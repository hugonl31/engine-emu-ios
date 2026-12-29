#include "game.hpp"
// of2 7535
Value f38(Value l_6723, double e_6724, Value n3_6711, Value land_6710) { 
return element(l_6723, double(i32(({ Value t370 = f37(e_6724, n3_6711, land_6710); (num(t370) * num(lengthOf(l_6723, SITE(311)))); })) | i32(0.0)));
}
// function 8263
Value w90(const Call& c) { (void)c;   const Value o_7148 = c.fn->held_()[0]; const double w_7146 = num(c.fn->held_()[1]);  Value p_7149 = c[0]; 
return listed({({ Value t900 = element(p_7149, 0.0); add(t900, Value((((truthy(o_7148) ? 1.0 : (-1.0)) * w_7146) * 2.2))); }), element(p_7149, 1.0)});
}
// function 9456
Value w155(const Call& c) { (void)c;   const Value c2_7660 = c.fn->held_()[0];  Value p_7745 = c[0]; Value i_7746 = c[1]; 
return ({ const Value t1998 = c2_7660; const Value t1999 = element(t1998, (truthy(i_7746) ? TX(89) : TX(90))); ({ const Value t2000[] = {element(p_7745, 2.0), element(p_7745, 3.0)}; call(t1999, t1998, t2000, uint32_t(2)); }); });
}
// order3 16876
Value f327(double b_9045, Box* JOURNEYS_8662, Box* seed2_8658) { Globals& G = *now_; 
Value l_9046 = ({ const Value t4726 = JOURNEYS_8662->v; ({ const Value t4727[] = {Value(function(w328, "", 2, {}, 2))}; invoke(t4726, NM(41), SITE(3002), t4727, uint32_t(1)); }); });
{ double i_9049 = (num(lengthOf(l_9046, SITE(3003))) - 1.0);
for (; (i_9049 > 0.0); (i_9049 = (i_9049 - 1.0))) {
{
double k_9050 = std::floor(({ Value t4730 = ({ const Value t4729[] = {seed2_8658->v, Value(11.0), Value(b_9045), Value(i_9049)}; call(G.hash_29, undefined, t4729, uint32_t(4)); }); (num(t4730) * (i_9049 + 1.0)); }));
(void)({ const Value t4731 = listed({element(l_9046, k_9050), element(l_9046, i_9049)}); const Value t4732 = listOf(t4731); ({ const Value t4733 = element(t4732, 0.0); put(l_9046, Value(i_9049), t4733); t4733; }); ({ const Value t4734 = element(t4732, 1.0); put(l_9046, Value(k_9050), t4734); t4734; }); t4731; });
}
} }
return l_9046;
}
// function 17370
Value w377(const Call& c) { (void)c;   Box* c2_9180 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9183 = Value(array());
Value e_9185 = f373(f338(c2_9180->v, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658);
{ double i_9191 = 1.0;
for (; ({ double t4933 = i_9191; less(Value(t4933), lengthOf(get(c2_9180->v, NM(447), SITE(3173)), SITE(3174)), 0); }); (i_9191 = (i_9191 + 1.0))) {
(void)({ Value t4938 = ({ Value t4935 = get(c2_9180->v, NM(78), SITE(3175)); add(t4935, get(({ Value t4934 = get(c2_9180->v, NM(447), SITE(3176)); element(t4934, i_9191); }), NM(0), SITE(3177))); }); Value t4939 = get(({ Value t4936 = get(c2_9180->v, NM(447), SITE(3178)); element(t4936, (i_9191 - 1.0)); }), NM(1), SITE(3179)); f378(t4938, t4939, get(({ Value t4937 = get(c2_9180->v, NM(447), SITE(3180)); element(t4937, i_9191); }), NM(1), SITE(3181)), r_9183); });
} }
if (!equal(e_9185, get(({ const Value t4940 = get(c2_9180->v, NM(447), SITE(3182)); ({ const Value t4941[] = {Value((-1.0))}; invoke(t4940, NM(6), SITE(3183), t4941, uint32_t(1)); }); }), NM(1), SITE(3184)))) {
(void)({ Value t4944 = get(c2_9180->v, NM(65), SITE(3185)); f378(t4944, get(({ const Value t4942 = get(c2_9180->v, NM(447), SITE(3186)); ({ const Value t4943[] = {Value((-1.0))}; invoke(t4942, NM(6), SITE(3187), t4943, uint32_t(1)); }); }), NM(1), SITE(3188)), e_9185, r_9183); });
}
return r_9183;
}
// lanesEach 17502
Value w406(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9278 = c[0]; 
return ({ const Value t5042[] = {f374(s2_9278, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), Value(1.0)}; call(G.lanesOf_44, undefined, t5042, uint32_t(2)); });
}
// function 22501
Value w493(const Call& c) { (void)c;   const bool big3_10058 = truthy(c.fn->held_()[0]); const Value l_10106 = c.fn->held_()[1]; const double w_10052 = num(c.fn->held_()[2]); const Value line8_10055 = c.fn->held_()[3]; const Value c2_10045 = c.fn->held_()[4]; const Value cols_10107 = c.fn->held_()[5];   
if (big3_10058) {
{
(void)f491(({ const Value t6992 = l_10106; ({ const Value t6993[] = {Value(function(w494, "", 1, {}, 2))}; invoke(t6992, NM(4), SITE(4767), t6993, uint32_t(1)); }); }), (1.3 * w_10052), 0.0, c2_10045);
(void)({ const Value t6994 = line8_10055; set(c2_10045, NM(49), t6994, SITE(4768)); t6994; });
(void)({ const Value t6995 = c2_10045; invoke(t6995, NM(143), SITE(4769), nullptr, uint32_t(0)); });
}
}
for (Walk t6996(cols_10107); t6996.next();) { Value q2_10122 = t6996.now();
{
(void)f491(({ const Value t6997 = l_10106; ({ const Value t6998[] = {Value(function(w495, "", 1, {q2_10122}, 2))}; invoke(t6997, NM(4), SITE(4770), t6998, uint32_t(1)); }); }), 0.0, (1.1 * w_10052), c2_10045);
(void)({ const Value t6999 = q2_10122; set(c2_10045, NM(49), t6999, SITE(4771)); t6999; });
(void)({ const Value t7000 = c2_10045; invoke(t7000, NM(143), SITE(4772), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 23543
Value f613(Value l_10406, Box* c2_10279) { 
(void)({ Value t8180 = c2_10279->v; Value t8181 = get(l_10406, NM(584), SITE(5304)); f609(t8180, t8181, get(l_10406, NM(30), SITE(5305))); });
return undefined;
}
Value w613(const Call& c) { (void)c; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f613(c[0], c2_10279)); }
// function 23874
Value w630(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_10324 = num(c.fn->held_()[1]); const Value other2_10304 = c.fn->held_()[2]; const Value R3_10334 = c.fn->held_()[3]; const bool young_10290 = truthy(c.fn->held_()[4]); const Value crest2_10348 = c.fn->held_()[5]; const Value C4_10341 = c.fn->held_()[6]; const bool fine_10294 = truthy(c.fn->held_()[7]); const double drop3_10326 = num(c.fn->held_()[8]); const bool near13_10295 = truthy(c.fn->held_()[9]); const Value N8_10346 = c.fn->held_()[10]; const Value ha_10347 = c.fn->held_()[11]; const double hs_10344 = num(c.fn->held_()[12]);   
(void)({ const Value t8593 = c2_10279->v; ({ const Value t8594[] = {Value(0.0), Value((-bob_10324))}; invoke(t8593, NM(165), SITE(5563), t8594, uint32_t(2)); }); });
(void)({ const Value t8595 = other2_10304; set(c2_10279->v, NM(49), t8595, SITE(5564)); t8595; });
Value chin_10529 = f626(0.27, (-0.09), N8_10346, ha_10347, hs_10344); Value thr_10530 = f626(0.06, (-0.15), N8_10346, ha_10347, hs_10344); Value top2_10531 = f626((-0.08), 0.14, N8_10346, ha_10347, hs_10344); Value S38_10532 = ({ const Value t8596 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t8597[] = {Value(function(w631, "", 1, {R3_10334}, 2))}; invoke(t8596, NM(41), SITE(5565), t8597, uint32_t(1)); }); }); Value low9_10533 = ({ const Value t8598[] = {Value(0.05), Value((num(element(chin_10529, 1.0)) - 0.17))}; call(G.max3_731, undefined, t8598, uint32_t(2)); }); double len_10534 = (young_10290 ? 0.05 : 0.085);
(void)({ const Value t8599 = c2_10279->v; invoke(t8599, NM(141), SITE(5566), nullptr, uint32_t(0)); });
(void)({ const Value t8600 = c2_10279->v; ({ const Value t8601[] = {Value(({ double t8602 = (num(element(crest2_10348, 2.0)) * 0.5); (t8602 + (num(element(top2_10531, 0.0)) * 0.5)); })), Value((({ double t8603 = (num(element(crest2_10348, 3.0)) * 0.5); (t8603 + (num(element(top2_10531, 1.0)) * 0.5)); }) - 0.02))}; invoke(t8600, NM(148), SITE(5567), t8601, uint32_t(2)); }); });
(void)({ const Value t8604 = c2_10279->v; ({ const Value t8605[] = {element(top2_10531, 0.0), element(top2_10531, 1.0)}; invoke(t8604, NM(147), SITE(5568), t8605, uint32_t(2)); }); });
(void)({ const Value t8606 = c2_10279->v; ({ const Value t8607[] = {element(chin_10529, 0.0), element(chin_10529, 1.0)}; invoke(t8606, NM(147), SITE(5569), t8607, uint32_t(2)); }); });
(void)f627(listed({listed({element(chin_10529, 0.0), element(chin_10529, 1.0)}), listed({Value((num(element(chin_10529, 0.0)) - 0.035)), ({ const Value t8608[] = {element(chin_10529, 1.0), low9_10533, Value(0.6)}; call(G.mix_26, undefined, t8608, uint32_t(3)); })}), listed({Value((num(element(chin_10529, 0.0)) - 0.085)), low9_10533}), listed({Value((num(({ const Value t8609[] = {element(chin_10529, 0.0), element(thr_10530, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8609, uint32_t(3)); })) - 0.04)), add(low9_10533, Value(0.03))})}), len_10534, 0.05, c2_10279);
Value p_10535 = listed({Value((num(({ const Value t8610[] = {element(chin_10529, 0.0), element(thr_10530, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8610, uint32_t(3)); })) - 0.04)), add(low9_10533, Value(0.03))});
(void)f627(listed({p_10535, listed({Value((num(element(C4_10341, 0.0)) - 0.05)), ({ const Value t8611[] = {Value(0.14), Value((num(element(C4_10341, 1.0)) - 0.07))}; call(G.max3_731, undefined, t8611, uint32_t(2)); })}), element(S38_10532, 4.0)}), len_10534, 0.065, c2_10279);
(void)f627(listed({element(S38_10532, 4.0), element(S38_10532, 3.0), element(S38_10532, 2.0), element(S38_10532, 1.0), element(S38_10532, 0.0)}), 0.055, 0.075, c2_10279);
(void)({ const Value t8612 = c2_10279->v; invoke(t8612, NM(146), SITE(5570), nullptr, uint32_t(0)); });
(void)({ const Value t8613 = c2_10279->v; invoke(t8613, NM(143), SITE(5571), nullptr, uint32_t(0)); });
if (!fine_10294) {
return ({ ({ const Value t8614 = c2_10279->v; ({ const Value t8615[] = {Value(0.0), Value(bob_10324)}; invoke(t8614, NM(165), SITE(5572), t8615, uint32_t(2)); }); }); undefined; });
}
Value g2_10536 = ({ const Value t8616 = c2_10279->v; ({ const Value t8617[] = {Value(0.0), Value((1.1 - drop3_10326)), Value(0.0), Value(0.2)}; invoke(t8616, NM(233), SITE(5573), t8617, uint32_t(4)); }); });
(void)({ const Value t8618 = g2_10536; ({ const Value t8619[] = {Value(0.0), TX(478)}; invoke(t8618, NM(234), SITE(5574), t8619, uint32_t(2)); }); });
(void)({ const Value t8620 = g2_10536; ({ const Value t8621[] = {Value(0.5), TX(479)}; invoke(t8620, NM(234), SITE(5575), t8621, uint32_t(2)); }); });
(void)({ const Value t8622 = g2_10536; ({ const Value t8623[] = {Value(1.0), TX(480)}; invoke(t8622, NM(234), SITE(5576), t8623, uint32_t(2)); }); });
(void)({ const Value t8624 = g2_10536; set(c2_10279->v, NM(49), t8624, SITE(5577)); t8624; });
(void)({ const Value t8625 = c2_10279->v; invoke(t8625, NM(143), SITE(5578), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t8626 = c2_10279->v; invoke(t8626, NM(141), SITE(5579), nullptr, uint32_t(0)); });
{ double i_10538 = 0.0;
for (; (i_10538 < 22.0); (i_10538 = (i_10538 + 1.0))) {
{
Value u_10539 = ({ const Value t8628[] = {Value(i_10538), Value(91.0)}; call(G.hash_29, undefined, t8628, uint32_t(2)); }); Value v_10540 = ({ const Value t8629[] = {Value(i_10538), Value(92.0)}; call(G.hash_29, undefined, t8629, uint32_t(2)); }); Value X_10541 = ({ const Value t8630[] = {add(element(element(S38_10532, 2.0), 0.0), Value(0.06)), add(element(thr_10530, 0.0), Value(0.02)), u_10539}; call(G.mix_26, undefined, t8630, uint32_t(3)); }); Value Y_10542 = ({ const Value t8631[] = {Value(({ double t8632 = (num(element(element(S38_10532, 1.0), 1.0)) - 0.02); (t8632 - (0.16 * num(u_10539))); })), ({ const Value t8633[] = {Value(0.2), Value((num(element(C4_10341, 1.0)) - 0.02))}; call(G.max3_731, undefined, t8633, uint32_t(2)); }), v_10540}; call(G.mix_26, undefined, t8631, uint32_t(3)); });
(void)({ const Value t8634 = c2_10279->v; ({ const Value t8635[] = {X_10541, Y_10542}; invoke(t8634, NM(148), SITE(5580), t8635, uint32_t(2)); }); });
(void)({ const Value t8636 = c2_10279->v; ({ const Value t8637[] = {Value((num(X_10541) - 0.014)), Value((num(Y_10542) - 0.03)), add(X_10541, Value(0.004)), Value((num(Y_10542) - 0.062))}; invoke(t8636, NM(329), SITE(5581), t8637, uint32_t(4)); }); });
}
} }
(void)({ const Value t8638 = TX(481); set(c2_10279->v, NM(140), t8638, SITE(5582)); t8638; });
(void)({ const double t8639 = 0.012; set(c2_10279->v, NM(144), Value(t8639), SITE(5583)); t8639; });
(void)({ const Value t8640 = c2_10279->v; invoke(t8640, NM(145), SITE(5584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8641 = c2_10279->v; ({ const Value t8642[] = {Value(0.0), Value(bob_10324)}; invoke(t8641, NM(165), SITE(5585), t8642, uint32_t(2)); }); });
return undefined;
}
// at14 24097
Value f643(double t_10573, Value crest2_10348) { 
double u_10574 = (1.0 - t_10573);
return listed({Value(({ double t8778 = ({ double t8777 = ((u_10574 * u_10574) * num(element(crest2_10348, 0.0))); (t8777 + (((2.0 * u_10574) * t_10573) * num(element(crest2_10348, 2.0)))); }); (t8778 + ((t_10573 * t_10573) * num(element(crest2_10348, 4.0)))); })), Value(({ double t8780 = ({ double t8779 = ((u_10574 * u_10574) * num(element(crest2_10348, 1.0))); (t8779 + (((2.0 * u_10574) * t_10573) * num(element(crest2_10348, 3.0)))); }); (t8780 + ((t_10573 * t_10573) * num(element(crest2_10348, 5.0)))); }))});
}
// mirrorAt 26324
Value f708(Value w_11235, Value l_11236, Value X_11237, Value z_11238, Value moon3_11239) { Globals& G = *now_; 
double n3_11240 = 0.0;
while ((({ double t11384 = n3_11240; (t11384 < (num(lengthOf(G.RIGHTS_846, SITE(7288))) - 1.0)); }) && less(({ Value t11385 = G.RIGHTS_846; element(t11385, (n3_11240 + 1.0)); }), z_11238, 2))) {
(n3_11240 = (n3_11240 + 1.0));
}
double a2_11241 = f707(w_11235, l_11236, X_11237, ({ Value t11386 = G.RIGHTS_846; element(t11386, n3_11240); }), moon3_11239);
return ((({ double t11394 = (n3_11240 + 1.0); less(Value(t11394), lengthOf(G.RIGHTS_846, SITE(7289)), 0); }) && less(z_11238, add(({ Value t11395 = G.RIGHTS_846; element(t11395, n3_11240); }), Value(0.01)), 1)) ? ({ const Value t11387[] = {Value(a2_11241), Value(f707(w_11235, l_11236, X_11237, ({ Value t11388 = G.RIGHTS_846; element(t11388, (n3_11240 + 1.0)); }), moon3_11239)), Value(({ double t11393 = (num(z_11238) - num(({ Value t11389 = G.RIGHTS_846; element(t11389, n3_11240); }))); (t11393 / ({ Value t11392 = ({ Value t11390 = G.RIGHTS_846; element(t11390, (n3_11240 + 1.0)); }); (num(t11392) - num(({ Value t11391 = G.RIGHTS_846; element(t11391, n3_11240); }))); })); }))}; call(G.mix_26, undefined, t11387, uint32_t(3)); }) : Value(a2_11241));
}
// function 27257
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value css11_11371 = c.fn->held_()[2]; const Value I2_11386 = c.fn->held_()[3]; const Value T4_11364 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5];   
Value V3_11511 = ({ const Value t12190[] = {add(get(G.IN_911, NM(336), SITE(7782)), Value(0.28))}; call(box10_11369, undefined, t12190, uint32_t(1)); });
(void)({ const Value t12191 = V3_11511; ({ const Value t12192[] = {Value((num(get(p_11374, NM(809), SITE(7783))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f729(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12191, NM(235), SITE(7784), t12192, uint32_t(5)); }); });
(void)({ const Value t12193 = V3_11511; ({ const Value t12194[] = {Value((num(get(p_11374, NM(809), SITE(7785))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12193, NM(235), SITE(7786), t12194, uint32_t(6)); }); });
(void)({ const Value t12195 = V3_11511; ({ const Value t12196[] = {Value((num(get(p_11374, NM(809), SITE(7787))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f729(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12195, NM(235), SITE(7788), t12196, uint32_t(6)); }); });
return undefined;
}
// glow 27502
Value w781(const Call& c) { (void)c;   const Value css11_11693 = c.fn->held_()[0]; const Value L2_11695 = c.fn->held_()[1];  Value t12470 = c[0]; if (t12470.undef()) t12470 = Value(1.0); Value al_11708 = t12470; 
return ({ const Value t12471[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11695, NM(189), SITE(7988))))) * num(al_11708)))}; call(css11_11693, undefined, t12471, uint32_t(2)); });
}
// function 28128
Value w802(const Call& c) { (void)c;   const Value c2_11771 = c.fn->held_()[0];   
return ({ const Value t12767 = c2_11771; invoke(t12767, NM(143), SITE(8208), nullptr, uint32_t(0)); });
}
// function 28723
static Sleeper g860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12067 = c[0]; 
Value a2_12068 = ({ const Value t13588 = S37_12067; ({ const Value t13589[] = {({ const Value t13590 = S37_12067; ({ const Value t13591[] = {TX(16), TX(876), TX(662)}; invoke(t13590, NM(899), SITE(8607), t13591, uint32_t(3)); }); }), ({ const Value t13592 = S37_12067; ({ const Value t13593[] = {TX(35), TX(32)}; invoke(t13592, NM(899), SITE(8608), t13593, uint32_t(2)); }); })}; invoke(t13588, NM(900), SITE(8609), t13589, uint32_t(2)); }); });
(void)({ const double t13594 = 1.0; set(a2_12068, NM(127), Value(t13594), SITE(8610)); t13594; });
(void)({ const Value t13595 = TX(918); set(a2_12068, NM(10), t13595, SITE(8611)); t13595; });
(void)({ const Value t13597 = ({ const Value t13596 = TX(919); set(a2_12068, NM(95), t13596, SITE(8612)); t13596; }); set(a2_12068, NM(438), t13597, SITE(8613)); t13597; });
(void)(co_await Each{({ const Value t13598 = a2_12068; ({ const Value t13599[] = {get(S37_12067, NM(0), SITE(8614)), get(S37_12067, NM(88), SITE(8615)), made(SHAPE(180), {Value(true), Value(0.9)})}; invoke(t13598, NM(898), SITE(8616), t13599, uint32_t(3)); }); })});
Value c2_12069 = ({ const Value t13600 = S37_12067; ({ const Value t13601[] = {TX(920), add(get(S37_12067, NM(0), SITE(8617)), Value(0.8)), get(S37_12067, NM(88), SITE(8618))}; invoke(t13600, NM(907), SITE(8619), t13601, uint32_t(3)); }); });
(void)({ const Value t13602 = ({ 0.0; undefined; }); set(a2_12068, NM(10), t13602, SITE(8620)); t13602; });
(void)({ const double t13603 = 0.0; set(a2_12068, NM(438), Value(t13603), SITE(8621)); t13603; });
{ double i_12070 = 0.0;
for (; (i_12070 < 5.0); (i_12070 = (i_12070 + 1.0))) {
{
(void)(co_await Each{({ const Value t13605 = a2_12068; ({ const Value t13606[] = {TX(173), Value(1.3), made(SHAPE(181), {Value(1.0), TX(804)})}; invoke(t13605, NM(902), SITE(8622), t13606, uint32_t(3)); }); })});
(void)({ const Value t13607 = S37_12067; ({ const Value t13608[] = {TX(921), Value((-20.0)), c2_12069}; invoke(t13607, NM(882), SITE(8623), t13608, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13609 = a2_12068; ({ const Value t13610[] = {TX(676), Value(1.6)}; invoke(t13609, NM(902), SITE(8624), t13610, uint32_t(2)); }); })});
(void)({ const bool t13611 = true; set(c2_12069, NM(908), Value(t13611), SITE(8625)); t13611; });
(void)(co_await Each{({ const Value t13612 = a2_12068; ({ const Value t13613[] = {Value(6.0)}; invoke(t13612, NM(337), SITE(8626), t13613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13614 = a2_12068; ({ const Value t13615[] = {TX(752), Value(2.0)}; invoke(t13614, NM(902), SITE(8627), t13615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13616 = a2_12068; invoke(t13616, NM(904), SITE(8628), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28815
Value w873(const Call& c) { (void)c;     Value a2_12100 = c[0]; 
return ({ const Value t13809 = a2_12100; ({ const Value t13810[] = {Value(1.0)}; invoke(t13809, NM(904), SITE(8756), t13810, uint32_t(1)); }); });
}
// function 29045
Value w922(const Call& c) { (void)c;     Value b_12196 = c[0]; 
return Value(({ const double t14321 = (-1.0); set(b_12196, NM(96), Value(t14321), SITE(9095)); t14321; }));
}
// function 29143
static Sleeper g935(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12220 = c[0]; 
(void)(co_await Each{({ const Value t14523 = ({ const Value t14522[] = {TX(987), made(SHAPE(109), {(equal(get(get(S37_12220, NM(919), SITE(9234)), NM(63), SITE(9235)), TX(12)) ? listed({TX(989)}) : listed({TX(990)}))})}; call(G.roofBird_962, undefined, t14522, uint32_t(2)); }); ({ const Value t14524[] = {S37_12220}; call(t14523, undefined, t14524, uint32_t(1)); }); })});
co_return undefined;
}
Value w935(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g935(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 29288
Value w953(const Call& c) { (void)c;   const Value S37_12258 = c.fn->held_()[0];   
return Value(less(get(S37_12258, NM(104), SITE(9439)), Value(200.0), 1));
}
// guest 29303
Value w956(const Call& c) { (void)c;     Value S37_12268 = c[0]; 
return TX(708);
}
// function 30295
static Sleeper g1114(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; const Value i_12614 = c.fn->held_()[1]; const Value a2_12613 = c.fn->held_()[2]; const Value D9_12597 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17228 = S37_12595; ({ const Value t17229[] = {Value((num(i_12614) * 0.5))}; invoke(t17228, NM(835), SITE(11050), t17229, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17230 = a2_12613; ({ const Value t17231[] = {D9_12597, get(G.Z_986, NM(317), SITE(11051)), made(SHAPE(185), {Value(true)})}; invoke(t17230, NM(898), SITE(11052), t17231, uint32_t(3)); }); })});
if (truthy(get(get(S37_12595, NM(852), SITE(11053)), NM(398), SITE(11054)))) {
(void)(co_await Each{({ const Value t17232 = a2_12613; ({ const Value t17233[] = {Value(({ Value t17234 = get(get(get(get(S37_12595, NM(852), SITE(11055)), NM(398), SITE(11056)), NM(584), SITE(11057)), NM(841), SITE(11058)); (num(t17234) - ((num(get(get(get(get(S37_12595, NM(852), SITE(11059)), NM(398), SITE(11060)), NM(584), SITE(11061)), NM(64), SITE(11062))) * num(i_12614)) * 0.8)); })), Value(26.4), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t17232, NM(898), SITE(11063), t17233, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30405
static Sleeper g1128(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12632 = c[0]; 
Value v_12633 = (co_await Each{({ const Value t17272 = S37_12632; ({ const Value t17273[] = {made(SHAPE(224), {TX(1098)})}; invoke(t17272, NM(910), SITE(11102), t17273, uint32_t(1)); }); })});
if (!truthy(v_12633)) {
co_return undefined;
}
Value a2_12634 = ({ const Value t17274 = v_12633; ({ const Value t17275[] = {TX(674)}; invoke(t17274, NM(904), SITE(11103), t17275, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = a2_12634; ({ const Value t17277[] = {add(get(v_12633, NM(513), SITE(11104)), Value(0.5)), get(v_12633, NM(91), SITE(11105))}; invoke(t17276, NM(898), SITE(11106), t17277, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17278 = a2_12634; ({ const Value t17279[] = {TX(647), Value(12.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t17278, NM(902), SITE(11107), t17279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17280 = a2_12634; ({ const Value t17281[] = {({ const Value t17282[] = {S37_12632}; call(G.door_970, undefined, t17282, uint32_t(1)); }), get(G.Z_986, NM(317), SITE(11108))}; invoke(t17280, NM(898), SITE(11109), t17281, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12632; ({ const Value t17284[] = {TX(1126), Value((-20.0)), a2_12634}; invoke(t17283, NM(882), SITE(11110), t17284, uint32_t(3)); }); });
Value buy2_12635 = ({ const Value t17285 = S37_12632; ({ const Value t17286[] = {({ const Value t17287 = a2_12634; ({ const Value t17288[] = {Value(60.0)}; invoke(t17287, NM(337), SITE(11111), t17288, uint32_t(1)); }); })}; invoke(t17285, NM(291), SITE(11112), t17286, uint32_t(1)); }); });
Value t_12636 = ({ const Value t17289 = S37_12632; ({ const Value t17290[] = {({ Obj* t17291 = object(4); copyInto(t17291, ({ const Value t17292 = S37_12632; ({ const Value t17293[] = {TX(1127)}; invoke(t17292, NM(889), SITE(11113), t17293, uint32_t(1)); }); })); t17291->put(NM(647), Value(0.0)); t17291->put(NM(125), Value(1.0)); t17291->put(NM(126), TX(1133)); Value{t17291}; }), TX(35)}; invoke(t17289, NM(900), SITE(11114), t17290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17294 = t_12636; ({ const Value t17295[] = {Value((num(get(v_12633, NM(513), SITE(11115))) - 1.4)), get(v_12633, NM(91), SITE(11116)), made(SHAPE(175), {Value(1.0)})}; invoke(t17294, NM(898), SITE(11117), t17295, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17296 = t_12636; ({ const Value t17297[] = {TX(50), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17296, NM(902), SITE(11118), t17297, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17298 = t_12636; ({ const Value t17299[] = {TX(173), Value(1.4), made(SHAPE(177), {Value(1.0)})}; invoke(t17298, NM(902), SITE(11119), t17299, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17300 = v_12633; ({ const Value t17301[] = {t_12636}; invoke(t17300, NM(911), SITE(11120), t17301, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17302 = S37_12632; ({ const Value t17303[] = {Value(0.6)}; invoke(t17302, NM(835), SITE(11121), t17303, uint32_t(1)); }); })});
(void)({ const Value t17304 = v_12633; invoke(t17304, NM(912), SITE(11122), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17305 = S37_12632; ({ const Value t17306[] = {Value(1.1)}; invoke(t17305, NM(835), SITE(11123), t17306, uint32_t(1)); }); })});
(void)({ const Value t17307 = S37_12632; ({ const Value t17308[] = {TX(1134), Value((-12.0)), v_12633}; invoke(t17307, NM(882), SITE(11124), t17308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17309 = S37_12632; ({ const Value t17310[] = {Value(1.0)}; invoke(t17309, NM(835), SITE(11125), t17310, uint32_t(1)); }); })});
(void)({ const Value t17311 = v_12633; invoke(t17311, NM(934), SITE(11126), nullptr, uint32_t(0)); });
(void)({ const bool t17312 = true; set(buy2_12635, NM(838), Value(t17312), SITE(11127)); t17312; });
Value LR_12637 = get(get(S37_12632, NM(852), SITE(11128)), NM(398), SITE(11129));
if (truthy(LR_12637)) {
(void)({ const Value t17315 = ({ const Value t17313 = get(LR_12637, NM(529), SITE(11130)); ({ const Value t17314[] = {Value(function(w1129, "", 1, {a2_12634}, 2))}; invoke(t17313, NM(4), SITE(11131), t17314, uint32_t(1)); }); }); set(LR_12637, NM(529), t17315, SITE(11132)); t17315; });
}
(void)({ const bool t17316 = false; set(a2_12634, NM(931), Value(t17316), SITE(11133)); t17316; });
(void)({ const Value t17317 = ({ 0.0; undefined; }); set(a2_12634, NM(10), t17317, SITE(11134)); t17317; });
(void)({ const double t17318 = 0.0; set(a2_12634, NM(127), Value(t17318), SITE(11135)); t17318; });
if (!truthy(get(a2_12634, NM(410), SITE(11136)))) {
{
(void)({ const Value t17320 = ({ const Value t17319[] = {S37_12632}; call(G.door_970, undefined, t17319, uint32_t(1)); }); set(a2_12634, NM(0), t17320, SITE(11137)); t17320; });
(void)({ const Value t17321 = get(G.Z_986, NM(93), SITE(11138)); set(a2_12634, NM(88), t17321, SITE(11139)); t17321; });
}
}
(void)({ const Value t17322 = S37_12632; ({ const Value t17323[] = {TX(1043), Value((-8.0)), a2_12634}; invoke(t17322, NM(882), SITE(11140), t17323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17324 = a2_12634; ({ const Value t17325[] = {add(({ const Value t17326[] = {S37_12632}; call(G.door_970, undefined, t17326, uint32_t(1)); }), Value(5.0)), get(G.Z_986, NM(93), SITE(11141)), made(SHAPE(185), {Value(true)})}; invoke(t17324, NM(898), SITE(11142), t17325, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17327 = a2_12634; ({ const Value t17328[] = {TX(916), Value(2.5)}; invoke(t17327, NM(902), SITE(11143), t17328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17329 = a2_12634; ({ const Value t17330[] = {TX(913), Value(2.4)}; invoke(t17329, NM(902), SITE(11144), t17330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17331 = a2_12634; ({ const Value t17332[] = {TX(725), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t17331, NM(902), SITE(11145), t17332, uint32_t(3)); }); })});
Value c2_12638 = ({ const Value t17337 = ({ const Value t17333 = S37_12632; ({ const Value t17334[] = {Value(0.7)}; invoke(t17333, NM(584), SITE(11146), t17334, uint32_t(1)); }); }); !truthy(t17337) ? t17337 : (co_await Each{({ const Value t17335[] = {S37_12632, Value((num(({ const Value t17336[] = {S37_12632}; call(G.door_970, undefined, t17336, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5562, undefined, t17335, uint32_t(3)); })}); });
if (truthy(c2_12638)) {
{
Value p_12640 = ({ const Value t17338 = c2_12638; ({ const Value t17339[] = {({ const Value t17340 = S37_12632; invoke(t17340, NM(932), SITE(11147), nullptr, uint32_t(0)); })}; invoke(t17338, NM(904), SITE(11148), t17339, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17341 = S37_12632; ({ const Value t17342[] = {({ const Value t17343 = p_12640; ({ const Value t17344[] = {Value((num(get(a2_12634, NM(0), SITE(11149))) - 0.9)), get(G.Z_986, NM(93), SITE(11150)), made(SHAPE(185), {Value(true)})}; invoke(t17343, NM(898), SITE(11151), t17344, uint32_t(3)); }); }), ({ const Value t17345 = a2_12634; ({ const Value t17346[] = {TX(752), Value(3.0)}; invoke(t17345, NM(902), SITE(11152), t17346, uint32_t(2)); }); })}; invoke(t17341, NM(240), SITE(11153), t17342, uint32_t(2)); }); })});
(void)({ const double t17347 = (-1.0); set(a2_12634, NM(96), Value(t17347), SITE(11154)); t17347; });
(void)(co_await Each{({ const Value t17348 = S37_12632; ({ const Value t17349[] = {({ const Value t17350 = p_12640; ({ const Value t17351[] = {TX(910), Value(6.0), made(SHAPE(204), {TX(683), Value(1.0)})}; invoke(t17350, NM(902), SITE(11155), t17351, uint32_t(3)); }); }), ({ const Value t17352 = a2_12634; ({ const Value t17353[] = {TX(913), Value(6.0)}; invoke(t17352, NM(902), SITE(11156), t17353, uint32_t(2)); }); })}; invoke(t17348, NM(240), SITE(11157), t17349, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17354 = a2_12634; ({ const Value t17355[] = {TX(459), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17354, NM(902), SITE(11158), t17355, uint32_t(3)); }); })});
(void)({ const Value t17356 = S37_12632; ({ const Value t17357[] = {({ const Value t17358 = Value(function(w1130, "", 0, {a2_12634, c2_12638}, 0)); call(t17358, undefined, nullptr, uint32_t(0)); })}; invoke(t17356, NM(291), SITE(11159), t17357, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17359 = c2_12638; ({ const Value t17360[] = {p_12640}; invoke(t17359, NM(911), SITE(11160), t17360, uint32_t(1)); }); })});
(void)({ const Value t17361 = c2_12638; invoke(t17361, NM(912), SITE(11161), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17362 = S37_12632; ({ const Value t17363[] = {Value(2.0)}; invoke(t17362, NM(835), SITE(11162), t17363, uint32_t(1)); }); })});
(void)({ const Value t17364 = S37_12632; ({ const Value t17365[] = {TX(727), Value((-10.0)), c2_12638}; invoke(t17364, NM(882), SITE(11163), t17365, uint32_t(3)); }); });
(void)({ const Value t17366 = c2_12638; invoke(t17366, NM(934), SITE(11164), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17367 = a2_12634; ({ const Value t17368[] = {Value(1.0)}; invoke(t17367, NM(904), SITE(11165), t17368, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1128(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1128(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31288
static Sleeper g1216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12847 = c.fn->held_()[0]; const Value i_12848 = c.fn->held_()[1]; const Value l_12843 = c.fn->held_()[2]; const Value S37_12841 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19013 = a2_12847; ({ const Value t19014[] = {Value(({ double t19015 = (num(get(G.WC_944, NM(839), SITE(12275))) - 1.1); (t19015 - (num(i_12848) * 0.75)); })), get(G.Z_986, NM(317), SITE(12276))}; invoke(t19013, NM(898), SITE(12277), t19014, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_12849 = lengthOf(({ const Value t19017 = l_12843; ({ const Value t19018[] = {Value(function(w1217, "", 1, {a2_12847}, 2))}; invoke(t19017, NM(4), SITE(12278), t19018, uint32_t(1)); }); }), SITE(12279));
if (!truthy(k_12849)) {
break;
}
(void)(co_await Each{({ const Value t19019 = a2_12847; ({ const Value t19020[] = {({ const Value t19021 = S37_12841; ({ const Value t19022[] = {TX(50), TX(698), TX(49), TX(931)}; invoke(t19021, NM(899), SITE(12280), t19022, uint32_t(4)); }); }), ({ const Value t19023 = S37_12841; ({ const Value t19024[] = {Value(2.0), Value(4.0)}; invoke(t19023, NM(97), SITE(12281), t19024, uint32_t(2)); }); })}; invoke(t19019, NM(902), SITE(12282), t19020, uint32_t(2)); }); })});
double to_12850 = (({ double t19025 = (num(get(G.WC_944, NM(839), SITE(12283))) - 1.1); (t19025 - (num(k_12849) * 0.75)); }) + 0.75);
if (((to_12850 - num(get(a2_12847, NM(0), SITE(12284)))) > 0.3)) {
(void)(co_await Each{({ const Value t19026 = a2_12847; ({ const Value t19027[] = {Value(to_12850), get(G.Z_986, NM(317), SITE(12285))}; invoke(t19026, NM(898), SITE(12286), t19027, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19028[] = {S37_12841, a2_12847, ({ const Value t19029 = S37_12841; ({ const Value t19030[] = {Value(9.0), Value(18.0)}; invoke(t19029, NM(97), SITE(12287), t19030, uint32_t(2)); }); })}; call(G.toilet_5568, undefined, t19028, uint32_t(3)); })});
(void)({ const bool t19031 = true; set(a2_12847, NM(838), Value(t19031), SITE(12288)); t19031; });
(void)({ const Value t19032 = a2_12847; const Value t19034 = get(t19032, NM(0), SITE(12289)); const Value t19035 = add(t19034, Value(0.1)); set(t19032, NM(0), t19035, SITE(12290)); t19035; });
(void)(co_await Each{({ const Value t19036 = a2_12847; ({ const Value t19037[] = {add(get(a2_12847, NM(0), SITE(12291)), Value(0.8)), get(G.Z_986, NM(93), SITE(12292))}; invoke(t19036, NM(898), SITE(12293), t19037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19038 = a2_12847; ({ const Value t19039[] = {Value(1.0)}; invoke(t19038, NM(904), SITE(12294), t19039, uint32_t(1)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12870 = c[0]; 
Value a2_12871 = ({ const Value t19140 = S37_12870; ({ const Value t19141[] = {({ const Value t19142 = S37_12870; ({ const Value t19143[] = {TX(934), TX(16), TX(662), TX(711)}; invoke(t19142, NM(899), SITE(12355), t19143, uint32_t(4)); }); }), TX(35)}; invoke(t19140, NM(900), SITE(12356), t19141, uint32_t(2)); }); }); Value b_12872 = (truthy(({ const Value t19148 = S37_12870; ({ const Value t19149[] = {Value(0.5)}; invoke(t19148, NM(584), SITE(12359), t19149, uint32_t(1)); }); })) ? ({ const Value t19144 = S37_12870; ({ const Value t19145[] = {({ const Value t19146 = S37_12870; ({ const Value t19147[] = {TX(876), TX(662)}; invoke(t19146, NM(899), SITE(12357), t19147, uint32_t(2)); }); }), TX(35)}; invoke(t19144, NM(900), SITE(12358), t19145, uint32_t(2)); }); }) : null);
if (truthy(b_12872)) {
(void)({ const Value t19150 = S37_12870; ({ const Value t19151[] = {({ const Value t19152 = b_12872; ({ const Value t19153[] = {Value((G.SCOPE_948 - 1.6)), Value(27.0)}; invoke(t19152, NM(898), SITE(12360), t19153, uint32_t(2)); }); })}; invoke(t19150, NM(291), SITE(12361), t19151, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19154 = a2_12871; ({ const Value t19155[] = {Value((G.SCOPE_948 - 0.55)), Value(27.35)}; invoke(t19154, NM(898), SITE(12362), t19155, uint32_t(2)); }); })});
(void)({ const double t19156 = 1.0; set(a2_12871, NM(96), Value(t19156), SITE(12363)); t19156; });
if (less(get(a2_12871, NM(117), SITE(12364)), Value(0.8), 0)) {
(void)({ const double t19157 = 0.0; set(a2_12871, NM(616), Value(t19157), SITE(12365)); t19157; });
}
(void)({ const Value t19158 = S37_12870; ({ const Value t19159[] = {TX(941), Value((-28.0)), a2_12871}; invoke(t19158, NM(882), SITE(12366), t19159, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19160 = a2_12871; ({ const Value t19161[] = {TX(672), Value(1.0)}; invoke(t19160, NM(902), SITE(12367), t19161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19162 = a2_12871; ({ const Value t19163[] = {TX(950), ({ const Value t19164 = S37_12870; ({ const Value t19165[] = {Value(9.0), Value(18.0)}; invoke(t19164, NM(97), SITE(12368), t19165, uint32_t(2)); }); })}; invoke(t19162, NM(902), SITE(12369), t19163, uint32_t(2)); }); })});
if (truthy(b_12872)) {
{
(void)({ const double t19166 = 1.0; set(b_12872, NM(96), Value(t19166), SITE(12370)); t19166; });
(void)(co_await Each{({ const Value t19167 = S37_12870; ({ const Value t19168[] = {({ const Value t19169 = a2_12871; ({ const Value t19170[] = {TX(459), Value(2.4)}; invoke(t19169, NM(902), SITE(12371), t19170, uint32_t(2)); }); }), ({ const Value t19171 = b_12872; ({ const Value t19172[] = {TX(949), Value(1.6)}; invoke(t19171, NM(902), SITE(12372), t19172, uint32_t(2)); }); })}; invoke(t19167, NM(240), SITE(12373), t19168, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19173 = S37_12870; ({ Arr* t19174 = array(2); t19174->push(({ const Value t19175 = a2_12871; ({ const Value t19176[] = {Value((-1.0))}; invoke(t19175, NM(904), SITE(12374), t19176, uint32_t(1)); }); })); spread(t19174, (truthy(b_12872) ? listed({({ const Value t19177 = b_12872; ({ const Value t19178[] = {Value((-1.0))}; invoke(t19177, NM(904), SITE(12375), t19178, uint32_t(1)); }); })}) : Value(array()))); const Value t19174r = invoke(t19173, NM(240), SITE(12376), t19174->a, uint32_t(t19174->n)); keep(t19174); t19174r; }); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tube2 38953
Value f1519(Value c2_14310, Value q2_14311, Value A3_14312, Value tone3_14313, bool fine_14314) { Globals& G = *now_; 
const Value t24596 = q2_14311; needObject(t24596); Value r_14315 = get(t24596, NM(108), SITE(16115)); Value l_14316 = get(t24596, NM(168), SITE(16116)); Value M7_14317 = ({ Value t24597 = G.METAL_1137; element(t24597, get(q2_14311, NM(9), SITE(16117))); }); Value n3_14318 = lengthOf(l_14316, SITE(16118));
(void)({ const Value t24598 = c2_14310; invoke(t24598, NM(54), SITE(16119), nullptr, uint32_t(0)); });
(void)({ const Value t24599 = A3_14312; set(c2_14310, NM(163), t24599, SITE(16120)); t24599; });
(void)({ const Value t24600 = TX(72); set(c2_14310, NM(138), t24600, SITE(16121)); t24600; });
(void)({ const Value t24601 = (equal(get(q2_14311, NM(9), SITE(16122)), TX(242)) ? TX(72) : TX(656)); set(c2_14310, NM(139), t24601, SITE(16123)); t24601; });

(void)({ double t24602 = (2.0 * num(r_14315)); f1521(0.0, t24602, element(M7_14317, 0.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24603 = (num(r_14315) * 0.22); double t24604 = (1.5 * num(r_14315)); f1521(t24603, t24604, element(M7_14317, 1.0), 0.55, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24605 = (num(r_14315) * 0.34); double t24606 = (1.15 * num(r_14315)); f1521(t24605, t24606, element(M7_14317, 1.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24607 = (num(r_14315) * 0.5); double t24608 = (0.62 * num(r_14315)); f1521(t24607, t24608, element(M7_14317, 2.0), 0.55, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24609 = (num(r_14315) * 0.54); double t24610 = (0.3 * num(r_14315)); f1521(t24609, t24610, element(M7_14317, 2.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
if (fine_14314) {
(void)({ double t24611 = ((-num(r_14315)) * 0.74); double t24612 = (0.24 * num(r_14315)); f1521(t24611, t24612, element(M7_14317, 3.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
}
if (!equal(get(q2_14311, NM(9), SITE(16124)), TX(242))) {
{
const Value t24613 = listOf(element(l_14316, (num(n3_14318) - 1.0))); Value x_14327 = element(t24613, 0.0); Value y_14328 = element(t24613, 1.0);
(void)({ const Value t24614 = A3_14312; set(c2_14310, NM(163), t24614, SITE(16125)); t24614; });
(void)({ const Value t24618 = ({ const Value t24615[] = {({ const Value t24616 = c2_14310; ({ const Value t24617[] = {Value(0.0), add(y_14328, Value((num(r_14315) * 1.1))), Value(0.0), Value((num(y_14328) - (num(r_14315) * 1.1)))}; invoke(t24616, NM(233), SITE(16126), t24617, uint32_t(4)); }); }), get(G.METAL_1137, NM(1036), SITE(16127)), tone3_14313}; call(G.round4_1138, undefined, t24615, uint32_t(3)); }); set(c2_14310, NM(49), t24618, SITE(16128)); t24618; });
(void)({ const double t24619 = (num(A3_14312) * 0.8); set(c2_14310, NM(163), Value(t24619), SITE(16129)); t24619; });
(void)({ const Value t24620 = c2_14310; invoke(t24620, NM(141), SITE(16130), nullptr, uint32_t(0)); });
(void)({ const Value t24621 = c2_14310; ({ const Value t24622[] = {x_14327, y_14328, Value((num(r_14315) * 0.34)), Value((num(r_14315) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24621, NM(142), SITE(16131), t24622, uint32_t(7)); }); });
(void)({ const Value t24623 = c2_14310; invoke(t24623, NM(143), SITE(16132), nullptr, uint32_t(0)); });
(void)({ const Value t24624 = A3_14312; set(c2_14310, NM(163), t24624, SITE(16133)); t24624; });
(void)({ const Value t24626 = ({ const Value t24625[] = {TX(1376)}; call(tone3_14313, undefined, t24625, uint32_t(1)); }); set(c2_14310, NM(49), t24626, SITE(16134)); t24626; });
(void)({ const Value t24627 = c2_14310; invoke(t24627, NM(141), SITE(16135), nullptr, uint32_t(0)); });
(void)({ const Value t24628 = c2_14310; ({ const Value t24629[] = {Value((num(x_14327) - (num(r_14315) * 0.06))), y_14328, Value((num(r_14315) * 0.22)), Value((num(r_14315) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24628, NM(142), SITE(16136), t24629, uint32_t(7)); }); });
(void)({ const Value t24630 = c2_14310; invoke(t24630, NM(143), SITE(16137), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24631 = c2_14310; invoke(t24631, NM(61), SITE(16138), nullptr, uint32_t(0)); });
return undefined;
}
// function 49521
Value w1768(const Call& c) { (void)c;   const Value c2_16291 = c.fn->held_()[0];  const Value t29487 = listOf(c[0]); Value x_16504 = element(t29487, 0.0); Value y_16505 = element(t29487, 1.0); Value t_16506 = element(t29487, 2.0); Value i_16507 = c[1]; 
return ({ const Value t29488 = c2_16291; const Value t29489 = element(t29488, (truthy(i_16507) ? TX(89) : TX(90))); ({ const Value t29490[] = {x_16504, Value((num(y_16505) - num(t_16506)))}; call(t29489, t29488, t29490, uint32_t(2)); }); });
}
// curb 50270
Value f1869(Value K_17056, Value R3_17057) { Globals& G = *now_; 
const Value t30287 = K_17056; needObject(t30287); Value c2_17058 = get(t30287, NM(110), SITE(19675)); Value css11_17059 = get(t30287, NM(198), SITE(19676)); Value mixc14_17060 = get(t30287, NM(199), SITE(19677)); Value L2_17061 = get(t30287, NM(154), SITE(19678)); Value WHITE30_17062 = get(t30287, NM(1004), SITE(19679)); Value on13_17063 = Value(function(w1870, "on13", 1, {R3_17057}, 2));
for (Walk t30288(listed({listed({Value(function(w1871, "", 1, {R3_17057}, 2)), Value(0.7)}), listed({Value(function(w1872, "", 1, {R3_17057}, 2)), Value(0.95)})})); t30288.next();) { const Value t30289 = listOf(t30288.now()); Value z_17067 = element(t30289, 0.0); Value a2_17068 = element(t30289, 1.0);
{
(void)({ const Value t30290 = c2_17058; invoke(t30290, NM(141), SITE(19680), nullptr, uint32_t(0)); });
(void)({ const Value t30291[] = {K_17056, R3_17057, z_17067, on13_17063, Value(0.06)}; call(G.path2_1449, undefined, t30291, uint32_t(5)); });
(void)({ const Value t30296 = ({ const Value t30292[] = {({ const Value t30293[] = {({ const Value t30294 = L2_17061; ({ const Value t30295[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30294, NM(237), SITE(19681), t30295, uint32_t(1)); }); }), WHITE30_17062, Value(0.1)}; call(mixc14_17060, undefined, t30293, uint32_t(3)); }), a2_17068}; call(css11_17059, undefined, t30292, uint32_t(2)); }); set(c2_17058, NM(140), t30296, SITE(19682)); t30296; });
(void)({ const double t30297 = 1.7; set(c2_17058, NM(144), Value(t30297), SITE(19683)); t30297; });
(void)({ const Value t30298 = c2_17058; invoke(t30298, NM(145), SITE(19684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R3 52217
Value f1928(double n3_18010, Value world_17716, Box* i_17988) { Globals& G = *now_; 
return ({ const Value t32924[] = {get(world_17716, NM(86), SITE(21309)), Value((912.0 + n3_18010)), i_17988->v}; call(G.hash_29, undefined, t32924, uint32_t(3)); });
}
// at14 52324
Value f1936(double i_18081, double N8_18079, Value band5_18078) { Globals& G = *now_; 
double u_18082 = ((i_18081 / N8_18079) * 5.0); double k2_18083 = Jmin(4.0, double(i32(u_18082) | i32(0.0))); Value p_18084 = element(band5_18078, k2_18083); Value n3_18085 = element(band5_18078, (k2_18083 + 1.0));
return listed({({ Value t33084 = element(p_18084, 0.0); add(t33084, Value((({ Value t33083 = element(n3_18085, 0.0); (num(t33083) - num(element(p_18084, 0.0))); }) * (u_18082 - k2_18083)))); }), ({ const Value t33085[] = {({ const Value t33086[] = {element(p_18084, 1.0)}; call(G.hex3_1466, undefined, t33086, uint32_t(1)); }), ({ const Value t33087[] = {element(n3_18085, 1.0)}; call(G.hex3_1466, undefined, t33087, uint32_t(1)); }), Value((u_18082 - k2_18083))}; call(G.mixc_1468, undefined, t33085, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18081 + 0.5)) / (N8_18079 + 1.0))), 0.6))});
}
// w2 53934
double f2024(double k2_18822, double m3_18681) { 
return ((3.4 - (2.5 * k2_18822)) * m3_18681);
}
// lives 54081
Value f2033(Value q2_18878, Box* note2_17816, Box* rests_17718, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { 
Value l_18879 = (note2_17816->v = Value(array()));
{ Finally fin_35357([&] {
(void)(note2_17816->v = null);
});
{
(void)f2034(q2_18878, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
}
return l_18879;
}
Value w2033(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17716 = c.fn->held_()[6]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_17796 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_17717 = c.fn->held_()[30]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value box10_17715 = c.fn->held_()[37]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2033(c[0], note2_17816, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719)); }
// function 54643
Value w2066(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value i_19128 = c[0]; 
return Value(((equal(get(i_19128, NM(9), SITE(23084)), TX(40)) && less(Value(X_19127), get(i_19128, NM(64), SITE(23085)), 1)) && less(Value(X_19127), get(i_19128, NM(65), SITE(23086)), 0)));
}
// function 54804
Value w2089(const Call& c) { (void)c;     Value t_19231 = c[0]; 
return Value(!truthy(get(t_19231, NM(1315), SITE(23232))));
}
// dim10 55264
Value f2125(Value q2_19497, double kin4_19482, Box* tone3_17811, Value z_19478, Box* L2_17771, Value o_19477, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value p_19498 = ({ const Value t37107[] = {({ const Value t37108[] = {Value(kin4_19482), ({ Value t37112 = (less(z_19478, Value(52.0), 1) ? z_19478 : Value(0.0)); f2174(t37112, ({ const Value t37109 = L2_17771->v; ({ const Value t37110[] = {({ const Value t37111[] = {q2_19497}; call(G.hex3_1466, undefined, t37111, uint32_t(1)); })}; invoke(t37109, NM(237), SITE(23750), t37110, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), ({ const Value t37113[] = {q2_19497}; call(G.hex3_1466, undefined, t37113, uint32_t(1)); })}; call(G.den_1530, undefined, t37108, uint32_t(3)); }), G.BLACK7_1546, Value((less(z_19478, Value(52.0), 1) ? 0.15 : (truthy(get(o_19477, NM(1438), SITE(23751))) ? 0.1 : 0.24)))}; call(G.mixc_1468, undefined, t37107, uint32_t(3)); });
return (truthy(({ const Value t37118 = get(o_19477, NM(288), SITE(23754)); !truthy(t37118) ? t37118 : Value(less(get(L2_17771->v, NM(189), SITE(23755)), Value(0.01), 1)); })) ? ({ const Value t37114[] = {p_19498, ({ const Value t37115[] = {({ const Value t37116[] = {q2_19497}; call(G.hex3_1466, undefined, t37116, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_919, undefined, t37115, uint32_t(2)); }), Value(({ double t37117 = (0.75 * num(get(o_19477, NM(288), SITE(23752)))); (t37117 * num(get(L2_17771->v, NM(189), SITE(23753)))); }))}; call(G.mixc_1468, undefined, t37114, uint32_t(3)); }) : p_19498);
}
// function 51943
Value w2160(const Call& c) { Globals& G = *now_; (void)c;     Value d_19757 = c[0]; 
return Value((num(d_19757) - ({ double t37703 = G.TAU32_1532; (t37703 * Jround((num(d_19757) / G.TAU32_1532))); })));
}
// kit5 51961
Value f2176(Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* c2_17714, Value box10_17715, Box* right_17749, Value world_17716, Box* land_17732, Value st4_17717, Box* s2_17737, Box* v_17724, Box* vel_17723, Box* f3_17735, Box* k_17734, Box* dz_17727, Box* PX_17750, Box* PY_17751, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
return ({ Value t37734 = kit__17818->v; if (!truthy(t37734)) { t37734 = made(SHAPE(401), {keep4_17822->v, big3_17815->v, turn4_17731->v, sunX_17756->v, view10_17752->v, along3_17920->v, inTunnel_17828->v, Value(G.STEP7_1538), c2_17714->v, box10_17715, right_17749->v, world_17716, land_17732->v, st4_17717, s2_17737->v, v_17724->v, vel_17723->v, f3_17735->v, k_17734->v, dz_17727->v, PX_17750->v, PY_17751->v, H0_17744->v, yh_17747->v, bot_17748->v, X02_17846->v, X12_17847->v, L2_17771->v, line8_17807->v, pale2_17806->v, white2_17765->v, here3_17742->v, here__17769->v, time_17729->v, sky2_17753->v, lamps3_17784->v, lampK_17781->v, Value(true), glare_17786->v, thick_17788->v, win3_17791->v, hour_17787->v, dew_17814->v, doy_17760->v, sunEl_17754->v, bare6_17762->v, autumn2_17761->v, snow2_17763->v, ra_17766->v, rb_17767->v, rt_17768->v, RG_17728->v, now3_17793->v, own8_17722->v, len_17733->v, water5_17827->v, seaNow_17836->v, FARS2_17841->v, motor_17842->v, G.css_1467, G.mixc_1468, G.hex3_1466, G.F_114, tone3_17811->v, across2_17881->v, airy2_17809->v, frost_17801->v, dry6_17802->v, ground4_17804->v, rock3_17805->v, smear_17812->v, ({ const Value t37735[] = {line8_17807->v, Value(0.7)}; call(G.css_1467, undefined, t37735, uint32_t(2)); }), ride4_17957->v, veh_17959->v, folk3_17913->v, lives_17909->v, herd_17917->v, animal_17915->v, stroll2_17914->v, looks_17912->v, dust2_17918->v, blinkOn_17919->v, headlamp_17961->v, near13_17854->v, clearOf_17861->v, world_17716, G.hash_29, G.noise_30, G.clamp_25, G.mix_26, G.ease_28, G.SHAPES2_1573, G.poly_1582, G.bird_5529, G.beast_5527, G.person_5528, G.sketch_5508, G.WARM7_1542, G.WHITE8_1543, G.LAMP2_1545, G.RED5_1544, G.BLACK7_1546}); kit__17818->v = t37734; } t37734; });
}
// function 54498
Value w2239(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value N__17852 = c.fn->held_()[3]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17849 = c.fn->held_()[5]; const Value V3_17850 = c.fn->held_()[6]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_20070 = c[0]; Value k2_20071 = c[1]; 
Value x_20072 = ({ Value t38066 = add(X02_17846->v, Value((num(i_20070) * dX_17845))); f2154(t38066, element(N__17852, i_20070), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_20073 = ({ double t38069 = ({ double t38068 = ({ Value t38067 = element(P14_17849, i_20070); (num(t38067) - num(element(V3_17850, i_20070))); }); (t38068 + (less(element(V3_17850, i_20070), Value(1.0), 1) ? 0.0 : 0.02)); }); f2155(Value(t38069), element(N__17852, i_20070), yh_17747, H0_17744, f3_17735, dz_17727); });
if (truthy(k2_20071)) { (void)({ const Value t38070 = c2_17714->v; ({ const Value t38071[] = {x_20072, Value(y_20073)}; invoke(t38070, NM(147), SITE(24289), t38071, uint32_t(2)); }); });
 } else { (void)({ const Value t38072 = c2_17714->v; ({ const Value t38073[] = {x_20072, Value(y_20073)}; invoke(t38072, NM(148), SITE(24290), t38073, uint32_t(2)); }); });
 }
return undefined;
}
// drawAhead 55814
Value f2266(Value c2_20225, Value box10_20226, Value world_20227, Value st4_20228) { Globals& G = *now_; 
const Value t38237 = box10_20226; needObject(t38237); Value x_20229 = get(t38237, NM(0), SITE(24436)); Value y_20230 = get(t38237, NM(33), SITE(24437)); Value w_20231 = get(t38237, NM(30), SITE(24438)); Value h4_20232 = get(t38237, NM(167), SITE(24439)); Value km_20233 = ({ const Value t38238 = get(st4_20228, NM(1479), SITE(24440)); truthy(t38238) ? t38238 : Value(20.0); }); double a2_20234 = ({ Value t38239 = get(st4_20228, NM(64), SITE(24441)); (num(t38239) - (num(km_20233) * 60.0)); }); Value b_20235 = ({ Value t38240 = get(st4_20228, NM(64), SITE(24442)); add(t38240, Value((num(km_20233) * 940.0))); }); double D9_20236 = Jround(({ double t38241 = (num(km_20233) * 1000.0); (t38241 / Jround((num(w_20231) / 3.0))); })); double R3_20237 = (std::ceil((G.CLIMB_1600 / D9_20236)) + 1.0); double i0_20238 = std::floor((a2_20234 / D9_20236)); double i1_20239 = std::ceil((num(b_20235) / D9_20236)); double N8_20240 = ((i1_20239 - i0_20238) + (2.0 * R3_20237)); Value H6_20241 = ({ const Value t38242 = world_20227; ({ const Value t38243[] = {Value(((i0_20238 - R3_20237) * D9_20236)), Value(((i1_20239 + R3_20237) * D9_20236)), Value(N8_20240)}; invoke(t38242, NM(378), SITE(24443), t38243, uint32_t(3)); }); });
Value l_20244 = listed({listed({Value(a2_20234), f2268(Value(a2_20234), D9_20236, H6_20241, i0_20238, R3_20237)})});
{ double i_20276 = (i0_20238 + 1.0);
for (; (i_20276 < i1_20239); (i_20276 = (i_20276 + 1.0))) {
(void)({ const Value t38245 = l_20244; ({ const Value t38246[] = {listed({Value((i_20276 * D9_20236)), f2267(i_20276, H6_20241, i0_20238, R3_20237)})}; invoke(t38245, NM(5), SITE(24444), t38246, uint32_t(1)); }); });
} }
(void)({ const Value t38247 = l_20244; ({ const Value t38248[] = {listed({b_20235, f2268(b_20235, D9_20236, H6_20241, i0_20238, R3_20237)})}; invoke(t38247, NM(5), SITE(24445), t38248, uint32_t(1)); }); });
Box* lo_20245 = box(Value(INFINITY)); Value hi_20246 = Value((-INFINITY));
for (Walk t38249(l_20244); t38249.next();) { Value q2_20277 = t38249.now();
{
if (({ Value t38250 = element(q2_20277, 1.0); less(t38250, lo_20245->v, 0); })) {
(void)(lo_20245->v = element(q2_20277, 1.0));
}
if (({ Value t38251 = element(q2_20277, 1.0); less(t38251, hi_20246, 1); })) {
(void)(hi_20246 = element(q2_20277, 1.0));
}
}
}
Value air_20247 = get(st4_20228, NM(470), SITE(24446)); double span6_20248 = Jmax(120.0, ({ Value t38252 = hi_20246; (num(t38252) - num(lo_20245->v)); })); double base9_20249 = (num(add(y_20230, h4_20232)) - 15.0);

(void)({ const Value t38253 = c2_20225; invoke(t38253, NM(54), SITE(24447), nullptr, uint32_t(0)); });
(void)({ const Value t38254 = c2_20225; invoke(t38254, NM(141), SITE(24448), nullptr, uint32_t(0)); });
(void)f2272(l_20244, c2_20225, x_20229, a2_20234, b_20235, w_20231, base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38255 = c2_20225; ({ const Value t38256[] = {add(x_20229, w_20231), Value(base9_20249)}; invoke(t38255, NM(147), SITE(24449), t38256, uint32_t(2)); }); });
(void)({ const Value t38257 = c2_20225; ({ const Value t38258[] = {x_20229, Value(base9_20249)}; invoke(t38257, NM(147), SITE(24450), t38258, uint32_t(2)); }); });
(void)({ const Value t38259 = c2_20225; invoke(t38259, NM(146), SITE(24451), nullptr, uint32_t(0)); });
if (truthy(air_20247)) {
{
Value q2_20283 = ({ const Value t38260 = c2_20225; ({ const Value t38261[] = {x_20229, Value(0.0), add(x_20229, w_20231), Value(0.0)}; invoke(t38260, NM(233), SITE(24452), t38261, uint32_t(4)); }); });
for (Walk t38262(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t38262.next();) { const Value t38263 = listOf(t38262.now()); Value p2_20284 = element(t38263, 0.0); Value a3_20285 = element(t38263, 1.0);
(void)({ const Value t38264 = q2_20283; ({ const Value t38265[] = {p2_20284, glue({TX(1851), a3_20285, TX(76)})}; invoke(t38264, NM(234), SITE(24453), t38265, uint32_t(2)); }); });
}
(void)({ const Value t38266 = q2_20283; set(c2_20225, NM(49), t38266, SITE(24454)); t38266; });
}
} else {
(void)({ const Value t38267 = TX(1852); set(c2_20225, NM(49), t38267, SITE(24455)); t38267; });
}
(void)({ const Value t38268 = c2_20225; invoke(t38268, NM(143), SITE(24456), nullptr, uint32_t(0)); });
if (truthy(air_20247)) {
{
(void)({ const Value t38269 = TX(1853); set(c2_20225, NM(55), t38269, SITE(24457)); t38269; });
(void)({ const double t38270 = 4.0; set(c2_20225, NM(56), Value(t38270), SITE(24458)); t38270; });
}
}
(void)({ const Value t38271 = c2_20225; invoke(t38271, NM(141), SITE(24459), nullptr, uint32_t(0)); });
(void)f2272(l_20244, c2_20225, x_20229, a2_20234, b_20235, w_20231, base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38272 = (truthy(air_20247) ? get(G.C_113, NM(59), SITE(24460)) : get(G.C_113, NM(218), SITE(24461))); set(c2_20225, NM(140), t38272, SITE(24462)); t38272; });
(void)({ const double t38273 = 1.2; set(c2_20225, NM(144), Value(t38273), SITE(24463)); t38273; });
(void)({ const Value t38274 = c2_20225; invoke(t38274, NM(145), SITE(24464), nullptr, uint32_t(0)); });
(void)({ const Value t38275 = get(G.C_113, NM(1480), SITE(24465)); set(c2_20225, NM(49), t38275, SITE(24466)); t38275; });
(void)({ const Value t38276 = c2_20225; ({ const Value t38277[] = {x_20229, Value(base9_20249), w_20231, Value(1.0)}; invoke(t38276, NM(243), SITE(24467), t38277, uint32_t(4)); }); });
double mile_20254 = (equal(get(st4_20228, NM(843), SITE(24468)), TX(649)) ? 1609.344 : 1000.0);
(void)({ const Value t38279 = ({ const Value t38278[] = {Value(11.0)}; call(G.F_114, undefined, t38278, uint32_t(1)); }); set(c2_20225, NM(48), t38279, SITE(24469)); t38279; });
(void)({ const Value t38280 = TX(34); set(c2_20225, NM(52), t38280, SITE(24470)); t38280; });
{ double q2_20286 = 0.0;
for (; ({ double t38282 = (q2_20286 * mile_20254); (t38282 < (num(b_20235) - num(get(st4_20228, NM(64), SITE(24471))))); }); (q2_20286 = (q2_20286 + 1.0))) {
{
Value p2_20287 = f2269(({ Value t38283 = get(st4_20228, NM(64), SITE(24472)); add(t38283, Value((q2_20286 * mile_20254))); }), x_20229, a2_20234, b_20235, w_20231); bool big3_20288 = (Jmod(q2_20286, 5.0) == 0.0);
(void)({ const Value t38284 = (truthy(air_20247) ? get(G.C_113, NM(59), SITE(24473)) : (big3_20288 ? get(G.C_113, NM(218), SITE(24474)) : get(G.C_113, NM(1480), SITE(24475)))); set(c2_20225, NM(49), t38284, SITE(24476)); t38284; });
(void)({ const Value t38285 = c2_20225; ({ const Value t38286[] = {p2_20287, Value(base9_20249), Value(1.0), Value((big3_20288 ? 5.0 : 3.0))}; invoke(t38285, NM(243), SITE(24477), t38286, uint32_t(4)); }); });
if (truthy(({ const Value t38288 = ({ const bool t38287 = big3_20288; !t38287 ? Value(t38287) : Value(q2_20286); }); !truthy(t38288) ? t38288 : Value(less(p2_20287, Value((num(add(x_20229, w_20231)) - 14.0)), 0)); }))) {
(void)({ const Value t38289 = c2_20225; ({ const Value t38290[] = {({ double t38291 = q2_20286; add(Value(t38291), ((q2_20286 == 5.0) ? (equal(get(st4_20228, NM(843), SITE(24478)), TX(649)) ? TX(1815) : TX(1816)) : TX(26))); }), p2_20287, Value((base9_20249 + 14.0))}; invoke(t38289, NM(53), SITE(24479), t38290, uint32_t(3)); }); });
}
}
} }
double per_20255 = ((num(b_20235) - a2_20234) / num(w_20231)); Value all6_20256 = ({ const Value t38292 = world_20227; ({ const Value t38293[] = {Value((a2_20234 - 9000.0)), add(b_20235, Value(6000.0))}; invoke(t38292, NM(73), SITE(24480), t38293, uint32_t(2)); }); }); Value lofty_20257 = ({ const Value t38295 = get(get(world_20227, NM(63), SITE(24481)), NM(585), SITE(24482)); !truthy(t38295) ? t38295 : ({ const Value t38294[] = {world_20227}; call(G.landOf_1578, undefined, t38294, uint32_t(1)); }); }); Value eye3_20258 = ({ const Value t38299 = ({ Value t38297; t38297 = ({ const Value t38298 = get(get(world_20227, NM(63), SITE(24483)), NM(1326), SITE(24484)); if (t38298.none()) goto L38296; get(t38298, NM(783), SITE(24485)); }); L38296: t38297; }); truthy(t38299) ? t38299 : get(G.CAM_1534, NM(783), SITE(24486)); }); Value marks5_20260 = Value(array());
for (Walk t38300(all6_20256); t38300.next();) { Value i_20290 = t38300.now();
{
Value K_20291 = get(i_20290, NM(9), SITE(24487)); Value S_2_20292 = (equal(K_20291, TX(165)) ? ({ const Value t38301[] = {get(get(world_20227, NM(63), SITE(24488)), NM(1), SITE(24489)), get((truthy(lofty_20257) ? ({ const Value t38302 = lofty_20257; ({ const Value t38303[] = {i_20290, eye3_20258}; invoke(t38302, NM(1471), SITE(24490), t38303, uint32_t(2)); }); }) : i_20290), NM(149), SITE(24491))}; call(G.sightOf_245, undefined, t38301, uint32_t(2)); }) : null); double id_20293 = (std::fabs(Jmod((num(get(i_20290, NM(64), SITE(24492))) * 7.919), 1000.0)) / 1000.0); double long3_20294 = (truthy(get(i_20290, NM(65), SITE(24495))) ? ({ Value t38304 = get(i_20290, NM(65), SITE(24493)); (num(t38304) - num(get(i_20290, NM(64), SITE(24494)))); }) : 0.0); Value at__20295 = (equal(K_20291, TX(45)) ? add(get(i_20290, NM(64), SITE(24496)), Value((long3_20294 / 2.0))) : get(i_20290, NM(64), SITE(24497)));
Value m3_20296 = (equal(K_20291, TX(17)) ? listed({TX(17), Value(5.0), TX(26), Value(0.0)}) : (equal(K_20291, TX(18)) ? listed({TX(18), Value(4.0), TX(26), Value(0.0)}) : (equal(K_20291, TX(45)) ? listed({TX(45), Value(3.0), ((long3_20294 > 500.0) ? ({ const Value t38305 = get(i_20290, NM(18), SITE(24498)); truthy(t38305) ? t38305 : TX(26); }) : TX(26)), Value(2.0)}) : (equal(K_20291, TX(169)) ? listed({TX(169), Value(2.0), TX(1854), Value(1.0)}) : (equal(K_20291, TX(168)) ? listed({TX(26), Value(0.0), ({ Value t38306 = add(get(i_20290, NM(18), SITE(24499)), TX(190)); add(t38306, f2274(get(i_20290, NM(344), SITE(24500)), st4_20228)); }), Value(9.0)}) : (equal(K_20291, TX(40)) ? listed({TX(26), Value(0.0), get(i_20290, NM(18), SITE(24501)), Value(7.0)}) : (truthy(({ const Value t38307 = S_2_20292; !truthy(t38307) ? t38307 : Value(!truthy(get(S_2_20292, NM(1482), SITE(24505)))); })) ? listed({get(S_2_20292, NM(1481), SITE(24502)), Value(1.0), (equal(get(S_2_20292, NM(18), SITE(24504)), TX(78)) ? TX(26) : get(S_2_20292, NM(18), SITE(24503))), Value(3.0)}) : null)))))));
if (truthy(m3_20296)) {
(void)({ const Value t38308 = marks5_20260; ({ const Value t38309[] = {made(SHAPE(407), {at__20295, Value(long3_20294), element(m3_20296, 0.0), add(element(m3_20296, 1.0), Value(id_20293)), element(m3_20296, 2.0), add(element(m3_20296, 3.0), Value(id_20293)), Value(0.0)})}; invoke(t38308, NM(5), SITE(24506), t38309, uint32_t(1)); }); });
}
}
}
(void)({ const Value t38311 = ({ const Value t38310[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t38310, uint32_t(2)); }); set(c2_20225, NM(48), t38311, SITE(24507)); t38311; });
for (Walk t38312(marks5_20260); t38312.next();) { Value q2_20297 = t38312.now();
if (truthy(get(q2_20297, NM(18), SITE(24508)))) {
(void)({ const double t38315 = (num(get(({ const Value t38313 = c2_20225; ({ const Value t38314[] = {get(q2_20297, NM(18), SITE(24509))}; invoke(t38313, NM(50), SITE(24510), t38314, uint32_t(1)); }); }), NM(51), SITE(24511))) / 2.0); set(q2_20297, NM(747), Value(t38315), SITE(24512)); t38315; });
}
}
(void)({ const Value t38316 = marks5_20260; ({ const Value t38317[] = {Value(function(w2275, "", 2, {}, 2))}; invoke(t38316, NM(21), SITE(24513), t38317, uint32_t(1)); }); });
double own8_20261 = (num(f2269(get(st4_20228, NM(64), SITE(24514)), x_20229, a2_20234, b_20235, w_20231)) - num(x_20229)); double past_20262 = 300.0; Value told4_20263 = ((equal(get(G.NAMES4_1601, NM(101), SITE(24518)), world_20227) && (std::fabs(((num(get(G.NAMES4_1601, NM(1483), SITE(24519))) / per_20255) - 1.0)) < 0.01)) ? G.NAMES4_1601 : ({ const Value t38318 = global(NM(2), SITE(24515)); ({ const Value t38319[] = {G.NAMES4_1601, made(SHAPE(408), {world_20227, Value(per_20255), construct(global(NM(375), SITE(24516)), nullptr, uint32_t(0))})}; invoke(t38318, NM(406), SITE(24517), t38319, uint32_t(2)); }); })); Value T4_20264 = get(told4_20263, NM(200), SITE(24520));
if (less(get(T4_20264, NM(160), SITE(24521)), Value(400.0), 1)) {
{
for (Walk t38320(({ Arr* t38321 = array(1); spread(t38321, ({ const Value t38322 = T4_20264; invoke(t38322, NM(421), SITE(24522), nullptr, uint32_t(0)); })); Value{t38321}; })); t38320.next();) { Value k_20300 = t38320.now();
if (less(k_20300, Value(((a2_20234 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t38323 = T4_20264; ({ const Value t38324[] = {k_20300}; invoke(t38323, NM(476), SITE(24523), t38324, uint32_t(1)); }); });
}
}
}
}
Value named_20266 = ({ const Value t38325 = marks5_20260; ({ const Value t38326[] = {Value(function(w2277, "", 1, {}, 2))}; invoke(t38325, NM(4), SITE(24524), t38326, uint32_t(1)); }); });
for (Walk t38327(named_20266); t38327.next();) { Value q2_20305 = t38327.now();
(void)({ const Value t38330 = ({ const Value t38328 = T4_20264; ({ const Value t38329[] = {Value(f2278(q2_20305))}; invoke(t38328, NM(159), SITE(24525), t38329, uint32_t(1)); }); }); set(q2_20305, NM(104), t38330, SITE(24526)); t38330; });
}
for (Walk t38331(named_20266); t38331.next();) { Value q2_20306 = t38331.now();
if (!truthy(get(q2_20306, NM(104), SITE(24527)))) {
(void)({ const Value t38332 = T4_20264; ({ const Value t38333[] = {Value(f2278(q2_20306)), ({ const Value t38336 = made(SHAPE(409), {({ const Value t38334 = named_20266; ({ const Value t38335[] = {Value(function(w2279, "", 1, {q2_20306, Value(own8_20261), Value(past_20262), Value(per_20255)}, 2))}; invoke(t38334, NM(276), SITE(24528), t38335, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_20306, NM(104), t38336, SITE(24529)); t38336; })}; invoke(t38332, NM(162), SITE(24530), t38333, uint32_t(2)); }); });
}
}
for (Walk t38337(named_20266); t38337.next();) { Value q2_20308 = t38337.now();
if (truthy(({ const bool t38341 = (!truthy(get(get(q2_20308, NM(104), SITE(24531)), NM(81), SITE(24532))) && (({ Value t38338 = get(q2_20308, NM(64), SITE(24533)); (num(t38338) - num(get(st4_20228, NM(64), SITE(24534)))); }) > (past_20262 * 3.0))); !t38341 ? Value(t38341) : ({ const Value t38339 = named_20266; ({ const Value t38340[] = {Value(function(w2280, "", 1, {q2_20308, st4_20228, Value(past_20262), Value(own8_20261), Value(per_20255)}, 2))}; invoke(t38339, NM(276), SITE(24535), t38340, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t38342 = true; set(get(q2_20308, NM(104), SITE(24536)), NM(81), Value(t38342), SITE(24537)); t38342; });
(void)({ Value t38344 = get(q2_20308, NM(104), SITE(24539)); ({ const Value t38343 = get(st4_20228, NM(64), SITE(24538)); set(t38344, NM(80), t38343, SITE(24540)); t38343; }); });
}
}
}
Value stops2_20268 = ({ const Value t38345 = marks5_20260; ({ const Value t38346[] = {Value(function(w2281, "", 1, {}, 2))}; invoke(t38345, NM(4), SITE(24541), t38346, uint32_t(1)); }); });
for (Walk t38347(marks5_20260); t38347.next();) { Value q2_20311 = t38347.now();
(void)({ const double t38348 = 0.0; set(q2_20311, NM(1484), Value(t38348), SITE(24542)); t38348; });
}
(void)({ const Value t38349 = stops2_20268; ({ const Value t38350[] = {Value(function(w2282, "", 2, {stops2_20268, Value(per_20255)}, 2))}; invoke(t38349, NM(12), SITE(24543), t38350, uint32_t(1)); }); });
for (Walk t38351(all6_20256); t38351.next();) { Value i_20316 = t38351.now();
{
if ((!equal(get(i_20316, NM(9), SITE(24544)), TX(45)) && !equal(get(i_20316, NM(9), SITE(24545)), TX(44)))) {
continue;
}
Value p2_20317 = f2269(get(i_20316, NM(64), SITE(24546)), x_20229, a2_20234, b_20235, w_20231); Value e_20318 = f2269(get(i_20316, NM(65), SITE(24547)), x_20229, a2_20234, b_20235, w_20231);
if ((less(p2_20317, add(x_20229, w_20231), 1) || less(e_20318, x_20229, 0))) {
continue;
}
bool t_20319 = equal(get(i_20316, NM(9), SITE(24548)), TX(45));
(void)({ const Value t38352 = (t_20319 ? get(G.C_113, NM(1485), SITE(24549)) : get(G.C_113, NM(60), SITE(24550))); set(c2_20225, NM(140), t38352, SITE(24551)); t38352; });
(void)({ const double t38353 = (t_20319 ? 2.4 : 1.4); set(c2_20225, NM(144), Value(t38353), SITE(24552)); t38353; });
(void)({ const Value t38354 = c2_20225; invoke(t38354, NM(141), SITE(24553), nullptr, uint32_t(0)); });
(void)({ const Value t38355 = c2_20225; ({ const Value t38356[] = {p2_20317, Value(f2270(({ const Value t38357 = world_20227; ({ const Value t38358[] = {get(i_20316, NM(64), SITE(24554))}; invoke(t38357, NM(344), SITE(24555), t38358, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; invoke(t38355, NM(148), SITE(24556), t38356, uint32_t(2)); }); });
(void)({ const Value t38359 = c2_20225; ({ const Value t38360[] = {Value(Jmax(num(add(p2_20317, Value(2.0))), num(e_20318))), Value(f2270(({ const Value t38361 = world_20227; ({ const Value t38362[] = {get(i_20316, NM(65), SITE(24557))}; invoke(t38361, NM(344), SITE(24558), t38362, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; invoke(t38359, NM(147), SITE(24559), t38360, uint32_t(2)); }); });
(void)({ const Value t38363 = c2_20225; invoke(t38363, NM(145), SITE(24560), nullptr, uint32_t(0)); });
}
}
for (Walk t38364(marks5_20260); t38364.next();) { Value q2_20320 = t38364.now();
{
Value p2_20321 = f2269(get(q2_20320, NM(64), SITE(24561)), x_20229, a2_20234, b_20235, w_20231);
if ((less(p2_20321, Value((num(x_20229) - 8.0)), 0) || less(p2_20321, add(add(x_20229, w_20231), Value(8.0)), 1))) {
continue;
}
double py3_20322 = f2270(({ const Value t38365 = world_20227; ({ const Value t38366[] = {get(q2_20320, NM(64), SITE(24562))}; invoke(t38365, NM(344), SITE(24563), t38366, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247); double gone2_20323 = (({ Value t38368 = ({ Value t38367 = get(q2_20320, NM(64), SITE(24564)); add(t38367, Value((num(get(q2_20320, NM(133), SITE(24565))) / 2.0))); }); less(t38368, get(st4_20228, NM(64), SITE(24566)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t38371 = get(q2_20320, NM(1481), SITE(24567)); !truthy(t38371) ? t38371 : Value((less(get(q2_20320, NM(108), SITE(24568)), Value(4.0), 3) || !truthy(({ const Value t38369 = marks5_20260; ({ const Value t38370[] = {Value(function(w2283, "", 1, {q2_20320, Value(per_20255)}, 2))}; invoke(t38369, NM(8), SITE(24569), t38370, uint32_t(1)); }); })))); }))) {
{
(void)({ const Value t38372 = c2_20225; invoke(t38372, NM(54), SITE(24570), nullptr, uint32_t(0)); });
(void)({ const Value t38373 = c2_20225; ({ const Value t38374[] = {get(q2_20320, NM(1484), SITE(24571)), Value(0.0)}; invoke(t38373, NM(165), SITE(24572), t38374, uint32_t(2)); }); });
(void)({ const double t38375 = (num(f2271(p2_20321, x_20229, w_20231)) * gone2_20323); set(c2_20225, NM(163), Value(t38375), SITE(24573)); t38375; });
if ((equal(get(q2_20320, NM(1481), SITE(24574)), TX(17)) || equal(get(q2_20320, NM(1481), SITE(24575)), TX(18)))) {
{
(void)({ const Value t38376 = get(G.C_113, NM(879), SITE(24576)); set(c2_20225, NM(49), t38376, SITE(24577)); t38376; });
(void)({ const Value t38377 = c2_20225; invoke(t38377, NM(141), SITE(24578), nullptr, uint32_t(0)); });
(void)({ const Value t38378 = c2_20225; ({ const Value t38379[] = {Value((num(p2_20321) - 5.0)), Value((py3_20322 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t38378, NM(1486), SITE(24579), t38379, uint32_t(5)); }); });
(void)({ const Value t38380 = c2_20225; invoke(t38380, NM(143), SITE(24580), nullptr, uint32_t(0)); });
if (equal(get(q2_20320, NM(1481), SITE(24581)), TX(18))) {
{
(void)({ const Value t38381 = TX(1347); set(c2_20225, NM(49), t38381, SITE(24582)); t38381; });
(void)({ const Value t38383 = ({ const Value t38382[] = {Value(9.5), Value(700.0)}; call(G.F_114, undefined, t38382, uint32_t(2)); }); set(c2_20225, NM(48), t38383, SITE(24583)); t38383; });
(void)({ const Value t38384 = c2_20225; ({ const Value t38385[] = {TX(1430), p2_20321, Value((py3_20322 - 4.2))}; invoke(t38384, NM(53), SITE(24584), t38385, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t38386 = TX(1347); set(c2_20225, NM(49), t38386, SITE(24585)); t38386; });
(void)({ const Value t38387 = c2_20225; ({ const Value t38388[] = {Value((num(p2_20321) - 2.8)), Value((py3_20322 - 11.0)), Value(4.0), Value(7.0)}; invoke(t38387, NM(243), SITE(24586), t38388, uint32_t(4)); }); });
(void)({ const Value t38389 = get(G.C_113, NM(879), SITE(24587)); set(c2_20225, NM(49), t38389, SITE(24588)); t38389; });
(void)({ const Value t38390 = c2_20225; ({ const Value t38391[] = {Value((num(p2_20321) - 1.8)), Value((py3_20322 - 10.0)), Value(2.0), Value(2.0)}; invoke(t38390, NM(243), SITE(24589), t38391, uint32_t(4)); }); });
(void)({ const Value t38392 = TX(1347); set(c2_20225, NM(140), t38392, SITE(24590)); t38392; });
(void)({ const double t38393 = 1.0; set(c2_20225, NM(144), Value(t38393), SITE(24591)); t38393; });
(void)({ const Value t38394 = c2_20225; invoke(t38394, NM(141), SITE(24592), nullptr, uint32_t(0)); });
(void)({ const Value t38395 = c2_20225; ({ const Value t38396[] = {add(p2_20321, Value(1.4)), Value((py3_20322 - 6.0))}; invoke(t38395, NM(148), SITE(24593), t38396, uint32_t(2)); }); });
(void)({ const Value t38397 = c2_20225; ({ const Value t38398[] = {add(p2_20321, Value(3.2)), Value((py3_20322 - 6.0))}; invoke(t38397, NM(147), SITE(24594), t38398, uint32_t(2)); }); });
(void)({ const Value t38399 = c2_20225; ({ const Value t38400[] = {add(p2_20321, Value(3.2)), Value((py3_20322 - 9.4))}; invoke(t38399, NM(147), SITE(24595), t38400, uint32_t(2)); }); });
(void)({ const Value t38401 = c2_20225; invoke(t38401, NM(145), SITE(24596), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t38403 = ({ const Value t38402[] = {Value(12.0), Value(700.0)}; call(G.F_114, undefined, t38402, uint32_t(2)); }); set(c2_20225, NM(48), t38403, SITE(24597)); t38403; });
(void)({ Value t38404 = get(q2_20320, NM(1481), SITE(24598)); f57(c2_20225, t38404, p2_20321, (py3_20322 - 2.5), (equal(get(q2_20320, NM(1481), SITE(24601)), TX(77)) ? get(G.C_113, NM(58), SITE(24599)) : get(G.C_113, NM(59), SITE(24600))), TX(1852)); });
}
}
(void)({ const Value t38405 = c2_20225; invoke(t38405, NM(61), SITE(24602), nullptr, uint32_t(0)); });
}
}
double seen2_20324 = (truthy(({ const Value t38414 = get(q2_20320, NM(18), SITE(24609)); !truthy(t38414) ? t38414 : get(get(q2_20320, NM(104), SITE(24610)), NM(81), SITE(24611)); })) ? ({ double t38413 = ({ Value t38410 = ({ const Value t38406[] = {Value((({ double t38407 = (num(add(x_20229, w_20231)) - num(p2_20321)); (t38407 - num(get(q2_20320, NM(747), SITE(24603)))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38406, uint32_t(3)); }); (num(t38410) * num(({ const Value t38408[] = {Value((1.0 - (({ Value t38409 = get(st4_20228, NM(64), SITE(24604)); (num(t38409) - num(get(q2_20320, NM(64), SITE(24605)))); }) / past_20262))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38408, uint32_t(3)); }))); }); (t38413 * num(({ const Value t38411[] = {Value((({ Value t38412 = get(st4_20228, NM(64), SITE(24606)); (num(t38412) - num(get(get(q2_20320, NM(104), SITE(24607)), NM(80), SITE(24608)))); }) / past_20262)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t38411, uint32_t(3)); }))); }) : 0.0);
if ((seen2_20324 > 0.01)) {
{
(void)({ const double t38415 = seen2_20324; set(c2_20225, NM(163), Value(t38415), SITE(24612)); t38415; });
(void)({ const Value t38416 = (less(get(q2_20320, NM(97), SITE(24615)), Value(7.0), 1) ? get(G.C_113, NM(60), SITE(24613)) : get(G.C_113, NM(59), SITE(24614))); set(c2_20225, NM(49), t38416, SITE(24616)); t38416; });
(void)({ const Value t38418 = ({ const Value t38417[] = {Value(11.0), Value(600.0)}; call(G.F_114, undefined, t38417, uint32_t(2)); }); set(c2_20225, NM(48), t38418, SITE(24617)); t38418; });
(void)({ const Value t38419 = c2_20225; ({ const Value t38420[] = {get(q2_20320, NM(18), SITE(24618)), Value(Jmax(num(p2_20321), num(add(x_20229, get(q2_20320, NM(747), SITE(24619)))))), add(y_20230, Value(10.0))}; invoke(t38419, NM(53), SITE(24620), t38420, uint32_t(3)); }); });
if ((!truthy(get(q2_20320, NM(1481), SITE(24621))) && ((py3_20322 - num(y_20230)) > 20.0))) {
{
(void)({ const Value t38421 = get(G.C_113, NM(1480), SITE(24622)); set(c2_20225, NM(49), t38421, SITE(24623)); t38421; });
(void)({ const Value t38422 = c2_20225; ({ const Value t38423[] = {p2_20321, add(y_20230, Value(14.0)), Value(1.0), Value(((py3_20322 - num(y_20230)) - 17.0))}; invoke(t38422, NM(243), SITE(24624), t38423, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t38424 = 1.0; set(c2_20225, NM(163), Value(t38424), SITE(24625)); t38424; });
}
}
(void)({ const Value t38426 = ({ const Value t38425[] = {Value(11.0)}; call(G.F_114, undefined, t38425, uint32_t(1)); }); set(c2_20225, NM(48), t38426, SITE(24626)); t38426; });
(void)({ const Value t38427 = get(G.C_113, NM(58), SITE(24627)); set(c2_20225, NM(49), t38427, SITE(24628)); t38427; });

{ double i_20327 = i0_20238;
for (; (i_20327 <= i1_20239); (i_20327 = (i_20327 + 1.0))) {
{
double g_20328 = f2284(i_20327, D9_20236, H6_20241, i0_20238, R3_20237); Value p2_20329 = f2269(Value((i_20327 * D9_20236)), x_20229, a2_20234, b_20235, w_20231);
if ((((g_20328 <= 0.035) || less(p2_20329, x_20229, 0)) || less(p2_20329, add(x_20229, w_20231), 1))) {
continue;
}
bool top2_20330 = true;
{ double k_20331 = 1.0;
for (; ((k_20331 < R3_20237) && top2_20330); (k_20331 = (k_20331 + 1.0))) {
(void)(top2_20330 = ((g_20328 > f2284(({ double t38430 = i_20327; (t38430 - k_20331); }), D9_20236, H6_20241, i0_20238, R3_20237)) && (g_20328 >= f2284(({ double t38431 = i_20327; (t38431 + k_20331); }), D9_20236, H6_20241, i0_20238, R3_20237))));
} }
if (top2_20330) {
{
(void)({ const double t38434 = ({ Value t38433 = f2271(p2_20329, x_20229, w_20231); (num(t38433) * (({ double t38432 = (i_20327 * D9_20236); less(Value(t38432), get(st4_20228, NM(64), SITE(24629)), 0); }) ? 0.5 : 1.0)); }); set(c2_20225, NM(163), Value(t38434), SITE(24630)); t38434; });
(void)({ const Value t38435 = c2_20225; ({ const Value t38436[] = {add(({ const Value t38437 = Value((g_20328 * 100.0)); ({ const Value t38438[] = {Value(0.0)}; invoke(t38437, NM(157), SITE(24631), t38438, uint32_t(1)); }); }), TX(1855)), add(p2_20329, Value(12.0)), Value(Jmin((base9_20249 - 4.0), (f2270(f2267(i_20327, H6_20241, i0_20238, R3_20237), base9_20249, lo_20245, span6_20248, h4_20232, air_20247) + 13.0)))}; invoke(t38435, NM(53), SITE(24632), t38436, uint32_t(3)); }); });
}
}
}
} }
(void)({ const double t38439 = 1.0; set(c2_20225, NM(163), Value(t38439), SITE(24633)); t38439; });
Value p_20270 = f2269(get(st4_20228, NM(64), SITE(24634)), x_20229, a2_20234, b_20235, w_20231); double py2_20271 = f2270(({ const Value t38440 = world_20227; ({ const Value t38441[] = {get(st4_20228, NM(64), SITE(24635))}; invoke(t38440, NM(344), SITE(24636), t38441, uint32_t(1)); }); }), base9_20249, lo_20245, span6_20248, h4_20232, air_20247);
(void)({ const Value t38442 = get(G.C_113, NM(1487), SITE(24637)); set(c2_20225, NM(49), t38442, SITE(24638)); t38442; });
(void)({ const Value t38443 = c2_20225; invoke(t38443, NM(141), SITE(24639), nullptr, uint32_t(0)); });
(void)({ const Value t38444 = c2_20225; ({ const Value t38445[] = {p_20270, Value((py2_20271 - 1.0))}; invoke(t38444, NM(148), SITE(24640), t38445, uint32_t(2)); }); });
(void)({ const Value t38446 = c2_20225; ({ const Value t38447[] = {Value((num(p_20270) - 4.0)), Value((py2_20271 - 8.0))}; invoke(t38446, NM(147), SITE(24641), t38447, uint32_t(2)); }); });
(void)({ const Value t38448 = c2_20225; ({ const Value t38449[] = {add(p_20270, Value(4.0)), Value((py2_20271 - 8.0))}; invoke(t38448, NM(147), SITE(24642), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_20225; invoke(t38450, NM(143), SITE(24643), nullptr, uint32_t(0)); });
(void)({ const Value t38451 = c2_20225; invoke(t38451, NM(61), SITE(24644), nullptr, uint32_t(0)); });
return undefined;
}
// feet3 55861
Value f2274(Value v_20289, Value st4_20228) { 
return (equal(get(st4_20228, NM(843), SITE(24646)), TX(649)) ? add(Value(Jround((num(v_20289) * 3.281))), TX(1821)) : add(v_20289, TX(1741)));
}
// key7 55874
double f2278(Value q2_20304) { 
return ({ double t38468 = (Jround(num(get(q2_20304, NM(64), SITE(24655)))) * 10.0); (t38468 + std::floor(num(get(q2_20304, NM(97), SITE(24656))))); });
}
// r 57503
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20448 = c.fn->held_()[0]; const double g_20460 = num(c.fn->held_()[1]);  Value n3_20466 = c[0]; 
return ({ const Value t38894[] = {sd_20448, add(Value(1750.0), n3_20466), Value(g_20460)}; call(G.hash_29, undefined, t38894, uint32_t(3)); });
}
// function 59289
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   const double X_20786 = num(c.fn->held_()[0]);  Value q2_20787 = c[0]; Value i_20788 = c[1]; 
return Value(Jmin(num(q2_20787), num(({ const Value t39438[] = {Value(({ double t39440 = (num(get(i_20788, NM(64), SITE(25300))) - X_20786); Jmax(t39440, (X_20786 - num(({ const Value t39439 = get(i_20788, NM(65), SITE(25301)); truthy(t39439) ? t39439 : get(i_20788, NM(64), SITE(25302)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t39438, uint32_t(3)); }))));
}
// r 60751
Value f2391(double q3_21069, Value sd_21052, Box* j_21059, Value n3_21041) { Globals& G = *now_; 
return ({ const Value t40072[] = {sd_21052, Value((1795.0 + q3_21069)), j_21059->v, n3_21041}; call(G.hash_29, undefined, t40072, uint32_t(4)); });
}
// pinewood 60825
Value f2398(Value K_21137, Value n3_21138, Value z_21139, Value i0_21140, Value N8_21141, Value x02_21142, Value dx_21143, Value SP_21144, Value Y_21145) { Globals& G = *now_; 
const Value t40168 = K_21137; needObject(t40168); Value c2_21146 = get(t40168, NM(110), SITE(25719)); Value css11_21147 = get(t40168, NM(198), SITE(25720)); Value L2_21148 = get(t40168, NM(154), SITE(25721)); Value sd_21149 = get(get(K_21137, NM(101), SITE(25722)), NM(86), SITE(25723)); double m3_21150 = ({ Value t40169 = get(K_21137, NM(166), SITE(25724)); (num(t40169) / num(add(z_21139, get(K_21137, NM(257), SITE(25725))))); }); Value on13_21151 = ({ const Value t40170[] = {K_21137, TX(1888)}; call(G.share_1794, undefined, t40170, uint32_t(2)); }); Value d_21152 = Value(array());
{ double i_21153 = 0.0;
for (; less(Value(i_21153), N8_21141, 0); (i_21153 = (i_21153 + 1.0))) {
{
double X_21154 = (num(add(i0_21140, Value(i_21153))) * num(dx_21143));
(void)({ const Value t40172 = d_21152; ({ const Value t40173[] = {((less(({ const Value t40177[] = {Value(X_21154)}; call(on13_21151, undefined, t40177, uint32_t(1)); }), Value(0.9), 1) && ({ Value t40180 = element(Y_21145, i_21153); less(t40180, ({ const Value t40178 = K_21137; ({ const Value t40179[] = {add(get(G.LEVEL4_1783, NM(1507), SITE(25726)), Value(1.0)), z_21139}; invoke(t40178, NM(269), SITE(25727), t40179, uint32_t(2)); }); }), 0); })) ? add(({ Value t40176 = ({ const Value t40174[] = {sd_21149, add(Value(1820.0), n3_21138), Value((X_21154 / (num(z_21139) * 0.34)))}; call(G.noise_30, undefined, t40174, uint32_t(3)); }); add(t40176, Value((0.5 * num(({ const Value t40175[] = {sd_21149, add(Value(1825.0), n3_21138), Value((X_21154 / (num(z_21139) * 0.1)))}; call(G.noise_30, undefined, t40175, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t40172, NM(5), SITE(25728), t40173, uint32_t(1)); }); });
}
} }
(void)({ const Value t40181 = c2_21146; invoke(t40181, NM(141), SITE(25729), nullptr, uint32_t(0)); });
(void)({ const Value t40182[] = {N8_21141, Value(function(w2399, "", 1, {d_21152}, 2)), Value(function(w2400, "", 2, {c2_21146, x02_21142, SP_21144, Y_21145, d_21152, sd_21149, i0_21140, Value(m3_21150), K_21137, z_21139}, 2))}; call(G.runs_1810, undefined, t40182, uint32_t(3)); });
(void)({ const Value t40190 = ({ const Value t40183[] = {({ const Value t40184 = K_21137; ({ const Value t40185[] = {z_21139, ({ const Value t40186 = K_21137; ({ const Value t40187[] = {({ const Value t40188 = L2_21148; ({ const Value t40189[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t40188, NM(237), SITE(25730), t40189, uint32_t(1)); }); }), Value(0.45)}; invoke(t40186, NM(253), SITE(25731), t40187, uint32_t(2)); }); })}; invoke(t40184, NM(256), SITE(25732), t40185, uint32_t(2)); }); })}; call(css11_21147, undefined, t40183, uint32_t(1)); }); set(c2_21146, NM(49), t40190, SITE(25733)); t40190; });
(void)({ const Value t40191 = c2_21146; invoke(t40191, NM(143), SITE(25734), nullptr, uint32_t(0)); });
return undefined;
}
// r 62078
Value f2469(double q2_21591, Value sd_21583, Box* j_21585) { Globals& G = *now_; 
return ({ const Value t41151[] = {sd_21583, Value((1750.0 + q2_21591)), j_21585->v}; call(G.hash_29, undefined, t41151, uint32_t(3)); });
}
// tarp 68827
Value w2586(const Call& c) { (void)c;     Value S37_22433 = c[0]; Value x_22434 = c[1]; Value w_22435 = c[2]; Value h4_22436 = c[3]; Value col_22437 = c[4]; Value t43008 = c[5]; if (t43008.undef()) t43008 = Value(object()); const Value t43009 = t43008; needObject(t43009); Value stripe_22438 = get(t43009, NM(554), SITE(27480)); Value t43010 = get(t43009, NM(397), SITE(27481)); if (t43010.undef()) t43010 = Value(0.25); Value slope2_22439 = t43010; 
const Value t43011 = S37_22433; needObject(t43011); Value P14_22440 = get(t43011, NM(614), SITE(27482)); Value mat5_22441 = get(t43011, NM(206), SITE(27483)); Value r_22442 = get(t43011, NM(108), SITE(27484));
(void)({ const Value t43012 = P14_22440; ({ const Value t43013[] = {listed({listed({listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) + 0.1)), h4_22436})}), listed({listed({Value((num(add(x_22434, Value((num(w_22435) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_22434, Value((num(w_22435) / 2.0)))) - 0.1)), add(h4_22436, slope2_22439)})})}), get(S37_22433, NM(596), SITE(27485)), get(S37_22433, NM(792), SITE(27486))}; invoke(t43012, NM(213), SITE(27487), t43013, uint32_t(3)); }); });
Value top2_22443 = listed({listed({Value(((num(x_22434) - (num(w_22435) / 2.0)) - 0.3)), Value((num(h4_22436) - 0.16))}), listed({Value((num(x_22434) - (num(w_22435) / 2.0))), add(h4_22436, Value(0.12))}), listed({add(x_22434, Value((num(w_22435) * 0.1))), Value((num(add(h4_22436, Value((num(slope2_22439) * 0.6)))) - 0.05))}), listed({add(add(x_22434, Value((num(w_22435) / 2.0))), Value(0.1)), add(add(h4_22436, slope2_22439), Value(0.12))}), listed({add(add(x_22434, Value((num(w_22435) / 2.0))), Value(0.35)), Value((num(add(h4_22436, slope2_22439)) - 0.2))})}); Value low9_22444 = Value(array());
{ double e_22445 = 6.0;
for (; (e_22445 >= 0.0); (e_22445 = (e_22445 - 1.0))) {
(void)({ const Value t43015 = low9_22444; ({ const Value t43016[] = {listed({Value(({ double t43018 = ((num(x_22434) - (num(w_22435) / 2.0)) - 0.3); (t43018 + (({ Value t43017 = add(w_22435, Value(0.65)); (num(t43017) * e_22445); }) / 6.0)); })), Value(({ double t43022 = ({ double t43020 = ({ double t43019 = (num(h4_22436) - 0.18); (t43019 + (((num(slope2_22439) * e_22445) / 6.0) * 0.9)); }); (t43020 - (truthy(double(i32(e_22445) & i32(1.0))) ? 0.0 : 0.13)); }); (t43022 - (0.04 * num(({ const Value t43021[] = {Value((40.0 + e_22445))}; call(r_22442, undefined, t43021, uint32_t(1)); })))); }))})}; invoke(t43015, NM(5), SITE(27488), t43016, uint32_t(1)); }); });
} }
(void)({ const Value t43023 = P14_22440; ({ const Value t43024[] = {({ Arr* t43025 = array(2); spread(t43025, top2_22443); spread(t43025, low9_22444); Value{t43025}; }), ({ const Value t43026[] = {col_22437}; call(mat5_22441, undefined, t43026, uint32_t(1)); })}; invoke(t43023, NM(211), SITE(27489), t43024, uint32_t(2)); }); });
if (truthy(stripe_22438)) {
{ double e_22446 = 0.0;
for (; (e_22446 < 3.0); (e_22446 = (e_22446 + 1.0))) {
{
double a2_22447 = ({ double t43028 = (num(x_22434) - (num(w_22435) / 2.0)); (t43028 + (num(w_22435) * (0.08 + (e_22446 * 0.33)))); }); double b_22448 = (num(w_22435) * 0.15); Value y_22449 = add(h4_22436, Value((num(slope2_22439) * (0.08 + (e_22446 * 0.33)))));
(void)({ const Value t43029 = P14_22440; ({ const Value t43030[] = {listed({listed({Value(a2_22447), add(y_22449, Value(0.08))}), listed({Value((a2_22447 + b_22448)), add(y_22449, Value(0.1))}), listed({Value(((a2_22447 + b_22448) + 0.06)), Value((num(y_22449) - 0.24))}), listed({Value((a2_22447 - 0.04)), Value((num(y_22449) - 0.24))})}), ({ const Value t43031[] = {stripe_22438}; call(mat5_22441, undefined, t43031, uint32_t(1)); }), Value(false)}; invoke(t43029, NM(211), SITE(27490), t43030, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// much2 83697
Value w2907(const Call& c) { (void)c;      
return Value(1.0);
}
// make6 84294
Value f2934(double n3_25548, double W8_25545, double H6_25546, Value q2_25542, Value lo_25538, Value paint4_25541) { Globals& G = *now_; 
Value el2_25549 = ({ const Value t49785 = global(NM(31), SITE(31336)); ({ const Value t49786[] = {TX(310)}; invoke(t49785, NM(604), SITE(31337), t49786, uint32_t(1)); }); });
(void)({ const double t49787 = W8_25545; set(el2_25549, NM(51), Value(t49787), SITE(31338)); t49787; });
(void)({ const double t49788 = H6_25546; set(el2_25549, NM(344), Value(t49788), SITE(31339)); t49788; });
Value c2_25550 = ({ const Value t49789 = el2_25549; ({ const Value t49790[] = {TX(311)}; invoke(t49789, NM(605), SITE(31340), t49790, uint32_t(1)); }); });
if (!truthy(c2_25550)) {
return null;
}
(void)({ const Value t49791 = c2_25550; ({ const Value t49792[] = {q2_25542, Value(0.0), Value(0.0), Value((-num(q2_25542))), Value((W8_25545 / 2.0)), Value(((H6_25546 - 1.0) + (num(lo_25538) * num(q2_25542))))}; invoke(t49791, NM(1020), SITE(31341), t49792, uint32_t(6)); }); });
(void)({ const Value t49793[] = {({ const Value t49794[] = {c2_25550, Value(n3_25548), Value(({ double t49795 = (1.0 / num(q2_25542)); (t49795 * num(call(G.dpr_2533, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2529, t49794, uint32_t(3)); })}; call(paint4_25541, undefined, t49793, uint32_t(1)); });
return el2_25549;
}
// one7 85524
double f2956(double e_25699, Value Q_25683, Value z_25684, Value o_25685) { Globals& G = *now_; 
return double(i32(({ Value t50087 = ({ const Value t50085[] = {get(Q_25683, NM(86), SITE(31555)), Value(7122.0), Value(double(i32(num(z_25684)) | i32(0.0))), Value(e_25699)}; call(G.hash_29, undefined, t50085, uint32_t(4)); }); (num(t50087) * num(({ const Value t50086 = get(o_25685, NM(194), SITE(31556)); truthy(t50086) ? t50086 : Value(9.0); }))); })) | i32(0.0));
}
// function 85964
Value w2999(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_26006 = c.fn->held_()[0]; const double z_26033 = num(c.fn->held_()[1]); const Value thing2_26008 = c.fn->held_()[2]; const bool rock3_26005 = truthy(c.fn->held_()[3]); const Value Q_25997 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value busy3_26003 = c.fn->held_()[6]; const Value time_26001 = c.fn->held_()[7];  Value i_26034 = c[0]; Value r_26035 = c[1]; 
double X_26036 = (num(add(i_26034, Value(0.5))) * 15.0);
if (!f2994(Value(X_26036), Value(z_26033), Value(10.0), K_25996, Q_25997)) {
return undefined;
}
if (less(({ const Value t50857[] = {Value(0.0)}; call(r_26035, undefined, t50857, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t50858(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t50858.next();) { Value e_26040 = t50858.now();
(void)({ Value t50862 = add(Value(X_26036), e_26040); Value t50863 = add(Value((z_26033 - 1.0)), ({ const Value t50859[] = {Value(double(i32(num(add(e_26040, Value(9.0)))) | i32(0.0)))}; call(r_26035, undefined, t50859, uint32_t(1)); })); double t50864 = double(i32((5.0 + (2.0 * num(({ const Value t50860[] = {Value(2.0)}; call(r_26035, undefined, t50860, uint32_t(1)); }))))) | i32(0.0)); double t50865 = double(i32((7.0 + (3.0 * num(({ const Value t50861[] = {Value(3.0)}; call(r_26035, undefined, t50861, uint32_t(1)); }))))) | i32(0.0)); double t50866 = double(i32(double(i32(num(add(Value((num(i_26034) * 7.0)), e_26040))) | i32(0.0))) & i32(15.0)); f2997(TX(250), t50862, t50863, Value(t50864), Value(t50865), Value(t50866), get(G.TOWER2_2536, NM(229), SITE(32076)), seen2_26006, K_25996, Q_25997); });
}
return undefined;
}
}
double h4_26037 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t50867[] = {Value(1.0)}; call(r_26035, undefined, t50867, uint32_t(1)); })), 1.4) * (rock3_26005 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_26038 = std::floor((100000.0 * num(({ const Value t50868[] = {Value(4.0)}; call(r_26035, undefined, t50868, uint32_t(1)); }))));
Value own8_26039 = ({ const bool t50872 = less(({ const Value t50869[] = {Value(5.0)}; call(r_26035, undefined, t50869, uint32_t(1)); }), Value(0.74), 0); !t50872 ? Value(t50872) : ({ const Value t50870[] = {get(Q_25997, NM(1134), SITE(32077)), ({ const Value t50871[] = {Value(6.0)}; call(r_26035, undefined, t50871, uint32_t(1)); })}; call(G.frontOf_2558, undefined, t50870, uint32_t(2)); }); });
if (truthy(own8_26039)) {
{
if (({ Value t50875 = ({ const Value t50873 = Q_25997; ({ const Value t50874[] = {Value(X_26036), Value(z_26033)}; invoke(t50873, NM(1577), SITE(32078), t50874, uint32_t(2)); }); }); less(t50875, add(get(own8_26039, NM(167), SITE(32079)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t50876[] = {K_25996, glue({TX(2109), get(Q_25997, NM(1), SITE(32080)), get(Q_25997, NM(1134), SITE(32081)), TX(477), i_26034}), Value(15.6), Value((-0.3)), Value(({ Value t50879 = ({ Value t50877 = get(own8_26039, NM(167), SITE(32082)); add(t50877, get(own8_26039, NM(38), SITE(32083))); }); Jmin(num(t50879), num(({ const Value t50878[] = {K_25996, Value(z_26033)}; call(G.up2_2589, undefined, t50878, uint32_t(2)); }))); })), ({ const Value t50880 = K_25996; ({ const Value t50881[] = {Value(X_26036), Value(z_26033)}; invoke(t50880, NM(268), SITE(32084), t50881, uint32_t(2)); }); }), ({ const Value t50882 = K_25996; ({ const Value t50883[] = {add(({ const Value t50884 = Q_25997; ({ const Value t50885[] = {Value(X_26036)}; invoke(t50884, NM(342), SITE(32085), t50885, uint32_t(1)); }); }), Value(0.3)), Value(z_26033)}; invoke(t50882, NM(269), SITE(32086), t50883, uint32_t(2)); }); }), Value(({ Value t50886 = get(K_25996, NM(166), SITE(32087)); (num(t50886) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32088))))); })), Value(function(w3000, "", 1, {Q_25997, own8_26039, Value(sd_26038), i_26034}, 2))}; call(G.lay_5860, undefined, t50876, uint32_t(9)); });
}
} else {
if (less(({ const Value t50887 = Q_25997; ({ const Value t50888[] = {Value(X_26036), Value(z_26033)}; invoke(t50887, NM(1577), SITE(32089), t50888, uint32_t(2)); }); }), Value(h4_26037), 0)) {
return undefined;
} else {
(void)({ const Value t50889[] = {K_25996, glue({TX(2109), get(Q_25997, NM(1), SITE(32090)), get(Q_25997, NM(1134), SITE(32091)), TX(477), i_26034}), Value(15.6), Value((-0.3)), Value(Jmin((h4_26037 + 5.0), num(({ const Value t50890[] = {K_25996, Value(z_26033)}; call(G.up2_2589, undefined, t50890, uint32_t(2)); })))), ({ const Value t50891 = K_25996; ({ const Value t50892[] = {Value(X_26036), Value(z_26033)}; invoke(t50891, NM(268), SITE(32092), t50892, uint32_t(2)); }); }), ({ const Value t50893 = K_25996; ({ const Value t50894[] = {add(({ const Value t50895 = Q_25997; ({ const Value t50896[] = {Value(X_26036)}; invoke(t50895, NM(342), SITE(32093), t50896, uint32_t(1)); }); }), Value(0.3)), Value(z_26033)}; invoke(t50893, NM(269), SITE(32094), t50894, uint32_t(2)); }); }), Value(({ Value t50897 = get(K_25996, NM(166), SITE(32095)); (num(t50897) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32096))))); })), Value(function(w3001, "", 1, {Value(h4_26037), Value(sd_26038), Value(rock3_26005), i_26034, Q_25997}, 2))}; call(G.lay_5860, undefined, t50889, uint32_t(9)); });
}
}
if (!truthy(get(K_25996, NM(1586), SITE(32097)))) {
{
{ double e_26043 = 0.0;
for (; (e_26043 < 2.0); (e_26043 = (e_26043 + 1.0))) {
if (({ Value t50900 = ({ const Value t50899[] = {Value((10.0 + e_26043))}; call(r_26035, undefined, t50899, uint32_t(1)); }); less(t50900, Value(((0.55 * num(busy3_26003)) + 0.1)), 0); })) {
{
double T4_26044 = (14.0 + (16.0 * num(({ const Value t50901[] = {Value((12.0 + e_26043))}; call(r_26035, undefined, t50901, uint32_t(1)); })))); double u_26045 = Jmod((num(add(time_26001, Value((90.0 * num(({ const Value t50902[] = {Value((14.0 + e_26043))}; call(r_26035, undefined, t50902, uint32_t(1)); })))))) / T4_26044), 2.0); double q2_26046 = ((u_26045 < 1.0) ? u_26045 : (2.0 - u_26045)); double a2_26047 = ({ double t50905 = (num(({ const Value t50903[] = {Value(q2_26046), Value(0.1), Value(0.42)}; call(G.ease_28, undefined, t50903, uint32_t(3)); })) * 0.5); (t50905 + (num(({ const Value t50904[] = {Value(q2_26046), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t50904, uint32_t(3)); })) * 0.5)); }); double dir_26048 = ((u_26045 < 1.0) ? 1.0 : (-1.0)); bool go4_26049 = (((q2_26046 > 0.1) && (q2_26046 < 0.42)) || ((q2_26046 > 0.6) && (q2_26046 < 0.9)));
(void)({ double t50911 = (truthy(own8_26039) ? (z_26033 - 0.8) : (z_26033 + 0.4)); Value t50912 = ({ Obj* t50906 = object(5); copyInto(t50906, f2976(Value(std::floor((num(({ const Value t50907[] = {Value((16.0 + e_26043))}; call(r_26035, undefined, t50907, uint32_t(1)); })) * 1000000.0))))); t50906->put(NM(95), (go4_26049 ? ({ 0.0; undefined; }) : ({ Value t50909 = listed({TX(51), TX(48), TX(752), TX(50)}); element(t50909, double(i32((num(({ const Value t50908[] = {Value((18.0 + e_26043))}; call(r_26035, undefined, t50908, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t50906->put(NM(93), (go4_26049 ? Value((((a2_26047 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t50906->put(NM(96), Value(dir_26048)); t50906->put(NM(1), Value(({ double t50910 = (num(i_26034) * 3.0); (t50910 + e_26043); }))); Value{t50906}; }); f2979(K_25996, Value(((X_26036 - 5.0) + (7.6 * a2_26047))), Value(t50911), t50912, (truthy(own8_26039) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own8_26039) && (h4_26037 > 9.0)) && less(({ const Value t50913[] = {Value(20.0)}; call(r_26035, undefined, t50913, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_26050 = ({ const Value t50914[] = {Value(sd_26038), Value(14.4), Value(h4_26037)}; call(G.balconies_2598, undefined, t50914, uint32_t(3)); }); Value q2_26051 = element(l_26050, double(i32(({ Value t50916 = ({ const Value t50915[] = {Value(21.0)}; call(r_26035, undefined, t50915, uint32_t(1)); }); (num(t50916) * num(lengthOf(l_26050, SITE(32098)))); })) | i32(0.0)));
if (truthy(q2_26051)) {
{
Value x_26052 = ({ Value t50919 = add(Value(X_26036), element(q2_26051, 0.0)); add(t50919, Value(({ Value t50918 = element(q2_26051, 1.0); (num(t50918) * (0.68 + (0.24 * num(({ const Value t50917[] = {Value(22.0)}; call(r_26035, undefined, t50917, uint32_t(1)); }))))); }))); }); double m3_26053 = ({ Value t50920 = get(K_25996, NM(166), SITE(32099)); (num(t50920) / num(add(Value(z_26033), get(K_25996, NM(257), SITE(32100))))); }); Value P15_26054 = ({ const Value t50921[] = {K_25996, ({ const Value t50922 = K_25996; ({ const Value t50923[] = {x_26052, Value(z_26033)}; invoke(t50922, NM(268), SITE(32101), t50923, uint32_t(2)); }); }), ({ const Value t50924 = K_25996; ({ const Value t50925[] = {({ const Value t50926 = get(K_25996, NM(101), SITE(32102)); ({ const Value t50927[] = {x_26052}; invoke(t50926, NM(344), SITE(32103), t50927, uint32_t(1)); }); }), Value(z_26033)}; invoke(t50924, NM(269), SITE(32104), t50925, uint32_t(2)); }); }), Value(m3_26053), ({ const Value t50928 = K_25996; ({ const Value t50929[] = {get(K_25996, NM(204), SITE(32105)), Value(0.5)}; invoke(t50928, NM(198), SITE(32106), t50929, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t50921, uint32_t(5)); }); Value t_26055 = ({ const Value t50930 = K_25996; ({ const Value t50931[] = {({ const Value t50932 = K_25996; ({ const Value t50933[] = {({ const Value t50934 = get(K_25996, NM(154), SITE(32107)); ({ const Value t50935[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t50934, NM(237), SITE(32108), t50935, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_25996, NM(154), SITE(32109)), NM(189), SITE(32110))}; invoke(t50932, NM(199), SITE(32111), t50933, uint32_t(3)); }); })}; invoke(t50930, NM(198), SITE(32112), t50931, uint32_t(1)); }); });
(void)({ Value t50941 = ({ Obj* t50936 = object(4); copyInto(t50936, f2976(Value(std::floor((num(({ const Value t50937[] = {Value(23.0)}; call(r_26035, undefined, t50937, uint32_t(1)); })) * 1000000.0))))); t50936->put(NM(95), ({ Value t50939 = listed({TX(51), TX(664), TX(49), TX(48)}); element(t50939, double(i32((num(({ const Value t50938[] = {Value(24.0)}; call(r_26035, undefined, t50938, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t50936->put(NM(96), Value((less(({ const Value t50940[] = {Value(25.0)}; call(r_26035, undefined, t50940, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t50936->put(NM(1), i_26034); Value{t50936}; }); f2979(K_25996, x_26052, Value(z_26033), t50941, (num(element(q2_26051, 2.0)) - 0.13)); });
(void)({ const Value t50942 = P15_26054; ({ const Value t50943[] = {listed({listed({listed({Value((-0.5)), add(element(q2_26051, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_26051, 2.0), Value(0.65))})})}), t_26055, Value(Jmax(1.0, (0.07 * m3_26053)))}; invoke(t50942, NM(213), SITE(32113), t50943, uint32_t(3)); }); });
(void)({ const Value t50944 = P15_26054; ({ const Value t50945[] = {({ const Value t50946 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t50947[] = {Value(function(w3002, "", 1, {q2_26051}, 2))}; invoke(t50946, NM(41), SITE(32114), t50947, uint32_t(1)); }); }), t_26055, Value(Jmax(0.7, (0.03 * m3_26053)))}; invoke(t50944, NM(213), SITE(32115), t50945, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// up6 92147
Value f3406(double d_28894, double H6_28839, Value a0_28862, Value b0_28863) { 
return Value(function(w3407, "", 1, {Value(d_28894), Value(H6_28839), a0_28862, b0_28863}, 2));
}
// function 92805
Value w3470(const Call& c) { (void)c;     Value K2_29335 = c[0]; Value P14_29336 = c[1]; Value r_29337 = c[2]; Value i_29338 = c[3]; Value G15_29339 = c[4]; Value X_29340 = c[5]; 
double n3_29341 = std::fabs(num(i_29338));
if (less(({ const Value t58492[] = {Value(1.0)}; call(r_29337, undefined, t58492, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3471(K2_29335, P14_29336, (num(G15_29339) / 2.0), 10.0, Value(n3_29341));
}
} else {
if (less(({ const Value t58493[] = {Value(1.0)}; call(r_29337, undefined, t58493, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3462(K2_29335, P14_29336, 0.2, (num(G15_29339) * 0.48), (n3_29341 * 2.0), X_29340);
(void)({ double t58494 = (num(G15_29339) * 0.52); f3462(K2_29335, P14_29336, t58494, (num(G15_29339) * 0.46), ((n3_29341 * 2.0) + 1.0), X_29340); });
}
} else {
(void)f3464(K2_29335, P14_29336, 0.3, (num(G15_29339) - 0.8), n3_29341, X_29340);
}
}
return undefined;
}
// function 95939
Value w3549(const Call& c) { Globals& G = *now_; (void)c;   const Value z_30028 = c.fn->held_()[0]; const Value K_30026 = c.fn->held_()[1]; const Value n3_30027 = c.fn->held_()[2]; const Value i0_30029 = c.fn->held_()[3]; const Value N8_30030 = c.fn->held_()[4]; const Value x02_30031 = c.fn->held_()[5]; const Value dx_30032 = c.fn->held_()[6]; const Value SP_30033 = c.fn->held_()[7]; const Value Y_30034 = c.fn->held_()[8]; const Value A3_30035 = c.fn->held_()[9]; const Value B12_30036 = c.fn->held_()[10];   
if (truthy(({ const bool t60585 = equal(z_30028, Value(15000.0)); !t60585 ? Value(t60585) : ({ const Value t60584 = f3548(TX(2360), A3_30035, B12_30036); truthy(t60584) ? t60584 : f3548(TX(2361), A3_30035, B12_30036); }); }))) {
(void)f3284(K_30026);
}
if (truthy(({ const bool t60586 = (less(z_30028, Value(1800.0), 2) && less(z_30028, Value(95.0), 3)); !t60586 ? Value(t60586) : f3548(TX(2362), A3_30035, B12_30036); }))) {
(void)f3307(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
if (truthy(({ const Value t60587 = element(G.FIELD3_2975, z_30028); !truthy(t60587) ? t60587 : f3548(TX(1970), A3_30035, B12_30036); }))) {
(void)f3291(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
if (truthy(({ const Value t60588 = element(G.FIELD3_2975, z_30028); !truthy(t60588) ? t60588 : f3548(TX(1969), A3_30035, B12_30036); }))) {
(void)f3298(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
return undefined;
}
// apart2 101987
Value f3778(Value l_31690) { 
Value box10_31691 = ({ const Value t63302 = l_31690; ({ const Value t63303[] = {Value(function(w3779, "", 1, {}, 2))}; invoke(t63302, NM(41), SITE(39080), t63303, uint32_t(1)); }); }); double G15_31693 = 0.05;
Value by2_31695 = ({ const Value t63308 = ({ const Value t63306 = ({ const Value t63304 = l_31690; ({ const Value t63305[] = {Value(function(w3783, "", 2, {}, 2))}; invoke(t63304, NM(41), SITE(39081), t63305, uint32_t(1)); }); }); ({ const Value t63307[] = {Value(function(w3784, "", 1, {l_31690}, 2))}; invoke(t63306, NM(4), SITE(39082), t63307, uint32_t(1)); }); }); ({ const Value t63309[] = {Value(function(w3785, "", 2, {l_31690}, 2))}; invoke(t63308, NM(21), SITE(39083), t63309, uint32_t(1)); }); });
(void)({ const Value t63310 = by2_31695; ({ const Value t63311[] = {Value(function(w3786, "", 2, {l_31690, by2_31695, Value(G15_31693), box10_31691}, 2))}; invoke(t63310, NM(12), SITE(39084), t63311, uint32_t(1)); }); });
return undefined;
}
// go4 102094
Value f3792(Value s2_31736) { 
if (truthy(get(s2_31736, NM(1685), SITE(39266)))) {
return get(s2_31736, NM(1685), SITE(39267));
}
Value u_31737 = get(s2_31736, NM(1271), SITE(39268)); Value d_31738 = (truthy(u_31737) ? (equal(get(u_31737, NM(1678), SITE(39270)), TX(2376)) ? f3792(u_31737) : get(u_31737, NM(76), SITE(39269))) : Value(0.0));
(void)({ const Value t63448 = ({ const Value t63447 = d_31738; truthy(t63447) ? t63447 : Value(1e-9); }); set(s2_31736, NM(1685), t63448, SITE(39271)); t63448; });
(void)({ const Value t63449 = s2_31736; const Value t63451 = get(t63449, NM(76), SITE(39272)); const Value t63452 = add(t63451, d_31738); set(t63449, NM(76), t63452, SITE(39273)); t63452; });
return get(s2_31736, NM(1685), SITE(39274));
}
// spread2 102499
Value f3881(Value free4_32105, Value T4_32106) { 
{ bool go4_32142 = true;
for (; go4_32142; ) {
{
(void)(go4_32142 = false);
for (Walk t64079(free4_32105); t64079.next();) { Value p_32143 = t64079.now();
if (truthy(({ const bool t64084 = !truthy(get(p_32143, NM(1196), SITE(39777))); !t64084 ? Value(t64084) : ({ const Value t64082 = ({ const Value t64080 = T4_32106; ({ const Value t64081[] = {p_32143}; invoke(t64080, NM(159), SITE(39778), t64081, uint32_t(1)); }); }); ({ const Value t64083[] = {Value(function(w3882, "", 1, {p_32143}, 2))}; invoke(t64082, NM(8), SITE(39779), t64083, uint32_t(1)); }); }); }))) {
(void)({ const bool t64085 = (go4_32142 = true); set(p_32143, NM(1196), Value(t64085), SITE(39780)); t64085; });
}
}
}
} }
return undefined;
}
// crew 103062
Value f3939(Value c2_32549, double m3_32550, Value H6_32551, Value tone3_32552) { Globals& G = *now_; if (missing(tone3_32552)) tone3_32552 = Value(function(w3940, "tone3", 1, {}, 2)); 
Value P14_32554 = get(H6_32551, NM(614), SITE(40231));
if (!truthy(P14_32554)) {
return undefined;
}
double w_32555 = (1.5 / m3_32550); double st4_32556 = (truthy(get(H6_32551, NM(93), SITE(40233))) ? std::sin(num(get(H6_32551, NM(93), SITE(40232)))) : 0.0); double up6_32557 = (0.02 * std::fabs(st4_32556));
(void)({ const Value t64641 = c2_32549; invoke(t64641, NM(54), SITE(40234), nullptr, uint32_t(0)); });
(void)({ const Value t64642 = c2_32549; ({ const Value t64643[] = {Value(m3_32550), Value((-m3_32550))}; invoke(t64642, NM(137), SITE(40235), t64643, uint32_t(2)); }); });
(void)({ const Value t64645 = ({ const Value t64644 = TX(72); set(c2_32549, NM(138), t64644, SITE(40236)); t64644; }); set(c2_32549, NM(139), t64645, SITE(40237)); t64645; });

for (Walk t64646(listed({Value((-1.0)), Value(1.0)})); t64646.next();) { Value s2_32567 = t64646.now();
{
double l_32568 = (Jmax(0.0, (num(s2_32567) * st4_32556)) * 0.1);
(void)({ Value t64648 = listed({listed({Value((num(s2_32567) * 0.085)), Value((0.9 + up6_32557))}), listed({Value((num(s2_32567) * 0.11)), Value((0.48 + l_32568))}), listed({Value((num(s2_32567) * 0.125)), Value((0.07 + l_32568))})}); f3941(t64648, 0.135, ({ const Value t64647[] = {G.LEGS7_3263}; call(tone3_32552, undefined, t64647, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
(void)({ Value t64650 = listed({listed({Value((num(s2_32567) * 0.125)), Value((0.045 + l_32568))}), listed({Value((num(s2_32567) * 0.16)), Value((0.035 + l_32568))})}); f3941(t64650, 0.085, ({ const Value t64649[] = {TX(2404)}; call(tone3_32552, undefined, t64649, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
}
}
double y_32559 = (1.42 + up6_32557);
(void)({ const Value t64651 = c2_32549; invoke(t64651, NM(141), SITE(40238), nullptr, uint32_t(0)); });
(void)({ const Value t64652 = c2_32549; ({ const Value t64653[] = {Value((-0.21)), Value(y_32559)}; invoke(t64652, NM(148), SITE(40239), t64653, uint32_t(2)); }); });
(void)({ const Value t64654 = c2_32549; ({ const Value t64655[] = {Value(0.0), Value((y_32559 + 0.07)), Value(0.21), Value(y_32559)}; invoke(t64654, NM(329), SITE(40240), t64655, uint32_t(4)); }); });
(void)({ const Value t64656 = c2_32549; ({ const Value t64657[] = {Value(0.165), Value((0.88 + up6_32557))}; invoke(t64656, NM(147), SITE(40241), t64657, uint32_t(2)); }); });
(void)({ const Value t64658 = c2_32549; ({ const Value t64659[] = {Value((-0.165)), Value((0.88 + up6_32557))}; invoke(t64658, NM(147), SITE(40242), t64659, uint32_t(2)); }); });
(void)({ const Value t64660 = c2_32549; invoke(t64660, NM(146), SITE(40243), nullptr, uint32_t(0)); });
(void)({ const Value t64662 = ({ const Value t64661[] = {G.SHIRT2_3261}; call(tone3_32552, undefined, t64661, uint32_t(1)); }); set(c2_32549, NM(49), t64662, SITE(40244)); t64662; });
(void)({ const Value t64664 = ({ const Value t64663[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64663, uint32_t(1)); }); set(c2_32549, NM(140), t64664, SITE(40245)); t64664; });
(void)({ const double t64665 = w_32555; set(c2_32549, NM(144), Value(t64665), SITE(40246)); t64665; });
(void)({ const Value t64666 = c2_32549; invoke(t64666, NM(145), SITE(40247), nullptr, uint32_t(0)); });
(void)({ const Value t64667 = c2_32549; invoke(t64667, NM(143), SITE(40248), nullptr, uint32_t(0)); });
(void)({ const Value t64669 = ({ const Value t64668[] = {G.BAND2_3262}; call(tone3_32552, undefined, t64668, uint32_t(1)); }); set(c2_32549, NM(49), t64669, SITE(40249)); t64669; });
(void)({ const Value t64670 = c2_32549; ({ const Value t64671[] = {Value((-0.172)), Value((1.02 + up6_32557)), Value(0.344), Value(0.05)}; invoke(t64670, NM(243), SITE(40250), t64671, uint32_t(4)); }); });
for (Walk t64672(listed({Value((-1.0)), Value(1.0)})); t64672.next();) { Value s2_32569 = t64672.now();
(void)({ const Value t64673 = c2_32549; ({ const Value t64674[] = {Value(((num(s2_32569) * 0.115) - 0.022)), Value((1.07 + up6_32557)), Value(0.044), Value(0.36)}; invoke(t64673, NM(243), SITE(40251), t64674, uint32_t(4)); }); });
}
(void)({ const Value t64676 = ({ const Value t64675[] = {G.SKIN8_3264}; call(tone3_32552, undefined, t64675, uint32_t(1)); }); set(c2_32549, NM(49), t64676, SITE(40252)); t64676; });
(void)({ const Value t64677 = c2_32549; ({ const Value t64678[] = {Value((-0.045)), Value(y_32559), Value(0.09), Value(0.12)}; invoke(t64677, NM(243), SITE(40253), t64678, uint32_t(4)); }); });
(void)({ const Value t64679 = c2_32549; invoke(t64679, NM(141), SITE(40254), nullptr, uint32_t(0)); });
(void)({ const Value t64680 = c2_32549; ({ const Value t64681[] = {Value(0.0), Value((1.62 + up6_32557)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64680, NM(142), SITE(40255), t64681, uint32_t(7)); }); });
(void)({ const Value t64682 = c2_32549; invoke(t64682, NM(145), SITE(40256), nullptr, uint32_t(0)); });
(void)({ const Value t64683 = c2_32549; invoke(t64683, NM(143), SITE(40257), nullptr, uint32_t(0)); });
(void)({ const Value t64684 = c2_32549; invoke(t64684, NM(141), SITE(40258), nullptr, uint32_t(0)); });
(void)({ const Value t64685 = c2_32549; ({ const Value t64686[] = {Value(0.0), Value((1.655 + up6_32557)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t64685, NM(142), SITE(40259), t64686, uint32_t(7)); }); });
(void)({ const Value t64687 = c2_32549; invoke(t64687, NM(146), SITE(40260), nullptr, uint32_t(0)); });
(void)({ const Value t64689 = ({ const Value t64688[] = {G.CAP2_3266}; call(tone3_32552, undefined, t64688, uint32_t(1)); }); set(c2_32549, NM(49), t64689, SITE(40261)); t64689; });
(void)({ const Value t64690 = c2_32549; invoke(t64690, NM(143), SITE(40262), nullptr, uint32_t(0)); });
(void)({ const Value t64691 = c2_32549; ({ const Value t64692[] = {Value((-0.1)), Value((1.635 + up6_32557)), Value(0.2), Value(0.025)}; invoke(t64691, NM(243), SITE(40263), t64692, uint32_t(4)); }); });
(void)({ const Value t64694 = ({ const Value t64693[] = {TX(2405)}; call(tone3_32552, undefined, t64693, uint32_t(1)); }); set(c2_32549, NM(140), t64694, SITE(40264)); t64694; });
(void)({ const double t64695 = 0.012; set(c2_32549, NM(144), Value(t64695), SITE(40265)); t64695; });
(void)({ const Value t64696 = c2_32549; invoke(t64696, NM(141), SITE(40266), nullptr, uint32_t(0)); });
(void)({ const Value t64697 = c2_32549; ({ const Value t64698[] = {Value((-0.028)), Value((1.565 + up6_32557))}; invoke(t64697, NM(148), SITE(40267), t64698, uint32_t(2)); }); });
(void)({ const Value t64699 = c2_32549; ({ const Value t64700[] = {Value(0.028), Value((1.565 + up6_32557))}; invoke(t64699, NM(147), SITE(40268), t64700, uint32_t(2)); }); });
(void)({ const Value t64701 = c2_32549; invoke(t64701, NM(145), SITE(40269), nullptr, uint32_t(0)); });
for (Walk t64702(listed({Value((-1.0)), Value(1.0)})); t64702.next();) { Value s2_32570 = t64702.now();
{
Value S37_32571 = listed({Value((num(s2_32570) * 0.2)), Value((y_32559 - 0.045))}); Value e_32572 = listed({({ Value t64703 = element(S37_32571, 0.0); add(t64703, Value((num(s2_32570) * num(element(get(P14_32554, NM(599), SITE(40270)), 0.0))))); }), ({ Value t64704 = element(S37_32571, 1.0); add(t64704, element(get(P14_32554, NM(599), SITE(40271)), 1.0)); })}); Value h4_32573 = listed({({ Value t64705 = element(S37_32571, 0.0); add(t64705, Value((num(s2_32570) * num(element(get(P14_32554, NM(167), SITE(40272)), 0.0))))); }), ({ Value t64706 = element(S37_32571, 1.0); add(t64706, element(get(P14_32554, NM(167), SITE(40273)), 1.0)); })});
(void)({ Value t64708 = listed({S37_32571, e_32572, h4_32573}); f3941(t64708, 0.092, ({ const Value t64707[] = {G.SHIRT2_3261}; call(tone3_32552, undefined, t64707, uint32_t(1)); }), tone3_32552, w_32555, c2_32549); });
Value f3_32574 = get(H6_32551, NM(166), SITE(40274));
(void)({ const Value t64710 = ({ const Value t64709[] = {(equal(f3_32574, Value(1.0)) ? TX(2406) : TX(2407))}; call(tone3_32552, undefined, t64709, uint32_t(1)); }); set(c2_32549, NM(49), t64710, SITE(40275)); t64710; });
(void)({ const Value t64712 = ({ const Value t64711[] = {G.DARK6_3265}; call(tone3_32552, undefined, t64711, uint32_t(1)); }); set(c2_32549, NM(140), t64712, SITE(40276)); t64712; });
(void)({ const double t64713 = w_32555; set(c2_32549, NM(144), Value(t64713), SITE(40277)); t64713; });
(void)({ const Value t64714 = c2_32549; invoke(t64714, NM(141), SITE(40278), nullptr, uint32_t(0)); });
if (equal(f3_32574, Value(1.0))) {
(void)({ const Value t64715 = c2_32549; ({ const Value t64716[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64715, NM(142), SITE(40279), t64716, uint32_t(7)); }); });
} else {
if (equal(f3_32574, Value(2.0))) {
(void)({ const Value t64717 = c2_32549; ({ const Value t64718[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64717, NM(142), SITE(40280), t64718, uint32_t(7)); }); });
} else {
if (equal(f3_32574, Value(3.0))) {
(void)({ const Value t64719 = c2_32549; ({ const Value t64720[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64719, NM(142), SITE(40281), t64720, uint32_t(7)); }); });
} else {
(void)({ const Value t64721 = c2_32549; ({ const Value t64722[] = {element(h4_32573, 0.0), add(element(h4_32573, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_32554, NM(766), SITE(40282)))))), Value(0.0), Value(0.0), Value(G.TAU54_3253)}; invoke(t64721, NM(142), SITE(40283), t64722, uint32_t(7)); }); });
}
}
}
(void)({ const Value t64723 = c2_32549; invoke(t64723, NM(145), SITE(40284), nullptr, uint32_t(0)); });
(void)({ const Value t64724 = c2_32549; invoke(t64724, NM(143), SITE(40285), nullptr, uint32_t(0)); });
if (equal(f3_32574, Value(1.0))) {
{
(void)({ const double t64725 = (w_32555 * 0.7); set(c2_32549, NM(144), Value(t64725), SITE(40286)); t64725; });
(void)({ const Value t64726 = c2_32549; invoke(t64726, NM(141), SITE(40287), nullptr, uint32_t(0)); });
for (Walk t64727(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t64727.next();) { Value i_32575 = t64727.now();
{
(void)({ const Value t64728 = c2_32549; ({ const Value t64729[] = {({ Value t64730 = element(h4_32573, 0.0); add(t64730, Value((num(i_32575) * 0.028))); }), add(element(h4_32573, 1.0), Value(0.05))}; invoke(t64728, NM(148), SITE(40288), t64729, uint32_t(2)); }); });
(void)({ const Value t64731 = c2_32549; ({ const Value t64732[] = {({ Value t64733 = element(h4_32573, 0.0); add(t64733, Value((num(i_32575) * 0.028))); }), add(element(h4_32573, 1.0), Value(0.085))}; invoke(t64731, NM(147), SITE(40289), t64732, uint32_t(2)); }); });
}
}
(void)({ const Value t64734 = c2_32549; invoke(t64734, NM(145), SITE(40290), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_32574, Value(3.0)) || equal(f3_32574, Value(0.0)))) {
{
(void)({ const double t64735 = (w_32555 * 0.7); set(c2_32549, NM(144), Value(t64735), SITE(40291)); t64735; });
(void)({ const Value t64736 = c2_32549; invoke(t64736, NM(141), SITE(40292), nullptr, uint32_t(0)); });
for (Walk t64737(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t64737.next();) { Value i_32576 = t64737.now();
{
(void)({ const Value t64738 = c2_32549; ({ const Value t64739[] = {({ Value t64740 = element(h4_32573, 0.0); add(t64740, Value((num(i_32576) * 0.022))); }), add(element(h4_32573, 1.0), Value(0.075))}; invoke(t64738, NM(148), SITE(40293), t64739, uint32_t(2)); }); });
(void)({ const Value t64741 = c2_32549; ({ const Value t64742[] = {({ Value t64743 = element(h4_32573, 0.0); add(t64743, Value((num(i_32576) * 0.024))); }), add(element(h4_32573, 1.0), Value(0.125))}; invoke(t64741, NM(147), SITE(40294), t64742, uint32_t(2)); }); });
}
}
(void)({ const Value t64744 = c2_32549; invoke(t64744, NM(145), SITE(40295), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64745 = c2_32549; invoke(t64745, NM(61), SITE(40296), nullptr, uint32_t(0)); });
return undefined;
}
// hh 104113
double f4030(Value X_33167, double H6_33146, Value a0_33158, Value b0_33159) { Globals& G = *now_; 
return (H6_33146 * num(({ const Value t65702[] = {Value(({ double t65703 = (num(X_33167) - num(a0_33158)); Jmin(t65703, (num(b0_33159) - num(X_33167))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t65702, uint32_t(3)); })));
}
Value w4030(const Call& c) { (void)c; const double H6_33146 = num(c.fn->held_()[0]); const Value a0_33158 = c.fn->held_()[1]; const Value b0_33159 = c.fn->held_()[2]; return Value(f4030(c[0], H6_33146, a0_33158, b0_33159)); }
// function 106939
Value w4203(const Call& c) { (void)c;   const double z_34120 = num(c.fn->held_()[0]); const double y_34121 = num(c.fn->held_()[1]);  Value a2_34122 = c[0]; 
return Value(({ double t67337 = ({ double t67336 = (z_34120 - num(get(a2_34122, NM(0), SITE(41780)))); Jhypot(t67336, (y_34121 - num(get(a2_34122, NM(108), SITE(41781))))); }); less(Value(t67337), add(get(a2_34122, NM(108), SITE(41782)), Value(5.0)), 0); }));
}
// f3 107004
Value w4219(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34193 = c[0]; 
return ({ Value t67456 = element(p_34193, 0.0); f4186(t67456, element(p_34193, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// function 107073
Value w4239(const Call& c) { (void)c;     Value p_34252 = c[0]; 
return p_34252;
}
// soft9 130820
Value f4432(Value l_35300, Value x_35227) { 
{ double n3_35301 = 1.0;
for (; ({ double t69372 = n3_35301; less(Value(t69372), lengthOf(l_35300, SITE(42744)), 0); }); (n3_35301 = (n3_35301 + 1.0))) {
(void)({ const Value t69373 = x_35227; ({ Arr* t69374 = array(3); spread(t69374, element(l_35300, (n3_35301 - 1.0))); t69374->push(Value((num(({ Value t69375 = element(element(l_35300, (n3_35301 - 1.0)), 0.0); add(t69375, element(element(l_35300, n3_35301), 0.0)); })) / 2.0))); t69374->push(Value((num(({ Value t69376 = element(element(l_35300, (n3_35301 - 1.0)), 1.0); add(t69376, element(element(l_35300, n3_35301), 1.0)); })) / 2.0))); const Value t69374r = invoke(t69373, NM(329), SITE(42745), t69374->a, uint32_t(t69374->n)); keep(t69374); t69374r; }); });
} }
(void)({ const Value t69377 = x_35227; ({ Arr* t69378 = array(1); spread(t69378, element(l_35300, (num(lengthOf(l_35300, SITE(42746))) - 1.0))); const Value t69378r = invoke(t69377, NM(147), SITE(42747), t69378->a, uint32_t(t69378->n)); keep(t69378); t69378r; }); });
return undefined;
}
// absorb 137123
double f4494(double f3_35766, Value T4_35767, Value hum2_35768) { if (missing(T4_35767)) T4_35767 = Value(15.0); if (missing(hum2_35768)) hum2_35768 = Value(65.0); 
Value K_35769 = add(T4_35767, Value(273.15)); double r_35770 = (num(K_35769) / 293.15); double sat_35771 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_35769)), 1.261)) + 4.6151)); double h4_35772 = (num(hum2_35768) * sat_35771); double fO_35773 = (24.0 + (((40400.0 * h4_35772) * (0.02 + h4_35772)) / (0.391 + h4_35772))); double fN_35774 = (Jpow(r_35770, (-0.5)) * (9.0 + ((280.0 * h4_35772) * std::exp(((-4.17) * (Jpow(r_35770, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_35766) * f3_35766) * ((1.84e-11 * std::sqrt(r_35770)) + (Jpow(r_35770, (-2.5)) * ({ double t70279 = ((0.01275 * std::exp(((-2239.1) / num(K_35769)))) / (fO_35773 + ((f3_35766 * f3_35766) / fO_35773))); (t70279 + ((0.1068 * std::exp(((-3352.0) / num(K_35769)))) / (fN_35774 + ((f3_35766 * f3_35766) / fN_35774)))); }))));
}
// function 139581
Value w4509(const Call& c) { (void)c;   const Value x_35817 = c.fn->held_()[0]; const Value l_35828 = c.fn->held_()[1]; const double W8_35826 = num(c.fn->held_()[2]); const double y_35829 = num(c.fn->held_()[3]);  Value s2_35834 = c[0]; Value n3_35835 = c[1]; 
return ({ const Value t70408 = x_35817; ({ const Value t70409[] = {s2_35834, add(l_35828, Value((W8_35826 / 2.0))), Value(((y_35829 + 15.0) + (num(n3_35835) * 14.0)))}; invoke(t70408, NM(53), SITE(43333), t70409, uint32_t(3)); }); });
}
// function 143747
Value w4552(const Call& c) { (void)c;   const Value c2_36099 = c.fn->held_()[0];  Value q2_36105 = c[0]; 
return Value(({ Value t70865 = get(q2_36105, NM(32), SITE(43821)); equal(t70865, get(c2_36099, NM(92), SITE(43822))); }));
}
// useCars 143909
Value f4649(Value list4_36340, Value mixed_36341) { Globals& G = *now_; if (missing(mixed_36341)) mixed_36341 = Value(array()); 
(void)(G.T3_4349 = ({ const Value t71539 = global(NM(2), SITE(44470)); ({ const Value t71540[] = {({ const Value t71542 = ({ Arr* t71541 = array(2); spread(t71541, list4_36340); spread(t71541, mixed_36341); Value{t71541}; }); ({ const Value t71543[] = {Value(function(w4650, "", 1, {}, 2))}; invoke(t71542, NM(41), SITE(44471), t71543, uint32_t(1)); }); })}; invoke(t71539, NM(1065), SITE(44472), t71540, uint32_t(1)); }); }));
for (Keys t71544(G.LATER_4345); t71544.next();) { Value i_36346 = t71544.now();
if (truthy(element(G.T3_4349, i_36346))) {
{
(void)({ Value t71546 = G.CARS4_4344; ({ const Value t71545 = element(G.LATER_4345, i_36346); put(t71546, i_36346, t71545); t71545; }); });
Value g_36347 = ({ Value t71548; t71548 = ({ const Value t71550 = ({ Value t71549 = G.GROUPS2_4372; element(t71549, element(G.LATERGROUP_4347, i_36346)); }); if (t71550.none()) goto L71547; get(t71550, NM(1375), SITE(44473)); }); L71547: t71548; });
if (truthy(({ const Value t71553 = g_36347; !truthy(t71553) ? t71553 : Value(!truthy(({ const Value t71551 = g_36347; ({ const Value t71552[] = {Value(num(i_36346))}; invoke(t71551, NM(249), SITE(44474), t71552, uint32_t(1)); }); }))); }))) {
(void)({ const Value t71554 = g_36347; ({ const Value t71555[] = {Value(num(i_36346))}; invoke(t71554, NM(5), SITE(44475), t71555, uint32_t(1)); }); });
}
}
}
}
for (Keys t71556(G.LATERGUESTS_4346); t71556.next();) { Value i_36348 = t71556.now();
if (truthy(element(G.T3_4349, i_36348))) {
(void)({ Value t71558 = G.GUESTS_4348; ({ const Value t71557 = element(G.LATERGUESTS_4346, i_36348); put(t71558, i_36348, t71557); t71557; }); });
}
}
for (Walk t71559(mixed_36341); t71559.next();) { const Value t71560 = t71559.now(); needObject(t71560); Value i_36349 = get(t71560, NM(92), SITE(44476));
{
Value b_36350 = ({ Value t71562 = G.CARS4_4344; element(t71562, ({ const Value t71561[] = {i_36349}; call(G.bodyOf_160, undefined, t71561, uint32_t(1)); })); }); Value k_36351 = ({ const Value t71563[] = {i_36349}; call(G.kitOf_165, undefined, t71563, uint32_t(1)); }); Value q2_36352 = element(G.KITS_163, k_36351); bool d_36353 = !truthy(q2_36352);
if (!truthy(b_36350)) {
continue;
}
double more7_36354 = (truthy(({ Value t71566; t71566 = ({ const Value t71567 = q2_36352; if (t71567.none()) goto L71565; get(t71567, NM(1911), SITE(44478)); }); L71565: t71566; })) ? ((-num(get(b_36350, NM(1910), SITE(44477)))) * 0.4) : (truthy(q2_36352) ? Jround((num(({ const Value t71564[] = {k_36351}; call(G.partsOf2_4324, undefined, t71564, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_36355 = ({ Value t71569; t71569 = ({ const Value t71570 = q2_36352; if (t71570.none()) goto L71568; get(t71570, NM(1363), SITE(44479)); }); L71568: t71569; }); bool keep4_36356 = equal(({ Value t71572; t71572 = ({ const Value t71573 = q2_36352; if (t71573.none()) goto L71571; get(t71573, NM(1362), SITE(44480)); }); L71571: t71572; }), i_36349);
(void)({ const Value t71574 = global(NM(2), SITE(44481)); ({ const Value t71575[] = {G.CARS4_4344, i_36349, made(SHAPE(706), {Value(false), Value(true), (d_36353 ? ({ const Value t71576[] = {get(b_36350, NM(1914), SITE(44482)), Value((num(get(b_36350, NM(1910), SITE(44483))) * 0.3)), get(b_36350, NM(1842), SITE(44484)), get(b_36350, NM(212), SITE(44485)), get(b_36350, NM(1915), SITE(44486)), get(b_36350, NM(1844), SITE(44487)), get(b_36350, NM(727), SITE(44488)), Value(9.0), get(b_36350, NM(374), SITE(44489)), get(b_36350, NM(9), SITE(44490)), get(b_36350, NM(74), SITE(44491)), get(b_36350, NM(1916), SITE(44492)), Value(1.0), Value(0.0)}; call(G.row5_4343, undefined, t71576, uint32_t(14)); }) : ({ const Value t71577[] = {add(get(b_36350, NM(1914), SITE(44493)), Value(more7_36354)), add(get(b_36350, NM(1910), SITE(44494)), Value(more7_36354)), get(x_36355, NM(1842), SITE(44495)), (keep4_36356 ? (truthy(({ Value t71579; t71579 = get(({ const Value t71582 = ({ const Value t71580 = get(q2_36352, NM(602), SITE(44498)); ({ const Value t71581[] = {Value(function(w4654, "", 1, {}, 2))}; invoke(t71580, NM(332), SITE(44499), t71581, uint32_t(1)); }); }); if (t71582.none()) goto L71578; get(t71582, NM(619), SITE(44500)); }), NM(1898), SITE(44501)); L71578: t71579; })) ? Value(Jround((num(get(x_36355, NM(212), SITE(44496))) * 0.6))) : get(b_36350, NM(212), SITE(44497))) : get(x_36355, NM(212), SITE(44502))), get(x_36355, NM(1915), SITE(44503)), get(x_36355, NM(1844), SITE(44504)), get(b_36350, NM(727), SITE(44505)), Value(9.0), get(b_36350, NM(374), SITE(44506)), get(b_36350, NM(9), SITE(44507)), get(b_36350, NM(74), SITE(44508)), get(x_36355, NM(1916), SITE(44509)), Value(1.0), Value(0.0)}; call(G.row5_4343, undefined, t71577, uint32_t(14)); }))})}; invoke(t71574, NM(1468), SITE(44510), t71575, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_36341, SITE(44511)))) {
(void)({ Value t71588 = G.GROUPS2_4372; ({ const Value t71587 = made(SHAPE(707), {TX(2805), ({ const Value t71585 = ({ const Value t71583 = mixed_36341; ({ const Value t71584[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t71583, NM(4), SITE(44512), t71584, uint32_t(1)); }); }); ({ const Value t71586[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t71585, NM(41), SITE(44513), t71586, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t71588, NM(1919), t71587, SITE(44514)); t71587; }); });
}
return undefined;
}
// function 144795
Value w4744(const Call& c) { (void)c;     Value x_36697 = c[0]; 
return Value(!equal(get(x_36697, NM(166), SITE(45455)), TX(2601)));
}
// function 145840
Value w4775(const Call& c) { Globals& G = *now_; (void)c;   const Value e_36784 = c.fn->held_()[0];  Value x_36790 = c[0]; Value y_36791 = c[1]; 
return Value(({ Value t73125 = ({ const Value t73123[] = {element(get(e_36784, NM(2004), SITE(45859)), x_36790)}; call(G.isRival_4433, undefined, t73123, uint32_t(1)); }); (num(t73125) - num(({ const Value t73124[] = {element(get(e_36784, NM(2004), SITE(45860)), y_36791)}; call(G.isRival_4433, undefined, t73124, uint32_t(1)); }))); }));
}
// endWeek 146380
Value f4819(Value s2_36989) { Globals& G = *now_; 
if ((!truthy(get(s2_36989, NM(1925), SITE(46839))) && (Jmod(num(get(s2_36989, NM(1826), SITE(46840))), 2.0) == 0.0))) {
for (Walk t73992(({ const Value t73993 = global(NM(2), SITE(46841)); ({ const Value t73994[] = {G.CLASSES_4370}; invoke(t73993, NM(421), SITE(46842), t73994, uint32_t(1)); }); })); t73992.next();) { Value c2_36990 = t73992.now();
{
Value w_36991 = f4679(s2_36989, c2_36990);
if (truthy(({ const Value t73998 = ({ const bool t73996 = equal(c2_36990, ({ const Value t73995[] = {s2_36989}; call(G.classFor_4482, undefined, t73995, uint32_t(1)); })); !t73996 ? Value(t73996) : lengthOf(get(s2_36989, NM(1375), SITE(46843)), SITE(46844)); }); !truthy(t73998) ? t73998 : ({ const Value t73997[] = {s2_36989, Value(0.4)}; call(G.hit_4340, undefined, t73997, uint32_t(2)); }); }))) {
(void)({ const Value t73999[] = {s2_36989, glue({TX(3315), ({ const Value t74000[] = {s2_36989, w_36991}; call(G.nameOf_4435, undefined, t74000, uint32_t(2)); }), TX(3316), get(element(G.CLASSES_4370, c2_36990), NM(18), SITE(46845)), TX(2645)})}; call(G.note_4400, undefined, t73999, uint32_t(2)); });
}
}
}
}
(void)({ Value t74004 = get(s2_36989, NM(1852), SITE(46848)); ({ const Value t74003 = ({ const Value t74001[] = {Value((num(({ const Value t74002 = get(get(s2_36989, NM(1852), SITE(46846)), NM(1524), SITE(46847)); truthy(t74002) ? t74002 : Value(0.0); })) * 0.88))}; call(G.r2_4330, undefined, t74001, uint32_t(1)); }); set(t74004, NM(1524), t74003, SITE(46849)); t74003; }); });
(void)({ const Value t74005 = null; set(s2_36989, NM(1926), t74005, SITE(46850)); t74005; });
if (truthy(get(s2_36989, NM(1887), SITE(46851)))) {
{
double v_36992 = ({ Value t74007 = get(get(s2_36989, NM(1887), SITE(46852)), NM(37), SITE(46853)); Jmin(num(t74007), num(({ const Value t74006[] = {get(s2_36989, NM(1887), SITE(46854))}; call(G.weekly_4505, undefined, t74006, uint32_t(1)); }))); });
(void)({ const Value t74008 = get(s2_36989, NM(1887), SITE(46855)); const Value t74010 = get(t74008, NM(37), SITE(46856)); const double t74011 = (num(t74010) - v_36992); set(t74008, NM(37), Value(t74011), SITE(46857)); t74011; });
(void)f4660(s2_36989, Value((-v_36992)), TX(2817));
if (less(get(get(s2_36989, NM(1887), SITE(46858)), NM(37), SITE(46859)), Value(0.0), 2)) {
{
(void)({ const Value t74012 = null; set(s2_36989, NM(1887), t74012, SITE(46860)); t74012; });
(void)({ const Value t74013[] = {s2_36989, TX(3317), TX(2630)}; call(G.note_4400, undefined, t74013, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_36989, NM(1375), SITE(46861)), SITE(46862)), Value(1.0), 1)) {
(void)f4660(s2_36989, Value(((-20.0) * (num(lengthOf(get(s2_36989, NM(1375), SITE(46863)), SITE(46864))) - 1.0))), TX(3318));
}
(void)({ const Value t74014[] = {s2_36989, Value((less(get(s2_36989, NM(18), SITE(46865)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4404, undefined, t74014, uint32_t(2)); });
for (Keys t74015(get(s2_36989, NM(1877), SITE(46866))); t74015.next();) { Value id_36993 = t74015.now();
{
Value m3_36994 = element(get(s2_36989, NM(1877), SITE(46867)), id_36993); Value r_36995 = element(G.RIVALS_4387, id_36993);
(void)({ const double t74018 = ({ Value t74017 = get(r_36995, NM(1918), SITE(46868)); Jmin(num(t74017), num(({ Value t74016 = get(m3_36994, NM(1918), SITE(46869)); add(t74016, Value((num(get(r_36995, NM(1918), SITE(46870))) * 0.08))); }))); }); set(m3_36994, NM(1918), Value(t74018), SITE(46871)); t74018; });
double p_36996 = (equal(id_36993, TX(2952)) ? 0.1 : ((equal(id_36993, TX(3319)) || equal(id_36993, TX(2954))) ? 0.05 : 0.018));
if (truthy(({ const bool t74022 = ({ Value t74020 = get(m3_36994, NM(904), SITE(46872)); less(t74020, ({ const Value t74019[] = {s2_36989}; call(G.stamp2_4429, undefined, t74019, uint32_t(1)); }), 2); }); !t74022 ? Value(t74022) : ({ const Value t74021[] = {s2_36989, Value(p_36996)}; call(G.hit_4340, undefined, t74021, uint32_t(2)); }); }))) {
{
(void)({ const Value t74025 = ({ Value t74024 = add(({ const Value t74023[] = {s2_36989}; call(G.stamp2_4429, undefined, t74023, uint32_t(1)); }), Value(1.0)); add(t74024, Value(std::floor((f4648(s2_36989) * 3.0)))); }); set(m3_36994, NM(904), t74025, SITE(46873)); t74025; });
if (truthy(({ const bool t74028 = less(({ Value t74026 = get(m3_36994, NM(30), SITE(46874)); add(t74026, get(m3_36994, NM(168), SITE(46875))); }), Value(0.0), 1); !t74028 ? Value(t74028) : ({ const Value t74027[] = {s2_36989, Value(0.5)}; call(G.hit_4340, undefined, t74027, uint32_t(2)); }); }))) {
(void)({ const Value t74029[] = {s2_36989, ({ const Value t74030[] = {s2_36989, TX(3320), listed({glue({get(r_36995, NM(97), SITE(46876)), TX(3266), ({ const Value t74031[] = {get(r_36995, NM(92), SITE(46877))}; call(G.carName_4350, undefined, t74031, uint32_t(1)); }), TX(3321)}), glue({TX(3322), get(r_36995, NM(97), SITE(46878)), TX(3323)}), glue({get(r_36995, NM(97), SITE(46879)), TX(3324), ({ const Value t74032[] = {get(r_36995, NM(92), SITE(46880))}; call(G.carName_4350, undefined, t74032, uint32_t(1)); }), TX(3325)})})}; call(G.say2_4342, undefined, t74030, uint32_t(3)); })}; call(G.note_4400, undefined, t74029, uint32_t(2)); });
}
}
}
}
}
for (Walk t74033(({ Arr* t74034 = array(1); spread(t74034, get(s2_36989, NM(1375), SITE(46881))); Value{t74034}; })); t74033.next();) { Value c2_36997 = t74033.now();
if (truthy(({ const Value t74037 = get(c2_36997, NM(1886), SITE(46882)); !truthy(t74037) ? t74037 : Value(({ Value t74036 = get(c2_36997, NM(1886), SITE(46883)); less(t74036, ({ const Value t74035[] = {s2_36989}; call(G.stamp2_4429, undefined, t74035, uint32_t(1)); }), 2); })); }))) {
{
Value v_36998 = ({ const Value t74038[] = {c2_36997, ({ Arr* t74039 = array(2); t74039->push(s2_36989); spread(t74039, ({ const Value t74040[] = {c2_36997}; call(G.advert_4454, undefined, t74040, uint32_t(1)); })); const Value t74039r = call(G.between5_4339, undefined, t74039->a, uint32_t(t74039->n)); keep(t74039); t74039r; })}; call(G.ofWorth_4455, undefined, t74038, uint32_t(2)); });
(void)f4660(s2_36989, v_36998, TX(3166));
(void)({ const Value t74043 = ({ const Value t74041 = get(s2_36989, NM(1375), SITE(46884)); ({ const Value t74042[] = {Value(function(w4820, "", 1, {c2_36997}, 2))}; invoke(t74041, NM(4), SITE(46885), t74042, uint32_t(1)); }); }); set(s2_36989, NM(1375), t74043, SITE(46886)); t74043; });
(void)({ const Value t74044[] = {s2_36989, ({ const Value t74045[] = {s2_36989, TX(3326), listed({glue({TX(2786), ({ const Value t74046[] = {get(c2_36997, NM(92), SITE(46887))}; call(G.the_4354, undefined, t74046, uint32_t(1)); }), TX(2913), ({ const Value t74047[] = {v_36998}; call(G.money_4333, undefined, t74047, uint32_t(1)); }), TX(3327)}), glue({({ const Value t74048[] = {get(c2_36997, NM(92), SITE(46888))}; call(G.The_4355, undefined, t74048, uint32_t(1)); }), TX(3328), ({ const Value t74049[] = {v_36998}; call(G.money_4333, undefined, t74049, uint32_t(1)); }), TX(3329)}), glue({({ const Value t74050[] = {v_36998}; call(G.money_4333, undefined, t74050, uint32_t(1)); }), TX(2913), ({ const Value t74051[] = {get(c2_36997, NM(92), SITE(46889))}; call(G.the_4354, undefined, t74051, uint32_t(1)); }), TX(3330)})})}; call(G.say2_4342, undefined, t74045, uint32_t(3)); })}; call(G.note_4400, undefined, t74044, uint32_t(2)); });
}
}
}
(void)f4732(s2_36989, TX(2738), undefined);
(void)({ const Value t74052 = G.W7_4557; ({ const Value t74053[] = {s2_36989}; invoke(t74052, NM(1624), SITE(46890), t74053, uint32_t(1)); }); });
(void)({ const Value t74054 = null; set(s2_36989, NM(746), t74054, SITE(46891)); t74054; });
if (({ Value t74055 = get(s2_36989, NM(1826), SITE(46892)); less(t74055, Value(G.WEEKS_4327), 3); })) {
{
(void)f4821(s2_36989);
return undefined;
}
}
({ const Value t74056 = s2_36989; const Value t74058 = get(t74056, NM(1826), SITE(46893)); const double t74059 = (num(t74058) + 1.0); set(t74056, NM(1826), Value(t74059), SITE(46894)); t74059; });
(void)f4712(s2_36989);
return undefined;
}
// function 146556
Value w4839(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37041 = c[0]; 
return (equal(n3_37041, TX(2726)) ? n3_37041 : add(TX(3097), ({ const Value t74256[] = {Value(23.0)}; call(G.carName_4350, undefined, t74256, uint32_t(1)); })));
}
// function 147620
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37346 = c[0]; 
return ({ const Value t75050[] = {p3_37346, Value(2.0)}; call(G.lying_1344, undefined, t75050, uint32_t(2)); });
}
// function 147627
Value w4936(const Call& c) { (void)c;     Value p2_37350 = c[0]; 
return ({ const Value t75058 = p2_37350; ({ const Value t75059[] = {Value(0.033), Value(0.0), Value(function(w4937, "", 1, {}, 2))}; invoke(t75058, NM(410), SITE(47647), t75059, uint32_t(3)); }); });
}
// extras 149358
Value f5068(Value c2_37831, Value where_37832, Value at14_37833) { 
const Value t76137 = c2_37831; needObject(t76137); Value p_37834 = get(t76137, NM(584), SITE(48270)); Value P14_37835 = get(t76137, NM(614), SITE(48271)); Value V3_37836 = get(t76137, NM(2101), SITE(48272)); Value X_37837 = get(t76137, NM(90), SITE(48273)); Value s2_37838 = get(t76137, NM(64), SITE(48274)); Value t_37839 = get(t76137, NM(104), SITE(48275)); Value k_37840 = get(V3_37836, NM(117), SITE(48276)); Value G15_37841 = get(c2_37831, NM(404), SITE(48277));
if (equal(where_37832, TX(1068))) {
{
if (truthy(get(s2_37838, NM(2102), SITE(48278)))) {
(void)({ const Value t76138[] = {add(get(get(get(P14_37835, NM(6), SITE(48279)), NM(2103), SITE(48280)), NM(0), SITE(48281)), Value(0.1)), Value((num(get(get(get(P14_37835, NM(6), SITE(48282)), NM(2103), SITE(48283)), NM(33), SITE(48284))) - 0.2)), Value(function(w5069, "", 1, {}, 2))}; call(at14_37833, undefined, t76138, uint32_t(3)); });
}
if (truthy(get(s2_37838, NM(2065), SITE(48285)))) {
(void)({ const Value t76139[] = {add(add(add(get(get(get(P14_37835, NM(6), SITE(48286)), NM(2104), SITE(48287)), NM(0), SITE(48288)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_37835, NM(6), SITE(48289)), NM(2104), SITE(48290)), NM(33), SITE(48291)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5070, "", 1, {}, 2))}; call(at14_37833, undefined, t76139, uint32_t(3)); });
}
}
}
if (equal(where_37832, TX(654))) {
{
if (truthy(({ const bool t76140 = equal(get(s2_37838, NM(2105), SITE(48292)), TX(1099)); !t76140 ? Value(t76140) : get(s2_37838, NM(1746), SITE(48293)); }))) {
{
const Value t76141 = listOf(get(s2_37838, NM(1746), SITE(48294))); Value x_37845 = element(t76141, 0.0); Value y_37846 = element(t76141, 1.0); Value r_37847 = element(t76141, 2.0);
(void)({ const Value t76142 = p_37834; ({ const Value t76143[] = {({ const Value t76144[] = {x_37845}; call(X_37837, undefined, t76144, uint32_t(1)); }), Value(({ Value t76146 = get(V3_37836, NM(33), SITE(48295)); (num(t76146) - (num(add(y_37846, ({ const Value t76145 = get(c2_37831, NM(616), SITE(48296)); truthy(t76145) ? t76145 : Value(0.0); }))) * num(k_37840))); })), Value(function(w5072, "", 1, {t_37839, s2_37838, r_37847}, 2))}; invoke(t76142, NM(6), SITE(48297), t76143, uint32_t(3)); }); });
}
}
if (truthy(get(s2_37838, NM(2106), SITE(48298)))) {
(void)({ const Value t76147 = c2_37831; ({ const Value t76148[] = {TX(3695), Value(function(w5074, "", 1, {}, 2))}; invoke(t76147, NM(2107), SITE(48299), t76148, uint32_t(2)); }); });
}
if (truthy(get(s2_37838, NM(2108), SITE(48300)))) {
(void)({ const Value t76149 = c2_37831; ({ const Value t76150[] = {TX(3685), Value(function(w5076, "", 1, {}, 2))}; invoke(t76149, NM(2107), SITE(48301), t76150, uint32_t(2)); }); });
}
if (truthy(({ const Value t76151 = get(s2_37838, NM(300), SITE(48302)); !truthy(t76151) ? t76151 : Value(!truthy(get(c2_37831, NM(311), SITE(48303)))); }))) {
(void)({ const Value t76152 = c2_37831; ({ const Value t76153[] = {TX(3685), Value(function(w5078, "", 1, {t_37839}, 2))}; invoke(t76152, NM(2107), SITE(48304), t76153, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5068(const Call& c) { (void)c;  return Value(f5068(c[0], c[1], c[2])); }
// function 149412
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37860 = c.fn->held_()[0]; const double down5_37869 = num(c.fn->held_()[1]);  Value p2_37879 = c[0]; 
return ({ const Value t76226[] = {p2_37879, made(SHAPE(807), {get(G15_37860, NM(98), SITE(48338)), Value((down5_37869 > 0.5))})}; call(G.gearbox_1356, undefined, t76226, uint32_t(2)); });
}
// function 150656
Value w5174(const Call& c) { (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38199 = c[0]; 
return ({ const Value t77355 = p3_38199; ({ const Value t77356[] = {Value(0.5), Value(function(w5175, "", 0, {p3_38199, Value(L2_38198)}, 2))}; invoke(t77355, NM(964), SITE(48920), t77356, uint32_t(2)); }); });
}
// function 150665
Value w5180(const Call& c) { (void)c;     Value p3_38203 = c[0]; 
(void)({ const Value t77366 = p3_38203; ({ const Value t77367[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(3817), Value(1.0), Value(0.012)}; invoke(t77366, NM(108), SITE(48924), t77367, uint32_t(7)); }); });
(void)({ const Value t77368 = p3_38203; ({ const Value t77369[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1679), Value(0.012)}; invoke(t77368, NM(168), SITE(48925), t77369, uint32_t(3)); }); });
return undefined;
}
// function 151240
Value w5221(const Call& c) { Globals& G = *now_; (void)c;     Value i_38318 = c[0]; 
return listed({Value((std::cos(((num(i_38318) * num(G.TAU73_4771)) / 6.0)) * 0.024)), Value((std::sin(((num(i_38318) * num(G.TAU73_4771)) / 6.0)) * 0.024))});
}
// function 151733
Value w5232(const Call& c) { (void)c;   const Value u_38350 = c.fn->held_()[0]; const Value t_38349 = c.fn->held_()[1];  Value p2_38356 = c[0]; 
return f5222(p2_38356, Value(0.42), Value(0.62), u_38350, 0.72, 0.92, t_38349);
}
// hot3 152006
double f5296(Value t_38546, double dies_38541) { Globals& G = *now_; 
return ({ double t78180 = (0.9 * num(({ const Value t78178[] = {t_38546, Value(2.6), Value(dies_38541)}; call(G.S19_4773, undefined, t78178, uint32_t(3)); }))); (t78180 * (1.0 - (0.75 * num(({ const Value t78179[] = {t_38546, Value(dies_38541), Value((dies_38541 + 5.0))}; call(G.S19_4773, undefined, t78179, uint32_t(3)); }))))); });
}
// function 152032
Value w5311(const Call& c) { (void)c;     Value p2_38581 = c[0]; 
(void)({ const Value t78235 = p2_38581; ({ const Value t78236[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1643), Value(0.014)}; invoke(t78235, NM(168), SITE(49429), t78236, uint32_t(3)); }); });
for (Walk t78237(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t78237.next();) { Value a2_38582 = t78237.now();
(void)({ const Value t78238 = p2_38581; ({ const Value t78239[] = {listed({listed({a2_38582, Value(0.11)}), listed({a2_38582, Value(0.17)})}), TX(1643), Value(0.006)}; invoke(t78238, NM(168), SITE(49430), t78239, uint32_t(3)); }); });
}
return undefined;
}
// function 152223
Value w5379(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38780 = c[0]; 
(void)({ const Value t78578 = p2_38780; ({ const Value t78579[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU73_4771, TX(3596), Value(0.007)}; invoke(t78578, NM(158), SITE(49674), t78579, uint32_t(7)); }); });
(void)({ const Value t78580 = p2_38780; ({ const Value t78581[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1643), Value(0.012)}; invoke(t78580, NM(168), SITE(49675), t78581, uint32_t(3)); }); });
return undefined;
}
// function 152527
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38995 = c.fn->held_()[0];  Value p2_39015 = c[0]; 
return ({ const Value t79038 = p2_39015; ({ const Value t79039[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t79040[] = {t_38995, Value(2.6), Value(2.9)}; call(G.S21_4831, undefined, t79040, uint32_t(3)); })))))}; invoke(t79038, NM(289), SITE(49972), t79039, uint32_t(3)); }); });
}
// function 152560
Value w5436(const Call& c) { Globals& G = *now_; (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39051 = c[0]; 
return ({ const Value t79119[] = {p2_39051, made(SHAPE(923), {Value(R3_39037), null, Value(1.0)})}; call(G.hub_1347, undefined, t79119, uint32_t(2)); });
}
// impulse 153630
Value f5528(Value kind3_39389, Value rate_39390, Value rnd5_39391) { Globals& G = *now_; if (missing(rnd5_39391)) rnd5_39391 = f5532(7.0); 
Value R3_39392 = element(G.ROOMS3_4875, kind3_39389); const Value t79700 = listOf(get(R3_39392, NM(160), SITE(50332))); Value L2_39393 = element(t79700, 0.0); Value W8_39394 = element(t79700, 1.0); Value H6_39395 = element(t79700, 2.0); bool open10_39396 = !truthy(H6_39395); double c2_39397 = 343.0; double d0_39398 = num(({ const Value t79701 = global(NM(39), SITE(50333)); ({ Arr* t79702 = array(1); spread(t79702, ({ const Value t79703 = get(R3_39392, NM(80), SITE(50334)); ({ const Value t79704[] = {Value(function(w5529, "", 2, {R3_39392}, 2))}; invoke(t79703, NM(41), SITE(50335), t79704, uint32_t(1)); }); })); const Value t79702r = invoke(t79701, NM(1688), SITE(50336), t79702->a, uint32_t(t79702->n)); keep(t79702); t79702r; }); })); double n3_39399 = std::ceil((num(rate_39390) * Jmax(0.12, (num(get(R3_39392, NM(1449), SITE(50337))) * 0.9)))); Value out8_39400 = listed({({ const Value t79705[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50338)), t79705, uint32_t(1)); }), ({ const Value t79706[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50339)), t79706, uint32_t(1)); })});
{ double x_39403 = (-2.0);
for (; (x_39403 <= 2.0); (x_39403 = (x_39403 + 1.0))) {
{ double y_39404 = (-2.0);
for (; (y_39404 <= 2.0); (y_39404 = (y_39404 + 1.0))) {
{ double z_39405 = (-2.0);
for (; (z_39405 <= 2.0); (z_39405 = (z_39405 + 1.0))) {
{
double b_39406 = ({ double t79711 = ({ double t79710 = std::fabs(x_39403); (t79710 + std::fabs(y_39404)); }); (t79711 + std::fabs(z_39405)); });
if (truthy(({ const bool t79717 = (!truthy(b_39406) || (b_39406 > 2.0)); t79717 ? Value(t79717) : ({ const bool t79716 = open10_39396; !t79716 ? Value(t79716) : ({ const Value t79715 = ({ const Value t79714 = ({ const Value t79713 = ({ const double t79712 = x_39403; truthy(t79712) ? Value(t79712) : Value((y_39404 > 0.0)); }); truthy(t79713) ? t79713 : Value((z_39405 > 0.0)); }); truthy(t79714) ? t79714 : Value((z_39405 < (-1.0))); }); truthy(t79715) ? t79715 : Value((y_39404 < (-1.0))); }); }); }))) {
continue;
}

Value p_39408 = listed({({ double t79718 = x_39403; f5530(t79718, element(get(R3_39392, NM(80), SITE(50340)), 0.0), L2_39393); }), ({ double t79719 = y_39404; f5530(t79719, element(get(R3_39392, NM(80), SITE(50341)), 1.0), W8_39394); }), (open10_39396 ? (truthy(z_39405) ? Value((-num(element(get(R3_39392, NM(80), SITE(50342)), 2.0)))) : element(get(R3_39392, NM(80), SITE(50343)), 2.0)) : ({ double t79720 = z_39405; f5530(t79720, element(get(R3_39392, NM(80), SITE(50344)), 2.0), H6_39395); }))}); Value d_39409 = ({ const Value t79721 = p_39408; ({ const Value t79722[] = {Value(function(w5531, "", 2, {R3_39392}, 2))}; invoke(t79721, NM(41), SITE(50345), t79722, uint32_t(1)); }); }); double far6_39410 = num(({ const Value t79723 = global(NM(39), SITE(50346)); ({ Arr* t79724 = array(1); spread(t79724, d_39409); const Value t79724r = invoke(t79723, NM(1688), SITE(50347), t79724->a, uint32_t(t79724->n)); keep(t79724); t79724r; }); })); double t_39411 = ((far6_39410 - d0_39398) / c2_39397); double g_39412 = ((({ Value t79725 = get(R3_39392, NM(2168), SITE(50348)); (num(t79725) * Jpow(num(get(R3_39392, NM(317), SITE(50349))), b_39406)); }) * d0_39398) / far6_39410); double side7_39413 = (num(element(d_39409, 0.0)) / far6_39410);
for (Walk t79726(listed({Value(0.0), Value(1.0)})); t79726.next();) { Value e_39419 = t79726.now();
{
double i_39420 = (((t_39411 + ((truthy(e_39419) ? (-side7_39413) : side7_39413) * 0.00025)) + 0.00025) * num(rate_39390)); double k_39421 = std::floor(i_39420); double f3_39422 = (i_39420 - k_39421);
double a2_39423 = (g_39412 * (1.0 + ((truthy(e_39419) ? side7_39413 : (-side7_39413)) * 0.35)));
for (Walk t79727(listed({listed({Value(k_39421), Value(((1.0 - f3_39422) * 0.6))}), listed({Value((k_39421 + 1.0)), Value(((0.4 * (1.0 - f3_39422)) + (0.6 * f3_39422)))}), listed({Value((k_39421 + 2.0)), Value((0.4 * f3_39422))})})); t79727.next();) { const Value t79728 = listOf(t79727.now()); Value j_39424 = element(t79728, 0.0); Value w_39425 = element(t79728, 1.0);
if (less(j_39424, Value(n3_39399), 0)) {
(void)({ const Value t79729 = element(out8_39400, e_39419); const Value t79730 = j_39424; const Value t79731 = element(t79729, t79730); const Value t79732 = add(t79731, Value((a2_39423 * num(w_39425)))); put(t79729, t79730, t79732); t79732; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_39392, NM(468), SITE(50350)))) {
for (Walk t79733(out8_39400); t79733.next();) { Value o_39426 = t79733.now();
{
double start3_39427 = ((2.2 * Jcbrt(((num(L2_39393) * num(W8_39394)) * num(H6_39395)))) / c2_39397);
double low9_39428 = 0.0; double sum5_39429 = 0.0;
Value tail3_39430 = ({ const Value t79734[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50351)), t79734, uint32_t(1)); });
{ double i_39432 = std::floor((start3_39427 * num(rate_39390)));
for (; (i_39432 < n3_39399); (i_39432 = (i_39432 + 1.0))) {
{
double t_39433 = (i_39432 / num(rate_39390)); double a2_39434 = Jpow(10.0, (((-3.0) * t_39433) / num(get(R3_39392, NM(1449), SITE(50352))))); Value k_39435 = ({ const Value t79736[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_39433) * ({ double t79737 = (1.0 / num(get(R3_39392, NM(1482), SITE(50353)))); (t79737 - (1.0 / num(get(R3_39392, NM(1449), SITE(50354))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4871, undefined, t79736, uint32_t(3)); });
(void)(low9_39428 = ({ double t79739 = low9_39428; (t79739 + (({ double t79738 = ((num(call(rnd5_39391, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t79738 - low9_39428); }) * num(k_39435))); }));
double v_39436 = ((({ double t79740 = low9_39428; (t79740 / std::sqrt((num(k_39435) / (2.0 - num(k_39435))))); }) * a2_39434) * Jmin(1.0, ((t_39433 - start3_39427) / 0.012)));
(void)({ const double t79741 = v_39436; put(tail3_39430, Value(i_39432), Value(t79741)); t79741; });
(void)(sum5_39429 = (sum5_39429 + (v_39436 * v_39436)));
}
} }
double g_39431 = ({ Value t79742 = get(R3_39392, NM(468), SITE(50355)); (num(t79742) / std::sqrt(sum5_39429)); });
{ double i_39437 = 0.0;
for (; (i_39437 < n3_39399); (i_39437 = (i_39437 + 1.0))) {
(void)({ const Value t79744 = o_39426; const Value t79745 = Value(i_39437); const Value t79746 = element(t79744, t79745); const Value t79747 = add(t79746, Value((num(element(tail3_39430, i_39437)) * g_39431))); put(t79744, t79745, t79747); t79747; });
} }
}
}
}
return out8_39400;
}
// function 155160
Value w5545(const Call& c) { (void)c;     Value q2_39491 = c[0]; 
return element(q2_39491, 1.0);
}
// function 155353
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39571 = c.fn->held_()[0]; const Value what_39569 = c.fn->held_()[1];  Value p_39574 = c[0]; 
return ({ const Value t80022[] = {p_39574, x_39571, Value(1.13), what_39569}; call(G.over20_4935, undefined, t80022, uint32_t(4)); });
}
// function 155580
Value w5622(const Call& c) { (void)c;   const Value t_39776 = c.fn->held_()[0];  Value p3_39798 = c[0]; 
{ double n3_39799 = 0.0;
for (; (n3_39799 < 3.0); (n3_39799 = (n3_39799 + 1.0))) {
{
Value f3_39800 = f47(t_39776, 0.5, n3_39799, Value(3.0), undefined);
(void)({ const Value t80360 = p3_39798; ({ const Value t80361[] = {Value((0.03 * std::sin(({ double t80362 = (num(f3_39800) * 7.0); (t80362 + n3_39799); })))), Value((0.95 + (num(f3_39800) * 0.3))), Value((0.02 + (0.03 * num(f3_39800)))), glue({TX(4362), Value((0.3 * (1.0 - num(f3_39800)))), TX(76)}), Value(0.0)}; invoke(t80360, NM(94), SITE(50854), t80361, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 155826
Value w5633(const Call& c) { (void)c;   const Value f3_39833 = c.fn->held_()[0];  Value c3_39835 = c[0]; 
return Value(({ Value t80458 = get(c3_39835, NM(92), SITE(50959)); equal(t80458, get(get(f3_39833, NM(766), SITE(50960)), NM(92), SITE(50961))); }));
}
// spray 161103
Value f5682(Value v_40021) { Globals& G = *now_; 
(void)(v_40021 = ({ const Value t81077 = v_40021; !truthy(t81077) ? t81077 : call(G.nosOn_5219, undefined, nullptr, uint32_t(0)); }));
if (({ Value t81078 = v_40021; equal(t81078, G.spraying_5221); })) {
return undefined;
}
(void)(G.spraying_5221 = v_40021);
(void)({ const Value t81079 = G.host3_5156; ({ const Value t81080[] = {TX(2576), made(SHAPE(993), {Value(11.0), Value(num(v_40021))})}; invoke(t81079, NM(2207), SITE(51622), t81080, uint32_t(2)); }); });
if (truthy(v_40021)) {
(void)({ const Value t81081[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81081, uint32_t(1)); });
}
return undefined;
}
// function 87
Value w5748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_40182 = c[0]; 
return ({ const Value t82280 = self; ({ const Value t82281[] = {TX(4666), ({ const Value t82285 = ({ Value t82283; t82283 = ({ const Value t82284 = get(e_40182, NM(2351), SITE(52980)); if (t82284.none()) goto L82282; get(t82284, NM(1470), SITE(52981)); }); L82282: t82283; }); truthy(t82285) ? t82285 : glue({get(e_40182, NM(2347), SITE(52982)), TX(190), get(e_40182, NM(2352), SITE(52983)), TX(103), get(e_40182, NM(2353), SITE(52984))}); })}; invoke(t82280, NM(2350), SITE(52985), t82281, uint32_t(2)); }); });
}
// function 362
Value w5787(const Call& c) { (void)c;   const Value v_40283 = c.fn->held_()[0];  const Value t82633 = listOf(c[0]); Value w_40284 = element(t82633, 0.0); Value g_40285 = element(t82633, 1.0); Value i_40286 = c[1]; 
return listed({(equal(i_40286, Value(1.0)) ? TX(4677) : (equal(i_40286, Value(2.0)) ? TX(4678) : w_40284)), element(v_40283, i_40286), g_40285});
}
// near 960
Value w5848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40606 = c[0]; 
const Value t83292 = K_40606; needObject(t83292); Value c2_40607 = get(t83292, NM(110), SITE(53851)); Value f3_40608 = get(t83292, NM(166), SITE(53852)); Value dz_40609 = get(t83292, NM(257), SITE(53853)); Value PX_40610 = get(t83292, NM(268), SITE(53854)); Value PY_40611 = get(t83292, NM(269), SITE(53855)); Value world_40612 = get(t83292, NM(101), SITE(53856)); Value s2_40613 = get(t83292, NM(64), SITE(53857)); Value L2_40614 = get(t83292, NM(154), SITE(53858)); Value css11_40615 = get(t83292, NM(198), SITE(53859)); Value mixc14_40616 = get(t83292, NM(199), SITE(53860)); Value bot_40617 = get(t83292, NM(266), SITE(53861)); Value box10_40618 = get(t83292, NM(212), SITE(53862)); Value right_40619 = get(t83292, NM(272), SITE(53863)); Value here3_40620 = get(t83292, NM(102), SITE(53864)); double v_40621 = std::fabs(num(get(K_40606, NM(150), SITE(53865)))); Value q2_40622 = ({ const Value t83293[] = {Value(v_40621), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t83293, uint32_t(3)); });
if ((v_40621 > 14.0)) {
(void)({ const Value t83294 = self; ({ const Value t83295[] = {K_40606, Value(({ Value t83297 = get(K_40606, NM(825), SITE(53866)); (num(t83297) - (({ double t83296 = Jsign(num(get(K_40606, NM(1385), SITE(53867)))); (t83296 * num(get(K_40606, NM(11), SITE(53868)))); }) * 0.5)); })), get(K_40606, NM(1385), SITE(53869)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t83294, NM(2403), SITE(53870), t83295, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(168), SITE(53871)), SITE(53872)))) {
{ double n3_40634 = 0.0;
for (; (n3_40634 < 3.0); (n3_40634 = (n3_40634 + 1.0))) {
{
(void)({ const Value t83299 = c2_40607; invoke(t83299, NM(141), SITE(53873), nullptr, uint32_t(0)); });
bool any2_40635 = false;
for (Walk t83300(get(self, NM(168), SITE(53874))); t83300.next();) { Value l_40636 = t83300.now();
{
if (({ Value t83301 = get(l_40636, NM(110), SITE(53875)); !equal(t83301, Value(n3_40634)); })) {
continue;
}
double m3_40637 = (num(f3_40608) / num(add(get(l_40636, NM(88), SITE(53876)), dz_40609))); Value x_40638 = ({ const Value t83302[] = {get(l_40636, NM(90), SITE(53877)), get(l_40636, NM(88), SITE(53878))}; call(PX_40610, undefined, t83302, uint32_t(2)); }); Value y_40639 = ({ const Value t83303[] = {({ Value t83306 = ({ const Value t83304 = world_40612; ({ const Value t83305[] = {get(l_40636, NM(90), SITE(53879))}; invoke(t83304, NM(344), SITE(53880), t83305, uint32_t(1)); }); }); add(t83306, get(l_40636, NM(186), SITE(53881))); }), get(l_40636, NM(88), SITE(53882))}; call(PY_40611, undefined, t83303, uint32_t(2)); }); double r_40640 = ({ double t83308 = ((0.11 * m3_40637) * Jmin(1.0, (num(get(l_40636, NM(104), SITE(53883))) * 6.0))); (t83308 * Jmin(1.0, (({ Value t83307 = get(l_40636, NM(65), SITE(53884)); (num(t83307) - num(get(l_40636, NM(104), SITE(53885)))); }) * 3.0))); }); double a2_40641 = (std::cos(num(get(l_40636, NM(75), SITE(53886)))) * r_40640); double b_40642 = ((std::sin((num(get(l_40636, NM(75), SITE(53887))) * 0.7)) * r_40640) * 0.8);
if ((less(x_40638, Value((num(get(box10_40618, NM(0), SITE(53888))) - 5.0)), 0) || less(x_40638, add(right_40619, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t83309 = c2_40607; ({ const Value t83310[] = {Value((num(x_40638) - a2_40641)), Value((num(y_40639) - b_40642))}; invoke(t83309, NM(148), SITE(53889), t83310, uint32_t(2)); }); });
(void)({ const Value t83311 = c2_40607; ({ const Value t83312[] = {add(x_40638, Value(a2_40641)), add(y_40639, Value(b_40642))}; invoke(t83311, NM(147), SITE(53890), t83312, uint32_t(2)); }); });
(void)(any2_40635 = true);
}
}
if (any2_40635) {
{
(void)({ const Value t83317 = ({ const Value t83313[] = {({ const Value t83314 = L2_40614; ({ const Value t83315[] = {({ Value t83316 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t83316, n3_40634); })}; invoke(t83314, NM(237), SITE(53891), t83315, uint32_t(1)); }); }), Value(0.9)}; call(css11_40615, undefined, t83313, uint32_t(2)); }); set(c2_40607, NM(140), t83317, SITE(53892)); t83317; });
(void)({ const double t83318 = 1.5; set(c2_40607, NM(144), Value(t83318), SITE(53893)); t83318; });
(void)({ const Value t83319 = c2_40607; invoke(t83319, NM(145), SITE(53894), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t83320 = (!truthy(get(self, NM(1436), SITE(53895))) || less(q2_40622, Value(0.02), 0)); t83320 ? Value(t83320) : get(here3_40620, NM(432), SITE(53896)); }))) {
return undefined;
}
Value RR_40623 = ({ Value t83321 = get(K_40606, NM(351), SITE(53897)); element(t83321, get(here3_40620, NM(355), SITE(53898))); });
if (truthy(({ const Value t83322 = get(RR_40623, NM(79), SITE(53899)); truthy(t83322) ? t83322 : Value((std::fabs((num(dz_40609) - num(get(self, NM(513), SITE(53900))))) > 0.5)); }))) {
return undefined;
}
double sm_40624 = (v_40621 * 0.03); Value open10_40625 = Value(function(w5849, "open10", 1, {K_40606, self}, 2)); double side7_40626 = (1.0 - (0.35 * num(get(K_40606, NM(307), SITE(53901)))));
Value leaf4_40627 = ({ const Value t83323 = K_40606; ({ const Value t83324[] = {({ const Value t83325 = L2_40614; ({ const Value t83326[] = {({ const Value t83327 = K_40606; ({ const Value t83328[] = {({ const Value t83331 = ({ const Value t83329 = K_40606; ({ const Value t83330[] = {get(RR_40623, NM(1389), SITE(53902))}; invoke(t83329, NM(919), SITE(53903), t83330, uint32_t(1)); }); }); truthy(t83331) ? t83331 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83327, NM(326), SITE(53904), t83328, uint32_t(1)); }); })}; invoke(t83325, NM(237), SITE(53905), t83326, uint32_t(1)); }); })}; invoke(t83323, NM(253), SITE(53906), t83324, uint32_t(1)); }); }); Value dark4_40628 = ({ const Value t83332[] = {leaf4_40627, G.BLACK_65, Value(0.34)}; call(mixc14_40616, undefined, t83332, uint32_t(3)); });
{ double e_40645 = 0.0;
for (; (e_40645 < 5.0); (e_40645 = (e_40645 + 1.0))) {
{
double z_40646 = (18.2 - (e_40645 * 2.1)); double m3_40647 = (num(f3_40608) / num(add(Value(z_40646), dz_40609))); Value y02_40648 = ({ const Value t83334[] = {({ const Value t83335 = world_40612; ({ const Value t83336[] = {s2_40613}; invoke(t83335, NM(344), SITE(53907), t83336, uint32_t(1)); }); }), Value(z_40646)}; call(PY_40611, undefined, t83334, uint32_t(2)); });
if (({ double t83337 = (num(y02_40648) - (0.5 * m3_40647)); less(Value(t83337), add(bot_40617, Value(3.0)), 1); })) {
break;
}
const Value t83338 = listOf(f5850(z_40646, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40649 = element(t83338, 0.0); Value b_40650 = element(t83338, 1.0); double gap3_40651 = (0.9 + (0.34 * e_40645));
(void)({ const Value t83339 = c2_40607; invoke(t83339, NM(141), SITE(53908), nullptr, uint32_t(0)); });
{ double i_40652 = std::floor(((num(a2_40649) - sm_40624) / gap3_40651));
for (; ({ double t83341 = i_40652; (t83341 <= ((num(b_40650) / gap3_40651) + 1.0)); }); (i_40652 = (i_40652 + 1.0))) {
{
Value r_40653 = ({ const Value t83342[] = {get(world_40612, NM(86), SITE(53909)), Value((1520.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83342, uint32_t(3)); });
if (less(r_40653, Value(0.7), 1)) {
continue;
}
double X_40654 = (({ double t83343 = i_40652; (t83343 + (num(r_40653) / 0.7)); }) * gap3_40651);
if ((!truthy(Jmod(i_40652, 9.0)) && !truthy(({ const Value t83344[] = {Value(X_40654)}; call(open10_40625, undefined, t83344, uint32_t(1)); })))) {
continue;
}
double y_40655 = ({ Value t83349 = ({ const Value t83345[] = {({ const Value t83346 = world_40612; ({ const Value t83347[] = {Value(X_40654)}; invoke(t83346, NM(344), SITE(53910), t83347, uint32_t(1)); }); }), Value(z_40646)}; call(PY_40611, undefined, t83345, uint32_t(2)); }); (num(t83349) - ((0.04 + (0.42 * num(({ const Value t83348[] = {get(world_40612, NM(86), SITE(53911)), Value((1526.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83348, uint32_t(3)); })))) * m3_40647)); }); double W8_40656 = (sm_40624 * (0.5 + (0.56 * num(({ const Value t83350[] = {get(world_40612, NM(86), SITE(53912)), Value((1523.0 + e_40645)), Value(i_40652)}; call(G.hash_29, undefined, t83350, uint32_t(3)); })))));
if (less(Value(y_40655), add(bot_40617, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t83351 = c2_40607; ({ const Value t83352[] = {({ const Value t83353[] = {Value((X_40654 - W8_40656)), Value(z_40646)}; call(PX_40610, undefined, t83353, uint32_t(2)); }), Value((y_40655 - (({ Value t83358 = ({ const Value t83354 = world_40612; ({ const Value t83355[] = {Value((X_40654 - W8_40656))}; invoke(t83354, NM(344), SITE(53913), t83355, uint32_t(1)); }); }); (num(t83358) - num(({ const Value t83356 = world_40612; ({ const Value t83357[] = {Value(X_40654)}; invoke(t83356, NM(344), SITE(53914), t83357, uint32_t(1)); }); }))); }) * m3_40647)))}; invoke(t83351, NM(148), SITE(53915), t83352, uint32_t(2)); }); });
(void)({ const Value t83359 = c2_40607; ({ const Value t83360[] = {({ const Value t83361[] = {Value((X_40654 + W8_40656)), Value(z_40646)}; call(PX_40610, undefined, t83361, uint32_t(2)); }), Value((y_40655 - (({ Value t83366 = ({ const Value t83362 = world_40612; ({ const Value t83363[] = {Value((X_40654 + W8_40656))}; invoke(t83362, NM(344), SITE(53916), t83363, uint32_t(1)); }); }); (num(t83366) - num(({ const Value t83364 = world_40612; ({ const Value t83365[] = {Value(X_40654)}; invoke(t83364, NM(344), SITE(53917), t83365, uint32_t(1)); }); }))); }) * m3_40647)))}; invoke(t83359, NM(147), SITE(53918), t83360, uint32_t(2)); }); });
}
} }
(void)({ const Value t83369 = ({ const Value t83367[] = {(truthy(double(i32(e_40645) & i32(1.0))) ? dark4_40628 : ({ const Value t83368[] = {leaf4_40627, G.WHITE_66, Value((0.1 * num(get(L2_40614, NM(231), SITE(53919)))))}; call(mixc14_40616, undefined, t83368, uint32_t(3)); })), Value(((0.55 * num(q2_40622)) * side7_40626))}; call(css11_40615, undefined, t83367, uint32_t(2)); }); set(c2_40607, NM(140), t83369, SITE(53920)); t83369; });
(void)({ const double t83370 = (1.3 + (0.35 * e_40645)); set(c2_40607, NM(144), Value(t83370), SITE(53921)); t83370; });
(void)({ const Value t83371 = c2_40607; invoke(t83371, NM(145), SITE(53922), nullptr, uint32_t(0)); });
}
} }
Value trees2_40630 = ({ const Value t83372 = get(RR_40623, NM(871), SITE(53923)); truthy(t83372) ? t83372 : Value(0.0); });
Value low9_40632 = ({ const Value t83373[] = {Value(v_40621), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t83373, uint32_t(3)); });
if (((((!truthy(get(get(world_40612, NM(63), SITE(53924)), NM(827), SITE(53925))) && !truthy(get(RR_40623, NM(458), SITE(53926)))) && !truthy(get(RR_40623, NM(1273), SITE(53927)))) && less(trees2_40630, Value(0.05), 1)) && less(low9_40632, Value(0.02), 1))) {
{
const Value t83374 = listOf(f5850(14.0, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40675 = element(t83374, 0.0); Value b_40676 = element(t83374, 1.0); double gap3_40677 = 19.0;
{ double i_40678 = std::floor((num(a2_40675) / gap3_40677));
for (; ({ double t83376 = i_40678; (t83376 <= (num(b_40676) / gap3_40677)); }); (i_40678 = (i_40678 + 1.0))) {
{
Value r_40679 = ({ const Value t83377[] = {get(world_40612, NM(86), SITE(53928)), Value(1532.0), Value(i_40678)}; call(G.hash_29, undefined, t83377, uint32_t(3)); });
if (less(r_40679, Value((0.1 + (0.6 * num(trees2_40630)))), 1)) {
continue;
}
(void)({ double t83384 = (num(({ double t83379 = i_40678; add(Value(t83379), ({ const Value t83378[] = {get(world_40612, NM(86), SITE(53929)), Value(1533.0), Value(i_40678)}; call(G.hash_29, undefined, t83378, uint32_t(3)); })); })) * gap3_40677); double t83385 = (13.5 + (3.5 * num(({ const Value t83380[] = {get(world_40612, NM(86), SITE(53930)), Value(1534.0), Value(i_40678)}; call(G.hash_29, undefined, t83380, uint32_t(3)); })))); double t83386 = (1.8 + (2.6 * num(({ const Value t83381[] = {get(world_40612, NM(86), SITE(53931)), Value(1535.0), Value(i_40678)}; call(G.hash_29, undefined, t83381, uint32_t(3)); })))); double t83387 = (0.7 + (0.9 * num(({ const Value t83382[] = {get(world_40612, NM(86), SITE(53932)), Value(1536.0), Value(i_40678)}; call(G.hash_29, undefined, t83382, uint32_t(3)); })))); Value t83388 = ({ const Value t83383[] = {leaf4_40627, G.BLACK_65, Value((0.16 + (0.22 * num(r_40679))))}; call(mixc14_40616, undefined, t83383, uint32_t(3)); }); f5851(t83384, t83385, t83386, t83387, t83388, true, Value((0.8 * num(low9_40632))), f3_40608, dz_40609, sm_40624, PX_40610, PY_40611, world_40612, q2_40622, box10_40618, right_40619, open10_40625, c2_40607, css11_40615); });
}
} }
}
}
Value tall_40633 = ({ const Value t83389[] = {Value(v_40621), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t83389, uint32_t(3)); });
if ((((less(trees2_40630, Value(0.35), 1) && !truthy(get(RR_40623, NM(458), SITE(53933)))) && !truthy(get(RR_40623, NM(1273), SITE(53934)))) && less(tall_40633, Value(0.02), 1))) {
{
const Value t83390 = listOf(f5850(10.5, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40680 = element(t83390, 0.0); Value b_40681 = element(t83390, 1.0); double gap3_40682 = 170.0;
{ double i_40683 = (std::floor((num(a2_40680) / gap3_40682)) - 1.0);
for (; ({ double t83392 = i_40683; (t83392 <= (num(b_40681) / gap3_40682)); }); (i_40683 = (i_40683 + 1.0))) {
{
Value r_40684 = ({ const Value t83393[] = {get(world_40612, NM(86), SITE(53935)), Value(1540.0), Value(i_40683)}; call(G.hash_29, undefined, t83393, uint32_t(3)); });
if (less(r_40684, Value(0.5), 0)) {
(void)({ double t83399 = (num(({ double t83395 = i_40683; add(Value(t83395), ({ const Value t83394[] = {get(world_40612, NM(86), SITE(53936)), Value(1541.0), Value(i_40683)}; call(G.hash_29, undefined, t83394, uint32_t(3)); })); })) * gap3_40682); f5851(t83399, 10.5, 0.36, 14.0, ({ const Value t83396[] = {({ const Value t83397 = L2_40614; ({ const Value t83398[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t83397, NM(237), SITE(53937), t83398, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc14_40616, undefined, t83396, uint32_t(3)); }), false, tall_40633, f3_40608, dz_40609, sm_40624, PX_40610, PY_40611, world_40612, q2_40622, box10_40618, right_40619, open10_40625, c2_40607, css11_40615); });
}
}
} }
}
}
if (((less(get(here3_40620, NM(84), SITE(53938)), Value(12.0), 1) && less(get(here3_40620, NM(83), SITE(53939)), Value(0.05), 0)) && less(get(K_40606, NM(248), SITE(53940)), Value(0.4), 0))) {
{
(void)({ const Value t83400 = c2_40607; invoke(t83400, NM(141), SITE(53941), nullptr, uint32_t(0)); });
const Value t83401 = listOf(f5850(9.0, s2_40613, PX_40610, box10_40618, dz_40609, f3_40608, right_40619)); Value a2_40685 = element(t83401, 0.0); Value b_40686 = element(t83401, 1.0); double gap3_40687 = 7.0;
{ double i_40688 = std::floor((num(a2_40685) / gap3_40687));
for (; ({ double t83403 = i_40688; (t83403 <= (num(b_40686) / gap3_40687)); }); (i_40688 = (i_40688 + 1.0))) {
{
Value r_40689 = ({ const Value t83404[] = {get(world_40612, NM(86), SITE(53942)), Value(1550.0), Value(i_40688)}; call(G.hash_29, undefined, t83404, uint32_t(3)); });
if (less(r_40689, Value(0.3), 1)) {
continue;
}
double z_40690 = (8.0 + ((5.0 * num(r_40689)) / 0.3)); double X_40691 = (num(({ double t83406 = i_40688; add(Value(t83406), ({ const Value t83405[] = {get(world_40612, NM(86), SITE(53943)), Value(1551.0), Value(i_40688)}; call(G.hash_29, undefined, t83405, uint32_t(3)); })); })) * gap3_40687); double m3_40692 = (num(f3_40608) / num(add(Value(z_40690), dz_40609))); Value x_40693 = ({ const Value t83407[] = {Value(X_40691), Value(z_40690)}; call(PX_40610, undefined, t83407, uint32_t(2)); }); Value y_40694 = ({ const Value t83408[] = {Value((num(get(K_40606, NM(587), SITE(53944))) - 30.0)), bot_40617, ({ const Value t83409[] = {get(world_40612, NM(86), SITE(53945)), Value(1552.0), Value(i_40688)}; call(G.hash_29, undefined, t83409, uint32_t(3)); })}; call(G.mix_26, undefined, t83408, uint32_t(3)); }); double l_40695 = ((sm_40624 * m3_40692) * 0.5);
(void)({ const Value t83410 = c2_40607; ({ const Value t83411[] = {Value((num(x_40693) - l_40695)), y_40694}; invoke(t83410, NM(148), SITE(53946), t83411, uint32_t(2)); }); });
(void)({ const Value t83412 = c2_40607; ({ const Value t83413[] = {add(x_40693, Value(l_40695)), add(y_40694, Value(((num(({ const Value t83414[] = {get(world_40612, NM(86), SITE(53947)), Value(1553.0), Value(i_40688)}; call(G.hash_29, undefined, t83414, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t83412, NM(147), SITE(53948), t83413, uint32_t(2)); }); });
}
} }
(void)({ const Value t83418 = ({ const Value t83415[] = {({ const Value t83416[] = {get(L2_40614, NM(204), SITE(53949)), G.WHITE_66, Value(0.5)}; call(mixc14_40616, undefined, t83416, uint32_t(3)); }), Value(({ double t83417 = (0.17 * num(q2_40622)); (t83417 * (0.4 + (0.6 * num(get(L2_40614, NM(231), SITE(53950)))))); }))}; call(css11_40615, undefined, t83415, uint32_t(2)); }); set(c2_40607, NM(140), t83418, SITE(53951)); t83418; });
(void)({ const double t83419 = 1.0; set(c2_40607, NM(144), Value(t83419), SITE(53952)); t83419; });
(void)({ const Value t83420 = c2_40607; invoke(t83420, NM(145), SITE(53953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// set 1137
Value w5856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_40762 = c[0]; Value car3_40763 = c[1]; 
if (!looseEqual(mode_40762, null)) {
(void)({ const double t83552 = num(mode_40762); set(self, NM(1000), Value(t83552), SITE(54065)); t83552; });
}
(void)({ const Value t83555 = (equal(get(self, NM(1000), SITE(54069)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t83554 = equal(get(self, NM(1000), SITE(54068)), Value(2.0)); !t83554 ? Value(t83554) : car3_40763; })) ? ({ const Value t83553[] = {get(car3_40763, NM(451), SITE(54066)), get(car3_40763, NM(374), SITE(54067))}; call(G.own_106, undefined, t83553, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(529), t83555, SITE(54070)); t83555; });
(void)({ const Value t83556 = get(get(self, NM(529), SITE(54073)), NM(879), SITE(54074)); const Value t83557 = listOf(t83556); ({ const Value t83558 = element(t83557, 0.0); set(self, NM(117), t83558, SITE(54071)); t83558; }); ({ const Value t83559 = element(t83557, 1.0); set(self, NM(97), t83559, SITE(54072)); t83559; }); t83556; });
return undefined;
}
// alias 4149
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value t_42520 = c[0]; 
for (Keys t87845(G.ROWS_159); t87845.next();) { Value i_42521 = t87845.now();
if (({ Value t87846 = element(t_42520, element(element(G.ROWS_159, i_42521), 0.0)); !equal(t87846, ({ 0.0; undefined; })); })) {
(void)({ const Value t87847 = global(NM(2), SITE(56936)); ({ const Value t87848[] = {t_42520, i_42521, made(SHAPE(1105), {element(t_42520, element(element(G.ROWS_159, i_42521), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t87847, NM(1468), SITE(56937), t87848, uint32_t(3)); }); });
}
}
return t_42520;
}
// figs 4788
Value w6170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42552 = c[0]; Value px3_42553 = c[1]; Value py2_42554 = c[2]; Box* h4_42555 = box(c[3]); Value color_42556 = c[4]; Value t87899 = c[5]; if (t87899.undef()) t87899 = Value(object()); Value st4_42557 = t87899; Value t87900 = c[6]; if (t87900.undef()) t87900 = Value(0.0); Value rot_42558 = t87900; 
(void)(s2_42552 = Value(toStr(s2_42552)));
Value x_42559 = get(self, NM(0), SITE(56982)); const Value t87901 = st4_42557; needObject(t87901); Value t87902 = get(t87901, NM(30), SITE(56983)); if (t87902.undef()) t87902 = Value(0.6); Value w_42560 = t87902; Value t87903 = get(t87901, NM(104), SITE(56984)); if (t87903.undef()) t87903 = Value(0.14); Value t_42561 = t87903; Value t87904 = get(t87901, NM(108), SITE(56985)); if (t87904.undef()) t87904 = Value(1.0); Value r_42562 = t87904; Value t87905 = get(t87901, NM(2457), SITE(56986)); if (t87905.undef()) t87905 = Value(0.0); Value sl_42563 = t87905; Value t87906 = get(t87901, NM(275), SITE(56987)); if (t87906.undef()) t87906 = Value(0.24); Value gap3_42564 = t87906; Value t87907 = get(t87901, NM(570), SITE(56988)); if (t87907.undef()) t87907 = TX(656); Value cap3_42565 = t87907; Value t87908 = get(t87901, NM(2435), SITE(56989)); if (t87908.undef()) t87908 = Value(0.0); Value fit3_42566 = t87908; Value t87909 = get(t87901, NM(1175), SITE(56990)); if (t87909.undef()) t87909 = Value(0.0); Value jit_42567 = t87909; Value t87910 = get(t87901, NM(242), SITE(56991)); if (t87910.undef()) t87910 = Value(0.0); Value al_42568 = t87910;
(void)(h4_42555->v = Value(({ Value t87911 = h4_42555->v; Jmax(num(t87911), (7.0 / num(get(self, NM(117), SITE(56992))))); })));
double G15_42570 = (num(gap3_42564) * num(h4_42555->v));
double total2_42571 = (-G15_42570);
for (Walk t87912(s2_42552); t87912.next();) { Value c2_42579 = t87912.now();
(void)(total2_42571 = ({ double t87913 = total2_42571; (t87913 + (f6171(c2_42579, r_42562, w_42560, h4_42555) + G15_42570)); }));
}
double outer_42572 = ({ double t87914 = total2_42571; (t87914 + (num(t_42561) * num(h4_42555->v))); }); double sx_42573 = (truthy(fit3_42566) ? Jmin(1.0, (num(fit3_42566) / outer_42572)) : 1.0);
(void)({ const Value t87915 = x_42559; invoke(t87915, NM(54), SITE(56993), nullptr, uint32_t(0)); });
(void)({ const Value t87916 = x_42559; ({ const Value t87917[] = {px3_42553, py2_42554}; invoke(t87916, NM(165), SITE(56994), t87917, uint32_t(2)); }); });
if (truthy(rot_42558)) {
(void)({ const Value t87918 = x_42559; ({ const Value t87919[] = {rot_42558}; invoke(t87918, NM(531), SITE(56995), t87919, uint32_t(1)); }); });
}
if (truthy(sl_42563)) {
(void)({ const Value t87920 = x_42559; ({ const Value t87921[] = {Value(1.0), Value(0.0), Value((-num(sl_42563))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87920, NM(1477), SITE(56996), t87921, uint32_t(6)); }); });
}
(void)({ const Value t87922 = x_42559; ({ const Value t87923[] = {Value(sx_42573), Value(1.0)}; invoke(t87922, NM(137), SITE(56997), t87923, uint32_t(2)); }); });
double p_42574 = (truthy(al_42568) ? (less(al_42568, Value(0.0), 1) ? ({ double t87924 = (-total2_42571); (t87924 - ((num(t_42561) * num(h4_42555->v)) / 2.0)); }) : ((num(t_42561) * num(h4_42555->v)) / 2.0)) : ((-total2_42571) / 2.0));
double p0_42575 = p_42574;
(void)({ const Value t87925 = color_42556; set(x_42559, NM(140), t87925, SITE(56998)); t87925; });
(void)({ const double t87926 = (num(t_42561) * num(h4_42555->v)); set(x_42559, NM(144), Value(t87926), SITE(56999)); t87926; });
(void)({ const Value t87927 = cap3_42565; set(x_42559, NM(139), t87927, SITE(57000)); t87927; });
(void)({ const Value t87928 = ((less(r_42562, Value(0.5), 1) || equal(cap3_42565, TX(72))) ? TX(72) : TX(1332)); set(x_42559, NM(138), t87928, SITE(57001)); t87928; });
(void)({ const double t87929 = 3.0; set(x_42559, NM(2481), Value(t87929), SITE(57002)); t87929; });
(void)({ const Value t87930 = x_42559; invoke(t87930, NM(141), SITE(57003), nullptr, uint32_t(0)); });
double ih_42576 = ({ Value t87931 = h4_42555->v; (num(t87931) * (1.0 - num(t_42561))); }); double T4_42577 = ((-ih_42576) / 2.0);
for (Walk t87932(s2_42552); t87932.next();) { Value c2_42580 = t87932.now();
{
double cw_42581 = f6171(c2_42580, r_42562, w_42560, h4_42555); double L2_42582 = ({ double t87933 = p_42574; (t87933 + ((equal(c2_42580, TX(4346)) && less(r_42562, Value(0.5), 1)) ? ((-cw_42581) * 0.12) : 0.0)); });
for (Walk t87934(({ const Value t87936 = element(G.GL_173, c2_42580); truthy(t87936) ? t87936 : Value(array()); })); t87934.next();) { const Value t87935 = listOf(t87934.now()); Value shut3_42583 = element(t87935, 0.0); Value q2_42584 = tail(t87935, 1);
{
double n3_42585 = (num(lengthOf(q2_42584, SITE(57004))) / 2.0);
(void)({ const Value t87937 = x_42559; ({ const Value t87938[] = {Value(f6172(0.0, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(0.0, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87937, NM(148), SITE(57005), t87938, uint32_t(2)); }); });
{ double i_42590 = 1.0;
for (; (i_42590 < (n3_42585 - 1.0)); (i_42590 = (i_42590 + 1.0))) {
{
if (truthy(element(G.SHARP_174, c2_42580))) {
{
(void)({ const Value t87940 = x_42559; ({ const Value t87941[] = {Value(f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87940, NM(147), SITE(57006), t87941, uint32_t(2)); }); });
continue;
}
}
double a2_42591 = ({ double t87944 = ({ double t87942 = f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555); (t87942 - f6172((i_42590 - 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)); }); Jhypot(t87944, ({ double t87943 = f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555); (t87943 - f6173((i_42590 - 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)); })); }); double b_42592 = ({ double t87947 = ({ double t87945 = f6172((i_42590 + 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555); (t87945 - f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)); }); Jhypot(t87947, ({ double t87946 = f6173((i_42590 + 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555); (t87946 - f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)); })); }); bool sharp_42593 = (((equal(c2_42580, TX(5271)) && (i_42590 > 3.0)) || ((equal(c2_42580, TX(5271)) && (i_42590 == 3.0)) && less(r_42562, Value(0.5), 0))) || (equal(c2_42580, TX(5194)) && (i_42590 < 3.0)));
(void)({ const Value t87948 = x_42559; ({ const Value t87949[] = {Value(f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)), Value(f6172((i_42590 + 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173((i_42590 + 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)), Value((sharp_42593 ? 0.0 : (num(r_42562) * Jmin(Jmin(Jmin((cw_42581 * 0.5), (ih_42576 * 0.27)), (a2_42591 * 0.98)), (b_42592 * 0.98)))))}; invoke(t87948, NM(2482), SITE(57007), t87949, uint32_t(5)); }); });
}
} }
(void)({ const Value t87950 = x_42559; ({ const Value t87951[] = {Value(f6172((n3_42585 - 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173((n3_42585 - 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87950, NM(147), SITE(57008), t87951, uint32_t(2)); }); });
if (truthy(shut3_42583)) {
(void)({ const Value t87952 = x_42559; invoke(t87952, NM(146), SITE(57009), nullptr, uint32_t(0)); });
}
}
}
(void)(p_42574 = (p_42574 + (cw_42581 + G15_42570)));
}
}
(void)({ const Value t87953 = x_42559; invoke(t87953, NM(145), SITE(57010), nullptr, uint32_t(0)); });
(void)({ Value t87955; t87955 = ({ const Value t87956 = _Pen_42533->v; const Value t87957 = get(t87956, NM(456), SITE(57011)); if (t87957.none()) goto L87954; ({ const Value t87958[] = {x_42559, s2_42552, Value((p0_42575 - ((num(t_42561) * num(h4_42555->v)) / 2.0))), Value(((-num(h4_42555->v)) / 2.0)), Value(outer_42572), h4_42555->v}; call(t87957, t87956, t87958, uint32_t(6)); }); }); L87954: t87955; });
(void)({ const Value t87959 = x_42559; invoke(t87959, NM(61), SITE(57012), nullptr, uint32_t(0)); });
return Value((outer_42572 * sx_42573));
}
// block 5386
Value w6231(const Call& c) { (void)c;     Value p_42959 = c[0]; Value S37_42960 = c[1]; Value col_42961 = c[2]; 
{ double i_42962 = 0.0;
for (; (i_42962 < 22.0); (i_42962 = (i_42962 + 1.0))) {
{
Value a2_42963 = add(({ const Value t88703 = p_42959; ({ const Value t88704[] = {S37_42960, Value((({ Value t88705 = get(S37_42960, NM(260), SITE(57507)); (num(t88705) * i_42962); }) / 22.0))}; invoke(t88703, NM(1369), SITE(57508), t88704, uint32_t(2)); }); }), Value(0.012)); double b_42964 = (num(({ const Value t88706 = p_42959; ({ const Value t88707[] = {S37_42960, Value((({ Value t88708 = get(S37_42960, NM(260), SITE(57509)); (num(t88708) * (i_42962 + 1.0)); }) / 22.0))}; invoke(t88706, NM(1369), SITE(57510), t88707, uint32_t(2)); }); })) - 0.012); Value c2_42965 = ({ const Value t88709[] = {Value(i_42962), Value((({ Value t88710 = get(S37_42960, NM(260), SITE(57511)); (num(t88710) * (i_42962 + 0.5)); }) / 22.0))}; call(col_42961, undefined, t88709, uint32_t(2)); });
if (!truthy(c2_42965)) {
continue;
}
Value q2_42966 = listed({Value(std::cos(num(a2_42963))), Value(std::sin(num(a2_42963))), Value(std::cos(b_42964)), Value(std::sin(b_42964))});
(void)({ const Value t88711 = p_42959; ({ const Value t88712[] = {listed({Value((num(element(q2_42966, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_42966, 1.0)) * 104.0))), Value((num(element(q2_42966, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_42966, 1.0)) * 128.0))), Value((num(element(q2_42966, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_42966, 3.0)) * 128.0))), Value((num(element(q2_42966, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_42966, 3.0)) * 104.0)))})}; invoke(t88711, NM(210), SITE(57512), t88712, uint32_t(1)); }); });
(void)({ const Value t88713 = c2_42965; set(get(p_42959, NM(0), SITE(57513)), NM(49), t88713, SITE(57514)); t88713; });
(void)({ const Value t88714 = get(p_42959, NM(0), SITE(57515)); invoke(t88714, NM(143), SITE(57516), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// live 5396
Value w6232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_42967 = c[0]; Value S37_42968 = c[1]; Value D9_42969 = c[2]; Value v_42970 = c[3]; 
double lit6_42971 = (({ Value t88715 = get(v_42970, NM(28), SITE(57517)); (num(t88715) / num(get(S37_42968, NM(260), SITE(57518)))); }) * 22.0);
(void)({ const Value t88716 = self; ({ const Value t88717[] = {p_42967, S37_42968, Value(function(w6233, "", 2, {Value(lit6_42971), S37_42968, v_42970}, 2))}; invoke(t88716, NM(921), SITE(57519), t88717, uint32_t(3)); }); });
(void)({ const Value t88718 = p_42967; ({ const Value t88719[] = {Value(0.0), Value(50.0), ({ const Value t88720 = p_42967; ({ const Value t88721[] = {S37_42968, get(v_42970, NM(28), SITE(57520))}; invoke(t88720, NM(1369), SITE(57521), t88721, uint32_t(2)); }); }), TX(4373), Value(129.0), Value(5.0), TX(5493), Value(0.0), made(SHAPE(102), {Value(101.0)})}; invoke(t88718, NM(527), SITE(57522), t88719, uint32_t(9)); }); });
(void)({ const Value t88722 = p_42967; ({ const Value t88723[] = {get(v_42970, NM(57), SITE(57523)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t88724 = v_42970; ({ const Value t88725[] = {TX(4867), TX(5498)}; invoke(t88724, NM(205), SITE(57524), t88725, uint32_t(2)); }); }), made(SHAPE(1112), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t88722, NM(2464), SITE(57525), t88723, uint32_t(6)); }); });
(void)({ const Value t88726 = p_42967; ({ const Value t88727[] = {get(v_42970, NM(879), SITE(57526)), Value(0.0), Value(75.0), Value(22.0), TX(5209), ({ Obj* t88728 = object(3); copyInto(t88728, G.SQUARE_194); t88728->put(NM(2457), Value(0.16)); t88728->put(NM(2435), Value(70.0)); Value{t88728}; })}; invoke(t88726, NM(2464), SITE(57527), t88727, uint32_t(6)); }); });
(void)({ const Value t88729 = p_42967; ({ const Value t88730[] = {get(v_42970, NM(2473), SITE(57528)), Value(62.0), Value(79.0), Value(8.6), TX(5496), made(SHAPE(1113), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t88729, NM(60), SITE(57529), t88730, uint32_t(6)); }); });
(void)({ const Value t88731 = p_42967; ({ const Value t88732[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5499)}; invoke(t88731, NM(235), SITE(57530), t88732, uint32_t(5)); }); });
(void)({ const Value t88733 = p_42967; ({ const Value t88734[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t88735[] = {({ const Value t88736[] = {get(v_42970, NM(104), SITE(57531))}; call(G.oilT_180, undefined, t88736, uint32_t(1)); })}; call(G.clamp3_169, undefined, t88735, uint32_t(1)); })))), Value(5.0), TX(5500)}; invoke(t88733, NM(235), SITE(57532), t88734, uint32_t(5)); }); });
return undefined;
}
// back 6329
Value w6295(const Call& c) { (void)c; Value self = c.self;    Value p_43352 = c[0]; Value S37_43353 = c[1]; 
Value x_43354 = get(p_43352, NM(0), SITE(58374));
(void)({ const Value t90116 = p_43352; ({ const Value t90117[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t90116, NM(212), SITE(58375), t90117, uint32_t(6)); }); });
(void)({ const Value t90118 = p_43352; ({ const Value t90119[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t90118, NM(2487), SITE(58376), t90119, uint32_t(5)); }); });
(void)({ const Value t90120 = p_43352; ({ const Value t90121[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5569), Value(1.4)}; invoke(t90120, NM(212), SITE(58377), t90121, uint32_t(8)); }); });
for (Walk t90122(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t90122.next();) { const Value t90123 = listOf(t90122.now()); Value a2_43356 = element(t90123, 0.0); Value b_43357 = element(t90123, 1.0);
(void)({ const Value t90124 = p_43352; ({ const Value t90125[] = {a2_43356, b_43357, Value(4.4), Value((num(a2_43356) * num(b_43357)))}; invoke(t90124, NM(2479), SITE(58378), t90125, uint32_t(4)); }); });
}

(void)f6296(113.0, TX(4844), TX(5784), x_43354);
(void)({ const Value t90126 = x_43354; invoke(t90126, NM(54), SITE(58379), nullptr, uint32_t(0)); });
(void)({ const Value t90127 = x_43354; ({ const Value t90128[] = {Value(0.0), Value(2.0)}; invoke(t90127, NM(165), SITE(58380), t90128, uint32_t(2)); }); });
(void)({ const Value t90129 = x_43354; ({ const Value t90130[] = {Value(0.94), Value(0.94)}; invoke(t90129, NM(137), SITE(58381), t90130, uint32_t(2)); }); });
(void)f6296(113.0, ({ const Value t90131 = p_43352; ({ const Value t90132[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5785), TX(5786)}; invoke(t90131, NM(1043), SITE(58382), t90132, uint32_t(6)); }); }), undefined, x_43354);
(void)({ const Value t90133 = x_43354; invoke(t90133, NM(61), SITE(58383), nullptr, uint32_t(0)); });
(void)({ const Value t90134 = self; ({ const Value t90135[] = {p_43352, S37_43353, Value(function(w6297, "", 0, {}, 2))}; invoke(t90134, NM(158), SITE(58384), t90135, uint32_t(3)); }); });
(void)({ const Value t90136 = p_43352; ({ const Value t90137[] = {S37_43353, get(S37_43353, NM(1079), SITE(58385)), get(S37_43353, NM(260), SITE(58386)), Value(98.6), Value(2.0), TX(5787)}; invoke(t90136, NM(881), SITE(58387), t90137, uint32_t(6)); }); });
(void)({ const Value t90138 = p_43352; ({ const Value t90139[] = {S37_43353, Value(67.0), Value(14.0), TX(5787), made(SHAPE(1133), {made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t90140 = get(S37_43353, NM(260), SITE(58388)); (num(t90140) / num(get(S37_43353, NM(2485), SITE(58389)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t90138, NM(2466), SITE(58390), t90139, uint32_t(5)); }); });
for (Walk t90141(listed({Value((-1.0)), Value(1.0)})); t90141.next();) { Value m3_43361 = t90141.now();
(void)({ const Value t90142 = p_43352; ({ const Value t90143[] = {TX(5787), Value(1.2), Value((num(m3_43361) * 25.0)), Value(12.0), Value((num(m3_43361) * 25.0)), Value(47.0)}; invoke(t90142, NM(204), SITE(58391), t90143, uint32_t(6)); }); });
}
(void)({ const Value t90144 = p_43352; ({ const Value t90145[] = {TX(5787), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t90144, NM(204), SITE(58392), t90145, uint32_t(6)); }); });
(void)({ const Value t90146 = p_43352; ({ const Value t90147[] = {TX(5788), Value((-86.0)), Value(60.5), Value(8.0), TX(5787), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90146, NM(570), SITE(58393), t90147, uint32_t(6)); }); });
(void)({ const Value t90148 = p_43352; ({ const Value t90149[] = {TX(5789), Value(20.0), Value(60.5), Value(8.0), TX(5787), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90148, NM(570), SITE(58394), t90149, uint32_t(6)); }); });
for (Walk t90150(listed({listed({Value((-93.0)), TX(5790)}), listed({Value((-31.0)), TX(5791)}), listed({Value(31.0), TX(5792)}), listed({Value(93.0), TX(5793)})})); t90150.next();) { const Value t90151 = listOf(t90150.now()); Value px3_43362 = element(t90151, 0.0); Value s2_43363 = element(t90151, 1.0);
{
(void)({ const Value t90152 = p_43352; ({ const Value t90153[] = {Value((num(px3_43362) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5794)}; invoke(t90152, NM(212), SITE(58395), t90153, uint32_t(6)); }); });
(void)({ const double t90154 = 0.9; set(get(p_43352, NM(0), SITE(58396)), NM(163), Value(t90154), SITE(58397)); t90154; });
(void)({ const Value t90155 = p_43352; ({ const Value t90156[] = {s2_43363, px3_43362, Value(87.8), Value(8.0), TX(5795), made(SHAPE(1099), {TX(5276), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t90155, NM(570), SITE(58398), t90156, uint32_t(6)); }); });
(void)({ const double t90157 = 1.0; set(get(p_43352, NM(0), SITE(58399)), NM(163), Value(t90157), SITE(58400)); t90157; });
}
}
return undefined;
}
// function 7080
Value w6386(const Call& c) { (void)c;   const Value v_43708 = c.fn->held_()[0]; const Value S37_43706 = c.fn->held_()[1];  Value f3_43710 = c[0]; 
return (truthy(({ const Value t91211 = v_43708; ({ const Value t91212[] = {f3_43710}; invoke(t91211, NM(190), SITE(59114), t91212, uint32_t(1)); }); })) ? (less(f3_43710, get(S37_43706, NM(1079), SITE(59113)), 3) ? TX(5156) : TX(5960)) : Value(0.0));
}
// before 10710
Value w6628(const Call& c) { Globals& G = *now_; (void)c;     Value K_44927 = c[0]; Value i_44928 = c[1]; Value z_44929 = c[2]; Value wide4_44930 = c[3]; Value more7_44931 = c[4]; 
double m3_44932 = ({ Value t93874 = get(K_44927, NM(166), SITE(61061)); (num(t93874) / num(add(z_44929, get(K_44927, NM(257), SITE(61062))))); }); Value mat5_44933 = ({ const Value t93875[] = {K_44927, z_44929}; call(G.matAt_394, undefined, t93875, uint32_t(2)); }); Value sd_44934 = get(i_44928, NM(86), SITE(61063));
{ Box* e_44935 = box(Value(0.0));
for (bool t93876 = false;; t93876 = true) { if (t93876) { e_44935 = box(e_44935->v); (e_44935->v = Value((num(e_44935->v) + 1.0)));
 } if (!({ Value t93877 = e_44935->v; less(t93877, Value((num(wide4_44930) / 13.0)), 0); })) break;
{
double X_44936 = ({ double t93881 = ({ double t93879 = ({ Value t93878 = get(i_44928, NM(64), SITE(61064)); (num(t93878) - (num(wide4_44930) / 2.0)); }); (t93879 + (num(add(e_44935->v, Value(0.5))) * 13.0)); }); (t93881 + (3.0 * num(({ const Value t93880[] = {sd_44934, e_44935->v, Value(41.0)}; call(G.hash_29, undefined, t93880, uint32_t(3)); })))); });
if (less(({ const Value t93882[] = {sd_44934, e_44935->v, Value(42.0)}; call(G.hash_29, undefined, t93882, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_44937 = f92(K_44927, made(SHAPE(31), {({ const Value t93883 = K_44927; ({ const Value t93884[] = {Value(X_44936), z_44929}; invoke(t93883, NM(268), SITE(61065), t93884, uint32_t(2)); }); }), add(({ const Value t93885 = K_44927; ({ const Value t93886[] = {({ const Value t93887 = get(K_44927, NM(63), SITE(61066)); ({ const Value t93888[] = {Value(X_44936), z_44929}; invoke(t93887, NM(6), SITE(61067), t93888, uint32_t(2)); }); }), z_44929}; invoke(t93885, NM(269), SITE(61068), t93886, uint32_t(2)); }); }), Value(1.0)), Value(m3_44932), mat5_44933, ({ const Value t93889 = K_44927; ({ const Value t93890[] = {get(K_44927, NM(204), SITE(61069)), Value(0.5)}; invoke(t93889, NM(198), SITE(61070), t93890, uint32_t(2)); }); }), Value(function(w6629, "r", 1, {sd_44934, Value(reinterpret_cast<uint64_t>(e_44935), 0)}, 2))}), undefined);
if ((({ Value t93893 = ({ const Value t93891 = P14_44937; ({ const Value t93892[] = {Value(0.0)}; invoke(t93891, NM(90), SITE(61071), t93892, uint32_t(1)); }); }); less(t93893, Value((num(get(get(K_44927, NM(212), SITE(61072)), NM(0), SITE(61073))) - 50.0)), 0); }) || ({ Value t93896 = ({ const Value t93894 = P14_44937; ({ const Value t93895[] = {Value(0.0)}; invoke(t93894, NM(90), SITE(61074), t93895, uint32_t(1)); }); }); less(t93896, add(get(K_44927, NM(272), SITE(61075)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t93897[] = {sd_44934, e_44935->v, Value(43.0)}; call(G.hash_29, undefined, t93897, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t93898 = P14_44937; ({ const Value t93899[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t93900[] = {sd_44934, e_44935->v, Value(44.0)}; call(G.hash_29, undefined, t93900, uint32_t(3)); }))))), TX(72), Value(double(i32(num(e_44935->v)) & i32(7.0)))}; invoke(t93898, NM(229), SITE(61076), t93899, uint32_t(5)); }); });
} else {
{
(void)({ const Value t93901 = P14_44937; ({ const Value t93902[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t93901, NM(213), SITE(61077), t93902, uint32_t(3)); }); });
(void)({ const Value t93903 = P14_44937; ({ const Value t93904[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t93903, NM(212), SITE(61078), t93904, uint32_t(5)); }); });
(void)({ const Value t93905 = P14_44937; ({ const Value t93906[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_275, Value(1.0), Value(0.4)}; invoke(t93905, NM(225), SITE(61079), t93906, uint32_t(6)); }); });
(void)({ const Value t93907 = P14_44937; ({ const Value t93908[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_275, Value(0.3), Value(0.4)}; invoke(t93907, NM(227), SITE(61080), t93908, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_44927, NM(154), SITE(61081)), NM(328), SITE(61082)), Value((-16.0)), 1) || less(get(K_44927, NM(82), SITE(61083)), Value(17.0), 1))) {
{ double e_44939 = 0.0;
for (; ({ double t93910 = e_44939; (t93910 < (num(wide4_44930) / 9.0)); }); (e_44939 = (e_44939 + 1.0))) {
{
Value v_44940 = ({ const Value t93911[] = {K_44927, Value((14.0 + (8.0 * num(({ const Value t93912[] = {sd_44934, Value(e_44939), Value(45.0)}; call(G.hash_29, undefined, t93912, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t93913[] = {sd_44934, Value(e_44939), Value(46.0)}; call(G.hash_29, undefined, t93913, uint32_t(3)); })) * 2.0))}; call(G.toFro_282, undefined, t93911, uint32_t(4)); }); double go4_44941 = Jmod(e_44939, 3.0); Value X_44942 = ({ double t93916 = ({ double t93915 = ({ Value t93914 = get(i_44928, NM(64), SITE(61084)); (num(t93914) - (num(wide4_44930) / 2.0)); }); (t93915 + ((e_44939 + 0.5) * 9.0)); }); add(Value(t93916), (truthy(go4_44941) ? get(v_44940, NM(0), SITE(61085)) : Value(0.0))); });
(void)({ const Value t93917 = K_44927; ({ const Value t93918[] = {X_44942, Value(({ double t93920 = (num(z_44929) - 2.0); (t93920 - (2.0 * num(({ const Value t93919[] = {sd_44934, Value(e_44939), Value(47.0)}; call(G.hash_29, undefined, t93919, uint32_t(3)); })))); })), ({ Obj* t93921 = object(4); copyInto(t93921, ({ const Value t93922 = K_44927; ({ const Value t93923[] = {Value(double(i32(num(add(sd_44934, Value((e_44939 * 7.0))))) & i32(4095.0)))}; invoke(t93922, NM(330), SITE(61086), t93923, uint32_t(1)); }); })); t93921->put(NM(96), get(v_44940, NM(96), SITE(61087))); t93921->put(NM(93), (truthy(go4_44941) ? get(v_44940, NM(1180), SITE(61088)) : ({ 0.0; undefined; }))); t93921->put(NM(10), ({ const Value t93925 = ({ Value t93924 = listed({Value(0.0), TX(315), TX(2082), Value(0.0), TX(613)}); element(t93924, Jmod(e_44939, 5.0)); }); truthy(t93925) ? t93925 : ({ 0.0; undefined; }); })); Value{t93921}; })}; invoke(t93917, NM(107), SITE(61089), t93918, uint32_t(3)); }); });
}
} }
}
(void)({ Value t93927; t93927 = ({ const Value t93928 = more7_44931; if (t93928.none()) goto L93926; ({ const Value t93929[] = {Value((num(z_44929) - 5.0))}; call(t93928, undefined, t93929, uint32_t(1)); }); }); L93926: t93927; });
return undefined;
}
// dom 10758
Value w6637(const Call& c) { (void)c;     Value K_44961 = c[0]; Value i_44962 = c[1]; Value T4_44963 = c[2]; 
(void)({ Value t93984 = ({ Obj* t93982 = object(2); copyInto(t93982, T4_44963); t93982->put(NM(90), Value(({ Value t93983 = get(T4_44963, NM(90), SITE(61128)); (num(t93983) - (60.0 * num(get(T4_44963, NM(200), SITE(61129))))); }))); Value{t93982}; }); f186(K_44961, t93984, get(i_44962, NM(86), SITE(61130))); });
Value P14_44964 = f92(K_44961, T4_44963, undefined);
(void)({ const Value t93985 = P14_44964; ({ const Value t93986[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t93985, NM(212), SITE(61131), t93986, uint32_t(5)); }); });
{ double e_44965 = 0.0;
for (; (e_44965 < 14.0); (e_44965 = (e_44965 + 1.0))) {
{
double u_44966 = ({ double t93988 = (num(get(K_44961, NM(105), SITE(61132))) * 0.06); (t93988 + (e_44965 * 1.9)); }); bool w_44967 = (Jmod(e_44965, 3.0) == 0.0);
(void)({ const Value t93989 = K_44961; ({ const Value t93990[] = {Value((({ double t93991 = (num(get(i_44962, NM(64), SITE(61133))) - 40.0); (t93991 + (e_44965 * 6.4)); }) + (w_44967 ? (3.0 * std::sin(u_44966)) : 0.0))), Value((num(get(i_44962, NM(88), SITE(61134))) - 3.0)), ({ Obj* t93992 = object(4); copyInto(t93992, ({ const Value t93993 = K_44961; ({ const Value t93994[] = {Value(double(i32(num(({ Value t93995 = get(i_44962, NM(86), SITE(61135)); add(t93995, Value(e_44965)); }))) & i32(4095.0)))}; invoke(t93993, NM(330), SITE(61136), t93994, uint32_t(1)); }); })); t93992->put(NM(96), Value(((std::cos(u_44966) > 0.0) ? 1.0 : (-1.0)))); t93992->put(NM(93), (w_44967 ? Value(((3.0 * std::sin(u_44966)) / 0.23)) : ({ 0.0; undefined; }))); t93992->put(NM(10), ((Jmod(e_44965, 4.0) == 1.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t93992}; })}; invoke(t93989, NM(107), SITE(61137), t93990, uint32_t(3)); }); });
}
} }
return undefined;
}
// veil4 11757
Value f6711(double a2_45482, double b0_45483, double b1_45484, double w0_45485, double w1_45486, Value c2_45434, Value X_45438, Value r_45440, Value m3_45437, Value y_45439) { Globals& G = *now_; 
(void)({ const Value t95336 = c2_45434; invoke(t95336, NM(141), SITE(62043), nullptr, uint32_t(0)); });
{ double e_45487 = 0.0;
for (; (e_45487 <= 6.0); (e_45487 = (e_45487 + 1.0))) {
{
double u_45488 = (e_45487 / 6.0);
(void)({ const Value t95338 = c2_45434; ({ const Value t95339[] = {add(X_45438, Value(((((a2_45482 - (w0_45485 / 2.0)) - (((w1_45486 - w0_45485) / 2.0) * u_45488)) - (0.5 * num(({ const Value t95340[] = {Value(50.0), Value(e_45487)}; call(r_45440, undefined, t95340, uint32_t(2)); })))) * num(m3_45437)))), Value((num(y_45439) - (num(({ const Value t95341[] = {Value(b0_45483), Value(b1_45484), Value(u_45488)}; call(G.mix_26, undefined, t95341, uint32_t(3)); })) * num(m3_45437))))}; invoke(t95338, NM(147), SITE(62044), t95339, uint32_t(2)); }); });
}
} }
{ double e_45489 = 6.0;
for (; (e_45489 >= 0.0); (e_45489 = (e_45489 - 1.0))) {
{
double u_45490 = (e_45489 / 6.0);
(void)({ const Value t95343 = c2_45434; ({ const Value t95344[] = {add(X_45438, Value(((((a2_45482 + (w0_45485 / 2.0)) + (((w1_45486 - w0_45485) / 2.0) * u_45490)) + (0.5 * num(({ const Value t95345[] = {Value(51.0), Value(e_45489)}; call(r_45440, undefined, t95345, uint32_t(2)); })))) * num(m3_45437)))), Value((num(y_45439) - (num(({ const Value t95346[] = {Value(b0_45483), Value(b1_45484), Value(u_45490)}; call(G.mix_26, undefined, t95346, uint32_t(3)); })) * num(m3_45437))))}; invoke(t95343, NM(147), SITE(62045), t95344, uint32_t(2)); }); });
}
} }
(void)({ const Value t95347 = c2_45434; invoke(t95347, NM(146), SITE(62046), nullptr, uint32_t(0)); });
(void)({ const Value t95348 = c2_45434; invoke(t95348, NM(143), SITE(62047), nullptr, uint32_t(0)); });
return undefined;
}
// fences 11847
Value w6714(const Call& c) { (void)c;     Value K_45522 = c[0]; Value i_45523 = c[1]; Value T4_45524 = c[2]; 
const Value t95430 = K_45522; needObject(t95430); Value c2_45525 = get(t95430, NM(110), SITE(62108)); const Value t95431 = T4_45524; needObject(t95431); Value m3_45526 = get(t95431, NM(200), SITE(62109)); Value X_45527 = get(t95431, NM(90), SITE(62110)); Value y_45528 = get(t95431, NM(33), SITE(62111)); double W8_45529 = 210.0;
(void)({ const Value t95432 = c2_45525; invoke(t95432, NM(141), SITE(62112), nullptr, uint32_t(0)); });
{ double e_45532 = 0.0;
for (; (e_45532 <= 30.0); (e_45532 = (e_45532 + 1.0))) {
{
double u_45533 = ((e_45532 / 15.0) - 1.0);
(void)({ const Value t95434 = c2_45525; ({ const Value t95435[] = {add(X_45527, Value(((u_45533 * W8_45529) * num(m3_45526)))), Value((num(y_45528) - ((f6715(u_45533, i_45523) - 2.0) * num(m3_45526))))}; invoke(t95434, NM(147), SITE(62113), t95435, uint32_t(2)); }); });
}
} }
(void)({ const Value t95436 = c2_45525; ({ const Value t95437[] = {add(X_45527, Value((W8_45529 * num(m3_45526)))), add(y_45528, Value((12.0 * num(m3_45526))))}; invoke(t95436, NM(147), SITE(62114), t95437, uint32_t(2)); }); });
(void)({ const Value t95438 = c2_45525; ({ const Value t95439[] = {Value((num(X_45527) - (W8_45529 * num(m3_45526)))), add(y_45528, Value((12.0 * num(m3_45526))))}; invoke(t95438, NM(147), SITE(62115), t95439, uint32_t(2)); }); });
(void)({ const Value t95440 = c2_45525; invoke(t95440, NM(146), SITE(62116), nullptr, uint32_t(0)); });
(void)({ const Value t95445 = ({ const Value t95441 = K_45522; ({ const Value t95442[] = {({ const Value t95443 = K_45522; ({ const Value t95444[] = {get(K_45522, NM(342), SITE(62117)), get(get(K_45522, NM(154), SITE(62118)), NM(246), SITE(62119)), get(T4_45524, NM(343), SITE(62120))}; invoke(t95443, NM(199), SITE(62121), t95444, uint32_t(3)); }); })}; invoke(t95441, NM(198), SITE(62122), t95442, uint32_t(1)); }); }); set(c2_45525, NM(49), t95445, SITE(62123)); t95445; });
(void)({ const Value t95446 = c2_45525; invoke(t95446, NM(143), SITE(62124), nullptr, uint32_t(0)); });
(void)({ const Value t95447 = get(T4_45524, NM(204), SITE(62125)); set(c2_45525, NM(140), t95447, SITE(62126)); t95447; });
(void)({ const double t95448 = 0.7; set(c2_45525, NM(144), Value(t95448), SITE(62127)); t95448; });
(void)({ const Value t95449 = c2_45525; invoke(t95449, NM(145), SITE(62128), nullptr, uint32_t(0)); });
(void)({ const Value t95450 = get(T4_45524, NM(204), SITE(62129)); set(c2_45525, NM(140), t95450, SITE(62130)); t95450; });
(void)({ const double t95451 = Jmax(0.7, (0.3 * num(m3_45526))); set(c2_45525, NM(144), Value(t95451), SITE(62131)); t95451; });
(void)({ const Value t95452 = c2_45525; invoke(t95452, NM(141), SITE(62132), nullptr, uint32_t(0)); });
{ double j_45534 = 0.0;
for (; (j_45534 < 7.0); (j_45534 = (j_45534 + 1.0))) {
{
double a2_45535 = ((num(({ const Value t95454 = T4_45524; ({ const Value t95455[] = {Value(1.0), Value(j_45534)}; invoke(t95454, NM(108), SITE(62133), t95455, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_45536 = add(X_45527, Value((a2_45535 * num(m3_45526)))); double Y02_45537 = (num(y_45528) - (({ double t95456 = (f6715(((a2_45535 + 12.0) / W8_45529), i_45523) - 8.0); Jmin(t95456, (10.0 + (j_45534 * 5.0))); }) * num(m3_45526)));
{ double e_45538 = 0.0;
for (; (e_45538 < 7.0); (e_45538 = (e_45538 + 1.0))) {
{
(void)({ const Value t95458 = c2_45525; ({ const Value t95459[] = {add(x_45536, Value(((e_45538 * 4.0) * num(m3_45526)))), Value(Y02_45537)}; invoke(t95458, NM(148), SITE(62134), t95459, uint32_t(2)); }); });
(void)({ const Value t95460 = c2_45525; ({ const Value t95461[] = {add(x_45536, Value((((e_45538 * 4.0) - 0.8) * num(m3_45526)))), Value((Y02_45537 - (3.6 * num(m3_45526))))}; invoke(t95460, NM(147), SITE(62135), t95461, uint32_t(2)); }); });
}
} }
for (Walk t95462(listed({Value(1.2), Value(2.4), Value(3.4)})); t95462.next();) { Value b_45539 = t95462.now();
{
(void)({ const Value t95463 = c2_45525; ({ const Value t95464[] = {Value((num(x_45536) - (0.8 * num(m3_45526)))), Value((Y02_45537 - (num(b_45539) * num(m3_45526))))}; invoke(t95463, NM(148), SITE(62136), t95464, uint32_t(2)); }); });
(void)({ const Value t95465 = c2_45525; ({ const Value t95466[] = {add(x_45536, Value((24.0 * num(m3_45526)))), Value((Y02_45537 - (num(b_45539) * num(m3_45526))))}; invoke(t95465, NM(147), SITE(62137), t95466, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t95473 = ({ const Value t95467 = K_45522; ({ const Value t95468[] = {({ const Value t95469 = K_45522; ({ const Value t95470[] = {({ const Value t95471 = get(K_45522, NM(154), SITE(62138)); ({ const Value t95472[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t95471, NM(237), SITE(62139), t95472, uint32_t(1)); }); }), get(get(K_45522, NM(154), SITE(62140)), NM(246), SITE(62141)), get(T4_45524, NM(343), SITE(62142))}; invoke(t95469, NM(199), SITE(62143), t95470, uint32_t(3)); }); })}; invoke(t95467, NM(198), SITE(62144), t95468, uint32_t(1)); }); }); set(c2_45525, NM(140), t95473, SITE(62145)); t95473; });
(void)({ const Value t95474 = c2_45525; invoke(t95474, NM(145), SITE(62146), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 12408
Value w6741(const Call& c) { Globals& G = *now_; (void)c;     Value K_45733 = c[0]; Value q2_45734 = c[1]; Value T4_45735 = c[2]; 
const Value t96165 = K_45733; needObject(t96165); Value c2_45736 = get(t96165, NM(110), SITE(62672));
double n3_45737 = 7.0;
(void)({ const Value t96166 = K_45733; ({ const Value t96167[] = {get(q2_45734, NM(64), SITE(62673)), get(q2_45734, NM(88), SITE(62674)), made(SHAPE(1182), {TX(6080), TX(6080), TX(69), Value(1.0)})}; invoke(t96166, NM(107), SITE(62675), t96167, uint32_t(3)); }); });
const Value t96170 = listOf(({ const Value t96168 = T4_45735; ({ const Value t96169[] = {add(get(q2_45734, NM(64), SITE(62676)), Value(0.8))}; invoke(t96168, NM(6), SITE(62677), t96169, uint32_t(1)); }); })); Value x_45738 = element(t96170, 0.0); Value y_45739 = element(t96170, 1.0); Value m3_45740 = get(T4_45735, NM(200), SITE(62678));
(void)({ const Value t96173 = ({ const Value t96171 = T4_45735; ({ const Value t96172[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t96171, NM(143), SITE(62679), t96172, uint32_t(1)); }); }); set(c2_45736, NM(49), t96173, SITE(62680)); t96173; });
(void)({ const Value t96174 = get(T4_45735, NM(205), SITE(62681)); set(c2_45736, NM(140), t96174, SITE(62682)); t96174; });
(void)({ const double t96175 = 0.8; set(c2_45736, NM(144), Value(t96175), SITE(62683)); t96175; });
(void)({ const Value t96176 = c2_45736; invoke(t96176, NM(141), SITE(62684), nullptr, uint32_t(0)); });
(void)({ const Value t96177 = c2_45736; ({ const Value t96178[] = {Value((num(x_45738) - (0.14 * num(m3_45740)))), Value((num(y_45739) - (1.4 * num(m3_45740))))}; invoke(t96177, NM(148), SITE(62685), t96178, uint32_t(2)); }); });
(void)({ const Value t96179 = c2_45736; ({ const Value t96180[] = {add(x_45738, Value((0.14 * num(m3_45740)))), Value((num(y_45739) - (1.4 * num(m3_45740))))}; invoke(t96179, NM(147), SITE(62686), t96180, uint32_t(2)); }); });
(void)({ const Value t96181 = c2_45736; ({ const Value t96182[] = {add(x_45738, Value((0.55 * num(m3_45740)))), y_45739}; invoke(t96181, NM(147), SITE(62687), t96182, uint32_t(2)); }); });
(void)({ const Value t96183 = c2_45736; ({ const Value t96184[] = {Value((num(x_45738) - (0.55 * num(m3_45740)))), y_45739}; invoke(t96183, NM(147), SITE(62688), t96184, uint32_t(2)); }); });
(void)({ const Value t96185 = c2_45736; invoke(t96185, NM(146), SITE(62689), nullptr, uint32_t(0)); });
(void)({ const Value t96186 = c2_45736; invoke(t96186, NM(143), SITE(62690), nullptr, uint32_t(0)); });
(void)({ const Value t96187 = c2_45736; invoke(t96187, NM(145), SITE(62691), nullptr, uint32_t(0)); });
(void)({ const Value t96190 = ({ const Value t96188 = T4_45735; ({ const Value t96189[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t96188, NM(143), SITE(62692), t96189, uint32_t(1)); }); }); set(c2_45736, NM(49), t96190, SITE(62693)); t96190; });
(void)({ const Value t96191 = c2_45736; invoke(t96191, NM(141), SITE(62694), nullptr, uint32_t(0)); });
(void)({ const Value t96192 = c2_45736; ({ const Value t96193[] = {x_45738, Value((num(y_45739) - (1.58 * num(m3_45740)))), Value((0.13 * num(m3_45740))), Value(0.0), Value(G.TAU10_420)}; invoke(t96192, NM(158), SITE(62695), t96193, uint32_t(5)); }); });
(void)({ const Value t96194 = c2_45736; invoke(t96194, NM(143), SITE(62696), nullptr, uint32_t(0)); });
{ double j_45741 = 0.0;
for (; (j_45741 < n3_45737); (j_45741 = (j_45741 + 1.0))) {
(void)({ const Value t96196 = K_45733; ({ const Value t96197[] = {({ Value t96198 = get(q2_45734, NM(64), SITE(62697)); add(t96198, Value(((j_45741 < 3.0) ? ((-2.0) - (j_45741 * 0.9)) : (1.0 + (j_45741 * 0.8))))); }), get(q2_45734, NM(88), SITE(62698)), ({ Obj* t96199 = object(5); copyInto(t96199, ({ const Value t96200 = K_45733; ({ const Value t96201[] = {({ Value t96202 = get(q2_45734, NM(92), SITE(62699)); add(t96202, Value(j_45741)); })}; invoke(t96200, NM(330), SITE(62700), t96201, uint32_t(1)); }); })); t96199->put(NM(95), ((Jmod(j_45741, 3.0) == 1.0) ? TX(949) : TX(51))); t96199->put(NM(10), ((Jmod(j_45741, 3.0) == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t96199->put(NM(96), Value(((j_45741 < 3.0) ? 1.0 : (-1.0)))); t96199->put(NM(117), Value(((j_45741 == 5.0) ? 0.65 : 1.0))); Value{t96199}; })}; invoke(t96196, NM(107), SITE(62701), t96197, uint32_t(3)); }); });
} }
(void)({ const Value t96203 = K_45733; ({ const Value t96204[] = {made(SHAPE(1183), {TX(198), Value((num(get(q2_45734, NM(64), SITE(62702))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6081), Value(0.0), Value(1.0)}), get(q2_45734, NM(88), SITE(62703)), get(T4_45735, NM(1417), SITE(62704))}; invoke(t96203, NM(1454), SITE(62705), t96204, uint32_t(3)); }); });
return undefined;
}
// solarfield 13766
Value w6813(const Call& c) { Globals& G = *now_; (void)c;     Value K_46362 = c[0]; Value i_46363 = c[1]; Value T4_46364 = c[2]; 
double n3_46365 = 5.0;
{ double e_46367 = (n3_46365 - 1.0);
for (; (e_46367 >= 0.0); (e_46367 = (e_46367 - 1.0))) {
{
Value z_46368 = ({ Value t98160 = get(i_46363, NM(88), SITE(63998)); add(t98160, Value((e_46367 * 9.0))); }); double m3_46369 = ({ Value t98161 = get(K_46362, NM(166), SITE(63999)); (num(t98161) / num(add(z_46368, get(K_46362, NM(257), SITE(64000))))); }); Value y_46370 = ({ const Value t98162 = K_46362; ({ const Value t98163[] = {({ const Value t98164 = get(K_46362, NM(63), SITE(64001)); ({ const Value t98165[] = {get(i_46363, NM(64), SITE(64002)), z_46368}; invoke(t98164, NM(6), SITE(64003), t98165, uint32_t(2)); }); }), z_46368}; invoke(t98162, NM(269), SITE(64004), t98163, uint32_t(2)); }); }); Value P15_46371 = f92(K_46362, ({ Obj* t98166 = object(4); copyInto(t98166, T4_46364); t98166->put(NM(200), Value(m3_46369)); t98166->put(NM(90), ({ const Value t98167 = K_46362; ({ const Value t98168[] = {get(i_46363, NM(64), SITE(64005)), z_46368}; invoke(t98167, NM(268), SITE(64006), t98168, uint32_t(2)); }); })); t98166->put(NM(33), y_46370); Value{t98166}; }), undefined); double W8_46372 = (66.0 + (12.0 * num(({ const Value t98169 = T4_46364; ({ const Value t98170[] = {Value(1.0)}; invoke(t98169, NM(108), SITE(64007), t98170, uint32_t(1)); }); }))));
(void)({ const Value t98171 = P15_46371; ({ const Value t98172[] = {({ const Value t98173 = global(NM(136), SITE(64008)); ({ const Value t98174[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w6814, "", 2, {Value(W8_46372)}, 2))}; invoke(t98173, NM(80), SITE(64009), t98174, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t98171, NM(213), SITE(64010), t98172, uint32_t(3)); }); });
Value g_46373 = ({ const Value t98175 = K_46362; ({ const Value t98176[] = {({ const Value t98177 = K_46362; ({ const Value t98178[] = {({ const Value t98179 = K_46362; ({ const Value t98180[] = {({ const Value t98181 = get(K_46362, NM(154), SITE(64011)); ({ const Value t98182[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t98181, NM(237), SITE(64012), t98182, uint32_t(1)); }); }), get(get(K_46362, NM(154), SITE(64013)), NM(246), SITE(64014)), Value((0.22 + (0.3 * num(get(get(K_46362, NM(154), SITE(64015)), NM(254), SITE(64016))))))}; invoke(t98179, NM(199), SITE(64017), t98180, uint32_t(3)); }); }), get(get(K_46362, NM(154), SITE(64018)), NM(63), SITE(64019)), Value((0.4 * num(get(get(K_46362, NM(154), SITE(64020)), NM(189), SITE(64021)))))}; invoke(t98177, NM(199), SITE(64022), t98178, uint32_t(3)); }); })}; invoke(t98175, NM(198), SITE(64023), t98176, uint32_t(1)); }); });
(void)({ const Value t98183 = P15_46371; ({ const Value t98184[] = {listed({listed({Value((-W8_46372)), Value(0.7)}), listed({Value(((-W8_46372) + 0.8)), Value(2.7)}), listed({Value((W8_46372 + 0.8)), Value(2.7)}), listed({Value(W8_46372), Value(0.7)})}), (less(get(K_46362, NM(307), SITE(64024)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_46373)}; invoke(t98183, NM(211), SITE(64025), t98184, uint32_t(2)); }); });
if ((m3_46369 > 1.2)) {
(void)({ const Value t98185 = P15_46371; ({ const Value t98186[] = {({ Arr* t98187 = array(2); spread(t98187, ({ const Value t98188 = global(NM(136), SITE(64026)); ({ const Value t98189[] = {made(SHAPE(10), {Value(32.0)}), Value(function(w6815, "", 2, {Value(W8_46372)}, 2))}; invoke(t98188, NM(80), SITE(64027), t98189, uint32_t(2)); }); })); t98187->push(listed({listed({Value(((-W8_46372) + 0.4)), Value(1.7)}), listed({Value((W8_46372 + 0.4)), Value(1.7)})})); Value{t98187}; }), ({ const Value t98190 = K_46362; ({ const Value t98191[] = {G.WHITE2_274, Value(0.28)}; invoke(t98190, NM(198), SITE(64028), t98191, uint32_t(2)); }); }), Value(0.6)}; invoke(t98185, NM(213), SITE(64029), t98186, uint32_t(3)); }); });
}
}
} }
Value P14_46366 = f92(K_46362, T4_46364, undefined);
(void)({ const Value t98192 = P14_46366; ({ const Value t98193[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t98192, NM(212), SITE(64030), t98193, uint32_t(5)); }); });
return undefined;
}
// r 15119
Value w6922(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_47096 = c.fn->held_()[0];  Value n3_47099 = c[0]; 
return ({ const Value t100111[] = {Value(double(i32((num(h4_47096) * 999.0)) | i32(0.0))), n3_47099}; call(G.hash_29, undefined, t100111, uint32_t(2)); });
}
// function 15152
Value w6929(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47118 = c.fn->held_()[0];  Value K_47119 = c[0]; Value i_47120 = c[1]; Value T4_47121 = c[2]; 
if (truthy(({ const Value t100140[] = {K_47119, i_47120, Value(200.0)}; call(G.wet2_507, undefined, t100140, uint32_t(3)); }))) {
(void)({ const Value t100141 = G.sights2_460; const Value t100142 = element(t100141, k_47118); ({ const Value t100143[] = {K_47119, i_47120, T4_47121}; call(t100142, t100141, t100143, uint32_t(3)); }); });
}
return undefined;
}
// town 15194
Value w6943(const Call& c) { (void)c;     Value more7_47156 = c[0]; 
return ({ Obj* t100203 = object(27); t100203->put(NM(401), Value(0.0)); t100203->put(NM(24), Value(3000.0)); t100203->put(NM(454), Value(6.0)); t100203->put(NM(376), listed({Value(380.0), Value(500.0)})); t100203->put(NM(455), Value(2.0)); t100203->put(NM(260), Value(3.5)); t100203->put(NM(394), Value(55.0)); t100203->put(NM(395), Value(26.0)); t100203->put(NM(108), listed({Value(460.0), Value(1700.0)})); t100203->put(NM(416), Value(0.55)); t100203->put(NM(420), Value(6.0)); t100203->put(NM(245), Value(2.6)); t100203->put(NM(391), listed({TX(40)})); t100203->put(NM(79), Value(true)); t100203->put(NM(402), Value(5.0)); t100203->put(NM(326), Value(0.0)); t100203->put(NM(428), Value(array())); t100203->put(NM(342), listed({Value(88.0), Value(96.0), Value(72.0)})); t100203->put(NM(829), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t100203->put(NM(1392), Value(0.3)); t100203->put(NM(315), listed({Value(118.0), Value(110.0), Value(94.0)})); t100203->put(NM(63), listed({Value(0.014), Value(90.0)})); t100203->put(NM(871), Value(0.28)); t100203->put(NM(62), Value(0.5)); t100203->put(NM(1339), Value(0.0)); t100203->put(NM(872), Value(function(w6944, "species", 1, {}, 2))); copyInto(t100203, more7_47156); Value{t100203}; });
}
// fruitstall 15857
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value K_47314 = c[0]; Value q2_47315 = c[1]; Value T4_47316 = c[2]; 
Value P14_47317 = f92(K_47314, T4_47316, undefined); Value doy_47318 = ({ const Value t100534[] = {K_47314}; call(G.doyOf_283, undefined, t100534, uint32_t(1)); }); Value what_47319 = ((less(doy_47318, Value(140.0), 1) && less(doy_47318, Value(176.0), 0)) ? listed({TX(6130), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_47318, Value(215.0), 0) && less(doy_47318, Value(140.0), 1)) ? listed({TX(6131), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_47318, Value(245.0), 0) && less(doy_47318, Value(140.0), 1)) ? listed({TX(6132), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_47318, Value(90.0), 1) && less(doy_47318, Value(141.0), 0)) ? listed({TX(6133), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6134), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t100535 = T4_47316; ({ const Value t100536[] = {get(T4_47316, NM(0), SITE(65468)), get(T4_47316, NM(33), SITE(65469)), Value(2.0)}; invoke(t100535, NM(289), SITE(65470), t100536, uint32_t(3)); }); });
(void)({ const Value t100537 = P14_47317; ({ const Value t100538[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t100537, NM(212), SITE(65471), t100538, uint32_t(5)); }); });
{ double e_47320 = 0.0;
for (; (e_47320 < 6.0); (e_47320 = (e_47320 + 1.0))) {
{
(void)({ const Value t100540 = P14_47317; ({ const Value t100541[] = {Value(((-1.7) + (e_47320 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t100540, NM(212), SITE(65472), t100541, uint32_t(6)); }); });
(void)({ const Value t100542 = P14_47317; ({ const Value t100543[] = {Value(((-1.45) + (e_47320 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_47319, 1.0), Value(false)}; invoke(t100542, NM(216), SITE(65473), t100543, uint32_t(6)); }); });
}
} }
(void)({ const Value t100544 = P14_47317; ({ const Value t100545[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_47317, NM(205), SITE(65474)), Value(1.2)}; invoke(t100544, NM(213), SITE(65475), t100545, uint32_t(3)); }); });
(void)({ const Value t100546[] = {P14_47317, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_525, undefined, t100546, uint32_t(9)); });
(void)({ const Value t100547 = P14_47317; ({ const Value t100548[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_47317, NM(200), SITE(65476))))))}; invoke(t100547, NM(213), SITE(65477), t100548, uint32_t(3)); }); });
(void)({ const Value t100549 = P14_47317; ({ const Value t100550[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t100549, NM(212), SITE(65478), t100550, uint32_t(5)); }); });
(void)({ const Value t100551 = P14_47317; ({ const Value t100552[] = {element(what_47319, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t100551, NM(60), SITE(65479), t100552, uint32_t(4)); }); });
if (truthy(({ const bool t100556 = less(({ const Value t100553 = T4_47316; ({ const Value t100554[] = {Value(3.0)}; invoke(t100553, NM(108), SITE(65480), t100554, uint32_t(1)); }); }), Value(0.6), 0); !t100556 ? Value(t100556) : ({ const Value t100555[] = {K_47314}; call(G.out_521, undefined, t100555, uint32_t(1)); }); }))) {
{
(void)({ const Value t100557[] = {K_47314, q2_47315, Value((-2.6)), made(SHAPE(177), {Value(1.0)})}; call(G.one2_523, undefined, t100557, uint32_t(4)); });
if (less(({ const Value t100558 = T4_47316; ({ const Value t100559[] = {Value(4.0)}; invoke(t100558, NM(108), SITE(65481), t100559, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100560 = K_47314; ({ const Value t100561[] = {Value((num(get(q2_47315, NM(64), SITE(65482))) - 3.5)), get(q2_47315, NM(88), SITE(65483)), ({ const Value t100562[] = {K_47314, add(get(q2_47315, NM(92), SITE(65484)), Value(3.0)), made(SHAPE(177), {Value(1.0)})}; call(G.kids_284, undefined, t100562, uint32_t(3)); })}; invoke(t100560, NM(107), SITE(65485), t100561, uint32_t(3)); }); });
}
}
}
return undefined;
}
// flowerfield 16274
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value K_47562 = c[0]; Value q2_47563 = c[1]; Value T4_47564 = c[2]; 
Value doy_47565 = ({ const Value t101232[] = {K_47562}; call(G.doyOf_283, undefined, t101232, uint32_t(1)); }); Value P14_47566 = f92(K_47562, T4_47564, undefined);
if ((less(doy_47565, Value(334.0), 1) && less(doy_47565, Value(359.0), 0))) {
{
(void)({ const Value t101233 = P14_47566; ({ const Value t101234[] = {({ Arr* t101235 = array(2); t101235->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t101235, ({ const Value t101236 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t101237[] = {Value(function(w7018, "", 1, {}, 2))}; invoke(t101236, NM(41), SITE(65923), t101237, uint32_t(1)); }); })); Value{t101235}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t101233, NM(213), SITE(65924), t101234, uint32_t(3)); }); });
{ double e_47569 = 0.0;
for (; (e_47569 < 11.0); (e_47569 = (e_47569 + 1.0))) {
(void)({ const Value t101239 = P14_47566; ({ const Value t101240[] = {Value(((-6.4) + (e_47569 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t101241 = T4_47564; ({ const Value t101242[] = {Value(e_47569)}; invoke(t101241, NM(108), SITE(65925), t101242, uint32_t(1)); }); }))))), TX(92), Value(e_47569)}; invoke(t101239, NM(229), SITE(65926), t101240, uint32_t(5)); }); });
} }
(void)({ const Value t101243 = P14_47566; ({ const Value t101244[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t101243, NM(212), SITE(65927), t101244, uint32_t(5)); }); });
(void)({ const Value t101245 = P14_47566; ({ const Value t101246[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t101247 = global(NM(136), SITE(65928)); ({ const Value t101248[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w7019, "", 2, {}, 2))}; invoke(t101247, NM(80), SITE(65929), t101248, uint32_t(2)); }); })}), get(P14_47566, NM(205), SITE(65930)), Value(0.9)}; invoke(t101245, NM(213), SITE(65931), t101246, uint32_t(3)); }); });
(void)({ const Value t101249 = P14_47566; ({ const Value t101250[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t101249, NM(212), SITE(65932), t101250, uint32_t(5)); }); });
(void)({ const Value t101251 = P14_47566; ({ const Value t101252[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_47566, NM(205), SITE(65933)), Value(1.0)}; invoke(t101251, NM(213), SITE(65934), t101252, uint32_t(3)); }); });
(void)({ const Value t101253 = P14_47566; ({ const Value t101254[] = {TX(6153), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t101253, NM(60), SITE(65935), t101254, uint32_t(5)); }); });
{ double e_47572 = 0.0;
for (; (e_47572 <= 12.0); (e_47572 = (e_47572 + 1.0))) {
(void)({ const Value t101256 = P14_47566; ({ const Value t101257[] = {Value(((-7.0) + ((e_47572 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_47572 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t101256, NM(225), SITE(65936), t101257, uint32_t(6)); }); });
} }
(void)({ const Value t101258[] = {K_47562, q2_47563, Value(1.0), made(SHAPE(1221), {Value(3.0), TX(231), Value((-1.0))})}; call(G.one2_523, undefined, t101258, uint32_t(4)); });
(void)({ const Value t101259[] = {K_47562, q2_47563, Value(3.4), made(SHAPE(1222), {Value(3.0), TX(6126), TX(615), Value(1.0)}), Value(1.0)}; call(G.one2_523, undefined, t101259, uint32_t(5)); });
(void)({ const Value t101260 = K_47562; ({ const Value t101261[] = {Value((num(get(q2_47563, NM(64), SITE(65937))) - 1.0)), get(q2_47563, NM(88), SITE(65938)), ({ const Value t101262[] = {K_47562, add(get(q2_47563, NM(92), SITE(65939)), Value(2.0)), made(SHAPE(1223), {TX(949), Value(3.0), TX(6127)})}; call(G.kids_284, undefined, t101262, uint32_t(3)); })}; invoke(t101260, NM(107), SITE(65940), t101261, uint32_t(3)); }); });
return undefined;
}
}
double on13_47567 = ({ Value t101265 = ({ const Value t101263[] = {doy_47565, Value(176.0), Value(200.0)}; call(G.ease_28, undefined, t101263, uint32_t(3)); }); (num(t101265) * (1.0 - num(({ const Value t101264[] = {doy_47565, Value(276.0), Value(296.0)}; call(G.ease_28, undefined, t101264, uint32_t(3)); })))); });
(void)({ const Value t101266 = P14_47566; ({ const Value t101267[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t101266, NM(212), SITE(65941), t101267, uint32_t(5)); }); });
(void)({ const Value t101268 = P14_47566; ({ const Value t101269[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_47566, NM(205), SITE(65942)), Value(1.1)}; invoke(t101268, NM(213), SITE(65943), t101269, uint32_t(3)); }); });
(void)({ const Value t101270 = P14_47566; ({ const Value t101271[] = {TX(135), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t101270, NM(60), SITE(65944), t101271, uint32_t(5)); }); });
if ((on13_47567 > 0.1)) {
{ double e_47573 = 0.0;
for (; (e_47573 < 26.0); (e_47573 = (e_47573 + 1.0))) {
{
double a2_47574 = ((-2.4) + (e_47573 * 0.42)); double h4_47575 = ((1.1 + (0.7 * num(({ const Value t101273 = T4_47564; ({ const Value t101274[] = {Value(e_47573)}; invoke(t101273, NM(108), SITE(65945), t101274, uint32_t(1)); }); })))) * on13_47567);
(void)({ const Value t101275 = P14_47566; ({ const Value t101276[] = {listed({listed({listed({Value(a2_47574), Value(0.0)}), listed({Value(a2_47574), Value(h4_47575)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t101275, NM(213), SITE(65946), t101276, uint32_t(3)); }); });
(void)({ const Value t101277 = P14_47566; ({ const Value t101278[] = {Value(a2_47574), Value(h4_47575), Value(0.24), ({ Value t101279 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t101279, double(i32(e_47573) & i32(3.0))); }), Value(false)}; invoke(t101277, NM(215), SITE(65947), t101278, uint32_t(5)); }); });
if (!truthy(double(i32(e_47573) & i32(2.0)))) {
(void)({ const Value t101280 = P14_47566; ({ const Value t101281[] = {Value(a2_47574), Value(h4_47575), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t101280, NM(215), SITE(65948), t101281, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t101283 = (on13_47567 > 0.5); !t101283 ? Value(t101283) : ({ const Value t101282[] = {K_47562}; call(G.out_521, undefined, t101282, uint32_t(1)); }); }))) {
(void)({ const Value t101284[] = {K_47562, q2_47563, Value(3.0), made(SHAPE(1223), {TX(615), Value(2.0), TX(6154)})}; call(G.one2_523, undefined, t101284, uint32_t(4)); });
}
return undefined;
}
// isCar 18039
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value k_47797 = c[0]; 
return Value((isIn(k_47797, G.CARS_600) || isIn(k_47797, G.JOINT_603)));
}
// ask 18803
Value w7117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow4_47914 = c[0]; 
Value T4_47915 = get(self, NM(809), SITE(66490)); Value s2_47916 = get(T4_47915, NM(64), SITE(66491)); Value me_47917 = ({ const Value t102096 = T4_47915; ({ const Value t102097[] = {Value(({ Value t102098 = get(T4_47915, NM(904), SITE(66492)); Jmax(Jmax(0.0, num(t102098)), num(get(T4_47915, NM(1441), SITE(66493)))); }))}; invoke(t102096, NM(459), SITE(66494), t102097, uint32_t(1)); }); }); Value o_47918 = element(({ const Value t102101 = ({ const Value t102099 = get(T4_47915, NM(168), SITE(66495)); ({ const Value t102100[] = {Value(function(w7118, "", 1, {s2_47916, T4_47915, me_47917}, 2))}; invoke(t102099, NM(4), SITE(66496), t102100, uint32_t(1)); }); }); ({ const Value t102102[] = {Value(function(w7119, "", 2, {}, 2))}; invoke(t102101, NM(21), SITE(66497), t102102, uint32_t(1)); }); }), 0.0);
if (!truthy(o_47918)) {
return null;
}
(void)({ const Value t102104 = o_47918; Value t102103 = get(t102104, NM(2542), SITE(66498)); if (t102103.none()) { t102103 = ({ Value t102106 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t102106, std::floor((num(({ const Value t102105 = self; invoke(t102105, NM(1250), SITE(66500), nullptr, uint32_t(0)); })) * 10.0))); }); set(t102104, NM(2542), t102103, SITE(66499)); } t102103; });
if ((({ Value t102108 = get(T4_47915, NM(105), SITE(66501)); (num(t102108) - num(({ const Value t102107 = get(o_47918, NM(2543), SITE(66502)); !t102107.none() ? t102107 : Value((-9.0)); }))); }) < 0.7)) {
return o_47918;
}
(void)({ const Value t102109 = get(T4_47915, NM(105), SITE(66503)); set(o_47918, NM(2543), t102109, SITE(66504)); t102109; });
(void)({ const Value t102111 = add(({ const Value t102110 = get(o_47918, NM(1294), SITE(66505)); truthy(t102110) ? t102110 : Value(0.0); }), Value(1.0)); set(o_47918, NM(1294), t102111, SITE(66506)); t102111; });
if (({ Value t102112 = get(o_47918, NM(1294), SITE(66507)); less(t102112, get(o_47918, NM(2542), SITE(66508)), 0); })) {
return o_47918;
}
double n3_47919 = (6.0 + (4.0 * num(({ const Value t102113 = self; invoke(t102113, NM(1250), SITE(66509), nullptr, uint32_t(0)); }))));
(void)({ const Value t102114 = get(self, NM(1873), SITE(66510)); ({ const Value t102115[] = {made(SHAPE(1233), {o_47918, Value((truthy(slow4_47914) ? (0.9 + (1.4 * num(({ const Value t102116 = self; invoke(t102116, NM(1250), SITE(66511), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t102117 = self; invoke(t102117, NM(1250), SITE(66512), nullptr, uint32_t(0)); })))))), Value(function(w7120, "do", 1, {Value(n3_47919), T4_47915}, 2))})}; invoke(t102114, NM(5), SITE(66513), t102115, uint32_t(1)); }); });
return o_47918;
}
// function 18804
Value w7118(const Call& c) { (void)c;   const Value s2_47916 = c.fn->held_()[0]; const Value T4_47915 = c.fn->held_()[1]; const Value me_47917 = c.fn->held_()[2];  Value o2_47920 = c[0]; 
return Value(((((((less(get(o2_47920, NM(96), SITE(66514)), Value(0.0), 1) && !truthy(get(o2_47920, NM(502), SITE(66515)))) && !truthy(get(o2_47920, NM(552), SITE(66516)))) && !truthy(get(o2_47920, NM(2544), SITE(66517)))) && ({ Value t102118 = get(o2_47920, NM(64), SITE(66518)); less(t102118, add(s2_47916, Value(3.0)), 1); })) && ({ double t102119 = (num(get(o2_47920, NM(64), SITE(66519))) - num(s2_47916)); (t102119 < (70.0 + (Jmax(0.0, num(get(T4_47915, NM(150), SITE(66520)))) * 1.6))); })) && (std::fabs((num(get(o2_47920, NM(6), SITE(66521))) - num(me_47917))) < 0.6)));
}
// function 19413
Value w7176(const Call& c) { (void)c;   const Value used_48151 = c.fn->held_()[0];  Value i_48154 = c[0]; 
return Value(!truthy(({ const Value t102786 = used_48151; ({ const Value t102787[] = {i_48154}; invoke(t102786, NM(10), SITE(67228), t102787, uint32_t(1)); }); })));
}
// step 19531
Value w7194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48213 = c[0]; Value s2_48214 = c[1]; Value v_48215 = c[2]; Value q2_48216 = c[3]; Value N8_48217 = c[4]; Value st4_48218 = c[5]; Value here3_48219 = c[6]; 
Value T4_48220 = get(self, NM(809), SITE(67356)); Value l_48221 = get(T4_48220, NM(168), SITE(67357)); Value time_48222 = get(T4_48220, NM(105), SITE(67358));
(void)({ const Value t102903 = s2_48214; set(T4_48220, NM(64), t102903, SITE(67359)); t102903; });
(void)({ const Value t102904 = v_48215; set(T4_48220, NM(150), t102904, SITE(67360)); t102904; });
(void)({ const double t102905 = 1.0; set(T4_48220, NM(96), Value(t102905), SITE(67361)); t102905; });
(void)({ const Value t102906 = q2_48216; set(T4_48220, NM(529), t102906, SITE(67362)); t102906; });
(void)({ const Value t102907 = get(T4_48220, NM(904), SITE(67363)); set(T4_48220, NM(6), t102907, SITE(67364)); t102907; });
Value was_48223 = get(self, NM(2574), SITE(67365));
(void)({ const Value t102908 = null; set(self, NM(2574), t102908, SITE(67366)); t102908; });
for (Walk t102909(l_48221); t102909.next();) { Value o_48226 = t102909.now();
if (less(get(o_48226, NM(2575), SITE(67367)), Value(0.0), 1)) {
(void)({ const Value t102910 = o_48226; const Value t102912 = get(t102910, NM(2575), SITE(67368)); const double t102913 = (num(t102912) - num(dt_48213)); set(t102910, NM(2575), Value(t102913), SITE(67369)); t102913; });
} else {
if (({ Value t102914 = get(o_48226, NM(1935), SITE(67370)); !equal(t102914, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t102915 = ({ 0.0; undefined; }); set(o_48226, NM(1935), t102915, SITE(67371)); t102915; });
(void)({ const bool t102916 = false; set(o_48226, NM(1003), Value(t102916), SITE(67372)); t102916; });
}
}
}
}
bool open10_48224 = ((((((equal(N8_48217, Value(1.0)) && !truthy(get(here3_48219, NM(79), SITE(67373)))) && !truthy(get(here3_48219, NM(432), SITE(67374)))) && !truthy(get(st4_48218, NM(833), SITE(67375)))) && less(v_48215, Value(13.0), 1)) && !truthy(get(get(T4_48220, NM(504), SITE(67376)), NM(2559), SITE(67377)))) && !truthy(lengthOf(get(T4_48220, NM(2576), SITE(67378)), SITE(67379))));
if (equal(get(self, NM(474), SITE(67380)), null)) {
{
(void)({ const double t102921 = ({ Value t102920 = ({ const Value t102917 = self; ({ const Value t102918[] = {st4_48218}; invoke(t102917, NM(276), SITE(67381), t102918, uint32_t(1)); }); }); (num(t102920) * (0.3 + (0.7 * num(({ const Value t102919 = self; invoke(t102919, NM(1250), SITE(67382), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), Value(t102921), SITE(67383)); t102921; });
(void)({ const Value t102924 = ({ const Value t102922 = self; ({ const Value t102923[] = {st4_48218, Value(2.2)}; invoke(t102922, NM(276), SITE(67384), t102923, uint32_t(2)); }); }); set(self, NM(1413), t102924, SITE(67385)); t102924; });
}
}
if ((open10_48224 && less(get(T4_48220, NM(903), SITE(67386)), Value(0.02), 1))) {
{
(void)({ const Value t102925 = self; const Value t102927 = get(t102925, NM(474), SITE(67387)); const double t102928 = (num(t102927) - num(dt_48213)); set(t102925, NM(474), Value(t102928), SITE(67388)); t102928; });
(void)({ const Value t102929 = self; const Value t102931 = get(t102929, NM(1413), SITE(67389)); const double t102932 = (num(t102931) - num(dt_48213)); set(t102929, NM(1413), Value(t102932), SITE(67390)); t102932; });
}
}
if (((equal(N8_48217, Value(1.0)) && !truthy(get(st4_48218, NM(833), SITE(67391)))) && !truthy(get(get(T4_48220, NM(527), SITE(67392)), NM(81), SITE(67393))))) {
(void)({ const Value t102933 = self; ({ const Value t102934[] = {dt_48213, s2_48214, v_48215, st4_48218, Value(open10_48224), time_48222}; invoke(t102933, NM(377), SITE(67394), t102934, uint32_t(6)); }); });
} else {
(void)({ const Value t102935 = null; set(self, NM(1127), t102935, SITE(67395)); t102935; });
}
if (((((equal(N8_48217, Value(1.0)) && !truthy(get(st4_48218, NM(833), SITE(67396)))) && !truthy(get(get(T4_48220, NM(527), SITE(67397)), NM(81), SITE(67398)))) && less(v_48215, Value(3.0), 2)) && less(get(T4_48220, NM(904), SITE(67399)), Value(0.3), 1))) {
{
for (Walk t102936(l_48221); t102936.next();) { Value o_48227 = t102936.now();
if ((less(get(o_48227, NM(96), SITE(67400)), Value(0.0), 0) && !truthy(get(o_48227, NM(502), SITE(67401))))) {
{
double d_48228 = (num(get(o_48227, NM(64), SITE(67402))) - num(s2_48214));
if (((d_48228 > (((-num(({ Value t102937 = get(o_48227, NM(11), SITE(67403)); add(t102937, get(T4_48220, NM(11), SITE(67404))); }))) / 2.0) - 1.0)) && (d_48228 < (40.0 + (num(get(o_48227, NM(150), SITE(67405))) * 3.2))))) {
{
(void)({ const Value t102938 = self; ({ const Value t102939[] = {o_48227, Value((-0.72)), Value(0.5), Value(true)}; invoke(t102938, NM(1935), SITE(67406), t102939, uint32_t(4)); }); });
if ((less(get(o_48227, NM(150), SITE(67407)), Value(6.0), 1) && (d_48228 > 0.0))) {
(void)({ const double t102941 = Jmax(num(({ const Value t102940 = get(o_48227, NM(1846), SITE(67408)); truthy(t102940) ? t102940 : Value(0.0); })), 0.2); set(o_48227, NM(1846), Value(t102941), SITE(67409)); t102941; });
}
}
}
}
}
}
}
}
for (Walk t102942(l_48221); t102942.next();) { Value o_48229 = t102942.now();
if (((((!truthy(get(o_48229, NM(502), SITE(67410))) && (({ Value t102943 = get(o_48229, NM(2577), SITE(67411)); equal(t102943, ({ 0.0; undefined; })); }) || (less(get(o_48229, NM(2578), SITE(67412)), time_48222, 1) && less(({ const Value t102944 = self; ({ const Value t102945[] = {o_48229}; invoke(t102944, NM(498), SITE(67413), t102945, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_48229, NM(150), SITE(67414)), Value(4.0), 1) || !truthy(get(get(get(T4_48220, NM(30), SITE(67415)), NM(63), SITE(67416)), NM(2579), SITE(67417))))) && less((less(get(o_48229, NM(96), SITE(67422)), Value(0.0), 1) ? get(get(o_48229, NM(529), SITE(67418)), NM(97), SITE(67419)) : get(get(o_48229, NM(529), SITE(67420)), NM(200), SITE(67421))), Value(1.5), 0)) && less(({ const Value t102946 = self; ({ const Value t102947[] = {o_48229}; invoke(t102946, NM(498), SITE(67423), t102947, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t102948 = self; ({ const Value t102949[] = {o_48229, dt_48213, st4_48218, s2_48214, v_48215}; invoke(t102948, NM(2580), SITE(67424), t102949, uint32_t(5)); }); });
}
}
if (((((equal(N8_48217, Value(1.0)) && !truthy(get(st4_48218, NM(833), SITE(67425)))) && !truthy(get(get(T4_48220, NM(527), SITE(67426)), NM(81), SITE(67427)))) && less(v_48215, Value(3.0), 1)) && (less(get(T4_48220, NM(904), SITE(67428)), Value(0.15), 1) || less(get(T4_48220, NM(1441), SITE(67429)), Value(0.3), 1)))) {
(void)({ const Value t102950 = self; ({ const Value t102951[] = {T4_48220, dt_48213, st4_48218, s2_48214, v_48215}; invoke(t102950, NM(2580), SITE(67430), t102951, uint32_t(5)); }); });
}
if (truthy(({ const Value t102953 = ({ const Value t102952 = was_48223; !truthy(t102952) ? t102952 : Value(!truthy(get(self, NM(2574), SITE(67431)))); }); !truthy(t102953) ? t102953 : Value(less(get(was_48223, NM(6), SITE(67432)), Value(0.0), 0)); }))) {
(void)({ const Value t102956 = ((({ const double t102955 = (num(({ const Value t102954 = get(was_48223, NM(37), SITE(67433)); !t102954.none() ? t102954 : Value(0.5); })) - num(dt_48213)); set(was_48223, NM(37), Value(t102955), SITE(67434)); t102955; }) > 0.0) ? was_48223 : null); set(self, NM(2574), t102956, SITE(67435)); t102956; });
}
if (truthy(({ const Value t102961 = get(self, NM(2268), SITE(67436)); !truthy(t102961) ? t102961 : Value((({ const Value t102957 = get(self, NM(2268), SITE(67437)); const Value t102959 = get(t102957, NM(104), SITE(67438)); const double t102960 = (num(t102959) - num(dt_48213)); set(t102957, NM(104), Value(t102960), SITE(67439)); t102960; }) < 0.0)); }))) {
(void)({ const Value t102962 = null; set(self, NM(2268), t102962, SITE(67440)); t102962; });
}
for (Walk t102963(get(self, NM(2234), SITE(67441))); t102963.next();) { const Value t102964 = listOf(t102963.now()); Value o_48230 = element(t102964, 0.0); Value e_48231 = element(t102964, 1.0);
if ((!truthy(({ const Value t102965 = l_48221; ({ const Value t102966[] = {o_48230}; invoke(t102965, NM(249), SITE(67442), t102966, uint32_t(1)); }); })) || ((num(time_48222) - num(get(e_48231, NM(104), SITE(67443)))) > 30.0))) {
(void)({ const Value t102967 = get(self, NM(2234), SITE(67444)); ({ const Value t102968[] = {o_48230}; invoke(t102967, NM(476), SITE(67445), t102968, uint32_t(1)); }); });
}
}
for (Walk t102969(l_48221); t102969.next();) { Value o_48232 = t102969.now();
if (!truthy(get(o_48232, NM(502), SITE(67446)))) {
{
Value z2_48233 = ({ const Value t102970 = get(T4_48220, NM(30), SITE(67447)); ({ const Value t102971[] = {get(o_48232, NM(64), SITE(67448)), get(o_48232, NM(6), SITE(67449)), get(o_48232, NM(96), SITE(67450))}; invoke(t102970, NM(88), SITE(67451), t102971, uint32_t(3)); }); });
(void)({ const Value t102978 = ({ const Value t102972[] = {Value((less(get(o_48232, NM(96), SITE(67456)), Value(0.0), 1) ? ((num(({ const Value t102973 = T4_48220; ({ const Value t102974[] = {get(o_48232, NM(529), SITE(67452))}; invoke(t102973, NM(2581), SITE(67453), t102974, uint32_t(1)); }); })) - num(z2_48233)) + 0.85) : ({ Value t102977 = add(z2_48233, Value(0.85)); (num(t102977) - num(({ const Value t102975 = T4_48220; ({ const Value t102976[] = {get(o_48232, NM(529), SITE(67454))}; invoke(t102975, NM(2582), SITE(67455), t102976, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t102972, uint32_t(3)); }); set(o_48232, NM(1272), t102978, SITE(67457)); t102978; });
}
}
}
Value z_48225 = add(Value(30.0), ({ const Value t102979[] = {q2_48216, get(T4_48220, NM(904), SITE(67458))}; call(G.oursAt_41, undefined, t102979, uint32_t(2)); }));
(void)({ const Value t102987 = (truthy(get(st4_48218, NM(833), SITE(67462))) ? Value((num(({ const Value t102980 = get(st4_48218, NM(1269), SITE(67459)); truthy(t102980) ? t102980 : Value(0.0); })) * 0.9)) : (less(v_48215, Value(2.0), 0) ? Value(0.0) : ({ const Value t102981[] = {Value((({ double t102986 = (num(({ const Value t102982 = T4_48220; ({ const Value t102983[] = {q2_48216}; invoke(t102982, NM(2581), SITE(67460), t102983, uint32_t(1)); }); })) - num(z_48225)); Jmax(t102986, (num(z_48225) - num(({ const Value t102984 = T4_48220; ({ const Value t102985[] = {q2_48216}; invoke(t102984, NM(2582), SITE(67461), t102985, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t102981, uint32_t(3)); }))); set(self, NM(1272), t102987, SITE(67463)); t102987; });
return undefined;
}
// constructor 20351
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48664 = c[0]; 
(void)({ const Value t103926 = T4_48664; set(self, NM(809), t103926, SITE(68414)); t103926; });
(void)({ const bool t103927 = false; set(self, NM(81), Value(t103927), SITE(68415)); t103927; });
(void)({ const double t103928 = 0.0; set(self, NM(168), Value(t103928), SITE(68416)); t103928; });
(void)({ const Value t103929 = null; set(self, NM(117), t103929, SITE(68417)); t103929; });
(void)({ const double t103930 = 1.0; set(self, NM(97), Value(t103930), SITE(68418)); t103930; });
(void)({ const Value t103931 = null; set(self, NM(529), t103931, SITE(68419)); t103931; });
(void)({ const Value t103932 = made(SHAPE(1264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t103932, SITE(68420)); t103932; });
(void)({ const Value t103933 = null; set(self, NM(275), t103933, SITE(68421)); t103933; });
(void)({ const double t103934 = 0.0; set(self, NM(2112), Value(t103934), SITE(68422)); t103934; });
(void)({ const Value t103935 = null; set(self, NM(1252), t103935, SITE(68423)); t103935; });
(void)({ const Value t103937 = ({ const Value t103936[] = {T4_48664}; construct(G.Strips_677, t103936, uint32_t(1)); }); set(self, NM(575), t103937, SITE(68424)); t103937; });
(void)({ Value t103939 = get(self, NM(575), SITE(68425)); ({ const Value t103938 = Value(function(w7268, "", 1, {self}, 2)); set(t103939, NM(2416), t103938, SITE(68426)); t103938; }); });
(void)({ const Value t103941 = ({ const Value t103940[] = {Value((G.SEE_679 + 1.0))}; construct(global(NM(490), SITE(68427)), t103940, uint32_t(1)); }); set(self, NM(1415), t103941, SITE(68428)); t103941; });
(void)({ const Value t103942 = construct(global(NM(375), SITE(68429)), nullptr, uint32_t(0)); set(self, NM(1667), t103942, SITE(68430)); t103942; });
(void)({ const Value t103943 = null; set(self, NM(550), t103943, SITE(68431)); t103943; });
(void)({ const bool t103944 = false; set(self, NM(362), Value(t103944), SITE(68432)); t103944; });
(void)({ const double t103945 = 0.0; set(self, NM(2583), Value(t103945), SITE(68433)); t103945; });
(void)({ const Value t103946 = null; set(self, NM(1839), t103946, SITE(68434)); t103946; });
return self;
}
// halt 21283
Value w7340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49088 = c[0]; 
Value r_49089 = null;
for (Walk t105296(get(self, NM(2576), SITE(69913))); t105296.next();) { Value h4_49090 = t105296.now();
if (truthy(get(h4_49090, NM(241), SITE(69914)))) {
{
double d_49091 = ({ double t105298 = (({ double t105297 = (num(get(h4_49090, NM(64), SITE(69915))) - num(s2_49088)); (t105297 - num(get(h4_49090, NM(321), SITE(69916)))); }) - 7.5); (t105298 - (num(get(self, NM(11), SITE(69917))) / 2.0)); });
if ((((d_49091 > (-1.0)) && (!truthy(r_49089) || less(Value(d_49091), get(r_49089, NM(766), SITE(69918)), 0))) && !({ Value t105299 = get(self, NM(2633), SITE(69919)); equal(t105299, get(h4_49090, NM(64), SITE(69920))); }))) {
(void)(r_49089 = made(SHAPE(1272), {Value(d_49091), Value(0.0), get(h4_49090, NM(64), SITE(69921))}));
}
}
}
}
if ((!truthy(r_49089) || less(get(r_49089, NM(766), SITE(69922)), Value(260.0), 1))) {
return null;
}
for (Walk t105300(get(self, NM(168), SITE(69923))); t105300.next();) { Value o_49092 = t105300.now();
if (((less(get(o_49092, NM(96), SITE(69924)), Value(0.0), 1) && !truthy(get(o_49092, NM(502), SITE(69925)))) && (std::fabs(({ Value t105301 = get(o_49092, NM(6), SITE(69926)); (num(t105301) - Jmax(0.0, num(get(self, NM(904), SITE(69927))))); })) < 0.5))) {
{
double d_49093 = (({ double t105303 = (num(get(o_49092, NM(64), SITE(69928))) - num(s2_49088)); (t105303 - (num(({ Value t105302 = get(o_49092, NM(11), SITE(69929)); add(t105302, get(self, NM(11), SITE(69930))); })) / 2.0)); }) - 2.5);
if ((((d_49093 > (-1.0)) && less(Value(d_49093), get(r_49089, NM(766), SITE(69931)), 0)) && ({ Value t105304 = get(o_49092, NM(64), SITE(69932)); less(t105304, get(r_49089, NM(64), SITE(69933)), 0); }))) {
(void)(r_49089 = made(SHAPE(1272), {Value(d_49093), Value((less(get(o_49092, NM(150), SITE(69935)), Value(1.0), 0) ? 0.0 : (num(get(o_49092, NM(150), SITE(69934))) * 0.6))), get(r_49089, NM(64), SITE(69936))}));
}
}
}
}
return r_49089;
}
// third 21399
Value w7342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49122 = c[0]; Value v_49123 = c[1]; 
bool over21_49124 = less(get(self, NM(904), SITE(70086)), Value(1.6), 1);
bool slow4_49125 = false; bool block6_49126 = false;
for (Walk t105392(get(self, NM(168), SITE(70087))); t105392.next();) { Value q2_49127 = t105392.now();
{
if (truthy(({ const bool t105393 = less(get(q2_49127, NM(96), SITE(70088)), Value(0.0), 0); t105393 ? Value(t105393) : get(q2_49127, NM(502), SITE(70089)); }))) {
continue;
}
double d_49128 = (num(get(q2_49127, NM(64), SITE(70090))) - num(s2_49122)); double g_49129 = (std::fabs(d_49128) - (num(({ Value t105394 = get(q2_49127, NM(11), SITE(70091)); add(t105394, get(self, NM(11), SITE(70092))); })) / 2.0)); double dv2_49130 = ((d_49128 > 0.0) ? (num(v_49123) - num(get(q2_49127, NM(150), SITE(70093)))) : (num(get(q2_49127, NM(150), SITE(70094))) - num(v_49123)));
if (((less(get(q2_49127, NM(6), SITE(70095)), Value(0.5), 1) && less(get(q2_49127, NM(6), SITE(70096)), Value(1.5), 0)) || equal(get(q2_49127, NM(498), SITE(70097)), Value(1.0)))) {
{
if (((((d_49128 > 0.0) && (dv2_49130 > 0.4)) && (g_49129 < Jmax(13.0, (dv2_49130 * 2.8)))) || (less(get(self, NM(904), SITE(70098)), Value(1.2), 1) && (g_49129 < (3.0 + ((d_49128 < 0.0) ? (0.06 * num(v_49123)) : 0.0)))))) {
(void)(slow4_49125 = true);
}
}
}
if ((less(get(q2_49127, NM(6), SITE(70099)), Value(1.45), 1) || equal(get(q2_49127, NM(498), SITE(70100)), Value(2.0)))) {
{
if ((over21_49124 ? (((d_49128 > 0.0) && (dv2_49130 > 0.0)) && ((g_49129 / dv2_49130) < 1.2)) : ((g_49129 < 2.5) || ((dv2_49130 > 0.0) && ((g_49129 / dv2_49130) < ((d_49128 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_49126 = true);
}
}
}
}
}
return Value(((slow4_49125 && !block6_49126) ? 2.0 : 1.0));
}
// lanes 21717
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49249 = c[0]; Value dt_49250 = c[1]; Value s2_49251 = c[2]; Value v_49252 = c[3]; const Value t105942 = c[4]; needObject(t105942); Value want_49253 = get(t105942, NM(2202), SITE(70782)); Value lead_49254 = get(t105942, NM(906), SITE(70783)); Value lv_49255 = get(t105942, NM(1096), SITE(70784)); Value odd3_49256 = get(t105942, NM(2532), SITE(70785)); Value idler_49257 = get(t105942, NM(2533), SITE(70786)); Value inLane2_49258 = get(t105942, NM(2638), SITE(70787)); Value hold4_49259 = get(t105942, NM(479), SITE(70788)); Value m3_49260 = get(t105942, NM(200), SITE(70789)); Value me_49261 = get(t105942, NM(825), SITE(70790)); Value q2_49262 = get(t105942, NM(529), SITE(70791)); Value N8_49263 = get(t105942, NM(155), SITE(70792)); 
if (truthy(get(o_49249, NM(2585), SITE(70793)))) {
{
if (({ Value t105943 = get(o_49249, NM(1935), SITE(70794)); !equal(t105943, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_49266 = ({ const Value t105944 = self; ({ const Value t105945[] = {o_49249, Value((-num(get(q2_49262, NM(200), SITE(70795))))), G.F2_691}; invoke(t105944, NM(70), SITE(70796), t105945, uint32_t(3)); }); });
if ((less(get(S37_49266, NM(336), SITE(70797)), Value(45.0), 1) && less(get(S37_49266, NM(513), SITE(70798)), Value(4.0), 1))) {
{
(void)({ const double t105946 = 0.0; set(o_49249, NM(2585), Value(t105946), SITE(70799)); t105946; });
(void)({ const double t105947 = 0.0; set(o_49249, NM(498), Value(t105947), SITE(70800)); t105947; });
(void)({ const Value t105948 = ({ 0.0; undefined; }); set(o_49249, NM(2583), t105948, SITE(70801)); t105948; });
}
}
return undefined;
}
}
if ((less(get(o_49249, NM(96), SITE(70802)), Value(0.0), 0) && !truthy(m3_49260))) {
{
(void)({ const double t105949 = 0.0; set(o_49249, NM(498), Value(t105949), SITE(70803)); t105949; });
return undefined;
}
}
if (!equal(get(o_49249, NM(2597), SITE(70804)), N8_49263)) {
{
(void)({ const Value t105950 = N8_49263; set(o_49249, NM(2597), t105950, SITE(70805)); t105950; });
if (({ Value t105951 = get(o_49249, NM(498), SITE(70806)); less(t105951, Value((num(N8_49263) - 1.0)), 1); })) {
{
(void)({ const double t105952 = Jmax(0.0, (num(N8_49263) - 1.0)); set(o_49249, NM(498), Value(t105952), SITE(70807)); t105952; });
(void)({ const double t105953 = 0.0; set(o_49249, NM(2592), Value(t105953), SITE(70808)); t105953; });
}
}
}
}
if (truthy(get(o_49249, NM(483), SITE(70809)))) {
{
if (((({ Value t105954 = get(o_49249, NM(498), SITE(70810)); less(t105954, get(o_49249, NM(1252), SITE(70811)), 1); }) && ({ Value t105960 = get(({ const Value t105955 = self; ({ const Value t105956[] = {o_49249, ({ const Value t105957 = self; ({ const Value t105958[] = {o_49249, Value((num(get(o_49249, NM(498), SITE(70812))) - 1.0)), q2_49262}; invoke(t105957, NM(426), SITE(70813), t105958, uint32_t(3)); }); }), G.F2_691}; invoke(t105955, NM(70), SITE(70814), t105956, uint32_t(3)); }); }), NM(336), SITE(70815)); less(t105960, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t105959 = get(o_49249, NM(150), SITE(70816)); (num(t105959) - num(get(G.F2_691, NM(2630), SITE(70817)))); })), 2.0) / 5.0))), 1); })) && ({ Value t105962 = get(G.F2_691, NM(513), SITE(70818)); less(t105962, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t105961 = get(G.F2_691, NM(2629), SITE(70819)); (num(t105961) - num(get(o_49249, NM(150), SITE(70820)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t105963 = o_49249; const Value t105965 = get(t105963, NM(498), SITE(70821)); const double t105966 = (num(t105965) - 1.0); set(t105963, NM(498), Value(t105966), SITE(70822)); t105966; });
(void)({ const double t105967 = 0.0; set(o_49249, NM(2592), Value(t105967), SITE(70823)); t105967; });
}
}
if (({ Value t105968 = get(o_49249, NM(498), SITE(70824)); less(t105968, get(o_49249, NM(1252), SITE(70825)), 3); })) {
return undefined;
}
}
}
if (({ Value t105969 = get(o_49249, NM(2577), SITE(70826)); !equal(t105969, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_49264 = (num(get(o_49249, NM(150), SITE(70827))) - num(lv_49255)); bool ours3_49265 = less(get(o_49249, NM(96), SITE(70828)), Value(0.0), 1);
if (truthy(({ const Value t105977 = ({ const Value t105975 = ({ const Value t105974 = ({ const bool t105970 = !ours3_49265; !t105970 ? Value(t105970) : m3_49260; }); !truthy(t105974) ? t105974 : Value(({ Value t105973 = ({ const Value t105971 = self; ({ const Value t105972[] = {get(self, NM(904), SITE(70829))}; invoke(t105971, NM(459), SITE(70830), t105972, uint32_t(1)); }); }); less(t105973, Value((num(get(q2_49262, NM(97), SITE(70831))) - 0.6)), 1); })); }); !truthy(t105975) ? t105975 : Value(less(get(o_49249, NM(64), SITE(70832)), s2_49251, 1)); }); !truthy(t105977) ? t105977 : Value(({ double t105976 = (num(get(o_49249, NM(64), SITE(70833))) - num(s2_49251)); (t105976 < (60.0 + (num(add(get(o_49249, NM(150), SITE(70834)), Value(Jmax(0.0, num(v_49252))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t105978 = get(o_49249, NM(498), SITE(70835)); less(t105978, Value((num(N8_49263) - 1.0)), 0); }) && (equal(get(o_49249, NM(498), SITE(70836)), Value(0.0)) || ((equal(get(o_49249, NM(498), SITE(70837)), Value(1.0)) && !truthy(get(o_49249, NM(567), SITE(70838)))) && less(get(o_49249, NM(2592), SITE(70839)), Value(2.0), 1)))) || (!truthy(m3_49260) && equal(get(o_49249, NM(498), SITE(70840)), Value(0.0))))) {
{
Value L2_49267 = add(get(o_49249, NM(498), SITE(70841)), Value(1.0));
if (truthy(({ const Value t105981 = lengthOf(get(self, NM(2576), SITE(70842)), SITE(70843)); !truthy(t105981) ? t105981 : ({ const Value t105979 = get(self, NM(2576), SITE(70844)); ({ const Value t105980[] = {Value(function(w7347, "", 1, {m3_49260, o_49249}, 2))}; invoke(t105979, NM(8), SITE(70845), t105980, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t105988 = ({ const Value t105987 = ({ const bool t105986 = (!truthy(({ const bool t105982 = less(want_49253, add(lv_49255, Value(1.5)), 1); t105982 ? Value(t105982) : odd3_49256; })) || less(lead_49254, Value(((24.0 + (({ Value t105983 = get(o_49249, NM(150), SITE(70846)); (num(t105983) * num(get(o_49249, NM(275), SITE(70847)))); }) * 1.35)) + (Jmax(0.0, dv2_49264) * 7.0))), 1)); t105986 ? Value(t105986) : ({ const Value t105985 = ({ const Value t105984 = hold4_49259; !truthy(t105984) ? t105984 : Value(!truthy(odd3_49256)); }); !truthy(t105985) ? t105985 : Value(!truthy(get(o_49249, NM(2565), SITE(70848)))); }); }); truthy(t105987) ? t105987 : Value(less(get(o_49249, NM(2592), SITE(70849)), Value(1.5), 0)); }); truthy(t105988) ? t105988 : Value((less(get(o_49249, NM(2545), SITE(70850)), Value(0.0), 1) && !truthy(odd3_49256))); }))) {
{
if (less(L2_49267, Value(1.0), 1)) {
(void)({ const Value t105989 = self; ({ const Value t105990[] = {o_49249, dt_49250, s2_49251, v_49252, made(SHAPE(1276), {want_49253, odd3_49256, idler_49257, inLane2_49258, m3_49260, me_49261, q2_49262})}; invoke(t105989, NM(741), SITE(70851), t105990, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_49268 = ({ const Value t105991 = self; ({ const Value t105992[] = {o_49249, (truthy(m3_49260) ? ({ const Value t105993 = self; ({ const Value t105994[] = {o_49249, L2_49267, q2_49262}; invoke(t105993, NM(426), SITE(70852), t105994, uint32_t(3)); }); }) : Value(1.0)), G.F2_691}; invoke(t105991, NM(70), SITE(70853), t105992, uint32_t(3)); }); }); double dl_49269 = Jmax(1.5, (num(want_49253) - num(lv_49255))); double td_49270 = ((num(add(add(Value(Jmin(num(lead_49254), 60.0)), get(o_49249, NM(11), SITE(70854))), Value(25.0))) / dl_49269) + 3.0);
if (truthy(({ const Value t105996 = ({ const bool t105995 = ours3_49265; !t105995 ? Value(t105995) : inLane2_49258; }); !truthy(t105996) ? t105996 : Value(!truthy(odd3_49256)); }))) {
{
double ds_49272 = ({ double t105997 = ((num(get(o_49249, NM(64), SITE(70855))) - num(s2_49251)) - num(me_49261)); (t105997 - (num(get(o_49249, NM(11), SITE(70856))) / 2.0)); });
if ((((ds_49272 > (-2.0)) && less(v_49252, add(get(o_49249, NM(150), SITE(70857)), Value(0.5)), 1)) && ((ds_49272 / (num(v_49252) - num(get(o_49249, NM(150), SITE(70858))))) < (td_49270 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_49260)) {
{
if (truthy(({ const bool t106002 = ((!ours3_49265 && less(get(q2_49262, NM(97), SITE(70859)), Value(2.0), 0)) && less(({ const Value t105998 = self; ({ const Value t105999[] = {o_49249, L2_49267, q2_49262}; invoke(t105998, NM(426), SITE(70860), t105999, uint32_t(3)); }); }), Value((-1.5)), 1)); !t106002 ? Value(t106002) : ({ const Value t106000 = get(self, NM(168), SITE(70861)); ({ const Value t106001[] = {Value(function(w7348, "", 1, {o_49249}, 2))}; invoke(t106000, NM(8), SITE(70862), t106001, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t106005 = get(B12_49268, NM(336), SITE(70863)); less(t106005, Value(({ double t106004 = (6.0 + (0.3 * num(get(o_49249, NM(150), SITE(70864))))); (t106004 + (Jmax(0.0, ({ Value t106003 = get(o_49249, NM(150), SITE(70865)); (num(t106003) - num(get(B12_49268, NM(2630), SITE(70866)))); })) * 5.0)); })), 0); }) || (({ Value t106006 = get(B12_49268, NM(2630), SITE(70867)); less(t106006, add(lv_49255, Value(0.8)), 0); }) && ({ Value t106007 = get(B12_49268, NM(336), SITE(70868)); less(t106007, add(lead_49254, Value(60.0)), 0); }))) || ({ Value t106013 = get(B12_49268, NM(513), SITE(70869)); less(t106013, Value(({ double t106012 = (5.0 + (0.25 * num(get(o_49249, NM(150), SITE(70870))))); (t106012 + (({ Value t106011 = get(B12_49268, NM(2629), SITE(70875)); less(t106011, get(o_49249, NM(150), SITE(70876)), 1); }) ? ({ double t106010 = (({ Value t106008 = get(B12_49268, NM(2629), SITE(70871)); (num(t106008) - num(get(o_49249, NM(150), SITE(70872)))); }) * 1.4); (t106010 + (Jpow(({ Value t106009 = get(B12_49268, NM(2629), SITE(70873)); (num(t106009) - num(get(o_49249, NM(150), SITE(70874)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_49267, Value(1.0), 1)) {
(void)({ const Value t106014 = self; ({ const Value t106015[] = {o_49249, dt_49250, s2_49251, v_49252, made(SHAPE(1276), {want_49253, odd3_49256, idler_49257, inLane2_49258, m3_49260, me_49261, q2_49262})}; invoke(t106014, NM(741), SITE(70877), t106015, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t106017 = (!ours3_49265 || less(get(self, NM(904), SITE(70878)), Value(0.3), 1)); t106017 ? Value(t106017) : ({ const Value t106016 = get(get(self, NM(504), SITE(70879)), NM(2561), SITE(70880)); !truthy(t106016) ? t106016 : Value(!truthy(get(o_49249, NM(2565), SITE(70881)))); }); }))) {
return undefined;
}
double need3_49274 = (truthy(odd3_49256) ? (60.0 + (num(add(get(o_49249, NM(150), SITE(70882)), Value(25.0))) * 4.0)) : (truthy(get(o_49249, NM(2565), SITE(70884))) ? 90.0 : ((num(add(add(get(o_49249, NM(150), SITE(70883)), Value(dl_49269)), Value(25.0))) * Jmin(12.0, td_49270)) + 40.0)));
for (Walk t106018(get(self, NM(168), SITE(70885))); t106018.next();) { Value q3_49276 = t106018.now();
if (((!equal(q3_49276, o_49249) && !truthy(get(q3_49276, NM(502), SITE(70886)))) && (less(get(q3_49276, NM(96), SITE(70896)), Value(0.0), 0) ? (({ Value t106019 = get(q3_49276, NM(64), SITE(70887)); less(t106019, Value((num(get(o_49249, NM(64), SITE(70888))) - 8.0)), 1); }) && (({ Value t106020 = get(q3_49276, NM(64), SITE(70889)); (num(t106020) - num(get(o_49249, NM(64), SITE(70890)))); }) < need3_49274)) : ((less(get(q3_49276, NM(6), SITE(70891)), Value(0.3), 1) && (std::fabs(({ Value t106021 = get(q3_49276, NM(64), SITE(70892)); (num(t106021) - num(get(o_49249, NM(64), SITE(70893)))); })) < 40.0)) && !truthy(({ const Value t106022 = get(o_49249, NM(2565), SITE(70894)); !truthy(t106022) ? t106022 : get(q3_49276, NM(2565), SITE(70895)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_49256) && less(get(o_49249, NM(64), SITE(70897)), s2_49251, 0)) && ((num(s2_49251) - num(get(o_49249, NM(64), SITE(70898)))) > (60.0 + (dv2_49264 * 9.0))))) {
return undefined;
}
Value c2_49275 = ({ const Value t106023 = get(self, NM(1180), SITE(70899)); ({ const Value t106024[] = {add(get(o_49249, NM(64), SITE(70900)), Value(120.0))}; invoke(t106023, NM(6), SITE(70901), t106024, uint32_t(1)); }); });
if (truthy(({ const bool t106029 = (!truthy(odd3_49256) && !truthy(get(o_49249, NM(2565), SITE(70902)))); !t106029 ? Value(t106029) : ({ const Value t106028 = ({ const Value t106027 = ({ const Value t106026 = ({ const bool t106025 = less(get(c2_49275, NM(461), SITE(70903)), Value((1.0 / 350.0)), 1); t106025 ? Value(t106025) : get(c2_49275, NM(382), SITE(70904)); }); truthy(t106026) ? t106026 : get(c2_49275, NM(432), SITE(70905)); }); truthy(t106027) ? t106027 : get(c2_49275, NM(79), SITE(70906)); }); truthy(t106028) ? t106028 : Value(less(get(c2_49275, NM(1786), SITE(70907)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t106030 = L2_49267; set(o_49249, NM(498), t106030, SITE(70908)); t106030; });
(void)({ const double t106031 = 0.0; set(o_49249, NM(2592), Value(t106031), SITE(70909)); t106031; });
(void)({ const double t106037 = (truthy(({ const Value t106036 = ({ const Value t106034 = ({ const Value t106033 = m3_49260; !truthy(t106033) ? t106033 : Value(!truthy(get(o_49249, NM(567), SITE(70911)))); }); !truthy(t106034) ? t106034 : Value(!truthy(get(o_49249, NM(504), SITE(70912)))); }); !truthy(t106036) ? t106036 : Value(less(({ const Value t106035 = self; invoke(t106035, NM(1250), SITE(70913), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t106032 = self; invoke(t106032, NM(1250), SITE(70910), nullptr, uint32_t(0)); })))) : 0.0); set(o_49249, NM(2546), Value(t106037), SITE(70914)); t106037; });
}
} else {
if (truthy(get(o_49249, NM(498), SITE(70915)))) {
(void)({ const Value t106038 = self; ({ const Value t106039[] = {o_49249, dt_49250, s2_49251, v_49252, made(SHAPE(1276), {want_49253, odd3_49256, idler_49257, inLane2_49258, m3_49260, me_49261, q2_49262})}; invoke(t106038, NM(741), SITE(70916), t106039, uint32_t(5)); }); });
}
}
return undefined;
}
// ground 22288
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value t_49402 = c[0]; 
return made(SHAPE(1289), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t106286[] = {Value((num(t_49402) * 0.6))}; call(G.sin2_708, undefined, t106286, uint32_t(1)); }))))});
}
// ohno 22333
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value t_49433 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t106355[] = {Value((num(t_49433) * 2.5))}; call(G.sin2_708, undefined, t106355, uint32_t(1)); }))))), Value((-0.1))});
}
// box3 26589
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value x_50007 = c[0]; Value y_50008 = c[1]; Value len_50009 = c[2]; Value wid_50010 = c[3]; Value t107382 = c[4]; if (t107382.undef()) t107382 = Value(0.0); Value yaw_50011 = t107382; 
return made(SHAPE(83), {x_50007, y_50008, Value((num(len_50009) / 2.0)), Value((num(wid_50010) / 2.0)), ({ const Value t107383[] = {yaw_50011}; call(G.cos5_856, undefined, t107383, uint32_t(1)); }), ({ const Value t107384[] = {yaw_50011}; call(G.sin5_855, undefined, t107384, uint32_t(1)); })});
}
// tight 26597
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value len_50012 = c[0]; 
return ({ const Value t107385[] = {Value(1.9), Value((0.92 * num(len_50012)))}; call(G.max5_858, undefined, t107385, uint32_t(2)); });
}
// need 26683
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value len_50024 = c[0]; Value t107400 = c[1]; if (t107400.undef()) t107400 = Value(1.8); Value wid_50025 = t107400; 
Value k_50026 = add(add(Value(Jround((num(len_50024) * 5.0))), TX(190)), wid_50025);
Value n3_50027 = ({ const Value t107401 = G.need__884; ({ const Value t107402[] = {k_50026}; invoke(t107401, NM(159), SITE(71679), t107402, uint32_t(1)); }); });
if (({ Value t107403 = n3_50027; equal(t107403, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_50027 = Value(0.3));
for (; less(n3_50027, Value(6.0), 0); (void)(n3_50027 = add(n3_50027, Value(0.1)))) {
if (!truthy(get(({ Value t107407 = made(SHAPE(1329), {Value(0.0), get(G.STOP_553, NM(833), SITE(71680)), Value(0.0), len_50024, Value(0.0), wid_50025}); Value t107408 = get(G.YARD_862, NM(840), SITE(71681)); f714(t107407, t107408, Value(0.0), listed({made(SHAPE(1328), {({ const Value t107405[] = {add(({ double t107406 = (num(len_50024) / 2.0); add(Value(t107406), n3_50027); }), Value(2.2)), get(G.STOP_553, NM(833), SITE(71682)), Value(4.4), Value(1.8)}; call(G.box3_874, undefined, t107405, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(836), SITE(71683)))) {
break;
}
} }
(void)({ const Value t107409 = G.need__884; ({ const Value t107410[] = {k_50026, n3_50027}; invoke(t107409, NM(162), SITE(71684), t107410, uint32_t(2)); }); });
}
}
return n3_50027;
}
// function 27750
Value w7690(const Call& c) { (void)c;     Value q2_50276 = c[0]; 
return Value(equal(Value(kindOf(element(q2_50276, 0.0))), TX(88)));
}
// function 28492
static Sleeper g7751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50529 = c.fn->held_()[0]; const Value eat_50530 = c.fn->held_()[1]; Value S37_50531 = c[0]; 
Value c2_50532 = ({ const Value t109235 = S37_50531; ({ const Value t109236[] = {TX(1149), get(S37_50531, NM(0), SITE(73324)), get(S37_50531, NM(88), SITE(73325)), ({ Obj* t109237 = object(2); t109237->put(NM(271), Value(1.6)); copyInto(t109237, get(o_50529, NM(888), SITE(73326))); Value{t109237}; })}; invoke(t109235, NM(907), SITE(73327), t109236, uint32_t(4)); }); }); Value a2_50533 = ({ const Value t109238 = S37_50531; ({ const Value t109239[] = {({ const Value t109240 = get(o_50529, NM(889), SITE(73328)); truthy(t109240) ? t109240 : TX(704); }), TX(35), add(get(S37_50531, NM(88), SITE(73329)), Value(0.12))}; invoke(t109238, NM(900), SITE(73330), t109239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109241 = a2_50533; ({ const Value t109242[] = {Value((num(get(S37_50531, NM(0), SITE(73331))) - 0.3)), add(get(S37_50531, NM(88), SITE(73332)), Value(0.12))}; invoke(t109241, NM(898), SITE(73333), t109242, uint32_t(2)); }); })});
(void)({ const double t109243 = 1.0; set(a2_50533, NM(96), Value(t109243), SITE(73334)); t109243; });
{ double i_50534 = 0.0;
for (; ({ double t109247 = i_50534; less(Value(t109247), ({ const Value t109245 = S37_50531; ({ const Value t109246[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109245, NM(899), SITE(73335), t109246, uint32_t(3)); }); }), 0); }); (i_50534 = (i_50534 + 1.0))) {
{
Value b_50535 = ({ const Value t109248 = S37_50531; ({ const Value t109249[] = {({ const Value t109250 = get(o_50529, NM(890), SITE(73336)); truthy(t109250) ? t109250 : TX(674); }), TX(32)}; invoke(t109248, NM(900), SITE(73337), t109249, uint32_t(2)); }); });
if (truthy(get(o_50529, NM(882), SITE(73338)))) {
(void)({ const Value t109251 = S37_50531; ({ const Value t109252[] = {get(o_50529, NM(882), SITE(73339)), ({ const Value t109253 = get(o_50529, NM(883), SITE(73340)); truthy(t109253) ? t109253 : Value((-24.0)); }), c2_50532}; invoke(t109251, NM(882), SITE(73341), t109252, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109254 = S37_50531; ({ const Value t109255[] = {({ const Value t109256 = b_50535; ({ const Value t109257[] = {add(get(S37_50531, NM(0), SITE(73342)), Value(1.5)), get(S37_50531, NM(88), SITE(73343))}; invoke(t109256, NM(898), SITE(73344), t109257, uint32_t(2)); }); }), ({ const Value t109258 = a2_50533; ({ const Value t109259[] = {({ const Value t109260 = S37_50531; ({ const Value t109261[] = {TX(173), TX(682), TX(752), TX(787)}; invoke(t109260, NM(899), SITE(73345), t109261, uint32_t(4)); }); }), ({ const Value t109262 = S37_50531; ({ const Value t109263[] = {Value(4.0), Value(8.0)}; invoke(t109262, NM(97), SITE(73346), t109263, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t109258, NM(902), SITE(73347), t109259, uint32_t(3)); }); })}; invoke(t109254, NM(240), SITE(73348), t109255, uint32_t(2)); }); })});
(void)({ const double t109264 = (-1.0); set(b_50535, NM(96), Value(t109264), SITE(73349)); t109264; });
(void)(co_await Each{({ const Value t109265 = b_50535; ({ const Value t109266[] = {TX(459), Value(1.4)}; invoke(t109265, NM(902), SITE(73350), t109266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109267 = S37_50531; ({ const Value t109268[] = {({ const Value t109269 = a2_50533; ({ const Value t109270[] = {({ const Value t109271 = get(o_50529, NM(1170), SITE(73351)); truthy(t109271) ? t109271 : TX(173); }), ({ const Value t109272 = S37_50531; ({ const Value t109273[] = {Value(3.0), Value(6.0)}; invoke(t109272, NM(97), SITE(73352), t109273, uint32_t(2)); }); })}; invoke(t109269, NM(902), SITE(73353), t109270, uint32_t(2)); }); }), ({ const Value t109274 = b_50535; ({ const Value t109275[] = {TX(50), ({ const Value t109276 = S37_50531; ({ const Value t109277[] = {Value(3.0), Value(5.0)}; invoke(t109276, NM(97), SITE(73354), t109277, uint32_t(2)); }); })}; invoke(t109274, NM(902), SITE(73355), t109275, uint32_t(2)); }); })}; invoke(t109267, NM(240), SITE(73356), t109268, uint32_t(2)); }); })});
(void)({ const Value t109279 = ({ const Value t109278 = get(o_50529, NM(10), SITE(73357)); truthy(t109278) ? t109278 : TX(822); }); set(b_50535, NM(10), t109279, SITE(73358)); t109279; });
if (truthy(get(o_50529, NM(131), SITE(73359)))) {
(void)({ const Value t109282 = ({ const Value t109280 = S37_50531; ({ const Value t109281[] = {get(o_50529, NM(131), SITE(73360))}; invoke(t109280, NM(899), SITE(73361), t109281, uint32_t(1)); }); }); set(b_50535, NM(131), t109282, SITE(73362)); t109282; });
}
(void)(co_await Each{({ const Value t109283 = b_50535; ({ const Value t109284[] = {({ Value t109287 = get(S37_50531, NM(0), SITE(73363)); add(t109287, ({ const Value t109285 = S37_50531; ({ const Value t109286[] = {Value(2.0), Value(3.0)}; invoke(t109285, NM(97), SITE(73364), t109286, uint32_t(2)); }); })); }), get(S37_50531, NM(88), SITE(73365))}; invoke(t109283, NM(898), SITE(73366), t109284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109288 = b_50535; ({ const Value t109289[] = {eat_50530, ({ const Value t109290 = S37_50531; ({ const Value t109291[] = {Value(6.0), Value(14.0)}; invoke(t109290, NM(97), SITE(73367), t109291, uint32_t(2)); }); })}; invoke(t109288, NM(902), SITE(73368), t109289, uint32_t(2)); }); })});
if (truthy(({ const Value t109292 = S37_50531; ({ const Value t109293[] = {Value(0.35)}; invoke(t109292, NM(584), SITE(73369), t109293, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109294 = b_50535; ({ const Value t109295[] = {TX(806), Value(1.6)}; invoke(t109294, NM(902), SITE(73370), t109295, uint32_t(2)); }); })});
}
(void)({ const Value t109296 = ({ 0.0; undefined; }); set(b_50535, NM(10), t109296, SITE(73371)); t109296; });
(void)({ const Value t109297 = S37_50531; ({ const Value t109298[] = {({ const Value t109299 = b_50535; ({ const Value t109300[] = {Value(1.0)}; invoke(t109299, NM(904), SITE(73372), t109300, uint32_t(1)); }); })}; invoke(t109297, NM(291), SITE(73373), t109298, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t109301 = a2_50533; ({ const Value t109302[] = {TX(752), Value(3.0)}; invoke(t109301, NM(902), SITE(73374), t109302, uint32_t(2)); }); })});
(void)({ const bool t109303 = true; set(c2_50532, NM(908), Value(t109303), SITE(73375)); t109303; });
(void)(co_await Each{({ const Value t109304 = a2_50533; ({ const Value t109305[] = {Value((-1.0))}; invoke(t109304, NM(904), SITE(73376), t109305, uint32_t(1)); }); })});
co_return undefined;
}
Value w7751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ride2 29805
Value w7776(const Call& c) { (void)c;     Value S37_50601 = c[0]; Value kind3_50602 = c[1]; Value car3_50603 = c[2]; Value t109597 = c[3]; if (t109597.undef()) t109597 = Value(object()); Value o_50604 = t109597; 
Value p_50605 = ({ const Value t109598 = S37_50601; ({ const Value t109599[] = {kind3_50602, get(car3_50603, NM(0), SITE(73581)), Value((num(get(car3_50603, NM(88), SITE(73582))) - 0.1)), o_50604}; invoke(t109598, NM(907), SITE(73583), t109599, uint32_t(4)); }); });
(void)({ const Value t109600 = S37_50601; ({ const Value t109601[] = {({ const Value t109602 = Value(function(w7777, "", 0, {car3_50603, S37_50601, p_50605, o_50604}, 0)); call(t109602, undefined, nullptr, uint32_t(0)); })}; invoke(t109600, NM(291), SITE(73584), t109601, uint32_t(1)); }); });
return p_50605;
}
// function 32545
static Sleeper g7800(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50658 = c[0]; 
Value a2_50659 = ({ const Value t109795 = S37_50658; ({ const Value t109796[] = {TX(674), ({ const Value t109797 = S37_50658; ({ const Value t109798[] = {TX(35), TX(32)}; invoke(t109797, NM(899), SITE(73734), t109798, uint32_t(2)); }); })}; invoke(t109795, NM(900), SITE(73735), t109796, uint32_t(2)); }); });
if (truthy(({ const Value t109799 = S37_50658; ({ const Value t109800[] = {Value(0.5)}; invoke(t109799, NM(584), SITE(73736), t109800, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109801 = a2_50659; ({ const Value t109802[] = {get(S37_50658, NM(0), SITE(73737))}; invoke(t109801, NM(898), SITE(73738), t109802, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t109803[] = {S37_50658, a2_50659, ({ const Value t109804 = S37_50658; ({ const Value t109805[] = {Value(3.0), Value(9.0)}; invoke(t109804, NM(97), SITE(73739), t109805, uint32_t(2)); }); })}; call(G.idle_5578, undefined, t109803, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t109806 = a2_50659; ({ const Value t109807[] = {Value((equal(get(a2_50659, NM(80), SITE(73740)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t109806, NM(904), SITE(73741), t109807, uint32_t(1)); }); })});
co_return undefined;
}
Value w7800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32741
Value w7815(const Call& c) { (void)c;   const Value q2_50710 = c.fn->held_()[0];   
return get(q2_50710, NM(838), SITE(74023));
}
// function 33170
Value w7849(const Call& c) { (void)c;   const Value S37_50806 = c.fn->held_()[0];  Value a2_50811 = c[0]; Value i_50812 = c[1]; 
return ({ const Value t111064 = a2_50811; ({ const Value t111065[] = {Value(({ Value t111066 = get(S37_50806, NM(0), SITE(74630)); (num(t111066) - (num(i_50812) * 0.5)); })), get(S37_50806, NM(88), SITE(74631))}; invoke(t111064, NM(898), SITE(74632), t111065, uint32_t(2)); }); });
}
// function 33487
Value w7887(const Call& c) { (void)c;     Value a2_50911 = c[0]; 
return ({ const Value t111697 = a2_50911; ({ const Value t111698[] = {Value(1.0)}; invoke(t111697, NM(904), SITE(75076), t111698, uint32_t(1)); }); });
}
// ours 34130
Value w7900(const Call& c) { Globals& G = *now_; (void)c;     Value L2_50959 = c[0]; Value x_50960 = c[1]; Value z_50961 = c[2]; 
return ({ const Value t111862 = ({ const Value t111860 = get(L2_50959, NM(825), SITE(75198)); !truthy(t111860) ? t111860 : Value(({ Value t111859 = ({ const Value t111858[] = {Value((num(x_50960) - num(get(get(L2_50959, NM(825), SITE(75199)), NM(0), SITE(75200)))))}; call(G.abs6_1003, undefined, t111858, uint32_t(1)); }); less(t111859, Value(((num(get(get(L2_50959, NM(825), SITE(75201)), NM(11), SITE(75202))) / 2.0) + 0.22)), 0); })); }); !truthy(t111862) ? t111862 : Value(less(({ const Value t111861[] = {Value((num(z_50961) - num(get(get(L2_50959, NM(825), SITE(75203)), NM(88), SITE(75204)))))}; call(G.abs6_1003, undefined, t111861, uint32_t(1)); }), Value(1.08), 0)); });
}
// behind 35117
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51363 = c[0]; Value z_51364 = c[1]; Value half5_51365 = c[2]; Value X_51366 = c[3]; Value Z03_51367 = c[4]; Value h4_51368 = c[5]; 
const Value t113197 = get(self, NM(783), SITE(76454)); needObject(t113197); Value s2_51369 = get(t113197, NM(64), SITE(76455)); Value dz_51370 = get(t113197, NM(257), SITE(76456)); double k_51371 = (1.0 / num(add(z_51364, dz_51370))); double K_51372 = (1.0 / num(add(Z03_51367, dz_51370))); double a2_51373 = (((num(x_51363) - num(half5_51365)) - num(s2_51369)) * k_51371); double b_51374 = ((num(add(x_51363, half5_51365)) - num(s2_51369)) * k_51371); double A3_51375 = (((num(X_51366) - num(h4_51368)) - num(s2_51369)) * K_51372); double B12_51376 = ((num(add(X_51366, h4_51368)) - num(s2_51369)) * K_51372);
return ({ const Value t113198[] = {Value((({ Value t113201 = ({ const Value t113199[] = {Value(b_51374), Value(B12_51376)}; call(G.min8_1021, undefined, t113199, uint32_t(2)); }); (num(t113201) - num(({ const Value t113200[] = {Value(a2_51373), Value(A3_51375)}; call(G.max8_1022, undefined, t113200, uint32_t(2)); }))); }) / (b_51374 - a2_51373))), Value(0.0), Value(1.0)}; call(G.clamp5_1027, undefined, t113198, uint32_t(3)); });
}
// bike 35554
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value K_51858 = c[0]; Value a2_51859 = c[1]; Value x_51860 = c[2]; Value y_51861 = c[3]; Value m3_51862 = c[4]; Value t_51863 = c[5]; Value line8_51864 = c[6]; 
Value P14_51865 = ({ const Value t113897[] = {K_51858, a2_51859, x_51860, y_51861, m3_51862, line8_51864}; call(G.pen2_1045, undefined, t113897, uint32_t(6)); }); Value q2_51866 = ({ const Value t113898[] = {({ const Value t113899 = get(a2_51859, NM(131), SITE(76853)); truthy(t113899) ? t113899 : TX(930); })}; call(t_51863, undefined, t113898, uint32_t(1)); });
for (Walk t113900(listed({Value((-0.52)), Value(0.52)})); t113900.next();) { Value u_51867 = t113900.now();
{
(void)({ const Value t113901 = get(P14_51865, NM(110), SITE(76854)); invoke(t113901, NM(141), SITE(76855), nullptr, uint32_t(0)); });
(void)({ const Value t113902 = get(P14_51865, NM(110), SITE(76856)); ({ const Value t113903[] = {({ const Value t113904 = P14_51865; ({ const Value t113905[] = {u_51867}; invoke(t113904, NM(90), SITE(76857), t113905, uint32_t(1)); }); }), ({ const Value t113906 = P14_51865; ({ const Value t113907[] = {Value(0.34)}; invoke(t113906, NM(207), SITE(76858), t113907, uint32_t(1)); }); }), Value((0.33 * num(m3_51862))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113902, NM(158), SITE(76859), t113903, uint32_t(5)); }); });
(void)({ Value t113910 = get(P14_51865, NM(110), SITE(76860)); ({ const Value t113909 = ({ const Value t113908[] = {TX(65)}; call(t_51863, undefined, t113908, uint32_t(1)); }); set(t113910, NM(140), t113909, SITE(76861)); t113909; }); });
(void)({ Value t113913 = get(P14_51865, NM(110), SITE(76862)); ({ const Value t113912 = ({ const Value t113911[] = {Value(1.2), Value((0.04 * num(m3_51862)))}; call(G.max8_1022, undefined, t113911, uint32_t(2)); }); set(t113913, NM(144), t113912, SITE(76863)); t113912; }); });
(void)({ const Value t113914 = get(P14_51865, NM(110), SITE(76864)); invoke(t113914, NM(145), SITE(76865), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113915 = P14_51865; ({ const Value t113916[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_51866, Value(0.04)}; invoke(t113915, NM(204), SITE(76866), t113916, uint32_t(3)); }); });
(void)({ const Value t113917 = P14_51865; ({ const Value t113918[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_51866, Value(0.04)}; invoke(t113917, NM(204), SITE(76867), t113918, uint32_t(3)); }); });
(void)({ const Value t113919 = P14_51865; ({ const Value t113920[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_51866, Value(0.035)}; invoke(t113919, NM(204), SITE(76868), t113920, uint32_t(3)); }); });
(void)({ const Value t113921 = P14_51865; ({ const Value t113922[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_51866}; invoke(t113921, NM(204), SITE(76869), t113922, uint32_t(2)); }); });
(void)({ const Value t113923 = P14_51865; ({ const Value t113924[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t113925[] = {TX(65)}; call(t_51863, undefined, t113925, uint32_t(1)); }), Value(0.035)}; invoke(t113923, NM(204), SITE(76870), t113924, uint32_t(3)); }); });
if (truthy(get(a2_51859, NM(948), SITE(76871)))) {
{
(void)({ const Value t113926 = P14_51865; ({ const Value t113927[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t113928[] = {TX(6346)}; call(t_51863, undefined, t113928, uint32_t(1)); })}; invoke(t113926, NM(212), SITE(76872), t113927, uint32_t(5)); }); });
(void)({ const Value t113929 = P14_51865; ({ const Value t113930[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t113931[] = {TX(6346)}; call(t_51863, undefined, t113931, uint32_t(1)); })}; invoke(t113929, NM(212), SITE(76873), t113930, uint32_t(5)); }); });
}
}
return undefined;
}
// pram 35573
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value K_51868 = c[0]; Value a2_51869 = c[1]; Value x_51870 = c[2]; Value y_51871 = c[3]; Value m3_51872 = c[4]; Value t_51873 = c[5]; Value line8_51874 = c[6]; 
Value P14_51875 = ({ const Value t113932[] = {K_51868, a2_51869, x_51870, y_51871, m3_51872, line8_51874}; call(G.pen2_1045, undefined, t113932, uint32_t(6)); });
(void)({ const Value t113933[] = {P14_51875, t_51873, Value((-0.26)), Value(0.13)}; call(G.wheel2_1046, undefined, t113933, uint32_t(4)); });
(void)({ const Value t113934[] = {P14_51875, t_51873, Value(0.26), Value(0.13)}; call(G.wheel2_1046, undefined, t113934, uint32_t(4)); });
(void)({ const Value t113935 = P14_51875; ({ const Value t113936[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t113937[] = {({ const Value t113938 = get(a2_51869, NM(131), SITE(76874)); truthy(t113938) ? t113938 : TX(6266); })}; call(t_51873, undefined, t113937, uint32_t(1)); })}; invoke(t113935, NM(250), SITE(76875), t113936, uint32_t(2)); }); });
(void)({ const Value t113939 = P14_51875; ({ const Value t113940[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t113941[] = {TX(71)}; call(t_51873, undefined, t113941, uint32_t(1)); }), Value(0.03)}; invoke(t113939, NM(204), SITE(76876), t113940, uint32_t(3)); }); });
(void)({ const Value t113942 = get(P14_51875, NM(110), SITE(76877)); invoke(t113942, NM(141), SITE(76878), nullptr, uint32_t(0)); });
(void)({ const Value t113943 = get(P14_51875, NM(110), SITE(76879)); ({ const Value t113944[] = {({ const Value t113945 = P14_51875; ({ const Value t113946[] = {Value(0.1)}; invoke(t113945, NM(90), SITE(76880), t113946, uint32_t(1)); }); }), ({ const Value t113947 = P14_51875; ({ const Value t113948[] = {Value(0.7)}; invoke(t113947, NM(207), SITE(76881), t113948, uint32_t(1)); }); }), Value((0.28 * num(m3_51872))), (less(get(a2_51869, NM(96), SITE(76882)), Value(0.0), 1) ? Value(((-num(G.PI8_1025)) / 2.0)) : G.PI8_1025), Value((less(get(a2_51869, NM(96), SITE(76883)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1025) * 1.5)))}; invoke(t113943, NM(158), SITE(76884), t113944, uint32_t(5)); }); });
(void)({ const Value t113949 = get(P14_51875, NM(110), SITE(76885)); ({ const Value t113950[] = {({ const Value t113951 = P14_51875; ({ const Value t113952[] = {Value(0.1)}; invoke(t113951, NM(90), SITE(76886), t113952, uint32_t(1)); }); }), ({ const Value t113953 = P14_51875; ({ const Value t113954[] = {Value(0.7)}; invoke(t113953, NM(207), SITE(76887), t113954, uint32_t(1)); }); })}; invoke(t113949, NM(147), SITE(76888), t113950, uint32_t(2)); }); });
(void)({ Value t113958 = get(P14_51875, NM(110), SITE(76890)); ({ const Value t113957 = ({ const Value t113955[] = {({ const Value t113956 = get(a2_51869, NM(131), SITE(76889)); truthy(t113956) ? t113956 : TX(6266); })}; call(t_51873, undefined, t113955, uint32_t(1)); }); set(t113958, NM(49), t113957, SITE(76891)); t113957; }); });
(void)({ const Value t113959 = get(P14_51875, NM(110), SITE(76892)); invoke(t113959, NM(143), SITE(76893), nullptr, uint32_t(0)); });
return undefined;
}
// grill 35740
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value K_52039 = c[0]; Value a2_52040 = c[1]; Value x_52041 = c[2]; Value y_52042 = c[3]; Value m3_52043 = c[4]; Value t_52044 = c[5]; Value line8_52045 = c[6]; 
Value P14_52046 = ({ const Value t114230[] = {K_52039, a2_52040, x_52041, y_52042, m3_52043, line8_52045}; call(G.pen2_1045, undefined, t114230, uint32_t(6)); });
(void)({ const Value t114231 = P14_52046; ({ const Value t114232[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t114233[] = {TX(2118)}; call(t_52044, undefined, t114233, uint32_t(1)); })}; invoke(t114231, NM(204), SITE(77052), t114232, uint32_t(2)); }); });
(void)({ const Value t114234 = P14_52046; ({ const Value t114235[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t114236[] = {TX(2118)}; call(t_52044, undefined, t114236, uint32_t(1)); })}; invoke(t114234, NM(204), SITE(77053), t114235, uint32_t(2)); }); });
(void)({ const Value t114237 = P14_52046; ({ const Value t114238[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t114239[] = {TX(6275)}; call(t_52044, undefined, t114239, uint32_t(1)); })}; invoke(t114237, NM(250), SITE(77054), t114238, uint32_t(2)); }); });
{ double i_52047 = 0.0;
for (; (i_52047 < 4.0); (i_52047 = (i_52047 + 1.0))) {
(void)({ const Value t114241 = P14_52046; ({ const Value t114242[] = {Value(((-0.26) + (i_52047 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t114243[] = {TX(6352)}; call(t_52044, undefined, t114243, uint32_t(1)); }), Value(false)}; invoke(t114241, NM(212), SITE(77055), t114242, uint32_t(6)); }); });
} }
(void)({ const Value t114244 = G.THINGS_1048; ({ const Value t114245[] = {K_52039, made(SHAPE(1393), {Value(0.9), Value(0.25), Value(1.0)}), x_52041, y_52042, m3_52043, t_52044}; invoke(t114244, NM(228), SITE(77056), t114245, uint32_t(6)); }); });
return undefined;
}
// ventsOf 38747
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value i_52588 = c[0]; Value d_52589 = c[1]; 
Value l_52590 = Value(array()); Value out8_52591 = Value(object());
for (Walk t115646(({ const Value t115647 = element(G.VENTS_1130, i_52588); truthy(t115647) ? t115647 : Value(array()); })); t115646.next();) { Value row7_52592 = t115646.now();
{
if (truthy(({ const Value t115648 = row7_52592; ({ const Value t115649[] = {TX(6443)}; invoke(t115648, NM(331), SITE(78123), t115649, uint32_t(1)); }); }))) {
{
const Value t115654 = listOf(({ const Value t115652 = ({ const Value t115650 = row7_52592; ({ const Value t115651[] = {Value(5.0)}; invoke(t115650, NM(197), SITE(78124), t115651, uint32_t(1)); }); }); ({ const Value t115653[] = {TX(103)}; invoke(t115652, NM(45), SITE(78125), t115653, uint32_t(1)); }); })); Value k_52596 = element(t115654, 0.0); Value r_52597 = element(t115654, 1.0); const Value t115659 = listOf(({ const Value t115657 = ({ const Value t115655 = r_52597; ({ const Value t115656[] = {TX(1362)}; invoke(t115655, NM(45), SITE(78126), t115656, uint32_t(1)); }); }); ({ const Value t115658[] = {global(NM(1024), SITE(78127))}; invoke(t115657, NM(41), SITE(78128), t115658, uint32_t(1)); }); })); Value a2_52598 = element(t115659, 0.0); Value t115660 = element(t115659, 1.0); if (t115660.undef()) t115660 = a2_52598; Value b_52599 = t115660;
{ Value n3_52600 = a2_52598;
for (; less(n3_52600, b_52599, 2); (n3_52600 = Value((num(n3_52600) + 1.0)))) {
(void)({ const Value t115665 = ({ const Value t115663 = out8_52591; const Value t115664 = k_52596; Value t115662 = element(t115663, t115664); if (!truthy(t115662)) { t115662 = construct(global(NM(433), SITE(78129)), nullptr, uint32_t(0)); put(t115663, t115664, t115662); } t115662; }); ({ const Value t115666[] = {n3_52600}; invoke(t115665, NM(437), SITE(78130), t115666, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_52593 = ({ const Value t115667 = row7_52592; ({ const Value t115668[] = {regex(TX(6444), "")}; invoke(t115667, NM(1026), SITE(78131), t115668, uint32_t(1)); }); });
if (!truthy(m3_52593)) {
throw Thrown{({ const Value t115669[] = {add(add(add(TX(6445), i_52588), TX(2609)), row7_52592)}; call(global(NM(1469), SITE(78132)), undefined, t115669, uint32_t(1)); })};
}
Value v_52594 = ({ const Value t115673 = ({ const Value t115671 = ({ const Value t115670 = element(m3_52593, 2.0); invoke(t115670, NM(1037), SITE(78133), nullptr, uint32_t(0)); }); ({ const Value t115672[] = {TX(190)}; invoke(t115671, NM(45), SITE(78134), t115672, uint32_t(1)); }); }); ({ const Value t115674[] = {global(NM(1024), SITE(78135))}; invoke(t115673, NM(41), SITE(78136), t115674, uint32_t(1)); }); }); Value q2_52595 = ((equal(element(m3_52593, 1.0), TX(1349)) || equal(element(m3_52593, 1.0), TX(1348))) ? made(SHAPE(1407), {element(v_52594, 0.0), element(v_52594, 1.0), ({ const Value t115675 = element(v_52594, 2.0); truthy(t115675) ? t115675 : Value(0.0); }), ({ const Value t115676 = element(v_52594, 3.0); truthy(t115676) ? t115676 : Value(1.0); })}) : (equal(element(m3_52593, 1.0), TX(1350)) ? made(SHAPE(1018), {element(v_52594, 0.0), element(v_52594, 1.0)}) : made(SHAPE(732), {element(v_52594, 0.0)})));
if (!truthy(({ const Value t115677 = regex(TX(6446), ""); ({ const Value t115678[] = {element(m3_52593, 3.0)}; invoke(t115677, NM(196), SITE(78137), t115678, uint32_t(1)); }); }))) {
{
(void)({ const Value t115679 = l_52590; ({ const Value t115680[] = {({ Obj* t115681 = object(3); t115681->put(NM(9), element(m3_52593, 1.0)); copyInto(t115681, q2_52595); t115681->put(NM(210), element(m3_52593, 3.0)); Value{t115681}; })}; invoke(t115679, NM(5), SITE(78138), t115680, uint32_t(1)); }); });
continue;
}
}
for (Walk t115682(({ const Value t115683 = element(m3_52593, 3.0); ({ const Value t115684[] = {TX(190)}; invoke(t115683, NM(45), SITE(78139), t115684, uint32_t(1)); }); })); t115682.next();) { Value ref_52601 = t115682.now();
{
const Value t115687 = listOf(({ const Value t115685 = ref_52601; ({ const Value t115686[] = {TX(103)}; invoke(t115685, NM(45), SITE(78140), t115686, uint32_t(1)); }); })); Value k_52602 = element(t115687, 0.0); Value r_52603 = element(t115687, 1.0); const Value t115692 = listOf(({ const Value t115690 = ({ const Value t115688 = r_52603; ({ const Value t115689[] = {TX(1362)}; invoke(t115688, NM(45), SITE(78141), t115689, uint32_t(1)); }); }); ({ const Value t115691[] = {global(NM(1024), SITE(78142))}; invoke(t115690, NM(41), SITE(78143), t115691, uint32_t(1)); }); })); Value a2_52604 = element(t115692, 0.0); Value t115693 = element(t115692, 1.0); if (t115693.undef()) t115693 = a2_52604; Value b_52605 = t115693; Value S37_52606 = ({ const Value t115694[] = {element(d_52589, k_52602)}; call(G.split_1131, undefined, t115694, uint32_t(1)); });
{ Value n3_52607 = a2_52604;
for (; less(n3_52607, b_52605, 2); (n3_52607 = Value((num(n3_52607) + 1.0)))) {
{
if (!truthy(element(S37_52606, n3_52607))) {
throw Thrown{({ const Value t115696[] = {add(add(add(TX(6445), i_52588), TX(2609)), ref_52601)}; call(global(NM(1469), SITE(78144)), undefined, t115696, uint32_t(1)); })};
}
(void)({ const Value t115700 = ({ const Value t115698 = out8_52591; const Value t115699 = k_52602; Value t115697 = element(t115698, t115699); if (!truthy(t115697)) { t115697 = construct(global(NM(433), SITE(78145)), nullptr, uint32_t(0)); put(t115698, t115699, t115697); } t115697; }); ({ const Value t115701[] = {n3_52607}; invoke(t115700, NM(437), SITE(78146), t115701, uint32_t(1)); }); });
(void)({ const Value t115702 = l_52590; ({ const Value t115703[] = {({ Obj* t115704 = object(3); t115704->put(NM(9), element(m3_52593, 1.0)); copyInto(t115704, q2_52595); t115704->put(NM(210), element(S37_52606, n3_52607)); Value{t115704}; })}; invoke(t115702, NM(5), SITE(78147), t115703, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1408), {l_52590, out8_52591});
}
// without 38773
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value t_52608 = c[0]; Value S37_52609 = c[1]; 
return (truthy(S37_52609) ? ({ const Value t115706 = ({ const Value t115705[] = {t_52608}; call(G.split_1131, undefined, t115705, uint32_t(1)); }); ({ const Value t115707[] = {Value(function(w8250, "", 2, {S37_52609}, 2))}; invoke(t115706, NM(4), SITE(78148), t115707, uint32_t(1)); }); }) : t_52608);
}
// function 41901
Value w8284(const Call& c) { (void)c;     Value q2_52729 = c[0]; 
Value n3_52730 = ({ const Value t115944 = ({ const Value t115943 = ({ const Value t115941 = q2_52729; ({ const Value t115942[] = {regex(TX(1388), "g")}; invoke(t115941, NM(1026), SITE(78285), t115942, uint32_t(1)); }); }); truthy(t115943) ? t115943 : Value(array()); }); ({ const Value t115945[] = {Value(function(w8285, "", 1, {}, 2))}; invoke(t115944, NM(41), SITE(78286), t115945, uint32_t(1)); }); }); Value x_52731 = ({ const Value t115946 = n3_52730; ({ const Value t115947[] = {Value(function(w8286, "", 1, {}, 2))}; invoke(t115946, NM(41), SITE(78287), t115947, uint32_t(1)); }); }); Value y_52732 = ({ const Value t115948 = n3_52730; ({ const Value t115949[] = {Value(function(w8287, "", 1, {}, 2))}; invoke(t115948, NM(41), SITE(78288), t115949, uint32_t(1)); }); });
return listed({({ const Value t115950 = global(NM(39), SITE(78289)); ({ Arr* t115951 = array(1); spread(t115951, x_52731); const Value t115951r = invoke(t115950, NM(259), SITE(78290), t115951->a, uint32_t(t115951->n)); keep(t115951); t115951r; }); }), ({ const Value t115952 = global(NM(39), SITE(78291)); ({ Arr* t115953 = array(1); spread(t115953, y_52732); const Value t115953r = invoke(t115952, NM(259), SITE(78292), t115953->a, uint32_t(t115953->n)); keep(t115953); t115953r; }); }), ({ const Value t115954 = global(NM(39), SITE(78293)); ({ Arr* t115955 = array(1); spread(t115955, x_52731); const Value t115955r = invoke(t115954, NM(260), SITE(78294), t115955->a, uint32_t(t115955->n)); keep(t115955); t115955r; }); }), ({ const Value t115956 = global(NM(39), SITE(78295)); ({ Arr* t115957 = array(1); spread(t115957, y_52732); const Value t115957r = invoke(t115956, NM(260), SITE(78296), t115957->a, uint32_t(t115957->n)); keep(t115957); t115957r; }); })});
}
// function 41902
Value w8285(const Call& c) { (void)c;     Value a2_52733 = c[0]; 
return ({ const Value t115960 = ({ const Value t115958 = a2_52733; ({ const Value t115959[] = {TX(25)}; invoke(t115958, NM(45), SITE(78297), t115959, uint32_t(1)); }); }); ({ const Value t115961[] = {global(NM(1024), SITE(78298))}; invoke(t115960, NM(41), SITE(78299), t115961, uint32_t(1)); }); });
}
// sanded 43343
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_52794 = c[0]; 
return ({ const Value t116098[] = {({ const Value t116099[] = {Value((Jmod(num(s2_52794), G.LOOP_1198) * 0.04)), Value(7.0)}; call(G.worn2_1199, undefined, t116099, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1202, undefined, t116098, uint32_t(3)); });
}
// function 43720
Value w8466(const Call& c) { (void)c;   const Value area5_53182 = c.fn->held_()[0]; const Value k_53180 = c.fn->held_()[1];  Value p_53202 = c[0]; 
return ({ const Value t116891[] = {p_53202, ({ const Value t116892 = get(k_53180, NM(263), SITE(78692)); ({ const Value t116893[] = {Value(function(w8467, "", 2, {}, 2))}; invoke(t116892, NM(41), SITE(78693), t116893, uint32_t(1)); }); }), made(SHAPE(190), {Value(2.0)})}; call(area5_53182, undefined, t116891, uint32_t(3)); });
}
// mam 44335
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53710 = c[0]; Value ph_53711 = c[1]; Value r_53712 = c[2]; 
Value a2_53713 = ({ const Value t117549[] = {Value((-0.8)), Value(0.8)}; call(r_53712, undefined, t117549, uint32_t(2)); }); double ca_53714 = std::cos(num(a2_53713)); double sa_53715 = std::sin(num(a2_53713)); Value k_53716 = ({ const Value t117550[] = {Value(1.15), Value(1.6)}; call(r_53712, undefined, t117550, uint32_t(2)); }); Value s0_53717 = ({ const Value t117551[] = {s2_53710, Value(7.0)}; call(G.hash_29, undefined, t117551, uint32_t(2)); }); Value s1_53718 = ({ const Value t117552[] = {s2_53710, Value(8.0)}; call(G.hash_29, undefined, t117552, uint32_t(2)); });
return Value(function(w8528, "", 3, {s0_53717, s1_53718, ph_53711, Value(ca_53714), Value(sa_53715), k_53716, s2_53710}, 2));
}
// function 46671
Value w8658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_54382 = truthy(c.fn->held_()[0]); const Value c2_54373 = c.fn->held_()[1]; const double blow3_54384 = num(c.fn->held_()[2]); const Value time_54376 = c.fn->held_()[3]; const Value P14_54378 = c.fn->held_()[4]; const Value here3_54374 = c.fn->held_()[5];   
if (west_54382) {
{
for (Walk t119814(listed({Value(0.0), Value(0.8)})); t119814.next();) { Value X_54414 = t119814.now();
{
(void)({ const Value t119815 = c2_54373; invoke(t119815, NM(54), SITE(80669), nullptr, uint32_t(0)); });
(void)({ const Value t119816 = c2_54373; ({ const Value t119817[] = {X_54414, Value(0.0)}; invoke(t119816, NM(165), SITE(80670), t119817, uint32_t(2)); }); });
(void)({ const Value t119818 = c2_54373; ({ const Value t119819[] = {Value(({ Value t119821 = ({ const Value t119820[] = {Value((blow3_54384 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t119820, uint32_t(3)); }); (num(t119821) * std::fabs(std::sin(num(add(Value((num(time_54376) * 3.0)), X_54414))))); }))}; invoke(t119818, NM(531), SITE(80671), t119819, uint32_t(1)); }); });
(void)({ const Value t119823 = ({ const Value t119822[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_54378, undefined, t119822, uint32_t(1)); }); set(c2_54373, NM(49), t119823, SITE(80672)); t119823; });
(void)({ const Value t119824 = c2_54373; invoke(t119824, NM(141), SITE(80673), nullptr, uint32_t(0)); });
(void)({ const Value t119825 = c2_54373; ({ const Value t119826[] = {Value(0.02), Value(0.0)}; invoke(t119825, NM(148), SITE(80674), t119826, uint32_t(2)); }); });
(void)({ const Value t119827 = c2_54373; ({ const Value t119828[] = {Value(0.0), Value(0.5)}; invoke(t119827, NM(147), SITE(80675), t119828, uint32_t(2)); }); });
(void)({ const Value t119829 = c2_54373; invoke(t119829, NM(145), SITE(80676), nullptr, uint32_t(0)); });
(void)({ const Value t119830 = c2_54373; invoke(t119830, NM(141), SITE(80677), nullptr, uint32_t(0)); });
(void)({ const Value t119831 = c2_54373; ({ const Value t119832[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU25_1310)}; invoke(t119831, NM(142), SITE(80678), t119832, uint32_t(7)); }); });
(void)({ const Value t119833 = c2_54373; invoke(t119833, NM(143), SITE(80679), nullptr, uint32_t(0)); });
(void)({ const Value t119834 = c2_54373; invoke(t119834, NM(145), SITE(80680), nullptr, uint32_t(0)); });
(void)({ const Value t119835 = c2_54373; invoke(t119835, NM(141), SITE(80681), nullptr, uint32_t(0)); });
(void)({ const Value t119836 = c2_54373; ({ const Value t119837[] = {Value(0.18), Value(0.7)}; invoke(t119836, NM(148), SITE(80682), t119837, uint32_t(2)); }); });
(void)({ const Value t119838 = c2_54373; ({ const Value t119839[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t119838, NM(329), SITE(80683), t119839, uint32_t(4)); }); });
(void)({ const Value t119840 = c2_54373; ({ const Value t119841[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t119840, NM(329), SITE(80684), t119841, uint32_t(4)); }); });
(void)({ const Value t119842 = c2_54373; invoke(t119842, NM(145), SITE(80685), nullptr, uint32_t(0)); });
(void)({ const Value t119843 = c2_54373; invoke(t119843, NM(61), SITE(80686), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t119844 = self; ({ const Value t119845[] = {c2_54373, P14_54378, Value(0.0), Value(0.9)}; invoke(t119844, NM(2745), SITE(80687), t119845, uint32_t(4)); }); });
if (less(get(here3_54374, NM(2721), SITE(80688)), Value(1.0), 1)) {
{
(void)({ const Value t119848 = ({ const Value t119846[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t119847[] = {get(here3_54374, NM(2721), SITE(80689)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t119847, uint32_t(3)); })}; call(P14_54378, undefined, t119846, uint32_t(2)); }); set(c2_54373, NM(49), t119848, SITE(80690)); t119848; });
(void)({ const Value t119849 = c2_54373; invoke(t119849, NM(141), SITE(80691), nullptr, uint32_t(0)); });
(void)({ const Value t119850 = c2_54373; ({ const Value t119851[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t119850, NM(158), SITE(80692), t119851, uint32_t(5)); }); });
(void)({ const Value t119852 = c2_54373; invoke(t119852, NM(143), SITE(80693), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 47381
Value w8717(const Call& c) { (void)c;   const double w_54829 = num(c.fn->held_()[0]);  Value q2_54830 = c[0]; 
return add(q2_54830, Value(w_54829));
}
// function 47440
Value w8722(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54859 = c[0]; 
return add(element(get(R3_54807, NM(1370), SITE(81668)), i_54859), Value(0.1));
}
// function 47619
Value w8736(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_55011 = c.fn->held_()[0]; const Value x_55045 = c.fn->held_()[1]; const Value o_55042 = c.fn->held_()[2]; const double m3_55044 = num(c.fn->held_()[3]); const Value PY_55019 = c.fn->held_()[4]; const Value world_55020 = c.fn->held_()[5]; const Value z_55043 = c.fn->held_()[6];   
return ({ const Value t121268 = self; ({ const Value t121269[] = {K_55011, add(x_55045, Value(((({ Value t121270 = get(o_55042, NM(96), SITE(81922)); (num(t121270) * num(get(o_55042, NM(11), SITE(81923)))); }) * 0.46) * m3_55044))), Value((num(x_55045) - ((({ Value t121271 = get(o_55042, NM(96), SITE(81924)); (num(t121271) * num(get(o_55042, NM(11), SITE(81925)))); }) * 0.46) * m3_55044))), ({ const Value t121272[] = {({ const Value t121273 = world_55020; ({ const Value t121274[] = {get(o_55042, NM(64), SITE(81926))}; invoke(t121273, NM(344), SITE(81927), t121274, uint32_t(1)); }); }), z_55043}; call(PY_55019, undefined, t121272, uint32_t(2)); }), Value(m3_55044)}; invoke(t121268, NM(1080), SITE(81928), t121269, uint32_t(5)); }); });
}
// r 57466
Value f9230(Value n3_57818, Value o_57807) { Globals& G = *now_; 
return ({ const Value t127434[] = {get(o_57807, NM(86), SITE(85840)), n3_57818}; call(G.hash_29, undefined, t127434, uint32_t(2)); });
}
Value w9230(const Call& c) { (void)c; const Value o_57807 = c.fn->held_()[0]; return Value(f9230(c[0], o_57807)); }
// eisstock 58258
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value K_58144 = c[0]; Value q2_58145 = c[1]; Value T4_58146 = c[2]; 
if ((!truthy(({ const Value t128053[] = {K_58144}; call(G.snowy3_1696, undefined, t128053, uint32_t(1)); })) || !truthy(({ const Value t128054[] = {K_58144}; call(G.out4_1694, undefined, t128054, uint32_t(1)); })))) {
return undefined;
}
Value P14_58147 = f92(K_58144, T4_58146, undefined); double u_58148 = Jmod(num(get(K_58144, NM(105), SITE(86247))), 8.0);
(void)({ const Value t128055 = P14_58147; ({ const Value t128056[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t128057 = K_58144; ({ const Value t128058[] = {({ const Value t128059 = K_58144; ({ const Value t128060[] = {get(get(K_58144, NM(154), SITE(86248)), NM(246), SITE(86249)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_58144, NM(154), SITE(86250)), NM(231), SITE(86251))))))}; invoke(t128059, NM(199), SITE(86252), t128060, uint32_t(3)); }); })}; invoke(t128057, NM(198), SITE(86253), t128058, uint32_t(1)); }); })}; invoke(t128055, NM(212), SITE(86254), t128056, uint32_t(5)); }); });

(void)f9314(6.0, P14_58147);
(void)f9314(7.1, P14_58147);
(void)f9314(((-7.0) + (11.6 * num(({ const Value t128061[] = {Value(u_58148), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t128061, uint32_t(3)); })))), P14_58147);
{ double e_58151 = 0.0;
for (; (e_58151 < 2.0); (e_58151 = (e_58151 + 1.0))) {
(void)({ const Value t128063[] = {K_58144, q2_58145, Value(((-8.0) + (e_58151 * (-1.2)))), made(SHAPE(1507), {Value(1.0), (truthy(({ const double t128064 = e_58151; truthy(t128064) ? Value(t128064) : Value((u_58148 > 1.4)); })) ? TX(51) : TX(615)), Value(3.0), TX(6904)}), Value(e_58151)}; call(G.one3_1697, undefined, t128063, uint32_t(5)); });
} }
{ double e_58152 = 0.0;
for (; (e_58152 < 3.0); (e_58152 = (e_58152 + 1.0))) {
(void)({ const Value t128066[] = {K_58144, q2_58145, Value((8.4 + e_58152)), made(SHAPE(1502), {Value((-1.0)), Value(3.0), TX(6905), ((e_58152 == 1.0) ? TX(613) : ({ 0.0; undefined; }))}), Value((e_58152 + 3.0))}; call(G.one3_1697, undefined, t128066, uint32_t(5)); });
} }
return undefined;
}
// function 58507
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value e_58211 = c[0]; 
return ({ const Value t128187 = ({ const Value t128186[] = {e_58211}; call(G.open4_1708, undefined, t128186, uint32_t(1)); }); !truthy(t128187) ? t128187 : Value(less(get(get(e_58211, NM(102), SITE(86320)), NM(344), SITE(86321)), Value(1450.0), 1)); });
}
// neonText 58823
Value w9367(const Call& c) { Globals& G = *now_; (void)c;     Value K_58336 = c[0]; Value P14_58337 = c[1]; Value t_58338 = c[2]; Value a2_58339 = c[3]; Value b_58340 = c[4]; Value h4_58341 = c[5]; Value col_58342 = c[6]; Value t128484 = c[7]; if (t128484.undef()) t128484 = Value(1.0); Value on13_58343 = t128484; Value t128485 = c[8]; if (t128485.undef()) t128485 = TX(34); Value al_58344 = t128485; 
double n3_58345 = (num(get(get(K_58336, NM(154), SITE(86507)), NM(189), SITE(86508))) * num(on13_58343)); const Value t128486 = K_58336; needObject(t128486); Value c2_58346 = get(t128486, NM(110), SITE(86509));
if (((num(h4_58341) * num(get(P14_58337, NM(200), SITE(86510)))) < 3.4)) {
return undefined;
}
(void)({ const Value t128489 = ({ const Value t128487 = K_58336; ({ const Value t128488[] = {Value((num(h4_58341) * num(get(P14_58337, NM(200), SITE(86511))))), Value(700.0)}; invoke(t128487, NM(255), SITE(86512), t128488, uint32_t(2)); }); }); set(c2_58346, NM(48), t128489, SITE(86513)); t128489; });
(void)({ const Value t128490 = al_58344; set(c2_58346, NM(52), t128490, SITE(86514)); t128490; });
Value q2_58347 = ({ const Value t128491[] = {Value(n3_58345), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t128491, uint32_t(3)); });
if ((n3_58345 > 0.02)) {
{
(void)({ const Value t128494 = ({ const Value t128492 = K_58336; ({ const Value t128493[] = {col_58342, Value((0.3 * n3_58345))}; invoke(t128492, NM(198), SITE(86515), t128493, uint32_t(2)); }); }); set(c2_58346, NM(140), t128494, SITE(86516)); t128494; });
(void)({ const double t128495 = 3.0; set(c2_58346, NM(144), Value(t128495), SITE(86517)); t128495; });
(void)({ const Value t128496 = c2_58346; ({ const Value t128497[] = {t_58338, ({ const Value t128498 = P14_58337; ({ const Value t128499[] = {a2_58339}; invoke(t128498, NM(90), SITE(86518), t128499, uint32_t(1)); }); }), ({ const Value t128500 = P14_58337; ({ const Value t128501[] = {b_58340}; invoke(t128500, NM(207), SITE(86519), t128501, uint32_t(1)); }); })}; invoke(t128496, NM(1701), SITE(86520), t128497, uint32_t(3)); }); });
}
}
(void)({ const Value t128514 = ({ const Value t128502 = K_58336; ({ const Value t128503[] = {({ const Value t128504 = K_58336; ({ const Value t128505[] = {({ const Value t128506 = K_58336; ({ const Value t128507[] = {({ const Value t128508 = get(K_58336, NM(154), SITE(86521)); ({ const Value t128509[] = {({ const Value t128510 = K_58336; ({ const Value t128511[] = {col_58342, G.WHITE9_1723, Value(0.3)}; invoke(t128510, NM(199), SITE(86522), t128511, uint32_t(3)); }); })}; invoke(t128508, NM(237), SITE(86523), t128509, uint32_t(1)); }); }), get(get(K_58336, NM(154), SITE(86524)), NM(63), SITE(86525)), Value(0.15)}; invoke(t128506, NM(199), SITE(86526), t128507, uint32_t(3)); }); }), ({ const Value t128512 = K_58336; ({ const Value t128513[] = {col_58342, G.WHITE9_1723, Value(0.45)}; invoke(t128512, NM(199), SITE(86527), t128513, uint32_t(3)); }); }), q2_58347}; invoke(t128504, NM(199), SITE(86528), t128505, uint32_t(3)); }); }), Value((1.0 - ((num(q2_58347) * 0.7) * (1.0 - n3_58345))))}; invoke(t128502, NM(198), SITE(86529), t128503, uint32_t(2)); }); }); set(c2_58346, NM(49), t128514, SITE(86530)); t128514; });
(void)({ const Value t128515 = c2_58346; ({ const Value t128516[] = {t_58338, ({ const Value t128517 = P14_58337; ({ const Value t128518[] = {a2_58339}; invoke(t128517, NM(90), SITE(86531), t128518, uint32_t(1)); }); }), ({ const Value t128519 = P14_58337; ({ const Value t128520[] = {b_58340}; invoke(t128519, NM(207), SITE(86532), t128520, uint32_t(1)); }); })}; invoke(t128515, NM(53), SITE(86533), t128516, uint32_t(3)); }); });
(void)({ const Value t128521 = TX(35); set(c2_58346, NM(52), t128521, SITE(86534)); t128521; });
(void)({ const double t128522 = 1.0; set(c2_58346, NM(144), Value(t128522), SITE(86535)); t128522; });
return undefined;
}
// people2 59371
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value K_58494 = c[0]; Value i_58495 = c[1]; Value x_58496 = c[2]; Value z_58497 = c[3]; Value seed2_58498 = c[4]; Value t128696 = c[5]; if (t128696.undef()) t128696 = Value(object()); Value o_58499 = t128696; 
return ({ const Value t128697 = K_58494; ({ const Value t128698[] = {add(get(i_58495, NM(64), SITE(86591)), x_58496), z_58497, ({ Obj* t128699 = object(4); copyInto(t128699, ({ const Value t128700 = K_58494; ({ const Value t128701[] = {seed2_58498}; invoke(t128700, NM(330), SITE(86592), t128701, uint32_t(1)); }); })); t128699->put(NM(125), Value((less(({ const Value t128702[] = {seed2_58498, Value(4.0)}; call(G.hash_29, undefined, t128702, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t128699->put(NM(126), ({ Value t128703 = listed({TX(6921), TX(6922), TX(6923)}); element(t128703, Jmod(num(seed2_58498), 3.0)); })); copyInto(t128699, o_58499); Value{t128699}; })}; invoke(t128697, NM(107), SITE(86593), t128698, uint32_t(3)); }); });
}
// city 59549
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value K_58594 = c[0]; Value i_58595 = c[1]; Value T4_58596 = c[2]; 
const Value t129085 = K_58594; needObject(t129085); Value c2_58597 = get(t129085, NM(110), SITE(86820)); Value css11_58598 = get(t129085, NM(198), SITE(86821)); Value mixc14_58599 = get(t129085, NM(199), SITE(86822)); Value L2_58600 = get(t129085, NM(154), SITE(86823)); Value time_58601 = get(t129085, NM(105), SITE(86824)); const Value t129086 = T4_58596; needObject(t129086); Value r_58602 = get(t129086, NM(108), SITE(86825)); double m3_58603 = Jmax((num(get(T4_58596, NM(200), SITE(86826))) * 1.1), 0.085); double y_58604 = (({ Value t129087 = get(T4_58596, NM(33), SITE(86827)); Jmin(num(t129087), num(add(get(K_58594, NM(587), SITE(86828)), Value(1.0)))); }) + 1.0); Value P14_58605 = ({ const Value t129088[] = {K_58594, get(T4_58596, NM(90), SITE(86829)), Value(y_58604), Value(m3_58603), get(T4_58596, NM(204), SITE(86830))}; call(G.pen4_1730, undefined, t129088, uint32_t(5)); }); Value n3_58606 = get(L2_58600, NM(300), SITE(86831)); Value hz_58607 = get(T4_58596, NM(343), SITE(86832));
if (less(n3_58606, Value(0.05), 1)) {
{
double R3_58610 = (1500.0 * m3_58603); Value g_58611 = ({ const Value t129089 = c2_58597; ({ const Value t129090[] = {get(T4_58596, NM(90), SITE(86833)), Value(y_58604), Value(0.0), get(T4_58596, NM(90), SITE(86834)), Value(y_58604), Value(R3_58610)}; invoke(t129089, NM(244), SITE(86835), t129090, uint32_t(6)); }); });
(void)({ const Value t129091 = g_58611; ({ const Value t129092[] = {Value(0.0), ({ const Value t129093[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_58606)))}; call(css11_58598, undefined, t129093, uint32_t(2)); })}; invoke(t129091, NM(234), SITE(86836), t129092, uint32_t(2)); }); });
(void)({ const Value t129094 = g_58611; ({ const Value t129095[] = {Value(0.35), ({ const Value t129096[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_58606)))}; call(css11_58598, undefined, t129096, uint32_t(2)); })}; invoke(t129094, NM(234), SITE(86837), t129095, uint32_t(2)); }); });
(void)({ const Value t129097 = g_58611; ({ const Value t129098[] = {Value(1.0), ({ const Value t129099[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css11_58598, undefined, t129099, uint32_t(2)); })}; invoke(t129097, NM(234), SITE(86838), t129098, uint32_t(2)); }); });
(void)({ const Value t129100 = c2_58597; invoke(t129100, NM(54), SITE(86839), nullptr, uint32_t(0)); });
(void)({ const Value t129101 = c2_58597; ({ const Value t129102[] = {Value(0.0), Value(y_58604)}; invoke(t129101, NM(165), SITE(86840), t129102, uint32_t(2)); }); });
(void)({ const Value t129103 = c2_58597; ({ const Value t129104[] = {Value(1.0), Value(0.55)}; invoke(t129103, NM(137), SITE(86841), t129104, uint32_t(2)); }); });
(void)({ const Value t129105 = c2_58597; ({ const Value t129106[] = {Value(0.0), Value((-y_58604))}; invoke(t129105, NM(165), SITE(86842), t129106, uint32_t(2)); }); });
(void)({ const Value t129107 = g_58611; set(c2_58597, NM(49), t129107, SITE(86843)); t129107; });
(void)({ const Value t129108 = c2_58597; ({ const Value t129109[] = {Value((num(get(T4_58596, NM(90), SITE(86844))) - R3_58610)), Value((y_58604 - R3_58610)), Value((2.0 * R3_58610)), Value(R3_58610)}; invoke(t129108, NM(243), SITE(86845), t129109, uint32_t(4)); }); });
(void)({ const Value t129110 = c2_58597; invoke(t129110, NM(61), SITE(86846), nullptr, uint32_t(0)); });
}
}
Value body3_58608 = ({ const Value t129111[] = {({ const Value t129112[] = {({ const Value t129113[] = {({ const Value t129114 = K_58594; ({ const Value t129115[] = {get(i_58595, NM(88), SITE(86847))}; invoke(t129114, NM(256), SITE(86848), t129115, uint32_t(1)); }); }), get(L2_58600, NM(246), SITE(86849)), Value(0.3)}; call(mixc14_58599, undefined, t129113, uint32_t(3)); }), (less(get(L2_58600, NM(231), SITE(86851)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L2_58600, NM(63), SITE(86850))), Value(0.35)}; call(mixc14_58599, undefined, t129112, uint32_t(3)); })}; call(css11_58598, undefined, t129111, uint32_t(1)); });
(void)({ const double t129116 = 0.7; set(c2_58597, NM(144), Value(t129116), SITE(86852)); t129116; });
Value win3_58609 = Value(array());
{ double j_58612 = 0.0;
for (; (j_58612 < 22.0); (j_58612 = (j_58612 + 1.0))) {
{
double a2_58613 = ({ double t129119 = ((j_58612 - 11.0) * 46.0); (t129119 + (26.0 * num(({ const Value t129118[] = {Value(1.0), Value(j_58612)}; call(r_58602, undefined, t129118, uint32_t(2)); })))); }); double mid6_58614 = (1.0 - (std::fabs((j_58612 - 11.0)) / 11.0)); double h4_58615 = ({ double t129122 = (26.0 + (40.0 * num(({ const Value t129120[] = {Value(2.0), Value(j_58612)}; call(r_58602, undefined, t129120, uint32_t(2)); })))); (t129122 + ((110.0 * mid6_58614) * num(({ const Value t129121[] = {Value(3.0), Value(j_58612)}; call(r_58602, undefined, t129121, uint32_t(2)); })))); }); double w_58616 = (30.0 + (34.0 * num(({ const Value t129123[] = {Value(4.0), Value(j_58612)}; call(r_58602, undefined, t129123, uint32_t(2)); }))));
(void)({ const Value t129124 = P14_58605; ({ const Value t129125[] = {Value(a2_58613), Value((-6.0)), Value(w_58616), Value((h4_58615 + 6.0)), body3_58608, Value(false)}; invoke(t129124, NM(212), SITE(86853), t129125, uint32_t(6)); }); });
double k_58617 = Jmax(2.0, double(i32((h4_58615 / 16.0)) | i32(0.0)));
{ double e_58618 = 0.0;
for (; (e_58618 < k_58617); (e_58618 = (e_58618 + 1.0))) {
{ double q2_58619 = 0.0;
for (; (q2_58619 < 3.0); (q2_58619 = (q2_58619 + 1.0))) {
if (less(({ const Value t129128[] = {Value(({ double t129129 = (30.0 + (e_58618 * 3.0)); (t129129 + q2_58619); })), Value(j_58612)}; call(r_58602, undefined, t129128, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t129130 = win3_58609; ({ const Value t129131[] = {listed({Value((a2_58613 + ((w_58616 * (q2_58619 + 0.5)) / 3.0))), Value(((h4_58615 * (e_58618 + 0.7)) / k_58617)), ({ const Value t129132[] = {Value(5.0), Value(j_58612)}; call(r_58602, undefined, t129132, uint32_t(2)); })})}; invoke(t129130, NM(5), SITE(86854), t129131, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_58606, Value(0.2), 1) && less(({ const Value t129133[] = {Value(6.0), Value(j_58612)}; call(r_58602, undefined, t129133, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t129138 = ({ const Value t129134[] = {({ Value t129137 = G.NEON2_1727; element(t129137, ({ Value t129136 = G.COLS2_1760; element(t129136, double(i32((num(({ const Value t129135[] = {Value(7.0), Value(j_58612)}; call(r_58602, undefined, t129135, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_58606)))}; call(css11_58598, undefined, t129134, uint32_t(2)); }); set(c2_58597, NM(49), t129138, SITE(86855)); t129138; });
(void)({ const Value t129139 = c2_58597; ({ const Value t129140[] = {({ const Value t129141 = P14_58605; ({ const Value t129142[] = {Value(a2_58613)}; invoke(t129141, NM(90), SITE(86856), t129142, uint32_t(1)); }); }), Value((num(({ const Value t129143 = P14_58605; ({ const Value t129144[] = {Value(h4_58615)}; invoke(t129143, NM(207), SITE(86857), t129144, uint32_t(1)); }); })) - 0.6)), Value((w_58616 * m3_58603)), Value(1.3)}; invoke(t129139, NM(243), SITE(86858), t129140, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t129145 = P14_58605; ({ const Value t129146[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_58608, Value(false)}; invoke(t129145, NM(211), SITE(86859), t129146, uint32_t(3)); }); });
(void)({ const Value t129147 = P14_58605; ({ const Value t129148[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t129147, NM(213), SITE(86860), t129148, uint32_t(1)); }); });
(void)({ const Value t129149 = T4_58596; ({ const Value t129150[] = {Value(94.0), Value(302.0)}; invoke(t129149, NM(1079), SITE(86861), t129150, uint32_t(2)); }); });
if (less(n3_58606, Value(0.1), 1)) {
{
(void)({ const Value t129152 = ({ const Value t129151[] = {G.WARM8_1724, Value((0.8 * num(n3_58606)))}; call(css11_58598, undefined, t129151, uint32_t(2)); }); set(c2_58597, NM(49), t129152, SITE(86862)); t129152; });
for (Walk t129153(win3_58609); t129153.next();) { const Value t129154 = listOf(t129153.now()); Value a2_58620 = element(t129154, 0.0); Value b_58621 = element(t129154, 1.0); Value q2_58622 = element(t129154, 2.0);
(void)({ const Value t129155 = c2_58597; ({ const Value t129156[] = {({ const Value t129157 = P14_58605; ({ const Value t129158[] = {a2_58620}; invoke(t129157, NM(90), SITE(86863), t129158, uint32_t(1)); }); }), ({ const Value t129159 = P14_58605; ({ const Value t129160[] = {b_58621}; invoke(t129159, NM(207), SITE(86864), t129160, uint32_t(1)); }); }), Value((less(q2_58622, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t129155, NM(243), SITE(86865), t129156, uint32_t(4)); }); });
}
(void)({ const Value t129162 = ({ const Value t129161[] = {G.WHITE9_1723, Value((0.9 * num(n3_58606)))}; call(css11_58598, undefined, t129161, uint32_t(2)); }); set(c2_58597, NM(49), t129162, SITE(86866)); t129162; });
(void)({ const Value t129163 = c2_58597; ({ const Value t129164[] = {({ const Value t129165 = P14_58605; ({ const Value t129166[] = {Value(84.0)}; invoke(t129165, NM(90), SITE(86867), t129166, uint32_t(1)); }); }), ({ const Value t129167 = P14_58605; ({ const Value t129168[] = {Value(246.0)}; invoke(t129167, NM(207), SITE(86868), t129168, uint32_t(1)); }); }), Value((20.0 * m3_58603)), Value(1.4)}; invoke(t129163, NM(243), SITE(86869), t129164, uint32_t(4)); }); });
}
}
(void)({ const Value t129169 = c2_58597; invoke(t129169, NM(141), SITE(86870), nullptr, uint32_t(0)); });
(void)({ const Value t129170 = c2_58597; ({ const Value t129171[] = {({ const Value t129172 = P14_58605; ({ const Value t129173[] = {Value((-330.0))}; invoke(t129172, NM(90), SITE(86871), t129173, uint32_t(1)); }); }), ({ const Value t129174 = P14_58605; ({ const Value t129175[] = {Value(70.0)}; invoke(t129174, NM(207), SITE(86872), t129175, uint32_t(1)); }); }), Value((66.0 * m3_58603)), Value(0.0), Value(G.TAU33_1722)}; invoke(t129170, NM(158), SITE(86873), t129171, uint32_t(5)); }); });
(void)({ const Value t129179 = (less(n3_58606, Value(0.2), 1) ? ({ const Value t129176[] = {({ Value t129178 = G.NEON2_1727; element(t129178, ({ Value t129177 = G.COLS2_1760; element(t129177, Jmod(std::floor((num(time_58601) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_58606)))}; call(css11_58598, undefined, t129176, uint32_t(2)); }) : get(T4_58596, NM(204), SITE(86874))); set(c2_58597, NM(140), t129179, SITE(86875)); t129179; });
(void)({ const double t129180 = 1.0; set(c2_58597, NM(144), Value(t129180), SITE(86876)); t129180; });
(void)({ const Value t129181 = c2_58597; invoke(t129181, NM(145), SITE(86877), nullptr, uint32_t(0)); });
{ double e_58623 = 0.0;
for (; (e_58623 < 6.0); (e_58623 = (e_58623 + 1.0))) {
{
double t_58624 = ({ double t129184 = (num(time_58601) * 0.02); (t129184 + (({ double t129183 = e_58623; (t129183 * G.TAU33_1722); }) / 12.0)); });
(void)({ const Value t129185 = c2_58597; ({ const Value t129186[] = {Value((num(({ const Value t129187 = P14_58605; ({ const Value t129188[] = {Value((-330.0))}; invoke(t129187, NM(90), SITE(86878), t129188, uint32_t(1)); }); })) - ((std::cos(t_58624) * 66.0) * m3_58603))), Value((num(({ const Value t129189 = P14_58605; ({ const Value t129190[] = {Value(70.0)}; invoke(t129189, NM(207), SITE(86879), t129190, uint32_t(1)); }); })) - ((std::sin(t_58624) * 66.0) * m3_58603)))}; invoke(t129185, NM(148), SITE(86880), t129186, uint32_t(2)); }); });
(void)({ const Value t129191 = c2_58597; ({ const Value t129192[] = {add(({ const Value t129193 = P14_58605; ({ const Value t129194[] = {Value((-330.0))}; invoke(t129193, NM(90), SITE(86881), t129194, uint32_t(1)); }); }), Value(((std::cos(t_58624) * 66.0) * m3_58603))), add(({ const Value t129195 = P14_58605; ({ const Value t129196[] = {Value(70.0)}; invoke(t129195, NM(207), SITE(86882), t129196, uint32_t(1)); }); }), Value(((std::sin(t_58624) * 66.0) * m3_58603)))}; invoke(t129191, NM(147), SITE(86883), t129192, uint32_t(2)); }); });
}
} }
(void)({ const Value t129197 = c2_58597; invoke(t129197, NM(54), SITE(86884), nullptr, uint32_t(0)); });
(void)({ const double t129198 = 0.4; set(c2_58597, NM(163), Value(t129198), SITE(86885)); t129198; });
(void)({ const Value t129199 = c2_58597; invoke(t129199, NM(145), SITE(86886), nullptr, uint32_t(0)); });
(void)({ const Value t129200 = c2_58597; invoke(t129200, NM(61), SITE(86887), nullptr, uint32_t(0)); });
(void)({ const Value t129201 = P14_58605; ({ const Value t129202[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t129201, NM(213), SITE(86888), t129202, uint32_t(1)); }); });
if (less(n3_58606, Value(0.4), 1)) {
for (Walk t129203(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t129203.next();) { const Value t129204 = listOf(t129203.now()); Value a2_58625 = element(t129204, 0.0); Value sp_58626 = element(t129204, 1.0);
{
double t_58627 = (std::sin((num(time_58601) * num(sp_58626))) * 0.5); double L1_58628 = (900.0 * m3_58603); Value x_58629 = ({ const Value t129205 = P14_58605; ({ const Value t129206[] = {a2_58625}; invoke(t129205, NM(90), SITE(86889), t129206, uint32_t(1)); }); }); Value y02_58630 = ({ const Value t129207 = P14_58605; ({ const Value t129208[] = {Value(60.0)}; invoke(t129207, NM(207), SITE(86890), t129208, uint32_t(1)); }); }); Value g_58631 = ({ const Value t129209 = c2_58597; ({ const Value t129210[] = {x_58629, y02_58630, add(x_58629, Value((std::sin(t_58627) * L1_58628))), Value((num(y02_58630) - (std::cos(t_58627) * L1_58628)))}; invoke(t129209, NM(233), SITE(86891), t129210, uint32_t(4)); }); });
(void)({ const Value t129211 = g_58631; ({ const Value t129212[] = {Value(0.0), ({ const Value t129213[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_58606)))}; call(css11_58598, undefined, t129213, uint32_t(2)); })}; invoke(t129211, NM(234), SITE(86892), t129212, uint32_t(2)); }); });
(void)({ const Value t129214 = g_58631; ({ const Value t129215[] = {Value(1.0), ({ const Value t129216[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css11_58598, undefined, t129216, uint32_t(2)); })}; invoke(t129214, NM(234), SITE(86893), t129215, uint32_t(2)); }); });
(void)({ const Value t129217 = g_58631; set(c2_58597, NM(49), t129217, SITE(86894)); t129217; });
(void)({ const Value t129218 = c2_58597; invoke(t129218, NM(141), SITE(86895), nullptr, uint32_t(0)); });
(void)({ const Value t129219 = c2_58597; ({ const Value t129220[] = {x_58629, y02_58630}; invoke(t129219, NM(148), SITE(86896), t129220, uint32_t(2)); }); });
(void)({ const Value t129221 = c2_58597; ({ const Value t129222[] = {add(x_58629, Value((std::sin((t_58627 - 0.03)) * L1_58628))), Value((num(y02_58630) - (std::cos((t_58627 - 0.03)) * L1_58628)))}; invoke(t129221, NM(147), SITE(86897), t129222, uint32_t(2)); }); });
(void)({ const Value t129223 = c2_58597; ({ const Value t129224[] = {add(x_58629, Value((std::sin((t_58627 + 0.03)) * L1_58628))), Value((num(y02_58630) - (std::cos((t_58627 + 0.03)) * L1_58628)))}; invoke(t129223, NM(147), SITE(86898), t129224, uint32_t(2)); }); });
(void)({ const Value t129225 = c2_58597; invoke(t129225, NM(143), SITE(86899), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 60489
Value w9508(const Call& c) { (void)c;     Value a2_59157 = c[0]; 
return listed({listed({a2_59157, Value(0.0)}), listed({a2_59157, Value(2.7)})});
}
// slickrock 60559
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value X_59224 = c[0]; Value z_59225 = c[1]; Value base9_59226 = c[2]; Value k_59227 = c[3]; Value sd_59228 = c[4]; 
double off3_59229 = Jmax(0.0, (num(z_59225) - 36.0)); Value q2_59230 = ({ const Value t131051[] = {sd_59228, add(Value(1440.0), k_59227), Value((num(X_59224) / ((num(z_59225) * 0.16) + 50.0)))}; call(G.noise_30, undefined, t131051, uint32_t(3)); }); Value R3_59231 = ({ const Value t131052[] = {sd_59228, add(Value(1430.0), k_59227), Value((num(X_59224) / ((num(z_59225) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t131052, uint32_t(3)); });
if (less(z_59225, Value(400.0), 0)) {
return Value(({ Value t131055 = ({ Value t131053 = add(base9_59226, Value((off3_59229 * (0.012 + (0.03 * num(R3_59231)))))); add(t131053, Value(((0.6 + (off3_59229 * 0.012)) * num(q2_59230)))); }); (num(t131055) - (1.6 * num(({ const Value t131054[] = {Value(off3_59229), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t131054, uint32_t(3)); })))); }));
}
Value H6_59232 = ({ const Value t131056 = element(G.WALL_1790, z_59225); !t131056.none() ? t131056 : Value((less(z_59225, Value(700.0), 0) ? 17.0 : (less(z_59225, Value(1300.0), 0) ? 40.0 : (less(z_59225, Value(2600.0), 0) ? 92.0 : (less(z_59225, Value(5000.0), 0) ? 170.0 : (less(z_59225, Value(9000.0), 0) ? 260.0 : (less(z_59225, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_59233 = ({ const Value t131057[] = {sd_59228, X_59224, z_59225}; call(G.mesa2_1789, undefined, t131057, uint32_t(3)); }); double up6_59234 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t131058[] = {sd_59228, add(Value(1764.0), k_59227), Value((num(X_59224) / ((num(z_59225) * 0.7) + 200.0)))}; call(G.noise_30, undefined, t131058, uint32_t(3)); })))));
return ({ Value t131064 = ({ Value t131061 = ({ Value t131060 = ({ Value t131059 = add(base9_59226, Value((off3_59229 * 0.01))); add(t131059, Value((6.0 * num(R3_59231)))); }); add(t131060, Value((1.6 * num(q2_59230)))); }); add(t131061, Value(((num(H6_59232) * num(M7_59233)) * up6_59234))); }); add(t131064, Value((({ double t131063 = (num(H6_59232) * 0.12); (t131063 * Jmax(0.0, num(({ const Value t131062[] = {sd_59228, add(Value(1766.0), k_59227), Value((num(X_59224) / ((num(z_59225) * 0.06) + 20.0)))}; call(G.noise_30, undefined, t131062, uint32_t(3)); })))); }) * num(M7_59233)))); });
}
// function 61081
Value w9564(const Call& c) { (void)c;     Value a2_59407 = c[0]; Value b_59408 = c[1]; 
return Value(({ Value t131296 = element(a2_59407, 0.0); (num(t131296) - num(element(b_59408, 0.0))); }));
}
// function 63059
Value w9711(const Call& c) { (void)c;   const double a2_60077 = num(c.fn->held_()[0]);  Value b_60078 = c[0]; 
return listed({listed({add(Value(a2_60077), b_60078), Value(0.4)}), listed({add(Value(a2_60077), b_60078), Value(4.0)})});
}
// car 63928
Value w9806(const Call& c) { (void)c;     Value P14_60652 = c[0]; Value a2_60653 = c[1]; Value len_60654 = c[2]; Value q2_60655 = c[3]; Value t134376 = c[4]; if (t134376.undef()) t134376 = Value(1.45); Value top2_60656 = t134376; Value t134377 = c[5]; if (t134377.undef()) t134377 = Value(object()); Value o_60657 = t134377; 
(void)({ const Value t134378 = P14_60652; ({ const Value t134379[] = {listed({listed({Value((num(a2_60653) - (num(len_60654) / 2.0))), Value(0.35)}), listed({Value((num(a2_60653) - (num(len_60654) / 2.0))), Value(0.85)}), listed({Value(((num(a2_60653) - (num(len_60654) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_60653) - (num(len_60654) * 0.33))), Value(1.02)}), listed({Value((num(a2_60653) - (num(len_60654) * 0.24))), top2_60656}), listed({add(a2_60653, Value((num(len_60654) * num(({ const Value t134380 = get(o_60657, NM(133), SITE(90110)); truthy(t134380) ? t134380 : Value(0.16); }))))), top2_60656}), listed({add(a2_60653, Value((num(len_60654) * num(add(({ const Value t134381 = get(o_60657, NM(133), SITE(90111)); truthy(t134381) ? t134381 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_60653, Value((num(len_60654) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_60653, Value((num(len_60654) / 2.0))), Value(0.7)}), listed({add(a2_60653, Value((num(len_60654) / 2.0))), Value(0.35)})}), q2_60655}; invoke(t134378, NM(211), SITE(90112), t134379, uint32_t(2)); }); });
(void)({ const Value t134382 = P14_60652; ({ const Value t134383[] = {listed({listed({Value((num(a2_60653) - (num(len_60654) * 0.3))), Value(1.02)}), listed({Value((num(a2_60653) - (num(len_60654) * 0.225))), Value((num(top2_60656) - 0.1))}), listed({add(a2_60653, Value((num(len_60654) * (num(({ const Value t134384 = get(o_60657, NM(133), SITE(90113)); truthy(t134384) ? t134384 : Value(0.16); })) - 0.01)))), Value((num(top2_60656) - 0.1))}), listed({add(a2_60653, Value((num(len_60654) * num(add(({ const Value t134385 = get(o_60657, NM(133), SITE(90114)); truthy(t134385) ? t134385 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t134382, NM(211), SITE(90115), t134383, uint32_t(2)); }); });
for (Walk t134386(listed({Value((((-num(len_60654)) / 2.0) + 0.85)), Value(((num(len_60654) / 2.0) - 0.95))})); t134386.next();) { Value b_60658 = t134386.now();
{
(void)({ const Value t134387 = P14_60652; ({ const Value t134388[] = {add(a2_60653, b_60658), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t134387, NM(215), SITE(90116), t134388, uint32_t(4)); }); });
(void)({ const Value t134389 = P14_60652; ({ const Value t134390[] = {add(a2_60653, b_60658), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t134389, NM(215), SITE(90117), t134390, uint32_t(5)); }); });
}
}
(void)({ const Value t134391 = P14_60652; ({ const Value t134392[] = {add(a2_60653, Value((num(len_60654) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t134391, NM(225), SITE(90118), t134392, uint32_t(4)); }); });
(void)({ const Value t134393 = P14_60652; ({ const Value t134394[] = {Value((num(a2_60653) - (num(len_60654) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t134393, NM(225), SITE(90119), t134394, uint32_t(4)); }); });
return undefined;
}
// lemonade 64371
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K_60918 = c[0]; Value q2_60919 = c[1]; Value T4_60920 = c[2]; 
Value P14_60921 = f92(K_60918, T4_60920, undefined);
if (truthy(({ const Value t135014[] = {K_60918}; call(G.out5_1902, undefined, t135014, uint32_t(1)); }))) {
(void)({ const Value t135015 = K_60918; ({ const Value t135016[] = {add(get(q2_60919, NM(64), SITE(90524)), Value(0.3)), add(get(q2_60919, NM(88), SITE(90525)), Value(0.5)), ({ const Value t135017[] = {K_60918, get(q2_60919, NM(92), SITE(90526)), made(SHAPE(1547), {Value(1.0), Value(0.78)})}; call(G.kids_284, undefined, t135017, uint32_t(3)); })}; invoke(t135015, NM(107), SITE(90527), t135016, uint32_t(3)); }); });
}
(void)({ const Value t135018 = P14_60921; ({ const Value t135019[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t135018, NM(212), SITE(90528), t135019, uint32_t(5)); }); });
(void)({ const Value t135020[] = {P14_60921, TX(7339), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_1911, undefined, t135020, uint32_t(7)); });
(void)({ const Value t135021 = P14_60921; ({ const Value t135022[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t135021, NM(223), SITE(90529), t135022, uint32_t(5)); }); });
if (!truthy(({ const Value t135023[] = {K_60918}; call(G.out5_1902, undefined, t135023, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t135024 = K_60918; ({ const Value t135025[] = {Value((num(get(q2_60919, NM(64), SITE(90530))) - 1.5)), get(q2_60919, NM(88), SITE(90531)), ({ const Value t135026[] = {K_60918, add(get(q2_60919, NM(92), SITE(90532)), Value(1.0)), made(SHAPE(1208), {Value(1.0), TX(949)})}; call(G.kids_284, undefined, t135026, uint32_t(3)); })}; invoke(t135024, NM(107), SITE(90533), t135025, uint32_t(3)); }); });
(void)({ const Value t135027[] = {K_60918, q2_60919, Value(1.9), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one4_1905, undefined, t135027, uint32_t(4)); });
return undefined;
}
// sleddogs 64548
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K_61013 = c[0]; Value q2_61014 = c[1]; Value T4_61015 = c[2]; 
Value g_61016 = ({ const Value t135299[] = {K_61013, Value(160.0), Value(4.6), Value((num(({ const Value t135300 = T4_61015; ({ const Value t135301[] = {Value(1.0)}; invoke(t135300, NM(108), SITE(90699), t135301, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135299, uint32_t(4)); }); Value d_61017 = ({ const Value t135302 = get(g_61016, NM(96), SITE(90700)); truthy(t135302) ? t135302 : Value(1.0); }); Value X_61018 = ({ Value t135303 = get(q2_61014, NM(64), SITE(90701)); add(t135303, get(g_61016, NM(0), SITE(90702))); }); const Value t135306 = listOf(({ const Value t135304 = T4_61015; ({ const Value t135305[] = {X_61018}; invoke(t135304, NM(6), SITE(90703), t135305, uint32_t(1)); }); })); Value x_61019 = element(t135306, 0.0); Value y_61020 = element(t135306, 1.0); Value P14_61021 = ({ Value t135308 = ({ Obj* t135307 = object(3); copyInto(t135307, T4_61015); t135307->put(NM(0), x_61019); t135307->put(NM(33), y_61020); Value{t135307}; }); f92(K_61013, t135308, made(SHAPE(177), {d_61017})); });
{ double e_61022 = 0.0;
for (; (e_61022 < 8.0); (e_61022 = (e_61022 + 1.0))) {
(void)({ const Value t135310 = K_61013; ({ const Value t135311[] = {TX(502), add(X_61018, Value((num(d_61017) * ({ double t135312 = (3.4 + (double(i32(e_61022) >> (u32(1.0) & 31)) * 1.6)); (t135312 + (double(i32(e_61022) & i32(1.0)) * 0.3)); })))), ({ Value t135313 = get(q2_61014, NM(88), SITE(90704)); add(t135313, Value((double(i32(e_61022) & i32(1.0)) * 0.5))); }), made(SHAPE(424), {d_61017, Value(({ double t135314 = (num(get(K_61013, NM(105), SITE(90705))) * 9.0); (t135314 + e_61022); })), ({ Value t135315 = listed({TX(7349), TX(7350), TX(7351), TX(763)}); element(t135315, Jmod(e_61022, 4.0)); }), TX(7352)})}; invoke(t135310, NM(926), SITE(90706), t135311, uint32_t(4)); }); });
} }
(void)({ const Value t135316 = P14_61021; ({ const Value t135317[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_61021, NM(205), SITE(90707)), Value(0.8)}; invoke(t135316, NM(213), SITE(90708), t135317, uint32_t(3)); }); });
(void)({ const Value t135318 = P14_61021; ({ const Value t135319[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t135318, NM(213), SITE(90709), t135319, uint32_t(3)); }); });
(void)({ const Value t135320 = P14_61021; ({ const Value t135321[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t135320, NM(212), SITE(90710), t135321, uint32_t(5)); }); });
(void)({ const Value t135322 = K_61013; ({ const Value t135323[] = {Value((num(X_61018) - (1.5 * num(d_61017)))), get(q2_61014, NM(88), SITE(90711)), ({ Obj* t135324 = object(4); copyInto(t135324, ({ const Value t135325 = K_61013; ({ const Value t135326[] = {get(q2_61014, NM(92), SITE(90712))}; invoke(t135325, NM(330), SITE(90713), t135326, uint32_t(1)); }); })); t135324->put(NM(96), d_61017); t135324->put(NM(125), Value(3.0)); t135324->put(NM(112), TX(7353)); Value{t135324}; })}; invoke(t135322, NM(107), SITE(90714), t135323, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 64644
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K_61078 = c[0]; Value q2_61079 = c[1]; Value T4_61080 = c[2]; 
Value P14_61081 = f92(K_61078, T4_61080, undefined);
(void)({ const Value t135440[] = {K_61078, q2_61079, Value((-5.0)), TX(306), Value(7.0), TX(7296)}; call(G.lying2_1910, undefined, t135440, uint32_t(6)); });
(void)({ const Value t135441 = P14_61081; ({ const Value t135442[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_61081, NM(205), SITE(90770)), Value(1.0)}; invoke(t135441, NM(213), SITE(90771), t135442, uint32_t(3)); }); });
(void)({ const Value t135443 = P14_61081; ({ const Value t135444[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t135443, NM(214), SITE(90772), t135444, uint32_t(6)); }); });
(void)({ const Value t135445[] = {K_61078, q2_61079, Value(0.8), made(SHAPE(1560), {Value(1.0), TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t135445, uint32_t(4)); });
(void)({ const Value t135446[] = {K_61078, q2_61079, Value(3.6), made(SHAPE(181), {Value(1.0), TX(614)}), Value(1.0)}; call(G.one4_1905, undefined, t135446, uint32_t(5)); });
(void)({ const Value t135447[] = {K_61078, q2_61079, Value(5.0), made(SHAPE(1208), {Value(1.0), TX(856)}), Value(2.0)}; call(G.one4_1905, undefined, t135447, uint32_t(5)); });
return undefined;
}
// function 64708
Value w9893(const Call& c) { (void)c;   const Value K_61110 = c.fn->held_()[0]; const Value q2_61111 = c.fn->held_()[1];  Value X_61116 = c[0]; 
return ({ const Value t135532 = get(K_61110, NM(63), SITE(90822)); ({ const Value t135533[] = {X_61116, get(q2_61111, NM(88), SITE(90823))}; invoke(t135532, NM(6), SITE(90824), t135533, uint32_t(2)); }); });
}
// function 66379
Value w10016(const Call& c) { (void)c;      
return Value(0.0);
}
// function 69057
Value w10354(const Call& c) { (void)c;   const Value K_63415 = c.fn->held_()[0]; const Value S37_63412 = c.fn->held_()[1]; const Value P14_63413 = c.fn->held_()[2]; const Value mat5_63414 = c.fn->held_()[3];   
(void)({ const Value t141358 = K_63415; ({ const Value t141359[] = {made(SHAPE(1669), {Value((num(get(S37_63412, NM(90), SITE(94414))) - 0.2)), get(S37_63412, NM(88), SITE(94415)), Value(double(i32(num(get(S37_63412, NM(92), SITE(94416)))) & i32(4095.0))), get(S37_63412, NM(108), SITE(94417))}), TX(686), made(SHAPE(1174), {Value(4.0), Value(4.4)})}; invoke(t141358, NM(1429), SITE(94418), t141359, uint32_t(3)); }); });
(void)f2588(S37_63412, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t141360 = P14_63413; ({ const Value t141361[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t141362[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_63414, undefined, t141362, uint32_t(1)); })}; invoke(t141360, NM(211), SITE(94419), t141361, uint32_t(2)); }); });
(void)({ const Value t141363 = P14_63413; ({ const Value t141364[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t141365 = K_63415; ({ const Value t141366[] = {({ const Value t141367 = K_63415; ({ const Value t141368[] = {get(get(K_63415, NM(154), SITE(94420)), NM(246), SITE(94421)), get(get(K_63415, NM(154), SITE(94422)), NM(38), SITE(94423)), Value(0.4)}; invoke(t141367, NM(199), SITE(94424), t141368, uint32_t(3)); }); })}; invoke(t141365, NM(198), SITE(94425), t141366, uint32_t(1)); }); }), Value(false)}; invoke(t141363, NM(212), SITE(94426), t141364, uint32_t(6)); }); });
(void)({ const Value t141369 = K_63415; ({ const Value t141370[] = {add(get(S37_63412, NM(90), SITE(94427)), Value(3.0)), Value((num(get(S37_63412, NM(88), SITE(94428))) - 0.4)), ({ Obj* t141371 = object(5); copyInto(t141371, ({ const Value t141372 = K_63415; ({ const Value t141373[] = {Value(double(i32(num(get(S37_63412, NM(92), SITE(94429)))) & i32(1023.0)))}; invoke(t141372, NM(330), SITE(94430), t141373, uint32_t(1)); }); })); t141371->put(NM(10), TX(924)); t141371->put(NM(96), Value((-1.0))); t141371->put(NM(125), Value(2.0)); t141371->put(NM(126), TX(1961)); Value{t141371}; })}; invoke(t141369, NM(107), SITE(94431), t141370, uint32_t(3)); }); });
return undefined;
}
// function 69548
Value w10419(const Call& c) { (void)c;   const Value f3_63644 = c.fn->held_()[0];  Value __63645 = c[0]; Value i_63646 = c[1]; 
return ({ const Value t142034[] = {add(i_63646, Value(1.0))}; call(f3_63644, undefined, t142034, uint32_t(1)); });
}
// bougain 72365
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_64937 = c[0]; Value P14_64938 = c[1]; Value a2_64939 = c[2]; Value b_64940 = c[3]; Value w_64941 = c[4]; Value h4_64942 = c[5]; Value s2_64943 = c[6]; Value mat5_64944 = c[7]; 
(void)({ const Value t145538 = P14_64938; ({ const Value t145539[] = {({ const Value t145540[] = {s2_64943, a2_64939, b_64940, w_64941, h4_64942, Value(25.0), Value(0.22)}; call(G.blob2_2092, undefined, t145540, uint32_t(7)); }), ({ const Value t145541[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_64944, undefined, t145541, uint32_t(1)); }), Value(false)}; invoke(t145538, NM(211), SITE(97097), t145539, uint32_t(3)); }); });
(void)({ const Value t145542[] = {P14_64938, add(s2_64943, Value(5.0)), a2_64939, b_64940, Value((num(w_64941) * 0.8)), Value((num(h4_64942) * 0.8)), ({ const Value t145543[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_64944, undefined, t145543, uint32_t(1)); }), ({ const Value t145544[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_64944, undefined, t145544, uint32_t(1)); })}; call(G.bloom_2091, undefined, t145542, uint32_t(8)); });
return undefined;
}
// function 73079
Value w10623(const Call& c) { (void)c;     Value a2_65236 = c[0]; 
return listed({a2_65236, Value(3.4)});
}
// coco 73831
Value w10686(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148066[] = {Value(7.0), ({ const Value t148067[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t148067, uint32_t(1)); })}; call(G.set6_2086, undefined, t148066, uint32_t(2)); });
}
// dhows 74734
Value w10751(const Call& c) { Globals& G = *now_; (void)c;     Value K_66221 = c[0]; Value i_66222 = c[1]; Value T4_66223 = c[2]; 
const Value t149317 = K_66221; needObject(t149317); Value c2_66224 = get(t149317, NM(110), SITE(99306));
{ double j_66225 = 0.0;
for (; (j_66225 < 2.0); (j_66225 = (j_66225 + 1.0))) {
{
double v_66226 = (2.6 - (j_66225 * 0.6)); const Value t149324 = listOf(({ const Value t149319[] = {({ Value t149323 = ({ Value t149322 = get(K_66221, NM(105), SITE(99307)); add(t149322, Value((130.0 * num(({ const Value t149320 = T4_66223; ({ const Value t149321[] = {Value(91.0)}; invoke(t149320, NM(108), SITE(99308), t149321, uint32_t(1)); }); }))))); }); add(t149323, Value((j_66225 * 60.0))); }), Value(v_66226), Value(160.0), Value(14.0)}; call(G.lap_1874, undefined, t149319, uint32_t(4)); })); Value u_66227 = element(t149324, 0.0); Value off3_66228 = element(t149324, 1.0); Value h4_66229 = element(t149324, 2.0); Value z_66230 = add(Value(({ Value t149325 = get(i_66222, NM(88), SITE(99309)); (num(t149325) * (1.0 + (0.3 * j_66225))); })), off3_66228); Value dir_66231 = ({ const Value t149326[] = {h4_66229, Value(0.3)}; call(G.broad_1875, undefined, t149326, uint32_t(2)); }); double m3_66232 = ({ Value t149327 = get(K_66221, NM(166), SITE(99310)); (num(t149327) / num(add(z_66230, get(K_66221, NM(257), SITE(99311))))); }); Value x_66233 = ({ const Value t149328 = K_66221; ({ const Value t149329[] = {add(get(i_66222, NM(64), SITE(99312)), u_66227), z_66230}; invoke(t149328, NM(268), SITE(99313), t149329, uint32_t(2)); }); }); Value y_66234 = ({ const Value t149330 = K_66221; ({ const Value t149331[] = {Value(0.0), z_66230}; invoke(t149330, NM(269), SITE(99314), t149331, uint32_t(2)); }); }); Value P14_66235 = ({ const Value t149332[] = {K_66221, x_66233, y_66234, Value(m3_66232), get(T4_66223, NM(204), SITE(99315)), dir_66231}; call(G.pen5_2078, undefined, t149332, uint32_t(6)); }); Value g_66236 = get(c2_66224, NM(163), SITE(99316));
if ((less(x_66233, Value((num(get(get(K_66221, NM(212), SITE(99317)), NM(0), SITE(99318))) - (20.0 * m3_66232))), 0) || less(x_66233, add(get(K_66221, NM(272), SITE(99319)), Value((20.0 * m3_66232))), 1))) {
continue;
}
(void)({ const double t149333 = 0.9; set(c2_66224, NM(144), Value(t149333), SITE(99320)); t149333; });
(void)({ const Value t149334[] = {K_66221, x_66233, y_66234, Value((16.0 * m3_66232)), Value((2.0 * m3_66232)), Value(0.24)}; call(G.mirrorOf_2125, undefined, t149334, uint32_t(6)); });
(void)({ const Value t149335 = P14_66235; ({ const Value t149336[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t149337 = T4_66223; ({ const Value t149338[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t149337, NM(206), SITE(99321), t149338, uint32_t(1)); }); })}; invoke(t149335, NM(461), SITE(99322), t149336, uint32_t(2)); }); });
(void)({ const Value t149339 = P14_66235; ({ const Value t149340[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t149341 = T4_66223; ({ const Value t149342[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t149341, NM(206), SITE(99323), t149342, uint32_t(1)); }); }), Value(1.0)}; invoke(t149339, NM(213), SITE(99324), t149340, uint32_t(3)); }); });
(void)({ const Value t149343 = P14_66235; ({ const Value t149344[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t149345 = T4_66223; ({ const Value t149346[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t149345, NM(206), SITE(99325), t149346, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_66232)))}; invoke(t149343, NM(213), SITE(99326), t149344, uint32_t(3)); }); });
(void)({ const Value t149347 = P14_66235; ({ const Value t149348[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t149349 = T4_66223; ({ const Value t149350[] = {(truthy(j_66225) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t149349, NM(206), SITE(99327), t149350, uint32_t(1)); }); })}; invoke(t149347, NM(461), SITE(99328), t149348, uint32_t(2)); }); });
{ double e_66237 = 0.0;
for (; (e_66237 < 3.0); (e_66237 = (e_66237 + 1.0))) {
(void)({ const Value t149352 = P14_66235; ({ const Value t149353[] = {Value(((-4.0) + (e_66237 * 2.6))), Value(2.3), Value(0.28), ({ const Value t149354 = T4_66223; ({ const Value t149355[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t149354, NM(206), SITE(99329), t149355, uint32_t(1)); }); }), Value(false)}; invoke(t149352, NM(215), SITE(99330), t149353, uint32_t(5)); }); });
} }
if (less(get(get(K_66221, NM(154), SITE(99331)), NM(189), SITE(99332)), Value(0.01), 1)) {
(void)({ const Value t149356[] = {K_66221, P14_66235, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2185, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t149356, uint32_t(6)); });
}
(void)({ const Value t149357 = g_66236; set(c2_66224, NM(163), t149357, SITE(99333)); t149357; });
}
} }
return undefined;
}
// nightfood 74859
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_66313 = c[0]; Value i_66314 = c[1]; Value T4_66315 = c[2]; 
Value P14_66316 = ({ const Value t149614[] = {K_66313, i_66314, T4_66315}; call(G.PT2_2187, undefined, t149614, uint32_t(3)); }); const Value t149615 = K_66313; needObject(t149615); Value L2_66317 = get(t149615, NM(154), SITE(99490)); Value c2_66318 = get(t149615, NM(110), SITE(99491)); Value time_66319 = get(t149615, NM(105), SITE(99492)); double t_66320 = Jmod((Jmod(num(get(get(K_66313, NM(103), SITE(99493)), NM(104), SITE(99494))), 24.0) + 24.0), 24.0); Value eve6_66321 = ({ Value t149618 = ({ const Value t149616[] = {Value(t_66320), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t149616, uint32_t(3)); }); add(t149618, Value(((t_66320 < 6.0) ? (1.0 - num(({ const Value t149617[] = {Value(t_66320), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t149617, uint32_t(3)); }))) : 0.0))); });
{ double e_66322 = 0.0;
for (; (e_66322 < 9.0); (e_66322 = (e_66322 + 1.0))) {
{
double a2_66323 = ((-22.0) + (e_66322 * 5.0));
(void)({ const Value t149620 = P14_66316; ({ const Value t149621[] = {listed({listed({listed({Value((a2_66323 + 1.9)), Value(0.8)}), listed({Value((a2_66323 + 1.9)), Value(2.7)})})}), ({ const Value t149622 = T4_66315; ({ const Value t149623[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t149622, NM(206), SITE(99495), t149623, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66315, NM(200), SITE(99496))))))}; invoke(t149620, NM(213), SITE(99497), t149621, uint32_t(3)); }); });
(void)({ const Value t149624 = P14_66316; ({ const Value t149625[] = {listed({listed({Value((a2_66323 - 0.1)), Value(2.3)}), listed({Value((a2_66323 + 0.5)), Value(2.75)}), listed({Value((a2_66323 + 1.9)), Value(2.95)}), listed({Value((a2_66323 + 3.3)), Value(2.75)}), listed({Value((a2_66323 + 3.9)), Value(2.3)})}), ({ const Value t149626 = T4_66315; ({ const Value t149627[] = {({ Value t149628 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t149628, Jmod(e_66322, 4.0)); })}; invoke(t149626, NM(206), SITE(99498), t149627, uint32_t(1)); }); })}; invoke(t149624, NM(211), SITE(99499), t149625, uint32_t(2)); }); });
(void)({ const Value t149629 = P14_66316; ({ const Value t149630[] = {Value(a2_66323), Value(0.0), Value(3.8), Value(0.85), ({ const Value t149631 = T4_66315; ({ const Value t149632[] = {({ Value t149633 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t149633, Jmod(e_66322, 3.0)); })}; invoke(t149631, NM(206), SITE(99500), t149632, uint32_t(1)); }); })}; invoke(t149629, NM(212), SITE(99501), t149630, uint32_t(5)); }); });
if (less(eve6_66321, Value(0.3), 1)) {
{ double k_66324 = 0.0;
for (; (k_66324 < 8.0); (k_66324 = (k_66324 + 1.0))) {
(void)({ const Value t149635 = P14_66316; ({ const Value t149636[] = {Value(((a2_66323 + 0.3) + (k_66324 * 0.45))), Value(1.0), Value(0.16), ({ const Value t149637 = T4_66315; ({ const Value t149638[] = {({ Value t149640 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t149640, Jmod(({ double t149639 = e_66322; (t149639 + k_66324); }), 3.0)); })}; invoke(t149637, NM(206), SITE(99502), t149638, uint32_t(1)); }); }), Value(false)}; invoke(t149635, NM(215), SITE(99503), t149636, uint32_t(5)); }); });
} }
}
if (less(eve6_66321, Value(0.05), 1)) {
{
(void)({ const Value t149641 = P14_66316; ({ const Value t149642[] = {listed({listed({listed({Value((a2_66323 + 0.2)), Value(0.85)}), listed({Value((a2_66323 + 0.2)), Value(2.0)})})}), get(T4_66315, NM(204), SITE(99504)), Value(0.9)}; invoke(t149641, NM(213), SITE(99505), t149642, uint32_t(3)); }); });
(void)({ const Value t149643 = K_66313; ({ const Value t149644[] = {add(add(get(i_66314, NM(64), SITE(99506)), Value(a2_66323)), Value(2.0)), add(get(i_66314, NM(88), SITE(99507)), Value(0.5)), ({ Obj* t149645 = object(3); copyInto(t149645, ({ const Value t149646 = K_66313; ({ const Value t149647[] = {({ Value t149648 = get(i_66314, NM(86), SITE(99508)); add(t149648, Value(e_66322)); })}; invoke(t149646, NM(330), SITE(99509), t149647, uint32_t(1)); }); })); t149645->put(NM(96), Value((truthy(double(i32(e_66322) & i32(1.0))) ? 1.0 : (-1.0)))); t149645->put(NM(112), TX(7361)); Value{t149645}; })}; invoke(t149643, NM(107), SITE(99510), t149644, uint32_t(3)); }); });
{ double q2_66325 = 0.0;
for (; (q2_66325 < 4.0); (q2_66325 = (q2_66325 + 1.0))) {
{
Value u_66326 = ({ double t149650 = q2_66325; f47(time_66319, 0.2, t149650, Value(4.0), Value((e_66322 * 0.13))); });
if ((Jmod(e_66322, 2.0) == 0.0)) {
(void)({ Value t149659 = ({ const Value t149651 = P14_66316; ({ const Value t149652[] = {add(Value((a2_66323 + 1.5)), u_66326)}; invoke(t149651, NM(90), SITE(99511), t149652, uint32_t(1)); }); }); Value t149660 = ({ const Value t149653 = P14_66316; ({ const Value t149654[] = {Value((1.2 + (4.6 * num(u_66326))))}; invoke(t149653, NM(207), SITE(99512), t149654, uint32_t(1)); }); }); double t149661 = ({ double t149655 = (0.3 + (1.3 * num(u_66326))); (t149655 * num(get(T4_66315, NM(200), SITE(99513)))); }); Value t149662 = ({ const Value t149656 = K_66313; ({ const Value t149657[] = {get(L2_66317, NM(246), SITE(99514)), G.WARM13_2182, Value((0.4 * num(get(L2_66317, NM(189), SITE(99515)))))}; invoke(t149656, NM(199), SITE(99516), t149657, uint32_t(3)); }); }); double t149663 = ({ double t149658 = (0.36 * num(eve6_66321)); (t149658 * (1.0 - num(u_66326))); }); f55(c2_66318, t149659, t149660, t149661, t149662, Value(t149663), Value(q2_66325)); });
}
}
} }
}
}
}
} }
{ double e_66327 = 0.0;
for (; (e_66327 < 8.0); (e_66327 = (e_66327 + 1.0))) {
if ((less(eve6_66321, Value(0.3), 1) || (e_66327 < 2.0))) {
(void)({ const Value t149665 = K_66313; ({ const Value t149666[] = {Value(({ double t149669 = ({ double t149667 = (num(get(i_66314, NM(64), SITE(99517))) - 20.0); (t149667 + (e_66327 * 5.6)); }); (t149669 + (1.6 * std::sin(({ double t149668 = (num(time_66319) * 0.15); (t149668 + (e_66327 * 2.0)); })))); })), Value((num(get(i_66314, NM(88), SITE(99518))) - 1.8)), ({ Obj* t149670 = object(3); copyInto(t149670, ({ const Value t149671 = K_66313; ({ const Value t149672[] = {Value(({ double t149673 = Jmod(num(get(i_66314, NM(86), SITE(99519))), 50.0); (t149673 + e_66327); }))}; invoke(t149671, NM(330), SITE(99520), t149672, uint32_t(1)); }); })); t149670->put(NM(96), Value(((std::cos(({ double t149674 = (num(time_66319) * 0.15); (t149674 + (e_66327 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t149670->put(NM(93), (truthy(Jmod(e_66327, 3.0)) ? Value(({ double t149675 = (num(time_66319) * 2.4); (t149675 + e_66327); })) : ({ 0.0; undefined; }))); Value{t149670}; })}; invoke(t149665, NM(107), SITE(99521), t149666, uint32_t(3)); }); });
}
} }
for (Walk t149676(listed({Value((-26.0)), Value(25.0)})); t149676.next();) { Value a2_66328 = t149676.now();
(void)({ Value t149679 = add(get(i_66314, NM(64), SITE(99522)), a2_66328); Value t149680 = get(i_66314, NM(88), SITE(99523)); double t149681 = double(i32(num(a2_66328)) & i32(7.0)); Value t149682 = get(T4_66315, NM(206), SITE(99524)); Value t149683 = ({ 0.0; undefined; }); f2526(K_66313, TX(2032), t149679, t149680, Value(10.0), Value(t149681), t149682, t149683, ({ const Value t149677 = P14_66316; ({ const Value t149678[] = {Value(0.0)}; invoke(t149677, NM(207), SITE(99525), t149678, uint32_t(1)); }); })); });
}
if (less(get(L2_66317, NM(189), SITE(99526)), Value(0.01), 1)) {
{
(void)({ const Value t149684[] = {K_66313, P14_66316, ({ const Value t149685 = global(NM(136), SITE(99527)); ({ const Value t149686[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10765, "", 2, {}, 2))}; invoke(t149685, NM(80), SITE(99528), t149686, uint32_t(2)); }); }), G.OIL_2185, eve6_66321, Value(2.4)}; call(G.lampRow_2128, undefined, t149684, uint32_t(6)); });
(void)({ const Value t149687[] = {K_66313, ({ const Value t149688 = P14_66316; ({ const Value t149689[] = {Value(0.0)}; invoke(t149688, NM(90), SITE(99529), t149689, uint32_t(1)); }); }), ({ const Value t149690 = P14_66316; ({ const Value t149691[] = {Value(2.0)}; invoke(t149690, NM(207), SITE(99530), t149691, uint32_t(1)); }); }), Value((25.0 * num(get(T4_66315, NM(200), SITE(99531))))), G.OIL_2185, Value(({ double t149692 = (0.3 * num(eve6_66321)); (t149692 * num(get(L2_66317, NM(189), SITE(99532)))); }))}; call(G.glow2_2079, undefined, t149687, uint32_t(6)); });
}
}
return undefined;
}
// function 75289
Value w10827(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66693 = c.fn->held_()[0]; const Value b_66694 = c.fn->held_()[1]; const Value most_66695 = c.fn->held_()[2];  Value d_66696 = c[0]; 
return ({ const Value t150501[] = {a2_66693, b_66694, Value((num(({ const Value t150502[] = {d_66696}; call(G.capeGreen_2240, undefined, t150502, uint32_t(1)); })) * num(most_66695)))}; call(G.rgb3_2221, undefined, t150501, uint32_t(3)); });
}
// species 76281
Value w10863(const Call& c) { (void)c;     Value r_66737 = c[0]; 
return (less(r_66737, Value(0.34), 0) ? listed({TX(2021), Value(3.0), Value(6.0)}) : (less(r_66737, Value(0.48), 0) ? listed({TX(63), Value(5.0), Value(9.0)}) : (less(r_66737, Value(0.62), 0) ? listed({TX(7510), Value(5.0), Value(9.0)}) : (less(r_66737, Value(0.7), 0) ? listed({TX(7622), Value(7.0), Value(12.0)}) : (less(r_66737, Value(0.92), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(1792), Value(0.8), Value(1.8)}))))));
}
// steep 77046
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value X_67043 = c[0]; Value z_67044 = c[1]; Value base9_67045 = c[2]; Value k_67046 = c[3]; Value sd_67047 = c[4]; 
Value n3_67048 = ({ const Value t151349[] = {sd_67047, k_67046, X_67043, Value(((num(z_67044) * 0.42) + 230.0)), Value(((num(z_67044) * 0.15) + 70.0)), Value(((num(z_67044) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151349, uint32_t(6)); }); double off3_67049 = Jmax(0.0, (num(z_67044) - 38.0)); double s2_67050 = std::tanh(((num(({ const Value t151350[] = {sd_67047, Value(610.0), Value((num(X_67043) / 3000.0))}; call(G.noise_30, undefined, t151350, uint32_t(3)); })) * 1.9) + 0.35)); Value r_67051 = ({ const Value t151351[] = {sd_67047, add(k_67046, Value(100.0)), X_67043, Value(((num(z_67044) * 0.3) + 700.0))}; call(G.ridge5_2286, undefined, t151351, uint32_t(4)); });
if (less(z_67044, Value(60.0), 0)) {
return add(base9_67045, Value(((off3_67049 * 0.1) * s2_67050)));
}
Value near13_67052 = ({ Value t151353 = add(base9_67045, Value(((s2_67050 > 0.0) ? (((Jmin(off3_67049, 1300.0) * 0.28) * s2_67050) * (0.75 + (0.6 * num(n3_67048)))) : ((Jmax(((-off3_67049) * 0.34), (-170.0)) * (-s2_67050)) + ((Jmax(0.0, (off3_67049 - 700.0)) * 0.2) * num(({ const Value t151352[] = {Value((-s2_67050)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t151352, uint32_t(3)); }))))))); add(t151353, Value(((off3_67049 * 0.03) * num(n3_67048)))); });
return ({ const Value t151354[] = {near13_67052, ({ Value t151357 = ({ Value t151356 = ({ Value t151355 = add(base9_67045, Value(260.0)); add(t151355, Value((less(z_67044, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t151356, Value(((700.0 * num(r_67051)) * num(r_67051)))); }); add(t151357, Value((260.0 * num(n3_67048)))); }), ({ const Value t151358[] = {Value(std::log(num(z_67044))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t151358, uint32_t(3)); })}; call(G.mix_26, undefined, t151354, uint32_t(3)); });
}
// sawgrass 78072
Value w11022(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151684[] = {G.sawgrass_2331}; call(G.soft4_2333, undefined, t151684, uint32_t(1)); });
}
// rail_ 79136
double f11090(double x_67805) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_67805 + 62.0) * 0.115))))) * (1.0 - ((x_67805 + 62.0) / 150.0))));
}
// w 81623
Value f11274(double y_69076, double H6_69074) { Globals& G = *now_; 
return ({ const Value t157188[] = {Value(4.4), Value(1.7), Value((y_69076 / H6_69074))}; call(G.mix_26, undefined, t157188, uint32_t(3)); });
}
// B6 82445
Value w11366(const Call& c) { (void)c;     Value w_69675 = c[0]; Value d_69676 = c[1]; Value h4_69677 = c[2]; Value m3_69678 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_69675, d_69676, h4_69677}), m3_69678});
}
// species 83292
Value w11437(const Call& c) { (void)c;     Value r_69871 = c[0]; 
return (less(r_69871, Value(0.74), 0) ? listed({TX(7886), Value(13.0), Value(26.0)}) : (less(r_69871, Value(0.88), 0) ? listed({TX(2043), Value(5.0), Value(10.0)}) : listed({TX(7916), Value(1.2), Value(2.2)})));
}
// rest 83778
Value w11473(const Call& c) { (void)c;     Value q2_69946 = c[0]; Value i_69947 = c[1]; 
if (!truthy(get(q2_69946, NM(91), SITE(105272)))) {
return Value(1.0);
}
Value u_69948 = (less(get(q2_69946, NM(91), SITE(105274)), Value(0.0), 1) ? i_69947 : Value(((num(get(q2_69946, NM(1565), SITE(105273))) - 1.0) - num(i_69947))));
return ({ const Value t159526 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_69948); !t159526.none() ? t159526 : Value(1.0); });
}
// airAt 84079
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value w_70027 = c[0]; Value s2_70028 = c[1]; 
return Value(!!truthy(({ const Value t159661[] = {w_70027, s2_70028}; call(G.roofOver_2504, undefined, t159661, uint32_t(2)); })));
}
// css2 84135
Value w11508(const Call& c) { (void)c;     Value q2_70073 = c[0]; Value t159726 = c[1]; if (t159726.undef()) t159726 = Value(1.0); Value a2_70074 = t159726; 
return glue({TX(75), Value(double(i32(num(element(q2_70073, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70073, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70073, 2.0))) | i32(0.0))), TX(25), (less(a2_70074, Value(0.004), 0) ? Value(0.0) : ({ const Value t159727 = Value(num(a2_70074)); ({ const Value t159728[] = {Value(3.0)}; invoke(t159727, NM(157), SITE(105439), t159728, uint32_t(1)); }); })), TX(76)});
}
// statue 85132
Value w11628(const Call& c) { (void)c;     Value E2_70709 = c[0]; 
(void)({ const Value t161086 = E2_70709; ({ const Value t161087[] = {TX(1064), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t161086, NM(427), SITE(106079), t161087, uint32_t(5)); }); });
if (less(get(E2_70709, NM(903), SITE(106080)), Value(0.4), 1)) {
{
(void)({ const Value t161088 = E2_70709; ({ const Value t161089[] = {Value(1.0), Value(2.4), made(SHAPE(3), {TX(981), Value(1.0)})}; invoke(t161088, NM(889), SITE(106081), t161089, uint32_t(3)); }); });
if (less(({ const Value t161090 = E2_70709; ({ const Value t161091[] = {Value(4.0)}; invoke(t161090, NM(108), SITE(106082), t161091, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161092 = E2_70709; ({ const Value t161093[] = {Value(2.0), Value((-2.2)), made(SHAPE(3), {TX(915), Value(1.0)})}; invoke(t161092, NM(889), SITE(106083), t161093, uint32_t(3)); }); });
}
}
}
return undefined;
}
// guide 85319
Value w11648(const Call& c) { (void)c;     Value E2_70793 = c[0]; 
if (less(get(E2_70793, NM(903), SITE(106262)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t161326 = E2_70793; ({ const Value t161327[] = {Value(1.0), Value((-2.0)), made(SHAPE(1770), {TX(459), Value(1.0), TX(1320), Value(4.0), TX(7327), Value(0.0)})}; invoke(t161326, NM(889), SITE(106263), t161327, uint32_t(3)); }); });
{ double k_70794 = 0.0;
for (; (k_70794 < 5.0); (k_70794 = (k_70794 + 1.0))) {
(void)({ const Value t161329 = E2_70793; ({ const Value t161330[] = {Value((2.0 + k_70794)), Value(((-0.4) + (k_70794 * 0.8))), ({ Obj* t161331 = object(3); t161331->put(NM(95), ({ Value t161333 = listed({TX(51), TX(610), TX(50), TX(48), TX(780)}); element(t161333, Jmod((({ double t161332 = k_70794; (t161332 + Jmod(num(get(E2_70793, NM(92), SITE(106264))), 5.0)); }) + 5.0), 5.0)); })); t161331->put(NM(96), Value((truthy(double(i32(k_70794) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t161331, ((k_70794 == 2.0) ? made(SHAPE(505), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t161331}; })}; invoke(t161329, NM(889), SITE(106265), t161330, uint32_t(3)); }); });
} }
return undefined;
}
// boardWord 88296
Value w11789(const Call& c) { (void)c;     Value q2_71219 = c[0]; Value S37_71220 = c[1]; Value i_71221 = c[2]; Value k_71222 = c[3]; Value time_71223 = c[4]; 
bool pump_71224 = (std::fabs(num(element(get(S37_71220, NM(766), SITE(106736)), i_71221))) > 0.012);
return ({ Value t162134 = ({ Value t162133 = add(k_71222, Value(Jround(({ Value t162131 = element(get(S37_71220, NM(584), SITE(106737)), i_71221); (num(t162131) * (equal(k_71222, TX(2152)) ? 1013.0 : 300.0)); })))); add(t162133, (pump_71224 ? ({ Value t162132 = add(TX(2365), Value(Jsign(num(element(get(S37_71220, NM(766), SITE(106738)), i_71221))))); add(t162132, (equal(k_71222, TX(2152)) ? Value((Jmod((num(time_71223) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t162134, (less(element(get(S37_71220, NM(1571), SITE(106739)), i_71221), Value(0.3), 1) ? TX(2084) : TX(26))); });
}
// function 89278
Value w11858(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71687 = c.fn->held_()[0];  Value v_71688 = c[0]; 
return ({ const Value t163554 = K_71687; ({ const Value t163555[] = {({ const Value t163556 = K_71687; ({ const Value t163557[] = {({ const Value t163558 = get(K_71687, NM(154), SITE(107581)); ({ const Value t163559[] = {({ const Value t163560[] = {v_71688}; call(G.hx6_2743, undefined, t163560, uint32_t(1)); })}; invoke(t163558, NM(237), SITE(107582), t163559, uint32_t(1)); }); }), get(get(K_71687, NM(154), SITE(107583)), NM(63), SITE(107584)), Value((0.22 * num(get(get(K_71687, NM(154), SITE(107585)), NM(189), SITE(107586)))))}; invoke(t163556, NM(199), SITE(107587), t163557, uint32_t(3)); }); })}; invoke(t163554, NM(198), SITE(107588), t163555, uint32_t(1)); }); });
}
// oldshop 91924
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value l_72763 = restArgs(c, 0); 
return ({ Arr* t165720 = array(3); t165720->push(TX(8082)); t165720->push(G.oldshop__5992); spread(t165720, l_72763); const Value t165720r = call(G.whole_2859, undefined, t165720->a, uint32_t(t165720->n)); keep(t165720); t165720r; });
}
// komainu 92577
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_72864 = c[0]; Value P14_72865 = c[1]; Value x_72866 = c[2]; Value d_72867 = c[3]; 
Value f3_72868 = ({ const Value t165846 = ({ const Value t165845[] = {K_72864}; call(G.near6_2075, undefined, t165845, uint32_t(1)); }); ({ const Value t165847[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t165846, undefined, t165847, uint32_t(1)); }); });
(void)({ const Value t165848 = P14_72865; ({ const Value t165849[] = {Value((num(x_72866) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_72868}; invoke(t165848, NM(212), SITE(108779), t165849, uint32_t(5)); }); });
(void)({ const Value t165850 = P14_72865; ({ const Value t165851[] = {listed({listed({Value((num(x_72866) - (0.34 * num(d_72867)))), Value(0.9)}), listed({Value((num(x_72866) - (0.4 * num(d_72867)))), Value(1.5)}), listed({Value((num(x_72866) - (0.16 * num(d_72867)))), Value(1.86)}), listed({add(x_72866, Value((0.02 * num(d_72867)))), Value(2.02)}), listed({add(x_72866, Value((0.3 * num(d_72867)))), Value(1.96)}), listed({add(x_72866, Value((0.36 * num(d_72867)))), Value(1.74)}), listed({add(x_72866, Value((0.2 * num(d_72867)))), Value(1.62)}), listed({add(x_72866, Value((0.3 * num(d_72867)))), Value(0.9)})}), f3_72868}; invoke(t165850, NM(211), SITE(108780), t165851, uint32_t(2)); }); });
return undefined;
}
// zengarden 94250
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value K_73534 = c[0]; Value i_73535 = c[1]; Value T4_73536 = c[2]; 
Value P14_73537 = ({ const Value t167746[] = {K_73534, T4_73536}; call(G.at6_2906, undefined, t167746, uint32_t(2)); }); Value f3_73538 = ({ const Value t167747[] = {K_73534}; call(G.near6_2075, undefined, t167747, uint32_t(1)); }); Value s2_73539 = get(i_73535, NM(86), SITE(109767));
(void)({ const Value t167748 = P14_73537; ({ const Value t167749[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t167750[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_73538, undefined, t167750, uint32_t(1)); })}; invoke(t167748, NM(212), SITE(109768), t167749, uint32_t(5)); }); });
(void)({ const Value t167751 = P14_73537; ({ const Value t167752[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t167753[] = {element(G.TILE5_2894, 0.0)}; call(f3_73538, undefined, t167753, uint32_t(1)); })}; invoke(t167751, NM(211), SITE(109769), t167752, uint32_t(2)); }); });
(void)({ const Value t167754[] = {K_73534, P14_73537, listed({listed({Value((-13.0)), Value(7.0), TX(2277)}), listed({Value((-4.0)), Value(8.0), TX(2238)}), listed({Value(9.0), Value(7.0), TX(2297)}), listed({Value(14.0), Value(9.0), TX(2238)})}), s2_73539}; call(G.trees_2911, undefined, t167754, uint32_t(4)); });
(void)({ const Value t167755 = P14_73537; ({ const Value t167756[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t167757[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_73538, undefined, t167757, uint32_t(1)); })}; invoke(t167755, NM(212), SITE(109770), t167756, uint32_t(5)); }); });
(void)({ const Value t167758 = P14_73537; ({ const Value t167759[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t167760[] = {element(G.TILE5_2894, 0.0)}; call(f3_73538, undefined, t167760, uint32_t(1)); })}; invoke(t167758, NM(211), SITE(109771), t167759, uint32_t(2)); }); });
(void)({ const Value t167761 = P14_73537; ({ const Value t167762[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t167763[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_73538, undefined, t167763, uint32_t(1)); })}; invoke(t167761, NM(211), SITE(109772), t167762, uint32_t(2)); }); });
Value l_73540 = Value(array());
{ double e_73541 = 1.0;
for (; (e_73541 < 8.0); (e_73541 = (e_73541 + 1.0))) {
(void)({ const Value t167765 = l_73540; ({ const Value t167766[] = {listed({listed({Value(((-15.0) - (e_73541 * 0.31))), Value((0.3 - (e_73541 * 0.19)))}), listed({Value((15.0 + (e_73541 * 0.31))), Value((0.3 - (e_73541 * 0.19)))})})}; invoke(t167765, NM(5), SITE(109773), t167766, uint32_t(1)); }); });
} }
(void)({ const Value t167767 = P14_73537; ({ const Value t167768[] = {l_73540, ({ const Value t167769[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_73538, undefined, t167769, uint32_t(1)); }), Value(0.8)}; invoke(t167767, NM(213), SITE(109774), t167768, uint32_t(3)); }); });
for (Walk t167770(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t167770.next();) { const Value t167771 = listOf(t167770.now()); Value a2_73542 = element(t167771, 0.0); Value b_73543 = element(t167771, 1.0); Value r_73544 = element(t167771, 2.0);
{
(void)({ const Value t167772 = P14_73537; ({ const Value t167773[] = {({ const Value t167774[] = {s2_73539, a2_73542, Value((num(b_73543) - 0.2)), Value((num(r_73544) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2092, undefined, t167774, uint32_t(7)); }), ({ const Value t167775[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_73538, undefined, t167775, uint32_t(1)); }), Value(false)}; invoke(t167772, NM(211), SITE(109775), t167773, uint32_t(3)); }); });
(void)({ const Value t167776 = P14_73537; ({ const Value t167777[] = {({ const Value t167778[] = {add(s2_73539, a2_73542), a2_73542, add(b_73543, Value((num(r_73544) * 0.4))), r_73544, Value((num(r_73544) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2092, undefined, t167778, uint32_t(7)); }), ({ const Value t167779[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_73538, undefined, t167779, uint32_t(1)); })}; invoke(t167776, NM(211), SITE(109776), t167777, uint32_t(2)); }); });
}
}
return undefined;
}
// f3 96140
Value w12359(const Call& c) { (void)c;      
return Value(true);
}
// N34 96144
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74674 = c[0]; Value k_74675 = c[1]; Value X_74676 = c[2]; Value a2_74677 = c[3]; Value b_74678 = c[4]; Value c2_74679 = c[5]; 
return Value(({ double t170875 = ({ double t170873 = (num(({ const Value t170871[] = {sd_74674, k_74675, Value((num(X_74676) / num(a2_74677)))}; call(G.noise_30, undefined, t170871, uint32_t(3)); })) * 0.6); (t170873 + (num(({ const Value t170872[] = {sd_74674, add(k_74675, Value(40.0)), Value((num(X_74676) / num(b_74678)))}; call(G.noise_30, undefined, t170872, uint32_t(3)); })) * 0.27)); }); (t170875 + (num(({ const Value t170874[] = {sd_74674, add(k_74675, Value(80.0)), Value((num(X_74676) / num(c2_74679)))}; call(G.noise_30, undefined, t170874, uint32_t(3)); })) * 0.13)); }));
}
// dim4 98524
Value w12523(const Call& c) { (void)c;     Value c2_75441 = c[0]; Value k_75442 = c[1]; 
return listed({Value((num(element(c2_75441, 0.0)) * num(k_75442))), Value((num(element(c2_75441, 1.0)) * num(k_75442))), Value((num(element(c2_75441, 2.0)) * num(k_75442)))});
}
// at 98872
Value w12531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75458 = c[0]; Value d_75459 = c[1]; 
(void)({ const Value t172054 = listed({X_75458, d_75459}); set(self, NM(201), t172054, SITE(112355)); t172054; });
return self;
}
// slope 98883
Value w12534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75471 = c[0]; Value X12_75472 = c[1]; Value d0_75473 = c[2]; Value d1_75474 = c[3]; Value y02_75475 = c[4]; Value y12_75476 = c[5]; Value c2_75477 = c[6]; Value t172064 = c[7]; if (t172064.undef()) t172064 = Value(3.0); Value k_75478 = t172064; 
(void)({ const Value t172065 = self; ({ const Value t172066[] = {listed({listed({X02_75471, y02_75475, d0_75473}), listed({X02_75471, y12_75476, d1_75474}), listed({X12_75472, y12_75476, d1_75474}), listed({X12_75472, y02_75475, d0_75473})}), c2_75477, k_75478, Value(1.0)}; invoke(t172065, NM(625), SITE(112360), t172066, uint32_t(4)); }); });
return undefined;
}
// up 99219
Value w12580(const Call& c) { (void)c;     Value X_75763 = c[0]; 
return (less(X_75763, Value(170.0), 0) ? TX(8240) : TX(8241));
}
// function 100433
Value w12643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76039 = c.fn->held_()[0]; const double k_76044 = num(c.fn->held_()[1]);  const Value t173561 = listOf(c[0]); Value x_76054 = element(t173561, 0.0); Value y_76055 = element(t173561, 1.0); Value i_76056 = c[1]; 
return ({ const Value t173562 = c2_76039; const Value t173563 = element(t173562, (truthy(i_76056) ? TX(89) : TX(90))); ({ const Value t173564[] = {Value(({ double t173565 = (G.CELL13_3181 / 2.0); (t173565 + (num(x_76054) * k_76044)); })), Value(({ double t173566 = (G.CELL13_3181 - 1.0); (t173566 - (num(y_76055) * k_76044)); }))}; call(t173563, t173562, t173564, uint32_t(2)); }); });
}
// function 100552
Value w12659(const Call& c) { (void)c;   Box* k_76183 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_76184 = c[0]; 
(void)(k_76183->v = made(SHAPE(1856), {get(K_76184, NM(247), SITE(113376)), get(K_76184, NM(250), SITE(113377)), get(K_76184, NM(1357), SITE(113378)), get(K_76184, NM(248), SITE(113379)), get(K_76184, NM(252), SITE(113380))}));
return Value(1.0);
}
// function 101019
Value w12771(const Call& c) { (void)c;     Value i_76740 = c[0]; 
return Value((equal(get(i_76740, NM(9), SITE(113890)), TX(17)) || (equal(get(i_76740, NM(9), SITE(113891)), TX(18)) && ({ Value t174684 = get(i_76740, NM(86), SITE(113892)); !equal(t174684, ({ 0.0; undefined; })); }))));
}
// at14 101117
Value f12801(Value p_76892, Value o_76893, Value h4_76894, Value pt_76880) { 
return ({ const Value t174826[] = {p_76892, o_76893, Value((num(h4_76894) - num(get(p_76892, NM(186), SITE(113976)))))}; call(pt_76880, undefined, t174826, uint32_t(3)); });
}
Value w12801(const Call& c) { (void)c; const Value pt_76880 = c.fn->held_()[0]; return Value(f12801(c[0], c[1], c[2], pt_76880)); }
// function 101199
Value w12838(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0];  Value f3_77032 = c[0]; 
return Value((num(({ const Value t175006[] = {f3_77032}; call(o_77028, undefined, t175006, uint32_t(1)); })) - 3.0));
}
// function 101676
Value w12930(const Call& c) { (void)c;     Value h4_77486 = c[0]; 
return add(get(h4_77486, NM(1650), SITE(114760)), Value(1.2));
}
// lean2 102038
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77583 = c[0]; Value y_77584 = c[1]; 
return (equal(get(s2_77583, NM(9), SITE(114837)), TX(621)) ? ({ Value t175776 = get(s2_77583, NM(76), SITE(114819)); add(t175776, Value(({ Value t175775 = ({ const Value t175771[] = {Value(({ double t175772 = (num(y_77584) - num(get(s2_77583, NM(611), SITE(114820)))); (t175772 / num(get(s2_77583, NM(167), SITE(114821)))); }))}; call(G.clamp_25, undefined, t175771, uint32_t(1)); }); (num(t175775) * num(({ const Value t175773[] = {Value((({ Value t175774 = get(s2_77583, NM(30), SITE(114822)); (num(t175774) - num(get(s2_77583, NM(38), SITE(114823)))); }) / 2.0)), Value(0.0), Value((num(get(s2_77583, NM(840), SITE(114824))) / 2.0))}; call(G.clamp_25, undefined, t175773, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t175782 = ({ const Value t175781 = get(s2_77583, NM(217), SITE(114832)); !truthy(t175781) ? t175781 : Value(!equal(get(get(s2_77583, NM(217), SITE(114833)), NM(9), SITE(114834)), TX(1838))); }); !truthy(t175782) ? t175782 : Value(less(y_77584, get(get(s2_77583, NM(217), SITE(114835)), NM(611), SITE(114836)), 1)); })) ? ({ Value t175780 = get(s2_77583, NM(76), SITE(114825)); add(t175780, Value((({ Value t175779 = ({ const Value t175777[] = {Value(({ double t175778 = (num(y_77584) - num(get(get(s2_77583, NM(217), SITE(114826)), NM(611), SITE(114827)))); (t175778 / num(get(get(s2_77583, NM(217), SITE(114828)), NM(167), SITE(114829)))); }))}; call(G.clamp_25, undefined, t175777, uint32_t(1)); }); (num(t175779) * num(get(s2_77583, NM(840), SITE(114830)))); }) / 2.0))); }) : get(s2_77583, NM(76), SITE(114831))));
}
// helper 102916
Value w12987(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6133;
}
// japan 104168
Value w13047(const Call& c) { (void)c;     Value c2_77894 = c[0]; 
double mid6_77895 = (num(({ Value t176431 = get(c2_77894, NM(78), SITE(115222)); add(t176431, get(c2_77894, NM(65), SITE(115223))); })) / 2.0); Value l_77896 = Value(array());
if (truthy(get(get(c2_77894, NM(69), SITE(115224)), NM(1619), SITE(115225)))) {
(void)({ const Value t176432 = l_77896; ({ const Value t176433[] = {listed({Value(mid6_77895), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13048, "", 1, {Value(mid6_77895)}, 2))})}; invoke(t176432, NM(5), SITE(115226), t176433, uint32_t(1)); }); });
}
if (truthy(get(get(c2_77894, NM(69), SITE(115227)), NM(1629), SITE(115228)))) {
(void)({ const Value t176434 = l_77896; ({ const Value t176435[] = {listed({Value(mid6_77895), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13049, "", 1, {Value(mid6_77895)}, 2))})}; invoke(t176434, NM(5), SITE(115229), t176435, uint32_t(1)); }); });
}
if (truthy(get(get(c2_77894, NM(69), SITE(115230)), NM(1630), SITE(115231)))) {
{
Value X_77899 = ({ Value t176437 = get(c2_77894, NM(78), SITE(115232)); add(t176437, Value((({ Value t176436 = get(c2_77894, NM(65), SITE(115233)); (num(t176436) - num(get(c2_77894, NM(78), SITE(115234)))); }) * 0.46))); });
(void)({ const Value t176438 = l_77896; ({ const Value t176439[] = {listed({X_77899, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13050, "", 1, {X_77899}, 2)), Value(0.0)})}; invoke(t176438, NM(5), SITE(115235), t176439, uint32_t(1)); }); });
}
}
return l_77896;
}
// mixc8 104344
Value w13056(const Call& c) { (void)c;     Value a2_77911 = c[0]; Value b_77912 = c[1]; Value t_77913 = c[2]; 
return listed({({ Value t176459 = element(a2_77911, 0.0); add(t176459, Value((({ Value t176458 = element(b_77912, 0.0); (num(t176458) - num(element(a2_77911, 0.0))); }) * num(t_77913)))); }), ({ Value t176461 = element(a2_77911, 1.0); add(t176461, Value((({ Value t176460 = element(b_77912, 1.0); (num(t176460) - num(element(a2_77911, 1.0))); }) * num(t_77913)))); }), ({ Value t176463 = element(a2_77911, 2.0); add(t176463, Value((({ Value t176462 = element(b_77912, 2.0); (num(t176462) - num(element(a2_77911, 2.0))); }) * num(t_77913)))); })});
}
// grove 104885
Value w13166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78356 = c[0]; 
Value w_78357 = get(self, NM(30), SITE(116207)); double S03_78358 = (num(k_78356) * G.WOOD6_3356); Value o_78359 = ({ const Value t177435 = get(self, NM(104), SITE(116208)); ({ const Value t177436[] = {Value(S03_78358), Value(object())}; invoke(t177435, NM(6), SITE(116209), t177436, uint32_t(2)); }); }); Value out8_78360 = made(SHAPE(1888), {Value(S03_78358), Value(G.WOOD6_3356), get(o_78359, NM(0), SITE(116210)), get(o_78359, NM(33), SITE(116211)), get(o_78359, NM(88), SITE(116212)), Value(array()), get(self, NM(307), SITE(116213)), ({ const Value t177437 = w_78357; ({ const Value t177438[] = {Value((S03_78358 - 700.0)), Value(((S03_78358 + G.WOOD6_3356) + 700.0))}; invoke(t177437, NM(73), SITE(116214), t177438, uint32_t(2)); }); })}); Value list4_78361 = get(out8_78360, NM(73), SITE(116215));
{ double q2_78364 = S03_78358;
for (; ({ double t177440 = q2_78364; (t177440 < (S03_78358 + G.WOOD6_3356)); }); (void)(q2_78364 = (q2_78364 + 100.0))) {
(void)({ const Value t177441 = self; ({ const Value t177442[] = {out8_78360, Value(q2_78364), made(SHAPE(1886), {({ const Value t177443 = list4_78361; ({ const Value t177444[] = {Value(function(w13167, "", 1, {}, 2))}; invoke(t177443, NM(4), SITE(116216), t177444, uint32_t(1)); }); }), ({ const Value t177445 = list4_78361; ({ const Value t177446[] = {Value(function(w13168, "", 1, {}, 2))}; invoke(t177445, NM(4), SITE(116217), t177446, uint32_t(1)); }); }), ({ const Value t177447 = list4_78361; ({ const Value t177448[] = {Value(function(w13169, "", 1, {}, 2))}; invoke(t177447, NM(4), SITE(116218), t177448, uint32_t(1)); }); }), ({ const Value t177449 = list4_78361; ({ const Value t177450[] = {Value(function(w13170, "", 1, {}, 2))}; invoke(t177449, NM(4), SITE(116219), t177450, uint32_t(1)); }); })})}; invoke(t177441, NM(2943), SITE(116220), t177442, uint32_t(3)); }); });
} }
Value all6_78362 = ({ const Value t177451 = get(out8_78360, NM(240), SITE(116221)); truthy(t177451) ? t177451 : Value(array()); });
(void)({ const Value t177452 = all6_78362; ({ const Value t177453[] = {Value(function(w13171, "", 2, {}, 2))}; invoke(t177452, NM(21), SITE(116222), t177453, uint32_t(1)); }); });
Value V3_78363 = Value(array());
for (Walk t177454(all6_78362); t177454.next();) { Value q2_78371 = t177454.now();
(void)({ const Value t177455 = V3_78363; ({ Arr* t177456 = array(1); spread(t177456, element(q2_78371, 1.0)); const Value t177456r = invoke(t177455, NM(5), SITE(116223), t177456->a, uint32_t(t177456->n)); keep(t177456); t177456r; }); });
}
(void)({ const Value t177457 = null; set(out8_78360, NM(240), t177457, SITE(116224)); t177457; });
if (truthy(lengthOf(V3_78363, SITE(116225)))) {
(void)({ const Value t177461 = ({ const Value t177458 = get(self, NM(286), SITE(116226)); ({ const Value t177459[] = {TX(2382), ({ const Value t177460[] = {V3_78363}; construct(global(NM(490), SITE(116227)), t177460, uint32_t(1)); })}; invoke(t177458, NM(1694), SITE(116228), t177459, uint32_t(2)); }); }); set(out8_78360, NM(871), t177461, SITE(116229)); t177461; });
}
if (truthy(get(out8_78360, NM(2983), SITE(116230)))) {
{
(void)({ const Value t177465 = ({ const Value t177462 = get(self, NM(286), SITE(116231)); ({ const Value t177463[] = {TX(1344), ({ const Value t177464[] = {get(out8_78360, NM(2983), SITE(116232))}; construct(global(NM(490), SITE(116233)), t177464, uint32_t(1)); })}; invoke(t177462, NM(1694), SITE(116234), t177463, uint32_t(2)); }); }); set(out8_78360, NM(2983), t177465, SITE(116235)); t177465; });
}
}
return out8_78360;
}
// pt 105686
Value f13307(Value v_79311, double y_79312, Value P14_79307, Value O2_79308, Value i_79254, Value out8_79255) { Globals& G = *now_; 
Value o3_79313 = ({ const Value t179167[] = {P14_79307, add(O2_79308, Value((num(get(i_79254, NM(91), SITE(117945))) * num(v_79311))))}; call(G.bow2_3027, undefined, t179167, uint32_t(2)); });
return listed({({ Value t179168 = get(P14_79307, NM(0), SITE(117946)); add(t179168, Value((num(get(P14_79307, NM(110), SITE(117947))) * num(o3_79313)))); }), Value((({ Value t179169 = get(P14_79307, NM(186), SITE(117948)); (num(t179169) - num(get(out8_79255, NM(33), SITE(117949)))); }) + y_79312)), ({ Value t179170 = get(P14_79307, NM(88), SITE(117950)); add(t179170, Value((num(get(P14_79307, NM(97), SITE(117951))) * num(o3_79313)))); })});
}
// cut3 107340
Value f13397(Value o_79700, Value q2_79695) { Globals& G = *now_; 
double l_79701 = ({ const double t180175 = ({ double t180174 = ({ Value t180172 = element(o_79700, 0.0); (num(t180172) - num(element(q2_79695, 0.0))); }); Jhypot(t180174, ({ Value t180173 = element(o_79700, 1.0); (num(t180173) - num(element(q2_79695, 1.0))); })); }); truthy(t180175) ? t180175 : 1.0; }); double k_79702 = (Jmin(num(({ const Value t180176 = element(q2_79695, 2.0); truthy(t180176) ? t180176 : Value(0.0); })), (l_79701 / 2.0)) / l_79701);
return glue({({ const Value t180177[] = {({ Value t180179 = element(q2_79695, 0.0); add(t180179, Value((({ Value t180178 = element(o_79700, 0.0); (num(t180178) - num(element(q2_79695, 0.0))); }) * k_79702))); })}; call(G.N4_3410, undefined, t180177, uint32_t(1)); }), TX(25), ({ const Value t180180[] = {({ Value t180182 = element(q2_79695, 1.0); add(t180182, Value((({ Value t180181 = element(o_79700, 1.0); (num(t180181) - num(element(q2_79695, 1.0))); }) * k_79702))); })}; call(G.N4_3410, undefined, t180180, uint32_t(1)); })});
}
// lid 108374
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79937 = c[0]; 
(void)({ const Value t181084 = P14_79937; ({ const Value t181085[] = {({ const Value t181086[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3412, undefined, t181086, uint32_t(6)); }), TX(2479), Value(0.9)}; invoke(t181084, NM(166), SITE(119150), t181085, uint32_t(3)); }); });
(void)({ const Value t181087 = P14_79937; ({ const Value t181088[] = {({ const Value t181089[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3412, undefined, t181089, uint32_t(8)); }), TX(2479), Value(0.5)}; invoke(t181087, NM(166), SITE(119151), t181088, uint32_t(3)); }); });
return undefined;
}
// face 108785
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80005 = c[0]; 
(void)({ const Value t181607 = P14_80005; ({ const Value t181608[] = {({ const Value t181609[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3413, undefined, t181609, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t181607, NM(166), SITE(119289), t181608, uint32_t(3)); }); });
return undefined;
}
// face 109099
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80063 = c[0]; 
(void)({ const Value t181990 = P14_80063; ({ const Value t181991[] = {({ const Value t181992[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3413, undefined, t181992, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t181990, NM(166), SITE(119400), t181991, uint32_t(3)); }); });
(void)({ const Value t181993 = P14_80063; ({ const Value t181994[] = {({ const Value t181995[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3413, undefined, t181995, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t181993, NM(166), SITE(119401), t181994, uint32_t(3)); }); });
return undefined;
}
// back 109103
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80064 = c[0]; 
Value g_80065 = ({ const Value t181996[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181996, uint32_t(7)); });
(void)({ const Value t181997[] = {P14_80064, g_80065, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3456, undefined, t181997, uint32_t(5)); });
(void)({ const Value t181998 = P14_80064; ({ const Value t181999[] = {TX(8432), Value(2.0), TX(1414), Value(0.9)}; invoke(t181998, NM(168), SITE(119402), t181999, uint32_t(4)); }); });
(void)({ const Value t182000[] = {P14_80064, g_80065, Value(function(w13531, "", 0, {P14_80064}, 2))}; call(G.inside9_3420, undefined, t182000, uint32_t(3)); });
(void)({ const Value t182001 = P14_80064; ({ const Value t182002[] = {({ const Value t182003[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3413, undefined, t182003, uint32_t(5)); }), Value(0.9), TX(2429), Value(0.7)}; invoke(t182001, NM(168), SITE(119403), t182002, uint32_t(4)); }); });
(void)({ const Value t182004[] = {P14_80064, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3476, undefined, t182004, uint32_t(6)); });
(void)({ const Value t182005[] = {P14_80064, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3476, undefined, t182005, uint32_t(6)); });
(void)({ const Value t182006 = P14_80064; ({ const Value t182007[] = {TX(8433), Value(0.5), TX(2429), Value(0.5)}; invoke(t182006, NM(168), SITE(119404), t182007, uint32_t(4)); }); });
(void)({ const Value t182008[] = {P14_80064, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8406), Value(true), Value(1.4), TX(2434)}; call(G.lam_6156, undefined, t182008, uint32_t(6)); });
(void)({ const Value t182009[] = {P14_80064, Value(54.0), Value(74.0), TX(2434), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6159, undefined, t182009, uint32_t(7)); });
(void)({ const Value t182010[] = {P14_80064, Value(122.0), TX(1812)}; call(G.plate4_6160, undefined, t182010, uint32_t(3)); });
(void)({ const Value t182011 = P14_80064; ({ const Value t182012[] = {({ const Value t182013[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3413, undefined, t182013, uint32_t(5)); }), TX(22)}; invoke(t182011, NM(76), SITE(119405), t182012, uint32_t(2)); }); });
(void)({ const Value t182014[] = {P14_80064, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3457, undefined, t182014, uint32_t(6)); });
(void)({ const Value t182015[] = {P14_80064, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3428, undefined, t182015, uint32_t(4)); });
return undefined;
}
// nose 110306
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80269 = c[0]; 
(void)f4346(P14_80269, made(SHAPE(1946), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1413), listed({Value(92.0), Value(118.0), TX(1413)}), Value(function(w13623, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_80270 = ({ const Value t183146[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3412, undefined, t183146, uint32_t(8)); });
(void)({ const Value t183147 = P14_80269; ({ const Value t183148[] = {b_80270, TX(1413)}; invoke(t183147, NM(166), SITE(119738), t183148, uint32_t(2)); }); });
(void)({ const Value t183149 = P14_80269; ({ const Value t183150[] = {b_80270, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.25), TX(1557), Value(0.35)}), listed({Value(0.42), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1557), Value(0.45)}), listed({Value(0.85), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t183149, NM(201), SITE(119739), t183150, uint32_t(4)); }); });
(void)({ const Value t183151 = P14_80269; ({ const Value t183152[] = {b_80270, Value(0.9), TX(1414), Value(0.6)}; invoke(t183151, NM(168), SITE(119740), t183152, uint32_t(4)); }); });
for (Walk t183153(listed({Value(44.0), Value(70.0)})); t183153.next();) { Value y_80273 = t183153.now();
(void)({ const Value t183154 = P14_80269; ({ const Value t183155[] = {glue({TX(8499), y_80273, TX(8500), y_80273}), Value(0.9), TX(1414), Value(0.4)}; invoke(t183154, NM(168), SITE(119741), t183155, uint32_t(4)); }); });
}
{ double x_80274 = 12.0;
for (; (x_80274 < 130.0); (void)(x_80274 = (x_80274 + 20.0))) {
(void)({ const Value t183157 = P14_80269; ({ const Value t183158[] = {({ const Value t183159[] = {Value(x_80274), Value(80.0), Value(3.6)}; call(G.ov_3414, undefined, t183159, uint32_t(3)); }), TX(1416)}; invoke(t183157, NM(76), SITE(119742), t183158, uint32_t(2)); }); });
} }
(void)({ const Value t183160 = P14_80269; ({ const Value t183161[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t183160, NM(547), SITE(119743), t183161, uint32_t(4)); }); });
(void)({ const Value t183162 = P14_80269; ({ const Value t183163[] = {({ const Value t183164[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3413, undefined, t183164, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t183162, NM(166), SITE(119744), t183163, uint32_t(2)); }); });
{ double x_80275 = 9.0;
for (; (x_80275 < 120.0); (void)(x_80275 = (x_80275 + 18.0))) {
(void)({ const Value t183166 = P14_80269; ({ const Value t183167[] = {({ const Value t183168[] = {Value(x_80275), Value(312.0), Value(3.0)}; call(G.ov_3414, undefined, t183168, uint32_t(3)); }), TX(1416)}; invoke(t183166, NM(76), SITE(119745), t183167, uint32_t(2)); }); });
} }
(void)({ const Value t183169 = P14_80269; ({ const Value t183170[] = {({ const Value t183171[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3413, undefined, t183171, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t183169, NM(166), SITE(119746), t183170, uint32_t(2)); }); });
(void)({ const Value t183172 = P14_80269; ({ const Value t183173[] = {({ const Value t183174[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3413, undefined, t183174, uint32_t(5)); }), Value(2.0), TX(1413), Value(0.9)}; invoke(t183172, NM(168), SITE(119747), t183173, uint32_t(4)); }); });
(void)({ const Value t183175 = P14_80269; ({ const Value t183176[] = {({ const Value t183177[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3414, undefined, t183177, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t183175, NM(166), SITE(119748), t183176, uint32_t(2)); }); });
for (Walk t183178(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t183178.next();) { const Value t183179 = listOf(t183178.now()); Value x_80276 = element(t183179, 0.0); Value y_80277 = element(t183179, 1.0);
(void)({ const Value t183180 = P14_80269; ({ const Value t183181[] = {glue({TX(1625), Value((num(x_80276) - 14.0)), TX(25), y_80277, TX(2442), Value((num(x_80276) - 7.0)), TX(25), add(y_80277, Value(10.0)), TX(190), x_80276, TX(25), add(y_80277, Value(2.0)), TX(190), add(x_80276, Value(14.0)), TX(25), add(y_80277, Value(6.0))}), Value(2.4), TX(1557), Value(0.8)}; invoke(t183180, NM(168), SITE(119749), t183181, uint32_t(4)); }); });
}
for (Walk t183182(listed({Value(92.0), Value(114.0)})); t183182.next();) { Value x_80278 = t183182.now();
{
(void)({ const Value t183183 = P14_80269; ({ const Value t183184[] = {({ const Value t183185[] = {x_80278, Value(348.0), Value(9.4)}; call(G.ov_3414, undefined, t183185, uint32_t(3)); }), TX(1413)}; invoke(t183183, NM(76), SITE(119750), t183184, uint32_t(2)); }); });
(void)({ const Value t183186 = P14_80269; ({ const Value t183187[] = {({ const Value t183188[] = {x_80278, Value(348.0), Value(7.0)}; call(G.ov_3414, undefined, t183188, uint32_t(3)); }), TX(1416)}; invoke(t183186, NM(76), SITE(119751), t183187, uint32_t(2)); }); });
}
}
(void)({ const Value t183189 = P14_80269; ({ const Value t183190[] = {TX(8501), Value(5.0), TX(1413), Value(1.0)}; invoke(t183189, NM(1753), SITE(119752), t183190, uint32_t(4)); }); });
return undefined;
}
// first 110450
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80295 = c[0]; 
(void)({ const Value t183244[] = {P14_80295, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3504, undefined, t183244, uint32_t(4)); });
return undefined;
}
// tyre 110988
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80396 = c[0]; Value r_80397 = c[1]; Value w_80398 = c[2]; Value t183892 = c[3]; if (t183892.undef()) t183892 = Value(0.0); Value y_80399 = t183892; 
Value d_80400 = ({ const Value t183893[] = {Value(((-num(w_80398)) / 2.0)), y_80399, Value((num(w_80398) / 2.0)), add(y_80399, Value((2.0 * num(r_80397)))), Value((num(w_80398) * 0.45))}; call(G.bx_3413, undefined, t183893, uint32_t(5)); });
(void)({ const Value t183894 = P14_80396; ({ const Value t183895[] = {d_80400, TX(2468)}; invoke(t183894, NM(166), SITE(119973), t183895, uint32_t(2)); }); });
(void)({ const Value t183896 = P14_80396; ({ const Value t183897[] = {d_80400, Value(((-num(w_80398)) / 2.0)), Value((num(w_80398) / 2.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t183896, NM(1752), SITE(119974), t183897, uint32_t(4)); }); });
if (less(w_80398, Value(8.0), 1)) {
{ double i_80401 = 1.0;
for (; (i_80401 < 9.0); (i_80401 = (i_80401 + 1.0))) {
(void)({ const Value t183899 = P14_80396; ({ const Value t183900[] = {glue({TX(1625), Value((num(w_80398) * 0.12)), TX(25), add(y_80399, Value((({ double t183901 = (num(r_80397) * 2.0); (t183901 * i_80401); }) / 9.0))), TX(2426), Value((num(w_80398) * 0.42)), TX(25), add(add(y_80399, Value((({ double t183902 = (num(r_80397) * 2.0); (t183902 * i_80401); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1414), Value(0.7)}; invoke(t183899, NM(1753), SITE(119975), t183900, uint32_t(4)); }); });
} }
}
return undefined;
}
// front 114072
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81100 = c[0]; 
(void)({ const Value t189051 = P14_81100; ({ const Value t189052[] = {({ const Value t189053[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3546, undefined, t189053, uint32_t(5)); }), TX(1406)}; invoke(t189051, NM(76), SITE(121728), t189052, uint32_t(2)); }); });
(void)({ const Value t189054 = P14_81100; ({ const Value t189055[] = {({ const Value t189056[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_3546, undefined, t189056, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t189054, NM(1754), SITE(121729), t189055, uint32_t(4)); }); });
(void)({ const Value t189057 = P14_81100; ({ const Value t189058[] = {({ const Value t189059[] = {TX(9368)}; call(G.s_3542, undefined, t189059, uint32_t(1)); })}; invoke(t189057, NM(76), SITE(121730), t189058, uint32_t(1)); }); });
(void)({ const Value t189060 = P14_81100; ({ const Value t189061[] = {({ const Value t189062[] = {TX(9368)}; call(G.s_3542, undefined, t189062, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t189060, NM(1753), SITE(121731), t189061, uint32_t(4)); }); });
Value B12_81101 = ({ const Value t189063[] = {G.S82_3556, TX(9339)}; call(G.hull4_3544, undefined, t189063, uint32_t(2)); });
(void)({ const Value t189064 = P14_81100; ({ const Value t189065[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t189064, NM(518), SITE(121732), t189065, uint32_t(3)); }); });
(void)({ const Value t189066 = P14_81100; ({ const Value t189067[] = {({ const Value t189068[] = {TX(9369)}; call(G.m_3543, undefined, t189068, uint32_t(1)); }), TX(1414)}; invoke(t189066, NM(166), SITE(121733), t189067, uint32_t(2)); }); });
(void)({ const Value t189069 = P14_81100; ({ const Value t189070[] = {B12_81101}; invoke(t189069, NM(166), SITE(121734), t189070, uint32_t(1)); }); });
(void)({ const Value t189071[] = {P14_81100, B12_81101, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round10_3547, undefined, t189071, uint32_t(6)); });
(void)({ const Value t189072 = P14_81100; ({ const Value t189073[] = {({ const Value t189074[] = {TX(9370)}; call(G.m_3543, undefined, t189074, uint32_t(1)); }), TX(1414)}; invoke(t189072, NM(166), SITE(121735), t189073, uint32_t(2)); }); });
Value S37_81102 = ({ const Value t189075[] = {TX(9371)}; call(G.m_3543, undefined, t189075, uint32_t(1)); });
(void)({ const Value t189076 = P14_81100; ({ const Value t189077[] = {S37_81102, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t189076, NM(201), SITE(121736), t189077, uint32_t(4)); }); });
(void)({ const Value t189078 = P14_81100; ({ const Value t189079[] = {({ const Value t189080[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_3546, undefined, t189080, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t189078, NM(166), SITE(121737), t189079, uint32_t(3)); }); });
(void)({ const Value t189081 = P14_81100; ({ const Value t189082[] = {TX(9372), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t189081, NM(168), SITE(121738), t189082, uint32_t(4)); }); });
(void)({ const Value t189083 = P14_81100; ({ const Value t189084[] = {TX(9373), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t189083, NM(1753), SITE(121739), t189084, uint32_t(4)); }); });
(void)({ const Value t189085 = P14_81100; ({ const Value t189086[] = {({ const Value t189087[] = {TX(9374)}; call(G.s_3542, undefined, t189087, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.3)}; invoke(t189085, NM(1753), SITE(121740), t189086, uint32_t(4)); }); });
(void)({ const Value t189088 = P14_81100; ({ const Value t189089[] = {({ const Value t189090[] = {TX(9375)}; call(G.s_3542, undefined, t189090, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189088, NM(168), SITE(121741), t189089, uint32_t(4)); }); });
(void)({ const Value t189091 = P14_81100; ({ const Value t189092[] = {({ const Value t189093[] = {TX(9376)}; call(G.s_3542, undefined, t189093, uint32_t(1)); }), Value(0.8), TX(1414), Value(1.0)}; invoke(t189091, NM(168), SITE(121742), t189092, uint32_t(4)); }); });
(void)({ const Value t189094 = P14_81100; ({ const Value t189095[] = {({ const Value t189096[] = {TX(9377)}; call(G.s_3542, undefined, t189096, uint32_t(1)); }), TX(1414)}; invoke(t189094, NM(76), SITE(121743), t189095, uint32_t(2)); }); });
(void)({ const Value t189097 = P14_81100; ({ const Value t189098[] = {({ const Value t189099[] = {TX(9378)}; call(G.s_3542, undefined, t189099, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t189097, NM(1753), SITE(121744), t189098, uint32_t(4)); }); });
Value K_81103 = ({ const Value t189100[] = {TX(9379)}; call(G.m_3543, undefined, t189100, uint32_t(1)); });
(void)({ const Value t189101 = P14_81100; ({ const Value t189102[] = {K_81103, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189101, NM(201), SITE(121745), t189102, uint32_t(4)); }); });
(void)({ const Value t189103 = P14_81100; ({ const Value t189104[] = {({ const Value t189105[] = {TX(9380)}; call(G.s_3542, undefined, t189105, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t189103, NM(1753), SITE(121746), t189104, uint32_t(4)); }); });
(void)({ const Value t189106 = P14_81100; ({ const Value t189107[] = {({ const Value t189108[] = {TX(9381)}; call(G.s_3542, undefined, t189108, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.28)}; invoke(t189106, NM(1753), SITE(121747), t189107, uint32_t(4)); }); });
(void)({ const Value t189109 = P14_81100; ({ const Value t189110[] = {({ const Value t189111[] = {TX(9382)}; call(G.s_3542, undefined, t189111, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t189109, NM(166), SITE(121748), t189110, uint32_t(2)); }); });
{ double x_81111 = (-39.0);
for (; (x_81111 < (-24.0)); (void)(x_81111 = (x_81111 + 1.4))) {
(void)({ const Value t189113 = P14_81100; ({ const Value t189114[] = {glue({TX(1625), Value(x_81111), TX(9383), Value((x_81111 + 0.5)), TX(9384)}), Value(0.3), TX(1414), Value(0.6)}; invoke(t189113, NM(168), SITE(121749), t189114, uint32_t(4)); }); });
} }
(void)({ const Value t189115 = P14_81100; ({ const Value t189116[] = {({ const Value t189117[] = {TX(9385)}; call(G.s_3542, undefined, t189117, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t189115, NM(76), SITE(121750), t189116, uint32_t(2)); }); });
(void)({ const Value t189118 = P14_81100; ({ const Value t189119[] = {({ const Value t189120[] = {TX(9385)}; call(G.s_3542, undefined, t189120, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t189118, NM(1753), SITE(121751), t189119, uint32_t(4)); }); });
{ double x_81112 = 8.0;
for (; (x_81112 < 22.0); (void)(x_81112 = (x_81112 + 1.4))) {
(void)({ const Value t189122 = P14_81100; ({ const Value t189123[] = {glue({TX(1625), Value(x_81112), TX(9386), Value(x_81112), TX(25), Value(((x_81112 < 13.6) ? (84.5 + ((x_81112 - 5.4) * 0.48)) : (88.2 - ((x_81112 - 13.6) * 0.36))))}), Value(0.3), TX(1414), Value(0.5)}; invoke(t189122, NM(1753), SITE(121752), t189123, uint32_t(4)); }); });
} }
(void)({ const Value t189124 = P14_81100; ({ const Value t189125[] = {({ const Value t189126[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3546, undefined, t189126, uint32_t(5)); }), TX(2466)}; invoke(t189124, NM(76), SITE(121753), t189125, uint32_t(2)); }); });
(void)({ const Value t189127 = P14_81100; ({ const Value t189128[] = {({ const Value t189129[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_3546, undefined, t189129, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.7)}; invoke(t189127, NM(1753), SITE(121754), t189128, uint32_t(4)); }); });
Value F6_81104 = ({ const Value t189130[] = {TX(9387)}; call(G.s_3542, undefined, t189130, uint32_t(1)); });
(void)({ const Value t189131 = P14_81100; ({ const Value t189132[] = {F6_81104}; invoke(t189131, NM(76), SITE(121755), t189132, uint32_t(1)); }); });
(void)({ const Value t189133 = P14_81100; ({ const Value t189134[] = {F6_81104, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1406), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.16)}), listed({Value(0.8), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189133, NM(1754), SITE(121756), t189134, uint32_t(4)); }); });
(void)({ const Value t189135 = P14_81100; ({ const Value t189136[] = {({ const Value t189137[] = {TX(9388)}; call(G.s_3542, undefined, t189137, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t189135, NM(1753), SITE(121757), t189136, uint32_t(4)); }); });
(void)({ const Value t189138 = P14_81100; ({ const Value t189139[] = {({ const Value t189140[] = {TX(9389)}; call(G.s_3542, undefined, t189140, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t189138, NM(1753), SITE(121758), t189139, uint32_t(4)); }); });
for (Walk t189141(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t189141.next();) { const Value t189142 = listOf(t189141.now()); Value x_81113 = element(t189142, 0.0); Value y_81114 = element(t189142, 1.0);
(void)({ const Value t189143 = P14_81100; ({ const Value t189144[] = {({ const Value t189145[] = {x_81113, y_81114, Value(0.55)}; call(G.ring3_3545, undefined, t189145, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189143, NM(76), SITE(121759), t189144, uint32_t(3)); }); });
}
Value H6_81105 = ({ const Value t189146[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_3546, undefined, t189146, uint32_t(5)); });
(void)({ const Value t189147 = P14_81100; ({ const Value t189148[] = {H6_81105, TX(1414)}; invoke(t189147, NM(166), SITE(121760), t189148, uint32_t(2)); }); });
(void)({ const Value t189149 = P14_81100; ({ const Value t189150[] = {H6_81105, Value(0.5), TX(2429), Value(0.8)}; invoke(t189149, NM(168), SITE(121761), t189150, uint32_t(4)); }); });
{ double y_81115 = 58.8;
for (; (y_81115 < 74.0); (void)(y_81115 = (y_81115 + 2.0))) {
{
(void)({ const Value t189152 = P14_81100; ({ const Value t189153[] = {glue({TX(2443), Value(y_81115), TX(9390), Value(y_81115)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t189152, NM(1753), SITE(121762), t189153, uint32_t(4)); }); });
(void)({ const Value t189154 = P14_81100; ({ const Value t189155[] = {glue({TX(2443), Value((y_81115 + 0.4)), TX(9390), Value((y_81115 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t189154, NM(1753), SITE(121763), t189155, uint32_t(4)); }); });
}
} }
(void)({ const Value t189156 = P14_81100; ({ const Value t189157[] = {({ const Value t189158[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_3546, undefined, t189158, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t189156, NM(1753), SITE(121764), t189157, uint32_t(4)); }); });
Value L2_81106 = ({ const Value t189159[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_3546, undefined, t189159, uint32_t(5)); });
(void)({ const Value t189160 = P14_81100; ({ const Value t189161[] = {TX(173), L2_81106}; invoke(t189160, NM(225), SITE(121765), t189161, uint32_t(2)); }); });
(void)({ const Value t189162 = P14_81100; ({ const Value t189163[] = {L2_81106, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.02)}), listed({Value(0.75), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t189162, NM(1754), SITE(121766), t189163, uint32_t(4)); }); });
{ double x_81116 = 60.0;
for (; (x_81116 < 77.0); (void)(x_81116 = (x_81116 + 1.7))) {
(void)({ const Value t189165 = P14_81100; ({ const Value t189166[] = {glue({TX(1625), Value(x_81116), TX(9391), Value(x_81116), TX(9392)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t189165, NM(1753), SITE(121767), t189166, uint32_t(4)); }); });
} }
(void)({ const Value t189167 = P14_81100; ({ const Value t189168[] = {L2_81106, Value(0.6), TX(2466), Value(0.9)}; invoke(t189167, NM(1753), SITE(121768), t189168, uint32_t(4)); }); });
Value N8_81107 = ({ const Value t189169[] = {TX(9393)}; call(G.m_3543, undefined, t189169, uint32_t(1)); });
(void)({ const Value t189170 = P14_81100; ({ const Value t189171[] = {N8_81107, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1345), Value(0.03)}), listed({Value(1.0), TX(1345), Value(0.38)})})}; invoke(t189170, NM(201), SITE(121769), t189171, uint32_t(4)); }); });
(void)({ const Value t189172 = P14_81100; ({ const Value t189173[] = {TX(9394), Value(0.4), TX(2429), Value(0.7)}; invoke(t189172, NM(168), SITE(121770), t189173, uint32_t(4)); }); });
(void)({ const Value t189174 = P14_81100; ({ const Value t189175[] = {({ const Value t189176[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_3546, undefined, t189176, uint32_t(5)); }), TX(1414)}; invoke(t189174, NM(166), SITE(121771), t189175, uint32_t(2)); }); });
{ double x_81117 = 1.0;
for (; (x_81117 < 32.0); (void)(x_81117 = (x_81117 + 1.5))) {
(void)({ const Value t189178 = P14_81100; ({ const Value t189179[] = {glue({TX(1625), Value(x_81117), TX(9395), Value(x_81117), TX(9396)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t189178, NM(1753), SITE(121772), t189179, uint32_t(4)); }); });
} }
{ double y_81118 = 44.6;
for (; (y_81118 < 51.0); (void)(y_81118 = (y_81118 + 1.3))) {
(void)({ const Value t189181 = P14_81100; ({ const Value t189182[] = {glue({TX(9397), Value(y_81118), TX(9398), Value(y_81118)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t189181, NM(168), SITE(121773), t189182, uint32_t(4)); }); });
} }
Value I2_81108 = ({ const Value t189183[] = {TX(9399)}; call(G.s_3542, undefined, t189183, uint32_t(1)); });
(void)({ const Value t189184 = P14_81100; ({ const Value t189185[] = {TX(1838), I2_81108}; invoke(t189184, NM(225), SITE(121774), t189185, uint32_t(2)); }); });
{ double x_81119 = 72.6;
for (; (x_81119 < 80.0); (void)(x_81119 = (x_81119 + 1.2))) {
(void)({ const Value t189187 = P14_81100; ({ const Value t189188[] = {glue({TX(1625), Value(x_81119), TX(9400), Value(x_81119), TX(9401)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t189187, NM(1753), SITE(121775), t189188, uint32_t(4)); }); });
} }
(void)({ const Value t189189 = P14_81100; ({ const Value t189190[] = {I2_81108, Value(0.5), TX(1414), Value(0.7)}; invoke(t189189, NM(1753), SITE(121776), t189190, uint32_t(4)); }); });
Value A3_81109 = ({ const Value t189191[] = {TX(9402)}; call(G.m_3543, undefined, t189191, uint32_t(1)); });
(void)({ const Value t189192 = P14_81100; ({ const Value t189193[] = {A3_81109}; invoke(t189192, NM(166), SITE(121777), t189193, uint32_t(1)); }); });
(void)({ const Value t189194 = P14_81100; ({ const Value t189195[] = {A3_81109, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1406), Value(0.4)})})}; invoke(t189194, NM(201), SITE(121778), t189195, uint32_t(4)); }); });
(void)({ const Value t189196 = P14_81100; ({ const Value t189197[] = {TX(9403), Value(0.35), TX(2429), Value(0.4)}; invoke(t189196, NM(168), SITE(121779), t189197, uint32_t(4)); }); });
Value D9_81110 = ({ const Value t189198[] = {TX(9404)}; call(G.m_3543, undefined, t189198, uint32_t(1)); });
(void)({ const Value t189199 = P14_81100; ({ const Value t189200[] = {D9_81110}; invoke(t189199, NM(166), SITE(121780), t189200, uint32_t(1)); }); });
(void)({ const Value t189201 = P14_81100; ({ const Value t189202[] = {D9_81110, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t189201, NM(201), SITE(121781), t189202, uint32_t(4)); }); });
(void)({ const Value t189203 = P14_81100; ({ const Value t189204[] = {TX(9405), Value(0.4), TX(2429), Value(0.6)}; invoke(t189203, NM(168), SITE(121782), t189204, uint32_t(4)); }); });
for (Walk t189205(listed({Value(40.0), Value(83.0)})); t189205.next();) { Value x_81120 = t189205.now();
(void)({ const Value t189206 = P14_81100; ({ const Value t189207[] = {({ const Value t189208[] = {x_81120, Value(20.4), Value(0.6)}; call(G.ring3_3545, undefined, t189208, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189206, NM(76), SITE(121783), t189207, uint32_t(3)); }); });
}
(void)({ const Value t189209 = P14_81100; ({ const Value t189210[] = {({ const Value t189211[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring3_3545, undefined, t189211, uint32_t(3)); }), TX(2466), Value(0.9)}; invoke(t189209, NM(166), SITE(121784), t189210, uint32_t(3)); }); });
(void)({ const Value t189212 = P14_81100; ({ const Value t189213[] = {TX(9406), Value(1.2), TX(2448), Value(1.0)}; invoke(t189212, NM(1753), SITE(121785), t189213, uint32_t(4)); }); });
for (Walk t189214(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t189214.next();) { const Value t189215 = listOf(t189214.now()); Value x_81121 = element(t189215, 0.0); Value y_81122 = element(t189215, 1.0);
{
(void)({ const Value t189216 = P14_81100; ({ const Value t189217[] = {({ const Value t189218[] = {add(x_81121, Value(0.3)), Value((num(y_81122) - 1.4)), Value(10.8)}; call(G.ring3_3545, undefined, t189218, uint32_t(3)); }), TX(1748), Value(0.3)}; invoke(t189216, NM(76), SITE(121786), t189217, uint32_t(3)); }); });
(void)({ const Value t189219 = P14_81100; ({ const Value t189220[] = {({ const Value t189221[] = {x_81121, y_81122, Value(10.4)}; call(G.ring3_3545, undefined, t189221, uint32_t(3)); }), TX(1414)}; invoke(t189219, NM(76), SITE(121787), t189220, uint32_t(2)); }); });
(void)({ const Value t189222 = P14_81100; ({ const Value t189223[] = {TX(173), ({ const Value t189224[] = {x_81121, y_81122, Value(9.3)}; call(G.ring3_3545, undefined, t189224, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t189222, NM(225), SITE(121788), t189223, uint32_t(3)); }); });
(void)({ const Value t189225 = P14_81100; ({ const Value t189226[] = {({ const Value t189227[] = {x_81121, y_81122, Value(9.3)}; call(G.ring3_3545, undefined, t189227, uint32_t(3)); }), Value((num(y_81122) - 9.3)), add(y_81122, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1557), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t189225, NM(1754), SITE(121789), t189226, uint32_t(4)); }); });
{ double q2_81123 = (-8.0);
for (; (q2_81123 < 8.4); (void)(q2_81123 = (q2_81123 + 1.15))) {
{
double e_81124 = std::sqrt(((9.0 * 9.0) - ({ double t189229 = q2_81123; (t189229 * q2_81123); })));
(void)({ const Value t189230 = P14_81100; ({ const Value t189231[] = {glue({TX(1625), add(x_81121, Value(q2_81123)), TX(25), Value((num(y_81122) - e_81124)), TX(2426), add(x_81121, Value(q2_81123)), TX(25), add(y_81122, Value(e_81124))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t189230, NM(1753), SITE(121790), t189231, uint32_t(4)); }); });
}
} }
(void)({ const Value t189232 = P14_81100; ({ const Value t189233[] = {({ const Value t189234[] = {x_81121, y_81122, Value(2.3)}; call(G.ring3_3545, undefined, t189234, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t189232, NM(1753), SITE(121791), t189233, uint32_t(4)); }); });
(void)({ const Value t189235 = P14_81100; ({ const Value t189236[] = {({ const Value t189237[] = {x_81121, y_81122, Value(9.7)}; call(G.ring3_3545, undefined, t189237, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t189235, NM(1753), SITE(121792), t189236, uint32_t(4)); }); });
}
}
return undefined;
}
// curve2 114542
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81232 = c[0]; Value shut3_81233 = c[1]; 
Value n3_81234 = lengthOf(a2_81232, SITE(122059));

Value d_81238 = glue({TX(1625), ({ const Value t190011[] = {element(element(a2_81232, 0.0), 0.0)}; call(G.R_3563, undefined, t190011, uint32_t(1)); }), TX(25), ({ const Value t190012[] = {element(element(a2_81232, 0.0), 1.0)}; call(G.R_3563, undefined, t190012, uint32_t(1)); })});
{ double i_81247 = 0.0;
for (; ({ double t190014 = i_81247; less(Value(t190014), (truthy(shut3_81233) ? n3_81234 : Value((num(n3_81234) - 1.0))), 0); }); (i_81247 = (i_81247 + 1.0))) {
{
Value p_81248 = f13864(Value(i_81247), shut3_81233, a2_81232, n3_81234); Value q2_81249 = f13864(Value((i_81247 + 1.0)), shut3_81233, a2_81232, n3_81234); double l_81250 = (f13865(p_81248, q2_81249) / 3.0); Value s2_81251 = f13866(Value(i_81247), shut3_81233, n3_81234, a2_81232); Value t_81252 = f13866(({ const double t190015 = Jmod((i_81247 + 1.0), num(n3_81234)); truthy(t190015) ? Value(t190015) : (truthy(shut3_81233) ? Value(0.0) : n3_81234); }), shut3_81233, n3_81234, a2_81232);
Value c2_81253 = (truthy(s2_81251) ? listed({({ Value t190016 = element(p_81248, 0.0); add(t190016, Value((num(element(s2_81251, 0.0)) * l_81250))); }), ({ Value t190017 = element(p_81248, 1.0); add(t190017, Value((num(element(s2_81251, 1.0)) * l_81250))); })}) : listed({({ Value t190019 = element(p_81248, 0.0); add(t190019, Value((({ Value t190018 = element(q2_81249, 0.0); (num(t190018) - num(element(p_81248, 0.0))); }) / 3.0))); }), ({ Value t190021 = element(p_81248, 1.0); add(t190021, Value((({ Value t190020 = element(q2_81249, 1.0); (num(t190020) - num(element(p_81248, 1.0))); }) / 3.0))); })})); Value e_81254 = (truthy(t_81252) ? listed({Value(({ Value t190022 = element(q2_81249, 0.0); (num(t190022) - (num(element(t_81252, 0.0)) * l_81250)); })), Value(({ Value t190023 = element(q2_81249, 1.0); (num(t190023) - (num(element(t_81252, 1.0)) * l_81250)); }))}) : listed({Value(({ Value t190025 = element(q2_81249, 0.0); (num(t190025) - (({ Value t190024 = element(q2_81249, 0.0); (num(t190024) - num(element(p_81248, 0.0))); }) / 3.0)); })), Value(({ Value t190027 = element(q2_81249, 1.0); (num(t190027) - (({ Value t190026 = element(q2_81249, 1.0); (num(t190026) - num(element(p_81248, 1.0))); }) / 3.0)); }))}));
(void)(d_81238 = ({ Value t190037 = d_81238; add(t190037, (truthy(({ const Value t190036 = element(p_81248, 2.0); !truthy(t190036) ? t190036 : element(q2_81249, 2.0); })) ? glue({TX(2426), ({ const Value t190028[] = {element(q2_81249, 0.0)}; call(G.R_3563, undefined, t190028, uint32_t(1)); }), TX(25), ({ const Value t190029[] = {element(q2_81249, 1.0)}; call(G.R_3563, undefined, t190029, uint32_t(1)); })}) : glue({TX(2442), ({ const Value t190030[] = {element(c2_81253, 0.0)}; call(G.R_3563, undefined, t190030, uint32_t(1)); }), TX(25), ({ const Value t190031[] = {element(c2_81253, 1.0)}; call(G.R_3563, undefined, t190031, uint32_t(1)); }), TX(190), ({ const Value t190032[] = {element(e_81254, 0.0)}; call(G.R_3563, undefined, t190032, uint32_t(1)); }), TX(25), ({ const Value t190033[] = {element(e_81254, 1.0)}; call(G.R_3563, undefined, t190033, uint32_t(1)); }), TX(190), ({ const Value t190034[] = {element(q2_81249, 0.0)}; call(G.R_3563, undefined, t190034, uint32_t(1)); }), TX(25), ({ const Value t190035[] = {element(q2_81249, 1.0)}; call(G.R_3563, undefined, t190035, uint32_t(1)); })}))); }));
}
} }
return ({ Value t190038 = d_81238; add(t190038, (truthy(shut3_81233) ? TX(2427) : TX(26))); });
}
// dash 117126
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81892 = c[0]; 
(void)({ const Value t195136 = P14_81892; ({ const Value t195137[] = {TX(10480), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t195136, NM(166), SITE(123766), t195137, uint32_t(2)); }); });
(void)({ const Value t195138 = P14_81892; ({ const Value t195139[] = {TX(10481), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t195138, NM(201), SITE(123767), t195139, uint32_t(4)); }); });
(void)({ const Value t195140 = P14_81892; ({ const Value t195141[] = {TX(10482), TX(1414)}; invoke(t195140, NM(166), SITE(123768), t195141, uint32_t(2)); }); });
(void)({ const Value t195142 = P14_81892; ({ const Value t195143[] = {TX(10483), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t195142, NM(168), SITE(123769), t195143, uint32_t(4)); }); });

(void)f13991(30.0, (-24.0), 9.0, 8.0, P14_81892);
(void)({ const Value t195144 = P14_81892; ({ const Value t195145[] = {TX(10484), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t195144, NM(201), SITE(123770), t195145, uint32_t(4)); }); });
(void)({ const Value t195146 = P14_81892; ({ const Value t195147[] = {TX(10485), Value(0.5), TX(1414), Value(0.6)}; invoke(t195146, NM(168), SITE(123771), t195147, uint32_t(4)); }); });
(void)f13991((-47.0), (-22.0), 12.4, 5.0, P14_81892);
(void)f13991((-33.6), (-22.0), 12.4, 5.0, P14_81892);
(void)f13991((-73.0), (-22.6), 9.4, 5.6, P14_81892);
for (Walk t195148(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t195148.next();) { Value x_81899 = t195148.now();
{
(void)({ const Value t195149 = P14_81892; ({ const Value t195150[] = {({ const Value t195151[] = {x_81899, Value((-29.4)), Value(3.0)}; call(G.ell_3620, undefined, t195151, uint32_t(3)); }), TX(1414)}; invoke(t195149, NM(166), SITE(123772), t195150, uint32_t(2)); }); });
(void)({ const Value t195152 = P14_81892; ({ const Value t195153[] = {({ const Value t195154[] = {x_81899, Value((-29.4)), Value(2.1)}; call(G.ell_3620, undefined, t195154, uint32_t(3)); }), TX(2434)}; invoke(t195152, NM(166), SITE(123773), t195153, uint32_t(2)); }); });
(void)({ const Value t195155 = P14_81892; ({ const Value t195156[] = {glue({TX(1625), x_81899, TX(10486), add(x_81899, Value(0.9)), TX(10487)}), Value(0.4), TX(2466), Value(0.9)}; invoke(t195155, NM(168), SITE(123774), t195156, uint32_t(4)); }); });
}
}
(void)({ const Value t195157 = P14_81892; ({ const Value t195158[] = {({ const Value t195159[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3621, undefined, t195159, uint32_t(5)); }), TX(1414)}; invoke(t195157, NM(166), SITE(123775), t195158, uint32_t(2)); }); });
(void)({ const Value t195160 = P14_81892; ({ const Value t195161[] = {({ const Value t195162[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3621, undefined, t195162, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t195160, NM(166), SITE(123776), t195161, uint32_t(2)); }); });
(void)({ const Value t195163 = P14_81892; ({ const Value t195164[] = {({ const Value t195165[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3621, undefined, t195165, uint32_t(5)); }), TX(1414)}; invoke(t195163, NM(166), SITE(123777), t195164, uint32_t(2)); }); });
(void)({ const Value t195166 = P14_81892; ({ const Value t195167[] = {({ const Value t195168[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3620, undefined, t195168, uint32_t(3)); }), TX(22)}; invoke(t195166, NM(166), SITE(123778), t195167, uint32_t(2)); }); });
(void)({ const Value t195169 = P14_81892; ({ const Value t195170[] = {({ const Value t195171[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3620, undefined, t195171, uint32_t(3)); }), TX(1414)}; invoke(t195169, NM(166), SITE(123779), t195170, uint32_t(2)); }); });
(void)({ const Value t195172 = P14_81892; ({ const Value t195173[] = {({ const Value t195174[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3620, undefined, t195174, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t195172, NM(168), SITE(123780), t195173, uint32_t(4)); }); });
(void)({ const Value t195175 = P14_81892; ({ const Value t195176[] = {TX(10488), Value(1.4), TX(2447), Value(1.0)}; invoke(t195175, NM(168), SITE(123781), t195176, uint32_t(4)); }); });
(void)({ const Value t195177 = P14_81892; ({ const Value t195178[] = {({ const Value t195179[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3620, undefined, t195179, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2448)}), listed({Value(1.0), TX(1413)})})}; invoke(t195177, NM(201), SITE(123782), t195178, uint32_t(4)); }); });
(void)({ const Value t195180 = P14_81892; ({ const Value t195181[] = {TX(10489), Value(0.5), TX(1414), Value(0.7)}; invoke(t195180, NM(168), SITE(123783), t195181, uint32_t(4)); }); });
(void)({ const Value t195182[] = {P14_81892, Value((-52.0)), Value(20.0)}; call(G.mirror7_3626, undefined, t195182, uint32_t(3)); });
return undefined;
}
// dash 117306
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81922 = c[0]; 
(void)({ const Value t195425 = P14_81922; ({ const Value t195426[] = {TX(10552), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t195425, NM(166), SITE(123890), t195426, uint32_t(2)); }); });
(void)({ const Value t195427 = P14_81922; ({ const Value t195428[] = {TX(10553), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t195427, NM(201), SITE(123891), t195428, uint32_t(4)); }); });
Value H6_81923 = TX(10554);
(void)({ const Value t195429 = P14_81922; ({ const Value t195430[] = {H6_81923, TX(1414)}; invoke(t195429, NM(166), SITE(123892), t195430, uint32_t(2)); }); });
(void)({ const Value t195431 = P14_81922; ({ const Value t195432[] = {TX(10555), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t195431, NM(168), SITE(123893), t195432, uint32_t(4)); }); });
(void)({ const Value t195433[] = {P14_81922, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3646, undefined, t195433, uint32_t(5)); });
(void)({ const Value t195434 = P14_81922; ({ const Value t195435[] = {TX(10556), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t195434, NM(201), SITE(123894), t195435, uint32_t(4)); }); });
(void)({ const Value t195436[] = {P14_81922, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3647, undefined, t195436, uint32_t(6)); });
(void)({ const Value t195437[] = {P14_81922, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3647, undefined, t195437, uint32_t(6)); });
(void)({ const Value t195438 = P14_81922; ({ const Value t195439[] = {({ const Value t195440[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t195440, uint32_t(5)); }), TX(1414)}; invoke(t195438, NM(166), SITE(123895), t195439, uint32_t(2)); }); });
(void)({ const Value t195441 = P14_81922; ({ const Value t195442[] = {({ const Value t195443[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t195443, uint32_t(5)); }), TX(1414)}; invoke(t195441, NM(166), SITE(123896), t195442, uint32_t(2)); }); });
(void)({ const Value t195444 = P14_81922; ({ const Value t195445[] = {({ const Value t195446[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t195446, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t195444, NM(166), SITE(123897), t195445, uint32_t(2)); }); });
for (Walk t195447(listed({Value(30.0), Value(37.2), Value(44.4)})); t195447.next();) { Value x_81924 = t195447.now();
{
(void)({ const Value t195448 = P14_81922; ({ const Value t195449[] = {({ const Value t195450[] = {x_81924, Value((-47.6)), Value(2.9)}; call(G.ell_3620, undefined, t195450, uint32_t(3)); }), TX(1414)}; invoke(t195448, NM(166), SITE(123898), t195449, uint32_t(2)); }); });
(void)({ const Value t195451 = P14_81922; ({ const Value t195452[] = {({ const Value t195453[] = {x_81924, Value((-47.6)), Value(2.9)}; call(G.ell_3620, undefined, t195453, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t195451, NM(168), SITE(123899), t195452, uint32_t(4)); }); });
(void)({ const Value t195454 = P14_81922; ({ const Value t195455[] = {glue({TX(1625), x_81924, TX(10557)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t195454, NM(168), SITE(123900), t195455, uint32_t(4)); }); });
}
}
(void)({ const Value t195456 = P14_81922; ({ const Value t195457[] = {TX(10558), Value(0.5), TX(1414), Value(0.6)}; invoke(t195456, NM(168), SITE(123901), t195457, uint32_t(4)); }); });
(void)({ const Value t195458 = P14_81922; ({ const Value t195459[] = {TX(10559), Value(0.6), TX(1414), Value(0.7)}; invoke(t195458, NM(168), SITE(123902), t195459, uint32_t(4)); }); });
(void)({ const Value t195460[] = {P14_81922, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3646, undefined, t195460, uint32_t(5)); });
(void)({ const Value t195461[] = {P14_81922, Value(50.0), Value(21.0)}; call(G.mirror7_3626, undefined, t195461, uint32_t(3)); });
return undefined;
}
// function 119918
Value w14111(const Call& c) { (void)c;   Box* x_82567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_82568 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t200035 = listOf(c[0]); Value a3_82570 = element(t200035, 0.0); Value b_82571 = element(t200035, 1.0); 
return glue({({ const Value t200036 = add(x_82567->v, a3_82570); ({ const Value t200037[] = {Value(1.0)}; invoke(t200036, NM(157), SITE(125701), t200037, uint32_t(1)); }); }), TX(25), ({ const Value t200038 = add(y_82568->v, b_82571); ({ const Value t200039[] = {Value(1.0)}; invoke(t200038, NM(157), SITE(125702), t200039, uint32_t(1)); }); })});
}
// front 123451
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83458 = c[0]; 
(void)({ const Value t206450 = P14_83458; ({ const Value t206451[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t206450, NM(518), SITE(128065), t206451, uint32_t(3)); }); });
if (!truthy(get(get(P14_83458, NM(94), SITE(128066)), NM(958), SITE(128067)))) {
{
Value W8_83467 = TX(12746);
(void)({ const Value t206452 = P14_83458; ({ const Value t206453[] = {W8_83467, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206452, NM(166), SITE(128068), t206453, uint32_t(2)); }); });
(void)({ const Value t206454 = P14_83458; ({ const Value t206455[] = {W8_83467, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t206454, NM(201), SITE(128069), t206455, uint32_t(4)); }); });
(void)({ const Value t206456 = P14_83458; ({ const Value t206457[] = {TX(12745), TX(1436)}; invoke(t206456, NM(76), SITE(128070), t206457, uint32_t(2)); }); });
}
}
Value H6_83459 = ({ const Value t206458[] = {TX(12747)}; call(G.half2_3567, undefined, t206458, uint32_t(1)); });
(void)({ const Value t206459 = P14_83458; ({ const Value t206460[] = {H6_83459, TX(1436)}; invoke(t206459, NM(166), SITE(128071), t206460, uint32_t(2)); }); });
(void)({ const Value t206461 = P14_83458; ({ const Value t206462[] = {H6_83459, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.6), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206461, NM(201), SITE(128072), t206462, uint32_t(4)); }); });
Value B12_83460 = ({ const Value t206463[] = {TX(12748)}; call(G.half2_3567, undefined, t206463, uint32_t(1)); });
(void)({ const Value t206464 = P14_83458; ({ const Value t206465[] = {B12_83460, TX(1436)}; invoke(t206464, NM(166), SITE(128073), t206465, uint32_t(2)); }); });
(void)({ const Value t206466 = P14_83458; ({ const Value t206467[] = {B12_83460, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.14), TX(1414), Value(0.08)}), listed({Value(0.3), TX(1557), Value(0.1)}), listed({Value(0.46), TX(1557), Value(0.02)}), listed({Value(0.6), TX(1557), Value(0.2)}), listed({Value(0.64), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1414), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.36)})})}; invoke(t206466, NM(201), SITE(128074), t206467, uint32_t(4)); }); });
(void)({ const Value t206468 = P14_83458; ({ const Value t206469[] = {B12_83460, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.06), TX(1414), Value(0.06)}), listed({Value(0.16), TX(1557), Value(0.16)}), listed({Value(0.27), TX(1414), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.06)}), listed({Value(0.73), TX(1414), Value(0.1)}), listed({Value(0.84), TX(1557), Value(0.16)}), listed({Value(0.94), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.32)})})}; invoke(t206468, NM(1752), SITE(128075), t206469, uint32_t(4)); }); });
for (Walk t206470(listed({Value(1.0), Value((-1.0))})); t206470.next();) { Value s2_83468 = t206470.now();
(void)({ const Value t206471 = P14_83458; ({ const Value t206472[] = {({ const Value t206473[] = {glue({Value((num(s2_83468) * 58.0)), TX(12749), Value((num(s2_83468) * 64.0)), TX(12750), Value((num(s2_83468) * 58.0)), TX(12751), Value((num(s2_83468) * 50.0)), TX(12752), Value((num(s2_83468) * 43.0)), TX(12752), Value((num(s2_83468) * 48.0)), TX(12683)})}; call(G.shut_3569, undefined, t206473, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.02)}), listed({Value(0.6), TX(1414), Value(0.13)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t206471, NM(201), SITE(128076), t206472, uint32_t(4)); }); });
}
(void)({ const Value t206474 = P14_83458; ({ const Value t206475[] = {({ const Value t206476[] = {TX(12753)}; call(G.run4_3570, undefined, t206476, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.45)}; invoke(t206474, NM(168), SITE(128077), t206475, uint32_t(4)); }); });
Value n3_83461 = ({ const Value t206477[] = {TX(12754)}; call(G.shut_3569, undefined, t206477, uint32_t(1)); });
(void)({ const Value t206478 = P14_83458; ({ const Value t206479[] = {n3_83461, TX(1406)}; invoke(t206478, NM(166), SITE(128078), t206479, uint32_t(2)); }); });
(void)({ const Value t206480 = P14_83458; ({ const Value t206481[] = {n3_83461, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.25)}), listed({Value(0.4), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.85)})})}; invoke(t206480, NM(201), SITE(128079), t206481, uint32_t(4)); }); });
Value F6_83462 = ({ const Value t206482[] = {TX(12755)}; call(G.half2_3567, undefined, t206482, uint32_t(1)); }); Value g_83463 = ({ const Value t206483[] = {TX(12756)}; call(G.half2_3567, undefined, t206483, uint32_t(1)); });
(void)({ const Value t206484[] = {P14_83458, F6_83462, g_83463, Value(66.0), Value(96.0)}; call(G.pane5_3576, undefined, t206484, uint32_t(5)); });
(void)({ const Value t206485 = P14_83458; ({ const Value t206486[] = {({ const Value t206487[] = {TX(12757)}; call(G.shut_3569, undefined, t206487, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.13)})})}; invoke(t206485, NM(201), SITE(128080), t206486, uint32_t(4)); }); });
(void)({ const Value t206488 = P14_83458; ({ const Value t206489[] = {({ const Value t206490[] = {TX(12758)}; call(G.run4_3570, undefined, t206490, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t206488, NM(168), SITE(128081), t206489, uint32_t(4)); }); });
(void)({ const Value t206491 = P14_83458; ({ const Value t206492[] = {({ const Value t206493[] = {TX(12759)}; call(G.run4_3570, undefined, t206493, uint32_t(1)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t206491, NM(168), SITE(128082), t206492, uint32_t(4)); }); });
{ double i_83469 = 0.0;
for (; (i_83469 < 5.0); (i_83469 = (i_83469 + 1.0))) {
{
double y_83470 = (57.6 + (i_83469 * 1.75)); double a2_83471 = (66.0 + (i_83469 * 0.6)); double b_83472 = (92.0 - (i_83469 * 1.7));
(void)({ const Value t206495 = P14_83458; ({ const Value t206496[] = {glue({TX(1625), Value(a2_83471), TX(25), Value(y_83470), TX(2426), Value(b_83472), TX(25), Value((y_83470 - 0.5))}), Value(0.8), TX(1414), Value(0.62)}; invoke(t206495, NM(1753), SITE(128083), t206496, uint32_t(4)); }); });
(void)({ const Value t206497 = P14_83458; ({ const Value t206498[] = {glue({TX(1625), Value(a2_83471), TX(25), Value((y_83470 + 0.55)), TX(2426), Value(b_83472), TX(25), Value((y_83470 + 0.05))}), Value(0.3), TX(1557), Value(0.45)}; invoke(t206497, NM(1753), SITE(128084), t206498, uint32_t(4)); }); });
}
} }
Value L2_83464 = ({ const Value t206499[] = {TX(12760)}; call(G.shut_3569, undefined, t206499, uint32_t(1)); });
(void)({ const Value t206500 = P14_83458; ({ const Value t206501[] = {L2_83464, TX(1436)}; invoke(t206500, NM(76), SITE(128085), t206501, uint32_t(2)); }); });
(void)({ const Value t206502 = P14_83458; ({ const Value t206503[] = {L2_83464, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.12)}), listed({Value(0.5), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t206502, NM(1754), SITE(128086), t206503, uint32_t(4)); }); });
(void)({ const Value t206504 = P14_83458; ({ const Value t206505[] = {({ const Value t206506[] = {TX(12761)}; call(G.shut_3569, undefined, t206506, uint32_t(1)); }), TX(1414), Value(0.16)}; invoke(t206504, NM(76), SITE(128087), t206505, uint32_t(3)); }); });
for (Walk t206507(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t206507.next();) { const Value t206508 = listOf(t206507.now()); Value r_83473 = element(t206508, 0.0); Value c2_83474 = element(t206508, 1.0);
(void)({ const Value t206509 = P14_83458; ({ const Value t206510[] = {({ const Value t206511[] = {Value(86.0), Value(43.0), r_83473}; call(G.ov2_3571, undefined, t206511, uint32_t(3)); }), c2_83474}; invoke(t206509, NM(76), SITE(128088), t206510, uint32_t(2)); }); });
}
(void)({ const Value t206512 = P14_83458; ({ const Value t206513[] = {TX(173), ({ const Value t206514[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3571, undefined, t206514, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t206512, NM(225), SITE(128089), t206513, uint32_t(3)); }); });
(void)({ const Value t206515 = P14_83458; ({ const Value t206516[] = {({ const Value t206517[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3571, undefined, t206517, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t206515, NM(1754), SITE(128090), t206516, uint32_t(4)); }); });
(void)({ const Value t206518 = P14_83458; ({ const Value t206519[] = {TX(12762), Value(0.25), TX(2448), Value(0.5)}; invoke(t206518, NM(1753), SITE(128091), t206519, uint32_t(4)); }); });
(void)({ const Value t206520 = P14_83458; ({ const Value t206521[] = {TX(1838), ({ const Value t206522[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3571, undefined, t206522, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t206520, NM(225), SITE(128092), t206521, uint32_t(3)); }); });
(void)({ const Value t206523 = P14_83458; ({ const Value t206524[] = {({ const Value t206525[] = {TX(12763)}; call(G.shut_3569, undefined, t206525, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206523, NM(1754), SITE(128093), t206524, uint32_t(4)); }); });
(void)({ const Value t206526 = P14_83458; ({ const Value t206527[] = {({ const Value t206528[] = {TX(12764)}; call(G.shut_3569, undefined, t206528, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.16)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t206526, NM(1754), SITE(128094), t206527, uint32_t(4)); }); });
(void)({ const Value t206529 = P14_83458; ({ const Value t206530[] = {L2_83464, Value(0.5), TX(1414), Value(0.7)}; invoke(t206529, NM(1753), SITE(128095), t206530, uint32_t(4)); }); });
for (Walk t206531(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t206531.next();) { const Value t206532 = listOf(t206531.now()); Value x_83475 = element(t206532, 0.0); Value y_83476 = element(t206532, 1.0);
(void)({ const Value t206533 = P14_83458; ({ const Value t206534[] = {({ const Value t206535[] = {x_83475, y_83476, Value(0.5)}; call(G.ov2_3571, undefined, t206535, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t206533, NM(76), SITE(128096), t206534, uint32_t(3)); }); });
}
Value M7_83465 = ({ const Value t206536[] = {TX(12765)}; call(G.half2_3567, undefined, t206536, uint32_t(1)); });
(void)({ const Value t206537 = P14_83458; ({ const Value t206538[] = {M7_83465, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t206537, NM(166), SITE(128097), t206538, uint32_t(2)); }); });
(void)({ const Value t206539 = P14_83458; ({ const Value t206540[] = {M7_83465, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t206539, NM(201), SITE(128098), t206540, uint32_t(4)); }); });
(void)({ const Value t206541 = P14_83458; ({ const Value t206542[] = {TX(12766), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t206541, NM(1753), SITE(128099), t206542, uint32_t(4)); }); });
(void)({ const Value t206543 = P14_83458; ({ const Value t206544[] = {({ const Value t206545[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3572, undefined, t206545, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t206543, NM(166), SITE(128100), t206544, uint32_t(2)); }); });
(void)({ const Value t206546 = P14_83458; ({ const Value t206547[] = {({ const Value t206548[] = {TX(12767)}; call(G.half2_3567, undefined, t206548, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t206546, NM(168), SITE(128101), t206547, uint32_t(4)); }); });
Value S37_83466 = ({ const Value t206549[] = {TX(12768)}; call(G.half2_3567, undefined, t206549, uint32_t(1)); });
(void)({ const Value t206550 = P14_83458; ({ const Value t206551[] = {S37_83466, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t206550, NM(166), SITE(128102), t206551, uint32_t(2)); }); });
(void)({ const Value t206552 = P14_83458; ({ const Value t206553[] = {S37_83466, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206552, NM(201), SITE(128103), t206553, uint32_t(4)); }); });
return undefined;
}
// r 124449
Value f14346(Value z_84053, Value x02_84045, Value y02_84047, Value x12_84046, Value y12_84048) { 
return listed({listed({x02_84045, y02_84047, z_84053}), listed({x12_84046, y02_84047, z_84053}), listed({x12_84046, y12_84048, z_84053}), listed({x02_84045, y12_84048, z_84053})});
}
// rod 124453
Value w14347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84054 = c[0]; Value r_84055 = c[1]; Value col_84056 = c[2]; Value t208198 = c[3]; if (t208198.undef()) t208198 = Value(object()); const Value t208199 = t208198; needObject(t208199); Value t208200 = get(t208199, NM(97), SITE(128515)); if (t208200.undef()) t208200 = Value(8.0); Value n3_84057 = t208200; Value t208201 = get(t208199, NM(483), SITE(128516)); if (t208201.undef()) t208201 = Value(true); Value ends4_84058 = t208201; Value t208202 = get(t208199, NM(3055), SITE(128517)); if (t208202.undef()) t208202 = Value(false); Value fins_84059 = t208202; Value cap3_84060 = get(t208199, NM(570), SITE(128518)); 
Box* u_84061 = box(null);
Value R3_84062 = ({ const Value t208203 = l_84054; ({ const Value t208204[] = {Value(function(w14348, "", 2, {l_84054, Value(reinterpret_cast<uint64_t>(u_84061), 0), r_84055, n3_84057}, 2))}; invoke(t208203, NM(41), SITE(128519), t208204, uint32_t(1)); }); });
{ double i_84073 = 0.0;
for (; ({ double t208206 = i_84073; (t208206 < (num(lengthOf(R3_84062, SITE(128520))) - 1.0)); }); (i_84073 = (i_84073 + 1.0))) {
{ double j_84074 = 0.0;
for (; less(Value(j_84074), n3_84057, 0); (j_84074 = (j_84074 + 1.0))) {
{
double k_84075 = Jmod((j_84074 + 1.0), num(n3_84057)); Value a2_84076 = element(R3_84062, i_84073); Value b_84077 = element(R3_84062, (i_84073 + 1.0)); Value uv_84078 = ({ const Value t208208 = fins_84059; !truthy(t208208) ? t208208 : listed({listed({element(get(self, NM(1611), SITE(128521)), 0.0), element(get(self, NM(1611), SITE(128522)), 2.0)}), listed({element(get(self, NM(1611), SITE(128523)), 0.0), element(get(self, NM(1611), SITE(128524)), 2.0)}), listed({element(get(self, NM(1611), SITE(128525)), 1.0), element(get(self, NM(1611), SITE(128526)), 2.0)}), listed({element(get(self, NM(1611), SITE(128527)), 1.0), element(get(self, NM(1611), SITE(128528)), 2.0)})}); });
(void)({ const Value t208209 = self; ({ const Value t208210[] = {listed({({ const Value t208211[] = {get(a2_84076, NM(584), SITE(128529)), ({ Value t208212 = get(a2_84076, NM(168), SITE(128530)); element(t208212, j_84074); }), get(a2_84076, NM(529), SITE(128531))}; call(G.add9_3750, undefined, t208211, uint32_t(3)); }), ({ const Value t208213[] = {get(a2_84076, NM(584), SITE(128532)), element(get(a2_84076, NM(168), SITE(128533)), k_84075), get(a2_84076, NM(529), SITE(128534))}; call(G.add9_3750, undefined, t208213, uint32_t(3)); }), ({ const Value t208214[] = {get(b_84077, NM(584), SITE(128535)), element(get(b_84077, NM(168), SITE(128536)), k_84075), get(b_84077, NM(529), SITE(128537))}; call(G.add9_3750, undefined, t208214, uint32_t(3)); }), ({ const Value t208215[] = {get(b_84077, NM(584), SITE(128538)), ({ Value t208216 = get(b_84077, NM(168), SITE(128539)); element(t208216, j_84074); }), get(b_84077, NM(529), SITE(128540))}; call(G.add9_3750, undefined, t208215, uint32_t(3)); })}), listed({({ Value t208217 = get(a2_84076, NM(168), SITE(128541)); element(t208217, j_84074); }), element(get(a2_84076, NM(168), SITE(128542)), k_84075), element(get(b_84077, NM(168), SITE(128543)), k_84075), ({ Value t208218 = get(b_84077, NM(168), SITE(128544)); element(t208218, j_84074); })}), col_84056, ({ const Value t208219 = uv_84078; truthy(t208219) ? t208219 : ({ 0.0; undefined; }); })}; invoke(t208209, NM(1605), SITE(128545), t208210, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_84058)) {
for (Walk t208220(listed({listed({element(R3_84062, 0.0), Value((-1.0))}), listed({({ const Value t208222 = R3_84062; ({ const Value t208223[] = {Value((-1.0))}; invoke(t208222, NM(6), SITE(128546), t208223, uint32_t(1)); }); }), Value(1.0)})})); t208220.next();) { const Value t208221 = listOf(t208220.now()); Value e_84079 = element(t208221, 0.0); Value s2_84080 = element(t208221, 1.0);
{
Value f3_84081 = ({ const Value t208224 = get(e_84079, NM(766), SITE(128547)); ({ const Value t208225[] = {Value(function(w14352, "", 1, {s2_84080}, 2))}; invoke(t208224, NM(41), SITE(128548), t208225, uint32_t(1)); }); });
{ double j_84083 = 1.0;
for (; ({ double t208227 = j_84083; (t208227 < (num(n3_84057) - 1.0)); }); (j_84083 = (j_84083 + 1.0))) {
(void)({ const Value t208228 = self; ({ const Value t208229[] = {({ const Value t208230 = listed({Value(0.0), Value(j_84083), Value((j_84083 + 1.0))}); ({ const Value t208231[] = {Value(function(w14353, "", 1, {e_84079}, 2))}; invoke(t208230, NM(41), SITE(128549), t208231, uint32_t(1)); }); }), listed({f3_84081, f3_84081, f3_84081}), (truthy(({ const Value t208232 = cap3_84060; !truthy(t208232) ? t208232 : Value(less(s2_84080, Value(0.0), 1)); })) ? cap3_84060 : col_84056)}; invoke(t208228, NM(3053), SITE(128550), t208229, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t208233 = self; invoke(t208233, NM(644), SITE(128551), nullptr, uint32_t(0)); });
return undefined;
}
// ring5 124489
Value f14363(Value z_84122, double k_84123, Value d_84112, double C4_84113, double S37_84114) { 
return ({ const Value t208311 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t208312[] = {Value(function(w14364, "", 1, {Value(k_84123), z_84122, d_84112, Value(C4_84113), Value(S37_84114)}, 2))}; invoke(t208311, NM(41), SITE(128577), t208312, uint32_t(1)); }); });
}
// at 124962
Value w14417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84309 = c[0]; 
(void)({ const Value t208743 = q2_84309; set(self, NM(1252), t208743, SITE(129041)); t208743; });
if (truthy(get(q2_84309, NM(2905), SITE(129042)))) {
(void)({ const Value t208744 = get(q2_84309, NM(2905), SITE(129043)); set(self, NM(1758), t208744, SITE(129044)); t208744; });
}
if (truthy(get(self, NM(117), SITE(129045)))) {
(void)({ const Value t208745 = get(self, NM(117), SITE(129046)); ({ const Value t208746[] = {made(SHAPE(242), {q2_84309})}; invoke(t208745, NM(2335), SITE(129047), t208746, uint32_t(1)); }); });
} else {
(void)({ const Value t208747 = get(self, NM(200), SITE(129048)); ({ const Value t208748[] = {q2_84309}; invoke(t208747, NM(6), SITE(129049), t208748, uint32_t(1)); }); });
}
return undefined;
}
// sh2 125396
Value w14461(const Call& c) { (void)c;     Value c2_84484 = c[0]; Value k_84485 = c[1]; 
return ({ const Value t209296 = c2_84484; ({ const Value t209297[] = {Value(function(w14462, "", 1, {k_84485}, 2))}; invoke(t209296, NM(41), SITE(129552), t209297, uint32_t(1)); }); });
}
// quad2 125618
Value f14495(Value a2_84673, Value b_84674, Value c2_84675, Value d_84676, double u0_84677, double v0_84678, double u1_84679, double v1_84680, double k_84681, Box* n3_84668, Value v_84667) { 
if (({ Value t209718 = add(n3_84668->v, Value(42.0)); less(t209718, lengthOf(v_84667, SITE(129883)), 1); })) {
return undefined;
}
for (Walk t209719(listed({listed({a2_84673, Value(u0_84677), Value(v0_84678)}), listed({b_84674, Value(u1_84679), Value(v0_84678)}), listed({c2_84675, Value(u1_84679), Value(v1_84680)}), listed({a2_84673, Value(u0_84677), Value(v0_84678)}), listed({c2_84675, Value(u1_84679), Value(v1_84680)}), listed({d_84676, Value(u0_84677), Value(v1_84680)})})); t209719.next();) { const Value t209720 = listOf(t209719.now()); Value p_84682 = element(t209720, 0.0); Value x_84683 = element(t209720, 1.0); Value y_84684 = element(t209720, 2.0);
{
(void)({ double t209723 = ({ const double t209721 = num(n3_84668->v); n3_84668->v = Value((t209721 + 1.0)); t209721; }); ({ const Value t209722 = element(p_84682, 0.0); put(v_84667, Value(t209723), t209722); t209722; }); });
(void)({ double t209726 = ({ const double t209724 = num(n3_84668->v); n3_84668->v = Value((t209724 + 1.0)); t209724; }); ({ const Value t209725 = element(p_84682, 1.0); put(v_84667, Value(t209726), t209725); t209725; }); });
(void)({ double t209729 = ({ const double t209727 = num(n3_84668->v); n3_84668->v = Value((t209727 + 1.0)); t209727; }); ({ const Value t209728 = element(p_84682, 2.0); put(v_84667, Value(t209729), t209728); t209728; }); });
(void)({ const Value t209731 = x_84683; put(v_84667, Value(({ const double t209730 = num(n3_84668->v); n3_84668->v = Value((t209730 + 1.0)); t209730; })), t209731); t209731; });
(void)({ const Value t209733 = y_84684; put(v_84667, Value(({ const double t209732 = num(n3_84668->v); n3_84668->v = Value((t209732 + 1.0)); t209732; })), t209733); t209733; });
(void)({ const double t209735 = 0.0; put(v_84667, Value(({ const double t209734 = num(n3_84668->v); n3_84668->v = Value((t209734 + 1.0)); t209734; })), Value(t209735)); t209735; });
(void)({ const double t209737 = k_84681; put(v_84667, Value(({ const double t209736 = num(n3_84668->v); n3_84668->v = Value((t209736 + 1.0)); t209736; })), Value(t209737)); t209737; });
}
}
return undefined;
}
// P14 126598
Value f14561(Value x_85215, Value y_85216, Value z_85217, Value q2_85201, Value M7_85204) { 
return listed({({ Value t211179 = ({ Value t211178 = ({ Value t211177 = get(q2_85201, NM(0), SITE(131188)); add(t211177, Value((num(element(M7_85204, 0.0)) * num(x_85215)))); }); add(t211178, Value((num(element(M7_85204, 4.0)) * num(y_85216)))); }); add(t211179, Value((num(element(M7_85204, 8.0)) * num(z_85217)))); }), ({ Value t211182 = ({ Value t211181 = ({ Value t211180 = get(q2_85201, NM(33), SITE(131189)); add(t211180, Value((num(element(M7_85204, 1.0)) * num(x_85215)))); }); add(t211181, Value((num(element(M7_85204, 5.0)) * num(y_85216)))); }); add(t211182, Value((num(element(M7_85204, 9.0)) * num(z_85217)))); }), ({ Value t211185 = ({ Value t211184 = ({ Value t211183 = get(q2_85201, NM(88), SITE(131190)); add(t211183, Value((num(element(M7_85204, 2.0)) * num(x_85215)))); }); add(t211184, Value((num(element(M7_85204, 6.0)) * num(y_85216)))); }); add(t211185, Value((num(element(M7_85204, 10.0)) * num(z_85217)))); })});
}
Value w14561(const Call& c) { (void)c; const Value q2_85201 = c.fn->held_()[0]; const Value M7_85204 = c.fn->held_()[1]; return Value(f14561(c[0], c[1], c[2], q2_85201, M7_85204)); }
// function 127088
Value w14609(const Call& c) { (void)c;     Value a2_85561 = c[0]; Value b_85562 = c[1]; 
return Value(({ Value t212284 = get(b_85562, NM(64), SITE(132148)); (num(t212284) - num(get(a2_85561, NM(64), SITE(132149)))); }));
}
// function 127168
Value w14617(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_85472 = c.fn->held_()[0]; const Value sc_85510 = c.fn->held_()[1]; const Value s2_85471 = c.fn->held_()[2]; const Value eye3_85493 = c.fn->held_()[3]; const Value lit6_85511 = c.fn->held_()[4];  Value w2_85583 = c[0]; 
(void)({ const Value t212310 = gl_85472; ({ const Value t212311[] = {TX(12892), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_85583})}; invoke(t212310, NM(162), SITE(132168), t212311, uint32_t(2)); }); });
for (Walk t212312(({ const Value t212317 = ({ const Value t212315 = ({ Arr* t212313 = array(1); spread(t212313, ({ const Value t212314 = get(sc_85510, NM(312), SITE(132169)); invoke(t212314, NM(1277), SITE(132170), nullptr, uint32_t(0)); })); Value{t212313}; }); ({ const Value t212316[] = {Value(function(w14618, "", 1, {s2_85471}, 2))}; invoke(t212315, NM(4), SITE(132171), t212316, uint32_t(1)); }); }); ({ const Value t212318[] = {Value(function(w14619, "", 2, {}, 2))}; invoke(t212317, NM(21), SITE(132172), t212318, uint32_t(1)); }); })); t212312.next();) { Value q2_85587 = t212312.now();
{
(void)({ const Value t212319 = gl_85472; ({ const Value t212320[] = {get(q2_85587, NM(104), SITE(132173))}; invoke(t212319, NM(899), SITE(132174), t212320, uint32_t(1)); }); });
(void)f14614(q2_85587, gl_85472, lit6_85511);
Value e_85588 = ({ const Value t212321 = self; ({ const Value t212322[] = {q2_85587, eye3_85493}; invoke(t212321, NM(3157), SITE(132175), t212322, uint32_t(2)); }); }); double d_85589 = ({ const double t212324 = ({ Value t212323 = element(e_85588, 0.0); Jhypot(num(t212323), num(element(e_85588, 2.0))); }); truthy(t212324) ? t212324 : 1.0; });
(void)({ const Value t212325 = gl_85472; ({ const Value t212326[] = {TX(2422), e_85588}; invoke(t212325, NM(162), SITE(132176), t212326, uint32_t(2)); }); });
(void)({ const Value t212327 = gl_85472; ({ const Value t212328[] = {TX(497), (truthy(get(q2_85587, NM(958), SITE(132180))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_85587, NM(618), SITE(132179))) ? listed({Value(std::sin(num(get(q2_85587, NM(75), SITE(132177))))), Value((-std::cos(num(get(q2_85587, NM(75), SITE(132178))))))}) : listed({Value(((-num(element(e_85588, 2.0))) / d_85589)), Value((num(element(e_85588, 0.0)) / d_85589))})))}; invoke(t212327, NM(162), SITE(132181), t212328, uint32_t(2)); }); });
(void)({ const Value t212329 = gl_85472; ({ const Value t212330[] = {get(q2_85587, NM(200), SITE(132182))}; invoke(t212329, NM(279), SITE(132183), t212330, uint32_t(1)); }); });
}
}
return undefined;
}
// function 127587
Value w14661(const Call& c) { (void)c;   const Value c2_85825 = c.fn->held_()[0];  Value i_85827 = c[0]; 
return ({ const Value t212922[] = {({ const Value t212923 = c2_85825; ({ const Value t212924[] = {i_85827, add(i_85827, Value(2.0))}; invoke(t212923, NM(197), SITE(132747), t212924, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(132746)), undefined, t212922, uint32_t(2)); });
}
// function 127970
Value w14708(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86020 = c.fn->held_()[0];  const Value t213228 = listOf(c[0]); Value k_86032 = element(t213228, 0.0); Value f3_86033 = element(t213228, 1.0); Value hot3_86034 = element(t213228, 2.0); Value m3_86035 = element(t213228, 3.0); 
double x_86036 = (num(m3_86035) * 13.6);
(void)({ const Value t213229 = p_86020; ({ const Value t213230[] = {k_86032, Value(x_86036), Value(6.6), Value(1.5), (truthy(hot3_86034) ? TX(12943) : TX(1647))}; invoke(t213229, NM(1481), SITE(132992), t213230, uint32_t(5)); }); });
(void)({ const Value t213231 = p_86020; ({ const Value t213232[] = {Value((x_86036 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2543)}; invoke(t213231, NM(235), SITE(132993), t213232, uint32_t(5)); }); });
(void)({ const Value t213233 = p_86020; ({ const Value t213234[] = {Value((x_86036 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t213235[] = {f3_86033}; call(G.clamp13_3863, undefined, t213235, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t213236[] = {f3_86033}; call(G.clamp13_3863, undefined, t213236, uint32_t(1)); })))), (truthy(hot3_86034) ? TX(12943) : TX(3501))}; invoke(t213233, NM(235), SITE(132994), t213234, uint32_t(5)); }); });
return undefined;
}
// D9 128621
double f14775(Value p_86419, Value q2_86420) { 
return ({ const double t214127 = ({ double t214126 = ({ Value t214124 = element(p_86419, 0.0); (num(t214124) - num(element(q2_86420, 0.0))); }); Jhypot(t214126, ({ Value t214125 = element(p_86419, 1.0); (num(t214125) - num(element(q2_86420, 1.0))); })); }); truthy(t214127) ? t214127 : 0.000001; });
}
// door 129218
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86721 = c[0]; 
(void)({ const Value t214987 = D9_86721; ({ const Value t214988[] = {TX(13086), TX(1414)}; invoke(t214987, NM(166), SITE(134288), t214988, uint32_t(2)); }); });
(void)({ const Value t214989 = D9_86721; ({ const Value t214990[] = {TX(13087), Value(0.7), TX(2466), Value(0.85)}; invoke(t214989, NM(168), SITE(134289), t214990, uint32_t(4)); }); });
(void)({ const Value t214991 = D9_86721; ({ const Value t214992[] = {({ const Value t214993 = D9_86721; ({ const Value t214994[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t214993, NM(212), SITE(134290), t214994, uint32_t(5)); }); }), TX(1414)}; invoke(t214991, NM(166), SITE(134291), t214992, uint32_t(2)); }); });
(void)({ const Value t214995 = D9_86721; ({ const Value t214996[] = {({ const Value t214997 = D9_86721; ({ const Value t214998[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t214997, NM(212), SITE(134292), t214998, uint32_t(5)); }); }), Value(0.5), TX(2466), Value(0.85)}; invoke(t214995, NM(313), SITE(134293), t214996, uint32_t(4)); }); });
(void)({ const Value t214999 = D9_86721; ({ const Value t215000[] = {({ const Value t215001 = D9_86721; ({ const Value t215002[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t215001, NM(212), SITE(134294), t215002, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.2)}; invoke(t214999, NM(166), SITE(134295), t215000, uint32_t(4)); }); });
Value I2_86722 = TX(13088);
(void)({ const Value t215003 = D9_86721; ({ const Value t215004[] = {I2_86722, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t215003, NM(166), SITE(134296), t215004, uint32_t(2)); }); });
(void)({ const Value t215005 = D9_86721; ({ const Value t215006[] = {I2_86722, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t215005, NM(201), SITE(134297), t215006, uint32_t(2)); }); });
(void)({ const Value t215007 = D9_86721; ({ const Value t215008[] = {TX(13089), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t215007, NM(166), SITE(134298), t215008, uint32_t(4)); }); });
(void)({ const Value t215009 = D9_86721; ({ const Value t215010[] = {TX(13090), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t215009, NM(168), SITE(134299), t215010, uint32_t(5)); }); });
for (Walk t215011(listed({Value(18.0), Value(22.0), Value(26.0)})); t215011.next();) { Value b_86723 = t215011.now();
(void)({ const Value t215012 = D9_86721; ({ const Value t215013[] = {({ const Value t215014 = D9_86721; ({ const Value t215015[] = {b_86723, Value(20.6), add(b_86723, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t215014, NM(212), SITE(134300), t215015, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t215012, NM(166), SITE(134301), t215013, uint32_t(4)); }); });
}
(void)({ const Value t215016[] = {D9_86721, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3915, undefined, t215016, uint32_t(4)); });
return undefined;
}
// function 130525
Value w14939(const Call& c) { (void)c;   const Value C4_87041 = c.fn->held_()[0]; const double mid6_87043 = num(c.fn->held_()[1]); Box* q2_87039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_87038 = c.fn->held_()[3];  Value c2_87072 = c[0]; 
return Value((equal(get(c2_87072, NM(117), SITE(135361)), TX(12951)) && (equal(get(C4_87041, NM(91), SITE(135370)), TX(32)) ? ({ double t216733 = (mid6_87043 + ({ double t216732 = ({ Value t216731 = get(c2_87072, NM(0), SITE(135362)); (num(t216731) - num(get(c2_87072, NM(108), SITE(135363)))); }); (t216732 * num(get(q2_87039->v, NM(117), SITE(135364)))); })); (t216733 < (num(get(box10_87038, NM(30), SITE(135365))) * 0.44)); }) : ({ double t216736 = (mid6_87043 + ({ Value t216735 = ({ Value t216734 = get(c2_87072, NM(0), SITE(135366)); add(t216734, get(c2_87072, NM(108), SITE(135367))); }); (num(t216735) * num(get(q2_87039->v, NM(117), SITE(135368)))); })); (t216736 > (num(get(box10_87038, NM(30), SITE(135369))) * 0.56)); }))));
}
// Y 130724
double f14959(Value d_87165, Value cy_87129, Value fy2_87155, double w_87161, Value k_87127) { 
return (num(cy_87129) - (num(add(fy2_87155, Value((std::sin(w_87161) * num(d_87165))))) * num(k_87127)));
}
// start 133828
Value w15169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88398 = c[0]; 
Value C4_88399 = get(self, NM(110), SITE(138553)); Value L2_88400 = ({ const Value t220675 = ({ const Value t220674 = construct(G.Loose_3291, nullptr, uint32_t(0)); set(self, NM(489), t220674, SITE(138554)); t220674; }); set(self, NM(74), t220675, SITE(138555)); t220675; });
(void)({ const Value t220676 = self; invoke(t220676, NM(161), SITE(138556), nullptr, uint32_t(0)); });
(void)({ const Value t220678 = ({ const Value t220677 = L2_88400; set(self, NM(489), t220677, SITE(138557)); t220677; }); set(self, NM(74), t220678, SITE(138558)); t220678; });
(void)({ const Value t220679 = global(NM(2), SITE(138559)); ({ const Value t220680[] = {L2_88400, made(SHAPE(2080), {made(SHAPE(2081), {get(C4_88399, NM(167), SITE(138560)), Value(({ Value t220681 = get(C4_88399, NM(336), SITE(138561)); (num(t220681) - num(get(C4_88399, NM(530), SITE(138562)))); })), Value(0.0), get(C4_88399, NM(108), SITE(138563)), Value(({ double t220682 = (num(get(C4_88399, NM(11), SITE(138564))) / 2.0); (t220682 - num(get(C4_88399, NM(530), SITE(138565)))); })), Value(({ double t220683 = ((-num(get(C4_88399, NM(11), SITE(138566)))) / 2.0); (t220683 - num(get(C4_88399, NM(530), SITE(138567)))); }))}), get(C4_88399, NM(9), SITE(138568)), Value((num(get(C4_88399, NM(11), SITE(138569))) / 2.0)), Value((-0.4))})}; invoke(t220679, NM(406), SITE(138570), t220680, uint32_t(2)); }); });
(void)({ const Value t220684 = get(q2_88398, NM(9), SITE(138571)); set(self, NM(9), t220684, SITE(138572)); t220684; });
(void)({ const double t220685 = 0.0; set(self, NM(104), Value(t220685), SITE(138573)); t220685; });
(void)({ const Value t220687 = ({ Obj* t220686 = object(4); t220686->put(NM(37), Value(1000000000.0)); t220686->put(NM(272), Value(1000000000.0)); t220686->put(NM(377), Value(1000000000.0)); copyInto(t220686, q2_88398); Value{t220686}; }); set(self, NM(529), t220687, SITE(138574)); t220687; });
Value n3_88401 = ({ const Value t220688 = get(q2_88398, NM(86), SITE(138575)); !t220688.none() ? t220688 : Value(1.0); });
(void)({ const Value t220691 = ({ const Value t220689 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t220690[] = {Value(function(w15170, "", 1, {n3_88401}, 2))}; invoke(t220689, NM(41), SITE(138576), t220690, uint32_t(1)); }); }); set(self, NM(86), t220691, SITE(138577)); t220691; });
if ((std::fabs(num(element(get(self, NM(86), SITE(138578)), 0.0))) < 0.25)) {
(void)({ Value t220693 = get(self, NM(86), SITE(138580)); ({ const double t220692 = (less(element(get(self, NM(86), SITE(138579)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t220693, Value(0.0), Value(t220692)); t220692; }); });
}
double v_88402 = (num(get(q2_88398, NM(1777), SITE(138581))) / 3.6);
(void)({ const Value t220695 = ({ const Value t220694[] = {Value((num(get(q2_88398, NM(1777), SITE(138582))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4059, undefined, t220694, uint32_t(3)); }); set(self, NM(1288), t220695, SITE(138583)); t220695; });
(void)({ const Value t220696 = made(SHAPE(2082), {Value(0.0), Value(0.0), Value(0.0), Value(v_88402), Value(0.0), Value(0.0), Value((equal(get(q2_88398, NM(9), SITE(138584)), TX(13334)) ? 0.55 : 0.0)), Value((equal(get(q2_88398, NM(9), SITE(138585)), TX(13334)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(200), t220696, SITE(138586)); t220696; });
Value m3_88403 = get(self, NM(200), SITE(138587)); double way2_88404 = (less(element(get(self, NM(86), SITE(138588)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_88398, NM(9), SITE(138589)), TX(2547))) {
{
(void)({ const Value t220698 = ({ const Value t220697[] = {get(q2_88398, NM(1777), SITE(138590)), get(C4_88399, NM(9), SITE(138591))}; call(G.blow_3286, undefined, t220697, uint32_t(2)); }); set(self, NM(1063), t220698, SITE(138592)); t220698; });
}
}
if (equal(get(q2_88398, NM(9), SITE(138593)), TX(4622))) {
{
(void)({ const double t220700 = (way2_88404 * num(({ const Value t220699[] = {Value((1.1 + (v_88402 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4059, undefined, t220699, uint32_t(3)); }))); set(m3_88403, NM(30), Value(t220700), SITE(138594)); t220700; });
(void)({ const double t220701 = ((way2_88404 * v_88402) * 0.05); set(m3_88403, NM(3306), Value(t220701), SITE(138595)); t220701; });
}
}
if (equal(get(q2_88398, NM(9), SITE(138596)), TX(1068))) {
{
double s2_88406 = (({ Value t220702 = get(q2_88398, NM(37), SITE(138597)); less(t220702, get(q2_88398, NM(272), SITE(138598)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t220703 = (s2_88406 * 0.1); set(m3_88403, NM(75), Value(t220703), SITE(138599)); t220703; });
(void)({ const double t220704 = ((s2_88406 * v_88402) * 0.1); set(m3_88403, NM(3306), Value(t220704), SITE(138600)); t220704; });
}
}
if (equal(get(q2_88398, NM(9), SITE(138601)), TX(1100))) {
{ double i_88407 = 0.0;
for (; (i_88407 < 16.0); (i_88407 = (i_88407 + 1.0))) {
(void)({ const Value t220706 = L2_88400; ({ const Value t220707[] = {Value(3.0), ({ Value t220709 = get(C4_88399, NM(1842), SITE(138602)); add(t220709, Value(((num(({ const Value t220708[] = {Value(i_88407)}; call(G.rand_4065, undefined, t220708, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C4_88399, NM(167), SITE(138603))) * 0.5)), Value(((v_88402 + (num(({ const Value t220710[] = {Value((i_88407 + 50.0))}; call(G.rand_4065, undefined, t220710, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t220711[] = {Value((i_88407 + 90.0))}; call(G.rand_4065, undefined, t220711, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t220712[] = {Value((i_88407 + 20.0))}; call(G.rand_4065, undefined, t220712, uint32_t(1)); })), Value(1.2)}; invoke(t220706, NM(773), SITE(138604), t220707, uint32_t(7)); }); });
} }
}
if (equal(get(q2_88398, NM(9), SITE(138605)), TX(1100))) {
{
(void)({ const Value t220713 = L2_88400; ({ const Value t220714[] = {get(G.BIT_3280, NM(692), SITE(138606)), get(C4_88399, NM(1842), SITE(138607)), Value(0.4), Value((v_88402 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t220713, NM(2976), SITE(138608), t220714, uint32_t(7)); }); });
{ double i_88408 = 0.0;
for (; (i_88408 < 6.0); (i_88408 = (i_88408 + 1.0))) {
(void)({ const Value t220716 = L2_88400; ({ const Value t220717[] = {get(G.BIT_3280, NM(2977), SITE(138609)), get(C4_88399, NM(1842), SITE(138610)), Value(0.4), Value((v_88402 * (0.6 + (0.4 * num(({ const Value t220718[] = {Value(i_88408)}; call(G.rand_4065, undefined, t220718, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t220719[] = {Value((i_88408 + 9.0))}; call(G.rand_4065, undefined, t220719, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t220716, NM(2976), SITE(138611), t220717, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_88398, NM(9), SITE(138612)), TX(6276))) {
{ double i_88409 = 0.0;
for (; (i_88409 < 9.0); (i_88409 = (i_88409 + 1.0))) {
(void)({ const Value t220721 = L2_88400; ({ const Value t220722[] = {get(G.BIT_3280, NM(1150), SITE(138613)), get(C4_88399, NM(530), SITE(138614)), Value(0.3), Value((v_88402 * (0.4 + (0.5 * num(({ const Value t220723[] = {Value(i_88409)}; call(G.rand_4065, undefined, t220723, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t220724[] = {Value((i_88409 + 5.0))}; call(G.rand_4065, undefined, t220724, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t220725[] = {Value((i_88409 + 7.0))}; call(G.rand_4065, undefined, t220725, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t220721, NM(2976), SITE(138615), t220722, uint32_t(7)); }); });
} }
}
return undefined;
}
// map 134822
Value w15260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_89015 = c.fn->held_()[0]; const Value x_89004 = c.fn->held_()[1]; const Value wide4_89011 = c.fn->held_()[2]; const Value w_89005 = c.fn->held_()[3]; const Value f3_89010 = c.fn->held_()[4]; const Value rival_89002 = c.fn->held_()[5]; const double crown3_89017 = num(c.fn->held_()[6]); const bool over21_89013 = truthy(c.fn->held_()[7]); const double mapH_89014 = num(c.fn->held_()[8]); const Value end_89008 = c.fn->held_()[9]; const Value FIN_89007 = c.fn->held_()[10]; const Value t_89001 = c.fn->held_()[11]; const Value h4_89006 = c.fn->held_()[12];   
if ((!truthy(menu_89015) && less(get(G.HUD_143, NM(1562), SITE(140186)), Value(2.0), 0))) {
{
(void)({ const Value t222311 = x_89004; invoke(t222311, NM(54), SITE(140187), nullptr, uint32_t(0)); });
double l_89044 = (truthy(wide4_89011) ? (num(w_89005) * 0.15) : (num(get(f3_89010, NM(168), SITE(140188))) - 6.0)); double r_89045 = (truthy(wide4_89011) ? ({ double t222315 = (num(w_89005) * 0.215); Jmax(t222315, num(add(({ double t222314 = (num(w_89005) - num(get(f3_89010, NM(275), SITE(140189)))); add(Value(t222314), ({ const Value t222312 = self; ({ const Value t222313[] = {x_89004, rival_89002}; invoke(t222312, NM(1939), SITE(140190), t222313, uint32_t(2)); }); })); }), Value(14.0)))); }) : (num(get(f3_89010, NM(108), SITE(140191))) - 6.0));
(void)({ const Value t222316 = x_89004; ({ const Value t222317[] = {Value(l_89044), Value((crown3_89017 + (over21_89013 ? 4.0 : 0.0)))}; invoke(t222316, NM(165), SITE(140192), t222317, uint32_t(2)); }); });
(void)({ const Value t222318 = self; ({ const Value t222319[] = {x_89004, Value(((num(w_89005) - l_89044) - r_89045)), Value((truthy(wide4_89011) ? 42.0 : mapH_89014)), end_89008, FIN_89007, t_89001, rival_89002, ({ const Value t222320 = wide4_89011; truthy(t222320) ? t222320 : Value(over21_89013); })}; invoke(t222318, NM(41), SITE(140193), t222319, uint32_t(8)); }); });
(void)({ const Value t222321 = x_89004; invoke(t222321, NM(61), SITE(140194), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t222332 = ({ const Value t222323 = ({ const Value t222322 = wide4_89011; !truthy(t222322) ? t222322 : Value(less(get(t_89001, NM(1717), SITE(140195)), Value(2.0), 3)); }); !truthy(t222323) ? t222323 : Value(less(get(G.HUD_143, NM(1562), SITE(140196)), Value(3.0), 0)); }); !truthy(t222332) ? t222332 : Value(!truthy(({ const Value t222331 = ({ const Value t222324 = get(get(global(NM(31), SITE(140197)), NM(32), SITE(140198)), NM(43), SITE(140199)); ({ const Value t222325[] = {TX(4642)}; invoke(t222324, NM(2240), SITE(140200), t222325, uint32_t(1)); }); }); !truthy(t222331) ? t222331 : ({ Value t222327; t222327 = ({ const Value t222328 = get(self, NM(1453), SITE(140201)); if (t222328.none()) goto L222326; ({ const Value t222329[] = {get(f3_89010, NM(168), SITE(140202)), Value(((num(h4_89006) - num(get(f3_89010, NM(3343), SITE(140203)))) - 2.0)), Value((num(({ Value t222330 = get(f3_89010, NM(168), SITE(140204)); add(t222330, Value(G.BIG_138)); })) - 4.0)), Value(((num(h4_89006) - num(get(f3_89010, NM(3343), SITE(140205)))) + 30.0))}; invoke(t222328, NM(1271), SITE(140206), t222329, uint32_t(4)); }); }); L222326: t222327; }); }))); }))) {
(void)({ double t222336 = Jround(({ double t222334 = std::fabs(num(({ const Value t222333 = get(t_89001, NM(1777), SITE(140207)); truthy(t222333) ? t222333 : Value(0.0); }))); (t222334 * num(get(G.U_107, NM(117), SITE(140208)))); })); Value t222337 = get(G.U_107, NM(97), SITE(140209)); Value t222338 = get(f3_89010, NM(168), SITE(140210)); double t222339 = ((num(h4_89006) - num(get(f3_89010, NM(3343), SITE(140211)))) + 28.0); f21(x_89004, t_89001, t222336, t222337, t222338, t222339, Value((less(get(t_89001, NM(2289), SITE(140212)), Value(0.0), 1) && ({ Value t222335 = get(t_89001, NM(28), SITE(140213)); less(t222335, Value((num(get(t_89001, NM(2289), SITE(140214))) * 0.985)), 1); })))); });
}
return undefined;
}
// alarm 136175
Value w15401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89438 = get(self, NM(919), SITE(141608));
if (truthy(({ const Value t223766 = get(n3_89438, NM(1950), SITE(141609)); !truthy(t223766) ? t223766 : Value(({ double t223765 = ({ Value t223764 = get(self, NM(104), SITE(141610)); (num(t223764) - num(get(n3_89438, NM(836), SITE(141611)))); }); (t223765 < (G.CALM4_4134 + 1.0)); })); }))) {
{
(void)({ const bool t223767 = false; set(n3_89438, NM(1950), Value(t223767), SITE(141612)); t223767; });
(void)({ const Value t223768 = get(self, NM(104), SITE(141613)); set(n3_89438, NM(3419), t223768, SITE(141614)); t223768; });
(void)({ const Value t223769 = Value(array()); set(self, NM(424), t223769, SITE(141615)); t223769; });
}
}
if (truthy(get(n3_89438, NM(1950), SITE(141616)))) {
{
(void)({ const Value t223770 = self; ({ const Value t223771[] = {Value(3.0), listed({TX(976), TX(13521)}), made(SHAPE(2131), {Value(0.5), Value(true)})}; invoke(t223770, NM(2613), SITE(141617), t223771, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_89438, NM(3419), SITE(141618)))) {
(void)({ const double t223773 = ({ Value t223772 = get(n3_89438, NM(3419), SITE(141619)); Jmax(num(t223772), num(add(get(self, NM(104), SITE(141620)), Value(2.4)))); }); set(n3_89438, NM(3419), Value(t223773), SITE(141621)); t223773; });
}
(void)({ const Value t223774 = self; ({ const Value t223775[] = {Value(3.0), Value(0.4)}; invoke(t223774, NM(2006), SITE(141622), t223775, uint32_t(2)); }); });
(void)({ const double t223776 = Jmax(num(get(self, NM(2035), SITE(141623))), 0.9); set(self, NM(2035), Value(t223776), SITE(141624)); t223776; });
(void)({ const double t223778 = Jmax(num(({ const Value t223777 = get(self, NM(1426), SITE(141625)); truthy(t223777) ? t223777 : Value(0.0); })), 9.0); set(self, NM(1426), Value(t223778), SITE(141626)); t223778; });
(void)({ const Value t223779 = self; ({ const Value t223780[] = {Value(3.0), listed({TX(976), TX(13521), TX(976)}), made(SHAPE(2131), {Value(0.8), Value(true)})}; invoke(t223779, NM(2613), SITE(141627), t223780, uint32_t(3)); }); });
(void)({ const Value t223781 = self; invoke(t223781, NM(3409), SITE(141628), nullptr, uint32_t(0)); });
return undefined;
}
// drop 136540
Value w15448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89589 = c[0]; Value t224433 = c[1]; if (t224433.undef()) t224433 = Value(0.4); Value s2_89590 = t224433; 
(void)({ const double t224435 = ({ Value t224434 = get(v_89589, NM(484), SITE(142264)); Jmin(num(t224434), num(add(get(self, NM(104), SITE(142265)), s2_89590))); }); set(v_89589, NM(484), Value(t224435), SITE(142266)); t224435; });
(void)({ const Value t224440 = ({ Arr* t224436 = array(2); spread(t224436, ({ const Value t224438 = ({ const Value t224437 = get(self, NM(940), SITE(142267)); truthy(t224437) ? t224437 : Value(array()); }); ({ const Value t224439[] = {Value(function(w15449, "", 1, {v_89589, self}, 2))}; invoke(t224438, NM(4), SITE(142268), t224439, uint32_t(1)); }); })); t224436->push(v_89589); Value{t224436}; }); set(self, NM(940), t224440, SITE(142269)); t224440; });
(void)({ Value t224442; t224442 = ({ const Value t224443 = self; const Value t224444 = get(t224443, NM(1839), SITE(142270)); if (t224444.none()) goto L224441; ({ const Value t224445[] = {made(SHAPE(2147), {get(self, NM(104), SITE(142271)), get(v_89589, NM(1), SITE(142272)), s2_89590})}; call(t224444, t224443, t224445, uint32_t(1)); }); }); L224441: t224442; });
Value g_89591 = get(v_89589, NM(603), SITE(142273));
if (truthy(g_89591)) {
{
Value c2_89594 = get(self, NM(3433), SITE(142274)); Value a2_89595 = get(c2_89594, NM(3434), SITE(142275));
{ try {
(void)({ const Value t224447 = get(g_89591, NM(603), SITE(142276)); ({ const Value t224448[] = {a2_89595}; invoke(t224447, NM(3435), SITE(142277), t224448, uint32_t(1)); }); });
(void)({ const Value t224449 = get(g_89591, NM(603), SITE(142278)); ({ const Value t224450[] = {Value(0.0), a2_89595, Value((num(s2_89590) / 4.0))}; invoke(t224449, NM(3436), SITE(142279), t224450, uint32_t(3)); }); });
(void)({ const Value t224451 = get(v_89589, NM(824), SITE(142280)); ({ const Value t224452[] = {add(a2_89595, Value((num(s2_89590) * 1.2)))}; invoke(t224451, NM(924), SITE(142281), t224452, uint32_t(1)); }); });
}
 catch (Thrown& t224446) { (void)t224446; 
} }
}
} else {
(void)({ const bool t224453 = true; set(v_89589, NM(2029), Value(t224453), SITE(142282)); t224453; });
}
Value i_89592 = ({ const Value t224454 = get(self, NM(1341), SITE(142283)); ({ const Value t224455[] = {v_89589}; invoke(t224454, NM(334), SITE(142284), t224455, uint32_t(1)); }); });
if (less(i_89592, Value(0.0), 3)) {
(void)({ const Value t224456 = get(self, NM(1341), SITE(142285)); ({ const Value t224457[] = {i_89592, Value(1.0)}; invoke(t224456, NM(292), SITE(142286), t224457, uint32_t(2)); }); });
}
return undefined;
}
// function 136818
Value w15482(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_89700 = c[0]; 
(void)({ const Value t224891 = b_89700; set(self, NM(545), t224891, SITE(142729)); t224891; });
(void)({ const bool t224892 = false; set(self, NM(3014), Value(t224892), SITE(142730)); t224892; });
return undefined;
}
// function 136868
Value w15492(const Call& c) { (void)c;     Value e_89725 = c[0]; 
return Value(({ double t224927 = ({ double t224926 = ({ Value t224923 = ({ const Value t224919 = e_89725; ({ const Value t224920[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t224919, NM(6), SITE(142746), t224920, uint32_t(4)); }); }); (num(t224923) * ({ double t224922 = ({ double t224921 = (num(get(e_89725, NM(3472), SITE(142747))) * 1.5); (t224921 + (num(get(e_89725, NM(3473), SITE(142748))) * 2.0)); }); (t224922 + (0.22 * num(get(e_89725, NM(231), SITE(142749))))); })); }); (t224926 * (0.25 + (0.75 * num(({ const Value t224924 = e_89725; ({ const Value t224925[] = {Value(248.0), Value(180.0)}; invoke(t224924, NM(374), SITE(142750), t224925, uint32_t(2)); }); }))))); }); (t224927 * double(less(get(e_89725, NM(167), SITE(142751)), Value(1900.0), 0))); }));
}
// function 136903
Value w15526(const Call& c) { (void)c;     Value e_89759 = c[0]; 
return Value((({ double t225225 = ({ Value t225222 = ({ const Value t225218 = e_89759; ({ const Value t225219[] = {TX(13554), TX(184)}; invoke(t225218, NM(6), SITE(142897), t225219, uint32_t(2)); }); }); (num(t225222) * num(({ Value t225221 = get(e_89759, NM(3472), SITE(142898)); add(t225221, Value(({ double t225220 = (0.5 * num(get(e_89759, NM(231), SITE(142899)))); (t225220 * num(get(e_89759, NM(3474), SITE(142900)))); }))); }))); }); (t225225 * num(({ const Value t225223 = e_89759; ({ const Value t225224[] = {Value(60.0), Value(205.0)}; invoke(t225223, NM(374), SITE(142901), t225224, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136909
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value e_89765 = c[0]; 
return Value(({ double t225269 = ({ double t225267 = ({ Value t225264 = ({ Value t225262 = ({ const Value t225258[] = {e_89765, TX(13558)}; call(G.at11_4146, undefined, t225258, uint32_t(2)); }); add(t225262, Value(({ double t225261 = (truthy(get(e_89765, NM(1309), SITE(142916))) ? 1.0 : 0.0); (t225261 * num(({ const Value t225259 = e_89765; ({ const Value t225260[] = {TX(13554), TX(184), TX(1743)}; invoke(t225259, NM(6), SITE(142917), t225260, uint32_t(3)); }); }))); }))); }); (num(t225264) * num(({ Value t225263 = get(e_89765, NM(300), SITE(142918)); add(t225263, Value((0.6 * num(get(e_89765, NM(3473), SITE(142919)))))); }))); }); (t225267 * num(({ const Value t225265 = e_89765; ({ const Value t225266[] = {Value(90.0), Value(262.0)}; invoke(t225265, NM(374), SITE(142920), t225266, uint32_t(2)); }); }))); }); (t225269 * num(({ const Value t225268[] = {get(e_89765, NM(84), SITE(142921)), Value(13.0), Value(18.0)}; call(G.up3_4144, undefined, t225268, uint32_t(3)); }))); }));
}
// function 136930
Value w15551(const Call& c) { (void)c;     Value e_89784 = c[0]; 
return Value((({ double t225407 = ({ Value t225404 = ({ const Value t225401 = e_89784; ({ const Value t225402[] = {TX(2031), TX(13564), TX(40)}; invoke(t225401, NM(6), SITE(142986), t225402, uint32_t(3)); }); }); (num(t225404) * num(({ Value t225403 = get(e_89784, NM(300), SITE(142987)); add(t225403, Value((0.3 * num(get(e_89784, NM(3473), SITE(142988)))))); }))); }); (t225407 * num(add(Value(0.4), ({ const Value t225405 = e_89784; ({ const Value t225406[] = {Value(30.0), Value(260.0)}; invoke(t225405, NM(374), SITE(142989), t225406, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137217
Value w15768(const Call& c) { (void)c;     Value e_90009 = c[0]; 
return Value(({ double t226794 = ({ Value t226791 = ({ const Value t226787 = e_90009; ({ const Value t226788[] = {TX(79), TX(7512), TX(1781)}; invoke(t226787, NM(6), SITE(143649), t226788, uint32_t(3)); }); }); (num(t226791) * (truthy(({ const Value t226789 = e_90009; ({ const Value t226790[] = {TX(1725)}; invoke(t226789, NM(6), SITE(143650), t226790, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226794 * num(({ Value t226793 = ({ Value t226792 = get(e_90009, NM(3472), SITE(143651)); add(t226792, Value((num(get(e_90009, NM(3473), SITE(143652))) * 1.4))); }); add(t226793, Value((0.3 * num(get(e_90009, NM(231), SITE(143653)))))); }))); }));
}
// function 137226
Value w15777(const Call& c) { (void)c;     Value e_90018 = c[0]; 
return Value((({ Value t226847 = ({ Value t226844 = ({ Value t226843 = get(e_90018, NM(300), SITE(143676)); add(t226843, Value((0.7 * num(get(e_90018, NM(3473), SITE(143677)))))); }); add(t226844, Value((0.5 * num(get(e_90018, NM(3472), SITE(143678)))))); }); (num(t226847) * num(({ const Value t226845 = e_90018; ({ const Value t226846[] = {TX(79), TX(1887), TX(1781), TX(1835)}; invoke(t226845, NM(6), SITE(143679), t226846, uint32_t(4)); }); }))); }) * 1.2));
}
// function 137267
Value w15815(const Call& c) { (void)c;     Value e_90056 = c[0]; 
return Value((({ double t227095 = ({ Value t227093 = ({ const Value t227091 = e_90056; ({ const Value t227092[] = {TX(40)}; invoke(t227091, NM(6), SITE(143824), t227092, uint32_t(1)); }); }); (num(t227093) * double(!equal(get(e_90056, NM(355), SITE(143825)), TX(13587)))); }); (t227095 * num(({ Value t227094 = get(e_90056, NM(231), SITE(143826)); add(t227094, get(e_90056, NM(3473), SITE(143827))); }))); }) * 0.8));
}
// cools 137785
Value w15923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90349 = c[0]; Value dt_90350 = c[1]; 
Value t_90351 = get(self, NM(104), SITE(144842));
if (truthy(get(o_90349, NM(2211), SITE(144843)))) {
{
(void)({ const double t228317 = Jmin(1.0, num(({ Value t228316 = ({ const Value t228315 = get(self, NM(1256), SITE(144844)); truthy(t228315) ? t228315 : Value(0.0); }); add(t228316, Value((num(dt_90350) / 90.0))); }))); set(self, NM(1256), Value(t228317), SITE(144845)); t228317; });
(void)({ const Value t228320 = ({ Value t228319 = add(t_90351, Value(7.0)); add(t228319, Value((6.0 * num(({ const Value t228318 = self; invoke(t228318, NM(1250), SITE(144846), nullptr, uint32_t(0)); }))))); }); set(self, NM(3506), t228320, SITE(144847)); t228320; });
return undefined;
}
}
if (!less(get(self, NM(1256), SITE(144848)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t228322 = Jmax(0.0, ({ Value t228321 = get(self, NM(1256), SITE(144849)); (num(t228321) - (num(dt_90350) / 190.0)); })); set(self, NM(1256), Value(t228322), SITE(144850)); t228322; });
if (((less(get(self, NM(502), SITE(144851)), Value(2.0), 0) || less(get(self, NM(1256), SITE(144852)), Value(0.12), 0)) || less(t_90351, ({ const Value t228323 = get(self, NM(3506), SITE(144853)); !t228323.none() ? t228323 : Value(0.0); }), 0))) {
return undefined;
}
Value k_90352 = ({ Value t228326 = ({ const Value t228324 = self; ({ const Value t228325[] = {TX(13622)}; invoke(t228324, NM(3502), SITE(144854), t228325, uint32_t(1)); }); }); element(t228326, (less(get(self, NM(1256), SITE(144855)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t228330 = ({ Value t228329 = add(t_90351, Value(15.0)); add(t228329, Value(({ double t228328 = (30.0 * (1.0 - num(get(self, NM(1256), SITE(144856))))); (t228328 * num(add(Value(1.0), ({ const Value t228327 = self; invoke(t228327, NM(1250), SITE(144857), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3506), t228330, SITE(144858)); t228330; });
if (truthy(k_90352)) {
{
(void)({ Value t228332; t228332 = ({ const Value t228333 = get(self, NM(94), SITE(144859)); const Value t228334 = get(t228333, NM(3430), SITE(144860)); if (t228334.none()) goto L228331; ({ const Value t228335[] = {k_90352, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(1256), SITE(144861)))))))}; call(t228334, t228333, t228335, uint32_t(2)); }); }); L228331: t228332; });
(void)({ Value t228337; t228337 = ({ const Value t228338 = self; const Value t228339 = get(t228338, NM(1839), SITE(144862)); if (t228339.none()) goto L228336; ({ const Value t228340[] = {made(SHAPE(2168), {t_90351, k_90352})}; call(t228339, t228338, t228340, uint32_t(1)); }); }); L228336: t228337; });
}
}
return undefined;
}
// function 138156
Value w15963(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_90500 = c.fn->held_()[0]; const Value what_90494 = c.fn->held_()[1];  Value k2_90506 = c[0]; 
return Value((less(lengthOf(all6_90500, SITE(145455)), Value(2.0), 0) || !equal(k2_90506, ({ Value t228964; t228964 = ({ const Value t228965 = get(self, NM(1821), SITE(145456)); if (t228965.none()) goto L228963; element(t228965, what_90494); }); L228963: t228964; }))));
}
// live_ 138208
static Sleeper g15968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_90531 = c[0]; Value b_90532 = c[1]; 
Value all6_90533 = ({ const Value t229047 = self; ({ const Value t229048[] = {get(q2_90531, NM(117), SITE(145526))}; invoke(t229047, NM(884), SITE(145527), t229048, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_90533, SITE(145528))) || !truthy(({ const Value t229049 = self; invoke(t229049, NM(3438), SITE(145529), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t229050 = self; invoke(t229050, NM(3263), SITE(145530), nullptr, uint32_t(0)); });
Value c2_90534 = get(self, NM(3433), SITE(145531)); Value buf2_90535 = (co_await Wait{({ const Value t229051 = self; ({ const Value t229052[] = {element(all6_90533, double(i32(({ Value t229054 = ({ const Value t229053 = self; invoke(t229053, NM(1250), SITE(145532), nullptr, uint32_t(0)); }); (num(t229054) * num(lengthOf(all6_90533, SITE(145533)))); })) | i32(0.0)))}; invoke(t229051, NM(3456), SITE(145534), t229052, uint32_t(1)); }); })});
if (truthy(({ const Value t229056 = ({ const bool t229055 = !truthy(buf2_90535); t229055 ? Value(t229055) : get(b_90532, NM(2029), SITE(145535)); }); truthy(t229056) ? t229056 : Value(!equal(c2_90534, get(self, NM(3433), SITE(145536)))); }))) {
co_return undefined;
}
Value s2_90536 = ({ const Value t229057 = c2_90534; invoke(t229057, NM(3457), SITE(145537), nullptr, uint32_t(0)); }); Value g_90537 = ({ const Value t229058 = c2_90534; invoke(t229058, NM(3452), SITE(145538), nullptr, uint32_t(0)); });
(void)({ const Value t229059 = buf2_90535; set(s2_90536, NM(1643), t229059, SITE(145539)); t229059; });
(void)({ const bool t229060 = true; set(s2_90536, NM(917), Value(t229060), SITE(145540)); t229060; });
(void)({ const double t229061 = 0.0; set(get(g_90537, NM(603), SITE(145541)), NM(475), Value(t229061), SITE(145542)); t229061; });
(void)({ const Value t229062 = s2_90536; ({ const Value t229063[] = {g_90537}; invoke(t229062, NM(3444), SITE(145543), t229063, uint32_t(1)); }); });
if (truthy(get(c2_90534, NM(3462), SITE(145544)))) {
{
(void)({ const Value t229065 = ({ const Value t229064 = c2_90534; invoke(t229064, NM(3462), SITE(145545), nullptr, uint32_t(0)); }); set(b_90532, NM(718), t229065, SITE(145546)); t229065; });
(void)({ const Value t229066 = g_90537; ({ const Value t229067[] = {get(b_90532, NM(718), SITE(145547))}; invoke(t229066, NM(3444), SITE(145548), t229067, uint32_t(1)); }); });
(void)({ const Value t229068 = get(b_90532, NM(718), SITE(145549)); ({ const Value t229069[] = {get(self, NM(256), SITE(145550))}; invoke(t229068, NM(3444), SITE(145551), t229069, uint32_t(1)); }); });
}
} else {
(void)({ const Value t229070 = g_90537; ({ const Value t229071[] = {get(self, NM(256), SITE(145552))}; invoke(t229070, NM(3444), SITE(145553), t229071, uint32_t(1)); }); });
}
(void)({ const Value t229072 = s2_90536; invoke(t229072, NM(912), SITE(145554), nullptr, uint32_t(0)); });
(void)({ const Value t229073 = s2_90536; set(b_90532, NM(824), t229073, SITE(145555)); t229073; });
(void)({ const Value t229074 = g_90537; set(b_90532, NM(603), t229074, SITE(145556)); t229074; });
co_return undefined;
}
Value w15968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139158
Value w16062(const Call& c) { (void)c;   const Value m3_90926 = c.fn->held_()[0];  Value k_90932 = c[0]; 
return element(m3_90926, k_90932);
}
// at14 139350
Value f16083(Value f3_91002) { 
return ({ const Value t230641[] = {add(TX(13673), f3_91002), TX(12880)}; construct(global(NM(3064), SITE(147103)), t230641, uint32_t(2)); });
}
// function 139354
Value w16085(const Call& c) { (void)c;   const Value file2_91004 = c.fn->held_()[0];  Value r_91010 = c[0]; 
if (!truthy(get(r_91010, NM(1196), SITE(147114)))) {
throw Thrown{({ Value t230668 = add(file2_91004, TX(190)); add(t230668, get(r_91010, NM(2386), SITE(147115))); })};
}
return ({ const Value t230669 = r_91010; invoke(t230669, NM(3439), SITE(147116), nullptr, uint32_t(0)); });
}
// wetShare 140754
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value v_91640 = c[0]; Value h4_91641 = c[1]; 
double mm_91642 = Jmin(60.0, num(h4_91641)); double vf_91643 = (22.2 * Jpow((Jmax(mm_91642, 0.3) / 7.0), (-0.259))); double swim2_91644 = ({ Value t232540 = ({ const Value t232538[] = {Value(mm_91642), Value(0.6), Value(1.8)}; call(G.ease_28, undefined, t232538, uint32_t(3)); }); (num(t232540) * num(({ const Value t232539[] = {v_91640, Value((0.66 * vf_91643)), Value((1.21 * vf_91643))}; call(G.ease_28, undefined, t232539, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_91642)) * Jmin(num(v_91640), 36.0)) / 36.0)) * (1.0 - ({ double t232542 = (0.09 * num(({ const Value t232541[] = {Value(mm_91642), Value(1.0), Value(2.5)}; call(G.ease_28, undefined, t232541, uint32_t(3)); }))); (t232542 * Jmin(1.0, (num(v_91640) / 14.0))); }))) * (1.0 - (0.9 * swim2_91644))));
}
// heading 140898
Value w16230(const Call& c) { (void)c;   const Value a2_91683 = c.fn->held_()[0];   
return a2_91683;
}
// lies 141263
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92049 = c[0]; Value S37_92050 = c[1]; 
Value M7_92051 = get(self, NM(3588), SITE(149437));
if ((!truthy(M7_92051) || !equal(get(M7_92051, NM(1702), SITE(149438)), S37_92050))) {
{
(void)(M7_92051 = ({ const Value t233401 = construct(global(NM(375), SITE(149439)), nullptr, uint32_t(0)); set(self, NM(3588), t233401, SITE(149440)); t233401; }));
(void)({ const Value t233402 = S37_92050; set(M7_92051, NM(1702), t233402, SITE(149441)); t233402; });
}
}
Value l_92052 = ({ const Value t233403 = M7_92051; ({ const Value t233404[] = {n3_92049}; invoke(t233403, NM(159), SITE(149442), t233404, uint32_t(1)); }); });
if (!truthy(l_92052)) {
{
if (less(get(M7_92051, NM(160), SITE(149443)), Value(40.0), 1)) {
(void)({ const Value t233405 = M7_92051; invoke(t233405, NM(161), SITE(149444), nullptr, uint32_t(0)); });
}
(void)({ const Value t233406 = M7_92051; ({ const Value t233407[] = {n3_92049, (l_92052 = ({ const Value t233409 = ({ double t233408 = (num(n3_92049) * 50.0); f3704(S37_92050, Value(t233408), Value(((num(n3_92049) * 50.0) + 50.0))); }); ({ const Value t233410[] = {Value(function(w16287, "", 1, {n3_92049}, 2))}; invoke(t233409, NM(4), SITE(149445), t233410, uint32_t(1)); }); }))}; invoke(t233406, NM(162), SITE(149446), t233407, uint32_t(2)); }); });
}
}
return l_92052;
}
// function 141292
Value w16291(const Call& c) { (void)c;     Value v_92070 = c[0]; 
return Value((num(v_92070) * 255.0));
}
// clamp26 141818
Value w16329(const Call& c) { (void)c;     Value x_92272 = c[0]; Value t234031 = c[1]; if (t234031.undef()) t234031 = Value(0.0); Value a2_92273 = t234031; Value t234032 = c[2]; if (t234032.undef()) t234032 = Value(1.0); Value b_92274 = t234032; 
return (less(x_92272, a2_92273, 0) ? a2_92273 : (less(x_92272, b_92274, 1) ? b_92274 : x_92272));
}
// news 141957
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t234231 = ({ Value t234230 = get(get(self, NM(162), SITE(150336)), NM(389), SITE(150337)); equal(t234230, Value(G.LIVE2_1284)); }); !t234231 ? Value(t234231) : get(self, NM(2140), SITE(150338)); }))) {
{
Value w_92298 = get(self, NM(2140), SITE(150339));
(void)({ Value t234232 = get(w_92298, NM(909), SITE(150340)); f1698(t234232, Value(function(w16342, "", 1, {w_92298}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 142985
Value w16463(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_92729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_92731 = c[0]; Value i_92732 = c[1]; 
if (truthy(({ const Value t235719 = get(b_92731, NM(3614), SITE(152018)); truthy(t235719) ? t235719 : Value(({ Value t235718 = get(b_92731, NM(475), SITE(152019)); less(t235718, Value(G.ON_4313), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(67), SITE(152020)), NM(76), SITE(152021)), i_92732))) {
(void)({ Value t235720 = hit2_92729->v; if (!truthy(t235720)) { t235720 = add(TX(562), i_92732); hit2_92729->v = t235720; } t235720; });
}
}
} else {
(void)({ const bool t235721 = false; put(get(get(self, NM(67), SITE(152022)), NM(76), SITE(152023)), i_92732, Value(t235721)); t235721; });
}
return undefined;
}
// function 144159
Value w16561(const Call& c) { (void)c;     Value l_92955 = c[0]; 
return get(l_92955, NM(1954), SITE(152363));
}
// drove 145191
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93308 = c[0]; Value id_93309 = c[1]; Value t237159 = c[2]; if (t237159.undef()) t237159 = Value(object()); Value trip3_93310 = t237159; 
(void)({ const Value t237160[] = {s2_93308}; call(G.free2_4494, undefined, t237160, uint32_t(1)); });
(void)f4701(s2_93308, id_93309, trip3_93310);
return undefined;
}
// nosponsor 145248
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93324 = c[0]; 
(void)({ const Value t237228[] = {s2_93324}; call(G.free2_4494, undefined, t237228, uint32_t(1)); });
(void)({ const Value t237229 = Value(array()); set(s2_93324, NM(1853), t237229, SITE(153122)); t237229; });
return undefined;
}
// function 145268
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93331 = c[0]; 
return Value((less(get(get(c3_93331, NM(1664), SITE(153315)), NM(37), SITE(153316)), Value(40.0), 1) && equal(get(({ Value t237474 = G.CARS4_4344; element(t237474, get(c3_93331, NM(92), SITE(153317))); }), NM(9), SITE(153318)), TX(2441))));
}
// function 146747
Value w16917(const Call& c) { (void)c;     Value x_93650 = c[0]; 
return element(x_93650, 1.0);
}
// function 146783
Value w16955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93668 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1]; const Value m3_93712 = c.fn->held_()[2];  Value h4_93713 = c[0]; 
Value q2_93714 = ({ const Value t238826[] = {s2_93668, c2_93671, h4_93713}; call(G.mixJob_4501, undefined, t238826, uint32_t(3)); });
return ({ const Value t238827[] = {glue({({ const Value t238828[] = {m3_93712}; call(G.cap2_4397, undefined, t238828, uint32_t(1)); }), TX(3292), (equal(h4_93713, TX(2726)) ? TX(14494) : element(({ const Value t238829 = get(element(G.HANDS_4368, h4_93713), NM(18), SITE(154712)); ({ const Value t238830[] = {TX(190)}; invoke(t238829, NM(45), SITE(154713), t238830, uint32_t(1)); }); }), 0.0))}), listed({TX(4280), get(c2_93671, NM(1), SITE(154714)), m3_93712, h4_93713}), made(SHAPE(687), {get(q2_93714, NM(505), SITE(154715)), Value((equal(h4_93713, TX(2726)) ? 1.0 : 0.0)), ({ const Value t238832 = glue({(equal(m3_93712, TX(13890)) ? glue({TX(2672), ({ const Value t238831[] = {Value((f4665(c2_93671, undefined, undefined) * 0.006))}; call(G.sec4_4335, undefined, t238831, uint32_t(1)); }), TX(14495)}) : TX(14496)), TX(190), (equal(h4_93713, TX(2726)) ? (truthy(get(c2_93671, NM(1849), SITE(154717))) ? TX(14497) : glue({TX(14498), Value(Jround((num(get(q2_93714, NM(896), SITE(154716))) * 100.0))), TX(14499)})) : TX(26))}); invoke(t238832, NM(1037), SITE(154718), nullptr, uint32_t(0)); }), (truthy(({ const Value t238838[] = {s2_93668, c2_93671}; call(G.ready6_4427, undefined, t238838, uint32_t(2)); })) ? (truthy(({ const Value t238837 = ({ const bool t238836 = equal(({ Value t238834; t238834 = ({ const Value t238835 = get(c2_93671, NM(562), SITE(154719)); if (t238835.none()) goto L238833; get(t238835, NM(117), SITE(154720)); }); L238833: t238834; }), m3_93712); !t238836 ? Value(t238836) : get(get(c2_93671, NM(562), SITE(154721)), NM(1196), SITE(154722)); }); !truthy(t238837) ? t238837 : get(get(c2_93671, NM(562), SITE(154723)), NM(2234), SITE(154724)); })) ? TX(14047) : TX(26)) : TX(2886))})}; call(G.ch_4550, undefined, t238827, uint32_t(3)); });
}
// HIGH 147197
Value w17058(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH4_4580);
}
// lampOf2 147715
Value w17073(const Call& c) { Globals& G = *now_; (void)c;     Value t_93968 = c[0]; Value s2_93969 = c[1]; 
return listed({({ const Value t239624 = get(s2_93969, NM(3715), SITE(155743)); !t239624.none() ? t239624 : ({ const Value t239623[] = {t_93968}; call(G.dying_4583, undefined, t239623, uint32_t(1)); }); }), ({ const Value t239625 = get(s2_93969, NM(3716), SITE(155744)); !t239625.none() ? t239625 : Value(1.0); })});
}
// strokes 148350
Value w17174(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94245 = c[0]; Value b_94246 = c[1]; 
Value l_94247 = Value(array());
{ double q2_94248 = (M_PI / 18.0);
for (; ({ double t240327 = q2_94248; (t240327 < (num(b_94246) - 0.25)); }); (void)(q2_94248 = ({ double t240325 = q2_94248; (t240325 + G.TICK2_4607); }))) {
if (less(Value(q2_94248), a2_94245, 3)) {
(void)({ const Value t240328 = l_94247; ({ const Value t240329[] = {Value(q2_94248)}; invoke(t240328, NM(5), SITE(156451), t240329, uint32_t(1)); }); });
}
} }
return l_94247;
}
// until 148389
Value w17184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94272 = c[0]; 
if (less(t_94272, get(self, NM(104), SITE(156490)), 1)) {
(void)({ const Value t240372 = self; ({ const Value t240373[] = {TX(51), Value((num(t_94272) - num(get(self, NM(104), SITE(156491)))))}; invoke(t240372, NM(902), SITE(156492), t240373, uint32_t(2)); }); });
}
return self;
}
// function 148455
Value w17227(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94295 = c[0]; 
(void)({ const Value t240396 = p2_94295; ({ const Value t240397[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t240396, NM(289), SITE(156517), t240397, uint32_t(3)); }); });
(void)({ const Value t240398[] = {p2_94295}; call(G.creeper_1350, undefined, t240398, uint32_t(1)); });
return undefined;
}
// on4 148579
Value w17236(const Call& c) { (void)c;     Value t_94317 = c[0]; Value a2_94318 = c[1]; Value b_94319 = c[2]; 
return Value((less(t_94317, a2_94318, 3) && less(t_94317, b_94319, 0)));
}
// function 149021
Value w17259(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94394 = c.fn->held_()[0]; const Value id_94395 = c.fn->held_()[1];  Value p2_94399 = c[0]; 
return ({ const Value t240700[] = {p2_94399, made(SHAPE(568), {({ Value t240703 = listed({TX(3600), TX(3575), TX(4027), TX(14755), TX(14756)}); element(t240703, ({ const Value t240701 = q2_94394; ({ const Value t240702[] = {Value(function(w17260, "", 1, {id_94395}, 2))}; invoke(t240701, NM(480), SITE(156672), t240702, uint32_t(1)); }); })); })})}; call(G.mug_1371, undefined, t240700, uint32_t(2)); });
}
// burrow 149024
Value w17261(const Call& c) { (void)c;     Value p_94401 = c[0]; Value V3_94402 = c[1]; Value P14_94403 = c[2]; Value s2_94404 = c[3]; 
return ({ const Value t240704 = p_94401; ({ const Value t240705[] = {({ const Value t240706 = V3_94402; ({ const Value t240707[] = {get(P14_94403, NM(2096), SITE(156673))}; invoke(t240706, NM(90), SITE(156674), t240707, uint32_t(1)); }); }), ({ Value t240708 = get(V3_94402, NM(33), SITE(156675)); add(t240708, Value((0.47 * num(get(V3_94402, NM(117), SITE(156676)))))); }), Value(function(w17262, "", 1, {}, 2))}; invoke(t240704, NM(6), SITE(156677), t240705, uint32_t(3)); }); });
}
// function 149081
Value w17270(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_94429 = c.fn->held_()[0]; const double deck4_94427 = num(c.fn->held_()[1]);  Value p3_94432 = c[0]; 
return ({ const Value t240819[] = {p3_94432, R3_94429, Value(deck4_94427), Value(0.0)}; call(G.posts2_4671, undefined, t240819, uint32_t(4)); });
}
// things16 149319
Value w17319(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_94578 = c[0]; 
Value V3_94579 = get(shop2_94578, NM(2101), SITE(157008)); Value P14_94580 = get(shop2_94578, NM(424), SITE(157009)); Value s2_94581 = ({ const Value t241125 = get(shop2_94578, NM(162), SITE(157010)); truthy(t241125) ? t241125 : Value(object()); }); Value l_94582 = listed({made(SHAPE(2414), {TX(14813), ({ const Value t241126 = V3_94579; ({ const Value t241127[] = {Value((num(get(P14_94580, NM(2096), SITE(157011))) - 0.36))}; invoke(t241126, NM(90), SITE(157012), t241127, uint32_t(1)); }); }), ({ Value t241128 = get(V3_94579, NM(33), SITE(157013)); add(t241128, Value((0.14 * num(get(V3_94579, NM(117), SITE(157014)))))); }), Value((0.74 * num(get(V3_94579, NM(117), SITE(157015))))), Value((0.4 * num(get(V3_94579, NM(117), SITE(157016)))))}), made(SHAPE(2414), {TX(787), ({ const Value t241129 = V3_94579; ({ const Value t241130[] = {Value((num(get(P14_94580, NM(2052), SITE(157017))) - 0.8))}; invoke(t241129, NM(90), SITE(157018), t241130, uint32_t(1)); }); }), Value(({ Value t241132 = get(V3_94579, NM(67), SITE(157019)); (num(t241132) - ({ double t241131 = (G.HIGH5_4639 - 0.3); (t241131 * num(get(V3_94579, NM(117), SITE(157020)))); })); })), Value((1.6 * num(get(V3_94579, NM(117), SITE(157021))))), Value((0.4 * num(get(V3_94579, NM(117), SITE(157022)))))})});
(void)({ const Value t241133 = get(P14_94580, NM(226), SITE(157023)); ({ const Value t241134[] = {Value(function(w17320, "", 2, {l_94582, V3_94579}, 2))}; invoke(t241133, NM(12), SITE(157024), t241134, uint32_t(1)); }); });
if (truthy(({ const bool t241135 = equal(get(s2_94581, NM(2105), SITE(157025)), TX(1099)); !t241135 ? Value(t241135) : get(s2_94581, NM(1746), SITE(157026)); }))) {
(void)({ const Value t241136 = l_94582; ({ const Value t241137[] = {made(SHAPE(2414), {TX(900), ({ const Value t241138 = V3_94579; ({ const Value t241139[] = {Value((num(element(get(s2_94581, NM(1746), SITE(157027)), 0.0)) - 0.28))}; invoke(t241138, NM(90), SITE(157028), t241139, uint32_t(1)); }); }), Value(({ Value t241142 = get(V3_94579, NM(33), SITE(157029)); (num(t241142) - ({ Value t241141 = add(({ Value t241140 = element(get(s2_94581, NM(1746), SITE(157030)), 1.0); add(t241140, Value(G.DECK3_4643)); }), Value(0.3)); (num(t241141) * num(get(V3_94579, NM(117), SITE(157031)))); })); })), Value((0.56 * num(get(V3_94579, NM(117), SITE(157032))))), Value((0.34 * num(get(V3_94579, NM(117), SITE(157033)))))})}; invoke(t241136, NM(5), SITE(157034), t241137, uint32_t(1)); }); });
}
return l_94582;
}
// function 149725
Value w17441(const Call& c) { (void)c;   const Value d_94738 = c.fn->held_()[0];  Value q2_94746 = c[0]; 
return Value((num(q2_94746) * (0.2 + (0.8 * num(d_94738)))));
}
// function 151076
Value w17575(const Call& c) { (void)c;     Value p2_95103 = c[0]; 
return ({ const Value t242633 = p2_95103; ({ const Value t242634[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3922), Value(0.012)}; invoke(t242633, NM(158), SITE(158134), t242634, uint32_t(7)); }); });
}
// at 151118
Value w17589(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95135 = c.fn->held_()[0]; const Value t0_95138 = c.fn->held_()[1]; const Value P14_95134 = c.fn->held_()[2];  Value t_95139 = c[0]; 
return made(SHAPE(2416), {({ const Value t242744 = w_95135; ({ const Value t242745[] = {t_95139}; invoke(t242744, NM(6), SITE(158216), t242745, uint32_t(1)); }); }), made(SHAPE(2442), {Value((truthy(({ const Value t242746[] = {t_95139, Value(1.6), add(t0_95138, Value(2.8))}; call(G.on5_4726, undefined, t242746, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t242749 = ({ const Value t242747[] = {t_95139, Value(1.2), Value(1.6)}; call(G.on5_4726, undefined, t242747, uint32_t(3)); }); truthy(t242749) ? t242749 : ({ const Value t242748[] = {t_95139, add(t0_95138, Value(2.5)), add(t0_95138, Value(2.8))}; call(G.on5_4726, undefined, t242748, uint32_t(3)); }); })}), (truthy(({ const Value t242750[] = {t_95139, add(t0_95138, Value(0.4)), add(t0_95138, Value(2.6))}; call(G.on5_4726, undefined, t242750, uint32_t(3)); })) ? listed({Value(function(w17590, "", 1, {P14_95134}, 2))}) : Value(array()))});
}
// function 151161
Value w17609(const Call& c) { (void)c;   const Value f3_95168 = c.fn->held_()[0];  Value q2_95169 = c[0]; 
return ({ const bool t242846 = !equal(({ Value t242843; t242843 = ({ const Value t242844 = get(q2_95169, NM(404), SITE(158274)); if (t242844.none()) goto L242842; get(t242844, NM(9), SITE(158275)); }); L242842: t242843; }), TX(1275)); !t242846 ? Value(t242846) : ({ const Value t242845[] = {q2_95169}; call(f3_95168, undefined, t242845, uint32_t(1)); }); });
}
// plan 151489
Value w17650(const Call& c) { (void)c;     Value i_95273 = c[0]; Value wide4_95274 = c[1]; Value G15_95275 = c[2]; 
return made(SHAPE(1480), {Value(array()), Value(object()), get(G15_95275, NM(110), SITE(158474)), Value((num(get(G15_95275, NM(514), SITE(158475))) - 0.3)), add(get(G15_95275, NM(512), SITE(158476)), Value(0.3)), add(get(G15_95275, NM(512), SITE(158477)), Value(1.2)), Value((num(get(G15_95275, NM(514), SITE(158478))) - 0.02))});
}
// at 151701
Value w17692(const Call& c) { (void)c;   const Value out8_95423 = c.fn->held_()[0]; const Value z_95421 = c.fn->held_()[1];  Value t_95428 = c[0]; 
return made(SHAPE(984), {listed({({ const Value t243569 = out8_95423; ({ const Value t243570[] = {t_95428}; invoke(t243569, NM(6), SITE(158684), t243570, uint32_t(1)); }); }), ({ const Value t243571 = z_95421; ({ const Value t243572[] = {t_95428}; invoke(t243571, NM(6), SITE(158685), t243572, uint32_t(1)); }); })})});
}
// function 153260
Value w17796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95692 = c[0]; 
return ({ const Value t244003[] = {p2_95692}; call(G.creeper_1350, undefined, t244003, uint32_t(1)); });
}
// at 153468
Value w17863(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95879 = c.fn->held_()[0]; const double x_95878 = num(c.fn->held_()[1]); const double d_95877 = num(c.fn->held_()[2]); const Value G15_95876 = c.fn->held_()[3]; const Value t0_95880 = c.fn->held_()[4];  Value t_95881 = c[0]; 
Value m3_95882 = ({ const Value t244511 = w_95879; ({ const Value t244512[] = {t_95881}; invoke(t244511, NM(6), SITE(159387), t244512, uint32_t(1)); }); });
if (equal(get(m3_95882, NM(95), SITE(159388)), TX(4109))) {
(void)f4981(m3_95882, Value((x_95878 - (d_95877 * 0.5))), get(G15_95876, NM(2074), SITE(159389)), undefined);
}
return made(SHAPE(2470), {m3_95882, made(SHAPE(2480), {Value(({ Value t244515 = ({ const Value t244513[] = {t_95881, Value(0.2), Value(0.8)}; call(G.S23_4858, undefined, t244513, uint32_t(3)); }); (num(t244515) * (1.0 - num(({ const Value t244514[] = {t_95881, Value((num(get(w_95879, NM(104), SITE(159390))) - 1.4)), Value((num(get(w_95879, NM(104), SITE(159391))) - 0.7))}; call(G.S23_4858, undefined, t244514, uint32_t(3)); })))); })), Value((truthy(({ const Value t244516[] = {t_95881, Value((num(t0_95880) - 0.5)), add(t0_95880, Value(4.0))}; call(G.on9_4859, undefined, t244516, uint32_t(3)); })) ? (0.005 * std::sin((num(t_95881) * 77.0))) : 0.0))})});
}
// take 153726
static Sleeper g17922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_95992 = c[0]; Value file2_95993 = c[1]; Value k_95994 = c[2]; 
Value raw_95995 = (co_await Wait{({ const Value t244762 = ({ const Value t244760[] = {({ const Value t244761[] = {file2_95993, get(self, NM(67), SITE(159611))}; construct(global(NM(3064), SITE(159612)), t244761, uint32_t(2)); })}; call(global(NM(1189), SITE(159610)), undefined, t244760, uint32_t(1)); }); ({ const Value t244763[] = {Value(function(w17923, "", 1, {file2_95993}, 2))}; invoke(t244762, NM(1200), SITE(159613), t244763, uint32_t(1)); }); })}); Value rate_95996 = ({ const Value t244764 = get(d_95992, NM(1569), SITE(159614)); truthy(t244764) ? t244764 : Value(24000.0); });
(void)({ Value t244766 = get(self, NM(3765), SITE(159615)); ({ const Value t244765 = made(SHAPE(2484), {raw_95995, rate_95996, Value(0.0)}); put(t244766, k_95994, t244765); t244765; }); });
co_return undefined;
}
Value w17922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154027
Value w17948(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96068 = c.fn->held_()[0];  Value e_96069 = c[0]; 
(void)({ const Value t245033 = get(self, NM(1656), SITE(159858)); ({ const Value t245034[] = {id_96068}; invoke(t245033, NM(476), SITE(159859), t245034, uint32_t(1)); }); });
(void)({ const Value t245036 = add(({ const Value t245035 = global(NM(491), SITE(159860)); invoke(t245035, NM(919), SITE(159861), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1537), t245036, SITE(159862)); t245036; });
(void)({ const Value t245037 = global(NM(2184), SITE(159863)); ({ const Value t245038[] = {TX(15169), e_96069}; invoke(t245037, NM(58), SITE(159864), t245038, uint32_t(2)); }); });
return undefined;
}
// about 154087
Value w17965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96121 = c[0]; 
Value q2_96122 = ({ Value t245145; t245145 = ({ const Value t245146 = get(self, NM(3768), SITE(159934)); if (t245146.none()) goto L245144; element(t245146, n3_96121); }); L245144: t245145; }); Value s2_96123 = ({ Value t245148; t245148 = ({ const Value t245149 = get(get(self, NM(103), SITE(159935)), NM(3385), SITE(159936)); if (t245149.none()) goto L245147; element(t245149, n3_96121); }); L245147: t245148; });
Value o_96124 = ({ const Value t245159 = q2_96122; truthy(t245159) ? t245159 : ({ const Value t245158 = s2_96123; !truthy(t245158) ? t245158 : made(SHAPE(2488), {get(s2_96123, NM(64), SITE(159937)), ({ const Value t245153 = ({ Value t245151; t245151 = ({ const Value t245152 = element(G.KNOWN2_4892, n3_96121); if (t245152.none()) goto L245150; element(t245152, 0.0); }); L245150: t245151; }); !t245153.none() ? t245153 : Value((-20.0)); }), ({ const Value t245157 = ({ Value t245155; t245155 = ({ const Value t245156 = element(G.KNOWN2_4892, n3_96121); if (t245156.none()) goto L245154; element(t245156, 1.0); }); L245154: t245155; }); !t245157.none() ? t245157 : Value(0.0); })}); }); });
return (truthy(({ const Value t245166 = o_96124; !truthy(t245166) ? t245166 : get(self, NM(906), SITE(159942)); })) ? ({ Obj* t245160 = object(3); copyInto(t245160, o_96124); t245160->put(NM(167), ({ Value t245161 = get(o_96124, NM(167), SITE(159938)); add(t245161, get(self, NM(906), SITE(159939))); })); t245160->put(NM(917), ({ Value t245163; t245163 = ({ const Value t245164 = get(o_96124, NM(917), SITE(159940)); if (t245164.none()) goto L245162; ({ const Value t245165[] = {Value(function(w17966, "", 1, {self}, 2))}; invoke(t245164, NM(41), SITE(159941), t245165, uint32_t(1)); }); }); L245162: t245163; })); Value{t245160}; }) : o_96124);
}
// hold 154258
Value w17978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96177 = c[0]; Value on13_96178 = c[1]; Value t245385 = c[2]; if (t245385.undef()) t245385 = Value(0.5); Value at14_96179 = t245385; 
Value h4_96180 = element(get(self, NM(1426), SITE(160187)), k_96177);
if (truthy(({ const Value t245390 = on13_96178; !truthy(t245390) ? t245390 : Value(!truthy(({ const Value t245389 = ({ const Value t245386 = h4_96180; !truthy(t245386) ? t245386 : Value(!truthy(get(h4_96180, NM(908), SITE(160188)))); }); !truthy(t245389) ? t245389 : ({ const Value t245387 = get(self, NM(1341), SITE(160189)); ({ const Value t245388[] = {h4_96180}; invoke(t245387, NM(10), SITE(160190), t245388, uint32_t(1)); }); }); }))); }))) {
{
Value v_96181 = ({ const Value t245391 = self; ({ const Value t245392[] = {k_96177, Value(0.0), at14_96179}; invoke(t245391, NM(869), SITE(160191), t245392, uint32_t(3)); }); });
if (truthy(v_96181)) {
{
(void)({ const double t245393 = 1.0; set(get(v_96181, NM(94), SITE(160192)), NM(1362), Value(t245393), SITE(160193)); t245393; });
(void)({ const Value t245394 = v_96181; put(get(self, NM(1426), SITE(160194)), k_96177, t245394); t245394; });
}
}
}
} else {
if (truthy(({ const bool t245395 = !truthy(on13_96178); !t245395 ? Value(t245395) : h4_96180; }))) {
{
(void)eraseAt(get(self, NM(1426), SITE(160195)), k_96177);
if (truthy(({ const Value t245396 = get(self, NM(1341), SITE(160196)); ({ const Value t245397[] = {h4_96180}; invoke(t245396, NM(10), SITE(160197), t245397, uint32_t(1)); }); }))) {
{
(void)({ const Value t245398 = self; ({ const Value t245399[] = {h4_96180, Value(0.05)}; invoke(t245398, NM(893), SITE(160198), t245399, uint32_t(2)); }); });
if (equal(on13_96178, null)) {
return undefined;
}
(void)({ const Value t245400 = self; ({ const Value t245401[] = {add(k_96177, TX(3020)), Value(0.0), at14_96179}; invoke(t245400, NM(869), SITE(160199), t245401, uint32_t(3)); }); });
(void)({ const Value t245402 = self; ({ const Value t245403[] = {TX(1122), Value((-2.0)), at14_96179, Value(function(w17979, "", 0, {}, 2))}; invoke(t245402, NM(869), SITE(160200), t245403, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// things 154546
Value w18021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V3_96275 = get(self, NM(2101), SITE(160675));
if (!truthy(V3_96275)) {
return Value(array());
}
Value l_96276 = ({ const Value t245877 = ({ const Value t245875 = get(get(self, NM(424), SITE(160676)), NM(419), SITE(160677)); ({ const Value t245876[] = {Value(function(w18022, "", 1, {}, 2))}; invoke(t245875, NM(4), SITE(160678), t245876, uint32_t(1)); }); }); ({ const Value t245878[] = {Value(function(w18023, "", 1, {V3_96275}, 2))}; invoke(t245877, NM(41), SITE(160679), t245878, uint32_t(1)); }); });
if (truthy(({ Value t245880; t245880 = ({ const Value t245882 = ({ Value t245881 = G.PLACE4_4814; element(t245881, get(self, NM(398), SITE(160680))); }); if (t245882.none()) goto L245879; get(t245882, NM(1344), SITE(160681)); }); L245879: t245880; }))) {
(void)({ const Value t245883 = l_96276; ({ Arr* t245884 = array(1); spread(t245884, ({ const Value t245886 = ({ Value t245885 = G.PLACE4_4814; element(t245885, get(self, NM(398), SITE(160682))); }); ({ const Value t245887[] = {self}; invoke(t245886, NM(1344), SITE(160683), t245887, uint32_t(1)); }); })); const Value t245884r = invoke(t245883, NM(5), SITE(160684), t245884->a, uint32_t(t245884->n)); keep(t245884); t245884r; }); });
}
if (equal(get(self, NM(398), SITE(160685)), TX(2730))) {
{
const Value t245892 = listOf(({ const Value t245891 = ({ Value t245889; t245889 = ({ const Value t245890 = get(self, NM(162), SITE(160686)); if (t245890.none()) goto L245888; get(t245890, NM(3722), SITE(160687)); }); L245888: t245889; }); truthy(t245891) ? t245891 : listed({get(get(self, NM(424), SITE(160688)), NM(1526), SITE(160689)), Value(2.0)}); })); Value a2_96279 = element(t245892, 0.0); Value b_96280 = element(t245892, 1.0);
(void)({ const Value t245893 = l_96276; ({ const Value t245894[] = {made(SHAPE(2414), {TX(15178), Value(({ Value t245897 = ({ const Value t245895 = V3_96275; ({ const Value t245896[] = {a2_96279}; invoke(t245895, NM(90), SITE(160690), t245896, uint32_t(1)); }); }); (num(t245897) - (0.12 * num(get(V3_96275, NM(117), SITE(160691))))); })), Value(({ Value t245899 = get(V3_96275, NM(67), SITE(160692)); (num(t245899) - ({ Value t245898 = add(b_96280, Value(0.12)); (num(t245898) * num(get(V3_96275, NM(117), SITE(160693)))); })); })), Value((0.24 * num(get(V3_96275, NM(117), SITE(160694))))), Value((0.3 * num(get(V3_96275, NM(117), SITE(160695)))))}), made(SHAPE(2414), {TX(619), ({ const Value t245900 = V3_96275; ({ const Value t245901[] = {add(element(get(get(self, NM(424), SITE(160696)), NM(353), SITE(160697)), 1.0), Value(0.2))}; invoke(t245900, NM(90), SITE(160698), t245901, uint32_t(1)); }); }), ({ Value t245902 = get(V3_96275, NM(33), SITE(160699)); add(t245902, Value((0.3 * num(get(V3_96275, NM(117), SITE(160700)))))); }), Value((1.3 * num(get(V3_96275, NM(117), SITE(160701))))), Value((1.1 * num(get(V3_96275, NM(117), SITE(160702)))))}), made(SHAPE(2414), {TX(6115), ({ const Value t245903 = V3_96275; ({ const Value t245904[] = {element(get(get(self, NM(424), SITE(160703)), NM(353), SITE(160704)), 0.0)}; invoke(t245903, NM(90), SITE(160705), t245904, uint32_t(1)); }); }), ({ Value t245905 = get(V3_96275, NM(33), SITE(160706)); add(t245905, Value((0.1 * num(get(V3_96275, NM(117), SITE(160707)))))); }), Value((3.3 * num(get(V3_96275, NM(117), SITE(160708))))), Value((1.4 * num(get(V3_96275, NM(117), SITE(160709)))))})}; invoke(t245893, NM(5), SITE(160710), t245894, uint32_t(3)); }); });
(void)({ const Value t245906 = get(get(self, NM(424), SITE(160711)), NM(226), SITE(160712)); ({ const Value t245907[] = {Value(function(w18024, "", 2, {l_96276, V3_96275}, 2))}; invoke(t245906, NM(12), SITE(160713), t245907, uint32_t(1)); }); });
}
}
return ({ const Value t245908 = l_96276; ({ const Value t245909[] = {Value(function(w18025, "", 1, {V3_96275}, 2))}; invoke(t245908, NM(4), SITE(160714), t245909, uint32_t(1)); }); });
}
// tick 154957
Value w18099(const Call& c) { (void)c;   const Value snd_96530 = c.fn->held_()[0];  Value l_96535 = c[0]; 
return ({ const Value t246721 = snd_96530; ({ const Value t246722[] = {l_96535}; invoke(t246721, NM(2306), SITE(161518), t246722, uint32_t(1)); }); });
}
// function 155279
Value w18166(const Call& c) { (void)c;   const Value t_96684 = c.fn->held_()[0]; const Value kick_96685 = c.fn->held_()[1];  Value p2_96704 = c[0]; 
double s2_96705 = (0.03 * std::sin((num(t_96684) * 2.4)));
(void)({ const Value t247166 = p2_96704; ({ const Value t247167[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t247166, NM(94), SITE(161941), t247167, uint32_t(6)); }); });
(void)({ const Value t247168 = p2_96704; ({ const Value t247169[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t247168, NM(94), SITE(161942), t247169, uint32_t(6)); }); });
(void)({ const Value t247170 = p2_96704; ({ const Value t247171[] = {Value(s2_96705), Value(0.3), Value(function(w18167, "", 1, {t_96684, kick_96685}, 2))}; invoke(t247170, NM(410), SITE(161943), t247171, uint32_t(3)); }); });
return undefined;
}
// function 156515
Value w18339(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97310 = c.fn->held_()[0];  Value p3_97317 = c[0]; 
return ({ const Value t248666[] = {p3_97317, made(SHAPE(2542), {get(w_97310, NM(979), SITE(162858)), Value(({ double t248668 = ({ Value t248667 = get(w_97310, NM(90), SITE(162859)); (num(t248667) - num(get(w_97310, NM(99), SITE(162860)))); }); (t248668 / num(get(G.TRUCK2_5015, NM(108), SITE(162861)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5016, undefined, t248666, uint32_t(2)); });
}
// function 157518
Value w18472(const Call& c) { (void)c;   const Value keep4_97892 = c.fn->held_()[0];  Value q2_97898 = c[0]; 
return Value(!truthy(({ const Value t250161 = keep4_97892; ({ const Value t250162[] = {q2_97898}; invoke(t250161, NM(10), SITE(164125), t250162, uint32_t(1)); }); })));
}
// function 158134
Value w18549(const Call& c) { (void)c;     Value m3_98163 = c[0]; Value n3_98164 = c[1]; 
return Value((num(m3_98163) - num(n3_98164)));
}
// f3 158245
Value f18561(Value s2_98259, Value a2_98247, double e_98254, double v_98255, Value b_98248) { 
double z_98260 = (1.0 - std::exp(((-3.1) * num(s2_98259))));
return listed({add(a2_98247, Value(((std::cos(e_98254) * v_98255) * z_98260))), Value(({ Value t251139 = add(b_98248, Value(((std::sin(e_98254) * v_98255) * z_98260))); (num(t251139) - ((0.34 * num(s2_98259)) * num(s2_98259))); }))});
}
// live 158836
Value w18650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98581 = c.fn->held_()[0];  Value p_98585 = c[0]; Value t_98586 = c[1]; 
double h4_98587 = (num(({ const Value t251905[] = {get(q2_98581, NM(825), SITE(165174))}; call(G.long2_5107, undefined, t251905, uint32_t(1)); })) / 2.0); double a2_98588 = (3.3 + h4_98587); double l_98589 = ((a2_98588 - h4_98587) - 0.55); double r_98590 = ((a2_98588 + h4_98587) + 0.5); bool back4_98591 = (less(t_98586, Value(2.7), 1) && less(t_98586, Value(4.9), 0));

if (less(t_98586, Value(2.7), 0)) {
{
(void)({ const Value t251906[] = {p_98585, get(q2_98581, NM(825), SITE(165175)), Value(a2_98588)}; call(G.auto_5109, undefined, t251906, uint32_t(3)); });
(void)f18651(back4_98591, p_98585, t_98586, r_98590, l_98589);
}
} else {
if (back4_98591) {
{
(void)f18651(back4_98591, p_98585, t_98586, r_98590, l_98589);
(void)({ const Value t251907[] = {p_98585, get(q2_98581, NM(825), SITE(165176)), Value(a2_98588)}; call(G.auto_5109, undefined, t251907, uint32_t(3)); });
}
} else {
{
(void)({ const Value t251908[] = {p_98585, get(q2_98581, NM(825), SITE(165177)), Value(a2_98588)}; call(G.auto_5109, undefined, t251908, uint32_t(3)); });
Value u_98594 = ({ const Value t251909[] = {t_98586, Value(6.2), Value(7.0)}; call(G.st3_5052, undefined, t251909, uint32_t(3)); });
(void)({ const Value t251910[] = {p_98585, Value(l_98589), TX(4322), ({ Obj* t251911 = object(4); t251911->put(NM(104), t_98586); t251911->put(NM(96), Value(1.0)); t251911->put(NM(95), TX(752)); copyInto(t251911, (truthy(u_98594) ? made(SHAPE(840), {made(SHAPE(1306), {listed({Value((0.1 + (0.24 * num(u_98594)))), Value(((-0.42) + (0.24 * num(u_98594))))}), listed({Value((0.2 * num(u_98594))), Value(((-0.42) + (0.16 * num(u_98594))))}), Value((less(u_98594, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t251911}; })}; call(G.man2_5105, undefined, t251910, uint32_t(4)); });
if (less(u_98594, Value(0.3), 1)) {
(void)({ const Value t251912 = p_98585; ({ const Value t251913[] = {Value(((l_98589 + 0.1) + (0.24 * num(u_98594)))), Value(((1.42 - 0.42) + (0.24 * num(u_98594)))), Value(function(w18653, "", 1, {}, 2))}; invoke(t251912, NM(410), SITE(165178), t251913, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t251914[] = {p_98585, Value(Jmin(9.7, (r_98590 + 1.1))), TX(2726), made(SHAPE(2577), {add(t_98586, Value(3.0)), Value((-1.0)), TX(931)})}; call(G.man2_5105, undefined, t251914, uint32_t(4)); });
return undefined;
}
// doomshed 159464
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98860 = c[0]; 
bool T4_98861 = equal(get(q2_98860, NM(1855), SITE(165475)), TX(1275)); const Value t252723 = listOf(({ const Value t252722 = ({ Value t252721 = made(SHAPE(2598), {listed({G.star_5657, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5659, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t252721, get(q2_98860, NM(1855), SITE(165476))); }); truthy(t252722) ? t252722 : listed({G.v10_6340, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_98862 = element(t252723, 0.0); Value y02_98863 = element(t252723, 1.0); Value big3_98864 = element(t252723, 2.0); Value bw_98865 = element(t252723, 3.0); Value bh_98866 = element(t252723, 4.0); double foot7_98867 = (equal(get(q2_98860, NM(1855), SITE(165477)), TX(2500)) ? 0.02 : 0.13);
return made(SHAPE(2599), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_98861 ? listed({listed({Value(0.6), TX(6356), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3682), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4149), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4149), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(457), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(457), Value((-5.0)), Value(0.6)})})), Value(function(w18757, "back", 3, {Value(T4_98861)}, 2)), Value(function(w18758, "live", 2, {q2_98860, Value(T4_98861), y02_98863, draw4_98862, big3_98864, Value(foot7_98867), bw_98865, bh_98866}, 2)), Value(function(w18764, "over", 1, {}, 2))});
}
// function 159575
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value p4_98915 = c[0]; 
(void)({ const Value t252892 = p4_98915; ({ const Value t252893[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15960), G.INK21_5095, Value(0.0025)}; invoke(t252892, NM(599), SITE(165539), t252893, uint32_t(7)); }); });
for (Walk t252894(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t252894.next();) { Value y_98916 = t252894.now();
(void)({ const Value t252895 = p4_98915; ({ const Value t252896[] = {Value(0.0), Value((num(y_98916) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15961), Value(0.002)}; invoke(t252895, NM(158), SITE(165540), t252896, uint32_t(7)); }); });
}
(void)({ const Value t252897 = p4_98915; ({ const Value t252898[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15962), Value(0.006)}; invoke(t252897, NM(168), SITE(165541), t252898, uint32_t(3)); }); });
return undefined;
}
// lands 159837
Value w18828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_99016 = get(G.Runs_4566, NM(919), SITE(165834));
if (truthy(r_99016)) {
(void)({ const Value t253196[] = {get(r_99016, NM(880), SITE(165835)), get(r_99016, NM(63), SITE(165836))}; call(G.useLands_4479, undefined, t253196, uint32_t(2)); });
}
return undefined;
}
// event_ 160138
Value w18864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99082 = c[0]; 
Value s2_99083 = get(self, NM(64), SITE(166323)); Value e_99084 = get(s2_99083, NM(746), SITE(166324));
if ((!truthy(e_99084) || !truthy(({ const Value t253603[] = {get(e_99084, NM(117), SITE(166325))}; call(G.shows_5131, undefined, t253603, uint32_t(1)); })))) {
return TX(26);
}
Value mine5_99085 = ({ const Value t253604 = get(s2_99083, NM(1375), SITE(166326)); ({ const Value t253605[] = {Value(function(w18865, "", 1, {}, 2))}; invoke(t253604, NM(4), SITE(166327), t253605, uint32_t(1)); }); }); Value named_99086 = ({ const Value t253606 = mine5_99085; ({ const Value t253607[] = {Value(function(w18866, "", 1, {e_99084}, 2))}; invoke(t253606, NM(4), SITE(166328), t253607, uint32_t(1)); }); }); Value own8_99087 = ({ const Value t253620 = ({ const Value t253619 = ({ const Value t253618 = ({ const Value t253614 = ({ const Value t253610 = get(e_99084, NM(201), SITE(166329)); !truthy(t253610) ? t253610 : ({ const Value t253608 = mine5_99085; ({ const Value t253609[] = {Value(function(w18867, "", 1, {e_99084}, 2))}; invoke(t253608, NM(332), SITE(166330), t253609, uint32_t(1)); }); }); }); truthy(t253614) ? t253614 : ({ const Value t253613 = ({ const Value t253611 = listed({TX(2806), TX(14116)}); ({ const Value t253612[] = {get(e_99084, NM(117), SITE(166331))}; invoke(t253611, NM(249), SITE(166332), t253612, uint32_t(1)); }); }); !truthy(t253613) ? t253613 : element(named_99086, 0.0); }); }); truthy(t253618) ? t253618 : ({ const bool t253617 = equal(get(e_99084, NM(117), SITE(166333)), TX(14080)); !t253617 ? Value(t253617) : ({ const Value t253615 = mine5_99085; ({ const Value t253616[] = {Value(function(w18868, "", 1, {}, 2))}; invoke(t253615, NM(332), SITE(166334), t253616, uint32_t(1)); }); }); }); }); truthy(t253619) ? t253619 : get(f4843(s2_99083), NM(910), SITE(166335)); }); truthy(t253620) ? t253620 : element(mine5_99085, 0.0); });
Value way2_99089 = ({ const Value t253630 = get(e_99084, NM(1077), SITE(166336)); !truthy(t253630) ? t253630 : ({ const Value t253628 = ({ const Value t253621 = global(NM(2), SITE(166337)); ({ const Value t253622[] = {({ const Value t253627 = ({ Value t253624; t253624 = ({ const Value t253626 = ({ Value t253625 = G.KITS_163; element(t253625, get(e_99084, NM(1077), SITE(166338))); }); if (t253626.none()) goto L253623; get(t253626, NM(1821), SITE(166339)); }); L253623: t253624; }); truthy(t253627) ? t253627 : Value(object()); })}; invoke(t253621, NM(421), SITE(166340), t253622, uint32_t(1)); }); }); ({ const Value t253629[] = {Value(function(w18870, "", 1, {e_99084}, 2))}; invoke(t253628, NM(332), SITE(166341), t253629, uint32_t(1)); }); }); }); Value id_99090 = ({ const Value t253637 = ({ const Value t253636 = get(e_99084, NM(1), SITE(166342)); truthy(t253636) ? t253636 : ({ const bool t253635 = equal(way2_99089, TX(2646)); !t253635 ? Value(t253635) : ({ const Value t253633 = ({ const Value t253631 = global(NM(2), SITE(166343)); ({ const Value t253632[] = {G.RIVALS_4387}; invoke(t253631, NM(421), SITE(166344), t253632, uint32_t(1)); }); }); ({ const Value t253634[] = {Value(function(w18872, "", 1, {e_99084}, 2))}; invoke(t253633, NM(332), SITE(166345), t253634, uint32_t(1)); }); }); }); }); truthy(t253637) ? t253637 : null; }); Value r_99091 = element(G.RIVALS_4387, id_99090); Value job3_99092 = get(e_99084, NM(333), SITE(166346)); bool joke_99093 = (equal(get(e_99084, NM(117), SITE(166347)), TX(2843)) && !truthy(({ const Value t253638 = regex(TX(16026), ""); ({ const Value t253639[] = {get(e_99084, NM(60), SITE(166348))}; invoke(t253638, NM(196), SITE(166349), t253639, uint32_t(1)); }); })));
(void)({ const Value t253640 = get(self, NM(919), SITE(166350)); ({ const Value t253641[] = {made(SHAPE(2614), {({ const Value t253642 = listed({get(s2_99083, NM(86), SITE(166351)), get(s2_99083, NM(374), SITE(166352)), get(s2_99083, NM(1826), SITE(166353)), get(e_99084, NM(117), SITE(166354)), get(e_99084, NM(1077), SITE(166355)), id_99090}); invoke(t253642, NM(42), SITE(166356), nullptr, uint32_t(0)); }), get(e_99084, NM(117), SITE(166357)), way2_99089, id_99090, Value(Jmod(num(get(s2_99083, NM(86), SITE(166358))), 997.0)), get(s2_99083, NM(1826), SITE(166359)), Value(joke_99093), Value(!truthy(own8_99087)), (truthy(own8_99087) ? f18869(own8_99087) : made(SHAPE(2516), {Value(9.0), Value(0.0)})), (truthy(get(e_99084, NM(168), SITE(166365))) ? f18869(get(get(e_99084, NM(168), SITE(166360)), NM(910), SITE(166361))) : (truthy(r_99091) ? made(SHAPE(2615), {get(r_99091, NM(92), SITE(166362)), ({ const Value t253643[] = {get(r_99091, NM(92), SITE(166363)), ({ const Value t253644[] = {get(r_99091, NM(97), SITE(166364))}; call(G.idOf_1127, undefined, t253644, uint32_t(1)); }), null}; call(G.other_1128, undefined, t253643, uint32_t(3)); })}) : made(SHAPE(2516), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t253645 = regex(TX(2639), "i"); ({ const Value t253646[] = {get(e_99084, NM(1865), SITE(166366))}; invoke(t253645, NM(196), SITE(166367), t253646, uint32_t(1)); }); })) ? TX(2639) : TX(2620)), get(e_99084, NM(1855), SITE(166368)), ({ const Value t253648 = job3_99092; !truthy(t253648) ? t253648 : made(SHAPE(2616), {(equal(get(job3_99092, NM(117), SITE(166370)), TX(2441)) ? get(job3_99092, NM(92), SITE(166369)) : null), ({ const Value t253647[] = {get(job3_99092, NM(841), SITE(166371))}; call(G.___5141, undefined, t253647, uint32_t(1)); }), (equal(get(job3_99092, NM(117), SITE(166372)), TX(2441)) ? TX(16027) : TX(16028))}); }), ({ const Value t253649[] = {s2_99083}; call(G.homeOf_4734, undefined, t253649, uint32_t(1)); }), ({ Value t253651 = listed({TX(3807), TX(3807), TX(3808), TX(3808), TX(3808), TX(3809), TX(3809), TX(3809), TX(3805), TX(3805), TX(3805), TX(3807)}); element(t253651, Jmod((std::floor((({ double t253650 = (num(get(s2_99083, NM(1826), SITE(166373))) - 1.0); (t253650 / G.WEEKS_4327); }) * 12.0)) + 11.0), 12.0)); }), get(g_99082, NM(1865), SITE(166374))})}; invoke(t253640, NM(427), SITE(166375), t253641, uint32_t(1)); }); });
return TX(16029);
}
// function 160218
Value w18909(const Call& c) { (void)c;     Value c2_99185 = c[0]; 
return get(c2_99185, NM(1889), SITE(166665));
}
// pull 161191
Value w19050(const Call& c) { Globals& G = *now_; (void)c;     Value v_99425 = c[0]; 
(void)(G.handOn_5233 = Value(less(v_99425, Value(0.0), 1)));
(void)({ const Value t254904 = G.host3_5156; ({ const Value t254905[] = {TX(2576), made(SHAPE(993), {Value(70.0), v_99425})}; invoke(t254904, NM(2207), SITE(167594), t254905, uint32_t(2)); }); });
return undefined;
}
// function 161662
Value w19144(const Call& c) { (void)c;     Value l_99504 = c[0]; 
return get(l_99504, NM(18), SITE(167955));
}
// lower 162603
Value w19359(const Call& c) { Globals& G = *now_; (void)c;     Value t_99718 = c[0]; Value am_99719 = c[1]; 
return (truthy(am_99719) ? (less(get(t_99718, NM(57), SITE(168861)), Value(0.0), 1) ? TX(16755) : TX(16756)) : (equal(get(t_99718, NM(57), SITE(168865)), Value(1.0)) ? TX(16755) : ((less(get(t_99718, NM(57), SITE(168862)), Value(1.0), 0) && !truthy(({ const Value t256298 = G.BIKE_5230; ({ const Value t256299[] = {get(G.S36_5175, NM(92), SITE(168863))}; invoke(t256298, NM(249), SITE(168864), t256299, uint32_t(1)); }); }))) ? TX(16756) : TX(16649))));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f38, "townfolk.js:54 of2"},
{(const void*)w90, "leafwork.js:41 function"},
{(const void*)w155, "waterface.js:47 function"},
{(const void*)f327, "road.js:23 order3"},
{(const void*)w377, "road.js:181 function"},
{(const void*)w406, "road.js:211 lanesEach"},
{(const void*)w493, "figure.js:151 function"},
{(const void*)f613, "fauna.js:150 leg3"}, {(const void*)w613, "fauna.js:150 leg3"},
{(const void*)w630, "fauna.js:188 function"},
{(const void*)f643, "fauna.js:213 at14"},
{(const void*)f708, "roadside.js:19 mirrorAt"},
{(const void*)w750, "stationroom.js:99 function"},
{(const void*)w781, "roadstop.js:51 glow"},
{(const void*)w802, "restplace.js:22 function"},
{(const void*)g860, "stationlocal.js:55 function"}, {(const void*)w860, "stationlocal.js:55 function"},
{(const void*)w873, "stationlocal.js:60 function"},
{(const void*)w922, "stationlocal.js:92 function"},
{(const void*)g935, "stationlocal.js:102 function"}, {(const void*)w935, "stationlocal.js:102 function"},
{(const void*)w953, "stationlocal.js:113 stop"},
{(const void*)w956, "stationlocal.js:119 guest"},
{(const void*)g1114, "stationwild.js:39 function"}, {(const void*)w1114, "stationwild.js:39 function"},
{(const void*)g1128, "stationwild.js:47 function"}, {(const void*)w1128, "stationwild.js:47 function"},
{(const void*)g1216, "stationrest.js:51 function"}, {(const void*)w1216, "stationrest.js:51 function"},
{(const void*)g1226, "stationrest.js:55 function"}, {(const void*)w1226, "stationrest.js:55 function"},
{(const void*)f1519, "carpipes.js:42 tube2"},
{(const void*)w1768, "roadcut.js:48 function"},
{(const void*)f1869, "roadpaint.js:90 curb"},
{(const void*)f1928, "roadview.js:215 R3"},
{(const void*)f1936, "roadview.js:234 at14"},
{(const void*)f2024, "roadview.js:449 w2"},
{(const void*)f2033, "roadview.js:471 lives"}, {(const void*)w2033, "roadview.js:471 lives"},
{(const void*)w2066, "roadview.js:565 function"},
{(const void*)w2089, "roadview.js:590 function"},
{(const void*)f2125, "roadview.js:659 dim10"},
{(const void*)w2160, "roadview.js:163 function"},
{(const void*)f2176, "roadview.js:175 kit5"},
{(const void*)w2239, "roadview.js:542 function"},
{(const void*)f2266, "roadview.js:755 drawAhead"},
{(const void*)f2274, "roadview.js:763 feet3"},
{(const void*)f2278, "roadview.js:769 key7"},
{(const void*)w2308, "alpsland.js:67 r"},
{(const void*)w2355, "nevadaview.js:130 function"},
{(const void*)f2391, "nevadaland.js:54 r"},
{(const void*)f2398, "nevadaland.js:64 pinewood"},
{(const void*)f2469, "nevadacanyon.js:51 r"},
{(const void*)w2586, "stalls.js:36 tarp"},
{(const void*)w2907, "grains.js:7 much2"},
{(const void*)f2934, "moonstamp.js:38 make6"},
{(const void*)f2956, "mooncity.js:31 one7"},
{(const void*)w2999, "mooncity.js:97 function"},
{(const void*)f3406, "japantokyo.js:175 up6"},
{(const void*)w3470, "japantowns.js:41 function"},
{(const void*)w3549, "japanview.js:11 function"},
{(const void*)f3778, "form3.js:61 apart2"},
{(const void*)f3792, "form3.js:78 go4"},
{(const void*)f3881, "form3.js:158 spread2"},
{(const void*)f3939, "lineup.js:41 crew"},
{(const void*)f4030, "tokyo.js:35 hh"}, {(const void*)w4030, "tokyo.js:35 hh"},
{(const void*)w4203, "solid.js:62 function"},
{(const void*)w4219, "solid.js:70 f3"},
{(const void*)w4239, "solid.js:76 function"},
{(const void*)f4432, "fork.js:24 soft9"},
{(const void*)f4494, "surround.js:10 absorb"},
{(const void*)w4509, "stage.js:15 function"},
{(const void*)w4552, "builder.js:102 function"},
{(const void*)f4649, "career.js:72 useCars"},
{(const void*)w4744, "career.js:504 function"},
{(const void*)w4775, "career.js:682 function"},
{(const void*)f4819, "career.js:811 endWeek"},
{(const void*)w4839, "career.js:844 function"},
{(const void*)w4932, "shoprudy.js:39 function"},
{(const void*)w4936, "shoprudy.js:39 function"},
{(const void*)f5068, "shopollie.js:128 extras"}, {(const void*)w5068, "shopollie.js:128 extras"},
{(const void*)w5085, "shopollie.js:144 function"},
{(const void*)w5174, "shophome.js:64 function"},
{(const void*)w5180, "shophome.js:64 function"},
{(const void*)w5221, "shopshed.js:26 function"},
{(const void*)w5232, "shopshed.js:123 function"},
{(const void*)f5296, "shopshed.js:215 hot3"},
{(const void*)w5311, "shopshed.js:226 function"},
{(const void*)w5379, "shopshed.js:287 function"},
{(const void*)w5426, "shopacts.js:23 function"},
{(const void*)w5436, "shopacts.js:39 function"},
{(const void*)f5528, "shopvoice.js:18 impulse"},
{(const void*)w5545, "shopdeal.js:26 function"},
{(const void*)w5560, "shopdeal.js:84 function"},
{(const void*)w5622, "shopbig.js:54 function"},
{(const void*)w5633, "shopfilm.js:53 function"},
{(const void*)f5682, "main.js:205 spray"},
{(const void*)w5748, "report.js:17 function"},
{(const void*)w5787, "ready.js:10 function"},
{(const void*)w5848, "motion.js:116 near"},
{(const void*)w5856, "units.js:17 set"},
{(const void*)w6159, "swaps.js:9 alias"},
{(const void*)w6170, "dials.js:29 figs"},
{(const void*)w6231, "dials.js:152 block"},
{(const void*)w6232, "dials.js:153 live"},
{(const void*)w6295, "dials.js:316 back"},
{(const void*)w6386, "dials.js:417 function"},
{(const void*)w6628, "germanydom.js:54 before"},
{(const void*)w6637, "germanydom.js:63 dom"},
{(const void*)f6711, "alpsview.js:85 veil4"},
{(const void*)w6714, "alpsview.js:95 fences"},
{(const void*)w6741, "alpsview.js:142 wedding"},
{(const void*)w6813, "germanysights.js:99 solarfield"},
{(const void*)w6922, "germanyland.js:155 r"},
{(const void*)w6929, "germanyland.js:164 function"},
{(const void*)w6943, "germanyregions.js:8 town"},
{(const void*)w6982, "germanylittles.js:43 fruitstall"},
{(const void*)w7017, "germanylittles.js:103 flowerfield"},
{(const void*)w7088, "roadcars.js:70 isCar"},
{(const void*)w7117, "roadhorn.js:56 ask"},
{(const void*)w7118, "roadhorn.js:57 function"},
{(const void*)w7176, "roadfast.js:77 function"},
{(const void*)w7194, "roadclose.js:21 step"},
{(const void*)w7267, "roadhand.js:11 constructor"},
{(const void*)w7340, "traffic.js:75 halt"},
{(const void*)w7342, "traffic.js:92 third"},
{(const void*)w7346, "traffic.js:146 lanes"},
{(const void*)w7397, "figure.js:46 ground"},
{(const void*)w7421, "figure.js:70 ohno"},
{(const void*)w7604, "roadyard.js:25 box3"},
{(const void*)w7605, "roadyard.js:31 tight"},
{(const void*)w7608, "roadyard.js:49 need"},
{(const void*)w7690, "roadstop.js:121 function"},
{(const void*)g7751, "stationlocal.js:19 function"}, {(const void*)w7751, "stationlocal.js:19 function"},
{(const void*)w7776, "stationwild.js:7 ride2"},
{(const void*)g7800, "stationplays.js:68 function"}, {(const void*)w7800, "stationplays.js:68 function"},
{(const void*)w7815, "stationplays.js:80 function"},
{(const void*)w7849, "stationplays.js:101 function"},
{(const void*)w7887, "stationplays.js:121 function"},
{(const void*)w7900, "stationway.js:48 ours"},
{(const void*)w8029, "stationlife.js:192 behind"},
{(const void*)w8115, "stationlife.js:257 bike"},
{(const void*)w8116, "stationlife.js:257 pram"},
{(const void*)w8137, "stationlife.js:260 grill"},
{(const void*)w8248, "carvents.js:39 ventsOf"},
{(const void*)w8249, "carvents.js:42 without"},
{(const void*)w8284, "carart.js:1319 function"},
{(const void*)w8285, "carart.js:1319 function"},
{(const void*)w8384, "roadage.js:47 sanded"},
{(const void*)w8466, "roadage.js:149 function"},
{(const void*)w8527, "cloudpaint.js:169 mam"},
{(const void*)w8658, "wild.js:93 function"},
{(const void*)w8717, "weatherview.js:77 function"},
{(const void*)w8722, "weatherview.js:83 function"},
{(const void*)w8736, "weatherview.js:109 function"},
{(const void*)f9230, "alpsland.js:61 r"}, {(const void*)w9230, "alpsland.js:61 r"},
{(const void*)w9313, "alpslittles.js:77 eisstock"},
{(const void*)w9332, "alps.js:45 function"},
{(const void*)w9367, "nevadaview.js:20 neonText"},
{(const void*)w9404, "nevadaview.js:151 people2"},
{(const void*)w9416, "nevadaview.js:190 city"},
{(const void*)w9508, "nevadaview.js:342 function"},
{(const void*)w9524, "nevadaland.js:16 slickrock"},
{(const void*)w9564, "nevadaland.js:121 function"},
{(const void*)w9711, "nevadasights.js:88 function"},
{(const void*)w9806, "nevadalittles.js:26 car"},
{(const void*)w9854, "nevadalittles.js:97 lemonade"},
{(const void*)w9873, "nevadalittles.js:119 sleddogs"},
{(const void*)w9885, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9893, "nevadalittles.js:138 function"},
{(const void*)w10016, "nevada.js:91 function"},
{(const void*)w10354, "africamarket.js:25 function"},
{(const void*)w10419, "asiaview.js:33 function"},
{(const void*)w10586, "asiaplaces.js:83 bougain"},
{(const void*)w10623, "asiaplaces.js:187 function"},
{(const void*)w10686, "africaplaces.js:11 coco"},
{(const void*)w10751, "africaplaces.js:166 dhows"},
{(const void*)w10764, "africaplaces.js:180 nightfood"},
{(const void*)w10827, "africa.js:32 function"},
{(const void*)w10863, "africa.js:155 species"},
{(const void*)w10953, "asia.js:13 steep"},
{(const void*)w11022, "floridaview.js:31 sawgrass"},
{(const void*)f11090, "floridaview.js:201 rail_"},
{(const void*)f11274, "floridaplaces.js:206 w"},
{(const void*)w11366, "floridaplaces.js:300 B6"},
{(const void*)w11437, "florida.js:75 species"},
{(const void*)w11473, "moonlock.js:23 rest"},
{(const void*)w11498, "moonplace.js:31 airAt"},
{(const void*)w11508, "moonstamp.js:5 css2"},
{(const void*)w11628, "moontown.js:91 statue"},
{(const void*)w11648, "moontown.js:116 guide"},
{(const void*)w11789, "moonlockview.js:130 boardWord"},
{(const void*)w11858, "dreamview.js:15 function"},
{(const void*)w12055, "japantokyo.js:140 oldshop"},
{(const void*)w12082, "japantowns.js:10 komainu"},
{(const void*)w12170, "japanplaces.js:76 zengarden"},
{(const void*)w12359, "japan.js:5 f3"},
{(const void*)w12361, "japan.js:6 N34"},
{(const void*)w12523, "bridges.js:5 dim4"},
{(const void*)w12531, "sites.js:14 at"},
{(const void*)w12534, "sites.js:17 slope"},
{(const void*)w12580, "sites.js:83 up"},
{(const void*)w12643, "close.js:19 function"},
{(const void*)w12659, "close.js:41 function"},
{(const void*)w12771, "moon.js:114 function"},
{(const void*)f12801, "moon.js:133 at14"}, {(const void*)w12801, "moon.js:133 at14"},
{(const void*)w12838, "moon.js:146 function"},
{(const void*)w12930, "moon.js:228 function"},
{(const void*)w12949, "form3.js:67 lean2"},
{(const void*)w12987, "meet.js:1 helper"},
{(const void*)w13047, "skyline.js:10 japan"},
{(const void*)w13056, "scene.js:9 mixc8"},
{(const void*)w13166, "scene.js:112 grove"},
{(const void*)f13307, "scene.js:275 pt"},
{(const void*)f13397, "traffic.js:8 cut3"},
{(const void*)w13477, "traffic.js:190 lid"},
{(const void*)w13504, "traffic.js:248 face"},
{(const void*)w13529, "traffic.js:278 face"},
{(const void*)w13530, "traffic.js:279 back"},
{(const void*)w13622, "traffic.js:436 nose"},
{(const void*)w13629, "traffic.js:463 first"},
{(const void*)w13677, "traffic.js:531 tyre"},
{(const void*)w13847, "eight.js:606 front"},
{(const void*)w13863, "young.js:7 curve2"},
{(const void*)w13990, "street.js:90 dash"},
{(const void*)w13996, "street.js:149 dash"},
{(const void*)w14111, "icons.js:597 function"},
{(const void*)w14235, "groupc.js:97 front"},
{(const void*)f14346, "out.js:26 r"},
{(const void*)w14347, "out.js:28 rod"},
{(const void*)f14363, "out.js:45 ring5"},
{(const void*)w14417, "mirror.js:17 at"},
{(const void*)w14461, "moonview.js:5 sh2"},
{(const void*)f14495, "moonview.js:72 quad2"},
{(const void*)f14561, "others.js:54 P14"}, {(const void*)w14561, "others.js:54 P14"},
{(const void*)w14609, "view.js:49 function"},
{(const void*)w14617, "view.js:65 function"},
{(const void*)w14661, "clocks.js:7 function"},
{(const void*)w14708, "clocks.js:156 function"},
{(const void*)f14775, "room.js:12 D9"},
{(const void*)w14841, "street.js:35 door"},
{(const void*)w14939, "cab.js:47 function"},
{(const void*)f14959, "glass.js:23 Y"},
{(const void*)w15169, "crash.js:32 start"},
{(const void*)w15260, "strip.js:37 map"},
{(const void*)w15401, "crowd.js:130 alarm"},
{(const void*)w15448, "crowd.js:249 drop"},
{(const void*)w15482, "crowd.js:310 function"},
{(const void*)w15492, "surroundlife.js:12 function"},
{(const void*)w15526, "surroundlife.js:47 function"},
{(const void*)w15532, "surroundlife.js:53 function"},
{(const void*)w15551, "surroundlife.js:73 function"},
{(const void*)w15768, "surround.js:91 function"},
{(const void*)w15777, "surround.js:100 function"},
{(const void*)w15815, "surround.js:140 function"},
{(const void*)w15923, "surround.js:271 cools"},
{(const void*)w15963, "station.js:76 function"},
{(const void*)g15968, "station.js:87 live_"}, {(const void*)w15968, "station.js:87 live_"},
{(const void*)w16062, "radio.js:34 function"},
{(const void*)f16083, "announcer.js:31 at14"},
{(const void*)w16085, "announcer.js:33 function"},
{(const void*)w16211, "ground.js:18 wetShare"},
{(const void*)w16230, "venue.js:35 heading"},
{(const void*)w16286, "venue.js:115 lies"},
{(const void*)w16291, "venue.js:118 function"},
{(const void*)w16329, "tour.js:18 clamp26"},
{(const void*)w16341, "tour.js:38 news"},
{(const void*)w16463, "pad.js:45 function"},
{(const void*)w16561, "career.js:226 function"},
{(const void*)w16763, "career.js:551 drove"},
{(const void*)w16770, "career.js:558 nosponsor"},
{(const void*)w16772, "career.js:560 function"},
{(const void*)w16917, "career.js:933 function"},
{(const void*)w16955, "career.js:948 function"},
{(const void*)w17058, "shoprudy.js:1 HIGH"},
{(const void*)w17073, "shoprudy.js:59 lampOf2"},
{(const void*)w17174, "shopway.js:13 strokes"},
{(const void*)w17184, "shopway.js:24 until"},
{(const void*)w17227, "shopunder.js:8 function"},
{(const void*)w17236, "shopollie.js:5 on4"},
{(const void*)w17259, "shopollie.js:77 function"},
{(const void*)w17261, "shopollie.js:79 burrow"},
{(const void*)w17270, "shopollie.js:84 function"},
{(const void*)w17319, "shopollie.js:125 things16"},
{(const void*)w17441, "shopdrive.js:26 function"},
{(const void*)w17575, "shophome.js:134 function"},
{(const void*)w17589, "shophome.js:138 at"},
{(const void*)w17609, "shophome.js:148 function"},
{(const void*)w17650, "shopshed.js:66 plan"},
{(const void*)w17692, "shopshed.js:109 at"},
{(const void*)w17796, "shoplife.js:23 function"},
{(const void*)w17863, "shoplife.js:43 at"},
{(const void*)g17922, "shopvoice.js:45 take"}, {(const void*)w17922, "shopvoice.js:45 take"},
{(const void*)w17948, "shopsound.js:27 function"},
{(const void*)w17965, "shopsound.js:37 about"},
{(const void*)w17978, "shopsound.js:66 hold"},
{(const void*)w18021, "shop.js:57 things"},
{(const void*)w18099, "shopview.js:18 tick"},
{(const void*)w18166, "shopdeal.js:55 function"},
{(const void*)w18339, "firstplaces.js:158 function"},
{(const void*)w18472, "tin.js:16 function"},
{(const void*)w18549, "lastweek.js:54 function"},
{(const void*)f18561, "lastweek.js:77 f3"},
{(const void*)w18650, "weekcard.js:104 live"},
{(const void*)w18756, "weekcard.js:173 doomshed"},
{(const void*)w18777, "weekcard.js:184 function"},
{(const void*)w18828, "careerview.js:76 lands"},
{(const void*)w18864, "careerview.js:137 event_"},
{(const void*)w18909, "careerview.js:183 function"},
{(const void*)w19050, "main.js:223 pull"},
{(const void*)w19144, "main.js:302 function"},
{(const void*)w19359, "main.js:481 lower"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
