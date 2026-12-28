#include "game.hpp"
// alone 7988
Value f43(Value f4_6447, Box* few_6394, Value got_6395, Value c2_6368, bool big3_6381, double w_6375, Value line8_6378) { 
(void)f37(got_6395, c2_6368, big3_6381, w_6375, line8_6378);
bool k2_6448 = truthy(few_6394->v);
(void)(few_6394->v = Value(false));
(void)call(f4_6447, undefined, nullptr, uint32_t(0));
(void)(few_6394->v = Value(k2_6448));
return undefined;
}
// harp 8633
Value w143(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t1207 = (num(x_6528) - 0.1); double t1208 = (num(y_6529) - 0.02); f62(Value(t1207), Value(t1208), 0.11, 0.045, ({ const Value t1206[] = {TX(129)}; call(tint4_6520, undefined, t1206, uint32_t(1)); }), undefined, area5_6523); });
}
// put5 9043
Value f172(double X2_6737, Value m4_6738, Value more7_6739, Value out7_6708, Value side7_6703, double n3_6718, double id_6717, Value w_6699, bool front5_6716, Value q2_6707) { 
double k2_6740 = f171(X2_6737, m4_6738, w_6699, side7_6703, front5_6716, q2_6707);
(void)({ const Value t1591 = out7_6708; ({ const Value t1592[] = {({ Obj* t1593 = object(8); t1593->put(NM(300), Value(X2_6737)); t1593->put(NM(301), side7_6703); t1593->put(NM(298), Value((30.0 + k2_6740))); t1593->put(NM(133), Value((num(side7_6703) * k2_6740))); t1593->put(NM(304), Value(n3_6718)); t1593->put(NM(302), Value(id_6717)); t1593->put(NM(121), Value(1.0)); copyInto(t1593, more7_6739); Value{t1593}; })}; invoke(t1591, NM(5), SITE(900), t1592, uint32_t(1)); }); });
return undefined;
}
// function 9063
Value w175(const Call& c) { (void)c;   const Value K_6744 = c.fn->held_()[0]; const Value p_6750 = c.fn->held_()[1]; const Value w_6747 = c.fn->held_()[2]; const Value q2_6749 = c.fn->held_()[3];   
return ({ const Value t1600 = K_6744; ({ const Value t1601[] = {get(p_6750, NM(300), SITE(914)), get(p_6750, NM(298), SITE(915)), ({ Obj* t1602 = object(5); copyInto(t1602, ({ Value t1604 = get(w_6747, NM(287), SITE(916)); Value t1605 = get(p_6750, NM(304), SITE(917)); f178(t1604, t1605, ({ Obj* t1603 = object(2); copyInto(t1603, q2_6749); t1603->put(NM(293), Value(0.0)); Value{t1603}; })); })); t1602->put(NM(121), get(p_6750, NM(121), SITE(918))); t1602->put(NM(93), get(p_6750, NM(93), SITE(919))); t1602->put(NM(94), get(p_6750, NM(94), SITE(920))); t1602->put(NM(1), add(Value(600000.0), get(p_6750, NM(302), SITE(921)))); Value{t1602}; })}; invoke(t1600, NM(312), SITE(922), t1601, uint32_t(3)); }); });
}
// u 9419
double f195(Value x_6891, double a3_6892, double b_6893) { 
double t_6894 = Jmax(0.0, Jmin(1.0, ((num(x_6891) - a3_6892) / (b_6893 - a3_6892))));
return ((t_6894 * t_6894) * (3.0 - (2.0 * t_6894)));
}
// function 9740
Value w225(const Call& c) { (void)c;     Value p_7142 = c[0]; 
return listed({element(p_7142, 0.0), Value((num(element(p_7142, 1.0)) - 0.003))});
}
// lamp 9975
Value w251(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_7198 = c.fn->held_()[0]; const Value css11_7196 = c.fn->held_()[1]; const Value c2_7195 = c.fn->held_()[2]; const Value X_7206 = c.fn->held_()[3]; const Value Y_7207 = c.fn->held_()[4]; const Value x_7202 = c.fn->held_()[5]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7200 = num(c.fn->held_()[7]); const Value dir_7201 = c.fn->held_()[8]; const double y_7203 = num(c.fn->held_()[9]);  Value a2_7335 = c[0]; Value b_7336 = c[1]; Value t2371 = c[2]; if (t2371.undef()) t2371 = Value(1.5); Value r_7337 = t2371; Value t2372 = c[3]; if (t2372.undef()) t2372 = G.WARM2_340; Value q2_7338 = t2372; Value t2373 = c[4]; if (t2373.undef()) t2373 = Value(0.9); Value al_7339 = t2373; Value t2374 = c[5]; if (t2374.undef()) t2374 = Value(0.4); Value p_7340 = t2374; 
double v_7341 = (num(({ const Value t2375 = L2_7198; ({ const Value t2376[] = {p_7340, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t2375, NM(84), SITE(1399), t2376, uint32_t(4)); }); })) * num(al_7339));
if ((v_7341 < 0.02)) {
return undefined;
}
(void)({ const Value t2378 = ({ const Value t2377[] = {q2_7338, Value(v_7341)}; call(css11_7196, undefined, t2377, uint32_t(2)); }); set(c2_7195, NM(49), t2378, SITE(1400)); t2378; });
(void)({ const Value t2379 = c2_7195; ({ const Value t2380[] = {Value(({ Value t2381 = f229(a2_7335, x_7202, ox_7212, m3_7200, dir_7201); (num(t2381) - (num(r_7337) / 2.0)); })), Value(({ double t2382 = f230(b_7336, y_7203, m3_7200); (t2382 - (num(r_7337) / 2.0)); })), r_7337, r_7337}; invoke(t2379, NM(73), SITE(1401), t2380, uint32_t(4)); }); });
return undefined;
}
// cut3 18246
Value f432(Value a2_8869, Value b_8870, double v_8871, Value zones_8664) { 
return ({ const Value t5628 = zones_8664; ({ const Value t5629[] = {listed({a2_8869, Value(v_8871), b_8870})}; invoke(t5628, NM(5), SITE(3444), t5629, uint32_t(1)); }); });
}
// joints 17908
Value f465(Value j_8978, Box* levels_8552, Box* wished_8565, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return f444(levels_8552->v, j_8978, Value(function(w466, "", 0, {j_8978, Value(reinterpret_cast<uint64_t>(wished_8565), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0)}, 2)), 8.0);
}
// function 20004
Value w579(const Call& c) { (void)c;     Value e_9638 = c[0]; 
return Value((!equal(element(e_9638, 0.0), TX(449)) && !equal(element(e_9638, 0.0), TX(450))));
}
// head5 23541
Value f615(double X_10118, double Y_10119, Value N8_9965, Value ha_9966, double hs_9963) { Globals& G = *now_; 
return listed({({ Value t8402 = element(N8_9965, 0.0); add(t8402, Value((({ double t8401 = (X_10118 * num(({ const Value t8399[] = {ha_9966}; call(G.cos3_712, undefined, t8399, uint32_t(1)); }))); (t8401 - (Y_10119 * num(({ const Value t8400[] = {ha_9966}; call(G.sin3_711, undefined, t8400, uint32_t(1)); })))); }) * hs_9963))); }), ({ Value t8406 = element(N8_9965, 1.0); add(t8406, Value((({ double t8405 = (X_10118 * num(({ const Value t8403[] = {ha_9966}; call(G.sin3_711, undefined, t8403, uint32_t(1)); }))); (t8405 + (Y_10119 * num(({ const Value t8404[] = {ha_9966}; call(G.cos3_712, undefined, t8404, uint32_t(1)); })))); }) * hs_9963))); })});
}
// legs 25275
Value f670(double f3_10601, bool go4_10585, double ph_10586, Box* c2_10571, Value fine_10581, Value K_10576, Value base9_10579) { Globals& G = *now_; 
double d_10602 = (truthy(f3_10601) ? 0.06 : 0.0); Value a2_10604 = f671((truthy(f3_10601) ? 0.5 : 0.0), 0.07, go4_10585, f3_10601, ph_10586); Value h4_10605 = f671((truthy(f3_10601) ? 0.0 : 0.5), 0.08, go4_10585, f3_10601, ph_10586); Value W6_10606 = listed({add(Value((0.17 + d_10602)), element(a2_10604, 0.0)), add(Value(0.024), element(a2_10604, 1.0))}); Value F6_10607 = listed({add(Value(((-0.235) + d_10602)), element(h4_10605, 0.0)), add(Value(0.03), element(h4_10605, 1.0))}); Value el2_10608 = listed({Value(((0.055 + d_10602) + (num(element(a2_10604, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10604, 1.0)) * 0.5)))}); Value kn_10609 = listed({Value((((-0.125) + d_10602) + (num(element(h4_10605, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10605, 1.0)) * 0.4)))});
(void)({ const Value t10540 = c2_10571->v; invoke(t10540, NM(148), SITE(6758), nullptr, uint32_t(0)); });
(void)({ Value t10541 = c2_10571->v; Value t10542 = listed({listed({Value((0.13 + d_10602)), Value(0.185)}), listed({Value((0.09 + d_10602)), Value(0.15)}), el2_10608}); f598(t10541, t10542, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10545 = c2_10571->v; Value t10546 = listed({el2_10608, listed({({ const Value t10543[] = {element(el2_10608, 0.0), element(W6_10606, 0.0), Value(0.5)}; call(G.mix_25, undefined, t10543, uint32_t(3)); }), ({ const Value t10544[] = {element(el2_10608, 1.0), element(W6_10606, 1.0), Value(0.5)}; call(G.mix_25, undefined, t10544, uint32_t(3)); })}), W6_10606}); f598(t10545, t10546, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10547 = c2_10571->v; Value t10548 = listed({listed({Value(((-0.27) + d_10602)), Value(0.15)}), listed({Value(((-0.2) + d_10602)), Value(0.165)}), kn_10609}); f598(t10547, t10548, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10551 = c2_10571->v; Value t10552 = listed({kn_10609, listed({({ const Value t10549[] = {element(kn_10609, 0.0), element(F6_10607, 0.0), Value(0.45)}; call(G.mix_25, undefined, t10549, uint32_t(3)); }), ({ const Value t10550[] = {element(kn_10609, 1.0), element(F6_10607, 1.0), Value(0.45)}; call(G.mix_25, undefined, t10550, uint32_t(3)); })}), F6_10607}); f598(t10551, t10552, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10553 = c2_10571->v; Value t10554 = listed({F6_10607, listed({add(element(F6_10607, 0.0), Value(0.05)), Value((num(element(F6_10607, 1.0)) - 0.012))})}); f598(t10553, t10554, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10581)) {
{
(void)({ const Value t10555 = K_10576; invoke(t10555, NM(450), SITE(6759), nullptr, uint32_t(0)); });
Value col_10613 = (truthy(f3_10601) ? ({ const Value t10556[] = {base9_10579, TX(470), Value(0.38)}; call(G.blend2_725, undefined, t10556, uint32_t(3)); }) : ({ const Value t10557[] = {base9_10579, TX(614), Value(0.12)}; call(G.blend2_725, undefined, t10557, uint32_t(3)); }));
(void)({ const Value t10558 = K_10576; ({ const Value t10559[] = {col_10613}; invoke(t10558, NM(74), SITE(6760), t10559, uint32_t(1)); }); });
(void)({ const Value t10560 = c2_10571->v; invoke(t10560, NM(148), SITE(6761), nullptr, uint32_t(0)); });
for (Walk t10561(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10561.next();) { const Value t10562 = listOf(t10561.now()); Value e_10614 = element(t10562, 0.0); Value g_10615 = element(t10562, 1.0);
{
(void)({ const Value t10563 = c2_10571->v; ({ const Value t10564[] = {Value((num(element(W6_10606, 0.0)) - 0.004)), element(W6_10606, 1.0)}; invoke(t10563, NM(149), SITE(6762), t10564, uint32_t(2)); }); });
(void)({ const Value t10565 = c2_10571->v; ({ const Value t10566[] = {({ Value t10567 = element(W6_10606, 0.0); add(t10567, Value((num(e_10614) * 0.5))); }), add(element(W6_10606, 1.0), Value(0.012)), add(element(W6_10606, 0.0), e_10614), ({ const Value t10568[] = {Value(0.005), add(Value((num(element(W6_10606, 1.0)) - 0.02)), g_10615)}; call(G.max4_765, undefined, t10568, uint32_t(2)); })}; invoke(t10565, NM(157), SITE(6763), t10566, uint32_t(4)); }); });
}
}
for (Walk t10569(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10569.next();) { const Value t10570 = listOf(t10569.now()); Value e_10616 = element(t10570, 0.0); Value g_10617 = element(t10570, 1.0);
{
(void)({ const Value t10571 = c2_10571->v; ({ const Value t10572[] = {add(element(F6_10607, 0.0), Value(0.04)), Value((num(element(F6_10607, 1.0)) - 0.01))}; invoke(t10571, NM(149), SITE(6764), t10572, uint32_t(2)); }); });
(void)({ const Value t10573 = c2_10571->v; ({ const Value t10574[] = {({ Value t10575 = element(F6_10607, 0.0); add(t10575, Value((num(e_10616) * 0.7))); }), add(element(F6_10607, 1.0), Value(0.012)), add(element(F6_10607, 0.0), e_10616), ({ const Value t10576[] = {Value(0.005), add(Value((num(element(F6_10607, 1.0)) - 0.024)), g_10617)}; call(G.max4_765, undefined, t10576, uint32_t(2)); })}; invoke(t10573, NM(157), SITE(6765), t10574, uint32_t(4)); }); });
}
}
(void)({ const Value t10577 = K_10576; ({ const Value t10578[] = {col_10613, Value(0.0095)}; invoke(t10577, NM(429), SITE(6766), t10578, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10579 = K_10576; ({ const Value t10580[] = {(truthy(f3_10601) ? get(K_10576, NM(449), SITE(6767)) : base9_10579)}; invoke(t10579, NM(74), SITE(6768), t10580, uint32_t(1)); }); });
}
return undefined;
}
// function 25316
Value w674(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10581 = c.fn->held_()[0]; Box* A3_10595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10576 = c.fn->held_()[2]; Box* c2_10571 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10579 = c.fn->held_()[4]; const Value close3_10582 = c.fn->held_()[5];   
if (truthy(fine_10581)) {
{
(void)({ Value t10589 = c2_10571->v; ({ const double t10588 = ({ Value t10587 = A3_10595->v; (num(t10587) * num(get(K_10576, NM(334), SITE(6771)))); }); set(t10589, NM(72), Value(t10588), SITE(6772)); t10588; }); });
(void)({ Value t10591 = c2_10571->v; ({ const Value t10590 = get(K_10576, NM(92), SITE(6773)); set(t10591, NM(146), t10590, SITE(6774)); t10590; }); });
(void)({ Value t10593 = c2_10571->v; ({ const double t10592 = (num(get(K_10576, NM(809), SITE(6775))) * 2.0); set(t10593, NM(147), Value(t10592), SITE(6776)); t10592; }); });
(void)({ const Value t10594 = c2_10571->v; ({ const Value t10595[] = {get(G.IG_787, NM(343), SITE(6777))}; invoke(t10594, NM(150), SITE(6778), t10595, uint32_t(1)); }); });
(void)({ Value t10597 = c2_10571->v; ({ const Value t10596 = A3_10595->v; set(t10597, NM(72), t10596, SITE(6779)); t10596; }); });
(void)({ Value t10600 = c2_10571->v; ({ const Value t10599 = ({ const Value t10598[] = {base9_10579, TX(607), Value(0.5)}; call(G.blend2_725, undefined, t10598, uint32_t(3)); }); set(t10600, NM(49), t10599, SITE(6780)); t10599; }); });
(void)({ const Value t10601 = c2_10571->v; ({ const Value t10602[] = {get(G.IG_787, NM(788), SITE(6781))}; invoke(t10601, NM(74), SITE(6782), t10602, uint32_t(1)); }); });
}
}
(void)({ const Value t10603 = base9_10579; set(c2_10571->v, NM(49), t10603, SITE(6783)); t10603; });
(void)({ const Value t10604 = c2_10571->v; ({ const Value t10605[] = {get(G.IG_787, NM(343), SITE(6784))}; invoke(t10604, NM(74), SITE(6785), t10605, uint32_t(1)); }); });
if (truthy(fine_10581)) {
{
(void)({ Value t10608 = c2_10571->v; ({ const Value t10607 = ({ const Value t10606[] = {base9_10579, TX(616), Value(0.5)}; call(G.blend2_725, undefined, t10606, uint32_t(3)); }); set(t10608, NM(49), t10607, SITE(6786)); t10607; }); });
(void)({ const Value t10609 = c2_10571->v; ({ const Value t10610[] = {get(G.IG_787, NM(816), SITE(6787))}; invoke(t10609, NM(74), SITE(6788), t10610, uint32_t(1)); }); });
(void)({ Value t10613 = c2_10571->v; ({ const Value t10612 = ({ const Value t10611[] = {base9_10579, TX(616), Value(0.24)}; call(G.blend2_725, undefined, t10611, uint32_t(3)); }); set(t10613, NM(49), t10612, SITE(6789)); t10612; }); });
(void)({ const Value t10614 = c2_10571->v; ({ const Value t10615[] = {get(G.IG_787, NM(817), SITE(6790))}; invoke(t10614, NM(74), SITE(6791), t10615, uint32_t(1)); }); });
Value g_10623 = ({ const Value t10616 = c2_10571->v; ({ const Value t10617[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10616, NM(66), SITE(6792), t10617, uint32_t(4)); }); });
(void)({ const Value t10618 = g_10623; ({ const Value t10619[] = {Value(0.0), TX(617)}; invoke(t10618, NM(68), SITE(6793), t10619, uint32_t(2)); }); });
(void)({ const Value t10620 = g_10623; ({ const Value t10621[] = {Value(0.35), TX(514)}; invoke(t10620, NM(68), SITE(6794), t10621, uint32_t(2)); }); });
(void)({ const Value t10622 = g_10623; ({ const Value t10623[] = {Value(1.0), TX(618)}; invoke(t10622, NM(68), SITE(6795), t10623, uint32_t(2)); }); });
(void)({ const Value t10624 = g_10623; set(c2_10571->v, NM(49), t10624, SITE(6796)); t10624; });
(void)({ const Value t10625 = c2_10571->v; ({ const Value t10626[] = {get(G.IG_787, NM(343), SITE(6797))}; invoke(t10625, NM(74), SITE(6798), t10626, uint32_t(1)); }); });
}
}
if (truthy(close3_10582)) {
{
(void)({ const Value t10627 = c2_10571->v; invoke(t10627, NM(148), SITE(6799), nullptr, uint32_t(0)); });
{ double i_10624 = 0.0;
for (; (i_10624 < 46.0); (i_10624 = (i_10624 + 1.0))) {
{
double X_10625 = (0.16 - (0.5 * num(({ const Value t10629[] = {Value(i_10624), Value(3.0)}; call(G.hash_28, undefined, t10629, uint32_t(2)); })))); Value Y_10626 = ({ const Value t10630[] = {Value(0.07), Value((num(({ const Value t10631[] = {G.TOP2_783, Value(X_10625)}; call(G.at2_785, undefined, t10631, uint32_t(2)); })) - 0.035)), ({ const Value t10632[] = {Value(i_10624), Value(4.0)}; call(G.hash_28, undefined, t10632, uint32_t(2)); })}; call(G.mix_25, undefined, t10630, uint32_t(3)); });
(void)({ const Value t10633 = c2_10571->v; ({ const Value t10634[] = {Value(X_10625), Y_10626}; invoke(t10633, NM(149), SITE(6800), t10634, uint32_t(2)); }); });
(void)({ const Value t10635 = c2_10571->v; ({ const Value t10636[] = {Value((X_10625 - 0.008)), Value((num(Y_10626) - 0.002))}; invoke(t10635, NM(62), SITE(6801), t10636, uint32_t(2)); }); });
}
} }
(void)({ const Value t10637 = K_10576; ({ const Value t10638[] = {TX(619), Value(0.008)}; invoke(t10637, NM(429), SITE(6802), t10638, uint32_t(2)); }); });
}
}
return undefined;
}
// drawRoom 26720
Value w706(const Call& c) { Globals& G = *now_; (void)c;     Value K_10943 = c[0]; Value B8_10944 = c[1]; Value T4_10945 = c[2]; Value R3_10946 = c[3]; const Value t11476 = c[4]; needObject(t11476); Value t11477 = get(t11476, NM(296), SITE(7398)); if (t11477.undef()) t11477 = Value(1.0); Value seed2_10947 = t11477; Value t11478 = get(t11476, NM(766), SITE(7399)); if (t11478.undef()) t11478 = null; Value live3_10948 = t11478; Value t11479 = get(t11476, NM(315), SITE(7400)); if (t11479.undef()) t11479 = Value(array()); Value people8_10949 = t11479; Value box10_10950 = get(t11476, NM(259), SITE(7401)); 
const Value t11480 = K_10943; needObject(t11480); Value c2_10951 = get(t11480, NM(127), SITE(7402)); Value css11_10952 = get(t11480, NM(359), SITE(7403)); Value mixc12_10953 = get(t11480, NM(360), SITE(7404)); Value L2_10954 = get(t11480, NM(97), SITE(7405)); Value p_10955 = f699(R3_10946, seed2_10947); Value land_10956 = get(get(get(K_10943, NM(308), SITE(7406)), NM(287), SITE(7407)), NM(1), SITE(7408)); Value n3_10957 = ({ const Value t11481[] = {get(L2_10954, NM(79), SITE(7409)), ({ const Value t11482 = get(R3_10946, NM(351), SITE(7410)); truthy(t11482) ? t11482 : Value(0.0); })}; call(G.max6_880, undefined, t11481, uint32_t(2)); }); Value q2_10958 = ({ const Value t11483[] = {get(B8_10944, NM(361), SITE(7411)), Value(9.0), Value(13.5)}; call(G.ease4_887, undefined, t11483, uint32_t(3)); }); Value W6_10959 = get(R3_10946, NM(395), SITE(7412)); const Value t11484 = listOf(get(R3_10946, NM(835), SITE(7413))); Value dx_10960 = element(t11484, 0.0); Value dw_10961 = element(t11484, 1.0); Value dh_10962 = element(t11484, 2.0); Value t11485 = element(t11484, 3.0); if (t11485.undef()) t11485 = TX(656); Value kind3_10963 = t11485; Value G14_10964 = ({ const Value t11486 = element(G.GOODS_891, land_10956); truthy(t11486) ? t11486 : get(G.GOODS_891, NM(648), SITE(7414)); }); Value r_10965 = Value(function(w707, "r", 0, {seed2_10947}, 2)); Value al_10966 = get(c2_10951, NM(72), SITE(7415));
Value I2_10967 = Value(function(w708, "I2", 1, {T4_10945, n3_10957}, 2)); Value wall4_10969 = ({ const Value t11487 = get(R3_10946, NM(454), SITE(7416)); truthy(t11487) ? t11487 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_10970 = ({ const Value t11488 = get(R3_10946, NM(714), SITE(7417)); truthy(t11488) ? t11488 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_10957, Value(0.03), 1)) {
{
Value S37_10979 = ({ const Value t11489[] = {Value(22.6)}; call(box10_10950, undefined, t11489, uint32_t(1)); });
for (Walk t11490(({ Arr* t11492 = array(2); spread(t11492, W6_10959); t11492->push(listed({dx_10960, Value(0.0), dw_10961})); Value{t11492}; })); t11490.next();) { const Value t11491 = listOf(t11490.now()); Value x_10980 = element(t11491, 0.0); Value w_10981 = element(t11491, 2.0);
{
Value g_10982 = ({ const Value t11493 = c2_10951; ({ const Value t11494[] = {Value(0.0), ({ const Value t11495 = B8_10944; ({ const Value t11496[] = {Value(0.0), x_10980}; invoke(t11495, NM(367), SITE(7418), t11496, uint32_t(2)); }); }), Value(0.0), ({ const Value t11497 = S37_10979; ({ const Value t11498[] = {Value(0.0), x_10980}; invoke(t11497, NM(367), SITE(7419), t11498, uint32_t(2)); }); })}; invoke(t11493, NM(66), SITE(7420), t11494, uint32_t(4)); }); });
(void)({ const Value t11499 = g_10982; ({ const Value t11500[] = {Value(0.0), glue({TX(657), Value((0.42 * num(n3_10957))), TX(43)})}; invoke(t11499, NM(68), SITE(7421), t11500, uint32_t(2)); }); });
(void)({ const Value t11501 = g_10982; ({ const Value t11502[] = {Value(1.0), TX(658)}; invoke(t11501, NM(68), SITE(7422), t11502, uint32_t(2)); }); });
(void)({ const Value t11503 = g_10982; set(c2_10951, NM(49), t11503, SITE(7423)); t11503; });
(void)({ const Value t11504 = c2_10951; invoke(t11504, NM(148), SITE(7424), nullptr, uint32_t(0)); });
(void)({ const Value t11505 = c2_10951; ({ const Value t11506[] = {({ const Value t11507 = B8_10944; ({ const Value t11508[] = {x_10980}; invoke(t11507, NM(300), SITE(7425), t11508, uint32_t(1)); }); }), ({ const Value t11509 = B8_10944; ({ const Value t11510[] = {Value(0.0), x_10980}; invoke(t11509, NM(367), SITE(7426), t11510, uint32_t(2)); }); })}; invoke(t11505, NM(149), SITE(7427), t11506, uint32_t(2)); }); });
(void)({ const Value t11511 = c2_10951; ({ const Value t11512[] = {({ const Value t11513 = B8_10944; ({ const Value t11514[] = {add(x_10980, w_10981)}; invoke(t11513, NM(300), SITE(7428), t11514, uint32_t(1)); }); }), ({ const Value t11515 = B8_10944; ({ const Value t11516[] = {Value(0.0), add(x_10980, w_10981)}; invoke(t11515, NM(367), SITE(7429), t11516, uint32_t(2)); }); })}; invoke(t11511, NM(62), SITE(7430), t11512, uint32_t(2)); }); });
(void)({ const Value t11517 = c2_10951; ({ const Value t11518[] = {({ const Value t11519 = S37_10979; ({ const Value t11520[] = {add(add(x_10980, w_10981), Value(0.5))}; invoke(t11519, NM(300), SITE(7431), t11520, uint32_t(1)); }); }), ({ const Value t11521 = S37_10979; ({ const Value t11522[] = {Value(0.0), add(x_10980, w_10981)}; invoke(t11521, NM(367), SITE(7432), t11522, uint32_t(2)); }); })}; invoke(t11517, NM(62), SITE(7433), t11518, uint32_t(2)); }); });
(void)({ const Value t11523 = c2_10951; ({ const Value t11524[] = {({ const Value t11525 = S37_10979; ({ const Value t11526[] = {Value((num(x_10980) - 0.5))}; invoke(t11525, NM(300), SITE(7434), t11526, uint32_t(1)); }); }), ({ const Value t11527 = S37_10979; ({ const Value t11528[] = {Value(0.0), x_10980}; invoke(t11527, NM(367), SITE(7435), t11528, uint32_t(2)); }); })}; invoke(t11523, NM(62), SITE(7436), t11524, uint32_t(2)); }); });
(void)({ const Value t11529 = c2_10951; invoke(t11529, NM(74), SITE(7437), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11530(({ Arr* t11532 = array(2); spread(t11532, W6_10959); t11532->push(listed({dx_10960, Value(0.0), dw_10961, dh_10962})); Value{t11532}; })); t11530.next();) { const Value t11531 = listOf(t11530.now()); Value x_10983 = element(t11531, 0.0); Value y_10984 = element(t11531, 1.0); Value w_10985 = element(t11531, 2.0); Value h4_10986 = element(t11531, 3.0);
{
(void)({ const Value t11533 = B8_10944; ({ const Value t11534[] = {x_10983, y_10984, w_10985, h4_10986, ({ const Value t11535 = T4_10945; ({ const Value t11536[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11535, NM(99), SITE(7438), t11536, uint32_t(1)); }); }), Value(false)}; invoke(t11533, NM(391), SITE(7439), t11534, uint32_t(6)); }); });
(void)({ const Value t11537 = B8_10944; ({ const Value t11538[] = {x_10983, y_10984, w_10985, h4_10986, ({ const Value t11539 = T4_10945; ({ const Value t11540[] = {Value(0.95)}; invoke(t11539, NM(78), SITE(7440), t11540, uint32_t(1)); }); }), Value(false)}; invoke(t11537, NM(391), SITE(7441), t11538, uint32_t(6)); }); });
}
}
if (less(q2_10958, Value(0.01), 1)) {
{
(void)({ const Value t11541 = c2_10951; invoke(t11541, NM(54), SITE(7442), nullptr, uint32_t(0)); });
(void)({ const Value t11542 = c2_10951; invoke(t11542, NM(148), SITE(7443), nullptr, uint32_t(0)); });
for (Walk t11543(({ Arr* t11545 = array(2); spread(t11545, W6_10959); t11545->push(listed({dx_10960, Value(0.0), dw_10961, dh_10962})); Value{t11545}; })); t11543.next();) { const Value t11544 = listOf(t11543.now()); Value x_11003 = element(t11544, 0.0); Value y_11004 = element(t11544, 1.0); Value w_11005 = element(t11544, 2.0); Value h4_11006 = element(t11544, 3.0);
(void)({ const Value t11546 = c2_10951; ({ const Value t11547[] = {({ const Value t11548 = B8_10944; ({ const Value t11549[] = {x_11003}; invoke(t11548, NM(300), SITE(7444), t11549, uint32_t(1)); }); }), ({ const Value t11550 = B8_10944; ({ const Value t11551[] = {add(y_11004, h4_11006), x_11003}; invoke(t11550, NM(367), SITE(7445), t11551, uint32_t(2)); }); }), Value((num(w_11005) * num(get(B8_10944, NM(361), SITE(7446))))), Value((num(h4_11006) * num(get(B8_10944, NM(361), SITE(7447)))))}; invoke(t11546, NM(391), SITE(7448), t11547, uint32_t(4)); }); });
}
(void)({ const Value t11552 = c2_10951; invoke(t11552, NM(414), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const double t11553 = (num(al_10966) * num(q2_10958)); set(c2_10951, NM(72), Value(t11553), SITE(7450)); t11553; });
Value Z5_10987 = ({ const Value t11554[] = {get(G.IN_888, NM(454), SITE(7451))}; call(box10_10950, undefined, t11554, uint32_t(1)); }); Value S37_10988 = ({ const Value t11555[] = {Value((num(get(G.IN_888, NM(454), SITE(7452))) - 0.25))}; call(box10_10950, undefined, t11555, uint32_t(1)); }); Value H5_10989 = get(R3_10946, NM(103), SITE(7453)); Value a2_10990 = get(R3_10946, NM(80), SITE(7454)); Value b_10991 = get(R3_10946, NM(343), SITE(7455));
(void)({ Value t11556 = listed({listed({Z5_10987, a2_10990, Value(0.0)}), listed({Z5_10987, b_10991, Value(0.0)}), listed({Z5_10987, b_10991, H5_10989}), listed({Z5_10987, a2_10990, H5_10989})}); f711(t11556, f710(wall4_10969, undefined, css11_10952, I2_10967, T4_10945, n3_10957), c2_10951); });
(void)({ Value t11558 = listed({listed({B8_10944, a2_10990, Value(0.0)}), listed({B8_10944, b_10991, Value(0.0)}), listed({Z5_10987, b_10991, Value(0.0)}), listed({Z5_10987, a2_10990, Value(0.0)})}); f711(t11558, f710(({ const Value t11557 = get(R3_10946, NM(538), SITE(7456)); truthy(t11557) ? t11557 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), c2_10951); });
(void)({ Value t11561 = listed({listed({B8_10944, a2_10990, H5_10989}), listed({B8_10944, b_10991, H5_10989}), listed({Z5_10987, b_10991, H5_10989}), listed({Z5_10987, a2_10990, H5_10989})}); f711(t11561, f710(({ const Value t11559 = wall4_10969; ({ const Value t11560[] = {Value(function(w713, "", 1, {}, 2))}; invoke(t11559, NM(41), SITE(7457), t11560, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), c2_10951); });
(void)({ Value t11564 = listed({listed({B8_10944, a2_10990, Value(0.0)}), listed({Z5_10987, a2_10990, Value(0.0)}), listed({Z5_10987, a2_10990, H5_10989}), listed({B8_10944, a2_10990, H5_10989})}); f711(t11564, f710(({ const Value t11562 = wall4_10969; ({ const Value t11563[] = {Value(function(w714, "", 1, {}, 2))}; invoke(t11562, NM(41), SITE(7458), t11563, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), c2_10951); });
(void)({ Value t11567 = listed({listed({B8_10944, b_10991, Value(0.0)}), listed({Z5_10987, b_10991, Value(0.0)}), listed({Z5_10987, b_10991, H5_10989}), listed({B8_10944, b_10991, H5_10989})}); f711(t11567, f710(({ const Value t11565 = wall4_10969; ({ const Value t11566[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t11565, NM(41), SITE(7459), t11566, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), c2_10951); });
if (equal(get(R3_10946, NM(841), SITE(7460)), TX(659))) {
(void)({ const Value t11568 = Z5_10987; ({ const Value t11569[] = {({ const Value t11570 = global(NM(319), SITE(7461)); ({ const Value t11571[] = {made(SHAPE(14), {Value(std::floor(((num(b_10991) - num(a2_10990)) / 1.4)))}), Value(function(w716, "", 2, {a2_10990, H5_10989}, 2))}; invoke(t11570, NM(320), SITE(7462), t11571, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11568, NM(372), SITE(7463), t11569, uint32_t(3)); }); });
} else {
if (equal(get(R3_10946, NM(841), SITE(7464)), TX(237))) {
{
{ Value x_11018 = a2_10990; Box* e_11019 = box(Value(0.0));
for (bool t11572 = false;; t11572 = true) { if (t11572) { e_11019 = box(e_11019->v); (void)(x_11018 = add(x_11018, Value(0.8)));
(e_11019->v = Value((num(e_11019->v) + 1.0)));
 } if (!less(x_11018, b_10991, 0)) break;
(void)({ const Value t11573 = Z5_10987; ({ const Value t11574[] = {x_11018, Value(0.0), Value(0.78), H5_10989, f710(({ const Value t11575 = wall4_10969; ({ const Value t11576[] = {Value(function(w717, "", 1, {r_10965, Value(reinterpret_cast<uint64_t>(e_11019), 0)}, 2))}; invoke(t11575, NM(41), SITE(7465), t11576, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11573, NM(391), SITE(7466), t11574, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_10946, NM(841), SITE(7467)), TX(20))) {
{ double e_11021 = 0.0;
for (; (e_11021 < 3.0); (e_11021 = (e_11021 + 1.0))) {
{
(void)({ const Value t11578 = c2_10951; invoke(t11578, NM(148), SITE(7468), nullptr, uint32_t(0)); });
{ Value x_11022 = add(a2_10990, Value((e_11021 * 0.13))); double i_11023 = 0.0;
for (; less(x_11022, b_10991, 0); (void)(x_11022 = add(x_11022, Value(0.42))), (i_11023 = (i_11023 + 1.0))) {
{
double g_11024 = ({ double t11581 = (0.12 + (0.1 * num(({ const Value t11580[] = {Value(71.0), Value(i_11023), Value(e_11021)}; call(r_10965, undefined, t11580, uint32_t(3)); })))); (t11581 * num(get(Z5_10987, NM(361), SITE(7469)))); }); double y_11025 = ({ double t11583 = (num(H5_10989) - 0.1); (t11583 - (0.42 * num(({ const Value t11582[] = {Value(72.0), Value(i_11023), Value(e_11021)}; call(r_10965, undefined, t11582, uint32_t(3)); })))); });
(void)({ const Value t11584 = c2_10951; ({ const Value t11585[] = {add(({ const Value t11586 = Z5_10987; ({ const Value t11587[] = {x_11022}; invoke(t11586, NM(300), SITE(7470), t11587, uint32_t(1)); }); }), Value(g_11024)), ({ const Value t11588 = Z5_10987; ({ const Value t11589[] = {Value(y_11025), x_11022}; invoke(t11588, NM(367), SITE(7471), t11589, uint32_t(2)); }); })}; invoke(t11584, NM(149), SITE(7472), t11585, uint32_t(2)); }); });
(void)({ const Value t11590 = c2_10951; ({ const Value t11591[] = {({ const Value t11592 = Z5_10987; ({ const Value t11593[] = {x_11022}; invoke(t11592, NM(300), SITE(7473), t11593, uint32_t(1)); }); }), ({ const Value t11594 = Z5_10987; ({ const Value t11595[] = {Value(y_11025), x_11022}; invoke(t11594, NM(367), SITE(7474), t11595, uint32_t(2)); }); }), Value(g_11024), Value(0.0), Value(7.0)}; invoke(t11590, NM(162), SITE(7475), t11591, uint32_t(5)); }); });
}
} }
(void)({ const Value t11597 = f710(({ Value t11596 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11596, e_11021); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957); set(c2_10951, NM(49), t11597, SITE(7476)); t11597; });
(void)({ const Value t11598 = c2_10951; invoke(t11598, NM(74), SITE(7477), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_10993 = ({ const Value t11599 = G14_10964; ({ const Value t11600[] = {Value(function(w718, "", 0, {}, 2))}; invoke(t11599, NM(41), SITE(7478), t11600, uint32_t(1)); }); });

for (Walk t11601(get(p_10955, NM(839), SITE(7479))); t11601.next();) { Value u_11052 = t11601.now();
{
const Value t11602 = u_11052; needObject(t11602); Value x_11053 = get(t11602, NM(0), SITE(7480)); Value w_11054 = get(t11602, NM(32), SITE(7481)); Value k_11055 = get(t11602, NM(88), SITE(7482));
if (equal(k_11055, TX(655))) {
{
(void)({ const Value t11603 = S37_10988; ({ const Value t11604[] = {Value((num(add(x_11053, Value((num(w_11054) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f710(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11603, NM(391), SITE(7483), t11604, uint32_t(5)); }); });
(void)({ const Value t11605 = S37_10988; ({ const Value t11606[] = {Value((num(add(x_11053, Value((num(w_11054) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f710(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11605, NM(391), SITE(7484), t11606, uint32_t(6)); }); });
(void)({ const Value t11607 = S37_10988; ({ const Value t11608[] = {add(add(x_11053, Value((num(w_11054) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f710(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11607, NM(130), SITE(7485), t11608, uint32_t(4)); }); });
}
} else {
if (equal(k_11055, TX(651))) {
{
(void)({ const Value t11609 = S37_10988; ({ const Value t11610[] = {x_11053, Value(0.0), w_11054, Value(2.15), f710(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11609, NM(391), SITE(7486), t11610, uint32_t(5)); }); });
(void)({ const Value t11611 = S37_10988; ({ const Value t11612[] = {add(x_11053, Value(0.05)), Value(0.22), Value((num(w_11054) - 0.1)), Value(1.66), ({ const Value t11613[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_10957))))}; call(css11_10952, undefined, t11613, uint32_t(2)); }), Value(false)}; invoke(t11611, NM(391), SITE(7487), t11612, uint32_t(6)); }); });
(void)({ Value t11614 = add(x_11053, Value(0.05)); double t11615 = (num(w_11054) - 0.1); f723(S37_10988, t11614, 0.24, t11615, 1.62, 5.0, add(get(u_11052, NM(304), SITE(7488)), Value(40.0)), Value(1.0), r_10965, heap5_10993); });
(void)f720(1.12, heap5_10993, c2_10951, G14_10964, css11_10952, I2_10967, T4_10945, n3_10957);
(void)({ const Value t11616 = S37_10988; ({ const Value t11617[] = {x_11053, Value(1.9), w_11054, Value(0.25), f710(get(T4_10945, NM(842), SITE(7489)), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11616, NM(391), SITE(7490), t11617, uint32_t(6)); }); });
(void)({ const Value t11618 = S37_10988; ({ const Value t11619[] = {listed({listed({listed({add(x_11053, Value((num(w_11054) / 2.0))), Value(0.2)}), listed({add(x_11053, Value((num(w_11054) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_11053, Value((num(w_11054) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_11053, Value((num(w_11054) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_11053, Value((num(w_11054) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_11053, Value((num(w_11054) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11618, NM(372), SITE(7491), t11619, uint32_t(3)); }); });
(void)({ const Value t11620 = glue({TX(660), Value((0.1 + (0.1 * num(n3_10957)))), TX(43)}); set(c2_10951, NM(49), t11620, SITE(7492)); t11620; });
(void)({ const Value t11621 = c2_10951; ({ const Value t11622[] = {({ const Value t11623 = S37_10988; ({ const Value t11624[] = {x_11053}; invoke(t11623, NM(300), SITE(7493), t11624, uint32_t(1)); }); }), ({ const Value t11625 = S37_10988; ({ const Value t11626[] = {Value(2.1), x_11053}; invoke(t11625, NM(367), SITE(7494), t11626, uint32_t(2)); }); }), Value((num(w_11054) * num(get(S37_10988, NM(361), SITE(7495))))), Value((2.1 * num(get(S37_10988, NM(361), SITE(7496)))))}; invoke(t11621, NM(73), SITE(7497), t11622, uint32_t(4)); }); });
}
} else {
if (equal(k_11055, TX(652))) {
{
(void)({ const Value t11627 = S37_10988; ({ const Value t11628[] = {x_11053, Value(0.0), w_11054, Value(0.9), f710(wood4_10970, undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11627, NM(391), SITE(7498), t11628, uint32_t(5)); }); });
(void)({ const Value t11629 = S37_10988; ({ const Value t11630[] = {add(x_11053, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f710(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11629, NM(391), SITE(7499), t11630, uint32_t(5)); }); });
(void)({ const Value t11631 = S37_10988; ({ const Value t11632[] = {add(x_11053, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11633[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_10952, undefined, t11633, uint32_t(2)); }), Value(false)}; invoke(t11631, NM(391), SITE(7500), t11632, uint32_t(6)); }); });
(void)({ const Value t11634 = S37_10988; ({ const Value t11635[] = {add(x_11053, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f710(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11634, NM(391), SITE(7501), t11635, uint32_t(6)); }); });
{ double e_11056 = 0.0;
for (; (e_11056 < 4.0); (e_11056 = (e_11056 + 1.0))) {
(void)({ const Value t11637 = S37_10988; ({ const Value t11638[] = {({ Value t11639 = add(x_11053, Value(0.78)); add(t11639, Value((double(i32(e_11056) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_11056) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f710(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11637, NM(391), SITE(7502), t11638, uint32_t(6)); }); });
} }
(void)({ const Value t11640 = S37_10988; ({ const Value t11641[] = {add(x_11053, Value(0.05)), Value(1.6), Value((num(w_11054) - 0.1)), Value(0.4), f710(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11640, NM(391), SITE(7503), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = S37_10988; ({ const Value t11643[] = {((equal(land_10956, TX(12)) || equal(land_10956, TX(19))) ? TX(661) : (equal(land_10956, TX(226)) ? ({ const Value t11649 = ({ Value t11645; t11645 = ({ const Value t11646 = get(get(get(K_10943, NM(308), SITE(7504)), NM(287), SITE(7505)), NM(843), SITE(7506)); if (t11646.none()) goto L11644; element(t11646, get(({ const Value t11647 = get(K_10943, NM(308), SITE(7507)); ({ const Value t11648[] = {get(K_10943, NM(283), SITE(7508))}; invoke(t11647, NM(289), SITE(7509), t11648, uint32_t(1)); }); }), NM(291), SITE(7510))); }); L11644: t11645; }); truthy(t11649) ? t11649 : TX(662); }) : (truthy(({ Value t11651; t11651 = ({ const Value t11652 = get(get(get(K_10943, NM(308), SITE(7511)), NM(287), SITE(7512)), NM(844), SITE(7513)); if (t11652.none()) goto L11650; element(t11652, get(({ const Value t11653 = get(K_10943, NM(308), SITE(7514)); ({ const Value t11654[] = {get(K_10943, NM(283), SITE(7515))}; invoke(t11653, NM(289), SITE(7516), t11654, uint32_t(1)); }); }), NM(291), SITE(7517))); }); L11650: t11651; })) ? TX(663) : (equal(land_10956, TX(666)) ? TX(664) : TX(665))))), add(x_11053, Value((num(w_11054) / 2.0))), Value(1.7), Value(0.26), TX(667), Value(700.0), TX(34)}; invoke(t11642, NM(60), SITE(7518), t11643, uint32_t(7)); }); });
if (less(get(S37_10988, NM(361), SITE(7519)), Value(12.0), 1)) {
{
(void)({ const Value t11655 = c2_10951; invoke(t11655, NM(54), SITE(7520), nullptr, uint32_t(0)); });
{ double e_11057 = 0.0;
for (; (e_11057 < 3.0); (e_11057 = (e_11057 + 1.0))) {
{
Value t_11058 = ({ Value t11657 = get(K_10943, NM(90), SITE(7521)); f22(t11657, 0.4, e_11057, Value(3.0), undefined); });
(void)({ const double t11659 = ({ double t11658 = ((num(al_10966) * num(q2_10958)) * 0.3); (t11658 * (1.0 - num(t_11058))); }); set(c2_10951, NM(72), Value(t11659), SITE(7522)); t11659; });
(void)({ const Value t11660 = S37_10988; ({ const Value t11661[] = {({ Value t11664 = add(x_11053, Value(0.33)); add(t11664, Value((0.05 * num(({ const Value t11662[] = {Value(({ double t11663 = (num(t_11058) * 7.0); (t11663 + e_11057); }))}; call(G.sin6_882, undefined, t11662, uint32_t(1)); }))))); }), Value((1.05 + (num(t_11058) * 0.5))), Value((0.05 + (0.06 * num(t_11058)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11660, NM(130), SITE(7523), t11661, uint32_t(4)); }); });
}
} }
(void)({ const Value t11665 = c2_10951; invoke(t11665, NM(61), SITE(7524), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_11055, TX(653))) {
{
(void)({ const Value t11666 = S37_10988; ({ const Value t11667[] = {add(x_11053, Value(0.05)), Value(0.0), Value((num(w_11054) - 0.1)), Value(1.75), f710(wood4_10970, undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11666, NM(391), SITE(7525), t11667, uint32_t(5)); }); });
{ double e_11059 = 0.0;
for (; (e_11059 < 4.0); (e_11059 = (e_11059 + 1.0))) {
{ double g_11060 = 0.0;
for (; (g_11060 < 4.0); (g_11060 = (g_11060 + 1.0))) {
(void)({ const Value t11670 = S37_10988; ({ const Value t11671[] = {({ Value t11673 = add(x_11053, Value(0.1)); add(t11673, Value((({ double t11672 = g_11060; (t11672 * (num(w_11054) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_11059 * 0.38))), Value((((num(w_11054) - 0.2) / 4.0) - 0.03)), Value(0.3), f710((less(({ const Value t11675[] = {get(u_11052, NM(304), SITE(7527)), Value(e_11059), Value(g_11060)}; call(r_10965, undefined, t11675, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G14_10964, double(i32((num(({ const Value t11674[] = {Value(e_11059), Value(g_11060), get(u_11052, NM(304), SITE(7526))}; call(r_10965, undefined, t11674, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11670, NM(391), SITE(7528), t11671, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_11061 = equal(k_11055, TX(650)); double y02_11062 = (till2_11061 ? 1.05 : 0.08); double h4_11063 = (till2_11061 ? 1.1 : 1.95);
(void)({ const Value t11676 = S37_10988; ({ const Value t11677[] = {x_11053, Value((till2_11061 ? 0.0 : 0.0)), w_11054, Value((till2_11061 ? 0.95 : 2.06)), f710(wood4_10970, undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11676, NM(391), SITE(7529), t11677, uint32_t(5)); }); });
if (till2_11061) {
(void)({ const Value t11678 = S37_10988; ({ const Value t11679[] = {x_11053, Value(1.0), w_11054, Value(1.2), f710(({ const Value t11680 = wood4_10970; ({ const Value t11681[] = {Value(function(w724, "", 1, {}, 2))}; invoke(t11680, NM(41), SITE(7530), t11681, uint32_t(1)); }); }), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11678, NM(391), SITE(7531), t11679, uint32_t(6)); }); });
}
(void)({ Value t11682 = add(x_11053, Value(0.03)); double t11683 = (num(w_11054) - 0.06); f723(S37_10988, t11682, y02_11062, t11683, h4_11063, (till2_11061 ? 4.0 : 5.0), add(get(u_11052, NM(304), SITE(7532)), Value(20.0)), Value(till2_11061), r_10965, heap5_10993); });
(void)f720(MISSING, heap5_10993, c2_10951, G14_10964, css11_10952, I2_10967, T4_10945, n3_10957);
(void)({ const Value t11684 = S37_10988; ({ const Value t11685[] = {({ const Value t11688 = ({ const Value t11686 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11687[] = {Value(0.0), Value((till2_11061 ? 4.0 : 5.0))}; invoke(t11686, NM(358), SITE(7533), t11687, uint32_t(2)); }); }); ({ const Value t11689[] = {Value(function(w725, "", 1, {x_11053, Value(y02_11062), Value(h4_11063), Value(till2_11061), w_11054}, 2))}; invoke(t11688, NM(41), SITE(7534), t11689, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11684, NM(372), SITE(7535), t11685, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_10997 = ({ const Value t11690[] = {Value((num(H5_10989) - 0.28)), Value(2.5)}; call(G.min6_879, undefined, t11690, uint32_t(2)); }); Value cx_10998 = ({ Value t11691 = get(p_10955, NM(836), SITE(7536)); add(t11691, Value((num(get(p_10955, NM(283), SITE(7537))) * 0.4))); }); Value Q_10999 = listed({({ const Value t11692 = Z5_10987; ({ const Value t11693[] = {cx_10998}; invoke(t11692, NM(300), SITE(7538), t11693, uint32_t(1)); }); }), ({ const Value t11694 = Z5_10987; ({ const Value t11695[] = {high4_10997, cx_10998}; invoke(t11694, NM(367), SITE(7539), t11695, uint32_t(2)); }); })}); double hr_11000 = Jmod(num(get(get(K_10943, NM(310), SITE(7540)), NM(89), SITE(7541))), 24.0);
if (less(H5_10989, Value(2.55), 1)) {
{
(void)({ const Value t11696 = Z5_10987; ({ const Value t11697[] = {cx_10998, high4_10997, Value(0.2), f710(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11696, NM(130), SITE(7542), t11697, uint32_t(4)); }); });
(void)({ const Value t11698 = f710(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957); set(c2_10951, NM(146), t11698, SITE(7543)); t11698; });
(void)({ const Value t11700 = ({ const Value t11699[] = {Value(0.8), Value((0.035 * num(get(Z5_10987, NM(361), SITE(7544)))))}; call(G.max6_880, undefined, t11699, uint32_t(2)); }); set(c2_10951, NM(147), t11700, SITE(7545)); t11700; });
(void)({ const Value t11701 = c2_10951; invoke(t11701, NM(148), SITE(7546), nullptr, uint32_t(0)); });
for (Walk t11702(listed({listed({Value((hr_11000 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_11000, 1.0)), Value(0.155)})})); t11702.next();) { const Value t11703 = listOf(t11702.now()); Value ang_11066 = element(t11703, 0.0); Value l_11067 = element(t11703, 1.0);
{
(void)({ const Value t11704 = c2_10951; ({ Arr* t11705 = array(1); spread(t11705, Q_10999); const Value t11705r = invoke(t11704, NM(149), SITE(7547), t11705->a, uint32_t(t11705->n)); keep(t11705); t11705r; }); });
(void)({ const Value t11706 = c2_10951; ({ const Value t11707[] = {({ Value t11711 = element(Q_10999, 0.0); add(t11711, Value(({ double t11710 = (num(({ const Value t11708[] = {Value(({ double t11709 = (num(ang_11066) * 2.0); (t11709 * num(G.PI6_885)); }))}; call(G.sin6_882, undefined, t11708, uint32_t(1)); })) * num(l_11067)); (t11710 * num(get(Z5_10987, NM(361), SITE(7548)))); }))); }), Value(({ Value t11715 = element(Q_10999, 1.0); (num(t11715) - ({ double t11714 = (num(({ const Value t11712[] = {Value(({ double t11713 = (num(ang_11066) * 2.0); (t11713 * num(G.PI6_885)); }))}; call(G.cos6_883, undefined, t11712, uint32_t(1)); })) * num(l_11067)); (t11714 * num(get(Z5_10987, NM(361), SITE(7549)))); })); }))}; invoke(t11706, NM(62), SITE(7550), t11707, uint32_t(2)); }); });
}
}
(void)({ const Value t11716 = c2_10951; invoke(t11716, NM(150), SITE(7551), nullptr, uint32_t(0)); });
}
}
if (less(H5_10989, Value(2.7), 1)) {
{
Value tx_11068 = ({ Value t11717 = get(p_10955, NM(838), SITE(7552)); add(t11717, Value((num(get(p_10955, NM(283), SITE(7553))) * 0.2))); }); double f3_11069 = double(i32((num(get(K_10943, NM(90), SITE(7554))) * 0.7)) | i32(0.0));
(void)({ const Value t11718 = S37_10988; ({ const Value t11719[] = {Value((num(tx_11068) - 0.5)), Value((num(H5_10989) - 0.8)), Value(1.0), Value(0.58), f710(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11718, NM(391), SITE(7555), t11719, uint32_t(5)); }); });
(void)({ const Value t11720 = S37_10988; ({ const Value t11721[] = {Value((num(tx_11068) - 0.45)), Value((num(H5_10989) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11722[] = {({ const Value t11725 = ({ Value t11724 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11724, double(i32((num(({ const Value t11723[] = {Value(f3_11069)}; call(G.hash2_889, undefined, t11723, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11726[] = {Value(function(w726, "", 1, {Value(f3_11069)}, 2))}; invoke(t11725, NM(41), SITE(7556), t11726, uint32_t(1)); }); }), Value(1.0)}; call(css11_10952, undefined, t11722, uint32_t(2)); }), Value(false)}; invoke(t11720, NM(391), SITE(7557), t11721, uint32_t(6)); }); });
}
}
for (Walk t11727(listed({Value(26.2), Value(27.7)})); t11727.next();) { Value z_11071 = t11727.now();
{
Value V3_11072 = ({ const Value t11728[] = {z_11071}; call(box10_10950, undefined, t11728, uint32_t(1)); }); Value m3_11073 = ({ const Value t11729[] = {Value(2.0), Value(Jround(((num(b_10991) - num(a2_10990)) / 3.0)))}; call(G.max6_880, undefined, t11729, uint32_t(2)); });
{ double e_11074 = 0.0;
for (; less(Value(e_11074), m3_11073, 0); (e_11074 = (e_11074 + 1.0))) {
{
Value x_11075 = add(a2_10990, Value((({ double t11731 = (e_11074 + 0.5); (t11731 * (num(b_10991) - num(a2_10990))); }) / num(m3_11073))));
(void)({ const Value t11732 = V3_11072; ({ const Value t11733[] = {Value((num(x_11075) - 0.6)), Value((num(H5_10989) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11734[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_10957))))}; call(css11_10952, undefined, t11734, uint32_t(2)); }), Value(false)}; invoke(t11732, NM(391), SITE(7558), t11733, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11737 = less(H5_10989, Value(2.6), 1); !t11737 ? Value(t11737) : ({ const Value t11735 = listed({TX(226), TX(225), TX(10), TX(11)}); ({ const Value t11736[] = {land_10956}; invoke(t11735, NM(401), SITE(7559), t11736, uint32_t(1)); }); }); }))) {
{
Value V3_11076 = ({ const Value t11738[] = {Value(27.1)}; call(box10_10950, undefined, t11738, uint32_t(1)); }); Value x_11077 = (truthy(get(p_10955, NM(540), SITE(7563))) ? Value((num(({ Value t11739 = element(get(p_10955, NM(540), SITE(7560)), 0.0); add(t11739, element(get(p_10955, NM(540), SITE(7561)), 1.0)); })) / 2.0)) : get(p_10955, NM(836), SITE(7562))); double l_11078 = (0.75 * num(({ const Value t11740[] = {({ const Value t11741[] = {Value((num(get(K_10943, NM(90), SITE(7564))) * 5.0))}; call(G.cos6_883, undefined, t11741, uint32_t(1)); })}; call(G.abs5_881, undefined, t11740, uint32_t(1)); })));
(void)({ const Value t11742 = V3_11076; ({ const Value t11743[] = {Value((num(x_11077) - 0.02)), Value((num(H5_10989) - 0.34)), Value(0.04), Value(0.34), f710(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11742, NM(391), SITE(7565), t11743, uint32_t(6)); }); });
(void)({ const Value t11744 = V3_11076; ({ const Value t11745[] = {Value((num(x_11077) - l_11078)), Value((num(H5_10989) - 0.38)), Value((2.0 * l_11078)), Value(0.05), f710(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11744, NM(391), SITE(7566), t11745, uint32_t(6)); }); });
}
}
Value row7_11001 = Value(array());
if (truthy(get(p_10955, NM(540), SITE(7567)))) {
(void)({ const Value t11746 = row7_11001; ({ const Value t11747[] = {listed({get(G.IN_888, NM(845), SITE(7568)), Value(function(w727, "", 0, {box10_10950, p_10955, T4_10945, css11_10952, I2_10967, n3_10957, r_10965, heap5_10993, c2_10951, G14_10964}, 2))})}; invoke(t11746, NM(5), SITE(7569), t11747, uint32_t(1)); }); });
}
(void)({ const Value t11748 = row7_11001; ({ const Value t11749[] = {listed({add(get(G.IN_888, NM(846), SITE(7570)), Value(0.02)), Value(function(w729, "", 0, {box10_10950, p_10955, wood4_10970, T4_10945, css11_10952, n3_10957, G14_10964, seed2_10947, land_10956, K_10943, I2_10967}, 2))})}; invoke(t11748, NM(5), SITE(7571), t11749, uint32_t(1)); }); });
if (!looseEqual(get(p_10955, NM(807), SITE(7572)), null)) {
(void)({ const Value t11750 = row7_11001; ({ const Value t11751[] = {listed({add(get(G.IN_888, NM(473), SITE(7573)), Value(0.32)), Value(function(w730, "", 0, {box10_10950, p_10955, css11_10952, I2_10967, T4_10945, n3_10957}, 2))}), listed({add(get(G.IN_888, NM(473), SITE(7574)), Value(0.28)), Value(function(w731, "", 0, {box10_10950, p_10955, css11_10952, I2_10967, T4_10945, n3_10957}, 2))})}; invoke(t11750, NM(5), SITE(7575), t11751, uint32_t(2)); }); });
}
Value kit5_11002 = ({ Obj* t11752 = object(2); copyInto(t11752, K_10943); t11752->put(NM(847), I2_10967); Value{t11752}; });
for (Walk t11753(people8_10949); t11753.next();) { Value f3_11093 = t11753.now();
{
Value g_11094 = ({ const Value t11754[] = {kit5_11002}; call(f3_11093, undefined, t11754, uint32_t(1)); });
if (truthy(g_11094)) {
(void)({ const Value t11755 = row7_11001; ({ const Value t11756[] = {g_11094}; invoke(t11755, NM(5), SITE(7576), t11756, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11757 = row7_11001; ({ const Value t11758[] = {Value(function(w732, "", 2, {}, 2))}; invoke(t11757, NM(21), SITE(7577), t11758, uint32_t(1)); }); });
for (Walk t11759(row7_11001); t11759.next();) { Value e_11097 = t11759.now();
(void)({ const Value t11760 = e_11097; const Value t11761 = element(t11760, Value(1.0)); call(t11761, t11760, nullptr, uint32_t(0)); });
}
if (less(n3_10957, Value(0.9), 0)) {
{
(void)({ const double t11763 = (({ double t11762 = (num(al_10966) * num(q2_10958)); (t11762 * (1.0 - num(n3_10957))); }) * 0.13); set(c2_10951, NM(72), Value(t11763), SITE(7578)); t11763; });
(void)({ const Value t11766 = ({ const Value t11764[] = {({ const Value t11765[] = {get(L2_10954, NM(399), SITE(7579)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc12_10953, undefined, t11765, uint32_t(3)); })}; call(css11_10952, undefined, t11764, uint32_t(1)); }); set(c2_10951, NM(49), t11766, SITE(7580)); t11766; });
for (Walk t11767(W6_10959); t11767.next();) { const Value t11768 = listOf(t11767.now()); Value x_11098 = element(t11768, 0.0); Value y_11099 = element(t11768, 1.0); Value w_11100 = element(t11768, 2.0); Value h4_11101 = element(t11768, 3.0);
{
(void)({ const Value t11769 = c2_10951; invoke(t11769, NM(148), SITE(7581), nullptr, uint32_t(0)); });
{ double e_11102 = 0.15;
for (; less(Value(e_11102), w_11100, 0); (void)(e_11102 = (e_11102 + 2.6))) {
{
(void)({ const Value t11771 = c2_10951; ({ const Value t11772[] = {({ const Value t11773 = B8_10944; ({ const Value t11774[] = {add(x_11098, Value(e_11102))}; invoke(t11773, NM(300), SITE(7582), t11774, uint32_t(1)); }); }), ({ const Value t11775 = B8_10944; ({ const Value t11776[] = {y_11099, x_11098}; invoke(t11775, NM(367), SITE(7583), t11776, uint32_t(2)); }); })}; invoke(t11771, NM(149), SITE(7584), t11772, uint32_t(2)); }); });
(void)({ const Value t11777 = c2_10951; ({ const Value t11778[] = {({ const Value t11779 = B8_10944; ({ const Value t11780[] = {add(add(x_11098, Value(e_11102)), Value(0.7))}; invoke(t11779, NM(300), SITE(7585), t11780, uint32_t(1)); }); }), ({ const Value t11781 = B8_10944; ({ const Value t11782[] = {y_11099, x_11098}; invoke(t11781, NM(367), SITE(7586), t11782, uint32_t(2)); }); })}; invoke(t11777, NM(62), SITE(7587), t11778, uint32_t(2)); }); });
(void)({ const Value t11783 = c2_10951; ({ const Value t11784[] = {({ const Value t11785 = B8_10944; ({ const Value t11786[] = {({ Value t11787 = add(add(x_11098, Value(e_11102)), Value(0.7)); add(t11787, Value((num(h4_11101) * 0.4))); })}; invoke(t11785, NM(300), SITE(7588), t11786, uint32_t(1)); }); }), ({ const Value t11788 = B8_10944; ({ const Value t11789[] = {add(y_11099, h4_11101), x_11098}; invoke(t11788, NM(367), SITE(7589), t11789, uint32_t(2)); }); })}; invoke(t11783, NM(62), SITE(7590), t11784, uint32_t(2)); }); });
(void)({ const Value t11790 = c2_10951; ({ const Value t11791[] = {({ const Value t11792 = B8_10944; ({ const Value t11793[] = {({ Value t11794 = add(x_11098, Value(e_11102)); add(t11794, Value((num(h4_11101) * 0.4))); })}; invoke(t11792, NM(300), SITE(7591), t11793, uint32_t(1)); }); }), ({ const Value t11795 = B8_10944; ({ const Value t11796[] = {add(y_11099, h4_11101), x_11098}; invoke(t11795, NM(367), SITE(7592), t11796, uint32_t(2)); }); })}; invoke(t11790, NM(62), SITE(7593), t11791, uint32_t(2)); }); });
}
} }
(void)({ const Value t11797 = c2_10951; invoke(t11797, NM(74), SITE(7594), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11798 = c2_10951; invoke(t11798, NM(61), SITE(7595), nullptr, uint32_t(0)); });
}
}
for (Walk t11799(({ const Value t11804 = W6_10959; invoke(t11804, NM(3), SITE(7596), nullptr, uint32_t(0)); })); t11799.next();) { const Value t11800 = listOf(t11799.now()); Value i_11103 = element(t11800, 0.0); const Value t11801 = listOf(element(t11800, 1.0)); Value x_11104 = element(t11801, 0.0); Value y_11105 = element(t11801, 1.0); Value w_11106 = element(t11801, 2.0); Value h4_11107 = element(t11801, 3.0); Value t11802 = element(t11801, 4.0); if (t11802.undef()) t11802 = ({ const Value t11803[] = {Value(1.0), Value(Jround((num(w_11106) / 2.1)))}; call(G.max6_880, undefined, t11803, uint32_t(2)); }); Value m3_11108 = t11802;
{
(void)({ const Value t11805 = B8_10944; ({ const Value t11806[] = {x_11104, y_11105, w_11106, h4_11107, null}; invoke(t11805, NM(391), SITE(7597), t11806, uint32_t(5)); }); });
(void)({ const Value t11807 = B8_10944; ({ const Value t11808[] = {({ const Value t11809 = global(NM(319), SITE(7598)); ({ const Value t11810[] = {made(SHAPE(14), {Value((num(m3_11108) - 1.0))}), Value(function(w733, "", 2, {x_11104, w_11106, m3_11108, y_11105, h4_11107}, 2))}; invoke(t11809, NM(320), SITE(7599), t11810, uint32_t(2)); }); }), ({ const Value t11811[] = {Value(1.0), Value((0.05 * num(get(B8_10944, NM(361), SITE(7600)))))}; call(G.max6_880, undefined, t11811, uint32_t(2)); }), Value(0.85)}; invoke(t11807, NM(372), SITE(7601), t11808, uint32_t(3)); }); });
if ((less(q2_10958, Value(0.3), 1) && less(({ const Value t11812[] = {i_11103, Value(60.0)}; call(r_10965, undefined, t11812, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11111 = add(add(x_11104, Value(((double(i32((num(({ const Value t11813[] = {i_11103, Value(61.0)}; call(r_10965, undefined, t11813, uint32_t(2)); })) * num(m3_11108))) | i32(0.0)) * num(w_11106)) / num(m3_11108)))), Value(0.1));
(void)({ const Value t11814 = B8_10944; ({ const Value t11815[] = {s2_11111, add(y_11105, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11816 = T4_10945; ({ const Value t11817[] = {(less(({ const Value t11818[] = {i_11103, Value(62.0)}; call(r_10965, undefined, t11818, uint32_t(2)); }), Value(0.5), 0) ? get(T4_10945, NM(842), SITE(7602)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11816, NM(99), SITE(7603), t11817, uint32_t(1)); }); })}; invoke(t11814, NM(391), SITE(7604), t11815, uint32_t(5)); }); });
(void)({ const Value t11819 = B8_10944; ({ const Value t11820[] = {add(s2_11111, Value(0.08)), add(y_11105, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11821 = T4_10945; ({ const Value t11822[] = {element(G14_10964, double(i32((num(({ const Value t11823[] = {i_11103, Value(63.0)}; call(r_10965, undefined, t11823, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11821, NM(99), SITE(7605), t11822, uint32_t(1)); }); }), Value(false)}; invoke(t11819, NM(391), SITE(7606), t11820, uint32_t(6)); }); });
}
}
}
}
Value o_10971 = ({ const Value t11827 = ({ Value t11825; t11825 = ({ const Value t11826 = live3_10948; if (t11826.none()) goto L11824; get(t11826, NM(567), SITE(7607)); }); L11824: t11825; }); truthy(t11827) ? t11827 : Value(0.0); });
if (equal(kind3_10963, TX(656))) {
{
double w_11112 = (num(dw_10961) / 2.0);
for (Walk t11828(listed({Value((-1.0)), Value(1.0)})); t11828.next();) { Value s2_11113 = t11828.now();
{
Value x_11114 = ({ Value t11829 = add(dx_10960, Value((less(s2_11113, Value(0.0), 1) ? w_11112 : 0.0))); add(t11829, Value((((num(s2_11113) * num(o_10971)) * w_11112) * 0.86))); });
(void)({ const Value t11830 = B8_10944; ({ const Value t11831[] = {x_11114, Value(0.0), Value(w_11112), dh_10962, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t11830, NM(391), SITE(7608), t11831, uint32_t(7)); }); });
(void)({ const Value t11832 = B8_10944; ({ const Value t11833[] = {listed({listed({listed({add(x_11114, Value((less(s2_11113, Value(0.0), 0) ? (w_11112 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11114, Value((less(s2_11113, Value(0.0), 0) ? (w_11112 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t11832, NM(372), SITE(7609), t11833, uint32_t(3)); }); });
}
}
(void)({ const Value t11834 = B8_10944; ({ const Value t11835[] = {Value((num(dx_10960) - 0.06)), dh_10962, add(dw_10961, Value(0.12)), Value(0.14), ({ const Value t11836 = T4_10945; ({ const Value t11837[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11836, NM(99), SITE(7610), t11837, uint32_t(1)); }); })}; invoke(t11834, NM(391), SITE(7611), t11835, uint32_t(5)); }); });
}
} else {
if (equal(kind3_10963, TX(668))) {
{
(void)({ const Value t11838 = c2_10951; invoke(t11838, NM(54), SITE(7612), nullptr, uint32_t(0)); });
(void)({ const Value t11839 = al_10966; set(c2_10951, NM(72), t11839, SITE(7613)); t11839; });
(void)({ const Value t11840 = c2_10951; invoke(t11840, NM(148), SITE(7614), nullptr, uint32_t(0)); });
(void)({ const Value t11841 = c2_10951; ({ const Value t11842[] = {({ const Value t11843 = B8_10944; ({ const Value t11844[] = {dx_10960}; invoke(t11843, NM(300), SITE(7615), t11844, uint32_t(1)); }); }), ({ const Value t11845 = B8_10944; ({ const Value t11846[] = {dh_10962, dx_10960}; invoke(t11845, NM(367), SITE(7616), t11846, uint32_t(2)); }); }), Value((num(dw_10961) * num(get(B8_10944, NM(361), SITE(7617))))), Value((num(dh_10962) * num(get(B8_10944, NM(361), SITE(7618)))))}; invoke(t11841, NM(391), SITE(7619), t11842, uint32_t(4)); }); });
(void)({ const Value t11847 = c2_10951; invoke(t11847, NM(414), SITE(7620), nullptr, uint32_t(0)); });
(void)({ const Value t11848 = B8_10944; ({ const Value t11849[] = {dx_10960, Value(0.0), dw_10961, dh_10962, f710(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11848, NM(391), SITE(7621), t11849, uint32_t(5)); }); });
(void)({ const Value t11850 = B8_10944; ({ const Value t11851[] = {add(dx_10960, Value(0.3)), Value(0.06), Value((num(dw_10961) - 0.6)), Value((num(dh_10962) - 0.34)), f710(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11850, NM(391), SITE(7622), t11851, uint32_t(5)); }); });
(void)({ const Value t11852 = B8_10944; ({ const Value t11853[] = {add(dx_10960, Value((num(dw_10961) / 2.0))), Value(1.62), Value(0.2), ({ const Value t11854[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_10952, undefined, t11854, uint32_t(2)); })}; invoke(t11852, NM(130), SITE(7623), t11853, uint32_t(4)); }); });
(void)({ const Value t11855 = B8_10944; ({ const Value t11856[] = {dx_10960, Value(0.0), dw_10961, Value(0.07), f710(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11855, NM(391), SITE(7624), t11856, uint32_t(6)); }); });
(void)({ const Value t11857 = B8_10944; ({ const Value t11858[] = {dx_10960, Value((num(dh_10962) - 0.12)), dw_10961, Value(0.08), ({ const Value t11859[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_10952, undefined, t11859, uint32_t(2)); }), Value(false)}; invoke(t11857, NM(391), SITE(7625), t11858, uint32_t(6)); }); });
if (less(o_10971, Value(0.004), 1)) {
for (Walk t11860(({ const Value t11866 = ({ Value t11862; t11862 = ({ const Value t11864 = ({ const Value t11863 = live3_10948; if (t11863.none()) goto L11861; get(t11863, NM(848), SITE(7626)); }); if (t11864.none()) goto L11861; const Value t11865 = get(t11864, NM(849), SITE(7627)); if (t11865.none()) goto L11861; call(t11865, t11864, nullptr, uint32_t(0)); }); L11861: t11862; }); truthy(t11866) ? t11866 : Value(array()); })); t11860.next();) { Value f3_11116 = t11860.now();
(void)({ const Value t11869 = ({ const Value t11867[] = {({ Obj* t11868 = object(2); copyInto(t11868, K_10943); t11868->put(NM(847), I2_10967); Value{t11868}; })}; call(f3_11116, undefined, t11867, uint32_t(1)); }); const Value t11870 = element(t11869, Value(1.0)); call(t11870, t11869, nullptr, uint32_t(0)); });
}
}
double w_11115 = (num(dw_10961) / 2.0);
for (Walk t11871(listed({Value((-1.0)), Value(1.0)})); t11871.next();) { Value s2_11117 = t11871.now();
{
Value x_11118 = ({ Value t11873 = add(dx_10960, Value((less(s2_11117, Value(0.0), 1) ? w_11115 : 0.0))); add(t11873, Value(((num(s2_11117) * num(({ const Value t11872[] = {o_10971, Value(0.0), Value(1.0)}; call(G.ease4_887, undefined, t11872, uint32_t(3)); }))) * w_11115))); });
(void)({ const Value t11874 = B8_10944; ({ const Value t11875[] = {x_11118, Value(0.0), Value(w_11115), dh_10962, ({ const Value t11876 = T4_10945; ({ const Value t11877[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t11876, NM(99), SITE(7628), t11877, uint32_t(1)); }); })}; invoke(t11874, NM(391), SITE(7629), t11875, uint32_t(5)); }); });
(void)({ const Value t11878 = B8_10944; ({ const Value t11879[] = {x_11118, Value(1.0), Value(w_11115), Value(0.16), ({ const Value t11880[] = {({ const Value t11881 = T4_10945; ({ const Value t11882[] = {get(T4_10945, NM(842), SITE(7630))}; invoke(t11881, NM(99), SITE(7631), t11882, uint32_t(1)); }); })}; call(css11_10952, undefined, t11880, uint32_t(1)); }), Value(false)}; invoke(t11878, NM(391), SITE(7632), t11879, uint32_t(6)); }); });
(void)({ const Value t11883 = B8_10944; ({ const Value t11884[] = {listed({listed({listed({add(x_11118, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11118, Value(w_11115))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11118, Value(w_11115))) - 0.1)), Value((num(dh_10962) - 0.14))}), listed({add(x_11118, Value(0.1)), Value((num(dh_10962) - 0.14))}), listed({add(x_11118, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t11883, NM(372), SITE(7633), t11884, uint32_t(3)); }); });
(void)({ const Value t11885 = B8_10944; ({ const Value t11886[] = {add(x_11118, Value((w_11115 / 2.0))), Value(1.66), Value(0.21), ({ const Value t11887 = T4_10945; ({ const Value t11888[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t11887, NM(99), SITE(7634), t11888, uint32_t(1)); }); })}; invoke(t11885, NM(130), SITE(7635), t11886, uint32_t(4)); }); });
(void)({ const Value t11889 = B8_10944; ({ const Value t11890[] = {add(x_11118, Value((w_11115 / 2.0))), Value(1.66), Value(0.16), ({ const Value t11891[] = {({ const Value t11892[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_10957}; call(mixc12_10953, undefined, t11892, uint32_t(3)); }), Value(0.95)}; call(css11_10952, undefined, t11891, uint32_t(2)); })}; invoke(t11889, NM(130), SITE(7636), t11890, uint32_t(4)); }); });
}
}
(void)({ const Value t11893 = c2_10951; invoke(t11893, NM(61), SITE(7637), nullptr, uint32_t(0)); });
(void)({ const Value t11894 = B8_10944; ({ const Value t11895[] = {Value((num(dx_10960) - 0.06)), dh_10962, add(dw_10961, Value(0.12)), Value(0.1), ({ const Value t11896 = T4_10945; ({ const Value t11897[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11896, NM(99), SITE(7638), t11897, uint32_t(1)); }); })}; invoke(t11894, NM(391), SITE(7639), t11895, uint32_t(5)); }); });
}
} else {
{
double w_11119 = (num(dw_10961) * (1.0 - (0.8 * num(({ const Value t11898[] = {o_10971, Value(0.0), Value(1.0)}; call(G.ease4_887, undefined, t11898, uint32_t(3)); }))))); Value D22_11120 = ({ const Value t11899 = get(R3_10946, NM(850), SITE(7640)); truthy(t11899) ? t11899 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11121 = ({ const Value t11900 = T4_10945; ({ const Value t11901[] = {D22_11120}; invoke(t11900, NM(99), SITE(7641), t11901, uint32_t(1)); }); });
(void)({ const Value t11902 = B8_10944; ({ const Value t11903[] = {listed({listed({dx_10960, Value(0.0)}), listed({add(dx_10960, Value(w_11119)), Value((0.1 * num(o_10971)))}), listed({add(dx_10960, Value(w_11119)), Value((num(dh_10962) - (0.1 * num(o_10971))))}), listed({dx_10960, dh_10962})}), null}; invoke(t11902, NM(402), SITE(7642), t11903, uint32_t(2)); }); });
(void)({ const Value t11904 = B8_10944; ({ const Value t11905[] = {dx_10960, Value(0.0), Value(w_11119), Value(0.7), f3_11121}; invoke(t11904, NM(391), SITE(7643), t11905, uint32_t(5)); }); });
(void)({ const Value t11906 = B8_10944; ({ const Value t11907[] = {dx_10960, Value((num(dh_10962) - 0.16)), Value(w_11119), Value(0.16), f3_11121, Value(false)}; invoke(t11906, NM(391), SITE(7644), t11907, uint32_t(6)); }); });
(void)({ const Value t11908 = B8_10944; ({ const Value t11909[] = {dx_10960, Value(0.0), Value((w_11119 * 0.13)), dh_10962, f3_11121, Value(false)}; invoke(t11908, NM(391), SITE(7645), t11909, uint32_t(6)); }); });
(void)({ const Value t11910 = B8_10944; ({ const Value t11911[] = {add(dx_10960, Value((w_11119 * 0.87))), Value(0.0), Value((w_11119 * 0.13)), dh_10962, f3_11121, Value(false)}; invoke(t11910, NM(391), SITE(7646), t11911, uint32_t(6)); }); });
(void)({ const Value t11912 = B8_10944; ({ const Value t11913[] = {add(dx_10960, Value((w_11119 * 0.92))), Value(1.02), Value(0.05), ({ const Value t11914 = T4_10945; ({ const Value t11915[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t11914, NM(99), SITE(7647), t11915, uint32_t(1)); }); })}; invoke(t11912, NM(130), SITE(7648), t11913, uint32_t(4)); }); });
(void)({ const Value t11916 = B8_10944; ({ const Value t11917[] = {Value((num(dx_10960) - 0.07)), Value(0.0), Value(0.07), dh_10962, f3_11121, Value(false)}; invoke(t11916, NM(391), SITE(7649), t11917, uint32_t(6)); }); });
(void)({ const Value t11918 = B8_10944; ({ const Value t11919[] = {add(dx_10960, dw_10961), Value(0.0), Value(0.07), dh_10962, f3_11121, Value(false)}; invoke(t11918, NM(391), SITE(7650), t11919, uint32_t(6)); }); });
}
}
}
return undefined;
}
// rect 27072
Value w751(const Call& c) { (void)c; Value self = c.self;  const Value c2_11201 = c.fn->held_()[0]; const double m3_11213 = num(c.fn->held_()[1]); const Value css11_11203 = c.fn->held_()[2]; const Value ink_11200 = c.fn->held_()[3];  Value x_11219 = c[0]; Value y_11220 = c[1]; Value w_11221 = c[2]; Value h4_11222 = c[3]; Value fill_11223 = c[4]; Value t12158 = c[5]; if (t12158.undef()) t12158 = Value(true); Value stroke_11224 = t12158; Value t12159 = c[6]; if (t12159.undef()) t12159 = Value(1.0); Value al_11225 = t12159; 
(void)({ const Value t12160 = c2_11201; invoke(t12160, NM(148), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12161 = c2_11201; ({ const Value t12162[] = {({ const Value t12163 = self; ({ const Value t12164[] = {x_11219}; invoke(t12163, NM(300), SITE(7814), t12164, uint32_t(1)); }); }), ({ const Value t12165 = self; ({ const Value t12166[] = {add(y_11220, h4_11222), x_11219}; invoke(t12165, NM(367), SITE(7815), t12166, uint32_t(2)); }); }), Value((num(w_11221) * m3_11213)), Value((num(h4_11222) * m3_11213))}; invoke(t12161, NM(391), SITE(7816), t12162, uint32_t(4)); }); });
if (truthy(fill_11223)) {
{
(void)({ const Value t12168 = (equal(Value(kindOf(fill_11223)), TX(40)) ? fill_11223 : ({ const Value t12167[] = {fill_11223, al_11225}; call(css11_11203, undefined, t12167, uint32_t(2)); })); set(c2_11201, NM(49), t12168, SITE(7817)); t12168; });
(void)({ const Value t12169 = c2_11201; invoke(t12169, NM(74), SITE(7818), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11224)) {
{
(void)({ const Value t12170 = ink_11200; set(c2_11201, NM(146), t12170, SITE(7819)); t12170; });
(void)({ const double t12171 = 1.0; set(c2_11201, NM(147), Value(t12171), SITE(7820)); t12171; });
(void)({ const Value t12172 = c2_11201; invoke(t12172, NM(150), SITE(7821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 27812
Value f787(Value n4_11426, Value i_11407) { Globals& G = *now_; 
return ({ const Value t12637[] = {({ const Value t12638 = get(i_11407, NM(296), SITE(8163)); truthy(t12638) ? t12638 : Value(1.0); }), n4_11426}; call(G.hash_28, undefined, t12637, uint32_t(2)); });
}
Value w787(const Call& c) { (void)c; const Value i_11407 = c.fn->held_()[0]; return Value(f787(c[0], i_11407)); }
// function 27854
Value w802(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11419 = c.fn->held_()[0];  Value B8_11464 = c[0]; 
for (Walk t12720(listed({listed({Value((G.BIN_923 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_923 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t12720.next();) { const Value t12721 = listOf(t12720.now()); Value x_11465 = element(t12721, 0.0); Value col_11466 = element(t12721, 1.0);
{
(void)({ const Value t12722 = B8_11464; ({ const Value t12723[] = {x_11465, Value(0.0), Value(0.42), Value(0.84), ({ const Value t12724[] = {col_11466}; call(P14_11419, undefined, t12724, uint32_t(1)); })}; invoke(t12722, NM(391), SITE(8200), t12723, uint32_t(5)); }); });
(void)({ const Value t12725 = B8_11464; ({ const Value t12726[] = {listed({listed({Value((num(x_11465) - 0.04)), Value(0.84)}), listed({add(x_11465, Value(0.04)), Value(1.0)}), listed({add(x_11465, Value(0.38)), Value(1.0)}), listed({add(x_11465, Value(0.46)), Value(0.84)})}), ({ const Value t12727[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P14_11419, undefined, t12727, uint32_t(1)); })}; invoke(t12725, NM(402), SITE(8201), t12726, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27976
Value w820(const Call& c) { (void)c;   const Value a2_11550 = c.fn->held_()[0]; const Value b_11551 = c.fn->held_()[1];  Value y_11555 = c[0]; 
return listed({listed({a2_11550, y_11555}), listed({b_11551, y_11555})});
}
// function 28376
static Sleeper g842(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11651 = c[0]; 
Value v_11652 = (co_await Each{({ const Value t13442 = S37_11651; ({ const Value t13443[] = {made(SHAPE(178), {TX(943), TX(449), Value((num(({ const Value t13444 = get(get(S37_11651, NM(906), SITE(8548)), NM(835), SITE(8549)); !t13444.none() ? t13444 : Value(0.0); })) - 5.0))})}; invoke(t13442, NM(907), SITE(8550), t13443, uint32_t(1)); }); })});
if (!truthy(v_11652)) {
co_return undefined;
}
Value a2_11653 = ({ const Value t13445 = v_11652; ({ const Value t13446[] = {TX(684)}; invoke(t13445, NM(901), SITE(8551), t13446, uint32_t(1)); }); }); Value b_11654 = ({ const Value t13447 = v_11652; ({ const Value t13448[] = {TX(897), Value(0.8)}; invoke(t13447, NM(901), SITE(8552), t13448, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13449 = S37_11651; ({ const Value t13450[] = {({ const Value t13451 = a2_11653; ({ const Value t13452[] = {Value((num(get(v_11652, NM(107), SITE(8553))) - 0.7)), get(v_11652, NM(301), SITE(8554))}; invoke(t13451, NM(895), SITE(8555), t13452, uint32_t(2)); }); }), ({ const Value t13453 = b_11654; ({ const Value t13454[] = {add(get(v_11652, NM(473), SITE(8556)), Value(0.8)), get(v_11652, NM(301), SITE(8557))}; invoke(t13453, NM(895), SITE(8558), t13454, uint32_t(2)); }); })}; invoke(t13449, NM(396), SITE(8559), t13450, uint32_t(2)); }); })});
(void)({ const double t13455 = 1.0; set(a2_11653, NM(121), Value(t13455), SITE(8560)); t13455; });
(void)({ const double t13456 = (-1.0); set(b_11654, NM(121), Value(t13456), SITE(8561)); t13456; });
(void)(co_await Each{({ const Value t13457 = S37_11651; ({ const Value t13458[] = {({ const Value t13459 = a2_11653; ({ const Value t13460[] = {TX(800), Value(6.0)}; invoke(t13459, NM(899), SITE(8562), t13460, uint32_t(2)); }); }), ({ const Value t13461 = b_11654; ({ const Value t13462[] = {TX(703), Value(6.0), made(SHAPE(94), {TX(792)})}; invoke(t13461, NM(899), SITE(8563), t13462, uint32_t(3)); }); })}; invoke(t13457, NM(396), SITE(8564), t13458, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13463 = S37_11651; ({ const Value t13464[] = {({ const Value t13465 = a2_11653; ({ const Value t13466[] = {TX(773), Value(3.0)}; invoke(t13465, NM(899), SITE(8565), t13466, uint32_t(2)); }); }), ({ const Value t13467 = b_11654; ({ const Value t13468[] = {TX(484), Value(3.0)}; invoke(t13467, NM(899), SITE(8566), t13468, uint32_t(2)); }); })}; invoke(t13463, NM(396), SITE(8567), t13464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13469 = a2_11653; ({ const Value t13470[] = {TX(318), Value(4.0)}; invoke(t13469, NM(899), SITE(8568), t13470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13471[] = {S37_11651, a2_11653, b_11654, Value(8.0)}; call(G.chat_5344, undefined, t13471, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13472 = S37_11651; ({ const Value t13473[] = {({ const Value t13474 = v_11652; ({ const Value t13475[] = {a2_11653}; invoke(t13474, NM(908), SITE(8569), t13475, uint32_t(1)); }); }), ({ const Value t13476 = v_11652; ({ const Value t13477[] = {b_11654, Value(0.6)}; invoke(t13476, NM(908), SITE(8570), t13477, uint32_t(2)); }); })}; invoke(t13472, NM(396), SITE(8571), t13473, uint32_t(2)); }); })});
(void)({ const Value t13478 = v_11652; invoke(t13478, NM(909), SITE(8572), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13479 = S37_11651; ({ const Value t13480[] = {Value(1.5)}; invoke(t13479, NM(831), SITE(8573), t13480, uint32_t(1)); }); })});
(void)({ const Value t13481 = v_11652; invoke(t13481, NM(910), SITE(8574), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w842(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g842(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28662
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11764 = c[0]; 
Value l_11765 = ({ const Value t14056[] = {S37_11764, listed({TX(770), TX(998), TX(16)}), Value(3.0)}; call(G.group_943, undefined, t14056, uint32_t(3)); });
(void)(co_await Each{({ const Value t14057 = S37_11764; ({ Arr* t14058 = array(1); spread(t14058, ({ const Value t14059 = l_11765; ({ const Value t14060[] = {Value(function(w898, "", 2, {S37_11764}, 2))}; invoke(t14059, NM(41), SITE(8964), t14060, uint32_t(1)); }); })); const Value t14058r = invoke(t14057, NM(396), SITE(8965), t14058->a, uint32_t(t14058->n)); keep(t14058); t14058r; }); })});
(void)({ const double t14061 = 1.0; set(element(l_11765, 0.0), NM(121), Value(t14061), SITE(8966)); t14061; });
(void)({ Value t14064 = element(l_11765, 1.0); ({ const double t14063 = ({ const double t14062 = (-1.0); set(element(l_11765, 2.0), NM(121), Value(t14062), SITE(8967)); t14062; }); set(t14064, NM(121), Value(t14063), SITE(8968)); t14063; }); });
{ double i_11768 = 0.0;
for (; (i_11768 < 4.0); (i_11768 = (i_11768 + 1.0))) {
{
(void)(co_await Each{({ const Value t14066 = S37_11764; ({ const Value t14067[] = {({ const Value t14068 = element(l_11765, 0.0); ({ const Value t14069[] = {TX(773), ({ const Value t14070 = S37_11764; ({ const Value t14071[] = {Value(3.0), Value(6.0)}; invoke(t14070, NM(304), SITE(8969), t14071, uint32_t(2)); }); })}; invoke(t14068, NM(899), SITE(8970), t14069, uint32_t(2)); }); }), ({ const Value t14072 = element(l_11765, 1.0); ({ const Value t14073[] = {({ const Value t14074 = S37_11764; ({ const Value t14075[] = {TX(484), TX(215), TX(952)}; invoke(t14074, NM(896), SITE(8971), t14075, uint32_t(3)); }); }), ({ const Value t14076 = S37_11764; ({ const Value t14077[] = {Value(3.0), Value(6.0)}; invoke(t14076, NM(304), SITE(8972), t14077, uint32_t(2)); }); })}; invoke(t14072, NM(899), SITE(8973), t14073, uint32_t(2)); }); }), ({ const Value t14078 = element(l_11765, 2.0); ({ const Value t14079[] = {({ const Value t14080 = S37_11764; ({ const Value t14081[] = {TX(999), TX(952), TX(686)}; invoke(t14080, NM(896), SITE(8974), t14081, uint32_t(3)); }); }), ({ const Value t14082 = S37_11764; ({ const Value t14083[] = {Value(3.0), Value(6.0)}; invoke(t14082, NM(304), SITE(8975), t14083, uint32_t(2)); }); }), made(SHAPE(94), {(truthy(({ const Value t14084 = S37_11764; ({ const Value t14085[] = {Value(0.4)}; invoke(t14084, NM(702), SITE(8976), t14085, uint32_t(1)); }); })) ? TX(638) : ({ 0.0; undefined; }))})}; invoke(t14078, NM(899), SITE(8977), t14079, uint32_t(3)); }); })}; invoke(t14066, NM(396), SITE(8978), t14067, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14086 = S37_11764; ({ Arr* t14087 = array(1); spread(t14087, ({ const Value t14088 = l_11765; ({ const Value t14089[] = {Value(function(w899, "", 1, {}, 2))}; invoke(t14088, NM(41), SITE(8979), t14089, uint32_t(1)); }); })); const Value t14087r = invoke(t14086, NM(396), SITE(8980), t14087->a, uint32_t(t14087->n)); keep(t14087); t14087r; }); })});
(void)({ const Value t14090 = S37_11764; ({ const Value t14091[] = {TX(743), Value((-18.0)), element(l_11765, 0.0)}; invoke(t14090, NM(879), SITE(8981), t14091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14092 = S37_11764; ({ Arr* t14093 = array(1); spread(t14093, ({ const Value t14094 = l_11765; ({ const Value t14095[] = {Value(function(w900, "", 1, {}, 2))}; invoke(t14094, NM(41), SITE(8982), t14095, uint32_t(1)); }); })); const Value t14093r = invoke(t14092, NM(396), SITE(8983), t14093->a, uint32_t(t14093->n)); keep(t14093); t14093r; }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29067
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11904 = c[0]; 
const Value t14941 = listOf(({ const Value t14940[] = {S37_11904, listed({TX(729), TX(684), TX(690)}), Value(2.0)}; call(G.group_943, undefined, t14940, uint32_t(3)); })); Value a2_11905 = element(t14941, 0.0); Value b_11906 = element(t14941, 1.0);
(void)(co_await Each{({ const Value t14942 = S37_11904; ({ const Value t14943[] = {({ const Value t14944 = a2_11905; ({ const Value t14945[] = {add(get(S37_11904, NM(0), SITE(9584)), Value(1.5)), get(S37_11904, NM(298), SITE(9585))}; invoke(t14944, NM(895), SITE(9586), t14945, uint32_t(2)); }); }), ({ const Value t14946 = b_11906; ({ const Value t14947[] = {Value((num(get(S37_11904, NM(0), SITE(9587))) - 1.5)), get(S37_11904, NM(298), SITE(9588))}; invoke(t14946, NM(895), SITE(9589), t14947, uint32_t(2)); }); })}; invoke(t14942, NM(396), SITE(9590), t14943, uint32_t(2)); }); })});
(void)({ const double t14948 = (-1.0); set(a2_11905, NM(121), Value(t14948), SITE(9591)); t14948; });
(void)({ const double t14949 = 1.0; set(b_11906, NM(121), Value(t14949), SITE(9592)); t14949; });
Value o_11907 = ({ const Value t14950 = S37_11904; ({ const Value t14951[] = {TX(956), get(S37_11904, NM(0), SITE(9593)), get(S37_11904, NM(298), SITE(9594)), made(SHAPE(179), {TX(1050)})}; invoke(t14950, NM(904), SITE(9595), t14951, uint32_t(4)); }); });
{ double i_11908 = 0.0;
for (; (i_11908 < 10.0); (i_11908 = (i_11908 + 1.0))) {
{
const Value t14953 = listOf((truthy(double(i32(i_11908) & i32(1.0))) ? listed({a2_11905, b_11906}) : listed({b_11906, a2_11905}))); Value p_11909 = element(t14953, 0.0); Value q2_11910 = element(t14953, 1.0);
(void)({ const Value t14954 = S37_11904; ({ const Value t14955[] = {TX(956), Value((-24.0)), p_11909}; invoke(t14954, NM(879), SITE(9596), t14955, uint32_t(3)); }); });
(void)({ const Value t14956 = S37_11904; ({ const Value t14957[] = {({ const Value t14958 = p_11909; ({ const Value t14959[] = {({ const Value t14960 = S37_11904; ({ const Value t14961[] = {TX(776), TX(961), TX(1051)}; invoke(t14960, NM(896), SITE(9597), t14961, uint32_t(3)); }); }), Value(0.8)}; invoke(t14958, NM(899), SITE(9598), t14959, uint32_t(2)); }); })}; invoke(t14956, NM(86), SITE(9599), t14957, uint32_t(1)); }); });
double t_11911 = 0.0;
while ((t_11911 < 1.0)) {
{
(void)(t_11911 = ({ double t14962 = t_11911; (t14962 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14966 = ({ Value t14965 = get(p_11909, NM(0), SITE(9600)); add(t14965, Value(({ double t14964 = ({ Value t14963 = get(q2_11910, NM(0), SITE(9601)); (num(t14963) - num(get(p_11909, NM(0), SITE(9602)))); }); (t14964 * t_11911); }))); }); set(o_11907, NM(0), t14966, SITE(9603)); t14966; });
(void)({ const double t14968 = (0.7 + ({ double t14967 = (7.0 * t_11911); (t14967 * (1.0 - t_11911)); })); set(o_11907, NM(104), Value(t14968), SITE(9604)); t14968; });
}
}
}
} }
(void)({ const double t14969 = 0.0; set(o_11907, NM(104), Value(t14969), SITE(9605)); t14969; });
(void)(co_await Each{({ const Value t14970 = S37_11904; ({ const Value t14971[] = {({ const Value t14972 = a2_11905; ({ const Value t14973[] = {TX(742), Value(2.0)}; invoke(t14972, NM(899), SITE(9606), t14973, uint32_t(2)); }); }), ({ const Value t14974 = b_11906; ({ const Value t14975[] = {TX(937), Value(2.0)}; invoke(t14974, NM(899), SITE(9607), t14975, uint32_t(2)); }); })}; invoke(t14970, NM(396), SITE(9608), t14971, uint32_t(2)); }); })});
(void)({ const bool t14976 = true; set(o_11907, NM(905), Value(t14976), SITE(9609)); t14976; });
(void)(co_await Each{({ const Value t14977 = S37_11904; ({ const Value t14978[] = {({ const Value t14979 = a2_11905; ({ const Value t14980[] = {Value(1.0)}; invoke(t14979, NM(901), SITE(9610), t14980, uint32_t(1)); }); }), ({ const Value t14981 = b_11906; ({ const Value t14982[] = {Value((-1.0))}; invoke(t14981, NM(901), SITE(9611), t14982, uint32_t(1)); }); })}; invoke(t14977, NM(396), SITE(9612), t14978, uint32_t(2)); }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29165
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11940 = c[0]; 
Value s2_11941 = ({ const Value t15173 = S37_11940; ({ const Value t15174[] = {TX(35), TX(32)}; invoke(t15173, NM(896), SITE(9740), t15174, uint32_t(2)); }); }); Value a2_11942 = ({ const Value t15175 = S37_11940; ({ const Value t15176[] = {TX(897), s2_11941}; invoke(t15175, NM(897), SITE(9741), t15176, uint32_t(2)); }); });
(void)({ const Value t15177 = TX(879); set(a2_11942, NM(10), t15177, SITE(9742)); t15177; });
(void)({ const Value t15179 = ({ const Value t15178 = TX(791); set(a2_11942, NM(94), t15178, SITE(9743)); t15178; }); set(a2_11942, NM(574), t15179, SITE(9744)); t15179; });
(void)({ const Value t15182 = ({ const Value t15180 = S37_11940; ({ const Value t15181[] = {TX(165), TX(724), TX(1056)}; invoke(t15180, NM(896), SITE(9745), t15181, uint32_t(3)); }); }); set(a2_11942, NM(159), t15182, SITE(9746)); t15182; });
(void)(co_await Each{({ const Value t15183 = a2_11942; ({ const Value t15184[] = {get(S37_11940, NM(0), SITE(9747)), get(S37_11940, NM(298), SITE(9748)), made(SHAPE(192), {Value(1.0), Value(true)})}; invoke(t15183, NM(895), SITE(9749), t15184, uint32_t(3)); }); })});
if (truthy(({ const Value t15185 = S37_11940; ({ const Value t15186[] = {Value(0.5)}; invoke(t15185, NM(702), SITE(9750), t15186, uint32_t(1)); }); }))) {
{
Value b_11943 = ({ const Value t15187 = S37_11940; ({ const Value t15188[] = {TX(897), (equal(s2_11941, TX(35)) ? TX(32) : TX(35))}; invoke(t15187, NM(897), SITE(9751), t15188, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15189 = b_11943; ({ const Value t15190[] = {({ Value t15191 = get(S37_11940, NM(0), SITE(9752)); add(t15191, Value((num(get(a2_11942, NM(121), SITE(9753))) * 1.1))); }), get(S37_11940, NM(298), SITE(9754))}; invoke(t15189, NM(895), SITE(9755), t15190, uint32_t(2)); }); })});
(void)({ const double t15192 = (-num(get(a2_11942, NM(121), SITE(9756)))); set(b_11943, NM(121), Value(t15192), SITE(9757)); t15192; });
(void)(co_await Each{({ const Value t15193 = S37_11940; ({ const Value t15194[] = {({ const Value t15195 = a2_11942; ({ const Value t15196[] = {TX(791), Value(6.0)}; invoke(t15195, NM(899), SITE(9758), t15196, uint32_t(2)); }); }), ({ const Value t15197 = b_11943; ({ const Value t15198[] = {TX(215), Value(6.0)}; invoke(t15197, NM(899), SITE(9759), t15198, uint32_t(2)); }); })}; invoke(t15193, NM(396), SITE(9760), t15194, uint32_t(2)); }); })});
(void)({ const Value t15199 = S37_11940; ({ const Value t15200[] = {TX(1045), Value((-20.0)), b_11943}; invoke(t15199, NM(879), SITE(9761), t15200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15201 = b_11943; ({ const Value t15202[] = {TX(742), Value(2.0)}; invoke(t15201, NM(899), SITE(9762), t15202, uint32_t(2)); }); })});
(void)({ const Value t15203 = S37_11940; ({ const Value t15204[] = {({ const Value t15205 = b_11943; invoke(t15205, NM(901), SITE(9763), nullptr, uint32_t(0)); })}; invoke(t15203, NM(86), SITE(9764), t15204, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15206 = a2_11942; ({ const Value t15207[] = {Value((equal(s2_11941, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(176), {Value(true), Value(1.0)})}; invoke(t15206, NM(901), SITE(9765), t15207, uint32_t(2)); }); })});
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29351
Value w1014(const Call& c) { (void)c;   const Value S37_11997 = c.fn->held_()[0];  Value a2_12006 = c[0]; 
return ({ const Value t15613 = a2_12006; ({ const Value t15614[] = {({ const Value t15615 = S37_11997; ({ const Value t15616[] = {Value((-1.0)), Value(1.0)}; invoke(t15615, NM(896), SITE(10030), t15616, uint32_t(2)); }); })}; invoke(t15613, NM(901), SITE(10031), t15614, uint32_t(1)); }); });
}
// function 29950
Value w1099(const Call& c) { (void)c;   const Value S37_12175 = c.fn->held_()[0]; const Value D9_12177 = c.fn->held_()[1];  Value a2_12199 = c[0]; Value i_12200 = c[1]; 
return ({ const Value t17066 = Value(function(w1100, "", 0, {S37_12175, i_12200, a2_12199, D9_12177}, 0)); call(t17066, undefined, nullptr, uint32_t(0)); });
}
// function 30401
static Sleeper g1136(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12281 = c.fn->held_()[0]; const Value S37_12280 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17891 = e_12281; ({ const Value t17892[] = {add(element(get(S37_12280, NM(433), SITE(11577)), 1.0), Value(6.0)), get(S37_12280, NM(298), SITE(11578)), made(SHAPE(171), {Value(1.2)})}; invoke(t17891, NM(895), SITE(11579), t17892, uint32_t(3)); }); })});
(void)({ const bool t17893 = true; set(e_12281, NM(905), Value(t17893), SITE(11580)); t17893; });
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30407
Value w1138(const Call& c) { (void)c;   const Value S37_12280 = c.fn->held_()[0];  Value a2_12286 = c[0]; 
return ({ const Value t17897 = Value(function(w1139, "", 0, {S37_12280, a2_12286}, 0)); call(t17897, undefined, nullptr, uint32_t(0)); });
}
// function 30487
Value w1147(const Call& c) { (void)c;   const Value S37_12297 = c.fn->held_()[0];  Value a2_12302 = c[0]; Value i_12303 = c[1]; 
return ({ const Value t18105 = a2_12302; ({ const Value t18106[] = {({ Value t18107 = add(get(S37_12297, NM(0), SITE(11734)), Value(3.4)); add(t18107, Value((num(i_12303) * 0.8))); }), get(S37_12297, NM(298), SITE(11735))}; invoke(t18105, NM(895), SITE(11736), t18106, uint32_t(2)); }); });
}
// function 31661
Value w1279(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12682 = c[0]; Value i_12683 = c[1]; 
return ({ const Value t20459 = a2_12682; ({ const Value t20460[] = {Value(({ double t20461 = G.BOARD_924; (t20461 + (truthy(i_12683) ? 1.1 : (-0.9))); })), Value(24.7), G.slow_955}; invoke(t20459, NM(895), SITE(13243), t20460, uint32_t(3)); }); });
}
// walkies 32144
static Sleeper g1322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12830 = c[0]; Value car3_12831 = c[1]; 
(void)(co_await Each{({ const Value t21436 = S37_12830; ({ const Value t21437[] = {({ const Value t21438 = S37_12830; ({ const Value t21439[] = {Value(2.0), Value(6.0)}; invoke(t21438, NM(304), SITE(13863), t21439, uint32_t(2)); }); })}; invoke(t21436, NM(831), SITE(13864), t21437, uint32_t(1)); }); })});
Value o_12832 = ({ const Value t21440 = car3_12831; ({ const Value t21441[] = {({ const Value t21442 = S37_12830; ({ const Value t21443[] = {TX(897), TX(684), TX(729), TX(683)}; invoke(t21442, NM(896), SITE(13865), t21443, uint32_t(4)); }); }), Value(0.8)}; invoke(t21440, NM(901), SITE(13866), t21441, uint32_t(2)); }); }); Value L2_12833 = get(get(S37_12830, NM(916), SITE(13867)), NM(287), SITE(13868)); Value k_12834 = (truthy(({ const Value t21447 = S37_12830; ({ const Value t21448[] = {Value(0.8)}; invoke(t21447, NM(702), SITE(13870), t21448, uint32_t(1)); }); })) ? ({ const Value t21444[] = {S37_12830}; call(G.breed_964, undefined, t21444, uint32_t(1)); }) : ({ const Value t21445 = S37_12830; ({ const Value t21446[] = {((equal(L2_12833, TX(19)) || equal(L2_12833, TX(12))) ? listed({TX(707), TX(921), TX(731), TX(728)}) : (equal(L2_12833, TX(666)) ? listed({TX(921), TX(728), TX(731), TX(921)}) : (equal(L2_12833, TX(226)) ? listed({TX(1039), TX(921), TX(1040), TX(1041)}) : (equal(L2_12833, TX(10)) ? listed({TX(615), TX(921), TX(1031), TX(728)}) : (equal(L2_12833, TX(11)) ? listed({TX(1032), TX(921), TX(1313), TX(707)}) : listed({TX(707), TX(1039), TX(921)}))))))}; invoke(t21445, NM(896), SITE(13869), t21446, uint32_t(1)); }); })); Value d_12835 = ({ const Value t21449 = S37_12830; ({ const Value t21450[] = {k_12834, o_12832}; invoke(t21449, NM(898), SITE(13871), t21450, uint32_t(2)); }); }); Value spot6_12836 = ({ const Value t21451 = S37_12830; ({ const Value t21452[] = {Value(({ Value t21455 = get(car3_12831, NM(0), SITE(13872)); (num(t21455) - num(({ const Value t21453 = S37_12830; ({ const Value t21454[] = {Value(3.0), Value(7.0)}; invoke(t21453, NM(304), SITE(13873), t21454, uint32_t(2)); }); }))); })), ({ Value t21458 = get(car3_12831, NM(0), SITE(13874)); add(t21458, ({ const Value t21456 = S37_12830; ({ const Value t21457[] = {Value(3.0), Value(7.0)}; invoke(t21456, NM(304), SITE(13875), t21457, uint32_t(2)); }); })); })}; invoke(t21451, NM(896), SITE(13876), t21452, uint32_t(2)); }); }); Value z_12837 = (truthy(({ const Value t21459 = S37_12830; ({ const Value t21460[] = {Value(0.6)}; invoke(t21459, NM(702), SITE(13879), t21460, uint32_t(1)); }); })) ? get(G.Z_961, NM(950), SITE(13877)) : get(G.Z_961, NM(107), SITE(13878)));
if (truthy(({ const Value t21461 = S37_12830; ({ const Value t21462[] = {Value(0.4)}; invoke(t21461, NM(702), SITE(13880), t21462, uint32_t(1)); }); }))) {
(void)({ const Value t21463[] = {S37_12830, d_12835}; call(G.bark_965, undefined, t21463, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t21464 = o_12832; ({ const Value t21465[] = {(equal(z_12837, get(G.Z_961, NM(107), SITE(13881))) ? Value((less(spot6_12836, Value(0.0), 0) ? Jmin(num(spot6_12836), (-12.0)) : Jmax(num(spot6_12836), 17.5))) : spot6_12836), z_12837}; invoke(t21464, NM(895), SITE(13882), t21465, uint32_t(2)); }); })});
(void)({ const Value t21466 = TX(216); set(o_12832, NM(94), t21466, SITE(13883)); t21466; });
(void)({ const Value t21467 = TX(216); set(o_12832, NM(10), t21467, SITE(13884)); t21467; });
(void)(co_await Each{({ const Value t21468[] = {S37_12830, d_12835, ({ const Value t21469 = S37_12830; ({ const Value t21470[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21469, NM(896), SITE(13885), t21470, uint32_t(3)); }); })}; call(G.sniff_5338, undefined, t21468, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21471[] = {S37_12830, d_12835}; call(G.pee_5339, undefined, t21471, uint32_t(2)); })});
if (truthy(({ const Value t21472 = S37_12830; ({ const Value t21473[] = {Value(0.4)}; invoke(t21472, NM(702), SITE(13886), t21473, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21474[] = {S37_12830, d_12835, Value(1.0)}; call(G.sniff_5338, undefined, t21474, uint32_t(3)); })});
Value p_12838 = (co_await Each{({ const Value t21475[] = {S37_12830, d_12835, Value((truthy(({ const Value t21476 = G.SMALL_963; ({ const Value t21477[] = {k_12834}; invoke(t21476, NM(10), SITE(13887), t21477, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_5340, undefined, t21475, uint32_t(3)); })});
(void)({ const Value t21478 = TX(208); set(o_12832, NM(94), t21478, SITE(13888)); t21478; });
(void)({ const Value t21479 = ({ 0.0; undefined; }); set(o_12832, NM(10), t21479, SITE(13889)); t21479; });
(void)(co_await Each{({ const Value t21480[] = {S37_12830, o_12832, p_12838}; call(G.pickup_5341, undefined, t21480, uint32_t(3)); })});
}
}
(void)({ const Value t21481 = TX(208); set(o_12832, NM(94), t21481, SITE(13890)); t21481; });
(void)({ const Value t21482 = ({ 0.0; undefined; }); set(o_12832, NM(10), t21482, SITE(13891)); t21482; });
(void)({ const bool t21483 = false; set(d_12835, NM(900), Value(t21483), SITE(13892)); t21483; });
if (truthy(({ const Value t21484 = S37_12830; ({ const Value t21485[] = {Value(0.35)}; invoke(t21484, NM(702), SITE(13893), t21485, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21486 = o_12832; ({ const Value t21487[] = {add(get(car3_12831, NM(0), SITE(13894)), Value(1.8)), get(car3_12831, NM(301), SITE(13895))}; invoke(t21486, NM(895), SITE(13896), t21487, uint32_t(2)); }); })});
Value b_12839 = ({ const Value t21488 = S37_12830; ({ const Value t21489[] = {TX(843), add(get(o_12832, NM(0), SITE(13897)), Value(0.6)), Value((num(get(o_12832, NM(298), SITE(13898))) - 0.05))}; invoke(t21488, NM(904), SITE(13899), t21489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21490 = o_12832; ({ const Value t21491[] = {TX(79), Value(1.2), made(SHAPE(94), {TX(825)})}; invoke(t21490, NM(899), SITE(13900), t21491, uint32_t(3)); }); })});
(void)({ const bool t21492 = true; set(d_12835, NM(900), Value(t21492), SITE(13901)); t21492; });
(void)(co_await Each{({ const Value t21493 = d_12835; ({ const Value t21494[] = {Value((num(get(b_12839, NM(0), SITE(13902))) - 0.5)), Value((num(get(o_12832, NM(298), SITE(13903))) - 0.06))}; invoke(t21493, NM(895), SITE(13904), t21494, uint32_t(2)); }); })});
(void)({ const double t21495 = 1.0; set(d_12835, NM(121), Value(t21495), SITE(13905)); t21495; });
(void)({ const double t21496 = 0.9; set(d_12835, NM(737), Value(t21496), SITE(13906)); t21496; });
(void)({ const Value t21497 = S37_12830; ({ const Value t21498[] = {TX(924), Value((-26.0)), d_12835}; invoke(t21497, NM(879), SITE(13907), t21498, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21499 = o_12832; ({ const Value t21500[] = {TX(773), ({ const Value t21501 = S37_12830; ({ const Value t21502[] = {Value(4.0), Value(8.0)}; invoke(t21501, NM(304), SITE(13908), t21502, uint32_t(2)); }); })}; invoke(t21499, NM(899), SITE(13909), t21500, uint32_t(2)); }); })});
(void)({ const double t21503 = 0.0; set(d_12835, NM(737), Value(t21503), SITE(13910)); t21503; });
(void)({ const bool t21504 = false; set(d_12835, NM(900), Value(t21504), SITE(13911)); t21504; });
(void)({ const bool t21505 = true; set(b_12839, NM(905), Value(t21505), SITE(13912)); t21505; });
}
}
(void)(co_await Each{({ const Value t21506 = car3_12831; ({ const Value t21507[] = {o_12832, Value(0.8)}; invoke(t21506, NM(908), SITE(13913), t21507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 33767
Value w1413(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13120 = c[0]; Value a2_13121 = c[1]; Value X_13122 = c[2]; Value Z5_13123 = c[3]; Value step3_13124 = c[4]; Value t22653 = c[5]; if (t22653.undef()) t22653 = Value(object()); const Value t22654 = t22653; needObject(t22654); Value t22655 = get(t22654, NM(457), SITE(14680)); if (t22655.undef()) t22655 = Value(1.0); Value thin2_13125 = t22655; Value t22656 = get(t22654, NM(835), SITE(14681)); if (t22656.undef()) t22656 = Value(false); Value door4_13126 = t22656; Value t22657 = get(t22654, NM(959), SITE(14682)); if (t22657.undef()) t22657 = Value(false); Value ghost2_13127 = t22657; 
double dx_13128 = (num(X_13122) - num(get(a2_13121, NM(0), SITE(14683)))); double dz_13129 = (num(Z5_13123) - num(get(a2_13121, NM(298), SITE(14684)))); Value D9_13130 = ({ const Value t22659 = ({ const Value t22658[] = {Value(dx_13128), Value(dz_13129)}; call(G.hypot4_981, undefined, t22658, uint32_t(2)); }); truthy(t22659) ? t22659 : Value(0.000001); }); double ux_13131 = (dx_13128 / num(D9_13130)); double uz_13132 = (dz_13129 / num(D9_13130)); const Value t22661 = listOf(({ const Value t22660 = f1397(a2_13121); truthy(t22660) ? t22660 : listed({Value(0.2), Value(0.15)}); })); Value w_13133 = element(t22661, 0.0); Value d_13134 = element(t22661, 1.0); Value near11_13135 = Value(array()); bool rest5_13136 = equal(({ Value t22663; t22663 = ({ const Value t22664 = get(L2_13120, NM(906), SITE(14685)); if (t22664.none()) goto L22662; get(t22664, NM(9), SITE(14686)); }); L22662: t22663; }), TX(18));
if (!truthy(ghost2_13127)) {
for (Walk t22665(f1409(L2_13120)); t22665.next();) { Value b_13146 = t22665.now();
{
Value o_13147 = get(b_13146, NM(80), SITE(14687));
if (truthy(({ const bool t22669 = equal(o_13147, a2_13121); t22669 ? Value(t22669) : ({ const Value t22668 = ({ const Value t22667 = get(o_13147, NM(933), SITE(14688)); !truthy(t22667) ? t22667 : Value(({ Value t22666 = get(o_13147, NM(933), SITE(14689)); equal(t22666, get(a2_13121, NM(933), SITE(14690))); })); }); !truthy(t22668) ? t22668 : Value(!truthy(get(a2_13121, NM(900), SITE(14691)))); }); }))) {
continue;
}
Value mine4_13148 = ({ const Value t22670[] = {a2_13121, o_13147}; call(G.own3_990, undefined, t22670, uint32_t(2)); });
if (truthy(({ const Value t22681 = ({ const Value t22678 = ({ const Value t22676 = ({ const Value t22674 = ({ const Value t22671 = mine4_13148; !truthy(t22671) ? t22671 : get(o_13147, NM(913), SITE(14692)); }); !truthy(t22674) ? t22674 : ({ const Value t22672 = G.WHEELS2_986; ({ const Value t22673[] = {get(o_13147, NM(913), SITE(14693))}; invoke(t22672, NM(10), SITE(14694), t22673, uint32_t(1)); }); }); }); truthy(t22676) ? t22676 : Value((({ Value t22675 = get(o_13147, NM(0), SITE(14695)); (num(t22675) - num(get(a2_13121, NM(0), SITE(14696)))); }) > 3.0)); }); truthy(t22678) ? t22678 : Value((({ Value t22677 = get(a2_13121, NM(0), SITE(14697)); (num(t22677) - num(get(o_13147, NM(0), SITE(14698)))); }) > 3.0)); }); truthy(t22681) ? t22681 : Value(less(({ const Value t22679[] = {Value(({ Value t22680 = get(o_13147, NM(298), SITE(14699)); (num(t22680) - num(get(a2_13121, NM(298), SITE(14700)))); }))}; call(G.abs6_978, undefined, t22679, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W6_13149 = (num(({ Value t22682 = add(w_13133, get(b_13146, NM(32), SITE(14701))); add(t22682, Value((truthy(mine4_13148) ? 0.02 : G.AIR3_989))); })) * num(thin2_13125)); double G14_13150 = (num(({ Value t22683 = add(d_13134, get(b_13146, NM(285), SITE(14702))); add(t22683, Value((truthy(mine4_13148) ? 0.03 : G.AIR3_989))); })) * num(thin2_13125));
if (truthy(({ const Value t22684 = mine4_13148; !truthy(t22684) ? t22684 : Value(!truthy(get(o_13147, NM(913), SITE(14703)))); }))) {
{
(void)(W6_13149 = (W6_13149 * 0.86));
(void)(G14_13150 = (G14_13150 * 0.86));
}
}
Value goal_13151 = ({ const Value t22685[] = {X_13122, Z5_13123, b_13146, get(o_13147, NM(0), SITE(14704)), get(o_13147, NM(298), SITE(14705)), Value(W6_13149), Value(G14_13150)}; call(G.deep_991, undefined, t22685, uint32_t(7)); });
if (less(goal_13151, Value(1.05), 0)) {
{
double k_13154 = std::sqrt((num(goal_13151) / 1.08));
if ((k_13154 < 0.25)) {
continue;
}
(void)(W6_13149 = (W6_13149 * k_13154));
(void)(G14_13150 = (G14_13150 * k_13154));
}
}
Value now3_13152 = ({ const Value t22686[] = {get(a2_13121, NM(0), SITE(14706)), get(a2_13121, NM(298), SITE(14707)), b_13146, get(o_13147, NM(0), SITE(14708)), get(o_13147, NM(298), SITE(14709)), Value(W6_13149), Value(G14_13150)}; call(G.deep_991, undefined, t22686, uint32_t(7)); });
Value v2_13153 = (truthy(({ const bool t22688 = ({ Value t22687 = get(o_13147, NM(93), SITE(14711)); equal(t22687, ({ 0.0; undefined; })); }); t22688 ? Value(t22688) : get(o_13147, NM(913), SITE(14712)); })) ? null : get(o_13147, NM(960), SITE(14710)));
(void)({ const Value t22689 = near11_13135; ({ const Value t22690[] = {listed({get(o_13147, NM(0), SITE(14713)), get(o_13147, NM(298), SITE(14714)), Value(W6_13149), Value(G14_13150), now3_13152, v2_13153})}; invoke(t22689, NM(5), SITE(14715), t22690, uint32_t(1)); }); });
}
}
}
for (Walk t22691(({ const Value t22692 = L2_13120; invoke(t22692, NM(957), SITE(14716), nullptr, uint32_t(0)); })); t22691.next();) { Value s2_13155 = t22691.now();
{
if ((({ Value t22695 = ({ const Value t22693[] = {Value(({ Value t22694 = get(s2_13155, NM(0), SITE(14717)); (num(t22694) - num(get(a2_13121, NM(0), SITE(14718)))); }))}; call(G.abs6_978, undefined, t22693, uint32_t(1)); }); less(t22695, add(Value(3.0), get(s2_13155, NM(32), SITE(14719))), 1); }) || ({ Value t22698 = ({ const Value t22696[] = {Value(({ Value t22697 = get(s2_13155, NM(298), SITE(14720)); (num(t22697) - num(get(a2_13121, NM(298), SITE(14721)))); }))}; call(G.abs6_978, undefined, t22696, uint32_t(1)); }); less(t22698, add(Value(2.5), get(s2_13155, NM(285), SITE(14722))), 1); }))) {
continue;
}
Value W6_13156 = ({ Value t22699 = get(s2_13155, NM(32), SITE(14723)); add(t22699, Value(((num(w_13133) * 0.85) * num(thin2_13125)))); }); Value G14_13157 = ({ Value t22700 = get(s2_13155, NM(285), SITE(14724)); add(t22700, Value(((num(d_13134) * 0.85) * num(thin2_13125)))); });
if (truthy(({ const bool t22701 = equal(get(s2_13155, NM(18), SITE(14725)), TX(673)); t22701 ? Value(t22701) : door4_13126; }))) {
{
if (truthy(door4_13126)) {
continue;
}
}
}
if ((less(({ const Value t22702[] = {Value((num(X_13122) - num(get(s2_13155, NM(0), SITE(14726)))))}; call(G.abs6_978, undefined, t22702, uint32_t(1)); }), W6_13156, 0) && less(({ const Value t22703[] = {Value((num(Z5_13123) - num(get(s2_13155, NM(298), SITE(14727)))))}; call(G.abs6_978, undefined, t22703, uint32_t(1)); }), G14_13157, 0))) {
{
if (!equal(get(s2_13155, NM(18), SITE(14728)), TX(673))) {
continue;
}
}
}
(void)({ const Value t22704 = near11_13135; ({ const Value t22705[] = {listed({get(s2_13155, NM(0), SITE(14729)), get(s2_13155, NM(298), SITE(14730)), W6_13156, G14_13157, Value(0.0), null, Value(((less(({ const Value t22706[] = {Value(({ Value t22707 = get(a2_13121, NM(0), SITE(14731)); (num(t22707) - num(get(s2_13155, NM(0), SITE(14732)))); }))}; call(G.abs6_978, undefined, t22706, uint32_t(1)); }), W6_13156, 0) && less(({ const Value t22708[] = {Value(({ Value t22709 = get(a2_13121, NM(298), SITE(14733)); (num(t22709) - num(get(s2_13155, NM(298), SITE(14734)))); }))}; call(G.abs6_978, undefined, t22708, uint32_t(1)); }), G14_13157, 0)) ? 2.0 : 1.0))})}; invoke(t22704, NM(5), SITE(14735), t22705, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near11_13135, SITE(14736)))) {
{
(void)({ const double t22710 = 0.0; set(a2_13121, NM(301), Value(t22710), SITE(14737)); t22710; });
return listed({Value(ux_13131), Value(uz_13132), Value(0.0)});
}
}

Value v_13138 = ({ const Value t22711 = get(step3_13124, NM(321), SITE(14738)); truthy(t22711) ? t22711 : Value(1.2); }); double lo_13139 = (rest5_13136 ? 9.6 : 9.7); Value hi_13140 = ({ const Value t22712[] = {Value((rest5_13136 ? 28.0 : 24.32)), get(a2_13121, NM(298), SITE(14739)), Z5_13123}; call(G.max7_980, undefined, t22712, uint32_t(3)); }); Value last3_13141 = ({ const Value t22713 = get(a2_13121, NM(301), SITE(14740)); truthy(t22713) ? t22713 : Value(0.0); }); Value order3_13142 = (truthy(last3_13141) ? ({ Arr* t22714 = array(3); t22714->push(Value(0.0)); spread(t22714, ({ const Value t22715 = G.TRY_994; ({ const Value t22716[] = {Value(function(w1415, "", 1, {last3_13141}, 2))}; invoke(t22715, NM(4), SITE(14741), t22716, uint32_t(1)); }); })); spread(t22714, ({ const Value t22717 = G.TRY_994; ({ const Value t22718[] = {Value(function(w1416, "", 1, {last3_13141}, 2))}; invoke(t22717, NM(4), SITE(14742), t22718, uint32_t(1)); }); })); Value{t22714}; }) : G.TRY_994);
Value R3_13144 = ({ const bool t22722 = (!rest5_13136 && !truthy(door4_13126)); !t22722 ? Value(t22722) : ({ Value t22720; t22720 = ({ const Value t22721 = get(L2_13120, NM(906), SITE(14743)); if (t22721.none()) goto L22719; get(t22721, NM(534), SITE(14744)); }); L22719: t22720; }); });
for (Walk t22723(order3_13142); t22723.next();) { Value q2_13173 = t22723.now();
{
Value c2_13174 = ({ const Value t22724[] = {q2_13173}; call(G.cos7_983, undefined, t22724, uint32_t(1)); }); double s2_13175 = (-num(({ const Value t22725[] = {q2_13173}; call(G.sin7_982, undefined, t22725, uint32_t(1)); }))); double vx_13176 = ((ux_13131 * num(c2_13174)) - (uz_13132 * s2_13175)); double vz_13177 = ((ux_13131 * s2_13175) + (uz_13132 * num(c2_13174)));
bool ok2_13178 = true;
for (Walk t22726(G.FAR4_995); t22726.next();) { Value f3_13179 = t22726.now();
{
Value r_13180 = ({ const Value t22727[] = {f3_13179, D9_13130}; call(G.min7_979, undefined, t22727, uint32_t(2)); });
if (truthy(({ const Value t22728 = q2_13173; !truthy(t22728) ? t22728 : Value(less(f3_13179, Value(0.8), 1)); }))) {
break;
}
Value px3_13181 = ({ Value t22729 = get(a2_13121, NM(0), SITE(14745)); add(t22729, Value((vx_13176 * num(r_13180)))); }); Value pz_13182 = ({ Value t22730 = get(a2_13121, NM(298), SITE(14746)); add(t22730, Value((vz_13177 * num(r_13180)))); });
if (truthy(({ const Value t22733 = ({ const Value t22732 = f1418(px3_13181, pz_13182, R3_13144, L2_13120); !truthy(t22732) ? t22732 : Value(!truthy(({ Value t22731 = get(a2_13121, NM(0), SITE(14747)); f1418(t22731, get(a2_13121, NM(298), SITE(14748)), R3_13144, L2_13120); }))); }); !truthy(t22733) ? t22733 : Value(!truthy(f1418(X_13122, Z5_13123, R3_13144, L2_13120))); }))) {
{
(void)(ok2_13178 = false);
break;
}
}
if ((((less(pz_13182, Value(lo_13139), 0) && less(pz_13182, get(a2_13121, NM(298), SITE(14749)), 0)) || (less(pz_13182, hi_13140, 1) && less(pz_13182, get(a2_13121, NM(298), SITE(14750)), 1))) || !f1414(px3_13181, pz_13182, (num(r_13180) / num(v_13138)), near11_13135, a2_13121))) {
{
(void)(ok2_13178 = false);
break;
}
}
if (truthy(({ const Value t22737 = ({ const Value t22736 = ({ const bool t22734 = !truthy(q2_13173); !t22734 ? Value(t22734) : f1417(px3_13181, pz_13182, L2_13120, w_13133, d_13134); }); !truthy(t22736) ? t22736 : Value(!truthy(({ Value t22735 = get(a2_13121, NM(0), SITE(14751)); f1417(t22735, get(a2_13121, NM(298), SITE(14752)), L2_13120, w_13133, d_13134); }))); }); !truthy(t22737) ? t22737 : Value(!truthy(f1417(X_13122, Z5_13123, L2_13120, w_13133, d_13134))); }))) {
{
(void)(ok2_13178 = false);
break;
}
}
if (truthy(({ const Value t22747 = q2_13173; !truthy(t22747) ? t22747 : ({ const Value t22746 = ({ const Value t22742 = ({ const Value t22738 = L2_13120; ({ const Value t22739[] = {px3_13181, pz_13182, get(a2_13121, NM(0), SITE(14753)), get(a2_13121, NM(298), SITE(14754))}; invoke(t22738, NM(918), SITE(14755), t22739, uint32_t(4)); }); }); truthy(t22742) ? t22742 : ({ const Value t22740 = L2_13120; ({ const Value t22741[] = {px3_13181, pz_13182}; invoke(t22740, NM(958), SITE(14756), t22741, uint32_t(2)); }); }); }); truthy(t22746) ? t22746 : ({ const Value t22745 = ({ const Value t22743[] = {L2_13120, px3_13181, pz_13182}; call(G.ours_993, undefined, t22743, uint32_t(3)); }); !truthy(t22745) ? t22745 : Value(!truthy(({ const Value t22744[] = {L2_13120, get(a2_13121, NM(0), SITE(14757)), get(a2_13121, NM(298), SITE(14758))}; call(G.ours_993, undefined, t22744, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13178 = false);
break;
}
}
if (equal(r_13180, D9_13130)) {
break;
}
}
}
if (ok2_13178) {
{
(void)({ const Value t22751 = (truthy(q2_13173) ? Value(Jsign(num(q2_13173))) : (truthy(({ const Value t22750 = last3_13141; !truthy(t22750) ? t22750 : ({ const Value t22748 = near11_13135; ({ const Value t22749[] = {Value(function(w1419, "", 1, {a2_13121}, 2))}; invoke(t22748, NM(8), SITE(14759), t22749, uint32_t(1)); }); }); })) ? last3_13141 : Value(0.0))); set(a2_13121, NM(301), t22751, SITE(14760)); t22751; });
return listed({Value(vx_13176), Value(vz_13177), q2_13173});
}
}
}
}
return null;
}
// function 36391
Value w1449(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13261 = c.fn->held_()[0]; const Value C3_13270 = c.fn->held_()[1]; const Value q2_13267 = c.fn->held_()[2]; const Value o_13266 = c.fn->held_()[3];   
(void)({ const Value t23319 = c2_13261; invoke(t23319, NM(54), SITE(15308), nullptr, uint32_t(0)); });
(void)({ const Value t23320 = c2_13261; invoke(t23320, NM(148), SITE(15309), nullptr, uint32_t(0)); });
(void)({ const Value t23321 = get(C3_13270, NM(136), SITE(15310)); set(c2_13261, NM(146), t23321, SITE(15311)); t23321; });
double L2_13372 = ({ Value t23322 = get(q2_13267, NM(978), SITE(15312)); (num(t23322) - num(element(get(q2_13267, NM(702), SITE(15313)), 1.0))); }); Value e_13373 = ({ const bool t23323 = less(get(o_13266, NM(737), SITE(15314)), Value(0.5), 1); !t23323 ? Value(t23323) : get(q2_13267, NM(457), SITE(15315)); }); const Value t23324 = listOf((truthy(e_13373) ? listed({Value(0.32), Value(((-num(element(get(q2_13267, NM(702), SITE(15316)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_13267, NM(457), SITE(15317))) ? 0.14 : 0.16)), Value((truthy(get(q2_13267, NM(457), SITE(15318))) ? (L2_13372 * 0.88) : (L2_13372 * 0.96)))}))); Value hx7_13374 = element(t23324, 0.0); Value hy2_13375 = element(t23324, 1.0);
(void)({ const Value t23325 = get(C3_13270, NM(136), SITE(15319)); set(c2_13261, NM(49), t23325, SITE(15320)); t23325; });
(void)({ const Value t23326 = c2_13261; ({ const Value t23327[] = {add(hx7_13374, Value(0.04)), hy2_13375, Value((truthy(get(q2_13267, NM(457), SITE(15321))) ? 0.07 : 0.1)), Value((truthy(get(q2_13267, NM(457), SITE(15322))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1030)}; invoke(t23326, NM(170), SITE(15323), t23327, uint32_t(7)); }); });
(void)({ const Value t23328 = c2_13261; invoke(t23328, NM(74), SITE(15324), nullptr, uint32_t(0)); });
(void)({ const Value t23329 = c2_13261; invoke(t23329, NM(148), SITE(15325), nullptr, uint32_t(0)); });
if (truthy(get(q2_13267, NM(457), SITE(15326)))) {
{
(void)({ const Value t23330 = c2_13261; ({ const Value t23331[] = {add(hx7_13374, Value(0.08)), add(hy2_13375, Value(0.03))}; invoke(t23330, NM(149), SITE(15327), t23331, uint32_t(2)); }); });
(void)({ const Value t23332 = c2_13261; ({ const Value t23333[] = {add(hx7_13374, Value(0.2)), Value((num(hy2_13375) - 0.06))}; invoke(t23332, NM(62), SITE(15328), t23333, uint32_t(2)); }); });
(void)({ const Value t23334 = c2_13261; ({ const Value t23335[] = {add(hx7_13374, Value(0.08)), Value((num(hy2_13375) - 0.04))}; invoke(t23334, NM(62), SITE(15329), t23335, uint32_t(2)); }); });
(void)({ const Value t23336 = get(C3_13270, NM(285), SITE(15330)); set(c2_13261, NM(49), t23336, SITE(15331)); t23336; });
}
} else {
{
(void)({ const Value t23337 = c2_13261; ({ const Value t23338[] = {add(hx7_13374, Value(0.1)), add(hy2_13375, Value(0.03))}; invoke(t23337, NM(149), SITE(15332), t23338, uint32_t(2)); }); });
(void)({ const Value t23339 = c2_13261; ({ const Value t23340[] = {add(hx7_13374, Value(0.27)), Value((num(hy2_13375) - 0.01))}; invoke(t23339, NM(62), SITE(15333), t23340, uint32_t(2)); }); });
(void)({ const Value t23341 = c2_13261; ({ const Value t23342[] = {add(hx7_13374, Value(0.1)), Value((num(hy2_13375) - 0.05))}; invoke(t23341, NM(62), SITE(15334), t23342, uint32_t(2)); }); });
(void)({ const Value t23343 = get(C3_13270, NM(985), SITE(15335)); set(c2_13261, NM(49), t23343, SITE(15336)); t23343; });
}
}
(void)({ const Value t23344 = c2_13261; invoke(t23344, NM(74), SITE(15337), nullptr, uint32_t(0)); });
(void)({ const Value t23345 = c2_13261; invoke(t23345, NM(61), SITE(15338), nullptr, uint32_t(0)); });
return undefined;
}
// next 37788
Value f1474() { Globals& G = *now_; 
Value q2_13595 = ({ const Value t23784 = G.queue_1076; invoke(t23784, NM(369), SITE(15710), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23787 = q2_13595; !truthy(t23787) ? t23787 : Value(!truthy(({ const Value t23785 = G.kept3_1075; ({ const Value t23786[] = {get(q2_13595, NM(341), SITE(15711))}; invoke(t23785, NM(10), SITE(15712), t23786, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23788 = q2_13595; ({ const Value t23789[] = {Value(true)}; invoke(t23788, NM(1007), SITE(15713), t23789, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1076, SITE(15714)))) {
(void)({ const Value t23790[] = {G.next_5371, Value(60.0)}; call(global(NM(1008), SITE(15715)), undefined, t23790, uint32_t(2)); });
} else {
(void)(G.busy2_1080 = false);
}
return undefined;
}
Value w1474(const Call& c) { (void)c;  return Value(f1474()); }
// function 38532
Value w1495(const Call& c) { (void)c;     Value a2_13860 = c[0]; Value b_13861 = c[1]; 
return add(a2_13860, b_13861);
}
// function 41452
Value w1552(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14272 = c.fn->held_()[0];  Value t_14284 = c[0]; 
Value P14_14285 = construct(G.Points_1059, nullptr, uint32_t(0));
(void)f1505(P14_14285, t_14284, ax2_14272, undefined);
Value Y_14286 = ({ const Value t25167 = ({ const Value t25166 = get(P14_14285, NM(396), SITE(16496)); invoke(t25166, NM(106), SITE(16497), nullptr, uint32_t(0)); }); ({ const Value t25168[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t25167, NM(41), SITE(16498), t25168, uint32_t(1)); }); });
return made(SHAPE(298), {f1549(t_14284, ax2_14272), listed({({ const Value t25169 = global(NM(39), SITE(16499)); ({ Arr* t25170 = array(1); spread(t25170, Y_14286); const Value t25170r = invoke(t25169, NM(411), SITE(16500), t25170->a, uint32_t(t25170->n)); keep(t25170); t25170r; }); }), ({ const Value t25171 = global(NM(39), SITE(16501)); ({ Arr* t25172 = array(1); spread(t25172, Y_14286); const Value t25172r = invoke(t25171, NM(412), SITE(16502), t25172->a, uint32_t(t25172->n)); keep(t25172); t25172r; }); })})});
}
// function 41617
Value w1577(const Call& c) { (void)c;     Value h4_14420 = c[0]; 
return ({ const Value t25521[] = {h4_14420, Value(16.0)}; call(global(NM(1083), SITE(16839)), undefined, t25521, uint32_t(2)); });
}
// wash4 41630
Value f1581(Value q2_14424, double al_14425, Value ctx_14329, Value topL_14360, Value footL_14361, Value P14_14346, Value o_14334, Value rgb8_14367, Value lum2_14350, Value base9_14357) { if (missing(al_14425)) al_14425 = 1.0; 
Value g_14426 = ({ const Value t25540 = ctx_14329; ({ const Value t25541[] = {Value(0.0), topL_14360, Value(0.0), footL_14361}; invoke(t25540, NM(66), SITE(16848), t25541, uint32_t(4)); }); }); double z_14427 = (truthy(get(P14_14346, NM(1084), SITE(16849))) ? 0.55 : 1.0);
for (Walk t25542(({ Arr* t25544 = array(8); spread(t25544, (truthy(get(o_14334, NM(1012), SITE(16850))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t25544->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t25544->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t25544->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t25544->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t25544->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t25544->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t25544->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t25544}; })); t25542.next();) { const Value t25543 = listOf(t25542.now()); Value t_14428 = element(t25543, 0.0); Value w_14429 = element(t25543, 1.0); Value v_14430 = element(t25543, 2.0);
(void)({ const Value t25545 = g_14426; ({ const Value t25546[] = {t_14428, (truthy(w_14429) ? glue({TX(42), rgb8_14367, TX(25), Value(({ double t25547 = (num(v_14430) * z_14427); (t25547 * (less(lum2_14350, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(43)}) : glue({TX(389), v_14430, TX(43)}))}; invoke(t25545, NM(68), SITE(16851), t25546, uint32_t(2)); }); });
}
(void)({ const double t25548 = (num(base9_14357) * al_14425); set(ctx_14329, NM(72), Value(t25548), SITE(16852)); t25548; });
(void)({ const Value t25549 = g_14426; set(ctx_14329, NM(49), t25549, SITE(16853)); t25549; });
(void)({ const Value t25550 = ctx_14329; ({ const Value t25551[] = {q2_14424}; invoke(t25550, NM(74), SITE(16854), t25551, uint32_t(1)); }); });
return undefined;
}
// lorry 42365
Value f1612(bool deep4_14620, double l_14621, double turn4_14622, Value blur3_14623, Value ctx_14329, Value tone3_14347, Value base9_14357) { 

(void)({ const Value t26444 = base9_14357; set(ctx_14329, NM(72), t26444, SITE(17549)); t26444; });
(void)({ const Value t26445 = TX(1560); set(ctx_14329, NM(146), t26445, SITE(17550)); t26445; });
(void)({ const double t26446 = (0.8 * l_14621); set(ctx_14329, NM(147), Value(t26446), SITE(17551)); t26446; });
Value C3_14626 = listed({TX(1561), TX(1562), TX(1563), TX(1564), TX(1565)});
(void)f1613(1.0, C3_14626, ctx_14329, turn4_14622, tone3_14347);
if (deep4_14620) {
{
(void)f1613(0.88, listed({TX(1501), TX(356), TX(1553), TX(1565)}), ctx_14329, turn4_14622, tone3_14347);
(void)f1615(10.0, 0.68, 0.1, TX(1537), MISSING, ctx_14329, tone3_14347, base9_14357, blur3_14623);
(void)f1613(0.63, listed({TX(1550), TX(1551), TX(1565)}), ctx_14329, turn4_14622, tone3_14347);
(void)f1615(8.0, 0.5, 0.06, TX(1566), MISSING, ctx_14329, tone3_14347, base9_14357, blur3_14623);
(void)f1613(0.33, listed({TX(1567), TX(1565), TX(1553)}), ctx_14329, turn4_14622, tone3_14347);
(void)f1613(0.2, C3_14626, ctx_14329, turn4_14622, tone3_14347);
}
} else {
{
(void)f1613(0.9, listed({TX(1565), TX(1568), TX(1559), TX(1569), TX(1562)}), ctx_14329, turn4_14622, tone3_14347);
(void)f1615(10.0, 0.7, 0.095, TX(1501), MISSING, ctx_14329, tone3_14347, base9_14357, blur3_14623);
(void)f1613(0.54, listed({TX(1562), TX(1565), TX(1570)}), ctx_14329, turn4_14622, tone3_14347);
(void)f1615(10.0, 0.42, 0.055, TX(1571), 0.5, ctx_14329, tone3_14347, base9_14357, blur3_14623);
(void)f1613(0.29, C3_14626, ctx_14329, turn4_14622, tone3_14347);
}
}
return undefined;
}
// function 43199
Value w1671(const Call& c) { (void)c;   const Value c2_14969 = c.fn->held_()[0];  Value p_15083 = c[0]; Value x_15084 = c[1]; Value y_15085 = c[2]; Value k_15086 = c[3]; 
if (equal(get(p_15083, NM(88), SITE(18074)), TX(237))) {
(void)f1669(p_15083, x_15084, y_15085, k_15086, 1.0, c2_14969);
}
return undefined;
}
// dirt 44057
Value f1700(Value K_15256, Value R3_15257, Value t_15258, double a2_15259, double b_15260) { Globals& G = *now_; 
const Value t27660 = K_15256; needObject(t27660); Value c2_15261 = get(t27660, NM(127), SITE(18326)); Value PX_15262 = get(t27660, NM(419), SITE(18327)); Value PY_15263 = get(t27660, NM(420), SITE(18328)); Value world_15264 = get(t27660, NM(308), SITE(18329)); Value css11_15265 = get(t27660, NM(359), SITE(18330)); Value mixc12_15266 = get(t27660, NM(360), SITE(18331)); Value L2_15267 = get(t27660, NM(97), SITE(18332)); Value frost_15268 = get(t27660, NM(405), SITE(18333)); Value smear_15269 = get(t27660, NM(486), SITE(18334)); Value WHITE30_15270 = get(t27660, NM(1001), SITE(18335)); Value BLACK22_15271 = get(t27660, NM(1002), SITE(18336)); Value hash3_15272 = get(t27660, NM(1127), SITE(18337)); Value noise3_15273 = get(t27660, NM(1128), SITE(18338)); Value here3_15274 = get(t27660, NM(309), SITE(18339)); Value white2_15275 = get(t27660, NM(445), SITE(18340)); Value H5_15276 = get(world_15264, NM(481), SITE(18341)); Value sd_15277 = get(world_15264, NM(296), SITE(18342)); Value RR_15278 = ({ const Value t27661 = world_15264; ({ const Value t27662[] = {Value(a2_15259)}; invoke(t27661, NM(521), SITE(18343), t27662, uint32_t(1)); }); }); Value q2_15279 = ({ const Value t27663[] = {get(world_15264, NM(287), SITE(18344)), RR_15278}; call(G.soilOf_58, undefined, t27663, uint32_t(2)); }); Value soil_15280 = ({ const Value t27664[] = {({ const Value t27665[] = {({ const Value t27666 = L2_15267; ({ const Value t27667[] = {q2_15279}; invoke(t27666, NM(393), SITE(18345), t27667, uint32_t(1)); }); }), Value(0.7)}; call(frost_15268, undefined, t27665, uint32_t(2)); }), get(L2_15267, NM(287), SITE(18346)), Value((0.18 * num(get(L2_15267, NM(79), SITE(18347)))))}; call(mixc12_15266, undefined, t27664, uint32_t(3)); }); Value wet6_15281 = ({ const Value t27668[] = {({ const Value t27669 = get(here3_15274, NM(603), SITE(18348)); truthy(t27669) ? t27669 : Value(0.0); })}; call(G.clamp9_1196, undefined, t27668, uint32_t(1)); }); Value body3_15282 = ({ const Value t27670[] = {soil_15280, ({ const Value t27671[] = {({ const Value t27672[] = {soil_15280, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc12_15266, undefined, t27672, uint32_t(3)); }), BLACK22_15271, Value(0.3)}; call(mixc12_15266, undefined, t27671, uint32_t(3)); }), Value((0.75 * num(wet6_15281)))}; call(mixc12_15266, undefined, t27670, uint32_t(3)); }); Value calm2_15283 = ({ const Value t27673[] = {Value((1.0 - (num(smear_15269) / 2.0)))}; call(G.clamp9_1196, undefined, t27673, uint32_t(1)); }); Value e0_15284 = Value(function(w1701, "e0", 1, {world_15264, noise3_15273, sd_15277, calm2_15283}, 2)); Value e1_15285 = Value(function(w1702, "e1", 1, {world_15264, noise3_15273, sd_15277, calm2_15283}, 2));
Value g_15287 = Value(function(w1704, "g", 1, {t_15258}, 2));
(void)({ g_15287; undefined; });
(void)({ const Value t27674[] = {K_15256, R3_15257, e0_15284, e1_15285, Value(a2_15259), Value(b_15260)}; call(G.band_1198, undefined, t27674, uint32_t(6)); });
(void)({ const Value t27676 = ({ const Value t27675[] = {body3_15282}; call(css11_15265, undefined, t27675, uint32_t(1)); }); set(c2_15261, NM(49), t27676, SITE(18349)); t27676; });
(void)({ const Value t27677 = c2_15261; invoke(t27677, NM(74), SITE(18350), nullptr, uint32_t(0)); });
if ((({ Value t27678 = get(t_15258, NM(80), SITE(18351)); less(t27678, get(R3_15257, NM(306), SITE(18352)), 1); }) || ({ Value t27679 = get(t_15258, NM(343), SITE(18353)); less(t27679, get(R3_15257, NM(307), SITE(18354)), 0); }))) {
{
for (Walk t27680(listed({get(t_15258, NM(80), SITE(18355)), get(t_15258, NM(343), SITE(18356))})); t27680.next();) { Value e_15293 = t27680.now();
if ((less(e_15293, get(R3_15257, NM(306), SITE(18357)), 1) && less(e_15293, get(R3_15257, NM(307), SITE(18358)), 0))) {
{
double d_15294 = (equal(e_15293, get(t_15258, NM(80), SITE(18359))) ? (-1.0) : 1.0);
(void)({ const Value t27681 = c2_15261; invoke(t27681, NM(148), SITE(18360), nullptr, uint32_t(0)); });
Value l_15295 = Value(array());
{ double k_15296 = 0.0;
for (; (k_15296 <= 9.0); (k_15296 = (k_15296 + 1.0))) {
{
double z_15297 = (28.0 + ((8.0 * k_15296) / 9.0));
(void)({ const Value t27683 = l_15295; ({ const Value t27684[] = {listed({add(e_15293, Value((d_15294 * (1.2 + (3.4 * num(({ const Value t27685[] = {sd_15277, Value(1745.0), Value(Jround(num(e_15293))), Value(k_15296)}; call(hash3_15272, undefined, t27685, uint32_t(4)); }))))))), Value(z_15297)})}; invoke(t27683, NM(5), SITE(18361), t27684, uint32_t(1)); }); });
}
} }
(void)({ const Value t27686 = c2_15261; ({ const Value t27687[] = {({ const Value t27688[] = {Value((num(e_15293) - (d_15294 * 0.1))), Value(28.0)}; call(PX_15262, undefined, t27688, uint32_t(2)); }), ({ const Value t27689[] = {({ const Value t27690[] = {e_15293}; call(H5_15276, undefined, t27690, uint32_t(1)); }), Value(28.0)}; call(PY_15263, undefined, t27689, uint32_t(2)); })}; invoke(t27686, NM(149), SITE(18362), t27687, uint32_t(2)); }); });
for (Walk t27691(l_15295); t27691.next();) { const Value t27692 = listOf(t27691.now()); Value X_15298 = element(t27692, 0.0); Value z_15299 = element(t27692, 1.0);
(void)({ const Value t27693 = c2_15261; ({ const Value t27694[] = {({ const Value t27695[] = {X_15298, z_15299}; call(PX_15262, undefined, t27695, uint32_t(2)); }), ({ const Value t27696[] = {({ const Value t27697[] = {X_15298}; call(H5_15276, undefined, t27697, uint32_t(1)); }), z_15299}; call(PY_15263, undefined, t27696, uint32_t(2)); })}; invoke(t27693, NM(62), SITE(18363), t27694, uint32_t(2)); }); });
}
(void)({ const Value t27698 = c2_15261; ({ const Value t27699[] = {({ const Value t27700[] = {Value((num(e_15293) - (d_15294 * 0.1))), Value(36.0)}; call(PX_15262, undefined, t27700, uint32_t(2)); }), ({ const Value t27701[] = {({ const Value t27702[] = {e_15293}; call(H5_15276, undefined, t27702, uint32_t(1)); }), Value(36.0)}; call(PY_15263, undefined, t27701, uint32_t(2)); })}; invoke(t27698, NM(62), SITE(18364), t27699, uint32_t(2)); }); });
(void)({ const Value t27703 = c2_15261; invoke(t27703, NM(158), SITE(18365), nullptr, uint32_t(0)); });
(void)({ const Value t27705 = ({ const Value t27704[] = {body3_15282, Value(0.75)}; call(css11_15265, undefined, t27704, uint32_t(2)); }); set(c2_15261, NM(49), t27705, SITE(18366)); t27705; });
(void)({ const Value t27706 = c2_15261; invoke(t27706, NM(74), SITE(18367), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t27707(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t27707.next();) { const Value t27708 = listOf(t27707.now()); Value z_15300 = element(t27708, 0.0); Value w_15301 = element(t27708, 1.0); Value k_15302 = element(t27708, 2.0);
{
(void)({ const Value t27709[] = {K_15256, R3_15257, Value(function(w1705, "", 1, {z_15300, w_15301, noise3_15273, sd_15277}, 2)), Value(function(w1706, "", 1, {z_15300, w_15301, noise3_15273, sd_15277}, 2)), Value(a2_15259), Value(b_15260)}; call(G.band_1198, undefined, t27709, uint32_t(6)); });
(void)({ const Value t27712 = ({ const Value t27710[] = {({ const Value t27711[] = {body3_15282, BLACK22_15271, Value(0.5)}; call(mixc12_15266, undefined, t27711, uint32_t(3)); }), add(k_15302, Value((0.12 * num(wet6_15281))))}; call(css11_15265, undefined, t27710, uint32_t(2)); }); set(c2_15261, NM(49), t27712, SITE(18368)); t27712; });
(void)({ const Value t27713 = c2_15261; invoke(t27713, NM(74), SITE(18369), nullptr, uint32_t(0)); });
}
}
for (Walk t27714(listed({Value(30.0), Value(31.9), Value(33.7)})); t27714.next();) { Value z_15305 = t27714.now();
{
(void)({ const Value t27715[] = {K_15256, R3_15257, Value(function(w1707, "", 1, {z_15305, noise3_15273, sd_15277}, 2)), Value(function(w1708, "", 1, {z_15305}, 2)), Value(a2_15259), Value(b_15260)}; call(G.band_1198, undefined, t27715, uint32_t(6)); });
(void)({ const Value t27718 = ({ const Value t27716[] = {({ const Value t27717[] = {body3_15282, WHITE30_15270, Value(0.35)}; call(mixc12_15266, undefined, t27717, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_15281))))}; call(css11_15265, undefined, t27716, uint32_t(2)); }); set(c2_15261, NM(49), t27718, SITE(18370)); t27718; });
(void)({ const Value t27719 = c2_15261; invoke(t27719, NM(74), SITE(18371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27720 = c2_15261; invoke(t27720, NM(148), SITE(18372), nullptr, uint32_t(0)); });
{ double i_15308 = std::floor((a2_15259 / 0.8));
for (; ((i_15308 * 0.8) < b_15260); (i_15308 = (i_15308 + 1.0))) {
{
Value h4_15309 = ({ const Value t27722[] = {sd_15277, Value(1759.0), Value(i_15308)}; call(hash3_15272, undefined, t27722, uint32_t(3)); });
if (less(h4_15309, Value(0.62), 1)) {
continue;
}
double X_15310 = (({ double t27723 = i_15308; (t27723 + (num(h4_15309) / 0.62)); }) * 0.8); Value z_15311 = ({ Value t27728 = ({ const Value t27724[] = {({ const Value t27725 = world_15264; ({ const Value t27726[] = {Value(X_15310)}; invoke(t27725, NM(305), SITE(18373), t27726, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t27724, uint32_t(1)); }); add(t27728, Value((7.6 * num(({ const Value t27727[] = {sd_15277, Value(1760.0), Value(i_15308)}; call(hash3_15272, undefined, t27727, uint32_t(3)); }))))); }); double w_15312 = ({ double t27730 = (0.05 + ((0.12 * Jpow(num(({ const Value t27729[] = {sd_15277, Value(1761.0), Value(i_15308)}; call(hash3_15272, undefined, t27729, uint32_t(3)); })), 3.0)) * 2.0)); (t27730 + (num(smear_15269) * 0.16)); }); double m3_15313 = ({ Value t27731 = get(K_15256, NM(101), SITE(18374)); (num(t27731) / num(add(z_15311, get(K_15256, NM(409), SITE(18375))))); });
if (((X_15310 > a2_15259) && (X_15310 < b_15260))) {
(void)({ const Value t27732 = c2_15261; ({ const Value t27733[] = {Value((num(({ const Value t27734[] = {Value(X_15310), z_15311}; call(PX_15262, undefined, t27734, uint32_t(2)); })) - (w_15312 * m3_15313))), Value((num(({ const Value t27735[] = {({ const Value t27736[] = {Value(X_15310)}; call(H5_15276, undefined, t27736, uint32_t(1)); }), z_15311}; call(PY_15263, undefined, t27735, uint32_t(2)); })) - (0.05 * m3_15313))), Value(((2.0 * w_15312) * m3_15313)), Value(Jmax(0.7, (0.05 * m3_15313)))}; invoke(t27732, NM(391), SITE(18376), t27733, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t27739 = ({ const Value t27737[] = {({ const Value t27738[] = {body3_15282, (less(white2_15275, Value(0.3), 1) ? WHITE30_15270 : BLACK22_15271), Value(0.42)}; call(mixc12_15266, undefined, t27738, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_15283)))))}; call(css11_15265, undefined, t27737, uint32_t(2)); }); set(c2_15261, NM(49), t27739, SITE(18377)); t27739; });
(void)({ const Value t27740 = c2_15261; invoke(t27740, NM(74), SITE(18378), nullptr, uint32_t(0)); });
if (truthy(({ const bool t27742 = less(wet6_15281, Value(0.25), 1); t27742 ? Value(t27742) : ({ const Value t27741[] = {world_15264}; call(G.soilWet_1204, undefined, t27741, uint32_t(1)); }); }))) {
{
double W6_15314 = Jmax(num(wet6_15281), 0.3);
(void)({ const Value t27743 = c2_15261; invoke(t27743, NM(148), SITE(18379), nullptr, uint32_t(0)); });
{ Box* i_15315 = box(Value(std::floor((a2_15259 / 21.0))));
for (bool t27744 = false;; t27744 = true) { if (t27744) { i_15315 = box(i_15315->v); (i_15315->v = Value((num(i_15315->v) + 1.0)));
 } if (!((num(i_15315->v) * 21.0) < b_15260)) break;
{

if (less(f1709(0.0, hash3_15272, sd_15277, i_15315), Value((0.25 + (0.6 * W6_15314))), 1)) {
continue;
}
double X_15317 = (num(({ Value t27745 = i_15315->v; add(t27745, f1709(1.0, hash3_15272, sd_15277, i_15315)); })) * 21.0); Value z_15318 = ({ Value t27746 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t27746, double(i32((num(f1709(2.0, hash3_15272, sd_15277, i_15315)) * 4.0)) | i32(0.0))); }); double m3_15319 = ({ Value t27747 = get(K_15256, NM(101), SITE(18380)); (num(t27747) / num(add(z_15318, get(K_15256, NM(409), SITE(18381))))); }); double r_15320 = ((0.7 + (1.5 * num(f1709(3.0, hash3_15272, sd_15277, i_15315)))) * m3_15319);
if (((X_15317 < (a2_15259 + 2.0)) || (X_15317 > (b_15260 - 2.0)))) {
continue;
}
(void)({ const Value t27748 = c2_15261; ({ const Value t27749[] = {add(({ const Value t27750[] = {Value(X_15317), z_15318}; call(PX_15262, undefined, t27750, uint32_t(2)); }), Value(r_15320)), ({ const Value t27751[] = {({ const Value t27752[] = {Value(X_15317)}; call(H5_15276, undefined, t27752, uint32_t(1)); }), z_15318}; call(PY_15263, undefined, t27751, uint32_t(2)); })}; invoke(t27748, NM(149), SITE(18382), t27749, uint32_t(2)); }); });
(void)({ const Value t27753 = c2_15261; ({ const Value t27754[] = {({ const Value t27755[] = {Value(X_15317), z_15318}; call(PX_15262, undefined, t27755, uint32_t(2)); }), ({ const Value t27756[] = {({ const Value t27757[] = {Value(X_15317)}; call(H5_15276, undefined, t27757, uint32_t(1)); }), z_15318}; call(PY_15263, undefined, t27756, uint32_t(2)); }), Value((r_15320 + ((num(smear_15269) * m3_15319) * 0.3))), Value(Jmax(0.9, (r_15320 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t27753, NM(170), SITE(18383), t27754, uint32_t(7)); }); });
}
} }
(void)({ const Value t27760 = ({ const Value t27758[] = {({ const Value t27759[] = {get(L2_15267, NM(399), SITE(18384)), body3_15282, Value(0.35)}; call(mixc12_15266, undefined, t27759, uint32_t(3)); }), Value(0.5)}; call(css11_15265, undefined, t27758, uint32_t(2)); }); set(c2_15261, NM(49), t27760, SITE(18385)); t27760; });
(void)({ const Value t27761 = c2_15261; invoke(t27761, NM(74), SITE(18386), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// max13 44187
double f1723(Value k_15425, Value M6_15337, Value Q_15336) { 
double n3_15426 = 0.0;
{ double i_15427 = 0.0;
for (; less(Value(i_15427), M6_15337, 2); (void)(i_15427 = (i_15427 + 8.0))) {
(void)(n3_15426 = ({ double t27963 = n3_15426; Jmax(t27963, num(element(element(Q_15336, i_15427), k_15425))); }));
} }
return std::ceil((n3_15426 - 0.02));
}
// function 44314
Value w1764(const Call& c) { (void)c;   const Value c2_15520 = c.fn->held_()[0]; const Value PX_15521 = c.fn->held_()[1]; const double X_15529 = num(c.fn->held_()[2]); const double z_15530 = num(c.fn->held_()[3]); const Value PY_15522 = c.fn->held_()[4]; const Value H5_15526 = c.fn->held_()[5];  const Value t28039 = listOf(c[0]); Value a2_15532 = element(t28039, 0.0); Value b_15533 = element(t28039, 1.0); Value k_15534 = c[1]; 
return ({ const Value t28040 = c2_15520; const Value t28041 = element(t28040, (truthy(k_15534) ? TX(56) : TX(57))); ({ const Value t28042[] = {({ const Value t28043[] = {add(Value(X_15529), a2_15532), add(Value(z_15530), b_15533)}; call(PX_15521, undefined, t28043, uint32_t(2)); }), ({ const Value t28044[] = {({ const Value t28045[] = {add(Value(X_15529), a2_15532)}; call(H5_15526, undefined, t28045, uint32_t(1)); }), add(Value(z_15530), b_15533)}; call(PY_15522, undefined, t28044, uint32_t(2)); })}; call(t28041, t28040, t28042, uint32_t(2)); }); });
}
// sunAt 46774
Value f1828(Value world_16592, double day17_16593, double el2_16594) { 

return listed({f1830(0.3, 12.5, world_16592, day17_16593, el2_16594), f1830(12.5, 23.9, world_16592, day17_16593, el2_16594)});
}
// function 51524
Value w1945(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33664 = c2_17167->v; invoke(t33664, NM(74), SITE(21797), nullptr, uint32_t(0)); });
}
// all6 51583
Value f1951(double most_17990, Box* c2_17167, Value l_17986, Value draw4_17987) { 
(void)({ const Value t33688 = c2_17167->v; invoke(t33688, NM(148), SITE(21811), nullptr, uint32_t(0)); });
{ double i_17991 = 0.0;
for (; ({ double t33690 = i_17991; less(Value(t33690), lengthOf(l_17986, SITE(21812)), 0); }); (void)(i_17991 = (i_17991 + 5.0))) {
if (less(element(l_17986, (i_17991 + 3.0)), Value(most_17990), 2)) {
(void)({ const Value t33691[] = {Value(i_17991)}; call(draw4_17987, undefined, t33691, uint32_t(1)); });
}
} }
return undefined;
}
// h5 52135
double f1984(double k2_18265, double gy_18247, Value M1_18248) { 
return (gy_18247 + ((num(element(M1_18248, 1.0)) - gy_18247) * k2_18265));
}
// function 50199
Value w2133(const Call& c) { (void)c;   const Value hold4_19186 = c.fn->held_()[0]; const Value q2_19198 = c.fn->held_()[1];  Value a2_19199 = restArgs(c, 0); 
(void)({ const Value t36973 = hold4_19186; ({ const Value t36974[] = {Value(function(w2134, "", 1, {q2_19198, a2_19199}, 2))}; invoke(t36973, NM(5), SITE(23698), t36974, uint32_t(1)); }); });
return undefined;
}
// function 53105
Value w2197(const Call& c) { (void)c;   const double X_19514 = num(c.fn->held_()[0]);  Value i_19515 = c[0]; 
return Value(((equal(get(i_19515, NM(9), SITE(23904)), TX(253)) && less(Value(X_19514), get(i_19515, NM(283), SITE(23905)), 1)) && less(Value(X_19514), get(i_19515, NM(85), SITE(23906)), 0)));
}
// line8 53948
Value f2219(Value l_19634, Value c2_19615, Value x_19619, double a2_19624, Value b_19625, Value w_19621, double base9_19639, Box* lo_19635, double span6_19638, Value h4_19622, Value air_19637) { 
return ({ const Value t37622 = l_19634; ({ const Value t37623[] = {Value(function(w2220, "", 2, {c2_19615, x_19619, Value(a2_19624), b_19625, w_19621, Value(base9_19639), Value(reinterpret_cast<uint64_t>(lo_19635), 0), Value(span6_19638), h4_19622, air_19637}, 2))}; invoke(t37622, NM(12), SITE(24201), t37623, uint32_t(1)); }); });
}
// feet2 53981
Value f2221(Value v_19671, Value st4_19618) { 
return (equal(get(st4_19618, NM(839), SITE(24202)), TX(672)) ? add(Value(Jround((num(v_19671) * 3.281))), TX(1721)) : add(v_19671, TX(1613)));
}
// function 55026
Value w2266(const Call& c) { (void)c;   const Value lo_19912 = c.fn->held_()[0];  Value p2_19941 = c[0]; 
return Value((f2257(p2_19941) + 0.45));
}
// wob 59082
double f2400(Value i_21150, Value sd_21125, Value n3_21108, Value i0_21110, Value dx_21113, Value z_21109) { Globals& G = *now_; 
return (0.35 * num(({ const Value t40460[] = {sd_21125, add(Value(3510.0), n3_21108), Value(({ double t40461 = (num(add(i0_21110, i_21150)) * num(dx_21113)); (t40461 / (30.0 + (num(z_21109) * 0.1))); }))}; call(G.noise_29, undefined, t40460, uint32_t(3)); })));
}
// function 59646
Value w2445(const Call& c) { (void)c;     Value __21570 = c[0]; Value i_21571 = c[1]; 
return Value(Jmod(num(i_21571), 2.0));
}
// vend 59747
Value f2454(Value K_21625, Value P14_21626, Value a2_21627, Value s2_21628, double w_21629) { Globals& G = *now_; if (missing(w_21629)) w_21629 = 1.02; 
const Value t41501 = K_21625; needObject(t41501); Value L2_21630 = get(t41501, NM(97), SITE(26356)); Value f3_21631 = ({ const Value t41502[] = {K_21625}; call(G.near6_1563, undefined, t41502, uint32_t(1)); }); Value q2_21632 = ({ Value t41504 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t41504, ({ const Value t41503[] = {s2_21628, Value(5.0)}; call(G.mod2_1706, undefined, t41503, uint32_t(2)); })); }); Value n3_21633 = ({ const Value t41505[] = {K_21625}; call(G.eve_1652, undefined, t41505, uint32_t(1)); });
if (less(n3_21633, Value(0.03), 1)) {
{
(void)({ const Value t41506[] = {K_21625, ({ const Value t41507 = P14_21626; ({ const Value t41508[] = {add(a2_21627, Value((w_21629 / 2.0)))}; invoke(t41507, NM(300), SITE(26357), t41508, uint32_t(1)); }); }), ({ const Value t41509 = P14_21626; ({ const Value t41510[] = {Value(1.1)}; invoke(t41509, NM(367), SITE(26358), t41510, uint32_t(1)); }); }), Value((2.2 * num(get(P14_21626, NM(361), SITE(26359))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_21633)))}; call(G.glow_1567, undefined, t41506, uint32_t(6)); });
}
}
(void)({ const Value t41511 = P14_21626; ({ const Value t41512[] = {a2_21627, Value(0.06), Value(w_21629), Value(1.78), ({ const Value t41513[] = {q2_21632}; call(f3_21631, undefined, t41513, uint32_t(1)); })}; invoke(t41511, NM(259), SITE(26360), t41512, uint32_t(5)); }); });
(void)({ const Value t41514 = P14_21626; ({ const Value t41515[] = {add(a2_21627, Value(0.07)), Value(0.84), Value((w_21629 - 0.14)), Value(0.9), ({ const Value t41516 = K_21625; ({ const Value t41517[] = {({ const Value t41518 = K_21625; ({ const Value t41519[] = {({ const Value t41520 = L2_21630; ({ const Value t41521[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t41520, NM(393), SITE(26361), t41521, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_21633}; invoke(t41518, NM(360), SITE(26362), t41519, uint32_t(3)); }); })}; invoke(t41516, NM(359), SITE(26363), t41517, uint32_t(1)); }); })}; invoke(t41514, NM(259), SITE(26364), t41515, uint32_t(5)); }); });
if (less(get(P14_21626, NM(361), SITE(26365)), Value(5.0), 1)) {
{
{ double j_21634 = 0.0;
for (; (j_21634 < 3.0); (j_21634 = (j_21634 + 1.0))) {
{ double e_21635 = 0.0;
for (; (e_21635 < 7.0); (e_21635 = (e_21635 + 1.0))) {
(void)({ const Value t41524 = P14_21626; ({ const Value t41525[] = {({ Value t41526 = add(a2_21627, Value(0.1)); add(t41526, Value(((e_21635 * (w_21629 - 0.2)) / 7.0))); }), Value((0.9 + (j_21634 * 0.28))), Value((((w_21629 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t41527[] = {({ Value t41529 = G.BAND2_1639; element(t41529, Jmod(double(i32(num(add(Value(({ double t41528 = (e_21635 * 3.0); (t41528 + (j_21634 * 5.0)); })), s2_21628))) & i32(255.0)), 9.0)); })}; call(f3_21631, undefined, t41527, uint32_t(1)); }), Value(false)}; invoke(t41524, NM(259), SITE(26366), t41525, uint32_t(6)); }); });
} }
} }
(void)({ const Value t41530 = P14_21626; ({ const Value t41531[] = {listed({listed({listed({add(a2_21627, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_21627, Value(w_21629))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_21627, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_21627, Value(w_21629))) - 0.07)), Value(1.44)})})}), ({ const Value t41532 = K_21625; ({ const Value t41533[] = {G.BLACK8_1635, Value(0.3)}; invoke(t41532, NM(359), SITE(26367), t41533, uint32_t(2)); }); }), Value(0.6)}; invoke(t41530, NM(372), SITE(26368), t41531, uint32_t(3)); }); });
(void)({ const Value t41534 = P14_21626; ({ const Value t41535[] = {add(a2_21627, Value(0.14)), Value(0.2), Value((w_21629 * 0.56)), Value(0.24), ({ const Value t41536[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_21631, undefined, t41536, uint32_t(1)); }), Value(false)}; invoke(t41534, NM(259), SITE(26369), t41535, uint32_t(6)); }); });
(void)({ const Value t41537 = P14_21626; ({ const Value t41538[] = {add(a2_21627, Value((w_21629 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t41539[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_21631, undefined, t41539, uint32_t(1)); }), Value(false)}; invoke(t41537, NM(259), SITE(26370), t41538, uint32_t(6)); }); });
}
}
return undefined;
}
// ok2 60305
Value f2519(double X_22053, Value K_22038) { Globals& G = *now_; 
Value q2_22054 = ({ const Value t42637[] = {K_22038, Value(X_22053)}; call(G.lookAt_1709, undefined, t42637, uint32_t(2)); });
return ({ const Value t42643 = ({ const Value t42640 = q2_22054; !truthy(t42640) ? t42640 : ({ const Value t42638 = listed({TX(1787), TX(1788), TX(1786)}); ({ const Value t42639[] = {get(q2_22054, NM(494), SITE(26825))}; invoke(t42638, NM(401), SITE(26826), t42639, uint32_t(1)); }); }); }); !truthy(t42643) ? t42643 : ({ const Value t42641 = K_22038; ({ const Value t42642[] = {Value(X_22053), Value(14.0)}; invoke(t42641, NM(427), SITE(26827), t42642, uint32_t(2)); }); }); });
}
// towers 62577
Value f2589(Value K_22542, Value Q_22543, Value z_22544, Value o_22545) { Globals& G = *now_; 
const Value t43739 = listOf(({ const Value t43738[] = {K_22542, z_22544, Value(46.0)}; call(G.span4_1859, undefined, t43738, uint32_t(3)); })); Value x02_22546 = element(t43739, 0.0); Value x12_22547 = element(t43739, 1.0); Value a2_22548 = ({ const Value t43740 = Q_22543; ({ const Value t43741[] = {z_22544}; invoke(t43740, NM(80), SITE(27655), t43741, uint32_t(1)); }); }); Value b_22549 = ({ const Value t43742 = Q_22543; ({ const Value t43743[] = {z_22544}; invoke(t43742, NM(343), SITE(27656), t43743, uint32_t(1)); }); }); double i0_22550 = std::floor((Jmax(num(x02_22546), num(a2_22548)) / num(get(o_22545, NM(1546), SITE(27657))))); double i1_22551 = std::ceil((Jmin(num(x12_22547), num(b_22549)) / num(get(o_22545, NM(1546), SITE(27658)))));
{ Box* i_22552 = box(Value(i0_22550));
for (bool t43744 = false;; t43744 = true) { if (t43744) { i_22552 = box(i_22552->v); (i_22552->v = Value((num(i_22552->v) + 1.0)));
 } if (!less(i_22552->v, Value(i1_22551), 2)) break;
{

if (({ Value t43746 = f2590(0.0, Q_22543, z_22544, i_22552); less(t43746, ({ const Value t43745 = get(o_22545, NM(14), SITE(27659)); !t43745.none() ? t43745 : Value(0.85); }), 1); })) {
continue;
}
double X_22555 = ({ Value t43748 = ({ Value t43747 = add(i_22552->v, Value(0.5)); add(t43747, Value((0.3 * (num(f2590(1.0, Q_22543, z_22544, i_22552)) - 0.5)))); }); (num(t43748) * num(get(o_22545, NM(1546), SITE(27660)))); }); Value D9_22556 = ({ Obj* t43749 = object(1); copyInto(t43749, f2585(Q_22543, z_22544, (({ double t43750 = f2591(num(i_22552->v), Q_22543, z_22544, o_22545); (t43750 == f2591((num(i_22552->v) - 1.0), Q_22543, z_22544, o_22545)); }) ? (f2591(num(i_22552->v), Q_22543, z_22544, o_22545) + 1.0) : f2591(num(i_22552->v), Q_22543, z_22544, o_22545)), o_22545)); Value{t43749}; });
if ((({ double t43751 = (X_22555 - (num(get(D9_22556, NM(32), SITE(27661))) / 2.0)); less(Value(t43751), add(a2_22548, Value(3.0)), 0); }) || ({ double t43752 = (X_22555 + (num(get(D9_22556, NM(32), SITE(27662))) / 2.0)); (t43752 > (num(b_22549) - 3.0)); }))) {
continue;
}
Value most_22557 = ({ const Value t43753 = Q_22543; ({ const Value t43754[] = {Value(X_22555), z_22544}; invoke(t43753, NM(1542), SITE(27663), t43754, uint32_t(2)); }); });
if (less(get(D9_22556, NM(103), SITE(27664)), most_22557, 1)) {
{
if (less(most_22557, Value(7.0), 0)) {
continue;
}
(void)({ const double t43755 = Jmax(6.0, (std::floor((num(most_22557) / 12.0)) * 12.0)); set(D9_22556, NM(103), Value(t43755), SITE(27665)); t43755; });
}
}
(void)({ Value t43760 = ({ Value t43759 = ({ const Value t43756 = Q_22543; ({ const Value t43757[] = {Value(X_22555)}; invoke(t43756, NM(479), SITE(27666), t43757, uint32_t(1)); }); }); add(t43759, ({ const Value t43758 = get(o_22545, NM(123), SITE(27667)); truthy(t43758) ? t43758 : Value(0.0); })); }); f2587(K_22542, Q_22543, D9_22556, Value(X_22555), z_22544, t43760, ((equal(get(o_22545, NM(9), SITE(27668)), TX(1857)) && less(f2590(8.0, Q_22543, z_22544, i_22552), Value(0.5), 0)) ? made(SHAPE(445), {Value(true)}) : Value(object()))); });
if (({ Value t43761 = get(o_22545, NM(1076), SITE(27669)); !equal(t43761, ({ 0.0; undefined; })); })) {
(void)f2592(K_22542, Q_22543, D9_22556, X_22555, z_22544, o_22545);
}
if (truthy(({ const Value t43764 = ({ const Value t43763 = get(o_22545, NM(948), SITE(27670)); !truthy(t43763) ? t43763 : Value(({ Value t43762 = f2590(5.0, Q_22543, z_22544, i_22552); less(t43762, get(o_22545, NM(948), SITE(27671)), 0); })); }); !truthy(t43764) ? t43764 : Value(less(get(D9_22556, NM(103), SITE(27672)), Value(40.0), 1)); }))) {
(void)({ double t43770 = (X_22555 + (({ double t43765 = (num(f2590(6.0, Q_22543, z_22544, i_22552)) - 0.5); (t43765 * num(get(D9_22556, NM(32), SITE(27673)))); }) * 0.8)); Value t43771 = ({ const Value t43766 = Q_22543; ({ const Value t43767[] = {Value(X_22555)}; invoke(t43766, NM(479), SITE(27674), t43767, uint32_t(1)); }); }); double t43772 = ({ double t43769 = (num(get(D9_22556, NM(103), SITE(27675))) - 4.0); Jmin(t43769, num(({ const Value t43768[] = {K_22542, z_22544}; call(G.up2_1872, undefined, t43768, uint32_t(2)); }))); }); f2593(K_22542, t43770, z_22544, t43771, t43772, f2590(7.0, Q_22543, z_22544, i_22552)); });
}
}
} }
return undefined;
}
// r 65849
Value f2846(double n3_24320, Value world_24304, Box* e_24310, Box* i_24316) { Globals& G = *now_; 
return ({ const Value t47781[] = {get(world_24304, NM(296), SITE(30233)), add(add(Value(3400.0), e_24310->v), Value((n3_24320 * 9.0))), i_24316->v}; call(G.hash_28, undefined, t47781, uint32_t(3)); });
}
// slab 67213
Value f2909(Value K_24752, Value q2_24753, Value S37_24754, double k_24755) { Globals& G = *now_; 
Value X_24756 = element(get(q2_24753, NM(1530), SITE(30792)), k_24755); Value o_24757 = element(get(S37_24754, NM(133), SITE(30793)), k_24755); const Value t48795 = K_24752; needObject(t48795); Value c2_24758 = get(t48795, NM(127), SITE(30794)); const Value t48797 = ({ const Value t48796[] = {K_24752, X_24756}; call(G.quadOf_2049, undefined, t48796, uint32_t(2)); }); needObject(t48797); Value p_24759 = get(t48797, NM(702), SITE(30795)); Value quad_24760 = get(t48797, NM(1481), SITE(30796)); double s2_24761 = (less(get(K_24752, NM(283), SITE(30797)), X_24756, 1) ? G.T2_2050 : (-G.T2_2050)); Value inner2_24762 = (truthy(get(q2_24753, NM(301), SITE(30799))) ? Value(equal(({ const Value t48798[] = {q2_24753, Value(Jmin((num(get(q2_24753, NM(1531), SITE(30798))) - 1.0), k_24755))}; call(G.role_2033, undefined, t48798, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_24763 = (truthy(inner2_24762) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_24764 = (G.HALF2_2024 * num(o_24757)); double z1_24765 = (num(G.Z1_2022) - 0.5);
(void)({ const Value t48799 = c2_24758; invoke(t48799, NM(54), SITE(30800), nullptr, uint32_t(0)); });
(void)({ const Value t48800 = c2_24758; invoke(t48800, NM(148), SITE(30801), nullptr, uint32_t(0)); });
(void)({ const Value t48801 = c2_24758; ({ Arr* t48802 = array(1); spread(t48802, ({ const Value t48803[] = {G.Z0_2021, Value(0.0), Value(s2_24761)}; call(p_24759, undefined, t48803, uint32_t(3)); })); const Value t48802r = invoke(t48801, NM(149), SITE(30802), t48802->a, uint32_t(t48802->n)); keep(t48802); t48802r; }); });
(void)({ const Value t48804 = c2_24758; ({ Arr* t48805 = array(1); spread(t48805, ({ const Value t48806[] = {Value(z1_24765), Value(0.0), Value(s2_24761)}; call(p_24759, undefined, t48806, uint32_t(3)); })); const Value t48805r = invoke(t48804, NM(62), SITE(30803), t48805->a, uint32_t(t48805->n)); keep(t48805); t48805r; }); });
(void)({ const Value t48807 = c2_24758; ({ Arr* t48808 = array(1); spread(t48808, ({ const Value t48809[] = {Value(z1_24765), Value(G.H3_2023), Value(s2_24761)}; call(p_24759, undefined, t48809, uint32_t(3)); })); const Value t48808r = invoke(t48807, NM(62), SITE(30804), t48808->a, uint32_t(t48808->n)); keep(t48808); t48808r; }); });
(void)({ const Value t48810 = c2_24758; ({ Arr* t48811 = array(1); spread(t48811, ({ const Value t48812[] = {G.Z0_2021, Value(G.H3_2023), Value(s2_24761)}; call(p_24759, undefined, t48812, uint32_t(3)); })); const Value t48811r = invoke(t48810, NM(62), SITE(30805), t48811->a, uint32_t(t48811->n)); keep(t48811); t48811r; }); });
(void)({ const Value t48813 = c2_24758; invoke(t48813, NM(158), SITE(30806), nullptr, uint32_t(0)); });
(void)({ const Value t48814 = c2_24758; invoke(t48814, NM(414), SITE(30807), nullptr, uint32_t(0)); });
for (Walk t48815(listed({listed({Value((-up6_24764)), Value(0.0)}), listed({Value((G.HALF2_2024 + up6_24764)), Value(1.0)})})); t48815.next();) { const Value t48816 = listOf(t48815.now()); Value y_24766 = element(t48816, 0.0); Value e_24767 = element(t48816, 1.0);
{
(void)({ const Value t48817[] = {G.Z0_2021, Value(z1_24765), y_24766, add(y_24766, Value(G.HALF2_2024)), ({ const Value t48818[] = {K_24752, face4_24763, Value((0.8 * num(({ const Value t48819[] = {K_24752}; call(G.soft5_2030, undefined, t48819, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48818, uint32_t(3)); }), Value(s2_24761)}; call(quad_24760, undefined, t48817, uint32_t(6)); });
(void)({ const Value t48820[] = {G.Z0_2021, Value(z1_24765), (truthy(e_24767) ? y_24766 : Value((num(add(y_24766, Value(G.HALF2_2024))) - 0.16))), (truthy(e_24767) ? add(y_24766, Value(0.16)) : add(y_24766, Value(G.HALF2_2024))), ({ const Value t48821[] = {K_24752, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2031, undefined, t48821, uint32_t(3)); }), Value(s2_24761), Value(s2_24761), Value(0.0)}; call(quad_24760, undefined, t48820, uint32_t(8)); });
Value h4_24768 = (truthy(e_24767) ? add(y_24766, Value(0.3)) : Value((num(add(y_24766, Value(G.HALF2_2024))) - 0.75)));
{ double i_24769 = 0.0;
for (; (i_24769 < 9.0); (i_24769 = (i_24769 + 1.0))) {
{
Value a2_24770 = ({ const Value t48823[] = {G.Z0_2021, Value(z1_24765), Value((i_24769 / 9.0))}; call(G.mix_25, undefined, t48823, uint32_t(3)); }); Value b_24771 = ({ const Value t48824[] = {G.Z0_2021, Value(z1_24765), Value(((i_24769 + 0.5) / 9.0))}; call(G.mix_25, undefined, t48824, uint32_t(3)); }); Value g_24772 = ({ const Value t48825[] = {G.Z0_2021, Value(z1_24765), Value(Jmin(1.0, ((i_24769 + 0.75) / 9.0)))}; call(G.mix_25, undefined, t48825, uint32_t(3)); }); Value d_24773 = ({ const Value t48826[] = {G.Z0_2021, Value(z1_24765), Value(((i_24769 + 0.25) / 9.0))}; call(G.mix_25, undefined, t48826, uint32_t(3)); });
(void)({ const Value t48827 = c2_24758; invoke(t48827, NM(148), SITE(30808), nullptr, uint32_t(0)); });
(void)({ const Value t48828 = c2_24758; ({ Arr* t48829 = array(1); spread(t48829, ({ const Value t48830[] = {a2_24770, h4_24768, Value(s2_24761)}; call(p_24759, undefined, t48830, uint32_t(3)); })); const Value t48829r = invoke(t48828, NM(149), SITE(30809), t48829->a, uint32_t(t48829->n)); keep(t48829); t48829r; }); });
(void)({ const Value t48831 = c2_24758; ({ Arr* t48832 = array(1); spread(t48832, ({ const Value t48833[] = {b_24771, h4_24768, Value(s2_24761)}; call(p_24759, undefined, t48833, uint32_t(3)); })); const Value t48832r = invoke(t48831, NM(62), SITE(30810), t48832->a, uint32_t(t48832->n)); keep(t48832); t48832r; }); });
(void)({ const Value t48834 = c2_24758; ({ Arr* t48835 = array(1); spread(t48835, ({ const Value t48836[] = {g_24772, add(h4_24768, Value(0.45)), Value(s2_24761)}; call(p_24759, undefined, t48836, uint32_t(3)); })); const Value t48835r = invoke(t48834, NM(62), SITE(30811), t48835->a, uint32_t(t48835->n)); keep(t48835); t48835r; }); });
(void)({ const Value t48837 = c2_24758; ({ Arr* t48838 = array(1); spread(t48838, ({ const Value t48839[] = {d_24773, add(h4_24768, Value(0.45)), Value(s2_24761)}; call(p_24759, undefined, t48839, uint32_t(3)); })); const Value t48838r = invoke(t48837, NM(62), SITE(30812), t48838->a, uint32_t(t48838->n)); keep(t48838); t48838r; }); });
(void)({ const Value t48840 = c2_24758; invoke(t48840, NM(158), SITE(30813), nullptr, uint32_t(0)); });
(void)({ const Value t48843 = ({ const Value t48841[] = {K_24752, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t48842[] = {K_24752}; call(G.soft5_2030, undefined, t48842, uint32_t(1)); }))))}; call(G.lit4_2031, undefined, t48841, uint32_t(3)); }); set(c2_24758, NM(49), t48843, SITE(30814)); t48843; });
(void)({ const Value t48844 = c2_24758; invoke(t48844, NM(74), SITE(30815), nullptr, uint32_t(0)); });
}
} }
for (Walk t48845(listed({Value(0.9), Value(1.5), Value(2.1)})); t48845.next();) { Value r_24774 = t48845.now();
{
Value hh_24775 = (truthy(e_24767) ? add(add(y_24766, r_24774), Value(0.2)) : Value(((num(add(y_24766, Value(G.HALF2_2024))) - num(r_24774)) - 0.4)));
(void)({ const Value t48846[] = {G.Z0_2021, Value(z1_24765), hh_24775, add(hh_24775, Value(0.14)), ({ const Value t48847[] = {K_24752, ({ const Value t48848 = face4_24763; ({ const Value t48849[] = {Value(function(w2910, "", 1, {}, 2))}; invoke(t48848, NM(41), SITE(30816), t48849, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2031, undefined, t48847, uint32_t(3)); }), Value(s2_24761), Value(s2_24761), Value(0.3)}; call(quad_24760, undefined, t48846, uint32_t(8)); });
}
}
}
}
(void)({ const Value t48851 = ({ const Value t48850[] = {K_24752, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2031, undefined, t48850, uint32_t(3)); }); set(c2_24758, NM(49), t48851, SITE(30817)); t48851; });
for (Walk t48852(listed({Value(((G.HALF2_2024 + up6_24764) + 0.5)), Value(((G.HALF2_2024 + up6_24764) + 2.2)), Value(((G.HALF2_2024 - up6_24764) - 0.6))})); t48852.next();) { Value y_24777 = t48852.now();
{
const Value t48854 = listOf(({ const Value t48853[] = {Value(z1_24765), y_24777, Value(s2_24761)}; call(p_24759, undefined, t48853, uint32_t(3)); })); Value x_24778 = element(t48854, 0.0); Value yy_24779 = element(t48854, 1.0);
(void)({ const Value t48855 = c2_24758; invoke(t48855, NM(148), SITE(30818), nullptr, uint32_t(0)); });
(void)({ const Value t48856 = c2_24758; ({ const Value t48857[] = {x_24778, yy_24779, Value(Jmax(1.0, ({ double t48858 = (0.16 * num(get(K_24752, NM(101), SITE(30819)))); (t48858 / num(add(Value(z1_24765), get(K_24752, NM(409), SITE(30820))))); }))), Value(0.0), Value(7.0)}; invoke(t48856, NM(162), SITE(30821), t48857, uint32_t(5)); }); });
(void)({ const Value t48859 = c2_24758; invoke(t48859, NM(74), SITE(30822), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48860 = c2_24758; invoke(t48860, NM(61), SITE(30823), nullptr, uint32_t(0)); });
return undefined;
}
// body 69602
Value w3077(const Call& c) { (void)c;   const Value at11_25669 = c.fn->held_()[0]; const Value ex_25667 = c.fn->held_()[1]; const Value eb_25668 = c.fn->held_()[2]; const Value H5_25659 = c.fn->held_()[3];  Value s2_25673 = c[0]; 
return made(SHAPE(505), {at11_25669, ex_25667, eb_25668, get(H5_25659, NM(452), SITE(32407)), Value((truthy(({ const Value t50537 = ({ const Value t50536 = get(s2_25673, NM(1116), SITE(32408)); truthy(t50536) ? t50536 : Value(equal(get(s2_25673, NM(1584), SITE(32409)), TX(1956))); }); truthy(t50537) ? t50537 : Value(equal(get(s2_25673, NM(1584), SITE(32410)), TX(1863))); })) ? 0.0 : 8.0))});
}
// island 69651
Value f3088(Value f3_25724, Value at11_25725, Value t_25726, Value V3_25727) { Globals& G = *now_; 
double n3_25728 = 36.0; double cx_25729 = (num(({ Value t50580 = get(f3_25724, NM(442), SITE(32460)); add(t50580, get(f3_25724, NM(727), SITE(32461))); })) / 2.0); double cb_25730 = (num(({ Value t50581 = get(f3_25724, NM(1585), SITE(32462)); add(t50581, get(f3_25724, NM(1586), SITE(32463))); })) / 2.0); Value soil_25731 = ({ const Value t50582 = get(t_25726, NM(287), SITE(32464)); ({ const Value t50583[] = {Value(function(w3089, "", 2, {t_25726}, 2))}; invoke(t50582, NM(41), SITE(32465), t50583, uint32_t(1)); }); }); Value up6_25732 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_25733 = listed({Value(0.0), Value(0.0)});
Value top2_25735 = f3090(11.0, 0.0, n3_25728, cx_25729, at11_25725, f3_25724, cb_25730); Value foot7_25736 = f3090(14.0, (-1.6), n3_25728, cx_25729, at11_25725, f3_25724, cb_25730); Value m3_25737 = ({ const Value t50584[] = {Value(cx_25729), Value(0.0), Value(cb_25730)}; call(at11_25725, undefined, t50584, uint32_t(3)); });
{ double e_25748 = 0.0;
for (; (e_25748 < n3_25728); (e_25748 = (e_25748 + 1.0))) {
{
double g_25749 = Jmod((e_25748 + 1.0), n3_25728);
for (Walk t50586(listed({m3_25737, element(top2_25735, e_25748), element(top2_25735, g_25749)})); t50586.next();) { Value p_25750 = t50586.now();
(void)({ const Value t50587 = V3_25727; ({ const Value t50588[] = {p_25750, no_25733, get(t_25726, NM(287), SITE(32466)), Value(G.PLAIN4_2107), up6_25732}; invoke(t50587, NM(563), SITE(32467), t50588, uint32_t(5)); }); });
}
for (Walk t50589(listed({element(top2_25735, e_25748), element(foot7_25736, e_25748), element(foot7_25736, g_25749), element(top2_25735, e_25748), element(foot7_25736, g_25749), element(top2_25735, g_25749)})); t50589.next();) { Value p_25751 = t50589.now();
(void)({ const Value t50590 = V3_25727; ({ const Value t50591[] = {p_25751, no_25733, soil_25731, Value(G.PLAIN4_2107), up6_25732}; invoke(t50590, NM(563), SITE(32468), t50591, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// Q 70561
Value f3163(Value x_26230, Value y_26231, Value c2_26218, Value X_26220, double r_26216) { 
return listed({({ Value t51360 = element(c2_26218, 0.0); add(t51360, Value(((num(element(X_26220, 0.0)) * num(x_26230)) * r_26216))); }), ({ Value t51361 = element(c2_26218, 1.0); add(t51361, Value(((num(y_26231) * r_26216) * 0.92))); }), ({ Value t51362 = element(c2_26218, 2.0); add(t51362, Value(((num(element(X_26220, 2.0)) * num(x_26230)) * r_26216))); })});
}
// mudhouse 88086
Value f3583(Value K_29275, Value P14_29276, Value mat5_29277, Value r_29278, Value w_29279, Value h4_29280, Value col_29281, bool big3_29282) { Globals& G = *now_; 
Value c1_29283 = ({ const Value t57617[] = {col_29281}; call(mat5_29277, undefined, t57617, uint32_t(1)); });
(void)({ const Value t57618 = P14_29276; ({ const Value t57619[] = {listed({listed({Value((((-num(w_29279)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29279)) / 2.0)), h4_29280}), listed({Value((num(w_29279) / 2.0)), h4_29280}), listed({Value(((num(w_29279) / 2.0) + 0.2)), Value(0.0)})}), c1_29283}; invoke(t57618, NM(129), SITE(36682), t57619, uint32_t(2)); }); });
if (big3_29282) {
{
{ double e_29284 = 0.0;
for (; ({ double t57621 = e_29284; (t57621 < (num(w_29279) / 1.1)); }); (e_29284 = (e_29284 + 1.0))) {
(void)({ const Value t57622 = P14_29276; ({ const Value t57623[] = {Value((({ double t57624 = ((-num(w_29279)) / 2.0); (t57624 + (e_29284 * 1.1)); }) + 0.1)), h4_29280, Value(0.55), Value(0.45), c1_29283}; invoke(t57622, NM(259), SITE(36683), t57623, uint32_t(5)); }); });
} }
(void)({ const Value t57625 = P14_29276; ({ const Value t57626[] = {listed({listed({listed({Value(((-num(w_29279)) / 2.0)), Value((num(h4_29280) - 0.3))}), listed({Value((num(w_29279) / 2.0)), Value((num(h4_29280) - 0.3))})})}), ({ const Value t57627[] = {K_29275, Value(0.2)}; call(G.shade7_2744, undefined, t57627, uint32_t(2)); }), Value(0.8)}; invoke(t57625, NM(372), SITE(36684), t57626, uint32_t(3)); }); });
}
}
(void)({ const Value t57628 = P14_29276; ({ const Value t57629[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t57630[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29277, undefined, t57630, uint32_t(1)); })}; invoke(t57628, NM(596), SITE(36685), t57629, uint32_t(2)); }); });
for (Walk t57631(listed({Value((-1.0)), Value(1.0)})); t57631.next();) { Value d_29285 = t57631.now();
if (less(w_29279, Value(5.0), 1)) {
(void)({ const Value t57632 = P14_29276; ({ const Value t57633[] = {Value((((num(d_29285) * num(w_29279)) * 0.32) - 0.3)), Value((num(h4_29280) * 0.6)), Value(0.6), Value(0.7), ({ const Value t57634[] = {K_29275, ({ const Value t57635[] = {add(Value(30.0), d_29285)}; call(r_29278, undefined, t57635, uint32_t(1)); })}; call(G.pane2_1565, undefined, t57634, uint32_t(2)); })}; invoke(t57632, NM(259), SITE(36686), t57633, uint32_t(5)); }); });
}
}
return undefined;
}
// function 93993
Value w3650(const Call& c) { Globals& G = *now_; (void)c;   const double id_29907 = num(c.fn->held_()[0]);  Value c2_29918 = c[0]; Value dim6_29919 = c[1]; Value put5_29920 = c[2]; 
(void)({ const Value t58974[] = {G.HULL4_2912, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_29920, undefined, t58974, uint32_t(2)); });
(void)({ const Value t58975[] = {G.STRIPE_2913, element(G.SHADE_2867, Jmod(id_29907, 6.0)), Value(false)}; call(put5_29920, undefined, t58975, uint32_t(3)); });
return undefined;
}
// function 94051
Value w3662(const Call& c) { (void)c;   const double X_29976 = num(c.fn->held_()[0]);  Value q2_29984 = c[0]; 
return Value(((equal(get(q2_29984, NM(9), SITE(37556)), TX(253)) && less(Value(X_29976), add(get(q2_29984, NM(283), SITE(37557)), Value(60.0)), 1)) && (X_29976 < (num(get(q2_29984, NM(85), SITE(37558))) - 90.0))));
}
// function 94749
Value w3698(const Call& c) { (void)c;   const double a2_30350 = num(c.fn->held_()[0]); const double b_30351 = num(c.fn->held_()[1]);  const Value t59911 = listOf(c[0]); Value x_30356 = element(t59911, 0.0); Value y_30357 = element(t59911, 1.0); 
return listed({Value(Jmin(num(x_30356), (a2_30350 + b_30351))), y_30357});
}
// function 94914
Value w3714(const Call& c) { (void)c;   const Value c2_30476 = c.fn->held_()[0]; const Value PX_30458 = c.fn->held_()[1]; const double z_30466 = num(c.fn->held_()[2]); const double h1_30483 = num(c.fn->held_()[3]); const double m3_30467 = num(c.fn->held_()[4]); const Value PY_30459 = c.fn->held_()[5]; const Value world_30465 = c.fn->held_()[6];  Value X_30486 = c[0]; Value e_30487 = c[1]; 
return ({ const Value t60281 = c2_30476; const Value t60282 = element(t60281, (truthy(e_30487) ? TX(56) : TX(57))); ({ const Value t60283[] = {({ const Value t60284[] = {X_30486, Value(z_30466)}; call(PX_30458, undefined, t60284, uint32_t(2)); }), Value((num(f3712(X_30486, PY_30459, world_30465, z_30466)) - (h1_30483 * m3_30467)))}; call(t60282, t60281, t60283, uint32_t(2)); }); });
}
// plaza 98488
Value f3759(Value K_30861, Value i_30862, Value T4_30863) { Globals& G = *now_; 
Value P14_30864 = ({ const Value t61394[] = {K_30861, T4_30863}; call(G.at6_3053, undefined, t61394, uint32_t(2)); }); Value f3_30865 = ({ const Value t61395[] = {K_30861}; call(G.near6_1563, undefined, t61395, uint32_t(1)); }); const Value t61396 = K_30861; needObject(t61396); Value L2_30866 = get(t61396, NM(97), SITE(38590)); Value s2_30867 = get(i_30862, NM(296), SITE(38591));
(void)({ const Value t61397 = P14_30864; ({ const Value t61398[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61399[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_30865, undefined, t61399, uint32_t(1)); })}; invoke(t61397, NM(259), SITE(38592), t61398, uint32_t(5)); }); });
(void)({ const Value t61400 = P14_30864; ({ const Value t61401[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61402 = K_30861; ({ const Value t61403[] = {({ const Value t61404 = K_30861; ({ const Value t61405[] = {({ const Value t61406 = K_30861; ({ const Value t61407[] = {({ const Value t61408 = L2_30866; ({ const Value t61409[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61408, NM(393), SITE(38593), t61409, uint32_t(1)); }); }), get(L2_30866, NM(399), SITE(38594)), Value(0.35)}; invoke(t61406, NM(360), SITE(38595), t61407, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61410[] = {K_30861}; call(G.eve_1652, undefined, t61410, uint32_t(1)); }))))}; invoke(t61404, NM(360), SITE(38596), t61405, uint32_t(3)); }); })}; invoke(t61402, NM(359), SITE(38597), t61403, uint32_t(1)); }); })}; invoke(t61400, NM(259), SITE(38598), t61401, uint32_t(5)); }); });
(void)({ const Value t61411 = P14_30864; ({ const Value t61412[] = {({ const Value t61413 = global(NM(319), SITE(38599)); ({ const Value t61414[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w3760, "", 2, {}, 2))}; invoke(t61413, NM(320), SITE(38600), t61414, uint32_t(2)); }); }), ({ const Value t61415[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_30865, undefined, t61415, uint32_t(1)); }), Value(1.2)}; invoke(t61411, NM(372), SITE(38601), t61412, uint32_t(3)); }); });
(void)({ const Value t61416 = P14_30864; ({ const Value t61417[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61418[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30865, undefined, t61418, uint32_t(1)); })}; invoke(t61416, NM(259), SITE(38602), t61417, uint32_t(5)); }); });
(void)({ const Value t61419 = P14_30864; ({ const Value t61420[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61421 = K_30861; ({ const Value t61422[] = {({ const Value t61423 = K_30861; ({ const Value t61424[] = {({ const Value t61425 = L2_30866; ({ const Value t61426[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61425, NM(393), SITE(38603), t61426, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61427[] = {K_30861}; call(G.eve_1652, undefined, t61427, uint32_t(1)); })))))}; invoke(t61423, NM(360), SITE(38604), t61424, uint32_t(3)); }); })}; invoke(t61421, NM(359), SITE(38605), t61422, uint32_t(1)); }); })}; invoke(t61419, NM(259), SITE(38606), t61420, uint32_t(5)); }); });
const Value t61428 = K_30861; needObject(t61428); Value c2_30868 = get(t61428, NM(127), SITE(38607));
(void)({ const double t61429 = Jmax(2.0, (0.55 * num(get(P14_30864, NM(361), SITE(38608))))); set(c2_30868, NM(147), Value(t61429), SITE(38609)); t61429; });
(void)({ const Value t61431 = ({ const Value t61430[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_30865, undefined, t61430, uint32_t(1)); }); set(c2_30868, NM(146), t61431, SITE(38610)); t61431; });
(void)({ const Value t61432 = c2_30868; invoke(t61432, NM(148), SITE(38611), nullptr, uint32_t(0)); });
(void)({ const Value t61433 = c2_30868; ({ const Value t61434[] = {({ const Value t61435 = P14_30864; ({ const Value t61436[] = {Value((-9.6))}; invoke(t61435, NM(300), SITE(38612), t61436, uint32_t(1)); }); }), ({ const Value t61437 = P14_30864; ({ const Value t61438[] = {Value(2.9)}; invoke(t61437, NM(367), SITE(38613), t61438, uint32_t(1)); }); }), Value((2.3 * num(get(P14_30864, NM(361), SITE(38614))))), Value((2.4 * num(get(P14_30864, NM(361), SITE(38615))))), Value(0.5), Value(0.0), Value(G.TAU34_1631)}; invoke(t61433, NM(170), SITE(38616), t61434, uint32_t(7)); }); });
(void)({ const Value t61439 = c2_30868; invoke(t61439, NM(150), SITE(38617), nullptr, uint32_t(0)); });
(void)({ const double t61440 = 0.9; set(c2_30868, NM(147), Value(t61440), SITE(38618)); t61440; });
(void)({ const Value t61441[] = {K_30861, P14_30864, listed({listed({Value((-19.5)), Value(8.0), TX(1838)}), listed({Value(9.6), Value(7.0), TX(1838)}), listed({Value(14.4), Value(8.4), TX(1838)}), listed({Value(19.6), Value(7.4), TX(1825)})}), s2_30867}; call(G.trees_3058, undefined, t61441, uint32_t(4)); });
for (Walk t61442(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61442.next();) { Value a2_30872 = t61442.now();
(void)({ const Value t61443 = P14_30864; ({ const Value t61444[] = {Value((num(a2_30872) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61445[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_30865, undefined, t61445, uint32_t(1)); })}; invoke(t61443, NM(259), SITE(38619), t61444, uint32_t(5)); }); });
}
Value t_30869 = ({ const Value t61446[] = {K_30861}; call(G.hourOf_1641, undefined, t61446, uint32_t(1)); });
if ((less(t_30869, Value(7.0), 1) && less(t_30869, Value(21.0), 0))) {
(void)({ const Value t61447[] = {K_30861, add(get(i_30862, NM(283), SITE(38620)), Value(4.0)), Value((num(get(i_30862, NM(298), SITE(38621))) - 0.6)), Value((4.0 + ((less(t_30869, Value(11.5), 1) && less(t_30869, Value(13.5), 0)) ? 4.0 : 0.0))), s2_30867, Value(26.0), made(SHAPE(561), {TX(2217)})}; call(G.crowd_3055, undefined, t61447, uint32_t(7)); });
}
return undefined;
}
Value w3759(const Call& c) { (void)c;  return Value(f3759(c[0], c[1], c[2])); }
// sy 102858
double f3847(Value y_31554, Value A3_31522) { 
return ({ Value t63392 = get(A3_31522, NM(33), SITE(39612)); (num(t63392) - (num(y_31554) * num(get(A3_31522, NM(88), SITE(39613))))); });
}
// bare6 102862
double f3850(Value i_31558, Value p_31559, Value least_31560, Value D9_31537) { if (missing(least_31560)) least_31560 = Value(0.16); 
if (less(element(D9_31537, add(i_31558, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_31561 = element(D9_31537, i_31558); Value v_31562 = element(D9_31537, add(i_31558, Value(1.0))); Value w_31563 = element(D9_31537, add(i_31558, Value(2.0))); double k_31564 = ({ double t63402 = ({ double t63401 = ({ double t63400 = (num(u_31561) * num(element(p_31559, 0.0))); (t63400 + (num(v_31562) * num(element(p_31559, 1.0)))); }); (t63401 + (num(w_31563) * num(element(p_31559, 2.0)))); }); (t63402 / num(element(p_31559, 3.0))); });
if (less(Value(k_31564), least_31560, 2)) {
return 0.0;
}
double a2_31565 = (num(u_31561) - (k_31564 * num(element(p_31559, 0.0)))); double b_31566 = (num(v_31562) - (k_31564 * num(element(p_31559, 1.0)))); double g_31567 = (num(w_31563) - (k_31564 * num(element(p_31559, 2.0)))); double r_31568 = (((a2_31565 * a2_31565) + (b_31566 * b_31566)) + (g_31567 * g_31567)); double far6_31569 = (less(least_31560, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_31559, 4.0)) * 0.2))); double near11_31570 = (far6_31569 * 0.52);
return ((r_31568 >= (far6_31569 * far6_31569)) ? 0.0 : ((less(Value(k_31564), add(least_31560, Value(0.16)), 3) ? 1.0 : ((k_31564 - num(least_31560)) / 0.16)) * ((r_31568 <= (near11_31570 * near11_31570)) ? 1.0 : ((far6_31569 - std::sqrt(r_31568)) / (far6_31569 - near11_31570)))));
}
// function 102987
Value w3869(const Call& c) { (void)c;   const Value y_31695 = c.fn->held_()[0]; const Value trim__31543 = c.fn->held_()[1]; const Value two6_31529 = c.fn->held_()[2]; const Value body__31542 = c.fn->held_()[3];  Value v_31699 = c[0]; Value e_31700 = c[1]; 
return Value((num(element(f3849(add(y_31695, Value(2.0)), trim__31543, two6_31529, body__31542), e_31700)) - num(v_31699)));
}
// function 103399
Value w3944(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_32063 = c.fn->held_()[0]; const Value i_32117 = c.fn->held_()[1]; const Value n3_32064 = c.fn->held_()[2]; const Value l_32116 = c.fn->held_()[3]; const Value m3_32065 = c.fn->held_()[4]; const double M6_32059 = num(c.fn->held_()[5]);  Value p_32118 = c[0]; Value j_32119 = c[1]; 
Value a2_32120 = element(element(ring5_32063, Jmax(0.0, (num(i_32117) - 1.0))), j_32119); Value b_32121 = element(element(ring5_32063, ({ double t64385 = (num(n3_32064) - 1.0); Jmin(t64385, num(add(i_32117, Value(1.0)))); })), j_32119); Value q2_32122 = element(l_32116, Jmax(0.0, (num(j_32119) - 1.0))); Value r_32123 = element(l_32116, ({ double t64386 = (num(m3_32065) - 1.0); Jmin(t64386, num(add(j_32119, Value(1.0)))); })); Value e_32124 = listed({Value(({ Value t64387 = element(b_32121, 0.0); (num(t64387) - num(element(a2_32120, 0.0))); })), Value(({ Value t64388 = element(b_32121, 1.0); (num(t64388) - num(element(a2_32120, 1.0))); })), Value(({ Value t64389 = element(b_32121, 2.0); (num(t64389) - num(element(a2_32120, 2.0))); }))}); Value f3_32125 = listed({Value(({ Value t64390 = element(r_32123, 0.0); (num(t64390) - num(element(q2_32122, 0.0))); })), Value(({ Value t64391 = element(r_32123, 1.0); (num(t64391) - num(element(q2_32122, 1.0))); })), Value(({ Value t64392 = element(r_32123, 2.0); (num(t64392) - num(element(q2_32122, 2.0))); }))});
Value v_32126 = listed({Value(({ double t64395 = ({ Value t64393 = element(e_32124, 1.0); (num(t64393) * num(element(f3_32125, 2.0))); }); (t64395 - ({ Value t64394 = element(e_32124, 2.0); (num(t64394) * num(element(f3_32125, 1.0))); })); })), Value(({ double t64398 = ({ Value t64396 = element(e_32124, 2.0); (num(t64396) * num(element(f3_32125, 0.0))); }); (t64398 - ({ Value t64397 = element(e_32124, 0.0); (num(t64397) * num(element(f3_32125, 2.0))); })); })), Value(({ double t64401 = ({ Value t64399 = element(e_32124, 0.0); (num(t64399) * num(element(f3_32125, 1.0))); }); (t64401 - ({ Value t64400 = element(e_32124, 1.0); (num(t64400) * num(element(f3_32125, 0.0))); })); }))});
double g_32127 = num(({ const Value t64404 = ({ const Value t64402 = global(NM(39), SITE(40171)); ({ Arr* t64403 = array(1); spread(t64403, v_32126); const Value t64403r = invoke(t64402, NM(1596), SITE(40172), t64403->a, uint32_t(t64403->n)); keep(t64403); t64403r; }); }); truthy(t64404) ? t64404 : Value(1.0); }));
(void)(v_32126 = ({ const Value t64405 = v_32126; ({ const Value t64406[] = {Value(function(w3945, "", 1, {Value(g_32127)}, 2))}; invoke(t64405, NM(41), SITE(40173), t64406, uint32_t(1)); }); }));
if ((({ double t64408 = ({ Value t64407 = element(v_32126, 0.0); (num(t64407) * num(element(p_32118, 0.0))); }); (t64408 + (less(j_32119, Value(M6_32059), 1) ? (num(element(v_32126, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_32126 = ({ const Value t64409 = v_32126; ({ const Value t64410[] = {Value(function(w3946, "", 1, {}, 2))}; invoke(t64409, NM(41), SITE(40174), t64410, uint32_t(1)); }); }));
}
if (equal(i_32117, Value(0.0))) {
(void)(v_32126 = ({ const Value t64411[] = {listed({element(v_32126, 0.0), element(v_32126, 1.0), Value((-0.9))})}; call(G.norm_3198, undefined, t64411, uint32_t(1)); }));
}
if (equal(i_32117, Value((num(n3_32064) - 1.0)))) {
(void)(v_32126 = ({ const Value t64412[] = {listed({element(v_32126, 0.0), element(v_32126, 1.0), Value(0.9)})}; call(G.norm_3198, undefined, t64412, uint32_t(1)); }));
}
if (equal(j_32119, Value((num(m3_32065) - 1.0)))) {
(void)(v_32126 = ({ const Value t64413[] = {listed({Value(0.0), element(v_32126, 1.0), element(v_32126, 2.0)})}; call(G.norm_3198, undefined, t64413, uint32_t(1)); }));
}
return v_32126;
}
// fore2 103459
bool f3963(double i2_32191, Value skin2_32075, Value kind3_32076, Value nor_32066, Value m3_32065, Value ring5_32063, Value E2_31837) { Globals& G = *now_; 
if (truthy(skin2_32075)) {
return equal(element(kind3_32076, i2_32191), Value(2.0));
}
Value a2_32192 = ({ Value t64494 = element(nor_32066, i2_32191); element(t64494, (num(m3_32065) - 1.0)); }); Value b_32193 = ({ Value t64495 = element(nor_32066, (i2_32191 + 1.0)); element(t64495, (num(m3_32065) - 1.0)); }); Value N8_32194 = ({ const Value t64496[] = {listed({Value(0.0), ({ Value t64497 = element(a2_32192, 1.0); add(t64497, element(b_32193, 1.0)); }), ({ Value t64498 = element(a2_32192, 2.0); add(t64498, element(b_32193, 2.0)); })})}; call(G.norm_3198, undefined, t64496, uint32_t(1)); }); bool over18_32195 = ({ double t64503 = (num(({ Value t64501 = element(({ Value t64499 = element(ring5_32063, i2_32191); element(t64499, (num(m3_32065) - 1.0)); }), 1.0); add(t64501, element(({ Value t64500 = element(ring5_32063, (i2_32191 + 1.0)); element(t64500, (num(m3_32065) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t64503), add(({ const Value t64502 = get(E2_31837, NM(152), SITE(40205)); truthy(t64502) ? t64502 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_32194, 2.0), Value((over18_32195 ? 0.16 : 0.5)), 1) && (({ Value t64504 = element(N8_32194, 2.0); less(t64504, Value((num(element(N8_32194, 1.0)) * 0.9)), 1); }) || over18_32195));
}
// plate3 103911
Value w4055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32662 = c[0]; Value y_32663 = c[1]; Value t64828 = c[2]; if (t64828.undef()) t64828 = TX(1712); Value t_32664 = t64828; Value t64829 = c[3]; if (t64829.undef()) t64829 = Value(0.0); Value x_32665 = t64829; Value col_32666 = c[4]; 
const Value t64830 = listOf(element(G.plateOf_3222, t_32664)); Value w_32667 = element(t64830, 0.0); Value h4_32668 = element(t64830, 1.0);
(void)({ const Value t64831 = P14_32662; ({ const Value t64832[] = {x_32665, y_32663, w_32667, h4_32668}; invoke(t64831, NM(676), SITE(40338), t64832, uint32_t(4)); }); });
if (truthy(col_32666)) {
(void)({ const Value t64833 = P14_32662; ({ const Value t64834[] = {({ const Value t64835[] = {Value(((num(x_32665) - (num(w_32667) / 2.0)) + 0.6)), Value(((num(y_32663) - (num(h4_32668) / 2.0)) + 0.6)), Value((num(add(x_32665, Value((num(w_32667) / 2.0)))) - 0.6)), Value((num(add(y_32663, Value((num(h4_32668) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3204, undefined, t64835, uint32_t(5)); }), col_32666}; invoke(t64833, NM(101), SITE(40339), t64834, uint32_t(2)); }); });
}
(void)({ const Value t64836 = P14_32662; ({ const Value t64837[] = {({ const Value t64838[] = {Value((num(x_32665) - (num(w_32667) / 2.0))), Value((num(y_32663) - (num(h4_32668) / 2.0))), add(x_32665, Value((num(w_32667) / 2.0))), add(y_32663, Value((num(h4_32668) / 2.0)))}; call(G.bx_3204, undefined, t64838, uint32_t(4)); }), Value((num(y_32663) - (num(h4_32668) / 2.0))), add(y_32663, Value((num(h4_32668) / 2.0))), listed({listed({Value(0.0), TX(1435), Value(0.16)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t64836, NM(362), SITE(40340), t64837, uint32_t(4)); }); });
return undefined;
}
// front 103959
Value w4061(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32669 = c.fn->held_()[0]; const Value low9_32673 = c.fn->held_()[1]; const Value s2_32670 = c.fn->held_()[2]; const Value open10_32674 = c.fn->held_()[3]; const double w_32672 = num(c.fn->held_()[4]); const Value near11_32676 = c.fn->held_()[5];  Value P14_32685 = c[0]; 
(void)({ const Value t64926 = P14_32685; ({ const Value t64927[] = {({ Value t64929 = element(get(q2_32669, NM(313), SITE(40393)), 0.0); add(t64929, ({ const Value t64928 = get(q2_32669, NM(1715), SITE(40394)); truthy(t64928) ? t64928 : Value(0.0); })); }), element(get(q2_32669, NM(313), SITE(40395)), 1.0), Value(({ Value t64931 = element(get(q2_32669, NM(313), SITE(40396)), 2.0); (num(t64931) - num(({ const Value t64930 = get(q2_32669, NM(457), SITE(40397)); truthy(t64930) ? t64930 : Value(0.0); }))); }))}; invoke(t64926, NM(650), SITE(40398), t64927, uint32_t(3)); }); });
(void)({ const Value t64932[] = {P14_32685, Value(({ Value t64933 = element(get(q2_32669, NM(313), SITE(40399)), 0.0); (num(t64933) - (num(element(get(q2_32669, NM(313), SITE(40400)), 2.0)) * 0.3)); })), Value((num(low9_32673) - 5.0))}; call(G.below_3218, undefined, t64932, uint32_t(3)); });
(void)({ const Value t64934 = P14_32685; ({ const Value t64935[] = {({ const Value t64936[] = {s2_32670}; call(G.shell2_3209, undefined, t64936, uint32_t(1)); })}; invoke(t64934, NM(101), SITE(40401), t64935, uint32_t(1)); }); });
Value v_32686 = get(q2_32669, NM(1716), SITE(40402)); Value H5_32687 = get(q2_32669, NM(1697), SITE(40403));
if (truthy(H5_32687)) {
{
Value d2_32691 = ({ const Value t64937[] = {element(H5_32687, 0.0), element(H5_32687, 1.0), Value((num(element(v_32686, 0.0)) - 1.0)), element(H5_32687, 2.0), Value(6.0), ({ const Value t64938 = element(H5_32687, 3.0); truthy(t64938) ? t64938 : Value(0.0); }), Value(0.0)}; call(G.pan_3206, undefined, t64937, uint32_t(7)); });
(void)({ const Value t64939 = P14_32685; ({ const Value t64940[] = {d2_32691, element(H5_32687, 0.0), element(v_32686, 0.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(0.25), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t64939, NM(362), SITE(40404), t64940, uint32_t(4)); }); });
(void)({ const Value t64941 = P14_32685; ({ const Value t64942[] = {glue({TX(2295), Value((num(element(H5_32687, 2.0)) - 1.0)), TX(25), Value((num(element(v_32686, 0.0)) - 2.0)), TX(2312), add(element(H5_32687, 2.0), Value(1.0)), TX(25), ({ const Value t64943[] = {({ const Value t64944[] = {element(H5_32687, 0.0), element(v_32686, 0.0), Value(0.6)}; call(G.I_3202, undefined, t64944, uint32_t(3)); })}; call(G.N4_3201, undefined, t64943, uint32_t(1)); }), TX(335), add(element(H5_32687, 1.0), Value(2.0)), TX(25), ({ const Value t64945[] = {({ const Value t64946[] = {element(H5_32687, 0.0), element(v_32686, 0.0), Value(0.4)}; call(G.I_3202, undefined, t64946, uint32_t(3)); })}; call(G.N4_3201, undefined, t64945, uint32_t(1)); }), TX(335), element(H5_32687, 1.0), TX(25), add(element(H5_32687, 0.0), Value(2.0))}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64941, NM(1710), SITE(40405), t64942, uint32_t(4)); }); });
if (!equal(element(H5_32687, 4.0), Value(0.0))) {
(void)({ const Value t64947 = P14_32685; ({ const Value t64948[] = {glue({TX(2295), Value((-num(element(H5_32687, 1.0)))), TX(25), element(H5_32687, 0.0), TX(2314), ({ Value t64950 = element(H5_32687, 0.0); add(t64950, Value((2.0 * num(({ const Value t64949 = element(H5_32687, 3.0); truthy(t64949) ? t64949 : Value(0.0); }))))); }), TX(335), element(H5_32687, 1.0), TX(25), element(H5_32687, 0.0)}), Value(0.5), TX(2299), Value(0.6)}; invoke(t64947, NM(330), SITE(40406), t64948, uint32_t(4)); }); });
}
}
}
bool own8_32688 = equal(({ Value t64952; t64952 = ({ const Value t64953 = get(q2_32669, NM(1717), SITE(40407)); if (t64953.none()) goto L64951; element(t64953, 2.0); }); L64951: t64952; }), TX(1457));
if (own8_32688) {
(void)({ Arr* t64954 = array(2); t64954->push(P14_32685); spread(t64954, get(q2_32669, NM(1717), SITE(40408))); const Value t64954r = call(G.bump2_5876, undefined, t64954->a, uint32_t(t64954->n)); keep(t64954); t64954r; });
}
(void)({ const Value t64955[] = {P14_32685, ({ const Value t64956[] = {s2_32670}; call(G.shell2_3209, undefined, t64956, uint32_t(1)); }), Value(function(w4062, "", 0, {q2_32669, P14_32685}, 2))}; call(G.inside7_3211, undefined, t64955, uint32_t(3)); });
(void)f4039(P14_32685, s2_32670, ({ const Value t64957 = get(q2_32669, NM(88), SITE(40409)); !t64957.none() ? t64957 : Value(1.0); }));
if (truthy(({ const Value t64958 = get(q2_32669, NM(1717), SITE(40410)); !truthy(t64958) ? t64958 : Value(!own8_32688); }))) {
(void)({ Arr* t64959 = array(2); t64959->push(P14_32685); spread(t64959, get(q2_32669, NM(1717), SITE(40411))); const Value t64959r = call(G.bump2_5876, undefined, t64959->a, uint32_t(t64959->n)); keep(t64959); t64959r; });
}
Value d_32689 = ({ Arr* t64960 = array(1); spread(t64960, v_32686); const Value t64960r = call(G.pan_3206, undefined, t64960->a, uint32_t(t64960->n)); keep(t64960); t64960r; }); double at11_32690 = (({ double t64962 = (-num(({ const Value t64961[] = {P14_32685, q2_32669}; call(G.drv_3216, undefined, t64961, uint32_t(2)); }))); (t64962 * num(element(v_32686, 1.0))); }) * 0.47);
if (truthy(open10_32674)) {
{
(void)({ const Value t64963[] = {P14_32685, ({ const Value t64964[] = {Value((-w_32672)), Value((num(element(v_32686, 0.0)) - 1.0)), Value(w_32672), Value(200.0)}; call(G.bx_3204, undefined, t64964, uint32_t(4)); }), Value(function(w4063, "", 0, {P14_32685, v_32686, q2_32669, Value(at11_32690)}, 2))}; call(G.inside7_3211, undefined, t64963, uint32_t(3)); });
(void)({ const Value t64965 = P14_32685; ({ const Value t64966[] = {d_32689, element(v_32686, 0.0), element(v_32686, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3214, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t64965, NM(362), SITE(40412), t64966, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t64969 = element(v_32686, 0.0); Value t64970 = ({ Value t64968 = element(v_32686, 2.0); add(t64968, ({ const Value t64967 = element(v_32686, 6.0); truthy(t64967) ? t64967 : Value(0.0); })); }); f4041(P14_32685, d_32689, t64969, t64970, get(q2_32669, NM(1713), SITE(40413))); });
(void)({ const Value t64971[] = {P14_32685, d_32689, Value(function(w4064, "", 0, {P14_32685, v_32686, Value(at11_32690)}, 2))}; call(G.inside7_3211, undefined, t64971, uint32_t(3)); });
}
}
if (!truthy(open10_32674)) {
(void)({ const Value t64972 = P14_32685; ({ const Value t64973[] = {({ const Value t64974[] = {Value((-7.0)), Value((num(element(v_32686, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_32686, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3204, undefined, t64974, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t64972, NM(101), SITE(40414), t64973, uint32_t(3)); }); });
}
(void)({ const Value t64975[] = {P14_32685, add(element(v_32686, 0.0), Value(1.4)), element(v_32686, 1.0)}; call(G.wipe2_3221, undefined, t64975, uint32_t(3)); });
(void)({ const Value t64976 = q2_32669; ({ const Value t64977[] = {P14_32685}; invoke(t64976, NM(646), SITE(40415), t64977, uint32_t(1)); }); });
if (!equal(get(q2_32669, NM(1718), SITE(40416)), Value(0.0))) {
(void)({ Arr* t64978 = array(2); t64978->push(P14_32685); spread(t64978, ({ const Value t64986 = get(q2_32669, NM(1718), SITE(40417)); truthy(t64986) ? t64986 : listed({add(({ const Value t64982 = ({ Value t64980; t64980 = ({ const Value t64981 = get(q2_32669, NM(1717), SITE(40418)); if (t64981.none()) goto L64979; element(t64981, 0.0); }); L64979: t64980; }); !t64982.none() ? t64982 : low9_32673; }), Value(8.0)), (equal(({ Value t64984; t64984 = ({ const Value t64985 = get(q2_32669, NM(676), SITE(40419)); if (t64985.none()) goto L64983; element(t64985, 1.0); }); L64983: t64984; }), TX(2315)) ? TX(2315) : TX(1712))}); })); const Value t64978r = call(G.plate3_5877, undefined, t64978->a, uint32_t(t64978->n)); keep(t64978); t64978r; });
}
if (truthy(({ const bool t64987 = !equal(get(q2_32669, NM(1718), SITE(40420)), Value(0.0)); !t64987 ? Value(t64987) : get(q2_32669, NM(91), SITE(40421)); }))) {
(void)({ Arr* t64988 = array(4); t64988->push(P14_32685); spread(t64988, ({ const Value t64989 = get(q2_32669, NM(1718), SITE(40422)); truthy(t64989) ? t64989 : Value(array()); })); t64988->push(Value(0.0)); t64988->push(get(q2_32669, NM(91), SITE(40423))); const Value t64988r = call(G.plate3_5877, undefined, t64988->a, uint32_t(t64988->n)); keep(t64988); t64988r; });
}
if (!equal(get(q2_32669, NM(773), SITE(40424)), Value(0.0))) {
(void)({ Arr* t64990 = array(4); t64990->push(P14_32685); t64990->push(({ const Value t64994 = ({ Value t64992; t64992 = ({ const Value t64993 = get(q2_32669, NM(773), SITE(40425)); if (t64993.none()) goto L64991; element(t64993, 1.0); }); L64991: t64992; }); !t64994.none() ? t64994 : Value((w_32672 - 5.0)); })); t64990->push(near11_32676); spread(t64990, (truthy(get(q2_32669, NM(773), SITE(40429))) ? listed({add(element(get(q2_32669, NM(773), SITE(40426)), 0.0), Value(4.0)), element(get(q2_32669, NM(773), SITE(40427)), 2.0), ({ const Value t64995 = element(get(q2_32669, NM(773), SITE(40428)), 3.0); truthy(t64995) ? t64995 : TX(1457); })}) : listed({Value(17.0), Value(12.0), TX(1457)}))); const Value t64990r = call(G.ears2_3220, undefined, t64990->a, uint32_t(t64990->n)); keep(t64990); t64990r; });
}
(void)({ const Value t64996 = P14_32685; ({ const Value t64997[] = {({ const Value t64998[] = {s2_32670}; call(G.shell2_3209, undefined, t64998, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64996, NM(330), SITE(40430), t64997, uint32_t(4)); }); });
(void)({ Value t65000; t65000 = ({ const Value t65001 = q2_32669; const Value t65002 = get(t65001, NM(277), SITE(40431)); if (t65002.none()) goto L64999; ({ const Value t65003[] = {P14_32685, Value(0.0)}; call(t65002, t65001, t65003, uint32_t(2)); }); }); L64999: t65000; });
return undefined;
}
// function 131500
Value w4200(const Call& c) { (void)c;     Value g2_33585 = c[0]; 
return lengthOf(get(g2_33585, NM(1371), SITE(41617)), SITE(41618));
}
// put5 139051
Value f4294(Value s2_34061, Value k_34062, Value x_34063) { 
(void)({ Value t68273 = ({ const Value t68271 = s2_34061; Value t68270 = get(t68271, NM(1063), SITE(42528)); if (!truthy(t68270)) { t68270 = Value(object()); set(t68271, NM(1063), t68270, SITE(42529)); } t68270; }); ({ const Value t68272 = ({ Arr* t68268 = array(2); spread(t68268, ({ const Value t68269 = element(get(s2_34061, NM(1063), SITE(42527)), k_34062); truthy(t68269) ? t68269 : Value(array()); })); t68268->push(x_34063); Value{t68268}; }); put(t68273, k_34062, t68272); t68272; }); });
return undefined;
}
// willing 139345
Value f4351(Value s2_34196, Box* own8_33829, Box* stamp3_33828) { Globals& G = *now_; 
Value d_34197 = get(get(s2_34196, NM(1815), SITE(42856)), NM(1818), SITE(42857)); Value c2_34198 = ({ const Value t68654 = d_34197; !truthy(t68654) ? t68654 : ({ const Value t68653[] = {s2_34196, get(d_34197, NM(1), SITE(42858))}; call(own8_33829->v, undefined, t68653, uint32_t(2)); }); });
return ({ const Value t68665 = ({ const Value t68660 = ({ const Value t68659 = ({ const Value t68658 = ({ const bool t68655 = !!truthy(c2_34198); !t68655 ? Value(t68655) : f4296(s2_34196, c2_34198, stamp3_33828); }); !truthy(t68658) ? t68658 : Value(({ Value t68657 = get(c2_34198, NM(302), SITE(42859)); equal(t68657, get(({ Value t68656 = G.DOOMED_159; element(t68656, get(d_34197, NM(88), SITE(42860))); }), NM(31), SITE(42861))); })); }); !truthy(t68659) ? t68659 : Value(!truthy(get(c2_34198, NM(502), SITE(42862)))); }); !truthy(t68660) ? t68660 : Value(!truthy(get(c2_34198, NM(1850), SITE(42863)))); }); !truthy(t68665) ? t68665 : Value(({ Value t68664 = ({ Value t68662; t68662 = ({ const Value t68663 = get(s2_34196, NM(1851), SITE(42864)); if (t68663.none()) goto L68661; get(t68663, NM(84), SITE(42865)); }); L68661: t68662; }); !equal(t68664, get(c2_34198, NM(1), SITE(42866))); })); });
}
// function 139600
Value w4371(const Call& c) { (void)c;     Value d_34230 = c[0]; 
return get(d_34230, NM(1871), SITE(43004));
}
// function 141453
Value w4485(const Call& c) { (void)c;     Value x_34649 = c[0]; 
return get(x_34649, NM(304), SITE(44268));
}
// swap3 142187
Value f4552(Value c2_34910) { Globals& G = *now_; 
if ((!truthy(c2_34910) || !truthy(({ const Value t71387 = G.GONE_3910; ({ const Value t71388[] = {get(c2_34910, NM(302), SITE(45509))}; invoke(t71387, NM(10), SITE(45510), t71388, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t71389 = 14.0; set(c2_34910, NM(302), Value(t71389), SITE(45511)); t71389; });
for (Walk t71390(listed({TX(2552), TX(2553), TX(2554), TX(2289), TX(3334)})); t71390.next();) { Value k_34911 = t71390.now();
(void)eraseAt(c2_34910, k_34911);
}
(void)({ const Value t71391 = Value(array()); set(c2_34910, NM(1802), t71391, SITE(45512)); t71391; });
(void)({ const double t71392 = 1.0; set(c2_34910, NM(1811), Value(t71392), SITE(45513)); t71392; });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// view9 142291
Value w4593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34984 = c[0]; Value t71640 = c[1]; if (t71640.undef()) t71640 = TX(2713); Value screen5_34985 = t71640; Value arg_34986 = c[2]; 
Value v_34987 = (truthy(get(s2_34984, NM(1900), SITE(45764))) ? ({ const Value t71641 = G.V2_4339; ({ const Value t71642[] = {s2_34984}; invoke(t71641, NM(1900), SITE(45755), t71642, uint32_t(1)); }); }) : (truthy(get(s2_34984, NM(277), SITE(45763))) ? ({ const Value t71643 = G.V2_4339; ({ const Value t71644[] = {s2_34984}; invoke(t71643, NM(1317), SITE(45756), t71644, uint32_t(1)); }); }) : (truthy(get(s2_34984, NM(1899), SITE(45762))) ? (equal(get(get(s2_34984, NM(1899), SITE(45759)), NM(1622), SITE(45760)), TX(526)) ? ({ const Value t71645 = G.V2_4339; ({ const Value t71646[] = {s2_34984}; invoke(t71645, NM(92), SITE(45757), t71646, uint32_t(1)); }); }) : ({ const Value t71647 = G.V2_4339; ({ const Value t71648[] = {s2_34984}; invoke(t71647, NM(2023), SITE(45758), t71648, uint32_t(1)); }); })) : ({ const Value t71650 = ({ const Value t71649 = element(G.V2_4339, screen5_34985); truthy(t71649) ? t71649 : get(G.V2_4339, NM(1789), SITE(45761)); }); ({ const Value t71651[] = {s2_34984, arg_34986}; call(t71650, undefined, t71651, uint32_t(2)); }); }))));
(void)({ const Value t71653 = v_34987; Value t71652 = get(t71653, NM(1846), SITE(45765)); if (!truthy(t71652)) { t71652 = ({ const Value t71654[] = {s2_34984}; call(G.base8_4337, undefined, t71654, uint32_t(1)); }); set(t71653, NM(1846), t71652, SITE(45766)); } t71652; });
(void)({ const Value t71656 = v_34987; Value t71655 = get(t71656, NM(1847), SITE(45767)); if (!truthy(t71655)) { t71655 = Value(array()); set(t71656, NM(1847), t71655, SITE(45768)); } t71655; });
for (Walk t71657(get(v_34987, NM(1847), SITE(45769))); t71657.next();) { Value g_34988 = t71657.now();
(void)({ const Value t71660 = ({ const Value t71658 = get(g_34988, NM(1843), SITE(45770)); ({ const Value t71659[] = {Value(function(w4594, "", 1, {s2_34984}, 2))}; invoke(t71658, NM(41), SITE(45771), t71659, uint32_t(1)); }); }); set(g_34988, NM(1843), t71660, SITE(45772)); t71660; });
}
return v_34987;
}
// function 142295
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34984 = c.fn->held_()[0];  Value c2_34989 = c[0]; 
return (truthy(get(c2_34989, NM(899), SITE(45773))) ? ({ const Value t71661[] = {s2_34984, c2_34989}; call(G.guard_4335, undefined, t71661, uint32_t(2)); }) : c2_34989);
}
// yard 142989
Value f4605(Value p_35063, Value w_35064, Value h4_35065, Value s2_35066, Value t_35067, Value where_35068) { Globals& G = *now_; 
Value d_35069 = ({ const Value t71848[] = {({ const Value t71849 = get(s2_35066, NM(292), SITE(45888)); !t71849.none() ? t71849 : Value(14.0); })}; call(G.dayOf4_4356, undefined, t71848, uint32_t(1)); }); Value dusk4_35070 = ({ const Value t71850[] = {Value((1.0 - (std::fabs((num(d_35069) - 0.45)) * 2.6)))}; call(G.clamp15_3695, undefined, t71850, uint32_t(1)); }); Value wet6_35071 = ({ const Value t71851 = get(s2_35066, NM(603), SITE(45889)); truthy(t71851) ? t71851 : Value(0.0); }); double grey_35072 = (truthy(wet6_35071) ? 0.7 : 0.0); Value up6_35073 = ({ const Value t71852[] = {({ const Value t71853[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_35069}; call(G.mixc9_4354, undefined, t71853, uint32_t(3)); }), ({ const Value t71854 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t71855[] = {Value(function(w4606, "", 1, {d_35069}, 2))}; invoke(t71854, NM(41), SITE(45890), t71855, uint32_t(1)); }); }), Value(grey_35072)}; call(G.mixc9_4354, undefined, t71852, uint32_t(3)); }); Value lo_35074 = ({ const Value t71856[] = {({ const Value t71857[] = {({ const Value t71858[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_35069}; call(G.mixc9_4354, undefined, t71858, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_35070) * (1.0 - grey_35072)))}; call(G.mixc9_4354, undefined, t71857, uint32_t(3)); }), ({ const Value t71859 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t71860[] = {Value(function(w4607, "", 1, {d_35069}, 2))}; invoke(t71859, NM(41), SITE(45891), t71860, uint32_t(1)); }); }), Value(grey_35072)}; call(G.mixc9_4354, undefined, t71856, uint32_t(3)); }); Value dim6_35075 = Value(function(w4608, "dim6", 1, {d_35069}, 2)); double g_35076 = (num(h4_35065) * 0.16);
(void)({ const Value t71861 = p_35063; ({ const Value t71862[] = {Value(0.0), Value(0.0), w_35064, h4_35065, Value(function(w4610, "", 1, {w_35064, h4_35065, lo_35074, up6_35073, d_35069, wet6_35071, t_35067, where_35068, Value(g_35076), dim6_35075, s2_35066}, 2))}; invoke(t71861, NM(414), SITE(45892), t71862, uint32_t(5)); }); });
Value bars5_35077 = (equal(where_35068, TX(2669)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_35103 = 1.0;
for (; ({ double t71864 = n3_35103; less(Value(t71864), element(bars5_35077, 0.0), 0); }); (n3_35103 = (n3_35103 + 1.0))) {
(void)({ const Value t71865 = p_35063; ({ const Value t71866[] = {Value((({ double t71867 = (num(w_35064) * n3_35103); (t71867 / num(element(bars5_35077, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_35065, TX(3477), Value(0.0)}; invoke(t71865, NM(313), SITE(45893), t71866, uint32_t(6)); }); });
} }
{ double n3_35104 = 1.0;
for (; ({ double t71869 = n3_35104; less(Value(t71869), element(bars5_35077, 1.0), 0); }); (n3_35104 = (n3_35104 + 1.0))) {
(void)({ const Value t71870 = p_35063; ({ const Value t71871[] = {Value(0.0), Value((({ double t71872 = (num(h4_35065) * n3_35104); (t71872 / num(element(bars5_35077, 1.0))); }) - 0.012)), w_35064, Value(0.024), TX(3477), Value(0.0)}; invoke(t71870, NM(313), SITE(45894), t71871, uint32_t(6)); }); });
} }
if (equal(where_35068, TX(2669))) {
{
(void)({ const Value t71873 = p_35063; ({ const Value t71874[] = {listed({listed({Value((num(w_35064) * 0.76)), Value((num(h4_35065) * 0.98))}), listed({Value((num(w_35064) * 0.84)), Value((num(h4_35065) * 0.8))}), listed({Value((num(w_35064) * 0.81)), Value((num(h4_35065) * 0.72))}), listed({Value((num(w_35064) * 0.93)), Value((num(h4_35065) * 0.53))})}), TX(3478), Value(0.006)}; invoke(t71873, NM(330), SITE(45895), t71874, uint32_t(3)); }); });
(void)({ const Value t71875 = p_35063; ({ const Value t71876[] = {listed({listed({Value((num(w_35064) * 0.84)), Value((num(h4_35065) * 0.8))}), listed({Value((num(w_35064) * 0.95)), Value((num(h4_35065) * 0.84))})}), TX(3479), Value(0.005)}; invoke(t71875, NM(330), SITE(45896), t71876, uint32_t(3)); }); });
(void)({ const Value t71877 = p_35063; ({ const Value t71878[] = {Value((num(w_35064) * 0.85)), Value((num(h4_35065) * 0.74)), Value(function(w4611, "", 1, {}, 2)), Value(0.5)}; invoke(t71877, NM(546), SITE(45897), t71878, uint32_t(4)); }); });
}
}
(void)({ const Value t71879 = p_35063; ({ const Value t71880[] = {listed({listed({Value((0.06 * num(w_35064))), Value((num(h4_35065) * 0.95))}), listed({Value((0.2 * num(w_35064))), Value((num(h4_35065) * 0.55))})}), TX(3480), Value(0.04)}; invoke(t71879, NM(330), SITE(45898), t71880, uint32_t(3)); }); });
return undefined;
}
// view 144130
Value w4713(const Call& c) { (void)c;   const double cut3_35458 = num(c.fn->held_()[0]); const Value ex_35459 = c.fn->held_()[1]; const double d_35460 = num(c.fn->held_()[2]); const Value a2_35455 = c.fn->held_()[3];  Value t_35463 = c[0]; 
return (less(t_35463, Value(cut3_35458), 0) ? listed({add(ex_35459, Value((d_35460 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t72682 = a2_35455; ({ const Value t72683[] = {t_35463}; invoke(t72682, NM(433), SITE(46418), t72683, uint32_t(1)); }); }));
}
// function 144535
Value w4755(const Call& c) { (void)c;   const Value p2_35620 = c.fn->held_()[0];  const Value t73024 = listOf(c[0]); Value a2_35621 = element(t73024, 0.0); Value w2_35622 = element(t73024, 1.0); Value h5_35623 = element(t73024, 2.0); Value q3_35624 = element(t73024, 3.0); Value n3_35625 = c[1]; 
(void)({ const Value t73025 = p2_35620; ({ const Value t73026[] = {a2_35621, Value(0.0), w2_35622, h5_35623, TX(3719), TX(3720), Value(0.02)}; invoke(t73025, NM(313), SITE(46596), t73026, uint32_t(7)); }); });
(void)({ const Value t73027 = p2_35620; ({ const Value t73028[] = {add(a2_35621, Value(0.008)), Value(0.006), Value((num(w2_35622) - 0.016)), Value((num(h5_35623) * (0.35 + (0.1 * Jmod((num(n3_35625) * 3.0), 5.0))))), element(listed({TX(3721), TX(3547), TX(3455), TX(3722), TX(3723), TX(3721), TX(3724)}), n3_35625), Value(0.0)}; invoke(t73027, NM(313), SITE(46597), t73028, uint32_t(6)); }); });
(void)({ const Value t73029 = p2_35620; ({ const Value t73030[] = {Value((num(a2_35621) - 0.004)), Value((num(h5_35623) - 0.015)), add(w2_35622, Value(0.008)), Value(0.022), ({ Value t73031 = listed({TX(2396), TX(2404), TX(2398)}); element(t73031, Jmod(num(n3_35625), 3.0)); })}; invoke(t73029, NM(313), SITE(46598), t73030, uint32_t(5)); }); });
(void)({ const Value t73032 = p2_35620; ({ const Value t73033[] = {add(a2_35621, Value(0.012)), Value((num(h5_35623) * 0.3)), Value((num(w2_35622) - 0.024)), Value(0.042), TX(3708), Value(0.0)}; invoke(t73032, NM(313), SITE(46599), t73033, uint32_t(6)); }); });
(void)({ const Value t73034 = p2_35620; ({ const Value t73035[] = {q3_35624, add(a2_35621, Value((num(w2_35622) / 2.0))), Value(((num(h5_35623) * 0.3) + 0.01)), Value(0.026), TX(3710)}; invoke(t73034, NM(89), SITE(46600), t73035, uint32_t(5)); }); });
return undefined;
}
// view 147352
Value w4951(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36232 = c.fn->held_()[0];  Value t_36235 = c[0]; 
return (less(t_36235, Value(7.2), 0) ? listed({Value((num(X_36232) - 0.1)), Value(1.05), ({ const Value t74956[] = {Value(1.5), Value(1.7), ({ const Value t74957[] = {t_36235, Value(0.0), Value(6.0)}; call(G.S19_4556, undefined, t74957, uint32_t(3)); })}; call(G.mix24_4551, undefined, t74956, uint32_t(3)); })}) : (less(t_36235, Value(10.6), 0) ? listed({Value((num(X_36232) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_36232, Value(1.0), Value(1.65)})));
}
// seizes 147531
Value f4988(Value c2_36321, Value d_36322) { 
const Value t75220 = c2_36321; needObject(t75220); Value P14_36323 = get(t75220, NM(99), SITE(47743)); Value G14_36324 = get(t75220, NM(540), SITE(47744)); Value X_36325 = add(get(G14_36324, NM(646), SITE(47745)), Value(0.42)); double dead2_36326 = 5.4; double x02_36327 = (num(get(G14_36324, NM(1805), SITE(47746))) - 0.52); double len_36328 = 14.0; double mid6_36329 = (num(add(add(get(G14_36324, NM(171), SITE(47747)), X_36325), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36328), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_36326), Value(function(w4989, "view", 1, {Value(x02_36327), Value(mid6_36329)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(11.2), TX(2615), TX(4110)})}), listed({listed({Value(dead2_36326), TX(1417), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36328)})}), Value(function(w4990, "at", 1, {Value(dead2_36326), X_36325, G14_36324, d_36322, Value(x02_36327)}, 0))});
}
Value w4988(const Call& c) { (void)c;  return Value(f4988(c[0], c[1])); }
// function 147733
Value w5061(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36545 = c.fn->held_()[0]; const Value t_36554 = c.fn->held_()[1];  Value p_36564 = c[0]; 
return ({ const Value t75562[] = {p_36564, Value((num(get(P14_36545, NM(37), SITE(48003))) - 0.3)), add(get(P14_36545, NM(422), SITE(48004)), Value(0.3)), t_36554}; call(G.ridge6_3782, undefined, t75562, uint32_t(4)); });
}
// function 147820
Value w5095(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36643 = truthy(c.fn->held_()[0]);  Value p2_36652 = c[0]; 
if (v_36643) {
{
(void)({ const Value t75706 = p2_36652; ({ const Value t75707[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4154), G.INK14_4555, Value(0.02)}; invoke(t75706, NM(313), SITE(48102), t75707, uint32_t(7)); }); });
(void)({ const Value t75708 = p2_36652; ({ const Value t75709[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4155)}; invoke(t75708, NM(313), SITE(48103), t75709, uint32_t(5)); }); });
(void)({ const Value t75710 = p2_36652; ({ const Value t75711[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(2428)}; invoke(t75710, NM(133), SITE(48104), t75711, uint32_t(4)); }); });
(void)({ const Value t75712 = p2_36652; ({ const Value t75713[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(2427), G.INK14_4555, Value(0.004)}; invoke(t75712, NM(313), SITE(48105), t75713, uint32_t(7)); }); });
(void)({ const Value t75714 = p2_36652; ({ const Value t75715[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(2393), G.INK14_4555, Value(0.004)}; invoke(t75714, NM(702), SITE(48106), t75715, uint32_t(4)); }); });
(void)({ const Value t75716 = p2_36652; ({ const Value t75717[] = {TX(4156), Value(0.0), TX(2404), Value(0.009)}; invoke(t75716, NM(285), SITE(48107), t75717, uint32_t(4)); }); });
(void)({ const Value t75718 = p2_36652; ({ const Value t75719[] = {TX(4157), Value(0.0), Value(0.115), Value(0.026), TX(2477)}; invoke(t75718, NM(89), SITE(48108), t75719, uint32_t(5)); }); });
}
} else {
for (Walk t75720(listed({Value((-0.04)), Value(0.03)})); t75720.next();) { Value a2_36653 = t75720.now();
{
(void)({ const Value t75721 = p2_36652; ({ const Value t75722[] = {a2_36653, Value(0.0), Value(0.02), Value(0.09), TX(2464), G.INK14_4555, Value(0.004)}; invoke(t75721, NM(313), SITE(48109), t75722, uint32_t(7)); }); });
(void)({ const Value t75723 = p2_36652; ({ const Value t75724[] = {Value((num(a2_36653) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(2428), G.INK14_4555, Value(0.004)}; invoke(t75723, NM(313), SITE(48110), t75724, uint32_t(7)); }); });
}
}
}
return undefined;
}
// painter 147916
Value f5113(Value who4_36713, Value q2_36714, Value t_36715, double v_36716, Value more7_36717) { Globals& G = *now_; 
Value m3_36718 = ({ Obj* t75882 = object(9); t75882->put(NM(886), who4_36713); t75882->put(NM(0), Value(((({ Value t75883 = get(q2_36714, NM(0), SITE(48218)); (num(t75883) - G.GAP4_4604); }) - 0.115) - 0.42))); t75882->put(NM(121), Value(1.0)); t75882->put(NM(94), TX(777)); t75882->put(NM(89), t_36715); t75882->put(NM(10), TX(4173)); t75882->put(NM(93), Value((num(get(q2_36714, NM(0), SITE(48219))) / 0.42))); t75882->put(NM(102), Value((truthy(get(q2_36714, NM(104), SITE(48220))) ? 0.0 : 0.58))); copyInto(t75882, more7_36717); Value{t75882}; });
(void)({ const Value t75884 = made(SHAPE(851), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_36714, NM(104), SITE(48221))) ? 0.06 : 1.15)), Value((truthy(get(q2_36714, NM(104), SITE(48222))) ? 0.0 : (-0.35)))}); set(m3_36718, NM(99), t75884, SITE(48223)); t75884; });
double h4_36719 = ((truthy(get(q2_36714, NM(104), SITE(48224))) ? 0.9 : 0.58) - 0.01); double a2_36720 = ((num(get(get(m3_36718, NM(99), SITE(48225)), NM(109), SITE(48226))) * 0.6) + 0.04); Value k_36721 = ({ const Value t75888 = ({ Value t75886; t75886 = ({ const Value t75887 = more7_36717; if (t75887.none()) goto L75885; get(t75887, NM(88), SITE(48227)); }); L75885: t75886; }); truthy(t75888) ? t75888 : Value(1.0); }); double sx_36722 = (std::sin(a2_36720) * 0.52); double sy_36723 = (h4_36719 + (std::cos(a2_36720) * 0.52));
(void)({ Value t75892 = get(m3_36718, NM(99), SITE(48231)); ({ const Value t75891 = listed({Value(((({ double t75890 = (({ Value t75889 = get(q2_36714, NM(0), SITE(48228)); (num(t75889) - G.GAP4_4604); }) - 0.115); (t75890 - num(get(m3_36718, NM(0), SITE(48229)))); }) / num(k_36721)) - sx_36722)), Value((((num(get(q2_36714, NM(33), SITE(48230))) - 0.03) / num(k_36721)) - sy_36723))}); set(t75892, NM(96), t75891, SITE(48232)); t75891; }); });
return m3_36718;
}
// function 151017
Value w5288(const Call& c) { (void)c;   const Value g_37496 = c.fn->held_()[0]; const Value G14_37478 = c.fn->held_()[1]; const Value d_37476 = c.fn->held_()[2]; const Value t_37495 = c.fn->held_()[3];  Value p_37504 = c[0]; 
return ({ const Value t77272 = p_37504; ({ const Value t77273[] = {g_37496, Value(0.0), Value(function(w5289, "", 1, {G14_37478, d_37476, t_37495}, 2))}; invoke(t77272, NM(546), SITE(49130), t77273, uint32_t(3)); }); });
}
// function 151017
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37498 = c.fn->held_()[0];  Value p_37506 = c[0]; 
return ({ const Value t77274[] = {p_37506, Value((num(get(y_37498, NM(0), SITE(49132))) - 0.36)), Value(1.72), TX(4288)}; call(G.over17_4718, undefined, t77274, uint32_t(4)); });
}
// mid 28
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value l_38029 = c[0]; Value f3_38030 = c[1]; 
if (!truthy(lengthOf(l_38029, SITE(51277)))) {
return Value(0.0);
}
Value a2_38031 = ({ const Value t79285 = ({ const Value t79284 = l_38029; invoke(t79284, NM(358), SITE(51278), nullptr, uint32_t(0)); }); ({ const Value t79286[] = {Value(function(w5452, "", 2, {}, 2))}; invoke(t79285, NM(21), SITE(51279), t79286, uint32_t(1)); }); });
return ({ const Value t79287[] = {element(a2_38031, ({ double t79288 = (num(lengthOf(a2_38031, SITE(51280))) - 1.0); Jmin(t79288, double(i32((num(lengthOf(a2_38031, SITE(51281))) * num(f3_38030))) | i32(0.0))); }))}; call(G.r1_9, undefined, t79287, uint32_t(1)); });
}
// soften 636
Value w5538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38253 = c[0]; Value css11_38254 = c[1]; Value poly2_38255 = c[2]; Value l_38256 = c[3]; Value soft9_38257 = c[4]; Value paint4_38258 = c[5]; Value name_38259 = c[6]; 
if (!truthy(({ const Value t79913 = G.POINTED_83; ({ const Value t79914[] = {name_38259}; invoke(t79913, NM(357), SITE(51823), t79914, uint32_t(1)); }); }))) {
{
for (Walk t79915((less(soft9_38257, Value(9.0), 1) ? G.MANY_82 : G.FEW_81)); t79915.next();) { const Value t79916 = listOf(t79915.now()); Value e_38261 = element(t79916, 0.0); Value a2_38262 = element(t79916, 1.0);
{
(void)({ const Value t79917 = c2_38253; invoke(t79917, NM(148), SITE(51824), nullptr, uint32_t(0)); });
{ double i_38263 = 0.0;
for (; ({ double t79919 = i_38263; less(Value(t79919), lengthOf(l_38256, SITE(51825)), 0); }); (void)(i_38263 = (i_38263 + 5.0))) {
(void)({ const Value t79920[] = {c2_38253, element(l_38256, i_38263), element(l_38256, (i_38263 + 1.0)), element(l_38256, (i_38263 + 2.0)), element(l_38256, (i_38263 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t79921 = (num(e_38261) * num(soft9_38257)); (t79921 / ((num(element(l_38256, (i_38263 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_38255, undefined, t79920, uint32_t(6)); });
} }
(void)({ const Value t79923 = ({ const Value t79922[] = {paint4_38258, a2_38262}; call(css11_38254, undefined, t79922, uint32_t(2)); }); set(c2_38253, NM(49), t79923, SITE(51826)); t79923; });
(void)({ const Value t79924 = c2_38253; invoke(t79924, NM(74), SITE(51827), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_38260 = ({ const Value t79925[] = {Value((std::ceil((num(soft9_38257) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp_24, undefined, t79925, uint32_t(3)); });
{ double k_38264 = 0.0;
for (; less(Value(k_38264), n3_38260, 0); (k_38264 = (k_38264 + 1.0))) {
{
double e_38265 = ({ double t79927 = (truthy(double(i32(k_38264) & i32(1.0))) ? 1.0 : (-1.0)); (t79927 * (0.5 - (((k_38264 + 0.5) / 2.0) / num(n3_38260)))); });
(void)({ const Value t79928 = c2_38253; invoke(t79928, NM(148), SITE(51828), nullptr, uint32_t(0)); });
{ double i_38266 = 0.0;
for (; ({ double t79930 = i_38266; less(Value(t79930), lengthOf(l_38256, SITE(51829)), 0); }); (void)(i_38266 = (i_38266 + 5.0))) {
(void)({ const Value t79931[] = {c2_38253, element(l_38256, i_38266), ({ Value t79932 = element(l_38256, (i_38266 + 1.0)); add(t79932, Value(((e_38265 * num(soft9_38257)) * 1.25))); }), element(l_38256, (i_38266 + 2.0)), element(l_38256, (i_38266 + 3.0))}; call(poly2_38255, undefined, t79931, uint32_t(5)); });
} }
(void)({ const Value t79935 = ({ const Value t79933[] = {paint4_38258, ({ const Value t79934[] = {Value((((1.15 - (2.0 * std::fabs(e_38265))) * 3.6) / num(n3_38260))), Value(0.08), Value(0.8)}; call(G.clamp_24, undefined, t79934, uint32_t(3)); })}; call(css11_38254, undefined, t79933, uint32_t(2)); }); set(c2_38253, NM(49), t79935, SITE(51830)); t79935; });
(void)({ const Value t79936 = c2_38253; invoke(t79936, NM(74), SITE(51831), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 2006
Value w5684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39073 = c[0]; 
(void)({ const Value t81737 = ({ const Value t81736[] = {el2_39073}; construct(G.Surface_126, t81736, uint32_t(1)); }); set(self, NM(283), t81737, SITE(53441)); t81737; });
return self;
}
// figured 2062
Value w5697(const Call& c) { (void)c;   const Value SANS3_39114 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value mix38_39102 = c.fn->held_()[2]; const Value U2_39112 = c.fn->held_()[3];  Value p_39148 = c[0]; Value x_39149 = c[1]; Value y_39150 = c[2]; Value r_39151 = c[3]; Value km_39152 = c[4]; const Value t81799 = c[5]; needObject(t81799); Value a0_39153 = get(t81799, NM(2425), SITE(53495)); Value a1_39154 = get(t81799, NM(2426), SITE(53496)); Value t81800 = get(t81799, NM(426), SITE(53497)); if (t81800.undef()) t81800 = Value(20.0); Value every_39155 = t81800; Value t81801 = get(t81799, NM(103), SITE(53498)); if (t81801.undef()) t81801 = Value(9.0); Value h4_39156 = t81801; Value t81802 = get(t81799, NM(365), SITE(53499)); if (t81802.undef()) t81802 = TX(4780); Value ink_39157 = t81802; Value t81803 = get(t81799, NM(310), SITE(53500)); if (t81803.undef()) t81803 = SANS3_39114; Value st4_39158 = t81803; Value t81804 = get(t81799, NM(546), SITE(53501)); if (t81804.undef()) t81804 = Value(0.7); Value q2_39159 = t81804; Value t81805 = get(t81799, NM(97), SITE(53502)); if (t81805.undef()) t81805 = listed({Value(0.15), Value(0.1)}); Value L2_39160 = t81805; Value t81806 = get(t81799, NM(746), SITE(53503)); if (t81806.undef()) t81806 = listed({Value(2.6), Value(1.6)}); Value W6_39161 = t81806; Value t81807 = get(t81799, NM(457), SITE(53504)); if (t81807.undef()) t81807 = Value(999.0); Value thin2_39162 = t81807; Value t81808 = get(t81799, NM(2399), SITE(53505)); if (t81808.undef()) t81808 = Value(0.34); Value fit3_39163 = t81808; Value t81809 = get(t81799, NM(1511), SITE(53506)); if (t81809.undef()) t81809 = Value(0.0); Value skip_39164 = t81809; 
Value top2_39165 = f5695(km_39152, U2_39112); double n3_39166 = (num(top2_39165) / 10.0);
{ double i_39167 = 0.0;
for (; (i_39167 <= n3_39166); (i_39167 = (i_39167 + 1.0))) {
{
Value a2_39168 = ({ const Value t81811[] = {({ const Value t81812[] = {a0_39153, a1_39154, Value((i_39167 / n3_39166))}; call(mix38_39102, undefined, t81812, uint32_t(3)); })}; call(clk2_39101, undefined, t81811, uint32_t(1)); }); double c2_39169 = std::cos(num(a2_39168)); double s2_39170 = std::sin(num(a2_39168)); double b_39171 = Jmod(i_39167, 2.0);
(void)({ const Value t81813 = p_39148; ({ const Value t81814[] = {ink_39157, element(W6_39161, b_39171), add(x_39149, Value((c2_39169 * num(r_39151)))), add(y_39150, Value((s2_39170 * num(r_39151)))), add(x_39149, Value(({ double t81815 = (c2_39169 * num(r_39151)); (t81815 * (1.0 - num(element(L2_39160, b_39171)))); }))), add(y_39150, Value(({ double t81816 = (s2_39170 * num(r_39151)); (t81816 * (1.0 - num(element(L2_39160, b_39171)))); })))}; invoke(t81813, NM(92), SITE(53507), t81814, uint32_t(6)); }); });
if (truthy(({ const Value t81817 = skip_39164; !truthy(t81817) ? t81817 : Value((i_39167 == n3_39166)); }))) {
continue;
}
if ((less(Value((i_39167 * 10.0)), thin2_39162, 2) ? (Jmod((i_39167 * 10.0), num(every_39155)) == 0.0) : (({ double t81818 = ((i_39167 * 10.0) - num(thin2_39162)); Jmod(t81818, (2.0 * num(every_39155))); }) == 0.0))) {
(void)({ const Value t81819 = p_39148; ({ const Value t81820[] = {Value(toStr(Value((i_39167 * 10.0)))), add(x_39149, Value(((c2_39169 * num(r_39151)) * num(q2_39159)))), add(y_39150, Value(((s2_39170 * num(r_39151)) * num(q2_39159)))), h4_39156, ink_39157, ({ Obj* t81821 = object(2); copyInto(t81821, st4_39158); t81821->put(NM(2399), Value((num(r_39151) * num(fit3_39163)))); Value{t81821}; })}; invoke(t81819, NM(2429), SITE(53508), t81820, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2766
Value w5749(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39496 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_39501 = c.fn->held_()[3]; const Value hub2_39502 = c.fn->held_()[4];  Value f3_39503 = c[0]; Value i_39504 = c[1]; 
const Value t82852 = listOf(element(get(self, NM(1129), SITE(54104)), i_39504)); Value X_39505 = element(t82852, 0.0); Value y_39506 = element(t82852, 1.0);
(void)({ const Value t82853 = p_39496; ({ const Value t82854[] = {X_39505, add(y_39506, Value(8.0)), ({ const Value t82855[] = {Value(((-56.0) + (112.0 * num(({ const Value t82856[] = {f3_39503, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t82856, uint32_t(3)); })))))}; call(clk2_39101, undefined, t82855, uint32_t(1)); }), TX(945), Value(18.0), Value(2.0), N8_39501, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82853, NM(657), SITE(54105), t82854, uint32_t(9)); }); });
(void)({ const Value t82857 = p_39496; ({ const Value t82858[] = {X_39505, add(y_39506, Value(8.0)), Value(3.6), hub2_39502}; invoke(t82857, NM(130), SITE(54106), t82858, uint32_t(4)); }); });
return undefined;
}
// function 3043
Value w5773(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value p_39667 = c.fn->held_()[2]; const Value N8_39672 = c.fn->held_()[3]; const Value l_39673 = c.fn->held_()[4]; const Value q2_39675 = c.fn->held_()[5]; const Value m3_39674 = c.fn->held_()[6];  const Value t83262 = listOf(c[0]); Value f3_39682 = element(t83262, 0.0); Value s2_39683 = element(t83262, 1.0); 
Value w_39684 = ({ const Value t83263[] = {add(s2_39683, Value((76.0 * num(({ const Value t83264[] = {f3_39682, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83264, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83263, uint32_t(1)); });
(void)({ const Value t83265 = p_39667; ({ const Value t83266[] = {N8_39672, Value(2.4), add(l_39673, Value(((std::cos(num(w_39684)) * num(q2_39675)) * 0.7))), add(m3_39674, Value(((std::sin(num(w_39684)) * num(q2_39675)) * 0.7))), add(l_39673, Value((std::cos(num(w_39684)) * (num(q2_39675) - 3.0)))), add(m3_39674, Value((std::sin(num(w_39684)) * (num(q2_39675) - 3.0))))}; invoke(t83265, NM(92), SITE(54354), t83266, uint32_t(6)); }); });
return undefined;
}
// function 5077
Value w5917(const Call& c) { (void)c;   const Value pitch_40693 = c.fn->held_()[0]; const double need3_40697 = num(c.fn->held_()[1]);  Value e_40698 = c[0]; 
return Value(((num(pitch_40693) * num(e_40698)) >= need3_40697));
}
// live 5234
Value w5937(const Call& c) { Globals& G = *now_; (void)c;     Value p_40798 = c[0]; Value S37_40799 = c[1]; Value D9_40800 = c[2]; Value v_40801 = c[3]; 
(void)({ const Value t85690 = p_40798; ({ const Value t85691[] = {Value(0.0), Value((-20.0)), ({ const Value t85692 = p_40798; ({ const Value t85693[] = {S37_40799, get(v_40801, NM(28), SITE(55813))}; invoke(t85692, NM(1361), SITE(55814), t85693, uint32_t(2)); }); }), TX(4797), Value(63.0), Value(6.0), TX(5430), Value(14.0)}; invoke(t85690, NM(657), SITE(55815), t85691, uint32_t(8)); }); });
(void)({ const Value t85694 = p_40798; ({ const Value t85695[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(383)}; invoke(t85694, NM(130), SITE(55816), t85695, uint32_t(4)); }); });
(void)({ const Value t85696 = p_40798; ({ const Value t85697[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3416)}; invoke(t85696, NM(450), SITE(55817), t85697, uint32_t(5)); }); });
(void)({ const Value t85698 = p_40798; ({ const Value t85699[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5431), get(v_40801, NM(369), SITE(55818)), TX(5432)}; invoke(t85698, NM(383), SITE(55819), t85699, uint32_t(6)); }); });
(void)({ const Value t85700 = p_40798; ({ const Value t85701[] = {get(v_40801, NM(57), SITE(55820)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t85702 = v_40801; ({ const Value t85703[] = {TX(5433), TX(5434)}; invoke(t85702, NM(365), SITE(55821), t85703, uint32_t(2)); }); }), ({ Obj* t85704 = object(2); copyInto(t85704, G.BOLD_190); t85704->put(NM(2399), Value(22.0)); Value{t85704}; })}; invoke(t85700, NM(2429), SITE(55822), t85701, uint32_t(6)); }); });
(void)({ const Value t85705 = p_40798; ({ const Value t85706[] = {get(v_40801, NM(876), SITE(55823)), Value(15.5), Value(69.5), Value(12.5), TX(5433), ({ Obj* t85707 = object(2); copyInto(t85707, G.SANS_186); t85707->put(NM(2399), Value(34.0)); Value{t85707}; })}; invoke(t85705, NM(2429), SITE(55824), t85706, uint32_t(6)); }); });
(void)({ const Value t85708 = p_40798; ({ const Value t85709[] = {get(v_40801, NM(2438), SITE(55825)), Value(15.5), Value(83.0), Value(6.6), TX(5435), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t85708, NM(60), SITE(55826), t85709, uint32_t(6)); }); });
return undefined;
}
// live 6282
Value w6011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41226 = c[0]; Value S37_41227 = c[1]; Value D9_41228 = c[2]; Value v_41229 = c[3]; 
(void)({ const Value t87261 = self; ({ const Value t87262[] = {p_41226, S37_41227, Value(function(w6012, "", 1, {v_41229}, 2))}; invoke(t87261, NM(162), SITE(56778), t87262, uint32_t(3)); }); });
(void)({ const Value t87263 = p_41226; ({ const Value t87264[] = {get(v_41229, NM(57), SITE(56779)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t87265 = v_41229; ({ const Value t87266[] = {TX(5747), TX(5757)}; invoke(t87265, NM(365), SITE(56780), t87266, uint32_t(2)); }); }), TX(5758), made(SHAPE(1054), {Value(40.0), Value(0.06)})}; invoke(t87263, NM(2437), SITE(56781), t87264, uint32_t(7)); }); });
(void)({ const Value t87267 = p_41226; ({ const Value t87268[] = {get(v_41229, NM(876), SITE(56782)), Value((-64.0)), Value(36.0), Value(21.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t87267, NM(2437), SITE(56783), t87268, uint32_t(7)); }); });
(void)({ const Value t87269 = p_41226; ({ const Value t87270[] = {get(v_41229, NM(2438), SITE(56784)), Value((-39.0)), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87269, NM(60), SITE(56785), t87270, uint32_t(6)); }); });
(void)({ const Value t87271 = p_41226; ({ const Value t87272[] = {get(v_41229, NM(2454), SITE(56786)), Value(64.0), Value(36.0), Value(17.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t87271, NM(2437), SITE(56787), t87272, uint32_t(7)); }); });
(void)({ const Value t87273 = p_41226; ({ const Value t87274[] = {TX(4792), Value(39.0), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87273, NM(60), SITE(56788), t87274, uint32_t(6)); }); });
(void)({ const Value t87275 = p_41226; ({ const Value t87276[] = {(truthy(get(v_41229, NM(84), SITE(56792))) ? Value(Jround(num(({ const Value t87277 = G.U_106; ({ const Value t87278[] = {TX(4561), get(get(v_41229, NM(89), SITE(56789)), NM(2436), SITE(56790))}; invoke(t87277, NM(424), SITE(56791), t87278, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87275, NM(2437), SITE(56793), t87276, uint32_t(7)); }); });
(void)({ const Value t87279 = p_41226; ({ const Value t87280[] = {(truthy(get(v_41229, NM(84), SITE(56797))) ? Value(Jround(num(({ const Value t87281 = G.U_106; ({ const Value t87282[] = {TX(4561), get(get(v_41229, NM(89), SITE(56794)), NM(2179), SITE(56795))}; invoke(t87281, NM(424), SITE(56796), t87282, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87279, NM(2437), SITE(56798), t87280, uint32_t(7)); }); });
for (Walk t87283(listed({Value((-1.0)), Value(1.0)})); t87283.next();) { Value m3_41231 = t87283.now();
(void)({ const Value t87284 = p_41226; ({ const Value t87285[] = {Value((num(m3_41231) * 118.0)), Value((-58.0)), Value(8.0), TX(5759), get(v_41229, NM(369), SITE(56799)), TX(5760)}; invoke(t87284, NM(383), SITE(56800), t87285, uint32_t(6)); }); });
}
return undefined;
}
// function 6991
Value w6099(const Call& c) { (void)c;   const Value p_41562 = c.fn->held_()[0]; const Value x_41568 = c.fn->held_()[1]; const Value v_41565 = c.fn->held_()[2]; const Value f3_41569 = c.fn->held_()[3];  Value i_41570 = c[0]; Value q2_41571 = c[1]; 
return ({ const Value t88290 = p_41562; ({ const Value t88291[] = {add(x_41568, Value((num(i_41570) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t88293 = get(v_41565, NM(357), SITE(57475)); truthy(t88293) ? t88293 : ({ const Value t88292 = get(v_41565, NM(84), SITE(57476)); !truthy(t88292) ? t88292 : Value(less(q2_41571, f3_41569, 0)); }); })) ? TX(5920) : TX(5924))}; invoke(t88290, NM(391), SITE(57477), t88291, uint32_t(5)); }); });
}
// lamps 7179
Value w6112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41673 = c[0]; Value t_41674 = c[1]; Value L2_41675 = c[2]; Value all6_41676 = c[3]; 
bool on13_41677 = less(get(t_41674, NM(1374), SITE(57760)), Value(0.0), 1); Value left_41678 = ({ const Value t88590 = listed({({ const Value t88586 = ({ const Value t88584 = G.DRY_90; ({ const Value t88585[] = {get(get(self, NM(907), SITE(57761)), NM(302), SITE(57762))}; invoke(t88584, NM(10), SITE(57763), t88585, uint32_t(1)); }); }); truthy(t88586) ? t88586 : listed({TX(3546), Value((less(get(t_41674, NM(2418), SITE(57764)), Value(0.7), 0) || less(get(t_41674, NM(2179), SITE(57765)), Value(130.0), 1))), get(G.C_112, NM(278), SITE(57766))}); }), listed({TX(5932), Value(!truthy(get(t_41674, NM(2178), SITE(57767)))), get(G.C_112, NM(278), SITE(57768))}), ({ const Value t88589 = ({ const Value t88587 = G.AIR_89; ({ const Value t88588[] = {get(get(self, NM(907), SITE(57769)), NM(302), SITE(57770))}; invoke(t88587, NM(10), SITE(57771), t88588, uint32_t(1)); }); }); truthy(t88589) ? t88589 : listed({TX(4752), Value(less(get(t_41674, NM(2436), SITE(57772)), Value(108.0), 1)), get(G.C_112, NM(278), SITE(57773))}); })}); ({ const Value t88591[] = {get(global(NM(319), SITE(57774)), NM(1661), SITE(57775))}; invoke(t88590, NM(4), SITE(57776), t88591, uint32_t(1)); }); }); Value right_41679 = listed({listed({TX(5933), Value(less(get(t_41674, NM(2179), SITE(57777)), Value(50.0), 0)), get(G.C_112, NM(876), SITE(57778))}), listed({TX(4751), ({ const Value t88597 = get(t_41674, NM(2444), SITE(57779)); !t88597.none() ? t88597 : Value(({ Value t88596 = get(t_41674, NM(2243), SITE(57780)); less(t88596, Value(Jmax(0.4, (num(({ const Value t88595 = ({ Value t88593; t88593 = ({ const Value t88594 = get(get(self, NM(907), SITE(57781)), NM(1938), SITE(57782)); if (t88594.none()) goto L88592; get(t88594, NM(412), SITE(57783)); }); L88592: t88593; }); truthy(t88595) ? t88595 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_112, NM(58), SITE(57784))}), listed({TX(5906), Value(less(get(t_41674, NM(1824), SITE(57785)), Value(60.0), 0)), get(G.C_112, NM(58), SITE(57786))})}); double y_41680 = (num(get(L2_41675, NM(1756), SITE(57787))) - 3.5); double gap3_41681 = (less(get(L2_41675, NM(458), SITE(57788)), Value(130.0), 1) ? 7.0 : 5.0); Value few_41682 = ({ const Value t88599 = ({ const bool t88598 = less(get(L2_41675, NM(458), SITE(57789)), Value(84.0), 0); t88598 ? Value(t88598) : get(self, NM(2409), SITE(57790)); }); truthy(t88599) ? t88599 : Value(!!truthy(get(L2_41675, NM(671), SITE(57791)))); });
(void)({ const Value t88601 = ({ const Value t88600[] = {Value(10.5), Value(600.0)}; call(G.F_113, undefined, t88600, uint32_t(2)); }); set(x_41673, NM(48), t88601, SITE(57792)); t88601; });
(void)({ const Value t88602 = TX(35); set(x_41673, NM(52), t88602, SITE(57793)); t88602; });
(void)({ const Value t88603 = TX(186); set(x_41673, NM(280), t88603, SITE(57794)); t88603; });

Value p_41685 = Value(({ Value t88604 = get(L2_41675, NM(1036), SITE(57795)); (num(t88604) - num(get(L2_41675, NM(458), SITE(57796)))); }));
for (Walk t88605(left_41678); t88605.next();) { Value i_41689 = t88605.now();
if (truthy(({ const double t88606 = f6114(i_41689, p_41685, few_41682, on13_41677, all6_41676, x_41673, y_41680); truthy(t88606) ? Value(t88606) : Value(!truthy(few_41682)); }))) {
(void)(p_41685 = ({ Value t88607 = p_41685; add(t88607, add(f6113(i_41689, x_41673), Value(gap3_41681))); }));
}
}
(void)({ const Value t88608 = p_41685; set(self, NM(2412), t88608, SITE(57797)); t88608; });
(void)(p_41685 = ({ Value t88609 = get(L2_41675, NM(1036), SITE(57798)); add(t88609, get(L2_41675, NM(458), SITE(57799))); }));
for (Walk t88610(({ const Value t88611 = right_41679; invoke(t88611, NM(160), SITE(57800), nullptr, uint32_t(0)); })); t88610.next();) { Value i_41690 = t88610.now();
if (truthy(({ const double t88613 = f6114(i_41690, Value(({ Value t88612 = p_41685; (num(t88612) - num(f6113(i_41690, x_41673))); })), few_41682, on13_41677, all6_41676, x_41673, y_41680); truthy(t88613) ? Value(t88613) : Value(!truthy(few_41682)); }))) {
(void)(p_41685 = Value(({ Value t88614 = p_41685; (num(t88614) - num(add(f6113(i_41690, x_41673), Value(gap3_41681)))); })));
}
}
(void)({ const Value t88615 = p_41685; set(self, NM(2413), t88615, SITE(57801)); t88615; });
return undefined;
}
// lick 7707
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value t_41841 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t88853[] = {Value((num(t_41841) * 3.0))}; call(G.sin_238, undefined, t88853, uint32_t(1)); })))))}), G.E_252, Value((0.08 * num(({ const Value t88854[] = {Value((num(t_41841) * 3.0))}; call(G.sin_238, undefined, t88854, uint32_t(1)); }))))});
}
// smoke 7709
Value w6172(const Call& c) { Globals& G = *now_; (void)c;     Value t_41843 = c[0]; 
Value u_41844 = ({ const Value t88857[] = {t_41843, Value(6.5), Value(0.9)}; call(G.tog_249, undefined, t88857, uint32_t(3)); });
return made(SHAPE(6), {({ const Value t88858[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_41844}; call(G.mid2_250, undefined, t88858, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// backache 7729
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value t_41854 = c[0]; 
Value a2_41855 = ({ const Value t88877[] = {t_41854, Value(0.1), Value(0.8)}; call(G.ease2_248, undefined, t88877, uint32_t(3)); });
return made(SHAPE(1107), {Value((num(({ const Value t88878[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t88879[] = {Value((num(t_41854) * 1.4))}; call(G.sin_238, undefined, t88879, uint32_t(1)); })))))}; call(G.mix3_247, undefined, t88878, uint32_t(3)); })) * num(a2_41855))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// doze 7762
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value t_41874 = c[0]; 
return made(SHAPE(1111), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t88904[] = {Value((num(t_41874) * 1.3))}; call(G.sin_238, undefined, t88904, uint32_t(1)); })))))});
}
// n 9227
Value w6312(const Call& c) { (void)c;     Value r_42048 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t89205[] = {Value(4.0)}; call(r_42048, undefined, t89205, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// each 9427
Value w6329(const Call& c) { (void)c;     Value a2_42096 = c[0]; Value n3_42097 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_42096))), (1.0 / num(n3_42097)))));
}
// draw 11449
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42808 = c[0]; Value r_42809 = c[1]; Value s2_42810 = c[2]; 
(void)({ const Value t90876 = P14_42808; ({ const Value t90877[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t90876, NM(129), SITE(59159), t90877, uint32_t(2)); }); });
(void)({ const Value t90878 = P14_42808; ({ const Value t90879[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t90880 = P14_42808; ({ const Value t90881[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t90880, NM(375), SITE(59160), t90881, uint32_t(1)); }); })}; invoke(t90878, NM(129), SITE(59161), t90879, uint32_t(2)); }); });
(void)({ const Value t90882 = P14_42808; ({ const Value t90883[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_42810, made(SHAPE(1157), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t90882, NM(380), SITE(59162), t90883, uint32_t(10)); }); });
for (Walk t90884(listed({Value(2.0), Value(6.6)})); t90884.next();) { Value a2_42811 = t90884.now();
(void)({ const Value t90885 = P14_42808; ({ const Value t90886[] = {a2_42811, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90885, NM(259), SITE(59163), t90886, uint32_t(5)); }); });
}
for (Walk t90887(listed({Value(9.0), Value(18.0)})); t90887.next();) { Value b_42812 = t90887.now();
(void)({ const Value t90888 = P14_42808; ({ const Value t90889[] = {Value(3.5), b_42812, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90888, NM(259), SITE(59164), t90889, uint32_t(5)); }); });
}
(void)({ const Value t90890 = P14_42808; ({ const Value t90891[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t90890, NM(259), SITE(59165), t90891, uint32_t(6)); }); });
(void)({ const Value t90892 = P14_42808; ({ const Value t90893[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t90892, NM(130), SITE(59166), t90893, uint32_t(4)); }); });
(void)({ const Value t90894 = P14_42808; ({ const Value t90895[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90894, NM(259), SITE(59167), t90895, uint32_t(5)); }); });
(void)({ const Value t90896[] = {P14_42808, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_403, undefined, t90896, uint32_t(4)); });
(void)({ const Value t90897 = P14_42808; ({ const Value t90898[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90897, NM(259), SITE(59168), t90898, uint32_t(5)); }); });
(void)({ const Value t90899[] = {P14_42808, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_42810, Value(1.0)), Value(0.5)}; call(G.win_402, undefined, t90899, uint32_t(9)); });
return undefined;
}
// has 11834
Value w6485(const Call& c) { (void)c;     Value R3_42975 = c[0]; 
return get(R3_42975, NM(2473), SITE(59416));
}
// dom 11894
Value w6498(const Call& c) { (void)c;     Value K_43019 = c[0]; Value i_43020 = c[1]; Value T4_43021 = c[2]; 
(void)({ Value t91397 = ({ Obj* t91395 = object(2); copyInto(t91395, T4_43021); t91395->put(NM(300), Value(({ Value t91396 = get(T4_43021, NM(300), SITE(59496)); (num(t91396) - (60.0 * num(get(T4_43021, NM(361), SITE(59497))))); }))); Value{t91395}; }); f316(K_43019, t91397, get(i_43020, NM(296), SITE(59498))); });
Value P14_43022 = f228(K_43019, T4_43021, undefined);
(void)({ const Value t91398 = P14_43022; ({ const Value t91399[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t91398, NM(259), SITE(59499), t91399, uint32_t(5)); }); });
{ double e_43023 = 0.0;
for (; (e_43023 < 14.0); (e_43023 = (e_43023 + 1.0))) {
{
double u_43024 = ({ double t91401 = (num(get(K_43019, NM(90), SITE(59500))) * 0.06); (t91401 + (e_43023 * 1.9)); }); bool w_43025 = (Jmod(e_43023, 3.0) == 0.0);
(void)({ const Value t91402 = K_43019; ({ const Value t91403[] = {Value((({ double t91404 = (num(get(i_43020, NM(283), SITE(59501))) - 40.0); (t91404 + (e_43023 * 6.4)); }) + (w_43025 ? (3.0 * std::sin(u_43024)) : 0.0))), Value((num(get(i_43020, NM(298), SITE(59502))) - 3.0)), ({ Obj* t91405 = object(4); copyInto(t91405, ({ const Value t91406 = K_43019; ({ const Value t91407[] = {Value(double(i32(num(({ Value t91408 = get(i_43020, NM(296), SITE(59503)); add(t91408, Value(e_43023)); }))) & i32(4095.0)))}; invoke(t91406, NM(466), SITE(59504), t91407, uint32_t(1)); }); })); t91405->put(NM(121), Value(((std::cos(u_43024) > 0.0) ? 1.0 : (-1.0)))); t91405->put(NM(93), (w_43025 ? Value(((3.0 * std::sin(u_43024)) / 0.23)) : ({ 0.0; undefined; }))); t91405->put(NM(10), ((Jmod(e_43023, 4.0) == 1.0) ? TX(639) : ({ 0.0; undefined; }))); Value{t91405}; })}; invoke(t91402, NM(312), SITE(59505), t91403, uint32_t(3)); }); });
}
} }
return undefined;
}
// loop 12255
Value w6521(const Call& c) { (void)c;     Value K_43223 = c[0]; Value i_43224 = c[1]; Value reach5_43225 = c[2]; Value speed_43226 = c[3]; Value t91957 = c[4]; if (t91957.undef()) t91957 = Value(0.0); Value ph_43227 = t91957; 
double T4_43228 = ((num(reach5_43225) * 2.0) / num(speed_43226)); double u_43229 = Jmod(num(add(Value((num(get(K_43223, NM(90), SITE(59845))) / T4_43228)), ph_43227)), 2.0); double go4_43230 = ((u_43229 < 1.0) ? u_43229 : (2.0 - u_43229));
return made(SHAPE(1149), {Value((((go4_43230 - 0.5) * 2.0) * num(reach5_43225))), Value(((u_43229 < 1.0) ? 1.0 : (-1.0))), Value(((go4_43230 * num(reach5_43225)) * 2.0))});
}
// waterfall 12817
Value w6563(const Call& c) { Globals& G = *now_; (void)c;     Value K_43489 = c[0]; Value i_43490 = c[1]; Value T4_43491 = c[2]; 
const Value t92600 = K_43489; needObject(t92600); Value c2_43492 = get(t92600, NM(127), SITE(60311)); Value css11_43493 = get(t92600, NM(359), SITE(60312)); Value L2_43494 = get(t92600, NM(97), SITE(60313)); const Value t92601 = T4_43491; needObject(t92601); Value m3_43495 = get(t92601, NM(361), SITE(60314)); Value X_43496 = get(t92601, NM(300), SITE(60315)); Value y_43497 = get(t92601, NM(33), SITE(60316)); Value r_43498 = get(t92601, NM(313), SITE(60317)); double h4_43499 = (44.0 + (40.0 * num(({ const Value t92602[] = {Value(1.0)}; call(r_43498, undefined, t92602, uint32_t(1)); })))); double w_43500 = (85.0 + (55.0 * num(({ const Value t92603[] = {Value(2.0)}; call(r_43498, undefined, t92603, uint32_t(1)); })))); Value foot7_43503 = Value(function(w6566, "foot7", 1, {i_43490, K_43489, Value(w_43500)}, 2)); double n3_43504 = 16.0;
Value wood4_43506 = ({ const Value t92604 = T4_43491; ({ const Value t92605[] = {(less(get(K_43489, NM(445), SITE(60318)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(50.0), Value(76.0), Value(54.0)}))}; invoke(t92604, NM(366), SITE(60319), t92605, uint32_t(1)); }); });
(void)({ const Value t92606 = c2_43492; invoke(t92606, NM(148), SITE(60320), nullptr, uint32_t(0)); });
(void)f6567(Value(function(w6568, "", 1, {i_43490, K_43489, Value(w_43500), Value(h4_43499)}, 2)), 1.0, n3_43504, c2_43492, X_43496, w_43500, m3_43495, y_43497);
(void)f6567(Value(function(w6569, "", 1, {K_43489, i_43490, Value(w_43500)}, 2)), (-1.0), n3_43504, c2_43492, X_43496, w_43500, m3_43495, y_43497);
(void)({ const Value t92607 = c2_43492; invoke(t92607, NM(158), SITE(60321), nullptr, uint32_t(0)); });
(void)({ const Value t92608 = wood4_43506; set(c2_43492, NM(49), t92608, SITE(60322)); t92608; });
(void)({ const Value t92609 = c2_43492; invoke(t92609, NM(74), SITE(60323), nullptr, uint32_t(0)); });
(void)({ const Value t92610 = get(T4_43491, NM(92), SITE(60324)); set(c2_43492, NM(146), t92610, SITE(60325)); t92610; });
(void)({ const double t92611 = 0.7; set(c2_43492, NM(147), Value(t92611), SITE(60326)); t92611; });
(void)({ const Value t92612 = c2_43492; invoke(t92612, NM(54), SITE(60327), nullptr, uint32_t(0)); });
(void)({ const Value t92613 = c2_43492; const Value t92615 = get(t92613, NM(72), SITE(60328)); const double t92616 = (num(t92615) * 0.5); set(t92613, NM(72), Value(t92616), SITE(60329)); t92616; });
(void)({ const Value t92617 = c2_43492; invoke(t92617, NM(150), SITE(60330), nullptr, uint32_t(0)); });
(void)({ const Value t92618 = c2_43492; invoke(t92618, NM(61), SITE(60331), nullptr, uint32_t(0)); });
(void)({ const Value t92619 = c2_43492; invoke(t92619, NM(148), SITE(60332), nullptr, uint32_t(0)); });
(void)f6567(Value(function(w6570, "", 1, {foot7_43503, Value(h4_43499), i_43490, K_43489, Value(w_43500)}, 2)), 1.0, n3_43504, c2_43492, X_43496, w_43500, m3_43495, y_43497);
(void)f6567(foot7_43503, (-1.0), n3_43504, c2_43492, X_43496, w_43500, m3_43495, y_43497);
(void)({ const Value t92620 = c2_43492; invoke(t92620, NM(158), SITE(60333), nullptr, uint32_t(0)); });
(void)({ const Value t92623 = ({ const Value t92621 = T4_43491; ({ const Value t92622[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t92621, NM(366), SITE(60334), t92622, uint32_t(1)); }); }); set(c2_43492, NM(49), t92623, SITE(60335)); t92623; });
(void)({ const Value t92624 = c2_43492; invoke(t92624, NM(74), SITE(60336), nullptr, uint32_t(0)); });
(void)({ const Value t92625 = c2_43492; invoke(t92625, NM(54), SITE(60337), nullptr, uint32_t(0)); });
(void)({ const Value t92626 = c2_43492; invoke(t92626, NM(414), SITE(60338), nullptr, uint32_t(0)); });
(void)({ const Value t92632 = ({ const Value t92627[] = {({ const Value t92628 = K_43489; ({ const Value t92629[] = {({ const Value t92630 = L2_43494; ({ const Value t92631[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t92630, NM(393), SITE(60339), t92631, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t92628, NM(360), SITE(60340), t92629, uint32_t(3)); }); }), Value(0.55)}; call(css11_43493, undefined, t92627, uint32_t(2)); }); set(c2_43492, NM(146), t92632, SITE(60341)); t92632; });
(void)({ const double t92633 = Jmax(0.6, (0.5 * num(m3_43495))); set(c2_43492, NM(147), Value(t92633), SITE(60342)); t92633; });
(void)({ const Value t92634 = TX(51); set(c2_43492, NM(125), t92634, SITE(60343)); t92634; });
(void)({ const Value t92635 = c2_43492; invoke(t92635, NM(148), SITE(60344), nullptr, uint32_t(0)); });
{ double e_43524 = 0.0;
for (; (e_43524 < 26.0); (e_43524 = (e_43524 + 1.0))) {
{
double a2_43525 = ((num(({ const Value t92637[] = {Value(3.0), Value(e_43524)}; call(r_43498, undefined, t92637, uint32_t(2)); })) - 0.5) * 2.0); double b_43526 = ({ double t92639 = f6564(Value(a2_43525), h4_43499, i_43490); (t92639 * (0.3 + (0.7 * num(({ const Value t92638[] = {Value(4.0), Value(e_43524)}; call(r_43498, undefined, t92638, uint32_t(2)); }))))); }); double d_43527 = (6.0 + (12.0 * num(({ const Value t92640[] = {Value(5.0), Value(e_43524)}; call(r_43498, undefined, t92640, uint32_t(2)); }))));
double x_43528 = (a2_43525 * w_43500);
(void)({ const Value t92641 = c2_43492; ({ const Value t92642[] = {add(X_43496, Value((x_43528 * num(m3_43495)))), Value((num(y_43497) - (b_43526 * num(m3_43495))))}; invoke(t92641, NM(149), SITE(60345), t92642, uint32_t(2)); }); });
{ double k_43529 = 1.0;
for (; (k_43529 < 4.0); (k_43529 = (k_43529 + 1.0))) {
{
(void)(x_43528 = ({ double t92645 = x_43528; (t92645 + (2.2 * (num(({ const Value t92644[] = {Value((20.0 + k_43529)), Value(e_43524)}; call(r_43498, undefined, t92644, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t92646 = c2_43492; ({ const Value t92647[] = {add(X_43496, Value((x_43528 * num(m3_43495)))), Value((num(y_43497) - ((b_43526 - ((d_43527 * k_43529) / 3.0)) * num(m3_43495))))}; invoke(t92646, NM(62), SITE(60346), t92647, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t92648 = c2_43492; invoke(t92648, NM(150), SITE(60347), nullptr, uint32_t(0)); });
(void)({ const Value t92650 = ({ const Value t92649[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_43493, undefined, t92649, uint32_t(2)); }); set(c2_43492, NM(49), t92650, SITE(60348)); t92650; });
{ double e_43530 = 0.0;
for (; (e_43530 < 6.0); (e_43530 = (e_43530 + 1.0))) {
{
double a2_43531 = ({ double t92653 = ((-1.0) + (e_43530 / 3.0)); (t92653 + (0.1 * num(({ const Value t92652[] = {Value(30.0), Value(e_43530)}; call(r_43498, undefined, t92652, uint32_t(2)); })))); }); double b_43532 = f6564(Value(a2_43531), h4_43499, i_43490);
(void)({ const Value t92654 = c2_43492; invoke(t92654, NM(148), SITE(60349), nullptr, uint32_t(0)); });
(void)({ const Value t92655 = c2_43492; ({ const Value t92656[] = {add(X_43496, Value(((a2_43531 * w_43500) * num(m3_43495)))), Value((num(y_43497) - (b_43532 * num(m3_43495))))}; invoke(t92655, NM(149), SITE(60350), t92656, uint32_t(2)); }); });
(void)({ const Value t92657 = c2_43492; ({ const Value t92658[] = {add(X_43496, Value((((a2_43531 * w_43500) + 9.0) * num(m3_43495)))), Value((num(y_43497) - ((b_43532 - 7.0) * num(m3_43495))))}; invoke(t92657, NM(62), SITE(60351), t92658, uint32_t(2)); }); });
(void)({ const Value t92659 = c2_43492; ({ const Value t92660[] = {add(X_43496, Value(((((a2_43531 * w_43500) + 6.0) + (8.0 * num(({ const Value t92661[] = {Value(31.0), Value(e_43530)}; call(r_43498, undefined, t92661, uint32_t(2)); })))) * num(m3_43495)))), add(y_43497, Value((2.0 * num(m3_43495))))}; invoke(t92659, NM(62), SITE(60352), t92660, uint32_t(2)); }); });
(void)({ const Value t92662 = c2_43492; ({ const Value t92663[] = {add(X_43496, Value((((a2_43531 * w_43500) - 4.0) * num(m3_43495)))), add(y_43497, Value((2.0 * num(m3_43495))))}; invoke(t92662, NM(62), SITE(60353), t92663, uint32_t(2)); }); });
(void)({ const Value t92664 = c2_43492; invoke(t92664, NM(158), SITE(60354), nullptr, uint32_t(0)); });
(void)({ const Value t92665 = c2_43492; invoke(t92665, NM(74), SITE(60355), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t92666 = c2_43492; invoke(t92666, NM(61), SITE(60356), nullptr, uint32_t(0)); });
if (less(get(K_43489, NM(445), SITE(60357)), Value(0.4), 1)) {
{
Value Q_43533 = f228(K_43489, T4_43491, undefined); Value l_43534 = Value(array());
{ double e_43535 = 1.0;
for (; (e_43535 < 20.0); (e_43535 = (e_43535 + 1.0))) {
{
double a2_43536 = ((e_43535 / 10.0) - 1.0);
if (({ double t92668 = f6564(Value(a2_43536), h4_43499, i_43490); (t92668 > (f6565(Value(a2_43536), K_43489, i_43490, w_43500) + 9.0)); })) {
(void)({ const Value t92669 = l_43534; ({ const Value t92670[] = {listed({Value((a2_43536 * w_43500)), Value(({ double t92672 = f6564(Value(a2_43536), h4_43499, i_43490); (t92672 + ((11.0 + (7.0 * std::fabs(num(({ const Value t92671[] = {get(i_43490, NM(296), SITE(60358)), Value(9.0), Value((a2_43536 * 9.0))}; call(G.noise_29, undefined, t92671, uint32_t(3)); }))))) * (1.0 - (a2_43536 * a2_43536)))); }))})}; invoke(t92669, NM(5), SITE(60359), t92670, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92673[] = {K_43489, Q_43533, l_43534, Value(function(w6571, "", 1, {r_43498}, 2))}; call(G.cap_465, undefined, t92673, uint32_t(4)); });
}
}
Value fir2_43507 = get(get(K_43489, NM(400), SITE(60360)), NM(483), SITE(60361));
(void)({ const Value t92674 = c2_43492; invoke(t92674, NM(148), SITE(60362), nullptr, uint32_t(0)); });
{ double e_43538 = 0.0;
for (; (e_43538 < 15.0); (e_43538 = (e_43538 + 1.0))) {
{
double a2_43539 = ({ double t92677 = ((-1.02) + (e_43538 / 7.0)); (t92677 + (0.08 * num(({ const Value t92676[] = {Value(40.0), Value(e_43538)}; call(r_43498, undefined, t92676, uint32_t(2)); })))); });
if ((std::fabs(((a2_43539 * w_43500) - 3.0)) > 11.0)) {
(void)({ const Value t92678 = K_43489; ({ const Value t92679[] = {c2_43492, element(fir2_43507, Jmod(e_43538, 5.0)), add(X_43496, Value(((a2_43539 * w_43500) * num(m3_43495)))), Value((num(y_43497) - ((f6565(Value(a2_43539), K_43489, i_43490, w_43500) - 0.5) * num(m3_43495)))), Value(((9.0 + (9.0 * num(({ const Value t92680[] = {Value(41.0), Value(e_43538)}; call(r_43498, undefined, t92680, uint32_t(2)); })))) * num(m3_43495)))}; invoke(t92678, NM(402), SITE(60363), t92679, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t92681 = wood4_43506; set(c2_43492, NM(49), t92681, SITE(60364)); t92681; });
(void)({ const Value t92682 = c2_43492; invoke(t92682, NM(74), SITE(60365), nullptr, uint32_t(0)); });
(void)({ const Value t92683 = get(T4_43491, NM(92), SITE(60366)); set(c2_43492, NM(146), t92683, SITE(60367)); t92683; });
(void)({ const double t92684 = 0.6; set(c2_43492, NM(147), Value(t92684), SITE(60368)); t92684; });
(void)({ const Value t92685 = c2_43492; invoke(t92685, NM(54), SITE(60369), nullptr, uint32_t(0)); });
(void)({ const Value t92686 = c2_43492; const Value t92688 = get(t92686, NM(72), SITE(60370)); const double t92689 = (num(t92688) * 0.5); set(t92686, NM(72), Value(t92689), SITE(60371)); t92689; });
(void)({ const Value t92690 = c2_43492; invoke(t92690, NM(150), SITE(60372), nullptr, uint32_t(0)); });
(void)({ const Value t92691 = c2_43492; invoke(t92691, NM(61), SITE(60373), nullptr, uint32_t(0)); });
bool ice_43508 = less(get(K_43489, NM(445), SITE(60374)), Value(0.6), 1); double W6_43509 = Jmax(1.6, (3.4 * num(m3_43495))); Value white2_43510 = ({ const Value t92692[] = {({ const Value t92693 = K_43489; ({ const Value t92694[] = {get(L2_43494, NM(399), SITE(60375)), G.WHITE5_451, Value((0.25 + (0.62 * num(get(L2_43494, NM(389), SITE(60376))))))}; invoke(t92693, NM(360), SITE(60377), t92694, uint32_t(3)); }); }), Value((ice_43508 ? 0.95 : 0.85))}; call(css11_43493, undefined, t92692, uint32_t(2)); }); double H5_43511 = f6564(Value(0.0), h4_43499, i_43490); double k__43512 = (W6_43509 / num(m3_43495));
(void)({ const Value t92695 = white2_43510; set(c2_43492, NM(49), t92695, SITE(60378)); t92695; });
(void)f6572((-1.0), (H5_43511 + 0.5), (H5_43511 * 0.5), (k__43512 * 0.4), (k__43512 * 0.9), c2_43492, X_43496, r_43498, m3_43495, y_43497);
(void)({ const Value t92696 = c2_43492; invoke(t92696, NM(148), SITE(60379), nullptr, uint32_t(0)); });
(void)({ const Value t92697 = c2_43492; ({ const Value t92698[] = {add(X_43496, Value((((-1.0) - (k__43512 * 0.5)) * num(m3_43495)))), Value((num(y_43497) - ((H5_43511 * 0.51) * num(m3_43495))))}; invoke(t92697, NM(149), SITE(60380), t92698, uint32_t(2)); }); });
(void)({ const Value t92699 = c2_43492; ({ const Value t92700[] = {add(X_43496, Value((((-1.0) + (k__43512 * 0.5)) * num(m3_43495)))), Value((num(y_43497) - ((H5_43511 * 0.52) * num(m3_43495))))}; invoke(t92699, NM(62), SITE(60381), t92700, uint32_t(2)); }); });
(void)({ const Value t92701 = c2_43492; ({ const Value t92702[] = {add(X_43496, Value(((3.0 + (k__43512 * 0.4)) * num(m3_43495)))), Value((num(y_43497) - ((H5_43511 * 0.485) * num(m3_43495))))}; invoke(t92701, NM(62), SITE(60382), t92702, uint32_t(2)); }); });
(void)({ const Value t92703 = c2_43492; ({ const Value t92704[] = {add(X_43496, Value(((3.0 + (k__43512 * 0.4)) * num(m3_43495)))), Value((num(y_43497) - ((H5_43511 * 0.44) * num(m3_43495))))}; invoke(t92703, NM(62), SITE(60383), t92704, uint32_t(2)); }); });
(void)({ const Value t92705 = c2_43492; ({ const Value t92706[] = {add(X_43496, Value(((3.0 - (k__43512 * 0.4)) * num(m3_43495)))), Value((num(y_43497) - ((H5_43511 * 0.45) * num(m3_43495))))}; invoke(t92705, NM(62), SITE(60384), t92706, uint32_t(2)); }); });
(void)({ const Value t92707 = c2_43492; invoke(t92707, NM(158), SITE(60385), nullptr, uint32_t(0)); });
(void)({ const Value t92708 = c2_43492; invoke(t92708, NM(74), SITE(60386), nullptr, uint32_t(0)); });
(void)f6572(3.0, (H5_43511 * 0.49), 0.0, (k__43512 * 0.7), (k__43512 * 1.7), c2_43492, X_43496, r_43498, m3_43495, y_43497);
if (!ice_43508) {
{
(void)({ const double t92709 = Jmax(0.6, (0.35 * num(m3_43495))); set(c2_43492, NM(147), Value(t92709), SITE(60387)); t92709; });
(void)({ const Value t92713 = ({ const Value t92710[] = {({ const Value t92711 = K_43489; ({ const Value t92712[] = {get(L2_43494, NM(399), SITE(60388)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t92711, NM(360), SITE(60389), t92712, uint32_t(3)); }); }), Value(0.5)}; call(css11_43493, undefined, t92710, uint32_t(2)); }); set(c2_43492, NM(146), t92713, SITE(60390)); t92713; });
(void)({ const Value t92714 = c2_43492; invoke(t92714, NM(148), SITE(60391), nullptr, uint32_t(0)); });
{ double e_43550 = 0.0;
for (; (e_43550 < 9.0); (e_43550 = (e_43550 + 1.0))) {
{
Value q2_43551 = ({ Value t92716 = get(K_43489, NM(90), SITE(60392)); f22(t92716, 0.5, e_43550, Value(9.0), undefined); }); bool lo_43552 = (Jmod(e_43550, 3.0) == 0.0); double b_43553 = (lo_43552 ? (H5_43511 * (1.0 - (0.46 * num(q2_43551)))) : ((H5_43511 * 0.47) * (1.0 - num(q2_43551)))); double a2_43554 = (lo_43552 ? (-1.0) : (3.0 + ({ double t92718 = ((num(({ const Value t92717[] = {Value(52.0), Value(e_43550)}; call(r_43498, undefined, t92717, uint32_t(2)); })) - 0.5) * k__43512); (t92718 * num(add(Value(0.6), q2_43551))); })));
(void)({ const Value t92719 = c2_43492; ({ const Value t92720[] = {add(X_43496, Value((a2_43554 * num(m3_43495)))), Value((num(y_43497) - (b_43553 * num(m3_43495))))}; invoke(t92719, NM(149), SITE(60393), t92720, uint32_t(2)); }); });
(void)({ const Value t92721 = c2_43492; ({ const Value t92722[] = {add(X_43496, Value((a2_43554 * num(m3_43495)))), Value((num(y_43497) - (Jmax(0.0, (b_43553 - (H5_43511 * 0.06))) * num(m3_43495))))}; invoke(t92721, NM(62), SITE(60394), t92722, uint32_t(2)); }); });
}
} }
(void)({ const Value t92723 = c2_43492; invoke(t92723, NM(150), SITE(60395), nullptr, uint32_t(0)); });
Value mist5_43549 = ({ const Value t92724 = K_43489; ({ const Value t92725[] = {get(L2_43494, NM(399), SITE(60396)), G.WHITE5_451, Value(0.6)}; invoke(t92724, NM(360), SITE(60397), t92725, uint32_t(3)); }); });
{ double e_43555 = 0.0;
for (; (e_43555 < 7.0); (e_43555 = (e_43555 + 1.0))) {
{
Value q2_43556 = ({ Value t92727 = get(K_43489, NM(90), SITE(60398)); f22(t92727, 0.16, e_43555, Value(7.0), undefined); }); Value x_43557 = add(X_43496, Value(((3.0 + ((e_43555 - 3.0) * 2.4)) * num(m3_43495)))); double yy_43558 = (num(y_43497) - ((1.0 + (num(q2_43556) * 11.0)) * num(m3_43495))); double R3_43559 = ((3.0 + (num(q2_43556) * 7.0)) * num(m3_43495));
(void)({ double t92728 = (0.3 * std::sin((M_PI * num(q2_43556)))); f191(c2_43492, x_43557, Value(yy_43558), (R3_43559 * 1.4), mist5_43549, Value(t92728), Value(e_43555)); });
}
} }
}
}
return undefined;
}
// langlauf 13398
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value K_43719 = c[0]; Value q2_43720 = c[1]; Value T4_43721 = c[2]; 
const Value t93304 = K_43719; needObject(t93304); Value c2_43722 = get(t93304, NM(127), SITE(60845)); Value css11_43723 = get(t93304, NM(359), SITE(60846)); Value L2_43724 = get(t93304, NM(97), SITE(60847));
{ double j_43725 = 0.0;
for (; ({ double t93308 = j_43725; (t93308 < (2.0 + (num(({ const Value t93306 = T4_43721; ({ const Value t93307[] = {Value(1.0)}; invoke(t93306, NM(313), SITE(60848), t93307, uint32_t(1)); }); })) * 3.0))); }); (j_43725 = (j_43725 + 1.0))) {
{
Value a2_43726 = ({ const Value t93309[] = {K_43719, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t93310 = T4_43721; ({ const Value t93311[] = {Value(j_43725)}; invoke(t93310, NM(313), SITE(60849), t93311, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t93312 = T4_43721; ({ const Value t93313[] = {Value((j_43725 + 4.0))}; invoke(t93312, NM(313), SITE(60850), t93313, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93309, uint32_t(5)); }); Value X_43727 = ({ Value t93314 = get(q2_43720, NM(283), SITE(60851)); add(t93314, get(a2_43726, NM(0), SITE(60852))); }); const Value t93317 = listOf(({ const Value t93315 = T4_43721; ({ const Value t93316[] = {X_43727}; invoke(t93315, NM(6), SITE(60853), t93316, uint32_t(1)); }); })); Value x_43728 = element(t93317, 0.0); Value y_43729 = element(t93317, 1.0); Value m3_43730 = get(T4_43721, NM(361), SITE(60854));
(void)({ const Value t93318 = K_43719; ({ const Value t93319[] = {X_43727, get(q2_43720, NM(298), SITE(60855)), ({ Obj* t93320 = object(7); copyInto(t93320, ({ const Value t93321 = K_43719; ({ const Value t93322[] = {({ Value t93323 = get(q2_43720, NM(302), SITE(60856)); add(t93323, Value(j_43725)); })}; invoke(t93321, NM(466), SITE(60857), t93322, uint32_t(1)); }); })); t93320->put(NM(93), Value((num(get(a2_43726, NM(1212), SITE(60858))) * 1.15))); t93320->put(NM(121), get(a2_43726, NM(121), SITE(60859))); t93320->put(NM(10), TX(634)); t93320->put(NM(183), Value(3.0)); t93320->put(NM(168), ({ Value t93325 = G.HATS_467; element(t93325, Jmod(double(i32(num(({ Value t93324 = get(q2_43720, NM(302), SITE(60860)); add(t93324, Value(j_43725)); }))) & i32(7.0)), 5.0)); })); t93320->put(NM(137), get(({ const Value t93326 = K_43719; ({ const Value t93327[] = {({ Value t93328 = get(q2_43720, NM(302), SITE(60861)); add(t93328, Value(j_43725)); })}; invoke(t93326, NM(466), SITE(60862), t93327, uint32_t(1)); }); }), NM(116), SITE(60863))); Value{t93320}; })}; invoke(t93318, NM(312), SITE(60864), t93319, uint32_t(3)); }); });
(void)({ const Value t93334 = ({ const Value t93329[] = {({ const Value t93330 = K_43719; ({ const Value t93331[] = {({ const Value t93332 = L2_43724; ({ const Value t93333[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t93332, NM(393), SITE(60865), t93333, uint32_t(1)); }); }), get(L2_43724, NM(92), SITE(60866)), Value(0.2)}; invoke(t93330, NM(360), SITE(60867), t93331, uint32_t(3)); }); })}; call(css11_43723, undefined, t93329, uint32_t(1)); }); set(c2_43722, NM(146), t93334, SITE(60868)); t93334; });
(void)({ const double t93335 = Jmax(1.0, (0.06 * num(m3_43730))); set(c2_43722, NM(147), Value(t93335), SITE(60869)); t93335; });
(void)({ const Value t93336 = c2_43722; invoke(t93336, NM(148), SITE(60870), nullptr, uint32_t(0)); });
(void)({ const Value t93337 = c2_43722; ({ const Value t93338[] = {Value((num(x_43728) - (0.9 * num(m3_43730)))), add(y_43729, Value(0.5))}; invoke(t93337, NM(149), SITE(60871), t93338, uint32_t(2)); }); });
(void)({ const Value t93339 = c2_43722; ({ const Value t93340[] = {add(x_43728, Value((0.9 * num(m3_43730)))), add(y_43729, Value(0.5))}; invoke(t93339, NM(62), SITE(60872), t93340, uint32_t(2)); }); });
(void)({ const Value t93341 = c2_43722; invoke(t93341, NM(150), SITE(60873), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// market 13705
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value K_43869 = c[0]; Value q2_43870 = c[1]; Value T4_43871 = c[2]; 
const Value t93892 = K_43869; needObject(t93892); Value c2_43872 = get(t93892, NM(127), SITE(61285)); const Value t93893 = T4_43871; needObject(t93893); Value m3_43873 = get(t93893, NM(361), SITE(61286));
{ double j_43874 = 0.0;
for (; (j_43874 < 3.0); (j_43874 = (j_43874 + 1.0))) {
{
const Value t93898 = listOf(({ const Value t93895 = T4_43871; ({ const Value t93896[] = {({ Value t93897 = get(q2_43870, NM(283), SITE(61287)); add(t93897, Value(((j_43874 - 1.0) * 4.4))); })}; invoke(t93895, NM(6), SITE(61288), t93896, uint32_t(1)); }); })); Value x_43875 = element(t93898, 0.0); Value y_43876 = element(t93898, 1.0); Value a2_43877 = ({ Value t93899 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t93899, j_43874); });
(void)({ const Value t93900 = get(T4_43871, NM(365), SITE(61289)); set(c2_43872, NM(146), t93900, SITE(61290)); t93900; });
(void)({ const double t93901 = 0.8; set(c2_43872, NM(147), Value(t93901), SITE(61291)); t93901; });
(void)({ const Value t93904 = ({ const Value t93902 = T4_43871; ({ const Value t93903[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t93902, NM(74), SITE(61292), t93903, uint32_t(1)); }); }); set(c2_43872, NM(49), t93904, SITE(61293)); t93904; });
(void)({ const Value t93905 = c2_43872; invoke(t93905, NM(148), SITE(61294), nullptr, uint32_t(0)); });
(void)({ const Value t93906 = c2_43872; ({ const Value t93907[] = {Value((num(x_43875) - (1.5 * num(m3_43873)))), Value((num(y_43876) - (0.9 * num(m3_43873)))), Value((3.0 * num(m3_43873))), Value((0.9 * num(m3_43873)))}; invoke(t93906, NM(391), SITE(61295), t93907, uint32_t(4)); }); });
(void)({ const Value t93908 = c2_43872; invoke(t93908, NM(74), SITE(61296), nullptr, uint32_t(0)); });
(void)({ const Value t93909 = c2_43872; invoke(t93909, NM(150), SITE(61297), nullptr, uint32_t(0)); });
{ double e_43878 = 0.0;
for (; (e_43878 < 6.0); (e_43878 = (e_43878 + 1.0))) {
{
(void)({ const Value t93913 = ({ const Value t93911 = T4_43871; ({ const Value t93912[] = {(truthy(double(i32(e_43878) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_43877)}; invoke(t93911, NM(74), SITE(61298), t93912, uint32_t(1)); }); }); set(c2_43872, NM(49), t93913, SITE(61299)); t93913; });
(void)({ const Value t93914 = c2_43872; invoke(t93914, NM(148), SITE(61300), nullptr, uint32_t(0)); });
(void)({ const Value t93915 = c2_43872; ({ const Value t93916[] = {add(x_43875, Value((((-1.6) + (e_43878 * 0.535)) * num(m3_43873)))), Value((num(y_43876) - (2.6 * num(m3_43873))))}; invoke(t93915, NM(149), SITE(61301), t93916, uint32_t(2)); }); });
(void)({ const Value t93917 = c2_43872; ({ const Value t93918[] = {add(x_43875, Value((((-1.6) + ((e_43878 + 1.0) * 0.535)) * num(m3_43873)))), Value((num(y_43876) - (2.6 * num(m3_43873))))}; invoke(t93917, NM(62), SITE(61302), t93918, uint32_t(2)); }); });
(void)({ const Value t93919 = c2_43872; ({ const Value t93920[] = {add(x_43875, Value((((-1.9) + ((e_43878 + 1.0) * 0.635)) * num(m3_43873)))), Value((num(y_43876) - (2.0 * num(m3_43873))))}; invoke(t93919, NM(62), SITE(61303), t93920, uint32_t(2)); }); });
(void)({ const Value t93921 = c2_43872; ({ const Value t93922[] = {add(x_43875, Value((((-1.9) + (e_43878 * 0.635)) * num(m3_43873)))), Value((num(y_43876) - (2.0 * num(m3_43873))))}; invoke(t93921, NM(62), SITE(61304), t93922, uint32_t(2)); }); });
(void)({ const Value t93923 = c2_43872; invoke(t93923, NM(74), SITE(61305), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93924 = c2_43872; invoke(t93924, NM(148), SITE(61306), nullptr, uint32_t(0)); });
(void)({ const Value t93925 = c2_43872; ({ const Value t93926[] = {Value((num(x_43875) - (1.5 * num(m3_43873)))), Value((num(y_43876) - (2.5 * num(m3_43873))))}; invoke(t93925, NM(149), SITE(61307), t93926, uint32_t(2)); }); });
(void)({ const Value t93927 = c2_43872; ({ const Value t93928[] = {Value((num(x_43875) - (1.5 * num(m3_43873)))), y_43876}; invoke(t93927, NM(62), SITE(61308), t93928, uint32_t(2)); }); });
(void)({ const Value t93929 = c2_43872; ({ const Value t93930[] = {add(x_43875, Value((1.5 * num(m3_43873)))), Value((num(y_43876) - (2.5 * num(m3_43873))))}; invoke(t93929, NM(149), SITE(61309), t93930, uint32_t(2)); }); });
(void)({ const Value t93931 = c2_43872; ({ const Value t93932[] = {add(x_43875, Value((1.5 * num(m3_43873)))), y_43876}; invoke(t93931, NM(62), SITE(61310), t93932, uint32_t(2)); }); });
(void)({ const Value t93933 = c2_43872; invoke(t93933, NM(150), SITE(61311), nullptr, uint32_t(0)); });
{ double e_43879 = 0.0;
for (; (e_43879 < 8.0); (e_43879 = (e_43879 + 1.0))) {
{
(void)({ const Value t93939 = ({ const Value t93935 = T4_43871; ({ const Value t93936[] = {({ Value t93938 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t93938, Jmod(({ double t93937 = e_43879; (t93937 + j_43874); }), 3.0)); })}; invoke(t93935, NM(74), SITE(61312), t93936, uint32_t(1)); }); }); set(c2_43872, NM(49), t93939, SITE(61313)); t93939; });
(void)({ const Value t93940 = c2_43872; invoke(t93940, NM(148), SITE(61314), nullptr, uint32_t(0)); });
(void)({ const Value t93941 = c2_43872; ({ const Value t93942[] = {add(x_43875, Value((((-1.2) + (e_43879 * 0.34)) * num(m3_43873)))), Value((num(y_43876) - (0.98 * num(m3_43873)))), Value((0.15 * num(m3_43873))), Value(0.0), Value(G.TAU12_450)}; invoke(t93941, NM(162), SITE(61315), t93942, uint32_t(5)); }); });
(void)({ const Value t93943 = c2_43872; invoke(t93943, NM(74), SITE(61316), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93944 = K_43869; ({ const Value t93945[] = {add(({ Value t93946 = get(q2_43870, NM(283), SITE(61317)); add(t93946, Value(((j_43874 - 1.0) * 4.4))); }), Value(2.2)), get(q2_43870, NM(298), SITE(61318)), ({ Obj* t93947 = object(3); copyInto(t93947, ({ const Value t93948 = K_43869; ({ const Value t93949[] = {({ Value t93950 = get(q2_43870, NM(302), SITE(61319)); add(t93950, Value(j_43874)); })}; invoke(t93948, NM(466), SITE(61320), t93949, uint32_t(1)); }); })); t93947->put(NM(121), Value((-1.0))); t93947->put(NM(94), (truthy(double(i32(j_43874) & i32(1.0))) ? TX(208) : TX(640))); Value{t93947}; })}; invoke(t93944, NM(312), SITE(61321), t93945, uint32_t(3)); }); });
}
} }
return undefined;
}
// river2 14082
Value w6627(const Call& c) { (void)c;     Value K_43999 = c[0]; 
return ({ const Value t94368 = get(({ Value t94366 = get(K_43999, NM(487), SITE(61666)); element(t94366, get(K_43999, NM(488), SITE(61667))); }), NM(536), SITE(61668)); truthy(t94368) ? t94368 : get(({ Value t94367 = get(K_43999, NM(487), SITE(61669)); element(t94367, get(K_43999, NM(490), SITE(61670))); }), NM(536), SITE(61671)); });
}
// tablefort 14861
Value w6680(const Call& c) { Globals& G = *now_; (void)c;     Value K_44479 = c[0]; Value i_44480 = c[1]; Value T4_44481 = c[2]; 
Value g_44482 = ({ const Value t95737 = K_44479; ({ const Value t95738[] = {Value(0.34), get(T4_44481, NM(361), SITE(62478))}; invoke(t95737, NM(492), SITE(62479), t95738, uint32_t(2)); }); }); Value P14_44483 = f228(K_44479, T4_44481, made(SHAPE(1191), {g_44482}));
(void)({ const Value t95739 = P14_44483; ({ const Value t95740[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t95741 = K_44479; ({ const Value t95742[] = {({ const Value t95743 = K_44479; ({ const Value t95744[] = {get(i_44480, NM(298), SITE(62480)), ({ const Value t95745 = K_44479; ({ const Value t95746[] = {({ const Value t95747 = get(K_44479, NM(97), SITE(62481)); ({ const Value t95748[] = {listed({Value(84.0), Value(102.0), Value(66.0)})}; invoke(t95747, NM(393), SITE(62482), t95748, uint32_t(1)); }); })}; invoke(t95745, NM(405), SITE(62483), t95746, uint32_t(1)); }); })}; invoke(t95743, NM(408), SITE(62484), t95744, uint32_t(2)); }); })}; invoke(t95741, NM(359), SITE(62485), t95742, uint32_t(1)); }); })}; invoke(t95739, NM(129), SITE(62486), t95740, uint32_t(2)); }); });
(void)({ const Value t95749 = P14_44483; ({ const Value t95750[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t95749, NM(129), SITE(62487), t95750, uint32_t(2)); }); });
Value l_44484 = Value(array());
{ double e_44485 = 0.0;
for (; (e_44485 < 17.0); (e_44485 = (e_44485 + 1.0))) {
{
double a2_44486 = ({ double t95754 = ((-158.0) + (e_44485 * 19.0)); (t95754 + (8.0 * num(({ const Value t95752 = T4_44481; ({ const Value t95753[] = {Value(1.0), Value(e_44485)}; invoke(t95752, NM(313), SITE(62488), t95753, uint32_t(2)); }); })))); });
(void)({ const Value t95755 = l_44484; ({ const Value t95756[] = {listed({listed({Value(a2_44486), Value(166.0)}), listed({Value((a2_44486 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t95757 = T4_44481; ({ const Value t95758[] = {Value(2.0), Value(e_44485)}; invoke(t95757, NM(313), SITE(62489), t95758, uint32_t(2)); }); })))))})})}; invoke(t95755, NM(5), SITE(62490), t95756, uint32_t(1)); }); });
}
} }
(void)({ const Value t95759 = P14_44483; ({ const Value t95760[] = {l_44484, ({ const Value t95761 = K_44479; ({ const Value t95762[] = {G.BLACK2_341, Value(0.28)}; invoke(t95761, NM(359), SITE(62491), t95762, uint32_t(2)); }); }), Value(0.8)}; invoke(t95759, NM(372), SITE(62492), t95760, uint32_t(3)); }); });
(void)({ const Value t95763 = P14_44483; ({ const Value t95764[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t95763, NM(259), SITE(62493), t95764, uint32_t(5)); }); });
for (Walk t95765(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t95765.next();) { const Value t95766 = listOf(t95765.now()); Value a2_44487 = element(t95766, 0.0); Value w_44488 = element(t95766, 1.0); Value h4_44489 = element(t95766, 2.0);
{
(void)({ const Value t95767 = P14_44483; ({ const Value t95768[] = {a2_44487, Value(176.0), w_44488, h4_44489, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t95767, NM(259), SITE(62494), t95768, uint32_t(5)); }); });
(void)({ const Value t95769 = P14_44483; ({ const Value t95770[] = {listed({listed({Value((num(a2_44487) - 1.0)), add(Value(176.0), h4_44489)}), listed({add(a2_44487, Value(4.0)), add(Value(184.0), h4_44489)}), listed({Value((num(add(a2_44487, w_44488)) - 4.0)), add(Value(184.0), h4_44489)}), listed({add(add(a2_44487, w_44488), Value(1.0)), add(Value(176.0), h4_44489)})}), ({ const Value t95771 = P14_44483; ({ const Value t95772[] = {G.TILE_344}; invoke(t95771, NM(375), SITE(62495), t95772, uint32_t(1)); }); })}; invoke(t95769, NM(129), SITE(62496), t95770, uint32_t(2)); }); });
}
}
(void)({ const Value t95773 = P14_44483; ({ const Value t95774[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t95773, NM(259), SITE(62497), t95774, uint32_t(5)); }); });
(void)({ const Value t95775 = P14_44483; ({ const Value t95776[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t95777 = P14_44483; ({ const Value t95778[] = {G.SLATE_343}; invoke(t95777, NM(375), SITE(62498), t95778, uint32_t(1)); }); })}; invoke(t95775, NM(129), SITE(62499), t95776, uint32_t(2)); }); });
(void)({ const Value t95779 = P14_44483; ({ const Value t95780[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t95779, NM(378), SITE(62500), t95780, uint32_t(3)); }); });
return undefined;
}
// interchange 15062
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_44590 = c[0]; Value i_44591 = c[1]; Value T4_44592 = c[2]; 
Value P14_44593 = f228(K_44590, T4_44592, undefined); double D9_44594 = 8.4; double W6_44595 = 230.0;
(void)({ const Value t96115 = P14_44593; ({ const Value t96116[] = {listed({listed({Value(((-W6_44595) - 130.0)), Value((-1.0))}), listed({Value((-W6_44595)), Value((D9_44594 - 1.6))}), listed({Value(W6_44595), Value((D9_44594 - 1.6))}), listed({Value((W6_44595 + 130.0)), Value((-1.0))})}), get(T4_44592, NM(1114), SITE(62700)), Value(false)}; invoke(t96115, NM(129), SITE(62701), t96116, uint32_t(3)); }); });
(void)({ const Value t96117 = P14_44593; ({ const Value t96118[] = {listed({listed({Value(((-W6_44595) - 130.0)), Value((-0.6))}), listed({Value((-W6_44595)), Value(D9_44594)}), listed({Value(W6_44595), Value(D9_44594)}), listed({Value((W6_44595 + 130.0)), Value((-0.6))}), listed({Value((W6_44595 + 130.0)), Value((-2.0))}), listed({Value(W6_44595), Value((D9_44594 - 1.7))}), listed({Value((-W6_44595)), Value((D9_44594 - 1.7))}), listed({Value(((-W6_44595) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t96117, NM(129), SITE(62702), t96118, uint32_t(2)); }); });
(void)({ const Value t96119 = P14_44593; ({ const Value t96120[] = {listed({listed({Value((-60.0)), Value((D9_44594 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_44594 - 1.6))})}), ({ const Value t96121 = K_44590; ({ const Value t96122[] = {({ const Value t96123 = K_44590; ({ const Value t96124[] = {({ const Value t96125 = K_44590; ({ const Value t96126[] = {get(i_44591, NM(298), SITE(62703))}; invoke(t96125, NM(408), SITE(62704), t96126, uint32_t(1)); }); }), get(get(K_44590, NM(97), SITE(62705)), NM(287), SITE(62706)), Value(0.45)}; invoke(t96123, NM(360), SITE(62707), t96124, uint32_t(3)); }); })}; invoke(t96121, NM(359), SITE(62708), t96122, uint32_t(1)); }); }), Value(false)}; invoke(t96119, NM(129), SITE(62709), t96120, uint32_t(3)); }); });
for (Walk t96127(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t96127.next();) { Value a2_44597 = t96127.now();
(void)({ const Value t96128 = P14_44593; ({ const Value t96129[] = {Value((num(a2_44597) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_44594 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t96128, NM(259), SITE(62710), t96129, uint32_t(5)); }); });
}
(void)({ const Value t96130 = P14_44593; ({ const Value t96131[] = {listed({listed({listed({Value((-W6_44595)), Value((D9_44594 + 1.0))}), listed({Value(W6_44595), Value((D9_44594 + 1.0))})})}), get(P14_44593, NM(365), SITE(62711)), Value(0.8)}; invoke(t96130, NM(372), SITE(62712), t96131, uint32_t(3)); }); });

{ double e_44599 = 0.0;
for (; (e_44599 < 13.0); (e_44599 = (e_44599 + 1.0))) {
{
double d_44600 = (truthy(double(i32(e_44599) & i32(1.0))) ? 1.0 : (-1.0)); Value x_44601 = ({ const Value t96133[] = {K_44590, Value(1300.0), Value(({ double t96135 = ((Jmod(e_44599, 4.0) == 1.0) ? 23.0 : 31.0); (t96135 + (2.0 * num(({ const Value t96134[] = {get(i_44591, NM(296), SITE(62713)), Value(e_44599)}; call(G.hash_28, undefined, t96134, uint32_t(2)); })))); })), ({ const Value t96136[] = {get(i_44591, NM(296), SITE(62714)), Value((e_44599 + 9.0))}; call(G.hash_28, undefined, t96136, uint32_t(2)); }), Value(d_44600)}; call(G.run_346, undefined, t96133, uint32_t(5)); });
if ((std::fabs(num(x_44601)) > (W6_44595 + 120.0))) {
continue;
}
bool lorry_44602 = (Jmod(e_44599, 4.0) == 1.0); double b_44603 = f6692(x_44601, D9_44594, W6_44595);
if (lorry_44602) {
{
(void)({ const Value t96137 = P14_44593; ({ const Value t96138[] = {Value((num(x_44601) - 6.0)), Value((b_44603 + 1.0)), Value(12.0), Value(2.9), ({ Value t96139 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t96139, Jmod(double(i32(e_44599) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t96137, NM(259), SITE(62715), t96138, uint32_t(5)); }); });
(void)({ const Value t96140 = P14_44593; ({ const Value t96141[] = {((d_44600 > 0.0) ? add(x_44601, Value(6.4)) : Value((num(x_44601) - 8.6))), Value((b_44603 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t96140, NM(259), SITE(62716), t96141, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t96142 = P14_44593; ({ const Value t96143[] = {listed({listed({Value((num(x_44601) - 2.2)), Value((b_44603 + 0.3))}), listed({Value((num(x_44601) - 2.1)), Value((b_44603 + 0.9))}), listed({Value((num(x_44601) - 1.2)), Value((b_44603 + 1.45))}), listed({add(x_44601, Value(0.8)), Value((b_44603 + 1.45))}), listed({add(x_44601, Value(1.6)), Value((b_44603 + 0.95))}), listed({add(x_44601, Value(2.2)), Value((b_44603 + 0.8))}), listed({add(x_44601, Value(2.2)), Value((b_44603 + 0.3))})}), ({ Value t96144 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t96144, Jmod(e_44599, 4.0)); }), Value(less(get(T4_44592, NM(361), SITE(62717)), Value(1.4), 1))}; invoke(t96142, NM(129), SITE(62718), t96143, uint32_t(3)); }); });
}
}
(void)({ const Value t96145 = P14_44593; ({ const Value t96146[] = {add(x_44601, Value((d_44600 * (lorry_44602 ? 8.4 : 2.2)))), Value((b_44603 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t96145, NM(383), SITE(62719), t96146, uint32_t(6)); }); });
(void)({ const Value t96147 = P14_44593; ({ const Value t96148[] = {Value((num(x_44601) - (d_44600 * (lorry_44602 ? 6.0 : 2.2)))), Value((b_44603 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t96147, NM(383), SITE(62720), t96148, uint32_t(6)); }); });
}
} }
(void)({ const Value t96149 = P14_44593; ({ const Value t96150[] = {Value((-128.0)), Value(D9_44594), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t96149, NM(259), SITE(62721), t96150, uint32_t(5)); }); });
(void)({ const Value t96151 = P14_44593; ({ const Value t96152[] = {Value((-128.0)), Value((D9_44594 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t96151, NM(259), SITE(62722), t96152, uint32_t(5)); }); });
if (less(get(T4_44592, NM(361), SITE(62723)), Value(1.0), 1)) {
(void)({ const Value t96153 = P14_44593; ({ const Value t96154[] = {listed({listed({listed({Value((-126.0)), Value((D9_44594 + 6.6))}), listed({Value((-119.0)), Value((D9_44594 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_44594 + 5.4))}), listed({Value((-121.0)), Value((D9_44594 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t96153, NM(372), SITE(62724), t96154, uint32_t(3)); }); });
}
return undefined;
}
// function 15706
Value w6757(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_45039 = c.fn->held_()[0];  Value K_45040 = c[0]; Value n3_45041 = c[1]; Value z_45042 = c[2]; Value i0_45043 = c[3]; Value N8_45044 = c[4]; Value x02_45045 = c[5]; Value dx_45046 = c[6]; Value SP_45047 = c[7]; Value Y_45048 = c[8]; 
(void)({ const Value t97295[] = {K_45040, n3_45041, z_45042, i0_45043, N8_45044, x02_45045, dx_45046, SP_45047, Y_45048}; call(first3_45039, undefined, t97295, uint32_t(9)); });
Value sd_45049 = get(get(K_45040, NM(308), SITE(63413)), NM(296), SITE(63414));
if (truthy(({ const Value t97297 = ({ const Value t97296[] = {K_45040, TX(6079)}; call(G.has2_503, undefined, t97296, uint32_t(2)); }); !truthy(t97297) ? t97297 : Value((((equal(z_45042, Value(53.0)) || equal(z_45042, Value(68.0))) || equal(z_45042, Value(95.0))) || equal(z_45042, Value(150.0)))); }))) {
for (Walk t97298((equal(z_45042, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_45042, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_45042, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t97298.next();) { const Value t97299 = listOf(t97298.now()); Value zz_45050 = element(t97299, 0.0); Value e_45051 = element(t97299, 1.0);
(void)f262(K_45040, made(SHAPE(1203), {zz_45050, e_45051, Value(96.0), Value((less(zz_45050, Value(60.0), 0) ? 0.34 : 0.82)), zz_45050, Value(function(w6758, "has", 1, {}, 2)), ({ const Value t97300[] = {((equal(zz_45050, Value(84.0)) || equal(zz_45050, Value(61.0))) ? TX(6077) : TX(6080))}; call(G.fruit_492, undefined, t97300, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t97302 = ({ const Value t97301[] = {K_45040, TX(6081)}; call(G.has2_503, undefined, t97301, uint32_t(2)); }); !truthy(t97302) ? t97302 : Value(((equal(z_45042, Value(68.0)) || equal(z_45042, Value(95.0))) || equal(z_45042, Value(150.0)))); }))) {
for (Walk t97303((equal(z_45042, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_45042, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t97303.next();) { Value zz_45053 = t97303.now();
(void)f262(K_45040, made(SHAPE(1204), {zz_45053, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_45053, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w6759, "has", 1, {}, 2)), G.hops_493}));
}
}
for (Walk t97304(listed({listed({TX(6082), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6082), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6082), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(300), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(300), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(290), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(290), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t97304.next();) { const Value t97305 = listOf(t97304.now()); Value k_45055 = element(t97305, 0.0); Value zr_45056 = element(t97305, 1.0); Value zz_45057 = element(t97305, 2.0); Value G14_45058 = element(t97305, 3.0); Value sh2_45059 = element(t97305, 4.0);
if (truthy(({ const bool t97309 = equal(z_45042, zr_45056); !t97309 ? Value(t97309) : ({ const Value t97308 = element(({ Value t97306 = get(K_45040, NM(487), SITE(63415)); element(t97306, get(K_45040, NM(488), SITE(63416))); }), k_45055); truthy(t97308) ? t97308 : element(({ Value t97307 = get(K_45040, NM(487), SITE(63417)); element(t97307, get(K_45040, NM(490), SITE(63418))); }), k_45055); }); }))) {
(void)f262(K_45040, made(SHAPE(1159), {zz_45057, G14_45058, G14_45058, Value(0.0), sh2_45059, Value(function(w6760, "sure", 1, {K_45040, zz_45057, G14_45058}, 2)), add(Value(60.0), zz_45057), Value(60.0), Value(true), Value(function(w6761, "has", 1, {k_45055}, 2)), ({ const Value t97310[] = {k_45055}; call(G.behind_500, undefined, t97310, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t97312 = ({ const Value t97311[] = {K_45040, TX(300)}; call(G.has2_503, undefined, t97311, uint32_t(2)); }); !truthy(t97312) ? t97312 : Value(equal(z_45042, Value(53.0))); }))) {
(void)f262(K_45040, made(SHAPE(1205), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w6762, "has", 1, {}, 2)), G.quay_502}));
}
if (truthy(({ const Value t97314 = ({ const Value t97313[] = {K_45040, TX(1865)}; call(G.has2_503, undefined, t97313, uint32_t(2)); }); !truthy(t97314) ? t97314 : Value(equal(z_45042, Value(53.0))); }))) {
(void)f262(K_45040, made(SHAPE(1205), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w6763, "has", 1, {}, 2)), G.avenue_494}));
}
if (truthy(({ const Value t97317 = ({ const Value t97316 = ({ const Value t97315[] = {K_45040, TX(6083)}; call(G.has2_503, undefined, t97315, uint32_t(2)); }); !truthy(t97316) ? t97316 : Value(less(z_45042, Value(2000.0), 0)); }); !truthy(t97317) ? t97317 : Value(less(z_45042, Value(100.0), 1)); }))) {
{
Value on13_45064 = Value(function(w6764, "on13", 1, {sd_45049, K_45040}, 2)); Value col_45065 = element(made(SHAPE(524), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_45042);
if (truthy(({ const Value t97318 = col_45065; !truthy(t97318) ? t97318 : Value(f261(K_45040, z_45042, i0_45043, N8_45044, x02_45045, dx_45046, SP_45047, Y_45048, col_45065, on13_45064, 0.96)); }))) {
{
double m3_45068 = ({ Value t97319 = get(K_45040, NM(101), SITE(63419)); (num(t97319) / num(add(z_45042, get(K_45040, NM(409), SITE(63420))))); }); Value seams2_45069 = element(made(SHAPE(524), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_45042);
for (Walk t97320(seams2_45069); t97320.next();) { const Value t97321 = listOf(t97320.now()); Value b_45070 = element(t97321, 0.0); Value q2_45071 = element(t97321, 1.0); Value h4_45072 = element(t97321, 2.0);
{
const Value t97322 = K_45040; needObject(t97322); Value c2_45073 = get(t97322, NM(127), SITE(63421)); Value l_45074 = Value(array());
{ double i_45076 = 0.0;
for (; less(Value(i_45076), N8_45044, 0); (void)(i_45076 = (i_45076 + 2.0))) {
(void)({ const Value t97324 = l_45074; ({ const Value t97325[] = {listed({add(x02_45045, Value((i_45076 * num(SP_45047)))), ({ Value t97328 = element(Y_45048, i_45076); add(t97328, Value((num(add(b_45070, Value((2.2 * num(({ const Value t97326[] = {sd_45049, add(Value(1690.0), b_45070), Value(({ double t97327 = (num(add(i0_45043, Value(i_45076))) * num(dx_45046)); (t97327 / (num(z_45042) * 0.2)); }))}; call(G.noise_29, undefined, t97326, uint32_t(3)); })))))) * m3_45068))); })})}; invoke(t97324, NM(5), SITE(63422), t97325, uint32_t(1)); }); });
} }
Value g_45075 = ({ const Value t97329 = c2_45073; ({ const Value t97330[] = {x02_45045, Value(0.0), add(x02_45045, Value(((num(N8_45044) - 1.0) * num(SP_45047)))), Value(0.0)}; invoke(t97329, NM(66), SITE(63423), t97330, uint32_t(4)); }); });
{ double e_45077 = 0.0;
for (; (e_45077 <= 8.0); (e_45077 = (e_45077 + 1.0))) {
(void)({ const Value t97332 = g_45075; ({ const Value t97333[] = {Value((e_45077 / 8.0)), ({ const Value t97334 = K_45040; ({ const Value t97335[] = {({ const Value t97336 = K_45040; ({ const Value t97337[] = {z_45042, ({ const Value t97338 = K_45040; ({ const Value t97339[] = {({ const Value t97340 = get(K_45040, NM(97), SITE(63424)); ({ const Value t97341[] = {q2_45071}; invoke(t97340, NM(393), SITE(63425), t97341, uint32_t(1)); }); }), Value(0.6)}; invoke(t97338, NM(405), SITE(63426), t97339, uint32_t(2)); }); })}; invoke(t97336, NM(408), SITE(63427), t97337, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t97342[] = {Value(f6764(Value((num(add(i0_45043, Value(({ double t97343 = (e_45077 / 8.0); (t97343 * (num(N8_45044) - 1.0)); })))) * num(dx_45046))), sd_45049, K_45040))}; call(G.clamp_24, undefined, t97342, uint32_t(1)); }))))}; invoke(t97334, NM(359), SITE(63428), t97335, uint32_t(2)); }); })}; invoke(t97332, NM(68), SITE(63429), t97333, uint32_t(2)); }); });
} }
(void)({ const Value t97344 = c2_45073; invoke(t97344, NM(148), SITE(63430), nullptr, uint32_t(0)); });
(void)({ const Value t97345 = l_45074; ({ const Value t97346[] = {Value(function(w6766, "", 2, {c2_45073}, 2))}; invoke(t97345, NM(12), SITE(63431), t97346, uint32_t(1)); }); });
for (Walk t97347(({ const Value t97350 = ({ const Value t97349 = l_45074; invoke(t97349, NM(358), SITE(63432), nullptr, uint32_t(0)); }); invoke(t97350, NM(160), SITE(63433), nullptr, uint32_t(0)); })); t97347.next();) { const Value t97348 = listOf(t97347.now()); Value x_45081 = element(t97348, 0.0); Value y_45082 = element(t97348, 1.0);
(void)({ const Value t97351 = c2_45073; ({ const Value t97352[] = {x_45081, add(y_45082, Value((num(h4_45072) * m3_45068)))}; invoke(t97351, NM(62), SITE(63434), t97352, uint32_t(2)); }); });
}
(void)({ const Value t97353 = c2_45073; invoke(t97353, NM(158), SITE(63435), nullptr, uint32_t(0)); });
(void)({ const Value t97354 = g_45075; set(c2_45073, NM(49), t97354, SITE(63436)); t97354; });
(void)({ const Value t97355 = c2_45073; invoke(t97355, NM(74), SITE(63437), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t97357 = ({ const Value t97356[] = {K_45040, TX(6084)}; call(G.has2_503, undefined, t97356, uint32_t(2)); }); !truthy(t97357) ? t97357 : Value(((equal(z_45042, Value(900.0)) || equal(z_45042, Value(1800.0))) || equal(z_45042, Value(3600.0)))); }))) {
(void)f259(K_45040, n3_45041, z_45042, i0_45043, N8_45044, x02_45045, dx_45046, SP_45047, Y_45048, made(SHAPE(1206), {Value(function(w6767, "share", 2, {sd_45049, K_45040}, 2)), Value((equal(z_45042, Value(900.0)) ? 74.0 : (equal(z_45042, Value(1800.0)) ? 78.0 : 90.0))), listed({Value(190.0), Value(166.0), Value(130.0)}), Value(6.0), Value((equal(z_45042, Value(900.0)) ? 16.0 : 30.0)), Value(3.0)}));
}
if (truthy(({ const Value t97359 = ({ const Value t97358[] = {K_45040, TX(310)}; call(G.has2_503, undefined, t97358, uint32_t(2)); }); !truthy(t97359) ? t97359 : Value((equal(z_45042, Value(900.0)) || equal(z_45042, Value(1800.0)))); }))) {
(void)f259(K_45040, n3_45041, z_45042, i0_45043, N8_45044, x02_45045, dx_45046, SP_45047, Y_45048, made(SHAPE(1206), {Value(function(w6769, "share", 2, {sd_45049, K_45040}, 2)), Value((equal(z_45042, Value(900.0)) ? 66.0 : 54.0)), listed({Value(112.0), Value(106.0), Value(104.0)}), Value(4.0), Value(12.0), Value(5.0)}));
}
return undefined;
}
// shade 15870
Value w6775(const Call& c) { (void)c;     Value sd_45127 = c[0]; Value e_45128 = c[1]; Value n3_45129 = c[2]; 
double v_45131 = f6776(e_45128, sd_45127, n3_45129);
return Value(((v_45131 == f6776(Value((num(e_45128) - 1.0)), sd_45127, n3_45129)) ? Jmod((v_45131 + 1.0), num(n3_45129)) : v_45131));
}
// lanterns 17325
Value w6880(const Call& c) { Globals& G = *now_; (void)c;     Value K_45646 = c[0]; Value q2_45647 = c[1]; Value T4_45648 = c[2]; 
Value doy_45649 = ({ const Value t98768[] = {K_45646}; call(G.doyOf_348, undefined, t98768, uint32_t(1)); }); bool nov_45650 = (less(doy_45649, Value(304.0), 1) && less(doy_45649, Value(322.0), 0)); Value g_45651 = ({ const Value t98769[] = {K_45646, Value(60.0), Value(0.8), Value((num(({ const Value t98770 = T4_45648; ({ const Value t98771[] = {Value(1.0)}; invoke(t98770, NM(313), SITE(64352), t98771, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98769, uint32_t(4)); });
if ((!nov_45650 && !truthy(({ const Value t98772[] = {K_45646}; call(G.out_539, undefined, t98772, uint32_t(1)); })))) {
return undefined;
}
if ((nov_45650 && less(get(get(K_45646, NM(97), SITE(64353)), NM(465), SITE(64354)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_45652 = f228(K_45646, ({ Obj* t98773 = object(3); copyInto(t98773, T4_45648); t98773->put(NM(0), element(({ const Value t98774 = T4_45648; ({ const Value t98775[] = {({ Value t98776 = get(q2_45647, NM(283), SITE(64355)); add(t98776, get(g_45651, NM(0), SITE(64356))); })}; invoke(t98774, NM(6), SITE(64357), t98775, uint32_t(1)); }); }), 0.0)); t98773->put(NM(33), element(({ const Value t98777 = T4_45648; ({ const Value t98778[] = {({ Value t98779 = get(q2_45647, NM(283), SITE(64358)); add(t98779, get(g_45651, NM(0), SITE(64359))); })}; invoke(t98777, NM(6), SITE(64360), t98778, uint32_t(1)); }); }), 1.0)); Value{t98773}; }), undefined);
{ double e_45653 = 0.0;
for (; (e_45653 < 8.0); (e_45653 = (e_45653 + 1.0))) {
{
double a2_45654 = (({ double t98781 = (-num(get(g_45651, NM(121), SITE(64361)))); (t98781 * e_45653); }) * 1.05);
(void)({ const Value t98782 = K_45646; ({ const Value t98783[] = {add(({ Value t98784 = get(q2_45647, NM(283), SITE(64362)); add(t98784, get(g_45651, NM(0), SITE(64363))); }), Value(a2_45654)), get(q2_45647, NM(298), SITE(64364)), ((Jmod(e_45653, 4.0) == 0.0) ? ({ Obj* t98785 = object(3); copyInto(t98785, ({ const Value t98786 = K_45646; ({ const Value t98787[] = {({ Value t98788 = get(q2_45647, NM(302), SITE(64365)); add(t98788, Value(e_45653)); })}; invoke(t98786, NM(466), SITE(64366), t98787, uint32_t(1)); }); })); t98785->put(NM(93), Value(({ double t98789 = (num(get(g_45651, NM(1212), SITE(64367))) * 4.4); (t98789 + e_45653); }))); t98785->put(NM(121), get(g_45651, NM(121), SITE(64368))); Value{t98785}; }) : ({ const Value t98790[] = {K_45646, ({ Value t98791 = get(q2_45647, NM(302), SITE(64369)); add(t98791, Value(e_45653)); }), made(SHAPE(1226), {Value(({ double t98792 = (num(get(g_45651, NM(1212), SITE(64370))) * 6.0); (t98792 + e_45653); })), get(g_45651, NM(121), SITE(64371)), (nov_45650 ? ({ 0.0; undefined; }) : TX(228)), ({ Value t98793 = listed({TX(6042), TX(972), TX(6096)}); element(t98793, Jmod(e_45653, 3.0)); }), Value((nov_45650 ? 3.0 : 1.0)), ({ Value t98794 = listed({TX(6125), TX(376), TX(6126)}); element(t98794, Jmod(e_45653, 3.0)); })})}; call(G.kids_349, undefined, t98790, uint32_t(3)); }))}; invoke(t98782, NM(312), SITE(64372), t98783, uint32_t(3)); }); });
if (truthy(({ const bool t98795 = nov_45650; !t98795 ? Value(t98795) : Value(Jmod(e_45653, 4.0)); }))) {
{
double lx2_45655 = (a2_45654 + (num(get(g_45651, NM(121), SITE(64373))) * 0.5));
(void)({ const Value t98796 = P14_45652; ({ const Value t98797[] = {listed({listed({listed({Value((lx2_45655 - (num(get(g_45651, NM(121), SITE(64374))) * 0.2))), Value(0.9)}), listed({Value(lx2_45655), Value(1.25)}), listed({Value(lx2_45655), Value(1.0)})})}), get(P14_45652, NM(365), SITE(64375)), Value(0.7)}; invoke(t98796, NM(372), SITE(64376), t98797, uint32_t(3)); }); });
{
Value q1_45656 = ({ Value t98798 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t98798, Jmod(e_45653, 3.0)); }); Value on13_45657 = ({ const Value t98799 = get(K_45646, NM(97), SITE(64377)); ({ const Value t98800[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t98799, NM(84), SITE(64378), t98800, uint32_t(4)); }); });
(void)({ const Value t98801 = P14_45652; ({ const Value t98802[] = {Value(lx2_45655), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t98801, NM(385), SITE(64379), t98802, uint32_t(6)); }); });
(void)({ const Value t98803 = P14_45652; ({ const Value t98804[] = {Value(lx2_45655), Value(0.85), Value(0.17), (less(on13_45657, Value(0.02), 1) ? ({ const Value t98805 = K_45646; ({ const Value t98806[] = {({ const Value t98807 = K_45646; ({ const Value t98808[] = {({ const Value t98809 = get(K_45646, NM(97), SITE(64380)); ({ const Value t98810[] = {q1_45656}; invoke(t98809, NM(393), SITE(64381), t98810, uint32_t(1)); }); }), ({ const Value t98811 = K_45646; ({ const Value t98812[] = {q1_45656, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t98811, NM(360), SITE(64382), t98812, uint32_t(3)); }); }), on13_45657}; invoke(t98807, NM(360), SITE(64383), t98808, uint32_t(3)); }); })}; invoke(t98805, NM(359), SITE(64384), t98806, uint32_t(1)); }); }) : q1_45656), Value(false)}; invoke(t98803, NM(130), SITE(64385), t98804, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// now3 19727
bool f6972(Value l_45944, Value was_45941, double ttc_45940) { 
return (less(was_45941, l_45944, 1) && less(Value(ttc_45940), l_45944, 2));
}
// ask 21996
Value w7177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_47015 = c[0]; 
Value H5_47016 = get(self, NM(657), SITE(67958));
if (truthy(get(H5_47016, NM(84), SITE(67959)))) {
{
return ({ const Value t102407 = H5_47016; ({ const Value t102408[] = {side7_47015}; invoke(t102407, NM(631), SITE(67960), t102408, uint32_t(1)); }); });
}
}
if (less(side7_47015, Value(0.0), 0)) {
{
Value N8_47017 = get(self, NM(1372), SITE(67961)); Value out7_47018 = ({ const Value t102410 = ({ const Value t102409 = get(self, NM(37), SITE(67962)); truthy(t102409) ? t102409 : Value(less(get(self, NM(895), SITE(67963)), Value(0.0), 1)); }); truthy(t102410) ? t102410 : Value(less(get(self, NM(901), SITE(67964)), Value(0.5), 1)); }); Value busy3_47019 = ({ const bool t102413 = less(N8_47017, Value(2.0), 0); !t102413 ? Value(t102413) : ({ const Value t102411 = get(self, NM(330), SITE(67965)); ({ const Value t102412[] = {Value(function(w7178, "", 1, {self}, 2))}; invoke(t102411, NM(8), SITE(67966), t102412, uint32_t(1)); }); }); });
if (truthy((less(N8_47017, Value(2.0), 0) ? ({ const Value t102414 = out7_47018; truthy(t102414) ? t102414 : Value(!truthy(busy3_47019)); }) : out7_47018))) {
{
(void)({ const Value t102415 = N8_47017; set(H5_47016, NM(304), t102415, SITE(67967)); t102415; });
(void)({ const double t102418 = (less(N8_47017, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t102417 = (num(N8_47017) - 1.0); Jmin(t102417, Jround(({ Value t102416 = get(self, NM(901), SITE(67968)); Jmax(num(t102416), num(get(self, NM(1440), SITE(67969)))); }))); }))); set(H5_47016, NM(632), Value(t102418), SITE(67970)); t102418; });
Value ok2_47021 = ({ const Value t102419 = H5_47016; ({ const Value t102420[] = {Value((-1.0))}; invoke(t102419, NM(631), SITE(67971), t102420, uint32_t(1)); }); });
if (truthy(ok2_47021)) {
{
(void)({ const bool t102422 = ({ const bool t102421 = true; set(H5_47016, NM(84), Value(t102421), SITE(67972)); t102421; }); set(self, NM(271), Value(t102422), SITE(67973)); t102422; });
(void)({ const bool t102423 = false; set(self, NM(37), Value(t102423), SITE(67974)); t102423; });
(void)({ const double t102424 = 0.0; set(self, NM(895), Value(t102424), SITE(67975)); t102424; });
return Value(true);
}
}
if (less(N8_47017, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1372), SITE(67976)), Value(1.0), 1)) {
(void)({ const bool t102425 = less(side7_47015, Value(0.0), 0); set(self, NM(37), Value(t102425), SITE(67977)); t102425; });
} else {
{
(void)({ const bool t102426 = false; set(self, NM(37), Value(t102426), SITE(67978)); t102426; });
(void)({ const double t102427 = (less(side7_47015, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(895), Value(t102427), SITE(67979)); t102427; });
(void)({ const double t102428 = (less(side7_47015, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(891), Value(t102428), SITE(67980)); t102428; });
}
}
return Value(true);
}
// veil 25675
Value w7250(const Call& c) { (void)c;     Value c2_47513 = c[0]; Value q2_47514 = c[1]; 
if (!truthy(get(q2_47514, NM(814), SITE(69353)))) {
{
Value H5_47515 = get(q2_47514, NM(543), SITE(69354)); Value g_47516 = ({ const Value t103703 = ({ const Value t103701 = c2_47513; ({ const Value t103702[] = {Value(0.0), Value(0.0), Value(0.0), H5_47515}; invoke(t103701, NM(66), SITE(69355), t103702, uint32_t(4)); }); }); set(q2_47514, NM(814), t103703, SITE(69356)); t103703; });
(void)({ const Value t103704 = g_47516; ({ const Value t103705[] = {Value(0.0), TX(6203)}; invoke(t103704, NM(68), SITE(69357), t103705, uint32_t(2)); }); });
(void)({ const Value t103706 = g_47516; ({ const Value t103707[] = {Value(0.42), TX(6204)}; invoke(t103706, NM(68), SITE(69358), t103707, uint32_t(2)); }); });
(void)({ const Value t103708 = g_47516; ({ const Value t103709[] = {Value(0.62), TX(6205)}; invoke(t103708, NM(68), SITE(69359), t103709, uint32_t(2)); }); });
(void)({ const Value t103710 = g_47516; ({ const Value t103711[] = {Value(1.0), TX(6206)}; invoke(t103710, NM(68), SITE(69360), t103711, uint32_t(2)); }); });
}
}
return get(q2_47514, NM(814), SITE(69361));
}
// spot 26153
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47690 = c[0]; Value side7_47691 = c[1]; Value town2_47692 = c[2]; 
return ({ const Value t104055[] = {({ Value t104057 = get(self, NM(775), SITE(69619)); element(t104057, ({ double t104056 = (less(side7_47691, Value(0.0), 1) ? 1.0 : 0.0); (t104056 + (truthy(town2_47692) ? 2.0 : 0.0)); })); }), n3_47690, Value(function(w7287, "", 0, {town2_47692, side7_47691, n3_47690, self}, 2))}; call(G.keep_829, undefined, t104055, uint32_t(3)); });
}
// inner 26213
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value d_47736 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t104153[] = {({ const Value t104154[] = {d_47736}; call(G.abs4_831, undefined, t104154, uint32_t(1)); }), get(G.STOP_570, NM(618), SITE(69681)), add(get(G.STOP_570, NM(618), SITE(69682)), Value(30.0))}; call(G.ease_27, undefined, t104153, uint32_t(3)); })))));
}
// step 26354
Value w7314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t104227 = c[0]; needObject(t104227); Value s2_47773 = get(t104227, NM(283), SITE(69728)); Value v_47774 = get(t104227, NM(321), SITE(69729)); Value dt_47775 = get(t104227, NM(2272), SITE(69730)); Value len_47776 = get(t104227, NM(11), SITE(69731)); Value d_47777 = get(t104227, NM(285), SITE(69732)); Value things20_47778 = get(t104227, NM(1334), SITE(69733)); Value t104228 = get(t104227, NM(856), SITE(69734)); if (t104228.undef()) t104228 = Value(0.0); Value pump_47779 = t104228; Value inside9_47780 = get(t104227, NM(958), SITE(69735)); 
double mid6_47781 = (num(s2_47773) - num(d_47777));
if (less(dt_47775, Value(0.0), 1)) {
{
(void)({ const Value t104229 = self; const Value t104231 = get(t104229, NM(80), SITE(69736)); const Value t104232 = add(t104231, Value(({ double t104234 = ({ double t104233 = ((num(v_47774) - num(get(self, NM(1213), SITE(69737)))) / num(dt_47775)); (t104233 - num(get(self, NM(80), SITE(69738)))); }); (t104234 * (1.0 - std::exp(((-num(dt_47775)) / 0.15)))); }))); set(t104229, NM(80), t104232, SITE(69739)); t104232; });
(void)({ const Value t104235 = v_47774; set(self, NM(1213), t104235, SITE(69740)); t104235; });
}
}
if (((!truthy(inside9_47780) && less(({ const Value t104236[] = {Value(({ Value t104237 = get(self, NM(827), SITE(69741)); (num(t104237) - num(get(G.STOP_570, NM(829), SITE(69742)))); }))}; call(G.abs4_831, undefined, t104236, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(828), SITE(69743))))) {
{
(void)({ const Value t104238 = get(G.STOP_570, NM(829), SITE(69744)); set(self, NM(827), t104238, SITE(69745)); t104238; });
(void)({ const Value t104239 = TX(6196); set(self, NM(632), t104239, SITE(69746)); t104239; });
return Value(0.0);
}
}
Value V3_47782 = ({ const Value t104240[] = {v_47774}; call(G.abs4_831, undefined, t104240, uint32_t(1)); }); Value o_47783 = made(SHAPE(1283), {s2_47773, get(self, NM(827), SITE(69747)), get(self, NM(828), SITE(69748)), len_47776, V3_47782, Value(1.9)});
Value tightest_47784 = undefined;
if (truthy(({ const bool t104241 = less(V3_47782, Value(0.02), 1); !t104241 ? Value(t104241) : lengthOf(things20_47778, SITE(69749)); }))) {
{
bool flip4_47786 = less(v_47774, Value(0.0), 0); Value T4_47787 = (flip4_47786 ? ({ const Value t104242 = things20_47778; ({ const Value t104243[] = {Value(function(w7315, "", 1, {Value(mid6_47781)}, 2))}; invoke(t104242, NM(41), SITE(69750), t104243, uint32_t(1)); }); }) : things20_47778); Value q3_47788 = (flip4_47786 ? ({ Obj* t104244 = object(3); copyInto(t104244, o_47783); t104244->put(NM(283), Value(((2.0 * mid6_47781) - num(s2_47773)))); t104244->put(NM(828), Value((-num(get(o_47783, NM(828), SITE(69751)))))); Value{t104244}; }) : o_47783); double far6_47789 = ({ double t104245 = (9.0 + (num(V3_47782) * 3.0)); (t104245 + ((num(V3_47782) * num(V3_47782)) / 5.0)); }); Value n3_47791 = ({ const Value t104246[] = {len_47776, Value(1.9)}; call(G.need_862, undefined, t104246, uint32_t(2)); }); bool slow4_47792 = (({ Value t104248 = get(self, NM(80), SITE(69752)); (num(t104248) * num(({ const Value t104247[] = {v_47774}; call(G.sign_838, undefined, t104247, uint32_t(1)); }))); }) < (-0.12)); double halt_47793 = (slow4_47792 ? ({ double t104251 = (num(V3_47782) * num(V3_47782)); (t104251 / ({ double t104250 = (2.0 * (-num(get(self, NM(80), SITE(69753))))); (t104250 * num(({ const Value t104249[] = {v_47774}; call(G.sign_838, undefined, t104249, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_47794 = f7316(get(self, NM(632), SITE(69754)), q3_47788, mid6_47781, T4_47787, far6_47789); Value trig_47795 = ({ const Value t104252[] = {({ Value t104253 = add(n3_47791, Value(0.5)); add(t104253, Value((num(V3_47782) * 1.2))); }), Value((less(V3_47782, Value(4.0), 1) ? ((2.0 * num(({ const Value t104254[] = {Value(((0.6 * num(V3_47782)) * num(V3_47782)))}; call(G.sqrt4_837, undefined, t104254, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_835, undefined, t104252, uint32_t(2)); });
if (!equal(get(self, NM(632), SITE(69755)), TX(6196))) {
{
Value h5_47799 = f7316(TX(6196), q3_47788, mid6_47781, T4_47787, far6_47789);
if ((!truthy(get(h5_47799, NM(832), SITE(69756))) || (({ Value t104256 = get(h5_47799, NM(586), SITE(69757)); less(t104256, ({ const Value t104255[] = {add(n3_47791, Value(5.0)), add(trig_47795, Value(4.0))}; call(G.max5_835, undefined, t104255, uint32_t(2)); }), 1); }) && ({ Value t104257 = get(h5_47799, NM(586), SITE(69758)); less(t104257, Value((num(get(now3_47794, NM(586), SITE(69759))) - 1.0)), 1); })))) {
(void)({ const Value t104258 = TX(6196); set(self, NM(632), t104258, SITE(69760)); t104258; });
}
}
}
if (truthy(({ const Value t104261 = ({ const Value t104260 = ({ const Value t104259 = get(now3_47794, NM(832), SITE(69761)); !truthy(t104259) ? t104259 : Value(less(get(now3_47794, NM(586), SITE(69762)), trig_47795, 0)); }); !truthy(t104260) ? t104260 : Value(!(halt_47793 < (num(get(now3_47794, NM(586), SITE(69763))) - 0.2))); }); !truthy(t104261) ? t104261 : Value(!((((slow4_47792 && !flip4_47786) && less(pump_47779, Value((-0.4)), 1)) && less(pump_47779, get(now3_47794, NM(586), SITE(69764)), 0)) && less(V3_47782, Value(5.0), 0))); }))) {
{
Value l_47800 = element(({ const Value t104266 = ({ const Value t104264 = ({ const Value t104262 = listed({TX(6196), TX(1527), TX(2409)}); ({ const Value t104263[] = {Value(function(w7317, "", 1, {self}, 2))}; invoke(t104262, NM(4), SITE(69765), t104263, uint32_t(1)); }); }); ({ const Value t104265[] = {Value(function(w7318, "", 1, {q3_47788, Value(mid6_47781), T4_47787, Value(far6_47789)}, 2))}; invoke(t104264, NM(41), SITE(69766), t104265, uint32_t(1)); }); }); ({ const Value t104267[] = {Value(function(w7319, "", 2, {}, 2))}; invoke(t104266, NM(21), SITE(69767), t104267, uint32_t(1)); }); }), 0.0);
if (({ Value t104268 = element(l_47800, 1.0); less(t104268, add(get(now3_47794, NM(586), SITE(69768)), Value(1.5)), 1); })) {
(void)({ const Value t104269 = element(l_47800, 0.0); set(self, NM(632), t104269, SITE(69769)); t104269; });
} else {
if (equal(get(self, NM(632), SITE(69770)), TX(6196))) {
(void)({ const Value t104270 = TX(1527); set(self, NM(632), t104270, SITE(69771)); t104270; });
}
}
}
}
Value h4_47796 = f695(q3_47788, ({ Value t104271 = G.YARD_839; element(t104271, get(self, NM(632), SITE(69772))); }), Value(mid6_47781), T4_47787, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t104272 = get(h4_47796, NM(832), SITE(69773)); !truthy(t104272) ? t104272 : Value(less(get(h4_47796, NM(586), SITE(69774)), Value(5.0), 0)); }))) {
(void)(tightest_47784 = ({ const Value t104273[] = {Value(1.1), Value((({ Value t104276 = ({ const Value t104274[] = {len_47776}; call(G.tight_853, undefined, t104274, uint32_t(1)); }); (num(t104276) * num(({ const Value t104275[] = {Value((num(add(get(h4_47796, NM(586), SITE(69775)), Value(0.4))) / num(n3_47791)))}; call(G.clamp01_866, undefined, t104275, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_835, undefined, t104273, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_47778, SITE(69776)))) {
(void)({ const Value t104277 = TX(6196); set(self, NM(632), t104277, SITE(69777)); t104277; });
}
}
Value q2_47785 = made(SHAPE(1284), {s2_47773, get(self, NM(827), SITE(69778)), get(self, NM(828), SITE(69779))});
if (less(V3_47782, Value(0.0), 1)) {
(void)({ Value t104279 = ({ Value t104278 = G.YARD_839; element(t104278, get(self, NM(632), SITE(69780))); }); double t104280 = (num(v_47774) * num(dt_47775)); f694(q2_47785, t104279, Value(t104280), V3_47782, len_47776, Value(5.0), tightest_47784); });
}
(void)({ const Value t104281 = get(q2_47785, NM(827), SITE(69781)); set(self, NM(827), t104281, SITE(69782)); t104281; });
(void)({ const Value t104282 = get(q2_47785, NM(828), SITE(69783)); set(self, NM(828), t104282, SITE(69784)); t104282; });
return Value(({ Value t104283 = get(self, NM(827), SITE(69785)); (num(t104283) - num(get(G.STOP_570, NM(829), SITE(69786)))); }));
}
// function 27675
Value w7426(const Call& c) { Globals& G = *now_; (void)c;   const Value i_48181 = c.fn->held_()[0]; const Value K_48180 = c.fn->held_()[1];  Value g_48182 = c[0]; 
Value z_48183 = ({ const Value t105747[] = {Value(({ Value t105748 = get(g_48182, NM(283), SITE(71131)); (num(t105748) - num(get(i_48181, NM(283), SITE(71132)))); })), get(g_48182, NM(829), SITE(71133))}; call(G.laneZ_894, undefined, t105747, uint32_t(2)); }); double k_48184 = std::cos(num(({ const Value t105749 = get(g_48182, NM(828), SITE(71134)); truthy(t105749) ? t105749 : Value(0.0); })));
(void)({ const double t105754 = ({ Value t105753 = ({ const Value t105750[] = {Value(((20.0 - std::fabs(({ Value t105751 = get(g_48182, NM(283), SITE(71135)); (num(t105751) - num(get(i_48181, NM(283), SITE(71136)))); }))) / 6.0))}; call(G.clamp_24, undefined, t105750, uint32_t(1)); }); (num(t105753) * num(({ const Value t105752[] = {Value(((num(get(g_48182, NM(829), SITE(71137))) - 3.0) / 5.0))}; call(G.clamp_24, undefined, t105752, uint32_t(1)); }))); }); set(g_48182, NM(78), Value(t105754), SITE(71138)); t105754; });
Value ride4_48185 = ((k_48184 > 0.998) ? Value(function(w7427, "", 0, {K_48180, g_48182, z_48183}, 2)) : Value(function(w7428, "", 0, {K_48180, g_48182, z_48183, Value(k_48184)}, 2)));
return listed({z_48183, (truthy(get(g_48182, NM(2619), SITE(71139))) ? Value(function(w7429, "", 0, {K_48180, g_48182, z_48183}, 2)) : ride4_48185)});
}
// function 28069
Value w7443(const Call& c) { (void)c;   const Value S37_48232 = c.fn->held_()[0]; const Value s2_48234 = c.fn->held_()[1]; const double gap3_48239 = num(c.fn->held_()[2]); const Value v_48238 = c.fn->held_()[3];  Value c2_48245 = c[0]; Value i_48246 = c[1]; 
return ({ const Value t105937 = c2_48245; ({ const Value t105938[] = {Value(({ Value t105939 = get(S37_48232, NM(0), SITE(71284)); (num(t105939) - ((num(s2_48234) * num(i_48246)) * gap3_48239)); })), get(c2_48245, NM(298), SITE(71285)), made(SHAPE(171), {v_48238})}; invoke(t105937, NM(895), SITE(71286), t105938, uint32_t(3)); }); });
}
// function 32665
Value w7535(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48502 = c[0]; Value i_48503 = c[1]; 
return ({ const Value t107528 = a2_48502; ({ const Value t107529[] = {Value(({ double t107530 = (num(get(S37_48500, NM(0), SITE(72435))) - 0.8); (t107530 + (num(i_48503) * 1.6)); })), get(S37_48500, NM(298), SITE(72436))}; invoke(t107528, NM(895), SITE(72437), t107529, uint32_t(2)); }); });
}
// stop 32750
Value w7544(const Call& c) { (void)c;      
return Value(false);
}
// handcart 35242
Value w7821(const Call& c) { Globals& G = *now_; (void)c;     Value K_49631 = c[0]; Value a2_49632 = c[1]; Value x_49633 = c[2]; Value y_49634 = c[3]; Value m3_49635 = c[4]; Value t_49636 = c[5]; Value line8_49637 = c[6]; 
Value P14_49638 = ({ const Value t110786[] = {K_49631, a2_49632, x_49633, y_49634, m3_49635, line8_49637}; call(G.pen2_1020, undefined, t110786, uint32_t(6)); });
(void)({ const Value t110787 = P14_49638; ({ const Value t110788[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t110789[] = {TX(722)}; call(t_49636, undefined, t110789, uint32_t(1)); }), Value(0.045)}; invoke(t110787, NM(92), SITE(74933), t110788, uint32_t(3)); }); });
(void)({ const Value t110790[] = {P14_49638, t_49636, Value((-0.08)), Value(0.12)}; call(G.wheel2_1021, undefined, t110790, uint32_t(4)); });
{ double i_49639 = 0.0;
for (; ({ double t110793 = i_49639; less(Value(t110793), ({ const Value t110792 = get(a2_49632, NM(304), SITE(74934)); truthy(t110792) ? t110792 : Value(3.0); }), 0); }); (i_49639 = (i_49639 + 1.0))) {
(void)({ const Value t110794 = P14_49638; ({ const Value t110795[] = {Value(((-0.08) + (i_49639 * 0.02))), Value((0.1 + (i_49639 * 0.31))), Value(0.4), Value(0.3), ({ const Value t110796[] = {({ Value t110797 = listed({TX(163), TX(1028), TX(6317)}); element(t110797, Jmod(i_49639, 3.0)); })}; call(t_49636, undefined, t110796, uint32_t(1)); })}; invoke(t110794, NM(259), SITE(74935), t110795, uint32_t(5)); }); });
} }
return undefined;
}
// biplane 35670
Value w7854(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49854 = c[0]; Value x_49855 = c[1]; Value y_49856 = c[2]; Value m3_49857 = c[3]; Value d_49858 = c[4]; Value o_49859 = c[5]; 
double k_49860 = Jmax(num(m3_49857), 0.8);
(void)({ const Value t111403 = c2_49854; invoke(t111403, NM(54), SITE(75407), nullptr, uint32_t(0)); });
(void)({ const Value t111404 = c2_49854; ({ const Value t111405[] = {x_49855, y_49856}; invoke(t111404, NM(120), SITE(75408), t111405, uint32_t(2)); }); });
(void)({ const Value t111406 = c2_49854; ({ const Value t111407[] = {Value((num(d_49858) * k_49860)), Value(k_49860)}; invoke(t111406, NM(122), SITE(75409), t111407, uint32_t(2)); }); });
(void)({ const Value t111408 = get(o_49859, NM(365), SITE(75410)); set(c2_49854, NM(146), t111408, SITE(75411)); t111408; });
(void)({ const double t111409 = (0.7 / k_49860); set(c2_49854, NM(147), Value(t111409), SITE(75412)); t111409; });
(void)({ const Value t111410 = get(o_49859, NM(365), SITE(75413)); set(c2_49854, NM(49), t111410, SITE(75414)); t111410; });
(void)({ const Value t111411 = c2_49854; invoke(t111411, NM(148), SITE(75415), nullptr, uint32_t(0)); });
(void)({ const Value t111412 = c2_49854; ({ const Value t111413[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1026)}; invoke(t111412, NM(162), SITE(75416), t111413, uint32_t(5)); }); });
(void)({ const Value t111414 = c2_49854; invoke(t111414, NM(74), SITE(75417), nullptr, uint32_t(0)); });
(void)({ const Value t111415 = c2_49854; invoke(t111415, NM(148), SITE(75418), nullptr, uint32_t(0)); });
(void)({ const Value t111416 = c2_49854; ({ const Value t111417[] = {Value(1.9), Value(0.5)}; invoke(t111416, NM(149), SITE(75419), t111417, uint32_t(2)); }); });
(void)({ const Value t111418 = c2_49854; ({ const Value t111419[] = {Value(1.5), Value(1.5)}; invoke(t111418, NM(62), SITE(75420), t111419, uint32_t(2)); }); });
(void)({ const Value t111420 = c2_49854; ({ const Value t111421[] = {Value(1.0), Value(0.5)}; invoke(t111420, NM(62), SITE(75421), t111421, uint32_t(2)); }); });
(void)({ const Value t111422 = c2_49854; invoke(t111422, NM(150), SITE(75422), nullptr, uint32_t(0)); });
(void)({ const Value t111425 = ({ const Value t111423 = o_49859; ({ const Value t111424[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111423, NM(368), SITE(75423), t111424, uint32_t(1)); }); }); set(c2_49854, NM(49), t111425, SITE(75424)); t111425; });
(void)({ const Value t111426 = c2_49854; invoke(t111426, NM(148), SITE(75425), nullptr, uint32_t(0)); });
(void)({ const Value t111427 = c2_49854; ({ const Value t111428[] = {Value(2.9), Value((-0.5))}; invoke(t111427, NM(149), SITE(75426), t111428, uint32_t(2)); }); });
(void)({ const Value t111429 = c2_49854; ({ const Value t111430[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t111429, NM(157), SITE(75427), t111430, uint32_t(4)); }); });
(void)({ const Value t111431 = c2_49854; ({ const Value t111432[] = {Value(0.5), Value(0.6)}; invoke(t111431, NM(62), SITE(75428), t111432, uint32_t(2)); }); });
(void)({ const Value t111433 = c2_49854; ({ const Value t111434[] = {Value((-3.5)), Value(0.1)}; invoke(t111433, NM(62), SITE(75429), t111434, uint32_t(2)); }); });
(void)({ const Value t111435 = c2_49854; ({ const Value t111436[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t111435, NM(157), SITE(75430), t111436, uint32_t(4)); }); });
(void)({ const Value t111437 = c2_49854; ({ const Value t111438[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t111437, NM(157), SITE(75431), t111438, uint32_t(4)); }); });
(void)({ const Value t111439 = c2_49854; ({ const Value t111440[] = {Value((-0.7)), Value((-0.5))}; invoke(t111439, NM(62), SITE(75432), t111440, uint32_t(2)); }); });
(void)({ const Value t111441 = c2_49854; ({ const Value t111442[] = {Value((-0.4)), Value((-0.35))}; invoke(t111441, NM(62), SITE(75433), t111442, uint32_t(2)); }); });
(void)({ const Value t111443 = c2_49854; ({ const Value t111444[] = {Value(0.1), Value((-0.5))}; invoke(t111443, NM(62), SITE(75434), t111444, uint32_t(2)); }); });
(void)({ const Value t111445 = c2_49854; invoke(t111445, NM(158), SITE(75435), nullptr, uint32_t(0)); });
(void)({ const Value t111446 = c2_49854; invoke(t111446, NM(74), SITE(75436), nullptr, uint32_t(0)); });
(void)({ const Value t111447 = c2_49854; invoke(t111447, NM(150), SITE(75437), nullptr, uint32_t(0)); });
(void)({ const Value t111448 = c2_49854; invoke(t111448, NM(148), SITE(75438), nullptr, uint32_t(0)); });
(void)({ const Value t111449 = c2_49854; ({ const Value t111450[] = {Value(0.9), Value((-1.6))}; invoke(t111449, NM(149), SITE(75439), t111450, uint32_t(2)); }); });
(void)({ const Value t111451 = c2_49854; ({ const Value t111452[] = {Value(0.8), Value(0.5)}; invoke(t111451, NM(62), SITE(75440), t111452, uint32_t(2)); }); });
(void)({ const Value t111453 = c2_49854; ({ const Value t111454[] = {Value(2.0), Value((-1.6))}; invoke(t111453, NM(149), SITE(75441), t111454, uint32_t(2)); }); });
(void)({ const Value t111455 = c2_49854; ({ const Value t111456[] = {Value(1.7), Value(0.5)}; invoke(t111455, NM(62), SITE(75442), t111456, uint32_t(2)); }); });
(void)({ const Value t111457 = c2_49854; ({ const Value t111458[] = {Value(2.0), Value((-1.6))}; invoke(t111457, NM(149), SITE(75443), t111458, uint32_t(2)); }); });
(void)({ const Value t111459 = c2_49854; ({ const Value t111460[] = {Value(0.8), Value(0.5)}; invoke(t111459, NM(62), SITE(75444), t111460, uint32_t(2)); }); });
(void)({ const Value t111461 = c2_49854; invoke(t111461, NM(150), SITE(75445), nullptr, uint32_t(0)); });
(void)({ const Value t111462 = c2_49854; ({ const Value t111463[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t111462, NM(73), SITE(75446), t111463, uint32_t(4)); }); });
(void)({ const Value t111464 = c2_49854; ({ const Value t111465[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t111464, NM(73), SITE(75447), t111465, uint32_t(4)); }); });
(void)({ const Value t111466 = get(o_49859, NM(365), SITE(75448)); set(c2_49854, NM(49), t111466, SITE(75449)); t111466; });
(void)({ const Value t111467 = c2_49854; invoke(t111467, NM(148), SITE(75450), nullptr, uint32_t(0)); });
(void)({ const Value t111468 = c2_49854; ({ const Value t111469[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1026)}; invoke(t111468, NM(162), SITE(75451), t111469, uint32_t(5)); }); });
(void)({ const Value t111470 = c2_49854; invoke(t111470, NM(74), SITE(75452), nullptr, uint32_t(0)); });
(void)({ const double t111471 = 0.5; set(c2_49854, NM(72), Value(t111471), SITE(75453)); t111471; });
(void)({ const Value t111472 = c2_49854; invoke(t111472, NM(148), SITE(75454), nullptr, uint32_t(0)); });
(void)({ const Value t111473 = c2_49854; ({ const Value t111474[] = {Value(3.15), Value((-1.1))}; invoke(t111473, NM(149), SITE(75455), t111474, uint32_t(2)); }); });
(void)({ const Value t111475 = c2_49854; ({ const Value t111476[] = {Value(3.15), Value(1.1)}; invoke(t111475, NM(62), SITE(75456), t111476, uint32_t(2)); }); });
(void)({ const Value t111477 = c2_49854; invoke(t111477, NM(150), SITE(75457), nullptr, uint32_t(0)); });
(void)({ const double t111478 = 1.0; set(c2_49854, NM(72), Value(t111478), SITE(75458)); t111478; });
(void)({ const Value t111479 = c2_49854; invoke(t111479, NM(61), SITE(75459), nullptr, uint32_t(0)); });
return undefined;
}
// begin 36591
Value w7876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49960 = c[0]; 
Value w_49961 = get(self, NM(32), SITE(75652)); Value e_49963 = made(SHAPE(1353), {get(self, NM(79), SITE(75653)), ({ const Value t111751 = get(self, NM(309), SITE(75654)); truthy(t111751) ? t111751 : made(SHAPE(1354), {Value(0.0)}); }), get(self, NM(446), SITE(75655))}); Value l_49964 = ({ const Value t111753 = ({ Value t111752 = get(get(w_49961, NM(287), SITE(75656)), NM(2544), SITE(75657)); element(t111752, get(p_49960, NM(491), SITE(75658))); }); ({ const Value t111754[] = {Value(function(w7878, "", 1, {e_49963}, 2))}; invoke(t111753, NM(4), SITE(75659), t111754, uint32_t(1)); }); }); Value sum5_49965 = ({ const Value t111755 = l_49964; ({ const Value t111756[] = {Value(function(w7879, "", 2, {}, 2)), Value(0.0)}; invoke(t111755, NM(613), SITE(75660), t111756, uint32_t(2)); }); });
if (!truthy(sum5_49965)) {
return null;
}
double r_49966 = (num(f7877(0.0, MISSING, w_49961, p_49960)) * num(sum5_49965)); Value k_49967 = element(({ const Value t111757 = l_49964; ({ const Value t111758[] = {Value((-1.0))}; invoke(t111757, NM(6), SITE(75661), t111758, uint32_t(1)); }); }), 0.0);
for (Walk t111759(l_49964); t111759.next();) { Value q2_49978 = t111759.now();
if (((r_49966 = ({ double t111760 = r_49966; (t111760 - num(element(q2_49978, 1.0))); })) < 0.0)) {
{
(void)(k_49967 = element(q2_49978, 0.0));
break;
}
}
}
Value K_49968 = ({ const Value t111762 = ({ Value t111761 = G.KIND6_1051; element(t111761, k_49967); }); truthy(t111762) ? t111762 : get(G.KIND6_1051, NM(2652), SITE(75662)); }); double n3_49969 = double(i32(num(({ Value t111765 = element(get(K_49968, NM(304), SITE(75663)), 0.0); add(t111765, Value(({ Value t111764 = f7877(1.0, MISSING, w_49961, p_49960); (num(t111764) * (({ Value t111763 = element(get(K_49968, NM(304), SITE(75664)), 1.0); (num(t111763) - num(element(get(K_49968, NM(304), SITE(75665)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_49970 = (less(f7877(2.0, MISSING, w_49961, p_49960), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_49971 = ({ Obj* t111766 = object(9); copyInto(t111766, p_49960); t111766->put(NM(88), k_49967); t111766->put(NM(965), K_49968); t111766->put(NM(304), Value(n3_49969)); t111766->put(NM(320), Value(from3_49970)); t111766->put(NM(89), Value(0.0)); t111766->put(NM(2456), Value(0.0)); t111766->put(NM(1949), Value(false)); t111766->put(NM(330), Value(array())); Value{t111766}; }); double wide3_49972 = Jmin(20.0, (n3_49969 * num(get(K_49968, NM(425), SITE(75666)))));
(void)({ const double t111767 = ((wide3_49972 / 2.0) + 2.0); set(g_49971, NM(458), Value(t111767), SITE(75667)); t111767; });
{ double j_49979 = 0.0;
for (; (j_49979 < n3_49969); (j_49979 = (j_49979 + 1.0))) {
{
Value small9_49980 = ({ const Value t111770 = ({ const Value t111769 = get(K_49968, NM(812), SITE(75668)); !truthy(t111769) ? t111769 : Value((n3_49969 > 2.0)); }); !truthy(t111770) ? t111770 : Value(((j_49979 == 1.0) || (j_49979 == 4.0))); }); double z0_49981 = ((from3_49970 > 0.0) ? (39.5 + (5.0 * num(f7877(3.0, j_49979, w_49961, p_49960)))) : (26.0 - (1.6 * num(f7877(3.0, j_49979, w_49961, p_49960))))); double post2_49982 = ((Jmod(j_49979, 5.0) == 4.0) ? z0_49981 : (28.6 + (6.6 * Jmod(num(({ double t111771 = (j_49979 * 0.618); add(Value(t111771), f7877(4.0, MISSING, w_49961, p_49960)); })), 1.0)))); double out7_49983 = (41.5 + (6.0 * num(f7877(5.0, j_49979, w_49961, p_49960)))); Value base9_49984 = (truthy(small9_49980) ? get(K_49968, NM(812), SITE(75669)) : k_49967);
(void)({ const Value t111772 = get(g_49971, NM(330), SITE(75670)); ({ const Value t111773[] = {made(SHAPE(1355), {Value(j_49979), base9_49984, ({ Value t111776 = ({ Value t111774 = get(p_49960, NM(283), SITE(75671)); add(t111774, Value(((((j_49979 + 0.5) / n3_49969) - 0.5) * wide3_49972))); }); add(t111776, Value((({ double t111775 = (num(f7877(6.0, j_49979, w_49961, p_49960)) - 0.5); (t111775 * num(get(K_49968, NM(425), SITE(75672)))); }) * 0.6))); }), Value(z0_49981), Value(post2_49982), Value(out7_49983), Value((less(f7877(7.0, j_49979, w_49961, p_49960), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f7877(8.0, j_49979, w_49961, p_49960)))), Value((1.0 + (5.5 * num(f7877(9.0, j_49979, w_49961, p_49960))))), Value(({ double t111778 = ({ double t111777 = (3.0 + ((11.0 * j_49979) / n3_49969)); (t111777 + (2.0 * num(f7877(10.0, j_49979, w_49961, p_49960)))); }); (t111778 * num(get(K_49968, NM(736), SITE(75673)))); })), f7877(11.0, j_49979, w_49961, p_49960), Value((0.92 + (0.14 * num(f7877(12.0, j_49979, w_49961, p_49960))))), f7877(13.0, MISSING, w_49961, p_49960), Value(0.0), TX(6177), Value(0.0)})}; invoke(t111772, NM(5), SITE(75674), t111773, uint32_t(1)); }); });
}
} }
if (truthy(get(K_49968, NM(108), SITE(75675)))) {
(void)({ const Value t111780 = made(SHAPE(1356), {Value((({ Value t111779 = get(p_49960, NM(283), SITE(75676)); (num(t111779) - num(get(g_49971, NM(458), SITE(75677)))); }) - 0.5)), Value(((from3_49970 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_49960, NM(304), SITE(75678))}); set(g_49971, NM(1689), t111780, SITE(75679)); t111780; });
}
return g_49971;
}
// lost 43436
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_50630 = c[0]; 
return ({ const Value t113095[] = {Value(((0.72 - num(paint4_50630)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_24, undefined, t113095, uint32_t(3)); });
}
// function 43463
Value w8030(const Call& c) { (void)c;     Value a2_50650 = c[0]; Value c2_50651 = c[1]; 
return Value(double(i32(num(({ double t113141 = (num(a2_50650) * 31.0); add(Value(t113141), ({ const Value t113139 = c2_50651; ({ const Value t113140[] = {Value(0.0)}; invoke(t113139, NM(318), SITE(76641), t113140, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 43562
Value w8063(const Call& c) { (void)c;   const Value o_50750 = c.fn->held_()[0];   
return add(o_50750, Value(0.3));
}
// function 44862
Value w8160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51388 = c.fn->held_()[0]; const Value ph_51386 = c.fn->held_()[1]; const double cx_51392 = num(c.fn->held_()[2]); const double rx_51393 = num(c.fn->held_()[3]); const Value tilt2_51389 = c.fn->held_()[4]; const Value hi_51394 = c.fn->held_()[5]; const Value lo_51395 = c.fn->held_()[6]; const Value lay2_51390 = c.fn->held_()[7]; const bool cap3_51391 = truthy(c.fn->held_()[8]); const double off3_51396 = num(c.fn->held_()[9]);  Value x_51397 = c[0]; Value y_51398 = c[1]; 
Value m3_51399 = ({ const Value t114381[] = {add(Value((num(x_51397) * 0.13)), s2_51388), Value(({ double t114382 = (num(y_51398) * 0.22); (t114382 + (num(ph_51386) * 0.008)); }))}; call(G.fb_1219, undefined, t114381, uint32_t(2)); }); Value f3_51400 = ({ const Value t114383[] = {add(Value((num(x_51397) * 0.3)), s2_51388), Value(({ double t114384 = (num(y_51398) * 1.5); (t114384 + (num(ph_51386) * 0.01)); }))}; call(G.fb_1219, undefined, t114383, uint32_t(2)); }); Value fine_51401 = ({ const Value t114385[] = {add(Value((num(x_51397) * 0.8)), s2_51388), Value((num(y_51398) * 3.2))}; call(G.fb_1219, undefined, t114385, uint32_t(2)); });
double X_51402 = ((num(x_51397) - cx_51392) / rx_51393); double Y_51403 = ({ double t114387 = ({ double t114386 = (num(y_51398) - 0.42); (t114386 - (num(tilt2_51389) * (num(x_51397) - cx_51392))); }); (t114387 - (0.07 * num(m3_51399))); });
double w1_51404 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_51402), 1.9))), 0.75); double top2_51405 = ({ double t114388 = (num(hi_51394) * w1_51404); (t114388 + (0.012 * num(f3_51400))); }); double low9_51406 = ({ double t114389 = ((-num(lo_51395)) * w1_51404); (t114389 * (0.8 + (0.5 * num(m3_51399)))); }); double step3_51407 = (0.5 + (0.5 * std::sin((({ double t114390 = ((Y_51403 * num(lay2_51390)) * 6.28); (t114390 + (3.0 * num(m3_51399))); }) + ((1.2 * X_51402) * X_51402)))));
double a2_51408 = ({ double t114395 = ({ Value t114393 = ({ const Value t114391[] = {Value(Y_51403), Value(((low9_51406 - 0.075) - (0.05 * num(f3_51400)))), Value(((low9_51406 + 0.11) + (0.06 * step3_51407)))}; call(G.ease_27, undefined, t114391, uint32_t(3)); }); (num(t114393) * (1.0 - num(({ const Value t114392[] = {Value(Y_51403), Value((top2_51405 - 0.035)), Value((top2_51405 + 0.012))}; call(G.ease_27, undefined, t114392, uint32_t(3)); })))); }); (t114395 * num(({ const Value t114394[] = {Value(w1_51404), Value(0.02), Value(0.32)}; call(G.ease_27, undefined, t114394, uint32_t(3)); }))); }); Value t_51409 = ({ const Value t114396[] = {Value(((Y_51403 - low9_51406) / Jmax(0.02, (top2_51405 - low9_51406))))}; call(G.clamp_24, undefined, t114396, uint32_t(1)); }); Value h4_51410 = Value(({ double t114398 = ((0.22 * std::sqrt(num(({ const Value t114397[] = {Value((num(t_51409) * (1.6 - num(t_51409))))}; call(G.clamp_24, undefined, t114397, uint32_t(1)); })))) * w1_51404); (t114398 + ((0.012 * step3_51407) * (1.0 - num(t_51409)))); })); Value o_51411 = Value(({ double t114402 = ({ double t114401 = (0.62 * (1.0 - num(({ const Value t114399[] = {t_51409, Value(0.08), Value(0.72)}; call(G.ease_27, undefined, t114399, uint32_t(3)); })))); (t114401 + ((0.16 * (step3_51407 - 0.5)) * (1.0 - num(({ const Value t114400[] = {t_51409, Value(0.35), Value(0.85)}; call(G.ease_27, undefined, t114400, uint32_t(3)); }))))); }); (t114402 + (0.1 * num(fine_51401))); }));
if (cap3_51391) {
{
double X2_51412 = (((num(x_51397) - cx_51392) - off3_51396) / (rx_51393 * 0.62)); double w2_51413 = Jpow(Jmax(0.0, (1.0 - (X2_51412 * X2_51412))), 0.8); Value t2_51414 = ({ Value t114403 = add(hi_51394, Value((0.11 * w2_51413))); add(t114403, Value((0.01 * num(f3_51400)))); }); double l2_51415 = (num(add(hi_51394, Value(0.012))) - (0.05 * w2_51413)); double e_51416 = (({ double t114408 = ({ Value t114406 = ({ const Value t114404[] = {Value(Y_51403), Value((l2_51415 - 0.03)), Value((l2_51415 + 0.05))}; call(G.ease_27, undefined, t114404, uint32_t(3)); }); (num(t114406) * (1.0 - num(({ const Value t114405[] = {Value(Y_51403), Value((num(t2_51414) - 0.03)), add(t2_51414, Value(0.012))}; call(G.ease_27, undefined, t114405, uint32_t(3)); })))); }); (t114408 * num(({ const Value t114407[] = {Value(w2_51413), Value(0.03), Value(0.4)}; call(G.ease_27, undefined, t114407, uint32_t(3)); }))); }) * 0.9);
if ((e_51416 > 0.004)) {
{
(void)(a2_51408 = (1.0 - ((1.0 - a2_51408) * (1.0 - e_51416))));
(void)(h4_51410 = ({ const Value t114409[] = {h4_51410, Value((0.2 + (0.3 * (Y_51403 - l2_51415)))), Value(e_51416)}; call(G.mix_25, undefined, t114409, uint32_t(3)); }));
(void)(o_51411 = ({ const Value t114410[] = {o_51411, Value((0.32 * (1.0 - num(({ const Value t114411[] = {Value(Y_51403), Value(l2_51415), t2_51414}; call(G.ease_27, undefined, t114411, uint32_t(3)); }))))), Value(e_51416)}; call(G.mix_25, undefined, t114410, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1221 = Value(({ double t114412 = a2_51408; (t114412 * (0.96 + (0.1 * num(fine_51401)))); })));
(void)(G.H2_1222 = h4_51410);
(void)(G.O_1223 = ({ const Value t114413[] = {o_51411}; call(G.clamp_24, undefined, t114413, uint32_t(1)); }));
return undefined;
}
// mmh 46280
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value r_51930 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t115303[] = {r_51930}; call(G.clamp_24, undefined, t115303, uint32_t(1)); })), 2.6)));
}
// off3 47224
double f8306(double a2_52319, double b_52320, Value v_52321, Value st4_52302) { Globals& G = *now_; if (missing(v_52321)) v_52321 = st4_52302; 
return (1.0 - num(({ const Value t116726[] = {v_52321, Value(a2_52319), Value(b_52320)}; call(G.ease_27, undefined, t116726, uint32_t(3)); })));
}
// constructor 49282
Value w8456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119336 = construct(global(NM(511), SITE(80870)), nullptr, uint32_t(0)); set(self, NM(361), t119336, SITE(80871)); t119336; });
(void)({ const Value t119337 = construct(global(NM(161), SITE(80872)), nullptr, uint32_t(0)); set(self, NM(1914), t119337, SITE(80873)); t119337; });
(void)({ const double t119338 = 0.0; set(self, NM(2741), Value(t119338), SITE(80874)); t119338; });
(void)({ const double t119339 = 0.0; set(self, NM(304), Value(t119339), SITE(80875)); t119339; });
(void)({ const Value t119340 = Value(array()); set(self, NM(2742), t119340, SITE(80876)); t119340; });
(void)({ const double t119341 = 0.0; set(self, NM(285), Value(t119341), SITE(80877)); t119341; });
(void)({ const double t119343 = ({ const double t119342 = 0.0; set(self, NM(440), Value(t119342), SITE(80878)); t119342; }); set(self, NM(20), Value(t119343), SITE(80879)); t119343; });
return self;
}
// function 49974
Value w8506(const Call& c) { (void)c;   const Value l_53895 = c.fn->held_()[0];  Value a2_53896 = c[0]; Value p_53897 = c[1]; Value i_53898 = c[2]; 
Value q2_53899 = element(l_53895, ({ Value t119956 = add(i_53898, Value(1.0)); Jmod(num(t119956), num(lengthOf(l_53895, SITE(81329)))); }));
return Value(({ Value t119959 = add(a2_53896, Value(({ Value t119957 = element(p_53897, 0.0); (num(t119957) * num(element(q2_53899, 1.0))); }))); (num(t119959) - ({ Value t119958 = element(q2_53899, 0.0); (num(t119958) * num(element(p_53897, 1.0))); })); }));
}
// sheet 54243
Value w8529(const Call& c) { (void)c;     Value w_53984 = c[0]; Value h4_53985 = c[1]; 
Value k_53986 = ({ const Value t120216 = global(NM(30), SITE(81466)); ({ const Value t120217[] = {TX(453)}; invoke(t120216, NM(721), SITE(81467), t120217, uint32_t(1)); }); });
(void)({ const Value t120218 = w_53984; set(k_53986, NM(51), t120218, SITE(81468)); t120218; });
(void)({ const Value t120219 = h4_53985; set(k_53986, NM(481), t120219, SITE(81469)); t120219; });
return ({ const Value t120220 = k_53986; ({ const Value t120221[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t120220, NM(722), SITE(81470), t120221, uint32_t(2)); }); });
}
// B 55391
Value w8645(const Call& c) { Globals& G = *now_; (void)c;     Value v_54617 = c[0]; 
return ({ const Value t121311[] = {Value(0.0), ({ const Value t121312[] = {Value(255.0), Value(Jround(num(v_54617)))}; call(G.min10_1517, undefined, t121312, uint32_t(2)); })}; call(G.max10_1518, undefined, t121311, uint32_t(2)); });
}
// fishdry 57959
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_55901 = c[0]; Value q2_55902 = c[1]; Value T4_55903 = c[2]; 
Value P14_55904 = ({ const Value t124621[] = {K_55901, get(T4_55903, NM(0), SITE(84533)), get(T4_55903, NM(33), SITE(84534)), get(T4_55903, NM(361), SITE(84535)), get(T4_55903, NM(365), SITE(84536))}; call(G.pen3_1566, undefined, t124621, uint32_t(5)); }); Value f3_55905 = get(T4_55903, NM(74), SITE(84537));
(void)({ const double t124622 = 0.9; set(get(K_55901, NM(127), SITE(84538)), NM(147), Value(t124622), SITE(84539)); t124622; });
{ double j_55906 = 0.0;
for (; (j_55906 < 3.0); (j_55906 = (j_55906 + 1.0))) {
{
double a2_55907 = ((-4.0) + (j_55906 * 2.8)); Value l_55908 = Value(array());
(void)({ const Value t124624 = P14_55904; ({ const Value t124625[] = {listed({listed({Value(a2_55907), Value(0.7)}), listed({Value((a2_55907 + 0.3)), Value(1.05)}), listed({Value((a2_55907 + 2.5)), Value(1.05)}), listed({Value((a2_55907 + 2.3)), Value(0.7)})}), ({ const Value t124626[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_55905, undefined, t124626, uint32_t(1)); })}; invoke(t124624, NM(129), SITE(84540), t124625, uint32_t(2)); }); });
(void)({ const Value t124627 = P14_55904; ({ const Value t124628[] = {listed({listed({listed({Value((a2_55907 + 0.1)), Value(0.0)}), listed({Value((a2_55907 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_55907 + 2.2)), Value(0.0)}), listed({Value((a2_55907 + 2.2)), Value(0.7)})})})}; invoke(t124627, NM(372), SITE(84541), t124628, uint32_t(1)); }); });
{ double e_55909 = 0.0;
for (; (e_55909 < 8.0); (e_55909 = (e_55909 + 1.0))) {
(void)({ const Value t124630 = l_55908; ({ const Value t124631[] = {listed({listed({Value(((a2_55907 + 0.3) + (e_55909 * 0.26))), Value(0.78)}), listed({Value(((a2_55907 + 0.42) + (e_55909 * 0.26))), Value(0.96)})})}; invoke(t124630, NM(5), SITE(84542), t124631, uint32_t(1)); }); });
} }
(void)({ const Value t124632 = P14_55904; ({ const Value t124633[] = {l_55908, ({ const Value t124634[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_55905, undefined, t124634, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_55903, NM(361), SITE(84543))))))}; invoke(t124632, NM(372), SITE(84544), t124633, uint32_t(3)); }); });
}
} }
(void)({ const Value t124635[] = {K_55901, add(get(q2_55902, NM(283), SITE(84545)), Value(5.0)), get(q2_55902, NM(298), SITE(84546)), get(q2_55902, NM(302), SITE(84547)), made(SHAPE(7), {TX(640), Value((-1.0))})}; call(G.farmer_1609, undefined, t124635, uint32_t(5)); });
return undefined;
}
// now3 60694
Value f9006(Value q2_56829, Value sc_56811) { 
return ({ const Value t126450 = sc_56811; ({ const Value t126451[] = {q2_56829}; invoke(t126450, NM(916), SITE(85566), t126451, uint32_t(1)); }); });
}
// lockAt 60802
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value w_56926 = c[0]; Value s2_56927 = c[1]; 
for (Walk t126506(({ const Value t126508 = ({ const Value t126507[] = {w_56926, s2_56927}; call(G.spot_1766, undefined, t126507, uint32_t(2)); }); truthy(t126508) ? t126508 : Value(array()); })); t126506.next();) { Value q2_56928 = t126506.now();
if ((less(s2_56927, get(q2_56928, NM(80), SITE(85621)), 3) && less(s2_56927, get(q2_56928, NM(343), SITE(85622)), 2))) {
return q2_56928;
}
}
return null;
}
// function 62058
Value w9161(const Call& c) { (void)c;     Value v_57620 = c[0]; 
return Value((num(v_57620) * 0.7));
}
// mystery 64983
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_58173 = c[0]; Value i_58174 = c[1]; Value T4_58175 = c[2]; 
const Value t129213 = K_58173; needObject(t129213); Value c2_58176 = get(t129213, NM(127), SITE(87223)); Value L2_58177 = get(t129213, NM(97), SITE(87224)); Value time_58178 = get(t129213, NM(90), SITE(87225)); Value box10_58179 = get(t129213, NM(259), SITE(87226)); Value m3_58180 = get(T4_58175, NM(361), SITE(87227)); Value X_58181 = get(T4_58175, NM(300), SITE(87228)); Value y_58182 = get(T4_58175, NM(33), SITE(87229)); double k_58183 = Jmod(num(get(i_58174, NM(296), SITE(87230))), 5.0); double W6_58184 = (130.0 * num(m3_58180)); double q2_58185 = (0.34 + (0.66 * num(get(L2_58177, NM(79), SITE(87231))))); Value col_58186 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_58183);
if ((less(X_58181, Value((num(get(box10_58179, NM(0), SITE(87232))) - (W6_58184 * 2.4))), 0) || less(X_58181, add(get(K_58173, NM(422), SITE(87233)), Value((W6_58184 * 2.4))), 1))) {
return undefined;
}
Value foot7_58188 = add(y_58182, Value((14.0 * num(m3_58180))));
if ((k_58183 == 0.0)) {
{
double a2_58193 = ((Jpow(Jmax(0.0, std::sin((num(time_58178) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t129214[] = {K_58173, X_58181, foot7_58188, Value((W6_58184 * 1.6)), col_58186, Value(((0.85 * q2_58185) * a2_58193))}; call(G.glow_1567, undefined, t129214, uint32_t(6)); });
(void)({ const Value t129215[] = {K_58173, X_58181, foot7_58188, Value((W6_58184 * 0.6)), G.WHITE15_1936, Value(((0.5 * q2_58185) * a2_58193))}; call(G.glow_1567, undefined, t129215, uint32_t(6)); });
}
} else {
if ((k_58183 == 1.0)) {
{
double a2_58194 = f9315(5.0, 34.0, 46.0, time_58178, i_58174);
(void)({ const Value t129216[] = {K_58173, X_58181, foot7_58188, Value((W6_58184 * 1.4)), col_58186, Value((0.5 * q2_58185))}; call(G.glow_1567, undefined, t129216, uint32_t(6)); });
Value g_58195 = ({ const Value t129217 = c2_58176; ({ const Value t129218[] = {Value(0.0), foot7_58188, Value(0.0), get(box10_58179, NM(33), SITE(87234))}; invoke(t129217, NM(66), SITE(87235), t129218, uint32_t(4)); }); });
(void)({ const Value t129219 = g_58195; ({ const Value t129220[] = {Value(0.0), ({ const Value t129221 = K_58173; ({ const Value t129222[] = {col_58186, Value(((0.5 * a2_58194) * q2_58185))}; invoke(t129221, NM(359), SITE(87236), t129222, uint32_t(2)); }); })}; invoke(t129219, NM(68), SITE(87237), t129220, uint32_t(2)); }); });
(void)({ const Value t129223 = g_58195; ({ const Value t129224[] = {Value(1.0), ({ const Value t129225 = K_58173; ({ const Value t129226[] = {col_58186, Value(0.0)}; invoke(t129225, NM(359), SITE(87238), t129226, uint32_t(2)); }); })}; invoke(t129223, NM(68), SITE(87239), t129224, uint32_t(2)); }); });
(void)({ const Value t129227 = g_58195; set(c2_58176, NM(49), t129227, SITE(87240)); t129227; });
(void)({ const Value t129228 = c2_58176; invoke(t129228, NM(148), SITE(87241), nullptr, uint32_t(0)); });
(void)({ const Value t129229 = c2_58176; ({ const Value t129230[] = {Value((num(X_58181) - (5.0 * num(m3_58180)))), foot7_58188}; invoke(t129229, NM(149), SITE(87242), t129230, uint32_t(2)); }); });
(void)({ const Value t129231 = c2_58176; ({ const Value t129232[] = {add(X_58181, Value((5.0 * num(m3_58180)))), foot7_58188}; invoke(t129231, NM(62), SITE(87243), t129232, uint32_t(2)); }); });
(void)({ const Value t129233 = c2_58176; ({ const Value t129234[] = {add(X_58181, Value((12.0 * num(m3_58180)))), get(box10_58179, NM(33), SITE(87244))}; invoke(t129233, NM(62), SITE(87245), t129234, uint32_t(2)); }); });
(void)({ const Value t129235 = c2_58176; ({ const Value t129236[] = {Value((num(X_58181) - (12.0 * num(m3_58180)))), get(box10_58179, NM(33), SITE(87246))}; invoke(t129235, NM(62), SITE(87247), t129236, uint32_t(2)); }); });
(void)({ const Value t129237 = c2_58176; invoke(t129237, NM(74), SITE(87248), nullptr, uint32_t(0)); });
}
} else {
if ((k_58183 == 2.0)) {
{
(void)({ const Value t129238[] = {K_58173, X_58181, foot7_58188, Value((W6_58184 * 1.7)), col_58186, Value((0.7 * q2_58185))}; call(G.glow_1567, undefined, t129238, uint32_t(6)); });
(void)({ const Value t129241 = ({ const Value t129239 = K_58173; ({ const Value t129240[] = {G.BLACK10_1937, Value(0.8)}; invoke(t129239, NM(359), SITE(87249), t129240, uint32_t(2)); }); }); set(c2_58176, NM(49), t129241, SITE(87250)); t129241; });
{ double e_58196 = 0.0;
for (; (e_58196 < 3.0); (e_58196 = (e_58196 + 1.0))) {
{
double u_58197 = ((Jmod(({ double t129243 = (num(time_58178) * 0.012); (t129243 + (e_58196 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_58198 = add(X_58181, Value(((u_58197 * W6_58184) * 1.1))); double h4_58199 = ((30.0 + (16.0 * e_58196)) * num(m3_58180)); Value a2_58200 = ({ const Value t129244[] = {Value((1.0 - std::fabs(u_58197))), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t129244, uint32_t(3)); });
(void)({ const double t129245 = (num(a2_58200) * 0.85); set(c2_58176, NM(72), Value(t129245), SITE(87251)); t129245; });
(void)({ const Value t129246 = c2_58176; invoke(t129246, NM(148), SITE(87252), nullptr, uint32_t(0)); });
(void)({ const Value t129247 = c2_58176; ({ const Value t129248[] = {Value((num(x_58198) - (7.0 * num(m3_58180)))), foot7_58188}; invoke(t129247, NM(149), SITE(87253), t129248, uint32_t(2)); }); });
(void)({ const Value t129249 = c2_58176; ({ const Value t129250[] = {Value((num(x_58198) - (6.0 * num(m3_58180)))), Value((num(foot7_58188) - (h4_58199 * 0.8))), Value((num(x_58198) - (1.6 * num(m3_58180)))), Value((num(foot7_58188) - h4_58199))}; invoke(t129249, NM(157), SITE(87254), t129250, uint32_t(4)); }); });
(void)({ const Value t129251 = c2_58176; ({ const Value t129252[] = {x_58198, Value((num(foot7_58188) - (h4_58199 * 1.12))), add(x_58198, Value((1.6 * num(m3_58180)))), Value((num(foot7_58188) - h4_58199))}; invoke(t129251, NM(157), SITE(87255), t129252, uint32_t(4)); }); });
(void)({ const Value t129253 = c2_58176; ({ const Value t129254[] = {add(x_58198, Value((6.0 * num(m3_58180)))), Value((num(foot7_58188) - (h4_58199 * 0.8))), add(x_58198, Value((7.0 * num(m3_58180)))), foot7_58188}; invoke(t129253, NM(157), SITE(87256), t129254, uint32_t(4)); }); });
(void)({ const Value t129255 = c2_58176; invoke(t129255, NM(74), SITE(87257), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t129256 = 1.0; set(c2_58176, NM(72), Value(t129256), SITE(87258)); t129256; });
}
} else {
if ((k_58183 == 3.0)) {
{
{ double e_58201 = 0.0;
for (; (e_58201 < 5.0); (e_58201 = (e_58201 + 1.0))) {
{
double u_58202 = Jmod(std::floor((num(time_58178) * 0.9)), 8.0); double on13_58203 = (({ Value t129258 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_58202); equal(t129258, Value(e_58201)); }) ? 1.0 : 0.16); Value x_58204 = add(X_58181, Value((((e_58201 - 2.0) * 22.0) * num(m3_58180))));
(void)({ const Value t129259[] = {K_58173, x_58204, foot7_58188, Value((W6_58184 * 0.5)), ({ Value t129260 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t129260, e_58201); }), Value(((0.85 * on13_58203) * q2_58185))}; call(G.glow_1567, undefined, t129259, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t129261[] = {K_58173, X_58181, foot7_58188, Value(W6_58184), col_58186, Value((0.45 * q2_58185))}; call(G.glow_1567, undefined, t129261, uint32_t(6)); });
Value d_58205 = ({ const Value t129262 = L2_58177; ({ const Value t129263[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t129262, NM(393), SITE(87259), t129263, uint32_t(1)); }); });
{ double e_58206 = 0.0;
for (; (e_58206 < 46.0); (e_58206 = (e_58206 + 1.0))) {
{
const Value t129266 = listOf(({ double t129265 = e_58206; f23(time_58178, Value(0.035), Value(t129265), get(i_58174, NM(296), SITE(87260))); })); Value u_58207 = element(t129266, 0.0); Value r_58208 = element(t129266, 1.0); double a2_58209 = ({ double t129269 = ({ Value t129268 = ({ const Value t129267[] = {Value(1.0)}; call(r_58208, undefined, t129267, uint32_t(1)); }); (num(t129268) * G.TAU39_1935); }); (t129269 + (num(time_58178) * 0.16)); }); double R3_58210 = (({ double t129271 = (6.0 + (8.0 * num(({ const Value t129270[] = {Value(2.0)}; call(r_58208, undefined, t129270, uint32_t(1)); })))); (t129271 + (46.0 * num(u_58207))); }) * num(m3_58180));
(void)({ const Value t129276 = ({ const Value t129272 = K_58173; ({ const Value t129273[] = {({ const Value t129274 = K_58173; ({ const Value t129275[] = {d_58205, col_58186, Value(0.3)}; invoke(t129274, NM(360), SITE(87261), t129275, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_58207)))))}; invoke(t129272, NM(359), SITE(87262), t129273, uint32_t(2)); }); }); set(c2_58176, NM(49), t129276, SITE(87263)); t129276; });
(void)({ const Value t129277 = c2_58176; ({ const Value t129278[] = {add(X_58181, Value((std::cos(a2_58209) * R3_58210))), Value(((num(foot7_58188) - ((150.0 * num(m3_58180)) * num(u_58207))) + ((std::sin(a2_58209) * R3_58210) * 0.2))), Value(1.6), Value(1.6)}; invoke(t129277, NM(73), SITE(87264), t129278, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 65494
Value w9348(const Call& c) { (void)c;   const Value T4_58421 = c.fn->held_()[0];  Value q2_58425 = c[0]; 
return ({ const Value t130019 = T4_58421; ({ const Value t130020[] = {q2_58425}; invoke(t130019, NM(99), SITE(87668), t130020, uint32_t(1)); }); });
}
// function 65529
Value w9357(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58469 = c.fn->held_()[0];  Value x_58470 = c[0]; 
double o_58471 = 0.0; bool busy3_58472 = false;
for (Walk t130092(l_58469); t130092.next();) { Value a2_58473 = t130092.now();
{
if (truthy(({ const Value t130095 = ({ const Value t130094 = ({ const Value t130093 = get(a2_58473, NM(913), SITE(87706)); truthy(t130093) ? t130093 : get(a2_58473, NM(923), SITE(87707)); }); truthy(t130094) ? t130094 : get(a2_58473, NM(905), SITE(87708)); }); truthy(t130095) ? t130095 : Value(less(get(a2_58473, NM(298), SITE(87709)), Value(22.0), 0)); }))) {
continue;
}
double d_58474 = std::fabs((num(get(a2_58473, NM(0), SITE(87710))) - num(x_58470)));
if (truthy(({ const Value t130096 = get(a2_58473, NM(928), SITE(87711)); !truthy(t130096) ? t130096 : Value((d_58474 < 1.2)); }))) {
(void)(busy3_58472 = true);
} else {
if (!truthy(get(a2_58473, NM(928), SITE(87712)))) {
(void)(o_58471 = ({ double t130098 = o_58471; Jmax(t130098, num(({ const Value t130097[] = {Value(((1.7 - d_58474) - (Jmax(0.0, (24.6 - num(get(a2_58473, NM(298), SITE(87713))))) * 0.8)))}; call(G.clamp_24, undefined, t130097, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t130099[] = {Value(o_58471), Value(0.1), Value(0.9)}; call(G.ease_27, undefined, t130099, uint32_t(3)); }), Value(busy3_58472)});
}
// share 67401
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value t_59118 = c[0]; Value s2_59119 = c[1]; 
double v_59120 = G.BORE_2067;
for (Walk t131657(get(t_59118, NM(1356), SITE(88644))); t131657.next();) { Value h4_59121 = t131657.now();
(void)(v_59120 = ({ double t131663 = v_59120; Jmax(t131663, num(({ const Value t131658[] = {Value(G.BORE_2067), ({ Value t131659 = G.SHARE_2066; element(t131659, get(h4_59121, NM(9), SITE(88645))); }), Value(({ Value t131662 = ({ const Value t131660[] = {Value((num(s2_59119) - num(get(h4_59121, NM(80), SITE(88646))))), Value((-26.0)), Value(60.0)}; call(G.ease_27, undefined, t131660, uint32_t(3)); }); (num(t131662) * num(({ const Value t131661[] = {Value((num(get(h4_59121, NM(343), SITE(88647))) - num(s2_59119))), Value((-26.0)), Value(60.0)}; call(G.ease_27, undefined, t131661, uint32_t(3)); }))); }))}; call(G.mix_25, undefined, t131658, uint32_t(3)); }))); }));
}
return Value(v_59120);
}
// function 67959
Value w9639(const Call& c) { (void)c;   const Value o_59844 = c.fn->held_()[0]; const Value e_59853 = c.fn->held_()[1];  Value f3_59857 = c[0]; 
return add(({ const Value t132764[] = {f3_59857}; call(o_59844, undefined, t132764, uint32_t(1)); }), e_59853);
}
// function 68002
Value w9666(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0];  Value f3_59949 = c[0]; 
return add(({ const Value t132868[] = {f3_59949}; call(o_59944, undefined, t132868, uint32_t(1)); }), Value(3.0));
}
// lum 68548
Value w9767(const Call& c) { (void)c;     Value c2_60469 = c[0]; 
return Value((truthy(c2_60469) ? ({ double t133572 = ({ double t133571 = (num(element(c2_60469, 0.0)) * 0.3); (t133571 + (num(element(c2_60469, 1.0)) * 0.59)); }); (t133572 + (num(element(c2_60469, 2.0)) * 0.11)); }) : 128.0));
}
// function 70383
Value w9842(const Call& c) { (void)c;   const Value m3_60713 = c.fn->held_()[0]; const Value a2_60714 = c.fn->held_()[1]; const Value b_60715 = c.fn->held_()[2];  Value q2_60719 = c[0]; 
return Value((less(({ Value t134157 = get(m3_60713, NM(283), SITE(90358)); add(t134157, element(q2_60719, 0.0)); }), a2_60714, 3) && less(({ Value t134158 = get(m3_60713, NM(283), SITE(90359)); add(t134158, element(q2_60719, 0.0)); }), b_60715, 0)));
}
// pt 71600
Value w10019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out7_61649 = c.fn->held_()[0];  Value X_61671 = c[0]; Value o_61672 = c[1]; Value h4_61673 = c[2]; 
Value p_61674 = ({ const Value t136186 = self; ({ const Value t136187[] = {X_61671, out7_61649}; invoke(t136186, NM(368), SITE(92393), t136187, uint32_t(2)); }); }); Value l_61675 = ({ const Value t136188[] = {p_61674, o_61672}; call(G.bow2_1486, undefined, t136188, uint32_t(2)); });
return listed({({ Value t136189 = get(p_61674, NM(0), SITE(92394)); add(t136189, Value((num(get(p_61674, NM(127), SITE(92395))) * num(l_61675)))); }), Value((num(h4_61673) - num(get(out7_61649, NM(33), SITE(92396))))), ({ Value t136190 = get(p_61674, NM(298), SITE(92397)); add(t136190, Value((num(get(p_61674, NM(304), SITE(92398))) * num(l_61675)))); })});
}
// function 71769
Value w10047(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_61905 = c[0]; 
return ({ const Value t136500 = self; ({ const Value t136501[] = {k_61905, Value(G.PIECE_2187), Value(10.0), G.NEARD_2196, Value(true)}; invoke(t136500, NM(2882), SITE(92661), t136501, uint32_t(5)); }); });
}
// function 73713
Value w10222(const Call& c) { (void)c;   const Value s2_63139 = c.fn->held_()[0];  Value i_63140 = c[0]; 
return ({ const Value t139580[] = {({ const Value t139581 = s2_63139; ({ const Value t139582[] = {i_63140, add(i_63140, Value(2.0))}; invoke(t139581, NM(358), SITE(94790), t139582, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(94789)), undefined, t139580, uint32_t(2)); });
}
// h4 73785
Value f10224(double n3_63147, Value sd_63144) { Globals& G = *now_; 
return ({ const Value t139719[] = {sd_63144, Value(n3_63147)}; call(G.hash_28, undefined, t139719, uint32_t(2)); });
}
// lookOf4 74189
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value w_63413 = c[0]; Value X_63414 = c[1]; 
Value c2_63415 = ({ const Value t140198 = w_63413; ({ const Value t140199[] = {X_63414}; invoke(t140198, NM(289), SITE(95151), t140199, uint32_t(1)); }); });
if (truthy(({ Value t140200 = G.LOOK6_2313; element(t140200, get(c2_63415, NM(291), SITE(95152))); }))) {
return ({ Value t140201 = G.LOOK6_2313; element(t140201, get(c2_63415, NM(291), SITE(95153))); });
}
Value a2_63416 = get(({ const Value t140204 = ({ const Value t140202 = w_63413; ({ const Value t140203[] = {Value((num(get(c2_63415, NM(467), SITE(95154))) - 1.0))}; invoke(t140202, NM(289), SITE(95155), t140203, uint32_t(1)); }); }); truthy(t140204) ? t140204 : Value(object()); }), NM(291), SITE(95156)); Value b_63417 = get(({ const Value t140207 = ({ const Value t140205 = w_63413; ({ const Value t140206[] = {add(get(c2_63415, NM(85), SITE(95157)), Value(1.0))}; invoke(t140205, NM(289), SITE(95158), t140206, uint32_t(1)); }); }); truthy(t140207) ? t140207 : Value(object()); }), NM(291), SITE(95159));
return ({ const Value t140209 = ({ const Value t140208 = element(G.BESIDE_2314, a2_63416); truthy(t140208) ? t140208 : element(G.BESIDE_2314, b_63417); }); truthy(t140209) ? t140209 : TX(1986); });
}
// pinyon 75647
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value q2_64059 = c[0]; Value h4_64060 = c[1]; Value S37_64061 = c[2]; 
return ({ const Value t141469[] = {Value(5.0), Value(function(w10439, "", 1, {}, 2))}; call(G.set4_2374, undefined, t141469, uint32_t(2)); });
}
// reservoir 77230
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64782 = c[0]; Value X_64783 = c[1]; 
return Value(({ double t143833 = (520.0 + (300.0 * num(({ const Value t143831[] = {sd_64782, Value(1426.0), Value((num(X_64783) / 2600.0))}; call(G.noise_29, undefined, t143831, uint32_t(3)); })))); (t143833 + (60.0 * num(({ const Value t143832[] = {sd_64782, Value(1427.0), Value((num(X_64783) / 500.0))}; call(G.noise_29, undefined, t143832, uint32_t(3)); })))); }));
}
// jeffrey 77311
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64909 = c[0]; 
double lean4_64910 = ((num(({ const Value t143935[] = {s2_64909, Value(1.0)}; call(G.hash_28, undefined, t143935, uint32_t(2)); })) - 0.5) * 0.03); Value m3_64911 = listed({({ const Value t143936[] = {Value(0.0), Value(0.0), Value(lean4_64910), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2435, undefined, t143936, uint32_t(6)); })});
{ double e_64913 = 0.0;
for (; (e_64913 < 9.0); (e_64913 = (e_64913 + 1.0))) {
{
double u_64914 = (e_64913 / 8.0); double w_64915 = ((0.155 - (0.115 * u_64914)) * (0.75 + (0.5 * num(({ const Value t143938[] = {s2_64909, Value(e_64913), Value(3.0)}; call(G.hash_28, undefined, t143938, uint32_t(3)); }))))); double d_64916 = (truthy(double(i32(e_64913) & i32(1.0))) ? 1.0 : (-1.0)); double y_64917 = (0.36 + (0.6 * u_64914));
(void)({ const Value t143939 = m3_64911; ({ const Value t143940[] = {({ const Value t143941 = listed({listed({Value(((d_64916 * w_64915) * 0.06)), Value((y_64917 + 0.045))}), listed({Value(((d_64916 * w_64915) * 0.6)), Value((y_64917 + 0.05))}), listed({Value(((d_64916 * w_64915) * 1.02)), Value((y_64917 + 0.012))}), listed({Value(((d_64916 * w_64915) * 0.84)), Value((y_64917 - 0.028))}), listed({Value(((d_64916 * w_64915) * 0.3)), Value((y_64917 - 0.034))}), listed({Value((((-d_64916) * w_64915) * 0.5)), Value((y_64917 - 0.02))}), listed({Value((((-d_64916) * w_64915) * 0.62)), Value((y_64917 + 0.014))}), listed({Value((((-d_64916) * w_64915) * 0.3)), Value((y_64917 + 0.04))})}); ({ const Value t143942[] = {Value(function(w10585, "", 1, {Value(lean4_64910), Value(y_64917)}, 2))}; invoke(t143941, NM(41), SITE(97489), t143942, uint32_t(1)); }); })}; invoke(t143939, NM(5), SITE(97490), t143940, uint32_t(1)); }); });
}
} }
(void)({ const Value t143943 = m3_64911; ({ const Value t143944[] = {listed({listed({Value(((-0.03) + lean4_64910)), Value(0.93)}), listed({Value(lean4_64910), Value(1.0)}), listed({Value((0.03 + lean4_64910)), Value(0.93)})})}; invoke(t143943, NM(5), SITE(97491), t143944, uint32_t(1)); }); });
Value g_64912 = ({ const Value t143945[] = {m3_64911}; call(G.group5_2436, undefined, t143945, uint32_t(1)); });
(void)({ const Value t143948 = listed({({ const Value t143946[] = {Value(0.0), Value(0.0), Value((lean4_64910 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2435, undefined, t143946, uint32_t(6)); }), ({ const Value t143947[] = {Value((lean4_64910 * 0.5)), Value(0.51), Value(lean4_64910), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2435, undefined, t143947, uint32_t(6)); })}); set(g_64912, NM(714), t143948, SITE(97492)); t143948; });
return g_64912;
}
// function 77787
Value w10612(const Call& c) { (void)c;   const Value busy3_65012 = c.fn->held_()[0];  Value q2_65023 = c[0]; Value i_65024 = c[1]; Value a2_65025 = c[2]; 
return Value((!truthy(({ const Value t144126 = busy3_65012; ({ const Value t144127[] = {Value(function(w10613, "", 1, {q2_65023}, 2))}; invoke(t144126, NM(8), SITE(97574), t144127, uint32_t(1)); }); })) && (!truthy(i_65024) || (({ Value t144128 = get(q2_65023, NM(283), SITE(97575)); (num(t144128) - num(get(element(a2_65025, (num(i_65024) - 1.0)), NM(283), SITE(97576)))); }) > 200.0))));
}
// function 79113
Value w10697(const Call& c) { (void)c;   const Value R3_65280 = c.fn->held_()[0];  Value p_65285 = c[0]; 
return ({ Arr* t144553 = array(1); spread(t144553, p_65285); const Value t144553r = call(R3_65280, undefined, t144553->a, uint32_t(t144553->n)); keep(t144553); t144553r; });
}
// function 79817
Value w10760(const Call& c) { (void)c;     Value v_65710 = c[0]; 
return Value((num(v_65710) * 0.72));
}
// flock 80570
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value K_66204 = c[0]; Value q2_66205 = c[1]; Value k_66206 = c[2]; Value n3_66207 = c[3]; Value wide3_66208 = c[4]; Value t147135 = c[5]; if (t147135.undef()) t147135 = Value(object()); Value o_66209 = t147135; 
{ Box* e_66210 = box(Value(0.0));
for (bool t147136 = false;; t147136 = true) { if (t147136) { e_66210 = box(e_66210->v); (e_66210->v = Value((num(e_66210->v) + 1.0)));
 } if (!less(e_66210->v, n3_66207, 0)) break;
{
double t_66212 = ({ double t147138 = ({ Value t147137 = get(K_66204, NM(90), SITE(99440)); (num(t147137) * (0.1 + (0.06 * num(f10844(1.0, q2_66205, e_66210))))); }); (t147138 + (num(f10844(2.0, q2_66205, e_66210)) * 9.0)); });
(void)({ const Value t147139 = K_66204; ({ const Value t147140[] = {(truthy(({ const Value t147141 = get(o_66209, NM(572), SITE(99442)); !truthy(t147141) ? t147141 : e_66210->v; })) ? get(o_66209, NM(572), SITE(99441)) : k_66206), ({ Value t147143 = get(q2_66205, NM(283), SITE(99443)); add(t147143, Value(((((num(({ Value t147142 = add(e_66210->v, Value(0.5)); add(t147142, Value((0.6 * (num(f10844(3.0, q2_66205, e_66210)) - 0.5)))); })) / num(n3_66207)) - 0.5) * 2.0) * num(wide3_66208)))); }), get(q2_66205, NM(298), SITE(99444)), made(SHAPE(1676), {Value((less(f10844(4.0, q2_66205, e_66210), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_66209, NM(636), SITE(99445))) ? Value(0.0) : ({ const Value t147144[] = {Value(std::sin(t_66212)), Value((-0.3)), Value(0.1)}; call(G.ease_27, undefined, t147144, uint32_t(3)); })), ({ double t147146 = ({ Value t147145 = get(K_66204, NM(90), SITE(99446)); (num(t147145) * num(add(Value(1.0), f10844(5.0, q2_66205, e_66210)))); }); add(Value(t147146), e_66210->v); }), ({ Value t147150 = ({ const Value t147147 = get(o_66209, NM(789), SITE(99447)); truthy(t147147) ? t147147 : listed({TX(116)}); }); element(t147150, double(i32(({ Value t147149 = f10844(6.0, q2_66205, e_66210); (num(t147149) * num(lengthOf(({ const Value t147148 = get(o_66209, NM(789), SITE(99448)); truthy(t147148) ? t147148 : listed({Value(1.0)}); }), SITE(99449)))); })) | i32(0.0))); }), get(o_66209, NM(733), SITE(99450)), Value(({ Value t147152 = ({ const Value t147151 = get(o_66209, NM(88), SITE(99451)); truthy(t147151) ? t147151 : Value(1.0); }); (num(t147152) * (0.88 + (0.2 * num(f10844(7.0, q2_66205, e_66210))))); })), TX(7256), get(o_66209, NM(818), SITE(99452))})}; invoke(t147139, NM(923), SITE(99453), t147140, uint32_t(4)); }); });
}
} }
return undefined;
}
// balestack 81613
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value K_66859 = c[0]; Value q2_66860 = c[1]; Value T4_66861 = c[2]; 
Value P14_66862 = f228(K_66859, T4_66861, undefined); double n3_66863 = 5.0;
(void)({ const Value t148726 = T4_66861; ({ const Value t148727[] = {get(T4_66861, NM(0), SITE(100427)), get(T4_66861, NM(33), SITE(100428)), Value(4.0)}; invoke(t148726, NM(82), SITE(100429), t148727, uint32_t(3)); }); });
{ double r_66864 = 0.0;
for (; (r_66864 < 3.0); (r_66864 = (r_66864 + 1.0))) {
{ double e_66865 = 0.0;
for (; ({ double t148730 = e_66865; (t148730 < (n3_66863 - r_66864)); }); (e_66865 = (e_66865 + 1.0))) {
(void)({ const Value t148731 = P14_66862; ({ const Value t148732[] = {Value(({ double t148733 = ((-4.0) + (e_66865 * 1.62)); (t148733 + (r_66864 * 0.8)); })), Value((r_66864 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t148734 = r_66864; (t148734 + e_66865); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t148731, NM(259), SITE(100430), t148732, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t148735[] = {K_66859}; call(G.snowy6_2535, undefined, t148735, uint32_t(1)); }))) {
(void)({ const Value t148736 = P14_66862; ({ const Value t148737[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t148738 = get(K_66859, NM(97), SITE(100431)); ({ const Value t148739[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t148738, NM(393), SITE(100432), t148739, uint32_t(1)); }); }), Value(false)}; invoke(t148736, NM(129), SITE(100433), t148737, uint32_t(3)); }); });
}
return undefined;
}
// oldtractors 81669
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_66898 = c[0]; Value q2_66899 = c[1]; Value T4_66900 = c[2]; 
Value g_66901 = ({ const Value t148858[] = {K_66898, Value(110.0), Value(3.4), Value((num(({ const Value t148859 = T4_66900; ({ const Value t148860[] = {Value(1.0)}; invoke(t148859, NM(313), SITE(100518), t148860, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148858, uint32_t(4)); }); Value d_66902 = ({ const Value t148861 = get(g_66901, NM(121), SITE(100519)); truthy(t148861) ? t148861 : Value(1.0); });
{ double e_66903 = 0.0;
for (; (e_66903 < 4.0); (e_66903 = (e_66903 + 1.0))) {
{
double X_66904 = ({ Value t148864 = ({ Value t148863 = get(q2_66899, NM(283), SITE(100520)); add(t148863, get(g_66901, NM(0), SITE(100521))); }); (num(t148864) - ((num(d_66902) * e_66903) * 5.4)); }); const Value t148867 = listOf(({ const Value t148865 = T4_66900; ({ const Value t148866[] = {Value(X_66904)}; invoke(t148865, NM(6), SITE(100522), t148866, uint32_t(1)); }); })); Value x_66905 = element(t148867, 0.0); Value y_66906 = element(t148867, 1.0);
(void)({ const Value t148868 = G.small4_2552; ({ const Value t148869[] = {K_66898, ({ Obj* t148870 = object(2); copyInto(t148870, q2_66899); t148870->put(NM(302), ({ Value t148871 = get(q2_66899, NM(302), SITE(100523)); add(t148871, Value(e_66903)); })); Value{t148870}; }), ({ Obj* t148872 = object(4); copyInto(t148872, T4_66900); t148872->put(NM(0), x_66905); t148872->put(NM(33), y_66906); t148872->put(NM(313), Value(function(w10969, "r", 0, {d_66902}, 2))); Value{t148872}; })}; invoke(t148868, NM(2948), SITE(100524), t148869, uint32_t(3)); }); });
(void)({ const Value t148873 = get(K_66898, NM(127), SITE(100525)); invoke(t148873, NM(54), SITE(100526), nullptr, uint32_t(0)); });
(void)({ const Value t148874 = get(K_66898, NM(127), SITE(100527)); ({ const Value t148875[] = {Value(0.0), Value(((-0.72) * num(get(T4_66900, NM(361), SITE(100528)))))}; invoke(t148874, NM(120), SITE(100529), t148875, uint32_t(2)); }); });
(void)({ const Value t148876 = K_66898; ({ const Value t148877[] = {Value((X_66904 - (0.72 * num(d_66902)))), get(q2_66899, NM(298), SITE(100530)), ({ Obj* t148878 = object(5); copyInto(t148878, ({ const Value t148879 = K_66898; ({ const Value t148880[] = {({ Value t148881 = get(q2_66899, NM(302), SITE(100531)); add(t148881, Value(e_66903)); })}; invoke(t148879, NM(466), SITE(100532), t148880, uint32_t(1)); }); })); t148878->put(NM(94), TX(877)); t148878->put(NM(121), d_66902); t148878->put(NM(183), Value(2.0)); t148878->put(NM(88), Value(0.96)); Value{t148878}; })}; invoke(t148876, NM(312), SITE(100533), t148877, uint32_t(3)); }); });
(void)({ const Value t148882 = get(K_66898, NM(127), SITE(100534)); invoke(t148882, NM(61), SITE(100535), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 82226
Value w11020(const Call& c) { (void)c;     Value __67256 = c[0]; Value e_67257 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_67257) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_67257) * 1.8))), Value(1.05)})});
}
// species 82981
Value w11055(const Call& c) { (void)c;     Value r_67415 = c[0]; 
return (less(r_67415, Value(0.6), 0) ? listed({TX(7006), Value(0.8), Value(2.0)}) : (less(r_67415, Value(0.82), 0) ? listed({TX(7185), Value(2.0), Value(4.6)}) : listed({TX(7007), Value(0.8), Value(1.8)})));
}
// function 83046
Value w11057(const Call& c) { (void)c;      
return Value(0.0);
}
// function 83776
Value w11195(const Call& c) { Globals& G = *now_; (void)c;   const Value k_68005 = c.fn->held_()[0]; const Value T4_67999 = c.fn->held_()[1];  Value P14_68006 = c[0]; 
if (less(k_68005, Value(0.3), 0)) {
{
(void)({ const Value t151061[] = {P14_68006, ({ const Value t151062 = T4_67999; ({ const Value t151063[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t151062, NM(74), SITE(101732), t151063, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2636, undefined, t151061, uint32_t(3)); });
(void)({ const Value t151064 = P14_68006; ({ const Value t151065[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t151066 = T4_67999; ({ const Value t151067[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t151066, NM(74), SITE(101733), t151067, uint32_t(1)); }); })}; invoke(t151064, NM(259), SITE(101734), t151065, uint32_t(5)); }); });
}
} else {
if (less(k_68005, Value(0.55), 0)) {
{
{ double e_68007 = 0.0;
for (; (e_68007 < 3.0); (e_68007 = (e_68007 + 1.0))) {
(void)({ const Value t151069 = P14_68006; ({ const Value t151070[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_68007 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_68007 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_68007 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_68007 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_68007 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_68007 * 0.2)))})}), ({ const Value t151071 = T4_67999; ({ const Value t151072[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t151071, NM(74), SITE(101735), t151072, uint32_t(1)); }); })}; invoke(t151069, NM(129), SITE(101736), t151070, uint32_t(2)); }); });
} }
}
} else {
if (less(k_68005, Value(0.75), 0)) {
(void)({ const Value t151073 = P14_68006; ({ const Value t151074[] = {({ const Value t151075 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t151076[] = {Value(function(w11196, "", 1, {}, 2))}; invoke(t151075, NM(41), SITE(101737), t151076, uint32_t(1)); }); }), ({ const Value t151077 = T4_67999; ({ const Value t151078[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t151077, NM(74), SITE(101738), t151078, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_68006, NM(361), SITE(101739))))))}; invoke(t151073, NM(372), SITE(101740), t151074, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 85568
Value w11372(const Call& c) { (void)c;   const Value S37_68920 = c.fn->held_()[0];  Value x_68922 = c[0]; Value e_68923 = c[1]; 
if (less(({ const Value t153952 = S37_68920; ({ const Value t153953[] = {add(Value(80.0), e_68923)}; invoke(t153952, NM(313), SITE(103658), t153953, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_68924 = (less(({ const Value t153954 = S37_68920; ({ const Value t153955[] = {add(Value(84.0), e_68923)}; invoke(t153954, NM(313), SITE(103659), t153955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_68925 = ({ const Value t153956 = S37_68920; ({ const Value t153957[] = {add(Value(88.0), e_68923)}; invoke(t153956, NM(313), SITE(103660), t153957, uint32_t(1)); }); });
if (less(w_68925, Value(0.5), 0)) {
(void)({ Value t153959 = get(S37_68920, NM(965), SITE(103661)); Value t153960 = add(get(S37_68920, NM(300), SITE(103662)), x_68922); double t153961 = ({ double t153958 = (num(get(S37_68920, NM(298), SITE(103663))) - 1.0); (t153958 - (0.3 * num(e_68923))); }); Value t153962 = add(Value((num(get(S37_68920, NM(302), SITE(103664))) * 5.0)), e_68923); f3424(t153959, t153960, Value(t153961), t153962, made(SHAPE(7), {TX(208), Value(d_68924)})); });
} else {
(void)({ const Value t153963 = S37_68920; ({ const Value t153964[] = {x_68922, made(SHAPE(1785), {Value((1.0 + (0.3 * num(e_68923)))), Value(d_68924), Value((less(w_68925, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_68925, Value(0.8), 1) ? TX(216) : TX(208))}), add(Value(9.0), e_68923)}; invoke(t153963, NM(312), SITE(103665), t153964, uint32_t(3)); }); });
}
return undefined;
}
// function 86042
Value w11437(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69126 = c.fn->held_()[0]; const Value mat5_69125 = c.fn->held_()[1]; const Value K_69121 = c.fn->held_()[2]; const Value i_69122 = c.fn->held_()[3]; const Value z_69124 = c.fn->held_()[4];   
{ double e_69129 = 0.0;
for (; (e_69129 < 4.0); (e_69129 = (e_69129 + 1.0))) {
{
double x_69130 = ((-3.6) + (e_69129 * 1.1));
(void)({ const Value t154649 = P14_69126; ({ const Value t154650[] = {listed({listed({Value((x_69130 - 0.7)), Value(0.0)}), listed({Value((x_69130 - 0.5)), Value(0.8)}), listed({Value(x_69130), Value(1.1)}), listed({Value((x_69130 + 0.5)), Value(0.8)}), listed({Value((x_69130 + 0.7)), Value(0.0)})}), ({ const Value t154651[] = {listed({Value((112.0 + (8.0 * e_69129))), Value(146.0), Value(70.0)})}; call(mat5_69125, undefined, t154651, uint32_t(1)); })}; invoke(t154649, NM(129), SITE(104068), t154650, uint32_t(2)); }); });
}
} }
{ double e_69131 = 0.0;
for (; (e_69131 < 7.0); (e_69131 = (e_69131 + 1.0))) {
{
double u_69132 = Jmod(({ double t154655 = (num(get(K_69121, NM(90), SITE(104069))) * 0.05); (t154655 + (({ double t154654 = e_69131; (t154654 + (0.7 * num(({ const Value t154653[] = {get(i_69122, NM(296), SITE(104070)), Value(e_69131), Value(41.0)}; call(G.hash_28, undefined, t154653, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back4_69133 = (u_69132 > 0.5); double x_69134 = ((-14.0) + (15.0 * (back4_69133 ? (2.0 - (2.0 * u_69132)) : (2.0 * u_69132))));
(void)({ const Value t154656 = K_69121; ({ const Value t154657[] = {add(get(i_69122, NM(283), SITE(104071)), Value(x_69134)), Value(({ double t154658 = (num(z_69124) - 1.8); (t154658 - (0.3 * double(i32(e_69131) & i32(1.0)))); })), ({ Obj* t154659 = object(3); copyInto(t154659, ({ const Value t154660 = K_69121; ({ const Value t154661[] = {Value(double(i32(num(({ Value t154662 = get(i_69122, NM(296), SITE(104072)); add(t154662, Value(e_69131)); }))) & i32(1023.0)))}; invoke(t154660, NM(466), SITE(104073), t154661, uint32_t(1)); }); })); t154659->put(NM(121), Value((back4_69133 ? (-1.0) : 1.0))); t154659->put(NM(93), Value(({ double t154663 = (num(get(K_69121, NM(90), SITE(104074))) * 5.0); (t154663 + e_69131); }))); Value{t154659}; })}; invoke(t154656, NM(312), SITE(104075), t154657, uint32_t(3)); }); });
if (!back4_69133) {
(void)({ const Value t154664 = P14_69126; ({ const Value t154665[] = {listed({listed({Value((x_69134 - 0.36)), Value(1.7)}), listed({Value((x_69134 - 0.3)), Value(2.1)}), listed({Value((x_69134 + 0.3)), Value(2.1)}), listed({Value((x_69134 + 0.36)), Value(1.7)})}), ({ const Value t154666[] = {(truthy(double(i32(e_69131) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(70.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_69125, undefined, t154666, uint32_t(1)); })}; invoke(t154664, NM(129), SITE(104076), t154665, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 86830
Value w11465(const Call& c) { (void)c;   const Value r_69295 = c.fn->held_()[0]; const double W6_69298 = num(c.fn->held_()[1]); const double H5_69299 = num(c.fn->held_()[2]);  Value __69314 = c[0]; Value e_69315 = c[1]; 
double a2_69316 = (((num(({ const Value t155107[] = {add(Value(60.0), e_69315)}; call(r_69295, undefined, t155107, uint32_t(1)); })) - 0.5) * 1.8) * W6_69298); double b_69317 = (H5_69299 * (0.2 + (0.6 * num(({ const Value t155108[] = {add(Value(75.0), e_69315)}; call(r_69295, undefined, t155108, uint32_t(1)); })))));
return listed({listed({Value(a2_69316), Value(b_69317)}), listed({Value((a2_69316 + 0.3)), Value(((b_69317 - 2.0) - (2.0 * num(({ const Value t155109[] = {add(Value(90.0), e_69315)}; call(r_69295, undefined, t155109, uint32_t(1)); })))))})});
}
// berghouse 88939
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_70625 = c[0]; Value i_70626 = c[1]; Value T4_70627 = c[2]; 
Value P14_70628 = ({ const Value t158971[] = {K_70625, T4_70627, ({ const Value t158972[] = {T4_70627}; call(G.flip_2745, undefined, t158972, uint32_t(1)); })}; call(G.P02_2742, undefined, t158971, uint32_t(3)); }); const Value t158973 = T4_70627; needObject(t158973); Value r_70629 = get(t158973, NM(313), SITE(106577)); Value st4_70630 = ({ const Value t158974 = T4_70627; ({ const Value t158975[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t158974, NM(366), SITE(106578), t158975, uint32_t(1)); }); }); Value roof4_70631 = ({ const Value t158976 = T4_70627; ({ const Value t158977[] = {({ Value t158979 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t158979, double(i32((num(({ const Value t158978[] = {Value(2.0)}; call(r_70629, undefined, t158978, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t158976, NM(366), SITE(106579), t158977, uint32_t(1)); }); });
(void)({ const Value t158980 = P14_70628; ({ const Value t158981[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_70630}; invoke(t158980, NM(259), SITE(106580), t158981, uint32_t(5)); }); });
(void)({ const Value t158982 = P14_70628; ({ const Value t158983[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_70631}; invoke(t158982, NM(129), SITE(106581), t158983, uint32_t(2)); }); });
for (Walk t158984(listed({Value((-7.5)), Value(7.5)})); t158984.next();) { Value a2_70632 = t158984.now();
{
(void)({ const Value t158985 = P14_70628; ({ const Value t158986[] = {listed({listed({Value((num(a2_70632) - 3.0)), Value(0.0)}), listed({Value((num(a2_70632) - 3.0)), Value(3.6)}), listed({a2_70632, Value(6.6)}), listed({add(a2_70632, Value(3.0)), Value(3.6)}), listed({add(a2_70632, Value(3.0)), Value(0.0)})}), st4_70630}; invoke(t158985, NM(129), SITE(106582), t158986, uint32_t(2)); }); });
(void)({ const Value t158987 = P14_70628; ({ const Value t158988[] = {listed({listed({listed({Value((num(a2_70632) - 3.5)), Value(3.2)}), listed({a2_70632, Value(6.9)}), listed({add(a2_70632, Value(3.5)), Value(3.2)})})}), roof4_70631, Value(Jmax(1.4, (0.4 * num(get(T4_70627, NM(361), SITE(106583))))))}; invoke(t158987, NM(372), SITE(106584), t158988, uint32_t(3)); }); });
(void)({ const Value t158989 = P14_70628; ({ const Value t158990[] = {Value((num(a2_70632) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t158991[] = {K_70625, ({ const Value t158992[] = {add(a2_70632, Value(20.0))}; call(r_70629, undefined, t158992, uint32_t(1)); })}; call(G.pane2_1565, undefined, t158991, uint32_t(2)); })}; invoke(t158989, NM(259), SITE(106585), t158990, uint32_t(5)); }); });
}
}
(void)({ const Value t158993 = P14_70628; ({ const Value t158994[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_70631}; invoke(t158993, NM(129), SITE(106586), t158994, uint32_t(2)); }); });
(void)({ const Value t158995 = P14_70628; ({ const Value t158996[] = {({ const Value t158997 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t158998[] = {Value(function(w11638, "", 1, {}, 2))}; invoke(t158997, NM(41), SITE(106587), t158998, uint32_t(1)); }); }), ({ const Value t158999 = T4_70627; ({ const Value t159000[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t158999, NM(366), SITE(106588), t159000, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70627, NM(361), SITE(106589))))))}; invoke(t158995, NM(372), SITE(106590), t158996, uint32_t(3)); }); });
(void)({ const Value t159001 = P14_70628; ({ const Value t159002[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t159003 = T4_70627; ({ const Value t159004[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t159003, NM(366), SITE(106591), t159004, uint32_t(1)); }); })}; invoke(t159001, NM(259), SITE(106592), t159002, uint32_t(5)); }); });
(void)({ const Value t159005 = P14_70628; ({ const Value t159006[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t159007[] = {K_70625, ({ const Value t159008[] = {Value(5.0)}; call(r_70629, undefined, t159008, uint32_t(1)); })}; call(G.pane2_1565, undefined, t159007, uint32_t(2)); })}; invoke(t159005, NM(259), SITE(106593), t159006, uint32_t(5)); }); });
(void)({ const Value t159009 = P14_70628; ({ const Value t159010[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_70630}; invoke(t159009, NM(259), SITE(106594), t159010, uint32_t(5)); }); });
(void)({ const Value t159011[] = {K_70625, P14_70628, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2626, undefined, t159011, uint32_t(6)); });
for (Walk t159012(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t159012.next();) { Value a2_70634 = t159012.now();
(void)({ Value t159015 = ({ Value t159013 = get(i_70626, NM(283), SITE(106595)); add(t159013, Value((num(get(P14_70628, NM(121), SITE(106596))) * num(a2_70634)))); }); Value t159016 = add(get(i_70626, NM(298), SITE(106597)), Value(1.0)); double t159017 = (12.0 + (3.0 * num(({ const Value t159014[] = {add(a2_70634, Value(60.0))}; call(r_70629, undefined, t159014, uint32_t(1)); })))); double t159018 = double(i32(num(a2_70634)) & i32(7.0)); f3420(K_70625, TX(7460), t159015, t159016, Value(t159017), Value(t159018), get(T4_70627, NM(366), SITE(106598)), undefined, undefined); });
}
if (less(get(get(K_70625, NM(97), SITE(106599)), NM(79), SITE(106600)), Value(0.01), 1)) {
(void)({ const Value t159019[] = {K_70625, P14_70628, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_2738, Value(1.0), Value(3.4)}; call(G.lampRow_1616, undefined, t159019, uint32_t(6)); });
}
return undefined;
}
// pace2 89007
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_70658 = c[0]; Value T4_70659 = c[1]; Value v_70660 = c[2]; Value far6_70661 = c[3]; Value t159096 = c[4]; if (t159096.undef()) t159096 = Value(3.0); Value n3_70662 = t159096; 
double u_70663 = (({ double t159103 = ({ double t159102 = ({ double t159101 = ({ double t159100 = (num(get(K_70658, NM(90), SITE(106660))) * num(v_70660)); (t159100 + ({ double t159099 = (num(far6_70661) * 2.0); (t159099 * num(({ const Value t159097 = T4_70659; ({ const Value t159098[] = {n3_70662}; invoke(t159097, NM(313), SITE(106661), t159098, uint32_t(1)); }); }))); })); }); Jmod(t159101, (num(far6_70661) * 2.0)); }); (t159102 + (num(far6_70661) * 2.0)); }); Jmod(t159103, (num(far6_70661) * 2.0)); }) - num(far6_70661));
return listed({Value(u_70663), ({ const Value t159104[] = {Value(std::fabs(u_70663)), far6_70661, Value((num(far6_70661) * 0.85))}; call(G.ease_27, undefined, t159104, uint32_t(3)); })});
}
// caravan 89075
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value K_70718 = c[0]; Value q2_70719 = c[1]; Value T4_70720 = c[2]; 
double dir_70721 = (less(({ const Value t159234 = T4_70720; ({ const Value t159235[] = {Value(1.0)}; invoke(t159234, NM(313), SITE(106749), t159235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159237 = listOf(({ const Value t159236[] = {K_70718, T4_70720, Value(0.9), Value(36.0)}; call(G.pace2_2770, undefined, t159236, uint32_t(4)); })); Value u_70722 = element(t159237, 0.0); Value a2_70723 = element(t159237, 1.0); double n3_70724 = (3.0 + double(i32((num(({ const Value t159238 = T4_70720; ({ const Value t159239[] = {Value(2.0)}; invoke(t159238, NM(313), SITE(106750), t159239, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_70725 = get(T4_70720, NM(74), SITE(106751));
(void)({ const Value t159240[] = {K_70718, a2_70723, Value(function(w11655, "", 0, {K_70718, q2_70719, Value(dir_70721), u_70722, Value(n3_70724), T4_70720, f3_70725}, 2))}; call(G.faded_2771, undefined, t159240, uint32_t(3)); });
return undefined;
}
// mangrove 92105
Value w11890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160909[] = {Value(5.0), ({ const Value t160910[] = {G.mangrove_2884}; call(G.mid3_1591, undefined, t160910, uint32_t(1)); })}; call(G.set3_1574, undefined, t160909, uint32_t(2)); });
}
// blimp 93018
Value w11950(const Call& c) { Globals& G = *now_; (void)c;     Value K_71976 = c[0]; Value i_71977 = c[1]; Value T4_71978 = c[2]; 
const Value t162255 = K_71976; needObject(t162255); Value c2_71979 = get(t162255, NM(127), SITE(108464)); Value css11_71980 = get(t162255, NM(359), SITE(108465)); Value L2_71981 = get(t162255, NM(97), SITE(108466)); Value time_71982 = get(t162255, NM(90), SITE(108467)); Value z_71983 = get(i_71977, NM(298), SITE(108468)); const Value t162259 = listOf(({ const Value t162256[] = {add(time_71982, Value((num(({ const Value t162257 = T4_71978; ({ const Value t162258[] = {Value(2.0)}; invoke(t162257, NM(313), SITE(108469), t162258, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_1551, undefined, t162256, uint32_t(4)); })); Value u_71984 = element(t162259, 0.0); Value off3_71985 = element(t162259, 1.0); Value h4_71986 = element(t162259, 2.0); double dir_71987 = (less(h4_71986, Value(0.0), 0) ? (-1.0) : 1.0); double m3_71988 = ({ Value t162261 = get(K_71976, NM(101), SITE(108470)); (num(t162261) / num(({ Value t162260 = add(z_71983, off3_71985); add(t162260, get(K_71976, NM(409), SITE(108471))); }))); }); Value x_71989 = ({ const Value t162262 = K_71976; ({ const Value t162263[] = {add(get(i_71977, NM(283), SITE(108472)), u_71984), add(z_71983, off3_71985)}; invoke(t162262, NM(419), SITE(108473), t162263, uint32_t(2)); }); }); double calm2_71990 = (1.0 - num(({ const Value t162264[] = {get(get(K_71976, NM(309), SITE(108474)), NM(430), SITE(108475)), Value(13.0), Value(15.0)}; call(G.ease_27, undefined, t162264, uint32_t(3)); }))); double y_71991 = ({ Value t162270 = add(get(get(K_71976, NM(259), SITE(108476)), NM(33), SITE(108477)), Value(104.0)); Jmax(num(t162270), ({ Value t162269 = ({ const Value t162265 = K_71976; ({ const Value t162266[] = {add(({ const Value t162267 = get(K_71976, NM(308), SITE(108478)); ({ const Value t162268[] = {get(i_71977, NM(283), SITE(108479))}; invoke(t162267, NM(481), SITE(108480), t162268, uint32_t(1)); }); }), Value(10.0)), z_71983}; invoke(t162265, NM(420), SITE(108481), t162266, uint32_t(2)); }); }); (num(t162269) - ((0.062 * num(z_71983)) * m3_71988)); })); }); Value P14_71992 = ({ const Value t162271[] = {K_71976, Value(0.0), Value(0.0), Value(Jmax((m3_71988 * 1.5), 1.0)), get(T4_71978, NM(92), SITE(108482)), Value(dir_71987)}; call(G.pen3_1566, undefined, t162271, uint32_t(6)); });
if (((less(x_71989, Value(({ Value t162272 = get(get(K_71976, NM(259), SITE(108483)), NM(0), SITE(108484)); (num(t162272) - (40.0 * num(get(P14_71992, NM(361), SITE(108485))))); })), 0) || less(x_71989, ({ Value t162273 = get(K_71976, NM(422), SITE(108486)); add(t162273, Value((40.0 * num(get(P14_71992, NM(361), SITE(108487)))))); }), 1)) || (calm2_71990 < 0.02))) {
return undefined;
}
(void)({ const Value t162274 = c2_71979; invoke(t162274, NM(54), SITE(108488), nullptr, uint32_t(0)); });
(void)({ const Value t162275 = c2_71979; ({ const Value t162276[] = {x_71989, Value((y_71991 + (2.0 * std::sin((num(time_71982) * 0.3)))))}; invoke(t162275, NM(120), SITE(108489), t162276, uint32_t(2)); }); });
(void)({ const Value t162277 = c2_71979; ({ const Value t162278[] = {Value(Jmax(0.3, std::fabs(num(h4_71986)))), Value(1.0)}; invoke(t162277, NM(122), SITE(108490), t162278, uint32_t(2)); }); });
(void)({ const double t162279 = calm2_71990; set(c2_71979, NM(72), Value(t162279), SITE(108491)); t162279; });
(void)({ const double t162280 = 0.9; set(c2_71979, NM(147), Value(t162280), SITE(108492)); t162280; });
for (Walk t162281(listed({Value((-1.0)), Value(1.0)})); t162281.next();) { Value d_71994 = t162281.now();
(void)({ const Value t162282 = P14_71992; ({ const Value t162283[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_71994)))}), listed({Value((-27.0)), Value((10.6 * num(d_71994)))}), listed({Value((-33.0)), Value((10.6 * num(d_71994)))}), listed({Value((-30.5)), Value((2.0 * num(d_71994)))}), listed({Value((-22.0)), Value((2.0 * num(d_71994)))})}), ({ const Value t162284 = T4_71978; ({ const Value t162285[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t162284, NM(366), SITE(108493), t162285, uint32_t(1)); }); })}; invoke(t162282, NM(129), SITE(108494), t162283, uint32_t(2)); }); });
}
(void)({ const Value t162286 = c2_71979; invoke(t162286, NM(148), SITE(108495), nullptr, uint32_t(0)); });
(void)({ const Value t162287 = c2_71979; ({ const Value t162288[] = {({ const Value t162289 = P14_71992; ({ const Value t162290[] = {Value(0.0)}; invoke(t162289, NM(300), SITE(108496), t162290, uint32_t(1)); }); }), ({ const Value t162291 = P14_71992; ({ const Value t162292[] = {Value(0.0)}; invoke(t162291, NM(367), SITE(108497), t162292, uint32_t(1)); }); }), Value((30.0 * num(get(P14_71992, NM(361), SITE(108498))))), Value((8.4 * num(get(P14_71992, NM(361), SITE(108499))))), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t162287, NM(170), SITE(108500), t162288, uint32_t(7)); }); });
Value g_71993 = ({ const Value t162293 = c2_71979; ({ const Value t162294[] = {Value(0.0), ({ const Value t162295 = P14_71992; ({ const Value t162296[] = {Value(8.0)}; invoke(t162295, NM(367), SITE(108501), t162296, uint32_t(1)); }); }), Value(0.0), ({ const Value t162297 = P14_71992; ({ const Value t162298[] = {Value((-8.0))}; invoke(t162297, NM(367), SITE(108502), t162298, uint32_t(1)); }); })}; invoke(t162293, NM(66), SITE(108503), t162294, uint32_t(4)); }); });
(void)({ const Value t162299 = g_71993; ({ const Value t162300[] = {Value(0.0), ({ const Value t162301 = T4_71978; ({ const Value t162302[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162301, NM(366), SITE(108504), t162302, uint32_t(1)); }); })}; invoke(t162299, NM(68), SITE(108505), t162300, uint32_t(2)); }); });
(void)({ const Value t162303 = g_71993; ({ const Value t162304[] = {Value(1.0), ({ const Value t162305[] = {({ const Value t162306 = K_71976; ({ const Value t162307[] = {({ const Value t162308 = L2_71981; ({ const Value t162309[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t162308, NM(393), SITE(108506), t162309, uint32_t(1)); }); }), get(L2_71981, NM(287), SITE(108507)), Value(0.25)}; invoke(t162306, NM(360), SITE(108508), t162307, uint32_t(3)); }); })}; call(css11_71980, undefined, t162305, uint32_t(1)); })}; invoke(t162303, NM(68), SITE(108509), t162304, uint32_t(2)); }); });
(void)({ const Value t162310 = g_71993; set(c2_71979, NM(49), t162310, SITE(108510)); t162310; });
(void)({ const Value t162311 = c2_71979; invoke(t162311, NM(74), SITE(108511), nullptr, uint32_t(0)); });
(void)({ const Value t162312 = get(P14_71992, NM(365), SITE(108512)); set(c2_71979, NM(146), t162312, SITE(108513)); t162312; });
(void)({ const Value t162313 = c2_71979; invoke(t162313, NM(150), SITE(108514), nullptr, uint32_t(0)); });
(void)({ const Value t162314 = P14_71992; ({ const Value t162315[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t162316 = T4_71978; ({ const Value t162317[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t162316, NM(366), SITE(108515), t162317, uint32_t(1)); }); })}; invoke(t162314, NM(259), SITE(108516), t162315, uint32_t(5)); }); });
(void)({ const Value t162318 = P14_71992; ({ const Value t162319[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t162320[] = {get(K_71976, NM(92), SITE(108517)), Value(0.25)}; call(css11_71980, undefined, t162320, uint32_t(2)); }), Value(0.7)}; invoke(t162318, NM(372), SITE(108518), t162319, uint32_t(3)); }); });
if (less(get(L2_71981, NM(79), SITE(108519)), Value(0.1), 1)) {
(void)({ const Value t162321[] = {K_71976, P14_71992, ({ Value t162323 = listed({TX(7662), TX(7663), TX(7664)}); element(t162323, Jmod(std::floor(num(({ double t162322 = (num(time_71982) / 6.0); add(Value(t162322), get(i_71977, NM(296), SITE(108520))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON2_1561, NM(873), SITE(108521))}; call(G.neonText_1569, undefined, t162321, uint32_t(7)); });
}
(void)({ const Value t162324[] = {K_71976, P14_71992, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_1616, undefined, t162324, uint32_t(4)); });
(void)({ const Value t162325 = c2_71979; invoke(t162325, NM(61), SITE(108522), nullptr, uint32_t(0)); });
return undefined;
}
// function 94985
Value w12089(const Call& c) { (void)c;   const Value a2_72892 = c.fn->held_()[0]; const Value b_72893 = c.fn->held_()[1]; const Value n3_72894 = c.fn->held_()[2]; const Value y02_72895 = c.fn->held_()[3]; const Value y12_72896 = c.fn->held_()[4];  Value __72897 = c[0]; Value e_72898 = c[1]; 
return listed({listed({add(a2_72892, Value((((num(b_72893) - num(a2_72892)) * num(e_72898)) / num(n3_72894)))), y02_72895}), listed({add(a2_72892, Value((((num(b_72893) - num(a2_72892)) * num(e_72898)) / num(n3_72894)))), y12_72896})});
}
// function 95150
Value w12103(const Call& c) { (void)c;   const double X_73010 = num(c.fn->held_()[0]);  Value __73020 = c[0]; Value e_73021 = c[1]; 
return listed({listed({Value((X_73010 - 0.9)), Value((num(e_73021) * 3.0))}), listed({Value((X_73010 + 0.9)), Value(((num(e_73021) * 3.0) + 3.0))})});
}
// Q 96029
Value f12190(Value l_73643) { 
return ({ const Value t167381 = l_73643; ({ const Value t167382[] = {Value(function(w12191, "", 1, {}, 2))}; invoke(t167381, NM(41), SITE(111465), t167382, uint32_t(1)); }); });
}
// looksAt 98205
Value w12357(const Call& c) { (void)c;     Value K_74327 = c[0]; Value l_74328 = c[1]; 
return ({ const Value t168923 = listed({Value((num(get(K_74327, NM(306), SITE(112326))) - 40.0)), get(K_74327, NM(283), SITE(112327)), add(get(K_74327, NM(307), SITE(112328)), Value(40.0))}); ({ const Value t168924[] = {Value(function(w12358, "", 1, {l_74328, K_74327}, 2))}; invoke(t168923, NM(8), SITE(112329), t168924, uint32_t(1)); }); });
}
// crowd 98289
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value K_74355 = c[0]; Value X_74356 = c[1]; Value z_74357 = c[2]; Value n3_74358 = c[3]; Value seed2_74359 = c[4]; Value w_74360 = c[5]; Value t168998 = c[6]; if (t168998.undef()) t168998 = Value(object()); Value o_74361 = t168998; 
{ double j_74362 = 0.0;
for (; less(Value(j_74362), n3_74358, 0); (j_74362 = (j_74362 + 1.0))) {
(void)({ const Value t169000 = K_74355; ({ const Value t169001[] = {add(X_74356, Value(((num(({ const Value t169002[] = {seed2_74359, Value(j_74362)}; call(G.hash_28, undefined, t169002, uint32_t(2)); })) - 0.5) * num(w_74360)))), add(z_74357, Value((0.6 * (num(({ const Value t169003[] = {seed2_74359, Value(j_74362), Value(2.0)}; call(G.hash_28, undefined, t169003, uint32_t(3)); })) - 0.5)))), ({ Obj* t169004 = object(4); copyInto(t169004, ({ const Value t169005 = K_74355; ({ const Value t169006[] = {Value(({ double t169007 = (num(seed2_74359) * 7.0); (t169007 + j_74362); }))}; invoke(t169005, NM(466), SITE(112360), t169006, uint32_t(1)); }); })); t169004->put(NM(121), Value((less(({ const Value t169008[] = {seed2_74359, Value(j_74362), Value(3.0)}; call(G.hash_28, undefined, t169008, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t169004->put(NM(94), ({ Value t169011 = listed({TX(208), TX(216), TX(208), TX(877)}); element(t169011, double(i32(({ Value t169010 = ({ const Value t169009[] = {seed2_74359, Value(j_74362), Value(4.0)}; call(G.hash_28, undefined, t169009, uint32_t(3)); }); (num(t169010) * (truthy(get(o_74361, NM(745), SITE(112361))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t169004, o_74361); Value{t169004}; })}; invoke(t169000, NM(312), SITE(112362), t169001, uint32_t(3)); }); });
} }
return undefined;
}
// factoryhall 99208
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value K_74618 = c[0]; Value i_74619 = c[1]; Value T4_74620 = c[2]; 
Value P14_74621 = ({ const Value t169684[] = {K_74618, T4_74620}; call(G.at6_3053, undefined, t169684, uint32_t(2)); }); Value q2_74622 = get(T4_74620, NM(366), SITE(112731)); Value s2_74623 = get(i_74619, NM(296), SITE(112732));
(void)({ const Value t169685 = P14_74621; ({ const Value t169686[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t169687[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_74622, undefined, t169687, uint32_t(1)); })}; invoke(t169685, NM(259), SITE(112733), t169686, uint32_t(5)); }); });
(void)({ const Value t169688 = P14_74621; ({ const Value t169689[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t169690[] = {({ Value t169692 = G.BAND2_1639; element(t169692, ({ const Value t169691[] = {s2_74623, Value(7.0)}; call(G.mod2_1706, undefined, t169691, uint32_t(2)); })); })}; call(q2_74622, undefined, t169690, uint32_t(1)); }), Value(false)}; invoke(t169688, NM(259), SITE(112734), t169689, uint32_t(6)); }); });
(void)({ const Value t169693 = P14_74621; ({ const Value t169694[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t169695[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_74622, undefined, t169695, uint32_t(1)); })}; invoke(t169693, NM(259), SITE(112735), t169694, uint32_t(5)); }); });
(void)({ const Value t169696 = P14_74621; ({ const Value t169697[] = {({ Value t169699 = listed({TX(7885), TX(7886), TX(7887)}); element(t169699, ({ const Value t169698[] = {s2_74623, Value(3.0)}; call(G.mod2_1706, undefined, t169698, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t169700[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_74622, undefined, t169700, uint32_t(1)); })}; invoke(t169696, NM(60), SITE(112736), t169697, uint32_t(5)); }); });
(void)({ const Value t169701[] = {K_74618, P14_74621, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_74623, made(SHAPE(1842), {Value(0.9)})}; call(G.panes3_1659, undefined, t169701, uint32_t(10)); });
(void)({ const Value t169702 = P14_74621; ({ const Value t169703[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t169704[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_74622, undefined, t169704, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_74621, NM(361), SITE(112737))))))}; invoke(t169702, NM(372), SITE(112738), t169703, uint32_t(3)); }); });
(void)({ const Value t169705[] = {K_74618, P14_74621, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_74623}; call(G.steam_1701, undefined, t169705, uint32_t(8)); });
(void)({ const Value t169706[] = {K_74618, P14_74621, ({ const Value t169707 = global(NM(319), SITE(112739)); ({ const Value t169708[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12398, "", 2, {}, 2))}; invoke(t169707, NM(320), SITE(112740), t169708, uint32_t(2)); }); }), s2_74623}; call(G.trees_3058, undefined, t169706, uint32_t(4)); });
return undefined;
}
// kiln 99321
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value K_74709 = c[0]; Value i_74710 = c[1]; Value T4_74711 = c[2]; 
Value P14_74712 = ({ const Value t169908[] = {K_74709, T4_74711}; call(G.at6_3053, undefined, t169908, uint32_t(2)); }); Value f3_74713 = ({ const Value t169909[] = {K_74709}; call(G.near6_1563, undefined, t169909, uint32_t(1)); }); Value s2_74714 = get(i_74710, NM(296), SITE(112842)); double n3_74715 = 6.0;
(void)({ const Value t169910 = P14_74712; ({ const Value t169911[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t169912[] = {listed({Value(88.0), Value(108.0), Value(62.0)})}; call(f3_74713, undefined, t169912, uint32_t(1)); })}; invoke(t169910, NM(596), SITE(112843), t169911, uint32_t(2)); }); });
(void)({ const Value t169913 = P14_74712; ({ const Value t169914[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t169915[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74713, undefined, t169915, uint32_t(1)); }), Value(1.2)}; invoke(t169913, NM(372), SITE(112844), t169914, uint32_t(3)); }); });
{ double e_74716 = (n3_74715 - 1.0);
for (; (e_74716 >= 0.0); (e_74716 = (e_74716 - 1.0))) {
{
double a2_74717 = ((-9.0) + (e_74716 * 3.6)); double y_74718 = (e_74716 * 1.1);
(void)({ const Value t169917 = P14_74712; ({ const Value t169918[] = {listed({listed({Value((a2_74717 - 2.0)), Value((y_74718 - 1.0))}), listed({Value((a2_74717 - 2.0)), Value((y_74718 + 1.6)), Value((a2_74717 - 1.0)), Value((y_74718 + 2.4))}), listed({Value((a2_74717 + 0.4)), Value((y_74718 + 3.2)), Value((a2_74717 + 1.7)), Value((y_74718 + 2.2))}), listed({Value((a2_74717 + 2.6)), Value((y_74718 + 1.2)), Value((a2_74717 + 2.6)), Value((y_74718 - 1.0))})}), ({ const Value t169919[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_74713, undefined, t169919, uint32_t(1)); })}; invoke(t169917, NM(596), SITE(112845), t169918, uint32_t(2)); }); });
(void)({ const Value t169920 = P14_74712; ({ const Value t169921[] = {listed({listed({Value((a2_74717 - 0.5)), Value((y_74718 - 0.4))}), listed({Value((a2_74717 - 0.5)), Value((y_74718 + 0.8)), Value((a2_74717 + 0.2)), Value((y_74718 + 0.9))}), listed({Value((a2_74717 + 0.9)), Value((y_74718 + 0.8)), Value((a2_74717 + 0.9)), Value((y_74718 - 0.4))})}), ({ const Value t169922 = K_74709; ({ const Value t169923[] = {({ const Value t169924 = K_74709; ({ const Value t169925[] = {({ const Value t169926 = get(K_74709, NM(97), SITE(112846)); ({ const Value t169927[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t169926, NM(393), SITE(112847), t169927, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t169928 = T4_74711; ({ const Value t169929[] = {Value(1.0)}; invoke(t169928, NM(313), SITE(112848), t169929, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t169924, NM(360), SITE(112849), t169925, uint32_t(3)); }); })}; invoke(t169922, NM(359), SITE(112850), t169923, uint32_t(1)); }); })}; invoke(t169920, NM(596), SITE(112851), t169921, uint32_t(2)); }); });
}
} }
(void)({ const Value t169930 = P14_74712; ({ const Value t169931[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t169932[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_74713, undefined, t169932, uint32_t(1)); })}; invoke(t169930, NM(129), SITE(112852), t169931, uint32_t(2)); }); });
(void)({ const Value t169933 = P14_74712; ({ const Value t169934[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t169935[] = {element(G.WOOD3_3042, 0.0)}; call(f3_74713, undefined, t169935, uint32_t(1)); }), Value(1.4)}; invoke(t169933, NM(372), SITE(112853), t169934, uint32_t(3)); }); });
(void)({ const Value t169936 = P14_74712; ({ const Value t169937[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t169938[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_74713, undefined, t169938, uint32_t(1)); })}; invoke(t169936, NM(259), SITE(112854), t169937, uint32_t(5)); }); });
(void)({ const Value t169939[] = {K_74709, P14_74712, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_74714, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_1701, undefined, t169939, uint32_t(9)); });
{ double y_74719 = 0.0;
for (; (y_74719 < 3.0); (y_74719 = (y_74719 + 1.0))) {
{
(void)({ const Value t169941 = P14_74712; ({ const Value t169942[] = {Value((-24.0)), Value((0.5 + (y_74719 * 0.9))), Value(9.0), Value(0.1), ({ const Value t169943[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74713, undefined, t169943, uint32_t(1)); }), Value(false)}; invoke(t169941, NM(259), SITE(112855), t169942, uint32_t(6)); }); });
{ double e_74720 = 0.0;
for (; (e_74720 < 10.0); (e_74720 = (e_74720 + 1.0))) {
(void)({ const Value t169945 = P14_74712; ({ const Value t169946[] = {listed({listed({Value(((-23.7) + (e_74720 * 0.9))), Value((0.6 + (y_74719 * 0.9)))}), listed({Value(((-23.9) + (e_74720 * 0.9))), Value((1.0 + (y_74719 * 0.9))), Value(((-23.5) + (e_74720 * 0.9))), Value((1.15 + (y_74719 * 0.9)))}), listed({Value(((-23.2) + (e_74720 * 0.9))), Value((1.15 + (y_74719 * 0.9)))}), listed({Value(((-22.9) + (e_74720 * 0.9))), Value((1.0 + (y_74719 * 0.9))), Value(((-23.1) + (e_74720 * 0.9))), Value((0.6 + (y_74719 * 0.9)))})}), ({ const Value t169947[] = {({ Value t169950 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t169950, ({ const Value t169948[] = {add(Value(({ double t169949 = (e_74720 * 3.0); (t169949 + y_74719); })), s2_74714), Value(4.0)}; call(G.mod2_1706, undefined, t169948, uint32_t(2)); })); })}; call(f3_74713, undefined, t169947, uint32_t(1)); }), Value(false)}; invoke(t169945, NM(596), SITE(112856), t169946, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// laketorii 99400
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value K_74763 = c[0]; Value i_74764 = c[1]; Value T4_74765 = c[2]; 
Value P14_74766 = ({ const Value t170087[] = {K_74763, get(T4_74765, NM(300), SITE(112914)), ({ const Value t170088 = K_74763; ({ const Value t170089[] = {Value(0.0), get(i_74764, NM(298), SITE(112915))}; invoke(t170088, NM(420), SITE(112916), t170089, uint32_t(2)); }); }), get(T4_74765, NM(361), SITE(112917)), get(T4_74765, NM(92), SITE(112918))}; call(G.pen4_1643, undefined, t170087, uint32_t(5)); });
(void)({ const Value t170090[] = {K_74763, P14_74766, Value(0.0), Value(9.0), G.VERM_1637, made(SHAPE(1609), {Value(1.0)})}; call(G.torii_1663, undefined, t170090, uint32_t(6)); });
(void)({ const Value t170091[] = {K_74763, P14_74766, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3075, undefined, t170091, uint32_t(4)); });
(void)({ const Value t170092 = P14_74766; ({ const Value t170093[] = {({ const Value t170094[] = {get(i_74764, NM(296), SITE(112919)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob_1580, undefined, t170094, uint32_t(7)); }), ({ const Value t170095 = T4_74765; ({ const Value t170096[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t170095, NM(366), SITE(112920), t170096, uint32_t(1)); }); })}; invoke(t170092, NM(129), SITE(112921), t170093, uint32_t(2)); }); });
return undefined;
}
// function 99668
Value w12439(const Call& c) { (void)c;     Value __74957 = c[0]; Value e_74958 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_74958) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_74958) * 4.0))), Value(14.8)})});
}
// P27 100066
Value w12467(const Call& c) { (void)c;     Value o_75175 = c[0]; 
for (Keys t171302(o_75175); t171302.next();) { Value k_75176 = t171302.now();
if ((((((((equal(k_75176, TX(587)) || equal(k_75176, TX(536))) || equal(k_75176, TX(1405))) || equal(k_75176, TX(452))) || equal(k_75176, TX(6199))) || equal(k_75176, TX(508))) && equal(Value(kindOf(element(o_75175, k_75176))), TX(40))) && !equal(Value(kindOf(globalOr(NM(485)))), TX(24)))) {
{
(void)({ const Value t171304 = o_75175; Value t171303 = get(t171304, NM(823), SITE(113556)); if (!truthy(t171303)) { t171303 = get(o_75175, NM(103), SITE(113558)); set(t171304, NM(823), t171303, SITE(113557)); } t171303; });
(void)({ const Value t171306 = ({ const Value t171305[] = {element(o_75175, k_75176)}; construct(global(NM(485), SITE(113559)), t171305, uint32_t(1)); }); put(o_75175, k_75176, t171306); t171306; });
}
}
}
return o_75175;
}
// ama 100883
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_75768 = c[0]; Value q2_75769 = c[1]; Value T4_75770 = c[2]; 
Value P14_75771 = ({ const Value t173070[] = {K_75768, T4_75770}; call(G.at7_3092, undefined, t173070, uint32_t(2)); }); Value f3_75772 = ({ const Value t173071[] = {K_75768}; call(G.near6_1563, undefined, t173071, uint32_t(1)); });
(void)({ const Value t173072 = T4_75770; ({ const Value t173073[] = {get(T4_75770, NM(0), SITE(114606)), get(T4_75770, NM(33), SITE(114607)), Value(2.0)}; invoke(t173072, NM(82), SITE(114608), t173073, uint32_t(3)); }); });
(void)({ const Value t173074[] = {K_75768, P14_75771, Value(0.0), get(q2_75769, NM(302), SITE(114609))}; call(G.fire3_3078, undefined, t173074, uint32_t(4)); });
for (Walk t173075(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t173075.next();) { const Value t173076 = listOf(t173075.now()); Value a2_75773 = element(t173076, 0.0); Value d_75774 = element(t173076, 1.0);
(void)({ const Value t173077 = K_75768; ({ const Value t173078[] = {add(get(q2_75769, NM(283), SITE(114610)), a2_75773), get(q2_75769, NM(298), SITE(114611)), ({ Obj* t173079 = object(7); copyInto(t173079, ({ const Value t173080 = K_75768; ({ const Value t173081[] = {Value(double(i32(num(({ Value t173082 = get(q2_75769, NM(302), SITE(114612)); add(t173082, Value((num(a2_75773) * 10.0))); }))) | i32(0.0)))}; invoke(t173080, NM(466), SITE(114613), t173081, uint32_t(1)); }); })); t173079->put(NM(116), TX(7342)); t173079->put(NM(115), TX(7342)); t173079->put(NM(167), TX(7342)); t173079->put(NM(94), TX(877)); t173079->put(NM(649), TX(939)); t173079->put(NM(121), d_75774); Value{t173079}; })}; invoke(t173077, NM(312), SITE(114614), t173078, uint32_t(3)); }); });
}
(void)({ const Value t173083 = P14_75771; ({ const Value t173084[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t173085[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_75772, undefined, t173085, uint32_t(1)); })}; invoke(t173083, NM(259), SITE(114615), t173084, uint32_t(5)); }); });
(void)({ const Value t173086 = P14_75771; ({ const Value t173087[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t173088[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_75772, undefined, t173088, uint32_t(1)); })}; invoke(t173086, NM(130), SITE(114616), t173087, uint32_t(4)); }); });
(void)({ const Value t173089[] = {K_75768, P14_75771, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_75769, NM(302), SITE(114617)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_1701, undefined, t173089, uint32_t(9)); });
return undefined;
}
// P28 101180
Value w12599(const Call& c) { (void)c;     Value t_75999 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_75999 : ({ const Value t173674[] = {t_75999}; construct(global(NM(485), SITE(114904)), t173674, uint32_t(1)); }));
}
// yen 101343
Value f12612(Value q2_76065) { 
return Value(toStr(Value(Jround((num(q2_76065) * 100.0)))));
}
// eve4 101563
Value w12625(const Call& c) { (void)c;     Value e_76092 = c[0]; 
return Value(less(get(e_76092, NM(79), SITE(115035)), Value(0.3), 1));
}
// below 103891
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76628 = c[0]; Value w_76629 = c[1]; Value y_76630 = c[2]; Value t174925 = c[3]; if (t174925.undef()) t174925 = Value(12.0); Value h4_76631 = t174925; 
(void)({ const Value t174926 = P14_76628; ({ const Value t174927[] = {({ const Value t174928[] = {Value((-num(w_76629))), y_76630, w_76629, add(add(y_76630, h4_76631), Value(14.0)), Value(3.0)}; call(G.bx_3204, undefined, t174928, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t174926, NM(101), SITE(115794), t174927, uint32_t(2)); }); });
return undefined;
}
// back 104461
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76730 = c[0]; 
(void)({ const Value t175358 = P14_76730; ({ const Value t175359[] = {TX(8075), Value(0.5), TX(2299), Value(0.7)}; invoke(t175358, NM(330), SITE(115920), t175359, uint32_t(4)); }); });
(void)({ const Value t175360[] = {P14_76730, TX(8076)}; call(G.line5_3227, undefined, t175360, uint32_t(2)); });
(void)({ const Value t175361 = P14_76730; ({ const Value t175362[] = {({ const Value t175363[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3204, undefined, t175363, uint32_t(4)); }), TX(2304), Value(0.8)}; invoke(t175361, NM(101), SITE(115921), t175362, uint32_t(3)); }); });
(void)({ const Value t175364[] = {P14_76730, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8077), Value(false), Value(4.0)}; call(G.lam_5873, undefined, t175364, uint32_t(5)); });
(void)({ const Value t175365 = P14_76730; ({ const Value t175366[] = {({ const Value t175367[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3204, undefined, t175367, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t175365, NM(101), SITE(115922), t175366, uint32_t(3)); }); });
(void)({ const Value t175368 = P14_76730; ({ const Value t175369[] = {TX(1432), ({ const Value t175370[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3204, undefined, t175370, uint32_t(5)); })}; invoke(t175368, NM(383), SITE(115923), t175369, uint32_t(2)); }); });
(void)({ const Value t175371 = P14_76730; ({ const Value t175372[] = {({ const Value t175373[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3205, undefined, t175373, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t175371, NM(343), SITE(115924), t175372, uint32_t(3)); }); });
return undefined;
}
// first 104857
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76807 = c[0]; Value back4_76808 = c[1]; 
double x_76809 = (truthy(back4_76808) ? 1.0 : (-1.0));
(void)({ const Value t175764 = P14_76807; ({ const Value t175765[] = {({ const Value t175766[] = {Value(Jmin((76.0 * x_76809), (101.0 * x_76809))), Value(244.0), Value(Jmax((76.0 * x_76809), (101.0 * x_76809))), Value(257.0), Value(3.0)}; call(G.bx_3204, undefined, t175766, uint32_t(5)); }), TX(2336)}; invoke(t175764, NM(101), SITE(116034), t175765, uint32_t(2)); }); });
(void)({ const Value t175767 = P14_76807; ({ const Value t175768[] = {({ const Value t175769[] = {Value(Jmin((76.0 * x_76809), (101.0 * x_76809))), Value(244.0), Value(Jmax((76.0 * x_76809), (101.0 * x_76809))), Value(257.0), Value(3.0)}; call(G.bx_3204, undefined, t175769, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t175767, NM(330), SITE(116035), t175768, uint32_t(4)); }); });
return undefined;
}
// keip 105744
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76961 = c[0]; Value y_76962 = c[1]; Value t176912 = c[2]; if (t176912.undef()) t176912 = Value(0.0); Value x_76963 = t176912; 
return ({ const Value t176913[] = {P14_76961, y_76962, TX(2315), x_76963, G.KEI_3223}; call(G.plate3_5877, undefined, t176913, uint32_t(5)); });
}
// vanback 107023
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77194 = c[0]; 
(void)({ const Value t178035 = P14_77194; ({ const Value t178036[] = {({ const Value t178037[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3204, undefined, t178037, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178035, NM(101), SITE(116688), t178036, uint32_t(3)); }); });
(void)({ const Value t178038 = P14_77194; ({ const Value t178039[] = {({ const Value t178040[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3204, undefined, t178040, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t178038, NM(101), SITE(116689), t178039, uint32_t(3)); }); });
(void)({ const Value t178041[] = {P14_77194, ({ const Value t178042[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t178042, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3247, undefined, t178041, uint32_t(5)); });
(void)({ const Value t178043[] = {P14_77194, ({ const Value t178044[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_3206, undefined, t178044, uint32_t(5)); }), Value(function(w13000, "", 0, {P14_77194}, 2))}; call(G.inside7_3211, undefined, t178043, uint32_t(3)); });
(void)({ const Value t178045 = P14_77194; ({ const Value t178046[] = {({ const Value t178047[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3204, undefined, t178047, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t178045, NM(330), SITE(116690), t178046, uint32_t(4)); }); });
Value d_77195 = ({ const Value t178048[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_3206, undefined, t178048, uint32_t(5)); });
(void)({ const Value t178049 = P14_77194; ({ const Value t178050[] = {d_77195, TX(1427), Value(0.5)}; invoke(t178049, NM(101), SITE(116691), t178050, uint32_t(3)); }); });
(void)({ const Value t178051 = P14_77194; ({ const Value t178052[] = {d_77195, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t178051, NM(362), SITE(116692), t178052, uint32_t(4)); }); });
(void)({ const Value t178053 = P14_77194; ({ const Value t178054[] = {d_77195, Value(0.5), TX(2299), Value(0.6)}; invoke(t178053, NM(330), SITE(116693), t178054, uint32_t(4)); }); });
(void)({ const Value t178055[] = {P14_77194, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8165), Value(false), Value(2.4)}; call(G.lam_5873, undefined, t178055, uint32_t(5)); });
(void)({ const Value t178056 = P14_77194; ({ const Value t178057[] = {({ const Value t178058[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3203, undefined, t178058, uint32_t(3)); }), TX(22)}; invoke(t178056, NM(343), SITE(116694), t178057, uint32_t(2)); }); });
(void)({ const Value t178059[] = {P14_77194, Value(67.0)}; call(G.plate3_5877, undefined, t178059, uint32_t(2)); });
(void)({ const Value t178060 = P14_77194; ({ const Value t178061[] = {TX(1432), ({ const Value t178062[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3204, undefined, t178062, uint32_t(5)); })}; invoke(t178060, NM(383), SITE(116695), t178061, uint32_t(2)); }); });
(void)({ const Value t178063[] = {P14_77194, Value(98.0), Value(238.0)}; call(G.tops_3283, undefined, t178063, uint32_t(3)); });
(void)({ const Value t178064 = P14_77194; ({ const Value t178065[] = {TX(8226), Value(3.0), TX(1578), Value(1.0)}; invoke(t178064, NM(1710), SITE(116696), t178065, uint32_t(4)); }); });
(void)({ const Value t178066 = P14_77194; ({ const Value t178067[] = {TX(8227), Value(0.7), TX(1435), Value(0.5)}; invoke(t178066, NM(1710), SITE(116697), t178067, uint32_t(4)); }); });
return undefined;
}
// first 108062
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77394 = c[0]; Value back4_77395 = c[1]; 
(void)({ const Value t179438 = P14_77394; ({ const Value t179439[] = {({ const Value t179440[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3204, undefined, t179440, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t179438, NM(101), SITE(117166), t179439, uint32_t(2)); }); });
for (Walk t179441(listed({Value(0.0)})); t179441.next();) { Value x_77397 = t179441.now();
(void)({ const Value t179442[] = {P14_77394, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3215, undefined, t179442, uint32_t(5)); });
}
if (!truthy(get(get(P14_77394, NM(133), SITE(117167)), NM(155), SITE(117168)))) {
{
if (truthy(back4_77395)) { (void)f4066(P14_77394, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t179443 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t179444 = ({ 0.0; undefined; }); f4066(P14_77394, Value(24.0), Value(144.0), 0.92, t179443, t179444, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_77396 = TX(8325);
(void)({ const Value t179445 = P14_77394; ({ const Value t179446[] = {d_77396, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t179445, NM(362), SITE(117169), t179446, uint32_t(4)); }); });
(void)({ const Value t179447 = P14_77394; ({ const Value t179448[] = {d_77396, Value(1.8), TX(2336), Value(0.9)}; invoke(t179447, NM(330), SITE(117170), t179448, uint32_t(4)); }); });
(void)({ const Value t179449 = P14_77394; ({ const Value t179450[] = {TX(8326), TX(1578), Value(0.3)}; invoke(t179449, NM(101), SITE(117171), t179450, uint32_t(3)); }); });
return undefined;
}
// function 108426
Value w13097(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77468 = c.fn->held_()[0];   
return ({ const Value t179812[] = {P14_77468, listed({listed({Value((-50.0)), Value(268.0), Value(0.0)}), listed({Value(44.0), Value(270.0), Value(2.0)})}), Value(0.9)}; call(G.crowd2_3317, undefined, t179812, uint32_t(3)); });
}
// function 111058
Value w13233(const Call& c) { (void)c;   const Value b_78182 = c.fn->held_()[0]; const double t_78183 = num(c.fn->held_()[1]);  Value q2_78184 = c[0]; Value i_78185 = c[1]; 
return add(q2_78184, Value(((num(element(b_78182, i_78185)) - num(q2_78184)) * t_78183)));
}
// dash 114278
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78885 = c[0]; 
(void)({ const Value t190980 = P14_78885; ({ const Value t190981[] = {TX(10479), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t190980, NM(101), SITE(121122), t190981, uint32_t(2)); }); });
(void)({ const Value t190982 = P14_78885; ({ const Value t190983[] = {TX(10480), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t190982, NM(362), SITE(121123), t190983, uint32_t(4)); }); });
Value A3_78886 = TX(10481); Value M6_78887 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t190984 = P14_78885; ({ const Value t190985[] = {A3_78886, Value((-36.0)), Value((-18.0)), M6_78887}; invoke(t190984, NM(362), SITE(121124), t190985, uint32_t(4)); }); });
(void)({ const Value t190986 = P14_78885; ({ const Value t190987[] = {A3_78886, Value(0.6), TX(2336), Value(0.8)}; invoke(t190986, NM(330), SITE(121125), t190987, uint32_t(4)); }); });
(void)({ const Value t190988[] = {P14_78885, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2336)}; call(G.slats2_3439, undefined, t190988, uint32_t(7)); });
(void)({ const Value t190989 = P14_78885; ({ const Value t190990[] = {TX(10482), Value((-35.0)), Value((-20.0)), M6_78887}; invoke(t190989, NM(362), SITE(121126), t190990, uint32_t(4)); }); });
(void)({ const Value t190991 = P14_78885; ({ const Value t190992[] = {TX(10483), Value(0.6), TX(2336), Value(0.7)}; invoke(t190991, NM(330), SITE(121127), t190992, uint32_t(4)); }); });
(void)({ const Value t190993 = P14_78885; ({ const Value t190994[] = {TX(10484), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t190993, NM(101), SITE(121128), t190994, uint32_t(2)); }); });
(void)({ const Value t190995 = P14_78885; ({ const Value t190996[] = {TX(10485), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t190995, NM(101), SITE(121129), t190996, uint32_t(2)); }); });
(void)({ const Value t190997 = P14_78885; ({ const Value t190998[] = {TX(10486), Value(0.7), TX(2336), Value(0.7)}; invoke(t190997, NM(330), SITE(121130), t190998, uint32_t(4)); }); });
(void)({ const Value t190999 = P14_78885; ({ const Value t191000[] = {({ const Value t191001[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box6_3413, undefined, t191001, uint32_t(5)); }), TX(1435)}; invoke(t190999, NM(101), SITE(121131), t191000, uint32_t(2)); }); });
(void)({ const Value t191002 = P14_78885; ({ const Value t191003[] = {({ const Value t191004[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box6_3413, undefined, t191004, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t191002, NM(101), SITE(121132), t191003, uint32_t(2)); }); });
for (Walk t191005(listed({Value(33.6), Value(48.4)})); t191005.next();) { Value x_78888 = t191005.now();
{
(void)({ const Value t191006 = P14_78885; ({ const Value t191007[] = {({ const Value t191008[] = {x_78888, Value((-35.6)), Value(1.7)}; call(G.ell_3412, undefined, t191008, uint32_t(3)); }), TX(2336)}; invoke(t191006, NM(101), SITE(121133), t191007, uint32_t(2)); }); });
(void)({ const Value t191009 = P14_78885; ({ const Value t191010[] = {({ const Value t191011[] = {x_78888, Value((-35.6)), Value(0.8)}; call(G.ell_3412, undefined, t191011, uint32_t(3)); }), TX(2318)}; invoke(t191009, NM(101), SITE(121134), t191010, uint32_t(2)); }); });
}
}
(void)({ const Value t191012 = P14_78885; ({ const Value t191013[] = {({ const Value t191014[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box6_3413, undefined, t191014, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t191012, NM(101), SITE(121135), t191013, uint32_t(3)); }); });
{ double x_78889 = 34.6;
for (; (x_78889 < 48.0); (void)(x_78889 = (x_78889 + 1.6))) {
(void)({ const Value t191016 = P14_78885; ({ const Value t191017[] = {glue({TX(2295), Value(x_78889), TX(10487)}), Value(0.4), TX(2318), Value(0.6)}; invoke(t191016, NM(330), SITE(121136), t191017, uint32_t(4)); }); });
} }
(void)({ const Value t191018[] = {P14_78885, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3418, undefined, t191018, uint32_t(5)); });
return undefined;
}
// function 114580
Value w13378(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78949 = c.fn->held_()[0];  const Value t191518 = listOf(c[0]); Value c2_78951 = element(t191518, 0.0); Value x_78952 = element(t191518, 1.0); Value i_78953 = c[1]; 
(void)({ const Value t191519 = P14_78949; ({ const Value t191520[] = {glue({TX(2295), x_78952, TX(10588)}), Value(0.5), TX(2318), Value(0.7)}; invoke(t191519, NM(330), SITE(121335), t191520, uint32_t(4)); }); });
(void)({ const Value t191521 = P14_78949; ({ const Value t191522[] = {({ const Value t191523[] = {x_78952, Value(((-22.2) - (Jmod(num(i_78953), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box6_3413, undefined, t191523, uint32_t(5)); }), c2_78951}; invoke(t191521, NM(101), SITE(121336), t191522, uint32_t(2)); }); });
return undefined;
}
// front 116087
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79369 = c[0]; 
Value roof4_79370 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t194121 = P14_79369; ({ const Value t194122[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t194121, NM(650), SITE(122348), t194122, uint32_t(3)); }); });
(void)({ const Value t194123 = P14_79369; ({ const Value t194124[] = {TX(11100), TX(1435)}; invoke(t194123, NM(101), SITE(122349), t194124, uint32_t(2)); }); });
Value G14_79371 = ({ const Value t194125[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3442, undefined, t194125, uint32_t(1)); });
(void)({ const Value t194126[] = {P14_79369, G14_79371, Value(54.0), Value(160.0), made(SHAPE(596), {Value(0.4)})}; call(G.shell3_3446, undefined, t194126, uint32_t(5)); });
Value c2_79372 = ({ const Value t194127[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3442, undefined, t194127, uint32_t(1)); });
(void)({ const Value t194128 = P14_79369; ({ const Value t194129[] = {c2_79372, roof4_79370}; invoke(t194128, NM(101), SITE(122350), t194129, uint32_t(2)); }); });
(void)({ const Value t194130 = P14_79369; ({ const Value t194131[] = {c2_79372, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.3), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t194130, NM(362), SITE(122351), t194131, uint32_t(4)); }); });
(void)({ const Value t194132 = P14_79369; ({ const Value t194133[] = {c2_79372, Value(0.5), TX(1435), Value(0.8)}; invoke(t194132, NM(330), SITE(122352), t194133, uint32_t(4)); }); });
(void)({ const Value t194134[] = {P14_79369, ({ const Value t194135[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3442, undefined, t194135, uint32_t(1)); }), ({ const Value t194136[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3442, undefined, t194136, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t194134, uint32_t(6)); });
(void)({ const Value t194137 = P14_79369; ({ const Value t194138[] = {TX(11101), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t194137, NM(330), SITE(122353), t194138, uint32_t(4)); }); });
(void)({ const Value t194139 = P14_79369; ({ const Value t194140[] = {TX(11102), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t194139, NM(330), SITE(122354), t194140, uint32_t(4)); }); });
(void)({ const Value t194141 = P14_79369; ({ const Value t194142[] = {({ const Value t194143[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3444, undefined, t194143, uint32_t(5)); }), TX(1457)}; invoke(t194141, NM(101), SITE(122355), t194142, uint32_t(2)); }); });
(void)({ const Value t194144 = P14_79369; ({ const Value t194145[] = {({ const Value t194146[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3444, undefined, t194146, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t194144, NM(330), SITE(122356), t194145, uint32_t(4)); }); });
(void)({ const Value t194147 = P14_79369; ({ const Value t194148[] = {TX(11103), Value(0.5), TX(1434), Value(0.8)}; invoke(t194147, NM(330), SITE(122357), t194148, uint32_t(4)); }); });
Value w_79373 = TX(11104);
(void)({ const Value t194149 = P14_79369; ({ const Value t194150[] = {w_79373, TX(1457)}; invoke(t194149, NM(343), SITE(122358), t194150, uint32_t(2)); }); });
(void)({ const Value t194151[] = {P14_79369, w_79373, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.22), TX(1648), Value(0.25)}), listed({Value(0.5), TX(1368), Value(0.15)}), listed({Value(0.72), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; call(G.side4_3450, undefined, t194151, uint32_t(5)); });
(void)({ const Value t194152 = P14_79369; ({ const Value t194153[] = {w_79373, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.35), TX(1648), Value(0.1)}), listed({Value(0.6), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t194152, NM(1711), SITE(122359), t194153, uint32_t(4)); }); });
(void)({ const Value t194154 = P14_79369; ({ const Value t194155[] = {w_79373, Value(0.5), TX(2299), Value(0.7)}; invoke(t194154, NM(1710), SITE(122360), t194155, uint32_t(4)); }); });
Value b_79374 = ({ const Value t194156[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3442, undefined, t194156, uint32_t(1)); });
(void)({ const Value t194157 = P14_79369; ({ const Value t194158[] = {b_79374, TX(1457)}; invoke(t194157, NM(101), SITE(122361), t194158, uint32_t(2)); }); });
(void)({ const Value t194159 = P14_79369; ({ const Value t194160[] = {b_79374, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.2), TX(1427), Value(0.5)}), listed({Value(0.32), TX(1368), Value(0.15)}), listed({Value(0.5), TX(1368), Value(0.05)}), listed({Value(0.68), TX(1368), Value(0.15)}), listed({Value(0.8), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t194159, NM(1709), SITE(122362), t194160, uint32_t(4)); }); });
(void)({ const Value t194161 = P14_79369; ({ const Value t194162[] = {b_79374, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(0.2), TX(1427), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t194161, NM(362), SITE(122363), t194162, uint32_t(4)); }); });
(void)({ const Value t194163 = P14_79369; ({ const Value t194164[] = {b_79374, Value(0.55), TX(2299), Value(0.8)}; invoke(t194163, NM(330), SITE(122364), t194164, uint32_t(4)); }); });
for (Walk t194165(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t194165.next();) { const Value t194166 = listOf(t194165.now()); Value a2_79378 = element(t194166, 0.0); Value c1_79379 = element(t194166, 1.0); Value y_79380 = element(t194166, 2.0);
(void)({ const Value t194167 = P14_79369; ({ const Value t194168[] = {glue({TX(2295), a2_79378, TX(11105), Value((num(a2_79378) - 1.0)), TX(11106), add(c1_79379, Value(1.0)), TX(9343), c1_79379, TX(25), y_79380}), Value(0.7), ((equal(a2_79378, Value(13.0)) || equal(a2_79378, Value(30.0))) ? TX(1368) : TX(1648)), Value(0.6)}; invoke(t194167, NM(1710), SITE(122365), t194168, uint32_t(4)); }); });
}
(void)({ const Value t194169 = P14_79369; ({ const Value t194170[] = {TX(11107), Value(0.5), TX(1368), Value(0.5)}; invoke(t194169, NM(330), SITE(122366), t194170, uint32_t(4)); }); });
(void)({ const Value t194171 = P14_79369; ({ const Value t194172[] = {TX(11108), Value(0.4), TX(1368), Value(0.5)}; invoke(t194171, NM(1710), SITE(122367), t194172, uint32_t(4)); }); });
Value f3_79375 = TX(11109); Value i_79376 = TX(11110);
(void)({ const Value t194173 = P14_79369; ({ const Value t194174[] = {f3_79375, TX(1434)}; invoke(t194173, NM(101), SITE(122368), t194174, uint32_t(2)); }); });
(void)({ const Value t194175 = P14_79369; ({ const Value t194176[] = {f3_79375, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t194175, NM(362), SITE(122369), t194176, uint32_t(4)); }); });
(void)({ const Value t194177 = P14_79369; ({ const Value t194178[] = {f3_79375, Value(0.4), TX(1435), Value(0.7)}; invoke(t194177, NM(330), SITE(122370), t194178, uint32_t(4)); }); });
(void)({ const Value t194179 = P14_79369; ({ const Value t194180[] = {i_79376, TX(1435)}; invoke(t194179, NM(101), SITE(122371), t194180, uint32_t(2)); }); });
for (Walk t194181(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t194181.next();) { const Value t194182 = listOf(t194181.now()); Value y_79381 = element(t194182, 0.0); Value x_79382 = element(t194182, 1.0);
{
(void)({ const Value t194183 = P14_79369; ({ const Value t194184[] = {glue({TX(2295), Value((-num(x_79382))), TX(25), y_79381, TX(2296), x_79382, TX(25), y_79381}), Value(1.0), TX(2336), Value(1.0)}; invoke(t194183, NM(330), SITE(122372), t194184, uint32_t(4)); }); });
(void)({ const Value t194185 = P14_79369; ({ const Value t194186[] = {glue({TX(2295), Value((-num(x_79382))), TX(25), Value((num(y_79381) - 0.5)), TX(2296), x_79382, TX(25), Value((num(y_79381) - 0.5))}), Value(0.3), TX(1435), Value(0.6)}; invoke(t194185, NM(330), SITE(122373), t194186, uint32_t(4)); }); });
}
}
(void)({ const Value t194187 = P14_79369; ({ const Value t194188[] = {TX(11111), Value(0.8), TX(2336), Value(0.9)}; invoke(t194187, NM(1710), SITE(122374), t194188, uint32_t(4)); }); });
(void)({ const Value t194189 = P14_79369; ({ const Value t194190[] = {TX(11112), TX(2317)}; invoke(t194189, NM(343), SITE(122375), t194190, uint32_t(2)); }); });
(void)({ const Value t194191 = P14_79369; ({ const Value t194192[] = {TX(11113), Value(0.4), TX(1435), Value(0.7)}; invoke(t194191, NM(1710), SITE(122376), t194192, uint32_t(4)); }); });
(void)({ const Value t194193[] = {P14_79369, Value(49.6), Value(81.4), Value(7.4), TX(318)}; call(G.glassRound_3452, undefined, t194193, uint32_t(5)); });
(void)({ const Value t194194 = P14_79369; ({ const Value t194195[] = {({ const Value t194196[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3445, undefined, t194196, uint32_t(3)); }), TX(1435), Value(0.5)}; invoke(t194194, NM(343), SITE(122377), t194195, uint32_t(3)); }); });
(void)({ const Value t194197 = P14_79369; ({ const Value t194198[] = {({ const Value t194199[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3445, undefined, t194199, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t194197, NM(343), SITE(122378), t194198, uint32_t(2)); }); });
(void)({ const Value t194200 = P14_79369; ({ const Value t194201[] = {TX(1738), ({ const Value t194202[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3445, undefined, t194202, uint32_t(3)); })}; invoke(t194200, NM(383), SITE(122379), t194201, uint32_t(2)); }); });
(void)({ const Value t194203 = P14_79369; ({ const Value t194204[] = {({ const Value t194205[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3445, undefined, t194205, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t194203, NM(1710), SITE(122380), t194204, uint32_t(4)); }); });
(void)({ const Value t194206 = P14_79369; ({ const Value t194207[] = {TX(11114), TX(1578), Value(0.5)}; invoke(t194206, NM(343), SITE(122381), t194207, uint32_t(3)); }); });
Value m3_79377 = TX(11115);
(void)({ const Value t194208 = P14_79369; ({ const Value t194209[] = {m3_79377, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t194208, NM(101), SITE(122382), t194209, uint32_t(2)); }); });
(void)({ const Value t194210 = P14_79369; ({ const Value t194211[] = {m3_79377, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t194210, NM(362), SITE(122383), t194211, uint32_t(4)); }); });
(void)({ const Value t194212 = P14_79369; ({ const Value t194213[] = {m3_79377, Value(0.45), TX(1435), Value(0.7)}; invoke(t194212, NM(330), SITE(122384), t194213, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_79369; ({ const Value t194215[] = {({ const Value t194216[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3445, undefined, t194216, uint32_t(3)); }), TX(2317)}; invoke(t194214, NM(343), SITE(122385), t194215, uint32_t(2)); }); });
(void)({ const Value t194217 = P14_79369; ({ const Value t194218[] = {({ const Value t194219[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3445, undefined, t194219, uint32_t(3)); }), Value(0.25), TX(1435), Value(0.7)}; invoke(t194217, NM(1710), SITE(122386), t194218, uint32_t(4)); }); });
(void)({ const Value t194220 = P14_79369; ({ const Value t194221[] = {TX(11116), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t194220, NM(343), SITE(122387), t194221, uint32_t(2)); }); });
(void)({ const Value t194222 = P14_79369; ({ const Value t194223[] = {TX(11116), Value(0.4), TX(1435), Value(0.7)}; invoke(t194222, NM(1710), SITE(122388), t194223, uint32_t(4)); }); });
(void)({ const Value t194224 = P14_79369; ({ const Value t194225[] = {({ const Value t194226[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3444, undefined, t194226, uint32_t(5)); }), TX(1435)}; invoke(t194224, NM(343), SITE(122389), t194225, uint32_t(2)); }); });
(void)({ const Value t194227 = P14_79369; ({ const Value t194228[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t194227, NM(676), SITE(122390), t194228, uint32_t(4)); }); });
return undefined;
}
// gap2 120344
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80468 = c[0]; Value L2_80469 = c[1]; Value X_80470 = c[2]; Value t201861 = c[3]; if (t201861.undef()) t201861 = Value(object()); const Value t201862 = t201861; needObject(t201862); Value t201863 = get(t201862, NM(3015), SITE(125205)); if (t201863.undef()) t201863 = Value(0.8); Value f0_80471 = t201863; Value t201864 = get(t201862, NM(3016), SITE(125206)); if (t201864.undef()) t201864 = Value(0.74); Value f1_80472 = t201864; Value t201865 = get(t201862, NM(284), SITE(125207)); if (t201865.undef()) t201865 = Value(10.0); Value e_80473 = t201865; Value t201866 = get(t201862, NM(313), SITE(125208)); if (t201866.undef()) t201866 = Value(14.0); Value r_80474 = t201866; Value t201867 = get(t201862, NM(1706), SITE(125209)); if (t201867.undef()) t201867 = Value(4.0); Value bow4_80475 = t201867; Value t201868 = get(t201862, NM(33), SITE(125210)); if (t201868.undef()) t201868 = Value(0.0); Value y_80476 = t201868; Value t201869 = get(t201862, NM(32), SITE(125211)); if (t201869.undef()) t201869 = Value(0.7); Value w_80477 = t201869; Value t201870 = get(t201862, NM(80), SITE(125212)); if (t201870.undef()) t201870 = Value(0.85); Value a2_80478 = t201870; 
double y12_80479 = (num(L2_80469) - num(e_80473)); double x02_80480 = (num(({ const Value t201871[] = {add(y_80476, Value(2.0))}; call(X_80470, undefined, t201871, uint32_t(1)); })) * num(f0_80471)); double x12_80481 = (num(({ const Value t201872[] = {Value((y12_80479 - num(r_80474)))}; call(X_80470, undefined, t201872, uint32_t(1)); })) * num(f1_80472));
(void)({ const Value t201873 = P14_80468; ({ const Value t201874[] = {glue({TX(2295), ({ const Value t201875[] = {Value(x02_80480)}; call(G.N5_3521, undefined, t201875, uint32_t(1)); }), TX(25), y_80476, TX(2312), ({ const Value t201876[] = {Value(x02_80480)}; call(G.N5_3521, undefined, t201876, uint32_t(1)); }), TX(25), ({ const Value t201877[] = {add(y_80476, Value(((y12_80479 - num(y_80476)) * 0.4)))}; call(G.N5_3521, undefined, t201877, uint32_t(1)); }), TX(335), ({ const Value t201878[] = {Value((x12_80481 * 1.01))}; call(G.N5_3521, undefined, t201878, uint32_t(1)); }), TX(25), ({ const Value t201879[] = {Value((y12_80479 - (num(r_80474) * 2.4)))}; call(G.N5_3521, undefined, t201879, uint32_t(1)); }), TX(335), ({ const Value t201880[] = {Value(x12_80481)}; call(G.N5_3521, undefined, t201880, uint32_t(1)); }), TX(25), ({ const Value t201881[] = {Value((y12_80479 - num(r_80474)))}; call(G.N5_3521, undefined, t201881, uint32_t(1)); }), TX(8021), ({ const Value t201882[] = {Value((x12_80481 * 0.985))}; call(G.N5_3521, undefined, t201882, uint32_t(1)); }), TX(25), ({ const Value t201883[] = {Value((y12_80479 - 1.0))}; call(G.N5_3521, undefined, t201883, uint32_t(1)); }), TX(335), ({ const Value t201884[] = {Value((x12_80481 - num(r_80474)))}; call(G.N5_3521, undefined, t201884, uint32_t(1)); }), TX(25), ({ const Value t201885[] = {Value(y12_80479)}; call(G.N5_3521, undefined, t201885, uint32_t(1)); }), TX(8021), ({ const Value t201886[] = {Value((x12_80481 * 0.4))}; call(G.N5_3521, undefined, t201886, uint32_t(1)); }), TX(25), ({ const Value t201887[] = {add(Value(y12_80479), bow4_80475)}; call(G.N5_3521, undefined, t201887, uint32_t(1)); }), TX(2344), ({ const Value t201888[] = {add(Value(y12_80479), bow4_80475)}; call(G.N5_3521, undefined, t201888, uint32_t(1)); })}), w_80477, TX(1435), a2_80478}; invoke(t201873, NM(1710), SITE(125213), t201874, uint32_t(4)); }); });
if (truthy(get(get(P14_80468, NM(133), SITE(125214)), NM(498), SITE(125215)))) {
{
double b_80482 = (num(w_80477) * 0.75);
(void)({ const Value t201889 = P14_80468; ({ const Value t201890[] = {glue({TX(2295), ({ const Value t201891[] = {Value((x02_80480 - b_80482))}; call(G.N5_3521, undefined, t201891, uint32_t(1)); }), TX(25), y_80476, TX(2312), ({ const Value t201892[] = {Value((x02_80480 - b_80482))}; call(G.N5_3521, undefined, t201892, uint32_t(1)); }), TX(25), ({ const Value t201893[] = {add(y_80476, Value(((y12_80479 - num(y_80476)) * 0.4)))}; call(G.N5_3521, undefined, t201893, uint32_t(1)); }), TX(335), ({ const Value t201894[] = {Value(((x12_80481 * 1.01) - b_80482))}; call(G.N5_3521, undefined, t201894, uint32_t(1)); }), TX(25), ({ const Value t201895[] = {Value((y12_80479 - (num(r_80474) * 2.4)))}; call(G.N5_3521, undefined, t201895, uint32_t(1)); }), TX(335), ({ const Value t201896[] = {Value((x12_80481 - b_80482))}; call(G.N5_3521, undefined, t201896, uint32_t(1)); }), TX(25), ({ const Value t201897[] = {Value((y12_80479 - num(r_80474)))}; call(G.N5_3521, undefined, t201897, uint32_t(1)); }), TX(8021), ({ const Value t201898[] = {Value(((x12_80481 * 0.985) - b_80482))}; call(G.N5_3521, undefined, t201898, uint32_t(1)); }), TX(25), ({ const Value t201899[] = {Value(((y12_80479 - 1.0) - b_80482))}; call(G.N5_3521, undefined, t201899, uint32_t(1)); }), TX(335), ({ const Value t201900[] = {Value((x12_80481 - num(r_80474)))}; call(G.N5_3521, undefined, t201900, uint32_t(1)); }), TX(25), ({ const Value t201901[] = {Value((y12_80479 - b_80482))}; call(G.N5_3521, undefined, t201901, uint32_t(1)); }), TX(8021), ({ const Value t201902[] = {Value((x12_80481 * 0.4))}; call(G.N5_3521, undefined, t201902, uint32_t(1)); }), TX(25), ({ const Value t201903[] = {Value((num(add(Value(y12_80479), bow4_80475)) - b_80482))}; call(G.N5_3521, undefined, t201903, uint32_t(1)); }), TX(2344), ({ const Value t201904[] = {Value((num(add(Value(y12_80479), bow4_80475)) - b_80482))}; call(G.N5_3521, undefined, t201904, uint32_t(1)); })}), Value(0.3), TX(1578), Value((truthy(({ const Value t201905[] = {P14_80468}; call(G.pale_3526, undefined, t201905, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t201889, NM(1710), SITE(125216), t201890, uint32_t(4)); }); });
}
}
return listed({Value(x12_80481), Value(y12_80479)});
}
// function 121492
Value w13733(const Call& c) { (void)c;   const Value e_81064 = c.fn->held_()[0];  Value v_81076 = c[0]; Value i_81077 = c[1]; 
return Value((num(v_81076) - num(element(e_81064, i_81077))));
}
// peek 121988
Value w13783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81390 = c[0]; Value a2_81391 = c[1]; 
(void)({ const Value t204455 = ({ Value t204452 = get(self, NM(2886), SITE(126976)); Value t204453 = made(SHAPE(1437), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t204454 = get(self, NM(32), SITE(126977)); f1882(t204452, t204453, t204454, ({ Obj* t204451 = object(9); copyInto(t204451, st4_81390); t204451->put(NM(1310), null); t204451->put(NM(6), Value(0.5)); t204451->put(NM(433), a2_81391); t204451->put(NM(122), Value(14.0)); t204451->put(NM(1311), Value(1.0)); t204451->put(NM(346), Value(0.0)); t204451->put(NM(494), Value(0.0)); t204451->put(NM(1319), Value(function(w13784, "stamp", 1, {self}, 2))); Value{t204451}; })); }); set(self, NM(965), t204455, SITE(126978)); t204455; });
return get(self, NM(965), SITE(126979));
}
// function 122249
Value w13807(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81522 = c.fn->held_()[0]; const Value s2_81491 = c.fn->held_()[1]; const Value time_81496 = c.fn->held_()[2];   
return ({ const Value t205259 = get(self, NM(3055), SITE(127701)); ({ const Value t205260[] = {self, K_81522, s2_81491, time_81496}; invoke(t205259, NM(429), SITE(127702), t205260, uint32_t(4)); }); });
}
// function 122454
Value w13830(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81630 = c.fn->held_()[0]; const Value seen2_81634 = c.fn->held_()[1];  Value q2_81651 = c[0]; 
return ({ const bool t205403 = ({ double t205400 = ({ Value t205399 = ({ Value t205398 = get(q2_81651, NM(283), SITE(127816)); add(t205398, Value((G.PIECE_2187 * 1.5))); }); (num(t205399) - num(get(K_81630, NM(283), SITE(127817)))); }); (t205400 > (num(seen2_81634) * 0.82)); }); !t205403 ? Value(t205403) : ({ const Value t205401 = get(q2_81651, NM(555), SITE(127818)); ({ const Value t205402[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t205401, NM(8), SITE(127819), t205402, uint32_t(1)); }); }); });
}
// before 124110
Value w14023(const Call& c) { (void)c;     Value D9_82678 = c[0]; Value P14_82679 = c[1]; Value far6_82680 = c[2]; 
if (truthy(far6_82680)) {
return undefined;
}
for (Walk t207646(listed({Value(8.4), Value((-11.4))})); t207646.next();) { Value v_82681 = t207646.now();
{
(void)({ const Value t207647 = P14_82679; ({ const Value t207648[] = {({ const Value t207649 = D9_82678; ({ const Value t207650[] = {listed({listed({Value(58.0), Value((num(v_82681) - 1.0))}), listed({Value(78.0), v_82681})}), Value(false)}; invoke(t207649, NM(702), SITE(129681), t207650, uint32_t(2)); }); }), Value(1.6), TX(1435), Value(0.8)}; invoke(t207647, NM(330), SITE(129682), t207648, uint32_t(4)); }); });
(void)({ const Value t207651 = P14_82679; ({ const Value t207652[] = {({ const Value t207653 = D9_82678; ({ const Value t207654[] = {listed({listed({Value(58.0), Value((num(v_82681) - 1.0))}), listed({Value(78.0), v_82681})}), Value(false)}; invoke(t207653, NM(702), SITE(129683), t207654, uint32_t(2)); }); }), Value(1.0), TX(1434), Value(1.0)}; invoke(t207651, NM(330), SITE(129684), t207652, uint32_t(4)); }); });
}
}
return undefined;
}
// door 124340
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82723 = c[0]; 
(void)({ const Value t207924 = D9_82723; ({ const Value t207925[] = {({ const Value t207926 = D9_82723; ({ const Value t207927[] = {Value(0.0), Value(60.0)}; invoke(t207926, NM(1183), SITE(129811), t207927, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.7), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t207924, NM(362), SITE(129812), t207925, uint32_t(2)); }); });
Value I2_82724 = TX(12810);
(void)({ const Value t207928 = D9_82723; ({ const Value t207929[] = {I2_82724, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207928, NM(101), SITE(129813), t207929, uint32_t(2)); }); });
(void)({ const Value t207930 = D9_82723; ({ const Value t207931[] = {I2_82724, Value(0.6), TX(1435), Value(0.8)}; invoke(t207930, NM(450), SITE(129814), t207931, uint32_t(4)); }); });
(void)({ const Value t207932 = D9_82723; ({ const Value t207933[] = {TX(12811), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t207932, NM(330), SITE(129815), t207933, uint32_t(4)); }); });
(void)({ const Value t207934 = D9_82723; ({ const Value t207935[] = {TX(12812), Value(0.4), TX(1435), Value(0.8)}; invoke(t207934, NM(330), SITE(129816), t207935, uint32_t(4)); }); });
(void)({ const Value t207936 = D9_82723; ({ const Value t207937[] = {TX(12813), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t207936, NM(330), SITE(129817), t207937, uint32_t(4)); }); });
(void)({ const Value t207938 = D9_82723; ({ const Value t207939[] = {({ const Value t207940 = D9_82723; ({ const Value t207941[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t207940, NM(259), SITE(129818), t207941, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207938, NM(101), SITE(129819), t207939, uint32_t(4)); }); });
(void)({ const Value t207942 = D9_82723; ({ const Value t207943[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1578), Value(0.5), Value(2.0)}; invoke(t207942, NM(330), SITE(129820), t207943, uint32_t(5)); }); });
(void)({ const Value t207944 = D9_82723; ({ const Value t207945[] = {({ const Value t207946 = D9_82723; ({ const Value t207947[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t207946, NM(40), SITE(129821), t207947, uint32_t(3)); }); }), TX(2336), Value(1.0), Value(2.0)}; invoke(t207944, NM(101), SITE(129822), t207945, uint32_t(4)); }); });
(void)({ const Value t207948[] = {D9_82723, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_3642, undefined, t207948, uint32_t(5)); });
(void)({ const Value t207949 = D9_82723; ({ const Value t207950[] = {TX(12814), Value(1.8), TX(1435), Value(1.0), Value(5.0)}; invoke(t207949, NM(330), SITE(129823), t207950, uint32_t(5)); }); });
(void)({ const Value t207951 = D9_82723; ({ const Value t207952[] = {TX(12815), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t207951, NM(330), SITE(129824), t207952, uint32_t(5)); }); });
return undefined;
}
// speaker4 125136
Value w14089(const Call& c) { (void)c;     Value D9_82880 = c[0]; Value b_82881 = c[1]; Value h4_82882 = c[2]; Value r_82883 = c[3]; Value t208931 = c[4]; if (t208931.undef()) t208931 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82884 = t208931; 
(void)({ const Value t208932 = D9_82880; ({ const Value t208933[] = {({ const Value t208934 = D9_82880; ({ const Value t208935[] = {b_82881, h4_82882, r_82883}; invoke(t208934, NM(40), SITE(130288), t208935, uint32_t(3)); }); }), col_82884}; invoke(t208932, NM(101), SITE(130289), t208933, uint32_t(2)); }); });
(void)({ const Value t208936 = D9_82880; ({ const Value t208937[] = {({ const Value t208938 = D9_82880; ({ const Value t208939[] = {b_82881, h4_82882, r_82883}; invoke(t208938, NM(40), SITE(130290), t208939, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208936, NM(450), SITE(130291), t208937, uint32_t(4)); }); });
(void)({ const Value t208940 = D9_82880; ({ const Value t208941[] = {({ const Value t208942 = D9_82880; ({ const Value t208943[] = {b_82881, h4_82882, Value((num(r_82883) * 0.72))}; invoke(t208942, NM(40), SITE(130292), t208943, uint32_t(3)); }); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t208940, NM(450), SITE(130293), t208941, uint32_t(4)); }); });
return undefined;
}
// dial 125579
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83027 = c[0]; Value K_83028 = c[1]; Value cx_83029 = c[2]; Value cy_83030 = c[3]; Value r_83031 = c[4]; Value over18_83032 = c[5]; 
(void)({ const Value t209436 = x_83027; invoke(t209436, NM(54), SITE(130611), nullptr, uint32_t(0)); });
if (truthy(get(K_83028, NM(40), SITE(130612)))) {
{
(void)({ const Value t209437 = x_83027; invoke(t209437, NM(148), SITE(130613), nullptr, uint32_t(0)); });
(void)({ const Value t209438 = x_83027; ({ const Value t209439[] = {cx_83029, cy_83030, r_83031, Value(0.0), Value(7.0)}; invoke(t209438, NM(162), SITE(130614), t209439, uint32_t(5)); }); });
(void)({ const Value t209440 = TX(12996); set(x_83027, NM(49), t209440, SITE(130615)); t209440; });
(void)({ const Value t209441 = x_83027; invoke(t209441, NM(74), SITE(130616), nullptr, uint32_t(0)); });
Value n3_83033 = ({ Value t209443 = G.CLEAN_3669; element(t209443, ({ const Value t209442[] = {get(get(K_83028, NM(907), SITE(130617)), NM(302), SITE(130618))}; call(G.bodyOf_155, undefined, t209442, uint32_t(1)); })); });
if (truthy(n3_83033)) {
{
(void)({ const Value t209444 = x_83027; invoke(t209444, NM(148), SITE(130619), nullptr, uint32_t(0)); });
(void)({ const Value t209445 = x_83027; ({ const Value t209446[] = {cx_83029, cy_83030, Value((num(r_83031) * num(n3_83033))), Value(0.0), Value(7.0)}; invoke(t209445, NM(162), SITE(130620), t209446, uint32_t(5)); }); });
}
}
(void)({ const Value t209447 = x_83027; invoke(t209447, NM(414), SITE(130621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209448 = x_83027; ({ const Value t209449[] = {get(get(K_83028, NM(283), SITE(130622)), NM(435), SITE(130623)), Value((num(cx_83029) - (num(r_83031) * num(over18_83032)))), Value((num(cy_83030) - (num(r_83031) * num(over18_83032)))), Value(((2.0 * num(r_83031)) * num(over18_83032))), Value(((2.0 * num(r_83031)) * num(over18_83032)))}; invoke(t209448, NM(329), SITE(130624), t209449, uint32_t(5)); }); });
(void)({ const Value t209450 = x_83027; invoke(t209450, NM(61), SITE(130625), nullptr, uint32_t(0)); });
return undefined;
}
// boxjack 126535
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value p_83375 = c[0]; Value t210218 = c[1]; if (t210218.undef()) t210218 = Value(0.95); Value h4_83376 = t210218; 
(void)({ const Value t210219 = p_83375; ({ const Value t210220[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t210219, NM(82), SITE(131205), t210220, uint32_t(3)); }); });
for (Walk t210221(listed({Value((-1.0)), Value(1.0)})); t210221.next();) { Value d_83377 = t210221.now();
{
(void)({ const Value t210222 = p_83375; ({ const Value t210223[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_83377) * 0.3)), Value(0.07)})}), TX(13004), Value(0.045)}; invoke(t210222, NM(381), SITE(131206), t210223, uint32_t(3)); }); });
(void)({ const Value t210224 = p_83375; ({ const Value t210225[] = {Value((num(d_83377) * 0.3)), Value(0.035), Value(0.035), TX(349)}; invoke(t210224, NM(133), SITE(131207), t210225, uint32_t(4)); }); });
}
}
(void)({ const Value t210226 = p_83375; ({ const Value t210227[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(13004), Value(1.0), Value(0.01)}; invoke(t210226, NM(313), SITE(131208), t210227, uint32_t(7)); }); });
(void)({ const Value t210228 = p_83375; ({ const Value t210229[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_83376) - 0.86))), TX(13010)}; invoke(t210228, NM(313), SITE(131209), t210229, uint32_t(5)); }); });
(void)({ const Value t210230 = p_83375; ({ const Value t210231[] = {Value((-0.19)), Value((num(h4_83376) - 0.06)), Value(0.38), Value(0.045), TX(2404), Value(1.0), Value(0.01)}; invoke(t210230, NM(313), SITE(131210), t210231, uint32_t(7)); }); });
(void)({ const Value t210232 = p_83375; ({ const Value t210233[] = {listed({listed({Value((-0.18)), Value((num(h4_83376) - 0.02))}), listed({Value((-0.2)), add(h4_83376, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210232, NM(330), SITE(131211), t210233, uint32_t(3)); }); });
(void)({ const Value t210234 = p_83375; ({ const Value t210235[] = {listed({listed({Value(0.18), Value((num(h4_83376) - 0.02))}), listed({Value(0.2), add(h4_83376, Value(0.03))})}), TX(2404), Value(0.02)}; invoke(t210234, NM(330), SITE(131212), t210235, uint32_t(3)); }); });
(void)({ const Value t210236 = p_83375; ({ const Value t210237[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL6_3703, Value(0.018)}; invoke(t210236, NM(381), SITE(131213), t210237, uint32_t(3)); }); });
return undefined;
}
// hand5 126780
Value f14315(double u_83483, double l_83484, double w_83485, Value c2_83486, Value p_83477) { Globals& G = *now_; if (missing(c2_83486)) c2_83486 = G.INK5_3698; 
return ({ const Value t210644 = p_83477; ({ const Value t210645[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_83483 * G.TAU58_3694)) * l_83484)), Value((std::cos((u_83483 * G.TAU58_3694)) * l_83484))})}), c2_83486, Value(w_83485)}; invoke(t210644, NM(330), SITE(131431), t210645, uint32_t(3)); }); });
}
// function 127383
Value w14395(const Call& c) { (void)c;     Value q2_83705 = c[0]; 
return Value(({ Value t211198 = get(q2_83705, NM(1151), SITE(131756)); less(t211198, get(q2_83705, NM(848), SITE(131757)), 3); }));
}
// shrug 127671
Value w14419(const Call& c) { Globals& G = *now_; (void)c;     Value o_83849 = c[0]; Value u_83850 = c[1]; 
double s2_83851 = ({ Value t211391 = ({ const Value t211389[] = {Value((num(u_83850) * 4.0))}; call(G.ease9_3806, undefined, t211389, uint32_t(1)); }); (num(t211391) * (1.0 - num(({ const Value t211390[] = {Value(((num(u_83850) * 4.0) - 4.4))}; call(G.ease9_3806, undefined, t211390, uint32_t(1)); })))); });
(void)({ const Value t211392[] = {o_83849, Value(G.STAND2_3823), Value((-2.0)), Value((6.0 - (10.0 * s2_83851))), TX(1863), TX(1863)}; call(G.pose2_3839, undefined, t211392, uint32_t(6)); });
{ double h4_83852 = 9.0;
for (; (h4_83852 < 13.0); (void)(h4_83852 = (h4_83852 + 2.0))) {
{
(void)({ double t211396 = h4_83852; ({ const Value t211395 = ({ const Value t211394[] = {element(o_83849, h4_83852), element(get(G.SPOTS_3837, NM(901), SITE(131881)), 0.0), Value(s2_83851)}; call(G.mix13_3805, undefined, t211394, uint32_t(3)); }); put(o_83849, Value(t211396), t211395); t211395; }); });
(void)({ double t211399 = (h4_83852 + 1.0); ({ const Value t211398 = ({ const Value t211397[] = {element(o_83849, (h4_83852 + 1.0)), Value((num(element(get(G.SPOTS_3837, NM(901), SITE(131882)), 1.0)) - 0.06)), Value(s2_83851)}; call(G.mix13_3805, undefined, t211397, uint32_t(3)); }); put(o_83849, Value(t211399), t211398); t211398; }); });
}
} }
(void)({ const double t211400 = (1.0 + s2_83851); put(o_83849, Value(13.0), Value(t211400)); t211400; });
return undefined;
}
// breath 128948
Value w14519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84314 = c[0]; Value dt_84315 = c[1]; Value v_84316 = c[2]; 
Value g_84317 = get(self, NM(2849), SITE(133071)); Value i_84318 = get(self, NM(3177), SITE(133072)); bool run9_84319 = (less(get(t_84314, NM(2178), SITE(133073)), Value(0.0), 1) && less(get(t_84314, NM(1780), SITE(133074)), Value(0.0), 1)); double n3_84320 = ({ Value t213045 = ({ const Value t213043 = get(t_84314, NM(28), SITE(133075)); truthy(t213043) ? t213043 : Value(0.0); }); (num(t213045) / num(({ const Value t213044 = get(i_84318, NM(1749), SITE(133076)); truthy(t213044) ? t213044 : Value(6000.0); }))); }); Value ped_84321 = ({ const Value t213047 = ({ const Value t213046 = get(t_84314, NM(2361), SITE(133077)); !t213046.none() ? t213046 : get(t_84314, NM(653), SITE(133078)); }); !t213047.none() ? t213047 : Value(0.0); }); Value pops_84322 = ({ const Value t213048 = get(get(self, NM(127), SITE(133079)), NM(3234), SITE(133080)); truthy(t213048) ? t213048 : Value(0.0); });
(void)({ const double t213050 = Jmax(0.0, ({ Value t213049 = get(self, NM(3189), SITE(133081)); (num(t213049) - (num(dt_84315) * 5.0)); })); set(self, NM(3189), Value(t213050), SITE(133082)); t213050; });
(void)({ const double t213052 = Jmax(0.0, ({ Value t213051 = get(self, NM(350), SITE(133083)); (num(t213051) - (num(dt_84315) * 6.0)); })); set(self, NM(350), Value(t213052), SITE(133084)); t213052; });
(void)({ const double t213054 = Jmax(0.0, ({ Value t213053 = get(self, NM(3187), SITE(133085)); (num(t213053) - (num(dt_84315) * 3.0)); })); set(self, NM(3187), Value(t213054), SITE(133086)); t213054; });
(void)({ const Value t213056 = (run9_84319 ? add(({ const Value t213055 = get(self, NM(1997), SITE(133087)); truthy(t213055) ? t213055 : Value(0.0); }), dt_84315) : Value(0.0)); set(self, NM(1997), t213056, SITE(133088)); t213056; });
if (!run9_84319) {
{
(void)({ const double t213057 = 0.0; set(self, NM(3181), Value(t213057), SITE(133089)); t213057; });
return undefined;
}
}
Value cold3_84323 = ({ const Value t213058[] = {Value(((52.0 - num(({ const Value t213059 = get(t_84314, NM(2436), SITE(133090)); !t213059.none() ? t213059 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3804, undefined, t213058, uint32_t(1)); });
if (((less(cold3_84323, Value(0.0), 1) && less(v_84316, Value(12.0), 0)) && !truthy(get(i_84318, NM(1885), SITE(133091))))) {
{ Value k_84326 = ({ const Value t213061 = self; ({ const Value t213062[] = {Value(5.0), Value(((7.0 * num(cold3_84323)) + (4.0 * n3_84320))), dt_84315}; invoke(t213061, NM(2597), SITE(133092), t213062, uint32_t(3)); }); });
for (; truthy(({ const double t213063 = num(k_84326); k_84326 = Value((t213063 - 1.0)); t213063; })); ) {
(void)({ const Value t213064 = self; ({ const Value t213065[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_84323)}; invoke(t213064, NM(3204), SITE(133093), t213065, uint32_t(3)); }); });
} }
}
if (truthy(get(i_84318, NM(1885), SITE(133094)))) {
{
Value lack_84327 = ({ const Value t213066[] = {Value((1.1 - ({ Value t213069 = ({ const Value t213067 = get(t_84314, NM(1803), SITE(133095)); truthy(t213067) ? t213067 : Value(0.0); }); (num(t213069) / Jmax(0.3, num(({ const Value t213068 = get(i_84318, NM(1803), SITE(133096)); truthy(t213068) ? t213068 : Value(1.0); })))); })))}; call(G.clamp18_3804, undefined, t213066, uint32_t(1)); }); double soot_84328 = ({ double t213070 = (num(ped_84321) * (0.12 + (0.88 * num(lack_84327)))); (t213070 * (equal(get(self, NM(9), SITE(133097)), TX(1298)) ? 1.0 : 0.35)); });
if ((soot_84328 > 0.05)) {
{ Value k_84329 = ({ const Value t213072 = self; ({ const Value t213073[] = {Value(5.0), Value((34.0 * soot_84328)), dt_84315}; invoke(t213072, NM(2597), SITE(133098), t213073, uint32_t(3)); }); });
for (; truthy(({ const double t213074 = num(k_84329); k_84329 = Value((t213074 - 1.0)); t213074; })); ) {
(void)({ const Value t213075 = self; ({ const Value t213076[] = {Value(2.0), Value((1.3 + soot_84328)), Value((0.55 + (0.7 * soot_84328))), Value((1.0 + n3_84320))}; invoke(t213075, NM(3204), SITE(133099), t213076, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_84318, NM(9), SITE(133100)), TX(3328)) && equal(get(self, NM(302), SITE(133101)), Value(61.0)))) {
{
(void)({ const double t213081 = ((less(ped_84321, Value(0.08), 0) && (n3_84320 > 0.3)) ? Jmin(1.0, num(({ Value t213078 = ({ const Value t213077 = get(self, NM(3235), SITE(133102)); truthy(t213077) ? t213077 : Value(0.0); }); add(t213078, Value((num(dt_84315) * 0.3))); }))) : Jmax(0.0, ({ Value t213080 = ({ const Value t213079 = get(self, NM(3235), SITE(133103)); truthy(t213079) ? t213079 : Value(0.0); }); (num(t213080) - (num(dt_84315) * 0.7)); }))); set(self, NM(3235), Value(t213081), SITE(133104)); t213081; });
Value rich_84330 = (less(ped_84321, Value(0.08), 1) ? get(self, NM(3235), SITE(133105)) : Value(0.0));
{ Value k_84331 = ({ const Value t213083 = self; ({ const Value t213084[] = {Value(5.0), Value(({ double t213086 = ({ double t213085 = (7.0 + (12.0 * num(cold3_84323))); (t213085 + ((10.0 * n3_84320) * (0.4 + (0.6 * num(ped_84321))))); }); (t213086 + (30.0 * num(rich_84330))); })), dt_84315}; invoke(t213083, NM(2597), SITE(133106), t213084, uint32_t(3)); }); });
for (; truthy(({ const double t213087 = num(k_84331); k_84331 = Value((t213087 - 1.0)); t213087; })); ) {
(void)({ const Value t213088 = self; ({ const Value t213089[] = {Value(8.0), add(({ const Value t213090[] = {Value(1.3), Value(2.3)}; call(G.between2_2139, undefined, t213090, uint32_t(2)); }), rich_84330), Value(({ double t213091 = (1.0 + (0.4 * num(cold3_84323))); (t213091 + (0.5 * num(rich_84330))); }))}; invoke(t213088, NM(3204), SITE(133107), t213089, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_84318, NM(9), SITE(133108)), TX(3328))) {
{ Value k_84332 = ({ const Value t213093 = self; ({ const Value t213094[] = {Value(5.0), Value((5.0 + (9.0 * n3_84320))), dt_84315}; invoke(t213093, NM(2597), SITE(133109), t213094, uint32_t(3)); }); });
for (; truthy(({ const double t213095 = num(k_84332); k_84332 = Value((t213095 - 1.0)); t213095; })); ) {
(void)({ const Value t213096 = self; ({ const Value t213097[] = {Value(4.0), ({ const Value t213098[] = {Value(1.2), Value(2.2)}; call(G.between2_2139, undefined, t213098, uint32_t(2)); }), Value((0.9 + (less(cold3_84323, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t213096, NM(3204), SITE(133110), t213097, uint32_t(3)); }); });
} }
}
}
bool lift6_84324 = (less(get(self, NM(3181), SITE(133111)), Value(0.5), 1) && less(ped_84321, Value(0.12), 0)); bool shift_84325 = (less(get(t_84314, NM(2248), SITE(133112)), Value(0.0), 1) && !truthy(get(self, NM(3236), SITE(133113))));
(void)({ const bool t213099 = (less(ped_84321, Value(0.08), 0) && (n3_84320 > 0.55)); set(self, NM(277), Value(t213099), SITE(133114)); t213099; });
if (less(get(t_84314, NM(350), SITE(133115)), Value(0.0), 1)) {
(void)({ const double t213101 = ({ Value t213100 = get(self, NM(350), SITE(133116)); Jmax(num(t213100), num(get(t_84314, NM(350), SITE(133117)))); }); set(self, NM(350), Value(t213101), SITE(133118)); t213101; });
} else {
if (truthy(({ const Value t213105 = pops_84322; !truthy(t213105) ? t213105 : ({ const Value t213104 = ({ const Value t213103 = get(self, NM(277), SITE(133119)); !truthy(t213103) ? t213103 : Value(({ Value t213102 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); less(t213102, Value(((num(dt_84315) * 7.0) * num(pops_84322))), 0); })); }); truthy(t213104) ? t213104 : Value(((shift_84325 && (n3_84320 > 0.7)) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t213107 = ({ const Value t213106[] = {Value(0.4), Value(1.0)}; call(G.between2_2139, undefined, t213106, uint32_t(2)); }); set(self, NM(350), t213107, SITE(133120)); t213107; });
if (less(get(self, NM(350), SITE(133121)), Value(0.7), 1)) {
(void)({ const Value t213108 = self; ({ const Value t213109[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t213108, NM(3204), SITE(133122), t213109, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_84324 && equal(get(i_84318, NM(1884), SITE(133123)), TX(2546))) && less(get(t_84314, NM(1803), SITE(133124)), Value(0.35), 1)) && !truthy(get(i_84318, NM(1885), SITE(133125))))) {
{ double k_84333 = 0.0;
for (; (k_84333 < 4.0); (k_84333 = (k_84333 + 1.0))) {
(void)({ const Value t213111 = self; ({ const Value t213112[] = {Value(7.0), ({ Value t213113 = get(self, NM(442), SITE(133126)); add(t213113, (less(get(get(self, NM(127), SITE(133130)), NM(1805), SITE(133131)), Value(1.0), 1) ? Value((num(get(g_84317, NM(646), SITE(133127))) - 0.5)) : get(get(self, NM(127), SITE(133128)), NM(1805), SITE(133129)))); }), Value(0.5), ({ double t213114 = (num(v_84316) - 1.0); add(Value(t213114), call(G.bi_2138, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_2137, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t213111, NM(771), SITE(133132), t213112, uint32_t(7)); }); });
} }
}
(void)({ const double t213116 = Jmax(num(ped_84321), ({ Value t213115 = get(self, NM(3181), SITE(133133)); (num(t213115) - (num(dt_84315) * 6.0)); })); set(self, NM(3181), Value(t213116), SITE(133134)); t213116; });
(void)({ const bool t213117 = less(get(t_84314, NM(2248), SITE(133135)), Value(0.0), 1); set(self, NM(3236), Value(t213117), SITE(133136)); t213117; });
if (less(get(self, NM(3188), SITE(133137)), Value(0.0), 1)) {
{
(void)({ const Value t213118 = self; const Value t213120 = get(t213118, NM(3188), SITE(133138)); const double t213121 = (num(t213120) - (num(dt_84315) * 0.9)); set(t213118, NM(3188), Value(t213121), SITE(133139)); t213121; });
if ((less(get(self, NM(3188), SITE(133140)), Value(0.72), 1) || (less(get(self, NM(3188), SITE(133141)), Value(0.2), 1) && less(get(self, NM(3188), SITE(133142)), Value(0.42), 0)))) {
{ Value k_84334 = ({ const Value t213123 = self; ({ const Value t213124[] = {Value(6.0), Value(60.0), dt_84315}; invoke(t213123, NM(2597), SITE(133143), t213124, uint32_t(3)); }); });
for (; truthy(({ const double t213125 = num(k_84334); k_84334 = Value((t213125 - 1.0)); t213125; })); ) {
(void)({ const Value t213126 = self; ({ const Value t213127[] = {Value(1.0), ({ Value t213128 = get(self, NM(442), SITE(133144)); add(t213128, Value((equal(get(self, NM(9), SITE(133147)), TX(1239)) ? (num(get(self, NM(1095), SITE(133145))) * 0.6) : (num(get(g_84317, NM(473), SITE(133146))) - 0.6)))); }), Value((num(get(g_84317, NM(543), SITE(133148))) * 0.72)), Value(({ double t213129 = (num(v_84316) - 1.5); (t213129 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t213130[] = {Value(6.0), Value(9.0)}; call(G.between2_2139, undefined, t213130, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t213126, NM(771), SITE(133149), t213127, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// spin 129372
Value f14535(Value q2_84512, Value a2_84513, Value x_84497, Value ox_84505, Value k_84501, Value y_84506) { 
(void)({ const Value t213782 = x_84497; ({ const Value t213783[] = {add(ox_84505, Value((num(q2_84512) * num(k_84501)))), y_84506}; invoke(t213782, NM(120), SITE(133774), t213783, uint32_t(2)); }); });
(void)({ const Value t213784 = x_84497; ({ const Value t213785[] = {a2_84513}; invoke(t213784, NM(124), SITE(133775), t213785, uint32_t(1)); }); });
(void)({ const Value t213786 = x_84497; ({ const Value t213787[] = {Value(({ double t213788 = (-num(ox_84505)); (t213788 - (num(q2_84512) * num(k_84501))); })), Value((-num(y_84506)))}; invoke(t213786, NM(120), SITE(133776), t213787, uint32_t(2)); }); });
return undefined;
}
// function 129815
Value w14567(const Call& c) { (void)c;     Value h4_84772 = c[0]; 
return h4_84772;
}
// css7 130687
Value w14623(const Call& c) { (void)c;     Value c2_85318 = c[0]; Value t215730 = c[1]; if (t215730.undef()) t215730 = Value(1.0); Value a2_85319 = t215730; 
return glue({TX(42), ({ const Value t215731 = c2_85318; ({ const Value t215732[] = {Value(function(w14624, "", 1, {}, 2))}; invoke(t215731, NM(41), SITE(135500), t215732, uint32_t(1)); }); }), TX(25), a2_85319, TX(43)});
}
// function 131446
Value w14683(const Call& c) { (void)c;   const Value air_85593 = c.fn->held_()[0]; const Value x_85586 = c.fn->held_()[1]; const Value FIN_85590 = c.fn->held_()[2]; const Value end_85589 = c.fn->held_()[3]; const double P14_85594 = num(c.fn->held_()[4]); const double W6_85595 = num(c.fn->held_()[5]);  Value y_85606 = c[0]; Value l_85607 = c[1]; 
(void)({ const Value t216759 = (truthy(air_85593) ? TX(13310) : TX(68)); set(x_85586, NM(49), t216759, SITE(136640)); t216759; });
(void)({ const Value t216760 = x_85586; ({ const Value t216761[] = {Value(f14681(Value(0.0), P14_85594, FIN_85590, end_85589, W6_85595)), y_85606, Value(({ double t216762 = f14681(FIN_85590, P14_85594, FIN_85590, end_85589, W6_85595); (t216762 - f14681(Value(0.0), P14_85594, FIN_85590, end_85589, W6_85595)); })), Value(1.0)}; invoke(t216760, NM(73), SITE(136641), t216761, uint32_t(4)); }); });
{ double p_85608 = f14681(FIN_85590, P14_85594, FIN_85590, end_85589, W6_85595);
for (; ({ double t216764 = p_85608; (t216764 < f14681(end_85589, P14_85594, FIN_85590, end_85589, W6_85595)); }); (void)(p_85608 = (p_85608 + 7.0))) {
(void)({ const Value t216765 = x_85586; ({ const Value t216766[] = {Value(p_85608), y_85606, Value(3.0), Value(1.0)}; invoke(t216765, NM(73), SITE(136642), t216766, uint32_t(4)); }); });
} }
return undefined;
}
// use 131541
Value w14715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85658 = c[0]; 
if (!truthy(({ const Value t216853 = get(G.D7_3927, NM(303), SITE(136714)); ({ const Value t216854[] = {Value(function(w14716, "", 1, {id_85658}, 2))}; invoke(t216853, NM(8), SITE(136715), t216854, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t216855 = id_85658; set(G.D7_3927, NM(916), t216855, SITE(136716)); t216855; });
(void)({ Value t216858 = get(self, NM(916), SITE(136719)); ({ const Value t216857 = ({ const Value t216856 = global(NM(625), SITE(136717)); invoke(t216856, NM(916), SITE(136718), nullptr, uint32_t(0)); }); set(t216858, NM(6), t216857, SITE(136720)); t216857; }); });
return ({ const Value t216859 = self; invoke(t216859, NM(54), SITE(136721), nullptr, uint32_t(0)); });
}
// constructor 131686
Value w14731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85684 = c[0]; Value app_85685 = c[1]; 
(void)({ const Value t216959 = el2_85684; set(self, NM(435), t216959, SITE(136809)); t216959; });
(void)({ const Value t216960 = app_85685; set(self, NM(3282), t216960, SITE(136810)); t216960; });
(void)({ const Value t216961 = TX(13328); set(el2_85684, NM(2214), t216961, SITE(136811)); t216961; });
(void)({ const Value t216962 = get(el2_85684, NM(3295), SITE(136812)); set(self, NM(303), t216962, SITE(136813)); t216962; });
(void)({ const Value t216963 = get(el2_85684, NM(2226), SITE(136814)); set(self, NM(259), t216963, SITE(136815)); t216963; });
(void)({ Value t216965 = get(self, NM(303), SITE(136816)); ({ const Value t216964 = Value(function(w14732, "", 1, {app_85685, self}, 2)); set(t216965, NM(3296), t216964, SITE(136817)); t216964; }); });
(void)({ const Value t216966 = self; invoke(t216966, NM(3297), SITE(136818), nullptr, uint32_t(0)); });
return self;
}
// at8 132018
Value w14780(const Call& c) { (void)c;     Value a2_85828 = c[0]; Value k_85829 = c[1]; 
if (less(k_85829, Value(0.0), 2)) {
return element(a2_85828, 0.0);
}
double n3_85830 = (num(lengthOf(a2_85828, SITE(137373))) - 1.0);
if (less(k_85829, Value(n3_85830), 3)) {
return element(a2_85828, n3_85830);
}
double i_85831 = double(i32(num(k_85829)) | i32(0.0));
return ({ Value t217453 = element(a2_85828, i_85831); add(t217453, Value(({ double t217452 = ({ Value t217451 = element(a2_85828, (i_85831 + 1.0)); (num(t217451) - num(element(a2_85828, i_85831))); }); (t217452 * (num(k_85829) - i_85831)); }))); });
}
// function 133334
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_86305 = c[0]; 
return Value(({ double t219797 = ({ Value t219794 = ({ const Value t219791[] = {e_86305, TX(2111), TX(2269), TX(314), TX(13523), TX(6534)}; call(G.at9_3969, undefined, t219791, uint32_t(6)); }); (num(t219794) * num(({ const Value t219792 = e_86305; ({ const Value t219793[] = {Value((-5.0)), Value(1.0)}; invoke(t219792, NM(493), SITE(139259), t219793, uint32_t(2)); }); }))); }); (t219797 * num(({ const Value t219795 = e_86305; ({ const Value t219796[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t219795, NM(510), SITE(139260), t219796, uint32_t(3)); }); }))); }));
}
// function 133379
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value e_86347 = c[0]; 
return Value(({ double t220178 = ({ Value t220177 = (equal(get(e_86347, NM(287), SITE(139416)), TX(225)) ? ({ const Value t220169[] = {e_86347, TX(13511), TX(7455), TX(13515)}; call(G.at9_3969, undefined, t220169, uint32_t(4)); }) : (equal(get(e_86347, NM(287), SITE(139415)), TX(666)) ? Value(({ Value t220174 = ({ const Value t220170 = e_86347; ({ const Value t220171[] = {TX(13171)}; invoke(t220170, NM(6), SITE(139413), t220171, uint32_t(1)); }); }); (num(t220174) * num(({ const Value t220172 = e_86347; ({ const Value t220173[] = {Value(100.0), Value(300.0)}; invoke(t220172, NM(510), SITE(139414), t220173, uint32_t(2)); }); }))); })) : ({ const Value t220175[] = {e_86347, TX(2018), TX(7846), TX(6214)}; call(G.at9_3969, undefined, t220175, uint32_t(4)); }))); (num(t220177) * num(({ const Value t220176[] = {e_86347, Value(7.0), Value(17.5)}; call(G.hours_3970, undefined, t220176, uint32_t(3)); }))); }); (t220178 * (equal(get(e_86347, NM(1789), SITE(139417)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// run6 133424
Value w15094(const Call& c) { (void)c;     Value a2_86393 = c[0]; Value b_86394 = c[1]; 
return Value(function(w15095, "", 1, {a2_86393, b_86394}, 2));
}
// function 133581
Value w15189(const Call& c) { (void)c;     Value e_86494 = c[0]; 
return Value(({ Value t220966 = ({ const Value t220962 = e_86494; ({ const Value t220963[] = {TX(2013)}; invoke(t220962, NM(6), SITE(139818), t220963, uint32_t(1)); }); }); (num(t220966) * num(({ Value t220965 = ({ Value t220964 = get(e_86494, NM(3414), SITE(139819)); add(t220964, get(e_86494, NM(437), SITE(139820))); }); add(t220965, Value((0.5 * num(get(e_86494, NM(389), SITE(139821)))))); }))); }));
}
// warm 134474
Value w15367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86962 = c[0]; 
if (truthy(({ const Value t222986 = ({ const bool t222985 = less(get(self, NM(308), SITE(141511)), Value(0.004), 1); !t222985 ? Value(t222985) : ({ const Value t222984 = self; invoke(t222984, NM(3379), SITE(141512), nullptr, uint32_t(0)); }); }); !truthy(t222986) ? t222986 : Value(equal(get(get(get(self, NM(103), SITE(141513)), NM(3374), SITE(141514)), NM(633), SITE(141515)), TX(13484))); }))) {
for (Walk t222987(({ const Value t222988 = L2_86962; ({ const Value t222989[] = {Value(0.0), Value(6.0)}; invoke(t222988, NM(358), SITE(141516), t222989, uint32_t(2)); }); })); t222987.next();) { Value k_86963 = t222987.now();
(void)({ const Value t222990 = self; ({ const Value t222991[] = {k_86963}; invoke(t222990, NM(1221), SITE(141517), t222991, uint32_t(1)); }); });
}
}
return undefined;
}
// noise 134484
Value w15369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223006 = c[0]; if (t223006.undef()) t223006 = Value(object()); const Value t223007 = t223006; needObject(t223007); Value what_86966 = get(t223007, NM(286), SITE(141541)); Value t223008 = get(t223007, NM(1308), SITE(141542)); if (t223008.undef()) t223008 = Value(40.0); Value dist_86967 = t223008; Value t223009 = get(t223007, NM(255), SITE(141543)); if (t223009.undef()) t223009 = Value(0.0); Value pan3_86968 = t223009; Value t223010 = get(t223007, NM(537), SITE(141544)); if (t223010.undef()) t223010 = Value(1.0); Value level2_86969 = t223010; 
if (truthy(({ const Value t223014 = ({ const bool t223013 = (!truthy(get(self, NM(1765), SITE(141545))) || !truthy(what_86966)); t223013 ? Value(t223013) : ({ const Value t223011 = G.NOT_MINE_4014; ({ const Value t223012[] = {what_86966}; invoke(t223011, NM(10), SITE(141546), t223012, uint32_t(1)); }); }); }); truthy(t223014) ? t223014 : get(self, NM(894), SITE(141547)); }))) {
return Value(false);
}
if (equal(what_86966, TX(6446))) {
{
(void)({ const Value t223017 = ({ const Value t223015[] = {Value(({ const double t223016 = num(level2_86969); truthy(t223016) ? t223016 : 0.0; }))}; call(G.lim5_4001, undefined, t223015, uint32_t(1)); }); set(self, NM(293), t223017, SITE(141548)); t223017; });
(void)({ const Value t223018 = get(self, NM(89), SITE(141549)); set(self, NM(2728), t223018, SITE(141550)); t223018; });
return Value(true);
}
}
if (truthy(({ const bool t223019 = equal(what_86966, TX(1643)); !t223019 ? Value(t223019) : get(self, NM(272), SITE(141551)); }))) {
{
(void)({ const Value t223020 = get(self, NM(3462), SITE(141552)); ({ const Value t223021[] = {Value((Jmax(80.0, num(dist_86967)) / G.SOUND_4004))}; invoke(t223020, NM(1178), SITE(141553), t223021, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_86966, TX(1643))) {
{
double d_86975 = Jmax(80.0, num(dist_86967)); Value k2_86976 = ((d_86975 < 900.0) ? TX(13593) : ((d_86975 < 2600.0) ? ({ Value t223023 = listed({TX(13594), TX(13595)}); element(t223023, double(i32((num(({ const Value t223022 = self; invoke(t223022, NM(1282), SITE(141554), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t223025 = listed({TX(13595), TX(13596)}); element(t223025, double(i32((num(({ const Value t223024 = self; invoke(t223024, NM(1282), SITE(141555), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_86975 > 16000.0) || ({ Value t223027 = get(self, NM(89), SITE(141556)); less(t223027, ({ const Value t223026 = get(get(self, NM(574), SITE(141557)), NM(1178), SITE(141558)); !t223026.none() ? t223026 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t223029 = get(self, NM(574), SITE(141560)); ({ const Value t223028 = add(get(self, NM(89), SITE(141559)), Value(3.0)); set(t223029, NM(1178), t223028, SITE(141561)); t223028; }); });
(void)({ const Value t223030 = get(self, NM(3462), SITE(141562)); ({ const Value t223031[] = {Value((d_86975 / G.SOUND_4004))}; invoke(t223030, NM(1178), SITE(141563), t223031, uint32_t(1)); }); });
(void)({ const Value t223032 = self; ({ const Value t223033[] = {k2_86976, Value((d_86975 / G.SOUND_4004)), Value((1.0 - (13.0 * std::log10((d_86975 / 300.0))))), made(SHAPE(2123), {Value((num(pan3_86968) * 0.5)), ({ const Value t223034[] = {Value((d_86975 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4001, undefined, t223034, uint32_t(3)); }), Value(2.0)})}; invoke(t223032, NM(3371), SITE(141564), t223033, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_86970 = element(G.SAYS_4011, what_86966);
if ((!truthy(q2_86970) || ({ Value t223036 = get(self, NM(89), SITE(141565)); less(t223036, ({ const Value t223035 = element(get(self, NM(574), SITE(141566)), what_86966); !t223035.none() ? t223035 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_86971 = ({ const Value t223037[] = {Value((1.15 - Jpow((num(get(self, NM(1739), SITE(141567))) / 95.0), 1.4)))}; call(G.lim5_4001, undefined, t223037, uint32_t(1)); });
if (less(by2_86971, Value(0.08), 0)) {
return Value(false);
}
Value all6_86972 = ({ const Value t223038 = element(q2_86970, 0.0); ({ const Value t223039[] = {Value(function(w15370, "", 1, {self}, 2))}; invoke(t223038, NM(588), SITE(141568), t223039, uint32_t(1)); }); }); Value L2_86973 = ({ const Value t223040 = all6_86972; ({ const Value t223041[] = {Value(function(w15371, "", 1, {all6_86972, what_86966, self}, 2))}; invoke(t223040, NM(4), SITE(141569), t223041, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86973, SITE(141570)))) {
return Value(false);
}
Value k_86974 = element(L2_86973, double(i32(({ Value t223043 = ({ const Value t223042 = self; invoke(t223042, NM(1282), SITE(141571), nullptr, uint32_t(0)); }); (num(t223043) * num(lengthOf(L2_86973, SITE(141572)))); })) | i32(0.0)));
(void)({ const Value t223046 = k_86974; put(({ const Value t223045 = self; Value t223044 = get(t223045, NM(1784), SITE(141573)); if (!truthy(t223044)) { t223044 = Value(object()); set(t223045, NM(1784), t223044, SITE(141574)); } t223044; }), what_86966, t223046); t223046; });
(void)({ Value t223051 = get(self, NM(574), SITE(141577)); ({ const Value t223050 = ({ Value t223049 = get(self, NM(89), SITE(141575)); add(t223049, Value(({ Value t223048 = element(q2_86970, 2.0); (num(t223048) * (0.8 + (0.6 * num(({ const Value t223047 = self; invoke(t223047, NM(1282), SITE(141576), nullptr, uint32_t(0)); }))))); }))); }); put(t223051, what_86966, t223050); t223050; }); });
(void)({ const Value t223052 = self; ({ const Value t223053[] = {k_86974, Value((0.05 + (0.2 * num(({ const Value t223054 = self; invoke(t223054, NM(1282), SITE(141578), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_86970, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_86967)) / 10.0)))) + (20.0 * std::log10(num(by2_86971))))), made(SHAPE(2124), {pan3_86968, dist_86967, Value((equal(what_86966, TX(6449)) ? 1.0 : 0.0)), Value(({ Value t223057 = ({ const Value t223055 = element(q2_86970, 3.0); truthy(t223055) ? t223055 : Value(1.0); }); (num(t223057) * (0.96 + (0.08 * num(({ const Value t223056 = self; invoke(t223056, NM(1282), SITE(141579), nullptr, uint32_t(0)); }))))); }))})}; invoke(t223052, NM(3371), SITE(141580), t223053, uint32_t(4)); }); });
return Value(true);
}
// F6 134926
Value f15423(Value type_87141, Value f3_87142, Value q2_87143, Value c2_87132) { 
Value b_87144 = ({ const Value t223732 = c2_87132; invoke(t223732, NM(3394), SITE(142267), nullptr, uint32_t(0)); });
(void)({ const Value t223733 = type_87141; set(b_87144, NM(291), t223733, SITE(142268)); t223733; });
(void)({ const Value t223734 = f3_87142; set(get(b_87144, NM(3395), SITE(142269)), NM(610), t223734, SITE(142270)); t223734; });
if (truthy(q2_87143)) {
(void)({ const Value t223735 = q2_87143; set(get(b_87144, NM(1129), SITE(142271)), NM(610), t223735, SITE(142272)); t223735; });
}
return b_87144;
}
// n3 135290
Value f15447(double k_87299, double p_87300, Value t_87290) { Globals& G = *now_; 
return ({ const Value t224236[] = {Value(83.0), Value(k_87299), Value((num(t_87290) / p_87300))}; call(G.noise_29, undefined, t224236, uint32_t(3)); });
}
// function 135566
Value w15479(const Call& c) { (void)c;   const Value c2_87419 = c.fn->held_()[0]; const Value b_87422 = c.fn->held_()[1];  Value ok2_87430 = c[0]; Value no_87431 = c[1]; 
Value p_87432 = ({ const Value t224613 = c2_87419; ({ const Value t224614[] = {b_87422, ok2_87430, no_87431}; invoke(t224613, NM(3396), SITE(143110), t224614, uint32_t(3)); }); });
(void)({ Value t224616; t224616 = ({ const Value t224617 = p_87432; if (t224617.none()) goto L224615; const Value t224618 = get(t224617, NM(1232), SITE(143111)); if (t224618.none()) goto L224615; ({ const Value t224619[] = {ok2_87430, no_87431}; call(t224618, t224617, t224619, uint32_t(2)); }); }); L224615: t224616; });
return undefined;
}
// laneZ 137317
Value w15645(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4056);
}
// watch 137933
Value w15692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88518 = c[0]; 
(void)({ const double t227756 = ({ const double t227755 = ({ const double t227754 = ({ const double t227753 = 0.0; set(self, NM(1075), Value(t227753), SITE(145965)); t227753; }); set(self, NM(3533), Value(t227754), SITE(145966)); t227754; }); set(self, NM(494), Value(t227755), SITE(145967)); t227755; }); set(self, NM(811), Value(t227756), SITE(145968)); t227756; });
Box* at11_88519 = box(null); Box* tap_88520 = box(Value(0.0));
(void)({ const Value t227757 = TX(341); set(get(el2_88518, NM(46), SITE(145969)), NM(3534), t227757, SITE(145970)); t227757; });
Value end_88521 = Value(function(w15693, "end", 1, {Value(reinterpret_cast<uint64_t>(at11_88519), 0), Value(reinterpret_cast<uint64_t>(tap_88520), 0), self}, 2));
Box* go4_88522 = box(null);
(void)({ const Value t227758 = el2_88518; ({ const Value t227759[] = {TX(4418), Value(function(w15694, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88522), 0), Value(reinterpret_cast<uint64_t>(at11_88519), 0), el2_88518, self}, 2))}; invoke(t227758, NM(2215), SITE(145971), t227759, uint32_t(2)); }); });
(void)({ const Value t227760 = el2_88518; ({ const Value t227761[] = {TX(4419), Value(function(w15695, "", 1, {Value(reinterpret_cast<uint64_t>(go4_88522), 0), Value(reinterpret_cast<uint64_t>(at11_88519), 0), self}, 2))}; invoke(t227760, NM(2215), SITE(145972), t227761, uint32_t(2)); }); });
(void)({ const Value t227762 = el2_88518; ({ const Value t227763[] = {TX(4420), end_88521}; invoke(t227762, NM(2215), SITE(145973), t227763, uint32_t(2)); }); });
(void)({ const Value t227764 = el2_88518; ({ const Value t227765[] = {TX(4421), end_88521}; invoke(t227764, NM(2215), SITE(145974), t227765, uint32_t(2)); }); });
return undefined;
}
// function 138181
Value w15720(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88594 = c[0]; 
return ({ const Value t228126 = get(get(self, NM(3282), SITE(146440)), NM(1642), SITE(146441)); ({ const Value t228127[] = {TX(13597), h4_88594}; invoke(t228126, NM(328), SITE(146442), t228127, uint32_t(2)); }); });
}
// function 138386
Value w15744(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88737 = c[0]; Value v_88738 = c[1]; 
return ({ const Value t228591 = get(self, NM(3282), SITE(147105)); ({ const Value t228592[] = {TX(2552), made(SHAPE(946), {k_88737, v_88738})}; invoke(t228591, NM(2174), SITE(147106), t228592, uint32_t(2)); }); });
}
// wedge2 138456
Value w15754(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_88689 = c.fn->held_()[0];  Value X_88770 = c[0]; Value y2_88771 = c[1]; 
return f15751((truthy(get(self, NM(1173), SITE(147136))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_88770, y2_88771, x_88689);
}
// need3 138488
Value f15756(Value A3_88784, Value x_88689) { 
return ({ const Value t228650 = A3_88784; ({ const Value t228651[] = {Value(function(w15757, "", 2, {x_88689}, 2)), Value((-9.0))}; invoke(t228650, NM(613), SITE(147145), t228651, uint32_t(2)); }); });
}
// the 139621
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value i_88974 = c[0]; Value lent2_88975 = c[1]; 
return ({ const Value t229174 = ({ const bool t229172 = !truthy(lent2_88975); !t229172 ? Value(t229172) : ({ const Value t229171[] = {i_88974}; call(G.given_4142, undefined, t229171, uint32_t(1)); }); }); truthy(t229174) ? t229174 : add(TX(3065), ({ const Value t229173[] = {i_88974}; call(G.carName_4141, undefined, t229173, uint32_t(1)); })); });
}
// function 140378
Value w16016(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89218 = c.fn->held_()[0];  Value c2_89219 = c[0]; 
return ({ const Value t229636 = ({ const Value t229633[] = {s2_89218, c2_89219}; call(G.fit_4273, undefined, t229633, uint32_t(2)); }); !truthy(t229636) ? t229636 : ({ const Value t229634 = get(c2_89219, NM(1801), SITE(147949)); ({ const Value t229635[] = {Value(function(w16017, "", 1, {}, 2))}; invoke(t229634, NM(8), SITE(147950), t229635, uint32_t(1)); }); }); });
}
// dyno 140736
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89349 = c[0]; Value id_89350 = c[1]; 
(void)({ const Value t230080[] = {s2_89349}; call(G.free2_4282, undefined, t230080, uint32_t(1)); });
Value c2_89351 = ({ const Value t230081[] = {s2_89349, id_89350}; call(G.own7_4218, undefined, t230081, uint32_t(2)); });
(void)({ const Value t230082[] = {({ const Value t230084 = c2_89351; !truthy(t230084) ? t230084 : ({ const Value t230083[] = {s2_89349, c2_89351}; call(G.ready5_4215, undefined, t230083, uint32_t(2)); }); }), TX(2862)}; call(G.need2_4281, undefined, t230082, uint32_t(2)); });
(void)({ const Value t230085[] = {s2_89349, Value(200.0)}; call(G.cash_4284, undefined, t230085, uint32_t(2)); });
(void)({ const Value t230086[] = {s2_89349}; call(G.evening_4283, undefined, t230086, uint32_t(1)); });
(void)f4379(s2_89349, Value((-200.0)), TX(2755));
(void)({ const Value t230087[] = {s2_89349, TX(2553), get(c2_89351, NM(302), SITE(148278)), TX(2725), listed({TX(13937), TX(691)}), Value(6.0), Value(false)}; call(G.show2_4278, undefined, t230087, uint32_t(7)); });
if (truthy(get(c2_89351, NM(1818), SITE(148279)))) {
{
(void)({ const Value t230088 = G.W5_4340; ({ const Value t230089[] = {s2_89349, c2_89351, TX(2553)}; invoke(t230088, NM(1792), SITE(148280), t230089, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230090 = G.W5_4340; ({ const Value t230091[] = {s2_89349, c2_89351}; invoke(t230090, NM(1102), SITE(148281), t230091, uint32_t(2)); }); });
for (Walk t230092(get(c2_89351, NM(1801), SITE(148282))); t230092.next();) { Value x_89353 = t230092.now();
if (truthy(({ const Value t230093 = listed({TX(2571), TX(2572), TX(2731)}); ({ const Value t230094[] = {get(({ Value t230095 = G.FAULTS_4151; element(t230095, get(x_89353, NM(101), SITE(148283))); }), NM(1694), SITE(148284))}; invoke(t230093, NM(401), SITE(148285), t230094, uint32_t(1)); }); }))) {
(void)({ const bool t230097 = ({ const bool t230096 = true; set(x_89353, NM(1784), Value(t230096), SITE(148286)); t230096; }); set(x_89353, NM(1763), Value(t230097), SITE(148287)); t230097; });
}
}
(void)({ const Value t230099 = ({ const Value t230098[] = {s2_89349}; call(G.stamp2_4217, undefined, t230098, uint32_t(1)); }); set(c2_89351, NM(1812), t230099, SITE(148288)); t230099; });
if (truthy(get(c2_89351, NM(688), SITE(148289)))) {
(void)({ const bool t230100 = true; set(get(c2_89351, NM(688), SITE(148290)), NM(1228), Value(t230100), SITE(148291)); t230100; });
}
Value k_89352 = ({ Value t230101 = G.CARS3_4135; element(t230101, get(c2_89351, NM(302), SITE(148292))); });
(void)({ const Value t230102[] = {s2_89349, glue({TX(13938), ({ const Value t230103[] = {get(c2_89351, NM(302), SITE(148293))}; call(G.the_4145, undefined, t230103, uint32_t(1)); }), TX(2582), ((less(get(k_89352, NM(720), SITE(148296)), Value(0.02), 1) && ({ Value t230105 = get(c2_89351, NM(1811), SITE(148297)); !equal(t230105, get(k_89352, NM(1811), SITE(148298))); })) ? glue({TX(13939), (less(get(k_89352, NM(1811), SITE(148294)), Value(1.0), 0) ? TX(13940) : TX(13941)), TX(13942), ({ const Value t230104[] = {get(k_89352, NM(720), SITE(148295))}; call(G.sec4_4126, undefined, t230104, uint32_t(1)); }), TX(13943)}) : TX(13944))})}; call(G.note_4191, undefined, t230102, uint32_t(2)); });
return undefined;
}
// otherBuilder 141482
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89551 = c[0]; Value car3_89552 = c[1]; 
double mine4_89553 = f4384(car3_89552, undefined, undefined); Value near11_89554 = ({ const Value t230869 = ({ Arr* t230868 = array(10); spread(t230868, get(get(G.GROUPS2_4163, NM(1883), SITE(148897)), NM(1371), SITE(148898))); t230868->push(Value(0.0)); t230868->push(Value(1.0)); t230868->push(Value(6.0)); t230868->push(Value(7.0)); t230868->push(Value(9.0)); t230868->push(Value(10.0)); t230868->push(Value(11.0)); t230868->push(Value(21.0)); t230868->push(Value(22.0)); Value{t230868}; }); ({ const Value t230870[] = {Value(function(w16154, "", 1, {Value(mine4_89553)}, 2))}; invoke(t230869, NM(4), SITE(148899), t230870, uint32_t(1)); }); }); Value i_89555 = ({ const Value t230871[] = {s2_89551, (truthy(lengthOf(near11_89554, SITE(148901))) ? near11_89554 : listed({get(car3_89552, NM(302), SITE(148900))}))}; call(G.pick4_4129, undefined, t230871, uint32_t(2)); });
return made(SHAPE(705), {i_89555, ({ const Value t230872[] = {Value(({ double t230874 = (mine4_89553 * num(({ const Value t230873[] = {s2_89551, Value(0.965), Value(1.05)}; call(G.between5_4130, undefined, t230873, uint32_t(3)); }))); (t230874 / num(element(get(element(G.T3_4140, i_89555), NM(1774), SITE(148902)), 2.0))); }))}; call(G.r3_4122, undefined, t230872, uint32_t(1)); })});
}
// tuneLimits 141573
Value w16157(const Call& c) { (void)c;     Value car3_89565 = c[0]; 
return made(SHAPE(2246), {listed({Value(0.8), Value((truthy(get(get(car3_89565, NM(645), SITE(148909)), NM(1803), SITE(148910))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t230887 = get(get(car3_89565, NM(645), SITE(148911)), NM(1918), SITE(148912)); !truthy(t230887) ? t230887 : Value(less(({ const Value t230886 = get(car3_89565, NM(189), SITE(148913)); truthy(t230886) ? t230886 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t230888 = get(car3_89565, NM(1811), SITE(148914)); truthy(t230888) ? t230888 : Value(1.0); }), ({ const Value t230889 = get(car3_89565, NM(1811), SITE(148915)); truthy(t230889) ? t230889 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 142313
Value w16197(const Call& c) { (void)c;     Value m3_89648 = c[0]; 
return ({ const bool t231132 = !truthy(get(m3_89648, NM(829), SITE(149213))); t231132 ? Value(t231132) : ({ const Value t231130 = regex(TX(14146), ""); ({ const Value t231131[] = {get(m3_89648, NM(829), SITE(149214))}; invoke(t231130, NM(357), SITE(149215), t231131, uint32_t(1)); }); }); });
}
// trap 142481
Value w16316(const Call& c) { Globals& G = *now_; (void)c;     Value i_89874 = c[0]; 
return element(get(element(G.T3_4140, i_89874), NM(1871), SITE(150294)), 2.0);
}
// over 142609
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89931 = c[0]; Value t_89932 = c[1]; 
return ({ const Value t232359 = ({ const bool t232358 = (!truthy(get(r_89931, NM(527), SITE(150531))) && !!truthy(({ const Value t232356[] = {get(get(r_89931, NM(907), SITE(150532)), NM(302), SITE(150533))}; call(G.doomOf_161, undefined, t232356, uint32_t(1)); }))); !t232358 ? Value(t232358) : ({ const Value t232357[] = {get(get(self, NM(3282), SITE(150534)), NM(131), SITE(150535)), r_89931}; call(G.settled_4348, undefined, t232357, uint32_t(2)); }); }); !truthy(t232359) ? t232359 : Value((less(get(t_89932, NM(1780), SITE(150536)), Value(0.0), 2) || less(get(t_89932, NM(1800), SITE(150537)), Value(0.0), 2))); });
}
// function 143330
Value w16393(const Call& c) { (void)c;   const Value c2_90049 = c.fn->held_()[0];  Value p_90050 = c[0]; 
return ({ const Value t232670 = p_90050; ({ const Value t232671[] = {Value(0.37), Value(0.28), Value(function(w16394, "", 1, {}, 2)), ({ Value t232673 = ({ const Value t232672 = get(get(c2_90049, NM(283), SITE(150969)), NM(2779), SITE(150970)); !t232672.none() ? t232672 : Value((-0.02)); }); add(t232673, Value((0.003 * std::sin((num(get(c2_90049, NM(89), SITE(150971))) * 2.2))))); })}; invoke(t232670, NM(546), SITE(150972), t232671, uint32_t(4)); }); });
}
// function 143398
Value w16419(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90097 = c.fn->held_()[0];  Value p_90098 = c[0]; 
(void)({ const Value t232784[] = {p_90098, (truthy(get(get(c2_90097, NM(283), SITE(151084)), NM(496), SITE(151085))) ? made(SHAPE(1282), {Value(1.0)}) : made(SHAPE(2327), {listed({TX(14564), TX(14565)})}))}; call(G.basket2_3751, undefined, t232784, uint32_t(2)); });
if (!truthy(get(get(c2_90097, NM(283), SITE(151086)), NM(3649), SITE(151087)))) {
(void)({ const Value t232785 = p_90098; ({ const Value t232786[] = {Value(0.02), Value(0.1), Value(function(w16420, "", 1, {c2_90097}, 2))}; invoke(t232785, NM(546), SITE(151088), t232786, uint32_t(3)); }); });
}
(void)({ const Value t232787 = p_90098; ({ const Value t232788[] = {TX(14566), TX(14567)}; invoke(t232787, NM(285), SITE(151089), t232788, uint32_t(2)); }); });
if (truthy(get(get(c2_90097, NM(283), SITE(151090)), NM(277), SITE(151091)))) {
{ Box* n3_90100 = box(Value(0.0));
for (bool t232789 = false;; t232789 = true) { if (t232789) { n3_90100 = box(n3_90100->v); (n3_90100->v = Value((num(n3_90100->v) + 1.0)));
 } if (!less(n3_90100->v, Value(34.0), 0)) break;
{
double q2_90101 = Jmod((num(n3_90100->v) * 0.618), 1.0); double u_90102 = Jmod(((num(n3_90100->v) * 0.377) + 0.1), 1.0); double e_90103 = (0.2 + ((0.5 * q2_90101) * q2_90101));
(void)({ const Value t232790 = p_90098; ({ const Value t232791[] = {Value((0.5 + (0.4 * u_90102))), Value(function(w16421, "", 1, {Value(e_90103), Value(u_90102), Value(q2_90101), Value(reinterpret_cast<uint64_t>(n3_90100), 0), c2_90097}, 2))}; invoke(t232790, NM(961), SITE(151092), t232791, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_90097, NM(283), SITE(151093)), NM(3649), SITE(151094))) && !truthy(get(get(c2_90097, NM(283), SITE(151095)), NM(3650), SITE(151096))))) {
{
double f3_90105 = Jmod((num(get(c2_90097, NM(89), SITE(151097))) * 0.45), 1.0);
if ((Jmod(num(get(c2_90097, NM(89), SITE(151098))), 14.0) < 11.0)) {
(void)({ const Value t232792 = p_90098; ({ const Value t232793[] = {TX(1403), Value((0.74 + (f3_90105 * 0.1))), Value((0.24 + (f3_90105 * 0.25))), Value((0.09 + (f3_90105 * 0.05))), glue({TX(14568), Value((0.8 * (1.0 - f3_90105))), TX(43)})}; invoke(t232792, NM(89), SITE(151099), t232793, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 143414
Value w16424(const Call& c) { Globals& G = *now_; (void)c;   const double L2_90108 = num(c.fn->held_()[0]); const Value c2_90106 = c.fn->held_()[1];  Value p2_90112 = c[0]; 
(void)({ const Value t232813 = p2_90112; ({ const Value t232814[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90108))})}), TX(3421), Value(0.014)}; invoke(t232813, NM(330), SITE(151137), t232814, uint32_t(3)); }); });
(void)({ const Value t232815 = p2_90112; ({ const Value t232816[] = {Value(0.0), Value(((-L2_90108) - 0.12)), G.lamp6_3762}; invoke(t232815, NM(546), SITE(151138), t232816, uint32_t(3)); }); });
if (!equal(get(get(c2_90106, NM(283), SITE(151139)), NM(1665), SITE(151140)), Value(false))) {
(void)({ const Value t232817 = p2_90112; ({ const Value t232818[] = {Value(0.0), Value(((-L2_90108) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t232817, NM(78), SITE(151141), t232818, uint32_t(5)); }); });
}
return undefined;
}
// function 143507
Value w16441(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90145 = c.fn->held_()[0]; const Value i_90138 = c.fn->held_()[1]; const Value s2_90134 = c.fn->held_()[2]; const Value n3_90144 = c.fn->held_()[3];  Value p2_90146 = c[0]; 
return ({ const Value t232932[] = {p2_90146, ({ Obj* t232933 = object(6); t232933->put(NM(313), Value((num(get(w_90145, NM(353), SITE(151271))) * 0.72))); t232933->put(NM(1003), Value((num(get(w_90145, NM(313), SITE(151272))) * 0.98))); t232933->put(NM(647), get(({ const Value t232934[] = {i_90138, get(self, NM(999), SITE(151273))}; call(G.paintOf2_1096, undefined, t232934, uint32_t(2)); }), NM(647), SITE(151274))); t232933->put(NM(1097), Value(0.0)); t232933->put(NM(1050), Value(equal(get(get(self, NM(362), SITE(151275)), NM(9), SITE(151276)), TX(1239)))); copyInto(t232933, ({ const Value t232938 = ({ Value t232936; t232936 = ({ const Value t232937 = get(s2_90134, NM(2109), SITE(151277)); if (t232937.none()) goto L232935; element(t232937, n3_90144); }); L232935: t232936; }); truthy(t232938) ? t232938 : Value(0.0); })); Value{t232933}; })}; call(G.hub_3714, undefined, t232932, uint32_t(2)); });
}
// put 143730
Value w16459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90254 = c[0]; Value car3_90255 = c[1]; Value w_90256 = c[2]; Value h4_90257 = c[3]; 
if ((!equal(get(self, NM(302), SITE(151481)), i_90254) || !equal(get(self, NM(907), SITE(151482)), car3_90255))) {
(void)({ const Value t233214 = self; ({ const Value t233215[] = {i_90254, car3_90255}; invoke(t233214, NM(2170), SITE(151483), t233215, uint32_t(2)); }); });
}
(void)({ const Value t233216 = self; ({ const Value t233217[] = {w_90256, h4_90257}; invoke(t233216, NM(560), SITE(151484), t233217, uint32_t(2)); }); });
return self;
}
// act 145251
Value w16717(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6051;
}
// function 145336
Value w16757(const Call& c) { (void)c;   const Value d_90817 = c.fn->held_()[0]; const Value dusk4_90818 = c.fn->held_()[1];  Value q2_90822 = c[0]; Value n3_90823 = c[1]; 
return Value(double(i32((num(q2_90822) * ({ double t234612 = (0.24 + (0.76 * num(d_90817))); (t234612 + (truthy(n3_90823) ? 0.0 : (0.05 * num(dusk4_90818)))); }))) | i32(0.0)));
}
// function 145879
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90943 = c[0]; 
return ({ const Value t234930[] = {p3_90943, Value(0.14), TX(3787)}; call(G.spanner_3736, undefined, t234930, uint32_t(3)); });
}
// function 146610
Value w16872(const Call& c) { (void)c;     Value q2_91126 = c[0]; 
return Value((equal(element(q2_91126, 2.0), TX(2570)) || equal(element(q2_91126, 2.0), TX(3794))));
}
// lift 146781
Value w16933(const Call& c) { (void)c;      
return undefined;
}
// play 147323
Value w17026(const Call& c) { (void)c;   const Value d_91525 = c.fn->held_()[0];  Value c2_91526 = c[0]; 
return f5097(c2_91526, d_91525);
}
// at 149135
Value w17195(const Call& c) { (void)c;   const Value w_92000 = c.fn->held_()[0];  Value t_92001 = c[0]; 
return made(SHAPE(2345), {({ const Value t237642 = w_92000; ({ const Value t237643[] = {t_92001}; invoke(t237642, NM(6), SITE(154681), t237643, uint32_t(1)); }); })});
}
// function 150001
Value w17313(const Call& c) { (void)c;     Value l_92302 = c[0]; 
return element(l_92302, 2.0);
}
// at 150028
Value w17318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_92309 = c[0]; 
return made(SHAPE(2350), {made(SHAPE(2422), {TX(2705), get(get(self, NM(560), SITE(155659)), NM(562), SITE(155660)), Value(1.0), TX(3792), t_92309, made(SHAPE(2343), {listed({Value(0.34), Value(0.06)}), Value((less(t_92309, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w17319, "", 1, {self}, 2))})});
}
// line 150124
Value w17331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92342 = c[0]; Value id_92343 = c[1]; 
Value w_92344 = who4_92342; Value got_92345 = (truthy(element(G.BY_4635, id_92343)) ? id_92343 : ({ Value t238873 = ({ const Value t238872 = get(self, NM(2340), SITE(155845)); Value t238871 = get(t238872, NM(1904), SITE(155843)); if (!truthy(t238871)) { t238871 = Value(object()); set(t238872, NM(1904), t238871, SITE(155844)); } t238871; }); f5237(t238873, who4_92342, id_92343, get(get(self, NM(321), SITE(155846)), NM(304), SITE(155847)), undefined); }));
if (truthy(got_92345)) {
(void)({ const Value t238874 = self; ({ const Value t238875[] = {w_92344, got_92345}; invoke(t238874, NM(3673), SITE(155848), t238875, uint32_t(2)); }); });
}
return undefined;
}
// next 150186
Value w17348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t238995 = self; invoke(t238995, NM(1511), SITE(155984), nullptr, uint32_t(0)); }))) {
return TX(15089);
}
if (truthy(({ Value t238997; t238997 = ({ const Value t238998 = get(self, NM(1980), SITE(155985)); if (t238998.none()) goto L238996; get(t238998, NM(1868), SITE(155986)); }); L238996: t238997; }))) {
{
(void)({ const Value t238999 = null; set(self, NM(1980), t238999, SITE(155987)); t238999; });
return TX(15089);
}
}
Value l_92373 = ({ const Value t239001 = ({ const Value t239000 = self; invoke(t239000, NM(1334), SITE(155988), nullptr, uint32_t(0)); }); ({ const Value t239002[] = {Value(function(w17349, "", 2, {}, 2))}; invoke(t239001, NM(21), SITE(155989), t239002, uint32_t(1)); }); }); Value n3_92374 = ({ const Value t239004 = add(({ const Value t239003 = get(self, NM(6), SITE(155990)); !t239003.none() ? t239003 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t239004, SITE(155991)); t239004; });
if (less(n3_92374, lengthOf(l_92373, SITE(155992)), 3)) {
{
(void)({ const double t239005 = (-1.0); set(self, NM(6), Value(t239005), SITE(155993)); t239005; });
(void)({ const Value t239006 = self; invoke(t239006, NM(107), SITE(155994), nullptr, uint32_t(0)); });
return TX(203);
}
}
return ({ const Value t239007 = self; ({ const Value t239008[] = {element(l_92373, n3_92374), Value(9.0)}; invoke(t239007, NM(852), SITE(155995), t239008, uint32_t(2)); }); });
}
// function 150318
Value w17369(const Call& c) { (void)c;   const Value P14_92423 = c.fn->held_()[0];  Value p2_92465 = c[0]; 
return f4672(p2_92465, P14_92423, Value(true));
}
// function 150412
Value w17384(const Call& c) { (void)c;   const Value run9_92425 = c.fn->held_()[0];  Value b_92512 = c[0]; 
return Value((std::fabs((num(get(run9_92425, NM(827), SITE(156471))) - num(b_92512))) * 1.6));
}
// frame 150690
Value w17451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92685 = c[0]; 
Value s2_92686 = get(self, NM(474), SITE(156990)); Value n3_92687 = ({ const Value t240022 = ({ Value t240019; t240019 = ({ const Value t240020 = get(self, NM(3282), SITE(156991)); const Value t240021 = get(t240020, NM(2230), SITE(156992)); if (t240021.none()) goto L240018; call(t240021, t240020, nullptr, uint32_t(0)); }); L240018: t240019; }); !t240022.none() ? t240022 : Value(2.0); });
if (truthy(({ const Value t240028 = ({ const bool t240023 = !truthy(get(get(self, NM(259), SITE(156993)), NM(1746), SITE(156994))); t240023 ? Value(t240023) : get(global(NM(30), SITE(156995)), NM(928), SITE(156996)); }); truthy(t240028) ? t240028 : ({ Value t240025; t240025 = ({ const Value t240026 = get(self, NM(3282), SITE(156997)); const Value t240027 = get(t240026, NM(2651), SITE(156998)); if (t240027.none()) goto L240024; call(t240027, t240026, nullptr, uint32_t(0)); }); L240024: t240025; }); }))) {
return undefined;
}
(void)({ const Value t240029 = get(self, NM(879), SITE(156999)); ({ const Value t240030[] = {get(s2_92686, NM(534), SITE(157000))}; invoke(t240029, NM(567), SITE(157001), t240030, uint32_t(1)); }); });
if (!equal(n3_92687, get(s2_92686, NM(2230), SITE(157002)))) {
{
(void)({ const Value t240031 = n3_92687; set(s2_92686, NM(2230), t240031, SITE(157003)); t240031; });
(void)({ const bool t240032 = true; set(self, NM(1321), Value(t240032), SITE(157004)); t240032; });
}
}
if (!truthy(n3_92687)) {
{
Value at11_92689 = ({ const Value t240033 = listed({get(get(self, NM(127), SITE(157005)), NM(3271), SITE(157006)), get(get(self, NM(127), SITE(157007)), NM(3311), SITE(157008))}); invoke(t240033, NM(42), SITE(157009), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1321), SITE(157010))) && equal(at11_92689, get(self, NM(326), SITE(157011))))) {
return undefined;
}
(void)({ const Value t240034 = at11_92689; set(self, NM(326), t240034, SITE(157012)); t240034; });
(void)({ const Value t240035 = s2_92686; ({ const Value t240036[] = {Value(0.000001)}; invoke(t240035, NM(512), SITE(157013), t240036, uint32_t(1)); }); });
(void)({ const Value t240037 = s2_92686; invoke(t240037, NM(3075), SITE(157014), nullptr, uint32_t(0)); });
(void)({ const Value t240038 = s2_92686; invoke(t240038, NM(429), SITE(157015), nullptr, uint32_t(0)); });
(void)({ const bool t240039 = false; set(self, NM(1321), Value(t240039), SITE(157016)); t240039; });
return undefined;
}
}
Value wait_92688 = ({ const Value t240041 = add(({ const Value t240040 = get(self, NM(831), SITE(157017)); truthy(t240040) ? t240040 : Value(0.0); }), dt_92685); set(self, NM(831), t240041, SITE(157018)); t240041; });
if ((!truthy(get(self, NM(1321), SITE(157019))) && less(wait_92688, Value((truthy(({ const Value t240044 = ({ const Value t240043 = ({ const Value t240042 = get(s2_92686, NM(100), SITE(157020)); truthy(t240042) ? t240042 : get(s2_92686, NM(1980), SITE(157021)); }); truthy(t240043) ? t240043 : get(s2_92686, NM(1904), SITE(157022)); }); truthy(t240044) ? t240044 : Value(!truthy(get(get(s2_92686, NM(1313), SITE(157023)), NM(636), SITE(157024)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t240045 = 0.0; set(self, NM(831), Value(t240045), SITE(157025)); t240045; });
(void)({ const bool t240046 = false; set(self, NM(1321), Value(t240046), SITE(157026)); t240046; });
(void)({ const Value t240047 = s2_92686; ({ const Value t240048[] = {wait_92688}; invoke(t240047, NM(512), SITE(157027), t240048, uint32_t(1)); }); });
(void)({ const Value t240049 = s2_92686; invoke(t240049, NM(429), SITE(157028), nullptr, uint32_t(0)); });
if (({ bool t240052 = !!truthy(get(s2_92686, NM(100), SITE(157029))); !equal(Value(t240052), ({ const Value t240050 = get(get(self, NM(259), SITE(157030)), NM(43), SITE(157031)); ({ const Value t240051[] = {TX(15136)}; invoke(t240050, NM(2207), SITE(157032), t240051, uint32_t(1)); }); })); })) {
(void)({ const Value t240053 = self; invoke(t240053, NM(1844), SITE(157033), nullptr, uint32_t(0)); });
}
return undefined;
}
// spot5 151068
Value w17514(const Call& c) { (void)c;     Value P14_92847 = c[0]; Value m3_92848 = c[1]; 
return Value(({ Value t240292 = add(get(P14_92847, NM(313), SITE(157226)), Value(0.3)); Jmin(num(t240292), (num(get(P14_92847, NM(422), SITE(157227))) - num(m3_92848))); }));
}
// won 151229
Value w17529(const Call& c) { Globals& G = *now_; (void)c;     Value d_92890 = c[0]; 
return made(SHAPE(2372), {({ Value t240384 = made(SHAPE(2454), {TX(15198), glue({({ const Value t240383 = get(d_92890, NM(1925), SITE(157277)); truthy(t240383) ? t240383 : TX(15199); }), TX(15200)}), TX(15201)}); element(t240384, get(d_92890, NM(9), SITE(157278))); }), (equal(get(d_92890, NM(9), SITE(157279)), TX(3009)) ? listed({({ const Value t240385[] = {d_92890, made(SHAPE(2453), {TX(3061), Value(15.0), Value(0.0), Value(function(w17530, "play", 1, {d_92890}, 2))})}; call(G.at10_4737, undefined, t240385, uint32_t(2)); }), ({ const Value t240386[] = {d_92890, made(SHAPE(2453), {TX(3061), Value(15.6), Value(0.0), Value(function(w17531, "play", 1, {d_92890}, 2))})}; call(G.at10_4737, undefined, t240386, uint32_t(2)); })}) : listed({({ const Value t240387[] = {d_92890, made(SHAPE(2453), {TX(3061), Value(18.4), Value(0.0), Value(function(w17532, "play", 1, {d_92890}, 2))})}; call(G.at10_4737, undefined, t240387, uint32_t(2)); }), ({ const Value t240388[] = {d_92890, made(SHAPE(2453), {TX(3061), Value(18.6), Value(0.0), Value(function(w17533, "play", 1, {d_92890}, 2))})}; call(G.at10_4737, undefined, t240388, uint32_t(2)); })}))});
}
// walkRound 151440
Value w17563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92947 = c[0]; Value id_92948 = c[1]; 
Value l_92949 = ({ const Value t240673 = get(s2_92947, NM(1600), SITE(157531)); ({ const Value t240674[] = {Value(function(w17564, "", 1, {id_92948}, 2))}; invoke(t240673, NM(469), SITE(157532), t240674, uint32_t(1)); }); });
return (truthy(l_92949) ? made(SHAPE(848), {TX(51), ({ const Value t240675[] = {s2_92947, l_92949, G.coatOf_4204, G.ADVERTS_4745}; call(G.dataOf_4720, undefined, t240675, uint32_t(4)); })}) : null);
}
// cam 151542
Value w17587(const Call& c) { (void)c;      
return made(SHAPE(187), {Value(0.0), Value(1.0)});
}
// function 151869
Value w17625(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93252 = c.fn->held_()[0]; const Value c2_93251 = c.fn->held_()[1];  Value a2_93258 = c[0]; Value n3_93259 = c[1]; 
return add(a2_93258, (truthy(n3_93259) ? Value(({ double t241257 = ({ Value t241255 = get(element(l_93252, n3_93259), NM(361), SITE(157799)); (num(t241255) - num(get(element(l_93252, (num(n3_93259) - 1.0)), NM(361), SITE(157800)))); }); (t241257 * num(({ const Value t241256[] = {get(c2_93251, NM(89), SITE(157801)), Value((num(element(G.LOTS3_4788, n3_93259)) - 0.75)), add(element(G.LOTS3_4788, n3_93259), Value(0.35))}; call(G.st_4754, undefined, t241256, uint32_t(3)); }))); })) : get(element(l_93252, 0.0), NM(361), SITE(157802))));
}
// function 153055
Value w17774(const Call& c) { (void)c;   const double w_93911 = num(c.fn->held_()[0]); const double h4_93912 = num(c.fn->held_()[1]); const Value col_93941 = c.fn->held_()[2]; const Value more7_93943 = c.fn->held_()[3];  Value p2_93945 = c[0]; 
(void)({ const Value t243141 = p2_93945; ({ const Value t243142[] = {Value(((-w_93911) / 2.0)), Value(((-h4_93912) / 2.0)), Value(w_93911), Value(h4_93912), col_93941, Value(1.0), Value(0.0), Value(0.001)}; invoke(t243141, NM(313), SITE(159318), t243142, uint32_t(8)); }); });
(void)({ Value t243144; t243144 = ({ const Value t243145 = more7_93943; if (t243145.none()) goto L243143; ({ const Value t243146[] = {p2_93945}; call(t243145, undefined, t243146, uint32_t(1)); }); }); L243143: t243144; });
return undefined;
}
// M6 153072
Value f17777(Value a3_93949, Value b2_93950, double up6_93922) { 
return ({ const Value t243167 = a3_93949; ({ const Value t243168[] = {Value(function(w17778, "", 2, {b2_93950, Value(up6_93922)}, 2))}; invoke(t243167, NM(41), SITE(159328), t243168, uint32_t(1)); }); });
}
// wall 153298
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94009 = c[0]; Value b_94010 = c[1]; Value d_94011 = c[2]; 
Value k_94012 = get(self, NM(88), SITE(159475));
(void)({ const Value t243327 = TX(15413); set(x_94009, NM(49), t243327, SITE(159476)); t243327; });
(void)({ const Value t243328 = x_94009; ({ const Value t243329[] = {Value(0.0), Value(0.0), get(b_94010, NM(51), SITE(159477)), get(b_94010, NM(481), SITE(159478))}; invoke(t243328, NM(73), SITE(159479), t243329, uint32_t(4)); }); });
{ double a2_94013 = 0.0;
for (; (a2_94013 < 1.0); (void)(a2_94013 = (a2_94013 + 0.06))) {
{
(void)({ const Value t243331 = TX(15525); set(x_94009, NM(49), t243331, SITE(159480)); t243331; });
(void)({ const Value t243332 = x_94009; ({ const Value t243333[] = {Value((a2_94013 * num(k_94012))), Value(0.0), Value((0.028 * num(k_94012))), get(b_94010, NM(481), SITE(159481))}; invoke(t243332, NM(73), SITE(159482), t243333, uint32_t(4)); }); });
}
} }
{ double i_94014 = 0.0;
for (; (i_94014 < 260.0); (i_94014 = (i_94014 + 1.0))) {
{
(void)({ const Value t243335 = (truthy(Jmod(i_94014, 2.0)) ? TX(15526) : TX(15527)); set(x_94009, NM(49), t243335, SITE(159483)); t243335; });
(void)({ const Value t243336 = x_94009; ({ const Value t243337[] = {Value(({ Value t243339 = ({ const Value t243338[] = {Value(1.0), Value(i_94014)}; call(G.hash_28, undefined, t243338, uint32_t(2)); }); (num(t243339) * num(get(b_94010, NM(51), SITE(159484)))); })), Value(({ Value t243341 = ({ const Value t243340[] = {Value(2.0), Value(i_94014)}; call(G.hash_28, undefined, t243340, uint32_t(2)); }); (num(t243341) * num(get(b_94010, NM(481), SITE(159485)))); })), Value(((2.0 + (4.0 * num(({ const Value t243342[] = {Value(3.0), Value(i_94014)}; call(G.hash_28, undefined, t243342, uint32_t(2)); })))) * num(d_94011))), Value((1.1 * num(d_94011)))}; invoke(t243336, NM(73), SITE(159486), t243337, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 153421
Value w17822(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94071 = c.fn->held_()[0];  Value p2_94072 = c[0]; 
(void)({ const Value t243524 = p2_94072; ({ const Value t243525[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243524, NM(82), SITE(159622), t243525, uint32_t(4)); }); });
(void)({ const Value t243526 = p2_94072; ({ const Value t243527[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(5815)}; invoke(t243526, NM(702), SITE(159623), t243527, uint32_t(2)); }); });
(void)({ const Value t243528 = p2_94072; ({ const Value t243529[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t243530 = p2_94072; ({ const Value t243531[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(15553)}), listed({Value(0.5), TX(15554)}), listed({Value(1.0), TX(15555)})}; invoke(t243530, NM(362), SITE(159624), t243531, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t243528, NM(313), SITE(159625), t243529, uint32_t(7)); }); });
(void)({ const Value t243532 = p2_94072; ({ const Value t243533[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(15556), G.INK19_4831, Value(0.0), Value(0.0016)}; invoke(t243532, NM(313), SITE(159626), t243533, uint32_t(8)); }); });
(void)({ const Value t243534 = p2_94072; ({ const Value t243535[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w17823, "", 1, {q2_94071}, 2))}; invoke(t243534, NM(414), SITE(159627), t243535, uint32_t(5)); }); });
(void)({ const Value t243536 = p2_94072; ({ const Value t243537[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(2474), Value(0.003)}; invoke(t243536, NM(330), SITE(159628), t243537, uint32_t(3)); }); });
(void)({ const Value t243538 = p2_94072; ({ const Value t243539[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13247), Value(0.003)}; invoke(t243538, NM(330), SITE(159629), t243539, uint32_t(3)); }); });
return undefined;
}
// function 153478
Value w17830(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_94099 = c.fn->held_()[0]; const Value h4_94100 = c.fn->held_()[1]; const Value i_94094 = c.fn->held_()[2]; const Value what_94092 = c.fn->held_()[3]; const Value size2_94090 = c.fn->held_()[4]; const Value v_94093 = c.fn->held_()[5];  Value p2_94103 = c[0]; 
(void)({ const Value t243620 = p2_94103; ({ const Value t243621[] = {({ Arr* t243622 = array(5); t243622->push(listed({Value(((-num(w_94099)) / 2.0)), Value(0.006)})); t243622->push(listed({Value((num(w_94099) / 2.0)), Value(0.006)})); t243622->push(listed({Value((num(w_94099) / 2.0)), Value(((-num(h4_94100)) + 0.004))})); spread(t243622, ({ const Value t243623 = global(NM(319), SITE(159703)); ({ const Value t243624[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w17831, "", 2, {w_94099, h4_94100}, 2))}; invoke(t243623, NM(320), SITE(159704), t243624, uint32_t(2)); }); })); t243622->push(listed({Value(((-num(w_94099)) / 2.0)), Value(((-num(h4_94100)) + 0.004))})); Value{t243622}; }), ({ Value t243625 = listed({TX(15567), TX(15568), TX(15569)}); element(t243625, Jmod(num(i_94094), 3.0)); }), G.INK19_4831, Value(0.0014)}; invoke(t243620, NM(702), SITE(159705), t243621, uint32_t(4)); }); });
(void)({ const Value t243626 = self; ({ const Value t243627[] = {p2_94103, (equal(what_94092, TX(15565)) ? TX(15570) : ({ const Value t243628 = get(self, NM(285), SITE(159706)); ({ const Value t243629[] = {what_94092}; invoke(t243628, NM(1478), SITE(159707), t243629, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_94090, Value((num(w_94099) * 0.92)), TX(15571), Value(600.0)}; invoke(t243626, NM(60), SITE(159708), t243627, uint32_t(8)); }); });
(void)({ const Value t243630 = self; ({ const Value t243631[] = {p2_94103, ({ Value t243634 = (less(v_94093, Value(0.0), 1) ? TX(4405) : (equal(what_94092, TX(15565)) ? TX(26) : TX(4406))); add(t243634, ({ const Value t243632 = get(self, NM(285), SITE(159709)); ({ const Value t243633[] = {Value(std::fabs(num(v_94093)))}; invoke(t243632, NM(861), SITE(159710), t243633, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_94090) * 1.12)), Value((num(w_94099) * 0.92)), (less(v_94093, Value(0.0), 1) ? TX(15572) : TX(15573)), Value(700.0)}; invoke(t243630, NM(60), SITE(159711), t243631, uint32_t(8)); }); });
for (Walk t243635(listed({Value((-0.004)), Value(0.004)})); t243635.next();) { Value d_94106 = t243635.now();
(void)({ const Value t243636 = p2_94103; ({ const Value t243637[] = {Value((num(d_94106) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_94106, Value(0.0), 0) ? TX(15574) : TX(15575)), G.INK19_4831, Value(0.002), Value(0.0012)}; invoke(t243636, NM(313), SITE(159712), t243637, uint32_t(8)); }); });
}
(void)({ const Value t243638 = p2_94103; ({ const Value t243639[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(13028), Value(0.0)}; invoke(t243638, NM(313), SITE(159713), t243639, uint32_t(6)); }); });
return undefined;
}
// back 154742
Value w18017(const Call& c) { Globals& G = *now_; (void)c;     Value p_94794 = c[0]; Value w_94795 = c[1]; Value h4_94796 = c[2]; 
(void)({ const Value t245274[] = {p_94794, Value((-0.1)), add(w_94795, Value(0.2)), h4_94796, TX(15761), TX(3459)}; call(G.block5_4900, undefined, t245274, uint32_t(6)); });
(void)({ const Value t245275[] = {p_94794, Value(0.7), Value(2.6), Value(1.6), TX(15762)}; call(G.planks3_4907, undefined, t245275, uint32_t(5)); });
for (Walk t245276(listed({Value(0.12), Value(1.02)})); t245276.next();) { Value y_94797 = t245276.now();
(void)({ const Value t245277 = p_94794; ({ const Value t245278[] = {Value(0.72), y_94797, Value(2.56), Value(0.1), TX(15763), G.INK21_4878}; invoke(t245277, NM(313), SITE(160535), t245278, uint32_t(6)); }); });
}
for (Walk t245279(listed({Value(0.13), Value(1.03)})); t245279.next();) { Value y_94798 = t245279.now();
{
(void)({ const Value t245280 = p_94794; ({ const Value t245281[] = {Value(0.6), y_94798, Value(0.5), Value(0.07), TX(5191), G.INK21_4878, Value(0.02)}; invoke(t245280, NM(313), SITE(160536), t245281, uint32_t(7)); }); });
(void)({ const Value t245282 = p_94794; ({ const Value t245283[] = {Value(1.02), add(y_94798, Value(0.035)), Value(0.014), TX(2464), Value(0.0)}; invoke(t245282, NM(133), SITE(160537), t245283, uint32_t(5)); }); });
}
}
(void)({ const Value t245284 = p_94794; ({ const Value t245285[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3874), G.INK21_4878, Value(0.015)}; invoke(t245284, NM(313), SITE(160538), t245285, uint32_t(7)); }); });
(void)({ const Value t245286 = p_94794; ({ const Value t245287[] = {Value(1.96), Value(0.9), Value(0.035), TX(3561), G.INK21_4878, Value(0.006)}; invoke(t245286, NM(133), SITE(160539), t245287, uint32_t(6)); }); });
(void)({ const Value t245288 = p_94794; ({ const Value t245289[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(2477), Value(0.0)}; invoke(t245288, NM(313), SITE(160540), t245289, uint32_t(6)); }); });
(void)({ const Value t245290 = p_94794; ({ const Value t245291[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(2404), G.INK21_4878, Value(0.02)}; invoke(t245290, NM(313), SITE(160541), t245291, uint32_t(7)); }); });
{ double i_94799 = 0.0;
for (; (i_94799 < 17.0); (i_94799 = (i_94799 + 1.0))) {
{
double a2_94800 = (1.82 + (0.28 * num(({ const Value t245293[] = {Value(1.0), Value(i_94799)}; call(G.hash_28, undefined, t245293, uint32_t(2)); })))); double y_94801 = (0.72 + (0.28 * num(({ const Value t245294[] = {Value(2.0), Value(i_94799)}; call(G.hash_28, undefined, t245294, uint32_t(2)); })))); double r_94802 = (0.06 + (0.13 * num(({ const Value t245295[] = {Value(3.0), Value(i_94799)}; call(G.hash_28, undefined, t245295, uint32_t(2)); }))));
(void)({ const Value t245296 = p_94794; ({ const Value t245297[] = {listed({listed({Value(a2_94800), Value(y_94801)}), listed({Value((a2_94800 + (r_94802 * (num(({ const Value t245298[] = {Value(4.0), Value(i_94799)}; call(G.hash_28, undefined, t245298, uint32_t(2)); })) - 0.35)))), Value((y_94801 - (r_94802 * 0.6)))})}), (truthy(Jmod(i_94799, 3.0)) ? TX(2463) : TX(15764)), Value(0.007)}; invoke(t245296, NM(330), SITE(160542), t245297, uint32_t(3)); }); });
}
} }
(void)({ const Value t245299 = p_94794; ({ const Value t245300[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15765), G.INK21_4878, Value(0.004)}; invoke(t245299, NM(702), SITE(160543), t245300, uint32_t(4)); }); });
(void)({ const Value t245301[] = {p_94794, w_94795, TX(15766), Value(0.06)}; call(G.tarmac2_4899, undefined, t245301, uint32_t(4)); });
{ double i_94803 = 0.0;
for (; (i_94803 < 12.0); (i_94803 = (i_94803 + 1.0))) {
(void)({ const Value t245303 = p_94794; ({ const Value t245304[] = {listed({listed({Value((num(({ const Value t245305[] = {Value(5.0), Value(i_94803)}; call(G.hash_28, undefined, t245305, uint32_t(2)); })) * num(w_94795))), Value(0.06)}), listed({Value(((num(({ const Value t245306[] = {Value(5.0), Value(i_94803)}; call(G.hash_28, undefined, t245306, uint32_t(2)); })) * num(w_94795)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t245307[] = {Value(6.0), Value(i_94803)}; call(G.hash_28, undefined, t245307, uint32_t(2)); })))))})}), TX(15749), Value(0.008)}; invoke(t245303, NM(330), SITE(160544), t245304, uint32_t(3)); }); });
} }
(void)({ const Value t245308 = p_94794; ({ const Value t245309[] = {Value(2.65), Value((-0.07)), Value(function(w18018, "", 1, {}, 2))}; invoke(t245308, NM(546), SITE(160545), t245309, uint32_t(3)); }); });
(void)({ const Value t245310 = p_94794; ({ const Value t245311[] = {Value(3.72), Value((-0.06)), Value(function(w18019, "", 1, {}, 2))}; invoke(t245310, NM(546), SITE(160546), t245311, uint32_t(3)); }); });
return undefined;
}
// function 154976
Value w18057(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94894 = c.fn->held_()[0];  Value x_94898 = c[0]; Value k_94899 = c[1]; 
return ({ double t245634 = (num(k_94899) * 0.84); f599(x_94898, TX(988), Value(0.0), Value(0.0), Value(t245634), made(SHAPE(2522), {t_94894, Value((-1.0)), Value(function(w18058, "tint", 1, {}, 2)), Value(3.0), Value(({ double t245633 = (0.5 * num(({ const Value t245631[] = {t_94894, Value(2.2), Value(3.0)}; call(G.st3_4835, undefined, t245631, uint32_t(3)); }))); (t245633 * (1.0 - num(({ const Value t245632[] = {t_94894, Value(5.0), Value(6.0)}; call(G.st3_4835, undefined, t245632, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 155411
Value w18141(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95088 = c[0]; 
return ({ const Value t246195 = self; ({ const Value t246196[] = {e_95088}; invoke(t246195, NM(3759), SITE(161010), t246196, uint32_t(1)); }); });
}
// function 155875
Value w18252(const Call& c) { (void)c;   const Value b_95312 = c.fn->held_()[0];  const Value t247147 = listOf(c[0]); Value v_95313 = element(t247147, 0.0); Value n3_95314 = element(t247147, 1.0); 
return glue({TX(16044), v_95313, TX(4448), (equal(v_95313, b_95312) ? TX(1957) : TX(26)), TX(13395), Value(equal(v_95313, b_95312)), TX(4409), n3_95314, TX(4396)});
}
// function 156188
Value w18321(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247566 = G.fresh3_4972; invoke(t247566, NM(631), SITE(162490), nullptr, uint32_t(0)); });
}
// function 156373
Value w18338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247798 = G.pa_4940; ({ const Value t247799[] = {Value(0.0), TX(218)}; invoke(t247798, NM(944), SITE(162659), t247799, uint32_t(2)); }); });
}
// function 156917
Value w18399(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248041 = G.tour_5121; ({ const Value t248042[] = {TX(1978), Value(({ Value t248043 = add(get(get(G.tour_5121, NM(328), SITE(162900)), NM(287), SITE(162901)), Value(1.0)); Jmod(num(t248043), num(lengthOf(G.LANDS4_4082, SITE(162902)))); }))}; invoke(t248041, NM(563), SITE(162903), t248042, uint32_t(2)); }); });
(void)({ const Value t248044 = G.tour_5121; invoke(t248044, NM(567), SITE(162904), nullptr, uint32_t(0)); });
(void)({ const Value t248045[] = {({ Value t248048 = add(({ Value t248046 = G.LANDS4_4082; element(t248046, get(get(G.tour_5121, NM(328), SITE(162905)), NM(287), SITE(162906))); }), TX(2582)); add(t248048, ({ Value t248047 = G.LINES5_4083; element(t248047, get(get(G.tour_5121, NM(328), SITE(162907)), NM(287), SITE(162908))); })); }), TX(26), Value(4000.0)}; call(G.say3_6148, undefined, t248045, uint32_t(3)); });
if (equal(G.sheet8_5081, TX(2607))) {
(void)f5406(TX(2607), Value(true));
}
return undefined;
}
// togDemo 157063
Value w18431(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_4958, NM(997), SITE(163024)), TX(2607))) {
{
Value t_95539 = get(G.host3_4939, NM(916), SITE(163025));
return ({ const Value t248162 = G.host3_4939; ({ const Value t248163[] = {TX(4494), made(SHAPE(59), {Value(((less(get(t_95539, NM(2275), SITE(163029)), Value(0.0), 1) || less(get(t_95539, NM(1739), SITE(163030)), Value(20.0), 0)) ? 0.0 : ({ Value t248166 = ({ const Value t248164 = G.U_106; ({ const Value t248165[] = {get(t_95539, NM(1739), SITE(163026))}; invoke(t248164, NM(321), SITE(163027), t248165, uint32_t(1)); }); }); (num(t248166) / num(get(G.U_106, NM(88), SITE(163028)))); })))})}; invoke(t248162, NM(2174), SITE(163031), t248163, uint32_t(2)); }); });
}
}
(void)({ Value t248168 = G.S36_4958; ({ const bool t248167 = !truthy(get(G.S36_4958, NM(2181), SITE(163032))); set(t248168, NM(2181), Value(t248167), SITE(163033)); t248167; }); });
if (truthy(({ const Value t248169 = get(G.S36_4958, NM(2181), SITE(163034)); !truthy(t248169) ? t248169 : Value(!less(get(get(G.host3_4939, NM(916), SITE(163035)), NM(2178), SITE(163036)), Value(0.0), 1)); }))) {
(void)({ const Value t248170 = G.host3_4939; ({ const Value t248171[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t248170, NM(2174), SITE(163037), t248171, uint32_t(2)); }); });
}
(void)({ const Value t248172 = G.host3_4939; ({ const Value t248173[] = {TX(2552), made(SHAPE(946), {Value(2.0), Value(num(get(G.S36_4958, NM(2181), SITE(163038))))})}; invoke(t248172, NM(2174), SITE(163039), t248173, uint32_t(2)); }); });
(void)f5411();
return undefined;
}
// set 157689
Value w18556(const Call& c) { Globals& G = *now_; (void)c;     Value k_95691 = c[0]; Value v_95692 = c[1]; 
return ({ const Value t248914 = ({ const Value t248911 = get(G.S36_4958, NM(2158), SITE(163740)); !truthy(t248911) ? t248911 : Value((equal(k_95691, TX(13689)) || equal(k_95691, TX(13690)))); }); truthy(t248914) ? t248914 : ({ const Value t248912 = G.store4_3928; ({ const Value t248913[] = {k_95691, v_95692}; invoke(t248912, NM(328), SITE(163741), t248913, uint32_t(2)); }); }); });
}
// function 157996
Value w18658(const Call& c) { (void)c;     Value b_95751 = c[0]; 
return get(get(b_95751, NM(2224), SITE(163962)), NM(895), SITE(163963));
}
// function 158541
Value w18669(const Call& c) { (void)c;     Value q2_95778 = c[0]; 
return (truthy(({ Value t249273; t249273 = ({ const Value t249274 = get(q2_95778, NM(1449), SITE(164051)); if (t249274.none()) goto L249272; get(t249274, NM(2264), SITE(164052)); }); L249272: t249273; })) ? get(get(get(q2_95778, NM(1449), SITE(164045)), NM(595), SITE(164046)), NM(938), SITE(164047)) : get(get(get(q2_95778, NM(283), SITE(164048)), NM(595), SITE(164049)), NM(938), SITE(164050)));
}
// onmessage 158726
static Sleeper g18690(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_95805 = c[0]; 
Value d_95806 = get(e_95805, NM(724), SITE(164187)); double id_95807 = (G.job2_5182 = (G.job2_5182 + 1.0)); Value rpm_95808 = ({ const Value t249396[] = {get(d_95806, NM(1748), SITE(164188)), get(d_95806, NM(1749), SITE(164189)), get(get(d_95806, NM(1983), SITE(164190)), NM(2160), SITE(164191))}; call(G.dynoGrid_108, undefined, t249396, uint32_t(3)); });
(void)({ const Value t249397[] = {get(d_95806, NM(302), SITE(164193)), get(get(d_95806, NM(1983), SITE(164194)), NM(1803), SITE(164195)), get(get(d_95806, NM(1983), SITE(164196)), NM(2160), SITE(164197))}; call(global(NM(3806), SITE(164192)), undefined, t249397, uint32_t(3)); });
Value out7_95809 = made(SHAPE(2573), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_95810 = 0.0;
for (; ({ double t249399 = k_95810; less(Value(t249399), lengthOf(rpm_95808, SITE(164198)), 0); }); (k_95810 = (k_95810 + 1.0))) {
{
Value p_95811 = ({ const Value t249400[] = {element(rpm_95808, k_95810), Value((truthy(k_95810) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(3807), SITE(164199)), undefined, t249400, uint32_t(3)); });
(void)({ const Value t249401 = get(out7_95809, NM(28), SITE(164200)); ({ const Value t249402[] = {Value(Jround(num(element(rpm_95808, k_95810))))}; invoke(t249401, NM(5), SITE(164201), t249402, uint32_t(1)); }); });
(void)({ const Value t249403 = get(out7_95809, NM(29), SITE(164202)); ({ const Value t249404[] = {element(p_95811, 0.0)}; invoke(t249403, NM(5), SITE(164203), t249404, uint32_t(1)); }); });
(void)({ const Value t249405 = get(out7_95809, NM(1803), SITE(164204)); ({ const Value t249406[] = {element(p_95811, 1.0)}; invoke(t249405, NM(5), SITE(164205), t249406, uint32_t(1)); }); });
(void)({ const Value t249407 = get(out7_95809, NM(2164), SITE(164206)); ({ const Value t249408[] = {element(p_95811, 2.0)}; invoke(t249407, NM(5), SITE(164207), t249408, uint32_t(1)); }); });
(void)({ const Value t249409[] = {made(SHAPE(2574), {get(d_95806, NM(341), SITE(164209)), get(d_95806, NM(302), SITE(164210)), out7_95809, Value(({ double t249410 = k_95810; (t249410 == (num(lengthOf(rpm_95808, SITE(164211))) - 1.0)); }))})}; call(global(NM(2299), SITE(164208)), undefined, t249409, uint32_t(1)); });
(void)(co_await Wait{({ const Value t249411[] = {Value(function(w18691, "", 1, {}, 2))}; construct(global(NM(1742), SITE(164212)), t249411, uint32_t(1)); })});
if (!(id_95807 == G.job2_5182)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w18690(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18690(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f43, "figure.js:151 alone"},
{(const void*)w143, "figure.js:200 harp"},
{(const void*)f172, "townfolk.js:34 put5"},
{(const void*)w175, "townfolk.js:43 function"},
{(const void*)f195, "shadows.js:6 u"},
{(const void*)w225, "leafwork.js:36 function"},
{(const void*)w251, "germanykit.js:29 lamp"},
{(const void*)f432, "road.js:152 cut3"},
{(const void*)f465, "road.js:42 joints"},
{(const void*)w579, "roaddrivers.js:69 function"},
{(const void*)f615, "fauna.js:183 head5"},
{(const void*)f670, "wildkin.js:96 legs"},
{(const void*)w674, "wildkin.js:100 function"},
{(const void*)w706, "stationroom.js:70 drawRoom"},
{(const void*)w751, "roadstop.js:35 rect"},
{(const void*)f787, "restplace.js:34 r"}, {(const void*)w787, "restplace.js:34 r"},
{(const void*)w802, "restplace.js:43 function"},
{(const void*)w820, "restplace.js:69 function"},
{(const void*)g842, "stationlocal.js:56 function"}, {(const void*)w842, "stationlocal.js:56 function"},
{(const void*)g897, "stationlocal.js:91 function"}, {(const void*)w897, "stationlocal.js:91 function"},
{(const void*)g968, "stationlocal.js:127 function"}, {(const void*)w968, "stationlocal.js:127 function"},
{(const void*)g985, "stationlocal.js:138 function"}, {(const void*)w985, "stationlocal.js:138 function"},
{(const void*)w1014, "stationlocal.js:159 function"},
{(const void*)w1099, "stationwild.js:39 function"},
{(const void*)g1136, "stationwild.js:56 function"}, {(const void*)w1136, "stationwild.js:56 function"},
{(const void*)w1138, "stationwild.js:56 function"},
{(const void*)w1147, "stationwild.js:59 function"},
{(const void*)w1279, "stationmoonrest.js:32 function"},
{(const void*)g1322, "stationplays.js:62 walkies"}, {(const void*)w1322, "stationplays.js:62 walkies"},
{(const void*)w1413, "stationway.js:51 ahead"},
{(const void*)w1449, "africabeasts.js:108 function"},
{(const void*)f1474, "bodylight.js:21 next"}, {(const void*)w1474, "bodylight.js:21 next"},
{(const void*)w1495, "carpipes.js:25 function"},
{(const void*)w1552, "carart.js:1296 function"},
{(const void*)w1577, "carart.js:1345 function"},
{(const void*)f1581, "carart.js:1348 wash4"},
{(const void*)f1612, "carart.js:1419 lorry"},
{(const void*)w1671, "groundwork.js:22 function"},
{(const void*)f1700, "roadpaint.js:45 dirt"},
{(const void*)f1723, "roadpaint.js:64 max13"},
{(const void*)w1764, "roadpaint.js:93 function"},
{(const void*)f1828, "weather.js:182 sunAt"},
{(const void*)w1945, "roadview.js:388 function"},
{(const void*)f1951, "roadview.js:397 all6"},
{(const void*)f1984, "roadview.js:440 h5"},
{(const void*)w2133, "roadview.js:172 function"},
{(const void*)w2197, "roadview.js:591 function"},
{(const void*)f2219, "roadview.js:730 line8"},
{(const void*)f2221, "roadview.js:734 feet2"},
{(const void*)w2266, "gallery.js:17 function"},
{(const void*)f2400, "japankit.js:156 wob"},
{(const void*)w2445, "japantokyo.js:84 function"},
{(const void*)f2454, "japantokyo.js:112 vend"},
{(const void*)f2519, "japantokyo.js:203 ok2"},
{(const void*)f2589, "mooncity.js:29 towers"},
{(const void*)f2846, "dreamview.js:49 r"},
{(const void*)f2909, "moonlockview.js:99 slab"},
{(const void*)w3077, "houses.js:28 body"},
{(const void*)f3088, "houses.js:37 island"},
{(const void*)f3163, "meet.js:80 Q"},
{(const void*)f3583, "africaplaces.js:70 mudhouse"},
{(const void*)w3650, "floridaview.js:303 function"},
{(const void*)w3662, "floridaview.js:320 function"},
{(const void*)w3698, "floridaplaces.js:96 function"},
{(const void*)w3714, "floridaplaces.js:128 function"},
{(const void*)f3759, "japansights.js:42 plaza"}, {(const void*)w3759, "japansights.js:42 plaza"},
{(const void*)f3847, "skin.js:18 sy"},
{(const void*)f3850, "skin.js:20 bare6"},
{(const void*)w3869, "skin.js:32 function"},
{(const void*)w3944, "solid.js:60 function"},
{(const void*)f3963, "solid.js:69 fore2"},
{(const void*)w4055, "traffic.js:43 plate3"},
{(const void*)w4061, "traffic.js:54 front"},
{(const void*)w4200, "order.js:12 function"},
{(const void*)f4294, "builder.js:14 put5"},
{(const void*)f4351, "builder.js:71 willing"},
{(const void*)w4371, "career.js:71 function"},
{(const void*)w4485, "career.js:653 function"},
{(const void*)f4552, "career.js:824 swap3"}, {(const void*)w4552, "career.js:824 swap3"},
{(const void*)w4593, "career.js:866 view9"},
{(const void*)w4594, "career.js:867 function"},
{(const void*)f4605, "shopyard.js:6 yard"},
{(const void*)w4713, "shopunder.js:33 view"},
{(const void*)w4755, "shopollie.js:66 function"},
{(const void*)w4951, "shopshed.js:128 view"},
{(const void*)f4988, "shopshed.js:182 seizes"}, {(const void*)w4988, "shopshed.js:182 seizes"},
{(const void*)w5061, "shopshed.js:263 function"},
{(const void*)w5095, "shopshed.js:287 function"},
{(const void*)f5113, "shoppaint.js:18 painter"},
{(const void*)w5288, "shopdeal.js:100 function"},
{(const void*)w5290, "shopdeal.js:100 function"},
{(const void*)w5451, "report.js:7 mid"},
{(const void*)w5538, "motion.js:30 soften"},
{(const void*)w5684, "draw.js:246 constructor"},
{(const void*)w5697, "dials2.js:11 figured"},
{(const void*)w5749, "dials2.js:152 function"},
{(const void*)w5773, "dials2.js:212 function"},
{(const void*)w5917, "dials.js:100 function"},
{(const void*)w5937, "dials.js:139 live"},
{(const void*)w6011, "dials.js:323 live"},
{(const void*)w6099, "dials.js:417 function"},
{(const void*)w6112, "dials.js:473 lamps"},
{(const void*)w6170, "figure.js:23 lick"},
{(const void*)w6172, "figure.js:25 smoke"},
{(const void*)w6177, "figure.js:30 backache"},
{(const void*)w6191, "figure.js:45 doze"},
{(const void*)w6312, "trains.js:6 n"},
{(const void*)w6329, "shadows.js:12 each"},
{(const void*)w6448, "germanchurches.js:34 draw"},
{(const void*)w6485, "germanydom.js:45 has"},
{(const void*)w6498, "germanydom.js:63 dom"},
{(const void*)w6521, "alpsview.js:8 loop"},
{(const void*)w6563, "alpsview.js:77 waterfall"},
{(const void*)w6596, "alpsview.js:136 langlauf"},
{(const void*)w6612, "alpsview.js:151 market"},
{(const void*)w6627, "germanysights.js:4 river2"},
{(const void*)w6680, "germanysights.js:108 tablefort"},
{(const void*)w6691, "germanysights.js:131 interchange"},
{(const void*)w6757, "germanyland.js:58 function"},
{(const void*)w6775, "germanyland.js:107 shade"},
{(const void*)w6880, "germanylittles.js:107 lanterns"},
{(const void*)f6972, "roadhorn.js:36 now3"},
{(const void*)w7177, "traffic.js:67 ask"},
{(const void*)w7250, "roadbeasts.js:40 veil"},
{(const void*)w7286, "roadside.js:83 spot"},
{(const void*)w7299, "roadyard.js:12 inner"},
{(const void*)w7314, "roadyard.js:60 step"},
{(const void*)w7426, "roadstop.js:183 function"},
{(const void*)w7443, "stationlocal.js:9 function"},
{(const void*)w7535, "stationplays.js:92 function"},
{(const void*)w7544, "stationplays.js:98 stop"},
{(const void*)w7821, "stationlife.js:257 handcart"},
{(const void*)w7854, "roadsky.js:74 biplane"},
{(const void*)w7876, "roadherd.js:21 begin"},
{(const void*)w8024, "roadage.js:42 lost"},
{(const void*)w8030, "roadage.js:49 function"},
{(const void*)w8063, "roadage.js:81 function"},
{(const void*)w8160, "cloudpaint.js:127 function"},
{(const void*)w8228, "weather.js:32 mmh"},
{(const void*)f8306, "wild.js:83 off3"},
{(const void*)w8456, "stills.js:15 constructor"},
{(const void*)w8506, "roadview.js:112 function"},
{(const void*)w8529, "stamps.js:5 sheet"},
{(const void*)w8645, "mend.js:4 B"},
{(const void*)w8815, "asiaview.js:360 fishdry"},
{(const void*)f9006, "close.js:23 now3"},
{(const void*)w9023, "moonlock.js:20 lockAt"},
{(const void*)w9161, "moontown.js:66 function"},
{(const void*)w9314, "moonsights.js:37 mystery"},
{(const void*)w9348, "moonstation.js:71 function"},
{(const void*)w9357, "moonrest.js:11 function"},
{(const void*)w9492, "moon.js:19 share"},
{(const void*)w9639, "moon.js:140 function"},
{(const void*)w9666, "moon.js:146 function"},
{(const void*)w9767, "form3.js:11 lum"},
{(const void*)w9842, "meet.js:49 function"},
{(const void*)w10019, "scene.js:205 pt"},
{(const void*)w10047, "scene.js:241 function"},
{(const void*)w10222, "alpsvillage.js:32 function"},
{(const void*)f10224, "alpsvillage.js:50 h4"},
{(const void*)w10280, "alpsland.js:58 lookOf4"},
{(const void*)w10438, "nevadaview.js:39 pinyon"},
{(const void*)w10558, "nevadaland.js:4 reservoir"},
{(const void*)w10584, "nevadaland.js:28 jeffrey"},
{(const void*)w10612, "nevadaland.js:121 function"},
{(const void*)w10697, "nevadasights.js:22 function"},
{(const void*)w10760, "nevadasights.js:96 function"},
{(const void*)w10843, "nevadalittles.js:23 flock"},
{(const void*)w10962, "nevadalittles.js:173 balestack"},
{(const void*)w10968, "nevadalittles.js:181 oldtractors"},
{(const void*)w11020, "nevadacity.js:89 function"},
{(const void*)w11055, "nevada.js:57 species"},
{(const void*)w11057, "nevada.js:91 function"},
{(const void*)w11195, "africalittles.js:60 function"},
{(const void*)w11372, "africamarket.js:6 function"},
{(const void*)w11437, "africamarket.js:84 function"},
{(const void*)w11465, "asiaplaces.js:159 function"},
{(const void*)w11637, "africaplaces.js:184 berghouse"},
{(const void*)w11644, "africaplaces.js:196 pace2"},
{(const void*)w11654, "africaplaces.js:209 caravan"},
{(const void*)w11890, "floridaview.js:31 mangrove"},
{(const void*)w11950, "floridaview.js:188 blimp"},
{(const void*)w12089, "floridaplaces.js:142 function"},
{(const void*)w12103, "floridaplaces.js:158 function"},
{(const void*)f12190, "floridaplaces.js:240 Q"},
{(const void*)w12357, "japantowns.js:37 looksAt"},
{(const void*)w12363, "japansights.js:8 crowd"},
{(const void*)w12397, "japanplaces.js:36 factoryhall"},
{(const void*)w12409, "japanplaces.js:44 kiln"},
{(const void*)w12413, "japanplaces.js:50 laketorii"},
{(const void*)w12439, "japanplaces.js:75 function"},
{(const void*)w12467, "japanlittles.js:4 P27"},
{(const void*)w12563, "japanlittles.js:119 ama"},
{(const void*)w12599, "japancars.js:5 P28"},
{(const void*)f12612, "japancars.js:40 yen"},
{(const void*)w12625, "japan.js:4 eve4"},
{(const void*)w12762, "traffic.js:37 below"},
{(const void*)w12802, "traffic.js:136 back"},
{(const void*)w12830, "traffic.js:195 first"},
{(const void*)w12903, "traffic.js:299 keip"},
{(const void*)w12999, "traffic.js:483 vanback"},
{(const void*)w13062, "traffic.js:604 first"},
{(const void*)w13097, "traffic.js:649 function"},
{(const void*)w13233, "young.js:22 function"},
{(const void*)w13366, "street.js:305 dash"},
{(const void*)w13378, "street.js:416 function"},
{(const void*)w13453, "icons.js:472 front"},
{(const void*)w13602, "hoods.js:9 gap2"},
{(const void*)w13733, "sunmap.js:23 function"},
{(const void*)w13783, "view.js:8 peek"},
{(const void*)w13807, "view.js:50 function"},
{(const void*)w13830, "view.js:83 function"},
{(const void*)w14023, "young.js:45 before"},
{(const void*)w14038, "street.js:42 door"},
{(const void*)w14089, "cars2.js:2 speaker4"},
{(const void*)w14132, "cab.js:44 dial"},
{(const void*)w14284, "shopthings.js:94 boxjack"},
{(const void*)f14315, "shopthings.js:120 hand5"},
{(const void*)w14395, "heat.js:12 function"},
{(const void*)w14419, "scene.js:130 shrug"},
{(const void*)w14519, "scene.js:445 breath"},
{(const void*)f14535, "scene.js:543 spin"},
{(const void*)w14567, "scene.js:612 function"},
{(const void*)w14623, "crash.js:126 css7"},
{(const void*)w14683, "strip.js:80 function"},
{(const void*)w14715, "profile.js:13 use"},
{(const void*)w14731, "garage.js:20 constructor"},
{(const void*)w14780, "rival.js:3 at8"},
{(const void*)w15008, "surroundlife.js:125 function"},
{(const void*)w15050, "surroundlife.js:169 function"},
{(const void*)w15094, "surroundlife.js:206 run6"},
{(const void*)w15189, "surround.js:104 function"},
{(const void*)w15367, "station.js:68 warm"},
{(const void*)w15369, "station.js:72 noise"},
{(const void*)f15423, "station.js:162 F6"},
{(const void*)f15447, "station.js:218 n3"},
{(const void*)w15479, "radio.js:49 function"},
{(const void*)w15645, "venue.js:73 laneZ"},
{(const void*)w15692, "tour.js:41 watch"},
{(const void*)w15720, "tour.js:88 function"},
{(const void*)w15744, "tour.js:160 function"},
{(const void*)w15754, "tour.js:172 wedge2"},
{(const void*)f15756, "tour.js:181 need3"},
{(const void*)w15840, "career.js:77 the"},
{(const void*)w16016, "career.js:462 function"},
{(const void*)w16076, "career.js:532 dyno"},
{(const void*)w16153, "career.js:660 otherBuilder"},
{(const void*)w16157, "career.js:694 tuneLimits"},
{(const void*)w16197, "career.js:876 function"},
{(const void*)w16316, "career.js:955 trap"},
{(const void*)w16341, "careerrun.js:48 over"},
{(const void*)w16393, "shoprudy.js:61 function"},
{(const void*)w16419, "shoprudy.js:71 function"},
{(const void*)w16424, "shoprudy.js:72 function"},
{(const void*)w16441, "shopcar.js:13 function"},
{(const void*)w16459, "shopmarta.js:6 put"},
{(const void*)w16717, "shophome.js:1 act"},
{(const void*)w16757, "shopdrive.js:26 function"},
{(const void*)w16801, "shophome.js:25 function"},
{(const void*)w16872, "shophome.js:122 function"},
{(const void*)w16933, "shopshed.js:5 lift"},
{(const void*)w17026, "shopshed.js:116 play"},
{(const void*)w17195, "shoplife.js:47 at"},
{(const void*)w17313, "shop.js:30 function"},
{(const void*)w17318, "shop.js:33 at"},
{(const void*)w17331, "shop.js:50 line"},
{(const void*)w17348, "shop.js:61 next"},
{(const void*)w17369, "shop.js:86 function"},
{(const void*)w17384, "shop.js:97 function"},
{(const void*)w17451, "shopview.js:53 frame"},
{(const void*)w17514, "shopbig.js:9 spot5"},
{(const void*)w17529, "shopbig.js:62 won"},
{(const void*)w17563, "shopfilm.js:56 walkRound"},
{(const void*)w17587, "firstplaces.js:29 cam"},
{(const void*)w17625, "firstplaces.js:106 function"},
{(const void*)w17774, "firstevening.js:184 function"},
{(const void*)f17777, "firstevening.js:187 M6"},
{(const void*)w17807, "tin.js:54 wall"},
{(const void*)w17822, "tin.js:85 function"},
{(const void*)w17830, "tin.js:98 function"},
{(const void*)w18017, "weekcard.js:135 back"},
{(const void*)w18057, "weekcard.js:163 function"},
{(const void*)w18141, "careerview.js:70 function"},
{(const void*)w18252, "careerview.js:203 function"},
{(const void*)w18321, "main.js:79 function"},
{(const void*)w18338, "main.js:125 function"},
{(const void*)w18399, "main.js:236 function"},
{(const void*)w18431, "main.js:257 togDemo"},
{(const void*)w18556, "main.js:393 set"},
{(const void*)w18658, "main.js:434 function"},
{(const void*)w18669, "main.js:562 function"},
{(const void*)g18690, "dyno.worker.js:4 onmessage"}, {(const void*)w18690, "dyno.worker.js:4 onmessage"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
