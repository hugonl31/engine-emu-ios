#include "game.hpp"
// function 9814
Value w31(const Call& c) { (void)c;   const Value side7_7736 = c.fn->held_()[0]; const Value X_7735 = c.fn->held_()[1];  Value q2_7737 = c[0]; 
return Value((equal(get(q2_7737, NM(114), SITE(256)), side7_7736) && (std::fabs((num(get(q2_7737, NM(113), SITE(257))) - num(X_7735))) < 7.0)));
}
// u 10433
double f73(Value x_8024, double a3_8025, double b_8026) { 
double t_8027 = Jmax(0.0, Jmin(1.0, ((num(x_8024) - a3_8025) / (b_8026 - a3_8025))));
return ((t_8027 * t_8027) * (3.0 - (2.0 * t_8027)));
}
// flood 11178
Value w154(const Call& c) { (void)c;   const Value L3_8496 = c.fn->held_()[0]; Box* P15_8511 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_8493 = c.fn->held_()[2]; const Value Y_8505 = c.fn->held_()[3]; const Value css12_8494 = c.fn->held_()[4]; const double y_8501 = num(c.fn->held_()[5]); const double m3_8498 = num(c.fn->held_()[6]);  Value l_8561 = c[0]; Value t1400 = c[1]; if (t1400.undef()) t1400 = Value(0.4); Value a2_8562 = t1400; Value t1401 = c[2]; if (t1401.undef()) t1401 = Value(0.0); Value p_8563 = t1401; 
double v_8564 = (num(({ const Value t1402 = L3_8496; ({ const Value t1403[] = {p_8563}; invoke(t1402, NM(293), SITE(950), t1403, uint32_t(1)); }); })) * num(a2_8562));
if ((v_8564 < 0.01)) {
return undefined;
}
(void)({ const Value t1404 = P15_8511->v; ({ const Value t1405[] = {l_8561}; invoke(t1404, NM(273), SITE(951), t1405, uint32_t(1)); }); });
double a0_8565 = 1000000000.0; double a1_8566 = (-1000000000.0);
for (Walk t1406(l_8561); t1406.next();) { const Value t1407 = listOf(t1406.now()); Value b_8568 = element(t1407, 1.0);
{
(void)(a0_8565 = Jmin(a0_8565, num(b_8568)));
(void)(a1_8566 = Jmax(a1_8566, num(b_8568)));
}
}
Value G17_8567 = ({ const Value t1408 = c2_8493; ({ const Value t1409[] = {Value(0.0), Value(f141(Value(a0_8565), y_8501, m3_8498)), Value(0.0), Value(f141(Value(a1_8566), y_8501, m3_8498))}; invoke(t1408, NM(294), SITE(952), t1409, uint32_t(4)); }); });
(void)({ const Value t1410 = G17_8567; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_8564)))}; call(css12_8494, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(45), SITE(953), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = G17_8567; ({ const Value t1414[] = {Value(0.45), ({ const Value t1415[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_8564))}; call(css12_8494, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(45), SITE(954), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = G17_8567; ({ const Value t1417[] = {Value(1.0), ({ const Value t1418[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_8494, undefined, t1418, uint32_t(2)); })}; invoke(t1416, NM(45), SITE(955), t1417, uint32_t(2)); }); });
(void)({ const Value t1419 = G17_8567; set(c2_8493, NM(27), t1419, SITE(956)); t1419; });
(void)({ const Value t1420 = c2_8493; invoke(t1420, NM(181), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// h4 13183
Value f226(double a2_9293, Value b_9294, Value world_9272, Value dom_9283, Value c2_9280) { Globals& G = *now_; 
return ({ const Value t2813[] = {get(world_9272, NM(136), SITE(1847)), Value((1820.0 + a2_9293)), (truthy(dom_9283) ? add(Value(7000.0), get(c2_9280, NM(381), SITE(1848))) : Value(double(i32((num(get(c2_9280, NM(128), SITE(1849))) / 100.0)) | i32(0.0)))), b_9294}; call(G.hash_259, undefined, t2813, uint32_t(4)); });
}
// X 18173
Value f294(Value a2_9828, Value x_9800, Value m3_9802) { 
return add(x_9800, Value((num(a2_9828) * num(m3_9802))));
}
Value w294(const Call& c) { (void)c; const Value x_9800 = c.fn->held_()[0]; const Value m3_9802 = c.fn->held_()[1]; return Value(f294(c[0], x_9800, m3_9802)); }
// again4 20630
Value f360(Value what_10329, Value x2_10330, Value put__10152) { 
return ({ const Value t5200 = put__10152; ({ const Value t5201[] = {Value(function(w361, "", 1, {what_10329, x2_10330}, 2))}; invoke(t5200, NM(56), SITE(3292), t5201, uint32_t(1)); }); });
}
// function 20667
Value w368(const Call& c) { (void)c;     Value q2_10351 = c[0]; 
return element(q2_10351, 0.0);
}
// at15 21854
Value f523(double e_11138, Value R4_11119, double turn6_11122) { Globals& G = *now_; 
return (truthy(get(R4_11119, NM(588), SITE(4181))) ? listed({({ Value t6450 = element(get(R4_11119, NM(588), SITE(4176)), 0.0); add(t6450, Value(({ Value t6449 = ({ const Value t6448[] = {Value((turn6_11122 + e_11138))}; call(G.cos_880, undefined, t6448, uint32_t(1)); }); (num(t6449) * num(element(get(R4_11119, NM(588), SITE(4177)), 2.0))); }))); }), ({ Value t6453 = element(get(R4_11119, NM(588), SITE(4178)), 1.0); add(t6453, Value(({ Value t6452 = ({ const Value t6451[] = {Value((turn6_11122 + e_11138))}; call(G.sin_879, undefined, t6451, uint32_t(1)); }); (num(t6452) * num(element(get(R4_11119, NM(588), SITE(4179)), 2.0))); }))); })}) : get(R4_11119, NM(208), SITE(4180)));
}
// beacon 22427
Value f545(Value kind3_11313, Value time_11314, Value id_11315) { if (missing(id_11315)) id_11315 = Value(0.0); 
double t_11316 = ({ double t6821 = (num(time_11314) * (equal(kind3_11313, TX(385)) ? 2.3 : 2.0)); (t6821 + (num(id_11315) * 0.37)); });
return listed({Value(f546(0.0, t_11316)), Value(f546((equal(kind3_11313, TX(46)) ? 0.4 : 0.5), t_11316))});
}
// X 26653
Value f576(double i_11593, Value x02_11553, double SP_11554) { 
return add(x02_11553, Value((i_11593 * SP_11554)));
}
// function 27227
Value w593(const Call& c) { (void)c;   const bool big3_11760 = truthy(c.fn->held_()[0]); const Value l_11808 = c.fn->held_()[1]; const double w_11754 = num(c.fn->held_()[2]); const Value line8_11757 = c.fn->held_()[3]; const Value c2_11747 = c.fn->held_()[4]; const Value cols2_11809 = c.fn->held_()[5];   
if (big3_11760) {
{
(void)f591(({ const Value t8056 = l_11808; ({ const Value t8057[] = {Value(function(w594, "", 1, {}, 2))}; invoke(t8056, NM(53), SITE(5500), t8057, uint32_t(1)); }); }), (1.3 * w_11754), 0.0, c2_11747);
(void)({ const Value t8058 = line8_11757; set(c2_11747, NM(27), t8058, SITE(5501)); t8058; });
(void)({ const Value t8059 = c2_11747; invoke(t8059, NM(181), SITE(5502), nullptr, uint32_t(0)); });
}
}
for (Walk t8060(cols2_11809); t8060.next();) { Value q2_11824 = t8060.now();
{
(void)f591(({ const Value t8061 = l_11808; ({ const Value t8062[] = {Value(function(w595, "", 1, {q2_11824}, 2))}; invoke(t8061, NM(53), SITE(5503), t8062, uint32_t(1)); }); }), 0.0, (1.1 * w_11754), c2_11747);
(void)({ const Value t8063 = q2_11824; set(c2_11747, NM(27), t8063, SITE(5504)); t8063; });
(void)({ const Value t8064 = c2_11747; invoke(t8064, NM(181), SITE(5505), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27333
Value w607(const Call& c) { (void)c;     Value q2_11864 = c[0]; 
return element(q2_11864, 0.0);
}
// bread 27742
Value w632(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8550 = (num(x_11923) - 0.03); f618(Value(t8550), y_11924, 0.16, 0.055, ({ const Value t8549[] = {TX(449)}; call(tint4_11915, undefined, t8549, uint32_t(1)); }), undefined, area5_11918); });
}
// bird 31060
Value f804(Value c2_12881, Value x_12882, Value y_12883, Value r_12884, Value f3_12885, Value up6_12886, Value bank7_12887, Value kind3_12888, Value way3_12889, Value neck_12890) { if (missing(up6_12886)) up6_12886 = Value(1.0); if (missing(bank7_12887)) bank7_12887 = Value(0.0); if (missing(kind3_12888)) kind3_12888 = Value(0.0); if (missing(way3_12889)) way3_12889 = Value(0.0); if (missing(neck_12890)) neck_12890 = Value(0.42); 
if (truthy(({ const Value t12453 = way3_12889; !truthy(t12453) ? t12453 : Value(less(r_12884, Value(1.6), 1)); }))) {
{
double q2_12893 = std::fabs(num(way3_12889)); double g_12894 = Jsign(num(way3_12889)); double d_12895 = ((g_12894 * num(r_12884)) * (0.35 + (0.65 * q2_12893))); double a3_12896 = (({ double t12454 = ((std::sin(num(f3_12885)) * 0.8) * num(up6_12886)); (t12454 - (0.26 * (1.0 - num(up6_12886)))); }) * num(r_12884)); double t2_12897 = ((num(bank7_12887) * num(r_12884)) * 0.3); double open11_12898 = (num(r_12884) * (0.95 - (0.75 * q2_12893))); double root_12899 = (num(r_12884) * 0.17); double bow4_12900 = ((-num(r_12884)) * 0.16);
for (Walk t12455(listed({Value((-1.0)), Value(1.0)})); t12455.next();) { Value e_12904 = t12455.now();
{
double k2_12905 = (less(e_12904, Value(0.0), 1) ? 0.86 : 1.0); double tx_12906 = ({ double t12457 = ({ Value t12456 = add(x_12882, Value((num(e_12904) * open11_12898))); (num(t12456) - (((g_12894 * num(r_12884)) * 0.3) * q2_12893)); }); (t12457 + (less(e_12904, Value(0.0), 1) ? (((g_12894 * num(r_12884)) * 0.26) * q2_12893) : 0.0)); }); Value ty_12907 = ({ Value t12458 = add(y_12883, Value((a3_12896 * k2_12905))); add(t12458, Value((num(e_12904) * (-t2_12897)))); });
(void)({ const Value t12459 = c2_12881; ({ const Value t12460[] = {add(x_12882, Value(((g_12894 * root_12899) * 1.2))), y_12883}; invoke(t12459, NM(186), SITE(8058), t12460, uint32_t(2)); }); });
(void)({ const Value t12461 = c2_12881; ({ const Value t12462[] = {Value(({ double t12463 = (num(add(add(x_12882, Value((g_12894 * root_12899))), Value(tx_12906))) / 2.0); (t12463 + ((g_12894 * num(r_12884)) * 0.1)); })), Value(((num(add(y_12883, ty_12907)) / 2.0) + bow4_12900)), Value(tx_12906), ty_12907}; invoke(t12461, NM(242), SITE(8059), t12462, uint32_t(4)); }); });
if (less(r_12884, Value(3.0), 1)) {
(void)({ const Value t12464 = c2_12881; ({ const Value t12465[] = {Value(({ double t12466 = (((num(x_12882) - (g_12894 * root_12899)) + tx_12906) / 2.0); (t12466 - ((g_12894 * num(r_12884)) * 0.04)); })), Value(((num(add(y_12883, ty_12907)) / 2.0) + (bow4_12900 * 0.3))), Value((num(x_12882) - ((g_12894 * root_12899) * 1.3))), y_12883}; invoke(t12464, NM(242), SITE(8060), t12465, uint32_t(4)); }); });
}
}
}
double n3_12901 = (d_12895 * num(neck_12890)); double l_12902 = (d_12895 * 0.5); double k_12903 = (num(r_12884) * 0.1);
(void)({ const Value t12467 = c2_12881; ({ const Value t12468[] = {Value((num(x_12882) - l_12902)), add(y_12883, Value((num(r_12884) * 0.04)))}; invoke(t12467, NM(186), SITE(8061), t12468, uint32_t(2)); }); });
(void)({ const Value t12469 = c2_12881; ({ const Value t12470[] = {x_12882, Value((num(y_12883) - (k_12903 * 0.6))), add(x_12882, Value(n3_12901)), Value((num(y_12883) - (num(r_12884) * 0.05)))}; invoke(t12469, NM(242), SITE(8062), t12470, uint32_t(4)); }); });
if (less(r_12884, Value(3.0), 1)) {
(void)({ const Value t12471 = c2_12881; ({ const Value t12472[] = {add(x_12882, Value((d_12895 * 0.05))), add(y_12883, Value((k_12903 * 1.5))), Value((num(x_12882) - l_12902)), add(y_12883, Value((num(r_12884) * 0.04)))}; invoke(t12471, NM(242), SITE(8063), t12472, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_12891 = ({ double t12474 = (((std::sin(num(f3_12885)) * num(r_12884)) * 0.6) * num(up6_12886)); (t12474 - ({ double t12473 = (num(r_12884) * (equal(kind3_12888, Value(2.0)) ? 0.16 : 0.22)); (t12473 * (1.0 - num(up6_12886))); })); }); double t_12892 = ((num(bank7_12887) * num(r_12884)) * 0.3);
(void)({ const Value t12475 = c2_12881; ({ const Value t12476[] = {Value((num(x_12882) - num(r_12884))), add(add(y_12883, Value(a2_12891)), Value(t_12892))}; invoke(t12475, NM(186), SITE(8064), t12476, uint32_t(2)); }); });
(void)({ const Value t12477 = c2_12881; ({ const Value t12478[] = {Value((num(x_12882) - (num(r_12884) * 0.45))), Value((({ double t12479 = (num(y_12883) - (num(r_12884) * 0.3)); (t12479 - (truthy(up6_12886) ? ((std::sin(num(f3_12885)) * num(r_12884)) * 0.12) : 0.0)); }) + (t_12892 * 0.4))), x_12882, y_12883}; invoke(t12477, NM(242), SITE(8065), t12478, uint32_t(4)); }); });
(void)({ const Value t12480 = c2_12881; ({ const Value t12481[] = {add(x_12882, Value((num(r_12884) * 0.45))), Value((({ double t12482 = (num(y_12883) - (num(r_12884) * 0.3)); (t12482 - (truthy(up6_12886) ? ((std::sin(num(f3_12885)) * num(r_12884)) * 0.12) : 0.0)); }) - (t_12892 * 0.4))), add(x_12882, r_12884), Value((num(add(y_12883, Value(a2_12891))) - t_12892))}; invoke(t12480, NM(242), SITE(8066), t12481, uint32_t(4)); }); });
if ((equal(kind3_12888, Value(2.0)) && less(r_12884, Value(4.0), 1))) {
{
(void)({ const Value t12483 = c2_12881; ({ const Value t12484[] = {x_12882, Value((num(y_12883) - (num(r_12884) * 0.05)))}; invoke(t12483, NM(186), SITE(8067), t12484, uint32_t(2)); }); });
(void)({ const Value t12485 = c2_12881; ({ const Value t12486[] = {add(x_12882, Value((num(r_12884) * 0.02))), add(y_12883, Value((num(r_12884) * 0.2)))}; invoke(t12485, NM(185), SITE(8068), t12486, uint32_t(2)); }); });
(void)({ const Value t12487 = c2_12881; ({ const Value t12488[] = {Value((num(x_12882) - num(r_12884))), add(add(y_12883, Value(a2_12891)), Value(t_12892))}; invoke(t12487, NM(186), SITE(8069), t12488, uint32_t(2)); }); });
(void)({ const Value t12489 = c2_12881; ({ const Value t12490[] = {Value((num(x_12882) - (num(r_12884) * 1.08))), Value(({ Value t12491 = add(add(y_12883, Value(a2_12891)), Value(t_12892)); (num(t12491) - (num(r_12884) * 0.1)); }))}; invoke(t12489, NM(185), SITE(8070), t12490, uint32_t(2)); }); });
(void)({ const Value t12492 = c2_12881; ({ const Value t12493[] = {add(x_12882, r_12884), Value((num(add(y_12883, Value(a2_12891))) - t_12892))}; invoke(t12492, NM(186), SITE(8071), t12493, uint32_t(2)); }); });
(void)({ const Value t12494 = c2_12881; ({ const Value t12495[] = {add(x_12882, Value((num(r_12884) * 1.08))), Value(({ double t12496 = (num(add(y_12883, Value(a2_12891))) - t_12892); (t12496 - (num(r_12884) * 0.1)); }))}; invoke(t12494, NM(185), SITE(8072), t12495, uint32_t(2)); }); });
}
}
return undefined;
}
Value w804(const Call& c) { (void)c;  return Value(f804(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 32615
Value w865(const Call& c) { (void)c;   const Value c2_13272 = c.fn->held_()[0];  const Value t13523 = listOf(c[0]); Value x_13300 = element(t13523, 0.0); Value y_13301 = element(t13523, 1.0); Value e_13302 = c[1]; 
return ({ const Value t13524 = c2_13272; const Value t13525 = element(t13524, (truthy(e_13302) ? TX(116) : TX(117))); ({ const Value t13526[] = {x_13300, y_13301}; call(t13525, t13524, t13526, uint32_t(2)); }); });
}
// rect 32820
Value w895(const Call& c) { (void)c; Value self = c.self;  const Value c2_13460 = c.fn->held_()[0]; const double m3_13472 = num(c.fn->held_()[1]); const Value css12_13462 = c.fn->held_()[2]; const Value ink2_13458 = c.fn->held_()[3];  Value x_13478 = c[0]; Value y_13479 = c[1]; Value w_13480 = c[2]; Value h4_13481 = c[3]; Value fill_13482 = c[4]; Value t13762 = c[5]; if (t13762.undef()) t13762 = Value(true); Value stroke_13483 = t13762; Value t13763 = c[6]; if (t13763.undef()) t13763 = Value(1.0); Value al_13484 = t13763; 
(void)({ const Value t13764 = c2_13460; invoke(t13764, NM(179), SITE(8887), nullptr, uint32_t(0)); });
(void)({ const Value t13765 = c2_13460; ({ const Value t13766[] = {({ const Value t13767 = self; ({ const Value t13768[] = {x_13478}; invoke(t13767, NM(113), SITE(8888), t13768, uint32_t(1)); }); }), ({ const Value t13769 = self; ({ const Value t13770[] = {add(y_13479, h4_13481), x_13478}; invoke(t13769, NM(270), SITE(8889), t13770, uint32_t(2)); }); }), Value((num(w_13480) * m3_13472)), Value((num(h4_13481) * m3_13472))}; invoke(t13765, NM(244), SITE(8890), t13766, uint32_t(4)); }); });
if (truthy(fill_13482)) {
{
(void)({ const Value t13772 = (equal(Value(kindOf(fill_13482)), TX(112)) ? fill_13482 : ({ const Value t13771[] = {fill_13482, al_13484}; call(css12_13462, undefined, t13771, uint32_t(2)); })); set(c2_13460, NM(27), t13772, SITE(8891)); t13772; });
(void)({ const Value t13773 = c2_13460; invoke(t13773, NM(181), SITE(8892), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_13483)) {
{
(void)({ const Value t13774 = ink2_13458; set(c2_13460, NM(178), t13774, SITE(8893)); t13774; });
(void)({ const double t13775 = 1.0; set(c2_13460, NM(182), Value(t13775), SITE(8894)); t13775; });
(void)({ const Value t13776 = c2_13460; invoke(t13776, NM(183), SITE(8895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 33550
Value w927(const Call& c) { (void)c;   const Value c2_13629 = c.fn->held_()[0];   
return ({ const Value t14234 = c2_13629; invoke(t14234, NM(181), SITE(9226), nullptr, uint32_t(0)); });
}
// stay 33611
Value f936(Value key7_13709, Value z_13710, double x02_13711, Value x12_13712, double up6_13713, Value draw4_13714, double side7_13715, Value box10_13693, Value out10_13694, Value c2_13685, Value K_13683, Value i_13684, Value ink2_13692) { if (missing(side7_13715)) side7_13715 = 0.5; 
Value B13_13716 = ({ const Value t14302[] = {z_13710}; call(box10_13693, undefined, t14302, uint32_t(1)); }); double x_13717 = (num(add(Value(x02_13711), x12_13712)) / 2.0); double w_13718 = (((num(x12_13712) - x02_13711) / 2.0) + side7_13715);
if (truthy(({ const Value t14303 = B13_13716; ({ const Value t14304[] = {Value((x02_13711 - side7_13715)), add(x12_13712, Value(side7_13715))}; invoke(t14303, NM(918), SITE(9274), t14304, uint32_t(2)); }); }))) {
(void)({ const Value t14305 = out10_13694; ({ const Value t14306[] = {listed({z_13710, Value(function(w937, "", 0, {c2_13685, K_13683, i_13684, key7_13709, B13_13716, Value(x_13717), Value(w_13718), Value(up6_13713), draw4_13714, ink2_13692, z_13710}, 2))})}; invoke(t14305, NM(2), SITE(9275), t14306, uint32_t(1)); }); });
}
return undefined;
}
// function 34958
Value w1131(const Call& c) { (void)c;     Value a2_14230 = c[0]; 
return ({ const Value t16802 = a2_14230; ({ const Value t16803[] = {Value(1.0)}; invoke(t16802, NM(964), SITE(10836), t16803, uint32_t(1)); }); });
}
// function 35003
static Sleeper g1137(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14244 = c[0]; 
Value s2_14245 = ({ const Value t16896 = S37_14244; ({ const Value t16897[] = {Value((-1.0)), Value(1.0)}; invoke(t16896, NM(959), SITE(10907), t16897, uint32_t(2)); }); }); Value o_14246 = ({ const Value t16898 = S37_14244; ({ const Value t16899[] = {TX(980), null, made(SHAPE(225), {(less(s2_14245, Value(0.0), 1) ? Value((num(element(get(S37_14244, NM(347), SITE(10908)), 0.0)) - 2.0)) : add(element(get(S37_14244, NM(347), SITE(10909)), 1.0), Value(2.0))), get(S37_14244, NM(138), SITE(10910))})}; invoke(t16898, NM(961), SITE(10911), t16899, uint32_t(3)); }); });
(void)({ const Value t16900 = s2_14245; set(o_14246, NM(144), t16900, SITE(10912)); t16900; });
Value a2_14247 = ({ const Value t16901 = S37_14244; ({ const Value t16902[] = {TX(778), (less(s2_14245, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t16901, NM(960), SITE(10913), t16902, uint32_t(2)); }); });
(void)({ const Value t16903 = TX(259); set(a2_14247, NM(58), t16903, SITE(10914)); t16903; });
(void)(co_await Each{({ const Value t16904 = S37_14244; ({ const Value t16905[] = {({ const Value t16906 = o_14246; ({ const Value t16907[] = {Value((num(get(S37_14244, NM(7), SITE(10915))) - num(s2_14245))), get(S37_14244, NM(138), SITE(10916)), made(SHAPE(208), {Value(1.4)})}; invoke(t16906, NM(958), SITE(10917), t16907, uint32_t(3)); }); }), ({ const Value t16908 = a2_14247; ({ const Value t16909[] = {({ Value t16910 = get(S37_14244, NM(7), SITE(10918)); add(t16910, Value((num(s2_14245) * 0.4))); }), get(S37_14244, NM(138), SITE(10919))}; invoke(t16908, NM(958), SITE(10920), t16909, uint32_t(2)); }); })}; invoke(t16904, NM(299), SITE(10921), t16905, uint32_t(2)); }); })});
(void)({ const double t16911 = (-num(s2_14245)); set(a2_14247, NM(144), Value(t16911), SITE(10922)); t16911; });
(void)({ const double t16912 = 0.2; set(o_14246, NM(804), Value(t16912), SITE(10923)); t16912; });
(void)(co_await Each{({ const Value t16913 = a2_14247; ({ const Value t16914[] = {TX(68), Value(2.4)}; invoke(t16913, NM(962), SITE(10924), t16914, uint32_t(2)); }); })});
(void)({ const Value t16915 = ({ 0.0; undefined; }); set(a2_14247, NM(58), t16915, SITE(10925)); t16915; });
(void)({ const Value t16916 = S37_14244; ({ const Value t16917[] = {TX(1090), Value((-14.0)), a2_14247}; invoke(t16916, NM(943), SITE(10926), t16917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16918 = a2_14247; ({ const Value t16919[] = {TX(1031), Value(1.6)}; invoke(t16918, NM(962), SITE(10927), t16919, uint32_t(2)); }); })});
(void)({ const Value t16920 = S37_14244; ({ const Value t16921[] = {({ const Value t16922 = Value(function(w1138, "", 0, {o_14246, s2_14245, S37_14244}, 0)); call(t16922, undefined, nullptr, uint32_t(0)); })}; invoke(t16920, NM(342), SITE(10928), t16921, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16923 = a2_14247; ({ const Value t16924[] = {Value((-num(s2_14245))), made(SHAPE(219), {Value(true)})}; invoke(t16923, NM(964), SITE(10929), t16924, uint32_t(2)); }); })});
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35055
Value w1149(const Call& c) { (void)c;     Value a2_14263 = c[0]; 
return get(a2_14263, NM(968), SITE(10988));
}
// function 35484
Value w1211(const Call& c) { (void)c;     Value b_14405 = c[0]; 
return ({ const Value t18038 = b_14405; invoke(t18038, NM(964), SITE(11618), nullptr, uint32_t(0)); });
}
// function 35611
static Sleeper g1218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14433 = c[0]; 
Value l_14434 = ({ const Value t18300[] = {S37_14433, TX(778), Value(3.0)}; call(G.group3_1351, undefined, t18300, uint32_t(3)); });
(void)(co_await Each{({ const Value t18301 = S37_14433; ({ Arr* t18302 = array(1); spread(t18302, ({ const Value t18303 = l_14434; ({ const Value t18304[] = {Value(function(w1219, "", 2, {S37_14433}, 2))}; invoke(t18303, NM(16), SITE(11806), t18304, uint32_t(1)); }); })); const Value t18302r = invoke(t18301, NM(299), SITE(11807), t18302->a, uint32_t(t18302->n)); keep(t18302); t18302r; }); })});
(void)({ const Value t18305 = l_14434; ({ const Value t18306[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18305, NM(21), SITE(11808), t18306, uint32_t(1)); }); });
Value u_14435 = ({ const Value t18307 = S37_14433; ({ const Value t18308[] = {TX(1234), add(get(S37_14433, NM(7), SITE(11809)), Value(14.0)), Value(26.8), made(SHAPE(264), {Value(13.0), Value(20.0)})}; invoke(t18307, NM(967), SITE(11810), t18308, uint32_t(4)); }); });
double t_14436 = 0.0;
(void)(co_await Each{({ const Value t18309 = S37_14433; ({ const Value t18310[] = {Value(1.0)}; invoke(t18309, NM(894), SITE(11811), t18310, uint32_t(1)); }); })});
(void)({ const Value t18311 = l_14434; ({ const Value t18312[] = {Value(function(w1221, "", 1, {}, 2))}; invoke(t18311, NM(21), SITE(11812), t18312, uint32_t(1)); }); });
(void)({ const Value t18313 = S37_14433; ({ const Value t18314[] = {TX(1090), Value((-14.0)), element(l_14434, 0.0)}; invoke(t18313, NM(943), SITE(11813), t18314, uint32_t(3)); }); });
while ((t_14436 < 1.0)) {
{
(void)(t_14436 = ({ double t18315 = t_14436; (t18315 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t18318 = ({ double t18317 = ({ Value t18316 = add(get(S37_14433, NM(7), SITE(11814)), Value(14.0)); (num(t18316) - (22.0 * t_14436)); }); (t18317 + (2.0 * std::sin((t_14436 * 9.0)))); }); set(u_14435, NM(7), Value(t18318), SITE(11815)); t18318; });
(void)({ const double t18320 = ({ double t18319 = (13.0 + (2.0 * std::sin((t_14436 * 14.0)))); (t18319 + ((t_14436 > 0.85) ? ((t_14436 - 0.85) * 90.0) : 0.0)); }); set(u_14435, NM(679), Value(t18320), SITE(11816)); t18320; });
}
}
(void)({ const bool t18321 = true; set(u_14435, NM(968), Value(t18321), SITE(11817)); t18321; });
(void)({ const Value t18322 = l_14434; ({ const Value t18323[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t18322, NM(21), SITE(11818), t18323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18324 = S37_14433; ({ const Value t18325[] = {({ const Value t18326 = element(l_14434, 0.0); ({ const Value t18327[] = {TX(1031), Value(2.0)}; invoke(t18326, NM(962), SITE(11819), t18327, uint32_t(2)); }); }), ({ const Value t18328 = element(l_14434, 1.0); ({ const Value t18329[] = {TX(68), Value(3.0), made(SHAPE(119), {TX(68)})}; invoke(t18328, NM(962), SITE(11820), t18329, uint32_t(3)); }); }), ({ const Value t18330 = element(l_14434, 2.0); ({ const Value t18331[] = {TX(886), Value(3.0)}; invoke(t18330, NM(962), SITE(11821), t18331, uint32_t(2)); }); })}; invoke(t18324, NM(299), SITE(11822), t18325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18332 = S37_14433; ({ Arr* t18333 = array(1); spread(t18333, ({ const Value t18334 = l_14434; ({ const Value t18335[] = {Value(function(w1223, "", 1, {S37_14433}, 2))}; invoke(t18334, NM(16), SITE(11823), t18335, uint32_t(1)); }); })); const Value t18333r = invoke(t18332, NM(299), SITE(11824), t18333->a, uint32_t(t18333->n)); keep(t18333); t18333r; }); })});
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35614
Value w1220(const Call& c) { (void)c;     Value a2_14439 = c[0]; 
return Value(({ const double t18339 = 1.0; set(a2_14439, NM(144), Value(t18339), SITE(11828)); t18339; }));
}
// function 35795
Value w1253(const Call& c) { (void)c;     Value a2_14500 = c[0]; 
(void)({ const double t18725 = 1.0; set(a2_14500, NM(144), Value(t18725), SITE(12113)); t18725; });
(void)({ const Value t18727 = ({ const Value t18726 = TX(884); set(a2_14500, NM(486), t18726, SITE(12114)); t18726; }); set(a2_14500, NM(143), t18727, SITE(12115)); t18727; });
(void)({ const Value t18728 = ({ 0.0; undefined; }); set(a2_14500, NM(58), t18728, SITE(12116)); t18728; });
return undefined;
}
// function 39174
Value w1499(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15221 = c[0]; 
return ({ const Value t23552 = a2_15221; ({ const Value t23553[] = {Value(0.0), G.slow3_1378}; invoke(t23552, NM(964), SITE(15277), t23553, uint32_t(2)); }); });
}
// function 39314
static Sleeper g1515(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15265 = c[0]; 
Value t_15266 = ({ const Value t23863 = S37_15265; ({ const Value t23864[] = {TX(991), TX(13)}; invoke(t23863, NM(960), SITE(15502), t23864, uint32_t(2)); }); }); Value l_15267 = ({ const Value t23865[] = {S37_15265, listed({TX(766), TX(1017), TX(765)}), Value(3.0)}; call(G.group5_1379, undefined, t23865, uint32_t(3)); });
(void)({ const Value t23866 = ({ 0.0; undefined; }); set(t_15266, NM(58), t23866, SITE(15503)); t23866; });
(void)({ const Value t23867 = TX(1431); set(t_15266, NM(697), t23867, SITE(15504)); t23867; });
(void)({ const Value t23868 = l_15267; ({ const Value t23869[] = {Value(function(w1516, "", 1, {}, 2))}; invoke(t23868, NM(21), SITE(15505), t23869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23870 = S37_15265; ({ Arr* t23871 = array(2); t23871->push(({ const Value t23872 = t_15266; ({ const Value t23873[] = {add(get(S37_15265, NM(7), SITE(15506)), Value(2.2)), get(S37_15265, NM(138), SITE(15507))}; invoke(t23872, NM(958), SITE(15508), t23873, uint32_t(2)); }); })); spread(t23871, ({ const Value t23874 = l_15267; ({ const Value t23875[] = {Value(function(w1517, "", 2, {S37_15265}, 2))}; invoke(t23874, NM(16), SITE(15509), t23875, uint32_t(1)); }); })); const Value t23871r = invoke(t23870, NM(299), SITE(15510), t23871->a, uint32_t(t23871->n)); keep(t23871); t23871r; }); })});
(void)({ const double t23876 = (-1.0); set(t_15266, NM(144), Value(t23876), SITE(15511)); t23876; });
(void)({ const Value t23877 = l_15267; ({ const Value t23878[] = {Value(function(w1518, "", 1, {}, 2))}; invoke(t23877, NM(21), SITE(15512), t23878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23879 = S37_15265; ({ Arr* t23880 = array(2); t23880->push(({ const Value t23881 = t_15266; ({ const Value t23882[] = {TX(67), Value(4.0)}; invoke(t23881, NM(962), SITE(15513), t23882, uint32_t(2)); }); })); spread(t23880, ({ const Value t23883 = l_15267; ({ const Value t23884[] = {Value(function(w1519, "", 1, {}, 2))}; invoke(t23883, NM(16), SITE(15514), t23884, uint32_t(1)); }); })); const Value t23880r = invoke(t23879, NM(299), SITE(15515), t23880->a, uint32_t(t23880->n)); keep(t23880); t23880r; }); })});
(void)(co_await Each{({ const Value t23885[] = {S37_15265, t_15266, add(get(S37_15265, NM(7), SITE(15516)), Value(0.6)), Value(0.12)}; call(G.bound_6544, undefined, t23885, uint32_t(4)); })});
(void)({ const double t23886 = (-1.0); set(t_15266, NM(144), Value(t23886), SITE(15517)); t23886; });
for (Walk t23887(l_15267); t23887.next();) { Value a2_15273 = t23887.now();
{
Value x_15274 = get(a2_15273, NM(7), SITE(15518));
(void)(co_await Each{({ const Value t23888[] = {S37_15265, a2_15273, add(x_15274, Value(1.6)), ({ const Value t23889 = S37_15265; ({ const Value t23890[] = {Value(0.3), Value(0.9)}; invoke(t23889, NM(145), SITE(15519), t23890, uint32_t(2)); }); })}; call(G.bound_6544, undefined, t23888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23891 = a2_15273; ({ const Value t23892[] = {({ const Value t23893 = S37_15265; ({ const Value t23894[] = {TX(909), TX(1031), TX(826)}; invoke(t23893, NM(959), SITE(15520), t23894, uint32_t(3)); }); }), Value(1.6)}; invoke(t23891, NM(962), SITE(15521), t23892, uint32_t(2)); }); })});
(void)({ const double t23895 = (-1.0); set(a2_15273, NM(144), Value(t23895), SITE(15522)); t23895; });
(void)(co_await Each{({ const Value t23896 = a2_15273; ({ const Value t23897[] = {x_15274, get(S37_15265, NM(138), SITE(15523))}; invoke(t23896, NM(958), SITE(15524), t23897, uint32_t(2)); }); })});
(void)({ const double t23898 = 1.0; set(a2_15273, NM(144), Value(t23898), SITE(15525)); t23898; });
}
}
(void)({ const Value t23899 = S37_15265; ({ const Value t23900[] = {TX(827), Value((-20.0)), element(l_15267, 0.0)}; invoke(t23899, NM(943), SITE(15526), t23900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23901 = S37_15265; ({ Arr* t23902 = array(2); t23902->push(({ const Value t23903 = t_15266; ({ const Value t23904[] = {TX(910), Value(2.0)}; invoke(t23903, NM(962), SITE(15527), t23904, uint32_t(2)); }); })); spread(t23902, ({ const Value t23905 = l_15267; ({ const Value t23906[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t23905, NM(16), SITE(15528), t23906, uint32_t(1)); }); })); const Value t23902r = invoke(t23901, NM(299), SITE(15529), t23902->a, uint32_t(t23902->n)); keep(t23902); t23902r; }); })});
(void)(co_await Each{({ const Value t23907 = S37_15265; ({ Arr* t23908 = array(2); t23908->push(({ const Value t23909 = t_15266; ({ const Value t23910[] = {Value(1.0)}; invoke(t23909, NM(964), SITE(15530), t23910, uint32_t(1)); }); })); spread(t23908, ({ const Value t23911 = l_15267; ({ const Value t23912[] = {Value(function(w1521, "", 1, {}, 2))}; invoke(t23911, NM(16), SITE(15531), t23912, uint32_t(1)); }); })); const Value t23908r = invoke(t23907, NM(299), SITE(15532), t23908->a, uint32_t(t23908->n)); keep(t23908); t23908r; }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42241
Value w1596(const Call& c) { (void)c;   const Value C6_15573 = c.fn->held_()[0]; const Value c2_15564 = c.fn->held_()[1]; const Value q2_15570 = c.fn->held_()[2];   
(void)({ const Value t24962 = get(C6_15573, NM(201), SITE(16413)); set(c2_15564, NM(27), t24962, SITE(16414)); t24962; });
(void)({ const Value t24963 = c2_15564; ({ const Value t24964[] = {get(q2_15570, NM(126), SITE(16415))}; invoke(t24963, NM(181), SITE(16416), t24964, uint32_t(1)); }); });
return undefined;
}
// patch2 43621
Value f1617(Value f3_15852, double W9_15853, double H6_15854, double s2_15855, double x02_15856, Value high4_15857, Value to_15858) { 
Value P15_15859 = ({ const Value t25453 = ({ const Value t25451 = get(f3_15852, NM(275), SITE(16868)); ({ const Value t25452[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25451, NM(53), SITE(16869), t25452, uint32_t(1)); }); }); ({ const Value t25454[] = {Value(function(w1619, "", 1, {Value(x02_15856), Value(s2_15855), high4_15857}, 2))}; invoke(t25453, NM(16), SITE(16870), t25454, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_15859, SITE(16871)))) {
return undefined;
}
double r_15860 = Jmax(0.0, Jround(((num(get(f3_15852, NM(895), SITE(16872))) * s2_15855) / 2.0))); double m3_15861 = ((3.0 * r_15860) + 2.0); Value xs_15862 = ({ const Value t25456 = ({ const Value t25455 = P15_15859; invoke(t25455, NM(681), SITE(16873), nullptr, uint32_t(0)); }); ({ const Value t25457[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25456, NM(16), SITE(16874), t25457, uint32_t(1)); }); }); Value ys_15863 = ({ const Value t25459 = ({ const Value t25458 = P15_15859; invoke(t25458, NM(681), SITE(16875), nullptr, uint32_t(0)); }); ({ const Value t25460[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25459, NM(16), SITE(16876), t25460, uint32_t(1)); }); }); double X02_15864 = (std::floor(num(({ const Value t25461 = global(NM(14), SITE(16877)); ({ Arr* t25462 = array(1); spread(t25462, xs_15862); const Value t25462r = invoke(t25461, NM(251), SITE(16878), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); }))) - m3_15861); double Y02_15865 = (std::floor(num(({ const Value t25463 = global(NM(14), SITE(16879)); ({ Arr* t25464 = array(1); spread(t25464, ys_15863); const Value t25464r = invoke(t25463, NM(251), SITE(16880), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); }))) - m3_15861); double w_15866 = ((std::ceil(num(({ const Value t25465 = global(NM(14), SITE(16881)); ({ Arr* t25466 = array(1); spread(t25466, xs_15862); const Value t25466r = invoke(t25465, NM(250), SITE(16882), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); }))) + m3_15861) - X02_15864); double h4_15867 = ((std::ceil(num(({ const Value t25467 = global(NM(14), SITE(16883)); ({ Arr* t25468 = array(1); spread(t25468, ys_15863); const Value t25468r = invoke(t25467, NM(250), SITE(16884), t25468->a, uint32_t(t25468->n)); keep(t25468); t25468r; }); }))) + m3_15861) - Y02_15865);
Value A3_15868 = ({ const Value t25469[] = {Value((w_15866 * h4_15867))}; construct(global(NM(539), SITE(16885)), t25469, uint32_t(1)); }); Value B13_15869 = ({ const Value t25470[] = {Value((w_15866 * h4_15867))}; construct(global(NM(539), SITE(16886)), t25470, uint32_t(1)); });
{ double y_15876 = 0.0;
for (; (y_15876 < h4_15867); (y_15876 = (y_15876 + 1.0))) {
{ double e_15877 = 0.0;
for (; (e_15877 < 4.0); (e_15877 = (e_15877 + 1.0))) {
{
double Y_15878 = ({ double t25473 = (Y02_15865 + y_15876); (t25473 + ((e_15877 + 0.5) / 4.0)); }); Value c2_15879 = Value(array());
for (Walk t25474(P15_15859); t25474.next();) { Value l_15880 = t25474.now();
{ double n3_15881 = 0.0;
for (; ({ double t25476 = n3_15881; less(Value(t25476), lengthOf(l_15880, SITE(16887)), 0); }); (n3_15881 = (n3_15881 + 1.0))) {
{
const Value t25477 = listOf(element(l_15880, n3_15881)); Value a2_15882 = element(t25477, 0.0); Value b_15883 = element(t25477, 1.0); const Value t25479 = listOf(element(l_15880, ({ double t25478 = (n3_15881 + 1.0); Jmod(t25478, num(lengthOf(l_15880, SITE(16888)))); }))); Value u_15884 = element(t25479, 0.0); Value v_15885 = element(t25479, 1.0);
if (({ bool t25480 = less(b_15883, Value(Y_15878), 1); !(t25480 == less(v_15885, Value(Y_15878), 1)); })) {
(void)({ const Value t25481 = c2_15879; ({ const Value t25482[] = {add(a2_15882, Value(({ double t25484 = ({ double t25483 = (num(u_15884) - num(a2_15882)); (t25483 * (Y_15878 - num(b_15883))); }); (t25484 / (num(v_15885) - num(b_15883))); })))}; invoke(t25481, NM(2), SITE(16889), t25482, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t25485 = c2_15879; ({ const Value t25486[] = {Value(function(w1623, "", 2, {}, 2))}; invoke(t25485, NM(68), SITE(16890), t25486, uint32_t(1)); }); });
{ double n3_15888 = 0.0;
for (; ({ double t25488 = (n3_15888 + 1.0); less(Value(t25488), lengthOf(c2_15879, SITE(16891)), 0); }); (void)(n3_15888 = (n3_15888 + 2.0))) {
{
double a2_15889 = (num(element(c2_15879, n3_15888)) - X02_15864); double b_15890 = (num(element(c2_15879, (n3_15888 + 1.0))) - X02_15864);
{ double x_15891 = std::floor(a2_15889);
for (; ((x_15891 <= b_15890) && (x_15891 < w_15866)); (x_15891 = (x_15891 + 1.0))) {
if ((x_15891 >= 0.0)) {
(void)({ const Value t25490 = A3_15868; const Value t25491 = Value(({ double t25494 = (y_15876 * w_15866); (t25494 + x_15891); })); const Value t25492 = element(t25490, t25491); const Value t25493 = add(t25492, Value((0.25 * Jmax(0.0, ({ double t25495 = Jmin(b_15890, (x_15891 + 1.0)); (t25495 - Jmax(a2_15889, x_15891)); }))))); put(t25490, t25491, t25493); t25493; });
}
} }
}
} }
}
} }
} }
if (truthy(r_15860)) {
{ double p_15892 = 0.0;
for (; (p_15892 < 3.0); (p_15892 = (p_15892 + 1.0))) {
{
double q2_15893 = (1.0 / ((2.0 * r_15860) + 1.0));
{ double y_15895 = 0.0;
for (; (y_15895 < h4_15867); (y_15895 = (y_15895 + 1.0))) {
{
Value t2_15896 = Value(0.0);
{ double x_15897 = (-r_15860);
for (; (x_15897 < w_15866); (x_15897 = (x_15897 + 1.0))) {
{
if (((x_15897 + r_15860) < w_15866)) {
(void)(t2_15896 = ({ Value t25500 = t2_15896; add(t25500, element(A3_15868, (({ double t25499 = (y_15895 * w_15866); (t25499 + x_15897); }) + r_15860))); }));
}
if ((((x_15897 - r_15860) - 1.0) >= 0.0)) {
(void)(t2_15896 = Value(({ Value t25502 = t2_15896; (num(t25502) - num(element(A3_15868, ((({ double t25501 = (y_15895 * w_15866); (t25501 + x_15897); }) - r_15860) - 1.0)))); })));
}
if ((x_15897 >= 0.0)) {
(void)({ double t25505 = ({ double t25503 = (y_15895 * w_15866); (t25503 + x_15897); }); ({ const double t25504 = (num(t2_15896) * q2_15893); put(B13_15869, Value(t25505), Value(t25504)); t25504; }); });
}
}
} }
}
} }
Value t_15894 = ({ const Value t25506[] = {Value(w_15866)}; construct(global(NM(450), SITE(16892)), t25506, uint32_t(1)); });
{ double y_15898 = (-r_15860);
for (; (y_15898 < h4_15867); (y_15898 = (y_15898 + 1.0))) {
{
double a2_15899 = ((y_15898 + r_15860) * w_15866); double b_15900 = (((y_15898 - r_15860) - 1.0) * w_15866); double o_15901 = (y_15898 * w_15866);
if (((y_15898 + r_15860) < h4_15867)) {
{ double x_15902 = 0.0;
for (; (x_15902 < w_15866); (x_15902 = (x_15902 + 1.0))) {
(void)({ const Value t25509 = t_15894; const Value t25510 = Value(x_15902); const Value t25511 = element(t25509, t25510); const Value t25512 = add(t25511, element(B13_15869, (a2_15899 + x_15902))); put(t25509, t25510, t25512); t25512; });
} }
}
if ((((y_15898 - r_15860) - 1.0) >= 0.0)) {
{ double x_15903 = 0.0;
for (; (x_15903 < w_15866); (x_15903 = (x_15903 + 1.0))) {
(void)({ const Value t25514 = t_15894; const Value t25515 = Value(x_15903); const Value t25516 = element(t25514, t25515); const double t25517 = (num(t25516) - num(element(B13_15869, (b_15900 + x_15903)))); put(t25514, t25515, Value(t25517)); t25517; });
} }
}
if ((y_15898 >= 0.0)) {
{ double x_15904 = 0.0;
for (; (x_15904 < w_15866); (x_15904 = (x_15904 + 1.0))) {
(void)({ double t25520 = (o_15901 + x_15904); ({ const double t25519 = (num(element(t_15894, x_15904)) * q2_15893); put(A3_15868, Value(t25520), Value(t25519)); t25519; }); });
} }
}
}
} }
}
} }
}
{ double y_15905 = Jmax(0.0, (-Y02_15865));
for (; ((y_15905 < h4_15867) && ((y_15905 + Y02_15865) < H6_15854)); (y_15905 = (y_15905 + 1.0))) {
{ double x_15906 = Jmax(0.0, (-X02_15864));
for (; ((x_15906 < w_15866) && ((x_15906 + X02_15864) < W9_15853)); (x_15906 = (x_15906 + 1.0))) {
{
Value v_15907 = element(A3_15868, ({ double t25523 = (y_15905 * w_15866); (t25523 + x_15906); }));
if (less(v_15907, Value(0.002), 1)) {
{
double o_15908 = (({ double t25524 = ((y_15905 + Y02_15865) * W9_15853); (t25524 + x_15906); }) + X02_15864);
(void)({ const double t25526 = (1.0 - ({ double t25525 = (1.0 - num(element(to_15858, o_15908))); (t25525 * (1.0 - (num(get(f3_15852, NM(163), SITE(16893))) * num(v_15907)))); })); put(to_15858, Value(o_15908), Value(t25526)); t25526; });
}
}
}
} }
} }
return undefined;
}
// shape3 43756
Value f1627(Value i_15966, Value d_15967, Value p_15968, Value foot8_15969, double s2_15970, Value now4_15971, Value gloss_15972) { Globals& G = *now_; 
Value key7_15973 = ({ Value t25596 = add(add(i_15966, TX(231)), Value(s2_15970)); add(t25596, (truthy(gloss_15972) ? TX(1457) : TX(2))); });
Value m3_15974 = ({ const Value t25597 = G.kept3_1484; ({ const Value t25598[] = {key7_15973}; invoke(t25597, NM(196), SITE(16941), t25598, uint32_t(1)); }); });
if (truthy(m3_15974)) {
{
(void)({ const Value t25599 = G.kept3_1484; ({ const Value t25600[] = {key7_15973}; invoke(t25599, NM(527), SITE(16942), t25600, uint32_t(1)); }); });
(void)({ const Value t25601 = G.kept3_1484; ({ const Value t25602[] = {key7_15973, m3_15974}; invoke(t25601, NM(199), SITE(16943), t25602, uint32_t(2)); }); });
(void)({ const double t25605 = (truthy(get(m3_15974, NM(54), SITE(16947))) ? Jmin(1.0, (({ Value t25604 = ({ const Value t25603 = global(NM(1071), SITE(16944)); invoke(t25603, NM(979), SITE(16945), nullptr, uint32_t(0)); }); (num(t25604) - num(get(m3_15974, NM(54), SITE(16946)))); }) / 450.0)) : 1.0); set(m3_15974, NM(131), Value(t25605), SITE(16948)); t25605; });
return m3_15974;
}
}
if ((equal(m3_15974, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_15975 = Value(function(w1628, "make6", 1, {d_15967, p_15968, foot8_15969, Value(s2_15970), gloss_15972, key7_15973}, 2));
if (truthy(now4_15971)) {
return f1628(Value(false), d_15967, p_15968, foot8_15969, s2_15970, gloss_15972, key7_15973);
}
if (!truthy(({ const Value t25606 = G.queue_1485; ({ const Value t25607[] = {Value(function(w1629, "", 1, {key7_15973}, 2))}; invoke(t25606, NM(56), SITE(16949), t25607, uint32_t(1)); }); }))) {
(void)({ const Value t25608 = G.queue_1485; ({ const Value t25609[] = {made(SHAPE(316), {key7_15973, make6_15975})}; invoke(t25608, NM(2), SITE(16950), t25609, uint32_t(1)); }); });
}
if (!G.busy2_1489) {
{
(void)(G.busy2_1489 = true);
(void)({ const Value t25610[] = {G.next_6568, Value(40.0)}; call(global(NM(1073), SITE(16951)), undefined, t25610, uint32_t(2)); });
}
}
return null;
}
// tint3 50216
Value w1804(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17439 = c[0]; Value b_17440 = c[1]; Value u_17441 = c[2]; Value dst_17442 = c[3]; Value lut_17443 = c[4]; const Value t29125 = c[5]; needObject(t29125); Value lx2_17444 = get(t29125, NM(1179), SITE(19148)); Value ly2_17445 = get(t29125, NM(1180), SITE(19149)); Value lz_17446 = get(t29125, NM(1181), SITE(19150)); Value t29126 = get(t29125, NM(124), SITE(19151)); if (t29126.undef()) t29126 = Value(1.0); Value own9_17447 = t29126; Value t29127 = get(t29125, NM(226), SITE(19152)); if (t29127.undef()) t29127 = Value(0.0); Value rim4_17448 = t29127; Value t29128 = get(t29125, NM(1182), SITE(19153)); if (t29128.undef()) t29128 = Value(0.5); Value amb_17449 = t29128; Value t29129 = get(t29125, NM(671), SITE(19154)); if (t29129.undef()) t29129 = Value(0.5); Value gain2_17450 = t29129; Value t29130 = get(t29125, NM(369), SITE(19155)); if (t29130.undef()) t29130 = Value(1.0); Value thin2_17451 = t29130; Value from3_17452 = c[6]; Value to_17453 = c[7]; 
double amp_17454 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17451)))); double U2_17455 = (truthy(b_17440) ? double(i32((num(u_17441) * 256.0)) | i32(0.0)) : 0.0); double V4_17456 = (256.0 - U2_17455); double kx2_17457 = ((num(lx2_17444) * num(gain2_17450)) * 2.0); double ky2_17458 = ((num(ly2_17445) * num(gain2_17450)) * 2.0); double kz_17459 = ((num(lz_17446) * num(gain2_17450)) * 2.0); double k0_17460 = (num(amb_17449) * 256.0); Value ko_17461 = own9_17447; Value kr_17462 = rim4_17448;
{ double i_17463 = (num(from3_17452) * 4.0); double e_17464 = (num(to_17453) * 4.0);
for (; (i_17463 < e_17464); (void)(i_17463 = (i_17463 + 4.0))) {
{
Value A3_17465 = element(a2_17439, i_17463); Value x_17466 = element(a2_17439, (i_17463 + 1.0)); Value y_17467 = element(a2_17439, (i_17463 + 2.0)); Value o_17468 = element(a2_17439, (i_17463 + 3.0));
if (truthy(U2_17455)) {
{
(void)(A3_17465 = Value(double(i32(({ double t29132 = (num(A3_17465) * V4_17456); (t29132 + (num(element(b_17440, i_17463)) * U2_17455)); })) >> (u32(8.0) & 31))));
(void)(x_17466 = Value(double(i32(({ double t29133 = (num(x_17466) * V4_17456); (t29133 + (num(element(b_17440, (i_17463 + 1.0))) * U2_17455)); })) >> (u32(8.0) & 31))));
(void)(y_17467 = Value(double(i32(({ double t29134 = (num(y_17467) * V4_17456); (t29134 + (num(element(b_17440, (i_17463 + 2.0))) * U2_17455)); })) >> (u32(8.0) & 31))));
(void)(o_17468 = Value(double(i32(({ double t29135 = (num(o_17468) * V4_17456); (t29135 + (num(element(b_17440, (i_17463 + 3.0))) * U2_17455)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17465)) {
{
(void)({ const double t29136 = 0.0; put(dst_17442, Value((i_17463 + 3.0)), Value(t29136)); t29136; });
continue;
}
}
(void)({ double t29144 = (i_17463 + 3.0); ({ const Value t29143 = (less(A3_17465, Value(250.0), 1) ? A3_17465 : ({ Value t29142 = A3_17465; add(t29142, Value(({ double t29141 = (num(({ Value t29138 = G.GRAIN_262; element(t29138, double(i32(({ double t29137 = (double(i32(i_17463) >> (u32(2.0) & 31)) * 5.0); (t29137 + (double(i32(i_17463) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t29141 * num((less(({ Value t29140 = A3_17465; add(t29140, A3_17465); }), Value(amp_17454), 0) ? ({ Value t29139 = A3_17465; add(t29139, A3_17465); }) : Value(amp_17454)))); }))); })); put(dst_17442, Value(t29144), t29143); t29143; }); });
(void)(x_17466 = Value((num(x_17466) - 128.0)));
(void)(y_17467 = Value((num(y_17467) - 128.0)));
Value n3_17469 = ({ Value t29146 = G.NZ_1637; element(t29146, ({ double t29145 = (num((less(y_17467, Value(0.0), 0) ? Value((-num(y_17467))) : y_17467)) * 129.0); add(Value(t29145), (less(x_17466, Value(0.0), 0) ? Value((-num(x_17466))) : x_17466)); })); });
double v_17470 = double(i32(({ double t29150 = ({ double t29149 = ({ double t29148 = ({ double t29147 = (k0_17460 + (num(x_17466) * kx2_17457)); (t29147 + (num(y_17467) * ky2_17458)); }); (t29148 + (num(n3_17469) * kz_17459)); }); (t29149 - (num(o_17468) * num(ko_17461))); }); (t29150 + ((255.0 - num(A3_17465)) * num(kr_17462))); })) | i32(0.0));
(void)(v_17470 = ((v_17470 < 0.0) ? 0.0 : ((v_17470 > 255.0) ? 255.0 : v_17470)));
(void)(v_17470 = (v_17470 * 3.0));
(void)({ double t29152 = i_17463; ({ const Value t29151 = element(lut_17443, v_17470); put(dst_17442, Value(t29152), t29151); t29151; }); });
(void)({ double t29154 = (i_17463 + 1.0); ({ const Value t29153 = element(lut_17443, (v_17470 + 1.0)); put(dst_17442, Value(t29154), t29153); t29153; }); });
(void)({ double t29156 = (i_17463 + 2.0); ({ const Value t29155 = element(lut_17443, (v_17470 + 2.0)); put(dst_17442, Value(t29156), t29155); t29155; }); });
}
} }
return undefined;
}
// drawOut 55180
Value f1879(Value x_18281, Value place9_18282, Value X_18283, Value Y_18284, Value k_18285, Value o_18286) { Globals& G = *now_; if (missing(o_18286)) o_18286 = Value(object()); 
Value q2_18287 = element(G.OUT2_1831, place9_18282);
if (!truthy(q2_18287)) {
return undefined;
}
if (!truthy(G.W3_1833)) {
{
(void)call(G.fetchOut_1835, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_18288 = element(G.ART_1559, place9_18282);
(void)({ const Value t30789 = x_18281; invoke(t30789, NM(35), SITE(20132), nullptr, uint32_t(0)); });
if (less(get(o_18286, NM(144), SITE(20133)), Value(0.0), 0)) {
{
(void)({ const Value t30790 = x_18281; ({ const Value t30791[] = {X_18283, Value(0.0)}; invoke(t30790, NM(200), SITE(20134), t30791, uint32_t(2)); }); });
(void)({ const Value t30792 = x_18281; ({ const Value t30793[] = {Value((-1.0)), Value(1.0)}; invoke(t30792, NM(175), SITE(20135), t30793, uint32_t(2)); }); });
(void)({ const Value t30794 = x_18281; ({ const Value t30795[] = {Value((-num(X_18283))), Value(0.0)}; invoke(t30794, NM(200), SITE(20136), t30795, uint32_t(2)); }); });
}
}
(void)({ const Value t30798 = ({ const Value t30796 = G.W3_1833; ({ const Value t30797[] = {x_18281, k_18285}; invoke(t30796, NM(1312), SITE(20137), t30797, uint32_t(2)); }); }); ({ const Value t30799[] = {X_18283, Y_18284, Value(function(w1880, "", 1, {q2_18287, A3_18288, o_18286}, 2))}; invoke(t30798, NM(54), SITE(20138), t30799, uint32_t(3)); }); });
(void)({ const Value t30800 = x_18281; invoke(t30800, NM(40), SITE(20139), nullptr, uint32_t(0)); });
return undefined;
}
// band7 55226
Value f1883(Value Yb_18333, Value thick_18334, Value paint4_18335, Value c2_18293, Value pts3_18302, Value m3_18304) { 
(void)({ const Value t31082 = c2_18293; invoke(t31082, NM(179), SITE(20276), nullptr, uint32_t(0)); });
(void)({ const Value t31083 = pts3_18302; ({ const Value t31084[] = {Value(function(w1884, "", 2, {c2_18293, Yb_18333}, 2))}; invoke(t31083, NM(21), SITE(20277), t31084, uint32_t(1)); }); });
{ Value i_18338 = lengthOf(pts3_18302, SITE(20278));
for (; truthy(({ const double t31086 = num(i_18338); i_18338 = Value((t31086 - 1.0)); t31086; })); ) {
(void)({ const Value t31087 = c2_18293; ({ const Value t31088[] = {element(element(pts3_18302, i_18338), 0.0), ({ Value t31091 = ({ const Value t31089[] = {element(pts3_18302, i_18338)}; call(Yb_18333, undefined, t31089, uint32_t(1)); }); add(t31091, Value((num(({ const Value t31090[] = {element(element(pts3_18302, i_18338), 3.0)}; call(thick_18334, undefined, t31090, uint32_t(1)); })) * num(m3_18304)))); })}; invoke(t31087, NM(185), SITE(20279), t31088, uint32_t(2)); }); });
} }
(void)({ const Value t31092 = c2_18293; invoke(t31092, NM(184), SITE(20280), nullptr, uint32_t(0)); });
(void)({ const Value t31093 = paint4_18335; set(c2_18293, NM(27), t31093, SITE(20281)); t31093; });
(void)({ const Value t31094 = c2_18293; invoke(t31094, NM(181), SITE(20282), nullptr, uint32_t(0)); });
return undefined;
}
// lane3 55955
Value f1945(double l_18785, double n3_18781, Value world_18686) { 
return ((l_18785 < n3_18781) ? Value(function(w1946, "", 0, {Value(l_18785)}, 2)) : Value(function(w1947, "", 1, {world_18686, Value(l_18785), Value(n3_18781)}, 2)));
}
// function 55959
Value w1949(const Call& c) { (void)c;   const Value z_18789 = c.fn->held_()[0]; const Value e_18788 = c.fn->held_()[1];  Value X_18791 = c[0]; 
return add(add(({ const Value t31646[] = {X_18791}; call(z_18789, undefined, t31646, uint32_t(1)); }), e_18788), Value(0.3));
}
// function 56136
Value w1987(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19002 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19003 = c[0]; 
return ({ Value t31997 = ({ const Value t31995[] = {q2_19003}; call(G.base_270, undefined, t31995, uint32_t(1)); }); add(t31997, Value(({ double t31996 = G.LANE_263; (t31996 * (num(l_19002->v) - 0.5)); }))); });
}
// function 56136
Value w1988(const Call& c) { (void)c;   Box* l_19002 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19004 = c[0]; 
return Value(({ Value t31998 = get(q2_19004, NM(264), SITE(20876)); less(t31998, add(l_19002->v, Value(0.55)), 1); }));
}
// function 56182
Value w2007(const Call& c) { (void)c;   const Value Q5_18894 = c.fn->held_()[0];  Value i_19050 = c[0]; 
return Value(f2005(element(Q5_18894, i_19050)));
}
// function 56274
Value w2025(const Call& c) { (void)c;   const Value c2_19099 = c.fn->held_()[0]; const Value PX_19100 = c.fn->held_()[1]; const double X_19108 = num(c.fn->held_()[2]); const double z_19109 = num(c.fn->held_()[3]); const Value PY_19101 = c.fn->held_()[4]; const Value H6_19105 = c.fn->held_()[5];  const Value t32096 = listOf(c[0]); Value a2_19111 = element(t32096, 0.0); Value b_19112 = element(t32096, 1.0); Value k_19113 = c[1]; 
return ({ const Value t32097 = c2_19099; const Value t32098 = element(t32097, (truthy(k_19113) ? TX(116) : TX(117))); ({ const Value t32099[] = {({ const Value t32100[] = {add(Value(X_19108), a2_19111), add(Value(z_19109), b_19112)}; call(PX_19100, undefined, t32100, uint32_t(2)); }), ({ const Value t32101[] = {({ const Value t32102[] = {add(Value(X_19108), a2_19111)}; call(H6_19105, undefined, t32102, uint32_t(1)); }), add(Value(z_19109), b_19112)}; call(PY_19101, undefined, t32101, uint32_t(2)); })}; call(t32098, t32097, t32099, uint32_t(2)); }); });
}
// pole2 56315
Value f2030(Value z_19162, Value X_19163, double high4_19164, double arm3_19165, Value out10_19138, Value f3_19147, Value dz_19148, Value PX_19140, Value PY_19141, Value world_19142, Value mixc17_19144, Value L3_19145, Value kind3_19153, Value smear_19152, Value css12_19143, Value c2_19139, Value BLACK22_19149, Value now4_19158) { 
return ({ const Value t32179 = out10_19138; ({ const Value t32180[] = {listed({z_19162, Value(function(w2031, "", 0, {f3_19147, z_19162, dz_19148, PX_19140, X_19163, PY_19141, world_19142, mixc17_19144, L3_19145, kind3_19153, smear_19152, css12_19143, c2_19139, Value(high4_19164), Value(arm3_19165), BLACK22_19149, now4_19158}, 2))})}; invoke(t32179, NM(2), SITE(21019), t32180, uint32_t(1)); }); });
}
// at15 58953
Value f2101(Value S37_20260, Value T6_20261, Value v2_20262) { Globals& G = *now_; 
return listed({({ const Value t35205[] = {element(S37_20260, 0.0), element(T6_20261, 0.0), v2_20262}; call(G.mix3_256, undefined, t35205, uint32_t(3)); }), ({ const Value t35206[] = {element(S37_20260, 1.0), element(T6_20261, 1.0), v2_20262}; call(G.mix3_256, undefined, t35206, uint32_t(3)); })});
}
// pave2 59588
Value f2167(Value t_20741, Box* X02_19890, Box* X12_19891, Box* along3_19973, Value world_19757, Box* frost_19845, Box* L3_19812, Box* FARS2_19885, Box* c2_19755, Box* PX_19791, Box* PY_19792, Box* smear_19856, Box* line8_19851, Box* snowy7_19844, Box* white2_19806, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double a2_20742 = ({ double t36193 = (num(X02_19890->v) - 12.0); Jmax(t36193, num(add(get(t_20741, NM(78), SITE(23263)), Value(60.0)))); }); double b_20743 = ({ Value t36194 = add(X12_19891->v, Value(12.0)); Jmin(num(t36194), (num(get(t_20741, NM(76), SITE(23264))) - 80.0)); });
if ((b_20743 <= a2_20742)) {
return undefined;
}
Value XS_20744 = f2249(Value(a2_20742), Value(b_20743), Value(5.0)); double n3_20745 = (num(lengthOf(XS_20744, SITE(23265))) - 1.0); double z0_20746 = 60.5; Value yd_20747 = ({ const Value t36198 = get(get(({ const Value t36195 = world_19757; ({ const Value t36196[] = {Value((num(({ Value t36197 = get(t_20741, NM(78), SITE(23266)); add(t36197, get(t_20741, NM(76), SITE(23267))); })) / 2.0))}; invoke(t36195, NM(117), SITE(23268), t36196, uint32_t(1)); }); }), NM(120), SITE(23269)), NM(1451), SITE(23270)); !t36198.none() ? t36198 : get(get(world_19757, NM(79), SITE(23271)), NM(1451), SITE(23272)); }); Value q2_20748 = f2374(({ const Value t36199 = L3_19812->v; ({ const Value t36200[] = {({ const Value t36201 = yd_20747; truthy(t36201) ? t36201 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t36199, NM(296), SITE(23273), t36200, uint32_t(1)); }); }), Value(0.7), snowy7_19844, white2_19806); Value z1_20749 = add(FARS2_19885->v, Value(0.4));
(void)({ const Value t36202 = c2_19755->v; invoke(t36202, NM(179), SITE(23274), nullptr, uint32_t(0)); });
{ double i_20750 = 0.0;
for (; (i_20750 <= n3_20745); (i_20750 = (i_20750 + 1.0))) {
{
Value X_20751 = element(XS_20744, i_20750);
(void)({ const Value t36204 = c2_19755->v; ({ const Value t36205[] = {f2357(X_20751, Value(z0_20746), carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(({ const Value t36206 = world_19757; ({ const Value t36207[] = {X_20751}; invoke(t36206, NM(42), SITE(23275), t36207, uint32_t(1)); }); }), Value(z0_20746), yh_19788, H0_19785, f3_19776, dz_19768) + 1.5))}; invoke(t36204, NM(185), SITE(23276), t36205, uint32_t(2)); }); });
}
} }
{ double i_20752 = n3_20745;
for (; (i_20752 >= 0.0); (i_20752 = (i_20752 - 1.0))) {
{
Value X_20753 = element(XS_20744, i_20752);
(void)({ const Value t36209 = c2_19755->v; ({ const Value t36210[] = {f2357(X_20753, z1_20749, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t36211 = world_19757; ({ const Value t36212[] = {X_20753}; invoke(t36211, NM(42), SITE(23277), t36212, uint32_t(1)); }); }), z1_20749, yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t36209, NM(185), SITE(23278), t36210, uint32_t(2)); }); });
}
} }
(void)({ const Value t36213 = c2_19755->v; invoke(t36213, NM(184), SITE(23279), nullptr, uint32_t(0)); });
(void)({ Value t36217 = c2_19755->v; ({ const Value t36216 = ({ const Value t36214[] = {({ const Value t36215[] = {q2_20748, get(L3_19812->v, NM(79), SITE(23280)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23281))))))}; call(G.mixc2_1876, undefined, t36215, uint32_t(3)); })}; call(G.css2_1875, undefined, t36214, uint32_t(1)); }); set(t36217, NM(27), t36216, SITE(23282)); t36216; }); });
(void)({ const Value t36218[] = {Value(function(w2168, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36218, uint32_t(1)); });
if (truthy(yd_20747)) {
return undefined;
}
(void)({ const Value t36219 = c2_19755->v; invoke(t36219, NM(179), SITE(23283), nullptr, uint32_t(0)); });
{ double X_20754 = (std::ceil((a2_20742 / 3.0)) * 3.0);
for (; (X_20754 < b_20743); (void)(X_20754 = (X_20754 + 3.0))) {
{
(void)({ const Value t36221 = c2_19755->v; ({ const Value t36222[] = {f2357(Value(X_20754), Value(z0_20746), carX_19786, s2_19778, f3_19776, dz_19768), Value((f2358(({ const Value t36223 = world_19757; ({ const Value t36224[] = {Value(X_20754)}; invoke(t36223, NM(42), SITE(23284), t36224, uint32_t(1)); }); }), Value(z0_20746), yh_19788, H0_19785, f3_19776, dz_19768) + 1.5))}; invoke(t36221, NM(186), SITE(23285), t36222, uint32_t(2)); }); });
(void)({ const Value t36225 = c2_19755->v; ({ const Value t36226[] = {f2357(Value(X_20754), z1_20749, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t36227 = world_19757; ({ const Value t36228[] = {Value(X_20754)}; invoke(t36227, NM(42), SITE(23286), t36228, uint32_t(1)); }); }), z1_20749, yh_19788, H0_19785, f3_19776, dz_19768))}; invoke(t36225, NM(185), SITE(23287), t36226, uint32_t(2)); }); });
}
} }
for (Walk t36229(listed({Value(52.0), Value(45.0), Value(40.0)})); t36229.next();) { Value z_20755 = t36229.now();
{ double i_20756 = 0.0;
for (; (i_20756 <= n3_20745); (i_20756 = (i_20756 + 1.0))) {
{
Value X_20757 = element(XS_20744, i_20756);
(void)({ const Value t36231 = c2_19755->v; const Value t36232 = element(t36231, (truthy(i_20756) ? TX(116) : TX(117))); ({ const Value t36233[] = {f2357(X_20757, z_20755, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t36234 = world_19757; ({ const Value t36235[] = {X_20757}; invoke(t36234, NM(42), SITE(23288), t36235, uint32_t(1)); }); }), z_20755, yh_19788, H0_19785, f3_19776, dz_19768))}; call(t36232, t36231, t36233, uint32_t(2)); }); });
}
} }
}
(void)({ Value t36239 = c2_19755->v; ({ const Value t36238 = ({ const Value t36236[] = {G.BLACK7_1954, Value((0.13 * (1.0 - num(({ const Value t36237[] = {Value(((num(smear_19856->v) - 0.6) / 0.6))}; call(G.clamp4_255, undefined, t36237, uint32_t(1)); })))))}; call(G.css2_1875, undefined, t36236, uint32_t(2)); }); set(t36239, NM(178), t36238, SITE(23289)); t36238; }); });
(void)({ const double t36240 = 0.7; set(c2_19755->v, NM(182), Value(t36240), SITE(23290)); t36240; });
(void)({ const Value t36241 = c2_19755->v; invoke(t36241, NM(183), SITE(23291), nullptr, uint32_t(0)); });
(void)({ const Value t36242 = c2_19755->v; invoke(t36242, NM(179), SITE(23292), nullptr, uint32_t(0)); });
{ double i_20758 = 0.0;
for (; (i_20758 <= n3_20745); (i_20758 = (i_20758 + 1.0))) {
{
Value X_20759 = element(XS_20744, i_20758);
(void)({ const Value t36244 = c2_19755->v; const Value t36245 = element(t36244, (truthy(i_20758) ? TX(116) : TX(117))); ({ const Value t36246[] = {f2357(X_20759, z1_20749, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(add(({ const Value t36247 = world_19757; ({ const Value t36248[] = {X_20759}; invoke(t36247, NM(42), SITE(23293), t36248, uint32_t(1)); }); }), Value(0.12)), z1_20749, yh_19788, H0_19785, f3_19776, dz_19768))}; call(t36245, t36244, t36246, uint32_t(2)); }); });
}
} }
(void)({ Value t36252 = c2_19755->v; ({ const Value t36251 = ({ const Value t36249[] = {({ const Value t36250[] = {line8_19851->v, get(L3_19812->v, NM(79), SITE(23294)), Value(0.3)}; call(G.mixc2_1876, undefined, t36250, uint32_t(3)); }), Value(0.8)}; call(G.css2_1875, undefined, t36249, uint32_t(2)); }); set(t36252, NM(178), t36251, SITE(23295)); t36251; }); });
(void)({ const double t36253 = 1.2; set(c2_19755->v, NM(182), Value(t36253), SITE(23296)); t36253; });
(void)({ const Value t36254 = c2_19755->v; invoke(t36254, NM(183), SITE(23297), nullptr, uint32_t(0)); });
return undefined;
}
// function 61149
Value w2262(const Call& c) { (void)c;   const double X_21493 = num(c.fn->held_()[0]);  Value g_21496 = c[0]; 
return Value(((equal(get(g_21496, NM(57), SITE(24574)), TX(49)) && (X_21493 > (num(get(g_21496, NM(78), SITE(24575))) - 3.0))) && less(Value(X_21493), add(get(g_21496, NM(76), SITE(24576)), Value(3.0)), 0)));
}
// zOf2 62077
double f2346(double e_22025, double z0_21986) { 
return ((e_22025 < 5.0) ? (z0_21986 - (e_22025 * 1.45)) : ((z0_21986 - 5.8) * Jpow(0.88, (e_22025 - 4.0))));
}
// laneSign 58635
Value w2426(const Call& c) { (void)c;   Box* board10_19997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_19998 = c.fn->held_()[1]; const Value st4_19758 = c.fn->held_()[2]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19756 = c.fn->held_()[11]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19757 = c.fn->held_()[13]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22403 = c[0]; 
return ({ Value t40548 = f2380(st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, c2_19755, box10_19756, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); f2033(t40548, e_22403, board10_19997->v, laneTxt_19998, f2403(get(e_22403, NM(78), SITE(25840)), world_19757, land2_19773)); });
}
// lay4 62332
Value f2471(Value q2_22675, Value dir_22639, double up6_22657, double lean5_22658, Value x_22646, double y_22647) { 
(void)({ const Value t40776 = q2_22675; ({ const Value t40777[] = {dir_22639, Value(up6_22657), Value(lean5_22658), Value(1.0), x_22646, Value(y_22647)}; invoke(t40776, NM(1533), SITE(26013), t40777, uint32_t(6)); }); });
(void)({ const bool t40778 = true; set(q2_22675, NM(1193), Value(t40778), SITE(26014)); t40778; });
return undefined;
}
// function 62572
Value w2499(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22817 = c.fn->held_()[0]; const double half5_22820 = num(c.fn->held_()[1]); const Value air_22724 = c.fn->held_()[2];  Value m3_22821 = c[0]; Value o_22822 = c[1]; 
return Value(Jmin(num(m3_22821), num(({ const Value t41084[] = {Value(({ double t41086 = ((({ double t41085 = std::fabs((num(element(o_22822, 0.0)) - num(p_22817))); (t41085 - num(element(o_22822, 1.0))); }) - half5_22820) - 5.0); (t41086 / (truthy(air_22724) ? 2.0 : 8.0)); }))}; call(G.clamp4_255, undefined, t41084, uint32_t(1)); }))));
}
// r 65704
Value f2542(double n4_23063, Value o_23038) { Globals& G = *now_; 
return ({ const Value t41705[] = {get(o_23038, NM(136), SITE(26705)), Value(n4_23063)}; call(G.hash_259, undefined, t41705, uint32_t(2)); });
}
// r 68130
Value f2682(Value n3_24006, Value sd_23994, Box* i_24000) { Globals& G = *now_; 
return ({ const Value t43619[] = {sd_23994, add(Value(1895.0), n3_24006), i_24000->v}; call(G.hash_259, undefined, t43619, uint32_t(3)); });
}
Value w2682(const Call& c) { (void)c; const Value sd_23994 = c.fn->held_()[0]; Box* i_24000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2682(c[0], sd_23994, i_24000)); }
// parapet 68851
Value f2694(Value K_24127) { Globals& G = *now_; 
if (truthy(({ const bool t43831 = !(equal(get(({ Value t43829 = get(K_24127, NM(399), SITE(27952)); element(t43829, get(K_24127, NM(400), SITE(27953))); }), NM(1569), SITE(27954)), TX(2029)) || equal(get(({ Value t43830 = get(K_24127, NM(399), SITE(27955)); element(t43830, get(K_24127, NM(402), SITE(27956))); }), NM(1569), SITE(27957)), TX(2029))); t43831 ? Value(t43831) : get(K_24127, NM(154), SITE(27958)); }))) {
return undefined;
}
const Value t43832 = K_24127; needObject(t43832); Value c2_24128 = get(t43832, NM(159), SITE(27959)); Value css12_24129 = get(t43832, NM(262), SITE(27960)); Value mixc17_24130 = get(t43832, NM(263), SITE(27961)); Value L3_24131 = get(t43832, NM(191), SITE(27962)); Value world_24132 = get(t43832, NM(149), SITE(27963)); Value sd_24133 = get(world_24132, NM(136), SITE(27964)); double z_24134 = 41.6; double m3_24135 = ({ Value t43833 = get(K_24127, NM(201), SITE(27965)); (num(t43833) / num(add(Value(z_24134), get(K_24127, NM(313), SITE(27966))))); }); Value xl_24136 = ({ const Value t43834 = K_24127; ({ const Value t43835[] = {get(K_24127, NM(78), SITE(27967)), Value(z_24134)}; invoke(t43834, NM(322), SITE(27968), t43835, uint32_t(2)); }); }); double a2_24137 = (std::floor((({ Value t43836 = get(K_24127, NM(78), SITE(27969)); (num(t43836) - ((num(xl_24136) - num(get(get(K_24127, NM(112), SITE(27970)), NM(7), SITE(27971)))) / m3_24135)); }) / 1.6)) - 1.0); double b_24138 = (std::ceil((num(({ Value t43837 = get(K_24127, NM(78), SITE(27972)); add(t43837, Value(((num(get(K_24127, NM(326), SITE(27973))) - num(xl_24136)) / m3_24135))); })) / 1.6)) + 1.0); Value on13_24139 = ({ const Value t43838[] = {K_24127, TX(2028)}; call(G.share3_2277, undefined, t43838, uint32_t(2)); }); Value col_24140 = ({ const Value t43839 = L3_24131; ({ const Value t43840[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t43839, NM(296), SITE(27974), t43840, uint32_t(1)); }); }); Value l_24141 = Value(array());

{ double j_24155 = a2_24137;
for (; (j_24155 <= b_24138); (j_24155 = (j_24155 + 1.0))) {
{
double X_24156 = (j_24155 * 1.6);
if ((((less(({ const Value t43842[] = {sd_24133, Value(X_24156)}; call(G.edge3_2274, undefined, t43842, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t43843[] = {Value(X_24156)}; call(on13_24139, undefined, t43843, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t43844 = K_24127; ({ const Value t43845[] = {Value(X_24156), Value(20.0)}; invoke(t43844, NM(331), SITE(27975), t43845, uint32_t(2)); }); }))) || less(({ const Value t43846[] = {sd_24133, Value(1760.0), Value(std::floor((X_24156 / 46.0)))}; call(G.hash_259, undefined, t43846, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2695(l_24141, c2_24128, css12_24129, mixc17_24130, col_24140, L3_24131, K_24127, m3_24135, sd_24133);
continue;
}
}
(void)({ const Value t43847 = l_24141; ({ const Value t43848[] = {listed({({ const Value t43849 = K_24127; ({ const Value t43850[] = {Value(X_24156), Value(z_24134)}; invoke(t43849, NM(322), SITE(27976), t43850, uint32_t(2)); }); }), ({ const Value t43851 = K_24127; ({ const Value t43852[] = {({ const Value t43853 = world_24132; ({ const Value t43854[] = {Value(X_24156)}; invoke(t43853, NM(42), SITE(27977), t43854, uint32_t(1)); }); }), Value(z_24134)}; invoke(t43851, NM(323), SITE(27978), t43852, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t43855[] = {sd_24133, Value(1761.0), Value(j_24155)}; call(G.hash_259, undefined, t43855, uint32_t(3)); })))) * m3_24135)), Value(j_24155)})}; invoke(t43847, NM(2), SITE(27979), t43848, uint32_t(1)); }); });
}
} }
(void)f2695(l_24141, c2_24128, css12_24129, mixc17_24130, col_24140, L3_24131, K_24127, m3_24135, sd_24133);
return undefined;
}
// r 76222
Value f2840(Value e_25152, Value world_25139, Value n3_25138, Box* i_25147) { Globals& G = *now_; 
return ({ const Value t46080[] = {get(world_25139, NM(136), SITE(29355)), add(Value((2780.0 + (num(n3_25138) * 31.0))), e_25152), i_25147->v}; call(G.hash_259, undefined, t46080, uint32_t(3)); });
}
Value w2840(const Call& c) { (void)c; const Value world_25139 = c.fn->held_()[0]; const Value n3_25138 = c.fn->held_()[1]; Box* i_25147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2840(c[0], world_25139, n3_25138, i_25147)); }
// mudhouse 80990
Value f2998(Value K_26573, Value P15_26574, Value mat5_26575, Value r_26576, Value w_26577, Value h4_26578, Value col_26579, bool big3_26580) { Globals& G = *now_; 
Value c1_26581 = ({ const Value t49046[] = {col_26579}; call(mat5_26575, undefined, t49046, uint32_t(1)); });
(void)({ const Value t49047 = P15_26574; ({ const Value t49048[] = {listed({listed({Value((((-num(w_26577)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_26577)) / 2.0)), h4_26578}), listed({Value((num(w_26577) / 2.0)), h4_26578}), listed({Value(((num(w_26577) / 2.0) + 0.2)), Value(0.0)})}), c1_26581}; invoke(t49047, NM(274), SITE(31032), t49048, uint32_t(2)); }); });
if (big3_26580) {
{
{ double e_26582 = 0.0;
for (; ({ double t49050 = e_26582; (t49050 < (num(w_26577) / 1.1)); }); (e_26582 = (e_26582 + 1.0))) {
(void)({ const Value t49051 = P15_26574; ({ const Value t49052[] = {Value((({ double t49053 = ((-num(w_26577)) / 2.0); (t49053 + (e_26582 * 1.1)); }) + 0.1)), h4_26578, Value(0.55), Value(0.45), c1_26581}; invoke(t49051, NM(112), SITE(31033), t49052, uint32_t(5)); }); });
} }
(void)({ const Value t49054 = P15_26574; ({ const Value t49055[] = {listed({listed({listed({Value(((-num(w_26577)) / 2.0)), Value((num(h4_26578) - 0.3))}), listed({Value((num(w_26577) / 2.0)), Value((num(h4_26578) - 0.3))})})}), ({ const Value t49056[] = {K_26573, Value(0.2)}; call(G.shade6_2608, undefined, t49056, uint32_t(2)); }), Value(0.8)}; invoke(t49054, NM(275), SITE(31034), t49055, uint32_t(3)); }); });
}
}
(void)({ const Value t49057 = P15_26574; ({ const Value t49058[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49059[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_26575, undefined, t49059, uint32_t(1)); })}; invoke(t49057, NM(512), SITE(31035), t49058, uint32_t(2)); }); });
for (Walk t49060(listed({Value((-1.0)), Value(1.0)})); t49060.next();) { Value d_26583 = t49060.now();
if (less(w_26577, Value(5.0), 1)) {
(void)({ const Value t49061 = P15_26574; ({ const Value t49062[] = {Value((((num(d_26583) * num(w_26577)) * 0.32) - 0.3)), Value((num(h4_26578) * 0.6)), Value(0.6), Value(0.7), ({ const Value t49063[] = {K_26573, ({ const Value t49064[] = {add(Value(30.0), d_26583)}; call(r_26576, undefined, t49064, uint32_t(1)); })}; call(G.pane3_2491, undefined, t49063, uint32_t(2)); })}; invoke(t49061, NM(112), SITE(31036), t49062, uint32_t(5)); }); });
}
}
return undefined;
}
// function 81091
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26654 = c.fn->held_()[0];  Value j_26670 = c[0]; 
return ({ const Value t49388[] = {get(get(K_26654, NM(149), SITE(31173)), NM(136), SITE(31174)), Value(2551.0), j_26670}; call(G.hash_259, undefined, t49388, uint32_t(3)); });
}
// r 92783
Value f3222(double i_28545, double sd_28534) { Globals& G = *now_; 
return ({ const Value t53524[] = {Value(sd_28534), Value(80.0), Value(i_28545)}; call(G.hash_259, undefined, t53524, uint32_t(3)); });
}
// function 92806
Value w3224(const Call& c) { (void)c;     Value v_28556 = c[0]; 
return Value(((num(v_28556) * 0.5) + 127.0));
}
// function 93115
Value w3269(const Call& c) { (void)c;   const Value K_28721 = c.fn->held_()[0];  Value q2_28733 = c[0]; 
return ({ const Value t53943 = get(K_28721, NM(149), SITE(33922)); ({ const Value t53944[] = {q2_28733}; invoke(t53943, NM(42), SITE(33923), t53944, uint32_t(1)); }); });
}
// function 93365
Value w3299(const Call& c) { (void)c;   const double T5_28915 = num(c.fn->held_()[0]); const Value h4_28888 = c.fn->held_()[1]; const double v_28920 = num(c.fn->held_()[2]);  Value B13_28922 = c[0]; 
return ({ Value t54523 = get(h4_28888, NM(57), SITE(34219)); f3325(B13_28922, T5_28915, t54523, add(get(h4_28888, NM(136), SITE(34220)), Value(v_28920))); });
}
// bent 94105
Value f3378(double v_29430, double d_29431, double g_29432) { Globals& G = *now_; if (missing(g_29432)) g_29432 = 0.0; 
Value sun_29433 = ({ const Value t55666[] = {Value((-5.2)), ({ const Value t55667[] = {Value(2.4), Value(17.0), Value(g_29432)}; call(G.mix3_256, undefined, t55667, uint32_t(3)); }), Value(d_29431)}; call(G.mix3_256, undefined, t55666, uint32_t(3)); });
return made(SHAPE(523), {Value(function(w3379, "before", 1, {sun_29433, Value(v_29430)}, 2)), Value(function(w3380, "after", 2, {Value(v_29430), Value(d_29431)}, 0))});
}
// after 94109
Value w3380(const Call& c) { Globals& G = *now_; (void)c;   const double v_29430 = num(c.fn->held_()[0]); const double d_29431 = num(c.fn->held_()[1]);  Value L3_29435 = c[0]; Value q2_29436 = c[1]; 
(void)({ const double t55674 = 1.0; set(L3_29435, NM(1383), Value(t55674), SITE(34977)); t55674; });
{
double up6_29439 = (num(({ const Value t55675[] = {get(q2_29436, NM(1657), SITE(34978)), Value((-0.9)), Value(1.0)}; call(G.ease_258, undefined, t55675, uint32_t(3)); })) * (1.0 - v_29430)); double e_29440 = ({ double t55676 = Jmax(num(get(q2_29436, NM(1657), SITE(34979))), 2.6); (t55676 * G.RAD8_3044); }); double len2_29441 = Jmin(16.0, (1.0 / std::tan(e_29440)));
(void)({ const Value t55679 = made(SHAPE(368), {Value(((-std::sin(num(({ const Value t55677 = get(q2_29436, NM(352), SITE(34980)); !t55677.none() ? t55677 : Value(1.4); })))) * len2_29441)), Value(((-std::cos(num(({ const Value t55678 = get(q2_29436, NM(352), SITE(34981)); !t55678.none() ? t55678 : Value(1.4); })))) * len2_29441)), Value(len2_29441), Value(0.95)}); set(L3_29435, NM(1078), t55679, SITE(34982)); t55679; });
(void)({ const double t55680 = up6_29439; set(L3_29435, NM(310), Value(t55680), SITE(34983)); t55680; });
(void)({ const double t55682 = (up6_29439 * (1.0 - num(({ const Value t55681[] = {get(q2_29436, NM(1657), SITE(34984)), Value(6.0), Value(46.0)}; call(G.ease_258, undefined, t55681, uint32_t(3)); })))); set(L3_29435, NM(478), Value(t55682), SITE(34985)); t55682; });
}
Value T5_29437 = get(L3_29435, NM(1354), SITE(34986));
{ double r_29442 = 0.0;
for (; ({ double t55684 = r_29442; less(Value(t55684), get(L3_29435, NM(1356), SITE(34987)), 0); }); (r_29442 = (r_29442 + 1.0))) {
{
Value c2_29443 = ({ const Value t55685[] = {Value(((1.0 - ({ double t55686 = r_29442; (t55686 / (num(get(L3_29435, NM(1356), SITE(34988))) - 1.0)); })) * 0.48))}; call(G.space_3048, undefined, t55685, uint32_t(1)); });
{ double k_29444 = 0.0;
for (; ({ double t55688 = k_29444; less(Value(t55688), get(L3_29435, NM(1355), SITE(34989)), 0); }); (k_29444 = (k_29444 + 1.0))) {
{
double o_29445 = (({ double t55690 = ({ double t55689 = r_29442; (t55689 * num(get(L3_29435, NM(1355), SITE(34990)))); }); (t55690 + k_29444); }) * 4.0);
(void)({ const Value t55691 = element(c2_29443, 0.0); put(T5_29437, Value(o_29445), t55691); t55691; });
(void)({ const Value t55692 = element(c2_29443, 1.0); put(T5_29437, Value((o_29445 + 1.0)), t55692); t55692; });
(void)({ const Value t55693 = element(c2_29443, 2.0); put(T5_29437, Value((o_29445 + 2.0)), t55693); t55693; });
}
} }
}
} }
(void)({ const Value t55695 = ({ const Value t55694[] = {Value(0.005)}; call(G.space_3048, undefined, t55694, uint32_t(1)); }); set(L3_29435, NM(302), t55695, SITE(34991)); t55695; });
(void)({ const Value t55697 = ({ const Value t55696[] = {Value(0.37)}; call(G.space_3048, undefined, t55696, uint32_t(1)); }); set(L3_29435, NM(13), t55697, SITE(34992)); t55697; });
(void)({ const Value t55699 = ({ const Value t55698[] = {Value(1.0)}; call(G.space_3048, undefined, t55698, uint32_t(1)); }); set(L3_29435, NM(510), t55699, SITE(34993)); t55699; });
(void)({ const Value t55700 = Value(function(w3381, "", 0, {}, 2)); set(L3_29435, NM(373), t55700, SITE(34994)); t55700; });
(void)({ const Value t55701 = Value(function(w3382, "", 2, {}, 2)); set(L3_29435, NM(346), t55701, SITE(34995)); t55701; });
Value cl_29438 = get(L3_29435, NM(206), SITE(34996));
(void)({ const Value t55702 = Value(function(w3383, "", 3, {cl_29438}, 2)); set(L3_29435, NM(206), t55702, SITE(34997)); t55702; });
(void)({ const double t55703 = 0.0; set(L3_29435, NM(663), Value(t55703), SITE(34998)); t55703; });
(void)({ const double t55704 = 0.0; set(L3_29435, NM(1359), Value(t55704), SITE(34999)); t55704; });
(void)({ const Value t55706 = ({ const Value t55705[] = {Value(0.01)}; call(G.space_3048, undefined, t55705, uint32_t(1)); }); set(L3_29435, NM(362), t55706, SITE(35000)); t55706; });
if (truthy(get(L3_29435, NM(1358), SITE(35001)))) {
(void)({ const Value t55707 = Value(function(w3385, "", 0, {}, 2)); set(L3_29435, NM(1358), t55707, SITE(35002)); t55707; });
}
(void)({ const Value t55708 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29435, NM(261), t55708, SITE(35003)); t55708; });
(void)({ const Value t55710 = ({ const Value t55709[] = {get(L3_29435, NM(79), SITE(35004)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29435, NM(292), SITE(35005))))) * (1.0 - v_29430)))}; call(G.mixc2_1876, undefined, t55709, uint32_t(3)); }); set(L3_29435, NM(79), t55710, SITE(35006)); t55710; });
if ((v_29430 > 0.0)) {
(void)({ const Value t55712 = ({ const Value t55711[] = {get(L3_29435, NM(79), SITE(35007)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29430) * (1.0 - d_29431)))}; call(G.mixc2_1876, undefined, t55711, uint32_t(3)); }); set(L3_29435, NM(79), t55712, SITE(35008)); t55712; });
}
(void)({ const Value t55713 = L3_29435; const Value t55715 = get(t55713, NM(226), SITE(35009)); const double t55716 = (num(t55715) * 0.4); set(t55713, NM(226), Value(t55716), SITE(35010)); t55716; });
(void)({ const Value t55717 = L3_29435; const Value t55719 = get(t55717, NM(291), SITE(35011)); const double t55720 = (num(t55719) * (1.0 - v_29430)); set(t55717, NM(291), Value(t55720), SITE(35012)); t55720; });
(void)({ const Value t55721 = listed({Value(0.0), Value(0.0)}); set(L3_29435, NM(1242), t55721, SITE(35013)); t55721; });
return undefined;
}
// rubble 97159
Value f3519(Value s2_30553, double flat__30554) { Globals& G = *now_; 
Value l_30555 = Value(array());
{ double i_30556 = 0.0;
for (; (i_30556 <= 7.0); (i_30556 = (i_30556 + 1.0))) {
{
double a2_30557 = (M_PI * (1.0 - (i_30556 / 7.0))); double r_30558 = (0.74 + (0.36 * num(({ const Value t58073[] = {s2_30553, Value(i_30556), Value(3.0)}; call(G.hash_259, undefined, t58073, uint32_t(3)); }))));
(void)({ const Value t58074 = l_30555; ({ const Value t58075[] = {listed({Value(((std::cos(a2_30557) * r_30558) * (0.8 + (0.4 * num(({ const Value t58076[] = {s2_30553, Value(20.0)}; call(G.hash_259, undefined, t58076, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30557), 0.7) * r_30558) * flat__30554)))})}; invoke(t58074, NM(2), SITE(36438), t58075, uint32_t(1)); }); });
}
} }
return l_30555;
}
// function 98763
Value w3593(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31178 = c.fn->held_()[0]; const double w_31179 = num(c.fn->held_()[1]); const Value s2_31181 = c.fn->held_()[2];  Value K2_31199 = c[0]; Value P16_31200 = c[1]; 
return ({ const Value t59548[] = {K2_31199, P16_31200, add(a2_31178, Value((w_31179 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59549[] = {listed({TX(2324), TX(2302), TX(2325)}), ({ const Value t59550[] = {s2_31181, Value(9.0)}; call(G.hash_259, undefined, t59550, uint32_t(2)); })}; call(G.pickOf3_3279, undefined, t59549, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3237, undefined, t59548, uint32_t(10)); });
}
// townhouse_ 99080
Value f3624(Value K_31395, Value P15_31396, Value a2_31397, Value w_31398, Value s2_31399, Value X_31400) { Globals& G = *now_; 
const Value t60014 = K_31395; needObject(t60014); Value L3_31401 = get(t60014, NM(191), SITE(37479)); Value f3_31402 = ({ const Value t60015[] = {K_31395}; call(G.near6_2489, undefined, t60015, uint32_t(1)); }); double fl_31404 = (2.0 + (less(f3625(1.0, s2_31399), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31405 = 2.85; double top3_31406 = (fl_31404 * h4_31405); Value ti_31407 = ({ Value t60016 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t60016, double(i32((num(f3625(2.0, s2_31399)) * 6.0)) | i32(0.0))); }); Value tile_31408 = ({ const Value t60017[] = {({ Value t60018 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t60018, double(i32((num(f3625(3.0, s2_31399)) * 3.0)) | i32(0.0))); })}; call(f3_31402, undefined, t60017, uint32_t(1)); });
(void)({ const Value t60019[] = {K_31395, P15_31396, X_31400, add(a2_31397, Value(0.25)), Value((num(w_31398) - 0.5)), Value(top3_31406), Value(G.FZ_3277), Value(8.0), ({ const Value t60020[] = {({ const Value t60021 = ti_31407; ({ const Value t60022[] = {Value(function(w3626, "", 1, {}, 2))}; invoke(t60021, NM(16), SITE(37480), t60022, uint32_t(1)); }); })}; call(f3_31402, undefined, t60020, uint32_t(1)); })}; call(G.flank2_3285, undefined, t60019, uint32_t(9)); });
(void)({ const Value t60023 = P15_31396; ({ const Value t60024[] = {add(a2_31397, Value(0.25)), Value(0.0), Value((num(w_31398) - 0.5)), Value(top3_31406), ({ const Value t60025[] = {ti_31407}; call(f3_31402, undefined, t60025, uint32_t(1)); })}; invoke(t60023, NM(112), SITE(37481), t60024, uint32_t(5)); }); });
if (less(f3625(4.0, s2_31399), Value(0.5), 0)) {
(void)({ const Value t60026 = P15_31396; ({ const Value t60027[] = {add(a2_31397, Value(0.25)), Value(0.0), Value((num(w_31398) - 0.5)), Value(h4_31405), ({ const Value t60028[] = {({ const Value t60029 = ti_31407; ({ const Value t60030[] = {Value(function(w3627, "", 1, {}, 2))}; invoke(t60029, NM(16), SITE(37482), t60030, uint32_t(1)); }); })}; call(f3_31402, undefined, t60028, uint32_t(1)); })}; invoke(t60026, NM(112), SITE(37483), t60027, uint32_t(5)); }); });
}
(void)({ const Value t60031[] = {K_31395, P15_31396, add(a2_31397, Value(0.6)), Value(h4_31405), Value((num(w_31398) - 1.2)), Value(((fl_31404 - 1.0) * h4_31405)), Value(2.0), Value((fl_31404 - 1.0)), s2_31399, made(SHAPE(558), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3231, undefined, t60031, uint32_t(10)); });
(void)({ const Value t60032 = P15_31396; ({ const Value t60033[] = {add(a2_31397, Value((num(w_31398) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t60034[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31402, undefined, t60034, uint32_t(1)); })}; invoke(t60032, NM(112), SITE(37484), t60033, uint32_t(5)); }); });
(void)({ const Value t60035 = P15_31396; ({ const Value t60036[] = {add(add(a2_31397, Value((num(w_31398) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t60037[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31402, undefined, t60037, uint32_t(1)); })}; invoke(t60035, NM(112), SITE(37485), t60036, uint32_t(5)); }); });
(void)({ const Value t60038 = P15_31396; ({ const Value t60039[] = {add(a2_31397, Value(0.5)), Value(0.0), Value((num(w_31398) * 0.42)), Value(2.2), ({ const Value t60040[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31402, undefined, t60040, uint32_t(1)); })}; invoke(t60038, NM(112), SITE(37486), t60039, uint32_t(5)); }); });
double y_31409 = (h4_31405 + 0.2);
if (less(f3625(5.0, s2_31399), Value(0.7), 0)) {
{
(void)({ const Value t60041 = P15_31396; ({ const Value t60042[] = {add(a2_31397, Value(0.5)), Value(y_31409), Value((num(w_31398) - 1.0)), Value(0.85), ({ const Value t60043[] = {({ const Value t60044 = ti_31407; ({ const Value t60045[] = {Value(function(w3628, "", 1, {}, 2))}; invoke(t60044, NM(16), SITE(37487), t60045, uint32_t(1)); }); })}; call(f3_31402, undefined, t60043, uint32_t(1)); })}; invoke(t60041, NM(112), SITE(37488), t60042, uint32_t(5)); }); });
if (((less(get(get(K_31395, NM(150), SITE(37489)), NM(133), SITE(37490)), Value(0.05), 0) && less(get(L3_31401, NM(292), SITE(37491)), Value(0.4), 1)) && less(f3625(6.0, s2_31399), Value(0.7), 0))) {
{
{ double e_31414 = 0.0;
for (; (e_31414 < 5.0); (e_31414 = (e_31414 + 1.0))) {
if (less(({ const Value t60047[] = {s2_31399, Value(e_31414), Value(8.0)}; call(G.hash_259, undefined, t60047, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t60048 = P15_31396; ({ const Value t60049[] = {({ Value t60051 = add(a2_31397, Value(0.8)); add(t60051, Value((({ double t60050 = e_31414; (t60050 * (num(w_31398) - 1.8)); }) / 5.0))); }), Value((y_31409 + 0.55)), Value(0.5), Value(0.9), ({ const Value t60052[] = {({ Value t60054 = G.BAND_3211; element(t60054, double(i32((num(({ const Value t60053[] = {s2_31399, Value(e_31414), Value(9.0)}; call(G.hash_259, undefined, t60053, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31402, undefined, t60052, uint32_t(1)); }), Value(false)}; invoke(t60048, NM(112), SITE(37492), t60049, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3625(7.0, s2_31399), Value(0.7), 0)) {
(void)({ const Value t60055[] = {K_31395, P15_31396, add(a2_31397, Value((num(w_31398) / 2.0))), Value((num(w_31398) - 0.5)), Value(top3_31406), Value(1.7), tile_31408, made(SHAPE(566), {(less(f3625(8.0, s2_31399), Value(0.5), 0) ? TX(190) : TX(195)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3233, undefined, t60055, uint32_t(8)); });
} else {
(void)({ const Value t60056 = P15_31396; ({ const Value t60057[] = {add(a2_31397, Value(0.15)), Value(top3_31406), Value((num(w_31398) - 0.3)), Value(0.6), ({ const Value t60058[] = {({ const Value t60059 = ti_31407; ({ const Value t60060[] = {Value(function(w3629, "", 1, {}, 2))}; invoke(t60059, NM(16), SITE(37493), t60060, uint32_t(1)); }); })}; call(f3_31402, undefined, t60058, uint32_t(1)); })}; invoke(t60056, NM(112), SITE(37494), t60057, uint32_t(5)); }); });
}
if (less(({ const Value t60061[] = {K_31395}; call(G.eve3_3224, undefined, t60061, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60062[] = {K_31395, P15_31396, listed({listed({add(add(a2_31397, Value((num(w_31398) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3205, ({ const Value t60063[] = {K_31395, f3625(9.0, s2_31399), Value(0.3)}; call(G.windows2_3225, undefined, t60063, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2548, undefined, t60062, uint32_t(6)); });
}
return undefined;
}
Value w3624(const Call& c) { (void)c;  return Value(f3624(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 99167
Value w3647(const Call& c) { (void)c;   const double d_31506 = num(c.fn->held_()[0]); const double H6_31451 = num(c.fn->held_()[1]); const Value a0_31474 = c.fn->held_()[2]; const Value b0_31475 = c.fn->held_()[3];  Value X_31507 = c[0]; 
return Value((f3638(X_31507, H6_31451, a0_31474, b0_31475) + d_31506));
}
// function 105560
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33949 = c[0]; 
return ({ const Value t65574[] = {sc_33873, get(e_33949, NM(1029), SITE(40583))}; call(G.R__3536, undefined, t65574, uint32_t(2)); });
}
// Q5 106873
Value f4058(Value a2_34567, Value b_34568, Value c2_34569, Value d_34570, Value col_34571, Value L3_34522) { 
return ({ const Value t66584 = L3_34522; ({ const Value t66585[] = {a2_34567, b_34568, c2_34569, d_34570, col_34571, Value(3.0)}; invoke(t66584, NM(1660), SITE(41227), t66585, uint32_t(6)); }); });
}
// function 110231
Value w4230(const Call& c) { Globals& G = *now_; (void)c;   const Value i_35902 = c.fn->held_()[0]; const bool fuel2_35911 = truthy(c.fn->held_()[1]); const Value sc_35900 = c.fn->held_()[2]; const Value out10_35904 = c.fn->held_()[3];  Value s2_35948 = c[0]; 
double d_35949 = (num(s2_35948) - num(get(i_35902, NM(78), SITE(42122)))); double z_35950 = (30.0 - num(({ const Value t68556[] = {Value(d_35949)}; call(G.tarmac_1228, undefined, t68556, uint32_t(1)); })));
return ((less(Value(z_35950), add(f4226(s2_35948, sc_35900, out10_35904), Value(0.3)), 0) || (fuel2_35911 && less(({ const Value t68557[] = {Value(d_35949)}; call(G.abs9_3714, undefined, t68557, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_35950 - 0.35)));
}
// h4 110434
Value f4244(Value o_36159, Value top3_36149, Value o0_36146) { 
return add(top3_36149, Value(((num(o_36159) - num(o0_36146)) * 0.055)));
}
// atCut 112593
Value f4302(Value a2_36418, Value b_36419, Value cut3_36405, Value c0_36406, Value c1_36407) { Globals& G = *now_; 
return ({ const Value t69847 = cut3_36405; !truthy(t69847) ? t69847 : Value((((!truthy(element(cut3_36405, 2.0)) && less(({ const Value t69843[] = {Value((num(element(a2_36418, 0.0)) - num(c0_36406)))}; call(G.abs10_3766, undefined, t69843, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69844[] = {Value((num(element(b_36419, 0.0)) - num(c0_36406)))}; call(G.abs10_3766, undefined, t69844, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_36405, 3.0)) && less(({ const Value t69845[] = {Value((num(element(a2_36418, 0.0)) - num(c1_36407)))}; call(G.abs10_3766, undefined, t69845, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69846[] = {Value((num(element(b_36419, 0.0)) - num(c1_36407)))}; call(G.abs10_3766, undefined, t69846, uint32_t(1)); }), Value(0.001), 0)))); });
}
// hull32 112626
Value w4314(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_36422 = c.fn->held_()[2]; Box* col_36433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_36412 = c.fn->held_()[4]; Box* ex_36429 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_36430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V4_36404 = c.fn->held_()[7]; Box* at15_36428 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_36494 = 12.0; Value z_36495 = add(B13_36434->v, Value((num(D10_36435->v) / 2.0))); Value xs_36497 = ({ const Value t69925 = global(NM(174), SITE(43371)); ({ const Value t69926[] = {made(SHAPE(12), {Value((N8_36494 + 1.0))}), Value(function(w4316, "", 2, {s2_36422, Value(N8_36494)}, 2))}; invoke(t69925, NM(130), SITE(43372), t69926, uint32_t(2)); }); });
{ double i_36503 = 0.0;
for (; (i_36503 < N8_36494); (i_36503 = (i_36503 + 1.0))) {
{
Value a2_36504 = element(xs_36497, i_36503); Value b_36505 = element(xs_36497, (i_36503 + 1.0)); double ha_36506 = f4315(a2_36504, s2_36422, D10_36435); double hb_36507 = f4315(b_36505, s2_36422, D10_36435); double g_36508 = Jhypot((num(b_36505) - num(a2_36504)), (hb_36507 - ha_36506)); double nx_36509 = ((ha_36506 - hb_36507) / g_36508); double nz_36510 = ((num(b_36505) - num(a2_36504)) / g_36508);
for (Walk t69928(({ const Value t69929[] = {get(s2_36422, NM(253), SITE(43373))}; call(G.pieces2_3786, undefined, t69929, uint32_t(1)); })); t69928.next();) { Value p2_36513 = t69928.now();
{
Value q2_36514 = ({ const Value t69930[] = {p2_36513, listed({a2_36504, Value(0.0)}), listed({a2_36504, Value(1.0)}), Value((-1.0))}; call(G.half_3784, undefined, t69930, uint32_t(4)); });
(void)(q2_36514 = ({ const Value t69932 = q2_36514; !truthy(t69932) ? t69932 : ({ const Value t69931[] = {q2_36514, listed({b_36505, Value(0.0)}), listed({b_36505, Value(1.0)}), Value(1.0)}; call(G.half_3784, undefined, t69931, uint32_t(4)); }); }));
if (!truthy(q2_36514)) {
continue;
}

(void)({ Value t69935 = ({ const Value t69933 = q2_36514; ({ const Value t69934[] = {Value(function(w4318, "", 1, {z_36495, Value(ha_36506), Value(hb_36507), a2_36504, b_36505}, 2))}; invoke(t69933, NM(16), SITE(43374), t69934, uint32_t(1)); }); }); double t69936 = G.SKIN7_3793; f4336(t69935, t69936, col_36433->v, f4333(Value(nx_36509), 0.0, (-nz_36510), ex_36429, eb_36430), U2_36412, undefined, V4_36404, at15_36428); });
(void)({ Value t69939 = ({ const Value t69937 = q2_36514; ({ const Value t69938[] = {Value(function(w4319, "", 1, {z_36495, Value(ha_36506), Value(hb_36507), a2_36504, b_36505}, 2))}; invoke(t69937, NM(16), SITE(43375), t69938, uint32_t(1)); }); }); double t69940 = G.SKIN7_3793; f4336(t69939, t69940, col_36433->v, f4333(Value(nx_36509), 0.0, nz_36510, ex_36429, eb_36430), U2_36412, undefined, V4_36404, at15_36428); });
}
}
Value ya_36511 = element(({ const Value t69942 = ({ const Value t69941[] = {get(s2_36422, NM(253), SITE(43376)), add(a2_36504, Value(0.01))}; call(G.span22_3769, undefined, t69941, uint32_t(2)); }); truthy(t69942) ? t69942 : listed({Value(0.0), get(s2_36422, NM(257), SITE(43377))}); }), 1.0); Value yb_36512 = element(({ const Value t69944 = ({ const Value t69943[] = {get(s2_36422, NM(253), SITE(43378)), Value((num(b_36505) - 0.01))}; call(G.span22_3769, undefined, t69943, uint32_t(2)); }); truthy(t69944) ? t69944 : listed({Value(0.0), get(s2_36422, NM(257), SITE(43379))}); }), 1.0);
(void)({ Value t69946 = listed({listed({a2_36504, ya_36511, Value((num(z_36495) - ha_36506))}), listed({b_36505, yb_36512, Value((num(z_36495) - hb_36507))}), listed({b_36505, yb_36512, add(z_36495, Value(hb_36507))}), listed({a2_36504, ya_36511, add(z_36495, Value(ha_36506))})}); double t69947 = G.PLAIN5_3796; Value t69948 = ({ const Value t69945[] = {col_36433->v, Value(0.8)}; call(G.dark3_3799, undefined, t69945, uint32_t(2)); }); f4336(t69946, t69947, t69948, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36404, at15_36428); });
}
} }
Value p_36498 = ({ const Value t69949[] = {get(s2_36422, NM(253), SITE(43380))}; call(G.ccw_3782, undefined, t69949, uint32_t(1)); });
{ double i_36519 = 0.0;
for (; ({ double t69951 = i_36519; less(Value(t69951), lengthOf(p_36498, SITE(43381)), 0); }); (i_36519 = (i_36519 + 1.0))) {
{
Value a2_36520 = element(p_36498, i_36519); Value b_36521 = element(p_36498, ({ double t69952 = (i_36519 + 1.0); Jmod(t69952, num(lengthOf(p_36498, SITE(43382)))); })); double g_36522 = ({ double t69955 = ({ Value t69953 = element(b_36521, 0.0); (num(t69953) - num(element(a2_36520, 0.0))); }); Jhypot(t69955, ({ Value t69954 = element(b_36521, 1.0); (num(t69954) - num(element(a2_36520, 1.0))); })); }); double nx_36523 = ({ double t69958 = ({ Value t69956 = element(b_36521, 1.0); (num(t69956) - num(element(a2_36520, 1.0))); }); (t69958 / ({ const double t69957 = g_36522; truthy(t69957) ? t69957 : 1.0; })); });
if (((g_36522 < 0.1) || less(({ const Value t69959[] = {Value(nx_36523)}; call(G.abs10_3766, undefined, t69959, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_36524 = f4315(element(a2_36520, 0.0), s2_36422, D10_36435); double v_36525 = f4315(element(b_36521, 0.0), s2_36422, D10_36435);
(void)({ Value t69962 = listed({listed({element(a2_36520, 0.0), element(a2_36520, 1.0), Value((num(z_36495) - w_36524))}), listed({element(a2_36520, 0.0), element(a2_36520, 1.0), add(z_36495, Value(w_36524))}), listed({element(b_36521, 0.0), element(b_36521, 1.0), add(z_36495, Value(v_36525))}), listed({element(b_36521, 0.0), element(b_36521, 1.0), Value((num(z_36495) - v_36525))})}); double t69963 = G.PLAIN5_3796; Value t69964 = ({ const Value t69960[] = {col_36433->v, Value(0.9)}; call(G.dark3_3799, undefined, t69960, uint32_t(2)); }); f4336(t69962, t69963, t69964, f4333(Value(nx_36523), (({ Value t69961 = element(a2_36520, 0.0); (num(t69961) - num(element(b_36521, 0.0))); }) / g_36522), 0.0, ex_36429, eb_36430), undefined, undefined, V4_36404, at15_36428); });
}
} }
return undefined;
}
// r4 112793
Value f4356(double k_36725, Value s2_36422, Value sx_36714) { Globals& G = *now_; 
return ({ const Value t70145[] = {add(get(s2_36422, NM(145), SITE(43499)), Value(k_36725)), Value(({ double t70146 = Jround((num(get(s2_36422, NM(4), SITE(43500))) * 9.0)); (t70146 + (less(sx_36714, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_259, undefined, t70145, uint32_t(2)); });
}
// afar 113240
Value f4419(Value i_37093, Value a2_37094, Value what_37095) { Globals& G = *now_; 
Value f3_37096 = get(i_37093, NM(408), SITE(43980)); Value H6_37097 = ({ const Value t70710[] = {what_37095}; call(G.hintOf_3808, undefined, t70710, uint32_t(1)); });
(void)f4404(f3_37096);
Value phi_37098 = ({ const Value t70711 = get(H6_37097, NM(390), SITE(43981)); !t70711.none() ? t70711 : Value(0.62); }); double cs2_37099 = std::cos(num(phi_37098)); double sn_37100 = std::sin(num(phi_37098)); double fx2_37101 = std::sin(num(a2_37094)); double fz_37102 = (-std::cos(num(a2_37094))); double rx_37103 = std::cos(num(a2_37094)); double rz_37104 = std::sin(num(a2_37094)); Value ex_37105 = listed({Value(((cs2_37099 * fx2_37101) + (sn_37100 * rx_37103))), Value(((cs2_37099 * fz_37102) + (sn_37100 * rz_37104)))}); Value eb_37106 = listed({Value((((-cs2_37099) * rx_37103) + (sn_37100 * fx2_37101))), Value((((-cs2_37099) * rz_37104) + (sn_37100 * fz_37102)))}); Value at15_37107 = Value(function(w4420, "at15", 3, {ex_37105, eb_37106}, 2));
return made(SHAPE(641), {ex_37105, eb_37106, listed({Value(rx_37103), Value(rz_37104)}), Value(function(w4421, "body", 1, {at15_37107, ex_37105, eb_37106, H6_37097}, 2)), Value(function(w4422, "sheet", 2, {at15_37107, ex_37105, eb_37106}, 2))});
}
// one9 113403
Value f4452(Value a2_37304, Value d_37305, Value g_37301, Box* x02_37293, Value y02_37294, Box* x12_37295, Value y12_37296, Value L3_37284, Value c2_37279) { 
Value y_37306 = element(g_37301, 1.0);
for (Walk t70942(listed({listed({a2_37304, x02_37293->v, y02_37294}), listed({d_37305, x12_37295->v, y02_37294}), listed({d_37305, x12_37295->v, y12_37296}), listed({a2_37304, x02_37293->v, y02_37294}), listed({d_37305, x12_37295->v, y12_37296}), listed({a2_37304, x02_37293->v, y12_37296})})); t70942.next();) { const Value t70943 = listOf(t70942.now()); Value q2_37307 = element(t70943, 0.0); Value u_37308 = element(t70943, 1.0); Value v_37309 = element(t70943, 2.0);
(void)({ const Value t70944 = L3_37284; ({ const Value t70945[] = {element(q2_37307, 0.0), add(y_37306, v_37309), element(q2_37307, 1.0), Value(f4450(u_37308, c2_37279)), Value(f4451(v_37309, c2_37279))}; invoke(t70944, NM(2), SITE(44239), t70945, uint32_t(5)); }); });
}
return undefined;
}
// crew 113607
Value f4462(Value c2_37366, double m3_37367, Value H6_37368, Value tone3_37369) { Globals& G = *now_; if (missing(tone3_37369)) tone3_37369 = Value(function(w4463, "tone3", 1, {}, 2)); 
Value P15_37371 = get(H6_37368, NM(677), SITE(44335));
if (!truthy(P15_37371)) {
return undefined;
}
double w_37372 = (1.5 / m3_37367); double st4_37373 = (truthy(get(H6_37368, NM(141), SITE(44337))) ? std::sin(num(get(H6_37368, NM(141), SITE(44336)))) : 0.0); double up6_37374 = (0.02 * std::fabs(st4_37373));
(void)({ const Value t71086 = c2_37366; invoke(t71086, NM(35), SITE(44338), nullptr, uint32_t(0)); });
(void)({ const Value t71087 = c2_37366; ({ const Value t71088[] = {Value(m3_37367), Value((-m3_37367))}; invoke(t71087, NM(175), SITE(44339), t71088, uint32_t(2)); }); });
(void)({ const Value t71090 = ({ const Value t71089 = TX(91); set(c2_37366, NM(176), t71089, SITE(44340)); t71089; }); set(c2_37366, NM(177), t71090, SITE(44341)); t71090; });

for (Walk t71091(listed({Value((-1.0)), Value(1.0)})); t71091.next();) { Value s2_37384 = t71091.now();
{
double l_37385 = (Jmax(0.0, (num(s2_37384) * st4_37373)) * 0.1);
(void)({ Value t71093 = listed({listed({Value((num(s2_37384) * 0.085)), Value((0.9 + up6_37374))}), listed({Value((num(s2_37384) * 0.11)), Value((0.48 + l_37385))}), listed({Value((num(s2_37384) * 0.125)), Value((0.07 + l_37385))})}); f4464(t71093, 0.135, ({ const Value t71092[] = {G.LEGS7_3824}; call(tone3_37369, undefined, t71092, uint32_t(1)); }), tone3_37369, w_37372, c2_37366); });
(void)({ Value t71095 = listed({listed({Value((num(s2_37384) * 0.125)), Value((0.045 + l_37385))}), listed({Value((num(s2_37384) * 0.16)), Value((0.035 + l_37385))})}); f4464(t71095, 0.085, ({ const Value t71094[] = {TX(2530)}; call(tone3_37369, undefined, t71094, uint32_t(1)); }), tone3_37369, w_37372, c2_37366); });
}
}
double y_37376 = (1.42 + up6_37374);
(void)({ const Value t71096 = c2_37366; invoke(t71096, NM(179), SITE(44342), nullptr, uint32_t(0)); });
(void)({ const Value t71097 = c2_37366; ({ const Value t71098[] = {Value((-0.21)), Value(y_37376)}; invoke(t71097, NM(186), SITE(44343), t71098, uint32_t(2)); }); });
(void)({ const Value t71099 = c2_37366; ({ const Value t71100[] = {Value(0.0), Value((y_37376 + 0.07)), Value(0.21), Value(y_37376)}; invoke(t71099, NM(242), SITE(44344), t71100, uint32_t(4)); }); });
(void)({ const Value t71101 = c2_37366; ({ const Value t71102[] = {Value(0.165), Value((0.88 + up6_37374))}; invoke(t71101, NM(185), SITE(44345), t71102, uint32_t(2)); }); });
(void)({ const Value t71103 = c2_37366; ({ const Value t71104[] = {Value((-0.165)), Value((0.88 + up6_37374))}; invoke(t71103, NM(185), SITE(44346), t71104, uint32_t(2)); }); });
(void)({ const Value t71105 = c2_37366; invoke(t71105, NM(184), SITE(44347), nullptr, uint32_t(0)); });
(void)({ const Value t71107 = ({ const Value t71106[] = {G.SHIRT2_3822}; call(tone3_37369, undefined, t71106, uint32_t(1)); }); set(c2_37366, NM(27), t71107, SITE(44348)); t71107; });
(void)({ const Value t71109 = ({ const Value t71108[] = {G.DARK8_3826}; call(tone3_37369, undefined, t71108, uint32_t(1)); }); set(c2_37366, NM(178), t71109, SITE(44349)); t71109; });
(void)({ const double t71110 = w_37372; set(c2_37366, NM(182), Value(t71110), SITE(44350)); t71110; });
(void)({ const Value t71111 = c2_37366; invoke(t71111, NM(183), SITE(44351), nullptr, uint32_t(0)); });
(void)({ const Value t71112 = c2_37366; invoke(t71112, NM(181), SITE(44352), nullptr, uint32_t(0)); });
(void)({ const Value t71114 = ({ const Value t71113[] = {G.BAND2_3823}; call(tone3_37369, undefined, t71113, uint32_t(1)); }); set(c2_37366, NM(27), t71114, SITE(44353)); t71114; });
(void)({ const Value t71115 = c2_37366; ({ const Value t71116[] = {Value((-0.172)), Value((1.02 + up6_37374)), Value(0.344), Value(0.05)}; invoke(t71115, NM(46), SITE(44354), t71116, uint32_t(4)); }); });
for (Walk t71117(listed({Value((-1.0)), Value(1.0)})); t71117.next();) { Value s2_37386 = t71117.now();
(void)({ const Value t71118 = c2_37366; ({ const Value t71119[] = {Value(((num(s2_37386) * 0.115) - 0.022)), Value((1.07 + up6_37374)), Value(0.044), Value(0.36)}; invoke(t71118, NM(46), SITE(44355), t71119, uint32_t(4)); }); });
}
(void)({ const Value t71121 = ({ const Value t71120[] = {G.SKIN8_3825}; call(tone3_37369, undefined, t71120, uint32_t(1)); }); set(c2_37366, NM(27), t71121, SITE(44356)); t71121; });
(void)({ const Value t71122 = c2_37366; ({ const Value t71123[] = {Value((-0.045)), Value(y_37376), Value(0.09), Value(0.12)}; invoke(t71122, NM(46), SITE(44357), t71123, uint32_t(4)); }); });
(void)({ const Value t71124 = c2_37366; invoke(t71124, NM(179), SITE(44358), nullptr, uint32_t(0)); });
(void)({ const Value t71125 = c2_37366; ({ const Value t71126[] = {Value(0.0), Value((1.62 + up6_37374)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU56_3813)}; invoke(t71125, NM(180), SITE(44359), t71126, uint32_t(7)); }); });
(void)({ const Value t71127 = c2_37366; invoke(t71127, NM(183), SITE(44360), nullptr, uint32_t(0)); });
(void)({ const Value t71128 = c2_37366; invoke(t71128, NM(181), SITE(44361), nullptr, uint32_t(0)); });
(void)({ const Value t71129 = c2_37366; invoke(t71129, NM(179), SITE(44362), nullptr, uint32_t(0)); });
(void)({ const Value t71130 = c2_37366; ({ const Value t71131[] = {Value(0.0), Value((1.655 + up6_37374)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t71130, NM(180), SITE(44363), t71131, uint32_t(7)); }); });
(void)({ const Value t71132 = c2_37366; invoke(t71132, NM(184), SITE(44364), nullptr, uint32_t(0)); });
(void)({ const Value t71134 = ({ const Value t71133[] = {G.CAP2_3827}; call(tone3_37369, undefined, t71133, uint32_t(1)); }); set(c2_37366, NM(27), t71134, SITE(44365)); t71134; });
(void)({ const Value t71135 = c2_37366; invoke(t71135, NM(181), SITE(44366), nullptr, uint32_t(0)); });
(void)({ const Value t71136 = c2_37366; ({ const Value t71137[] = {Value((-0.1)), Value((1.635 + up6_37374)), Value(0.2), Value(0.025)}; invoke(t71136, NM(46), SITE(44367), t71137, uint32_t(4)); }); });
(void)({ const Value t71139 = ({ const Value t71138[] = {TX(2531)}; call(tone3_37369, undefined, t71138, uint32_t(1)); }); set(c2_37366, NM(178), t71139, SITE(44368)); t71139; });
(void)({ const double t71140 = 0.012; set(c2_37366, NM(182), Value(t71140), SITE(44369)); t71140; });
(void)({ const Value t71141 = c2_37366; invoke(t71141, NM(179), SITE(44370), nullptr, uint32_t(0)); });
(void)({ const Value t71142 = c2_37366; ({ const Value t71143[] = {Value((-0.028)), Value((1.565 + up6_37374))}; invoke(t71142, NM(186), SITE(44371), t71143, uint32_t(2)); }); });
(void)({ const Value t71144 = c2_37366; ({ const Value t71145[] = {Value(0.028), Value((1.565 + up6_37374))}; invoke(t71144, NM(185), SITE(44372), t71145, uint32_t(2)); }); });
(void)({ const Value t71146 = c2_37366; invoke(t71146, NM(183), SITE(44373), nullptr, uint32_t(0)); });
for (Walk t71147(listed({Value((-1.0)), Value(1.0)})); t71147.next();) { Value s2_37387 = t71147.now();
{
Value S37_37388 = listed({Value((num(s2_37387) * 0.2)), Value((y_37376 - 0.045))}); Value e_37389 = listed({({ Value t71148 = element(S37_37388, 0.0); add(t71148, Value((num(s2_37387) * num(element(get(P15_37371, NM(246), SITE(44374)), 0.0))))); }), ({ Value t71149 = element(S37_37388, 1.0); add(t71149, element(get(P15_37371, NM(246), SITE(44375)), 1.0)); })}); Value h4_37390 = listed({({ Value t71150 = element(S37_37388, 0.0); add(t71150, Value((num(s2_37387) * num(element(get(P15_37371, NM(202), SITE(44376)), 0.0))))); }), ({ Value t71151 = element(S37_37388, 1.0); add(t71151, element(get(P15_37371, NM(202), SITE(44377)), 1.0)); })});
(void)({ Value t71153 = listed({S37_37388, e_37389, h4_37390}); f4464(t71153, 0.092, ({ const Value t71152[] = {G.SHIRT2_3822}; call(tone3_37369, undefined, t71152, uint32_t(1)); }), tone3_37369, w_37372, c2_37366); });
Value f3_37391 = get(H6_37368, NM(201), SITE(44378));
(void)({ const Value t71155 = ({ const Value t71154[] = {(equal(f3_37391, Value(1.0)) ? TX(2532) : TX(2533))}; call(tone3_37369, undefined, t71154, uint32_t(1)); }); set(c2_37366, NM(27), t71155, SITE(44379)); t71155; });
(void)({ const Value t71157 = ({ const Value t71156[] = {G.DARK8_3826}; call(tone3_37369, undefined, t71156, uint32_t(1)); }); set(c2_37366, NM(178), t71157, SITE(44380)); t71157; });
(void)({ const double t71158 = w_37372; set(c2_37366, NM(182), Value(t71158), SITE(44381)); t71158; });
(void)({ const Value t71159 = c2_37366; invoke(t71159, NM(179), SITE(44382), nullptr, uint32_t(0)); });
if (equal(f3_37391, Value(1.0))) {
(void)({ const Value t71160 = c2_37366; ({ const Value t71161[] = {element(h4_37390, 0.0), add(element(h4_37390, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU56_3813)}; invoke(t71160, NM(180), SITE(44383), t71161, uint32_t(7)); }); });
} else {
if (equal(f3_37391, Value(2.0))) {
(void)({ const Value t71162 = c2_37366; ({ const Value t71163[] = {element(h4_37390, 0.0), add(element(h4_37390, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU56_3813)}; invoke(t71162, NM(180), SITE(44384), t71163, uint32_t(7)); }); });
} else {
if (equal(f3_37391, Value(3.0))) {
(void)({ const Value t71164 = c2_37366; ({ const Value t71165[] = {element(h4_37390, 0.0), add(element(h4_37390, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU56_3813)}; invoke(t71164, NM(180), SITE(44385), t71165, uint32_t(7)); }); });
} else {
(void)({ const Value t71166 = c2_37366; ({ const Value t71167[] = {element(h4_37390, 0.0), add(element(h4_37390, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_37371, NM(247), SITE(44386)))))), Value(0.0), Value(0.0), Value(G.TAU56_3813)}; invoke(t71166, NM(180), SITE(44387), t71167, uint32_t(7)); }); });
}
}
}
(void)({ const Value t71168 = c2_37366; invoke(t71168, NM(183), SITE(44388), nullptr, uint32_t(0)); });
(void)({ const Value t71169 = c2_37366; invoke(t71169, NM(181), SITE(44389), nullptr, uint32_t(0)); });
if (equal(f3_37391, Value(1.0))) {
{
(void)({ const double t71170 = (w_37372 * 0.7); set(c2_37366, NM(182), Value(t71170), SITE(44390)); t71170; });
(void)({ const Value t71171 = c2_37366; invoke(t71171, NM(179), SITE(44391), nullptr, uint32_t(0)); });
for (Walk t71172(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71172.next();) { Value i_37392 = t71172.now();
{
(void)({ const Value t71173 = c2_37366; ({ const Value t71174[] = {({ Value t71175 = element(h4_37390, 0.0); add(t71175, Value((num(i_37392) * 0.028))); }), add(element(h4_37390, 1.0), Value(0.05))}; invoke(t71173, NM(186), SITE(44392), t71174, uint32_t(2)); }); });
(void)({ const Value t71176 = c2_37366; ({ const Value t71177[] = {({ Value t71178 = element(h4_37390, 0.0); add(t71178, Value((num(i_37392) * 0.028))); }), add(element(h4_37390, 1.0), Value(0.085))}; invoke(t71176, NM(185), SITE(44393), t71177, uint32_t(2)); }); });
}
}
(void)({ const Value t71179 = c2_37366; invoke(t71179, NM(183), SITE(44394), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_37391, Value(3.0)) || equal(f3_37391, Value(0.0)))) {
{
(void)({ const double t71180 = (w_37372 * 0.7); set(c2_37366, NM(182), Value(t71180), SITE(44395)); t71180; });
(void)({ const Value t71181 = c2_37366; invoke(t71181, NM(179), SITE(44396), nullptr, uint32_t(0)); });
for (Walk t71182(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71182.next();) { Value i_37393 = t71182.now();
{
(void)({ const Value t71183 = c2_37366; ({ const Value t71184[] = {({ Value t71185 = element(h4_37390, 0.0); add(t71185, Value((num(i_37393) * 0.022))); }), add(element(h4_37390, 1.0), Value(0.075))}; invoke(t71183, NM(186), SITE(44397), t71184, uint32_t(2)); }); });
(void)({ const Value t71186 = c2_37366; ({ const Value t71187[] = {({ Value t71188 = element(h4_37390, 0.0); add(t71188, Value((num(i_37393) * 0.024))); }), add(element(h4_37390, 1.0), Value(0.125))}; invoke(t71186, NM(185), SITE(44398), t71187, uint32_t(2)); }); });
}
}
(void)({ const Value t71189 = c2_37366; invoke(t71189, NM(183), SITE(44399), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t71190 = c2_37366; invoke(t71190, NM(40), SITE(44400), nullptr, uint32_t(0)); });
return undefined;
}
// g 114324
Value f4491(Value pts3_37560, Value col_37561, Value tone3_37554, Value c2_37549, Value x_37550, double e_37558, Value y_37551, Value m3_37552) { 
(void)({ const Value t71608 = ({ const Value t71607[] = {col_37561}; call(tone3_37554, undefined, t71607, uint32_t(1)); }); set(c2_37549, NM(27), t71608, SITE(44708)); t71608; });
(void)({ const Value t71609 = c2_37549; invoke(t71609, NM(179), SITE(44709), nullptr, uint32_t(0)); });
(void)({ const Value t71610 = pts3_37560; ({ const Value t71611[] = {Value(function(w4492, "", 2, {c2_37549, x_37550, Value(e_37558), y_37551, m3_37552}, 2))}; invoke(t71610, NM(21), SITE(44710), t71611, uint32_t(1)); }); });
(void)({ const Value t71612 = c2_37549; invoke(t71612, NM(184), SITE(44711), nullptr, uint32_t(0)); });
(void)({ const Value t71613 = c2_37549; invoke(t71613, NM(181), SITE(44712), nullptr, uint32_t(0)); });
return undefined;
}
// function 114833
Value w4552(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_37946 = c.fn->held_()[0]; const Value A3_37941 = c.fn->held_()[1]; const Value K_37943 = c.fn->held_()[2]; const Value tone3_37948 = c.fn->held_()[3]; const Value line8_37947 = c.fn->held_()[4]; const Value st4_37942 = c.fn->held_()[5];  Value q2_37950 = c[0]; 
const Value t72293 = listOf(({ const Value t72292 = ({ Value t72291 = G.SIZES_3867; element(t72291, get(q2_37950, NM(163), SITE(45027))); }); truthy(t72292) ? t72292 : listed({Value(1.6), Value(2.1)}); })); Value w_37951 = element(t72293, 0.0); Value h4_37952 = element(t72293, 1.0); Value X_37953 = ({ Value t72294 = get(m3_37946, NM(78), SITE(45028)); add(t72294, get(q2_37950, NM(113), SITE(45029))); }); Value k_37954 = ({ const Value t72295 = get(q2_37950, NM(197), SITE(45030)); truthy(t72295) ? t72295 : Value(1.0); }); Value H6_37955 = ({ Value t72299 = ({ const Value t72296 = get(A3_37941, NM(4), SITE(45031)); ({ const Value t72297[] = {X_37953}; invoke(t72296, NM(42), SITE(45032), t72297, uint32_t(1)); }); }); add(t72299, ({ const Value t72298 = get(q2_37950, NM(8), SITE(45033)); truthy(t72298) ? t72298 : Value(0.0); })); });
return made(SHAPE(657), {glue({get(q2_37950, NM(163), SITE(45034)), get(q2_37950, NM(50), SITE(45035))}), X_37953, get(q2_37950, NM(142), SITE(45036)), Value(((num(w_37951) * num(k_37954)) * 1.15)), Value(((num(h4_37952) * num(k_37954)) * 1.1)), Value(0.2), H6_37955, Value(({ Value t72300 = get(q2_37950, NM(141), SITE(45037)); equal(t72300, ({ 0.0; undefined; })); })), X_37953, Value((30.0 - num(get(q2_37950, NM(142), SITE(45038))))), Value(function(w4553, "paint", 0, {q2_37950, K_37943, X_37953, A3_37941, tone3_37948, line8_37947, st4_37942}, 2))});
}
// function 118521
Value w4696(const Call& c) { (void)c;     Value v_38829 = c[0]; 
return Value((equal(v_38829, null) ? 0.0 : 1.0));
}
// function 119008
Value w4785(const Call& c) { (void)c;   const double tw_38983 = num(c.fn->held_()[0]); const double kE_38985 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double sideY_38982 = num(c.fn->held_()[3]); const double th2_38984 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]);  Value p_39327 = c[0]; 
return ({ Value t74882 = element(p_39327, 0.0); f4763(t74882, element(p_39327, 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// f3 119013
Value w4788(const Call& c) { (void)c;   const double kS_38981 = num(c.fn->held_()[0]); const double S37_38973 = num(c.fn->held_()[1]); const double sideY_38982 = num(c.fn->held_()[2]); const double TT_38975 = num(c.fn->held_()[3]);  Value p_39329 = c[0]; 
return ({ Value t74884 = element(p_39329, 2.0); f4762(t74884, element(p_39329, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); });
}
// function 119370
Value w4863(const Call& c) { (void)c;     Value v_39784 = c[0]; 
return Value((num(v_39784) * 0.001));
}
// rl 119605
Value f4906(Value P15_39986, Value kind3_39987, Value x_39988, double y_39989, double r_39990, Value rim4_39991, Value col_39992) { Globals& G = *now_; if (missing(rim4_39991)) rim4_39991 = TX(1523); 
(void)({ const Value t75306 = P15_39986; ({ const Value t75307[] = {({ const Value t75308[] = {x_39988, Value(y_39989), Value((r_39990 + 1.4))}; call(G.ov2_4004, undefined, t75308, uint32_t(3)); }), rim4_39991}; invoke(t75306, NM(126), SITE(46761), t75307, uint32_t(2)); }); });
(void)({ const Value t75309 = P15_39986; ({ const Value t75310[] = {({ const Value t75311[] = {x_39988, Value(y_39989), Value((r_39990 + 1.4))}; call(G.ov2_4004, undefined, t75311, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t75309, NM(569), SITE(46762), t75310, uint32_t(4)); }); });
Value e_39993 = ({ const Value t75312[] = {x_39988, Value(y_39989), Value(r_39990)}; call(G.ov2_4004, undefined, t75312, uint32_t(3)); });
(void)({ const Value t75313 = P15_39986; ({ const Value t75314[] = {kind3_39987, e_39993, col_39992}; invoke(t75313, NM(286), SITE(46763), t75314, uint32_t(3)); }); });
if (truthy(({ const Value t75315[] = {P15_39986}; call(G.dim12_4012, undefined, t75315, uint32_t(1)); }))) {
(void)({ const Value t75316 = P15_39986; ({ const Value t75317[] = {e_39993, Value((y_39989 - r_39990)), Value((y_39989 + r_39990)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75316, NM(1869), SITE(46764), t75317, uint32_t(4)); }); });
}
return undefined;
}
// function 119734
Value w4918(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40035 = c.fn->held_()[0]; const Value v_40036 = c.fn->held_()[1]; const double at15_40040 = num(c.fn->held_()[2]);   
(void)({ const Value t75530[] = {P15_40035, Value((num(element(v_40036, 1.0)) * 0.47)), add(element(v_40036, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_4014, undefined, t75530, uint32_t(5)); });
(void)f4896(P15_40035, Value(at15_40040), ({ const Value t75531[] = {element(v_40036, 0.0), element(v_40036, 2.0), Value(0.56)}; call(G.I_4001, undefined, t75531, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// hays 123161
Value f4953(Value P15_40218) { Globals& G = *now_; 
for (Walk t76179(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t76179.next();) { const Value t76180 = listOf(t76179.now()); Value y_40219 = element(t76180, 0.0); Value xs_40220 = element(t76180, 1.0);
for (Walk t76181(xs_40220); t76181.next();) { Value x_40221 = t76181.now();
for (Walk t76182(listed({Value((-1.0)), Value(1.0)})); t76182.next();) { Value s2_40222 = t76182.now();
{
double r_40223 = (less(y_40219, Value(200.0), 1) ? 46.0 : 58.0); double X_40224 = (num(s2_40222) * num(x_40221)); Value e_40225 = ({ const Value t76183[] = {Value(X_40224), Value((less(y_40219, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_40223), Value((less(y_40219, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov2_4004, undefined, t76183, uint32_t(4)); }); double Y_40226 = (less(y_40219, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t76184 = P15_40218; ({ const Value t76185[] = {e_40225, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t76184, NM(201), SITE(47140), t76185, uint32_t(2)); }); });
{ double i_40227 = 1.0;
for (; (i_40227 < 8.0); (i_40227 = (i_40227 + 1.0))) {
(void)({ const Value t76187 = P15_40218; ({ const Value t76188[] = {({ const Value t76189[] = {Value((X_40224 + (1.4 * std::sin((i_40227 * 2.0))))), Value((Y_40226 + (1.2 * std::cos((i_40227 * 3.0))))), Value(((r_40223 * i_40227) / 8.0))}; call(G.ov2_4004, undefined, t76189, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_40227) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t76187, NM(203), SITE(47141), t76188, uint32_t(4)); }); });
} }
{ double i_40228 = 0.0;
for (; (i_40228 < 34.0); (i_40228 = (i_40228 + 1.0))) {
{
Value a2_40229 = add(Value((i_40228 * 2.4)), y_40219); double q2_40230 = ((r_40223 * std::sqrt(((i_40228 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t76191 = P15_40218; ({ const Value t76192[] = {glue({TX(260), ({ const Value t76193[] = {Value((X_40224 + (q2_40230 * std::cos(num(a2_40229)))))}; call(G.N4_4000, undefined, t76193, uint32_t(1)); }), TX(1), ({ const Value t76194[] = {Value((Y_40226 + (q2_40230 * std::sin(num(a2_40229)))))}; call(G.N4_4000, undefined, t76194, uint32_t(1)); }), TX(2635), ({ const Value t76195[] = {Value((5.0 * std::sin((num(a2_40229) * 3.0))))}; call(G.N4_4000, undefined, t76195, uint32_t(1)); }), TX(1), ({ const Value t76196[] = {Value((4.0 * std::cos((num(a2_40229) * 5.0))))}; call(G.N4_4000, undefined, t76196, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_40228, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t76191, NM(203), SITE(47142), t76192, uint32_t(4)); }); });
}
} }
(void)({ const Value t76197 = P15_40218; ({ const Value t76198[] = {e_40225, Value((Y_40226 - r_40223)), Value((Y_40226 + r_40223)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t76197, NM(265), SITE(47143), t76198, uint32_t(4)); }); });
(void)({ const Value t76199 = P15_40218; ({ const Value t76200[] = {e_40225, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t76199, NM(203), SITE(47144), t76200, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t76201 = P15_40218; ({ const Value t76202[] = {TX(2636), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t76201, NM(569), SITE(47145), t76202, uint32_t(4)); }); });
return undefined;
}
// function 139623
Value w5016(const Call& c) { (void)c;     Value a2_40694 = c[0]; Value b2_40695 = c[1]; 
return Value(({ Value t77126 = get(b2_40695, NM(247), SITE(47752)); (num(t77126) - num(get(a2_40694, NM(247), SITE(47753)))); }));
}
// function 158167
Value w5234(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41931 = c.fn->held_()[0]; const Value s2_41929 = c.fn->held_()[1];  Value k2_41933 = c[0]; 
return Value(((({ Value t79628 = get(element(G.KITS_121, k2_41933), NM(6), SITE(49676)); equal(t79628, get(c2_41931, NM(140), SITE(49677))); }) && !truthy(element(f5213(s2_41929), k2_41933))) && f5214(s2_41929, k2_41933)));
}
// function 158335
Value w5258(const Call& c) { (void)c;   const Value c2_42006 = c.fn->held_()[0];  Value x_42008 = c[0]; 
return Value(!truthy(({ const Value t79904 = get(get(c2_42006, NM(477), SITE(49894)), NM(898), SITE(49895)); ({ const Value t79905[] = {get(x_42008, NM(50), SITE(49896))}; invoke(t79904, NM(305), SITE(49897), t79905, uint32_t(1)); }); })));
}
// hear2 159607
Value f5291(Value s2_42111, Box* ctx_42055, Box* n3_42054, Value D10_42053) { Globals& G = *now_; 
Value st4_42112 = get(s2_42111, NM(2060), SITE(50103));
if (!truthy(st4_42112)) {
return undefined;
}
Value x_42113 = f5303(s2_42111, n3_42054, D10_42053);
(void)({ const Value t80098 = TX(2); set(st4_42112, NM(1007), t80098, SITE(50104)); t80098; });
if (less(({ const Value t80099[] = {({ const Value t80100 = get(s2_42111, NM(136), SITE(50105)); truthy(t80100) ? t80100 : Value(1.0); }), get(x_42113, NM(1375), SITE(50106)), get(s2_42111, NM(2034), SITE(50107)), Value(77.0)}; call(G.hash_259, undefined, t80099, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_42114 = ({ const Value t80101 = G.TALK2_5015; ({ const Value t80102[] = {Value(function(w5292, "", 1, {st4_42112, x_42113}, 2))}; invoke(t80101, NM(53), SITE(50108), t80102, uint32_t(1)); }); });
if (!truthy(lengthOf(l_42114, SITE(50109)))) {
{
if (less(get(x_42113, NM(145), SITE(50110)), Value(40.0), 1)) {
(void)({ const Value t80103 = Value(array()); set(st4_42112, NM(1973), t80103, SITE(50111)); t80103; });
}
return undefined;
}
}
Value near13_42115 = ({ const Value t80104 = l_42114; ({ const Value t80105[] = {Value(function(w5293, "", 1, {}, 2))}; invoke(t80104, NM(53), SITE(50112), t80105, uint32_t(1)); }); }); Value from3_42116 = (truthy(({ const Value t80108 = lengthOf(near13_42115, SITE(50113)); !truthy(t80108) ? t80108 : Value(less(({ const Value t80106[] = {({ const Value t80107 = get(s2_42111, NM(136), SITE(50114)); truthy(t80107) ? t80107 : Value(1.0); }), get(x_42113, NM(1375), SITE(50115)), get(s2_42111, NM(2034), SITE(50116)), Value(78.0)}; call(G.hash_259, undefined, t80106, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_42115 : l_42114); Value t_42117 = element(from3_42116, std::floor(({ Value t80111 = ({ const Value t80109[] = {({ const Value t80110 = get(s2_42111, NM(136), SITE(50117)); truthy(t80110) ? t80110 : Value(1.0); }), get(x_42113, NM(1375), SITE(50118)), get(s2_42111, NM(2034), SITE(50119)), Value(79.0)}; call(G.hash_259, undefined, t80109, uint32_t(4)); }); (num(t80111) * num(lengthOf(from3_42116, SITE(50120)))); })));
(void)({ const Value t80112 = element(t_42117, 0.0); set(st4_42112, NM(1007), t80112, SITE(50121)); t80112; });
(void)({ const Value t80113 = get(st4_42112, NM(1973), SITE(50122)); ({ const Value t80114[] = {element(t_42117, 0.0)}; invoke(t80113, NM(2), SITE(50123), t80114, uint32_t(1)); }); });
return undefined;
}
Value w5291(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; return Value(f5291(c[0], ctx_42055, n3_42054, D10_42053)); }
// rnd4 159692
double f5321(Value s2_42195) { 
(void)({ const double t80270 = double(i32(num(add(get(s2_42195, NM(157), SITE(50282)), Value(1831565813.0)))) | i32(0.0)); set(s2_42195, NM(157), Value(t80270), SITE(50283)); t80270; });
double t_42196 = ({ double t80272 = ({ Value t80271 = get(s2_42195, NM(157), SITE(50284)); double(i32(num(t80271)) ^ i32(double(u32(num(get(s2_42195, NM(157), SITE(50285)))) >> (u32(15.0) & 31)))); }); Jimul(t80272, double(i32(1.0) | i32(num(get(s2_42195, NM(157), SITE(50286)))))); });
(void)(t_42196 = ({ double t80276 = ({ double t80275 = t_42196; (t80275 + ({ double t80274 = ({ double t80273 = t_42196; double(i32(t80273) ^ i32(double(u32(t_42196) >> (u32(7.0) & 31)))); }); Jimul(t80274, double(i32(61.0) | i32(t_42196))); })); }); double(i32(t80276) ^ i32(t_42196)); }));
return (double(u32(({ double t80277 = t_42196; double(i32(t80277) ^ i32(double(u32(t_42196) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 160694
Value w5421(const Call& c) { (void)c;   const Value what_42561 = c.fn->held_()[0];  Value x_42571 = c[0]; 
return Value(equal(get(x_42571, NM(201), SITE(51325)), what_42561));
}
// clear2 160696
Value f5422(Value p_42572, Value car3_42560) { 
return ({ const Value t81504 = ({ const Value t81502 = get(car3_42560, NM(1989), SITE(51326)); ({ const Value t81503[] = {Value(function(w5423, "", 1, {p_42572}, 2))}; invoke(t81502, NM(53), SITE(51327), t81503, uint32_t(1)); }); }); set(car3_42560, NM(1989), t81504, SITE(51328)); t81504; });
}
// winter2 162487
Value f5512(Value s2_42917, Value k_42918) { Globals& G = *now_; 
Value w_42919 = element(made(SHAPE(865), {Value(function(w5513, "work", 0, {s2_42917}, 2)), Value(function(w5514, "build", 0, {s2_42917}, 2)), Value(function(w5517, "south", 0, {s2_42917}, 2))}), k_42918);
(void)({ const Value t83085[] = {w_42919, TX(3678)}; call(G.need2_5215, undefined, t83085, uint32_t(2)); });
(void)call(w_42919, undefined, nullptr, uint32_t(0));
(void)({ const Value t83086 = null; set(s2_42917, NM(510), t83086, SITE(53011)); t83086; });
({ const Value t83087 = s2_42917; const Value t83089 = get(t83087, NM(421), SITE(53012)); const double t83090 = (num(t83089) + 1.0); set(t83087, NM(421), Value(t83090), SITE(53013)); t83090; });
(void)({ const double t83091 = 1.0; set(s2_42917, NM(1978), Value(t83091), SITE(53014)); t83091; });
(void)({ const Value t83092 = Value(object()); set(s2_42917, NM(2025), t83092, SITE(53015)); t83092; });
(void)({ const Value t83095 = ({ const Value t83093 = global(NM(51), SITE(53016)); ({ const Value t83094[] = {G.CLASSES_5075}; invoke(t83093, NM(468), SITE(53017), t83094, uint32_t(1)); }); }); ({ const Value t83096[] = {Value(function(w5519, "", 1, {s2_42917}, 2))}; invoke(t83095, NM(21), SITE(53018), t83096, uint32_t(1)); }); });
for (Keys t83097(get(s2_42917, NM(2027), SITE(53019))); t83097.next();) { Value id_42933 = t83097.now();
{
Value m3_42934 = element(get(s2_42917, NM(2027), SITE(53020)), id_42933);
(void)({ const Value t83098 = get(element(G.RIVALS_5092, id_42933), NM(2095), SITE(53021)); set(m3_42934, NM(2095), t83098, SITE(53022)); t83098; });
(void)({ const double t83099 = 0.0; set(m3_42934, NM(964), Value(t83099), SITE(53023)); t83099; });
(void)({ const double t83100 = 0.0; set(m3_42934, NM(2120), Value(t83100), SITE(53024)); t83100; });
(void)({ const double t83101 = 0.0; set(m3_42934, NM(2224), Value(t83101), SITE(53025)); t83101; });
(void)({ const double t83102 = Jmax(0.0, (num(get(m3_42934, NM(2118), SITE(53026))) - 1.0)); set(m3_42934, NM(2118), Value(t83102), SITE(53027)); t83102; });
}
}
(void)({ const double t83103 = Jmax(0.0, (num(get(s2_42917, NM(2104), SITE(53028))) - 1.0)); set(s2_42917, NM(2104), Value(t83103), SITE(53029)); t83103; });
(void)({ const double t83104 = 0.0; set(s2_42917, NM(2105), Value(t83104), SITE(53030)); t83104; });
(void)({ const Value t83105 = Value(array()); set(s2_42917, NM(2005), t83105, SITE(53031)); t83105; });
(void)({ const Value t83106 = Value(array()); set(s2_42917, NM(2004), t83106, SITE(53032)); t83106; });
(void)({ const double t83107 = 0.0; set(s2_42917, NM(2110), Value(t83107), SITE(53033)); t83107; });
for (Walk t83108(get(s2_42917, NM(1427), SITE(53034))); t83108.next();) { Value c2_42935 = t83108.now();
{
(void)({ const double t83109 = 0.0; set(c2_42935, NM(964), Value(t83109), SITE(53035)); t83109; });
(void)({ const Value t83110 = null; set(c2_42935, NM(1955), t83110, SITE(53036)); t83110; });
(void)eraseName(c2_42935, NM(2160));
if (truthy(({ const Value t83111 = get(c2_42935, NM(1992), SITE(53037)); !truthy(t83111) ? t83111 : Value(!equal(get(get(c2_42935, NM(1992), SITE(53038)), NM(115), SITE(53039)), TX(2825))); }))) {
(void)({ Value t83113 = get(c2_42935, NM(1992), SITE(53042)); ({ const double t83112 = Jmax(1.0, num(get(get(c2_42935, NM(1992), SITE(53040)), NM(12), SITE(53041)))); set(t83113, NM(12), Value(t83112), SITE(53043)); t83112; }); });
}
}
}
for (Walk t83114(({ const Value t83115 = global(NM(51), SITE(53044)); ({ const Value t83116[] = {get(s2_42917, NM(2003), SITE(53045))}; invoke(t83115, NM(468), SITE(53046), t83116, uint32_t(1)); }); })); t83114.next();) { Value x_42936 = t83114.now();
if (truthy(({ const Value t83119 = ({ const Value t83117 = x_42936; ({ const Value t83118[] = {TX(2866)}; invoke(t83117, NM(379), SITE(53047), t83118, uint32_t(1)); }); }); !truthy(t83119) ? t83119 : Value(!equal(x_42936, TX(3679))); }))) {
(void)eraseAt(get(s2_42917, NM(2003), SITE(53048)), x_42936);
}
}
(void)f5392(s2_42917);
(void)({ const Value t83120[] = {s2_42917, glue({TX(3680), get(s2_42917, NM(421), SITE(53049)), TX(2845), ({ const Value t83121[] = {s2_42917, TX(2794), listed({TX(3681), TX(3682), TX(3683)})}; call(G.say3_5037, undefined, t83121, uint32_t(3)); })})}; call(G.note_5105, undefined, t83120, uint32_t(2)); });
return undefined;
}
// function 163486
Value w5586(const Call& c) { (void)c;   const Value d_43121 = c.fn->held_()[0];  Value q2_43133 = c[0]; 
return Value(double(i32((num(q2_43133) * (0.22 + (0.78 * num(d_43121))))) | i32(0.0)));
}
// function 163685
Value w5611(const Call& c) { (void)c;   const Value u_43252 = c.fn->held_()[0]; const Value v_43253 = c.fn->held_()[1]; const Value n3_43255 = c.fn->held_()[2]; const Value s2_43202 = c.fn->held_()[3];  Value p3_43256 = c[0]; 
(void)({ const Value t84049 = p3_43256; ({ const Value t84050[] = {Value(0.0), Value(0.0), u_43252, v_43253, TX(3911)}; invoke(t84049, NM(157), SITE(53735), t84050, uint32_t(5)); }); });
(void)({ const Value t84051 = p3_43256; ({ const Value t84052[] = {Value(0.01), Value(0.014), Value((num(u_43252) - 0.02)), Value((num(v_43253) - 0.024)), element(listed({TX(3912), TX(3913), TX(3786)}), n3_43255), Value(0.0)}; invoke(t84051, NM(157), SITE(53736), t84052, uint32_t(6)); }); });
(void)({ const Value t84053 = p3_43256; ({ const Value t84054[] = {((equal(n3_43255, Value(0.0)) && !looseEqual(get(s2_43202, NM(2250), SITE(53738)), null)) ? get(s2_43202, NM(2250), SITE(53737)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_43255)), Value(0.05), Value(0.03), Value((truthy(n3_43255) ? 0.024 : 0.032)), made(SHAPE(872), {Value(1.0), Value(0.0)})}; invoke(t84053, NM(970), SITE(53739), t84054, uint32_t(5)); }); });
if ((!truthy(n3_43255) && !looseEqual(get(s2_43202, NM(2250), SITE(53740)), null))) {
{
(void)({ const Value t84055 = p3_43256; ({ const Value t84056[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3914), Value(0.016)}; invoke(t84055, NM(203), SITE(53741), t84056, uint32_t(3)); }); });
(void)({ const Value t84057 = p3_43256; ({ const Value t84058[] = {Value(0.035), Value(0.088), Value(0.011), TX(3915), Value(0.0)}; invoke(t84057, NM(142), SITE(53742), t84058, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163704
Value w5619(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43265 = c[0]; 
(void)({ const Value t84074 = p3_43265; ({ const Value t84075[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3923)}; invoke(t84074, NM(157), SITE(53749), t84075, uint32_t(5)); }); });
(void)({ const Value t84076 = p3_43265; ({ const Value t84077[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3924), Value(0.0)}; invoke(t84076, NM(157), SITE(53750), t84077, uint32_t(6)); }); });
(void)({ const Value t84078 = p3_43265; ({ const Value t84079[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(884), {G.INK9_5316, TX(3925)})}; invoke(t84078, NM(970), SITE(53751), t84079, uint32_t(5)); }); });
(void)({ const Value t84080 = p3_43265; ({ const Value t84081[] = {TX(3926), Value(0.0), Value((-0.54)), Value(0.1), TX(3906)}; invoke(t84080, NM(152), SITE(53752), t84081, uint32_t(5)); }); });
(void)({ const Value t84082 = p3_43265; ({ const Value t84083[] = {TX(3927), Value(0.0), Value((-0.62)), Value(0.055), TX(3906), TX(11), Value(500.0)}; invoke(t84082, NM(152), SITE(53753), t84083, uint32_t(7)); }); });
(void)({ const Value t84084 = p3_43265; ({ const Value t84085[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3885), Value(0.0)}; invoke(t84084, NM(253), SITE(53754), t84085, uint32_t(3)); }); });
return undefined;
}
// function 163727
Value w5625(const Call& c) { (void)c;     Value p2_43271 = c[0]; 
(void)({ const Value t84102 = p2_43271; ({ const Value t84103[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84102, NM(340), SITE(53764), t84103, uint32_t(3)); }); });
(void)({ const Value t84104 = p2_43271; ({ const Value t84105[] = {Value(0.32), Value(0.0), Value(function(w5626, "", 1, {}, 2))}; invoke(t84104, NM(457), SITE(53765), t84105, uint32_t(3)); }); });
return undefined;
}
// function 164741
Value w5713(const Call& c) { (void)c;     Value q2_43598 = c[0]; 
return listed({get(q2_43598, NM(50), SITE(54169)), q2_43598});
}
// inG 165876
bool f5801(Value a2_43928, Value y_43929, double E2_43925, double W9_43901) { 
return (less(y_43929, Value(E2_43925), 0) || less(y_43929, Value(((E2_43925 + (((W9_43901 / 2.0) - std::fabs((num(a2_43928) - (W9_43901 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 166689
Value w5851(const Call& c) { (void)c;   const Value s2_44038 = c.fn->held_()[0];  Value p3_44095 = c[0]; 
(void)({ Value t86280 = ({ const Value t86279 = get(s2_44038, NM(2249), SITE(54978)); !t86279.none() ? t86279 : Value(0.0); }); f5572(p3_44095, t86280, made(SHAPE(925), {get(s2_44038, NM(2298), SITE(54979))})); });
return undefined;
}
// function 166827
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44146 = c.fn->held_()[0];  Value p3_44149 = c[0]; 
return ({ const Value t86491[] = {p3_44149, q2_44146}; call(G.box4_1790, undefined, t86491, uint32_t(2)); });
}
// function 168698
Value w6139(const Call& c) { (void)c;   const double hx7_44998 = num(c.fn->held_()[0]); const Value hy2_44999 = c.fn->held_()[1]; const Value c2_44980 = c.fn->held_()[2]; const double tilt2_44997 = num(c.fn->held_()[3]); const Value d_44982 = c.fn->held_()[4]; const Value G17_44981 = c.fn->held_()[5];  Value p_45006 = c[0]; 
(void)({ const Value t88214 = p_45006; ({ const Value t88215[] = {Value(hx7_44998), hy2_44999, Value(function(w6140, "", 1, {c2_44980}, 2)), Value(((tilt2_44997 * num(d_44982)) * 1.75)), Value(1.0)}; invoke(t88214, NM(457), SITE(56156), t88215, uint32_t(5)); }); });
if ((tilt2_44997 > 0.8)) {
{
double a2_45008 = (hx7_44998 - (num(d_44982) * 0.13)); double y_45009 = (num(hy2_44999) - 0.03);
(void)({ const Value t88216 = p_45006; ({ const Value t88217[] = {listed({listed({Value(a2_45008), Value(y_45009)}), listed({Value((a2_45008 - (num(d_44982) * 0.03))), Value((num(get(G17_44981, NM(2256), SITE(56157))) - 0.12))})}), TX(4586), Value(0.014)}; invoke(t88216, NM(203), SITE(56158), t88217, uint32_t(3)); }); });
}
}
return undefined;
}
// at15 169742
Value f6224(double k_45340, Value v_45341, Value s2_45342) { 
return (truthy(Jmod(k_45340, 2.0)) ? Value((((k_45340 + 1.0) * num(s2_45342)) - num(v_45341))) : add(Value((k_45340 * num(s2_45342))), v_45341));
}
// function 171530
Value w6273(const Call& c) { (void)c;   const Value q2_45568 = c.fn->held_()[0];  Value o2_45572 = c[0]; 
return Value(({ Value t89250 = get(o2_45572, NM(50), SITE(56863)); equal(t89250, get(q2_45568, NM(50), SITE(56864))); }));
}
// function 171596
Value w6290(const Call& c) { (void)c;   const Value a2_45608 = c.fn->held_()[0]; const Value t_45616 = c.fn->held_()[1];  const Value t89300 = listOf(c[0]); Value w_45619 = element(t89300, 0.0); Value q2_45620 = element(t89300, 1.0); Value n3_45621 = c[1]; 
return ({ Obj* t89301 = object(6); t89301->put(NM(949), w_45619); t89301->put(NM(7), add(a2_45608, q2_45620)); t89301->put(NM(144), Value((-1.0))); t89301->put(NM(143), (less(t_45616, Value(1.6), 0) ? TX(1045) : element(listed({TX(1078), TX(910), TX(1063)}), n3_45621))); t89301->put(NM(152), add(t_45616, Value((num(n3_45621) * 0.3)))); copyInto(t89301, (equal(n3_45621, Value(1.0)) ? made(SHAPE(501), {Value(1.0)}) : Value(0.0))); Value{t89301}; });
}
// function 171962
Value w6330(const Call& c) { (void)c;   const Value f3_45764 = c.fn->held_()[0];  Value o_45770 = c[0]; 
return Value(({ Value t89541 = get(o_45770, NM(50), SITE(57107)); equal(t89541, get(f3_45764, NM(50), SITE(57108))); }));
}
// at15 180334
Value f6400(Value e_46076, Value el2_46069, Value key7_46070, Box* box10_46072, Value set8_46073) { Globals& G = *now_; 
Value r_46077 = ({ const Value t90500 = el2_46069; invoke(t90500, NM(11), SITE(58028), nullptr, uint32_t(0)); }); Value low9_46078 = call(G.unseen_6063, undefined, nullptr, uint32_t(0)); Value y12_46079 = (truthy(low9_46078) ? Value(({ Value t90501 = global(NM(10), SITE(58029)); (num(t90501) - G.LOW16_6060); })) : get(r_46077, NM(1946), SITE(58030))); Value h4_46080 = (truthy(low9_46078) ? Value(({ Value t90502 = call(G.far6_6062, undefined, nullptr, uint32_t(0)); (num(t90502) - G.LOW16_6060); })) : get(r_46077, NM(42), SITE(58031)));
if (equal(key7_46070, TX(4894))) {
(void)f6404(Value(({ Value t90504 = get(e_46076, NM(2420), SITE(58032)); less(t90504, Value(((truthy(box10_46072->v) ? ({ Value t90503 = get(r_46077, NM(13), SITE(58033)); Jmin(num(t90503), (num(y12_46079) - num(h4_46080))); }) : (num(y12_46079) - num(h4_46080))) - 14.0)), 0); })));
}
(void)f6399(Value(Jmax(0.06, Jmin(1.0, ({ double t90505 = (num(y12_46079) - num(get(e_46076, NM(2420), SITE(58034)))); (t90505 / (num(h4_46080) - G.TOP12_6059)); })))), key7_46070, el2_46069);
return undefined;
}
// sitIn 181866
Value f6427() { Globals& G = *now_; 
if (!G.shut2_6023) {
return undefined;
}
(void)({ const Value t90918 = G.tour_6259; invoke(t90918, NM(127), SITE(58471), nullptr, uint32_t(0)); });
(void)(G.shut2_6023 = truthy((G.inD_6263 = Value(false))));
(void)({ const Value t90919 = get(G.body2_5982, NM(18), SITE(58472)); ({ const Value t90920[] = {TX(71)}; invoke(t90919, NM(2442), SITE(58473), t90920, uint32_t(1)); }); });
return undefined;
}
// getItem 13
Value w6468(const Call& c) { (void)c;      
return null;
}
// function 441
Value w6518(const Call& c) { (void)c;   const Value k_46369 = c.fn->held_()[0]; const Value d_46368 = c.fn->held_()[1];  Value m3_46370 = c[0]; Value r_46371 = c[1]; Value i_46372 = c[2]; 
Value v_46373 = (truthy(k_46369) ? element(get(d_46368, NM(1), SITE(60040)), i_46372) : Value((((num(element(get(d_46368, NM(1), SITE(60041)), i_46372)) * num(r_46371)) * M_PI) / 30000.0)));
return (less(v_46373, element(m3_46370, 1.0), 1) ? listed({Value((Jround((num(r_46371) / 10.0)) * 10.0)), v_46373}) : m3_46370);
}
// flank 876
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value w_46634 = c[0]; 
return (truthy(get(G.HUD_66, NM(248), SITE(60489))) ? Value(0.0) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? call(G.slim_72, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_62, NM(2428), SITE(60488))) ? ({ const Value t92841[] = {Value((num(w_46634) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t92841, uint32_t(3)); }) : (truthy(({ const Value t92843 = get(G.low_63, NM(2428), SITE(60487)); !truthy(t92843) ? t92843 : call(G.there_64, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t92842[] = {Value((num(w_46634) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92842, uint32_t(3)); }) : Value(0.0)))));
}
// function 919
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46651 = c.fn->held_()[0]; const Value all6_46652 = c.fn->held_()[1];  Value k_46659 = c[0]; 
bool na_46660 = (equal(k_46659, TX(2569)) && equal(get(car3_46651, NM(2097), SITE(60561)), TX(975))); Value c2_46661 = element(all6_46652, (equal(k_46659, TX(2569)) ? (na_46660 ? TX(1313) : TX(4982)) : k_46659));
if (!truthy(c2_46661)) {
return null;
}
Value o_46662 = ({ Arr* t92927 = array(1); spread(t92927, c2_46661); Value{t92927}; });
(void)({ const Value t92928 = (na_46660 ? TX(5140) : element(G.SIDE_107, k_46659)); put(o_46662, Value(1.0), t92928); t92928; });
return o_46662;
}
// function 1056
Value w6619(const Call& c) { (void)c;   const double dot3_46769 = num(c.fn->held_()[0]); const double minus_46770 = num(c.fn->held_()[1]); const double n3_46768 = num(c.fn->held_()[2]); const double fs_46763 = num(c.fn->held_()[3]); const Value cw_46759 = c.fn->held_()[4]; const Value x_46753 = c.fn->held_()[5];  const Value t93131 = listOf(c[0]); Value unit3_46771 = element(t93131, 2.0); Value dec_46772 = element(t93131, 3.0); Value top3_46773 = element(t93131, 4.0); Value t93132 = element(t93131, 7.0); if (t93132.undef()) t93132 = Value(0.0); Value low9_46774 = t93132; 

return Value(Jmin(fs_46763, ({ double t93136 = ((num(cw_46759) - num(get(({ const Value t93133 = x_46753; ({ const Value t93134[] = {unit3_46771}; invoke(t93133, NM(28), SITE(60819), t93134, uint32_t(1)); }); }), NM(29), SITE(60820)))) - 11.0); (t93136 / ({ Value t93135 = f6620(top3_46773, dec_46772, dot3_46769, minus_46770, n3_46768); Jmax(num(t93135), num(f6620(low9_46774, dec_46772, dot3_46769, minus_46770, n3_46768))); })); })));
}
// X 1287
double f6647(double i_46944, double a2_46928, double b_46929, Value w_46925) { 
return (((i_46944 - a2_46928) / ((b_46929 - 1.0) - a2_46928)) * num(w_46925));
}
// wide4 1473
double f6679(Value s2_47113, Value st4_47096, Value r_47089, Value fit4_47101, double H6_47107) { 
Value e_47114 = ({ const Value t93746 = get(st4_47096, NM(4), SITE(61335)); !t93746.none() ? t93746 : Value(0.6); }); Value g_47115 = ({ const Value t93747 = get(st4_47096, NM(329), SITE(61336)); !t93747.none() ? t93747 : Value(0.24); });
Value w_47116 = Value((-num(g_47115)));
for (Walk t93748(s2_47113); t93748.next();) { Value c2_47117 = t93748.now();
(void)(w_47116 = ({ Value t93750 = w_47116; add(t93750, add(((equal(c2_47117, TX(4678)) && less(({ const Value t93749 = get(st4_47096, NM(157), SITE(61337)); !t93749.none() ? t93749 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_47114) * 0.62)) : e_47114), g_47115)); }));
}
return ({ double t93753 = (num(r_47089) * num(fit4_47101)); Jmin(t93753, (num(({ Value t93752 = w_47116; add(t93752, ({ const Value t93751 = get(st4_47096, NM(152), SITE(61338)); !t93751.none() ? t93751 : Value(0.14); })); })) * H6_47107)); });
}
// function 1544
Value w6688(const Call& c) { (void)c;   const Value p_47163 = c.fn->held_()[0];  Value f3_47168 = c[0]; Value i_47169 = c[1]; 
return ({ const Value t93838 = p_47163; ({ const Value t93839[] = {Value(((num(i_47169) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_47168, TX(5281)}; invoke(t93838, NM(2586), SITE(61386), t93839, uint32_t(7)); }); });
}
// live 2679
Value w6774(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47039 = c.fn->held_()[0]; const Value volt2_47043 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value SANS3_47049 = c.fn->held_()[6]; const Value TOP13_47057 = c.fn->held_()[7]; const Value bodyOf3_47047 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_47755 = c[0]; Value S37_47756 = c[1]; Value D10_47757 = c[2]; Value v_47758 = c[3]; 
Value t_47759 = get(v_47758, NM(152), SITE(62359)); Value N8_47760 = TX(5675); Value hub2_47761 = TX(5676);
(void)({ const Value t95505 = listed({({ const Value t95501[] = {t_47759}; call(oilT2_47039, undefined, t95501, uint32_t(1)); }), ({ const Value t95502[] = {t_47759}; call(volt2_47043, undefined, t95502, uint32_t(1)); }), ({ const Value t95503[] = {t_47759}; call(water5_47040, undefined, t95503, uint32_t(1)); }), ({ const Value t95504[] = {t_47759, D10_47757}; call(fuel2_47041, undefined, t95504, uint32_t(2)); })}); ({ const Value t95506[] = {Value(function(w6775, "", 2, {p_47755, clk2_47035, clamp54_47037, N8_47760, hub2_47761, self}, 2))}; invoke(t95505, NM(21), SITE(62360), t95506, uint32_t(1)); }); });
(void)({ const Value t95507 = p_47755; ({ const Value t95508[] = {get(v_47758, NM(38), SITE(62361)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t95509 = v_47758; ({ const Value t95510[] = {TX(5675), TX(5677)}; invoke(t95509, NM(268), SITE(62362), t95510, uint32_t(2)); }); }), ({ Obj* t95511 = object(2); copyInto(t95511, SANS3_47049); t95511->put(NM(2432), Value(14.0)); Value{t95511}; })}; invoke(t95507, NM(2580), SITE(62363), t95508, uint32_t(6)); }); });
(void)({ const Value t95512 = p_47755; ({ const Value t95513[] = {get(v_47758, NM(940), SITE(62364)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t95514 = v_47758; ({ const Value t95515[] = {TX(5675), TX(5677)}; invoke(t95514, NM(268), SITE(62365), t95515, uint32_t(2)); }); }), ({ Obj* t95516 = object(2); copyInto(t95516, SANS3_47049); t95516->put(NM(2432), Value(32.0)); Value{t95516}; })}; invoke(t95512, NM(2580), SITE(62366), t95513, uint32_t(6)); }); });
for (Walk t95517(listed({listed({Value(66.0), ({ const Value t95519[] = {Value(((-128.0) + (254.0 * num(f6677(v_47758, f6673(D10_47757, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95519, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t95520 = p_47755; ({ const Value t95521[] = {S37_47756, get(v_47758, NM(0), SITE(62367))}; invoke(t95520, NM(1421), SITE(62368), t95521, uint32_t(2)); }); })})})); t95517.next();) { const Value t95518 = listOf(t95517.now()); Value X_47767 = element(t95518, 0.0); Value w_47768 = element(t95518, 1.0);
{
(void)({ const Value t95522 = p_47755; ({ const Value t95523[] = {X_47767, Value(6.0), w_47768, TX(5309), Value(48.0), Value(3.0), N8_47760, Value(0.0)}; invoke(t95522, NM(593), SITE(62369), t95523, uint32_t(8)); }); });
(void)({ const Value t95524 = p_47755; ({ const Value t95525[] = {X_47767, Value(6.0), Value(7.4), hub2_47761}; invoke(t95524, NM(261), SITE(62370), t95525, uint32_t(4)); }); });
(void)({ const Value t95526 = p_47755; ({ const Value t95527[] = {X_47767, Value(6.0), Value(7.4), Value(1.0), TX(5678)}; invoke(t95526, NM(48), SITE(62371), t95527, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3171
Value w6817(const Call& c) { (void)c;   const Value p_48073 = c.fn->held_()[0];  const Value t96295 = listOf(c[0]); Value c2_48084 = element(t96295, 0.0); Value on13_48085 = element(t96295, 1.0); Value i_48086 = c[1]; 
return ({ const Value t96296 = p_48073; ({ const Value t96297[] = {Value(((-20.0) + (num(i_48086) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48085) ? c2_48084 : TX(5282))}; invoke(t96296, NM(112), SITE(62806), t96297, uint32_t(6)); }); });
}
// function 6938
Value w7146(const Call& c) { (void)c;   const double m3_49856 = num(c.fn->held_()[0]);  Value n3_49857 = c[0]; 
return Value(Jround(((9.0 * num(n3_49857)) / m3_49856)));
}
// function 7151
Value w7159(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_49933 = c.fn->held_()[0]; const Value at15_49939 = c.fn->held_()[1]; const double y_49937 = num(c.fn->held_()[2]); const double w_49935 = num(c.fn->held_()[3]);  const Value t101157 = listOf(c[0]); Value name_49940 = element(t101157, 0.0); Value v_49941 = element(t101157, 1.0); Value i_49942 = c[1]; 
if (less(v_49941, Value(99.5), 0)) {
(void)({ const Value t101158 = self; ({ const Value t101159[] = {x_49933, name_49940, element(at15_49939, i_49942), Value(y_49937), Value(w_49935), v_49941}; invoke(t101158, NM(155), SITE(66216), t101159, uint32_t(6)); }); });
}
return undefined;
}
// v 7348
Value w7190(const Call& c) { Globals& G = *now_; (void)c;     Value t_50063 = c[0]; 
return Value(({ double t101398 = std::fabs(num(({ const Value t101397 = get(t_50063, NM(1904), SITE(66459)); truthy(t101397) ? t101397 : Value(0.0); }))); (t101398 * num(get(G.U_21, NM(163), SITE(66460)))); }));
}
// on 7655
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value p_50216 = c[0]; Value v_50217 = c[1]; 
(void)({ const Value t101633[] = {p_50216, v_50217, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4152), TX(6461), Value(2.9)}; call(G.TEMPS_207, undefined, t101633, uint32_t(8)); });
return undefined;
}
// norm 7826
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value i_50253 = c[0]; 
Value P15_50254 = element(G.PANELS_215, i_50253);
if (!truthy(P15_50254)) {
return Value(array());
}
const Value t101715 = P15_50254; needObject(t101715); Value list5_50255 = get(t101715, NM(75), SITE(66714)); Value look7_50256 = restOf(t101715, {NM(75)});
return ({ const Value t101716 = list5_50255; ({ const Value t101717[] = {Value(function(w7230, "", 1, {look7_50256}, 2))}; invoke(t101716, NM(16), SITE(66715), t101717, uint32_t(1)); }); });
}
// noise 8875
Value w7384(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_50862 = c[0]; Value k_50863 = c[1]; Value x_50864 = c[2]; 
double i_50865 = std::floor(num(x_50864));
return Value(((num(({ const Value t103345[] = {({ const Value t103346[] = {seed2_50862, k_50863, Value(i_50865)}; call(G.hash_259, undefined, t103346, uint32_t(3)); }), ({ const Value t103347[] = {seed2_50862, k_50863, Value((i_50865 + 1.0))}; call(G.hash_259, undefined, t103347, uint32_t(3)); }), ({ const Value t103348[] = {Value((num(x_50864) - i_50865))}; call(G.S2_257, undefined, t103348, uint32_t(1)); })}; call(G.mix3_256, undefined, t103345, uint32_t(3)); })) * 2.0) - 1.0));
}
// letter 9590
Value w7445(const Call& c) { (void)c;     Value s2_51328 = c[0]; 
return glue({TX(6558), s2_51328, TX(6559)});
}
// rings 10440
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_51529 = c[0]; 
return ({ Value t104466 = G.RINGS_420; element(t104466, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_51529) / 1.6))))); });
}
// function 11988
Value w7586(const Call& c) { (void)c;   const Value n3_51797 = c.fn->held_()[0]; const Value q2_51796 = c.fn->held_()[1];  Value o_51798 = c[0]; Value m3_51799 = c[1]; 
return Value((((less(m3_51799, n3_51797, 0) && ({ double t104871 = std::fabs(({ Value t104869 = get(o_51798, NM(78), SITE(69433)); (num(t104869) - num(get(q2_51796, NM(78), SITE(69434)))); })); (t104871 < (num(({ Value t104870 = get(o_51798, NM(370), SITE(69435)); add(t104870, get(q2_51796, NM(370), SITE(69436))); })) * 1.1)); })) && ({ Value t104872 = get(o_51798, NM(217), SITE(69437)); less(t104872, Value((num(get(q2_51796, NM(362), SITE(69438))) * 1.25)), 0); })) && ({ Value t104873 = get(q2_51796, NM(217), SITE(69439)); less(t104873, Value((num(get(o_51798, NM(362), SITE(69440))) * 1.25)), 0); })));
}
// function 14011
Value w7777(const Call& c) { (void)c;      
return Value(4.97);
}
// function 14328
Value w7830(const Call& c) { (void)c;     Value y_53061 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_53061) - 3.9) * 1.02))), y_53061}), listed({Value((14.9 - ((num(y_53061) - 3.9) * 1.02))), y_53061})});
}
// function 17676
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value K_54662 = c[0]; Value i_54663 = c[1]; Value T5_54664 = c[2]; 
Value P15_54665 = f139(K_54662, T5_54664, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t113063 = T5_54664; ({ const Value t113064[] = {Value(1.0)}; invoke(t113063, NM(157), SITE(74853), t113064, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54666 = (less(({ const Value t113065 = T5_54664; ({ const Value t113066[] = {Value(2.0)}; invoke(t113065, NM(157), SITE(74854), t113066, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_461 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t113067(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t113069 = T5_54664; ({ const Value t113070[] = {Value(3.0)}; invoke(t113069, NM(157), SITE(74855), t113070, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t113071 = T5_54664; ({ const Value t113072[] = {Value(4.0)}; invoke(t113071, NM(157), SITE(74856), t113072, uint32_t(1)); }); }))))), Value(5.6)})})); t113067.next();) { const Value t113068 = listOf(t113067.now()); Value a2_54667 = element(t113068, 0.0); Value h4_54668 = element(t113068, 1.0); Value w_54669 = element(t113068, 2.0);
{
(void)({ const Value t113073 = P15_54665; ({ const Value t113074[] = {Value((num(a2_54667) - (num(w_54669) / 2.0))), Value(0.0), w_54669, h4_54668, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_54669) * 0.62))}; invoke(t113073, NM(284), SITE(74857), t113074, uint32_t(6)); }); });
(void)({ const Value t113075 = P15_54665; ({ const Value t113076[] = {Value((num(a2_54667) - (num(w_54669) * 0.33))), Value((num(h4_54668) - 3.0)), Value((num(w_54669) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t113075, NM(112), SITE(74858), t113076, uint32_t(6)); }); });
(void)({ const Value t113077 = P15_54665; ({ const Value t113078[] = {a2_54667, add(h4_54668, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t113077, NM(286), SITE(74859), t113078, uint32_t(6)); }); });
}
}
(void)({ const Value t113079 = P15_54665; ({ const Value t113080[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t113081 = T5_54664; ({ const Value t113082[] = {Value(4.0)}; invoke(t113081, NM(157), SITE(74860), t113082, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t113079, NM(289), SITE(74861), t113080, uint32_t(7)); }); });
for (Walk t113083(listed({Value(30.0), Value(38.0)})); t113083.next();) { Value a2_54670 = t113083.now();
{
(void)({ const Value t113084 = P15_54665; ({ const Value t113085[] = {a2_54670, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t113084, NM(284), SITE(74862), t113085, uint32_t(5)); }); });
(void)({ const Value t113086 = P15_54665; ({ const Value t113087[] = {add(a2_54670, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t113086, NM(277), SITE(74863), t113087, uint32_t(5)); }); });
}
}
{ double e_54671 = 0.0;
for (; (e_54671 < 6.0); (e_54671 = (e_54671 + 1.0))) {
{
double a2_54672 = ((-62.0) + (e_54671 * 11.4));
(void)({ const Value t113089 = P15_54665; ({ const Value t113090[] = {listed({listed({Value(a2_54672), Value(9.6)}), listed({Value(a2_54672), Value(15.0)}), listed({Value((a2_54672 + 11.4)), Value(9.6)})}), ({ const Value t113091 = P15_54665; ({ const Value t113092[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t113091, NM(278), SITE(74864), t113092, uint32_t(1)); }); })}; invoke(t113089, NM(274), SITE(74865), t113090, uint32_t(2)); }); });
(void)({ const Value t113093 = P15_54665; ({ const Value t113094[] = {Value((a2_54672 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t113093, NM(112), SITE(74866), t113094, uint32_t(6)); }); });
}
} }
(void)({ const Value t113095 = P15_54665; ({ const Value t113096[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_54666}; invoke(t113095, NM(112), SITE(74867), t113096, uint32_t(5)); }); });
(void)({ const Value t113097 = P15_54665; ({ const Value t113098[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_54663, NM(136), SITE(74868)), made(SHAPE(1290), {Value(0.95)})}; invoke(t113097, NM(283), SITE(74869), t113098, uint32_t(10)); }); });
(void)({ const Value t113099 = P15_54665; ({ const Value t113100[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t113099, NM(112), SITE(74870), t113100, uint32_t(5)); }); });
(void)({ const Value t113101 = P15_54665; ({ const Value t113102[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_54666}; invoke(t113101, NM(112), SITE(74871), t113102, uint32_t(5)); }); });
(void)({ const Value t113103 = P15_54665; ({ const Value t113104[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t113103, NM(112), SITE(74872), t113104, uint32_t(5)); }); });
(void)({ const Value t113105 = P15_54665; ({ const Value t113106[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_54663, NM(136), SITE(74873)), Value(2.0))}; invoke(t113105, NM(283), SITE(74874), t113106, uint32_t(9)); }); });
(void)({ const Value t113107 = P15_54665; ({ const Value t113108[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_54664, NM(264), SITE(74875))))))}; invoke(t113107, NM(275), SITE(74876), t113108, uint32_t(3)); }); });
(void)({ const Value t113109 = P15_54665; ({ const Value t113110[] = {({ const Value t113111 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t113112[] = {Value(function(w8050, "", 1, {}, 2))}; invoke(t113111, NM(16), SITE(74877), t113112, uint32_t(1)); }); }), get(P15_54665, NM(268), SITE(74878)), Value(0.6)}; invoke(t113109, NM(275), SITE(74879), t113110, uint32_t(3)); }); });
for (Walk t113113(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t113113.next();) { Value a2_54674 = t113113.now();
(void)({ const Value t113114 = P15_54665; ({ const Value t113115[] = {a2_54674, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t113114, NM(286), SITE(74880), t113115, uint32_t(5)); }); });
}
return undefined;
}
// function 17811
Value w8070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_54787 = c.fn->held_()[0];  Value _2_54788 = c[0]; Value e_54789 = c[1]; 
double a2_54790 = ({ double t113316 = (num(e_54789) / 30.0); (t113316 * G.TAU7_457); }); double r_54791 = ({ double t113321 = ({ double t113319 = (0.86 + ({ double t113318 = (0.14 * std::sin(((a2_54790 * 3.0) + (num(s2_54787) * 1.9)))); (t113318 * num(({ const Value t113317[] = {s2_54787, Value(41.0)}; call(G.hash_259, undefined, t113317, uint32_t(2)); }))); })); (t113319 + (0.1 * std::fabs(std::sin(num(add(Value((a2_54790 * 5.5)), s2_54787)))))); }); (t113321 + (0.05 * num(({ const Value t113320[] = {s2_54787, e_54789}; call(G.hash_259, undefined, t113320, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_54790) * 0.95) * r_54791)), Value((1.85 + ((std::sin(a2_54790) * ((std::sin(a2_54790) < 0.0) ? 0.95 : 1.2)) * r_54791)))});
}
// function 18111
Value w8100(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54997 = c.fn->held_()[0];  Value K_54998 = c[0]; Value n3_54999 = c[1]; Value z_55000 = c[2]; Value i0_55001 = c[3]; Value N8_55002 = c[4]; Value x02_55003 = c[5]; Value dx_55004 = c[6]; Value SP_55005 = c[7]; Value Y_55006 = c[8]; 
(void)({ const Value t113813[] = {K_54998, n3_54999, z_55000, i0_55001, N8_55002, x02_55003, dx_55004, SP_55005, Y_55006}; call(first3_54997, undefined, t113813, uint32_t(9)); });
Value sd_55007 = get(get(K_54998, NM(149), SITE(75296)), NM(136), SITE(75297));
if (truthy(({ const Value t113815 = ({ const Value t113814[] = {K_54998, TX(6700)}; call(G.has2_739, undefined, t113814, uint32_t(2)); }); !truthy(t113815) ? t113815 : Value((((equal(z_55000, Value(53.0)) || equal(z_55000, Value(68.0))) || equal(z_55000, Value(95.0))) || equal(z_55000, Value(150.0)))); }))) {
for (Walk t113816((equal(z_55000, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_55000, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_55000, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t113816.next();) { const Value t113817 = listOf(t113816.now()); Value zz_55008 = element(t113817, 0.0); Value e_55009 = element(t113817, 1.0);
(void)f173(K_54998, made(SHAPE(1336), {zz_55008, e_55009, Value(96.0), Value((less(zz_55008, Value(60.0), 0) ? 0.34 : 0.82)), zz_55008, Value(function(w8101, "has", 1, {}, 2)), ({ const Value t113818[] = {((equal(zz_55008, Value(84.0)) || equal(zz_55008, Value(61.0))) ? TX(6698) : TX(6701))}; call(G.fruit_728, undefined, t113818, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113820 = ({ const Value t113819[] = {K_54998, TX(6702)}; call(G.has2_739, undefined, t113819, uint32_t(2)); }); !truthy(t113820) ? t113820 : Value(((equal(z_55000, Value(68.0)) || equal(z_55000, Value(95.0))) || equal(z_55000, Value(150.0)))); }))) {
for (Walk t113821((equal(z_55000, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_55000, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t113821.next();) { Value zz_55011 = t113821.now();
(void)f173(K_54998, made(SHAPE(1337), {zz_55011, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_55011, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w8102, "has", 1, {}, 2)), G.hops_729}));
}
}
for (Walk t113822(listed({listed({TX(6703), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6703), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6703), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(198), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(198), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(188), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(188), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t113822.next();) { const Value t113823 = listOf(t113822.now()); Value k_55013 = element(t113823, 0.0); Value zr_55014 = element(t113823, 1.0); Value zz_55015 = element(t113823, 2.0); Value G17_55016 = element(t113823, 3.0); Value sh3_55017 = element(t113823, 4.0);
if (truthy(({ const bool t113827 = equal(z_55000, zr_55014); !t113827 ? Value(t113827) : ({ const Value t113826 = element(({ Value t113824 = get(K_54998, NM(399), SITE(75298)); element(t113824, get(K_54998, NM(400), SITE(75299))); }), k_55013); truthy(t113826) ? t113826 : element(({ Value t113825 = get(K_54998, NM(399), SITE(75300)); element(t113825, get(K_54998, NM(402), SITE(75301))); }), k_55013); }); }))) {
(void)f173(K_54998, made(SHAPE(1291), {zz_55015, G17_55016, G17_55016, Value(0.0), sh3_55017, Value(function(w8103, "sure", 1, {K_54998, zz_55015, G17_55016}, 2)), add(Value(60.0), zz_55015), Value(60.0), Value(true), Value(function(w8104, "has", 1, {k_55013}, 2)), ({ const Value t113828[] = {k_55013}; call(G.behind_736, undefined, t113828, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113830 = ({ const Value t113829[] = {K_54998, TX(198)}; call(G.has2_739, undefined, t113829, uint32_t(2)); }); !truthy(t113830) ? t113830 : Value(equal(z_55000, Value(53.0))); }))) {
(void)f173(K_54998, made(SHAPE(1338), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w8105, "has", 1, {}, 2)), G.quay_738}));
}
if (truthy(({ const Value t113832 = ({ const Value t113831[] = {K_54998, TX(2196)}; call(G.has2_739, undefined, t113831, uint32_t(2)); }); !truthy(t113832) ? t113832 : Value(equal(z_55000, Value(53.0))); }))) {
(void)f173(K_54998, made(SHAPE(1338), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w8106, "has", 1, {}, 2)), G.avenue_730}));
}
if (truthy(({ const Value t113835 = ({ const Value t113834 = ({ const Value t113833[] = {K_54998, TX(6704)}; call(G.has2_739, undefined, t113833, uint32_t(2)); }); !truthy(t113834) ? t113834 : Value(less(z_55000, Value(2000.0), 0)); }); !truthy(t113835) ? t113835 : Value(less(z_55000, Value(100.0), 1)); }))) {
{
Value on13_55022 = Value(function(w8107, "on13", 1, {sd_55007, K_54998}, 2)); Value col_55023 = element(made(SHAPE(450), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_55000);
if (truthy(({ const Value t113836 = col_55023; !truthy(t113836) ? t113836 : Value(f172(K_54998, z_55000, i0_55001, N8_55002, x02_55003, dx_55004, SP_55005, Y_55006, col_55023, on13_55022, 0.96)); }))) {
{
double m3_55026 = ({ Value t113837 = get(K_54998, NM(201), SITE(75302)); (num(t113837) / num(add(z_55000, get(K_54998, NM(313), SITE(75303))))); }); Value seams2_55027 = element(made(SHAPE(450), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_55000);
for (Walk t113838(seams2_55027); t113838.next();) { const Value t113839 = listOf(t113838.now()); Value b_55028 = element(t113839, 0.0); Value q2_55029 = element(t113839, 1.0); Value h4_55030 = element(t113839, 2.0);
{
const Value t113840 = K_54998; needObject(t113840); Value c2_55031 = get(t113840, NM(159), SITE(75304)); Value l_55032 = Value(array());
{ double i_55034 = 0.0;
for (; less(Value(i_55034), N8_55002, 0); (i_55034 = (i_55034 + 1.0))) {
if (((!truthy(i_55034) || ({ double t113842 = i_55034; (t113842 == (num(N8_55002) - 1.0)); })) || !truthy(double(i32(num(add(i0_55001, Value(i_55034)))) & i32(1.0))))) {
(void)({ const Value t113843 = l_55032; ({ const Value t113844[] = {listed({add(x02_55003, Value((i_55034 * num(SP_55005)))), ({ Value t113847 = element(Y_55006, i_55034); add(t113847, Value((num(add(b_55028, Value((2.2 * num(({ const Value t113845[] = {sd_55007, add(Value(1690.0), b_55028), Value(({ double t113846 = (num(add(i0_55001, Value(i_55034))) * num(dx_55004)); (t113846 / (num(z_55000) * 0.2)); }))}; call(G.noise_260, undefined, t113845, uint32_t(3)); })))))) * m3_55026))); })})}; invoke(t113843, NM(2), SITE(75305), t113844, uint32_t(1)); }); });
}
} }
Value g_55033 = ({ const Value t113848 = c2_55031; ({ const Value t113849[] = {x02_55003, Value(0.0), add(x02_55003, Value(((num(N8_55002) - 1.0) * num(SP_55005)))), Value(0.0)}; invoke(t113848, NM(294), SITE(75306), t113849, uint32_t(4)); }); });
{ double e_55035 = 0.0;
for (; (e_55035 <= 8.0); (e_55035 = (e_55035 + 1.0))) {
(void)({ const Value t113851 = g_55033; ({ const Value t113852[] = {Value((e_55035 / 8.0)), ({ const Value t113853 = K_54998; ({ const Value t113854[] = {({ const Value t113855 = K_54998; ({ const Value t113856[] = {z_55000, ({ const Value t113857 = K_54998; ({ const Value t113858[] = {({ const Value t113859 = get(K_54998, NM(191), SITE(75307)); ({ const Value t113860[] = {q2_55029}; invoke(t113859, NM(296), SITE(75308), t113860, uint32_t(1)); }); }), Value(0.6)}; invoke(t113857, NM(309), SITE(75309), t113858, uint32_t(2)); }); })}; invoke(t113855, NM(312), SITE(75310), t113856, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t113861[] = {Value(f8107(Value((num(add(i0_55001, Value(({ double t113862 = (e_55035 / 8.0); (t113862 * (num(N8_55002) - 1.0)); })))) * num(dx_55004))), sd_55007, K_54998))}; call(G.clamp4_255, undefined, t113861, uint32_t(1)); }))))}; invoke(t113853, NM(262), SITE(75311), t113854, uint32_t(2)); }); })}; invoke(t113851, NM(45), SITE(75312), t113852, uint32_t(2)); }); });
} }
(void)({ const Value t113863 = c2_55031; invoke(t113863, NM(179), SITE(75313), nullptr, uint32_t(0)); });
(void)({ const Value t113864 = l_55032; ({ const Value t113865[] = {Value(function(w8109, "", 2, {c2_55031}, 2))}; invoke(t113864, NM(21), SITE(75314), t113865, uint32_t(1)); }); });
for (Walk t113866(({ const Value t113869 = ({ const Value t113868 = l_55032; invoke(t113868, NM(231), SITE(75315), nullptr, uint32_t(0)); }); invoke(t113869, NM(221), SITE(75316), nullptr, uint32_t(0)); })); t113866.next();) { const Value t113867 = listOf(t113866.now()); Value x_55039 = element(t113867, 0.0); Value y_55040 = element(t113867, 1.0);
(void)({ const Value t113870 = c2_55031; ({ const Value t113871[] = {x_55039, add(y_55040, Value((num(h4_55030) * m3_55026)))}; invoke(t113870, NM(185), SITE(75317), t113871, uint32_t(2)); }); });
}
(void)({ const Value t113872 = c2_55031; invoke(t113872, NM(184), SITE(75318), nullptr, uint32_t(0)); });
(void)({ const Value t113873 = g_55033; set(c2_55031, NM(27), t113873, SITE(75319)); t113873; });
(void)({ const Value t113874 = c2_55031; invoke(t113874, NM(181), SITE(75320), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t113875(G.CLIFFS_725); t113875.next();) { Value k_55041 = t113875.now();
if (truthy(({ const Value t113877 = ({ const Value t113876[] = {K_54998, k_55041}; call(G.has2_739, undefined, t113876, uint32_t(2)); }); !truthy(t113877) ? t113877 : element(get(element(G.CLIFFS_725, k_55041), NM(158), SITE(75321)), z_55000); }))) {
{
Value C6_55042 = element(G.CLIFFS_725, k_55041);
(void)f170(K_54998, n3_54999, z_55000, i0_55001, N8_55002, x02_55003, dx_55004, SP_55005, Y_55006, made(SHAPE(1339), {Value(function(w8110, "share", 2, {C6_55042, sd_55007, K_54998, k_55041}, 2)), element(get(C6_55042, NM(158), SITE(75322)), z_55000), get(C6_55042, NM(193), SITE(75323)), get(C6_55042, NM(315), SITE(75324)), element(get(C6_55042, NM(319), SITE(75325)), z_55000), get(C6_55042, NM(213), SITE(75326))}));
}
}
}
return undefined;
}
// same 23763
Value w8460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56493 = c[0]; Value b_56494 = c[1]; Value limit_56495 = c[2]; 
{ Value x_56496 = a2_56493;
for (; less(x_56496, b_56494, 0); (void)(x_56496 = add(x_56496, Value(40.0)))) {
if (!equal(get(({ const Value t117308 = get(get(self, NM(561), SITE(77913)), NM(110), SITE(77914)); ({ const Value t117309[] = {x_56496}; invoke(t117308, NM(54), SITE(77915), t117309, uint32_t(1)); }); }), NM(496), SITE(77916)), limit_56495)) {
return Value(false);
}
} }
return Value(true);
}
// back 23907
Value w8476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_56580 = c[0]; Value tm_56581 = c[1]; 
if (equal(M7_56580, get(self, NM(561), SITE(78120)))) {
{
(void)({ const Value t117526 = made(SHAPE(1389), {Value(0.0), Value(true), Value((less(tm_56581, Value(2.2), 0) && less(get(M7_56580, NM(964), SITE(78121)), Value(0.4), 1)))}); set(self, NM(2798), t117526, SITE(78122)); t117526; });
if ((less(get(M7_56580, NM(964), SITE(78123)), Value(0.5), 1) && !truthy(get(self, NM(2814), SITE(78124))))) {
{
(void)({ const bool t117527 = true; set(self, NM(2814), Value(t117527), SITE(78125)); t117527; });
({ const Value t117528 = get(self, NM(1888), SITE(78126)); const Value t117530 = get(t117528, NM(576), SITE(78127)); const double t117531 = (num(t117530) + 1.0); set(t117528, NM(576), Value(t117531), SITE(78128)); t117531; });
}
}
if (less(get(M7_56580, NM(964), SITE(78129)), Value(0.1), 0)) {
(void)({ const bool t117532 = false; set(self, NM(2814), Value(t117532), SITE(78130)); t117532; });
}
}
} else {
{
(void)({ const double t117533 = 0.0; set(M7_56580, NM(548), Value(t117533), SITE(78131)); t117533; });
(void)({ const double t117534 = 0.0; set(M7_56580, NM(2372), Value(t117534), SITE(78132)); t117534; });
(void)({ const double t117535 = 0.0; set(M7_56580, NM(2070), Value(t117535), SITE(78133)); t117535; });
(void)({ const double t117536 = 0.4; set(M7_56580, NM(2799), Value(t117536), SITE(78134)); t117536; });
(void)({ const bool t117537 = true; set(M7_56580, NM(1063), Value(t117537), SITE(78135)); t117537; });
}
}
return undefined;
}
// tailOf 24156
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value o_56654 = c[0]; 
Value p_56655 = ({ const Value t117743[] = {o_56654}; call(G.partsOf_1005, undefined, t117743, uint32_t(1)); }); double way3_56656 = (truthy(({ Value t117746; t117746 = ({ const Value t117747 = p_56655; if (t117747.none()) goto L117745; element(t117747, 1.0); }); L117745: t117746; })) ? (num(get(element(p_56655, 1.0), NM(59), SITE(78369))) * 0.75) : (less(({ const Value t117744 = get(o_56654, NM(59), SITE(78371)); truthy(t117744) ? t117744 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_56654, NM(59), SITE(78370))) * 0.4) : 0.0));
return Value((truthy(way3_56656) ? Jmin(1.6, ((1.45 * way3_56656) / Jmax(5.0, num(({ const Value t117748 = get(o_56654, NM(187), SITE(78372)); truthy(t117748) ? t117748 : Value(0.0); }))))) : 0.0));
}
// cuffing 27057
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value t_57966 = c[0]; 
return made(SHAPE(646), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t121632[] = {Value((num(t_57966) * 6.0))}; call(G.sin2_1065, undefined, t121632, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// jack 27101
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value t_57997 = c[0]; 
Value u_57998 = ({ const Value t121675[] = {({ const Value t121676[] = {Value((num(t_57997) * 4.0))}; call(G.sin2_1065, undefined, t121676, uint32_t(1)); })}; call(G.abs_1067, undefined, t121675, uint32_t(1)); });
return made(SHAPE(1455), {({ const Value t121677[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_57998}; call(G.mid2_1077, undefined, t121677, uint32_t(3)); }), ({ const Value t121678[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_57998}; call(G.mid2_1077, undefined, t121678, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_57998)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_57998)))), Value(0.0)})}), Value((0.1 * num(({ const Value t121679[] = {({ const Value t121680[] = {Value((num(t_57997) * 8.0))}; call(G.sin2_1065, undefined, t121680, uint32_t(1)); })}; call(G.abs_1067, undefined, t121679, uint32_t(1)); }))))});
}
// macaque 30741
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58250 = c[0]; Value x_58251 = c[1]; Value y_58252 = c[2]; Value m3_58253 = c[3]; Value o_58254 = c[4]; 
return f776(c2_58250, x_58251, y_58252, m3_58253, o_58254, get(G.KINDS3_1157, NM(2890), SITE(82674)), 0.0);
}
// berth 33200
Value w9060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_59119 = c[0]; Value len2_59120 = c[1]; Value t124521 = c[2]; if (t124521.undef()) t124521 = Value(less(({ const Value t124522 = self; invoke(t124522, NM(157), SITE(84269), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_59121 = t124521; Value t124523 = c[3]; if (t124523.undef()) t124523 = null; Value but_59122 = t124523; 
Value i_59123 = get(self, NM(140), SITE(84270)); bool rest5_59124 = equal(get(i_59123, NM(57), SITE(84271)), TX(42)); Value us_59125 = (less(get(self, NM(927), SITE(84273)), Value(0.0), 3) ? get(self, NM(927), SITE(84272)) : Value(2.0)); Value l_59126 = ({ const Value t124526 = ({ const Value t124524 = get(self, NM(203), SITE(84274)); ({ const Value t124525[] = {Value(function(w9061, "", 1, {but_59122, lane3_59119}, 2))}; invoke(t124524, NM(53), SITE(84275), t124525, uint32_t(1)); }); }); ({ const Value t124527[] = {Value(function(w9062, "", 1, {lane3_59119, self}, 2))}; invoke(t124526, NM(16), SITE(84276), t124527, uint32_t(1)); }); });
if (truthy(({ const Value t124529 = ({ const Value t124528 = get(self, NM(886), SITE(84277)); !truthy(t124528) ? t124528 : Value(equal(lane3_59119, TX(6838))); }); !truthy(t124529) ? t124529 : Value(less(get(get(self, NM(886), SITE(84278)), NM(892), SITE(84279)), Value(4.0), 1)); }))) {
(void)({ const Value t124530 = l_59126; ({ const Value t124531[] = {listed({get(get(self, NM(886), SITE(84280)), NM(78), SITE(84281)), get(get(self, NM(886), SITE(84282)), NM(59), SITE(84283))})}; invoke(t124530, NM(2), SITE(84284), t124531, uint32_t(1)); }); });
}
if (rest5_59124) {
{
for (Walk t124532(get(self, NM(203), SITE(84285))); t124532.next();) { Value g_59134 = t124532.now();
if (truthy(get(g_59134, NM(2901), SITE(84286)))) {
(void)({ const Value t124533 = l_59126; ({ const Value t124534[] = {listed({get(g_59134, NM(78), SITE(84287)), Value((num(get(g_59134, NM(59), SITE(84288))) - 4.0))})}; invoke(t124533, NM(2), SITE(84289), t124534, uint32_t(1)); }); });
}
}
}
}
Value docks_59128 = (rest5_59124 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t124539 = ({ const Value t124538 = ({ Arr* t124535 = array(1); spread(t124535, ({ const Value t124537 = ({ const Value t124536[] = {get(G.STOP_811, NM(917), SITE(84291))}; call(global(NM(174), SITE(84290)), undefined, t124536, uint32_t(1)); }); invoke(t124537, NM(468), SITE(84292), nullptr, uint32_t(0)); })); Value{t124535}; }); invoke(t124538, NM(221), SITE(84293), nullptr, uint32_t(0)); }); ({ const Value t124540[] = {Value(function(w9066, "", 1, {lane3_59119, us_59125, ahead3_59121}, 2))}; invoke(t124539, NM(53), SITE(84294), t124540, uint32_t(1)); }); })); Value beside6_59130 = Value(function(w9068, "beside6", 1, {len2_59120, l_59126, self}, 2));
for (Walk t124541(docks_59128); t124541.next();) { Value q2_59144 = t124541.now();
{
Box* x_59145 = box(f9067(q2_59144, i_59123));
for (Walk t124542(l_59126); t124542.next();) { const Value t124543 = listOf(t124542.now()); Value s2_59146 = element(t124543, 0.0); Value n3_59147 = element(t124543, 1.0); Value t124544 = element(t124543, 2.0); if (t124544.undef()) t124544 = Value(0.0); Value in__59148 = t124544;
if (less(s2_59146, x_59145->v, 1)) {
(void)(x_59145->v = Value(({ Value t124548 = x_59145->v; Jmin(num(t124548), ({ double t124547 = (num(s2_59146) - (num(add(n3_59147, len2_59120)) / 2.0)); (t124547 - ({ double t124546 = G.KEEP3_1223; Jmax(Jmax(t124546, num(add(({ const Value t124545[] = {len2_59120}; call(G.need_1244, undefined, t124545, uint32_t(1)); }), Value(0.15)))), num(in__59148)); })); })); })));
}
}
if (truthy(({ const Value t124560 = ({ const Value t124555 = ({ const Value t124552 = ({ const bool t124550 = (({ Value t124549 = f9067(q2_59144, i_59123); (num(t124549) - num(x_59145->v)); }) < 1.6); !t124550 ? Value(t124550) : f9064(x_59145->v, l_59126, len2_59120, lane3_59119, rest5_59124); }); !truthy(t124552) ? t124552 : Value(((!equal(lane3_59119, TX(1211)) || rest5_59124) || !truthy(({ const Value t124551[] = {x_59145->v}; call(beside6_59130, undefined, t124551, uint32_t(1)); })))); }); !truthy(t124555) ? t124555 : ({ const bool t124554 = (!equal(lane3_59119, TX(6838)) || rest5_59124); t124554 ? Value(t124554) : ({ const Value t124553[] = {x_59145->v, len2_59120, get(i_59123, NM(78), SITE(84295)), get(self, NM(799), SITE(84296))}; call(G.opens_1245, undefined, t124553, uint32_t(4)); }); }); }); !truthy(t124560) ? t124560 : ({ const Value t124559 = ({ const Value t124556 = ahead3_59121; truthy(t124556) ? t124556 : Value(rest5_59124); }); truthy(t124559) ? t124559 : Value(!truthy(({ const Value t124557 = l_59126; ({ const Value t124558[] = {Value(function(w9071, "", 1, {Value(reinterpret_cast<uint64_t>(x_59145), 0)}, 2))}; invoke(t124557, NM(56), SITE(84297), t124558, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1484), {q2_59144, x_59145->v});
}
}
}
return null;
}
// function 33219
Value w9075(const Call& c) { (void)c;     Value q2_59163 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59163, 0.0))), TX(112)));
}
// function 34001
static Sleeper g9129(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_59385 = c.fn->held_()[0]; const Value kind3_59384 = c.fn->held_()[1]; Value S37_59386 = c[0]; 
Value m3_59387 = ({ const Value t125554 = S37_59386; ({ const Value t125555[] = {({ const Value t125556 = get(o_59385, NM(949), SITE(85252)); truthy(t125556) ? t125556 : TX(778); }), ({ const Value t125557 = S37_59386; ({ const Value t125558[] = {TX(13), TX(9)}; invoke(t125557, NM(959), SITE(85253), t125558, uint32_t(2)); }); })}; invoke(t125554, NM(960), SITE(85254), t125555, uint32_t(2)); }); }); Value d_59388 = ({ const Value t125559 = S37_59386; ({ const Value t125560[] = {kind3_59384, m3_59387, ({ Obj* t125561 = object(1); copyInto(t125561, ({ const Value t125564 = get(o_59385, NM(193), SITE(85255)); !truthy(t125564) ? t125564 : made(SHAPE(520), {({ const Value t125562 = S37_59386; ({ const Value t125563[] = {get(o_59385, NM(193), SITE(85256))}; invoke(t125562, NM(959), SITE(85257), t125563, uint32_t(1)); }); })}); })); Value{t125561}; })}; invoke(t125559, NM(961), SITE(85258), t125560, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125565 = m3_59387; ({ const Value t125566[] = {get(S37_59386, NM(7), SITE(85259)), get(S37_59386, NM(138), SITE(85260)), made(SHAPE(208), {({ const Value t125567 = get(o_59385, NM(187), SITE(85261)); truthy(t125567) ? t125567 : Value(1.0); })})}; invoke(t125565, NM(958), SITE(85262), t125566, uint32_t(3)); }); })});
(void)({ const Value t125568 = TX(69); set(m3_59387, NM(143), t125568, SITE(85263)); t125568; });
(void)(co_await Each{({ const Value t125569[] = {S37_59386, d_59388, Value(2.0)}; call(G.sniff_6531, undefined, t125569, uint32_t(3)); })});
if (truthy(get(o_59385, NM(943), SITE(85264)))) {
(void)({ const Value t125570 = S37_59386; ({ const Value t125571[] = {({ const Value t125572 = S37_59386; ({ const Value t125573[] = {get(o_59385, NM(943), SITE(85265))}; invoke(t125572, NM(959), SITE(85266), t125573, uint32_t(1)); }); }), Value((-20.0)), d_59388}; invoke(t125570, NM(943), SITE(85267), t125571, uint32_t(3)); }); });
}
if (truthy(get(o_59385, NM(804), SITE(85268)))) {
{
(void)({ const bool t125574 = true; set(d_59388, NM(963), Value(t125574), SITE(85269)); t125574; });
(void)({ const double t125575 = 1.0; set(d_59388, NM(804), Value(t125575), SITE(85270)); t125575; });
(void)(co_await Each{({ const Value t125576 = S37_59386; ({ const Value t125577[] = {({ const Value t125578 = S37_59386; ({ const Value t125579[] = {Value(5.0), Value(10.0)}; invoke(t125578, NM(145), SITE(85271), t125579, uint32_t(2)); }); })}; invoke(t125576, NM(894), SITE(85272), t125577, uint32_t(1)); }); })});
(void)({ const double t125580 = 0.0; set(d_59388, NM(804), Value(t125580), SITE(85273)); t125580; });
}
}
if (truthy(({ const Value t125581 = S37_59386; ({ const Value t125582[] = {Value(0.6)}; invoke(t125581, NM(253), SITE(85274), t125582, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125583[] = {S37_59386, d_59388}; call(G.pee_6532, undefined, t125583, uint32_t(2)); })});
}
if (truthy(({ const Value t125584 = S37_59386; ({ const Value t125585[] = {Value(0.35)}; invoke(t125584, NM(253), SITE(85275), t125585, uint32_t(1)); }); }))) {
{
Value p_59389 = (co_await Each{({ const Value t125586[] = {S37_59386, d_59388, Value(0.6)}; call(G.poo_6533, undefined, t125586, uint32_t(3)); })});
(void)({ const Value t125587 = TX(70); set(m3_59387, NM(143), t125587, SITE(85276)); t125587; });
(void)(co_await Each{({ const Value t125588[] = {S37_59386, m3_59387, p_59389}; call(G.pickup_6534, undefined, t125588, uint32_t(3)); })});
}
}
(void)({ const bool t125589 = false; set(d_59388, NM(963), Value(t125589), SITE(85277)); t125589; });
(void)({ const Value t125590 = TX(70); set(m3_59387, NM(143), t125590, SITE(85278)); t125590; });
if (truthy(({ const Value t125591 = S37_59386; ({ const Value t125592[] = {Value(0.5)}; invoke(t125591, NM(253), SITE(85279), t125592, uint32_t(1)); }); }))) {
{
Value k_59390 = ({ const Value t125593 = S37_59386; ({ const Value t125594[] = {({ const Value t125595 = S37_59386; ({ const Value t125596[] = {TX(1048), TX(815), TX(812)}; invoke(t125595, NM(959), SITE(85280), t125596, uint32_t(3)); }); })}; invoke(t125593, NM(960), SITE(85281), t125594, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125597 = k_59390; ({ const Value t125598[] = {add(get(S37_59386, NM(7), SITE(85282)), Value(1.3)), get(S37_59386, NM(138), SITE(85283))}; invoke(t125597, NM(958), SITE(85284), t125598, uint32_t(2)); }); })});
(void)({ const double t125599 = (-1.0); set(k_59390, NM(144), Value(t125599), SITE(85285)); t125599; });
(void)(co_await Each{({ const Value t125600 = S37_59386; ({ const Value t125601[] = {({ const Value t125602 = k_59390; ({ const Value t125603[] = {TX(565), Value(2.0)}; invoke(t125602, NM(962), SITE(85286), t125603, uint32_t(2)); }); }), ({ const Value t125604 = m3_59387; ({ const Value t125605[] = {TX(856), Value(2.0)}; invoke(t125604, NM(962), SITE(85287), t125605, uint32_t(2)); }); })}; invoke(t125600, NM(299), SITE(85288), t125601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125606 = k_59390; ({ const Value t125607[] = {TX(883), Value(5.0)}; invoke(t125606, NM(962), SITE(85289), t125607, uint32_t(2)); }); })});
if (truthy(({ const Value t125608 = S37_59386; ({ const Value t125609[] = {Value(0.4)}; invoke(t125608, NM(253), SITE(85290), t125609, uint32_t(1)); }); }))) {
(void)({ const Value t125610 = S37_59386; ({ const Value t125611[] = {TX(1062), Value((-20.0)), k_59390}; invoke(t125610, NM(943), SITE(85291), t125611, uint32_t(3)); }); });
}
(void)({ const Value t125612 = S37_59386; ({ const Value t125613[] = {({ const Value t125614 = k_59390; invoke(t125614, NM(964), SITE(85292), nullptr, uint32_t(0)); })}; invoke(t125612, NM(342), SITE(85293), t125613, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125615 = m3_59387; ({ const Value t125616[] = {Value((equal(get(m3_59387, NM(130), SITE(85294)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(208), {({ const Value t125617 = get(o_59385, NM(187), SITE(85295)); truthy(t125617) ? t125617 : Value(1.0); })})}; invoke(t125615, NM(964), SITE(85296), t125616, uint32_t(2)); }); })});
co_return undefined;
}
Value w9129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37666
static Sleeper g9169(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_59489 = c.fn->held_()[0]; const Value a2_59487 = c.fn->held_()[1]; const Value b_59488 = c.fn->held_()[2];  
while (truthy(({ const Value t125942 = get(q2_59489, NM(131), SITE(85528)); !truthy(t125942) ? t125942 : Value(!truthy(get(a2_59487, NM(968), SITE(85529)))); }))) {
{
(void)({ const bool t125944 = !!truthy(({ const Value t125943 = get(a2_59487, NM(992), SITE(85530)); truthy(t125943) ? t125943 : get(a2_59487, NM(457), SITE(85531)); })); set(b_59488, NM(992), Value(t125944), SITE(85532)); t125944; });
(void)({ const Value t125946 = ({ Value t125945 = get(a2_59487, NM(7), SITE(85533)); add(t125945, Value((num(get(a2_59487, NM(144), SITE(85534))) * 0.5))); }); set(b_59488, NM(7), t125946, SITE(85535)); t125946; });
(void)({ const double t125947 = (num(get(a2_59487, NM(138), SITE(85536))) - 0.05); set(b_59488, NM(138), Value(t125947), SITE(85537)); t125947; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_59487, NM(968), SITE(85538)))) {
(void)({ const bool t125948 = true; set(b_59488, NM(968), Value(t125948), SITE(85539)); t125948; });
}
co_return undefined;
}
Value w9169(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9169(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38713
static Sleeper g9229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_59664 = c.fn->held_()[0]; const Value i_59677 = c.fn->held_()[1]; const Value n3_59668 = c.fn->held_()[2]; const bool walks2_59667 = truthy(c.fn->held_()[3]); const Value b_59676 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t127375 = S37_59664; ({ const Value t127376[] = {Value((num(i_59677) * 0.22))}; invoke(t127375, NM(894), SITE(86543), t127376, uint32_t(1)); }); })});
Value X_59678 = ({ Value t127380 = ({ Value t127377 = get(S37_59664, NM(7), SITE(86544)); add(t127377, Value(((num(i_59677) - ((num(n3_59668) - 1.0) / 2.0)) * 0.8))); }); add(t127380, ({ const Value t127378 = S37_59664; ({ const Value t127379[] = {Value((-0.15)), Value(0.15)}; invoke(t127378, NM(145), SITE(86545), t127379, uint32_t(2)); }); })); });
if (walks2_59667) {
(void)(co_await Each{({ const Value t127381 = b_59676; ({ const Value t127382[] = {X_59678, get(b_59676, NM(138), SITE(86546)), made(SHAPE(208), {Value(0.8)})}; invoke(t127381, NM(958), SITE(86547), t127382, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t127383 = b_59676; ({ const Value t127384[] = {X_59678, Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t127383, NM(980), SITE(86548), t127384, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 40321
Value w9348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60053 = c[0]; 
Value dt_60054 = ({ const Value t128908[] = {Value(({ Value t128910 = get(st4_60053, NM(153), SITE(87762)); (num(t128910) - num(({ const Value t128909 = get(self, NM(153), SITE(87763)); !t128909.none() ? t128909 : get(st4_60053, NM(153), SITE(87764)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1409, undefined, t128908, uint32_t(3)); });
(void)({ const Value t128911 = get(st4_60053, NM(153), SITE(87765)); set(self, NM(153), t128911, SITE(87766)); t128911; });
(void)({ const Value t128912 = get(st4_60053, NM(969), SITE(87767)); set(self, NM(969), t128912, SITE(87768)); t128912; });
(void)({ const Value t128914 = ({ const Value t128913 = get(st4_60053, NM(979), SITE(87769)); truthy(t128913) ? t128913 : get(self, NM(979), SITE(87770)); }); set(self, NM(979), t128914, SITE(87771)); t128914; });
if (truthy(({ const Value t128916 = get(st4_60053, NM(969), SITE(87772)); !truthy(t128916) ? t128916 : Value(({ Value t128915 = get(get(st4_60053, NM(969), SITE(87773)), NM(78), SITE(87774)); !equal(t128915, get(self, NM(54), SITE(87775))); })); }))) {
{
(void)({ const Value t128917 = get(get(st4_60053, NM(969), SITE(87776)), NM(78), SITE(87777)); set(self, NM(54), t128917, SITE(87778)); t128917; });
(void)({ const Value t128919 = ({ const Value t128918[] = {get(self, NM(4), SITE(87779)), get(get(st4_60053, NM(969), SITE(87780)), NM(78), SITE(87781))}; call(G.wearAt_357, undefined, t128918, uint32_t(2)); }); set(self, NM(155), t128919, SITE(87782)); t128919; });
(void)({ const Value t128921 = (truthy(get(get(self, NM(4), SITE(87786)), NM(117), SITE(87787))) ? ({ const Value t128920[] = {get(self, NM(4), SITE(87783)), get(get(st4_60053, NM(969), SITE(87784)), NM(78), SITE(87785))}; call(G.peopleAt_337, undefined, t128920, uint32_t(2)); }) : TX(2)); set(self, NM(160), t128921, SITE(87788)); t128921; });
}
}
Value far7_60055 = ({ const Value t128922 = get(st4_60053, NM(347), SITE(87789)); !truthy(t128922) ? t128922 : Value((less(element(get(st4_60053, NM(347), SITE(87790)), 0.0), Value(45.0), 1) || less(element(get(st4_60053, NM(347), SITE(87791)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_60053, NM(347), SITE(87792)))) {
(void)({ const Value t128925 = (truthy(({ const bool t128924 = ({ Value t128923 = get(st4_60053, NM(846), SITE(87795)); equal(t128923, ({ 0.0; undefined; })); }); t128924 ? Value(t128924) : far7_60055; })) ? null : made(SHAPE(1517), {get(st4_60053, NM(846), SITE(87793)), get(st4_60053, NM(313), SITE(87794))})); set(self, NM(846), t128925, SITE(87796)); t128925; });
}
(void)({ const Value t128926 = (truthy(far7_60055) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_60053, NM(347), SITE(87797))); set(self, NM(347), t128926, SITE(87798)); t128926; });
(void)({ const Value t128929 = (truthy(({ const Value t128928 = get(st4_60053, NM(886), SITE(87800)); !truthy(t128928) ? t128928 : Value(less(({ const Value t128927[] = {get(get(st4_60053, NM(886), SITE(87801)), NM(7), SITE(87802))}; call(G.abs7_1405, undefined, t128927, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_60053, NM(886), SITE(87799)) : null); set(self, NM(886), t128929, SITE(87803)); t128929; });
(void)({ const Value t128932 = (truthy(({ const Value t128931 = get(st4_60053, NM(886), SITE(87805)); !truthy(t128931) ? t128931 : Value(less(({ const Value t128930[] = {get(get(st4_60053, NM(886), SITE(87806)), NM(7), SITE(87807))}; call(G.abs7_1405, undefined, t128930, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_60053, NM(886), SITE(87804)) : null); set(self, NM(2507), t128932, SITE(87808)); t128932; });
(void)({ const Value t128936 = (truthy(({ const Value t128935 = get(self, NM(2507), SITE(87810)); !truthy(t128935) ? t128935 : Value(less(({ const Value t128933[] = {({ const Value t128934 = get(st4_60053, NM(187), SITE(87811)); truthy(t128934) ? t128934 : Value(0.0); })}; call(G.abs7_1405, undefined, t128933, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_60053, NM(187), SITE(87809)) : Value(0.0)); set(self, NM(564), t128936, SITE(87812)); t128936; });
if (!truthy(get(st4_60053, NM(969), SITE(87813)))) {
{
if (truthy(({ const Value t128937 = lengthOf(get(self, NM(2926), SITE(87814)), SITE(87815)); truthy(t128937) ? t128937 : lengthOf(get(self, NM(12), SITE(87816)), SITE(87817)); }))) {
(void)({ const Value t128938 = self; invoke(t128938, NM(198), SITE(87818), nullptr, uint32_t(0)); });
}
(void)({ const Value t128939 = null; set(self, NM(1236), t128939, SITE(87819)); t128939; });
return undefined;
}
}
if (({ Value t128940 = get(self, NM(1236), SITE(87820)); !equal(t128940, get(get(st4_60053, NM(969), SITE(87821)), NM(78), SITE(87822))); })) {
{
(void)({ const Value t128941 = self; invoke(t128941, NM(198), SITE(87823), nullptr, uint32_t(0)); });
(void)({ const Value t128942 = get(get(st4_60053, NM(969), SITE(87824)), NM(78), SITE(87825)); set(self, NM(1236), t128942, SITE(87826)); t128942; });
(void)({ const double t128943 = 0.0; set(self, NM(2927), Value(t128943), SITE(87827)); t128943; });
(void)({ const Value t128944 = self; invoke(t128944, NM(972), SITE(87828), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_60054)) {
return undefined;
}
(void)({ const Value t128945 = self; const Value t128947 = get(t128945, NM(152), SITE(87829)); const Value t128948 = add(t128947, dt_60054); set(t128945, NM(152), t128948, SITE(87830)); t128948; });
if (truthy(get(st4_60053, NM(150), SITE(87831)))) {
(void)({ const Value t128949 = self; const Value t128951 = get(t128949, NM(2927), SITE(87832)); const Value t128952 = add(t128951, dt_60054); set(t128949, NM(2927), t128952, SITE(87833)); t128952; });
} else {
if (less(({ const Value t128953[] = {get(st4_60053, NM(187), SITE(87834))}; call(G.abs7_1405, undefined, t128953, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t128955 = ({ const Value t128954[] = {Value(0.0), Value((num(get(self, NM(2927), SITE(87835))) - num(dt_60054)))}; call(G.max8_1404, undefined, t128954, uint32_t(2)); }); set(self, NM(2927), t128955, SITE(87836)); t128955; });
}
}
for (Walk t128956(get(get(self, NM(1435), SITE(87837)), NM(203), SITE(87838))); t128956.next();) { Value g_60056 = t128956.now();
if (truthy(({ const Value t128957 = get(g_60056, NM(1309), SITE(87839)); !truthy(t128957) ? t128957 : Value(less(get(g_60056, NM(152), SITE(87840)), Value(0.8), 3)); }))) {
{
(void)({ const bool t128958 = false; set(g_60056, NM(1309), Value(t128958), SITE(87841)); t128958; });
(void)({ const Value t128962 = ({ const Value t128959[] = {({ const Value t128960 = get(self, NM(329), SITE(87842)); truthy(t128960) ? t128960 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t128961 = self; invoke(t128961, NM(1305), SITE(87843), nullptr, uint32_t(0)); })))))}; call(G.max8_1404, undefined, t128959, uint32_t(2)); }); set(self, NM(329), t128962, SITE(87844)); t128962; });
Value S37_60057 = ({ const Value t128963[] = {self, made(SHAPE(1518), {TX(6932), Value(0.0), Value(true)}), made(SHAPE(225), {Value(({ Value t128964 = get(g_60056, NM(78), SITE(87845)); (num(t128964) - num(get(get(st4_60053, NM(969), SITE(87846)), NM(78), SITE(87847)))); })), Value((30.0 - num(get(g_60056, NM(892), SITE(87848)))))})}; construct(G.Scene_1419, t128963, uint32_t(3)); });
(void)({ const Value t128965 = get(S37_60057, NM(1427), SITE(87849)); ({ const Value t128966[] = {g_60056}; invoke(t128965, NM(2), SITE(87850), t128966, uint32_t(1)); }); });
(void)({ const Value t128967 = S37_60057; set(g_60056, NM(2065), t128967, SITE(87851)); t128967; });
(void)({ const Value t128968 = self; ({ const Value t128969[] = {S37_60057, ({ const Value t128970[] = {S37_60057, ({ const Value t128971 = S37_60057; ({ const Value t128972[] = {g_60056}; invoke(t128971, NM(2922), SITE(87852), t128972, uint32_t(1)); }); })}; call(G.visit_6538, undefined, t128970, uint32_t(2)); })}; invoke(t128968, NM(361), SITE(87853), t128969, uint32_t(2)); }); });
}
}
}
{ Value i_60058 = lengthOf(get(self, NM(2926), SITE(87854)), SITE(87855));
for (; truthy(({ const double t128974 = num(i_60058); i_60058 = Value((t128974 - 1.0)); t128974; })); ) {
{
Value S37_60059 = ({ Value t128975 = get(self, NM(2926), SITE(87856)); element(t128975, i_60058); });
Value on13_60060 = undefined;
{ try {
(void)(on13_60060 = ({ const Value t128977 = S37_60059; ({ const Value t128978[] = {dt_60054}; invoke(t128977, NM(423), SITE(87857), t128978, uint32_t(1)); }); }));
}
 catch (Thrown& t128976) { (void)t128976; Value e_60061 = t128976.v;
(void)(on13_60060 = Value(false));
if (truthy(get(self, NM(2928), SITE(87858)))) {
throw Thrown{({ const Value t128979 = global(NM(51), SITE(87859)); ({ const Value t128980[] = {e_60061, made(SHAPE(1519), {get(get(S37_60059, NM(932), SITE(87860)), NM(50), SITE(87861))})}; invoke(t128979, NM(453), SITE(87862), t128980, uint32_t(2)); }); })};
}
(void)({ const Value t128981 = global(NM(2351), SITE(87863)); ({ const Value t128982[] = {TX(6933), get(get(S37_60059, NM(932), SITE(87864)), NM(50), SITE(87865)), e_60061}; invoke(t128981, NM(32), SITE(87866), t128982, uint32_t(3)); }); });
} }
if (!truthy(on13_60060)) {
(void)({ const Value t128983 = self; ({ const Value t128984[] = {S37_60059}; invoke(t128983, NM(76), SITE(87867), t128984, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(445), SITE(87868)))) {
{
(void)({ const Value t128985 = get(self, NM(445), SITE(87869)); ({ const Value t128986[] = {dt_60054}; invoke(t128985, NM(423), SITE(87870), t128986, uint32_t(1)); }); });
{ try {
(void)({ const Value t128988 = get(self, NM(2929), SITE(87871)); ({ const Value t128989[] = {dt_60054}; invoke(t128988, NM(423), SITE(87872), t128989, uint32_t(1)); }); });
}
 catch (Thrown& t128987) { (void)t128987; Value e_60062 = t128987.v;
if (truthy(get(self, NM(2928), SITE(87873)))) {
throw Thrown{({ const Value t128990 = global(NM(51), SITE(87874)); ({ const Value t128991[] = {e_60062, made(SHAPE(1519), {TX(1239)})}; invoke(t128990, NM(453), SITE(87875), t128991, uint32_t(2)); }); })};
}
(void)({ const Value t128992 = global(NM(2351), SITE(87876)); ({ const Value t128993[] = {TX(1239), e_60062}; invoke(t128992, NM(32), SITE(87877), t128993, uint32_t(2)); }); });
(void)({ const Value t128995 = ({ const Value t128994 = null; set(self, NM(445), t128994, SITE(87878)); t128994; }); set(self, NM(2929), t128995, SITE(87879)); t128995; });
} }
}
}
if (truthy(get(self, NM(564), SITE(87880)))) {
{
for (Walk t128996(get(self, NM(2926), SITE(87881))); t128996.next();) { Value S37_60063 = t128996.now();
for (Walk t128997(get(S37_60063, NM(203), SITE(87882))); t128997.next();) { Value a2_60064 = t128997.now();
if (truthy(({ const bool t129000 = ((((!truthy(get(a2_60064, NM(976), SITE(87883))) && !truthy(get(a2_60064, NM(457), SITE(87884)))) && !truthy(get(a2_60064, NM(992), SITE(87885)))) && !less(get(a2_60064, NM(679), SITE(87886)), Value(0.3), 1)) && !equal(get(a2_60064, NM(57), SITE(87887)), TX(727))); !t129000 ? Value(t129000) : ({ const Value t128998 = self; ({ const Value t128999[] = {get(a2_60064, NM(7), SITE(87888)), get(a2_60064, NM(138), SITE(87889))}; invoke(t128998, NM(2925), SITE(87890), t128999, uint32_t(2)); }); }); }))) {
{
double u_60065 = ({ Value t129003 = get(a2_60064, NM(138), SITE(87891)); (num(t129003) - num(({ const Value t129001 = self; ({ const Value t129002[] = {get(a2_60064, NM(7), SITE(87892))}; invoke(t129001, NM(548), SITE(87893), t129002, uint32_t(1)); }); }))); }); Value e_60066 = ({ const Value t129004[] = {Value(0.0), Value((({ Value t129007 = ({ const Value t129005[] = {Value(({ Value t129006 = get(a2_60064, NM(7), SITE(87894)); (num(t129006) - num(get(get(self, NM(2507), SITE(87895)), NM(7), SITE(87896)))); }))}; call(G.abs7_1405, undefined, t129005, uint32_t(1)); }); (num(t129007) - (num(get(get(self, NM(2507), SITE(87897)), NM(59), SITE(87898))) / 2.0)); }) - 0.6))}; call(G.max8_1404, undefined, t129004, uint32_t(2)); }); Value v_60067 = ({ const Value t129008[] = {Value(({ double t129012 = (1.45 - num(({ const Value t129009[] = {Value(u_60065)}; call(G.abs7_1405, undefined, t129009, uint32_t(1)); }))); (t129012 / num(({ const Value t129010[] = {Value(0.25), Value(((num(e_60066) / num(({ const Value t129011[] = {get(self, NM(564), SITE(87899))}; call(G.abs7_1405, undefined, t129011, uint32_t(1)); }))) - 0.3))}; call(G.max8_1404, undefined, t129010, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1409, undefined, t129008, uint32_t(3)); }); double q2_60068 = (num(v_60067) * num(dt_60054));
(void)({ const Value t129013 = a2_60064; const Value t129015 = get(t129013, NM(138), SITE(87900)); const Value t129016 = add(t129015, Value((((u_60065 < 0.0) ? (-1.0) : 1.0) * q2_60068))); set(t129013, NM(138), t129016, SITE(87901)); t129016; });
(void)({ const Value t129019 = ({ const Value t129017[] = {({ const Value t129018 = get(a2_60064, NM(2767), SITE(87902)); truthy(t129018) ? t129018 : Value(0.0); }), Value((num(dt_60054) * 1.5))}; call(G.max8_1404, undefined, t129017, uint32_t(2)); }); set(a2_60064, NM(2767), t129019, SITE(87903)); t129019; });
if (({ Value t129020 = get(a2_60064, NM(141), SITE(87904)); !equal(t129020, ({ 0.0; undefined; })); })) {
(void)({ const Value t129021 = a2_60064; ({ const Value t129022[] = {Value(q2_60068), v_60067}; invoke(t129021, NM(1785), SITE(87905), t129022, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t129025 = ({ const Value t129023 = get(self, NM(12), SITE(87906)); ({ const Value t129024[] = {Value(function(w9349, "", 1, {self}, 2))}; invoke(t129023, NM(53), SITE(87907), t129024, uint32_t(1)); }); }); set(self, NM(12), t129025, SITE(87908)); t129025; });
(void)({ const bool t129026 = false; set(get(self, NM(1435), SITE(87909)), NM(498), Value(t129026), SITE(87910)); t129026; });
if (truthy(({ const Value t129027 = get(st4_60053, NM(150), SITE(87911)); !truthy(t129027) ? t129027 : Value(less(get(self, NM(2927), SITE(87912)), Value(1.5), 1)); }))) {
(void)({ const Value t129028 = self; ({ const Value t129029[] = {dt_60054}; invoke(t129028, NM(1360), SITE(87913), t129029, uint32_t(1)); }); });
}
for (Walk t129030(get(self, NM(2926), SITE(87914))); t129030.next();) { Value S37_60070 = t129030.now();
for (Walk t129031(get(S37_60070, NM(203), SITE(87915))); t129031.next();) { Value a2_60071 = t129031.now();
if (!truthy(get(a2_60071, NM(2930), SITE(87916)))) {
{
(void)({ const double t129032 = 1.0; set(a2_60071, NM(2930), Value(t129032), SITE(87917)); t129032; });
if (truthy(({ const Value t129034 = ({ const Value t129033 = get(a2_60071, NM(976), SITE(87918)); truthy(t129033) ? t129033 : get(a2_60071, NM(457), SITE(87919)); }); truthy(t129034) ? t129034 : get(a2_60071, NM(992), SITE(87920)); }))) {
continue;
}
double sg_60072 = (({ Value t129036 = get(a2_60071, NM(7), SITE(87921)); less(t129036, Value((num(({ Value t129035 = element(get(self, NM(347), SITE(87922)), 0.0); add(t129035, element(get(self, NM(347), SITE(87923)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_60073 = 0.0;
for (; truthy(({ const bool t129040 = (n3_60073 < 20.0); !t129040 ? Value(t129040) : ({ const Value t129038 = get(get(self, NM(1435), SITE(87924)), NM(203), SITE(87925)); ({ const Value t129039[] = {Value(function(w9350, "", 1, {a2_60071, self}, 2))}; invoke(t129038, NM(56), SITE(87926), t129039, uint32_t(1)); }); }); })); (n3_60073 = (n3_60073 + 1.0))) {
(void)({ const Value t129041 = a2_60071; const Value t129043 = get(t129041, NM(7), SITE(87927)); const Value t129044 = add(t129043, Value((sg_60072 * 0.5))); set(t129041, NM(7), t129044, SITE(87928)); t129044; });
} }
}
}
}
}
return undefined;
}
// before 40492
Value w9371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_60116 = ({ const Value t129174 = self; ({ const Value t129175[] = {Value(0.0), G.CALM_1420}; invoke(t129174, NM(959), SITE(88069), t129175, uint32_t(2)); }); });
if (!truthy(p_60116)) {
return undefined;
}
Value S37_60117 = ({ const Value t129176 = self; ({ const Value t129177[] = {p_60116, get(p_60116, NM(867), SITE(88070))}; invoke(t129176, NM(932), SITE(88071), t129177, uint32_t(2)); }); }); double T5_60118 = (6.0 + (40.0 * num(({ const Value t129178 = self; invoke(t129178, NM(1305), SITE(88072), nullptr, uint32_t(0)); }))));
{ try {
{ double t_60119 = 0.0;
for (; truthy(({ const bool t129183 = (t_60119 < T5_60118); !t129183 ? Value(t129183) : ({ const Value t129181 = get(self, NM(2926), SITE(88073)); ({ const Value t129182[] = {S37_60117}; invoke(t129181, NM(305), SITE(88074), t129182, uint32_t(1)); }); }); })); (void)(t_60119 = (t_60119 + 0.1))) {
{
(void)({ const Value t129184 = self; const Value t129186 = get(t129184, NM(152), SITE(88075)); const Value t129187 = add(t129186, Value(0.1)); set(t129184, NM(152), t129187, SITE(88076)); t129187; });
if (!truthy(({ const Value t129188 = S37_60117; ({ const Value t129189[] = {Value(0.1)}; invoke(t129188, NM(423), SITE(88077), t129189, uint32_t(1)); }); }))) {
(void)({ const Value t129190 = self; ({ const Value t129191[] = {S37_60117}; invoke(t129190, NM(76), SITE(88078), t129191, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t129179) { (void)t129179; Value e_60120 = t129179.v;
(void)({ const Value t129192 = self; ({ const Value t129193[] = {S37_60117}; invoke(t129192, NM(76), SITE(88079), t129193, uint32_t(1)); }); });
if (truthy(get(self, NM(2928), SITE(88080)))) {
throw Thrown{({ const Value t129194 = global(NM(51), SITE(88081)); ({ const Value t129195[] = {e_60120, made(SHAPE(1519), {get(p_60116, NM(50), SITE(88082))})}; invoke(t129194, NM(453), SITE(88083), t129195, uint32_t(2)); }); })};
}
} }
(void)({ const double t129196 = 0.0; set(get(self, NM(964), SITE(88084)), NM(55), Value(t129196), SITE(88085)); t129196; });
return undefined;
}
// function 40665
Value w9411(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60257 = c.fn->held_()[0]; const Value P15_60259 = c.fn->held_()[1]; const Value z_60258 = c.fn->held_()[2];  Value g_60260 = c[0]; 
return ({ const bool t129509 = less(get(g_60260, NM(152), SITE(88410)), Value(0.0), 3); !t129509 ? Value(t129509) : ({ const Value t129507[] = {g_60260, add(x_60257, P15_60259), z_60258, Value(((num(({ const Value t129508[] = {g_60260}; call(G.width_1232, undefined, t129508, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1421, undefined, t129507, uint32_t(5)); }); });
}
// pieces 40737
Value w9428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60319 = c[0]; 
Value out10_60320 = Value(array()); Value P15_60321 = get(self, NM(969), SITE(88514));
if (!truthy(P15_60321)) {
return out10_60320;
}
Value at15_60322 = Value(function(w9429, "at15", 1, {P15_60321, K_60319, out10_60320, self}, 2));
for (Walk t129666(get(self, NM(12), SITE(88515))); t129666.next();) { Value a2_60328 = t129666.now();
(void)({ const Value t129667[] = {a2_60328}; call(at15_60322, undefined, t129667, uint32_t(1)); });
}
for (Walk t129668(({ const Value t129669 = self; invoke(t129669, NM(299), SITE(88516), nullptr, uint32_t(0)); })); t129668.next();) { Value a2_60329 = t129668.now();
(void)({ const Value t129670[] = {a2_60329}; call(at15_60322, undefined, t129670, uint32_t(1)); });
}
for (Walk t129671(({ const Value t129672 = self; invoke(t129672, NM(299), SITE(88517), nullptr, uint32_t(0)); })); t129671.next();) { Value a2_60330 = t129671.now();
if (truthy(({ const Value t129677 = ({ const Value t129676 = ({ const Value t129675 = ({ const Value t129674 = ({ const Value t129673 = get(a2_60330, NM(966), SITE(88518)); !truthy(t129673) ? t129673 : get(a2_60330, NM(997), SITE(88519)); }); !truthy(t129674) ? t129674 : Value(!truthy(get(a2_60330, NM(992), SITE(88520)))); }); !truthy(t129675) ? t129675 : Value(!truthy(get(a2_60330, NM(968), SITE(88521)))); }); !truthy(t129676) ? t129676 : Value(!truthy(get(a2_60330, NM(498), SITE(88522)))); }); !truthy(t129677) ? t129677 : Value(!truthy(get(a2_60330, NM(457), SITE(88523)))); }))) {
(void)({ const Value t129678 = out10_60320; ({ const Value t129679[] = {listed({add(get(a2_60330, NM(138), SITE(88524)), Value(0.01)), Value(function(w9431, "", 0, {K_60319, P15_60321, a2_60330}, 2))})}; invoke(t129678, NM(2), SITE(88525), t129679, uint32_t(1)); }); });
}
}
return out10_60320;
}
// foldtable 40958
Value w9463(const Call& c) { Globals& G = *now_; (void)c;     Value K_60504 = c[0]; Value a2_60505 = c[1]; Value x_60506 = c[2]; Value y_60507 = c[3]; Value m3_60508 = c[4]; Value t_60509 = c[5]; Value line8_60510 = c[6]; 
Value P15_60511 = ({ const Value t129958[] = {K_60504, a2_60505, x_60506, y_60507, m3_60508, line8_60510}; call(G.pen2_1427, undefined, t129958, uint32_t(6)); });
(void)({ const Value t129959 = P15_60511; ({ const Value t129960[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t129961[] = {TX(6963)}; call(t_60509, undefined, t129961, uint32_t(1)); })}; invoke(t129959, NM(112), SITE(88685), t129960, uint32_t(5)); }); });
(void)({ const Value t129962 = P15_60511; ({ const Value t129963[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t129964[] = {TX(490)}; call(t_60509, undefined, t129964, uint32_t(1)); })}; invoke(t129962, NM(49), SITE(88686), t129963, uint32_t(2)); }); });
(void)({ const Value t129965 = P15_60511; ({ const Value t129966[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t129967[] = {TX(490)}; call(t_60509, undefined, t129967, uint32_t(1)); })}; invoke(t129965, NM(49), SITE(88687), t129966, uint32_t(2)); }); });
for (Walk t129968(listed({listed({Value((-0.3)), TX(6961), Value(0.07)}), listed({Value((-0.08)), TX(526), Value(0.12)}), listed({Value(0.16), TX(89), Value(0.16)})})); t129968.next();) { const Value t129969 = listOf(t129968.now()); Value u_60512 = element(t129969, 0.0); Value q2_60513 = element(t129969, 1.0); Value h4_60514 = element(t129969, 2.0);
(void)({ const Value t129970 = P15_60511; ({ const Value t129971[] = {u_60512, Value(0.7), Value(0.11), h4_60514, ({ const Value t129972[] = {q2_60513}; call(t_60509, undefined, t129972, uint32_t(1)); })}; invoke(t129970, NM(112), SITE(88688), t129971, uint32_t(5)); }); });
}
return undefined;
}
// arc 42903
Value w9577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61229 = c[0]; Value y_61230 = c[1]; Value r_61231 = c[2]; Value s2_61232 = c[3]; Value e_61233 = c[4]; Value back5_61234 = c[5]; 
double d_61235 = (num(e_61233) - num(s2_61232));
if (truthy(back5_61234)) {
{
while ((d_61235 > 0.0)) {
(void)(d_61235 = (d_61235 - (2.0 * M_PI)));
}
}
} else {
while ((d_61235 < 0.0)) {
(void)(d_61235 = (d_61235 + (2.0 * M_PI)));
}
}
double n3_61236 = Jmax(6.0, std::ceil(((std::fabs(d_61235) * num(r_61231)) / 2.0)));
{ double k_61237 = 0.0;
for (; (k_61237 <= n3_61236); (k_61237 = (k_61237 + 1.0))) {
{
Value p_61238 = listed({add(x_61229, Value((num(r_61231) * std::cos(num(add(s2_61232, Value((({ double t131520 = d_61235; (t131520 * k_61237); }) / n3_61236)))))))), add(y_61230, Value((num(r_61231) * std::sin(num(add(s2_61232, Value((({ double t131521 = d_61235; (t131521 * k_61237); }) / n3_61236))))))))});
if (!truthy(get(self, NM(595), SITE(89846)))) {
(void)({ const Value t131522 = self; ({ Arr* t131523 = array(1); spread(t131523, p_61238); const Value t131523r = invoke(t131522, NM(186), SITE(89847), t131523->a, uint32_t(t131523->n)); keep(t131523); t131523r; }); });
} else {
(void)({ const Value t131524 = get(self, NM(595), SITE(89848)); ({ const Value t131525[] = {p_61238}; invoke(t131524, NM(2), SITE(89849), t131525, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// draw 44213
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value x_61362 = c[0]; Value w_61363 = c[1]; Value h4_61364 = c[2]; Value r_61365 = c[3]; 
Value g_61366 = ({ const Value t131735 = x_61362; ({ const Value t131736[] = {Value(0.0), Value(0.0), Value(0.0), h4_61364}; invoke(t131735, NM(294), SITE(89944), t131736, uint32_t(4)); }); });
(void)({ const Value t131737 = listed({listed({TX(7029), Value(0.0)}), listed({TX(7030), Value(0.35)}), listed({TX(7031), Value(0.6)}), listed({TX(6022), Value(0.8)}), listed({TX(7032), Value(1.0)})}); ({ const Value t131738[] = {Value(function(w9601, "", 1, {g_61366}, 2))}; invoke(t131737, NM(21), SITE(89945), t131738, uint32_t(1)); }); });
(void)({ const Value t131739 = g_61366; set(x_61362, NM(27), t131739, SITE(89946)); t131739; });
(void)({ const Value t131740 = x_61362; ({ const Value t131741[] = {Value(0.0), Value(0.0), w_61363, h4_61364}; invoke(t131740, NM(46), SITE(89947), t131741, uint32_t(4)); }); });
(void)({ const Value t131742[] = {x_61362, w_61363, h4_61364, Value(0.82), Value(0.1), TX(7033), r_61365}; call(G.hills_1501, undefined, t131742, uint32_t(7)); });
(void)({ const Value t131743[] = {x_61362, w_61363, h4_61364, Value(0.92), Value(0.08), TX(7034), r_61365}; call(G.hills_1501, undefined, t131743, uint32_t(7)); });
return undefined;
}
// tinted 47410
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_61567 = c[0]; Value c2_61568 = c[1]; 
(void)({ Value t132134 = G.dye_1546; if (t132134.none()) { t132134 = ({ const Value t132135 = global(NM(5), SITE(90117)); ({ const Value t132136[] = {TX(19)}; invoke(t132135, NM(41), SITE(90118), t132136, uint32_t(1)); }); }); G.dye_1546 = t132134; } t132134; });
(void)({ Value t132138 = G.dye_1546; ({ const Value t132137 = get(pic4_61567, NM(29), SITE(90119)); set(t132138, NM(29), t132137, SITE(90120)); t132137; }); });
(void)({ Value t132140 = G.dye_1546; ({ const Value t132139 = get(pic4_61567, NM(42), SITE(90121)); set(t132140, NM(42), t132139, SITE(90122)); t132139; }); });
Value x_61569 = ({ const Value t132141 = G.dye_1546; ({ const Value t132142[] = {TX(20)}; invoke(t132141, NM(43), SITE(90123), t132142, uint32_t(1)); }); });
(void)({ const Value t132143 = x_61569; ({ const Value t132144[] = {pic4_61567, Value(0.0), Value(0.0)}; invoke(t132143, NM(47), SITE(90124), t132144, uint32_t(3)); }); });
(void)({ const Value t132145 = TX(7075); set(x_61569, NM(237), t132145, SITE(90125)); t132145; });
(void)({ const Value t132146 = c2_61568; set(x_61569, NM(27), t132146, SITE(90126)); t132146; });
(void)({ const Value t132147 = x_61569; ({ const Value t132148[] = {Value(0.0), Value(0.0), get(G.dye_1546, NM(29), SITE(90127)), get(G.dye_1546, NM(42), SITE(90128))}; invoke(t132147, NM(46), SITE(90129), t132148, uint32_t(4)); }); });
return G.dye_1546;
}
// gears 48994
Value w9751(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1803;
}
// mug 49006
Value w9763(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1780;
}
// wisp 49964
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62472 = c[0]; Value seed2_62473 = c[1]; Value ph_62474 = c[2]; 
Value r_62475 = ({ const Value t133776[] = {seed2_62473, Value(18.0)}; call(G.dice3_1628, undefined, t133776, uint32_t(2)); }); Value l_62476 = Value(array()); double n3_62477 = (3.0 + double(i32((num(call(r_62475, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_62478 = ({ const Value t133777[] = {Value((-0.42)), Value(0.42)}; call(r_62475, undefined, t133777, uint32_t(2)); }); Value q0_62479 = ({ const Value t133778[] = {Value(0.0), Value(9.0)}; call(r_62475, undefined, t133778, uint32_t(2)); });
{ double i_62480 = 0.0;
for (; (i_62480 < n3_62477); (i_62480 = (i_62480 + 1.0))) {
(void)({ const Value t133780 = l_62476; ({ const Value t133781[] = {listed({Value((num(W9_62472) * num(({ const Value t133782[] = {Value(0.28), Value(0.72)}; call(r_62475, undefined, t133782, uint32_t(2)); })))), ({ const Value t133783[] = {Value(0.3), Value(0.7)}; call(r_62475, undefined, t133783, uint32_t(2)); }), Value((num(W9_62472) * num(({ const Value t133784[] = {Value(0.22), Value(0.42)}; call(r_62475, undefined, t133784, uint32_t(2)); })))), ({ const Value t133785[] = {Value(0.07), Value(0.17)}; call(r_62475, undefined, t133785, uint32_t(2)); }), add(ang_62478, ({ const Value t133786[] = {Value((-0.16)), Value(0.16)}; call(r_62475, undefined, t133786, uint32_t(2)); })), ({ const Value t133787[] = {Value((-0.6)), Value(0.6)}; call(r_62475, undefined, t133787, uint32_t(2)); }), ({ const Value t133788[] = {Value(0.55), Value(1.0)}; call(r_62475, undefined, t133788, uint32_t(2)); }), ({ const Value t133789[] = {Value(0.0), Value(9.0)}; call(r_62475, undefined, t133789, uint32_t(2)); }), ({ const Value t133790[] = {Value((-0.5)), Value(0.5)}; call(r_62475, undefined, t133790, uint32_t(2)); })})}; invoke(t133780, NM(2), SITE(90728), t133781, uint32_t(1)); }); });
} }
return Value(function(w9919, "", 2, {q0_62479, ph_62474, l_62476}, 2));
}
// function 50053
Value w9931(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62611 = c.fn->held_()[0]; const Value s1_62612 = c.fn->held_()[1]; const Value ph_62605 = c.fn->held_()[2]; const double ca_62608 = num(c.fn->held_()[3]); const double sa_62609 = num(c.fn->held_()[4]); const Value k_62610 = c.fn->held_()[5];  Value U2_62613 = c[0]; Value Z6_62614 = c[1]; Value lod_62615 = c[2]; 
Value m3_62616 = ({ const Value t133924[] = {add(Value((num(U2_62613) * 0.1)), s0_62611), ({ Value t133925 = add(Value((num(Z6_62614) * 0.1)), s1_62612); add(t133925, Value((num(ph_62605) * 0.004))); })}; call(G.fb_1622, undefined, t133924, uint32_t(2)); }); double w_62617 = (0.06 * num(m3_62616)); double x_62618 = (({ double t133926 = (num(U2_62613) * ca_62608); (t133926 + (num(Z6_62614) * sa_62609)); }) + w_62617); double y_62619 = (({ double t133927 = ((-num(U2_62613)) * sa_62609); (t133927 + (num(Z6_62614) * ca_62608)); }) + w_62617); Value g_62620 = ({ const Value t133928[] = {add(Value(((x_62618 * num(k_62610)) * 0.16)), s0_62611), add(Value(((y_62619 * num(k_62610)) * 0.085)), s1_62612)}; call(G.wo_1623, undefined, t133928, uint32_t(2)); }); double wave_62621 = (0.5 + (0.5 * std::sin(({ double t133929 = ((y_62619 * num(k_62610)) * 1.55); (t133929 + (5.0 * num(m3_62616))); })))); double q2_62622 = ({ double t133930 = (((num(g_62620) * 0.8) + (0.2 * wave_62621)) - 0.5); (t133930 + (0.14 * num(m3_62616))); }); Value big3_62623 = ({ const Value t133931[] = {({ Value t133934 = ({ const Value t133932[] = {add(Value((num(U2_62613) * 0.16)), s1_62612), add(Value((num(Z6_62614) * 0.16)), s0_62611)}; call(G.fb_1622, undefined, t133932, uint32_t(2)); }); add(t133934, Value((0.25 * num(({ const Value t133933[] = {Value((num(U2_62613) * 0.6)), add(Value((num(Z6_62614) * 0.6)), s1_62612)}; call(G.fb_1622, undefined, t133933, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_258, undefined, t133931, uint32_t(3)); });
(void)(G.A_1624 = Value((num(({ const Value t133935[] = {Value(0.36), ({ const Value t133936[] = {Value(q2_62622), Value((-0.04)), Value(0.34)}; call(G.ease_258, undefined, t133936, uint32_t(3)); }), lod_62615}; call(G.mix3_256, undefined, t133935, uint32_t(3)); })) * num(big3_62623))));
(void)(G.H2_1625 = Value((0.012 * q2_62622)));
(void)(G.O_1626 = Value((0.16 * (1.0 - num(g_62620)))));
return undefined;
}
// ground 52125
Value w10048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63264 = c[0]; Value X_63265 = c[1]; Value z_63266 = c[2]; 
return (less(z_63266, Value(52.0), 0) ? ({ const Value t135748 = get(self, NM(4), SITE(92327)); ({ const Value t135749[] = {X_63265}; invoke(t135748, NM(42), SITE(92328), t135749, uint32_t(1)); }); }) : ({ const Value t135750 = get(K_63264, NM(79), SITE(92329)); ({ const Value t135751[] = {X_63265, z_63266}; invoke(t135750, NM(54), SITE(92330), t135751, uint32_t(2)); }); }));
}
// draw 52437
Value w10070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63383 = c.fn->held_()[0]; const Value e_63386 = c.fn->held_()[1];   
return ({ const Value t136236 = self; ({ const Value t136237[] = {K_63383, e_63386}; invoke(t136236, NM(980), SITE(92676), t136237, uint32_t(2)); }); });
}
// function 54499
Value w10245(const Call& c) { (void)c;     Value p2_64772 = c[0]; 
return ({ const Value t139217 = p2_64772; ({ const Value t139218[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7192), TX(7193)}; invoke(t139217, NM(157), SITE(94995), t139218, uint32_t(6)); }); });
}
// turn6 54941
Value f10303(Value f3_64939, Value p_64930, Value hx7_64935, Value hy2_64936, Value G17_64931, double a2_64937) { 
return ({ const Value t139704 = p_64930; ({ const Value t139705[] = {hx7_64935, Value((num(hy2_64936) - num(get(G17_64931, NM(157), SITE(95261))))), Value(function(w10304, "", 1, {hx7_64935, G17_64931, hy2_64936, f3_64939}, 2)), Value(a2_64937)}; invoke(t139704, NM(457), SITE(95262), t139705, uint32_t(4)); }); });
}
// constructor 57378
Value w10439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_65527 = c[0]; 
(void)({ const Value t140866 = w_65527; set(self, NM(4), t140866, SITE(96027)); t140866; });
(void)({ const Value t140868 = ({ const Value t140867[] = {w_65527}; construct(G.Waters_514, t140867, uint32_t(1)); }); set(self, NM(359), t140868, SITE(96028)); t140868; });
(void)({ const Value t140869 = Value(array()); set(self, NM(354), t140869, SITE(96029)); t140869; });
(void)({ const Value t140870 = construct(global(NM(422), SITE(96030)), nullptr, uint32_t(0)); set(self, NM(3033), t140870, SITE(96031)); t140870; });
(void)({ const Value t140871 = get(get(w_65527, NM(79), SITE(96032)), NM(418), SITE(96033)); set(self, NM(399), t140871, SITE(96034)); t140871; });
(void)({ const Value t140874 = ({ const Value t140872 = G.Z3_1944; ({ const Value t140873[] = {Value(function(w10440, "", 0, {}, 2))}; invoke(t140872, NM(16), SITE(96035), t140873, uint32_t(1)); }); }); set(self, NM(655), t140874, SITE(96036)); t140874; });
(void)({ const double t140875 = 0.0; set(self, NM(201), Value(t140875), SITE(96037)); t140875; });
return self;
}
// tan 57642
Value w10464(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_65732 = c.fn->held_()[0]; const Value H6_65747 = c.fn->held_()[1];  Value q2_65751 = c[0]; 
return Value(((num(({ const Value t141374 = self; ({ const Value t141375[] = {get(i_65732, NM(78), SITE(96355)), q2_65751}; invoke(t141374, NM(54), SITE(96356), t141375, uint32_t(2)); }); })) - num(H6_65747)) / num(q2_65751)));
}
// function 57854
Value w10491(const Call& c) { (void)c;   const Value l_65915 = c.fn->held_()[0];  Value a2_65916 = c[0]; Value p_65917 = c[1]; Value i_65918 = c[2]; 
Value q2_65919 = element(l_65915, ({ Value t141599 = add(i_65918, Value(1.0)); Jmod(num(t141599), num(lengthOf(l_65915, SITE(96468)))); }));
return Value(({ Value t141602 = add(a2_65916, Value(({ Value t141600 = element(p_65917, 0.0); (num(t141600) * num(element(q2_65919, 1.0))); }))); (num(t141602) - ({ Value t141601 = element(q2_65919, 0.0); (num(t141601) * num(element(p_65917, 1.0))); })); }));
}
// terrace2 63504
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_66604 = c[0]; Value l_66605 = c[1]; Value T5_66606 = c[2]; 
for (Walk t143448(l_66605); t143448.next();) { Value p_66607 = t143448.now();
{
Value h4_66608 = Value(function(w10589, "h4", 1, {T5_66606, p_66607}, 2)); Value P15_66609 = f139(K_66604, made(SHAPE(38), {get(p_66607, NM(7), SITE(97569)), add(get(p_66607, NM(8), SITE(97570)), Value(1.0)), get(T5_66606, NM(264), SITE(97571)), ({ const Value t143449[] = {K_66604, get(T5_66606, NM(138), SITE(97572))}; call(G.matAt2_2035, undefined, t143449, uint32_t(2)); }), get(T5_66606, NM(268), SITE(97573)), h4_66608}), undefined);
if (less(f10589(Value(1.0), T5_66606, p_66607), Value(0.17), 0)) {
{
{ double e_66612 = 0.0;
for (; (e_66612 < 3.0); (e_66612 = (e_66612 + 1.0))) {
(void)({ const Value t143451 = P15_66609; ({ const Value t143452[] = {Value(((-4.0) + (e_66612 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10589(Value((20.0 + e_66612)), T5_66606, p_66607))))), (less(f10589(Value(2.0), T5_66606, p_66607), Value(0.7), 0) ? TX(119) : TX(91)), Value(double(i32(num(({ double t143453 = e_66612; add(Value(t143453), get(p_66607, NM(140), SITE(97574))); }))) & i32(7.0)))}; invoke(t143451, NM(290), SITE(97575), t143452, uint32_t(5)); }); });
} }
continue;
}
}
double w_66610 = (9.5 + (4.5 * num(f10589(Value(3.0), T5_66606, p_66607))));
(void)({ double t143458 = ({ Value t143454 = get(p_66607, NM(7), SITE(97576)); (num(t143454) - ((w_66610 / 2.0) * num(get(T5_66606, NM(264), SITE(97577))))); }); Value t143459 = add(get(p_66607, NM(8), SITE(97578)), Value(1.0)); Value t143460 = get(T5_66606, NM(264), SITE(97579)); f250(K_66604, Value(t143458), t143459, t143460, made(SHAPE(1305), {Value(w_66610), Value((1.0 + double(i32((num(f10589(Value(4.0), T5_66606, p_66607)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t143456 = ({ double t143455 = (num(get(T5_66606, NM(265), SITE(97580))) * 13.0); (t143455 + (num(get(p_66607, NM(140), SITE(97581))) * 5.0)); }); add(Value(t143456), get(T5_66606, NM(138), SITE(97582))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10589(Value(5.0), T5_66606, p_66607), Value(0.74), 0)), ({ const Value t143457[] = {K_66604, get(T5_66606, NM(138), SITE(97583))}; call(G.matAt2_2035, undefined, t143457, uint32_t(2)); }), get(T5_66606, NM(268), SITE(97584))})); });
if (less(f10589(Value(6.0), T5_66606, p_66607), Value(0.4), 0)) {
(void)({ const Value t143461 = P15_66609; ({ const Value t143462[] = {Value(((w_66610 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10589(Value(7.0), T5_66606, p_66607))))), TX(119), Value(double(i32(num(get(p_66607, NM(140), SITE(97585)))) & i32(7.0)))}; invoke(t143461, NM(290), SITE(97586), t143462, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lago 63884
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66807 = c[0]; Value X_66808 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t144042[] = {sd_66807, Value(1421.0), Value((num(X_66808) / 3400.0))}; call(G.noise_260, undefined, t144042, uint32_t(3)); })))));
}
// high4 64039
double f10668(double i_66980, double e_66981, Value d_66969, Value sd_66920, Value i0_66914, double m3_66923) { Globals& G = *now_; 
return (({ double t144330 = Jmin(1.0, (num(element(d_66969, i_66980)) * 5.0)); (t144330 * (5.0 + (8.0 * num(({ const Value t144329[] = {sd_66920, Value(1706.0), add(i0_66914, Value(i_66980)), Value(e_66981)}; call(G.hash_259, undefined, t144329, uint32_t(4)); }))))); }) * m3_66923);
}
// watertrough 64725
Value w10736(const Call& c) { Globals& G = *now_; (void)c;     Value K_67227 = c[0]; Value q2_67228 = c[1]; Value T5_67229 = c[2]; 
Value P15_67230 = f139(K_67227, T5_67229, undefined); double t_67231 = (num(get(K_67227, NM(153), SITE(98393))) * 1.6);
Value l_67232 = Value(array());
{ double e_67233 = 0.0;
for (; (e_67233 < 8.0); (e_67233 = (e_67233 + 1.0))) {
(void)({ const Value t144764 = l_67232; ({ const Value t144765[] = {listed({listed({Value(((-10.0) + (e_67233 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_67233 * 2.8))), Value((1.5 - (e_67233 * 0.09)))})})}; invoke(t144764, NM(2), SITE(98394), t144765, uint32_t(1)); }); });
} }
(void)({ const Value t144766 = P15_67230; ({ const Value t144767[] = {l_67232, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t144766, NM(275), SITE(98395), t144767, uint32_t(3)); }); });
(void)({ const Value t144768 = P15_67230; ({ const Value t144769[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t144768, NM(274), SITE(98396), t144769, uint32_t(2)); }); });
if (less(get(get(K_67227, NM(150), SITE(98397)), NM(134), SITE(98398)), Value(1.0), 1)) {
{
(void)({ const Value t144770 = P15_67230; ({ const Value t144771[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t144772 = K_67227; ({ const Value t144773[] = {({ const Value t144774 = K_67227; ({ const Value t144775[] = {get(get(K_67227, NM(191), SITE(98399)), NM(302), SITE(98400)), G.WHITE2_458, Value(0.5)}; invoke(t144774, NM(263), SITE(98401), t144775, uint32_t(3)); }); }), Value(0.85)}; invoke(t144772, NM(262), SITE(98402), t144773, uint32_t(2)); }); }), Value(1.3)}; invoke(t144770, NM(275), SITE(98403), t144771, uint32_t(3)); }); });
(void)({ const Value t144776 = P15_67230; ({ const Value t144777[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t144778 = K_67227; ({ const Value t144779[] = {({ const Value t144780 = K_67227; ({ const Value t144781[] = {get(get(K_67227, NM(191), SITE(98404)), NM(302), SITE(98405)), G.WHITE2_458, Value(0.5)}; invoke(t144780, NM(263), SITE(98406), t144781, uint32_t(3)); }); }), Value(0.85)}; invoke(t144778, NM(262), SITE(98407), t144779, uint32_t(2)); }); }), Value(1.4)}; invoke(t144776, NM(275), SITE(98408), t144777, uint32_t(3)); }); });
}
}
(void)({ const Value t144782 = P15_67230; ({ const Value t144783[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t144782, NM(261), SITE(98409), t144783, uint32_t(4)); }); });
(void)({ const Value t144784 = P15_67230; ({ const Value t144785[] = {({ const Value t144786 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t144787[] = {Value(function(w10737, "", 1, {Value(t_67231)}, 2))}; invoke(t144786, NM(16), SITE(98410), t144787, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t144784, NM(275), SITE(98411), t144785, uint32_t(3)); }); });
if (truthy(({ const Value t144788[] = {K_67227}; call(G.out4_2108, undefined, t144788, uint32_t(1)); }))) {
(void)({ const Value t144789 = K_67227; ({ const Value t144790[] = {({ Obj* t144791 = object(2); copyInto(t144791, q2_67228); t144791->put(NM(78), Value((num(get(q2_67228, NM(78), SITE(98412))) - 4.0))); Value{t144791}; }), Value(14.0), Value(1.1), ({ Obj* t144792 = object(2); copyInto(t144792, ({ const Value t144793 = K_67227; ({ const Value t144794[] = {get(q2_67228, NM(140), SITE(98413))}; invoke(t144793, NM(378), SITE(98414), t144794, uint32_t(1)); }); })); t144792->put(NM(58), TX(81)); Value{t144792}; })}; invoke(t144789, NM(1512), SITE(98415), t144790, uint32_t(4)); }); });
}
return undefined;
}
// skull 66702
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value K_68112 = c[0]; Value q2_68113 = c[1]; Value T5_68114 = c[2]; 
Value P15_68115 = ({ const Value t147219[] = {K_68112, q2_68113, T5_68114}; call(G.at5_2180, undefined, t147219, uint32_t(3)); }); Value bone2_68116 = ({ const Value t147220 = K_68112; ({ const Value t147221[] = {({ const Value t147222 = K_68112; ({ const Value t147223[] = {({ const Value t147224 = get(K_68112, NM(191), SITE(99898)); ({ const Value t147225[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t147224, NM(296), SITE(99899), t147225, uint32_t(1)); }); }), get(get(K_68112, NM(191), SITE(99900)), NM(79), SITE(99901)), Value(0.08)}; invoke(t147222, NM(263), SITE(99902), t147223, uint32_t(3)); }); })}; invoke(t147220, NM(262), SITE(99903), t147221, uint32_t(1)); }); });
(void)({ const Value t147226 = T5_68114; ({ const Value t147227[] = {get(T5_68114, NM(7), SITE(99904)), get(T5_68114, NM(8), SITE(99905)), Value(0.8)}; invoke(t147226, NM(340), SITE(99906), t147227, uint32_t(3)); }); });
(void)({ const Value t147228 = P15_68115; ({ const Value t147229[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t147230 = T5_68114; ({ const Value t147231[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t147230, NM(181), SITE(99907), t147231, uint32_t(1)); }); })}; invoke(t147228, NM(274), SITE(99908), t147229, uint32_t(2)); }); });
(void)({ const Value t147232 = P15_68115; ({ const Value t147233[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_68114, NM(268), SITE(99909)), Value(Jmax(2.6, (0.11 * num(get(T5_68114, NM(264), SITE(99910))))))}; invoke(t147232, NM(275), SITE(99911), t147233, uint32_t(3)); }); });
(void)({ const Value t147234 = P15_68115; ({ const Value t147235[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_68116, Value(Jmax(1.5, (0.075 * num(get(T5_68114, NM(264), SITE(99912))))))}; invoke(t147234, NM(275), SITE(99913), t147235, uint32_t(3)); }); });
(void)({ const Value t147236 = P15_68115; ({ const Value t147237[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_68116}; invoke(t147236, NM(274), SITE(99914), t147237, uint32_t(2)); }); });
(void)({ const Value t147238 = P15_68115; ({ const Value t147239[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t147240 = K_68112; ({ const Value t147241[] = {G.BLACK8_2139, Value(0.8)}; invoke(t147240, NM(262), SITE(99915), t147241, uint32_t(2)); }); })}; invoke(t147238, NM(261), SITE(99916), t147239, uint32_t(4)); }); });
(void)({ const Value t147242 = P15_68115; ({ const Value t147243[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t147244 = K_68112; ({ const Value t147245[] = {G.BLACK8_2139, Value(0.8)}; invoke(t147244, NM(262), SITE(99917), t147245, uint32_t(2)); }); })}; invoke(t147242, NM(261), SITE(99918), t147243, uint32_t(4)); }); });
if (less(({ const Value t147246 = T5_68114; ({ const Value t147247[] = {Value(3.0)}; invoke(t147246, NM(157), SITE(99919), t147247, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t147248(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t147248.next();) { const Value t147249 = listOf(t147248.now()); Value a2_68117 = element(t147249, 0.0); Value b_68118 = element(t147249, 1.0);
{
(void)({ const Value t147250 = P15_68115; ({ const Value t147251[] = {a2_68117, b_68118, Value(0.1), ({ const Value t147252 = T5_68114; ({ const Value t147253[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t147252, NM(181), SITE(99920), t147253, uint32_t(1)); }); }), Value(true)}; invoke(t147250, NM(261), SITE(99921), t147251, uint32_t(5)); }); });
(void)({ const Value t147254 = P15_68115; ({ const Value t147255[] = {a2_68117, add(b_68118, Value(0.1)), Value(0.05), ({ const Value t147256 = T5_68114; ({ const Value t147257[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t147256, NM(181), SITE(99922), t147257, uint32_t(1)); }); })}; invoke(t147254, NM(261), SITE(99923), t147255, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 67631
Value w11004(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_68576 = c.fn->held_()[0]; const Value water5_68577 = c.fn->held_()[1];  Value K_68578 = c[0]; Value n3_68579 = c[1]; Value z_68580 = c[2]; Value i0_68581 = c[3]; Value N8_68582 = c[4]; Value x02_68583 = c[5]; Value dx_68584 = c[6]; Value SP_68585 = c[7]; Value Y_68586 = c[8]; 
(void)({ const Value t148253[] = {K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586}; call(first3_68576, undefined, t148253, uint32_t(9)); });
if (truthy(({ const bool t148255 = equal(z_68580, Value(260.0)); !t148255 ? Value(t148255) : ({ const Value t148254[] = {K_68578, TX(6491)}; call(G.has5_2209, undefined, t148254, uint32_t(2)); }); }))) {
(void)f2602(K_68578);
}
(void)({ const Value t148256[] = {K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586}; call(water5_68577, undefined, t148256, uint32_t(9)); });
Value sd_68587 = get(get(K_68578, NM(149), SITE(100518)), NM(136), SITE(100519));
if (truthy(({ const Value t148257[] = {K_68578, TX(1988)}; call(G.has5_2209, undefined, t148257, uint32_t(2)); }))) {
{
if ((less(z_68580, Value(1800.0), 2) && less(z_68580, Value(68.0), 3))) {
(void)f2611(K_68578, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586, z_68580);
}
if (equal(z_68580, Value(53.0))) {
(void)f2608(K_68578);
}
}
}
if (truthy(({ const Value t148260 = ({ const Value t148259 = ({ const Value t148258[] = {K_68578, TX(7414)}; call(G.has5_2209, undefined, t148258, uint32_t(2)); }); !truthy(t148259) ? t148259 : Value(less(z_68580, Value(480.0), 3)); }); !truthy(t148260) ? t148260 : Value(less(z_68580, Value(3600.0), 2)); }))) {
(void)f170(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586, made(SHAPE(1688), {Value(function(w11005, "share", 2, {sd_68587, K_68578}, 2)), element(made(SHAPE(1689), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_68580), ({ Value t148261 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t148261, Jmod(num(n3_68579), 4.0)); }), Value((less(z_68580, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1689), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_68580), Value(30.0)}));
}
if (truthy(({ const Value t148264 = ({ const Value t148263 = ({ const Value t148262[] = {K_68578, TX(7667)}; call(G.has5_2209, undefined, t148262, uint32_t(2)); }); !truthy(t148263) ? t148263 : Value(less(z_68580, Value(1800.0), 2)); }); !truthy(t148264) ? t148264 : Value(less(z_68580, Value(95.0), 3)); }))) {
{
Value th2_68590 = element(made(SHAPE(549), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_68580); Value top3_68591 = element(made(SHAPE(549), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_68580); double e0_68592 = std::floor((((num(get(K_68578, NM(657), SITE(100520))) - 8.0) / num(th2_68590)) / 2.0)); Value l_68593 = Value(array());
{ double e_68594 = e0_68592;
for (; ({ double t148266 = ((e_68594 * num(th2_68590)) * 2.0); less(Value(t148266), add(get(K_68578, NM(657), SITE(100521)), top3_68591), 0); }); (e_68594 = (e_68594 + 1.0))) {
(void)({ const Value t148267 = l_68593; ({ const Value t148268[] = {listed({Value(({ double t148270 = ((e_68594 * num(th2_68590)) * 2.0); (t148270 + (num(({ const Value t148269[] = {sd_68587, Value(e_68594), n3_68579}; call(G.hash_259, undefined, t148269, uint32_t(3)); })) * num(th2_68590))); })), Value(({ double t148272 = ((e_68594 * num(th2_68590)) * 2.0); (t148272 + (num(th2_68590) * (1.0 + (0.9 * num(({ const Value t148271[] = {sd_68587, Value(e_68594), add(n3_68579, Value(9.0))}; call(G.hash_259, undefined, t148271, uint32_t(3)); })))))); })), ({ Value t148273 = G.CLAY2_2227; element(t148273, Jmod((Jmod(num(add(Value((e_68594 * 3.0)), n3_68579)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_68594) & i32(63.0)) + 5.0))})}; invoke(t148267, NM(2), SITE(100522), t148268, uint32_t(1)); }); });
} }
(void)f2599(K_68578, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586, Value(function(w11006, "", 1, {}, 2)), l_68593, 0.8, MISSING);
}
}
if (truthy(({ const Value t148276 = ({ const Value t148275 = ({ const Value t148274[] = {K_68578, TX(6491)}; call(G.has5_2209, undefined, t148274, uint32_t(2)); }); !truthy(t148275) ? t148275 : Value(less(z_68580, Value(900.0), 3)); }); !truthy(t148276) ? t148276 : Value(less(z_68580, Value(3600.0), 2)); }))) {
(void)f170(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586, made(SHAPE(1688), {Value(function(w11007, "share", 1, {K_68578, sd_68587, n3_68579, z_68580}, 2)), element(made(SHAPE(1690), {Value(16.0), Value(40.0), Value(80.0)}), z_68580), ({ Value t148277 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t148277, Jmod(num(n3_68579), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1690), {Value(10.0), Value(24.0), Value(48.0)}), z_68580), Value(34.0)}));
}
if (truthy(({ const Value t148279 = ({ const Value t148278[] = {K_68578, TX(1990)}; call(G.has5_2209, undefined, t148278, uint32_t(2)); }); !truthy(t148279) ? t148279 : Value(((equal(z_68580, Value(480.0)) || equal(z_68580, Value(900.0))) || equal(z_68580, Value(1800.0)))); }))) {
(void)f2616(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584);
}
if (truthy(({ const Value t148280[] = {K_68578, TX(1989)}; call(G.has5_2209, undefined, t148280, uint32_t(2)); }))) {
(void)f2614(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586);
}
if (((equal(get(({ Value t148281 = get(K_68578, NM(399), SITE(100523)); element(t148281, get(K_68578, NM(400), SITE(100524))); }), NM(629), SITE(100525)), TX(7668)) && !truthy(({ const Value t148282[] = {K_68578, TX(1991)}; call(G.has5_2209, undefined, t148282, uint32_t(2)); }))) && (((equal(z_68580, Value(480.0)) || equal(z_68580, Value(900.0))) || equal(z_68580, Value(1800.0))) || equal(z_68580, Value(3600.0))))) {
(void)f2619(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586);
}
if (truthy(({ const Value t148284 = ({ const Value t148283[] = {K_68578, TX(1992)}; call(G.has5_2209, undefined, t148283, uint32_t(2)); }); !truthy(t148284) ? t148284 : Value(((equal(z_68580, Value(900.0)) || equal(z_68580, Value(1800.0))) || equal(z_68580, Value(3600.0)))); }))) {
(void)f2622(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584, SP_68585, Y_68586);
}
if (truthy(({ const Value t148286 = ({ const Value t148285[] = {K_68578, TX(1993)}; call(G.has5_2209, undefined, t148285, uint32_t(2)); }); !truthy(t148286) ? t148286 : Value((equal(z_68580, Value(1800.0)) || equal(z_68580, Value(900.0)))); }))) {
(void)f2625(K_68578, n3_68579, z_68580, i0_68581, N8_68582, x02_68583, dx_68584);
}
if (truthy(({ const Value t148288 = ({ const Value t148287[] = {K_68578, TX(1999)}; call(G.has5_2209, undefined, t148287, uint32_t(2)); }); !truthy(t148288) ? t148288 : Value(((equal(z_68580, Value(480.0)) || equal(z_68580, Value(260.0))) || equal(z_68580, Value(150.0)))); }))) {
{
(void)f2644(K_68578, z_68580);
if (!equal(z_68580, Value(150.0))) {
(void)f2642(K_68578, z_68580);
}
}
}
if (truthy(({ const Value t148290 = ({ const Value t148289[] = {K_68578, TX(2027)}; call(G.has5_2209, undefined, t148289, uint32_t(2)); }); !truthy(t148290) ? t148290 : Value(equal(z_68580, Value(95.0))); }))) {
(void)f2679(K_68578);
}
return undefined;
}
// species 68260
Value w11052(const Call& c) { (void)c;     Value r_68740 = c[0]; 
return (less(r_68740, Value(0.4), 0) ? listed({TX(7869), Value(2.2), Value(5.0)}) : (less(r_68740, Value(0.66), 0) ? listed({TX(1920), Value(0.4), Value(1.1)}) : (less(r_68740, Value(0.8), 0) ? listed({TX(7870), Value(7.0), Value(13.0)}) : listed({TX(124), Value(0.7), Value(3.0)}))));
}
// stampmill 69373
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_69070 = c[0]; Value i_69071 = c[1]; Value T5_69072 = c[2]; 
Value P15_69073 = ({ const Value t149143[] = {K_69070, T5_69072, made(SHAPE(210), {Value((less(({ const Value t149144 = T5_69072; ({ const Value t149145[] = {Value(1.0)}; invoke(t149144, NM(157), SITE(101028), t149145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149143, uint32_t(3)); });
(void)({ const Value t149146 = P15_69073; ({ const Value t149147[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t149148 = K_69070; ({ const Value t149149[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t149148, NM(309), SITE(101029), t149149, uint32_t(2)); }); })}; invoke(t149146, NM(274), SITE(101030), t149147, uint32_t(2)); }); });
(void)({ const Value t149150[] = {K_69070, P15_69073, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2309, undefined, t149150, uint32_t(5)); });
{ double e_69074 = 0.0;
for (; (e_69074 < 4.0); (e_69074 = (e_69074 + 1.0))) {
{
double a2_69075 = ((-20.0) + (e_69074 * 9.0)); double b_69076 = (1.0 + (e_69074 * 5.0));
(void)({ const Value t149152 = P15_69073; ({ const Value t149153[] = {Value(a2_69075), Value((b_69076 - 2.0)), Value(10.0), Value(8.0), ({ Value t149154 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t149154, e_69074); })}; invoke(t149152, NM(112), SITE(101031), t149153, uint32_t(5)); }); });
(void)({ const Value t149155 = P15_69073; ({ const Value t149156[] = {listed({listed({Value((a2_69075 - 0.8)), Value((b_69076 + 5.0))}), listed({Value((a2_69075 - 0.8)), Value((b_69076 + 5.4))}), listed({Value((a2_69075 + 10.6)), Value((b_69076 + 8.8))}), listed({Value((a2_69075 + 10.6)), Value((b_69076 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t149155, NM(274), SITE(101032), t149156, uint32_t(2)); }); });
if (less(get(P15_69073, NM(264), SITE(101033)), Value(1.6), 1)) {
(void)({ const Value t149157 = P15_69073; ({ const Value t149158[] = {({ const Value t149159 = global(NM(174), SITE(101034)); ({ const Value t149160[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11127, "", 2, {Value(a2_69075), Value(b_69076)}, 2))}; invoke(t149159, NM(130), SITE(101035), t149160, uint32_t(2)); }); }), ({ const Value t149161 = K_69070; ({ const Value t149162[] = {G.BLACK2_460, Value(0.2)}; invoke(t149161, NM(262), SITE(101036), t149162, uint32_t(2)); }); }), Value(0.6)}; invoke(t149157, NM(275), SITE(101037), t149158, uint32_t(3)); }); });
}
(void)({ const Value t149163 = P15_69073; ({ const Value t149164[] = {Value((a2_69075 + 2.0)), Value((b_69076 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t149165 = get(i_69071, NM(136), SITE(101038)); add(t149165, Value(e_69074)); }), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t149163, NM(283), SITE(101039), t149164, uint32_t(10)); }); });
}
} }
(void)({ const Value t149166 = P15_69073; ({ const Value t149167[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t149166, NM(274), SITE(101040), t149167, uint32_t(2)); }); });
(void)({ const Value t149168 = P15_69073; ({ const Value t149169[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t149168, NM(275), SITE(101041), t149169, uint32_t(3)); }); });
(void)({ const Value t149170 = P15_69073; ({ const Value t149171[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t149170, NM(261), SITE(101042), t149171, uint32_t(4)); }); });
(void)({ const Value t149172 = P15_69073; ({ const Value t149173[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2300}; invoke(t149172, NM(112), SITE(101043), t149173, uint32_t(5)); }); });
return undefined;
}
// pylonline 69893
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_69364 = c[0]; Value i_69365 = c[1]; Value T5_69366 = c[2]; 
Value P15_69367 = ({ const Value t150045[] = {K_69364, T5_69366}; call(G.kit3_2296, undefined, t150045, uint32_t(2)); });
{ double e_69369 = 0.0;
for (; (e_69369 < 3.0); (e_69369 = (e_69369 + 1.0))) {
{
double a2_69370 = ((-34.0) + (e_69369 * 32.0)); double l_69371 = 4.0;
(void)({ const Value t150047 = P15_69367; ({ const Value t150048[] = {listed({listed({Value((a2_69370 - 2.6)), Value(0.0)}), listed({Value((a2_69370 + l_69371)), Value(22.0)})}), listed({listed({Value((a2_69370 + 2.0)), Value(0.0)}), listed({Value(((a2_69370 + l_69371) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t150047, NM(285), SITE(101598), t150048, uint32_t(5)); }); });
for (Walk t150049(listed({Value(15.0), Value(19.0)})); t150049.next();) { Value b_69372 = t150049.now();
{
(void)({ const Value t150050 = P15_69367; ({ const Value t150051[] = {listed({listed({listed({Value(((a2_69370 + l_69371) - 5.6)), b_69372}), listed({Value(((a2_69370 + l_69371) + 5.6)), b_69372})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t150050, NM(275), SITE(101599), t150051, uint32_t(3)); }); });
for (Walk t150052(listed({Value((-5.0)), Value(5.0)})); t150052.next();) { Value d_69373 = t150052.now();
(void)({ const Value t150053 = P15_69367; ({ const Value t150054[] = {listed({listed({listed({add(Value((a2_69370 + l_69371)), d_69373), b_69372}), listed({add(Value((a2_69370 + l_69371)), d_69373), Value((num(b_69372) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t150053, NM(275), SITE(101600), t150054, uint32_t(3)); }); });
}
}
}
}
} }
Value w_69368 = Value(array());
for (Walk t150055(listed({Value(13.5), Value(17.5)})); t150055.next();) { Value b_69374 = t150055.now();
for (Walk t150056(listed({Value((-5.0)), Value(5.0)})); t150056.next();) { Value d_69375 = t150056.now();
{ double e_69376 = (-1.0);
for (; (e_69376 < 3.0); (e_69376 = (e_69376 + 1.0))) {
{
Value a2_69377 = add(Value((((-34.0) + (e_69376 * 32.0)) + 4.0)), d_69375); Value l_69378 = Value(array());
{ double q2_69379 = 0.0;
for (; (q2_69379 <= 8.0); (q2_69379 = (q2_69379 + 1.0))) {
(void)({ const Value t150059 = l_69378; ({ const Value t150060[] = {listed({add(a2_69377, Value((q2_69379 * 4.0))), Value((num(b_69374) - (2.6 * std::sin(((M_PI * q2_69379) / 8.0)))))})}; invoke(t150059, NM(2), SITE(101601), t150060, uint32_t(1)); }); });
} }
(void)({ const Value t150061 = w_69368; ({ const Value t150062[] = {l_69378}; invoke(t150061, NM(2), SITE(101602), t150062, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t150063 = get(K_69364, NM(159), SITE(101603)); invoke(t150063, NM(35), SITE(101604), nullptr, uint32_t(0)); });
{
Value g_69380 = ({ const Value t150064 = get(K_69364, NM(159), SITE(101605)); ({ const Value t150065[] = {({ const Value t150066 = P15_69367; ({ const Value t150067[] = {Value((-66.0))}; invoke(t150066, NM(113), SITE(101606), t150067, uint32_t(1)); }); }), Value(0.0), ({ const Value t150068 = P15_69367; ({ const Value t150069[] = {Value(72.0)}; invoke(t150068, NM(113), SITE(101607), t150069, uint32_t(1)); }); }), Value(0.0)}; invoke(t150064, NM(294), SITE(101608), t150065, uint32_t(4)); }); }); Value q2_69381 = ({ const Value t150070 = K_69364; ({ const Value t150071[] = {({ const Value t150072 = get(K_69364, NM(191), SITE(101609)); ({ const Value t150073[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t150072, NM(296), SITE(101610), t150073, uint32_t(1)); }); }), get(get(K_69364, NM(191), SITE(101611)), NM(79), SITE(101612)), Value(0.2)}; invoke(t150070, NM(263), SITE(101613), t150071, uint32_t(3)); }); });
(void)({ const Value t150074 = g_69380; ({ const Value t150075[] = {Value(0.0), ({ const Value t150076 = K_69364; ({ const Value t150077[] = {q2_69381, Value(0.0)}; invoke(t150076, NM(262), SITE(101614), t150077, uint32_t(2)); }); })}; invoke(t150074, NM(45), SITE(101615), t150075, uint32_t(2)); }); });
(void)({ const Value t150078 = g_69380; ({ const Value t150079[] = {Value(0.22), ({ const Value t150080 = K_69364; ({ const Value t150081[] = {q2_69381}; invoke(t150080, NM(262), SITE(101616), t150081, uint32_t(1)); }); })}; invoke(t150078, NM(45), SITE(101617), t150079, uint32_t(2)); }); });
(void)({ const Value t150082 = g_69380; ({ const Value t150083[] = {Value(0.78), ({ const Value t150084 = K_69364; ({ const Value t150085[] = {q2_69381}; invoke(t150084, NM(262), SITE(101618), t150085, uint32_t(1)); }); })}; invoke(t150082, NM(45), SITE(101619), t150083, uint32_t(2)); }); });
(void)({ const Value t150086 = g_69380; ({ const Value t150087[] = {Value(1.0), ({ const Value t150088 = K_69364; ({ const Value t150089[] = {q2_69381, Value(0.0)}; invoke(t150088, NM(262), SITE(101620), t150089, uint32_t(2)); }); })}; invoke(t150086, NM(45), SITE(101621), t150087, uint32_t(2)); }); });
(void)({ const Value t150090 = get(K_69364, NM(159), SITE(101622)); invoke(t150090, NM(179), SITE(101623), nullptr, uint32_t(0)); });
for (Walk t150091(w_69368); t150091.next();) { Value l_69382 = t150091.now();
(void)({ const Value t150092 = l_69382; ({ const Value t150093[] = {Value(function(w11173, "", 2, {K_69364, P15_69367}, 2))}; invoke(t150092, NM(21), SITE(101624), t150093, uint32_t(1)); }); });
}
(void)({ const Value t150094 = g_69380; set(get(K_69364, NM(159), SITE(101625)), NM(178), t150094, SITE(101626)); t150094; });
(void)({ const double t150095 = 0.7; set(get(K_69364, NM(159), SITE(101627)), NM(182), Value(t150095), SITE(101628)); t150095; });
(void)({ const Value t150096 = get(K_69364, NM(159), SITE(101629)); invoke(t150096, NM(183), SITE(101630), nullptr, uint32_t(0)); });
}
(void)({ const Value t150097 = get(K_69364, NM(159), SITE(101631)); invoke(t150097, NM(40), SITE(101632), nullptr, uint32_t(0)); });
return undefined;
}
// controltower 70216
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_69559 = c[0]; Value i_69560 = c[1]; Value T5_69561 = c[2]; 
(void)({ const Value t150614[] = {K_69559, i_69560, Value(function(w11200, "", 0, {K_69559, T5_69561, i_69560}, 2))}; call(G.rooted_2305, undefined, t150614, uint32_t(3)); });
(void)({ const Value t150615[] = {K_69559, i_69560, Value(Jmax(53.0, (num(get(i_69560, NM(138), SITE(101944))) - 5.0))), listed({listed({Value((-22.0)), TX(1386), TX(6689)}), listed({Value(4.0), TX(1050), TX(7930)})})}; call(G.cars2_2303, undefined, t150615, uint32_t(4)); });
return undefined;
}
// function 70473
Value w11226(const Call& c) { (void)c;     Value a2_69734 = c[0]; 
return listed({listed({a2_69734, Value(0.0)}), listed({a2_69734, Value(8.4)})});
}
// elk 71285
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_70250 = c[0]; Value q2_70251 = c[1]; Value T5_70252 = c[2]; 
(void)({ const Value t152360[] = {K_70250, q2_70251, TX(1919), Value((4.0 + double(i32((num(({ const Value t152361 = T5_70252; ({ const Value t152362[] = {Value(1.0)}; invoke(t152361, NM(157), SITE(103033), t152362, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1743), {TX(1918), listed({TX(7974), TX(7975)}), TX(7976), Value(1.22)})}; call(G.flock_2332, undefined, t152360, uint32_t(6)); });
return undefined;
}
// sleddogs 71329
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_70280 = c[0]; Value q2_70281 = c[1]; Value T5_70282 = c[2]; 
Value g_70283 = ({ const Value t152437[] = {K_70280, Value(160.0), Value(4.6), Value((num(({ const Value t152438 = T5_70282; ({ const Value t152439[] = {Value(1.0)}; invoke(t152438, NM(157), SITE(103096), t152439, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t152437, uint32_t(4)); }); Value d_70284 = ({ const Value t152440 = get(g_70283, NM(144), SITE(103097)); truthy(t152440) ? t152440 : Value(1.0); }); Value X_70285 = ({ Value t152441 = get(q2_70281, NM(78), SITE(103098)); add(t152441, get(g_70283, NM(7), SITE(103099))); }); const Value t152444 = listOf(({ const Value t152442 = T5_70282; ({ const Value t152443[] = {X_70285}; invoke(t152442, NM(54), SITE(103100), t152443, uint32_t(1)); }); })); Value x_70286 = element(t152444, 0.0); Value y_70287 = element(t152444, 1.0); Value P15_70288 = ({ Value t152446 = ({ Obj* t152445 = object(3); copyInto(t152445, T5_70282); t152445->put(NM(7), x_70286); t152445->put(NM(8), y_70287); Value{t152445}; }); f139(K_70280, t152446, made(SHAPE(210), {d_70284})); });
{ double e_70289 = 0.0;
for (; (e_70289 < 8.0); (e_70289 = (e_70289 + 1.0))) {
(void)({ const Value t152448 = K_70280; ({ const Value t152449[] = {TX(608), add(X_70285, Value((num(d_70284) * ({ double t152450 = (3.4 + (double(i32(e_70289) >> (u32(1.0) & 31)) * 1.6)); (t152450 + (double(i32(e_70289) & i32(1.0)) * 0.3)); })))), ({ Value t152451 = get(q2_70281, NM(138), SITE(103101)); add(t152451, Value((double(i32(e_70289) & i32(1.0)) * 0.5))); }), made(SHAPE(455), {d_70284, Value(({ double t152452 = (num(get(K_70280, NM(153), SITE(103102))) * 9.0); (t152452 + e_70289); })), ({ Value t152453 = listed({TX(7979), TX(7980), TX(7981), TX(867)}); element(t152453, Jmod(e_70289, 4.0)); }), TX(7982)})}; invoke(t152448, NM(986), SITE(103103), t152449, uint32_t(4)); }); });
} }
(void)({ const Value t152454 = P15_70288; ({ const Value t152455[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_70288, NM(268), SITE(103104)), Value(0.8)}; invoke(t152454, NM(275), SITE(103105), t152455, uint32_t(3)); }); });
(void)({ const Value t152456 = P15_70288; ({ const Value t152457[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t152456, NM(275), SITE(103106), t152457, uint32_t(3)); }); });
(void)({ const Value t152458 = P15_70288; ({ const Value t152459[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t152458, NM(112), SITE(103107), t152459, uint32_t(5)); }); });
(void)({ const Value t152460 = K_70280; ({ const Value t152461[] = {Value((num(X_70285) - (1.5 * num(d_70284)))), get(q2_70281, NM(138), SITE(103108)), ({ Obj* t152462 = object(4); copyInto(t152462, ({ const Value t152463 = K_70280; ({ const Value t152464[] = {get(q2_70281, NM(140), SITE(103109))}; invoke(t152463, NM(378), SITE(103110), t152464, uint32_t(1)); }); })); t152462->put(NM(144), d_70284); t152462->put(NM(103), Value(3.0)); t152462->put(NM(91), TX(7983)); Value{t152462}; })}; invoke(t152460, NM(156), SITE(103111), t152461, uint32_t(3)); }); });
return undefined;
}
// flyfisher 71337
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_70290 = c[0]; Value q2_70291 = c[1]; Value T5_70292 = c[2]; 
Value P15_70293 = f139(K_70290, T5_70292, undefined); double u_70294 = std::sin((num(get(K_70290, NM(153), SITE(103112))) * 1.6)); Value l_70295 = Value(array());
(void)({ const Value t152465[] = {K_70290, P15_70293, Value((-7.0)), Value(7.0), get(q2_70291, NM(140), SITE(103113))}; call(G.creek_2325, undefined, t152465, uint32_t(5)); });
(void)({ const Value t152466[] = {K_70290, q2_70291, Value(0.0), made(SHAPE(1723), {TX(719), Value(1.0), Value(2.0), TX(394), TX(7984)})}; call(G.one4_2322, undefined, t152466, uint32_t(4)); });
(void)({ const Value t152467 = P15_70293; ({ const Value t152468[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_70294))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t152467, NM(275), SITE(103114), t152468, uint32_t(3)); }); });
{ double e_70296 = 0.0;
for (; (e_70296 <= 10.0); (e_70296 = (e_70296 + 1.0))) {
(void)({ const Value t152470 = l_70295; ({ const Value t152471[] = {listed({Value(((1.0 + (0.5 * u_70294)) + ((e_70296 * 0.55) * ((u_70294 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t152472 = (3.4 + ((0.7 * std::sin((e_70296 * 0.5))) * u_70294)); (t152472 - (e_70296 * 0.02)); }))})}; invoke(t152470, NM(2), SITE(103115), t152471, uint32_t(1)); }); });
} }
(void)({ const Value t152473 = P15_70293; ({ const Value t152474[] = {listed({l_70295}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t152473, NM(275), SITE(103116), t152474, uint32_t(3)); }); });
return undefined;
}
// wing3 72379
Value f11440(double a2_70973, double w_70974, double f3_70975, Value P15_70968, Value st4_70970, Value log_70969, Value i_70966, Value rf_70971) { 
(void)({ const Value t154281 = P15_70968; ({ const Value t154282[] = {Value(a2_70973), Value(0.0), Value(w_70974), Value(2.6), st4_70970}; invoke(t154281, NM(112), SITE(104198), t154282, uint32_t(5)); }); });
(void)({ const Value t154283 = P15_70968; ({ const Value t154284[] = {Value(a2_70973), Value(2.6), Value(w_70974), Value((3.0 * f3_70975)), log_70969}; invoke(t154283, NM(112), SITE(104199), t154284, uint32_t(5)); }); });
if (less(get(P15_70968, NM(264), SITE(104200)), Value(5.0), 1)) {
(void)({ const Value t154285 = P15_70968; ({ const Value t154286[] = {({ const Value t154287 = global(NM(174), SITE(104201)); ({ const Value t154288[] = {made(SHAPE(12), {Value((6.0 * f3_70975))}), Value(function(w11441, "", 2, {Value(a2_70973), Value(w_70974)}, 2))}; invoke(t154287, NM(130), SITE(104202), t154288, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t154285, NM(275), SITE(104203), t154286, uint32_t(3)); }); });
}
{ double e_70978 = 0.0;
for (; (e_70978 < f3_70975); (e_70978 = (e_70978 + 1.0))) {
(void)({ const Value t154290 = P15_70968; ({ const Value t154291[] = {Value((a2_70973 + 1.3)), Value((3.3 + (e_70978 * 3.0))), Value(std::floor(((w_70974 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t154292 = add(get(i_70966, NM(136), SITE(104204)), Value(a2_70973)); add(t154292, Value(e_70978)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154290, NM(283), SITE(104205), t154291, uint32_t(10)); }); });
} }
(void)({ const Value t154293 = P15_70968; ({ const Value t154294[] = {Value((a2_70973 + 1.3)), Value(0.6), Value(std::floor(((w_70974 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_70966, NM(136), SITE(104206)), Value(a2_70973)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154293, NM(283), SITE(104207), t154294, uint32_t(10)); }); });
(void)({ const Value t154295 = P15_70968; ({ const Value t154296[] = {listed({listed({Value((a2_70973 - 1.1)), Value(((2.6 + (3.0 * f3_70975)) - 0.4))}), listed({Value((a2_70973 + 1.6)), Value(((2.6 + (3.0 * f3_70975)) + 3.2))}), listed({Value(((a2_70973 + w_70974) - 1.6)), Value(((2.6 + (3.0 * f3_70975)) + 3.2))}), listed({Value(((a2_70973 + w_70974) + 1.1)), Value(((2.6 + (3.0 * f3_70975)) - 0.4))})}), ({ const Value t154297 = P15_70968; ({ const Value t154298[] = {rf_70971}; invoke(t154297, NM(278), SITE(104208), t154298, uint32_t(1)); }); })}; invoke(t154295, NM(274), SITE(104209), t154296, uint32_t(2)); }); });
for (Walk t154299(listed({Value(0.22), Value(0.78)})); t154299.next();) { Value e_70979 = t154299.now();
(void)({ const Value t154300 = P15_70968; ({ const Value t154301[] = {Value(((a2_70973 + (num(e_70979) * w_70974)) - 1.2)), Value(((2.6 + (3.0 * f3_70975)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_70969, rf_70971, Value(0.3)}; invoke(t154300, NM(282), SITE(104210), t154301, uint32_t(8)); }); });
}
return undefined;
}
// night3 72755
Value w11457(const Call& c) { (void)c;     Value e_71063 = c[0]; 
return Value(less(get(e_71063, NM(223), SITE(104365)), Value(0.75), 1));
}
// stick2 73171
Value w11478(const Call& c) { (void)c;     Value x02_71113 = c[0]; Value y02_71114 = c[1]; Value x12_71115 = c[2]; Value y12_71116 = c[3]; Value w0_71117 = c[4]; Value t154546 = c[5]; if (t154546.undef()) t154546 = w0_71117; Value w1_71118 = t154546; 
double d_71119 = ({ const double t154548 = ({ double t154547 = (num(x12_71115) - num(x02_71113)); Jhypot(t154547, (num(y12_71116) - num(y02_71114))); }); truthy(t154548) ? t154548 : 1.0; }); double a2_71120 = ((-(num(y12_71116) - num(y02_71114))) / d_71119); double b_71121 = ((num(x12_71115) - num(x02_71113)) / d_71119);
return listed({listed({add(x02_71113, Value((a2_71120 * num(w0_71117)))), add(y02_71114, Value((b_71121 * num(w0_71117))))}), listed({add(x12_71115, Value((a2_71120 * num(w1_71118)))), add(y12_71116, Value((b_71121 * num(w1_71118))))}), listed({Value((num(x12_71115) - (a2_71120 * num(w1_71118)))), Value((num(y12_71116) - (b_71121 * num(w1_71118))))}), listed({Value((num(x02_71113) - (a2_71120 * num(w0_71117)))), Value((num(y02_71114) - (b_71121 * num(w0_71117))))})});
}
// walkOf 73691
Value w11558(const Call& c) { (void)c;     Value K_71459 = c[0]; Value q2_71460 = c[1]; Value T5_71461 = c[2]; Value reach7_71462 = c[3]; Value v_71463 = c[4]; 
double F6_71464 = ((num(reach7_71462) * 2.0) / num(v_71463)); double u_71465 = Jmod(num(({ double t155007 = (num(get(K_71459, NM(153), SITE(104522))) / F6_71464); add(Value(t155007), ({ const Value t155005 = T5_71461; ({ const Value t155006[] = {Value(1.0)}; invoke(t155005, NM(157), SITE(104523), t155006, uint32_t(1)); }); })); })), 2.0); double go4_71466 = ((u_71465 < 1.0) ? u_71465 : (2.0 - u_71465));
return listed({({ Value t155008 = get(q2_71460, NM(78), SITE(104524)); add(t155008, Value((((go4_71466 - 0.5) * 2.0) * num(reach7_71462)))); }), Value(((u_71465 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_71466 * num(reach7_71462)) * 2.0) / 0.72) * M_PI))});
}
// tortoises 73860
Value w11602(const Call& c) { (void)c;     Value K_71634 = c[0]; Value q2_71635 = c[1]; Value T5_71636 = c[2]; 
double u_71637 = ({ double t155273 = (num(get(K_71634, NM(153), SITE(104686))) * 0.02); (t155273 + (num(({ const Value t155271 = T5_71636; ({ const Value t155272[] = {Value(1.0)}; invoke(t155271, NM(157), SITE(104687), t155272, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t155274 = K_71634; ({ const Value t155275[] = {TX(1125), add(get(q2_71635, NM(78), SITE(104688)), Value((2.4 * std::sin(u_71637)))), get(q2_71635, NM(138), SITE(104689)), made(SHAPE(1783), {Value(((std::cos(u_71637) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_71634, NM(153), SITE(104690))) * 0.06)), Value(1.25)})}; invoke(t155274, NM(986), SITE(104691), t155275, uint32_t(4)); }); });
return undefined;
}
// pupils 73922
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K_71695 = c[0]; Value q2_71696 = c[1]; Value T5_71697 = c[2]; 
const Value t155411 = listOf(({ const Value t155410[] = {K_71695, q2_71696, T5_71697, Value(40.0), Value(1.1)}; call(G.walkOf_2423, undefined, t155410, uint32_t(5)); })); Value X_71698 = element(t155411, 0.0); Value dir_71699 = element(t155411, 1.0); Value walk6_71700 = element(t155411, 2.0); Value col_71701 = ({ Value t155414 = listed({listed({TX(8107), TX(8108)}), listed({TX(8109), TX(8110)}), listed({TX(651), TX(8111)})}); element(t155414, double(i32((num(({ const Value t155412 = T5_71697; ({ const Value t155413[] = {Value(3.0)}; invoke(t155412, NM(157), SITE(104773), t155413, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_71702 = ({ const Value t155415[] = {T5_71697, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2416, undefined, t155415, uint32_t(4)); });
{ double j_71703 = 0.0;
for (; less(Value(j_71703), n3_71702, 0); (j_71703 = (j_71703 + 1.0))) {
(void)({ const Value t155417 = K_71695; ({ const Value t155418[] = {Value((num(X_71698) - (num(dir_71699) * ({ double t155420 = (j_71703 * 0.95); (t155420 + (({ double t155419 = j_71703; (t155419 == (num(n3_71702) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_71695, NM(153), SITE(104774))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t155421 = get(q2_71696, NM(138), SITE(104775)); add(t155421, Value((0.5 * Jmod(j_71703, 3.0)))); })) - 0.4)), ({ Obj* t155422 = object(8); copyInto(t155422, ({ const Value t155423 = K_71695; ({ const Value t155424[] = {({ Value t155425 = get(q2_71696, NM(140), SITE(104776)); add(t155425, Value(j_71703)); })}; invoke(t155423, NM(378), SITE(104777), t155424, uint32_t(1)); }); })); t155422->put(NM(91), element(col_71701, 0.0)); t155422->put(NM(97), element(col_71701, 1.0)); t155422->put(NM(163), Value((0.66 + (0.18 * num(({ const Value t155426 = T5_71697; ({ const Value t155427[] = {Value((10.0 + j_71703))}; invoke(t155426, NM(157), SITE(104778), t155427, uint32_t(1)); }); })))))); t155422->put(NM(144), dir_71699); t155422->put(NM(141), Value(({ double t155428 = (num(walk6_71700) * 1.35); (t155428 + (j_71703 * 2.0)); }))); t155422->put(NM(58), (truthy(double(i32(j_71703) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))); t155422->put(NM(168), TX(8112)); Value{t155422}; })}; invoke(t155417, NM(156), SITE(104779), t155418, uint32_t(3)); }); });
} }
return undefined;
}
// function 73959
Value w11618(const Call& c) { (void)c;   const Value T5_71718 = c.fn->held_()[0];  Value o_71724 = c[0]; 
return ({ const Value t155523 = T5_71718; ({ const Value t155524[] = {o_71724}; invoke(t155523, NM(181), SITE(104841), t155524, uint32_t(1)); }); });
}
// photo 74172
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_71867 = c[0]; Value q2_71868 = c[1]; Value T5_71869 = c[2]; 
(void)({ const Value t156085[] = {K_71867, q2_71868, made(SHAPE(1796), {({ Value t156088 = listed({TX(2139), TX(2062), TX(1154), TX(2047)}); element(t156088, double(i32((num(({ const Value t156086 = T5_71869; ({ const Value t156087[] = {Value(1.0)}; invoke(t156086, NM(157), SITE(105199), t156087, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_71868, NM(78), SITE(105200))) - 5.0)), Value(5.0), ({ Value t156091 = listed({TX(8132), TX(2063), TX(8123)}); element(t156091, double(i32((num(({ const Value t156089 = T5_71869; ({ const Value t156090[] = {Value(2.0)}; invoke(t156089, NM(157), SITE(105201), t156090, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2429, undefined, t156085, uint32_t(3)); });
{ double j_71870 = 0.0;
for (; ({ double t156095 = j_71870; (t156095 < (2.0 + double(i32((num(({ const Value t156093 = T5_71869; ({ const Value t156094[] = {Value(3.0)}; invoke(t156093, NM(157), SITE(105202), t156094, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_71870 = (j_71870 + 1.0))) {
(void)({ const Value t156096 = K_71867; ({ const Value t156097[] = {({ Value t156098 = get(q2_71868, NM(78), SITE(105203)); add(t156098, Value((j_71870 * 1.4))); }), ({ Value t156099 = get(q2_71868, NM(138), SITE(105204)); add(t156099, Value((0.3 * j_71870))); }), ({ Obj* t156100 = object(6); copyInto(t156100, ({ const Value t156101 = K_71867; ({ const Value t156102[] = {({ Value t156103 = get(q2_71868, NM(140), SITE(105205)); add(t156103, Value(j_71870)); })}; invoke(t156101, NM(378), SITE(105206), t156102, uint32_t(1)); }); })); t156100->put(NM(103), Value((less(({ const Value t156104 = T5_71869; ({ const Value t156105[] = {Value((6.0 + j_71870))}; invoke(t156104, NM(157), SITE(105207), t156105, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t156100->put(NM(104), TX(2065)); t156100->put(NM(143), ((j_71870 == 1.0) ? TX(1063) : TX(70))); t156100->put(NM(58), (truthy(j_71870) ? ({ 0.0; undefined; }) : TX(718))); t156100->put(NM(144), Value((truthy(j_71870) ? (-1.0) : 1.0))); Value{t156100}; })}; invoke(t156096, NM(156), SITE(105208), t156097, uint32_t(3)); }); });
} }
return undefined;
}
// nest 74514
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K_72102 = c[0]; Value i_72103 = c[1]; Value T5_72104 = c[2]; 
if (!truthy(({ const Value t156703[] = {K_72102, i_72103, Value((-9.0)), Value(9.0)}; call(G.wide2_2436, undefined, t156703, uint32_t(4)); }))) {
return undefined;
}
Value P15_72105 = ({ const Value t156704[] = {K_72102, i_72103, T5_72104}; call(G.at6_2435, undefined, t156704, uint32_t(3)); });
(void)({ Value t156707 = get(i_72103, NM(78), SITE(105612)); Value t156708 = get(i_72103, NM(138), SITE(105613)); double t156709 = (10.0 + (2.0 * num(({ const Value t156705 = T5_72104; ({ const Value t156706[] = {Value(1.0)}; invoke(t156705, NM(157), SITE(105614), t156706, uint32_t(1)); }); })))); Value t156710 = get(i_72103, NM(136), SITE(105615)); f2750(K_72102, TX(2060), t156707, t156708, Value(t156709), t156710, get(T5_72104, NM(269), SITE(105616)), undefined, undefined); });
(void)({ Value t156711 = get(T5_72104, NM(269), SITE(105617)); f2760(K_72102, P15_72105, t156711, (-0.9), 4.4, 2.7, 2.0, get(i_72103, NM(136), SITE(105618))); });
if (less(({ const Value t156712 = T5_72104; ({ const Value t156713[] = {Value(2.0)}; invoke(t156712, NM(157), SITE(105619), t156713, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t156714 = get(T5_72104, NM(269), SITE(105620)); f2760(K_72102, P15_72105, t156714, 3.0, 4.9, 1.3, 1.1, add(get(i_72103, NM(136), SITE(105621)), Value(1.0))); });
}
if (less(({ const Value t156715 = T5_72104; ({ const Value t156716[] = {Value(3.0)}; invoke(t156715, NM(157), SITE(105622), t156716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156717[] = {K_72102, ({ const Value t156718[] = {K_72102, get(i_72103, NM(136), SITE(105623)), Value(0.0)}; call(G.day10_2398, undefined, t156718, uint32_t(3)); }), Value(function(w11691, "", 0, {K_72102, i_72103}, 2))}; call(G.show_2400, undefined, t156717, uint32_t(3)); });
}
return undefined;
}
// r 76180
Value w11850(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72802 = c.fn->held_()[0]; Box* e_72813 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72814 = c[0]; 
return ({ const Value t159007[] = {get(i_72802, NM(136), SITE(107107)), n3_72814, e_72813->v}; call(G.hash_259, undefined, t159007, uint32_t(3)); });
}
// function 76356
Value w11876(const Call& c) { (void)c;   const Value a2_72921 = c.fn->held_()[0]; const Value b_72922 = c.fn->held_()[1];  Value i_72924 = c[0]; 
return Value((num(({ Value t159244 = element(a2_72921, i_72924); add(t159244, element(b_72922, i_72924)); })) / 2.0));
}
// function 77871
Value w11974(const Call& c) { (void)c;   const Value K_73610 = c.fn->held_()[0]; const Value i_73611 = c.fn->held_()[1];  Value X_73625 = c[0]; 
return ({ const Value t161081 = get(K_73610, NM(79), SITE(108361)); ({ const Value t161082[] = {X_73625, Value((num(get(i_73611, NM(138), SITE(108362))) - 2.0))}; invoke(t161081, NM(54), SITE(108363), t161082, uint32_t(2)); }); });
}
// islandferry 79735
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value K_74416 = c[0]; Value i_74417 = c[1]; Value T5_74418 = c[2]; 
const Value t163268 = T5_74418; needObject(t163268); Value r_74419 = get(t163268, NM(157), SITE(109820)); const Value t163272 = listOf(({ const Value t163269[] = {({ Value t163271 = get(K_74416, NM(153), SITE(109821)); add(t163271, Value((400.0 * num(({ const Value t163270[] = {Value(2.0)}; call(r_74419, undefined, t163270, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2290, undefined, t163269, uint32_t(4)); })); Value u_74420 = element(t163272, 0.0); Value off3_74421 = element(t163272, 1.0); Value h4_74422 = element(t163272, 2.0); Value z_74423 = add(get(i_74417, NM(138), SITE(109822)), off3_74421); double m3_74424 = ({ Value t163273 = get(K_74416, NM(201), SITE(109823)); (num(t163273) / num(add(z_74423, get(K_74416, NM(313), SITE(109824))))); }); Value x_74425 = ({ const Value t163274 = K_74416; ({ const Value t163275[] = {add(get(i_74417, NM(78), SITE(109825)), u_74420), z_74423}; invoke(t163274, NM(322), SITE(109826), t163275, uint32_t(2)); }); }); Value y_74426 = ({ const Value t163276 = K_74416; ({ const Value t163277[] = {Value(0.0), z_74423}; invoke(t163276, NM(323), SITE(109827), t163277, uint32_t(2)); }); }); Value P15_74427 = ({ const Value t163278[] = {K_74416, x_74425, y_74426, Value(m3_74424), get(T5_74418, NM(49), SITE(109828)), ({ const Value t163279[] = {h4_74422, Value(0.28)}; call(G.broad_2292, undefined, t163279, uint32_t(2)); })}; call(G.pen5_2492, undefined, t163278, uint32_t(6)); }); const Value t163280 = K_74416; needObject(t163280); Value c2_74428 = get(t163280, NM(159), SITE(109829)); Value L3_74429 = get(t163280, NM(191), SITE(109830));
if ((less(x_74425, Value((num(get(get(K_74416, NM(112), SITE(109831)), NM(7), SITE(109832))) - (30.0 * m3_74424))), 0) || less(x_74425, add(get(K_74416, NM(326), SITE(109833)), Value((30.0 * m3_74424))), 1))) {
return undefined;
}
(void)({ const Value t163281 = c2_74428; invoke(t163281, NM(35), SITE(109834), nullptr, uint32_t(0)); });
(void)({ const double t163282 = 0.9; set(c2_74428, NM(182), Value(t163282), SITE(109835)); t163282; });
(void)({ const Value t163283[] = {K_74416, x_74425, y_74426, Value((34.0 * m3_74424)), Value((2.6 * m3_74424)), Value(0.24)}; call(G.mirrorOf_2545, undefined, t163283, uint32_t(6)); });
(void)({ const Value t163284 = P15_74427; ({ const Value t163285[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t163286 = T5_74418; ({ const Value t163287[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t163286, NM(269), SITE(109836), t163287, uint32_t(1)); }); })}; invoke(t163284, NM(512), SITE(109837), t163285, uint32_t(2)); }); });
(void)({ const Value t163288 = P15_74427; ({ const Value t163289[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t163290 = T5_74418; ({ const Value t163291[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163290, NM(269), SITE(109838), t163291, uint32_t(1)); }); })}; invoke(t163288, NM(112), SITE(109839), t163289, uint32_t(5)); }); });
(void)({ const Value t163292 = P15_74427; ({ const Value t163293[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t163294 = T5_74418; ({ const Value t163295[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163294, NM(269), SITE(109840), t163295, uint32_t(1)); }); })}; invoke(t163292, NM(112), SITE(109841), t163293, uint32_t(5)); }); });
(void)({ const Value t163296 = P15_74427; ({ const Value t163297[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t163298 = T5_74418; ({ const Value t163299[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t163298, NM(269), SITE(109842), t163299, uint32_t(1)); }); })}; invoke(t163296, NM(274), SITE(109843), t163297, uint32_t(2)); }); });
(void)({ const Value t163300 = P15_74427; ({ const Value t163301[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t163302 = T5_74418; ({ const Value t163303[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t163302, NM(269), SITE(109844), t163303, uint32_t(1)); }); })}; invoke(t163300, NM(112), SITE(109845), t163301, uint32_t(5)); }); });
{ double e_74430 = 0.0;
for (; (e_74430 < 10.0); (e_74430 = (e_74430 + 1.0))) {
{
(void)({ const Value t163305 = P15_74427; ({ const Value t163306[] = {Value(((-14.0) + (e_74430 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t163307[] = {K_74416, ({ const Value t163308[] = {Value((20.0 + e_74430))}; call(r_74419, undefined, t163308, uint32_t(1)); })}; call(G.pane3_2491, undefined, t163307, uint32_t(2)); }), Value(false)}; invoke(t163305, NM(112), SITE(109846), t163306, uint32_t(6)); }); });
if ((e_74430 < 8.0)) {
(void)({ const Value t163309 = P15_74427; ({ const Value t163310[] = {Value(((-12.4) + (e_74430 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t163311[] = {K_74416, ({ const Value t163312[] = {Value((30.0 + e_74430))}; call(r_74419, undefined, t163312, uint32_t(1)); })}; call(G.pane3_2491, undefined, t163311, uint32_t(2)); }), Value(false)}; invoke(t163309, NM(112), SITE(109847), t163310, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t163313 = P15_74427; ({ const Value t163314[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t163315 = T5_74418; ({ const Value t163316[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t163315, NM(269), SITE(109848), t163316, uint32_t(1)); }); })}; invoke(t163313, NM(112), SITE(109849), t163314, uint32_t(5)); }); });
(void)({ const Value t163317 = P15_74427; ({ const Value t163318[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_74418, NM(49), SITE(109850)), Value(0.9)}; invoke(t163317, NM(275), SITE(109851), t163318, uint32_t(3)); }); });
{ double e_74431 = 0.0;
for (; (e_74431 < 4.0); (e_74431 = (e_74431 + 1.0))) {
{
Value v_74432 = ({ Value t163320 = get(K_74416, NM(153), SITE(109852)); f61(t163320, 0.16, e_74431, Value(4.0), undefined); });
(void)({ Value t163327 = ({ const Value t163321 = P15_74427; ({ const Value t163322[] = {Value(((-7.0) - (num(v_74432) * 9.0)))}; invoke(t163321, NM(113), SITE(109853), t163322, uint32_t(1)); }); }); Value t163328 = ({ const Value t163323 = P15_74427; ({ const Value t163324[] = {Value((10.6 + (num(v_74432) * 3.0)))}; invoke(t163323, NM(270), SITE(109854), t163324, uint32_t(1)); }); }); double t163329 = ((0.5 + (1.8 * num(v_74432))) * m3_74424); Value t163330 = ({ const Value t163325 = K_74416; ({ const Value t163326[] = {get(L3_74429, NM(302), SITE(109855)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t163325, NM(263), SITE(109856), t163326, uint32_t(3)); }); }); double t163331 = (0.4 * (1.0 - num(v_74432))); f69(c2_74428, t163327, t163328, t163329, t163330, Value(t163331), Value(e_74431)); });
}
} }
(void)({ const Value t163332 = P15_74427; ({ const Value t163333[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t163334 = K_74416; ({ const Value t163335[] = {({ const Value t163336 = K_74416; ({ const Value t163337[] = {get(L3_74429, NM(49), SITE(109857)), G.WHITE14_2564, Value((0.4 * num(get(L3_74429, NM(292), SITE(109858)))))}; invoke(t163336, NM(263), SITE(109859), t163337, uint32_t(3)); }); }), Value(0.5)}; invoke(t163334, NM(262), SITE(109860), t163335, uint32_t(2)); }); }), Value(1.0)}; invoke(t163332, NM(275), SITE(109861), t163333, uint32_t(3)); }); });
if (less(get(L3_74429, NM(223), SITE(109862)), Value(0.01), 1)) {
{
(void)({ const Value t163338[] = {K_74416, P15_74427, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2565, Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t163338, uint32_t(6)); });
}
}
(void)({ const Value t163339 = c2_74428; invoke(t163339, NM(40), SITE(109863), nullptr, uint32_t(0)); });
return undefined;
}
// function 79873
Value w12090(const Call& c) { (void)c;   const Value d_74519 = c.fn->held_()[0];  const Value t163642 = listOf(c[0]); Value a2_74521 = element(t163642, 0.0); Value b_74522 = element(t163642, 1.0); 
return listed({Value((num(a2_74521) * num(d_74519))), b_74522});
}
// function 79945
Value w12096(const Call& c) { (void)c;     Value e_74575 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_74575) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_74575) * 3.0))), Value(3.5)})});
}
// nightmarket 80242
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74799 = c[0]; Value i_74800 = c[1]; Value T5_74801 = c[2]; 
const Value t164459 = T5_74801; needObject(t164459); Value r_74802 = get(t164459, NM(157), SITE(110495)); Value P15_74803 = ({ const Value t164460[] = {K_74799, i_74800, T5_74801}; call(G.PT_2570, undefined, t164460, uint32_t(3)); }); const Value t164461 = K_74799; needObject(t164461); Value L3_74804 = get(t164461, NM(191), SITE(110496)); Value c2_74805 = get(t164461, NM(159), SITE(110497)); Value time_74806 = get(t164461, NM(153), SITE(110498)); double t_74807 = Jmod((Jmod(num(get(get(K_74799, NM(151), SITE(110499)), NM(152), SITE(110500))), 24.0) + 24.0), 24.0); Value open11_74808 = ({ Value t164464 = ({ const Value t164462[] = {Value(t_74807), Value(16.2), Value(17.6)}; call(G.ease_258, undefined, t164462, uint32_t(3)); }); add(t164464, Value(((1.0 - num(({ const Value t164463[] = {Value(t_74807), Value(1.0), Value(2.4)}; call(G.ease_258, undefined, t164463, uint32_t(3)); }))) * ((t_74807 < 12.0) ? 1.0 : 0.0)))); }); Value q2_74809 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_74810 = 2.0;
for (; (y_74810 >= 0.0); (y_74810 = (y_74810 - 1.0))) {
{ double e_74811 = 0.0;
for (; (e_74811 < 11.0); (e_74811 = (e_74811 + 1.0))) {
{
double a2_74812 = ({ double t164467 = ((-24.0) + (e_74811 * 4.4)); (t164467 + (double(i32(y_74810) & i32(1.0)) * 2.2)); }); double b_74813 = (y_74810 * 0.5);
(void)({ const Value t164468 = P15_74803; ({ const Value t164469[] = {listed({listed({Value(a2_74812), Value((b_74813 + 2.1))}), listed({Value((a2_74812 + 2.0)), Value((b_74813 + 3.3))}), listed({Value((a2_74812 + 4.0)), Value((b_74813 + 2.1))})}), ({ const Value t164470 = T5_74801; ({ const Value t164471[] = {element(q2_74809, Jmod(num(({ double t164473 = ({ double t164472 = (e_74811 * 3.0); (t164472 + y_74810); }); add(Value(t164473), get(i_74800, NM(136), SITE(110501))); })), 5.0))}; invoke(t164470, NM(269), SITE(110502), t164471, uint32_t(1)); }); })}; invoke(t164468, NM(274), SITE(110503), t164469, uint32_t(2)); }); });
(void)({ const Value t164474 = P15_74803; ({ const Value t164475[] = {listed({listed({listed({Value((a2_74812 + 0.1)), Value(b_74813)}), listed({Value((a2_74812 + 0.1)), Value((b_74813 + 2.1))})}), listed({listed({Value((a2_74812 + 3.9)), Value(b_74813)}), listed({Value((a2_74812 + 3.9)), Value((b_74813 + 2.1))})})}), ({ const Value t164476 = T5_74801; ({ const Value t164477[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t164476, NM(269), SITE(110504), t164477, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_74801, NM(264), SITE(110505))))))}; invoke(t164474, NM(275), SITE(110506), t164475, uint32_t(3)); }); });
if ((y_74810 == 0.0)) {
{
(void)({ const Value t164478 = P15_74803; ({ const Value t164479[] = {Value((a2_74812 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t164480 = T5_74801; ({ const Value t164481[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t164480, NM(269), SITE(110507), t164481, uint32_t(1)); }); })}; invoke(t164478, NM(112), SITE(110508), t164479, uint32_t(5)); }); });
if (less(open11_74808, Value(0.5), 1)) {
{ double k_74814 = 0.0;
for (; (k_74814 < 6.0); (k_74814 = (k_74814 + 1.0))) {
(void)({ const Value t164483 = P15_74803; ({ const Value t164484[] = {Value(((a2_74812 + 0.7) + (k_74814 * 0.5))), Value(1.05), Value(0.18), ({ const Value t164485 = T5_74801; ({ const Value t164486[] = {({ Value t164488 = G.FRUIT3_2550; element(t164488, Jmod(({ double t164487 = e_74811; (t164487 + k_74814); }), 5.0)); })}; invoke(t164485, NM(269), SITE(110509), t164486, uint32_t(1)); }); }), Value(false)}; invoke(t164483, NM(261), SITE(110510), t164484, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_74808, Value(0.02), 1) && less(get(L3_74804, NM(223), SITE(110511)), Value(0.01), 1))) {
{
(void)({ const Value t164492 = ({ const Value t164489 = K_74799; ({ const Value t164490[] = {G.WARM15_2565, Value(({ double t164491 = (0.34 * num(open11_74808)); (t164491 * num(get(L3_74804, NM(223), SITE(110512)))); }))}; invoke(t164489, NM(262), SITE(110513), t164490, uint32_t(2)); }); }); set(c2_74805, NM(27), t164492, SITE(110514)); t164492; });
(void)({ const Value t164493 = c2_74805; invoke(t164493, NM(179), SITE(110515), nullptr, uint32_t(0)); });
(void)({ const Value t164494 = c2_74805; ({ const Value t164495[] = {({ const Value t164496 = P15_74803; ({ const Value t164497[] = {Value(a2_74812)}; invoke(t164496, NM(113), SITE(110516), t164497, uint32_t(1)); }); }), ({ const Value t164498 = P15_74803; ({ const Value t164499[] = {Value((b_74813 + 2.1))}; invoke(t164498, NM(270), SITE(110517), t164499, uint32_t(1)); }); })}; invoke(t164494, NM(186), SITE(110518), t164495, uint32_t(2)); }); });
(void)({ const Value t164500 = c2_74805; ({ const Value t164501[] = {({ const Value t164502 = P15_74803; ({ const Value t164503[] = {Value((a2_74812 + 4.0))}; invoke(t164502, NM(113), SITE(110519), t164503, uint32_t(1)); }); }), ({ const Value t164504 = P15_74803; ({ const Value t164505[] = {Value((b_74813 + 2.1))}; invoke(t164504, NM(270), SITE(110520), t164505, uint32_t(1)); }); })}; invoke(t164500, NM(185), SITE(110521), t164501, uint32_t(2)); }); });
(void)({ const Value t164506 = c2_74805; ({ const Value t164507[] = {({ const Value t164508 = P15_74803; ({ const Value t164509[] = {Value((a2_74812 + 4.0))}; invoke(t164508, NM(113), SITE(110522), t164509, uint32_t(1)); }); }), ({ const Value t164510 = P15_74803; ({ const Value t164511[] = {Value(b_74813)}; invoke(t164510, NM(270), SITE(110523), t164511, uint32_t(1)); }); })}; invoke(t164506, NM(185), SITE(110524), t164507, uint32_t(2)); }); });
(void)({ const Value t164512 = c2_74805; ({ const Value t164513[] = {({ const Value t164514 = P15_74803; ({ const Value t164515[] = {Value(a2_74812)}; invoke(t164514, NM(113), SITE(110525), t164515, uint32_t(1)); }); }), ({ const Value t164516 = P15_74803; ({ const Value t164517[] = {Value(b_74813)}; invoke(t164516, NM(270), SITE(110526), t164517, uint32_t(1)); }); })}; invoke(t164512, NM(185), SITE(110527), t164513, uint32_t(2)); }); });
(void)({ const Value t164518 = c2_74805; invoke(t164518, NM(181), SITE(110528), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_74808, Value(0.3), 1)) {
{
{ double e_74815 = 0.0;
for (; (e_74815 < 9.0); (e_74815 = (e_74815 + 1.0))) {
(void)({ const Value t164520 = K_74799; ({ const Value t164521[] = {Value(({ double t164524 = ({ double t164522 = (num(get(i_74800, NM(78), SITE(110529))) - 22.0); (t164522 + (e_74815 * 5.2)); }); (t164524 + (2.0 * std::sin(({ double t164523 = (num(time_74806) * 0.15); (t164523 + (e_74815 * 2.0)); })))); })), Value((num(get(i_74800, NM(138), SITE(110530))) - 1.8)), ({ Obj* t164525 = object(5); copyInto(t164525, ({ const Value t164526 = K_74799; ({ const Value t164527[] = {Value(({ double t164528 = Jmod(num(get(i_74800, NM(136), SITE(110531))), 60.0); (t164528 + e_74815); }))}; invoke(t164526, NM(378), SITE(110532), t164527, uint32_t(1)); }); })); t164525->put(NM(144), Value(((std::cos(({ double t164529 = (num(time_74806) * 0.15); (t164529 + (e_74815 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t164525->put(NM(141), (truthy(Jmod(e_74815, 3.0)) ? Value(({ double t164530 = (num(time_74806) * 2.4); (t164530 + e_74815); })) : ({ 0.0; undefined; }))); t164525->put(NM(58), ((Jmod(e_74815, 4.0) == 0.0) ? TX(717) : ({ 0.0; undefined; }))); t164525->put(NM(163), Value(((Jmod(e_74815, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t164525}; })}; invoke(t164520, NM(156), SITE(110533), t164521, uint32_t(3)); }); });
} }
{ double j_74816 = 0.0;
for (; (j_74816 < 3.0); (j_74816 = (j_74816 + 1.0))) {
{ double e_74817 = 0.0;
for (; (e_74817 < 4.0); (e_74817 = (e_74817 + 1.0))) {
{
Value u_74818 = ({ double t164533 = e_74817; f61(time_74806, 0.2, t164533, Value(4.0), Value((j_74816 * 0.1))); });
(void)({ Value t164542 = ({ const Value t164534 = P15_74803; ({ const Value t164535[] = {add(Value(((-15.0) + (j_74816 * 14.0))), u_74818)}; invoke(t164534, NM(113), SITE(110534), t164535, uint32_t(1)); }); }); Value t164543 = ({ const Value t164536 = P15_74803; ({ const Value t164537[] = {Value((1.4 + (4.4 * num(u_74818))))}; invoke(t164536, NM(270), SITE(110535), t164537, uint32_t(1)); }); }); double t164544 = ({ double t164538 = (0.3 + (1.2 * num(u_74818))); (t164538 * num(get(T5_74801, NM(264), SITE(110536)))); }); Value t164545 = ({ const Value t164539 = K_74799; ({ const Value t164540[] = {get(L3_74804, NM(302), SITE(110537)), G.WARM15_2565, Value((0.3 * num(get(L3_74804, NM(223), SITE(110538)))))}; invoke(t164539, NM(263), SITE(110539), t164540, uint32_t(3)); }); }); double t164546 = ({ double t164541 = (0.34 * num(open11_74808)); (t164541 * (1.0 - num(u_74818))); }); f69(c2_74805, t164542, t164543, t164544, t164545, Value(t164546), Value(e_74817)); });
}
} }
} }
if (less(get(L3_74804, NM(223), SITE(110540)), Value(0.01), 1)) {
{
(void)({ const Value t164547[] = {K_74799, P15_74803, ({ const Value t164548 = global(NM(174), SITE(110541)); ({ const Value t164549[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12124, "", 2, {}, 2))}; invoke(t164548, NM(130), SITE(110542), t164549, uint32_t(2)); }); }), G.WARM15_2565, open11_74808, Value(2.2)}; call(G.lampRow_2548, undefined, t164547, uint32_t(6)); });
(void)({ const Value t164550[] = {K_74799, ({ const Value t164551 = P15_74803; ({ const Value t164552[] = {Value(0.0)}; invoke(t164551, NM(113), SITE(110543), t164552, uint32_t(1)); }); }), ({ const Value t164553 = P15_74803; ({ const Value t164554[] = {Value(3.0)}; invoke(t164553, NM(270), SITE(110544), t164554, uint32_t(1)); }); }), Value((27.0 * num(get(T5_74801, NM(264), SITE(110545))))), G.WARM15_2565, Value(((0.3 * num(get(L3_74804, NM(223), SITE(110546)))) * num(open11_74808)))}; call(G.glow3_2493, undefined, t164550, uint32_t(6)); });
}
}
}
}
(void)({ r_74802; undefined; });
return undefined;
}
// beachhuts 81244
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value K_75260 = c[0]; Value i_75261 = c[1]; Value T5_75262 = c[2]; 
double n3_75263 = 9.0; Value P15_75264 = ({ const Value t165602[] = {K_75260, get(T5_75262, NM(113), SITE(111195)), add(get(T5_75262, NM(8), SITE(111196)), Value(1.0)), get(T5_75262, NM(264), SITE(111197)), get(T5_75262, NM(49), SITE(111198))}; call(G.pen5_2492, undefined, t165602, uint32_t(5)); }); Value col_75265 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t165603 = 0.9; set(get(K_75260, NM(159), SITE(111199)), NM(182), Value(t165603), SITE(111200)); t165603; });
{ double e_75266 = 0.0;
for (; (e_75266 < n3_75263); (e_75266 = (e_75266 + 1.0))) {
{
double a2_75267 = ((e_75266 - (n3_75263 / 2.0)) * 3.5); Value q2_75268 = ({ const Value t165605 = T5_75262; ({ const Value t165606[] = {element(col_75265, Jmod(num(({ double t165607 = (e_75266 * 5.0); add(Value(t165607), get(i_75261, NM(136), SITE(111201))); })), 6.0))}; invoke(t165605, NM(269), SITE(111202), t165606, uint32_t(1)); }); });
(void)({ const Value t165608 = P15_75264; ({ const Value t165609[] = {listed({listed({listed({Value((a2_75267 + 0.2)), Value(0.0)}), listed({Value((a2_75267 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_75267 + 2.2)), Value(0.0)}), listed({Value((a2_75267 + 2.2)), Value(0.7)})})}), ({ const Value t165610 = T5_75262; ({ const Value t165611[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t165610, NM(269), SITE(111203), t165611, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T5_75262, NM(264), SITE(111204))))))}; invoke(t165608, NM(275), SITE(111205), t165609, uint32_t(3)); }); });
(void)({ const Value t165612 = P15_75264; ({ const Value t165613[] = {Value(a2_75267), Value(0.6), Value(2.4), Value(2.0), q2_75268}; invoke(t165612, NM(112), SITE(111206), t165613, uint32_t(5)); }); });
(void)({ const Value t165614 = P15_75264; ({ const Value t165615[] = {listed({listed({Value((a2_75267 - 0.2)), Value(2.5)}), listed({Value((a2_75267 + 1.2)), Value(3.6)}), listed({Value((a2_75267 + 2.6)), Value(2.5)})}), q2_75268}; invoke(t165614, NM(274), SITE(111207), t165615, uint32_t(2)); }); });
(void)({ const Value t165616 = P15_75264; ({ const Value t165617[] = {Value((a2_75267 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t165618 = T5_75262; ({ const Value t165619[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t165618, NM(269), SITE(111208), t165619, uint32_t(1)); }); })}; invoke(t165616, NM(112), SITE(111209), t165617, uint32_t(5)); }); });
(void)({ const Value t165620 = P15_75264; ({ const Value t165621[] = {listed({listed({listed({Value((a2_75267 + 0.7)), Value(0.6)}), listed({Value((a2_75267 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_75267 + 1.7)), Value(0.6)}), listed({Value((a2_75267 + 1.4)), Value(0.0)})})}), ({ const Value t165622 = T5_75262; ({ const Value t165623[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t165622, NM(269), SITE(111210), t165623, uint32_t(1)); }); }), Value(1.0)}; invoke(t165620, NM(275), SITE(111211), t165621, uint32_t(3)); }); });
}
} }
return undefined;
}
// rockart 81826
Value w12246(const Call& c) { Globals& G = *now_; (void)c;     Value K_75695 = c[0]; Value i_75696 = c[1]; Value T5_75697 = c[2]; 
const Value t167033 = T5_75697; needObject(t167033); Value r_75698 = get(t167033, NM(157), SITE(112016)); Value P15_75699 = ({ const Value t167034[] = {K_75695, T5_75697, ({ const Value t167035[] = {T5_75697}; call(G.flip_2609, undefined, t167035, uint32_t(1)); }), Value(2.0)}; call(G.P02_2606, undefined, t167034, uint32_t(4)); }); Value st4_75700 = ({ const Value t167036 = T5_75697; ({ const Value t167037[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t167036, NM(269), SITE(112017), t167037, uint32_t(1)); }); }); Value ochre_75701 = ({ const Value t167038 = T5_75697; ({ const Value t167039[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t167038, NM(269), SITE(112018), t167039, uint32_t(1)); }); });
(void)({ const Value t167040 = P15_75699; ({ const Value t167041[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t167042 = T5_75697; ({ const Value t167043[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t167042, NM(269), SITE(112019), t167043, uint32_t(1)); }); })}; invoke(t167040, NM(274), SITE(112020), t167041, uint32_t(2)); }); });
(void)({ const Value t167044 = P15_75699; ({ const Value t167045[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_75700}; invoke(t167044, NM(274), SITE(112021), t167045, uint32_t(2)); }); });
(void)({ const Value t167046 = P15_75699; ({ const Value t167047[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t167048 = T5_75697; ({ const Value t167049[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t167048, NM(269), SITE(112022), t167049, uint32_t(1)); }); })}; invoke(t167046, NM(274), SITE(112023), t167047, uint32_t(2)); }); });
(void)({ const Value t167050 = P15_75699; ({ const Value t167051[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t167052[] = {K_75695, Value(0.4)}; call(G.shade6_2608, undefined, t167052, uint32_t(2)); }), Value(false)}; invoke(t167050, NM(274), SITE(112024), t167051, uint32_t(3)); }); });
{ double e_75702 = 0.0;
for (; (e_75702 < 4.0); (e_75702 = (e_75702 + 1.0))) {
{
double a2_75703 = ((-9.6) + (e_75702 * 4.4)); double y_75704 = (2.2 + (0.5 * num(({ const Value t167054[] = {Value(e_75702)}; call(r_75698, undefined, t167054, uint32_t(1)); }))));
(void)({ const Value t167055 = P15_75699; ({ const Value t167056[] = {listed({listed({Value((a2_75703 - 1.0)), Value(y_75704)}), listed({Value((a2_75703 - 0.9)), Value((y_75704 + 0.7)), Value((0.0 + a2_75703)), Value((y_75704 + 0.7))}), listed({Value((a2_75703 + 0.7)), Value((y_75704 + 0.8)), Value((a2_75703 + 1.0)), Value((y_75704 + 1.2))}), listed({Value((a2_75703 + 1.4)), Value((y_75704 + 1.0)), Value((a2_75703 + 1.0)), Value((y_75704 + 0.8))}), listed({Value((a2_75703 + 0.8)), Value((y_75704 + 0.2)), Value((a2_75703 + 0.7)), Value(y_75704)})}), ochre_75701}; invoke(t167055, NM(512), SITE(112025), t167056, uint32_t(2)); }); });
(void)({ const Value t167057 = P15_75699; ({ const Value t167058[] = {listed({listed({listed({Value((a2_75703 - 0.8)), Value(y_75704)}), listed({Value((a2_75703 - 0.9)), Value((y_75704 - 0.8))})}), listed({listed({Value((a2_75703 - 0.6)), Value(y_75704)}), listed({Value((a2_75703 - 0.5)), Value((y_75704 - 0.8))})}), listed({listed({Value((a2_75703 + 0.5)), Value(y_75704)}), listed({Value((a2_75703 + 0.4)), Value((y_75704 - 0.8))})}), listed({listed({Value((a2_75703 + 0.7)), Value(y_75704)}), listed({Value((a2_75703 + 0.8)), Value((y_75704 - 0.8))})}), listed({listed({Value((a2_75703 + 1.1)), Value((y_75704 + 1.2))}), listed({Value((a2_75703 + 0.8)), Value((y_75704 + 1.7))})})}), ochre_75701, Value(Jmax(1.0, (0.1 * num(get(T5_75697, NM(264), SITE(112026))))))}; invoke(t167057, NM(275), SITE(112027), t167058, uint32_t(3)); }); });
}
} }
{ double e_75705 = 0.0;
for (; (e_75705 < 3.0); (e_75705 = (e_75705 + 1.0))) {
{
double a2_75706 = (9.0 + e_75705);
(void)({ const Value t167060 = P15_75699; ({ const Value t167061[] = {listed({listed({listed({Value(a2_75706), Value(1.2)}), listed({Value((a2_75706 + 0.2)), Value(1.9)}), listed({Value((a2_75706 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_75706 + 0.2)), Value(1.9)}), listed({Value((a2_75706 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_75706 - 0.3)), Value(2.2)}), listed({Value((a2_75706 + 0.9)), Value(2.4)})})}), ochre_75701, Value(Jmax(1.0, (0.1 * num(get(T5_75697, NM(264), SITE(112028))))))}; invoke(t167060, NM(275), SITE(112029), t167061, uint32_t(3)); }); });
}
} }
{ double e_75707 = 0.0;
for (; (e_75707 < 5.0); (e_75707 = (e_75707 + 1.0))) {
(void)({ const Value t167063 = P15_75699; ({ const Value t167064[] = {({ const Value t167065[] = {({ Value t167066 = get(i_75696, NM(136), SITE(112030)); add(t167066, Value(e_75707)); }), Value(((-21.0) + (e_75707 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2506, undefined, t167065, uint32_t(7)); }), ({ const Value t167067 = T5_75697; ({ const Value t167068[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t167067, NM(269), SITE(112031), t167068, uint32_t(1)); }); }), Value(false)}; invoke(t167063, NM(274), SITE(112032), t167064, uint32_t(3)); }); });
} }
if ((less(({ const Value t167069[] = {K_75695, get(i_75696, NM(136), SITE(112033))}; call(G.day10_2398, undefined, t167069, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75697, NM(264), SITE(112034)), Value(3.0), 1))) {
{
(void)({ const Value t167070 = K_75695; ({ const Value t167071[] = {Value(({ Value t167072 = get(i_75696, NM(78), SITE(112035)); (num(t167072) - (num(get(P15_75699, NM(144), SITE(112036))) * 13.0)); })), Value((num(get(i_75696, NM(138), SITE(112037))) - 1.4)), ({ Obj* t167073 = object(3); copyInto(t167073, ({ const Value t167074 = K_75695; ({ const Value t167075[] = {get(i_75696, NM(136), SITE(112038))}; invoke(t167074, NM(378), SITE(112039), t167075, uint32_t(1)); }); })); t167073->put(NM(58), TX(1038)); t167073->put(NM(144), get(P15_75699, NM(144), SITE(112040))); Value{t167073}; })}; invoke(t167070, NM(156), SITE(112041), t167071, uint32_t(3)); }); });
(void)({ const Value t167076 = K_75695; ({ const Value t167077[] = {Value(({ Value t167078 = get(i_75696, NM(78), SITE(112042)); (num(t167078) - (num(get(P15_75699, NM(144), SITE(112043))) * 14.6)); })), Value((num(get(i_75696, NM(138), SITE(112044))) - 1.4)), ({ Obj* t167079 = object(3); copyInto(t167079, ({ const Value t167080 = K_75695; ({ const Value t167081[] = {add(get(i_75696, NM(136), SITE(112045)), Value(1.0))}; invoke(t167080, NM(378), SITE(112046), t167081, uint32_t(1)); }); })); t167079->put(NM(58), TX(81)); t167079->put(NM(144), get(P15_75699, NM(144), SITE(112047))); Value{t167079}; })}; invoke(t167076, NM(156), SITE(112048), t167077, uint32_t(3)); }); });
}
}
return undefined;
}
// dunes 82188
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value X_75979 = c[0]; Value z_75980 = c[1]; Value base10_75981 = c[2]; Value k_75982 = c[3]; Value sd_75983 = c[4]; 
if (less(z_75980, Value(60.0), 0)) {
return base10_75981;
}
Value n3_75984 = ({ const Value t167753[] = {sd_75983, k_75982, X_75979, z_75980}; call(G.roll2_2649, undefined, t167753, uint32_t(4)); }); double W9_75985 = 410.0; double u_75986 = (({ double t167758 = ({ double t167756 = ({ double t167754 = (num(z_75980) * 0.86); (t167754 + (num(X_75979) * 0.62)); }); (t167756 + (60.0 * num(({ const Value t167755[] = {sd_75983, Value(612.0), Value((num(X_75979) / 900.0))}; call(G.noise_260, undefined, t167755, uint32_t(3)); })))); }); (t167758 + (46.0 * num(({ const Value t167757[] = {sd_75983, Value(613.0), Value((num(z_75980) / 700.0))}; call(G.noise_260, undefined, t167757, uint32_t(3)); })))); }) / W9_75985); double a2_75987 = (1.0 - std::fabs((((u_75986 - std::floor(u_75986)) * 2.0) - 1.0))); double tall2_75988 = (14.0 + (7.0 * num(({ const Value t167759[] = {sd_75983, Value(614.0), Value(((std::floor(u_75986) * 3.7) + (num(X_75979) / 5200.0)))}; call(G.noise_260, undefined, t167759, uint32_t(3)); })))); double far7_75989 = (less(z_75980, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t167764 = (num(add(base10_75981, Value(({ double t167763 = ({ double t167762 = ((tall2_75988 * far7_75989) * num(({ const Value t167760[] = {z_75980, Value(60.0), Value(130.0)}; call(G.ease_258, undefined, t167760, uint32_t(3)); }))); (t167762 * num(({ const Value t167761[] = {Value(a2_75987), Value(0.16), Value(1.0)}; call(G.ease_258, undefined, t167761, uint32_t(3)); }))); }); (t167763 * (0.84 + (0.22 * num(n3_75984)))); })))) - 2.0); (t167764 + (less(z_75980, Value(9000.0), 1) ? (30.0 * num(n3_75984)) : 0.0)); }));
}
// species 82732
Value w12327(const Call& c) { (void)c;     Value r_76083 = c[0]; 
return (less(r_76083, Value(0.34), 0) ? listed({TX(2069), Value(5.0), Value(9.0)}) : (less(r_76083, Value(0.62), 0) ? listed({TX(2068), Value(6.0), Value(10.0)}) : (less(r_76083, Value(0.8), 0) ? listed({TX(8155), Value(6.0), Value(11.0)}) : listed({TX(2120), Value(3.0), Value(5.0)}))));
}
// to 83428
Value f12350(Value n3_76113, Value dry6_76114, double u_76115, Value l_76111, Value g_76110) { Globals& G = *now_; if (missing(u_76115)) u_76115 = 1.0; 
if (truthy(element(l_76111, n3_76113))) {
(void)({ const Value t167876 = ({ const Value t167875[] = {element(l_76111, n3_76113), dry6_76114, Value(((1.0 - num(g_76110)) * u_76115))}; call(G.rgb6_2641, undefined, t167875, uint32_t(3)); }); put(l_76111, n3_76113, t167876); t167876; });
}
return undefined;
}
// function 84022
Value w12440(const Call& c) { Globals& G = *now_; (void)c;     Value e_76452 = c[0]; 
return ({ const Value t168739 = ({ const Value t168738[] = {e_76452}; call(G.early_2702, undefined, t168738, uint32_t(1)); }); !truthy(t168739) ? t168739 : Value(less(get(get(e_76452, NM(150), SITE(112980)), NM(133), SITE(112981)), Value(0.3), 0)); });
}
// float 84861
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_76511 = c[0]; Value i_76512 = c[1]; Value T5_76513 = c[2]; Value t168818 = c[3]; if (t168818.undef()) t168818 = get(i_76512, NM(138), SITE(113067)); Value z_76514 = t168818; Value t168819 = c[4]; if (t168819.undef()) t168819 = get(T5_76513, NM(113), SITE(113068)); Value x_76515 = t168819; 
(void)({ const double t168820 = 0.9; set(get(K_76511, NM(159), SITE(113069)), NM(182), Value(t168820), SITE(113070)); t168820; });
return ({ const Value t168821[] = {K_76511, x_76515, ({ const Value t168822 = K_76511; ({ const Value t168823[] = {Value(0.0), z_76514}; invoke(t168822, NM(323), SITE(113071), t168823, uint32_t(2)); }); }), Value(({ Value t168824 = get(K_76511, NM(201), SITE(113072)); (num(t168824) / num(add(z_76514, get(K_76511, NM(313), SITE(113073))))); })), get(T5_76513, NM(49), SITE(113074))}; call(G.pen5_2492, undefined, t168821, uint32_t(5)); });
}
// soft4 85019
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76638 = c[0]; 
return ({ const Value t169008 = global(NM(51), SITE(113150)); ({ const Value t169009[] = {({ const Value t169010[] = {Value(5.0), f3_76638}; call(G.set7_2500, undefined, t169010, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t169008, NM(453), SITE(113151), t169009, uint32_t(2)); }); });
}
// pinkbird 86519
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_77483 = c[0]; Value q2_77484 = c[1]; Value T5_77485 = c[2]; 
Value P15_77486 = ({ const Value t171672[] = {K_77483, T5_77485}; call(G.small6_2738, undefined, t171672, uint32_t(2)); });
for (Walk t171673(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t171673.next();) { const Value t171674 = listOf(t171673.now()); Value a2_77487 = element(t171674, 0.0); Value d_77488 = element(t171674, 1.0);
{
(void)({ const Value t171675 = P15_77486; ({ const Value t171676[] = {listed({listed({listed({a2_77487, Value(0.0)}), listed({a2_77487, Value(0.55)})}), listed({listed({add(a2_77487, Value((0.08 * num(d_77488)))), Value(0.0)}), listed({add(a2_77487, Value((0.08 * num(d_77488)))), Value(0.55)})})}), get(T5_77485, NM(268), SITE(114746)), Value(0.9)}; invoke(t171675, NM(275), SITE(114747), t171676, uint32_t(3)); }); });
(void)({ const Value t171677 = P15_77486; ({ const Value t171678[] = {listed({listed({Value((num(a2_77487) - (0.36 * num(d_77488)))), Value(0.72)}), listed({Value((num(a2_77487) - (0.1 * num(d_77488)))), Value(0.45), add(a2_77487, Value((0.2 * num(d_77488)))), Value(0.58)}), listed({add(a2_77487, Value((0.32 * num(d_77488)))), Value(0.8), add(a2_77487, Value((0.16 * num(d_77488)))), Value(0.98)}), listed({add(a2_77487, Value((0.06 * num(d_77488)))), Value(1.14), add(a2_77487, Value((0.24 * num(d_77488)))), Value(1.16)}), listed({add(a2_77487, Value((0.4 * num(d_77488)))), Value(1.12), add(a2_77487, Value((0.36 * num(d_77488)))), Value(0.98)}), listed({add(a2_77487, Value((0.3 * num(d_77488)))), Value(1.28), add(a2_77487, Value((0.12 * num(d_77488)))), Value(1.24)}), listed({Value((num(a2_77487) - (0.04 * num(d_77488)))), Value(1.12), add(a2_77487, Value((0.1 * num(d_77488)))), Value(0.9)}), listed({a2_77487, Value(0.84), Value((num(a2_77487) - (0.36 * num(d_77488)))), Value(0.72)})}), ({ const Value t171679 = T5_77485; ({ const Value t171680[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t171679, NM(181), SITE(114748), t171680, uint32_t(1)); }); })}; invoke(t171677, NM(512), SITE(114749), t171678, uint32_t(2)); }); });
}
}
return undefined;
}
// whitebirds 86667
Value w12630(const Call& c) { (void)c;     Value K_77588 = c[0]; Value q2_77589 = c[1]; Value T5_77590 = c[2]; 
double n3_77591 = (5.0 + double(i32((num(({ const Value t172018 = T5_77590; ({ const Value t172019[] = {Value(1.0)}; invoke(t172018, NM(157), SITE(114976), t172019, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_77592 = 0.0;
for (; (j_77592 < n3_77591); (j_77592 = (j_77592 + 1.0))) {
(void)({ const Value t172021 = K_77588; ({ const Value t172022[] = {(less(({ const Value t172023 = T5_77590; ({ const Value t172024[] = {Value((40.0 + j_77592))}; invoke(t172023, NM(157), SITE(114977), t172024, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8205) : TX(658)), ({ Value t172027 = get(q2_77589, NM(78), SITE(114978)); add(t172027, Value(((num(({ const Value t172025 = T5_77590; ({ const Value t172026[] = {Value((3.0 + j_77592))}; invoke(t172025, NM(157), SITE(114979), t172026, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t172030 = get(q2_77589, NM(138), SITE(114980)); (num(t172030) - (3.0 * num(({ const Value t172028 = T5_77590; ({ const Value t172029[] = {Value((14.0 + j_77592))}; invoke(t172028, NM(157), SITE(114981), t172029, uint32_t(1)); }); })))); })), made(SHAPE(1683), {Value((less(({ const Value t172031 = T5_77590; ({ const Value t172032[] = {Value((24.0 + j_77592))}; invoke(t172031, NM(157), SITE(114982), t172032, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8497)})}; invoke(t172021, NM(986), SITE(114983), t172022, uint32_t(4)); }); });
} }
return undefined;
}
// gatoreyes 86685
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K_77608 = c[0]; Value q2_77609 = c[1]; Value T5_77610 = c[2]; 
const Value t172065 = K_77608; needObject(t172065); Value c2_77611 = get(t172065, NM(159), SITE(115013)); Value css12_77612 = get(t172065, NM(262), SITE(115014)); Value L3_77613 = get(t172065, NM(191), SITE(115015)); Value lev_77614 = ({ const Value t172066[] = {K_77608, get(q2_77609, NM(78), SITE(115016))}; call(G.lev__2777, undefined, t172066, uint32_t(2)); }); double a2_77615 = ({ Value t172069 = ({ const Value t172067[] = {get(L3_77613, NM(223), SITE(115017)), Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t172067, uint32_t(3)); }); (num(t172069) * ((std::fabs(({ Value t172068 = get(K_77608, NM(78), SITE(115018)); (num(t172068) - num(get(q2_77609, NM(78), SITE(115019)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_77615 < 0.02)) {
return undefined;
}
{ double j_77616 = 0.0;
for (; (j_77616 < 5.0); (j_77616 = (j_77616 + 1.0))) {
{
double z_77617 = (num(({ Value t172071 = get(q2_77609, NM(138), SITE(115020)); add(t172071, Value((2.0 * j_77616))); })) - 4.0); double X_77618 = ({ double t172074 = (num(get(q2_77609, NM(78), SITE(115021))) - 10.0); (t172074 + (22.0 * num(({ const Value t172072 = T5_77610; ({ const Value t172073[] = {Value(j_77616)}; invoke(t172072, NM(157), SITE(115022), t172073, uint32_t(1)); }); })))); }); double m3_77619 = ({ Value t172075 = get(K_77608, NM(201), SITE(115023)); (num(t172075) / num(add(Value(z_77617), get(K_77608, NM(313), SITE(115024))))); }); Value x_77620 = ({ const Value t172076 = K_77608; ({ const Value t172077[] = {Value(X_77618), Value(z_77617)}; invoke(t172076, NM(322), SITE(115025), t172077, uint32_t(2)); }); }); double y_77621 = (num(({ const Value t172078 = K_77608; ({ const Value t172079[] = {lev_77614, Value(z_77617)}; invoke(t172078, NM(323), SITE(115026), t172079, uint32_t(2)); }); })) - (0.14 * m3_77619)); double dim15_77622 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t172080 = (num(get(K_77608, NM(153), SITE(115027))) * 0.23); (t172080 + (j_77616 * 1.9)); }))) * 6.0))));
for (Walk t172081(listed({Value((-0.13)), Value(0.13)})); t172081.next();) { Value d_77623 = t172081.now();
{
(void)({ const Value t172083 = ({ const Value t172082[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_77615 * dim15_77622))}; call(css12_77612, undefined, t172082, uint32_t(2)); }); set(c2_77611, NM(27), t172083, SITE(115028)); t172083; });
(void)({ const Value t172084 = c2_77611; invoke(t172084, NM(179), SITE(115029), nullptr, uint32_t(0)); });
(void)({ const Value t172085 = c2_77611; ({ const Value t172086[] = {add(x_77620, Value(((num(d_77623) * m3_77619) * 1.4))), Value(y_77621), Value(Jmax(1.0, (0.06 * m3_77619))), Value(0.0), Value(G.TAU43_2725)}; invoke(t172085, NM(195), SITE(115030), t172086, uint32_t(5)); }); });
(void)({ const Value t172087 = c2_77611; invoke(t172087, NM(181), SITE(115031), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// room 87085
Value w12662(const Call& c) { (void)c;      
return made(SHAPE(1841), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(736)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// ends2 87288
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value land2_77874 = c[0]; Value X_77875 = c[1]; Value end_77876 = c[2]; Value more7_77877 = c[3]; 
for (Walk t172809(get(land2_77874, NM(198), SITE(115531))); t172809.next();) { Value i_77878 = t172809.now();
{
double d_77879 = std::fabs((num(X_77875) - num(get(i_77878, NM(78), SITE(115532)))));
if ((less(get(i_77878, NM(138), SITE(115533)), Value(95.0), 0) && (d_77879 < 110.0))) {
(void)(end_77876 = ({ const Value t172810[] = {end_77876, (truthy(({ Value t172814 = G.DOCKS_2813; element(t172814, get(i_77878, NM(115), SITE(115536))); })) ? Value(({ Value t172812 = end_77876; Jmin(num(t172812), num(({ Value t172811 = G.DOCKS_2813; element(t172811, get(i_77878, NM(115), SITE(115534))); }))); })) : (truthy(more7_77877) ? Value(({ Value t172813 = end_77876; Jmax(num(t172813), num(add(get(i_77878, NM(138), SITE(115535)), more7_77877))); })) : end_77876)), Value((1.0 - num(({ const Value t172815[] = {Value(d_77879), Value(46.0), Value(110.0)}; call(G.ease_258, undefined, t172815, uint32_t(3)); }))))}; call(G.mix3_256, undefined, t172810, uint32_t(3)); }));
}
}
}
return end_77876;
}
// x 89177
double f12829(double u2_78897, double d_78892) { 
return (u2_78897 * d_78892);
}
// under 90967
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79328 = c[0]; const Value t176890 = c[1]; needObject(t176890); Value put7_79329 = get(t176890, NM(476), SITE(117777)); Value r_79330 = get(t176890, NM(157), SITE(117778)); Value seed2_79331 = get(t176890, NM(136), SITE(117779)); Value name_79332 = get(t176890, NM(65), SITE(117780)); Value fuel2_79333 = get(t176890, NM(467), SITE(117781)); 
double a2_79334 = (900.0 + (200.0 * num(call(r_79330, undefined, nullptr, uint32_t(0))))); double b_79335 = ({ double t176891 = (num(get(c2_79328, NM(191), SITE(117782))) - 900.0); (t176891 - (200.0 * num(call(r_79330, undefined, nullptr, uint32_t(0))))); }); Value n3_79336 = ({ const Value t176892[] = {Value(Jround(((b_79335 - a2_79334) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_255, undefined, t176892, uint32_t(3)); }); Value rest5_79337 = ({ const Value t176893 = G.KINDS7_2919; ({ const Value t176894[] = {Value(function(w12971, "", 1, {}, 2))}; invoke(t176893, NM(53), SITE(117783), t176894, uint32_t(1)); }); });
{ double i_79346 = (num(lengthOf(rest5_79337, SITE(117784))) - 1.0);
for (; (i_79346 > 0.0); (i_79346 = (i_79346 - 1.0))) {
{
double k_79347 = std::floor(({ Value t176896 = call(r_79330, undefined, nullptr, uint32_t(0)); (num(t176896) * (i_79346 + 1.0)); }));
(void)({ const Value t176897 = listed({element(rest5_79337, k_79347), element(rest5_79337, i_79346)}); const Value t176898 = listOf(t176897); ({ const Value t176899 = element(t176898, 0.0); put(rest5_79337, Value(i_79346), t176899); t176899; }); ({ const Value t176900 = element(t176898, 1.0); put(rest5_79337, Value(k_79347), t176900); t176900; }); t176897; });
}
} }
Value list5_79338 = ({ const Value t176901 = rest5_79337; ({ const Value t176902[] = {Value(0.0), Value((num(n3_79336) - 1.0))}; invoke(t176901, NM(231), SITE(117785), t176902, uint32_t(2)); }); });
(void)({ const Value t176903 = list5_79338; ({ const Value t176904[] = {Value(std::floor((num(call(r_79330, undefined, nullptr, uint32_t(0))) * num(n3_79336)))), Value(0.0), TX(188)}; invoke(t176903, NM(343), SITE(117786), t176904, uint32_t(3)); }); });
double free4_79339 = ({ double t176906 = ((b_79335 - a2_79334) - (2.0 * G.IN2_2916)); (t176906 - ({ double t176905 = (num(n3_79336) - 1.0); (t176905 * G.WALL3_2917); })); }); Value sum5_79340 = ({ const Value t176907 = list5_79338; ({ const Value t176908[] = {Value(function(w12972, "", 2, {}, 2)), Value(0.0)}; invoke(t176907, NM(469), SITE(117787), t176908, uint32_t(2)); }); }); Value halls_79341 = Value(array());
Box* x_79342 = box(Value((a2_79334 + G.IN2_2916)));
(void)({ const Value t176909 = list5_79338; ({ const Value t176910[] = {Value(function(w12973, "", 2, {Value(free4_79339), sum5_79340, halls_79341, c2_79328, Value(reinterpret_cast<uint64_t>(x_79342), 0), seed2_79331}, 2))}; invoke(t176909, NM(21), SITE(117788), t176910, uint32_t(1)); }); });
Value t_79343 = ({ const Value t176911[] = {TX(48), Value(a2_79334), made(SHAPE(1890), {Value((b_79335 - a2_79334)), add(get(c2_79328, NM(128), SITE(117789)), Value(b_79335)), call(name_79332, undefined, nullptr, uint32_t(0)), halls_79341, Value(std::floor((num(call(r_79330, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_79329, undefined, t176911, uint32_t(3)); });
(void)({ const Value t176912 = t_79343; set(c2_79328, NM(913), t176912, SITE(117790)); t176912; });
(void)({ const Value t176913 = f3141(t_79343, TX(1852)); set(t_79343, NM(3116), t176913, SITE(117791)); t176913; });
Value h4_79344 = ({ const Value t176914 = halls_79341; ({ const Value t176915[] = {Value(function(w12974, "", 1, {}, 2))}; invoke(t176914, NM(380), SITE(117792), t176915, uint32_t(1)); }); });
(void)({ const Value t176916[] = {Value(({ Value t176918 = ({ const Value t176917[] = {get(h4_79344, NM(125), SITE(117793)), get(h4_79344, NM(126), SITE(117794)), Value((0.36 + (0.28 * num(call(r_79330, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_256, undefined, t176917, uint32_t(3)); }); (num(t176918) - num(get(c2_79328, NM(128), SITE(117795)))); })), TX(1852)}; call(fuel2_79333, undefined, t176916, uint32_t(2)); });
return t_79343;
}
// depthAt 91043
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value w_79404 = c[0]; Value s2_79405 = c[1]; 
Value t_79406 = get(({ const Value t177009[] = {w_79404, s2_79405}; call(G.chapter_2922, undefined, t177009, uint32_t(2)); }), NM(913), SITE(117872));
return Value((truthy(t_79406) ? ({ Value t177012 = ({ const Value t177010[] = {Value((num(s2_79405) - num(get(t_79406, NM(78), SITE(117873))))), Value(45.0), Value(190.0)}; call(G.ease_258, undefined, t177010, uint32_t(3)); }); (num(t177012) * num(({ const Value t177011[] = {Value((num(get(t_79406, NM(76), SITE(117874))) - num(s2_79405))), Value(55.0), Value(190.0)}; call(G.ease_258, undefined, t177011, uint32_t(3)); }))); }) : 0.0));
}
// furnace 91465
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79671 = c[0]; Value w_79672 = c[1]; Value h4_79673 = c[2]; Value sd_79674 = c[3]; 
Value st4_79675 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t177478 = B13_79671; ({ const Value t177479[] = {listed({listed({Value(((-num(w_79672)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_79672)) * 0.34)), Value((num(h4_79673) * 0.5))}), listed({Value(((-num(w_79672)) * 0.16)), Value((num(h4_79673) * 0.7))}), listed({Value(((-num(w_79672)) * 0.14)), h4_79673}), listed({Value((num(w_79672) * 0.14)), h4_79673}), listed({Value((num(w_79672) * 0.16)), Value((num(h4_79673) * 0.7))}), listed({Value((num(w_79672) * 0.34)), Value((num(h4_79673) * 0.5))}), listed({Value((num(w_79672) * 0.3)), Value(0.0)})}), st4_79675}; invoke(t177478, NM(274), SITE(118116), t177479, uint32_t(2)); }); });
(void)({ const Value t177480 = B13_79671; ({ const Value t177481[] = {Value(((-num(w_79672)) * 0.34)), Value(0.0), Value((num(w_79672) * 0.68)), Value((num(h4_79673) * 0.7)), Value(0.4)}; invoke(t177480, NM(15), SITE(118117), t177481, uint32_t(5)); }); });
(void)({ const Value t177482 = B13_79671; ({ const Value t177483[] = {Value(((-num(w_79672)) * 0.2)), Value((num(h4_79673) * 0.08)), Value((num(w_79672) * 0.4)), Value((num(h4_79673) * 0.1)), ({ const Value t177484[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2939, undefined, t177484, uint32_t(2)); }), Value(0.0)}; invoke(t177482, NM(112), SITE(118118), t177483, uint32_t(6)); }); });
(void)({ const Value t177485 = B13_79671; ({ const Value t177486[] = {Value(0.0), Value((num(h4_79673) * 0.13)), Value((num(w_79672) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t177485, NM(239), SITE(118119), t177486, uint32_t(5)); }); });
{ double i_79676 = 0.0;
for (; (i_79676 < 4.0); (i_79676 = (i_79676 + 1.0))) {
(void)({ const Value t177488 = B13_79671; ({ const Value t177489[] = {listed({listed({Value(((-num(w_79672)) * 0.33)), Value((num(h4_79673) * (0.26 + (0.07 * i_79676))))}), listed({Value((num(w_79672) * 0.33)), Value((num(h4_79673) * (0.26 + (0.07 * i_79676))))})}), null, Value(0.0), Value(0.5)}; invoke(t177488, NM(49), SITE(118120), t177489, uint32_t(4)); }); });
} }
(void)({ const Value t177490 = B13_79671; ({ const Value t177491[] = {listed({listed({Value(((-num(w_79672)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_79672)) * 0.5)), Value((num(h4_79673) * 0.8))}), listed({Value(((-num(w_79672)) * 0.14)), Value((num(h4_79673) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177490, NM(49), SITE(118121), t177491, uint32_t(3)); }); });
(void)({ const Value t177492 = B13_79671; ({ const Value t177493[] = {listed({listed({Value((num(w_79672) * 0.5)), Value(0.0)}), listed({Value((num(w_79672) * 0.5)), Value((num(h4_79673) * 0.66))}), listed({Value((num(w_79672) * 0.2)), Value((num(h4_79673) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t177492, NM(49), SITE(118122), t177493, uint32_t(3)); }); });
(void)({ const Value t177494 = B13_79671; ({ const Value t177495[] = {Value((num(w_79672) * 0.26)), Value(0.0), Value((num(w_79672) * 0.26)), Value((num(h4_79673) * 0.3)), element(G.STONE3_2948, 3.0)}; invoke(t177494, NM(112), SITE(118123), t177495, uint32_t(5)); }); });
(void)({ const Value t177496 = B13_79671; ({ const Value t177497[] = {Value((num(w_79672) * 0.28)), Value((num(w_79672) * 0.5)), Value(1.0), Value((num(h4_79673) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_79674, Value(0.8)}; invoke(t177496, NM(1640), SITE(118124), t177497, uint32_t(10)); }); });
(void)({ const Value t177498 = B13_79671; ({ const Value t177499[] = {listed({listed({Value(((-num(w_79672)) * 0.14)), h4_79673}), listed({Value(((-num(w_79672)) * 0.14)), add(h4_79673, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t177498, NM(49), SITE(118125), t177499, uint32_t(3)); }); });
return undefined;
}
// function 91953
Value w13095(const Call& c) { (void)c;     Value v_79994 = c[0]; 
return Value((num(v_79994) * 0.7));
}
// top 92443
Value w13157(const Call& c) { (void)c;   const Value h4_80220 = c.fn->held_()[0];  Value z_80227 = c[0]; 
return Value(({ Value t178749 = get(h4_80220, NM(454), SITE(118789)); (num(t178749) * (1.0 - (0.28 * Jpow((num(z_80227) / num(get(h4_80220, NM(158), SITE(118790)))), 2.0)))); }));
}
// soft5 94561
Value w13224(const Call& c) { (void)c;     Value K_80391 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_80391, NM(191), SITE(119005)), NM(223), SITE(119006))))));
}
// function 95356
Value w13284(const Call& c) { (void)c;     Value x_80652 = c[0]; 
return listed({listed({x_80652, Value(11.0)}), listed({add(x_80652, Value(3.0)), Value(9.8)})});
}
// B7 97169
Value w13411(const Call& c) { (void)c;     Value w_81454 = c[0]; Value d_81455 = c[1]; Value h4_81456 = c[2]; Value m3_81457 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_81454, d_81455, h4_81456}), m3_81457});
}
// placeOf 97923
Value w13511(const Call& c) { (void)c;     Value w_81950 = c[0]; Value s2_81951 = c[1]; 
Value m3_81952 = ({ const Value t182779 = w_81950; Value t182778 = get(t182779, NM(3141), SITE(121052)); if (!truthy(t182778)) { t182778 = construct(global(NM(422), SITE(121054)), nullptr, uint32_t(0)); set(t182779, NM(3141), t182778, SITE(121053)); } t182778; }); Value c2_81953 = ({ const Value t182780 = w_81950; ({ const Value t182781[] = {s2_81951}; invoke(t182780, NM(117), SITE(121055), t182781, uint32_t(1)); }); }); Value RG_81954 = get(get(w_81950, NM(79), SITE(121056)), NM(418), SITE(121057));
Value q2_81955 = ({ const Value t182782 = m3_81952; ({ const Value t182783[] = {get(c2_81953, NM(381), SITE(121058))}; invoke(t182782, NM(196), SITE(121059), t182783, uint32_t(1)); }); });
if (({ Value t182784 = q2_81955; equal(t182784, ({ 0.0; undefined; })); })) {
{
Value a2_81956 = ({ const Value t182785 = w_81950; ({ const Value t182786[] = {Value(((num(get(c2_81953, NM(381), SITE(121060))) * 230000.0) + 100.0))}; invoke(t182785, NM(117), SITE(121061), t182786, uint32_t(1)); }); }); Value best2_81957 = null;
Value l_81958 = Value(array());
{ Value x_81961 = Value(((num(get(c2_81953, NM(381), SITE(121062))) * 230000.0) + 100.0)); double n3_81962 = 0.0;
for (; (n3_81962 < 40.0); (n3_81962 = (n3_81962 + 1.0))) {
{
(void)(a2_81956 = ({ const Value t182788 = w_81950; ({ const Value t182789[] = {x_81961}; invoke(t182788, NM(117), SITE(121063), t182789, uint32_t(1)); }); }));
if (({ Value t182790 = get(a2_81956, NM(381), SITE(121064)); !equal(t182790, get(c2_81953, NM(381), SITE(121065))); })) {
break;
}
(void)({ const Value t182791 = l_81958; ({ const Value t182792[] = {listed({get(a2_81956, NM(119), SITE(121066)), get(a2_81956, NM(128), SITE(121067)), get(a2_81956, NM(191), SITE(121068))})}; invoke(t182791, NM(2), SITE(121069), t182792, uint32_t(1)); }); });
(void)(x_81961 = add(({ Value t182793 = get(a2_81956, NM(128), SITE(121070)); add(t182793, get(a2_81956, NM(191), SITE(121071))); }), Value(50.0)));
}
} }
for (Walk t182794(listed({TX(2105), TX(938), TX(8736), TX(187)})); t182794.next();) { Value k_81963 = t182794.now();
if (!truthy(best2_81957)) {
(void)(best2_81957 = ({ const Value t182797 = ({ const Value t182795 = l_81958; ({ const Value t182796[] = {Value(function(w13512, "", 1, {k_81963, RG_81954}, 2))}; invoke(t182795, NM(380), SITE(121072), t182796, uint32_t(1)); }); }); truthy(t182797) ? t182797 : null; }));
}
}
Value mid5_81959 = ({ const Value t182799 = best2_81957; !truthy(t182799) ? t182799 : ({ Value t182798 = element(best2_81957, 1.0); add(t182798, Value((num(element(best2_81957, 2.0)) * 0.5))); }); }); Value rest5_81960 = ({ const Value t182805 = best2_81957; !truthy(t182805) ? t182805 : element(({ const Value t182803 = ({ const Value t182800 = w_81950; ({ const Value t182801[] = {element(best2_81957, 1.0), ({ Value t182802 = element(best2_81957, 1.0); add(t182802, element(best2_81957, 2.0)); }), TX(42)}; invoke(t182800, NM(75), SITE(121073), t182801, uint32_t(3)); }); }); ({ const Value t182804[] = {Value(function(w13513, "", 2, {mid5_81959}, 2))}; invoke(t182803, NM(68), SITE(121074), t182804, uint32_t(1)); }); }), 0.0); });
(void)(q2_81955 = (truthy(best2_81957) ? (truthy(rest5_81960) ? add(get(rest5_81960, NM(78), SITE(121075)), Value(300.0)) : mid5_81959) : null));
(void)({ const Value t182806 = m3_81952; ({ const Value t182807[] = {get(c2_81953, NM(381), SITE(121076)), q2_81955}; invoke(t182806, NM(199), SITE(121077), t182807, uint32_t(2)); }); });
if (less(get(m3_81952, NM(197), SITE(121078)), Value(12.0), 1)) {
(void)({ const Value t182808 = m3_81952; ({ const Value t182809[] = {get(({ const Value t182811 = ({ const Value t182810 = m3_81952; invoke(t182810, NM(468), SITE(121079), nullptr, uint32_t(0)); }); invoke(t182811, NM(525), SITE(121080), nullptr, uint32_t(0)); }), NM(526), SITE(121081))}; invoke(t182808, NM(527), SITE(121082), t182809, uint32_t(1)); }); });
}
}
}
return q2_81955;
}
// alley 99055
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value K_82181 = c[0]; Value P15_82182 = c[1]; Value r_82183 = c[2]; Value i_82184 = c[3]; Value G17_82185 = c[4]; Value X_82186 = c[5]; 
Value u_82187 = ({ const Value t183119[] = {Value(1.0)}; call(r_82183, undefined, t183119, uint32_t(1)); }); double n3_82188 = ((std::fabs(num(i_82184)) * 4.0) + 5.0);
if (less(u_82187, Value(0.06), 0)) {
{
(void)({ const Value t183120[] = {K_82181, P15_82182, r_82183, i_82184, G17_82185, X_82186}; call(G.cornershrineOr_3308, undefined, t183120, uint32_t(6)); });
return undefined;
}
}
if (less(u_82187, Value(0.3), 0)) {
(void)({ const Value t183121[] = {K_82181, P15_82182, Value(0.3), Value((num(G17_82185) - 0.8)), Value(n3_82188), X_82186, Value((2.0 + double(i32((num(({ const Value t183122[] = {Value(2.0)}; call(r_82183, undefined, t183122, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3303, undefined, t183121, uint32_t(7)); });
} else {
if (less(u_82187, Value(0.6), 0)) {
(void)({ const Value t183123[] = {K_82181, X_82186, G17_82185, Value(function(w13556, "", 0, {K_82181, P15_82182, G17_82185, Value(n3_82188), X_82186}, 2)), Value(function(w13557, "", 0, {K_82181, P15_82182, G17_82185, Value(n3_82188), X_82186}, 2))}; call(G.pair_3306, undefined, t183123, uint32_t(5)); });
} else {
(void)({ const Value t183124[] = {K_82181, X_82186, G17_82185, Value(function(w13558, "", 0, {K_82181, P15_82182, G17_82185, Value(n3_82188), X_82186}, 2)), Value(function(w13559, "", 0, {K_82181, P15_82182, G17_82185, Value(n3_82188), X_82186}, 2))}; call(G.pair_3306, undefined, t183124, uint32_t(5)); });
}
}
return undefined;
}
// function 99063
Value w13558(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82181 = c.fn->held_()[0]; const Value P15_82182 = c.fn->held_()[1]; const Value G17_82185 = c.fn->held_()[2]; const double n3_82188 = num(c.fn->held_()[3]); const Value X_82186 = c.fn->held_()[4];   
return ({ const Value t183127[] = {K_82181, P15_82182, Value(0.0), Value((num(G17_82185) * 0.5)), Value(n3_82188), X_82186}; call(G.townhouse2_3309, undefined, t183127, uint32_t(6)); });
}
// function 99901
Value w13590(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82349 = c.fn->held_()[0]; const Value P15_82350 = c.fn->held_()[1]; const Value seed2_82352 = c.fn->held_()[2];  const Value t183379 = listOf(c[0]); Value a2_82353 = element(t183379, 0.0); Value h4_82354 = element(t183379, 1.0); Value n3_82355 = element(t183379, 2.0); Value e_82356 = c[1]; 
return ({ const Value t183380[] = {K_82349, P15_82350, a2_82353, h4_82354, n3_82355, ({ const Value t183381[] = {add(seed2_82352, e_82356), Value(6.0)}; call(G.mod2_3278, undefined, t183381, uint32_t(2)); })}; call(G.grow2_3265, undefined, t183380, uint32_t(6)); });
}
// sawmill 100876
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K_82639 = c[0]; Value i_82640 = c[1]; Value T5_82641 = c[2]; 
Value P15_82642 = ({ const Value t184168[] = {K_82639, T5_82641}; call(G.at7_3331, undefined, t184168, uint32_t(2)); }); Value f3_82643 = ({ const Value t184169[] = {K_82639}; call(G.near6_2489, undefined, t184169, uint32_t(1)); }); Value s2_82644 = get(i_82640, NM(136), SITE(121775));
(void)({ const Value t184170 = P15_82642; ({ const Value t184171[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t184172[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_82643, undefined, t184172, uint32_t(1)); })}; invoke(t184170, NM(112), SITE(121776), t184171, uint32_t(5)); }); });
(void)({ const Value t184173 = P15_82642; ({ const Value t184174[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t184175[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_82643, undefined, t184175, uint32_t(1)); })}; invoke(t184173, NM(112), SITE(121777), t184174, uint32_t(5)); }); });
(void)({ const Value t184176 = P15_82642; ({ const Value t184177[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t184178[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_82643, undefined, t184178, uint32_t(1)); })}; invoke(t184176, NM(274), SITE(121778), t184177, uint32_t(2)); }); });
{ double j_82645 = 0.0;
for (; (j_82645 < 3.0); (j_82645 = (j_82645 + 1.0))) {
{
double a2_82646 = ((-26.0) + (j_82645 * 5.2));
{ double y_82647 = 0.0;
for (; (y_82647 < 4.0); (y_82647 = (y_82647 + 1.0))) {
{ double e_82648 = 0.0;
for (; ({ double t184182 = e_82648; (t184182 < (5.0 - y_82647)); }); (e_82648 = (e_82648 + 1.0))) {
(void)({ const Value t184183 = P15_82642; ({ const Value t184184[] = {Value(({ double t184185 = (a2_82646 + (e_82648 * 0.92)); (t184185 + (y_82647 * 0.46)); })), Value((0.46 + (y_82647 * 0.8))), Value(0.45), ({ const Value t184186[] = {({ const Value t184187 = K_82639; ({ const Value t184188[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t184189[] = {s2_82644, Value(j_82645), Value(({ double t184190 = (y_82647 * 5.0); (t184190 + e_82648); }))}; call(G.hash_259, undefined, t184189, uint32_t(3)); })}; invoke(t184187, NM(263), SITE(121779), t184188, uint32_t(3)); }); })}; call(f3_82643, undefined, t184186, uint32_t(1)); })}; invoke(t184183, NM(261), SITE(121780), t184184, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_82649 = 0.0;
for (; (e_82649 < 4.0); (e_82649 = (e_82649 + 1.0))) {
{
double a2_82650 = (14.5 + (e_82649 * 3.4));
(void)({ const Value t184192 = P15_82642; ({ const Value t184193[] = {Value(a2_82650), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t184194 = T5_82641; ({ const Value t184195[] = {Value(e_82649)}; invoke(t184194, NM(157), SITE(121781), t184195, uint32_t(1)); }); })), ({ const Value t184196[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_82643, undefined, t184196, uint32_t(1)); })}; invoke(t184192, NM(112), SITE(121782), t184193, uint32_t(5)); }); });
(void)({ const Value t184197 = P15_82642; ({ const Value t184198[] = {({ const Value t184199 = global(NM(174), SITE(121783)); ({ const Value t184200[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13628, "", 2, {Value(a2_82650)}, 2))}; invoke(t184199, NM(130), SITE(121784), t184200, uint32_t(2)); }); }), ({ const Value t184201[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_82643, undefined, t184201, uint32_t(1)); }), Value(0.8)}; invoke(t184197, NM(275), SITE(121785), t184198, uint32_t(3)); }); });
}
} }
(void)({ const Value t184202[] = {K_82639, add(get(i_82640, NM(78), SITE(121786)), Value(4.0)), Value((num(get(i_82640, NM(138), SITE(121787))) - 3.0)), TX(2429), Value(1.0), s2_82644}; call(G.park3_3334, undefined, t184202, uint32_t(6)); });
(void)({ const Value t184203[] = {K_82639, P15_82642, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_82644}; call(G.steam_3273, undefined, t184203, uint32_t(8)); });
return undefined;
}
// footbridge 100893
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K_82653 = c[0]; Value i_82654 = c[1]; Value T5_82655 = c[2]; 
Value P15_82656 = ({ const Value t184204[] = {K_82653, T5_82655}; call(G.at7_3331, undefined, t184204, uint32_t(2)); }); Value q2_82657 = get(T5_82655, NM(269), SITE(121788)); double w_82658 = 46.0;
Value deck4_82660 = Value(array()); Value top3_82661 = Value(array()); Value l_82662 = Value(array());
{ double e_82664 = 0.0;
for (; (e_82664 <= 16.0); (e_82664 = (e_82664 + 1.0))) {
{
double u_82665 = (e_82664 / 16.0);
(void)({ const Value t184206 = deck4_82660; ({ const Value t184207[] = {listed({Value(((-w_82658) + ((2.0 * w_82658) * u_82665))), Value(f13630(u_82665, K_82653))})}; invoke(t184206, NM(2), SITE(121789), t184207, uint32_t(1)); }); });
(void)({ const Value t184208 = top3_82661; ({ const Value t184209[] = {listed({Value(((-w_82658) + ((2.0 * w_82658) * u_82665))), Value((22.0 - (11.4 * std::sin((u_82665 * M_PI)))))})}; invoke(t184208, NM(2), SITE(121790), t184209, uint32_t(1)); }); });
(void)({ const Value t184210 = l_82662; ({ const Value t184211[] = {listed({element(deck4_82660, e_82664), element(top3_82661, e_82664)})}; invoke(t184210, NM(2), SITE(121791), t184211, uint32_t(1)); }); });
}
} }
for (Walk t184212(listed({Value((-w_82658)), Value(w_82658)})); t184212.next();) { Value a2_82666 = t184212.now();
{
(void)({ const Value t184213 = P15_82656; ({ const Value t184214[] = {Value((num(a2_82666) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t184215[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_82657, undefined, t184215, uint32_t(1)); })}; invoke(t184213, NM(112), SITE(121792), t184214, uint32_t(5)); }); });
(void)({ const Value t184216 = P15_82656; ({ const Value t184217[] = {listed({listed({Value((num(a2_82666) - ((14.0 * Jsign(num(a2_82666))) * (-1.0)))), Value((-8.0))}), listed({add(a2_82666, Value(((14.0 * Jsign(num(a2_82666))) * (-0.2)))), Value(13.0)}), listed({add(a2_82666, Value((Jsign(num(a2_82666)) * 26.0))), Value(18.0)}), listed({add(a2_82666, Value((Jsign(num(a2_82666)) * 30.0))), Value((-8.0))})}), ({ const Value t184218[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_82657, undefined, t184218, uint32_t(1)); })}; invoke(t184216, NM(274), SITE(121793), t184217, uint32_t(2)); }); });
(void)({ const Value t184219[] = {K_82653, P15_82656, add(a2_82666, Value((Jsign(num(a2_82666)) * 12.0))), Value(13.0), TX(2376), Value(1.0), null, Value(12.0)}; call(G.grow2_3265, undefined, t184219, uint32_t(8)); });
(void)({ const Value t184220[] = {K_82653, P15_82656, add(a2_82666, Value((Jsign(num(a2_82666)) * 20.0))), Value(17.0), TX(2413), Value(2.0), null, Value(14.0)}; call(G.grow2_3265, undefined, t184220, uint32_t(8)); });
}
}
(void)({ const Value t184221 = P15_82656; ({ const Value t184222[] = {l_82662, get(T5_82655, NM(49), SITE(121794)), Value(0.7)}; invoke(t184221, NM(275), SITE(121795), t184222, uint32_t(3)); }); });
(void)({ const Value t184223 = P15_82656; ({ const Value t184224[] = {listed({top3_82661}), ({ const Value t184225[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_82657, undefined, t184225, uint32_t(1)); }), Value(1.4)}; invoke(t184223, NM(275), SITE(121796), t184224, uint32_t(3)); }); });
(void)({ const Value t184226 = P15_82656; ({ const Value t184227[] = {listed({deck4_82660}), ({ const Value t184228[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_82657, undefined, t184228, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_82656, NM(264), SITE(121797))))))}; invoke(t184226, NM(275), SITE(121798), t184227, uint32_t(3)); }); });
if (less(get(get(K_82653, NM(191), SITE(121799)), NM(292), SITE(121800)), Value(0.3), 1)) {
{ double e_82667 = 0.0;
for (; (e_82667 < 2.0); (e_82667 = (e_82667 + 1.0))) {
{
double u_82668 = Jmod(num(({ double t184233 = ({ double t184230 = (num(get(K_82653, NM(153), SITE(121801))) * 0.012); (t184230 + (e_82667 * 0.37)); }); add(Value(t184233), ({ const Value t184231 = T5_82655; ({ const Value t184232[] = {Value(3.0)}; invoke(t184231, NM(157), SITE(121802), t184232, uint32_t(1)); }); })); })), 1.0); double x_82669 = ((-w_82658) + ((2.0 * w_82658) * u_82668)); Value k_82670 = ({ const Value t184234 = K_82653; ({ const Value t184235[] = {({ Value t184236 = get(i_82654, NM(136), SITE(121803)); add(t184236, Value(e_82667)); })}; invoke(t184234, NM(378), SITE(121804), t184235, uint32_t(1)); }); }); double a2_82671 = Jmin(Jmin(1.0, (u_82668 * 12.0)), ((1.0 - u_82668) * 12.0));
(void)({ const Value t184237 = P15_82656; ({ const Value t184238[] = {listed({listed({listed({Value(x_82669), Value((f13630(u_82668, K_82653) + 0.4))}), listed({Value(x_82669), Value((f13630(u_82668, K_82653) + 1.6))})})}), ({ const Value t184239 = K_82653; ({ const Value t184240[] = {({ const Value t184241 = K_82653; ({ const Value t184242[] = {get(k_82670, NM(91), SITE(121805))}; invoke(t184241, NM(1508), SITE(121806), t184242, uint32_t(1)); }); }), Value(a2_82671)}; invoke(t184239, NM(262), SITE(121807), t184240, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_82656, NM(264), SITE(121808))))))}; invoke(t184237, NM(275), SITE(121809), t184238, uint32_t(3)); }); });
(void)({ const Value t184243 = P15_82656; ({ const Value t184244[] = {Value(x_82669), Value((f13630(u_82668, K_82653) + 1.9)), Value(0.2), ({ const Value t184245 = K_82653; ({ const Value t184246[] = {({ const Value t184247 = K_82653; ({ const Value t184248[] = {get(k_82670, NM(161), SITE(121810))}; invoke(t184247, NM(1508), SITE(121811), t184248, uint32_t(1)); }); }), Value(a2_82671)}; invoke(t184245, NM(262), SITE(121812), t184246, uint32_t(2)); }); }), Value(false)}; invoke(t184243, NM(261), SITE(121813), t184244, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// band3 101542
Value w13686(const Call& c) { (void)c;     Value K_83109 = c[0]; Value a2_83110 = c[1]; Value b_83111 = c[2]; Value z_83112 = c[3]; Value h0_83113 = c[4]; Value h1_83114 = c[5]; Value col_83115 = c[6]; 
const Value t185595 = K_83109; needObject(t185595); Value c2_83116 = get(t185595, NM(159), SITE(122503)); Value PX_83117 = get(t185595, NM(322), SITE(122504)); Value PY_83118 = get(t185595, NM(323), SITE(122505)); Value world_83119 = get(t185595, NM(149), SITE(122506));
(void)({ const Value t185596 = c2_83116; invoke(t185596, NM(179), SITE(122507), nullptr, uint32_t(0)); });
{ Value X_83120 = a2_83110;
for (; less(X_83120, b_83111, 2); (void)(X_83120 = add(X_83120, Value(10.0)))) {
(void)({ const Value t185598 = c2_83116; ({ const Value t185599[] = {({ const Value t185600[] = {X_83120, z_83112}; call(PX_83117, undefined, t185600, uint32_t(2)); }), ({ const Value t185601[] = {add(({ const Value t185602 = world_83119; ({ const Value t185603[] = {X_83120}; invoke(t185602, NM(42), SITE(122508), t185603, uint32_t(1)); }); }), h1_83114), z_83112}; call(PY_83118, undefined, t185601, uint32_t(2)); })}; invoke(t185598, NM(185), SITE(122509), t185599, uint32_t(2)); }); });
} }
(void)({ const Value t185604 = c2_83116; ({ const Value t185605[] = {({ const Value t185606[] = {b_83111, z_83112}; call(PX_83117, undefined, t185606, uint32_t(2)); }), ({ const Value t185607[] = {add(({ const Value t185608 = world_83119; ({ const Value t185609[] = {b_83111}; invoke(t185608, NM(42), SITE(122510), t185609, uint32_t(1)); }); }), h1_83114), z_83112}; call(PY_83118, undefined, t185607, uint32_t(2)); })}; invoke(t185604, NM(185), SITE(122511), t185605, uint32_t(2)); }); });
{ Value X_83121 = b_83111;
for (; less(X_83121, a2_83110, 3); (void)(X_83121 = Value((num(X_83121) - 10.0)))) {
(void)({ const Value t185611 = c2_83116; ({ const Value t185612[] = {({ const Value t185613[] = {X_83121, z_83112}; call(PX_83117, undefined, t185613, uint32_t(2)); }), ({ const Value t185614[] = {add(({ const Value t185615 = world_83119; ({ const Value t185616[] = {X_83121}; invoke(t185615, NM(42), SITE(122512), t185616, uint32_t(1)); }); }), h0_83113), z_83112}; call(PY_83118, undefined, t185614, uint32_t(2)); })}; invoke(t185611, NM(185), SITE(122513), t185612, uint32_t(2)); }); });
} }
(void)({ const Value t185617 = c2_83116; ({ const Value t185618[] = {({ const Value t185619[] = {a2_83110, z_83112}; call(PX_83117, undefined, t185619, uint32_t(2)); }), ({ const Value t185620[] = {add(({ const Value t185621 = world_83119; ({ const Value t185622[] = {a2_83110}; invoke(t185621, NM(42), SITE(122514), t185622, uint32_t(1)); }); }), h0_83113), z_83112}; call(PY_83118, undefined, t185620, uint32_t(2)); })}; invoke(t185617, NM(185), SITE(122515), t185618, uint32_t(2)); }); });
(void)({ const Value t185623 = c2_83116; invoke(t185623, NM(184), SITE(122516), nullptr, uint32_t(0)); });
(void)({ const Value t185624 = col_83115; set(c2_83116, NM(27), t185624, SITE(122517)); t185624; });
(void)({ const Value t185625 = c2_83116; invoke(t185625, NM(181), SITE(122518), nullptr, uint32_t(0)); });
return undefined;
}
// hoshigaki 102714
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value K_83919 = c[0]; Value q2_83920 = c[1]; Value T5_83921 = c[2]; 
Value P15_83922 = ({ const Value t187920[] = {K_83919, T5_83921}; call(G.at8_3370, undefined, t187920, uint32_t(2)); }); Value f3_83923 = ({ const Value t187921[] = {K_83919}; call(G.near6_2489, undefined, t187921, uint32_t(1)); });
for (Walk t187922(listed({Value((-2.4)), Value(2.4)})); t187922.next();) { Value a2_83924 = t187922.now();
(void)({ const Value t187923 = P15_83922; ({ const Value t187924[] = {listed({listed({listed({a2_83924, Value(0.0)}), listed({a2_83924, Value(2.6)})})}), ({ const Value t187925[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_83923, undefined, t187925, uint32_t(1)); }), Value(1.8)}; invoke(t187923, NM(275), SITE(123829), t187924, uint32_t(3)); }); });
}
(void)({ const Value t187926 = P15_83922; ({ const Value t187927[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t187928[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_83923, undefined, t187928, uint32_t(1)); }), Value(1.8)}; invoke(t187926, NM(275), SITE(123830), t187927, uint32_t(3)); }); });
{ double e_83925 = 0.0;
for (; (e_83925 < 11.0); (e_83925 = (e_83925 + 1.0))) {
{
double a2_83926 = ((-2.2) + (e_83925 * 0.44));
(void)({ const Value t187930 = P15_83922; ({ const Value t187931[] = {listed({listed({listed({Value(a2_83926), Value(2.5)}), listed({Value(a2_83926), Value(0.9)})})}), get(T5_83921, NM(268), SITE(123831)), Value(0.5)}; invoke(t187930, NM(275), SITE(123832), t187931, uint32_t(3)); }); });
{ double k_83927 = 0.0;
for (; (k_83927 < 5.0); (k_83927 = (k_83927 + 1.0))) {
(void)({ const Value t187933 = P15_83922; ({ const Value t187934[] = {Value(a2_83926), Value((2.2 - (k_83927 * 0.3))), Value(0.1), ({ const Value t187935[] = {({ const Value t187936[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t187937[] = {get(q2_83920, NM(140), SITE(123833)), Value(e_83925), Value(k_83927)}; call(G.hash_259, undefined, t187937, uint32_t(3)); })}; call(G.rgb7_3219, undefined, t187936, uint32_t(3)); })}; call(f3_83923, undefined, t187935, uint32_t(1)); }), Value(false)}; invoke(t187933, NM(261), SITE(123834), t187934, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// inside 104032
Value w13904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84266 = c[0]; Value o_84267 = c[1]; 
double u_84268 = ((num(s2_84266) - num(get(self, NM(128), SITE(124166)))) / 50.0); double i_84269 = std::floor(u_84268); double t_84270 = (u_84268 - i_84269); Value get_84271 = Value(function(w13905, "get", 1, {self}, 2)); Value a2_84272 = ({ const Value t188587[] = {Value(i_84269)}; call(get_84271, undefined, t188587, uint32_t(1)); }); Value b_84273 = ({ const Value t188588[] = {Value((i_84269 + 1.0))}; call(get_84271, undefined, t188588, uint32_t(1)); });
(void)({ const Value t188591 = ({ Value t188590 = element(a2_84272, 0.0); add(t188590, Value((({ Value t188589 = element(b_84273, 0.0); (num(t188589) - num(element(a2_84272, 0.0))); }) * t_84270))); }); set(o_84267, NM(1766), t188591, SITE(124167)); t188591; });
(void)({ const Value t188594 = ({ Value t188593 = element(a2_84272, 1.0); add(t188593, Value((({ Value t188592 = element(b_84273, 1.0); (num(t188592) - num(element(a2_84272, 1.0))); }) * t_84270))); }); set(o_84267, NM(1415), t188594, SITE(124168)); t188594; });
return o_84267;
}
// function 104415
Value w13958(const Call& c) { (void)c;     Value o_84516 = c[0]; 
return o_84516;
}
// function 106638
Value w14110(const Call& c) { (void)c;   const double len2_85343 = num(c.fn->held_()[0]);  Value v_85366 = c[0]; 
return Value((num(v_85366) / len2_85343));
}
// function 109099
Value w14283(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0];  Value a2_86475 = c[0]; 
return ({ const Value t192812 = K_86420; ({ const Value t192813[] = {a2_86475, Value(5.0), Value(3.0), Value(2.0)}; invoke(t192812, NM(3194), SITE(126532), t192813, uint32_t(4)); }); });
}
// function 109228
Value w14294(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86517 = c.fn->held_()[0]; const Value K_86509 = c.fn->held_()[1]; const Value wallc_86513 = c.fn->held_()[2]; const Value ZONES_86515 = c.fn->held_()[3];  Value x_86520 = c[0]; Value i_86521 = c[1]; 
if (less(x_86520, end_86517, 1)) {
return undefined;
}
for (Walk t193007(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t193007.next();) { const Value t193008 = listOf(t193007.now()); Value d_86522 = element(t193008, 0.0); Value w_86523 = element(t193008, 1.0);
{
(void)({ const Value t193009 = K_86509; ({ const Value t193010[] = {x_86520, d_86522}; invoke(t193009, NM(54), SITE(126634), t193010, uint32_t(2)); }); });
(void)({ const Value t193011 = K_86509; ({ const Value t193012[] = {Value((num(x_86520) - (num(w_86523) / 2.0))), add(x_86520, Value((num(w_86523) / 2.0))), d_86522, add(d_86522, w_86523), Value(0.0), get(get(K_86509, NM(1810), SITE(126635)), NM(278), SITE(126636)), wallc_86513}; invoke(t193011, NM(112), SITE(126637), t193012, uint32_t(7)); }); });
if (less(d_86522, Value(7.0), 0)) {
{
(void)({ const Value t193013 = K_86509; ({ const Value t193014[] = {Value(((num(x_86520) - (num(w_86523) / 2.0)) - 0.01)), add(add(x_86520, Value((num(w_86523) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_86522) - 0.012)), f14293(x_86520, ZONES_86515)}; invoke(t193013, NM(366), SITE(126638), t193014, uint32_t(6)); }); });
(void)({ const Value t193015 = K_86509; ({ const Value t193016[] = {Value(((num(x_86520) - (num(w_86523) / 2.0)) - 0.012)), d_86522, add(d_86522, w_86523), Value(0.12), Value(1.25), ({ const Value t193017[] = {f14293(x_86520, ZONES_86515), Value(0.9)}; call(G.dim8_3648, undefined, t193017, uint32_t(2)); })}; invoke(t193015, NM(114), SITE(126639), t193016, uint32_t(6)); }); });
}
}
if (less(d_86522, Value(1.0), 0)) {
{
Value t_86524 = ({ const Value t193018 = Value(toStr(Value(Jmod((Jmod(num(i_86521), 100.0) + 100.0), 100.0)))); ({ const Value t193019[] = {Value(2.0), TX(10)}; invoke(t193018, NM(1028), SITE(126640), t193019, uint32_t(2)); }); });
(void)({ const Value t193020 = K_86509; ({ const Value t193021[] = {t_86524, x_86520, Value(1.42), Value((num(d_86522) - 0.015)), Value(0.34), get(G.C2_3649, NM(357), SITE(126641))}; invoke(t193020, NM(1808), SITE(126642), t193021, uint32_t(6)); }); });
(void)({ const Value t193022 = K_86509; ({ const Value t193023[] = {t_86524, Value(((num(x_86520) - (num(w_86523) / 2.0)) - 0.015)), Value(2.15), add(d_86522, Value((num(w_86523) / 2.0))), Value(0.4), get(G.C2_3649, NM(357), SITE(126643)), made(SHAPE(2020), {Value(1.0)})}; invoke(t193022, NM(1808), SITE(126644), t193023, uint32_t(7)); }); });
if ((less(x_86520, Value((-10.0)), 1) && less(x_86520, add(get(K_86509, NM(311), SITE(126645)), Value(60.0)), 0))) {
{
{ double j_86525 = 0.0;
for (; (j_86525 < 4.0); (j_86525 = (j_86525 + 1.0))) {
{
(void)({ const Value t193025 = K_86509; ({ const Value t193026[] = {Value((num(x_86520) - 0.62)), Value((({ double t193027 = (num(x_86520) - 0.02); (t193027 - (num(w_86523) / 2.0)); }) + 0.3)), Value((num(d_86522) - 0.1)), add(d_86522, Value(0.62)), Value((j_86525 * 0.22)), Value(((j_86525 * 0.22) + 0.2)), (truthy(double(i32(j_86525) & i32(1.0))) ? ({ const Value t193028[] = {get(G.C2_3649, NM(793), SITE(126646)), Value(1.35)}; call(G.dim8_3648, undefined, t193028, uint32_t(2)); }) : ({ const Value t193029[] = {get(G.C2_3649, NM(357), SITE(126647)), Value(0.82)}; call(G.dim8_3648, undefined, t193029, uint32_t(2)); }))}; invoke(t193025, NM(112), SITE(126648), t193026, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 111358
Value w14507(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87585 = c.fn->held_()[0]; const Value q2_87586 = c.fn->held_()[1];  Value o_87600 = c[0]; 
return ({ const Value t194770[] = {Value(({ double t194772 = (num(o_87600) - num(element(p_87585, 4.0))); (t194772 / ({ Value t194771 = element(q2_87586, 4.0); (num(t194771) - num(element(p_87585, 4.0))); })); }))}; call(G.clamp4_255, undefined, t194770, uint32_t(1)); });
}
// function 111492
Value w14548(const Call& c) { (void)c;   const Value o_87793 = c.fn->held_()[0]; const Value e_87797 = c.fn->held_()[1];  Value f3_87798 = c[0]; 
return add(({ const Value t195027[] = {f3_87798}; call(o_87793, undefined, t195027, uint32_t(1)); }), e_87797);
}
// cuts 115126
Value w14781(const Call& c) { (void)c;     Value sc_88739 = c[0]; Value out10_88740 = c[1]; Value a2_88741 = c[2]; Value b_88742 = c[3]; 
Value l_88743 = listed({a2_88741});
{ double X_88744 = ((std::floor(((num(a2_88741) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t196695 = X_88744; (t196695 < (num(b_88742) - 0.01)); }); (void)(X_88744 = (X_88744 + 10.0))) {
(void)({ const Value t196696 = l_88743; ({ const Value t196697[] = {Value(X_88744)}; invoke(t196696, NM(2), SITE(129258), t196697, uint32_t(1)); }); });
} }
(void)({ const Value t196698 = l_88743; ({ const Value t196699[] = {b_88742}; invoke(t196698, NM(2), SITE(129259), t196699, uint32_t(1)); }); });
return ({ const Value t196700 = l_88743; ({ const Value t196701[] = {Value(function(w14782, "", 1, {sc_88739, out10_88740}, 2))}; invoke(t196700, NM(16), SITE(129260), t196701, uint32_t(1)); }); });
}
// japan 115260
Value w14783(const Call& c) { (void)c;     Value R4_88746 = c[0]; 
return (truthy(get(R4_88746, NM(1672), SITE(129262))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// nevada 115263
Value w14786(const Call& c) { (void)c;     Value R4_88749 = c[0]; 
return (truthy(get(R4_88749, NM(1573), SITE(129269))) ? ({ Arr* t196704 = array(3); t196704->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t196704, (truthy(({ const bool t196705 = less(get(R4_88749, NM(1573), SITE(129265)), Value(1800.0), 2); t196705 ? Value(t196705) : get(R4_88749, NM(440), SITE(129266)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t196704, (truthy(({ const bool t196706 = less(get(R4_88749, NM(1573), SITE(129267)), Value(900.0), 2); t196706 ? Value(t196706) : get(R4_88749, NM(440), SITE(129268)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t196704}; }) : null);
}
// function 115580
Value w14814(const Call& c) { (void)c;     Value q2_88825 = c[0]; 
return q2_88825;
}
// hill 115790
Value w14844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88957 = c[0]; Value side7_88958 = c[1]; Value o_88959 = c[2]; Value z_88960 = c[3]; 
double d_88961 = (num(o_88959) - num((less(side7_88958, Value(0.0), 0) ? get(p_88957, NM(1698), SITE(129682)) : get(p_88957, NM(1699), SITE(129683))))); Value h4_88962 = ({ Value t197231 = get(p_88957, NM(78), SITE(129684)); f4205(self, t197231, o_88959, ({ const Value t197225 = self; ({ const Value t197226[] = {p_88957, side7_88958, ({ const Value t197227 = self; ({ const Value t197228[] = {p_88957, side7_88958, o_88959, ({ const Value t197229 = self; ({ const Value t197230[] = {p_88957, side7_88958, o_88959, z_88960}; invoke(t197229, NM(3257), SITE(129685), t197230, uint32_t(4)); }); })}; invoke(t197227, NM(2882), SITE(129686), t197228, uint32_t(4)); }); }), Value(d_88961)}; invoke(t197225, NM(492), SITE(129687), t197226, uint32_t(4)); }); })); });
if ((less(side7_88958, Value(0.0), 1) || !((d_88961 > 1.8) && (d_88961 < 70.0)))) {
return h4_88962;
}
Value t_88963 = ({ const Value t197232 = self; ({ const Value t197233[] = {get(p_88957, NM(78), SITE(129688))}; invoke(t197232, NM(366), SITE(129689), t197233, uint32_t(1)); }); });
return (less(t_88963, Value(0.2), 1) ? Value(Jmax(num(h4_88962), ({ Value t197239 = ({ const Value t197234[] = {add(({ const Value t197235 = get(self, NM(4), SITE(129690)); ({ const Value t197236[] = {get(p_88957, NM(78), SITE(129691))}; invoke(t197235, NM(42), SITE(129692), t197236, uint32_t(1)); }); }), t_88963), h4_88962, ({ const Value t197237[] = {Value(d_88961), Value(12.0), Value(70.0)}; call(G.ease_258, undefined, t197237, uint32_t(3)); })}; call(G.mix3_256, undefined, t197234, uint32_t(3)); }); (num(t197239) - (num(t_88963) * (1.0 - num(({ const Value t197238[] = {Value(d_88961), Value(1.8), Value(3.4)}; call(G.ease_258, undefined, t197238, uint32_t(3)); }))))); }))) : h4_88962);
}
// function 116419
Value w14938(const Call& c) { (void)c;     Value v_89573 = c[0]; Value i2_89574 = c[1]; 
return add(v_89573, Value((num(i2_89574) * 7.0)));
}
// U2 116643
Value f14986(Value q2_89735, Box* h4_89721) { 
return listed({element(q2_89735, 0.0), ({ Value t198754 = element(q2_89735, 1.0); add(t198754, h4_89721->v); }), element(q2_89735, 2.0)});
}
// function 116729
Value w15003(const Call& c) { (void)c;   const Value X_89835 = c.fn->held_()[0];  Value i_89842 = c[0]; 
return Value((less(X_89835, Value((num(get(i_89842, NM(78), SITE(131212))) - 5.0)), 1) && less(X_89835, add(get(i_89842, NM(76), SITE(131213)), Value(5.0)), 0)));
}
// tops2 116965
Value w15052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_90156 = c.fn->held_()[0]; const Value out10_90154 = c.fn->held_()[1]; const Value side7_90152 = c.fn->held_()[2]; const Value w_90155 = c.fn->held_()[3];  Value s2_90159 = c[0]; Value j_90160 = c[1]; Value D10_90161 = c[2]; 
Value key7_90162 = add(Value((num(s2_90159) * 64.0)), j_90160);
Value v_90163 = ({ const Value t199484 = M7_90156; ({ const Value t199485[] = {key7_90162}; invoke(t199484, NM(196), SITE(131639), t199485, uint32_t(1)); }); });
if (({ Value t199486 = v_90163; !equal(t199486, ({ 0.0; undefined; })); })) {
return v_90163;
}
(void)(v_90163 = Value(0.0));
Value p_90164 = ({ const Value t199487 = self; ({ const Value t199488[] = {s2_90159, out10_90154}; invoke(t199487, NM(193), SITE(131640), t199488, uint32_t(2)); }); }); Value o_90165 = ({ Value t199489 = (less(side7_90152, Value(0.0), 0) ? get(p_90164, NM(1698), SITE(131641)) : get(p_90164, NM(1699), SITE(131642))); add(t199489, element(D10_90161, j_90160)); }); Value y_90166 = ({ const Value t199490 = self; ({ const Value t199491[] = {p_90164, Value((num(side7_90152) * num(o_90165)))}; invoke(t199490, NM(1707), SITE(131643), t199491, uint32_t(2)); }); });
if (less(y_90166, Value(78.0), 1)) {
{
Value h4_90167 = ({ const Value t199492 = self; ({ const Value t199493[] = {p_90164, side7_90152, o_90165, y_90166}; invoke(t199492, NM(803), SITE(131644), t199493, uint32_t(4)); }); });
if ((less(side7_90152, Value(0.0), 1) || equal(({ const Value t199494 = self; ({ const Value t199495[] = {s2_90159, y_90166, h4_90167}; invoke(t199494, NM(1506), SITE(131645), t199495, uint32_t(3)); }); }), null))) {
(void)(v_90163 = ({ const Value t199496 = self; ({ const Value t199497[] = {s2_90159, y_90166, h4_90167, side7_90152}; invoke(t199496, NM(939), SITE(131646), t199497, uint32_t(4)); }); }));
}
if (less(v_90163, Value(0.0), 1)) {
(void)(v_90163 = Value(({ Value t199506 = v_90163; (num(t199506) * ({ double t199505 = (1.0 - num(({ const Value t199498[] = {Value(({ Value t199503 = ({ const Value t199499 = get(self, NM(79), SITE(131647)); ({ const Value t199500[] = {Value((num(s2_90159) - 9.0)), y_90166, side7_90152}; invoke(t199499, NM(332), SITE(131648), t199500, uint32_t(3)); }); }); Jmax(num(t199503), num(({ const Value t199501 = get(self, NM(79), SITE(131649)); ({ const Value t199502[] = {add(s2_90159, Value(9.0)), y_90166, side7_90152}; invoke(t199501, NM(332), SITE(131650), t199502, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_258, undefined, t199498, uint32_t(3)); }))); (t199505 * (6.5 + (7.0 * num(({ const Value t199504[] = {get(w_90155, NM(136), SITE(131651)), Value(78.0), Value(Jround(num(s2_90159))), Value(double(i32(num(y_90166)) | i32(0.0)))}; call(G.hash_259, undefined, t199504, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t199507 = M7_90156; ({ const Value t199508[] = {key7_90162, v_90163}; invoke(t199507, NM(199), SITE(131652), t199508, uint32_t(2)); }); });
return v_90163;
}
// function 116993
Value w15056(const Call& c) { (void)c;   const Value X_90200 = c.fn->held_()[0]; const Value r_90201 = c.fn->held_()[1];  Value q2_90202 = c[0]; 
return Value((less(X_90200, Value((num(get(q2_90202, NM(78), SITE(131834))) - num(r_90201))), 1) && less(X_90200, add(get(q2_90202, NM(76), SITE(131835)), r_90201), 0)));
}
// relight 117114
Value w15071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4574(self);
for (Walk t199772(({ const Value t199773 = get(self, NM(217), SITE(131926)); invoke(t199773, NM(1329), SITE(131927), nullptr, uint32_t(0)); })); t199772.next();) { Value q2_90283 = t199772.now();
for (Walk t199774(get(q2_90283, NM(466), SITE(131928))); t199774.next();) { Value i_90284 = t199774.now();
if (truthy(get(i_90284, NM(898), SITE(131929)))) {
(void)({ const Value t199778 = ({ const bool t199777 = !equal(get(i_90284, NM(57), SITE(131930)), TX(755)); t199777 ? Value(t199777) : ({ const Value t199775 = get(self, NM(350), SITE(131931)); ({ const Value t199776[] = {i_90284}; invoke(t199775, NM(2429), SITE(131932), t199776, uint32_t(1)); }); }); }); set(i_90284, NM(86), t199778, SITE(131933)); t199778; });
}
}
}
for (Walk t199779(({ const Value t199780 = get(self, NM(483), SITE(131934)); invoke(t199780, NM(1329), SITE(131935), nullptr, uint32_t(0)); })); t199779.next();) { Value q2_90285 = t199779.now();
if (truthy(get(q2_90285, NM(898), SITE(131936)))) {
(void)({ const bool t199781 = true; set(q2_90285, NM(86), Value(t199781), SITE(131937)); t199781; });
}
}
return undefined;
}
// paint4 117124
Value f15076(Value at15_90304, Value draw4_90305, Value st4_90295, Value i_90286, Value opt_90293, Value f3_90290, Value old3_90292) { 
Value t_90306 = get(st4_90295, NM(153), SITE(132484));
(void)({ const Value t200181 = ({ const Value t200180 = i_90286; Value t200179 = get(t200180, NM(947), SITE(132485)); if (t200179.none()) { t200179 = t_90306; set(t200180, NM(947), t200179, SITE(132486)); } t200179; }); set(st4_90295, NM(153), t200181, SITE(132487)); t200181; });
Value c2_90307 = undefined;
{ Finally fin_200182([&] {
(void)({ const Value t200183 = t_90306; set(st4_90295, NM(153), t200183, SITE(132488)); t200183; });
});
{
(void)(c2_90307 = ({ const Value t200184 = st4_90295; ({ const Value t200185[] = {({ Obj* t200186 = object(5); copyInto(t200186, at15_90304); copyInto(t200186, opt_90293); t200186->put(NM(163), Value((num(get(at15_90304, NM(163), SITE(132489))) * num(f3_90290)))); t200186->put(NM(3), Value(f15075(get(at15_90304, NM(3), SITE(132490)), f3_90290))); t200186->put(NM(1042), ({ const Value t200187 = get(at15_90304, NM(1042), SITE(132491)); !truthy(t200187) ? t200187 : Value(f15075(get(at15_90304, NM(1042), SITE(132492)), f3_90290)); })); Value{t200186}; }), draw4_90305}; invoke(t200184, NM(296), SITE(132493), t200185, uint32_t(2)); }); }));
}
}
if (truthy(c2_90307)) {
{
(void)({ const Value t200188 = get(c2_90307, NM(112), SITE(132494)); set(i_90286, NM(112), t200188, SITE(132495)); t200188; });
(void)({ Value t200190 = c2_90307; ({ const Value t200189 = get(st4_90295, NM(224), SITE(132496)); set(t200190, NM(224), t200189, SITE(132497)); t200189; }); });
}
} else {
(void)({ const bool t200191 = true; set(i_90286, NM(1798), Value(t200191), SITE(132498)); t200191; });
}
if (truthy(old3_90292)) {
(void)({ const Value t200192 = old3_90292; invoke(t200192, NM(498), SITE(132499), nullptr, uint32_t(0)); });
}
return c2_90307;
}
Value w15076(const Call& c) { (void)c; const Value st4_90295 = c.fn->held_()[0]; const Value i_90286 = c.fn->held_()[1]; const Value opt_90293 = c.fn->held_()[2]; const Value f3_90290 = c.fn->held_()[3]; const Value old3_90292 = c.fn->held_()[4]; return Value(f15076(c[0], c[1], st4_90295, i_90286, opt_90293, f3_90290, old3_90292)); }
// back 121460
Value w15385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91603 = c[0]; 
(void)({ const Value t203943[] = {P15_91603, ({ const Value t203944[] = {G.TROL_4072}; call(G.shell2_4008, undefined, t203944, uint32_t(1)); }), Value(function(w15386, "", 0, {P15_91603}, 2))}; call(G.inside10_4010, undefined, t203943, uint32_t(3)); });
for (Walk t203945(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t203945.next();) { Value x_91604 = t203945.now();
(void)({ const Value t203946[] = {P15_91603, ({ const Value t203947[] = {Value((num(x_91604) - 32.0)), Value(146.0), add(x_91604, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx2_4003, undefined, t203947, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_4046, undefined, t203946, uint32_t(5)); });
}
for (Walk t203948(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t203948.next();) { Value x_91605 = t203948.now();
(void)({ const Value t203949 = P15_91603; ({ const Value t203950[] = {({ const Value t203951[] = {Value((num(x_91605) - 34.6)), Value(143.4), add(x_91605, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx2_4003, undefined, t203951, uint32_t(5)); }), Value(1.6), TX(2645), Value(0.8)}; invoke(t203949, NM(203), SITE(134778), t203950, uint32_t(4)); }); });
}
(void)({ const Value t203952[] = {P15_91603, ({ const Value t203953[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx2_4003, undefined, t203953, uint32_t(4)); }), Value(function(w15387, "", 0, {P15_91603}, 2))}; call(G.inside10_4010, undefined, t203952, uint32_t(3)); });
for (Walk t203954(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t203954.next();) { Value x_91607 = t203954.now();
(void)({ const Value t203955 = P15_91603; ({ const Value t203956[] = {({ const Value t203957[] = {Value((num(x_91607) - 16.0)), Value(52.0), add(x_91607, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx2_4003, undefined, t203957, uint32_t(5)); }), Value(0.9), TX(2645), Value(0.6)}; invoke(t203955, NM(203), SITE(134779), t203956, uint32_t(4)); }); });
}
(void)f4906(P15_91603, TX(47), Value(100.0), 122.0, 6.4, TX(1523), undefined);
(void)f4906(P15_91603, TX(1946), Value(84.0), 122.0, 5.0, TX(1523), undefined);
(void)({ const Value t203958 = P15_91603; ({ const Value t203959[] = {TX(2608), ({ const Value t203960[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov2_4004, undefined, t203960, uint32_t(3)); })}; invoke(t203958, NM(286), SITE(134780), t203959, uint32_t(2)); }); });
(void)({ const Value t203961 = P15_91603; ({ const Value t203962[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t203961, NM(614), SITE(134781), t203962, uint32_t(4)); }); });
(void)({ const Value t203963 = P15_91603; ({ const Value t203964[] = {({ const Value t203965[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx2_4003, undefined, t203965, uint32_t(5)); }), TX(2594)}; invoke(t203963, NM(201), SITE(134782), t203964, uint32_t(2)); }); });
(void)({ const Value t203966 = P15_91603; ({ const Value t203967[] = {TX(1522), ({ const Value t203968[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx2_4003, undefined, t203968, uint32_t(5)); })}; invoke(t203966, NM(286), SITE(134783), t203967, uint32_t(2)); }); });
return undefined;
}
// back 121528
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91614 = c[0]; 
(void)({ const Value t204025[] = {P15_91614, TX(9137)}; call(G.line5_4026, undefined, t204025, uint32_t(2)); });
(void)({ const Value t204026[] = {P15_91614, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(9022), Value(true), Value(2.4)}; call(G.lam_7176, undefined, t204026, uint32_t(5)); });
(void)({ const Value t204027 = P15_91614; ({ const Value t204028[] = {({ const Value t204029[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_4005, undefined, t204029, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t204027, NM(201), SITE(134800), t204028, uint32_t(3)); }); });
(void)({ const Value t204030[] = {P15_91614, Value(77.0)}; call(G.keip_4074, undefined, t204030, uint32_t(2)); });
(void)({ const Value t204031 = P15_91614; ({ const Value t204032[] = {({ const Value t204033[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx2_4003, undefined, t204033, uint32_t(5)); }), TX(2594)}; invoke(t204031, NM(201), SITE(134801), t204032, uint32_t(2)); }); });
(void)({ const Value t204034 = P15_91614; ({ const Value t204035[] = {TX(1522), ({ const Value t204036[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx2_4003, undefined, t204036, uint32_t(5)); })}; invoke(t204034, NM(286), SITE(134802), t204035, uint32_t(2)); }); });
(void)({ const Value t204037 = P15_91614; ({ const Value t204038[] = {({ const Value t204039[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx2_4003, undefined, t204039, uint32_t(5)); }), TX(9000)}; invoke(t204037, NM(126), SITE(134803), t204038, uint32_t(2)); }); });
return undefined;
}
// first 122207
Value w15438(const Call& c) { (void)c;     Value P15_91714 = c[0]; Value back5_91715 = c[1]; 
Value d_91716 = TX(9168);
if (truthy(back5_91715)) {
{
(void)({ const Value t204544 = P15_91714; ({ const Value t204545[] = {d_91716, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t204544, NM(201), SITE(134943), t204545, uint32_t(2)); }); });
(void)({ const Value t204546 = P15_91714; ({ const Value t204547[] = {d_91716, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204546, NM(265), SITE(134944), t204547, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 122867
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91865 = c[0]; 
(void)({ Value t205269 = ({ const Value t205268[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_4002, undefined, t205268, uint32_t(4)); }); f4907(P15_91865, t205269, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205270 = P15_91865; ({ const Value t205271[] = {TX(1946), ({ const Value t205272[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_4002, undefined, t205272, uint32_t(4)); })}; invoke(t205270, NM(286), SITE(135173), t205271, uint32_t(2)); }); });
Value d_91866 = ({ const Value t205273[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_4005, undefined, t205273, uint32_t(7)); });
(void)({ const Value t205274[] = {P15_91865, d_91866, Value(58.0), Value(67.0)}; call(G.hole2_4028, undefined, t205274, uint32_t(4)); });
(void)({ const Value t205275[] = {P15_91865, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_4027, undefined, t205275, uint32_t(6)); });
(void)({ const Value t205276[] = {P15_91865, ({ const Value t205277[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_4005, undefined, t205277, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_4028, undefined, t205276, uint32_t(4)); });
(void)({ const Value t205278 = P15_91865; ({ const Value t205279[] = {({ const Value t205280[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx2_4003, undefined, t205280, uint32_t(5)); }), TX(2594)}; invoke(t205278, NM(126), SITE(135174), t205279, uint32_t(2)); }); });
(void)({ const Value t205281 = P15_91865; ({ const Value t205282[] = {TX(9210), Value(3.4), TX(2616), Value(1.0)}; invoke(t205281, NM(569), SITE(135175), t205282, uint32_t(4)); }); });
(void)({ const Value t205283 = P15_91865; ({ const Value t205284[] = {({ const Value t205285[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx2_4003, undefined, t205285, uint32_t(5)); }), TX(2594)}; invoke(t205283, NM(201), SITE(135176), t205284, uint32_t(2)); }); });
(void)({ const Value t205286 = P15_91865; ({ const Value t205287[] = {({ const Value t205288[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx2_4003, undefined, t205288, uint32_t(5)); }), TX(2594)}; invoke(t205286, NM(201), SITE(135177), t205287, uint32_t(2)); }); });
return undefined;
}
// face 124180
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92127 = c[0]; 
(void)f4960(P15_92127);
(void)({ const Value t206905 = P15_92127; ({ const Value t206906[] = {({ const Value t206907[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4003, undefined, t206907, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206905, NM(201), SITE(135736), t206906, uint32_t(3)); }); });
return undefined;
}
// rear 125785
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92500 = c[0]; 
Value T5_92501 = ({ const Value t209846[] = {({ const Value t209847 = G.S1_4146; ({ const Value t209848[] = {Value(3.0)}; invoke(t209847, NM(231), SITE(136719), t209848, uint32_t(1)); }); }), TX(9905)}; call(G.hull4_4136, undefined, t209846, uint32_t(2)); }); Value Q5_92502 = ({ const Value t209849[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4138, undefined, t209849, uint32_t(5)); });
(void)({ const Value t209850 = P15_92500; ({ const Value t209851[] = {({ const Value t209852[] = {G.S1_4146, TX(9906)}; call(G.hull4_4136, undefined, t209852, uint32_t(2)); }), TX(242)}; invoke(t209850, NM(201), SITE(136720), t209851, uint32_t(2)); }); });
(void)({ const Value t209853 = P15_92500; ({ const Value t209854[] = {({ const Value t209855[] = {TX(9907)}; call(G.m_4135, undefined, t209855, uint32_t(1)); }), TX(2594)}; invoke(t209853, NM(201), SITE(136721), t209854, uint32_t(2)); }); });
(void)({ const Value t209856 = P15_92500; ({ const Value t209857[] = {({ const Value t209858[] = {TX(9908)}; call(G.m_4135, undefined, t209858, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209856, NM(201), SITE(136722), t209857, uint32_t(2)); }); });
(void)({ const Value t209859 = P15_92500; ({ const Value t209860[] = {({ const Value t209861[] = {TX(9908)}; call(G.m_4135, undefined, t209861, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t209859, NM(265), SITE(136723), t209860, uint32_t(4)); }); });
(void)({ const Value t209862 = P15_92500; ({ const Value t209863[] = {({ const Value t209864[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4137, undefined, t209864, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209862, NM(201), SITE(136724), t209863, uint32_t(2)); }); });
(void)({ const Value t209865 = P15_92500; ({ const Value t209866[] = {({ const Value t209867[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4137, undefined, t209867, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t209865, NM(265), SITE(136725), t209866, uint32_t(4)); }); });
(void)({ const Value t209868 = P15_92500; ({ const Value t209869[] = {({ const Value t209870[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4137, undefined, t209870, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t209868, NM(203), SITE(136726), t209869, uint32_t(4)); }); });
{ double i_92506 = 0.0;
for (; (i_92506 < 10.0); (i_92506 = (i_92506 + 1.0))) {
(void)({ const Value t209872 = P15_92500; ({ const Value t209873[] = {({ const Value t209874[] = {Value((std::cos((i_92506 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_92506 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4137, undefined, t209874, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t209872, NM(201), SITE(136727), t209873, uint32_t(3)); }); });
} }
(void)({ const Value t209875 = P15_92500; ({ const Value t209876[] = {Q5_92502, TX(2634)}; invoke(t209875, NM(126), SITE(136728), t209876, uint32_t(2)); }); });
(void)({ const Value t209877 = P15_92500; ({ const Value t209878[] = {Q5_92502, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t209877, NM(1869), SITE(136729), t209878, uint32_t(4)); }); });
(void)({ const Value t209879 = P15_92500; ({ const Value t209880[] = {TX(9909), Value(0.4), TX(242), Value(0.6)}; invoke(t209879, NM(569), SITE(136730), t209880, uint32_t(4)); }); });
(void)({ const Value t209881 = P15_92500; ({ const Value t209882[] = {TX(9910), Value(0.4), TX(242), Value(0.6)}; invoke(t209881, NM(569), SITE(136731), t209882, uint32_t(4)); }); });
(void)({ const Value t209883 = P15_92500; ({ const Value t209884[] = {({ const Value t209885[] = {TX(9911)}; call(G.s_4134, undefined, t209885, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t209883, NM(126), SITE(136732), t209884, uint32_t(2)); }); });
(void)({ const Value t209886 = P15_92500; ({ const Value t209887[] = {TX(9912), Value(2.0), TX(2615), Value(1.0)}; invoke(t209886, NM(569), SITE(136733), t209887, uint32_t(4)); }); });
(void)({ const Value t209888 = P15_92500; ({ const Value t209889[] = {TX(9913), Value(0.5), TX(263), Value(0.45)}; invoke(t209888, NM(569), SITE(136734), t209889, uint32_t(4)); }); });
(void)({ const Value t209890 = P15_92500; ({ const Value t209891[] = {TX(9914), Value(1.6), TX(2615), Value(1.0)}; invoke(t209890, NM(203), SITE(136735), t209891, uint32_t(4)); }); });
(void)({ const Value t209892 = P15_92500; ({ const Value t209893[] = {({ const Value t209894[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4138, undefined, t209894, uint32_t(5)); }), TX(242)}; invoke(t209892, NM(126), SITE(136736), t209893, uint32_t(2)); }); });
(void)({ const Value t209895 = P15_92500; ({ const Value t209896[] = {TX(9915), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t209895, NM(569), SITE(136737), t209896, uint32_t(4)); }); });
(void)({ const Value t209897 = P15_92500; ({ const Value t209898[] = {T5_92501}; invoke(t209897, NM(201), SITE(136738), t209898, uint32_t(1)); }); });
(void)({ const Value t209899[] = {P15_92500, T5_92501, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round11_4139, undefined, t209899, uint32_t(6)); });
(void)({ const Value t209900 = P15_92500; ({ const Value t209901[] = {({ const Value t209902[] = {TX(9916)}; call(G.s_4134, undefined, t209902, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.5), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.04)})})}; invoke(t209900, NM(1869), SITE(136739), t209901, uint32_t(4)); }); });
(void)({ const Value t209903 = P15_92500; ({ const Value t209904[] = {({ const Value t209905[] = {TX(9917)}; call(G.s_4134, undefined, t209905, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t209903, NM(1869), SITE(136740), t209904, uint32_t(4)); }); });
Value W9_92503 = ({ const Value t209906[] = {TX(9918)}; call(G.m_4135, undefined, t209906, uint32_t(1)); }); Value V4_92504 = ({ const Value t209907[] = {TX(9919)}; call(G.m_4135, undefined, t209907, uint32_t(1)); });
(void)({ const Value t209908 = P15_92500; ({ const Value t209909[] = {W9_92503, TX(242)}; invoke(t209908, NM(201), SITE(136741), t209909, uint32_t(2)); }); });
(void)({ const Value t209910 = P15_92500; ({ const Value t209911[] = {V4_92504, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t209910, NM(265), SITE(136742), t209911, uint32_t(4)); }); });
(void)({ const Value t209912 = P15_92500; ({ const Value t209913[] = {W9_92503, Value(0.4), TX(2589), Value(0.7)}; invoke(t209912, NM(203), SITE(136743), t209913, uint32_t(4)); }); });
(void)({ const Value t209914 = P15_92500; ({ const Value t209915[] = {({ const Value t209916[] = {TX(9920)}; call(G.s_4134, undefined, t209916, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t209914, NM(203), SITE(136744), t209915, uint32_t(4)); }); });
(void)({ const Value t209917[] = {P15_92500, T5_92501, Value(103.0), Value(109.0), TX(1456), Value(0.3)}; call(G.band5_4140, undefined, t209917, uint32_t(6)); });
(void)({ const Value t209918[] = {P15_92500, T5_92501, Value(109.0), Value(113.0), TX(1517), Value(0.22)}; call(G.band5_4140, undefined, t209918, uint32_t(6)); });
Value L3_92505 = ({ const Value t209919[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4137, undefined, t209919, uint32_t(4)); });
(void)({ const Value t209920 = P15_92500; ({ const Value t209921[] = {L3_92505, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(0.35), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t209920, NM(265), SITE(136745), t209921, uint32_t(4)); }); });
(void)({ const Value t209922 = P15_92500; ({ const Value t209923[] = {L3_92505, Value(0.7), TX(1517), Value(0.8)}; invoke(t209922, NM(203), SITE(136746), t209923, uint32_t(4)); }); });
(void)({ const Value t209924 = P15_92500; ({ const Value t209925[] = {({ const Value t209926[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4137, undefined, t209926, uint32_t(4)); }), Value(0.4), TX(1456), Value(0.45)}; invoke(t209924, NM(203), SITE(136747), t209925, uint32_t(4)); }); });
(void)({ const Value t209927 = P15_92500; ({ const Value t209928[] = {({ const Value t209929[] = {TX(9921)}; call(G.m_4135, undefined, t209929, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t209927, NM(265), SITE(136748), t209928, uint32_t(4)); }); });
(void)({ const Value t209930 = P15_92500; ({ const Value t209931[] = {({ const Value t209932[] = {TX(9922)}; call(G.s_4134, undefined, t209932, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t209930, NM(203), SITE(136749), t209931, uint32_t(4)); }); });
if (!truthy(get(get(P15_92500, NM(142), SITE(136750)), NM(1019), SITE(136751)))) {
{
Value C6_92507 = ({ const Value t209933[] = {TX(9923)}; call(G.m_4135, undefined, t209933, uint32_t(1)); });
(void)({ const Value t209934 = P15_92500; ({ const Value t209935[] = {C6_92507, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209934, NM(201), SITE(136752), t209935, uint32_t(2)); }); });
(void)({ const Value t209936 = P15_92500; ({ const Value t209937[] = {C6_92507, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t209936, NM(265), SITE(136753), t209937, uint32_t(4)); }); });
(void)({ const Value t209938 = P15_92500; ({ const Value t209939[] = {C6_92507, Value(0.4), TX(242), Value(0.8)}; invoke(t209938, NM(203), SITE(136754), t209939, uint32_t(4)); }); });
(void)({ const Value t209940 = P15_92500; ({ const Value t209941[] = {({ const Value t209942[] = {TX(9924)}; call(G.s_4134, undefined, t209942, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209940, NM(203), SITE(136755), t209941, uint32_t(4)); }); });
(void)({ const Value t209943 = P15_92500; ({ const Value t209944[] = {({ const Value t209945[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4138, undefined, t209945, uint32_t(5)); }), TX(46)}; invoke(t209943, NM(201), SITE(136756), t209944, uint32_t(2)); }); });
(void)({ const Value t209946 = P15_92500; ({ const Value t209947[] = {({ const Value t209948[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4138, undefined, t209948, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t209946, NM(265), SITE(136757), t209947, uint32_t(4)); }); });
(void)({ const Value t209949 = P15_92500; ({ const Value t209950[] = {({ const Value t209951[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4137, undefined, t209951, uint32_t(3)); }), Value(0.5), TX(1523), Value(0.9)}; invoke(t209949, NM(203), SITE(136758), t209950, uint32_t(4)); }); });
}
}
(void)({ const Value t209952 = P15_92500; ({ const Value t209953[] = {({ const Value t209954[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4137, undefined, t209954, uint32_t(3)); }), TX(1523)}; invoke(t209952, NM(126), SITE(136759), t209953, uint32_t(2)); }); });
(void)({ const Value t209955 = P15_92500; ({ const Value t209956[] = {({ const Value t209957[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4137, undefined, t209957, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t209955, NM(569), SITE(136760), t209956, uint32_t(4)); }); });
(void)({ const Value t209958 = P15_92500; ({ const Value t209959[] = {TX(47), ({ const Value t209960[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4137, undefined, t209960, uint32_t(3)); })}; invoke(t209958, NM(286), SITE(136761), t209959, uint32_t(2)); }); });
(void)({ const Value t209961 = P15_92500; ({ const Value t209962[] = {({ const Value t209963[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4137, undefined, t209963, uint32_t(3)); }), Value(0.3), TX(9000), Value(0.9)}; invoke(t209961, NM(569), SITE(136762), t209962, uint32_t(4)); }); });
return undefined;
}
// under8 126912
Value w15740(const Call& c) { (void)c;     Value P15_92935 = c[0]; 
const Value t212044 = listOf(get(get(P15_92935, NM(163), SITE(137492)), NM(6), SITE(137493))); Value r_92936 = element(t212044, 0.0); Value g_92937 = element(t212044, 1.0); Value b_92938 = element(t212044, 2.0);
return (less(b_92938, add(r_92936, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_92936, add(g_92937, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_92935, NM(163), SITE(137494)), NM(6), SITE(137495))));
}
// bonnet 127644
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93060 = c[0]; 
Value b_93061 = ({ const Value t213640[] = {TX(10573)}; call(G.shut_4161, undefined, t213640, uint32_t(1)); });
(void)({ const Value t213641 = P15_93060; ({ const Value t213642[] = {b_93061, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t213641, NM(265), SITE(138025), t213642, uint32_t(4)); }); });
(void)({ const Value t213643 = P15_93060; ({ const Value t213644[] = {({ const Value t213645[] = {TX(10574)}; call(G.run4_4162, undefined, t213645, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t213643, NM(203), SITE(138026), t213644, uint32_t(4)); }); });
(void)({ const Value t213646 = P15_93060; ({ const Value t213647[] = {({ const Value t213648[] = {TX(10575)}; call(G.run4_4162, undefined, t213648, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t213646, NM(203), SITE(138027), t213647, uint32_t(4)); }); });
(void)({ const Value t213649 = P15_93060; ({ const Value t213650[] = {({ const Value t213651[] = {TX(10576)}; call(G.run4_4162, undefined, t213651, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.35)}; invoke(t213649, NM(203), SITE(138028), t213650, uint32_t(4)); }); });
(void)({ const Value t213652 = P15_93060; ({ const Value t213653[] = {({ const Value t213654[] = {TX(10577)}; call(G.run4_4162, undefined, t213654, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.35)}; invoke(t213652, NM(203), SITE(138029), t213653, uint32_t(4)); }); });
return undefined;
}
// rear 128831
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93253 = c[0]; 
(void)({ const Value t216051[] = {P15_93253, ({ const Value t216052[] = {TX(11029)}; call(G.run4_4162, undefined, t216052, uint32_t(1)); }), Value(2.1), TX(2615)}; call(G.tube6_4185, undefined, t216051, uint32_t(4)); });
(void)({ const Value t216053[] = {P15_93253, TX(11030), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216053, uint32_t(5)); });
(void)({ const Value t216054 = P15_93253; ({ const Value t216055[] = {({ const Value t216056[] = {TX(11031)}; call(G.run4_4162, undefined, t216056, uint32_t(1)); }), Value(0.9), TX(2615), Value(1.0)}; invoke(t216054, NM(569), SITE(138817), t216055, uint32_t(4)); }); });
(void)({ const Value t216057 = P15_93253; ({ const Value t216058[] = {({ const Value t216059[] = {TX(11032)}; call(G.half2_4159, undefined, t216059, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216057, NM(201), SITE(138818), t216058, uint32_t(2)); }); });
Value t_93254 = ({ const Value t216060[] = {TX(11033)}; call(G.half2_4159, undefined, t216060, uint32_t(1)); });
(void)({ const Value t216061 = P15_93253; ({ const Value t216062[] = {t_93254}; invoke(t216061, NM(201), SITE(138819), t216062, uint32_t(1)); }); });
(void)({ const Value t216063 = P15_93253; ({ const Value t216064[] = {t_93254, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(1.0), TX(1857), Value(0.1)})})}; invoke(t216063, NM(265), SITE(138820), t216064, uint32_t(4)); }); });
(void)({ const Value t216065 = P15_93253; ({ const Value t216066[] = {TX(11034), Value(2.0), TX(2615), Value(1.0)}; invoke(t216065, NM(569), SITE(138821), t216066, uint32_t(4)); }); });
(void)({ const Value t216067[] = {P15_93253, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216067, uint32_t(3)); });
(void)({ const Value t216068[] = {P15_93253, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t216068, uint32_t(2)); });
(void)({ const Value t216069[] = {P15_93253, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4177, undefined, t216069, uint32_t(2)); });
(void)({ const Value t216070[] = {P15_93253, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216070, uint32_t(3)); });
(void)({ const Value t216071[] = {P15_93253, Value(154.0)}; call(G.hat3_4180, undefined, t216071, uint32_t(2)); });
(void)({ const Value t216072[] = {P15_93253, ({ const Value t216073[] = {TX(11035)}; call(G.half2_4159, undefined, t216073, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4178, undefined, t216072, uint32_t(4)); });
(void)({ const Value t216074 = P15_93253; ({ const Value t216075[] = {({ const Value t216076[] = {TX(11036)}; call(G.shut_4161, undefined, t216076, uint32_t(1)); }), TX(263)}; invoke(t216074, NM(126), SITE(138822), t216075, uint32_t(2)); }); });
(void)({ const Value t216077 = P15_93253; ({ const Value t216078[] = {({ const Value t216079[] = {TX(11036)}; call(G.shut_4161, undefined, t216079, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216077, NM(1869), SITE(138823), t216078, uint32_t(4)); }); });
(void)({ const Value t216080 = P15_93253; ({ const Value t216081[] = {({ const Value t216082[] = {TX(11036)}; call(G.shut_4161, undefined, t216082, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216080, NM(569), SITE(138824), t216081, uint32_t(4)); }); });
(void)({ const Value t216083 = P15_93253; ({ const Value t216084[] = {({ const Value t216085[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4163, undefined, t216085, uint32_t(3)); }), TX(2615)}; invoke(t216083, NM(201), SITE(138825), t216084, uint32_t(2)); }); });
(void)({ const Value t216086 = P15_93253; ({ const Value t216087[] = {({ const Value t216088[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4163, undefined, t216088, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216086, NM(265), SITE(138826), t216087, uint32_t(4)); }); });
(void)({ const Value t216089 = P15_93253; ({ const Value t216090[] = {({ const Value t216091[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4163, undefined, t216091, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216089, NM(203), SITE(138827), t216090, uint32_t(4)); }); });
(void)({ const Value t216092 = P15_93253; ({ const Value t216093[] = {({ const Value t216094[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov3_4163, undefined, t216094, uint32_t(3)); }), TX(242)}; invoke(t216092, NM(201), SITE(138828), t216093, uint32_t(2)); }); });
(void)({ const Value t216095 = P15_93253; ({ const Value t216096[] = {({ const Value t216097[] = {TX(11037)}; call(G.shut_4161, undefined, t216097, uint32_t(1)); }), TX(2632)}; invoke(t216095, NM(126), SITE(138829), t216096, uint32_t(2)); }); });
(void)({ const Value t216098 = P15_93253; ({ const Value t216099[] = {({ const Value t216100[] = {TX(11037)}; call(G.shut_4161, undefined, t216100, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t216098, NM(1869), SITE(138830), t216099, uint32_t(4)); }); });
(void)({ const Value t216101 = P15_93253; ({ const Value t216102[] = {({ const Value t216103[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov3_4163, undefined, t216103, uint32_t(3)); }), TX(2615)}; invoke(t216101, NM(126), SITE(138831), t216102, uint32_t(2)); }); });
(void)({ const Value t216104 = P15_93253; ({ const Value t216105[] = {({ const Value t216106[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4164, undefined, t216106, uint32_t(5)); }), TX(2615)}; invoke(t216104, NM(201), SITE(138832), t216105, uint32_t(2)); }); });
(void)({ const Value t216107[] = {P15_93253, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4184, undefined, t216107, uint32_t(4)); });
(void)({ const Value t216108 = P15_93253; ({ const Value t216109[] = {({ const Value t216110[] = {TX(11038)}; call(G.half2_4159, undefined, t216110, uint32_t(1)); }), ({ const Value t216111[] = {P15_93253}; call(G.second2_4186, undefined, t216111, uint32_t(1)); })}; invoke(t216108, NM(201), SITE(138833), t216109, uint32_t(2)); }); });
Value b_93255 = ({ const Value t216112[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4164, undefined, t216112, uint32_t(5)); });
(void)({ const Value t216113 = P15_93253; ({ const Value t216114[] = {b_93255, ({ const Value t216115[] = {P15_93253}; call(G.second2_4186, undefined, t216115, uint32_t(1)); })}; invoke(t216113, NM(201), SITE(138834), t216114, uint32_t(2)); }); });
(void)({ const Value t216116 = P15_93253; ({ const Value t216117[] = {b_93255, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216116, NM(265), SITE(138835), t216117, uint32_t(4)); }); });
(void)({ const Value t216118 = P15_93253; ({ const Value t216119[] = {b_93255, Value(0.4), TX(242), Value(0.6)}; invoke(t216118, NM(203), SITE(138836), t216119, uint32_t(4)); }); });
(void)({ const Value t216120 = P15_93253; ({ const Value t216121[] = {TX(11039), Value(0.35), TX(242), Value(0.5)}; invoke(t216120, NM(203), SITE(138837), t216121, uint32_t(4)); }); });
Value g_93256 = ({ const Value t216122[] = {TX(11040)}; call(G.half2_4159, undefined, t216122, uint32_t(1)); });
(void)({ const Value t216123 = P15_93253; ({ const Value t216124[] = {g_93256}; invoke(t216123, NM(201), SITE(138838), t216124, uint32_t(1)); }); });
(void)({ const Value t216125 = P15_93253; ({ const Value t216126[] = {g_93256, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1857), Value(0.9)}), listed({Value(0.24), TX(1857), Value(0.5)}), listed({Value(0.3), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t216125, NM(265), SITE(138839), t216126, uint32_t(4)); }); });
(void)({ const Value t216127 = P15_93253; ({ const Value t216128[] = {g_93256, Value(0.4), TX(2589), Value(0.7)}; invoke(t216127, NM(203), SITE(138840), t216128, uint32_t(4)); }); });
(void)({ const Value t216129 = P15_93253; ({ const Value t216130[] = {TX(47), ({ const Value t216131[] = {TX(11041)}; call(G.shut_4161, undefined, t216131, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t216129, NM(286), SITE(138841), t216130, uint32_t(3)); }); });
return undefined;
}
// dash 128929
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93270 = c[0]; 
(void)({ const Value t216238 = P15_93270; ({ const Value t216239[] = {({ const Value t216240[] = {TX(11067)}; call(G.run4_4162, undefined, t216240, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216238, NM(569), SITE(138878), t216239, uint32_t(4)); }); });
Value m3_93271 = ({ const Value t216241[] = {TX(11068)}; call(G.half2_4159, undefined, t216241, uint32_t(1)); });
(void)({ const Value t216242 = P15_93270; ({ const Value t216243[] = {m3_93271}; invoke(t216242, NM(201), SITE(138879), t216243, uint32_t(1)); }); });
(void)({ const Value t216244 = P15_93270; ({ const Value t216245[] = {m3_93271, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t216244, NM(265), SITE(138880), t216245, uint32_t(4)); }); });
(void)({ const Value t216246 = P15_93270; ({ const Value t216247[] = {m3_93271, Value(0.45), TX(2589), Value(0.7)}; invoke(t216246, NM(203), SITE(138881), t216247, uint32_t(4)); }); });
Value h4_93272 = ({ const Value t216248[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4164, undefined, t216248, uint32_t(5)); });
(void)({ const Value t216249 = P15_93270; ({ const Value t216250[] = {h4_93272, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216249, NM(201), SITE(138882), t216250, uint32_t(2)); }); });
(void)({ const Value t216251 = P15_93270; ({ const Value t216252[] = {h4_93272, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216251, NM(265), SITE(138883), t216252, uint32_t(4)); }); });
(void)({ const Value t216253 = P15_93270; ({ const Value t216254[] = {h4_93272, Value(0.4), TX(242), Value(0.8)}; invoke(t216253, NM(203), SITE(138884), t216254, uint32_t(4)); }); });
for (Walk t216255(listed({Value((-7.4)), Value(7.4)})); t216255.next();) { Value x_93275 = t216255.now();
(void)({ const Value t216256 = P15_93270; ({ const Value t216257[] = {({ const Value t216258[] = {x_93275, Value((-36.6)), Value(0.8)}; call(G.ov3_4163, undefined, t216258, uint32_t(3)); }), TX(2615)}; invoke(t216256, NM(201), SITE(138885), t216257, uint32_t(2)); }); });
}
Value y_93273 = ({ const Value t216259[] = {TX(11069)}; call(G.half2_4159, undefined, t216259, uint32_t(1)); });
(void)({ const Value t216260 = P15_93270; ({ const Value t216261[] = {y_93273, TX(2615)}; invoke(t216260, NM(201), SITE(138886), t216261, uint32_t(2)); }); });
(void)({ const Value t216262 = P15_93270; ({ const Value t216263[] = {y_93273, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216262, NM(265), SITE(138887), t216263, uint32_t(4)); }); });
(void)({ const Value t216264 = P15_93270; ({ const Value t216265[] = {y_93273, Value(0.4), TX(242), Value(0.7)}; invoke(t216264, NM(203), SITE(138888), t216265, uint32_t(4)); }); });
(void)({ const Value t216266 = P15_93270; ({ const Value t216267[] = {({ const Value t216268[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov3_4163, undefined, t216268, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t216266, NM(126), SITE(138889), t216267, uint32_t(2)); }); });
(void)({ const Value t216269 = P15_93270; ({ const Value t216270[] = {({ const Value t216271[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov3_4163, undefined, t216271, uint32_t(3)); }), TX(2632)}; invoke(t216269, NM(126), SITE(138890), t216270, uint32_t(2)); }); });
Value t_93274 = ({ const Value t216272[] = {TX(11070)}; call(G.half2_4159, undefined, t216272, uint32_t(1)); });
(void)({ const Value t216273 = P15_93270; ({ const Value t216274[] = {t_93274}; invoke(t216273, NM(201), SITE(138891), t216274, uint32_t(1)); }); });
(void)({ const Value t216275 = P15_93270; ({ const Value t216276[] = {t_93274, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.6), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t216275, NM(265), SITE(138892), t216276, uint32_t(4)); }); });
(void)({ const Value t216277 = P15_93270; ({ const Value t216278[] = {t_93274, Value(0.45), TX(2589), Value(0.7)}; invoke(t216277, NM(203), SITE(138893), t216278, uint32_t(4)); }); });
return undefined;
}
// bonnet 129320
Value w15829(const Call& c) { (void)c;     Value P15_93412 = c[0]; 
(void)({ const Value t216868 = P15_93412; ({ const Value t216869[] = {TX(11169), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t216868, NM(265), SITE(139102), t216869, uint32_t(4)); }); });
(void)({ const Value t216870 = P15_93412; ({ const Value t216871[] = {TX(11170), Value(0.9), TX(242), Value(1.0)}; invoke(t216870, NM(203), SITE(139103), t216871, uint32_t(4)); }); });
(void)({ const Value t216872 = P15_93412; ({ const Value t216873[] = {TX(11171), Value(0.9), TX(242), Value(1.0)}; invoke(t216872, NM(203), SITE(139104), t216873, uint32_t(4)); }); });
return undefined;
}
// draw 130674
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93697 = c[0]; 
Value o_93698 = TX(11694);
for (Walk t219159(listed({TX(11695), TX(11696), TX(11697)})); t219159.next();) { Value s2_93699 = t219159.now();
{
(void)({ const Value t219160 = P15_93697; ({ const Value t219161[] = {s2_93699, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t219160, NM(201), SITE(140035), t219161, uint32_t(2)); }); });
(void)({ const Value t219162 = P15_93697; ({ const Value t219163[] = {s2_93699, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t219162, NM(203), SITE(140036), t219163, uint32_t(4)); }); });
}
}
(void)({ const Value t219164 = P15_93697; ({ const Value t219165[] = {o_93698, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t219164, NM(203), SITE(140037), t219165, uint32_t(4)); }); });
(void)({ const Value t219166 = P15_93697; ({ const Value t219167[] = {o_93698, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t219166, NM(203), SITE(140038), t219167, uint32_t(4)); }); });
(void)({ const Value t219168 = P15_93697; ({ const Value t219169[] = {({ const Value t219170[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4212, undefined, t219170, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t219168, NM(201), SITE(140039), t219169, uint32_t(2)); }); });
(void)({ const Value t219171 = P15_93697; ({ const Value t219172[] = {({ const Value t219173[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4212, undefined, t219173, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t219171, NM(203), SITE(140040), t219172, uint32_t(4)); }); });
(void)({ const Value t219174 = P15_93697; ({ const Value t219175[] = {({ const Value t219176[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4212, undefined, t219176, uint32_t(3)); }), TX(242)}; invoke(t219174, NM(201), SITE(140041), t219175, uint32_t(2)); }); });
(void)({ const Value t219177 = P15_93697; ({ const Value t219178[] = {({ const Value t219179[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4212, undefined, t219179, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.8)}; invoke(t219177, NM(203), SITE(140042), t219178, uint32_t(4)); }); });
for (Walk t219180(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t219180.next();) { const Value t219181 = listOf(t219180.now()); Value x_93700 = element(t219181, 0.0); Value y_93701 = element(t219181, 1.0);
(void)({ const Value t219182 = P15_93697; ({ const Value t219183[] = {({ const Value t219184[] = {x_93700, y_93701, Value(0.6)}; call(G.ell_4212, undefined, t219184, uint32_t(3)); }), TX(2632)}; invoke(t219182, NM(201), SITE(140043), t219183, uint32_t(2)); }); });
}
return undefined;
}
// pump 132469
Value w15963(const Call& c) { (void)c;     Value t_94162 = c[0]; 
return Value(!!truthy(get(t_94162, NM(2540), SITE(141245))));
}
// scales 132557
Value w15974(const Call& c) { (void)c;     Value P15_94220 = c[0]; Value d_94221 = c[1]; Value x02_94222 = c[2]; Value x12_94223 = c[3]; Value y02_94224 = c[4]; Value y12_94225 = c[5]; Value w_94226 = c[6]; Value h4_94227 = c[7]; Value col_94228 = c[8]; Value t222344 = c[9]; if (t222344.undef()) t222344 = Value(0.8); Value a2_94229 = t222344; 
Value c2_94230 = get(P15_94220, NM(159), SITE(141265));
(void)({ const Value t222345 = c2_94230; invoke(t222345, NM(35), SITE(141266), nullptr, uint32_t(0)); });
(void)({ const Value t222346 = c2_94230; ({ const Value t222347[] = {({ const Value t222348[] = {d_94221}; construct(global(NM(396), SITE(141267)), t222348, uint32_t(1)); })}; invoke(t222346, NM(316), SITE(141268), t222347, uint32_t(1)); }); });
{ Value y_94231 = y02_94224; double i_94232 = 0.0;
for (; less(y_94231, y12_94225, 0); (void)(y_94231 = add(y_94231, h4_94227)), (i_94232 = (i_94232 + 1.0))) {
{ Value x_94233 = Value((num(x02_94222) - ((Jmod(i_94232, 2.0) * num(w_94226)) / 2.0)));
for (; less(x_94233, x12_94223, 0); (void)(x_94233 = add(x_94233, w_94226))) {
(void)({ const Value t222351 = P15_94220; ({ const Value t222352[] = {glue({TX(260), x_94233, TX(1), ({ Value t222353 = y_94231; add(t222353, Value((num(h4_94227) * 0.5))); }), TX(261), ({ Value t222354 = x_94233; add(t222354, Value((num(w_94226) * 0.5))); }), TX(1), Value(({ Value t222355 = y_94231; (num(t222355) - (num(h4_94227) * 0.55)); })), TX(231), add(x_94233, w_94226), TX(1), ({ Value t222356 = y_94231; add(t222356, Value((num(h4_94227) * 0.5))); })}), Value(0.55), col_94228, a2_94229}; invoke(t222351, NM(203), SITE(141269), t222352, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222357 = c2_94230; invoke(t222357, NM(40), SITE(141270), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 133595
Value w16007(const Call& c) { (void)c;     Value P15_94501 = c[0]; 
Value N8_94502 = TX(12681);
(void)({ const Value t224194 = P15_94501; ({ const Value t224195[] = {N8_94502, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.55), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t224194, NM(265), SITE(141998), t224195, uint32_t(4)); }); });
(void)({ const Value t224196 = P15_94501; ({ const Value t224197[] = {TX(12682), Value(0.4), TX(2589), Value(0.6)}; invoke(t224196, NM(203), SITE(141999), t224197, uint32_t(4)); }); });
(void)({ const Value t224198 = P15_94501; ({ const Value t224199[] = {TX(12683), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t224198, NM(265), SITE(142000), t224199, uint32_t(4)); }); });
(void)({ const Value t224200 = P15_94501; ({ const Value t224201[] = {TX(12684), Value(0.5), TX(1517), Value(0.5)}; invoke(t224200, NM(203), SITE(142001), t224201, uint32_t(4)); }); });
(void)({ const Value t224202 = P15_94501; ({ const Value t224203[] = {TX(12685), TX(242), Value(0.85)}; invoke(t224202, NM(201), SITE(142002), t224203, uint32_t(3)); }); });
(void)({ const Value t224204 = P15_94501; ({ const Value t224205[] = {TX(12686), Value(1.0), TX(242), Value(0.95)}; invoke(t224204, NM(203), SITE(142003), t224205, uint32_t(4)); }); });
return undefined;
}
// front 135507
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94952 = c[0]; 
Value T5_94953 = ({ const Value t227869[] = {P15_94952}; call(G.top2_4316, undefined, t227869, uint32_t(1)); }); Value S37_94954 = get(get(P15_94952, NM(142), SITE(143299)), NM(1097), SITE(143300));
(void)({ const Value t227870 = P15_94952; ({ const Value t227871[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t227870, NM(582), SITE(143301), t227871, uint32_t(3)); }); });
if (!truthy(get(get(P15_94952, NM(142), SITE(143302)), NM(1019), SITE(143303)))) {
{
(void)({ const Value t227872 = P15_94952; ({ const Value t227873[] = {TX(13358), T5_94953}; invoke(t227872, NM(126), SITE(143304), t227873, uint32_t(2)); }); });
Value W9_94962 = TX(13359);
(void)({ const Value t227874 = P15_94952; ({ const Value t227875[] = {W9_94962, TX(1544)}; invoke(t227874, NM(201), SITE(143305), t227875, uint32_t(2)); }); });
(void)({ const Value t227876 = P15_94952; ({ const Value t227877[] = {W9_94962, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t227876, NM(265), SITE(143306), t227877, uint32_t(4)); }); });
}
}
Value H6_94955 = ({ const Value t227878[] = {TX(13360)}; call(G.half2_4159, undefined, t227878, uint32_t(1)); });
(void)({ const Value t227879 = P15_94952; ({ const Value t227880[] = {H6_94955, T5_94953}; invoke(t227879, NM(201), SITE(143307), t227880, uint32_t(2)); }); });
(void)({ const Value t227881 = P15_94952; ({ const Value t227882[] = {H6_94955, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227881, NM(265), SITE(143308), t227882, uint32_t(4)); }); });
(void)({ const Value t227883 = P15_94952; ({ const Value t227884[] = {({ const Value t227885[] = {TX(13361)}; call(G.shut_4161, undefined, t227885, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t227883, NM(126), SITE(143309), t227884, uint32_t(2)); }); });
for (Walk t227886(listed({Value(66.0), Value(72.0), Value(78.0)})); t227886.next();) { Value x_94963 = t227886.now();
(void)({ const Value t227887 = P15_94952; ({ const Value t227888[] = {glue({TX(260), x_94963, TX(13362)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t227887, NM(569), SITE(143310), t227888, uint32_t(4)); }); });
}
Value B13_94956 = ({ const Value t227889[] = {TX(13363)}; call(G.half2_4159, undefined, t227889, uint32_t(1)); });
(void)({ const Value t227890 = P15_94952; ({ const Value t227891[] = {B13_94956, T5_94953}; invoke(t227890, NM(201), SITE(143311), t227891, uint32_t(2)); }); });
(void)({ const Value t227892 = P15_94952; ({ const Value t227893[] = {B13_94956, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.02)}), listed({Value(0.62), TX(263), Value(0.12)}), listed({Value(0.66), TX(242), Value(0.12)}), listed({Value(0.8), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t227892, NM(265), SITE(143312), t227893, uint32_t(4)); }); });
(void)({ const Value t227894 = P15_94952; ({ const Value t227895[] = {B13_94956, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.07), TX(242), Value(0.05)}), listed({Value(0.2), TX(263), Value(0.05)}), listed({Value(0.36), TX(242), Value(0.07)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(0.64), TX(242), Value(0.07)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(0.93), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t227894, NM(1868), SITE(143313), t227895, uint32_t(4)); }); });
Value F6_94957 = ({ const Value t227896[] = {TX(13364)}; call(G.half2_4159, undefined, t227896, uint32_t(1)); }); Value g_94958 = ({ const Value t227897[] = {TX(13365)}; call(G.half2_4159, undefined, t227897, uint32_t(1)); });
(void)({ const Value t227898[] = {P15_94952, F6_94957, g_94958, Value(64.0), Value(94.0)}; call(G.pane5_4168, undefined, t227898, uint32_t(5)); });
(void)({ const Value t227899 = P15_94952; ({ const Value t227900[] = {({ const Value t227901[] = {TX(13366)}; call(G.shut_4161, undefined, t227901, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t227899, NM(265), SITE(143314), t227900, uint32_t(4)); }); });
(void)({ const Value t227902 = P15_94952; ({ const Value t227903[] = {({ const Value t227904[] = {TX(13367)}; call(G.run4_4162, undefined, t227904, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227902, NM(203), SITE(143315), t227903, uint32_t(4)); }); });
(void)({ const Value t227905 = P15_94952; ({ const Value t227906[] = {({ const Value t227907[] = {TX(13368)}; call(G.run4_4162, undefined, t227907, uint32_t(1)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t227905, NM(203), SITE(143316), t227906, uint32_t(4)); }); });
(void)({ const Value t227908 = P15_94952; ({ const Value t227909[] = {({ const Value t227910[] = {TX(13369)}; call(G.half2_4159, undefined, t227910, uint32_t(1)); }), T5_94953}; invoke(t227908, NM(201), SITE(143317), t227909, uint32_t(2)); }); });
(void)({ const Value t227911 = P15_94952; ({ const Value t227912[] = {({ const Value t227913[] = {TX(13369)}; call(G.half2_4159, undefined, t227913, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227911, NM(265), SITE(143318), t227912, uint32_t(4)); }); });
(void)({ const Value t227914 = P15_94952; ({ const Value t227915[] = {({ const Value t227916[] = {TX(13370)}; call(G.shut_4161, undefined, t227916, uint32_t(1)); }), TX(242), Value(0.82)}; invoke(t227914, NM(126), SITE(143319), t227915, uint32_t(3)); }); });
for (Walk t227917(listed({Value(1.0), Value((-1.0))})); t227917.next();) { Value s2_94964 = t227917.now();
{
(void)({ const Value t227918 = P15_94952; ({ const Value t227919[] = {({ const Value t227920[] = {glue({Value((num(s2_94964) * 58.0)), TX(13371), Value((num(s2_94964) * 66.0)), TX(13372), Value((num(s2_94964) * 60.0)), TX(13373), Value((num(s2_94964) * 58.0)), TX(13374), Value((num(s2_94964) * 50.0)), TX(13374), Value((num(s2_94964) * 50.0)), TX(13375)})}; call(G.shut_4161, undefined, t227920, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t227918, NM(265), SITE(143320), t227919, uint32_t(4)); }); });
}
}
(void)({ const Value t227921 = P15_94952; ({ const Value t227922[] = {({ const Value t227923[] = {TX(13376)}; call(G.run4_4162, undefined, t227923, uint32_t(1)); }), Value(0.45), TX(242), Value(0.4)}; invoke(t227921, NM(203), SITE(143321), t227922, uint32_t(4)); }); });
Value C6_94959 = ({ const Value t227924[] = {TX(13377)}; call(G.shut_4161, undefined, t227924, uint32_t(1)); });
(void)({ const Value t227925 = P15_94952; ({ const Value t227926[] = {C6_94959, TX(1544)}; invoke(t227925, NM(126), SITE(143322), t227926, uint32_t(2)); }); });
(void)({ const Value t227927 = P15_94952; ({ const Value t227928[] = {C6_94959, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.4), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t227927, NM(1869), SITE(143323), t227928, uint32_t(4)); }); });
if (truthy(S37_94954)) {
{
(void)({ const Value t227929 = P15_94952; ({ const Value t227930[] = {({ const Value t227931[] = {TX(13378)}; call(G.run4_4162, undefined, t227931, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227929, NM(569), SITE(143324), t227930, uint32_t(3)); }); });
(void)({ const Value t227932 = P15_94952; ({ const Value t227933[] = {({ const Value t227934[] = {TX(13379)}; call(G.run4_4162, undefined, t227934, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t227932, NM(569), SITE(143325), t227933, uint32_t(3)); }); });
(void)({ const Value t227935 = P15_94952; ({ const Value t227936[] = {({ const Value t227937[] = {TX(13380)}; call(G.run4_4162, undefined, t227937, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227935, NM(569), SITE(143326), t227936, uint32_t(3)); }); });
}
}
Value K_94960 = ({ const Value t227938[] = {TX(13381)}; call(G.shut_4161, undefined, t227938, uint32_t(1)); });
(void)({ const Value t227939 = P15_94952; ({ const Value t227940[] = {K_94960, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t227939, NM(126), SITE(143327), t227940, uint32_t(2)); }); });
(void)({ const Value t227941 = P15_94952; ({ const Value t227942[] = {K_94960, Value(0.5), TX(2589), Value(0.7)}; invoke(t227941, NM(569), SITE(143328), t227942, uint32_t(4)); }); });
(void)({ const Value t227943 = P15_94952; ({ const Value t227944[] = {K_94960, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.5), TX(263), Value(0.0)})})}; invoke(t227943, NM(1869), SITE(143329), t227944, uint32_t(4)); }); });
Value L3_94961 = ({ const Value t227945[] = {TX(13382)}; call(G.shut_4161, undefined, t227945, uint32_t(1)); });
(void)({ const Value t227946 = P15_94952; ({ const Value t227947[] = {L3_94961, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t227946, NM(126), SITE(143330), t227947, uint32_t(2)); }); });
(void)({ const Value t227948 = P15_94952; ({ const Value t227949[] = {L3_94961, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t227948, NM(1869), SITE(143331), t227949, uint32_t(4)); }); });
for (Walk t227950(listed({Value(71.8), Value(87.0)})); t227950.next();) { Value x_94965 = t227950.now();
{
(void)({ const Value t227951 = P15_94952; ({ const Value t227952[] = {({ const Value t227953[] = {x_94965, Value(39.0), Value(7.0)}; call(G.ov3_4163, undefined, t227953, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t227951, NM(126), SITE(143332), t227952, uint32_t(2)); }); });
(void)({ const Value t227954 = P15_94952; ({ const Value t227955[] = {({ const Value t227956[] = {x_94965, Value(39.0), Value(6.4)}; call(G.ov3_4163, undefined, t227956, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227954, NM(126), SITE(143333), t227955, uint32_t(2)); }); });
(void)({ const Value t227957 = P15_94952; ({ const Value t227958[] = {TX(212), ({ const Value t227959[] = {x_94965, Value(39.0), Value(5.9)}; call(G.ov3_4163, undefined, t227959, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t227957, NM(286), SITE(143334), t227958, uint32_t(3)); }); });
(void)({ const Value t227960 = P15_94952; ({ const Value t227961[] = {({ const Value t227962[] = {x_94965, Value(39.0), Value(5.9)}; call(G.ov3_4163, undefined, t227962, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227960, NM(1869), SITE(143335), t227961, uint32_t(4)); }); });
(void)({ const Value t227963 = P15_94952; ({ const Value t227964[] = {glue({TX(260), Value((num(x_94965) - 3.0)), TX(13383), x_94965, TX(13384), add(x_94965, Value(3.0)), TX(13385)}), Value(0.25), TX(2616), Value(0.5)}; invoke(t227963, NM(569), SITE(143336), t227964, uint32_t(4)); }); });
}
}
(void)({ const Value t227965 = P15_94952; ({ const Value t227966[] = {TX(1946), ({ const Value t227967[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4164, undefined, t227967, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t227965, NM(286), SITE(143337), t227966, uint32_t(3)); }); });
(void)({ const Value t227968 = P15_94952; ({ const Value t227969[] = {({ const Value t227970[] = {TX(13386)}; call(G.shut_4161, undefined, t227970, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t227968, NM(1869), SITE(143338), t227969, uint32_t(4)); }); });
(void)({ const Value t227971 = P15_94952; ({ const Value t227972[] = {L3_94961, Value(0.5), TX(242), Value(0.85)}; invoke(t227971, NM(569), SITE(143339), t227972, uint32_t(4)); }); });
(void)({ const Value t227973 = P15_94952; ({ const Value t227974[] = {({ const Value t227975[] = {TX(13387)}; call(G.half2_4159, undefined, t227975, uint32_t(1)); }), T5_94953}; invoke(t227973, NM(201), SITE(143340), t227974, uint32_t(2)); }); });
(void)({ const Value t227976 = P15_94952; ({ const Value t227977[] = {({ const Value t227978[] = {TX(13388)}; call(G.half2_4159, undefined, t227978, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t227976, NM(265), SITE(143341), t227977, uint32_t(4)); }); });
(void)({ const Value t227979 = P15_94952; ({ const Value t227980[] = {({ const Value t227981[] = {TX(13389)}; call(G.half2_4159, undefined, t227981, uint32_t(1)); }), TX(242)}; invoke(t227979, NM(201), SITE(143342), t227980, uint32_t(2)); }); });
(void)({ const Value t227982 = P15_94952; ({ const Value t227983[] = {({ const Value t227984[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov3_4163, undefined, t227984, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t227982, NM(201), SITE(143343), t227983, uint32_t(2)); }); });
(void)({ const Value t227985 = P15_94952; ({ const Value t227986[] = {({ const Value t227987[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov3_4163, undefined, t227987, uint32_t(4)); }), TX(242)}; invoke(t227985, NM(201), SITE(143344), t227986, uint32_t(2)); }); });
return undefined;
}
// fold 136072
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95131 = c[0]; Value d_95132 = c[1]; Value t228890 = c[2]; if (t228890.undef()) t228890 = Value(0.34); Value a2_95133 = t228890; Value t228891 = c[3]; if (t228891.undef()) t228891 = Value(1.1); Value w_95134 = t228891; 
return (truthy(get(get(P15_95131, NM(142), SITE(143669)), NM(408), SITE(143670))) ? ({ const Value t228892 = P15_95131; ({ const Value t228893[] = {d_95132, Value((num(w_95134) * 0.34)), (truthy(({ const Value t228894[] = {P15_95131}; call(G.pale_4334, undefined, t228894, uint32_t(1)); })) ? TX(242) : TX(263)), Value((num(a2_95133) * (truthy(({ const Value t228895[] = {P15_95131}; call(G.pale_4334, undefined, t228895, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t228892, NM(569), SITE(143666), t228893, uint32_t(4)); }); }) : (truthy(({ const Value t228900[] = {P15_95131}; call(G.pale_4334, undefined, t228900, uint32_t(1)); })) ? ({ const Value t228896 = P15_95131; ({ const Value t228897[] = {d_95132, Value((num(w_95134) * 0.9)), TX(242), Value((num(a2_95133) * 0.62))}; invoke(t228896, NM(569), SITE(143667), t228897, uint32_t(4)); }); }) : ({ const Value t228898 = P15_95131; ({ const Value t228899[] = {d_95132, w_95134, TX(263), Value((num(a2_95133) * 0.8))}; invoke(t228898, NM(569), SITE(143668), t228899, uint32_t(4)); }); })));
}
// tri 136690
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95565 = c[0]; Value n3_95566 = c[1]; Value col_95567 = c[2]; Value uv_95568 = c[3]; 
Value N8_95569 = ({ const Value t229835[] = {({ const Value t229836[] = {element(n3_95566, 0.0), element(n3_95566, 1.0)}; call(G.add9_4352, undefined, t229836, uint32_t(2)); }), element(n3_95566, 2.0)}; call(G.add9_4352, undefined, t229835, uint32_t(2)); }); Value l_95570 = (less(({ const Value t229837[] = {({ const Value t229838[] = {({ const Value t229839[] = {element(p_95565, 1.0), element(p_95565, 0.0)}; call(G.sub_4353, undefined, t229839, uint32_t(2)); }), ({ const Value t229840[] = {element(p_95565, 2.0), element(p_95565, 0.0)}; call(G.sub_4353, undefined, t229840, uint32_t(2)); })}; call(G.cross4_4355, undefined, t229838, uint32_t(2)); }), N8_95569}; call(G.dot2_4354, undefined, t229837, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t229841(l_95570); t229841.next();) { Value i_95571 = t229841.now();
(void)({ const Value t229842 = get(self, NM(75), SITE(143850)); ({ const Value t229843[] = {listed({element(p_95565, i_95571), ({ const Value t229844[] = {element(n3_95566, i_95571)}; call(G.unit_4356, undefined, t229844, uint32_t(1)); }), (truthy(uv_95568) ? element(uv_95568, i_95571) : (equal(col_95567, TX(1544)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3338), SITE(143851)), col_95567))), Value((equal(col_95567, TX(1544)) ? 1.0 : 0.0))})}; invoke(t229842, NM(2), SITE(143852), t229843, uint32_t(1)); }); });
}
return undefined;
}
// warbird 136763
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95673 = c[0]; const Value t230000 = c[1]; needObject(t230000); Value top3_95674 = get(t230000, NM(13), SITE(143939)); Value tail3_95675 = c[2]; 
Value z0_95676 = ({ const Value t230001[] = {Value(2.32), tail3_95675}; call(G.at10_4359, undefined, t230001, uint32_t(2)); }); Value z1_95677 = ({ const Value t230002[] = {Value(3.86), tail3_95675}; call(G.at10_4359, undefined, t230002, uint32_t(2)); }); double n3_95678 = 8.0; Value edge5_95679 = ({ const Value t230003 = global(NM(174), SITE(143940)); ({ const Value t230004[] = {made(SHAPE(12), {Value((n3_95678 + 1.0))}), Value(function(w16218, "", 2, {z0_95676, z1_95677, Value(n3_95678)}, 2))}; invoke(t230003, NM(130), SITE(143941), t230004, uint32_t(2)); }); });
(void)({ const Value t230005 = s2_95673; ({ const Value t230006[] = {({ const Value t230007 = edge5_95679; ({ const Value t230008[] = {Value(function(w16219, "", 1, {top3_95674}, 2))}; invoke(t230007, NM(16), SITE(143942), t230008, uint32_t(1)); }); }), TX(1517)}; invoke(t230005, NM(3340), SITE(143943), t230006, uint32_t(2)); }); });
for (Walk t230009(listed({Value((-1.0)), Value(1.0)})); t230009.next();) { Value d_95683 = t230009.now();
{
double C6_95684 = std::cos((M_PI / 6.0)); double S37_95685 = std::sin((M_PI / 6.0));
Value a2_95688 = ({ const Value t230010[] = {Value(2.38), tail3_95675}; call(G.at10_4359, undefined, t230010, uint32_t(2)); }); Value b_95689 = ({ const Value t230011[] = {Value(3.81), tail3_95675}; call(G.at10_4359, undefined, t230011, uint32_t(2)); });
(void)({ const Value t230012 = s2_95673; ({ const Value t230013[] = {listed({f16221(a2_95688, 0.86, d_95683, C6_95684, S37_95685), f16221(add(a2_95688, Value(5.0)), 1.0, d_95683, C6_95684, S37_95685), f16221(Value((num(b_95689) - 5.0)), 1.0, d_95683, C6_95684, S37_95685), f16221(b_95689, 0.86, d_95683, C6_95684, S37_95685)}), TX(13556)}; invoke(t230012, NM(3340), SITE(143944), t230013, uint32_t(2)); }); });
{ double i_95697 = 0.0;
for (; (i_95697 < 9.0); (i_95697 = (i_95697 + 1.0))) {
for (Walk t230015(listed({Value((-1.0)), Value(1.0)})); t230015.next();) { Value e_95698 = t230015.now();
{
Value p_95699 = ({ double t230017 = (num(e_95698) * 10.4); f16220(t230017, Value(1.2), ({ Value t230016 = add(a2_95688, Value(6.0)); add(t230016, Value((i_95697 * 16.3))); }), d_95683, C6_95684, S37_95685); }); Value q2_95700 = ({ double t230019 = (num(e_95698) * 12.0); f16220(t230019, Value(1.2), ({ Value t230018 = add(a2_95688, Value(6.0)); add(t230018, Value((i_95697 * 16.3))); }), d_95683, C6_95684, S37_95685); });
(void)({ const Value t230020 = s2_95673; ({ const Value t230021[] = {listed({p_95699, q2_95700}), Value(1.0), TX(2632), made(SHAPE(1003), {Value(6.0)})}; invoke(t230020, NM(758), SITE(143945), t230021, uint32_t(4)); }); });
}
}
} }
{ double i_95701 = 0.0;
for (; (i_95701 < 6.0); (i_95701 = (i_95701 + 1.0))) {
{
Value z_95702 = ({ const Value t230023[] = {Value((2.52 + (i_95701 * 0.228))), tail3_95675}; call(G.at10_4359, undefined, t230023, uint32_t(2)); });
(void)({ const Value t230024 = s2_95673; ({ const Value t230025[] = {listed({listed({Value((num(d_95683) * 33.0)), Value(88.0), add(z_95702, Value(6.0))}), listed({Value((num(d_95683) * 41.0)), Value(92.5), add(z_95702, Value(4.0))}), listed({Value((num(d_95683) * 46.0)), Value(98.0), Value((num(z_95702) - 1.5))}), listed({Value((num(d_95683) * 48.5)), Value(102.0), Value((num(z_95702) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2840), made(SHAPE(2177), {TX(1517)})}; invoke(t230024, NM(758), SITE(143946), t230025, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t230026 = s2_95673; ({ const Value t230027[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t230028[] = {Value(2.42), tail3_95675}; call(G.at10_4359, undefined, t230028, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t230029[] = {Value(3.76), tail3_95675}; call(G.at10_4359, undefined, t230029, uint32_t(2)); })})}), Value(6.5), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230026, NM(758), SITE(143947), t230027, uint32_t(4)); }); });
{ double i_95703 = 0.0;
for (; (i_95703 < 3.0); (i_95703 = (i_95703 + 1.0))) {
(void)({ const Value t230031 = s2_95673; ({ const Value t230032[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t230033[] = {Value((2.65 + (i_95703 * 0.456))), tail3_95675}; call(G.at10_4359, undefined, t230033, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t230034[] = {Value((2.65 + (i_95703 * 0.456))), tail3_95675}; call(G.at10_4359, undefined, t230034, uint32_t(2)); })})}), Value(4.0), TX(183), made(SHAPE(1003), {Value(8.0)})}; invoke(t230031, NM(758), SITE(143948), t230032, uint32_t(4)); }); });
} }
return undefined;
}
// sheet 137534
Value w16311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_95976 = c[0]; 
Value i_95977 = ({ const Value t230813 = get(self, NM(498), SITE(144723)); ({ const Value t230814[] = {Value(function(w16312, "", 1, {size2_95976}, 2))}; invoke(t230813, NM(470), SITE(144724), t230814, uint32_t(1)); }); });
return (less(i_95977, Value(0.0), 0) ? ({ const Value t230815 = get(self, NM(338), SITE(144725)); ({ const Value t230816[] = {size2_95976, size2_95976}; invoke(t230815, NM(1354), SITE(144726), t230816, uint32_t(2)); }); }) : element(({ const Value t230817 = get(self, NM(498), SITE(144727)); ({ const Value t230818[] = {i_95977, Value(1.0)}; invoke(t230817, NM(343), SITE(144728), t230818, uint32_t(2)); }); }), 0.0));
}
// function 138042
Value w16373(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96373 = c.fn->held_()[0]; const Value S37_96389 = c.fn->held_()[1]; const Value time_96376 = c.fn->held_()[2]; const Value spot6_96377 = c.fn->held_()[3]; const double jr_96390 = num(c.fn->held_()[4]);  Value g_96391 = c[0]; Value k_96392 = c[1]; 
if ((less(g_96391, Value((num(s2_96373) - 4.0)), 0) || less(g_96391, add(s2_96373, Value(900.0)), 1))) {
return undefined;
}
Value o_96393 = element(get(S37_96389, NM(142), SITE(145397)), k_96392); bool move3_96394 = (std::fabs(num(element(get(S37_96389, NM(187), SITE(145398)), k_96392))) > 0.01); double n3_96395 = (less(o_96393, Value(0.97), 1) ? 0.0 : ((move3_96394 || less(o_96393, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_96396 = (!(n3_96395 == 1.0) || (Jmod((num(time_96376) * 3.0), 1.0) < 0.6)); Value C6_96397 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_96395); double near13_96398 = (1.0 - num(({ const Value t231680[] = {Value((num(g_96391) - num(s2_96373))), Value(40.0), Value(300.0)}; call(G.ease_258, undefined, t231680, uint32_t(3)); })));
{ double j_96399 = 0.0;
for (; (j_96399 < 3.0); (j_96399 = (j_96399 + 1.0))) {
{
bool lit7_96400 = ((j_96399 == n3_96395) && on13_96396); Value c2_96401 = ({ Value t231682 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t231682, j_96399); });
(void)({ const Value t231683[] = {Value((num(g_96391) - 1.17)), Value(((j_96399 - 1.0) * 0.58)), Value(5.9), Value((lit7_96400 ? 0.24 : 0.17)), c2_96401, Value((lit7_96400 ? 1.0 : 0.1))}; call(spot6_96377, undefined, t231683, uint32_t(6)); });
(void)({ const Value t231684[] = {Value((num(g_96391) - 1.06)), Value((jr_96390 - 0.02)), Value((2.4 + (j_96399 * 0.56))), Value((lit7_96400 ? 0.22 : 0.15)), c2_96401, Value((lit7_96400 ? 1.0 : 0.1))}; call(spot6_96377, undefined, t231684, uint32_t(6)); });
if (lit7_96400) {
{
(void)({ const Value t231685[] = {Value((num(g_96391) - 1.2)), Value(((j_96399 - 1.0) * 0.58)), Value(5.9), ({ const Value t231686[] = {Value(1.6), Value(0.8), Value(near13_96398)}; call(G.mix3_256, undefined, t231686, uint32_t(3)); }), c2_96401, Value(0.5)}; call(spot6_96377, undefined, t231685, uint32_t(6)); });
(void)({ const Value t231687[] = {Value((num(g_96391) - 1.1)), Value((jr_96390 - 0.02)), Value((2.4 + (j_96399 * 0.56))), Value(1.1), c2_96401, Value(0.4)}; call(spot6_96377, undefined, t231687, uint32_t(6)); });
}
}
}
} }
(void)({ C6_96397; undefined; });
return undefined;
}
// function 138735
Value w16407(const Call& c) { (void)c;   const Value e_96679 = c.fn->held_()[0];  Value v_96691 = c[0]; Value i_96692 = c[1]; 
return Value((num(v_96691) - num(element(e_96679, i_96692))));
}
// left 138895
Value w16417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_96739 = c[0]; 
return Value((1.0 - num(({ const Value t232622[] = {Value(((({ Value t232624 = get(self, NM(153), SITE(146218)); (num(t232624) - num(({ Value t232623 = get(self, NM(677), SITE(146219)); element(t232623, ((num(i_96739) * G.RP_4441) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4443, undefined, t232622, uint32_t(1)); }))));
}
// function 139130
Value w16426(const Call& c) { (void)c;   const Value o_96765 = c.fn->held_()[0];  Value p_96767 = c[0]; 
return listed({glue({TX(244), get(o_96765, NM(163), SITE(146260)), TX(129), get(p_96767, NM(145), SITE(146261)), get(p_96767, NM(159), SITE(146262)), (truthy(get(o_96765, NM(1847), SITE(146263))) ? TX(1491) : TX(2))}), made(SHAPE(2211), {get(o_96765, NM(163), SITE(146264)), Value(!!truthy(get(o_96765, NM(1847), SITE(146265)))), ({ Obj* t232694 = object(1); copyInto(t232694, p_96767); Value{t232694}; })})});
}
// function 139946
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value o_97186 = c[0]; 
return ({ const Value t233761[] = {o_97186, Value(0.7)}; call(G.put5_4514, undefined, t233761, uint32_t(2)); });
}
// draw 140145
Value w16522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97320 = c[0]; Value box10_97321 = c[1]; Value st4_97322 = c[2]; 
const Value t234063 = box10_97321; needObject(t234063); Value w_97323 = get(t234063, NM(4), SITE(147419)); Value h0_97324 = get(box10_97321, NM(202), SITE(147420)); Value h4_97325 = add(h0_97324, ({ const Value t234064 = get(box10_97321, NM(577), SITE(147421)); truthy(t234064) ? t234064 : Value(0.0); })); Value s2_97326 = get(st4_97322, NM(78), SITE(147422)); Value gl_97327 = get(self, NM(338), SITE(147423)); Value g_97328 = get(gl_97327, NM(265), SITE(147424)); Value T5_97329 = get(self, NM(1468), SITE(147425)); Value W9_97330 = get(self, NM(4), SITE(147426)); Value time_97331 = ({ const Value t234065 = get(st4_97322, NM(153), SITE(147427)); truthy(t234065) ? t234065 : Value(0.0); }); Value dt_97332 = ({ const Value t234066[] = {Value((num(time_97331) - num(get(self, NM(1307), SITE(147428))))), Value(0.0), Value(0.1)}; call(G.clamp4_255, undefined, t234066, uint32_t(3)); });
(void)({ const Value t234067 = time_97331; set(self, NM(1307), t234067, SITE(147429)); t234067; });
if (truthy(({ const Value t234068 = gl_97327; invoke(t234068, NM(1161), SITE(147430), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_97333 = (std::fabs((num(s2_97326) - num(({ const Value t234069 = get(self, NM(1236), SITE(147431)); !t234069.none() ? t234069 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t234070 = s2_97326; set(self, NM(1236), t234070, SITE(147432)); t234070; });
if (less(time_97331, Value((num(({ const Value t234071 = get(self, NM(1164), SITE(147433)); !t234071.none() ? t234071 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t234072(({ const Value t234073[] = {self}; call(G.sc0_4518, undefined, t234073, uint32_t(1)); })); t234072.next();) { Value q2_97398 = t234072.now();
{
(void)({ const double t234074 = (-9.0); set(q2_97398, NM(1240), Value(t234074), SITE(147434)); t234074; });
if (truthy(get(q2_97398, NM(968), SITE(147435)))) {
(void)({ const double t234075 = (-9.0); set(q2_97398, NM(968), Value(t234075), SITE(147436)); t234075; });
}
}
}
}
(void)({ const Value t234076 = time_97331; set(self, NM(1164), t234076, SITE(147437)); t234076; });
if (truthy(({ const Value t234080 = ({ const Value t234079 = ({ const Value t234077 = T5_97329; ({ const Value t234078[] = {s2_97326}; invoke(t234077, NM(217), SITE(147438), t234078, uint32_t(1)); }); }); truthy(t234079) ? t234079 : Value(jumped_97333); }); truthy(t234080) ? t234080 : Value(!truthy(get(get(self, NM(1731), SITE(147439)), NM(1889), SITE(147440)))); }))) {
{
({ const Value t234081 = get(self, NM(1731), SITE(147441)); const Value t234083 = get(t234081, NM(1889), SITE(147442)); const double t234084 = (num(t234083) + 1.0); set(t234081, NM(1889), Value(t234084), SITE(147443)); t234084; });
(void)({ const Value t234085 = get(self, NM(1731), SITE(147444)); invoke(t234085, NM(198), SITE(147445), nullptr, uint32_t(0)); });
(void)({ const Value t234086 = listed({get(get(self, NM(1731), SITE(147446)), NM(1889), SITE(147447)), get(T5_97329, NM(128), SITE(147448))}); set(self, NM(2188), t234086, SITE(147449)); t234086; });
(void)({ const Value t234087 = get(self, NM(346), SITE(147450)); invoke(t234087, NM(2490), SITE(147451), nullptr, uint32_t(0)); });
(void)({ const Value t234088 = null; set(self, NM(646), t234088, SITE(147452)); t234088; });
}
}
bool cock_97334 = equal(get(st4_97322, NM(846), SITE(147453)), TX(13619)); bool hood_97335 = equal(get(st4_97322, NM(846), SITE(147454)), TX(2480)); bool in__97336 = (cock_97334 || hood_97335);
if (truthy(({ const Value t234089 = get(st4_97322, NM(832), SITE(147455)); !truthy(t234089) ? t234089 : Value(!truthy(get(st4_97322, NM(529), SITE(147456)))); }))) {
{
if ((!truthy(get(self, NM(1029), SITE(147457))) || jumped_97333)) {
(void)({ const Value t234090 = self; ({ const Value t234091[] = {({ Obj* t234092 = object(2); copyInto(t234092, st4_97322); t234092->put(NM(54), Value(0.5)); Value{t234092}; }), get(({ const Value t234093 = T5_97329; ({ const Value t234094[] = {s2_97326, Value(object())}; invoke(t234093, NM(54), SITE(147458), t234094, uint32_t(2)); }); }), NM(125), SITE(147459))}; invoke(t234090, NM(3415), SITE(147460), t234091, uint32_t(2)); }); });
}
(void)({ const Value t234095 = get(self, NM(1020), SITE(147461)); ({ const Value t234096[] = {self, get(self, NM(1029), SITE(147462)), st4_97322}; invoke(t234095, NM(423), SITE(147463), t234096, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(147464)), NM(122), SITE(147465)))) {
(void)({ const Value t234097 = get(self, NM(1451), SITE(147466)); ({ const Value t234098[] = {self, get(self, NM(1029), SITE(147467)), st4_97322}; invoke(t234097, NM(423), SITE(147468), t234098, uint32_t(3)); }); });
}
}
}
Box* hd_97337 = box(({ const bool t234102 = hood_97335; !t234102 ? Value(t234102) : ({ Value t234100; t234100 = get(({ const Value t234101 = get(get(self, NM(1020), SITE(147469)), NM(886), SITE(147470)); if (t234101.none()) goto L234099; get(t234101, NM(253), SITE(147471)); }), NM(1314), SITE(147472)); L234099: t234100; }); }));
if (truthy(({ Value t234104; t234104 = ({ const Value t234105 = hd_97337->v; if (t234105.none()) goto L234103; get(t234105, NM(430), SITE(147473)); }); L234103: t234104; }))) {
{
Value q2_97399 = ({ const Value t234106[] = {hd_97337->v, Value((({ double t234109 = (num(h4_97325) - (num(({ const Value t234107 = get(st4_97322, NM(3416), SITE(147474)); !t234107.none() ? t234107 : Value((less(w_97323, h0_97324, 1) ? 0.36 : 0.4)); })) * num(h0_97324))); (t234109 / (num(({ const Value t234108 = get(st4_97322, NM(201), SITE(147475)); !t234108.none() ? t234108 : Value((less(w_97323, h0_97324, 1) ? (num(h0_97324) * 0.86) : (num(w_97323) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3998, undefined, t234106, uint32_t(2)); });
(void)(hd_97337->v = made(SHAPE(695), {element(q2_97399, 0.0), Value((num(element(q2_97399, 1.0)) - 0.34))}));
}
}
Value back5_97338 = (cock_97334 ? Value((-0.1)) : (hood_97335 ? (truthy(hd_97337->v) ? get(hd_97337->v, NM(138), SITE(147476)) : Value((-1.0))) : ({ double t234112 = (6.4 - (0.9 * num(({ const Value t234110 = get(st4_97322, NM(217), SITE(147477)); truthy(t234110) ? t234110 : Value(0.0); })))); add(Value(t234112), ({ const Value t234111 = get(st4_97322, NM(576), SITE(147478)); truthy(t234111) ? t234111 : Value(0.0); })); }))); Value side7_97339 = ({ Value t234120 = (truthy(get(st4_97322, NM(832), SITE(147482))) ? get(get(self, NM(1020), SITE(147479)), NM(114), SITE(147480)) : ({ const Value t234113 = get(st4_97322, NM(114), SITE(147481)); truthy(t234113) ? t234113 : Value(0.0); })); add(t234120, (cock_97334 ? Value(({ Value t234115 = ({ const Value t234114 = get(st4_97322, NM(581), SITE(147483)); truthy(t234114) ? t234114 : Value(0.0); }); (num(t234115) * (truthy(get(self, NM(12), SITE(147484))) ? (-1.0) : 1.0)); })) : ({ const Value t234119 = ({ Value t234117; t234117 = ({ const Value t234118 = hd_97337->v; if (t234118.none()) goto L234116; get(t234118, NM(7), SITE(147485)); }); L234116: t234117; }); truthy(t234119) ? t234119 : Value(0.0); }))); }); Value me_97340 = ({ const Value t234121 = T5_97329; ({ const Value t234122[] = {s2_97326, Value(object())}; invoke(t234121, NM(54), SITE(147486), t234122, uint32_t(2)); }); }); Value at15_97341 = ({ const Value t234123 = T5_97329; ({ const Value t234124[] = {Value((num(s2_97326) - num(back5_97338))), Value(object())}; invoke(t234123, NM(54), SITE(147487), t234124, uint32_t(2)); }); }); Value ahead3_97342 = ({ const Value t234125 = T5_97329; ({ const Value t234126[] = {add(s2_97326, Value(28.0)), Value(object())}; invoke(t234125, NM(54), SITE(147488), t234126, uint32_t(2)); }); }); Value up6_97343 = (cock_97334 ? ({ const Value t234127 = get(st4_97322, NM(454), SITE(147489)); truthy(t234127) ? t234127 : Value(1.12); }) : (hood_97335 ? ({ const Value t234128 = get(st4_97322, NM(3417), SITE(147490)); truthy(t234128) ? t234128 : (truthy(hd_97337->v) ? add(get(hd_97337->v, NM(8), SITE(147491)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t234129 = get(st4_97322, NM(689), SITE(147492)); truthy(t234129) ? t234129 : Value(0.0); })))); double gr_97344 = (({ Value t234134 = ({ const Value t234130 = W9_97330; ({ const Value t234131[] = {add(s2_97326, Value(40.0))}; invoke(t234130, NM(42), SITE(147493), t234131, uint32_t(1)); }); }); (num(t234134) - num(({ const Value t234132 = W9_97330; ({ const Value t234133[] = {Value((num(s2_97326) - 6.0))}; invoke(t234132, NM(42), SITE(147494), t234133, uint32_t(1)); }); }))); }) / 46.0); Value want_97345 = (in__97336 ? ({ Value t234135 = get(me_97340, NM(125), SITE(147495)); add(t234135, Value((truthy(get(st4_97322, NM(832), SITE(147498))) ? (num(get(get(self, NM(1020), SITE(147496)), NM(390), SITE(147497))) * 0.5) : 0.0))); }) : ({ const Value t234136[] = {get(me_97340, NM(125), SITE(147499)), get(ahead3_97342, NM(125), SITE(147500)), Value(0.6)}; call(G.mix3_256, undefined, t234136, uint32_t(3)); }));
(void)({ const Value t234140 = (({ Value t234139 = get(st4_97322, NM(3418), SITE(147505)); !equal(t234139, ({ 0.0; undefined; })); }) ? get(st4_97322, NM(3418), SITE(147501)) : (equal(get(self, NM(646), SITE(147504)), null) ? want_97345 : ({ Value t234138 = get(self, NM(646), SITE(147502)); add(t234138, Value(({ double t234137 = (num(want_97345) - num(get(self, NM(646), SITE(147503)))); (t234137 * (1.0 - std::exp(((-num(dt_97332)) * (in__97336 ? 9.0 : 5.0))))); }))); }))); set(self, NM(646), t234140, SITE(147506)); t234140; });
(void)({ const Value t234144 = ((({ Value t234143 = get(self, NM(1067), SITE(147509)); equal(t234143, ({ 0.0; undefined; })); }) || jumped_97333) ? Value(gr_97344) : ({ Value t234142 = get(self, NM(1067), SITE(147507)); add(t234142, Value(({ double t234141 = (gr_97344 - num(get(self, NM(1067), SITE(147508)))); (t234141 * (1.0 - std::exp(((-num(dt_97332)) * 3.0)))); }))); })); set(self, NM(1067), t234144, SITE(147510)); t234144; });
Value yard3_97346 = (truthy(get(st4_97322, NM(832), SITE(147512))) ? ({ const Value t234145 = get(st4_97322, NM(892), SITE(147511)); truthy(t234145) ? t234145 : Value(0.0); }) : Value(0.0)); Value off3_97347 = (in__97336 ? side7_97339 : Value(({ double t234146 = ((num(side7_97339) - num(yard3_97346)) * 0.82); (t234146 + (num(yard3_97346) * 1.05)); }))); Value eye4_97348 = ({ const Value t234155 = listed({({ Value t234147 = get(at15_97341, NM(7), SITE(147513)); add(t234147, Value((std::cos(num(get(at15_97341, NM(125), SITE(147514)))) * num(off3_97347)))); }), ({ Value t234153 = ({ Value t234151 = add(Value(({ Value t234149 = get(at15_97341, NM(8), SITE(147515)); Jmax(num(t234149), ({ Value t234148 = get(me_97340, NM(8), SITE(147516)); (num(t234148) - (gr_97344 * num(back5_97338))); })); })), up6_97343); add(t234151, ({ const Value t234150 = get(st4_97322, NM(172), SITE(147517)); truthy(t234150) ? t234150 : Value(0.0); })); }); add(t234153, (truthy(({ const bool t234152 = in__97336; !t234152 ? Value(t234152) : get(st4_97322, NM(832), SITE(147520)); })) ? get(get(self, NM(1020), SITE(147518)), NM(3397), SITE(147519)) : Value(0.0))); }), ({ Value t234154 = get(at15_97341, NM(138), SITE(147521)); add(t234154, Value((std::sin(num(get(at15_97341, NM(125), SITE(147522)))) * num(off3_97347)))); })}); set(self, NM(846), t234155, SITE(147523)); t234155; }); Value J4_97349 = ({ const Value t234158 = ({ const Value t234156 = self; ({ const Value t234157[] = {st4_97322, Value(cock_97334), Value(hood_97335), back5_97338, off3_97347, up6_97343}; invoke(t234156, NM(121), SITE(147524), t234157, uint32_t(6)); }); }); set(self, NM(2964), t234158, SITE(147525)); t234158; }); const Value t234159 = listOf(eye4_97348); Value ex_97350 = element(t234159, 0.0); Value ey_97351 = element(t234159, 1.0); Value ez_97352 = element(t234159, 2.0); Value pitch_97353 = ({ double t234162 = ({ double t234161 = (std::atan(num(get(self, NM(1067), SITE(147526)))) * 0.9); (t234161 + (truthy(({ const bool t234160 = in__97336; !t234160 ? Value(t234160) : get(st4_97322, NM(832), SITE(147529)); })) ? (num(get(get(self, NM(1020), SITE(147527)), NM(648), SITE(147528))) * 0.7) : 0.0)); }); add(Value(t234162), (truthy(J4_97349) ? get(J4_97349, NM(189), SITE(147530)) : Value(0.0))); }); double hy2_97354 = (num(({ const Value t234163 = get(st4_97322, NM(3416), SITE(147531)); !t234163.none() ? t234163 : Value((less(w_97323, h0_97324, 1) ? 0.36 : 0.4)); })) * num(h0_97324)); Value f3_97355 = ({ const Value t234169 = get(st4_97322, NM(201), SITE(147532)); !t234169.none() ? t234169 : Value(({ double t234168 = ({ double t234166 = (less(w_97323, h0_97324, 1) ? (num(h0_97324) * 0.86) : (num(w_97323) * 0.76)); (t234166 * (1.0 - (0.15 * num(({ const Value t234164[] = {Value(std::fabs(num(({ const Value t234165 = get(st4_97322, NM(187), SITE(147533)); truthy(t234165) ? t234165 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_258, undefined, t234164, uint32_t(3)); }))))); }); (t234168 * (1.0 + (0.28 * num(({ const Value t234167 = get(st4_97322, NM(217), SITE(147534)); truthy(t234167) ? t234167 : Value(0.0); }))))); })); }); Value yaw_97356 = ({ Value t234170 = get(self, NM(646), SITE(147535)); add(t234170, (truthy(J4_97349) ? get(J4_97349, NM(646), SITE(147536)) : Value(0.0))); });
(void)({ const Value t234171 = listed({Value(std::sin(num(yaw_97356))), Value(0.0), Value((-std::cos(num(yaw_97356))))}); set(self, NM(1733), t234171, SITE(147537)); t234171; });
(void)({ const Value t234172 = listed({Value(std::cos(num(yaw_97356))), Value(0.0), Value(std::sin(num(yaw_97356)))}); set(self, NM(1505), t234172, SITE(147538)); t234172; });
if ((!truthy(get(self, NM(1029), SITE(147539))) || jumped_97333)) {
(void)({ const Value t234173 = self; ({ const Value t234174[] = {({ Obj* t234175 = object(2); copyInto(t234175, st4_97322); t234175->put(NM(54), Value(0.5)); Value{t234175}; }), yaw_97356}; invoke(t234173, NM(3415), SITE(147540), t234174, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(145), SITE(147541))), 2.0) == 0.0)) {
(void)({ const Value t234176 = self; ({ const Value t234177[] = {({ Obj* t234178 = object(2); copyInto(t234178, st4_97322); t234178->put(NM(54), Value(0.5)); Value{t234178}; }), yaw_97356}; invoke(t234176, NM(3415), SITE(147542), t234177, uint32_t(2)); }); });
}
Value K_97357 = get(self, NM(1029), SITE(147543)); Value L3_97358 = get(K_97357, NM(191), SITE(147544)); Value here3_97359 = get(K_97357, NM(150), SITE(147545)); Value open__97360 = ({ const Value t234179 = get(K_97357, NM(964), SITE(147546)); truthy(t234179) ? t234179 : here3_97359; }); double kin4_97361 = f25(W9_97330, s2_97326); Value tar__97362 = (truthy(get(self, NM(350), SITE(147551))) ? get(K_97357, NM(357), SITE(147547)) : Value(({ double t234181 = (0.3 * num(get(K_97357, NM(357), SITE(147548)))); Jmax(t234181, Jmin(1.0, num(({ const Value t234180 = get(open__97360, NM(2983), SITE(147549)); !t234180.none() ? t234180 : get(K_97357, NM(357), SITE(147550)); })))); }))); Value visible_97363 = (truthy(get(here3_97359, NM(481), SITE(147555))) ? Value((1.0 / num(({ const Value t234182[] = {Value((1.0 / num(get(open__97360, NM(204), SITE(147552))))), Value((1.0 / num(get(here3_97359, NM(204), SITE(147553))))), Value(kin4_97361)}; call(G.mix3_256, undefined, t234182, uint32_t(3)); })))) : get(here3_97359, NM(204), SITE(147554))); Value wet__97364 = ({ const Value t234183 = get(open__97360, NM(519), SITE(147556)); truthy(t234183) ? t234183 : Value(0.0); });
({ const Value t234184 = self; const Value t234186 = get(t234184, NM(145), SITE(147557)); const double t234187 = (num(t234186) + 1.0); set(t234184, NM(145), Value(t234187), SITE(147558)); t234187; });
Value sc_97365 = get(self, NM(1731), SITE(147559)); Value lit7_97366 = ({ const Value t234188[] = {({ const Value t234189 = L3_97358; ({ const Value t234190[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234189, NM(296), SITE(147560), t234190, uint32_t(1)); }); })}; call(G.unit2_4520, undefined, t234188, uint32_t(1)); });
if (truthy(({ const Value t234192 = ({ const Value t234191 = get(self, NM(2188), SITE(147561)); truthy(t234191) ? t234191 : Value((Jmod(num(get(self, NM(145), SITE(147562))), 6.0) == 1.0)); }); truthy(t234192) ? t234192 : get(st4_97322, NM(552), SITE(147563)); }))) {
{
Value q2_97400 = ({ const Value t234193 = self; ({ const Value t234194[] = {st4_97322}; invoke(t234193, NM(1110), SITE(147564), t234194, uint32_t(1)); }); });
(void)({ const Value t234195 = sc_97365; ({ const Value t234196[] = {({ Obj* t234197 = object(8); copyInto(t234197, q2_97400); t234197->put(NM(153), time_97331); t234197->put(NM(357), get(K_97357, NM(357), SITE(147565))); t234197->put(NM(358), get(K_97357, NM(358), SITE(147566))); t234197->put(NM(108), get(K_97357, NM(272), SITE(147567))); t234197->put(NM(224), lit7_97366); t234197->put(NM(223), get(L3_97358, NM(223), SITE(147568))); t234197->put(NM(2490), get(self, NM(2188), SITE(147569))); Value{t234197}; })}; invoke(t234195, NM(54), SITE(147570), t234196, uint32_t(1)); }); });
(void)({ const Value t234198 = null; set(self, NM(2188), t234198, SITE(147571)); t234198; });
}
}
Value dpr2_97367 = ({ const Value t234199 = get(st4_97322, NM(2659), SITE(147572)); truthy(t234199) ? t234199 : Value(Jmin(2.0, (num(get(get(c2_97320, NM(1532), SITE(147573)), NM(29), SITE(147574))) / Jmax(1.0, num(w_97323))))); }); double PW2_97368 = Jround((num(w_97323) * num(dpr2_97367))); double PH2_97369 = Jround((num(h4_97325) * num(dpr2_97367)));
if ((!equal(get(get(self, NM(675), SITE(147575)), NM(29), SITE(147576)), Value(PW2_97368)) || !equal(get(get(self, NM(675), SITE(147577)), NM(42), SITE(147578)), Value(PH2_97369)))) {
{
(void)({ const double t234200 = PW2_97368; set(get(self, NM(675), SITE(147579)), NM(29), Value(t234200), SITE(147580)); t234200; });
(void)({ const double t234201 = PH2_97369; set(get(self, NM(675), SITE(147581)), NM(42), Value(t234201), SITE(147582)); t234201; });
}
}
(void)({ const Value t234202 = g_97328; ({ const Value t234203[] = {Value(0.0), Value(0.0), Value(PW2_97368), Value(PH2_97369)}; invoke(t234202, NM(3311), SITE(147583), t234203, uint32_t(4)); }); });
(void)({ const Value t234204 = get(self, NM(346), SITE(147584)); ({ const Value t234205[] = {w_97323, h4_97325, f3_97355, dpr2_97367}; invoke(t234204, NM(197), SITE(147585), t234205, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3419), SITE(147586))) || !truthy(element(get(get(self, NM(346), SITE(147587)), NM(163), SITE(147588)), 0.0))) || jumped_97333)) {
(void)({ const Value t234206 = get(self, NM(346), SITE(147589)); ({ const Value t234207[] = {({ Obj* t234208 = object(3); copyInto(t234208, st4_97322); t234208->put(NM(59), Value(4.5)); t234208->put(NM(206), get(open__97360, NM(206), SITE(147590))); Value{t234208}; }), yaw_97356, dt_97332}; invoke(t234206, NM(423), SITE(147591), t234207, uint32_t(3)); }); });
}
if (truthy(({ const Value t234209 = get(st4_97322, NM(832), SITE(147592)); !truthy(t234209) ? t234209 : get(st4_97322, NM(970), SITE(147593)); }))) {
(void)({ const Value t234210 = get(self, NM(1731), SITE(147594)); ({ const Value t234211[] = {get(get(st4_97322, NM(970), SITE(147595)), NM(213), SITE(147596)), get(get(st4_97322, NM(970), SITE(147597)), NM(2284), SITE(147598))}; invoke(t234210, NM(970), SITE(147599), t234211, uint32_t(2)); }); });
}
if (truthy(get(st4_97322, NM(552), SITE(147600)))) {
(void)({ const Value t234212 = self; ({ const Value t234213[] = {get(st4_97322, NM(552), SITE(147601))}; invoke(t234212, NM(3420), SITE(147602), t234213, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_97322, NM(529), SITE(147603)))) {
(void)({ const Value t234214 = sc_97365; ({ const Value t234215[] = {Value((truthy(({ const bool t234216 = jumped_97333; t234216 ? Value(t234216) : get(self, NM(3419), SITE(147604)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3419), SITE(147605))) ? 11.0 : 5.0))}; invoke(t234214, NM(423), SITE(147606), t234215, uint32_t(3)); }); });
}
}
(void)({ const Value t234217 = null; set(gl_97327, NM(979), t234217, SITE(147607)); t234217; });
(void)({ const Value t234218 = get(self, NM(346), SITE(147608)); ({ const Value t234219[] = {gl_97327, get(sc_97365, NM(1354), SITE(147609)), get(st4_97322, NM(552), SITE(147610))}; invoke(t234218, NM(2475), SITE(147611), t234219, uint32_t(3)); }); });
(void)({ const Value t234220 = g_97328; ({ const Value t234221[] = {Value(0.0), Value(0.0), Value(PW2_97368), Value(PH2_97369)}; invoke(t234220, NM(3311), SITE(147612), t234221, uint32_t(4)); }); });
if (jumped_97333) {
{
(void)({ const Value t234223 = ({ const Value t234222 = global(NM(1071), SITE(147613)); invoke(t234222, NM(979), SITE(147614), nullptr, uint32_t(0)); }); set(self, NM(130), t234223, SITE(147615)); t234223; });
(void)({ const bool t234224 = true; set(self, NM(3419), Value(t234224), SITE(147616)); t234224; });
(void)({ const double t234225 = 0.0; set(self, NM(3421), Value(t234225), SITE(147617)); t234225; });
}
}
if (truthy(({ const bool t234235 = !truthy(get(st4_97322, NM(552), SITE(147618))); !t234235 ? Value(t234235) : ({ const bool t234234 = !truthy(({ const Value t234226 = sc_97365; ({ const Value t234227[] = {s2_97326, Value((truthy(get(self, NM(3419), SITE(147619))) ? 700.0 : 40.0))}; invoke(t234226, NM(553), SITE(147620), t234227, uint32_t(2)); }); })); t234234 ? Value(t234234) : ({ Value t234229; t234229 = ({ const Value t234230 = get(self, NM(350), SITE(147621)); if (t234230.none()) goto L234228; ({ const Value t234231[] = {s2_97326, Value(({ Value t234233 = ({ const Value t234232 = global(NM(1071), SITE(147622)); invoke(t234232, NM(979), SITE(147623), nullptr, uint32_t(0)); }); (num(t234233) - num(get(self, NM(130), SITE(147624)))); }))}; invoke(t234230, NM(1622), SITE(147625), t234231, uint32_t(2)); }); }); L234228: t234229; }); }); }))) {
return null;
}
if (truthy(({ const Value t234242 = ({ const Value t234239 = ({ const Value t234236 = get(self, NM(3419), SITE(147626)); !truthy(t234236) ? t234236 : Value(!truthy(get(st4_97322, NM(552), SITE(147627)))); }); !truthy(t234239) ? t234239 : Value(!truthy(({ const Value t234237 = sc_97365; ({ const Value t234238[] = {s2_97326}; invoke(t234237, NM(898), SITE(147628), t234238, uint32_t(1)); }); }))); }); !truthy(t234242) ? t234242 : Value((({ Value t234241 = ({ const Value t234240 = global(NM(1071), SITE(147629)); invoke(t234240, NM(979), SITE(147630), nullptr, uint32_t(0)); }); (num(t234241) - num(get(self, NM(130), SITE(147631)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t234243 = get(self, NM(3419), SITE(147632)); !truthy(t234243) ? t234243 : Value(!truthy(get(st4_97322, NM(552), SITE(147633)))); }))) {
{
Value now5_97401 = ({ const Value t234244 = global(NM(1071), SITE(147634)); invoke(t234244, NM(979), SITE(147635), nullptr, uint32_t(0)); }); Value n3_97402 = get(get(get(self, NM(1731), SITE(147636)), NM(362), SITE(147637)), NM(197), SITE(147638));
(void)({ const Value t234246 = self; Value t234245 = get(t234246, NM(3421), SITE(147639)); if (!truthy(t234245)) { t234245 = now5_97401; set(t234246, NM(3421), t234245, SITE(147640)); } t234245; });
if (!equal(n3_97402, get(self, NM(228), SITE(147641)))) {
{
(void)({ const Value t234247 = n3_97402; set(self, NM(228), t234247, SITE(147642)); t234247; });
(void)({ const Value t234248 = now5_97401; set(self, NM(3422), t234248, SITE(147643)); t234248; });
}
}
Value cars6_97403 = ({ const bool t234251 = !truthy(get(st4_97322, NM(832), SITE(147644))); t234251 ? Value(t234251) : ({ const Value t234249 = get(self, NM(1020), SITE(147645)); ({ const Value t234250[] = {self, s2_97326}; invoke(t234249, NM(546), SITE(147646), t234250, uint32_t(2)); }); }); });
if ((((num(now5_97401) - num(get(self, NM(3421), SITE(147647)))) < 1200.0) && (!truthy(cars6_97403) || ({ double t234252 = (num(now5_97401) - num(get(self, NM(3422), SITE(147648)))); (t234252 < (truthy(n3_97402) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t234253 = false; set(self, NM(3419), Value(t234253), SITE(147649)); t234253; });
(void)({ const double t234254 = 0.0; set(self, NM(3421), Value(t234254), SITE(147650)); t234254; });
Value hor_97370 = ({ const Value t234255[] = {get(L3_97358, NM(302), SITE(147651))}; call(G.unit2_4520, undefined, t234255, uint32_t(1)); }); double F6_97371 = ((2.0 * num(f3_97355)) / num(w_97323)); Value roll4_97372 = ({ Value t234259 = ({ Value t234258 = ({ const Value t234256 = get(st4_97322, NM(564), SITE(147652)); truthy(t234256) ? t234256 : Value(0.0); }); add(t234258, Value((truthy(({ const bool t234257 = in__97336; !t234257 ? Value(t234257) : get(st4_97322, NM(832), SITE(147655)); })) ? (num(get(get(self, NM(1020), SITE(147653)), NM(564), SITE(147654))) * 0.5) : 0.0))); }); add(t234259, (truthy(J4_97349) ? get(J4_97349, NM(564), SITE(147656)) : Value(0.0))); }); Value view10_97373 = ({ const Value t234260[] = {made(SHAPE(2225), {yaw_97356, pitch_97353, roll4_97372, Value(F6_97371), Value((num(w_97323) / num(h4_97325))), Value((1.0 - ((2.0 * hy2_97354) / num(h4_97325)))), (in__97336 ? (truthy(({ const Value t234263 = get(box10_97321, NM(577), SITE(147657)); !truthy(t234263) ? t234263 : Value(hood_97335); })) ? ({ const Value t234261[] = {Value(({ double t234262 = (0.07 * num(f3_97355)); (t234262 / Jmax(1.0, (num(h4_97325) - hy2_97354))); })), Value(0.025), Value(0.15)}; call(G.clamp4_255, undefined, t234261, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_7217, undefined, t234260, uint32_t(1)); }); double yh_97374 = (hy2_97354 + (std::tan(num(pitch_97353)) * num(f3_97355))); Value sunAz_97375 = get(get(get(K_97357, NM(346), SITE(147658)), NM(291), SITE(147659)), NM(352), SITE(147660)); Value white1_97376 = ({ const Value t234264[] = {({ const Value t234265 = L3_97358; ({ const Value t234266[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t234265, NM(296), SITE(147661), t234266, uint32_t(1)); }); })}; call(G.unit2_4520, undefined, t234264, uint32_t(1)); }); double glowK_97377 = ({ double t234270 = (num(get(L3_97358, NM(1359), SITE(147662))) * 0.9); (t234270 + ({ double t234269 = (0.25 * num(({ const Value t234267 = get(L3_97358, NM(310), SITE(147663)); truthy(t234267) ? t234267 : Value(0.0); }))); (t234269 * (1.0 - num(({ const Value t234268[] = {get(K_97357, NM(348), SITE(147664)), Value(12.0), Value(40.0)}; call(G.ease_258, undefined, t234268, uint32_t(3)); })))); })); });
(void)({ const double t234271 = 0.0; set(gl_97327, NM(2691), Value(t234271), SITE(147665)); t234271; });
(void)({ const Value t234272 = null; set(gl_97327, NM(979), t234272, SITE(147666)); t234272; });
if (truthy(get(st4_97322, NM(832), SITE(147667)))) {
{
(void)({ const bool t234273 = (cock_97334 || (hood_97335 && !truthy(hd_97337->v))); set(self, NM(3402), Value(t234273), SITE(147668)); t234273; });
(void)({ const Value t234274 = self; ({ const Value t234275[] = {TX(13621), Value(function(w16523, "", 0, {K_97357, s2_97326, st4_97322, self}, 2))}; invoke(t234274, NM(327), SITE(147669), t234275, uint32_t(2)); }); });
}
} else {
(void)({ const double t234276 = 0.0; set(get(get(self, NM(1020), SITE(147670)), NM(203), SITE(147671)), NM(55), Value(t234276), SITE(147672)); t234276; });
}
(void)({ const Value t234277 = get(self, NM(291), SITE(147673)); ({ const Value t234278[] = {self, K_97357, L3_97358, s2_97326, ({ const Value t234283 = ({ const Value t234279 = get(K_97357, NM(154), SITE(147674)); truthy(t234279) ? t234279 : get(here3_97359, NM(278), SITE(147675)); }); truthy(t234283) ? t234283 : ({ Value t234281; t234281 = ({ const Value t234282 = get(W9_97330, NM(1810), SITE(147676)); if (t234282.none()) goto L234280; get(t234282, NM(278), SITE(147677)); }); L234280: t234281; }); })}; invoke(t234277, NM(121), SITE(147678), t234278, uint32_t(5)); }); });
Value lamps3_97378 = ({ const Value t234284 = self; ({ const Value t234285[] = {K_97357, s2_97326, st4_97322, dt_97332, made(SHAPE(2226), {me_97340, side7_97339, Value(gr_97344)})}; invoke(t234284, NM(3423), SITE(147679), t234285, uint32_t(5)); }); });
(void)({ const Value t234286 = g_97328; ({ const Value t234287[] = {Value(0.0), Value(0.0), Value(PW2_97368), Value(PH2_97369)}; invoke(t234286, NM(3311), SITE(147680), t234287, uint32_t(4)); }); });
Value rift2_97379 = listed({Value(({ double t234288 = (num(ex_97350) * 0.95); (t234288 + (num(ez_97352) * 0.3)); })), Value(({ double t234289 = (num(ez_97352) * 0.93); (t234289 - (num(ex_97350) * 0.36)); })), Value(({ double t234290 = (num(ex_97350) * 0.34); (t234290 - (num(ez_97352) * 0.27)); }))}); Value rift0_97380 = ({ const Value t234291 = rift2_97379; ({ const Value t234292[] = {Value(function(w16524, "", 2, {}, 2))}; invoke(t234291, NM(16), SITE(147681), t234292, uint32_t(1)); }); });
(void)({ const Value t234319 = ({ Obj* t234293 = object(21); t234293->put(NM(347), view10_97373); t234293->put(NM(1379), ({ const Value t234296 = get(L3_97358, NM(1379), SITE(147682)); truthy(t234296) ? t234296 : ({ const Value t234294 = G.NONE8_4527; ({ const Value t234295[] = {Value(0.0), Value(3.0)}; invoke(t234294, NM(231), SITE(147683), t234295, uint32_t(2)); }); }); })); t234293->put(NM(676), listed({ex_97350, ey_97351, ez_97352})); t234293->put(NM(3424), ({ const Value t234297 = rift2_97379; ({ const Value t234298[] = {Value(function(w16525, "", 2, {rift0_97380}, 2))}; invoke(t234297, NM(16), SITE(147684), t234298, uint32_t(1)); }); })); t234293->put(NM(3425), rift0_97380); t234293->put(NM(224), ({ const Value t234299 = self; ({ const Value t234300[] = {L3_97358}; invoke(t234299, NM(3426), SITE(147685), t234300, uint32_t(1)); }); })); t234293->put(NM(3412), ({ const Value t234301 = self; ({ const Value t234302[] = {K_97357, L3_97358, here3_97359}; invoke(t234301, NM(931), SITE(147686), t234302, uint32_t(3)); }); })); t234293->put(NM(392), ({ Arr* t234303 = array(2); spread(t234303, hor_97370); t234303->push(Value(Jmax(30.0, num(visible_97363)))); Value{t234303}; })); t234293->put(NM(3362), ({ Arr* t234304 = array(2); spread(t234304, ({ const Value t234305[] = {({ const Value t234306 = get(L3_97358, NM(239), SITE(147687)); truthy(t234306) ? t234306 : get(L3_97358, NM(302), SITE(147688)); })}; call(G.unit2_4520, undefined, t234305, uint32_t(1)); })); t234304->push(Value((0.55 * num(get(L3_97358, NM(292), SITE(147689)))))); Value{t234304}; })); t234293->put(NM(239), listed({Value(std::sin(num(sunAz_97375))), Value((-std::cos(num(sunAz_97375)))), Value(glowK_97377), Value((truthy(get(self, NM(350), SITE(147691))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t234307 = get(open__97360, NM(206), SITE(147690)); truthy(t234307) ? t234307 : Value(0.0); })) - 0.55) / 0.4)))))})); t234293->put(NM(153), time_97331); t234293->put(NM(281), (truthy(get(W9_97330, NM(122), SITE(147701))) ? listed({Value(({ double t234312 = (truthy(({ Value t234309; t234309 = ({ const Value t234310 = get(W9_97330, NM(1810), SITE(147692)); if (t234310.none()) goto L234308; get(t234310, NM(278), SITE(147693)); }); L234308: t234309; })) ? 0.16 : 0.62); (t234312 * num(({ const Value t234311[] = {get(L3_97358, NM(223), SITE(147694)), Value(0.15), Value(0.7)}; call(G.ease_258, undefined, t234311, uint32_t(3)); }))); })), Value(((num(get(get(W9_97330, NM(122), SITE(147695)), NM(78), SITE(147696))) - 40.0) - num(s2_97326))), Value((num(({ Value t234313 = get(get(W9_97330, NM(122), SITE(147697)), NM(78), SITE(147698)); add(t234313, get(get(W9_97330, NM(122), SITE(147699)), NM(76), SITE(147700))); })) - num(s2_97326)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t234293->put(NM(3365), white1_97376); t234293->put(NM(346), ({ const Value t234314[] = {({ const Value t234315 = L3_97358; ({ const Value t234316[] = {Value(0.0), Value(5.0)}; invoke(t234315, NM(346), SITE(147702), t234316, uint32_t(2)); }); })}; call(G.unit2_4520, undefined, t234314, uint32_t(1)); })); t234293->put(NM(13), ({ const Value t234317[] = {get(L3_97358, NM(13), SITE(147703))}; call(G.unit2_4520, undefined, t234317, uint32_t(1)); })); t234293->put(NM(261), ({ const Value t234318[] = {get(L3_97358, NM(261), SITE(147704))}; call(G.unit2_4520, undefined, t234318, uint32_t(1)); })); t234293->put(NM(304), Value(1.0)); t234293->put(NM(3361), Value((truthy(get(self, NM(350), SITE(147705))) ? 1.0 : 2.0))); t234293->put(NM(1849), Value(1.0)); copyInto(t234293, get(get(self, NM(291), SITE(147706)), NM(3382), SITE(147707))); copyInto(t234293, lamps3_97378); Value{t234293}; }); set(gl_97327, NM(3364), t234319, SITE(147708)); t234319; });
(void)({ const Value t234320 = null; set(gl_97327, NM(979), t234320, SITE(147709)); t234320; });
(void)({ Value t234322 = get(gl_97327, NM(3364), SITE(147712)); ({ const Value t234321 = get(get(gl_97327, NM(3364), SITE(147710)), NM(224), SITE(147711)); set(t234322, NM(3360), t234321, SITE(147713)); t234321; }); });
(void)({ const Value t234323 = get(self, NM(145), SITE(147714)); set(gl_97327, NM(2684), t234323, SITE(147715)); t234323; });
{
Value t_97408 = ({ const bool t234324 = hood_97335; !t234324 ? Value(t234324) : get(gl_97327, NM(3427), SITE(147716)); }); Value on13_97409 = ({ const Value t234327 = ({ const Value t234326 = t_97408; !truthy(t234326) ? t234326 : Value((({ Value t234325 = get(self, NM(145), SITE(147717)); (num(t234325) - num(get(t_97408, NM(54), SITE(147718)))); }) < 4.0)); }); !truthy(t234327) ? t234327 : Value(!truthy(get(self, NM(350), SITE(147719)))); });
(void)({ const Value t234328 = (truthy(on13_97409) ? listed({Value(1.0), Value((1.0 - ((yh_97374 - (0.004 * num(h4_97325))) / num(h4_97325)))), Value(Jmax(0.0, std::log2((PW2_97368 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4527); set(self, NM(3428), t234328, SITE(147720)); t234328; });
if (truthy(on13_97409)) {
(void)({ const Value t234329 = gl_97327; ({ const Value t234330[] = {t_97408, Value(5.0)}; invoke(t234329, NM(959), SITE(147721), t234330, uint32_t(2)); }); });
}
}
(void)({ Value t234332; t234332 = ({ const Value t234333 = get(self, NM(350), SITE(147722)); if (t234333.none()) goto L234331; ({ const Value t234334[] = {get(gl_97327, NM(3364), SITE(147723)), K_97357, st4_97322, s2_97326}; invoke(t234333, NM(241), SITE(147724), t234334, uint32_t(4)); }); }); L234331: t234332; });
(void)({ const Value t234335 = g_97328; ({ Arr* t234336 = array(2); spread(t234336, hor_97370); t234336->push(Value(1.0)); const Value t234336r = invoke(t234335, NM(3387), SITE(147725), t234336->a, uint32_t(t234336->n)); keep(t234336); t234336r; }); });
(void)({ const Value t234337 = g_97328; ({ const Value t234338[] = {get(g_97328, NM(3312), SITE(147726))}; invoke(t234337, NM(1896), SITE(147727), t234338, uint32_t(1)); }); });
(void)({ const Value t234339 = g_97328; ({ const Value t234340[] = {Value(true)}; invoke(t234339, NM(1738), SITE(147728), t234340, uint32_t(1)); }); });
(void)({ const Value t234341 = g_97328; ({ const Value t234342[] = {Value(0.0)}; invoke(t234341, NM(3429), SITE(147729), t234342, uint32_t(1)); }); });
(void)({ const Value t234343 = g_97328; ({ const Value t234344[] = {Value(({ double t234346 = ({ Value t234345 = get(g_97328, NM(3392), SITE(147730)); double(i32(num(t234345)) | i32(num(get(g_97328, NM(3393), SITE(147731))))); }); double(i32(t234346) | i32(num(get(g_97328, NM(3430), SITE(147732))))); }))}; invoke(t234343, NM(198), SITE(147733), t234344, uint32_t(1)); }); });
(void)({ const Value t234347 = get(self, NM(346), SITE(147734)); ({ const Value t234348[] = {gl_97327, made(SHAPE(2227), {yaw_97356, f3_97355, w_97323, h4_97325, Value(yh_97374), roll4_97372, Value((1.0 - ((2.0 * hy2_97354) / num(h4_97325)))), hor_97370, Value((1.0 - num(({ const Value t234349[] = {visible_97363, Value(5000.0), Value(16000.0)}; call(G.ease_258, undefined, t234349, uint32_t(3)); })))), ({ const Value t234350[] = {visible_97363, Value(900.0), Value(4500.0)}; call(G.ease_258, undefined, t234350, uint32_t(3)); }), time_97331, get(L3_97358, NM(223), SITE(147735))})}; invoke(t234347, NM(333), SITE(147736), t234348, uint32_t(2)); }); });
(void)({ const Value t234351 = g_97328; ({ const Value t234352[] = {get(g_97328, NM(1736), SITE(147737))}; invoke(t234351, NM(1737), SITE(147738), t234352, uint32_t(1)); }); });
(void)({ const Value t234353 = g_97328; ({ const Value t234354[] = {get(g_97328, NM(3324), SITE(147739)), get(g_97328, NM(3325), SITE(147740))}; invoke(t234353, NM(3370), SITE(147741), t234354, uint32_t(2)); }); });
Value buried_97381 = ({ const Value t234356 = ({ const Value t234355 = get(K_97357, NM(154), SITE(147742)); !truthy(t234355) ? t234355 : get(here3_97359, NM(481), SITE(147743)); }); !truthy(t234356) ? t234356 : Value(((num(get(get(here3_97359, NM(481), SITE(147744)), NM(76), SITE(147745))) - num(s2_97326)) > 700.0)); });
(void)({ const Value t234357 = g_97328; ({ const Value t234358[] = {get(g_97328, NM(3314), SITE(147746))}; invoke(t234357, NM(1737), SITE(147747), t234358, uint32_t(1)); }); });
(void)({ const Value t234359 = g_97328; ({ const Value t234360[] = {get(g_97328, NM(3384), SITE(147748))}; invoke(t234359, NM(3385), SITE(147749), t234360, uint32_t(1)); }); });
(void)({ const Value t234361 = g_97328; ({ const Value t234362[] = {get(g_97328, NM(1736), SITE(147750))}; invoke(t234361, NM(1896), SITE(147751), t234362, uint32_t(1)); }); });
Value O2_97382 = Value(function(w16526, "O2", 1, {ex_97350, ey_97351, ez_97352}, 2));
(void)({ const Value t234363 = gl_97327; ({ const Value t234364[] = {TX(1854), made(SHAPE(2228), {view10_97373})}; invoke(t234363, NM(639), SITE(147752), t234364, uint32_t(2)); }); });
Value near13_97383 = ({ const Value t234369 = ({ const Value t234367 = ({ Arr* t234365 = array(1); spread(t234365, ({ const Value t234366 = get(sc_97365, NM(217), SITE(147753)); invoke(t234366, NM(1329), SITE(147754), nullptr, uint32_t(0)); })); Value{t234365}; }); ({ const Value t234368[] = {Value(function(w16527, "", 1, {s2_97326, back5_97338}, 2))}; invoke(t234367, NM(53), SITE(147755), t234368, uint32_t(1)); }); }); ({ const Value t234370[] = {Value(function(w16528, "", 2, {}, 2))}; invoke(t234369, NM(68), SITE(147756), t234370, uint32_t(1)); }); }); Value wide4_97384 = Value(array()); Value once3_97385 = ({ const Value t234371 = get(sc_97365, NM(1309), SITE(147757)); truthy(t234371) ? t234371 : get(st4_97322, NM(552), SITE(147758)); });
for (Walk t234372(({ const Value t234373 = get(sc_97365, NM(217), SITE(147759)); invoke(t234373, NM(1329), SITE(147760), nullptr, uint32_t(0)); })); t234372.next();) { Value q2_97414 = t234372.now();
(void)({ const double t234374 = 1.0; set(q2_97414, NM(1849), Value(t234374), SITE(147761)); t234374; });
}
for (Walk t234375(({ const Value t234376 = get(sc_97365, NM(325), SITE(147762)); invoke(t234376, NM(1329), SITE(147763), nullptr, uint32_t(0)); })); t234375.next();) { Value q2_97415 = t234375.now();
{
bool all6_97416 = true;
{ double k_97418 = 0.0;
for (; ({ double t234379 = k_97418; (t234379 < ({ double t234378 = G.DEEP4_3931; (t234378 / G.PIECE_3929); })); }); (k_97418 = (k_97418 + 1.0))) {
if ((!truthy(({ const Value t234380 = get(sc_97365, NM(217), SITE(147764)); ({ const Value t234381[] = {Value(({ double t234384 = ({ double t234383 = ({ Value t234382 = get(q2_97415, NM(163), SITE(147765)); (num(t234382) * G.DEEP4_3931); }); (t234383 / G.PIECE_3929); }); (t234384 + k_97418); }))}; invoke(t234380, NM(58), SITE(147766), t234381, uint32_t(1)); }); })) && ({ double t234389 = ({ double t234388 = (({ double t234387 = ({ double t234386 = ({ Value t234385 = get(q2_97415, NM(163), SITE(147767)); (num(t234385) * G.DEEP4_3931); }); (t234386 / G.PIECE_3929); }); (t234387 + k_97418); }) + 1.0); (t234388 * G.PIECE_3929); }); (t234389 > (num(s2_97326) - 40.0)); }))) {
(void)(all6_97416 = false);
}
} }
(void)({ const Value t234391 = q2_97415; Value t234390 = get(t234391, NM(1240), SITE(147768)); if (t234390.none()) { t234390 = (truthy(once3_97385) ? Value((-9.0)) : time_97331); set(t234391, NM(1240), t234390, SITE(147769)); } t234390; });
if (all6_97416) {
(void)({ const Value t234393 = q2_97415; Value t234392 = get(t234393, NM(968), SITE(147770)); if (t234392.none()) { t234392 = (truthy(once3_97385) ? Value((-9.0)) : time_97331); set(t234393, NM(968), t234392, SITE(147771)); } t234392; });
} else {
if ((({ Value t234394 = get(q2_97415, NM(968), SITE(147772)); !equal(t234394, ({ 0.0; undefined; })); }) && !truthy(get(q2_97415, NM(86), SITE(147773))))) {
{
(void)({ const Value t234395 = ({ 0.0; undefined; }); set(q2_97415, NM(968), t234395, SITE(147774)); t234395; });
(void)({ const double t234396 = (-9.0); set(q2_97415, NM(1240), Value(t234396), SITE(147775)); t234396; });
}
}
}
Value f4_97417 = (({ Value t234398 = get(q2_97415, NM(968), SITE(147777)); equal(t234398, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t234397[] = {Value(((num(time_97331) - num(get(q2_97415, NM(968), SITE(147776)))) / 1.2))}; call(G.clamp4_255, undefined, t234397, uint32_t(1)); }));
if (less(f4_97417, Value(1.0), 3)) {
{
if (truthy(get(q2_97415, NM(86), SITE(147778)))) {
(void)({ const Value t234399 = get(sc_97365, NM(325), SITE(147779)); ({ const Value t234400[] = {get(q2_97415, NM(163), SITE(147780))}; invoke(t234399, NM(527), SITE(147781), t234400, uint32_t(1)); }); });
}
continue;
}
}
{ double k_97419 = 0.0;
for (; ({ double t234403 = k_97419; (t234403 < ({ double t234402 = G.DEEP4_3931; (t234402 / G.PIECE_3929); })); }); (k_97419 = (k_97419 + 1.0))) {
{
Value n3_97420 = ({ const Value t234404 = get(sc_97365, NM(217), SITE(147782)); ({ const Value t234405[] = {Value(({ double t234408 = ({ double t234407 = ({ Value t234406 = get(q2_97415, NM(163), SITE(147783)); (num(t234406) * G.DEEP4_3931); }); (t234407 / G.PIECE_3929); }); (t234408 + k_97419); }))}; invoke(t234404, NM(196), SITE(147784), t234405, uint32_t(1)); }); });
if (truthy(n3_97420)) {
(void)({ const Value t234409 = f4_97417; set(n3_97420, NM(1849), t234409, SITE(147785)); t234409; });
}
}
} }
(void)({ const Value t234412 = (less(f4_97417, Value(0.0), 1) ? Value((-num(f4_97417))) : (({ Value t234411 = get(q2_97415, NM(968), SITE(147787)); !equal(t234411, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t234410[] = {Value(((num(time_97331) - num(get(q2_97415, NM(1240), SITE(147786)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_255, undefined, t234410, uint32_t(3)); }))); set(q2_97415, NM(1849), t234412, SITE(147788)); t234412; });
(void)({ const Value t234413 = wide4_97384; ({ const Value t234414[] = {q2_97415}; invoke(t234413, NM(2), SITE(147789), t234414, uint32_t(1)); }); });
}
}
(void)({ const bool t234415 = false; set(sc_97365, NM(1309), Value(t234415), SITE(147790)); t234415; });
Value wood4_97386 = ({ const Value t234420 = ({ const Value t234418 = ({ Arr* t234416 = array(1); spread(t234416, ({ const Value t234417 = get(sc_97365, NM(665), SITE(147791)); invoke(t234417, NM(1329), SITE(147792), nullptr, uint32_t(0)); })); Value{t234416}; }); ({ const Value t234419[] = {Value(function(w16529, "", 1, {s2_97326, back5_97338}, 2))}; invoke(t234418, NM(53), SITE(147793), t234419, uint32_t(1)); }); }); ({ const Value t234421[] = {Value(function(w16530, "", 2, {}, 2))}; invoke(t234420, NM(68), SITE(147794), t234421, uint32_t(1)); }); });
{ Value i_97424 = lengthOf(near13_97383, SITE(147795));
for (; truthy(({ const double t234423 = num(i_97424); i_97424 = Value((t234423 - 1.0)); t234423; })); ) {
{
Value q2_97425 = element(near13_97383, i_97424);
(void)({ const Value t234424 = gl_97327; ({ const Value t234425[] = {TX(405), f16526(q2_97425, ex_97350, ey_97351, ez_97352)}; invoke(t234424, NM(199), SITE(147796), t234425, uint32_t(2)); }); });
(void)({ const Value t234426 = gl_97327; ({ const Value t234427[] = {TX(2577), get(q2_97425, NM(1849), SITE(147797))}; invoke(t234426, NM(199), SITE(147798), t234427, uint32_t(2)); }); });
if (truthy(({ const Value t234429 = get(q2_97425, NM(1898), SITE(147799)); !truthy(t234429) ? t234429 : Value((({ double t234428 = (num(get(q2_97425, NM(7), SITE(147800))) - num(ex_97350)); Jhypot(t234428, (num(get(q2_97425, NM(138), SITE(147801))) - num(ez_97352))); }) > 800.0)); }))) {
(void)({ const Value t234430 = gl_97327; ({ const Value t234431[] = {get(q2_97425, NM(79), SITE(147802)), Value(0.0), Value(({ Value t234432 = get(get(q2_97425, NM(79), SITE(147803)), NM(145), SITE(147804)); (num(t234432) - num(get(q2_97425, NM(1898), SITE(147805)))); }))}; invoke(t234430, NM(333), SITE(147806), t234431, uint32_t(3)); }); });
} else {
(void)({ const Value t234433 = gl_97327; ({ const Value t234434[] = {get(q2_97425, NM(79), SITE(147807)), ({ const Value t234435 = get(q2_97425, NM(137), SITE(147808)); truthy(t234435) ? t234435 : Value(0.0); })}; invoke(t234433, NM(333), SITE(147809), t234434, uint32_t(2)); }); });
}
for (Walk t234436(get(q2_97425, NM(466), SITE(147810))); t234436.next();) { Value i2_97426 = t234436.now();
if (truthy(({ Value t234438; t234438 = ({ const Value t234439 = i2_97426; if (t234439.none()) goto L234437; get(t234439, NM(282), SITE(147811)); }); L234437: t234438; }))) {
(void)({ const Value t234440 = gl_97327; ({ const Value t234441[] = {get(i2_97426, NM(282), SITE(147812))}; invoke(t234440, NM(333), SITE(147813), t234441, uint32_t(1)); }); });
}
}
}
} }
for (Walk t234442(wide4_97384); t234442.next();) { Value q2_97427 = t234442.now();
{
(void)({ const Value t234443 = gl_97327; ({ const Value t234444[] = {TX(405), f16526(q2_97427, ex_97350, ey_97351, ez_97352)}; invoke(t234443, NM(199), SITE(147814), t234444, uint32_t(2)); }); });
(void)({ const Value t234445 = gl_97327; ({ const Value t234446[] = {TX(2577), get(q2_97427, NM(1849), SITE(147815))}; invoke(t234445, NM(199), SITE(147816), t234446, uint32_t(2)); }); });
(void)({ const Value t234447 = gl_97327; ({ const Value t234448[] = {get(q2_97427, NM(79), SITE(147817))}; invoke(t234447, NM(333), SITE(147818), t234448, uint32_t(1)); }); });
}
}
for (Walk t234449(({ const Value t234450 = get(sc_97365, NM(665), SITE(147819)); invoke(t234450, NM(1329), SITE(147820), nullptr, uint32_t(0)); })); t234449.next();) { Value q2_97428 = t234449.now();
if (truthy(({ const Value t234454 = ({ const Value t234452 = get(q2_97428, NM(79), SITE(147821)); !truthy(t234452) ? t234452 : Value(({ Value t234451 = get(q2_97428, NM(78), SITE(147822)); less(t234451, add(s2_97326, Value(1100.0)), 0); })); }); !truthy(t234454) ? t234454 : Value(({ Value t234453 = add(get(q2_97428, NM(78), SITE(147823)), Value(200.0)); less(t234453, Value(((num(s2_97326) - num(back5_97338)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t234455 = gl_97327; ({ const Value t234456[] = {TX(405), f16526(q2_97428, ex_97350, ey_97351, ez_97352)}; invoke(t234455, NM(199), SITE(147824), t234456, uint32_t(2)); }); });
(void)({ const Value t234457 = gl_97327; ({ const Value t234458[] = {TX(2577), Value(1.0)}; invoke(t234457, NM(199), SITE(147825), t234458, uint32_t(2)); }); });
(void)({ const Value t234459 = gl_97327; ({ const Value t234460[] = {get(q2_97428, NM(79), SITE(147826))}; invoke(t234459, NM(333), SITE(147827), t234460, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(350), SITE(147828)))) {
(void)({ const Value t234461 = self; ({ const Value t234462[] = {TX(408), Value(function(w16531, "", 0, {st4_97322, s2_97326, time_97331, self}, 2))}; invoke(t234461, NM(327), SITE(147829), t234462, uint32_t(2)); }); });
}
if (truthy(({ const bool t234465 = (!truthy(get(W9_97330, NM(122), SITE(147830))) && !truthy(get(self, NM(350), SITE(147831)))); !t234465 ? Value(t234465) : ({ const Value t234463 = self; ({ const Value t234464[] = {TX(13622), Value(function(w16532, "", 0, {K_97357, s2_97326, time_97331, self}, 2))}; invoke(t234463, NM(327), SITE(147832), t234464, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t234466 = gl_97327; ({ const Value t234467[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t234466, NM(199), SITE(147833), t234467, uint32_t(2)); }); });
(void)({ const Value t234468 = gl_97327; ({ const Value t234469[] = {TX(2577), Value(1.0)}; invoke(t234468, NM(199), SITE(147834), t234469, uint32_t(2)); }); });
(void)({ const Value t234470 = gl_97327; ({ const Value t234471[] = {TX(1854), get(get(get(self, NM(3394), SITE(147835)), NM(191), SITE(147836)), NM(201), SITE(147837)), Value((num(get(get(get(self, NM(3394), SITE(147838)), NM(191), SITE(147839)), NM(145), SITE(147840))) * 7.0))}; invoke(t234470, NM(832), SITE(147841), t234471, uint32_t(3)); }); });
}
}
(void)({ const Value t234472 = gl_97327; ({ const Value t234473[] = {TX(2870), made(SHAPE(2229), {get(G.NAMED_4521, NM(357), SITE(147842)), wet__97364, Value((num(tar__97362) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t234472, NM(639), SITE(147843), t234473, uint32_t(2)); }); });
{
Value was_97429 = null;
for (Walk t234474(({ Arr* t234475 = array(2); spread(t234475, near13_97383); spread(t234475, wide4_97384); Value{t234475}; })); t234474.next();) { Value q2_97430 = t234474.now();
{
if (!truthy(get(q2_97430, NM(438), SITE(147844)))) {
continue;
}
Value M7_97431 = f558(W9_97330, ({ Value t234477 = get(q2_97430, NM(78), SITE(147845)); add(t234477, Value((num(({ const Value t234476 = get(q2_97430, NM(59), SITE(147846)); truthy(t234476) ? t234476 : Value(G.PIECE_3929); })) / 2.0))); }));
if (!equal(M7_97431, was_97429)) {
{
(void)(was_97429 = M7_97431);
(void)({ const Value t234478 = gl_97327; ({ const Value t234479[] = {TX(13623), ({ Value t234480 = G.NAMED_4521; element(t234480, get(M7_97431, NM(1336), SITE(147847))); })}; invoke(t234478, NM(199), SITE(147848), t234479, uint32_t(2)); }); });
(void)({ const Value t234481 = gl_97327; ({ const Value t234482[] = {TX(13624), ({ Value t234483 = G.NAMED_4521; element(t234483, get(M7_97431, NM(1019), SITE(147849))); })}; invoke(t234481, NM(199), SITE(147850), t234482, uint32_t(2)); }); });
(void)({ const Value t234484 = gl_97327; ({ const Value t234485[] = {TX(13625), ({ Value t234486 = G.NAMED_4521; element(t234486, get(M7_97431, NM(207), SITE(147851))); })}; invoke(t234484, NM(199), SITE(147852), t234485, uint32_t(2)); }); });
(void)({ const Value t234487 = gl_97327; ({ const Value t234488[] = {TX(13626), ({ Value t234489 = G.NAMED_4521; element(t234489, get(M7_97431, NM(1337), SITE(147853))); })}; invoke(t234487, NM(199), SITE(147854), t234488, uint32_t(2)); }); });
(void)({ const Value t234490 = gl_97327; ({ const Value t234491[] = {TX(6708), Value((truthy(get(M7_97431, NM(1335), SITE(147855))) ? 1.0 : 0.0))}; invoke(t234490, NM(199), SITE(147856), t234491, uint32_t(2)); }); });
(void)({ const Value t234492 = gl_97327; ({ const Value t234493[] = {TX(4670), Value((truthy(get(M7_97431, NM(72), SITE(147857))) ? 1.0 : 0.0))}; invoke(t234492, NM(199), SITE(147858), t234493, uint32_t(2)); }); });
(void)({ const Value t234494 = gl_97327; ({ const Value t234495[] = {TX(1517), Value((truthy(get(M7_97431, NM(844), SITE(147859))) ? 1.0 : 0.0))}; invoke(t234494, NM(199), SITE(147860), t234495, uint32_t(2)); }); });
(void)({ const Value t234496 = gl_97327; ({ const Value t234497[] = {TX(13627), ({ Arr* t234498 = array(2); spread(t234498, get(M7_97431, NM(548), SITE(147861))); spread(t234498, get(M7_97431, NM(594), SITE(147862))); Value{t234498}; })}; invoke(t234496, NM(199), SITE(147863), t234497, uint32_t(2)); }); });
}
}
(void)({ const Value t234499 = gl_97327; ({ const Value t234500[] = {TX(405), f16526(q2_97430, ex_97350, ey_97351, ez_97352)}; invoke(t234499, NM(199), SITE(147864), t234500, uint32_t(2)); }); });
(void)({ const Value t234501 = gl_97327; ({ const Value t234502[] = {TX(2577), get(q2_97430, NM(1849), SITE(147865))}; invoke(t234501, NM(199), SITE(147866), t234502, uint32_t(2)); }); });
(void)({ const Value t234503 = gl_97327; ({ const Value t234504[] = {get(q2_97430, NM(438), SITE(147867))}; invoke(t234503, NM(333), SITE(147868), t234504, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234505 = g_97328; ({ const Value t234506[] = {get(g_97328, NM(1736), SITE(147869))}; invoke(t234505, NM(1737), SITE(147870), t234506, uint32_t(1)); }); });
{
double cover3_97432 = (1.0 - (0.9 * num(({ const Value t234507[] = {Value(((num(tar__97362) * 1.4) - 0.2))}; call(G.clamp4_255, undefined, t234507, uint32_t(1)); }))));
if ((cover3_97432 > 0.1)) {
{
(void)({ const Value t234508 = g_97328; ({ const Value t234509[] = {get(g_97328, NM(3432), SITE(147871)), get(g_97328, NM(3433), SITE(147872)), get(g_97328, NM(3326), SITE(147873)), get(g_97328, NM(3324), SITE(147874))}; invoke(t234508, NM(3327), SITE(147875), t234509, uint32_t(4)); }); });
(void)({ const Value t234510 = g_97328; ({ const Value t234511[] = {Value(false)}; invoke(t234510, NM(1738), SITE(147876), t234511, uint32_t(1)); }); });
(void)({ const Value t234512 = g_97328; ({ const Value t234513[] = {get(g_97328, NM(1893), SITE(147877))}; invoke(t234512, NM(1737), SITE(147878), t234513, uint32_t(1)); }); });
(void)({ const Value t234514 = g_97328; ({ const Value t234515[] = {Value((-1.0)), Value((-2.0))}; invoke(t234514, NM(1894), SITE(147879), t234515, uint32_t(2)); }); });
double run9_97433 = (num(({ const Value t234516 = get(st4_97322, NM(187), SITE(147880)); truthy(t234516) ? t234516 : Value(0.0); })) * 0.01);
(void)({ const Value t234517 = gl_97327; ({ const Value t234518[] = {TX(2683), made(SHAPE(2230), {listed({Value((1.0 / (num(f3_97355) * num(dpr2_97367)))), Value((std::sin(num(get(me_97340, NM(125), SITE(147881)))) * run9_97433)), Value(((-std::cos(num(get(me_97340, NM(125), SITE(147882))))) * run9_97433)), Value((3.912 / Jmax(30.0, num(visible_97363))))}), Value(cover3_97432)})}; invoke(t234517, NM(639), SITE(147883), t234518, uint32_t(2)); }); });
for (Walk t234519(near13_97383); t234519.next();) { Value q2_97434 = t234519.now();
if (truthy(({ const Value t234521 = get(q2_97434, NM(2461), SITE(147884)); !truthy(t234521) ? t234521 : Value(({ Value t234520 = get(q2_97434, NM(78), SITE(147885)); less(t234520, add(s2_97326, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t234522 = gl_97327; ({ const Value t234523[] = {TX(405), f16526(q2_97434, ex_97350, ey_97351, ez_97352)}; invoke(t234522, NM(199), SITE(147886), t234523, uint32_t(2)); }); });
(void)({ const Value t234524 = gl_97327; ({ const Value t234525[] = {get(q2_97434, NM(2461), SITE(147887))}; invoke(t234524, NM(333), SITE(147888), t234525, uint32_t(1)); }); });
}
}
}
if (truthy(get(st4_97322, NM(1887), SITE(147889)))) {
(void)({ const Value t234526 = self; ({ const Value t234527[] = {TX(2634), Value(function(w16533, "", 0, {st4_97322, s2_97326, back5_97338, wet__97364, self}, 2))}; invoke(t234526, NM(327), SITE(147890), t234527, uint32_t(2)); }); });
}
(void)({ const Value t234528 = g_97328; ({ const Value t234529[] = {get(g_97328, NM(1893), SITE(147891))}; invoke(t234528, NM(1896), SITE(147892), t234529, uint32_t(1)); }); });
(void)({ const Value t234530 = g_97328; ({ const Value t234531[] = {Value(true)}; invoke(t234530, NM(1738), SITE(147893), t234531, uint32_t(1)); }); });
(void)({ const Value t234532 = g_97328; ({ const Value t234533[] = {get(g_97328, NM(3324), SITE(147894)), get(g_97328, NM(3325), SITE(147895))}; invoke(t234532, NM(3370), SITE(147896), t234533, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234534 = self; ({ const Value t234535[] = {s2_97326}; invoke(t234534, NM(3435), SITE(147897), t234535, uint32_t(1)); }); });
if (less(wet__97364, Value(0.05), 1)) {
(void)({ const Value t234536 = self; ({ const Value t234537[] = {TX(2237), Value(function(w16534, "", 0, {s2_97326, back5_97338, here3_97359, open__97360, L3_97358, self}, 2))}; invoke(t234536, NM(327), SITE(147898), t234537, uint32_t(2)); }); });
} else {
(void)({ const Value t234538 = null; set(self, NM(1892), t234538, SITE(147899)); t234538; });
}
(void)({ const Value t234540 = ({ const Value t234539 = get(st4_97322, NM(187), SITE(147900)); truthy(t234539) ? t234539 : Value(0.0); }); set(self, NM(511), t234540, SITE(147901)); t234540; });
if (truthy(get(W9_97330, NM(122), SITE(147902)))) {
{
(void)f4540(self, st4_97322);
(void)({ const Value t234541 = self; ({ const Value t234542[] = {TX(13628), Value(function(w16535, "", 0, {st4_97322, self}, 2))}; invoke(t234541, NM(327), SITE(147903), t234542, uint32_t(2)); }); });
(void)({ const Value t234543 = self; ({ const Value t234544[] = {TX(13629), Value(function(w16536, "", 0, {st4_97322, self}, 2))}; invoke(t234543, NM(327), SITE(147904), t234544, uint32_t(2)); }); });
(void)f4545(self, st4_97322);
}
}
for (Walk t234545(({ const Value t234547 = get(st4_97322, NM(3436), SITE(147905)); truthy(t234547) ? t234547 : Value(array()); })); t234545.next();) { const Value t234546 = listOf(t234545.now()); Value w2_97435 = element(t234546, 0.0); Value q2_97436 = element(t234546, 1.0);
(void)({ const Value t234548 = w2_97435; ({ const Value t234549[] = {self, q2_97436, L3_97358, Value((((num(s2_97326) - num(get(q2_97436, NM(54), SITE(147906)))) - num(back5_97338)) - 3.0))}; invoke(t234548, NM(1053), SITE(147907), t234549, uint32_t(4)); }); });
}
(void)({ const Value t234550 = self; ({ const Value t234551[] = {near13_97383, (truthy(buried_97381) ? Value(array()) : ({ const Value t234554 = ({ Arr* t234552 = array(1); spread(t234552, ({ const Value t234553 = get(sc_97365, NM(362), SITE(147908)); invoke(t234553, NM(1329), SITE(147909), nullptr, uint32_t(0)); })); Value{t234552}; }); ({ const Value t234555[] = {Value(function(w16537, "", 1, {s2_97326}, 2))}; invoke(t234554, NM(53), SITE(147910), t234555, uint32_t(1)); }); })), K_97357, L3_97358, lit7_97366, O2_97382, Value((G.SEE2_3930 * 0.98)), get(self, NM(350), SITE(147911))}; invoke(t234550, NM(1017), SITE(147912), t234551, uint32_t(8)); }); });
if (truthy(get(st4_97322, NM(832), SITE(147913)))) {
(void)({ const Value t234556 = self; ({ const Value t234557[] = {TX(13630), Value(function(w16538, "", 0, {K_97357, L3_97358, self}, 2))}; invoke(t234556, NM(327), SITE(147914), t234557, uint32_t(2)); }); });
}
for (Walk t234558(({ const Value t234560 = get(st4_97322, NM(3436), SITE(147915)); truthy(t234560) ? t234560 : Value(array()); })); t234558.next();) { const Value t234559 = listOf(t234558.now()); Value w2_97438 = element(t234559, 0.0); Value q2_97439 = element(t234559, 1.0);
(void)({ const Value t234561 = w2_97438; ({ const Value t234562[] = {self, q2_97439}; invoke(t234561, NM(3026), SITE(147916), t234562, uint32_t(2)); }); });
}
(void)({ const Value t234563 = g_97328; ({ const Value t234564[] = {get(g_97328, NM(1736), SITE(147917))}; invoke(t234563, NM(1737), SITE(147918), t234564, uint32_t(1)); }); });
(void)({ const Value t234565 = get(K_97357, NM(154), SITE(147919)); set(self, NM(3437), t234565, SITE(147920)); t234565; });
(void)({ const Value t234566 = Value(array()); set(self, NM(489), t234566, SITE(147921)); t234566; });
{
Value on13_97440 = ({ const Value t234567[] = {get(L3_97358, NM(223), SITE(147922)), Value(0.25), Value(0.6)}; call(G.ease_258, undefined, t234567, uint32_t(3)); });
if (less(on13_97440, Value(0.02), 1)) {
{
for (Walk t234568(near13_97383); t234568.next();) { Value q2_97441 = t234568.now();
if (((num(get(q2_97441, NM(78), SITE(147923))) - num(s2_97326)) < 260.0)) {
{
for (Walk t234569(get(q2_97441, NM(287), SITE(147924))); t234569.next();) { Value l_97442 = t234569.now();
if (truthy(get(l_97442, NM(1727), SITE(147925)))) {
(void)({ const Value t234570 = get(self, NM(489), SITE(147926)); ({ const Value t234571[] = {listed({Value((num(({ Value t234572 = element(get(l_97442, NM(253), SITE(147927)), 0.0); add(t234572, get(q2_97441, NM(7), SITE(147928))); })) - num(ex_97350))), Value((num(({ Value t234573 = element(get(l_97442, NM(253), SITE(147929)), 1.0); add(t234573, get(q2_97441, NM(8), SITE(147930))); })) - num(ey_97351))), Value((num(({ Value t234574 = element(get(l_97442, NM(253), SITE(147931)), 2.0); add(t234574, get(q2_97441, NM(138), SITE(147932))); })) - num(ez_97352))), Value(({ double t234576 = (num(on13_97440) * Jmin(1.0, (num(get(l_97442, NM(125), SITE(147933))) / 0.7))); (t234576 * num(({ const Value t234575 = get(l_97442, NM(163), SITE(147934)); !t234575.none() ? t234575 : Value(1.0); }))); })), get(l_97442, NM(159), SITE(147935))})}; invoke(t234570, NM(2), SITE(147936), t234571, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t234577 = self; ({ const Value t234578[] = {s2_97326, K_97357}; invoke(t234577, NM(2273), SITE(147937), t234578, uint32_t(2)); }); });
if (truthy(get(st4_97322, NM(1077), SITE(147938)))) {
{
Value q2_97443 = ({ const Value t234579 = T5_97329; ({ const Value t234580[] = {s2_97326, Value(object())}; invoke(t234579, NM(54), SITE(147939), t234580, uint32_t(2)); }); });
(void)({ const Value t234581 = self; ({ const Value t234582[] = {get(get(st4_97322, NM(1077), SITE(147940)), NM(580), SITE(147941)), listed({({ Value t234583 = get(q2_97443, NM(7), SITE(147942)); add(t234583, Value((std::cos(num(get(q2_97443, NM(125), SITE(147943)))) * num(side7_97339)))); }), get(q2_97443, NM(8), SITE(147944)), ({ Value t234584 = get(q2_97443, NM(138), SITE(147945)); add(t234584, Value((std::sin(num(get(q2_97443, NM(125), SITE(147946)))) * num(side7_97339)))); })}), ({ Value t234586 = get(q2_97443, NM(125), SITE(147947)); add(t234586, ({ const Value t234585 = get(get(st4_97322, NM(1077), SITE(147948)), NM(125), SITE(147949)); truthy(t234585) ? t234585 : Value(0.0); })); }), Value(std::atan(gr_97344)), Value(0.0), listed({get(K_97357, NM(1347), SITE(147950)), ({ const Value t234587 = get(get(st4_97322, NM(1077), SITE(147951)), NM(578), SITE(147952)); truthy(t234587) ? t234587 : Value(0.0); }), get(K_97357, NM(1347), SITE(147953))}), K_97357, L3_97358}; invoke(t234581, NM(6), SITE(147954), t234582, uint32_t(8)); }); });
}
}
(void)({ const Value t234588 = gl_97327; ({ const Value t234589[] = {TX(2507), made(SHAPE(659), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3930 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t234588, NM(639), SITE(147955), t234589, uint32_t(2)); }); });

bool glowing_97388 = less(get(L3_97358, NM(223), SITE(147956)), Value(0.03), 1);
if (!truthy(buried_97381)) {
{
(void)f16541(Value(function(w16542, "", 1, {gl_97327, sc_97365, s2_97326, eye4_97348, lit7_97366, self}, 2)), glowing_97388, g_97328);
(void)({ const Value t234590 = gl_97327; ({ const Value t234591[] = {TX(603), listed({Value(0.0), Value(0.0)})}; invoke(t234590, NM(199), SITE(147957), t234591, uint32_t(2)); }); });
}
}
(void)({ const Value t234592 = gl_97327; ({ const Value t234593[] = {TX(3085), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234592, NM(199), SITE(147958), t234593, uint32_t(2)); }); });
double thick_97390 = ((equal(get(get(get(self, NM(4), SITE(147959)), NM(79), SITE(147960)), NM(50), SITE(147961)), TX(146)) || equal(get(get(get(self, NM(4), SITE(147962)), NM(79), SITE(147963)), NM(50), SITE(147964)), TX(79))) ? 1.5 : 1.0);
(void)({ const Value t234594 = gl_97327; ({ const Value t234595[] = {TX(13581), listed({Value(thick_97390), Value(0.25), Value((G.TREES3_3934 * 0.96)), Value(((thick_97390 > 1.0) ? 3.0 : 0.0))})}; invoke(t234594, NM(199), SITE(147965), t234595, uint32_t(2)); }); });
if (truthy(get(sc_97365, NM(2703), SITE(147966)))) {
{
(void)({ const Value t234596 = gl_97327; ({ const Value t234597[] = {({ const Value t234598 = get(sc_97365, NM(1354), SITE(147967)); ({ const Value t234599[] = {get(sc_97365, NM(2703), SITE(147968))}; invoke(t234598, NM(196), SITE(147969), t234599, uint32_t(1)); }); })}; invoke(t234596, NM(959), SITE(147970), t234597, uint32_t(1)); }); });
for (Walk t234600(wood4_97386); t234600.next();) { Value q2_97454 = t234600.now();
{
(void)({ const Value t234601 = g_97328; ({ const Value t234602[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_97454, NM(78), SITE(147971))) - num(s2_97326)) < 160.0))}; invoke(t234601, NM(3438), SITE(147972), t234602, uint32_t(4)); }); });
(void)({ const Value t234603 = gl_97327; ({ const Value t234604[] = {TX(405), f16526(q2_97454, ex_97350, ey_97351, ez_97352)}; invoke(t234603, NM(199), SITE(147973), t234604, uint32_t(2)); }); });
Value few2_97455 = ({ const Value t234605 = get(q2_97454, NM(936), SITE(147974)); truthy(t234605) ? t234605 : Value(0.0); });
if (truthy(({ const Value t234607 = few2_97455; !truthy(t234607) ? t234607 : Value((({ double t234606 = (num(get(q2_97454, NM(7), SITE(147975))) - num(ex_97350)); Jhypot(t234606, (num(get(q2_97454, NM(138), SITE(147976))) - num(ez_97352))); }) > 880.0)); }))) {
(void)({ const Value t234608 = gl_97327; ({ const Value t234609[] = {get(q2_97454, NM(249), SITE(147977)), Value(0.0), few2_97455}; invoke(t234608, NM(333), SITE(147978), t234609, uint32_t(3)); }); });
} else {
(void)({ const Value t234610 = gl_97327; ({ const Value t234611[] = {get(q2_97454, NM(249), SITE(147979)), few2_97455, Value((num(get(get(q2_97454, NM(249), SITE(147980)), NM(145), SITE(147981))) - num(few2_97455)))}; invoke(t234610, NM(333), SITE(147982), t234611, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234612 = g_97328; ({ const Value t234613[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234612, NM(3438), SITE(147983), t234613, uint32_t(4)); }); });
}
}
(void)({ Value t234615; t234615 = ({ const Value t234616 = get(self, NM(350), SITE(147984)); if (t234616.none()) goto L234614; ({ const Value t234617[] = {near13_97383, wide4_97384, O2_97382}; invoke(t234616, NM(362), SITE(147985), t234617, uint32_t(3)); }); }); L234614: t234615; });
if (truthy(get(self, NM(350), SITE(147986)))) {
{
(void)({ const Value t234618 = gl_97327; ({ const Value t234619[] = {TX(2507)}; invoke(t234618, NM(639), SITE(147987), t234619, uint32_t(1)); }); });
(void)({ const Value t234620 = gl_97327; ({ const Value t234621[] = {TX(13581), listed({Value(0.0), Value(0.0), Value((G.SEE2_3930 * 0.98)), Value(0.0)})}; invoke(t234620, NM(199), SITE(147988), t234621, uint32_t(2)); }); });
}
}
(void)f16541(Value(function(w16545, "", 1, {gl_97327, near13_97383, s2_97326, f3_97355, O2_97382, lit7_97366, ex_97350, ey_97351, ez_97352}, 2)), glowing_97388, g_97328);
(void)({ const Value t234622 = gl_97327; ({ const Value t234623[] = {TX(13581), listed({Value(0.0), Value(0.0), Value((G.SEE2_3930 * 0.98)), Value(0.0)})}; invoke(t234622, NM(199), SITE(147989), t234623, uint32_t(2)); }); });
(void)({ Value t234625; t234625 = ({ const Value t234626 = get(self, NM(350), SITE(147990)); if (t234626.none()) goto L234624; ({ const Value t234627[] = {near13_97383, wide4_97384, O2_97382}; invoke(t234626, NM(3439), SITE(147991), t234627, uint32_t(3)); }); }); L234624: t234625; });
(void)({ const Value t234628 = gl_97327; ({ const Value t234629[] = {TX(2507)}; invoke(t234628, NM(639), SITE(147992), t234629, uint32_t(1)); }); });
if (truthy(({ const Value t234630 = get(st4_97322, NM(832), SITE(147993)); !truthy(t234630) ? t234630 : Value(!truthy(get(W9_97330, NM(122), SITE(147994)))); }))) {
{
(void)({ const Value t234631 = gl_97327; ({ const Value t234632[] = {TX(3085), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234631, NM(199), SITE(147995), t234632, uint32_t(2)); }); });
Value yard4_97461 = ({ const Value t234635 = ({ const Value t234633 = self; ({ const Value t234634[] = {TX(2931), Value(function(w16547, "", 0, {K_97357, st4_97322, s2_97326, self}, 2))}; invoke(t234633, NM(327), SITE(147996), t234634, uint32_t(2)); }); }); truthy(t234635) ? t234635 : Value(array()); }); Value alive2_97462 = ({ const Value t234638 = ({ const Value t234636 = self; ({ const Value t234637[] = {TX(4165), Value(function(w16548, "", 0, {K_97357, st4_97322, s2_97326, self}, 2))}; invoke(t234636, NM(327), SITE(147997), t234637, uint32_t(2)); }); }); truthy(t234638) ? t234638 : Value(array()); });
(void)({ const Value t234639 = self; ({ const Value t234640[] = {TX(1949), Value(function(w16549, "", 0, {K_97357, s2_97326, yard4_97461, alive2_97462, self}, 2))}; invoke(t234639, NM(327), SITE(147998), t234640, uint32_t(2)); }); });
(void)({ const Value t234641 = self; ({ const Value t234642[] = {TX(1907), Value(function(w16550, "", 0, {K_97357, st4_97322, s2_97326, self}, 2))}; invoke(t234641, NM(327), SITE(147999), t234642, uint32_t(2)); }); });
(void)({ const Value t234643 = self; ({ const Value t234644[] = {TX(13631), Value(function(w16551, "", 0, {st4_97322, lit7_97366, self}, 2))}; invoke(t234643, NM(327), SITE(148000), t234644, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t234648 = get(st4_97322, NM(832), SITE(148001)); !truthy(t234648) ? t234648 : ({ Value t234646; t234646 = ({ const Value t234647 = get(st4_97322, NM(122), SITE(148002)); if (t234647.none()) goto L234645; get(t234647, NM(1078), SITE(148003)); }); L234645: t234646; }); }))) {
{
(void)({ const Value t234649 = gl_97327; ({ const Value t234650[] = {TX(3085), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t234649, NM(199), SITE(148004), t234650, uint32_t(2)); }); });
(void)({ const Value t234651 = self; ({ const Value t234652[] = {TX(13632), Value(function(w16552, "", 0, {st4_97322, K_97357, L3_97358, self}, 2))}; invoke(t234651, NM(327), SITE(148005), t234652, uint32_t(2)); }); });
(void)({ const Value t234653 = self; ({ const Value t234654[] = {TX(1171), Value(function(w16553, "", 0, {st4_97322, self}, 2))}; invoke(t234653, NM(327), SITE(148006), t234654, uint32_t(2)); }); });
}
}
Value fwd_97391 = listed({Value(std::sin(num(get(me_97340, NM(125), SITE(148007))))), Value(0.0), Value((-std::cos(num(get(me_97340, NM(125), SITE(148008))))))}); Value rgt_97392 = listed({Value(std::cos(num(get(me_97340, NM(125), SITE(148009))))), Value(0.0), Value(std::sin(num(get(me_97340, NM(125), SITE(148010)))))}); double gust2_97393 = (truthy(get(here3_97359, NM(481), SITE(148012))) ? 0.0 : (truthy(get(here3_97359, NM(278), SITE(148011))) ? 0.5 : 1.0)); Value wind_97394 = ({ const Value t234655 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t234656[] = {Value(function(w16554, "", 1, {Value(gust2_97393), here3_97359, fwd_97391, rgt_97392}, 2))}; invoke(t234655, NM(16), SITE(148013), t234656, uint32_t(1)); }); }); Value v_97395 = ({ const Value t234657 = get(st4_97322, NM(187), SITE(148014)); truthy(t234657) ? t234657 : Value(0.0); });
(void)({ const Value t234658 = gl_97327; ({ const Value t234659[] = {TX(257), made(SHAPE(2231), {Value(0.0), Value(150.0), ({ const Value t234660 = wind_97394; ({ const Value t234661[] = {Value(function(w16555, "", 1, {}, 2))}; invoke(t234660, NM(16), SITE(148015), t234661, uint32_t(1)); }); })})}; invoke(t234658, NM(639), SITE(148016), t234659, uint32_t(2)); }); });
for (Walk t234662(near13_97383); t234662.next();) { Value q2_97465 = t234662.now();
if (truthy(({ const Value t234664 = get(q2_97465, NM(873), SITE(148017)); !truthy(t234664) ? t234664 : Value(({ Value t234663 = get(q2_97465, NM(78), SITE(148018)); less(t234663, add(s2_97326, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t234665 = gl_97327; ({ const Value t234666[] = {get(q2_97465, NM(3356), SITE(148019))}; invoke(t234665, NM(959), SITE(148020), t234666, uint32_t(1)); }); });
(void)({ const Value t234667 = gl_97327; ({ const Value t234668[] = {TX(405), f16526(q2_97465, ex_97350, ey_97351, ez_97352)}; invoke(t234667, NM(199), SITE(148021), t234668, uint32_t(2)); }); });
(void)({ const Value t234669 = gl_97327; ({ const Value t234670[] = {get(q2_97465, NM(873), SITE(148022))}; invoke(t234669, NM(333), SITE(148023), t234670, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_97330, NM(122), SITE(148024)))) {
{
(void)({ const Value t234671 = gl_97327; ({ const Value t234672[] = {TX(2570), made(SHAPE(2232), {Value(0.0), ({ const Value t234676 = ({ Value t234674; t234674 = ({ const Value t234675 = get(st4_97322, NM(122), SITE(148025)); if (t234675.none()) goto L234673; get(t234675, NM(1143), SITE(148026)); }); L234673: t234674; }); !t234676.none() ? t234676 : Value(0.2); })})}; invoke(t234671, NM(639), SITE(148027), t234672, uint32_t(2)); }); });
for (Walk t234677(near13_97383); t234677.next();) { Value q2_97466 = t234677.now();
if (truthy(({ const Value t234678 = get(q2_97466, NM(1489), SITE(148028)); !truthy(t234678) ? t234678 : get(q2_97466, NM(3357), SITE(148029)); }))) {
{
(void)({ const Value t234679 = gl_97327; ({ const Value t234680[] = {get(q2_97466, NM(3357), SITE(148030))}; invoke(t234679, NM(959), SITE(148031), t234680, uint32_t(1)); }); });
(void)({ const Value t234681 = gl_97327; ({ const Value t234682[] = {TX(405), f16526(q2_97466, ex_97350, ey_97351, ez_97352)}; invoke(t234681, NM(199), SITE(148032), t234682, uint32_t(2)); }); });
(void)({ const Value t234683 = gl_97327; ({ const Value t234684[] = {get(q2_97466, NM(1489), SITE(148033))}; invoke(t234683, NM(333), SITE(148034), t234684, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t234685 = get(st4_97322, NM(832), SITE(148035)); !truthy(t234685) ? t234685 : Value(!truthy(get(st4_97322, NM(529), SITE(148036)))); }))) {
(void)({ const Value t234686 = self; ({ const Value t234687[] = {K_97357, L3_97358, st4_97322, s2_97326, side7_97339, wind_97394, time_97331}; invoke(t234686, NM(3440), SITE(148037), t234687, uint32_t(7)); }); });
}
double px3_97396 = (1.0 / (num(f3_97355) * num(dpr2_97367)));
(void)({ const Value t234688 = get(self, NM(1721), SITE(148038)); ({ const Value t234689[] = {self, K_97357, L3_97358, made(SHAPE(2233), {eye4_97348, listed({Value((num(element(fwd_97391, 0.0)) * num(v_97395))), Value((num(v_97395) * gr_97344)), Value((num(element(fwd_97391, 2.0)) * num(v_97395)))}), wind_97394, dt_97332, Value(px3_97396), get(self, NM(1733), SITE(148039)), Value((num(add(get(me_97340, NM(8), SITE(148040)), Value(0.02))) - num(ey_97351))), Value(gr_97344), get(self, NM(3441), SITE(148041))})}; invoke(t234688, NM(333), SITE(148042), t234689, uint32_t(4)); }); });
(void)({ const Value t234690 = g_97328; ({ const Value t234691[] = {get(g_97328, NM(3367), SITE(148043))}; invoke(t234690, NM(1896), SITE(148044), t234691, uint32_t(1)); }); });
(void)({ const double t234692 = 0.0; set(self, NM(3413), Value(t234692), SITE(148045)); t234692; });
(void)({ const bool t234693 = !in__97336; set(self, NM(3403), Value(t234693), SITE(148046)); t234693; });
{
double k_97467 = (truthy(get(st4_97322, NM(832), SITE(148050))) ? ({ double t234699 = (truthy(({ Value t234697; t234697 = ({ const Value t234698 = get(W9_97330, NM(1810), SITE(148047)); if (t234698.none()) goto L234696; get(t234698, NM(278), SITE(148048)); }); L234696: t234697; })) ? (0.045 * num(({ const Value t234694[] = {v_97395, Value(9.0), Value(30.0)}; call(G.ease_258, undefined, t234694, uint32_t(3)); }))) : (0.17 * num(({ const Value t234695[] = {v_97395, Value(50.0), Value(90.0)}; call(G.ease_258, undefined, t234695, uint32_t(3)); })))); (t234699 * num(get(L3_97358, NM(223), SITE(148049)))); }) : 0.0);
(void)({ const double t234700 = k_97467; set(self, NM(409), Value(t234700), SITE(148051)); t234700; });
(void)({ const Value t234701 = ((k_97467 > 0.004) ? listed({Value(((num(element(fwd_97391, 0.0)) * num(v_97395)) * k_97467)), Value(((num(v_97395) * gr_97344) * k_97467)), Value(((num(element(fwd_97391, 2.0)) * num(v_97395)) * k_97467))}) : null); set(self, NM(865), t234701, SITE(148052)); t234701; });
}
(void)({ const Value t234702 = self; ({ const Value t234703[] = {near13_97383, K_97357, L3_97358, s2_97326, time_97331}; invoke(t234702, NM(73), SITE(148053), t234703, uint32_t(5)); }); });
(void)({ Value t234705; t234705 = ({ const Value t234706 = get(self, NM(350), SITE(148054)); if (t234706.none()) goto L234704; invoke(t234706, NM(1504), SITE(148055), nullptr, uint32_t(0)); }); L234704: t234705; });
if (truthy(get(W9_97330, NM(122), SITE(148056)))) {
(void)f4547(self, st4_97322);
}
for (Walk t234707(({ const Value t234709 = get(st4_97322, NM(3436), SITE(148057)); truthy(t234709) ? t234709 : Value(array()); })); t234707.next();) { const Value t234708 = listOf(t234707.now()); Value w2_97468 = element(t234708, 0.0); Value q2_97469 = element(t234708, 1.0);
(void)({ const Value t234710 = w2_97468; ({ const Value t234711[] = {self, q2_97469}; invoke(t234710, NM(3442), SITE(148058), t234711, uint32_t(2)); }); });
}
for (Walk t234712(({ const Value t234714 = get(get(self, NM(3394), SITE(148059)), NM(287), SITE(148060)); truthy(t234714) ? t234714 : Value(array()); })); t234712.next();) { const Value t234713 = listOf(t234712.now()); Value p_97470 = element(t234713, 0.0); Value c3_97471 = element(t234713, 1.0); Value a2_97472 = element(t234713, 2.0);
(void)({ const Value t234715 = self; ({ const Value t234716[] = {({ const Value t234717 = p_97470; ({ const Value t234718[] = {Value(function(w16556, "", 2, {self}, 2))}; invoke(t234717, NM(16), SITE(148061), t234718, uint32_t(1)); }); }), Value((1.1 + (({ Value t234719 = element(p_97470, 0.0); Jhypot(num(t234719), num(element(p_97470, 2.0))); }) * 0.006))), c3_97471, Value((num(a2_97472) * num(get(get(self, NM(3394), SITE(148062)), NM(223), SITE(148063)))))}; invoke(t234715, NM(867), SITE(148064), t234716, uint32_t(4)); }); });
}
if (truthy(get(st4_97322, NM(832), SITE(148065)))) {
(void)({ const Value t234720 = get(self, NM(1020), SITE(148066)); ({ const Value t234721[] = {self, K_97357, L3_97358, time_97331}; invoke(t234720, NM(239), SITE(148067), t234721, uint32_t(4)); }); });
}
(void)({ const Value t234722 = g_97328; ({ const Value t234723[] = {Value(false)}; invoke(t234722, NM(1738), SITE(148068), t234723, uint32_t(1)); }); });
(void)({ const Value t234724 = g_97328; ({ const Value t234725[] = {get(g_97328, NM(3324), SITE(148069)), get(g_97328, NM(3369), SITE(148070))}; invoke(t234724, NM(3370), SITE(148071), t234725, uint32_t(2)); }); });
(void)({ const Value t234726 = gl_97327; ({ const Value t234727[] = {TX(13583)}; invoke(t234726, NM(639), SITE(148072), t234727, uint32_t(1)); }); });
(void)({ const Value t234728 = g_97328; ({ const Value t234729[] = {element(get(get(get(get(gl_97327, NM(253), SITE(148073)), NM(239), SITE(148074)), NM(568), SITE(148075)), NM(54), SITE(148076)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t234728, NM(1739), SITE(148077), t234729, uint32_t(4)); }); });
(void)({ const Value t234730 = gl_97327; ({ const Value t234731[] = {TX(13583), get(self, NM(3410), SITE(148078)), get(self, NM(3413), SITE(148079))}; invoke(t234730, NM(832), SITE(148080), t234731, uint32_t(3)); }); });
(void)({ const Value t234732 = g_97328; ({ const Value t234733[] = {Value(true)}; invoke(t234732, NM(1738), SITE(148081), t234733, uint32_t(1)); }); });
(void)({ const Value t234734 = g_97328; ({ const Value t234735[] = {get(g_97328, NM(3324), SITE(148082)), get(g_97328, NM(3325), SITE(148083))}; invoke(t234734, NM(3370), SITE(148084), t234735, uint32_t(2)); }); });
(void)({ const Value t234736 = self; ({ const Value t234737[] = {gl_97327, g_97328, made(SHAPE(2234), {v_97395, f3_97355, w_97323, h4_97325, Value(yh_97374), Value(gr_97344), up6_97343, Value((num(get(me_97340, NM(125), SITE(148085))) - num(yaw_97356))), ({ const Value t234739 = ({ const bool t234738 = !cock_97334; !t234738 ? Value(t234738) : get(st4_97322, NM(832), SITE(148086)); }); !truthy(t234739) ? t234739 : get(get(self, NM(1020), SITE(148087)), NM(886), SITE(148088)); }), ({ const bool t234740 = hood_97335; !t234740 ? Value(t234740) : hd_97337->v; }), K_97357, L3_97358})}; invoke(t234736, NM(361), SITE(148089), t234737, uint32_t(3)); }); });
if (truthy(({ const Value t234745 = ({ const Value t234744 = ({ Value t234742; t234742 = ({ const Value t234743 = get(W9_97330, NM(1810), SITE(148090)); if (t234743.none()) goto L234741; get(t234743, NM(278), SITE(148091)); }); L234741: t234742; }); !truthy(t234744) ? t234744 : Value(in__97336); }); !truthy(t234745) ? t234745 : get(st4_97322, NM(832), SITE(148092)); }))) {
(void)({ const Value t234746 = self; ({ const Value t234747[] = {TX(8934), Value(function(w16557, "", 0, {gl_97327, g_97328, s2_97326, me_97340, Value(hood_97335), Value(reinterpret_cast<uint64_t>(hd_97337), 0), Value(cock_97334), off3_97347, f3_97355, h4_97325, self}, 2))}; invoke(t234746, NM(327), SITE(148093), t234747, uint32_t(2)); }); });
}
if (truthy(get(W9_97330, NM(122), SITE(148094)))) {
{
(void)f4564(self, st4_97322, lit7_97366);
if (!in__97336) {
(void)f4567(self, st4_97322, lit7_97366);
}
}
}
for (Walk t234748(({ const Value t234750 = get(st4_97322, NM(3436), SITE(148095)); truthy(t234750) ? t234750 : Value(array()); })); t234748.next();) { const Value t234749 = listOf(t234748.now()); Value w2_97475 = element(t234749, 0.0); Value q2_97476 = element(t234749, 1.0);
{
(void)({ const Value t234751 = w2_97475; ({ const Value t234752[] = {self, q2_97476, time_97331, Value(in__97336)}; invoke(t234751, NM(847), SITE(148096), t234752, uint32_t(4)); }); });
if (!cock_97334) {
(void)({ const Value t234753 = w2_97475; ({ const Value t234754[] = {self, q2_97476, lit7_97366}; invoke(t234753, NM(610), SITE(148097), t234754, uint32_t(3)); }); });
}
}
}
(void)({ const Value t234755 = g_97328; ({ const Value t234756[] = {null}; invoke(t234755, NM(3315), SITE(148098), t234756, uint32_t(1)); }); });
(void)({ Value t234758; t234758 = ({ const Value t234759 = g_97328; const Value t234760 = get(t234759, NM(3443), SITE(148099)); if (t234760.none()) goto L234757; ({ const Value t234761[] = {get(g_97328, NM(3309), SITE(148100)), listed({get(g_97328, NM(3444), SITE(148101)), get(g_97328, NM(3445), SITE(148102))})}; call(t234760, t234759, t234761, uint32_t(2)); }); }); L234757: t234758; });
(void)({ Value t234764 = get(self, NM(675), SITE(148105)); ({ const Value t234763 = add(({ const Value t234762 = get(get(self, NM(675), SITE(148103)), NM(1024), SITE(148104)); truthy(t234762) ? t234762 : Value(0.0); }), Value(1.0)); set(t234764, NM(1024), t234763, SITE(148106)); t234763; }); });
if (truthy(({ const Value t234765 = get(st4_97322, NM(304), SITE(148107)); truthy(t234765) ? t234765 : Value(less(get(st4_97322, NM(653), SITE(148108)), Value(0.001), 2)); }))) {
(void)({ const Value t234766 = g_97328; invoke(t234766, NM(2688), SITE(148109), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t234767 = c2_97320; invoke(t234767, NM(35), SITE(148110), nullptr, uint32_t(0)); });
if (({ Value t234768 = get(st4_97322, NM(653), SITE(148111)); !equal(t234768, ({ 0.0; undefined; })); })) {
(void)({ const Value t234769 = get(st4_97322, NM(653), SITE(148112)); set(c2_97320, NM(30), t234769, SITE(148113)); t234769; });
}
(void)({ const bool t234770 = true; set(c2_97320, NM(1193), Value(t234770), SITE(148114)); t234770; });
if (truthy(get(self, NM(12), SITE(148115)))) {
{
(void)({ const Value t234771 = c2_97320; ({ const Value t234772[] = {add(Value((2.0 * num(get(box10_97321, NM(7), SITE(148116))))), w_97323), Value(0.0)}; invoke(t234771, NM(200), SITE(148117), t234772, uint32_t(2)); }); });
(void)({ const Value t234773 = c2_97320; ({ const Value t234774[] = {Value((-1.0)), Value(1.0)}; invoke(t234773, NM(175), SITE(148118), t234774, uint32_t(2)); }); });
}
}
(void)({ const Value t234775 = c2_97320; ({ const Value t234776[] = {get(self, NM(675), SITE(148119)), get(box10_97321, NM(7), SITE(148120)), get(box10_97321, NM(8), SITE(148121)), w_97323, h4_97325}; invoke(t234775, NM(47), SITE(148122), t234776, uint32_t(5)); }); });
(void)({ const Value t234777 = c2_97320; invoke(t234777, NM(40), SITE(148123), nullptr, uint32_t(0)); });
}
}
Value mixc17_97397 = get(K_97357, NM(263), SITE(148124));
if ((cock_97334 && (!truthy(get(self, NM(596), SITE(148125))) || (Jmod(num(get(self, NM(145), SITE(148126))), 20.0) == 0.0)))) {
(void)({ const Value t234780 = ({ const Value t234778 = self; ({ const Value t234779[] = {K_97357, L3_97358, s2_97326, tar__97362, visible_97363}; invoke(t234778, NM(3446), SITE(148127), t234779, uint32_t(5)); }); }); set(self, NM(596), t234780, SITE(148128)); t234780; });
}
if (cock_97334) {
(void)({ Value t234782 = get(self, NM(596), SITE(148130)); ({ const Value t234781 = (truthy(get(st4_97322, NM(832), SITE(148129))) ? f5013(self, K_97357, s2_97326, st4_97322) : null); set(t234782, NM(832), t234781, SITE(148131)); t234781; }); });
}
return made(SHAPE(2235), {here3_97359, (cock_97334 ? get(self, NM(596), SITE(148132)) : null), get(K_97357, NM(357), SITE(148133)), Value((num(w_97323) / 2.0)), Value((num(h0_97324) * 0.8)), Value((num(f3_97355) / num(back5_97338))), Value(false), null, L3_97358, Value(({ Value t234783 = get(K_97357, NM(1347), SITE(148134)); Jmax(num(t234783), num(get(K_97357, NM(1407), SITE(148135)))); })), get(K_97357, NM(1406), SITE(148136)), Value(function(w16558, "tone", 1, {}, 2)), TX(384), f3_97355, Value(yh_97374), Value(hy2_97354), get(gl_97327, NM(2691), SITE(148137)), mixc17_97397});
}
// run 140570
Value w16566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97507 = c[0]; Value g_97508 = c[1]; const Value t234962 = c[2]; needObject(t234962); Value v_97509 = get(t234962, NM(187), SITE(148284)); Value f3_97510 = get(t234962, NM(201), SITE(148285)); Value w_97511 = get(t234962, NM(4), SITE(148286)); Value h4_97512 = get(t234962, NM(202), SITE(148287)); Value yh_97513 = get(t234962, NM(656), SITE(148288)); Value gr_97514 = get(t234962, NM(1717), SITE(148289)); Value up6_97515 = get(t234962, NM(679), SITE(148290)); Value dir_97516 = get(t234962, NM(144), SITE(148291)); Value chase_97517 = get(t234962, NM(2786), SITE(148292)); Value hood_97518 = get(t234962, NM(1314), SITE(148293)); Value K_97519 = get(t234962, NM(1029), SITE(148294)); Value L3_97520 = get(t234962, NM(191), SITE(148295)); 
double far7_97521 = ((std::fabs(num(v_97509)) * 0.024) * num(({ const Value t234963[] = {Value(std::fabs(num(v_97509))), Value(22.0), Value(72.0)}; call(G.ease_258, undefined, t234963, uint32_t(3)); })));
(void)({ const Value t234964 = g_97508; ({ const Value t234965[] = {get(g_97508, NM(3314), SITE(148296))}; invoke(t234964, NM(1896), SITE(148297), t234965, uint32_t(1)); }); });
if ((far7_97521 > 0.06)) {
{
{
(void)({ const Value t234966 = g_97508; ({ const Value t234967[] = {get(g_97508, NM(3314), SITE(148298))}; invoke(t234966, NM(1737), SITE(148299), t234967, uint32_t(1)); }); });
(void)({ const Value t234968 = g_97508; ({ const Value t234969[] = {get(g_97508, NM(3384), SITE(148300))}; invoke(t234968, NM(3385), SITE(148301), t234969, uint32_t(1)); }); });
(void)({ const Value t234970 = g_97508; ({ const Value t234971[] = {Value(false)}; invoke(t234970, NM(1738), SITE(148302), t234971, uint32_t(1)); }); });
(void)({ const Value t234972 = g_97508; ({ const Value t234973[] = {get(g_97508, NM(1736), SITE(148303))}; invoke(t234972, NM(1896), SITE(148304), t234973, uint32_t(1)); }); });
(void)({ const Value t234974 = g_97508; ({ const Value t234975[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t234974, NM(3438), SITE(148305), t234975, uint32_t(4)); }); });
(void)({ const Value t234976 = g_97508; ({ const Value t234977[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t234976, NM(3387), SITE(148306), t234977, uint32_t(4)); }); });
(void)({ const Value t234978 = g_97508; ({ const Value t234979[] = {get(g_97508, NM(3393), SITE(148307))}; invoke(t234978, NM(198), SITE(148308), t234979, uint32_t(1)); }); });
{ double n3_97524 = 1.0;
for (; (n3_97524 < 9.0); (n3_97524 = (n3_97524 + 1.0))) {
{
(void)({ const Value t234981 = gl_97507; ({ const Value t234982[] = {TX(13635), made(SHAPE(2237), {({ const Value t234983 = gl_97507; ({ const Value t234984[] = {Value((4.0 * Jpow(1.7, (n3_97524 - 1.0))))}; invoke(t234983, NM(158), SITE(148309), t234984, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_97524)))})}; invoke(t234981, NM(639), SITE(148310), t234982, uint32_t(2)); }); });
(void)({ const Value t234985 = g_97508; ({ const Value t234986[] = {get(get(gl_97507, NM(1660), SITE(148311)), NM(187), SITE(148312))}; invoke(t234985, NM(3315), SITE(148313), t234986, uint32_t(1)); }); });
(void)({ const Value t234987 = g_97508; ({ const Value t234988[] = {get(g_97508, NM(3316), SITE(148314)), Value(0.0), Value(4.0)}; invoke(t234987, NM(3317), SITE(148315), t234988, uint32_t(3)); }); });
}
} }
(void)({ const Value t234989 = g_97508; ({ const Value t234990[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234989, NM(3438), SITE(148316), t234990, uint32_t(4)); }); });
(void)({ const Value t234991 = g_97508; ({ const Value t234992[] = {Value(true)}; invoke(t234991, NM(1738), SITE(148317), t234992, uint32_t(1)); }); });
(void)({ const Value t234993 = g_97508; ({ const Value t234994[] = {get(g_97508, NM(3314), SITE(148318))}; invoke(t234993, NM(1896), SITE(148319), t234994, uint32_t(1)); }); });
}
Value pace5_97522 = ({ const Value t234995 = get(get(self, NM(1020), SITE(148320)), NM(203), SITE(148321)); ({ const Value t234996[] = {Value(function(w16567, "", 1, {v_97509}, 2))}; invoke(t234995, NM(53), SITE(148322), t234996, uint32_t(1)); }); });
if (truthy(chase_97517)) {
(void)({ const Value t234997 = pace5_97522; ({ const Value t234998[] = {chase_97517}; invoke(t234997, NM(2), SITE(148323), t234998, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_97522, SITE(148324)))) {
{
(void)({ const Value t234999 = g_97508; ({ const Value t235000[] = {get(g_97508, NM(3314), SITE(148325))}; invoke(t234999, NM(1737), SITE(148326), t235000, uint32_t(1)); }); });
(void)({ const Value t235001 = g_97508; ({ const Value t235002[] = {Value(false)}; invoke(t235001, NM(1738), SITE(148327), t235002, uint32_t(1)); }); });
(void)({ const Value t235003 = g_97508; ({ const Value t235004[] = {get(g_97508, NM(1736), SITE(148328))}; invoke(t235003, NM(1896), SITE(148329), t235004, uint32_t(1)); }); });
(void)({ const Value t235005 = g_97508; ({ const Value t235006[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235005, NM(3438), SITE(148330), t235006, uint32_t(4)); }); });
for (Walk t235007(pace5_97522); t235007.next();) { Value q2_97526 = t235007.now();
(void)({ const Value t235008 = self; ({ const Value t235009[] = {get(q2_97526, NM(253), SITE(148331)), listed({get(q2_97526, NM(7), SITE(148332)), get(q2_97526, NM(8), SITE(148333)), get(q2_97526, NM(138), SITE(148334))}), get(q2_97526, NM(125), SITE(148335)), get(q2_97526, NM(189), SITE(148336)), get(q2_97526, NM(564), SITE(148337)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97519, L3_97520, Value(2.0), get(q2_97526, NM(3163), SITE(148338)), get(q2_97526, NM(142), SITE(148339))}; invoke(t235008, NM(6), SITE(148340), t235009, uint32_t(11)); }); });
}
(void)({ const Value t235010 = g_97508; ({ const Value t235011[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235010, NM(3438), SITE(148341), t235011, uint32_t(4)); }); });
(void)({ const Value t235012 = g_97508; ({ const Value t235013[] = {Value(true)}; invoke(t235012, NM(1738), SITE(148342), t235013, uint32_t(1)); }); });
(void)({ const Value t235014 = g_97508; ({ const Value t235015[] = {get(g_97508, NM(3314), SITE(148343))}; invoke(t235014, NM(1896), SITE(148344), t235015, uint32_t(1)); }); });
}
}
Value t_97523 = ({ const Value t235016 = gl_97507; invoke(t235016, NM(3450), SITE(148345), nullptr, uint32_t(0)); });
(void)({ const Value t235017 = g_97508; ({ const Value t235018[] = {get(g_97508, NM(1736), SITE(148346))}; invoke(t235017, NM(1896), SITE(148347), t235018, uint32_t(1)); }); });
(void)({ const Value t235019 = gl_97507; ({ const Value t235020[] = {TX(6554), made(SHAPE(2238), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t235021[] = {dir_97516, Value((-0.6)), Value(0.6)}; call(G.clamp4_255, undefined, t235021, uint32_t(3)); }))) * num(f3_97510)) / num(w_97511)))), Value((1.0 - ((num(yh_97513) - (num(gr_97514) * num(f3_97510))) / num(h4_97512))))}), listed({Value(({ double t235022 = (far7_97521 * num(h4_97512)); (t235022 / (num(up6_97515) * num(f3_97510))); })), Value(({ double t235023 = (far7_97521 * num(w_97511)); (t235023 / (8.5 * num(f3_97510))); })), Value(0.3), Value(far7_97521)})})}; invoke(t235019, NM(639), SITE(148348), t235020, uint32_t(2)); }); });
(void)({ const Value t235024 = gl_97507; ({ const Value t235025[] = {t_97523}; invoke(t235024, NM(959), SITE(148349), t235025, uint32_t(1)); }); });
(void)({ const Value t235026 = gl_97507; ({ const Value t235027[] = {({ Obj* t235028 = object(2); copyInto(t235028, get(gl_97507, NM(1660), SITE(148350))); t235028->put(NM(145), Value(0.0)); Value{t235028}; }), Value(0.0), Value(0.0)}; invoke(t235026, NM(333), SITE(148351), t235027, uint32_t(3)); }); });
(void)({ const Value t235029 = g_97508; ({ const Value t235030[] = {get(get(gl_97507, NM(1660), SITE(148352)), NM(187), SITE(148353))}; invoke(t235029, NM(3315), SITE(148354), t235030, uint32_t(1)); }); });
(void)({ const Value t235031 = g_97508; ({ const Value t235032[] = {get(g_97508, NM(3316), SITE(148355)), Value(0.0), Value(4.0)}; invoke(t235031, NM(3317), SITE(148356), t235032, uint32_t(3)); }); });
(void)({ const Value t235033 = g_97508; ({ const Value t235034[] = {get(g_97508, NM(1736), SITE(148357))}; invoke(t235033, NM(1737), SITE(148358), t235034, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t235035 = g_97508; ({ const Value t235036[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235035, NM(3438), SITE(148359), t235036, uint32_t(4)); }); });
(void)({ const Value t235037 = g_97508; ({ const Value t235038[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235037, NM(3387), SITE(148360), t235038, uint32_t(4)); }); });
(void)({ const Value t235039 = g_97508; ({ const Value t235040[] = {get(g_97508, NM(3393), SITE(148361))}; invoke(t235039, NM(198), SITE(148362), t235040, uint32_t(1)); }); });
(void)({ const Value t235041 = g_97508; ({ const Value t235042[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235041, NM(3438), SITE(148363), t235042, uint32_t(4)); }); });
if (truthy(({ const Value t235043 = hood_97518; !truthy(t235043) ? t235043 : Value(double(i32(num(get(self, NM(145), SITE(148364)))) & i32(1.0))); }))) {
(void)({ const Value t235044 = gl_97507; invoke(t235044, NM(3450), SITE(148365), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t235045 = g_97508; ({ const Value t235046[] = {get(g_97508, NM(3314), SITE(148366))}; invoke(t235045, NM(1737), SITE(148367), t235046, uint32_t(1)); }); });
return undefined;
}
// function 141037
Value w16615(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_97896 = c.fn->held_()[0];  const Value t235804 = listOf(c[0]); Value b_97898 = element(t235804, 0.0); Value h4_97899 = element(t235804, 1.0); 
return element(({ const Value t235805 = self; ({ const Value t235806[] = {b_97898, h4_97899, o_97896}; invoke(t235805, NM(54), SITE(148953), t235806, uint32_t(3)); }); }), 1.0);
}
// f 141040
Value w16616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97900 = c[0]; Value col_97901 = c[1]; Value t235807 = c[2]; if (t235807.undef()) t235807 = Value(1.0); Value a2_97902 = t235807; Value t235808 = c[3]; if (t235808.undef()) t235808 = Value(0.0); Value o_97903 = t235808; 
(void)({ const Value t235809 = get(self, NM(677), SITE(148954)); ({ const Value t235810[] = {({ const Value t235811 = self; ({ const Value t235812[] = {t_97900, Value(true), o_97903}; invoke(t235811, NM(247), SITE(148955), t235812, uint32_t(3)); }); }), col_97901, a2_97902}; invoke(t235809, NM(201), SITE(148956), t235810, uint32_t(3)); }); });
return undefined;
}
// door 141351
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98125 = c[0]; 
(void)({ const Value t236334 = D10_98125; ({ const Value t236335[] = {TX(13647), Value(0.4), TX(242), Value(0.7)}; invoke(t236334, NM(203), SITE(149247), t236335, uint32_t(4)); }); });
Value I2_98126 = TX(13662);
(void)({ const Value t236336 = D10_98125; ({ const Value t236337[] = {I2_98126, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t236336, NM(201), SITE(149248), t236337, uint32_t(2)); }); });
(void)({ const Value t236338 = D10_98125; ({ const Value t236339[] = {I2_98126, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.08)})})}; invoke(t236338, NM(265), SITE(149249), t236339, uint32_t(2)); }); });
(void)({ const Value t236340 = D10_98125; ({ const Value t236341[] = {I2_98126, Value(0.4), TX(242), Value(0.7)}; invoke(t236340, NM(48), SITE(149250), t236341, uint32_t(4)); }); });
(void)({ const Value t236342 = D10_98125; ({ const Value t236343[] = {({ const Value t236344 = D10_98125; ({ const Value t236345[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t236344, NM(112), SITE(149251), t236345, uint32_t(5)); }); }), TX(242)}; invoke(t236342, NM(201), SITE(149252), t236343, uint32_t(2)); }); });
(void)({ const Value t236346 = D10_98125; ({ const Value t236347[] = {({ const Value t236348 = D10_98125; ({ const Value t236349[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t236348, NM(112), SITE(149253), t236349, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(1.2)}; invoke(t236346, NM(201), SITE(149254), t236347, uint32_t(4)); }); });
(void)({ const Value t236350 = D10_98125; ({ const Value t236351[] = {TX(13663), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t236350, NM(201), SITE(149255), t236351, uint32_t(4)); }); });
(void)({ const Value t236352 = D10_98125; ({ const Value t236353[] = {TX(13664), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t236352, NM(203), SITE(149256), t236353, uint32_t(5)); }); });
(void)({ const Value t236354 = D10_98125; ({ const Value t236355[] = {({ const Value t236356 = D10_98125; ({ const Value t236357[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t236356, NM(112), SITE(149257), t236357, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t236354, NM(201), SITE(149258), t236355, uint32_t(4)); }); });
(void)({ const Value t236358[] = {D10_98125, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4537, undefined, t236358, uint32_t(4)); });
return undefined;
}
// sit 143973
Value w16874(const Call& c) { Globals& G = *now_; (void)c;     Value o_98943 = c[0]; Value u_98944 = c[1]; 
(void)({ const Value t239290[] = {o_98943, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t239291 = (9.0 * std::sin((num(u_98944) * 3.4))); (t239291 * ((less(u_98944, Value(0.5), 1) && less(u_98944, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13906), TX(13906)}; call(G.pose2_4651, undefined, t239290, uint32_t(6)); });
(void)({ const double t239292 = 0.62; put(o_98943, Value(3.0), Value(t239292)); t239292; });
(void)({ const double t239293 = G.AN_4631; put(o_98943, Value(4.0), Value(t239293)); t239293; });
(void)({ const double t239294 = (34.0 * G.D6_4609); put(o_98943, Value(5.0), Value(t239294)); t239294; });
(void)({ const double t239295 = 0.44; put(o_98943, Value(6.0), Value(t239295)); t239295; });
(void)({ const double t239296 = G.AN_4631; put(o_98943, Value(7.0), Value(t239296)); t239296; });
(void)({ const double t239297 = (6.0 * G.D6_4609); put(o_98943, Value(8.0), Value(t239297)); t239297; });
return undefined;
}
// plan 144020
Value w16878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98950 = c[0]; 
double d_98951 = ({ Value t239343 = ({ const Value t239342 = get(p_98950, NM(7), SITE(151054)); !t239342.none() ? t239342 : ({ Value t239341 = get(self, NM(7), SITE(151055)); add(t239341, get(p_98950, NM(1540), SITE(151056))); }); }); (num(t239343) - num(get(self, NM(7), SITE(151057)))); }); double f3_98952 = std::fabs(d_98951);
(void)({ const double t239344 = ((d_98951 < 0.0) ? (-1.0) : 1.0); set(p_98950, NM(144), Value(t239344), SITE(151058)); t239344; });
(void)({ const double t239345 = 0.26; set(p_98950, NM(253), Value(t239345), SITE(151059)); t239345; });
(void)({ const double t239346 = 0.0; set(p_98950, NM(968), Value(t239346), SITE(151060)); t239346; });
(void)({ const double t239347 = f3_98952; set(p_98950, NM(59), Value(t239347), SITE(151061)); t239347; });
if (truthy(get(p_98950, NM(361), SITE(151062)))) {
{
(void)({ const double t239348 = 1.0; set(p_98950, NM(503), Value(t239348), SITE(151063)); t239348; });
return undefined;
}
}
double n3_98953 = Jmax(1.0, std::ceil(((f3_98952 / (G.LONG8_4638 / 2.0)) - 0.12)));
(void)({ const double t239349 = Jmax(0.02, ((f3_98952 / n3_98953) * 2.0)); set(p_98950, NM(191), Value(t239349), SITE(151064)); t239349; });
(void)({ const double t239351 = ({ Value t239350 = get(p_98950, NM(191), SITE(151065)); (num(t239350) / G.LONG8_4638); }); set(p_98950, NM(503), Value(t239351), SITE(151066)); t239351; });
(void)({ const double t239355 = ({ double t239354 = (1.3 * std::sqrt(num(({ const Value t239352[] = {get(p_98950, NM(503), SITE(151067)), Value(0.3), Value(1.05)}; call(G.clamp19_4613, undefined, t239352, uint32_t(3)); })))); (t239354 * num(({ const Value t239353 = get(p_98950, NM(1063), SITE(151068)); truthy(t239353) ? t239353 : Value(1.0); }))); }); set(p_98950, NM(187), Value(t239355), SITE(151069)); t239355; });
(void)({ const double t239356 = n3_98953; set(p_98950, NM(670), Value(t239356), SITE(151070)); t239356; });
return undefined;
}
// walk3 144453
Value w16886(const Call& c) { (void)c;     Value x_99011 = c[0]; Value o_99012 = c[1]; 
return ({ Obj* t239510 = object(3); t239510->put(NM(958), TX(71)); t239510->put(NM(7), x_99011); copyInto(t239510, o_99012); Value{t239510}; });
}
// close3 147407
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t244063 = false; set(self, NM(2234), Value(t244063), SITE(155295)); t244063; });
(void)({ Value t244065; t244065 = ({ const Value t244066 = get(self, NM(1509), SITE(155296)); if (t244066.none()) goto L244064; invoke(t244066, NM(76), SITE(155297), nullptr, uint32_t(0)); }); L244064: t244065; });
(void)({ const Value t244067 = null; set(self, NM(1509), t244067, SITE(155298)); t244067; });
(void)({ const Value t244068 = null; set(self, NM(120), t244068, SITE(155299)); t244068; });
return undefined;
}
// body3 147453
Value f17120(Value i_100588, Value k_100589, Value year_100590, Value coat3_100591, Value id_100592) { Globals& G = *now_; 
Value A3_100593 = element(G.ART_1559, i_100588); double mid5_100594 = (num(({ Value t244171 = get(A3_100593, NM(575), SITE(155416)); add(t244171, get(A3_100593, NM(577), SITE(155417))); })) / 2.0); Value ax2_100595 = get(A3_100593, NM(624), SITE(155418));
return made(SHAPE(2308), {id_100592, k_100589, lengthOf(A3_100593, SITE(155419)), Value((equal(k_100589, TX(1327)) ? 0.5 : ((equal(k_100589, TX(1387)) || equal(k_100589, TX(3060))) ? 2.5 : (equal(k_100589, TX(3969)) ? 1.3 : 1.8)))), get(A3_100593, NM(42), SITE(155420)), Value((num(get(({ const Value t244172 = ax2_100595; ({ const Value t244173[] = {Value((-1.0))}; invoke(t244172, NM(54), SITE(155421), t244173, uint32_t(1)); }); }), NM(7), SITE(155422))) - mid5_100594)), Value((num(get(element(ax2_100595, 0.0), NM(7), SITE(155423))) - mid5_100594)), get(({ const Value t244174 = ax2_100595; ({ const Value t244175[] = {Value((-1.0))}; invoke(t244174, NM(54), SITE(155424), t244175, uint32_t(1)); }); }), NM(157), SITE(155425)), year_100590, coat3_100591});
}
// function 148184
Value w17187(const Call& c) { (void)c;   const Value id_100907 = c.fn->held_()[0];  Value p_100908 = c[0]; 
return Value(equal(get(p_100908, NM(50), SITE(156493)), id_100907));
}
// all5 148245
Value w17195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245355 = G.store4_4747; ({ const Value t245356[] = {TX(2795), Value(object())}; invoke(t245355, NM(196), SITE(156565), t245356, uint32_t(2)); }); });
}
// crossing 148813
Value w17264(const Call& c) { (void)c;     Value g_101118 = c[0]; Value finish2_101119 = c[1]; 
{ double k_101120 = 1.0;
for (; ({ double t245940 = k_101120; less(Value(t245940), lengthOf(g_101118, SITE(157196)), 0); }); (k_101120 = (k_101120 + 1.0))) {
if (less(element(g_101118, k_101120), finish2_101119, 3)) {
return Value((({ double t245943 = (k_101120 - 1.0); (t245943 + ({ double t245942 = (num(finish2_101119) - num(element(g_101118, (k_101120 - 1.0)))); (t245942 / ({ Value t245941 = element(g_101118, k_101120); (num(t245941) - num(element(g_101118, (k_101120 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// function 149716
Value w17352(const Call& c) { (void)c;     Value v_101382 = c[0]; 
(void)({ const Value t247207 = null; set(v_101382, NM(671), t247207, SITE(158395)); t247207; });
return undefined;
}
// function 149800
Value w17361(const Call& c) { (void)c;   Box* end_101406 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_101401 = c.fn->held_()[1]; const Value f3_101400 = c.fn->held_()[2]; const Value s2_101399 = c.fn->held_()[3];   
{ try {
(void)({ const Value t247286 = end_101406->v; invoke(t247286, NM(3661), SITE(158478), nullptr, uint32_t(0)); });
(void)({ const Value t247287 = g_101401; invoke(t247287, NM(3661), SITE(158479), nullptr, uint32_t(0)); });
(void)({ const Value t247288 = f3_101400; invoke(t247288, NM(3661), SITE(158480), nullptr, uint32_t(0)); });
(void)({ const Value t247289 = s2_101399; invoke(t247289, NM(3661), SITE(158481), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247285) { (void)t247285; 
} }
return undefined;
}
// function 149955
Value w17388(const Call& c) { (void)c;     Value e_101473 = c[0]; 
return Value((({ double t247577 = ({ Value t247574 = ({ Value t247572 = ({ Value t247568 = ({ const Value t247564 = e_101473; ({ const Value t247565[] = {TX(61)}; invoke(t247564, NM(54), SITE(158705), t247565, uint32_t(1)); }); }); add(t247568, Value((0.6 * num(({ const Value t247566 = e_101473; ({ const Value t247567[] = {Value(700.0)}; invoke(t247566, NM(217), SITE(158706), t247567, uint32_t(1)); }); }))))); }); add(t247572, Value(({ double t247571 = (0.4 * num(({ const Value t247569 = e_101473; ({ const Value t247570[] = {TX(1852)}; invoke(t247569, NM(54), SITE(158707), t247570, uint32_t(1)); }); }))); (t247571 * double(equal(get(e_101473, NM(79), SITE(158708)), TX(43)))); }))); }); (num(t247574) * ({ double t247573 = (num(get(e_101473, NM(3762), SITE(158709))) * 1.6); (t247573 + (0.5 * num(get(e_101473, NM(292), SITE(158710))))); })); }); (t247577 * num(({ const Value t247575 = e_101473; ({ const Value t247576[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t247575, NM(421), SITE(158711), t247576, uint32_t(3)); }); }))); }) * 0.8));
}
// function 149983
Value w17415(const Call& c) { Globals& G = *now_; (void)c;     Value e_101500 = c[0]; 
return Value((({ Value t247797 = ({ const Value t247794[] = {e_101500, TX(1995), TX(1996), TX(6858)}; call(G.at13_4799, undefined, t247794, uint32_t(4)); }); (num(t247797) * num(({ const Value t247795 = e_101500; ({ const Value t247796[] = {Value(0.0), Value(5.0)}; invoke(t247795, NM(404), SITE(158824), t247796, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149988
Value w17420(const Call& c) { Globals& G = *now_; (void)c;     Value e_101505 = c[0]; 
return Value(({ double t247846 = ({ double t247844 = ({ Value t247841 = ({ Value t247838 = ({ const Value t247834[] = {e_101505, TX(1997)}; call(G.at13_4799, undefined, t247834, uint32_t(2)); }); add(t247838, Value(({ Value t247837 = ({ const Value t247835[] = {e_101505, TX(1995)}; call(G.at13_4799, undefined, t247835, uint32_t(2)); }); (num(t247837) * (truthy(({ const Value t247836 = get(e_101505, NM(1654), SITE(158843)); truthy(t247836) ? t247836 : get(e_101505, NM(1361), SITE(158844)); })) ? 1.0 : 0.3)); }))); }); (num(t247841) * num(({ Value t247840 = ({ Value t247839 = get(e_101505, NM(351), SITE(158845)); add(t247839, Value((0.7 * num(get(e_101505, NM(3763), SITE(158846)))))); }); add(t247840, Value((truthy(get(e_101505, NM(1361), SITE(158848))) ? (0.3 * num(get(e_101505, NM(292), SITE(158847)))) : 0.0))); }))); }); (t247844 * num(({ const Value t247842 = e_101505; ({ const Value t247843[] = {Value(25.0), Value(190.0)}; invoke(t247842, NM(421), SITE(158849), t247843, uint32_t(2)); }); }))); }); (t247846 * num(({ const Value t247845[] = {get(e_101505, NM(134), SITE(158850)), Value(2.0), Value(8.0)}; call(G.up3_4797, undefined, t247845, uint32_t(3)); }))); }));
}
// function 150318
Value w17677(const Call& c) { (void)c;     Value e_101770 = c[0]; 
return Value((({ Value t249489 = ({ const Value t249485 = e_101770; ({ const Value t249486[] = {TX(8381), TX(214), TX(61), TX(3416)}; invoke(t249485, NM(54), SITE(159649), t249486, uint32_t(4)); }); }); (num(t249489) * num(({ const Value t249487 = e_101770; ({ const Value t249488[] = {Value(3.0), Value(9.0)}; invoke(t249487, NM(404), SITE(159650), t249488, uint32_t(2)); }); }))); }) * 1.1));
}
// do 150758
Value w17797(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(246), SITE(160607)))) {
return undefined;
}
(void)({ const Value t250707 = self; ({ const Value t250708[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t250707, NM(994), SITE(160608), t250708, uint32_t(3)); }); });
(void)({ const Value t250709 = self; ({ const Value t250710[] = {Value(1.5), Value(0.4)}; invoke(t250709, NM(1639), SITE(160609), t250710, uint32_t(2)); }); });
return undefined;
}
// function 151613
Value w17893(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102389 = c.fn->held_()[0];  Value x_102392 = c[0]; 
if (!truthy(x_102392)) {
(void)({ const Value t252079 = get(self, NM(3030), SITE(161914)); ({ const Value t252080[] = {id_102389}; invoke(t252079, NM(527), SITE(161915), t252080, uint32_t(1)); }); });
}
return x_102392;
}
// decode 151621
Value w17894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102393 = c[0]; 
Value c2_102394 = get(self, NM(2068), SITE(161916));
return ({ const Value t252085 = ({ const Value t252083 = ({ const Value t252081 = self; ({ const Value t252082[] = {id_102393}; invoke(t252081, NM(1244), SITE(161917), t252082, uint32_t(1)); }); }); ({ const Value t252084[] = {Value(function(w17895, "", 1, {c2_102394}, 2))}; invoke(t252083, NM(1255), SITE(161918), t252084, uint32_t(1)); }); }); ({ const Value t252086[] = {Value(function(w17897, "", 0, {}, 2))}; invoke(t252085, NM(2664), SITE(161919), t252086, uint32_t(1)); }); });
}
// function 152404
Value w17965(const Call& c) { (void)c;   const Value w_102733 = c.fn->held_()[0];  Value n3_102734 = c[0]; 
return glue({element(w_102733, 1.0), TX(129), element(w_102733, 2.0), TX(2884), n3_102734});
}
// function 152567
Value w18003(const Call& c) { (void)c;     Value e_102840 = c[0]; 
return ({ const Value t253529 = global(NM(2351), SITE(163254)); ({ const Value t253530[] = {TX(14309), e_102840}; invoke(t253529, NM(32), SITE(163255), t253530, uint32_t(2)); }); });
}
// function 153712
Value w18136(const Call& c) { (void)c;   const Value x_103362 = c.fn->held_()[0]; const double a2_103375 = num(c.fn->held_()[1]); const Value k_103364 = c.fn->held_()[2]; const double y_103376 = num(c.fn->held_()[3]); const double b_103377 = num(c.fn->held_()[4]); const double shake_103371 = num(c.fn->held_()[5]);   
(void)({ const Value t255141 = x_103362; invoke(t255141, NM(179), SITE(164590), nullptr, uint32_t(0)); });
(void)({ const Value t255142 = x_103362; ({ const Value t255143[] = {Value((a2_103375 - (0.17 * num(k_103364)))), Value(y_103376)}; invoke(t255142, NM(186), SITE(164591), t255143, uint32_t(2)); }); });
(void)({ const Value t255144 = x_103362; ({ const Value t255145[] = {Value((b_103377 + (0.1 * num(k_103364)))), Value(((y_103376 + (0.1 * num(k_103364))) + shake_103371)), Value(b_103377), Value((y_103376 - (0.1 * num(k_103364)))), Value(b_103377), Value((y_103376 - (0.75 * num(k_103364))))}; invoke(t255144, NM(243), SITE(164592), t255145, uint32_t(6)); }); });
(void)({ const Value t255146 = x_103362; ({ const Value t255147[] = {Value((b_103377 + (shake_103371 * 0.4))), Value((-9.0))}; invoke(t255146, NM(185), SITE(164593), t255147, uint32_t(2)); }); });
return undefined;
}
// rings 154104
Value w18157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t255715 = !equal(get(self, NM(1206), SITE(165061)), Value(false)); !t255715 ? Value(t255715) : get(self, NM(3872), SITE(165062)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// q2 154503
Value f18225(Value d_103884, Value L3_103831, Value S37_103836, Value lit7_103834, Value cover3_103844, Value snow2_103837, Value hz_103843, Value here3_103832) { Globals& G = *now_; 
Value p_103885 = ({ const Value t256585[] = {({ const Value t256586 = L3_103831; ({ const Value t256587[] = {get(S37_103836, NM(698), SITE(165802))}; invoke(t256586, NM(296), SITE(165803), t256587, uint32_t(1)); }); }), get(S37_103836, NM(698), SITE(165804)), Value((0.4 * num(lit7_103834)))}; call(G.mixc2_1876, undefined, t256585, uint32_t(3)); });
return ({ const Value t256588[] = {({ const Value t256589[] = {(less(cover3_103844, Value(0.02), 1) ? ({ const Value t256590[] = {p_103885, snow2_103837, Value((0.9 * num(cover3_103844)))}; call(G.mixc2_1876, undefined, t256590, uint32_t(3)); }) : p_103885), get(L3_103831, NM(302), SITE(165805)), f18221(d_103884, here3_103832)}; call(G.mixc2_1876, undefined, t256589, uint32_t(3)); })}; call(G.css2_1875, undefined, t256588, uint32_t(1)); });
}
// news 155699
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t258099 = ({ Value t258098 = get(get(self, NM(199), SITE(167333)), NM(436), SITE(167334)); equal(t258098, Value(G.LIVE2_1687)); }); !t258099 ? Value(t258099) : get(self, NM(2314), SITE(167335)); }))) {
{
Value w_104466 = get(self, NM(2314), SITE(167336));
(void)({ Value t258100 = get(w_104466, NM(969), SITE(167337)); f1840(t258100, Value(function(w18336, "", 1, {w_104466}, 2)), undefined, undefined); });
}
}
return undefined;
}
// rest3 155799
Value w18349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_104486 = get(self, NM(1509), SITE(167437));
(void)({ const Value t258177 = null; set(self, NM(1509), t258177, SITE(167438)); t258177; });
(void)({ Value t258179; t258179 = ({ const Value t258180 = r_104486; if (t258180.none()) goto L258178; invoke(t258180, NM(76), SITE(167439), nullptr, uint32_t(0)); }); L258178: t258179; });
return undefined;
}
// function 156481
Value w18422(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_104680 = c.fn->held_()[0]; const Value seen2_104735 = c.fn->held_()[1]; const Value L0_104734 = c.fn->held_()[2]; const Value l_104706 = c.fn->held_()[3]; const double y_104702 = num(c.fn->held_()[4]); const double e_104707 = num(c.fn->held_()[5]); const Value t_104679 = c.fn->held_()[6];   
(void)f7(x_104680, (num((truthy(seen2_104735) ? L0_104734 : l_104706)) - 12.0), (y_104702 - 18.0), Value((e_104707 + 12.0)), Value((y_104702 + 26.0)), MISSING);
if (!truthy(seen2_104735)) {
return ({ double t259657 = Jround(({ double t259656 = std::fabs(num(({ const Value t259655 = get(t_104679, NM(1904), SITE(169286)); truthy(t259655) ? t259655 : Value(0.0); }))); (t259656 * num(get(G.U_21, NM(163), SITE(169287)))); })); f6(x_104680, t_104679, t259657, get(G.U_21, NM(145), SITE(169288)), l_104706, (y_104702 + 16.0), undefined); });
}
Value X_104856 = add(({ const Value t259658 = get(self, NM(1509), SITE(169289)); ({ const Value t259659[] = {l_104706, Value((y_104702 - 50.0)), Value(e_104707), Value((y_104702 - 15.0))}; invoke(t259658, NM(498), SITE(169290), t259659, uint32_t(4)); }); }), Value(8.0)); Value P15_104857 = get(self, NM(210), SITE(169291));
if (truthy(({ const bool t259666 = ((num(add(X_104856, Value(G.BIG_60))) - 4.0) > e_104707); t259666 ? Value(t259666) : ({ const Value t259665 = ({ const Value t259663 = ({ const Value t259661 = P15_104857; !truthy(t259661) ? t259661 : Value(({ Value t259660 = get(P15_104857, NM(7), SITE(169292)); less(t259660, add(X_104856, Value(G.BIG_60)), 0); })); }); !truthy(t259663) ? t259663 : Value(less(({ Value t259662 = get(P15_104857, NM(7), SITE(169293)); add(t259662, get(P15_104857, NM(4), SITE(169294))); }), X_104856, 1)); }); !truthy(t259665) ? t259665 : Value(less(({ Value t259664 = get(P15_104857, NM(8), SITE(169295)); add(t259664, get(P15_104857, NM(202), SITE(169296))); }), Value((y_104702 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t259667 = (num(X_104856) - 10.0); f7(x_104680, t259667, (y_104702 - 52.0), add(add(X_104856, Value(G.BIG_60)), Value(6.0)), Value((y_104702 - 10.0)), MISSING); });
(void)({ double t259670 = Jround(({ double t259669 = std::fabs(num(({ const Value t259668 = get(t_104679, NM(1904), SITE(169297)); truthy(t259668) ? t259668 : Value(0.0); }))); (t259669 * num(get(G.U_21, NM(163), SITE(169298)))); })); f6(x_104680, t_104679, t259670, get(G.U_21, NM(145), SITE(169299)), X_104856, (y_104702 - 20.0), undefined); });
return undefined;
}
// wide_ 156582
Value f18438(Value q2_104918, Value x_104680) { 
return ({ double t259742 = (truthy(element(q2_104918, 4.0)) ? 16.0 : 0.0); add(Value(t259742), get(({ const Value t259740 = x_104680; ({ const Value t259741[] = {element(q2_104918, 1.0)}; invoke(t259740, NM(28), SITE(169343), t259741, uint32_t(1)); }); }), NM(29), SITE(169344))); });
}
// function 156617
Value w18444(const Call& c) { (void)c;   const double y_104702 = num(c.fn->held_()[0]); const double a2_104930 = num(c.fn->held_()[1]); const Value L0_104734 = c.fn->held_()[2]; const double e_104707 = num(c.fn->held_()[3]); const Value x_104680 = c.fn->held_()[4]; const Value at15_104905 = c.fn->held_()[5]; const Value soft9_104705 = c.fn->held_()[6]; const Value range3_104740 = c.fn->held_()[7]; Box* pour_104722 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_104723 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_104725 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value L3_104931 = c[0]; Value i2_104932 = c[1]; 
return f18437(((y_104702 - 46.0) + (num(i2_104932) * 16.0)), L3_104931, Value(a2_104930), L0_104734, e_104707, x_104680, at15_104905, soft9_104705, range3_104740, pour_104722, fuel2_104723, level2_104725);
}
// wave 156954
Value w18466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_105027 = c[0]; Value o_105028 = c[1]; Value d_105029 = c[2]; 
Value a2_105030 = element(B13_105027, o_105028); Value b_105031 = element(B13_105027, add(o_105028, Value((2.0 * num(d_105029))))); Value c2_105032 = element(B13_105027, add(o_105028, Value((4.0 * num(d_105029))))); Value e_105033 = element(B13_105027, add(o_105028, Value((6.0 * num(d_105029))))); Value f3_105034 = add(a2_105030, c2_105032); double g_105035 = (num(a2_105030) - num(c2_105032)); Value h4_105036 = add(b_105031, e_105033); double i_105037 = (((num(b_105031) - num(e_105033)) * 1.414213562) - num(h4_105036)); Value t0_105038 = add(f3_105034, h4_105036); double t3_105039 = (num(f3_105034) - num(h4_105036)); double t1_105040 = (g_105035 + i_105037); double t2_105041 = (g_105035 - i_105037);
Value p_105042 = element(B13_105027, add(o_105028, d_105029)); Value q2_105043 = element(B13_105027, add(o_105028, Value((3.0 * num(d_105029))))); Value r_105044 = element(B13_105027, add(o_105028, Value((5.0 * num(d_105029))))); Value s2_105045 = element(B13_105027, add(o_105028, Value((7.0 * num(d_105029))))); Value z13_105046 = add(r_105044, q2_105043); double z10_105047 = (num(r_105044) - num(q2_105043)); Value z11_105048 = add(p_105042, s2_105045); double z12_105049 = (num(p_105042) - num(s2_105045)); Value t7_105050 = add(z11_105048, z13_105046); double z5_105051 = ((z10_105047 + z12_105049) * 1.847759065); double t6_105052 = ((z5_105051 - (z10_105047 * 2.61312593)) - num(t7_105050)); double t5_105053 = (((num(z11_105048) - num(z13_105046)) * 1.414213562) - t6_105052); double t4_105054 = ((z5_105051 - (z12_105049 * 1.0823922)) - t5_105053);
(void)({ const Value t259995 = add(t0_105038, t7_105050); put(B13_105027, o_105028, t259995); t259995; });
(void)({ Value t259997 = add(o_105028, Value((7.0 * num(d_105029)))); ({ const double t259996 = (num(t0_105038) - num(t7_105050)); put(B13_105027, t259997, Value(t259996)); t259996; }); });
(void)({ const double t259998 = (t1_105040 + t6_105052); put(B13_105027, add(o_105028, d_105029), Value(t259998)); t259998; });
(void)({ const double t259999 = (t1_105040 - t6_105052); put(B13_105027, add(o_105028, Value((6.0 * num(d_105029)))), Value(t259999)); t259999; });
(void)({ const double t260000 = (t2_105041 + t5_105053); put(B13_105027, add(o_105028, Value((2.0 * num(d_105029)))), Value(t260000)); t260000; });
(void)({ const double t260001 = (t2_105041 - t5_105053); put(B13_105027, add(o_105028, Value((5.0 * num(d_105029)))), Value(t260001)); t260001; });
(void)({ const double t260002 = (t3_105039 + t4_105054); put(B13_105027, add(o_105028, Value((3.0 * num(d_105029)))), Value(t260002)); t260002; });
(void)({ const double t260003 = (t3_105039 - t4_105054); put(B13_105027, add(o_105028, Value((4.0 * num(d_105029)))), Value(t260003)); t260003; });
return undefined;
}
// mark 157152
Value w18498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260237 = get(self, NM(864), SITE(169752)); ({ const Value t260238[] = {Value(function(w18499, "", 2, {self}, 2))}; invoke(t260237, NM(21), SITE(169753), t260238, uint32_t(1)); }); });
(void)({ const Value t260241 = get(({ const Value t260239 = get(self, NM(349), SITE(169754)); ({ const Value t260240[] = {TX(14532)}; invoke(t260239, NM(2436), SITE(169755), t260240, uint32_t(1)); }); }), NM(18), SITE(169756)); ({ const Value t260242[] = {TX(3898), Value(({ Value t260243 = get(self, NM(1982), SITE(169757)); equal(t260243, Value((G.PAGES_4961 - 1.0))); }))}; invoke(t260241, NM(19), SITE(169758), t260242, uint32_t(2)); }); });
(void)({ const Value t260244 = self; invoke(t260244, NM(1230), SITE(169759), nullptr, uint32_t(0)); });
return undefined;
}
// function 158077
Value w18585(const Call& c) { (void)c;     Value n3_105483 = c[0]; Value x_105484 = c[1]; 
return add(n3_105483, get(x_105484, NM(2034), SITE(170602)));
}
// lines 158746
Value w18645(const Call& c) { (void)c;     Value x_105538 = c[0]; 
return listed({listed({TX(2), TX(14822)}), listed({TX(14823), (({ Value t261212 = get(get(get(x_105538, NM(78), SITE(170647)), NM(1990), SITE(170648)), NM(1002), SITE(170649)); less(t261212, get(get(get(x_105538, NM(78), SITE(170650)), NM(1990), SITE(170651)), NM(2084), SITE(170652)), 1); }) ? TX(14824) : TX(14825)), TX(14826)}), listed({TX(14827), TX(14828), TX(4838)}), listed({TX(14823), TX(14829), TX(14826)}), listed({TX(1493), TX(714)}), listed({TX(2), TX(14830)}), listed({TX(14827), TX(14831), TX(14832)}), listed({TX(1493), TX(14833)}), listed({TX(2), TX(14834)}), listed({TX(14823), TX(14835), TX(14836)})});
}
// ask 158856
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value x_105565 = c[0]; 
return listed({TX(14964), ({ Arr* t261231 = array(3); spread(t261231, (truthy(({ const Value t261233[] = {x_105565}; call(G.know_5006, undefined, t261233, uint32_t(1)); })) ? listed({listed({TX(3040), TX(14965), glue({({ const Value t261232[] = {G.FOOT3_5000}; call(G.cap2_5002, undefined, t261232, uint32_t(1)); }), TX(14966)})})}) : Value(array()))); t261231->push(listed({TX(3417), TX(14967), TX(14968)})); t261231->push(listed({TX(14842), TX(14969), TX(14970)})); Value{t261231}; })});
}
// lines 158900
Value w18688(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15047)}), listed({TX(2), TX(15048)})});
}
// lines 159187
Value w18775(const Call& c) { (void)c;     Value x_105659 = c[0]; 
return listed({listed({TX(2), TX(15350)}), listed({TX(2), TX(15351)}), listed({TX(2540), TX(15352), TX(15353)}), listed({TX(1493), TX(15354)}), listed({TX(2859), TX(15355), TX(15356)}), listed({TX(2), TX(15357)}), listed({TX(1493), TX(15358), TX(3192)}), listed({TX(2), TX(15359)}), listed({TX(1493), TX(15360)}), listed({TX(2), TX(15361)}), listed({TX(1493), TX(2245)}), listed({TX(2), TX(15362)}), listed({TX(3248), TX(15363), TX(15364)}), listed({TX(2), TX(15365)}), listed({TX(1493), TX(15366)}), listed({TX(2), TX(15367)}), listed({TX(2540), TX(15368), TX(14681)}), listed({TX(2540), TX(15369), TX(14681)}), listed({TX(1493), TX(14557)}), listed({TX(2859), TX(15370), TX(15219)}), listed({TX(3248), TX(15371), TX(3424)}), listed({TX(2859), TX(15372), TX(15373)})});
}
// grown3 159846
Value w18904(const Call& c) { (void)c;     Value x_105827 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t261472 = get(x_105827, NM(265), SITE(171013)); !t261472.none() ? t261472 : Value(1.0); })))));
}
// builtHorn 160183
Value w18988(const Call& c) { Globals& G = *now_; (void)c;     Value i_105993 = c[0]; 
return made(SHAPE(743), {(truthy(({ Value t261772; t261772 = ({ const Value t261773 = element(G.BUILT_5153, i_105993); if (t261773.none()) goto L261771; get(t261773, NM(145), SITE(171224)); }); L261771: t261772; })) ? ({ const Value t261770 = ({ Value t261767; t261767 = ({ const Value t261769 = ({ const Value t261768[] = {get(element(G.BUILT_5153, i_105993), NM(145), SITE(171222))}; call(G.hornAt_5155, undefined, t261768, uint32_t(1)); }); if (t261769.none()) goto L261766; get(t261769, NM(65), SITE(171223)); }); L261766: t261767; }); truthy(t261770) ? t261770 : TX(15630); }) : (truthy(element(G.BUILT_5153, i_105993)) ? TX(237) : TX(15630))), ({ const Value t261777 = ({ Value t261775; t261775 = ({ const Value t261776 = element(G.BUILT_5153, i_105993); if (t261776.none()) goto L261774; get(t261776, NM(39), SITE(171225)); }); L261774: t261775; }); truthy(t261777) ? t261777 : TX(15631); })});
}
// fuelBill 160243
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106026 = c[0]; Value car3_106027 = c[1]; Value km_106028 = c[2]; Value land2_106029 = c[3]; 
return Value(Jround(({ double t261870 = ((num(km_106028) * num(({ const Value t261868[] = {get(car3_106027, NM(140), SITE(171281))}; call(G.thirst2_5177, undefined, t261868, uint32_t(1)); }))) / 100.0); (t261870 * num(({ const Value t261869[] = {s2_106026, land2_106029}; call(G.fuelPrice_5176, undefined, t261869, uint32_t(2)); }))); })));
}
// title 160624
Value w19058(const Call& c) { (void)c;      
return TX(15656);
}
// text 160633
Value w19080(const Call& c) { (void)c;      
return TX(15674);
}
// function 160642
Value w19119(const Call& c) { (void)c;     Value x_106132 = c[0]; 
return Value(!truthy(get(x_106132, NM(1953), SITE(171446))));
}
// horn 161031
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106270 = c[0]; Value id_106271 = c[1]; Value n3_106272 = c[2]; 
(void)({ const Value t262529[] = {s2_106270}; call(G.free2_5216, undefined, t262529, uint32_t(1)); });
Value c2_106273 = ({ const Value t262530[] = {s2_106270, id_106271}; call(G.own8_5143, undefined, t262530, uint32_t(2)); }); Value h4_106274 = ({ const Value t262531[] = {Value(num(n3_106272))}; call(G.hornAt_5155, undefined, t262531, uint32_t(1)); });
(void)({ const Value t262532[] = {({ const Value t262536 = ({ const Value t262533 = c2_106273; !truthy(t262533) ? t262533 : Value(!truthy(get(c2_106273, NM(1992), SITE(171807)))); }); !truthy(t262536) ? t262536 : Value(({ Value t262535 = get(c2_106273, NM(964), SITE(171808)); less(t262535, ({ const Value t262534[] = {s2_106270}; call(G.stamp2_5142, undefined, t262534, uint32_t(1)); }), 2); })); }), TX(2894)}; call(G.need2_5215, undefined, t262532, uint32_t(2)); });
(void)({ const Value t262537[] = {({ const Value t262541 = h4_106274; !truthy(t262541) ? t262541 : ({ const Value t262539 = ({ const Value t262538[] = {get(c2_106273, NM(140), SITE(171809))}; call(G.hornsFor_5157, undefined, t262538, uint32_t(1)); }); ({ const Value t262540[] = {h4_106274}; invoke(t262539, NM(305), SITE(171810), t262540, uint32_t(1)); }); }); }), TX(15767)}; call(G.need2_5215, undefined, t262537, uint32_t(2)); });
(void)({ const Value t262542[] = {Value(({ Value t262543 = get(c2_106273, NM(829), SITE(171811)); !equal(t262543, get(h4_106274, NM(145), SITE(171812))); })), TX(15768)}; call(G.need2_5215, undefined, t262542, uint32_t(2)); });
(void)({ const Value t262545 = s2_106270; Value t262544 = get(t262545, NM(3188), SITE(171813)); if (!truthy(t262544)) { t262544 = Value(array()); set(t262545, NM(3188), t262544, SITE(171814)); } t262544; });
Value k_106275 = ({ const Value t262546 = get(s2_106270, NM(3188), SITE(171815)); ({ const Value t262547[] = {get(h4_106274, NM(145), SITE(171816))}; invoke(t262546, NM(382), SITE(171817), t262547, uint32_t(1)); }); });
if (less(k_106275, Value(0.0), 0)) {
{
(void)({ const Value t262548[] = {s2_106270, get(h4_106274, NM(507), SITE(171818))}; call(G.cash_5218, undefined, t262548, uint32_t(2)); });
(void)f5333(s2_106270, Value((-num(get(h4_106274, NM(507), SITE(171819))))), TX(3002));
}
} else {
(void)({ const Value t262549 = get(s2_106270, NM(3188), SITE(171820)); ({ const Value t262550[] = {k_106275, Value(1.0)}; invoke(t262549, NM(343), SITE(171821), t262550, uint32_t(2)); }); });
}
if (truthy(({ const Value t262551[] = {c2_106273}; call(G.hornOf_5156, undefined, t262551, uint32_t(1)); }))) {
(void)({ const Value t262552 = get(s2_106270, NM(3188), SITE(171822)); ({ const Value t262553[] = {get(c2_106273, NM(829), SITE(171823))}; invoke(t262552, NM(2), SITE(171824), t262553, uint32_t(1)); }); });
}
(void)({ const Value t262554 = get(h4_106274, NM(145), SITE(171825)); set(c2_106273, NM(829), t262554, SITE(171826)); t262554; });
if (less(k_106275, Value(0.0), 0)) {
(void)({ const Value t262555[] = {s2_106270, (truthy(get(h4_106274, NM(2144), SITE(171835))) ? ({ const Value t262556[] = {s2_106270, TX(15769), listed({glue({get(h4_106274, NM(65), SITE(171827)), TX(15770), ({ const Value t262557[] = {get(c2_106273, NM(140), SITE(171828))}; call(G.the_5049, undefined, t262557, uint32_t(1)); }), TX(2845), ({ const Value t262558[] = {get(h4_106274, NM(507), SITE(171829))}; call(G.money_5028, undefined, t262558, uint32_t(1)); }), TX(15771)}), glue({TX(15772), ({ const Value t262559[] = {get(h4_106274, NM(65), SITE(171830))}; call(G.low6_5103, undefined, t262559, uint32_t(1)); }), TX(15773)})})}; call(G.say3_5037, undefined, t262556, uint32_t(3)); }) : ({ const Value t262560[] = {s2_106270, TX(412), listed({glue({TX(15774), ({ const Value t262561[] = {get(c2_106273, NM(140), SITE(171831))}; call(G.the_5049, undefined, t262561, uint32_t(1)); }), TX(2848), ({ const Value t262562[] = {get(h4_106274, NM(65), SITE(171832))}; call(G.low6_5103, undefined, t262562, uint32_t(1)); }), TX(15775)}), glue({get(h4_106274, NM(65), SITE(171833)), TX(2764), ({ const Value t262563[] = {get(h4_106274, NM(507), SITE(171834))}; call(G.money_5028, undefined, t262563, uint32_t(1)); }), TX(15776)})})}; call(G.say3_5037, undefined, t262560, uint32_t(3)); }))}; call(G.note_5105, undefined, t262555, uint32_t(2)); });
}
return undefined;
}
// tyrePrice 161558
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value i_106434 = c[0]; Value k_106435 = c[1]; Value wide4_106436 = c[2]; 
return ({ const Value t263259[] = {Value(({ double t263263 = ({ double t263262 = ({ Value t263260 = get(element(G.CARS4_5039, i_106434), NM(793), SITE(172363)); (num(t263260) * num(get(element(G.TYRES2_5058, k_106435), NM(507), SITE(172364)))); }); (t263262 / num(get(({ Value t263261 = G.TYRES2_5058; element(t263261, get(element(G.CARS4_5039, i_106434), NM(124), SITE(172365))); }), NM(507), SITE(172366)))); }); (t263263 * (truthy(wide4_106436) ? 1.2 : 1.0)); }))}; call(G.round52_5029, undefined, t263259, uint32_t(1)); });
}
// oneIn 162225
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value p_106518 = c[0]; 
double n3_106519 = Jmax(2.0, Jround((1.0 / num(p_106518))));
return glue({TX(15937), ({ const Value t263420 = element(G.WORD2_5257, n3_106519); truthy(t263420) ? t263420 : ((n3_106519 < 18.0) ? TX(15938) : ((n3_106519 < 30.0) ? TX(15939) : TX(3362))); })});
}
// function 162836
Value w19404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106731 = c.fn->held_()[0]; const Value c2_106734 = c.fn->held_()[1]; const Value m3_106779 = c.fn->held_()[2];  Value h4_106780 = c[0]; 
Value q2_106781 = ({ const Value t264605[] = {s2_106731, c2_106734, h4_106780}; call(G.mixJob_5223, undefined, t264605, uint32_t(3)); });
return ({ const Value t264606[] = {glue({({ const Value t264607[] = {m3_106779}; call(G.cap3_5102, undefined, t264607, uint32_t(1)); }), TX(3619), (equal(h4_106780, TX(2963)) ? TX(16297) : element(({ const Value t264608 = get(element(G.HANDS_5073, h4_106780), NM(65), SITE(173709)); ({ const Value t264609[] = {TX(231)}; invoke(t264608, NM(20), SITE(173710), t264609, uint32_t(1)); }); }), 0.0))}), listed({TX(4611), get(c2_106734, NM(50), SITE(173711)), m3_106779, h4_106780}), made(SHAPE(759), {get(q2_106781, NM(554), SITE(173712)), Value((equal(h4_106780, TX(2963)) ? 1.0 : 0.0)), ({ const Value t264611 = glue({(equal(m3_106779, TX(14847)) ? glue({TX(2910), ({ const Value t264610[] = {Value((f5338(c2_106734, undefined, undefined) * 0.006))}; call(G.sec5_5030, undefined, t264610, uint32_t(1)); }), TX(16298)}) : TX(16299)), TX(231), (equal(h4_106780, TX(2963)) ? (truthy(get(c2_106734, NM(2000), SITE(173714))) ? TX(16300) : glue({TX(16301), Value(Jround((num(get(q2_106781, NM(956), SITE(173713))) * 100.0))), TX(16302)})) : TX(2))}); invoke(t264611, NM(1097), SITE(173715), nullptr, uint32_t(0)); }), (truthy(({ const Value t264617[] = {s2_106731, c2_106734}; call(G.ready6_5140, undefined, t264617, uint32_t(2)); })) ? (truthy(({ const Value t264616 = ({ const bool t264615 = equal(({ Value t264613; t264613 = ({ const Value t264614 = get(c2_106734, NM(629), SITE(173716)); if (t264614.none()) goto L264612; get(t264614, NM(163), SITE(173717)); }); L264612: t264613; }), m3_106779); !t264615 ? Value(t264615) : get(get(c2_106734, NM(629), SITE(173718)), NM(1251), SITE(173719)); }); !truthy(t264616) ? t264616 : get(get(c2_106734, NM(629), SITE(173720)), NM(2408), SITE(173721)); })) ? TX(15785) : TX(2)) : TX(3175))})}; call(G.ch_5285, undefined, t264606, uint32_t(3)); });
}
// function 162899
Value w19447(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value v_106857 = c[0]; 
return ({ const Value t264905[] = {glue({TX(16408), ({ const Value t264906[] = {v_106857}; call(G.money_5028, undefined, t264906, uint32_t(1)); })}), listed({TX(3096), v_106857}), made(SHAPE(2570), {v_106857, glue({TX(16409), ({ const Value t264907[] = {Value((num(v_106857) * 1.12))}; call(G.money_5028, undefined, t264907, uint32_t(1)); }), TX(2884)}), (({ Value t264909 = get(get(s2_106849, NM(2003), SITE(174038)), NM(4004), SITE(174039)); less(t264909, ({ const Value t264908[] = {s2_106849}; call(G.stamp2_5142, undefined, t264908, uint32_t(1)); }), 1); }) ? TX(15794) : TX(2))})}; call(G.ch_5285, undefined, t264905, uint32_t(3)); });
}
// add10 163108
bool f19494(Value k_106969, bool yes_106970, double need3_106971, Value n3_106962, double q2_106963) { 
(void)({ const Value t265265 = (yes_106970 ? add(({ const Value t265264 = element(n3_106962, k_106969); truthy(t265264) ? t265264 : Value(0.0); }), Value(q2_106963)) : Value(0.0)); put(n3_106962, k_106969, t265265); t265265; });
return less(element(n3_106962, k_106969), Value(need3_106971), 3);
}
// DEEP 163305
Value w19525(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5318);
}
// coated 164011
Value w19592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107173 = c[0]; Value V4_107174 = c[1]; Value s2_107175 = c[2]; 
Value q2_107176 = get(s2_107175, NM(1725), SITE(175141)); Value to_107177 = get(self, NM(1062), SITE(175142)); Value rest5_107178 = ({ Obj* t265796 = object(2); copyInto(t265796, s2_107175); t265796->put(NM(1725), null); Value{t265796}; }); Value M7_107179 = ({ const Value t265801 = get(q2_107176, NM(878), SITE(175143)); !truthy(t265801) ? t265801 : ({ Value t265798; t265798 = ({ const Value t265799 = x_107173; const Value t265800 = get(t265799, NM(245), SITE(175144)); if (t265800.none()) goto L265797; call(t265800, t265799, nullptr, uint32_t(0)); }); L265797: t265798; }); }); Value k_107180 = get(V4_107174, NM(163), SITE(175145)); Value X_107181 = ({ const Value t265802 = V4_107174; ({ const Value t265803[] = {get(get(self, NM(1184), SITE(175146)), NM(254), SITE(175147))}; invoke(t265802, NM(113), SITE(175148), t265803, uint32_t(1)); }); });
if (truthy(get(q2_107176, NM(878), SITE(175149)))) {
{
(void)({ const Value t265804 = get(q2_107176, NM(130), SITE(175150)); set(self, NM(1062), t265804, SITE(175151)); t265804; });
(void)({ const Value t265805 = self; ({ const Value t265806[] = {x_107173, V4_107174, rest5_107178}; invoke(t265805, NM(333), SITE(175152), t265806, uint32_t(3)); }); });
(void)({ const Value t265807 = to_107177; set(self, NM(1062), t265807, SITE(175153)); t265807; });
}
} else {
(void)({ const Value t265808 = self; ({ const Value t265809[] = {x_107173, V4_107174, rest5_107178}; invoke(t265808, NM(333), SITE(175154), t265809, uint32_t(3)); }); });
}
if (truthy(({ const Value t265810 = M7_107179; !truthy(t265810) ? t265810 : lengthOf(get(q2_107176, NM(878), SITE(175155)), SITE(175156)); }))) {
{
Value W9_107182 = get(get(x_107173, NM(1532), SITE(175157)), NM(29), SITE(175158)); Value H6_107183 = get(get(x_107173, NM(1532), SITE(175159)), NM(42), SITE(175160)); Value page4_107184 = Value(function(w19593, "page4", 1, {W9_107182, H6_107183, M7_107179, self}, 2)); Value a2_107185 = ({ const Value t265811[] = {Value(0.0)}; call(page4_107184, undefined, t265811, uint32_t(1)); }); Value b_107186 = ({ const Value t265812[] = {Value(1.0)}; call(page4_107184, undefined, t265812, uint32_t(1)); });
(void)({ const Value t265813 = self; ({ const Value t265814[] = {a2_107185, V4_107174, rest5_107178}; invoke(t265813, NM(333), SITE(175161), t265814, uint32_t(3)); }); });
(void)({ const Value t265815 = TX(15); set(b_107186, NM(27), t265815, SITE(175162)); t265815; });
(void)({ const double t265816 = 0.34; set(b_107186, NM(30), Value(t265816), SITE(175163)); t265816; });
for (Walk t265817(get(q2_107176, NM(878), SITE(175164))); t265817.next();) { const Value t265818 = listOf(t265817.now()); Value x02_107189 = element(t265818, 0.0); Value x12_107190 = element(t265818, 1.0); Value y02_107191 = element(t265818, 2.0); Value y12_107192 = element(t265818, 3.0);
{ double n3_107193 = 0.0;
for (; (n3_107193 < 8.0); (n3_107193 = (n3_107193 + 1.0))) {
{
double e_107194 = (((n3_107193 - 5.0) * 0.022) * num(k_107180));
(void)({ const Value t265820 = b_107186; ({ const Value t265821[] = {Value((num(add(X_107181, Value((num(x02_107189) * num(k_107180))))) - e_107194)), Value((({ Value t265822 = get(V4_107174, NM(8), SITE(175165)); (num(t265822) - (num(y12_107192) * num(k_107180))); }) - e_107194)), Value((((num(x12_107190) - num(x02_107189)) * num(k_107180)) + (2.0 * e_107194))), Value((((num(y12_107192) - num(y02_107191)) * num(k_107180)) + (2.0 * e_107194)))}; invoke(t265820, NM(46), SITE(175166), t265821, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t265823 = a2_107185; ({ const Value t265824[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265823, NM(567), SITE(175167), t265824, uint32_t(6)); }); });
(void)({ const Value t265825 = TX(1958); set(a2_107185, NM(237), t265825, SITE(175168)); t265825; });
(void)({ const Value t265826 = a2_107185; ({ const Value t265827[] = {get(b_107186, NM(1532), SITE(175169)), Value(0.0), Value(0.0)}; invoke(t265826, NM(47), SITE(175170), t265827, uint32_t(3)); }); });
(void)({ const Value t265828 = x_107173; invoke(t265828, NM(35), SITE(175171), nullptr, uint32_t(0)); });
(void)({ const Value t265829 = x_107173; ({ const Value t265830[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265829, NM(567), SITE(175172), t265830, uint32_t(6)); }); });
(void)({ const Value t265831 = x_107173; ({ const Value t265832[] = {get(a2_107185, NM(1532), SITE(175173)), Value(0.0), Value(0.0)}; invoke(t265831, NM(47), SITE(175174), t265832, uint32_t(3)); }); });
(void)({ const Value t265833 = x_107173; invoke(t265833, NM(40), SITE(175175), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_107176, NM(887), SITE(175176)))) {
(void)({ const Value t265834 = self; ({ const Value t265835[] = {x_107173, V4_107174, get(q2_107176, NM(887), SITE(175177))}; invoke(t265834, NM(887), SITE(175178), t265835, uint32_t(3)); }); });
}
return undefined;
}
// board8 164565
Value w19693(const Call& c) { (void)c;     Value x_107397 = c[0]; Value t266290 = c[1]; if (t266290.undef()) t266290 = Value(1.0); Value d_107398 = t266290; 
return Value(function(w19694, "", 1, {x_107397, d_107398}, 2));
}
// function 165189
Value w19737(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_107529 = c.fn->held_()[0]; const Value R4_107534 = c.fn->held_()[1]; const double deck4_107532 = num(c.fn->held_()[2]);  Value p2_107536 = c[0]; 
if (!truthy(near13_107529)) {
{
(void)({ const Value t266693 = p2_107536; ({ const Value t266694[] = {Value(0.04), Value(0.14), Value(function(w19738, "", 1, {R4_107534, Value(deck4_107532)}, 2))}; invoke(t266693, NM(457), SITE(175807), t266694, uint32_t(3)); }); });
(void)({ const Value t266695 = p2_107536; ({ const Value t266696[] = {Value((-num(R4_107534))), Value(((deck4_107532 - G.DECK3_5382) + 0.03)), Value((2.0 * num(R4_107534))), Value((G.DECK3_5382 - 0.03)), TX(16601)}; invoke(t266695, NM(157), SITE(175808), t266696, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t266697[] = {p2_107536, R4_107534, Value(deck4_107532), Value(1.0)}; call(G.posts2_5410, undefined, t266697, uint32_t(4)); });
for (Walk t266698(listed({Value((-1.0)), Value(1.0)})); t266698.next();) { Value d_107538 = t266698.now();
(void)({ const Value t266699 = p2_107536; ({ const Value t266700[] = {Value(((num(d_107538) * (num(R4_107534) - 0.02)) - 0.07)), Value(((deck4_107532 - G.DECK3_5382) - 0.02)), Value(0.14), Value(0.13), TX(16593)}; invoke(t266699, NM(157), SITE(175809), t266700, uint32_t(5)); }); });
}
(void)({ const Value t266701 = p2_107536; ({ const Value t266702[] = {Value((-num(R4_107534))), Value((deck4_107532 - G.DECK3_5382)), Value((2.0 * num(R4_107534))), Value(G.DECK3_5382), ({ const Value t266703 = p2_107536; ({ const Value t266704[] = {Value(0.0), Value((deck4_107532 - G.DECK3_5382)), Value(0.0), Value(deck4_107532), listed({Value(0.0), TX(16602)}), listed({Value(0.75), TX(16603)}), listed({Value(1.0), TX(16604)})}; invoke(t266703, NM(265), SITE(175810), t266704, uint32_t(7)); }); })}; invoke(t266701, NM(157), SITE(175811), t266702, uint32_t(5)); }); });
(void)({ const Value t266705 = p2_107536; ({ const Value t266706[] = {listed({listed({Value(((-num(R4_107534)) + 0.02)), Value((deck4_107532 - 0.012))}), listed({Value((num(R4_107534) - 0.02)), Value((deck4_107532 - 0.012))})}), TX(16605), Value(0.008)}; invoke(t266705, NM(203), SITE(175812), t266706, uint32_t(3)); }); });
{ double n3_107539 = 0.0;
for (; (n3_107539 < 5.0); (n3_107539 = (n3_107539 + 1.0))) {
(void)({ const Value t266708 = p2_107536; ({ const Value t266709[] = {Value((({ double t266711 = ((-num(R4_107534)) + 0.5); (t266711 + (({ double t266710 = n3_107539; (t266710 * ((2.0 * num(R4_107534)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_107532 - 0.1)), Value(0.04), Value(0.03), TX(16606), Value(0.0)}; invoke(t266708, NM(157), SITE(175813), t266709, uint32_t(6)); }); });
} }
(void)({ const Value t266712 = p2_107536; ({ const Value t266713[] = {Value(((-num(R4_107534)) - 0.02)), Value((deck4_107532 - 0.02)), Value(0.05), Value(0.09), TX(4061)}; invoke(t266712, NM(157), SITE(175814), t266713, uint32_t(5)); }); });
(void)({ const Value t266714 = p2_107536; ({ const Value t266715[] = {Value((num(R4_107534) - 0.03)), Value((deck4_107532 - 0.02)), Value(0.05), Value(0.13), TX(4061)}; invoke(t266714, NM(157), SITE(175815), t266715, uint32_t(5)); }); });
return undefined;
}
// function 165308
Value w19756(const Call& c) { (void)c;   const Value o_107585 = c.fn->held_()[0];  Value p2_107588 = c[0]; 
(void)({ const Value t266836 = p2_107588; ({ const Value t266837[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6263), Value(0.014)}; invoke(t266836, NM(203), SITE(175912), t266837, uint32_t(3)); }); });
(void)({ const Value t266838 = p2_107588; ({ const Value t266839[] = {TX(16612), TX(16613)}; invoke(t266838, NM(247), SITE(175913), t266839, uint32_t(2)); }); });
(void)({ const Value t266840 = p2_107588; ({ const Value t266841[] = {TX(16614), (less(o_107585, Value(0.1), 1) ? TX(16615) : TX(16470))}; invoke(t266840, NM(247), SITE(175914), t266841, uint32_t(2)); }); });
if (less(o_107585, Value(0.1), 1)) {
{
(void)({ const Value t266842 = p2_107588; ({ const Value t266843[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_107585))), Value(0.5)}; invoke(t266842, NM(239), SITE(175915), t266843, uint32_t(6)); }); });
(void)({ const Value t266844 = p2_107588; ({ const Value t266845[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_107585))), Value(1.4)}; invoke(t266844, NM(239), SITE(175916), t266845, uint32_t(6)); }); });
}
}
return undefined;
}
// function 166183
Value w19916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107872 = c[0]; 
if (!truthy(get(get(c2_107872, NM(78), SITE(176479)), NM(2311), SITE(176480)))) {
return undefined;
}
{ Box* n3_107873 = box(Value(0.0));
for (bool t267542 = false;; t267542 = true) { if (t267542) { n3_107873 = box(n3_107873->v); (n3_107873->v = Value((num(n3_107873->v) + 1.0)));
 } if (!less(n3_107873->v, Value(3.0), 0)) break;
{
Value u_107874 = ({ const Value t267543[] = {Value(({ double t267544 = (num(get(get(c2_107872, NM(78), SITE(176481)), NM(2311), SITE(176482))) * 1.6); (t267544 - (num(n3_107873->v) * 0.3)); }))}; call(G.clamp38_5439, undefined, t267543, uint32_t(1)); }); double a2_107875 = ({ double t267545 = (num(element(get(get(c2_107872, NM(677), SITE(176483)), NM(472), SITE(176484)), 0.0)) - 0.42); (t267545 - (num(n3_107873->v) * 0.42)); });
if (less(u_107874, Value(0.0), 1)) {
(void)({ const Value t267546 = get(c2_107872, NM(253), SITE(176485)); ({ const Value t267547[] = {({ const Value t267548 = c2_107872; ({ const Value t267549[] = {Value(a2_107875)}; invoke(t267548, NM(113), SITE(176486), t267549, uint32_t(1)); }); }), Value(({ Value t267553 = get(get(c2_107872, NM(560), SITE(176487)), NM(118), SITE(176488)); (num(t267553) - ({ double t267552 = ({ double t267551 = (0.62 + (0.3 * num(u_107874))); (t267551 + (0.012 * std::sin(({ double t267550 = (num(get(c2_107872, NM(152), SITE(176489))) * 2.3); (t267550 + (num(n3_107873->v) * 2.0)); })))); }); (t267552 * num(get(get(c2_107872, NM(560), SITE(176490)), NM(163), SITE(176491)))); })); })), Value(function(w19917, "", 1, {u_107874, Value(reinterpret_cast<uint64_t>(n3_107873), 0)}, 2))}; invoke(t267546, NM(54), SITE(176492), t267547, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// shaft 166504
Value w19968(const Call& c) { (void)c;     Value p_108016 = c[0]; 
(void)({ const Value t268000 = p_108016; ({ const Value t268001[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4111)}; invoke(t268000, NM(157), SITE(176810), t268001, uint32_t(5)); }); });
(void)({ const double t268002 = 0.03; set(get(p_108016, NM(7), SITE(176811)), NM(182), Value(t268002), SITE(176812)); t268002; });
{ Box* n3_108017 = box(Value(0.0));
for (bool t268003 = false;; t268003 = true) { if (t268003) { n3_108017 = box(n3_108017->v); (n3_108017->v = Value((num(n3_108017->v) + 1.0)));
 } if (!less(n3_108017->v, Value(9.0), 0)) break;
(void)({ const Value t268004 = p_108016; ({ const Value t268005[] = {Value((0.045 + (num(n3_108017->v) * 0.031))), Value(0.13), Value(function(w19969, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108017), 0)}, 2)), Value(0.5)}; invoke(t268004, NM(457), SITE(176813), t268005, uint32_t(4)); }); });
} }
(void)({ const Value t268006 = p_108016; ({ const Value t268007[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16750), Value(0.006)}; invoke(t268006, NM(203), SITE(176814), t268007, uint32_t(3)); }); });
for (Walk t268008(listed({Value(0.03), Value(0.31)})); t268008.next();) { Value a2_108019 = t268008.now();
(void)({ const Value t268009 = p_108016; ({ const Value t268010[] = {a2_108019, Value(0.13), Value(0.026), TX(1719)}; invoke(t268009, NM(142), SITE(176815), t268010, uint32_t(4)); }); });
}
for (Walk t268011(listed({Value(0.08), Value(0.26)})); t268011.next();) { Value a2_108020 = t268011.now();
(void)({ const Value t268012 = p_108016; ({ const Value t268013[] = {listed({listed({a2_108020, Value(0.02)}), listed({a2_108020, Value(0.11)})}), TX(4308), Value(0.008)}; invoke(t268012, NM(203), SITE(176816), t268013, uint32_t(3)); }); });
}
(void)({ const Value t268014 = p_108016; ({ const Value t268015[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4306), Value(1.0), Value(0.004)}; invoke(t268014, NM(157), SITE(176817), t268015, uint32_t(7)); }); });
(void)({ const Value t268016 = p_108016; ({ const Value t268017[] = {TX(16751), Value(0.17), Value(0.064), Value(0.023), TX(4389)}; invoke(t268016, NM(152), SITE(176818), t268017, uint32_t(5)); }); });
(void)({ const Value t268018 = p_108016; ({ const Value t268019[] = {TX(16752), Value(0.17), Value(0.036), Value(0.023), TX(4389)}; invoke(t268018, NM(152), SITE(176819), t268019, uint32_t(5)); }); });
return undefined;
}
// at 167206
Value w20049(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108224 = c.fn->held_()[0]; const Value w_108222 = c.fn->held_()[1]; const Value P15_108221 = c.fn->held_()[2];  Value t_108225 = c[0]; 
Value u_108226 = ({ const Value t268582[] = {Value(((num(t_108225) - num(t0_108224)) / 1.6))}; call(G.clamp39_5459, undefined, t268582, uint32_t(1)); }); double v_108227 = (num(t_108225) - num(t0_108224));
return made(SHAPE(2667), {({ const Value t268583 = w_108222; ({ const Value t268584[] = {t_108225}; invoke(t268583, NM(54), SITE(177255), t268584, uint32_t(1)); }); }), (truthy(({ const Value t268585[] = {t_108225, t0_108224, add(t0_108224, Value(2.2))}; call(G.on5_5465, undefined, t268585, uint32_t(3)); })) ? listed({Value(function(w20050, "", 1, {P15_108221, u_108226, Value(v_108227)}, 2))}) : Value(array()))});
}
// plan 167671
Value w20127(const Call& c) { (void)c;     Value i_108421 = c[0]; Value wide4_108422 = c[1]; Value G17_108423 = c[2]; 
return made(SHAPE(1626), {Value(array()), Value(object()), get(G17_108423, NM(159), SITE(177620)), Value((num(get(G17_108423, NM(159), SITE(177621))) - 2.2)), add(get(G17_108423, NM(159), SITE(177622)), Value(2.2)), Value((num(get(G17_108423, NM(159), SITE(177623))) - 2.6)), Value((num(get(G17_108423, NM(159), SITE(177624))) - 1.35))});
}
// onlooker 168969
Value w20224(const Call& c) { (void)c;     Value t_108712 = c[0]; Value c2_108713 = c[1]; Value d_108714 = c[2]; Value t269747 = c[3]; if (t269747.undef()) t269747 = Value(({ Value t269748 = get(get(c2_108713, NM(451), SITE(177948)), NM(159), SITE(177949)); (num(t269748) - (num(d_108714) * 0.9)); })); Value x_108715 = t269747; 
return ({ Value t269749 = (equal(get(c2_108713, NM(949), SITE(177950)), TX(2969)) ? TX(1048) : TX(3397)); Value t269750 = (less(t_108712, Value(7.1), 0) ? listed({listed({Value(0.0), x_108715, TX(1045)})}) : listed({listed({Value(7.1), x_108715, TX(1045)}), listed({Value(8.9), x_108715, TX(70), Value(object())}), listed({Value(9.6), Value((num(x_108715) - (num(d_108714) * 0.6))), TX(753)}), listed({Value(11.3), Value((num(x_108715) - (num(d_108714) * 0.6))), TX(1078)})})); f5674(t_108712, t269749, t269750, made(SHAPE(915), {d_108714, Value(1.0)})); });
}
// function 168973
Value w20226(const Call& c) { Globals& G = *now_; (void)c;     Value t_108717 = c[0]; 
return Value((num(t_108717) - G.HALF8_5585));
}
// say 169852
Value w20394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109109 = c[0]; Value t270695 = c[1]; if (t270695.undef()) t270695 = Value(object()); const Value t270696 = t270695; needObject(t270696); Value t270697 = get(t270696, NM(445), SITE(178719)); if (t270697.undef()) t270697 = TX(2967); Value room8_109110 = t270697; Value t270698 = get(t270696, NM(671), SITE(178720)); if (t270698.undef()) t270698 = Value(1.0); Value gain2_109111 = t270698; Value t270699 = get(t270696, NM(784), SITE(178721)); if (t270699.undef()) t270699 = Value(0.0); Value pan3_109112 = t270699; Value t270700 = get(t270696, NM(585), SITE(178722)); if (t270700.undef()) t270700 = Value(0.0); Value behind6_109113 = t270700; Value as_109114 = get(t270696, NM(2243), SITE(178723)); Value t270701 = get(t270696, NM(894), SITE(178724)); if (t270701.undef()) t270701 = Value(0.0); Value wait_109115 = t270701; 
Value x_109116 = get(self, NM(2068), SITE(178725)); Value k_109117 = ({ const Value t270702 = self; ({ const Value t270703[] = {id_109109, as_109114}; invoke(t270702, NM(4072), SITE(178726), t270703, uint32_t(2)); }); }); Value g_109118 = ({ const Value t270704 = self; invoke(t270704, NM(671), SITE(178727), nullptr, uint32_t(0)); });
(void)({ const Value t270705 = null; set(self, NM(1678), t270705, SITE(178728)); t270705; });
if (truthy(({ const Value t270723 = ({ const Value t270711 = ({ const Value t270710 = ({ const Value t270709 = ({ const Value t270706 = x_109116; !truthy(t270706) ? t270706 : g_109118; }); !truthy(t270709) ? t270709 : Value(!truthy(({ const Value t270707 = self; ({ const Value t270708[] = {k_109117}; invoke(t270707, NM(58), SITE(178729), t270708, uint32_t(1)); }); }))); }); !truthy(t270710) ? t270710 : get(self, NM(2763), SITE(178730)); }); !truthy(t270711) ? t270711 : Value(!truthy(get(self, NM(16), SITE(178731)))); }); truthy(t270723) ? t270723 : ({ const Value t270722 = ({ const Value t270719 = ({ const Value t270716 = ({ const Value t270715 = ({ Value t270713; t270713 = element(({ const Value t270714 = get(self, NM(16), SITE(178732)); if (t270714.none()) goto L270712; get(t270714, NM(3676), SITE(178733)); }), k_109117); L270712: t270713; }); !truthy(t270715) ? t270715 : x_109116; }); !truthy(t270716) ? t270716 : g_109118; }); !truthy(t270719) ? t270719 : Value(!truthy(({ const Value t270717 = self; ({ const Value t270718[] = {k_109117}; invoke(t270717, NM(58), SITE(178734), t270718, uint32_t(1)); }); }))); }); !truthy(t270722) ? t270722 : Value(({ Value t270721 = get(self, NM(1592), SITE(178735)); less(t270721, ({ const Value t270720 = global(NM(540), SITE(178736)); invoke(t270720, NM(979), SITE(178737), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at15_109119 = ({ Value t270725 = ({ const Value t270724 = global(NM(540), SITE(178738)); invoke(t270724, NM(979), SITE(178739), nullptr, uint32_t(0)); }); add(t270725, Value((num(wait_109115) * 1000.0))); });
(void)({ const Value t270726 = made(SHAPE(2727), {id_109109, made(SHAPE(2728), {room8_109110, gain2_109111, pan3_109112, behind6_109113, as_109114}), at15_109119, add(at15_109119, Value(2000.0))}); set(self, NM(1678), t270726, SITE(178740)); t270726; });
Value p_109120 = ({ Value t270728; t270728 = element(element(({ const Value t270729 = get(self, NM(16), SITE(178741)); if (t270729.none()) goto L270727; get(t270729, NM(3676), SITE(178742)); }), k_109117), 5.0); L270727: t270728; });
if ((!looseEqual(p_109120, null) && !truthy(element(get(self, NM(963), SITE(178743)), p_109120)))) {
(void)({ const Value t270730 = self; ({ const Value t270731[] = {x_109116, listed({element(get(get(self, NM(16), SITE(178744)), NM(949), SITE(178745)), p_109120)})}; invoke(t270730, NM(611), SITE(178746), t270731, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_109116) || !equal(get(x_109116, NM(549), SITE(178747)), TX(14191))) || !truthy(g_109118)) || !less(gain2_109111, Value(0.0), 1)) || !truthy(({ const Value t270732 = self; ({ const Value t270733[] = {k_109117}; invoke(t270732, NM(58), SITE(178748), t270733, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t270735 = listOf(element(get(get(self, NM(16), SITE(178749)), NM(3676), SITE(178750)), k_109117)); Value at15_109121 = element(t270735, 0.0); Value len2_109122 = element(t270735, 1.0); Value t270736 = element(t270735, 5.0); if (t270736.undef()) t270736 = Value(0.0); Value part2_109123 = t270736; Value P15_109124 = element(get(self, NM(4071), SITE(178751)), part2_109123); Value b_109125 = ({ const Value t270737 = x_109116; ({ const Value t270738[] = {get(P15_109124, NM(4071), SITE(178752)), at15_109121, len2_109122}; invoke(t270737, NM(3298), SITE(178753), t270738, uint32_t(3)); }); });
if (!truthy(b_109125)) {
return Value(0.0);
}
Value who4_109126 = ({ const Value t270739 = element(element(get(get(self, NM(16), SITE(178754)), NM(3676), SITE(178755)), k_109117), 6.0); truthy(t270739) ? t270739 : element(id_109109, 0.0); });
(void)({ const Value t270740 = self; ({ const Value t270741[] = {who4_109126}; invoke(t270740, NM(2444), SITE(178756), t270741, uint32_t(1)); }); });
Value s2_109127 = ({ const Value t270742 = x_109116; invoke(t270742, NM(3747), SITE(178757), nullptr, uint32_t(0)); }); Value v_109128 = ({ const Value t270743 = x_109116; invoke(t270743, NM(3742), SITE(178758), nullptr, uint32_t(0)); });
(void)({ const Value t270744 = b_109125; set(s2_109127, NM(1695), t270744, SITE(178759)); t270744; });
(void)({ Value t270749 = get(v_109128, NM(671), SITE(178760)); ({ const double t270748 = ({ Value t270747 = ({ const Value t270745[] = {gain2_109111, Value(0.0), Value(2.0)}; call(G.lim7_5610, undefined, t270745, uint32_t(3)); }); (num(t270747) * (1.0 - (0.35 * num(({ const Value t270746[] = {behind6_109113, Value(0.0), Value(1.0)}; call(G.lim7_5610, undefined, t270746, uint32_t(3)); }))))); }); set(t270749, NM(526), Value(t270748), SITE(178761)); t270748; }); });
Value e_109129 = s2_109127;
if (less(behind6_109113, Value(0.0), 1)) {
{
Value l_109132 = ({ const Value t270750 = x_109116; invoke(t270750, NM(3743), SITE(178762), nullptr, uint32_t(0)); });
(void)({ const Value t270751 = TX(14189); set(l_109132, NM(119), t270751, SITE(178763)); t270751; });
(void)({ Value t270754 = get(l_109132, NM(3744), SITE(178764)); ({ const double t270753 = ((7000.0 * (1.0 - num(({ const Value t270752[] = {behind6_109113, Value(0.0), Value(1.0)}; call(G.lim7_5610, undefined, t270752, uint32_t(3)); })))) + 1300.0); set(t270754, NM(526), Value(t270753), SITE(178765)); t270753; }); });
(void)({ const Value t270755 = s2_109127; ({ const Value t270756[] = {l_109132}; invoke(t270755, NM(3734), SITE(178766), t270756, uint32_t(1)); }); });
(void)(e_109129 = l_109132);
}
}
for (Walk t270757(listed({listed({TX(16985), Value(220.0), element(({ const Value t270759[] = {room8_109110}; call(G.tone2_5616, undefined, t270759, uint32_t(1)); }), 0.0)}), listed({TX(16986), Value(2600.0), element(({ const Value t270760[] = {room8_109110}; call(G.tone2_5616, undefined, t270760, uint32_t(1)); }), 1.0)})})); t270757.next();) { const Value t270758 = listOf(t270757.now()); Value type_109133 = element(t270758, 0.0); Value f3_109134 = element(t270758, 1.0); Value db5_109135 = element(t270758, 2.0);
if (truthy(get(x_109116, NM(3743), SITE(178767)))) {
{
Value l_109136 = ({ const Value t270761 = x_109116; invoke(t270761, NM(3743), SITE(178768), nullptr, uint32_t(0)); });
(void)({ const Value t270762 = type_109133; set(l_109136, NM(119), t270762, SITE(178769)); t270762; });
(void)({ const Value t270763 = f3_109134; set(get(l_109136, NM(3744), SITE(178770)), NM(526), t270763, SITE(178771)); t270763; });
if (truthy(get(l_109136, NM(671), SITE(178772)))) {
{
(void)({ const Value t270764 = db5_109135; set(get(l_109136, NM(671), SITE(178773)), NM(526), t270764, SITE(178774)); t270764; });
if (equal(type_109133, TX(16986))) {
(void)({ const Value t270765 = self; ({ const Value t270766[] = {get(l_109136, NM(671), SITE(178775)), db5_109135, add(get(x_109116, NM(3724), SITE(178776)), Value(Jmax(0.0, num(wait_109115)))), len2_109122}; invoke(t270765, NM(390), SITE(178777), t270766, uint32_t(4)); }); });
}
}
}
(void)({ const Value t270767 = e_109129; ({ const Value t270768[] = {l_109136}; invoke(t270767, NM(3734), SITE(178778), t270768, uint32_t(1)); }); });
(void)(e_109129 = l_109136);
}
}
}
(void)({ const Value t270769 = e_109129; ({ const Value t270770[] = {v_109128}; invoke(t270769, NM(3734), SITE(178779), t270770, uint32_t(1)); }); });
Value to_109130 = ({ const Value t270771 = self; ({ const Value t270772[] = {room8_109110}; invoke(t270771, NM(445), SITE(178780), t270772, uint32_t(1)); }); });
if (truthy(get(x_109116, NM(3752), SITE(178781)))) {
{
Value p_109137 = ({ const Value t270773 = x_109116; invoke(t270773, NM(3752), SITE(178782), nullptr, uint32_t(0)); });
(void)({ Value t270776 = get(p_109137, NM(784), SITE(178783)); ({ const double t270775 = (num(({ const Value t270774[] = {pan3_109112, Value((-1.0)), Value(1.0)}; call(G.lim7_5610, undefined, t270774, uint32_t(3)); })) * 0.7); set(t270776, NM(526), Value(t270775), SITE(178784)); t270775; }); });
(void)({ const Value t270777 = v_109128; ({ const Value t270778[] = {p_109137}; invoke(t270777, NM(3734), SITE(178785), t270778, uint32_t(1)); }); });
(void)({ const Value t270779 = p_109137; ({ const Value t270780[] = {get(self, NM(629), SITE(178786))}; invoke(t270779, NM(3734), SITE(178787), t270780, uint32_t(1)); }); });
}
} else {
(void)({ const Value t270781 = v_109128; ({ const Value t270782[] = {get(self, NM(629), SITE(178788))}; invoke(t270781, NM(3734), SITE(178789), t270782, uint32_t(1)); }); });
}
(void)({ const Value t270783 = v_109128; ({ const Value t270784[] = {to_109130}; invoke(t270783, NM(3734), SITE(178790), t270784, uint32_t(1)); }); });
Value q2_109131 = made(SHAPE(2729), {s2_109127, v_109128});
(void)({ const Value t270785 = get(self, NM(131), SITE(178791)); ({ const Value t270786[] = {who4_109126, q2_109131}; invoke(t270785, NM(199), SITE(178792), t270786, uint32_t(2)); }); });
(void)({ const Value t270787 = Value(function(w20395, "", 0, {who4_109126, q2_109131, v_109128, self}, 2)); set(s2_109127, NM(3754), t270787, SITE(178793)); t270787; });
(void)({ const Value t270788 = s2_109127; ({ const Value t270789[] = {(less(wait_109115, Value(0.0), 1) ? add(get(x_109116, NM(3724), SITE(178794)), wait_109115) : Value(0.0))}; invoke(t270788, NM(972), SITE(178795), t270789, uint32_t(1)); }); });
return len2_109122;
}
 catch (Thrown& t270734) { (void)t270734; Value e_109138 = t270734.v;
(void)({ const Value t270790 = global(NM(2351), SITE(178796)); ({ const Value t270791[] = {TX(14309), id_109109, e_109138}; invoke(t270790, NM(32), SITE(178797), t270791, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 170417
Value w20453(const Call& c) { (void)c;   const Value x_109296 = c.fn->held_()[0];   
(void)eraseName(x_109296, NM(33));
return undefined;
}
// function 170849
Value w20524(const Call& c) { Globals& G = *now_; (void)c;   const double up6_109466 = num(c.fn->held_()[0]); const Value G17_109458 = c.fn->held_()[1];  Value p3_109512 = c[0]; 
(void)({ const Value t272342 = p3_109512; ({ const Value t272343[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t272342, NM(340), SITE(180313), t272343, uint32_t(3)); }); });
(void)({ const Value t272344[] = {p3_109512, add(Value(up6_109466), get(G17_109458, NM(571), SITE(180314)))}; call(G.stand2_1757, undefined, t272344, uint32_t(2)); });
return undefined;
}
// function 171146
Value w20591(const Call& c) { (void)c;   const Value id_109683 = c.fn->held_()[0];  Value q2_109689 = c[0]; 
return Value(({ Value t272800 = get(q2_109689, NM(50), SITE(180793)); equal(t272800, Value(num(id_109683))); }));
}
// back 171326
Value w20616(const Call& c) { Globals& G = *now_; (void)c;     Value p_109766 = c[0]; Value P15_109767 = c[1]; Value t_109768 = c[2]; 
(void)({ const Value t272992[] = {p_109766, Value((num(get(P15_109767, NM(159), SITE(180975))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4642), TX(4643)}), Value(0.03)}; call(G.card2_5662, undefined, t272992, uint32_t(6)); });
(void)({ const Value t272993[] = {p_109766, Value((num(get(P15_109767, NM(159), SITE(180976))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4642), TX(4643)}), Value((-0.02))}; call(G.card2_5662, undefined, t272993, uint32_t(6)); });
return undefined;
}
// function 171388
Value w20633(const Call& c) { (void)c;   const Value c2_109791 = c.fn->held_()[0]; const Value t_109792 = c.fn->held_()[1]; const Value kick_109793 = c.fn->held_()[2];  Value p_109811 = c[0]; 
return ({ const Value t273071 = p_109811; ({ const Value t273072[] = {Value((num(get(get(c2_109791, NM(677), SITE(181033)), NM(326), SITE(181034))) - 0.62)), Value(0.02), Value(function(w20634, "", 1, {t_109792, kick_109793}, 2))}; invoke(t273071, NM(457), SITE(181035), t273072, uint32_t(3)); }); });
}
// function 172152
Value w20748(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110138 = c.fn->held_()[0]; const Value t_110137 = c.fn->held_()[1]; const Value front6_110136 = c.fn->held_()[2]; const Value p_110134 = c.fn->held_()[3]; const Value c2_110135 = c.fn->held_()[4];  const Value t273814 = listOf(c[0]); Value x_110139 = element(t273814, 0.0); Value y_110140 = element(t273814, 1.0); Value when2_110141 = element(t273814, 2.0); Value d_110142 = element(t273814, 3.0); Value hop2_110143 = element(t273814, 4.0); Value col_110144 = element(t273814, 5.0); Value n3_110145 = c[1]; 
Value o_110146 = made(SHAPE(2776), {Value(((num(n3_110145) * 7.0) + 3.0)), T5_110138, null});
(void)({ const Value t273815 = element(element(G.COLS5_5743, col_110144), 0.0); set(o_110146, NM(181), t273815, SITE(181540)); t273815; });
(void)({ const Value t273816 = element(element(G.COLS5_5743, col_110144), 3.0); set(o_110146, NM(584), t273816, SITE(181541)); t273816; });
(void)({ const double t273817 = ((equal(n3_110145, Value(1.0)) || equal(n3_110145, Value(3.0))) ? (-1.0) : 1.0); set(o_110146, NM(144), Value(t273817), SITE(181542)); t273817; });
double u_110147 = (num(t_110137) - num(when2_110141));
if (((u_110147 < 0.0) || less(t_110137, Value(0.0), 2))) {
{
if (!equal(front6_110136, Value(less(y_110140, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t273818[] = {p_110134, x_110139, y_110140, ({ Obj* t273819 = object(3); copyInto(t273819, o_110146); t273819->put(NM(678), Value((less(y_110140, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t273819, (less(y_110140, Value(0.0), 0) ? made(SHAPE(1785), {Value((((0.5 + (0.5 * std::sin((num(T5_110138) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t273819}; })}; call(G.hen_5720, undefined, t273818, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t273820 = d_110142; set(o_110146, NM(144), t273820, SITE(181543)); t273820; });
double air_110148 = (less(y_110140, Value(0.0), 1) ? (0.55 + (num(hop2_110143) * 0.5)) : 0.0); double land2_110149 = ((-0.55) - (0.24 * Jmod(num(n3_110145), 3.0))); double v_110150 = (2.3 + (0.35 * num(n3_110145)));
if ((u_110147 < air_110148)) {
{
double q2_110154 = (u_110147 / air_110148); Value Y_110155 = ({ Value t273822 = ({ const Value t273821[] = {y_110140, Value(land2_110149), Value((q2_110154 * q2_110154))}; call(G.mix34_5710, undefined, t273821, uint32_t(3)); }); add(t273822, Value(((((4.0 * num(hop2_110143)) * q2_110154) * (1.0 - q2_110154)) * 0.55))); });
if (!equal(front6_110136, Value((q2_110154 > 0.3)))) {
return undefined;
}
(void)({ const Value t273823[] = {p_110134, add(x_110139, Value(((num(d_110142) * u_110147) * 1.9))), Y_110155, ({ Obj* t273824 = object(4); copyInto(t273824, o_110146); t273824->put(NM(622), Value(0.95)); t273824->put(NM(861), Value(((u_110147 * num(G.TAU82_5707)) * 6.5))); t273824->put(NM(97), Value((-0.6))); Value{t273824}; })}; call(G.hen_5720, undefined, t273823, uint32_t(4)); });
if (less(n3_110145, Value(3.0), 0)) {
{ double i_110156 = 0.0;
for (; (i_110156 < 3.0); (i_110156 = (i_110156 + 1.0))) {
{
double a2_110157 = (u_110147 - (0.05 * i_110156));
if ((a2_110157 > 0.0)) {
(void)({ const Value t273826 = p_110134; ({ const Value t273827[] = {({ Value t273828 = add(x_110139, Value(((num(d_110142) * a2_110157) * 1.2))); add(t273828, Value((0.1 * i_110156))); }), Value(({ Value t273829 = add(y_110140, Value(0.2)); (num(t273829) - ((a2_110157 * 0.25) * (1.0 + (i_110156 * 0.3)))); })), Value(function(w20749, "", 1, {col_110144}, 2)), Value((std::sin(((a2_110157 * 5.0) + i_110156)) * 0.9))}; invoke(t273826, NM(457), SITE(181544), t273827, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_110151 = (u_110147 - air_110148); Value X_110152 = add(x_110139, Value((num(d_110142) * ((air_110148 * 1.9) + (run9_110151 * v_110150))))); double back5_110153 = (5.2 + (num(n3_110145) * 1.7));
if (!truthy(front6_110136)) {
return undefined;
}
if (((less(t_110137, Value(((G.START4_5736 + back5_110153) - 3.0)), 1) && less(d_110142, Value(0.0), 1)) && !equal(n3_110145, Value(1.0)))) {
{
double w_110159 = (((num(t_110137) - G.START4_5736) - back5_110153) + 3.0); double to_110160 = ({ double t273830 = (num(get(c2_110135, NM(207), SITE(181545))) - 0.75); (t273830 - (num(n3_110145) * 0.34)); }); Value from3_110161 = ({ Value t273831 = add(get(c2_110135, NM(207), SITE(181546)), Value(0.8)); add(t273831, Value((num(n3_110145) * 0.3))); }); double s2_110162 = Jmin((num(from3_110161) - to_110160), (w_110159 * 0.55));
(void)({ const Value t273832[] = {p_110134, Value((num(from3_110161) - s2_110162)), Value(land2_110149), ({ Obj* t273833 = object(3); copyInto(t273833, o_110146); t273833->put(NM(144), Value((-1.0))); copyInto(t273833, ((s2_110162 < (num(from3_110161) - to_110160)) ? made(SHAPE(2448), {Value((s2_110162 / 0.1))}) : made(SHAPE(1785), {Value(((std::sin(({ double t273834 = (num(T5_110138) * 0.8); (t273834 + (num(n3_110145) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t273833}; })}; call(G.hen_5720, undefined, t273832, uint32_t(4)); });
return undefined;
}
}
if (({ double t273835 = std::fabs((num(X_110152) - 0.7)); (t273835 < ((num(get(c2_110135, NM(187), SITE(181547))) / 2.0) + 1.0)); })) {
(void)({ const Value t273836[] = {p_110134, X_110152, Value(land2_110149), ({ Obj* t273837 = object(4); copyInto(t273837, o_110146); t273837->put(NM(141), Value((num(X_110152) / 0.055))); t273837->put(NM(622), Value(Jmax(0.0, (0.5 - (run9_110151 * 0.6))))); t273837->put(NM(861), Value(((run9_110151 * num(G.TAU82_5707)) * 6.0))); Value{t273837}; })}; call(G.hen_5720, undefined, t273836, uint32_t(4)); });
}
return undefined;
}
// wall 173833
Value w20961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111057 = c[0]; Value b_111058 = c[1]; Value d_111059 = c[2]; 
Value k_111060 = get(self, NM(163), SITE(183404));
(void)({ const Value t276236 = TX(17318); set(x_111057, NM(27), t276236, SITE(183405)); t276236; });
(void)({ const Value t276237 = x_111057; ({ const Value t276238[] = {Value(0.0), Value(0.0), get(b_111058, NM(29), SITE(183406)), get(b_111058, NM(42), SITE(183407))}; invoke(t276237, NM(46), SITE(183408), t276238, uint32_t(4)); }); });
{ double a2_111061 = 0.0;
for (; (a2_111061 < 1.0); (void)(a2_111061 = (a2_111061 + 0.06))) {
{
(void)({ const Value t276240 = TX(17430); set(x_111057, NM(27), t276240, SITE(183409)); t276240; });
(void)({ const Value t276241 = x_111057; ({ const Value t276242[] = {Value((a2_111061 * num(k_111060))), Value(0.0), Value((0.028 * num(k_111060))), get(b_111058, NM(42), SITE(183410))}; invoke(t276241, NM(46), SITE(183411), t276242, uint32_t(4)); }); });
}
} }
{ double i_111062 = 0.0;
for (; (i_111062 < 260.0); (i_111062 = (i_111062 + 1.0))) {
{
(void)({ const Value t276244 = (truthy(Jmod(i_111062, 2.0)) ? TX(17431) : TX(17432)); set(x_111057, NM(27), t276244, SITE(183412)); t276244; });
(void)({ const Value t276245 = x_111057; ({ const Value t276246[] = {Value(({ Value t276248 = ({ const Value t276247[] = {Value(1.0), Value(i_111062)}; call(G.hash_259, undefined, t276247, uint32_t(2)); }); (num(t276248) * num(get(b_111058, NM(29), SITE(183413)))); })), Value(({ Value t276250 = ({ const Value t276249[] = {Value(2.0), Value(i_111062)}; call(G.hash_259, undefined, t276249, uint32_t(2)); }); (num(t276250) * num(get(b_111058, NM(42), SITE(183414)))); })), Value(((2.0 + (4.0 * num(({ const Value t276251[] = {Value(3.0), Value(i_111062)}; call(G.hash_259, undefined, t276251, uint32_t(2)); })))) * num(d_111059))), Value((1.1 * num(d_111059)))}; invoke(t276245, NM(46), SITE(183415), t276246, uint32_t(4)); }); });
}
} }
return undefined;
}
// reach 173868
Value w20965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111085 = c[0]; Value a2_111086 = c[1]; 
const Value t276281 = listOf(({ const Value t276280 = ({ Value t276279 = G.SLEEVE_5806; element(t276279, get(a2_111086, NM(949), SITE(183432))); }); truthy(t276280) ? t276280 : G.YOU_5807; })); Value cloth4_111087 = element(t276281, 0.0); Value cuff2_111088 = element(t276281, 1.0); Value skin3_111089 = (equal(get(a2_111086, NM(949), SITE(183433)), TX(3649)) ? TX(7082) : TX(4222)); bool oil3_111090 = equal(cloth4_111087, TX(17426));
if (equal(get(a2_111086, NM(529), SITE(183434)), TX(81))) {
(void)({ const Value t276282 = self; ({ const Value t276283[] = {p_111085, Value((num(get(a2_111086, NM(7), SITE(183435))) - 0.03)), Value((num(get(a2_111086, NM(8), SITE(183436))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t276282, NM(168), SITE(183437), t276283, uint32_t(5)); }); });
}
if (equal(get(a2_111086, NM(529), SITE(183438)), TX(2103))) {
(void)({ const Value t276284 = self; ({ const Value t276285[] = {p_111085, Value((num(get(a2_111086, NM(7), SITE(183439))) - 0.03)), Value((num(get(a2_111086, NM(8), SITE(183440))) - 0.06))}; invoke(t276284, NM(981), SITE(183441), t276285, uint32_t(3)); }); });
}
if (equal(get(a2_111086, NM(529), SITE(183442)), TX(4700))) {
{
(void)({ const Value t276286 = p_111085; ({ const Value t276287[] = {Value((num(get(a2_111086, NM(7), SITE(183443))) - 0.004)), Value((num(get(a2_111086, NM(8), SITE(183444))) - 0.008)), Value(0.0125), TX(4360)}; invoke(t276286, NM(142), SITE(183445), t276287, uint32_t(4)); }); });
(void)({ const Value t276288 = p_111085; ({ const Value t276289[] = {Value((num(get(a2_111086, NM(7), SITE(183446))) - 0.004)), Value((num(get(a2_111086, NM(8), SITE(183447))) - 0.008)), Value(0.0085), Value(0.0), TX(17437), Value(0.0014)}; invoke(t276288, NM(142), SITE(183448), t276289, uint32_t(6)); }); });
}
}
(void)({ const Value t276290 = p_111085; ({ const Value t276291[] = {get(a2_111086, NM(7), SITE(183449)), get(a2_111086, NM(8), SITE(183450)), Value(function(w20966, "", 1, {skin3_111089, Value(oil3_111090), cloth4_111087, cuff2_111088, a2_111086}, 2)), Value(0.3)}; invoke(t276290, NM(457), SITE(183451), t276291, uint32_t(4)); }); });
return undefined;
}
// splash 174527
Value w21052(const Call& c) { (void)c;     Value p_111461 = c[0]; Value t_111462 = c[1]; Value w_111463 = c[2]; Value n3_111464 = c[3]; Value t277251 = c[4]; if (t277251.undef()) t277251 = Value(5.0); Value seed2_111465 = t277251; 
{ double i_111466 = 0.0;
for (; less(Value(i_111466), n3_111464, 0); (i_111466 = (i_111466 + 1.0))) {
{
const Value t277253 = listOf(f62(t_111462, Value(2.1), Value(i_111466), seed2_111465)); Value u_111467 = element(t277253, 0.0); Value r_111468 = element(t277253, 1.0);
(void)({ const Value t277254 = p_111461; ({ const Value t277255[] = {Value((num(({ const Value t277256[] = {Value(1.0)}; call(r_111468, undefined, t277256, uint32_t(1)); })) * num(w_111463))), Value(((-0.02) - (0.24 * num(({ const Value t277257[] = {Value(2.0)}; call(r_111468, undefined, t277257, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_111467)))), Value((0.004 + (0.012 * num(u_111467)))), Value(0.0), glue({TX(17526), Value((0.42 * (1.0 - num(u_111467)))), TX(22)}), Value(0.006)}; invoke(t277254, NM(246), SITE(184092), t277255, uint32_t(7)); }); });
}
} }
return undefined;
}
// live 175200
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value p_111812 = c[0]; Value t_111813 = c[1]; 
(void)({ const Value t278114[] = {p_111812, made(SHAPE(1087), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5851, undefined, t278114, uint32_t(4)); });
(void)({ const Value t278115[] = {p_111812, Value(2.0), TX(4501), made(SHAPE(2816), {t_111813, Value((less(t_111813, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_111813, Value(2.0), 0) ? TX(107) : (less(t_111813, Value(4.4), 0) ? TX(776) : TX(910)))})}; call(G.man2_5847, undefined, t278115, uint32_t(4)); });
return undefined;
}
// back 175645
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_111999 = truthy(c.fn->held_()[0]);  Value p_112006 = c[0]; Value w_112007 = c[1]; Value h4_112008 = c[2]; 
(void)({ const Value t278720 = p_112006; ({ const Value t278721[] = {Value((-0.1)), Value((-0.1)), add(w_112007, Value(0.2)), add(h4_112008, Value(0.2)), TX(17748), Value(0.0)}; invoke(t278720, NM(157), SITE(184649), t278721, uint32_t(6)); }); });
{ double a2_112009 = 0.0; double n3_112010 = 0.0;
for (; less(Value(a2_112009), w_112007, 0); (n3_112010 = (n3_112010 + 1.0))) {
{
double b_112011 = (0.15 + (num(({ const Value t278723[] = {Value(n3_112010), Value(1.0)}; call(G.hash_259, undefined, t278723, uint32_t(2)); })) * 0.06));
(void)({ const Value t278724 = p_112006; ({ const Value t278725[] = {Value(a2_112009), Value(0.0), Value((b_112011 - 0.008)), h4_112008, glue({TX(2489), Value(double(i32((92.0 + (num(({ const Value t278726[] = {Value(n3_112010), Value(2.0)}; call(G.hash_259, undefined, t278726, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t278727[] = {Value(n3_112010), Value(2.0)}; call(G.hash_259, undefined, t278727, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t278728[] = {Value(n3_112010), Value(2.0)}; call(G.hash_259, undefined, t278728, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278724, NM(157), SITE(184650), t278725, uint32_t(6)); }); });
(void)(a2_112009 = (a2_112009 + b_112011));
}
} }
(void)({ const Value t278729 = p_112006; ({ const Value t278730[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_112008, TX(4091), Value(0.0)}; invoke(t278729, NM(157), SITE(184651), t278730, uint32_t(6)); }); });
for (Walk t278731(listed({Value(0.5), Value(1.5)})); t278731.next();) { Value y_112012 = t278731.now();
(void)({ const Value t278732 = p_112006; ({ const Value t278733[] = {Value((-0.1)), y_112012, add(w_112007, Value(0.2)), Value(0.08), TX(17749), Value(0.0)}; invoke(t278732, NM(157), SITE(184652), t278733, uint32_t(6)); }); });
}
if (T5_111999) {
{
(void)({ const Value t278734 = p_112006; ({ const Value t278735[] = {Value(0.25), Value(0.0), Value(1.5), h4_112008, TX(17750), G.INK21_5837}; invoke(t278734, NM(157), SITE(184653), t278735, uint32_t(6)); }); });
(void)({ const Value t278736 = p_112006; ({ const Value t278737[] = {Value(0.25), Value(0.7), Value(1.5), h4_112008, TX(17751), Value(0.0)}; invoke(t278736, NM(157), SITE(184654), t278737, uint32_t(6)); }); });
(void)({ const Value t278738 = p_112006; ({ const Value t278739[] = {Value(0.2), Value(0.0), Value(0.1), h4_112008, TX(7177)}; invoke(t278738, NM(157), SITE(184655), t278739, uint32_t(5)); }); });
(void)({ const Value t278740 = p_112006; ({ const Value t278741[] = {Value(1.72), Value(0.0), Value(0.1), h4_112008, TX(7177)}; invoke(t278740, NM(157), SITE(184656), t278741, uint32_t(5)); }); });
{ double i_112013 = 0.0;
for (; (i_112013 < 26.0); (i_112013 = (i_112013 + 1.0))) {
(void)({ const Value t278743 = p_112006; ({ const Value t278744[] = {listed({listed({Value((0.3 + (num(({ const Value t278745[] = {Value(i_112013), Value(3.0)}; call(G.hash_259, undefined, t278745, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t278746[] = {Value(i_112013), Value(3.0)}; call(G.hash_259, undefined, t278746, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t278747[] = {Value(i_112013), Value(4.0)}; call(G.hash_259, undefined, t278747, uint32_t(2)); })))))})}), TX(16831), Value(0.012)}; invoke(t278743, NM(203), SITE(184657), t278744, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278748 = p_112006; ({ const Value t278749[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7177)}; invoke(t278748, NM(157), SITE(184658), t278749, uint32_t(5)); }); });
{ double i_112014 = 0.0;
for (; (i_112014 < 6.0); (i_112014 = (i_112014 + 1.0))) {
{
(void)({ const Value t278751 = p_112006; ({ const Value t278752[] = {Value((4.76 + (i_112014 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4418), G.INK21_5837, Value(0.01)}; invoke(t278751, NM(157), SITE(184659), t278752, uint32_t(7)); }); });
(void)({ const Value t278753 = p_112006; ({ const Value t278754[] = {Value((4.8 + (i_112014 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16840), Value(0.0)}; invoke(t278753, NM(157), SITE(184660), t278754, uint32_t(6)); }); });
}
} }
(void)({ const Value t278755[] = {p_112006, w_112007, TX(17752), Value(0.06)}; call(G.tarmac2_5858, undefined, t278755, uint32_t(4)); });
return undefined;
}
// over 177023
Value w21436(const Call& c) { (void)c;     Value p_112616 = c[0]; 
return ({ const Value t280353 = p_112616; ({ const Value t280354[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280353, NM(239), SITE(185467), t280354, uint32_t(5)); }); });
}
// lineday 177148
Value w21459(const Call& c) { (void)c;      
return made(SHAPE(2868), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18066), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21460, "back", 3, {}, 2)), Value(function(w21461, "live", 3, {}, 2))});
}
// function 178262
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value p_113343 = c[0]; Value w_113344 = c[1]; Value h4_113345 = c[2]; 
(void)({ const Value t282172[] = {p_113343, w_113344, h4_113345, made(SHAPE(2934), {Value(0.5), Value(0.12)})}; call(G.FAR13_5943, undefined, t282172, uint32_t(4)); });
return undefined;
}
// put 178553
Value w21717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_113471 = c[0]; Value S37_113472 = c[1]; 
Value x_113473 = ({ const Value t282583 = get(self, NM(3625), SITE(186661)); invoke(t282583, NM(2068), SITE(186662), nullptr, uint32_t(0)); });
(void)({ const Value t282584 = art2_113471; ({ const Value t282585[] = {made(SHAPE(2941), {({ const Value t282586 = listed({get(S37_113472, NM(50), SITE(186663)), get(S37_113472, NM(199), SITE(186664)), get(get(x_113473, NM(78), SITE(186665)), NM(136), SITE(186666)), get(x_113473, NM(145), SITE(186667)), get(get(get(x_113473, NM(78), SITE(186668)), NM(2060), SITE(186669)), NM(76), SITE(186670))}); invoke(t282586, NM(17), SITE(186671), nullptr, uint32_t(0)); }), get(S37_113472, NM(199), SITE(186672)), get(S37_113472, NM(50), SITE(186673)), get(x_113473, NM(145), SITE(186674)), ({ const Value t282587 = self; ({ const Value t282588[] = {S37_113472}; invoke(t282587, NM(949), SITE(186675), t282588, uint32_t(1)); }); }), x_113473, ({ const Value t282589 = get(self, NM(3625), SITE(186676)); invoke(t282589, NM(886), SITE(186677), nullptr, uint32_t(0)); }), get(S37_113472, NM(2015), SITE(186678))})}; invoke(t282584, NM(476), SITE(186679), t282585, uint32_t(1)); }); });
return undefined;
}
// function 178707
Value w21744(const Call& c) { Globals& G = *now_; (void)c;     Value __113511 = c[0]; Value n3_113512 = c[1]; 
return glue({Value(Jround(({ Value t282816 = ({ const Value t282815[] = {n3_113512}; call(G.num4_5965, undefined, t282815, uint32_t(1)); }); (num(t282816) * num(element(get(get(G.U_21, NM(595), SITE(186948)), NM(940), SITE(186949)), 0.0))); }))), TX(18370)});
}
// function 179027
Value w21794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_113580 = c.fn->held_()[0];   
if (({ Value t283250 = get(self, NM(131), SITE(187400)); equal(t283250, get(own9_113580, NM(50), SITE(187401))); })) {
{
(void)({ const Value t283251 = self; invoke(t283251, NM(2179), SITE(187402), nullptr, uint32_t(0)); });
(void)({ const Value t283252 = self; ({ const Value t283253[] = {listed({TX(2987), get(own9_113580, NM(50), SITE(187403))})}; invoke(t283252, NM(962), SITE(187404), t283253, uint32_t(1)); }); });
}
}
return undefined;
}
// function 179177
Value w21819(const Call& c) { (void)c;     Value o_113643 = c[0]; const Value t283515 = listOf(c[1]); Value k_113644 = element(t283515, 0.0); Value v_113645 = element(t283515, 1.0); 
return ({ ({ const Value t283517 = add(({ const Value t283516 = element(o_113643, k_113644); truthy(t283516) ? t283516 : Value(0.0); }), v_113645); put(o_113643, k_113644, t283517); t283517; }); (o_113643); });
}
// function 179301
Value w21879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113769 = c[0]; 
return ({ const Value t283958 = self; ({ const Value t283959[] = {c2_113769}; invoke(t283958, NM(1414), SITE(188161), t283959, uint32_t(1)); }); });
}
// function 179595
Value w21968(const Call& c) { Globals& G = *now_; (void)c;     Value o_113963 = c[0]; 
if (!looseEqual(get(o_113963, NM(2500), SITE(188727)), null)) {
{
(void)({ const Value t284540 = o_113963; Value t284539 = get(t284540, NM(903), SITE(188728)); if (t284539.none()) { t284539 = get(o_113963, NM(2500), SITE(188730)); set(t284540, NM(903), t284539, SITE(188729)); } t284539; });
(void)eraseName(o_113963, NM(2500));
}
}
return ({ Obj* t284541 = object(2); copyInto(t284541, G.DISPLAY_6005); copyInto(t284541, o_113963); Value{t284541}; });
}
// lasts 179650
Value w21978(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_6008, NM(2395), SITE(188806)), NM(467), SITE(188807))) ? (num(get(get(get(G.S36_6008, NM(970), SITE(188803)), NM(1468), SITE(188804)), NM(1351), SITE(188805))) * 1.6) : 0.0));
}
// togLights 180727
Value w22079(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6130, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t285348 = G.lamps2_6129; ({ const bool t285347 = !truthy(get(G.lamps2_6129, NM(478), SITE(189509))); set(t285348, NM(2383), Value(t285347), SITE(189510)); t285347; }); });
(void)({ Value t285350 = G.lamps2_6129; ({ const double t285349 = num(get(G.lamps2_6129, NM(2383), SITE(189511))); set(t285350, NM(478), Value(t285349), SITE(189512)); t285349; }); });
(void)({ Value t285353 = G.lamps2_6129; ({ const bool t285352 = ({ Value t285351 = get(G.lamps2_6129, NM(2383), SITE(189513)); equal(t285351, get(G.lamps2_6129, NM(223), SITE(189514))); }); set(t285353, NM(1406), Value(t285352), SITE(189515)); t285352; }); });
(void)({ const Value t285354[] = {Value(15.0)}; call(G.buzz_6046, undefined, t285354, uint32_t(1)); });
(void)({ const Value t285355[] = {(truthy(get(G.lamps2_6129, NM(2383), SITE(189516))) ? TX(18748) : TX(18749)), TX(2), Value(1200.0)}; call(G.say4_7485, undefined, t285355, uint32_t(3)); });
return undefined;
}
// function 182091
Value w22391(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t286763 = !equal(get(G.S36_6008, NM(1060), SITE(190820)), TX(39)); !t286763 ? Value(t286763) : call(G.togDemo_6195, undefined, nullptr, uint32_t(0)); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w31, "tunnelwall.js:21 function"},
{(const void*)f73, "shadows.js:6 u"},
{(const void*)w154, "germanykit.js:19 flood"},
{(const void*)f226, "germanchurches.js:49 h4"},
{(const void*)f294, "germanyland.js:84 X"}, {(const void*)w294, "germanyland.js:84 X"},
{(const void*)f360, "road.js:142 again4"},
{(const void*)w368, "road.js:142 function"},
{(const void*)f523, "roadfine.js:67 at15"},
{(const void*)f545, "roadcars.js:136 beacon"},
{(const void*)f576, "massif.js:22 X"},
{(const void*)w593, "figure.js:156 function"},
{(const void*)w607, "figure.js:168 function"},
{(const void*)w632, "figure.js:207 bread"},
{(const void*)f804, "roadbeasts.js:70 bird"}, {(const void*)w804, "roadbeasts.js:70 bird"},
{(const void*)w865, "stationkinds.js:138 function"},
{(const void*)w895, "roadstop.js:35 rect"},
{(const void*)w927, "restplace.js:24 function"},
{(const void*)f936, "restplace.js:41 stay"},
{(const void*)w1131, "stationlocal.js:139 function"},
{(const void*)g1137, "stationlocal.js:144 function"}, {(const void*)w1137, "stationlocal.js:144 function"},
{(const void*)w1149, "stationlocal.js:151 function"},
{(const void*)w1211, "stationwild.js:24 function"},
{(const void*)g1218, "stationwild.js:30 function"}, {(const void*)w1218, "stationwild.js:30 function"},
{(const void*)w1220, "stationwild.js:30 function"},
{(const void*)w1253, "stationwild.js:43 function"},
{(const void*)w1499, "stationmoon.js:20 function"},
{(const void*)g1515, "stationmoon.js:30 function"}, {(const void*)w1515, "stationmoon.js:30 function"},
{(const void*)w1596, "africabeasts.js:107 function"},
{(const void*)f1617, "carforms.js:383 patch2"},
{(const void*)f1627, "bodylight.js:16 shape3"},
{(const void*)w1804, "cloudpaint.js:202 tint3"},
{(const void*)f1879, "outside.js:15 drawOut"},
{(const void*)f1883, "roadcut.js:17 band7"},
{(const void*)f1945, "roadpaint.js:36 lane3"},
{(const void*)w1949, "roadpaint.js:36 function"},
{(const void*)w1987, "roadpaint.js:71 function"},
{(const void*)w1988, "roadpaint.js:71 function"},
{(const void*)w2007, "roadpaint.js:84 function"},
{(const void*)w2025, "roadpaint.js:96 function"},
{(const void*)f2030, "roadpaint.js:109 pole2"},
{(const void*)f2101, "roadview.js:367 at15"},
{(const void*)f2167, "roadview.js:457 pave2"},
{(const void*)w2262, "roadview.js:662 function"},
{(const void*)f2346, "roadview.js:813 zOf2"},
{(const void*)w2426, "roadview.js:313 laneSign"},
{(const void*)f2471, "roadview.js:840 lay4"},
{(const void*)w2499, "roadview.js:894 function"},
{(const void*)f2542, "nevadaview.js:77 r"},
{(const void*)f2682, "nevadaland.js:181 r"}, {(const void*)w2682, "nevadaland.js:181 r"},
{(const void*)f2694, "nevadacanyon.js:54 parapet"},
{(const void*)f2840, "africamarket.js:90 r"}, {(const void*)w2840, "africamarket.js:90 r"},
{(const void*)f2998, "africaplaces.js:74 mudhouse"},
{(const void*)w3009, "africaplaces.js:97 function"},
{(const void*)f3222, "mooncity.js:79 r"},
{(const void*)w3224, "mooncity.js:82 function"},
{(const void*)w3269, "mooncity.js:118 function"},
{(const void*)w3299, "mooncity.js:150 function"},
{(const void*)f3378, "moonsky.js:10 bent"},
{(const void*)w3380, "moonsky.js:12 after"},
{(const void*)f3519, "dreamview.js:190 rubble"},
{(const void*)w3593, "japantokyo.js:97 function"},
{(const void*)f3624, "japantokyo.js:161 townhouse_"}, {(const void*)w3624, "japantokyo.js:161 townhouse_"},
{(const void*)w3647, "japantokyo.js:176 function"},
{(const void*)w3970, "earth.js:85 function"},
{(const void*)f4058, "portal.js:34 Q5"},
{(const void*)w4230, "stop.js:23 function"},
{(const void*)f4244, "stop.js:73 h4"},
{(const void*)f4302, "form3.js:113 atCut"},
{(const void*)w4314, "form3.js:151 hull32"},
{(const void*)f4356, "form3.js:136 r4"},
{(const void*)f4419, "houses.js:26 afar"},
{(const void*)f4452, "houses.js:58 one9"},
{(const void*)f4462, "lineup.js:41 crew"},
{(const void*)f4491, "cast.js:50 g"},
{(const void*)w4552, "meet.js:99 function"},
{(const void*)w4696, "skin.js:35 function"},
{(const void*)w4785, "solid.js:70 function"},
{(const void*)w4788, "solid.js:70 f3"},
{(const void*)w4863, "solid.js:132 function"},
{(const void*)f4906, "traffic.js:32 rl"},
{(const void*)w4918, "traffic.js:58 function"},
{(const void*)f4953, "traffic.js:523 hays"},
{(const void*)w5016, "rear.js:27 function"},
{(const void*)w5234, "builder.js:38 function"},
{(const void*)w5258, "builder.js:59 function"},
{(const void*)f5291, "story.js:566 hear2"}, {(const void*)w5291, "story.js:566 hear2"},
{(const void*)f5321, "career.js:20 rnd4"},
{(const void*)w5421, "career.js:533 function"},
{(const void*)f5422, "career.js:533 clear2"},
{(const void*)f5512, "career.js:885 winter2"},
{(const void*)w5586, "shopyard.js:7 function"},
{(const void*)w5611, "shoprudy.js:33 function"},
{(const void*)w5619, "shoprudy.js:36 function"},
{(const void*)w5625, "shoprudy.js:39 function"},
{(const void*)w5713, "shopollie.js:20 function"},
{(const void*)f5801, "shopdrive.js:36 inG"},
{(const void*)w5851, "shophome.js:55 function"},
{(const void*)w5885, "shophome.js:68 function"},
{(const void*)w6139, "shopacts.js:48 function"},
{(const void*)f6224, "shopvoice.js:21 at15"},
{(const void*)w6273, "shopdeal.js:113 function"},
{(const void*)w6290, "shopbig.js:26 function"},
{(const void*)w6330, "shopfilm.js:58 function"},
{(const void*)f6400, "main.js:212 at15"},
{(const void*)f6427, "main.js:474 sitIn"},
{(const void*)w6468, "shim.js:2 getItem"},
{(const void*)w6518, "draw.js:87 function"},
{(const void*)w6585, "draw.js:231 flank"},
{(const void*)w6598, "draw.js:246 function"},
{(const void*)w6619, "draw.js:281 function"},
{(const void*)f6647, "draw.js:332 X"},
{(const void*)f6679, "dials2.js:15 wide4"},
{(const void*)w6688, "dials2.js:29 function"},
{(const void*)w6774, "dials2.js:264 live"},
{(const void*)w6817, "dials2.js:365 function"},
{(const void*)w7146, "dials.js:537 function"},
{(const void*)w7159, "dials.js:579 function"},
{(const void*)w7190, "clocks.js:23 v"},
{(const void*)w7222, "clocks.js:138 on"},
{(const void*)w7229, "clocks.js:204 norm"},
{(const void*)w7384, "noise.js:7 noise"},
{(const void*)w7445, "keysigns.js:3 letter"},
{(const void*)w7514, "shadows.js:11 rings"},
{(const void*)w7586, "water.js:64 function"},
{(const void*)w7777, "pumproofs.js:39 function"},
{(const void*)w7830, "germanystation.js:70 function"},
{(const void*)w8049, "germanysights.js:169 function"},
{(const void*)w8070, "germanyland.js:25 function"},
{(const void*)w8100, "germanyland.js:63 function"},
{(const void*)w8460, "roadclose.js:43 same"},
{(const void*)w8476, "roadclose.js:77 back"},
{(const void*)w8494, "roadsolid.js:28 tailOf"},
{(const void*)w8748, "figure.js:77 cuffing"},
{(const void*)w8780, "figure.js:109 jack"},
{(const void*)w8851, "wildkin.js:137 macaque"},
{(const void*)w9060, "roadstop.js:127 berth"},
{(const void*)w9075, "roadstop.js:137 function"},
{(const void*)g9129, "stationlocal.js:30 function"}, {(const void*)w9129, "stationlocal.js:30 function"},
{(const void*)g9169, "stationplays.js:20 function"}, {(const void*)w9169, "stationplays.js:20 function"},
{(const void*)g9229, "stationplays.js:112 function"}, {(const void*)w9229, "stationplays.js:112 function"},
{(const void*)w9348, "stationlife.js:129 step"},
{(const void*)w9371, "stationlife.js:164 before"},
{(const void*)w9411, "stationlife.js:205 function"},
{(const void*)w9428, "stationlife.js:223 pieces"},
{(const void*)w9463, "stationlife.js:261 foldtable"},
{(const void*)w9577, "carlines.js:71 arc"},
{(const void*)w9600, "paint.js:79 draw"},
{(const void*)w9648, "carart.js:1283 tinted"},
{(const void*)w9751, "shopthings.js:1 gears"},
{(const void*)w9763, "shopthings.js:1 mug"},
{(const void*)w9918, "cloudpaint.js:137 wisp"},
{(const void*)w9931, "cloudpaint.js:163 function"},
{(const void*)w10048, "wild.js:44 ground"},
{(const void*)w10070, "wild.js:79 draw"},
{(const void*)w10245, "shopthings.js:106 function"},
{(const void*)f10303, "shopwrecks.js:67 turn6"},
{(const void*)w10439, "roadview.js:41 constructor"},
{(const void*)w10464, "roadview.js:116 tan"},
{(const void*)w10491, "roadview.js:151 function"},
{(const void*)w10588, "alpsvillage.js:12 terrace2"},
{(const void*)w10634, "alpsland.js:5 lago"},
{(const void*)f10668, "alpsland.js:41 high4"},
{(const void*)w10736, "alpslittles.js:38 watertrough"},
{(const void*)w10908, "nevadaview.js:263 skull"},
{(const void*)w11004, "nevadaland.js:73 function"},
{(const void*)w11052, "nevadaregions.js:22 species"},
{(const void*)w11126, "nevadasights.js:42 stampmill"},
{(const void*)w11172, "nevadasights.js:94 pylonline"},
{(const void*)w11199, "nevadasights.js:128 controltower"},
{(const void*)w11226, "nevadasights.js:155 function"},
{(const void*)w11324, "nevadalittles.js:111 elk"},
{(const void*)w11330, "nevadalittles.js:119 sleddogs"},
{(const void*)w11331, "nevadalittles.js:120 flyfisher"},
{(const void*)f11440, "nevadacity.js:101 wing3"},
{(const void*)w11457, "nevada.js:4 night3"},
{(const void*)w11478, "africaplants.js:4 stick2"},
{(const void*)w11558, "africalittles.js:19 walkOf"},
{(const void*)w11602, "africalittles.js:53 tortoises"},
{(const void*)w11613, "africalittles.js:62 pupils"},
{(const void*)w11618, "africalittles.js:65 function"},
{(const void*)w11646, "africalittles.js:92 photo"},
{(const void*)w11690, "africaview.js:36 nest"},
{(const void*)w11850, "africamarket.js:77 r"},
{(const void*)w11876, "asiaview.js:30 function"},
{(const void*)w11974, "asiaview.js:297 function"},
{(const void*)w12077, "asiaplaces.js:166 islandferry"},
{(const void*)w12090, "asiaplaces.js:177 function"},
{(const void*)w12096, "asiaplaces.js:185 function"},
{(const void*)w12123, "asiaplaces.js:212 nightmarket"},
{(const void*)w12188, "africaplaces.js:124 beachhuts"},
{(const void*)w12246, "africaplaces.js:186 rockart"},
{(const void*)w12297, "africa.js:16 dunes"},
{(const void*)w12327, "africa.js:97 species"},
{(const void*)f12350, "africa.js:193 to"},
{(const void*)w12440, "asia.js:24 function"},
{(const void*)w12481, "floridaview.js:12 float"},
{(const void*)w12498, "floridaview.js:30 soft4"},
{(const void*)w12614, "floridaview.js:249 pinkbird"},
{(const void*)w12630, "floridaview.js:267 whitebirds"},
{(const void*)w12634, "floridaview.js:271 gatoreyes"},
{(const void*)w12662, "floridaview.js:352 room"},
{(const void*)w12684, "floridaplaces.js:23 ends2"},
{(const void*)f12829, "floridaplaces.js:272 x"},
{(const void*)w12970, "moonplace.js:10 under"},
{(const void*)w12988, "moonplace.js:40 depthAt"},
{(const void*)w13037, "moonstamp.js:73 furnace"},
{(const void*)w13095, "moontown.js:67 function"},
{(const void*)w13157, "mooncity.js:15 top"},
{(const void*)w13224, "moonlockview.js:8 soft5"},
{(const void*)w13284, "moonsights.js:16 function"},
{(const void*)w13411, "dreamview.js:196 B7"},
{(const void*)w13511, "japankit.js:121 placeOf"},
{(const void*)w13555, "japantokyo.js:156 alley"},
{(const void*)w13558, "japantokyo.js:156 function"},
{(const void*)w13590, "japansights.js:12 function"},
{(const void*)w13627, "japanplaces.js:42 sawmill"},
{(const void*)w13629, "japanplaces.js:43 footbridge"},
{(const void*)w13686, "japanroad.js:12 band3"},
{(const void*)w13815, "japanlittles.js:149 hoshigaki"},
{(const void*)w13904, "track.js:33 inside"},
{(const void*)w13958, "stamps.js:57 function"},
{(const void*)w14110, "rails.js:74 function"},
{(const void*)w14283, "sites.js:229 function"},
{(const void*)w14294, "sites.js:254 function"},
{(const void*)w14507, "moon.js:133 function"},
{(const void*)w14548, "moon.js:157 function"},
{(const void*)w14781, "tokyo.js:12 cuts"},
{(const void*)w14783, "skyline.js:5 japan"},
{(const void*)w14786, "skyline.js:6 nevada"},
{(const void*)w14814, "scene.js:37 function"},
{(const void*)w14844, "scene.js:82 hill"},
{(const void*)w14938, "scene.js:204 function"},
{(const void*)f14986, "scene.js:250 U2"},
{(const void*)w15003, "scene.js:264 function"},
{(const void*)w15052, "scene.js:319 tops2"},
{(const void*)w15056, "scene.js:324 function"},
{(const void*)w15071, "scene.js:345 relight"},
{(const void*)f15076, "scene.js:347 paint4"}, {(const void*)w15076, "scene.js:347 paint4"},
{(const void*)w15385, "traffic.js:295 back"},
{(const void*)w15391, "traffic.js:309 back"},
{(const void*)w15438, "traffic.js:410 first"},
{(const void*)w15494, "traffic.js:498 nose"},
{(const void*)w15585, "traffic.js:651 face"},
{(const void*)w15673, "eight.js:449 rear"},
{(const void*)w15740, "young.js:50 under8"},
{(const void*)w15758, "young.js:311 bonnet"},
{(const void*)w15802, "young.js:691 rear"},
{(const void*)w15805, "young.js:715 dash"},
{(const void*)w15829, "street.js:89 bonnet"},
{(const void*)w15880, "street.js:542 draw"},
{(const void*)w15963, "tells.js:5 pump"},
{(const void*)w15974, "cars3.js:37 scales"},
{(const void*)w16007, "cars3.js:316 bonnet"},
{(const void*)w16081, "groupc.js:36 front"},
{(const void*)w16101, "hoods.js:11 fold"},
{(const void*)w16188, "out.js:15 tri"},
{(const void*)w16217, "out.js:42 warbird"},
{(const void*)w16311, "herd.js:9 sheet"},
{(const void*)w16373, "moonview.js:96 function"},
{(const void*)w16407, "sunmap.js:23 function"},
{(const void*)w16417, "rubber.js:23 left"},
{(const void*)w16426, "others.js:16 function"},
{(const void*)w16491, "hall.js:10 function"},
{(const void*)w16522, "view.js:35 draw"},
{(const void*)w16566, "view.js:97 run"},
{(const void*)w16615, "room.js:27 function"},
{(const void*)w16616, "room.js:28 f"},
{(const void*)w16659, "young.js:33 door"},
{(const void*)w16874, "scene.js:155 sit"},
{(const void*)w16878, "scene.js:163 plan"},
{(const void*)w16886, "scene.js:252 walk3"},
{(const void*)w17114, "strip.js:21 close3"},
{(const void*)f17120, "strip.js:28 body3"},
{(const void*)w17187, "profile.js:14 function"},
{(const void*)w17195, "names.js:4 all5"},
{(const void*)w17264, "rival.js:19 crossing"},
{(const void*)w17352, "crowd.js:270 function"},
{(const void*)w17361, "crowd.js:285 function"},
{(const void*)w17388, "surroundlife.js:21 function"},
{(const void*)w17415, "surroundlife.js:49 function"},
{(const void*)w17420, "surroundlife.js:54 function"},
{(const void*)w17677, "surround.js:114 function"},
{(const void*)w17797, "surround.js:247 do"},
{(const void*)w17893, "station.js:153 function"},
{(const void*)w17894, "station.js:155 decode"},
{(const void*)w17965, "announcer.js:23 function"},
{(const void*)w18003, "announcer.js:65 function"},
{(const void*)w18136, "stage.js:148 function"},
{(const void*)w18157, "venue.js:33 rings"},
{(const void*)f18225, "venue.js:126 q2"},
{(const void*)w18335, "tour.js:47 news"},
{(const void*)w18349, "tour.js:66 rest3"},
{(const void*)w18422, "tour.js:222 function"},
{(const void*)f18438, "tour.js:250 wide_"},
{(const void*)w18444, "tour.js:254 function"},
{(const void*)w18466, "jpg.js:42 wave"},
{(const void*)w18498, "hello.js:41 mark"},
{(const void*)w18585, "builder.js:10 function"},
{(const void*)w18645, "story.js:128 lines"},
{(const void*)w18675, "story.js:189 ask"},
{(const void*)w18688, "story.js:217 lines"},
{(const void*)w18775, "story.js:354 lines"},
{(const void*)w18904, "career.js:113 grown3"},
{(const void*)w18988, "career.js:301 builtHorn"},
{(const void*)w19010, "career.js:345 fuelBill"},
{(const void*)w19058, "career.js:486 title"},
{(const void*)w19080, "career.js:492 text"},
{(const void*)w19119, "career.js:501 function"},
{(const void*)w19176, "career.js:574 horn"},
{(const void*)w19235, "career.js:639 tyrePrice"},
{(const void*)w19275, "career.js:815 oneIn"},
{(const void*)w19404, "career.js:1021 function"},
{(const void*)w19447, "career.js:1048 function"},
{(const void*)f19494, "careerrun.js:62 add10"},
{(const void*)w19525, "shoprudy.js:1 DEEP"},
{(const void*)w19592, "shopcar.js:16 coated"},
{(const void*)w19693, "shopunder.js:8 board8"},
{(const void*)w19737, "shopollie.js:84 function"},
{(const void*)w19756, "shopollie.js:103 function"},
{(const void*)w19916, "shopdrive.js:61 function"},
{(const void*)w19968, "shophome.js:36 shaft"},
{(const void*)w20049, "shophome.js:136 at"},
{(const void*)w20127, "shopshed.js:80 plan"},
{(const void*)w20224, "shopacts.js:167 onlooker"},
{(const void*)w20226, "shopacts.js:169 function"},
{(const void*)w20394, "shopvoice.js:54 say"},
{(const void*)w20453, "shop.js:14 function"},
{(const void*)w20524, "shop.js:92 function"},
{(const void*)w20591, "shopview.js:40 function"},
{(const void*)w20616, "shopdeal.js:41 back"},
{(const void*)w20633, "shopdeal.js:55 function"},
{(const void*)w20748, "firstplaces.js:55 function"},
{(const void*)w20961, "tin.js:55 wall"},
{(const void*)w20965, "tin.js:60 reach"},
{(const void*)w21052, "weekcard.js:29 splash"},
{(const void*)w21155, "weekcard.js:128 live"},
{(const void*)w21232, "weekcard.js:181 back"},
{(const void*)w21436, "storyart.js:123 over"},
{(const void*)w21459, "storyart.js:134 lineday"},
{(const void*)w21677, "storyart.js:229 function"},
{(const void*)w21717, "storyview.js:33 put"},
{(const void*)w21744, "careerview.js:12 function"},
{(const void*)w21794, "careerview.js:112 function"},
{(const void*)w21819, "careerview.js:146 function"},
{(const void*)w21879, "careerview.js:203 function"},
{(const void*)w21968, "main.js:33 function"},
{(const void*)w21978, "main.js:47 lasts"},
{(const void*)w22079, "main.js:273 togLights"},
{(const void*)w22391, "main.js:507 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
