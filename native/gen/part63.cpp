#include "game.hpp"
// lightAt 9656
Value f58(Value i_9101, Value t_9102, Value land3_9103) { 
Value C7_9104 = get(i_9101, NM(95), SITE(340)); double u_9105 = Jmod(num(add(Value(Jmod((num(t_9102) - num(get(i_9101, NM(96), SITE(341)))), num(C7_9104))), C7_9104)), num(C7_9104)); double g_9106 = (num(C7_9104) * num(get(i_9101, NM(97), SITE(342)))); double both2_9107 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land3_9103; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land3_9103; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land3_9103; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9105 < g_9106) ? listed({TX(57), Value((g_9106 - u_9105))}) : ((u_9105 < (g_9106 + 3.0)) ? listed({TX(58), Value(((g_9106 + 3.0) - u_9105))}) : ((u_9105 < (num(C7_9104) - both2_9107)) ? listed({TX(59), Value(((num(C7_9104) - both2_9107) - u_9105))}) : listed({TX(60), Value((num(C7_9104) - u_9105))}))));
}
// stripes 14271
Value f132(Value P15_9533, double y02_9534, double y12_9535, double w_9536) { Globals& G = *now_; if (missing(w_9536)) w_9536 = 114.0; 
(void)({ const Value t1650[] = {P15_9533, ({ const Value t1651[] = {Value((-w_9536)), Value(y02_9534), Value(w_9536), Value(y12_9535)}; call(G.bx3_445, undefined, t1651, uint32_t(4)); }), Value(function(w133, "", 0, {P15_9533, Value(w_9536), Value(y02_9534), Value(y12_9535)}, 2))}; call(G.inside3_452, undefined, t1650, uint32_t(3)); });
return undefined;
}
// set8 37766
Value f385(Value k_11353, Value q2_11354, Value c2_11345, Value was_11348) { 
if (truthy(({ const Value t5860 = get(get(global(NM(50), SITE(3543)), NM(465), SITE(3544)), NM(466), SITE(3545)); ({ const Value t5861[] = {c2_11345, k_11353}; invoke(t5860, NM(467), SITE(3546), t5861, uint32_t(2)); }); }))) {
(void)({ const Value t5862 = element(c2_11345, k_11353); put(was_11348, k_11353, t5862); t5862; });
}
(void)({ const Value t5863 = q2_11354; put(c2_11345, k_11353, t5863); t5863; });
return undefined;
}
// function 38445
Value w455(const Call& c) { (void)c;   const Value o_11816 = c.fn->held_()[0];  Value R6_11836 = c[0]; 
return Value((truthy(({ const Value t6692 = o_11816; ({ const Value t6693[] = {R6_11836}; invoke(t6692, NM(84), SITE(4022), t6693, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 39184
Value w478(const Call& c) { (void)c;   const Value c2_12017 = c.fn->held_()[0];  Value p_12076 = c[0]; Value i_12077 = c[1]; 
return ({ const Value t7170 = c2_12017; const Value t7171 = element(t7170, (truthy(i_12077) ? TX(257) : TX(258))); ({ const Value t7172[] = {element(p_12076, 2.0), element(p_12076, 3.0)}; call(t7171, t7170, t7172, uint32_t(2)); }); });
}
// near14 47522
Value f612(double a2_13137, double b_13138, Value d_13092) { 
return ({ const Value t9454 = d_13092; ({ const Value t9455[] = {Value(a2_13137), Value(b_13138)}; invoke(t9454, NM(638), SITE(5771), t9455, uint32_t(2)); }); });
}
// inside13 48157
Value f763(Value c2_13775, Value kind4_13776, Value s2_13777) { 
for (Walk t10568(get(c2_13775, NM(637), SITE(6547))); t10568.next();) { Value i_13778 = t10568.now();
if (((equal(get(i_13778, NM(83), SITE(6548)), kind4_13776) && less(s2_13777, get(i_13778, NM(103), SITE(6549)), 3)) && less(s2_13777, get(i_13778, NM(101), SITE(6550)), 0))) {
return i_13778;
}
}
return null;
}
// z 48236
Value w773(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13810 = c[0]; Value at20_13811 = c[1]; Value t10594 = c[2]; if (t10594.undef()) t10594 = Value(1.0); Value dir_13812 = t10594; 
return ({ const Value t10595[] = {f742(s2_13810, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), at20_13811, dir_13812}; call(G.zOf_296, undefined, t10595, uint32_t(3)); });
}
// function 48264
Value w782(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_13850 = c.fn->held_()[0]; const Value E2_13851 = c.fn->held_()[1]; const double e_13842 = num(c.fn->held_()[2]); const double lst_13845 = num(c.fn->held_()[3]); const double lat2_13825 = num(c.fn->held_()[4]);  const Value t10621 = listOf(c[0]); Value name_13864 = element(t10621, 0.0); Value col_13865 = element(t10621, 1.0); Value mag_13866 = element(t10621, 2.0); Value o_13867 = tail(t10621, 3); 
Value p_13868 = ({ const Value t10622[] = {o_13867}; call(orbit_13850, undefined, t10622, uint32_t(1)); }); double x_13869 = ({ Value t10623 = element(p_13868, 0.0); (num(t10623) - num(element(E2_13851, 0.0))); }); double y__13870 = ({ Value t10624 = element(p_13868, 1.0); (num(t10624) - num(element(E2_13851, 1.0))); }); Value z_13871 = element(p_13868, 2.0); double far8_13872 = Jhypot({x_13869, y__13870, num(z_13871)}); double l_13873 = std::atan2(y__13870, x_13869); double b_13874 = std::asin((num(z_13871) / far8_13872)); double pr_13875 = std::atan2(((std::sin(l_13873) * std::cos(e_13842)) - (std::tan(b_13874) * std::sin(e_13842))), std::cos(l_13873)); double pd_13876 = std::asin(((std::sin(b_13874) * std::cos(e_13842)) + ((std::cos(b_13874) * std::sin(e_13842)) * std::sin(l_13873))));
return ({ Obj* t10625 = object(4); t10625->put(NM(91), name_13864); t10625->put(NM(178), col_13865); t10625->put(NM(750), (equal(name_13864, TX(621)) ? mag_13866 : add(mag_13866, Value((5.0 * std::log10((num(element(p_13868, 3.0)) * far8_13872))))))); copyInto(t10625, ({ const Value t10626[] = {Value((lst_13845 - pr_13875)), Value(pd_13876), Value(lat2_13825)}; call(G.altaz_1421, undefined, t10626, uint32_t(3)); })); Value{t10625}; });
}
// half6 50173
Value f865(Value l_14456) { 
Value r4_14457 = Value(array());
for (Walk t11464(l_14456); t11464.next();) { Value q2_14458 = t11464.now();
{
while ((less(lengthOf(r4_14457, SITE(7241)), Value(1.0), 1) && (({ Value t11465 = element(r4_14457, (num(lengthOf(r4_14457, SITE(7242))) - 2.0)); f864(t11465, element(r4_14457, (num(lengthOf(r4_14457, SITE(7243))) - 1.0)), q2_14458); }) <= 0.0))) {
(void)({ const Value t11466 = r4_14457; invoke(t11466, NM(79), SITE(7244), nullptr, uint32_t(0)); });
}
(void)({ const Value t11467 = r4_14457; ({ const Value t11468[] = {q2_14458}; invoke(t11467, NM(2), SITE(7245), t11468, uint32_t(1)); }); });
}
}
(void)({ const Value t11469 = r4_14457; invoke(t11469, NM(79), SITE(7246), nullptr, uint32_t(0)); });
return r4_14457;
}
// sketch 56423
Value f931(Value c2_15102, Value name_15103, Value x_15104, Value y_15105, Value m3_15106, Value o_15107) { Globals& G = *now_; if (missing(o_15107)) o_15107 = Value(object()); 
Value q2_15108 = element(G.LIFE_1873, name_15103);
if (!truthy(q2_15108)) {
return undefined;
}
(void)({ const Value t13031 = c2_15102; invoke(t13031, NM(35), SITE(8468), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_15107, NM(375), SITE(8469)), null)) {
(void)({ const Value t13032 = c2_15102; const Value t13034 = get(t13032, NM(30), SITE(8470)); const double t13035 = (num(t13034) * num(get(o_15107, NM(375), SITE(8471)))); set(t13032, NM(30), Value(t13035), SITE(8472)); t13035; });
}
(void)({ const Value t13036 = c2_15102; ({ const Value t13037[] = {x_15104, y_15105}; invoke(t13036, NM(187), SITE(8473), t13037, uint32_t(2)); }); });
if (truthy(get(o_15107, NM(380), SITE(8474)))) {
(void)({ const Value t13038 = c2_15102; ({ const Value t13039[] = {Value((-num(get(o_15107, NM(380), SITE(8475)))))}; invoke(t13038, NM(279), SITE(8476), t13039, uint32_t(1)); }); });
}
(void)({ const Value t13040 = c2_15102; ({ const Value t13041[] = {Value((num(({ const Value t13042 = get(o_15107, NM(370), SITE(8477)); truthy(t13042) ? t13042 : Value(1.0); })) * num(m3_15106))), Value((-num(m3_15106)))}; invoke(t13040, NM(188), SITE(8478), t13041, uint32_t(2)); }); });
(void)({ const Value t13043 = TX(225); set(c2_15102, NM(303), t13043, SITE(8479)); t13043; });
(void)({ const Value t13044 = get(o_15107, NM(49), SITE(8480)); set(c2_15102, NM(289), t13044, SITE(8481)); t13044; });
(void)({ const Value t13045 = get(o_15107, NM(204), SITE(8482)); set(c2_15102, NM(27), t13045, SITE(8483)); t13045; });
double w_15109 = (num(({ const Value t13046 = get(o_15107, NM(4), SITE(8484)); truthy(t13046) ? t13046 : Value(1.1); })) / num(m3_15106));
(void)({ const double t13047 = w_15109; set(c2_15102, NM(290), Value(t13047), SITE(8485)); t13047; });
if (truthy(get(q2_15108, NM(129), SITE(8486)))) {
{
(void)({ const Value t13048 = c2_15102; ({ const Value t13049[] = {get(q2_15108, NM(129), SITE(8487))}; invoke(t13048, NM(204), SITE(8488), t13049, uint32_t(1)); }); });
(void)({ const Value t13050 = c2_15102; ({ const Value t13051[] = {get(q2_15108, NM(129), SITE(8489))}; invoke(t13050, NM(291), SITE(8490), t13051, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15108, NM(117), SITE(8491)))) {
{
(void)({ const Value t13052 = c2_15102; const Value t13054 = get(t13052, NM(30), SITE(8492)); const double t13055 = (num(t13054) * 0.85); set(t13052, NM(30), Value(t13055), SITE(8493)); t13055; });
(void)({ const double t13056 = (w_15109 * 0.75); set(c2_15102, NM(290), Value(t13056), SITE(8494)); t13056; });
(void)({ const Value t13057 = c2_15102; ({ const Value t13058[] = {get(q2_15108, NM(117), SITE(8495))}; invoke(t13057, NM(291), SITE(8496), t13058, uint32_t(1)); }); });
}
}
(void)({ const Value t13059 = c2_15102; invoke(t13059, NM(40), SITE(8497), nullptr, uint32_t(0)); });
return undefined;
}
Value w931(const Call& c) { (void)c;  return Value(f931(c[0], c[1], c[2], c[3], c[4], c[5])); }
// torch 58414
Value w1050(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value line10_15586 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14505 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.13)), add(y_15594, Value(0.01))})}); f992(t14505, 0.045, ({ const Value t14504[] = {TX(861)}; call(tint4_15585, undefined, t14504, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14506 = c2_15582; invoke(t14506, NM(35), SITE(9394), nullptr, uint32_t(0)); });
(void)({ const double t14507 = 0.13; set(c2_15582, NM(30), Value(t14507), SITE(9395)); t14507; });
(void)({ const Value t14508[] = {listed({listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(1.6)), add(y_15594, Value(0.3))}), listed({add(x_15593, Value(1.6)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.14)), Value((num(y_15594) - 0.02))})}), ({ const Value t14509[] = {TX(862)}; call(tint4_15585, undefined, t14509, uint32_t(1)); }), Value(false)}; call(area6_15588, undefined, t14508, uint32_t(3)); });
(void)({ const Value t14510 = c2_15582; invoke(t14510, NM(40), SITE(9396), nullptr, uint32_t(0)); });
return undefined;
}
// function 59229
Value w1110(const Call& c) { (void)c;   const Value R6_15729 = c.fn->held_()[0];  Value p2_15932 = c[0]; 
return ({ Arr* t15599 = array(1); spread(t15599, p2_15932); const Value t15599r = call(R6_15729, undefined, t15599->a, uint32_t(t15599->n)); keep(t15599); t15599r; });
}
// layout 61712
Value f1187(Value R6_16622, Value seed2_16623) { Globals& G = *now_; if (missing(seed2_16623)) seed2_16623 = Value(1.0); 
if (truthy(get(R6_16622, NM(142), SITE(11631)))) {
return get(R6_16622, NM(142), SITE(11632));
}
const Value t18335 = listOf(get(R6_16622, NM(1083), SITE(11633))); Value dx_16624 = element(t18335, 0.0); Value dw_16625 = element(t18335, 1.0); Value D11_16626 = add(dx_16624, Value((num(dw_16625) / 2.0))); Value L5_16628 = f1188((-1.0), R6_16622, D11_16626); Value Q6_16629 = f1188(1.0, R6_16622, D11_16626); bool big4_16630 = less(({ const Value t18336[] = {L5_16628, Q6_16629}; call(G.max7_2072, undefined, t18336, uint32_t(2)); }), Value(8.5), 1); Value s2_16631 = ({ const Value t18338 = get(R6_16622, NM(271), SITE(11634)); truthy(t18338) ? t18338 : Value((big4_16630 ? (less(L5_16628, Q6_16629, 1) ? (-1.0) : 1.0) : (less(({ const Value t18337[] = {seed2_16623, Value(5.0)}; call(G.hash2_2081, undefined, t18337, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16632 = (-num(s2_16631)); Value own9_16633 = (less(s2_16631, Value(0.0), 0) ? L5_16628 : Q6_16629); Value other2_16634 = (less(s2_16631, Value(0.0), 0) ? Q6_16629 : L5_16628);
Value p_16635 = made(SHAPE(171), {D11_16626, s2_16631, add(D11_16626, Value((num(s2_16631) * num(({ const Value t18339[] = {Value((num(own9_16633) - 1.7)), Value((big4_16630 ? 3.3 : 2.9))}; call(G.min7_2071, undefined, t18339, uint32_t(2)); })))))});
(void)({ const double t18341 = ({ Value t18340 = get(p_16635, NM(811), SITE(11635)); (num(t18340) - (num(s2_16631) * 0.95)); }); set(p_16635, NM(1085), Value(t18341), SITE(11636)); t18341; });
(void)({ const Value t18343 = ({ Value t18342 = get(p_16635, NM(811), SITE(11637)); add(t18342, Value((num(s2_16631) * 0.92))); }); set(p_16635, NM(1086), t18343, SITE(11638)); t18343; });
Value G23_16636 = (big4_16630 ? listed({({ Value t18344 = get(p_16635, NM(811), SITE(11639)); add(t18344, Value((num(s2_16631) * 2.6))); }), ({ Value t18348 = get(p_16635, NM(811), SITE(11640)); add(t18348, Value((num(s2_16631) * num(({ const Value t18345[] = {Value(({ double t18347 = (num(own9_16633) - 1.2); (t18347 - num(({ const Value t18346[] = {Value((num(get(p_16635, NM(811), SITE(11641))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18346, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2071, undefined, t18345, uint32_t(2)); }))))); })}) : (less(other2_16634, Value(5.0), 1) ? listed({add(D11_16626, Value((o_16632 * 1.5))), add(D11_16626, Value((o_16632 * (num(other2_16634) - 2.2))))}) : null));
(void)({ const Value t18354 = (truthy(({ const Value t18353 = G23_16636; !truthy(t18353) ? t18353 : Value(less(({ const Value t18351[] = {Value(({ Value t18352 = element(G23_16636, 1.0); (num(t18352) - num(element(G23_16636, 0.0))); }))}; call(G.abs6_2073, undefined, t18351, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18349 = array(1); spread(t18349, G23_16636); const Value t18349r = call(G.min7_2071, undefined, t18349->a, uint32_t(t18349->n)); keep(t18349); t18349r; }), ({ Arr* t18350 = array(1); spread(t18350, G23_16636); const Value t18350r = call(G.max7_2072, undefined, t18350->a, uint32_t(t18350->n)); keep(t18350); t18350r; })}) : null); set(p_16635, NM(678), t18354, SITE(11642)); t18354; });
(void)({ const Value t18355 = (less(other2_16634, Value(2.6), 1) ? add(D11_16626, Value((o_16632 * (num(other2_16634) - 1.15)))) : null); set(p_16635, NM(807), t18355, SITE(11643)); t18355; });
(void)({ const Value t18356 = Value(array()); set(p_16635, NM(1087), t18356, SITE(11644)); t18356; });
Value x_16637 = add(get(R6_16622, NM(60), SITE(11645)), Value(0.15)); double n3_16638 = 0.0;

while (({ Value t18357 = x_16637; less(t18357, Value((num(get(R6_16622, NM(129), SITE(11646))) - 0.8)), 0); })) {
{
Value w_16648 = ({ const Value t18358[] = {Value(({ double t18359 = (num(get(R6_16622, NM(129), SITE(11647))) - 0.1); (t18359 - num(x_16637)); })), Value((1.25 + (0.3 * num(({ const Value t18360[] = {seed2_16623, Value(11.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18360, uint32_t(3)); })))))}; call(G.min7_2071, undefined, t18358, uint32_t(2)); }); Value m3_16649 = ({ Value t18361 = x_16637; add(t18361, Value((num(w_16648) / 2.0))); }); Value k_16650 = (f1189(m3_16649, 1.1, p_16635) ? TX(1092) : (less(({ const Value t18364[] = {seed2_16623, Value(12.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18364, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18363[] = {seed2_16623, Value(13.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18363, uint32_t(3)); }), Value(0.16), 0) ? TX(1093) : (less(({ const Value t18362[] = {seed2_16623, Value(14.0), Value(n3_16638)}; call(G.hash2_2081, undefined, t18362, uint32_t(3)); }), Value(0.14), 0) ? TX(1094) : TX(567)))));
(void)({ const Value t18365 = get(p_16635, NM(1087), SITE(11648)); ({ const Value t18366[] = {made(SHAPE(172), {x_16637, w_16648, k_16650, Value(n3_16638)})}; invoke(t18365, NM(2), SITE(11649), t18366, uint32_t(1)); }); });
(void)(x_16637 = ({ Value t18367 = x_16637; add(t18367, add(w_16648, Value(0.04))); }));
(n3_16638 = (n3_16638 + 1.0));
}
}
Value free4_16640 = ({ const Value t18368 = get(p_16635, NM(1087), SITE(11650)); ({ const Value t18369[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18368, NM(70), SITE(11651), t18369, uint32_t(1)); }); }); Value far8_16641 = ({ const Value t18370 = free4_16640; ({ const Value t18371[] = {Value(function(w1191, "", 2, {D11_16626}, 2)), null}; invoke(t18370, NM(132), SITE(11652), t18371, uint32_t(2)); }); });
if (truthy(({ const Value t18372 = far8_16641; !truthy(t18372) ? t18372 : Value(less(lengthOf(free4_16640, SITE(11653)), Value(3.0), 1)); }))) {
(void)({ const Value t18373 = TX(1095); set(far8_16641, NM(152), t18373, SITE(11654)); t18373; });
}
{
double one11_16654 = 0.0;
for (Walk t18374(get(p_16635, NM(1087), SITE(11655))); t18374.next();) { Value u_16655 = t18374.now();
if (truthy(({ const bool t18376 = equal(get(u_16655, NM(152), SITE(11656)), TX(1093)); !t18376 ? Value(t18376) : Value(({ const double t18375 = one11_16654; one11_16654 = (t18375 + 1.0); t18375; })); }))) {
(void)({ const Value t18377 = TX(567); set(u_16655, NM(152), t18377, SITE(11657)); t18377; });
}
}
}
for (Walk t18378(listed({TX(77), TX(1093)})); t18378.next();) { Value k_16656 = t18378.now();
if ((less(lengthOf(free4_16640, SITE(11658)), Value(4.0), 1) && !truthy(({ const Value t18379 = free4_16640; ({ const Value t18380[] = {Value(function(w1192, "", 1, {k_16656}, 2))}; invoke(t18379, NM(73), SITE(11659), t18380, uint32_t(1)); }); })))) {
{
Value u_16658 = ({ const Value t18381 = free4_16640; ({ const Value t18382[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18381, NM(208), SITE(11660), t18382, uint32_t(1)); }); });
if (truthy(u_16658)) {
(void)({ const Value t18383 = k_16656; set(u_16658, NM(152), t18383, SITE(11661)); t18383; });
}
}
}
}
(void)({ const Value t18385 = (truthy(far8_16641) ? ({ Value t18384 = get(far8_16641, NM(7), SITE(11662)); add(t18384, Value((num(get(far8_16641, NM(4), SITE(11663))) / 2.0))); }) : get(p_16635, NM(1086), SITE(11664))); set(p_16635, NM(781), t18385, SITE(11665)); t18385; });
return ({ const Value t18386 = p_16635; set(R6_16622, NM(142), t18386, SITE(11666)); t18386; });
}
// function 63686
Value w1303(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value warm16_17273 = c.fn->held_()[2]; const Value i_17256 = c.fn->held_()[3];  Value K3_17295 = c[0]; Value B14_17296 = c[1]; 
return ({ const Value t19875 = ({ const Value t19874 = get(look7_17267, NM(688), SITE(12657)); truthy(t19874) ? t19874 : G.house_7536; }); ({ const Value t19876[] = {K3_17295, B14_17296, look7_17267, P15_17268, warm16_17273, i_17256, G.WC_2131}; call(t19875, undefined, t19876, uint32_t(7)); }); });
}
// function 64460
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17597 = c.fn->held_()[0]; Box* i_17609 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21164 = S44_17597; ({ const Value t21165[] = {Value((num(i_17609->v) * 4.0))}; invoke(t21164, NM(859), SITE(13365), t21165, uint32_t(1)); }); })});
Value b_17610 = ({ const Value t21166 = S44_17597; ({ const Value t21167[] = {TX(1135), TX(9)}; invoke(t21166, NM(1138), SITE(13366), t21167, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21168 = b_17610; ({ const Value t21169[] = {({ Value t21170 = add(get(S44_17597, NM(7), SITE(13367)), Value(2.2)); add(t21170, Value((num(i_17609->v) * 0.7))); }), get(S44_17597, NM(522), SITE(13368))}; invoke(t21168, NM(1136), SITE(13369), t21169, uint32_t(2)); }); })});
(void)({ const double t21171 = (-1.0); set(b_17610, NM(370), Value(t21171), SITE(13370)); t21171; });
(void)(co_await Each{({ const Value t21172 = b_17610; ({ const Value t21173[] = {({ const Value t21174 = S44_17597; ({ const Value t21175[] = {TX(1431), TX(1432), TX(1433), TX(1434)}; invoke(t21174, NM(1137), SITE(13371), t21175, uint32_t(4)); }); }), ({ const Value t21176 = S44_17597; ({ const Value t21177[] = {Value(22.0), Value(34.0)}; invoke(t21176, NM(126), SITE(13372), t21177, uint32_t(2)); }); })}; invoke(t21172, NM(1140), SITE(13373), t21173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21178 = b_17610; ({ const Value t21179[] = {TX(1432), Value(3.0)}; invoke(t21178, NM(1140), SITE(13374), t21179, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21180 = b_17610; ({ const Value t21181[] = {Value(1.0)}; invoke(t21180, NM(143), SITE(13375), t21181, uint32_t(1)); }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64570
Value w1416(const Call& c) { (void)c;     Value S44_17644 = c[0]; 
return ({ Obj* t21384 = object(5); copyInto(t21384, ({ const Value t21385 = S44_17644; ({ const Value t21386[] = {TX(53)}; invoke(t21385, NM(425), SITE(13512), t21386, uint32_t(1)); }); })); t21384->put(NM(786), Value(2.0)); t21384->put(NM(297), Value(2.0)); t21384->put(NM(597), TX(1450)); t21384->put(NM(84), ({ 0.0; undefined; })); Value{t21384}; });
}
// function 64808
Value w1446(const Call& c) { (void)c;     Value S44_17710 = c[0]; 
return ({ Obj* t21852 = object(5); copyInto(t21852, ({ const Value t21853 = S44_17710; ({ const Value t21854[] = {TX(1123)}; invoke(t21853, NM(425), SITE(13855), t21854, uint32_t(1)); }); })); t21852->put(NM(297), Value(2.0)); t21852->put(NM(597), TX(1480)); t21852->put(NM(286), Value(1.0)); t21852->put(NM(906), TX(1481)); Value{t21852}; });
}
// function 64888
static Sleeper g1471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17755 = c[0]; 
Value a2_17756 = ({ const Value t22054 = S44_17755; ({ const Value t22055[] = {TX(1135), TX(13)}; invoke(t22054, NM(1138), SITE(13987), t22055, uint32_t(2)); }); });
(void)({ const Value t22056 = TX(1494); set(a2_17756, NM(84), t22056, SITE(13988)); t22056; });
(void)(co_await Each{({ const Value t22057 = a2_17756; ({ const Value t22058[] = {get(S44_17755, NM(7), SITE(13989)), get(S44_17755, NM(522), SITE(13990))}; invoke(t22057, NM(1136), SITE(13991), t22058, uint32_t(2)); }); })});
(void)({ const double t22059 = 1.0; set(a2_17756, NM(370), Value(t22059), SITE(13992)); t22059; });
(void)({ const Value t22060 = S44_17755; ({ const Value t22061[] = {({ const Value t22062 = a2_17756; ({ const Value t22063[] = {TX(1126), Value(6.0), made(SHAPE(182), {TX(1494)})}; invoke(t22062, NM(1140), SITE(13993), t22063, uint32_t(3)); }); })}; invoke(t22060, NM(453), SITE(13994), t22061, uint32_t(1)); }); });
Value m3_17757 = ({ const Value t22064 = S44_17755; ({ const Value t22065[] = {TX(1495), null, made(SHAPE(296), {add(element(get(S44_17755, NM(545), SITE(13995)), 1.0), Value(1.0)), Value((num(get(S44_17755, NM(522), SITE(13996))) - 0.1)), Value((-1.0))})}; invoke(t22064, NM(1139), SITE(13997), t22065, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22066 = m3_17757; ({ const Value t22067[] = {add(get(S44_17755, NM(7), SITE(13998)), Value(1.0)), Value((num(get(S44_17755, NM(522), SITE(13999))) - 0.1)), made(SHAPE(271), {Value(2.6)})}; invoke(t22066, NM(1136), SITE(14000), t22067, uint32_t(3)); }); })});
(void)({ const Value t22068 = TX(1036); set(m3_17757, NM(1161), t22068, SITE(14001)); t22068; });
(void)({ const Value t22069 = S44_17755; ({ const Value t22070[] = {TX(1035), Value((-14.0)), m3_17757}; invoke(t22069, NM(1122), SITE(14002), t22070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22071 = S44_17755; ({ const Value t22072[] = {Value(2.0)}; invoke(t22071, NM(859), SITE(14003), t22072, uint32_t(1)); }); })});
(void)({ const Value t22073 = TX(1495); set(m3_17757, NM(1161), t22073, SITE(14004)); t22073; });
(void)(co_await Each{({ const Value t22074 = m3_17757; ({ const Value t22075[] = {add(get(S44_17755, NM(7), SITE(14005)), Value(0.3)), Value((num(get(S44_17755, NM(522), SITE(14006))) - 0.1)), made(SHAPE(271), {Value(3.0)})}; invoke(t22074, NM(1136), SITE(14007), t22075, uint32_t(3)); }); })});
(void)({ const Value t22076 = ({ 0.0; undefined; }); set(a2_17756, NM(84), t22076, SITE(14008)); t22076; });
(void)({ const Value t22077 = S44_17755; ({ const Value t22078[] = {TX(1444), Value((-14.0)), a2_17756}; invoke(t22077, NM(1122), SITE(14009), t22078, uint32_t(3)); }); });
(void)({ const Value t22079 = S44_17755; ({ const Value t22080[] = {({ const Value t22081 = a2_17756; ({ const Value t22082[] = {TX(1386), Value(2.0)}; invoke(t22081, NM(1140), SITE(14010), t22082, uint32_t(2)); }); })}; invoke(t22079, NM(453), SITE(14011), t22080, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22083 = m3_17757; ({ const Value t22084[] = {add(get(S44_17755, NM(7), SITE(14012)), Value(3.4)), Value((num(get(S44_17755, NM(522), SITE(14013))) - 0.1)), made(SHAPE(271), {Value(3.4)})}; invoke(t22083, NM(1136), SITE(14014), t22084, uint32_t(3)); }); })});
(void)({ const Value t22085 = TX(1036); set(m3_17757, NM(1161), t22085, SITE(14015)); t22085; });
(void)({ const double t22086 = 1.0; set(m3_17757, NM(1006), Value(t22086), SITE(14016)); t22086; });
(void)(co_await Each{({ const Value t22087 = S44_17755; ({ const Value t22088[] = {({ const Value t22089 = S44_17755; ({ const Value t22090[] = {Value(4.0), Value(8.0)}; invoke(t22089, NM(126), SITE(14017), t22090, uint32_t(2)); }); })}; invoke(t22087, NM(859), SITE(14018), t22088, uint32_t(1)); }); })});
(void)({ const double t22091 = 0.0; set(m3_17757, NM(1006), Value(t22091), SITE(14019)); t22091; });
(void)(co_await Each{({ const Value t22092 = a2_17756; ({ const Value t22093[] = {TX(1183), Value(2.4)}; invoke(t22092, NM(1140), SITE(14020), t22093, uint32_t(2)); }); })});
(void)({ const Value t22094 = TX(1495); set(m3_17757, NM(1161), t22094, SITE(14021)); t22094; });
(void)({ const Value t22095 = S44_17755; ({ const Value t22096[] = {({ const Value t22097 = Value(function(w1472, "", 0, {m3_17757, S44_17755}, 0)); call(t22097, undefined, nullptr, uint32_t(0)); })}; invoke(t22095, NM(453), SITE(14022), t22096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22098 = a2_17756; ({ const Value t22099[] = {Value((-1.0))}; invoke(t22098, NM(143), SITE(14023), t22099, uint32_t(1)); }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65439
Value w1558(const Call& c) { (void)c;   const Value S44_17938 = c.fn->held_()[0];  Value b_17941 = c[0]; Value i_17942 = c[1]; 
return ({ const Value t23341 = b_17941; ({ const Value t23342[] = {({ Value t23343 = add(get(S44_17938, NM(7), SITE(14817)), Value(1.5)); add(t23343, Value((num(i_17942) * 0.7))); }), get(S44_17938, NM(522), SITE(14818))}; invoke(t23341, NM(1136), SITE(14819), t23342, uint32_t(2)); }); });
}
// function 66190
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_18126 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1]; const Value S44_18123 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24924 = h4_18126; ({ const Value t24925[] = {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15920)), 0.0)) - 4.0)) : add(element(get(S44_18123, NM(545), SITE(15921)), 1.0), Value(4.0))), get(S44_18123, NM(522), SITE(15922)), made(SHAPE(271), {Value(4.4)})}; invoke(t24924, NM(1136), SITE(15923), t24925, uint32_t(3)); }); })});
(void)({ const bool t24926 = true; set(h4_18126, NM(1144), Value(t24926), SITE(15924)); t24926; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66837
Value w1712(const Call& c) { (void)c;   const Value S44_18307 = c.fn->held_()[0];  Value __18309 = c[0]; Value i_18310 = c[1]; 
return ({ const Value t26141 = S44_18307; ({ const Value t26142[] = {({ const Value t26143 = S44_18307; ({ const Value t26144[] = {TX(1123), TX(1346), TX(53), TX(1169)}; invoke(t26143, NM(1137), SITE(16734), t26144, uint32_t(4)); }); }), TX(13)}; invoke(t26141, NM(1138), SITE(16735), t26142, uint32_t(2)); }); });
}
// function 66993
static Sleeper g1737(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18369 = c.fn->held_()[1]; const Value b_18370 = c.fn->held_()[2];  
while (truthy(on14_18371->v)) {
{
(void)({ const Value t26544 = l_18369; ({ const Value t26545[] = {Value(function(w1738, "", 2, {b_18370}, 2))}; invoke(t26544, NM(21), SITE(16985), t26545, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67534
static Sleeper g1793(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18559 = c[0]; 
Value a2_18560 = ({ const Value t27667 = S44_18559; ({ const Value t27668[] = {({ const Value t27669 = S44_18559; ({ const Value t27670[] = {TX(1172), TX(53), TX(1123), TX(1403)}; invoke(t27669, NM(1137), SITE(17719), t27670, uint32_t(4)); }); }), TX(13)}; invoke(t27667, NM(1138), SITE(17720), t27668, uint32_t(2)); }); }); Value b_18561 = ({ const Value t27671 = S44_18559; ({ const Value t27672[] = {({ const Value t27673 = S44_18559; ({ const Value t27674[] = {TX(1346), TX(1123)}; invoke(t27673, NM(1137), SITE(17721), t27674, uint32_t(2)); }); }), TX(13)}; invoke(t27671, NM(1138), SITE(17722), t27672, uint32_t(2)); }); });
(void)({ const Value t27676 = ({ const Value t27675 = ({ 0.0; undefined; }); set(b_18561, NM(84), t27675, SITE(17723)); t27675; }); set(a2_18560, NM(84), t27676, SITE(17724)); t27676; });
(void)({ const Value t27677 = b_18561; const Value t27679 = get(t27677, NM(7), SITE(17725)); const double t27680 = (num(t27679) - 1.0); set(t27677, NM(7), Value(t27680), SITE(17726)); t27680; });
(void)({ const Value t27681 = S44_18559; ({ const Value t27682[] = {({ const Value t27683 = b_18561; ({ const Value t27684[] = {Value((G.SCOPE_2135 + 1.7)), Value(26.8), G.slow2_2169}; invoke(t27683, NM(1136), SITE(17727), t27684, uint32_t(3)); }); })}; invoke(t27681, NM(453), SITE(17728), t27682, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27685 = a2_18560; ({ const Value t27686[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.35), G.slow2_2169}; invoke(t27685, NM(1136), SITE(17729), t27686, uint32_t(3)); }); })});
(void)({ const double t27687 = 1.0; set(a2_18560, NM(370), Value(t27687), SITE(17730)); t27687; });
(void)(co_await Each{({ const Value t27688 = a2_18560; ({ const Value t27689[] = {TX(1418), ({ const Value t27690 = S44_18559; ({ const Value t27691[] = {Value(9.0), Value(16.0)}; invoke(t27690, NM(126), SITE(17731), t27691, uint32_t(2)); }); })}; invoke(t27688, NM(1140), SITE(17732), t27689, uint32_t(2)); }); })});
(void)({ const double t27692 = (-1.0); set(b_18561, NM(370), Value(t27692), SITE(17733)); t27692; });
(void)(co_await Each{({ const Value t27693 = S44_18559; ({ const Value t27694[] = {({ const Value t27695 = a2_18560; ({ const Value t27696[] = {TX(929), Value(2.6)}; invoke(t27695, NM(1140), SITE(17734), t27696, uint32_t(2)); }); }), ({ const Value t27697 = b_18561; ({ const Value t27698[] = {TX(1133), Value(2.6)}; invoke(t27697, NM(1140), SITE(17735), t27698, uint32_t(2)); }); })}; invoke(t27693, NM(292), SITE(17736), t27694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27699 = a2_18560; ({ const Value t27700[] = {Value((G.SCOPE_2135 + 0.9)), Value(26.4), G.slow2_2169}; invoke(t27699, NM(1136), SITE(17737), t27700, uint32_t(3)); }); })});
(void)({ const Value t27701 = S44_18559; ({ const Value t27702[] = {({ const Value t27703 = a2_18560; ({ const Value t27704[] = {Value((G.SCOPE_2135 + 2.2)), Value(26.6), G.slow2_2169}; invoke(t27703, NM(1136), SITE(17738), t27704, uint32_t(3)); }); })}; invoke(t27701, NM(453), SITE(17739), t27702, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27705 = b_18561; ({ const Value t27706[] = {Value((G.SCOPE_2135 - 0.55)), Value(27.3), G.slow2_2169}; invoke(t27705, NM(1136), SITE(17740), t27706, uint32_t(3)); }); })});
(void)({ const double t27707 = 1.0; set(b_18561, NM(370), Value(t27707), SITE(17741)); t27707; });
(void)({ const double t27708 = 1.0; set(a2_18560, NM(370), Value(t27708), SITE(17742)); t27708; });
(void)(co_await Each{({ const Value t27709 = S44_18559; ({ const Value t27710[] = {({ const Value t27711 = b_18561; ({ const Value t27712[] = {TX(1418), ({ const Value t27713 = S44_18559; ({ const Value t27714[] = {Value(7.0), Value(12.0)}; invoke(t27713, NM(126), SITE(17743), t27714, uint32_t(2)); }); })}; invoke(t27711, NM(1140), SITE(17744), t27712, uint32_t(2)); }); }), ({ const Value t27715 = a2_18560; ({ const Value t27716[] = {TX(637), Value(8.0)}; invoke(t27715, NM(1140), SITE(17745), t27716, uint32_t(2)); }); })}; invoke(t27709, NM(292), SITE(17746), t27710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27717 = S44_18559; ({ const Value t27718[] = {({ const Value t27719 = a2_18560; ({ const Value t27720[] = {Value((G.SCOPE_2135 + 4.8)), Value(26.4), G.slow2_2169}; invoke(t27719, NM(1136), SITE(17747), t27720, uint32_t(3)); }); }), ({ const Value t27721 = b_18561; ({ const Value t27722[] = {Value((G.SCOPE_2135 + 3.9)), Value(26.5), G.slow2_2169}; invoke(t27721, NM(1136), SITE(17748), t27722, uint32_t(3)); }); })}; invoke(t27717, NM(292), SITE(17749), t27718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27723[] = {S44_18559, a2_18560, b_18561, ({ const Value t27724 = S44_18559; ({ const Value t27725[] = {Value(8.0), Value(14.0)}; invoke(t27724, NM(126), SITE(17750), t27725, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27723, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27726 = S44_18559; ({ const Value t27727[] = {({ const Value t27728 = a2_18560; ({ const Value t27729[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27728, NM(1140), SITE(17751), t27729, uint32_t(3)); }); }), ({ const Value t27730 = b_18561; ({ const Value t27731[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27730, NM(1140), SITE(17752), t27731, uint32_t(3)); }); })}; invoke(t27726, NM(292), SITE(17753), t27727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27732 = S44_18559; ({ const Value t27733[] = {({ const Value t27734 = a2_18560; ({ const Value t27735[] = {Value(1.0), G.slow2_2169}; invoke(t27734, NM(143), SITE(17754), t27735, uint32_t(2)); }); }), ({ const Value t27736 = b_18561; ({ const Value t27737[] = {Value(1.0), G.slow2_2169}; invoke(t27736, NM(143), SITE(17755), t27737, uint32_t(2)); }); })}; invoke(t27732, NM(292), SITE(17756), t27733, uint32_t(2)); }); })});
co_return undefined;
}
Value w1793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 69610
Value f1920(Value q2_18959, Value X_18954, Box* x_18930, Box* z_18931, Value Z7_18955) { Globals& G = *now_; 
return (less(({ const Value t29815[] = {Value((num(X_18954) - num(x_18930->v)))}; call(G.abs7_2194, undefined, t29815, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29809[] = {z_18931->v, Z7_18955}; call(G.max8_2196, undefined, t29809, uint32_t(2)); }) : ({ Value t29814 = z_18931->v; add(t29814, Value(({ double t29813 = (num(Z7_18955) - num(z_18931->v)); (t29813 * num(({ const Value t29810[] = {Value(1.0), ({ const Value t29811[] = {Value(0.0), Value(({ double t29812 = (num(q2_18959) - num(x_18930->v)); (t29812 / (num(X_18954) - num(x_18930->v))); }))}; call(G.max8_2196, undefined, t29811, uint32_t(2)); })}; call(G.min8_2195, undefined, t29810, uint32_t(2)); }))); }))); }));
}
// function 70855
Value w1938(const Call& c) { (void)c;     Value e_19080 = c[0]; 
return ({ const Value t30128 = ({ const Value t30126 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_19080))))); ({ const Value t30127[] = {Value(16.0)}; invoke(t30126, NM(1202), SITE(19401), t30127, uint32_t(1)); }); }); ({ const Value t30129[] = {Value(2.0), TX(10)}; invoke(t30128, NM(1203), SITE(19402), t30129, uint32_t(2)); }); });
}
// function 80380
Value w2206(const Call& c) { (void)c;   Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21318 = c.fn->held_()[1]; const Value e_21456 = c.fn->held_()[2];  Value i_21457 = c[0]; 
return Value(({ double t34673 = f2197(element(Q6_21318, i_21457)); (t34673 + (num(e_21456) * Jmax(0.16, (num(get(element(Q6_21318, i_21457), NM(1430), SITE(22323))) * 0.36)))); }));
}
// show4 83218
Value f2302(Value q2_22674, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Value MATS_22267, Value line__22277, Box* win3_22259, Box* c2_22179, Box* time_22194, Box* bot_22213, Box* big4_22284, Box* here3_22207, Box* land3_22197, Box* turn8_22196, Value box11_22180, Box* right3_22214, Box* hour_22255, Box* k_22199, Box* rests_22183, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* gone__22195, Box* keep4_22291, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* SOFT11_22240, Box* LEAFS2_22265, Box* WX_22238, Box* note2_22285, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
if (truthy(get(q2_22674, NM(451), SITE(24288)))) { (void)({ const Value t37856 = q2_22674; invoke(t37856, NM(451), SITE(24289), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22674, NM(603), SITE(24290)))) { (void)f2433(q2_22674, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
 } else { (void)f2455(q2_22674, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
 }
 }
return undefined;
}
// clod 83504
Value f2333(Box* RG_22193, Box* rt_22234, Box* ra_22232, Box* rb_22233, Value world_22181, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* bare6_22228, Box* carX_22210, Value rill_22261, Box* ground9_22273, Box* rock3_22274, Box* here3_22207, Box* autumn2_22227, Box* doy_22226, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
Value R6_22922 = element(RG_22193->v, (less(rt_22234->v, Value(0.5), 0) ? ra_22232->v : rb_22233->v)); Value id_22923 = (less(rt_22234->v, Value(0.5), 0) ? ra_22232->v : rb_22233->v); Value so_22924 = ({ const Value t38292[] = {get(get(world_22181, NM(104), SITE(24468)), NM(80), SITE(24469)), id_22923}; call(G.soilOf2_2542, undefined, t38292, uint32_t(2)); }); Value leaf4_22925 = f2607(({ const Value t38293 = L5_22237->v; ({ const Value t38294[] = {f2608(({ const Value t38295 = f2603(get(R6_22922, NM(1537), SITE(24470)), doy_22226); truthy(t38295) ? t38295 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22181, bare6_22228, doy_22226, here3_22207)}; invoke(t38293, NM(193), SITE(24471), t38294, uint32_t(1)); }); }), undefined, snowy7_22269, white2_22231); double warm16_22926 = (1.0 - num(bare6_22228->v));
return made(SHAPE(463), {carX_22210->v, rill_22261, ground9_22273->v, f2607(rock3_22274->v, Value(0.3), snowy7_22269, white2_22231), f2607(({ const Value t38296 = L5_22237->v; ({ const Value t38297[] = {({ const Value t38300 = so_22924; truthy(t38300) ? t38300 : (truthy(({ const Value t38299 = ({ const Value t38298 = get(R6_22922, NM(719), SITE(24473)); truthy(t38298) ? t38298 : get(R6_22922, NM(1538), SITE(24474)); }); truthy(t38299) ? t38299 : get(R6_22922, NM(1395), SITE(24475)); })) ? get(R6_22922, NM(566), SITE(24472)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38296, NM(193), SITE(24476), t38297, uint32_t(1)); }); }), Value(0.4), snowy7_22269, white2_22231), ({ const Value t38301[] = {leaf4_22925, ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t38301, uint32_t(3)); }), (truthy(({ const Value t38302 = get(R6_22922, NM(719), SITE(24477)); truthy(t38302) ? t38302 : get(R6_22922, NM(1538), SITE(24478)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22922, NM(719), SITE(24480))) ? 0.55 : (truthy(get(R6_22922, NM(1395), SITE(24479))) ? 0.3 : 0.62))), ({ const Value t38303[] = {Value((num(({ const Value t38304 = get(here3_22207->v, NM(541), SITE(24481)); truthy(t38304) ? t38304 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38303, uint32_t(3)); }), ((((warm16_22926 > 0.3) && less(autumn2_22227->v, Value(0.7), 0)) && !truthy(get(R6_22922, NM(1395), SITE(24483)))) ? (truthy(get(R6_22922, NM(719), SITE(24482))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// footOf2 84012
Value f2381(double n3_23280, double dx_23281, double X_23282, double a2_23283, double b_23284, Box* land3_22197, Box* f3_22200, Value rill_22261) { 
Value R6_23285 = element(get(land3_22197->v, NM(871), SITE(24863)), n3_23280);
double low9_23286 = 1000000000.0;
{ double i_23287 = std::floor(((X_23282 + a2_23283) / dx_23281)); double e_23288 = std::ceil(((X_23282 + b_23284) / dx_23281)); double q2_23289 = Jmax(1.0, std::floor(((e_23288 - i_23287) / 8.0)));
for (; ; (void)(i_23287 = Jmin(e_23288, (i_23287 + q2_23289)))) {
{
Value k2_23290 = ({ const Value t39113 = land3_22197->v; ({ const Value t39114[] = {Value(n3_23280), f3_22200->v, Value(i_23287)}; invoke(t39113, NM(1502), SITE(24864), t39114, uint32_t(3)); }); });
(void)(low9_23286 = ({ double t39117 = low9_23286; Jmin(t39117, num((truthy(element(get(R6_23285, NM(699), SITE(24867)), k2_23290)) ? Value(({ Value t39116 = element(get(R6_23285, NM(140), SITE(24865)), k2_23290); Jmax(num(t39116), num(add(({ const Value t39115 = rill_22261; truthy(t39115) ? t39115 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23285, NM(140), SITE(24866)), k2_23290)))); }));
if ((i_23287 >= e_23288)) {
return Value(low9_23286);
}
}
} }
return undefined;
}
// function 84180
Value w2397(const Call& c) { (void)c;   const Value u_23397 = c.fn->held_()[0];  Value e_23400 = c[0]; 
return Value(less(u_23397, element(e_23400, 1.0), 0));
}
// time 82315
Value w2618(const Call& c) { (void)c;   Box* moves_24853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24853->v = Value(true));
return time_22194->v;
}
// function 82893
Value w2652(const Call& c) { (void)c;   Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25012 = c[0]; 
return ({ const Value t43567 = get(element(RG_22193->v, q2_25012), NM(699), SITE(27533)); !truthy(t43567) ? t43567 : get(element(RG_22193->v, q2_25012), NM(676), SITE(27534)); });
}
// function 86455
Value w2704(const Call& c) { (void)c;   const Value sign4_22439 = c.fn->held_()[0]; const Value i_25267 = c.fn->held_()[1]; Box* hot3_22431 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22180 = c.fn->held_()[7]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st6_22182 = c.fn->held_()[13]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[83].b);   
return f2532(i_25267, hot3_22431->v, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
// function 87005
Value w2737(const Call& c) { (void)c;   const Value stops2_25406 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value q2_25453 = c[0]; Value i_25454 = c[1]; 
Value o_25455 = element(stops2_25406, add(i_25454, Value(1.0))); double d_25456 = (truthy(o_25455) ? (11.5 - (({ Value t44161 = get(o_25455, NM(103), SITE(28011)); (num(t44161) - num(get(q2_25453, NM(103), SITE(28012)))); }) / per_25388)) : 0.0);
if ((d_25456 > 0.0)) {
{
(void)({ const Value t44162 = q2_25453; const Value t44164 = get(t44162, NM(1633), SITE(28013)); const double t44165 = (num(t44164) - (d_25456 / 2.0)); set(t44162, NM(1633), Value(t44165), SITE(28014)); t44165; });
(void)({ const Value t44166 = o_25455; const Value t44168 = get(t44166, NM(1633), SITE(28015)); const Value t44169 = add(t44168, Value((d_25456 / 2.0))); set(t44166, NM(1633), t44169, SITE(28016)); t44169; });
}
}
return undefined;
}
// no 87111
Value f2742(Value m4_25490, Value signs_25407, double half6_25487) { 
return ({ const Value t44176 = signs_25407; ({ const Value t44177[] = {Value(function(w2743, "", 1, {m4_25490, Value(half6_25487)}, 2))}; invoke(t44176, NM(73), SITE(28020), t44177, uint32_t(1)); }); });
}
// function 92415
Value w2896(const Call& c) { (void)c;   const double X_26512 = num(c.fn->held_()[0]); const Value W9_26513 = c.fn->held_()[1];  Value t_26519 = c[0]; 
return Value(((X_26512 > (num(get(t_26519, NM(103), SITE(29326))) - 160.0)) && ({ Value t46275 = add(Value(X_26512), W9_26513); less(t46275, add(get(t_26519, NM(101), SITE(29327)), Value(200.0)), 0); })));
}
// function 97365
Value w2984(const Call& c) { (void)c;   const Value K2_27065 = c.fn->held_()[0];  Value X_27092 = c[0]; 
return listed({Value((num(X_27092) - num(get(K2_27065, NM(103), SITE(30141))))), Value(({ double t47655 = f2982(X_27092, K2_27065); (t47655 + f2980(X_27092, K2_27065)); }))});
}
// q2 98072
Value f2989(double n3_27136, Value s2_27122) { Globals& G = *now_; 
return ({ const Value t47753[] = {s2_27122, Value(n3_27136)}; call(G.hash_268, undefined, t47753, uint32_t(2)); });
}
// function 101313
Value w3099(const Call& c) { (void)c;     Value q2_27942 = c[0]; 
return Value((truthy(get(q2_27942, NM(1676), SITE(31204))) ? 1.0 : 0.0));
}
// flush2 101562
Value f3121(Value run9_28119, Value i0_28043, Value dx_28046, Value sd_28061, Box* j_28112, Box* cell3_28122, Value d0_28062, Value G23_28063, double tk_28118, bool tea2_28059, Value world_28053) { Globals& G = *now_; 
if (less(lengthOf(run9_28119, SITE(31417)), Value(2.0), 1)) {
{
double X_28125 = (num(add(i0_28043, element(element(run9_28119, double(i32(num(lengthOf(run9_28119, SITE(31418)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_28046)); Value k_28126 = (f3117(X_28125, tea2_28059, world_28053) ? (less(({ const Value t49817[] = {sd_28061, Value(1953.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31))), cell3_28122->v}; call(G.hash_268, undefined, t49817, uint32_t(4)); }), Value(0.3), 0) ? TX(1621) : TX(1293)) : element(f3094(add(d0_28062, Value(((({ double t49820 = (0.7 * num(({ const Value t49818[] = {sd_28061, Value(1969.0), Value(double(i32(num(j_28112->v)) >> (u32(2.0) & 31))), cell3_28122->v}; call(G.hash_268, undefined, t49818, uint32_t(4)); }))); (t49820 + (0.3 * num(({ const Value t49819[] = {sd_28061, Value(1970.0), j_28112->v, cell3_28122->v}; call(G.hash_268, undefined, t49819, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_28127 = ({ const Value t49821 = G23_28063; ({ const Value t49822[] = {k_28126}; invoke(t49821, NM(75), SITE(31419), t49822, uint32_t(1)); }); });
if (!truthy(l_28127)) {
(void)({ const Value t49823 = G23_28063; ({ const Value t49824[] = {k_28126, (l_28127 = Value(array()))}; invoke(t49823, NM(76), SITE(31420), t49824, uint32_t(2)); }); });
}
(void)({ const Value t49825 = l_28127; ({ const Value t49826[] = {listed({Value(tk_28118), ({ const Value t49827 = run9_28119; invoke(t49827, NM(74), SITE(31421), nullptr, uint32_t(0)); })})}; invoke(t49825, NM(2), SITE(31422), t49826, uint32_t(1)); }); });
}
}
(void)({ const double t49828 = 0.0; set(run9_28119, NM(82), Value(t49828), SITE(31423)); t49828; });
return undefined;
}
// function 103787
Value w3185(const Call& c) { (void)c;   const double X_28697 = num(c.fn->held_()[0]); const Value z_28671 = c.fn->held_()[1];  Value q2_28706 = c[0]; 
return Value(({ double t51063 = std::fabs((num(get(q2_28706, NM(103), SITE(32152))) - X_28697)); (t51063 < (45.0 + (num(z_28671) * 0.1))); }));
}
// function 108466
Value w3281(const Call& c) { (void)c;   const double G23_29537 = num(c.fn->held_()[0]);  Value y_29563 = c[0]; 
return listed({listed({Value(0.25), y_29563}), listed({Value((G23_29537 - 0.25)), y_29563})});
}
// airboat 110935
Value f3309(Value K2_29930, Value P15_29931, Value mat5_29932, Value seed2_29933, Value run9_29934, bool on14_29935) { Globals& G = *now_; 
const Value t53603 = K2_29930; needObject(t53603); Value c2_29936 = get(t53603, NM(186), SITE(33563)); Value css12_29937 = get(t53603, NM(479), SITE(33564)); Value time_29938 = get(t53603, NM(507), SITE(33565));
(void)({ const Value t53604 = P15_29931; ({ const Value t53605[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53606[] = {({ Value t53607 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53607, Jmod(num(seed2_29933), 3.0)); })}; call(mat5_29932, undefined, t53606, uint32_t(1)); })}; invoke(t53604, NM(722), SITE(33566), t53605, uint32_t(2)); }); });
(void)({ const Value t53608 = P15_29931; ({ const Value t53609[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53610[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29932, undefined, t53610, uint32_t(1)); }), Value(1.2)}; invoke(t53608, NM(210), SITE(33567), t53609, uint32_t(3)); }); });
(void)({ const Value t53611 = P15_29931; ({ const Value t53612[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53613[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29932, undefined, t53613, uint32_t(1)); })}; invoke(t53611, NM(488), SITE(33568), t53612, uint32_t(5)); }); });
(void)({ const Value t53614 = c2_29936; invoke(t53614, NM(119), SITE(33569), nullptr, uint32_t(0)); });
(void)({ const Value t53615 = c2_29936; ({ const Value t53616[] = {({ const Value t53617 = P15_29931; ({ const Value t53618[] = {Value((-2.3))}; invoke(t53617, NM(481), SITE(33570), t53618, uint32_t(1)); }); }), ({ const Value t53619 = P15_29931; ({ const Value t53620[] = {Value(1.7)}; invoke(t53619, NM(485), SITE(33571), t53620, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29931, NM(302), SITE(33572))))), Value((1.12 * num(get(P15_29931, NM(302), SITE(33573))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53615, NM(324), SITE(33574), t53616, uint32_t(7)); }); });
(void)({ const Value t53621 = get(P15_29931, NM(190), SITE(33575)); set(c2_29936, NM(289), t53621, SITE(33576)); t53621; });
(void)({ const Value t53627 = ({ const Value t53622[] = {({ const Value t53623 = K2_29930; ({ const Value t53624[] = {({ const Value t53625 = get(K2_29930, NM(207), SITE(33577)); ({ const Value t53626[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53625, NM(193), SITE(33578), t53626, uint32_t(1)); }); }), get(get(K2_29930, NM(207), SITE(33579)), NM(104), SITE(33580)), Value(0.1)}; invoke(t53623, NM(480), SITE(33581), t53624, uint32_t(3)); }); }), Value((on14_29935 ? 0.5 : 0.18))}; call(css12_29937, undefined, t53622, uint32_t(2)); }); set(c2_29936, NM(27), t53627, SITE(33582)); t53627; });
(void)({ const Value t53628 = c2_29936; invoke(t53628, NM(204), SITE(33583), nullptr, uint32_t(0)); });
(void)({ const Value t53629 = c2_29936; invoke(t53629, NM(291), SITE(33584), nullptr, uint32_t(0)); });
if (!on14_29935) {
(void)({ const Value t53630 = P15_29931; ({ const Value t53631[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53632[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29932, undefined, t53632, uint32_t(1)); }), Value(1.4)}; invoke(t53630, NM(210), SITE(33585), t53631, uint32_t(3)); }); });
}
(void)({ const Value t53633 = P15_29931; ({ const Value t53634[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53635[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29932, undefined, t53635, uint32_t(1)); })}; invoke(t53633, NM(487), SITE(33586), t53634, uint32_t(2)); }); });
if (on14_29935) {
{
(void)({ const Value t53636 = P15_29931; ({ const Value t53637[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53638[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29932, undefined, t53638, uint32_t(1)); }), Value(false)}; invoke(t53636, NM(349), SITE(33587), t53637, uint32_t(5)); }); });
(void)({ const Value t53639 = P15_29931; ({ const Value t53640[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53641[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29932, undefined, t53641, uint32_t(1)); }), Value(false)}; invoke(t53639, NM(488), SITE(33588), t53640, uint32_t(6)); }); });
for (Walk t53642(listed({Value(0.55), Value(0.95)})); t53642.next();) { Value x_29939 = t53642.now();
{
(void)({ const Value t53643 = P15_29931; ({ const Value t53644[] = {x_29939, Value(1.85), Value(0.14), ({ const Value t53645[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29932, undefined, t53645, uint32_t(1)); }), Value(false)}; invoke(t53643, NM(349), SITE(33589), t53644, uint32_t(5)); }); });
(void)({ const Value t53646 = P15_29931; ({ const Value t53647[] = {Value((num(x_29939) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53648[] = {({ Value t53649 = G.SHADE_3441; element(t53649, Jmod(num(add(seed2_29933, Value((less(x_29939, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29932, undefined, t53648, uint32_t(1)); }), Value(false)}; invoke(t53646, NM(488), SITE(33590), t53647, uint32_t(6)); }); });
}
}
(void)({ const Value t53650 = P15_29931; ({ const Value t53651[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53652[] = {({ const Value t53653 = K2_29930; ({ const Value t53654[] = {get(get(K2_29930, NM(207), SITE(33591)), NM(506), SITE(33592)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_29930, NM(207), SITE(33593)), NM(502), SITE(33594)))))}; invoke(t53653, NM(480), SITE(33595), t53654, uint32_t(3)); }); }), Value(0.5)}; call(css12_29937, undefined, t53652, uint32_t(2)); }), Value(false)}; invoke(t53650, NM(487), SITE(33596), t53651, uint32_t(3)); }); });
}
}
(void)({ run9_29934; undefined; });
(void)({ time_29938; undefined; });
return undefined;
}
// function 115347
Value w3390(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30646 = c.fn->held_()[0]; const Value X_30644 = c.fn->held_()[1]; const Value back6_30649 = c.fn->held_()[2];  Value g_30667 = c[0]; 
double q2_30668 = (num(t_30646) - num(get(g_30667, NM(174), SITE(34445))));
return Value(((({ double t55371 = (num(get(g_30667, NM(8), SITE(34446))) * q2_30668); (t55371 - (((G.G9_3601 / 2.0) * q2_30668) * q2_30668)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55372 = get(g_30667, NM(481), SITE(34447)); add(t55372, Value((num(get(g_30667, NM(7), SITE(34448))) * q2_30668))); })) - num(X_30644)))), back6_30649, 0)));
}
// downs 115546
Value f3407(Box* S44_30700) { 
return ({ const Value t55789 = get(S44_30700->v, NM(171), SITE(34777)); ({ const Value t55790[] = {Value(function(w3408, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30700), 0)}, 2)), Value(0.0)}; invoke(t55789, NM(132), SITE(34778), t55790, uint32_t(2)); }); });
}
// flood 117935
Value f3537(Value K2_31564, Value Q6_31565, Value U2_31566, Value X_31567, Value r4_31568) { Globals& G = *now_; 
if (truthy(get(K2_31564, NM(1728), SITE(35819)))) {
return ({ const Value t57457[] = {K2_31564, Q6_31565, TX(2332), G.flood_7864, X_31567, Value(57.6), Value((less(r4_31568, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3738, undefined, t57457, uint32_t(9)); });
}
const Value t57459 = listOf(({ const Value t57458[] = {K2_31564, Q6_31565, U2_31566, X_31567, Value(57.6)}; call(G.spot3_3739, undefined, t57458, uint32_t(5)); })); Value P15_31569 = element(t57459, 0.0); Value m3_31570 = element(t57459, 1.0); Value t_31571 = element(t57459, 2.0); const Value t57460 = K2_31564; needObject(t57460); Value c2_31572 = get(t57460, NM(186), SITE(35820)); Value time_31573 = get(t57460, NM(507), SITE(35821)); double d_31574 = (less(r4_31568, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31575 = 11.0;
(void)({ const Value t57461 = P15_31569; ({ const Value t57462[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31575)})})}), ({ const Value t57463[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31571, undefined, t57463, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31570))))}; invoke(t57461, NM(210), SITE(35822), t57462, uint32_t(3)); }); });
(void)({ const Value t57464 = P15_31569; ({ const Value t57465[] = {Value((-1.1)), Value((y_31575 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57466[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31571, undefined, t57466, uint32_t(1)); }), Value(true)}; invoke(t57464, NM(488), SITE(35823), t57465, uint32_t(6)); }); });
Value g_31576 = ({ const Value t57467 = c2_31572; ({ const Value t57468[] = {({ const Value t57469 = P15_31569; ({ const Value t57470[] = {Value(0.0)}; invoke(t57469, NM(481), SITE(35824), t57470, uint32_t(1)); }); }), ({ const Value t57471 = P15_31569; ({ const Value t57472[] = {Value(y_31575)}; invoke(t57471, NM(485), SITE(35825), t57472, uint32_t(1)); }); }), ({ const Value t57473 = P15_31569; ({ const Value t57474[] = {Value((d_31574 * 8.0))}; invoke(t57473, NM(481), SITE(35826), t57474, uint32_t(1)); }); }), ({ const Value t57475 = P15_31569; ({ const Value t57476[] = {Value(0.0)}; invoke(t57475, NM(485), SITE(35827), t57476, uint32_t(1)); }); })}; invoke(t57467, NM(301), SITE(35828), t57468, uint32_t(4)); }); });
(void)({ const Value t57477 = g_31576; ({ const Value t57478[] = {Value(0.0), ({ const Value t57479 = K2_31564; ({ const Value t57480[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57479, NM(479), SITE(35829), t57480, uint32_t(2)); }); })}; invoke(t57477, NM(45), SITE(35830), t57478, uint32_t(2)); }); });
(void)({ const Value t57481 = g_31576; ({ const Value t57482[] = {Value(1.0), ({ const Value t57483 = K2_31564; ({ const Value t57484[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57483, NM(479), SITE(35831), t57484, uint32_t(2)); }); })}; invoke(t57481, NM(45), SITE(35832), t57482, uint32_t(2)); }); });
(void)({ const Value t57485 = g_31576; set(c2_31572, NM(27), t57485, SITE(35833)); t57485; });
(void)({ const Value t57486 = c2_31572; invoke(t57486, NM(119), SITE(35834), nullptr, uint32_t(0)); });
(void)({ const Value t57487 = c2_31572; ({ const Value t57488[] = {({ const Value t57489 = P15_31569; ({ const Value t57490[] = {Value((-0.9))}; invoke(t57489, NM(481), SITE(35835), t57490, uint32_t(1)); }); }), ({ const Value t57491 = P15_31569; ({ const Value t57492[] = {Value(y_31575)}; invoke(t57491, NM(485), SITE(35836), t57492, uint32_t(1)); }); })}; invoke(t57487, NM(326), SITE(35837), t57488, uint32_t(2)); }); });
(void)({ const Value t57493 = c2_31572; ({ const Value t57494[] = {({ const Value t57495 = P15_31569; ({ const Value t57496[] = {Value(0.9)}; invoke(t57495, NM(481), SITE(35838), t57496, uint32_t(1)); }); }), ({ const Value t57497 = P15_31569; ({ const Value t57498[] = {Value(y_31575)}; invoke(t57497, NM(485), SITE(35839), t57498, uint32_t(1)); }); })}; invoke(t57493, NM(276), SITE(35840), t57494, uint32_t(2)); }); });
(void)({ const Value t57499 = c2_31572; ({ const Value t57500[] = {({ const Value t57501 = P15_31569; ({ const Value t57502[] = {Value(((d_31574 * 8.0) + 5.0))}; invoke(t57501, NM(481), SITE(35841), t57502, uint32_t(1)); }); }), ({ const Value t57503 = P15_31569; ({ const Value t57504[] = {Value(0.0)}; invoke(t57503, NM(485), SITE(35842), t57504, uint32_t(1)); }); })}; invoke(t57499, NM(276), SITE(35843), t57500, uint32_t(2)); }); });
(void)({ const Value t57505 = c2_31572; ({ const Value t57506[] = {({ const Value t57507 = P15_31569; ({ const Value t57508[] = {Value(((d_31574 * 8.0) - 5.0))}; invoke(t57507, NM(481), SITE(35844), t57508, uint32_t(1)); }); }), ({ const Value t57509 = P15_31569; ({ const Value t57510[] = {Value(0.0)}; invoke(t57509, NM(485), SITE(35845), t57510, uint32_t(1)); }); })}; invoke(t57505, NM(276), SITE(35846), t57506, uint32_t(2)); }); });
(void)({ const Value t57511 = c2_31572; invoke(t57511, NM(204), SITE(35847), nullptr, uint32_t(0)); });
(void)({ const Value t57512 = TX(2333); set(c2_31572, NM(27), t57512, SITE(35848)); t57512; });
for (Walk t57513(listed({Value((-0.7)), Value(0.1)})); t57513.next();) { Value x_31577 = t57513.now();
(void)({ const Value t57514 = c2_31572; ({ const Value t57515[] = {({ const Value t57516 = P15_31569; ({ const Value t57517[] = {x_31577}; invoke(t57516, NM(481), SITE(35849), t57517, uint32_t(1)); }); }), ({ const Value t57518 = P15_31569; ({ const Value t57519[] = {Value((y_31575 + 0.4))}; invoke(t57518, NM(485), SITE(35850), t57519, uint32_t(1)); }); }), Value((0.6 * num(m3_31570))), Value((0.32 * num(m3_31570)))}; invoke(t57514, NM(46), SITE(35851), t57515, uint32_t(4)); }); });
}
(void)({ const Value t57520[] = {K2_31564, ({ const Value t57521 = P15_31569; ({ const Value t57522[] = {Value(0.0)}; invoke(t57521, NM(481), SITE(35852), t57522, uint32_t(1)); }); }), ({ const Value t57523 = P15_31569; ({ const Value t57524[] = {Value((y_31575 + 0.2))}; invoke(t57523, NM(485), SITE(35853), t57524, uint32_t(1)); }); }), Value((3.4 * num(m3_31570))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3199, undefined, t57520, uint32_t(6)); });
(void)({ const Value t57527 = ({ const Value t57525 = K2_31564; ({ const Value t57526[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57525, NM(479), SITE(35854), t57526, uint32_t(2)); }); }); set(c2_31572, NM(27), t57527, SITE(35855)); t57527; });
{ double i_31578 = 0.0;
for (; (i_31578 < 16.0); (i_31578 = (i_31578 + 1.0))) {
{
const Value t57529 = listOf(f380(time_31573, Value(0.03), Value(i_31578), Value(19.0))); Value u_31579 = element(t57529, 0.0); Value r5_31580 = element(t57529, 1.0); double Y_31581 = (y_31575 * (1.0 - num(u_31579))); double w_31582 = (1.0 + ((1.0 - (Y_31581 / y_31575)) * 5.0));
(void)({ const Value t57530 = c2_31572; ({ const Value t57531[] = {({ const Value t57532 = P15_31569; ({ const Value t57533[] = {Value(({ double t57535 = ((d_31574 * 8.0) * num(u_31579)); (t57535 + (((num(({ const Value t57534[] = {Value(1.0)}; call(r5_31580, undefined, t57534, uint32_t(1)); })) - 0.5) * 1.6) * w_31582)); }))}; invoke(t57532, NM(481), SITE(35856), t57533, uint32_t(1)); }); }), ({ const Value t57536 = P15_31569; ({ const Value t57537[] = {Value(Y_31581)}; invoke(t57536, NM(485), SITE(35857), t57537, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57530, NM(46), SITE(35858), t57531, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0], c[1], c[2], c[3], c[4])); }
// litAt 118039
Value f3546(double u_31650, Value mixc18_31632, Value day17_31639) { 
return ({ const Value t57781[] = {({ const Value t57782[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31650)}; call(mixc18_31632, undefined, t57782, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31639))))}; call(mixc18_31632, undefined, t57781, uint32_t(3)); });
}
// function 118816
Value w3633(const Call& c) { (void)c;   const Value cl_32179 = c.fn->held_()[0];  Value x_32189 = c[0]; Value e_32190 = c[1]; Value y_32191 = c[2]; 
return ({ const Value t58991 = ({ const Value t58990[] = {x_32189, e_32190, y_32191}; call(cl_32179, undefined, t58990, uint32_t(3)); }); ({ const Value t58992[] = {Value(function(w3634, "", 0, {e_32190}, 2))}; invoke(t58991, NM(16), SITE(36801), t58992, uint32_t(1)); }); });
}
// guests 119094
Value f3652(Value E2_32367, double view10_32368, Value turn8_32369, double big4_32370) { Globals& G = *now_; 
const Value t59265 = E2_32367; needObject(t59265); Value w_32371 = get(t59265, NM(515), SITE(36993)); Value c2_32372 = get(t59265, NM(186), SITE(36994)); Value L5_32373 = get(t59265, NM(207), SITE(36995)); Value box11_32374 = get(t59265, NM(488), SITE(36996)); Value right3_32375 = get(t59265, NM(526), SITE(36997)); Value yh_32376 = get(t59265, NM(872), SITE(36998)); Value f3_32377 = get(t59265, NM(116), SITE(36999)); Value time_32378 = get(t59265, NM(507), SITE(37000)); Value seed2_32379 = get(w_32371, NM(516), SITE(37001)); double wide4_32380 = (truthy(get(get(E2_32367, NM(268), SITE(37004)), NM(15), SITE(37005))) ? Jmin(1.0, (((num(right3_32375) - num(get(box11_32374, NM(7), SITE(37002)))) / 2.0) / num(f3_32377))) : std::atan((((num(right3_32375) - num(get(box11_32374, NM(7), SITE(37003)))) / 2.0) / num(f3_32377)))); double bright3_32381 = (0.75 + (0.25 * num(get(L5_32373, NM(549), SITE(37006)))));
{
Value e_32382 = f3636(seed2_32379, TX(610), time_32378);
if (truthy(e_32382)) {
{
Value v0_32383 = ({ const Value t59266[] = {w_32371, TX(610), get(e_32382, NM(126), SITE(37007)), Value(view10_32368)}; call(G.start_3768, undefined, t59266, uint32_t(4)); }); double d_32384 = (less(({ const Value t59267 = e_32382; ({ const Value t59268[] = {Value(4.0)}; invoke(t59267, NM(61), SITE(37008), t59268, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32385 = ({ const Value t59269[] = {add(v0_32383, Value(((d_32384 * ((1.3 * wide4_32380) + 0.3)) * ((2.0 * num(get(e_32382, NM(125), SITE(37009)))) - 1.0)))), Value(({ double t59272 = (0.3 + (0.14 * num(({ const Value t59270 = e_32382; ({ const Value t59271[] = {Value(5.0)}; invoke(t59270, NM(61), SITE(37010), t59271, uint32_t(1)); }); })))); (t59272 - (0.1 * Jpow(((2.0 * num(get(e_32382, NM(125), SITE(37011)))) - 1.0), 2.0))); }))}; call(turn8_32369, undefined, t59269, uint32_t(2)); });
if (truthy(p_32385)) {
{
(void)({ const Value t59273[] = {c2_32372, element(p_32385, 0.0), element(p_32385, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32381)}; call(G.dot2_3770, undefined, t59273, uint32_t(6)); });
(void)({ const Value t59275 = ({ const Value t59274[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32381))}; call(G.css2_2578, undefined, t59274, uint32_t(2)); }); set(c2_32372, NM(27), t59275, SITE(37012)); t59275; });
(void)({ const Value t59276 = c2_32372; ({ const Value t59277[] = {Value((num(element(p_32385, 0.0)) - 4.5)), Value((num(element(p_32385, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59276, NM(46), SITE(37013), t59277, uint32_t(4)); }); });
(void)({ const Value t59278 = c2_32372; ({ const Value t59279[] = {add(element(p_32385, 0.0), Value(1.5)), Value((num(element(p_32385, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59278, NM(46), SITE(37014), t59279, uint32_t(4)); }); });
if ((Jmod(num(time_32378), 2.4) < 0.16)) {
(void)({ const Value t59280[] = {c2_32372, element(p_32385, 0.0), element(p_32385, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3769, undefined, t59280, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32386 = f3636(seed2_32379, TX(2352), time_32378);
if (truthy(e_32386)) {
{
Value v0_32387 = ({ const Value t59281[] = {w_32371, TX(2352), get(e_32386, NM(126), SITE(37015)), Value(view10_32368)}; call(G.start_3768, undefined, t59281, uint32_t(4)); }); Value t_32388 = get(e_32386, NM(174), SITE(37016)); double h4_32389 = ((1.9 * num(t_32388)) * num(t_32388)); double d_32390 = (less(({ const Value t59282 = e_32386; ({ const Value t59283[] = {Value(4.0)}; invoke(t59282, NM(61), SITE(37017), t59283, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32391 = ((d_32390 * num(({ const Value t59284[] = {t_32388, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59284, uint32_t(3)); }))) * 7600.0); double D11_32392 = 17000.0; Value p_32393 = ({ const Value t59285[] = {add(add(v0_32387, Value((((num(({ const Value t59286 = e_32386; ({ const Value t59287[] = {Value(5.0)}; invoke(t59286, NM(61), SITE(37018), t59287, uint32_t(1)); }); })) - 0.5) * wide4_32380) * 0.9))), Value(std::atan((X_32391 / D11_32392)))), Value(std::atan((h4_32389 / D11_32392)))}; call(turn8_32369, undefined, t59285, uint32_t(2)); });
if (truthy(({ const Value t59289 = p_32393; !truthy(t59289) ? t59289 : Value(({ Value t59288 = element(p_32393, 1.0); less(t59288, Value((num(get(box11_32374, NM(8), SITE(37019))) - 40.0)), 1); })); }))) {
{
const Value t59290 = listOf(p_32393); Value x_32394 = element(t59290, 0.0); Value y_32395 = element(t59290, 1.0); double a2_32396 = Jmin(1.0, (num(t_32388) / 2.0)); double lean6_32397 = ((d_32390 * num(({ const Value t59291[] = {t_32388, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59291, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59292 = c2_32372; invoke(t59292, NM(35), SITE(37020), nullptr, uint32_t(0)); });
(void)({ const Value t59293 = c2_32372; ({ const Value t59294[] = {x_32394, y_32395}; invoke(t59293, NM(187), SITE(37021), t59294, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32372; ({ const Value t59296[] = {Value(((-lean6_32397) * (-1.0)))}; invoke(t59295, NM(279), SITE(37022), t59296, uint32_t(1)); }); });
Value g_32398 = ({ const Value t59297 = c2_32372; ({ const Value t59298[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32388))) * big4_32370))}; invoke(t59297, NM(301), SITE(37023), t59298, uint32_t(4)); }); }); double W9_32399 = ((3.0 + (0.22 * num(t_32388))) * big4_32370); double l_32400 = ((20.0 + (0.5 * num(t_32388))) * big4_32370);
(void)({ const Value t59299 = g_32398; ({ const Value t59300[] = {Value(0.0), ({ const Value t59301[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32396))}; call(G.css2_2578, undefined, t59301, uint32_t(2)); })}; invoke(t59299, NM(45), SITE(37024), t59300, uint32_t(2)); }); });
(void)({ const Value t59302 = g_32398; ({ const Value t59303[] = {Value(1.0), ({ const Value t59304[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59304, uint32_t(2)); })}; invoke(t59302, NM(45), SITE(37025), t59303, uint32_t(2)); }); });
(void)({ const Value t59305 = g_32398; set(c2_32372, NM(27), t59305, SITE(37026)); t59305; });
(void)({ const Value t59306 = c2_32372; invoke(t59306, NM(119), SITE(37027), nullptr, uint32_t(0)); });
(void)({ const Value t59307 = c2_32372; ({ const Value t59308[] = {Value((-1.0)), Value(0.0)}; invoke(t59307, NM(326), SITE(37028), t59308, uint32_t(2)); }); });
(void)({ const Value t59309 = c2_32372; ({ const Value t59310[] = {Value(((-W9_32399) * 0.8)), Value((l_32400 * 0.3)), Value((-W9_32399)), Value(l_32400)}; invoke(t59309, NM(327), SITE(37029), t59310, uint32_t(4)); }); });
(void)({ const Value t59311 = c2_32372; ({ const Value t59312[] = {Value(W9_32399), Value(l_32400)}; invoke(t59311, NM(276), SITE(37030), t59312, uint32_t(2)); }); });
(void)({ const Value t59313 = c2_32372; ({ const Value t59314[] = {Value((W9_32399 * 0.8)), Value((l_32400 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59313, NM(327), SITE(37031), t59314, uint32_t(4)); }); });
(void)({ const Value t59315 = c2_32372; invoke(t59315, NM(204), SITE(37032), nullptr, uint32_t(0)); });
(void)({ const Value t59316 = c2_32372; invoke(t59316, NM(40), SITE(37033), nullptr, uint32_t(0)); });
(void)({ const Value t59317[] = {c2_32372, x_32394, y_32395, Value((12.0 * big4_32370)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32396))}; call(G.lamp6_3769, undefined, t59317, uint32_t(6)); });
(void)({ const Value t59318[] = {c2_32372, x_32394, y_32395, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32396)}; call(G.dot2_3770, undefined, t59318, uint32_t(6)); });
if (less(t_32388, Value(26.0), 0)) {
(void)({ const Value t59319[] = {c2_32372, element(p_32393, 0.0), Value((num(yh_32376) - 2.0)), Value((60.0 * big4_32370)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32388) / 26.0))))}; call(G.lamp6_3769, undefined, t59319, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32401 = f3636(seed2_32379, TX(1540), time_32378);
if (truthy(e_32401)) {
{
Value v0_32402 = ({ const Value t59320[] = {w_32371, TX(1540), get(e_32401, NM(126), SITE(37034)), Value(view10_32368)}; call(G.start_3768, undefined, t59320, uint32_t(4)); }); Value way4_32403 = ({ Value t59324 = G.WAYS_3758; element(t59324, std::floor(({ Value t59323 = ({ const Value t59321 = e_32401; ({ const Value t59322[] = {Value(3.0)}; invoke(t59321, NM(61), SITE(37035), t59322, uint32_t(1)); }); }); (num(t59323) * num(lengthOf(G.WAYS_3758, SITE(37036)))); }))); }); double d_32404 = (less(({ const Value t59325 = e_32401; ({ const Value t59326[] = {Value(4.0)}; invoke(t59325, NM(61), SITE(37037), t59326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32405 = (0.2 + (0.16 * num(({ const Value t59327 = e_32401; ({ const Value t59328[] = {Value(5.0)}; invoke(t59327, NM(61), SITE(37038), t59328, uint32_t(1)); }); })))); Value u_32406 = get(e_32401, NM(125), SITE(37039));
if (equal(way4_32403, TX(113))) {
{
Value p_32410 = ({ double t59330 = ((d_32404 * (wide4_32380 + 0.06)) * ((2.0 * num(u_32406)) - 1.0)); f3653(Value(t59330), ({ double t59329 = (el2_32405 + (0.02 * std::sin((num(u_32406) * 9.0)))); (t59329 + (0.012 * std::sin((num(time_32378) * 0.7)))); }), turn8_32369, v0_32402); }); double a2_32411 = (bright3_32381 * (0.62 + (0.38 * std::sin(({ double t59331 = (num(time_32378) * 0.9); (t59331 + (2.0 * std::sin((num(time_32378) * 0.23)))); })))));
if (truthy(p_32410)) {
{
(void)({ const Value t59332[] = {c2_32372, element(p_32410, 0.0), element(p_32410, 1.0), Value((15.0 * big4_32370)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32411))}; call(G.lamp6_3769, undefined, t59332, uint32_t(6)); });
(void)({ const Value t59333[] = {c2_32372, element(p_32410, 0.0), element(p_32410, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32411)}; call(G.dot2_3770, undefined, t59333, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32403, TX(591))) {
for (Walk t59334(listed({Value(0.0), Value(1.0)})); t59334.next();) { Value k_32412 = t59334.now();
{
double q2_32413 = ({ double t59335 = (num(time_32378) * 0.5); (t59335 + (num(k_32412) * M_PI)); }); Value p_32414 = ({ double t59336 = (((d_32404 * (wide4_32380 + 0.06)) * ((2.0 * num(u_32406)) - 1.0)) + (0.022 * std::cos(q2_32413))); f3653(Value(t59336), ((el2_32405 + (0.012 * std::sin(q2_32413))) + (0.03 * num(u_32406))), turn8_32369, v0_32402); });
if (truthy(p_32414)) {
{
(void)({ const Value t59337[] = {c2_32372, element(p_32414, 0.0), element(p_32414, 1.0), Value((11.0 * big4_32370)), (truthy(k_32412) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32381))}; call(G.lamp6_3769, undefined, t59337, uint32_t(6)); });
(void)({ const Value t59338[] = {c2_32372, element(p_32414, 0.0), element(p_32414, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32381)}; call(G.dot2_3770, undefined, t59338, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32403, TX(2353))) {
{
Value m3_32415 = f3653(Value(((d_32404 * (wide4_32380 + 0.2)) * ((2.0 * num(u_32406)) - 1.0))), (el2_32405 + 0.06), turn8_32369, v0_32402); double R6_32416 = (21.0 * big4_32370);
if (truthy(m3_32415)) {
{
double q2_32417 = ((-0.12) * d_32404); Value l_32418 = ({ const Value t59339 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59340[] = {Value(function(w3654, "", 1, {Value(q2_32417), Value(d_32404), m3_32415, Value(R6_32416)}, 2))}; invoke(t59339, NM(16), SITE(37040), t59340, uint32_t(1)); }); });
(void)({ const Value t59341 = c2_32372; invoke(t59341, NM(119), SITE(37041), nullptr, uint32_t(0)); });
(void)({ const Value t59342 = l_32418; ({ const Value t59343[] = {Value(function(w3655, "", 2, {c2_32372}, 2))}; invoke(t59342, NM(21), SITE(37042), t59343, uint32_t(1)); }); });
(void)({ const Value t59344 = c2_32372; invoke(t59344, NM(277), SITE(37043), nullptr, uint32_t(0)); });
(void)({ const Value t59345 = TX(2354); set(c2_32372, NM(27), t59345, SITE(37044)); t59345; });
(void)({ const Value t59346 = c2_32372; invoke(t59346, NM(204), SITE(37045), nullptr, uint32_t(0)); });
(void)({ const Value t59348 = ({ const Value t59347[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2578, undefined, t59347, uint32_t(2)); }); set(c2_32372, NM(289), t59348, SITE(37046)); t59348; });
(void)({ const double t59349 = 0.8; set(c2_32372, NM(290), Value(t59349), SITE(37047)); t59349; });
(void)({ const Value t59350 = c2_32372; invoke(t59350, NM(291), SITE(37048), nullptr, uint32_t(0)); });
for (Walk t59351(l_32418); t59351.next();) { Value p_32423 = t59351.now();
{
(void)({ const Value t59352[] = {c2_32372, element(p_32423, 0.0), element(p_32423, 1.0), Value((8.0 * big4_32370)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32381))}; call(G.lamp6_3769, undefined, t59352, uint32_t(6)); });
(void)({ const Value t59353[] = {c2_32372, element(p_32423, 0.0), element(p_32423, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32381))}; call(G.dot2_3770, undefined, t59353, uint32_t(6)); });
}
}
(void)({ const Value t59354[] = {c2_32372, element(m3_32415, 0.0), element(m3_32415, 1.0), Value((10.0 * big4_32370)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32378) * 1.1)))))}; call(G.lamp6_3769, undefined, t59354, uint32_t(6)); });
}
}
}
} else {
{
Value t_32424 = get(e_32401, NM(174), SITE(37049)); Value T6_32425 = get(e_32401, NM(1294), SITE(37050)); double off3_32426 = ({ double t59357 = (M_PI - num(v0_32402)); (t59357 - ({ double t59356 = G.TAU50_3750; (t59356 * Jround(({ double t59355 = (M_PI - num(v0_32402)); (t59355 / G.TAU50_3750); }))); })); }); double stay_32427 = ((((((off3_32426 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59358 = e_32401; ({ const Value t59359[] = {Value(6.0)}; invoke(t59358, NM(61), SITE(37051), t59359, uint32_t(1)); }); }))))) * wide4_32380); double go4_32428 = (num(T6_32425) - 1.1); double k_32429 = (less(t_32424, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32424) / 9.0)), 3.0)) : 1.0); double q2_32430 = (less(t_32424, Value(go4_32428), 1) ? Jpow(((num(t_32424) - go4_32428) / 1.1), 2.4) : 0.0); Value p_32431 = ({ Value t59361 = add(({ const Value t59360[] = {Value(((-d_32404) * (wide4_32380 + 0.1))), Value(stay_32427), Value(k_32429)}; call(G.mix3_265, undefined, t59360, uint32_t(3)); }), Value((((d_32404 * q2_32430) * 2.2) * wide4_32380))); f3653(t59361, (((el2_32405 + ((0.012 * std::sin((num(time_32378) * 0.6))) * (1.0 - q2_32430))) + (0.14 * (1.0 - k_32429))) + (0.5 * q2_32430)), turn8_32369, v0_32402); });
if (truthy(p_32431)) {
{
double r4_32432 = (11.0 * big4_32370); const Value t59362 = listOf(p_32431); Value x_32433 = element(t59362, 0.0); Value y_32434 = element(t59362, 1.0);
if ((q2_32430 > 0.0)) {
{
(void)({ const Value t59364 = ({ const Value t59363[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2578, undefined, t59363, uint32_t(2)); }); set(c2_32372, NM(289), t59364, SITE(37052)); t59364; });
(void)({ const double t59365 = 2.0; set(c2_32372, NM(290), Value(t59365), SITE(37053)); t59365; });
(void)({ const Value t59366 = c2_32372; invoke(t59366, NM(119), SITE(37054), nullptr, uint32_t(0)); });
(void)({ const Value t59367 = c2_32372; ({ const Value t59368[] = {x_32433, y_32434}; invoke(t59367, NM(326), SITE(37055), t59368, uint32_t(2)); }); });
(void)({ const Value t59369 = c2_32372; ({ const Value t59370[] = {Value((num(x_32433) - (((d_32404 * 90.0) * big4_32370) * Jmin(1.0, (q2_32430 * 6.0))))), add(y_32434, Value(((22.0 * big4_32370) * Jmin(1.0, (q2_32430 * 6.0)))))}; invoke(t59369, NM(276), SITE(37056), t59370, uint32_t(2)); }); });
(void)({ const Value t59371 = c2_32372; invoke(t59371, NM(291), SITE(37057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59372[] = {c2_32372, x_32433, add(y_32434, Value(2.0)), Value((r4_32432 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32378) * 1.7)))))}; call(G.lamp6_3769, undefined, t59372, uint32_t(6)); });
(void)({ const Value t59373 = c2_32372; invoke(t59373, NM(35), SITE(37058), nullptr, uint32_t(0)); });
(void)({ const Value t59374 = c2_32372; ({ const Value t59375[] = {x_32433, y_32434}; invoke(t59374, NM(187), SITE(37059), t59375, uint32_t(2)); }); });
(void)({ const Value t59376 = c2_32372; ({ const Value t59377[] = {Value(((-0.06) * d_32404))}; invoke(t59376, NM(279), SITE(37060), t59377, uint32_t(1)); }); });
(void)({ const Value t59378 = c2_32372; invoke(t59378, NM(119), SITE(37061), nullptr, uint32_t(0)); });
(void)({ const Value t59379 = c2_32372; ({ const Value t59380[] = {Value((-r4_32432)), Value(0.0)}; invoke(t59379, NM(326), SITE(37062), t59380, uint32_t(2)); }); });
(void)({ const Value t59381 = c2_32372; ({ const Value t59382[] = {Value(((-r4_32432) * 0.4)), Value(((-r4_32432) * 0.34)), Value(0.0), Value(((-r4_32432) * 0.36))}; invoke(t59381, NM(327), SITE(37063), t59382, uint32_t(4)); }); });
(void)({ const Value t59383 = c2_32372; ({ const Value t59384[] = {Value((r4_32432 * 0.4)), Value(((-r4_32432) * 0.34)), Value(r4_32432), Value(0.0)}; invoke(t59383, NM(327), SITE(37064), t59384, uint32_t(4)); }); });
(void)({ const Value t59385 = c2_32372; ({ const Value t59386[] = {Value((r4_32432 * 0.4)), Value((r4_32432 * 0.2)), Value(0.0), Value((r4_32432 * 0.21))}; invoke(t59385, NM(327), SITE(37065), t59386, uint32_t(4)); }); });
(void)({ const Value t59387 = c2_32372; ({ const Value t59388[] = {Value(((-r4_32432) * 0.4)), Value((r4_32432 * 0.2)), Value((-r4_32432)), Value(0.0)}; invoke(t59387, NM(327), SITE(37066), t59388, uint32_t(4)); }); });
(void)({ const Value t59391 = ({ const Value t59389[] = {({ const Value t59390[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32373, NM(502), SITE(37067)))))}; call(G.mixc3_2579, undefined, t59390, uint32_t(3)); })}; call(G.css2_2578, undefined, t59389, uint32_t(1)); }); set(c2_32372, NM(27), t59391, SITE(37068)); t59391; });
(void)({ const Value t59392 = c2_32372; invoke(t59392, NM(204), SITE(37069), nullptr, uint32_t(0)); });
(void)({ const Value t59394 = ({ const Value t59393[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2578, undefined, t59393, uint32_t(2)); }); set(c2_32372, NM(289), t59394, SITE(37070)); t59394; });
(void)({ const double t59395 = 0.8; set(c2_32372, NM(290), Value(t59395), SITE(37071)); t59395; });
(void)({ const Value t59396 = c2_32372; invoke(t59396, NM(291), SITE(37072), nullptr, uint32_t(0)); });
{ double i_32435 = 0.0;
for (; (i_32435 < 5.0); (i_32435 = (i_32435 + 1.0))) {
{
double a2_32436 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59398 = (num(time_32378) * 2.2); (t59398 - (i_32435 * 1.1)); })))));
(void)({ const Value t59400 = ({ const Value t59399[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32436)}; call(G.css2_2578, undefined, t59399, uint32_t(2)); }); set(c2_32372, NM(27), t59400, SITE(37073)); t59400; });
(void)({ const Value t59401 = c2_32372; ({ const Value t59402[] = {Value(((((i_32435 - 2.0) * r4_32432) * 0.34) - 0.7)), Value((r4_32432 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59401, NM(46), SITE(37074), t59402, uint32_t(4)); }); });
}
} }
(void)({ const Value t59403 = c2_32372; invoke(t59403, NM(40), SITE(37075), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// section 119706
Value f3670(Value K2_32620, Value P15_32621, double a2_32622, double b_32623, double seal_32624) { Globals& G = *now_; if (missing(seal_32624)) seal_32624 = 0.0; 
if (((b_32623 - a2_32622) < 0.02)) {
return undefined;
}
(void)({ const Value t59850 = P15_32621; ({ const Value t59851[] = {Value((-G.T2_3800)), Value(a2_32622), Value((2.0 * G.T2_3800)), Value((b_32623 - a2_32622)), ({ const Value t59852[] = {K2_32620, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3781, undefined, t59852, uint32_t(3)); }), Value(true)}; invoke(t59850, NM(488), SITE(37313), t59851, uint32_t(6)); }); });
if (less(get(P15_32621, NM(302), SITE(37314)), Value(9.0), 1)) {
{
Value l_32625 = Value(array());
{ double y_32626 = (std::ceil((a2_32622 / 0.3)) * 0.3);
for (; (y_32626 < (b_32623 - 0.05)); (void)(y_32626 = (y_32626 + 0.3))) {
(void)({ const Value t59854 = l_32625; ({ const Value t59855[] = {listed({listed({Value(((-G.T2_3800) + 0.05)), Value(y_32626)}), listed({Value(0.0), Value(Jmin(b_32623, (y_32626 + 0.14)))}), listed({Value((G.T2_3800 - 0.05)), Value(y_32626)})})}; invoke(t59854, NM(2), SITE(37315), t59855, uint32_t(1)); }); });
} }
(void)({ const Value t59856 = P15_32621; ({ const Value t59857[] = {l_32625, ({ const Value t59858[] = {K2_32620, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59858, uint32_t(3)); }), Value(0.8)}; invoke(t59856, NM(210), SITE(37316), t59857, uint32_t(3)); }); });
}
}
if (truthy(seal_32624)) {
(void)({ const Value t59859 = P15_32621; ({ const Value t59860[] = {Value((-G.T2_3800)), Value(((seal_32624 > 0.0) ? (b_32623 - 0.12) : a2_32622)), Value((2.0 * G.T2_3800)), Value(0.12), ({ const Value t59861[] = {K2_32620, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t59861, uint32_t(3)); }), Value(false)}; invoke(t59859, NM(488), SITE(37317), t59860, uint32_t(6)); }); });
}
return undefined;
}
// h4 122688
Value f3778(double q2_33401, Value sd_33369, Box* i_33382, Value n3_33350) { Globals& G = *now_; 
return ({ const Value t61558[] = {sd_33369, Value((3400.0 + q2_33401)), i_33382->v, n3_33350}; call(G.hash_268, undefined, t61558, uint32_t(4)); });
}
// function 123518
Value w3850(const Call& c) { (void)c;     Value v_34009 = c[0]; 
return Value((num(v_34009) * 0.55));
}
// function 124483
Value w3959(const Call& c) { (void)c;     Value K3_34684 = c[0]; Value P15_34685 = c[1]; Value r4_34686 = c[2]; Value i_34687 = c[3]; Value G23_34688 = c[4]; Value X_34689 = c[5]; 
double n3_34690 = std::fabs(num(i_34687));
if (less(({ const Value t64614[] = {Value(1.0)}; call(r4_34686, undefined, t64614, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3960(K3_34684, P15_34685, (num(G23_34688) / 2.0), 10.0, Value(n3_34690));
}
} else {
if (less(({ const Value t64615[] = {Value(1.0)}; call(r4_34686, undefined, t64615, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3951(K3_34684, P15_34685, 0.2, (num(G23_34688) * 0.48), (n3_34690 * 2.0), X_34689);
(void)({ double t64616 = (num(G23_34688) * 0.52); f3951(K3_34684, P15_34685, t64616, (num(G23_34688) * 0.46), ((n3_34690 * 2.0) + 1.0), X_34689); });
}
} else {
(void)f3953(K3_34684, P15_34685, 0.3, (num(G23_34688) - 0.8), n3_34690, X_34689);
}
}
return undefined;
}
// function 126309
Value w4025(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35288 = c.fn->held_()[0];  Value X_35295 = c[0]; 
return ({ const Value t66462[] = {K2_35288, X_35295}; call(G.deckAt2_4067, undefined, t66462, uint32_t(2)); });
}
// most2 129354
Value f4045(double x_35487, Value s2_35488, double h0_35489, double h1_35490, double k_35458, Value m3_35460, double k2_35459, double foot8_35465, double W9_35456, Value d_35463) { 
if ((h1_35490 <= h0_35489)) {
return null;
}
Value n4_35491 = construct(global(NM(653), SITE(41033)), nullptr, uint32_t(0)); double dx_35492 = Jmax(1.0, double(i32(((k_35458 * num(m3_35460)) * 0.22)) | i32(0.0))); double dy_35493 = Jmax(1.0, double(i32(((k2_35459 * num(m3_35460)) * 0.16)) | i32(0.0)));
Value best2_35494 = null;
{ double y_35495 = Jmax(0.0, (foot8_35465 - Jround(((h1_35490 * k2_35459) * num(m3_35460)))));
for (; ({ double t66850 = y_35495; (t66850 < (foot8_35465 - ((h0_35489 * k2_35459) * num(m3_35460)))); }); (void)(y_35495 = (y_35495 + dy_35493))) {
{ double e_35496 = 0.0;
for (; ({ double t66852 = e_35496; (t66852 < ((5.0 * k_35458) * num(m3_35460))); }); (void)(e_35496 = (e_35496 + dx_35492))) {
{
double X_35497 = (x_35487 + (num(s2_35488) * e_35496));
if (((X_35497 < 0.0) || (X_35497 >= W9_35456))) {
break;
}
double q2_35498 = (((y_35495 * W9_35456) + X_35497) * 4.0);
if ((less(element(d_35463, (q2_35498 + 3.0)), Value(200.0), 0) || (({ Value t66853 = element(d_35463, (q2_35498 + 2.0)); less(t66853, Value((num(element(d_35463, q2_35498)) - 8.0)), 1); }) && less(({ Value t66855 = ({ Value t66854 = element(d_35463, q2_35498); add(t66854, element(d_35463, (q2_35498 + 1.0))); }); add(t66855, element(d_35463, (q2_35498 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35499 = ({ double t66857 = ({ double t66856 = double(int32_t(u32(double(i32(num(element(d_35463, q2_35498))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66856) | i32(double(int32_t(u32(double(i32(num(element(d_35463, (q2_35498 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66857) | i32(double(i32(num(element(d_35463, (q2_35498 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35500 = ({ const Value t66858 = n4_35491; ({ const Value t66859[] = {Value(id_35499)}; invoke(t66858, NM(75), SITE(41034), t66859, uint32_t(1)); }); });
if (!truthy(v_35500)) {
(void)({ const Value t66860 = n4_35491; ({ const Value t66861[] = {Value(id_35499), (v_35500 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66860, NM(76), SITE(41035), t66861, uint32_t(2)); }); });
}
(void)({ const Value t66862 = v_35500; const Value t66863 = Value(0.0); const Value t66864 = element(t66862, t66863); const Value t66865 = add(t66864, element(d_35463, q2_35498)); put(t66862, t66863, t66865); t66865; });
(void)({ const Value t66866 = v_35500; const Value t66867 = Value(1.0); const Value t66868 = element(t66866, t66867); const Value t66869 = add(t66868, element(d_35463, (q2_35498 + 1.0))); put(t66866, t66867, t66869); t66869; });
(void)({ const Value t66870 = v_35500; const Value t66871 = Value(2.0); const Value t66872 = element(t66870, t66871); const Value t66873 = add(t66872, element(d_35463, (q2_35498 + 2.0))); put(t66870, t66871, t66873); t66873; });
({ const Value t66874 = v_35500; const Value t66875 = Value(3.0); const Value t66876 = element(t66874, t66875); const double t66877 = (num(t66876) + 1.0); put(t66874, t66875, Value(t66877)); t66877; });
if ((!truthy(best2_35494) || ({ Value t66878 = element(v_35500, 3.0); less(t66878, element(best2_35494, 3.0), 1); }))) {
(void)(best2_35494 = v_35500);
}
}
} }
} }
return ({ const Value t66882 = best2_35494; !truthy(t66882) ? t66882 : listed({Value(({ Value t66879 = element(best2_35494, 0.0); (num(t66879) / num(element(best2_35494, 3.0))); })), Value(({ Value t66880 = element(best2_35494, 1.0); (num(t66880) / num(element(best2_35494, 3.0))); })), Value(({ Value t66881 = element(best2_35494, 2.0); (num(t66881) / num(element(best2_35494, 3.0))); }))}); });
}
// function 129455
Value w4053(const Call& c) { (void)c;     Value q2_35550 = c[0]; 
return ({ const Value t66940 = get(q2_35550, NM(1688), SITE(41057)); truthy(t66940) ? t66940 : Value(0.0); });
}
// function 129590
Value w4080(const Call& c) { (void)c;     Value v_35744 = c[0]; 
return Value((num(v_35744) * 0.93));
}
// function 130560
Value w4246(const Call& c) { (void)c;     Value q2_36835 = c[0]; 
return Value(less(element(q2_36835, 1.0), Value(190.0), 0));
}
// g 131347
Value f4347(Value v_37586, Value S44_37542, double z_37582, double mid6_37550) { 
return listed({({ Value t70227 = element(v_37586, 0.0); add(t70227, Value((({ Value t70226 = element(v_37586, 0.0); less(t70226, Value((num(({ Value t70225 = get(S44_37542, NM(60), SITE(43429)); add(t70225, get(S44_37542, NM(129), SITE(43430))); })) / 2.0)), 1); }) ? z_37582 : (-z_37582)))); }), ({ Value t70228 = element(v_37586, 1.0); add(t70228, Value((less(element(v_37586, 1.0), Value(mid6_37550), 1) ? z_37582 : (-z_37582)))); })});
}
// canopy4 135632
Value f4553(Value s2_39331, Value o_39332, Value g_39333, Value R6_39320, Value W9_39321, Value box11_39318, double IN3_39326, Value L5_39311, Value a2_39315, Value roof6_39324, Value sc_39312, Value flat12_39317, Value top3_39325) { Globals& G = *now_; 
Value y_39334 = add(g_39333, Value(2.4)); Value pole3_39335 = (truthy(get(R6_39320, NM(1115), SITE(44665))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4555(W9_39321, 0.8));
for (Walk t72890(listed({Value((-1.5)), Value(1.5)})); t72890.next();) { Value x2_39343 = t72890.now();
for (Walk t72891(listed({Value((-1.02)), Value(1.02)})); t72891.next();) { Value z2_39344 = t72891.now();
(void)({ const Value t72892[] = {Value((num(add(s2_39331, x2_39343)) - 0.05)), add(add(s2_39331, x2_39343), Value(0.05)), Value((num(add(o_39332, z2_39344)) - 0.05)), add(add(o_39332, z2_39344), Value(0.05)), Value((num(g_39333) - IN3_39326)), y_39334, pole3_39335}; call(box11_39318, undefined, t72892, uint32_t(7)); });
}
}
if (truthy(get(R6_39320, NM(1115), SITE(44666)))) {
{
double N8_39345 = 6.0; Value c2_39347 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39349 = 0.0;
for (; (e2_39349 < N8_39345); (e2_39349 = (e2_39349 + 1.0))) {
{
double u_39350 = (((e2_39349 / N8_39345) * 2.0) - 1.0); double v_39351 = ((((e2_39349 + 1.0) / N8_39345) * 2.0) - 1.0); Value s0_39352 = add(s2_39331, Value((u_39350 * 1.95))); Value s1_39353 = add(s2_39331, Value((v_39351 * 1.95))); Value q0_39354 = f4554(u_39350, g_39333); Value q1_39355 = f4554(v_39351, g_39333); double k_39356 = (0.9 + (0.1 * double(i32(e2_39349) & i32(1.0))));
(void)({ const Value t72894 = L5_39311; ({ const Value t72895[] = {({ const Value t72896[] = {s0_39352, Value((num(o_39332) - 1.25)), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72896, uint32_t(3)); }), ({ const Value t72897[] = {s0_39352, add(o_39332, Value(1.25)), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72897, uint32_t(3)); }), ({ const Value t72898[] = {s1_39353, add(o_39332, Value(1.25)), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72898, uint32_t(3)); }), ({ const Value t72899[] = {s1_39353, Value((num(o_39332) - 1.25)), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72899, uint32_t(3)); }), f4555(c2_39347, (k_39356 * 1.08)), Value(3.0)}; invoke(t72894, NM(767), SITE(44667), t72895, uint32_t(6)); }); });
(void)({ const Value t72900 = L5_39311; ({ const Value t72901[] = {({ const Value t72902[] = {s1_39353, Value((num(o_39332) - 1.25)), q1_39355}; call(a2_39315, undefined, t72902, uint32_t(3)); }), ({ const Value t72903[] = {s1_39353, add(o_39332, Value(1.25)), q1_39355}; call(a2_39315, undefined, t72903, uint32_t(3)); }), ({ const Value t72904[] = {s0_39352, add(o_39332, Value(1.25)), q0_39354}; call(a2_39315, undefined, t72904, uint32_t(3)); }), ({ const Value t72905[] = {s0_39352, Value((num(o_39332) - 1.25)), q0_39354}; call(a2_39315, undefined, t72905, uint32_t(3)); }), f4555(c2_39347, 0.9), Value(G.CEIL_4299)}; invoke(t72900, NM(767), SITE(44668), t72901, uint32_t(6)); }); });
for (Walk t72906(listed({Value((-1.25)), Value(1.25)})); t72906.next();) { Value z2_39357 = t72906.now();
(void)({ const Value t72907 = L5_39311; ({ const Value t72908[] = {({ const Value t72909[] = {s1_39353, add(o_39332, z2_39357), q1_39355}; call(a2_39315, undefined, t72909, uint32_t(3)); }), ({ const Value t72910[] = {s0_39352, add(o_39332, z2_39357), q0_39354}; call(a2_39315, undefined, t72910, uint32_t(3)); }), ({ const Value t72911[] = {s0_39352, add(o_39332, z2_39357), add(q0_39354, Value(0.36))}; call(a2_39315, undefined, t72911, uint32_t(3)); }), ({ const Value t72912[] = {s1_39353, add(o_39332, z2_39357), add(q1_39355, Value(0.36))}; call(a2_39315, undefined, t72912, uint32_t(3)); }), f4555(c2_39347, (k_39356 * 0.86)), Value(3.0)}; invoke(t72907, NM(767), SITE(44669), t72908, uint32_t(6)); }); });
}
}
} }
for (Walk t72913(listed({Value((-1.95)), Value(1.95)})); t72913.next();) { Value x2_39358 = t72913.now();
(void)({ const Value t72914 = L5_39311; ({ const Value t72915[] = {({ const Value t72916[] = {add(s2_39331, x2_39358), Value((num(o_39332) - 1.25)), f4554(1.0, g_39333)}; call(a2_39315, undefined, t72916, uint32_t(3)); }), ({ const Value t72917[] = {add(s2_39331, x2_39358), add(o_39332, Value(1.25)), f4554(1.0, g_39333)}; call(a2_39315, undefined, t72917, uint32_t(3)); }), ({ const Value t72918[] = {add(s2_39331, x2_39358), add(o_39332, Value(1.25)), add(f4554(1.0, g_39333), Value(0.36))}; call(a2_39315, undefined, t72918, uint32_t(3)); }), ({ const Value t72919[] = {add(s2_39331, x2_39358), Value((num(o_39332) - 1.25)), add(f4554(1.0, g_39333), Value(0.36))}; call(a2_39315, undefined, t72919, uint32_t(3)); }), f4555(c2_39347, 0.8), Value(3.0)}; invoke(t72914, NM(767), SITE(44670), t72915, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39320, NM(239), SITE(44671)), TX(577))) {
{
(void)({ const Value t72920[] = {Value((num(s2_39331) - 2.15)), add(s2_39331, Value(2.15)), Value((num(o_39332) - 1.3)), add(o_39332, Value(1.3)), y_39334, add(y_39334, Value(0.2)), roof6_39324}; call(box11_39318, undefined, t72920, uint32_t(7)); });
if (less(get(sc_39312, NM(559), SITE(44672)), Value(0.2), 1)) {
(void)({ const Value t72921[] = {Value((num(s2_39331) - 2.15)), add(s2_39331, Value(2.15)), Value((num(o_39332) - 1.3)), add(o_39332, Value(1.3)), top3_39325, add(y_39334, Value(0.22))}; call(flat12_39317, undefined, t72921, uint32_t(6)); });
}
return undefined;
}
}
double x_39336 = 2.3; double z_39337 = 1.4; double th2_39338 = (equal(get(R6_39320, NM(239), SITE(44673)), TX(1116)) ? 0.16 : 0.08); double h4_39339 = (equal(get(R6_39320, NM(239), SITE(44674)), TX(1116)) ? 1.05 : 0.72); double r4_39340 = (equal(get(R6_39320, NM(239), SITE(44675)), TX(1116)) ? 0.7 : 1.6); Value e_39341 = add(y_39334, Value(th2_39338)); Value t_39342 = add(e_39341, Value(h4_39339));
(void)({ const Value t72922[] = {Value((num(s2_39331) - x_39336)), add(s2_39331, Value(x_39336)), Value((num(o_39332) - z_39337)), add(o_39332, Value(z_39337)), y_39334, e_39341, f4555(roof6_39324, 0.62)}; call(box11_39318, undefined, t72922, uint32_t(7)); });
(void)({ const Value t72923 = L5_39311; ({ const Value t72924[] = {({ const Value t72925[] = {add(s2_39331, Value(x_39336)), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72925, uint32_t(3)); }), ({ const Value t72926[] = {Value((num(s2_39331) - x_39336)), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72926, uint32_t(3)); }), ({ const Value t72927[] = {Value((num(s2_39331) - r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72927, uint32_t(3)); }), ({ const Value t72928[] = {add(s2_39331, Value(r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72928, uint32_t(3)); }), top3_39325, Value(3.0)}; invoke(t72923, NM(767), SITE(44676), t72924, uint32_t(6)); }); });
(void)({ const Value t72929 = L5_39311; ({ const Value t72930[] = {({ const Value t72931[] = {Value((num(s2_39331) - x_39336)), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72931, uint32_t(3)); }), ({ const Value t72932[] = {add(s2_39331, Value(x_39336)), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72932, uint32_t(3)); }), ({ const Value t72933[] = {add(s2_39331, Value(r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72933, uint32_t(3)); }), ({ const Value t72934[] = {Value((num(s2_39331) - r4_39340)), o_39332, t_39342}; call(a2_39315, undefined, t72934, uint32_t(3)); }), f4555(top3_39325, 0.82), Value(3.0)}; invoke(t72929, NM(767), SITE(44677), t72930, uint32_t(6)); }); });
for (Walk t72935(listed({Value((-1.0)), Value(1.0)})); t72935.next();) { Value k_39359 = t72935.now();
(void)({ const Value t72936 = L5_39311; ({ const Value t72937[] = {({ const Value t72938[] = {add(s2_39331, Value((num(k_39359) * x_39336))), Value((num(o_39332) - z_39337)), e_39341}; call(a2_39315, undefined, t72938, uint32_t(3)); }), ({ const Value t72939[] = {add(s2_39331, Value((num(k_39359) * x_39336))), add(o_39332, Value(z_39337)), e_39341}; call(a2_39315, undefined, t72939, uint32_t(3)); }), ({ const Value t72940[] = {add(s2_39331, Value((num(k_39359) * r4_39340))), o_39332, t_39342}; call(a2_39315, undefined, t72940, uint32_t(3)); }), ({ const Value t72941[] = {add(s2_39331, Value((num(k_39359) * r4_39340))), o_39332, t_39342}; call(a2_39315, undefined, t72941, uint32_t(3)); }), f4555(top3_39325, 0.9), Value(3.0)}; invoke(t72936, NM(767), SITE(44678), t72937, uint32_t(6)); }); });
}
if (equal(get(R6_39320, NM(239), SITE(44679)), TX(588))) {
(void)({ const Value t72942[] = {Value(((num(s2_39331) - r4_39340) - 0.15)), add(add(s2_39331, Value(r4_39340)), Value(0.15)), Value((num(o_39332) - 0.09)), add(o_39332, Value(0.09)), Value((num(t_39342) - 0.05)), add(t_39342, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39318, undefined, t72942, uint32_t(7)); });
}
return undefined;
}
// function 137709
Value w4599(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39668 = c.fn->held_()[0]; const double G23_39651 = num(c.fn->held_()[1]);  Value e_39675 = c[0]; 
return (less(({ const Value t73752[] = {Value(({ Value t73753 = element(e_39675, 1.0); (num(t73753) - num(get(s2_39668, NM(369), SITE(45478)))); }))}; call(G.abs10_4509, undefined, t73752, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39675, 0.0), Value((num(element(e_39675, 1.0)) - G23_39651))}) : e_39675);
}
// function 137908
Value w4611(const Call& c) { (void)c;     Value q2_39728 = c[0]; 
return get(q2_39728, NM(140), SITE(45653));
}
// atCut 137950
Value f4625(Value a2_39761, Value b_39762, Value cut3_39748, Value c0_39749, Value c1_39750) { Globals& G = *now_; 
return ({ const Value t74077 = cut3_39748; !truthy(t74077) ? t74077 : Value((((!truthy(element(cut3_39748, 2.0)) && less(({ const Value t74073[] = {Value((num(element(a2_39761, 0.0)) - num(c0_39749)))}; call(G.abs10_4509, undefined, t74073, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74074[] = {Value((num(element(b_39762, 0.0)) - num(c0_39749)))}; call(G.abs10_4509, undefined, t74074, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39748, 3.0)) && less(({ const Value t74075[] = {Value((num(element(a2_39761, 0.0)) - num(c1_39750)))}; call(G.abs10_4509, undefined, t74075, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74076[] = {Value((num(element(b_39762, 0.0)) - num(c1_39750)))}; call(G.abs10_4509, undefined, t74076, uint32_t(1)); }), Value(0.001), 0)))); });
}
// gap2 138922
Value f4784(Value x_40698, Value X_40699, double Y_40700, Value W9_40701, Value pos_40702) { Globals& G = *now_; 
double a2_40704 = f4785(Value(0.0), X_40699, W9_40701); double b_40705 = f4785(Value(G.WIDE11_4558), X_40699, W9_40701); double p_40706 = f4785(pos_40702, X_40699, W9_40701); bool in__40707 = (less(pos_40702, Value((-G.EARLY_4559)), 3) && less(pos_40702, Value(G.WIDE11_4558), 0)); Value c2_40708 = (in__40707 ? TX(2623) : (less(pos_40702, Value(G.WIDE11_4558), 3) ? get(G.C_30, NM(24), SITE(46851)) : get(G.C_30, NM(39), SITE(46852))));
(void)({ const Value t75313 = TX(2635); set(x_40698, NM(27), t75313, SITE(46853)); t75313; });
(void)({ const Value t75314 = x_40698; invoke(t75314, NM(119), SITE(46854), nullptr, uint32_t(0)); });
(void)({ const Value t75315 = x_40698; ({ const Value t75316[] = {Value(((num(X_40699) - num(W9_40701)) - 8.0)), Value((Y_40700 - 25.0)), add(W9_40701, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75315, NM(1634), SITE(46855), t75316, uint32_t(5)); }); });
(void)({ const Value t75317 = x_40698; invoke(t75317, NM(204), SITE(46856), nullptr, uint32_t(0)); });
(void)({ const Value t75318 = TX(2621); set(x_40698, NM(27), t75318, SITE(46857)); t75318; });
(void)({ const Value t75319 = x_40698; ({ const Value t75320[] = {Value((num(X_40699) - num(W9_40701))), Value(Y_40700), W9_40701, Value(3.0)}; invoke(t75319, NM(46), SITE(46858), t75320, uint32_t(4)); }); });
(void)({ const Value t75321 = c2_40708; set(x_40698, NM(27), t75321, SITE(46859)); t75321; });
(void)({ const Value t75322 = x_40698; ({ const Value t75323[] = {Value((num(X_40699) - num(W9_40701))), Value(Y_40700), Value(Jmax(0.0, num(add(Value((p_40706 - num(X_40699))), W9_40701)))), Value(3.0)}; invoke(t75322, NM(46), SITE(46860), t75323, uint32_t(4)); }); });
(void)({ const Value t75324 = (in__40707 ? TX(2623) : TX(2636)); set(x_40698, NM(27), t75324, SITE(46861)); t75324; });
(void)({ const Value t75325 = x_40698; ({ const Value t75326[] = {Value(a2_40704), Value((Y_40700 - 4.0)), Value((b_40705 - a2_40704)), Value(11.0)}; invoke(t75325, NM(46), SITE(46862), t75326, uint32_t(4)); }); });
(void)({ const Value t75327 = x_40698; invoke(t75327, NM(119), SITE(46863), nullptr, uint32_t(0)); });
(void)({ const Value t75328 = x_40698; ({ const Value t75329[] = {Value((p_40706 + 5.0)), Value((Y_40700 + 1.5))}; invoke(t75328, NM(326), SITE(46864), t75329, uint32_t(2)); }); });
(void)({ const Value t75330 = x_40698; ({ const Value t75331[] = {Value((p_40706 - 6.0)), Value((Y_40700 - 5.0))}; invoke(t75330, NM(276), SITE(46865), t75331, uint32_t(2)); }); });
(void)({ const Value t75332 = x_40698; ({ const Value t75333[] = {Value((p_40706 - 6.0)), Value((Y_40700 + 8.0))}; invoke(t75332, NM(276), SITE(46866), t75333, uint32_t(2)); }); });
(void)({ const Value t75334 = x_40698; invoke(t75334, NM(277), SITE(46867), nullptr, uint32_t(0)); });
(void)({ const Value t75335 = TX(200); set(x_40698, NM(27), t75335, SITE(46868)); t75335; });
(void)({ const Value t75336 = x_40698; invoke(t75336, NM(204), SITE(46869), nullptr, uint32_t(0)); });
(void)({ const Value t75337 = TX(2637); set(x_40698, NM(289), t75337, SITE(46870)); t75337; });
(void)({ const double t75338 = 1.0; set(x_40698, NM(290), Value(t75338), SITE(46871)); t75338; });
(void)({ const Value t75339 = x_40698; invoke(t75339, NM(291), SITE(46872), nullptr, uint32_t(0)); });
(void)({ const Value t75341 = ({ const Value t75340[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75340, uint32_t(2)); }); set(x_40698, NM(26), t75341, SITE(46873)); t75341; });
(void)({ const Value t75342 = c2_40708; set(x_40698, NM(27), t75342, SITE(46874)); t75342; });
(void)({ const Value t75343 = x_40698; ({ const Value t75344[] = {(in__40707 ? TX(2638) : (less(pos_40702, Value(0.0), 1) ? glue({({ const Value t75345 = G.U_21; ({ const Value t75346[] = {TX(2639), pos_40702, Value(1.0)}; invoke(t75345, NM(103), SITE(46875), t75346, uint32_t(3)); }); }), TX(2640)}) : glue({({ const Value t75347 = G.U_21; ({ const Value t75348[] = {TX(2639), Value((-num(pos_40702))), Value(1.0)}; invoke(t75347, NM(103), SITE(46876), t75348, uint32_t(3)); }); }), TX(2641)}))), Value((num(X_40699) - num(W9_40701))), Value((Y_40700 - 9.0))}; invoke(t75343, NM(33), SITE(46877), t75344, uint32_t(3)); }); });
return undefined;
}
// z 139835
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY7_40946 = c.fn->held_()[0];  Value s2_40955 = c[0]; Value at19_40956 = c[1]; Value t75939 = c[2]; if (t75939.undef()) t75939 = Value(1.0); Value dir_40957 = t75939; 
return ({ const Value t75940[] = {WAY7_40946, at19_40956, dir_40957}; call(G.zOf_296, undefined, t75940, uint32_t(3)); });
}
// blind 139838
Value w4829(const Call& c) { (void)c;      
return Value(false);
}
// function 144392
Value w5064(const Call& c) { (void)c;   const double k_42466 = num(c.fn->held_()[0]);  Value v_42467 = c[0]; 
return Value((num(v_42467) * k_42466));
}
// top3 144619
Value f5098(double m4_42655, Value Ol_42570, Value len3_42562) { Globals& G = *now_; 
return element(({ const Value t79297 = Ol_42570; ({ const Value t79298[] = {({ const Value t79299[] = {Value((num(len3_42562) - m4_42655)), Value(1.0), Value((num(len3_42562) - 1.0))}; call(G.clamp4_264, undefined, t79299, uint32_t(3)); })}; invoke(t79297, NM(81), SITE(49266), t79298, uint32_t(1)); }); }), 0.0);
}
// function 145002
Value w5187(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1]; const Value nor_42822 = c.fn->held_()[2];  const Value t79717 = listOf(c[0]); Value a2_43081 = element(t79717, 0.0); Value b_43082 = element(t79717, 1.0); 
return made(SHAPE(741), {({ const Value t79718[] = {element(element(ring7_42818, a2_43081), b_43082)}; call(q2_43076, undefined, t79718, uint32_t(1)); }), ({ const Value t79719[] = {element(element(nor_42822, a2_43081), b_43082)}; call(q2_43076, undefined, t79719, uint32_t(1)); })});
}
// function 145028
Value w5192(const Call& c) { (void)c;     Value a2_43115 = c[0]; 
return Value((({ Value t79728 = get(a2_43115, NM(7), SITE(49465)); (num(t79728) - num(get(a2_43115, NM(61), SITE(49466)))); }) - 1.0));
}
// function 145348
Value w5265(const Call& c) { (void)c;     Value q2_43600 = c[0]; 
return Value(equal(get(q2_43600, NM(83), SITE(49561)), TX(144)));
}
// of 146186
Value w5284(const Call& c) { (void)c;   const Value span7_43696 = c.fn->held_()[0];  Value i_43697 = c[0]; 
Value n3_43698 = ({ const Value t80123[] = {i_43697}; call(span7_43696, undefined, t80123, uint32_t(1)); });
return (less(n3_43698, Value(1.0), 1) ? glue({TX(2763), n3_43698}) : TX(2));
}
// Y 148840
Value f5342(Value d_44143, Value G23_44133, double F6_44134, Value R6_44126, double h4_44135) { Globals& G = *now_; 
return ({ Value t81146 = get(G23_44133, NM(8), SITE(50443)); add(t81146, Value(((F6_44134 * (num(({ const Value t81145[] = {R6_44126, get(R6_44126, NM(8), SITE(50444)), d_44143}; call(G.lay4_4958, undefined, t81145, uint32_t(3)); })) - h4_44135)) / num(d_44143)))); });
}
Value w5342(const Call& c) { (void)c; const Value G23_44133 = c.fn->held_()[0]; const double F6_44134 = num(c.fn->held_()[1]); const Value R6_44126 = c.fn->held_()[2]; const double h4_44135 = num(c.fn->held_()[3]); return Value(f5342(c[0], G23_44133, F6_44134, R6_44126, h4_44135)); }
// function 156119
Value w5405(const Call& c) { (void)c;     Value g2_44659 = c[0]; 
return lengthOf(get(g2_44659, NM(1516), SITE(51082)), SITE(51083));
}
// touch2 156957
bool f5440(Value l_44844, double n3_44845, Value dt_44846, Value track3_44847, Value damage_44848, Value hit3_44849, double free4_44850) { Globals& G = *now_; if (missing(free4_44850)) free4_44850 = 2.0; 
(void)(G.FREE2_5227 = free4_44850);
(void)(G.T4_5224 = add(G.T4_5224, dt_44846));
{ double i_44852 = 1.0;
for (; (i_44852 < n3_44845); (i_44852 = (i_44852 + 1.0))) {
{
Value o_44853 = element(l_44844, i_44852);
double j_44854 = (i_44852 - 1.0);
while (((j_44854 >= 0.0) && ({ Value t82518 = get(element(l_44844, j_44854), NM(103), SITE(51294)); less(t82518, get(o_44853, NM(103), SITE(51295)), 1); }))) {
{
(void)({ double t82520 = (j_44854 + 1.0); ({ const Value t82519 = element(l_44844, j_44854); put(l_44844, Value(t82520), t82519); t82519; }); });
(j_44854 = (j_44854 - 1.0));
}
}
(void)({ const Value t82521 = o_44853; put(l_44844, Value((j_44854 + 1.0)), t82521); t82521; });
}
} }
bool any2_44851 = false;
{ double round14_44855 = 0.0;
for (; (round14_44855 < 4.0); (round14_44855 = (round14_44855 + 1.0))) {
{
bool more8_44856 = false;
{ double i_44857 = 0.0;
for (; (i_44857 < n3_44845); (i_44857 = (i_44857 + 1.0))) {
{
Value a2_44858 = element(l_44844, i_44857);
{ double j_44859 = (i_44857 + 1.0);
for (; (j_44859 < n3_44845); (j_44859 = (j_44859 + 1.0))) {
{
Value b_44860 = element(l_44844, j_44859); double ds_44861 = ({ Value t82525 = get(b_44860, NM(103), SITE(51296)); (num(t82525) - num(get(a2_44858, NM(103), SITE(51297)))); });
if ((ds_44861 > 26.0)) {
break;
}
double hs_44862 = (num(({ Value t82526 = get(a2_44858, NM(85), SITE(51298)); add(t82526, get(b_44860, NM(85), SITE(51299))); })) / 2.0); double ox_44863 = (hs_44862 - std::fabs(ds_44861));
if ((ox_44863 <= 0.0)) {
continue;
}
Value hw_44864 = ({ Value t82529 = ({ const Value t82527[] = {a2_44858}; call(G.halfWide_5220, undefined, t82527, uint32_t(1)); }); add(t82529, ({ const Value t82528[] = {b_44860}; call(G.halfWide_5220, undefined, t82528, uint32_t(1)); })); }); double dy_44865 = ({ Value t82530 = get(b_44860, NM(8), SITE(51300)); (num(t82530) - num(get(a2_44858, NM(8), SITE(51301)))); }); double oy_44866 = (num(hw_44864) - std::fabs(dy_44865));
if ((oy_44866 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82531 = get(a2_44858, NM(2039), SITE(51302)); !truthy(t82531) ? t82531 : get(b_44860, NM(2039), SITE(51303)); }))) {
continue;
}
(void)(more8_44856 = (any2_44851 = true));
if (!truthy(round14_44855)) {
(void)f5442(a2_44858, b_44860, ds_44861, dy_44865, ox_44863, oy_44866, hs_44862, hw_44864, dt_44846, damage_44848, hit3_44849);
} else {
(void)f5445(a2_44858, b_44860, ds_44861, dy_44865, ox_44863, oy_44866, hs_44862, hw_44864, undefined);
}
}
} }
}
} }
{ double i_44867 = 0.0;
for (; (i_44867 < n3_44845); (i_44867 = (i_44867 + 1.0))) {
(void)({ Value t82533 = element(l_44844, i_44867); f5447(t82533, track3_44847, damage_44848, round14_44855); });
} }
if (!more8_44856) {
break;
}
}
} }
if (any2_44851) {
(void)f5448(l_44844, n3_44845);
}
return any2_44851;
}
// planOf 157991
Value f5452(Value q2_45074, Value course2_45075, Value g_45076, Value b_45077, Value kg_45078, Value mu_45079, Value out10_45080) { Globals& G = *now_; if (missing(g_45076)) g_45076 = Value(1.0); if (missing(b_45077)) b_45077 = Value(0.92); if (missing(kg_45078)) kg_45078 = get(q2_45074, NM(2011), SITE(51655)); if (missing(mu_45079)) mu_45079 = Value(1.0); if (missing(out10_45080)) out10_45080 = ({ const Value t82975[] = {add(get(course2_45075, NM(126), SITE(51656)), Value(1.0))}; construct(global(NM(205), SITE(51657)), t82975, uint32_t(1)); }); 
Value n3_45081 = get(course2_45075, NM(126), SITE(51658)); Value h4_45082 = get(course2_45075, NM(655), SITE(51659));
{ double k_45083 = 0.0;
for (; less(Value(k_45083), n3_45081, 2); (k_45083 = (k_45083 + 1.0))) {
{
Value s2_45084 = ({ Value t82977 = get(course2_45075, NM(2074), SITE(51660)); element(t82977, k_45083); });
double v_45085 = 99.0;
if (less(s2_45084, Value(200.0), 0)) {
{
double u_45086 = ({ double t82978 = (num(s2_45084) * num(s2_45084)); (t82978 / G.G21_5278); });
double a2_45087 = (((num(({ const Value t82979[] = {q2_45074}; call(G.acrossOf_5288, undefined, t82979, uint32_t(1)); })) * num(mu_45079)) * num(g_45076)) * num(g_45076)); double d_45088 = ({ double t82980 = ((a2_45087 * 0.5) * num(get(q2_45074, NM(1009), SITE(51661)))); (t82980 / (num(kg_45078) * G.G21_5278)); }); double e_45089 = (1.0 - (u_45086 * d_45088));
(void)(v_45085 = ((e_45089 > 0.05) ? std::sqrt(((u_45086 * a2_45087) / e_45089)) : 199.0));
}
} else {
(void)(v_45085 = 199.0);
}
(void)({ double t82982 = k_45083; ({ const double t82981 = v_45085; put(out10_45080, Value(t82982), Value(t82981)); t82981; }); });
}
} }
{ double k_45090 = (num(n3_45081) - 1.0);
for (; (k_45090 >= 0.0); (k_45090 = (k_45090 - 1.0))) {
{
Value v_45091 = element(out10_45080, (k_45090 + 1.0));
if (less(v_45091, Value(198.0), 0)) {
{
double w_45092 = Jmin(1.0, ({ double t82985 = (((num(g_45076) * num(g_45076)) * num(v_45091)) * num(v_45091)); (t82985 / ({ Value t82984 = element(out10_45080, k_45090); (num(t82984) * num(element(out10_45080, k_45090))); })); }));
(void)({ double t82994 = k_45090; ({ const double t82993 = ({ Value t82992 = element(out10_45080, k_45090); Jmin(num(t82992), std::sqrt(({ double t82991 = (num(v_45091) * num(v_45091)); (t82991 + ({ double t82990 = (2.0 * num(h4_45082)); (t82990 * Jmax(0.0, ({ double t82989 = ((num(b_45077) * num(({ const Value t82986[] = {q2_45074, v_45091, mu_45079, kg_45078}; call(G.stopOf_5290, undefined, t82986, uint32_t(4)); }))) * std::sqrt((1.0 - (w_45092 * w_45092)))); (t82989 + ({ double t82988 = G.G21_5278; (t82988 * num(({ Value t82987 = get(course2_45075, NM(648), SITE(51662)); element(t82987, k_45090); }))); })); }))); })); }))); }); put(out10_45080, Value(t82994), Value(t82993)); t82993; }); });
}
}
}
} }
return out10_45080;
}
// function 162471
Value w5468(const Call& c) { (void)c;   const Value k_45195 = c.fn->held_()[0];  Value q2_45196 = c[0]; 
return Value(equal(q2_45196, k_45195));
}
// function 165650
Value w5520(const Call& c) { (void)c;     Value q2_45496 = c[0]; 
return element(q2_45496, 1.0);
}
// function 171724
Value w5609(const Call& c) { (void)c;     Value x_45921 = c[0]; 
return get(x_45921, NM(400), SITE(53244));
}
// cost 171734
Value f5616(Value x_45938, Value who3_45939, Box* round53_45693, Box* HANDS3_45661) { Globals& G = *now_; 
return ({ const Value t84644 = ({ const Value t84640[] = {({ Value t84643 = get(x_45938, NM(718), SITE(53272)); add(t84643, Value((equal(who3_45939, TX(3155)) ? 0.0 : ({ double t84642 = ({ Value t84641 = get(x_45938, NM(2188), SITE(53273)); (num(t84641) * G.HOURS3_5706); }); (t84642 * num(get(element(HANDS3_45661->v, who3_45939), NM(1723), SITE(53274)))); })))); })}; call(round53_45693->v, undefined, t84640, uint32_t(1)); }); truthy(t84644) ? t84644 : Value(0.0); });
}
// willing 172013
Value f5657(Value s2_46040, Box* own9_45673, Box* stamp3_45672) { Globals& G = *now_; 
Value d_46041 = get(get(s2_46040, NM(2158), SITE(53543)), NM(2161), SITE(53544)); Value c2_46042 = ({ const Value t84972 = d_46041; !truthy(t84972) ? t84972 : ({ const Value t84971[] = {s2_46040, get(d_46041, NM(80), SITE(53545))}; call(own9_45673->v, undefined, t84971, uint32_t(2)); }); });
return ({ const Value t84983 = ({ const Value t84978 = ({ const Value t84977 = ({ const Value t84976 = ({ const bool t84973 = !!truthy(c2_46042); !t84973 ? Value(t84973) : f5602(s2_46040, c2_46042, stamp3_45672); }); !truthy(t84976) ? t84976 : Value(({ Value t84975 = get(c2_46042, NM(532), SITE(53546)); equal(t84975, get(({ Value t84974 = G.DOOMED_131; element(t84974, get(d_46041, NM(152), SITE(53547))); }), NM(6), SITE(53548))); })); }); !truthy(t84977) ? t84977 : Value(!truthy(get(c2_46042, NM(584), SITE(53549)))); }); !truthy(t84978) ? t84978 : Value(!truthy(get(c2_46042, NM(2189), SITE(53550)))); }); !truthy(t84983) ? t84983 : Value(({ Value t84982 = ({ Value t84980; t84980 = ({ const Value t84981 = get(s2_46040, NM(2190), SITE(53551)); if (t84981.none()) goto L84979; get(t84981, NM(220), SITE(53552)); }); L84979: t84980; }); !equal(t84982, get(c2_46042, NM(80), SITE(53553))); })); });
}
// usual2 175766
Value f5902(Value s2_46895, Value e_46896) { Globals& G = *now_; 

if (truthy(get(e_46896, NM(2035), SITE(55854)))) {
return Value((f5903(get(e_46896, NM(2035), SITE(55855)), e_46896, s2_46895) * 1.01));
}
Value f3_46898 = ({ const Value t87468[] = {e_46896, get(e_46896, NM(2347), SITE(55856))}; call(G.fieldOf_5981, undefined, t87468, uint32_t(2)); }); Value p_46899 = ({ const Value t87469[] = {s2_46895, get(e_46896, NM(2347), SITE(55857))}; call(G.person5_5875, undefined, t87469, uint32_t(2)); });
return (truthy(f3_46898) ? Value(({ double t87470 = f5903(get(f3_46898, NM(532), SITE(55858)), e_46896, s2_46895); (t87470 * num(get(f3_46898, NM(152), SITE(55859)))); })) : ({ double t87476 = ({ double t87471 = f5903(get(p_46899, NM(532), SITE(55860)), e_46896, s2_46895); (t87471 * num(get(p_46899, NM(442), SITE(55861)))); }); add(Value(t87476), ({ const Value t87475 = ({ Value t87473; t87473 = ({ const Value t87474 = get(e_46896, NM(127), SITE(55862)); if (t87474.none()) goto L87472; get(t87474, NM(628), SITE(55863)); }); L87472: t87473; }); truthy(t87475) ? t87475 : Value(0.0); })); }));
}
// function 176250
Value w5935(const Call& c) { (void)c;     Value x_47061 = c[0]; 
return ({ const Value t88337 = regex(TX(3816), ""); ({ const Value t88338[] = {x_47061}; invoke(t88337, NM(72), SITE(56834), t88338, uint32_t(1)); }); });
}
// function 176557
Value w5988(const Call& c) { (void)c;     Value g_47207 = c[0]; 
return ({ const Value t88955 = get(g_47207, NM(107), SITE(57411)); ({ const Value t88956[] = {TX(3972)}; invoke(t88955, NM(201), SITE(57412), t88956, uint32_t(1)); }); });
}
// function 176560
Value w5992(const Call& c) { (void)c;     Value r4_47211 = c[0]; 
return Value((equal(get(get(r4_47211, NM(779), SITE(57417)), NM(83), SITE(57418)), TX(3555)) && !truthy(get(r4_47211, NM(442), SITE(57419)))));
}
// function 177689
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47473 = c[0]; 
return ({ const Value t89581[] = {p2_47473}; call(G.extinguisher_2472, undefined, t89581, uint32_t(1)); });
}
// function 177792
Value w6088(const Call& c) { (void)c;     Value p3_47534 = c[0]; 
(void)({ const Value t89741 = p3_47534; ({ const Value t89742[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4195)}; invoke(t89741, NM(124), SITE(57919), t89742, uint32_t(2)); }); });
(void)({ const Value t89743 = p3_47534; ({ const Value t89744[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1903), Value(0.01)}; invoke(t89743, NM(275), SITE(57920), t89744, uint32_t(7)); }); });
return undefined;
}
// lift3 178171
Value f6094(Value p_47567, Value G23_47568, Value up6_47569, Value near14_47570) { Globals& G = *now_; 
double top3_47571 = Jmax(0.06, (num(add(up6_47569, get(G23_47568, NM(813), SITE(57989)))) - 0.13)); double a2_47572 = (truthy(near14_47570) ? 0.0 : 0.05); Value c2_47573 = (truthy(near14_47570) ? TX(4199) : TX(421)); double y_47574 = (truthy(near14_47570) ? 0.0 : 0.02);
(void)({ const Value t89808 = p_47567; ({ const Value t89809[] = {Value((num(get(G23_47568, NM(186), SITE(57990))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1843), Value(1.0)}; invoke(t89808, NM(61), SITE(57991), t89809, uint32_t(6)); }); });
if (less(up6_47569, Value(0.02), 1)) {
(void)({ const Value t89810 = p_47567; ({ const Value t89811[] = {Value(((num(get(G23_47568, NM(186), SITE(57992))) - 0.065) + a2_47572)), Value(y_47574), Value(0.13), Value((top3_47571 - 0.05)), ({ const Value t89812 = p_47567; ({ const Value t89813[] = {Value((num(get(G23_47568, NM(186), SITE(57993))) - 0.065)), Value(0.0), add(get(G23_47568, NM(186), SITE(57994)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_47570) ? TX(4200) : TX(4201))}), listed({Value(0.35), (truthy(near14_47570) ? TX(4202) : TX(4203))}), listed({Value(1.0), (truthy(near14_47570) ? TX(4204) : TX(23))})}; invoke(t89812, NM(127), SITE(57995), t89813, uint32_t(7)); }); })}; invoke(t89810, NM(61), SITE(57996), t89811, uint32_t(5)); }); });
}
if (less(up6_47569, Value(0.3), 1)) {
(void)({ const Value t89814 = p_47567; ({ const Value t89815[] = {TX(4205), get(G23_47568, NM(186), SITE(57997)), Value((top3_47571 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89814, NM(174), SITE(57998), t89815, uint32_t(7)); }); });
}
const Value t89818 = listOf(listed({Value(({ Value t89816 = get(G23_47568, NM(186), SITE(57999)); (num(t89816) - Jmin(0.92, (num(get(G23_47568, NM(435), SITE(58000))) * 0.33))); })), ({ Value t89817 = get(G23_47568, NM(186), SITE(58001)); add(t89817, Value(Jmin(0.92, (num(get(G23_47568, NM(435), SITE(58002))) * 0.33)))); })})); Value s2_47575 = element(t89818, 0.0); Value e_47576 = element(t89818, 1.0);
(void)({ const Value t89819 = p_47567; ({ const Value t89820[] = {Value((num(s2_47575) - 0.05)), Value((top3_47571 - 0.075)), Value(((num(e_47576) - num(s2_47575)) + 0.1)), Value(0.085), (truthy(near14_47570) ? TX(4206) : TX(4207)), Value(1.0), Value(0.015)}; invoke(t89819, NM(61), SITE(58003), t89820, uint32_t(7)); }); });
if (less(up6_47569, Value(0.02), 1)) {
for (Walk t89821(listed({s2_47575, e_47576})); t89821.next();) { Value q2_47577 = t89821.now();
{
(void)({ const Value t89822 = p_47567; ({ const Value t89823[] = {Value((num(q2_47577) - 0.035)), Value(top3_47571), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47569, get(G23_47568, NM(813), SITE(58004)))) - top3_47571) - 0.02))), TX(1843)}; invoke(t89822, NM(61), SITE(58005), t89823, uint32_t(5)); }); });
(void)({ const Value t89824 = p_47567; ({ const Value t89825[] = {Value((num(q2_47577) - 0.06)), Value((num(add(up6_47569, get(G23_47568, NM(813), SITE(58006)))) - 0.035)), Value(0.12), Value(0.035), TX(681), Value(1.0), Value(0.01)}; invoke(t89824, NM(61), SITE(58007), t89825, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89827 = ({ const Value t89826 = near14_47570; !truthy(t89826) ? t89826 : Value(equal(get(G23_47568, NM(83), SITE(58008)), TX(776))); }); !truthy(t89827) ? t89827 : Value(less(up6_47569, Value(0.02), 1)); }))) {
for (Walk t89828(listed({listed({Value((num(get(get(G23_47568, NM(149), SITE(58009)), NM(7), SITE(58010))) - 0.2)), Value((num(get(G23_47568, NM(227), SITE(58011))) * 0.6)), e_47576}), listed({add(get(get(G23_47568, NM(158), SITE(58012)), NM(7), SITE(58013)), Value(0.2)), Value((num(get(G23_47568, NM(227), SITE(58014))) * 0.56)), s2_47575})})); t89828.next();) { const Value t89829 = listOf(t89828.now()); Value a3_47578 = element(t89829, 0.0); Value b_47579 = element(t89829, 1.0); Value q2_47580 = element(t89829, 2.0);
{
Value y2_47581 = add(up6_47569, b_47579); double m3_47582 = 0.42; Value X_47583 = ({ const Value t89830[] = {a3_47578, q2_47580, Value(m3_47582)}; call(G.mix17_6057, undefined, t89830, uint32_t(3)); }); Value Y_47584 = ({ const Value t89831[] = {y2_47581, Value((top3_47571 - 0.02)), Value(m3_47582)}; call(G.mix17_6057, undefined, t89831, uint32_t(3)); }); double r4_47585 = ({ double t89832 = ((top3_47571 - 0.02) - num(y2_47581)); std::atan2(t89832, (num(q2_47580) - num(a3_47578))); });
(void)({ const Value t89833 = p_47567; ({ const Value t89834[] = {listed({listed({a3_47578, y2_47581}), listed({q2_47580, Value((top3_47571 - 0.02))})}), TX(4208), Value(0.036)}; invoke(t89833, NM(117), SITE(58015), t89834, uint32_t(3)); }); });
(void)({ const Value t89835 = p_47567; ({ const Value t89836[] = {listed({listed({a3_47578, y2_47581}), listed({q2_47580, Value((top3_47571 - 0.02))})}), TX(4209), Value(0.024)}; invoke(t89835, NM(117), SITE(58016), t89836, uint32_t(3)); }); });
(void)({ const Value t89837 = p_47567; ({ const Value t89838[] = {X_47583, Y_47584, Value(function(w6095, "", 1, {}, 2)), Value(r4_47585)}; invoke(t89837, NM(638), SITE(58017), t89838, uint32_t(4)); }); });
(void)({ const Value t89839 = p_47567; ({ const Value t89840[] = {a3_47578, y2_47581, Value(0.014), TX(1867), Value(0.7)}; invoke(t89839, NM(171), SITE(58018), t89840, uint32_t(5)); }); });
(void)({ const Value t89841 = p_47567; ({ const Value t89842[] = {q2_47580, Value((top3_47571 - 0.02)), Value(0.014), TX(1867), Value(0.7)}; invoke(t89841, NM(171), SITE(58019), t89842, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 179457
Value w6204(const Call& c) { (void)c;     Value p2_47978 = c[0]; 
(void)({ const Value t90720 = p2_47978; ({ const Value t90721[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4384)}; invoke(t90720, NM(61), SITE(58520), t90721, uint32_t(5)); }); });
(void)({ const Value t90722 = p2_47978; ({ const Value t90723[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4385), Value(0.006)}; invoke(t90722, NM(117), SITE(58521), t90723, uint32_t(3)); }); });
(void)({ const Value t90724 = p2_47978; ({ const Value t90725[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4378), Value(0.0)}; invoke(t90724, NM(61), SITE(58522), t90725, uint32_t(6)); }); });
(void)({ const Value t90726 = p2_47978; ({ const Value t90727[] = {TX(4386), Value(0.11), Value(0.02), Value(0.017), TX(4310)}; invoke(t90726, NM(174), SITE(58523), t90727, uint32_t(5)); }); });
return undefined;
}
// function 179994
Value w6260(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48188 = c[0]; 
return ({ const Value t91312[] = {p3_48188}; call(G.silencer_2453, undefined, t91312, uint32_t(1)); });
}
// smells 182120
Value f6440(Value c2_48699, Value d_48700) { Globals& G = *now_; 
const Value t92784 = c2_48699; needObject(t92784); Value P15_48701 = get(t92784, NM(892), SITE(59625)); Value G23_48702 = get(t92784, NM(678), SITE(59626)); double dies_48704 = 1.8; double len3_48705 = 11.5; Value X_48706 = add(get(G23_48702, NM(166), SITE(59627)), Value(0.75)); Value pitch_48707 = get(({ const Value t92785[] = {d_48700}; call(G.low7_6264, undefined, t92785, uint32_t(1)); }), NM(380), SITE(59628));
return made(SHAPE(1060), {Value(len3_48705), listed({Value(0.6)}), Value(dies_48704), Value(array()), Value(function(w6442, "view", 1, {P15_48701}, 2)), listed({listed({Value(8.6), TX(4645), TX(4713)})}), listed({listed({Value(dies_48704), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1584)})}), Value(function(w6443, "at", 1, {G23_48702, X_48706, P15_48701, d_48700, Value(dies_48704), pitch_48707, Value(len3_48705)}, 0))});
}
Value w6440(const Call& c) { (void)c;  return Value(f6440(c[0], c[1])); }
// at 182171
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48772 = c.fn->held_()[0]; const bool v_48770 = truthy(c.fn->held_()[1]); const Value d_48767 = c.fn->held_()[2]; const Value G23_48769 = c.fn->held_()[3]; const Value z_48773 = c.fn->held_()[4]; const Value X_48771 = c.fn->held_()[5];  Value t_48774 = c[0]; 
Value k_48775 = ({ const Value t92884 = r4_48772; ({ const Value t92885[] = {t_48774}; invoke(t92884, NM(81), SITE(59705), t92885, uint32_t(1)); }); });
if (v_48770) {
(void)({ const double t92886 = 1.0; set(k_48775, NM(286), Value(t92886), SITE(59706)); t92886; });
}
return ({ Obj* t92887 = object(2); copyInto(t92887, ({ const Value t92888[] = {d_48767, G23_48769, t_48774}; call(G.dead_6270, undefined, t92888, uint32_t(3)); })); t92887->put(NM(2426), listed({({ const Value t92889 = z_48773; ({ const Value t92890[] = {t_48774}; invoke(t92889, NM(81), SITE(59707), t92890, uint32_t(1)); }); }), k_48775, made(SHAPE(1079), {TX(3155), Value((num(X_48771) - 0.05)), Value(1.0), TX(1400), t_48774})})); Value{t92887}; });
}
// drop2 182755
Value f6597(Value c2_49271, Value what_49272) { Globals& G = *now_; 
const Value t93821 = c2_49271; needObject(t93821); Value G23_49273 = get(t93821, NM(678), SITE(60303)); bool lift6_49274 = equal(get(c2_49271, NM(425), SITE(60304)), TX(3161)); double up6_49275 = (lift6_49274 ? 1.62 : 0.0); double F6_49276 = (lift6_49274 ? 0.0 : (-G.DEEP5_6048)); bool engine3_49277 = equal(what_49272, TX(1567)); Value X_49278 = (engine3_49277 ? get(G23_49273, NM(2149), SITE(60305)) : ({ const Value t93822[] = {get(G23_49273, NM(488), SITE(60306)), Value((num(get(G23_49273, NM(186), SITE(60307))) - 1.3)), add(get(G23_49273, NM(186), SITE(60308)), Value(1.3))}; call(G.clamp54_6297, undefined, t93822, uint32_t(3)); })); double y02_49279 = (up6_49275 + (engine3_49277 ? 0.22 : (num(get(G23_49273, NM(813), SITE(60309))) - 0.03))); double y12_49280 = (F6_49276 + (engine3_49277 ? 0.98 : 1.0)); Value mx_49281 = add(X_49278, Value((({ Value t93823 = (engine3_49277 ? X_49278 : get(G23_49273, NM(488), SITE(60310))); less(t93823, get(G23_49273, NM(186), SITE(60311)), 1); }) ? (-0.62) : 0.62))); double dir_49282 = Jsign((num(X_49278) - num(mx_49281))); double k_49283 = (engine3_49277 ? 0.5 : 1.0);
return made(SHAPE(1005), {what_49272, listed({X_49278, Value((lift6_49274 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49272, TX(3007)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49271, NM(425), SITE(60312)), (equal(what_49272, TX(3007)) ? TX(3007) : (equal(what_49272, TX(1567)) ? (equal(get(c2_49271, NM(425), SITE(60313)), TX(3159)) ? TX(4815) : TX(1567)) : TX(3006)))})}), ({ Arr* t93824 = array(3); t93824->push(listed({Value(0.02), TX(4242)})); t93824->push(listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.85)})); spread(t93824, (engine3_49277 ? Value(array()) : listed({listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}))); Value{t93824}; }), Value(function(w6598, "at", 1, {Value(engine3_49277), Value(y02_49279), Value(y12_49280), what_49272, c2_49271, mx_49281, Value(dir_49282), Value(F6_49276), X_49278, Value(up6_49275), Value(lift6_49274), G23_49273}, 0))});
}
// function 182786
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49301 = c.fn->held_()[0];  Value p2_49310 = c[0]; 
return ({ const Value t93880[] = {p2_49310, made(SHAPE(1131), {Value(less(t_49301, Value(2.18), 1)), Value((less(t_49301, Value(2.1), 0) ? (num(t_49301) * 9.0) : (num(t_49301) * 3.0)))})}; call(G.turbo_2452, undefined, t93880, uint32_t(2)); });
}
// look4 182904
Value f6633(Value c2_49399) { Globals& G = *now_; 
const Value t94031 = c2_49399; needObject(t94031); Value G23_49400 = get(t94031, NM(678), SITE(60417)); Value d_49401 = ({ const Value t94032[] = {G23_49400}; call(G.side7_6307, undefined, t94032, uint32_t(1)); }); double mx_49402 = ({ Value t94034 = ({ const Value t94033[] = {G23_49400}; call(G.lean5_6308, undefined, t94033, uint32_t(1)); }); (num(t94034) - (num(d_49401) * 0.05)); }); bool mix_2_49403 = equal(get(c2_49399, NM(1398), SITE(60418)), TX(2559));
return made(SHAPE(1005), {TX(597), listed({Value((mx_49402 - (num(d_49401) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49399, NM(425), SITE(60419)), (mix_2_49403 ? TX(2559) : TX(2584))})}), listed({listed({Value(0.06), TX(4817)}), listed({Value(3.63), TX(4812)})}), Value(function(w6634, "at", 1, {c2_49399, Value(mix_2_49403), Value(mx_49402), d_49401, G23_49400}, 0))});
}
Value w6633(const Call& c) { (void)c;  return Value(f6633(c[0])); }
// rust 185208
Value f6672(Value p_49585, Value G23_49586, Value much2_49587) { Globals& G = *now_; 
Value q2_49588 = ({ const Value t94332[] = {({ const Value t94333[] = {get(G23_49586, NM(532), SITE(60597))}; call(G.bodyOf_127, undefined, t94333, uint32_t(1)); })}; call(G.archOf_709, undefined, t94332, uint32_t(1)); }); Value cx_49589 = ({ Value t94338 = get(get(G23_49586, NM(158), SITE(60598)), NM(7), SITE(60599)); add(t94338, ({ const Value t94337 = ({ Value t94335; t94335 = ({ const Value t94336 = q2_49588; if (t94336.none()) goto L94334; get(t94336, NM(482), SITE(60600)); }); L94334: t94335; }); truthy(t94337) ? t94337 : Value(0.0); })); }); Value cy_49590 = ({ Value t94344 = ({ const Value t94339 = get(get(G23_49586, NM(158), SITE(60601)), NM(8), SITE(60602)); !t94339.none() ? t94339 : get(get(G23_49586, NM(158), SITE(60603)), NM(61), SITE(60604)); }); add(t94344, ({ const Value t94343 = ({ Value t94341; t94341 = ({ const Value t94342 = q2_49588; if (t94342.none()) goto L94340; get(t94342, NM(483), SITE(60605)); }); L94340: t94341; }); truthy(t94343) ? t94343 : Value(0.0); })); }); Value R6_49591 = ({ const Value t94348 = ({ Value t94346; t94346 = ({ const Value t94347 = q2_49588; if (t94347.none()) goto L94345; get(t94347, NM(61), SITE(60606)); }); L94345: t94346; }); truthy(t94348) ? t94348 : add(get(get(G23_49586, NM(158), SITE(60607)), NM(61), SITE(60608)), Value(0.05)); }); double n12_49592 = (2.0 + Jround((num(much2_49587) * 3.0))); Value x02_49593 = add(({ Value t94349 = get(get(G23_49586, NM(158), SITE(60609)), NM(7), SITE(60610)); add(t94349, get(get(G23_49586, NM(158), SITE(60611)), NM(61), SITE(60612))); }), Value(0.2)); double x12_49594 = (({ Value t94350 = get(get(G23_49586, NM(149), SITE(60613)), NM(7), SITE(60614)); (num(t94350) - num(get(get(G23_49586, NM(149), SITE(60615)), NM(61), SITE(60616)))); }) - 0.2); Value at19_49595 = (truthy(q2_49588) ? Value(function(w6673, "", 2, {cx_49589, cy_49590}, 2)) : Value(function(w6674, "", 2, {x02_49593, Value(x12_49594), G23_49586, R6_49591}, 2)));
{ Box* n3_49600 = box(Value(0.0));
for (bool t94351 = false;; t94351 = true) { if (t94351) { n3_49600 = box(n3_49600->v); (n3_49600->v = Value((num(n3_49600->v) + 1.0)));
 } if (!less(n3_49600->v, Value(n12_49592), 0)) break;
{
Value mid6_49601 = ({ Value t94352 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94352, n3_49600->v); }); double half6_49602 = (0.09 + ({ double t94353 = (0.11 * num(much2_49587)); (t94353 * (1.0 - (0.13 * num(n3_49600->v)))); })); double deep4_49603 = ({ double t94354 = (0.022 + (0.034 * num(much2_49587))); (t94354 * (1.0 - (0.12 * num(n3_49600->v)))); }); double N8_49604 = 14.0;
(void)({ const Value t94355 = p_49585; ({ const Value t94356[] = {f6675(1.0, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4847), Value(0.0)}; invoke(t94355, NM(124), SITE(60617), t94356, uint32_t(3)); }); });
(void)({ const Value t94357 = p_49585; ({ const Value t94358[] = {f6675(0.66, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4848), Value(0.0)}; invoke(t94357, NM(124), SITE(60618), t94358, uint32_t(3)); }); });
(void)({ const Value t94359 = p_49585; ({ const Value t94360[] = {f6675(0.3, N8_49604, n3_49600, at19_49595, mid6_49601, half6_49602, R6_49591, deep4_49603), TX(4849), Value(0.0)}; invoke(t94359, NM(124), SITE(60619), t94360, uint32_t(3)); }); });
{ double m3_49612 = 0.0;
for (; (m3_49612 < 4.0); (m3_49612 = (m3_49612 + 1.0))) {
{
const Value t94364 = listOf(({ const Value t94362[] = {add(mid6_49601, Value((((m3_49612 - 1.5) * half6_49602) * 0.62))), add(R6_49591, Value((deep4_49603 * (1.25 + (0.5 * Jmod(num(({ double t94363 = (m3_49612 * 5.0); add(Value(t94363), n3_49600->v); })), 3.0))))))}; call(at19_49595, undefined, t94362, uint32_t(2)); })); Value x_49613 = element(t94364, 0.0); Value y_49614 = element(t94364, 1.0); double r4_49615 = (0.005 + (0.0035 * Jmod(num(({ double t94365 = m3_49612; add(Value(t94365), n3_49600->v); })), 3.0)));
(void)({ const Value t94366 = p_49585; ({ const Value t94367[] = {x_49613, y_49614, Value(r4_49615), TX(4850), Value(0.0)}; invoke(t94366, NM(171), SITE(60620), t94367, uint32_t(5)); }); });
(void)({ const Value t94368 = p_49585; ({ const Value t94369[] = {Value((num(x_49613) - (r4_49615 * 0.25))), add(y_49614, Value((r4_49615 * 0.3))), Value((r4_49615 * 0.6)), TX(4851), Value(0.0)}; invoke(t94368, NM(171), SITE(60621), t94369, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// back 191405
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_50133 = c[0]; Value w_50134 = c[1]; Value h4_50135 = c[2]; 
(void)({ const Value t95434[] = {p_50133, w_50134, h4_50135, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(1.0), Value(0.34), TX(5040)})}; call(G.strip3_6659, undefined, t95434, uint32_t(4)); });
(void)({ const Value t95435 = p_50133; ({ const Value t95436[] = {Value((-0.1)), Value(0.36), add(w_50134, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t95435, NM(61), SITE(61483), t95436, uint32_t(6)); }); });
return undefined;
}
// under 31
Value w6952(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// F 149
Value w6968(const Call& c) { (void)c;     Value px3_50627 = c[0]; Value t98055 = c[1]; if (t98055.undef()) t98055 = Value(500.0); Value w_50628 = t98055; 
return glue({w_50628, TX(67), px3_50627, TX(5375)});
}
// function 590
Value w7015(const Call& c) { (void)c;   const double rows6_50771 = num(c.fn->held_()[0]); Box* row9_50756 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50776 = c[0]; Value i_50777 = c[1]; 
return ({ Obj* t98550 = object(3); copyInto(t98550, it_50776); t98550->put(NM(178), Value(double(i32((num(i_50777) / rows6_50771)) | i32(0.0)))); t98550->put(NM(8), Value(({ double t98551 = Jmod(num(i_50777), rows6_50771); (t98551 * num(row9_50756->v)); }))); Value{t98550}; });
}
// nitrous 724
Value w7031(const Call& c) { Globals& G = *now_; (void)c;     Value t_50829 = c[0]; 
return listed({TX(2916), Value(toStr(Value(std::ceil((num(({ const Value t98668[] = {Value((num(({ const Value t98669 = get(t_50829, NM(924), SITE(64973)); !t98669.none() ? t98669 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98668, uint32_t(1)); })) * 100.0))))), TX(5114), (less(get(t_50829, NM(924), SITE(64976)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64974)) : get(G.C_30, NM(32), SITE(64975))), TX(2919)});
}
// roundel 860
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value x_50933 = c[0]; Value X_50934 = c[1]; Value y_50935 = c[2]; Value r4_50936 = c[3]; Value v_50937 = c[4]; Value us_50938 = c[5]; Value over25_50939 = c[6]; 
Value s2_50940 = Value(toStr(v_50937)); Value b_50941 = get(x_50933, NM(25), SITE(65126)); Value c2_50942 = (truthy(over25_50939) ? G.OVER_104 : TX(5444)); double q2_50943 = (num(r4_50936) - 1.4);
(void)({ const double t98897 = 0.0; set(x_50933, NM(25), Value(t98897), SITE(65127)); t98897; });
if (truthy(us_50938)) {
{
double w_50944 = (num(r4_50936) * 0.92);
(void)f7061(0.1, TX(5445), x_50933, X_50934, w_50944, y_50935, r4_50936);
(void)f7061(1.4, TX(5446), x_50933, X_50934, w_50944, y_50935, r4_50936);
(void)({ const Value t98898 = TX(5444); set(x_50933, NM(289), t98898, SITE(65128)); t98898; });
(void)({ const double t98899 = 1.1; set(x_50933, NM(290), Value(t98899), SITE(65129)); t98899; });
(void)({ const Value t98900 = x_50933; ({ const Value t98901[] = {Value(((num(X_50934) - w_50944) + 2.9)), Value(((num(y_50935) - num(r4_50936)) + 2.9)), Value(((2.0 * w_50944) - 5.8)), Value(((num(r4_50936) * 2.0) - 5.8))}; invoke(t98900, NM(607), SITE(65130), t98901, uint32_t(4)); }); });
(void)({ const Value t98903 = ({ const Value t98902[] = {Value((num(r4_50936) * 0.53)), Value(700.0)}; call(G.F_31, undefined, t98902, uint32_t(2)); }); set(x_50933, NM(26), t98903, SITE(65131)); t98903; });
(void)({ const Value t98904 = TX(11); set(x_50933, NM(31), t98904, SITE(65132)); t98904; });
(void)({ const Value t98905 = TX(5444); set(x_50933, NM(27), t98905, SITE(65133)); t98905; });
(void)({ const Value t98906 = x_50933; ({ const Value t98907[] = {TX(2043), X_50934, Value((num(y_50935) - (num(r4_50936) * 0.27)))}; invoke(t98906, NM(33), SITE(65134), t98907, uint32_t(3)); }); });
(void)({ const Value t98908 = TX(13); set(x_50933, NM(31), t98908, SITE(65135)); t98908; });
(void)({ Value t98910 = add(y_50935, Value((num(r4_50936) * 0.7))); f4(x_50933, s2_50940, X_50934, t98910, ({ const Value t98909[] = {Value((num(r4_50936) * (less(lengthOf(s2_50940, SITE(65136)), Value(2.0), 1) ? 0.96 : 1.1))), Value(700.0)}; call(G.F_31, undefined, t98909, uint32_t(2)); }), c2_50942, TX(11)); });
}
} else {
{
for (Walk t98911(listed({listed({Value((num(r4_50936) - 0.1)), TX(5445)}), listed({Value(q2_50943), TX(5447)}), listed({Value((q2_50943 * 0.78)), TX(5446)})})); t98911.next();) { const Value t98912 = listOf(t98911.now()); Value e_50949 = element(t98912, 0.0); Value f3_50950 = element(t98912, 1.0);
{
(void)({ const Value t98913 = f3_50950; set(x_50933, NM(27), t98913, SITE(65137)); t98913; });
(void)({ const Value t98914 = x_50933; invoke(t98914, NM(119), SITE(65138), nullptr, uint32_t(0)); });
(void)({ const Value t98915 = x_50933; ({ const Value t98916[] = {X_50934, y_50935, e_50949, Value(0.0), Value(G.TAU_33)}; invoke(t98915, NM(275), SITE(65139), t98916, uint32_t(5)); }); });
(void)({ const Value t98917 = x_50933; invoke(t98917, NM(204), SITE(65140), nullptr, uint32_t(0)); });
}
}
double z_50948 = (q2_50943 * (less(lengthOf(s2_50940, SITE(65141)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t98919 = add(y_50935, Value((z_50948 * 0.36))); f4(x_50933, s2_50940, X_50934, t98919, ({ const Value t98918[] = {Value(z_50948), Value(700.0)}; call(G.F_31, undefined, t98918, uint32_t(2)); }), c2_50942, TX(11)); });
}
}
(void)({ const Value t98920 = b_50941; set(x_50933, NM(25), t98920, SITE(65142)); t98920; });
return undefined;
}
// flanks 908
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value w_50983 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65172))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98968[] = {w_50983}; call(G.flank_109, undefined, t98968, uint32_t(1)); }), (truthy(({ const Value t98970 = get(G.low_68, NM(2579), SITE(65171)); !truthy(t98970) ? t98970 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98969[] = {w_50983}; call(G.flank_109, undefined, t98969, uint32_t(1)); }))}));
}
// pos 1225
double f7121(Value q2_51246, Value lowest_51234, Value top3_51231, Value cw_51189) { Globals& G = *now_; 
return (num(({ const Value t99540[] = {Value(({ double t99541 = (num(q2_51246) - num(lowest_51234)); (t99541 / (num(top3_51231) - num(lowest_51234))); }))}; call(G.clamp_34, undefined, t99540, uint32_t(1)); })) * num(cw_51189));
}
// function 1540
Value w7171(const Call& c) { (void)c;   const Value l2_51491 = c.fn->held_()[0]; const double H7_51474 = num(c.fn->held_()[1]); const Value clk2_51402 = c.fn->held_()[2]; const Value mix40_51403 = c.fn->held_()[3]; const Value a0_51458 = c.fn->held_()[4]; const Value a1_51459 = c.fn->held_()[5]; const double n3_51473 = num(c.fn->held_()[6]); const Value x_51454 = c.fn->held_()[7]; const Value r4_51456 = c.fn->held_()[8]; const Value q2_51464 = c.fn->held_()[9]; const Value y_51455 = c.fn->held_()[10]; const Value st6_51463 = c.fn->held_()[11]; const Value fit5_51468 = c.fn->held_()[12];  Value i_51492 = c[0]; Value k_51493 = c[1]; 
if (!truthy(k_51493)) {
return Value(true);
}
const Value t99956 = listOf(f7168(i_51492, clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value a2_51494 = element(t99956, 0.0); Value b_51495 = element(t99956, 1.0); const Value t99957 = listOf(f7168(element(l2_51491, (num(k_51493) - 1.0)), clk2_51402, mix40_51403, a0_51458, a1_51459, n3_51473, x_51454, r4_51456, q2_51464, y_51455)); Value c2_51496 = element(t99957, 0.0); Value d_51497 = element(t99957, 1.0);
return Value((({ double t99959 = std::fabs((num(a2_51494) - num(c2_51496))); (t99959 > ((({ double t99958 = f7167(Value(toStr(Value((num(i_51492) * 10.0)))), st6_51463, r4_51456, fit5_51468, H7_51474); (t99958 + f7167(Value(toStr(Value((num(element(l2_51491, (num(k_51493) - 1.0))) * 10.0)))), st6_51463, r4_51456, fit5_51468, H7_51474)); }) / 2.0) + (0.22 * H7_51474))); }) || (std::fabs((num(b_51495) - num(d_51497))) > (1.16 * H7_51474))));
}
// function 1560
Value w7173(const Call& c) { (void)c;   const double room9_51518 = num(c.fn->held_()[0]); const Value top3_51513 = c.fn->held_()[1]; const double h4_51517 = num(c.fn->held_()[2]);  Value e_51520 = c[0]; 
return Value(((room9_51518 / (num(top3_51513) / num(e_51520))) > (2.25 * h4_51517)));
}
// live 2023
Value w7208(const Call& c) { (void)c;   const Value U2_51413 = c.fn->held_()[0]; const Value oilT2_51406 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value num22_51411 = c.fn->held_()[5];  Value p_51719 = c[0]; Value S44_51720 = c[1]; Value D11_51721 = c[2]; Value v_51722 = c[3]; 
Value t_51723 = get(v_51722, NM(174), SITE(66487)); Value W9_51724 = TX(2781); Value dim15_51725 = TX(5731);
if (truthy(get(v_51722, NM(220), SITE(66488)))) {
{
(void)({ const Value t100664 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100654 = U2_51413; ({ const Value t100655[] = {TX(5297), ({ const Value t100656 = get(t_51723, NM(2544), SITE(66489)); !t100656.none() ? t100656 : Value(20.0); })}; invoke(t100654, NM(267), SITE(66490), t100655, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100657[] = {t_51723}; call(oilT2_51406, undefined, t100657, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100658 = U2_51413; ({ const Value t100659[] = {TX(5297), ({ const Value t100660 = get(t_51723, NM(2710), SITE(66491)); !t100660.none() ? t100660 : Value(20.0); })}; invoke(t100658, NM(267), SITE(66492), t100659, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100661[] = {t_51723}; call(water5_51407, undefined, t100661, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100662[] = {t_51723, D11_51721}; call(fuel2_51408, undefined, t100662, uint32_t(2)); }))))), TX(5114)}), ({ const Value t100663[] = {t_51723, D11_51721}; call(fuel2_51408, undefined, t100663, uint32_t(2)); })})}); ({ const Value t100665[] = {Value(function(w7209, "", 2, {p_51719, dim15_51725, W9_51724, clamp67_51404}, 2))}; invoke(t100664, NM(21), SITE(66493), t100665, uint32_t(1)); }); });
(void)({ const Value t100666 = p_51719; ({ const Value t100667[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51725, made(SHAPE(1316), {Value(32.0), Value(9.0)})}; invoke(t100666, NM(440), SITE(66494), t100667, uint32_t(6)); }); });
}
}
(void)({ const Value t100668 = p_51719; ({ const Value t100669[] = {get(v_51722, NM(38), SITE(66495)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100670 = v_51722; ({ const Value t100671[] = {W9_51724, TX(5733)}; invoke(t100670, NM(190), SITE(66496), t100671, uint32_t(2)); }); }), made(SHAPE(1317), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100668, NM(2747), SITE(66497), t100669, uint32_t(6)); }); });
(void)({ const Value t100672[] = {p_51719, get(v_51722, NM(1119), SITE(66498)), Value(115.5), Value(27.0), Value(17.0), W9_51724, Value(32.0)}; call(num22_51411, undefined, t100672, uint32_t(7)); });
(void)({ const Value t100673 = p_51719; ({ const Value t100674[] = {get(v_51722, NM(2755), SITE(66499)), Value(115.5), Value(42.0), Value(7.0), dim15_51725, made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t100673, NM(39), SITE(66500), t100674, uint32_t(6)); }); });
(void)({ const Value t100675 = p_51719; ({ const Value t100676[] = {Value(0.0), Value((-2.0)), ({ const Value t100677 = p_51719; ({ const Value t100678[] = {S44_51720, get(v_51722, NM(0), SITE(66501))}; invoke(t100677, NM(1510), SITE(66502), t100678, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100679 = p_51719; ({ const Value t100680[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100679, NM(335), SITE(66503), t100680, uint32_t(6)); }); }), Value(13.0)}; invoke(t100675, NM(1520), SITE(66504), t100676, uint32_t(8)); }); });
(void)({ const Value t100681 = p_51719; ({ const Value t100682[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100681, NM(349), SITE(66505), t100682, uint32_t(4)); }); });
(void)({ const Value t100683 = p_51719; ({ const Value t100684[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100683, NM(48), SITE(66506), t100684, uint32_t(5)); }); });
return undefined;
}
// back 2511
Value w7244(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2];  Value p_51980 = c[0]; Value S44_51981 = c[1]; Value D11_51982 = c[2]; 
Value W9_51983 = TX(5863); Value G23_51984 = TX(5864); Value st6_51985 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101356 = p_51980; ({ const Value t101357[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101358 = p_51980; ({ const Value t101359[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1916)}; invoke(t101358, NM(335), SITE(66905), t101359, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101356, NM(509), SITE(66906), t101357, uint32_t(5)); }); });
(void)({ const Value t101360 = p_51980; ({ const Value t101361[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101360, NM(509), SITE(66907), t101361, uint32_t(5)); }); });
for (Walk t101362(listed({get(self, NM(207), SITE(66908)), get(self, NM(329), SITE(66909)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101362.next();) { const Value t101363 = listOf(t101362.now()); Value x_51992 = element(t101363, 0.0); Value y_51993 = element(t101363, 1.0); Value r5_51994 = element(t101363, 2.0);
{
(void)({ const Value t101364 = p_51980; ({ const Value t101365[] = {x_51992, y_51993, add(r5_51994, Value(4.0)), TX(5517)}; invoke(t101364, NM(349), SITE(66910), t101365, uint32_t(4)); }); });
(void)({ const Value t101366 = p_51980; ({ const Value t101367[] = {x_51992, y_51993, add(r5_51994, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101366, NM(48), SITE(66911), t101367, uint32_t(5)); }); });
(void)({ const Value t101368 = p_51980; ({ const Value t101369[] = {x_51992, y_51993, add(r5_51994, Value(1.0)), TX(685), TX(5623)}; invoke(t101368, NM(930), SITE(66912), t101369, uint32_t(5)); }); });
}
}
(void)({ const Value t101370 = p_51980; ({ const Value t101371[] = {S44_51981, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51983, G23_51984, W9_51983}), TX(5868)})}; invoke(t101370, NM(2748), SITE(66913), t101371, uint32_t(3)); }); });
(void)({ const Value t101372 = p_51980; ({ const Value t101373[] = {S44_51981, get(S44_51981, NM(24), SITE(66914)), get(S44_51981, NM(130), SITE(66915)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101372, NM(1121), SITE(66916), t101373, uint32_t(6)); }); });
(void)({ const Value t101374 = p_51980; ({ const Value t101375[] = {S44_51981, Value(47.0), Value(13.0), W9_51983, made(SHAPE(1298), {st6_51985, TX(5870)})}; invoke(t101374, NM(2749), SITE(66917), t101375, uint32_t(5)); }); });
(void)({ const Value t101376 = p_51980; ({ const Value t101377[] = {add(TX(5781), get(S44_51981, NM(2750), SITE(66918))), Value(0.0), Value(14.0), Value(7.0), G23_51984, made(SHAPE(1301), {Value(46.0)})}; invoke(t101376, NM(440), SITE(66919), t101377, uint32_t(6)); }); });
const Value t101378 = listOf(get(self, NM(329), SITE(66920))); Value a2_51986 = element(t101378, 0.0); Value b_51987 = element(t101378, 1.0); Value r4_51988 = element(t101378, 2.0);
(void)({ const Value t101379[] = {p_51980, a2_51986, b_51987, r4_51988, Value(400.0), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51985, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51432, undefined, t101379, uint32_t(6)); });
(void)({ const Value t101380 = p_51980; ({ const Value t101381[] = {get(U2_51413, NM(126), SITE(66921)), a2_51986, Value((num(b_51987) - 13.0)), Value(6.6), G23_51984}; invoke(t101380, NM(440), SITE(66922), t101381, uint32_t(5)); }); });
const Value t101382 = listOf(get(self, NM(207), SITE(66923))); Value l_51989 = element(t101382, 0.0); Value m3_51990 = element(t101382, 1.0); Value q2_51991 = element(t101382, 2.0);
(void)({ const Value t101383 = listed({listed({TX(5495), TX(1391), TX(2092), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2094), TX(1830), Value((-38.0)), Value(76.0)}), listed({TX(4147), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101384[] = {Value(function(w7245, "", 2, {clk2_51402, p_51980, W9_51983, l_51989, q2_51991, m3_51990, G23_51984}, 2))}; invoke(t101383, NM(21), SITE(66924), t101384, uint32_t(1)); }); });
for (Walk t101385(listed({Value((-1.0)), Value(1.0)})); t101385.next();) { Value s2_52007 = t101385.now();
{ double i_52008 = 0.0;
for (; (i_52008 < 3.0); (i_52008 = (i_52008 + 1.0))) {
{
double x_52009 = (num(s2_52007) * 178.0); double y_52010 = (14.0 + (i_52008 * 19.0));
(void)({ const Value t101387 = p_51980; ({ const Value t101388[] = {Value(x_52009), Value(y_52010), Value(4.6), TX(5871)}; invoke(t101387, NM(349), SITE(66925), t101388, uint32_t(4)); }); });
(void)({ const Value t101389 = p_51980; ({ const Value t101390[] = {Value(x_52009), Value(y_52010), Value(3.0), TX(5867)}; invoke(t101389, NM(349), SITE(66926), t101390, uint32_t(4)); }); });
(void)({ const Value t101391 = p_51980; ({ const Value t101392[] = {TX(5872), Value(2.6), Value(x_52009), Value(y_52010), Value((x_52009 + (num(s2_52007) * 3.0))), Value((y_52010 - 7.0))}; invoke(t101391, NM(49), SITE(66927), t101392, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// hear 4413
Value w7369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52826 = c[0]; Value px3_52827 = c[1]; Value py2_52828 = c[2]; 
Value q2_52829 = get(self, NM(751), SITE(68040));
if (truthy(({ const Value t103322 = ({ const Value t103319 = q2_52829; !truthy(t103319) ? t103319 : Value(!equal(s2_52826, TX(2))); }); !truthy(t103322) ? t103322 : Value(({ double t103321 = ({ double t103320 = (num(px3_52827) - num(get(q2_52829, NM(7), SITE(68041)))); Jhypot(t103320, (num(py2_52828) - num(get(q2_52829, NM(8), SITE(68042))))); }); less(Value(t103321), get(q2_52829, NM(61), SITE(68043)), 0); })); }))) {
{
if (({ Value t103323 = Value(toStr(s2_52826)); equal(t103323, get(q2_52829, NM(1119), SITE(68044))); })) {
(void)({ const double t103324 = 1.0; set(q2_52829, NM(2764), Value(t103324), SITE(68045)); t103324; });
}
if (({ Value t103325 = Value(toStr(s2_52826)); equal(t103325, get(q2_52829, NM(38), SITE(68046))); })) {
(void)({ const double t103326 = 1.0; set(q2_52829, NM(2765), Value(t103326), SITE(68047)); t103326; });
}
}
}
return undefined;
}
// function 4704
Value w7398(const Call& c) { (void)c;   const Value g_53044 = c.fn->held_()[0];  Value s2_53045 = c[0]; 
return ({ const Value t103680 = g_53044; ({ Arr* t103681 = array(1); spread(t103681, s2_53045); const Value t103681r = invoke(t103680, NM(45), SITE(68296), t103681->a, uint32_t(t103681->n)); keep(t103681); t103681r; }); });
}
// function 4877
Value w7415(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_53169 = c.fn->held_()[0]; const Value py2_53170 = c.fn->held_()[1]; const Value r4_53171 = c.fn->held_()[2]; const Value c2_53172 = c.fn->held_()[3]; const Value on14_53173 = c.fn->held_()[4]; Box* rim4_53174 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103945 = self; ({ const Value t103946[] = {px3_53169, py2_53170, r4_53171, c2_53172, on14_53173, rim4_53174->v}; invoke(t103945, NM(133), SITE(68481), t103946, uint32_t(6)); }); });
}
// weave 5001
Value w7443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 6628
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54006 = c[0]; Value r4_54007 = c[1]; 
return listed({({ const Value t106560 = self; ({ const Value t106561[] = {({ const Value t106562[] = {Value((num(r4_54007) / num(get(S44_54006, NM(130), SITE(70156)))))}; call(G.clamp2_136, undefined, t106562, uint32_t(1)); })}; invoke(t106560, NM(481), SITE(70157), t106561, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// spoken 7280
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54336 = c[0]; Value L5_54337 = c[1]; Value v_54338 = c[2]; 
double y_54339 = (num(get(L5_54337, NM(2096), SITE(71032))) - 21.0); const Value t107490 = listOf(get(self, NM(2768), SITE(71033))); Value g_54340 = element(t107490, 0.0); Value s2_54341 = element(t107490, 1.0); const Value t107491 = listOf(get(L5_54337, NM(2781), SITE(71034))); Value a2_54342 = element(t107491, 0.0); Value b_54343 = element(t107491, 1.0);
(void)({ const Value t107492 = TX(2630); set(x_54336, NM(1897), t107492, SITE(71035)); t107492; });
if (truthy(({ const Value t107493 = g_54340; !truthy(t107493) ? t107493 : b_54343; }))) {
{
(void)({ const Value t107496 = ({ const Value t107494[] = {({ const Value t107495[] = {Value((num(get(a2_54342, NM(61), SITE(71036))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107495, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107494, uint32_t(2)); }); set(x_54336, NM(26), t107496, SITE(71037)); t107496; });
(void)({ const Value t107497 = get(G.C_30, NM(211), SITE(71038)); set(x_54336, NM(27), t107497, SITE(71039)); t107497; });
(void)({ const Value t107498 = TX(11); set(x_54336, NM(31), t107498, SITE(71040)); t107498; });
(void)({ const Value t107499 = x_54336; ({ const Value t107500[] = {Value(toStr(get(v_54338, NM(38), SITE(71041)))), Value((num(({ Value t107501 = get(a2_54342, NM(302), SITE(71042)); add(t107501, get(b_54343, NM(302), SITE(71043))); })) / 2.0)), Value((y_54339 + 4.0))}; invoke(t107499, NM(33), SITE(71044), t107500, uint32_t(3)); }); });
}
} else {
if (truthy(g_54340)) {
{
(void)({ const Value t107503 = ({ const Value t107502[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107502, uint32_t(2)); }); set(x_54336, NM(26), t107503, SITE(71045)); t107503; });
(void)({ const Value t107504 = get(G.C_30, NM(211), SITE(71046)); set(x_54336, NM(27), t107504, SITE(71047)); t107504; });
(void)({ const Value t107505 = TX(13); set(x_54336, NM(31), t107505, SITE(71048)); t107505; });
(void)({ const Value t107506 = x_54336; ({ const Value t107507[] = {Value(toStr(get(v_54338, NM(38), SITE(71049)))), Value((({ Value t107508 = get(L5_54337, NM(331), SITE(71050)); (num(t107508) - num(get(L5_54337, NM(295), SITE(71051)))); }) + 2.0)), Value(y_54339)}; invoke(t107506, NM(33), SITE(71052), t107507, uint32_t(3)); }); });
}
}
}
Value tight2_54344 = ({ const Value t107509 = get(G.EYE_113, NM(654), SITE(71053)); !truthy(t107509) ? t107509 : Value(less(global(NM(9), SITE(71054)), Value(380.0), 0)); }); double e_54345 = (truthy(tight2_54344) ? 8.0 : 0.0);
if (truthy(({ const Value t107513 = s2_54341; !truthy(t107513) ? t107513 : Value(!truthy(({ const Value t107512 = tight2_54344; !truthy(t107512) ? t107512 : Value(!truthy(({ const Value t107510 = get(get(global(NM(5), SITE(71055)), NM(6), SITE(71056)), NM(18), SITE(71057)); ({ const Value t107511[] = {TX(1952)}; invoke(t107510, NM(2097), SITE(71058), t107511, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107515 = ({ const Value t107514[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107514, uint32_t(2)); }); set(x_54336, NM(26), t107515, SITE(71059)); t107515; });
(void)({ const Value t107516 = get(G.C_30, NM(215), SITE(71060)); set(x_54336, NM(27), t107516, SITE(71061)); t107516; });
(void)({ const Value t107517 = TX(9); set(x_54336, NM(31), t107517, SITE(71062)); t107517; });
double X_54346 = ({ Value t107519 = ({ Value t107518 = get(L5_54337, NM(331), SITE(71063)); add(t107518, get(L5_54337, NM(295), SITE(71064))); }); (num(t107519) - (truthy(get(self, NM(34), SITE(71065))) ? 0.0 : 7.0)); });
(void)({ const Value t107520 = x_54336; ({ const Value t107521[] = {get(v_54338, NM(2755), SITE(71066)), Value(X_54346), Value((y_54339 + e_54345))}; invoke(t107520, NM(33), SITE(71067), t107521, uint32_t(3)); }); });
(void)({ Value t107523 = get(v_54338, NM(1119), SITE(71068)); Value t107524 = ({ const Value t107522[] = {Value((truthy(e_54345) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107522, uint32_t(2)); }); f4(x_54336, t107523, Value(X_54346), Value(((y_54339 - 11.0) + e_54345)), t107524, get(G.C_30, NM(39), SITE(71069)), undefined); });
}
}
(void)({ const Value t107525 = TX(13); set(x_54336, NM(31), t107525, SITE(71070)); t107525; });
return undefined;
}
// on 7608
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value p_54549 = c[0]; Value v_54550 = c[1]; 
(void)f8(p_54549, 0.0, 0.0, 4.7, ({ Value t107855 = get(v_54550, NM(1119), SITE(71386)); (num(t107855) / num(get(v_54550, NM(2790), SITE(71387)))); }), TX(309), TX(6204));
(void)({ const Value t107856 = p_54549; ({ const Value t107857[] = {get(v_54550, NM(1119), SITE(71388)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107856, NM(2681), SITE(71389), t107857, uint32_t(5)); }); });
(void)({ const Value t107858 = p_54549; ({ const Value t107859[] = {get(G.U_21, NM(126), SITE(71390)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107858, NM(2791), SITE(71391), t107859, uint32_t(5)); }); });
return undefined;
}
// function 8038
Value w7749(const Call& c) { (void)c;     Value c3_54733 = c[0]; 
return ({ const bool t108203 = equal(get(c3_54733, NM(152), SITE(71718)), TX(6760)); !t108203 ? Value(t108203) : get(c3_54733, NM(2191), SITE(71719)); });
}
// write 8289
Value w7781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54858 = c[0]; Value s2_54859 = c[1]; Value x_54860 = c[2]; Value y_54861 = c[3]; Value h4_54862 = c[4]; Value col_54863 = c[5]; Value st6_54864 = c[6]; 
if (({ double t108555 = (num(h4_54862) * num(get(p_54858, NM(2789), SITE(72044)))); (t108555 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108556 = regex(TX(6775), ""); ({ const Value t108557[] = {s2_54859}; invoke(t108556, NM(72), SITE(72045), t108557, uint32_t(1)); }); }))) {
(void)({ const Value t108558 = p_54858; ({ const Value t108559[] = {s2_54859, x_54860, y_54861, h4_54862, col_54863, st6_54864}; invoke(t108558, NM(2747), SITE(72046), t108559, uint32_t(6)); }); });
} else {
(void)({ const Value t108560 = p_54858; ({ const Value t108561[] = {s2_54859, x_54860, y_54861, h4_54862, col_54863}; invoke(t108560, NM(2791), SITE(72047), t108561, uint32_t(5)); }); });
}
(void)({ const Value t108562 = get(self, NM(1311), SITE(72048)); ({ const Value t108563[] = {listed({get(self, NM(81), SITE(72049)), s2_54859, x_54860, y_54861, Value((num(h4_54862) * num(get(p_54858, NM(2789), SITE(72050)))))})}; invoke(t108562, NM(2), SITE(72051), t108563, uint32_t(1)); }); });
return Value(true);
}
// event 8681
Value w7828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55106 = c[0]; Value d_55107 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72687)))) {
return undefined;
}
Value at19_55108 = undefined;
{ try {
(void)(at19_55108 = ({ Value t109215; t109215 = ({ const Value t109216 = self; const Value t109217 = get(t109216, NM(754), SITE(72688)); if (t109217.none()) goto L109214; call(t109217, t109216, nullptr, uint32_t(0)); }); L109214: t109215; }));
}
 catch (Thrown& t109213) { (void)t109213; 
} }
(void)({ const Value t109218 = self; ({ const Value t109219[] = {made(SHAPE(1399), {k_55106, at19_55108, d_55107})}; invoke(t109218, NM(2), SITE(72689), t109219, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(871), SITE(72690)), SITE(72691)), Value(30.0), 1) || equal(k_55106, TX(6819))) || equal(k_55106, TX(3027)))) {
(void)({ const bool t109220 = true; set(self, NM(1322), Value(t109220), SITE(72692)); t109220; });
}
return undefined;
}
// look7 8753
Value w7833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_55128 = c.fn->held_()[0]; const Value s2_55129 = c.fn->held_()[1]; const Value t_55118 = c.fn->held_()[2]; Box* look7_55130 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_55131 = Value(true);
{ try {
(void)(done2_55131 = ({ const Value t109350 = ({ const Value t109346 = g_55128; invoke(t109346, NM(2849), SITE(72814), nullptr, uint32_t(0)); }); truthy(t109350) ? t109350 : Value(({ Value t109349 = ({ const Value t109347 = g_55128; ({ const Value t109348[] = {s2_55129, get(g_55128, NM(2839), SITE(72815))}; invoke(t109347, NM(2840), SITE(72816), t109348, uint32_t(2)); }); }); equal(t109349, get(g_55128, NM(2841), SITE(72817))); })); }));
}
 catch (Thrown& t109345) { (void)t109345; 
} }
double d_55132 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_55118));
if (truthy(({ const Value t109351 = done2_55131; truthy(t109351) ? t109351 : Value((d_55132 > 120.0)); }))) {
{
(void)({ const bool t109352 = false; set(self, NM(984), Value(t109352), SITE(72818)); t109352; });
(void)({ const Value t109353 = get(self, NM(2809), SITE(72819)); ({ const Value t109354[] = {Value(d_55132)}; invoke(t109353, NM(2), SITE(72820), t109354, uint32_t(1)); }); });
{ try {
(void)({ const Value t109356 = g_55128; ({ const Value t109357[] = {s2_55129}; invoke(t109356, NM(2842), SITE(72821), t109357, uint32_t(1)); }); });
}
 catch (Thrown& t109355) { (void)t109355; 
} }
}
} else {
(void)({ const Value t109358[] = {look7_55130->v, Value(1.0)}; call(global(NM(223), SITE(72822)), undefined, t109358, uint32_t(2)); });
}
return undefined;
}
// parts2 8912
Value w7856(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55190 = c[0]; Value s2_55191 = c[1]; Value key7_55192 = c[2]; 
if (!truthy(A3_55190)) {
return G.START_252;
}
Value M7_55193 = get(A3_55190, NM(173), SITE(72987)); Value sky3_55194 = get(M7_55193, NM(544), SITE(72988)); double land3_55195 = ({ double t109510 = (0.67 * num(({ const Value t109508[] = {get(M7_55193, NM(450), SITE(72989)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109508, uint32_t(4)); }))); (t109510 + (0.33 * num(({ const Value t109509[] = {get(M7_55193, NM(53), SITE(72990)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109509, uint32_t(4)); })))); }); bool up6_55196 = less(get(M7_55193, NM(1974), SITE(72991)), Value(0.0), 1);
Value v_55197 = listed({Value((equal(get(M7_55193, NM(2866), SITE(72992)), null) ? 0.0 : 1.0)), Value((up6_55196 ? land3_55195 : 0.0)), (up6_55196 ? ({ const Value t109511[] = {get(M7_55193, NM(450), SITE(72993)), Value((num(s2_55191) - 30.0)), add(s2_55191, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109511, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55194) ? 0.0 : (truthy(element(get(sky3_55194, NM(152), SITE(72995)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109512 = get(sky3_55194, NM(2867), SITE(72994)); truthy(t109512) ? t109512 : Value(0.0); })))))), Value((truthy(({ Value t109514; t109514 = ({ const Value t109517 = ({ const Value t109515 = get(M7_55193, NM(1516), SITE(72996)); ({ const Value t109516[] = {key7_55192}; invoke(t109515, NM(75), SITE(72997), t109516, uint32_t(1)); }); }); if (t109517.none()) goto L109513; get(t109517, NM(815), SITE(72998)); }); L109513: t109514; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55190, NM(4), SITE(72999)), NM(457), SITE(73000)))) {
return ({ const Value t109518 = G.WORDS_251; ({ const Value t109519[] = {Value(function(w7857, "", 2, {v_55197}, 2))}; invoke(t109518, NM(16), SITE(73001), t109519, uint32_t(1)); }); });
}
return ({ const Value t109520 = G.WORDS_251; ({ const Value t109521[] = {Value(function(w7858, "", 2, {v_55197}, 2))}; invoke(t109520, NM(16), SITE(73002), t109521, uint32_t(1)); }); });
}
// calmer 9678
Value w7908(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109878; t109878 = ({ const Value t109879 = G.quiet_324; if (t109879.none()) goto L109877; get(t109879, NM(2579), SITE(73194)); }); L109877: t109878; })));
}
// function 10940
Value w8030(const Call& c) { (void)c;   const double n3_56124 = num(c.fn->held_()[0]); const Value ax2_56090 = c.fn->held_()[1]; const double dx2_56121 = num(c.fn->held_()[2]); const Value ay2_56091 = c.fn->held_()[3]; const Value am_56093 = c.fn->held_()[4]; const double dy2_56122 = num(c.fn->held_()[5]); const Value aw_56092 = c.fn->held_()[6]; const double r5_56123 = num(c.fn->held_()[7]);  Value __56125 = c[0]; Value i_56126 = c[1]; 
double t_56127 = (((num(i_56126) / n3_56124) * 2.0) - 1.0);
return listed({Value(((num(ax2_56090) - ((1.0 - (t_56127 * t_56127)) * 2.0)) + dx2_56121)), add(add(ay2_56091, Value(((num(am_56093) - num(ay2_56091)) * (1.0 - (t_56127 * t_56127))))), Value(dy2_56122)), Value((t_56127 * num(aw_56092))), Value(r5_56123), Value((r5_56123 * 1.3))});
}
// wipe 11437
Value w8099(const Call& c) { (void)c;     Value P15_56382 = c[0]; Value y_56383 = c[1]; Value l_56384 = c[2]; Value t111725 = c[3]; if (t111725.undef()) t111725 = Value(true); Value two11_56385 = t111725; 
(void)({ const Value t111726 = P15_56382; ({ const Value t111727[] = {glue({TX(89), Value(((-num(l_56384)) * 0.1)), TX(1), y_56383, TX(69), Value(((-num(l_56384)) * 0.96)), TX(1), add(y_56383, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111726, NM(117), SITE(74245), t111727, uint32_t(4)); }); });
if (truthy(two11_56385)) {
(void)({ const Value t111728 = P15_56382; ({ const Value t111729[] = {glue({TX(89), Value((num(l_56384) * 0.9)), TX(1), y_56383, TX(69), Value((num(l_56384) * 0.12)), TX(1), add(y_56383, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111728, NM(117), SITE(74246), t111729, uint32_t(4)); }); });
}
return undefined;
}
// put 11542
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value o_56405 = c[0]; 
return ({ const Value t111748 = global(NM(50), SITE(74250)); ({ const Value t111749[] = {G.KINDS_471, o_56405}; invoke(t111748, NM(55), SITE(74251), t111749, uint32_t(2)); }); });
}
// back 11705
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56421 = c[0]; 
(void)({ const Value t111859[] = {P15_56421, TX(6951)}; call(G.line_468, undefined, t111859, uint32_t(2)); });
(void)({ const Value t111860 = P15_56421; ({ const Value t111861[] = {({ const Value t111862[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111862, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111860, NM(116), SITE(74284), t111861, uint32_t(3)); }); });
(void)({ const Value t111863 = P15_56421; ({ const Value t111864[] = {({ const Value t111865[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111865, uint32_t(5)); }), TX(119)}; invoke(t111863, NM(116), SITE(74285), t111864, uint32_t(2)); }); });
(void)({ const Value t111866[] = {P15_56421, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t111866, uint32_t(5)); });
(void)({ const Value t111867 = P15_56421; ({ const Value t111868[] = {({ const Value t111869[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111869, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111867, NM(116), SITE(74286), t111868, uint32_t(3)); }); });
(void)({ const Value t111870 = P15_56421; ({ const Value t111871[] = {({ const Value t111872[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111872, uint32_t(5)); }), TX(6947)}; invoke(t111870, NM(129), SITE(74287), t111871, uint32_t(2)); }); });
(void)({ const Value t111873 = P15_56421; ({ const Value t111874[] = {TX(287), ({ const Value t111875[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111875, uint32_t(5)); })}; invoke(t111873, NM(133), SITE(74288), t111874, uint32_t(2)); }); });
return undefined;
}
// lid 12342
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56540 = c[0]; 
(void)({ const Value t112489 = P15_56540; ({ const Value t112490[] = {({ const Value t112491[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112491, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112489, NM(116), SITE(74475), t112490, uint32_t(3)); }); });
(void)({ const Value t112492 = P15_56540; ({ const Value t112493[] = {({ const Value t112494[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112494, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112492, NM(116), SITE(74476), t112493, uint32_t(3)); }); });
return undefined;
}
// nose 12843
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56619 = c[0]; 
(void)f115(P15_56619, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t113093 = P15_56619; ({ const Value t113094[] = {({ const Value t113095[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113095, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t113093, NM(127), SITE(74637), t113094, uint32_t(4)); }); });
(void)({ const Value t113096 = P15_56619; ({ const Value t113097[] = {({ const Value t113098[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t113098, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113096, NM(117), SITE(74638), t113097, uint32_t(4)); }); });
Value d_56620 = ({ const Value t113099[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t113099, uint32_t(5)); });
(void)({ const Value t113100[] = {P15_56619, d_56620, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t113100, uint32_t(4)); });
(void)({ const Value t113101[] = {P15_56619, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t113101, uint32_t(9)); });
(void)({ const Value t113102 = P15_56619; ({ const Value t113103[] = {d_56620, Value(1.2), TX(116), Value(0.8)}; invoke(t113102, NM(117), SITE(74639), t113103, uint32_t(4)); }); });
(void)f96(P15_56619, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t113104 = P15_56619; ({ const Value t113105[] = {TX(143), ({ const Value t113106[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t113106, uint32_t(5)); })}; invoke(t113104, NM(133), SITE(74640), t113105, uint32_t(2)); }); });
(void)({ const Value t113107[] = {P15_56619, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t113107, uint32_t(7)); });
(void)({ const Value t113108 = P15_56619; ({ const Value t113109[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t113108, NM(136), SITE(74641), t113109, uint32_t(4)); }); });
return undefined;
}
// nose 12888
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56624 = c[0]; 
Value d_56625 = ({ const Value t113135[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t113135, uint32_t(5)); });
(void)({ const Value t113136[] = {P15_56624, d_56625, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t113136, uint32_t(4)); });
(void)({ const Value t113137[] = {P15_56624, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t113137, uint32_t(9)); });
(void)({ const Value t113138 = P15_56624; ({ const Value t113139[] = {d_56625, Value(1.0), TX(152), Value(0.7)}; invoke(t113138, NM(117), SITE(74650), t113139, uint32_t(4)); }); });
(void)({ const Value t113140 = P15_56624; ({ const Value t113141[] = {TX(117), ({ const Value t113142[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113142, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t113140, NM(133), SITE(74651), t113141, uint32_t(3)); }); });
(void)({ const Value t113143 = P15_56624; ({ const Value t113144[] = {({ const Value t113145[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113145, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t113143, NM(128), SITE(74652), t113144, uint32_t(4)); }); });
(void)({ const Value t113146 = P15_56624; ({ const Value t113147[] = {TX(143), ({ const Value t113148[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t113148, uint32_t(5)); })}; invoke(t113146, NM(133), SITE(74653), t113147, uint32_t(2)); }); });
for (Walk t113149(listed({Value(70.0), Value(84.0), Value(97.0)})); t113149.next();) { Value y_56626 = t113149.now();
(void)({ const Value t113150 = P15_56624; ({ const Value t113151[] = {glue({TX(7043), y_56626, TX(7044), y_56626}), Value(3.0), TX(119), Value(1.0)}; invoke(t113150, NM(117), SITE(74654), t113151, uint32_t(4)); }); });
}
for (Walk t113152(listed({Value(50.0), Value(26.0)})); t113152.next();) { Value x_56627 = t113152.now();
(void)({ const Value t113153 = P15_56624; ({ const Value t113154[] = {glue({TX(89), x_56627, TX(7045), x_56627, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t113153, NM(128), SITE(74655), t113154, uint32_t(4)); }); });
}
for (Walk t113155(listed({Value(70.6), Value(84.6), Value(97.6)})); t113155.next();) { Value y_56628 = t113155.now();
(void)({ const Value t113156 = P15_56624; ({ const Value t113157[] = {glue({TX(7043), y_56628, TX(7044), y_56628}), Value(0.6), TX(129), Value(0.6)}; invoke(t113156, NM(117), SITE(74656), t113157, uint32_t(4)); }); });
}
return undefined;
}
// first 13197
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56682 = c[0]; 
(void)({ const Value t113552 = P15_56682; ({ const Value t113553[] = {({ const Value t113554[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113554, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113552, NM(116), SITE(74772), t113553, uint32_t(2)); }); });
(void)({ const Value t113555 = P15_56682; ({ const Value t113556[] = {({ const Value t113557[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113557, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113555, NM(127), SITE(74773), t113556, uint32_t(4)); }); });
for (Walk t113558(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113558.next();) { Value x_56683 = t113558.now();
{
(void)({ const Value t113559 = P15_56682; ({ const Value t113560[] = {({ const Value t113561[] = {Value((num(x_56683) - 11.0)), Value(301.0), add(x_56683, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113561, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113559, NM(116), SITE(74774), t113560, uint32_t(2)); }); });
(void)({ const Value t113562 = P15_56682; ({ const Value t113563[] = {({ const Value t113564[] = {Value((num(x_56683) - 11.0)), Value(301.0), add(x_56683, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113564, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113562, NM(117), SITE(74775), t113563, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 13641
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56759 = c[0]; 
(void)({ const Value t113975 = P15_56759; ({ const Value t113976[] = {({ const Value t113977[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113977, uint32_t(4)); }), TX(119)}; invoke(t113975, NM(129), SITE(74886), t113976, uint32_t(2)); }); });
{ double x_56760 = 8.0;
for (; (x_56760 < 112.0); (void)(x_56760 = (x_56760 + 15.0))) {
(void)({ const Value t113979 = P15_56759; ({ const Value t113980[] = {({ const Value t113981[] = {Value(x_56760), Value(146.0), Value((x_56760 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113981, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113979, NM(129), SITE(74887), t113980, uint32_t(3)); }); });
} }
(void)({ const Value t113982 = P15_56759; ({ const Value t113983[] = {({ const Value t113984[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113984, uint32_t(4)); }), TX(70)}; invoke(t113982, NM(129), SITE(74888), t113983, uint32_t(2)); }); });
(void)({ const Value t113985 = P15_56759; ({ const Value t113986[] = {({ const Value t113987[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113987, uint32_t(4)); }), TX(70)}; invoke(t113985, NM(129), SITE(74889), t113986, uint32_t(2)); }); });
return undefined;
}
// back 14634
Value w8337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56950 = c[0]; 
(void)({ const Value t114909 = P15_56950; ({ const Value t114910[] = {({ const Value t114911[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114911, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114909, NM(116), SITE(75178), t114910, uint32_t(3)); }); });
Value b_56951 = ({ const Value t114912[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114912, uint32_t(5)); });
(void)({ const Value t114913 = P15_56950; ({ const Value t114914[] = {b_56951, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114913, NM(116), SITE(75179), t114914, uint32_t(2)); }); });
(void)({ const Value t114915 = P15_56950; ({ const Value t114916[] = {b_56951, Value(0.6), TX(70), Value(0.7)}; invoke(t114915, NM(117), SITE(75180), t114916, uint32_t(4)); }); });
{ double i_56952 = 0.0;
for (; (i_56952 < 3.0); (i_56952 = (i_56952 + 1.0))) {
(void)({ const Value t114918 = P15_56950; ({ const Value t114919[] = {({ const Value t114920[] = {listed({Value((44.0 + (i_56952 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56952 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56952 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56952 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114920, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114918, NM(129), SITE(75181), t114919, uint32_t(3)); }); });
} }
(void)({ const Value t114921[] = {P15_56950, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t114921, uint32_t(5)); });
(void)({ const Value t114922 = P15_56950; ({ const Value t114923[] = {({ const Value t114924[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114924, uint32_t(3)); }), TX(59)}; invoke(t114922, NM(129), SITE(75182), t114923, uint32_t(2)); }); });
(void)({ const Value t114925[] = {P15_56950, Value(75.0)}; call(G.plate_7287, undefined, t114925, uint32_t(2)); });
(void)({ const Value t114926 = P15_56950; ({ const Value t114927[] = {({ const Value t114928[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114928, uint32_t(4)); }), TX(119)}; invoke(t114926, NM(129), SITE(75183), t114927, uint32_t(2)); }); });
return undefined;
}
// strip 15383
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57109 = c[0]; Value kind3_57110 = c[1]; Value d_57111 = c[2]; 
(void)({ const Value t115943 = P15_57109; ({ const Value t115944[] = {d_57111, TX(70)}; invoke(t115943, NM(129), SITE(75582), t115944, uint32_t(2)); }); });
(void)({ const Value t115945 = P15_57109; ({ const Value t115946[] = {d_57111, Value(1.8), TX(70), Value(1.0)}; invoke(t115945, NM(128), SITE(75583), t115946, uint32_t(4)); }); });
(void)({ const Value t115947 = P15_57109; ({ const Value t115948[] = {kind3_57110, d_57111}; invoke(t115947, NM(133), SITE(75584), t115948, uint32_t(2)); }); });
if (truthy(({ const Value t115949[] = {P15_57109}; call(G.dim_454, undefined, t115949, uint32_t(1)); }))) {
{
Value n3_57112 = ({ const Value t115954 = ({ const Value t115952 = ({ const Value t115950 = d_57111; ({ const Value t115951[] = {regex(TX(7215), "g")}; invoke(t115950, NM(309), SITE(75585), t115951, uint32_t(1)); }); }); ({ const Value t115953[] = {global(NM(305), SITE(75586))}; invoke(t115952, NM(16), SITE(75587), t115953, uint32_t(1)); }); }); ({ const Value t115955[] = {Value(function(w8383, "", 2, {}, 2))}; invoke(t115954, NM(70), SITE(75588), t115955, uint32_t(1)); }); }); double a2_57113 = num(({ const Value t115956 = global(NM(14), SITE(75589)); ({ Arr* t115957 = array(1); spread(t115957, n3_57112); const Value t115957r = invoke(t115956, NM(134), SITE(75590), t115957->a, uint32_t(t115957->n)); keep(t115957); t115957r; }); })); double b_57114 = num(({ const Value t115958 = global(NM(14), SITE(75591)); ({ Arr* t115959 = array(1); spread(t115959, n3_57112); const Value t115959r = invoke(t115958, NM(130), SITE(75592), t115959->a, uint32_t(t115959->n)); keep(t115959); t115959r; }); }));
(void)({ const Value t115960 = P15_57109; ({ const Value t115961[] = {d_57111, Value(a2_57113), Value(b_57114), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115960, NM(135), SITE(75593), t115961, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15554
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57133 = c[0]; 
(void)f144(P15_57133);
(void)({ const Value t116105[] = {P15_57133, TX(60), ({ const Value t116106[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116106, uint32_t(5)); })}; call(G.strip_564, undefined, t116105, uint32_t(3)); });
(void)({ const Value t116107[] = {P15_57133, TX(143), ({ const Value t116108[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116108, uint32_t(5)); })}; call(G.strip_564, undefined, t116107, uint32_t(3)); });
(void)({ const Value t116109 = P15_57133; ({ const Value t116110[] = {TX(287), ({ const Value t116111[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t116111, uint32_t(5)); })}; invoke(t116109, NM(133), SITE(75639), t116110, uint32_t(2)); }); });
return undefined;
}
// fromSide 20037
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58071 = c[0]; Value S44_58072 = c[1]; Value t121684 = c[2]; if (t121684.undef()) t121684 = ({ const Value t121685 = G.BARE_651; ({ const Value t121686[] = {key7_58071}; invoke(t121685, NM(84), SITE(77656), t121686, uint32_t(1)); }); }); Value bare6_58073 = t121684; 
return ({ const Value t121687[] = {add(TX(295), key7_58071), Value(function(w8620, "", 0, {S44_58072, bare6_58073}, 2))}; call(G.shape3_664, undefined, t121687, uint32_t(2)); });
}
// split2 20213
Value w8629(const Call& c) { (void)c;     Value t_58106 = c[0]; 
return ({ const Value t121779 = ({ const Value t121777 = ({ const Value t121775 = ({ const Value t121772 = Value(array()); ({ const Value t121773[] = {({ const Value t121774 = t_58106; truthy(t121774) ? t121774 : Value(array()); })}; invoke(t121772, NM(358), SITE(77693), t121773, uint32_t(1)); }); }); ({ const Value t121776[] = {Value(function(w8630, "", 1, {}, 2))}; invoke(t121775, NM(206), SITE(77694), t121776, uint32_t(1)); }); }); ({ const Value t121778[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t121777, NM(16), SITE(77695), t121778, uint32_t(1)); }); }); ({ const Value t121780[] = {global(NM(332), SITE(77696))}; invoke(t121779, NM(70), SITE(77697), t121780, uint32_t(1)); }); });
}
// tailAt 24006
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value i_58250 = c[0]; 
if (truthy(element(G.TAILS_715, i_58250))) {
return element(G.TAILS_715, i_58250);
}
Value best2_58251 = null;
for (Walk t122086(({ const Value t122087 = get(element(G.D_685, i_58250), NM(394), SITE(77886)); ({ const Value t122088[] = {TX(243)}; invoke(t122087, NM(20), SITE(77887), t122088, uint32_t(1)); }); })); t122086.next();) { Value part3_58252 = t122086.now();
{
Value b_58253 = ({ const Value t122095 = ({ const Value t122089 = regex(TX(8174), ""); ({ const Value t122090[] = {part3_58252}; invoke(t122089, NM(72), SITE(77888), t122090, uint32_t(1)); }); }); !truthy(t122095) ? t122095 : ({ const Value t122093 = ({ const Value t122091 = part3_58252; ({ const Value t122092[] = {regex(TX(8175), "g")}; invoke(t122091, NM(309), SITE(77889), t122092, uint32_t(1)); }); }); ({ const Value t122094[] = {global(NM(305), SITE(77890))}; invoke(t122093, NM(16), SITE(77891), t122094, uint32_t(1)); }); }); });
if (truthy(b_58253)) {
{
Value q2_58257 = listed({({ Value t122096 = element(b_58253, 0.0); add(t122096, Value((num(element(b_58253, 2.0)) / 2.0))); }), ({ Value t122097 = element(b_58253, 1.0); add(t122097, Value((num(element(b_58253, 3.0)) / 2.0))); })});
if ((!truthy(best2_58251) || ({ Value t122098 = element(q2_58257, 0.0); less(t122098, element(best2_58251, 0.0), 0); }))) {
(void)(best2_58251 = q2_58257);
}
continue;
}
}
Value n3_58254 = ({ const Value t122102 = ({ const Value t122101 = ({ const Value t122099 = part3_58252; ({ const Value t122100[] = {regex(TX(256), "g")}; invoke(t122099, NM(309), SITE(77892), t122100, uint32_t(1)); }); }); truthy(t122101) ? t122101 : Value(array()); }); ({ const Value t122103[] = {Value(function(w8679, "", 1, {}, 2))}; invoke(t122102, NM(16), SITE(77893), t122103, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58254, SITE(77894)))) {
continue;
}
double x_58255 = ({ Value t122106 = ({ const Value t122104 = n3_58254; ({ const Value t122105[] = {Value(function(w8680, "", 2, {}, 2)), Value(0.0)}; invoke(t122104, NM(132), SITE(77895), t122105, uint32_t(2)); }); }); (num(t122106) / num(lengthOf(n3_58254, SITE(77896)))); }); double y_58256 = ({ Value t122109 = ({ const Value t122107 = n3_58254; ({ const Value t122108[] = {Value(function(w8681, "", 2, {}, 2)), Value(0.0)}; invoke(t122107, NM(132), SITE(77897), t122108, uint32_t(2)); }); }); (num(t122109) / num(lengthOf(n3_58254, SITE(77898)))); });
if ((!truthy(best2_58251) || less(Value(x_58255), element(best2_58251, 0.0), 0))) {
(void)(best2_58251 = listed({Value(x_58255), Value(y_58256)}));
}
}
}
return ({ Value t122111 = G.TAILS_715; ({ const Value t122110 = best2_58251; put(t122111, i_58250, t122110); t122110; }); });
}
// function 27377
Value w8811(const Call& c) { (void)c;     Value v_58796 = c[0]; 
return element(v_58796, 1.0);
}
// dash 28407
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59059 = c[0]; 
(void)({ const Value t127185 = P15_59059; ({ const Value t127186[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t127185, NM(116), SITE(79640), t127186, uint32_t(2)); }); });
(void)({ const Value t127187 = P15_59059; ({ const Value t127188[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t127187, NM(127), SITE(79641), t127188, uint32_t(4)); }); });
(void)({ const Value t127189 = P15_59059; ({ const Value t127190[] = {TX(9031), TX(70)}; invoke(t127189, NM(116), SITE(79642), t127190, uint32_t(2)); }); });
(void)({ const Value t127191 = P15_59059; ({ const Value t127192[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t127191, NM(117), SITE(79643), t127192, uint32_t(4)); }); });

(void)f8869(30.0, (-24.0), 9.0, 8.0, P15_59059);
(void)({ const Value t127193 = P15_59059; ({ const Value t127194[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t127193, NM(127), SITE(79644), t127194, uint32_t(4)); }); });
(void)({ const Value t127195 = P15_59059; ({ const Value t127196[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t127195, NM(117), SITE(79645), t127196, uint32_t(4)); }); });
(void)f8869((-47.0), (-22.0), 12.4, 5.0, P15_59059);
(void)f8869((-33.6), (-22.0), 12.4, 5.0, P15_59059);
(void)f8869((-73.0), (-22.6), 9.4, 5.6, P15_59059);
for (Walk t127197(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t127197.next();) { Value x_59066 = t127197.now();
{
(void)({ const Value t127198 = P15_59059; ({ const Value t127199[] = {({ const Value t127200[] = {x_59066, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t127200, uint32_t(3)); }), TX(70)}; invoke(t127198, NM(116), SITE(79646), t127199, uint32_t(2)); }); });
(void)({ const Value t127201 = P15_59059; ({ const Value t127202[] = {({ const Value t127203[] = {x_59066, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t127203, uint32_t(3)); }), TX(119)}; invoke(t127201, NM(116), SITE(79647), t127202, uint32_t(2)); }); });
(void)({ const Value t127204 = P15_59059; ({ const Value t127205[] = {glue({TX(89), x_59066, TX(9035), add(x_59066, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t127204, NM(117), SITE(79648), t127205, uint32_t(4)); }); });
}
}
(void)({ const Value t127206 = P15_59059; ({ const Value t127207[] = {({ const Value t127208[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t127208, uint32_t(5)); }), TX(70)}; invoke(t127206, NM(116), SITE(79649), t127207, uint32_t(2)); }); });
(void)({ const Value t127209 = P15_59059; ({ const Value t127210[] = {({ const Value t127211[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t127211, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t127209, NM(116), SITE(79650), t127210, uint32_t(2)); }); });
(void)({ const Value t127212 = P15_59059; ({ const Value t127213[] = {({ const Value t127214[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t127214, uint32_t(5)); }), TX(70)}; invoke(t127212, NM(116), SITE(79651), t127213, uint32_t(2)); }); });
(void)({ const Value t127215 = P15_59059; ({ const Value t127216[] = {({ const Value t127217[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t127217, uint32_t(3)); }), TX(59)}; invoke(t127215, NM(116), SITE(79652), t127216, uint32_t(2)); }); });
(void)({ const Value t127218 = P15_59059; ({ const Value t127219[] = {({ const Value t127220[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127220, uint32_t(3)); }), TX(70)}; invoke(t127218, NM(116), SITE(79653), t127219, uint32_t(2)); }); });
(void)({ const Value t127221 = P15_59059; ({ const Value t127222[] = {({ const Value t127223[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127223, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127221, NM(117), SITE(79654), t127222, uint32_t(4)); }); });
(void)({ const Value t127224 = P15_59059; ({ const Value t127225[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t127224, NM(117), SITE(79655), t127225, uint32_t(4)); }); });
(void)({ const Value t127226 = P15_59059; ({ const Value t127227[] = {({ const Value t127228[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t127228, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t127226, NM(127), SITE(79656), t127227, uint32_t(4)); }); });
(void)({ const Value t127229 = P15_59059; ({ const Value t127230[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t127229, NM(117), SITE(79657), t127230, uint32_t(4)); }); });
(void)({ const Value t127231[] = {P15_59059, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t127231, uint32_t(3)); });
return undefined;
}
// side3 29786
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59411 = c[0]; Value d_59412 = c[1]; Value x02_59413 = c[2]; Value x12_59414 = c[3]; Value stops2_59415 = c[4]; 
(void)({ const Value t129506 = P15_59411; ({ const Value t129507[] = {d_59412, x02_59413, x12_59414, stops2_59415}; invoke(t129506, NM(131), SITE(80581), t129507, uint32_t(4)); }); });
(void)({ const Value t129508 = P15_59411; ({ const Value t129509[] = {({ const Value t129510[] = {d_59412}; call(G.mir_842, undefined, t129510, uint32_t(1)); }), Value((-num(x02_59413))), Value((-num(x12_59414))), stops2_59415}; invoke(t129508, NM(131), SITE(80582), t129509, uint32_t(4)); }); });
return undefined;
}
// draw 30438
Value w8961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59555 = c[0]; 

for (Walk t130683(listed({Value(14.0), Value(166.0), Value(270.0)})); t130683.next();) { Value a2_59566 = t130683.now();
(void)f8962(a2_59566, undefined, P15_59555);
}
(void)({ const Value t130684[] = {P15_59555, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130684, uint32_t(5)); });
(void)({ const Value t130685 = P15_59555; ({ const Value t130686[] = {({ const Value t130687[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130687, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130685, NM(117), SITE(81022), t130686, uint32_t(4)); }); });
(void)({ const Value t130688 = P15_59555; ({ const Value t130689[] = {({ const Value t130690[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130690, uint32_t(3)); }), TX(116)}; invoke(t130688, NM(116), SITE(81023), t130689, uint32_t(2)); }); });
(void)({ const Value t130691 = P15_59555; ({ const Value t130692[] = {({ const Value t130693[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130693, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130691, NM(127), SITE(81024), t130692, uint32_t(4)); }); });
(void)({ const Value t130694 = P15_59555; ({ const Value t130695[] = {({ const Value t130696[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130696, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130694, NM(117), SITE(81025), t130695, uint32_t(4)); }); });
(void)({ const Value t130697 = P15_59555; ({ const Value t130698[] = {({ const Value t130699[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130699, uint32_t(3)); }), TX(70)}; invoke(t130697, NM(116), SITE(81026), t130698, uint32_t(2)); }); });
(void)({ const Value t130700 = P15_59555; ({ const Value t130701[] = {({ const Value t130702[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130702, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130700, NM(116), SITE(81027), t130701, uint32_t(2)); }); });
return undefined;
}
// draw 35584
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61174 = c[0]; Value L5_61175 = c[1]; Value X_61176 = c[2]; 
const Value t139849 = listOf(({ const Value t139848[] = {P15_61174, L5_61175, X_61176, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139848, uint32_t(4)); })); Value x_61177 = element(t139849, 0.0); Value y_61178 = element(t139849, 1.0);
if (truthy(get(get(P15_61174, NM(171), SITE(84258)), NM(628), SITE(84259)))) {
(void)({ const Value t139850[] = {P15_61174, Value(0.0), Value(0.0), Value(0.0), add(L5_61175, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139850, uint32_t(7)); });
} else {
(void)({ const Value t139851 = P15_61174; ({ const Value t139852[] = {glue({TX(11325), ({ const Value t139853[] = {add(y_61178, Value(4.0))}; call(G.N3_922, undefined, t139853, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139851, NM(117), SITE(84260), t139852, uint32_t(4)); }); });
}
(void)({ const Value t139854[] = {P15_61174, ({ const Value t139855[] = {Value((num(x_61177) * 0.86)), Value(0.0), Value((num(x_61177) * 0.84)), Value((num(y_61178) - 14.0))}; call(G.two3_935, undefined, t139855, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139854, uint32_t(4)); });
return undefined;
}
// at 35656
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61233 = c[0]; Value h4_61234 = c[1]; Value t139954 = c[2]; if (t139954.undef()) t139954 = Value(0.0); Value o_61235 = t139954; 
double z_61236 = Jmax(8.0, (num(get(self, NM(522), SITE(84303))) - num(b_61233))); double u0_61237 = (({ double t139955 = G.F2_944; (t139955 * num(get(self, NM(4), SITE(84304)))); }) / z_61236);
return listed({Value((({ double t139956 = G.F2_944; (t139956 * (num(get(self, NM(4), SITE(84305))) - num(o_61235))); }) / z_61236)), Value(({ Value t139959 = ({ const Value t139957 = self; ({ const Value t139958[] = {Value(u0_61237)}; invoke(t139957, NM(13), SITE(84306), t139958, uint32_t(1)); }); }); (num(t139959) - ((G.F2_944 * num(h4_61234)) / z_61236)); }))});
}
// function 35668
Value w9233(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61250 = c.fn->held_()[0];  const Value t139984 = listOf(c[0]); Value b_61252 = element(t139984, 0.0); Value h4_61253 = element(t139984, 1.0); 
return element(({ const Value t139985 = self; ({ const Value t139986[] = {b_61252, h4_61253, o_61250}; invoke(t139985, NM(81), SITE(84317), t139986, uint32_t(3)); }); }), 1.0);
}
// function 35717
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t140083 = listOf(c[0]); Value u_61319 = element(t140083, 0.0); Value v_61320 = element(t140083, 1.0); Value c2_61321 = element(t140083, 2.0); 
return listed({Value((num(u_61319) * num(get(self, NM(103), SITE(84362))))), v_61320, c2_61321});
}
// door 36481
Value w9305(const Call& c) { (void)c;     Value D11_61560 = c[0]; 
(void)({ const Value t141100 = D11_61560; ({ const Value t141101[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t141100, NM(117), SITE(84885), t141101, uint32_t(4)); }); });
(void)({ const Value t141102 = D11_61560; ({ const Value t141103[] = {({ const Value t141104 = D11_61560; ({ const Value t141105[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t141104, NM(488), SITE(84886), t141105, uint32_t(5)); }); }), TX(70)}; invoke(t141102, NM(116), SITE(84887), t141103, uint32_t(2)); }); });
(void)({ const Value t141106 = D11_61560; ({ const Value t141107[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t141106, NM(127), SITE(84888), t141107, uint32_t(3)); }); });
(void)({ const Value t141108 = D11_61560; ({ const Value t141109[] = {({ const Value t141110 = D11_61560; ({ const Value t141111[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141110, NM(15), SITE(84889), t141111, uint32_t(3)); }); }), TX(70)}; invoke(t141108, NM(116), SITE(84890), t141109, uint32_t(2)); }); });
(void)({ const Value t141112 = D11_61560; ({ const Value t141113[] = {({ const Value t141114 = D11_61560; ({ const Value t141115[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141114, NM(15), SITE(84891), t141115, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t141112, NM(48), SITE(84892), t141113, uint32_t(4)); }); });
(void)({ const Value t141116 = D11_61560; ({ const Value t141117[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t141116, NM(116), SITE(84893), t141117, uint32_t(4)); }); });
(void)({ const Value t141118 = D11_61560; ({ const Value t141119[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t141118, NM(127), SITE(84894), t141119, uint32_t(3)); }); });
(void)({ const Value t141120 = D11_61560; ({ const Value t141121[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141120, NM(116), SITE(84895), t141121, uint32_t(4)); }); });
(void)({ const Value t141122 = D11_61560; ({ const Value t141123[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t141122, NM(117), SITE(84896), t141123, uint32_t(5)); }); });
(void)({ const Value t141124 = D11_61560; ({ const Value t141125[] = {({ const Value t141126 = D11_61560; ({ const Value t141127[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t141126, NM(15), SITE(84897), t141127, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141124, NM(116), SITE(84898), t141125, uint32_t(2)); }); });
return undefined;
}
// draw 40026
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62665 = c[0]; Value r4_62666 = c[1]; Value s2_62667 = c[2]; 
(void)({ const Value t144106 = P15_62665; ({ const Value t144107[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1119}; invoke(t144106, NM(488), SITE(86792), t144107, uint32_t(5)); }); });
(void)({ const Value t144108 = P15_62665; ({ const Value t144109[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144110 = P15_62665; ({ const Value t144111[] = {G.SLATE2_1124}; invoke(t144110, NM(491), SITE(86793), t144111, uint32_t(1)); }); })}; invoke(t144108, NM(487), SITE(86794), t144109, uint32_t(2)); }); });
{ double e_62668 = 0.0;
for (; (e_62668 < 3.0); (e_62668 = (e_62668 + 1.0))) {
{
double a2_62669 = (13.0 + (e_62668 * 11.0));
(void)({ const Value t144113 = P15_62665; ({ const Value t144114[] = {listed({listed({Value(a2_62669), Value((-2.0))}), listed({Value(a2_62669), Value(13.0)}), listed({Value((a2_62669 + 4.6)), Value(21.5)}), listed({Value((a2_62669 + 9.2)), Value(13.0)}), listed({Value((a2_62669 + 9.2)), Value((-2.0))})}), G.RED5_1119}; invoke(t144113, NM(487), SITE(86795), t144114, uint32_t(2)); }); });
(void)({ const Value t144115 = P15_62665; ({ const Value t144116[] = {listed({listed({listed({Value(a2_62669), Value(13.0)}), listed({Value((a2_62669 + 4.6)), Value(21.5)}), listed({Value((a2_62669 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62665, NM(302), SITE(86796))))))}; invoke(t144115, NM(210), SITE(86797), t144116, uint32_t(3)); }); });
(void)({ const Value t144117[] = {P15_62665, listed({listed({Value((a2_62669 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144117, uint32_t(3)); });
(void)({ const Value t144118[] = {P15_62665, Value((a2_62669 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62667, Value(e_62668)), Value(0.3)}; call(G.win_1128, undefined, t144118, uint32_t(9)); });
}
} }
(void)({ const Value t144119 = P15_62665; ({ const Value t144120[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1119}; invoke(t144119, NM(488), SITE(86798), t144120, uint32_t(5)); }); });
for (Walk t144121(listed({Value(12.0), Value(24.0), Value(35.0)})); t144121.next();) { Value b_62670 = t144121.now();
(void)({ const Value t144122 = P15_62665; ({ const Value t144123[] = {listed({listed({listed({Value(0.0), b_62670}), listed({Value(10.0), b_62670})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62665, NM(302), SITE(86799))))))}; invoke(t144122, NM(210), SITE(86800), t144123, uint32_t(3)); }); });
}
(void)({ const Value t144124[] = {P15_62665, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144124, uint32_t(3)); });
(void)({ const Value t144125[] = {P15_62665, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1130, undefined, t144125, uint32_t(4)); });
(void)({ const Value t144126 = P15_62665; ({ const Value t144127[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144128 = P15_62665; ({ const Value t144129[] = {G.COPPER_1123}; invoke(t144128, NM(491), SITE(86801), t144129, uint32_t(1)); }); })}; invoke(t144126, NM(487), SITE(86802), t144127, uint32_t(2)); }); });
for (Walk t144130(listed({Value((-0.4)), Value(8.2)})); t144130.next();) { Value a2_62671 = t144130.now();
{
(void)({ const Value t144131 = P15_62665; ({ const Value t144132[] = {a2_62671, Value(33.0), Value(2.2), Value(5.0), G.RED5_1119}; invoke(t144131, NM(488), SITE(86803), t144132, uint32_t(5)); }); });
(void)({ const Value t144133[] = {P15_62665, a2_62671, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144133, uint32_t(7)); });
}
}
(void)({ const Value t144134[] = {P15_62665, Value(5.0), Value(63.0)}; call(G.cross2_1129, undefined, t144134, uint32_t(3)); });
return undefined;
}
// under3 41306
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63330 = c[0]; Value B14_63331 = c[1]; Value F6_63332 = c[2]; Value T6_63333 = c[3]; Value w_63334 = c[4]; Value y02_63335 = c[5]; Value y12_63336 = c[6]; Value col_63337 = c[7]; 
const Value t145725 = K2_63330; needObject(t145725); Value c2_63338 = get(t145725, NM(186), SITE(87819));
(void)({ const Value t145726 = c2_63338; invoke(t145726, NM(119), SITE(87820), nullptr, uint32_t(0)); });
(void)({ const Value t145727 = c2_63338; ({ const Value t145728[] = {({ const Value t145729 = B14_63331; ({ const Value t145730[] = {Value((-num(w_63334)))}; invoke(t145729, NM(481), SITE(87821), t145730, uint32_t(1)); }); }), ({ const Value t145731 = B14_63331; ({ const Value t145732[] = {y02_63335}; invoke(t145731, NM(485), SITE(87822), t145732, uint32_t(1)); }); })}; invoke(t145727, NM(326), SITE(87823), t145728, uint32_t(2)); }); });
(void)({ const Value t145733 = c2_63338; ({ const Value t145734[] = {({ const Value t145735 = B14_63331; ({ const Value t145736[] = {w_63334}; invoke(t145735, NM(481), SITE(87824), t145736, uint32_t(1)); }); }), ({ const Value t145737 = B14_63331; ({ const Value t145738[] = {y02_63335}; invoke(t145737, NM(485), SITE(87825), t145738, uint32_t(1)); }); })}; invoke(t145733, NM(276), SITE(87826), t145734, uint32_t(2)); }); });
(void)({ const Value t145739 = c2_63338; ({ const Value t145740[] = {({ const Value t145741 = F6_63332; ({ const Value t145742[] = {w_63334}; invoke(t145741, NM(481), SITE(87827), t145742, uint32_t(1)); }); }), ({ const Value t145743 = F6_63332; ({ const Value t145744[] = {y12_63336}; invoke(t145743, NM(485), SITE(87828), t145744, uint32_t(1)); }); })}; invoke(t145739, NM(276), SITE(87829), t145740, uint32_t(2)); }); });
(void)({ const Value t145745 = c2_63338; ({ const Value t145746[] = {({ const Value t145747 = F6_63332; ({ const Value t145748[] = {Value((-num(w_63334)))}; invoke(t145747, NM(481), SITE(87830), t145748, uint32_t(1)); }); }), ({ const Value t145749 = F6_63332; ({ const Value t145750[] = {y12_63336}; invoke(t145749, NM(485), SITE(87831), t145750, uint32_t(1)); }); })}; invoke(t145745, NM(276), SITE(87832), t145746, uint32_t(2)); }); });
(void)({ const Value t145751 = c2_63338; invoke(t145751, NM(277), SITE(87833), nullptr, uint32_t(0)); });
(void)({ const Value t145753 = ({ const Value t145752[] = {K2_63330, get(T6_63333, NM(892), SITE(87834)), col_63337}; call(G.below2_1271, undefined, t145752, uint32_t(3)); }); set(c2_63338, NM(27), t145753, SITE(87835)); t145753; });
(void)({ const Value t145754 = c2_63338; invoke(t145754, NM(204), SITE(87836), nullptr, uint32_t(0)); });
return undefined;
}
// crest3 42148
double f9788(Value a3_63758, double peak3_63739, double W9_63738, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736) { Globals& G = *now_; 
double u2_63759 = ((num(a3_63758) - peak3_63739) / W9_63738);
return ((std::fabs(u2_63759) >= 1.0) ? f9787(a3_63758, K2_63733, i_63734, P15_63736) : ({ double t146966 = f9787(a3_63758, K2_63733, i_63734, P15_63736); Jmax(t146966, (((h4_63737 * Jpow((1.0 - std::fabs(u2_63759)), 1.25)) + (((34.0 * num(({ const Value t146965[] = {get(i_63734, NM(516), SITE(88598)), Value(4.0), Value((num(a3_63758) / 38.0))}; call(G.noise_269, undefined, t146965, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63759))))) * Jmin(1.0, (std::fabs(u2_63759) * 6.0)))) - 4.0)); }));
}
// has 45307
Value w10014(const Call& c) { (void)c;   const Value k_65431 = c.fn->held_()[0];  Value R6_65437 = c[0]; 
return element(R6_65437, k_65431);
}
// species 46031
Value w10066(const Call& c) { (void)c;     Value r4_65609 = c[0]; 
return (less(r4_65609, Value(0.55), 0) ? listed({TX(499), Value(12.0), Value(22.0)}) : (less(r4_65609, Value(0.85), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// pickers 46479
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65748 = c[0]; Value q2_65749 = c[1]; Value T6_65750 = c[2]; 
Value P15_65751 = f419(K2_65748, T6_65750, undefined); Value doy_65752 = ({ const Value t152522[] = {K2_65748}; call(G.doyOf_1039, undefined, t152522, uint32_t(1)); }); bool on14_65753 = (less(doy_65752, Value(236.0), 1) && less(doy_65752, Value(300.0), 0));
{ double e_65754 = 0.0;
for (; (e_65754 < 3.0); (e_65754 = (e_65754 + 1.0))) {
{
(void)({ const Value t152524 = P15_65751; ({ const Value t152525[] = {Value((3.0 + (e_65754 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152524, NM(488), SITE(92264), t152525, uint32_t(5)); }); });
if (on14_65753) {
(void)({ const Value t152526[] = {({ Obj* t152527 = object(2); copyInto(t152527, P15_65751); t152527->put(NM(349), Value(function(w10098, "disc", 5, {P15_65751}, 2))); Value{t152527}; }), Value((3.1 + (e_65754 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1395, undefined, t152526, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152528[] = {K2_65748}; call(G.out_1386, undefined, t152528, uint32_t(1)); }))) {
return undefined;
}
if (on14_65753) {
{
for (Walk t152529(listed({Value((-3.0)), Value(0.0)})); t152529.next();) { Value a2_65760 = t152529.now();
(void)({ const Value t152530 = P15_65751; ({ const Value t152531[] = {listed({listed({listed({a2_65760, Value(0.0)}), listed({add(a2_65760, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65760, Value(1.4)), Value(0.0)}), listed({add(a2_65760, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65760, Value(0.2)), Value(1.0)}), listed({add(a2_65760, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65760, Value(0.45)), Value(2.0)}), listed({add(a2_65760, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152530, NM(210), SITE(92265), t152531, uint32_t(3)); }); });
}
(void)({ const Value t152532[] = {K2_65748, q2_65749, Value(1.4), made(SHAPE(1580), {TX(1080), TX(510), Value(1.0)})}; call(G.one4_1388, undefined, t152532, uint32_t(4)); });
(void)({ const Value t152533[] = {K2_65748, q2_65749, Value((-1.4)), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(2.0), TX(11749)}), Value(1.0)}; call(G.one4_1388, undefined, t152533, uint32_t(5)); });
(void)({ const Value t152534[] = {K2_65748, q2_65749, Value(2.6), made(SHAPE(124), {TX(1080), Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152534, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152535[] = {K2_65748, q2_65749, Value(0.0), made(SHAPE(1580), {TX(1080), TX(1393), Value(1.0)})}; call(G.one4_1388, undefined, t152535, uint32_t(4)); });
}
}
(void)({ const Value t152536 = K2_65748; ({ const Value t152537[] = {made(SHAPE(521), {TX(180), add(get(q2_65749, NM(103), SITE(92266)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11750), Value(0.0), Value(1.0), Value(true)}), get(q2_65749, NM(522), SITE(92267)), get(T6_65750, NM(1567), SITE(92268))}; invoke(t152536, NM(1604), SITE(92269), t152537, uint32_t(3)); }); });
return undefined;
}
// tram 46693
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65875 = c[0]; Value q2_65876 = c[1]; Value T6_65877 = c[2]; 
Value g_65878 = ({ const Value t152837[] = {K2_65875, Value(190.0), Value(8.5), Value((num(({ const Value t152838 = T6_65877; ({ const Value t152839[] = {Value(1.0)}; invoke(t152838, NM(61), SITE(92435), t152839, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152837, uint32_t(4)); }); Value X_65879 = ({ Value t152840 = get(q2_65876, NM(103), SITE(92436)); add(t152840, get(g_65878, NM(7), SITE(92437))); }); Value q1_65880 = ({ Value t152841 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t152841, Jmod(std::fabs(num(get(q2_65876, NM(532), SITE(92438)))), 3.0)); }); const Value t152842 = K2_65875; needObject(t152842); Value c2_65881 = get(t152842, NM(186), SITE(92439)); double n3_65882 = 3.0; Value hold4_65883 = get(g_65878, NM(370), SITE(92440));
{ double e_65888 = 0.0;
for (; (e_65888 < n3_65882); (e_65888 = (e_65888 + 1.0))) {
{
double Xm_65889 = (num(X_65879) - ((e_65888 - 1.0) * 9.6)); const Value t152846 = listOf(({ const Value t152844 = T6_65877; ({ const Value t152845[] = {Value(Xm_65889)}; invoke(t152844, NM(81), SITE(92441), t152845, uint32_t(1)); }); })); Value x_65890 = element(t152846, 0.0); Value y_65891 = element(t152846, 1.0);
if ((less(x_65890, Value((num(get(get(K2_65875, NM(488), SITE(92442)), NM(7), SITE(92443))) - 60.0)), 0) || less(x_65890, add(get(K2_65875, NM(526), SITE(92444)), Value(60.0)), 1))) {
continue;
}
Value P15_65892 = ({ Value t152848 = ({ Obj* t152847 = object(3); copyInto(t152847, T6_65877); t152847->put(NM(7), x_65890); t152847->put(NM(8), y_65891); Value{t152847}; }); f419(K2_65875, t152848, made(SHAPE(273), {hold4_65883})); }); bool front7_65893 = (e_65888 == 0.0);
(void)({ const Value t152849 = P15_65892; ({ const Value t152850[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_65893 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_65893 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_65893 ? 4.7 : 4.6)), Value(0.35)})}), q1_65880}; invoke(t152849, NM(487), SITE(92445), t152850, uint32_t(2)); }); });
(void)({ const Value t152851 = P15_65892; ({ const Value t152852[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t152851, NM(488), SITE(92446), t152852, uint32_t(6)); }); });
(void)({ const Value t152853 = P15_65892; ({ const Value t152854[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(514), {Value(1.0)})}; invoke(t152853, NM(495), SITE(92447), t152854, uint32_t(10)); }); });
if (front7_65893) {
{
(void)({ const Value t152855 = P15_65892; ({ const Value t152856[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t152855, NM(487), SITE(92448), t152856, uint32_t(2)); }); });
(void)({ const Value t152857 = P15_65892; ({ const Value t152858[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t152857, NM(133), SITE(92449), t152858, uint32_t(6)); }); });
}
}
if ((e_65888 == 1.0)) {
(void)({ const Value t152859 = P15_65892; ({ const Value t152860[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_65892, NM(190), SITE(92450)), Value(1.0)}; invoke(t152859, NM(210), SITE(92451), t152860, uint32_t(3)); }); });
}
}
} }
(void)({ c2_65881; undefined; });
const Value t152863 = listOf(({ const Value t152861 = T6_65877; ({ const Value t152862[] = {Value((num(get(q2_65876, NM(103), SITE(92452))) - 40.0))}; invoke(t152861, NM(81), SITE(92453), t152862, uint32_t(1)); }); })); Value a2_65884 = element(t152863, 0.0); Value y02_65885 = element(t152863, 1.0); const Value t152866 = listOf(({ const Value t152864 = T6_65877; ({ const Value t152865[] = {add(get(q2_65876, NM(103), SITE(92454)), Value(40.0))}; invoke(t152864, NM(81), SITE(92455), t152865, uint32_t(1)); }); })); Value b_65886 = element(t152866, 0.0); Value y12_65887 = element(t152866, 1.0);
(void)({ const Value t152867 = c2_65881; invoke(t152867, NM(119), SITE(92456), nullptr, uint32_t(0)); });
(void)({ const Value t152868 = c2_65881; ({ const Value t152869[] = {a2_65884, add(y02_65885, Value(0.5))}; invoke(t152868, NM(326), SITE(92457), t152869, uint32_t(2)); }); });
(void)({ const Value t152870 = c2_65881; ({ const Value t152871[] = {b_65886, add(y12_65887, Value(0.5))}; invoke(t152870, NM(276), SITE(92458), t152871, uint32_t(2)); }); });
(void)({ const Value t152874 = ({ const Value t152872 = T6_65877; ({ const Value t152873[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t152872, NM(204), SITE(92459), t152873, uint32_t(1)); }); }); set(c2_65881, NM(289), t152874, SITE(92460)); t152874; });
(void)({ const double t152875 = 1.0; set(c2_65881, NM(290), Value(t152875), SITE(92461)); t152875; });
(void)({ const Value t152876 = c2_65881; invoke(t152876, NM(291), SITE(92462), nullptr, uint32_t(0)); });
return undefined;
}
// function 48831
Value w10222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_66315 = c.fn->held_()[0]; const Value side8_66316 = c.fn->held_()[1];  Value z_66331 = c[0]; 
return ({ const Value t153899 = self; ({ const Value t153900[] = {X_66315, side8_66316, z_66331}; invoke(t153899, NM(729), SITE(93139), t153900, uint32_t(3)); }); });
}
// constructor 49126
Value w10272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t154392 = ({ const double t154391 = ({ const double t154390 = 0.0; set(self, NM(374), Value(t154390), SITE(93474)); t154390; }); set(self, NM(380), Value(t154391), SITE(93475)); t154391; }); set(self, NM(8), Value(t154392), SITE(93476)); t154392; });
(void)({ const Value t154393 = null; set(self, NM(81), t154393, SITE(93477)); t154393; });
return self;
}
// plot 49648
Value w10315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66770 = c[0]; 
Value keep4_66771 = ({ const Value t154746 = get(get(self, NM(1204), SITE(93719)), NM(104), SITE(93720)); Value t154745 = get(t154746, NM(2951), SITE(93717)); if (!truthy(t154745)) { t154745 = construct(global(NM(653), SITE(93721)), nullptr, uint32_t(0)); set(t154746, NM(2951), t154745, SITE(93718)); } t154745; });
Value p_66772 = ({ const Value t154747 = keep4_66771; ({ const Value t154748[] = {i_66770}; invoke(t154747, NM(75), SITE(93722), t154748, uint32_t(1)); }); });
if (({ Value t154749 = p_66772; !equal(t154749, ({ 0.0; undefined; })); })) {
return p_66772;
}
Value h4_66773 = Value(function(w10316, "h4", 1, {i_66770, self}, 2)); Value edge8_66774 = Value(function(w10317, "edge8", 1, {self}, 2));
Box* a2_66775 = box(({ const Value t154750[] = {i_66770}; call(edge8_66774, undefined, t154750, uint32_t(1)); })); Box* b_66776 = box(({ const Value t154751[] = {add(i_66770, Value(1.0))}; call(edge8_66774, undefined, t154751, uint32_t(1)); }));
double mid6_66777 = (num(({ Value t154752 = a2_66775->v; add(t154752, b_66776->v); })) / 2.0); Value r4_66778 = ({ const Value t154753 = get(self, NM(329), SITE(93723)); ({ const Value t154754[] = {Value(function(w10318, "", 1, {Value(reinterpret_cast<uint64_t>(b_66776), 0), Value(reinterpret_cast<uint64_t>(a2_66775), 0)}, 2))}; invoke(t154753, NM(208), SITE(93724), t154754, uint32_t(1)); }); });
if (truthy(r4_66778)) {
{
(void)(a2_66775->v = Value(({ Value t154755 = a2_66775->v; Jmax(num(t154755), num(add(element(r4_66778, 0.0), Value(0.3)))); })));
(void)(b_66776->v = Value(({ Value t154756 = b_66776->v; Jmin(num(t154756), (num(element(r4_66778, 1.0)) - 0.3)); })));
for (Walk t154757(get(self, NM(98), SITE(93725))); t154757.next();) { Value s2_66783 = t154757.now();
if ((({ Value t154758 = add(s2_66783, Value(5.4)); less(t154758, a2_66775->v, 1); }) && ({ double t154759 = (num(s2_66783) - 5.4); less(Value(t154759), b_66776->v, 0); }))) {
{
if (less(s2_66783, Value((num(({ Value t154760 = a2_66775->v; add(t154760, b_66776->v); })) / 2.0)), 1)) {
(void)(b_66776->v = Value(({ Value t154761 = b_66776->v; Jmin(num(t154761), (num(s2_66783) - 5.4)); })));
} else {
(void)(a2_66775->v = Value(({ Value t154762 = a2_66775->v; Jmax(num(t154762), num(add(s2_66783, Value(5.4)))); })));
}
}
}
}
for (Walk t154763(get(self, NM(1291), SITE(93726))); t154763.next();) { Value q2_66784 = t154763.now();
if ((({ Value t154764 = b_66776->v; less(t154764, element(q2_66784, 0.0), 1); }) && ({ Value t154765 = a2_66775->v; less(t154765, element(q2_66784, 1.0), 0); }))) {
(void)(b_66776->v = a2_66775->v);
}
}
}
}
if ((!truthy(r4_66778) || (({ Value t154766 = b_66776->v; (num(t154766) - num(a2_66775->v)); }) < 3.0))) {
(void)(p_66772 = null);
} else {
{
Value K2_66785 = get(self, NM(1204), SITE(93727)); const Value t154767 = K2_66785; needObject(t154767); Value world_66786 = get(t154767, NM(515), SITE(93728)); Value type_66787 = get(({ const Value t154768 = world_66786; ({ const Value t154769[] = {Value(mid6_66777), Value(12.0)}; invoke(t154768, NM(81), SITE(93729), t154769, uint32_t(2)); }); }), NM(623), SITE(93730)); Value L5_66788 = get(self, NM(256), SITE(93731)); double big4_66789 = (truthy(({ const Value t154770 = G.CITY3_1574; ({ const Value t154771[] = {type_66787}; invoke(t154770, NM(84), SITE(93732), t154771, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_66790 = ({ const Value t154772[] = {Value(0.0)}; call(h4_66773, undefined, t154772, uint32_t(1)); }); Value kind3_66791 = (less(u_66790, Value((num(get(L5_66788, NM(1109), SITE(93735))) * big4_66789)), 0) ? TX(11806) : (less(u_66790, ({ double t154773 = (num(get(L5_66788, NM(1109), SITE(93733))) * big4_66789); add(Value(t154773), get(L5_66788, NM(835), SITE(93734))); }), 0) ? TX(11807) : TX(11808))); Value l_66792 = Value(array()); double W9_66793 = ({ Value t154774 = b_66776->v; (num(t154774) - num(a2_66775->v)); });
(void)(p_66772 = made(SHAPE(1609), {i_66770, a2_66775->v, b_66776->v, kind3_66791, l_66792, (less(({ const Value t154777[] = {Value(2.0)}; call(h4_66773, undefined, t154777, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t154776 = a2_66775->v; add(t154776, Value(((0.25 + (0.5 * num(({ const Value t154775[] = {Value(3.0)}; call(h4_66773, undefined, t154775, uint32_t(1)); })))) * W9_66793))); }) : null)}));
{ Value X_66801 = add(a2_66775->v, Value(0.9)); double n3_66802 = 0.0;
for (; ({ Value t154781 = X_66801; less(t154781, Value((num(b_66776->v) - 0.8)), 0); }); (void)(X_66801 = ({ Value t154779 = X_66801; add(t154779, Value((1.1 + (1.5 * num(({ const Value t154778[] = {Value(4.0), Value(n3_66802)}; call(h4_66773, undefined, t154778, uint32_t(2)); })))))); })), (n3_66802 = (n3_66802 + 1.0))) {
if ((({ Value t154783 = ({ const Value t154782[] = {Value(5.0), Value(n3_66802)}; call(h4_66773, undefined, t154782, uint32_t(2)); }); less(t154783, Value((equal(kind3_66791, TX(11808)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t154785 = get(p_66772, NM(1933), SITE(93736)); !truthy(t154785) ? t154785 : Value((std::fabs(({ Value t154784 = X_66801; (num(t154784) - num(get(p_66772, NM(1933), SITE(93737)))); })) < 1.5)); })))) {
(void)({ Value t154791 = (less(({ const Value t154786[] = {Value(6.0), Value(n3_66802)}; call(h4_66773, undefined, t154786, uint32_t(2)); }), Value(0.24), 0) ? TX(11809) : TX(24)); Value t154792 = X_66801; double t154793 = ({ double t154788 = (G.WALK_1567 + 0.9); (t154788 + (0.9 * num(({ const Value t154787[] = {Value(7.0), Value(n3_66802)}; call(h4_66773, undefined, t154787, uint32_t(2)); })))); }); double t154794 = (0.34 + (0.34 * num(({ const Value t154789[] = {Value(8.0), Value(n3_66802)}; call(h4_66773, undefined, t154789, uint32_t(2)); })))); f10319(t154791, t154792, t154793, t154794, (0.45 + (0.4 * num(({ const Value t154790[] = {Value(9.0), Value(n3_66802)}; call(h4_66773, undefined, t154790, uint32_t(2)); })))), undefined, l_66792, h4_66773); });
}
} }
if (equal(kind3_66791, TX(11806))) {
{
if (truthy(({ const Value t154796 = get(L5_66788, NM(2952), SITE(93738)); !truthy(t154796) ? t154796 : Value(less(({ const Value t154795[] = {Value(10.0)}; call(h4_66773, undefined, t154795, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t154797((truthy(get(p_66772, NM(1933), SITE(93741))) ? listed({listed({add(a2_66775->v, Value(0.3)), Value((num(get(p_66772, NM(1933), SITE(93739))) - 0.9))}), listed({add(get(p_66772, NM(1933), SITE(93740)), Value(0.9)), Value((num(b_66776->v) - 0.3))})}) : listed({listed({add(a2_66775->v, Value(0.3)), Value((num(b_66776->v) - 0.3))})}))); t154797.next();) { const Value t154798 = listOf(t154797.now()); Value x_66803 = element(t154798, 0.0); Value y_66804 = element(t154798, 1.0);
if (((num(y_66804) - num(x_66803)) > 1.0)) {
(void)({ double t154800 = (G.STRIP_1568 + 0.1); double t154801 = (num(y_66804) - num(x_66803)); f10319(TX(1192), x_66803, t154800, t154801, (0.46 + (0.24 * num(({ const Value t154799[] = {Value(11.0)}; call(h4_66773, undefined, t154799, uint32_t(1)); })))), Value(0.7), l_66792, h4_66773); });
}
}
}
}
{ double n3_66805 = 0.0;
for (; (n3_66805 < 4.0); (n3_66805 = (n3_66805 + 1.0))) {
{
bool tree6_66806 = less(({ const Value t154803[] = {Value(12.0), Value(n3_66805)}; call(h4_66773, undefined, t154803, uint32_t(2)); }), Value(0.4), 0); double d_66807 = (10.0 + (7.0 * num(({ const Value t154804[] = {Value(13.0), Value(n3_66805)}; call(h4_66773, undefined, t154804, uint32_t(2)); }))));
(void)({ Value t154812 = (tree6_66806 ? TX(11805) : (less(({ const Value t154805[] = {Value(12.0), Value(n3_66805)}; call(h4_66773, undefined, t154805, uint32_t(2)); }), Value(0.8), 1) ? TX(11809) : TX(24))); Value t154813 = ({ Value t154808 = a2_66775->v; add(t154808, Value(((W9_66793 * ({ double t154807 = (n3_66805 + 0.2); (t154807 + (0.6 * num(({ const Value t154806[] = {Value(14.0), Value(n3_66805)}; call(h4_66773, undefined, t154806, uint32_t(2)); })))); })) / 4.0))); }); double t154814 = (tree6_66806 ? (0.9 + (0.5 * num(({ const Value t154809[] = {Value(15.0), Value(n3_66805)}; call(h4_66773, undefined, t154809, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t154810[] = {Value(15.0), Value(n3_66805)}; call(h4_66773, undefined, t154810, uint32_t(2)); }))))); f10319(t154812, t154813, d_66807, t154814, (tree6_66806 ? 2.4 : (0.5 + (0.5 * num(({ const Value t154811[] = {Value(16.0), Value(n3_66805)}; call(h4_66773, undefined, t154811, uint32_t(2)); }))))), undefined, l_66792, h4_66773); });
}
} }
}
}
if (equal(kind3_66791, TX(11807))) {
{ double n3_66808 = 0.0; double d_66809 = (G.STRIP_1568 + 1.0);
for (; (d_66809 < 18.0); (void)(d_66809 = ({ double t154816 = d_66809; (t154816 + (1.5 + (0.5 * num(({ const Value t154815[] = {Value(17.0), Value(n3_66808)}; call(h4_66773, undefined, t154815, uint32_t(2)); }))))); })), (n3_66808 = (n3_66808 + 1.0))) {
{ Value X_66810 = ({ Value t154823 = add(a2_66775->v, Value(0.9)); add(t154823, Value((1.1 * num(({ const Value t154822[] = {Value(18.0), Value(n3_66808)}; call(h4_66773, undefined, t154822, uint32_t(2)); }))))); }); double j_66811 = 0.0;
for (; ({ Value t154824 = X_66810; less(t154824, Value((num(b_66776->v) - 0.8)), 0); }); (void)(X_66810 = ({ Value t154820 = X_66810; add(t154820, Value((1.5 + (1.5 * num(({ const Value t154818[] = {Value(19.0), Value(({ double t154819 = (n3_66808 * 16.0); (t154819 + j_66811); }))}; call(h4_66773, undefined, t154818, uint32_t(2)); })))))); })), (j_66811 = (j_66811 + 1.0))) {
{
Value q2_66812 = ({ const Value t154825[] = {Value(20.0), Value(({ double t154826 = (n3_66808 * 16.0); (t154826 + j_66811); }))}; call(h4_66773, undefined, t154825, uint32_t(2)); });
if (truthy(({ const bool t154829 = less(q2_66812, Value(0.24), 0); t154829 ? Value(t154829) : ({ const Value t154828 = get(p_66772, NM(1933), SITE(93742)); !truthy(t154828) ? t154828 : Value((std::fabs(({ Value t154827 = X_66810; (num(t154827) - num(get(p_66772, NM(1933), SITE(93743)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t154838 = (less(q2_66812, Value(0.78), 1) ? TX(11809) : (truthy(({ const Value t154830 = get(L5_66788, NM(2953), SITE(93744)); !truthy(t154830) ? t154830 : Value(less(q2_66812, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t154839 = X_66810; double t154840 = ({ double t154833 = d_66809; (t154833 + (0.7 * num(({ const Value t154831[] = {Value(21.0), Value(({ double t154832 = (n3_66808 * 16.0); (t154832 + j_66811); }))}; call(h4_66773, undefined, t154831, uint32_t(2)); })))); }); double t154841 = (0.36 + (0.5 * Jpow(num(({ const Value t154834[] = {Value(22.0), Value(({ double t154835 = (n3_66808 * 16.0); (t154835 + j_66811); }))}; call(h4_66773, undefined, t154834, uint32_t(2)); })), 1.5))); f10319(t154838, t154839, t154840, t154841, (0.4 + (0.7 * num(({ const Value t154836[] = {Value(23.0), Value(({ double t154837 = (n3_66808 * 16.0); (t154837 + j_66811); }))}; call(h4_66773, undefined, t154836, uint32_t(2)); })))), undefined, l_66792, h4_66773); });
}
} }
} }
}
if (equal(kind3_66791, TX(11808))) {
{
double n3_66813 = Jmax(1.0, Jround((W9_66793 / 5.0)));
{ double j_66814 = 0.0;
for (; (j_66814 < n3_66813); (j_66814 = (j_66814 + 1.0))) {
{
Value X_66815 = ({ Value t154845 = a2_66775->v; add(t154845, Value(((W9_66793 * ({ double t154844 = (j_66814 + 0.5); (t154844 + (0.3 * (num(({ const Value t154843[] = {Value(24.0), Value(j_66814)}; call(h4_66773, undefined, t154843, uint32_t(2)); })) - 0.5))); })) / n3_66813))); }); double d_66816 = (9.0 + (5.5 * num(({ const Value t154846[] = {Value(25.0), Value(j_66814)}; call(h4_66773, undefined, t154846, uint32_t(2)); })))); Value q2_66817 = ({ const Value t154847[] = {Value(26.0), Value(j_66814)}; call(h4_66773, undefined, t154847, uint32_t(2)); });
if (less(q2_66817, Value(0.42), 0)) {
{
(void)f10319(TX(178), Value((num(X_66815) - 0.9)), d_66816, 1.8, 0.5, Value(0.8), l_66792, h4_66773);
(void)({ Value t154848 = (less(q2_66817, Value(0.2), 0) ? TX(11809) : TX(24)); f10319(t154848, Value((num(X_66815) - 0.4)), (d_66816 + 0.35), 0.46, 1.0, undefined, l_66792, h4_66773); });
(void)f10319(TX(24), add(X_66815, Value(0.42)), (d_66816 + 0.42), 0.42, 0.95, undefined, l_66792, h4_66773);
}
} else {
if (less(q2_66817, Value(0.72), 0)) {
{
(void)f10319(TX(2765), Value((num(X_66815) - 0.75)), (d_66816 + 2.0), 1.5, 0.06, Value(1.5), l_66792, h4_66773);
(void)f10319(TX(11805), X_66815, (d_66816 + 2.75), (0.9 + (0.4 * num(({ const Value t154849[] = {Value(27.0), Value(j_66814)}; call(h4_66773, undefined, t154849, uint32_t(2)); })))), 2.4, undefined, l_66792, h4_66773);
}
} else {
(void)f10319(TX(2021), Value((num(X_66815) - 0.9)), d_66816, 1.8, 0.46, Value(0.5), l_66792, h4_66773);
}
}
}
} }
}
}
if (less(({ const Value t154850[] = {Value(28.0)}; call(h4_66773, undefined, t154850, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_66818 = (G.STRIP_1568 + 0.9); double n3_66819 = 0.0;
for (; (d_66818 < 18.0); (void)(d_66818 = (d_66818 + 3.4)), (n3_66819 = (n3_66819 + 1.0))) {
{
(void)({ Value t154854 = (truthy(({ const Value t154853 = get(L5_66788, NM(2952), SITE(93745)); !truthy(t154853) ? t154853 : Value(less(({ const Value t154852[] = {Value(29.0)}; call(h4_66773, undefined, t154852, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1192) : TX(1535)); double t154855 = (num(a2_66775->v) - 0.05); f10319(t154854, Value(t154855), d_66818, 0.5, 0.8, Value(3.42), l_66792, h4_66773); });
Value o_66820 = ({ const Value t154856 = l_66792; ({ const Value t154857[] = {Value((-1.0))}; invoke(t154856, NM(81), SITE(93746), t154857, uint32_t(1)); }); });
(void)({ const double t154858 = n3_66819; set(o_66820, NM(563), Value(t154858), SITE(93747)); t154858; });
(void)({ const bool t154859 = ((d_66818 + 3.4) >= 18.0); set(o_66820, NM(1294), Value(t154859), SITE(93748)); t154859; });
}
} }
}
(void)({ const Value t154860 = l_66792; ({ const Value t154861[] = {Value(function(w10320, "", 2, {}, 2))}; invoke(t154860, NM(78), SITE(93749), t154861, uint32_t(1)); }); });
}
}
if (less(get(keep4_66771, NM(111), SITE(93750)), Value(90.0), 1)) {
(void)({ const Value t154862 = keep4_66771; invoke(t154862, NM(478), SITE(93751), nullptr, uint32_t(0)); });
}
(void)({ const Value t154863 = keep4_66771; ({ const Value t154864[] = {i_66770, p_66772}; invoke(t154863, NM(76), SITE(93752), t154864, uint32_t(2)); }); });
return p_66772;
}
// mown 50248
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value id_67118 = c[0]; Value c2_67119 = c[1]; Value doy_67120 = c[2]; Value die2_67121 = c[3]; Value die22_67122 = c[4]; 
Value l_67123 = element(G.CUTS_1607, id_67118);
if ((!truthy(l_67123) || less(die22_67122, Value(0.75), 1))) {
return c2_67119;
}
Value grass4_67124 = ({ const Value t155310[] = {Value(({ Value t155312 = element(c2_67119, 1.0); (num(t155312) - ({ Value t155311 = element(c2_67119, 0.0); Jmax(num(t155311), num(element(c2_67119, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t155310, uint32_t(3)); });
if (!truthy(grass4_67124)) {
return c2_67119;
}
double age2_67125 = 99.0;
for (Walk t155313(l_67123); t155313.next();) { Value d_67127 = t155313.now();
{
double a2_67128 = ({ double t155314 = (num(doy_67120) - num(d_67127)); (t155314 - (28.0 * (num(die2_67121) - 0.5))); });
if ((a2_67128 >= 0.0)) {
(void)(age2_67125 = Jmin(age2_67125, a2_67128));
}
}
}
double k_67126 = ({ double t155316 = (0.82 * num(grass4_67124)); (t155316 * (1.0 - num(({ const Value t155315[] = {Value(age2_67125), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t155315, uint32_t(3)); })))); });
return ((k_67126 > 0.01) ? listed({Value((num(element(c2_67119, 0.0)) * (1.0 + (0.52 * k_67126)))), Value((num(element(c2_67119, 1.0)) * (1.0 + (0.27 * k_67126)))), Value(({ double t155318 = (num(element(c2_67119, 2.0)) * (1.0 + (0.72 * k_67126))); Jmin(t155318, ({ Value t155317 = element(c2_67119, 2.0); Jmax(num(t155317), ((0.6 * num(element(c2_67119, 1.0))) * (1.0 + (0.27 * k_67126)))); })); }))}) : c2_67119);
}
// secs 50273
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value m3_67131 = c[0]; Value a2_67132 = c[1]; Value top3_67133 = c[2]; Value fast_67134 = c[3]; 
return Value(({ double t155322 = ((2.19 * num(m3_67131)) / num(top3_67133)); double t155323 = std::sqrt(((7.52 * num(m3_67131)) / num(a2_67132))); double t155324 = Jcbrt((({ double t155319 = (52.5 * num(m3_67131)); (t155319 / G.G3_1609); }) / num(fast_67134))); Jmax(Jmax(Jmax(Jmax(0.3, t155322), t155323), t155324), std::sqrt(std::sqrt(({ double t155321 = (({ double t155320 = (840.0 * num(m3_67131)); (t155320 / G.G3_1609); }) / num(fast_67134)); (t155321 / G.SOFT2_1614); })))); }));
}
// wait 51485
Value w10455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67329 = c[0]; 
return Value(({ Value t155686 = get(q2_67329, NM(1674), SITE(94275)); (num(t155686) - ({ double t155685 = (num(({ const Value t155683 = get(q2_67329, NM(2684), SITE(94276)); truthy(t155683) ? t155683 : get(q2_67329, NM(1674), SITE(94277)); })) * 0.9); (t155685 * std::log((1.0 - (0.97 * num(({ const Value t155684 = self; invoke(t155684, NM(1391), SITE(94278), nullptr, uint32_t(0)); })))))); })); }));
}
// cop 51884
Value w10482(const Call& c) { (void)c;     Value T6_67433 = c[0]; Value t155998 = c[1]; if (t155998.undef()) t155998 = get(get(T6_67433, NM(2983), SITE(94630)), NM(256), SITE(94631)); Value look7_67434 = t155998; 
return made(SHAPE(1625), {element(element(get(get(T6_67433, NM(2983), SITE(94632)), NM(1516), SITE(94633)), 0.0), 0.0), look7_67434, get(get(T6_67433, NM(2983), SITE(94634)), NM(98), SITE(94635)), Value(true), ({ const Value t155999 = element(made(SHAPE(1626), {TX(11829), TX(11830), TX(726), TX(11831), TX(11831), TX(11832), TX(11831), TX(11832), TX(11833), TX(726), TX(11834), TX(11832)}), look7_67434); truthy(t155999) ? t155999 : TX(11835); })});
}
// function 52224
Value w10524(const Call& c) { (void)c;     Value q2_67628 = c[0]; 
return Value(!truthy(get(q2_67628, NM(838), SITE(95232))));
}
// function 53486
Value w10655(const Call& c) { (void)c;   const Value o_68260 = c.fn->held_()[0];  Value q2_68267 = c[0]; 
return Value((((!equal(q2_68267, o_68260) && ({ Value t158078 = get(q2_68267, NM(370), SITE(96728)); equal(t158078, get(o_68260, NM(370), SITE(96729))); })) && !truthy(get(q2_68267, NM(757), SITE(96730)))) && ({ double t158081 = std::fabs(({ Value t158079 = get(q2_68267, NM(103), SITE(96731)); (num(t158079) - num(get(o_68260, NM(103), SITE(96732)))); })); (t158081 < ((num(({ Value t158080 = get(q2_68267, NM(85), SITE(96733)); add(t158080, get(o_68260, NM(85), SITE(96734))); })) / 2.0) + 3.0)); })));
}
// function 53486
Value w10656(const Call& c) { (void)c;   const Value o_68260 = c.fn->held_()[0];  Value a2_68268 = c[0]; Value b_68269 = c[1]; 
return Value(({ double t158084 = std::fabs(({ Value t158082 = get(a2_68268, NM(103), SITE(96735)); (num(t158082) - num(get(o_68260, NM(103), SITE(96736)))); })); (t158084 - std::fabs(({ Value t158083 = get(b_68269, NM(103), SITE(96737)); (num(t158083) - num(get(o_68260, NM(103), SITE(96738)))); }))); }));
}
// place 53962
Value w10698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68497 = c[0]; 
return Value(({ double t158658 = ({ Value t158657 = ({ const Value t158655 = get(get(self, NM(807), SITE(97301)), NM(4), SITE(97302)); ({ const Value t158656[] = {get(o_68497, NM(103), SITE(97303)), get(o_68497, NM(81), SITE(97304)), get(o_68497, NM(370), SITE(97305))}; invoke(t158655, NM(522), SITE(97306), t158656, uint32_t(3)); }); }); (num(t158657) - G.OURS_289); }); (t158658 / G.LANE_288); }));
}
// way 54239
Value w10718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68655 = c[0]; Value t_68656 = c[1]; Value me_68657 = c[2]; Value W9_68658 = c[3]; Value t159125 = c[4]; if (t159125.undef()) t159125 = Value(false); Value ask2_68659 = t159125; 
Value S44_68660 = get(self, NM(863), SITE(97786));
(void)({ const Value t159126 = (less(get(o_68655, NM(370), SITE(97787)), Value(0.0), 1) ? o_68655 : null); set(S44_68660, NM(382), t159126, SITE(97788)); t159126; });
(void)({ const Value t159129 = ({ const Value t159127 = self; ({ const Value t159128[] = {o_68655}; invoke(t159127, NM(3063), SITE(97789), t159128, uint32_t(1)); }); }); set(S44_68660, NM(459), t159129, SITE(97790)); t159129; });
Value r4_68661 = ({ const Value t159130 = self; ({ const Value t159131[] = {o_68655, t_68656, me_68657, W9_68658, ask2_68659}; invoke(t159130, NM(3064), SITE(97791), t159131, uint32_t(5)); }); });
(void)({ const Value t159132 = null; set(S44_68660, NM(382), t159132, SITE(97792)); t159132; });
(void)({ const bool t159133 = false; set(S44_68660, NM(459), Value(t159133), SITE(97793)); t159133; });
return r4_68661;
}
// jump 54263
Value w10722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68677 = c[0]; Value v_68678 = c[1]; Value N8_68679 = c[2]; Value t_68680 = c[3]; Value me_68681 = c[4]; Value rel_68682 = c[5]; 
Value T6_68683 = get(self, NM(807), SITE(97814));
if (({ Value t159165 = get(o_68677, NM(3061), SITE(97815)); less(t159165, get(T6_68683, NM(507), SITE(97816)), 1); })) {
return undefined;
}
Value soon2_68684 = ({ const Value t159166 = self; invoke(t159166, NM(1322), SITE(97817), nullptr, uint32_t(0)); }); Value nerve_68685 = ({ Value t159170 = ({ Value t159169 = ({ const Value t159167 = self; ({ const Value t159168[] = {o_68677}; invoke(t159167, NM(3059), SITE(97818), t159168, uint32_t(1)); }); }); add(t159169, Value((less(get(o_68677, NM(85), SITE(97819)), Value(7.0), 1) ? G.SOONER_1815 : 0.0))); }); add(t159170, Value((1.9 * num(soon2_68684)))); }); double g_68686 = Jmax(0.0, ({ double t159173 = ({ Value t159171 = get(o_68677, NM(103), SITE(97820)); (num(t159171) - num(get(T6_68683, NM(103), SITE(97821)))); }); (t159173 - (num(({ Value t159172 = get(o_68677, NM(85), SITE(97822)); add(t159172, get(T6_68683, NM(85), SITE(97823))); })) / 2.0)); })); double W9_68687 = Jmin(9.0, num(add(add(t_68680, Value((num(add(({ Value t159174 = get(o_68677, NM(85), SITE(97824)); add(t159174, get(T6_68683, NM(85), SITE(97825))); }), Value(6.0))) / Jmax(2.0, num(rel_68682))))), Value(1.0)))); double lazy_68688 = ((equal(N8_68679, Value(1.0)) && !truthy(({ const Value t159175 = self; ({ const Value t159176[] = {({ Value t159177 = get(T6_68683, NM(103), SITE(97826)); add(t159177, Value((num(v_68678) * 1.5))); })}; invoke(t159175, NM(211), SITE(97827), t159176, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_68682, Value(5.0), 0) && less(t_68680, add(Value(0.8), nerve_68685), 0)) && ({ Value t159178 = get(o_68677, NM(1005), SITE(97828)); equal(t159178, ({ 0.0; undefined; })); }))) {
(void)({ const bool t159180 = less(({ const Value t159179 = T6_68683; invoke(t159179, NM(1391), SITE(97829), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_68677, NM(1005), Value(t159180), SITE(97830)); t159180; });
}
if (truthy(({ const Value t159187 = ({ const Value t159182 = ({ const bool t159181 = less(rel_68682, Value(5.0), 0); !t159181 ? Value(t159181) : get(o_68677, NM(1005), SITE(97831)); }); !truthy(t159182) ? t159182 : Value(less(t_68680, add(Value(0.8), nerve_68685), 0)); }); !truthy(t159187) ? t159187 : Value(less(get(({ const Value t159183 = T6_68683; ({ const Value t159184[] = {o_68677, get(o_68677, NM(81), SITE(97832)), ({ const Value t159186 = self; Value t159185 = get(t159186, NM(61), SITE(97833)); if (!truthy(t159185)) { t159185 = Value(object()); set(t159186, NM(61), t159185, SITE(97834)); } t159185; })}; invoke(t159183, NM(256), SITE(97835), t159184, uint32_t(3)); }); }), NM(149), SITE(97836)), Value(26.0), 1)); }))) {
{
(void)({ const Value t159188 = add(get(T6_68683, NM(507), SITE(97837)), Value(2.4)); set(o_68677, NM(3061), t159188, SITE(97838)); t159188; });
(void)({ const double t159189 = 2.4; set(o_68677, NM(3041), Value(t159189), SITE(97839)); t159189; });
({ const Value t159190 = get(self, NM(1973), SITE(97840)); const Value t159192 = get(t159190, NM(3041), SITE(97841)); const double t159193 = (num(t159192) + 1.0); set(t159190, NM(3041), Value(t159193), SITE(97842)); t159193; });
(void)({ const Value t159194 = self; ({ const Value t159195[] = {o_68677, Value(G.DOUBLE_1711), TX(11853)}; invoke(t159194, NM(2356), SITE(97843), t159195, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_68684, Value(0.0), 1) && less(rel_68682, Value(7.0), 0)) && less(t_68680, add(Value(2.6), nerve_68685), 0)) && less(({ const Value t159196 = get(o_68677, NM(3066), SITE(97844)); truthy(t159196) ? t159196 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_68677, NM(152), SITE(97845)), TX(2166))) && !truthy(get(o_68677, NM(850), SITE(97846)))) && ({ Value t159201 = get(({ const Value t159197 = T6_68683; ({ const Value t159198[] = {o_68677, get(o_68677, NM(81), SITE(97847)), ({ const Value t159200 = self; Value t159199 = get(t159200, NM(61), SITE(97848)); if (!truthy(t159199)) { t159199 = Value(object()); set(t159200, NM(61), t159199, SITE(97849)); } t159199; })}; invoke(t159197, NM(256), SITE(97850), t159198, uint32_t(3)); }); }), NM(149), SITE(97851)); less(t159201, add(Value(22.0), get(o_68677, NM(296), SITE(97852))), 1); }))) {
{
(void)({ const Value t159202 = add(get(T6_68683, NM(507), SITE(97853)), Value(3.0)); set(o_68677, NM(3061), t159202, SITE(97854)); t159202; });
(void)({ const double t159203 = 2.6; set(o_68677, NM(3041), Value(t159203), SITE(97855)); t159203; });
(void)({ const bool t159204 = true; set(o_68677, NM(3067), Value(t159204), SITE(97856)); t159204; });
(void)({ const Value t159206 = add(({ const Value t159205 = get(o_68677, NM(3066), SITE(97857)); truthy(t159205) ? t159205 : Value(0.0); }), Value(1.0)); set(o_68677, NM(3066), t159206, SITE(97858)); t159206; });
return undefined;
}
}
(void)({ const Value t159207 = soon2_68684; set(get(self, NM(863), SITE(97859)), NM(1005), t159207, SITE(97860)); t159207; });
Value r4_68689 = ({ const Value t159208 = self; ({ const Value t159209[] = {o_68677, t_68680, me_68681, Value(W9_68687)}; invoke(t159208, NM(762), SITE(97861), t159209, uint32_t(4)); }); });
(void)({ const double t159210 = 0.0; set(get(self, NM(863), SITE(97862)), NM(1005), Value(t159210), SITE(97863)); t159210; });
if (truthy(r4_68689)) {
{
if (((({ Value t159211 = get(r4_68689, NM(3038), SITE(97864)); less(t159211, add(nerve_68685, Value(lazy_68688)), 1); }) && (g_68686 > 1.6)) || less(get(r4_68689, NM(859), SITE(97865)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t159212 = add(get(T6_68683, NM(507), SITE(97866)), Value(1.6)); set(o_68677, NM(3061), t159212, SITE(97867)); t159212; });
Value why_68690 = (truthy(get(r4_68689, NM(442), SITE(97873))) ? TX(11856) : (truthy(get(r4_68689, NM(3039), SITE(97872))) ? TX(3051) : (truthy(({ const Value t159213[] = {get(r4_68689, NM(522), SITE(97868)), ({ const Value t159214 = get(T6_68683, NM(4), SITE(97869)); ({ const Value t159215[] = {get(o_68677, NM(103), SITE(97870))}; invoke(t159214, NM(661), SITE(97871), t159215, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159213, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159216 = self; ({ const Value t159217[] = {o_68677, r4_68689, t_68680, why_68690, ((less(get(r4_68689, NM(3038), SITE(97875)), Value(0.7), 1) && less(soon2_68684, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_68690, TX(1408)) ? (less(({ const Value t159218 = T6_68683; invoke(t159218, NM(1391), SITE(97874), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1709 : G.DOUBLE_1711) : G.LONG3_1710)))}; invoke(t159216, NM(3062), SITE(97876), t159217, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_68680, add(Value(1.35), ({ const Value t159219 = self; ({ const Value t159220[] = {o_68677}; invoke(t159219, NM(3059), SITE(97877), t159220, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t159221 = add(get(T6_68683, NM(507), SITE(97878)), Value(2.4)); set(o_68677, NM(3061), t159221, SITE(97879)); t159221; });
if (((((!truthy(get(T6_68683, NM(1149), SITE(97880))) && less(rel_68682, Value(5.0), 1)) && (std::fabs(({ Value t159224 = get(o_68677, NM(81), SITE(97881)); (num(t159224) - num(({ const Value t159222 = self; ({ const Value t159223[] = {get(self, NM(753), SITE(97882))}; invoke(t159222, NM(8), SITE(97883), t159223, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_68677, NM(81), SITE(97884)), Value(0.5), 0)) && less(get(T6_68683, NM(143), SITE(97885)), Value(0.6), 0))) {
return ({ const Value t159225 = self; ({ const Value t159226[] = {o_68677, rel_68682, Value(g_68686)}; invoke(t159225, NM(1500), SITE(97886), t159226, uint32_t(3)); }); });
}
(void)({ const double t159227 = 2.6; set(o_68677, NM(3041), Value(t159227), SITE(97887)); t159227; });
({ const Value t159228 = get(self, NM(1973), SITE(97888)); const Value t159230 = get(t159228, NM(3041), SITE(97889)); const double t159231 = (num(t159230) + 1.0); set(t159228, NM(3041), Value(t159231), SITE(97890)); t159231; });
(void)({ const Value t159232 = self; ({ const Value t159233[] = {o_68677, Value(G.LONG3_1710), TX(11853)}; invoke(t159232, NM(2356), SITE(97891), t159233, uint32_t(3)); }); });
return undefined;
}
// clear 54728
Value w10751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68870 = c[0]; Value at19_68871 = c[1]; Value g_68872 = c[2]; 
Value need3_68873 = ({ const Value t159867 = self; ({ const Value t159868[] = {o_68870}; invoke(t159867, NM(1328), SITE(98566), t159868, uint32_t(1)); }); });
if ((less(at19_68871, Value((num(need3_68873) - 0.03)), 3) || ({ Value t159871 = ({ double t159870 = (num(at19_68871) * G.LANE4_1825); add(Value(t159870), ({ const Value t159869[] = {o_68870}; call(G.halfOf_1802, undefined, t159869, uint32_t(1)); })); }); less(t159871, get(self, NM(526), SITE(98567)), 0); }))) {
return Value(true);
}
Value to2_68874 = (equal(get(o_68870, NM(3009), SITE(98570)), Value(2.0)) ? get(o_68870, NM(1145), SITE(98568)) : get(o_68870, NM(3010), SITE(98569)));
if (((equal(to2_68874, ({ 0.0; undefined; })) || less(at19_68871, Value((num(get(o_68870, NM(81), SITE(98571))) - 0.01)), 0)) || !less(to2_68874, Value((num(need3_68873) - 0.03)), 3))) {
return Value(false);
}
double miss_68875 = (num(need3_68873) - num(get(o_68870, NM(81), SITE(98572)))); double u_68876 = ({ Value t159872 = get(o_68870, NM(296), SITE(98573)); (num(t159872) - num(get(get(self, NM(807), SITE(98574)), NM(296), SITE(98575)))); });
return Value(((miss_68875 <= 0.0) || (less(g_68872, Value(0.0), 1) && (less(get(o_68870, NM(296), SITE(98578)), Value(4.0), 0) ? ({ double t159875 = (num(g_68872) - 0.3); less(Value(t159875), ({ const Value t159873 = self; ({ const Value t159874[] = {o_68870, Value(miss_68875)}; invoke(t159873, NM(563), SITE(98576), t159874, uint32_t(2)); }); }), 1); }) : ({ double t159878 = (num(g_68872) / Jmax(0.5, u_68876)); less(Value(t159878), ({ const Value t159876 = self; ({ const Value t159877[] = {o_68870, Value(miss_68875)}; invoke(t159876, NM(2758), SITE(98577), t159877, uint32_t(2)); }); }), 1); })))));
}
// squeeze 57538
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value t_70249 = c[0]; 
double u_70250 = (0.5 + (0.5 * num(({ const Value t163586[] = {Value((num(t_70249) * 2.6))}; call(G.sin4_1932, undefined, t163586, uint32_t(1)); }))));
return made(SHAPE(1726), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_70250))), Value((-0.26))}), Value((0.08 * num(({ const Value t163587[] = {Value((num(t_70249) * 5.0))}; call(G.sin4_1932, undefined, t163587, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163588[] = {Value((num(t_70249) * 2.6))}; call(G.sin4_1932, undefined, t163588, uint32_t(1)); }))))});
}
// wai 57587
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value t_70284 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t163639[] = {t_70284, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163639, uint32_t(4)); })))), Value((0.1 * num(({ const Value t163640[] = {t_70284, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1943, undefined, t163640, uint32_t(4)); }))))});
}
// warrior 57600
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value t_70295 = c[0]; 
return made(SHAPE(1738), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t163654[] = {t_70295}; call(G.sin4_1932, undefined, t163654, uint32_t(1)); }))))});
}
// swat 57618
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value t_70306 = c[0]; 
return made(SHAPE(1710), {listed({Value((0.3 + (0.16 * num(({ const Value t163674[] = {Value((num(t_70306) * 11.0))}; call(G.sin4_1932, undefined, t163674, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t163675[] = {Value((num(t_70306) * 9.0))}; call(G.cos3_1933, undefined, t163675, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t163676[] = {Value((num(t_70306) * 8.0))}; call(G.sin4_1932, undefined, t163676, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t163677[] = {Value((num(t_70306) * 4.0))}; call(G.sin4_1932, undefined, t163677, uint32_t(1)); })))), Value((0.05 * num(({ const Value t163678[] = {Value((num(t_70306) * 6.0))}; call(G.sin4_1932, undefined, t163678, uint32_t(1)); }))))});
}
// locked 61761
Value w11195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1093), SITE(102375)), NM(1135), SITE(102376))) ? ({ const Value t164273 = ({ const Value t164272 = get(self, NM(1093), SITE(102372)); invoke(t164272, NM(292), SITE(102373), nullptr, uint32_t(0)); }); ({ const Value t164274[] = {Value(function(w11196, "", 1, {}, 2))}; invoke(t164273, NM(70), SITE(102374), t164274, uint32_t(1)); }); }) : Value(array()));
}
// rows3 62270
Value w11224(const Call& c) { (void)c;     Value x02_70745 = c[0]; Value x12_70746 = c[1]; Value l_70747 = c[2]; 
return ({ const Value t164697 = l_70747; ({ const Value t164698[] = {Value(function(w11225, "", 1, {x02_70745, x12_70746}, 2))}; invoke(t164697, NM(16), SITE(102747), t164698, uint32_t(1)); }); });
}
// function 62511
Value w11247(const Call& c) { (void)c;   const Value B14_70896 = c.fn->held_()[0]; const Value P15_70898 = c.fn->held_()[1];  Value q2_70908 = c[0]; Value e_70909 = c[1]; 
{ double g_70910 = 0.0;
for (; (g_70910 < 3.0); (g_70910 = (g_70910 + 1.0))) {
(void)({ const Value t165211 = B14_70896; ({ const Value t165212[] = {Value(({ double t165213 = ((-6.0) + (num(e_70909) * 1.05)); (t165213 + (g_70910 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70910) & i32(1.0))))), Value(0.15), ({ const Value t165214[] = {q2_70908}; call(P15_70898, undefined, t165214, uint32_t(1)); })}; invoke(t165211, NM(349), SITE(102980), t165212, uint32_t(4)); }); });
} }
return undefined;
}
// function 63142
Value w11283(const Call& c) { (void)c;     Value y_71092 = c[0]; 
return listed({listed({Value((-5.2)), y_71092}), listed({Value((-1.8)), y_71092})});
}
// door 65298
Value w11380(const Call& c) { (void)c;     Value S44_71449 = c[0]; 
return ({ const Value t167191 = get(get(S44_71449, NM(1145), SITE(104564)), NM(1083), SITE(104565)); !t167191.none() ? t167191 : get(S44_71449, NM(7), SITE(104566)); });
}
// function 66665
Value w11395(const Call& c) { (void)c;   const Value from4_71468 = c.fn->held_()[0];  Value a2_71487 = c[0]; 
return ({ const Value t167350 = a2_71487; ({ const Value t167351[] = {Value((equal(from4_71468, TX(13)) ? (-1.0) : 1.0))}; invoke(t167350, NM(143), SITE(104679), t167351, uint32_t(1)); }); });
}
// step 70280
Value w11575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_72026 = c[0]; 
(void)({ const Value t170166 = self; const Value t170168 = get(t170166, NM(174), SITE(106783)); const Value t170169 = add(t170168, dt_72026); set(t170166, NM(174), t170169, SITE(106784)); t170169; });
for (Walk t170170(({ Arr* t170171 = array(1); spread(t170171, get(self, NM(1623), SITE(106785))); Value{t170171}; })); t170170.next();) { Value q2_72027 = t170170.now();
if (truthy(({ const bool t170174 = !truthy(get(q2_72027, NM(862), SITE(106786))); !t170174 ? Value(t170174) : get(({ const Value t170172 = get(q2_72027, NM(1157), SITE(106787)); ({ const Value t170173[] = {dt_72026}; invoke(t170172, NM(113), SITE(106788), t170173, uint32_t(1)); }); }), NM(862), SITE(106789)); }))) {
(void)({ const bool t170175 = true; set(q2_72027, NM(862), Value(t170175), SITE(106790)); t170175; });
}
}
(void)({ const Value t170178 = ({ const Value t170176 = get(self, NM(1623), SITE(106791)); ({ const Value t170177[] = {Value(function(w11576, "", 1, {}, 2))}; invoke(t170176, NM(70), SITE(106792), t170177, uint32_t(1)); }); }); set(self, NM(1623), t170178, SITE(106793)); t170178; });
for (Walk t170179(get(self, NM(117), SITE(106794))); t170179.next();) { Value a2_72029 = t170179.now();
{
if (less(get(a2_72029, NM(145), SITE(106795)), Value(0.0), 0)) {
(void)({ const double t170180 = 0.0; set(a2_72029, NM(145), Value(t170180), SITE(106796)); t170180; });
}
(void)({ const Value t170181 = a2_72029; const Value t170183 = get(t170181, NM(174), SITE(106797)); const Value t170184 = add(t170183, dt_72026); set(t170181, NM(174), t170184, SITE(106798)); t170184; });
if (truthy(({ const Value t170187 = ({ const Value t170185 = get(a2_72029, NM(1161), SITE(106799)); !truthy(t170185) ? t170185 : Value(!truthy(get(a2_72029, NM(3153), SITE(106800)))); }); !truthy(t170187) ? t170187 : ({ Value t170186 = G.FOWL_2003; element(t170186, get(a2_72029, NM(1161), SITE(106801))); }); }))) {
{
double v_72030 = (less(dt_72026, Value(0.0), 1) ? (num(({ const Value t170188[] = {Value(({ Value t170192 = ({ const Value t170189 = get(a2_72029, NM(145), SITE(106802)); truthy(t170189) ? t170189 : Value(0.0); }); (num(t170192) - num(({ const Value t170191 = ({ const Value t170190 = get(a2_72029, NM(3164), SITE(106803)); !t170190.none() ? t170190 : get(a2_72029, NM(145), SITE(106804)); }); !t170191.none() ? t170191 : Value(0.0); }))); }))}; call(G.abs8_2214, undefined, t170188, uint32_t(1)); })) / num(dt_72026)) : 0.0);
(void)({ const Value t170196 = ({ const Value t170193[] = {({ Value t170195 = ({ const Value t170194 = get(a2_72029, NM(390), SITE(106805)); truthy(t170194) ? t170194 : Value(0.0); }); add(t170195, Value(((v_72030 > 0.4) ? (num(dt_72026) / 0.15) : ((-num(dt_72026)) / 0.4)))); })}; call(G.clamp8_2218, undefined, t170193, uint32_t(1)); }); set(a2_72029, NM(390), t170196, SITE(106806)); t170196; });
if (truthy(get(a2_72029, NM(390), SITE(106807)))) {
{
(void)({ const Value t170201 = ({ Value t170200 = ({ const Value t170197 = get(a2_72029, NM(1054), SITE(106808)); truthy(t170197) ? t170197 : Value(0.0); }); add(t170200, Value(({ double t170199 = (num(dt_72026) * G.TAU20_2217); (t170199 * num(get(({ Value t170198 = G.FOWL_2003; element(t170198, get(a2_72029, NM(1161), SITE(106809))); }), NM(2706), SITE(106810)))); }))); }); set(a2_72029, NM(1054), t170201, SITE(106811)); t170201; });
(void)({ const double t170202 = ((v_72030 > 0.4) ? 1.0 : 0.0); set(a2_72029, NM(258), Value(t170202), SITE(106812)); t170202; });
}
}
}
}
(void)({ const Value t170204 = ({ const Value t170203 = get(a2_72029, NM(145), SITE(106813)); truthy(t170203) ? t170203 : Value(0.0); }); set(a2_72029, NM(3164), t170204, SITE(106814)); t170204; });
if (truthy(({ const Value t170205 = get(a2_72029, NM(1172), SITE(106815)); !truthy(t170205) ? t170205 : Value(!truthy(get(a2_72029, NM(710), SITE(106816)))); }))) {
(void)({ const Value t170206 = self; ({ const Value t170207[] = {a2_72029, dt_72026}; invoke(t170206, NM(2707), SITE(106817), t170207, uint32_t(2)); }); });
}
}
}
(void)({ const Value t170210 = ({ const Value t170208 = get(self, NM(117), SITE(106818)); ({ const Value t170209[] = {Value(function(w11577, "", 1, {}, 2))}; invoke(t170208, NM(70), SITE(106819), t170209, uint32_t(1)); }); }); set(self, NM(117), t170210, SITE(106820)); t170210; });
if (((less(get(self, NM(174), SITE(106821)), Value(420.0), 1) && !truthy(get(get(self, NM(1112), SITE(106822)), NM(647), SITE(106823)))) && !truthy(get(get(self, NM(1112), SITE(106824)), NM(459), SITE(106825))))) {
(void)({ const Value t170211 = Value(array()); set(self, NM(1623), t170211, SITE(106826)); t170211; });
}
return Value(less(lengthOf(get(self, NM(1623), SITE(106827)), SITE(106828)), Value(0.0), 1));
}
// toner 70826
Value w11670(const Call& c) { (void)c;     Value K2_72357 = c[0]; Value t171164 = c[1]; if (t171164.undef()) t171164 = Value(0.0); Value k_72358 = t171164; 
return (truthy(get(K2_72357, NM(1092), SITE(107758))) ? Value(function(w11671, "", 1, {K2_72357}, 2)) : Value(function(w11672, "", 1, {K2_72357, k_72358}, 2)));
}
// bench 72924
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2461;
}
// function 73005
Value w11885(const Call& c) { (void)c;   const Value P15_73247 = c.fn->held_()[0]; const Value g_73249 = c.fn->held_()[1];  Value x_73251 = c[0]; Value y_73252 = c[1]; 
(void)(x_73251 = Value((num(x_73251) * num(P15_73247))));
(void)(y_73252 = Value((num(y_73252) * num(P15_73247))));
double i_73253 = std::floor(num(x_73251)); double j_73254 = std::floor(num(y_73252));
double m3_73255 = 9.0;
{ double b_73256 = (-1.0);
for (; (b_73256 < 2.0); (b_73256 = (b_73256 + 1.0))) {
{ double a2_73257 = (-1.0);
for (; (a2_73257 < 2.0); (a2_73257 = (a2_73257 + 1.0))) {
{
double o_73258 = (({ double t172957 = (Jmod(num(add(Value((j_73254 + b_73256)), P15_73247)), num(P15_73247)) * num(P15_73247)); (t172957 + Jmod(num(add(Value((i_73253 + a2_73257)), P15_73247)), num(P15_73247))); }) * 2.0); double dx_73259 = ({ Value t172959 = ({ double t172958 = (i_73253 + a2_73257); add(Value(t172958), element(g_73249, o_73258)); }); (num(t172959) - num(x_73251)); }); double dy_73260 = ({ Value t172961 = ({ double t172960 = (j_73254 + b_73256); add(Value(t172960), element(g_73249, (o_73258 + 1.0))); }); (num(t172961) - num(y_73252)); }); double d_73261 = ((dx_73259 * dx_73259) + (dy_73260 * dy_73260));
if ((d_73261 < m3_73255)) {
(void)(m3_73255 = d_73261);
}
}
} }
} }
return Value(m3_73255);
}
// bank3 73224
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value l_73320 = c[0]; Value r4_73321 = c[1]; Value x02_73322 = c[2]; Value x12_73323 = c[3]; Value foot8_73324 = c[4]; Value tall2_73325 = c[5]; Value n3_73326 = c[6]; 
{ double i_73327 = 0.0;
for (; less(Value(i_73327), n3_73326, 0); (i_73327 = (i_73327 + 1.0))) {
{
double u_73328 = (num(({ double t173032 = i_73327; add(Value(t173032), ({ const Value t173031[] = {Value(0.1), Value(0.9)}; call(r4_73321, undefined, t173031, uint32_t(2)); })); })) / num(n3_73326)); double e_73329 = Jpow(std::sin((M_PI * num(({ const Value t173033[] = {Value(u_73328)}; call(G.clamp4_264, undefined, t173033, uint32_t(1)); })))), 0.55); double R6_73330 = ((num(tall2_73325) * (0.25 + (0.75 * Jpow(num(call(r4_73321, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_73329)));
(void)({ const Value t173034 = l_73320; ({ const Value t173035[] = {listed({({ const Value t173036[] = {x02_73322, x12_73323, Value(u_73328)}; call(G.mix3_265, undefined, t173036, uint32_t(3)); }), add(foot8_73324, Value((R6_73330 * num(({ const Value t173037[] = {Value(0.15), Value(0.55)}; call(r4_73321, undefined, t173037, uint32_t(2)); }))))), ({ const Value t173038[] = {Value((-0.05)), Value(0.12)}; call(r4_73321, undefined, t173038, uint32_t(2)); }), Value(R6_73330)})}; invoke(t173034, NM(2), SITE(109041), t173035, uint32_t(1)); }); });
}
} }
return undefined;
}
// tow 73325
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73417 = c[0]; Value seed2_73418 = c[1]; Value r4_73419 = c[2]; Value p_73420 = c[3]; 
Value l_73421 = Value(array()); double foot8_73422 = 0.06; Value look7_73423 = call(r4_73419, undefined, nullptr, uint32_t(0)); bool slim4_73424 = less(look7_73423, Value(0.3), 0); bool fat_73425 = less(look7_73423, Value(0.68), 1); Value big4_73426 = ({ const Value t173227[] = {Value(0.68), Value(0.88)}; call(r4_73419, undefined, t173227, uint32_t(2)); }); double x_73427 = (num(W9_73417) * num(({ const Value t173228[] = {Value(0.42), Value(0.58)}; call(r4_73419, undefined, t173228, uint32_t(2)); })));
(void)({ const Value t173229[] = {l_73421, r4_73419, Value((num(W9_73417) * num(({ const Value t173230[] = {Value(0.05), Value(0.14)}; call(r4_73419, undefined, t173230, uint32_t(2)); })))), Value((num(W9_73417) * num(({ const Value t173231[] = {Value(0.84), Value(0.95)}; call(r4_73419, undefined, t173231, uint32_t(2)); })))), Value(foot8_73422), ({ const Value t173232[] = {Value(0.07), Value(0.13)}; call(r4_73419, undefined, t173232, uint32_t(2)); }), Value(std::ceil((num(W9_73417) * 10.0)))}; call(G.bank3_2298, undefined, t173229, uint32_t(7)); });
(void)({ double t173237 = (num(W9_73417) * num((slim4_73424 ? ({ const Value t173233[] = {Value(0.15), Value(0.19)}; call(r4_73419, undefined, t173233, uint32_t(2)); }) : (fat_73425 ? ({ const Value t173234[] = {Value(0.27), Value(0.33)}; call(r4_73419, undefined, t173234, uint32_t(2)); }) : ({ const Value t173235[] = {Value(0.2), Value(0.26)}; call(r4_73419, undefined, t173235, uint32_t(2)); }))))); double t173238 = (slim4_73424 ? 2.0 : (fat_73425 ? (4.0 + double(i32((num(call(r4_73419, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1981(l_73421, r4_73419, x_73427, Value(foot8_73422), big4_73426, Value(t173237), t173238, ({ const Value t173236[] = {Value((-0.22)), Value(0.03)}; call(r4_73419, undefined, t173236, uint32_t(2)); }), W9_73417, undefined); });
return listed({({ const Value t173239[] = {l_73421, p_73420, Value(x_73427), Value(foot8_73422)}; call(G.grown3_2299, undefined, t173239, uint32_t(4)); }), made(SHAPE(1829), {Value(3.0), Value(7.0), Value(foot8_73422), Value(1.0)}), made(SHAPE(1830), {Value(foot8_73422), Value((truthy(({ Value t173241; t173241 = ({ const Value t173242 = p_73420; if (t173242.none()) goto L173240; get(t173242, NM(584), SITE(109050)); }); L173240: t173241; })) ? 0.4 : 1.0)), Value((truthy(({ Value t173244; t173244 = ({ const Value t173245 = p_73420; if (t173245.none()) goto L173243; get(t173245, NM(584), SITE(109051)); }); L173243: t173244; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// fall 73520
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73631 = c[0]; Value seed2_73632 = c[1]; Value ph_73633 = c[2]; 
Value r4_73634 = ({ const Value t173532[] = {seed2_73632, Value(20.0)}; call(G.dice3_2294, undefined, t173532, uint32_t(2)); }); double d_73635 = ({ call(r4_73634, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73636 = (num(W9_73631) * num(((d_73635 > 0.0) ? ({ const Value t173533[] = {Value(0.5), Value(0.62)}; call(r4_73634, undefined, t173533, uint32_t(2)); }) : ({ const Value t173534[] = {Value(0.38), Value(0.5)}; call(r4_73634, undefined, t173534, uint32_t(2)); })))); double wide4_73637 = (num(W9_73631) * num(({ const Value t173535[] = {Value(0.16), Value(0.23)}; call(r4_73634, undefined, t173535, uint32_t(2)); }))); Value top3_73638 = ({ const Value t173536[] = {Value(0.72), Value(0.84)}; call(r4_73634, undefined, t173536, uint32_t(2)); }); Value long4_73639 = ({ const Value t173537[] = {Value(0.46), Value(0.62)}; call(r4_73634, undefined, t173537, uint32_t(2)); }); Value slant_73640 = ({ const Value t173538[] = {Value(0.5), Value(0.95)}; call(r4_73634, undefined, t173538, uint32_t(2)); }); Value s2_73641 = ({ const Value t173539[] = {Value(0.0), Value(9.0)}; call(r4_73634, undefined, t173539, uint32_t(2)); });
return Value(function(w11921, "", 2, {s2_73641, ph_73633, top3_73638, long4_73639, Value(x02_73636), Value(d_73635), slant_73640, Value(wide4_73637)}, 2));
}
// function 73614
Value w11937(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73784 = c.fn->held_()[0]; const Value s1_73785 = c.fn->held_()[1]; const Value ph_73783 = c.fn->held_()[2];  Value U2_73786 = c[0]; Value Z7_73787 = c[1]; Value lod_73788 = c[2]; 
Value m3_73789 = ({ const Value t173691[] = {add(Value((num(U2_73786) * 0.034)), s0_73784), ({ Value t173692 = add(Value((num(Z7_73787) * 0.05)), s1_73785); add(t173692, Value((num(ph_73783) * 0.004))); })}; call(G.fb_2288, undefined, t173691, uint32_t(2)); }); Value n3_73790 = ({ const Value t173693[] = {({ Value t173694 = add(Value((num(U2_73786) * 0.1)), s1_73785); add(t173694, Value((0.1 * num(m3_73789)))); }), Value((num(Z7_73787) * 0.15))}; call(G.fb_2288, undefined, t173693, uint32_t(2)); }); Value f3_73791 = ({ const Value t173695[] = {Value(({ double t173696 = (num(U2_73786) * 0.27); (t173696 + (0.1 * num(n3_73790))); })), add(Value((num(Z7_73787) * 0.4)), s0_73784)}; call(G.fb_2288, undefined, t173695, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173697[] = {Value((0.95 + (0.25 * num(m3_73789))))}; call(G.clamp4_264, undefined, t173697, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173698[] = {Value(({ double t173700 = (0.52 + (0.75 * num(m3_73789))); (t173700 + (({ double t173699 = (0.42 * num(n3_73790)); (t173699 + (0.26 * num(f3_73791))); }) * num(lod_73788))); }))}; call(G.clamp4_264, undefined, t173698, uint32_t(1)); }));
return undefined;
}
// function 73624
Value w11939(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73797 = num(c.fn->held_()[0]); const double sa_73798 = num(c.fn->held_()[1]); const Value s0_73799 = c.fn->held_()[2]; const Value s1_73800 = c.fn->held_()[3]; const Value ph_73793 = c.fn->held_()[4]; const Value torn_73801 = c.fn->held_()[5]; const Value p_73795 = c.fn->held_()[6]; const Value gap3_73802 = c.fn->held_()[7];  Value U2_73803 = c[0]; Value Z7_73804 = c[1]; Value lod_73805 = c[2]; 
double x_73806 = ({ double t173706 = (num(U2_73803) * ca_73797); (t173706 + (num(Z7_73804) * sa_73798)); }); double y_73807 = ({ double t173707 = ((-num(U2_73803)) * sa_73798); (t173707 + (num(Z7_73804) * ca_73797)); }); Value m3_73808 = ({ const Value t173708[] = {add(Value((x_73806 * 0.05)), s0_73799), ({ Value t173709 = add(Value((y_73807 * 0.05)), s1_73800); add(t173709, Value((num(ph_73793) * 0.005))); })}; call(G.fb_2288, undefined, t173708, uint32_t(2)); }); double w_73809 = (0.1 * num(m3_73808)); Value n3_73810 = ({ const Value t173710[] = {add(add(Value(((x_73806 * 0.125) * num(torn_73801))), s1_73800), Value(w_73809)), Value(((y_73807 * 0.135) + w_73809))}; call(G.fb_2288, undefined, t173710, uint32_t(2)); }); Value g_73811 = ({ const Value t173711[] = {({ Value t173712 = add(add(Value((x_73806 * 0.15)), s0_73799), Value((0.5 * w_73809))); add(t173712, Value((0.06 * num(n3_73810)))); }), ({ Value t173713 = add(Value((y_73807 * 0.17)), s1_73800); add(t173713, Value((0.06 * num(n3_73810)))); })}; call(G.wo_2289, undefined, t173711, uint32_t(2)); }); Value g2_73812 = ({ const Value t173714[] = {({ Value t173715 = add(Value((x_73806 * 0.36)), s1_73800); add(t173715, Value((0.05 * num(n3_73810)))); }), ({ Value t173716 = add(Value((y_73807 * 0.4)), s0_73799); add(t173716, Value((0.05 * num(n3_73810)))); })}; call(G.wo_2289, undefined, t173714, uint32_t(2)); }); Value f3_73813 = ({ const Value t173717[] = {Value(((x_73806 * 0.44) + (0.12 * num(n3_73810)))), add(Value((y_73807 * 0.52)), s0_73799)}; call(G.fb_2288, undefined, t173717, uint32_t(2)); }); Value e_73814 = ({ const Value t173718[] = {add(Value((x_73806 * 1.25)), s1_73800), Value((y_73807 * 1.5))}; call(G.fb_2288, undefined, t173718, uint32_t(2)); }); double d_73815 = ({ double t173727 = ({ double t173725 = ({ double t173719 = (truthy(get(p_73795, NM(417), SITE(109061))) ? 0.66 : 0.56); (t173719 + (1.15 * num(m3_73808))); }); (t173725 + ({ double t173724 = ({ double t173722 = ({ double t173720 = (0.66 * num(n3_73810)); (t173720 + (0.72 * (num(g_73811) - 0.52))); }); (t173722 + ({ double t173721 = (0.26 * num(lod_73805)); (t173721 * (num(g2_73812) - 0.5)); })); }); (t173724 * num(({ const Value t173723[] = {Value(0.45), Value(1.0), lod_73805}; call(G.mix3_265, undefined, t173723, uint32_t(3)); }))); })); }); (t173727 + ((({ double t173726 = (0.22 * num(f3_73813)); (t173726 + ((0.09 * num(e_73814)) * num(lod_73805))); }) * num(lod_73805)) * num(lod_73805))); });
Value k_73816 = Value(1.0);
if (truthy(get(p_73795, NM(417), SITE(109062)))) {
{
double t_73817 = (1.0 / num(Z7_73804));
(void)(k_73816 = ({ const Value t173728[] = {Value(({ double t173733 = ({ double t173731 = ({ double t173730 = (t_73817 - num(get(p_73795, NM(417), SITE(109063)))); (t173730 - (0.06 * num(({ const Value t173729[] = {Value((((num(U2_73803) * t_73817) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2288, undefined, t173729, uint32_t(2)); })))); }); (t173731 - (0.016 * num(n3_73810))); }); (t173733 - (({ double t173732 = (0.02 * num(f3_73813)); (t173732 + (0.012 * num(e_73814))); }) * num(lod_73805))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t173728, uint32_t(3)); }));
}
}
(void)(G.A_2290 = Value(({ Value t173738 = ({ const Value t173734[] = {Value(({ Value t173737 = ({ const Value t173735[] = {Value(d_73815), Value((num(gap3_73802) - 0.16)), add(gap3_73802, Value(0.34))}; call(G.ease_267, undefined, t173735, uint32_t(3)); }); (num(t173737) * (0.6 + (0.4 * num(({ const Value t173736[] = {Value(d_73815), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t173736, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t173734, uint32_t(1)); }); (num(t173738) * num(k_73816)); })));
(void)(G.H3_2291 = Value(((0.16 * d_73815) * num(lod_73805))));
(void)(G.O_2292 = ({ const Value t173739[] = {({ Value t173741 = ({ const Value t173740[] = {Value(d_73815), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t173740, uint32_t(3)); }); add(t173741, Value(((0.1 * num(f3_73813)) * num(lod_73805)))); })}; call(G.clamp4_264, undefined, t173739, uint32_t(1)); }));
return undefined;
}
// function 73666
Value w11945(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73864 = c.fn->held_()[0]; const Value s1_73865 = c.fn->held_()[1]; const Value ph_73863 = c.fn->held_()[2];  Value U2_73866 = c[0]; Value Z7_73867 = c[1]; Value lod_73868 = c[2]; 
Value m3_73869 = ({ const Value t173783[] = {add(Value((num(U2_73866) * 0.035)), s0_73864), ({ Value t173784 = add(Value((num(Z7_73867) * 0.06)), s1_73865); add(t173784, Value((num(ph_73863) * 0.006))); })}; call(G.fb_2288, undefined, t173783, uint32_t(2)); }); Value n3_73870 = ({ const Value t173785[] = {add(Value((num(U2_73866) * 0.16)), s1_73865), Value(({ double t173786 = (num(Z7_73867) * 0.3); (t173786 + (0.2 * num(m3_73869))); }))}; call(G.fb_2288, undefined, t173785, uint32_t(2)); }); Value f3_73871 = ({ const Value t173787[] = {Value(({ double t173788 = (num(U2_73866) * 0.1); (t173788 + (0.3 * num(m3_73869))); })), add(Value((num(Z7_73867) * 1.5)), s0_73864)}; call(G.fb_2288, undefined, t173787, uint32_t(2)); }); Value band7_73872 = ({ const Value t173789[] = {({ const Value t173790[] = {add(Value((num(U2_73866) * 0.045)), s1_73865), add(Value(({ double t173791 = (num(Z7_73867) * 0.1); (t173791 + (0.25 * num(m3_73869))); })), s0_73864)}; call(G.fb_2288, undefined, t173790, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173789, uint32_t(3)); }); double y_73873 = ({ double t173793 = ({ double t173792 = (num(Z7_73867) * 1.0); (t173792 + (2.2 * num(m3_73869))); }); (t173793 + (0.22 * num(U2_73866))); }); double w_73874 = (0.5 + (0.5 * std::sin(((y_73873 * 13.0) + (3.5 * num(n3_73870)))))); double w2_73875 = (0.5 + (0.5 * std::sin(({ double t173795 = (({ double t173794 = (num(Z7_73867) * 0.8); (t173794 - (num(U2_73866) * 0.8)); }) * 15.0); (t173795 + (9.0 * num(m3_73869))); })))); Value side8_73876 = ({ const Value t173796[] = {({ const Value t173797[] = {Value(((num(U2_73866) * 0.08) - num(s0_73864))), Value((num(Z7_73867) * 0.08))}; call(G.fb_2288, undefined, t173797, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173796, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173798[] = {Value(({ double t173804 = ((({ double t173802 = ({ double t173801 = ({ double t173800 = (0.16 + ({ double t173799 = ((0.42 * Jpow(w_73874, 1.6)) * num(lod_73868)); (t173799 * (1.0 - (0.6 * num(side8_73876)))); })); (t173800 + (((0.3 * Jpow(w2_73875, 2.0)) * num(lod_73868)) * num(side8_73876))); }); (t173801 + (0.55 * num(f3_73871))); }); (t173802 + (0.3 * num(n3_73870))); }) * num(band7_73872)) * 1.35); (t173804 * num(({ const Value t173803[] = {Z7_73867, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173803, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173798, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.45 * (1.0 - num(G.A_2290)))));
return undefined;
}
// paper 74622
Value w11988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74055 = c[0]; 
Value id_74056 = ({ double t174389 = (num(get(q2_74055, NM(879), SITE(109716))) * 1000.0); add(Value(t174389), get(q2_74055, NM(1261), SITE(109717))); });
Value m3_74057 = ({ const Value t174390 = get(self, NM(769), SITE(109718)); ({ const Value t174391[] = {id_74056}; invoke(t174390, NM(75), SITE(109719), t174391, uint32_t(1)); }); });
if (!truthy(get(q2_74055, NM(923), SITE(109720)))) {
{
Value e_74058 = ({ Value t174392 = get(q2_74055, NM(879), SITE(109721)); f1990(t174392, get(q2_74055, NM(1261), SITE(109722)), undefined, undefined); });
(void)({ const Value t174393 = get(e_74058, NM(923), SITE(109723)); set(q2_74055, NM(923), t174393, SITE(109724)); t174393; });
(void)({ const Value t174394 = get(e_74058, NM(127), SITE(109725)); set(q2_74055, NM(127), t174394, SITE(109726)); t174394; });
(void)({ const bool t174395 = true; set(q2_74055, NM(1398), Value(t174395), SITE(109727)); t174395; });
}
}
if (!truthy(m3_74057)) {
{
if (less(get(get(self, NM(769), SITE(109728)), NM(111), SITE(109729)), Value(8.0), 1)) {
(void)({ const Value t174396 = get(self, NM(769), SITE(109730)); invoke(t174396, NM(478), SITE(109731), nullptr, uint32_t(0)); });
}
(void)(m3_74057 = ({ Value t174398; t174398 = ({ const Value t174399 = get(q2_74055, NM(127), SITE(109732)); const Value t174400 = get(t174399, NM(887), SITE(109733)); if (t174400.none()) goto L174397; ({ const Value t174401[] = {get(q2_74055, NM(879), SITE(109734)), get(q2_74055, NM(1261), SITE(109735))}; call(t174400, t174399, t174401, uint32_t(2)); }); }); L174397: t174398; }));
if (!truthy(({ Value t174403; t174403 = ({ const Value t174404 = m3_74057; if (t174404.none()) goto L174402; get(t174404, NM(235), SITE(109736)); }); L174402: t174403; }))) {
return null;
}
(void)({ const Value t174405 = get(self, NM(769), SITE(109737)); ({ const Value t174406[] = {id_74056, m3_74057}; invoke(t174405, NM(76), SITE(109738), t174406, uint32_t(2)); }); });
}
}
return m3_74057;
}
// holes 75681
Value w12030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74299 = c[0]; Value b_74300 = c[1]; 
return (truthy(get(get(self, NM(515), SITE(110668)), NM(661), SITE(110669))) ? ({ const Value t175384 = ({ const Value t175382 = ({ const Value t175381[] = {get(self, NM(515), SITE(110665))}; call(G.ageOf_1930, undefined, t175381, uint32_t(1)); }); ({ const Value t175383[] = {a2_74299, b_74300}; invoke(t175382, NM(1975), SITE(110666), t175383, uint32_t(2)); }); }); ({ const Value t175385[] = {Value(function(w12031, "", 1, {}, 2))}; invoke(t175384, NM(70), SITE(110667), t175385, uint32_t(1)); }); }) : Value(array()));
}
// dry 75776
Value w12043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74379 = get(self, NM(1294), SITE(110795));
return Value((!truthy(o_74379) || !(((((less(get(o_74379, NM(542), SITE(110796)), Value(0.02), 1) || less(get(o_74379, NM(729), SITE(110797)), Value(0.05), 1)) || less(get(o_74379, NM(1393), SITE(110798)), Value(0.02), 1)) || less(get(o_74379, NM(3189), SITE(110799)), Value(0.02), 1)) || less(get(o_74379, NM(1376), SITE(110800)), Value(0.02), 1)) || less(get(o_74379, NM(1286), SITE(110801)), Value(0.1), 1))));
}
// draw 76326
Value w12088(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74562 = c.fn->held_()[0]; const Value y_74567 = c.fn->held_()[1]; const Value x_74568 = c.fn->held_()[2]; const double m3_74569 = num(c.fn->held_()[3]);   
return ({ const Value t176207 = self; ({ const Value t176208[] = {K2_74562, y_74567, x_74568, Value(m3_74569)}; invoke(t176207, NM(3234), SITE(111300), t176208, uint32_t(4)); }); });
}
// function 77111
Value w12154(const Call& c) { (void)c;     Value p_74964 = c[0]; 
return ({ const Value t177355 = ({ const Value t177353 = p_74964; ({ const Value t177354[] = {TX(1)}; invoke(t177353, NM(20), SITE(112246), t177354, uint32_t(1)); }); }); ({ const Value t177356[] = {Value(function(w12155, "", 1, {}, 2))}; invoke(t177355, NM(16), SITE(112247), t177356, uint32_t(1)); }); });
}
// engineSize 78147
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75892 = c[0]; 
Value i_75893 = ({ const Value t178919[] = {place9_75892}; call(G.engineOf_128, undefined, t178919, uint32_t(1)); }); const Value t178921 = listOf(({ const Value t178920 = element(G.ENGINES_2445, i_75893); truthy(t178920) ? t178920 : listed({Value(4.0), TX(1828)}); })); Value n3_75894 = element(t178921, 0.0); Value k_75895 = element(t178921, 1.0); Value across4_75896 = element(t178921, 2.0); Value bank7_75897 = ((equal(k_75895, TX(1829)) || equal(k_75895, TX(1830))) ? Value((num(n3_75894) / 2.0)) : n3_75894);
return (truthy(({ const Value t178922 = across4_75896; !truthy(t178922) ? t178922 : Value(equal(k_75895, TX(1828))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75895, TX(1848)) ? listed({Value((0.26 + (0.13 * num(n3_75894)))), Value(0.46)}) : (equal(k_75895, TX(1830)) ? listed({Value((0.3 + (0.12 * num(bank7_75897)))), Value(0.4)}) : (equal(k_75895, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75895, TX(1829)) ? listed({Value((truthy(across4_75896) ? 0.5 : (0.26 + (0.115 * num(bank7_75897))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75897)))), Value(0.6)}))))));
}
// function 78658
Value w12297(const Call& c) { (void)c;     Value p2_76093 = c[0]; 
(void)({ const Value t179619 = p2_76093; ({ const Value t179620[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2784)}; invoke(t179619, NM(61), SITE(113886), t179620, uint32_t(5)); }); });
return undefined;
}
// function 80749
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76801 = c[0]; 
Value o_76802 = Value(array());
{ double i_76803 = 1.0;
for (; ({ double t180929 = i_76803; less(Value(t180929), lengthOf(r4_76801, SITE(114664)), 0); }); (void)(i_76803 = (i_76803 + 3.0))) {
(void)({ const Value t180930 = o_76802; ({ const Value t180931[] = {element(r4_76801, i_76803), Value(({ Value t180933 = element(r4_76801, (i_76803 + 1.0)); (num(t180933) * std::cos(({ Value t180932 = element(r4_76801, (i_76803 + 2.0)); (num(t180932) * G.RAD7_2581); }))); })), Value(({ Value t180935 = element(r4_76801, (i_76803 + 1.0)); (num(t180935) * std::sin(({ Value t180934 = element(r4_76801, (i_76803 + 2.0)); (num(t180934) * G.RAD7_2581); }))); }))}; invoke(t180930, NM(2), SITE(114665), t180931, uint32_t(3)); }); });
} }
return o_76802;
}
// frac3 81091
Value w12466(const Call& c) { (void)c;     Value x_76836 = c[0]; 
return Value((num(x_76836) - std::floor(num(x_76836))));
}
// scree 87271
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77534 = c[0]; Value P15_77535 = c[1]; Value w_77536 = c[2]; Value h4_77537 = c[3]; Value s2_77538 = c[4]; Value t182433 = c[5]; if (t182433.undef()) t182433 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77539 = t182433; 
Value l_77540 = listed({listed({Value((((-num(w_77536)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77536)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77536))), Value((-8.0))})});
{ double e_77541 = 0.0;
for (; (e_77541 <= 16.0); (e_77541 = (e_77541 + 1.0))) {
{
double u_77542 = (e_77541 / 16.0);
(void)({ const Value t182435 = l_77540; ({ const Value t182436[] = {listed({Value(({ double t182437 = (-num(w_77536)); (t182437 + ((2.0 * num(w_77536)) * u_77542)); })), Value(({ double t182439 = (num(h4_77537) * Jpow(std::sin((M_PI * u_77542)), 0.7)); (t182439 * (0.7 + (0.5 * num(({ const Value t182438[] = {s2_77538, Value((70.0 + e_77541))}; call(G.hash_268, undefined, t182438, uint32_t(2)); }))))); }))})}; invoke(t182435, NM(2), SITE(115584), t182436, uint32_t(1)); }); });
}
} }
(void)({ const Value t182440 = l_77540; ({ const Value t182441[] = {listed({w_77536, Value((-8.0))}), listed({add(w_77536, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77536) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t182440, NM(2), SITE(115585), t182441, uint32_t(3)); }); });
(void)({ const Value t182442 = P15_77535; ({ const Value t182443[] = {l_77540, ({ const Value t182444 = K2_77534; ({ const Value t182445[] = {col_77539, Value(0.7)}; invoke(t182444, NM(512), SITE(115586), t182445, uint32_t(2)); }); }), Value(false)}; invoke(t182442, NM(487), SITE(115587), t182443, uint32_t(3)); }); });
return undefined;
}
// icefall 87603
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77721 = c[0]; Value i_77722 = c[1]; Value T6_77723 = c[2]; 
Value g_77724 = ({ const Value t183023 = K2_77721; ({ const Value t183024[] = {Value(0.34), get(T6_77723, NM(302), SITE(115935))}; invoke(t183023, NM(34), SITE(115936), t183024, uint32_t(2)); }); }); Value P15_77725 = f419(K2_77721, T6_77723, made(SHAPE(1560), {g_77724, Value((less(({ const Value t183025 = T6_77723; ({ const Value t183026[] = {Value(1.0)}; invoke(t183025, NM(61), SITE(115937), t183026, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t183027 = K2_77721; needObject(t183027); Value c2_77726 = get(t183027, NM(186), SITE(115938)); Value css12_77727 = get(t183027, NM(479), SITE(115939)); Value mixc18_77728 = get(t183027, NM(480), SITE(115940)); Value L5_77729 = get(t183027, NM(207), SITE(115941)); double w_77730 = 330.0; double h4_77731 = 190.0; Value ice_77732 = ({ const Value t183028 = L5_77729; ({ const Value t183029[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t183028, NM(193), SITE(115942), t183029, uint32_t(1)); }); }); Value snow2_77733 = ({ const Value t183030[] = {({ const Value t183031 = K2_77721; ({ const Value t183032[] = {get(i_77722, NM(522), SITE(115943)), ({ const Value t183033 = K2_77721; ({ const Value t183034[] = {({ const Value t183035 = L5_77729; ({ const Value t183036[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t183035, NM(193), SITE(115944), t183036, uint32_t(1)); }); }), Value(1.0)}; invoke(t183033, NM(512), SITE(115945), t183034, uint32_t(2)); }); })}; invoke(t183031, NM(372), SITE(115946), t183032, uint32_t(2)); }); })}; call(css12_77727, undefined, t183030, uint32_t(1)); }); Value firn_77734 = listed({listed({Value((-250.0)), Value((h4_77731 - 60.0))}), listed({Value((-196.0)), Value((h4_77731 + 40.0))}), listed({Value((-150.0)), Value((h4_77731 + 66.0))}), listed({Value((-104.0)), Value((h4_77731 + 118.0))}), listed({Value((-64.0)), Value((h4_77731 + 128.0))}), listed({Value((-22.0)), Value((h4_77731 + 172.0))}), listed({Value(16.0), Value((h4_77731 + 146.0))}), listed({Value(58.0), Value((h4_77731 + 134.0))}), listed({Value(104.0), Value((h4_77731 + 92.0))}), listed({Value(160.0), Value((h4_77731 + 70.0))}), listed({Value(214.0), Value((h4_77731 + 22.0))}), listed({Value(250.0), Value((h4_77731 - 60.0))})});
(void)({ const Value t183037 = P15_77725; ({ const Value t183038[] = {firn_77734, snow2_77733}; invoke(t183037, NM(487), SITE(115947), t183038, uint32_t(2)); }); });
(void)({ const Value t183039 = P15_77725; ({ const Value t183040[] = {listed({listed({Value((-22.0)), Value((h4_77731 + 172.0))}), listed({Value(16.0), Value((h4_77731 + 146.0))}), listed({Value(58.0), Value((h4_77731 + 134.0))}), listed({Value(104.0), Value((h4_77731 + 92.0))}), listed({Value(160.0), Value((h4_77731 + 70.0))}), listed({Value(214.0), Value((h4_77731 + 22.0))}), listed({Value(250.0), Value((h4_77731 - 60.0))}), listed({Value(60.0), Value((h4_77731 - 40.0))}), listed({Value(34.0), Value((h4_77731 + 60.0))}), listed({Value((-4.0)), Value((h4_77731 + 108.0))})}), Value(0.1)}; invoke(t183039, NM(215), SITE(115948), t183040, uint32_t(2)); }); });
for (Walk t183041(listed({Value((-1.0)), Value(1.0)})); t183041.next();) { Value d_77737 = t183041.now();
{
Value at19_77738 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77731 + 4.0))}), listed({Value(150.0), Value(((h4_77731 + 46.0) + (30.0 * num(({ const Value t183042 = T6_77723; ({ const Value t183043[] = {Value(3.0), d_77737}; invoke(t183042, NM(61), SITE(115949), t183043, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77731 + 14.0))}), listed({Value(236.0), Value((h4_77731 + (34.0 * num(({ const Value t183044 = T6_77723; ({ const Value t183045[] = {Value(4.0), d_77737}; invoke(t183044, NM(61), SITE(115950), t183045, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77731 * 0.74))}), listed({Value(360.0), Value((h4_77731 * 0.56))}), listed({Value(430.0), Value((h4_77731 * 0.3))}), listed({Value(520.0), Value((h4_77731 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77739 = Value(array());
(void)({ const Value t183046 = at19_77738; ({ const Value t183047[] = {Value(function(w12605, "", 2, {at19_77738, l_77739, d_77737, i_77722}, 2))}; invoke(t183046, NM(21), SITE(115951), t183047, uint32_t(1)); }); });
(void)({ const Value t183048 = P15_77725; ({ const Value t183049[] = {l_77739, ({ const Value t183050 = K2_77721; ({ const Value t183051[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t183050, NM(512), SITE(115952), t183051, uint32_t(2)); }); })}; invoke(t183048, NM(487), SITE(115953), t183049, uint32_t(2)); }); });
Value top3_77740 = ({ const Value t183052 = l_77739; ({ const Value t183053[] = {Value(14.0), Value(34.0)}; invoke(t183052, NM(74), SITE(115954), t183053, uint32_t(2)); }); });
(void)({ const Value t183054 = P15_77725; ({ const Value t183055[] = {({ Arr* t183056 = array(4); spread(t183056, ({ const Value t183057 = top3_77740; ({ const Value t183058[] = {Value(function(w12606, "", 1, {}, 2))}; invoke(t183057, NM(16), SITE(115955), t183058, uint32_t(1)); }); })); t183056->push(listed({Value((num(d_77737) * 470.0)), Value((-30.0))})); t183056->push(listed({Value((num(d_77737) * (less(d_77737, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t183056->push(listed({Value((num(d_77737) * 176.0)), Value(100.0)})); Value{t183056}; }), Value(0.13)}; invoke(t183054, NM(215), SITE(115956), t183055, uint32_t(2)); }); });
Value cap5_77741 = ({ const Value t183059 = l_77739; ({ const Value t183060[] = {Value(16.0), Value(48.0)}; invoke(t183059, NM(74), SITE(115957), t183060, uint32_t(2)); }); }); double deep4_77742 = (12.0 + (52.0 * num(get(K2_77721, NM(559), SITE(115958)))));
(void)({ const Value t183061 = P15_77725; ({ const Value t183062[] = {({ Arr* t183063 = array(2); spread(t183063, cap5_77741); spread(t183063, ({ const Value t183066 = ({ const Value t183065 = ({ const Value t183064 = cap5_77741; invoke(t183064, NM(74), SITE(115959), nullptr, uint32_t(0)); }); invoke(t183065, NM(59), SITE(115960), nullptr, uint32_t(0)); }); ({ const Value t183067[] = {Value(function(w12607, "", 2, {d_77737, i_77722, Value(deep4_77742), Value(h4_77731)}, 2))}; invoke(t183066, NM(16), SITE(115961), t183067, uint32_t(1)); }); })); Value{t183063}; }), snow2_77733, Value(false)}; invoke(t183061, NM(487), SITE(115962), t183062, uint32_t(3)); }); });
Value v_77743 = Value(array()); Value s__77744 = Value(array());
{ double e_77757 = 0.0;
for (; (e_77757 < 16.0); (e_77757 = (e_77757 + 1.0))) {
{
double x_77758 = (130.0 + (330.0 * num(({ const Value t183069[] = {get(i_77722, NM(516), SITE(115963)), Value(e_77757), add(d_77737, Value(3.0))}; call(G.hash_268, undefined, t183069, uint32_t(3)); })))); double y_77759 = ({ Value t183072 = ({ const Value t183070[] = {Value((h4_77731 * 0.95)), Value(26.0), Value(((x_77758 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t183070, uint32_t(3)); }); (num(t183072) * (0.4 + (0.55 * num(({ const Value t183071[] = {get(i_77722, NM(516), SITE(115964)), Value(e_77757), add(d_77737, Value(4.0))}; call(G.hash_268, undefined, t183071, uint32_t(3)); }))))); });
(void)({ const Value t183073 = v_77743; ({ const Value t183074[] = {listed({listed({Value((num(d_77737) * x_77758)), Value(y_77759)}), listed({Value((num(d_77737) * (x_77758 + 7.0))), Value((y_77759 - 22.0))})})}; invoke(t183073, NM(2), SITE(115965), t183074, uint32_t(1)); }); });
if ((e_77757 < 11.0)) {
(void)({ const Value t183075 = s__77744; ({ const Value t183076[] = {listed({Value((num(d_77737) * x_77758)), Value(y_77759)})}; invoke(t183075, NM(2), SITE(115966), t183076, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183077 = P15_77725; ({ const Value t183078[] = {v_77743, ({ const Value t183079[] = {G.BLACK3_1032, Value(0.3)}; call(css12_77727, undefined, t183079, uint32_t(2)); }), Value(0.8)}; invoke(t183077, NM(210), SITE(115967), t183078, uint32_t(3)); }); });
for (Walk t183080(s__77744); t183080.next();) { const Value t183081 = listOf(t183080.now()); Value x_77760 = element(t183081, 0.0); Value y_77761 = element(t183081, 1.0);
{
double k_77762 = ({ double t183083 = (0.7 + (0.9 * num(({ const Value t183082[] = {get(i_77722, NM(516), SITE(115968)), Value(double(i32(num(x_77760)) | i32(0.0)))}; call(G.hash_268, undefined, t183082, uint32_t(2)); })))); (t183083 * (1.0 + (0.8 * num(get(K2_77721, NM(559), SITE(115969)))))); });
(void)({ const Value t183084 = P15_77725; ({ const Value t183085[] = {listed({listed({Value((num(x_77760) - ((num(d_77737) * 15.0) * k_77762))), add(y_77761, Value((11.0 * k_77762)))}), listed({Value((num(x_77760) - ((num(d_77737) * 2.0) * k_77762))), add(y_77761, Value((9.0 * k_77762)))}), listed({add(x_77760, Value(((num(d_77737) * 13.0) * k_77762))), Value((num(y_77761) - (3.0 * k_77762)))}), listed({add(x_77760, Value(((num(d_77737) * 7.0) * k_77762))), Value((num(y_77761) - (3.5 * k_77762)))}), listed({Value((num(x_77760) - ((num(d_77737) * 4.0) * k_77762))), add(y_77761, Value((4.0 * k_77762)))})}), snow2_77733, Value(false)}; invoke(t183084, NM(487), SITE(115970), t183085, uint32_t(3)); }); });
}
}
}
}
Value I2_77735 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77731 + 6.0))}), listed({Value((-96.0)), Value((h4_77731 + 20.0))}), listed({Value((-50.0)), Value((h4_77731 + 31.0))}), listed({Value(10.0), Value((h4_77731 + 27.0))}), listed({Value(64.0), Value((h4_77731 + 33.0))}), listed({Value(104.0), Value((h4_77731 + 18.0))}), listed({Value(130.0), Value((h4_77731 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t183086 = P15_77725; ({ const Value t183087[] = {I2_77735}; invoke(t183086, NM(314), SITE(115971), t183087, uint32_t(1)); }); });
Value G23_77736 = ({ const Value t183088 = c2_77726; ({ const Value t183089[] = {Value(0.0), ({ const Value t183090 = P15_77725; ({ const Value t183091[] = {Value((h4_77731 + 20.0))}; invoke(t183090, NM(485), SITE(115972), t183091, uint32_t(1)); }); }), Value(0.0), ({ const Value t183092 = P15_77725; ({ const Value t183093[] = {Value((-8.0))}; invoke(t183092, NM(485), SITE(115973), t183093, uint32_t(1)); }); })}; invoke(t183088, NM(301), SITE(115974), t183089, uint32_t(4)); }); });
(void)({ const Value t183094 = G23_77736; ({ const Value t183095[] = {Value(0.0), ({ const Value t183096[] = {({ const Value t183097 = K2_77721; ({ const Value t183098[] = {({ const Value t183099[] = {ice_77732, ({ const Value t183100 = get(L5_77729, NM(57), SITE(115975)); truthy(t183100) ? t183100 : get(L5_77729, NM(506), SITE(115976)); }), Value(0.28)}; call(mixc18_77728, undefined, t183099, uint32_t(3)); }), Value(0.8)}; invoke(t183097, NM(512), SITE(115977), t183098, uint32_t(2)); }); })}; call(css12_77727, undefined, t183096, uint32_t(1)); })}; invoke(t183094, NM(45), SITE(115978), t183095, uint32_t(2)); }); });
(void)({ const Value t183101 = G23_77736; ({ const Value t183102[] = {Value(0.6), ({ const Value t183103[] = {({ const Value t183104 = K2_77721; ({ const Value t183105[] = {({ const Value t183106[] = {({ const Value t183107 = L5_77729; ({ const Value t183108[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t183107, NM(193), SITE(115979), t183108, uint32_t(1)); }); }), get(L5_77729, NM(506), SITE(115980)), Value(0.16)}; call(mixc18_77728, undefined, t183106, uint32_t(3)); }), Value(0.75)}; invoke(t183104, NM(512), SITE(115981), t183105, uint32_t(2)); }); })}; call(css12_77727, undefined, t183103, uint32_t(1)); })}; invoke(t183101, NM(45), SITE(115982), t183102, uint32_t(2)); }); });
(void)({ const Value t183109 = G23_77736; ({ const Value t183110[] = {Value(1.0), ({ const Value t183111[] = {({ const Value t183112 = K2_77721; ({ const Value t183113[] = {({ const Value t183114 = L5_77729; ({ const Value t183115[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t183114, NM(193), SITE(115983), t183115, uint32_t(1)); }); }), Value(0.65)}; invoke(t183112, NM(512), SITE(115984), t183113, uint32_t(2)); }); })}; call(css12_77727, undefined, t183111, uint32_t(1)); })}; invoke(t183109, NM(45), SITE(115985), t183110, uint32_t(2)); }); });
(void)({ const Value t183116 = G23_77736; set(c2_77726, NM(27), t183116, SITE(115986)); t183116; });
(void)({ const Value t183117 = c2_77726; invoke(t183117, NM(204), SITE(115987), nullptr, uint32_t(0)); });
(void)({ const Value t183118 = get(P15_77725, NM(190), SITE(115988)); set(c2_77726, NM(289), t183118, SITE(115989)); t183118; });
(void)({ const double t183119 = 0.8; set(c2_77726, NM(290), Value(t183119), SITE(115990)); t183119; });
(void)({ const Value t183120 = c2_77726; invoke(t183120, NM(291), SITE(115991), nullptr, uint32_t(0)); });
{
Value l_77763 = Value(array()); double al_77764 = (1.0 - (0.75 * num(get(K2_77721, NM(559), SITE(115992)))));
{ double e_77766 = 0.0;
for (; (e_77766 < 15.0); (e_77766 = (e_77766 + 1.0))) {
{
double b_77767 = (6.0 + (e_77766 * 13.4)); double u_77768 = (b_77767 / h4_77731); double W9_77769 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77768) * M_PI) * 0.5)))) + 6.0);
{ double q2_77770 = 0.0;
for (; (q2_77770 < 4.0); (q2_77770 = (q2_77770 + 1.0))) {
{
double a2_77771 = ((-W9_77769) + (((2.0 * W9_77769) * ({ double t183124 = (q2_77770 + 0.2); (t183124 + (0.6 * num(({ const Value t183123[] = {get(i_77722, NM(516), SITE(115993)), Value(e_77766), Value(q2_77770)}; call(G.hash_268, undefined, t183123, uint32_t(3)); })))); })) / 4.0)); double s2_77772 = (W9_77769 * 0.2);
(void)({ const Value t183125 = l_77763; ({ const Value t183126[] = {listed({listed({Value((a2_77771 - s2_77772)), Value((b_77767 - 3.0))}), listed({Value(a2_77771), Value(((b_77767 + 3.0) + (3.0 * num(({ const Value t183127[] = {Value(e_77766), Value(q2_77770)}; call(G.hash_268, undefined, t183127, uint32_t(2)); })))))}), listed({Value((a2_77771 + s2_77772)), Value((b_77767 - 2.0))})})}; invoke(t183125, NM(2), SITE(115994), t183126, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t183128 = P15_77725; ({ const Value t183129[] = {l_77763, ({ const Value t183130[] = {({ const Value t183131 = L5_77729; ({ const Value t183132[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t183131, NM(193), SITE(115995), t183132, uint32_t(1)); }); }), Value((0.75 * al_77764))}; call(css12_77727, undefined, t183130, uint32_t(2)); }), Value(0.9)}; invoke(t183128, NM(210), SITE(115996), t183129, uint32_t(3)); }); });
Value m22_77765 = Value(array());
for (Walk t183133(listed({Value((-0.32)), Value(0.3)})); t183133.next();) { Value d_77773 = t183133.now();
(void)({ const Value t183134 = m22_77765; ({ const Value t183135[] = {listed({listed({Value((num(d_77773) * 60.0)), Value((h4_77731 + 20.0))}), listed({Value((num(d_77773) * 150.0)), Value(120.0)}), listed({Value((num(d_77773) * 170.0)), Value(60.0)}), listed({Value((num(d_77773) * 260.0)), Value(4.0)})})}; invoke(t183134, NM(2), SITE(115997), t183135, uint32_t(1)); }); });
}
(void)({ const Value t183136 = P15_77725; ({ const Value t183137[] = {m22_77765, ({ const Value t183138[] = {({ const Value t183139 = L5_77729; ({ const Value t183140[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t183139, NM(193), SITE(115998), t183140, uint32_t(1)); }); }), Value((0.7 * al_77764))}; call(css12_77727, undefined, t183138, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77725, NM(302), SITE(115999))))))}; invoke(t183136, NM(210), SITE(116000), t183137, uint32_t(3)); }); });
}
(void)({ const Value t183141 = P15_77725; ({ const Value t183142[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t183143[] = {({ const Value t183144 = L5_77729; ({ const Value t183145[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t183144, NM(193), SITE(116001), t183145, uint32_t(1)); }); })}; call(css12_77727, undefined, t183143, uint32_t(1)); })}; invoke(t183141, NM(487), SITE(116002), t183142, uint32_t(2)); }); });
(void)({ const Value t183146[] = {K2_77721, P15_77725, Value((w_77730 + 60.0)), Value(12.0), add(get(i_77722, NM(516), SITE(116003)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2732, undefined, t183146, uint32_t(6)); });
(void)({ const Value t183147 = P15_77725; ({ const Value t183148[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t183149[] = {({ const Value t183150[] = {get(L5_77729, NM(506), SITE(116004)), G.WHITE3_1030, Value(0.4)}; call(mixc18_77728, undefined, t183150, uint32_t(3)); }), Value(0.8)}; call(css12_77727, undefined, t183149, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77725, NM(302), SITE(116005))))))}; invoke(t183147, NM(210), SITE(116006), t183148, uint32_t(3)); }); });
return undefined;
}
// y 88049
Value w12653(const Call& c) { Globals& G = *now_; (void)c;   const Value l_78040 = c.fn->held_()[0];  Value z_78044 = c[0]; 
double e_78045 = 0.0;
while ((({ double t183870 = e_78045; (t183870 < (num(lengthOf(l_78040, SITE(116493))) - 2.0)); }) && less(z_78044, element(element(l_78040, (e_78045 + 1.0)), 0.0), 1))) {
(e_78045 = (e_78045 + 1.0));
}
const Value t183871 = listOf(element(l_78040, e_78045)); Value a2_78046 = element(t183871, 0.0); Value p_78047 = element(t183871, 1.0); const Value t183872 = listOf(element(l_78040, (e_78045 + 1.0))); Value b_78048 = element(t183872, 0.0); Value q2_78049 = element(t183872, 1.0); Value u_78050 = ({ const Value t183873[] = {Value(({ double t183874 = (num(z_78044) - num(a2_78046)); (t183874 / (num(b_78048) - num(a2_78046))); }))}; call(G.clamp4_264, undefined, t183873, uint32_t(1)); });
return Value(({ Value t183878 = ({ const Value t183875[] = {p_78047, q2_78049, u_78050}; call(G.mix3_265, undefined, t183875, uint32_t(3)); }); (num(t183878) - ({ double t183877 = ({ double t183876 = (4.0 * num(u_78050)); (t183876 * (1.0 - num(u_78050))); }); (t183877 * Jmin(7.0, ((num(b_78048) - num(a2_78046)) * 0.02))); })); }));
}
// function 91080
Value w12942(const Call& c) { (void)c;   const Value c2_79401 = c.fn->held_()[0]; const Value P15_79405 = c.fn->held_()[1];  Value p_79411 = c[0]; Value e_79412 = c[1]; 
return ({ const Value t187200 = c2_79401; const Value t187201 = element(t187200, (truthy(e_79412) ? TX(257) : TX(258))); ({ const Value t187202[] = {({ const Value t187203 = P15_79405; ({ const Value t187204[] = {element(p_79411, 0.0)}; invoke(t187203, NM(481), SITE(118450), t187204, uint32_t(1)); }); }), ({ const Value t187205 = P15_79405; ({ const Value t187206[] = {element(p_79411, 1.0)}; invoke(t187205, NM(485), SITE(118451), t187206, uint32_t(1)); }); })}; call(t187201, t187200, t187202, uint32_t(2)); }); });
}
// function 91311
Value w12980(const Call& c) { (void)c;     Value a2_79603 = c[0]; 
return listed({listed({a2_79603, Value(0.0)}), listed({add(a2_79603, Value(0.1)), Value(0.34)}), listed({add(a2_79603, Value(0.3)), Value(0.4)})});
}
// reservoir 91859
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value X_79927 = c[0]; Value z_79928 = c[1]; Value base11_79929 = c[2]; Value k_79930 = c[3]; Value sd_79931 = c[4]; Value more8_79932 = restArgs(c, 5); 
Value h4_79933 = ({ Arr* t188579 = array(6); t188579->push(X_79927); t188579->push(z_79928); t188579->push(base11_79929); t188579->push(k_79930); t188579->push(sd_79931); spread(t188579, more8_79932); const Value t188579r = call(G.shore2_2914, undefined, t188579->a, uint32_t(t188579->n)); keep(t188579); t188579r; }); double up6_79934 = (num(h4_79933) - num(get(G.LEVEL5_2906, NM(1650), SITE(119373))));
if ((less(z_79928, Value(460.0), 0) || (up6_79934 < 4.0))) {
return h4_79933;
}
double w_79935 = ((num(z_79928) * 0.26) + 90.0); double a2_79936 = (1.0 - std::fabs(num(({ const Value t188580[] = {sd_79931, add(Value(1750.0), k_79930), Value((num(X_79927) / w_79935))}; call(G.noise_269, undefined, t188580, uint32_t(3)); })))); double b_79937 = (1.0 - std::fabs(num(({ const Value t188581[] = {sd_79931, add(Value(1755.0), k_79930), Value((num(X_79927) / (w_79935 * 0.34)))}; call(G.noise_269, undefined, t188581, uint32_t(3)); })))); double d_79938 = (1.0 - std::fabs(num(({ const Value t188582[] = {sd_79931, add(Value(1758.0), k_79930), Value((num(X_79927) / (w_79935 * 0.12)))}; call(G.noise_269, undefined, t188582, uint32_t(3)); }))));
return Value((num(h4_79933) - (Jmin((up6_79934 - 3.0), (w_79935 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79936, 2.2))) - (((0.26 * b_79937) * b_79937) * a2_79936)) - ((0.12 * d_79938) * b_79937)))));
}
// function 94704
Value w13247(const Call& c) { (void)c;   const Value b_80898 = c.fn->held_()[0];  Value __80899 = c[0]; Value e_80900 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80900) * 3.0))), Value((equal(b_80898, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80900) * 3.0))), add(b_80898, Value(0.9))})});
}
// function 95148
Value w13292(const Call& c) { (void)c;   const Value K2_81175 = c.fn->held_()[0]; const Value i_81176 = c.fn->held_()[1];  Value X_81186 = c[0]; 
return ({ const Value t191580 = get(K2_81175, NM(104), SITE(121131)); ({ const Value t191581[] = {X_81186, Value((num(get(i_81176, NM(522), SITE(121132))) - 1.0))}; invoke(t191580, NM(81), SITE(121133), t191581, uint32_t(2)); }); });
}
// function 96121
Value w13411(const Call& c) { (void)c;   const Value K2_81805 = c.fn->held_()[0]; const Value q2_81806 = c.fn->held_()[1];  Value X_81812 = c[0]; 
return ({ const Value t193074 = get(K2_81805, NM(104), SITE(122099)); ({ const Value t193075[] = {X_81812, get(q2_81806, NM(522), SITE(122100))}; invoke(t193074, NM(81), SITE(122101), t193075, uint32_t(2)); }); });
}
// kit4 96489
Value w13451(const Call& c) { (void)c;     Value K2_82045 = c[0]; Value T6_82046 = c[1]; Value o_82047 = c[2]; 
return ({ const Value t193690 = global(NM(50), SITE(122490)); ({ const Value t193691[] = {f419(K2_82045, T6_82046, o_82047), made(SHAPE(508), {K2_82045})}; invoke(t193690, NM(55), SITE(122491), t193691, uint32_t(2)); }); });
}
// rapids 97058
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82422 = c[0]; Value i_82423 = c[1]; Value T6_82424 = c[2]; 
Value c2_82425 = get(K2_82422, NM(186), SITE(123106)); Value R6_82426 = ({ const Value t194742 = get(({ Value t194740 = get(K2_82422, NM(619), SITE(123107)); element(t194740, get(K2_82422, NM(620), SITE(123108))); }), NM(676), SITE(123109)); truthy(t194742) ? t194742 : get(({ Value t194741 = get(K2_82422, NM(619), SITE(123110)); element(t194741, get(K2_82422, NM(622), SITE(123111))); }), NM(676), SITE(123112)); });
if (!truthy(R6_82426)) {
return undefined;
}
Value day_2_82427 = get(get(K2_82422, NM(207), SITE(123113)), NM(502), SITE(123114)); Value foam_82428 = ({ const Value t194743 = K2_82422; ({ const Value t194744[] = {get(get(K2_82422, NM(207), SITE(123115)), NM(104), SITE(123116)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82427))))}; invoke(t194743, NM(480), SITE(123117), t194744, uint32_t(3)); }); });
for (Walk t194745(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t194745.next();) { const Value t194746 = listOf(t194745.now()); Value z_82429 = element(t194746, 0.0); Value n3_82430 = element(t194746, 1.0); Value w_82431 = element(t194746, 2.0);
{
double m3_82432 = ({ Value t194747 = get(K2_82422, NM(116), SITE(123118)); (num(t194747) / num(add(z_82429, get(K2_82422, NM(517), SITE(123119))))); }); Value y_82433 = ({ const Value t194748 = K2_82422; ({ const Value t194749[] = {get(R6_82426, NM(677), SITE(123120)), z_82429}; invoke(t194748, NM(524), SITE(123121), t194749, uint32_t(2)); }); });
(void)({ const Value t194750 = c2_82425; invoke(t194750, NM(119), SITE(123122), nullptr, uint32_t(0)); });
{ Box* e_82434 = box(Value(0.0));
for (bool t194751 = false;; t194751 = true) { if (t194751) { e_82434 = box(e_82434->v); (e_82434->v = Value((num(e_82434->v) + 1.0)));
 } if (!less(e_82434->v, n3_82430, 0)) break;
{
double a2_82436 = ((num(f13505(1.0, i_82423, e_82434, z_82429)) - 0.5) * 92.0); double b_82437 = Jmax(0.0, (1.0 - (std::fabs(a2_82436) / 50.0))); double u_82438 = (0.6 + (0.4 * std::sin(({ double t194753 = ({ Value t194752 = get(K2_82422, NM(507), SITE(123123)); (num(t194752) * num(add(Value(2.2), f13505(2.0, i_82423, e_82434, z_82429)))); }); (t194753 + (num(f13505(3.0, i_82423, e_82434, z_82429)) * 9.0)); })))); double H7_82439 = ((((0.5 + (1.1 * num(f13505(4.0, i_82423, e_82434, z_82429)))) * num(w_82431)) * u_82438) * b_82437); double W9_82440 = ((2.0 + (4.0 * num(f13505(5.0, i_82423, e_82434, z_82429)))) * b_82437); Value x_82441 = ({ const Value t194754 = K2_82422; ({ const Value t194755[] = {add(get(i_82423, NM(103), SITE(123124)), Value(a2_82436)), z_82429}; invoke(t194754, NM(523), SITE(123125), t194755, uint32_t(2)); }); });
(void)({ const Value t194756 = c2_82425; ({ const Value t194757[] = {Value((num(x_82441) - (W9_82440 * m3_82432))), add(y_82433, Value(0.8))}; invoke(t194756, NM(326), SITE(123126), t194757, uint32_t(2)); }); });
(void)({ const Value t194758 = c2_82425; ({ const Value t194759[] = {Value((num(x_82441) - ((W9_82440 * 0.3) * m3_82432))), Value((num(y_82433) - ((H7_82439 * m3_82432) * 0.5))), x_82441, Value((num(y_82433) - (H7_82439 * m3_82432)))}; invoke(t194758, NM(327), SITE(123127), t194759, uint32_t(4)); }); });
(void)({ const Value t194760 = c2_82425; ({ const Value t194761[] = {add(x_82441, Value(((W9_82440 * 0.24) * m3_82432))), Value((num(y_82433) - ((H7_82439 * m3_82432) * 0.4))), add(x_82441, Value((W9_82440 * m3_82432))), add(y_82433, Value(0.8))}; invoke(t194760, NM(327), SITE(123128), t194761, uint32_t(4)); }); });
}
} }
(void)({ const Value t194764 = ({ const Value t194762 = K2_82422; ({ const Value t194763[] = {foam_82428, Value(0.8)}; invoke(t194762, NM(479), SITE(123129), t194763, uint32_t(2)); }); }); set(c2_82425, NM(27), t194764, SITE(123130)); t194764; });
(void)({ const Value t194765 = c2_82425; invoke(t194765, NM(204), SITE(123131), nullptr, uint32_t(0)); });
if (less(z_82429, Value(100.0), 1)) {
{ Box* e_82443 = box(Value(0.0));
for (bool t194766 = false;; t194766 = true) { if (t194766) { e_82443 = box(e_82443->v); (e_82443->v = Value((num(e_82443->v) + 1.0)));
 } if (!less(e_82443->v, Value(5.0), 0)) break;
{
Value x_82445 = ({ const Value t194767 = K2_82422; ({ const Value t194768[] = {({ Value t194769 = get(i_82423, NM(103), SITE(123132)); add(t194769, Value(((num(f13506(1.0, i_82423, e_82443, z_82429)) - 0.5) * 80.0))); }), z_82429}; invoke(t194767, NM(523), SITE(123133), t194768, uint32_t(2)); }); }); double r4_82446 = ((0.8 + (1.6 * num(f13506(2.0, i_82423, e_82443, z_82429)))) * m3_82432);
(void)({ const Value t194770 = c2_82425; invoke(t194770, NM(119), SITE(123134), nullptr, uint32_t(0)); });
(void)({ const Value t194771 = c2_82425; ({ const Value t194772[] = {Value((num(x_82445) - (r4_82446 * 1.4))), add(y_82433, Value(1.0))}; invoke(t194771, NM(326), SITE(123135), t194772, uint32_t(2)); }); });
(void)({ const Value t194773 = c2_82425; ({ const Value t194774[] = {Value((num(x_82445) - r4_82446)), Value((num(y_82433) - (r4_82446 * 0.7)))}; invoke(t194773, NM(276), SITE(123136), t194774, uint32_t(2)); }); });
(void)({ const Value t194775 = c2_82425; ({ const Value t194776[] = {add(x_82445, Value((r4_82446 * 0.2))), Value((num(y_82433) - r4_82446))}; invoke(t194775, NM(276), SITE(123137), t194776, uint32_t(2)); }); });
(void)({ const Value t194777 = c2_82425; ({ const Value t194778[] = {add(x_82445, Value((r4_82446 * 1.2))), Value((num(y_82433) - (r4_82446 * 0.5)))}; invoke(t194777, NM(276), SITE(123138), t194778, uint32_t(2)); }); });
(void)({ const Value t194779 = c2_82425; ({ const Value t194780[] = {add(x_82445, Value((r4_82446 * 1.5))), add(y_82433, Value(1.0))}; invoke(t194779, NM(276), SITE(123139), t194780, uint32_t(2)); }); });
(void)({ const Value t194781 = c2_82425; invoke(t194781, NM(277), SITE(123140), nullptr, uint32_t(0)); });
(void)({ const Value t194788 = ({ const Value t194782 = K2_82422; ({ const Value t194783[] = {({ const Value t194784 = K2_82422; ({ const Value t194785[] = {z_82429, ({ const Value t194786 = get(K2_82422, NM(207), SITE(123141)); ({ const Value t194787[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t194786, NM(193), SITE(123142), t194787, uint32_t(1)); }); })}; invoke(t194784, NM(372), SITE(123143), t194785, uint32_t(2)); }); })}; invoke(t194782, NM(479), SITE(123144), t194783, uint32_t(1)); }); }); set(c2_82425, NM(27), t194788, SITE(123145)); t194788; });
(void)({ const Value t194789 = c2_82425; invoke(t194789, NM(204), SITE(123146), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82448 = 0.0;
for (; (e_82448 < 4.0); (e_82448 = (e_82448 + 1.0))) {
{
Value u_82449 = ({ Value t194791 = get(K2_82422, NM(507), SITE(123147)); f379(t194791, 0.5, e_82448, Value(4.0), undefined); }); Value h4_82450 = ({ const Value t194792[] = {get(i_82423, NM(516), SITE(123148)), Value(e_82448), z_82429}; call(G.hash_268, undefined, t194792, uint32_t(3)); });
(void)({ Value t194797 = ({ const Value t194793 = K2_82422; ({ const Value t194794[] = {({ Value t194796 = ({ Value t194795 = get(i_82423, NM(103), SITE(123149)); add(t194795, Value(((num(h4_82450) - 0.5) * 60.0))); }); add(t194796, Value((num(u_82449) * 4.0))); }), z_82429}; invoke(t194793, NM(523), SITE(123150), t194794, uint32_t(2)); }); }); double t194798 = (num(y_82433) - ((1.0 + (num(u_82449) * 1.6)) * m3_82432)); double t194799 = ((0.6 + (1.2 * num(u_82449))) * m3_82432); double t194800 = (0.22 * (1.0 - num(u_82449))); f417(c2_82425, t194797, Value(t194798), t194799, foam_82428, Value(t194800), Value(e_82448)); });
}
} }
}
}
return undefined;
}
// LIGHTS 97278
Value w13515(const Call& c) { (void)c;      
return Value(function(w13516, "", 1, {}, 2));
}
// hot 97389
Value w13519(const Call& c) { (void)c;     Value e_82494 = c[0]; 
return Value((((less(get(e_82494, NM(65), SITE(123243)), Value(0.3), 0) && less(get(e_82494, NM(546), SITE(123244)), Value(22.0), 1)) && less(get(get(e_82494, NM(504), SITE(123245)), NM(608), SITE(123246)), Value(17.0), 1)) && less(get(get(e_82494, NM(504), SITE(123247)), NM(729), SITE(123248)), Value(0.2), 0)));
}
// guineas 98450
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83036 = c[0]; Value q2_83037 = c[1]; Value T6_83038 = c[2]; 
(void)({ Value t195607 = ({ const Value t195606[] = {T6_83038, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_3122, undefined, t195606, uint32_t(4)); }); f3004(K2_83036, q2_83037, T6_83038, TX(1331), t195607, 0.55, 0.55, 26.0, made(SHAPE(2020), {Value(function(w13649, "each", 1, {K2_83036}, 2))})); });
return undefined;
}
// brassband 98729
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83270 = c[0]; Value q2_83271 = c[1]; Value T6_83272 = c[2]; 
{ double j_83275 = 0.0;
for (; (j_83275 < 5.0); (j_83275 = (j_83275 + 1.0))) {
(void)({ const Value t196264 = K2_83270; ({ const Value t196265[] = {({ Value t196266 = get(q2_83271, NM(103), SITE(123923)); add(t196266, Value((j_83275 * 1.3))); }), get(q2_83271, NM(522), SITE(123924)), ({ Obj* t196267 = object(8); copyInto(t196267, ({ const Value t196268 = K2_83270; ({ const Value t196269[] = {({ Value t196270 = get(q2_83271, NM(532), SITE(123925)); add(t196270, Value(j_83275)); })}; invoke(t196268, NM(578), SITE(123926), t196269, uint32_t(1)); }); })); t196267->put(NM(588), TX(13067)); t196267->put(NM(258), TX(12930)); t196267->put(NM(297), Value(1.0)); t196267->put(NM(597), TX(13067)); t196267->put(NM(84), TX(778)); t196267->put(NM(784), Value(({ double t196271 = (num(get(K2_83270, NM(507), SITE(123927))) * 3.0); (t196271 + j_83275); }))); t196267->put(NM(370), Value(1.0)); Value{t196267}; })}; invoke(t196264, NM(579), SITE(123928), t196265, uint32_t(3)); }); });
} }
Value P15_83273 = ({ const Value t196272[] = {K2_83270, add(get(q2_83271, NM(103), SITE(123929)), Value(6.6)), get(q2_83271, NM(522), SITE(123930)), get(T6_83272, NM(190), SITE(123931))}; call(G.spot_3115, undefined, t196272, uint32_t(4)); }); Value g_83274 = ({ const Value t196273 = K2_83270; ({ const Value t196274[] = {({ const Value t196275 = K2_83270; ({ const Value t196276[] = {({ const Value t196277 = get(K2_83270, NM(207), SITE(123932)); ({ const Value t196278[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t196277, NM(193), SITE(123933), t196278, uint32_t(1)); }); }), get(get(K2_83270, NM(207), SITE(123934)), NM(104), SITE(123935)), Value(0.1)}; invoke(t196275, NM(480), SITE(123936), t196276, uint32_t(3)); }); })}; invoke(t196273, NM(479), SITE(123937), t196274, uint32_t(1)); }); });
{ double j_83276 = 0.0;
for (; (j_83276 < 4.0); (j_83276 = (j_83276 + 1.0))) {
{
Value Q6_83277 = ({ const Value t196280[] = {K2_83270, ({ Value t196281 = get(q2_83271, NM(103), SITE(123938)); add(t196281, Value((j_83276 * 1.3))); }), get(q2_83271, NM(522), SITE(123939)), get(T6_83272, NM(190), SITE(123940))}; call(G.spot_3115, undefined, t196280, uint32_t(4)); });
(void)({ const Value t196282 = Q6_83277; ({ const Value t196283[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_83274, Value(Jmax(1.6, (0.06 * num(get(Q6_83277, NM(302), SITE(123941))))))}; invoke(t196282, NM(210), SITE(123942), t196283, uint32_t(3)); }); });
(void)({ const Value t196284 = Q6_83277; ({ const Value t196285[] = {Value(0.62), Value(1.43), Value(0.12), g_83274, Value(true)}; invoke(t196284, NM(349), SITE(123943), t196285, uint32_t(5)); }); });
}
} }
(void)({ const Value t196286 = P15_83273; ({ const Value t196287[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t196288 = T6_83272; ({ const Value t196289[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196288, NM(204), SITE(123944), t196289, uint32_t(1)); }); }), Value(true)}; invoke(t196286, NM(349), SITE(123945), t196287, uint32_t(5)); }); });
(void)({ const Value t196290 = K2_83270; ({ const Value t196291[] = {add(get(q2_83271, NM(103), SITE(123946)), Value(6.1)), add(get(q2_83271, NM(522), SITE(123947)), Value(0.1)), ({ Obj* t196292 = object(4); copyInto(t196292, ({ const Value t196293 = K2_83270; ({ const Value t196294[] = {add(get(q2_83271, NM(532), SITE(123948)), Value(9.0))}; invoke(t196293, NM(578), SITE(123949), t196294, uint32_t(1)); }); })); t196292->put(NM(588), TX(13067)); t196292->put(NM(258), TX(12930)); t196292->put(NM(784), Value((num(get(K2_83270, NM(507), SITE(123950))) * 3.0))); Value{t196292}; })}; invoke(t196290, NM(579), SITE(123951), t196291, uint32_t(3)); }); });
return undefined;
}
// function 100546
Value w13880(const Call& c) { (void)c;   const Value P15_84163 = c.fn->held_()[0]; const Value mat5_84164 = c.fn->held_()[1]; const Value S44_84162 = c.fn->held_()[2];   
{ double k_84166 = 0.0;
for (; (k_84166 < 2.0); (k_84166 = (k_84166 + 1.0))) {
{ double e_84167 = 0.0;
for (; (e_84167 < 9.0); (e_84167 = (e_84167 + 1.0))) {
{
double x_84168 = ({ double t199058 = ((-1.75) + (e_84167 * 0.43)); (t199058 + (k_84166 * 0.06)); }); double y_84169 = (0.08 + (k_84166 * 0.22));
(void)({ const Value t199059 = P15_84163; ({ const Value t199060[] = {listed({listed({Value((x_84168 - 0.15)), Value(y_84169)}), listed({Value((x_84168 - 0.15)), Value((y_84169 + 0.13))}), listed({Value(x_84168), Value((y_84169 + 0.1))}), listed({Value((x_84168 + 0.16)), Value((y_84169 + 0.05))}), listed({Value((x_84168 + 0.16)), Value(y_84169)})}), ({ const Value t199061[] = {({ Value t199064 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t199064, Jmod(double(i32(num(({ double t199063 = ({ double t199062 = (e_84167 * 2.0); (t199062 + k_84166); }); add(Value(t199063), get(S44_84162, NM(532), SITE(125785))); }))) & i32(31.0)), 5.0)); })}; call(mat5_84164, undefined, t199061, uint32_t(1)); }), Value(false)}; invoke(t199059, NM(487), SITE(125786), t199060, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// text 100955
Value w13931(const Call& c) { (void)c;   const Value m3_84303 = c.fn->held_()[0]; const Value K2_84300 = c.fn->held_()[1]; const Value c2_84306 = c.fn->held_()[2]; const Value X_84307 = c.fn->held_()[3]; const Value Y_84308 = c.fn->held_()[4]; const Value x_84301 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value t_84337 = c[0]; Value a2_84338 = c[1]; Value b_84339 = c[2]; Value h4_84340 = c[3]; Value col_84341 = c[4]; Value t199554 = c[5]; if (t199554.undef()) t199554 = TX(11); Value al_84342 = t199554; Value t199555 = c[6]; if (t199555.undef()) t199555 = Value(700.0); Value w_84343 = t199555; 
if (((num(h4_84340) * num(m3_84303)) < 3.4)) {
return undefined;
}
(void)({ const Value t199558 = ({ const Value t199556 = K2_84300; ({ const Value t199557[] = {Value((num(h4_84340) * num(m3_84303))), w_84343}; invoke(t199556, NM(514), SITE(126080), t199557, uint32_t(2)); }); }); set(c2_84306, NM(26), t199558, SITE(126081)); t199558; });
(void)({ const Value t199559 = al_84342; set(c2_84306, NM(31), t199559, SITE(126082)); t199559; });
(void)({ const Value t199560 = col_84341; set(c2_84306, NM(27), t199560, SITE(126083)); t199560; });
(void)({ const Value t199561 = c2_84306; ({ const Value t199562[] = {t_84337, f13924(a2_84338, x_84301, m3_84303, dir_84305), Value(f13925(b_84339, y_84302, m3_84303))}; invoke(t199561, NM(33), SITE(126084), t199562, uint32_t(3)); }); });
(void)({ const Value t199563 = TX(13); set(c2_84306, NM(31), t199563, SITE(126085)); t199563; });
return undefined;
}
// noodles 102754
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85279 = c[0]; Value q2_85280 = c[1]; Value T6_85281 = c[2]; 
const Value t201952 = T6_85281; needObject(t201952); Value r4_85282 = get(t201952, NM(61), SITE(127481)); Value m3_85283 = get(t201952, NM(302), SITE(127482)); Value P15_85284 = ({ const Value t201953[] = {K2_85279, get(T6_85281, NM(7), SITE(127483)), get(T6_85281, NM(8), SITE(127484)), m3_85283, get(T6_85281, NM(190), SITE(127485))}; call(G.pen5_3198, undefined, t201953, uint32_t(5)); }); Value f3_85285 = get(T6_85281, NM(204), SITE(127486)); const Value t201954 = K2_85279; needObject(t201954); Value c2_85286 = get(t201954, NM(186), SITE(127487)); Value L5_85287 = get(t201954, NM(207), SITE(127488)); Value time_85288 = get(t201954, NM(507), SITE(127489)); bool red_85289 = less(({ const Value t201955[] = {Value(1.0)}; call(r4_85282, undefined, t201955, uint32_t(1)); }), Value(0.5), 0); Value st6_85290 = ({ const Value t201956[] = {(red_85289 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_85285, undefined, t201956, uint32_t(1)); });
(void)({ const Value t201957 = T6_85281; ({ const Value t201958[] = {get(T6_85281, NM(7), SITE(127490)), get(T6_85281, NM(8), SITE(127491)), Value(3.0)}; invoke(t201957, NM(239), SITE(127492), t201958, uint32_t(3)); }); });
(void)({ const double t201959 = 0.9; set(c2_85286, NM(290), Value(t201959), SITE(127493)); t201959; });
(void)({ const Value t201960 = P15_85284; ({ const Value t201961[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201962[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_85285, undefined, t201962, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_85283))))}; invoke(t201960, NM(210), SITE(127494), t201961, uint32_t(3)); }); });
(void)({ const Value t201963[] = {K2_85279, P15_85284, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201964[] = {({ Value t201966 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201966, double(i32((num(({ const Value t201965[] = {Value(2.0)}; call(r4_85282, undefined, t201965, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_85285, undefined, t201964, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201963, uint32_t(6)); });
(void)({ const Value t201967 = P15_85284; ({ const Value t201968[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201969[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_85285, undefined, t201969, uint32_t(1)); })}; invoke(t201967, NM(488), SITE(127495), t201968, uint32_t(5)); }); });
(void)({ const Value t201970 = P15_85284; ({ const Value t201971[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201972 = K2_85279; ({ const Value t201973[] = {({ const Value t201974 = K2_85279; ({ const Value t201975[] = {({ const Value t201976 = L5_85287; ({ const Value t201977[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201976, NM(193), SITE(127496), t201977, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85287, NM(65), SITE(127497)))))}; invoke(t201974, NM(480), SITE(127498), t201975, uint32_t(3)); }); }), Value(0.6)}; invoke(t201972, NM(479), SITE(127499), t201973, uint32_t(2)); }); })}; invoke(t201970, NM(488), SITE(127500), t201971, uint32_t(5)); }); });
Value sells_85291 = ({ const Value t201979 = ({ const Value t201978[] = {get(K2_85279, NM(515), SITE(127501)), get(q2_85280, NM(103), SITE(127502)), TX(1276)}; call(G.wordAt_1196, undefined, t201978, uint32_t(3)); }); truthy(t201979) ? t201979 : TX(13127); });
(void)({ const Value t201980 = P15_85284; ({ const Value t201981[] = {sells_85291, Value((-1.3)), Value(0.3), ({ const Value t201982[] = {sells_85291, Value(1.8), Value(0.38)}; call(G.fitOf_1205, undefined, t201982, uint32_t(3)); }), ({ const Value t201983 = K2_85279; ({ const Value t201984[] = {({ const Value t201985 = L5_85287; ({ const Value t201986[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t201985, NM(193), SITE(127503), t201986, uint32_t(1)); }); })}; invoke(t201983, NM(479), SITE(127504), t201984, uint32_t(1)); }); })}; invoke(t201980, NM(39), SITE(127505), t201981, uint32_t(5)); }); });
(void)({ const Value t201987 = P15_85284; ({ const Value t201988[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t201989[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_85285, undefined, t201989, uint32_t(1)); })}; invoke(t201987, NM(722), SITE(127506), t201988, uint32_t(2)); }); });
{ double e_85294 = 0.0;
for (; (e_85294 < 5.0); (e_85294 = (e_85294 + 1.0))) {
{
Value u_85295 = f379(time_85288, 0.22, e_85294, Value(5.0), undefined);
(void)({ Value t201998 = ({ const Value t201991 = P15_85284; ({ const Value t201992[] = {Value(((-1.65) + (0.3 * std::sin(({ double t201993 = (num(u_85295) * 5.0); (t201993 + e_85294); })))))}; invoke(t201991, NM(481), SITE(127507), t201992, uint32_t(1)); }); }); Value t201999 = ({ const Value t201994 = P15_85284; ({ const Value t201995[] = {Value((1.4 + (num(u_85295) * 1.7)))}; invoke(t201994, NM(485), SITE(127508), t201995, uint32_t(1)); }); }); double t202000 = ((0.14 + (num(u_85295) * 0.5)) * num(m3_85283)); Value t202001 = ({ const Value t201996 = K2_85279; ({ const Value t201997[] = {get(L5_85287, NM(506), SITE(127509)), G.WHITE14_3188, Value(0.35)}; invoke(t201996, NM(480), SITE(127510), t201997, uint32_t(3)); }); }); double t202002 = (0.34 * (1.0 - num(u_85295))); f417(c2_85286, t201998, t201999, t202000, t202001, Value(t202002), Value(e_85294)); });
}
} }
(void)({ const Value t202003 = K2_85279; ({ const Value t202004[] = {Value((num(get(q2_85280, NM(103), SITE(127511))) - 0.75)), add(get(q2_85280, NM(522), SITE(127512)), Value(0.3)), ({ Obj* t202005 = object(3); copyInto(t202005, ({ const Value t202006 = K2_85279; ({ const Value t202007[] = {get(q2_85280, NM(532), SITE(127513))}; invoke(t202006, NM(578), SITE(127514), t202007, uint32_t(1)); }); })); t202005->put(NM(361), TX(1080)); t202005->put(NM(370), Value((-1.0))); Value{t202005}; })}; invoke(t202003, NM(579), SITE(127515), t202004, uint32_t(3)); }); });
double h4_85292 = Jmod((Jmod(num(get(get(K2_85279, NM(268), SITE(127516)), NM(174), SITE(127517))), 24.0) + 24.0), 24.0); bool eats_85293 = ((h4_85292 > 5.2) && (h4_85292 < 23.5));
for (Walk t202008(listed({Value(1.1), Value(3.1)})); t202008.next();) { Value a2_85296 = t202008.now();
{
(void)({ const Value t202009 = P15_85284; ({ const Value t202010[] = {Value((num(a2_85296) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_85290}; invoke(t202009, NM(488), SITE(127518), t202010, uint32_t(5)); }); });
(void)({ const Value t202011 = P15_85284; ({ const Value t202012[] = {listed({listed({listed({Value((num(a2_85296) - 0.33)), Value(0.0)}), listed({Value((num(a2_85296) - 0.33)), Value(0.42)})}), listed({listed({add(a2_85296, Value(0.33)), Value(0.0)}), listed({add(a2_85296, Value(0.33)), Value(0.42)})})}), st6_85290, Value(Jmax(1.0, (0.06 * num(m3_85283))))}; invoke(t202011, NM(210), SITE(127519), t202012, uint32_t(3)); }); });
(void)({ const Value t202013 = P15_85284; ({ const Value t202014[] = {Value((num(a2_85296) - 0.1)), Value(0.52), Value(0.08), ({ const Value t202015[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85285, undefined, t202015, uint32_t(1)); }), Value(false)}; invoke(t202013, NM(349), SITE(127520), t202014, uint32_t(5)); }); });
for (Walk t202016(listed({Value((-0.72)), Value(0.72)})); t202016.next();) { Value d_85297 = t202016.now();
{
(void)({ const Value t202017[] = {P15_85284, add(a2_85296, d_85297), st6_85290}; call(G.stool_3263, undefined, t202017, uint32_t(3)); });
if ((eats_85293 && less(({ const Value t202018[] = {get(q2_85280, NM(532), SITE(127521)), Value(double(i32((num(a2_85296) * 9.0)) | i32(0.0))), Value((less(d_85297, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t202018, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t202019 = K2_85279; ({ const Value t202020[] = {({ Value t202021 = add(get(q2_85280, NM(103), SITE(127522)), a2_85296); add(t202021, Value((num(d_85297) * 1.08))); }), Value((num(get(q2_85280, NM(522), SITE(127523))) - 0.1)), ({ Obj* t202022 = object(4); copyInto(t202022, ({ const Value t202023 = K2_85279; ({ const Value t202024[] = {Value(double(i32(num(({ Value t202026 = ({ Value t202025 = get(q2_85280, NM(532), SITE(127524)); add(t202025, Value((num(a2_85296) * 5.0))); }); add(t202026, Value((num(d_85297) * 3.0))); }))) | i32(0.0)))}; invoke(t202023, NM(578), SITE(127525), t202024, uint32_t(1)); }); })); t202022->put(NM(361), TX(1324)); t202022->put(NM(370), Value((less(d_85297, Value(0.0), 0) ? 1.0 : (-1.0)))); t202022->put(NM(152), Value(0.86)); Value{t202022}; })}; invoke(t202019, NM(579), SITE(127526), t202020, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_85287, NM(65), SITE(127527)), Value(0.01), 1)) {
{
(void)({ const Value t202027[] = {K2_85279, P15_85284, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t202027, uint32_t(6)); });
(void)({ const Value t202028 = P15_85284; ({ const Value t202029[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_85281, NM(190), SITE(127528)), Value(0.7)}; invoke(t202028, NM(210), SITE(127529), t202029, uint32_t(3)); }); });
}
}
return undefined;
}
// mat5 103547
Value f14117(Value q2_85724, Value K2_85711, Value T6_85714) { 
return ({ const Value t203256 = K2_85711; ({ const Value t203257[] = {({ const Value t203258 = T6_85714; ({ const Value t203259[] = {q2_85724}; invoke(t203258, NM(892), SITE(128431), t203259, uint32_t(1)); }); })}; invoke(t203256, NM(479), SITE(128432), t203257, uint32_t(1)); }); });
}
// dhows 106371
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87096 = c[0]; Value i_87097 = c[1]; Value T6_87098 = c[2]; 
const Value t207128 = K2_87096; needObject(t207128); Value c2_87099 = get(t207128, NM(186), SITE(130674));
{ double j_87100 = 0.0;
for (; (j_87100 < 2.0); (j_87100 = (j_87100 + 1.0))) {
{
double v_87101 = (2.6 - (j_87100 * 0.6)); const Value t207135 = listOf(({ const Value t207130[] = {K2_87096, ({ Value t207134 = ({ Value t207133 = get(K2_87096, NM(507), SITE(130675)); add(t207133, Value((130.0 * num(({ const Value t207131 = T6_87098; ({ const Value t207132[] = {Value(91.0)}; invoke(t207131, NM(61), SITE(130676), t207132, uint32_t(1)); }); }))))); }); add(t207134, Value((j_87100 * 60.0))); }), Value(v_87101), Value(160.0), Value(14.0), Value(((j_87100 * 24.0) - 12.0))}; call(G.sail_2997, undefined, t207130, uint32_t(6)); })); Value u_87102 = element(t207135, 0.0); Value off3_87103 = element(t207135, 1.0); Value h4_87104 = element(t207135, 2.0); Value z_87105 = add(Value(({ Value t207139 = get(i_87097, NM(522), SITE(130677)); (num(t207139) * (truthy(({ Value t207137; t207137 = ({ const Value t207138 = get(K2_87096, NM(268), SITE(130678)); if (t207138.none()) goto L207136; get(t207138, NM(1463), SITE(130679)); }); L207136: t207137; })) ? 1.0 : (1.0 + (0.3 * j_87100)))); })), off3_87103); Value dir_87106 = ({ const Value t207140[] = {h4_87104, Value(0.3)}; call(G.broad_2998, undefined, t207140, uint32_t(2)); }); double m3_87107 = ({ Value t207141 = get(K2_87096, NM(116), SITE(130680)); (num(t207141) / num(add(z_87105, get(K2_87096, NM(517), SITE(130681))))); }); Value x_87108 = ({ const Value t207142 = K2_87096; ({ const Value t207143[] = {add(get(i_87097, NM(103), SITE(130682)), u_87102), z_87105}; invoke(t207142, NM(523), SITE(130683), t207143, uint32_t(2)); }); }); Value y_87109 = ({ const Value t207144 = K2_87096; ({ const Value t207145[] = {Value(0.0), z_87105}; invoke(t207144, NM(524), SITE(130684), t207145, uint32_t(2)); }); }); Value P15_87110 = ({ const Value t207146[] = {K2_87096, x_87108, y_87109, Value(m3_87107), get(T6_87098, NM(49), SITE(130685)), dir_87106}; call(G.pen5_3198, undefined, t207146, uint32_t(6)); }); Value g_87111 = get(c2_87099, NM(30), SITE(130686));
if ((less(x_87108, Value((num(get(get(K2_87096, NM(488), SITE(130687)), NM(7), SITE(130688))) - (20.0 * m3_87107))), 0) || less(x_87108, add(get(K2_87096, NM(526), SITE(130689)), Value((20.0 * m3_87107))), 1))) {
continue;
}
(void)({ const double t207147 = 0.9; set(c2_87099, NM(290), Value(t207147), SITE(130690)); t207147; });
(void)({ const Value t207148[] = {K2_87096, x_87108, y_87109, Value((16.0 * m3_87107)), Value((2.0 * m3_87107)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t207148, uint32_t(6)); });
(void)({ const Value t207149 = P15_87110; ({ const Value t207150[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t207151 = T6_87098; ({ const Value t207152[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t207151, NM(484), SITE(130691), t207152, uint32_t(1)); }); })}; invoke(t207149, NM(722), SITE(130692), t207150, uint32_t(2)); }); });
(void)({ const Value t207153 = P15_87110; ({ const Value t207154[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t207155 = T6_87098; ({ const Value t207156[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t207155, NM(484), SITE(130693), t207156, uint32_t(1)); }); }), Value(1.0)}; invoke(t207153, NM(210), SITE(130694), t207154, uint32_t(3)); }); });
(void)({ const Value t207157 = P15_87110; ({ const Value t207158[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t207159 = T6_87098; ({ const Value t207160[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t207159, NM(484), SITE(130695), t207160, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_87107)))}; invoke(t207157, NM(210), SITE(130696), t207158, uint32_t(3)); }); });
(void)({ const Value t207161 = P15_87110; ({ const Value t207162[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t207163 = T6_87098; ({ const Value t207164[] = {(truthy(j_87100) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t207163, NM(484), SITE(130697), t207164, uint32_t(1)); }); })}; invoke(t207161, NM(722), SITE(130698), t207162, uint32_t(2)); }); });
{ double e_87112 = 0.0;
for (; (e_87112 < 3.0); (e_87112 = (e_87112 + 1.0))) {
(void)({ const Value t207166 = P15_87110; ({ const Value t207167[] = {Value(((-4.0) + (e_87112 * 2.6))), Value(2.3), Value(0.28), ({ const Value t207168 = T6_87098; ({ const Value t207169[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t207168, NM(484), SITE(130699), t207169, uint32_t(1)); }); }), Value(false)}; invoke(t207166, NM(349), SITE(130700), t207167, uint32_t(5)); }); });
} }
if (less(get(get(K2_87096, NM(207), SITE(130701)), NM(65), SITE(130702)), Value(0.01), 1)) {
(void)({ const Value t207170[] = {K2_87096, P15_87110, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t207170, uint32_t(6)); });
}
(void)({ const Value t207171 = g_87111; set(c2_87099, NM(30), t207171, SITE(130703)); t207171; });
}
} }
return undefined;
}
// function 106391
Value w14307(const Call& c) { (void)c;     Value __87119 = c[0]; Value e_87120 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_87120) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_87120) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_87120), 3.0))))})});
}
// griot 106773
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87384 = c[0]; Value q2_87385 = c[1]; Value T6_87386 = c[2]; 
Value P15_87387 = ({ const Value t208004[] = {K2_87384, get(T6_87386, NM(7), SITE(131244)), get(T6_87386, NM(8), SITE(131245)), get(T6_87386, NM(302), SITE(131246)), get(T6_87386, NM(190), SITE(131247))}; call(G.pen5_3198, undefined, t208004, uint32_t(5)); }); Value f3_87388 = get(T6_87386, NM(204), SITE(131248));
(void)({ const Value t208005 = K2_87384; ({ const Value t208006[] = {get(q2_87385, NM(103), SITE(131249)), get(q2_87385, NM(522), SITE(131250)), ({ Obj* t208007 = object(4); copyInto(t208007, ({ const Value t208008 = K2_87384; ({ const Value t208009[] = {get(q2_87385, NM(532), SITE(131251))}; invoke(t208008, NM(578), SITE(131252), t208009, uint32_t(1)); }); })); t208007->put(NM(361), TX(1324)); t208007->put(NM(818), TX(1501)); t208007->put(NM(370), Value(1.0)); Value{t208007}; })}; invoke(t208005, NM(579), SITE(131253), t208006, uint32_t(3)); }); });
(void)({ const Value t208010 = P15_87387; ({ const Value t208011[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t208012[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_87388, undefined, t208012, uint32_t(1)); })}; invoke(t208010, NM(349), SITE(131254), t208011, uint32_t(4)); }); });
(void)({ const Value t208013 = P15_87387; ({ const Value t208014[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t208015[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_87388, undefined, t208015, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_87386, NM(302), SITE(131255))))))}; invoke(t208013, NM(210), SITE(131256), t208014, uint32_t(3)); }); });
if (less(get(T6_87386, NM(302), SITE(131257)), Value(5.0), 1)) {
(void)({ const Value t208016 = P15_87387; ({ const Value t208017[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t208018 = K2_87384; ({ const Value t208019[] = {G.WHITE16_3309, Value(0.7)}; invoke(t208018, NM(479), SITE(131258), t208019, uint32_t(2)); }); }), Value(0.6)}; invoke(t208016, NM(210), SITE(131259), t208017, uint32_t(3)); }); });
}
{ double j_87389 = 0.0;
for (; (j_87389 < 4.0); (j_87389 = (j_87389 + 1.0))) {
(void)({ const Value t208021 = K2_87384; ({ const Value t208022[] = {({ Value t208023 = add(get(q2_87385, NM(103), SITE(131260)), Value(1.8)); add(t208023, Value((j_87389 * 0.7))); }), ({ Value t208024 = get(q2_87385, NM(522), SITE(131261)); add(t208024, Value((double(i32(j_87389) & i32(1.0)) * 0.5))); }), ({ Obj* t208025 = object(4); copyInto(t208025, ({ const Value t208026 = K2_87384; ({ const Value t208027[] = {({ Value t208028 = add(get(q2_87385, NM(532), SITE(131262)), Value(3.0)); add(t208028, Value(j_87389)); })}; invoke(t208026, NM(578), SITE(131263), t208027, uint32_t(1)); }); })); t208025->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87389, 3.0))))); t208025->put(NM(370), Value((-1.0))); t208025->put(NM(361), ((std::sin(({ double t208029 = (num(get(K2_87384, NM(507), SITE(131264))) * 3.0); (t208029 + j_87389); })) > 0.2) ? TX(1417) : TX(509))); Value{t208025}; })}; invoke(t208021, NM(579), SITE(131265), t208022, uint32_t(3)); }); });
} }
return undefined;
}
// mesas 106893
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value X_87505 = c[0]; Value z_87506 = c[1]; Value base11_87507 = c[2]; Value k_87508 = c[3]; Value sd_87509 = c[4]; 
Value n3_87510 = ({ const Value t208252[] = {sd_87509, k_87508, X_87505, z_87506}; call(G.roll3_3357, undefined, t208252, uint32_t(4)); }); double off3_87511 = Jmax(0.0, (num(z_87506) - 45.0)); Value low9_87512 = add(add(base11_87507, Value(({ double t208254 = (num(({ const Value t208253[] = {Value(off3_87511), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208253, uint32_t(3)); })) * 1.8); (t208254 * (num(n3_87510) - 0.1)); }))), Value((Jmin(off3_87511, 5000.0) * 0.004)));
if (less(z_87506, Value(1200.0), 0)) {
return low9_87512;
}
Value q2_87513 = ({ Value t208257 = ({ const Value t208255[] = {sd_87509, add(k_87508, Value(300.0)), Value((num(X_87505) / ((num(z_87506) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t208255, uint32_t(3)); }); add(t208257, Value((0.1 * num(({ const Value t208256[] = {sd_87509, add(k_87508, Value(310.0)), Value((num(X_87505) / ((num(z_87506) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t208256, uint32_t(3)); }))))); }); double sheet10_87514 = (less(z_87506, Value(2600.0), 0) ? 120.0 : (less(z_87506, Value(5000.0), 0) ? 190.0 : (less(z_87506, Value(9000.0), 0) ? 330.0 : (less(z_87506, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87515 = ({ double t208260 = (0.6 * num(({ const Value t208258[] = {q2_87513, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t208258, uint32_t(3)); }))); (t208260 + (0.4 * num(({ const Value t208259[] = {q2_87513, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t208259, uint32_t(3)); })))); }); Value butte_87516 = ({ const Value t208261[] = {sd_87509, add(k_87508, Value(330.0)), Value((num(X_87505) / ((num(z_87506) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t208261, uint32_t(3)); }); double b2_87517 = ({ double t208264 = (0.52 * num(({ const Value t208262[] = {butte_87516, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t208262, uint32_t(3)); }))); (t208264 + (0.3 * num(({ const Value t208263[] = {butte_87516, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t208263, uint32_t(3)); })))); });
return ({ Value t208265 = add(low9_87512, Value((sheet10_87514 * Jmax(step5_87515, (b2_87517 * 0.8))))); add(t208265, Value(((step5_87515 > 0.98) ? (3.0 * num(n3_87510)) : 0.0))); });
}
// species 109080
Value w14535(const Call& c) { (void)c;     Value r4_87984 = c[0]; 
return (less(r4_87984, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87984, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// function 110325
Value w14612(const Call& c) { (void)c;     Value y_88374 = c[0]; 
return listed({listed({Value((-17.0)), y_88374}), listed({Value((-13.0)), add(y_88374, Value(4.0))})});
}
// buoyqueue 111528
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89254 = c[0]; Value q2_89255 = c[1]; Value T6_89256 = c[2]; 
Value P15_89257 = ({ const Value t212952[] = {K2_89254, T6_89256}; call(G.small6_3446, undefined, t212952, uint32_t(2)); }); Value f3_89258 = get(T6_89256, NM(204), SITE(134186));
(void)({ const Value t212953 = P15_89257; ({ const Value t212954[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212955[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_89258, undefined, t212955, uint32_t(1)); })}; invoke(t212953, NM(722), SITE(134187), t212954, uint32_t(2)); }); });
(void)({ const Value t212956 = P15_89257; ({ const Value t212957[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212958[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89258, undefined, t212958, uint32_t(1)); }), Value(false)}; invoke(t212956, NM(488), SITE(134188), t212957, uint32_t(6)); }); });
(void)({ const Value t212959 = P15_89257; ({ const Value t212960[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212961[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_89258, undefined, t212961, uint32_t(1)); }), Value(false)}; invoke(t212959, NM(488), SITE(134189), t212960, uint32_t(6)); }); });
(void)({ const Value t212962 = P15_89257; ({ const Value t212963[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212964[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89258, undefined, t212964, uint32_t(1)); }), Value(false)}; invoke(t212962, NM(488), SITE(134190), t212963, uint32_t(6)); }); });
(void)({ const Value t212965 = P15_89257; ({ const Value t212966[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212967 = K2_89254; ({ const Value t212968[] = {G.BLACK15_3436}; invoke(t212967, NM(479), SITE(134191), t212968, uint32_t(1)); }); })}; invoke(t212965, NM(39), SITE(134192), t212966, uint32_t(5)); }); });
(void)({ const Value t212969 = P15_89257; ({ const Value t212970[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212971 = K2_89254; ({ const Value t212972[] = {G.BLACK15_3436}; invoke(t212971, NM(479), SITE(134193), t212972, uint32_t(1)); }); })}; invoke(t212969, NM(39), SITE(134194), t212970, uint32_t(5)); }); });
{ double j_89259 = 0.0;
for (; (j_89259 < 7.0); (j_89259 = (j_89259 + 1.0))) {
(void)({ const Value t212974 = K2_89254; ({ const Value t212975[] = {({ Value t212976 = add(get(q2_89255, NM(103), SITE(134195)), Value(2.6)); add(t212976, Value((j_89259 * 0.95))); }), add(get(q2_89255, NM(522), SITE(134196)), Value(0.3)), ({ Obj* t212977 = object(5); copyInto(t212977, ({ const Value t212978 = K2_89254; ({ const Value t212979[] = {({ Value t212980 = get(q2_89255, NM(532), SITE(134197)); add(t212980, Value((j_89259 * 5.0))); })}; invoke(t212978, NM(578), SITE(134198), t212979, uint32_t(1)); }); })); t212977->put(NM(152), Value(((j_89259 == 3.0) ? 0.66 : 1.0))); t212977->put(NM(370), Value((-1.0))); t212977->put(NM(361), ((j_89259 == 5.0) ? TX(636) : TX(509))); t212977->put(NM(84), ((j_89259 == 0.0) ? TX(1079) : TX(2))); Value{t212977}; })}; invoke(t212974, NM(579), SITE(134199), t212975, uint32_t(3)); }); });
} }
(void)({ const Value t212981 = K2_89254; ({ const Value t212982[] = {Value((num(get(q2_89255, NM(103), SITE(134200))) - 2.1)), get(q2_89255, NM(522), SITE(134201)), ({ Obj* t212983 = object(3); copyInto(t212983, ({ const Value t212984 = K2_89254; ({ const Value t212985[] = {add(get(q2_89255, NM(532), SITE(134202)), Value(60.0))}; invoke(t212984, NM(578), SITE(134203), t212985, uint32_t(1)); }); })); t212983->put(NM(361), TX(1417)); t212983->put(NM(507), Value((num(get(K2_89254, NM(507), SITE(134204))) * 0.4))); Value{t212983}; })}; invoke(t212981, NM(579), SITE(134205), t212982, uint32_t(3)); }); });
return undefined;
}
// f3 112835
Value f14803(Value q2_89664, bool s2_89665, Value mat5_89660) { 
return listed({({ const Value t214070[] = {q2_89664}; call(mat5_89660, undefined, t214070, uint32_t(1)); }), Value(s2_89665)});
}
// bigwheel 113602
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90189 = c[0]; Value i_90190 = c[1]; Value T6_90191 = c[2]; 
Value P15_90192 = ({ const Value t215826[] = {K2_90189, T6_90191}; call(G.P04_3508, undefined, t215826, uint32_t(2)); }); const Value t215827 = T6_90191; needObject(t215827); Value mat5_90193 = get(t215827, NM(484), SITE(135716)); Value m3_90194 = get(t215827, NM(302), SITE(135717)); Value r4_90195 = get(t215827, NM(61), SITE(135718)); double R6_90196 = 58.0; double H7_90197 = 64.0; Value w_90198 = ({ const Value t215828[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_90193, undefined, t215828, uint32_t(1)); }); double a0_90199 = (num(get(K2_90189, NM(507), SITE(135719))) * 0.012); Value q2_90200 = ({ Value t215830 = listed({get(G.NEON3_3193, NM(1042), SITE(135720)), get(G.NEON3_3193, NM(1663), SITE(135721)), get(G.NEON3_3193, NM(3333), SITE(135722)), get(G.NEON3_3193, NM(1116), SITE(135723))}); element(t215830, Jmod(std::floor(num(({ double t215829 = (num(get(K2_90189, NM(507), SITE(135724))) / 9.0); add(Value(t215829), get(i_90190, NM(516), SITE(135725))); }))), 4.0)); });
(void)({ const Value t215831 = P15_90192; ({ const Value t215832[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H7_90197)})})}), w_90198, Value(Jmax(1.3, (1.4 * num(m3_90194))))}; invoke(t215831, NM(210), SITE(135726), t215832, uint32_t(3)); }); });
(void)({ const Value t215833 = P15_90192; ({ const Value t215834[] = {({ const Value t215835 = global(NM(122), SITE(135727)); ({ const Value t215836[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14874, "", 2, {Value(H7_90197), Value(a0_90199), Value(R6_90196)}, 2))}; invoke(t215835, NM(123), SITE(135728), t215836, uint32_t(2)); }); }), ({ const Value t215837 = K2_90189; ({ const Value t215838[] = {({ const Value t215839 = K2_90189; ({ const Value t215840[] = {({ const Value t215841 = K2_90189; ({ const Value t215842[] = {get(i_90190, NM(522), SITE(135729)), ({ const Value t215843 = get(K2_90189, NM(207), SITE(135730)); ({ const Value t215844[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t215843, NM(193), SITE(135731), t215844, uint32_t(1)); }); })}; invoke(t215841, NM(372), SITE(135732), t215842, uint32_t(2)); }); }), get(get(K2_90189, NM(207), SITE(135733)), NM(104), SITE(135734)), Value((0.4 * (1.0 - num(get(get(K2_90189, NM(207), SITE(135735)), NM(502), SITE(135736))))))}; invoke(t215839, NM(480), SITE(135737), t215840, uint32_t(3)); }); }), Value(0.6)}; invoke(t215837, NM(479), SITE(135738), t215838, uint32_t(2)); }); }), Value(0.7)}; invoke(t215833, NM(210), SITE(135739), t215834, uint32_t(3)); }); });

(void)({ const Value t215845 = P15_90192; ({ const Value t215846[] = {f14875(1.0, R6_90196, H7_90197), w_90198, Value(Jmax(1.4, (1.2 * num(m3_90194))))}; invoke(t215845, NM(210), SITE(135740), t215846, uint32_t(3)); }); });
(void)({ const Value t215847 = P15_90192; ({ const Value t215848[] = {f14875(0.94, R6_90196, H7_90197), w_90198, Value(1.0)}; invoke(t215847, NM(210), SITE(135741), t215848, uint32_t(3)); }); });
(void)({ const Value t215849[] = {K2_90189, P15_90192, f14875(0.97, R6_90196, H7_90197), q2_90200, Value(1.4)}; call(G.tube6_3200, undefined, t215849, uint32_t(5)); });
{ double e_90210 = 0.0;
for (; (e_90210 < 30.0); (e_90210 = (e_90210 + 1.0))) {
{
const Value t215852 = listOf(f14873((a0_90199 + ({ double t215851 = (e_90210 / 30.0); (t215851 * G.TAU45_3499); })), 1.045, R6_90196, H7_90197)); Value x_90211 = element(t215852, 0.0); Value y_90212 = element(t215852, 1.0);
(void)({ const Value t215853 = P15_90192; ({ const Value t215854[] = {x_90211, y_90212, Value(1.9), ({ const Value t215855 = K2_90189; ({ const Value t215856[] = {({ const Value t215857 = K2_90189; ({ const Value t215858[] = {({ const Value t215859 = K2_90189; ({ const Value t215860[] = {({ const Value t215861 = K2_90189; ({ const Value t215862[] = {get(i_90190, NM(522), SITE(135742)), ({ const Value t215863 = get(K2_90189, NM(207), SITE(135743)); ({ const Value t215864[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t215863, NM(193), SITE(135744), t215864, uint32_t(1)); }); })}; invoke(t215861, NM(372), SITE(135745), t215862, uint32_t(2)); }); }), get(get(K2_90189, NM(207), SITE(135746)), NM(104), SITE(135747)), Value((0.3 * (1.0 - num(get(get(K2_90189, NM(207), SITE(135748)), NM(502), SITE(135749))))))}; invoke(t215859, NM(480), SITE(135750), t215860, uint32_t(3)); }); }), q2_90200, Value((0.5 * num(get(get(K2_90189, NM(207), SITE(135751)), NM(65), SITE(135752)))))}; invoke(t215857, NM(480), SITE(135753), t215858, uint32_t(3)); }); })}; invoke(t215855, NM(479), SITE(135754), t215856, uint32_t(1)); }); }), Value(less(m3_90194, Value(0.7), 1))}; invoke(t215853, NM(349), SITE(135755), t215854, uint32_t(5)); }); });
}
} }
(void)({ const Value t215865 = P15_90192; ({ const Value t215866[] = {Value(0.0), Value(H7_90197), Value(3.4), w_90198}; invoke(t215865, NM(349), SITE(135756), t215866, uint32_t(4)); }); });
(void)({ const Value t215867 = P15_90192; ({ const Value t215868[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t215869[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_90193, undefined, t215869, uint32_t(1)); })}; invoke(t215867, NM(488), SITE(135757), t215868, uint32_t(5)); }); });
(void)({ const Value t215870 = P15_90192; ({ const Value t215871[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t215872[] = {K2_90189, Value(0.3)}; call(G.glass2_3516, undefined, t215872, uint32_t(2)); })}; invoke(t215870, NM(488), SITE(135758), t215871, uint32_t(5)); }); });
if (less(get(get(K2_90189, NM(207), SITE(135759)), NM(65), SITE(135760)), Value(0.01), 1)) {
(void)({ const Value t215873[] = {K2_90189, ({ const Value t215874 = P15_90192; ({ const Value t215875[] = {Value(0.0)}; invoke(t215874, NM(481), SITE(135761), t215875, uint32_t(1)); }); }), ({ const Value t215876 = P15_90192; ({ const Value t215877[] = {Value(H7_90197)}; invoke(t215876, NM(485), SITE(135762), t215877, uint32_t(1)); }); }), Value((74.0 * num(m3_90194))), q2_90200, Value((0.34 * num(get(get(K2_90189, NM(207), SITE(135763)), NM(65), SITE(135764)))))}; call(G.glow3_3199, undefined, t215873, uint32_t(6)); });
}
for (Walk t215878(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t215878.next();) { Value x_90213 = t215878.now();
(void)({ double t215881 = (13.0 + (3.0 * num(({ const Value t215879[] = {add(x_90213, Value(80.0))}; call(r4_90195, undefined, t215879, uint32_t(1)); })))); double t215882 = double(i32(num(add(get(i_90190, NM(516), SITE(135765)), x_90213))) & i32(1023.0)); f3305(K2_90189, P15_90192, x_90213, Value(t215881), Value(t215882), ({ const Value t215880[] = {G.LEAF2_3504}; call(mat5_90193, undefined, t215880, uint32_t(1)); }), TX(2242)); });
}
return undefined;
}
// tippedhouse 113621
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90214 = c[0]; Value i_90215 = c[1]; Value T6_90216 = c[2]; 
Value P15_90217 = ({ const Value t215887[] = {K2_90214, T6_90216}; call(G.P04_3508, undefined, t215887, uint32_t(2)); }); const Value t215888 = T6_90216; needObject(t215888); Value mat5_90218 = get(t215888, NM(484), SITE(135768)); Value r4_90219 = get(t215888, NM(61), SITE(135769)); Value w_90220 = ({ const Value t215889[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_90218, undefined, t215889, uint32_t(1)); }); Value g_90221 = ({ const Value t215890[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_90218, undefined, t215890, uint32_t(1)); }); Value br_90222 = ({ const Value t215891[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_90218, undefined, t215891, uint32_t(1)); });
(void)({ const Value t215892 = P15_90217; ({ const Value t215893[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_90222}; invoke(t215892, NM(487), SITE(135770), t215893, uint32_t(2)); }); });

(void)({ const Value t215894 = P15_90217; ({ const Value t215895[] = {f14879(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_90220}; invoke(t215894, NM(487), SITE(135771), t215895, uint32_t(2)); }); });
(void)({ const Value t215896 = P15_90217; ({ const Value t215897[] = {f14879(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_90220}; invoke(t215896, NM(487), SITE(135772), t215897, uint32_t(2)); }); });
(void)({ const Value t215898 = P15_90217; ({ const Value t215899[] = {({ const Value t215900 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215901[] = {Value(function(w14881, "", 1, {}, 2))}; invoke(t215900, NM(16), SITE(135773), t215901, uint32_t(1)); }); }), w_90220, Value(Jmax(2.0, (0.9 * num(get(P15_90217, NM(302), SITE(135774))))))}; invoke(t215898, NM(210), SITE(135775), t215899, uint32_t(3)); }); });
(void)({ const Value t215902 = P15_90217; ({ const Value t215903[] = {({ const Value t215904 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t215905[] = {Value(function(w14882, "", 1, {}, 2))}; invoke(t215904, NM(16), SITE(135776), t215905, uint32_t(1)); }); }), g_90221, Value(1.0)}; invoke(t215902, NM(210), SITE(135777), t215903, uint32_t(3)); }); });
{ double f3_90232 = 0.0;
for (; (f3_90232 < 3.0); (f3_90232 = (f3_90232 + 1.0))) {
for (Walk t215907(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t215907.next();) { Value x_90233 = t215907.now();
(void)({ const Value t215908 = P15_90217; ({ const Value t215909[] = {f14879(listed({listed({Value((num(x_90233) - 0.9)), Value((1.6 + (f3_90232 * 4.0)))}), listed({add(x_90233, Value(0.9)), Value((1.6 + (f3_90232 * 4.0)))}), listed({add(x_90233, Value(0.9)), Value((4.0 + (f3_90232 * 4.0)))}), listed({Value((num(x_90233) - 0.9)), Value((4.0 + (f3_90232 * 4.0)))})})), ({ const Value t215910[] = {K2_90214, ({ const Value t215911[] = {get(i_90215, NM(516), SITE(135778)), Value(f3_90232), x_90233}; call(G.hash_268, undefined, t215911, uint32_t(3)); })}; call(G.pane7_3197, undefined, t215910, uint32_t(2)); })}; invoke(t215908, NM(487), SITE(135779), t215909, uint32_t(2)); }); });
}
} }
(void)({ const Value t215912 = P15_90217; ({ const Value t215913[] = {f14879(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_90221}; invoke(t215912, NM(487), SITE(135780), t215913, uint32_t(2)); }); });
(void)({ const Value t215914 = P15_90217; ({ const Value t215915[] = {f14879(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t215916[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_90218, undefined, t215916, uint32_t(1)); })}; invoke(t215914, NM(487), SITE(135781), t215915, uint32_t(2)); }); });
(void)({ const Value t215917 = P15_90217; ({ const Value t215918[] = {listed({f14879(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f14879(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t215919[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_90218, undefined, t215919, uint32_t(1)); }), Value(1.4)}; invoke(t215917, NM(210), SITE(135782), t215918, uint32_t(3)); }); });
(void)({ const Value t215920 = P15_90217; ({ const Value t215921[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t215922[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90218, undefined, t215922, uint32_t(1)); })}; invoke(t215920, NM(488), SITE(135783), t215921, uint32_t(5)); }); });
(void)({ const Value t215923 = P15_90217; ({ const Value t215924[] = {({ Value t215925 = listed({TX(13477), TX(13478)}); element(t215925, double(i32(num(get(i_90215, NM(516), SITE(135784)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t215926[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_90218, undefined, t215926, uint32_t(1)); })}; invoke(t215923, NM(39), SITE(135785), t215924, uint32_t(5)); }); });
(void)({ const Value t215927[] = {K2_90214, P15_90217, ({ Value t215928 = listed({TX(13477), TX(13478)}); element(t215928, double(i32(num(get(i_90215, NM(516), SITE(135786)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_3193, NM(1116), SITE(135787)), Value((less(get(get(K2_90214, NM(207), SITE(135788)), NM(65), SITE(135789)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3201, undefined, t215927, uint32_t(8)); });
if (less(get(get(K2_90214, NM(207), SITE(135790)), NM(65), SITE(135791)), Value(0.01), 1)) {
(void)({ const Value t215929[] = {K2_90214, ({ const Value t215930 = P15_90217; ({ const Value t215931[] = {Value(0.0)}; invoke(t215930, NM(481), SITE(135792), t215931, uint32_t(1)); }); }), ({ const Value t215932 = P15_90217; ({ const Value t215933[] = {Value(9.0)}; invoke(t215932, NM(485), SITE(135793), t215933, uint32_t(1)); }); }), Value((22.0 * num(get(P15_90217, NM(302), SITE(135794))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K2_90214, NM(207), SITE(135795)), NM(65), SITE(135796)))))}; call(G.glow3_3199, undefined, t215929, uint32_t(6)); });
}
{ double e_90234 = 0.0;
for (; (e_90234 < 4.0); (e_90234 = (e_90234 + 1.0))) {
(void)({ const Value t215935 = K2_90214; ({ const Value t215936[] = {Value(({ double t215937 = (num(get(i_90215, NM(103), SITE(135797))) - 20.0); (t215937 + (e_90234 * 2.2)); })), Value((num(get(i_90215, NM(522), SITE(135798))) - 2.0)), ({ Obj* t215938 = object(5); copyInto(t215938, ({ const Value t215939 = K2_90214; ({ const Value t215940[] = {({ Value t215941 = get(i_90215, NM(516), SITE(135799)); add(t215941, Value(e_90234)); })}; invoke(t215939, NM(578), SITE(135800), t215940, uint32_t(1)); }); })); t215938->put(NM(152), Value((truthy(double(i32(e_90234) & i32(1.0))) ? 0.7 : 1.0))); t215938->put(NM(361), ((e_90234 == 2.0) ? TX(1417) : TX(509))); t215938->put(NM(370), Value(1.0)); t215938->put(NM(84), ((e_90234 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t215938}; })}; invoke(t215935, NM(579), SITE(135801), t215936, uint32_t(3)); }); });
} }
for (Walk t215942(listed({Value(22.0), Value(28.0)})); t215942.next();) { Value x_90235 = t215942.now();
(void)({ double t215945 = (9.0 + (3.0 * num(({ const Value t215943[] = {x_90235}; call(r4_90219, undefined, t215943, uint32_t(1)); })))); double t215946 = double(i32(num(add(get(i_90215, NM(516), SITE(135802)), x_90235))) & i32(1023.0)); f3305(K2_90214, P15_90217, x_90235, Value(t215945), Value(t215946), ({ const Value t215944[] = {G.LEAF2_3504}; call(mat5_90218, undefined, t215944, uint32_t(1)); }), undefined); });
}
return undefined;
}
// coffeewindow 113876
Value w14907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90413 = c[0]; Value q2_90414 = c[1]; Value T6_90415 = c[2]; 
Value P15_90416 = ({ const Value t216459[] = {K2_90413, T6_90415}; call(G.S02_3550, undefined, t216459, uint32_t(2)); }); Value f3_90417 = get(T6_90415, NM(204), SITE(136094));
(void)({ const Value t216460 = P15_90416; ({ const Value t216461[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t216462[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90417, undefined, t216462, uint32_t(1)); })}; invoke(t216460, NM(488), SITE(136095), t216461, uint32_t(5)); }); });
(void)({ const Value t216463 = P15_90416; ({ const Value t216464[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t216465 = K2_90413; ({ const Value t216466[] = {({ const Value t216467 = K2_90413; ({ const Value t216468[] = {({ const Value t216469 = get(K2_90413, NM(207), SITE(136096)); ({ const Value t216470[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t216469, NM(193), SITE(136097), t216470, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90413, NM(207), SITE(136098)), NM(65), SITE(136099)))))}; invoke(t216467, NM(480), SITE(136100), t216468, uint32_t(3)); }); })}; invoke(t216465, NM(479), SITE(136101), t216466, uint32_t(1)); }); })}; invoke(t216463, NM(488), SITE(136102), t216464, uint32_t(5)); }); });
(void)({ const Value t216471 = P15_90416; ({ const Value t216472[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t216473[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90417, undefined, t216473, uint32_t(1)); })}; invoke(t216471, NM(488), SITE(136103), t216472, uint32_t(5)); }); });
(void)({ const Value t216474 = P15_90416; ({ const Value t216475[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t216476[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90417, undefined, t216476, uint32_t(1)); })}; invoke(t216474, NM(487), SITE(136104), t216475, uint32_t(2)); }); });
(void)({ const Value t216477 = P15_90416; ({ const Value t216478[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t216479[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90417, undefined, t216479, uint32_t(1)); }), Value(1.2)}; invoke(t216477, NM(210), SITE(136105), t216478, uint32_t(3)); }); });
(void)({ const Value t216480 = P15_90416; ({ const Value t216481[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t216482[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90417, undefined, t216482, uint32_t(1)); })}; invoke(t216480, NM(488), SITE(136106), t216481, uint32_t(5)); }); });
(void)({ const Value t216483 = P15_90416; ({ const Value t216484[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t216485[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90417, undefined, t216485, uint32_t(1)); })}; invoke(t216483, NM(39), SITE(136107), t216484, uint32_t(5)); }); });
(void)({ const Value t216486[] = {K2_90413, P15_90416, Value(0.4), Value(1.1), ({ const Value t216487[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90417, undefined, t216487, uint32_t(1)); }), ({ const Value t216488[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90417, undefined, t216488, uint32_t(1)); })}; call(G.body_3518, undefined, t216486, uint32_t(6)); });
{ double e_90418 = 0.0;
for (; (e_90418 < 3.0); (e_90418 = (e_90418 + 1.0))) {
(void)({ const Value t216490 = P15_90416; ({ const Value t216491[] = {Value(((-1.4) + (e_90418 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t216492[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90417, undefined, t216492, uint32_t(1)); }), Value(false)}; invoke(t216490, NM(488), SITE(136108), t216491, uint32_t(6)); }); });
} }
{ double e_90419 = 0.0;
for (; (e_90419 < 4.0); (e_90419 = (e_90419 + 1.0))) {
(void)({ const Value t216494 = K2_90413; ({ const Value t216495[] = {({ Value t216497 = get(q2_90414, NM(103), SITE(136109)); add(t216497, ({ Value t216496 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t216496, e_90419); })); }), Value((num(get(q2_90414, NM(522), SITE(136110))) - 0.4)), ({ Obj* t216498 = object(6); copyInto(t216498, ({ const Value t216499 = K2_90413; ({ const Value t216500[] = {({ Value t216501 = get(q2_90414, NM(532), SITE(136111)); add(t216501, Value(e_90419)); })}; invoke(t216499, NM(578), SITE(136112), t216500, uint32_t(1)); }); })); t216498->put(NM(370), ({ Value t216502 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t216502, e_90419); })); t216498->put(NM(361), ((e_90419 == 1.0) ? TX(1417) : TX(509))); t216498->put(NM(84), ((e_90419 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t216498->put(NM(297), Value(double(i32(e_90419) & i32(1.0)))); t216498->put(NM(597), TX(13485)); Value{t216498}; })}; invoke(t216494, NM(579), SITE(136113), t216495, uint32_t(3)); }); });
} }
if (less(({ const Value t216503 = T6_90415; ({ const Value t216504[] = {Value(5.0)}; invoke(t216503, NM(61), SITE(136114), t216504, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t216505 = K2_90413; ({ const Value t216506[] = {add(get(q2_90414, NM(103), SITE(136115)), Value(5.0)), get(q2_90414, NM(522), SITE(136116)), ({ Obj* t216507 = object(4); copyInto(t216507, ({ const Value t216508 = K2_90413; ({ const Value t216509[] = {add(get(q2_90414, NM(532), SITE(136117)), Value(7.0))}; invoke(t216508, NM(578), SITE(136118), t216509, uint32_t(1)); }); })); t216507->put(NM(361), TX(1324)); t216507->put(NM(818), TX(1388)); t216507->put(NM(370), Value((-1.0))); Value{t216507}; })}; invoke(t216505, NM(579), SITE(136119), t216506, uint32_t(3)); }); });
for (Walk t216510(listed({Value(4.3), Value(4.62)})); t216510.next();) { Value a2_90420 = t216510.now();
(void)({ const Value t216511 = P15_90416; ({ const Value t216512[] = {listed({listed({a2_90420, Value(0.3)}), listed({Value((num(a2_90420) - 0.03)), Value(0.72)}), listed({add(a2_90420, Value(0.29)), Value(0.72)}), listed({add(a2_90420, Value(0.26)), Value(0.3)})}), ({ const Value t216513[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90417, undefined, t216513, uint32_t(1)); })}; invoke(t216511, NM(487), SITE(136120), t216512, uint32_t(2)); }); });
}
}
}
return undefined;
}
// S16 114070
Value w14927(const Call& c) { (void)c;     Value w_90545 = c[0]; Value d_90546 = c[1]; Value h4_90547 = c[2]; Value m3_90548 = restArgs(c, 3); 
return made(SHAPE(2094), {listed({w_90545, d_90546, h4_90547}), Value(1.0), m3_90548});
}
// function 114642
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_90723 = c[0]; 
return ({ const Value t217235 = ({ const Value t217234[] = {e_90723}; call(G.day15_3583, undefined, t217234, uint32_t(1)); }); !truthy(t217235) ? t217235 : Value(less(get(get(e_90723, NM(504), SITE(136528)), NM(608), SITE(136529)), Value(14.0), 1)); });
}
// function 114801
Value w14992(const Call& c) { (void)c;     Value e_90732 = c[0]; 
return Value(less(get(get(e_90732, NM(504), SITE(136537)), NM(542), SITE(136538)), Value(0.3), 0));
}
// function 115660
Value w15048(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90841 = num(c.fn->held_()[0]); const Value sum5_90842 = c.fn->held_()[1]; const Value halls_90843 = c.fn->held_()[2]; const Value c2_90830 = c.fn->held_()[3]; Box* x_90844 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90833 = c.fn->held_()[5];  Value kind3_90852 = c[0]; Value i_90853 = c[1]; 
double len3_90854 = ((free4_90841 * num(get(element(G.HALL_3625, kind3_90852), NM(87), SITE(136685)))) / num(sum5_90842)); Value H7_90855 = element(G.HALL_3625, kind3_90852);
(void)({ const Value t217390 = halls_90843; ({ const Value t217391[] = {made(SHAPE(2141), {({ Value t217392 = get(c2_90830, NM(461), SITE(136686)); add(t217392, x_90844->v); }), add(({ Value t217393 = get(c2_90830, NM(461), SITE(136687)); add(t217393, x_90844->v); }), Value(len3_90854)), kind3_90852, Value(({ Value t217396 = get(H7_90855, NM(227), SITE(136688)); (num(t217396) * num(({ const Value t217394[] = {Value(0.88), Value(1.14), ({ const Value t217395[] = {seed2_90833, Value(7001.0), get(c2_90830, NM(80), SITE(136689)), i_90853}; call(G.hash_268, undefined, t217395, uint32_t(4)); })}; call(G.mix3_265, undefined, t217394, uint32_t(3)); }))); })), get(H7_90855, NM(64), SITE(136690)), Value(std::floor((1000000.0 * num(({ const Value t217397[] = {seed2_90833, Value(7002.0), get(c2_90830, NM(80), SITE(136691)), i_90853}; call(G.hash_268, undefined, t217397, uint32_t(4)); })))))})}; invoke(t217390, NM(2), SITE(136692), t217391, uint32_t(1)); }); });
(void)(x_90844->v = ({ Value t217398 = x_90844->v; add(t217398, Value((len3_90854 + G.WALL4_3624))); }));
return undefined;
}
// old 116332
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91325 = c[0]; Value w_91326 = c[1]; Value h4_91327 = c[2]; Value sd_91328 = c[3]; Value n3_91329 = c[4]; 
for (Walk t218227(listed({Value(0.0), Value(1.0)})); t218227.next();) { Value s2_91330 = t218227.now();
{
double W9_91332 = 7.0; double x_91333 = ((-7.1) + (num(s2_91330) * 7.15)); double H7_91334 = ({ double t218228 = (num(h4_91327) - 2.6); (t218228 - (num(f15137(1.0, sd_91328, s2_91330)) * 1.4)); }); Value wall6_91335 = ({ Value t218229 = G.PLASTER3_3678; element(t218229, std::floor((6.0 * num(f15137(2.0, sd_91328, s2_91330))))); }); Value roof6_91336 = ({ Value t218230 = G.ROOFS4_3679; element(t218230, std::floor((4.0 * num(f15137(3.0, sd_91328, s2_91330))))); }); bool timber2_91337 = less(f15137(4.0, sd_91328, s2_91330), Value(0.45), 0);
if (less(f15137(5.0, sd_91328, s2_91330), Value(0.55), 0)) {
(void)({ const Value t218231[] = {B14_91325, listed({listed({Value((x_91333 - 0.2)), Value(H7_91334)}), listed({Value((x_91333 + (W9_91332 / 2.0))), Value((H7_91334 + 3.6))}), listed({Value(((x_91333 + W9_91332) + 0.2)), Value(H7_91334)})}), roof6_91336}; call(G.tiles2_3677, undefined, t218231, uint32_t(3)); });
} else {
{
(void)({ const Value t218232 = B14_91325; ({ const Value t218233[] = {listed({listed({Value(x_91333), Value(H7_91334)}), listed({Value(x_91333), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + 1.1)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + 1.1)), Value((H7_91334 + 2.0))}), listed({Value((x_91333 + 2.2)), Value((H7_91334 + 2.0))}), listed({Value((x_91333 + 2.2)), Value((H7_91334 + 3.0))}), listed({Value(((x_91333 + W9_91332) - 2.2)), Value((H7_91334 + 3.0))}), listed({Value(((x_91333 + W9_91332) - 2.2)), Value((H7_91334 + 2.0))}), listed({Value(((x_91333 + W9_91332) - 1.1)), Value((H7_91334 + 2.0))}), listed({Value(((x_91333 + W9_91332) - 1.1)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + W9_91332)), Value((H7_91334 + 1.0))}), listed({Value((x_91333 + W9_91332)), Value(H7_91334)})}), wall6_91335}; invoke(t218232, NM(487), SITE(137115), t218233, uint32_t(2)); }); });
}
}
(void)({ const Value t218234 = B14_91325; ({ const Value t218235[] = {Value(x_91333), Value(0.0), Value(W9_91332), Value(H7_91334), wall6_91335}; invoke(t218234, NM(488), SITE(137116), t218235, uint32_t(5)); }); });
(void)({ const Value t218236[] = {B14_91325, Value(((x_91333 + (W9_91332 / 2.0)) - 0.55)), Value((H7_91334 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3648, Value(less(f15137(6.0, sd_91328, s2_91330), Value(0.5), 0))}; call(G.win2_3675, undefined, t218236, uint32_t(7)); });
double f3_91338 = Jmax(1.0, Jround(((H7_91334 - 3.6) / 2.9))); double hh_91339 = ((H7_91334 - 3.6) / f3_91338);
{ double i_91341 = 0.0;
for (; (i_91341 < f3_91338); (i_91341 = (i_91341 + 1.0))) {
{ double e_91342 = 0.0;
for (; (e_91342 < 3.0); (e_91342 = (e_91342 + 1.0))) {
{
double X_91343 = ((x_91333 + 0.75) + (e_91342 * 2.1)); double Y_91344 = (4.3 + (i_91341 * hh_91339));
(void)({ const Value t218239[] = {B14_91325, Value(X_91343), Value(Y_91344), Value(1.25), Value(1.5), G.WARM21_3648, Value(less(f15137(({ double t218240 = (20.0 + (i_91341 * 3.0)); (t218240 + e_91342); }), sd_91328, s2_91330), Value(0.62), 0))}; call(G.win2_3675, undefined, t218239, uint32_t(7)); });
if (!timber2_91337) {
for (Walk t218241(listed({Value((-0.55)), Value(1.32)})); t218241.next();) { Value q2_91345 = t218241.now();
(void)({ const Value t218242 = B14_91325; ({ const Value t218243[] = {add(Value(X_91343), q2_91345), Value((Y_91344 - 0.05)), Value(0.42), Value(1.6), ({ Value t218244 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t218244, std::floor((3.0 * num(f15137(7.0, sd_91328, s2_91330))))); }), Value(0.4)}; invoke(t218242, NM(488), SITE(137117), t218243, uint32_t(6)); }); });
}
}
if (less(f15137(({ double t218245 = (40.0 + (i_91341 * 3.0)); (t218245 + e_91342); }), sd_91328, s2_91330), Value(0.4), 0)) {
(void)({ const Value t218246 = B14_91325; ({ const Value t218247[] = {Value((X_91343 - 0.1)), Value((Y_91344 - 0.4)), Value(1.5), Value(0.45), add(sd_91328, Value(e_91342)), Value(1.3)}; invoke(t218246, NM(97), SITE(137118), t218247, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_91337) {
{
{ double i_91346 = 0.0;
for (; (i_91346 <= f3_91338); (i_91346 = (i_91346 + 1.0))) {
(void)({ const Value t218249 = B14_91325; ({ const Value t218250[] = {Value(x_91333), Value(((3.6 + (i_91346 * hh_91339)) - 0.1)), Value(W9_91332), Value(0.22), G.TIMBER_3680, Value(0.3)}; invoke(t218249, NM(488), SITE(137119), t218250, uint32_t(6)); }); });
} }
{ double e_91347 = 0.0;
for (; (e_91347 < 4.0); (e_91347 = (e_91347 + 1.0))) {
(void)({ const Value t218252 = B14_91325; ({ const Value t218253[] = {Value((x_91333 + (e_91347 * 2.27))), Value(3.6), Value(0.2), Value((H7_91334 - 3.6)), G.TIMBER_3680, Value(0.3)}; invoke(t218252, NM(488), SITE(137120), t218253, uint32_t(6)); }); });
} }
(void)({ const Value t218254 = B14_91325; ({ const Value t218255[] = {listed({listed({Value((x_91333 + 0.2)), Value(3.7)}), listed({Value((x_91333 + 2.0)), Value((3.6 + hh_91339))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218254, NM(49), SITE(137121), t218255, uint32_t(3)); }); });
(void)({ const Value t218256 = B14_91325; ({ const Value t218257[] = {listed({listed({Value(((x_91333 + W9_91332) - 0.2)), Value(3.7)}), listed({Value(((x_91333 + W9_91332) - 2.0)), Value((3.6 + hh_91339))})}), G.TIMBER_3680, Value(0.18)}; invoke(t218256, NM(49), SITE(137122), t218257, uint32_t(3)); }); });
}
}
if (less(f15137(8.0, sd_91328, s2_91330), Value(0.5), 0)) {
{
(void)({ const Value t218258 = B14_91325; ({ const Value t218259[] = {Value(x_91333), Value(0.0), Value(W9_91332), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t218258, NM(488), SITE(137123), t218259, uint32_t(6)); }); });
{ double e_91348 = 0.0;
for (; (e_91348 < 3.0); (e_91348 = (e_91348 + 1.0))) {
{
double X_91349 = ((x_91333 + 0.5) + (e_91348 * 2.15));
(void)({ const Value t218261 = B14_91325; ({ const Value t218262[] = {listed({listed({Value(X_91349), Value(0.0)}), listed({Value(X_91349), Value(2.0)}), listed({Value(X_91349), Value(3.1), Value((X_91349 + 0.85)), Value(3.1)}), listed({Value((X_91349 + 1.7)), Value(3.1), Value((X_91349 + 1.7)), Value(2.0)}), listed({Value((X_91349 + 1.7)), Value(0.0)})}), ({ const Value t218263 = B14_91325; ({ const Value t218264[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t218263, NM(220), SITE(137124), t218264, uint32_t(3)); }); }), Value(0.6)}; invoke(t218261, NM(487), SITE(137125), t218262, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t218265 = B14_91325; ({ const Value t218266[] = {Value((x_91333 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t218267 = B14_91325; ({ const Value t218268[] = {G.WARM21_3648, Value(0.95), Value(0.45)}; invoke(t218267, NM(220), SITE(137126), t218268, uint32_t(3)); }); }), Value(0.7)}; invoke(t218265, NM(488), SITE(137127), t218266, uint32_t(6)); }); });
{ double e_91350 = 0.0;
for (; (e_91350 < 7.0); (e_91350 = (e_91350 + 1.0))) {
(void)({ const Value t218270 = B14_91325; ({ const Value t218271[] = {Value(((x_91333 + 0.7) + (e_91350 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15137((60.0 + e_91350), sd_91328, s2_91330))))), ({ const Value t218272[] = {B14_91325, ({ Value t218273 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t218273, Jmod(e_91350, 4.0)); })}; call(G.dim4_3674, undefined, t218272, uint32_t(2)); }), Value(0.0)}; invoke(t218270, NM(488), SITE(137128), t218271, uint32_t(6)); }); });
} }
(void)({ const Value t218274[] = {B14_91325, Value((x_91333 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3680}; call(G.door2_3676, undefined, t218274, uint32_t(5)); });
(void)({ const Value t218275 = B14_91325; ({ const Value t218276[] = {listed({listed({Value((x_91333 + 0.3)), Value(3.1)}), listed({Value((x_91333 + 0.1)), Value(2.6)}), listed({Value((x_91333 + 4.7)), Value(2.6)}), listed({Value((x_91333 + 4.5)), Value(3.1)})}), ({ Value t218277 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t218277, std::floor((3.0 * num(f15137(9.0, sd_91328, s2_91330))))); })}; invoke(t218275, NM(487), SITE(137129), t218276, uint32_t(2)); }); });
(void)({ const Value t218278 = B14_91325; ({ const Value t218279[] = {({ const Value t218280[] = {G.OLD2_3682, add(Value((num(n3_91329) * 2.0)), s2_91330)}; call(G.nameAt_3681, undefined, t218280, uint32_t(2)); }), Value((x_91333 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_91325, NM(126), SITE(137130))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t218278, NM(39), SITE(137131), t218279, uint32_t(5)); }); });
}
}
(void)({ const Value t218281 = B14_91325; ({ const Value t218282[] = {listed({listed({Value((x_91333 + 6.7)), Value(3.0)}), listed({Value((x_91333 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t218281, NM(49), SITE(137132), t218282, uint32_t(3)); }); });
(void)({ const Value t218283 = B14_91325; ({ const Value t218284[] = {Value((x_91333 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t218285 = B14_91325; ({ const Value t218286[] = {G.WARM21_3648, Value(1.0), Value(0.7)}; invoke(t218285, NM(220), SITE(137133), t218286, uint32_t(3)); }); }), Value(0.5)}; invoke(t218283, NM(488), SITE(137134), t218284, uint32_t(6)); }); });
if (truthy(get(B14_91325, NM(126), SITE(137135)))) {
(void)({ const Value t218287 = B14_91325; ({ const Value t218288[] = {Value((x_91333 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3648, Value(0.5)}; invoke(t218287, NM(470), SITE(137136), t218288, uint32_t(5)); }); });
}
}
}
return undefined;
}
// wash 116689
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91539 = c[0]; 
(void)({ const Value t218771 = E2_91539; ({ const Value t218772[] = {TX(969), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t218771, NM(691), SITE(137346), t218772, uint32_t(5)); }); });
(void)({ const Value t218773[] = {E2_91539, Value(5.0)}; call(G.cloth2_3692, undefined, t218773, uint32_t(2)); });
if (less(get(E2_91539, NM(1141), SITE(137347)), Value(0.4), 1)) {
(void)({ const Value t218774 = E2_91539; ({ const Value t218775[] = {Value(1.0), Value(2.9), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t218774, NM(425), SITE(137348), t218775, uint32_t(3)); }); });
}
return undefined;
}
// function 116980
Value w15213(const Call& c) { (void)c;   const Value e_91668 = c.fn->held_()[0];  Value q2_91670 = c[0]; 
return Value(equal(element(q2_91670, 0.0), e_91668));
}
// FOUNTAIN 117548
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91776 = c[0]; Value w_91777 = c[1]; 
(void)({ const Value t219298 = B14_91776; ({ const Value t219299[] = {listed({listed({Value(((-num(w_91777)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91777)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91777) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91777) / 2.0)), Value(0.0)})}), element(G.STONE3_3655, 2.0)}; invoke(t219298, NM(487), SITE(137738), t219299, uint32_t(2)); }); });
(void)({ const Value t219300 = B14_91776; ({ const Value t219301[] = {Value(((-num(w_91777)) / 2.0)), Value(0.5), w_91777, Value(0.16), ({ const Value t219302 = B14_91776; ({ const Value t219303[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t219302, NM(220), SITE(137739), t219303, uint32_t(3)); }); }), Value(0.0)}; invoke(t219300, NM(488), SITE(137740), t219301, uint32_t(6)); }); });
(void)({ const Value t219304 = B14_91776; ({ const Value t219305[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3655, 1.0)}; invoke(t219304, NM(487), SITE(137741), t219305, uint32_t(2)); }); });
(void)({ const Value t219306 = B14_91776; ({ const Value t219307[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3655, 1.0)}; invoke(t219306, NM(488), SITE(137742), t219307, uint32_t(5)); }); });
return undefined;
}
// a 117838
Value w15269(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// dusty 117889
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91828 = c[0]; Value P15_91829 = c[1]; Value x_91830 = c[2]; Value y_91831 = c[3]; Value r4_91832 = c[4]; Value m3_91833 = c[5]; Value k_91834 = c[6]; Value t219398 = c[7]; if (t219398.undef()) t219398 = Value(5.0); Value n3_91835 = t219398; 
({ const Value t219399 = G.fumes_3720; const Value t219401 = get(t219399, NM(126), SITE(137817)); const double t219402 = (num(t219401) + 1.0); set(t219399, NM(126), Value(t219402), SITE(137818)); t219402; });
{ double i_91836 = 0.0;
for (; less(Value(i_91836), n3_91835, 0); (i_91836 = (i_91836 + 1.0))) {
{
Value u_91837 = ({ Value t219405 = get(K2_91828, NM(507), SITE(137819)); double t219406 = i_91836; f379(t219405, 0.12, t219406, n3_91835, ({ const Value t219404[] = {k_91834, Value(9.0)}; call(G.hash_268, undefined, t219404, uint32_t(2)); })); });
(void)({ const Value t219407[] = {K2_91828, ({ const Value t219408 = P15_91829; ({ const Value t219409[] = {({ Value t219411 = add(x_91830, Value((((num(({ const Value t219410[] = {k_91834, Value(i_91836)}; call(G.hash_268, undefined, t219410, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91832)))); add(t219411, Value((num(u_91837) * 1.6))); })}; invoke(t219408, NM(481), SITE(137820), t219409, uint32_t(1)); }); }), ({ const Value t219412 = P15_91829; ({ const Value t219413[] = {add(y_91831, Value(((num(u_91837) * num(r4_91832)) * 1.6)))}; invoke(t219412, NM(485), SITE(137821), t219413, uint32_t(1)); }); }), Value((({ double t219414 = (num(r4_91832) * 0.5); (t219414 + (num(r4_91832) * num(u_91837))); }) * num(m3_91833))), ({ const Value t219415 = K2_91828; ({ const Value t219416[] = {({ const Value t219417 = get(K2_91828, NM(207), SITE(137822)); ({ const Value t219418[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t219417, NM(193), SITE(137823), t219418, uint32_t(1)); }); }), get(get(K2_91828, NM(207), SITE(137824)), NM(104), SITE(137825)), Value(0.15)}; invoke(t219415, NM(480), SITE(137826), t219416, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91837)))))}; call(G.glow3_3199, undefined, t219407, uint32_t(6)); });
}
} }
return undefined;
}
// racks 119381
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91973 = c[0]; Value w_91974 = c[1]; Value h4_91975 = c[2]; Value sd_91976 = c[3]; 
(void)({ const Value t219708[] = {B14_91973, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3787, undefined, t219708, uint32_t(3)); });
(void)({ const Value t219709 = B14_91973; ({ const Value t219710[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219709, NM(488), SITE(137988), t219710, uint32_t(5)); }); });
(void)({ const Value t219711 = B14_91973; ({ const Value t219712[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219711, NM(488), SITE(137989), t219712, uint32_t(5)); }); });
(void)({ const Value t219713 = B14_91973; ({ const Value t219714[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t219713, NM(49), SITE(137990), t219714, uint32_t(3)); }); });
Value C7_91977 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_91978 = 0.0;
for (; (i_91978 < 9.0); (i_91978 = (i_91978 + 1.0))) {
{
if (less(({ const Value t219716[] = {sd_91976, Value(7.0), Value(i_91978)}; call(G.hash_268, undefined, t219716, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_91979 = ((-4.7) + (i_91978 * 1.16)); Value q2_91980 = element(C7_91977, Jmod(num(add(sd_91976, Value((i_91978 * 3.0)))), 7.0)); double k_91981 = (less(({ const Value t219717[] = {sd_91976, Value(9.0), Value(i_91978)}; call(G.hash_268, undefined, t219717, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t219718 = B14_91973; ({ const Value t219719[] = {listed({listed({Value(x_91979), Value(3.5)}), listed({Value(x_91979), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t219718, NM(49), SITE(137991), t219719, uint32_t(3)); }); });
(void)({ const Value t219720 = B14_91973; ({ const Value t219721[] = {listed({listed({Value((x_91979 - (0.3 * k_91981))), Value(3.3)}), listed({Value((x_91979 - (0.4 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 - (0.24 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 - (0.2 * k_91981))), Value((3.3 - (0.7 * k_91981)))}), listed({Value((x_91979 - (0.2 * k_91981))), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 - 0.02)), Value((3.3 - (1.9 * k_91981)))}), listed({Value(x_91979), Value((3.3 - (1.1 * k_91981)))}), listed({Value((x_91979 + 0.02)), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 + (0.2 * k_91981))), Value((3.3 - (1.9 * k_91981)))}), listed({Value((x_91979 + (0.2 * k_91981))), Value((3.3 - (0.7 * k_91981)))}), listed({Value((x_91979 + (0.24 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 + (0.4 * k_91981))), Value((3.3 - (0.8 * k_91981)))}), listed({Value((x_91979 + (0.3 * k_91981))), Value(3.3)})}), q2_91980, Value(0.3)}; invoke(t219720, NM(487), SITE(137992), t219721, uint32_t(3)); }); });
(void)({ const Value t219722 = B14_91973; ({ const Value t219723[] = {Value(x_91979), Value(1.3), Value(0.19), (truthy(get(B14_91973, NM(126), SITE(137993))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t219722, NM(349), SITE(137994), t219723, uint32_t(5)); }); });
(void)({ const Value t219724 = B14_91973; ({ const Value t219725[] = {Value((x_91979 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219724, NM(488), SITE(137995), t219725, uint32_t(5)); }); });
(void)({ const Value t219726 = B14_91973; ({ const Value t219727[] = {Value((x_91979 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t219726, NM(488), SITE(137996), t219727, uint32_t(5)); }); });
}
} }
(void)({ const Value t219728 = B14_91973; ({ const Value t219729[] = {(less(sd_91976, Value(15.0), 1) ? TX(13631) : (less(sd_91976, Value(7.0), 1) ? TX(13632) : TX(13633))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219728, NM(39), SITE(137997), t219729, uint32_t(5)); }); });
(void)({ const Value t219730 = B14_91973; ({ const Value t219731[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_91976, Value(0.8)}; invoke(t219730, NM(97), SITE(137998), t219731, uint32_t(6)); }); });
(void)({ const Value t219732[] = {B14_91973, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3786, undefined, t219732, uint32_t(2)); });
return undefined;
}
// surveyor 120257
Value w15371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92273 = c[0]; Value q2_92274 = c[1]; Value T6_92275 = c[2]; 
Value P15_92276 = ({ const Value t220523[] = {K2_92273, T6_92275}; call(G.small8_3863, undefined, t220523, uint32_t(2)); });
(void)({ const Value t220524 = P15_92276; ({ const Value t220525[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t220524, NM(210), SITE(138467), t220525, uint32_t(3)); }); });
(void)({ const Value t220526 = P15_92276; ({ const Value t220527[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t220528 = T6_92275; ({ const Value t220529[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t220528, NM(204), SITE(138468), t220529, uint32_t(1)); }); })}; invoke(t220526, NM(488), SITE(138469), t220527, uint32_t(5)); }); });
(void)({ const Value t220530[] = {K2_92273, Value((num(get(q2_92274, NM(103), SITE(138470))) - 0.9)), get(q2_92274, NM(522), SITE(138471)), made(SHAPE(2185), {Value(1.0), TX(1080), ({ Value t220531 = G.HUE2_3871; element(t220531, double(i32(num(get(q2_92274, NM(532), SITE(138472)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220530, uint32_t(4)); });
(void)({ const Value t220532[] = {K2_92273, add(get(q2_92274, NM(103), SITE(138473)), Value(13.0)), get(q2_92274, NM(522), SITE(138474)), made(SHAPE(2186), {Value((-1.0)), ({ Value t220533 = G.HUE2_3871; element(t220533, double(i32(num(add(get(q2_92274, NM(532), SITE(138475)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220532, uint32_t(4)); });
(void)({ const Value t220534 = P15_92276; ({ const Value t220535[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t220536 = T6_92275; ({ const Value t220537[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t220536, NM(204), SITE(138476), t220537, uint32_t(1)); }); }), Value(1.6)}; invoke(t220534, NM(210), SITE(138477), t220535, uint32_t(3)); }); });
return undefined;
}
// begin2 120859
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92544 = c[0]; Value i_92545 = c[1]; Value T6_92546 = c[2]; 
(void)({ const double t221352 = 0.9; set(get(K2_92544, NM(186), SITE(138921)), NM(290), Value(t221352), SITE(138922)); t221352; });
return ({ const Value t221353[] = {K2_92544, get(T6_92546, NM(481), SITE(138923)), add(get(T6_92546, NM(8), SITE(138924)), Value(1.0)), get(T6_92546, NM(302), SITE(138925)), get(T6_92546, NM(49), SITE(138926))}; call(G.pen5_3198, undefined, t221353, uint32_t(5)); });
}
// susuki 122135
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value d_93058 = c[0]; 
return ({ const Value t222548[] = {d_93058, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3920, undefined, t222548, uint32_t(5)); });
}
// onsenhotel 125708
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94279 = c[0]; Value i_94280 = c[1]; Value T6_94281 = c[2]; 
Value P15_94282 = ({ const Value t225052[] = {K2_94279, T6_94281}; call(G.at10_4036, undefined, t225052, uint32_t(2)); }); Value f3_94283 = ({ const Value t225053[] = {K2_94279}; call(G.near6_3195, undefined, t225053, uint32_t(1)); }); Value s2_94284 = get(i_94280, NM(516), SITE(140858)); const Value t225054 = K2_94279; needObject(t225054); Value L5_94285 = get(t225054, NM(207), SITE(140859)); double fl_94286 = (7.0 + double(i32((num(({ const Value t225055 = T6_94281; ({ const Value t225056[] = {Value(1.0)}; invoke(t225055, NM(61), SITE(140860), t225056, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_94287 = (fl_94286 * 3.2);
(void)({ const Value t225057 = P15_94282; ({ const Value t225058[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_94287), ({ const Value t225059[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_94283, undefined, t225059, uint32_t(1)); })}; invoke(t225057, NM(488), SITE(140861), t225058, uint32_t(5)); }); });
{ double e_94288 = 1.0;
for (; (e_94288 < fl_94286); (e_94288 = (e_94288 + 1.0))) {
{
(void)({ const Value t225061 = P15_94282; ({ const Value t225062[] = {Value((-17.3)), Value(((e_94288 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t225063[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_94283, undefined, t225063, uint32_t(1)); }), Value(false)}; invoke(t225061, NM(488), SITE(140862), t225062, uint32_t(6)); }); });
}
} }
(void)({ const Value t225064[] = {K2_94279, P15_94282, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_94287 - 4.4)), Value(11.0), Value((fl_94286 - 1.0)), s2_94284, made(SHAPE(616), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3935, undefined, t225064, uint32_t(10)); });
(void)({ const Value t225065[] = {K2_94279, P15_94282, Value(0.0), Value(34.0), Value(h4_94287), Value(2.6), ({ const Value t225066[] = {({ Value t225068 = G.TILE5_4024; element(t225068, ({ const Value t225067[] = {s2_94284, Value(3.0)}; call(G.mod2_3982, undefined, t225067, uint32_t(2)); })); })}; call(f3_94283, undefined, t225066, uint32_t(1)); }), made(SHAPE(2219), {Value(1.2), TX(578)})}; call(G.roof4_3937, undefined, t225065, uint32_t(8)); });
(void)({ const Value t225069[] = {K2_94279, P15_94282, Value((-8.0)), Value((h4_94287 - 2.9)), Value(16.0), Value(2.6), ({ Value t225071 = listed({TX(13704), TX(13705), TX(13706), TX(13707)}); element(t225071, ({ const Value t225070[] = {s2_94284, Value(4.0)}; call(G.mod2_3982, undefined, t225070, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(615), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3934, undefined, t225069, uint32_t(9)); });
(void)({ const Value t225072 = P15_94282; ({ const Value t225073[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t225074 = K2_94279; ({ const Value t225075[] = {({ const Value t225076 = K2_94279; ({ const Value t225077[] = {({ const Value t225078 = L5_94285; ({ const Value t225079[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t225078, NM(193), SITE(140863), t225079, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t225080[] = {K2_94279}; call(G.eve3_3928, undefined, t225080, uint32_t(1)); })))))}; invoke(t225076, NM(480), SITE(140864), t225077, uint32_t(3)); }); })}; invoke(t225074, NM(479), SITE(140865), t225075, uint32_t(1)); }); })}; invoke(t225072, NM(488), SITE(140866), t225073, uint32_t(5)); }); });
(void)({ const Value t225081 = P15_94282; ({ const Value t225082[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t225083[] = {element(G.TILE5_4024, 0.0)}; call(f3_94283, undefined, t225083, uint32_t(1)); })}; invoke(t225081, NM(487), SITE(140867), t225082, uint32_t(2)); }); });
(void)({ const Value t225084 = P15_94282; ({ const Value t225085[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t225086[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94283, undefined, t225086, uint32_t(1)); }), Value(2.0)}; invoke(t225084, NM(210), SITE(140868), t225085, uint32_t(3)); }); });
(void)({ const Value t225087[] = {K2_94279, P15_94282, Value(13.0), Value((h4_94287 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_94284}; call(G.steam_3977, undefined, t225087, uint32_t(8)); });
(void)({ const Value t225088[] = {K2_94279, P15_94282, listed({listed({Value((-20.0)), Value(8.0), TX(2441)}), listed({Value(20.0), Value(7.0), TX(2479)}), listed({Value((-23.0)), Value(6.0), TX(2441)})}), s2_94284}; call(G.trees_4041, undefined, t225088, uint32_t(4)); });
(void)({ const Value t225089[] = {K2_94279, Value((num(get(i_94280, NM(103), SITE(140869))) - 11.0)), Value((num(get(i_94280, NM(522), SITE(140870))) - 3.4)), TX(2193), Value(1.0), s2_94284}; call(G.park3_4039, undefined, t225089, uint32_t(6)); });
(void)({ const Value t225090 = K2_94279; ({ const Value t225091[] = {add(get(i_94280, NM(103), SITE(140871)), Value(3.0)), Value((num(get(i_94280, NM(522), SITE(140872))) - 0.6)), ({ Obj* t225092 = object(3); copyInto(t225092, ({ const Value t225093 = K2_94279; ({ const Value t225094[] = {s2_94284}; invoke(t225093, NM(578), SITE(140873), t225094, uint32_t(1)); }); })); t225092->put(NM(588), TX(13708)); t225092->put(NM(258), TX(13708)); Value{t225092}; })}; invoke(t225090, NM(579), SITE(140874), t225091, uint32_t(3)); }); });
return undefined;
}
// function 126622
Value w15805(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94820 = c.fn->held_()[0]; const Value q2_94821 = c.fn->held_()[1]; const bool small11_94823 = truthy(c.fn->held_()[2]);  Value X_94825 = c[0]; Value j_94826 = c[1]; Value dir_94827 = c[2]; Value u_94828 = c[3]; 
return ({ const Value t226590 = K2_94820; ({ const Value t226591[] = {X_94825, ({ Value t226592 = get(q2_94821, NM(522), SITE(141672)); add(t226592, Value((0.3 * double(i32(num(j_94826)) & i32(1.0))))); }), (small11_94823 ? ({ Obj* t226593 = object(8); copyInto(t226593, ({ const Value t226594 = K2_94820; ({ const Value t226595[] = {add(get(q2_94821, NM(532), SITE(141673)), j_94826)}; invoke(t226594, NM(578), SITE(141674), t226595, uint32_t(1)); }); })); t226593->put(NM(152), Value(0.68)); t226593->put(NM(370), dir_94827); t226593->put(NM(784), Value((num(({ const Value t226596[] = {u_94828}; call(G.step3_4080, undefined, t226596, uint32_t(1)); })) / 0.68))); t226593->put(NM(297), Value(1.0)); t226593->put(NM(597), TX(13739)); t226593->put(NM(84), TX(510)); t226593->put(NM(790), ({ Value t226597 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t226597, Jmod(num(j_94826), 4.0)); })); Value{t226593}; }) : ({ Obj* t226598 = object(4); copyInto(t226598, ({ const Value t226599[] = {K2_94820, get(q2_94821, NM(532), SITE(141675)), j_94826}; call(G.uni_4081, undefined, t226599, uint32_t(3)); })); t226598->put(NM(152), Value(0.94)); t226598->put(NM(370), dir_94827); t226598->put(NM(784), add(({ const Value t226600[] = {u_94828}; call(G.step3_4080, undefined, t226600, uint32_t(1)); }), j_94826)); Value{t226598}; }))}; invoke(t226590, NM(579), SITE(141676), t226591, uint32_t(3)); }); });
}
// hoshigaki 127422
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95432 = c[0]; Value q2_95433 = c[1]; Value T6_95434 = c[2]; 
Value P15_95435 = ({ const Value t228412[] = {K2_95432, T6_95434}; call(G.at11_4075, undefined, t228412, uint32_t(2)); }); Value f3_95436 = ({ const Value t228413[] = {K2_95432}; call(G.near6_3195, undefined, t228413, uint32_t(1)); });
for (Walk t228414(listed({Value((-2.4)), Value(2.4)})); t228414.next();) { Value a2_95437 = t228414.now();
(void)({ const Value t228415 = P15_95435; ({ const Value t228416[] = {listed({listed({listed({a2_95437, Value(0.0)}), listed({a2_95437, Value(2.6)})})}), ({ const Value t228417[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95436, undefined, t228417, uint32_t(1)); }), Value(1.8)}; invoke(t228415, NM(210), SITE(142720), t228416, uint32_t(3)); }); });
}
(void)({ const Value t228418 = P15_95435; ({ const Value t228419[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t228420[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95436, undefined, t228420, uint32_t(1)); }), Value(1.8)}; invoke(t228418, NM(210), SITE(142721), t228419, uint32_t(3)); }); });
{ double e_95438 = 0.0;
for (; (e_95438 < 11.0); (e_95438 = (e_95438 + 1.0))) {
{
double a2_95439 = ((-2.2) + (e_95438 * 0.44));
(void)({ const Value t228422 = P15_95435; ({ const Value t228423[] = {listed({listed({listed({Value(a2_95439), Value(2.5)}), listed({Value(a2_95439), Value(0.9)})})}), get(T6_95434, NM(190), SITE(142722)), Value(0.5)}; invoke(t228422, NM(210), SITE(142723), t228423, uint32_t(3)); }); });
{ double k_95440 = 0.0;
for (; (k_95440 < 5.0); (k_95440 = (k_95440 + 1.0))) {
(void)({ const Value t228425 = P15_95435; ({ const Value t228426[] = {Value(a2_95439), Value((2.2 - (k_95440 * 0.3))), Value(0.1), ({ const Value t228427[] = {({ const Value t228428[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t228429[] = {get(q2_95433, NM(532), SITE(142724)), Value(e_95438), Value(k_95440)}; call(G.hash_268, undefined, t228429, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228428, uint32_t(3)); })}; call(f3_95436, undefined, t228427, uint32_t(1)); }), Value(false)}; invoke(t228425, NM(349), SITE(142725), t228426, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// grow 128672
Value w15982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95750 = c[0]; 
while (less(get(self, NM(126), SITE(142982)), n3_95750, 2)) {
{
if (({ Value t228944 = ({ Value t228943 = get(self, NM(171), SITE(142983)); add(t228943, get(self, NM(126), SITE(142984))); }); less(t228944, lengthOf(get(self, NM(481), SITE(142985)), SITE(142986)), 3); })) {
(void)({ const Value t228945 = self; ({ const Value t228946[] = {Value(0.0), Value((G.BLOCK2_4155 * 4.0))}; invoke(t228945, NM(647), SITE(142987), t228946, uint32_t(2)); }); });
}
Value i_95751 = ({ Value t228947 = get(self, NM(171), SITE(142988)); add(t228947, get(self, NM(126), SITE(142989))); }); Value s2_95752 = ({ Value t228949 = get(self, NM(461), SITE(142990)); add(t228949, Value(({ Value t228948 = get(self, NM(126), SITE(142991)); (num(t228948) * G.STEP10_4154); }))); }); Value a0_95753 = ({ Value t228950 = get(self, NM(1510), SITE(142992)); element(t228950, (num(i_95751) - 1.0)); }); Value want_95754 = ({ const Value t228951 = self; ({ const Value t228952[] = {s2_95752}; invoke(t228951, NM(3390), SITE(142993), t228952, uint32_t(1)); }); }); Value was_95755 = ({ const Value t228953 = self; ({ const Value t228954[] = {Value((num(s2_95752) - G.STEP10_4154))}; invoke(t228953, NM(3390), SITE(142994), t228954, uint32_t(1)); }); }); Value k1_95756 = (truthy(get(self, NM(1754), SITE(142996))) ? ({ const Value t228955[] = {a0_95753, want_95754, was_95755}; call(G.steer2_4166, undefined, t228955, uint32_t(3)); }) : ({ const Value t228956[] = {({ Value t228957 = get(self, NM(1204), SITE(142995)); element(t228957, (num(i_95751) - 1.0)); }), a0_95753, want_95754, was_95755}; call(G.turn3_4160, undefined, t228956, uint32_t(4)); })); Value a2_95757 = add(a0_95753, Value((num(k1_95756) * G.STEP10_4154)));
if (truthy(get(self, NM(1754), SITE(142997)))) {
{
(void)({ Value t228962 = get(self, NM(892), SITE(142999)); ({ const Value t228961 = ({ Value t228960 = ({ Value t228958 = get(self, NM(892), SITE(142998)); element(t228958, (num(i_95751) - 1.0)); }); add(t228960, Value(({ double t228959 = (num(add(a0_95753, a2_95757)) / 2.0); (t228959 * G.STEP10_4154); }))); }); put(t228962, i_95751, t228961); t228961; }); });
(void)({ Value t228971 = get(self, NM(1262), SITE(143002)); ({ const Value t228970 = ({ Value t228969 = ({ Value t228966 = ({ Value t228963 = get(self, NM(1262), SITE(143000)); element(t228963, (num(i_95751) - 1.0)); }); add(t228966, Value(({ Value t228965 = ({ Value t228964 = get(self, NM(892), SITE(143001)); element(t228964, (num(i_95751) - 1.0)); }); (num(t228965) * G.STEP10_4154); }))); }); add(t228969, Value((({ double t228968 = ({ Value t228967 = add(Value((2.0 * num(a0_95753))), a2_95757); (num(t228967) * G.STEP10_4154); }); (t228968 * G.STEP10_4154); }) / 6.0))); }); put(t228971, i_95751, t228970); t228970; }); });
}
}
(void)({ const Value t228972 = k1_95756; put(get(self, NM(1204), SITE(143003)), i_95751, t228972); t228972; });
(void)({ const Value t228973 = a2_95757; put(get(self, NM(1510), SITE(143004)), i_95751, t228973); t228973; });
(void)({ Value t228978 = get(self, NM(481), SITE(143006)); ({ const Value t228977 = ({ Value t228976 = ({ Value t228974 = get(self, NM(481), SITE(143005)); element(t228974, (num(i_95751) - 1.0)); }); add(t228976, Value(({ double t228975 = std::sin((num(add(a2_95757, a0_95753)) / 2.0)); (t228975 * G.STEP10_4154); }))); }); put(t228978, i_95751, t228977); t228977; }); });
(void)({ Value t228983 = get(self, NM(883), SITE(143008)); ({ const double t228982 = ({ Value t228981 = ({ Value t228979 = get(self, NM(883), SITE(143007)); element(t228979, (num(i_95751) - 1.0)); }); (num(t228981) - ({ double t228980 = std::cos((num(add(a2_95757, a0_95753)) / 2.0)); (t228980 * G.STEP10_4154); })); }); put(t228983, i_95751, Value(t228982)); t228982; }); });
if (truthy(get(self, NM(1754), SITE(143009)))) {
{
(void)({ Value t228990 = get(self, NM(861), SITE(143013)); ({ const Value t228989 = ({ Value t228988 = ({ Value t228984 = get(self, NM(861), SITE(143010)); element(t228984, (num(i_95751) - 1.0)); }); add(t228988, Value(({ double t228987 = (num(({ Value t228986 = element(get(self, NM(481), SITE(143011)), i_95751); add(t228986, ({ Value t228985 = get(self, NM(481), SITE(143012)); element(t228985, (num(i_95751) - 1.0)); })); })) / 2.0); (t228987 * G.STEP10_4154); }))); }); put(t228990, i_95751, t228989); t228989; }); });
(void)({ Value t228997 = get(self, NM(806), SITE(143017)); ({ const Value t228996 = ({ Value t228995 = ({ Value t228991 = get(self, NM(806), SITE(143014)); element(t228991, (num(i_95751) - 1.0)); }); add(t228995, Value(({ double t228994 = (num(({ Value t228993 = element(get(self, NM(883), SITE(143015)), i_95751); add(t228993, ({ Value t228992 = get(self, NM(883), SITE(143016)); element(t228992, (num(i_95751) - 1.0)); })); })) / 2.0); (t228994 * G.STEP10_4154); }))); }); put(t228997, i_95751, t228996); t228996; }); });
}
}
({ const Value t228998 = self; const Value t229000 = get(t228998, NM(126), SITE(143018)); const double t229001 = (num(t229000) + 1.0); set(t228998, NM(126), Value(t229001), SITE(143019)); t229001; });
}
}
return undefined;
}
// with 128989
Value w16016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95940 = c[0]; Value w_95941 = c[1]; Value h4_95942 = c[2]; Value st6_95943 = c[3]; Value f3_95944 = c[4]; 
return ({ Value t229410 = made(SHAPE(2235), {Value(0.0), Value(0.0), w_95941, h4_95942}); Value t229411 = get(self, NM(4), SITE(143292)); f2279(c2_95940, t229410, t229411, ({ Obj* t229408 = object(9); t229408->put(NM(81), Value(0.5)); t229408->put(NM(296), Value(0.0)); t229408->put(NM(843), Value(0.0)); t229408->put(NM(98), Value(0.0)); t229408->put(NM(507), get(self, NM(507), SITE(143293))); t229408->put(NM(174), ({ const Value t229409 = get(self, NM(633), SITE(143294)); !t229409.none() ? t229409 : Value(13.0); })); t229408->put(NM(433), Value(0.8)); copyInto(t229408, st6_95943); t229408->put(NM(1463), f3_95944); Value{t229408}; })); });
}
// function 129401
Value w16066(const Call& c) { (void)c;   const Value a2_96158 = c.fn->held_()[0]; const Value b_96159 = c.fn->held_()[1]; const Value out10_96160 = c.fn->held_()[2];  Value K2_96161 = c[0]; 
for (Walk t229783(get(K2_96161, NM(589), SITE(143629))); t229783.next();) { Value q2_96162 = t229783.now();
if ((less(get(q2_96162, NM(103), SITE(143630)), a2_96158, 3) && less(get(q2_96162, NM(103), SITE(143631)), b_96159, 0))) {
(void)({ const Value t229784 = out10_96160; ({ const Value t229785[] = {q2_96162}; invoke(t229784, NM(2), SITE(143632), t229785, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// cross3 129428
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value w_96176 = c[0]; Value i_96177 = c[1]; Value W9_96178 = c[2]; Value n3_96179 = c[3]; Value asia2_96180 = c[4]; Value k_96181 = c[5]; 
return Value((num(add(i_96177, Value(({ double t229802 = (truthy(asia2_96180) ? 0.22 : 0.1); (t229802 * num(({ const Value t229801[] = {get(w_96176, NM(516), SITE(143643)), Value((truthy(asia2_96180) ? 1409.0 : 3409.0)), add(i_96177, k_96181), n3_96179}; call(G.hash_268, undefined, t229801, uint32_t(4)); }))); })))) * num(W9_96178)));
}
// flying 131184
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96508 = c[0]; Value sc_96509 = c[1]; Value L5_96510 = c[2]; Value i_96511 = c[3]; 
const Value t230197 = T6_96508; needObject(t230197); Value a2_96512 = get(t230197, NM(60), SITE(143861)); Value box11_96513 = get(t230197, NM(488), SITE(143862)); Value m3_96514 = get(i_96511, NM(103), SITE(143863)); Value W9_96515 = G.FLYING_1227; Value V5_96516 = ({ Arr* t230198 = array(2); spread(t230198, ({ const Value t230201 = ({ const Value t230200 = ({ const Value t230199 = get(W9_96515, NM(68), SITE(143864)); invoke(t230199, NM(74), SITE(143865), nullptr, uint32_t(0)); }); invoke(t230200, NM(59), SITE(143866), nullptr, uint32_t(0)); }); ({ const Value t230202[] = {Value(function(w16141, "", 1, {}, 2))}; invoke(t230201, NM(16), SITE(143867), t230202, uint32_t(1)); }); })); spread(t230198, get(W9_96515, NM(68), SITE(143868))); Value{t230198}; }); Value N8_96518 = lengthOf(V5_96516, SITE(143869)); Value white2_96519 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96520 = ({ const Value t230203[] = {get(sc_96509, NM(4), SITE(143870)), i_96511}; call(G.capColour_1253, undefined, t230203, uint32_t(2)); }); Value leg3_96521 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96522 = add(m3_96514, get(W9_96515, NM(407), SITE(143871)));
{ double n3_96530 = 1.0;
for (; ({ double t230205 = n3_96530; (t230205 < (num(N8_96518) - 2.0)); }); (void)(n3_96530 = (n3_96530 + 2.0))) {
{
(void)({ const Value t230206 = L5_96510; ({ const Value t230207[] = {({ Value t230208 = element(V5_96516, 0.0); f16142(t230208, get(W9_96515, NM(174), SITE(143872)), a2_96512, m3_96514, W9_96515); }), ({ Value t230209 = element(V5_96516, n3_96530); f16142(t230209, get(W9_96515, NM(174), SITE(143873)), a2_96512, m3_96514, W9_96515); }), ({ Value t230210 = element(V5_96516, (n3_96530 + 1.0)); f16142(t230210, get(W9_96515, NM(174), SITE(143874)), a2_96512, m3_96514, W9_96515); }), ({ Value t230211 = element(V5_96516, (n3_96530 + 2.0)); f16142(t230211, get(W9_96515, NM(174), SITE(143875)), a2_96512, m3_96514, W9_96515); }), ({ const Value t230212 = sc_96509; ({ const Value t230213[] = {white2_96519}; invoke(t230212, NM(512), SITE(143876), t230213, uint32_t(1)); }); }), Value(3.0)}; invoke(t230206, NM(767), SITE(143877), t230207, uint32_t(6)); }); });
(void)({ const Value t230214[] = {T6_96508, L5_96510, m3_96514, listed({element(V5_96516, (n3_96530 + 2.0)), element(V5_96516, (n3_96530 + 1.0)), element(V5_96516, n3_96530), element(V5_96516, 0.0)}), Value(function(w16143, "", 2, {W9_96515}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4300, undefined, t230214, uint32_t(8)); });
}
} }
{ double n3_96533 = 0.0;
for (; less(Value(n3_96533), N8_96518, 0); (n3_96533 = (n3_96533 + 1.0))) {
{
Value p_96534 = element(V5_96516, n3_96533); Value q2_96535 = element(V5_96516, Jmod((n3_96533 + 1.0), num(N8_96518)));
(void)({ const Value t230216 = L5_96510; ({ const Value t230217[] = {f16142(p_96534, Value(0.0), a2_96512, m3_96514, W9_96515), f16142(q2_96535, Value(0.0), a2_96512, m3_96514, W9_96515), f16142(q2_96535, get(W9_96515, NM(174), SITE(143878)), a2_96512, m3_96514, W9_96515), f16142(p_96534, get(W9_96515, NM(174), SITE(143879)), a2_96512, m3_96514, W9_96515), ({ const Value t230218[] = {white2_96519, Value(0.88)}; call(G.dim7_4295, undefined, t230218, uint32_t(2)); }), Value(3.0)}; invoke(t230216, NM(767), SITE(143880), t230217, uint32_t(6)); }); });
(void)({ const Value t230219 = L5_96510; ({ const Value t230220[] = {f16142(f16144(p_96534, 1.0), Value(0.09), a2_96512, m3_96514, W9_96515), f16142(f16144(q2_96535, 1.0), Value(0.09), a2_96512, m3_96514, W9_96515), f16142(f16144(q2_96535, 1.0), Value(0.19), a2_96512, m3_96514, W9_96515), f16142(f16144(p_96534, 1.0), Value(0.19), a2_96512, m3_96514, W9_96515), neon_96520, Value(G.UNDER3_4297)}; invoke(t230219, NM(767), SITE(143881), t230220, uint32_t(6)); }); });
}
} }
(void)({ const Value t230221[] = {Value((num(g_96522) - 0.22)), add(g_96522, Value(0.22)), Value((G.P13_4294 - 0.22)), Value((G.P13_4294 + 0.22)), Value(0.15), Value(3.7), leg3_96521}; call(box11_96513, undefined, t230221, uint32_t(7)); });
Value y_96523 = add(({ const Value t230222 = W9_96515; ({ const Value t230223[] = {Value(G.P13_4294)}; invoke(t230222, NM(140), SITE(143882), t230223, uint32_t(1)); }); }), Value(0.02)); double r4_96524 = 1.1; Value f3_96525 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96539 = 0.0;
for (; (n3_96539 < 4.0); (n3_96539 = (n3_96539 + 1.0))) {
{
Value p_96540 = element(f3_96525, n3_96539); Value q2_96541 = element(f3_96525, Jmod((n3_96539 + 1.0), 4.0));
(void)({ const Value t230225 = L5_96510; ({ const Value t230226[] = {({ const Value t230227[] = {add(g_96522, Value((num(element(p_96540, 0.0)) * 0.22))), Value(({ double t230228 = G.P13_4294; (t230228 + (num(element(p_96540, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96512, undefined, t230227, uint32_t(3)); }), ({ const Value t230229[] = {add(g_96522, Value((num(element(q2_96541, 0.0)) * 0.22))), Value(({ double t230230 = G.P13_4294; (t230230 + (num(element(q2_96541, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96512, undefined, t230229, uint32_t(3)); }), ({ const Value t230231[] = {add(g_96522, Value((num(element(q2_96541, 0.0)) * r4_96524))), Value(({ double t230232 = G.P13_4294; (t230232 + (num(element(q2_96541, 1.0)) * r4_96524)); })), y_96523}; call(a2_96512, undefined, t230231, uint32_t(3)); }), ({ const Value t230233[] = {add(g_96522, Value((num(element(p_96540, 0.0)) * r4_96524))), Value(({ double t230234 = G.P13_4294; (t230234 + (num(element(p_96540, 1.0)) * r4_96524)); })), y_96523}; call(a2_96512, undefined, t230233, uint32_t(3)); }), ({ const Value t230235[] = {leg3_96521, Value((truthy(double(i32(n3_96539) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim7_4295, undefined, t230235, uint32_t(2)); }), Value(3.0)}; invoke(t230225, NM(767), SITE(143883), t230226, uint32_t(6)); }); });
}
} }
{
double y2_96542 = 4.17; Value U2_96543 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t230236(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t230236.next();) { Value l_96547 = t230236.now();
{
Value p_96548 = ({ const Value t230237 = l_96547; ({ const Value t230238[] = {Value(function(w16146, "", 1, {U2_96543}, 2))}; invoke(t230237, NM(16), SITE(143884), t230238, uint32_t(1)); }); });
(void)({ const Value t230239 = L5_96510; ({ const Value t230240[] = {({ Value t230241 = element(p_96548, 0.0); f16145(t230241, get(W9_96515, NM(174), SITE(143885)), a2_96512, m3_96514, y2_96542); }), ({ Value t230242 = element(p_96548, 1.0); f16145(t230242, get(W9_96515, NM(174), SITE(143886)), a2_96512, m3_96514, y2_96542); }), ({ Value t230243 = element(p_96548, 2.0); f16145(t230243, get(W9_96515, NM(174), SITE(143887)), a2_96512, m3_96514, y2_96542); }), ({ Value t230244 = element(p_96548, 3.0); f16145(t230244, get(W9_96515, NM(174), SITE(143888)), a2_96512, m3_96514, y2_96542); }), ({ const Value t230245 = sc_96509; ({ const Value t230246[] = {white2_96519}; invoke(t230245, NM(512), SITE(143889), t230246, uint32_t(1)); }); }), Value(3.0)}; invoke(t230239, NM(767), SITE(143890), t230240, uint32_t(6)); }); });
(void)({ const Value t230247[] = {T6_96508, L5_96510, m3_96514, listed({element(p_96548, 3.0), element(p_96548, 2.0), element(p_96548, 1.0), element(p_96548, 0.0)}), Value(function(w16147, "", 0, {Value(y2_96542)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4300, undefined, t230247, uint32_t(7)); });
}
}
{ double n3_96550 = 0.0;
for (; (n3_96550 < 5.0); (n3_96550 = (n3_96550 + 1.0))) {
{
Value p_96551 = element(U2_96543, n3_96550); Value q2_96552 = element(U2_96543, (n3_96550 + 1.0));
(void)({ const Value t230249 = L5_96510; ({ const Value t230250[] = {f16145(p_96551, Value(0.0), a2_96512, m3_96514, y2_96542), f16145(q2_96552, Value(0.0), a2_96512, m3_96514, y2_96542), f16145(q2_96552, get(W9_96515, NM(174), SITE(143891)), a2_96512, m3_96514, y2_96542), f16145(p_96551, get(W9_96515, NM(174), SITE(143892)), a2_96512, m3_96514, y2_96542), ({ const Value t230251[] = {white2_96519, Value(0.88)}; call(G.dim7_4295, undefined, t230251, uint32_t(2)); }), Value(3.0)}; invoke(t230249, NM(767), SITE(143893), t230250, uint32_t(6)); }); });
(void)({ const Value t230252 = L5_96510; ({ const Value t230253[] = {f16145(f16148(p_96551), Value(0.09), a2_96512, m3_96514, y2_96542), f16145(f16148(q2_96552), Value(0.09), a2_96512, m3_96514, y2_96542), f16145(f16148(q2_96552), Value(0.19), a2_96512, m3_96514, y2_96542), f16145(f16148(p_96551), Value(0.19), a2_96512, m3_96514, y2_96542), neon_96520, Value(G.UNDER3_4297)}; invoke(t230252, NM(767), SITE(143894), t230253, uint32_t(6)); }); });
}
} }
}
return y_96523;
}
// function 131951
Value w16231(const Call& c) { (void)c;   const Value f3_97048 = c.fn->held_()[0]; const Value b_97049 = c.fn->held_()[1];  Value i_97079 = c[0]; 
return Value((num(({ Value t231097 = element(f3_97048, i_97079); add(t231097, element(b_97049, i_97079)); })) / 2.0));
}
// gable 132993
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97273 = c[0]; Value X1_97274 = c[1]; Value d0_97275 = c[2]; Value d1_97276 = c[3]; Value y02_97277 = c[4]; Value y12_97278 = c[5]; Value up6_97279 = c[6]; Value c2_97280 = c[7]; Value roof6_97281 = c[8]; Value t231245 = c[9]; if (t231245.undef()) t231245 = Value(0.4); Value over25_97282 = t231245; 
double m3_97283 = (num(add(d0_97275, d1_97276)) / 2.0);
(void)({ const Value t231246 = self; ({ const Value t231247[] = {X0_97273, X1_97274, d0_97275, d1_97276, y02_97277, y12_97278, c2_97280}; invoke(t231246, NM(488), SITE(144506), t231247, uint32_t(7)); }); });
for (Walk t231248(listed({X0_97273, X1_97274})); t231248.next();) { Value X_97284 = t231248.now();
(void)({ const Value t231249 = self; ({ const Value t231250[] = {listed({listed({X_97284, y12_97278, d0_97275}), listed({X_97284, y12_97278, d1_97276}), listed({X_97284, add(y12_97278, up6_97279), Value(m3_97283)}), listed({X_97284, add(y12_97278, up6_97279), Value(m3_97283)})}), ({ const Value t231251[] = {c2_97280, Value(0.74)}; call(G.dim10_4391, undefined, t231251, uint32_t(2)); })}; invoke(t231249, NM(169), SITE(144507), t231250, uint32_t(2)); }); });
}
(void)({ const Value t231252 = self; ({ const Value t231253[] = {Value((num(X0_97273) - num(over25_97282))), add(X1_97274, over25_97282), Value((num(d0_97275) - num(over25_97282))), Value(m3_97283), Value((num(y12_97278) - ({ double t231254 = (num(over25_97282) * num(up6_97279)); (t231254 / (m3_97283 - num(d0_97275))); }))), add(y12_97278, up6_97279), roof6_97281}; invoke(t231252, NM(675), SITE(144508), t231253, uint32_t(7)); }); });
(void)({ const Value t231255 = self; ({ const Value t231256[] = {Value((num(X0_97273) - num(over25_97282))), add(X1_97274, over25_97282), add(d1_97276, over25_97282), Value(m3_97283), Value((num(y12_97278) - ({ double t231257 = (num(over25_97282) * num(up6_97279)); (t231257 / (m3_97283 - num(d0_97275))); }))), add(y12_97278, up6_97279), ({ const Value t231258[] = {roof6_97281, Value(0.8)}; call(G.dim10_4391, undefined, t231258, uint32_t(2)); })}; invoke(t231255, NM(675), SITE(144509), t231256, uint32_t(7)); }); });
return undefined;
}
// tea 133532
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97698 = c[0]; Value d_97699 = c[1]; Value c2_97700 = c[2]; 
(void)({ const Value t232124 = self; ({ const Value t232125[] = {X_97698, d_97699, Value(2.6), c2_97700, made(SHAPE(2256), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t232124, NM(1840), SITE(144918), t232125, uint32_t(5)); }); });
(void)({ const Value t232126 = self; ({ const Value t232127[] = {add(X_97698, Value(0.6)), Value(1.18), Value(0.2), add(d_97699, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232126, NM(349), SITE(144919), t232127, uint32_t(5)); }); });
(void)({ const Value t232128 = self; ({ const Value t232129[] = {add(X_97698, Value(0.78)), Value(1.2), add(d_97699, Value(0.16)), add(X_97698, Value(0.98)), Value(1.32), add(d_97699, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232128, NM(146), SITE(144920), t232129, uint32_t(8)); }); });
{ double i_97701 = 0.0;
for (; (i_97701 < 4.0); (i_97701 = (i_97701 + 1.0))) {
(void)({ const Value t232131 = self; ({ const Value t232132[] = {({ Value t232133 = add(X_97698, Value(1.4)); add(t232133, Value((i_97701 * 0.16))); }), ({ Value t232134 = add(X_97698, Value(1.5)); add(t232134, Value((i_97701 * 0.16))); }), Value(0.97), Value(1.1), add(d_97699, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t232131, NM(568), SITE(144921), t232132, uint32_t(6)); }); });
} }
(void)({ const Value t232135 = get(self, NM(1920), SITE(144922)); ({ const Value t232136[] = {made(SHAPE(2255), {add(X_97698, Value(0.62)), add(d_97699, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t232135, NM(2), SITE(144923), t232136, uint32_t(1)); }); });
return undefined;
}
// function 133643
Value w16335(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97783 = c.fn->held_()[0];   
Value l_97784 = Value(array()); Value first4_97785 = (less(s2_97783, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97786 = listed({TX(2600), TX(3303), TX(13853), TX(12494), TX(2566), TX(13854), TX(13855), TX(13856), TX(1617), TX(13854)});
double X_97787 = (less(s2_97783, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97788 = TX(2);
{ double i_97789 = 0.0;
for (; (X_97787 < 1700.0); (i_97789 = (i_97789 + 1.0))) {
{
const Value t232304 = listOf(({ const Value t232303 = ({ Value t232300; t232300 = ({ const Value t232301 = element(first4_97785, i_97789); if (t232301.none()) goto L232299; ({ const Value t232302[] = {TX(1)}; invoke(t232301, NM(20), SITE(145006), t232302, uint32_t(1)); }); }); L232299: t232300; }); truthy(t232303) ? t232303 : Value(array()); })); Value k_97790 = element(t232304, 0.0); Value w_97791 = element(t232304, 1.0);
if (!truthy(k_97790)) {
{
double e_97792 = double(i32(({ Value t232306 = ({ const Value t232305[] = {Value(86.0), Value(i_97789), add(s2_97783, Value(2.0))}; call(G.hash_268, undefined, t232305, uint32_t(3)); }); (num(t232306) * num(lengthOf(all6_97786, SITE(145007)))); })) | i32(0.0));
if (({ Value t232307 = element(all6_97786, e_97792); equal(t232307, was_97788); })) {
(void)(e_97792 = ({ double t232308 = (e_97792 + 3.0); Jmod(t232308, num(lengthOf(all6_97786, SITE(145008)))); }));
}
(void)(k_97790 = element(all6_97786, e_97792));
(void)(w_97791 = Value((15.0 + (25.0 * num(({ const Value t232309[] = {Value(87.0), Value(i_97789), add(s2_97783, Value(2.0))}; call(G.hash_268, undefined, t232309, uint32_t(3)); }))))));
}
}
(void)({ const Value t232310 = l_97784; ({ const Value t232311[] = {listed({Value(X_97787), Value(({ double t232312 = X_97787; (t232312 + num(w_97791)); })), k_97790})}; invoke(t232310, NM(2), SITE(145009), t232311, uint32_t(1)); }); });
(void)(X_97787 = ({ double t232313 = X_97787; (t232313 + num(w_97791)); }));
(void)(was_97788 = k_97790);
}
} }
return l_97784;
}
// each4 133731
Value f16345(Value A3_97853, Value B14_97854, double w_97855, Value fn_97856, Value a2_97842, Value b_97843, Value g_97844, Value S44_97847) { 
{ double i_97857 = Jmax(0.0, std::ceil((((num(a2_97842) - num(A3_97853)) / w_97855) - 0.000001)));
for (; (less(add(A3_97853, Value((i_97857 * w_97855))), Value((Jmin(num(b_97843), num(B14_97854)) - 0.000001)), 0) && less(add(add(A3_97853, Value((i_97857 * w_97855))), Value((w_97855 * 0.7))), B14_97854, 0)); (i_97857 = (i_97857 + 1.0))) {
{
Value X_97858 = add(A3_97853, Value((i_97857 * w_97855)));
if (truthy(({ const Value t232443 = ({ const Value t232442 = g_97844; !truthy(t232442) ? t232442 : Value(({ Value t232441 = add(X_97858, Value(w_97855)); less(t232441, add(element(g_97844, 0.0), Value(0.2)), 1); })); }); !truthy(t232443) ? t232443 : Value(less(X_97858, Value((num(element(g_97844, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t232444[] = {X_97858, Value(i_97857), Value(function(w16346, "", 0, {X_97858, S44_97847}, 2))}; call(fn_97856, undefined, t232444, uint32_t(3)); });
}
} }
return undefined;
}
// build 134112
Value w16385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98088 = c[0]; Value X_98089 = c[1]; Value near14_98090 = c[2]; Value s2_98091 = c[3]; 
Value n3_98092 = get(K2_98088, NM(126), SITE(145334));
(void)({ const Value t233009 = K2_98088; ({ const Value t233010[] = {add(X_98089, Value(12.0)), Value(3.0)}; invoke(t233009, NM(81), SITE(145335), t233010, uint32_t(2)); }); });
if (less(near14_98090, Value(0.05), 1)) {
(void)({ const Value t233011[] = {K2_98088, Value((num(X_98089) - 4.0)), add(X_98089, Value(30.0)), Value(3.0)}; call(G.reeds_4405, undefined, t233011, uint32_t(4)); });
}
(void)({ const Value t233012 = near14_98090; set(K2_98088, NM(280), t233012, SITE(145336)); t233012; });
(void)({ const Value t233013 = K2_98088; ({ const Value t233014[] = {Value((num(X_98089) - 3.0)), add(X_98089, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t233013, NM(1838), SITE(145337), t233014, uint32_t(4)); }); });
(void)({ const Value t233015 = K2_98088; ({ const Value t233016[] = {Value((num(X_98089) - 3.0)), add(X_98089, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t233015, NM(1838), SITE(145338), t233016, uint32_t(5)); }); });
(void)({ const double t233017 = 1.0; set(K2_98088, NM(280), Value(t233017), SITE(145339)); t233017; });
Value x_98093 = X_98089;
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t233018 = K2_98088; ({ const Value t233019[] = {add(x_98093, Value(6.0)), Value(8.0)}; invoke(t233018, NM(81), SITE(145340), t233019, uint32_t(2)); }); });
for (Walk t233020(listed({Value(0.6), Value(6.0), Value(11.4)})); t233020.next();) { Value a2_98094 = t233020.now();
for (Walk t233021(listed({Value(8.0), Value(13.0)})); t233021.next();) { Value d_98095 = t233021.now();
(void)({ const Value t233022 = K2_98088; ({ const Value t233023[] = {add(x_98093, a2_98094), d_98095, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4392, NM(52), SITE(145341))}; invoke(t233022, NM(700), SITE(145342), t233023, uint32_t(6)); }); });
}
}
(void)({ const Value t233024 = K2_98088; ({ const Value t233025[] = {Value((num(x_98093) - 0.6)), add(x_98093, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t233024, NM(675), SITE(145343), t233025, uint32_t(7)); }); });
(void)({ const Value t233026 = K2_98088; ({ const Value t233027[] = {Value((num(x_98093) - 0.6)), add(x_98093, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t233028[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233028, uint32_t(2)); })}; invoke(t233026, NM(675), SITE(145344), t233027, uint32_t(7)); }); });
{ double i_98096 = 0.0;
for (; (i_98096 < 12.0); (i_98096 = (i_98096 + 1.0))) {
(void)({ const Value t233030 = K2_98088; ({ const Value t233031[] = {Value(({ double t233032 = (num(x_98093) - 0.6); (t233032 + (i_98096 * 1.1)); })), Value(({ double t233033 = (num(x_98093) - 0.1); (t233033 + (i_98096 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t233034[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233034, uint32_t(2)); })}; invoke(t233030, NM(568), SITE(145345), t233031, uint32_t(6)); }); });
} }
(void)({ const Value t233035 = K2_98088; ({ const Value t233036[] = {add(x_98093, Value(1.0)), add(x_98093, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t233037[] = {get(G.C2_4392, NM(53), SITE(145346)), Value(0.9)}; call(G.dim10_4391, undefined, t233037, uint32_t(2)); })}; invoke(t233035, NM(488), SITE(145347), t233036, uint32_t(7)); }); });
{ double i_98097 = 0.0;
for (; (i_98097 < 5.0); (i_98097 = (i_98097 + 1.0))) {
(void)({ const Value t233039 = K2_98088; ({ const Value t233040[] = {({ Value t233041 = add(x_98093, Value(1.6)); add(t233041, Value((i_98097 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t233039, NM(1785), SITE(145348), t233040, uint32_t(3)); }); });
} }
(void)({ const Value t233042 = get(K2_98088, NM(197), SITE(145349)); ({ const Value t233043[] = {made(SHAPE(2253), {add(x_98093, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t233042, NM(2), SITE(145350), t233043, uint32_t(1)); }); });
(void)({ const Value t233044 = K2_98088; ({ const Value t233045[] = {add(x_98093, Value(1.0)), add(x_98093, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4392, NM(133), SITE(145351)), Value(2.0)}; invoke(t233044, NM(568), SITE(145352), t233045, uint32_t(7)); }); });
(void)(x_98093 = add(x_98093, Value(14.0)));
}
}
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233046 = K2_98088; ({ const Value t233047[] = {add(X_98089, Value(10.0)), Value(13.0)}; invoke(t233046, NM(81), SITE(145353), t233047, uint32_t(2)); }); });
(void)f4448(K2_98088, add(X_98089, Value(5.0)), 13.0);
(void)(x_98093 = add(x_98093, Value(14.0)));
}
}
if (equal(n3_98092, Value((less(s2_98091, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t233048 = K2_98088; ({ const Value t233049[] = {add(X_98089, Value(4.0)), Value(9.0)}; invoke(t233048, NM(81), SITE(145354), t233049, uint32_t(2)); }); });
for (Walk t233050(listed({Value(0.0), Value(2.4)})); t233050.next();) { Value a2_98098 = t233050.now();
for (Walk t233051(listed({Value(9.0), Value(11.4)})); t233051.next();) { Value d_98099 = t233051.now();
(void)({ const Value t233052 = K2_98088; ({ const Value t233053[] = {add(add(X_98089, Value(2.0)), a2_98098), d_98099, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4392, NM(2491), SITE(145355))}; invoke(t233052, NM(700), SITE(145356), t233053, uint32_t(6)); }); });
}
}
(void)({ const Value t233054 = K2_98088; ({ const Value t233055[] = {add(X_98089, Value(1.7)), add(X_98089, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t233054, NM(488), SITE(145357), t233055, uint32_t(7)); }); });
(void)(x_98093 = add(x_98093, Value(7.0)));
}
}
while (({ Value t233056 = x_98093; less(t233056, add(X_98089, Value(23.0)), 0); })) {
{
Value q2_98100 = ({ const Value t233057 = K2_98088; invoke(t233057, NM(61), SITE(145358), nullptr, uint32_t(0)); });
if (({ Value t233059 = ({ const Value t233058 = K2_98088; invoke(t233058, NM(61), SITE(145359), nullptr, uint32_t(0)); }); less(t233059, Value((0.3 + (0.7 * num(near14_98090)))), 1); })) {
{
(void)(x_98093 = add(x_98093, Value(7.0)));
continue;
}
}
if (less(q2_98100, Value(0.4), 0)) {
{
(void)({ const Value t233060 = K2_98088; ({ const Value t233061[] = {x_98093, Value(6.4)}; invoke(t233060, NM(81), SITE(145360), t233061, uint32_t(2)); }); });
(void)({ const Value t233062 = K2_98088; ({ const Value t233063[] = {x_98093, Value(6.4), ({ const Value t233064 = K2_98088; ({ const Value t233065[] = {G.CARS3_4395}; invoke(t233064, NM(1137), SITE(145361), t233065, uint32_t(1)); }); }), Value(3.0)}; invoke(t233062, NM(1847), SITE(145362), t233063, uint32_t(4)); }); });
(void)({ const Value t233066 = K2_98088; ({ const Value t233067[] = {add(x_98093, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t233066, NM(1785), SITE(145363), t233067, uint32_t(4)); }); });
(void)(x_98093 = add(x_98093, Value(6.4)));
}
} else {
if (less(q2_98100, Value(0.62), 0)) {
{
(void)({ const Value t233068 = K2_98088; ({ const Value t233069[] = {x_98093, Value(6.0), Value(3.0), ({ const Value t233070 = K2_98088; ({ const Value t233071[] = {listed({get(G.C2_4392, NM(1841), SITE(145364)), get(G.C2_4392, NM(97), SITE(145365)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t233070, NM(1137), SITE(145366), t233071, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t233068, NM(1840), SITE(145367), t233069, uint32_t(5)); }); });
(void)(x_98093 = add(x_98093, Value(4.0)));
}
} else {
if (less(q2_98100, Value(0.8), 0)) {
{
(void)({ const Value t233072 = K2_98088; ({ const Value t233073[] = {x_98093, Value(8.0), ({ const Value t233074 = K2_98088; ({ const Value t233075[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t233074, NM(1137), SITE(145368), t233075, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t233072, NM(1843), SITE(145369), t233073, uint32_t(5)); }); });
{ double i_98101 = 0.0;
for (; (i_98101 < 4.0); (i_98101 = (i_98101 + 1.0))) {
(void)({ const Value t233077 = K2_98088; ({ const Value t233078[] = {({ Value t233079 = add(x_98093, Value(0.5)); add(t233079, Value((i_98101 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t233077, NM(1785), SITE(145370), t233078, uint32_t(4)); }); });
} }
(void)(x_98093 = add(x_98093, Value(6.0)));
}
} else {
{
(void)({ const Value t233080 = K2_98088; ({ const Value t233081[] = {x_98093, Value(6.0)}; invoke(t233080, NM(81), SITE(145371), t233081, uint32_t(2)); }); });
(void)({ const Value t233082 = K2_98088; ({ const Value t233083[] = {add(x_98093, Value(1.4)), Value(6.0), ({ const Value t233084 = K2_98088; ({ const Value t233085[] = {listed({get(G.C2_4392, NM(24), SITE(145372)), get(G.C2_4392, NM(1841), SITE(145373)), get(G.C2_4392, NM(1664), SITE(145374))})}; invoke(t233084, NM(1137), SITE(145375), t233085, uint32_t(1)); }); })}; invoke(t233082, NM(1842), SITE(145376), t233083, uint32_t(3)); }); });
(void)({ const Value t233086 = K2_98088; ({ const Value t233087[] = {add(x_98093, Value(0.8)), add(x_98093, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t233086, NM(488), SITE(145377), t233087, uint32_t(7)); }); });
(void)({ const Value t233088 = K2_98088; ({ const Value t233089[] = {add(x_98093, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t233088, NM(1785), SITE(145378), t233089, uint32_t(3)); }); });
(void)(x_98093 = add(x_98093, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_98092), 3.0) == 0.0) && less(X_98089, Value(420.0), 0))) {
(void)({ const Value t233090 = K2_98088; ({ const Value t233091[] = {Value((num(X_98089) - 2.4)), Value(2.6)}; invoke(t233090, NM(3415), SITE(145379), t233091, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98092), 3.0) == 1.0)) {
(void)({ const Value t233092 = K2_98088; ({ const Value t233093[] = {Value((num(X_98089) - 2.5)), Value(3.2), Value(4.6), ({ const Value t233094 = K2_98088; ({ const Value t233095[] = {listed({get(G.C2_4392, NM(1841), SITE(145380)), get(G.C2_4392, NM(97), SITE(145381)), get(G.C2_4392, NM(24), SITE(145382))})}; invoke(t233094, NM(1137), SITE(145383), t233095, uint32_t(1)); }); })}; invoke(t233092, NM(3416), SITE(145384), t233093, uint32_t(4)); }); });
}
return undefined;
}
// cell 135884
Value w16467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98439 = c[0]; Value pick7_98440 = c[1]; Value draw5_98441 = c[2]; Value t234144 = c[3]; if (t234144.undef()) t234144 = Value(1.0); Value wide4_98442 = t234144; 
Value key7_98443 = add(name_98439, pick7_98440);
Value q2_98444 = ({ const Value t234145 = get(self, NM(1743), SITE(145980)); ({ const Value t234146[] = {key7_98443}; invoke(t234145, NM(75), SITE(145981), t234146, uint32_t(1)); }); });
if (truthy(q2_98444)) {
return q2_98444;
}
Value n3_98445 = get(get(self, NM(1743), SITE(145982)), NM(111), SITE(145983));
if (less(n3_98445, Value(({ double t234147 = G.ROW5_4480; (t234147 * G.ROW5_4480); })), 3)) {
return get(({ const Value t234149 = ({ const Value t234148 = get(self, NM(1743), SITE(145984)); invoke(t234148, NM(1419), SITE(145985), nullptr, uint32_t(0)); }); invoke(t234149, NM(113), SITE(145986), nullptr, uint32_t(0)); }), NM(114), SITE(145987));
}
Value c2_98446 = get(self, NM(186), SITE(145988)); double k_98447 = ((G.CELL16_4479 / Jmax(num(wide4_98442), 1.02)) * 0.97);
(void)({ const Value t234150 = c2_98446; ({ const Value t234151[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234150, NM(118), SITE(145989), t234151, uint32_t(6)); }); });
(void)({ const Value t234152 = c2_98446; ({ const Value t234153[] = {Value(0.0), Value(0.0), Value(G.CELL16_4479), Value(G.CELL16_4479)}; invoke(t234152, NM(1928), SITE(145990), t234153, uint32_t(4)); }); });
(void)({ const Value t234154 = c2_98446; ({ const Value t234155[] = {Value(k_98447), Value(0.0), Value(0.0), Value((-k_98447)), Value((G.CELL16_4479 / 2.0)), Value((G.CELL16_4479 - 1.0))}; invoke(t234154, NM(118), SITE(145991), t234155, uint32_t(6)); }); });
(void)({ const Value t234157 = ({ const Value t234156 = TX(225); set(c2_98446, NM(325), t234156, SITE(145992)); t234156; }); set(c2_98446, NM(303), t234157, SITE(145993)); t234157; });
(void)({ const Value t234158[] = {c2_98446, pick7_98440}; call(draw5_98441, undefined, t234158, uint32_t(2)); });
(void)(q2_98444 = made(SHAPE(2278), {Value(({ double t234159 = Jmod(num(n3_98445), G.ROW5_4480); (t234159 / G.ROW5_4480); })), Value(({ double t234160 = double(i32((num(n3_98445) / G.ROW5_4480)) | i32(0.0)); (t234160 / G.ROW5_4480); })), Value((G.CELL16_4479 / k_98447)), Value((G.CELL16_4479 / k_98447))}));
(void)({ const Value t234161 = get(self, NM(1743), SITE(145994)); ({ const Value t234162[] = {key7_98443, q2_98444}; invoke(t234161, NM(76), SITE(145995), t234162, uint32_t(2)); }); });
(void)({ const Value t234163 = get(self, NM(537), SITE(145996)); ({ const Value t234164[] = {get(self, NM(1442), SITE(145997)), get(c2_98446, NM(1626), SITE(145998)), Value(({ double t234165 = Jmod(num(n3_98445), G.ROW5_4480); (t234165 * G.CELL16_4479); })), Value(({ double t234166 = double(i32((num(n3_98445) / G.ROW5_4480)) | i32(0.0)); (t234166 * G.CELL16_4479); })), Value(false)}; invoke(t234163, NM(204), SITE(145999), t234164, uint32_t(5)); }); });
(void)({ const bool t234167 = true; set(self, NM(1476), Value(t234167), SITE(146000)); t234167; });
return q2_98444;
}
// function 136164
Value w16502(const Call& c) { (void)c;   Box* l_98650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98653 = c[0]; Value e_98654 = c[1]; 
if (equal(what_98653, TX(2304))) {
(void)({ const Value t234584 = get(l_98650->v, NM(308), SITE(146286)); ({ const Value t234585[] = {e_98654}; invoke(t234584, NM(2), SITE(146287), t234585, uint32_t(1)); }); });
} else {
if (equal(what_98653, TX(2004))) {
(void)({ Value t234587 = l_98650->v; ({ const Value t234586 = get(e_98654, NM(522), SITE(146288)); set(t234587, NM(1744), t234586, SITE(146289)); t234586; }); });
}
}
return undefined;
}
// function 136481
Value w16576(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98962 = c.fn->held_()[0]; const Value F6_98967 = c.fn->held_()[1]; const Value s2_98991 = c.fn->held_()[2]; const Value side8_98988 = c.fn->held_()[3];  Value v_98992 = c[0]; 
return ({ const Value t235267 = self; ({ const Value t235268[] = {h4_98962, ({ const Value t235269[] = {s2_98991}; call(F6_98967, undefined, t235269, uint32_t(1)); }), Value((num(side8_98988) * num(({ const Value t235270 = v_98992; truthy(t235270) ? t235270 : Value(0.01); }))))}; invoke(t235267, NM(491), SITE(146690), t235268, uint32_t(3)); }); });
}
// off3 136747
Value f16638(Value q2_99387, Value side8_99375, Value stopNear_99370) { 
return Value(function(w16639, "", 2, {side8_99375, stopNear_99370, q2_99387}, 2));
}
// at19 136771
Value f16641(Value p_99415, Value o_99416, Value h4_99417, Value pt_99403) { 
return ({ const Value t235714[] = {p_99415, o_99416, Value((num(h4_99417) - num(get(p_99415, NM(552), SITE(146913)))))}; call(pt_99403, undefined, t235714, uint32_t(3)); });
}
Value w16641(const Call& c) { (void)c; const Value pt_99403 = c.fn->held_()[0]; return Value(f16641(c[0], c[1], c[2], pt_99403)); }
// bridge 136946
Value w16709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99694 = c[0]; Value h4_99695 = c[1]; Value Q6_99696 = c[2]; Value l_99697 = c[3]; const Value t236032 = c[4]; needObject(t236032); Value z_99698 = get(t236032, NM(522), SITE(147152)); Value a2_99699 = c[5]; Value b_99700 = c[6]; 
const Value t236033 = k_99694; needObject(t236033); Value L5_99701 = get(t236033, NM(207), SITE(147153)); Value F6_99702 = get(t236033, NM(514), SITE(147154)); Value pt_99703 = get(t236033, NM(3444), SITE(147155)); Value band7_99704 = get(t236033, NM(417), SITE(147156)); Value sc_99705 = get(t236033, NM(1254), SITE(147157)); Value fine2_99706 = get(t236033, NM(285), SITE(147158)); double H7_99707 = 13.0; double S44_99708 = 150.0; Value o_99709 = Value(function(w16710, "o", 1, {Q6_99696, z_99698, self}, 2)); Value st6_99710 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99711 = Value(function(w16711, "at19", 3, {pt_99703}, 2)); Value m3_99712 = ({ const Value t236034 = l_99697; ({ const Value t236035[] = {Value(function(w16712, "", 1, {h4_99695}, 2))}; invoke(t236034, NM(70), SITE(147159), t236035, uint32_t(1)); }); });
if (less(lengthOf(m3_99712, SITE(147160)), Value(2.0), 0)) {
return undefined;
}
for (Walk t236036(listed({Value((-3.4)), Value(3.4)})); t236036.next();) { Value e_99718 = t236036.now();
(void)({ const Value t236037[] = {m3_99712, Value(function(w16713, "", 1, {o_99709, e_99718}, 2)), Value((H7_99707 - 2.0)), Value(function(w16714, "", 1, {o_99709, e_99718}, 2)), Value(H7_99707), st6_99710, get(self, NM(3449), SITE(147161))}; call(band7_99704, undefined, t236037, uint32_t(7)); });
}
(void)({ const Value t236038[] = {m3_99712, Value(function(w16715, "", 1, {o_99709}, 2)), Value((H7_99707 - 2.0)), Value(function(w16716, "", 1, {o_99709}, 2)), Value((H7_99707 - 2.0)), ({ const Value t236039[] = {st6_99710, Value(0.5)}; call(G.dim12_4489, undefined, t236039, uint32_t(2)); }), get(self, NM(3449), SITE(147162))}; call(band7_99704, undefined, t236038, uint32_t(7)); });
{ double s2_99723 = (std::ceil((num(a2_99699) / S44_99708)) * S44_99708);
for (; less(Value(s2_99723), b_99700, 0); (void)(s2_99723 = (s2_99723 + S44_99708))) {
if ((({ double t236041 = s2_99723; less(Value(t236041), add(get(h4_99695, NM(60), SITE(147163)), Value(20.0)), 1); }) && ({ double t236042 = s2_99723; (t236042 < (num(get(h4_99695, NM(129), SITE(147164))) - 20.0)); }))) {
{
Value p_99724 = ({ const Value t236043[] = {Value(s2_99723)}; call(F6_99702, undefined, t236043, uint32_t(1)); });
for (Walk t236044(listed({Value((-3.8)), Value(3.8)})); t236044.next();) { Value e_99725 = t236044.now();
(void)({ const Value t236045 = sc_99705; ({ const Value t236046[] = {L5_99701, p_99724, at19_99711, add(({ const Value t236047[] = {p_99724}; call(o_99709, undefined, t236047, uint32_t(1)); }), e_99725), Value(1.3), Value(48.6), Value(2.0), st6_99710, Value((-2.6)), get(self, NM(3449), SITE(147165))}; invoke(t236045, NM(766), SITE(147166), t236046, uint32_t(10)); }); });
}
(void)({ const Value t236048 = sc_99705; ({ const Value t236049[] = {L5_99701, p_99724, at19_99711, ({ const Value t236050[] = {p_99724}; call(o_99709, undefined, t236050, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99710, Value(38.0), get(self, NM(3449), SITE(147167))}; invoke(t236048, NM(766), SITE(147168), t236049, uint32_t(10)); }); });
{ double e_99726 = 1.0;
for (; (e_99726 < 8.0); (e_99726 = (e_99726 + 1.0))) {
for (Walk t236052(listed({Value((-1.0)), Value(1.0)})); t236052.next();) { Value d_99727 = t236052.now();
for (Walk t236053(listed({Value((-3.6)), Value(3.6)})); t236053.next();) { Value x_99728 = t236053.now();
{
Value s1_99729 = ({ const Value t236054[] = {Value(({ double t236055 = s2_99723; (t236055 + (((num(d_99727) * e_99726) * S44_99708) * 0.062)); })), add(get(h4_99695, NM(60), SITE(147169)), Value(10.0)), Value((num(get(h4_99695, NM(129), SITE(147170))) - 10.0))}; call(G.clamp4_264, undefined, t236054, uint32_t(3)); }); Value g_99730 = ({ const Value t236056[] = {s1_99729}; call(F6_99702, undefined, t236056, uint32_t(1)); }); double q2_99731 = (truthy(fine2_99706) ? 0.09 : 0.2);
(void)({ const Value t236057 = L5_99701; ({ const Value t236058[] = {({ const Value t236059[] = {p_99724, add(({ const Value t236060[] = {p_99724}; call(o_99709, undefined, t236060, uint32_t(1)); }), x_99728), Value((45.0 - (e_99726 * 3.0)))}; call(pt_99703, undefined, t236059, uint32_t(3)); }), ({ const Value t236061[] = {g_99730, add(({ const Value t236062[] = {g_99730}; call(o_99709, undefined, t236062, uint32_t(1)); }), x_99728), Value(H7_99707)}; call(pt_99703, undefined, t236061, uint32_t(3)); }), ({ const Value t236063[] = {g_99730, add(({ const Value t236064[] = {g_99730}; call(o_99709, undefined, t236064, uint32_t(1)); }), x_99728), Value((H7_99707 + (q2_99731 * 2.4)))}; call(pt_99703, undefined, t236063, uint32_t(3)); }), ({ const Value t236065[] = {p_99724, add(({ const Value t236066[] = {p_99724}; call(o_99709, undefined, t236066, uint32_t(1)); }), x_99728), Value(((45.0 - (e_99726 * 3.0)) + (q2_99731 * 2.4)))}; call(pt_99703, undefined, t236065, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3449), SITE(147171))}; invoke(t236057, NM(767), SITE(147172), t236058, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99706)) {
{
{ double s2_99732 = (std::ceil((num(a2_99699) / 18.0)) * 18.0);
for (; less(Value(s2_99732), b_99700, 0); (void)(s2_99732 = (s2_99732 + 18.0))) {
if ((({ double t236068 = s2_99732; less(Value(t236068), add(get(h4_99695, NM(60), SITE(147173)), Value(18.0)), 1); }) && ({ double t236069 = s2_99732; (t236069 < (num(get(h4_99695, NM(129), SITE(147174))) - 18.0)); }))) {
{
Value p_99733 = ({ const Value t236070[] = {Value(s2_99732)}; call(F6_99702, undefined, t236070, uint32_t(1)); });
(void)({ const Value t236071 = sc_99705; ({ const Value t236072[] = {L5_99701, p_99733, at19_99711, Value(({ Value t236074 = ({ const Value t236073[] = {p_99733}; call(o_99709, undefined, t236073, uint32_t(1)); }); (num(t236074) - (num(get(Q6_99696, NM(271), SITE(147175))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3648, Value((H7_99707 + 2.6)), Value(2.0)}; invoke(t236071, NM(766), SITE(147176), t236072, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// leafy_ 137410
Value w16784(const Call& c) { (void)c;     Value c2_100083 = c[0]; 
return ({ const Value t236633 = ({ const Value t236631 = c2_100083; !truthy(t236631) ? t236631 : Value(({ Value t236630 = element(c2_100083, 1.0); less(t236630, Value((num(element(c2_100083, 0.0)) * 1.005)), 1); })); }); !truthy(t236633) ? t236633 : Value(({ Value t236632 = element(c2_100083, 1.0); less(t236632, Value((num(element(c2_100083, 2.0)) * 1.12)), 1); })); });
}
// function 141150
Value w16941(const Call& c) { (void)c;   const Value stamps_100564 = c.fn->held_()[0];  Value K2_100566 = c[0]; 
(void)({ const Value t237769 = get(K2_100566, NM(104), SITE(148566)); set(stamps_100564, NM(104), t237769, SITE(148567)); t237769; });
(void)({ const Value t237770 = get(K2_100566, NM(508), SITE(148568)); set(stamps_100564, NM(3399), t237770, SITE(148569)); t237770; });
return Value(1.0);
}
// closing 141739
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101019 = c[0]; Value z_101020 = c[1]; Value h4_101021 = c[2]; Value side8_101022 = c[3]; Value top3_101023 = c[4]; 
if (truthy(({ const Value t238691 = ({ const Value t238690 = ({ const Value t238689 = ({ const Value t238688 = ({ const bool t238687 = !truthy(get(get(get(self, NM(4), SITE(149287)), NM(104), SITE(149288)), NM(870), SITE(149289))); t238687 ? Value(t238687) : get(self, NM(548), SITE(149290)); }); truthy(t238688) ? t238688 : get(get(self, NM(4), SITE(149291)), NM(457), SITE(149292)); }); truthy(t238689) ? t238689 : Value(less(z_101020, Value(260.0), 0)); }); truthy(t238690) ? t238690 : Value(less(top3_101023, Value(1.0), 0)); }); truthy(t238691) ? t238691 : Value(less(h4_101021, add(top3_101023, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_101024 = ({ const Value t238692 = self; ({ const Value t238693[] = {X_101019, G.EMPTY_4701}; invoke(t238692, NM(178), SITE(149293), t238693, uint32_t(2)); }); }); double o_101025 = std::fabs(num(({ const Value t238694[] = {p_101024, Value((less(side8_101022, Value(0.0), 0) ? (30.0 - num(z_101020)) : (num(z_101020) - 35.6)))}; call(G.unbow_4177, undefined, t238694, uint32_t(2)); })));
if (((o_101025 < 215.0) || (o_101025 > 3000.0))) {
return Value(0.0);
}
Value e_101026 = (less(side8_101022, Value(0.0), 0) ? get(p_101024, NM(768), SITE(149294)) : get(p_101024, NM(774), SITE(149295))); Value d_101027 = ({ const Value t238695[] = {Value((o_101025 - num(e_101026))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t238695, uint32_t(3)); }); double n3_101028 = (less(d_101027, Value(860.0), 0) ? 0.0 : (less(d_101027, Value(1250.0), 0) ? 1.0 : (less(d_101027, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_101029 = element(G.FARD_4706, (4.0 + n3_101028)); Value b_101030 = element(G.FARD_4706, (5.0 + n3_101028)); double v_101031 = ({ double t238696 = (num(d_101027) - num(a2_101029)); (t238696 / (num(b_101030) - num(a2_101029))); }); double x_101032 = (num(X_101019) / 40.0); double i_101033 = std::floor(x_101032); Value f3_101034 = Value(function(w17012, "f3", 1, {Value(v_101031), side8_101022, e_101026, a2_101029, b_101030, self}, 2));
return Value(({ double t238707 = ({ double t238704 = ({ Value t238702 = ({ const Value t238697[] = {({ const Value t238698[] = {({ const Value t238699[] = {Value(i_101033)}; call(f3_101034, undefined, t238699, uint32_t(1)); }), ({ const Value t238700[] = {Value((i_101033 + 1.0))}; call(f3_101034, undefined, t238700, uint32_t(1)); }), Value((x_101032 - i_101033))}; call(G.mix3_265, undefined, t238698, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t238697, uint32_t(3)); }); (num(t238702) * num(({ const Value t238701[] = {Value(o_101025), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t238701, uint32_t(3)); }))); }); (t238704 * (1.0 - num(({ const Value t238703[] = {h4_101021, Value((num(top3_101023) - 60.0)), add(top3_101023, Value(10.0))}; call(G.ease_267, undefined, t238703, uint32_t(3)); })))); }); (t238707 * num(({ const Value t238705 = self; ({ const Value t238706[] = {X_101019}; invoke(t238705, NM(3483), SITE(149296), t238706, uint32_t(1)); }); }))); }));
}
// function 142395
Value w17134(const Call& c) { (void)c;   Box* X_101626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101628 = c[0]; 
return Value((({ Value t240021 = X_101626->v; less(t240021, Value((num(get(i_101628, NM(103), SITE(150454))) - 5.0)), 1); }) && ({ Value t240022 = X_101626->v; less(t240022, add(get(i_101628, NM(101), SITE(150455)), Value(5.0)), 0); })));
}
// up 142462
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101694 = c.fn->held_()[0];  Value X_101700 = c[0]; 
return ({ const Value t240197[] = {Value((16.0 - std::fabs((num(X_101700) - num(s2_101694))))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t240197, uint32_t(3)); });
}
// function 142779
Value w17203(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102067 = c.fn->held_()[0]; const Value W9_102062 = c.fn->held_()[1];  Value e_102068 = c[0]; 
return Value(({ double t240790 = std::fabs((num(get(e_102068, NM(103), SITE(151143))) - num(m3_102067))); less(Value(t240790), ({ Value t240789 = get(G.STOP_1423, NM(123), SITE(151144)); add(t240789, Value((num(W9_102062) / 2.0))); }), 0); }));
}
// at19 143297
Value w17267(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102525 = num(c.fn->held_()[0]); const Value i_102508 = c.fn->held_()[1]; const double ca_102515 = num(c.fn->held_()[2]); const Value out10_102509 = c.fn->held_()[3]; const Value o_102527 = c.fn->held_()[4]; const double sa_102516 = num(c.fn->held_()[5]); const Value p_102526 = c.fn->held_()[6]; const Value down5_102529 = c.fn->held_()[7]; const double rise_102528 = num(c.fn->held_()[8]);  Value x_102537 = c[0]; Value e_102538 = c[1]; 
Value q2_102539 = ({ const Value t241783 = self; ({ const Value t241784[] = {Value((X_102525 - ((num(get(i_102508, NM(271), SITE(152343))) * num(x_102537)) * ca_102515))), out10_102509}; invoke(t241783, NM(178), SITE(152344), t241784, uint32_t(2)); }); }); Value l_102540 = ({ const Value t241785[] = {q2_102539, add(o_102527, Value((num(x_102537) * sa_102516)))}; call(G.lay3_4171, undefined, t241785, uint32_t(2)); });
(void)({ const Value t241790 = ({ Value t241789 = ({ const Value t241786 = self; ({ const Value t241787[] = {q2_102539, add(o_102527, Value((num(x_102537) * sa_102516)))}; invoke(t241786, NM(1934), SITE(152345), t241787, uint32_t(2)); }); }); add(t241789, Value(Jmin(0.0, ({ Value t241788 = get(q2_102539, NM(552), SITE(152346)); (num(t241788) - num(get(p_102526, NM(552), SITE(152347)))); })))); }); put(down5_102529, e_102538, t241790); t241790; });
return listed({({ Value t241791 = get(q2_102539, NM(7), SITE(152348)); add(t241791, element(l_102540, 0.0)); }), Value((({ double t241792 = (num(get(p_102526, NM(552), SITE(152349))) - 0.12); (t241792 - num(get(out10_102509, NM(8), SITE(152350)))); }) - rise_102528)), ({ Value t241793 = get(q2_102539, NM(522), SITE(152351)); add(t241793, element(l_102540, 1.0)); })});
}
// lat2 143314
Value f17269(Value e_102561, Value i_102548, Value off3_102555) { 
return (less(get(i_102548, NM(271), SITE(152417)), Value(0.0), 0) ? Value(((-num(get(e_102561, NM(768), SITE(152415)))) - num(off3_102555))) : add(get(e_102561, NM(774), SITE(152416)), off3_102555));
}
// function 143331
Value w17272(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102548 = c.fn->held_()[0]; const Value sg_102577 = c.fn->held_()[1]; const Value out10_102549 = c.fn->held_()[2]; const Value off3_102555 = c.fn->held_()[3];  Value m3_102580 = c[0]; Value b_102581 = c[1]; 
Value p_102582 = ({ const Value t241864 = self; ({ const Value t241865[] = {Value(({ Value t241866 = add(get(i_102548, NM(481), SITE(152425)), Value(25.0)); (num(t241866) - (num(sg_102577) * num(m3_102580))); })), out10_102549}; invoke(t241864, NM(178), SITE(152426), t241865, uint32_t(2)); }); }); Value o_102583 = ({ const Value t241867[] = {p_102582, ({ Value t241868 = f17269(p_102582, i_102548, off3_102555); add(t241868, Value((num(sg_102577) * num(b_102581)))); })}; call(G.lay3_4171, undefined, t241867, uint32_t(2)); });
return listed({({ Value t241869 = get(p_102582, NM(7), SITE(152427)); add(t241869, element(o_102583, 0.0)); }), Value(({ Value t241870 = get(p_102582, NM(552), SITE(152428)); (num(t241870) - num(get(out10_102549, NM(8), SITE(152429)))); })), ({ Value t241871 = get(p_102582, NM(522), SITE(152430)); add(t241871, element(o_102583, 1.0)); })});
}
// function 144032
Value w17345(const Call& c) { (void)c;     Value n3_102935 = c[0]; 
return Value((num(n3_102935) * 0.86));
}
// function 145439
Value w17394(const Call& c) { (void)c;   const Value m3_103107 = c.fn->held_()[0];  Value r4_103109 = c[0]; 
return ({ const Value t243217 = r4_103109; ({ const Value t243218[] = {Value(function(w17395, "", 2, {m3_103107}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243217, NM(132), SITE(153680), t243218, uint32_t(2)); }); });
}
// rod 145457
Value w17401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103134 = c[0]; Value r4_103135 = c[1]; Value col_103136 = c[2]; Value t243222 = c[3]; if (t243222.undef()) t243222 = Value(object()); const Value t243223 = t243222; needObject(t243223); Value t243224 = get(t243223, NM(126), SITE(153682)); if (t243224.undef()) t243224 = Value(8.0); Value n3_103137 = t243224; Value t243225 = get(t243223, NM(225), SITE(153683)); if (t243225.undef()) t243225 = Value(true); Value ends4_103138 = t243225; Value t243226 = get(t243223, NM(3568), SITE(153684)); if (t243226.undef()) t243226 = Value(false); Value fins2_103139 = t243226; Value cap5_103140 = get(t243223, NM(440), SITE(153685)); 
Box* u_103141 = box(null);
Value R6_103142 = ({ const Value t243227 = l_103134; ({ const Value t243228[] = {Value(function(w17402, "", 2, {l_103134, Value(reinterpret_cast<uint64_t>(u_103141), 0), r4_103135, n3_103137}, 2))}; invoke(t243227, NM(16), SITE(153686), t243228, uint32_t(1)); }); });
{ double i_103153 = 0.0;
for (; ({ double t243230 = i_103153; (t243230 < (num(lengthOf(R6_103142, SITE(153687))) - 1.0)); }); (i_103153 = (i_103153 + 1.0))) {
{ double j_103154 = 0.0;
for (; less(Value(j_103154), n3_103137, 0); (j_103154 = (j_103154 + 1.0))) {
{
double k_103155 = Jmod((j_103154 + 1.0), num(n3_103137)); Value a2_103156 = element(R6_103142, i_103153); Value b_103157 = element(R6_103142, (i_103153 + 1.0)); Value uv_103158 = ({ const Value t243232 = fins2_103139; !truthy(t243232) ? t243232 : listed({listed({element(get(self, NM(1758), SITE(153688)), 0.0), element(get(self, NM(1758), SITE(153689)), 2.0)}), listed({element(get(self, NM(1758), SITE(153690)), 0.0), element(get(self, NM(1758), SITE(153691)), 2.0)}), listed({element(get(self, NM(1758), SITE(153692)), 1.0), element(get(self, NM(1758), SITE(153693)), 2.0)}), listed({element(get(self, NM(1758), SITE(153694)), 1.0), element(get(self, NM(1758), SITE(153695)), 2.0)})}); });
(void)({ const Value t243233 = self; ({ const Value t243234[] = {listed({({ const Value t243235[] = {get(a2_103156, NM(124), SITE(153696)), ({ Value t243236 = get(a2_103156, NM(117), SITE(153697)); element(t243236, j_103154); }), get(a2_103156, NM(779), SITE(153698))}; call(G.add10_4770, undefined, t243235, uint32_t(3)); }), ({ const Value t243237[] = {get(a2_103156, NM(124), SITE(153699)), element(get(a2_103156, NM(117), SITE(153700)), k_103155), get(a2_103156, NM(779), SITE(153701))}; call(G.add10_4770, undefined, t243237, uint32_t(3)); }), ({ const Value t243238[] = {get(b_103157, NM(124), SITE(153702)), element(get(b_103157, NM(117), SITE(153703)), k_103155), get(b_103157, NM(779), SITE(153704))}; call(G.add10_4770, undefined, t243238, uint32_t(3)); }), ({ const Value t243239[] = {get(b_103157, NM(124), SITE(153705)), ({ Value t243240 = get(b_103157, NM(117), SITE(153706)); element(t243240, j_103154); }), get(b_103157, NM(779), SITE(153707))}; call(G.add10_4770, undefined, t243239, uint32_t(3)); })}), listed({({ Value t243241 = get(a2_103156, NM(117), SITE(153708)); element(t243241, j_103154); }), element(get(a2_103156, NM(117), SITE(153709)), k_103155), element(get(b_103157, NM(117), SITE(153710)), k_103155), ({ Value t243242 = get(b_103157, NM(117), SITE(153711)); element(t243242, j_103154); })}), col_103136, ({ const Value t243243 = uv_103158; truthy(t243243) ? t243243 : ({ 0.0; undefined; }); })}; invoke(t243233, NM(767), SITE(153712), t243234, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_103138)) {
for (Walk t243244(listed({listed({element(R6_103142, 0.0), Value((-1.0))}), listed({({ const Value t243246 = R6_103142; ({ const Value t243247[] = {Value((-1.0))}; invoke(t243246, NM(81), SITE(153713), t243247, uint32_t(1)); }); }), Value(1.0)})})); t243244.next();) { const Value t243245 = listOf(t243244.now()); Value e_103159 = element(t243245, 0.0); Value s2_103160 = element(t243245, 1.0);
{
Value f3_103161 = ({ const Value t243248 = get(e_103159, NM(473), SITE(153714)); ({ const Value t243249[] = {Value(function(w17406, "", 1, {s2_103160}, 2))}; invoke(t243248, NM(16), SITE(153715), t243249, uint32_t(1)); }); });
{ double j_103163 = 1.0;
for (; ({ double t243251 = j_103163; (t243251 < (num(n3_103137) - 1.0)); }); (j_103163 = (j_103163 + 1.0))) {
(void)({ const Value t243252 = self; ({ const Value t243253[] = {({ const Value t243254 = listed({Value(0.0), Value(j_103163), Value((j_103163 + 1.0))}); ({ const Value t243255[] = {Value(function(w17407, "", 1, {e_103159}, 2))}; invoke(t243254, NM(16), SITE(153716), t243255, uint32_t(1)); }); }), listed({f3_103161, f3_103161, f3_103161}), (truthy(({ const Value t243256 = cap5_103140; !truthy(t243256) ? t243256 : Value(less(s2_103160, Value(0.0), 1)); })) ? cap5_103140 : col_103136)}; invoke(t243252, NM(3566), SITE(153717), t243253, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243257 = self; invoke(t243257, NM(913), SITE(153718), nullptr, uint32_t(0)); });
return undefined;
}
// paintSky 145881
Value w17463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103378 = c[0]; 
(void)({ const Value t243733 = self; ({ const Value t243734[] = {TX(1721), get(q2_103378, NM(126), SITE(154165)), ({ const Value t243735 = get(self, NM(544), SITE(154166)); ({ const Value t243736[] = {q2_103378}; invoke(t243735, NM(193), SITE(154167), t243736, uint32_t(1)); }); })}; invoke(t243733, NM(1182), SITE(154168), t243734, uint32_t(3)); }); });
(void)({ const Value t243737 = get(self, NM(537), SITE(154169)); invoke(t243737, NM(172), SITE(154170), nullptr, uint32_t(0)); });
return undefined;
}
// stopsFor 146248
Value w17495(const Call& c) { (void)c;     Value level2_103466 = c[0]; 
return Value(less(level2_103466, Value(1.0), 2));
}
// spot7 146874
Value w17582(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103938 = c.fn->held_()[0]; const Value e_103941 = c.fn->held_()[1];  Value s1_103947 = c[0]; Value o_103948 = c[1]; Value h4_103949 = c[2]; Value r4_103950 = c[3]; Value c2_103951 = c[4]; Value a2_103952 = c[5]; 
Value p_103953 = ({ const Value t245136 = self; ({ const Value t245137[] = {s1_103947, o_103948, h4_103949}; invoke(t245136, NM(81), SITE(155360), t245137, uint32_t(3)); }); });
(void)({ const Value t245138 = A3_103938; ({ const Value t245139[] = {listed({({ Value t245140 = element(p_103953, 0.0); add(t245140, element(e_103941, 0.0)); }), ({ Value t245141 = element(p_103953, 1.0); add(t245141, element(e_103941, 1.0)); }), ({ Value t245142 = element(p_103953, 2.0); add(t245142, element(e_103941, 2.0)); })}), r4_103950, listed({Value((num(element(c2_103951, 0.0)) / 255.0)), Value((num(element(c2_103951, 1.0)) / 255.0)), Value((num(element(c2_103951, 2.0)) / 255.0))}), a2_103952}; invoke(t245138, NM(1059), SITE(155361), t245139, uint32_t(4)); }); });
return undefined;
}
// unlit 148077
Value w17635(const Call& c) { (void)c;     Value o_104343 = c[0]; 
return Value((equal(get(o_104343, NM(442), SITE(156221)), Value(1.0)) || equal(get(o_104343, NM(442), SITE(156222)), Value(true))));
}
// function 148096
Value w17640(const Call& c) { (void)c;   const Value o_104352 = c.fn->held_()[0];  Value p_104354 = c[0]; 
return listed({glue({TX(72), get(o_104352, NM(152), SITE(156248)), TX(115), get(p_104354, NM(126), SITE(156249)), get(p_104354, NM(186), SITE(156250)), (truthy(get(o_104352, NM(654), SITE(156251))) ? TX(246) : TX(2))}), made(SHAPE(2403), {get(o_104352, NM(152), SITE(156252)), Value(!!truthy(get(o_104352, NM(654), SITE(156253)))), ({ Obj* t246190 = object(1); copyInto(t246190, p_104354); Value{t246190}; })})});
}
// function 149016
Value w17707(const Call& c) { Globals& G = *now_; (void)c;     Value o_104785 = c[0]; 
return ({ const Value t247334[] = {o_104785, Value(0.84)}; call(G.put5_4965, undefined, t247334, uint32_t(2)); });
}
// canAhead 149041
Value w17712(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4974, null)) {
{
(void)({ const Value t247341 = G.GL2_4867; invoke(t247341, NM(743), SITE(157295), nullptr, uint32_t(0)); });
(void)(G.can4_4974 = Value(!!truthy(get(G.GL2_4867, NM(830), SITE(157296)))));
}
}
return G.can4_4974;
}
// function 149110
Value w17728(const Call& c) { (void)c;   const Value z_104833 = c.fn->held_()[0]; const Value m3_104834 = c.fn->held_()[1]; const Value L5_104829 = c.fn->held_()[2]; const double k__104830 = num(c.fn->held_()[3]); const Value S44_104831 = c.fn->held_()[4];  Value e_104840 = c[0]; Value i_104841 = c[1]; 
Value q2_104842 = f17726(e_104840, L5_104829, k__104830, S44_104831);
{ double k_104843 = 0.0;
for (; (k_104843 < 3.0); (k_104843 = (k_104843 + 1.0))) {
(void)({ double t247478 = ({ double t247476 = (num(i_104841) * 4.0); (t247476 + k_104843); }); ({ const double t247477 = (({ Value t247475 = element(q2_104842, k_104843); (num(t247475) - num(element(z_104833, k_104843))); }) / 255.0); put(m3_104834, Value(t247478), Value(t247477)); t247477; }); });
} }
return undefined;
}
// function 149559
Value w17773(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104942 = c.fn->held_()[0]; const Value lit8_104992 = c.fn->held_()[1];   
return f4366(self, st6_104942, lit8_104992);
}
// function 150608
Value w17879(const Call& c) { (void)c;     Value g_105811 = c[0]; 
return get(g_105811, NM(150), SITE(160018));
}
// crystals 151055
Value w17907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106088 = c[0]; 
Value q2_106089 = construct(global(NM(274), SITE(160444)), nullptr, uint32_t(0)); Value S44_106090 = get(p_106088, NM(192), SITE(160445));
Box* seed2_106091 = box(Value(7.0));
double mx_106093 = ({ Value t250855 = ({ const Value t250853 = S44_106090; ({ const Value t250854[] = {Value(function(w17909, "", 2, {}, 2)), Value(0.0)}; invoke(t250853, NM(132), SITE(160446), t250854, uint32_t(2)); }); }); (num(t250855) / num(lengthOf(S44_106090, SITE(160447)))); }); double my_106094 = 14.0;
{ double i_106097 = 0.0;
for (; ({ double t250857 = i_106097; less(Value(t250857), lengthOf(S44_106090, SITE(160448)), 0); }); (i_106097 = (i_106097 + 1.0))) {
{
const Value t250858 = listOf(element(S44_106090, i_106097)); Value x02_106098 = element(t250858, 0.0); Value y02_106099 = element(t250858, 1.0); const Value t250860 = listOf(element(S44_106090, ({ double t250859 = (i_106097 + 1.0); Jmod(t250859, num(lengthOf(S44_106090, SITE(160449)))); }))); Value x12_106100 = element(t250860, 0.0); Value y12_106101 = element(t250860, 1.0); double n3_106102 = Jmax(1.0, Jround((({ double t250861 = (num(x12_106100) - num(x02_106098)); Jhypot(t250861, (num(y12_106101) - num(y02_106099))); }) / 0.55)));
{ double j_106103 = 0.0;
for (; (j_106103 < n3_106102); (j_106103 = (j_106103 + 1.0))) {
{
double t_106104 = (({ double t250863 = j_106103; (t250863 + f17908(seed2_106091)); }) / n3_106102); Value x_106105 = add(x02_106098, Value(((num(x12_106100) - num(x02_106098)) * t_106104))); Value y_106106 = add(y02_106099, Value(((num(y12_106101) - num(y02_106099)) * t_106104))); double a2_106107 = ({ double t250865 = ({ double t250864 = (my_106094 - num(y_106106)); std::atan2(t250864, (mx_106093 - num(x_106105))); }); (t250865 + ((f17908(seed2_106091) - 0.5) * 1.5)); }); double l_106108 = (1.5 + ({ double t250867 = ({ double t250866 = (7.0 * f17908(seed2_106091)); (t250866 * f17908(seed2_106091)); }); (t250867 * f17908(seed2_106091)); })); double ca_106109 = std::cos(a2_106107); double sa_106110 = std::sin(a2_106107);
(void)({ const Value t250868 = q2_106089; ({ const Value t250869[] = {x_106105, y_106106}; invoke(t250868, NM(326), SITE(160450), t250869, uint32_t(2)); }); });
(void)({ const Value t250870 = q2_106089; ({ const Value t250871[] = {add(x_106105, Value((ca_106109 * l_106108))), add(y_106106, Value((sa_106110 * l_106108)))}; invoke(t250870, NM(276), SITE(160451), t250871, uint32_t(2)); }); });
{ double k_106111 = 1.0;
for (; (k_106111 < 5.0); (k_106111 = (k_106111 + 1.0))) {
{
double d_106112 = ((l_106108 * k_106111) / 5.0); double b_106113 = ((l_106108 - d_106112) * 0.42); double e_106114 = (truthy(Jmod(k_106111, 2.0)) ? 1.0 : (-1.0)); Value px3_106115 = add(x_106105, Value((ca_106109 * d_106112))); Value py2_106116 = add(y_106106, Value((sa_106110 * d_106112)));
(void)({ const Value t250873 = q2_106089; ({ const Value t250874[] = {px3_106115, py2_106116}; invoke(t250873, NM(326), SITE(160452), t250874, uint32_t(2)); }); });
(void)({ const Value t250875 = q2_106089; ({ const Value t250876[] = {add(px3_106115, Value((std::cos((a2_106107 + e_106114)) * b_106113))), add(py2_106116, Value((std::sin((a2_106107 + e_106114)) * b_106113)))}; invoke(t250875, NM(276), SITE(160453), t250876, uint32_t(2)); }); });
}
} }
}
} }
}
} }
return q2_106089;
}
// function 151058
Value w17909(const Call& c) { (void)c;     Value s2_106095 = c[0]; Value a2_106096 = c[1]; 
return add(s2_106095, element(a2_106096, 0.0));
}
// SOFT6 151463
Value w17933(const Call& c) { (void)c;     Value v_106221 = c[0]; 
return Value((less(v_106221, Value(0.35), 0) ? ((num(v_106221) / 0.35) * 0.9) : (less(v_106221, Value(0.9), 0) ? (0.9 + (((num(v_106221) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_106221)) * 10.0))));
}
// fx 152136
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106508 = c[0]; Value r4_106509 = c[1]; 
return ({ Value t251742 = G.Fx_5080; add(t251742, Value(({ double t251741 = ({ double t251740 = (num(f3_106508) * G.Fc_5083); (t251740 - (num(r4_106509) * G.Fs_5084)); }); (t251741 * num(G.Fk_5082)); }))); });
}
// skip 152532
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251914 = self; invoke(t251914, NM(2665), SITE(161191), nullptr, uint32_t(0)); });
Value c2_106562 = get(self, NM(1464), SITE(161192));
(void)({ const double t251915 = 1.0; set(c2_106562, NM(1461), Value(t251915), SITE(161193)); t251915; });
(void)({ const double t251916 = 0.36; set(c2_106562, NM(81), Value(t251916), SITE(161194)); t251916; });
(void)({ const double t251917 = 0.0; set(c2_106562, NM(442), Value(t251917), SITE(161195)); t251917; });
(void)({ const Value t251918 = get(self, NM(166), SITE(161196)); set(c2_106562, NM(3758), t251918, SITE(161197)); t251918; });
return undefined;
}
// busy 155334
Value w18217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2217), SITE(165145)), NM(1141), SITE(165146));
}
// waits 155341
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t256353; t256353 = ({ const Value t256354 = get(self, NM(3870), SITE(165149)); if (t256354.none()) goto L256352; get(t256354, NM(2604), SITE(165150)); }); L256352: t256353; }))) {
return made(SHAPE(2489), {get(get(self, NM(3870), SITE(165151)), NM(2604), SITE(165152))});
}
return ((!truthy(get(self, NM(1850), SITE(165156))) || !truthy(get(self, NM(2399), SITE(165157)))) ? null : (truthy(get(self, NM(1603), SITE(165155))) ? ({ const Value t256355 = get(self, NM(1603), SITE(165153)); invoke(t256355, NM(1721), SITE(165154), nullptr, uint32_t(0)); }) : made(SHAPE(2384), {G.START_252})));
}
// function 156449
Value w18331(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108506 = c.fn->held_()[0]; const Value i_108504 = c.fn->held_()[1];  Value g_108518 = c[0]; 
return ({ Value t258073 = (truthy(get(g_108518, NM(255), SITE(166882))) ? glue({TX(14222), get(g_108518, NM(255), SITE(166881)), TX(14223)}) : TX(2)); add(t258073, ({ const Value t258071 = ({ const Value t258069 = get(g_108518, NM(1516), SITE(166883)); ({ const Value t258070[] = {Value(function(w18332, "", 1, {best2_108506, i_108504, self}, 2))}; invoke(t258069, NM(16), SITE(166884), t258070, uint32_t(1)); }); }); ({ const Value t258072[] = {TX(2)}; invoke(t258071, NM(17), SITE(166885), t258072, uint32_t(1)); }); })); });
}
// clamp25 156902
Value w18386(const Call& c) { (void)c;     Value x_108661 = c[0]; Value t258434 = c[1]; if (t258434.undef()) t258434 = Value(0.0); Value a2_108662 = t258434; Value t258435 = c[2]; if (t258435.undef()) t258435 = Value(1.0); Value b_108663 = t258435; 
return (less(x_108661, a2_108662, 0) ? a2_108662 : (less(x_108661, b_108663, 1) ? b_108663 : x_108661));
}
// stopOf 157920
Value w18454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108938 = c[0]; Value v_108939 = c[1]; Value t259334 = c[2]; if (t259334.undef()) t259334 = Value(1.0); Value mu_108940 = t259334; Value t259335 = c[3]; if (t259335.undef()) t259335 = get(q2_108938, NM(2011), SITE(168019)); Value kg_108941 = t259335; 
return Value(({ double t259339 = ({ double t259337 = (num(get(q2_108938, NM(392), SITE(168020))) * num(mu_108940)); (t259337 * (1.0 + ({ double t259336 = (((0.5 * num(get(q2_108938, NM(1009), SITE(168021)))) * num(v_108939)) * num(v_108939)); (t259336 / (num(kg_108941) * G.G21_5278)); }))); }); (t259339 + (((({ Value t259338 = get(q2_108938, NM(2071), SITE(168022)); (num(t259338) * num(get(q2_108938, NM(732), SITE(168023)))); }) * num(v_108939)) * num(v_108939)) / num(kg_108941))); }));
}
// highY 158174
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109023 = c[0]; 
return Value((({ Value t259536 = element(get(get(self, NM(1565), SITE(168234)), NM(12), SITE(168235)), k_109023); (num(t259536) - (num(get(self, NM(4), SITE(168236))) / 2.0)); }) - 0.1));
}
// roll 158232
Value w18479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109052 = c[0]; Value k_109053 = c[1]; 
Value X_109054 = get(self, NM(1565), SITE(168354)); double to2_109055 = ({ Value t259662 = add(({ Value t259660 = element(get(X_109054, NM(2049), SITE(168355)), k_109053); add(t259660, Value((num(get(self, NM(4), SITE(168356))) / 2.0))); }), Value(0.1)); Jmax(num(t259662), (({ Value t259661 = element(get(X_109054, NM(526), SITE(168357)), k_109053); (num(t259661) - (num(get(self, NM(4), SITE(168358))) / 2.0)); }) - 0.4)); }); Value v_109056 = get(self, NM(296), SITE(168359));
(void)({ const double t259663 = 0.0; set(self, NM(2027), Value(t259663), SITE(168360)); t259663; });
(void)({ const double t259664 = 0.2; set(self, NM(392), Value(t259664), SITE(168361)); t259664; });
(void)({ Value t259667 = get(self, NM(302), SITE(168364)); ({ const double t259666 = Jmax(0.0, ({ Value t259665 = get(get(self, NM(302), SITE(168362)), NM(0), SITE(168363)); (num(t259665) - (4000.0 * num(dt_109052))); })); set(t259667, NM(0), Value(t259666), SITE(168365)); t259666; }); });
(void)({ const double t259668 = Jmax(0.0, (num(v_109056) - ((2.2 + ((0.004 * num(v_109056)) * num(v_109056))) * num(dt_109052)))); set(self, NM(296), Value(t259668), SITE(168366)); t259668; });
double d_109057 = (to2_109055 - num(get(self, NM(8), SITE(168367))));
(void)({ const Value t259669 = self; const Value t259671 = get(t259669, NM(866), SITE(168368)); const Value t259672 = add(t259671, ({ const Value t259673[] = {Value(({ Value t259675 = ({ const Value t259674[] = {Value((d_109057 * 0.8)), Value(((-0.25) * num(get(self, NM(296), SITE(168369))))), Value((0.25 * num(get(self, NM(296), SITE(168370)))))}; call(G.clamp4_264, undefined, t259674, uint32_t(3)); }); (num(t259675) - num(get(self, NM(866), SITE(168371)))); })), Value(((-4.0) * num(dt_109052))), Value((4.0 * num(dt_109052)))}; call(G.clamp4_264, undefined, t259673, uint32_t(3)); })); set(t259669, NM(866), t259672, SITE(168372)); t259672; });
if (less(get(self, NM(296), SITE(168373)), Value(0.05), 0)) {
(void)({ const double t259676 = 0.0; set(self, NM(866), Value(t259676), SITE(168374)); t259676; });
}
(void)({ const Value t259677 = self; const Value t259679 = get(t259677, NM(8), SITE(168375)); const Value t259680 = add(t259679, Value((num(get(self, NM(866), SITE(168376))) * num(dt_109052)))); set(t259677, NM(8), t259680, SITE(168377)); t259680; });
(void)({ const Value t259681 = self; const Value t259683 = get(t259681, NM(103), SITE(168378)); const Value t259684 = add(t259683, Value(((num(add(v_109056, get(self, NM(296), SITE(168379)))) / 2.0) * num(dt_109052)))); set(t259681, NM(103), t259684, SITE(168380)); t259684; });
(void)({ const Value t259685 = self; const Value t259687 = get(t259685, NM(857), SITE(168381)); const Value t259688 = add(t259687, Value(({ double t259691 = ({ double t259690 = ({ Value t259689 = get(self, NM(866), SITE(168382)); std::atan2(num(t259689), Jmax(4.0, num(get(self, NM(296), SITE(168383))))); }); (t259690 - num(get(self, NM(857), SITE(168384)))); }); (t259691 * Jmin(1.0, (num(dt_109052) * 8.0))); }))); set(t259685, NM(857), t259688, SITE(168385)); t259688; });
if (less(get(self, NM(296), SITE(168386)), Value(0.05), 0)) {
(void)({ const Value t259692 = self; const Value t259694 = get(t259692, NM(3944), SITE(168387)); const Value t259695 = add(t259694, dt_109052); set(t259692, NM(3944), t259695, SITE(168388)); t259695; });
}
return undefined;
}
// function 159988
Value w18653(const Call& c) { (void)c;     Value v_109739 = c[0]; 
(void)({ const Value t262038 = null; set(v_109739, NM(886), t262038, SITE(170856)); t262038; });
return undefined;
}
// function 160243
Value w18705(const Call& c) { (void)c;     Value e_109846 = c[0]; 
return Value((({ double t262550 = ({ double t262547 = ({ Value t262544 = ({ const Value t262540 = e_109846; ({ const Value t262541[] = {TX(179), TX(265), TX(14445)}; invoke(t262540, NM(81), SITE(171242), t262541, uint32_t(3)); }); }); (num(t262544) * (truthy(({ const Value t262542 = e_109846; ({ const Value t262543[] = {TX(571)}; invoke(t262542, NM(81), SITE(171243), t262543, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262547 * num(({ const Value t262545 = e_109846; ({ const Value t262546[] = {Value(6.0), Value(14.0)}; invoke(t262545, NM(624), SITE(171244), t262546, uint32_t(2)); }); }))); }); (t262550 * num(({ const Value t262548 = e_109846; ({ const Value t262549[] = {Value(55.0), Value(230.0)}; invoke(t262548, NM(652), SITE(171245), t262549, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160306
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109905 = c[0]; 
return Value((({ Value t262949 = ({ const Value t262945[] = {e_109905, TX(14466)}; call(G.at16_5367, undefined, t262945, uint32_t(2)); }); (num(t262949) * num(({ Value t262948 = ({ Value t262947 = ({ Value t262946 = get(e_109905, NM(426), SITE(171435)); add(t262946, Value((0.8 * num(get(e_109905, NM(549), SITE(171436)))))); }); add(t262947, Value((0.5 * num(get(e_109905, NM(4086), SITE(171437)))))); }); add(t262948, Value((0.25 * num(get(e_109905, NM(502), SITE(171438)))))); }))); }) * 0.8));
}
// function 160580
Value w18969(const Call& c) { (void)c;     Value e_110118 = c[0]; 
return Value(({ Value t264264 = ({ const Value t264260 = e_110118; ({ const Value t264261[] = {TX(2103)}; invoke(t264260, NM(81), SITE(172073), t264261, uint32_t(1)); }); }); (num(t264264) * num(({ Value t264263 = ({ Value t264262 = get(e_110118, NM(426), SITE(172074)); add(t264262, get(e_110118, NM(549), SITE(172075))); }); add(t264263, Value((0.5 * num(get(e_110118, NM(502), SITE(172076)))))); }))); }));
}
// function 160591
Value w18979(const Call& c) { (void)c;     Value e_110128 = c[0]; 
return Value(({ double t264326 = ({ Value t264325 = ({ const Value t264321 = e_110128; ({ const Value t264322[] = {TX(34), TX(600), TX(486), TX(3654), TX(634)}; invoke(t264321, NM(81), SITE(172112), t264322, uint32_t(5)); }); }); (num(t264325) * num(({ const Value t264323 = e_110128; ({ const Value t264324[] = {Value((-3.0)), Value(1.0)}; invoke(t264323, NM(624), SITE(172113), t264324, uint32_t(2)); }); }))); }); (t264326 * (truthy(get(e_110128, NM(1886), SITE(172114))) ? 0.5 : 1.4)); }));
}
// sense 160694
Value w19050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110202 = c[0]; 
const Value t264836 = o_110202; needObject(t264836); Value land3_110203 = get(t264836, NM(104), SITE(172423)); Value t264837 = get(t264836, NM(732), SITE(172424)); if (t264837.undef()) t264837 = Value(object()); Value a2_110204 = t264837; Value t264838 = get(t264836, NM(633), SITE(172425)); if (t264838.undef()) t264838 = Value(12.0); Value hour_110205 = t264838; Value t264839 = get(t264836, NM(502), SITE(172426)); if (t264839.undef()) t264839 = Value(160.0); Value day17_110206 = t264839; Value t264840 = get(t264836, NM(652), SITE(172427)); if (t264840.undef()) t264840 = Value(2026.0); Value year_110207 = t264840; Value region2_110208 = (truthy(({ const Value t264845 = get(a2_110204, NM(623), SITE(172429)); !truthy(t264845) ? t264845 : Value(({ Value t264844 = ({ Value t264842; t264842 = ({ const Value t264843 = element(G.TAG_5389, land3_110203); if (t264843.none()) goto L264841; element(t264843, get(a2_110204, NM(623), SITE(172430))); }); L264841: t264842; }); !equal(t264844, ({ 0.0; undefined; })); })); })) ? get(a2_110204, NM(623), SITE(172428)) : element(G.HOME6_5390, land3_110203)); Value h4_110209 = ({ const Value t264846 = get(a2_110204, NM(42), SITE(172431)); !t264846.none() ? t264846 : Value(300.0); }); Value tags_110210 = ({ const Value t264847[] = {({ const Value t264852 = ({ const Value t264851 = ({ Value t264849; t264849 = ({ const Value t264850 = element(G.TAG_5389, land3_110203); if (t264850.none()) goto L264848; element(t264850, region2_110208); }); L264848: t264849; }); truthy(t264851) ? t264851 : TX(2); }); ({ const Value t264853[] = {TX(67)}; invoke(t264852, NM(20), SITE(172432), t264853, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172433)), t264847, uint32_t(1)); });
if ((equal(land3_110203, TX(56)) || (equal(region2_110208, TX(594)) && equal(land3_110203, TX(49))))) {
{
if (less(h4_110209, Value(1950.0), 1)) {
(void)({ const Value t264854 = tags_110210; ({ const Value t264855[] = {TX(2057)}; invoke(t264854, NM(115), SITE(172434), t264855, uint32_t(1)); }); });
}
if (less(h4_110209, Value(1300.0), 0)) {
(void)({ const Value t264856 = tags_110210; ({ const Value t264857[] = {TX(14450)}; invoke(t264856, NM(115), SITE(172435), t264857, uint32_t(1)); }); });
}
if (less(h4_110209, Value(2300.0), 1)) {
(void)({ const Value t264858 = tags_110210; ({ const Value t264859[] = {TX(179)}; invoke(t264858, NM(115), SITE(172436), t264859, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t264862 = get(a2_110204, NM(462), SITE(172437)); !truthy(t264862) ? t264862 : Value(!truthy(({ const Value t264860 = tags_110210; ({ const Value t264861[] = {TX(486)}; invoke(t264860, NM(84), SITE(172438), t264861, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264863 = tags_110210; ({ const Value t264864[] = {TX(486)}; invoke(t264863, NM(307), SITE(172439), t264864, uint32_t(1)); }); });
}
double doy_110211 = (Jmod((Jmod((num(add(day17_110206, Value(std::floor((num(hour_110205) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_110212 = Jmod((Jmod(num(hour_110205), 24.0) + 24.0), 24.0); Value sun_110213 = ({ const Value t264871 = get(o_110202, NM(501), SITE(172440)); !t264871.none() ? t264871 : Value((truthy(({ Value t264869; t264869 = ({ const Value t264870 = get(o_110202, NM(515), SITE(172446)); if (t264870.none()) goto L264868; get(t264870, NM(544), SITE(172447)); }); L264868: t264869; })) ? ({ Value t264867 = get(get(({ const Value t264865 = get(o_110202, NM(515), SITE(172441)); ({ const Value t264866[] = {hour_110205}; invoke(t264865, NM(544), SITE(172442), t264866, uint32_t(1)); }); }), NM(501), SITE(172443)), NM(547), SITE(172444)); (num(t264867) * G.DEG2_5388); }) : (less(get(o_110202, NM(65), SITE(172445)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_110214 = (truthy(get(o_110202, NM(513), SITE(172448))) ? (hr_110212 < 12.5) : (hr_110212 < 12.8)); Value rain2_110215 = ({ const Value t264872[] = {((({ Value t264876 = get(a2_110204, NM(733), SITE(172452)); !equal(t264876, ({ 0.0; undefined; })); }) && !truthy(get(a2_110204, NM(695), SITE(172453)))) ? ({ const Value t264873 = get(a2_110204, NM(542), SITE(172449)); !t264873.none() ? t264873 : Value(0.0); }) : ({ const Value t264875 = ({ const Value t264874 = get(a2_110204, NM(542), SITE(172450)); !t264874.none() ? t264874 : get(o_110202, NM(542), SITE(172451)); }); !t264875.none() ? t264875 : Value(0.0); }))}; call(G.lim4_5386, undefined, t264872, uint32_t(1)); });
if (less(rain2_110215, Value(0.08), 1)) {
{
(void)({ const Value t264877 = get(self, NM(174), SITE(172454)); set(self, NM(3493), t264877, SITE(172455)); t264877; });
(void)({ const bool t264878 = true; set(self, NM(4091), Value(t264878), SITE(172456)); t264878; });
}
}
Value S44_110216 = self; Value dayly_110217 = ({ const Value t264879[] = {sun_110213, Value((-3.0)), Value(6.0)}; call(G.up4_5387, undefined, t264879, uint32_t(3)); }); Value E2_110218 = made(SHAPE(2588), {land3_110203, region2_110208, tags_110210, Value(doy_110211), Value(hr_110212), sun_110213, Value((am_110214 ? 1.0 : 0.0)), Value((less(sun_110213, Value(38.0), 1) || (((hr_110212 > 11.0) && (hr_110212 < 15.5)) && less(sun_110213, Value(12.0), 1)))), h4_110209, ({ const Value t264881 = ({ const Value t264880 = get(a2_110204, NM(608), SITE(172457)); !t264880.none() ? t264880 : get(o_110202, NM(608), SITE(172458)); }); !t264881.none() ? t264881 : Value(15.0); }), (less(get(a2_110204, NM(1111), SITE(172459)), Value(0.5), 1) ? Value(0.0) : rain2_110215), (less(get(a2_110204, NM(1111), SITE(172460)), Value(0.5), 1) ? rain2_110215 : Value(0.0)), ({ const Value t264886 = ({ const Value t264884 = ({ const Value t264882 = get(self, NM(4091), SITE(172461)); !truthy(t264882) ? t264882 : Value(less(rain2_110215, Value(0.06), 0)); }); !truthy(t264884) ? t264884 : Value((({ Value t264883 = get(self, NM(174), SITE(172462)); (num(t264883) - num(get(self, NM(3493), SITE(172463)))); }) < 600.0)); }); !truthy(t264886) ? t264886 : Value((({ Value t264885 = get(self, NM(174), SITE(172464)); (num(t264885) - num(get(self, NM(3493), SITE(172465)))); }) > 4.0)); }), ({ const Value t264887[] = {({ const Value t264888 = get(a2_110204, NM(1078), SITE(172466)); !t264888.none() ? t264888 : Value(0.0); })}; call(G.lim4_5386, undefined, t264887, uint32_t(1)); }), ({ const Value t264889 = get(a2_110204, NM(541), SITE(172467)); !t264889.none() ? t264889 : Value(3.0); }), ({ const Value t264890[] = {({ const Value t264891 = get(a2_110204, NM(1286), SITE(172468)); !t264891.none() ? t264891 : Value(0.0); })}; call(G.lim4_5386, undefined, t264890, uint32_t(1)); }), ({ const Value t264892[] = {({ const Value t264893 = get(a2_110204, NM(564), SITE(172469)); !t264893.none() ? t264893 : Value(0.0); })}; call(G.lim4_5386, undefined, t264892, uint32_t(1)); }), ({ const Value t264894 = get(a2_110204, NM(1255), SITE(172470)); !t264894.none() ? t264894 : Value(0.0); }), Value((!!truthy(get(a2_110204, NM(695), SITE(172471))) && !(equal(land3_110203, TX(452)) && !equal(({ Value t264896; t264896 = ({ const Value t264898 = ({ const Value t264897 = get(o_110202, NM(515), SITE(172472)); if (t264897.none()) goto L264895; get(t264897, NM(104), SITE(172473)); }); if (t264898.none()) goto L264895; const Value t264899 = get(t264898, NM(2091), SITE(172474)); if (t264899.none()) goto L264895; ({ const Value t264900[] = {get(o_110202, NM(515), SITE(172475)), get(self, NM(1912), SITE(172476))}; call(t264899, t264898, t264900, uint32_t(2)); }); }); L264895: t264896; }), TX(1105))))), (equal(land3_110203, TX(452)) ? ({ const Value t264907 = ({ Value t264902; t264902 = ({ const Value t264904 = ({ const Value t264903 = get(o_110202, NM(515), SITE(172477)); if (t264903.none()) goto L264901; get(t264903, NM(104), SITE(172478)); }); if (t264904.none()) goto L264901; const Value t264905 = get(t264904, NM(2091), SITE(172479)); if (t264905.none()) goto L264901; ({ const Value t264906[] = {get(o_110202, NM(515), SITE(172480)), get(self, NM(1912), SITE(172481))}; call(t264905, t264904, t264906, uint32_t(2)); }); }); L264901: t264902; }); truthy(t264907) ? t264907 : TX(2); }) : TX(2)), dayly_110217, ({ const Value t264908[] = {Value((-num(sun_110213))), Value(5.0), Value(11.0)}; call(G.up4_5387, undefined, t264908, uint32_t(3)); }), Value((am_110214 ? 0.0 : ({ Value t264911 = ({ const Value t264909[] = {sun_110213, Value((-10.0)), Value((-3.0))}; call(G.up4_5387, undefined, t264909, uint32_t(3)); }); (num(t264911) * (1.0 - num(({ const Value t264910[] = {sun_110213, Value(5.0), Value(12.0)}; call(G.up4_5387, undefined, t264910, uint32_t(3)); })))); }))), Value((am_110214 ? ({ Value t264914 = ({ const Value t264912[] = {sun_110213, Value((-11.0)), Value((-4.0))}; call(G.up4_5387, undefined, t264912, uint32_t(3)); }); (num(t264914) * (1.0 - num(({ const Value t264913[] = {sun_110213, Value(8.0), Value(18.0)}; call(G.up4_5387, undefined, t264913, uint32_t(3)); })))); }) : 0.0)), ({ const Value t264918 = ({ const Value t264915[] = {({ const Value t264916 = global(NM(745), SITE(172482)); ({ const Value t264917[] = {year_110207, Value(0.0), Value(doy_110211)}; invoke(t264916, NM(746), SITE(172483), t264917, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172484)), t264915, uint32_t(1)); }); invoke(t264918, NM(4096), SITE(172485), nullptr, uint32_t(0)); }), Value(function(w19051, "sees", 2, {S44_110216}, 2)), Value(equal(({ const Value t264922 = ({ const Value t264919[] = {({ const Value t264920 = global(NM(745), SITE(172486)); ({ const Value t264921[] = {year_110207, Value(0.0), Value(doy_110211)}; invoke(t264920, NM(746), SITE(172487), t264921, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172488)), t264919, uint32_t(1)); }); invoke(t264922, NM(4096), SITE(172489), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t264923 = S44_110216; ({ const Value t264924[] = {TX(599), Value(900.0)}; invoke(t264923, NM(3393), SITE(172490), t264924, uint32_t(2)); }); }), Value(function(w19052, "at", 0, {tags_110210}, 2)), Value(function(w19054, "sun_", 2, {sun_110213}, 2)), Value(function(w19055, "year", 2, {Value(doy_110211)}, 2)), Value(function(w19056, "near", 1, {S44_110216}, 2)), Value(function(w19057, "wave", 1, {S44_110216}, 2))});
(void)({ const double t264932 = (truthy(({ const Value t264930 = E2_110218; ({ const Value t264931[] = {TX(2607), TX(1952)}; invoke(t264930, NM(81), SITE(172493), t264931, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t264929 = ({ const Value t264925 = E2_110218; ({ const Value t264926[] = {TX(608), TX(1955)}; invoke(t264925, NM(81), SITE(172491), t264926, uint32_t(2)); }); }); !truthy(t264929) ? t264929 : Value(!truthy(({ const Value t264927 = E2_110218; ({ const Value t264928[] = {TX(486)}; invoke(t264927, NM(81), SITE(172492), t264928, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_110218, NM(172), Value(t264932), SITE(172494)); t264932; });
(void)({ const bool t264933 = less(get(E2_110218, NM(1078), SITE(172495)), Value(0.5), 1); set(E2_110218, NM(4097), Value(t264933), SITE(172496)); t264933; });
(void)({ const Value t264956 = (truthy(({ const Value t264954 = tags_110210; ({ const Value t264955[] = {TX(3247)}; invoke(t264954, NM(84), SITE(172505), t264955, uint32_t(1)); }); })) ? TX(3247) : (truthy(({ const Value t264952 = tags_110210; ({ const Value t264953[] = {TX(779)}; invoke(t264952, NM(84), SITE(172504), t264953, uint32_t(1)); }); })) ? TX(779) : (truthy(({ const Value t264950 = tags_110210; ({ const Value t264951[] = {TX(486)}; invoke(t264950, NM(84), SITE(172503), t264951, uint32_t(1)); }); })) ? TX(486) : (truthy(({ const bool t264949 = (equal(land3_110203, TX(56)) || (equal(region2_110208, TX(594)) && equal(land3_110203, TX(49)))); t264949 ? Value(t264949) : ({ const Value t264947 = tags_110210; ({ const Value t264948[] = {TX(14445)}; invoke(t264947, NM(84), SITE(172502), t264948, uint32_t(1)); }); }); })) ? TX(14454) : (truthy(({ const Value t264945 = tags_110210; ({ const Value t264946[] = {TX(1969)}; invoke(t264945, NM(84), SITE(172501), t264946, uint32_t(1)); }); })) ? TX(1969) : (truthy(({ const Value t264944 = ({ const Value t264941 = ({ const Value t264938 = ({ const Value t264934 = tags_110210; ({ const Value t264935[] = {TX(2057)}; invoke(t264934, NM(84), SITE(172497), t264935, uint32_t(1)); }); }); !truthy(t264938) ? t264938 : Value(!truthy(({ const Value t264936 = tags_110210; ({ const Value t264937[] = {TX(265)}; invoke(t264936, NM(84), SITE(172498), t264937, uint32_t(1)); }); }))); }); truthy(t264941) ? t264941 : ({ const Value t264939 = tags_110210; ({ const Value t264940[] = {TX(34)}; invoke(t264939, NM(84), SITE(172499), t264940, uint32_t(1)); }); }); }); truthy(t264944) ? t264944 : ({ const Value t264942 = tags_110210; ({ const Value t264943[] = {TX(2240)}; invoke(t264942, NM(84), SITE(172500), t264943, uint32_t(1)); }); }); })) ? TX(2057) : TX(265))))))); set(E2_110218, NM(4098), t264956, SITE(172506)); t264956; });
return E2_110218;
}
// sounding 161375
Value w19130(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t266048 = ({ const Value t266046 = get(self, NM(1482), SITE(173566)); ({ const Value t266047[] = {Value(function(w19131, "", 1, {}, 2))}; invoke(t266046, NM(70), SITE(173567), t266047, uint32_t(1)); }); }); ({ const Value t266049[] = {Value(function(w19132, "", 1, {}, 2))}; invoke(t266048, NM(16), SITE(173568), t266049, uint32_t(1)); }); });
}
// function 161742
Value w19176(const Call& c) { (void)c;   const Value late3_110682 = c.fn->held_()[0];  Value k2_110698 = c[0]; 
return Value(!equal(k2_110698, element(late3_110682, 0.0)));
}
// live 161904
Value w19200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266933 = ({ const Value t266932 = self; invoke(t266932, NM(4052), SITE(174390), nullptr, uint32_t(0)); }); !truthy(t266933) ? t266933 : Value((equal(get(get(get(self, NM(140), SITE(174391)), NM(2220), SITE(174392)), NM(754), SITE(174393)), TX(14443)) || !!truthy(get(get(self, NM(140), SITE(174394)), NM(4143), SITE(174395))))); });
}
// recall 162670
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_111086 = ({ const Value t267981 = ({ const Value t267979 = G.store4_5170; ({ const Value t267980[] = {TX(14554), null}; invoke(t267979, NM(75), SITE(175427), t267980, uint32_t(2)); }); }); truthy(t267981) ? t267981 : Value(object()); });
(void)({ const Value t267982 = Value(object()); set(self, NM(3036), t267982, SITE(175428)); t267982; });
(void)({ const Value t267983 = Value(object()); set(self, NM(2131), t267983, SITE(175429)); t267983; });
for (Walk t267984(({ const Value t267986 = global(NM(50), SITE(175430)); ({ const Value t267987[] = {({ const Value t267988 = get(m3_111086, NM(124), SITE(175431)); truthy(t267988) ? t267988 : Value(object()); })}; invoke(t267986, NM(71), SITE(175432), t267987, uint32_t(1)); }); })); t267984.next();) { const Value t267985 = listOf(t267984.now()); Value k_111088 = element(t267985, 0.0); Value l_111089 = element(t267985, 1.0);
{
Value w_111090 = ({ const Value t267989 = regex(TX(14555), ""); ({ const Value t267990[] = {k_111088}; invoke(t267989, NM(476), SITE(175433), t267990, uint32_t(1)); }); });
if (truthy(({ const Value t267991 = w_111090; !truthy(t267991) ? t267991 : Value(equal(Value(kindOf(l_111089)), TX(495))); }))) {
(void)({ Value t267997 = get(self, NM(3036), SITE(175436)); ({ const Value t267996 = ({ const Value t267994 = ({ const Value t267992 = l_111089; ({ const Value t267993[] = {TX(67)}; invoke(t267992, NM(20), SITE(175434), t267993, uint32_t(1)); }); }); ({ const Value t267995[] = {Value(function(w19266, "", 1, {w_111090}, 2))}; invoke(t267994, NM(16), SITE(175435), t267995, uint32_t(1)); }); }); put(t267997, k_111088, t267996); t267996; }); });
}
}
}
Value now5_111087 = ({ const Value t267998 = global(NM(745), SITE(175437)); invoke(t267998, NM(219), SITE(175438), nullptr, uint32_t(0)); });
for (Walk t267999(({ const Value t268001 = global(NM(50), SITE(175439)); ({ const Value t268002[] = {({ const Value t268003 = get(m3_111086, NM(140), SITE(175440)); truthy(t268003) ? t268003 : Value(object()); })}; invoke(t268001, NM(71), SITE(175441), t268002, uint32_t(1)); }); })); t267999.next();) { const Value t268000 = listOf(t267999.now()); Value id_111092 = element(t268000, 0.0); Value t_111093 = element(t268000, 1.0);
if ((({ double t268004 = (num(now5_111087) - num(t_111093)); (t268004 < G.AGAIN3_5438); }) && less(t_111093, now5_111087, 2))) {
(void)({ const Value t268005 = t_111093; put(get(self, NM(2131), SITE(175442)), id_111092, t268005); t268005; });
}
}
return undefined;
}
// at 162728
static Sleeper g19279(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_111115 = c[0]; 
if ((equal(id_111115, get(self, NM(1145), SITE(175522))) || !truthy(id_111115))) {
co_return undefined;
}
(void)({ const Value t268077 = id_111115; set(self, NM(1145), t268077, SITE(175523)); t268077; });
Value all6_111116 = (co_await Wait{({ const Value t268079 = self; Value t268078 = get(t268079, NM(1174), SITE(175524)); if (!truthy(t268078)) { t268078 = ({ const Value t268084 = ({ const Value t268082 = ({ const Value t268080[] = {({ const Value t268081[] = {TX(14558), TX(13947)}; construct(global(NM(3575), SITE(175527)), t268081, uint32_t(2)); })}; call(global(NM(1329), SITE(175526)), undefined, t268080, uint32_t(1)); }); ({ const Value t268083[] = {Value(function(w19280, "", 1, {}, 2))}; invoke(t268082, NM(1340), SITE(175528), t268083, uint32_t(1)); }); }); ({ const Value t268085[] = {Value(function(w19281, "", 0, {}, 2))}; invoke(t268084, NM(2830), SITE(175529), t268085, uint32_t(1)); }); }); set(t268079, NM(1174), t268078, SITE(175525)); } t268078; })});
if (!equal(get(self, NM(1145), SITE(175530)), id_111115)) {
co_return undefined;
}
Value was_111117 = get(self, NM(892), SITE(175531)); Value d_111118 = element(all6_111116, id_111115);
(void)({ const Value t268086 = null; set(self, NM(892), t268086, SITE(175532)); t268086; });
if (truthy(d_111118)) {
{
Value V5_111120 = Value(object());
for (Walk t268087(({ const Value t268093 = global(NM(50), SITE(175533)); ({ const Value t268094[] = {get(d_111118, NM(210), SITE(175534))}; invoke(t268093, NM(71), SITE(175535), t268094, uint32_t(1)); }); })); t268087.next();) { const Value t268088 = listOf(t268087.now()); Value name_111121 = element(t268088, 0.0); const Value t268089 = listOf(element(t268088, 1.0)); Value text2_111122 = element(t268089, 0.0); Value t268090 = element(t268089, 1.0); if (t268090.undef()) t268090 = Value(0.0); Value rank_111123 = t268090; Value t268091 = element(t268089, 2.0); if (t268091.undef()) t268091 = TX(2581); Value mood_111124 = t268091; Value t268092 = element(t268089, 3.0); if (t268092.undef()) t268092 = Value(0.2); Value wild3_111125 = t268092; Value when2_111126 = element(t268089, 4.0);
(void)({ const Value t268102 = ({ const Value t268096 = V5_111120; const Value t268097 = ({ const Value t268098 = name_111121; ({ const Value t268099[] = {Value(0.0), ({ const Value t268100 = name_111121; ({ const Value t268101[] = {TX(2884)}; invoke(t268100, NM(230), SITE(175536), t268101, uint32_t(1)); }); })}; invoke(t268098, NM(74), SITE(175537), t268099, uint32_t(2)); }); }); Value t268095 = element(t268096, t268097); if (!truthy(t268095)) { t268095 = Value(array()); put(t268096, t268097, t268095); } t268095; }); ({ const Value t268103[] = {made(SHAPE(2653), {add(add(id_111115, TX(115)), name_111121), name_111121, text2_111122, Value(Jmax(2.2, (num(lengthOf(text2_111122, SITE(175538))) / 17.0))), Value(true), rank_111123, mood_111124, wild3_111125, when2_111126})}; invoke(t268102, NM(2), SITE(175539), t268103, uint32_t(1)); }); });
}
(void)({ const Value t268104 = made(SHAPE(2654), {id_111115, Value(!!truthy(get(d_111118, NM(459), SITE(175540)))), get(d_111118, NM(1481), SITE(175541)), V5_111120}); set(self, NM(892), t268104, SITE(175542)); t268104; });
}
}
(void)({ const bool t268106 = !!truthy(({ const Value t268105 = get(self, NM(892), SITE(175543)); truthy(t268105) ? t268105 : was_111117; })); set(self, NM(822), Value(t268106), SITE(175544)); t268106; });
if (truthy(get(self, NM(2558), SITE(175545)))) {
{
if (truthy(({ const Value t268113 = ({ Value t268108; t268108 = ({ const Value t268109 = get(self, NM(892), SITE(175546)); if (t268109.none()) goto L268107; get(t268109, NM(459), SITE(175547)); }); L268107: t268108; }); truthy(t268113) ? t268113 : ({ Value t268111; t268111 = ({ const Value t268112 = was_111117; if (t268112.none()) goto L268110; get(t268112, NM(459), SITE(175548)); }); L268110: t268111; }); }))) {
{
(void)({ const Value t268114 = self; invoke(t268114, NM(2595), SITE(175549), nullptr, uint32_t(0)); });
(void)({ const Value t268115 = self; invoke(t268115, NM(834), SITE(175550), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(892), SITE(175551)))) {
(void)({ Value t268117; t268117 = ({ const Value t268118 = self; const Value t268119 = get(t268118, NM(790), SITE(175552)); if (t268119.none()) goto L268116; call(t268119, t268118, nullptr, uint32_t(0)); }); L268116: t268117; });
}
}
}
}
co_return undefined;
}
Value w19279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// open11 162802
static Sleeper g19294(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_111147 = c.fn->held_()[0]; const Value on14_111143 = c.fn->held_()[1]; const Value more8_111146 = c.fn->held_()[2]; Value who3_111167 = c[0]; Value name_111168 = c[1]; 
Value j_111169 = (co_await Wait{({ const Value t268265[] = {f19291(add(name_111168, TX(14563)))}; call(global(NM(1329), SITE(175655)), undefined, t268265, uint32_t(1)); })});
if (!truthy(get(j_111169, NM(1336), SITE(175656)))) {
co_return undefined;
}
Value d_111170 = (co_await Wait{({ const Value t268266 = j_111169; invoke(t268266, NM(1337), SITE(175657), nullptr, uint32_t(0)); })}); Value files_111171 = ({ const Value t268267 = get(d_111170, NM(815), SITE(175658)); truthy(t268267) ? t268267 : listed({add(name_111168, TX(14440))}); }); Value all6_111172 = ({ const Value t268268 = global(NM(50), SITE(175659)); ({ const Value t268269[] = {({ const Value t268270 = get(d_111170, NM(4001), SITE(175660)); truthy(t268270) ? t268270 : d_111170; })}; invoke(t268268, NM(71), SITE(175661), t268269, uint32_t(1)); }); });
for (Walk t268271(all6_111172); t268271.next();) { const Value t268272 = listOf(t268271.now()); Value id_111176 = element(t268272, 0.0); Value c2_111177 = element(t268272, 1.0);
(void)({ const Value t268280 = ({ const Value t268274 = get(self, NM(292), SITE(175662)); const Value t268275 = add(who3_111167, ({ const Value t268276 = id_111176; ({ const Value t268277[] = {Value(0.0), ({ const Value t268278 = id_111176; ({ const Value t268279[] = {TX(2884)}; invoke(t268278, NM(230), SITE(175663), t268279, uint32_t(1)); }); })}; invoke(t268276, NM(74), SITE(175664), t268277, uint32_t(2)); }); })); Value t268273 = element(t268274, t268275); if (!truthy(t268273)) { t268273 = Value(array()); put(t268274, t268275, t268273); } t268273; }); ({ const Value t268281[] = {({ const Value t268282 = element(c2_111177, 4.0); !t268282.none() ? t268282 : Value(0.2); })}; invoke(t268280, NM(2), SITE(175665), t268281, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t268283[] = {who3_111167, element(files_111171, 0.0), f19295(Value(0.0), all6_111172), ({ const Value t268284 = get(d_111170, NM(1723), SITE(175666)); truthy(t268284) ? t268284 : Value(24000.0); })}; call(take3_111147, undefined, t268283, uint32_t(4)); })});
for (Walk t268285(({ const Value t268286 = get(d_111170, NM(1833), SITE(175667)); truthy(t268286) ? t268286 : Value(array()); })); t268285.next();) { Value n3_111178 = t268285.now();
if (truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268289 = ({ const Value t268287[] = {who3_111167, element(files_111171, n3_111178), f19295(n3_111178, all6_111172), ({ const Value t268288 = get(d_111170, NM(1723), SITE(175668)); truthy(t268288) ? t268288 : Value(24000.0); })}; call(take3_111147, undefined, t268287, uint32_t(4)); }); ({ const Value t268290[] = {Value(function(w19297, "", 1, {files_111171, n3_111178}, 2))}; invoke(t268289, NM(2830), SITE(175669), t268290, uint32_t(1)); }); })});
}
}
(void)({ const Value t268293 = ({ const Value t268291 = files_111171; ({ const Value t268292[] = {Value(1.0)}; invoke(t268291, NM(74), SITE(175670), t268292, uint32_t(1)); }); }); ({ const Value t268294[] = {Value(function(w19298, "", 2, {d_111170, more8_111146, who3_111167, all6_111172}, 2))}; invoke(t268293, NM(21), SITE(175671), t268294, uint32_t(1)); }); });
co_return undefined;
}
Value w19294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 165247
Value w19589(const Call& c) { (void)c;     Value q2_112587 = c[0]; 
return element(q2_112587, 1.0);
}
// function 165773
Value w19631(const Call& c) { (void)c;     Value p_112741 = c[0]; Value q2_112742 = c[1]; 
return Value(({ Value t272416 = get(p_112741, NM(103), SITE(179238)); (num(t272416) - num(get(q2_112742, NM(103), SITE(179239)))); }));
}
// step 166020
Value w19648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272553 = c[0]; needObject(t272553); Value v_112815 = get(t272553, NM(296), SITE(179363)); Value dt_112816 = get(t272553, NM(2649), SITE(179364)); Value dock_112817 = get(t272553, NM(1107), SITE(179365)); Value t272554 = get(t272553, NM(2027), SITE(179366)); if (t272554.undef()) t272554 = Value(0.0); Value gas_112818 = t272554; Value t272555 = get(t272553, NM(488), SITE(179367)); if (t272555.undef()) t272555 = Value(0.0); Value box11_112819 = t272555; Value t272556 = get(t272553, NM(38), SITE(179368)); if (t272556.undef()) t272556 = Value(1.0); Value gear_112820 = t272556; Value t272557 = get(t272553, NM(0), SITE(179369)); if (t272557.undef()) t272557 = Value(2000.0); Value rpm_112821 = t272557; Value t272558 = get(t272553, NM(2025), SITE(179370)); if (t272558.undef()) t272558 = Value(800.0); Value idle5_112822 = t272558; Value t272559 = get(t272553, NM(2006), SITE(179371)); if (t272559.undef()) t272559 = Value(6000.0); Value redline_112823 = t272559; Value t272560 = get(t272553, NM(2608), SITE(179372)); if (t272560.undef()) t272560 = Value(0.0); Value shifting_112824 = t272560; Value t272561 = get(t272553, NM(1840), SITE(179373)); if (t272561.undef()) t272561 = Value(false); Value stall3_112825 = t272561; Value t272562 = get(t272553, NM(2622), SITE(179374)); if (t272562.undef()) t272562 = Value(0.0); Value cruise_112826 = t272562; Value t272563 = get(t272553, NM(191), SITE(179375)); if (t272563.undef()) t272563 = Value(0.0); Value foot8_112827 = t272563; Value t272564 = get(t272553, NM(459), SITE(179376)); if (t272564.undef()) t272564 = Value(false); Value own9_112828 = t272564; Value t272565 = get(t272553, NM(1143), SITE(179377)); if (t272565.undef()) t272565 = null; Value lead_112829 = t272565; Value t272566 = get(t272553, NM(820), SITE(179378)); if (t272566.undef()) t272566 = Value(0.0); Value pedal2_112830 = t272566; 
Value i_112831 = ({ Value t272568; t272568 = ({ const Value t272569 = get(dock_112817, NM(685), SITE(179379)); if (t272569.none()) goto L272567; get(t272569, NM(756), SITE(179380)); }); L272567: t272568; }); Value past_112832 = ({ const Value t272579 = ({ const Value t272573 = get(dock_112817, NM(638), SITE(179381)); !truthy(t272573) ? t272573 : Value(equal(({ Value t272571; t272571 = ({ const Value t272572 = i_112831; if (t272572.none()) goto L272570; get(t272572, NM(83), SITE(179382)); }); L272570: t272571; }), TX(54))); }); !truthy(t272579) ? t272579 : ({ const Value t272574 = regex(TX(14675), ""); ({ const Value t272575[] = {({ Value t272577; t272577 = ({ const Value t272578 = get(dock_112817, NM(2467), SITE(179383)); if (t272578.none()) goto L272576; get(t272578, NM(690), SITE(179384)); }); L272576: t272577; })}; invoke(t272574, NM(72), SITE(179385), t272575, uint32_t(1)); }); }); }); Value going2_112833 = ({ const Value t272581 = ({ const Value t272580 = get(dock_112817, NM(610), SITE(179386)); truthy(t272580) ? t272580 : get(dock_112817, NM(638), SITE(179387)); }); !truthy(t272581) ? t272581 : Value(!truthy(past_112832)); });
if ((!truthy(going2_112833) || !truthy(i_112831))) {
{
Value v0_112846 = (truthy(({ const Value t272582 = get(self, NM(220), SITE(179389)); !truthy(t272582) ? t272582 : Value(!truthy(get(self, NM(1953), SITE(179390)))); })) ? get(self, NM(1768), SITE(179388)) : Value(0.0));
if (truthy(({ const Value t272584 = ({ const Value t272583 = get(self, NM(220), SITE(179391)); truthy(t272583) ? t272583 : get(self, NM(1892), SITE(179392)); }); truthy(t272584) ? t272584 : get(self, NM(4204), SITE(179393)); }))) {
(void)({ const Value t272585 = self; invoke(t272585, NM(478), SITE(179394), nullptr, uint32_t(0)); });
}
return (((less(v0_112846, Value(0.0), 1) && less(gas_112818, Value(0.05), 0)) && less(foot8_112827, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112846}) : null);
}
}
if (!equal(get(self, NM(4204), SITE(179395)), i_112831)) {
{
(void)({ const Value t272586 = self; invoke(t272586, NM(478), SITE(179396), nullptr, uint32_t(0)); });
(void)({ const Value t272587 = i_112831; set(self, NM(4204), t272587, SITE(179397)); t272587; });
}
}
Value act5_112834 = Value(array());
if (less(dt_112816, Value(0.0), 1)) {
{
(void)({ const Value t272588 = self; const Value t272590 = get(t272588, NM(174), SITE(179398)); const Value t272591 = add(t272590, dt_112816); set(t272588, NM(174), t272591, SITE(179399)); t272591; });
(void)({ const Value t272592 = self; const Value t272594 = get(t272592, NM(859), SITE(179400)); const Value t272595 = add(t272594, dt_112816); set(t272592, NM(859), t272595, SITE(179401)); t272595; });
if (looseEqual(get(self, NM(1313), SITE(179402)), null)) {
{
(void)({ const Value t272596 = v_112815; set(self, NM(1313), t272596, SITE(179403)); t272596; });
(void)({ const double t272597 = 0.0; set(self, NM(859), Value(t272597), SITE(179404)); t272597; });
}
} else {
if (less(get(self, NM(859), SITE(179405)), Value(0.25), 1)) {
{
Value now5_112847 = ({ const Value t272598[] = {Value(({ double t272599 = (num(get(self, NM(1313), SITE(179406))) - num(v_112815)); (t272599 / num(get(self, NM(859), SITE(179407)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp32_5520, undefined, t272598, uint32_t(3)); });
(void)({ const Value t272600 = self; const Value t272602 = get(t272600, NM(2680), SITE(179408)); const Value t272603 = add(t272602, Value(((num(now5_112847) - num(get(self, NM(2680), SITE(179409)))) * 0.6))); set(t272600, NM(2680), t272603, SITE(179410)); t272603; });
(void)({ const Value t272604 = v_112815; set(self, NM(1313), t272604, SITE(179411)); t272604; });
(void)({ const double t272605 = 0.0; set(self, NM(859), Value(t272605), SITE(179412)); t272605; });
if (truthy(shifting_112824)) {
{
}
} else {
if (less(v_112815, Value(5.0), 0)) {
{
if (truthy(({ const Value t272609 = ({ const bool t272606 = (less(v_112815, Value(0.4), 1) && less(get(self, NM(129), SITE(179413)), Value(0.003), 1)); !t272606 ? Value(t272606) : get(self, NM(1544), SITE(179414)); }); !truthy(t272609) ? t272609 : Value(({ Value t272608 = get(self, NM(2680), SITE(179415)); less(t272608, Value((num(({ const Value t272607 = get(self, NM(2537), SITE(179416)); truthy(t272607) ? t272607 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t272611 = Jmin(0.6, ({ Value t272610 = get(self, NM(152), SITE(179417)); (num(t272610) * (less(get(self, NM(129), SITE(179418)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t272611), SITE(179419)); t272611; });
}
}
} else {
if ((less(get(self, NM(129), SITE(179420)), Value(0.008), 0) && less(get(self, NM(127), SITE(179421)), Value(0.02), 0))) {
{
if (((less(cruise_112826, Value(0.0), 1) || less(gas_112818, Value(0.05), 1)) || less(pedal2_112830, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(898), SITE(179422)), Value(0.0), 1)) {
{
(void)({ const Value t272612 = now5_112847; set(self, NM(2680), t272612, SITE(179423)); t272612; });
(void)({ const double t272613 = Jmax(0.0, num(now5_112847)); set(self, NM(2071), Value(t272613), SITE(179424)); t272613; });
(void)({ const Value t272614 = v_112815; set(self, NM(4205), t272614, SITE(179425)); t272614; });
(void)({ const double t272615 = 0.0; set(self, NM(898), Value(t272615), SITE(179426)); t272615; });
}
} else {
(void)({ const Value t272616 = self; const Value t272618 = get(t272616, NM(2071), SITE(179427)); const Value t272619 = add(t272618, Value((({ Value t272621 = ({ const Value t272620[] = {get(self, NM(2680), SITE(179428)), Value(0.0), Value(9.0)}; call(G.clamp32_5520, undefined, t272620, uint32_t(3)); }); (num(t272621) - num(get(self, NM(2071), SITE(179429)))); }) * 0.5))); set(t272616, NM(2071), t272619, SITE(179430)); t272619; });
(void)({ const Value t272622 = v_112815; set(self, NM(4205), t272622, SITE(179431)); t272622; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(179432)), Value(0.015), 1) && ({ Value t272625 = get(self, NM(2680), SITE(179433)); less(t272625, add(({ const Value t272623 = self; ({ const Value t272624[] = {v_112815}; invoke(t272623, NM(732), SITE(179434), t272624, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t272626 = self; const Value t272628 = get(t272626, NM(152), SITE(179435)); const Value t272629 = add(t272628, Value((({ Value t272635 = ({ const Value t272630[] = {Value(({ Value t272634 = get(self, NM(129), SITE(179436)); (num(t272634) / ({ Value t272633 = get(self, NM(2680), SITE(179437)); (num(t272633) - num(({ const Value t272631 = self; ({ const Value t272632[] = {v_112815}; invoke(t272631, NM(732), SITE(179438), t272632, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp32_5520, undefined, t272630, uint32_t(3)); }); (num(t272635) - num(get(self, NM(152), SITE(179439)))); }) * 0.25))); set(t272626, NM(152), t272629, SITE(179440)); t272629; });
} else {
if (less(get(self, NM(129), SITE(179441)), Value(0.03), 1)) {
(void)({ const double t272640 = ({ double t272639 = (truthy(({ const Value t272638 = get(self, NM(1544), SITE(179443)); !truthy(t272638) ? t272638 : Value(({ Value t272637 = get(self, NM(2680), SITE(179444)); less(t272637, Value((num(({ const Value t272636 = get(self, NM(2537), SITE(179445)); truthy(t272636) ? t272636 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(179442))))); Jmin(t272639, (num(get(self, NM(152), SITE(179446))) * 1.15)); }); set(self, NM(152), Value(t272640), SITE(179447)); t272640; });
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
if (truthy(get(self, NM(1892), SITE(179448)))) {
return null;
}
Value left_112835 = ({ Value t272644 = ({ Value t272642 = get(get(dock_112817, NM(685), SITE(179449)), NM(12), SITE(179450)); add(t272642, ({ const Value t272641 = get(dock_112817, NM(1508), SITE(179451)); truthy(t272641) ? t272641 : Value(0.0); })); }); add(t272644, ({ const Value t272643 = get(dock_112817, NM(615), SITE(179452)); truthy(t272643) ? t272643 : Value(0.0); })); }); double gate3_112836 = (({ Value t272645 = get(get(dock_112817, NM(685), SITE(179453)), NM(12), SITE(179454)); (num(t272645) - num(get(G.STOP_1423, NM(123), SITE(179455)))); }) + 6.0); Value inside13_112837 = ({ const Value t272646 = get(dock_112817, NM(638), SITE(179456)); truthy(t272646) ? t272646 : Value((gate3_112836 < 0.0)); });
if (less(v_112815, Value((-0.3)), 0)) {
return null;
}
double a2_112838 = ({ double t272647 = (num(v_112815) * num(v_112815)); (t272647 / (2.0 * Jmax(0.25, (num(left_112835) - 0.2)))); }); double a3_112839 = (truthy(({ const Value t272650 = lead_112829; !truthy(t272650) ? t272650 : Value(less(get(lead_112829, NM(296), SITE(179460)), v_112815, 0)); })) ? Jmin(3.5, ({ double t272649 = ({ double t272648 = Jpow((num(v_112815) - num(get(lead_112829, NM(296), SITE(179457)))), 2.0); (t272648 / (2.0 * Jmax(0.5, (num(get(lead_112829, NM(473), SITE(179458))) - 3.0)))); }); (t272649 + (less(get(lead_112829, NM(473), SITE(179459)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112840 = less(gas_112818, Value(0.05), 1); Value never_112841 = ({ const Value t272651 = inside13_112837; !truthy(t272651) ? t272651 : Value((a2_112838 > (push_112840 ? G.MOST21_5519 : 9.5))); }); double need3_112842 = (truthy(({ const Value t272653 = get(self, NM(1164), SITE(179461)); truthy(t272653) ? t272653 : ({ const Value t272652 = never_112841; !truthy(t272652) ? t272652 : Value(!truthy(get(self, NM(220), SITE(179462)))); }); })) ? (a3_112839 * ((a3_112839 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112838, a3_112839));
if (truthy(({ const Value t272654 = inside13_112837; !truthy(t272654) ? t272654 : Value(!truthy(get(self, NM(1953), SITE(179463)))); }))) {
{
(void)({ const bool t272655 = true; set(self, NM(1953), Value(t272655), SITE(179464)); t272655; });
(void)({ const bool t272656 = less(gas_112818, Value(0.05), 1); set(self, NM(1576), Value(t272656), SITE(179465)); t272656; });
(void)({ const bool t272657 = less(foot8_112827, Value(0.05), 1); set(self, NM(1298), Value(t272657), SITE(179466)); t272657; });
}
}
if (less(foot8_112827, Value(0.05), 0)) {
(void)({ const bool t272658 = false; set(self, NM(1298), Value(t272658), SITE(179467)); t272658; });
}
if (less(gas_112818, Value(0.05), 0)) {
(void)({ const bool t272659 = false; set(self, NM(1576), Value(t272659), SITE(179468)); t272659; });
} else {
if (truthy(({ const Value t272661 = ({ const Value t272660 = inside13_112837; !truthy(t272660) ? t272660 : Value(!truthy(get(self, NM(1576), SITE(179469)))); }); !truthy(t272661) ? t272661 : Value(less(gas_112818, Value(0.25), 1)); }))) {
(void)({ const bool t272662 = true; set(self, NM(1892), Value(t272662), SITE(179470)); t272662; });
}
}
if (truthy(get(self, NM(1892), SITE(179471)))) {
{
(void)({ const bool t272663 = false; set(self, NM(220), Value(t272663), SITE(179472)); t272663; });
(void)({ const double t272664 = 0.0; set(self, NM(129), Value(t272664), SITE(179473)); t272664; });
return null;
}
}
(void)({ const Value t272669 = (truthy(({ const Value t272668 = ({ const Value t272667 = ({ const Value t272666 = ({ const Value t272665 = get(dock_112817, NM(638), SITE(179475)); !truthy(t272665) ? t272665 : Value(!push_112840); }); !truthy(t272666) ? t272666 : Value(less(foot8_112827, Value(0.05), 0)); }); !truthy(t272667) ? t272667 : Value(!less(cruise_112826, Value(0.0), 1)); }); !truthy(t272668) ? t272668 : Value(less(v_112815, Value(0.3), 1)); })) ? add(get(self, NM(2025), SITE(179474)), dt_112816) : Value(0.0)); set(self, NM(2025), t272669, SITE(179476)); t272669; });
bool roll6_112843 = (less(get(self, NM(2025), SITE(179477)), Value(0.7), 1) && less(left_112835, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(179478)))) {
{
if (truthy((truthy(inside13_112837) ? ({ const Value t272670 = never_112841; !truthy(t272670) ? t272670 : Value((a3_112839 < G.EASY2_5517)); }) : Value((push_112840 && (a3_112839 < G.EASY2_5517)))))) {
return null;
}
if ((!roll6_112843 && ((need3_112842 < (truthy(({ const Value t272671 = inside13_112837; truthy(t272671) ? t272671 : Value((a3_112839 >= G.EASY2_5517)); })) ? G.EASY2_5517 : G.FIRM_5518)) || less(v_112815, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1316), SITE(179479))) && less(gas_112818, Value(0.05), 0)) && less(foot8_112827, Value(0.05), 0)) && !less(cruise_112826, Value(0.0), 1)) && less(v_112815, Value(6.0), 1)) && less(gear_112820, Value(0.0), 1))) {
{
(void)({ const bool t272672 = true; set(self, NM(1316), Value(t272672), SITE(179480)); t272672; });
return made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})});
}
}
return null;
}
}
(void)({ const bool t272673 = true; set(self, NM(220), Value(t272673), SITE(179481)); t272673; });
(void)({ const Value t272674 = never_112841; set(self, NM(1164), t272674, SITE(179482)); t272674; });
(void)({ const Value t272675 = cruise_112826; set(self, NM(1768), t272675, SITE(179483)); t272675; });
(void)({ const double t272676 = 0.0; set(self, NM(129), Value(t272676), SITE(179484)); t272676; });
(void)({ const double t272677 = Jmax(num(gas_112818), Jmin(0.9, num((less(cruise_112826, Value(0.0), 1) ? pedal2_112830 : Value(0.0))))); set(self, NM(127), Value(t272677), SITE(179485)); t272677; });
(void)({ const Value t272678 = ((less(cruise_112826, Value(0.0), 1) && less(pedal2_112830, Value(0.03), 1)) ? pedal2_112830 : Value(0.25)); set(self, NM(4206), t272678, SITE(179486)); t272678; });
(void)({ const double t272679 = (((less(v_112815, Value(6.0), 1) && (need3_112842 < 4.0)) && (a3_112839 < G.EASY2_5517)) ? 1.0 : 0.0); set(self, NM(898), Value(t272679), SITE(179487)); t272679; });
(void)({ const double t272680 = 0.0; set(self, NM(1005), Value(t272680), SITE(179488)); t272680; });
if (truthy(get(self, NM(898), SITE(179489)))) {
{
(void)({ const double t272681 = 0.0; set(self, NM(2680), Value(t272681), SITE(179490)); t272681; });
(void)({ const Value t272682 = null; set(self, NM(1313), t272682, SITE(179491)); t272682; });
}
} else {
if ((need3_112842 > 6.0)) {
(void)({ const double t272683 = 0.0; set(self, NM(127), Value(t272683), SITE(179492)); t272683; });
}
}
(void)({ const Value t272684 = act5_112834; ({ const Value t272685[] = {TX(5220)}; invoke(t272684, NM(2), SITE(179493), t272685, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272686 = get(self, NM(1164), SITE(179494)); !truthy(t272686) ? t272686 : Value((a3_112839 < 1.0)); }))) {
{
Value v0_112848 = get(self, NM(1768), SITE(179495));
(void)({ const bool t272688 = ({ const bool t272687 = false; set(self, NM(1164), Value(t272687), SITE(179496)); t272687; }); set(self, NM(220), Value(t272688), SITE(179497)); t272688; });
(void)({ const double t272689 = 0.0; set(self, NM(129), Value(t272689), SITE(179498)); t272689; });
return (((less(v0_112848, Value(0.0), 1) && !push_112840) && less(foot8_112827, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112848}) : null);
}
}
if ((!truthy(inside13_112837) && (push_112840 ? (a3_112839 < 1.0) : (need3_112842 < 1.0)))) {
{
(void)({ const bool t272691 = ({ const bool t272690 = false; set(self, NM(1316), Value(t272690), SITE(179499)); t272690; }); set(self, NM(220), Value(t272691), SITE(179500)); t272691; });
(void)({ const double t272692 = 0.0; set(self, NM(129), Value(t272692), SITE(179501)); t272692; });
return null;
}
}
if (truthy(({ const Value t272695 = ({ const Value t272694 = ({ const Value t272693 = own9_112828; !truthy(t272693) ? t272693 : inside13_112837; }); !truthy(t272694) ? t272694 : Value(!truthy(get(self, NM(1298), SITE(179502)))); }); !truthy(t272695) ? t272695 : Value(less(foot8_112827, Value(0.15), 1)); }))) {
(void)({ const bool t272696 = true; set(self, NM(1892), Value(t272696), SITE(179503)); t272696; });
}
if (truthy(get(self, NM(1892), SITE(179504)))) {
{
(void)({ const bool t272697 = false; set(self, NM(220), Value(t272697), SITE(179505)); t272697; });
(void)({ const double t272698 = 0.0; set(self, NM(129), Value(t272698), SITE(179506)); t272698; });
return null;
}
}
Value wait_112844 = ({ const Value t272702 = ({ const Value t272700 = lead_112829; !truthy(t272700) ? t272700 : Value(({ Value t272699 = get(lead_112829, NM(473), SITE(179507)); less(t272699, Value((4.0 + (num(v_112815) * 0.9))), 0); })); }); !truthy(t272702) ? t272702 : Value(({ Value t272701 = get(lead_112829, NM(296), SITE(179508)); less(t272701, add(v_112815, Value(1.0)), 0); })); });
if (truthy(({ const bool t272703 = less(v_112815, Value(0.12), 0); !t272703 ? Value(t272703) : lead_112829; }))) {
{
(void)({ const double t272704 = (less(get(lead_112829, NM(473), SITE(179509)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t272704), SITE(179510)); t272704; });
(void)({ const double t272706 = (less(get(lead_112829, NM(473), SITE(179512)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t272705 = get(self, NM(127), SITE(179511)); add(t272705, Value((num(dt_112816) * 0.35))); })))); set(self, NM(127), Value(t272706), SITE(179513)); t272706; });
}
} else {
if (less(v_112815, Value(0.12), 0)) {
{
(void)({ const double t272707 = 0.4; set(self, NM(129), Value(t272707), SITE(179514)); t272707; });
if (!truthy(get(self, NM(1594), SITE(179515)))) {
{
(void)({ const bool t272708 = true; set(self, NM(1594), Value(t272708), SITE(179516)); t272708; });
(void)({ const Value t272709 = act5_112834; ({ const Value t272710[] = {(truthy(({ const bool t272712 = equal(box11_112819, Value(2.0)); t272712 ? Value(t272712) : ({ const Value t272711 = box11_112819; !truthy(t272711) ? t272711 : stall3_112825; }); })) ? TX(14676) : TX(2)), TX(13492)}; invoke(t272709, NM(2), SITE(179517), t272710, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(898), SITE(179518)), Value(0.0), 1) && (need3_112842 < 4.2)) && less(get(self, NM(898), SITE(179519)), Value(2.0), 0))) {
{
(void)({ const double t272714 = Jmax(0.0, ({ Value t272713 = get(self, NM(127), SITE(179520)); (num(t272713) - (num(dt_112816) * 3.0)); })); set(self, NM(127), Value(t272714), SITE(179521)); t272714; });
(void)({ const double t272715 = 0.0; set(self, NM(129), Value(t272715), SITE(179522)); t272715; });
(void)({ const Value t272716 = self; const Value t272718 = get(t272716, NM(898), SITE(179523)); const Value t272719 = add(t272718, dt_112816); set(t272716, NM(898), t272719, SITE(179524)); t272719; });
(void)({ const Value t272721 = (truthy(({ const bool t272720 = less(get(self, NM(127), SITE(179526)), Value(0.02), 1); t272720 ? Value(t272720) : shifting_112824; })) ? Value(0.0) : add(get(self, NM(1005), SITE(179525)), dt_112816)); set(self, NM(1005), t272721, SITE(179527)); t272721; });
if (less(get(self, NM(1005), SITE(179528)), Value(0.12), 0)) {
(void)({ const Value t272722 = null; set(self, NM(1313), t272722, SITE(179529)); t272722; });
}
}
} else {
{
(void)({ const double t272723 = 0.0; set(self, NM(898), Value(t272723), SITE(179530)); t272723; });
double want_112849 = ({ const double t272724 = (less(left_112835, Value(0.4), 0) ? 2.3 : (less(v_112815, Value(2.6), 0) ? Jmin(3.2, need3_112842) : (less(v_112815, Value(6.0), 0) ? Jmin(5.6, need3_112842) : need3_112842))); set(self, NM(2537), Value(t272724), SITE(179531)); t272724; });
(void)({ const bool t272725 = (want_112849 > (truthy(get(self, NM(3133), SITE(179532))) ? 0.35 : 0.9)); set(self, NM(3133), Value(t272725), SITE(179533)); t272725; });
Value b_112850 = (!truthy(get(self, NM(3133), SITE(179536))) ? Value(0.0) : ({ const Value t272726[] = {Value(({ double t272729 = (want_112849 - (0.8 * num(({ const Value t272727 = self; ({ const Value t272728[] = {v_112815}; invoke(t272727, NM(732), SITE(179534), t272728, uint32_t(1)); }); })))); (t272729 * num(get(self, NM(152), SITE(179535)))); }))}; call(G.clamp32_5520, undefined, t272726, uint32_t(1)); })); double slow5_112851 = (num(dt_112816) * ((want_112849 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t272730 = self; const Value t272732 = get(t272730, NM(129), SITE(179537)); const Value t272733 = add(t272732, ({ const Value t272734[] = {Value((num(b_112850) - num(get(self, NM(129), SITE(179538))))), Value((-Jmax(slow5_112851, ((less(v_112815, Value(4.0), 0) && less(get(self, NM(2680), SITE(179539)), Value((want_112849 + 0.8)), 1)) ? (num(dt_112816) * 4.0) : 0.0)))), Value(slow5_112851)}; call(G.clamp32_5520, undefined, t272734, uint32_t(3)); })); set(t272730, NM(129), t272733, SITE(179540)); t272733; });
(void)({ const Value t272736 = ((std::fabs((num(b_112850) - num(get(self, NM(129), SITE(179542))))) < 0.04) ? add(({ const Value t272735 = get(self, NM(76), SITE(179541)); truthy(t272735) ? t272735 : Value(0.0); }), dt_112816) : Value(0.0)); set(self, NM(76), t272736, SITE(179543)); t272736; });
(void)({ const bool t272737 = less(get(self, NM(76), SITE(179544)), Value(0.3), 1); set(self, NM(1544), Value(t272737), SITE(179545)); t272737; });
double more8_112852 = ((num(get(self, NM(2680), SITE(179546))) - want_112849) - 0.2);
if (truthy(wait_112844)) {
(void)({ const double t272739 = Jmax(0.0, ({ Value t272738 = get(self, NM(127), SITE(179547)); (num(t272738) - (num(dt_112816) * 2.5)); })); set(self, NM(127), Value(t272739), SITE(179548)); t272739; });
} else {
if (truthy(({ const Value t272741 = ({ const Value t272740 = inside13_112837; !truthy(t272740) ? t272740 : Value(less(left_112835, Value(30.0), 1)); }); !truthy(t272741) ? t272741 : Value(less(v_112815, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112835) - 14.0))))), 0)); }))) {
(void)({ const Value t272745 = ({ const Value t272742[] = {({ Value t272744 = get(self, NM(127), SITE(179549)); add(t272744, Value((num(dt_112816) * num(({ const Value t272743[] = {Value((num(add(Value(1.3), get(self, NM(2680), SITE(179550)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp32_5520, undefined, t272743, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp32_5520, undefined, t272742, uint32_t(3)); }); set(self, NM(127), t272745, SITE(179551)); t272745; });
} else {
if ((less(v_112815, Value(Jmin(2.2, (0.5 + (num(left_112835) * 0.25)))), 0) && less(left_112835, Value(2.5), 1))) {
(void)({ const Value t272748 = ({ const Value t272746[] = {({ Value t272747 = get(self, NM(127), SITE(179552)); add(t272747, Value((num(dt_112816) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272746, uint32_t(3)); }); set(self, NM(127), t272748, SITE(179553)); t272748; });
} else {
if ((less(left_112835, Value(4.0), 0) || less(get(self, NM(129), SITE(179554)), Value(0.03), 1))) {
(void)({ const double t272750 = Jmax(0.0, ({ Value t272749 = get(self, NM(127), SITE(179555)); (num(t272749) - (num(dt_112816) * 2.5)); })); set(self, NM(127), Value(t272750), SITE(179556)); t272750; });
} else {
if (!truthy(shifting_112824)) {
(void)({ const Value t272756 = ({ const Value t272751[] = {({ Value t272755 = get(self, NM(127), SITE(179557)); add(t272755, Value((num(dt_112816) * num(({ const Value t272752[] = {Value((more8_112852 * num(({ const Value t272753[] = {Value(({ Value t272754 = get(self, NM(4206), SITE(179558)); (num(t272754) / Jmax(0.8, num(get(self, NM(2071), SITE(179559))))); })), Value(0.02), Value(0.3)}; call(G.clamp32_5520, undefined, t272753, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp32_5520, undefined, t272752, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp32_5520, undefined, t272751, uint32_t(3)); }); set(self, NM(127), t272756, SITE(179560)); t272756; });
}
}
}
}
}
if (truthy(({ const Value t272762 = ({ const Value t272760 = ({ const Value t272759 = ({ const Value t272758 = ({ const Value t272757 = box11_112819; !truthy(t272757) ? t272757 : Value(less(gear_112820, Value(1.0), 1)); }); !truthy(t272758) ? t272758 : Value(!truthy(shifting_112824)); }); !truthy(t272759) ? t272759 : Value(!truthy(get(self, NM(407), SITE(179561)))); }); !truthy(t272760) ? t272760 : Value(less(get(self, NM(174), SITE(179562)), Value(0.45), 1)); }); !truthy(t272762) ? t272762 : Value(less(rpm_112821, Value(({ double t272761 = (num(idle5_112822) * 1.7); Jmax(t272761, (num(redline_112823) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272763 = 0.0; set(self, NM(174), Value(t272763), SITE(179563)); t272763; });
(void)({ const Value t272764 = act5_112834; ({ const Value t272765[] = {TX(3003)}; invoke(t272764, NM(2), SITE(179564), t272765, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112819, Value(2.0)) && !truthy(shifting_112824)) && !truthy(get(self, NM(407), SITE(179565)))) && !truthy(wait_112844)) && less(get(self, NM(174), SITE(179566)), Value(0.8), 1)) && (!truthy(gear_112820) ? (less(left_112835, Value(9.0), 1) && less(v_112815, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(179567)), Value(0.3), 1) && less(left_112835, Value(40.0), 1)) && less(rpm_112821, Value((num(redline_112823) * 0.9)), 1))))) {
{
(void)({ const double t272766 = 0.0; set(self, NM(174), Value(t272766), SITE(179568)); t272766; });
(void)({ const Value t272767 = act5_112834; ({ const Value t272768[] = {TX(286)}; invoke(t272767, NM(2), SITE(179569), t272768, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272774 = ({ const Value t272772 = ({ const Value t272771 = ({ const bool t272770 = equal(box11_112819, Value(2.0)); t272770 ? Value(t272770) : ({ const Value t272769 = box11_112819; !truthy(t272769) ? t272769 : stall3_112825; }); }); !truthy(t272771) ? t272771 : Value(less(v_112815, Value(3.0), 0)); }); !truthy(t272772) ? t272772 : Value(less(gear_112820, Value(0.0), 1)); }); !truthy(t272774) ? t272774 : ({ const bool t272773 = less(left_112835, Value(9.0), 0); t272773 ? Value(t272773) : wait_112844; }); }))) {
(void)({ const Value t272775 = act5_112834; ({ const Value t272776[] = {TX(14676)}; invoke(t272775, NM(2), SITE(179570), t272776, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112845 = ({ const Value t272777 = self; ({ const Value t272778[] = {dt_112816, act5_112834, box11_112819, shifting_112824}; invoke(t272777, NM(2152), SITE(179571), t272778, uint32_t(4)); }); });
return made(SHAPE(2707), {get(self, NM(129), SITE(179572)), Value(((less(v_112815, Value(0.12), 0) && !truthy(lead_112829)) ? 0.0 : ({ Value t272779 = get(self, NM(127), SITE(179573)); (num(t272779) * (1.0 - num(c2_112845))); }))), c2_112845, Value(true), ({ const Value t272780 = act5_112834; ({ const Value t272781[] = {global(NM(332), SITE(179574))}; invoke(t272780, NM(70), SITE(179575), t272781, uint32_t(1)); }); })});
}
// constructor 166207
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272835 = self; invoke(t272835, NM(478), SITE(179631), nullptr, uint32_t(0)); });
(void)({ const double t272838 = ({ const double t272837 = ({ const double t272836 = 0.0; set(self, NM(710), Value(t272836), SITE(179632)); t272836; }); set(self, NM(4207), Value(t272837), SITE(179633)); t272837; }); set(self, NM(60), Value(t272838), SITE(179634)); t272838; });
(void)({ const double t272839 = (-0.3); set(self, NM(4208), Value(t272839), SITE(179635)); t272839; });
(void)({ const double t272840 = 4.5; set(self, NM(3133), Value(t272840), SITE(179636)); t272840; });
(void)({ const Value t272841 = made(SHAPE(2708), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1424), t272841, SITE(179637)); t272841; });
return self;
}
// line 168573
Value w19845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113802 = c[0]; Value e_113803 = c[1]; Value y_113804 = c[2]; Value m3_113805 = c[3]; 
Value cab3_113806 = ({ const Value t276299 = ({ const Value t276297 = get(get(global(NM(5), SITE(183312)), NM(6), SITE(183313)), NM(18), SITE(183314)); ({ const Value t276298[] = {TX(5117)}; invoke(t276297, NM(2097), SITE(183315), t276298, uint32_t(1)); }); }); !truthy(t276299) ? t276299 : get(self, NM(1603), SITE(183316)); }); Value x_113807 = (truthy(cab3_113806) ? Value(({ double t276302 = (num(e_113803) - 210.0); Jmin(t276302, num(({ const Value t276300 = get(self, NM(1603), SITE(183317)); ({ const Value t276301[] = {l_113802, Value((num(y_113804) - 17.0)), e_113803, y_113804, Value(1.0)}; invoke(t276300, NM(710), SITE(183318), t276301, uint32_t(5)); }); }))); })) : l_113802);
return made(SHAPE(2515), {x_113807, Value((num(e_113803) - num(x_113807))), y_113804, Value((num(e_113803) - num((truthy(m3_113805) ? (truthy(cab3_113806) ? Value(Jmin(num(x_113807), num(({ const Value t276303 = get(self, NM(1603), SITE(183319)); ({ const Value t276304[] = {m3_113805, Value((num(y_113804) - 17.0)), x_113807, y_113804, Value(1.0)}; invoke(t276303, NM(710), SITE(183320), t276304, uint32_t(5)); }); })))) : m3_113805) : x_113807))))});
}
// car 168716
Value w19859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113869 = c.fn->held_()[0]; const Value w_113867 = c.fn->held_()[1]; const Value H7_113879 = c.fn->held_()[2];  Value c2_113952 = c[0]; Value px3_113953 = c[1]; Value py2_113954 = c[2]; Value k_113955 = c[3]; Value pitch_113956 = c[4]; Value now5_113957 = c[5]; 
double half6_113958 = (({ Value t277156 = get(element(G.ART2_708, i_113869), NM(166), SITE(184419)); (num(t277156) - num(get(element(G.ART2_708, i_113869), NM(394), SITE(184420)))); }) / 2.0); Value sc_113959 = get(self, NM(2217), SITE(184421));
(void)({ const Value t277157 = c2_113952; invoke(t277157, NM(35), SITE(184422), nullptr, uint32_t(0)); });
(void)({ const Value t277158 = c2_113952; ({ const Value t277159[] = {px3_113953, py2_113954}; invoke(t277158, NM(187), SITE(184423), t277159, uint32_t(2)); }); });
(void)({ const Value t277160 = c2_113952; ({ const Value t277161[] = {Value((-num(pitch_113956)))}; invoke(t277160, NM(279), SITE(184424), t277161, uint32_t(1)); }); });
(void)({ const Value t277162 = c2_113952; ({ const Value t277163[] = {Value((-num(px3_113953))), Value((-num(py2_113954)))}; invoke(t277162, NM(187), SITE(184425), t277163, uint32_t(2)); }); });
Value o2_113960 = made(SHAPE(2500), {Value(function(w19860, "X", 1, {px3_113953, Value(half6_113958), k_113955, self}, 2)), py2_113954, k_113955, w_113867, H7_113879});
Value mo_113961 = get(self, NM(1460), SITE(184426)); Value A3_113962 = element(G.ART2_708, i_113869);
if (truthy(get(mo_113961, NM(220), SITE(184427)))) {
(void)({ const Value t277164 = mo_113961; ({ const Value t277165[] = {c2_113952, px3_113953, py2_113954, k_113955, lengthOf(A3_113962, SITE(184428)), ({ const Value t277166 = self; invoke(t277166, NM(498), SITE(184429), nullptr, uint32_t(0)); })}; invoke(t277164, NM(394), SITE(184430), t277165, uint32_t(6)); }); });
}
(void)({ Value t277168 = get(sc_113959, NM(2040), SITE(184432)); ({ const bool t277167 = !truthy(get(self, NM(4278), SITE(184431))); set(t277168, NM(362), Value(t277167), SITE(184433)); t277167; }); });
(void)({ const Value t277169 = sc_113959; ({ const Value t277170[] = {c2_113952, o2_113960}; invoke(t277169, NM(1507), SITE(184434), t277170, uint32_t(2)); }); });
(void)({ const Value t277171 = sc_113959; ({ const Value t277172[] = {c2_113952, o2_113960, made(SHAPE(2775), {({ const Value t277173 = self; invoke(t277173, NM(498), SITE(184435), nullptr, uint32_t(0)); }), Value(less(({ Value t277175; t277175 = ({ const Value t277176 = get(self, NM(197), SITE(184436)); if (t277176.none()) goto L277174; get(t277176, NM(392), SITE(184437)); }); L277174: t277175; }), Value(0.05), 1)), ({ const Value t277177 = get(now5_113957, NM(190), SITE(184438)); truthy(t277177) ? t277177 : get(G.C_30, NM(39), SITE(184439)); }), get(now5_113957, NM(372), SITE(184440)), get(now5_113957, NM(66), SITE(184441)), get(mo_113961, NM(448), SITE(184442)), get(mo_113961, NM(698), SITE(184443))})}; invoke(t277171, NM(1146), SITE(184444), t277172, uint32_t(3)); }); });
if (truthy(({ const Value t277178 = get(mo_113961, NM(220), SITE(184445)); !truthy(t277178) ? t277178 : get(self, NM(695), SITE(184446)); }))) {
(void)({ const Value t277179 = mo_113961; ({ const Value t277180[] = {c2_113952, px3_113953, py2_113954, k_113955, lengthOf(A3_113962, SITE(184447)), get(A3_113962, NM(42), SITE(184448)), get(self, NM(1912), SITE(184449))}; invoke(t277179, NM(4282), SITE(184450), t277180, uint32_t(7)); }); });
}
(void)({ const Value t277181 = sc_113959; ({ const Value t277182[] = {c2_113952, o2_113960}; invoke(t277181, NM(149), SITE(184451), t277182, uint32_t(2)); }); });
(void)({ const Value t277183 = c2_113952; invoke(t277183, NM(40), SITE(184452), nullptr, uint32_t(0)); });
return undefined;
}
// function 169347
Value w19927(const Call& c) { (void)c;     Value q2_114200 = c[0]; 
return get(q2_114200, NM(140), SITE(184759));
}
// function 169543
Value w19949(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114311 = c.fn->held_()[0];  const Value t277842 = listOf(c[0]); Value w_114329 = element(t277842, 0.0); Value s2_114330 = element(t277842, 1.0); Value i_114331 = c[1]; 
return glue({TX(14837), (truthy(get(o_114311, NM(1398), SITE(184950))) ? glue({TX(14838), i_114331, TX(14839)}) : TX(2)), TX(5143), ({ const Value t277843[] = {i_114331}; call(G.bars5_5625, undefined, t277843, uint32_t(1)); }), TX(14165), w_114329, TX(14835), s2_114330, TX(14840)});
}
// function 169555
Value w19955(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114333 = c.fn->held_()[0];   
return ({ const Value t277850 = self; ({ const Value t277851[] = {Value(num(get(get(b_114333, NM(105), SITE(184955)), NM(103), SITE(184956))))}; invoke(t277850, NM(2625), SITE(184957), t277851, uint32_t(1)); }); });
}
// function 169724
Value w19983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_114385 = c[0]; 
return ({ const Value t278032 = ({ Value t278031 = get(self, NM(4294), SITE(185174)); element(t278031, get(self, NM(2140), SITE(185175))); }); ({ const Value t278033[] = {glue({TX(14856), element(q2_114385, 0.0), TX(14283)})}; invoke(t278032, NM(2586), SITE(185176), t278033, uint32_t(1)); }); });
}
// poll 170185
Value w20026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114607 = c[0]; 
Value p_114608 = ({ const Value t278577 = self; invoke(t278577, NM(208), SITE(185638), nullptr, uint32_t(0)); });
if (!truthy(p_114608)) {
{
if (truthy(get(self, NM(220), SITE(185639)))) {
{
(void)({ const bool t278578 = false; set(self, NM(220), Value(t278578), SITE(185640)); t278578; });
(void)({ const Value t278579 = self; invoke(t278579, NM(4311), SITE(185641), nullptr, uint32_t(0)); });
(void)({ const Value t278580 = get(self, NM(140), SITE(185642)); ({ const Value t278581[] = {Value(false)}; invoke(t278580, NM(446), SITE(185643), t278581, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(185644))) || ({ Value t278582 = get(p_114608, NM(80), SITE(185645)); !equal(t278582, get(self, NM(80), SITE(185646))); }))) {
{
(void)({ const Value t278583 = get(p_114608, NM(80), SITE(185647)); set(self, NM(80), t278583, SITE(185648)); t278583; });
(void)({ const bool t278584 = true; set(self, NM(220), Value(t278584), SITE(185649)); t278584; });
(void)({ const bool t278585 = equal(get(p_114608, NM(4312), SITE(185650)), TX(14924)); set(self, NM(2683), Value(t278585), SITE(185651)); t278585; });
(void)({ const Value t278586 = Value(object()); set(self, NM(698), t278586, SITE(185652)); t278586; });
(void)({ const Value t278587 = get(p_114608, NM(4310), SITE(185653)); ({ const Value t278588[] = {Value(function(w20027, "", 2, {self}, 2))}; invoke(t278587, NM(21), SITE(185654), t278588, uint32_t(1)); }); });
(void)({ const Value t278589 = Value(object()); set(self, NM(1313), t278589, SITE(185655)); t278589; });
(void)({ const bool t278590 = true; set(self, NM(737), Value(t278590), SITE(185656)); t278590; });
(void)({ const Value t278591 = get(self, NM(140), SITE(185657)); ({ const Value t278592[] = {Value(true)}; invoke(t278591, NM(446), SITE(185658), t278592, uint32_t(1)); }); });
}
}
Value now5_114609 = Value(object()); Value side8_114610 = Value(function(w20028, "side8", 1, {p_114608}, 2)); Value code_114611 = Value(function(w20029, "code", 1, {side8_114610, p_114608, self}, 2));
(void)({ const Value t278593 = self; ({ const Value t278594[] = {p_114608, ({ const Value t278597 = ({ const bool t278595 = !!truthy(get(self, NM(859), SITE(185659))); t278595 ? Value(t278595) : get(self, NM(737), SITE(185660)); }); truthy(t278597) ? t278597 : ({ const Value t278596 = get(self, NM(140), SITE(185661)); invoke(t278596, NM(2623), SITE(185662), nullptr, uint32_t(0)); }); })}; invoke(t278593, NM(2227), SITE(185663), t278594, uint32_t(2)); }); });
if (truthy(get(self, NM(859), SITE(185664)))) {
{
(void)({ const Value t278599 = self; Value t278598 = get(t278599, NM(456), SITE(185665)); if (!truthy(t278598)) { t278598 = made(SHAPE(2783), {({ const Value t278600 = get(p_114608, NM(2695), SITE(185667)); ({ const Value t278601[] = {Value(function(w20031, "", 1, {}, 2))}; invoke(t278600, NM(16), SITE(185668), t278601, uint32_t(1)); }); }), ({ Arr* t278602 = array(1); spread(t278602, get(p_114608, NM(4310), SITE(185669))); Value{t278602}; })}); set(t278599, NM(456), t278598, SITE(185666)); } t278598; });
Box* hit3_114618 = box(null);
(void)({ const Value t278603 = get(p_114608, NM(2695), SITE(185670)); ({ const Value t278604[] = {Value(function(w20032, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114618), 0), self}, 2))}; invoke(t278603, NM(21), SITE(185671), t278604, uint32_t(1)); }); });
(void)({ const Value t278605 = get(p_114608, NM(4310), SITE(185672)); ({ const Value t278606[] = {Value(function(w20033, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114618), 0), self}, 2))}; invoke(t278605, NM(21), SITE(185673), t278606, uint32_t(1)); }); });
if (truthy(get(self, NM(2269), SITE(185674)))) {
{
const Value t278607 = get(self, NM(2269), SITE(185675)); needObject(t278607); Value n3_114624 = get(t278607, NM(126), SITE(185676)); Value b_114625 = element(get(p_114608, NM(2695), SITE(185677)), n3_114624); Value on14_114626 = ({ const Value t278609 = get(b_114625, NM(3047), SITE(185678)); truthy(t278609) ? t278609 : Value(({ Value t278608 = get(b_114625, NM(114), SITE(185679)); less(t278608, Value(G.ON2_5641), 1); })); });
if (truthy(({ const Value t278613 = on14_114626; !truthy(t278613) ? t278613 : Value(({ double t278612 = ({ Value t278611 = ({ const Value t278610 = global(NM(218), SITE(185680)); invoke(t278610, NM(219), SITE(185681), nullptr, uint32_t(0)); }); (num(t278611) - num(get(get(self, NM(2269), SITE(185682)), NM(174), SITE(185683)))); }); (t278612 < (G.HELD2_5631 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_114618->v = glue({TX(74), n3_114624, (truthy(on14_114626) ? TX(979) : TX(2))}));
(void)({ const Value t278614 = null; set(self, NM(2269), t278614, SITE(185684)); t278614; });
}
} else {
if (truthy(({ const Value t278616 = ({ const Value t278615 = hit3_114618->v; !truthy(t278615) ? t278615 : get(self, NM(1163), SITE(185685)); }); !truthy(t278616) ? t278616 : Value(equal(element(hit3_114618->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t278620 = made(SHAPE(1398), {Value(num(({ const Value t278617 = hit3_114618->v; ({ const Value t278618[] = {Value(1.0)}; invoke(t278617, NM(74), SITE(185686), t278618, uint32_t(1)); }); }))), ({ const Value t278619 = global(NM(218), SITE(185687)); invoke(t278619, NM(219), SITE(185688), nullptr, uint32_t(0)); })}); set(self, NM(2269), t278620, SITE(185689)); t278620; });
return undefined;
}
}
}
if (truthy(hit3_114618->v)) {
{
Value f3_114627 = get(self, NM(859), SITE(185690));
(void)({ const Value t278621 = null; set(self, NM(859), t278621, SITE(185691)); t278621; });
(void)({ const bool t278622 = true; set(self, NM(737), Value(t278622), SITE(185692)); t278622; });
(void)({ const Value t278623[] = {hit3_114618->v}; call(f3_114627, undefined, t278623, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(185693)), NM(66), SITE(185694)))) {
{
Value l_114628 = ({ const Value t278628 = ({ const Value t278626 = ({ const Value t278624 = get(p_114608, NM(2695), SITE(185695)); ({ const Value t278625[] = {Value(function(w20034, "", 2, {}, 2))}; invoke(t278624, NM(16), SITE(185696), t278625, uint32_t(1)); }); }); ({ const Value t278627[] = {Value(function(w20035, "", 1, {}, 2))}; invoke(t278626, NM(70), SITE(185697), t278627, uint32_t(1)); }); }); invoke(t278628, NM(17), SITE(185698), nullptr, uint32_t(0)); });
if (!equal(l_114628, get(self, NM(66), SITE(185699)))) {
{
(void)({ const Value t278629 = l_114628; set(self, NM(66), t278629, SITE(185700)); t278629; });
(void)({ const Value t278630 = get(self, NM(140), SITE(185701)); ({ const Value t278631[] = {(truthy(l_114628) ? ({ const Value t278632 = l_114628; ({ const Value t278633[] = {TX(1)}; invoke(t278632, NM(20), SITE(185702), t278633, uint32_t(1)); }); }) : Value(array()))}; invoke(t278630, NM(66), SITE(185703), t278631, uint32_t(1)); }); });
}
}
}
}
Value any2_114612 = ({ const Value t278634 = get(p_114608, NM(2695), SITE(185704)); ({ const Value t278635[] = {Value(function(w20036, "", 1, {}, 2))}; invoke(t278634, NM(73), SITE(185705), t278635, uint32_t(1)); }); });
if (truthy(get(self, NM(737), SITE(185706)))) {
{
if (truthy(any2_114612)) {
return undefined;
}
(void)({ const bool t278636 = false; set(self, NM(737), Value(t278636), SITE(185707)); t278636; });
}
}
if (truthy(({ const Value t278637 = get(self, NM(140), SITE(185708)); invoke(t278637, NM(2623), SITE(185709), nullptr, uint32_t(0)); }))) {
{
bool live3_114633 = !!truthy(({ Value t278639; t278639 = ({ const Value t278640 = get(self, NM(140), SITE(185710)); const Value t278641 = get(t278640, NM(4313), SITE(185711)); if (t278641.none()) goto L278638; call(t278641, t278640, nullptr, uint32_t(0)); }); L278638: t278639; })); bool first4_114634 = !truthy(get(self, NM(4314), SITE(185712)));
if (first4_114634) {
{
(void)({ const bool t278642 = true; set(self, NM(4314), Value(t278642), SITE(185713)); t278642; });
if (live3_114633) {
{
for (Keys t278643(get(self, NM(1313), SITE(185714))); t278643.next();) { Value a2_114635 = t278643.now();
if (truthy(element(get(self, NM(1313), SITE(185715)), a2_114635))) {
(void)({ Value t278645; t278645 = ({ const Value t278646 = element(get(get(self, NM(140), SITE(185716)), NM(2205), SITE(185717)), a2_114635); if (t278646.none()) goto L278644; const Value t278647 = get(t278646, NM(145), SITE(185718)); if (t278647.none()) goto L278644; call(t278647, t278646, nullptr, uint32_t(0)); }); L278644: t278645; });
}
}
(void)({ const Value t278648 = Value(object()); set(self, NM(1313), t278648, SITE(185719)); t278648; });
}
} else {
{
(void)({ const Value t278649 = self; invoke(t278649, NM(4311), SITE(185720), nullptr, uint32_t(0)); });
(void)({ const Value t278650 = any2_114612; set(self, NM(737), t278650, SITE(185721)); t278650; });
if (truthy(any2_114612)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t278651 = get(self, NM(780), SITE(185722)); !truthy(t278651) ? t278651 : Value(!live3_114633); }))) {
(void)({ const Value t278652 = self; invoke(t278652, NM(4311), SITE(185723), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t278653 = live3_114633; set(self, NM(780), Value(t278653), SITE(185724)); t278653; });
if (live3_114633) {
(void)({ const Value t278654 = self; ({ const Value t278655[] = {p_114608, dt_114607, side8_114610}; invoke(t278654, NM(1854), SITE(185725), t278655, uint32_t(3)); }); });
}
(void)({ const Value t278656 = self; ({ const Value t278657[] = {p_114608, dt_114607, Value((live3_114633 && first4_114634))}; invoke(t278656, NM(2623), SITE(185726), t278657, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4314), SITE(185727)))) {
{
(void)({ const bool t278658 = false; set(self, NM(4314), Value(t278658), SITE(185728)); t278658; });
(void)({ const Value t278659 = Value(object()); set(self, NM(1313), t278659, SITE(185729)); t278659; });
if (truthy(get(self, NM(780), SITE(185730)))) {
for (Keys t278660(get(self, NM(16), SITE(185731))); t278660.next();) { Value a2_114636 = t278660.now();
(void)({ Value t278663 = get(self, NM(1313), SITE(185733)); ({ const Value t278662 = ({ const Value t278661[] = {element(get(self, NM(16), SITE(185732)), a2_114636)}; call(code_114611, undefined, t278661, uint32_t(1)); }); put(t278663, a2_114636, t278662); t278662; }); });
}
} else {
{
(void)({ const Value t278664 = any2_114612; set(self, NM(737), t278664, SITE(185734)); t278664; });
if (truthy(any2_114612)) {
return undefined;
}
}
}
(void)({ const bool t278665 = false; set(self, NM(780), Value(t278665), SITE(185735)); t278665; });
}
}
(void)({ const Value t278666 = self; ({ const Value t278667[] = {p_114608, dt_114607, side8_114610}; invoke(t278666, NM(1854), SITE(185736), t278667, uint32_t(3)); }); });
for (Keys t278668(get(self, NM(16), SITE(185737))); t278668.next();) { Value a2_114637 = t278668.now();
if ((((!equal(a2_114637, TX(5217)) && !equal(a2_114637, TX(5218))) && !equal(a2_114637, TX(4928))) && !equal(a2_114637, TX(3007)))) {
{
(void)({ const Value t278670 = ({ const Value t278669[] = {element(get(self, NM(16), SITE(185738)), a2_114637)}; call(code_114611, undefined, t278669, uint32_t(1)); }); put(now5_114609, a2_114637, t278670); t278670; });
if (truthy(({ const Value t278671 = element(now5_114609, a2_114637); !truthy(t278671) ? t278671 : Value(!truthy(element(get(self, NM(1313), SITE(185739)), a2_114637))); }))) {
(void)({ Value t278673; t278673 = ({ const Value t278674 = element(get(get(self, NM(140), SITE(185740)), NM(2205), SITE(185741)), a2_114637); if (t278674.none()) goto L278672; const Value t278675 = get(t278674, NM(1009), SITE(185742)); if (t278675.none()) goto L278672; call(t278675, t278674, nullptr, uint32_t(0)); }); L278672: t278673; });
}
if (truthy(({ const bool t278676 = !truthy(element(now5_114609, a2_114637)); !t278676 ? Value(t278676) : element(get(self, NM(1313), SITE(185743)), a2_114637); }))) {
(void)({ Value t278678; t278678 = ({ const Value t278679 = element(get(get(self, NM(140), SITE(185744)), NM(2205), SITE(185745)), a2_114637); if (t278679.none()) goto L278677; const Value t278680 = get(t278679, NM(145), SITE(185746)); if (t278680.none()) goto L278677; call(t278680, t278679, nullptr, uint32_t(0)); }); L278677: t278678; });
}
}
}
}
(void)({ const Value t278681 = now5_114609; set(self, NM(1313), t278681, SITE(185747)); t278681; });
return undefined;
}
// behind 170843
Value w20075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114816 = c[0]; Value H7_114817 = c[1]; 
{ double j_114818 = 0.0;
for (; ({ double t279344 = j_114818; less(Value(t279344), get(H7_114817, NM(126), SITE(186319)), 0); }); (j_114818 = (j_114818 + 1.0))) {
{
Value q2_114819 = ({ Value t279345 = get(H7_114817, NM(292), SITE(186320)); element(t279345, j_114818); }); double g_114820 = ({ double t279348 = ({ Value t279346 = get(o_114816, NM(103), SITE(186321)); (num(t279346) - num(get(q2_114819, NM(103), SITE(186322)))); }); (t279348 - (num(({ Value t279347 = get(q2_114819, NM(85), SITE(186323)); add(t279347, get(o_114816, NM(85), SITE(186324))); })) / 2.0)); });
if ((((!equal(q2_114819, o_114816) && (g_114820 > (-1.0))) && (g_114820 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114819, NM(296), SITE(186325)))))))) && ({ double t279351 = std::fabs(({ Value t279349 = get(q2_114819, NM(8), SITE(186326)); (num(t279349) - num(get(o_114816, NM(8), SITE(186327)))); })); (t279351 < ((num(({ Value t279350 = get(q2_114819, NM(4), SITE(186328)); add(t279350, get(o_114816, NM(4), SITE(186329))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// lines 172461
Value w20223(const Call& c) { Globals& G = *now_; (void)c;     Value x_115185 = c[0]; 
return ({ Arr* t280357 = array(10); t280357->push(listed({TX(2), TX(15224)})); t280357->push(listed({TX(3161), TX(15225), TX(14978)})); t280357->push(listed({TX(14972), TX(15226), TX(15063)})); t280357->push(listed({TX(3161), TX(15227), TX(14978)})); t280357->push(listed({TX(3160), TX(14983), TX(15228)})); t280357->push(listed({TX(2), TX(15229)})); t280357->push(listed({TX(15230), TX(15231), TX(15036)})); t280357->push(listed({TX(2), TX(15232), TX(15233)})); spread(t280357, (truthy(({ const Value t280360 = get(x_115185, NM(690), SITE(187625)); !truthy(t280360) ? t280360 : get(x_115185, NM(57), SITE(187626)); })) ? listed({listed({TX(2), glue({TX(15234), ({ const Value t280358[] = {get(x_115185, NM(690), SITE(187623))}; call(G.sec4_5711, undefined, t280358, uint32_t(1)); }), TX(15235), ({ const Value t280359[] = {get(x_115185, NM(57), SITE(187624))}; call(G.sec4_5711, undefined, t280359, uint32_t(1)); }), TX(15236)})})}) : Value(array()))); t280357->push(listed({TX(14972), TX(15237), TX(15238)})); Value{t280357}; });
}
// none 172592
Value w20264(const Call& c) { (void)c;      
return TX(15419);
}
// then 172611
Value w20269(const Call& c) { (void)c;     Value x_115225 = c[0]; Value k_115226 = c[1]; 
return (equal(k_115226, TX(2897)) ? listed({listed({TX(3493), TX(15432), TX(3249)}), listed({TX(2), TX(15433)})}) : listed({listed({TX(3493), TX(15434), TX(3249)})}));
}
// log 172616
Value w20271(const Call& c) { (void)c;     Value x_115229 = c[0]; Value k_115230 = c[1]; 
return glue({TX(15435), (equal(k_115230, TX(2897)) ? TX(15436) : TX(15437))});
}
// tease 172740
Value w20313(const Call& c) { (void)c;      
return TX(15586);
}
// function 173849
Value w20488(const Call& c) { (void)c;     Value o_115493 = c[0]; const Value t280669 = listOf(c[1]); Value k_115494 = element(t280669, 0.0); Value v_115495 = element(t280669, 1.0); 
return ({ ({ const Value t280671 = add(({ const Value t280670 = element(o_115493, k_115494); truthy(t280670) ? t280670 : Value(0.0); }), v_115495); put(o_115493, k_115494, t280671); t280671; }); (o_115493); });
}
// dealer 174096
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115641 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t280934[] = {car3_115641}; call(G.told4_5893, undefined, t280934, uint32_t(1)); })))));
}
// ok 174530
Value w20642(const Call& c) { (void)c;     Value s2_115748 = c[0]; 
return ({ const bool t281134 = less(get(s2_115748, NM(2121), SITE(188356)), Value(300.0), 1); !t281134 ? Value(t281134) : lengthOf(get(s2_115748, NM(1516), SITE(188357)), SITE(188358)); });
}
// ok 174533
Value w20652(const Call& c) { (void)c;     Value s2_115751 = c[0]; 
return Value(less(get(s2_115751, NM(2136), SITE(188366)), Value(2.0), 1));
}
// finance 174778
Value w20729(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115854 = c[0]; Value id_115855 = c[1]; 
(void)({ const Value t281429[] = {s2_115854}; call(G.free2_5944, undefined, t281429, uint32_t(1)); });
Value l_115856 = ({ const Value t281430 = get(s2_115854, NM(1318), SITE(188589)); ({ const Value t281431[] = {Value(function(w20730, "", 1, {id_115855}, 2))}; invoke(t281430, NM(208), SITE(188590), t281431, uint32_t(1)); }); });
(void)({ const Value t281432[] = {l_115856, TX(16025)}; call(G.need2_5943, undefined, t281432, uint32_t(2)); });
(void)({ const Value t281433[] = {Value((((less(get(l_115856, NM(751), SITE(188591)), Value(12000.0), 3) && less(get(s2_115854, NM(91), SITE(188592)), Value(40.0), 3)) && !truthy(get(s2_115854, NM(2190), SITE(188593)))) && !({ Value t281435 = get(get(s2_115854, NM(2158), SITE(188594)), NM(4365), SITE(188595)); less(t281435, ({ const Value t281434[] = {s2_115854}; call(G.stamp2_5870, undefined, t281434, uint32_t(1)); }), 1); }))), TX(16058)}; call(G.need2_5943, undefined, t281433, uint32_t(2)); });
(void)({ const Value t281436[] = {Value(less(lengthOf(get(s2_115854, NM(1516), SITE(188596)), SITE(188597)), Value(4.0), 0)), TX(16033)}; call(G.need2_5943, undefined, t281436, uint32_t(2)); });
Value down5_115857 = ({ const Value t281437[] = {Value((num(get(l_115856, NM(751), SITE(188598))) * 0.35))}; call(G.round52_5757, undefined, t281437, uint32_t(1)); }); double rest5_115858 = (num(get(l_115856, NM(751), SITE(188599))) - num(down5_115857));
(void)({ const Value t281438[] = {s2_115854, down5_115857}; call(G.cash_5946, undefined, t281438, uint32_t(2)); });
(void)({ const Value t281439 = made(SHAPE(2837), {Value(Jround((rest5_115858 * 1.12))), Value(rest5_115858), Value(Jround((rest5_115858 * 0.006))), get(get(l_115856, NM(1146), SITE(188600)), NM(80), SITE(188601))}); set(s2_115854, NM(2190), t281439, SITE(188602)); t281439; });
(void)f5774(s2_115854, Value(rest5_115858), TX(3354));
(void)({ const Value t281440 = G.A2_5947; ({ const Value t281441[] = {s2_115854, id_115855}; invoke(t281440, NM(2341), SITE(188603), t281441, uint32_t(2)); }); });
(void)({ const Value t281442[] = {s2_115854, glue({({ const Value t281443[] = {Value(rest5_115858)}; call(G.money_5756, undefined, t281443, uint32_t(1)); }), TX(16059), ({ const Value t281444[] = {get(get(s2_115854, NM(2190), SITE(188604)), NM(2136), SITE(188605))}; call(G.money_5756, undefined, t281444, uint32_t(1)); }), TX(16060)})}; call(G.note_5833, undefined, t281442, uint32_t(2)); });
return undefined;
}
// advertise 174803
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115866 = c[0]; Value id_115867 = c[1]; 
(void)({ const Value t281474[] = {s2_115866}; call(G.free2_5944, undefined, t281474, uint32_t(1)); });
Value c2_115868 = ({ const Value t281475[] = {s2_115866, id_115867}; call(G.own8_5871, undefined, t281475, uint32_t(2)); });
(void)({ const Value t281476[] = {Value(!truthy(({ Value t281478; t281478 = ({ const Value t281479 = c2_115868; if (t281479.none()) goto L281477; get(t281479, NM(2161), SITE(188621)); }); L281477: t281478; }))), TX(16061)}; call(G.need2_5943, undefined, t281476, uint32_t(2)); });
(void)({ const Value t281480[] = {({ const Value t281485 = ({ const Value t281484 = ({ const Value t281481 = c2_115868; !truthy(t281481) ? t281481 : Value(!truthy(get(c2_115868, NM(2148), SITE(188622)))); }); !truthy(t281484) ? t281484 : Value(({ Value t281483 = get(c2_115868, NM(143), SITE(188623)); less(t281483, ({ const Value t281482[] = {s2_115866}; call(G.stamp2_5870, undefined, t281482, uint32_t(1)); }), 2); })); }); !truthy(t281485) ? t281485 : Value(!truthy(get(c2_115868, NM(2189), SITE(188624)))); }), TX(16067)}; call(G.need2_5943, undefined, t281480, uint32_t(2)); });
(void)({ const Value t281486[] = {Value(!truthy(get(c2_115868, NM(2337), SITE(188625)))), ({ const Value t281487[] = {c2_115868}; call(G.NOTYOURS_5992, undefined, t281487, uint32_t(1)); })}; call(G.need2_5943, undefined, t281486, uint32_t(2)); });
(void)({ const Value t281488[] = {s2_115866, Value(40.0)}; call(G.cash_5946, undefined, t281488, uint32_t(2)); });
(void)f5774(s2_115866, Value((-40.0)), TX(3573));
(void)({ const Value t281490 = add(({ const Value t281489[] = {s2_115866}; call(G.stamp2_5870, undefined, t281489, uint32_t(1)); }), Value(1.0)); set(c2_115868, NM(2189), t281490, SITE(188626)); t281490; });
return undefined;
}
// mixture 175002
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115943 = c[0]; Value id_115944 = c[1]; Value k_115945 = c[2]; Value who3_115946 = c[3]; 
(void)({ const Value t281789[] = {s2_115943}; call(G.free2_5944, undefined, t281789, uint32_t(1)); });
Value c2_115947 = ({ const Value t281790[] = {s2_115943, id_115944}; call(G.own8_5871, undefined, t281790, uint32_t(2)); }); Value q2_115948 = ({ const Value t281791[] = {s2_115943, c2_115947, who3_115946}; call(G.mixJob_5951, undefined, t281791, uint32_t(3)); });
(void)({ const Value t281792[] = {Value(!truthy(({ Value t281794; t281794 = ({ const Value t281795 = c2_115947; if (t281795.none()) goto L281793; get(t281795, NM(2161), SITE(188835)); }); L281793: t281794; }))), TX(16107)}; call(G.need2_5943, undefined, t281792, uint32_t(2)); });
(void)({ const Value t281796[] = {({ const Value t281807 = ({ const Value t281801 = ({ const Value t281798 = c2_115947; !truthy(t281798) ? t281798 : ({ const Value t281797[] = {s2_115943, c2_115947}; call(G.ready6_5868, undefined, t281797, uint32_t(2)); }); }); !truthy(t281801) ? t281801 : ({ const Value t281799 = listed({TX(15160), TX(14433)}); ({ const Value t281800[] = {k_115945}; invoke(t281799, NM(443), SITE(188836), t281800, uint32_t(1)); }); }); }); !truthy(t281807) ? t281807 : Value(!truthy(({ const Value t281806 = ({ const bool t281805 = equal(({ Value t281803; t281803 = ({ const Value t281804 = get(c2_115947, NM(845), SITE(188837)); if (t281804.none()) goto L281802; get(t281804, NM(152), SITE(188838)); }); L281802: t281803; }), k_115945); !t281805 ? Value(t281805) : get(get(c2_115947, NM(845), SITE(188839)), NM(1336), SITE(188840)); }); !truthy(t281806) ? t281806 : get(get(c2_115947, NM(845), SITE(188841)), NM(2251), SITE(188842)); }))); }), TX(16108)}; call(G.need2_5943, undefined, t281796, uint32_t(2)); });
(void)({ const Value t281808[] = {s2_115943, get(q2_115948, NM(758), SITE(188843))}; call(G.cash_5946, undefined, t281808, uint32_t(2)); });
if (equal(who3_115946, TX(3155))) {
{
(void)({ const Value t281809[] = {s2_115943}; call(G.evening_5945, undefined, t281809, uint32_t(1)); });
(void)({ const Value t281812 = ({ const Value t281810[] = {({ Value t281811 = get(s2_115943, NM(260), SITE(188844)); add(t281811, Value(((100.0 - num(get(s2_115943, NM(260), SITE(188845)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281810, uint32_t(3)); }); set(s2_115943, NM(260), t281812, SITE(188846)); t281812; });
}
}
if (truthy(get(q2_115948, NM(758), SITE(188847)))) {
(void)f5774(s2_115943, Value((-num(get(q2_115948, NM(758), SITE(188848))))), TX(3206));
}
(void)({ const Value t281814 = made(SHAPE(2839), {k_115945, Value(!truthy(({ const Value t281813[] = {s2_115943, get(q2_115948, NM(1134), SITE(188849))}; call(G.hit_5763, undefined, t281813, uint32_t(2)); }))), Value((equal(who3_115946, TX(3161)) || !!truthy(get(c2_115947, NM(2066), SITE(188850)))))}); set(c2_115947, NM(845), t281814, SITE(188851)); t281814; });
return undefined;
}
// function 175251
Value w20775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116011 = c[0]; 
return ({ const Value t282223 = ({ const Value t282222 = ({ const Value t282220[] = {s2_115986, c3_116011}; call(G.fit2_5935, undefined, t282220, uint32_t(2)); }); !truthy(t282222) ? t282222 : Value(equal(get(({ Value t282221 = G.CARS6_5767; element(t282221, get(c3_116011, NM(532), SITE(189153))); }), NM(83), SITE(189154)), TX(2744))); }); !truthy(t282223) ? t282223 : Value(less(get(get(c3_116011, NM(1845), SITE(189155)), NM(12), SITE(189156)), Value(20.0), 1)); });
}
// roadSky 175519
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116107 = c[0]; Value id_116108 = c[1]; 
double n3_116109 = ({ double t282458 = G.EVENINGS_5751; (t282458 - num(get(s2_116107, NM(2188), SITE(189379)))); }); Value day17_116110 = ({ const Value t282459[] = {get(s2_116107, NM(2136), SITE(189380)), Value(Jmax(0.0, n3_116109))}; call(G.yearDay_5698, undefined, t282459, uint32_t(2)); });
return made(SHAPE(2844), {TX(16255), ({ const Value t282460[] = {Value((16.8 + (3.2 * num(f20821(1.0, s2_116107, day17_116110, id_116108)))))}; call(G.r2_5753, undefined, t282460, uint32_t(1)); }), day17_116110, ({ const Value t282461[] = {s2_116107}; call(G.landSeed_5963, undefined, t282461, uint32_t(1)); }), Value(std::floor((num(f20821(2.0, s2_116107, day17_116110, id_116108)) * 1000000.0)))});
}
// function 176707
Value w20917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116322 = c.fn->held_()[0];  Value c3_116334 = c[0]; 
return ({ const Value t283305[] = {s2_116322, c3_116334}; call(G.ready6_5868, undefined, t283305, uint32_t(2)); });
}
// function 176894
Value w21052(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284145 = self; invoke(t284145, NM(1315), SITE(191087), nullptr, uint32_t(0)); });
}
// function 177982
Value w21177(const Call& c) { (void)c;   const Value q2_116849 = c.fn->held_()[0]; const Value x_116841 = c.fn->held_()[1]; const Value v_116845 = c.fn->held_()[2]; const Value sc_116844 = c.fn->held_()[3]; const Value k_116846 = c.fn->held_()[4];  Value p_116850 = c[0]; Value n3_116851 = c[1]; 
return ({ const Value t285051 = ({ const Value t285044 = n3_116851; !truthy(t285044) ? t285044 : Value(less(n3_116851, Value((num(lengthOf(q2_116849, SITE(192257))) - 1.0)), 0)); }); !truthy(t285051) ? t285051 : ({ const Value t285045 = x_116841; ({ const Value t285046[] = {({ const Value t285047 = v_116845; ({ const Value t285048[] = {({ Value t285049 = element(p_116850, 0.0); add(t285049, get(sc_116844, NM(321), SITE(192258))); })}; invoke(t285047, NM(481), SITE(192259), t285048, uint32_t(1)); }); }), Value(({ Value t285050 = get(v_116845, NM(8), SITE(192260)); (num(t285050) - ((num(element(p_116850, 1.0)) - 0.035) * num(k_116846))); }))}; invoke(t285045, NM(276), SITE(192261), t285046, uint32_t(2)); }); }); });
}
// function 178340
Value w21206(const Call& c) { (void)c;     Value c2_116986 = c[0]; 
return ({ const Value t285379 = get(c2_116986, NM(124), SITE(192536)); ({ const Value t285380[] = {({ const Value t285381 = c2_116986; ({ const Value t285382[] = {add(get(get(get(get(c2_116986, NM(892), SITE(192537)), NM(81), SITE(192538)), NM(1973), SITE(192539)), NM(7), SITE(192540)), Value(0.72))}; invoke(t285381, NM(481), SITE(192541), t285382, uint32_t(1)); }); }), Value(({ Value t285383 = get(get(c2_116986, NM(806), SITE(192542)), NM(456), SITE(192543)); (num(t285383) - (1.45 * num(get(get(c2_116986, NM(806), SITE(192544)), NM(152), SITE(192545))))); })), Value(function(w21207, "", 1, {c2_116986}, 2))}; invoke(t285379, NM(81), SITE(192546), t285380, uint32_t(3)); }); });
}
// function 178361
Value w21212(const Call& c) { (void)c;     Value c2_116993 = c[0]; 
return ({ const Value t285417 = c2_116993; ({ const Value t285418[] = {TX(4215), Value(function(w21213, "", 1, {c2_116993}, 2))}; invoke(t285417, NM(2445), SITE(192583), t285418, uint32_t(2)); }); });
}
// function 178404
Value w21224(const Call& c) { (void)c;     Value p2_117022 = c[0]; 
return ({ const Value t285465 = p2_117022; ({ const Value t285466[] = {Value((-0.21)), Value((-0.3)), Value(function(w21225, "", 1, {}, 2))}; invoke(t285465, NM(638), SITE(192653), t285466, uint32_t(3)); }); });
}
// ALWAYS 178505
Value w21244(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6165;
}
// function 179514
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value y_117389 = c.fn->held_()[0]; const Value H7_117391 = c.fn->held_()[1]; const Value i_117388 = c.fn->held_()[2]; const Value G23_117387 = c.fn->held_()[3]; const Value x_117390 = c.fn->held_()[4]; const Value t_117392 = c.fn->held_()[5]; const Value pull2_117393 = c.fn->held_()[6]; const Value d_117395 = c.fn->held_()[7]; const Value s2_117394 = c.fn->held_()[8];  Value p_117396 = c[0]; 
Value h4_117397 = add(add(y_117389, H7_117391), Value(0.3)); const Value t286340 = listOf(({ const Value t286338[] = {({ const Value t286339 = i_117388; !t286339.none() ? t286339 : get(G23_117387, NM(532), SITE(193269)); })}; call(G.engineSize_2449, undefined, t286338, uint32_t(1)); })); Value W9_117398 = element(t286340, 0.0);
(void)({ const Value t286341 = p_117396; ({ const Value t286342[] = {x_117390, Value(G.BEAM2_6113), Value(function(w21384, "", 1, {i_117388, h4_117397, t_117392, pull2_117393, d_117395}, 2))}; invoke(t286341, NM(638), SITE(193270), t286342, uint32_t(3)); }); });
if (equal(i_117388, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t286343(listed({Value((-1.0)), Value(1.0)})); t286343.next();) { Value q2_117400 = t286343.now();
(void)({ const Value t286344[] = {p_117396, listed({x_117390, Value((num(h4_117397) - 0.02))}), listed({add(x_117390, Value(((num(q2_117400) * num(W9_117398)) * 0.28))), Value((num(add(y_117389, H7_117391)) - 0.02))})}; call(G.chain2_2456, undefined, t286344, uint32_t(3)); });
}
(void)({ const Value t286345 = p_117396; ({ const Value t286346[] = {x_117390, y_117389, Value(function(w21385, "", 1, {i_117388, s2_117394}, 2)), ({ const Value t286347 = get(s2_117394, NM(2449), SITE(193271)); truthy(t286347) ? t286347 : Value(0.0); })}; invoke(t286345, NM(638), SITE(193272), t286346, uint32_t(4)); }); });
return undefined;
}
// plan 179745
Value w21463(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8404;
}
// function 181187
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117903 = c[0]; 
const Value t287822 = c2_117903; needObject(t287822); Value P15_117904 = get(t287822, NM(892), SITE(194365)); Value w_117905 = ({ const Value t287823[] = {TX(3155), get(P15_117904, NM(690), SITE(194366))}; construct(G.Way2_6083, t287823, uint32_t(2)); }); double x_117906 = (num(get(P15_117904, NM(186), SITE(194367))) - 0.7);
(void)({ const Value t287826 = ({ const Value t287824 = w_117905; ({ const Value t287825[] = {add(get(P15_117904, NM(117), SITE(194368)), Value(0.1)), Value(1.1)}; invoke(t287824, NM(1136), SITE(194369), t287825, uint32_t(2)); }); }); ({ const Value t287827[] = {Value(1.0)}; invoke(t287826, NM(169), SITE(194370), t287827, uint32_t(1)); }); });
Value t0_117907 = get(w_117905, NM(174), SITE(194371));
(void)({ const Value t287844 = ({ const Value t287842 = ({ const Value t287840 = ({ const Value t287838 = ({ const Value t287836 = ({ const Value t287834 = ({ const Value t287832 = ({ const Value t287830 = ({ const Value t287828 = w_117905; ({ const Value t287829[] = {TX(1386), Value(1.1)}; invoke(t287828, NM(1140), SITE(194372), t287829, uint32_t(2)); }); }); ({ const Value t287831[] = {Value(x_117906), Value(1.2)}; invoke(t287830, NM(1136), SITE(194373), t287831, uint32_t(2)); }); }); ({ const Value t287833[] = {Value(1.0)}; invoke(t287832, NM(169), SITE(194374), t287833, uint32_t(1)); }); }); ({ const Value t287835[] = {TX(1572), Value(1.2)}; invoke(t287834, NM(1140), SITE(194375), t287835, uint32_t(2)); }); }); ({ const Value t287837[] = {TX(1516), Value(3.8), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t287836, NM(1140), SITE(194376), t287837, uint32_t(3)); }); }); ({ const Value t287839[] = {TX(1213), Value(1.4)}; invoke(t287838, NM(1140), SITE(194377), t287839, uint32_t(2)); }); }); ({ const Value t287841[] = {TX(1241), Value(2.0)}; invoke(t287840, NM(1140), SITE(194378), t287841, uint32_t(2)); }); }); ({ const Value t287843[] = {get(P15_117904, NM(690), SITE(194379)), Value(1.1)}; invoke(t287842, NM(1136), SITE(194380), t287843, uint32_t(2)); }); }); invoke(t287844, NM(101), SITE(194381), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117905, NM(174), SITE(194382)), Value(array()), listed({listed({add(t0_117907, Value((M_PI / 9.0))), TX(17119), Value((-5.0)), Value(0.45)})}), Value(function(w21636, "at", 1, {t0_117907, w_117905, P15_117904}, 2))});
}
// key 181586
Value w21706(const Call& c) { (void)c;      
return TX(17186);
}
// function 181627
Value w21710(const Call& c) { (void)c;     Value c2_118086 = c[0]; 
const Value t288421 = c2_118086; needObject(t288421); Value V5_118087 = get(t288421, NM(806), SITE(194730)); Value P15_118088 = get(t288421, NM(892), SITE(194731));
{ Box* n3_118089 = box(Value(0.0));
for (bool t288422 = false;; t288422 = true) { if (t288422) { n3_118089 = box(n3_118089->v); (n3_118089->v = Value((num(n3_118089->v) + 1.0)));
 } if (!less(n3_118089->v, Value(7.0), 0)) break;
{
Value a2_118090 = ({ Value t288424 = ({ Value t288423 = add(get(P15_118088, NM(12), SITE(194732)), Value(0.5)); add(t288423, Value((num(n3_118089->v) * 1.05))); }); add(t288424, Value((0.2 * std::sin((num(n3_118089->v) * 7.0))))); }); double j_118091 = (truthy(({ const Value t288425 = get(get(c2_118086, NM(103), SITE(194733)), NM(256), SITE(194734)); !truthy(t288425) ? t288425 : Value(Jmod(num(n3_118089->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t288426 = get(c2_118086, NM(124), SITE(194735)); ({ const Value t288427[] = {({ const Value t288428 = c2_118086; ({ const Value t288429[] = {a2_118090}; invoke(t288428, NM(481), SITE(194736), t288429, uint32_t(1)); }); }), Value(({ Value t288432 = get(V5_118087, NM(456), SITE(194737)); (num(t288432) - ({ double t288431 = (0.62 + (0.05 * std::sin(num(({ double t288430 = (num(get(c2_118086, NM(174), SITE(194738))) * 2.0); add(Value(t288430), n3_118089->v); }))))); (t288431 * num(get(V5_118087, NM(152), SITE(194739)))); })); })), Value(function(w21711, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118089), 0)}, 2))}; invoke(t288426, NM(81), SITE(194740), t288427, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181778
Value w21739(const Call& c) { (void)c;   const double top3_118185 = num(c.fn->held_()[0]);  Value q2_118195 = c[0]; 
return Value(less(element(q2_118195, 1.0), Value((top3_118185 - 0.06)), 1));
}
// play 184223
Value w22023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118928 = c[0]; Value t290376 = c[1]; if (t290376.undef()) t290376 = Value(0.0); Value dB_118929 = t290376; Value t290377 = c[2]; if (t290377.undef()) t290377 = Value(0.5); Value at19_118930 = t290377; Value t290378 = c[3]; if (t290378.undef()) t290378 = Value(function(w22024, "due2", 0, {}, 2)); Value due2_118931 = t290378; Value t290379 = c[4]; if (t290379.undef()) t290379 = null; Value end2_118932 = t290379; Value t290380 = c[5]; if (t290380.undef()) t290380 = Value(object()); Value o_118933 = t290380; 
Value c2_118934 = get(self, NM(2220), SITE(196203));
if ((!truthy(c2_118934) || !truthy(get(self, NM(886), SITE(196204))))) {
return null;
}
Value mine7_118935 = ({ const Value t290381[] = {({ const Value t290382 = get(self, NM(4433), SITE(196205)); truthy(t290382) ? t290382 : Value(object()); }), k_118928}; call(G.takes_6363, undefined, t290381, uint32_t(2)); }); Value all6_118936 = ({ const Value t290385 = (truthy(lengthOf(mine7_118935, SITE(196208))) ? mine7_118935 : ({ const Value t290383[] = {({ const Value t290384 = get(get(self, NM(268), SITE(196206)), NM(4001), SITE(196207)); truthy(t290384) ? t290384 : Value(object()); }), k_118928}; call(G.takes_6363, undefined, t290383, uint32_t(2)); })); ({ const Value t290386[] = {Value(function(w22025, "", 1, {self}, 2))}; invoke(t290385, NM(70), SITE(196209), t290386, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118936, SITE(196210)))) {
return null;
}
Value n3_118937 = element(all6_118936, double(i32(({ Value t290388 = ({ const Value t290387 = self; invoke(t290387, NM(1391), SITE(196211), nullptr, uint32_t(0)); }); (num(t290388) * num(lengthOf(all6_118936, SITE(196212)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118936, SITE(196213)), Value(1.0), 1) && ({ Value t290389 = n3_118937; equal(t290389, element(get(self, NM(1294), SITE(196214)), k_118928)); }))) {
(void)(n3_118937 = element(all6_118936, ({ Value t290392 = add(({ const Value t290390 = all6_118936; ({ const Value t290391[] = {n3_118937}; invoke(t290390, NM(229), SITE(196215), t290391, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t290392), num(lengthOf(all6_118936, SITE(196216)))); })));
}
(void)({ Value t290394 = get(self, NM(1294), SITE(196217)); ({ const Value t290393 = n3_118937; put(t290394, k_118928, t290393); t290393; }); });
Value q2_118938 = ({ const Value t290395 = self; ({ const Value t290396[] = {n3_118937}; invoke(t290395, NM(2274), SITE(196218), t290396, uint32_t(1)); }); }); Value v_118939 = made(SHAPE(3017), {k_118928, n3_118937, q2_118938, due2_118931, end2_118932, o_118933, ({ const Value t290397[] = {add(Value(({ Value t290399 = ({ const Value t290398 = element(G.LEVEL12_6358, k_118928); !t290398.none() ? t290398 : Value((-34.0)); }); (num(t290399) - num(get(q2_118938, NM(117), SITE(196219)))); })), dB_118929)}; call(G.db4_6353, undefined, t290397, uint32_t(1)); }), ({ const Value t290400[] = {Value(((num(at19_118930) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6354, undefined, t290400, uint32_t(3)); }), ({ const Value t290401 = element(G.SOFT9_6362, k_118928); truthy(t290401) ? t290401 : Value(0.03); })});
(void)({ const Value t290402 = self; ({ const Value t290403[] = {c2_118934, v_118939}; invoke(t290402, NM(1293), SITE(196220), t290403, uint32_t(2)); }); });
(void)({ const Value t290404 = get(self, NM(1482), SITE(196221)); ({ const Value t290405[] = {v_118939}; invoke(t290404, NM(307), SITE(196222), t290405, uint32_t(1)); }); });
return v_118939;
}
// save 184460
Value w22044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t290687; t290687 = ({ const Value t290688 = get(self, NM(2428), SITE(196540)); const Value t290689 = get(t290688, NM(35), SITE(196541)); if (t290689.none()) goto L290686; ({ const Value t290690[] = {get(self, NM(2855), SITE(196542))}; call(t290689, t290688, t290690, uint32_t(1)); }); }); L290686: t290687; });
return undefined;
}
// S41 185206
Value w22189(const Call& c) { Globals& G = *now_; (void)c;     Value t_119404 = c[0]; Value a2_119405 = c[1]; Value b_119406 = c[2]; 
return ({ const Value t292187[] = {Value(({ double t292188 = (num(t_119404) - num(a2_119405)); (t292188 / (num(b_119406) - num(a2_119405))); }))}; call(G.ease26_6384, undefined, t292187, uint32_t(1)); });
}
// function 185394
Value w22228(const Call& c) { (void)c;   const Value G23_119508 = c.fn->held_()[0]; const Value m3_119509 = c.fn->held_()[1]; const Value t_119510 = c.fn->held_()[2];  Value p_119513 = c[0]; 
return f6676(p_119513, G23_119508, m3_119509, t_119510);
}
// smoke4 185974
Value w22314(const Call& c) { Globals& G = *now_; (void)c;     Value p_119702 = c[0]; Value a2_119703 = c[1]; Value b_119704 = c[2]; Value r4_119705 = c[3]; Value col_119706 = c[4]; Value al_119707 = c[5]; Value n3_119708 = c[6]; 
return ({ const Value t292856[] = {p_119702, a2_119703, b_119704, Value(function(w22315, "", 2, {r4_119705, col_119706, al_119707, n3_119708}, 2))}; call(G.px2_6449, undefined, t292856, uint32_t(4)); });
}
// function 186252
Value w22343(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119849 = c.fn->held_()[0]; const Value y_119885 = c.fn->held_()[1];  Value __119886 = c[0]; Value i_119887 = c[1]; 
return listed({({ const Value t293248[] = {element(b_119849, 0.0), element(b_119849, 1.0), Value((num(i_119887) / 23.0))}; call(G.mix31_6440, undefined, t293248, uint32_t(3)); }), add(y_119885, Value((0.05 * std::sin(num(add(Value((num(i_119887) * 1.3)), y_119885))))))});
}
// function 186972
Value w22442(const Call& c) { (void)c;   const Value t_120226 = c.fn->held_()[0];  const Value t294304 = listOf(c[0]); Value a2_120227 = element(t294304, 0.0); Value d_120228 = element(t294304, 1.0); 
return Value((less(t_120226, a2_120227, 3) && less(t_120226, add(a2_120227, d_120228), 0)));
}
// table 187123
Value w22455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294533 = self; needObject(t294533); Value L5_120318 = get(t294533, NM(207), SITE(199773)); Value w_120319 = get(t294533, NM(4), SITE(199774)); Value h4_120320 = get(t294533, NM(140), SITE(199775)); Value pd_120321 = get(t294533, NM(4207), SITE(199776)); double H7_120322 = (num(h4_120320) - num(get(L5_120318, NM(807), SITE(199777)))); Value c2_120323 = ({ const Value t294534 = self; ({ const Value t294535[] = {Value((num(w_120319) * num(pd_120321))), Value(((H7_120322 + 2.0) * num(pd_120321)))}; invoke(t294534, NM(1626), SITE(199778), t294535, uint32_t(2)); }); }); Value x_120324 = ({ const Value t294536 = c2_120323; ({ const Value t294537[] = {TX(20)}; invoke(t294536, NM(43), SITE(199779), t294537, uint32_t(1)); }); }); Value R6_120325 = ({ const Value t294538[] = {Value(11.0)}; call(G.rng8_6502, undefined, t294538, uint32_t(1)); }); double vx_120326 = (num(w_120319) / 2.0); double hz_120327 = ({ Value t294539 = get(L5_120318, NM(2706), SITE(199780)); (num(t294539) - num(get(L5_120318, NM(807), SITE(199781)))); });
(void)({ const Value t294540 = x_120324; ({ const Value t294541[] = {pd_120321, pd_120321}; invoke(t294540, NM(188), SITE(199782), t294541, uint32_t(2)); }); });
(void)({ const Value t294542 = x_120324; ({ const Value t294543[] = {Value(0.0), Value(2.0)}; invoke(t294542, NM(187), SITE(199783), t294543, uint32_t(2)); }); });
(void)({ const Value t294544 = TX(17640); set(x_120324, NM(27), t294544, SITE(199784)); t294544; });
(void)({ const Value t294545 = x_120324; ({ const Value t294546[] = {Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294545, NM(46), SITE(199785), t294546, uint32_t(4)); }); });
double n3_120329 = (truthy(get(self, NM(433), SITE(199786))) ? 15.0 : 9.0); double W9_120330 = ((num(w_120319) * 1.9) / n3_120329);
{ double i_120336 = (-1.0);
for (; (i_120336 <= n3_120329); (i_120336 = (i_120336 + 1.0))) {
{
double a2_120337 = ({ double t294548 = (vx_120326 - (num(w_120319) * 0.95)); (t294548 + (i_120336 * W9_120330)); }); double b_120338 = (a2_120337 + W9_120330);
(void)({ const Value t294549 = x_120324; invoke(t294549, NM(119), SITE(199787), nullptr, uint32_t(0)); });
(void)({ const Value t294550 = x_120324; ({ const Value t294551[] = {Value(f22456(a2_120337, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294550, NM(326), SITE(199788), t294551, uint32_t(2)); }); });
(void)({ const Value t294552 = x_120324; ({ const Value t294553[] = {Value(f22456(b_120338, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294552, NM(276), SITE(199789), t294553, uint32_t(2)); }); });
(void)({ const Value t294554 = x_120324; ({ const Value t294555[] = {Value(f22456(b_120338, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294554, NM(276), SITE(199790), t294555, uint32_t(2)); }); });
(void)({ const Value t294556 = x_120324; ({ const Value t294557[] = {Value(f22456(a2_120337, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294556, NM(276), SITE(199791), t294557, uint32_t(2)); }); });
(void)({ const Value t294558 = x_120324; invoke(t294558, NM(277), SITE(199792), nullptr, uint32_t(0)); });
(void)({ const Value t294561 = glue({TX(218), (less(call(R6_120325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17641) : TX(17642)), TX(1), ({ const Value t294559 = Value((0.05 + (0.16 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); ({ const Value t294560[] = {Value(3.0)}; invoke(t294559, NM(437), SITE(199793), t294560, uint32_t(1)); }); }), TX(22)}); set(x_120324, NM(27), t294561, SITE(199794)); t294561; });
(void)({ const Value t294562 = x_120324; invoke(t294562, NM(204), SITE(199795), nullptr, uint32_t(0)); });
{ double g_120339 = 0.0;
for (; (g_120339 < 9.0); (g_120339 = (g_120339 + 1.0))) {
{
double u_120340 = (a2_120337 + (W9_120330 * num(call(R6_120325, undefined, nullptr, uint32_t(0))))); double y12_120341 = ((H7_120322 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_120342 = (y12_120341 + (H7_120322 * (0.15 + (0.4 * num(call(R6_120325, undefined, nullptr, uint32_t(0))))))); double s2_120343 = ((W9_120330 * 0.05) * (num(call(R6_120325, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t294566 = glue({TX(17643), ({ const Value t294564 = Value((0.1 + (0.18 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); ({ const Value t294565[] = {Value(3.0)}; invoke(t294564, NM(437), SITE(199796), t294565, uint32_t(1)); }); }), TX(22)}); set(x_120324, NM(289), t294566, SITE(199797)); t294566; });
(void)({ const Value t294567 = add(Value(0.7), call(R6_120325, undefined, nullptr, uint32_t(0))); set(x_120324, NM(290), t294567, SITE(199798)); t294567; });
(void)({ const Value t294568 = x_120324; invoke(t294568, NM(119), SITE(199799), nullptr, uint32_t(0)); });
(void)({ const Value t294569 = x_120324; ({ const Value t294570[] = {Value(f22456(u_120340, y12_120341, vx_120326, hz_120327, H7_120322)), Value(y12_120341)}; invoke(t294569, NM(326), SITE(199800), t294570, uint32_t(2)); }); });
(void)({ const Value t294571 = x_120324; ({ const Value t294572[] = {Value(f22456((u_120340 + (s2_120343 * 3.0)), ((y12_120341 + y2_120342) / 2.0), vx_120326, hz_120327, H7_120322)), Value(((y12_120341 + y2_120342) / 2.0)), Value(f22456((u_120340 + s2_120343), y2_120342, vx_120326, hz_120327, H7_120322)), Value(y2_120342)}; invoke(t294571, NM(327), SITE(199801), t294572, uint32_t(4)); }); });
(void)({ const Value t294573 = x_120324; invoke(t294573, NM(291), SITE(199802), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_120325, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_120344 = (H7_120322 * (0.1 + (0.7 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))); double u_120345 = (a2_120337 + (W9_120330 * (0.3 + (0.4 * num(call(R6_120325, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t294574 = TX(17644); set(x_120324, NM(27), t294574, SITE(199803)); t294574; });
(void)({ const Value t294575 = x_120324; invoke(t294575, NM(119), SITE(199804), nullptr, uint32_t(0)); });
(void)({ const Value t294576 = x_120324; ({ const Value t294577[] = {Value(f22456(u_120345, y2_120344, vx_120326, hz_120327, H7_120322)), Value(y2_120344), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294576, NM(324), SITE(199805), t294577, uint32_t(7)); }); });
(void)({ const Value t294578 = x_120324; invoke(t294578, NM(204), SITE(199806), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294579 = TX(17645); set(x_120324, NM(289), t294579, SITE(199807)); t294579; });
(void)({ const double t294580 = 1.3; set(x_120324, NM(290), Value(t294580), SITE(199808)); t294580; });
(void)({ const Value t294581 = x_120324; invoke(t294581, NM(119), SITE(199809), nullptr, uint32_t(0)); });
(void)({ const Value t294582 = x_120324; ({ const Value t294583[] = {Value(f22456(a2_120337, 0.0, vx_120326, hz_120327, H7_120322)), Value(0.0)}; invoke(t294582, NM(326), SITE(199810), t294583, uint32_t(2)); }); });
(void)({ const Value t294584 = x_120324; ({ const Value t294585[] = {Value(f22456(a2_120337, H7_120322, vx_120326, hz_120327, H7_120322)), Value(H7_120322)}; invoke(t294584, NM(276), SITE(199811), t294585, uint32_t(2)); }); });
(void)({ const Value t294586 = x_120324; invoke(t294586, NM(291), SITE(199812), nullptr, uint32_t(0)); });
}
} }
for (Walk t294587(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t294587.next();) { const Value t294588 = listOf(t294587.now()); Value a2_120346 = element(t294588, 0.0); Value y2_120347 = element(t294588, 1.0); Value r4_120348 = element(t294588, 2.0);
{
(void)({ const Value t294589 = TX(17646); set(x_120324, NM(289), t294589, SITE(199813)); t294589; });
(void)({ const double t294590 = 1.8; set(x_120324, NM(290), Value(t294590), SITE(199814)); t294590; });
(void)({ const Value t294591 = x_120324; invoke(t294591, NM(119), SITE(199815), nullptr, uint32_t(0)); });
(void)({ const Value t294592 = x_120324; ({ const Value t294593[] = {Value((num(w_120319) * num(a2_120346))), Value((H7_120322 * num(y2_120347))), r4_120348, Value((num(r4_120348) * G.F5_6499)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t294592, NM(324), SITE(199816), t294593, uint32_t(7)); }); });
(void)({ const Value t294594 = x_120324; invoke(t294594, NM(291), SITE(199817), nullptr, uint32_t(0)); });
}
}
Value m3_120331 = ({ const Value t294595 = self; ({ const Value t294596[] = {Value((num(w_120319) / 4.0)), Value((H7_120322 / 4.0))}; invoke(t294595, NM(1626), SITE(199818), t294596, uint32_t(2)); }); }); Value y_120332 = ({ const Value t294597 = m3_120331; ({ const Value t294598[] = {TX(20)}; invoke(t294597, NM(43), SITE(199819), t294598, uint32_t(1)); }); });
(void)({ const Value t294599 = y_120332; ({ const Value t294600[] = {Value(0.25), Value(0.25)}; invoke(t294599, NM(188), SITE(199820), t294600, uint32_t(2)); }); });
(void)({ const Value t294601 = TX(17647); set(y_120332, NM(27), t294601, SITE(199821)); t294601; });
(void)({ const Value t294602 = y_120332; ({ const Value t294603[] = {Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294602, NM(46), SITE(199822), t294603, uint32_t(4)); }); });
(void)({ const Value t294604 = TX(751); set(y_120332, NM(468), t294604, SITE(199823)); t294604; });
double cy_120333 = ({ double t294606 = ({ Value t294605 = get(L5_120318, NM(330), SITE(199824)); (num(t294605) - num(get(L5_120318, NM(807), SITE(199825)))); }); (t294606 - (truthy(get(self, NM(433), SITE(199826))) ? 4.0 : 12.0)); });
(void)({ double t294607 = (num(w_120319) * 0.5); double t294608 = (num(w_120319) * (truthy(get(self, NM(433), SITE(199827))) ? 0.62 : 0.85)); double t294609 = (H7_120322 * (truthy(get(self, NM(433), SITE(199828))) ? 0.82 : 0.62)); f2046(y_120332, Value(t294607), Value(cy_120333), Value(t294608), Value(t294609), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t294610 = (num(w_120319) * 0.5); double t294611 = (num(w_120319) * 0.42); f2046(y_120332, Value(t294610), Value(cy_120333), Value(t294611), Value((H7_120322 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t294612 = TX(2070); set(x_120324, NM(468), t294612, SITE(199829)); t294612; });
(void)({ const Value t294613 = x_120324; ({ const Value t294614[] = {m3_120331, Value(1.0), Value(1.0), Value((num(get(m3_120331, NM(29), SITE(199830))) - 2.0)), Value((num(get(m3_120331, NM(42), SITE(199831))) - 2.0)), Value(0.0), Value(0.0), w_120319, Value(H7_120322)}; invoke(t294613, NM(47), SITE(199832), t294614, uint32_t(9)); }); });
(void)({ const Value t294615 = TX(493); set(x_120324, NM(468), t294615, SITE(199833)); t294615; });
(void)({ const Value t294616 = TX(17648); set(x_120324, NM(27), t294616, SITE(199834)); t294616; });
(void)({ const Value t294617 = x_120324; ({ const Value t294618[] = {Value(0.0), Value((-2.0)), w_120319, Value(2.0)}; invoke(t294617, NM(46), SITE(199835), t294618, uint32_t(4)); }); });
(void)({ const Value t294619 = TX(17649); set(x_120324, NM(27), t294619, SITE(199836)); t294619; });
(void)({ const Value t294620 = x_120324; ({ const Value t294621[] = {Value(0.0), Value(0.0), w_120319, Value(1.0)}; invoke(t294620, NM(46), SITE(199837), t294621, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120323});
}
// land3 187507
Value f22494(double i_120591) { Globals& G = *now_; 
double s2_120592 = double(i32((i_120591 / 10.0)) | i32(0.0)); double q2_120593 = Jmod(i_120591, 10.0);
return ({ const Value t295210[] = {f22493(s2_120592), Value((num(element(G.LOTTIME_6490, s2_120592)) - 0.02)), Value(((q2_120593 + 1.0) / 10.0))}; call(G.mix34_6496, undefined, t295210, uint32_t(3)); });
}
// function 187976
Value w22567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120812 = c.fn->held_()[0]; const Value t_120813 = c.fn->held_()[1];  Value p2_120815 = c[0]; 
(void)({ const Value t295753 = self; ({ const Value t295754[] = {p2_120815}; invoke(t295753, NM(3955), SITE(200729), t295754, uint32_t(1)); }); });
Value v_120816 = element(({ const Value t295755[] = {get(P15_120812, NM(754), SITE(200730)), t_120813}; call(G.last2_6540, undefined, t295755, uint32_t(2)); }), 1.0);
(void)({ const Value t295756 = self; ({ const Value t295757[] = {p2_120815, ({ const Value t295758[] = {v_120816}; call(G.heapOf_6538, undefined, t295758, uint32_t(1)); })}; invoke(t295756, NM(1677), SITE(200731), t295757, uint32_t(2)); }); });
(void)({ const Value t295759 = self; ({ const Value t295760[] = {p2_120815, ({ const Value t295761[] = {v_120816}; call(G.heapOf_6538, undefined, t295761, uint32_t(1)); }), ({ const Value t295762 = self; invoke(t295762, NM(270), SITE(200732), nullptr, uint32_t(0)); })}; invoke(t295759, NM(1899), SITE(200733), t295760, uint32_t(3)); }); });
if (truthy(({ const Value t295763 = get(P15_120812, NM(2513), SITE(200734)); !truthy(t295763) ? t295763 : Value(!truthy(get(self, NM(757), SITE(200735)))); }))) {
(void)({ const Value t295764 = self; ({ const Value t295765[] = {p2_120815}; invoke(t295764, NM(2513), SITE(200736), t295765, uint32_t(1)); }); });
}
return undefined;
}
// function 188186
Value w22597(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120912 = c.fn->held_()[0]; const double f3_120916 = num(c.fn->held_()[1]); const double g_120917 = num(c.fn->held_()[2]); const Value y02_120913 = c.fn->held_()[3]; const Value w_120914 = c.fn->held_()[4]; const Value h4_120915 = c.fn->held_()[5];  Value p2_120919 = c[0]; 
(void)({ const Value t296030 = p2_120919; ({ const Value t296031[] = {Value((((num(a2_120912) - f3_120916) - g_120917) + 0.006)), Value((((num(y02_120913) - f3_120916) - g_120917) - 0.008)), add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), add(h4_120915, Value((2.0 * (f3_120916 + g_120917)))), TX(17815), Value(0.0)}; invoke(t296030, NM(61), SITE(200930), t296031, uint32_t(6)); }); });
(void)({ const Value t296032 = p2_120919; ({ const Value t296033[] = {Value(((num(a2_120912) - f3_120916) - g_120917)), Value((num(y02_120913) - f3_120916)), add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), add(add(h4_120915, Value((2.0 * f3_120916))), Value(g_120917)), TX(17634), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296032, NM(61), SITE(200931), t296033, uint32_t(8)); }); });
(void)({ const Value t296034 = p2_120919; ({ const Value t296035[] = {Value((num(a2_120912) - g_120917)), Value((num(y02_120913) - g_120917)), add(w_120914, Value((2.0 * g_120917))), add(h4_120915, Value((2.0 * g_120917))), TX(17635), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296034, NM(61), SITE(200932), t296035, uint32_t(8)); }); });
(void)({ const Value t296036 = p2_120919; ({ const Value t296037[] = {Value((num(a2_120912) - g_120917)), add(add(y02_120913, h4_120915), Value((g_120917 * 0.6))), add(w_120914, Value((2.0 * g_120917))), Value((g_120917 * 0.4)), TX(17638), Value(0.0)}; invoke(t296036, NM(61), SITE(200933), t296037, uint32_t(6)); }); });
(void)({ const Value t296038 = p2_120919; ({ const Value t296039[] = {add(add(a2_120912, w_120914), Value((g_120917 * 0.25))), add(y02_120913, Value((num(h4_120915) * 0.46))), Value((g_120917 * 0.5)), Value(0.03), TX(17573), G.INK20_6545, Value(0.0), Value(0.0014)}; invoke(t296038, NM(61), SITE(200934), t296039, uint32_t(8)); }); });
(void)({ const Value t296040 = p2_120919; ({ const Value t296041[] = {add(add(a2_120912, w_120914), Value((g_120917 * 0.3))), Value((num(add(y02_120913, Value((num(h4_120915) * 0.46)))) - 0.045)), Value((g_120917 * 0.36)), Value(0.055), TX(432), G.INK20_6545, Value(0.003), Value(0.0014)}; invoke(t296040, NM(61), SITE(200935), t296041, uint32_t(8)); }); });
(void)({ const Value t296042 = p2_120919; ({ const Value t296043[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17778), Value(0.0)}; invoke(t296042, NM(61), SITE(200936), t296043, uint32_t(6)); }); });
(void)({ const Value t296044 = self; ({ const Value t296045[] = {p2_120919}; invoke(t296044, NM(1868), SITE(200937), t296045, uint32_t(1)); }); });
(void)({ const Value t296046 = self; ({ const Value t296047[] = {p2_120919}; invoke(t296046, NM(4472), SITE(200938), t296047, uint32_t(1)); }); });
(void)({ const Value t296048 = p2_120919; ({ const Value t296049[] = {element(G.NAIL_6554, 0.0), element(G.NAIL_6554, 1.0), Value(0.005), TX(12100), G.INK20_6545, Value(0.0014)}; invoke(t296048, NM(171), SITE(200939), t296049, uint32_t(6)); }); });
(void)({ const Value t296050 = p2_120919; ({ const Value t296051[] = {Value((((num(a2_120912) - f3_120916) - g_120917) - 0.012)), Value((((num(y02_120913) - f3_120916) - g_120917) - 0.006)), add(add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), Value(0.024)), Value(0.02), TX(17637), G.INK20_6545, Value(0.002), Value(0.0018)}; invoke(t296050, NM(61), SITE(200940), t296051, uint32_t(8)); }); });
(void)({ const Value t296052 = p2_120919; ({ const Value t296053[] = {Value(0.66), Value(0.0), Value(function(w22598, "", 1, {}, 2))}; invoke(t296052, NM(638), SITE(200941), t296053, uint32_t(3)); }); });
return undefined;
}
// function 188598
Value w22653(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121232 = c[0]; 
(void)({ const Value t296672 = p2_121232; ({ const Value t296673[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t296674 = p2_121232; ({ const Value t296675[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1843)}), listed({Value(0.4), TX(1867)}), listed({Value(1.0), TX(12076)})}; invoke(t296674, NM(127), SITE(201266), t296675, uint32_t(7)); }); }), G.INK21_6567, Value(0.03)}; invoke(t296672, NM(61), SITE(201267), t296673, uint32_t(7)); }); });
(void)({ const Value t296676 = p2_121232; ({ const Value t296677[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17211), G.INK21_6567, Value(0.01)}; invoke(t296676, NM(61), SITE(201268), t296677, uint32_t(7)); }); });
(void)({ const Value t296678 = p2_121232; ({ const Value t296679[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1903)}; invoke(t296678, NM(61), SITE(201269), t296679, uint32_t(5)); }); });
(void)({ const Value t296680 = p2_121232; ({ const Value t296681[] = {Value(0.15), Value(0.42), Value(0.02), TX(17870), Value(0.0)}; invoke(t296680, NM(171), SITE(201270), t296681, uint32_t(5)); }); });
(void)({ const Value t296682 = p2_121232; ({ const Value t296683[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(12176), Value(0.0)}; invoke(t296682, NM(61), SITE(201271), t296683, uint32_t(6)); }); });
return undefined;
}
// function 189515
Value w22799(const Call& c) { (void)c;     Value p2_121639 = c[0]; 
(void)({ const Value t297827 = p2_121639; ({ const Value t297828[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t297827, NM(239), SITE(201717), t297828, uint32_t(3)); }); });
for (Walk t297829(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t297829.next();) { Value a2_121640 = t297829.now();
(void)({ const Value t297830 = p2_121639; ({ const Value t297831[] = {Value((num(a2_121640) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18035)}; invoke(t297830, NM(61), SITE(201718), t297831, uint32_t(5)); }); });
}
(void)({ const Value t297832 = p2_121639; ({ const Value t297833[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17178)}; invoke(t297832, NM(61), SITE(201719), t297833, uint32_t(5)); }); });
(void)({ const Value t297834 = p2_121639; ({ const Value t297835[] = {Value(0.0), Value(0.13), Value(function(w22800, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t297834, NM(638), SITE(201720), t297835, uint32_t(5)); }); });
return undefined;
}
// over 189677
Value w22826(const Call& c) { (void)c;     Value p_121709 = c[0]; 
(void)({ const Value t298057 = p_121709; ({ const Value t298058[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1916), Value(0.015)}; invoke(t298057, NM(117), SITE(201801), t298058, uint32_t(3)); }); });
(void)({ const Value t298059 = p_121709; ({ const Value t298060[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298059, NM(470), SITE(201802), t298060, uint32_t(5)); }); });
(void)({ const Value t298061 = p_121709; ({ const Value t298062[] = {Value(3.3), Value(1.94), Value(0.055), TX(18061), Value(0.0)}; invoke(t298061, NM(171), SITE(201803), t298062, uint32_t(5)); }); });
return undefined;
}
// function 189739
Value w22840(const Call& c) { Globals& G = *now_; (void)c;     Value p4_121739 = c[0]; 
(void)({ const Value t298160 = p4_121739; ({ const Value t298161[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18084), G.INK21_6567, Value(0.0025)}; invoke(t298160, NM(472), SITE(201843), t298161, uint32_t(7)); }); });
for (Walk t298162(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t298162.next();) { Value y_121740 = t298162.now();
(void)({ const Value t298163 = p4_121739; ({ const Value t298164[] = {Value(0.0), Value((num(y_121740) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18085), Value(0.002)}; invoke(t298163, NM(275), SITE(201844), t298164, uint32_t(7)); }); });
}
(void)({ const Value t298165 = p4_121739; ({ const Value t298166[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18086), Value(0.006)}; invoke(t298165, NM(117), SITE(201845), t298166, uint32_t(3)); }); });
return undefined;
}
// function 190674
Value w22964(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122171 = c[0]; 
return ({ const Value t299167[] = {p2_122171, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6646, undefined, t299167, uint32_t(4)); });
}
// linenight 191100
Value w23042(const Call& c) { (void)c;     Value q2_122340 = c[0]; 
return made(SHAPE(1194), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18371), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18372), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1968), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w23043, "back", 3, {q2_122340}, 2)), Value(function(w23044, "live", 3, {}, 2)), Value(function(w23045, "over", 3, {}, 2))});
}
// dusk 191213
Value w23060(const Call& c) { (void)c;     Value q2_122384 = c[0]; 
Value e_122385 = ({ Value t299884; t299884 = ({ const Value t299887 = ({ const Value t299886 = ({ const Value t299885 = get(q2_122384, NM(267), SITE(202704)); if (t299885.none()) goto L299883; get(t299885, NM(103), SITE(202705)); }); if (t299886.none()) goto L299883; get(t299886, NM(2212), SITE(202706)); }); if (t299887.none()) goto L299883; get(t299887, NM(101), SITE(202707)); }); L299883: t299884; });
return made(SHAPE(3179), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4898), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5031), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18382), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w23061, "back", 3, {e_122385}, 2)), Value(function(w23062, "live", 3, {e_122385}, 2)), Value(function(w23064, "over", 1, {}, 2))});
}
// towerclock 192217
Value w23253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122996 = c[0]; 
return ({ const Value t301380[] = {Value(1.7), Value(0.0), Value(function(w23254, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4714), Value((-8.0)), Value(0.5)})}), Value(function(w23255, "live", 3, {}, 2)), Value(function(w23256, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t301380, uint32_t(4)); });
}
// told 192778
Value w23352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_123265 = c[0]; 
return (truthy(b_123265) ? glue({TX(18682), ({ const Value t302223 = ({ const Value t302221 = get(b_123265, NM(117), SITE(204209)); ({ const Value t302222[] = {Value(function(w23353, "", 2, {b_123265, self}, 2))}; invoke(t302221, NM(16), SITE(204210), t302222, uint32_t(1)); }); }); ({ const Value t302224[] = {TX(2)}; invoke(t302223, NM(17), SITE(204211), t302224, uint32_t(1)); }); }), TX(2849)}) : TX(2));
}
// put7 192815
Value f23370(Value n3_123325, Value x_123326, Value note2_123327, Value up6_123328, Value bill_123318, Value h4_123312) { if (missing(note2_123327)) note2_123327 = TX(2); 
return ({ const Value t302434 = bill_123318; ({ const Value t302435[] = {glue({TX(18745), (truthy(up6_123328) ? TX(286) : TX(2)), TX(18746), ({ const Value t302436[] = {n3_123325}; call(h4_123312, undefined, t302436, uint32_t(1)); }), (truthy(note2_123327) ? glue({TX(2964), ({ const Value t302437[] = {note2_123327}; call(h4_123312, undefined, t302437, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2856), x_123326, TX(2857)})}; invoke(t302434, NM(2), SITE(204443), t302435, uint32_t(1)); }); });
}
// back 193148
Value w23424(const Call& c) { Globals& G = *now_; (void)c;     Value p_123566 = c[0]; 
(void)({ const Value t302890[] = {p_123566, Value(7.95), Value(0.02)}; call(G.cone5_6748, undefined, t302890, uint32_t(3)); });
(void)({ const Value t302891[] = {p_123566, Value(7.45)}; call(G.line8_6747, undefined, t302891, uint32_t(2)); });
return undefined;
}
// won 193202
Value w23435(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123598 = c[0]; 
Value W9_123599 = ({ const Value t302947[] = {q2_123598, Value(9.6)}; call(G.fit4_6753, undefined, t302947, uint32_t(2)); }); double c2_123600 = (0.5 + (num(({ const Value t302948[] = {get(q2_123598, NM(1077), SITE(204640))}; call(G.long3_6579, undefined, t302948, uint32_t(1)); })) / 2.0)); Value e_123601 = add(Value(0.5), ({ const Value t302949[] = {get(q2_123598, NM(1077), SITE(204641))}; call(G.long3_6579, undefined, t302949, uint32_t(1)); }));
return ({ const Value t302950[] = {q2_123598, W9_123599, made(SHAPE(3241), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4709), Value((-8.0)), Value(0.6)})}), Value(function(w23436, "back", 1, {W9_123599}, 2)), Value(function(w23437, "live", 2, {q2_123598, W9_123599, e_123601, Value(c2_123600)}, 2))})}; call(G.base10_6756, undefined, t302950, uint32_t(3)); });
}
// live 193252
Value w23444(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123619 = c.fn->held_()[0]; const Value W9_123620 = c.fn->held_()[1]; const Value e_123622 = c.fn->held_()[2]; const double c2_123621 = num(c.fn->held_()[3]);  Value p_123623 = c[0]; Value t_123624 = c[1]; 
Value r4_123625 = element(get(q2_123619, NM(2211), SITE(204659)), 0.0); Value s2_123626 = element(get(q2_123619, NM(2211), SITE(204660)), 1.0);
(void)({ const Value t302996 = listed({r4_123625, s2_123626}); ({ const Value t302997[] = {Value(function(w23445, "", 2, {W9_123620, t_123624, p_123623}, 2))}; invoke(t302996, NM(21), SITE(204661), t302997, uint32_t(1)); }); });
(void)({ const Value t302998 = p_123623; ({ const Value t302999[] = {add(e_123622, Value(2.0)), Value(0.0), Value(function(w23447, "", 1, {}, 2))}; invoke(t302998, NM(638), SITE(204662), t302999, uint32_t(3)); }); });
(void)({ const Value t303000[] = {p_123623, add(e_123622, Value(0.78)), Value((-1.0)), TX(17879)}; call(G.chair3_6720, undefined, t303000, uint32_t(4)); });
(void)({ const Value t303001[] = {p_123623, q2_123619, Value(c2_123621), t_123624}; call(G.mine5_6755, undefined, t303001, uint32_t(4)); });
(void)({ const Value t303002[] = {p_123623, add(e_123622, Value(0.72)), TX(3155), made(SHAPE(3245), {t_123624, TX(1467), Value(1.0), TX(1078)}), Value(0.001)}; call(G.man2_6577, undefined, t303002, uint32_t(5)); });
(void)({ const Value t303003[] = {p_123623, add(e_123622, Value(1.75)), q2_123619, made(SHAPE(3091), {t_123624, Value((-1.0)), (less(t_123624, Value(3.0), 0) ? TX(1379) : TX(635)), (less(t_123624, Value(3.0), 0) ? TX(1078) : Value(0.0))})}; call(G.host3_6754, undefined, t303003, uint32_t(4)); });
if (truthy(get(q2_123619, NM(425), SITE(204663)))) {
(void)({ const Value t303004[] = {p_123623, Value((num(W9_123620) - 0.35)), get(q2_123619, NM(425), SITE(204664)), made(SHAPE(3101), {t_123624, Value((-1.0)), TX(4998)})}; call(G.man2_6577, undefined, t303004, uint32_t(4)); });
}
return undefined;
}
// quit 193273
Value w23450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123634 = c[0]; 
Value W9_123635 = ({ const Value t303018[] = {q2_123634, Value(9.2)}; call(G.fit4_6753, undefined, t303018, uint32_t(2)); }); double c2_123636 = (1.3 + (num(({ const Value t303019[] = {get(q2_123634, NM(1077), SITE(204668))}; call(G.long3_6579, undefined, t303019, uint32_t(1)); })) / 2.0)); Value e_123637 = add(Value(1.3), ({ const Value t303020[] = {get(q2_123634, NM(1077), SITE(204669))}; call(G.long3_6579, undefined, t303020, uint32_t(1)); }));
return ({ const Value t303021[] = {q2_123634, W9_123635, made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.3), TX(5031), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23451, "back", 1, {}, 2)), Value(function(w23452, "live", 2, {q2_123634, W9_123635, Value(c2_123636), e_123637}, 2))})}; call(G.base10_6756, undefined, t303021, uint32_t(3)); });
}
// function 193759
Value w23538(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123815 = c[0]; 
return Value(equal(get(l_123815, NM(80), SITE(205157)), Value(id_123810)));
}
// home 194111
Value w23614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123977 = c[0]; 
Value s2_123978 = get(self, NM(103), SITE(205886)); Value now5_123979 = f5970(s2_123978); Value car3_123980 = get(now5_123979, NM(1146), SITE(205887)); Value q2_123981 = get(self, NM(4499), SITE(205888)); Value out10_123982 = listed({(truthy(({ const Value t304296 = q2_123981; !truthy(t304296) ? t304296 : Value(({ Value t304295 = get(q2_123981, NM(2136), SITE(205892)); equal(t304295, get(s2_123978, NM(2136), SITE(205893))); })); })) ? ({ const Value t304293 = self; ({ const Value t304294[] = {get(q2_123981, NM(221), SITE(205889)), get(q2_123981, NM(2254), SITE(205890)), listed({TX(3354)})}; invoke(t304293, NM(1090), SITE(205891), t304294, uint32_t(3)); }); }) : TX(2)), ({ const Value t304297 = self; invoke(t304297, NM(2323), SITE(205894), nullptr, uint32_t(0)); })});
Value fresh5_123983 = ({ const Value t304298 = get(now5_123979, NM(2398), SITE(205895)); !truthy(t304298) ? t304298 : Value(!truthy(get(get(now5_123979, NM(2398), SITE(205896)), NM(2177), SITE(205897)))); });
for (Walk t304299(get(now5_123979, NM(2399), SITE(205898))); t304299.next();) { Value g_123985 = t304299.now();
if ((equal(get(g_123985, NM(83), SITE(205899)), TX(1324)) && !truthy(fresh5_123983))) {
(void)({ const Value t304300 = out10_123982; ({ const Value t304301[] = {Value((less(lengthOf(get(g_123985, NM(39), SITE(205900)), SITE(205901)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18981), ({ const Value t304302 = self; ({ const Value t304303[] = {g_123985}; invoke(t304302, NM(4509), SITE(205902), t304303, uint32_t(1)); }); }), TX(18960), ({ const Value t304304[] = {get(g_123985, NM(107), SITE(205903))}; call(G.h3_6769, undefined, t304304, uint32_t(1)); }), TX(18982), ({ const Value t304305[] = {get(g_123985, NM(39), SITE(205904))}; call(G.h3_6769, undefined, t304305, uint32_t(1)); }), TX(18983), ({ const Value t304308 = ({ const Value t304306 = get(g_123985, NM(2183), SITE(205905)); ({ const Value t304307[] = {Value(function(w23615, "", 1, {self}, 2))}; invoke(t304306, NM(16), SITE(205906), t304307, uint32_t(1)); }); }); ({ const Value t304309[] = {TX(2)}; invoke(t304308, NM(17), SITE(205907), t304309, uint32_t(1)); }); }), TX(14832)})}; invoke(t304300, NM(540), SITE(205908), t304301, uint32_t(3)); }); });
}
}
if (truthy(get(now5_123979, NM(2398), SITE(205909)))) {
if (truthy(fresh5_123983)) { (void)({ const Value t304310 = out10_123982; ({ Arr* t304311 = array(4); t304311->push(Value(1.0)); t304311->push(Value(0.0)); t304311->push(({ const Value t304312 = get(self, NM(2251), SITE(205910)); ({ const Value t304313[] = {get(now5_123979, NM(2398), SITE(205911))}; invoke(t304312, NM(778), SITE(205912), t304313, uint32_t(1)); }); })); spread(t304311, ({ const Value t304316 = ({ const Value t304314 = get(now5_123979, NM(2399), SITE(205913)); ({ const Value t304315[] = {Value(function(w23616, "", 1, {}, 2))}; invoke(t304314, NM(70), SITE(205914), t304315, uint32_t(1)); }); }); ({ const Value t304317[] = {Value(function(w23617, "", 1, {now5_123979}, 2))}; invoke(t304316, NM(16), SITE(205915), t304317, uint32_t(1)); }); })); const Value t304311r = invoke(t304310, NM(540), SITE(205916), t304311->a, uint32_t(t304311->n)); keep(t304311); t304311r; }); });
 } else { (void)({ const Value t304318 = out10_123982; ({ const Value t304319[] = {({ const Value t304320 = get(self, NM(2251), SITE(205917)); ({ const Value t304321[] = {get(now5_123979, NM(2398), SITE(205918))}; invoke(t304320, NM(778), SITE(205919), t304321, uint32_t(1)); }); })}; invoke(t304318, NM(2), SITE(205920), t304319, uint32_t(1)); }); });
 }
}
if (truthy(get(now5_123979, NM(762), SITE(205921)))) {
(void)({ const Value t304322 = out10_123982; ({ const Value t304323[] = {({ const Value t304324 = get(self, NM(670), SITE(205922)); ({ const Value t304325[] = {get(now5_123979, NM(762), SITE(205923))}; invoke(t304324, NM(778), SITE(205924), t304325, uint32_t(1)); }); })}; invoke(t304322, NM(2), SITE(205925), t304323, uint32_t(1)); }); });
}
if (truthy(car3_123980)) {
(void)({ const Value t304326 = out10_123982; ({ const Value t304327[] = {glue({TX(18984), (truthy(get(car3_123980, NM(2182), SITE(205927))) ? TX(18985) : glue({TX(18986), get(car3_123980, NM(80), SITE(205926)), TX(18987)})), TX(18988), ({ const Value t304328[] = {(truthy(get(car3_123980, NM(2182), SITE(205930))) ? ({ const Value t304329[] = {get(car3_123980, NM(532), SITE(205928))}; call(G.carName_5773, undefined, t304329, uint32_t(1)); }) : ({ const Value t304330[] = {get(car3_123980, NM(532), SITE(205929))}; call(G.ours2_5776, undefined, t304330, uint32_t(1)); }))}; call(G.h3_6769, undefined, t304328, uint32_t(1)); }), TX(6835), ({ const Value t304331[] = {made(SHAPE(1201), {get(car3_123980, NM(532), SITE(205931)), ({ const Value t304332[] = {car3_123980}; call(G.coatOf2_5846, undefined, t304332, uint32_t(1)); })})}; call(G.pic3_6762, undefined, t304331, uint32_t(1)); }), TX(17620), ({ const Value t304333[] = {get(now5_123979, NM(754), SITE(205932))}; call(G.h3_6769, undefined, t304333, uint32_t(1)); }), (truthy(({ const Value t304339 = ({ const Value t304337 = get(car3_123980, NM(2182), SITE(205934)); truthy(t304337) ? t304337 : Value(looseEqual(get(car3_123980, NM(2201), SITE(205935)), null)); }); truthy(t304339) ? t304339 : Value(!truthy(({ const Value t304338[] = {get(car3_123980, NM(532), SITE(205936))}; call(G.roadable_5843, undefined, t304338, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t304334[] = {get(({ Value t304336 = G.FEEL3_5887; element(t304336, ({ const Value t304335[] = {car3_123980}; call(G.feelAt_5888, undefined, t304335, uint32_t(1)); })); }), NM(91), SITE(205933))}; call(G.h3_6769, undefined, t304334, uint32_t(1)); }), TX(2884)})), TX(66), ({ const Value t304340[] = {({ const Value t304341[] = {s2_123978, car3_123980}; call(G.asLeft_6019, undefined, t304341, uint32_t(2)); })}; call(G.bars6_6775, undefined, t304340, uint32_t(1)); }), TX(5149)})}; invoke(t304326, NM(2), SITE(205937), t304327, uint32_t(1)); }); });
} else {
(void)({ const Value t304342 = out10_123982; ({ const Value t304343[] = {({ const Value t304344 = self; ({ const Value t304345[] = {TX(305), Value(object())}; invoke(t304344, NM(4488), SITE(205938), t304345, uint32_t(2)); }); }), glue({TX(18989), (truthy(lengthOf(get(s2_123978, NM(1516), SITE(205939)), SITE(205940))) ? TX(18990) : TX(18991)), TX(18992)})}; invoke(t304342, NM(2), SITE(205941), t304343, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123978, NM(1516), SITE(205942)), SITE(205943)), Value(1.0), 1)) {
(void)({ const Value t304346 = out10_123982; ({ const Value t304347[] = {glue({TX(18993), ({ const Value t304352 = ({ const Value t304350 = ({ const Value t304348 = get(s2_123978, NM(1516), SITE(205944)); ({ const Value t304349[] = {Value(function(w23618, "", 1, {car3_123980}, 2))}; invoke(t304348, NM(70), SITE(205945), t304349, uint32_t(1)); }); }); ({ const Value t304351[] = {Value(function(w23619, "", 1, {}, 2))}; invoke(t304350, NM(16), SITE(205946), t304351, uint32_t(1)); }); }); ({ const Value t304353[] = {TX(2)}; invoke(t304352, NM(17), SITE(205947), t304353, uint32_t(1)); }); }), TX(2849)})}; invoke(t304346, NM(2), SITE(205948), t304347, uint32_t(1)); }); });
}
for (Walk t304354(get(now5_123979, NM(2399), SITE(205949))); t304354.next();) { Value g_123991 = t304354.now();
if (!equal(get(g_123991, NM(83), SITE(205950)), TX(1324))) {
(void)({ const Value t304355 = out10_123982; ({ const Value t304356[] = {({ const Value t304357 = self; ({ const Value t304358[] = {TX(4244), get(g_123991, NM(107), SITE(205951)), TX(2), TX(16306), Value(function(w23620, "", 0, {g_123991, self}, 2))}; invoke(t304357, NM(4510), SITE(205952), t304358, uint32_t(5)); }); })}; invoke(t304355, NM(2), SITE(205953), t304356, uint32_t(1)); }); });
}
}
for (Walk t304359(get(now5_123979, NM(2400), SITE(205954))); t304359.next();) { Value d_123993 = t304359.now();
{
Value x_123994 = get(d_123993, NM(2086), SITE(205955));
if (truthy(get(d_123993, NM(862), SITE(205956)))) {
continue;
}
Value rows6_123995 = (truthy(x_123994) ? listed({({ Obj* t304360 = object(2); copyInto(t304360, x_123994); t304360->put(NM(2184), glue({get(d_123993, NM(91), SITE(205957)), TX(2954), get(x_123994, NM(2184), SITE(205958))})); Value{t304360}; })}) : Value(array()));
(void)({ const Value t304361 = out10_123982; ({ const Value t304362[] = {glue({TX(18688), ({ const Value t304365 = ({ const Value t304363 = rows6_123995; ({ const Value t304364[] = {Value(function(w23622, "", 1, {self}, 2))}; invoke(t304363, NM(16), SITE(205959), t304364, uint32_t(1)); }); }); ({ const Value t304366[] = {TX(2)}; invoke(t304365, NM(17), SITE(205960), t304366, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123993, NM(147), SITE(205978)), SITE(205979))) ? ({ Value t304374 = (truthy(({ Value t304371 = get(self, NM(1991), SITE(205964)); element(t304371, get(d_123993, NM(91), SITE(205965))); })) ? ({ const Value t304369 = ({ const Value t304367 = get(d_123993, NM(147), SITE(205961)); ({ const Value t304368[] = {Value(function(w23623, "", 1, {self}, 2))}; invoke(t304367, NM(16), SITE(205962), t304368, uint32_t(1)); }); }); ({ const Value t304370[] = {TX(2)}; invoke(t304369, NM(17), SITE(205963), t304370, uint32_t(1)); }); }) : TX(2)); add(t304374, glue({TX(18973), get(d_123993, NM(91), SITE(205966)), TX(18994), (truthy(x_123994) ? (truthy(({ Value t304372 = get(self, NM(1991), SITE(205970)); element(t304372, get(d_123993, NM(91), SITE(205971))); })) ? TX(18995) : glue({lengthOf(get(d_123993, NM(147), SITE(205967)), SITE(205968)), TX(18996), get(d_123993, NM(91), SITE(205969))})) : glue({get(d_123993, NM(91), SITE(205972)), TX(2954), get(d_123993, NM(2307), SITE(205973))})), TX(18997), (truthy(({ Value t304373 = get(self, NM(1991), SITE(205974)); element(t304373, get(d_123993, NM(91), SITE(205975))); })) ? TX(5096) : TX(2974)), TX(18998)})); }) : (truthy(x_123994) ? TX(2) : glue({TX(18999), get(d_123993, NM(91), SITE(205976)), TX(2954), ({ const Value t304375[] = {get(d_123993, NM(2307), SITE(205977))}; call(G.h3_6769, undefined, t304375, uint32_t(1)); }), TX(2804)}))), TX(2849)})}; invoke(t304361, NM(2), SITE(205980), t304362, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now5_123979, NM(1296), SITE(205981)), SITE(205982)))) {
(void)({ const Value t304376 = out10_123982; ({ const Value t304377[] = {glue({TX(18688), ({ const Value t304380 = ({ const Value t304378 = get(now5_123979, NM(1296), SITE(205983)); ({ const Value t304379[] = {Value(function(w23624, "", 1, {self}, 2))}; invoke(t304378, NM(16), SITE(205984), t304379, uint32_t(1)); }); }); ({ const Value t304381[] = {TX(2)}; invoke(t304380, NM(17), SITE(205985), t304381, uint32_t(1)); }); }), TX(2849)})}; invoke(t304376, NM(2), SITE(205986), t304377, uint32_t(1)); }); });
}
for (Walk t304382(get(now5_123979, NM(2401), SITE(205987))); t304382.next();) { Value p_123999 = t304382.now();
(void)({ const Value t304383 = out10_123982; ({ const Value t304384[] = {glue({TX(19000), ({ const Value t304385[] = {get(p_123999, NM(1633), SITE(205988))}; call(G.h3_6769, undefined, t304385, uint32_t(1)); }), TX(18947), ({ const Value t304386[] = {get(p_123999, NM(39), SITE(205989))}; call(G.h3_6769, undefined, t304386, uint32_t(1)); }), TX(3039), get(p_123999, NM(219), SITE(205990)), TX(2938), get(p_123999, NM(1328), SITE(205991)), TX(16322), get(p_123999, NM(1091), SITE(205992)), TX(16766)})}; invoke(t304383, NM(2), SITE(205993), t304384, uint32_t(1)); }); });
}
if (truthy(get(now5_123979, NM(2053), SITE(205994)))) {
(void)({ const Value t304387 = out10_123982; ({ const Value t304388[] = {glue({TX(18693), ({ const Value t304389[] = {get(now5_123979, NM(2053), SITE(205995))}; call(G.h3_6769, undefined, t304389, uint32_t(1)); }), TX(2804)})}; invoke(t304387, NM(2), SITE(205996), t304388, uint32_t(1)); }); });
}
Value tiles3_123984 = glue({TX(19001), ({ const Value t304392 = ({ const Value t304390 = get(now5_123979, NM(2403), SITE(205997)); ({ const Value t304391[] = {Value(function(w23625, "", 1, {}, 2))}; invoke(t304390, NM(16), SITE(205998), t304391, uint32_t(1)); }); }); ({ const Value t304393[] = {TX(2)}; invoke(t304392, NM(17), SITE(205999), t304393, uint32_t(1)); }); }), TX(2849)});
(void)({ const Value t304394 = out10_123982; ({ const Value t304395[] = {tiles3_123984}; invoke(t304394, NM(2), SITE(206000), t304395, uint32_t(1)); }); });
if (truthy(get(now5_123979, NM(2131), SITE(206001)))) {
(void)({ const Value t304396 = out10_123982; ({ const Value t304397[] = {({ const Value t304398 = get(self, NM(2251), SITE(206002)); ({ const Value t304399[] = {get(now5_123979, NM(2131), SITE(206003))}; invoke(t304398, NM(2131), SITE(206004), t304399, uint32_t(1)); }); })}; invoke(t304396, NM(2), SITE(206005), t304397, uint32_t(1)); }); });
}
if (truthy(({ const bool t304401 = !truthy(({ const Value t304400[] = {s2_123978, TX(3167)}; call(G.hint_8366, undefined, t304400, uint32_t(2)); })); !t304401 ? Value(t304401) : lengthOf(get(s2_123978, NM(2293), SITE(206006)), SITE(206007)); }))) {
(void)({ const Value t304402 = out10_123982; ({ const Value t304403[] = {glue({TX(18693), ({ const Value t304404[] = {get(({ const Value t304405 = get(s2_123978, NM(2293), SITE(206008)); ({ const Value t304406[] = {Value((-1.0))}; invoke(t304405, NM(81), SITE(206009), t304406, uint32_t(1)); }); }), NM(174), SITE(206010))}; call(G.h3_6769, undefined, t304404, uint32_t(1)); }), TX(2804)})}; invoke(t304402, NM(2), SITE(206011), t304403, uint32_t(1)); }); });
}
return made(SHAPE(3233), {glue({TX(19002), get(s2_123978, NM(2136), SITE(206012)), TX(2938), Value(G.WEEKS_5750)}), glue({TX(3912), get(s2_123978, NM(652), SITE(206013))}), ({ const Value t304407 = out10_123982; ({ const Value t304408[] = {TX(2)}; invoke(t304407, NM(17), SITE(206014), t304408, uint32_t(1)); }); }), ({ Value t304420 = add(tiles3_123984, ({ const Value t304409 = self; ({ const Value t304410[] = {get(now5_123979, NM(2191), SITE(206015)), get(get(now5_123979, NM(2191), SITE(206016)), NM(589), SITE(206017))}; invoke(t304409, NM(2191), SITE(206018), t304410, uint32_t(2)); }); })); add(t304420, (truthy(get(now5_123979, NM(2402), SITE(206031))) ? glue({TX(19003), Value((num(({ const Value t304411 = get(self, NM(100), SITE(206019)); ({ const Value t304412[] = {get(now5_123979, NM(2402), SITE(206020))}; invoke(t304411, NM(2), SITE(206021), t304412, uint32_t(1)); }); })) - 1.0)), TX(5098), ({ const Value t304413[] = {get(get(now5_123979, NM(2402), SITE(206022)), NM(2184), SITE(206023))}; call(G.h3_6769, undefined, t304413, uint32_t(1)); }), (truthy(get(get(now5_123979, NM(2402), SITE(206029)), NM(589), SITE(206030))) ? glue({TX(2964), ({ const Value t304418 = ({ const Value t304416 = ({ const Value t304414 = get(get(now5_123979, NM(2402), SITE(206024)), NM(589), SITE(206025)); ({ const Value t304415[] = {TX(2066)}; invoke(t304414, NM(20), SITE(206026), t304415, uint32_t(1)); }); }); ({ const Value t304417[] = {Value(function(w23626, "", 1, {}, 2))}; invoke(t304416, NM(16), SITE(206027), t304417, uint32_t(1)); }); }); ({ const Value t304419[] = {TX(2)}; invoke(t304418, NM(17), SITE(206028), t304419, uint32_t(1)); }); }), TX(2965)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// known 194201
Value w23658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(206263)), NM(2104), SITE(206264)), NM(293), SITE(206265)), Value(0.0), 1));
}
// pedals 195221
Value w23799(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6862 = ({ const Value t305682 = global(NM(218), SITE(207238)); invoke(t305682, NM(219), SITE(207239), nullptr, uint32_t(0)); }));
Value G23_124327 = G.onGrid2_6864;
if (truthy(get(G23_124327, NM(1576), SITE(207240)))) {
return ({ const Value t305683 = G.host4_6791; ({ const Value t305684[] = {TX(5054), made(SHAPE(1217), {(truthy(get(G23_124327, NM(710), SITE(207242))) ? get(G.S43_6810, NM(2027), SITE(207241)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t305683, NM(2539), SITE(207243), t305684, uint32_t(2)); }); });
}
(void)({ const Value t305685 = G.host4_6791; ({ const Value t305686[] = {TX(5054), made(SHAPE(1217), {(truthy(G.reined_6863) ? Value(0.0) : (truthy(({ Value t305688; t305688 = ({ const Value t305689 = G.aided_6861; if (t305689.none()) goto L305687; get(t305689, NM(460), SITE(207246)); }); L305687: t305688; })) ? get(G.aided_6861, NM(2027), SITE(207244)) : get(G.S43_6810, NM(2027), SITE(207245)))), Value(({ Value t305694 = get(G.S43_6810, NM(392), SITE(207247)); Value t305695 = ({ const Value t305693 = ({ Value t305691; t305691 = ({ const Value t305692 = G.aided_6861; if (t305692.none()) goto L305690; get(t305692, NM(392), SITE(207248)); }); L305690: t305691; }); truthy(t305693) ? t305693 : Value(0.0); }); Jmax(Jmax(num(t305694), num(t305695)), num(G.reined_6863)); })), Value(({ Value t305700 = get(G.S43_6810, NM(2152), SITE(207249)); Jmax(num(t305700), num(({ const Value t305699 = ({ Value t305697; t305697 = ({ const Value t305698 = G.aided_6861; if (t305698.none()) goto L305696; get(t305698, NM(2152), SITE(207250)); }); L305696: t305697; }); truthy(t305699) ? t305699 : Value(0.0); }))); }))})}; invoke(t305685, NM(2539), SITE(207251), t305686, uint32_t(2)); }); });
return undefined;
}
// over24 195265
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124338 = ({ const Value t305782 = listed({({ const Value t305780[] = {TX(5107)}; call(G.__6783, undefined, t305780, uint32_t(1)); }), ({ const Value t305781[] = {TX(5108)}; call(G.__6783, undefined, t305781, uint32_t(1)); })}); ({ const Value t305783[] = {Value(function(w23806, "", 1, {}, 2))}; invoke(t305782, NM(16), SITE(207325), t305783, uint32_t(1)); }); }); double foot8_124339 = ({ Value t305785 = global(NM(10), SITE(207326)); (num(t305785) - ({ Value t305784 = get(element(q2_124338, 0.0), NM(2096), SITE(207327)); Jmax(num(t305784), num(get(element(q2_124338, 1.0), NM(2096), SITE(207328)))); })); }); double top3_124340 = ({ Value t305787 = global(NM(10), SITE(207329)); (num(t305787) - ({ Value t305786 = get(element(q2_124338, 0.0), NM(13), SITE(207330)); Jmax(num(t305786), num(get(element(q2_124338, 1.0), NM(13), SITE(207331)))); })); });
return (truthy(({ const Value t305789 = ({ const Value t305788 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); !truthy(t305788) ? t305788 : Value((foot8_124339 > 90.0)); }); !truthy(t305789) ? t305789 : Value(((top3_124340 - foot8_124339) > 30.0)); })) ? made(SHAPE(1506), {Value(foot8_124339), Value(top3_124340)}) : null);
}
// function 195412
Value w23821(const Call& c) { Globals& G = *now_; (void)c;     Value e_124370 = c[0]; 
if (truthy(({ const Value t305871 = ({ const Value t305867 = G.maybe_6885; !truthy(t305867) ? t305867 : Value(({ Value t305866 = get(e_124370, NM(2575), SITE(207409)); equal(t305866, get(get(G.maybe_6885, NM(472), SITE(207410)), NM(2575), SITE(207411))); })); }); !truthy(t305871) ? t305871 : Value((({ double t305870 = ({ Value t305868 = get(e_124370, NM(2570), SITE(207412)); (num(t305868) - num(get(get(G.maybe_6885, NM(472), SITE(207413)), NM(2570), SITE(207414)))); }); Jhypot(t305870, ({ Value t305869 = get(e_124370, NM(2571), SITE(207415)); (num(t305869) - num(get(get(G.maybe_6885, NM(472), SITE(207416)), NM(2571), SITE(207417)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t305872 = e_124370; set(G.maybe_6885, NM(472), t305872, SITE(207418)); t305872; });
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// byHand 195681
Value w23859(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207626)), NM(4523), SITE(207627))));
}
// rolling 196656
Value w24100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307382 = ({ const Value t307381 = get(G.S43_6810, NM(2558), SITE(208797)); !truthy(t307381) ? t307381 : Value((equal(get(G.S43_6810, NM(545), SITE(208798)), TX(3063)) || equal(get(G.S43_6810, NM(545), SITE(208799)), TX(52)))); }); !truthy(t307382) ? t307382 : Value((std::fabs(num(get(get(G.host4_6791, NM(219), SITE(208800)), NM(1992), SITE(208801)))) > 3.0)); });
}
// function 196753
Value w24113(const Call& c) { Globals& G = *now_; (void)c;     Value e_124717 = c[0]; 
{
Value q2_124723 = ({ Value t307491; t307491 = ({ const Value t307494 = ({ const Value t307492 = get(e_124717, NM(3895), SITE(208892)); ({ const Value t307493[] = {TX(19732)}; invoke(t307492, NM(2615), SITE(208893), t307493, uint32_t(1)); }); }); if (t307494.none()) goto L307490; get(t307494, NM(105), SITE(208894)); }); L307490: t307491; });
if (equal(({ Value t307496; t307496 = ({ const Value t307497 = q2_124723; if (t307497.none()) goto L307495; get(t307497, NM(124), SITE(208895)); }); L307495: t307496; }), TX(3027))) {
return call(G.toStart_7149, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t307514 = ({ const bool t307510 = (equal(({ Value t307499; t307499 = ({ const Value t307500 = q2_124723; if (t307500.none()) goto L307498; get(t307500, NM(124), SITE(208896)); }); L307498: t307499; }), TX(12310)) || equal(({ Value t307502; t307502 = ({ const Value t307503 = q2_124723; if (t307503.none()) goto L307501; get(t307503, NM(124), SITE(208897)); }); L307501: t307502; }), TX(278))); t307510 ? Value(t307510) : ({ const bool t307509 = equal(({ Value t307505; t307505 = ({ const Value t307506 = q2_124723; if (t307506.none()) goto L307504; get(t307506, NM(124), SITE(208898)); }); L307504: t307505; }), TX(3077)); !t307509 ? Value(t307509) : ({ const Value t307507 = G.evening2_7047; ({ const Value t307508[] = {get(q2_124723, NM(296), SITE(208899))}; invoke(t307507, NM(4431), SITE(208900), t307508, uint32_t(1)); }); }); }); }); truthy(t307514) ? t307514 : Value(equal(({ Value t307512; t307512 = ({ const Value t307513 = q2_124723; if (t307513.none()) goto L307511; get(t307513, NM(124), SITE(208901)); }); L307511: t307512; }), TX(19021))); }))) {
{
if (equal(get(q2_124723, NM(124), SITE(208902)), TX(19021))) {
(void)({ const Value t307515 = G.evening2_7047; ({ const Value t307516[] = {get(q2_124723, NM(296), SITE(208903))}; invoke(t307515, NM(4431), SITE(208904), t307516, uint32_t(1)); }); });
}
if (equal(get(q2_124723, NM(124), SITE(208905)), TX(12310))) {
(void)({ const Value t307517 = G.evening2_7047; ({ const Value t307518[] = {get(q2_124723, NM(296), SITE(208906))}; invoke(t307517, NM(4301), SITE(208907), t307518, uint32_t(1)); }); });
}
if (equal(get(q2_124723, NM(124), SITE(208908)), TX(278))) {
(void)({ Value t307520 = G.evening2_7047; ({ const double t307519 = num(get(q2_124723, NM(296), SITE(208909))); set(t307520, NM(255), Value(t307519), SITE(208910)); t307519; }); });
}
(void)(G.openK_7041 = TX(2));
(void)f6869(TX(3027), Value(true));
return f6873();
}
}
if (truthy(({ const bool t307524 = equal(({ Value t307522; t307522 = ({ const Value t307523 = q2_124723; if (t307523.none()) goto L307521; get(t307523, NM(124), SITE(208911)); }); L307521: t307522; }), TX(13892)); !t307524 ? Value(t307524) : get(G.evening2_7047, NM(1128), SITE(208912)); }))) {
return ({ const Value t307525[] = {glue({get(G.evening2_7047, NM(424), SITE(208913)), TX(19733)}), TX(2), Value(2500.0)}; call(G.say4_8514, undefined, t307525, uint32_t(3)); });
}
if (truthy(({ const bool t307529 = equal(({ Value t307527; t307527 = ({ const Value t307528 = q2_124723; if (t307528.none()) goto L307526; get(t307528, NM(124), SITE(208914)); }); L307526: t307527; }), TX(19734)); !t307529 ? Value(t307529) : get(G.evening2_7047, NM(736), SITE(208915)); }))) {
{
(void)({ Value t307531 = G.evening2_7047; ({ const double t307530 = num(get(q2_124723, NM(296), SITE(208916))); set(t307531, NM(2181), Value(t307530), SITE(208917)); t307530; }); });
(void)(G.openK_7041 = TX(2));
return f6869(TX(3027), Value(true));
}
}
if ((equal(({ Value t307533; t307533 = ({ const Value t307534 = q2_124723; if (t307534.none()) goto L307532; get(t307534, NM(124), SITE(208918)); }); L307532: t307533; }), TX(13892)) || equal(({ Value t307536; t307536 = ({ const Value t307537 = q2_124723; if (t307537.none()) goto L307535; get(t307537, NM(124), SITE(208919)); }); L307535: t307536; }), TX(14319)))) {
{
if (equal(get(q2_124723, NM(124), SITE(208920)), TX(13892))) {
(void)({ Value t307539 = G.pick6_7139; ({ const Value t307538 = get(q2_124723, NM(296), SITE(208921)); set(t307539, NM(603), t307538, SITE(208922)); t307538; }); });
} else {
(void)({ Value t307541 = get(G.pick6_7139, NM(1831), SITE(208924)); Value t307542 = get(G.pick6_7139, NM(104), SITE(208925)); ({ const Value t307540 = get(q2_124723, NM(296), SITE(208923)); put(t307541, t307542, t307540); t307540; }); });
}
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (truthy(({ Value t307544; t307544 = ({ const Value t307546 = ({ const Value t307545 = q2_124723; if (t307545.none()) goto L307543; get(t307545, NM(124), SITE(208926)); }); ({ const Value t307547[] = {TX(19735)}; invoke(t307546, NM(201), SITE(208927), t307547, uint32_t(1)); }); }); L307543: t307544; }))) {
{
(void)({ Value t307551 = G.pick6_7139; Value t307552 = ({ const Value t307548 = get(q2_124723, NM(124), SITE(208929)); ({ const Value t307549[] = {Value(5.0)}; invoke(t307548, NM(74), SITE(208930), t307549, uint32_t(1)); }); }); ({ const double t307550 = num(get(q2_124723, NM(296), SITE(208928))); put(t307551, t307552, Value(t307550)); t307550; }); });
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (equal(({ Value t307554; t307554 = ({ const Value t307555 = q2_124723; if (t307555.none()) goto L307553; get(t307555, NM(124), SITE(208931)); }); L307553: t307554; }), TX(3927))) {
{
if (({ double t307556 = num(get(G.tour_7129, NM(1850), SITE(208932))); !(t307556 == num(get(q2_124723, NM(296), SITE(208933)))); })) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
return f6869(G.sheet9_7036, Value(true));
}
}
}
if (truthy(({ const Value t307559 = G.openK_7041; !truthy(t307559) ? t307559 : Value(!truthy(({ const Value t307557 = get(e_124717, NM(3895), SITE(208934)); ({ const Value t307558[] = {TX(19736)}; invoke(t307557, NM(2615), SITE(208935), t307558, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_7041 = TX(2));
return f6869(G.sheet9_7036, Value(true));
}
}
Value b_124718 = ({ const Value t307560 = get(e_124717, NM(3895), SITE(208936)); ({ const Value t307561[] = {TX(19732)}; invoke(t307560, NM(2615), SITE(208937), t307561, uint32_t(1)); }); });
if (!truthy(b_124718)) {
return undefined;
}
const Value t307562 = get(b_124718, NM(105), SITE(208938)); needObject(t307562); Value p_124719 = get(t307562, NM(124), SITE(208939)); Value v_124720 = get(t307562, NM(296), SITE(208940)); const Value t307565 = listOf(({ const Value t307563 = p_124719; ({ const Value t307564[] = {TX(2884)}; invoke(t307563, NM(20), SITE(208941), t307564, uint32_t(1)); }); })); Value g_124721 = element(t307565, 0.0); Value k_124722 = element(t307565, 1.0);
if (equal(p_124719, TX(265))) {
{
(void)(G.openK_7041 = v_124720);
(void)(G.openG_7042 = ({ const Value t307566[] = {v_124720, get(element(G.OPT_7043, v_124720), NM(220), SITE(208942))}; call(G.groupOf_7066, undefined, t307566, uint32_t(2)); }));
return f6869(G.sheet9_7036, Value(true));
}
}
if (equal(p_124719, TX(2399))) {
{
(void)(G.openG_7042 = (equal(G.openG_7042, v_124720) ? TX(2) : v_124720));
return f6869(G.sheet9_7036, Value(true));
}
}
if (equal(p_124719, TX(18658))) {
{
(void)({ const Value t307567 = G.more7_7044; ({ const Value t307568[] = {v_124720}; invoke(t307567, NM(307), SITE(208943), t307568, uint32_t(1)); }); });
return f6869(G.sheet9_7036, Value(true));
}
}
if (!equal(p_124719, TX(79))) {
(void)(G.openK_7041 = TX(2));
}
if (equal(p_124719, TX(5328))) {
return call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
}
if (equal(p_124719, TX(19306))) {
return call(G.straight4_7034, undefined, nullptr, uint32_t(0));
}
if (equal(p_124719, TX(19737))) {
{
(void)(G.asking_7075 = (equal(G.asking_7075, v_124720) ? null : v_124720));
(void)({ const Value t307569 = null; set(G.pad2_7200, NM(859), t307569, SITE(208944)); t307569; });
if (truthy(G.asking_7075)) {
(void)({ const Value t307570 = G.pad2_7200; ({ const Value t307571[] = {Value(function(w24114, "", 1, {}, 2)), Value(equal(G.asking_7075, TX(5256)))}; invoke(t307570, NM(2112), SITE(208945), t307571, uint32_t(2)); }); });
}
}
}
if (equal(p_124719, TX(19738))) {
{
(void)({ Value t307575 = G.rum_7199; ({ const Value t307574 = ({ const Value t307573 = ({ Value t307572 = G.POWER3_5645; element(t307572, get(get(G.S43_6810, NM(2577), SITE(208946)), NM(3626), SITE(208947))); }); truthy(t307573) ? t307573 : Value(1.0); }); set(t307575, NM(449), t307574, SITE(208948)); t307574; }); });
(void)({ const Value t307576 = G.rum_7199; invoke(t307576, NM(72), SITE(208949), nullptr, uint32_t(0)); });
(void)({ const bool t307577 = true; set(G.rum_7199, NM(2332), Value(t307577), SITE(208950)); t307577; });
}
}
if (equal(p_124719, TX(19739))) {
{
Value c2_124729 = ({ const Value t307578 = G.store4_5170; ({ const Value t307579[] = {TX(31), Value(object())}; invoke(t307578, NM(75), SITE(208951), t307579, uint32_t(2)); }); });
(void)eraseName(c2_124729, NM(16));
(void)({ const Value t307580 = G.store4_5170; ({ const Value t307581[] = {TX(31), c2_124729}; invoke(t307580, NM(76), SITE(208952), t307581, uint32_t(2)); }); });
(void)f6903();
}
}
if (equal(p_124719, TX(2688))) {
(void)(G.chosen_7076 = (equal(G.chosen_7076, v_124720) ? null : v_124720));
}
if (equal(p_124719, TX(19740))) {
{
Value m3_124730 = ({ const Value t307582 = global(NM(50), SITE(208953)); ({ const Value t307583[] = {({ const Value t307586 = ({ const Value t307584 = global(NM(50), SITE(208954)); ({ const Value t307585[] = {get(G.pad2_7200, NM(16), SITE(208955))}; invoke(t307584, NM(71), SITE(208956), t307585, uint32_t(1)); }); }); ({ const Value t307587[] = {Value(function(w24117, "", 1, {}, 2))}; invoke(t307586, NM(16), SITE(208957), t307587, uint32_t(1)); }); })}; invoke(t307582, NM(1388), SITE(208958), t307583, uint32_t(1)); }); });
if (truthy(v_124720)) {
(void)({ const Value t307591 = ({ const Value t307590 = ({ Arr* t307588 = array(2); spread(t307588, ({ const Value t307589[] = {element(m3_124730, v_124720)}; call(G.codes_5630, undefined, t307589, uint32_t(1)); })); t307588->push(G.chosen_7076); Value{t307588}; }); invoke(t307590, NM(17), SITE(208959), nullptr, uint32_t(0)); }); put(m3_124730, v_124720, t307591); t307591; });
}
(void)({ const Value t307592[] = {made(SHAPE(3297), {m3_124730})}; call(G.padPut_7102, undefined, t307592, uint32_t(1)); });
}
}
if (equal(g_124721, TX(31))) {
{
if ((equal(k_124722, TX(19741)) || equal(k_124722, TX(19742)))) {
(void)({ const Value t307593[] = {({ Obj* t307594 = object(2); { const Name k_ = nameOf(k_124722); t307594->put(k_, Value(num(v_124720))); } t307594->put(NM(16), Value(object())); Value{t307594}; })}; call(G.padPut_7102, undefined, t307593, uint32_t(1)); });
} else {
(void)({ const Value t307595[] = {({ Obj* t307596 = object(1); { const Name k_ = nameOf(k_124722); t307596->put(k_, (equal(k_124722, TX(2866)) ? v_124720 : Value(num(v_124720)))); } Value{t307596}; })}; call(G.padPut_7102, undefined, t307595, uint32_t(1)); });
}
}
}
if (equal(p_124719, TX(3250))) {
return ({ const Value t307600 = f6869(v_124720, Value(true)); truthy(t307600) ? t307600 : Value(({ const double t307599 = 0.0; set(({ const Value t307597 = G.shEl_7038; ({ const Value t307598[] = {TX(5135)}; invoke(t307597, NM(2586), SITE(208960), t307598, uint32_t(1)); }); }), NM(2587), Value(t307599), SITE(208961)); t307599; })); });
}
if (equal(p_124719, TX(19743))) {
{
if (truthy(({ const Value t307601 = G.shown2_7040; ({ const Value t307602[] = {v_124720}; invoke(t307601, NM(84), SITE(208962), t307602, uint32_t(1)); }); }))) { (void)({ const Value t307603 = G.shown2_7040; ({ const Value t307604[] = {v_124720}; invoke(t307603, NM(115), SITE(208963), t307604, uint32_t(1)); }); });
 } else { (void)({ const Value t307605 = G.shown2_7040; ({ const Value t307606[] = {v_124720}; invoke(t307605, NM(307), SITE(208964), t307606, uint32_t(1)); }); });
 }
Value n3_124734 = ({ const Value t307607 = G.shEl_7038; ({ const Value t307608[] = {glue({TX(19744), v_124720, TX(14283)})}; invoke(t307607, NM(2586), SITE(208965), t307608, uint32_t(1)); }); });
(void)({ const bool t307611 = !truthy(({ const Value t307609 = G.shown2_7040; ({ const Value t307610[] = {v_124720}; invoke(t307609, NM(84), SITE(208966), t307610, uint32_t(1)); }); })); set(n3_124734, NM(1167), Value(t307611), SITE(208967)); t307611; });
(void)({ const Value t307612 = b_124718; ({ const Value t307613[] = {TX(19745), ({ const Value t307614 = G.shown2_7040; ({ const Value t307615[] = {v_124720}; invoke(t307614, NM(84), SITE(208968), t307615, uint32_t(1)); }); })}; invoke(t307612, NM(106), SITE(208969), t307613, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_124721, TX(635))) {
{
(void)({ Value t307617 = get(G.S43_6810, NM(2515), SITE(208970)); ({ const double t307616 = num(v_124720); put(t307617, k_124722, Value(t307616)); t307616; }); });
(void)({ const Value t307618 = G.store4_5170; ({ const Value t307619[] = {TX(635), get(G.S43_6810, NM(2515), SITE(208971))}; invoke(t307618, NM(76), SITE(208972), t307619, uint32_t(2)); }); });
(void)({ const Value t307620 = G.pa_6792; ({ const Value t307621[] = {get(G.S43_6810, NM(2515), SITE(208973))}; invoke(t307620, NM(2585), SITE(208974), t307621, uint32_t(1)); }); });
(void)f6831();
if (!equal(k_124722, TX(4898))) {
(void)({ const Value t307622[] = {Value(function(w24119, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(208975)), undefined, t307622, uint32_t(2)); });
}
}
}
if ((equal(p_124719, TX(19746)) && !truthy(({ const Value t307623 = get(b_124718, NM(18), SITE(208976)); ({ const Value t307624[] = {TX(2613)}; invoke(t307623, NM(2097), SITE(208977), t307624, uint32_t(1)); }); })))) {
{
(void)f6829();
(void)({ const Value t307625 = G.drivers_5173; ({ const Value t307626[] = {Value(num(v_124720))}; invoke(t307625, NM(855), SITE(208978), t307626, uint32_t(1)); }); });
return ({ const Value t307627 = global(NM(2815), SITE(208979)); invoke(t307627, NM(4515), SITE(208980), nullptr, uint32_t(0)); });
}
}
if (equal(p_124719, TX(19747))) {
{
(void)f6829();
(void)({ const Value t307628 = G.drivers_5173; ({ const Value t307629[] = {TX(2)}; invoke(t307628, NM(307), SITE(208981), t307629, uint32_t(1)); }); });
return ({ const Value t307630 = global(NM(2815), SITE(208982)); invoke(t307630, NM(4515), SITE(208983), nullptr, uint32_t(0)); });
}
}
if (equal(p_124719, TX(19748))) {
{
if (!truthy(G.sureD_7113)) {
(void)(G.sureD_7113 = ({ const Value t307631[] = {Value(function(w24120, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208984)), undefined, t307631, uint32_t(2)); }));
} else {
{
(void)({ const Value t307632[] = {G.sureD_7113}; call(global(NM(1335), SITE(208985)), undefined, t307632, uint32_t(1)); });
(void)(G.sureD_7113 = Value(0.0));
(void)({ Value t307634 = G.S43_6810; ({ const Value t307633 = ({ 0.0; undefined; }); set(t307634, NM(2542), t307633, SITE(208986)); t307633; }); });
(void)({ const Value t307635 = G.drivers_5173; ({ const Value t307636[] = {get(get(G.drivers_5173, NM(219), SITE(208987)), NM(80), SITE(208988))}; invoke(t307635, NM(2593), SITE(208989), t307636, uint32_t(1)); }); });
return ({ const Value t307637 = global(NM(2815), SITE(208990)); invoke(t307637, NM(4515), SITE(208991), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_124719, TX(2616))) {
{
(void)({ const Value t307638[] = {glue({TX(19749), get(get(G.drivers_5173, NM(219), SITE(208993)), NM(91), SITE(208994)), TX(14563)}), ({ const Value t307639 = G.drivers_5173; invoke(t307639, NM(3688), SITE(208995), nullptr, uint32_t(0)); })}; call(global(NM(4535), SITE(208992)), undefined, t307638, uint32_t(2)); });
}
}
if (equal(p_124719, TX(19750))) {
{
(void)({ const Value t307640[] = {Value(function(w24121, "", 1, {b_124718}, 2))}; call(global(NM(4536), SITE(208996)), undefined, t307640, uint32_t(1)); });
return undefined;
}
}
if (equal(p_124719, TX(19508))) {
{
(void)({ Value t307642 = G.S43_6810; ({ const double t307641 = num(v_124720); set(t307642, NM(2557), Value(t307641), SITE(208997)); t307641; }); });
(void)({ const Value t307643 = G.store4_5170; ({ const Value t307644[] = {TX(19508), get(G.S43_6810, NM(2557), SITE(208998))}; invoke(t307643, NM(76), SITE(208999), t307644, uint32_t(2)); }); });
if (!truthy(get(G.S43_6810, NM(2557), SITE(209000)))) {
(void)f6835(Value(true));
}
(void)f6831();
}
}
if (equal(p_124719, TX(3249))) {
(void)f6865(Value(num(v_124720)), undefined);
}
if (equal(g_124721, TX(19751))) {
(void)f6864(k_124722, Value(num(v_124720)));
}
if (truthy(({ const Value t307650 = ({ const Value t307649 = ({ const Value t307648 = ({ const Value t307647 = get(G.S43_6810, NM(654), SITE(209001)); !truthy(t307647) ? t307647 : ({ const Value t307645 = listed({TX(2639), TX(3077), TX(19311), TX(3655), TX(5102), TX(19752)}); ({ const Value t307646[] = {p_124719}; invoke(t307645, NM(443), SITE(209002), t307646, uint32_t(1)); }); }); }); !truthy(t307648) ? t307648 : Value(!equal(v_124720, TX(4931))); }); !truthy(t307649) ? t307649 : Value(!equal(v_124720, TX(19296))); }); !truthy(t307650) ? t307650 : Value(!equal(v_124720, TX(19406))); }))) {
return undefined;
}
if ((equal(p_124719, TX(5044)) && !truthy(get(G.S43_6810, NM(654), SITE(209003))))) {
(void)f6818(v_124720, undefined);
}
if (equal(p_124719, TX(2639))) {
{
(void)({ Value t307654 = G.S43_6810; ({ const double t307653 = ({ Value t307652 = G.S43_6810; ({ const double t307651 = num(v_124720); set(t307652, NM(1458), Value(t307651), SITE(209004)); t307651; }); }); set(t307654, NM(57), Value(t307653), SITE(209005)); t307653; }); });
(void)({ const Value t307655 = G.store4_5170; ({ const Value t307656[] = {TX(2639), get(G.S43_6810, NM(57), SITE(209006))}; invoke(t307655, NM(76), SITE(209007), t307656, uint32_t(2)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(209008)), TX(609))) {
(void)({ const Value t307657 = G.garage2_7135; ({ const Value t307658[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307657, NM(137), SITE(209009), t307658, uint32_t(1)); }); });
}
}
}
if (equal(p_124719, TX(3077))) {
{
(void)({ const Value t307659 = v_124720; set(G.S43_6810, NM(1914), t307659, SITE(209010)); t307659; });
(void)({ const Value t307660 = G.store4_5170; ({ const Value t307661[] = {TX(3077), v_124720}; invoke(t307660, NM(76), SITE(209011), t307661, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124719, TX(19311))) {
{
(void)({ Value t307663 = G.S43_6810; ({ const double t307662 = num(v_124720); set(t307663, NM(2564), Value(t307662), SITE(209012)); t307662; }); });
(void)({ const Value t307664 = G.store4_5170; ({ const Value t307665[] = {TX(19311), Value(num(v_124720))}; invoke(t307664, NM(76), SITE(209013), t307665, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124719, TX(3655))) {
{
(void)({ Value t307667 = G.S43_6810; ({ const double t307666 = num(v_124720); set(t307667, NM(1895), Value(t307666), SITE(209014)); t307666; }); });
(void)({ const Value t307668 = G.store4_5170; ({ const Value t307669[] = {TX(3655), Value(num(v_124720))}; invoke(t307668, NM(76), SITE(209015), t307669, uint32_t(2)); }); });
(void)f6831();
(void)({ Value t307671 = G.strip5_6802; ({ const Value t307670 = get(G.S43_6810, NM(1895), SITE(209016)); set(t307671, NM(1895), t307670, SITE(209017)); t307670; }); });
}
}
if (equal(p_124719, TX(1452))) {
{
(void)({ Value t307673 = G.S43_6810; ({ const double t307672 = num(v_124720); set(t307673, NM(972), Value(t307672), SITE(209018)); t307672; }); });
(void)({ const Value t307674 = G.store4_5170; ({ const Value t307675[] = {TX(1452), get(G.S43_6810, NM(972), SITE(209019))}; invoke(t307674, NM(76), SITE(209020), t307675, uint32_t(2)); }); });
(void)f6831();
}
}
if (equal(g_124721, TX(14683))) {
{
(void)({ const Value t307676 = G.tour_7129; ({ const Value t307677[] = {k_124722, Value(num(v_124720))}; invoke(t307676, NM(691), SITE(209021), t307677, uint32_t(2)); }); });
(void)({ const Value t307678 = G.tour_7129; invoke(t307678, NM(137), SITE(209022), nullptr, uint32_t(0)); });
if (equal(k_124722, TX(1971))) {
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124722, TX(14686)) && ({ double t307679 = num(v_124720); (t307679 == G.MINE_2364); }))) {
return ({ f6869(TX(1721), Value(true)); (f6873()); });
}
}
}
if ((equal(p_124719, TX(19346)) && !truthy(get(G.S43_6810, NM(654), SITE(209023))))) {
{
Value n3_124736 = ({ const Value t307680 = G.tour_7129; ({ const Value t307681[] = {v_124720}; invoke(t307680, NM(4537), SITE(209024), t307681, uint32_t(1)); }); });
if (truthy(n3_124736)) {
{
(void)({ const Value t307682 = G.tour_7129; invoke(t307682, NM(137), SITE(209025), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6810, NM(1230), SITE(209026)), TX(3063))) {
{
(void)({ const Value t307683 = G.host4_6791; ({ const Value t307684[] = {TX(5102)}; invoke(t307683, NM(2539), SITE(209027), t307684, uint32_t(1)); }); });
(void)({ const Value t307685[] = {add(n3_124736, TX(19753)), TX(2), Value(4000.0)}; call(G.say4_8514, undefined, t307685, uint32_t(3)); });
}
}
(void)f6869(G.sheet9_7036, undefined);
if (!equal(get(G.S43_6810, NM(545), SITE(209028)), TX(3063))) {
(void)f6877(TX(3063), undefined);
}
return undefined;
}
}
}
}
if (equal(p_124719, TX(19754))) {
{
(void)({ const Value t307686 = G.tour_7129; invoke(t307686, NM(1398), SITE(209029), nullptr, uint32_t(0)); });
(void)({ const Value t307687 = G.tour_7129; invoke(t307687, NM(137), SITE(209030), nullptr, uint32_t(0)); });
}
}
if (equal(g_124721, TX(3011))) {
(void)({ const Value t307688[] = {v_124720}; call(G.toTab_7124, undefined, t307688, uint32_t(1)); });
}
if (equal(p_124719, TX(5051))) {
{
Value q2_124737 = G.came_7127;
(void)f6877(TX(609), undefined);
(void)({ const Value t307689 = G.garage2_7135; ({ const Value t307690[] = {TX(2387)}; invoke(t307689, NM(4521), SITE(209031), t307690, uint32_t(1)); }); });
(void)(G.came_7127 = made(SHAPE(3298), {TX(2387), q2_124737}));
if (truthy(get(G.pad2_7200, NM(220), SITE(209032)))) {
(void)(G.aim2_7188 = ({ const Value t307691[] = {TX(19755)}; call(G.__6783, undefined, t307691, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_124721, TX(771))) {
{
(void)({ Value t307693 = get(G.S43_6810, NM(233), SITE(209033)); ({ const double t307692 = num(v_124720); put(t307693, k_124722, Value(t307692)); t307692; }); });
(void)({ const Value t307694 = G.store4_5170; ({ const Value t307695[] = {TX(771), get(G.S43_6810, NM(233), SITE(209034))}; invoke(t307694, NM(76), SITE(209035), t307695, uint32_t(2)); }); });
if (equal(k_124722, TX(19756))) {
(void)({ const Value t307696 = G.report_247; ({ const Value t307697[] = {Value(num(v_124720))}; invoke(t307696, NM(610), SITE(209036), t307697, uint32_t(1)); }); });
}
(void)f6868();
if (equal(get(G.S43_6810, NM(545), SITE(209037)), TX(609))) {
(void)({ const Value t307698 = G.garage2_7135; ({ const Value t307699[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307698, NM(137), SITE(209038), t307699, uint32_t(1)); }); });
}
}
}
if (equal(g_124721, TX(19757))) {
{
if (equal(k_124722, TX(11855))) {
{
double on14_124738 = double(!!truthy(num(v_124720))); Value was_124739 = get(get(G.S43_6810, NM(2577), SITE(209039)), NM(1237), SITE(209040));
(void)({ const double t307700 = on14_124738; set(get(G.S43_6810, NM(2577), SITE(209041)), NM(1237), Value(t307700), SITE(209042)); t307700; });
if (truthy(on14_124738)) {
(void)({ Value t307702 = get(G.S43_6810, NM(2577), SITE(209043)); ({ const double t307701 = (num(v_124720) - 1.0); set(t307702, NM(2201), Value(t307701), SITE(209044)); t307701; }); });
}
if (!equal(Value(on14_124738), was_124739)) {
(void)({ const Value t307703 = TX(2); set(G.tilt_7032, NM(754), t307703, SITE(209045)); t307703; });
}
if (!equal(Value(on14_124738), was_124739)) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)({ Value t307705 = get(G.S43_6810, NM(2577), SITE(209046)); ({ const double t307704 = num(v_124720); put(t307705, k_124722, Value(t307704)); t307704; }); });
}
(void)({ const Value t307706 = G.store4_5170; ({ const Value t307707[] = {TX(19757), get(G.S43_6810, NM(2577), SITE(209047))}; invoke(t307706, NM(76), SITE(209048), t307707, uint32_t(2)); }); });
(void)f6868();
(void)({ Value t307710 = G.tilt_7032; ({ const Value t307709 = ({ const Value t307708 = get(get(G.S43_6810, NM(2577), SITE(209049)), NM(2201), SITE(209050)); truthy(t307708) ? t307708 : Value(0.0); }); set(t307710, NM(2201), t307709, SITE(209051)); t307709; }); });
if (equal(k_124722, TX(5353))) {
{
(void)({ const Value t307711 = TX(2); set(G.tilt_7032, NM(754), t307711, SITE(209052)); t307711; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124722, TX(19742))) {
(void)({ const Value t307712 = G.tour_7129; invoke(t307712, NM(137), SITE(209053), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307714 = ({ const bool t307713 = equal(k_124722, TX(19742)); !t307713 ? Value(t307713) : Value(num(v_124720)); }); !truthy(t307714) ? t307714 : Value(!truthy(get(get(G.S43_6810, NM(2577), SITE(209054)), NM(1237), SITE(209055)))); }))) {
{
(void)({ const double t307715 = 1.0; set(get(G.S43_6810, NM(2577), SITE(209056)), NM(1237), Value(t307715), SITE(209057)); t307715; });
(void)({ const Value t307716 = G.store4_5170; ({ const Value t307717[] = {TX(19757), get(G.S43_6810, NM(2577), SITE(209058))}; invoke(t307716, NM(76), SITE(209059), t307717, uint32_t(2)); }); });
(void)({ const Value t307718 = TX(2); set(G.tilt_7032, NM(754), t307718, SITE(209060)); t307718; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_124719, TX(79))) {
{
Value l_124740 = ({ Arr* t307719 = array(1); spread(t307719, ({ const Value t307720 = get(get(G.S43_6810, NM(233), SITE(209061)), NM(271), SITE(209062)); truthy(t307720) ? t307720 : G.SIDE_STD_117; })); Value{t307719}; });
if (!truthy(v_124720)) {
(void)(l_124740 = null);
} else {
if (truthy(({ const Value t307721 = l_124740; ({ const Value t307722[] = {v_124720}; invoke(t307721, NM(443), SITE(209063), t307722, uint32_t(1)); }); }))) {
(void)(l_124740 = ({ const Value t307723 = l_124740; ({ const Value t307724[] = {Value(function(w24122, "", 1, {v_124720}, 2))}; invoke(t307723, NM(70), SITE(209064), t307724, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124740, SITE(209065)), Value(8.0), 0)) {
(void)({ const Value t307725 = l_124740; ({ const Value t307726[] = {v_124720}; invoke(t307725, NM(2), SITE(209066), t307726, uint32_t(1)); }); });
}
}
}
(void)({ Value t307728 = get(G.S43_6810, NM(233), SITE(209067)); ({ const Value t307727 = l_124740; set(t307728, NM(271), t307727, SITE(209068)); t307727; }); });
(void)({ const Value t307729 = G.store4_5170; ({ const Value t307730[] = {TX(771), get(G.S43_6810, NM(233), SITE(209069))}; invoke(t307729, NM(76), SITE(209070), t307730, uint32_t(2)); }); });
(void)f6868();
}
}
if (equal(p_124719, TX(4845))) {
return f6921(Value(true), undefined);
}
if (equal(p_124719, TX(19758))) {
return f6921(Value(true), G.NEWS2_5647);
}
if (equal(p_124719, TX(5102))) {
(void)({ const Value t307731 = G.RESET_7110; const Value t307732 = element(t307731, v_124720); call(t307732, t307731, nullptr, uint32_t(0)); });
}
if (equal(p_124719, TX(19752))) {
{
if (!truthy(G.sure2_7112)) {
{
(void)(G.sure2_7112 = ({ const Value t307733[] = {Value(function(w24123, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(209071)), undefined, t307733, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t307734[] = {G.sure2_7112}; call(global(NM(1335), SITE(209072)), undefined, t307734, uint32_t(1)); });
(void)(G.sure2_7112 = Value(0.0));
(void)({ const double t307735 = 0.0; set(G.S43_6810, NM(677), Value(t307735), SITE(209073)); t307735; });
for (Walk t307736(({ const Value t307737 = global(NM(50), SITE(209074)); ({ const Value t307738[] = {G.RESET_7110}; invoke(t307737, NM(1419), SITE(209075), t307738, uint32_t(1)); }); })); t307736.next();) { Value f3_124742 = t307736.now();
(void)call(f3_124742, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6869(G.sheet9_7036, Value(true));
(void)f6873();
return undefined;
}
// toTab 197059
Value w24133(const Call& c) { Globals& G = *now_; (void)c;     Value v_124749 = c[0]; 
(void)({ const Value t307790 = v_124749; set(G.S43_6810, NM(2589), t307790, SITE(209127)); t307790; });
(void)({ const Value t307791 = G.store4_5170; ({ const Value t307792[] = {TX(19763), v_124749}; invoke(t307791, NM(76), SITE(209128), t307792, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// rebuild 197275
Value w24160(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6830();
if (equal(get(G.S43_6810, NM(1230), SITE(209179)), TX(52))) {
(void)f6850();
}
return undefined;
}
// function 198894
Value w24343(const Call& c) { (void)c;     Value b_124987 = c[0]; 
return ({ const Value t308766 = Value(function(w24344, "", 0, {b_124987}, 2)); set(b_124987, NM(3893), t308766, SITE(209979)); t308766; });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f132, "traffic.js:438 stripes"},
{(const void*)f385, "mould.js:21 set8"},
{(const void*)w455, "germanykit.js:64 function"},
{(const void*)w478, "waterface.js:36 function"},
{(const void*)f612, "bends.js:18 near14"},
{(const void*)f763, "road.js:208 inside13"},
{(const void*)w773, "road.js:222 z"},
{(const void*)w782, "road.js:241 function"},
{(const void*)f865, "shadows.js:40 half6"},
{(const void*)f931, "roadlife.js:24 sketch"}, {(const void*)w931, "roadlife.js:24 sketch"},
{(const void*)w1050, "figure.js:212 torch"},
{(const void*)w1110, "fauna.js:189 function"},
{(const void*)f1187, "stationroom.js:10 layout"},
{(const void*)w1303, "restplace.js:42 function"},
{(const void*)g1397, "stationlocal.js:81 function"}, {(const void*)w1397, "stationlocal.js:81 function"},
{(const void*)w1416, "stationlocal.js:94 function"},
{(const void*)w1446, "stationlocal.js:115 function"},
{(const void*)g1471, "stationlocal.js:127 function"}, {(const void*)w1471, "stationlocal.js:127 function"},
{(const void*)w1558, "stationwild.js:19 function"},
{(const void*)g1633, "stationwild.js:54 function"}, {(const void*)w1633, "stationwild.js:54 function"},
{(const void*)w1712, "stationrest.js:54 function"},
{(const void*)g1737, "stationrest.js:63 function"}, {(const void*)w1737, "stationrest.js:63 function"},
{(const void*)g1793, "stationmoonrest.js:34 function"}, {(const void*)w1793, "stationmoonrest.js:34 function"},
{(const void*)f1920, "stationway.js:30 at19"},
{(const void*)w1938, "stationlife.js:238 function"},
{(const void*)w2206, "roadpaint.js:80 function"},
{(const void*)f2302, "roadview.js:370 show4"},
{(const void*)f2333, "roadview.js:412 clod"},
{(const void*)f2381, "roadview.js:501 footOf2"},
{(const void*)w2397, "roadview.js:527 function"},
{(const void*)w2618, "roadview.js:218 time"},
{(const void*)w2652, "roadview.js:319 function"},
{(const void*)w2704, "roadview.js:842 function"},
{(const void*)w2737, "roadview.js:955 function"},
{(const void*)f2742, "roadview.js:968 no"},
{(const void*)w2896, "nevadaland.js:130 function"},
{(const void*)w2984, "nevadacity.js:161 function"},
{(const void*)f2989, "africahouses.js:16 q2"},
{(const void*)w3099, "asiaview.js:101 function"},
{(const void*)f3121, "asiaview.js:147 flush2"},
{(const void*)w3185, "asiaplaces.js:50 function"},
{(const void*)w3281, "asiabazaar.js:47 function"},
{(const void*)f3309, "floridaview.js:218 airboat"},
{(const void*)w3390, "grains.js:13 function"},
{(const void*)f3407, "moonlock.js:61 downs"},
{(const void*)f3537, "mooncity.js:140 flood"}, {(const void*)w3537, "mooncity.js:140 flood"},
{(const void*)f3546, "mooncity.js:147 litAt"},
{(const void*)w3633, "moonsky.js:16 function"},
{(const void*)f3652, "moonsky.js:71 guests"},
{(const void*)f3670, "moonlockview.js:86 section"},
{(const void*)f3778, "japankit.js:143 h4"},
{(const void*)w3850, "japantokyo.js:124 function"},
{(const void*)w3959, "japantowns.js:41 function"},
{(const void*)w4025, "japanroad.js:31 function"},
{(const void*)f4045, "stamps.js:72 most2"},
{(const void*)w4053, "coarse.js:25 function"},
{(const void*)w4080, "coarse.js:79 function"},
{(const void*)w4246, "gorge.js:62 function"},
{(const void*)f4347, "roofs.js:90 g"},
{(const void*)f4553, "stop.js:40 canopy4"},
{(const void*)w4599, "form3.js:69 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4625, "form3.js:113 atCut"},
{(const void*)f4784, "lineup.js:19 gap2"},
{(const void*)w4826, "meet.js:10 z"},
{(const void*)w4829, "meet.js:10 blind"},
{(const void*)w5064, "solid.js:10 function"},
{(const void*)f5098, "solid.js:44 top3"},
{(const void*)w5187, "solid.js:88 function"},
{(const void*)w5192, "solid.js:95 function"},
{(const void*)w5265, "solid.js:162 function"},
{(const void*)w5284, "rows.js:7 of"},
{(const void*)f5342, "rear.js:71 Y"}, {(const void*)w5342, "rear.js:71 Y"},
{(const void*)w5405, "order.js:12 function"},
{(const void*)f5440, "body.js:22 touch2"},
{(const void*)f5452, "pace.js:45 planOf"},
{(const void*)w5468, "radio.js:24 function"},
{(const void*)w5520, "board.js:131 function"},
{(const void*)w5609, "builder.js:15 function"},
{(const void*)f5616, "builder.js:18 cost"},
{(const void*)f5657, "builder.js:71 willing"},
{(const void*)f5902, "career.js:743 usual2"},
{(const void*)w5935, "career.js:846 function"},
{(const void*)w5988, "career.js:931 function"},
{(const void*)w5992, "career.js:934 function"},
{(const void*)w6058, "shoprudy.js:35 function"},
{(const void*)w6088, "shoprudy.js:53 function"},
{(const void*)f6094, "shopcar.js:53 lift3"},
{(const void*)w6204, "shopollie.js:129 function"},
{(const void*)w6260, "shopdrive.js:42 function"},
{(const void*)f6440, "shopshed.js:222 smells"}, {(const void*)w6440, "shopshed.js:222 smells"},
{(const void*)w6462, "shopshed.js:247 at"},
{(const void*)f6597, "shopacts.js:71 drop2"},
{(const void*)w6607, "shopacts.js:84 function"},
{(const void*)f6633, "shopacts.js:137 look4"}, {(const void*)w6633, "shopacts.js:137 look4"},
{(const void*)f6672, "shopdeal.js:8 rust"},
{(const void*)w6799, "storyart.js:154 back"},
{(const void*)w6952, "clocks.js:1 under"},
{(const void*)w6968, "draw.js:6 F"},
{(const void*)w7015, "draw.js:134 function"},
{(const void*)w7031, "draw.js:192 nitrous"},
{(const void*)w7060, "draw.js:230 roundel"},
{(const void*)w7067, "draw.js:241 flanks"},
{(const void*)f7121, "draw.js:308 pos"},
{(const void*)w7171, "dials2.js:16 function"},
{(const void*)w7173, "dials2.js:20 function"},
{(const void*)w7208, "dials2.js:110 live"},
{(const void*)w7244, "dials2.js:212 back"},
{(const void*)w7369, "dials.js:38 hear"},
{(const void*)w7398, "dials.js:87 function"},
{(const void*)w7415, "dials.js:122 function"},
{(const void*)w7443, "dials.js:148 weave"},
{(const void*)w7595, "dials.js:433 pos"},
{(const void*)w7652, "dials.js:572 spoken"},
{(const void*)w7701, "clocks.js:61 on"},
{(const void*)w7749, "clocks.js:227 function"},
{(const void*)w7781, "clocks.js:279 write"},
{(const void*)w7828, "report.js:24 event"},
{(const void*)w7833, "report.js:36 look7"},
{(const void*)w7856, "ready.js:10 parts2"},
{(const void*)w7908, "motion.js:18 calmer"},
{(const void*)w8030, "stands.js:18 function"},
{(const void*)w8099, "traffic.js:40 wipe"},
{(const void*)w8103, "traffic.js:65 put"},
{(const void*)w8113, "traffic.js:91 back"},
{(const void*)w8162, "traffic.js:190 lid"},
{(const void*)w8197, "traffic.js:260 nose"},
{(const void*)w8200, "traffic.js:264 nose"},
{(const void*)w8225, "traffic.js:293 first"},
{(const void*)w8261, "traffic.js:363 nose"},
{(const void*)w8337, "traffic.js:500 back"},
{(const void*)w8382, "traffic.js:585 strip"},
{(const void*)w8394, "traffic.js:606 back"},
{(const void*)w8619, "dusk.js:40 fromSide"},
{(const void*)w8629, "carpipes.js:18 split2"},
{(const void*)w8678, "carart.js:1495 tailAt"},
{(const void*)w8811, "bikes.js:13 function"},
{(const void*)w8868, "street.js:90 dash"},
{(const void*)w8933, "icons.js:15 side3"},
{(const void*)w8961, "icons.js:306 draw"},
{(const void*)w9212, "hoods.js:110 draw"},
{(const void*)w9227, "room.js:23 at"},
{(const void*)w9233, "room.js:27 function"},
{(const void*)w9245, "room.js:39 function"},
{(const void*)w9305, "eight.js:57 door"},
{(const void*)w9540, "germanchurches.js:26 draw"},
{(const void*)w9705, "germanystation.js:21 under3"},
{(const void*)f9788, "alpsview.js:60 crest3"},
{(const void*)w10014, "germanyland.js:67 has"},
{(const void*)w10066, "germanyregions.js:33 species"},
{(const void*)w10097, "germanylittles.js:41 pickers"},
{(const void*)w10116, "germanylittles.js:74 tram"},
{(const void*)w10222, "roadside.js:46 function"},
{(const void*)w10272, "openland.js:14 constructor"},
{(const void*)w10315, "townside.js:38 plot"},
{(const void*)w10373, "meadow.js:29 mown"},
{(const void*)w10376, "roadlean.js:10 secs"},
{(const void*)w10455, "roadhorn.js:17 wait"},
{(const void*)w10482, "roadfast.js:7 cop"},
{(const void*)w10524, "roadfast.js:77 function"},
{(const void*)w10655, "roadroom.js:62 function"},
{(const void*)w10656, "roadroom.js:62 function"},
{(const void*)w10698, "roadhand.js:78 place"},
{(const void*)w10718, "roadhand.js:140 way"},
{(const void*)w10722, "roadhand.js:145 jump"},
{(const void*)w10751, "roadpast.js:23 clear"},
{(const void*)w11039, "figure.js:62 squeeze"},
{(const void*)w11076, "figure.js:99 wai"},
{(const void*)w11083, "figure.js:106 warrior"},
{(const void*)w11092, "figure.js:115 swat"},
{(const void*)w11195, "stationroom.js:23 locked"},
{(const void*)w11224, "stationkinds.js:21 rows3"},
{(const void*)w11247, "stationkinds.js:90 function"},
{(const void*)w11283, "roadstop.js:98 function"},
{(const void*)w11380, "stationwild.js:4 door"},
{(const void*)w11395, "stationrest.js:32 function"},
{(const void*)w11575, "stationlife.js:112 step"},
{(const void*)w11670, "stationlife.js:229 toner"},
{(const void*)w11828, "shopthings.js:1 bench"},
{(const void*)w11885, "cloudpaint.js:11 function"},
{(const void*)w11896, "cloudpaint.js:78 bank3"},
{(const void*)w11904, "cloudpaint.js:107 tow"},
{(const void*)w11920, "cloudpaint.js:166 fall"},
{(const void*)w11937, "cloudpaint.js:192 function"},
{(const void*)w11939, "cloudpaint.js:194 function"},
{(const void*)w11945, "cloudpaint.js:201 function"},
{(const void*)w11988, "clouds.js:191 paper"},
{(const void*)w12030, "weather.js:196 holes"},
{(const void*)w12043, "weather.js:226 dry"},
{(const void*)w12088, "wild.js:80 draw"},
{(const void*)w12154, "weatherview.js:69 function"},
{(const void*)w12240, "shopthings.js:69 engineSize"},
{(const void*)w12297, "shopthings.js:135 function"},
{(const void*)w12455, "light.js:47 function"},
{(const void*)w12466, "light.js:155 frac3"},
{(const void*)w12580, "alpssights.js:25 scree"},
{(const void*)w12604, "alpssights.js:62 icefall"},
{(const void*)w12653, "alpsvillage.js:18 y"},
{(const void*)w12942, "nevadaview.js:233 function"},
{(const void*)w12980, "nevadaview.js:278 function"},
{(const void*)w13039, "nevadaland.js:20 reservoir"},
{(const void*)w13247, "nevadasights.js:112 function"},
{(const void*)w13292, "nevadasights.js:159 function"},
{(const void*)w13411, "nevadalittles.js:138 function"},
{(const void*)w13451, "nevadacity.js:5 kit4"},
{(const void*)w13504, "nevadacity.js:109 rapids"},
{(const void*)w13515, "nevadacity.js:146 LIGHTS"},
{(const void*)w13519, "nevada.js:4 hot"},
{(const void*)w13648, "africalittles.js:43 guineas"},
{(const void*)w13699, "africalittles.js:80 brassband"},
{(const void*)w13880, "africamarket.js:28 function"},
{(const void*)w13931, "asiaview.js:17 text"},
{(const void*)w14065, "asiaview.js:349 noodles"},
{(const void*)f14117, "asiaview.js:463 mat5"},
{(const void*)w14305, "africaplaces.js:170 dhows"},
{(const void*)w14307, "africaplaces.js:172 function"},
{(const void*)w14349, "africaplaces.js:225 griot"},
{(const void*)w14373, "africa.js:18 mesas"},
{(const void*)w14535, "asia.js:74 species"},
{(const void*)w14612, "floridaview.js:157 function"},
{(const void*)w14731, "floridaview.js:295 buoyqueue"},
{(const void*)f14803, "floridaplaces.js:167 f3"},
{(const void*)w14872, "floridaplaces.js:238 bigwheel"},
{(const void*)w14877, "floridaplaces.js:240 tippedhouse"},
{(const void*)w14907, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14927, "floridaplaces.js:300 S16"},
{(const void*)w14983, "florida.js:46 function"},
{(const void*)w14992, "florida.js:65 function"},
{(const void*)w15048, "moonplace.js:12 function"},
{(const void*)w15136, "moontown.js:30 old"},
{(const void*)w15180, "moontown.js:81 wash"},
{(const void*)w15213, "moontown.js:134 function"},
{(const void*)w15252, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15269, "mooncity.js:127 a"},
{(const void*)w15273, "mooncity.js:134 dusty"},
{(const void*)w15318, "moonlockview.js:27 racks"},
{(const void*)w15371, "moonsights.js:50 surveyor"},
{(const void*)w15415, "dreamview.js:8 begin2"},
{(const void*)w15518, "japankit.js:16 susuki"},
{(const void*)w15719, "japanplaces.js:56 onsenhotel"},
{(const void*)w15805, "japanlittles.js:61 function"},
{(const void*)w15894, "japanlittles.js:149 hoshigaki"},
{(const void*)w15982, "track.js:16 grow"},
{(const void*)w16016, "stamps.js:13 with"},
{(const void*)w16066, "stamps.js:78 function"},
{(const void*)w16073, "coarse.js:10 cross3"},
{(const void*)w16140, "roofs.js:42 flying"},
{(const void*)w16231, "rails.js:74 function"},
{(const void*)w16272, "sites.js:33 gable"},
{(const void*)w16324, "sites.js:108 tea"},
{(const void*)w16335, "sites.js:122 function"},
{(const void*)f16345, "sites.js:137 each4"},
{(const void*)w16385, "sites.js:194 build"},
{(const void*)w16467, "close.js:9 cell"},
{(const void*)w16502, "moon.js:17 function"},
{(const void*)w16576, "moon.js:91 function"},
{(const void*)f16638, "moon.js:139 off3"},
{(const void*)f16641, "moon.js:145 at19"}, {(const void*)w16641, "moon.js:145 at19"},
{(const void*)w16709, "moon.js:167 bridge"},
{(const void*)w16784, "form3.js:11 leafy_"},
{(const void*)w16941, "scene.js:45 function"},
{(const void*)w17011, "scene.js:167 closing"},
{(const void*)w17134, "scene.js:280 function"},
{(const void*)w17155, "scene.js:294 up"},
{(const void*)w17203, "scene.js:358 function"},
{(const void*)w17267, "scene.js:450 at19"},
{(const void*)f17269, "scene.js:456 lat2"},
{(const void*)w17272, "scene.js:457 function"},
{(const void*)w17345, "pen.js:38 function"},
{(const void*)w17394, "out.js:21 function"},
{(const void*)w17401, "out.js:28 rod"},
{(const void*)w17463, "maker.js:40 paintSky"},
{(const void*)w17495, "rules.js:43 stopsFor"},
{(const void*)w17582, "moonview.js:95 spot7"},
{(const void*)w17635, "others.js:4 unlit"},
{(const void*)w17640, "others.js:19 function"},
{(const void*)w17707, "hall.js:10 function"},
{(const void*)w17712, "view.js:6 canAhead"},
{(const void*)w17728, "view.js:21 function"},
{(const void*)w17773, "view.js:83 function"},
{(const void*)w17879, "cab.js:79 function"},
{(const void*)w17907, "glass.js:86 crystals"},
{(const void*)w17909, "glass.js:86 function"},
{(const void*)w17933, "heat.js:5 SOFT6"},
{(const void*)w17994, "scene.js:199 fx"},
{(const void*)w18014, "scene.js:284 skip"},
{(const void*)w18217, "strip.js:17 busy"},
{(const void*)w18219, "strip.js:20 waits"},
{(const void*)w18331, "garage.js:46 function"},
{(const void*)w18386, "body.js:4 clamp25"},
{(const void*)w18454, "pace.js:23 stopOf"},
{(const void*)w18477, "rivals.js:78 highY"},
{(const void*)w18479, "rivals.js:91 roll"},
{(const void*)w18653, "crowd.js:270 function"},
{(const void*)w18705, "surroundlife.js:37 function"},
{(const void*)w18764, "surroundlife.js:99 function"},
{(const void*)w18969, "surround.js:104 function"},
{(const void*)w18979, "surround.js:115 function"},
{(const void*)w19050, "surround.js:181 sense"},
{(const void*)w19130, "station.js:37 sounding"},
{(const void*)w19176, "station.js:127 function"},
{(const void*)w19200, "station.js:159 live"},
{(const void*)w19265, "announcer.js:23 recall"},
{(const void*)g19279, "announcer.js:38 at"}, {(const void*)w19279, "announcer.js:38 at"},
{(const void*)g19294, "announcer.js:62 open11"}, {(const void*)w19294, "announcer.js:62 open11"},
{(const void*)w19589, "board.js:39 function"},
{(const void*)w19631, "roaddock.js:33 function"},
{(const void*)w19648, "roadaid.js:16 step"},
{(const void*)w19652, "roadaid.js:61 constructor"},
{(const void*)w19845, "tour.js:217 line"},
{(const void*)w19859, "tour.js:244 car"},
{(const void*)w19927, "jpg.js:24 function"},
{(const void*)w19949, "hello.js:29 function"},
{(const void*)w19955, "hello.js:32 function"},
{(const void*)w19983, "hello.js:55 function"},
{(const void*)w20026, "pad.js:52 poll"},
{(const void*)w20075, "others.js:37 behind"},
{(const void*)w20223, "story.js:169 lines"},
{(const void*)w20264, "story.js:249 none"},
{(const void*)w20269, "story.js:258 then"},
{(const void*)w20271, "story.js:260 log"},
{(const void*)w20313, "story.js:326 tease"},
{(const void*)w20488, "career.js:191 function"},
{(const void*)w20562, "career.js:317 dealer"},
{(const void*)w20642, "career.js:493 ok"},
{(const void*)w20652, "career.js:496 ok"},
{(const void*)w20729, "career.js:563 finance"},
{(const void*)w20734, "career.js:565 advertise"},
{(const void*)w20750, "career.js:584 mixture"},
{(const void*)w20775, "career.js:613 function"},
{(const void*)w20820, "career.js:670 roadSky"},
{(const void*)w20917, "career.js:1007 function"},
{(const void*)w21052, "careerrun.js:18 function"},
{(const void*)w21177, "shopcar.js:11 function"},
{(const void*)w21206, "shopmarta.js:37 function"},
{(const void*)w21212, "shopmarta.js:40 function"},
{(const void*)w21224, "shopmarta.js:50 function"},
{(const void*)w21244, "shopollie.js:1 ALWAYS"},
{(const void*)w21383, "shopollie.js:148 function"},
{(const void*)w21463, "shophome.js:1 plan"},
{(const void*)w21635, "shophome.js:136 function"},
{(const void*)w21706, "shopshed.js:66 key"},
{(const void*)w21710, "shopshed.js:72 function"},
{(const void*)w21739, "shopshed.js:101 function"},
{(const void*)w22023, "shopsound.js:45 play"},
{(const void*)w22044, "shop.js:24 save"},
{(const void*)w22189, "shopdeal.js:6 S41"},
{(const void*)w22228, "shopdeal.js:60 function"},
{(const void*)w22314, "firstplaces.js:13 smoke4"},
{(const void*)w22343, "firstplaces.js:73 function"},
{(const void*)w22442, "firstevening.js:77 function"},
{(const void*)w22455, "firstevening.js:111 table"},
{(const void*)f22494, "firstevening.js:175 land3"},
{(const void*)w22567, "tin.js:92 function"},
{(const void*)w22597, "lastweek.js:30 function"},
{(const void*)w22653, "weekcard.js:49 function"},
{(const void*)w22799, "weekcard.js:170 function"},
{(const void*)w22826, "weekcard.js:184 over"},
{(const void*)w22840, "weekcard.js:191 function"},
{(const void*)w22964, "storyart.js:95 function"},
{(const void*)w23042, "storyart.js:133 linenight"},
{(const void*)w23060, "storyart.js:141 dusk"},
{(const void*)w23253, "storyart.js:228 towerclock"},
{(const void*)w23352, "roadpages.js:35 told"},
{(const void*)f23370, "roadpages.js:56 put7"},
{(const void*)w23424, "roadcards.js:65 back"},
{(const void*)w23435, "roadcards.js:75 won"},
{(const void*)w23444, "roadcards.js:81 live"},
{(const void*)w23450, "roadcards.js:82 quit"},
{(const void*)w23538, "careerview.js:95 function"},
{(const void*)w23614, "careerview.js:184 home"},
{(const void*)w23658, "careerview.js:227 known"},
{(const void*)w23799, "main.js:210 pedals"},
{(const void*)w23805, "main.js:221 over24"},
{(const void*)w23821, "main.js:244 function"},
{(const void*)w23859, "main.js:284 byHand"},
{(const void*)w24100, "main.js:477 rolling"},
{(const void*)w24113, "main.js:494 function"},
{(const void*)w24133, "main.js:522 toTab"},
{(const void*)w24160, "main.js:548 rebuild"},
{(const void*)w24343, "main.js:824 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
