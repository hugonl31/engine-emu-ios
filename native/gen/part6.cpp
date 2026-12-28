#include "game.hpp"
// h4 577
Value f10(double e_6248, Value seed2_6221, Value id_6222, Box* k_6241) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6221, Value((990.0 + e_6248)), id_6222, k_6241->v}; call(G.hash_28, undefined, t96, uint32_t(4)); });
}
// map 8460
Value w96(const Call& c) { (void)c;   const Value area5_6523 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
return ({ const Value t997[] = {listed({listed({Value((num(x_6528) - 0.06)), Value((num(y_6529) - 0.06))}), listed({add(x_6528, Value(0.16)), add(y_6529, Value(0.04))}), listed({add(x_6528, Value(0.18)), add(y_6529, Value(0.3))}), listed({Value((num(x_6528) - 0.06)), add(y_6529, Value(0.2))})}), ({ const Value t998[] = {TX(108)}; call(tint4_6520, undefined, t998, uint32_t(1)); })}; call(area5_6523, undefined, t997, uint32_t(2)); });
}
// bar 8608
Value w136(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
return ({ Value t1177 = listed({listed({Value((num(x_6528) - 0.3)), Value((num(y_6529) - 0.12))}), listed({add(x_6528, Value(0.2)), add(y_6529, Value(0.1))})}); f63(t1177, 0.024, ({ const Value t1176[] = {TX(129)}; call(tint4_6520, undefined, t1176, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// limb6 9131
Value f182(Value p_6806, double w_6807, Value col_6808, Value L2_6792) { 
return ({ const Value t1714 = L2_6792; ({ const Value t1715[] = {listed({Value(0.0), p_6806, Value(w_6807), col_6808})}; invoke(t1714, NM(5), SITE(1023), t1715, uint32_t(1)); }); });
}
// at11 13112
Value w343(const Call& c) { (void)c;   const Value a2_8224 = c.fn->held_()[0]; const double d_8180 = num(c.fn->held_()[1]); const Value m3_8176 = c.fn->held_()[2];  Value q2_8228 = c[0]; Value h4_8229 = c[1]; 
return listed({({ Value t4300 = element(a2_8224, 0.0); add(t4300, Value(((d_8180 * num(q2_8228)) * num(m3_8176)))); }), Value(({ Value t4301 = element(a2_8224, 1.0); (num(t4301) - (num(h4_8229) * num(m3_8176))); }))});
}
// function 17971
Value w395(const Call& c) { (void)c;   Box* top2_8622 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8627 = c.fn->held_()[1]; Box* b_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8698 = c[0]; Value i_8699 = c[1]; 
if (({ double t5476 = std::fabs((num(x2_8698) - num(top2_8622->v))); (t5476 < std::fabs(({ Value t5475 = element(X_8627, b_8697->v); (num(t5475) - num(top2_8622->v)); }))); })) {
(void)(b_8697->v = i_8699);
}
return undefined;
}
// at11 18416
Value f442(Value s2_8901, Value t_8902, Box* find_8581, Box* sky2_8596, Box* windAt_8599, Box* land_8543, Box* self2_8607, Box* here3_8580, Box* seed2_8541, Box* of2_8595, Box* day0_8549, Box* journeys9_8551, Box* JOURNEYS_8545, Box* N8_8559, Box* chapters_8553, Box* build7_8577, Box* blend3_8585, Box* REG_8544, Box* EDGE4_8584) { Globals& G = *now_; if (missing(t_8902)) t_8902 = Value(12.0); 
Value c2_8903 = f486(s2_8901, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double x_8904 = (num(s2_8901) - num(get(c2_8903, NM(467), SITE(3478)))); const Value t5664 = listOf(({ const Value t5662 = c2_8903; ({ const Value t5663[] = {Value(x_8904)}; invoke(t5662, NM(543), SITE(3479), t5663, uint32_t(1)); }); })); Value h4_8905 = element(t5664, 0.0); Value g_8906 = element(t5664, 1.0); Value bend22_8907 = element(t5664, 2.0); const Value t5667 = listOf(({ const Value t5665 = c2_8903; ({ const Value t5666[] = {Value(x_8904)}; invoke(t5665, NM(553), SITE(3480), t5666, uint32_t(1)); }); })); Value k_8908 = element(t5667, 0.0); Value psi_8909 = element(t5667, 1.0); Value w_8910 = f502(s2_8901, t_8902, seed2_8541, of2_8595, day0_8549, blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577); double T4_8911 = f506(s2_8901, h4_8905, t_8902, w_8910, day0_8549, of2_8595, land_8543, blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double p_8912 = f510(h4_8905); const Value t5668 = listOf(f511(s2_8901, t_8902, of2_8595, seed2_8541, blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577)); Value w10_8913 = element(t5668, 0.0); Value dir_8914 = element(t5668, 1.0); Value tun_8915 = f513(c2_8903, TX(212), s2_8901); Value top2_8916 = f487(get(c2_8903, NM(579), SITE(3481)), x_8904); bool snow2_8917 = (less(get(w_8910, NM(293), SITE(3482)), Value(0.0), 1) && (T4_8911 < 1.2));
Value o_8918 = made(SHAPE(61), {s2_8901, h4_8905, g_8906, bend22_8907, k_8908, psi_8909, get(c2_8903, NM(291), SITE(3483)), get(get(c2_8903, NM(96), SITE(3484)), NM(18), SITE(3485)), get(c2_8903, NM(528), SITE(3486)), get(f487(get(c2_8903, NM(589), SITE(3487)), x_8904), NM(321), SITE(3488)), (truthy(tun_8915) ? TX(6) : get(top2_8916, NM(18), SITE(3489))), ((!truthy(tun_8915) && equal(get(top2_8916, NM(20), SITE(3492)), TX(9))) ? Value((Jround((num(({ Value t5669 = get(c2_8903, NM(467), SITE(3490)); add(t5669, get(top2_8916, NM(0), SITE(3491))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_8915) ? TX(6) : ({ const Value t5670 = get(top2_8916, NM(20), SITE(3493)); truthy(t5670) ? t5670 : (equal(get(top2_8916, NM(18), SITE(3494)), TX(332)) ? TX(5) : TX(6)); })), get(top2_8916, NM(19), SITE(3495)), tun_8915, f513(c2_8903, TX(213), s2_8901), f513(c2_8903, TX(211), s2_8901), f513(c2_8903, TX(253), s2_8901), Value(T4_8911), Value(p_8912), Value((p_8912 / (287.05 * (T4_8911 + 273.15)))), (truthy(tun_8915) ? Value(0.0) : get(w_8910, NM(603), SITE(3496))), (truthy(tun_8915) ? Value(0.0) : get(w_8910, NM(293), SITE(3497))), Value(snow2_8917), get(w_8910, NM(333), SITE(3498)), get(w_8910, NM(480), SITE(3499)), Value((truthy(tun_8915) ? 0.0 : ({ double t5672 = ((-num(w10_8913)) * 0.72); (t5672 * std::cos(({ double t5671 = (num(dir_8914) - num(psi_8909)); (t5671 + G.PI3_556); }))); }))), w10_8913, (snow2_8917 ? ({ const Value t5673[] = {Value(9000.0), Value(2600.0), get(w_8910, NM(293), SITE(3500))}; call(G.mix_25, undefined, t5673, uint32_t(3)); }) : ({ const Value t5674[] = {Value((42000.0 * std::exp(({ double t5676 = ((-2.6) * num(get(w_8910, NM(480), SITE(3501)))); (t5676 * num(({ const Value t5675 = get(land_8543->v, NM(604), SITE(3502)); !t5675.none() ? t5675 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_8910, NM(480), SITE(3503)))))), get(w_8910, NM(293), SITE(3504))}; call(G.mix_25, undefined, t5674, uint32_t(3)); }))});
if (truthy(get(self2_8607->v, NM(605), SITE(3505)))) {
{
(void)({ const Value t5677 = get(w_8910, NM(293), SITE(3506)); set(o_8918, NM(606), t5677, SITE(3507)); t5677; });
(void)({ const Value t5678 = get(w_8910, NM(603), SITE(3508)); set(o_8918, NM(607), t5678, SITE(3509)); t5678; });
(void)({ const Value t5679 = self2_8607->v; ({ const Value t5680[] = {o_8918, s2_8901, t_8902}; invoke(t5679, NM(605), SITE(3510), t5680, uint32_t(3)); }); });
}
}
(void)({ Value t5682; t5682 = ({ const Value t5683 = land_8543->v; const Value t5684 = get(t5683, NM(608), SITE(3511)); if (t5684.none()) goto L5681; ({ const Value t5685[] = {o_8918, self2_8607->v, s2_8901, t_8902}; call(t5684, t5683, t5685, uint32_t(4)); }); }); L5681: t5682; });
return o_8918;
}
Value w442(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8599 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8607 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of2_8595 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8549 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8585 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f442(c[0], c[1], find_8581, sky2_8596, windAt_8599, land_8543, self2_8607, here3_8580, seed2_8541, of2_8595, day0_8549, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577, blend3_8585, REG_8544, EDGE4_8584)); }
// levelOf 17897
Value f458(Value c2_8960, Box* REG_8544, Box* seed2_8541) { Globals& G = *now_; 
Value R3_8961 = element(REG_8544->v, get(c2_8960, NM(291), SITE(3554)));
return (truthy(({ const Value t5750 = ({ const Value t5749 = get(R3_8961, NM(532), SITE(3559)); truthy(t5749) ? t5749 : get(R3_8961, NM(536), SITE(3560)); }); truthy(t5750) ? t5750 : get(R3_8961, NM(17), SITE(3561)); })) ? get(R3_8961, NM(537), SITE(3555)) : Value(({ Value t5748 = get(R3_8961, NM(537), SITE(3556)); (num(t5748) * num(({ const Value t5746[] = {Value(0.8), Value(1.25), ({ const Value t5747[] = {seed2_8541->v, Value(31.0), get(c2_8960, NM(470), SITE(3557)), get(c2_8960, NM(302), SITE(3558))}; call(G.hash_28, undefined, t5747, uint32_t(4)); })}; call(G.mix_25, undefined, t5746, uint32_t(3)); }))); })));
}
// even 17902
Value f460(Value q2_8973, Box* REG_8544) { 
return ({ const Value t5769 = f443(q2_8973, TX(253), REG_8544); truthy(t5769) ? t5769 : f443(q2_8973, TX(336), REG_8544); });
}
// function 23876
Value w634(const Call& c) { (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_9918 = c.fn->held_()[1]; const bool fine_9913 = truthy(c.fn->held_()[2]);   
double Y_10208 = 0.98;
(void)({ const Value t8689 = c2_9898->v; invoke(t8689, NM(148), SITE(5671), nullptr, uint32_t(0)); });
(void)({ const Value t8690 = c2_9898->v; ({ const Value t8691[] = {Value((-0.28)), Value((Y_10208 + 0.02))}; invoke(t8690, NM(149), SITE(5672), t8691, uint32_t(2)); }); });
(void)({ const Value t8692 = c2_9898->v; ({ const Value t8693[] = {Value(0.12), Value((Y_10208 + 0.03))}; invoke(t8692, NM(62), SITE(5673), t8693, uint32_t(2)); }); });
(void)({ Value t8695 = c2_9898->v; ({ const Value t8694 = get(suit2_9918, NM(137), SITE(5674)); set(t8695, NM(146), t8694, SITE(5675)); t8694; }); });
(void)({ const double t8696 = 0.1; set(c2_9898->v, NM(147), Value(t8696), SITE(5676)); t8696; });
(void)({ const Value t8697 = c2_9898->v; invoke(t8697, NM(150), SITE(5677), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8698 = get(suit2_9918, NM(164), SITE(5678)); !truthy(t8698) ? t8698 : Value(fine_9913); }))) {
{
(void)({ const Value t8699 = c2_9898->v; invoke(t8699, NM(148), SITE(5679), nullptr, uint32_t(0)); });
(void)({ const Value t8700 = c2_9898->v; ({ const Value t8701[] = {Value((-0.55)), Value(0.74)}; invoke(t8700, NM(149), SITE(5680), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_9898->v; ({ const Value t8703[] = {Value(0.4), Value(0.72)}; invoke(t8702, NM(62), SITE(5681), t8703, uint32_t(2)); }); });
(void)({ Value t8705 = c2_9898->v; ({ const Value t8704 = get(suit2_9918, NM(164), SITE(5682)); set(t8705, NM(146), t8704, SITE(5683)); t8704; }); });
(void)({ const double t8706 = 0.035; set(c2_9898->v, NM(147), Value(t8706), SITE(5684)); t8706; });
(void)({ const Value t8707 = c2_9898->v; invoke(t8707, NM(150), SITE(5685), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hits 26235
bool f693(Value p_10840, Value q2_10841, Value m3_10842, Value n3_10843) { Globals& G = *now_; if (missing(m3_10842)) m3_10842 = Value(0.0); if (missing(n3_10843)) n3_10843 = m3_10842; 
double X_10844 = ({ Value t11264 = get(q2_10841, NM(0), SITE(7244)); (num(t11264) - num(get(p_10840, NM(0), SITE(7245)))); }); double Y_10845 = ({ Value t11265 = get(q2_10841, NM(33), SITE(7246)); (num(t11265) - num(get(p_10840, NM(33), SITE(7247)))); }); Value a2_10846 = add(get(p_10840, NM(80), SITE(7248)), n3_10843); Value b_10847 = add(get(p_10840, NM(343), SITE(7249)), m3_10842);
if ((((X_10844 * X_10844) + (Y_10845 * Y_10845)) > Jpow(num(({ Value t11267 = ({ Value t11266 = add(a2_10846, b_10847); add(t11266, get(q2_10841, NM(80), SITE(7250))); }); add(t11267, get(q2_10841, NM(343), SITE(7251))); })), 2.0))) {
return false;
}
Value C3_10848 = ({ const Value t11268[] = {Value(({ double t11271 = ({ Value t11269 = get(p_10840, NM(127), SITE(7252)); (num(t11269) * num(get(q2_10841, NM(127), SITE(7253)))); }); (t11271 + ({ Value t11270 = get(p_10840, NM(283), SITE(7254)); (num(t11270) * num(get(q2_10841, NM(283), SITE(7255)))); })); }))}; call(G.abs4_831, undefined, t11268, uint32_t(1)); }); Value S37_10849 = ({ const Value t11272[] = {Value(({ double t11275 = ({ Value t11273 = get(p_10840, NM(127), SITE(7256)); (num(t11273) * num(get(q2_10841, NM(283), SITE(7257)))); }); (t11275 - ({ Value t11274 = get(p_10840, NM(283), SITE(7258)); (num(t11274) * num(get(q2_10841, NM(127), SITE(7259)))); })); }))}; call(G.abs4_831, undefined, t11272, uint32_t(1)); });
return (((({ Value t11279 = ({ const Value t11276[] = {Value(({ double t11277 = (X_10844 * num(get(p_10840, NM(127), SITE(7260)))); (t11277 + (Y_10845 * num(get(p_10840, NM(283), SITE(7261))))); }))}; call(G.abs4_831, undefined, t11276, uint32_t(1)); }); less(t11279, ({ Value t11278 = add(a2_10846, Value((num(get(q2_10841, NM(80), SITE(7262))) * num(C3_10848)))); add(t11278, Value((num(get(q2_10841, NM(343), SITE(7263))) * num(S37_10849)))); }), 0); }) && ({ Value t11283 = ({ const Value t11280[] = {Value(({ double t11281 = ((-X_10844) * num(get(p_10840, NM(283), SITE(7264)))); (t11281 + (Y_10845 * num(get(p_10840, NM(127), SITE(7265))))); }))}; call(G.abs4_831, undefined, t11280, uint32_t(1)); }); less(t11283, ({ Value t11282 = add(b_10847, Value((num(get(q2_10841, NM(80), SITE(7266))) * num(S37_10849)))); add(t11282, Value((num(get(q2_10841, NM(343), SITE(7267))) * num(C3_10848)))); }), 0); })) && ({ Value t11288 = ({ const Value t11284[] = {Value(({ double t11285 = (X_10844 * num(get(q2_10841, NM(127), SITE(7268)))); (t11285 + (Y_10845 * num(get(q2_10841, NM(283), SITE(7269))))); }))}; call(G.abs4_831, undefined, t11284, uint32_t(1)); }); less(t11288, ({ Value t11287 = ({ Value t11286 = get(q2_10841, NM(80), SITE(7270)); add(t11286, Value((num(a2_10846) * num(C3_10848)))); }); add(t11287, Value((num(b_10847) * num(S37_10849)))); }), 0); })) && ({ Value t11293 = ({ const Value t11289[] = {Value(({ double t11290 = ((-X_10844) * num(get(q2_10841, NM(283), SITE(7271)))); (t11290 + (Y_10845 * num(get(q2_10841, NM(127), SITE(7272))))); }))}; call(G.abs4_831, undefined, t11289, uint32_t(1)); }); less(t11293, ({ Value t11292 = ({ Value t11291 = get(q2_10841, NM(343), SITE(7273)); add(t11291, Value((num(a2_10846) * num(S37_10849)))); }); add(t11292, Value((num(b_10847) * num(C3_10848)))); }), 0); }));
}
// F6 26725
Value f710(Value v_10977, Value a2_10978, Value css11_10952, Value I2_10967, Value T4_10945, Value n3_10957) { 
return ({ const Value t11928[] = {f708(v_10977, T4_10945, n3_10957), a2_10978}; call(css11_10952, undefined, t11928, uint32_t(2)); });
}
// lanes 27048
Value f742(Value K_11172, Value i_11173, Value slab2_11174, Value mark_11175, Value lines2_11176, Value arrows2_11177, double reach5_11178) { if (missing(reach5_11178)) reach5_11178 = 46.0; 
const Value t12124 = K_11172; needObject(t12124); Value c2_11179 = get(t12124, NM(127), SITE(7780)); Value world_11180 = get(t12124, NM(308), SITE(7781)); Value css11_11181 = get(t12124, NM(359), SITE(7782)); Value PX_11182 = get(t12124, NM(419), SITE(7783)); Value PY_11183 = get(t12124, NM(420), SITE(7784)); Value X02_11184 = get(t12124, NM(306), SITE(7785)); Value X12_11185 = get(t12124, NM(307), SITE(7786));
for (Walk t12125(lines2_11176); t12125.next();) { const Value t12126 = listOf(t12125.now()); Value z_11186 = element(t12126, 0.0); Value al_11187 = element(t12126, 1.0);
{ double X_11188 = (num(get(i_11173, NM(283), SITE(7787))) - reach5_11178);
for (; ({ double t12128 = X_11188; less(Value(t12128), add(get(i_11173, NM(283), SITE(7788)), Value(reach5_11178)), 0); }); (void)(X_11188 = (X_11188 + 4.5))) {
(void)({ const Value t12129[] = {Value(X_11188), Value((X_11188 + 2.4)), Value((num(z_11186) - 0.06)), add(z_11186, Value(0.06)), mark_11175, Value((0.62 * num(al_11187)))}; call(slab2_11174, undefined, t12129, uint32_t(6)); });
} }
}
for (Walk t12130(arrows2_11177); t12130.next();) { Value z_11189 = t12130.now();
for (Walk t12131(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12131.next();) { Value x_11190 = t12131.now();
{
Value X_11191 = add(get(i_11173, NM(283), SITE(7789)), x_11190);
if ((less(X_11191, Value((num(X02_11184) - 3.0)), 0) || less(X_11191, add(X12_11185, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12132 = c2_11179; invoke(t12132, NM(148), SITE(7790), nullptr, uint32_t(0)); });
(void)({ const Value t12133 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12134[] = {Value(function(w744, "", 2, {c2_11179, PX_11182, X_11191, z_11189, PY_11183, world_11180}, 2))}; invoke(t12133, NM(12), SITE(7791), t12134, uint32_t(1)); }); });
(void)({ const Value t12135 = c2_11179; invoke(t12135, NM(158), SITE(7792), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = ({ const Value t12136[] = {mark_11175, Value(0.5)}; call(css11_11181, undefined, t12136, uint32_t(2)); }); set(c2_11179, NM(49), t12137, SITE(7793)); t12137; });
(void)({ const Value t12138 = c2_11179; invoke(t12138, NM(74), SITE(7794), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 28451
static Sleeper g855(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11681 = c[0]; 
Value l_11682 = ({ const Value t13636[] = {S37_11681, listed({TX(955), TX(729), TX(684), TX(732)}), Value(3.0)}; call(G.group_943, undefined, t13636, uint32_t(3)); }); Value b_11683 = ({ const Value t13637 = S37_11681; ({ const Value t13638[] = {TX(956), get(S37_11681, NM(0), SITE(8676)), Value((num(get(S37_11681, NM(298), SITE(8677))) - 0.1))}; invoke(t13637, NM(904), SITE(8678), t13638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13639 = S37_11681; ({ Arr* t13640 = array(1); spread(t13640, ({ const Value t13641 = l_11682; ({ const Value t13642[] = {Value(function(w856, "", 2, {S37_11681}, 2))}; invoke(t13641, NM(41), SITE(8679), t13642, uint32_t(1)); }); })); const Value t13640r = invoke(t13639, NM(396), SITE(8680), t13640->a, uint32_t(t13640->n)); keep(t13640); t13640r; }); })});
double at11_11684 = 0.0;
{ double i_11687 = 0.0;
for (; (i_11687 < 9.0); (i_11687 = (i_11687 + 1.0))) {
{
double to_11688 = Jmod(({ double t13646 = (at11_11684 + 1.0); (t13646 + (truthy(({ const Value t13644 = S37_11681; ({ const Value t13645[] = {Value(0.5)}; invoke(t13644, NM(702), SITE(8681), t13645, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_11689 = element(l_11682, at11_11684); Value q2_11690 = element(l_11682, to_11688);
(void)(co_await Each{({ const Value t13647 = p_11689; ({ const Value t13648[] = {({ Value t13650 = get(b_11683, NM(0), SITE(8682)); add(t13650, Value((({ Value t13649 = get(q2_11690, NM(0), SITE(8683)); less(t13649, get(p_11689, NM(0), SITE(8684)), 1); }) ? (-0.4) : 0.4))); }), get(S37_11681, NM(298), SITE(8685)), made(SHAPE(181), {Value(true)})}; invoke(t13647, NM(895), SITE(8686), t13648, uint32_t(3)); }); })});
(void)({ const double t13652 = (({ Value t13651 = get(q2_11690, NM(0), SITE(8687)); less(t13651, get(p_11689, NM(0), SITE(8688)), 1); }) ? 1.0 : (-1.0)); set(p_11689, NM(121), Value(t13652), SITE(8689)); t13652; });
(void)({ const Value t13653 = S37_11681; ({ const Value t13654[] = {TX(956), Value((-20.0)), p_11689}; invoke(t13653, NM(879), SITE(8690), t13654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13655 = p_11689; ({ const Value t13656[] = {TX(776), Value(0.5)}; invoke(t13655, NM(899), SITE(8691), t13656, uint32_t(2)); }); })});
Value x02_11691 = get(b_11683, NM(0), SITE(8692));
double t_11692 = 0.0;
while ((t_11692 < 1.0)) {
{
(void)(t_11692 = ({ double t13657 = t_11692; (t13657 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13660 = add(x02_11691, Value(({ double t13659 = (({ Value t13658 = get(q2_11690, NM(0), SITE(8693)); (num(t13658) - (less(get(q2_11690, NM(0), SITE(8694)), x02_11691, 1) ? 0.4 : (-0.4))); }) - num(x02_11691)); (t13659 * Jmin(1.0, t_11692)); }))); set(b_11683, NM(0), t13660, SITE(8695)); t13660; });
(void)({ const double t13665 = Jmax(0.0, ({ double t13664 = ({ double t13663 = (num(({ const Value t13661 = S37_11681; ({ const Value t13662[] = {Value(0.9), Value(1.0)}; invoke(t13661, NM(304), SITE(8696), t13662, uint32_t(2)); }); })) * 2.2); (t13663 * t_11692); }); (t13664 * (1.0 - t_11692)); })); set(b_11683, NM(104), Value(t13665), SITE(8697)); t13665; });
}
}
(void)({ const double t13666 = 0.0; set(b_11683, NM(104), Value(t13666), SITE(8698)); t13666; });
(void)(at11_11684 = to_11688);
if (truthy(({ const Value t13667 = S37_11681; ({ const Value t13668[] = {Value(0.12)}; invoke(t13667, NM(702), SITE(8699), t13668, uint32_t(1)); }); }))) {
{
(void)({ const Value t13669 = S37_11681; ({ const Value t13670[] = {TX(802), Value((-18.0)), q2_11690}; invoke(t13669, NM(879), SITE(8700), t13670, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13671 = q2_11690; ({ const Value t13672[] = {TX(802), Value(2.0)}; invoke(t13671, NM(899), SITE(8701), t13672, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13673 = true; set(b_11683, NM(905), Value(t13673), SITE(8702)); t13673; });
(void)(co_await Each{({ const Value t13674 = S37_11681; ({ Arr* t13675 = array(1); spread(t13675, ({ const Value t13676 = l_11682; ({ const Value t13677[] = {Value(function(w857, "", 1, {}, 2))}; invoke(t13676, NM(41), SITE(8703), t13677, uint32_t(1)); }); })); const Value t13675r = invoke(t13674, NM(396), SITE(8704), t13675->a, uint32_t(t13675->n)); keep(t13675); t13675r; }); })});
co_return undefined;
}
Value w855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28893
static Sleeper g932(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11838 = c[0]; 
Value kind3_11839 = (equal(get(get(S37_11838, NM(916), SITE(9311)), NM(287), SITE(9312)), TX(10)) ? TX(1031) : (equal(get(get(S37_11838, NM(916), SITE(9309)), NM(287), SITE(9310)), TX(11)) ? TX(1032) : TX(1033))); Value t_11840 = ({ const Value t14572 = S37_11838; ({ const Value t14573[] = {kind3_11839, null, made(SHAPE(187), {Value((num(get(S37_11838, NM(0), SITE(9313))) - 1.2)), get(S37_11838, NM(298), SITE(9314))})}; invoke(t14572, NM(898), SITE(9315), t14573, uint32_t(3)); }); });
(void)({ const double t14574 = 1.0; set(t_11840, NM(121), Value(t14574), SITE(9316)); t14574; });
(void)({ const bool t14575 = true; set(t_11840, NM(586), Value(t14575), SITE(9317)); t14575; });
Value go4_11841 = ({ const Value t14576 = S37_11838; ({ const Value t14577[] = {({ const Value t14578 = t_11840; ({ const Value t14579[] = {add(get(S37_11838, NM(0), SITE(9318)), Value(0.6)), get(S37_11838, NM(298), SITE(9319)), made(SHAPE(171), {Value(0.1)})}; invoke(t14578, NM(895), SITE(9320), t14579, uint32_t(3)); }); })}; invoke(t14576, NM(86), SITE(9321), t14577, uint32_t(1)); }); });
Value a2_11842 = ({ const Value t14580 = S37_11838; ({ const Value t14581[] = {TX(695), TX(32)}; invoke(t14580, NM(897), SITE(9322), t14581, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14582 = a2_11842; ({ const Value t14583[] = {add(get(S37_11838, NM(0), SITE(9323)), Value(1.9)), get(S37_11838, NM(298), SITE(9324))}; invoke(t14582, NM(895), SITE(9325), t14583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14584 = a2_11842; ({ const Value t14585[] = {TX(484), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t14584, NM(899), SITE(9326), t14585, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14586 = a2_11842; ({ const Value t14587[] = {add(get(t_11840, NM(0), SITE(9327)), Value(0.6)), get(S37_11838, NM(298), SITE(9328))}; invoke(t14586, NM(895), SITE(9329), t14587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14588 = a2_11842; ({ const Value t14589[] = {TX(800), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t14588, NM(899), SITE(9330), t14589, uint32_t(3)); }); })});
(void)({ const bool t14590 = true; set(go4_11841, NM(834), Value(t14590), SITE(9331)); t14590; });
(void)({ const Value t14591 = get(go4_11841, NM(919), SITE(9332)); invoke(t14591, NM(920), SITE(9333), nullptr, uint32_t(0)); });
(void)({ const Value t14592 = t_11840; invoke(t14592, NM(636), SITE(9334), nullptr, uint32_t(0)); });
(void)({ const double t14593 = 0.75; set(t_11840, NM(104), Value(t14593), SITE(9335)); t14593; });
(void)({ const double t14594 = (num(get(a2_11842, NM(0), SITE(9336))) - 0.3); set(t_11840, NM(0), Value(t14594), SITE(9337)); t14594; });
(void)({ const Value t14596 = ({ const Value t14595 = TX(930); set(a2_11842, NM(574), t14595, SITE(9338)); t14595; }); set(a2_11842, NM(94), t14596, SITE(9339)); t14596; });
Value carry_11843 = ({ const Value t14597 = S37_11838; ({ const Value t14598[] = {({ const Value t14599 = Value(function(w933, "", 0, {t_11840, a2_11842}, 0)); call(t14599, undefined, nullptr, uint32_t(0)); })}; invoke(t14597, NM(86), SITE(9340), t14598, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14600 = a2_11842; ({ const Value t14601[] = {add(get(S37_11838, NM(0), SITE(9341)), Value(3.2)), get(S37_11838, NM(298), SITE(9342)), made(SHAPE(192), {Value(0.8), Value(true)})}; invoke(t14600, NM(895), SITE(9343), t14601, uint32_t(3)); }); })});
(void)({ const double t14602 = 0.0; set(a2_11842, NM(574), Value(t14602), SITE(9344)); t14602; });
(void)({ const double t14603 = 0.0; set(t_11840, NM(104), Value(t14603), SITE(9345)); t14603; });
(void)({ carry_11843; undefined; });
(void)(co_await Each{({ const Value t14604 = a2_11842; ({ const Value t14605[] = {TX(800), Value(1.5)}; invoke(t14604, NM(899), SITE(9346), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = a2_11842; ({ const Value t14607[] = {TX(970), Value(2.0)}; invoke(t14606, NM(899), SITE(9347), t14607, uint32_t(2)); }); })});
(void)({ const Value t14608 = S37_11838; ({ const Value t14609[] = {({ const Value t14610 = a2_11842; ({ const Value t14611[] = {Value((-1.0))}; invoke(t14610, NM(901), SITE(9348), t14611, uint32_t(1)); }); })}; invoke(t14608, NM(86), SITE(9349), t14609, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14612 = t_11840; ({ const Value t14613[] = {add(element(get(S37_11838, NM(433), SITE(9350)), 1.0), Value(1.0)), get(S37_11838, NM(298), SITE(9351)), made(SHAPE(193), {Value(0.35), Value(function(w934, "stop", 0, {S37_11838}, 2))})}; invoke(t14612, NM(895), SITE(9352), t14613, uint32_t(3)); }); })});
(void)({ const bool t14614 = true; set(t_11840, NM(905), Value(t14614), SITE(9353)); t14614; });
co_return undefined;
}
Value w932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29092
static Sleeper g970(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11913 = c[0]; 
Value o_11914 = ({ const Value t14988 = S37_11913; ({ const Value t14989[] = {({ Obj* t14990 = object(3); copyInto(t14990, ({ const Value t14991 = S37_11913; ({ const Value t14992[] = {TX(16)}; invoke(t14991, NM(886), SITE(9615), t14992, uint32_t(1)); }); })); t14990->put(NM(183), Value(6.0)); t14990->put(NM(168), TX(227)); Value{t14990}; }), TX(35)}; invoke(t14988, NM(897), SITE(9616), t14989, uint32_t(2)); }); });
(void)({ const Value t14993 = TX(945); set(o_11914, NM(10), t14993, SITE(9617)); t14993; });
Value l_11915 = Value(array());
{ double i_11916 = 0.0;
for (; (i_11916 < 9.0); (i_11916 = (i_11916 + 1.0))) {
(void)({ const Value t14995 = l_11915; ({ const Value t14996[] = {({ const Value t14997 = S37_11913; ({ const Value t14998[] = {TX(1041), null, made(SHAPE(198), {({ Value t14999 = add(get(o_11914, NM(0), SITE(9618)), Value(1.0)); add(t14999, Value((i_11916 * 0.42))); }), ({ double t15002 = (num(get(S37_11913, NM(298), SITE(9619))) - 0.1); add(Value(t15002), ({ const Value t15000 = S37_11913; ({ const Value t15001[] = {Value((-0.2)), Value(0.2)}; invoke(t15000, NM(304), SITE(9620), t15001, uint32_t(2)); }); })); }), TX(232), ({ const Value t15003 = S37_11913; ({ const Value t15004[] = {Value(0.9), Value(1.1)}; invoke(t15003, NM(304), SITE(9621), t15004, uint32_t(2)); }); })})}; invoke(t14997, NM(898), SITE(9622), t14998, uint32_t(3)); }); })}; invoke(t14995, NM(5), SITE(9623), t14996, uint32_t(1)); }); });
} }
(void)({ const Value t15005 = S37_11913; ({ const Value t15006[] = {TX(1042), Value((-18.0)), element(l_11915, 5.0)}; invoke(t15005, NM(879), SITE(9624), t15006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15007 = S37_11913; ({ Arr* t15008 = array(2); t15008->push(({ const Value t15009 = o_11914; ({ const Value t15010[] = {Value((num(get(S37_11913, NM(0), SITE(9625))) - 3.0)), get(S37_11913, NM(298), SITE(9626)), made(SHAPE(171), {Value(0.8)})}; invoke(t15009, NM(895), SITE(9627), t15010, uint32_t(3)); }); })); spread(t15008, ({ const Value t15011 = l_11915; ({ const Value t15012[] = {Value(function(w971, "", 2, {S37_11913}, 2))}; invoke(t15011, NM(41), SITE(9628), t15012, uint32_t(1)); }); })); const Value t15008r = invoke(t15007, NM(396), SITE(9629), t15008->a, uint32_t(t15008->n)); keep(t15008); t15008r; }); })});
(void)(co_await Each{({ const Value t15013 = S37_11913; ({ Arr* t15014 = array(2); t15014->push(({ const Value t15015 = o_11914; ({ const Value t15016[] = {TX(746), Value(5.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t15015, NM(899), SITE(9630), t15016, uint32_t(3)); }); })); spread(t15014, ({ const Value t15017 = l_11915; ({ const Value t15018[] = {Value(function(w972, "", 1, {S37_11913}, 2))}; invoke(t15017, NM(41), SITE(9631), t15018, uint32_t(1)); }); })); const Value t15014r = invoke(t15013, NM(396), SITE(9632), t15014->a, uint32_t(t15014->n)); keep(t15014); t15014r; }); })});
(void)(co_await Each{({ const Value t15019 = S37_11913; ({ Arr* t15020 = array(2); spread(t15020, ({ const Value t15021 = l_11915; ({ const Value t15022[] = {Value(function(w974, "", 1, {S37_11913}, 2))}; invoke(t15021, NM(41), SITE(9633), t15022, uint32_t(1)); }); })); t15020->push(({ const Value t15023 = o_11914; ({ const Value t15024[] = {Value(1.0), made(SHAPE(171), {Value(0.9)})}; invoke(t15023, NM(901), SITE(9634), t15024, uint32_t(2)); }); })); const Value t15020r = invoke(t15019, NM(396), SITE(9635), t15020->a, uint32_t(t15020->n)); keep(t15020); t15020r; }); })});
co_return undefined;
}
Value w970(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g970(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29208
static Sleeper g990(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11953 = c[0]; 
Value s2_11954 = ({ const Value t15265 = S37_11953; ({ const Value t15266[] = {Value((-1.0)), Value(1.0)}; invoke(t15265, NM(896), SITE(9810), t15266, uint32_t(2)); }); }); Value o_11955 = ({ const Value t15267 = S37_11953; ({ const Value t15268[] = {TX(886), null, made(SHAPE(187), {(less(s2_11954, Value(0.0), 1) ? Value((num(element(get(S37_11953, NM(433), SITE(9811)), 0.0)) - 2.0)) : add(element(get(S37_11953, NM(433), SITE(9812)), 1.0), Value(2.0))), get(S37_11953, NM(298), SITE(9813))})}; invoke(t15267, NM(898), SITE(9814), t15268, uint32_t(3)); }); });
(void)({ const Value t15269 = s2_11954; set(o_11955, NM(121), t15269, SITE(9815)); t15269; });
Value a2_11956 = ({ const Value t15270 = S37_11953; ({ const Value t15271[] = {TX(695), (less(s2_11954, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15270, NM(897), SITE(9816), t15271, uint32_t(2)); }); });
(void)({ const Value t15272 = TX(759); set(a2_11956, NM(10), t15272, SITE(9817)); t15272; });
(void)(co_await Each{({ const Value t15273 = S37_11953; ({ const Value t15274[] = {({ const Value t15275 = o_11955; ({ const Value t15276[] = {Value((num(get(S37_11953, NM(0), SITE(9818))) - num(s2_11954))), get(S37_11953, NM(298), SITE(9819)), made(SHAPE(171), {Value(1.4)})}; invoke(t15275, NM(895), SITE(9820), t15276, uint32_t(3)); }); }), ({ const Value t15277 = a2_11956; ({ const Value t15278[] = {({ Value t15279 = get(S37_11953, NM(0), SITE(9821)); add(t15279, Value((num(s2_11954) * 0.4))); }), get(S37_11953, NM(298), SITE(9822))}; invoke(t15277, NM(895), SITE(9823), t15278, uint32_t(2)); }); })}; invoke(t15273, NM(396), SITE(9824), t15274, uint32_t(2)); }); })});
(void)({ const double t15280 = (-num(s2_11954)); set(a2_11956, NM(121), Value(t15280), SITE(9825)); t15280; });
(void)({ const double t15281 = 0.2; set(o_11955, NM(737), Value(t15281), SITE(9826)); t15281; });
(void)(co_await Each{({ const Value t15282 = a2_11956; ({ const Value t15283[] = {TX(216), Value(2.4)}; invoke(t15282, NM(899), SITE(9827), t15283, uint32_t(2)); }); })});
(void)({ const Value t15284 = ({ 0.0; undefined; }); set(a2_11956, NM(10), t15284, SITE(9828)); t15284; });
(void)({ const Value t15285 = S37_11953; ({ const Value t15286[] = {TX(997), Value((-14.0)), a2_11956}; invoke(t15285, NM(879), SITE(9829), t15286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15287 = a2_11956; ({ const Value t15288[] = {TX(937), Value(1.6)}; invoke(t15287, NM(899), SITE(9830), t15288, uint32_t(2)); }); })});
(void)({ const Value t15289 = S37_11953; ({ const Value t15290[] = {({ const Value t15291 = Value(function(w991, "", 0, {o_11955, s2_11954, S37_11953}, 0)); call(t15291, undefined, nullptr, uint32_t(0)); })}; invoke(t15289, NM(86), SITE(9831), t15290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15292 = a2_11956; ({ const Value t15293[] = {Value((-num(s2_11954))), made(SHAPE(181), {Value(true)})}; invoke(t15292, NM(901), SITE(9832), t15293, uint32_t(2)); }); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29231
Value w994(const Call& c) { (void)c;     Value S38_11960 = c[0]; 
return ({ Obj* t15332 = object(6); copyInto(t15332, ({ const Value t15333 = S38_11960; ({ const Value t15334[] = {({ const Value t15335 = S38_11960; ({ const Value t15336[] = {TX(684), TX(897), TX(16), TX(683)}; invoke(t15335, NM(896), SITE(9856), t15336, uint32_t(4)); }); })}; invoke(t15333, NM(886), SITE(9857), t15334, uint32_t(1)); }); })); t15332->put(NM(183), Value(2.0)); t15332->put(NM(168), TX(1059)); t15332->put(NM(116), TX(1060)); t15332->put(NM(115), TX(1061)); t15332->put(NM(135), Value(1.0)); Value{t15332}; });
}
// function 29836
Value w1076(const Call& c) { (void)c;   const Value S37_12142 = c.fn->held_()[0];  Value a2_12151 = c[0]; 
return ({ const Value t16712 = a2_12151; ({ const Value t16713[] = {Value((-1.0)), made(SHAPE(181), {({ const Value t16714 = S37_12142; ({ const Value t16715[] = {Value(0.5)}; invoke(t16714, NM(702), SITE(10735), t16715, uint32_t(1)); }); })})}; invoke(t16712, NM(901), SITE(10736), t16713, uint32_t(2)); }); });
}
// function 29929
Value w1094(const Call& c) { (void)c;   const Value S37_12175 = c.fn->held_()[0]; const Value D9_12177 = c.fn->held_()[1];  Value a2_12193 = c[0]; Value i_12194 = c[1]; 
return ({ const Value t17052 = Value(function(w1095, "", 0, {S37_12175, i_12194, a2_12193, D9_12177}, 0)); call(t17052, undefined, nullptr, uint32_t(0)); });
}
// function 31257
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12542 = c[0]; 
Value a2_12543 = ({ const Value t19598 = S37_12542; ({ const Value t19599[] = {TX(897), TX(35)}; invoke(t19598, NM(897), SITE(12691), t19599, uint32_t(2)); }); }); Value b_12544 = ({ const Value t19600 = S37_12542; ({ const Value t19601[] = {TX(684), TX(35)}; invoke(t19600, NM(897), SITE(12692), t19601, uint32_t(2)); }); });
(void)({ const double t19602 = 0.0; set(b_12544, NM(138), Value(t19602), SITE(12693)); t19602; });
(void)({ const double t19603 = 0.0; set(b_12544, NM(174), Value(t19603), SITE(12694)); t19603; });
(void)(co_await Each{({ const Value t19604 = S37_12542; ({ const Value t19605[] = {({ const Value t19606 = a2_12543; ({ const Value t19607[] = {Value((num(get(S37_12542, NM(0), SITE(12695))) - 0.7)), get(S37_12542, NM(298), SITE(12696))}; invoke(t19606, NM(895), SITE(12697), t19607, uint32_t(2)); }); }), ({ const Value t19608 = b_12544; ({ const Value t19609[] = {get(S37_12542, NM(0), SITE(12698)), get(S37_12542, NM(298), SITE(12699))}; invoke(t19608, NM(895), SITE(12700), t19609, uint32_t(2)); }); })}; invoke(t19604, NM(396), SITE(12701), t19605, uint32_t(2)); }); })});
Value c2_12545 = ({ const Value t19610 = S37_12542; ({ const Value t19611[] = {TX(1055), get(S37_12542, NM(0), SITE(12702)), add(get(S37_12542, NM(298), SITE(12703)), Value(0.03))}; invoke(t19610, NM(904), SITE(12704), t19611, uint32_t(3)); }); });
(void)({ const double t19612 = 1.0; set(b_12544, NM(121), Value(t19612), SITE(12705)); t19612; });
(void)({ const Value t19614 = ({ const Value t19613 = TX(877); set(b_12544, NM(94), t19613, SITE(12706)); t19613; }); set(b_12544, NM(574), t19614, SITE(12707)); t19614; });
(void)({ const Value t19615 = TX(1245); set(b_12544, NM(151), t19615, SITE(12708)); t19615; });
{ double i_12546 = 0.0;
for (; (i_12546 < 5.0); (i_12546 = (i_12546 + 1.0))) {
{
(void)({ const Value t19617 = S37_12542; ({ const Value t19618[] = {TX(1246), Value((-26.0)), a2_12543}; invoke(t19617, NM(879), SITE(12709), t19618, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19619 = a2_12543; ({ const Value t19620[] = {TX(703), ({ const Value t19621 = S37_12542; ({ const Value t19622[] = {Value(4.0), Value(7.0)}; invoke(t19621, NM(304), SITE(12710), t19622, uint32_t(2)); }); }), made(SHAPE(173), {Value(1.0)})}; invoke(t19619, NM(899), SITE(12711), t19620, uint32_t(3)); }); })});
if ((i_12546 == 3.0)) {
{
(void)(co_await Each{({ const Value t19623 = a2_12543; ({ const Value t19624[] = {TX(937), Value(1.6)}; invoke(t19623, NM(899), SITE(12712), t19624, uint32_t(2)); }); })});
(void)({ const double t19625 = 1.0; set(b_12544, NM(174), Value(t19625), SITE(12713)); t19625; });
}
}
}
} }
(void)({ const double t19626 = 0.0; set(b_12544, NM(574), Value(t19626), SITE(12714)); t19626; });
(void)({ const Value t19627 = TX(208); set(b_12544, NM(94), t19627, SITE(12715)); t19627; });
(void)({ const bool t19628 = true; set(c2_12545, NM(905), Value(t19628), SITE(12716)); t19628; });
(void)(co_await Each{({ const Value t19629 = b_12544; ({ const Value t19630[] = {TX(999), Value(3.0)}; invoke(t19629, NM(899), SITE(12717), t19630, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19631 = S37_12542; ({ const Value t19632[] = {({ const Value t19633 = a2_12543; ({ const Value t19634[] = {TX(803), Value(2.0)}; invoke(t19633, NM(899), SITE(12718), t19634, uint32_t(2)); }); }), ({ const Value t19635 = b_12544; ({ const Value t19636[] = {TX(937), Value(2.0)}; invoke(t19635, NM(899), SITE(12719), t19636, uint32_t(2)); }); })}; invoke(t19631, NM(396), SITE(12720), t19632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19637 = S37_12542; ({ const Value t19638[] = {({ const Value t19639 = a2_12543; ({ const Value t19640[] = {Value((-1.0))}; invoke(t19639, NM(901), SITE(12721), t19640, uint32_t(1)); }); }), ({ const Value t19641 = b_12544; ({ const Value t19642[] = {Value((-1.0))}; invoke(t19641, NM(901), SITE(12722), t19642, uint32_t(1)); }); })}; invoke(t19637, NM(396), SITE(12723), t19638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31628
Value w1276(const Call& c) { (void)c;     Value q2_12676 = c[0]; 
return Value(!truthy(get(q2_12676, NM(834), SITE(13205))));
}
// function 31662
Value w1280(const Call& c) { (void)c;     Value a2_12684 = c[0]; Value i_12685 = c[1]; 
return Value(({ const double t20462 = (truthy(i_12685) ? (-1.0) : 1.0); set(a2_12684, NM(121), Value(t20462), SITE(13244)); t20462; }));
}
// function 33490
Value w1369(const Call& c) { (void)c;     Value a2_12968 = c[0]; 
return Value(({ const double t22258 = 1.0; set(a2_12968, NM(121), Value(t22258), SITE(14410)); t22258; }));
}
// T4 33680
Value f1403(Value x2_13060, Value z2_13061) { Globals& G = *now_; 
return ((less(z2_13061, Value(24.8), 1) && less(z2_13061, Value(26.0), 0)) ? ({ const Value t22578 = G.TABLES_918; ({ const Value t22579[] = {Value(function(w1404, "", 1, {x2_13060}, 2))}; invoke(t22578, NM(469), SITE(14621), t22579, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 41611
Value w1575(const Call& c) { (void)c;     Value h4_14417 = c[0]; 
return ({ const Value t25514[] = {h4_14417, Value(16.0)}; call(global(NM(1083), SITE(16837)), undefined, t25514, uint32_t(2)); });
}
// kits 41838
Value f1594(Value L2_14503, Value lv_14342, bool tiny_14353, Value o_14334, double fin2_14344, double fin_14343, bool bare6_14345, double W6_14354, Value ink_14348, Value ctx_14329, Value P14_14346, Value fill_14349, Value base9_14357, Value d_14336, Value tone3_14347, Value p_14337, Value inked2_14383, double u_14355, Value grey_14368, Value edge5_14362, Value sun_14351, Value lum2_14350, Value topL_14360, Value footL_14361, Value rgb8_14367, Value night10_14381) { Globals& G = *now_; 
if (!truthy(L2_14503)) {
return undefined;
}
for (Walk t25821(L2_14503); t25821.next();) { Value q2_14504 = t25821.now();
{
if (truthy(({ const Value t25825 = ({ const bool t25823 = less(get(q2_14504, NM(1092), SITE(17079)), lv_14342, 1); t25823 ? Value(t25823) : ({ const bool t25822 = tiny_14353; !t25822 ? Value(t25822) : get(q2_14504, NM(1092), SITE(17080)); }); }); truthy(t25825) ? t25825 : ({ const Value t25824 = get(o_14334, NM(1093), SITE(17081)); !truthy(t25824) ? t25824 : get(q2_14504, NM(529), SITE(17082)); }); }))) {
continue;
}
double al_14505 = (equal(get(q2_14504, NM(1092), SITE(17084)), Value(2.0)) ? fin2_14344 : (truthy(get(q2_14504, NM(1092), SITE(17083))) ? fin_14343 : 1.0));
if ((al_14505 <= 0.0)) {
continue;
}
if (bare6_14345) {
{
(void)f1570(Value((W6_14354 * 0.8)), Value(0.8), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25826 = ink_14348; set(ctx_14329, NM(146), t25826, SITE(17085)); t25826; });
(void)({ const Value t25827 = ctx_14329; ({ const Value t25828[] = {get(q2_14504, NM(702), SITE(17086))}; invoke(t25827, NM(150), SITE(17087), t25828, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14504, NM(32), SITE(17088)))) {
{
if (!truthy(P14_14346)) {
{
if (!truthy(({ const Value t25829 = regex(TX(1525), ""); ({ const Value t25830[] = {get(q2_14504, NM(1063), SITE(17089))}; invoke(t25829, NM(357), SITE(17090), t25830, uint32_t(1)); }); }))) {
(void)f1571(get(q2_14504, NM(702), SITE(17091)), fill_14349, Value((W6_14354 * 0.7)), Value((0.6 * al_14505)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355);
}
continue;
}
}
if (equal(get(q2_14504, NM(1063), SITE(17092)), TX(1451))) {
{
(void)f1586(get(q2_14504, NM(702), SITE(17093)), (W6_14354 * 0.8), (0.9 * al_14505), undefined, P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367);
continue;
}
}
if (equal(get(q2_14504, NM(1063), SITE(17094)), TX(1367))) {
{
(void)({ const double t25831 = (num(base9_14357) * al_14505); set(ctx_14329, NM(72), Value(t25831), SITE(17095)); t25831; });
(void)({ const Value t25832 = TX(1526); set(ctx_14329, NM(49), t25832, SITE(17096)); t25832; });
(void)({ const Value t25833 = ctx_14329; ({ const Value t25834[] = {get(q2_14504, NM(702), SITE(17097))}; invoke(t25833, NM(74), SITE(17098), t25834, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t25836 = ({ const bool t25835 = equal(element(get(q2_14504, NM(1063), SITE(17099)), 0.0), TX(1527)); !t25835 ? Value(t25835) : get(o_14334, NM(1012), SITE(17100)); }); !truthy(t25836) ? t25836 : get(d_14336, NM(77), SITE(17101)); }))) {
{
(void)({ const Value t25837 = ctx_14329; invoke(t25837, NM(54), SITE(17102), nullptr, uint32_t(0)); });
(void)({ const Value t25838 = base9_14357; set(ctx_14329, NM(72), t25838, SITE(17103)); t25838; });
(void)({ const Value t25842 = ({ const Value t25839[] = {({ const Value t25840 = get(q2_14504, NM(1063), SITE(17104)); ({ const Value t25841[] = {Value(1.0)}; invoke(t25840, NM(358), SITE(17105), t25841, uint32_t(1)); }); })}; call(tone3_14347, undefined, t25839, uint32_t(1)); }); set(ctx_14329, NM(49), t25842, SITE(17106)); t25842; });
(void)({ const Value t25843 = ctx_14329; ({ const Value t25844[] = {get(q2_14504, NM(702), SITE(17107))}; invoke(t25843, NM(74), SITE(17108), t25844, uint32_t(1)); }); });
(void)({ const Value t25845 = ctx_14329; ({ const Value t25846[] = {get(q2_14504, NM(702), SITE(17109))}; invoke(t25845, NM(414), SITE(17110), t25846, uint32_t(1)); }); });
Value m3_14510 = ({ Value t25847 = get(p_14337, NM(901), SITE(17111)); f1483(t25847, d_14336, Jmin(3.0, (1500.0 / num(get(d_14336, NM(11), SITE(17112))))), undefined, MISSING); });
if (truthy(m3_14510)) {
(void)f1582(m3_14510, 1.0, ctx_14329, base9_14357, o_14334, P14_14346, sun_14351, lum2_14350);
}
(void)({ const Value t25848 = ctx_14329; invoke(t25848, NM(61), SITE(17113), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14504, NM(1063), SITE(17114)), 0.0), TX(1527))) {
{
(void)({ Value t25852 = get(q2_14504, NM(702), SITE(17115)); f1586(t25852, (W6_14354 * 0.5), (0.35 * al_14505), ({ const Value t25849[] = {({ const Value t25850 = get(q2_14504, NM(1063), SITE(17116)); ({ const Value t25851[] = {Value(1.0)}; invoke(t25850, NM(358), SITE(17117), t25851, uint32_t(1)); }); })}; call(tone3_14347, undefined, t25849, uint32_t(1)); }), P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367); });
continue;
}
}
if (equal(get(q2_14504, NM(1063), SITE(17118)), TX(1528))) {
{
if (truthy(get(P14_14346, NM(565), SITE(17119)))) {
(void)({ Value t25854 = get(q2_14504, NM(702), SITE(17120)); f1586(t25854, (W6_14354 * 0.8), (0.9 * al_14505), ({ const Value t25853[] = {get(P14_14346, NM(565), SITE(17121))}; call(tone3_14347, undefined, t25853, uint32_t(1)); }), P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367); });
}
continue;
}
}
if (equal(get(q2_14504, NM(1063), SITE(17122)), TX(1529))) {
{
(void)({ Value t25857 = get(q2_14504, NM(702), SITE(17123)); f1586(t25857, (W6_14354 * 0.8), (0.9 * al_14505), ({ const Value t25855[] = {({ const Value t25856 = get(P14_14346, NM(1034), SITE(17124)); truthy(t25856) ? t25856 : TX(356); })}; call(tone3_14347, undefined, t25855, uint32_t(1)); }), P14_14346, fill_14349, base9_14357, ctx_14329, o_14334, lv_14342, d_14336, edge5_14362, grey_14368, ink_14348, u_14355, sun_14351, lum2_14350, topL_14360, footL_14361, rgb8_14367); });
continue;
}
}
(void)({ const double t25859 = ({ double t25858 = (num(base9_14357) * al_14505); (t25858 * (equal(get(q2_14504, NM(1063), SITE(17125)), TX(1530)) ? 0.62 : 1.0)); }); set(ctx_14329, NM(72), Value(t25859), SITE(17126)); t25859; });
(void)({ const Value t25860 = f1592(get(q2_14504, NM(1063), SITE(17127)), q2_14504, night10_14381, ctx_14329, tone3_14347); set(ctx_14329, NM(49), t25860, SITE(17128)); t25860; });
(void)({ const Value t25861 = ctx_14329; ({ const Value t25862[] = {get(q2_14504, NM(702), SITE(17129))}; invoke(t25861, NM(74), SITE(17130), t25862, uint32_t(1)); }); });
(void)({ double t25863 = (W6_14354 * (equal(get(q2_14504, NM(1092), SITE(17131)), Value(2.0)) ? 0.5 : 0.65)); f1570(Value(t25863), Value(((equal(get(q2_14504, NM(1092), SITE(17132)), Value(2.0)) ? 0.6 : 0.8) * al_14505)), u_14355, ctx_14329, base9_14357); });
(void)({ const Value t25866 = (truthy(({ const Value t25864 = regex(TX(1532), ""); ({ const Value t25865[] = {get(q2_14504, NM(1063), SITE(17133))}; invoke(t25864, NM(357), SITE(17134), t25865, uint32_t(1)); }); })) ? inked2_14383 : TX(1531)); set(ctx_14329, NM(146), t25866, SITE(17135)); t25866; });
(void)({ const Value t25867 = ctx_14329; ({ const Value t25868[] = {get(q2_14504, NM(702), SITE(17136))}; invoke(t25867, NM(150), SITE(17137), t25868, uint32_t(1)); }); });
continue;
}
}
double px4_14506 = (num(get(q2_14504, NM(32), SITE(17138))) * u_14355); Value dark4_14507 = ({ const Value t25869 = regex(TX(1532), ""); ({ const Value t25870[] = {get(q2_14504, NM(1063), SITE(17139))}; invoke(t25869, NM(357), SITE(17140), t25870, uint32_t(1)); }); }); Value T4_14508 = ({ const Value t25880 = ({ Value t25872; t25872 = ({ const Value t25874 = ({ Value t25873 = G.STUFF_1127; element(t25873, get(q2_14504, NM(1063), SITE(17141))); }); if (t25874.none()) goto L25871; element(t25874, 1.0); }); L25871: t25872; }); truthy(t25880) ? t25880 : (equal(get(q2_14504, NM(1063), SITE(17148)), TX(1451)) ? (truthy(P14_14346) ? listed({({ const Value t25875[] = {get(P14_14346, NM(127), SITE(17142)), TX(1503), Value(0.55)}; call(G.mix5_1145, undefined, t25875, uint32_t(3)); }), ({ const Value t25876[] = {get(P14_14346, NM(127), SITE(17143)), TX(1503), Value(0.12)}; call(G.mix5_1145, undefined, t25876, uint32_t(3)); }), ({ const Value t25877[] = {get(P14_14346, NM(127), SITE(17144)), TX(403), Value(0.4)}; call(G.mix5_1145, undefined, t25877, uint32_t(3)); })}) : null) : listed({({ const Value t25878[] = {get(q2_14504, NM(1063), SITE(17145)), TX(1503), Value(0.5)}; call(G.mix5_1145, undefined, t25878, uint32_t(3)); }), get(q2_14504, NM(1063), SITE(17146)), ({ const Value t25879[] = {get(q2_14504, NM(1063), SITE(17147)), TX(403), Value(0.45)}; call(G.mix5_1145, undefined, t25879, uint32_t(3)); })})); });
(void)({ const Value t25881 = (truthy(get(q2_14504, NM(40), SITE(17149))) ? TX(51) : TX(678)); set(ctx_14329, NM(126), t25881, SITE(17150)); t25881; });
(void)({ const double t25882 = (num(base9_14357) * al_14505); set(ctx_14329, NM(72), Value(t25882), SITE(17151)); t25882; });
if (!truthy(P14_14346)) {
{
if ((px4_14506 > 2.2)) {
{
(void)({ const Value t25883 = ink_14348; set(ctx_14329, NM(146), t25883, SITE(17152)); t25883; });
(void)({ const Value t25884 = get(q2_14504, NM(32), SITE(17153)); set(ctx_14329, NM(147), t25884, SITE(17154)); t25884; });
(void)({ const Value t25885 = ctx_14329; ({ const Value t25886[] = {get(q2_14504, NM(702), SITE(17155))}; invoke(t25885, NM(150), SITE(17156), t25886, uint32_t(1)); }); });
(void)({ const Value t25887 = fill_14349; set(ctx_14329, NM(146), t25887, SITE(17157)); t25887; });
(void)({ const double t25888 = (num(get(q2_14504, NM(32), SITE(17158))) - (1.2 / u_14355)); set(ctx_14329, NM(147), Value(t25888), SITE(17159)); t25888; });
(void)({ const Value t25889 = ctx_14329; ({ const Value t25890[] = {get(q2_14504, NM(702), SITE(17160))}; invoke(t25889, NM(150), SITE(17161), t25890, uint32_t(1)); }); });
}
} else {
{
(void)f1570(Value(0.8), Value((0.6 * al_14505)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25891 = ink_14348; set(ctx_14329, NM(146), t25891, SITE(17162)); t25891; });
(void)({ const Value t25892 = ctx_14329; ({ const Value t25893[] = {get(q2_14504, NM(702), SITE(17163))}; invoke(t25892, NM(150), SITE(17164), t25893, uint32_t(1)); }); });
}
}
(void)({ const Value t25894 = TX(51); set(ctx_14329, NM(126), t25894, SITE(17165)); t25894; });
continue;
}
}
if ((px4_14506 < 1.7)) {
{
(void)({ const Value t25896 = ({ const Value t25895[] = {element(T4_14508, 1.0)}; call(tone3_14347, undefined, t25895, uint32_t(1)); }); set(ctx_14329, NM(146), t25896, SITE(17166)); t25896; });
(void)({ const double t25897 = Jmax(num(get(q2_14504, NM(32), SITE(17167))), (0.55 / u_14355)); set(ctx_14329, NM(147), Value(t25897), SITE(17168)); t25897; });
(void)({ const Value t25898 = ctx_14329; ({ const Value t25899[] = {get(q2_14504, NM(702), SITE(17169))}; invoke(t25898, NM(150), SITE(17170), t25899, uint32_t(1)); }); });
(void)({ const Value t25900 = TX(51); set(ctx_14329, NM(126), t25900, SITE(17171)); t25900; });
continue;
}
}
(void)({ const Value t25902 = (truthy(dark4_14507) ? inked2_14383 : ({ const Value t25901[] = {TX(1501)}; call(tone3_14347, undefined, t25901, uint32_t(1)); })); set(ctx_14329, NM(146), t25902, SITE(17172)); t25902; });
(void)({ const Value t25903 = add(get(q2_14504, NM(32), SITE(17173)), Value(Jmin(0.5, (0.9 / u_14355)))); set(ctx_14329, NM(147), t25903, SITE(17174)); t25903; });
(void)({ const Value t25904 = ctx_14329; ({ const Value t25905[] = {get(q2_14504, NM(702), SITE(17175))}; invoke(t25904, NM(150), SITE(17176), t25905, uint32_t(1)); }); });
(void)({ const Value t25907 = ({ const Value t25906[] = {element(T4_14508, 0.0)}; call(tone3_14347, undefined, t25906, uint32_t(1)); }); set(ctx_14329, NM(146), t25907, SITE(17177)); t25907; });
(void)({ const Value t25908 = get(q2_14504, NM(32), SITE(17178)); set(ctx_14329, NM(147), t25908, SITE(17179)); t25908; });
(void)({ const Value t25909 = ctx_14329; ({ const Value t25910[] = {get(q2_14504, NM(702), SITE(17180))}; invoke(t25909, NM(150), SITE(17181), t25910, uint32_t(1)); }); });
double h4_14509 = (num(get(q2_14504, NM(32), SITE(17182))) * 0.13);
(void)({ const Value t25911 = ctx_14329; invoke(t25911, NM(54), SITE(17183), nullptr, uint32_t(0)); });
(void)({ const Value t25912 = ctx_14329; ({ const Value t25913[] = {Value((num(element(get(q2_14504, NM(304), SITE(17184)), 0.0)) * h4_14509)), Value((num(element(get(q2_14504, NM(304), SITE(17185)), 1.0)) * h4_14509))}; invoke(t25912, NM(120), SITE(17186), t25913, uint32_t(2)); }); });
(void)({ const Value t25915 = ({ const Value t25914[] = {element(T4_14508, 1.0)}; call(tone3_14347, undefined, t25914, uint32_t(1)); }); set(ctx_14329, NM(146), t25915, SITE(17187)); t25915; });
(void)({ const double t25916 = (num(get(q2_14504, NM(32), SITE(17188))) * 0.66); set(ctx_14329, NM(147), Value(t25916), SITE(17189)); t25916; });
(void)({ const Value t25917 = ctx_14329; ({ const Value t25918[] = {get(q2_14504, NM(702), SITE(17190))}; invoke(t25917, NM(150), SITE(17191), t25918, uint32_t(1)); }); });
if ((px4_14506 > 3.0)) {
{
(void)({ const Value t25919 = ctx_14329; ({ const Value t25920[] = {Value(((num(element(get(q2_14504, NM(304), SITE(17192)), 0.0)) * h4_14509) * 0.7)), Value(((num(element(get(q2_14504, NM(304), SITE(17193)), 1.0)) * h4_14509) * 0.7))}; invoke(t25919, NM(120), SITE(17194), t25920, uint32_t(2)); }); });
(void)({ const Value t25922 = ({ const Value t25921[] = {element(T4_14508, 2.0)}; call(tone3_14347, undefined, t25921, uint32_t(1)); }); set(ctx_14329, NM(146), t25922, SITE(17195)); t25922; });
(void)({ const double t25923 = (num(get(q2_14504, NM(32), SITE(17196))) * 0.24); set(ctx_14329, NM(147), Value(t25923), SITE(17197)); t25923; });
(void)({ const Value t25924 = ctx_14329; ({ const Value t25925[] = {get(q2_14504, NM(702), SITE(17198))}; invoke(t25924, NM(150), SITE(17199), t25925, uint32_t(1)); }); });
}
}
(void)({ const Value t25926 = ctx_14329; invoke(t25926, NM(61), SITE(17200), nullptr, uint32_t(0)); });
(void)({ const Value t25927 = TX(51); set(ctx_14329, NM(126), t25927, SITE(17201)); t25927; });
}
}
return undefined;
}
// disc 42262
Value f1609(Value m3_14594, bool fine_14599, Value base9_14357, Value ctx_14329, Value line8_14598, Value lv_14342, Value tone3_14347, double fin2_14344, Value blur3_14592, double turn4_14593, double u_14355) { Globals& G = *now_; 
if ((!truthy(get(m3_14594, NM(130), SITE(17496))) || !fine_14599)) {
return undefined;
}
const Value t26373 = listOf(get(m3_14594, NM(130), SITE(17497))); Value A3_14609 = element(t26373, 0.0); Value B8_14610 = element(t26373, 1.0); Value H5_14611 = element(t26373, 3.0);
(void)f1605(Value(function(w1610, "", 0, {A3_14609, B8_14610, base9_14357, ctx_14329, line8_14598, tone3_14347, Value(u_14355)}, 2)), ctx_14329, turn4_14593);
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t26375 = ({ const Value t26374[] = {TX(356)}; call(tone3_14347, undefined, t26374, uint32_t(1)); }); set(ctx_14329, NM(49), t26375, SITE(17498)); t26375; });
(void)({ const double t26377 = ({ double t26376 = (num(base9_14357) * fin2_14344); (t26376 * (1.0 - num(blur3_14592))); }); set(ctx_14329, NM(72), Value(t26377), SITE(17499)); t26377; });
(void)({ const Value t26378 = ctx_14329; invoke(t26378, NM(148), SITE(17500), nullptr, uint32_t(0)); });
{ double k2_14612 = 0.0;
for (; ({ double t26380 = k2_14612; (t26380 < (num(H5_14611) * 3.0)); }); (k2_14612 = (k2_14612 + 1.0))) {
{
double t_14613 = ({ double t26382 = ({ double t26381 = k2_14612; (t26381 * G.TAU22_1114); }); (t26382 / (num(H5_14611) * 3.0)); }); Value q2_14614 = add(B8_14610, Value(({ double t26384 = (num(A3_14609) - num(B8_14610)); (t26384 * num(({ Value t26383 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26383, Jmod(k2_14612, 3.0)); }))); }))); double x2_14615 = (num(q2_14614) * std::cos(t_14613)); double y2_14616 = (num(q2_14614) * std::sin(t_14613));
(void)({ const Value t26385 = ctx_14329; ({ const Value t26386[] = {Value((x2_14615 + 0.42)), Value(y2_14616)}; invoke(t26385, NM(149), SITE(17501), t26386, uint32_t(2)); }); });
(void)({ const Value t26387 = ctx_14329; ({ const Value t26388[] = {Value(x2_14615), Value(y2_14616), Value(0.42), Value(0.0), Value(G.TAU22_1114)}; invoke(t26387, NM(162), SITE(17502), t26388, uint32_t(5)); }); });
}
} }
(void)({ const Value t26389 = ctx_14329; invoke(t26389, NM(74), SITE(17503), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26390 = base9_14357; set(ctx_14329, NM(72), t26390, SITE(17504)); t26390; });
(void)({ const Value t26392 = ({ const Value t26391[] = {TX(1554)}; call(tone3_14347, undefined, t26391, uint32_t(1)); }); set(ctx_14329, NM(146), t26392, SITE(17505)); t26392; });
(void)({ const double t26393 = 1.3; set(ctx_14329, NM(147), Value(t26393), SITE(17506)); t26393; });
(void)({ const Value t26394 = ctx_14329; invoke(t26394, NM(148), SITE(17507), nullptr, uint32_t(0)); });
{ double k2_14617 = 0.0;
for (; (k2_14617 < 6.0); (k2_14617 = (k2_14617 + 1.0))) {
{
double t_14618 = (({ double t26396 = k2_14617; (t26396 * G.TAU22_1114); }) / 6.0);
(void)({ const Value t26397 = ctx_14329; ({ const Value t26398[] = {Value(((num(get(m3_14594, NM(1052), SITE(17508))) * 0.7) * std::cos((t_14618 - 0.3)))), Value(((num(get(m3_14594, NM(1052), SITE(17509))) * 0.7) * std::sin((t_14618 - 0.3))))}; invoke(t26397, NM(149), SITE(17510), t26398, uint32_t(2)); }); });
(void)({ const Value t26399 = ctx_14329; ({ const Value t26400[] = {Value((num(add(B8_14610, Value(0.5))) * std::cos(t_14618))), Value((num(add(B8_14610, Value(0.5))) * std::sin(t_14618)))}; invoke(t26399, NM(62), SITE(17511), t26400, uint32_t(2)); }); });
}
} }
(void)({ const Value t26401 = ctx_14329; invoke(t26401, NM(150), SITE(17512), nullptr, uint32_t(0)); });
return undefined;
}
// rag 42417
double f1618(double m3_14659) { 
double z_14660 = (std::sin(((m3_14659 * 127.1) + 3.7)) * 43758.5);
return (z_14660 - std::floor(z_14660));
}
// band5 42865
Value f1631(Value Yb_14778, Value thick_14779, Value paint4_14780, Value c2_14738, Value pts3_14747, Value m3_14749) { 
(void)({ const Value t27064 = c2_14738; invoke(t27064, NM(148), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27065 = pts3_14747; ({ const Value t27066[] = {Value(function(w1632, "", 2, {c2_14738, Yb_14778}, 2))}; invoke(t27065, NM(12), SITE(17915), t27066, uint32_t(1)); }); });
{ Value i_14783 = lengthOf(pts3_14747, SITE(17916));
for (; truthy(({ const double t27068 = num(i_14783); i_14783 = Value((t27068 - 1.0)); t27068; })); ) {
(void)({ const Value t27069 = c2_14738; ({ const Value t27070[] = {element(element(pts3_14747, i_14783), 0.0), ({ Value t27073 = ({ const Value t27071[] = {element(pts3_14747, i_14783)}; call(Yb_14778, undefined, t27071, uint32_t(1)); }); add(t27073, Value((num(({ const Value t27072[] = {element(element(pts3_14747, i_14783), 3.0)}; call(thick_14779, undefined, t27072, uint32_t(1)); })) * num(m3_14749)))); })}; invoke(t27069, NM(62), SITE(17917), t27070, uint32_t(2)); }); });
} }
(void)({ const Value t27074 = c2_14738; invoke(t27074, NM(158), SITE(17918), nullptr, uint32_t(0)); });
(void)({ const Value t27075 = paint4_14780; set(c2_14738, NM(49), t27075, SITE(17919)); t27075; });
(void)({ const Value t27076 = c2_14738; invoke(t27076, NM(74), SITE(17920), nullptr, uint32_t(0)); });
return undefined;
}
// function 43196
Value w1670(const Call& c) { (void)c;   const Value c2_14969 = c.fn->held_()[0];  Value p_15079 = c[0]; Value x_15080 = c[1]; Value y_15081 = c[2]; Value k_15082 = c[3]; 
if (equal(get(p_15079, NM(88), SITE(18073)), TX(237))) {
(void)f1669(p_15079, x_15080, y_15081, k_15082, 0.0, c2_14969);
}
return undefined;
}
// function 44024
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const double l_15227 = num(c.fn->held_()[0]);   
return Value((G.LANE_31 * l_15227));
}
// function 44229
Value w1752(const Call& c) { (void)c;   const Value z0_15476 = c.fn->held_()[0]; const Value Q_15336 = c.fn->held_()[1]; const Value c2_15324 = c.fn->held_()[2]; const Value PX_15325 = c.fn->held_()[3]; const Value X02_15338 = c.fn->held_()[4]; const Value dX_15340 = c.fn->held_()[5]; const Value PY_15326 = c.fn->held_()[6]; const Value P14_15341 = c.fn->held_()[7]; const double a2_15478 = num(c.fn->held_()[8]);  Value i_15482 = c[0]; Value n3_15483 = c[1]; 
Value z_15484 = ({ const Value t27998[] = {element(Q_15336, i_15482)}; call(z0_15476, undefined, t27998, uint32_t(1)); });
(void)({ const Value t27999 = c2_15324; const Value t28000 = element(t27999, (truthy(n3_15483) ? TX(56) : TX(57))); ({ const Value t28001[] = {({ const Value t28002[] = {add(X02_15338, Value((num(i_15482) * num(dX_15340)))), z_15484}; call(PX_15325, undefined, t28002, uint32_t(2)); }), ({ const Value t28003[] = {add(element(P14_15341, i_15482), Value(a2_15478)), z_15484}; call(PY_15326, undefined, t28003, uint32_t(2)); })}; call(t28000, t27999, t28001, uint32_t(2)); }); });
return undefined;
}
// retire 45194
Value f1789(Value can5_15968, Value g_15969) { Globals& G = *now_; 
if (truthy(({ const Value t28702 = can5_15968; !truthy(t28702) ? t28702 : get(can5_15968, NM(51), SITE(18794)); }))) {
{
Value q2_15970 = made(SHAPE(308), {can5_15968, g_15969, call(G.now2_1240, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28703 = G.old_1238; ({ const Value t28704[] = {q2_15970}; invoke(t28703, NM(5), SITE(18795), t28704, uint32_t(1)); }); });
(void)(G.held3_1239 = ({ Value t28706 = G.held3_1239; add(t28706, ({ const Value t28705[] = {q2_15970}; call(G.size_1241, undefined, t28705, uint32_t(1)); })); }));
}
}
return undefined;
}
// alone 46035
double f1805(Value r_16317, Value X_16318, Value u_16319, Value near11_16294, Value f3_16268, Value dz_16269, Value H5_16276, Value st4_16271, Value stay_16282, Value S03_16283, Value carX_16275, Value a2_16277, Value STILL_16285, Value da_16284) { Globals& G = *now_; 
if ((equal(r_16317, near11_16294) || !truthy(near11_16294))) {
return 1.0;
}
Value N8_16320 = f1801(near11_16294, MISSING, stay_16282, STILL_16285, da_16284, dz_16269, H5_16276); double M6_16321 = (num(f3_16268) / num(add(get(N8_16320, NM(716), SITE(19238)), dz_16269))); Value G14_16322 = get(near11_16294, NM(425), SITE(19239)); Value d_16323 = ({ Value t29484 = ({ Value t29482 = element(get(H5_16276, NM(1205), SITE(19240)), 0.0); add(t29482, Value(({ double t29481 = (({ Value t29480 = get(st4_16271, NM(89), SITE(19241)); (num(t29480) * num(get(near11_16294, NM(298), SITE(19242)))); }) * 0.4); (t29481 * (truthy(stay_16282) ? 0.12 : 1.0)); }))); }); add(t29484, Value((num(G14_16322) * num(({ const Value t29483[] = {get(H5_16276, NM(296), SITE(19243)), add(Value(3100.0), get(near11_16294, NM(1200), SITE(19244)))}; call(G.hash_28, undefined, t29483, uint32_t(2)); }))))); }); double mid6_16324 = Jround((({ Value t29485 = add(add(S03_16283, get(N8_16320, NM(133), SITE(19245))), d_16323); (num(t29485) - ((num(carX_16275) - num(X_16318)) / M6_16321)); }) / num(G14_16322)));
double k_16325 = 1.0;
{ Box* i_16326 = box(Value((mid6_16324 - 1.0)));
for (bool t29486 = false;; t29486 = true) { if (t29486) { i_16326 = box(i_16326->v); (i_16326->v = Value((num(i_16326->v) + 1.0)));
 } if (!less(i_16326->v, Value((mid6_16324 + 1.0)), 2)) break;
{
double die2_16328 = ({ Value t29487 = f1806(0.0, H5_16276, near11_16294, i_16326, N8_16320); (num(t29487) / num(get(near11_16294, NM(14), SITE(19246)))); });
if ((die2_16328 > 1.0)) {
continue;
}
Value on13_16329 = ({ const Value t29488[] = {Value((((num(get(a2_16277, NM(1189), SITE(19247))) * 1.12) - die2_16328) / 0.16))}; call(G.clamp_24, undefined, t29488, uint32_t(1)); }); Value x_16330 = add(carX_16275, Value((({ double t29490 = ((({ double t29489 = (num(i_16326->v) * num(G14_16322)); (t29489 + (((num(f1806(1.0, H5_16276, near11_16294, i_16326, N8_16320)) - 0.5) * num(G14_16322)) * 0.42)); }) - num(d_16323)) - num(S03_16283)); (t29490 - num(get(N8_16320, NM(133), SITE(19248)))); }) * M6_16321))); double half5_16331 = ({ double t29494 = ((num(({ const Value t29491[] = {element(get(near11_16294, NM(32), SITE(19249)), 0.0), element(get(near11_16294, NM(32), SITE(19250)), 1.0), Value(Jpow(num(f1806(2.0, H5_16276, near11_16294, i_16326, N8_16320)), 1.5))}; call(G.mix_25, undefined, t29491, uint32_t(3)); })) * M6_16321) * 0.78); (t29494 + (({ double t29493 = (num(({ const Value t29492[] = {element(get(r_16317, NM(32), SITE(19251)), 0.0), element(get(r_16317, NM(32), SITE(19252)), 1.0), Value(Jpow(num(u_16319), 1.5))}; call(G.mix_25, undefined, t29492, uint32_t(3)); })) * num(f3_16268)); (t29493 / num(add(get(r_16317, NM(298), SITE(19253)), dz_16269))); }) * 0.6)); });
(void)(k_16325 = ({ double t29495 = k_16325; (t29495 * (1.0 - (num(on13_16329) * std::exp((-Jpow(((num(X_16318) - num(x_16330)) / half5_16331), 6.0)))))); }));
}
} }
return k_16325;
}
// soft3 47794
Value f1835(Value c2_16622, Value x_16623, Value y_16624, Value rx_16625, Value ry_16626, Value col_16627, Value a2_16628) { Globals& G = *now_; 
if ((less(a2_16628, Value(0.006), 0) || !G.DOM9_1320)) {
return undefined;
}
Value q2_16629 = listed({Value(double(i32(num(element(col_16627, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16627, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16627, 2.0))) >> (u32(3.0) & 31)))}); double id_16630 = ({ double t29849 = ({ double t29848 = double(int32_t(u32(num(element(q2_16629, 0.0))) << (u32(10.0) & 31))); double(i32(t29848) | i32(double(int32_t(u32(num(element(q2_16629, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t29849) | i32(num(element(q2_16629, 2.0)))); });
Value p_16631 = ({ const Value t29850 = G.puffs_1321; ({ const Value t29851[] = {Value(id_16630)}; invoke(t29850, NM(325), SITE(19539), t29851, uint32_t(1)); }); });
if (!truthy(p_16631)) {
{
if (less(get(G.puffs_1321, NM(326), SITE(19540)), Value(40.0), 1)) {
(void)({ const Value t29852 = G.puffs_1321; invoke(t29852, NM(327), SITE(19541), nullptr, uint32_t(0)); });
}
(void)(p_16631 = ({ const Value t29853 = global(NM(30), SITE(19542)); ({ const Value t29854[] = {TX(453)}; invoke(t29853, NM(721), SITE(19543), t29854, uint32_t(1)); }); }));
(void)({ Value t29857 = p_16631; ({ const double t29856 = ({ const double t29855 = 48.0; set(p_16631, NM(481), Value(t29855), SITE(19544)); t29855; }); set(t29857, NM(51), Value(t29856), SITE(19545)); t29856; }); });
Value g_16633 = ({ const Value t29858 = p_16631; ({ const Value t29859[] = {TX(454)}; invoke(t29858, NM(722), SITE(19546), t29859, uint32_t(1)); }); }); Value r_16634 = ({ const Value t29860 = g_16633; ({ const Value t29861[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t29860, NM(282), SITE(19547), t29861, uint32_t(6)); }); }); Value t_16635 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16629, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16629, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16629, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t29862 = r_16634; ({ const Value t29863[] = {Value(0.0), glue({TX(42), t_16635, TX(1640)})}; invoke(t29862, NM(68), SITE(19548), t29863, uint32_t(2)); }); });
(void)({ const Value t29864 = r_16634; ({ const Value t29865[] = {Value(0.35), glue({TX(42), t_16635, TX(1641)})}; invoke(t29864, NM(68), SITE(19549), t29865, uint32_t(2)); }); });
(void)({ const Value t29866 = r_16634; ({ const Value t29867[] = {Value(0.7), glue({TX(42), t_16635, TX(1642)})}; invoke(t29866, NM(68), SITE(19550), t29867, uint32_t(2)); }); });
(void)({ const Value t29868 = r_16634; ({ const Value t29869[] = {Value(1.0), glue({TX(42), t_16635, TX(392)})}; invoke(t29868, NM(68), SITE(19551), t29869, uint32_t(2)); }); });
(void)({ const Value t29870 = r_16634; set(g_16633, NM(49), t29870, SITE(19552)); t29870; });
(void)({ const Value t29871 = g_16633; ({ const Value t29872[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t29871, NM(73), SITE(19553), t29872, uint32_t(4)); }); });
(void)({ const Value t29873 = G.puffs_1321; ({ const Value t29874[] = {Value(id_16630), p_16631}; invoke(t29873, NM(328), SITE(19554), t29874, uint32_t(2)); }); });
}
}
Value was_16632 = get(c2_16622, NM(72), SITE(19555));
(void)({ const double t29875 = (num(was_16632) * Jmin(1.0, num(a2_16628))); set(c2_16622, NM(72), Value(t29875), SITE(19556)); t29875; });
(void)({ const Value t29876 = c2_16622; ({ const Value t29877[] = {p_16631, Value((num(x_16623) - num(rx_16625))), Value((num(y_16624) - num(ry_16626))), Value((num(rx_16625) * 2.0)), Value((num(ry_16626) * 2.0))}; invoke(t29876, NM(329), SITE(19557), t29877, uint32_t(5)); }); });
(void)({ const Value t29878 = was_16632; set(c2_16622, NM(72), t29878, SITE(19558)); t29878; });
return undefined;
}
Value w1835(const Call& c) { (void)c;  return Value(f1835(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// light2 48813
Value f1842(Value q2_16655) { Globals& G = *now_; 
double D9_16656 = (M_PI / 180.0); Value angle_16657 = (truthy(get(q2_16655, NM(40), SITE(19573))) ? Value(function(w1843, "", 1, {}, 2)) : get(global(NM(39), SITE(19571)), NM(1285), SITE(19572))); Value bend3_16658 = get(q2_16655, NM(553), SITE(19574));
if (truthy(({ Value t29907; t29907 = ({ const Value t29908 = bend3_16658; if (t29908.none()) goto L29906; get(t29908, NM(1286), SITE(19575)); }); L29906: t29907; }))) {
(void)(q2_16655 = ({ const Value t29912 = ({ const Value t29909 = bend3_16658; ({ const Value t29910[] = {({ Obj* t29911 = object(1); copyInto(t29911, q2_16655); Value{t29911}; })}; invoke(t29909, NM(1286), SITE(19576), t29910, uint32_t(1)); }); }); truthy(t29912) ? t29912 : q2_16655; }));
}
Value el2_16659 = ({ const Value t29913[] = {get(q2_16655, NM(435), SITE(19577)), Value((-18.0)), Value(65.0)}; call(G.clamp_24, undefined, t29913, uint32_t(3)); }); Value half5_16660 = ({ const Value t29914 = get(q2_16655, NM(458), SITE(19578)); !t29914.none() ? t29914 : Value(1.0); }); Value t_16661 = ({ const Value t29915 = get(q2_16655, NM(89), SITE(19579)); !t29915.none() ? t29915 : Value(0.0); }); Value seed2_16662 = ({ const Value t29916 = get(q2_16655, NM(296), SITE(19580)); !t29916.none() ? t29916 : Value(1.0); }); Value az_16663 = ({ const Value t29917 = get(q2_16655, NM(438), SITE(19581)); !t29917.none() ? t29917 : Value(1.4); }); Value cloud_16664 = ({ const Value t29918[] = {({ const Value t29919 = get(q2_16655, NM(333), SITE(19582)); !t29919.none() ? t29919 : Value(0.0); })}; call(G.clamp_24, undefined, t29918, uint32_t(1)); }); Value rain2_16665 = ({ const Value t29920[] = {({ const Value t29921 = get(q2_16655, NM(293), SITE(19583)); !t29921.none() ? t29921 : Value(0.0); })}; call(G.clamp_24, undefined, t29920, uint32_t(1)); }); Value sand3_16666 = ({ const Value t29922[] = {({ const Value t29923 = get(q2_16655, NM(337), SITE(19584)); !t29923.none() ? t29923 : Value(0.0); })}; call(G.clamp_24, undefined, t29922, uint32_t(1)); }); Value wet6_16667 = ({ const Value t29924[] = {({ const Value t29925 = get(q2_16655, NM(603), SITE(19585)); !t29925.none() ? t29925 : Value(0.0); })}; call(G.clamp_24, undefined, t29924, uint32_t(1)); }); Value white2_16668 = ({ const Value t29926[] = {({ const Value t29927 = get(q2_16655, NM(445), SITE(19586)); !t29927.none() ? t29927 : Value(0.0); })}; call(G.clamp_24, undefined, t29926, uint32_t(1)); }); Value city4_16669 = ({ const Value t29928[] = {({ const Value t29929 = get(q2_16655, NM(504), SITE(19587)); !t29929.none() ? t29929 : Value(0.0); })}; call(G.clamp_24, undefined, t29928, uint32_t(1)); }); Value arid_16670 = ({ const Value t29930[] = {({ const Value t29931 = get(q2_16655, NM(594), SITE(19588)); !t29931.none() ? t29931 : Value(0.0); })}; call(G.clamp_24, undefined, t29930, uint32_t(1)); }); Value seen2_16671 = ({ const Value t29932 = get(q2_16655, NM(331), SITE(19589)); !t29932.none() ? t29932 : Value(30000.0); }); Value dim6_16672 = ({ const Value t29933[] = {({ const Value t29934 = get(q2_16655, NM(376), SITE(19590)); !t29934.none() ? t29934 : Value(0.0); })}; call(G.clamp_24, undefined, t29933, uint32_t(1)); }); Value hail_16673 = ({ const Value t29935[] = {({ const Value t29936 = get(q2_16655, NM(1268), SITE(19591)); !t29936.none() ? t29936 : Value(0.0); })}; call(G.clamp_24, undefined, t29935, uint32_t(1)); }); double snowy7_16674 = (num(rain2_16665) * num(({ const Value t29937[] = {({ const Value t29938 = get(q2_16655, NM(865), SITE(19592)); !t29938.none() ? t29938 : Value(0.0); })}; call(G.clamp_24, undefined, t29937, uint32_t(1)); })));
double fog_16675 = ({ Value t29942 = ({ const Value t29939[] = {Value((1.0 - num(({ const Value t29940[] = {Value(std::log(Jmax(30.0, num(seen2_16671)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_27, undefined, t29940, uint32_t(3)); }))))}; call(G.clamp_24, undefined, t29939, uint32_t(1)); }); (num(t29942) * (1.0 - (0.75 * num(({ const Value t29941[] = {sand3_16666, Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t29941, uint32_t(3)); }))))); }); double low9_16676 = ({ Value t29945 = ({ const Value t29943[] = {el2_16659, Value((-14.0)), Value((-8.0))}; call(G.ease_27, undefined, t29943, uint32_t(3)); }); (num(t29945) * (1.0 - num(({ const Value t29944[] = {el2_16659, Value(9.0), Value(22.0)}; call(G.ease_27, undefined, t29944, uint32_t(3)); })))); });
Value high4_16678 = ({ const Value t29946[] = {({ const Value t29952 = get(q2_16655, NM(543), SITE(19593)); !t29952.none() ? t29952 : Value(({ double t29951 = ({ Value t29949 = ({ const Value t29947[] = {f1844(1.0, seed2_16662, t_16661), Value((-0.45)), Value(0.85)}; call(G.ease_27, undefined, t29947, uint32_t(3)); }); (num(t29949) * num(({ const Value t29948[] = {cloud_16664, Value(0.0), Value(0.22)}; call(G.ease_27, undefined, t29948, uint32_t(3)); }))); }); (t29951 * (1.0 - num(({ const Value t29950[] = {cloud_16664, Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t29950, uint32_t(3)); })))); })); })}; call(G.clamp_24, undefined, t29946, uint32_t(1)); }); Value gap3_16679 = ({ const Value t29953[] = {({ const Value t29955 = get(q2_16655, NM(425), SITE(19594)); !t29955.none() ? t29955 : ({ const Value t29954[] = {f1844(2.0, seed2_16662, t_16661), Value((-0.35)), Value(0.75)}; call(G.ease_27, undefined, t29954, uint32_t(3)); }); })}; call(G.clamp_24, undefined, t29953, uint32_t(1)); }); double purple_16680 = (({ Value t29957 = ({ const Value t29956[] = {f1844(3.0, seed2_16662, t_16661), Value(0.1), Value(0.9)}; call(G.ease_27, undefined, t29956, uint32_t(3)); }); (num(t29957) * (1.0 - num(cloud_16664))); }) * (1.0 - fog_16675));
Value h4_16681 = ({ const Value t29958[] = {Value(({ double t29963 = ({ double t29961 = (0.16 + (0.85 * num(({ const Value t29959 = get(q2_16655, NM(480), SITE(19595)); !t29959.none() ? t29959 : Value(0.2); })))); (t29961 + (({ double t29960 = (0.13 * num(half5_16660)); (t29960 + (0.2 * num(f1844(4.0, seed2_16662, t_16661)))); }) * low9_16676)); }); (t29963 - ({ double t29962 = (0.22 * num(wet6_16667)); (t29962 * (1.0 - num(rain2_16665))); })); }))}; call(G.clamp_24, undefined, t29958, uint32_t(1)); }); Value d_16682 = ({ const Value t29964[] = {Value(({ double t29965 = (num(sand3_16666) * 1.6); (t29965 + ((num(arid_16670) * (0.16 + (0.16 * num(half5_16660)))) * low9_16676)); }))}; call(G.clamp_24, undefined, t29964, uint32_t(1)); }); Value wa_16683 = listed({Value(({ double t29966 = (1.0 - num(h4_16681)); (t29966 * (1.0 - num(d_16682))); })), Value((num(h4_16681) * (1.0 - num(d_16682)))), d_16682});
{
Value at11_16760 = ({ const Value t29967[] = {G.SE_1327, el2_16659, G.W4_1350}; call(G.near4_1349, undefined, t29967, uint32_t(3)); }); Value w_16761 = listed({element(G.W4_1350, 0.0), element(G.W4_1350, 1.0), element(G.W4_1350, 2.0), element(G.W4_1350, 3.0)});
(void)({ const Value t29968 = G.SL_1368; ({ const Value t29969[] = {Value(0.0)}; invoke(t29968, NM(74), SITE(19596), t29969, uint32_t(1)); }); });
{ double a2_16762 = 0.0;
for (; (a2_16762 < 3.0); (a2_16762 = (a2_16762 + 1.0))) {
if (less(element(wa_16683, a2_16762), Value(0.001), 1)) {
{ double k_16763 = 0.0;
for (; (k_16763 < 4.0); (k_16763 = (k_16763 + 1.0))) {
{
double g_16764 = ({ Value t29972 = element(w_16761, k_16763); (num(t29972) * num(element(wa_16683, a2_16762))); }); double o_16765 = ({ double t29975 = ({ double t29974 = (num(add(Value(({ double t29973 = a2_16762; (t29973 * num(G.NS_1339)); })), at11_16760)) - 1.0); (t29974 + k_16763); }); (t29975 * G.ROW2_1342); });
if (truthy(g_16764)) {
{ double i_16766 = 0.0;
for (; ({ double t29977 = i_16766; (t29977 < G.ROW2_1342); }); (i_16766 = (i_16766 + 1.0))) {
(void)({ const Value t29978 = G.SL_1368; const Value t29979 = Value(i_16766); const Value t29980 = element(t29978, t29979); const Value t29981 = add(t29980, Value((g_16764 * num(({ Value t29982 = G.SKY_1331; element(t29982, (o_16765 + i_16766)); }))))); put(t29978, t29979, t29981); t29981; });
} }
}
}
} }
}
} }
}
Value sunG_16685 = f1845(G.SUN_1332, 4.0, 0.0, el2_16659, wa_16683); Value sun2_16686 = f1845(G.SUN_1332, 4.0, 1.0, el2_16659, wa_16683); Value sun9_16687 = f1845(G.SUN_1332, 4.0, 3.0, el2_16659, wa_16683); Value skyG_16688 = f1845(G.LUX_1333, 1.0, 0.0, el2_16659, wa_16683);
double through_16689 = ({ double t29984 = (({ double t29983 = ((1.0 - (0.75 * Jpow(num(cloud_16664), 3.4))) * (1.0 - (0.45 * num(rain2_16665)))); (t29983 * (1.0 - (0.6 * num(sand3_16666)))); }) * (1.0 - (0.3 * fog_16675))); (t29984 * (1.0 - (0.5 * num(dim6_16672)))); }); Value moon3_16690 = ({ const Value t29985[] = {({ const Value t29986 = get(q2_16655, NM(436), SITE(19597)); !t29986.none() ? t29986 : Value(0.0); })}; call(G.clamp_24, undefined, t29985, uint32_t(1)); }); double sunLux_16691 = ({ double t29989 = ({ double t29987 = Jpow(10.0, num(element(sunG_16685, 0.0))); (t29987 * Jmax(0.0, std::sin((num(el2_16659) * D9_16656)))); }); (t29989 * (1.0 - num(({ const Value t29988[] = {cloud_16664, Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t29988, uint32_t(3)); })))); }); double skyLux_16692 = Jpow(10.0, num(element(skyG_16688, 0.0))); double lux_16693 = ({ double t29993 = (({ double t29992 = ((({ double t29990 = Jpow(10.0, num(element(sunG_16685, 0.0))); (t29990 * Jmax(0.0, std::sin((num(el2_16659) * D9_16656)))); }) + skyLux_16692) * through_16689); (t29992 + ({ double t29991 = (0.25 * num(moon3_16690)); (t29991 * (1.0 - (0.8 * num(cloud_16664)))); })); }) + 0.002); (t29993 + (0.03 * num(city4_16669))); }); Value eel_16694 = ({ const Value t29994[] = {Value(std::log10(lux_16693))}; call(G.sunFor_1356, undefined, t29994, uint32_t(1)); });
Value L2_16695 = made(SHAPE(327), {el2_16659, Value(lux_16693), eel_16694, Value(fog_16675), high4_16678, gap3_16679, Value((1.0 - num(({ const Value t29995[] = {el2_16659, Value((-8.5)), Value((-1.0))}; call(G.ease_27, undefined, t29995, uint32_t(3)); })))), Value((1.0 - num(({ const Value t29996[] = {eel_16694, Value((-4.4)), Value(4.2)}; call(G.ease_27, undefined, t29996, uint32_t(3)); })))), ({ const Value t29997[] = {el2_16659, Value((-7.5)), Value(9.0)}; call(G.ease_27, undefined, t29997, uint32_t(3)); }), Value(0.0), Value(0.0), half5_16660, cloud_16664});
(void)({ const double t30000 = ({ double t29999 = (num(moon3_16690) * (1.0 - num(({ const Value t29998[] = {el2_16659, Value((-7.0)), Value((-1.0))}; call(G.ease_27, undefined, t29998, uint32_t(3)); })))); (t29999 * (1.0 - (0.8 * num(cloud_16664)))); }); set(L2_16695, NM(436), Value(t30000), SITE(19598)); t30000; });
(void)({ const double t30001 = (1.0 / (1.0 + (lux_16693 / 16.0))); set(L2_16695, NM(373), Value(t30001), SITE(19599)); t30001; });
(void)({ const double t30006 = ({ double t30005 = (({ Value t30004 = ({ const Value t30002[] = {el2_16659, Value((-0.6)), Value(9.0)}; call(G.ease_27, undefined, t30002, uint32_t(3)); }); (num(t30004) * (1.0 - (0.85 * num(({ const Value t30003[] = {cloud_16664, Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t30003, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_16675))); (t30005 * (1.0 - (0.8 * num(sand3_16666)))); }); set(L2_16695, NM(388), Value(t30006), SITE(19600)); t30006; });
(void)({ const double t30007 = (num(white2_16668) * num(get(L2_16695, NM(389), SITE(19601)))); set(L2_16695, NM(370), Value(t30007), SITE(19602)); t30007; });
double eve6_16696 = ({ double t30012 = ({ Value t30010 = ({ const Value t30008[] = {el2_16659, Value((-10.5)), Value((-7.5))}; call(G.ease_27, undefined, t30008, uint32_t(3)); }); (num(t30010) * (1.0 - num(({ const Value t30009[] = {el2_16659, Value(6.0), Value(13.0)}; call(G.ease_27, undefined, t30009, uint32_t(3)); })))); }); (t30012 * (1.0 - num(({ const Value t30011[] = {rain2_16665, Value(0.05), Value(0.4)}; call(G.ease_27, undefined, t30011, uint32_t(3)); })))); }); Value deck3_16697 = ({ const Value t30013[] = {({ const Value t30014[] = {cloud_16664, Value(0.45), Value(0.97)}; call(G.ease_27, undefined, t30014, uint32_t(3)); }), Value((0.88 * num(({ const Value t30015[] = {cloud_16664, Value(0.66), Value(1.0)}; call(G.ease_27, undefined, t30015, uint32_t(3)); })))), Value(eve6_16696)}; call(G.mix_25, undefined, t30013, uint32_t(3)); }); double gapE_16698 = Jmax(num(gap3_16679), ((0.55 * eve6_16696) * (1.0 - num(({ const Value t30016[] = {cloud_16664, Value(0.88), Value(1.0)}; call(G.ease_27, undefined, t30016, uint32_t(3)); }))))); double slot_16699 = ({ double t30022 = ({ double t30020 = ({ double t30018 = (num(deck3_16697) * gapE_16698); (t30018 * (1.0 - (num(({ const Value t30017[] = {cloud_16664, Value(0.93), Value(1.0)}; call(G.ease_27, undefined, t30017, uint32_t(3)); })) * 0.7))); }); (t30020 * num(({ const Value t30019[] = {el2_16659, Value((-7.0)), Value((-1.5))}; call(G.ease_27, undefined, t30019, uint32_t(3)); }))); }); (t30022 * (1.0 - num(({ const Value t30021[] = {el2_16659, Value(6.0), Value(13.0)}; call(G.ease_27, undefined, t30021, uint32_t(3)); })))); }); double glowOn_16700 = ({ Value t30025 = ({ const Value t30023[] = {el2_16659, Value((-4.5)), Value((-1.0))}; call(G.ease_27, undefined, t30023, uint32_t(3)); }); (num(t30025) * (1.0 - num(({ const Value t30024[] = {el2_16659, Value(3.0), Value(8.0)}; call(G.ease_27, undefined, t30024, uint32_t(3)); })))); }); double nightly2_16701 = (1.0 - num(({ const Value t30026[] = {el2_16659, Value((-10.0)), Value((-4.0))}; call(G.ease_27, undefined, t30026, uint32_t(3)); })));
double lowW_16702 = ({ Value t30029 = ({ const Value t30027[] = {el2_16659, Value((-10.5)), Value((-7.5))}; call(G.ease_27, undefined, t30027, uint32_t(3)); }); (num(t30029) * (1.0 - num(({ const Value t30028[] = {el2_16659, Value(6.0), Value(13.0)}; call(G.ease_27, undefined, t30028, uint32_t(3)); })))); }); Value LT_16703 = ((lowW_16702 > 0.0) ? ({ const Value t30030[] = {G.LOWE_1360, G.LOWC_1361, el2_16659}; call(G.curve_1351, undefined, t30030, uint32_t(3)); }) : null); Value mood_16704 = f1844(5.0, seed2_16662, t_16661); double hot3_16705 = ({ double t30032 = (0.94 + (0.2 * num(f1844(6.0, seed2_16662, t_16661)))); (t30032 - (0.07 * num(({ const Value t30031[] = {Value((-num(half5_16660))), Value((-0.4)), Value(0.4)}; call(G.ease_27, undefined, t30031, uint32_t(3)); })))); }); double rot_16706 = ((({ double t30037 = ({ double t30034 = (9.0 * num(mood_16704)); (t30034 - (13.0 * num(({ const Value t30033[] = {Value((-num(half5_16660))), Value((-0.4)), Value(0.4)}; call(G.ease_27, undefined, t30033, uint32_t(3)); })))); }); (t30037 - (5.0 * num(({ const Value t30035[] = {({ const Value t30036 = get(q2_16655, NM(480), SITE(19603)); !t30036.none() ? t30036 : Value(0.2); })}; call(G.clamp_24, undefined, t30035, uint32_t(1)); })))); }) + 2.0) * D9_16656); double cr_16707 = std::cos(rot_16706); double sr_16708 = std::sin(rot_16706); double pure_16709 = ({ double t30053 = ({ double t30051 = ({ double t30049 = ({ double t30046 = ({ double t30044 = ({ Value t30042 = ({ const Value t30038[] = {({ const Value t30040 = get(q2_16655, NM(1290), SITE(19604)); !t30040.none() ? t30040 : ({ const Value t30039[] = {f1844(7.0, seed2_16662, t_16661), Value((-0.3)), Value(0.35)}; call(G.ease_27, undefined, t30039, uint32_t(3)); }); })}; call(G.clamp_24, undefined, t30038, uint32_t(1)); }); (num(t30042) * num(({ const Value t30041[] = {el2_16659, Value((-11.0)), Value((-8.5))}; call(G.ease_27, undefined, t30041, uint32_t(3)); }))); }); (t30044 * (1.0 - num(({ const Value t30043[] = {el2_16659, Value((-0.8)), Value(1.4)}; call(G.ease_27, undefined, t30043, uint32_t(3)); })))); }); (t30046 * (1.0 - num(({ const Value t30045[] = {cloud_16664, Value(0.35), Value(0.8)}; call(G.ease_27, undefined, t30045, uint32_t(3)); })))); }); (t30049 * (1.0 - num(({ const Value t30047[] = {({ const Value t30048 = get(q2_16655, NM(480), SITE(19605)); !t30048.none() ? t30048 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_27, undefined, t30047, uint32_t(3)); })))); }); (t30051 * (1.0 - num(({ const Value t30050[] = {Value(fog_16675), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t30050, uint32_t(3)); })))); }); (t30053 * (1.0 - num(({ const Value t30052[] = {rain2_16665, Value(0.02), Value(0.2)}; call(G.ease_27, undefined, t30052, uint32_t(3)); })))); }); Value PT4_16710 = (truthy(({ const bool t30056 = (pure_16709 > 0.01); !t30056 ? Value(t30056) : LT_16703; })) ? ({ const Value t30054[] = {G.PUREE_1364, G.PUREC_1365, ({ const Value t30055[] = {el2_16659, Value((-9.5)), Value(1.5)}; call(G.clamp_24, undefined, t30055, uint32_t(3)); })}; call(G.curve_1351, undefined, t30054, uint32_t(3)); }) : null);
double cityL_16711 = ({ double t30058 = ({ double t30057 = (num(city4_16669) * nightly2_16701); (t30057 * (0.05 + (0.085 * num(cloud_16664)))); }); (t30058 * (1.0 - (0.4 * num(get(L2_16695, NM(436), SITE(19606)))))); }); double fogL_16712 = (0.5 * num(({ Value t30061 = ({ Value t30060 = G.SL_1368; element(t30060, ((({ double t30059 = (num(G.NV_1340) - 2.0); (t30059 * num(G.NA_1341)); }) * 3.0) + (5.0 * 3.0))); }); add(t30061, element(G.SL_1368, (5.0 * 3.0))); }))); Value sandL_16713 = ({ const Value t30062[] = {Value(fogL_16712), element(G.SL_1368, (5.0 * 3.0)), get(L2_16695, NM(389), SITE(19607))}; call(G.mix_25, undefined, t30062, uint32_t(3)); });
double fresh4_16714 = ({ double t30073 = ({ double t30072 = ({ double t30070 = ({ double t30068 = ({ Value t30066 = ({ const Value t30063[] = {el2_16659, Value(5.0), Value(20.0)}; call(G.ease_27, undefined, t30063, uint32_t(3)); }); (num(t30066) * (1.0 - (0.8 * num(({ const Value t30064[] = {Value(((num(({ const Value t30065 = get(q2_16655, NM(480), SITE(19608)); !t30065.none() ? t30065 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_24, undefined, t30064, uint32_t(1)); }))))); }); (t30068 * (1.0 - num(({ const Value t30067[] = {Value(fog_16675), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t30067, uint32_t(3)); })))); }); (t30070 * (1.0 - num(({ const Value t30069[] = {sand3_16666, Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t30069, uint32_t(3)); })))); }); (t30072 * (1.0 - num(({ const Value t30071[] = {rain2_16665, Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t30071, uint32_t(3)); })))); }); (t30073 * (truthy(bend3_16658) ? 0.0 : 1.0)); });
{ double v_16776 = 0.0;
for (; ({ double t30075 = v_16776; less(Value(t30075), G.NV_1340, 0); }); (v_16776 = (v_16776 + 1.0))) {
{ double a2_16777 = 0.0;
for (; ({ double t30077 = a2_16777; less(Value(t30077), G.NA_1341, 0); }); (a2_16777 = (a2_16777 + 1.0))) {
{
double i_16778 = (({ double t30079 = ({ double t30078 = v_16776; (t30078 * num(G.NA_1341)); }); (t30079 + a2_16777); }) * 3.0); Value ve_16779 = ({ Value t30080 = G.VE_1328; element(t30080, v_16776); }); Value va_16780 = ({ Value t30081 = G.VA_1329; element(t30081, a2_16777); }); double near11_16781 = std::exp((-Jpow((num(va_16780) / 62.0), 2.0)));
Value l_16782 = element(G.SL_1368, i_16778); Value A3_16783 = element(G.SL_1368, (i_16778 + 1.0)); Value B8_16784 = element(G.SL_1368, (i_16778 + 2.0));
if ((purple_16680 > 0.01)) {
{
double p_16785 = ({ double t30086 = ({ double t30085 = ({ double t30084 = (purple_16680 * num(({ const Value t30082[] = {el2_16659, Value((-7.0)), Value((-4.6))}; call(G.ease_27, undefined, t30082, uint32_t(3)); }))); (t30084 * (1.0 - num(({ const Value t30083[] = {el2_16659, Value((-4.2)), Value((-2.0))}; call(G.ease_27, undefined, t30083, uint32_t(3)); })))); }); (t30085 * std::exp((-Jpow((num(va_16780) / 55.0), 2.0)))); }); (t30086 * std::exp((-Jpow(((num(ve_16779) - 15.0) / 11.0), 2.0)))); });
(void)(A3_16783 = add(A3_16783, Value((0.034 * p_16785))));
(void)(B8_16784 = Value((num(B8_16784) - (0.006 * p_16785))));
(void)(l_16782 = add(l_16782, Value((0.02 * p_16785))));
}
}
{
double p_16786 = (1.0 - (({ double t30089 = (0.4 * (1.0 - num(({ const Value t30087[] = {el2_16659, Value((-7.0)), Value((-1.0))}; call(G.ease_27, undefined, t30087, uint32_t(3)); })))); (t30089 + (0.22 * (1.0 - num(({ const Value t30088[] = {el2_16659, Value((-12.0)), Value((-7.0))}; call(G.ease_27, undefined, t30088, uint32_t(3)); }))))); }) * near11_16781));
(void)(A3_16783 = Value((num(A3_16783) * p_16786)));
(void)(B8_16784 = Value((num(B8_16784) * p_16786)));
}
if ((fresh4_16714 > 0.01)) {
{
double p_16787 = ({ double t30094 = ({ double t30092 = (fresh4_16714 * (1.0 + ({ double t30090 = (0.55 * num(cloud_16664)); (t30090 * (1.0 - num(deck3_16697))); }))); (t30092 * (0.55 + (0.45 * num(({ const Value t30091[] = {ve_16779, Value(0.0), Value(9.0)}; call(G.ease_27, undefined, t30091, uint32_t(3)); }))))); }); (t30094 * (1.0 - ((0.45 * near11_16781) * num(({ const Value t30093[] = {Value((20.0 - num(ve_16779))), Value(0.0), Value(16.0)}; call(G.ease_27, undefined, t30093, uint32_t(3)); }))))); });
(void)(B8_16784 = Value((num(B8_16784) - (0.034 * p_16787))));
(void)(A3_16783 = Value((num(A3_16783) - (0.004 * p_16787))));
(void)(l_16782 = add(l_16782, Value((0.014 * p_16787))));
}
}
{
double p_16788 = ({ double t30095 = ((num(half5_16660) * low9_16676) * (0.35 + (0.65 * near11_16781))); (t30095 * std::exp(((-num(ve_16779)) / 16.0))); });
(void)(B8_16784 = add(B8_16784, Value((0.013 * p_16788))));
(void)(A3_16783 = add(A3_16783, Value((0.005 * p_16788))));
}
{
double p_16789 = ({ double t30099 = (({ Value t30098 = ({ const Value t30096[] = {el2_16659, Value((-10.5)), Value((-6.5))}; call(G.ease_27, undefined, t30096, uint32_t(3)); }); (num(t30098) * (1.0 - num(({ const Value t30097[] = {el2_16659, Value((-4.5)), Value((-1.5))}; call(G.ease_27, undefined, t30097, uint32_t(3)); })))); }) * (1.0 - (0.85 * near11_16781))); (t30099 * (1.0 - (0.7 * num(cloud_16664)))); });
(void)(B8_16784 = Value((num(B8_16784) - (0.015 * p_16789))));
(void)(A3_16783 = Value(({ Value t30100 = A3_16783; (num(t30100) - ((0.008 * p_16789) * (0.4 + (0.6 * num(get(L2_16695, NM(437), SITE(19609))))))); })));
(void)(l_16782 = add(l_16782, Value((0.016 * p_16789))));
(void)(B8_16784 = Value(({ Value t30105 = B8_16784; (num(t30105) - ({ double t30104 = ({ double t30103 = (0.007 * num(({ const Value t30101[] = {el2_16659, Value((-15.0)), Value((-11.0))}; call(G.ease_27, undefined, t30101, uint32_t(3)); }))); (t30103 * (1.0 - num(({ const Value t30102[] = {el2_16659, Value((-10.0)), Value((-7.0))}; call(G.ease_27, undefined, t30102, uint32_t(3)); })))); }); (t30104 * (1.0 - num(deck3_16697))); })); })));
}
if (truthy(LT_16703)) {
{
Value n3_16790 = ({ Value t30106 = G.NEAR_1362; element(t30106, a2_16777); }); double i0_16791 = (v_16776 * 3.0); double j0_16792 = (num(({ Value t30107 = G.NV_1340; add(t30107, Value(v_16776)); })) * 3.0); double a0_16794 = (num(f1846(1.0, LT_16703, j0_16792, i0_16791, n3_16790)) * hot3_16705); double b0_16795 = (num(f1846(2.0, LT_16703, j0_16792, i0_16791, n3_16790)) * hot3_16705); Value wm_16796 = ({ const Value t30108[] = {Value((0.5 + (9.0 * b0_16795)))}; call(G.clamp_24, undefined, t30108, uint32_t(1)); }); double a1_16797 = ((a0_16794 * cr_16707) - (b0_16795 * sr_16708)); double b1_16798 = ((a0_16794 * sr_16708) + (b0_16795 * cr_16707));
(void)(l_16782 = ({ const Value t30109[] = {l_16782, f1846(0.0, LT_16703, j0_16792, i0_16791, n3_16790), Value(lowW_16702)}; call(G.mix_25, undefined, t30109, uint32_t(3)); }));
(void)(A3_16783 = ({ const Value t30110[] = {A3_16783, ({ const Value t30111[] = {Value(a0_16794), Value(a1_16797), wm_16796}; call(G.mix_25, undefined, t30111, uint32_t(3)); }), Value(lowW_16702)}; call(G.mix_25, undefined, t30110, uint32_t(3)); }));
(void)(B8_16784 = ({ const Value t30112[] = {B8_16784, ({ const Value t30113[] = {Value(b0_16795), Value(b1_16798), wm_16796}; call(G.mix_25, undefined, t30113, uint32_t(3)); }), Value(lowW_16702)}; call(G.mix_25, undefined, t30112, uint32_t(3)); }));
if (truthy(PT4_16710)) {
{
double p_16800 = (pure_16709 * num(n3_16790));
(void)(l_16782 = ({ const Value t30114[] = {l_16782, element(PT4_16710, i0_16791), Value(p_16800)}; call(G.mix_25, undefined, t30114, uint32_t(3)); }));
(void)(A3_16783 = ({ const Value t30115[] = {A3_16783, element(PT4_16710, (i0_16791 + 1.0)), Value(p_16800)}; call(G.mix_25, undefined, t30115, uint32_t(3)); }));
(void)(B8_16784 = ({ const Value t30116[] = {B8_16784, element(PT4_16710, (i0_16791 + 2.0)), Value(p_16800)}; call(G.mix_25, undefined, t30116, uint32_t(3)); }));
}
}
}
}
if (less(high4_16678, Value(0.01), 1)) {
{
double p_16801 = (num(high4_16678) * 0.35);
(void)(A3_16783 = Value((num(A3_16783) * (1.0 - (0.3 * p_16801)))));
(void)(B8_16784 = Value((num(B8_16784) * (1.0 - (0.5 * p_16801)))));
(void)(l_16782 = ({ Value t30117 = l_16782; add(t30117, Value(((0.03 * p_16801) * num(get(L2_16695, NM(389), SITE(19610)))))); }));
}
}
if (less(cloud_16664, Value(0.02), 1)) {
{
double open10_16802 = ({ double t30119 = (slot_16699 * std::exp((-Jpow(((num(va_16780) - 0.0) / 75.0), 2.0)))); (t30119 * (1.0 - num(({ const Value t30118[] = {ve_16779, Value(1.2), Value(7.5)}; call(G.ease_27, undefined, t30118, uint32_t(3)); })))); }); double g_16803 = (1.0 - (({ double t30121 = (0.82 * num(deck3_16697)); (t30121 + ({ double t30120 = (0.28 * num(cloud_16664)); (t30120 * (1.0 - num(deck3_16697))); })); }) * (1.0 - open10_16802))); Value lt_16804 = ({ Value t30124 = G.SL_1368; element(t30124, (({ double t30123 = ({ double t30122 = (num(G.NV_1340) - 2.0); (t30122 * num(G.NA_1341)); }); (t30123 + a2_16777); }) * 3.0)); }); Value lh_16805 = ({ Value t30125 = G.SL_1368; element(t30125, (a2_16777 * 3.0)); }); Value flat9_16806 = add(lt_16804, Value(({ double t30129 = (num(lh_16805) - num(lt_16804)); (t30129 * ({ double t30128 = (0.3 * num(cloud_16664)); (t30128 + ({ double t30127 = ({ double t30126 = (num(l_16782) - num(lt_16804)); (t30126 / Jmax(0.02, (num(lh_16805) - num(lt_16804)))); }); (t30127 * (1.0 - (0.45 * num(cloud_16664)))); })); })); })));
(void)(A3_16783 = Value((num(A3_16783) * g_16803)));
(void)(B8_16784 = Value(({ double t30131 = (num(B8_16784) * g_16803); (t30131 - ({ double t30130 = ((0.012 * num(deck3_16697)) * (1.0 - open10_16802)); (t30130 * num(get(L2_16695, NM(389), SITE(19611)))); })); })));
(void)(l_16782 = ({ const Value t30132[] = {l_16782, Value((num(flat9_16806) * (1.0 - (0.045 * num(deck3_16697))))), Value((1.0 - open10_16802))}; call(G.mix_25, undefined, t30132, uint32_t(3)); }));
double under9_16807 = ({ double t30134 = (((((1.25 * num(deck3_16697)) * (1.0 - open10_16802)) * gapE_16698) * glowOn_16700) * (0.25 + (0.75 * near11_16781))); (t30134 * num(({ const Value t30133[] = {ve_16779, Value(2.0), Value(9.0)}; call(G.ease_27, undefined, t30133, uint32_t(3)); }))); });
(void)(A3_16783 = add(A3_16783, Value((0.026 * under9_16807))));
(void)(B8_16784 = add(B8_16784, Value((0.022 * under9_16807))));
(void)(l_16782 = ({ Value t30139 = l_16782; add(t30139, Value(((0.02 * under9_16807) - ({ double t30138 = ({ double t30136 = ((0.028 * num(deck3_16697)) * (1.0 - open10_16802)); (t30136 * num(({ const Value t30135[] = {el2_16659, Value((-5.0)), Value(2.0)}; call(G.ease_27, undefined, t30135, uint32_t(3)); }))); }); (t30138 * (1.0 - num(({ const Value t30137[] = {el2_16659, Value(6.0), Value(16.0)}; call(G.ease_27, undefined, t30137, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_16665, Value(0.02), 1)) {
(void)(l_16782 = Value(({ Value t30143 = l_16782; (num(t30143) - ({ double t30142 = ({ double t30141 = (0.05 * (num(rain2_16665) - snowy7_16674)); (t30141 * num(({ const Value t30140[] = {ve_16779, Value(3.0), Value(20.0)}; call(G.ease_27, undefined, t30140, uint32_t(3)); }))); }); (t30142 * num(get(L2_16695, NM(389), SITE(19612)))); })); })));
}
if (less(white2_16668, Value(0.02), 1)) {
{
double p_16808 = ({ double t30145 = ({ double t30144 = (num(white2_16668) * num(deck3_16697)); (t30144 * num(get(L2_16695, NM(389), SITE(19613)))); }); (t30145 * (1.0 - (0.5 * num(rain2_16665)))); });
(void)(l_16782 = ({ Value t30146 = l_16782; add(t30146, Value((((0.86 - num(l_16782)) * 0.52) * p_16808))); }));
(void)(A3_16783 = add(A3_16783, Value((0.004 * p_16808))));
(void)(B8_16784 = Value((num(B8_16784) - (0.006 * p_16808))));
}
}
if ((snowy7_16674 > 0.005)) {
{
(void)(l_16782 = ({ Value t30149 = l_16782; add(t30149, Value(({ double t30148 = ((0.035 * snowy7_16674) * num(get(L2_16695, NM(389), SITE(19614)))); (t30148 * num(({ const Value t30147[] = {ve_16779, Value(2.0), Value(20.0)}; call(G.ease_27, undefined, t30147, uint32_t(3)); }))); }))); }));
(void)(A3_16783 = Value((num(A3_16783) * (1.0 - (0.5 * snowy7_16674)))));
(void)(B8_16784 = Value((num(B8_16784) * (1.0 - (0.4 * snowy7_16674)))));
}
}
if ((cityL_16711 > 0.002)) {
{
double c2_16809 = (cityL_16711 * std::exp(({ double t30150 = (-num(ve_16779)); (t30150 / (5.0 + (13.0 * num(cloud_16664)))); })));
(void)(l_16782 = add(l_16782, Value(c2_16809)));
(void)(A3_16783 = add(A3_16783, Value((0.13 * c2_16809))));
(void)(B8_16784 = add(B8_16784, Value((0.36 * c2_16809))));
}
}
if ((fog_16675 > 0.01)) {
{
Value pale2_16810 = ({ const Value t30151[] = {el2_16659, Value((-6.0)), Value(1.0)}; call(G.ease_27, undefined, t30151, uint32_t(3)); }); double sunny_16811 = ({ double t30152 = (std::exp((-Jpow((num(va_16780) / 60.0), 2.0))) * num(pale2_16810)); (t30152 * (1.0 - (0.8 * num(deck3_16697)))); }); double F6_16812 = ({ Value t30157 = ({ const Value t30153[] = {Value(fog_16675), Value(0.0), Value(0.55)}; call(G.ease_27, undefined, t30153, uint32_t(3)); }); (num(t30157) * (1.0 - ({ double t30156 = (0.32 * num(({ const Value t30154[] = {ve_16779, Value(3.0), Value(30.0)}; call(G.ease_27, undefined, t30154, uint32_t(3)); }))); (t30156 * (1.0 - num(({ const Value t30155[] = {Value(fog_16675), Value(0.55), Value(1.0)}; call(G.ease_27, undefined, t30155, uint32_t(3)); })))); }))); });
(void)(l_16782 = ({ const Value t30158[] = {l_16782, Value(({ double t30161 = ((fogL_16712 + (0.055 * sunny_16811)) + (0.02 * num(get(L2_16695, NM(389), SITE(19615))))); (t30161 + ({ double t30160 = (0.03 * num(({ const Value t30159[] = {ve_16779, Value(5.0), Value(40.0)}; call(G.ease_27, undefined, t30159, uint32_t(3)); }))); (t30160 * num(get(L2_16695, NM(389), SITE(19616)))); })); })), Value(F6_16812)}; call(G.mix_25, undefined, t30158, uint32_t(3)); }));
(void)(A3_16783 = ({ const Value t30162[] = {A3_16783, Value(((num(element(G.SL_1368, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_16811) * low9_16676))), Value(F6_16812)}; call(G.mix_25, undefined, t30162, uint32_t(3)); }));
(void)(B8_16784 = ({ const Value t30163[] = {B8_16784, Value((((-0.012) * (1.0 - sunny_16811)) + ((0.017 * sunny_16811) * low9_16676))), Value(F6_16812)}; call(G.mix_25, undefined, t30163, uint32_t(3)); }));
}
}
if (less(sand3_16666, Value(0.02), 1)) {
{
Value F6_16813 = ({ const Value t30164[] = {sand3_16666, Value(0.0), Value(0.6)}; call(G.ease_27, undefined, t30164, uint32_t(3)); });
(void)(l_16782 = ({ const Value t30165[] = {l_16782, Value(({ double t30169 = (num(sandL_16713) * num(({ const Value t30166[] = {Value(0.86), Value(0.93), get(L2_16695, NM(389), SITE(19617))}; call(G.mix_25, undefined, t30166, uint32_t(3)); }))); (t30169 - ({ double t30168 = (0.05 * num(({ const Value t30167[] = {ve_16779, Value(2.0), Value(30.0)}; call(G.ease_27, undefined, t30167, uint32_t(3)); }))); (t30168 * num(get(L2_16695, NM(389), SITE(19618)))); })); })), F6_16813}; call(G.mix_25, undefined, t30165, uint32_t(3)); }));
Value dl_16814 = ({ const Value t30170[] = {el2_16659, Value((-5.0)), Value(7.0)}; call(G.ease_27, undefined, t30170, uint32_t(3)); }); double sn_16815 = (std::exp((-Jpow((num(va_16780) / 50.0), 2.0))) * num(dl_16814));
(void)(l_16782 = ({ Value t30171 = l_16782; add(t30171, Value(((0.055 * sn_16815) * num(F6_16813)))); }));
(void)(A3_16783 = ({ const Value t30172[] = {A3_16783, Value(((0.006 + (0.013 * num(dl_16814))) + (0.004 * sn_16815))), F6_16813}; call(G.mix_25, undefined, t30172, uint32_t(3)); }));
(void)(B8_16784 = ({ const Value t30173[] = {B8_16784, Value(((0.018 + (0.034 * num(dl_16814))) + (0.012 * sn_16815))), F6_16813}; call(G.mix_25, undefined, t30173, uint32_t(3)); }));
}
}
if (less(dim6_16672, Value(0.005), 1)) {
{
(void)(l_16782 = Value(({ Value t30176 = l_16782; (num(t30176) * (1.0 - ({ double t30175 = (num(dim6_16672) * (0.13 + (0.13 * num(({ const Value t30174[] = {ve_16779, Value(1.5), Value(24.0)}; call(G.ease_27, undefined, t30174, uint32_t(3)); }))))); (t30175 * (0.25 + (0.75 * num(get(L2_16695, NM(389), SITE(19619)))))); }))); })));
(void)(A3_16783 = Value(({ Value t30178 = A3_16783; (num(t30178) - ({ double t30177 = (0.006 * num(dim6_16672)); (t30177 * num(get(L2_16695, NM(389), SITE(19620)))); })); })));
}
}
if (less(hail_16673, Value(0.005), 1)) {
{
(void)(A3_16783 = Value(({ Value t30180 = A3_16783; (num(t30180) - ({ double t30179 = (0.016 * num(hail_16673)); (t30179 * num(get(L2_16695, NM(389), SITE(19621)))); })); })));
(void)(B8_16784 = ({ Value t30182 = B8_16784; add(t30182, Value(({ double t30181 = (0.008 * num(hail_16673)); (t30181 * num(get(L2_16695, NM(389), SITE(19622)))); }))); }));
}
}
if (less(white2_16668, Value(0.02), 1)) {
{
double s2_16816 = ({ double t30185 = ({ double t30184 = (num(white2_16668) * low9_16676); (t30184 * (1.0 - num(({ const Value t30183[] = {ve_16779, Value(2.0), Value(16.0)}; call(G.ease_27, undefined, t30183, uint32_t(3)); })))); }); (t30185 * (1.0 - num(deck3_16697))); });
(void)(A3_16783 = add(A3_16783, Value((0.006 * s2_16816))));
(void)(l_16782 = ({ Value t30187 = l_16782; add(t30187, Value((({ double t30186 = (0.012 * num(white2_16668)); (t30186 * (1.0 - num(get(L2_16695, NM(389), SITE(19623))))); }) * num(cloud_16664)))); }));
}
}
if (less(get(L2_16695, NM(436), SITE(19624)), Value(0.01), 1)) {
{
double m3_16817 = (0.5 * num(get(L2_16695, NM(436), SITE(19625))));
(void)(l_16782 = ({ const Value t30188[] = {l_16782, Value(({ Value t30190 = l_16782; Jmax(num(t30190), (0.215 + (0.09 * (1.0 - num(({ const Value t30189[] = {ve_16779, Value(0.3), Value(21.0)}; call(G.ease_27, undefined, t30189, uint32_t(3)); })))))); })), Value(m3_16817)}; call(G.mix_25, undefined, t30188, uint32_t(3)); }));
(void)(A3_16783 = ({ const Value t30191[] = {A3_16783, Value((-0.006)), Value(m3_16817)}; call(G.mix_25, undefined, t30191, uint32_t(3)); }));
(void)(B8_16784 = ({ const Value t30192[] = {B8_16784, Value((-0.027)), Value(m3_16817)}; call(G.mix_25, undefined, t30192, uint32_t(3)); }));
}
}
(void)({ Value t30194 = G.SL_1368; ({ const Value t30193 = l_16782; put(t30194, Value(i_16778), t30193); t30193; }); });
(void)({ Value t30196 = G.SL_1368; ({ const Value t30195 = A3_16783; put(t30196, Value((i_16778 + 1.0)), t30195); t30195; }); });
(void)({ Value t30198 = G.SL_1368; ({ const Value t30197 = B8_16784; put(t30198, Value((i_16778 + 2.0)), t30197); t30197; }); });
}
} }
} }
Value wide3_16715 = ({ const Value t30199 = get(q2_16655, NM(64), SITE(19626)); !t30199.none() ? t30199 : Value(1.0); }); Value lift6_16716 = ({ const Value t30200 = get(q2_16655, NM(123), SITE(19627)); !t30200.none() ? t30200 : Value(0.48); }); Value tex2_16717 = ({ const Value t30204 = ({ const Value t30203 = get(q2_16655, NM(1291), SITE(19628)); truthy(t30203) ? t30203 : ({ const Value t30201[] = {Value((({ double t30202 = G.TX_1366; (t30202 * G.TY_1367); }) * 4.0))}; construct(global(NM(624), SITE(19629)), t30201, uint32_t(1)); }); }); set(L2_16695, NM(1291), t30204, SITE(19630)); t30204; });
(void)({ const double t30205 = G.TX_1366; set(L2_16695, NM(1292), Value(t30205), SITE(19631)); t30205; });
(void)({ const double t30206 = G.TY_1367; set(L2_16695, NM(1293), Value(t30206), SITE(19632)); t30206; });

{ double x_16831 = 0.0;
for (; ({ double t30208 = x_16831; (t30208 < G.TX_1366); }); (x_16831 = (x_16831 + 1.0))) {
(void)({ double t30211 = (((({ double t30209 = x_16831; (t30209 / (G.TX_1366 - 1.0)); }) * 2.0) - 1.0) * num(wide3_16715)); Value t30212 = G.CO_1369; f1847(Value(t30211), t30212, (({ double t30210 = x_16831; (t30210 * num(G.NV_1340)); }) * 3.0), undefined, az_16663, angle_16657, D9_16656); });
} }

if (!truthy(get(q2_16655, NM(1294), SITE(19633)))) {
{ double y_16842 = 0.0;
for (; ({ double t30214 = y_16842; (t30214 < G.TY_1367); }); (y_16842 = (y_16842 + 1.0))) {
{
double ve_16843 = (std::atan(((1.0 - ({ double t30215 = y_16842; (t30215 / (G.TY_1367 - 1.0)); })) * num(lift6_16716))) / D9_16656); Value i_16844 = ({ const Value t30216[] = {G.VE_1328, Value(ve_16843), G.W4_1350}; call(G.near4_1349, undefined, t30216, uint32_t(3)); }); Value w0_16845 = element(G.W4_1350, 0.0); Value w1_16846 = element(G.W4_1350, 1.0); Value w2_16847 = element(G.W4_1350, 2.0); Value w3_16848 = element(G.W4_1350, 3.0);
{ double x_16849 = 0.0;
for (; ({ double t30218 = x_16849; (t30218 < G.TX_1366); }); (x_16849 = (x_16849 + 1.0))) {
{
double o_16850 = ({ double t30220 = (({ double t30219 = x_16849; (t30219 * num(G.NV_1340)); }) * 3.0); (t30220 + (num(i_16844) * 3.0)); }); double a2_16851 = (truthy(w0_16845) ? (o_16850 - 3.0) : o_16850); double z_16852 = (truthy(w3_16848) ? (o_16850 + 6.0) : o_16850); Value c2_16853 = ({ const Value t30221[] = {Value(({ double t30224 = ({ double t30223 = ({ double t30222 = (num(w0_16845) * num(element(G.CO_1369, a2_16851))); (t30222 + (num(w1_16846) * num(element(G.CO_1369, o_16850)))); }); (t30223 + (num(w2_16847) * num(element(G.CO_1369, (o_16850 + 3.0))))); }); (t30224 + (num(w3_16848) * num(element(G.CO_1369, z_16852)))); })), Value(({ double t30227 = ({ double t30226 = ({ double t30225 = (num(w0_16845) * num(element(G.CO_1369, (a2_16851 + 1.0)))); (t30225 + (num(w1_16846) * num(element(G.CO_1369, (o_16850 + 1.0))))); }); (t30226 + (num(w2_16847) * num(element(G.CO_1369, (o_16850 + 4.0))))); }); (t30227 + (num(w3_16848) * num(element(G.CO_1369, (z_16852 + 1.0))))); })), Value(({ double t30230 = ({ double t30229 = ({ double t30228 = (num(w0_16845) * num(element(G.CO_1369, (a2_16851 + 2.0)))); (t30228 + (num(w1_16846) * num(element(G.CO_1369, (o_16850 + 2.0))))); }); (t30229 + (num(w2_16847) * num(element(G.CO_1369, (o_16850 + 5.0))))); }); (t30230 + (num(w3_16848) * num(element(G.CO_1369, (z_16852 + 2.0))))); }))}; call(G.rgb2_1347, undefined, t30221, uint32_t(3)); }); double p_16854 = (({ double t30232 = ({ double t30231 = y_16842; (t30231 * G.TX_1366); }); (t30232 + x_16849); }) * 4.0);
(void)({ const Value t30233 = element(c2_16853, 0.0); put(tex2_16717, Value(p_16854), t30233); t30233; });
(void)({ const Value t30234 = element(c2_16853, 1.0); put(tex2_16717, Value((p_16854 + 1.0)), t30234); t30234; });
(void)({ const Value t30235 = element(c2_16853, 2.0); put(tex2_16717, Value((p_16854 + 2.0)), t30235); t30235; });
}
} }
}
} }
}

Value H_2_16721 = f1849(0.3); Value T__16722 = f1849(20.5);
(void)({ const Value t30237 = ({ Arr* t30236 = array(1); spread(t30236, H_2_16721); const Value t30236r = call(G.rgb2_1347, undefined, t30236->a, uint32_t(t30236->n)); keep(t30236); t30236r; }); set(L2_16695, NM(399), t30237, SITE(19634)); t30237; });
(void)({ const Value t30239 = ({ Arr* t30238 = array(1); spread(t30238, T__16722); const Value t30238r = call(G.rgb2_1347, undefined, t30238->a, uint32_t(t30238->n)); keep(t30238); t30238r; }); set(L2_16695, NM(38), t30239, SITE(19635)); t30239; });
(void)({ const Value t30241 = ({ Arr* t30240 = array(1); spread(t30240, f1849(45.0)); const Value t30240r = call(G.rgb2_1347, undefined, t30240->a, uint32_t(t30240->n)); keep(t30240); t30240r; }); set(L2_16695, NM(277), t30241, SITE(19636)); t30241; });
Value own__16723 = ({ const Value t30242 = G.SL_1368; invoke(t30242, NM(358), SITE(19637), nullptr, uint32_t(0)); }); Value co__16724 = ({ const Value t30243 = G.CO_1369; invoke(t30243, NM(358), SITE(19638), nullptr, uint32_t(0)); });
(void)({ const Value t30244 = Value(function(w1850, "", 1, {co__16724}, 2)); set(L2_16695, NM(461), t30244, SITE(19639)); t30244; });
Value one7_16725 = ({ const Value t30245[] = {Value((num(G.NV_1340) * 3.0))}; construct(global(NM(624), SITE(19640)), t30245, uint32_t(1)); });
(void)({ const Value t30246 = Value(function(w1851, "", 2, {one7_16725, own__16723, az_16663, angle_16657, Value(D9_16656)}, 2)); set(L2_16695, NM(432), t30246, SITE(19641)); t30246; });
Value own8_16726 = ({ const Value t30247[] = {G.OE_1353, G.OL_1354, el2_16659}; call(G.curve_1351, undefined, t30247, uint32_t(3)); });
double town__16727 = ({ double t30248 = (num(city4_16669) * nightly2_16701); (t30248 * (0.3 + (0.7 * num(cloud_16664)))); });
double cw_16728 = ({ const double t30253 = ({ double t30252 = ({ double t30250 = ((lowW_16702 * (1.0 - (0.75 * num(deck3_16697)))) * (1.0 - (0.8 * fog_16675))); (t30250 * (1.0 - num(({ const Value t30249[] = {sand3_16666, Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t30249, uint32_t(3)); })))); }); (t30252 * (1.0 - num(({ const Value t30251[] = {rain2_16665, Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t30251, uint32_t(3)); })))); }); set(L2_16695, NM(712), Value(t30253), SITE(19642)); t30253; }); double cl_16729 = ({ double t30256 = (cw_16728 * (1.0 - (0.8 * num(arid_16670)))); (t30256 * (1.0 - ({ double t30255 = (0.7 * num(({ const Value t30254[] = {el2_16659, Value(0.5), Value(7.0)}; call(G.ease_27, undefined, t30254, uint32_t(3)); }))); (t30255 * (1.0 - num(deck3_16697))); }))); });
(void)({ const Value t30260 = ({ const Value t30257[] = {add(({ Value t30259 = element(own8_16726, 0.0); add(t30259, Value(({ double t30258 = (0.012 * num(white2_16668)); (t30258 * num(get(L2_16695, NM(437), SITE(19643)))); }))); }), Value((0.022 * town__16727))), Value((num(add(element(own8_16726, 1.0), Value((0.003 * town__16727)))) - (0.002 * cl_16729))), Value((num(add(element(own8_16726, 2.0), Value((0.008 * town__16727)))) - (0.015 * cl_16729)))}; call(G.rgb2_1347, undefined, t30257, uint32_t(3)); }); set(L2_16695, NM(287), t30260, SITE(19644)); t30260; });
{
double b_16864 = (cl_16729 * 0.62);
(void)({ const Value t30261 = f1852(H_2_16721, f1849(13.0), b_16864); set(L2_16695, NM(449), t30261, SITE(19645)); t30261; });
(void)({ const Value t30262 = Value(function(w1853, "", 1, {Value(b_16864)}, 2)); set(L2_16695, NM(1295), t30262, SITE(19646)); t30262; });
}
(void)({ const Value t30267 = ({ const Value t30263[] = {Value(({ Value t30264 = element(own8_16726, 3.0); (num(t30264) * (1.0 - (0.03 * num(cloud_16664)))); })), Value(({ Value t30265 = element(own8_16726, 4.0); (num(t30265) * (1.0 - (0.5 * num(deck3_16697)))); })), Value(({ Value t30266 = element(own8_16726, 5.0); (num(t30266) * (1.0 - (0.5 * num(deck3_16697)))); }))}; call(G.rgb2_1347, undefined, t30263, uint32_t(3)); }); set(L2_16695, NM(92), t30267, SITE(19647)); t30267; });
if (less(get(L2_16695, NM(436), SITE(19648)), Value(0.01), 1)) {
(void)({ const Value t30269 = ({ const Value t30268[] = {get(L2_16695, NM(92), SITE(19649)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_16695, NM(436), SITE(19650)))))}; call(G.mixc_1336, undefined, t30268, uint32_t(3)); }); set(L2_16695, NM(92), t30269, SITE(19651)); t30269; });
}
(void)({ const Value t30271 = ({ const Value t30270[] = {get(L2_16695, NM(92), SITE(19652)), get(L2_16695, NM(287), SITE(19653)), Value((0.3 * num(get(L2_16695, NM(437), SITE(19654)))))}; call(G.mixc_1336, undefined, t30270, uint32_t(3)); }); set(L2_16695, NM(92), t30271, SITE(19655)); t30271; });
double spot6_16730 = ({ Value t30275 = ({ const Value t30272[] = {({ const Value t30273 = get(q2_16655, NM(803), SITE(19656)); !t30273.none() ? t30273 : Value(0.0); })}; call(G.clamp_24, undefined, t30272, uint32_t(1)); }); (num(t30275) * (1.0 - num(({ const Value t30274[] = {rain2_16665, Value(0.05), Value(0.3)}; call(G.ease_27, undefined, t30274, uint32_t(3)); })))); }); double cloudL_16731 = (num(cloud_16664) * (1.0 - (0.92 * spot6_16730))); double clearSun_16732 = ({ double t30277 = ((1.0 - (num(deck3_16697) * (1.0 - (0.95 * spot6_16730)))) * (1.0 - fog_16675)); (t30277 * (1.0 - (0.85 * num(({ const Value t30276[] = {Value(cloudL_16731), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t30276, uint32_t(3)); }))))); }); double direct_16733 = (Jpow(10.0, num(element(sunG_16685, 0.0))) * clearSun_16732); double sL_16734 = Jmax(0.001, skyLux_16692); Value kSun_16736 = ({ const Value t30278[] = {Value(({ Value t30279 = element(sunG_16685, 1.0); (num(t30279) - num(element(G.T0_1358, 2.0))); })), Value(({ Value t30280 = element(sunG_16685, 2.0); (num(t30280) - num(element(G.T0_1358, 3.0))); })), Value((0.62 + (0.16 * cw_16728)))}; call(G.tintOf_1348, undefined, t30278, uint32_t(3)); }); Value sG_16737 = ({ const Value t30281[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30282 = element(skyG_16688, 1.0); (num(t30282) - num(element(G.T0_1358, 0.0))); })), Value(({ Value t30283 = element(skyG_16688, 2.0); (num(t30283) - num(element(G.T0_1358, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck3_16697))) * (1.0 - fog_16675)))}; call(G.lerp3_1370, undefined, t30281, uint32_t(3)); }); Value kSky_16738 = ({ const Value t30284[] = {({ const Value t30285[] = {element(sG_16737, 0.0), element(sG_16737, 1.0), Value(0.8)}; call(G.tintOf_1348, undefined, t30285, uint32_t(3)); }), ({ const Value t30286[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1348, undefined, t30286, uint32_t(3)); }), Value((0.8 * cl_16729))}; call(G.lerp3_1370, undefined, t30284, uint32_t(3)); });
double f0_16739 = f1854((direct_16733 * Jmax(0.0, std::sin((num(el2_16659) * D9_16656)))), sL_16734); double f1_16740 = f1854((direct_16733 * 0.8), (sL_16734 * 0.5)); Value warm14_16741 = ({ const Value t30287[] = {kSky_16738, kSun_16736, Value(Jmax((f0_16739 * 0.85), (((0.6 * num(({ const Value t30288[] = {el2_16659, Value((-0.5)), Value(6.0)}; call(G.ease_27, undefined, t30288, uint32_t(3)); }))) * cw_16728) * clearSun_16732)))}; call(G.lerp3_1370, undefined, t30287, uint32_t(3)); }); Value lit6_16742 = ({ const Value t30289[] = {kSky_16738, kSun_16736, Value(f1_16740)}; call(G.lerp3_1370, undefined, t30289, uint32_t(3)); }); Value cool_16743 = kSky_16738;
double lowly_16744 = (1.0 - num(({ const Value t30290[] = {el2_16659, Value(14.0), Value(30.0)}; call(G.ease_27, undefined, t30290, uint32_t(3)); }))); Value bare6_16745 = listed({Value(1.024), Value(0.9955), Value(0.97)});
double b__16746 = ({ double t30294 = ({ double t30293 = ((num(({ const Value t30291[] = {Value(0.34), Value(0.92), ({ const Value t30292[] = {el2_16659, Value((-7.0)), Value(24.0)}; call(G.ease_27, undefined, t30292, uint32_t(3)); })}; call(G.mix_25, undefined, t30291, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_16731))) * (1.0 + (0.1 * spot6_16730))); (t30293 * (1.0 - (0.12 * num(rain2_16665)))); }); (t30294 * (1.0 - (0.2 * num(dim6_16672)))); }); double grey_16747 = ((0.1 + (0.15 * cloudL_16731)) - (0.06 * spot6_16730)); double share__16748 = ({ double t30296 = (num(get(L2_16695, NM(389), SITE(19657))) * 0.95); (t30296 + ({ double t30295 = (0.15 + (0.16 * num(get(L2_16695, NM(436), SITE(19658))))); (t30295 * (1.0 - num(get(L2_16695, NM(389), SITE(19659))))); })); }); Value dusty2_16749 = ({ const Value t30297[] = {sand3_16666, Value(0.0), Value(0.7)}; call(G.ease_27, undefined, t30297, uint32_t(3)); }); Value M0_16751 = f1855(warm14_16741, 1.0, b__16746, bare6_16745); Value M1_16752 = f1855(lit6_16742, (1.0 + ((0.22 * f1_16740) * lowly_16744)), b__16746, bare6_16745); Value M22_16753 = f1855(cool_16743, (1.0 - ((0.16 * f1_16740) * lowly_16744)), b__16746, bare6_16745); Value land_16754 = get(L2_16695, NM(287), SITE(19660));

(void)({ const Value t30298 = Value(function(w1857, "", 1, {M0_16751, Value(grey_16747), land_16754, dusty2_16749, Value(share__16748)}, 2)); set(L2_16695, NM(393), t30298, SITE(19661)); t30298; });
(void)({ const Value t30299 = Value(function(w1858, "", 1, {M1_16752, Value(grey_16747), land_16754, dusty2_16749, Value(share__16748)}, 2)); set(L2_16695, NM(351), t30299, SITE(19662)); t30299; });
(void)({ const Value t30300 = Value(function(w1859, "", 1, {M22_16753, Value(grey_16747), land_16754, dusty2_16749, Value(share__16748)}, 2)); set(L2_16695, NM(82), t30300, SITE(19663)); t30300; });
(void)({ const double t30304 = ({ double t30303 = ((clearSun_16732 * lowW_16702) * num(({ const Value t30301[] = {el2_16659, Value((-1.6)), Value(2.2)}; call(G.ease_27, undefined, t30301, uint32_t(3)); }))); (t30303 * (1.0 - num(({ const Value t30302[] = {el2_16659, Value(8.0), Value(20.0)}; call(G.ease_27, undefined, t30302, uint32_t(3)); })))); }); set(L2_16695, NM(1296), Value(t30304), SITE(19664)); t30304; });
(void)({ const Value t30305 = Value(function(w1860, "", 1, {L2_16695}, 2)); set(L2_16695, NM(493), t30305, SITE(19665)); t30305; });
Value S03_16756 = listed({({ const Value t30306[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30307[] = {el2_16659, Value((-1.0)), Value(7.0)}; call(G.ease_27, undefined, t30307, uint32_t(3)); }))))}; call(G.mix_25, undefined, t30306, uint32_t(3)); }), Value((num(({ const Value t30308[] = {element(sunG_16685, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_24, undefined, t30308, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30309[] = {element(sunG_16685, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_24, undefined, t30309, uint32_t(3)); })) * 0.95))});
{
double w_16884 = ({ double t30314 = ({ Value t30312 = ({ const Value t30310[] = {el2_16659, Value((-10.0)), Value((-7.0))}; call(G.ease_27, undefined, t30310, uint32_t(3)); }); (num(t30312) * (1.0 - num(({ const Value t30311[] = {el2_16659, Value(6.0), Value(12.0)}; call(G.ease_27, undefined, t30311, uint32_t(3)); })))); }); (t30314 * (1.0 - num(({ const Value t30313[] = {sand3_16666, Value(0.05), Value(0.4)}; call(G.ease_27, undefined, t30313, uint32_t(3)); })))); }); Value u_16885 = ({ const Value t30315[] = {el2_16659, Value((-2.6)), Value(7.0)}; call(G.ease_27, undefined, t30315, uint32_t(3)); }); double hu_16886 = (num(({ const Value t30316[] = {Value(36.0), Value(84.0), u_16885}; call(G.mix_25, undefined, t30316, uint32_t(3)); })) * D9_16656); Value C3_16887 = ({ const Value t30317[] = {Value(0.185), Value(0.105), u_16885}; call(G.mix_25, undefined, t30317, uint32_t(3)); });
(void)({ const Value t30323 = ({ const Value t30318[] = {Value((num(({ const Value t30319[] = {element(S03_16756, 0.0), ({ const Value t30320[] = {Value(0.7), Value(0.92), u_16885}; call(G.mix_25, undefined, t30320, uint32_t(3)); }), Value(w_16884)}; call(G.mix_25, undefined, t30319, uint32_t(3)); })) - (0.1 * fog_16675))), Value((num(({ const Value t30321[] = {element(S03_16756, 1.0), Value((num(C3_16887) * std::cos(hu_16886))), Value(w_16884)}; call(G.mix_25, undefined, t30321, uint32_t(3)); })) * (1.0 - (0.7 * fog_16675)))), Value((num(({ const Value t30322[] = {element(S03_16756, 2.0), Value((num(C3_16887) * std::sin(hu_16886))), Value(w_16884)}; call(G.mix_25, undefined, t30322, uint32_t(3)); })) * (1.0 - (0.7 * fog_16675))))}; call(G.rgb2_1347, undefined, t30318, uint32_t(3)); }); set(L2_16695, NM(130), t30323, SITE(19666)); t30323; });
}
(void)({ const Value t30327 = ({ const Value t30324 = L2_16695; ({ const Value t30325[] = {Value(std::tan(num(({ const Value t30326[] = {az_16663, Value((-1.2)), Value(1.2)}; call(G.clamp_24, undefined, t30326, uint32_t(3)); })))), Value(1.2)}; invoke(t30324, NM(432), SITE(19667), t30325, uint32_t(2)); }); }); set(L2_16695, NM(78), t30327, SITE(19668)); t30327; });
(void)({ const double t30328 = ((low9_16676 * (1.0 - (0.8 * num(deck3_16697)))) * (1.0 - (0.6 * fog_16675))); set(L2_16695, NM(1288), Value(t30328), SITE(19669)); t30328; });
double free4_16757 = (1.0 - (num(({ const Value t30329[] = {cloud_16664, Value(0.55), Value(0.98)}; call(G.ease_27, undefined, t30329, uint32_t(3)); })) * (1.0 - (0.9 * gapE_16698))));
(void)({ const Value t30336 = listed({Value((({ Value t30332 = ({ const Value t30330[] = {el2_16659, Value((-3.8)), Value((-0.4))}; call(G.ease_27, undefined, t30330, uint32_t(3)); }); (num(t30332) * (1.0 - num(({ const Value t30331[] = {el2_16659, Value(2.5), Value(8.0)}; call(G.ease_27, undefined, t30331, uint32_t(3)); })))); }) * free4_16757)), Value((({ Value t30335 = ({ const Value t30333[] = {el2_16659, Value((-4.6)), Value((-2.2))}; call(G.ease_27, undefined, t30333, uint32_t(3)); }); (num(t30335) * (1.0 - num(({ const Value t30334[] = {el2_16659, Value(3.0), Value(9.0)}; call(G.ease_27, undefined, t30334, uint32_t(3)); })))); }) * free4_16757))}); set(L2_16695, NM(1219), t30336, SITE(19670)); t30336; });
(void)({ const Value t30337 = Value(function(w1861, "", 3, {one7_16725, own__16723, sun9_16687, sun2_16686, L2_16695, az_16663, angle_16657, el2_16659, Value(fog_16675), deck3_16697, rain2_16665, Value(low9_16676), Value(cw_16728), mood_16704, half5_16660, Value(D9_16656)}, 2)); set(L2_16695, NM(333), t30337, SITE(19671)); t30337; });
{
double hu_16909 = (num(({ Value t30340 = ({ const Value t30338[] = {Value(4.0), Value(58.0), ({ const Value t30339[] = {el2_16659, Value((-3.0)), Value(7.0)}; call(G.ease_27, undefined, t30339, uint32_t(3)); })}; call(G.mix_25, undefined, t30338, uint32_t(3)); }); add(t30340, Value((6.0 * num(mood_16704)))); })) * D9_16656); double C3_16910 = (0.085 + (0.02 * num(({ const Value t30341[] = {el2_16659, Value((-3.0)), Value(0.0)}; call(G.ease_27, undefined, t30341, uint32_t(3)); }))));
(void)({ const Value t30344 = ({ const Value t30342[] = {Value((0.74 - (0.06 * num(({ const Value t30343[] = {Value((-num(el2_16659))), Value((-1.0)), Value(3.0)}; call(G.ease_27, undefined, t30343, uint32_t(3)); }))))), Value((C3_16910 * std::cos(hu_16909))), Value((C3_16910 * std::sin(hu_16909)))}; call(G.rgb2_1347, undefined, t30342, uint32_t(3)); }); set(L2_16695, NM(709), t30344, SITE(19672)); t30344; });
(void)({ const double t30350 = (({ double t30349 = ({ Value t30347 = ({ const Value t30345[] = {el2_16659, Value((-3.6)), Value((-0.8))}; call(G.ease_27, undefined, t30345, uint32_t(3)); }); (num(t30347) * (1.0 - num(({ const Value t30346[] = {el2_16659, Value(6.0), Value(12.0)}; call(G.ease_27, undefined, t30346, uint32_t(3)); })))); }); (t30349 * (1.0 - (num(({ const Value t30348[] = {cloud_16664, Value(0.55), Value(0.95)}; call(G.ease_27, undefined, t30348, uint32_t(3)); })) * (1.0 - (0.8 * gapE_16698))))); }) * (1.0 - fog_16675)); set(L2_16695, NM(708), Value(t30350), SITE(19673)); t30350; });
}
{
double e_16911 = (Jmax(num(el2_16659), 1.2) * D9_16656); double len_16912 = Jmin(16.0, (1.0 / std::tan(e_16911)));
(void)({ const Value t30352 = made(SHAPE(328), {Value(((-std::sin(num(az_16663))) * len_16912)), Value(((-std::cos(num(az_16663))) * len_16912)), Value(len_16912), ({ const Value t30351[] = {Value((0.35 + (0.03 * num(el2_16659))))}; call(G.clamp_24, undefined, t30351, uint32_t(1)); })}); set(L2_16695, NM(1013), t30352, SITE(19674)); t30352; });
(void)({ const double t30354 = (((clearSun_16732 * low9_16676) * num(({ const Value t30353[] = {el2_16659, Value((-1.2)), Value(1.5)}; call(G.ease_27, undefined, t30353, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_16663)))))); set(L2_16695, NM(353), Value(t30354), SITE(19675)); t30354; });
(void)({ const double t30355 = std::sin(num(az_16663)); set(L2_16695, NM(301), Value(t30355), SITE(19676)); t30355; });
(void)({ const double t30357 = (clearSun_16732 * num(({ const Value t30356[] = {el2_16659, Value((-0.8)), Value(3.0)}; call(G.ease_27, undefined, t30356, uint32_t(3)); }))); set(L2_16695, NM(406), Value(t30357), SITE(19677)); t30357; });
}
(void)({ const double t30358 = f1_16740; set(L2_16695, NM(1297), Value(t30358), SITE(19678)); t30358; });
(void)({ const double t30359 = Jmod((Jmod(num(t_16661), 24.0) + 24.0), 24.0); set(L2_16695, NM(292), Value(t30359), SITE(19679)); t30359; });
(void)({ const Value t30360 = Value(function(w1862, "", 2, {L2_16695}, 2)); set(L2_16695, NM(395), t30360, SITE(19680)); t30360; });
(void)({ const Value t30361 = Value(function(w1863, "", 1, {L2_16695}, 2)); set(L2_16695, NM(84), t30361, SITE(19681)); t30361; });
(void)({ const Value t30362 = Value(function(w1864, "", 1, {L2_16695}, 2)); set(L2_16695, NM(390), t30362, SITE(19682)); t30362; });
if (truthy(({ Value t30364; t30364 = ({ const Value t30365 = bend3_16658; if (t30365.none()) goto L30363; get(t30365, NM(1298), SITE(19683)); }); L30363: t30364; }))) {
(void)({ const Value t30366 = bend3_16658; ({ const Value t30367[] = {L2_16695, q2_16655}; invoke(t30366, NM(1298), SITE(19684), t30367, uint32_t(2)); }); });
}
return L2_16695;
}
// function 49057
Value w1859(const Call& c) { (void)c;   const Value M22_16753 = c.fn->held_()[0]; const double grey_16747 = num(c.fn->held_()[1]); const Value land_16754 = c.fn->held_()[2]; const Value dusty2_16749 = c.fn->held_()[3]; const double share__16748 = num(c.fn->held_()[4]);  Value o_16882 = c[0]; 
return f1856(o_16882, M22_16753, grey_16747, land_16754, dusty2_16749, share__16748);
}
// function 51327
Value w1934(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33257 = c2_17167->v; invoke(t33257, NM(74), SITE(21538), nullptr, uint32_t(0)); });
}
// function 52839
Value w2025(const Call& c) { (void)c;   const double X_18569 = num(c.fn->held_()[0]);  Value i_18570 = c[0]; 
return Value(((equal(get(i_18570, NM(9), SITE(22789)), TX(253)) && less(Value(X_18569), get(i_18570, NM(283), SITE(22790)), 1)) && less(Value(X_18569), get(i_18570, NM(85), SITE(22791)), 0)));
}
// more7 53436
Value f2082(Value art2_18927, Box* c2_17167, Value o_18905, Box* PX_17199, Value z_18906, Box* PY_17200, Value H5_18907, double m3_18909, Box* L2_17220, Box* time_17182, Value ink_18913, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* tone3_17260, Box* ground4_17253, Box* airy2_17258, Value st4_17170, Box* here3_17191) { 
return ({ Value t36446 = c2_17167->v; Value t36447 = f2104(get(o_18905, NM(283), SITE(23433)), z_18906, carX_17194, s2_17190, f3_17188, dz_17180); double t36448 = f2105(({ const Value t36442[] = {get(o_18905, NM(283), SITE(23434))}; call(H5_18907, undefined, t36442, uint32_t(1)); }), z_18906, yh_17196, H0_17193, f3_17188, dz_17180); double t36449 = std::atan((({ Value t36445 = ({ const Value t36443[] = {add(get(o_18905, NM(283), SITE(23435)), Value(1.0))}; call(H5_18907, undefined, t36443, uint32_t(1)); }); (num(t36445) - num(({ const Value t36444[] = {Value((num(get(o_18905, NM(283), SITE(23436))) - 1.0))}; call(H5_18907, undefined, t36444, uint32_t(1)); }))); }) / 2.0)); Value t36450 = get(L2_17220->v, NM(79), SITE(23437)); f573(t36446, o_18905, t36447, t36448, m3_18909, t36449, t36450, time_17182->v, art2_18927, ink_18913, Value(function(w2083, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18906, Value(reinterpret_cast<uint64_t>(L2_17220), 0), o_18905, Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2))); });
}
// seaRaw 50226
bool f2141(Value X_19220, Value world_17169, Box* RG_17181) { 
const Value t37011 = listOf(({ const Value t37009 = world_17169; ({ const Value t37010[] = {X_19220}; invoke(t37009, NM(515), SITE(23712), t37010, uint32_t(1)); }); })); Value a2_19221 = element(t37011, 0.0); Value b_19222 = element(t37011, 1.0); Value t_19223 = element(t37011, 2.0);
return !!truthy(({ const Value t37014 = ({ const Value t37012 = get(element(RG_17181->v, a2_19221), NM(575), SITE(23713)); !truthy(t37012) ? t37012 : Value(less(t_19223, Value(0.985), 0)); }); truthy(t37014) ? t37014 : ({ const Value t37013 = get(element(RG_17181->v, b_19222), NM(575), SITE(23714)); !truthy(t37013) ? t37013 : Value(less(t_19223, Value(0.015), 1)); }); }));
}
// clearOf 50671
bool f2156(Value X_19315, Value r_19316, Box* near11_17303) { 
for (Walk t37179(near11_17303->v); t37179.next();) { Value i_19317 = t37179.now();
if (((({ Value t37181 = get(i_19317, NM(85), SITE(23832)); !equal(t37181, ({ 0.0; undefined; })); }) && !equal(get(i_19317, NM(9), SITE(23833)), TX(253))) ? (less(X_19315, Value((num(get(i_19317, NM(283), SITE(23824))) - num(r_19316))), 1) && less(X_19315, add(get(i_19317, NM(85), SITE(23825)), r_19316), 0)) : (((!equal(get(i_19317, NM(9), SITE(23826)), TX(253)) && !equal(get(i_19317, NM(9), SITE(23827)), TX(311))) || less(Value(std::fabs((num(X_19315) - num(get(i_19317, NM(283), SITE(23828)))))), r_19316, 0)) && ({ double t37180 = std::fabs((num(X_19315) - num(get(i_19317, NM(283), SITE(23829))))); less(Value(t37180), ((equal(get(i_19317, NM(9), SITE(23830)), TX(17)) || equal(get(i_19317, NM(9), SITE(23831)), TX(18))) ? Value(90.0) : r_19316), 0); })))) {
return false;
}
}
return true;
}
Value w2156(const Call& c) { (void)c; Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2156(c[0], c[1], near11_17303)); }
// X 53492
double f2201(Value x_19526, Box* s2_17190, Box* carX_17194, Box* dz_17180, Box* f3_17188, Value at11_19522) { 
return ({ Value t37320 = add(s2_17190->v, Value((({ double t37315 = (num(x_19526) - num(carX_17194->v)); (t37315 * num(add(Value(21.5), dz_17180->v))); }) / num(f3_17188->v)))); (num(t37320) - num(({ const Value t37319 = ({ Value t37317; t37317 = ({ const Value t37318 = at11_19522; if (t37318.none()) goto L37316; get(t37318, NM(283), SITE(23911)); }); L37316: t37317; }); truthy(t37319) ? t37319 : Value(0.0); }))); });
}
// put5 55413
Value f2271(Value p_19985, double nx_19986, double nz_19987, double h4_19988, Value c2_19989, Value V3_19971) { 
return ({ const Value t38061 = V3_19971; ({ const Value t38062[] = {element(p_19985, 0.0), element(p_19985, 1.0), element(p_19985, 2.0), Value(nx_19986), Value(nz_19987), Value(h4_19988), c2_19989}; invoke(t38061, NM(5), SITE(24422), t38062, uint32_t(7)); }); });
}
// function 56390
Value w2328(const Call& c) { (void)c;   const Value c2_20436 = c.fn->held_()[0];  Value p_20499 = c[0]; Value i_20500 = c[1]; 
return ({ const Value t38944 = c2_20436; const Value t38945 = element(t38944, (truthy(i_20500) ? TX(56) : TX(57))); ({ const Value t38946[] = {element(p_20499, 0.0), element(p_20499, 1.0)}; call(t38945, t38944, t38946, uint32_t(2)); }); });
}
// strip4 60081
Value f2500(Value za_21897, Value ha_21898, Value zb_21899, Value hb_21900, Value col_21901, Value c2_21851, Value l_21879, Value PX_21856, Value PY_21857, Value world_21855) { 
(void)({ const Value t42251 = c2_21851; invoke(t42251, NM(148), SITE(26646), nullptr, uint32_t(0)); });
(void)({ const Value t42252 = l_21879; ({ const Value t42253[] = {Value(function(w2501, "", 2, {c2_21851, PX_21856, za_21897, ha_21898, PY_21857, world_21855}, 2))}; invoke(t42252, NM(12), SITE(26647), t42253, uint32_t(1)); }); });
{ double i_21904 = (num(lengthOf(l_21879, SITE(26648))) - 1.0);
for (; (i_21904 >= 0.0); (i_21904 = (i_21904 - 1.0))) {
(void)({ const Value t42255 = c2_21851; ({ const Value t42256[] = {({ const Value t42257[] = {element(l_21879, i_21904), ({ const Value t42258[] = {element(l_21879, i_21904)}; call(zb_21899, undefined, t42258, uint32_t(1)); })}; call(PX_21856, undefined, t42257, uint32_t(2)); }), ({ Value t42261 = element(l_21879, i_21904); Value t42262 = ({ const Value t42259[] = {element(l_21879, i_21904)}; call(zb_21899, undefined, t42259, uint32_t(1)); }); f2497(t42261, t42262, ({ const Value t42260[] = {element(l_21879, i_21904)}; call(hb_21900, undefined, t42260, uint32_t(1)); }), PY_21857, world_21855); })}; invoke(t42255, NM(62), SITE(26649), t42256, uint32_t(2)); }); });
} }
(void)({ const Value t42263 = c2_21851; invoke(t42263, NM(158), SITE(26650), nullptr, uint32_t(0)); });
(void)({ const Value t42264 = col_21901; set(c2_21851, NM(49), t42264, SITE(26651)); t42264; });
(void)({ const Value t42265 = c2_21851; invoke(t42265, NM(74), SITE(26652), nullptr, uint32_t(0)); });
return undefined;
}
// put 62573
Value f2587(Value K_22531, Value Q_22532, Value D9_22533, Value X_22534, Value z_22535, Value g_22536, Value o_22537) { Globals& G = *now_; if (missing(o_22537)) o_22537 = Value(object()); 
double pad2_22538 = ({ Value t43725 = get(D9_22533, NM(32), SITE(27637)); (num(t43725) * num(({ const Value t43724 = ({ Value t43723 = G.PAD2_1871; element(t43723, get(D9_22533, NM(9), SITE(27638))); }); truthy(t43724) ? t43724 : Value(1.06); }))); }); double m3_22539 = ({ Value t43726 = get(K_22531, NM(101), SITE(27639)); (num(t43726) / num(add(z_22535, get(K_22531, NM(409), SITE(27640))))); }); double hi_22540 = ({ Value t43728 = add(get(D9_22533, NM(103), SITE(27641)), Value(18.0)); Jmin(num(t43728), num(({ const Value t43727[] = {K_22531, z_22535}; call(G.up2_1872, undefined, t43727, uint32_t(2)); }))); });
(void)({ const Value t43729[] = {K_22531, glue({get(D9_22533, NM(9), SITE(27642)), TX(502), get(D9_22533, NM(32), SITE(27643)), TX(502), get(D9_22533, NM(103), SITE(27644)), TX(502), get(D9_22533, NM(1543), SITE(27645)), TX(502), Value(hi_22540)}), Value(pad2_22538), Value((-2.0)), Value(hi_22540), ({ const Value t43730 = K_22531; ({ const Value t43731[] = {X_22534, z_22535}; invoke(t43730, NM(419), SITE(27646), t43731, uint32_t(2)); }); }), ({ const Value t43732 = K_22531; ({ const Value t43733[] = {g_22536, z_22535}; invoke(t43732, NM(420), SITE(27647), t43733, uint32_t(2)); }); }), Value(m3_22539), Value(function(w2588, "", 1, {D9_22533}, 2)), ({ const Value t43734 = get(o_22537, NM(304), SITE(27648)); !t43734.none() ? t43734 : get(get(K_22531, NM(97), SITE(27649)), NM(79), SITE(27650)); }), o_22537}; call(G.lay_5521, undefined, t43729, uint32_t(11)); });
return undefined;
}
// r 63584
Value f2705(double n3_23239, Value Q_23227, double z_23228, Box* i_23233) { Globals& G = *now_; 
return ({ const Value t45423[] = {get(Q_23227, NM(296), SITE(28649)), Value((7600.0 + n3_23239)), Value(double(i32(z_23228) | i32(0.0))), i_23233->v}; call(G.hash_28, undefined, t45423, uint32_t(4)); });
}
// squeeze2 64549
double f2808(double az_23930, double k_23931, double view10_23925) { Globals& G = *now_; if (missing(k_23931)) k_23931 = 0.3; 
double d_23932 = (az_23930 - view10_23925);
(void)(d_23932 = ({ double t46970 = d_23932; (t46970 - ({ double t46969 = G.TAU38_1914; (t46969 * Jround(({ double t46968 = d_23932; (t46968 / G.TAU38_1914); }))); })); }));
return (view10_23925 + (d_23932 * k_23931));
}
// at11 66007
Value f2861(double p_24417, Value q2_24418, double x_24407, double u_24413, double v_24414, Value y_24408) { 
return listed({Value(((x_24407 + (p_24417 * u_24413)) - (num(q2_24418) * v_24414))), ({ Value t47994 = add(y_24408, Value((p_24417 * v_24414))); add(t47994, Value((num(q2_24418) * u_24413))); })});
}
// at_ 69101
double f2991(Value y2_25204, Value p_25180, Value q2_25181) { Globals& G = *now_; 
Value g_25205 = ({ const Value t49964[] = {p_25180, ({ const Value t49965[] = {y2_25204, add(get(q2_25181, NM(728), SITE(31920)), Value(0.02)), Value((num(get(q2_25181, NM(729), SITE(31921))) - 0.02))}; call(G.clamp_24, undefined, t49965, uint32_t(3)); })}; call(G.span5_2083, undefined, t49964, uint32_t(2)); });
return (truthy(g_25205) ? (({ Value t49966 = element(g_25205, 1.0); (num(t49966) - num(element(g_25205, 0.0))); }) / 2.0) : 0.0);
}
// from3 69288
Value f3040(Value q2_25411, double y_25412, Value o_25413) { Globals& G = *now_; 
return (truthy(get(q2_25411, NM(361), SITE(32137))) ? get(get(q2_25411, NM(361), SITE(32125)), NM(343), SITE(32126)) : Value(({ double t50206 = ({ Value t50205 = (equal(get(get(q2_25411, NM(283), SITE(32129)), NM(9), SITE(32130)), TX(1960)) ? Value(1000000000.0) : get(get(q2_25411, NM(283), SITE(32127)), NM(343), SITE(32128))); Jmin(num(t50205), num(({ const Value t50203[] = {get(q2_25411, NM(283), SITE(32131)), ({ const Value t50204[] = {Value(y_25412), element(get(q2_25411, NM(0), SITE(32132)), 1.0), element(get(q2_25411, NM(0), SITE(32133)), 3.0)}; call(G.clamp_24, undefined, t50204, uint32_t(3)); })}; call(G.lean2_2095, undefined, t50203, uint32_t(2)); }))); }); (t50206 - (truthy(get(o_25413, NM(283), SITE(32136))) ? 0.0 : (truthy(get(get(q2_25411, NM(283), SITE(32134)), NM(375), SITE(32135))) ? 1.5 : 0.2))); })));
}
// body 69580
Value w3072(const Call& c) { (void)c;   const Value lots_25601 = c.fn->held_()[0]; const Value out7_25569 = c.fn->held_()[1]; const Value ex_25598 = c.fn->held_()[2]; const Value eb_25599 = c.fn->held_()[3]; const Value H5_25577 = c.fn->held_()[4]; const Value swim2_25572 = c.fn->held_()[5]; const Value i_25568 = c.fn->held_()[6]; const double lat2_25590 = num(c.fn->held_()[7]); const Value sc_25567 = c.fn->held_()[8]; const Value sg_25575 = c.fn->held_()[9]; const double cs2_25584 = num(c.fn->held_()[10]); const double sn_25585 = num(c.fn->held_()[11]); const Value X_25592 = c.fn->held_()[12]; const Value Z5_25593 = c.fn->held_()[13];  Value s2_25641 = c[0]; 
Value e_25642 = ({ const Value t50514 = ({ const Value t50512 = lots_25601; ({ const Value t50513[] = {get(s2_25641, NM(1600), SITE(32388))}; invoke(t50512, NM(325), SITE(32389), t50513, uint32_t(1)); }); }); truthy(t50514) ? t50514 : listed({Value(0.0), Value(0.0), f3069(Value(0.0), Value(0.0), swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585)}); }); double y02_25643 = ({ Value t50515 = element(e_25642, 2.0); (num(t50515) - num(get(out7_25569, NM(33), SITE(32390)))); });
return made(SHAPE(505), {Value(function(w3073, "at", 3, {Value(y02_25643), X_25592, ex_25598, eb_25599, Z5_25593}, 2)), ex_25598, eb_25599, get(H5_25577, NM(452), SITE(32391)), Value((truthy(({ const bool t50520 = !equal(swim2_25572, ({ 0.0; undefined; })); t50520 ? Value(t50520) : get(H5_25577, NM(605), SITE(32396)); })) ? 0.0 : (truthy(({ const Value t50519 = ({ const Value t50518 = get(s2_25641, NM(1116), SITE(32393)); truthy(t50518) ? t50518 : Value(equal(get(s2_25641, NM(1584), SITE(32394)), TX(1956))); }); truthy(t50519) ? t50519 : Value(equal(get(s2_25641, NM(1584), SITE(32395)), TX(1863))); })) ? 0.0 : ({ double t50517 = (({ Value t50516 = element(e_25642, 2.0); (num(t50516) - num(element(e_25642, 0.0))); }) + 0.35); (t50517 + Jmax(0.0, num(get(s2_25641, NM(728), SITE(32392))))); }))))});
}
// meet 70207
Value f3119(Value w_25932, Value m3_25933) { 
Value o_25934 = ({ const Value t50831 = global(NM(2), SITE(32599)); ({ const Value t50832[] = {w_25932}; invoke(t50831, NM(1462), SITE(32600), t50832, uint32_t(1)); }); }); Value H0_25935 = ({ const Value t50833 = w_25932; ({ const Value t50834[] = {get(m3_25933, NM(283), SITE(32601))}; invoke(t50833, NM(481), SITE(32602), t50834, uint32_t(1)); }); }); Value a0_25936 = ({ const Value t50835 = w_25932; ({ const Value t50836[] = {get(m3_25933, NM(283), SITE(32603))}; invoke(t50835, NM(526), SITE(32604), t50836, uint32_t(1)); }); }); Value height_25938 = Value(function(w3121, "height", 1, {H0_25935, w_25932, m3_25933}, 2));
return ({ const Value t50837 = global(NM(2), SITE(32605)); ({ const Value t50838[] = {o_25934, made(SHAPE(509), {m3_25933, a0_25936, height_25938, Value(function(w3122, "heading", 0, {a0_25936}, 2)), Value(function(w3123, "across", 0, {}, 2)), Value(function(w3124, "z", 2, {}, 2)), Value(function(w3125, "lanes", 0, {}, 2)), Value(function(w3126, "lanesEach", 0, {}, 2)), Value(function(w3127, "blind", 0, {}, 2)), Value(function(w3128, "made", 0, {}, 2)), Value(function(w3129, "wires", 0, {}, 2)), Value(function(w3130, "list", 3, {w_25932}, 2)), null, null, Value(function(w3131, "at", 2, {w_25932, height_25938, a0_25936, H0_25935, m3_25933}, 0))})}; invoke(t50837, NM(542), SITE(32606), t50838, uint32_t(2)); }); });
}
Value w3119(const Call& c) { (void)c;  return Value(f3119(c[0], c[1])); }
// at11 77408
Value f3281(double e_26980, double j_26981, Value z_26982, Value sd_26973, Value zs_26974) { Globals& G = *now_; 
double G14_26983 = (5.6 + (num(z_26982) * 0.034));
return listed({Value((((j_26981 + (0.5 * double(i32(e_26980) & i32(1.0)))) + (0.5 * (num(({ const Value t52932[] = {sd_26973, Value(1790.0), Value(e_26980), Value(j_26981)}; call(G.hash_28, undefined, t52932, uint32_t(4)); })) - 0.5))) * G14_26983)), add(z_26982, Value(({ double t52934 = ((num(element(zs_26974, Jmin(13.0, (e_26980 + 1.0)))) - num(z_26982)) * 0.4); (t52934 * (num(({ const Value t52933[] = {sd_26973, Value(1791.0), Value(e_26980), Value(j_26981)}; call(G.hash_28, undefined, t52933, uint32_t(4)); })) - 0.5)); })))});
}
// function 77800
Value w3318(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27271 = c.fn->held_()[0];  Value t_27281 = c[0]; 
return ({ const Value t53420[] = {K_27271, t_27281}; call(G.greats_2459, undefined, t53420, uint32_t(2)); });
}
// function 77857
Value w3329(const Call& c) { (void)c;   const double a2_27320 = num(c.fn->held_()[0]); const double w_27321 = num(c.fn->held_()[1]); const Value K2_27340 = c.fn->held_()[2];  Value e_27342 = c[0]; 
return listed({Value((a2_27320 + ((w_27321 * num(add(e_27342, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t53532 = (num(get(K2_27340, NM(90), SITE(34208))) * 2.2); (t53532 - (num(e_27342) * 0.9)); })))))});
}
// over11 85050
Value f3460(Value K_28166, Value n3_28167, Value z_28168, Value i0_28169, Value N8_28170, Value x02_28171, Value dx_28172, Value SP_28173, Value Y_28174) { Globals& G = *now_; 
if ((equal(z_28168, Value(480.0)) && (less(({ Value t55472; t55472 = ({ const Value t55474 = get(({ Value t55473 = get(K_28166, NM(487), SITE(35378)); element(t55473, get(K_28166, NM(488), SITE(35379))); }), NM(536), SITE(35380)); if (t55474.none()) goto L55471; get(t55474, NM(537), SITE(35381)); }); L55471: t55472; }), Value(1.0), 1) || less(({ Value t55476; t55476 = ({ const Value t55478 = get(({ Value t55477 = get(K_28166, NM(487), SITE(35382)); element(t55477, get(K_28166, NM(490), SITE(35383))); }), NM(536), SITE(35384)); if (t55478.none()) goto L55475; get(t55478, NM(537), SITE(35385)); }); L55475: t55476; }), Value(1.0), 1)))) {
(void)f3454(K_28166);
}
Value A3_28175 = ({ Value t55479 = get(K_28166, NM(487), SITE(35386)); element(t55479, get(K_28166, NM(488), SITE(35387))); }); Value B8_28176 = ({ Value t55480 = get(K_28166, NM(487), SITE(35388)); element(t55480, get(K_28166, NM(490), SITE(35389))); }); const Value t55481 = K_28166; needObject(t55481); Value c2_28177 = get(t55481, NM(127), SITE(35390)); Value css11_28178 = get(t55481, NM(359), SITE(35391)); Value mixc12_28179 = get(t55481, NM(360), SITE(35392)); Value L2_28180 = get(t55481, NM(97), SITE(35393)); Value sharp_28181 = ({ const Value t55482[] = {({ const Value t55483 = get(A3_28175, NM(1663), SITE(35394)); truthy(t55483) ? t55483 : Value(0.0); }), ({ const Value t55484 = get(B8_28176, NM(1663), SITE(35395)); truthy(t55484) ? t55484 : Value(0.0); }), ({ const Value t55485 = get(K_28166, NM(1446), SITE(35396)); truthy(t55485) ? t55485 : Value(0.0); })}; call(G.mix_25, undefined, t55482, uint32_t(3)); }); Value tables_28182 = ({ const Value t55486[] = {({ const Value t55487 = get(A3_28175, NM(1664), SITE(35397)); truthy(t55487) ? t55487 : Value(0.0); }), ({ const Value t55488 = get(B8_28176, NM(1664), SITE(35398)); truthy(t55488) ? t55488 : Value(0.0); }), ({ const Value t55489 = get(K_28166, NM(1446), SITE(35399)); truthy(t55489) ? t55489 : Value(0.0); })}; call(G.mix_25, undefined, t55486, uint32_t(3)); }); Value air_28183 = ({ const Value t55490 = K_28166; ({ const Value t55491[] = {z_28168}; invoke(t55490, NM(415), SITE(35400), t55491, uint32_t(1)); }); }); double sun_28184 = (less(get(L2_28180, NM(388), SITE(35401)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_28181, Value(0.05), 1) && less(z_28168, Value(200.0), 1))) {
{
(void)({ const Value t55492 = c2_28177; invoke(t55492, NM(148), SITE(35402), nullptr, uint32_t(0)); });
{ double i_28185 = 3.0;
for (; ({ double t55494 = i_28185; (t55494 < (num(N8_28170) - 3.0)); }); (i_28185 = (i_28185 + 1.0))) {
{
if (!(({ Value t55495 = element(Y_28174, i_28185); less(t55495, element(Y_28174, (i_28185 - 1.0)), 0); }) && ({ Value t55496 = element(Y_28174, i_28185); less(t55496, element(Y_28174, (i_28185 + 1.0)), 2); }))) {
continue;
}
double e_28186 = i_28185; Value top2_28187 = element(Y_28174, i_28185);
while ((({ double t55497 = e_28186; (t55497 < (num(N8_28170) - 1.0)); }) && ({ Value t55498 = element(Y_28174, (e_28186 + 1.0)); less(t55498, Value((num(element(Y_28174, e_28186)) - 0.3)), 3); }))) {
(e_28186 = (e_28186 + 1.0));
}
double fall2_28188 = (num(element(Y_28174, e_28186)) - num(top2_28187));
if ((fall2_28188 < 3.0)) {
{
(void)(i_28185 = ({ double t55499 = i_28185; Jmax(t55499, e_28186); }));
continue;
}
}
Value x_28189 = add(x02_28171, Value((i_28185 * num(SP_28173)))); Value xe_28190 = add(x02_28171, Value((e_28186 * num(SP_28173))));
(void)({ const Value t55500 = c2_28177; ({ const Value t55501[] = {x_28189, top2_28187}; invoke(t55500, NM(149), SITE(35403), t55501, uint32_t(2)); }); });
{ double q2_28192 = (i_28185 + 1.0);
for (; ({ double t55503 = q2_28192; (t55503 <= e_28186); }); (q2_28192 = (q2_28192 + 1.0))) {
(void)({ const Value t55504 = c2_28177; ({ const Value t55505[] = {add(x02_28171, Value((q2_28192 * num(SP_28173)))), element(Y_28174, q2_28192)}; invoke(t55504, NM(62), SITE(35404), t55505, uint32_t(2)); }); });
} }
double lean4_28191 = (({ double t55507 = (num(({ const Value t55506[] = {get(get(K_28166, NM(308), SITE(35405)), NM(296), SITE(35406)), add(Value(1801.0), n3_28167), add(i0_28169, Value(i_28185))}; call(G.hash_28, undefined, t55506, uint32_t(3)); })) - 0.35); (t55507 * (num(xe_28190) - num(x_28189))); }) * 0.7);
(void)({ const Value t55508 = c2_28177; ({ const Value t55509[] = {xe_28190, add(element(Y_28174, e_28186), Value((fall2_28188 * 0.5)))}; invoke(t55508, NM(62), SITE(35407), t55509, uint32_t(2)); }); });
(void)({ const Value t55510 = c2_28177; ({ const Value t55511[] = {({ const Value t55512[] = {x_28189, xe_28190, Value(0.7)}; call(G.mix_25, undefined, t55512, uint32_t(3)); }), add(element(Y_28174, e_28186), Value((fall2_28188 * 0.3))), add(x_28189, Value(lean4_28191)), add(top2_28187, Value((fall2_28188 * 0.9))), add(x_28189, Value((lean4_28191 * 0.4))), add(top2_28187, Value((fall2_28188 * 0.45)))}; invoke(t55510, NM(477), SITE(35408), t55511, uint32_t(6)); }); });
(void)({ const Value t55513 = c2_28177; ({ const Value t55514[] = {Value((num(x_28189) - ((num(xe_28190) - num(x_28189)) * 0.06))), add(top2_28187, Value((fall2_28188 * 0.2))), x_28189, top2_28187}; invoke(t55513, NM(157), SITE(35409), t55514, uint32_t(4)); }); });
(void)(i_28185 = e_28186);
}
} }
(void)({ const Value t55519 = ({ const Value t55515[] = {({ const Value t55516[] = {({ const Value t55517[] = {get(L2_28180, NM(287), SITE(35410)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc12_28179, undefined, t55517, uint32_t(3)); }), get(L2_28180, NM(399), SITE(35411)), Value((num(air_28183) * 0.7))}; call(mixc12_28179, undefined, t55516, uint32_t(3)); }), Value(({ double t55518 = ((0.42 * num(sharp_28181)) * sun_28184); (t55518 * (0.3 + (0.7 * num(get(L2_28180, NM(389), SITE(35412)))))); }))}; call(css11_28178, undefined, t55515, uint32_t(2)); }); set(c2_28177, NM(49), t55519, SITE(35413)); t55519; });
(void)({ const Value t55520 = c2_28177; invoke(t55520, NM(74), SITE(35414), nullptr, uint32_t(0)); });
if (less(z_28168, Value(2700.0), 0)) {
{
(void)({ const Value t55521 = c2_28177; invoke(t55521, NM(148), SITE(35415), nullptr, uint32_t(0)); });
{ double i_28193 = 1.0;
for (; ({ double t55523 = i_28193; (t55523 < (num(N8_28170) - 1.0)); }); (i_28193 = (i_28193 + 1.0))) {
if ((({ Value t55524 = element(Y_28174, i_28193); less(t55524, element(Y_28174, (i_28193 - 1.0)), 0); }) || ({ Value t55525 = element(Y_28174, i_28193); less(t55525, element(Y_28174, (i_28193 + 1.0)), 0); }))) {
{
(void)({ const Value t55526 = c2_28177; ({ const Value t55527[] = {add(x02_28171, Value(((i_28193 - 0.5) * num(SP_28173)))), Value((num(({ Value t55528 = element(Y_28174, i_28193); add(t55528, element(Y_28174, (i_28193 - 1.0))); })) / 2.0))}; invoke(t55526, NM(149), SITE(35416), t55527, uint32_t(2)); }); });
(void)({ const Value t55529 = c2_28177; ({ const Value t55530[] = {add(x02_28171, Value((i_28193 * num(SP_28173)))), element(Y_28174, i_28193)}; invoke(t55529, NM(62), SITE(35417), t55530, uint32_t(2)); }); });
(void)({ const Value t55531 = c2_28177; ({ const Value t55532[] = {add(x02_28171, Value(((i_28193 + 0.5) * num(SP_28173)))), Value((num(({ Value t55533 = element(Y_28174, i_28193); add(t55533, element(Y_28174, (i_28193 + 1.0))); })) / 2.0))}; invoke(t55531, NM(62), SITE(35418), t55532, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t55538 = ({ const Value t55534[] = {({ const Value t55535[] = {G.WARM14_2619, G.WHITE22_2618, Value(0.4)}; call(mixc12_28179, undefined, t55535, uint32_t(3)); }), Value(({ double t55537 = ({ double t55536 = ((0.25 * num(sharp_28181)) * sun_28184); (t55536 * num(get(L2_28180, NM(389), SITE(35419)))); }); (t55537 * (1.0 - num(air_28183))); }))}; call(css11_28178, undefined, t55534, uint32_t(2)); }); set(c2_28177, NM(146), t55538, SITE(35420)); t55538; });
(void)({ const double t55539 = 1.0; set(c2_28177, NM(147), Value(t55539), SITE(35421)); t55539; });
(void)({ const Value t55540 = c2_28177; invoke(t55540, NM(150), SITE(35422), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_28182, Value(0.05), 1) && less(z_28168, Value(1300.0), 1))) {
{
double m3_28194 = ({ Value t55541 = get(K_28166, NM(101), SITE(35423)); (num(t55541) / num(add(z_28168, get(K_28166, NM(409), SITE(35424))))); }); Value base9_28195 = ({ Value t55544 = ({ const Value t55542 = get(K_28166, NM(308), SITE(35425)); ({ const Value t55543[] = {get(K_28166, NM(283), SITE(35426))}; invoke(t55542, NM(481), SITE(35427), t55543, uint32_t(1)); }); }); add(t55544, Value((Jmin((num(z_28168) - 45.0), 5000.0) * 0.004))); }); double sheet9_28196 = (less(z_28168, Value(2600.0), 0) ? 120.0 : (less(z_28168, Value(5000.0), 0) ? 190.0 : (less(z_28168, Value(9000.0), 0) ? 330.0 : (less(z_28168, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_28197 = ({ const Value t55545[] = {({ const Value t55546[] = {get(L2_28180, NM(287), SITE(35428)), ({ const Value t55547 = L2_28180; ({ const Value t55548[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t55547, NM(393), SITE(35429), t55548, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_28179, undefined, t55546, uint32_t(3)); }), get(L2_28180, NM(399), SITE(35430)), Value((num(air_28183) * 0.75))}; call(mixc12_28179, undefined, t55545, uint32_t(3)); }); Value F6_28198 = ({ const Value t55549[] = {Value(0.65), Value(0.3), get(L2_28180, NM(437), SITE(35431))}; call(G.mix_25, undefined, t55549, uint32_t(3)); });
Value T__28199 = ({ const Value t55550[] = {N8_28170}; construct(global(NM(624), SITE(35432)), t55550, uint32_t(1)); });
{ double i_28202 = 0.0;
for (; less(Value(i_28202), N8_28170, 0); (i_28202 = (i_28202 + 1.0))) {
(void)({ double t55555 = i_28202; ({ const double t55554 = ((num(({ const Value t55552 = get(K_28166, NM(287), SITE(35433)); ({ const Value t55553[] = {Value((num(add(i0_28169, Value(i_28202))) * num(dx_28172))), z_28168}; invoke(t55552, NM(6), SITE(35434), t55553, uint32_t(2)); }); })) - num(base9_28195)) / sheet9_28196); put(T__28199, Value(t55555), Value(t55554)); t55554; }); });
} }

(void)({ const Value t55556 = c2_28177; invoke(t55556, NM(148), SITE(35435), nullptr, uint32_t(0)); });
Value cr_28201 = Value(array());
{ double i_28204 = 0.0;
for (; less(Value(i_28204), N8_28170, 0); (i_28204 = (i_28204 + 1.0))) {
{
if (less(f3461(i_28204, T__28199), Value(0.84), 0)) {
continue;
}
double e_28205 = i_28204;
while ((({ double t55558 = e_28205; (t55558 < (num(N8_28170) - 1.0)); }) && less(f3461((e_28205 + 1.0), T__28199), Value(0.84), 1))) {
(e_28205 = (e_28205 + 1.0));
}
double h4_28206 = Jmax(2.0, ((0.34 * sheet9_28196) * m3_28194));
(void)({ const Value t55559 = c2_28177; ({ const Value t55560[] = {add(x02_28171, Value(((i_28204 - 0.4) * num(SP_28173)))), add(element(Y_28174, i_28204), Value((h4_28206 * 0.9)))}; invoke(t55559, NM(149), SITE(35436), t55560, uint32_t(2)); }); });
{ double q2_28207 = i_28204;
for (; ({ double t55562 = q2_28207; (t55562 <= e_28205); }); (q2_28207 = (q2_28207 + 1.0))) {
(void)({ const Value t55563 = c2_28177; ({ const Value t55564[] = {add(x02_28171, Value((q2_28207 * num(SP_28173)))), element(Y_28174, q2_28207)}; invoke(t55563, NM(62), SITE(35437), t55564, uint32_t(2)); }); });
} }
(void)({ const Value t55565 = c2_28177; ({ const Value t55566[] = {add(x02_28171, Value(((e_28205 + 0.4) * num(SP_28173)))), add(element(Y_28174, e_28205), Value((h4_28206 * 0.9)))}; invoke(t55565, NM(62), SITE(35438), t55566, uint32_t(2)); }); });
{ double q2_28208 = e_28205;
for (; ({ double t55568 = q2_28208; (t55568 >= i_28204); }); (q2_28208 = (q2_28208 - 1.0))) {
(void)({ const Value t55569 = c2_28177; ({ const Value t55570[] = {add(x02_28171, Value((q2_28208 * num(SP_28173)))), ({ Value t55572 = element(Y_28174, q2_28208); add(t55572, Value((h4_28206 * (0.8 + (0.4 * num(({ const Value t55571[] = {get(get(K_28166, NM(308), SITE(35439)), NM(296), SITE(35440)), add(Value(1810.0), n3_28167), add(i0_28169, Value(q2_28208))}; call(G.hash_28, undefined, t55571, uint32_t(3)); }))))))); })}; invoke(t55569, NM(62), SITE(35441), t55570, uint32_t(2)); }); });
} }
(void)({ const Value t55573 = c2_28177; invoke(t55573, NM(158), SITE(35442), nullptr, uint32_t(0)); });
{ double q2_28209 = i_28204;
for (; ({ double t55575 = q2_28209; (t55575 <= e_28205); }); (q2_28209 = (q2_28209 + 1.0))) {
if (less(({ const Value t55576[] = {get(get(K_28166, NM(308), SITE(35443)), NM(296), SITE(35444)), add(Value(1812.0), n3_28167), add(i0_28169, Value(q2_28209))}; call(G.hash_28, undefined, t55576, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t55577 = cr_28201; ({ const Value t55578[] = {listed({add(x02_28171, Value((q2_28209 * num(SP_28173)))), element(Y_28174, q2_28209), Value(h4_28206)})}; invoke(t55577, NM(5), SITE(35445), t55578, uint32_t(1)); }); });
}
} }
(void)(i_28204 = e_28205);
}
} }
(void)({ const Value t55580 = ({ const Value t55579[] = {dark4_28197, Value((num(F6_28198) * num(tables_28182)))}; call(css11_28178, undefined, t55579, uint32_t(2)); }); set(c2_28177, NM(49), t55580, SITE(35446)); t55580; });
(void)({ const Value t55581 = c2_28177; invoke(t55581, NM(74), SITE(35447), nullptr, uint32_t(0)); });
if (less(z_28168, Value(9000.0), 0)) {
{
(void)({ const Value t55582 = c2_28177; invoke(t55582, NM(148), SITE(35448), nullptr, uint32_t(0)); });
for (Walk t55583(cr_28201); t55583.next();) { const Value t55584 = listOf(t55583.now()); Value x_28210 = element(t55584, 0.0); Value y_28211 = element(t55584, 1.0); Value h4_28212 = element(t55584, 2.0);
{
(void)({ const Value t55585 = c2_28177; ({ const Value t55586[] = {x_28210, add(y_28211, Value((num(h4_28212) * 0.2)))}; invoke(t55585, NM(149), SITE(35449), t55586, uint32_t(2)); }); });
(void)({ const Value t55587 = c2_28177; ({ const Value t55588[] = {add(x_28210, Value(1.0)), add(y_28211, Value((num(h4_28212) * 0.9)))}; invoke(t55587, NM(62), SITE(35450), t55588, uint32_t(2)); }); });
}
}
(void)({ const Value t55591 = ({ const Value t55589[] = {({ const Value t55590[] = {dark4_28197, G.BLACK14_2620, Value(0.4)}; call(mixc12_28179, undefined, t55590, uint32_t(3)); }), Value((0.5 * num(tables_28182)))}; call(css11_28178, undefined, t55589, uint32_t(2)); }); set(c2_28177, NM(146), t55591, SITE(35451)); t55591; });
(void)({ const double t55592 = 0.8; set(c2_28177, NM(147), Value(t55592), SITE(35452)); t55592; });
(void)({ const Value t55593 = c2_28177; invoke(t55593, NM(150), SITE(35453), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55594 = c2_28177; invoke(t55594, NM(148), SITE(35454), nullptr, uint32_t(0)); });
{ double i_28213 = 1.0;
for (; less(Value(i_28213), N8_28170, 0); (i_28213 = (i_28213 + 1.0))) {
for (Walk t55596(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t55596.next();) { const Value t55597 = listOf(t55596.now()); Value u_28214 = element(t55597, 0.0); Value t_28215 = element(t55597, 1.0);
{
Value a2_28216 = f3461(i_28213, T__28199); Value b_28217 = f3461((i_28213 - 1.0), T__28199);
if ((less(a2_28216, add(u_28214, Value(0.05)), 1) && less(b_28217, add(u_28214, Value(0.05)), 1))) {
{
(void)({ const Value t55598 = c2_28177; ({ const Value t55599[] = {add(x02_28171, Value(((i_28213 - 1.0) * num(SP_28173)))), ({ Value t55600 = element(Y_28174, (i_28213 - 1.0)); add(t55600, Value((((num(b_28217) - num(u_28214)) * sheet9_28196) * m3_28194))); })}; invoke(t55598, NM(149), SITE(35455), t55599, uint32_t(2)); }); });
(void)({ const Value t55601 = c2_28177; ({ const Value t55602[] = {add(x02_28171, Value((i_28213 * num(SP_28173)))), ({ Value t55603 = element(Y_28174, i_28213); add(t55603, Value((((num(a2_28216) - num(u_28214)) * sheet9_28196) * m3_28194))); })}; invoke(t55601, NM(62), SITE(35456), t55602, uint32_t(2)); }); });
}
}
(void)({ t_28215; undefined; });
}
}
} }
(void)({ const Value t55606 = ({ const Value t55604[] = {dark4_28197, Value(({ double t55605 = (0.3 * num(tables_28182)); (t55605 * (1.0 - num(air_28183))); }))}; call(css11_28178, undefined, t55604, uint32_t(2)); }); set(c2_28177, NM(146), t55606, SITE(35457)); t55606; });
(void)({ const double t55607 = Jmax(0.8, (5.0 * m3_28194)); set(c2_28177, NM(147), Value(t55607), SITE(35458)); t55607; });
(void)({ const Value t55608 = c2_28177; invoke(t55608, NM(150), SITE(35459), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3460(const Call& c) { (void)c;  return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// heaven3 85133
Value f3462(Value E2_28218) { Globals& G = *now_; 
const Value t55609 = E2_28218; needObject(t55609); Value c2_28219 = get(t55609, NM(127), SITE(35460)); Value css11_28220 = get(t55609, NM(359), SITE(35461)); Value mixc12_28221 = get(t55609, NM(360), SITE(35462)); Value L2_28222 = get(t55609, NM(97), SITE(35463)); Value box10_28223 = get(t55609, NM(259), SITE(35464)); Value right_28224 = get(t55609, NM(422), SITE(35465)); Value yh_28225 = get(t55609, NM(705), SITE(35466)); Value time_28226 = get(t55609, NM(90), SITE(35467)); Value here3_28227 = get(t55609, NM(309), SITE(35468)); Value world_28228 = get(t55609, NM(308), SITE(35469)); Value s2_28229 = get(t55609, NM(283), SITE(35470)); Value PX_28230 = get(t55609, NM(419), SITE(35471)); Value PY_28231 = get(t55609, NM(420), SITE(35472)); Value f3_28232 = get(t55609, NM(101), SITE(35473)); double on13_28233 = ({ double t55615 = ({ Value t55613 = ({ const Value t55610 = world_28228; ({ const Value t55611[] = {s2_28229, Value(function(w3463, "", 1, {}, 2))}; invoke(t55610, NM(424), SITE(35474), t55611, uint32_t(2)); }); }); (num(t55613) * (1.0 - (0.75 * num(({ const Value t55612[] = {get(here3_28227, NM(480), SITE(35475)), Value(0.35), Value(0.8)}; call(G.ease_27, undefined, t55612, uint32_t(3)); }))))); }); (t55615 * (1.0 - num(({ const Value t55614[] = {get(here3_28227, NM(293), SITE(35476)), Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t55614, uint32_t(3)); })))); });
if ((on13_28233 < 0.03)) {
return undefined;
}
double z_28234 = 52000.0; double J4_28235 = 230000.0; double j_28236 = Jround(((num(s2_28229) - 4000.0) / J4_28235)); double X_28237 = (((j_28236 * J4_28235) + 4000.0) + (9000.0 * (num(({ const Value t55616[] = {get(world_28228, NM(296), SITE(35477)), Value(1820.0), Value(j_28236)}; call(G.hash_28, undefined, t55616, uint32_t(3)); })) - 0.5))); Value x_28238 = ({ const Value t55617[] = {Value(X_28237), Value(z_28234)}; call(PX_28230, undefined, t55617, uint32_t(2)); }); double m3_28239 = (num(f3_28232) / z_28234);
if ((less(x_28238, Value((num(get(box10_28223, NM(0), SITE(35478))) - 330.0)), 0) || less(x_28238, add(right_28224, Value(330.0)), 1))) {
return undefined;
}
Value base9_28240 = get(here3_28227, NM(481), SITE(35479)); Value rock2_28242 = ({ const Value t55618[] = {({ const Value t55619[] = {({ const Value t55620 = L2_28222; ({ const Value t55621[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t55620, NM(393), SITE(35480), t55621, uint32_t(1)); }); }), get(L2_28222, NM(399), SITE(35481)), Value((0.46 + (0.1 * num(get(L2_28222, NM(389), SITE(35482))))))}; call(mixc12_28221, undefined, t55619, uint32_t(3)); }), get(L2_28222, NM(287), SITE(35483)), Value((0.55 * (1.0 - num(get(L2_28222, NM(389), SITE(35484))))))}; call(mixc12_28221, undefined, t55618, uint32_t(3)); }); Value snow2_28243 = ({ const Value t55622[] = {({ const Value t55623[] = {get(L2_28222, NM(399), SITE(35485)), ({ const Value t55624 = L2_28222; ({ const Value t55625[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t55624, NM(393), SITE(35486), t55625, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L2_28222, NM(389), SITE(35487))))))}; call(mixc12_28221, undefined, t55623, uint32_t(3)); }), get(L2_28222, NM(78), SITE(35488)), Value((0.45 * num(get(L2_28222, NM(1288), SITE(35489)))))}; call(mixc12_28221, undefined, t55622, uint32_t(3)); });
(void)({ const Value t55626 = c2_28219; invoke(t55626, NM(54), SITE(35490), nullptr, uint32_t(0)); });
(void)({ const double t55627 = on13_28233; set(c2_28219, NM(72), Value(t55627), SITE(35491)); t55627; });
Value dome3_28245 = Value(array());
{ double e_28254 = 0.0;
for (; (e_28254 <= 44.0); (e_28254 = (e_28254 + 1.0))) {
{
double a2_28255 = ((-34.0) + ((e_28254 * 68.0) / 44.0)); double q2_28256 = std::fabs(a2_28255); Value h4_28257 = ((q2_28256 < 1.9) ? Value((5820.0 + (f3466(0.0, a2_28255, world_28228) * 0.6))) : ((q2_28256 < 7.0) ? ({ const Value t55629[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_28256 - 1.9) / 5.1), 0.86))}; call(G.mix_25, undefined, t55629, uint32_t(3)); }) : ({ const Value t55630[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_28256 - 7.0) / 27.0), 0.55))}; call(G.mix_25, undefined, t55630, uint32_t(3)); })));
(void)({ const Value t55631 = dome3_28245; ({ const Value t55632[] = {listed({Value(a2_28255), add(h4_28257, Value((f3466(1.0, a2_28255, world_28228) * ((q2_28256 < 2.0) ? 0.3 : 1.0))))})}; invoke(t55631, NM(5), SITE(35492), t55632, uint32_t(1)); }); });
}
} }
Value g_28246 = ({ const Value t55633 = c2_28219; ({ const Value t55634[] = {Value(0.0), ({ const Value t55635[] = {add(base9_28240, Value((4800.0 * 1.12))), Value(z_28234)}; call(PY_28231, undefined, t55635, uint32_t(2)); }), Value(0.0), yh_28225}; invoke(t55633, NM(66), SITE(35493), t55634, uint32_t(4)); }); });
(void)({ const Value t55636 = g_28246; ({ const Value t55637[] = {Value(0.0), ({ const Value t55638[] = {rock2_28242}; call(css11_28220, undefined, t55638, uint32_t(1)); })}; invoke(t55636, NM(68), SITE(35494), t55637, uint32_t(2)); }); });
(void)({ const Value t55639 = g_28246; ({ const Value t55640[] = {Value(0.55), ({ const Value t55641[] = {({ const Value t55642[] = {rock2_28242, get(L2_28222, NM(399), SITE(35495)), Value(0.35)}; call(mixc12_28221, undefined, t55642, uint32_t(3)); })}; call(css11_28220, undefined, t55641, uint32_t(1)); })}; invoke(t55639, NM(68), SITE(35496), t55640, uint32_t(2)); }); });
(void)({ const Value t55643 = g_28246; ({ const Value t55644[] = {Value(1.0), ({ const Value t55645[] = {get(L2_28222, NM(399), SITE(35497)), Value(0.0)}; call(css11_28220, undefined, t55645, uint32_t(2)); })}; invoke(t55643, NM(68), SITE(35498), t55644, uint32_t(2)); }); });
(void)({ const Value t55646 = g_28246; set(c2_28219, NM(49), t55646, SITE(35499)); t55646; });
(void)({ const Value t55647 = c2_28219; invoke(t55647, NM(148), SITE(35500), nullptr, uint32_t(0)); });
(void)f3464(({ Arr* t55648 = array(3); spread(t55648, dome3_28245); t55648->push(listed({Value(34.0), Value(900.0)})); t55648->push(listed({Value((-34.0)), Value(900.0)})); Value{t55648}; }), c2_28219, x_28238, m3_28239, PY_28231, base9_28240, z_28234);
(void)({ const Value t55649 = c2_28219; invoke(t55649, NM(158), SITE(35501), nullptr, uint32_t(0)); });
(void)({ const Value t55650 = c2_28219; invoke(t55650, NM(74), SITE(35502), nullptr, uint32_t(0)); });
(void)({ const Value t55651 = c2_28219; invoke(t55651, NM(148), SITE(35503), nullptr, uint32_t(0)); });
(void)f3464(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_28219, x_28238, m3_28239, PY_28231, base9_28240, z_28234);
(void)({ const Value t55652 = c2_28219; invoke(t55652, NM(158), SITE(35504), nullptr, uint32_t(0)); });
(void)({ const Value t55653 = c2_28219; invoke(t55653, NM(74), SITE(35505), nullptr, uint32_t(0)); });
(void)({ const Value t55654 = c2_28219; invoke(t55654, NM(148), SITE(35506), nullptr, uint32_t(0)); });
(void)f3464(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_28219, x_28238, m3_28239, PY_28231, base9_28240, z_28234);
(void)({ const Value t55655 = c2_28219; invoke(t55655, NM(158), SITE(35507), nullptr, uint32_t(0)); });
(void)({ const Value t55657 = ({ const Value t55656[] = {snow2_28243, Value(0.95)}; call(css11_28220, undefined, t55656, uint32_t(2)); }); set(c2_28219, NM(49), t55657, SITE(35508)); t55657; });
(void)({ const Value t55658 = c2_28219; invoke(t55658, NM(74), SITE(35509), nullptr, uint32_t(0)); });
(void)({ const Value t55659 = c2_28219; invoke(t55659, NM(148), SITE(35510), nullptr, uint32_t(0)); });
(void)f3464(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_28219, x_28238, m3_28239, PY_28231, base9_28240, z_28234);
(void)({ const Value t55660 = c2_28219; invoke(t55660, NM(158), SITE(35511), nullptr, uint32_t(0)); });
(void)({ const Value t55663 = ({ const Value t55661[] = {({ const Value t55662[] = {get(L2_28222, NM(287), SITE(35512)), get(L2_28222, NM(38), SITE(35513)), Value(0.4)}; call(mixc12_28221, undefined, t55662, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L2_28222, NM(388), SITE(35514)))))))}; call(css11_28220, undefined, t55661, uint32_t(2)); }); set(c2_28219, NM(49), t55663, SITE(35515)); t55663; });
(void)({ const Value t55664 = c2_28219; invoke(t55664, NM(74), SITE(35516), nullptr, uint32_t(0)); });
{ double e_28258 = 0.0;
for (; (e_28258 < 9.0); (e_28258 = (e_28258 + 1.0))) {
{
double a2_28259 = ({ double t55668 = ((-20.0) + (e_28258 * 5.0)); (t55668 + Jmod(({ double t55667 = (num(time_28226) * 0.02); (t55667 + (num(({ const Value t55666[] = {Value(e_28258), Value(5.0)}; call(G.hash_28, undefined, t55666, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_28260 = (3300.0 + (500.0 * num(({ const Value t55669[] = {Value(e_28258), Value(7.0)}; call(G.hash_28, undefined, t55669, uint32_t(2)); })))); Value X12_28261 = add(x_28238, Value(((a2_28259 * 1000.0) * m3_28239))); Value Y12_28262 = ({ const Value t55670[] = {add(base9_28240, Value(((h4_28260 - 1000.0) * 1.12))), Value(z_28234)}; call(PY_28231, undefined, t55670, uint32_t(2)); }); double w_28263 = (16.0 + (26.0 * num(({ const Value t55671[] = {Value(e_28258), Value(8.0)}; call(G.hash_28, undefined, t55671, uint32_t(2)); }))));
(void)({ const Value t55672 = c2_28219; invoke(t55672, NM(148), SITE(35517), nullptr, uint32_t(0)); });
(void)({ const Value t55673 = c2_28219; ({ const Value t55674[] = {X12_28261, Y12_28262, Value(w_28263), Value((1.8 + (2.0 * num(({ const Value t55675[] = {Value(e_28258), Value(9.0)}; call(G.hash_28, undefined, t55675, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t55673, NM(170), SITE(35518), t55674, uint32_t(7)); }); });
(void)({ const Value t55678 = ({ const Value t55676[] = {({ const Value t55677[] = {get(L2_28222, NM(399), SITE(35519)), G.WHITE22_2618, Value((0.5 * num(get(L2_28222, NM(389), SITE(35520)))))}; call(mixc12_28221, undefined, t55677, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_28227, NM(333), SITE(35521))))))}; call(css11_28220, undefined, t55676, uint32_t(2)); }); set(c2_28219, NM(49), t55678, SITE(35522)); t55678; });
(void)({ const Value t55679 = c2_28219; invoke(t55679, NM(74), SITE(35523), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55680 = c2_28219; invoke(t55680, NM(61), SITE(35524), nullptr, uint32_t(0)); });
return undefined;
}
Value w3462(const Call& c) { (void)c;  return Value(f3462(c[0])); }
// hall2 85954
Value f3496(double a2_28544, double b_28545, double h4_28546, double n3_28547, Value P14_28518, Value K_28517, Value L2_28525, Value r_28519, bool big3_28532, Value mat5_28520, Value q22_28530, Value i_28521) { Globals& G = *now_; 
(void)({ const Value t56193 = P14_28518; ({ const Value t56194[] = {Value(a2_28544), Value(0.15), Value(b_28545), Value(h4_28546), ({ const Value t56195 = K_28517; ({ const Value t56196[] = {({ const Value t56197 = K_28517; ({ const Value t56198[] = {({ const Value t56199 = L2_28525; ({ const Value t56200[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t56199, NM(393), SITE(35857), t56200, uint32_t(1)); }); }), G.WARM15_2669, Value(({ double t56205 = (0.72 * num(get(L2_28525, NM(79), SITE(35858)))); (t56205 * num(({ const Value t56201 = L2_28525; ({ const Value t56202[] = {({ const Value t56203[] = {Value((30.0 + n3_28547))}; call(r_28519, undefined, t56203, uint32_t(1)); }), ({ const Value t56204[] = {Value((33.0 + n3_28547))}; call(r_28519, undefined, t56204, uint32_t(1)); })}; invoke(t56201, NM(395), SITE(35859), t56202, uint32_t(2)); }); }))); }))}; invoke(t56197, NM(360), SITE(35860), t56198, uint32_t(3)); }); })}; invoke(t56195, NM(359), SITE(35861), t56196, uint32_t(1)); }); })}; invoke(t56193, NM(259), SITE(35862), t56194, uint32_t(5)); }); });
if (big3_28532) {
{
(void)({ const Value t56206 = P14_28518; ({ const Value t56207[] = {Value(a2_28544), Value(0.15), Value((b_28545 * 0.16)), Value(h4_28546), ({ const Value t56208[] = {({ const Value t56209 = q22_28530; ({ const Value t56210[] = {Value(function(w3497, "", 1, {}, 2))}; invoke(t56209, NM(41), SITE(35863), t56210, uint32_t(1)); }); })}; call(mat5_28520, undefined, t56208, uint32_t(1)); })}; invoke(t56206, NM(259), SITE(35864), t56207, uint32_t(5)); }); });
(void)({ const Value t56211 = P14_28518; ({ const Value t56212[] = {Value((a2_28544 + (b_28545 * 0.84))), Value(0.15), Value((b_28545 * 0.16)), Value(h4_28546), ({ const Value t56213[] = {({ const Value t56214 = q22_28530; ({ const Value t56215[] = {Value(function(w3498, "", 1, {}, 2))}; invoke(t56214, NM(41), SITE(35865), t56215, uint32_t(1)); }); })}; call(mat5_28520, undefined, t56213, uint32_t(1)); })}; invoke(t56211, NM(259), SITE(35866), t56212, uint32_t(5)); }); });
{ double e_28550 = 0.0;
for (; (e_28550 < 3.0); (e_28550 = (e_28550 + 1.0))) {
(void)({ const Value t56217 = P14_28518; ({ const Value t56218[] = {Value((a2_28544 + (b_28545 * (0.24 + (0.2 * e_28550))))), Value(0.2), Value((b_28545 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t56219[] = {i_28521, Value(e_28550), Value(n3_28547)}; call(G.hash_28, undefined, t56219, uint32_t(3)); }))))), ({ const Value t56220[] = {({ Value t56221 = G.CLOTHS_2673; element(t56221, Jmod(double(i32(num(add(Value(((e_28550 * 3.0) + n3_28547)), i_28521))) & i32(1023.0)), 10.0)); })}; call(mat5_28520, undefined, t56220, uint32_t(1)); }), Value(false)}; invoke(t56217, NM(259), SITE(35867), t56218, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 86518
Value w3544(const Call& c) { (void)c;   const double X_28904 = num(c.fn->held_()[0]);  Value q2_28905 = c[0]; 
return Value(((equal(get(q2_28905, NM(9), SITE(36274)), TX(253)) && less(Value(X_28904), add(get(q2_28905, NM(283), SITE(36275)), Value(61.0)), 1)) && (X_28904 < (num(get(q2_28905, NM(85), SITE(36276))) - 87.0))));
}
// ring5 87924
Value f3571(double k_29130, Value c2_29108, Value world_29114, Value cx_29121, Value a2_29122, Value zc_29124, Value b_29123, Value PX_29112, Value PY_29113, Value H5_29116) { Globals& G = *now_; 
(void)({ const Value t57415 = c2_29108; invoke(t57415, NM(148), SITE(36563), nullptr, uint32_t(0)); });
{ double e_29131 = 0.0;
for (; (e_29131 <= 72.0); (e_29131 = (e_29131 + 1.0))) {
{
double g2_29132 = ({ double t57417 = (e_29131 / 72.0); (t57417 * G.TAU51_2736); }); double q2_29133 = (k_29130 * (1.0 + (0.12 * num(({ const Value t57418[] = {get(world_29114, NM(296), SITE(36564)), Value((2514.0 + double(i32(num(cx_29121)) | i32(0.0)))), Value((((std::cos(g2_29132) * 1.6) + 7.0) + std::sin(g2_29132)))}; call(G.noise_29, undefined, t57418, uint32_t(3)); }))))); const Value t57420 = listOf(({ Value t57419 = add(cx_29121, Value(((num(a2_29122) * q2_29133) * std::cos(g2_29132)))); f3570(t57419, add(zc_29124, Value(((num(b_29123) * Jmin(1.1, q2_29133)) * std::sin(g2_29132)))), PX_29112, PY_29113, H5_29116); })); Value x_29134 = element(t57420, 0.0); Value y_29135 = element(t57420, 1.0);
(void)({ const Value t57421 = c2_29108; const Value t57422 = element(t57421, (truthy(e_29131) ? TX(56) : TX(57))); ({ const Value t57423[] = {x_29134, y_29135}; call(t57422, t57421, t57423, uint32_t(2)); }); });
}
} }
(void)({ const Value t57424 = c2_29108; invoke(t57424, NM(158), SITE(36565), nullptr, uint32_t(0)); });
return undefined;
}
// X 88278
Value w3606(const Call& c) { (void)c;   const Value P14_29449 = c.fn->held_()[0]; const Value w_29455 = c.fn->held_()[1];  Value a2_29459 = c[0]; 
return ({ const Value t58098 = P14_29449; ({ const Value t58099[] = {add(a2_29459, Value((num(w_29455) / 2.0)))}; invoke(t58098, NM(300), SITE(36893), t58099, uint32_t(1)); }); });
}
// function 92242
Value w3624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29592 = c.fn->held_()[0]; const Value css11_29593 = c.fn->held_()[1]; const Value mixc12_29594 = c.fn->held_()[2];  Value l_29638 = c[0]; Value k_29639 = c[1]; 
if (!truthy(lengthOf(l_29638, SITE(37107)))) {
return undefined;
}
(void)({ const Value t58457 = c2_29592; invoke(t58457, NM(148), SITE(37108), nullptr, uint32_t(0)); });
{ double e_29640 = 0.0;
for (; ({ double t58459 = e_29640; less(Value(t58459), lengthOf(l_29638, SITE(37109)), 0); }); (void)(e_29640 = (e_29640 + 2.0))) {
(void)({ const Value t58460 = c2_29592; ({ const Value t58461[] = {element(l_29638, e_29640), element(l_29638, (e_29640 + 1.0)), Value(1.1), Value(1.1)}; invoke(t58460, NM(391), SITE(37110), t58461, uint32_t(4)); }); });
} }
(void)({ const Value t58464 = ({ const Value t58462[] = {({ const Value t58463[] = {G.WARM18_2861, G.WHITE26_2860, Value(0.2)}; call(mixc12_29594, undefined, t58463, uint32_t(3)); }), Value(((0.85 * num(add(k_29639, Value(1.0)))) / 3.0))}; call(css11_29593, undefined, t58462, uint32_t(2)); }); set(c2_29592, NM(49), t58464, SITE(37111)); t58464; });
(void)({ const Value t58465 = c2_29592; invoke(t58465, NM(74), SITE(37112), nullptr, uint32_t(0)); });
return undefined;
}
// r 94032
Value f3656(Value n3_29959, Value world_29931, Box* i_29955) { Globals& G = *now_; 
return ({ const Value t59035[] = {get(world_29931, NM(296), SITE(37531)), add(Value(2300.0), n3_29959), i_29955->v}; call(G.hash_28, undefined, t59035, uint32_t(3)); });
}
Value w3656(const Call& c) { (void)c; const Value world_29931 = c.fn->held_()[0]; Box* i_29955 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3656(c[0], world_29931, i_29955)); }
// sloughs 94458
Value f3677(Value K_30081, Value water5_30082, Value weed_30083) { Globals& G = *now_; 
const Value t59323 = K_30081; needObject(t59323); Value c2_30084 = get(t59323, NM(127), SITE(37658)); Value css11_30085 = get(t59323, NM(359), SITE(37659)); Value mixc12_30086 = get(t59323, NM(360), SITE(37660)); Value L2_30087 = get(t59323, NM(97), SITE(37661)); Value world_30088 = get(t59323, NM(308), SITE(37662)); Value PX_30089 = get(t59323, NM(419), SITE(37663)); Value PY_30090 = get(t59323, NM(420), SITE(37664)); Value box10_30091 = get(t59323, NM(259), SITE(37665)); Value right_30092 = get(t59323, NM(422), SITE(37666)); Value f3_30093 = get(t59323, NM(101), SITE(37667)); Value dz_30094 = get(t59323, NM(409), SITE(37668)); double m3_30095 = (num(f3_30093) / num(add(Value(68.0), dz_30094))); double a2_30096 = (std::floor(({ double t59327 = ({ Value t59326 = get(K_30081, NM(283), SITE(37669)); (num(t59326) - (({ Value t59325 = ({ const Value t59324[] = {get(K_30081, NM(283), SITE(37670)), Value(68.0)}; call(PX_30089, undefined, t59324, uint32_t(2)); }); (num(t59325) - num(get(box10_30091, NM(0), SITE(37671)))); }) / m3_30095)); }); (t59327 / G.POOL3_2958); })) - 1.0); double b_30097 = (std::ceil(({ Value t59330 = ({ Value t59329 = get(K_30081, NM(283), SITE(37672)); add(t59329, Value(((num(right_30092) - num(({ const Value t59328[] = {get(K_30081, NM(283), SITE(37673)), Value(68.0)}; call(PX_30089, undefined, t59328, uint32_t(2)); }))) / m3_30095))); }); (num(t59330) / G.POOL3_2958); })) + 1.0);
{ Box* i_30098 = box(Value(a2_30096));
for (bool t59331 = false;; t59331 = true) { if (t59331) { i_30098 = box(i_30098->v); (i_30098->v = Value((num(i_30098->v) + 1.0)));
 } if (!less(i_30098->v, Value(b_30097), 2)) break;
{
Value q2_30099 = ({ const Value t59332[] = {get(world_30088, NM(296), SITE(37674)), i_30098->v}; call(G.pool3_2959, undefined, t59332, uint32_t(2)); });
if ((!truthy(q2_30099) || less(({ const Value t59333[] = {K_30081, element(q2_30099, 0.0), TX(2146)}; call(G.share5_2965, undefined, t59333, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H5_30100 = ({ const Value t59334[] = {K_30081, element(q2_30099, 0.0)}; call(G.levOf_2964, undefined, t59334, uint32_t(2)); });
(void)({ const Value t59336 = ({ const Value t59335[] = {weed_30083}; call(css11_30085, undefined, t59335, uint32_t(1)); }); set(c2_30084, NM(49), t59336, SITE(37675)); t59336; });
(void)f3678(1.06, c2_30084, i_30098, PX_30089, q2_30099, PY_30090, H5_30100);
(void)({ const Value t59337 = c2_30084; invoke(t59337, NM(74), SITE(37676), nullptr, uint32_t(0)); });
(void)({ const Value t59339 = ({ const Value t59338[] = {water5_30082}; call(css11_30085, undefined, t59338, uint32_t(1)); }); set(c2_30084, NM(49), t59339, SITE(37677)); t59339; });
(void)f3678(1.0, c2_30084, i_30098, PX_30089, q2_30099, PY_30090, H5_30100);
(void)({ const Value t59340 = c2_30084; invoke(t59340, NM(74), SITE(37678), nullptr, uint32_t(0)); });
if (less(get(L2_30087, NM(389), SITE(37679)), Value(0.05), 1)) {
{
(void)({ const Value t59343 = ({ const Value t59341[] = {({ const Value t59342[] = {get(L2_30087, NM(399), SITE(37680)), G.WHITE27_2927, Value(0.3)}; call(mixc12_30086, undefined, t59342, uint32_t(3)); }), Value((0.26 * num(get(L2_30087, NM(389), SITE(37681)))))}; call(css11_30085, undefined, t59341, uint32_t(2)); }); set(c2_30084, NM(49), t59343, SITE(37682)); t59343; });
(void)({ const Value t59344 = c2_30084; invoke(t59344, NM(148), SITE(37683), nullptr, uint32_t(0)); });
{ double e_30107 = 0.0;
for (; (e_30107 < 5.0); (e_30107 = (e_30107 + 1.0))) {
{
double z_30108 = (60.0 + (6.0 * num(({ const Value t59346[] = {i_30098->v, Value(e_30107), Value(7.0)}; call(G.hash_28, undefined, t59346, uint32_t(3)); }))));
(void)({ const Value t59347 = c2_30084; ({ const Value t59348[] = {({ const Value t59349[] = {({ Value t59352 = element(q2_30099, 0.0); add(t59352, Value(({ double t59351 = (num(element(q2_30099, 1.0)) * 1.3); (t59351 * (num(({ const Value t59350[] = {i_30098->v, Value(e_30107), Value(8.0)}; call(G.hash_28, undefined, t59350, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30108)}; call(PX_30089, undefined, t59349, uint32_t(2)); }), ({ const Value t59353[] = {H5_30100, Value(z_30108)}; call(PY_30090, undefined, t59353, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t59354[] = {i_30098->v, Value(e_30107), Value(9.0)}; call(G.hash_28, undefined, t59354, uint32_t(3)); })))) * m3_30095)), Value(0.9)}; invoke(t59347, NM(391), SITE(37684), t59348, uint32_t(4)); }); });
}
} }
(void)({ const Value t59355 = c2_30084; invoke(t59355, NM(74), SITE(37685), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59360 = ({ const Value t59356[] = {({ const Value t59357[] = {weed_30083, ({ const Value t59358 = L2_30087; ({ const Value t59359[] = {listed({Value(150.0), Value(170.0), Value(84.0)})}; invoke(t59358, NM(393), SITE(37686), t59359, uint32_t(1)); }); }), Value(0.4)}; call(mixc12_30086, undefined, t59357, uint32_t(3)); })}; call(css11_30085, undefined, t59356, uint32_t(1)); }); set(c2_30084, NM(49), t59360, SITE(37687)); t59360; });
(void)({ const Value t59361 = c2_30084; invoke(t59361, NM(148), SITE(37688), nullptr, uint32_t(0)); });
{ double e_30109 = 0.0;
for (; (e_30109 < 9.0); (e_30109 = (e_30109 + 1.0))) {
{
double z_30110 = (59.5 + (7.0 * num(({ const Value t59363[] = {i_30098->v, Value(e_30109), Value(10.0)}; call(G.hash_28, undefined, t59363, uint32_t(3)); })))); Value x_30111 = ({ const Value t59364[] = {({ Value t59367 = element(q2_30099, 0.0); add(t59367, Value(({ double t59366 = (num(element(q2_30099, 1.0)) * 1.5); (t59366 * (num(({ const Value t59365[] = {i_30098->v, Value(e_30109), Value(11.0)}; call(G.hash_28, undefined, t59365, uint32_t(3)); })) - 0.5)); }))); }), Value(z_30110)}; call(PX_30089, undefined, t59364, uint32_t(2)); }); double w_30112 = ((0.3 + (0.4 * num(({ const Value t59368[] = {i_30098->v, Value(e_30109), Value(12.0)}; call(G.hash_28, undefined, t59368, uint32_t(3)); })))) * m3_30095);
(void)({ const Value t59369 = c2_30084; ({ const Value t59370[] = {add(x_30111, Value(w_30112)), ({ const Value t59371[] = {H5_30100, Value(z_30110)}; call(PY_30090, undefined, t59371, uint32_t(2)); })}; invoke(t59369, NM(149), SITE(37689), t59370, uint32_t(2)); }); });
(void)({ const Value t59372 = c2_30084; ({ const Value t59373[] = {x_30111, ({ const Value t59374[] = {H5_30100, Value(z_30110)}; call(PY_30090, undefined, t59374, uint32_t(2)); }), Value(w_30112), Value(Jmax(0.6, (w_30112 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t59372, NM(170), SITE(37690), t59373, uint32_t(7)); }); });
}
} }
(void)({ const Value t59375 = c2_30084; invoke(t59375, NM(74), SITE(37691), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 103055
Value w3881(const Call& c) { (void)c;   const double tail3_31756 = num(c.fn->held_()[0]); const Value all6_31757 = c.fn->held_()[1];  Value c2_31759 = c[0]; Value k_31760 = c[1]; 
(void)({ const Value t63485 = c2_31759; invoke(t63485, NM(54), SITE(39676), nullptr, uint32_t(0)); });
(void)({ const Value t63486 = c2_31759; ({ const Value t63487[] = {Value((((-tail3_31756) * 100.0) * num(k_31760))), Value(0.0)}; invoke(t63486, NM(120), SITE(39677), t63487, uint32_t(2)); }); });
(void)({ const Value t63488 = all6_31757; ({ const Value t63489[] = {c2_31759, k_31760}; invoke(t63488, NM(429), SITE(39678), t63489, uint32_t(2)); }); });
(void)({ const Value t63490 = c2_31759; invoke(t63490, NM(61), SITE(39679), nullptr, uint32_t(0)); });
return undefined;
}
// dim6 103063
Value f3884(Value c2_31764, double k_31765) { Globals& G = *now_; 
return ({ const Value t63494[] = {({ const Value t63496 = ({ const Value t63495[] = {c2_31764}; call(G.hex5_3196, undefined, t63495, uint32_t(1)); }); ({ const Value t63497[] = {Value(function(w3885, "", 1, {Value(k_31765)}, 2))}; invoke(t63496, NM(41), SITE(39684), t63497, uint32_t(1)); }); })}; call(G.css4_3195, undefined, t63494, uint32_t(1)); });
}
// function 103372
Value w3939(const Call& c) { (void)c;     Value p_32095 = c[0]; Value q2_32096 = c[1]; 
return Value((num(p_32095) - num(q2_32096)));
}
// function 103399
Value w3943(const Call& c) { (void)c;   const Value ring5_32063 = c.fn->held_()[0]; const Value n3_32064 = c.fn->held_()[1]; const Value m3_32065 = c.fn->held_()[2]; const double M6_32059 = num(c.fn->held_()[3]);  Value l_32116 = c[0]; Value i_32117 = c[1]; 
return ({ const Value t64383 = l_32116; ({ const Value t64384[] = {Value(function(w3944, "", 2, {ring5_32063, i_32117, n3_32064, l_32116, m3_32065, Value(M6_32059)}, 2))}; invoke(t64383, NM(41), SITE(40170), t64384, uint32_t(1)); }); });
}
// suited 107934
Value f4101(Value P14_32886, Value x_32887, double y_32888, double front5_32889, double s2_32890, Value col_32891) { Globals& G = *now_; if (missing(s2_32890)) s2_32890 = 1.0; if (missing(col_32891)) col_32891 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_32886, NM(133), SITE(40715)), NM(155), SITE(40716)))) {
return undefined;
}
Value b_32893 = glue({TX(2295), ({ const Value t65701[] = {Value((num(x_32887) - f4102(25.0, s2_32890)))}; call(G.N4_3201, undefined, t65701, uint32_t(1)); }), TX(25), ({ const Value t65702[] = {Value((y_32888 - f4102(64.0, s2_32890)))}; call(G.N4_3201, undefined, t65702, uint32_t(1)); }), TX(2312), ({ const Value t65703[] = {Value((num(x_32887) - f4102(30.0, s2_32890)))}; call(G.N4_3201, undefined, t65703, uint32_t(1)); }), TX(25), ({ const Value t65704[] = {Value((y_32888 - f4102(28.0, s2_32890)))}; call(G.N4_3201, undefined, t65704, uint32_t(1)); }), TX(335), ({ const Value t65705[] = {Value((num(x_32887) - f4102(22.0, s2_32890)))}; call(G.N4_3201, undefined, t65705, uint32_t(1)); }), TX(25), ({ const Value t65706[] = {Value((y_32888 - f4102(14.0, s2_32890)))}; call(G.N4_3201, undefined, t65706, uint32_t(1)); }), TX(335), x_32887, TX(25), ({ const Value t65707[] = {Value((y_32888 - f4102(13.0, s2_32890)))}; call(G.N4_3201, undefined, t65707, uint32_t(1)); }), TX(2312), ({ const Value t65708[] = {add(x_32887, Value(f4102(22.0, s2_32890)))}; call(G.N4_3201, undefined, t65708, uint32_t(1)); }), TX(25), ({ const Value t65709[] = {Value((y_32888 - f4102(14.0, s2_32890)))}; call(G.N4_3201, undefined, t65709, uint32_t(1)); }), TX(335), ({ const Value t65710[] = {add(x_32887, Value(f4102(30.0, s2_32890)))}; call(G.N4_3201, undefined, t65710, uint32_t(1)); }), TX(25), ({ const Value t65711[] = {Value((y_32888 - f4102(28.0, s2_32890)))}; call(G.N4_3201, undefined, t65711, uint32_t(1)); }), TX(335), ({ const Value t65712[] = {add(x_32887, Value(f4102(25.0, s2_32890)))}; call(G.N4_3201, undefined, t65712, uint32_t(1)); }), TX(25), ({ const Value t65713[] = {Value((y_32888 - f4102(64.0, s2_32890)))}; call(G.N4_3201, undefined, t65713, uint32_t(1)); }), TX(2297)});
(void)({ const Value t65714 = P14_32886; ({ const Value t65715[] = {b_32893, col_32891}; invoke(t65714, NM(101), SITE(40717), t65715, uint32_t(2)); }); });
(void)({ const Value t65716 = P14_32886; ({ const Value t65717[] = {b_32893, Value((y_32888 - f4102(64.0, s2_32890))), Value((y_32888 - f4102(13.0, s2_32890))), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t65716, NM(362), SITE(40718), t65717, uint32_t(4)); }); });
(void)({ const Value t65718 = P14_32886; ({ const Value t65719[] = {b_32893, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65718, NM(330), SITE(40719), t65719, uint32_t(4)); }); });
if (!truthy(front5_32889)) {
{
Value k_32896 = ({ const Value t65720[] = {Value((num(x_32887) - f4102(18.0, s2_32890))), Value((y_32888 - f4102(58.0, s2_32890))), add(x_32887, Value(f4102(18.0, s2_32890))), Value((y_32888 - f4102(6.0, s2_32890))), Value(f4102(5.0, s2_32890))}; call(G.bx_3204, undefined, t65720, uint32_t(5)); });
(void)({ const Value t65721 = P14_32886; ({ const Value t65722[] = {k_32896, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t65721, NM(101), SITE(40720), t65722, uint32_t(2)); }); });
(void)({ const Value t65723 = P14_32886; ({ const Value t65724[] = {k_32896, Value((y_32888 - f4102(58.0, s2_32890))), Value((y_32888 - f4102(6.0, s2_32890))), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65723, NM(362), SITE(40721), t65724, uint32_t(4)); }); });
(void)({ const Value t65725 = P14_32886; ({ const Value t65726[] = {k_32896, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t65725, NM(330), SITE(40722), t65726, uint32_t(4)); }); });
(void)({ const Value t65727 = P14_32886; ({ const Value t65728[] = {({ const Value t65729[] = {Value((num(x_32887) - f4102(12.0, s2_32890))), Value((y_32888 - f4102(20.0, s2_32890))), add(x_32887, Value(f4102(12.0, s2_32890))), Value((y_32888 - f4102(14.0, s2_32890))), Value(1.0)}; call(G.bx_3204, undefined, t65729, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t65727, NM(101), SITE(40723), t65728, uint32_t(3)); }); });
}
}
Value h4_32894 = ({ const Value t65730[] = {x_32887, Value(y_32888), Value(f4102(14.0, s2_32890)), Value(f4102(15.0, s2_32890))}; call(G.ov_3205, undefined, t65730, uint32_t(4)); });
if (!truthy(front5_32889)) {
(void)({ const Value t65731 = get(P14_32886, NM(127), SITE(40724)); invoke(t65731, NM(54), SITE(40725), nullptr, uint32_t(0)); });
}
(void)({ const Value t65732 = P14_32886; ({ const Value t65733[] = {h4_32894, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t65732, NM(101), SITE(40726), t65733, uint32_t(2)); }); });
if (truthy(front5_32889)) {
{
(void)({ const Value t65734 = P14_32886; ({ const Value t65735[] = {({ const Value t65736[] = {x_32887, Value((y_32888 - f4102(0.6, s2_32890))), Value(f4102(11.0, s2_32890)), Value(f4102(10.6, s2_32890))}; call(G.ov_3205, undefined, t65736, uint32_t(4)); }), G.VISOR2_3318}; invoke(t65734, NM(101), SITE(40727), t65735, uint32_t(2)); }); });
(void)({ const Value t65737 = P14_32886; ({ const Value t65738[] = {({ const Value t65739[] = {x_32887, Value((y_32888 - f4102(0.6, s2_32890))), Value(f4102(11.0, s2_32890)), Value(f4102(10.6, s2_32890))}; call(G.ov_3205, undefined, t65739, uint32_t(4)); }), Value((y_32888 - f4102(11.0, s2_32890))), Value((y_32888 + f4102(10.0, s2_32890))), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.45)})})}; invoke(t65737, NM(362), SITE(40728), t65738, uint32_t(4)); }); });
(void)({ const Value t65740 = P14_32886; ({ const Value t65741[] = {({ const Value t65742[] = {x_32887, Value((y_32888 - f4102(0.6, s2_32890))), Value(f4102(11.0, s2_32890)), Value(f4102(10.6, s2_32890))}; call(G.ov_3205, undefined, t65742, uint32_t(4)); }), Value(0.7), TX(2304), Value(0.8)}; invoke(t65740, NM(330), SITE(40729), t65741, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t65743 = get(P14_32886, NM(127), SITE(40730)); invoke(t65743, NM(61), SITE(40731), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65744 = P14_32886; ({ const Value t65745[] = {h4_32894, Value((y_32888 - f4102(15.0, s2_32890))), Value((y_32888 + f4102(15.0, s2_32890))), (truthy(front5_32889) ? listed({listed({Value(0.0), TX(1435), Value(0.12)}), listed({Value(1.0), TX(1435), Value(0.0)})}) : listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})}))}; invoke(t65744, NM(362), SITE(40732), t65745, uint32_t(4)); }); });
(void)({ const Value t65746 = P14_32886; ({ const Value t65747[] = {h4_32894, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65746, NM(330), SITE(40733), t65747, uint32_t(4)); }); });
return undefined;
}
// function 139087
Value w4249(const Call& c) { (void)c;   const Value step3_33914 = c.fn->held_()[0];  Value x2_33924 = c[0]; 
return Value(equal(get(x2_33924, NM(1), SITE(42078)), step3_33914));
}
// leftovers 140344
Value f4452(Value s2_34533) { 
Value jobs_34534 = Value(array());
Value n3_34535 = get(s2_34533, NM(1849), SITE(43796));
for (Walk t69749(get(s2_34533, NM(1371), SITE(43797))); t69749.next();) { Value c2_34536 = t69749.now();
if (truthy(get(c2_34536, NM(1804), SITE(43798)))) {
{ double k_34537 = 0.0;
for (; (({ double t69751 = k_34537; less(Value(t69751), get(get(c2_34536, NM(1804), SITE(43799)), NM(37), SITE(43800)), 0); }) && less(n3_34535, Value(0.0), 1)); (k_34537 = (k_34537 + 1.0)), (n3_34535 = Value((num(n3_34535) - 1.0)))) {
(void)({ const Value t69752 = jobs_34534; ({ const Value t69753[] = {get(c2_34536, NM(1), SITE(43801))}; invoke(t69752, NM(5), SITE(43802), t69753, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(696), {jobs_34534, Value(({ Value t69754 = n3_34535; Jmin(num(t69754), (3.0 - num(get(s2_34533, NM(1887), SITE(43803))))); }))});
}
// run7 141284
Value w4465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34588 = c[0]; Value name_34589 = c[1]; Value x_34590 = restArgs(c, 2); 
if (!truthy(element(G.A2_4285, name_34589))) {
(void)({ const Value t69892[] = {add(TX(2980), name_34589)}; call(G.stop_4280, undefined, t69892, uint32_t(1)); });
}
(void)({ const Value t69893 = Value(array()); set(s2_34588, NM(1914), t69893, SITE(43927)); t69893; });
(void)eraseName(s2_34588, NM(1012));
(void)({ const Value t69894 = G.A2_4285; const Value t69895 = element(t69894, name_34589); ({ Arr* t69896 = array(2); t69896->push(s2_34588); spread(t69896, x_34590); const Value t69896r = call(t69895, t69894, t69896->a, uint32_t(t69896->n)); keep(t69896); t69896r; }); });
return s2_34588;
}
// function 141450
Value w4483(const Call& c) { (void)c;     Value x_34645 = c[0]; 
return get(x_34645, NM(304), SITE(44265));
}
// crash 141758
Value f4513(Value s2_34763, Value e_34764, Value car3_34765, double kmh_34766, Value notes_34767, Value out7_34768) { Globals& G = *now_; 
Value c2_34769 = ({ Value t70675 = G.CARS3_4135; element(t70675, get(car3_34765, NM(302), SITE(44792))); }); Value part_34770 = ({ const Value t70676[] = {Value(Jpow((kmh_34766 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp28_4120, undefined, t70676, uint32_t(3)); }); double v0_34771 = (truthy(c2_34769) ? f4383(car3_34765) : 0.0); Value body0_34772 = get(car3_34765, NM(31), SITE(44793)); Value cost_34773 = (truthy(c2_34769) ? ({ const Value t70677[] = {({ Value t70679 = ({ const Value t70678[] = {get(car3_34765, NM(302), SITE(44794)), Value((90.0 * num(part_34770)))}; call(G.bodyBill_4208, undefined, t70678, uint32_t(2)); }); add(t70679, Value(((num(part_34770) * num(get(c2_34769, NM(1878), SITE(44795)))) * 0.15))); })}; call(G.round52_4125, undefined, t70677, uint32_t(1)); }) : Value(0.0)); bool tot_34774 = (truthy(c2_34769) ? less(cost_34773, Value((v0_34771 * 0.75)), 1) : less(part_34770, Value(0.5), 1));
(void)({ const Value t70680[] = {s2_34763, Value((tot_34774 ? (-3.0) : (-1.0)))}; call(G.known2_4195, undefined, t70680, uint32_t(2)); });
(void)f4451(s2_34763, TX(1694), undefined);
(void)({ const bool t70681 = true; set(out7_34768, NM(1420), Value(t70681), SITE(44796)); t70681; });
(void)({ const double t70683 = Jmax((tot_34774 ? 5.0 : 30.0), ({ Value t70682 = get(car3_34765, NM(31), SITE(44797)); (num(t70682) - (90.0 * num(part_34770))); })); set(car3_34765, NM(31), Value(t70683), SITE(44798)); t70683; });
if ((less(part_34770, Value(0.25), 1) || tot_34774)) {
(void)({ const Value t70685 = out7_34768; Value t70684 = get(t70685, NM(1993), SITE(44799)); if (!truthy(t70684)) { t70684 = (tot_34774 ? TX(3101) : TX(3102)); set(t70685, NM(1993), t70684, SITE(44800)); } t70684; });
}
(void)({ const Value t70686 = get(e_34764, NM(1904), SITE(44801)); ({ const Value t70687[] = {(tot_34774 ? TX(3103) : TX(3104))}; invoke(t70686, NM(5), SITE(44802), t70687, uint32_t(1)); }); });
if (truthy(({ const Value t70688 = get(e_34764, NM(887), SITE(44803)); !truthy(t70688) ? t70688 : Value(!truthy(get(e_34764, NM(14), SITE(44804)))); }))) {
{
(void)({ const Value t70689 = notes_34767; ({ const Value t70690[] = {TX(3105)}; invoke(t70689, NM(5), SITE(44805), t70690, uint32_t(1)); }); });
(void)({ const Value t70691[] = {s2_34763, Value((-12.0))}; call(G.known2_4195, undefined, t70691, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_34765, NM(1842), SITE(44806)))) {
{
Value bill_34775 = ({ const Value t70692[] = {Value(Jmin(num(get(car3_34765, NM(1891), SITE(44807))), num(cost_34773)))}; call(G.round52_4125, undefined, t70692, uint32_t(1)); });
(void)f4379(s2_34763, Value((-num(bill_34775))), TX(2881));
(void)({ const Value t70693 = notes_34767; ({ const Value t70694[] = {glue({({ const Value t70695[] = {bill_34775}; call(G.money_4124, undefined, t70695, uint32_t(1)); }), TX(3106)})}; invoke(t70693, NM(5), SITE(44808), t70694, uint32_t(1)); }); });
(void)({ const Value t70696[] = {s2_34763, glue({TX(3107), (truthy(get(e_34764, NM(14), SITE(44811))) ? glue({get(({ Value t70697 = G.RIVALS_4178; element(t70697, get(e_34764, NM(933), SITE(44809))); }), NM(304), SITE(44810)), TX(3108)}) : TX(3109)), TX(335), ({ const Value t70698[] = {get(car3_34765, NM(302), SITE(44812))}; call(G.carName_4141, undefined, t70698, uint32_t(1)); }), TX(3110), Value(Jround(kmh_34766)), TX(3111), ({ const Value t70699[] = {bill_34775}; call(G.money_4124, undefined, t70699, uint32_t(1)); }), TX(2621)}), TX(2574)}; call(G.note_4191, undefined, t70696, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t70700 = get(e_34764, NM(825), SITE(44813)); !truthy(t70700) ? t70700 : Value(!truthy(get(e_34764, NM(2000), SITE(44814)))); }))) {
{
({ const Value t70701 = s2_34763; const Value t70703 = get(t70701, NM(1892), SITE(44815)); const double t70704 = (num(t70703) + 1.0); set(t70701, NM(1892), Value(t70704), SITE(44816)); t70704; });
(void)({ const double t70705 = 0.0; set(s2_34763, NM(1893), Value(t70705), SITE(44817)); t70705; });
(void)({ const double t70706 = Jmin(5.0, num(add(get(s2_34763, NM(1891), SITE(44818)), Value(1.0)))); set(s2_34763, NM(1891), Value(t70706), SITE(44819)); t70706; });
if (less(get(s2_34763, NM(1892), SITE(44820)), Value(3.0), 3)) {
{
(void)({ const Value t70708 = add(({ const Value t70707[] = {s2_34763}; call(G.stamp2_4217, undefined, t70707, uint32_t(1)); }), Value(12.0)); set(s2_34763, NM(1894), t70708, SITE(44821)); t70708; });
}
}
if (tot_34774) {
{
double v_34776 = (truthy(get(car3_34765, NM(1955), SITE(44824))) ? 0.0 : Jmax(0.0, ({ Value t70709 = get(e_34764, NM(1972), SITE(44822)); (num(t70709) - num(get(e_34764, NM(1123), SITE(44823)))); })));
(void)f4379(s2_34763, Value(v_34776), TX(3063));
(void)({ const Value t70712 = ({ const Value t70710 = get(s2_34763, NM(1371), SITE(44825)); ({ const Value t70711[] = {Value(function(w4514, "", 1, {car3_34765}, 2))}; invoke(t70710, NM(4), SITE(44826), t70711, uint32_t(1)); }); }); set(s2_34763, NM(1371), t70712, SITE(44827)); t70712; });
(void)({ const bool t70714 = ({ const bool t70713 = true; set(e_34764, NM(1420), Value(t70713), SITE(44828)); t70713; }); set(e_34764, NM(905), Value(t70714), SITE(44829)); t70714; });
(void)({ const Value t70715 = notes_34767; ({ const Value t70716[] = {(truthy(get(car3_34765, NM(1955), SITE(44830))) ? TX(3112) : glue({TX(3113), ({ const Value t70717[] = {Value(v_34776)}; call(G.money_4124, undefined, t70717, uint32_t(1)); }), TX(3114)}))}; invoke(t70715, NM(5), SITE(44831), t70716, uint32_t(1)); }); });
(void)({ const Value t70718[] = {s2_34763, glue({TX(3115), ({ const Value t70719[] = {get(car3_34765, NM(302), SITE(44832)), ({ const Value t70720[] = {e_34764, car3_34765}; call(G.foreign_4147, undefined, t70720, uint32_t(2)); })}; call(G.the_4145, undefined, t70719, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34766)), TX(3116), ({ const Value t70721[] = {Value(v_34776)}; call(G.money_4124, undefined, t70721, uint32_t(1)); }), TX(3117)}), TX(2574)}; call(G.note_4191, undefined, t70718, uint32_t(3)); });
}
} else {
{
double v_34778 = Jmax(0.0, (num(cost_34773) - num(get(e_34764, NM(1123), SITE(44833)))));
(void)f4379(s2_34763, Value((-Jmin(num(cost_34773), num(get(e_34764, NM(1123), SITE(44834)))))), TX(2881));
(void)({ const Value t70722 = body0_34772; set(car3_34765, NM(31), t70722, SITE(44835)); t70722; });
(void)({ const Value t70724 = add(({ const Value t70723[] = {s2_34763}; call(G.stamp2_4217, undefined, t70723, uint32_t(1)); }), Value(1.0)); set(car3_34765, NM(901), t70724, SITE(44836)); t70724; });
(void)({ const Value t70727 = glue({({ const Value t70725[] = {get(car3_34765, NM(302), SITE(44837)), ({ const Value t70726[] = {e_34764, car3_34765}; call(G.foreign_4147, undefined, t70726, uint32_t(2)); })}; call(G.The_4146, undefined, t70725, uint32_t(2)); }), TX(3118)}); set(car3_34765, NM(1765), t70727, SITE(44838)); t70727; });
(void)({ const Value t70728 = notes_34767; ({ const Value t70729[] = {glue({TX(3119), ({ const Value t70730[] = {Value(v_34778)}; call(G.money_4124, undefined, t70730, uint32_t(1)); }), TX(3120), ({ const Value t70731[] = {Value(Jmin(num(cost_34773), num(get(e_34764, NM(1123), SITE(44839)))))}; call(G.money_4124, undefined, t70731, uint32_t(1)); }), TX(2621)})}; invoke(t70728, NM(5), SITE(44840), t70729, uint32_t(1)); }); });
(void)({ const Value t70732[] = {s2_34763, glue({TX(3121), Value(Jround(kmh_34766)), TX(3122), ({ const Value t70733[] = {Value(v_34778)}; call(G.money_4124, undefined, t70733, uint32_t(1)); }), TX(3123)}), TX(2574)}; call(G.note_4191, undefined, t70732, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t70734 = notes_34767; ({ const Value t70735[] = {(truthy(get(e_34764, NM(825), SITE(44841))) ? TX(3124) : TX(3125))}; invoke(t70734, NM(5), SITE(44842), t70735, uint32_t(1)); }); });
(void)({ const Value t70736[] = {s2_34763, (tot_34774 ? glue({TX(3115), ({ const Value t70737[] = {get(car3_34765, NM(302), SITE(44843)), ({ const Value t70738[] = {e_34764, car3_34765}; call(G.foreign_4147, undefined, t70738, uint32_t(2)); })}; call(G.the_4145, undefined, t70737, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34766)), TX(3126), (truthy(get(e_34764, NM(825), SITE(44844))) ? TX(3127) : TX(3128))}) : glue({TX(3121), Value(Jround(kmh_34766)), TX(3129), ({ const Value t70739[] = {get(car3_34765, NM(302), SITE(44845)), ({ const Value t70740[] = {e_34764, car3_34765}; call(G.foreign_4147, undefined, t70740, uint32_t(2)); })}; call(G.the_4145, undefined, t70739, uint32_t(2)); }), TX(2582), (truthy(get(e_34764, NM(825), SITE(44846))) ? TX(3130) : TX(3131))})), TX(2574)}; call(G.note_4191, undefined, t70736, uint32_t(3)); });
if (tot_34774) {
{
Value v_34779 = (truthy(get(car3_34765, NM(1955), SITE(44849))) ? Value(0.0) : ({ const Value t70741[] = {Value((num(get(({ Value t70742 = G.CARS3_4135; element(t70742, get(car3_34765, NM(302), SITE(44847))); }), NM(1874), SITE(44848))) * 0.12))}; call(G.round52_4125, undefined, t70741, uint32_t(1)); }));
(void)f4379(s2_34763, v_34779, TX(3132));
(void)({ const Value t70745 = ({ const Value t70743 = get(s2_34763, NM(1371), SITE(44850)); ({ const Value t70744[] = {Value(function(w4515, "", 1, {car3_34765}, 2))}; invoke(t70743, NM(4), SITE(44851), t70744, uint32_t(1)); }); }); set(s2_34763, NM(1371), t70745, SITE(44852)); t70745; });
(void)({ const bool t70747 = ({ const bool t70746 = true; set(e_34764, NM(1420), Value(t70746), SITE(44853)); t70746; }); set(e_34764, NM(905), Value(t70747), SITE(44854)); t70747; });
(void)({ const Value t70748 = notes_34767; ({ const Value t70749[] = {(truthy(get(car3_34765, NM(1955), SITE(44855))) ? TX(3133) : glue({TX(3134), ({ const Value t70750[] = {v_34779}; call(G.money_4124, undefined, t70750, uint32_t(1)); }), TX(2621)}))}; invoke(t70748, NM(5), SITE(44856), t70749, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// row7 142243
Value f4576(Value r_34961, Value s2_34921) { Globals& G = *now_; 
return ({ const Value t71591[] = {get(get(r_34961, NM(659), SITE(45689)), NM(18), SITE(45690)), listed({TX(3369), get(get(r_34961, NM(659), SITE(45691)), NM(341), SITE(45692))}), made(SHAPE(737), {({ const Value t71592[] = {get(r_34961, NM(659), SITE(45693)), s2_34921}; call(G.shortly_4328, undefined, t71592, uint32_t(2)); }), get(r_34961, NM(1963), SITE(45694)), get(r_34961, NM(829), SITE(45695))})}; call(G.go_4334, undefined, t71591, uint32_t(3)); });
}
Value w4576(const Call& c) { (void)c; const Value s2_34921 = c.fn->held_()[0]; return Value(f4576(c[0], s2_34921)); }
// function 142249
Value w4581(const Call& c) { (void)c;     Value r_34966 = c[0]; 
return Value((equal(get(get(r_34966, NM(659), SITE(45699)), NM(9), SITE(45700)), TX(3020)) && !truthy(get(r_34966, NM(829), SITE(45701)))));
}
// still5 143105
Value f4619(Value x_35147, Value V3_35148, Value P14_35149, Value s2_35150) { Globals& G = *now_; 
const Value t72017 = V3_35148; needObject(t72017); Value k_35151 = get(t72017, NM(88), SITE(45971)); Value X_35152 = get(t72017, NM(300), SITE(45972)); Value g_35153 = get(t72017, NM(33), SITE(45973)); Value w_35154 = get(t72017, NM(32), SITE(45974)); Value h4_35155 = get(t72017, NM(103), SITE(45975)); Value B8_35156 = get(V3_35148, NM(808), SITE(45976)); Value p_35157 = ({ const Value t72018[] = {x_35147, k_35151}; construct(G.Pen4_3702, t72018, uint32_t(2)); }); Value R3_35158 = ({ const Value t72019[] = {Value(11.0)}; call(G.rng2_4365, undefined, t72019, uint32_t(1)); }); double top2_35159 = ({ double t72020 = (num(g_35153) - (0.42 * num(k_35151))); (t72020 - (G.HIGH4_4363 * num(k_35151))); }); double y02_35160 = Jmax(0.0, top2_35159);
Value G14_35161 = undefined;
(void)({ const Value t72021 = TX(3513); set(x_35147, NM(49), t72021, SITE(45977)); t72021; });
(void)({ const Value t72022 = x_35147; ({ const Value t72023[] = {Value(0.0), Value(0.0), w_35154, B8_35156}; invoke(t72022, NM(73), SITE(45978), t72023, uint32_t(4)); }); });
double bh_35162 = (0.075 * num(k_35151)); double bw_35163 = (0.25 * num(k_35151)); double rows2_35164 = std::ceil(((num(B8_35156) - y02_35160) / bh_35162));
{ double r_35167 = 0.0;
for (; (r_35167 < rows2_35164); (r_35167 = (r_35167 + 1.0))) {
{ double q2_35168 = (-1.0);
for (; ({ double t72026 = (q2_35168 * bw_35163); less(Value(t72026), add(w_35154, Value(bw_35163)), 0); }); (q2_35168 = (q2_35168 + 1.0))) {
{
double a2_35169 = ({ double t72027 = (q2_35168 * bw_35163); (t72027 + (truthy(double(i32(r_35167) & i32(1.0))) ? (bw_35163 / 2.0) : 0.0)); }); double b_35170 = (num(B8_35156) - ((r_35167 + 1.0) * bh_35162)); Value u_35171 = call(R3_35158, undefined, nullptr, uint32_t(0)); bool low9_35172 = ((r_35167 * 0.075) < 1.24);
(void)({ const Value t72028 = (low9_35172 ? glue({TX(1967), Value(double(i32((52.0 + (num(u_35171) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35171) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_35171) * 12.0))) | i32(0.0))), TX(43)}) : glue({TX(1967), Value(double(i32((104.0 + (num(u_35171) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_35171) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_35171) * 16.0))) | i32(0.0))), TX(43)})); set(x_35147, NM(49), t72028, SITE(45979)); t72028; });
(void)({ const Value t72029 = x_35147; ({ const Value t72030[] = {Value((a2_35169 + 0.5)), Value((b_35170 + 0.5)), Value((bw_35163 - 1.0)), Value((bh_35162 - 1.0))}; invoke(t72029, NM(73), SITE(45980), t72030, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72031 = TX(3514); set(x_35147, NM(49), t72031, SITE(45981)); t72031; });
(void)({ const Value t72032 = x_35147; ({ const Value t72033[] = {Value(0.0), Value((num(B8_35156) - (1.24 * num(k_35151)))), w_35154, Value(Jmax(1.0, (0.012 * num(k_35151))))}; invoke(t72032, NM(73), SITE(45982), t72033, uint32_t(4)); }); });
(void)(G14_35161 = ({ const Value t72034 = x_35147; ({ const Value t72035[] = {Value(0.0), Value(y02_35160), Value(0.0), B8_35156}; invoke(t72034, NM(66), SITE(45983), t72035, uint32_t(4)); }); }));
(void)({ const Value t72036 = G14_35161; ({ const Value t72037[] = {Value(0.0), TX(3515)}; invoke(t72036, NM(68), SITE(45984), t72037, uint32_t(2)); }); });
(void)({ const Value t72038 = G14_35161; ({ const Value t72039[] = {Value(0.35), TX(3516)}; invoke(t72038, NM(68), SITE(45985), t72039, uint32_t(2)); }); });
(void)({ const Value t72040 = G14_35161; ({ const Value t72041[] = {Value(0.8), TX(3517)}; invoke(t72040, NM(68), SITE(45986), t72041, uint32_t(2)); }); });
(void)({ const Value t72042 = G14_35161; ({ const Value t72043[] = {Value(1.0), TX(3518)}; invoke(t72042, NM(68), SITE(45987), t72043, uint32_t(2)); }); });
(void)({ const Value t72044 = G14_35161; set(x_35147, NM(49), t72044, SITE(45988)); t72044; });
(void)({ const Value t72045 = x_35147; ({ const Value t72046[] = {Value(0.0), Value(y02_35160), w_35154, Value((num(B8_35156) - y02_35160))}; invoke(t72045, NM(73), SITE(45989), t72046, uint32_t(4)); }); });
{ double n3_35173 = 0.0;
for (; (n3_35173 < 7.0); (n3_35173 = (n3_35173 + 1.0))) {
{
double a2_35174 = (num(call(R3_35158, undefined, nullptr, uint32_t(0))) * num(w_35154)); double z_35175 = ((0.04 + (num(call(R3_35158, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_35151));
(void)(G14_35161 = ({ const Value t72048 = x_35147; ({ const Value t72049[] = {Value(0.0), Value(y02_35160), Value(0.0), Value((y02_35160 + (num(add(Value(1.0), call(R3_35158, undefined, nullptr, uint32_t(0)))) * num(k_35151))))}; invoke(t72048, NM(66), SITE(45990), t72049, uint32_t(4)); }); }));
(void)({ const Value t72050 = G14_35161; ({ const Value t72051[] = {Value(0.0), TX(3519)}; invoke(t72050, NM(68), SITE(45991), t72051, uint32_t(2)); }); });
(void)({ const Value t72052 = G14_35161; ({ const Value t72053[] = {Value(1.0), TX(3520)}; invoke(t72052, NM(68), SITE(45992), t72053, uint32_t(2)); }); });
(void)({ const Value t72054 = G14_35161; set(x_35147, NM(49), t72054, SITE(45993)); t72054; });
(void)({ const Value t72055 = x_35147; ({ const Value t72056[] = {Value(a2_35174), Value(y02_35160), Value(z_35175), Value((2.2 * num(k_35151)))}; invoke(t72055, NM(73), SITE(45994), t72056, uint32_t(4)); }); });
}
} }
if ((top2_35159 > 0.0)) {
{
(void)({ const Value t72057 = TX(3521); set(x_35147, NM(49), t72057, SITE(45995)); t72057; });
(void)({ const Value t72058 = x_35147; ({ const Value t72059[] = {Value(0.0), Value(0.0), w_35154, Value(top2_35159)}; invoke(t72058, NM(73), SITE(45996), t72059, uint32_t(4)); }); });
(void)({ const Value t72060 = p_35157; ({ const Value t72061[] = {Value(0.0), Value(top2_35159), Value(function(w4620, "", 1, {w_35154, k_35151, Value(top2_35159), X_35152, P14_35149}, 2))}; invoke(t72060, NM(6), SITE(45997), t72061, uint32_t(3)); }); });
if ((top2_35159 > (0.5 * num(k_35151)))) {
{
(void)({ const Value t72062 = p_35157; ({ const Value t72063[] = {({ const Value t72064[] = {Value((num(get(P14_35149, NM(127), SITE(45998))) - 1.7))}; call(X_35152, undefined, t72064, uint32_t(1)); }), Value((top2_35159 - (0.1 * num(k_35151)))), Value(function(w4621, "", 1, {}, 2))}; invoke(t72062, NM(6), SITE(45999), t72063, uint32_t(3)); }); });
(void)({ const Value t72065 = p_35157; ({ const Value t72066[] = {({ const Value t72067[] = {add(get(P14_35149, NM(127), SITE(46000)), Value(0.7))}; call(X_35152, undefined, t72067, uint32_t(1)); }), Value((top2_35159 - (0.1 * num(k_35151)))), Value(function(w4622, "", 1, {}, 2))}; invoke(t72065, NM(6), SITE(46001), t72066, uint32_t(3)); }); });
}
}
}
}
(void)(G14_35161 = ({ const Value t72068 = x_35147; ({ const Value t72069[] = {Value(0.0), B8_35156, Value(0.0), g_35153}; invoke(t72068, NM(66), SITE(46002), t72069, uint32_t(4)); }); }));
(void)({ const Value t72070 = G14_35161; ({ const Value t72071[] = {Value(0.0), TX(3522)}; invoke(t72070, NM(68), SITE(46003), t72071, uint32_t(2)); }); });
(void)({ const Value t72072 = G14_35161; ({ const Value t72073[] = {Value(1.0), TX(3523)}; invoke(t72072, NM(68), SITE(46004), t72073, uint32_t(2)); }); });
(void)({ const Value t72074 = G14_35161; set(x_35147, NM(49), t72074, SITE(46005)); t72074; });
(void)({ const Value t72075 = x_35147; ({ const Value t72076[] = {Value(0.0), B8_35156, w_35154, Value((num(g_35153) - num(B8_35156)))}; invoke(t72075, NM(73), SITE(46006), t72076, uint32_t(4)); }); });
for (Walk t72077(listed({listed({add(get(P14_35149, NM(127), SITE(46007)), Value(0.7)), Value(0.34)}), listed({add(get(P14_35149, NM(330), SITE(46008)), Value(0.3)), Value(0.2)}), listed({add(get(P14_35149, NM(313), SITE(46009)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_35149, NM(127), SITE(46010))) - 1.3)), Value(0.18)})})); t72077.next();) { const Value t72078 = listOf(t72077.now()); Value a2_35183 = element(t72078, 0.0); Value r_35184 = element(t72078, 1.0);
{
(void)({ const Value t72079 = TX(3524); set(x_35147, NM(49), t72079, SITE(46011)); t72079; });
(void)({ const Value t72080 = x_35147; invoke(t72080, NM(148), SITE(46012), nullptr, uint32_t(0)); });
(void)({ const Value t72081 = x_35147; ({ const Value t72082[] = {({ const Value t72083[] = {a2_35183}; call(X_35152, undefined, t72083, uint32_t(1)); }), Value((num(g_35153) - (0.17 * num(k_35151)))), Value((num(r_35184) * num(k_35151))), Value((0.055 * num(k_35151))), Value(0.0), Value(0.0), G.TAU65_4357}; invoke(t72081, NM(170), SITE(46013), t72082, uint32_t(7)); }); });
(void)({ const Value t72084 = x_35147; ({ const Value t72085[] = {({ Value t72087 = ({ const Value t72086[] = {a2_35183}; call(X_35152, undefined, t72086, uint32_t(1)); }); add(t72087, Value(((num(r_35184) * 0.7) * num(k_35151)))); }), Value((num(g_35153) - (0.13 * num(k_35151)))), Value(((num(r_35184) * 0.5) * num(k_35151))), Value((0.035 * num(k_35151))), Value(0.0), Value(0.0), G.TAU65_4357}; invoke(t72084, NM(170), SITE(46014), t72085, uint32_t(7)); }); });
(void)({ const Value t72088 = x_35147; invoke(t72088, NM(74), SITE(46015), nullptr, uint32_t(0)); });
(void)({ const Value t72089 = TX(3525); set(x_35147, NM(146), t72089, SITE(46016)); t72089; });
(void)({ const double t72090 = 1.0; set(x_35147, NM(147), Value(t72090), SITE(46017)); t72090; });
(void)({ const Value t72091 = x_35147; invoke(t72091, NM(148), SITE(46018), nullptr, uint32_t(0)); });
(void)({ const Value t72092 = x_35147; ({ const Value t72093[] = {Value(({ Value t72095 = ({ const Value t72094[] = {a2_35183}; call(X_35152, undefined, t72094, uint32_t(1)); }); (num(t72095) - ((num(r_35184) * 0.15) * num(k_35151))); })), Value((num(g_35153) - (0.175 * num(k_35151)))), Value(((num(r_35184) * 0.6) * num(k_35151))), Value((0.03 * num(k_35151))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t72092, NM(170), SITE(46019), t72093, uint32_t(7)); }); });
(void)({ const Value t72096 = x_35147; invoke(t72096, NM(150), SITE(46020), nullptr, uint32_t(0)); });
}
}
(void)f4661(x_35147, V3_35148, P14_35149, s2_35150, p_35157, R3_35158);

(void)f4624(TX(3495), Value(function(w4625, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3494), Value(function(w4626, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3496), Value(function(w4627, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3497), Value(function(w4631, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3501), Value(function(w4632, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(654), Value(function(w4635, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3498), Value(function(w4636, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3499), Value(function(w4637, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3504), Value(function(w4638, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
if (!equal(get(s2_35150, NM(2028), SITE(46021)), TX(3526))) {
(void)f4624(TX(3503), Value(function(w4639, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
}
(void)f4624(TX(3509), Value(function(w4640, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3511), Value(function(w4641, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(698), Value(function(w4643, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(1696), Value(function(w4644, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3490), G.vice_3732, undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3491), Value(function(w4645, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3493), Value(function(w4646, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(820), Value(function(w4647, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(1904), Value(function(w4648, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3510), Value(function(w4650, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3512), Value(function(w4652, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3508), Value(function(w4653, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
(void)f4624(TX(3492), Value(function(w4655, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
if (truthy(({ Value t72098; t72098 = ({ const Value t72099 = get(s2_35150, NM(2029), SITE(46022)); if (t72099.none()) goto L72097; get(t72099, NM(1099), SITE(46023)); }); L72097: t72098; }))) {
(void)f4624(TX(3492), Value(function(w4657, "", 1, {}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
}
(void)f4624(TX(3507), Value(function(w4659, "", 1, {s2_35150}, 2)), undefined, p_35157, X_35152, B8_35156, k_35151, P14_35149);
return undefined;
}
Value w4619(const Call& c) { (void)c;  return Value(f4619(c[0], c[1], c[2], c[3])); }
// function 144436
Value w4740(const Call& c) { (void)c;     Value p2_35576 = c[0]; 
(void)({ const Value t72930 = p2_35576; ({ const Value t72931[] = {TX(3681), TX(3682)}; invoke(t72930, NM(285), SITE(46549), t72931, uint32_t(2)); }); });
{ double n3_35577 = 0.0;
for (; (n3_35577 < 11.0); (n3_35577 = (n3_35577 + 1.0))) {
(void)({ const Value t72933 = p2_35576; ({ const Value t72934[] = {listed({listed({Value((0.15 + (n3_35577 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_35577 * 0.3))), Value(0.33)})}), TX(3683), Value(0.01)}; invoke(t72933, NM(330), SITE(46550), t72934, uint32_t(3)); }); });
} }
(void)({ const Value t72935 = p2_35576; ({ const Value t72936[] = {Value(2.7), Value(0.18), Value(0.1), TX(3684), Value(0.0)}; invoke(t72935, NM(133), SITE(46551), t72936, uint32_t(5)); }); });
(void)({ const Value t72937 = p2_35576; ({ const Value t72938[] = {Value(2.7), Value(0.18), Value(0.06), TX(201), Value(0.0)}; invoke(t72937, NM(133), SITE(46552), t72938, uint32_t(5)); }); });
(void)({ const Value t72939 = p2_35576; ({ const Value t72940[] = {Value(2.7), Value(0.18), Value(0.025), TX(3685), Value(0.0)}; invoke(t72939, NM(133), SITE(46553), t72940, uint32_t(5)); }); });
return undefined;
}
// function 145414
Value w4827(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0]; const Value D9_35835 = c.fn->held_()[1];  Value p2_35889 = c[0]; 
(void)({ const Value t73715 = p2_35889; ({ const Value t73716[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t73717[] = {get(D9_35835, NM(1034), SITE(46977))}; call(dim6_35837, undefined, t73717, uint32_t(1)); })}; invoke(t73715, NM(313), SITE(46978), t73716, uint32_t(5)); }); });
(void)({ const Value t73718 = p2_35889; ({ const Value t73719[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t73720[] = {get(D9_35835, NM(1034), SITE(46979))}; call(dim6_35837, undefined, t73720, uint32_t(1)); })}; invoke(t73718, NM(313), SITE(46980), t73719, uint32_t(5)); }); });
return undefined;
}
// function 145837
Value w4857(const Call& c) { (void)c;   const double c2_35964 = num(c.fn->held_()[0]); const Value W6_35968 = c.fn->held_()[1];  Value n3_35979 = c[0]; Value k_35980 = c[1]; 
return ({ Value t74118 = add(TX(3903), k_35980); double t74119 = ((c2_35964 - 0.3) + (num(k_35980) * 0.38)); f4856(t74118, t74119, 1.93, TX(654), made(SHAPE(186), {listed({Value(0.34), Value(0.2)})}), W6_35968); });
}
// function 147625
Value w5019(const Call& c) { (void)c;     Value p2_36432 = c[0]; 
for (Walk t75355(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t75355.next();) { Value a2_36433 = t75355.now();
(void)({ const Value t75356 = p2_36432; ({ const Value t75357[] = {listed({listed({Value((std::sin(num(a2_36433)) * 0.1)), Value((std::cos(num(a2_36433)) * 0.1))}), listed({Value((std::sin(num(a2_36433)) * 0.19)), Value((std::cos(num(a2_36433)) * 0.19))})}), TX(2441), Value(0.016)}; invoke(t75356, NM(330), SITE(47844), t75357, uint32_t(3)); }); });
}
return undefined;
}
// function 148004
Value w5127(const Call& c) { (void)c;   const Value X_36795 = c.fn->held_()[0]; const double py2_36796 = num(c.fn->held_()[1]); const Value hot3_36794 = c.fn->held_()[2]; const Value G14_36771 = c.fn->held_()[3];  Value p_36801 = c[0]; 
return f5129(p_36801, X_36795, py2_36796, hot3_36794, G14_36771);
}
// function 148149
Value w5147(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36898 = c.fn->held_()[0]; const Value y_36899 = c.fn->held_()[1]; const double u_36897 = num(c.fn->held_()[2]); const Value t_36896 = c.fn->held_()[3]; const Value f3_36900 = c.fn->held_()[4];  Value p_36902 = c[0]; 
(void)({ const Value t76207[] = {p_36902, x_36898, y_36899, Value((0.5 + (0.5 * u_36897)))}; call(G.caliper_3712, undefined, t76207, uint32_t(4)); });
if (less(t_36896, Value(1.4), 1)) {
for (Walk t76208(listed({Value(0.0), Value(1.0)})); t76208.next();) { Value n3_36903 = t76208.now();
(void)({ const Value t76209 = p_36902; ({ const Value t76210[] = {Value(({ double t76212 = (num(x_36898) - 0.02); (t76212 + ({ double t76211 = (num(n3_36903) * 0.07); (t76211 * num(add(Value(1.0), f3_36900))); })); })), ({ const Value t76213[] = {Value((num(y_36899) - 0.04)), Value(0.0), Value((num(f3_36900) * num(f3_36900)))}; call(G.mix26_4610, undefined, t76213, uint32_t(3)); }), Value(0.045), Value((less(f3_36900, Value(1.0), 0) ? 0.03 : 0.008)), TX(4215), Value(0.6)}; invoke(t76209, NM(313), SITE(48423), t76210, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76214[] = {t_36896, Value(2.0), Value(2.6)}; call(G.on8_4615, undefined, t76214, uint32_t(3)); }))) {
(void)({ const Value t76215 = p_36902; ({ const Value t76216[] = {({ const Value t76217[] = {add(x_36898, Value(0.12)), Value((num(x_36898) - 0.02)), ({ const Value t76218[] = {t_36896, Value(2.0), Value(2.5)}; call(G.S21_4614, undefined, t76218, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76217, uint32_t(3)); }), Value((num(y_36899) - 0.02)), Value(0.04), Value(0.045), TX(4216), Value(0.8)}; invoke(t76215, NM(313), SITE(48424), t76216, uint32_t(6)); }); });
}
return undefined;
}
// brakes 148156
Value f5148(Value c2_36904) { Globals& G = *now_; 
if (truthy(get(get(c2_36904, NM(540), SITE(48425)), NM(1148), SITE(48426)))) {
return f5145(c2_36904);
}
const Value t76219 = c2_36904; needObject(t76219); Value G14_36905 = get(t76219, NM(540), SITE(48427)); Value n3_36906 = get(G14_36905, NM(650), SITE(48428)); Value w_36907 = get(G14_36905, NM(473), SITE(48429)); Value up6_36908 = ({ const Value t76220 = get(c2_36904, NM(104), SITE(48430)); !t76220.none() ? t76220 : Value((equal(get(c2_36904, NM(886), SITE(48431)), TX(2707)) ? 0.5 : 0.2)); }); Value hx7_36909 = get(w_36907, NM(0), SITE(48432)); Value hy2_36910 = add(up6_36908, get(w_36907, NM(313), SITE(48433))); double R3_36911 = (num(get(w_36907, NM(353), SITE(48434))) * 0.72); Value mx_36912 = add(add(hx7_36909, get(w_36907, NM(313), SITE(48435))), Value(0.24)); Value pose3_36913 = (equal(get(c2_36904, NM(886), SITE(48436)), TX(2707)) ? TX(318) : TX(4210)); double fl_36914 = ((num(hx7_36909) - num(get(w_36907, NM(313), SITE(48437)))) - 0.5);
return made(SHAPE(758), {TX(3795), listed({Value((num(hx7_36909) - 0.1)), Value((0.9 + (num(up6_36908) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_36904, NM(886), SITE(48438)), TX(3795)})}), ({ Arr* t76221 = array(3); spread(t76221, ({ const Value t76222[] = {({ const Value t76223[] = {Value(0.02), Value(0.7)}; call(G.backs2_4392, undefined, t76223, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76222, uint32_t(2)); })); t76221->push(listed({Value(1.93), TX(1417)})); spread(t76221, (equal(get(c2_36904, NM(886), SITE(48439)), TX(2707)) ? listed({listed({Value(3.36), TX(4212)}), listed({Value(4.03), TX(4120)})}) : ({ const Value t76224[] = {({ const Value t76225[] = {Value(3.36), Value(4.4)}; call(G.backs2_4392, undefined, t76225, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76224, uint32_t(2)); }))); Value{t76221}; }), Value(function(w5149, "at", 1, {hx7_36909, Value(fl_36914), hy2_36910, Value(R3_36911), c2_36904, mx_36912, pose3_36913, up6_36908, n3_36906, w_36907, G14_36905}, 0))});
}
Value w5148(const Call& c) { (void)c;  return Value(f5148(c[0])); }
// function 148188
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_36932 = c.fn->held_()[0]; const double F6_36935 = num(c.fn->held_()[1]); const bool lift6_36933 = truthy(c.fn->held_()[2]); const Value t_36942 = c.fn->held_()[3]; const double run9_36948 = num(c.fn->held_()[4]); const double y02_36939 = num(c.fn->held_()[5]); const double mouth_36940 = num(c.fn->held_()[6]);  Value p_36950 = c[0]; 
(void)({ const Value t76291 = p_36950; ({ const Value t76292[] = {ex_36932, Value(F6_36935), Value(function(w5160, "", 1, {Value(lift6_36933), t_36942}, 2))}; invoke(t76291, NM(546), SITE(48466), t76292, uint32_t(3)); }); });
if ((run9_36948 > 0.03)) {
{
double w_36953 = (0.008 + (0.016 * run9_36948));
(void)({ const Value t76293 = p_36950; ({ const Value t76294[] = {listed({listed({ex_36932, Value(y02_36939)}), listed({add(ex_36932, Value((0.006 * std::sin((num(t_36942) * 23.0))))), ({ const Value t76295[] = {Value(y02_36939), Value(mouth_36940), ({ const Value t76296[] = {t_36942, Value(0.6), Value(0.8)}; call(G.S21_4614, undefined, t76296, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76295, uint32_t(3)); })})}), TX(3645), Value(w_36953)}; invoke(t76293, NM(330), SITE(48467), t76294, uint32_t(3)); }); });
(void)({ const Value t76297 = p_36950; ({ const Value t76298[] = {listed({listed({Value((num(ex_36932) - (w_36953 * 0.25))), Value((y02_36939 - 0.05))}), listed({Value((num(ex_36932) - (w_36953 * 0.25))), ({ const Value t76299[] = {Value(y02_36939), Value(mouth_36940), Value((num(({ const Value t76300[] = {t_36942, Value(0.6), Value(0.8)}; call(G.S21_4614, undefined, t76300, uint32_t(3)); })) * 0.8))}; call(G.mix26_4610, undefined, t76299, uint32_t(3)); })})}), TX(4221), Value(0.004)}; invoke(t76297, NM(330), SITE(48468), t76298, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148316
Value w5196(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37067 = c[0]; 
return ({ const Value t76492[] = {p2_37067, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3726, undefined, t76492, uint32_t(2)); });
}
// function 150723
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37331 = c.fn->held_()[0]; const double x12_37332 = num(c.fn->held_()[1]); const Value G14_37324 = c.fn->held_()[2]; const Value R3_37329 = c.fn->held_()[3];  Value a2_37336 = c[0]; Value r_37337 = c[1]; 
return listed({({ const Value t76945[] = {x02_37331, Value(x12_37332), Value(((num(a2_37336) - 0.3) / 2.4))}; call(G.mix29_4697, undefined, t76945, uint32_t(3)); }), Value((num(add(get(G14_37324, NM(642), SITE(48840)), r_37337)) - num(R3_37329)))});
}
// function 150986
Value w5281(const Call& c) { (void)c;   const Value g_37471 = c.fn->held_()[0]; const Value G14_37452 = c.fn->held_()[1]; const Value d_37450 = c.fn->held_()[2]; const Value t_37465 = c.fn->held_()[3];  Value p_37473 = c[0]; 
return ({ const Value t77205 = p_37473; ({ const Value t77206[] = {g_37471, Value(0.0), Value(function(w5282, "", 1, {G14_37452, d_37450, t_37465}, 2))}; invoke(t77205, NM(546), SITE(49076), t77206, uint32_t(3)); }); });
}
// say3 156302
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value text2_37831 = c[0]; Value t78011 = c[1]; if (t78011.undef()) t78011 = TX(26); Value cls_37832 = t78011; Value t78012 = c[2]; if (t78012.undef()) t78012 = Value(0.0); Value hold4_37833 = t78012; 
Value p_37834 = ({ const Value t78013[] = {TX(4359)}; call(G.__4931, undefined, t78013, uint32_t(1)); });
if ((!truthy(hold4_37833) && ({ Value t78015 = ({ const Value t78014 = global(NM(1006), SITE(49861)); invoke(t78014, NM(916), SITE(49862), nullptr, uint32_t(0)); }); less(t78015, G.sayT_4985, 0); }))) {
return undefined;
}
if (truthy(({ const Value t78018 = text2_37831; !truthy(t78018) ? t78018 : ({ const Value t78016 = get(G.body2_4932, NM(43), SITE(49863)); ({ const Value t78017[] = {TX(4360)}; invoke(t78016, NM(2207), SITE(49864), t78017, uint32_t(1)); }); }); }))) {
(void)(text2_37831 = ({ const Value t78019[] = {text2_37831}; call(G.spoken_5148, undefined, t78019, uint32_t(1)); }));
}
if (({ Value t78020 = get(p_37834, NM(2172), SITE(49865)); !equal(t78020, text2_37831); })) {
{
Value l_37835 = ({ const Value t78021 = text2_37831; ({ const Value t78022[] = {regex(TX(4361), "")}; invoke(t78021, NM(45), SITE(49866), t78022, uint32_t(1)); }); });
(void)({ const Value t78023 = TX(26); set(p_37834, NM(2172), t78023, SITE(49867)); t78023; });
if (less(lengthOf(l_37835, SITE(49868)), Value(1.0), 1)) {
for (Walk t78024(l_37835); t78024.next();) { Value q2_37836 = t78024.now();
{
Value e_37837 = ({ const Value t78025 = global(NM(30), SITE(49869)); ({ const Value t78026[] = {TX(4362)}; invoke(t78025, NM(721), SITE(49870), t78026, uint32_t(1)); }); });
(void)({ const Value t78027 = q2_37836; set(e_37837, NM(2172), t78027, SITE(49871)); t78027; });
(void)({ const Value t78028 = p_37834; ({ const Value t78029[] = {e_37837}; invoke(t78028, NM(2208), SITE(49872), t78029, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t78030 = text2_37831; set(p_37834, NM(2172), t78030, SITE(49873)); t78030; });
}
}
}
(void)({ const Value t78031 = cls_37832; set(p_37834, NM(2209), t78031, SITE(49874)); t78031; });
(void)(G.sayT_4985 = (truthy(hold4_37833) ? add(({ const Value t78032 = global(NM(1006), SITE(49875)); invoke(t78032, NM(916), SITE(49876), nullptr, uint32_t(0)); }), hold4_37833) : Value(0.0)));
return undefined;
}
// rulesChanged 157097
Value f5400(Value tuning_37897) { Globals& G = *now_; 
if (truthy(get(G.S36_4958, NM(2158), SITE(50076)))) {
{
(void)({ Value t78242 = get(G.runs3_5127, NM(1352), SITE(50088)); ({ const Value t78241 = ({ Obj* t78236 = object(5); copyInto(t78236, get(get(G.runs3_5127, NM(1352), SITE(50077)), NM(2184), SITE(50078))); t78236->put(NM(259), get(get(G.S36_4958, NM(2184), SITE(50079)), NM(259), SITE(50080))); t78236->put(NM(77), get(get(G.S36_4958, NM(2184), SITE(50081)), NM(77), SITE(50082))); t78236->put(NM(1026), get(get(G.S36_4958, NM(2184), SITE(50083)), NM(1026), SITE(50084))); copyInto(t78236, ({ const Value t78237 = global(NM(2), SITE(50085)); ({ const Value t78238[] = {({ const Value t78239 = G.TASTE_277; ({ const Value t78240[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t78239, NM(41), SITE(50086), t78240, uint32_t(1)); }); })}; invoke(t78237, NM(1062), SITE(50087), t78238, uint32_t(1)); }); })); Value{t78236}; }); set(t78242, NM(2184), t78241, SITE(50089)); t78241; }); });
(void)({ const Value t78243 = G.store4_3928; ({ const Value t78244[] = {TX(4432), get(get(G.runs3_5127, NM(1352), SITE(50090)), NM(2184), SITE(50091))}; invoke(t78243, NM(328), SITE(50092), t78244, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)({ const Value t78245 = G.store4_3928; ({ const Value t78246[] = {TX(4433), get(G.S36_4958, NM(537), SITE(50093))}; invoke(t78245, NM(328), SITE(50094), t78246, uint32_t(2)); }); });
(void)({ const Value t78247 = G.store4_3928; ({ const Value t78248[] = {TX(4432), get(G.S36_4958, NM(2184), SITE(50095))}; invoke(t78247, NM(328), SITE(50096), t78248, uint32_t(2)); }); });
if (truthy(({ const bool t78251 = less(get(get(G.S36_4958, NM(2184), SITE(50097)), NM(2185), SITE(50098)), Value(2.0), 0); !t78251 ? Value(t78251) : lengthOf(({ const Value t78249 = global(NM(2), SITE(50099)); ({ const Value t78250[] = {get(G.S36_4958, NM(1880), SITE(50100))}; invoke(t78249, NM(557), SITE(50101), t78250, uint32_t(1)); }); }), SITE(50102)); }))) {
{
(void)({ Value t78253 = G.S36_4958; ({ const Value t78252 = Value(object()); set(t78253, NM(1880), t78252, SITE(50103)); t78252; }); });
(void)({ const Value t78254 = G.store4_3928; ({ const Value t78255[] = {TX(4352), Value(object())}; invoke(t78254, NM(328), SITE(50104), t78255, uint32_t(2)); }); });
}
}
(void)f5373();
if (equal(get(G.S36_4958, NM(997), SITE(50105)), TX(15))) {
{
(void)({ const Value t78256 = G.host3_4939; ({ const Value t78257[] = {TX(4415)}; invoke(t78256, NM(2174), SITE(50106), t78257, uint32_t(1)); }); });
if (less(get(get(G.S36_4958, NM(2184), SITE(50107)), NM(2185), SITE(50108)), Value(2.0), 0)) {
(void)({ const Value t78258 = G.host3_4939; ({ const Value t78259[] = {TX(2955)}; invoke(t78258, NM(2174), SITE(50109), t78259, uint32_t(1)); }); });
}
}
}
(void)f5365(Value(false));
(void)({ const Value t78260 = G.host3_4939; ({ const Value t78261[] = {TX(2552), made(SHAPE(946), {Value(13.0), ((equal(get(G.S36_4958, NM(997), SITE(50114)), TX(2607)) && !truthy(get(G.S36_4958, NM(2158), SITE(50115)))) ? get(G.S36_4958, NM(2180), SITE(50110)) : get(get(get(G.S36_4958, NM(907), SITE(50111)), NM(1983), SITE(50112)), NM(556), SITE(50113)))})}; invoke(t78260, NM(2174), SITE(50116), t78261, uint32_t(2)); }); });
if (equal(get(G.S36_4958, NM(433), SITE(50117)), TX(330))) {
(void)({ const Value t78262 = G.garage2_5125; ({ const Value t78263[] = {call(G.mineNow_4970, undefined, nullptr, uint32_t(0))}; invoke(t78262, NM(567), SITE(50118), t78263, uint32_t(1)); }); });
}
return undefined;
}
// send 252
Value w5488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_38110 = c[0]; 
(void)({ const bool t79634 = false; set(self, NM(2319), Value(t79634), SITE(51618)); t79634; });
Value w_38111 = get(self, NM(1212), SITE(51619));
if (truthy(({ const Value t79638 = ({ const bool t79636 = (!truthy(get(self, NM(84), SITE(51620))) || !truthy(lengthOf(get(self, NM(704), SITE(51621)), SITE(51622)))); t79636 ? Value(t79636) : ({ const Value t79635 = get(self, NM(900), SITE(51623)); !truthy(t79635) ? t79635 : Value(!truthy(last3_38110)); }); }); truthy(t79638) ? t79638 : Value(({ Value t79637 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t79637, get(self, NM(831), SITE(51624)), 0); })); }))) {
return undefined;
}
Value rows2_38112 = ({ const Value t79639 = get(self, NM(704), SITE(51625)); ({ const Value t79640[] = {Value(0.0)}; invoke(t79639, NM(87), SITE(51626), t79640, uint32_t(1)); }); }); Value text2_38113 = add(({ const Value t79643 = ({ const Value t79641 = rows2_38112; ({ const Value t79642[] = {Value(function(w5489, "", 1, {}, 2))}; invoke(t79641, NM(41), SITE(51627), t79642, uint32_t(1)); }); }); ({ const Value t79644[] = {TX(1745)}; invoke(t79643, NM(42), SITE(51628), t79644, uint32_t(1)); }); }), TX(1745));
if (equal(w_38111, TX(4610))) {
{
{ try {
(void)({ const Value t79646 = get(self, NM(1866), SITE(51629)); ({ const Value t79647[] = {made(SHAPE(978), {G.sid_8, text2_38113})}; invoke(t79646, NM(2299), SITE(51630), t79647, uint32_t(1)); }); });
}
 catch (Thrown& t79645) { (void)t79645; 
} }
return undefined;
}
}
(void)({ const bool t79648 = true; set(self, NM(900), Value(t79648), SITE(51631)); t79648; });
(void)({ const Value t79656 = ({ const Value t79654 = ({ const Value t79652 = ({ const Value t79649[] = {({ const Value t79650 = get(global(NM(1088), SITE(51633)), NM(2294), SITE(51634)); truthy(t79650) ? t79650 : TX(2080); }), made(SHAPE(979), {TX(4633), made(SHAPE(980), {TX(4634), G.sid_8}), text2_38113, ({ const Value t79651 = last3_38110; !truthy(t79651) ? t79651 : Value(less(lengthOf(text2_38113, SITE(51635)), Value(60000.0), 0)); }), TX(4635)})}; call(global(NM(1221), SITE(51632)), undefined, t79649, uint32_t(2)); }); ({ const Value t79653[] = {Value(function(w5490, "", 1, {self}, 2))}; invoke(t79652, NM(1232), SITE(51636), t79653, uint32_t(1)); }); }); ({ const Value t79655[] = {Value(function(w5491, "", 1, {rows2_38112, self}, 2))}; invoke(t79654, NM(2310), SITE(51637), t79655, uint32_t(1)); }); }); ({ const Value t79657[] = {Value(function(w5492, "", 0, {self}, 2))}; invoke(t79656, NM(2349), SITE(51638), t79657, uint32_t(1)); }); });
return undefined;
}
// c2 1559
Value f5609(Value v_38754, Value unit2_38746) { Globals& G = *now_; 
return ({ const Value t81093 = G.U_106; ({ const Value t81094[] = {unit2_38746, v_38754}; invoke(t81093, NM(424), SITE(52896), t81094, uint32_t(2)); }); });
}
// constructor 1921
Value w5667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39012 = c[0]; 
(void)({ const Value t81619 = ({ const Value t81618[] = {el2_39012}; construct(G.Surface_126, t81618, uint32_t(1)); }); set(self, NM(283), t81619, SITE(53329)); t81619; });
return self;
}
// tape2 3377
Value f5801(Value s2_39890, Value x_39891, Value y_39892, double w_39893, Value p_39883) { if (missing(w_39893)) w_39893 = 40.0; 
(void)({ const Value t83804 = p_39883; ({ const Value t83805[] = {Value((num(x_39891) - (w_39893 / 2.0))), Value((num(y_39892) - 4.6)), Value(w_39893), Value(9.2), Value(1.0), TX(4945), TX(4984), Value(0.5)}; invoke(t83804, NM(259), SITE(54653), t83805, uint32_t(8)); }); });
(void)({ const Value t83806 = p_39883; ({ const Value t83807[] = {s2_39890, x_39891, y_39892, Value(6.0), TX(5234), made(SHAPE(1052), {TX(5235), Value(700.0), Value((w_39893 - 5.0)), Value(5.0)})}; invoke(t83806, NM(696), SITE(54654), t83807, uint32_t(6)); }); });
return undefined;
}
// max 3492
Value w5809(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3738
Value w5833(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_40117 = c[0]; Value S37_40118 = c[1]; Value D9_40119 = c[2]; 
Value W6_40120 = TX(5303); Value st4_40121 = made(SHAPE(995), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t84323 = p_40117; ({ const Value t84324[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t84325 = p_40117; ({ const Value t84326[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5096), TX(5244), TX(5241)}; invoke(t84325, NM(1040), SITE(54947), t84326, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84323, NM(402), SITE(54948), t84324, uint32_t(5)); }); });
(void)({ const Value t84327 = p_40117; ({ const Value t84328[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4959), TX(4778), Value(1.2)}; invoke(t84327, NM(402), SITE(54949), t84328, uint32_t(5)); }); });
for (Walk t84329(listed({Value((-1.0)), Value(1.0)})); t84329.next();) { Value s2_40122 = t84329.now();
{
double X_40123 = (num(s2_40122) * 147.0);
(void)({ const Value t84330 = p_40117; ({ const Value t84331[] = {Value((X_40123 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t84332 = p_40117; ({ const Value t84333[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5277), TX(5304), TX(5305)}; invoke(t84332, NM(1040), SITE(54950), t84333, uint32_t(7)); }); }), TX(2477), Value(1.0)}; invoke(t84330, NM(259), SITE(54951), t84331, uint32_t(8)); }); });
(void)({ const Value t84334 = p_40117; ({ const Value t84335[] = {Value(X_40123), Value((-32.0)), Value(18.6), TX(4787)}; invoke(t84334, NM(130), SITE(54952), t84335, uint32_t(4)); }); });
(void)({ const Value t84336 = p_40117; ({ const Value t84337[] = {Value(X_40123), Value((-32.0)), Value(17.6), Value(1.4), TX(5306)}; invoke(t84336, NM(450), SITE(54953), t84337, uint32_t(5)); }); });
{ double k_40124 = (-2.0);
for (; (k_40124 <= 2.0); (k_40124 = (k_40124 + 1.0))) {
{
double h4_40125 = std::sqrt((256.0 - (({ double t84339 = k_40124; (t84339 * k_40124); }) * 36.0)));
(void)({ const Value t84340 = p_40117; ({ const Value t84341[] = {TX(5280), Value(2.0), Value((X_40123 - (h4_40125 * 0.96))), Value((((-32.0) + (k_40124 * 6.0)) - 3.0)), Value((X_40123 + (h4_40125 * 0.96))), Value((((-32.0) + (k_40124 * 6.0)) + 3.0))}; invoke(t84340, NM(92), SITE(54954), t84341, uint32_t(6)); }); });
}
} }
(void)({ const Value t84342 = p_40117; ({ const Value t84343[] = {Value(X_40123), Value(36.0), Value(20.0), TX(4857)}; invoke(t84342, NM(130), SITE(54955), t84343, uint32_t(4)); }); });
(void)({ const Value t84344 = p_40117; ({ const Value t84345[] = {Value(X_40123), Value(36.0), Value(19.4), Value(1.0), TX(5307)}; invoke(t84344, NM(450), SITE(54956), t84345, uint32_t(5)); }); });
(void)({ const Value t84346 = p_40117; ({ const Value t84347[] = {Value((X_40123 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t84348 = p_40117; ({ const Value t84349[] = {Value((X_40123 - 5.0)), Value(0.0), Value((X_40123 + 5.0)), Value(0.0), TX(5308), TX(5309)}; invoke(t84348, NM(1040), SITE(54957), t84349, uint32_t(6)); }); })}; invoke(t84346, NM(259), SITE(54958), t84347, uint32_t(6)); }); });
(void)({ const Value t84350 = p_40117; ({ const Value t84351[] = {TX(5310), Value(1.8), Value(X_40123), Value(20.0), Value(X_40123), Value(28.0)}; invoke(t84350, NM(92), SITE(54959), t84351, uint32_t(6)); }); });
(void)({ const Value t84352 = p_40117; ({ const Value t84353[] = {(less(s2_40122, Value(0.0), 0) ? TX(5311) : TX(5312)), Value(X_40123), Value(66.0), Value(6.0), TX(5313), made(SHAPE(1024), {Value(34.0)})}; invoke(t84352, NM(696), SITE(54960), t84353, uint32_t(6)); }); });
}
}
(void)({ const Value t84354[] = {p_40117, Value((-54.0)), Value(12.0), Value(52.0), Value(f5692(D9_40119)), made(SHAPE(1046), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_40121, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_39129, undefined, t84354, uint32_t(6)); });
(void)({ const Value t84355 = p_40117; ({ const Value t84356[] = {get(U2_39112, NM(304), SITE(54961)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5314)}; invoke(t84355, NM(696), SITE(54962), t84356, uint32_t(5)); }); });
(void)({ const Value t84357 = p_40117; ({ const Value t84358[] = {S37_40118, get(S37_40118, NM(278), SITE(54963)), get(S37_40118, NM(412), SITE(54964)), Value(47.6), Value(4.6), TX(5315)}; invoke(t84357, NM(878), SITE(54965), t84358, uint32_t(6)); }); });
(void)({ const Value t84359 = p_40117; ({ const Value t84360[] = {S37_40118, Value(52.0), made(SHAPE(1020), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W6_40120, W6_40120, W6_40120}), TX(5316)})}; invoke(t84359, NM(2430), SITE(54966), t84360, uint32_t(3)); }); });
(void)({ const Value t84361 = p_40117; ({ const Value t84362[] = {S37_40118, Value(34.6), Value(11.0), W6_40120, made(SHAPE(1021), {st4_40121, TX(5317)})}; invoke(t84361, NM(2431), SITE(54967), t84362, uint32_t(5)); }); });
(void)({ const Value t84363 = p_40117; ({ const Value t84364[] = {add(add(TX(4794), get(S37_40118, NM(2432), SITE(54968))), TX(4808)), Value(54.0), Value((-8.0)), Value(6.0), TX(5314), made(SHAPE(1024), {Value(44.0)})}; invoke(t84363, NM(696), SITE(54969), t84364, uint32_t(6)); }); });
(void)({ const Value t84365 = get(self, NM(1129), SITE(54970)); ({ const Value t84366[] = {Value(function(w5834, "", 2, {clk2_39101, p_40117, W6_40120}, 2))}; invoke(t84365, NM(12), SITE(54971), t84366, uint32_t(1)); }); });
(void)({ const Value t84367 = p_40117; ({ const Value t84368[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(4857), TX(4961), Value(0.8)}; invoke(t84367, NM(259), SITE(54972), t84368, uint32_t(8)); }); });
return undefined;
}
// function 3872
Value w5846(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_40187 = c.fn->held_()[1]; const Value W6_40190 = c.fn->held_()[2]; const Value dim6_40192 = c.fn->held_()[3];  const Value t84536 = listOf(c[0]); Value X_40202 = element(t84536, 0.0); Value y_40203 = element(t84536, 1.0); Value i_40204 = c[1]; 
{ double k_40205 = 0.0;
for (; (k_40205 <= 4.0); (k_40205 = (k_40205 + 1.0))) {
{
Value w_40206 = ({ const Value t84538[] = {Value(((-52.0) + (k_40205 * 26.0)))}; call(clk2_39101, undefined, t84538, uint32_t(1)); }); double c2_40207 = std::cos(num(w_40206)); double s2_40208 = std::sin(num(w_40206));
(void)({ const Value t84539 = p_40187; ({ const Value t84540[] = {((truthy(i_40204) ? (k_40205 == 0.0) : (k_40205 == 4.0)) ? TX(5337) : W6_40190), Value((truthy(Jmod(k_40205, 2.0)) ? 1.0 : 2.0)), add(X_40202, Value((c2_40207 * 24.0))), add(add(y_40203, Value(5.0)), Value((s2_40208 * 24.0))), add(X_40202, Value((c2_40207 * 18.5))), add(add(y_40203, Value(5.0)), Value((s2_40208 * 18.5)))}; invoke(t84539, NM(92), SITE(55069), t84540, uint32_t(6)); }); });
}
} }
(void)({ const Value t84541 = p_40187; ({ const Value t84542[] = {(truthy(i_40204) ? TX(4751) : TX(4754)), X_40202, add(y_40203, Value(17.0)), Value(6.0), dim6_40192}; invoke(t84541, NM(696), SITE(55070), t84542, uint32_t(5)); }); });
return undefined;
}
// clk 4645
Value w5877(const Call& c) { Globals& G = *now_; (void)c;     Value d_40386 = c[0]; 
return Value((({ double t84938 = (num(d_40386) - 90.0); (t84938 * G.PI_162); }) / 180.0));
}
// fuel 5122
Value w5925(const Call& c) { Globals& G = *now_; (void)c;     Value t_40753 = c[0]; Value D9_40754 = c[1]; 
return ({ const Value t85526[] = {Value(({ Value t85532 = ({ const Value t85527 = get(t_40753, NM(2243), SITE(55710)); truthy(t85527) ? t85527 : Value(0.0); }); (num(t85532) / num(({ const Value t85531 = ({ Value t85529; t85529 = ({ const Value t85530 = get(get(D9_40754, NM(907), SITE(55711)), NM(1938), SITE(55712)); if (t85530.none()) goto L85528; get(t85530, NM(412), SITE(55713)); }); L85528: t85529; }); truthy(t85531) ? t85531 : Value(60.0); }))); }))}; call(G.clamp3_164, undefined, t85526, uint32_t(1)); });
}
// back 5538
Value w5960(const Call& c) { Globals& G = *now_; (void)c;     Value p_40926 = c[0]; Value S37_40927 = c[1]; 
(void)({ const Value t86151 = p_40926; ({ const Value t86152[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5064), TX(5541), Value(1.4)}; invoke(t86151, NM(402), SITE(56094), t86152, uint32_t(5)); }); });
(void)({ const Value t86153 = p_40926; ({ const Value t86154[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4804)}; invoke(t86153, NM(402), SITE(56095), t86154, uint32_t(3)); }); });
(void)({ const Value t86155 = p_40926; ({ const Value t86156[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t86157 = p_40926; ({ const Value t86158[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t86157, NM(2442), SITE(56096), t86158, uint32_t(3)); }); })}; invoke(t86155, NM(130), SITE(56097), t86156, uint32_t(4)); }); });
(void)({ const Value t86159 = p_40926; ({ const Value t86160[] = {Value(73.0), Value(16.0), Value(58.0), TX(5542), TX(5543)}; invoke(t86159, NM(196), SITE(56098), t86160, uint32_t(5)); }); });
(void)({ const Value t86161 = p_40926; ({ const Value t86162[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t86163 = p_40926; ({ const Value t86164[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t86163, NM(2442), SITE(56099), t86164, uint32_t(3)); }); })}; invoke(t86161, NM(130), SITE(56100), t86162, uint32_t(4)); }); });
(void)({ const Value t86165 = p_40926; ({ const Value t86166[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5544), TX(5545)}; invoke(t86165, NM(196), SITE(56101), t86166, uint32_t(5)); }); });
(void)({ const Value t86167 = p_40926; ({ const Value t86168[] = {S37_40927, get(S37_40927, NM(278), SITE(56102)), get(S37_40927, NM(412), SITE(56103)), Value(84.0), Value(7.0), TX(5546)}; invoke(t86167, NM(878), SITE(56104), t86168, uint32_t(6)); }); });
(void)({ const Value t86169 = p_40926; ({ const Value t86170[] = {S37_40927, Value(88.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5547), TX(5547), TX(5548)})})}; invoke(t86169, NM(2430), SITE(56105), t86170, uint32_t(3)); }); });
(void)({ const Value t86171 = p_40926; ({ const Value t86172[] = {S37_40927, Value(62.0), Value(14.0), TX(5547), made(SHAPE(1021), {({ Obj* t86173 = object(2); copyInto(t86173, G.SANS_186); t86173->put(NM(2422), Value(0.14)); Value{t86173}; }), TX(5546)})}; invoke(t86171, NM(2431), SITE(56106), t86172, uint32_t(5)); }); });
(void)({ const Value t86174 = p_40926; ({ const Value t86175[] = {add(add(TX(5514), get(S37_40927, NM(2432), SITE(56107))), TX(4702)), Value((-36.0)), Value(30.0), Value(8.0), TX(5096), made(SHAPE(956), {Value(1.0)})}; invoke(t86174, NM(696), SITE(56108), t86175, uint32_t(6)); }); });
(void)({ const Value t86176 = p_40926; ({ const Value t86177[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5549), TX(5550)}; invoke(t86176, NM(259), SITE(56109), t86177, uint32_t(7)); }); });
for (Walk t86178(listed({listed({Value((-12.0)), TX(2001), TX(943)}), listed({Value(45.0), TX(2391), TX(2003)})})); t86178.next();) { const Value t86179 = listOf(t86178.now()); Value y_40928 = element(t86179, 0.0); Value hi_40929 = element(t86179, 1.0); Value lo_40930 = element(t86179, 2.0);
{
{ double i_40931 = 0.0;
for (; (i_40931 <= 4.0); (i_40931 = (i_40931 + 1.0))) {
{
Value an2_40932 = ({ const Value t86181[] = {Value((62.0 + (i_40931 * 14.0)))}; call(G.clk_165, undefined, t86181, uint32_t(1)); }); double c2_40933 = std::cos(num(an2_40932)); double q2_40934 = std::sin(num(an2_40932));
(void)({ const Value t86182 = p_40926; ({ const Value t86183[] = {(({ double t86184 = i_40931; (t86184 == (less(y_40928, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5546) : TX(5547)), Value((truthy(Jmod(i_40931, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_40933 * 34.0))), add(y_40928, Value((q2_40934 * 34.0))), Value((75.0 + (c2_40933 * 43.0))), add(y_40928, Value((q2_40934 * 43.0)))}; invoke(t86182, NM(92), SITE(56110), t86183, uint32_t(6)); }); });
}
} }
(void)({ const Value t86185 = p_40926; ({ const Value t86186[] = {hi_40929, Value(91.0), Value((num(y_40928) - 18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86185, NM(60), SITE(56111), t86186, uint32_t(6)); }); });
(void)({ const Value t86187 = p_40926; ({ const Value t86188[] = {lo_40930, Value(91.0), add(y_40928, Value(18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86187, NM(60), SITE(56112), t86188, uint32_t(6)); }); });
}
}
return undefined;
}
// rnd5 5958
double f5991(Box* s2_41088) { 
return ((num((s2_41088->v = Value(Jmod((num(s2_41088->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// Y 6323
Value w6018(const Call& c) { (void)c;     Value f3_41247 = c[0]; 
return Value((60.0 - (104.0 * num(f3_41247))));
}
// live 6468
Value w6034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41314 = c[0]; Value S37_41315 = c[1]; Value D9_41316 = c[2]; Value v_41317 = c[3]; 
(void)({ const Value t87516 = p_41314; ({ const Value t87517[] = {get(v_41317, NM(876), SITE(56947)), Value(78.0), Value(30.5), Value(13.0), TX(5796), ({ Obj* t87518 = object(2); copyInto(t87518, G.SANS_186); t87518->put(NM(2399), Value(37.0)); Value{t87518}; })}; invoke(t87516, NM(2429), SITE(56948), t87517, uint32_t(6)); }); });
(void)({ const Value t87519 = p_41314; ({ const Value t87520[] = {get(v_41317, NM(2438), SITE(56949)), Value(78.0), Value(48.0), Value(7.6), TX(5798), made(SHAPE(1024), {Value(30.0)})}; invoke(t87519, NM(60), SITE(56950), t87520, uint32_t(6)); }); });
(void)({ const Value t87521 = p_41314; ({ const Value t87522[] = {get(v_41317, NM(57), SITE(56951)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t87523 = v_41317; ({ const Value t87524[] = {TX(5796), TX(5800)}; invoke(t87523, NM(365), SITE(56952), t87524, uint32_t(2)); }); }), ({ Obj* t87525 = object(2); copyInto(t87525, G.SANS_186); t87525->put(NM(2399), Value(24.0)); Value{t87525}; })}; invoke(t87521, NM(2429), SITE(56953), t87522, uint32_t(6)); }); });
(void)({ const Value t87526 = p_41314; ({ const Value t87527[] = {Value(78.0), Value(0.0), ({ const Value t87528 = p_41314; ({ const Value t87529[] = {get(self, NM(2067), SITE(56954)), Value(({ Value t87530 = get(v_41317, NM(1739), SITE(56955)); (num(t87530) * num(get(G.U_106, NM(88), SITE(56956)))); }))}; invoke(t87528, NM(1361), SITE(56957), t87529, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87526, NM(657), SITE(56958), t87527, uint32_t(8)); }); });
(void)({ const Value t87531 = p_41314; ({ const Value t87532[] = {Value(78.0), Value(0.0), Value(11.0), TX(4837)}; invoke(t87531, NM(130), SITE(56959), t87532, uint32_t(4)); }); });
(void)({ const Value t87533 = p_41314; ({ const Value t87534[] = {Value((-78.0)), Value(0.0), ({ const Value t87535 = p_41314; ({ const Value t87536[] = {S37_41315, get(v_41317, NM(28), SITE(56960))}; invoke(t87535, NM(1361), SITE(56961), t87536, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87533, NM(657), SITE(56962), t87534, uint32_t(8)); }); });
(void)({ const Value t87537 = p_41314; ({ const Value t87538[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4837)}; invoke(t87537, NM(130), SITE(56963), t87538, uint32_t(4)); }); });
return undefined;
}
// back 6655
Value w6061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41411 = c[0]; Value S37_41412 = c[1]; 
(void)({ const Value t87779 = p_41411; ({ const Value t87780[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5016), TX(5655), Value(1.4)}; invoke(t87779, NM(402), SITE(57130), t87780, uint32_t(5)); }); });
(void)({ const Value t87781 = p_41411; ({ const Value t87782[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(5848), TX(5849)}; invoke(t87781, NM(259), SITE(57131), t87782, uint32_t(7)); }); });
(void)({ const Value t87783 = p_41411; ({ const Value t87784[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(5848), TX(5849)}; invoke(t87783, NM(259), SITE(57132), t87784, uint32_t(7)); }); });
{ double i_41416 = 0.0;
for (; (i_41416 < 5.0); (i_41416 = (i_41416 + 1.0))) {
(void)({ const Value t87786 = p_41411; ({ const Value t87787[] = {TX(5850), Value(1.0), Value((-134.0)), Value((34.0 - (i_41416 * 24.0))), Value(22.0), Value((34.0 - (i_41416 * 24.0)))}; invoke(t87786, NM(92), SITE(57133), t87787, uint32_t(6)); }); });
} }
(void)({ const Value t87788[] = {Value(36.0), Value(function(w6062, "", 2, {p_41411, S37_41412, self}, 2))}; call(G.rowOf_195, undefined, t87788, uint32_t(2)); });
double n3_41413 = ({ Value t87789 = get(S37_41412, NM(412), SITE(57134)); (num(t87789) / num(get(S37_41412, NM(2451), SITE(57135)))); }); Value e_41414 = ({ const Value t87790 = p_41411; ({ const Value t87791[] = {S37_41412, Value((152.0 / n3_41413)), Value(9.6)}; invoke(t87790, NM(426), SITE(57136), t87791, uint32_t(3)); }); });
{ Value i_41419 = Value(0.0);
for (; less(i_41419, Value(n3_41413), 2); (void)(i_41419 = add(i_41419, e_41414))) {
(void)({ const Value t87793 = p_41411; ({ const Value t87794[] = {Value(({ double t87796 = ({ Value t87795 = i_41419; (num(t87795) * num(get(S37_41412, NM(2451), SITE(57137)))); }); (t87796 / num(get(S37_41412, NM(2432), SITE(57138)))); })), ({ const Value t87797[] = {({ const Value t87798 = self; ({ const Value t87799[] = {Value((num(i_41419) / n3_41413))}; invoke(t87798, NM(300), SITE(57139), t87799, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_164, undefined, t87797, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t87801 = ({ Value t87800 = i_41419; (num(t87800) * num(get(S37_41412, NM(2451), SITE(57140)))); }); less(Value(t87801), get(S37_41412, NM(278), SITE(57141)), 3); }) ? TX(5851) : TX(5852)), ({ Obj* t87802 = object(2); copyInto(t87802, G.SQUARE_189); t87802->put(NM(89), Value(0.13)); Value{t87802}; })}; invoke(t87793, NM(2429), SITE(57142), t87794, uint32_t(6)); }); });
} }
Value x_41415 = get(p_41411, NM(0), SITE(57143));
(void)({ const Value t87803 = TX(5852); set(x_41415, NM(146), t87803, SITE(57144)); t87803; });
(void)({ const double t87804 = 1.4; set(x_41415, NM(147), Value(t87804), SITE(57145)); t87804; });
(void)({ const Value t87805 = x_41415; invoke(t87805, NM(148), SITE(57146), nullptr, uint32_t(0)); });
{ double i_41420 = 0.0;
for (; (i_41420 <= 40.0); (i_41420 = (i_41420 + 1.0))) {
(void)({ const Value t87807 = x_41415; ({ const Value t87808[] = {({ const Value t87809 = self; ({ const Value t87810[] = {Value((i_41420 / 40.0))}; invoke(t87809, NM(300), SITE(57147), t87810, uint32_t(1)); }); }), Value((num(({ const Value t87811 = self; ({ const Value t87812[] = {Value((i_41420 / 40.0))}; invoke(t87811, NM(807), SITE(57148), t87812, uint32_t(1)); }); })) - 3.0))}; invoke(t87807, NM(62), SITE(57149), t87808, uint32_t(2)); }); });
} }
(void)({ const Value t87813 = x_41415; invoke(t87813, NM(150), SITE(57150), nullptr, uint32_t(0)); });
(void)({ const Value t87814 = p_41411; ({ const Value t87815[] = {add(TX(5041), get(S37_41412, NM(2432), SITE(57151))), Value((-56.0)), Value(64.0), Value(7.8), TX(3874)}; invoke(t87814, NM(696), SITE(57152), t87815, uint32_t(5)); }); });
(void)({ const Value t87816 = p_41411; ({ const Value t87817[] = {TX(4992), Value(90.0), Value(62.0), Value(7.8), TX(3874)}; invoke(t87816, NM(696), SITE(57153), t87817, uint32_t(5)); }); });
(void)({ const Value t87818 = p_41411; ({ const Value t87819[] = {TX(5849), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t87818, NM(92), SITE(57154), t87819, uint32_t(6)); }); });
return undefined;
}
// pos 6818
Value w6081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41489 = c[0]; Value r_41490 = c[1]; 
return listed({({ const Value t88037 = self; ({ const Value t88038[] = {({ const Value t88039[] = {Value((num(r_41490) / num(get(S37_41489, NM(412), SITE(57297)))))}; call(G.clamp3_164, undefined, t88039, uint32_t(1)); })}; invoke(t88037, NM(300), SITE(57298), t88038, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// live 6821
Value w6082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41491 = c[0]; Value S37_41492 = c[1]; Value D9_41493 = c[2]; Value v_41494 = c[3]; 
(void)({ const Value t88040[] = {Value(38.0), Value(function(w6083, "", 2, {v_41494, S37_41492, p_41491, self}, 2))}; call(G.rowOf_195, undefined, t88040, uint32_t(2)); });
(void)({ const Value t88041 = p_41491; ({ const Value t88042[] = {get(v_41494, NM(876), SITE(57299)), Value((-2.0)), Value(5.0), Value(38.0), TX(5887), TX(5888), made(SHAPE(1025), {Value(3.0), Value(78.0)})}; invoke(t88041, NM(1047), SITE(57300), t88042, uint32_t(7)); }); });
(void)({ const Value t88043 = p_41491; ({ const Value t88044[] = {get(v_41494, NM(2438), SITE(57301)), Value(54.0), Value(18.0), Value(9.0), TX(5889), made(SHAPE(1024), {Value(24.0)})}; invoke(t88043, NM(60), SITE(57302), t88044, uint32_t(6)); }); });
(void)({ const Value t88045 = p_41491; ({ const Value t88046[] = {get(v_41494, NM(57), SITE(57303)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t88047 = v_41494; ({ const Value t88048[] = {TX(5887), TX(5890)}; invoke(t88047, NM(365), SITE(57304), t88048, uint32_t(2)); }); }), TX(5888)}; invoke(t88045, NM(1047), SITE(57305), t88046, uint32_t(6)); }); });
Value f3_41495 = (truthy(get(v_41494, NM(357), SITE(57308))) ? Value(1.0) : (truthy(get(v_41494, NM(84), SITE(57307))) ? ({ const Value t88049[] = {get(v_41494, NM(89), SITE(57306)), D9_41493}; call(G.fuel_177, undefined, t88049, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t88050 = p_41491; ({ const Value t88051[] = {TX(4751), Value(108.0), Value((-8.0)), Value(8.4), TX(5889)}; invoke(t88050, NM(60), SITE(57309), t88051, uint32_t(5)); }); });
(void)({ const Value t88052[] = {Value(8.0), Value(function(w6084, "", 2, {p_41491, f3_41495}, 2))}; call(G.rowOf_195, undefined, t88052, uint32_t(2)); });
return undefined;
}
// col 6872
Value f6088(double x_41520, Value l_41521, Value p_41511, Value g_41516, Value G14_41515) { 
return ({ const Value t88135 = l_41521; ({ const Value t88136[] = {Value(function(w6089, "", 2, {p_41511, Value(x_41520), g_41516, G14_41515}, 2))}; invoke(t88135, NM(12), SITE(57379), t88136, uint32_t(1)); }); });
}
// fan 7772
Value w6198(const Call& c) { Globals& G = *now_; (void)c;     Value t_41882 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t88913[] = {Value((num(t_41882) * 13.0))}; call(G.sin_238, undefined, t88913, uint32_t(1)); })))))}), G.E_252, Value((-0.04)), Value((-0.12))});
}
// function 10978
Value w6404(const Call& c) { (void)c;   const Value l_42560 = c.fn->held_()[0]; const Value g_42561 = c.fn->held_()[1]; const Value go4_42557 = c.fn->held_()[2]; const double up6_42559 = num(c.fn->held_()[3]);  Value j_42562 = c[0]; 
Value a2_42563 = element(l_42560, j_42562); Value b_42564 = element(g_42561, j_42562); Value m3_42565 = ({ const Value t90306 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t90307[] = {Value(function(w6405, "", 1, {a2_42563, b_42564, go4_42557}, 2))}; invoke(t90306, NM(41), SITE(58824), t90307, uint32_t(1)); }); }); Value n3_42566 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t90308 = m3_42565; ({ const Value t90309[] = {Value(function(w6406, "", 2, {n3_42566, Value(up6_42559)}, 2))}; invoke(t90308, NM(41), SITE(58825), t90309, uint32_t(1)); }); });
}
// win 11288
Value w6432(const Call& c) { (void)c;     Value P14_42723 = c[0]; Value a2_42724 = c[1]; Value b_42725 = c[2]; Value n3_42726 = c[3]; Value d_42727 = c[4]; Value w_42728 = c[5]; Value h4_42729 = c[6]; Value s2_42730 = c[7]; Value t90606 = c[8]; if (t90606.undef()) t90606 = Value(0.28); Value al_42731 = t90606; 
return ({ const Value t90607 = P14_42723; ({ const Value t90608[] = {a2_42724, b_42725, n3_42726, Value(1.0), d_42727, Value(0.0), w_42728, h4_42729, s2_42730, made(SHAPE(525), {Value(1.0), al_42731})}; invoke(t90607, NM(380), SITE(59049), t90608, uint32_t(10)); }); });
}
// h4 11808
Value f6477(double q3_42949, Value T4_42939, Box* e_42944) { Globals& G = *now_; 
return ({ const Value t91240[] = {get(T4_42939, NM(362), SITE(59376)), e_42944->v, Value((q3_42949 + 80.0))}; call(G.hash_28, undefined, t91240, uint32_t(3)); });
}
// squares 11868
Value w6493(const Call& c) { Globals& G = *now_; (void)c;     Value K_43007 = c[0]; 
for (Walk t91350(get(K_43007, NM(346), SITE(59461))); t91350.next();) { Value i_43008 = t91350.now();
if (equal(get(i_43008, NM(9), SITE(59462)), TX(311))) {
{
if (equal(get(i_43008, NM(286), SITE(59463)), TX(256))) {
(void)({ const Value t91351[] = {K_43007, i_43008, Value(63.0), Value(150.0)}; call(G.before_439, undefined, t91351, uint32_t(4)); });
} else {
if (equal(get(i_43008, NM(286), SITE(59464)), TX(5977))) {
(void)({ const Value t91352[] = {K_43007, i_43008, Value(63.0), Value(142.0), Value(function(w6494, "", 1, {K_43007, i_43008}, 2))}; call(G.before_439, undefined, t91352, uint32_t(5)); });
} else {
if (equal(get(i_43008, NM(286), SITE(59465)), TX(5978))) {
(void)({ const Value t91353[] = {K_43007, i_43008, Value(63.0), Value(118.0), Value(function(w6496, "", 1, {i_43008, K_43007}, 2))}; call(G.before_439, undefined, t91353, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// wedding 13544
Value w6602(const Call& c) { Globals& G = *now_; (void)c;     Value K_43791 = c[0]; Value q2_43792 = c[1]; Value T4_43793 = c[2]; 
const Value t93578 = K_43791; needObject(t93578); Value c2_43794 = get(t93578, NM(127), SITE(61040));
double n3_43795 = 7.0;
(void)({ const Value t93579 = K_43791; ({ const Value t93580[] = {get(q2_43792, NM(283), SITE(61041)), get(q2_43792, NM(298), SITE(61042)), made(SHAPE(1182), {TX(6048), TX(6048), TX(62), Value(1.0)})}; invoke(t93579, NM(312), SITE(61043), t93580, uint32_t(3)); }); });
const Value t93583 = listOf(({ const Value t93581 = T4_43793; ({ const Value t93582[] = {add(get(q2_43792, NM(283), SITE(61044)), Value(0.8))}; invoke(t93581, NM(6), SITE(61045), t93582, uint32_t(1)); }); })); Value x_43796 = element(t93583, 0.0); Value y_43797 = element(t93583, 1.0); Value m3_43798 = get(T4_43793, NM(361), SITE(61046));
(void)({ const Value t93586 = ({ const Value t93584 = T4_43793; ({ const Value t93585[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t93584, NM(74), SITE(61047), t93585, uint32_t(1)); }); }); set(c2_43794, NM(49), t93586, SITE(61048)); t93586; });
(void)({ const Value t93587 = get(T4_43793, NM(365), SITE(61049)); set(c2_43794, NM(146), t93587, SITE(61050)); t93587; });
(void)({ const double t93588 = 0.8; set(c2_43794, NM(147), Value(t93588), SITE(61051)); t93588; });
(void)({ const Value t93589 = c2_43794; invoke(t93589, NM(148), SITE(61052), nullptr, uint32_t(0)); });
(void)({ const Value t93590 = c2_43794; ({ const Value t93591[] = {Value((num(x_43796) - (0.14 * num(m3_43798)))), Value((num(y_43797) - (1.4 * num(m3_43798))))}; invoke(t93590, NM(149), SITE(61053), t93591, uint32_t(2)); }); });
(void)({ const Value t93592 = c2_43794; ({ const Value t93593[] = {add(x_43796, Value((0.14 * num(m3_43798)))), Value((num(y_43797) - (1.4 * num(m3_43798))))}; invoke(t93592, NM(62), SITE(61054), t93593, uint32_t(2)); }); });
(void)({ const Value t93594 = c2_43794; ({ const Value t93595[] = {add(x_43796, Value((0.55 * num(m3_43798)))), y_43797}; invoke(t93594, NM(62), SITE(61055), t93595, uint32_t(2)); }); });
(void)({ const Value t93596 = c2_43794; ({ const Value t93597[] = {Value((num(x_43796) - (0.55 * num(m3_43798)))), y_43797}; invoke(t93596, NM(62), SITE(61056), t93597, uint32_t(2)); }); });
(void)({ const Value t93598 = c2_43794; invoke(t93598, NM(158), SITE(61057), nullptr, uint32_t(0)); });
(void)({ const Value t93599 = c2_43794; invoke(t93599, NM(74), SITE(61058), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = c2_43794; invoke(t93600, NM(150), SITE(61059), nullptr, uint32_t(0)); });
(void)({ const Value t93603 = ({ const Value t93601 = T4_43793; ({ const Value t93602[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t93601, NM(74), SITE(61060), t93602, uint32_t(1)); }); }); set(c2_43794, NM(49), t93603, SITE(61061)); t93603; });
(void)({ const Value t93604 = c2_43794; invoke(t93604, NM(148), SITE(61062), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = c2_43794; ({ const Value t93606[] = {x_43796, Value((num(y_43797) - (1.58 * num(m3_43798)))), Value((0.13 * num(m3_43798))), Value(0.0), Value(G.TAU12_450)}; invoke(t93605, NM(162), SITE(61063), t93606, uint32_t(5)); }); });
(void)({ const Value t93607 = c2_43794; invoke(t93607, NM(74), SITE(61064), nullptr, uint32_t(0)); });
{ double j_43799 = 0.0;
for (; (j_43799 < n3_43795); (j_43799 = (j_43799 + 1.0))) {
(void)({ const Value t93609 = K_43791; ({ const Value t93610[] = {({ Value t93611 = get(q2_43792, NM(283), SITE(61065)); add(t93611, Value(((j_43799 < 3.0) ? ((-2.0) - (j_43799 * 0.9)) : (1.0 + (j_43799 * 0.8))))); }), get(q2_43792, NM(298), SITE(61066)), ({ Obj* t93612 = object(5); copyInto(t93612, ({ const Value t93613 = K_43791; ({ const Value t93614[] = {({ Value t93615 = get(q2_43792, NM(302), SITE(61067)); add(t93615, Value(j_43799)); })}; invoke(t93613, NM(466), SITE(61068), t93614, uint32_t(1)); }); })); t93612->put(NM(94), ((Jmod(j_43799, 3.0) == 1.0) ? TX(970) : TX(208))); t93612->put(NM(10), ((Jmod(j_43799, 3.0) == 2.0) ? TX(639) : ({ 0.0; undefined; }))); t93612->put(NM(121), Value(((j_43799 < 3.0) ? 1.0 : (-1.0)))); t93612->put(NM(88), Value(((j_43799 == 5.0) ? 0.65 : 1.0))); Value{t93612}; })}; invoke(t93609, NM(312), SITE(61069), t93610, uint32_t(3)); }); });
} }
(void)({ const Value t93616 = K_43791; ({ const Value t93617[] = {made(SHAPE(1183), {TX(343), Value((num(get(q2_43792, NM(283), SITE(61070))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6049), Value(0.0), Value(1.0)}), get(q2_43792, NM(298), SITE(61071)), get(T4_43793, NM(1415), SITE(61072))}; invoke(t93616, NM(1450), SITE(61073), t93617, uint32_t(3)); }); });
return undefined;
}
// cooling 14226
Value w6642(const Call& c) { Globals& G = *now_; (void)c;     Value K_44116 = c[0]; Value i_44117 = c[1]; Value T4_44118 = c[2]; 
Value P14_44119 = f228(K_44116, T4_44118, made(SHAPE(173), {Value((less(({ const Value t94619 = T4_44118; ({ const Value t94620[] = {Value(1.0)}; invoke(t94619, NM(313), SITE(61820), t94620, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_44120 = (2.0 + double(i32((num(({ const Value t94621 = T4_44118; ({ const Value t94622[] = {Value(2.0)}; invoke(t94621, NM(313), SITE(61821), t94622, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t94623 = P14_44119; ({ const Value t94624[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t94623, NM(259), SITE(61822), t94624, uint32_t(5)); }); });
(void)({ const Value t94625 = P14_44119; ({ const Value t94626[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t94625, NM(377), SITE(61823), t94626, uint32_t(5)); }); });
(void)({ const Value t94627 = P14_44119; ({ const Value t94628[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t94627, NM(259), SITE(61824), t94628, uint32_t(5)); }); });
(void)({ const Value t94629 = P14_44119; ({ const Value t94630[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_44117, NM(296), SITE(61825)), made(SHAPE(1158), {Value(0.4)})}; invoke(t94629, NM(380), SITE(61826), t94630, uint32_t(10)); }); });
(void)({ const Value t94631[] = {P14_44119, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_473, undefined, t94631, uint32_t(4)); });
{ double e_44121 = 0.0;
for (; (e_44121 < n3_44120); (e_44121 = (e_44121 + 1.0))) {
(void)({ const Value t94633[] = {P14_44119, Value(((-46.0) - (e_44121 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t94634 = T4_44118; ({ const Value t94635[] = {Value(3.0)}; invoke(t94634, NM(313), SITE(61827), t94635, uint32_t(1)); }); }))))), ({ Value t94636 = get(i_44117, NM(296), SITE(61828)); add(t94636, Value(e_44121)); }), Value(0.5)}; call(G.cooling_472, undefined, t94633, uint32_t(6)); });
} }
(void)({ const Value t94637 = P14_44119; ({ const Value t94638[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t94637, NM(373), SITE(61829), t94638, uint32_t(6)); }); });
(void)({ const Value t94639 = P14_44119; ({ const Value t94640[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t94639, NM(129), SITE(61830), t94640, uint32_t(2)); }); });
return undefined;
}
// drydock 14364
Value w6648(const Call& c) { Globals& G = *now_; (void)c;     Value K_44186 = c[0]; Value i_44187 = c[1]; Value T4_44188 = c[2]; 
Value R3_44189 = ({ const Value t94840[] = {K_44186}; call(G.river2_471, undefined, t94840, uint32_t(1)); }); Value y_44190 = (truthy(R3_44189) ? ({ const Value t94841 = K_44186; ({ const Value t94842[] = {get(R3_44189, NM(537), SITE(61950)), get(i_44187, NM(298), SITE(61951))}; invoke(t94841, NM(420), SITE(61952), t94842, uint32_t(2)); }); }) : get(T4_44188, NM(33), SITE(61953))); Value P14_44191 = ({ Value t94846 = ({ Obj* t94843 = object(2); copyInto(t94843, T4_44188); t94843->put(NM(33), y_44190); Value{t94843}; }); f228(K_44186, t94846, made(SHAPE(173), {Value((less(({ const Value t94844 = T4_44188; ({ const Value t94845[] = {Value(1.0)}; invoke(t94844, NM(313), SITE(61954), t94845, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_44192 = ({ Value t94849 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t94849, double(i32((num(({ const Value t94847 = T4_44188; ({ const Value t94848[] = {Value(2.0)}; invoke(t94847, NM(313), SITE(61955), t94848, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94850 = P14_44191; ({ const Value t94851[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t94850, NM(259), SITE(61956), t94851, uint32_t(5)); }); });
for (Walk t94852(listed({Value((-44.0)), Value(34.0)})); t94852.next();) { Value a2_44193 = t94852.now();
(void)({ const Value t94853 = P14_44191; ({ const Value t94854[] = {listed({listed({Value((num(a2_44193) - 2.4)), Value(11.0)}), listed({Value((num(a2_44193) - 2.4)), Value(35.0)})}), listed({listed({add(a2_44193, Value(2.4)), Value(11.0)}), listed({add(a2_44193, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94853, NM(382), SITE(61957), t94854, uint32_t(5)); }); });
}
(void)({ const Value t94855 = P14_44191; ({ const Value t94856[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_44192}; invoke(t94855, NM(129), SITE(61958), t94856, uint32_t(2)); }); });
(void)({ const Value t94857 = P14_44191; ({ const Value t94858[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t94857, NM(129), SITE(61959), t94858, uint32_t(3)); }); });
(void)({ const Value t94859 = P14_44191; ({ const Value t94860[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t94859, NM(259), SITE(61960), t94860, uint32_t(5)); }); });
(void)({ const Value t94861 = P14_44191; ({ const Value t94862[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_44187, NM(296), SITE(61961))}; invoke(t94861, NM(380), SITE(61962), t94862, uint32_t(9)); }); });
(void)({ const Value t94863 = P14_44191; ({ const Value t94864[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t94863, NM(259), SITE(61963), t94864, uint32_t(5)); }); });
for (Walk t94865(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t94865.next();) { const Value t94866 = listOf(t94865.now()); Value a2_44194 = element(t94866, 0.0); Value w_44195 = element(t94866, 1.0);
{
(void)({ const Value t94867 = P14_44191; ({ const Value t94868[] = {a2_44194, Value(5.0), w_44195, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t94867, NM(259), SITE(61964), t94868, uint32_t(5)); }); });
(void)({ const Value t94869 = P14_44191; ({ const Value t94870[] = {add(a2_44194, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_44187, NM(296), SITE(61965)), a2_44194)}; invoke(t94869, NM(380), SITE(61966), t94870, uint32_t(9)); }); });
}
}
for (Walk t94871(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t94871.next();) { const Value t94872 = listOf(t94871.now()); Value a2_44196 = element(t94872, 0.0); Value d_44197 = element(t94872, 1.0); Value hook_44198 = element(t94872, 2.0);
{
(void)({ const Value t94873 = P14_44191; ({ const Value t94874[] = {listed({listed({Value((num(a2_44196) - 2.4)), Value(35.0)}), listed({Value((num(a2_44196) - 1.4)), Value(78.0)})}), listed({listed({add(a2_44196, Value(2.4)), Value(35.0)}), listed({add(a2_44196, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94873, NM(382), SITE(61967), t94874, uint32_t(5)); }); });
(void)({ const Value t94875 = P14_44191; ({ const Value t94876[] = {listed({listed({listed({Value((num(a2_44196) - (14.0 * num(d_44197)))), Value(72.0)}), listed({a2_44196, Value(78.0)}), listed({add(a2_44196, Value((52.0 * num(d_44197)))), Value(90.0)})}), listed({listed({Value((num(a2_44196) - (14.0 * num(d_44197)))), Value(72.0)}), listed({a2_44196, Value(90.0)}), listed({add(a2_44196, Value((52.0 * num(d_44197)))), Value(90.0)})}), listed({listed({a2_44196, Value(78.0)}), listed({a2_44196, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44188, NM(361), SITE(61968))))))}; invoke(t94875, NM(372), SITE(61969), t94876, uint32_t(3)); }); });
(void)({ const Value t94877 = P14_44191; ({ const Value t94878[] = {listed({listed({listed({add(a2_44196, Value((48.0 * num(d_44197)))), Value(90.0)}), listed({add(a2_44196, Value((48.0 * num(d_44197)))), hook_44198})})}), get(P14_44191, NM(365), SITE(61970)), Value(0.7)}; invoke(t94877, NM(372), SITE(61971), t94878, uint32_t(3)); }); });
(void)({ const Value t94879 = P14_44191; ({ const Value t94880[] = {add(a2_44196, Value((47.2 * num(d_44197)))), Value((num(hook_44198) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t94879, NM(259), SITE(61972), t94880, uint32_t(6)); }); });
(void)({ const Value t94881 = P14_44191; ({ const Value t94882[] = {a2_44196, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94881, NM(383), SITE(61973), t94882, uint32_t(4)); }); });
}
}
(void)({ const Value t94883 = P14_44191; ({ const Value t94884[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t94883, NM(259), SITE(61974), t94884, uint32_t(5)); }); });
(void)({ const Value t94885 = P14_44191; ({ const Value t94886[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t94885, NM(259), SITE(61975), t94886, uint32_t(6)); }); });
if ((less(get(get(K_44186, NM(97), SITE(61976)), NM(79), SITE(61977)), Value(0.3), 1) && (std::sin((num(get(K_44186, NM(90), SITE(61978))) * 17.0)) > 0.55))) {
(void)({ const Value t94887 = P14_44191; ({ const Value t94888[] = {Value((40.0 + (20.0 * std::sin((num(get(K_44186, NM(90), SITE(61979))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t94887, NM(383), SITE(61980), t94888, uint32_t(5)); }); });
}
(void)({ const Value t94889[] = {K_44186, P14_44191, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_351, undefined, t94889, uint32_t(5)); });
return undefined;
}
// tollcastle 15022
Value w6689(const Call& c) { Globals& G = *now_; (void)c;     Value K_44576 = c[0]; Value i_44577 = c[1]; Value T4_44578 = c[2]; 
Value R3_44579 = ({ const Value t96046[] = {K_44576}; call(G.river2_471, undefined, t96046, uint32_t(1)); });
if (!truthy(R3_44579)) {
return undefined;
}
Value P14_44580 = ({ Value t96052 = ({ Obj* t96047 = object(2); copyInto(t96047, T4_44578); t96047->put(NM(33), ({ const Value t96048 = K_44576; ({ const Value t96049[] = {get(R3_44579, NM(537), SITE(62659)), get(i_44577, NM(298), SITE(62660))}; invoke(t96048, NM(420), SITE(62661), t96049, uint32_t(2)); }); })); Value{t96047}; }); f228(K_44576, t96052, made(SHAPE(173), {Value((less(({ const Value t96050 = T4_44578; ({ const Value t96051[] = {Value(1.0)}; invoke(t96050, NM(313), SITE(62662), t96051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_44581 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t96053 = P14_44580; ({ const Value t96054[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t96053, NM(129), SITE(62663), t96054, uint32_t(2)); }); });
(void)({ const Value t96055 = P14_44580; ({ const Value t96056[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_44581}; invoke(t96055, NM(129), SITE(62664), t96056, uint32_t(2)); }); });
(void)({ const Value t96057 = P14_44580; ({ const Value t96058[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t96059 = P14_44580; ({ const Value t96060[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t96059, NM(375), SITE(62665), t96060, uint32_t(1)); }); })}; invoke(t96057, NM(129), SITE(62666), t96058, uint32_t(2)); }); });
for (Walk t96061(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t96061.next();) { Value a2_44582 = t96061.now();
{
(void)({ const Value t96062 = P14_44580; ({ const Value t96063[] = {a2_44582, Value(11.0), Value(3.4), Value(5.0), w_44581}; invoke(t96062, NM(259), SITE(62667), t96063, uint32_t(5)); }); });
(void)({ const Value t96064 = P14_44580; ({ const Value t96065[] = {listed({listed({Value((num(a2_44582) - 0.4)), Value(16.0)}), listed({add(a2_44582, Value(1.7)), Value(20.4)}), listed({add(a2_44582, Value(3.8)), Value(16.0)})}), ({ const Value t96066 = P14_44580; ({ const Value t96067[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t96066, NM(375), SITE(62668), t96067, uint32_t(1)); }); })}; invoke(t96064, NM(129), SITE(62669), t96065, uint32_t(2)); }); });
}
}
(void)({ const Value t96068 = P14_44580; ({ const Value t96069[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_44581}; invoke(t96068, NM(259), SITE(62670), t96069, uint32_t(5)); }); });
(void)({ const Value t96070 = P14_44580; ({ const Value t96071[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t96072 = P14_44580; ({ const Value t96073[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t96072, NM(375), SITE(62671), t96073, uint32_t(1)); }); })}; invoke(t96070, NM(129), SITE(62672), t96071, uint32_t(2)); }); });
(void)({ const Value t96074 = P14_44580; ({ const Value t96075[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_44577, NM(296), SITE(62673)), made(SHAPE(525), {Value(1.0), Value(0.7)})}; invoke(t96074, NM(380), SITE(62674), t96075, uint32_t(10)); }); });
(void)({ const Value t96076 = P14_44580; ({ const Value t96077[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_44577, NM(296), SITE(62675)), Value(1.0))}; invoke(t96076, NM(380), SITE(62676), t96077, uint32_t(9)); }); });
(void)({ const Value t96078 = P14_44580; ({ const Value t96079[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t96078, NM(378), SITE(62677), t96079, uint32_t(3)); }); });
(void)({ const Value t96080 = P14_44580; ({ const Value t96081[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t96080, NM(378), SITE(62678), t96081, uint32_t(3)); }); });
(void)({ const Value t96082 = P14_44580; ({ const Value t96083[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_44580, NM(365), SITE(62679)), Value(0.8)}; invoke(t96082, NM(372), SITE(62680), t96083, uint32_t(3)); }); });
(void)({ const Value t96084[] = {K_44576, P14_44580, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_351, undefined, t96084, uint32_t(5)); });
return undefined;
}
// dot2 15453
Value f6731(double n3_44870, Value col_44871, double r_44872, double al_44873, Value c2_44838, Value l_44836, Value T4_44837, Value m3_44842, Value css11_44839, Value mixc12_44840, Value K_44835, Value L2_44841) { Globals& G = *now_; 
if ((al_44873 < 0.02)) {
return undefined;
}
(void)({ const Value t96894 = c2_44838; invoke(t96894, NM(148), SITE(63122), nullptr, uint32_t(0)); });
for (Walk t96895(l_44836); t96895.next();) { Value p_44874 = t96895.now();
{ double e_44875 = 0.0;
for (; (e_44875 < n3_44870); (e_44875 = (e_44875 + 1.0))) {
{
double u_44876 = ({ Value t96899 = ({ const Value t96897[] = {Value(({ double t96898 = (num(get(p_44874, NM(302), SITE(63123))) * 31.0); (t96898 + e_44875); })), get(T4_44837, NM(362), SITE(63124)), Value(2.0)}; call(G.hash_28, undefined, t96897, uint32_t(3)); }); (num(t96899) * G.TAU8_338); }); double v_44877 = ((std::sqrt(num(({ const Value t96900[] = {Value(({ double t96901 = (num(get(p_44874, NM(302), SITE(63125))) * 31.0); (t96901 + e_44875); })), get(T4_44837, NM(362), SITE(63126)), Value(3.0)}; call(G.hash_28, undefined, t96900, uint32_t(3)); }))) * 0.85) * num(m3_44842));
Value x_44878 = add(get(p_44874, NM(0), SITE(63127)), Value((std::cos(u_44876) * v_44877))); double y_44879 = (({ Value t96902 = get(p_44874, NM(33), SITE(63128)); (num(t96902) - (1.95 * num(m3_44842))); }) + ((std::sin(u_44876) * v_44877) * 1.2));
if ((r_44872 < 2.2)) {
(void)({ const Value t96903 = c2_44838; ({ const Value t96904[] = {Value((num(x_44878) - (r_44872 / 2.0))), Value((y_44879 - (r_44872 / 2.0))), Value(r_44872), Value(r_44872)}; invoke(t96903, NM(391), SITE(63129), t96904, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96905 = c2_44838; ({ const Value t96906[] = {add(x_44878, Value((r_44872 * 0.55))), Value(y_44879)}; invoke(t96905, NM(149), SITE(63130), t96906, uint32_t(2)); }); });
(void)({ const Value t96907 = c2_44838; ({ const Value t96908[] = {x_44878, Value(y_44879), Value((r_44872 * 0.55)), Value(0.0), Value(G.TAU8_338)}; invoke(t96907, NM(162), SITE(63131), t96908, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t96915 = ({ const Value t96909[] = {({ const Value t96910[] = {({ const Value t96911 = K_44835; ({ const Value t96912[] = {get(T4_44837, NM(298), SITE(63132)), ({ const Value t96913 = L2_44841; ({ const Value t96914[] = {col_44871}; invoke(t96913, NM(393), SITE(63133), t96914, uint32_t(1)); }); })}; invoke(t96911, NM(408), SITE(63134), t96912, uint32_t(2)); }); }), get(L2_44841, NM(287), SITE(63135)), Value((0.35 * num(get(L2_44841, NM(79), SITE(63136)))))}; call(mixc12_44840, undefined, t96910, uint32_t(3)); }), Value(al_44873)}; call(css11_44839, undefined, t96909, uint32_t(2)); }); set(c2_44838, NM(49), t96915, SITE(63137)); t96915; });
(void)({ const Value t96916 = c2_44838; invoke(t96916, NM(74), SITE(63138), nullptr, uint32_t(0)); });
return undefined;
}
// flowerfield 17265
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value K_45612 = c[0]; Value q2_45613 = c[1]; Value T4_45614 = c[2]; 
Value doy_45615 = ({ const Value t98635[] = {K_45612}; call(G.doyOf_348, undefined, t98635, uint32_t(1)); }); Value P14_45616 = f228(K_45612, T4_45614, undefined);
if ((less(doy_45615, Value(334.0), 1) && less(doy_45615, Value(359.0), 0))) {
{
(void)({ const Value t98636 = P14_45616; ({ const Value t98637[] = {({ Arr* t98638 = array(2); t98638->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t98638, ({ const Value t98639 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t98640[] = {Value(function(w6877, "", 1, {}, 2))}; invoke(t98639, NM(41), SITE(64286), t98640, uint32_t(1)); }); })); Value{t98638}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t98636, NM(372), SITE(64287), t98637, uint32_t(3)); }); });
{ double e_45619 = 0.0;
for (; (e_45619 < 11.0); (e_45619 = (e_45619 + 1.0))) {
(void)({ const Value t98642 = P14_45616; ({ const Value t98643[] = {Value(((-6.4) + (e_45619 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t98644 = T4_45614; ({ const Value t98645[] = {Value(e_45619)}; invoke(t98644, NM(313), SITE(64288), t98645, uint32_t(1)); }); }))))), TX(246), Value(e_45619)}; invoke(t98642, NM(387), SITE(64289), t98643, uint32_t(5)); }); });
} }
(void)({ const Value t98646 = P14_45616; ({ const Value t98647[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t98646, NM(259), SITE(64290), t98647, uint32_t(5)); }); });
(void)({ const Value t98648 = P14_45616; ({ const Value t98649[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t98650 = global(NM(319), SITE(64291)); ({ const Value t98651[] = {made(SHAPE(14), {Value(25.0)}), Value(function(w6878, "", 2, {}, 2))}; invoke(t98650, NM(320), SITE(64292), t98651, uint32_t(2)); }); })}), get(P14_45616, NM(365), SITE(64293)), Value(0.9)}; invoke(t98648, NM(372), SITE(64294), t98649, uint32_t(3)); }); });
(void)({ const Value t98652 = P14_45616; ({ const Value t98653[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t98652, NM(259), SITE(64295), t98653, uint32_t(5)); }); });
(void)({ const Value t98654 = P14_45616; ({ const Value t98655[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_45616, NM(365), SITE(64296)), Value(1.0)}; invoke(t98654, NM(372), SITE(64297), t98655, uint32_t(3)); }); });
(void)({ const Value t98656 = P14_45616; ({ const Value t98657[] = {TX(6122), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t98656, NM(60), SITE(64298), t98657, uint32_t(5)); }); });
{ double e_45622 = 0.0;
for (; (e_45622 <= 12.0); (e_45622 = (e_45622 + 1.0))) {
(void)({ const Value t98659 = P14_45616; ({ const Value t98660[] = {Value(((-7.0) + ((e_45622 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_45622 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t98659, NM(383), SITE(64299), t98660, uint32_t(6)); }); });
} }
(void)({ const Value t98661[] = {K_45612, q2_45613, Value(1.0), made(SHAPE(1222), {Value(3.0), TX(376), Value((-1.0))})}; call(G.one2_541, undefined, t98661, uint32_t(4)); });
(void)({ const Value t98662[] = {K_45612, q2_45613, Value(3.4), made(SHAPE(1223), {Value(3.0), TX(6095), TX(640), Value(1.0)}), Value(1.0)}; call(G.one2_541, undefined, t98662, uint32_t(5)); });
(void)({ const Value t98663 = K_45612; ({ const Value t98664[] = {Value((num(get(q2_45613, NM(283), SITE(64300))) - 1.0)), get(q2_45613, NM(298), SITE(64301)), ({ const Value t98665[] = {K_45612, add(get(q2_45613, NM(302), SITE(64302)), Value(2.0)), made(SHAPE(1224), {TX(970), Value(3.0), TX(6096)})}; call(G.kids_349, undefined, t98665, uint32_t(3)); })}; invoke(t98663, NM(312), SITE(64303), t98664, uint32_t(3)); }); });
return undefined;
}
}
double on13_45617 = ({ Value t98668 = ({ const Value t98666[] = {doy_45615, Value(176.0), Value(200.0)}; call(G.ease_27, undefined, t98666, uint32_t(3)); }); (num(t98668) * (1.0 - num(({ const Value t98667[] = {doy_45615, Value(276.0), Value(296.0)}; call(G.ease_27, undefined, t98667, uint32_t(3)); })))); });
(void)({ const Value t98669 = P14_45616; ({ const Value t98670[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t98669, NM(259), SITE(64304), t98670, uint32_t(5)); }); });
(void)({ const Value t98671 = P14_45616; ({ const Value t98672[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_45616, NM(365), SITE(64305)), Value(1.1)}; invoke(t98671, NM(372), SITE(64306), t98672, uint32_t(3)); }); });
(void)({ const Value t98673 = P14_45616; ({ const Value t98674[] = {TX(286), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t98673, NM(60), SITE(64307), t98674, uint32_t(5)); }); });
if ((on13_45617 > 0.1)) {
{ double e_45623 = 0.0;
for (; (e_45623 < 26.0); (e_45623 = (e_45623 + 1.0))) {
{
double a2_45624 = ((-2.4) + (e_45623 * 0.42)); double h4_45625 = ((1.1 + (0.7 * num(({ const Value t98676 = T4_45614; ({ const Value t98677[] = {Value(e_45623)}; invoke(t98676, NM(313), SITE(64308), t98677, uint32_t(1)); }); })))) * on13_45617);
(void)({ const Value t98678 = P14_45616; ({ const Value t98679[] = {listed({listed({listed({Value(a2_45624), Value(0.0)}), listed({Value(a2_45624), Value(h4_45625)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t98678, NM(372), SITE(64309), t98679, uint32_t(3)); }); });
(void)({ const Value t98680 = P14_45616; ({ const Value t98681[] = {Value(a2_45624), Value(h4_45625), Value(0.24), ({ Value t98682 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t98682, double(i32(e_45623) & i32(3.0))); }), Value(false)}; invoke(t98680, NM(130), SITE(64310), t98681, uint32_t(5)); }); });
if (!truthy(double(i32(e_45623) & i32(2.0)))) {
(void)({ const Value t98683 = P14_45616; ({ const Value t98684[] = {Value(a2_45624), Value(h4_45625), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t98683, NM(130), SITE(64311), t98684, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t98686 = (on13_45617 > 0.5); !t98686 ? Value(t98686) : ({ const Value t98685[] = {K_45612}; call(G.out_539, undefined, t98685, uint32_t(1)); }); }))) {
(void)({ const Value t98687[] = {K_45612, q2_45613, Value(3.0), made(SHAPE(1224), {TX(640), Value(2.0), TX(6123)})}; call(G.one2_541, undefined, t98687, uint32_t(4)); });
}
return undefined;
}
// constructor 19644
Value w6964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_45905 = c[0]; 
(void)({ const Value t99262 = traffic_45905; set(self, NM(807), t99262, SITE(64603)); t99262; });
(void)({ const Value t99263 = get(get(traffic_45905, NM(807), SITE(64604)), NM(2494), SITE(64605)); set(self, NM(1129), t99263, SITE(64606)); t99263; });
(void)({ const Value t99264 = TX(26); set(self, NM(1284), t99264, SITE(64607)); t99264; });
(void)({ const double t99265 = 0.0; set(self, NM(1971), Value(t99265), SITE(64608)); t99265; });
(void)({ const double t99266 = 0.0; set(self, NM(1874), Value(t99266), SITE(64609)); t99266; });
(void)({ const double t99267 = 0.0; set(self, NM(2051), Value(t99267), SITE(64610)); t99267; });
(void)({ const double t99268 = 0.0; set(self, NM(98), Value(t99268), SITE(64611)); t99268; });
(void)({ const Value t99269 = Value(array()); set(self, NM(1837), t99269, SITE(64612)); t99269; });
(void)({ const Value t99270 = Value(object()); set(self, NM(2147), t99270, SITE(64613)); t99270; });
(void)({ const Value t99273 = ({ const Value t99272 = ({ const Value t99271 = null; set(self, NM(2495), t99271, SITE(64614)); t99271; }); set(self, NM(2496), t99272, SITE(64615)); t99272; }); set(self, NM(2497), t99273, SITE(64616)); t99273; });
return self;
}
// at11 21107
Value f7109(Value k_46611, Value L2_46604, Value o_46591, Value m3_46606, Value e_46599, Value W6_46594) { 
return ({ Arr* t101109 = array(2); spread(t101109, L2_46604); t101109->push(({ Obj* t101110 = object(4); t101110->put(NM(659), o_46591); copyInto(t101110, ({ const Value t101111[] = {k_46611}; call(m3_46606, undefined, t101111, uint32_t(1)); })); t101110->put(NM(1153), get(e_46599, NM(1153), SITE(66538))); t101110->put(NM(1154), W6_46594); Value{t101110}; })); Value{t101109}; });
}
// ask 21195
Value w7121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46634 = c[0]; 
Value T4_46635 = get(self, NM(807), SITE(66608)); Value s2_46636 = get(T4_46635, NM(283), SITE(66609)); Value v_46637 = get(T4_46635, NM(321), SITE(66610));
if (less(side7_46634, Value(0.0), 1)) {
{
if (equal(get(self, NM(88), SITE(66611)), null)) {
{
bool ok2_46638 = less(get(self, NM(330), SITE(66612)), Value(0.0), 1);
(void)({ const double t101185 = Jmax(0.0, (num(get(self, NM(330), SITE(66613))) - 1.0)); set(self, NM(330), Value(t101185), SITE(66614)); t101185; });
return Value(ok2_46638);
}
}
if (less(get(self, NM(88), SITE(66615)), Value(0.0), 1)) {
{
({ const Value t101186 = self; const Value t101188 = get(t101186, NM(88), SITE(66616)); const double t101189 = (num(t101188) - 1.0); set(t101186, NM(88), Value(t101189), SITE(66617)); t101189; });
return Value(true);
}
}
if (truthy(get(self, NM(499), SITE(66618)))) {
return Value(false);
}
(void)({ const Value t101190 = null; set(self, NM(88), t101190, SITE(66619)); t101190; });
(void)({ const double t101191 = Jmax(0.0, (num(get(self, NM(304), SITE(66620))) - 1.0)); set(self, NM(330), Value(t101191), SITE(66621)); t101191; });
return Value(true);
}
}
if (!equal(get(self, NM(88), SITE(66622)), null)) {
{
if (({ Value t101194 = add(get(self, NM(88), SITE(66623)), Value(1.0)); less(t101194, ({ const Value t101192 = self; ({ const Value t101193[] = {s2_46636, v_46637}; invoke(t101192, NM(272), SITE(66624), t101193, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t101195 = self; const Value t101197 = get(t101195, NM(88), SITE(66625)); const double t101198 = (num(t101197) + 1.0); set(t101195, NM(88), Value(t101198), SITE(66626)); t101198; });
return Value(true);
}
}
if (({ Value t101199 = get(self, NM(330), SITE(66627)); less(t101199, Value((num(get(self, NM(304), SITE(66628))) - 1.0)), 0); })) {
{
({ const Value t101200 = self; const Value t101202 = get(t101200, NM(330), SITE(66629)); const double t101203 = (num(t101202) + 1.0); set(t101200, NM(330), Value(t101203), SITE(66630)); t101203; });
return Value(true);
}
}
if (!equal(({ const Value t101204 = self; ({ const Value t101205[] = {s2_46636, ({ const Value t101206 = self; ({ const Value t101207[] = {v_46637, Value(1.35)}; invoke(t101206, NM(513), SITE(66631), t101207, uint32_t(2)); }); })}; invoke(t101204, NM(619), SITE(66632), t101205, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t101208 = get(T4_46635, NM(90), SITE(66633)); set(self, NM(1200), t101208, SITE(66634)); t101208; });
return Value(false);
}
}
(void)({ const double t101209 = 0.0; set(self, NM(88), Value(t101209), SITE(66635)); t101209; });
return Value(true);
}
// function 26509
Value w7344(const Call& c) { (void)c;     Value u_47853 = c[0]; 
return Value((!equal(get(u_47853, NM(88), SITE(69901)), TX(650)) && !equal(get(u_47853, NM(88), SITE(69902)), TX(655))));
}
// function 32337
static Sleeper g7514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48429 = c[0]; 
Value o_48430 = ({ const Value t106867 = S37_48429; ({ const Value t106868[] = {TX(695), ({ const Value t106869 = S37_48429; ({ const Value t106870[] = {TX(35), TX(32)}; invoke(t106869, NM(896), SITE(71963), t106870, uint32_t(2)); }); })}; invoke(t106867, NM(897), SITE(71964), t106868, uint32_t(2)); }); }); Value k_48431 = ({ const Value t106871[] = {S37_48429}; call(G.breed_964, undefined, t106871, uint32_t(1)); }); Value d_48432 = ({ const Value t106872 = S37_48429; ({ const Value t106873[] = {k_48431, o_48430}; invoke(t106872, NM(898), SITE(71965), t106873, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106874 = o_48430; ({ const Value t106875[] = {Value(({ Value t106876 = get(S37_48429, NM(0), SITE(71966)); (num(t106876) - num(get(o_48430, NM(121), SITE(71967)))); })), get(S37_48429, NM(298), SITE(71968))}; invoke(t106874, NM(895), SITE(71969), t106875, uint32_t(2)); }); })});
(void)({ const Value t106877 = TX(217); set(o_48430, NM(94), t106877, SITE(71970)); t106877; });
(void)(co_await Each{({ const Value t106878[] = {S37_48429, d_48432, ({ const Value t106879 = S37_48429; ({ const Value t106880[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106879, NM(896), SITE(71971), t106880, uint32_t(3)); }); })}; call(G.sniff_5338, undefined, t106878, uint32_t(3)); })});
(void)({ const double t106881 = (-num(get(d_48432, NM(121), SITE(71972)))); set(d_48432, NM(121), Value(t106881), SITE(71973)); t106881; });
Value p_48433 = (co_await Each{({ const Value t106882[] = {S37_48429, d_48432, Value((truthy(({ const Value t106883 = G.SMALL_963; ({ const Value t106884[] = {k_48431}; invoke(t106883, NM(10), SITE(71974), t106884, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5340, undefined, t106882, uint32_t(3)); })});
(void)({ const Value t106885 = TX(208); set(o_48430, NM(94), t106885, SITE(71975)); t106885; });
if (!truthy((co_await Each{({ const Value t106886[] = {S37_48429, o_48430, p_48433, ({ const Value t106887 = S37_48429; ({ const Value t106888[] = {Value(0.72)}; invoke(t106887, NM(702), SITE(71976), t106888, uint32_t(1)); }); })}; call(G.pickup_5341, undefined, t106886, uint32_t(4)); })}))) {
{
Value w_48434 = ({ const Value t106889 = S37_48429; ({ const Value t106890[] = {({ const Value t106891 = S37_48429; ({ const Value t106892[] = {TX(683), TX(16), TX(918)}; invoke(t106891, NM(896), SITE(71977), t106892, uint32_t(3)); }); }), ({ const Value t106893 = S37_48429; ({ const Value t106894[] = {TX(35), TX(32)}; invoke(t106893, NM(896), SITE(71978), t106894, uint32_t(2)); }); })}; invoke(t106889, NM(897), SITE(71979), t106890, uint32_t(2)); }); });
(void)({ const Value t106895 = S37_48429; ({ const Value t106896[] = {({ const Value t106897 = o_48430; invoke(t106897, NM(901), SITE(71980), nullptr, uint32_t(0)); })}; invoke(t106895, NM(86), SITE(71981), t106896, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106898 = w_48434; ({ const Value t106899[] = {add(get(S37_48429, NM(0), SITE(71982)), Value(1.4)), get(S37_48429, NM(298), SITE(71983))}; invoke(t106898, NM(895), SITE(71984), t106899, uint32_t(2)); }); })});
(void)({ const Value t106900 = w_48434; ({ const Value t106901[] = {o_48430}; invoke(t106900, NM(494), SITE(71985), t106901, uint32_t(1)); }); });
(void)({ const Value t106902 = S37_48429; ({ const Value t106903[] = {TX(1064), Value((-18.0)), w_48434}; invoke(t106902, NM(879), SITE(71986), t106903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106904 = w_48434; ({ const Value t106905[] = {TX(934), Value(4.0)}; invoke(t106904, NM(899), SITE(71987), t106905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106906 = w_48434; ({ const Value t106907[] = {TX(773), Value(3.0)}; invoke(t106906, NM(899), SITE(71988), t106907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106908 = w_48434; invoke(t106908, NM(901), SITE(71989), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t106909 = o_48430; ({ const Value t106910[] = {Value((equal(get(o_48430, NM(320), SITE(71990)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106909, NM(901), SITE(71991), t106910, uint32_t(1)); }); })});
co_return undefined;
}
Value w7514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32748
static Sleeper g7543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48521 = c[0]; 
Value a2_48522 = ({ const Value t107695 = S37_48521; ({ const Value t107696[] = {TX(695), TX(35)}; invoke(t107695, NM(897), SITE(72541), t107696, uint32_t(2)); }); }); Value b_48523 = ({ const Value t107697 = S37_48521; ({ const Value t107698[] = {TX(695), TX(32)}; invoke(t107697, NM(897), SITE(72542), t107698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107699 = S37_48521; ({ const Value t107700[] = {({ const Value t107701 = a2_48522; ({ const Value t107702[] = {Value((num(get(S37_48521, NM(0), SITE(72543))) - 0.5)), get(S37_48521, NM(298), SITE(72544)), made(SHAPE(236), {Value(function(w7544, "stop", 0, {}, 2))})}; invoke(t107701, NM(895), SITE(72545), t107702, uint32_t(3)); }); }), ({ const Value t107703 = b_48523; ({ const Value t107704[] = {add(get(S37_48521, NM(0), SITE(72546)), Value(0.5)), get(S37_48521, NM(298), SITE(72547))}; invoke(t107703, NM(895), SITE(72548), t107704, uint32_t(2)); }); })}; invoke(t107699, NM(396), SITE(72549), t107700, uint32_t(2)); }); })});
Value j_48524 = get(get(S37_48521, NM(916), SITE(72550)), NM(287), SITE(72551));
(void)(co_await Each{({ const Value t107705 = S37_48521; ({ const Value t107706[] = {({ const Value t107707 = a2_48522; ({ const Value t107708[] = {(equal(j_48524, TX(226)) ? TX(1036) : ({ const Value t107709 = S37_48521; ({ const Value t107710[] = {TX(1122), TX(1127), TX(970)}; invoke(t107709, NM(896), SITE(72552), t107710, uint32_t(3)); }); })), Value(2.0)}; invoke(t107707, NM(899), SITE(72553), t107708, uint32_t(2)); }); }), ({ const Value t107711 = b_48523; ({ const Value t107712[] = {(equal(j_48524, TX(226)) ? TX(1036) : TX(1122)), Value(2.0)}; invoke(t107711, NM(899), SITE(72554), t107712, uint32_t(2)); }); })}; invoke(t107705, NM(396), SITE(72555), t107706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107713[] = {S37_48521, a2_48522, b_48523, ({ const Value t107714 = S37_48521; ({ const Value t107715[] = {Value(10.0), Value(26.0)}; invoke(t107714, NM(304), SITE(72556), t107715, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t107713, uint32_t(4)); })});
(void)(co_await Each{({ const Value t107716 = S37_48521; ({ const Value t107717[] = {({ const Value t107718 = a2_48522; ({ const Value t107719[] = {TX(970), Value(1.4)}; invoke(t107718, NM(899), SITE(72557), t107719, uint32_t(2)); }); }), ({ const Value t107720 = b_48523; ({ const Value t107721[] = {TX(970), Value(1.4)}; invoke(t107720, NM(899), SITE(72558), t107721, uint32_t(2)); }); })}; invoke(t107716, NM(396), SITE(72559), t107717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107722 = S37_48521; ({ const Value t107723[] = {({ const Value t107724 = a2_48522; ({ const Value t107725[] = {Value(1.0)}; invoke(t107724, NM(901), SITE(72560), t107725, uint32_t(1)); }); }), ({ const Value t107726 = b_48523; ({ const Value t107727[] = {Value((-1.0))}; invoke(t107726, NM(901), SITE(72561), t107727, uint32_t(1)); }); })}; invoke(t107722, NM(396), SITE(72562), t107723, uint32_t(2)); }); })});
co_return undefined;
}
Value w7543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32885
Value w7560(const Call& c) { (void)c;   const Value S37_48561 = c.fn->held_()[0];  Value b_48576 = c[0]; 
return ({ const Value t108004 = Value(function(w7561, "", 0, {b_48576, S37_48561}, 0)); call(t108004, undefined, nullptr, uint32_t(0)); });
}
// function 32997
static Sleeper g7575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48609 = c[0]; 
Value a2_48610 = ({ const Value t108216 = S37_48609; ({ const Value t108217[] = {TX(998), ({ const Value t108218 = S37_48609; ({ const Value t108219[] = {TX(35), TX(32)}; invoke(t108218, NM(896), SITE(72911), t108219, uint32_t(2)); }); })}; invoke(t108216, NM(897), SITE(72912), t108217, uint32_t(2)); }); });
(void)({ const Value t108220 = TX(524); set(a2_48610, NM(10), t108220, SITE(72913)); t108220; });
(void)(co_await Each{({ const Value t108221 = a2_48610; ({ const Value t108222[] = {Value((num(get(S37_48609, NM(0), SITE(72914))) - 1.0)), get(S37_48609, NM(298), SITE(72915))}; invoke(t108221, NM(895), SITE(72916), t108222, uint32_t(2)); }); })});
Value t_48611 = ({ const Value t108223 = S37_48609; ({ const Value t108224[] = {TX(6246), add(get(S37_48609, NM(0), SITE(72917)), Value(0.4)), get(S37_48609, NM(298), SITE(72918))}; invoke(t108223, NM(904), SITE(72919), t108224, uint32_t(3)); }); });
(void)({ const Value t108225 = ({ 0.0; undefined; }); set(a2_48610, NM(10), t108225, SITE(72920)); t108225; });
{ double i_48612 = 0.0;
for (; (i_48612 < 4.0); (i_48612 = (i_48612 + 1.0))) {
{
(void)(co_await Each{({ const Value t108227 = a2_48610; ({ const Value t108228[] = {TX(1126), ({ const Value t108229 = S37_48609; ({ const Value t108230[] = {Value(4.0), Value(7.0)}; invoke(t108229, NM(304), SITE(72921), t108230, uint32_t(2)); }); }), made(SHAPE(200), {TX(1137), Value(1.0)})}; invoke(t108227, NM(899), SITE(72922), t108228, uint32_t(3)); }); })});
(void)({ const Value t108231 = S37_48609; ({ const Value t108232[] = {({ const Value t108233 = S37_48609; ({ const Value t108234[] = {TX(3648), TX(1851), TX(2686), TX(1223)}; invoke(t108233, NM(896), SITE(72923), t108234, uint32_t(4)); }); }), Value((-20.0)), a2_48610}; invoke(t108231, NM(879), SITE(72924), t108232, uint32_t(3)); }); });
if (truthy(({ const Value t108235 = S37_48609; ({ const Value t108236[] = {Value(0.3)}; invoke(t108235, NM(702), SITE(72925), t108236, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108237 = a2_48610; ({ const Value t108238[] = {TX(693), Value(2.5)}; invoke(t108237, NM(899), SITE(72926), t108238, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108239 = a2_48610; ({ const Value t108240[] = {TX(799), Value(1.4)}; invoke(t108239, NM(899), SITE(72927), t108240, uint32_t(2)); }); })});
(void)({ const bool t108241 = true; set(t_48611, NM(905), Value(t108241), SITE(72928)); t108241; });
(void)({ const Value t108242 = TX(6246); set(a2_48610, NM(10), t108242, SITE(72929)); t108242; });
(void)({ const Value t108243 = TX(930); set(a2_48610, NM(574), t108243, SITE(72930)); t108243; });
(void)(co_await Each{({ const Value t108244 = a2_48610; invoke(t108244, NM(901), SITE(72931), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33101
static Sleeper g7584(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48634 = c[0]; 
Value l_48635 = Value(array());
{ double i_48637 = 0.0;
for (; (i_48637 < 4.0); (i_48637 = (i_48637 + 1.0))) {
{
Value a2_48638 = ({ const Value t108425 = S37_48634; ({ const Value t108426[] = {({ const Value t108427 = S37_48634; ({ const Value t108428[] = {TX(684), TX(897), TX(955), TX(683), TX(16), TX(729)}; invoke(t108427, NM(896), SITE(73062), t108428, uint32_t(6)); }); }), TX(35)}; invoke(t108425, NM(897), SITE(73063), t108426, uint32_t(2)); }); });
(void)({ const Value t108429 = a2_48638; const Value t108431 = get(t108429, NM(0), SITE(73064)); const double t108432 = (num(t108431) - (i_48637 * 0.8)); set(t108429, NM(0), Value(t108432), SITE(73065)); t108432; });
(void)({ const Value t108433 = l_48635; ({ const Value t108434[] = {a2_48638}; invoke(t108433, NM(5), SITE(73066), t108434, uint32_t(1)); }); });
}
} }
Value f3_48636 = ({ const Value t108435 = S37_48634; ({ const Value t108436[] = {({ const Value t108437 = S37_48634; ({ const Value t108438[] = {TX(684), TX(729)}; invoke(t108437, NM(896), SITE(73067), t108438, uint32_t(2)); }); }), TX(35)}; invoke(t108435, NM(897), SITE(73068), t108436, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108439 = S37_48634; ({ Arr* t108440 = array(2); t108440->push(({ const Value t108441 = f3_48636; ({ const Value t108442[] = {add(get(S37_48634, NM(0), SITE(73069)), Value(2.4)), get(S37_48634, NM(298), SITE(73070))}; invoke(t108441, NM(895), SITE(73071), t108442, uint32_t(2)); }); })); spread(t108440, ({ const Value t108443 = l_48635; ({ const Value t108444[] = {Value(function(w7585, "", 2, {S37_48634}, 2))}; invoke(t108443, NM(41), SITE(73072), t108444, uint32_t(1)); }); })); const Value t108440r = invoke(t108439, NM(396), SITE(73073), t108440->a, uint32_t(t108440->n)); keep(t108440); t108440r; }); })});
(void)({ const double t108445 = (-1.0); set(f3_48636, NM(121), Value(t108445), SITE(73074)); t108445; });
(void)({ const Value t108446 = l_48635; ({ const Value t108447[] = {Value(function(w7586, "", 1, {}, 2))}; invoke(t108446, NM(12), SITE(73075), t108447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108448 = S37_48634; ({ Arr* t108449 = array(2); t108449->push(({ const Value t108450 = f3_48636; ({ const Value t108451[] = {TX(635), Value(5.0), made(SHAPE(94), {TX(639)})}; invoke(t108450, NM(899), SITE(73076), t108451, uint32_t(3)); }); })); spread(t108449, ({ const Value t108452 = l_48635; ({ const Value t108453[] = {Value(function(w7587, "", 1, {S37_48634}, 2))}; invoke(t108452, NM(41), SITE(73077), t108453, uint32_t(1)); }); })); const Value t108449r = invoke(t108448, NM(396), SITE(73078), t108449->a, uint32_t(t108449->n)); keep(t108449); t108449r; }); })});
(void)({ const Value t108454 = S37_48634; ({ const Value t108455[] = {TX(1225), Value((-24.0)), f3_48636}; invoke(t108454, NM(879), SITE(73079), t108455, uint32_t(3)); }); });
if (truthy(({ const Value t108456 = S37_48634; ({ const Value t108457[] = {Value(0.4)}; invoke(t108456, NM(702), SITE(73080), t108457, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t108458 = element(l_48635, 0.0); ({ const Value t108459[] = {TX(1027), Value(2.0)}; invoke(t108458, NM(899), SITE(73081), t108459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108460 = f3_48636; ({ const Value t108461[] = {TX(803), Value(2.0)}; invoke(t108460, NM(899), SITE(73082), t108461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108462 = f3_48636; ({ const Value t108463[] = {TX(635), Value(3.0), made(SHAPE(94), {TX(639)})}; invoke(t108462, NM(899), SITE(73083), t108463, uint32_t(3)); }); })});
(void)({ const Value t108464 = S37_48634; ({ const Value t108465[] = {TX(1225), Value((-24.0)), f3_48636}; invoke(t108464, NM(879), SITE(73084), t108465, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t108466 = f3_48636; ({ const Value t108467[] = {TX(827), Value(1.6)}; invoke(t108466, NM(899), SITE(73085), t108467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108468 = S37_48634; ({ Arr* t108469 = array(2); t108469->push(({ const Value t108470 = f3_48636; ({ const Value t108471[] = {Value(1.0)}; invoke(t108470, NM(901), SITE(73086), t108471, uint32_t(1)); }); })); spread(t108469, ({ const Value t108472 = l_48635; ({ const Value t108473[] = {Value(function(w7588, "", 1, {}, 2))}; invoke(t108472, NM(41), SITE(73087), t108473, uint32_t(1)); }); })); const Value t108469r = invoke(t108468, NM(396), SITE(73088), t108469->a, uint32_t(t108469->n)); keep(t108469); t108469r; }); })});
co_return undefined;
}
Value w7584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34689
Value w7710(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_49028 = c.fn->held_()[0]; const Value only2_49029 = c.fn->held_()[1];  Value p_49040 = c[0]; 
return ({ const Value t109878 = ({ const Value t109875 = ({ const bool t109872 = equal(get(p_49040, NM(313), SITE(74335)), r_49028); !t109872 ? Value(t109872) : ({ const bool t109871 = !truthy(only2_49029); t109871 ? Value(t109871) : ({ const Value t109869 = only2_49029; ({ const Value t109870[] = {get(p_49040, NM(1), SITE(74336))}; invoke(t109869, NM(10), SITE(74337), t109870, uint32_t(1)); }); }); }); }); !truthy(t109875) ? t109875 : ({ const Value t109873 = self; ({ const Value t109874[] = {p_49040}; invoke(t109873, NM(2566), SITE(74338), t109874, uint32_t(1)); }); }); }); !truthy(t109878) ? t109878 : Value(!truthy(({ const Value t109876 = get(self, NM(2644), SITE(74339)); ({ const Value t109877[] = {Value(function(w7711, "", 1, {p_49040}, 2))}; invoke(t109876, NM(8), SITE(74340), t109877, uint32_t(1)); }); }))); });
}
// function 34848
Value w7749(const Call& c) { (void)c;     Value a2_49188 = c[0]; 
return ({ const Value t110169 = ({ const Value t110168 = get(a2_49188, NM(954), SITE(74602)); !truthy(t110168) ? t110168 : Value(!truthy(get(a2_49188, NM(905), SITE(74603)))); }); !truthy(t110169) ? t110169 : Value(less(get(a2_49188, NM(298), SITE(74604)), Value(24.95), 1)); });
}
// Y 34933
double f7768(Value v_49233, Value y_49225, Value m3_49226) { 
return (num(y_49225) - (num(v_49233) * num(m3_49226)));
}
Value w7768(const Call& c) { (void)c; const Value y_49225 = c.fn->held_()[0]; const Value m3_49226 = c.fn->held_()[1]; return Value(f7768(c[0], y_49225, m3_49226)); }
// dust 35287
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value K_49662 = c[0]; Value a2_49663 = c[1]; Value x_49664 = c[2]; Value y_49665 = c[3]; Value m3_49666 = c[4]; Value t_49667 = c[5]; 
Value P14_49668 = ({ const Value t110870[] = {K_49662, a2_49663, x_49664, y_49665, m3_49666}; call(G.pen2_1020, undefined, t110870, uint32_t(5)); }); double al_49669 = (1.0 - num(({ const Value t110871[] = {Value(({ Value t110873 = get(a2_49663, NM(89), SITE(74983)); (num(t110873) / num(({ const Value t110872 = get(a2_49663, NM(277), SITE(74984)); truthy(t110872) ? t110872 : Value(1.6); }))); }))}; call(G.clamp6_1002, undefined, t110871, uint32_t(1)); })));
(void)({ const Value t110874 = get(K_49662, NM(127), SITE(74985)); invoke(t110874, NM(54), SITE(74986), nullptr, uint32_t(0)); });
{ double i_49670 = 0.0;
for (; (i_49670 < 7.0); (i_49670 = (i_49670 + 1.0))) {
{
(void)({ const double t110876 = (0.34 * al_49669); set(get(K_49662, NM(127), SITE(74987)), NM(72), Value(t110876), SITE(74988)); t110876; });
(void)({ const Value t110877 = P14_49668; ({ const Value t110878[] = {Value(({ double t110881 = ({ double t110879 = ((i_49670 - 3.0) * 0.22); (t110879 * (1.0 + (num(get(a2_49663, NM(89), SITE(74989))) * 0.5))); }); (t110881 + (0.06 * std::sin(({ double t110880 = (num(get(K_49662, NM(90), SITE(74990))) * 20.0); (t110880 + i_49670); })))); })), Value(({ double t110882 = (0.16 + (0.12 * Jmod(i_49670, 3.0))); (t110882 + (num(get(a2_49663, NM(89), SITE(74991))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_49663, NM(89), SITE(74992)))))), ({ const Value t110883[] = {TX(6319)}; call(t_49667, undefined, t110883, uint32_t(1)); }), Value(false)}; invoke(t110877, NM(130), SITE(74993), t110878, uint32_t(5)); }); });
}
} }
(void)({ const Value t110884 = get(K_49662, NM(127), SITE(74994)); invoke(t110884, NM(61), SITE(74995), nullptr, uint32_t(0)); });
return undefined;
}
// near11 36705
bool f7886(double c2_50050, Value q2_50030) { Globals& G = *now_; 
return (({ double t111960 = std::fabs((num(get(q2_50030, NM(298), SITE(75861))) - c2_50050)); (t111960 < G.CLEAR_1049); }) || (equal(get(q2_50030, NM(997), SITE(75862)), TX(206)) && ({ double t111963 = ({ double t111961 = (num(get(q2_50030, NM(858), SITE(75863))) - c2_50050); (t111961 * (num(get(q2_50030, NM(298), SITE(75864))) - c2_50050)); }); (t111963 <= ({ double t111962 = G.CLEAR_1049; (t111962 * std::fabs((num(get(q2_50030, NM(298), SITE(75865))) - c2_50050))); })); })));
}
// paint 43361
Value w8017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50586 = c[0]; Value kind3_50587 = c[1]; Value s2_50588 = c[2]; 
const Value t113034 = K_50586; needObject(t113034); Value L2_50589 = get(t113034, NM(97), SITE(76527)); Value mixc12_50590 = get(t113034, NM(360), SITE(76528)); Value ground4_50591 = get(t113034, NM(479), SITE(76529)); Value WHITE30_50592 = get(t113034, NM(1001), SITE(76530)); Value BLACK22_50593 = get(t113034, NM(1002), SITE(76531));
(void)({ s2_50588; undefined; });
return (equal(kind3_50587, TX(1598)) ? ({ const Value t113035[] = {get(L2_50589, NM(287), SITE(76532)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_50589, NM(389), SITE(76533))))))}; call(mixc12_50590, undefined, t113035, uint32_t(3)); }) : (equal(kind3_50587, TX(1580)) ? ({ const Value t113036[] = {ground4_50591, WHITE30_50592, Value(0.12)}; call(mixc12_50590, undefined, t113036, uint32_t(3)); }) : (equal(kind3_50587, TX(1599)) ? ({ const Value t113037[] = {ground4_50591, BLACK22_50593, Value(0.45)}; call(mixc12_50590, undefined, t113037, uint32_t(3)); }) : (equal(kind3_50587, TX(681)) ? ({ const Value t113038[] = {({ const Value t113039 = L2_50589; ({ const Value t113040[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t113039, NM(393), SITE(76534), t113040, uint32_t(1)); }); }), ({ const Value t113041[] = {get(L2_50589, NM(399), SITE(76535)), ground4_50591, Value(0.5)}; call(mixc12_50590, undefined, t113041, uint32_t(3)); }), Value(0.25)}; call(mixc12_50590, undefined, t113038, uint32_t(3)); }) : ({ const Value t113042[] = {ground4_50591, ({ const Value t113043[] = {get(L2_50589, NM(399), SITE(76536)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_50589, NM(389), SITE(76537)))))}; call(mixc12_50590, undefined, t113043, uint32_t(3)); }), Value((equal(kind3_50587, TX(1600)) ? 0.5 : 0.46))}; call(mixc12_50590, undefined, t113042, uint32_t(3)); })))));
}
// lane 43533
Value w8049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50707 = c[0]; Value side7_50708 = c[1]; Value l_50709 = c[2]; 
Value q2_50710 = ({ const Value t113251 = get(self, NM(32), SITE(76707)); ({ const Value t113252[] = {s2_50707}; invoke(t113251, NM(305), SITE(76708), t113252, uint32_t(1)); }); });
return (less(l_50709, Value((num((less(side7_50708, Value(0.0), 1) ? get(q2_50710, NM(304), SITE(76709)) : get(q2_50710, NM(361), SITE(76710)))) - 0.98)), 1) ? null : Value((less(side7_50708, Value(0.0), 1) ? (G.LANE_31 * num(l_50709)) : ({ double t113255 = ({ Value t113254 = ({ const Value t113253[] = {q2_50710}; call(G.base_38, undefined, t113253, uint32_t(1)); }); (num(t113254) - G.OURS_32); }); (t113255 + (G.LANE_31 * num(l_50709))); }))));
}
// throwN 43603
Value w8074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_50770 = num(c.fn->held_()[0]); const Value j_50763 = c.fn->held_()[1];  Value rate2_50814 = c[0]; Value e_50815 = c[1]; Value f3_50816 = c[2]; 
double u_50817 = (((num(rate2_50814) * G.CELL7_1168) / 100.0) * busy3_50770); Value n3_50818 = ({ const Value t113476[] = {add(Value(u_50817), ({ const Value t113477 = self; ({ const Value t113478[] = {add(Value(60.0), e_50815), j_50763}; invoke(t113477, NM(103), SITE(76850), t113478, uint32_t(2)); }); }))}; call(G.floor4_1172, undefined, t113476, uint32_t(1)); });
{ Box* i_50819 = box(Value(0.0));
for (bool t113479 = false;; t113479 = true) { if (t113479) { i_50819 = box(i_50819->v); (i_50819->v = Value((num(i_50819->v) + 1.0)));
 } if (!({ Value t113481 = i_50819->v; less(t113481, ({ const Value t113480[] = {n3_50818, Value(6.0)}; call(G.min9_1174, undefined, t113480, uint32_t(2)); }), 0); })) break;
(void)({ const Value t113482[] = {Value(function(w8075, "", 1, {e_50815, j_50763, Value(reinterpret_cast<uint64_t>(i_50819), 0), self}, 2)), i_50819->v}; call(f3_50816, undefined, t113482, uint32_t(2)); });
} }
return undefined;
}
// function 43605
Value w8075(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_50815 = c.fn->held_()[0]; const Value j_50763 = c.fn->held_()[1]; Box* i_50819 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_50820 = c[0]; 
return ({ const Value t113483[] = {get(self, NM(296), SITE(76851)), add(Value(({ double t113484 = (G.SALT_1170 + 100.0); (t113484 + (num(e_50815) * 12.0)); })), q2_50820), j_50763, i_50819->v}; call(G.hash_28, undefined, t113483, uint32_t(4)); });
}
// function 43730
Value w8095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value area5_50773 = c.fn->held_()[3]; const Value j_50763 = c.fn->held_()[4]; const bool slabs2_50783 = truthy(c.fn->held_()[5]); const Value w_50765 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50933 = c[0]; 
double X_50934 = (S03_50767 + ({ Value t113694 = ({ const Value t113693[] = {Value(0.0)}; call(h4_50933, undefined, t113693, uint32_t(1)); }); (num(t113694) * G.CELL7_1168); })); double o_50935 = ({ double t113697 = f8077(Value(X_50934), ({ const Value t113695[] = {Value(1.0)}; call(h4_50933, undefined, t113695, uint32_t(1)); }), w_50765); (t113697 + ((num(({ const Value t113696[] = {Value(2.0)}; call(h4_50933, undefined, t113696, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8079(Value((X_50934 - 2.0)), Value((X_50934 + 2.0)), free4_50775, N8_50768))) {
(void)({ Value t113705 = ({ const Value t113698 = self; ({ const Value t113699[] = {Value(X_50934), Value(o_50935), Value((0.16 + (0.2 * num(({ const Value t113700[] = {Value(3.0)}; call(h4_50933, undefined, t113700, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t113701[] = {Value(4.0)}; call(h4_50933, undefined, t113701, uint32_t(1)); }))))), ({ double t113704 = (num(j_50763) * 5.0); add(Value(t113704), ({ const Value t113702[] = {Value((num(({ const Value t113703[] = {Value(5.0)}; call(h4_50933, undefined, t113703, uint32_t(1)); })) * 900.0))}; call(G.floor4_1172, undefined, t113702, uint32_t(1)); })); })}; invoke(t113698, NM(1702), SITE(76888), t113699, uint32_t(5)); }); }); f8067(t113705, Value((slabs2_50783 ? 0.76 : 0.82)), made(SHAPE(186), {Value(0.5)}), out7_50764); });
}
return undefined;
}
// dirt2 43792
Value w8102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51008 = c[0]; 
return Value(equal(get(({ const Value t113794 = self; ({ const Value t113795[] = {X_51008}; invoke(t113794, NM(494), SITE(76910), t113795, uint32_t(1)); }); }), NM(9), SITE(76911)), TX(5)));
}
// wipe 45190
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51758 = c[0]; 
(void)(G.held3_1239 = Value(({ Value t114793 = G.held3_1239; (num(t114793) - num(({ const Value t114792[] = {q2_51758}; call(G.size_1241, undefined, t114792, uint32_t(1)); }))); })));
(void)({ Value t114796 = get(q2_51758, NM(188), SITE(77053)); ({ const double t114795 = ({ const double t114794 = 0.0; set(get(q2_51758, NM(188), SITE(77051)), NM(481), Value(t114794), SITE(77052)); t114794; }); set(t114796, NM(51), Value(t114795), SITE(77054)); t114795; }); });
return undefined;
}
// funnel 47691
Value w8337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52477 = c[0]; 
Value q2_52478 = get(get(get(self, NM(32), SITE(79400)), NM(525), SITE(79401)), NM(2689), SITE(79402));
if ((!truthy(q2_52478) || less(get(q2_52478, NM(827), SITE(79403)), Value(0.01), 0))) {
return undefined;
}
const Value t117406 = K_52477; needObject(t117406); Value c2_52479 = get(t117406, NM(127), SITE(79404)); Value css11_52480 = get(t117406, NM(359), SITE(79405)); Value mixc12_52481 = get(t117406, NM(360), SITE(79406)); Value L2_52482 = get(t117406, NM(97), SITE(79407)); Value box10_52483 = get(t117406, NM(259), SITE(79408)); Value time_52484 = get(t117406, NM(90), SITE(79409)); Value WHITE30_52485 = get(t117406, NM(1001), SITE(79410)); Value z_52486 = get(q2_52478, NM(298), SITE(79411)); double m3_52487 = ({ Value t117407 = get(K_52477, NM(101), SITE(79412)); (num(t117407) / num(add(z_52486, get(K_52477, NM(409), SITE(79413))))); }); Value G14_52488 = ({ const Value t117408 = self; ({ const Value t117409[] = {K_52477, get(q2_52478, NM(300), SITE(79414)), z_52486}; invoke(t117408, NM(479), SITE(79415), t117409, uint32_t(3)); }); }); double H5_52489 = Jmax(430.0, ((({ Value t117412 = ({ const Value t117410 = K_52477; ({ const Value t117411[] = {G14_52488, z_52486}; invoke(t117410, NM(420), SITE(79416), t117411, uint32_t(2)); }); }); (num(t117412) - num(get(box10_52483, NM(33), SITE(79417)))); }) + 30.0) / m3_52487)); double tip2_52492 = (H5_52489 * Jpow((1.0 - num(get(q2_52478, NM(827), SITE(79418)))), 1.4)); double slim2_52493 = (1.0 - (0.72 * num(get(q2_52478, NM(457), SITE(79419))))); Value x02_52495 = ({ const Value t117413 = K_52477; ({ const Value t117414[] = {get(q2_52478, NM(300), SITE(79420)), z_52486}; invoke(t117413, NM(419), SITE(79421), t117414, uint32_t(2)); }); });
if ((less(x02_52495, Value((num(get(box10_52483, NM(0), SITE(79422))) - (260.0 * m3_52487))), 0) || less(x02_52495, add(get(K_52477, NM(422), SITE(79423)), Value((260.0 * m3_52487))), 1))) {
return undefined;
}
Value air_52496 = ({ const Value t117415[] = {Value((num(({ const Value t117416 = K_52477; ({ const Value t117417[] = {z_52486}; invoke(t117416, NM(415), SITE(79424), t117417, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_24, undefined, t117415, uint32_t(1)); }); Value cloud_52497 = ({ const Value t117418[] = {({ const Value t117419[] = {({ const Value t117420[] = {get(L2_52482, NM(38), SITE(79425)), get(L2_52482, NM(287), SITE(79426)), Value(0.34)}; call(mixc12_52481, undefined, t117420, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_52482, NM(389), SITE(79427)))))}; call(mixc12_52481, undefined, t117419, uint32_t(3)); }), get(L2_52482, NM(399), SITE(79428)), Value((num(air_52496) * 0.7))}; call(mixc12_52481, undefined, t117418, uint32_t(3)); }); Value soil_52498 = ({ const Value t117421[] = {({ const Value t117422[] = {get(K_52477, NM(479), SITE(79429)), ({ const Value t117423 = L2_52482; ({ const Value t117424[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t117423, NM(393), SITE(79430), t117424, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_52481, undefined, t117422, uint32_t(3)); }), get(L2_52482, NM(399), SITE(79431)), air_52496}; call(mixc12_52481, undefined, t117421, uint32_t(3)); }); double N8_52499 = 44.0; Value hs_52500 = ({ const Value t117425 = global(NM(319), SITE(79432)); ({ const Value t117426[] = {made(SHAPE(14), {Value((N8_52499 + 1.0))}), Value(function(w8341, "", 2, {Value(tip2_52492), Value(H5_52489), Value(N8_52499)}, 2))}; invoke(t117425, NM(320), SITE(79433), t117426, uint32_t(2)); }); }); Value y12_52502 = f8339(Value(H5_52489), K_52477, G14_52488, z_52486); Value y02_52503 = f8339(Value(tip2_52492), K_52477, G14_52488, z_52486);
(void)({ const Value t117427 = c2_52479; invoke(t117427, NM(54), SITE(79434), nullptr, uint32_t(0)); });
(void)({ const Value t117428 = TX(51); set(c2_52479, NM(125), t117428, SITE(79435)); t117428; });
{
double R3_52517 = (420.0 * m3_52487);
(void)({ const Value t117429 = get(self, NM(321), SITE(79436)); ({ const Value t117430[] = {c2_52479, f8338(Value(H5_52489), K_52477, q2_52478, time_52484, z_52486), add(y12_52502, Value(4.0)), Value((R3_52517 * 1.5)), Value(((62.0 * m3_52487) + 12.0)), ({ const Value t117431[] = {cloud_52497, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc12_52481, undefined, t117431, uint32_t(3)); }), Value(({ double t117433 = (0.9 * num(({ const Value t117432[] = {get(q2_52478, NM(89), SITE(79437)), Value(0.0), Value(5.0)}; call(G.ease_27, undefined, t117432, uint32_t(3)); }))); (t117433 * (1.0 - (0.6 * num(get(q2_52478, NM(457), SITE(79438)))))); }))}; invoke(t117429, NM(59), SITE(79439), t117430, uint32_t(7)); }); });
}
double dusty2_52504 = ({ Value t117435 = ({ const Value t117434[] = {get(q2_52478, NM(827), SITE(79440)), Value(0.72), Value(1.0)}; call(G.ease_27, undefined, t117434, uint32_t(3)); }); (num(t117435) * (1.0 - (0.5 * num(get(q2_52478, NM(457), SITE(79441)))))); }); Value swarm_52505 = Value(function(w8344, "swarm", 1, {Value(dusty2_52504), css11_52480, mixc12_52481, L2_52482, air_52496, c2_52479, time_52484, q2_52478, Value(slim2_52493), Value(m3_52487), K_52477, z_52486, G14_52488, self}, 2));
Value foot7_52506 = Value(function(w8345, "foot7", 2, {q2_52478, Value(slim2_52493), time_52484, c2_52479, K_52477, z_52486, Value(m3_52487), soil_52498, Value(dusty2_52504), G14_52488, self}, 2));
(void)({ const Value t117436[] = {Value(false), Value(0.8)}; call(foot7_52506, undefined, t117436, uint32_t(2)); });
(void)({ const Value t117437[] = {Value(false)}; call(swarm_52505, undefined, t117437, uint32_t(1)); });
Value g_52507 = ({ const Value t117438 = c2_52479; ({ const Value t117439[] = {Value(0.0), y12_52502, Value(0.0), add(y02_52503, Value(1.0))}; invoke(t117438, NM(66), SITE(79442), t117439, uint32_t(4)); }); });
(void)({ const Value t117440 = g_52507; ({ const Value t117441[] = {Value(0.0), ({ const Value t117442[] = {cloud_52497, Value(0.0)}; call(css11_52480, undefined, t117442, uint32_t(2)); })}; invoke(t117440, NM(68), SITE(79443), t117441, uint32_t(2)); }); });
(void)({ const Value t117443 = g_52507; ({ const Value t117444[] = {Value(0.12), ({ const Value t117445[] = {cloud_52497, Value(0.8)}; call(css11_52480, undefined, t117445, uint32_t(2)); })}; invoke(t117443, NM(68), SITE(79444), t117444, uint32_t(2)); }); });
(void)({ const Value t117446 = g_52507; ({ const Value t117447[] = {Value(0.4), ({ const Value t117448[] = {cloud_52497, Value(0.97)}; call(css11_52480, undefined, t117448, uint32_t(2)); })}; invoke(t117446, NM(68), SITE(79445), t117447, uint32_t(2)); }); });
(void)({ const Value t117449 = g_52507; ({ const Value t117450[] = {Value(0.78), ({ const Value t117451[] = {({ const Value t117452[] = {cloud_52497, soil_52498, Value(0.25)}; call(mixc12_52481, undefined, t117452, uint32_t(3)); }), Value(0.95)}; call(css11_52480, undefined, t117451, uint32_t(2)); })}; invoke(t117449, NM(68), SITE(79446), t117450, uint32_t(2)); }); });
(void)({ const Value t117453 = g_52507; ({ const Value t117454[] = {Value(1.0), ({ const Value t117455[] = {({ const Value t117456[] = {cloud_52497, soil_52498, Value(0.6)}; call(mixc12_52481, undefined, t117456, uint32_t(3)); }), Value(0.9)}; call(css11_52480, undefined, t117455, uint32_t(2)); })}; invoke(t117453, NM(68), SITE(79447), t117454, uint32_t(2)); }); });
(void)f8346(1.2, 1.2, 0.14, g_52507, c2_52479, N8_52499, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488);
(void)f8346(1.1, 1.1, 0.3, g_52507, c2_52479, N8_52499, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488);
(void)f8346(1.0, 1.0, 1.0, g_52507, c2_52479, N8_52499, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488);
{ double i_52554 = 0.0;
for (; (i_52554 < 6.0); (i_52554 = (i_52554 + 1.0))) {
(void)({ double t117459 = (0.45 - (0.24 * i_52554)); f8346(t117459, 0.985, 0.055, ({ const Value t117458[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_52480, undefined, t117458, uint32_t(1)); }), c2_52479, N8_52499, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488); });
} }
{ double i_52555 = 0.0;
for (; (i_52555 < 5.0); (i_52555 = (i_52555 + 1.0))) {
(void)({ double t117463 = (0.97 - (0.015 * i_52555)); double t117464 = ((-0.1) - (0.17 * i_52555)); f8346(t117463, t117464, 0.05, ({ const Value t117461[] = {({ const Value t117462[] = {get(L2_52482, NM(399), SITE(79448)), WHITE30_52485, Value(0.4)}; call(mixc12_52481, undefined, t117462, uint32_t(3)); })}; call(css11_52480, undefined, t117461, uint32_t(1)); }), c2_52479, N8_52499, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488); });
} }
(void)({ const double t117465 = 1.0; set(c2_52479, NM(72), Value(t117465), SITE(79449)); t117465; });
{ double i_52556 = 0.0;
for (; (i_52556 < 11.0); (i_52556 = (i_52556 + 1.0))) {
{
const Value t117467 = listOf(f23(time_52484, Value(0.13), Value(i_52556), Value(87.0))); Value u_52557 = element(t117467, 0.0); Value r_52558 = element(t117467, 1.0); Value sh2_52559 = ({ const Value t117468[] = {Value(1.0)}; call(r_52558, undefined, t117468, uint32_t(1)); });
(void)({ const Value t117475 = ({ const Value t117469[] = {(less(sh2_52559, Value(0.5), 0) ? ({ const Value t117470[] = {cloud_52497, get(L2_52482, NM(399), SITE(79450)), Value(0.5)}; call(mixc12_52481, undefined, t117470, uint32_t(3)); }) : ({ const Value t117471[] = {cloud_52497, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc12_52481, undefined, t117471, uint32_t(3)); })), Value(({ double t117474 = (0.16 * num(({ const Value t117472[] = {u_52557, Value(0.0), Value(0.15)}; call(G.ease_27, undefined, t117472, uint32_t(3)); }))); (t117474 * (1.0 - num(({ const Value t117473[] = {u_52557, Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t117473, uint32_t(3)); })))); }))}; call(css11_52480, undefined, t117469, uint32_t(2)); }); set(c2_52479, NM(146), t117475, SITE(79451)); t117475; });
(void)({ const double t117478 = Jmax(1.0, ({ double t117477 = ((2.5 + (5.0 * num(({ const Value t117476[] = {Value(2.0)}; call(r_52558, undefined, t117476, uint32_t(1)); })))) * m3_52487); (t117477 * (1.0 + (2.0 * num(u_52557)))); })); set(c2_52479, NM(147), Value(t117478), SITE(79452)); t117478; });
(void)({ const Value t117479 = c2_52479; invoke(t117479, NM(148), SITE(79453), nullptr, uint32_t(0)); });
double h4_52560 = (tip2_52492 + (((H5_52489 * 0.86) - tip2_52492) * num(u_52557)));
if ((h4_52560 < (tip2_52492 + 4.0))) {
continue;
}
double w_52561 = (f8340(Value(h4_52560), q2_52478, slim2_52493, H5_52489, time_52484, tip2_52492) * m3_52487);
{ double e_52562 = 0.0;
for (; (e_52562 <= 6.0); (e_52562 = (e_52562 + 1.0))) {
{
double a2_52563 = (M_PI * (0.06 + ((0.88 * e_52562) / 6.0))); double X_52564 = (num(f8338(Value((h4_52560 + ((34.0 * e_52562) / 6.0))), K_52477, q2_52478, time_52484, z_52486)) - ((std::cos(a2_52563) * w_52561) * 0.93)); Value Y_52565 = add(f8339(Value((h4_52560 + ((34.0 * e_52562) / 6.0))), K_52477, G14_52488, z_52486), Value(((std::sin(a2_52563) * w_52561) * 0.16)));
(void)({ const Value t117481 = c2_52479; const Value t117482 = element(t117481, (truthy(e_52562) ? TX(56) : TX(57))); ({ const Value t117483[] = {Value(X_52564), Y_52565}; call(t117482, t117481, t117483, uint32_t(2)); }); });
}
} }
(void)({ const Value t117484 = c2_52479; invoke(t117484, NM(150), SITE(79454), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117485[] = {Value(true)}; call(swarm_52505, undefined, t117485, uint32_t(1)); });
(void)({ const Value t117486[] = {Value(true), Value(0.9)}; call(foot7_52506, undefined, t117486, uint32_t(2)); });
(void)({ const Value t117487 = get(self, NM(321), SITE(79455)); ({ const Value t117488[] = {c2_52479, ({ const Value t117489 = K_52477; ({ const Value t117490[] = {get(q2_52478, NM(300), SITE(79456)), z_52486}; invoke(t117489, NM(419), SITE(79457), t117490, uint32_t(2)); }); }), Value((num(y02_52503) - (3.0 * m3_52487))), Value(((((num(get(q2_52478, NM(313), SITE(79458))) * 2.4) * slim2_52493) + 34.0) * m3_52487)), Value((((num(get(q2_52478, NM(313), SITE(79459))) * 0.8) + 12.0) * m3_52487)), soil_52498, Value((0.8 * dusty2_52504))}; invoke(t117487, NM(59), SITE(79460), t117488, uint32_t(7)); }); });
(void)({ const Value t117491 = c2_52479; invoke(t117491, NM(61), SITE(79461), nullptr, uint32_t(0)); });
return undefined;
}
// cut 47790
Value w8350(const Call& c) { (void)c;     Value dx_52572 = c[0]; Value dy_52573 = c[1]; Value max13_52574 = c[2]; 
return Value(Jmin(1.0, (num(max13_52574) / ({ const double t117581 = Jhypot(num(dx_52572), num(dy_52573)); truthy(t117581) ? t117581 : 1.0; }))));
}
// sign 48320
Value w8394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52990 = c[0]; Value X_52991 = c[1]; 
const Value t118380 = K_52990; needObject(t118380); Value c2_52992 = get(t118380, NM(127), SITE(80232)); Value css11_52993 = get(t118380, NM(359), SITE(80233)); Value PX_52994 = get(t118380, NM(419), SITE(80234)); Value PY_52995 = get(t118380, NM(420), SITE(80235)); Value world_52996 = get(t118380, NM(308), SITE(80236)); Value f3_52997 = get(t118380, NM(101), SITE(80237)); Value dz_52998 = get(t118380, NM(409), SITE(80238)); Value L2_52999 = get(t118380, NM(97), SITE(80239)); Value WHITE30_53000 = get(t118380, NM(1001), SITE(80240)); Value BLACK22_53001 = get(t118380, NM(1002), SITE(80241)); double z_53002 = 26.6; double m3_53003 = (num(f3_52997) / num(add(Value(z_53002), dz_52998))); Value x_53004 = ({ const Value t118381[] = {X_52991, Value(z_53002)}; call(PX_52994, undefined, t118381, uint32_t(2)); }); Value y_53005 = ({ const Value t118382[] = {({ const Value t118383 = world_52996; ({ const Value t118384[] = {X_52991}; invoke(t118383, NM(481), SITE(80242), t118384, uint32_t(1)); }); }), Value(z_53002)}; call(PY_52995, undefined, t118382, uint32_t(2)); });
if ((less(x_53004, Value((num(get(get(K_52990, NM(259), SITE(80243)), NM(0), SITE(80244))) - 30.0)), 0) || less(x_53004, add(get(K_52990, NM(422), SITE(80245)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t118386 = ({ const Value t118385[] = {get(K_52990, NM(92), SITE(80246)), Value(0.9)}; call(css11_52993, undefined, t118385, uint32_t(2)); }); set(c2_52992, NM(146), t118386, SITE(80247)); t118386; });
(void)({ const double t118387 = 1.5; set(c2_52992, NM(147), Value(t118387), SITE(80248)); t118387; });
(void)({ const Value t118388 = c2_52992; invoke(t118388, NM(148), SITE(80249), nullptr, uint32_t(0)); });
(void)({ const Value t118389 = c2_52992; ({ const Value t118390[] = {x_53004, y_53005}; invoke(t118389, NM(149), SITE(80250), t118390, uint32_t(2)); }); });
(void)({ const Value t118391 = c2_52992; ({ const Value t118392[] = {x_53004, Value((num(y_53005) - (1.3 * m3_53003)))}; invoke(t118391, NM(62), SITE(80251), t118392, uint32_t(2)); }); });
(void)({ const Value t118393 = c2_52992; invoke(t118393, NM(150), SITE(80252), nullptr, uint32_t(0)); });
double r_53006 = (0.62 * m3_53003); double Y_53007 = (num(y_53005) - (1.75 * m3_53003)); double lum2_53008 = (0.45 + (0.55 * ({ Value t118394 = get(L2_52999, NM(389), SITE(80253)); Jmax(num(t118394), (truthy(get(K_52990, NM(384), SITE(80254))) ? 0.7 : 0.0)); })));
(void)({ const Value t118395 = TX(51); set(c2_52992, NM(125), t118395, SITE(80255)); t118395; });
(void)({ const Value t118396 = c2_52992; invoke(t118396, NM(148), SITE(80256), nullptr, uint32_t(0)); });
{ double i_53009 = 0.0;
for (; (i_53009 < 3.0); (i_53009 = (i_53009 + 1.0))) {
{
double a2_53010 = (((-M_PI) / 2.0) + (({ double t118398 = i_53009; (t118398 * G.TAU28_1319); }) / 3.0));
(void)({ const Value t118399 = c2_52992; const Value t118400 = element(t118399, (truthy(i_53009) ? TX(56) : TX(57))); ({ const Value t118401[] = {add(x_53004, Value((std::cos(a2_53010) * r_53006))), Value((Y_53007 + (std::sin(a2_53010) * r_53006)))}; call(t118400, t118399, t118401, uint32_t(2)); }); });
}
} }
(void)({ const Value t118402 = c2_52992; invoke(t118402, NM(158), SITE(80257), nullptr, uint32_t(0)); });
(void)({ const Value t118404 = ({ const Value t118403[] = {listed({Value((238.0 * lum2_53008)), Value((238.0 * lum2_53008)), Value((232.0 * lum2_53008))})}; call(css11_52993, undefined, t118403, uint32_t(1)); }); set(c2_52992, NM(49), t118404, SITE(80258)); t118404; });
(void)({ const Value t118405 = c2_52992; invoke(t118405, NM(74), SITE(80259), nullptr, uint32_t(0)); });
(void)({ const Value t118407 = ({ const Value t118406[] = {listed({Value((206.0 * lum2_53008)), Value((44.0 * lum2_53008)), Value((38.0 * lum2_53008))})}; call(css11_52993, undefined, t118406, uint32_t(1)); }); set(c2_52992, NM(146), t118407, SITE(80260)); t118407; });
(void)({ const double t118408 = (0.15 * m3_53003); set(c2_52992, NM(147), Value(t118408), SITE(80261)); t118408; });
(void)({ const Value t118409 = c2_52992; invoke(t118409, NM(150), SITE(80262), nullptr, uint32_t(0)); });
(void)({ const Value t118411 = ({ const Value t118410[] = {BLACK22_53001, Value(0.9)}; call(css11_52993, undefined, t118410, uint32_t(2)); }); set(c2_52992, NM(146), t118411, SITE(80263)); t118411; });
(void)({ const double t118412 = Jmax(1.0, (0.07 * m3_53003)); set(c2_52992, NM(147), Value(t118412), SITE(80264)); t118412; });
(void)({ const Value t118413 = c2_52992; invoke(t118413, NM(148), SITE(80265), nullptr, uint32_t(0)); });
for (Walk t118414(listed({Value(0.02), Value(0.2)})); t118414.next();) { Value e_53011 = t118414.now();
{
(void)({ const Value t118415 = c2_52992; ({ const Value t118416[] = {Value((num(x_53004) - (r_53006 * 0.42))), Value((Y_53007 + (r_53006 * num(e_53011))))}; invoke(t118415, NM(149), SITE(80266), t118416, uint32_t(2)); }); });
(void)({ const Value t118417 = c2_52992; ({ const Value t118418[] = {Value((num(x_53004) - (r_53006 * 0.2))), Value((Y_53007 + (r_53006 * (num(e_53011) - 0.14)))), x_53004, Value((Y_53007 + (r_53006 * num(e_53011))))}; invoke(t118417, NM(157), SITE(80267), t118418, uint32_t(4)); }); });
(void)({ const Value t118419 = c2_52992; ({ const Value t118420[] = {add(x_53004, Value((r_53006 * 0.2))), Value((Y_53007 + (r_53006 * num(add(e_53011, Value(0.14)))))), add(x_53004, Value((r_53006 * 0.42))), Value((Y_53007 + (r_53006 * num(e_53011))))}; invoke(t118419, NM(157), SITE(80268), t118420, uint32_t(4)); }); });
}
}
(void)({ const Value t118421 = c2_52992; invoke(t118421, NM(150), SITE(80269), nullptr, uint32_t(0)); });
return undefined;
}
// d 55570
Value f8658(Value c2_54681, double f3_54682, Value k_54683) { 
return (equal(k_54683, Value(2.0)) ? c2_54681 : listed({Value((num(element(c2_54681, 0.0)) * f3_54682)), Value((num(element(c2_54681, 1.0)) * f3_54682)), Value((num(element(c2_54681, 2.0)) * f3_54682))}));
}
// area 55817
Value w8675(const Call& c) { (void)c;   const Value c2_54742 = c.fn->held_()[0]; const Value X_54743 = c.fn->held_()[1]; const Value Y_54744 = c.fn->held_()[2]; const Value ink_54740 = c.fn->held_()[3]; const Value x_54737 = c.fn->held_()[4]; const Value m3_54739 = c.fn->held_()[5]; const Value dir_54741 = c.fn->held_()[6]; const Value y_54738 = c.fn->held_()[7];  Value l_54747 = c[0]; Value f3_54748 = c[1]; Value t121462 = c[2]; if (t121462.undef()) t121462 = Value(true); Value s2_54749 = t121462; 
(void)({ const Value t121463 = c2_54742; invoke(t121463, NM(148), SITE(82482), nullptr, uint32_t(0)); });
{ double i_54750 = 0.0;
for (; ({ double t121465 = i_54750; less(Value(t121465), lengthOf(l_54747, SITE(82483)), 0); }); (i_54750 = (i_54750 + 1.0))) {
(void)({ const Value t121466 = c2_54742; const Value t121467 = element(t121466, (truthy(i_54750) ? TX(56) : TX(57))); ({ const Value t121468[] = {f8673(element(element(l_54747, i_54750), 0.0), x_54737, m3_54739, dir_54741), Value(f8674(element(element(l_54747, i_54750), 1.0), y_54738, m3_54739))}; call(t121467, t121466, t121468, uint32_t(2)); }); });
} }
(void)({ const Value t121469 = c2_54742; invoke(t121469, NM(158), SITE(82484), nullptr, uint32_t(0)); });
if (truthy(f3_54748)) {
{
(void)({ const Value t121470 = f3_54748; set(c2_54742, NM(49), t121470, SITE(82485)); t121470; });
(void)({ const Value t121471 = c2_54742; invoke(t121471, NM(74), SITE(82486), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_54749)) {
{
(void)({ const Value t121472 = ink_54740; set(c2_54742, NM(146), t121472, SITE(82487)); t121472; });
(void)({ const Value t121473 = c2_54742; invoke(t121473, NM(150), SITE(82488), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// junk 57244
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value K_55359 = c[0]; Value i_55360 = c[1]; Value T4_55361 = c[2]; 
const Value t123027 = T4_55361; needObject(t123027); Value r_55362 = get(t123027, NM(313), SITE(83424)); const Value t123028 = K_55359; needObject(t123028); Value c2_55363 = get(t123028, NM(127), SITE(83425)); Value css11_55364 = get(t123028, NM(359), SITE(83426)); Value L2_55365 = get(t123028, NM(97), SITE(83427)); const Value t123032 = listOf(({ const Value t123029[] = {({ Value t123031 = get(K_55359, NM(90), SITE(83428)); add(t123031, Value((400.0 * num(({ const Value t123030[] = {Value(1.0)}; call(r_55362, undefined, t123030, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1551, undefined, t123029, uint32_t(4)); })); Value u_55366 = element(t123032, 0.0); Value off3_55367 = element(t123032, 1.0); Value turned3_55368 = element(t123032, 2.0); Value y_55369 = ({ const Value t123033 = K_55359; ({ const Value t123034[] = {Value(0.0), add(get(i_55360, NM(298), SITE(83429)), off3_55367)}; invoke(t123033, NM(420), SITE(83430), t123034, uint32_t(2)); }); }); Value x_55370 = ({ const Value t123035 = K_55359; ({ const Value t123036[] = {add(get(i_55360, NM(283), SITE(83431)), u_55366), add(get(i_55360, NM(298), SITE(83432)), off3_55367)}; invoke(t123035, NM(419), SITE(83433), t123036, uint32_t(2)); }); }); double m3_55371 = Jmax((({ Value t123038 = get(K_55359, NM(101), SITE(83434)); (num(t123038) / num(({ Value t123037 = add(get(i_55360, NM(298), SITE(83435)), off3_55367); add(t123037, get(K_55359, NM(409), SITE(83436))); }))); }) * 1.25), 0.5); Value P14_55372 = ({ const Value t123039[] = {K_55359, x_55370, y_55369, Value(m3_55371), get(T4_55361, NM(92), SITE(83437)), ({ const Value t123040[] = {turned3_55368, Value(0.3)}; call(G.broad_1552, undefined, t123040, uint32_t(2)); })}; call(G.pen3_1566, undefined, t123039, uint32_t(6)); });
(void)({ const double t123041 = 0.9; set(c2_55363, NM(147), Value(t123041), SITE(83438)); t123041; });
(void)({ const Value t123042[] = {K_55359, x_55370, y_55369, Value((27.0 * m3_55371)), Value((3.0 * m3_55371)), Value(0.3)}; call(G.mirrorOf_1613, undefined, t123042, uint32_t(6)); });
(void)({ const Value t123043 = P14_55372; ({ const Value t123044[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t123045 = T4_55361; ({ const Value t123046[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t123045, NM(366), SITE(83439), t123046, uint32_t(1)); }); })}; invoke(t123043, NM(596), SITE(83440), t123044, uint32_t(2)); }); });
(void)({ const Value t123047 = P14_55372; ({ const Value t123048[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t123049 = T4_55361; ({ const Value t123050[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t123049, NM(366), SITE(83441), t123050, uint32_t(1)); }); })}; invoke(t123047, NM(259), SITE(83442), t123048, uint32_t(5)); }); });
if ((m3_55371 > 0.8)) {
{ double e_55378 = 0.0;
for (; (e_55378 < 7.0); (e_55378 = (e_55378 + 1.0))) {
(void)({ const Value t123052 = P14_55372; ({ const Value t123053[] = {Value(((-8.4) + (e_55378 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t123054[] = {K_55359, ({ const Value t123055[] = {Value((10.0 + e_55378))}; call(r_55362, undefined, t123055, uint32_t(1)); })}; call(G.pane2_1565, undefined, t123054, uint32_t(2)); }), Value(false)}; invoke(t123052, NM(259), SITE(83443), t123053, uint32_t(6)); }); });
} }
}
(void)f8758((-7.0), 14.0, 6.5, P14_55372, T4_55361, m3_55371, css11_55364);
(void)f8758(0.6, 19.0, 8.6, P14_55372, T4_55361, m3_55371, css11_55364);
(void)f8758(8.8, 13.0, 6.0, P14_55372, T4_55361, m3_55371, css11_55364);
if (less(get(L2_55365, NM(79), SITE(83444)), Value(0.01), 1)) {
{
(void)({ const Value t123056[] = {K_55359, P14_55372, ({ const Value t123057 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t123058[] = {Value(function(w8760, "", 1, {}, 2))}; invoke(t123057, NM(41), SITE(83445), t123058, uint32_t(1)); }); }), G.WARM7_1557, Value(1.0), Value(1.4)}; call(G.lampRow_1616, undefined, t123056, uint32_t(6)); });
(void)({ const Value t123060 = ({ const Value t123059[] = {G.WARM7_1557, Value((0.2 * num(get(L2_55365, NM(79), SITE(83446)))))}; call(css11_55364, undefined, t123059, uint32_t(2)); }); set(c2_55363, NM(49), t123060, SITE(83447)); t123060; });
for (Walk t123061(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t123061.next();) { Value a2_55380 = t123061.now();
(void)({ const Value t123062 = c2_55363; ({ const Value t123063[] = {({ const Value t123064 = P14_55372; ({ const Value t123065[] = {a2_55380}; invoke(t123064, NM(300), SITE(83448), t123065, uint32_t(1)); }); }), add(y_55369, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t123062, NM(73), SITE(83449), t123063, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cranes 57425
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_55491 = c[0]; Value i_55492 = c[1]; Value T4_55493 = c[2]; 
const Value t123475 = T4_55493; needObject(t123475); Value r_55494 = get(t123475, NM(313), SITE(83702)); double m3_55495 = Jmax(num(get(T4_55493, NM(361), SITE(83703))), 0.3); Value P14_55496 = ({ const Value t123476[] = {K_55491, get(T4_55493, NM(300), SITE(83704)), add(get(T4_55493, NM(33), SITE(83705)), Value(2.0)), Value(m3_55495), get(T4_55493, NM(92), SITE(83706))}; call(G.pen3_1566, undefined, t123476, uint32_t(5)); }); Value q2_55497 = ({ const Value t123477 = T4_55493; ({ const Value t123478[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t123477, NM(366), SITE(83707), t123478, uint32_t(1)); }); });
(void)({ const double t123479 = 0.9; set(get(K_55491, NM(127), SITE(83708)), NM(147), Value(t123479), SITE(83709)); t123479; });
{ double j_55498 = 0.0;
for (; (j_55498 < 4.0); (j_55498 = (j_55498 + 1.0))) {
{
double a2_55499 = ((j_55498 - 1.5) * 62.0); double h4_55500 = (34.0 + (46.0 * num(({ const Value t123481[] = {Value(j_55498)}; call(r_55494, undefined, t123481, uint32_t(1)); })))); double turn4_55501 = ((std::sin(({ double t123482 = (num(get(K_55491, NM(90), SITE(83710))) * 0.05); (t123482 + (j_55498 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t123483 = P14_55496; ({ const Value t123484[] = {Value((a2_55499 - 12.0)), Value(0.0), Value(24.0), Value(h4_55500), q2_55497}; invoke(t123483, NM(259), SITE(83711), t123484, uint32_t(5)); }); });
if ((m3_55495 > 0.4)) {
(void)({ const Value t123485 = P14_55496; ({ const Value t123486[] = {({ const Value t123487 = global(NM(319), SITE(83712)); ({ const Value t123488[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w8772, "", 2, {Value(a2_55499), Value(h4_55500)}, 2))}; invoke(t123487, NM(320), SITE(83713), t123488, uint32_t(2)); }); }), ({ const Value t123489 = K_55491; ({ const Value t123490[] = {G.BLACK7_1558, Value(0.22)}; invoke(t123489, NM(359), SITE(83714), t123490, uint32_t(2)); }); }), Value(0.7)}; invoke(t123485, NM(372), SITE(83715), t123486, uint32_t(3)); }); });
}
(void)({ const Value t123491 = P14_55496; ({ const Value t123492[] = {listed({listed({listed({Value((a2_55499 + 15.0)), Value(0.0)}), listed({Value((a2_55499 + 15.0)), Value((h4_55500 + 24.0))})}), listed({listed({Value(((a2_55499 + 15.0) - (12.0 * turn4_55501))), Value((h4_55500 + 18.0))}), listed({Value(((a2_55499 + 15.0) + (40.0 * turn4_55501))), Value((h4_55500 + 18.0))})}), listed({listed({Value((a2_55499 + 15.0)), Value((h4_55500 + 24.0))}), listed({Value(((a2_55499 + 15.0) + (34.0 * turn4_55501))), Value((h4_55500 + 18.0))})}), listed({listed({Value((a2_55499 + 15.0)), Value((h4_55500 + 24.0))}), listed({Value(((a2_55499 + 15.0) - (10.0 * turn4_55501))), Value((h4_55500 + 18.0))})}), listed({listed({Value(((a2_55499 + 15.0) + (26.0 * turn4_55501))), Value((h4_55500 + 18.0))}), listed({Value(((a2_55499 + 15.0) + (26.0 * turn4_55501))), Value((h4_55500 + 4.0))})})}), ({ const Value t123493 = T4_55493; ({ const Value t123494[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t123493, NM(366), SITE(83716), t123494, uint32_t(1)); }); }), Value(1.1)}; invoke(t123491, NM(372), SITE(83717), t123492, uint32_t(3)); }); });
if (less(get(get(K_55491, NM(97), SITE(83718)), NM(79), SITE(83719)), Value(0.01), 1)) {
(void)({ const Value t123495 = T4_55493; ({ const Value t123496[] = {Value((((a2_55499 + 15.0) * m3_55495) / num(get(T4_55493, NM(361), SITE(83720))))), Value((((h4_55500 + 24.0) * m3_55495) / num(get(T4_55493, NM(361), SITE(83721)))))}; invoke(t123495, NM(278), SITE(83722), t123496, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 58879
Value w8922(const Call& c) { (void)c;   const Value k_56457 = c.fn->held_()[0]; const Value RG_56448 = c.fn->held_()[1];  Value e_56458 = c[0]; 
return ({ const bool t125778 = equal(element(e_56458, 0.0), k_56457); !t125778 ? Value(t125778) : ({ Value t125776; t125776 = ({ const Value t125777 = element(RG_56448, k_56457); if (t125777.none()) goto L125775; get(t125777, NM(2793), SITE(85152)); }); L125775: t125776; }); });
}
// oldshop 59865
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value l_56648 = restArgs(c, 0); 
return ({ Arr* t126052 = array(3); t126052->push(TX(6547)); t126052->push(G.oldshop__5493); spread(t126052, l_56648); const Value t126052r = call(G.whole_1710, undefined, t126052->a, uint32_t(t126052->n)); keep(t126052); t126052r; });
}
// backsOf 60518
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value land_56724 = c[0]; Value R3_56725 = c[1]; 
return ({ const Value t126124 = ({ Value t126120; t126120 = ({ const Value t126121 = G.LANDS_1746; const Value t126122 = element(t126121, get(land_56724, NM(1), SITE(85345))); if (t126122.none()) goto L126119; ({ const Value t126123[] = {R3_56725}; call(t126122, t126121, t126123, uint32_t(1)); }); }); L126119: t126120; }); truthy(t126124) ? t126124 : Value(array()); });
}
// domesNear 61141
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value w_57047 = c[0]; Value a2_57048 = c[1]; Value b_57049 = c[2]; 
Value l_57050 = construct(global(NM(161), SITE(85773)), nullptr, uint32_t(0));
for (Walk t126697(listed({a2_57048, Value((num(add(a2_57048, b_57049)) / 2.0)), b_57049})); t126697.next();) { Value s2_57051 = t126697.now();
{
Value c2_57052 = ({ const Value t126698[] = {w_57047, s2_57051}; call(G.chapter_1783, undefined, t126698, uint32_t(2)); });
if (truthy(({ const Value t126702 = ({ const Value t126700 = get(c2_57052, NM(822), SITE(85774)); !truthy(t126700) ? t126700 : Value(less(({ Value t126699 = get(get(c2_57052, NM(822), SITE(85775)), NM(1036), SITE(85776)); add(t126699, get(get(c2_57052, NM(822), SITE(85777)), NM(96), SITE(85778))); }), a2_57048, 1)); }); !truthy(t126702) ? t126702 : Value(less(Value(({ Value t126701 = get(get(c2_57052, NM(822), SITE(85779)), NM(1036), SITE(85780)); (num(t126701) - num(get(get(c2_57052, NM(822), SITE(85781)), NM(96), SITE(85782)))); })), b_57049, 0)); }))) {
(void)({ const Value t126703 = l_57050; ({ const Value t126704[] = {get(c2_57052, NM(822), SITE(85783))}; invoke(t126703, NM(573), SITE(85784), t126704, uint32_t(1)); }); });
}
}
}
return ({ Arr* t126705 = array(1); spread(t126705, l_57050); Value{t126705}; });
}
// function 61909
Value w9136(const Call& c) { (void)c;     Value v_57543 = c[0]; 
return Value((num(v_57543) * 0.4));
}
// sketch 62380
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57786 = c[0]; 
(void)({ const Value t128325 = E2_57786; ({ const Value t128326[] = {TX(6604), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t128325, NM(563), SITE(86621), t128326, uint32_t(5)); }); });
if (less(get(E2_57786, NM(900), SITE(86622)), Value(0.3), 1)) {
{
(void)({ const Value t128327 = get(E2_57786, NM(99), SITE(86623)); ({ const Value t128328[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t128329 = E2_57786; ({ const Value t128330[] = {G.POST_1842}; invoke(t128329, NM(368), SITE(86624), t128330, uint32_t(1)); }); }), Value(true)}; invoke(t128327, NM(259), SITE(86625), t128328, uint32_t(6)); }); });
(void)({ const Value t128331 = E2_57786; ({ const Value t128332[] = {Value(1.0), Value((-1.05)), made(SHAPE(1493), {TX(931), Value(1.0), Value(0.0)})}; invoke(t128331, NM(886), SITE(86626), t128332, uint32_t(3)); }); });
}
}
return undefined;
}
// function 64169
Value w9269(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57971 = c.fn->held_()[0]; const Value w_57970 = c.fn->held_()[1]; const Value side7_57972 = c.fn->held_()[2];   
bool hall2_57973 = ({ Value t128621 = get(q2_57971, NM(80), SITE(86840)); !equal(t128621, ({ 0.0; undefined; })); }); Value L2_57974 = (hall2_57973 ? ({ const Value t128622[] = {w_57970, q2_57971}; call(G.hallPlace_1866, undefined, t128622, uint32_t(2)); }) : ({ const Value t128623[] = {w_57970, q2_57971}; call(G.domePlace_1867, undefined, t128623, uint32_t(2)); }));
if (less(side7_57972, Value(0.0), 0)) {
return ({ const Value t128624 = global(NM(2), SITE(86841)); ({ const Value t128625[] = {({ const Value t128626 = global(NM(2), SITE(86842)); ({ const Value t128627[] = {L2_57974}; invoke(t128626, NM(1462), SITE(86843), t128627, uint32_t(1)); }); }), made(SHAPE(1526), {Value(function(w9270, "s", 1, {}, 2)), side7_57972, (hall2_57973 ? get(q2_57971, NM(314), SITE(86844)) : ({ Value t128628 = get(q2_57971, NM(1567), SITE(86845)); add(t128628, get(q2_57971, NM(96), SITE(86846))); }))})}; invoke(t128624, NM(542), SITE(86847), t128625, uint32_t(2)); }); });
}
Value sum5_57975 = (hall2_57973 ? ({ Value t128629 = get(q2_57971, NM(80), SITE(86848)); add(t128629, get(q2_57971, NM(343), SITE(86849))); }) : Value((2.0 * num(get(q2_57971, NM(1036), SITE(86850)))))); Value s2_57976 = Value(function(w9271, "s2", 1, {sum5_57975}, 2)); Value seed2_57977 = add(get(L2_57974, NM(296), SITE(86851)), Value(7.0));
if (hall2_57973) {
{
Value h4_57981 = ({ Obj* t128630 = object(2); copyInto(t128630, q2_57971); t128630->put(NM(296), seed2_57977); Value{t128630}; });
return ({ Obj* t128631 = object(11); copyInto(t128631, ({ const Value t128632[] = {w_57970, q2_57971}; call(G.hallPlace_1866, undefined, t128632, uint32_t(2)); })); t128631->put(NM(103), h4_57981); t128631->put(NM(1), add(TX(2001), seed2_57977)); t128631->put(NM(296), seed2_57977); t128631->put(NM(1545), get(L2_57974, NM(296), SITE(86852))); t128631->put(NM(301), side7_57972); t128631->put(NM(283), s2_57976); t128631->put(NM(449), get(q2_57971, NM(314), SITE(86853))); t128631->put(NM(479), Value(function(w9272, "ground", 1, {w_57970, s2_57976, q2_57971, sum5_57975}, 2))); t128631->put(NM(375), Value(function(w9273, "roof", 2, {h4_57981, w_57970}, 2))); t128631->put(NM(1542), Value(function(w9274, "may", 2, {h4_57981, w_57970}, 2))); Value{t128631}; });
}
}

return made(SHAPE(1527), {q2_57971, add(TX(1527), seed2_57977), seed2_57977, get(L2_57974, NM(296), SITE(86854)), TX(1421), side7_57972, s2_57976, ({ double t128633 = (60.0 - num(get(q2_57971, NM(1567), SITE(86855)))); add(Value(t128633), get(q2_57971, NM(96), SITE(86856))); }), Value(function(w9276, "a", 1, {q2_57971}, 2)), Value(function(w9277, "b", 1, {q2_57971}, 2)), Value(function(w9278, "ground", 1, {w_57970, s2_57976, q2_57971, sum5_57975}, 2)), Value(function(w9279, "may", 2, {q2_57971}, 2))});
}
// tone_ 65706
Value w9366(const Call& c) { (void)c;     Value K_58497 = c[0]; 
return Value(function(w9367, "", 1, {K_58497}, 2));
}
// function 67993
Value w9661(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0];  Value f3_59929 = c[0]; 
return add(({ const Value t132841[] = {f3_59929}; call(o_59919, undefined, t132841, uint32_t(1)); }), Value(0.7));
}
// function 68037
Value w9685(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0]; const Value x_60001 = c.fn->held_()[1];  Value f3_60003 = c[0]; 
return add(add(({ const Value t132906[] = {f3_60003}; call(o_59995, undefined, t132906, uint32_t(1)); }), x_60001), Value(0.06));
}
// apartX 69270
Value w9794(const Call& c) { (void)c;     Value a2_60568 = c[0]; Value b_60569 = c[1]; 
return Value(({ double t133783 = ({ double t133779 = ({ Value t133777 = element(a2_60568, 0.0); (num(t133777) - num(element(b_60569, 2.0))); }); Jmax(Jmax(0.0, t133779), ({ Value t133778 = element(b_60569, 0.0); (num(t133778) - num(element(a2_60568, 2.0))); })); }); Jhypot(t133783, ({ double t133782 = ({ Value t133780 = element(a2_60568, 1.0); (num(t133780) - num(element(b_60569, 3.0))); }); Jmax(Jmax(0.0, t133782), ({ Value t133781 = element(b_60569, 1.0); (num(t133781) - num(element(a2_60568, 3.0))); })); })); }));
}
// chute 69717
Value w9812(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_5668;
}
// foot7 71604
Value f10023(Value X_61684, Value o_61685, double dx_61686, Value dy_61687, Value F6_61653, Value land_61659) { 
double r_61688 = 0.0; Value h4_61689 = F6_61653;
{ double e_61690 = 0.0;
for (; (e_61690 < 3.0); (e_61690 = (e_61690 + 1.0))) {
{
(void)(h4_61689 = Value(({ double t136205 = (num(F6_61653) - 0.05); Jmin(t136205, num(({ const Value t136204[] = {add(X_61684, Value((dx_61686 * r_61688))), add(o_61685, Value((num(dy_61687) * r_61688)))}; call(land_61659, undefined, t136204, uint32_t(2)); }))); })));
(void)(r_61688 = f10017(Jmax(0.0, (num(F6_61653) - num(h4_61689)))));
}
} }
return listed({add(X_61684, Value((dx_61686 * r_61688))), add(o_61685, Value((num(dy_61687) * r_61688))), Value((num(h4_61689) - 0.15))});
}
// function 73670
Value w10216(const Call& c) { (void)c;     Value a2_63124 = c[0]; 
return listed({listed({a2_63124, Value((-2.9))}), listed({add(a2_63124, Value(0.04)), Value((-1.75))})});
}
// near23 74009
Value w10257(const Call& c) { (void)c;     Value K_63305 = c[0]; Value z_63306 = c[1]; 
const Value t139990 = K_63305; needObject(t139990); Value css11_63307 = get(t139990, NM(359), SITE(95009)); Value mixc12_63308 = get(t139990, NM(360), SITE(95010)); Value L2_63309 = get(t139990, NM(97), SITE(95011)); double dark4_63310 = (0.5 * (1.0 - num(get(L2_63309, NM(389), SITE(95012))))); Value mat5_63311 = Value(function(w10258, "mat5", 1, {css11_63307, mixc12_63308, K_63305, z_63306, L2_63309, Value(dark4_63310)}, 2));
(void)({ const Value t139991 = Value(function(w10259, "", 1, {K_63305, mat5_63311, css11_63307, mixc12_63308, z_63306, L2_63309, Value(dark4_63310)}, 2)); set(mat5_63311, NM(388), t139991, SITE(95013)); t139991; });
return mat5_63311;
}
// function 75448
Value w10398(const Call& c) { (void)c;      
return Value(0.0);
}
// function 76379
Value w10468(const Call& c) { (void)c;   const Value K_64265 = c.fn->held_()[0]; const Value i_64266 = c.fn->held_()[1]; Box* e_64282 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_64268 = c.fn->held_()[3];   
return ({ const Value t142221 = K_64265; ({ const Value t142222[] = {TX(988), ({ Value t142225 = ({ Value t142223 = add(get(i_64266, NM(283), SITE(96369)), Value(24.0)); add(t142223, Value((num(e_64282->v) * 6.0))); }); add(t142225, Value((2.0 * std::sin(num(({ double t142224 = (num(get(K_64265, NM(90), SITE(96370))) * 0.05); add(Value(t142224), e_64282->v); })))))); }), Value((num(get(i_64266, NM(298), SITE(96371))) - 1.0)), made(SHAPE(1648), {Value((less(({ const Value t142226[] = {add(Value(70.0), e_64282->v)}; call(r_64268, undefined, t142226, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t142227 = (num(get(K_64265, NM(90), SITE(96372))) * 0.2); (t142227 + (num(e_64282->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t142228 = listed({TX(6891), TX(6892), TX(6893)}); element(t142228, e_64282->v); }), TX(585), ({ double t142229 = (num(get(K_64265, NM(90), SITE(96373))) * 1.3); add(Value(t142229), e_64282->v); })})}; invoke(t142221, NM(923), SITE(96374), t142222, uint32_t(4)); }); });
}
// function 79112
Value w10696(const Call& c) { (void)c;   const Value R3_65280 = c.fn->held_()[0];  Value p_65284 = c[0]; 
return ({ Arr* t144552 = array(1); spread(t144552, p_65284); const Value t144552r = call(R3_65280, undefined, t144552->a, uint32_t(t144552->n)); keep(t144552); t144552r; });
}
// adobe 79247
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_65379 = c[0]; Value i_65380 = c[1]; Value T4_65381 = c[2]; 
Value P14_65382 = ({ const Value t144782[] = {K_65379, T4_65381, made(SHAPE(173), {Value((less(({ const Value t144783 = T4_65381; ({ const Value t144784[] = {Value(1.0)}; invoke(t144783, NM(313), SITE(97975), t144784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144782, uint32_t(3)); }); Value q2_65383 = ({ Value t144785 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t144785, Jmod(num(get(i_65380, NM(296), SITE(97976))), 3.0)); });
for (Walk t144786(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t144786.next();) { const Value t144787 = listOf(t144786.now()); Value a2_65384 = element(t144787, 0.0); Value b_65385 = element(t144787, 1.0); Value w_65386 = element(t144787, 2.0); Value h4_65387 = element(t144787, 3.0);
{
(void)({ const Value t144788 = P14_65382; ({ const Value t144789[] = {listed({listed({Value((num(a2_65384) - 0.25)), Value((num(b_65385) - 0.3))}), listed({a2_65384, Value((num(add(b_65385, h4_65387)) - 0.3))}), listed({add(a2_65384, Value(0.5)), add(b_65385, h4_65387)}), listed({Value((num(add(a2_65384, w_65386)) - 0.5)), add(b_65385, h4_65387)}), listed({add(a2_65384, w_65386), Value((num(add(b_65385, h4_65387)) - 0.3))}), listed({add(add(a2_65384, w_65386), Value(0.25)), Value((num(b_65385) - 0.3))})}), q2_65383}; invoke(t144788, NM(129), SITE(97977), t144789, uint32_t(2)); }); });
(void)({ const Value t144790 = P14_65382; ({ const Value t144791[] = {({ const Value t144792 = global(NM(319), SITE(97978)); ({ const Value t144793[] = {made(SHAPE(14), {Value(Jround((num(w_65386) / 1.6)))}), Value(function(w10711, "", 2, {a2_65384, b_65385, h4_65387}, 2))}; invoke(t144792, NM(320), SITE(97979), t144793, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65382, NM(361), SITE(97980))))))}; invoke(t144790, NM(372), SITE(97981), t144791, uint32_t(3)); }); });
}
}
(void)({ const Value t144794 = P14_65382; ({ const Value t144795[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t144794, NM(259), SITE(97982), t144795, uint32_t(5)); }); });
(void)({ const Value t144796 = P14_65382; ({ const Value t144797[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_65380, NM(296), SITE(97983)), made(SHAPE(29), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t144796, NM(380), SITE(97984), t144797, uint32_t(10)); }); });
(void)({ const Value t144798 = P14_65382; ({ const Value t144799[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_65380, NM(296), SITE(97985)), Value(1.0)), made(SHAPE(29), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t144798, NM(380), SITE(97986), t144799, uint32_t(10)); }); });
(void)({ const Value t144800 = P14_65382; ({ const Value t144801[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_65380, NM(296), SITE(97987)), Value(2.0)), made(SHAPE(29), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t144800, NM(380), SITE(97988), t144801, uint32_t(10)); }); });
(void)({ const Value t144802 = P14_65382; ({ const Value t144803[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_65380, NM(296), SITE(97989)), Value(3.0)), made(SHAPE(29), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t144802, NM(380), SITE(97990), t144803, uint32_t(10)); }); });
(void)({ const Value t144804 = P14_65382; ({ const Value t144805[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t144804, NM(372), SITE(97991), t144805, uint32_t(3)); }); });
(void)({ const Value t144806 = P14_65382; ({ const Value t144807[] = {({ Arr* t144808 = array(3); t144808->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t144808->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t144808, ({ const Value t144809 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t144810[] = {Value(function(w10712, "", 1, {}, 2))}; invoke(t144809, NM(41), SITE(97992), t144810, uint32_t(1)); }); })); Value{t144808}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t144806, NM(372), SITE(97993), t144807, uint32_t(3)); }); });
(void)({ const Value t144811 = P14_65382; ({ const Value t144812[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_65383}; invoke(t144811, NM(129), SITE(97994), t144812, uint32_t(2)); }); });
(void)({ const Value t144813 = P14_65382; ({ const Value t144814[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t144813, NM(130), SITE(97995), t144814, uint32_t(5)); }); });
{ double e_65391 = 0.0;
for (; (e_65391 < 6.0); (e_65391 = (e_65391 + 1.0))) {
(void)({ const Value t144816 = P14_65382; ({ const Value t144817[] = {Value(0.7), Value((2.2 - (e_65391 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t144816, NM(130), SITE(97996), t144817, uint32_t(5)); }); });
} }
(void)({ const Value t144818[] = {K_65379, i_65380, Value((num(get(i_65380, NM(298), SITE(97997))) - 1.0)), listed({listed({Value((-20.0)), TX(1297), ({ Value t144819 = G.PAINT_2521; element(t144819, Jmod(num(get(i_65380, NM(296), SITE(97998))), 7.0)); })})})}; call(G.cars2_2518, undefined, t144818, uint32_t(4)); });
(void)({ const Value t144820[] = {K_65379, i_65380, Value((num(get(i_65380, NM(298), SITE(97999))) - 1.0)), listed({listed({Value((num(get(P14_65382, NM(121), SITE(98000))) * 21.0)), made(SHAPE(7), {TX(640), Value(1.0)})})})}; call(G.people3_2517, undefined, t144820, uint32_t(4)); });
return undefined;
}
// slotgate 79355
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value K_65453 = c[0]; Value i_65454 = c[1]; Value T4_65455 = c[2]; 
Value P14_65456 = ({ const Value t144991[] = {K_65453, T4_65455, made(SHAPE(173), {Value((less(({ const Value t144992 = T4_65455; ({ const Value t144993[] = {Value(1.0)}; invoke(t144992, NM(313), SITE(98098), t144993, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t144991, uint32_t(3)); }); Value s2_65457 = get(i_65454, NM(296), SITE(98099)); Value top2_65458 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_65459 = 0.0;
for (; (e_65459 <= 26.0); (e_65459 = (e_65459 + 1.0))) {
{
double u_65460 = (e_65459 / 26.0);
(void)({ const Value t144995 = top2_65458; ({ const Value t144996[] = {listed({Value(((-62.0) + (124.0 * u_65460))), Value(({ double t145003 = ({ double t145001 = ({ double t144999 = ({ double t144997 = (11.0 + (3.0 * std::sin(num(add(Value((u_65460 * 7.0)), s2_65457))))); (t144997 + (2.4 * std::sin(((u_65460 * 17.0) + (num(s2_65457) * 2.0))))); }); (t144999 * num(({ const Value t144998[] = {Value(u_65460), Value(0.0), Value(0.16)}; call(G.ease_27, undefined, t144998, uint32_t(3)); }))); }); (t145001 * (1.0 - num(({ const Value t145000[] = {Value(u_65460), Value(0.8), Value(1.0)}; call(G.ease_27, undefined, t145000, uint32_t(3)); })))); }); (t145003 + (1.1 * num(({ const Value t145002[] = {s2_65457, Value(e_65459)}; call(G.hash_28, undefined, t145002, uint32_t(2)); })))); }))})}; invoke(t144995, NM(5), SITE(98100), t144996, uint32_t(1)); }); });
}
} }
(void)({ const Value t145004 = top2_65458; ({ const Value t145005[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t145004, NM(5), SITE(98101), t145005, uint32_t(1)); }); });
(void)({ const Value t145006[] = {K_65453, P14_65456, top2_65458, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2523, undefined, t145006, uint32_t(6)); });
(void)({ const Value t145007 = get(K_65453, NM(127), SITE(98102)); invoke(t145007, NM(54), SITE(98103), nullptr, uint32_t(0)); });
(void)({ const Value t145008 = P14_65456; ({ const Value t145009[] = {({ const Value t145010 = top2_65458; ({ const Value t145011[] = {Value(function(w10723, "", 1, {}, 2))}; invoke(t145010, NM(41), SITE(98104), t145011, uint32_t(1)); }); })}; invoke(t145008, NM(371), SITE(98105), t145009, uint32_t(1)); }); });
(void)({ const Value t145012 = get(K_65453, NM(127), SITE(98106)); invoke(t145012, NM(414), SITE(98107), nullptr, uint32_t(0)); });
(void)({ const Value t145013 = P14_65456; ({ const Value t145014[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t145013, NM(129), SITE(98108), t145014, uint32_t(3)); }); });
(void)({ const Value t145015 = P14_65456; ({ const Value t145016[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t145017 = K_65453; ({ const Value t145018[] = {({ const Value t145019 = get(K_65453, NM(97), SITE(98109)); ({ const Value t145020[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t145019, NM(393), SITE(98110), t145020, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_65453, NM(97), SITE(98111)), NM(389), SITE(98112))))))}; invoke(t145017, NM(359), SITE(98113), t145018, uint32_t(2)); }); }), Value(false)}; invoke(t145015, NM(129), SITE(98114), t145016, uint32_t(3)); }); });
(void)({ const Value t145021 = get(K_65453, NM(127), SITE(98115)); invoke(t145021, NM(61), SITE(98116), nullptr, uint32_t(0)); });
(void)({ const Value t145022[] = {K_65453, i_65454, Value((num(get(i_65454, NM(298), SITE(98117))) - 1.0)), listed({listed({Value((-17.0)), TX(1297), TX(6977)}), listed({Value((-24.0)), TX(1297), TX(6977)}), listed({Value(16.0), TX(6056), TX(7216)})})}; call(G.cars2_2518, undefined, t145022, uint32_t(4)); });
(void)({ const Value t145023[] = {K_65453, i_65454, Value((num(get(i_65454, NM(298), SITE(98118))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(200), {TX(639), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1666), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(177), {Value(1.0), TX(228)})}), listed({Value(2.6), made(SHAPE(1665), {TX(970), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(173), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1667), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2517, undefined, t145023, uint32_t(4)); });
(void)({ const Value t145024 = P14_65456; ({ const Value t145025[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t145024, NM(259), SITE(98119), t145025, uint32_t(5)); }); });
(void)({ const Value t145026 = P14_65456; ({ const Value t145027[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t145026, NM(259), SITE(98120), t145027, uint32_t(5)); }); });
(void)({ const Value t145028 = P14_65456; ({ const Value t145029[] = {TX(7217), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t145028, NM(60), SITE(98121), t145029, uint32_t(4)); }); });
return undefined;
}
// function 79398
Value w10726(const Call& c) { (void)c;     Value v_65482 = c[0]; 
return Value((num(v_65482) * 0.93));
}
// function 79969
Value w10772(const Call& c) { Globals& G = *now_; (void)c;   const double w_65780 = num(c.fn->held_()[0]);  Value __65788 = c[0]; Value e_65789 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_65780 + ((num(e_65789) * G.TAU8_338) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_65780 + ((num(e_65789) * G.TAU8_338) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_65780 + ((num(e_65789) * G.TAU8_338) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_65780 + ((num(e_65789) * G.TAU8_338) / 12.0))))))})});
}
// day7 80522
Value w10830(const Call& c) { (void)c;     Value K_66134 = c[0]; 
return Value(less(get(get(K_66134, NM(97), SITE(99354)), NM(465), SITE(99355)), Value((-2.0)), 1));
}
// goldcar 81000
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_66467 = c[0]; Value q2_66468 = c[1]; Value T4_66469 = c[2]; 
Value P14_66470 = f228(K_66467, T4_66469, made(SHAPE(173), {Value((less(({ const Value t147754 = T4_66469; ({ const Value t147755[] = {Value(1.0)}; invoke(t147754, NM(313), SITE(99852), t147755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t147756 = T4_66469; ({ const Value t147757[] = {get(T4_66469, NM(0), SITE(99853)), get(T4_66469, NM(33), SITE(99854)), Value(2.4)}; invoke(t147756, NM(82), SITE(99855), t147757, uint32_t(3)); }); });
(void)({ const Value t147758 = P14_66470; ({ const Value t147759[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t147758, NM(129), SITE(99856), t147759, uint32_t(2)); }); });
(void)({ const Value t147760 = P14_66470; ({ const Value t147761[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t147760, NM(129), SITE(99857), t147761, uint32_t(2)); }); });
for (Walk t147762(listed({Value((-1.4)), Value(1.4)})); t147762.next();) { Value a2_66471 = t147762.now();
(void)({ const Value t147763 = P14_66470; ({ const Value t147764[] = {a2_66471, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t147763, NM(130), SITE(99858), t147764, uint32_t(4)); }); });
}
{ double e_66472 = 0.0;
for (; (e_66472 < 5.0); (e_66472 = (e_66472 + 1.0))) {
(void)({ const Value t147766[] = {K_66467, q2_66468, Value(((e_66472 < 3.0) ? ((-4.4) + (e_66472 * 0.8)) : (1.2 + (e_66472 * 0.8)))), made(SHAPE(1699), {Value(((e_66472 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_66472) & i32(1.0))) ? TX(639) : ({ 0.0; undefined; })), ((e_66472 == 2.0) ? TX(216) : ({ 0.0; undefined; }))}), Value(e_66472)}; call(G.one4_2537, undefined, t147766, uint32_t(5)); });
} }
return undefined;
}
// species 82936
Value w11054(const Call& c) { (void)c;     Value r_67414 = c[0]; 
return (less(r_67414, Value(0.4), 0) ? listed({TX(7186), Value(7.0), Value(12.0)}) : (less(r_67414, Value(0.7), 0) ? listed({TX(7006), Value(1.0), Value(2.0)}) : listed({TX(7007), Value(1.0), Value(2.0)})));
}
// palm3 83161
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67558 = c[0]; 
double lean4_67560 = (0.2 * (num(f11080(1.0, s2_67558)) - 0.5)); Value L2_67561 = Value(array()); Value W6_67562 = listed({({ const Value t150378[] = {Value(0.0), Value(0.0), Value((lean4_67560 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick3_2588, undefined, t150378, uint32_t(6)); }), ({ const Value t150379[] = {Value((lean4_67560 * 0.5)), Value(0.5), Value(lean4_67560), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick3_2588, undefined, t150379, uint32_t(6)); })}); double n3_67563 = 9.0;
{ double i_67565 = 0.0;
for (; (i_67565 < n3_67563); (i_67565 = (i_67565 + 1.0))) {
{
double a2_67566 = ({ double t150381 = ((-1.9) + ((3.8 * i_67565) / (n3_67563 - 1.0))); (t150381 + (0.16 * (num(f11080((3.0 + i_67565), s2_67558)) - 0.5))); }); double r_67567 = (0.26 + (0.05 * num(f11080((20.0 + i_67565), s2_67558)))); double x_67568 = (lean4_67560 + (std::sin(a2_67566) * r_67567)); double y_67569 = ((0.84 + ((std::cos(a2_67566) * r_67567) * 0.62)) - (0.03 * std::fabs(a2_67566))); double cx_67570 = (lean4_67560 + ((std::sin(a2_67566) * r_67567) * 0.55)); double cy_67571 = ((0.84 + ((std::cos(a2_67566) * r_67567) * 0.62)) + 0.05);
(void)({ const Value t150382 = L2_67561; ({ const Value t150383[] = {listed({listed({Value(lean4_67560), Value(0.84)}), listed({Value(cx_67570), Value(cy_67571)}), listed({Value(x_67568), Value(y_67569)}), listed({Value((((cx_67570 * 0.96) + (lean4_67560 * 0.04)) + (std::cos(a2_67566) * 0.03))), Value((cy_67571 - 0.06))})})}; invoke(t150382, NM(5), SITE(101391), t150383, uint32_t(1)); }); });
}
} }
return ({ const Value t150384[] = {({ const Value t150385[] = {L2_67561, W6_67562}; call(G.many3_2587, undefined, t150385, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_2591, undefined, t150384, uint32_t(2)); });
}
// function 83850
Value w11208(const Call& c) { (void)c;   const Value K_68056 = c.fn->held_()[0]; const Value q2_68057 = c.fn->held_()[1];   
(void)({ const Value t151277 = K_68056; ({ const Value t151278[] = {add(get(q2_68057, NM(283), SITE(101866)), Value(13.0)), Value((num(get(q2_68057, NM(298), SITE(101867))) - 1.0)), ({ Obj* t151279 = object(5); copyInto(t151279, ({ const Value t151280 = K_68056; ({ const Value t151281[] = {get(q2_68057, NM(302), SITE(101868))}; invoke(t151280, NM(466), SITE(101869), t151281, uint32_t(1)); }); })); t151279->put(NM(10), TX(945)); t151279->put(NM(183), Value(2.0)); t151279->put(NM(168), TX(2081)); t151279->put(NM(121), Value((-1.0))); Value{t151279}; })}; invoke(t151277, NM(312), SITE(101870), t151278, uint32_t(3)); }); });
return undefined;
}
// tailor 83976
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_68148 = c[0]; Value q2_68149 = c[1]; Value T4_68150 = c[2]; 
Value P14_68151 = ({ const Value t151600[] = {K_68148, q2_68149, T4_68150}; call(G.straight2_2630, undefined, t151600, uint32_t(3)); });
(void)({ const Value t151601[] = {K_68148, P14_68151, Value(0.0), Value(3.4), Value(2.2), ({ const Value t151602 = T4_68150; ({ const Value t151603[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t151602, NM(74), SITE(102075), t151603, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t151601, uint32_t(6)); });
(void)({ const Value t151604 = P14_68151; ({ const Value t151605[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_68150, NM(365), SITE(102076)), Value(0.9)}; invoke(t151604, NM(372), SITE(102077), t151605, uint32_t(3)); }); });
{ Box* e_68152 = box(Value(0.0));
for (bool t151606 = false;; t151606 = true) { if (t151606) { e_68152 = box(e_68152->v); (e_68152->v = Value((num(e_68152->v) + 1.0)));
 } if (!less(e_68152->v, Value(4.0), 0)) break;
{
double a2_68153 = ((-1.5) + (num(e_68152->v) * 0.8)); Value col_68154 = ({ const Value t151607 = T4_68150; ({ const Value t151608[] = {({ const Value t151609 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t151610[] = {Value(function(w11224, "", 1, {q2_68149, Value(reinterpret_cast<uint64_t>(e_68152), 0)}, 2))}; invoke(t151609, NM(41), SITE(102078), t151610, uint32_t(1)); }); })}; invoke(t151607, NM(74), SITE(102079), t151608, uint32_t(1)); }); });
(void)({ const Value t151611 = P14_68151; ({ const Value t151612[] = {listed({listed({Value(a2_68153), Value(1.84)}), listed({Value((a2_68153 - 0.12)), Value(1.6)}), listed({Value((a2_68153 + 0.02)), Value(1.55)}), listed({Value((a2_68153 - 0.08)), Value(0.95)}), listed({Value((a2_68153 + 0.5)), Value(0.95)}), listed({Value((a2_68153 + 0.4)), Value(1.55)}), listed({Value((a2_68153 + 0.54)), Value(1.6)}), listed({Value((a2_68153 + 0.42)), Value(1.84)})}), col_68154}; invoke(t151611, NM(129), SITE(102080), t151612, uint32_t(2)); }); });
}
} }
(void)({ const Value t151613[] = {K_68148, P14_68151, T4_68150, Value(0.5), Value(1.2), ({ const Value t151614 = T4_68150; ({ const Value t151615[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t151614, NM(74), SITE(102081), t151615, uint32_t(1)); }); })}; call(G.table7_2639, undefined, t151613, uint32_t(6)); });
(void)({ const Value t151616 = P14_68151; ({ const Value t151617[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t151618 = T4_68150; ({ const Value t151619[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t151618, NM(74), SITE(102082), t151619, uint32_t(1)); }); })}; invoke(t151616, NM(129), SITE(102083), t151617, uint32_t(2)); }); });
(void)({ const Value t151620 = P14_68151; ({ const Value t151621[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t151622 = T4_68150; ({ const Value t151623[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t151622, NM(74), SITE(102084), t151623, uint32_t(1)); }); }), Value(true)}; invoke(t151620, NM(130), SITE(102085), t151621, uint32_t(5)); }); });
(void)({ const Value t151624 = K_68148; ({ const Value t151625[] = {Value((num(get(q2_68149, NM(283), SITE(102086))) - 0.5)), get(q2_68149, NM(298), SITE(102087)), ({ Obj* t151626 = object(3); copyInto(t151626, ({ const Value t151627 = K_68148; ({ const Value t151628[] = {get(q2_68149, NM(302), SITE(102088))}; invoke(t151627, NM(466), SITE(102089), t151628, uint32_t(1)); }); })); t151626->put(NM(94), TX(877)); t151626->put(NM(649), TX(1055)); Value{t151626}; })}; invoke(t151624, NM(312), SITE(102090), t151625, uint32_t(3)); }); });
return undefined;
}
// wide2 84165
Value w11243(const Call& c) { (void)c;     Value K_68247 = c[0]; Value i_68248 = c[1]; Value a2_68249 = c[2]; Value b_68250 = c[3]; 
return Value((({ Value t151903 = ({ const Value t151901 = K_68247; ({ const Value t151902[] = {add(get(i_68248, NM(283), SITE(102256)), b_68250), get(i_68248, NM(298), SITE(102257))}; invoke(t151901, NM(419), SITE(102258), t151902, uint32_t(2)); }); }); less(t151903, Value((num(get(get(K_68247, NM(259), SITE(102259)), NM(0), SITE(102260))) - 40.0)), 1); }) && ({ Value t151906 = ({ const Value t151904 = K_68247; ({ const Value t151905[] = {add(get(i_68248, NM(283), SITE(102261)), a2_68249), get(i_68248, NM(298), SITE(102262))}; invoke(t151904, NM(419), SITE(102263), t151905, uint32_t(2)); }); }); less(t151906, add(get(K_68247, NM(422), SITE(102264)), Value(40.0)), 0); })));
}
// kraal 84272
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68348 = c[0]; Value i_68349 = c[1]; Value T4_68350 = c[2]; 
if (!truthy(({ const Value t152121[] = {K_68348, i_68349, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t152121, uint32_t(4)); }))) {
return undefined;
}
double n3_68351 = (3.0 + double(i32((num(({ const Value t152122 = T4_68350; ({ const Value t152123[] = {Value(1.0)}; invoke(t152122, NM(313), SITE(102402), t152123, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_68352 = ({ const Value t152124[] = {K_68348}; call(G.lampOn2_2648, undefined, t152124, uint32_t(1)); }); Value wall4_68353 = ({ Value t152127 = G.CLAY2_2622; element(t152127, double(i32((num(({ const Value t152125 = T4_68350; ({ const Value t152126[] = {Value(2.0)}; invoke(t152125, NM(313), SITE(102403), t152126, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_68354 = (equal(get(get(K_68348, NM(309), SITE(102404)), NM(491), SITE(102405)), TX(7451)) || equal(get(K_68348, NM(488), SITE(102406)), TX(7451)));
{
double x_68360 = (f11258((n3_68351 - 1.0), n3_68351, T4_68350) + 15.0); Value P14_68361 = ({ const Value t152128[] = {K_68348, i_68349, T4_68350, Value(x_68360)}; call(G.at5_2650, undefined, t152128, uint32_t(4)); }); Value R3_68362 = ({ Value t152129 = get(T4_68350, NM(366), SITE(102407)); f3415(K_68348, P14_68361, t152129, 0.0, 8.5, get(i_68349, NM(296), SITE(102408))); });
(void)({ const Value t152130 = R3_68362; invoke(t152130, NM(107), SITE(102409), nullptr, uint32_t(0)); });
{ double j_68363 = 0.0;
for (; (j_68363 < 4.0); (j_68363 = (j_68363 + 1.0))) {
(void)({ const Value t152132 = K_68348; ({ const Value t152133[] = {(home2_68354 ? TX(1169) : (less(({ const Value t152134 = T4_68350; ({ const Value t152135[] = {Value(9.0)}; invoke(t152134, NM(313), SITE(102410), t152135, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1169) : TX(707))), Value(({ double t152136 = (num(add(get(i_68349, NM(283), SITE(102411)), Value(x_68360))) - 5.0); (t152136 + (j_68363 * 3.2)); })), get(i_68349, NM(298), SITE(102412)), made(SHAPE(1769), {Value((truthy(double(i32(j_68363) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t152137 = get(K_68348, NM(90), SITE(102413)); add(t152137, Value(j_68363)); }), Value(((j_68363 == 2.0) ? 0.8 : 0.1)), TX(7452), Value(double(i32(j_68363) & i32(3.0)))})}; invoke(t152132, NM(923), SITE(102414), t152133, uint32_t(4)); }); });
} }
(void)({ const Value t152138 = R3_68362; invoke(t152138, NM(473), SITE(102415), nullptr, uint32_t(0)); });
}
{ double e_68364 = 0.0;
for (; (e_68364 < n3_68351); (e_68364 = (e_68364 + 1.0))) {
{
Value P14_68365 = ({ const Value t152140[] = {K_68348, i_68349, T4_68350, Value(f11258(e_68364, n3_68351, T4_68350))}; call(G.at5_2650, undefined, t152140, uint32_t(4)); });
if (truthy(({ const bool t152143 = less(({ const Value t152141 = T4_68350; ({ const Value t152142[] = {Value((40.0 + e_68364))}; invoke(t152141, NM(313), SITE(102416), t152142, uint32_t(1)); }); }), Value(0.24), 0); !t152143 ? Value(t152143) : Value(e_68364); }))) { (void)({ const Value t152144[] = {K_68348, P14_68365, get(T4_68350, NM(366), SITE(102417)), ({ Value t152145 = get(i_68349, NM(296), SITE(102418)); add(t152145, Value(e_68364)); }), made(SHAPE(537), {Value((-3.0)), Value(6.2), lit6_68352, Value(false)})}; call(G.tinhouse_5718, undefined, t152144, uint32_t(5)); });
 } else { (void)({ const Value t152146[] = {K_68348, P14_68365, get(T4_68350, NM(366), SITE(102419)), ({ Value t152147 = get(i_68349, NM(296), SITE(102420)); add(t152147, Value((e_68364 * 3.0))); }), made(SHAPE(1770), {Value((2.1 + (0.7 * num(({ const Value t152148 = T4_68350; ({ const Value t152149[] = {Value((50.0 + e_68364))}; invoke(t152148, NM(313), SITE(102421), t152149, uint32_t(1)); }); }))))), (less(({ const Value t152150 = T4_68350; ({ const Value t152151[] = {Value((60.0 + e_68364))}; invoke(t152150, NM(313), SITE(102422), t152151, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_68353 : ({ 0.0; undefined; })), lit6_68352})}; call(G.rondavel_5717, undefined, t152146, uint32_t(5)); });
 }
}
} }
Value Q_68356 = ({ const Value t152152[] = {K_68348, i_68349, T4_68350, Value((f11258(0.0, n3_68351, T4_68350) - 6.0))}; call(G.at5_2650, undefined, t152152, uint32_t(4)); });
if (less(({ const Value t152153 = T4_68350; ({ const Value t152154[] = {Value(3.0)}; invoke(t152153, NM(313), SITE(102423), t152154, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f3414(K_68348, Q_68356, get(T4_68350, NM(366), SITE(102424)), 0.0, MISSING);
} else {
(void)({ double t152156 = (num(({ Value t152155 = get(i_68349, NM(283), SITE(102425)); add(t152155, Value(f11258(0.0, n3_68351, T4_68350))); })) - 7.0); Value t152157 = get(i_68349, NM(298), SITE(102426)); Value t152158 = get(i_68349, NM(296), SITE(102427)); f3420(K_68348, TX(7453), Value(t152156), t152157, Value(7.0), t152158, get(T4_68350, NM(366), SITE(102428)), undefined, undefined); });
}
Value W6_68357 = ({ const Value t152159[] = {K_68348, i_68349, T4_68350, Value((f11258(1.0, n3_68351, T4_68350) - 3.6))}; call(G.at5_2650, undefined, t152159, uint32_t(4)); });
(void)({ const Value t152160[] = {K_68348, ({ const Value t152161[] = {K_68348, get(i_68349, NM(296), SITE(102429)), Value(0.0)}; call(G.day10_2613, undefined, t152161, uint32_t(3)); }), Value(function(w11259, "", 0, {W6_68357, T4_68350, i_68349}, 2))}; call(G.show_2615, undefined, t152160, uint32_t(3)); });
Value nite_68358 = ({ const Value t152162[] = {K_68348, get(i_68349, NM(296), SITE(102430))}; call(G.lamp5_2614, undefined, t152162, uint32_t(2)); });
(void)({ const Value t152163[] = {K_68348, nite_68358, Value(function(w11260, "", 0, {K_68348, i_68349, T4_68350, Value(n3_68351)}, 2))}; call(G.show_2615, undefined, t152163, uint32_t(3)); });
(void)({ const Value t152164[] = {K_68348, Value((1.0 - num(nite_68358))), Value(function(w11261, "", 0, {K_68348, i_68349, Value(n3_68351), T4_68350}, 2))}; call(G.show_2615, undefined, t152164, uint32_t(3)); });
return undefined;
}
// bananas 85594
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68934 = c[0]; 
const Value t153994 = S37_68934; needObject(t153994); Value P14_68935 = get(t153994, NM(99), SITE(103677)); Value mat5_68936 = get(t153994, NM(366), SITE(103678));
(void)({ const Value t153995 = P14_68935; ({ const Value t153996[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_68934, NM(714), SITE(103679)), Value((num(get(S37_68934, NM(790), SITE(103680))) * 1.2))}; invoke(t153995, NM(372), SITE(103681), t153996, uint32_t(3)); }); });
(void)({ const Value t153997 = S37_68934; ({ const Value t153998[] = {Value(function(w11377, "", 0, {P14_68935, S37_68934, mat5_68936}, 2))}; invoke(t153997, NM(1012), SITE(103682), t153998, uint32_t(1)); }); });
(void)({ const Value t153999[] = {S37_68934, Value(0.4)}; call(G.seller_2687, undefined, t153999, uint32_t(2)); });
(void)({ const Value t154000[] = {S37_68934, listed({Value(2.4)})}; call(G.buyers_2688, undefined, t154000, uint32_t(2)); });
return undefined;
}
// treefern 86124
Value w11448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154724[] = {Value(4.0), ({ const Value t154725[] = {G.treefern_2711}; call(G.mid3_1591, undefined, t154725, uint32_t(1)); })}; call(G.set3_1574, undefined, t154724, uint32_t(2)); });
}
// function 88787
Value w11623(const Call& c) { (void)c;     Value __70525 = c[0]; Value e_70526 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70526) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70526) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70526), 3.0))))})});
}
// function 89099
Value w11658(const Call& c) { (void)c;   const Value c2_70739 = c.fn->held_()[0]; const Value T4_70734 = c.fn->held_()[1]; const Value K_70732 = c.fn->held_()[2]; const Value q2_70733 = c.fn->held_()[3];  const Value t159286 = listOf(c[0]); Value a2_70745 = element(t159286, 0.0); Value b_70746 = element(t159286, 1.0); Value k_70747 = element(t159286, 2.0); Value j_70748 = c[1]; 
(void)({ const Value t159287 = c2_70739; invoke(t159287, NM(54), SITE(106791), nullptr, uint32_t(0)); });
(void)({ const Value t159288 = c2_70739; ({ const Value t159289[] = {Value(0.0), Value(({ double t159290 = (-num(b_70746)); (t159290 * num(get(T4_70734, NM(361), SITE(106792)))); }))}; invoke(t159288, NM(120), SITE(106793), t159289, uint32_t(2)); }); });
(void)f11657(a2_70745, b_70746, k_70747, j_70748, K_70732, q2_70733);
(void)({ const Value t159291 = c2_70739; invoke(t159291, NM(61), SITE(106794), nullptr, uint32_t(0)); });
return undefined;
}
// bank 91205
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71374 = c[0]; Value X_71375 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160635[] = {sd_71374, Value(1420.0), Value((num(X_71375) / 2600.0))}; call(G.noise_29, undefined, t160635, uint32_t(3)); })))));
}
// function 92778
Value w11926(const Call& c) { (void)c;     Value a2_71819 = c[0]; Value b_71820 = c[1]; 
return Value(({ Value t161640 = element(b_71820, 3.0); (num(t161640) - num(element(a2_71819, 3.0))); }));
}
// reeflight 92861
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value K_71880 = c[0]; Value i_71881 = c[1]; Value T4_71882 = c[2]; 
Value P14_71883 = ({ const Value t161823[] = {K_71880, i_71881, T4_71882}; call(G.float_2873, undefined, t161823, uint32_t(3)); }); Value q2_71884 = ({ const Value t161824 = T4_71882; ({ const Value t161825[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161824, NM(366), SITE(108221), t161825, uint32_t(1)); }); }); const Value t161826 = K_71880; needObject(t161826); Value L2_71885 = get(t161826, NM(97), SITE(108222)); Value time_71886 = get(t161826, NM(90), SITE(108223));
(void)({ const Value t161827 = P14_71883; ({ const Value t161828[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_71884, Value(1.1)}; invoke(t161827, NM(372), SITE(108224), t161828, uint32_t(3)); }); });
(void)({ const Value t161829 = P14_71883; ({ const Value t161830[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161831 = T4_71882; ({ const Value t161832[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161831, NM(366), SITE(108225), t161832, uint32_t(1)); }); })}; invoke(t161829, NM(259), SITE(108226), t161830, uint32_t(5)); }); });
(void)({ const Value t161833 = P14_71883; ({ const Value t161834[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161835 = K_71880; ({ const Value t161836[] = {({ const Value t161837 = K_71880; ({ const Value t161838[] = {({ const Value t161839 = L2_71885; ({ const Value t161840[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161839, NM(393), SITE(108227), t161840, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_71885, NM(79), SITE(108228)))))}; invoke(t161837, NM(360), SITE(108229), t161838, uint32_t(3)); }); })}; invoke(t161835, NM(359), SITE(108230), t161836, uint32_t(1)); }); })}; invoke(t161833, NM(259), SITE(108231), t161834, uint32_t(5)); }); });
(void)({ const Value t161841 = P14_71883; ({ const Value t161842[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_71884}; invoke(t161841, NM(129), SITE(108232), t161842, uint32_t(2)); }); });
double a2_71887 = Jpow(Jmax(0.0, std::sin(num(({ double t161843 = (num(time_71886) * 0.9); add(Value(t161843), get(i_71881, NM(296), SITE(108233))); })))), 10.0);
(void)({ const Value t161844[] = {K_71880, ({ const Value t161845 = P14_71883; ({ const Value t161846[] = {Value(0.0)}; invoke(t161845, NM(300), SITE(108234), t161846, uint32_t(1)); }); }), ({ const Value t161847 = P14_71883; ({ const Value t161848[] = {Value(30.0)}; invoke(t161847, NM(367), SITE(108235), t161848, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_71887))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_71887)) * num(get(L2_71885, NM(79), SITE(108236)))))}; call(G.glow_1567, undefined, t161844, uint32_t(6)); });
return undefined;
}
// jogger 93595
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_72387 = c[0]; Value q2_72388 = c[1]; Value T4_72389 = c[2]; 
const Value t163543 = listOf(({ const Value t163539[] = {({ Value t163542 = get(K_72387, NM(90), SITE(109258)); add(t163542, Value((num(({ const Value t163540 = T4_72389; ({ const Value t163541[] = {Value(2.0)}; invoke(t163540, NM(313), SITE(109259), t163541, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn2_2904, undefined, t163539, uint32_t(3)); })); Value at11_72390 = element(t163543, 0.0); Value dir_72391 = element(t163543, 1.0);
(void)({ const Value t163544[] = {K_72387, add(get(q2_72388, NM(283), SITE(109260)), at11_72390), get(q2_72388, NM(298), SITE(109261)), get(q2_72388, NM(302), SITE(109262)), made(SHAPE(1821), {Value(0.0), Value(1.0), ({ Value t163545 = listed({TX(7709), TX(7710), TX(7711)}); element(t163545, Jmod(double(u32(num(get(q2_72388, NM(302), SITE(109263)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7706), TX(2183), dir_72391, Value((num(get(K_72387, NM(90), SITE(109264))) * 9.5)), Value(1.0)})}; call(G.swim_2878, undefined, t163544, uint32_t(5)); });
return undefined;
}
// S_2 93923
Value f12038(Value l_72662, double k_72659) { 
return ({ const Value t164364 = l_72662; ({ const Value t164365[] = {Value(function(w12039, "", 1, {Value(k_72659)}, 2))}; invoke(t164364, NM(41), SITE(109836), t164365, uint32_t(1)); }); });
}
// roll3 94377
Value w12069(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72788 = c[0]; Value k_72789 = c[1]; Value X_72790 = c[2]; Value z_72791 = c[3]; 
return Value(({ double t164712 = ({ double t164710 = (num(({ const Value t164708[] = {sd_72788, k_72789, Value((num(X_72790) / ((num(z_72791) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t164708, uint32_t(3)); })) * 0.6); (t164710 + (num(({ const Value t164709[] = {sd_72788, add(k_72789, Value(40.0)), Value((num(X_72790) / ((num(z_72791) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t164709, uint32_t(3)); })) * 0.27)); }); (t164712 + (num(({ const Value t164711[] = {sd_72788, add(k_72789, Value(80.0)), Value((num(X_72790) / ((num(z_72791) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t164711, uint32_t(3)); })) * 0.13)); }));
}
// gantries 95056
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_72951 = c[0]; Value i_72952 = c[1]; Value T4_72953 = c[2]; 
Value P14_72954 = ({ const Value t165028[] = {K_72951, i_72952, T4_72953}; call(G.float_2873, undefined, t165028, uint32_t(3)); }); const Value t165029 = T4_72953; needObject(t165029); Value r_72955 = get(t165029, NM(313), SITE(110214)); Value mat5_72956 = get(t165029, NM(366), SITE(110215)); Value m3_72957 = get(t165029, NM(361), SITE(110216)); Value steel_72958 = ({ const Value t165030[] = {({ Value t165031 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t165031, Jmod(num(get(i_72952, NM(296), SITE(110217))), 3.0)); })}; call(mat5_72956, undefined, t165030, uint32_t(1)); });
(void)({ const Value t165032 = P14_72954; ({ const Value t165033[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t165034[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_72956, undefined, t165034, uint32_t(1)); })}; invoke(t165032, NM(259), SITE(110218), t165033, uint32_t(5)); }); });
{ double e_72960 = 0.0;
for (; (e_72960 < 46.0); (e_72960 = (e_72960 + 1.0))) {
{
double h4_72961 = (1.0 + double(i32((num(({ const Value t165036[] = {Value(e_72960)}; call(r_72955, undefined, t165036, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_72962 = 0.0;
for (; (y_72962 < h4_72961); (y_72962 = (y_72962 + 1.0))) {
(void)({ const Value t165038 = P14_72954; ({ const Value t165039[] = {Value(((-186.0) + (e_72960 * 8.0))), Value((3.5 + (y_72962 * 2.7))), Value(7.4), Value(2.6), ({ const Value t165040[] = {({ Value t165043 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t165043, Jmod(num(({ double t165042 = ({ double t165041 = (e_72960 * 3.0); (t165041 + y_72962); }); add(Value(t165042), get(i_72952, NM(296), SITE(110219))); })), 5.0)); })}; call(mat5_72956, undefined, t165040, uint32_t(1)); }), Value(less(m3_72957, Value(1.2), 1))}; invoke(t165038, NM(259), SITE(110220), t165039, uint32_t(6)); }); });
} }
}
} }
Value S37_72959 = ({ const Value t165044[] = {K_72951, ({ const Value t165045 = K_72951; ({ const Value t165046[] = {Value((num(get(i_72952, NM(283), SITE(110221))) - 20.0)), Value((num(get(i_72952, NM(298), SITE(110222))) - 30.0))}; invoke(t165045, NM(419), SITE(110223), t165046, uint32_t(2)); }); }), ({ const Value t165047 = K_72951; ({ const Value t165048[] = {Value(0.0), Value((num(get(i_72952, NM(298), SITE(110224))) - 30.0))}; invoke(t165047, NM(420), SITE(110225), t165048, uint32_t(2)); }); }), Value(({ Value t165050 = get(K_72951, NM(101), SITE(110226)); (num(t165050) / num(({ double t165049 = (num(get(i_72952, NM(298), SITE(110227))) - 30.0); add(Value(t165049), get(K_72951, NM(409), SITE(110228))); }))); })), get(P14_72954, NM(365), SITE(110229))}; call(G.pen3_1566, undefined, t165044, uint32_t(5)); });
(void)({ const Value t165051 = S37_72959; ({ const Value t165052[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t165053[] = {({ const Value t165055 = ({ Value t165054 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t165054, double(i32(Jmod(num(get(i_72952, NM(296), SITE(110230))), 3.0)) ^ i32(1.0))); }); truthy(t165055) ? t165055 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_72956, undefined, t165053, uint32_t(1)); })}; invoke(t165051, NM(596), SITE(110231), t165052, uint32_t(2)); }); });
(void)({ const Value t165056 = S37_72959; ({ const Value t165057[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t165058[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72956, undefined, t165058, uint32_t(1)); })}; invoke(t165056, NM(259), SITE(110232), t165057, uint32_t(5)); }); });
(void)({ const Value t165059[] = {K_72951, S37_72959, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_72952, NM(296), SITE(110233)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2944, undefined, t165059, uint32_t(12)); });
(void)({ const Value t165060 = S37_72959; ({ const Value t165061[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t165062[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_72956, undefined, t165062, uint32_t(1)); })}; invoke(t165060, NM(259), SITE(110234), t165061, uint32_t(5)); }); });
{ double e_72963 = 0.0;
for (; (e_72963 < 14.0); (e_72963 = (e_72963 + 1.0))) {
{
double h4_72964 = (2.0 + double(i32((num(({ const Value t165064[] = {Value((60.0 + e_72963))}; call(r_72955, undefined, t165064, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_72965 = 0.0;
for (; (y_72965 < h4_72964); (y_72965 = (y_72965 + 1.0))) {
(void)({ const Value t165066 = S37_72959; ({ const Value t165067[] = {Value(((-80.0) + (e_72963 * 13.0))), Value((12.0 + (y_72965 * 2.7))), Value(12.4), Value(2.6), ({ const Value t165068[] = {({ Value t165071 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t165071, Jmod(num(({ double t165070 = ({ double t165069 = (e_72963 * 2.0); (t165069 + (y_72965 * 3.0)); }); add(Value(t165070), get(i_72952, NM(296), SITE(110235))); })), 5.0)); })}; call(mat5_72956, undefined, t165068, uint32_t(1)); }), Value(less(m3_72957, Value(1.2), 1))}; invoke(t165066, NM(259), SITE(110236), t165067, uint32_t(6)); }); });
} }
}
} }
for (Walk t165072(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t165072.next();) { Value a2_72966 = t165072.now();
{
bool up6_72967 = less(({ const Value t165073[] = {add(a2_72966, Value(200.0))}; call(r_72955, undefined, t165073, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t165074 = P14_72954; ({ const Value t165075[] = {listed({listed({listed({Value((num(a2_72966) - 8.0)), Value(3.0)}), listed({Value((num(a2_72966) - 8.0)), Value(40.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(3.0)}), listed({add(a2_72966, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_72966) - 8.0)), Value(22.0)}), listed({add(a2_72966, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_72966) - 8.0)), Value(40.0)}), listed({add(a2_72966, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(40.0)}), listed({add(a2_72966, Value(14.0)), Value(62.0)})})}), steel_72958, Value(Jmax(1.4, (1.7 * num(m3_72957))))}; invoke(t165074, NM(372), SITE(110237), t165075, uint32_t(3)); }); });
(void)({ const Value t165076 = P14_72954; ({ const Value t165077[] = {(up6_72967 ? listed({listed({listed({Value((num(a2_72966) - 22.0)), Value(40.0)}), listed({add(a2_72966, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(40.0)}), listed({add(a2_72966, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(62.0)}), listed({add(a2_72966, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_72966) - 22.0)), Value(40.0)}), listed({add(a2_72966, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(62.0)}), listed({add(a2_72966, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_72966, Value(14.0)), Value(62.0)}), listed({Value((num(a2_72966) - 20.0)), Value(40.0)})})})), steel_72958, Value(Jmax(1.3, (1.5 * num(m3_72957))))}; invoke(t165076, NM(372), SITE(110238), t165077, uint32_t(3)); }); });
if (less(get(get(K_72951, NM(97), SITE(110239)), NM(79), SITE(110240)), Value(0.01), 1)) {
(void)({ const Value t165078[] = {K_72951, P14_72954, listed({listed({add(a2_72966, Value(14.0)), Value(62.0)}), listed({add(a2_72966, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_1616, undefined, t165078, uint32_t(4)); });
}
}
}
(void)({ const Value t165079[] = {K_72951, P14_72954, ({ const Value t165080 = global(NM(319), SITE(110241)); ({ const Value t165081[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w12096, "", 2, {}, 2))}; invoke(t165080, NM(320), SITE(110242), t165081, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t165079, uint32_t(6)); });
return undefined;
}
// crawler 95942
Value w12176(const Call& c) { Globals& G = *now_; (void)c;     Value K_73563 = c[0]; Value i_73564 = c[1]; Value T4_73565 = c[2]; 
const Value t167126 = T4_73565; needObject(t167126); Value mat5_73566 = get(t167126, NM(366), SITE(111303)); Value r_73567 = get(t167126, NM(313), SITE(111304)); Value m3_73568 = get(t167126, NM(361), SITE(111305)); Value u_73569 = element(({ const Value t167127[] = {({ Value t167129 = get(K_73563, NM(90), SITE(111306)); add(t167129, Value((num(({ const Value t167128[] = {Value(1.0)}; call(r_73567, undefined, t167128, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn2_2904, undefined, t167127, uint32_t(3)); }), 0.0); Value P14_73570 = ({ const Value t167130[] = {K_73563, ({ Value t167131 = get(T4_73565, NM(300), SITE(111307)); add(t167131, Value((num(u_73569) * num(m3_73568)))); }), add(get(T4_73565, NM(33), SITE(111308)), Value(1.0)), m3_73568, get(T4_73565, NM(92), SITE(111309))}; call(G.pen3_1566, undefined, t167130, uint32_t(5)); }); Value st4_73571 = ({ const Value t167132[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_73566, undefined, t167132, uint32_t(1)); }); Value or_73572 = ({ const Value t167133[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_73566, undefined, t167133, uint32_t(1)); }); Value w_73573 = ({ const Value t167134[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73566, undefined, t167134, uint32_t(1)); });
for (Walk t167135(listed({Value((-17.0)), Value(9.0)})); t167135.next();) { Value x_73574 = t167135.now();
{
(void)({ const Value t167136 = P14_73570; ({ const Value t167137[] = {x_73574, Value(0.4), Value(9.0), Value(3.0), ({ const Value t167138[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_73566, undefined, t167138, uint32_t(1)); })}; invoke(t167136, NM(259), SITE(111310), t167137, uint32_t(5)); }); });
(void)({ const Value t167139 = P14_73570; ({ const Value t167140[] = {listed({listed({listed({add(x_73574, Value(0.6)), Value(1.9)}), listed({add(x_73574, Value(8.4)), Value(1.9)})})}), ({ const Value t167141[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_73566, undefined, t167141, uint32_t(1)); }), Value(1.4)}; invoke(t167139, NM(372), SITE(111311), t167140, uint32_t(3)); }); });
}
}
(void)({ const Value t167142 = P14_73570; ({ const Value t167143[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_73571}; invoke(t167142, NM(259), SITE(111312), t167143, uint32_t(5)); }); });
(void)({ const Value t167144 = P14_73570; ({ const Value t167145[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_73571}; invoke(t167144, NM(259), SITE(111313), t167145, uint32_t(5)); }); });
if (less(m3_73568, Value(0.7), 1)) {
(void)({ const Value t167146 = P14_73570; ({ const Value t167147[] = {({ const Value t167148[] = {P14_73570, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2975, undefined, t167148, uint32_t(6)); }), ({ const Value t167149[] = {K_73563, Value(0.2)}; call(G.dark3_2937, undefined, t167149, uint32_t(2)); }), Value(0.8)}; invoke(t167146, NM(372), SITE(111314), t167147, uint32_t(3)); }); });
}
(void)({ const Value t167150 = P14_73570; ({ const Value t167151[] = {({ Arr* t167152 = array(4); t167152->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t167152->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t167152, ({ const Value t167153 = global(NM(319), SITE(111315)); ({ const Value t167154[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w12177, "", 2, {}, 2))}; invoke(t167153, NM(320), SITE(111316), t167154, uint32_t(2)); }); })); spread(t167152, ({ const Value t167155 = global(NM(319), SITE(111317)); ({ const Value t167156[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w12178, "", 2, {}, 2))}; invoke(t167155, NM(320), SITE(111318), t167156, uint32_t(2)); }); })); Value{t167152}; }), st4_73571, Value(Jmax(1.1, (0.9 * num(m3_73568))))}; invoke(t167150, NM(372), SITE(111319), t167151, uint32_t(3)); }); });
(void)({ const Value t167157 = P14_73570; ({ const Value t167158[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_73571, Value(Jmax(1.1, (1.2 * num(m3_73568))))}; invoke(t167157, NM(372), SITE(111320), t167158, uint32_t(3)); }); });
(void)({ const Value t167159 = P14_73570; ({ const Value t167160[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_73572}; invoke(t167159, NM(129), SITE(111321), t167160, uint32_t(2)); }); });
(void)({ const Value t167161 = P14_73570; ({ const Value t167162[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_73573}; invoke(t167161, NM(129), SITE(111322), t167162, uint32_t(2)); }); });
(void)({ const Value t167163 = P14_73570; ({ const Value t167164[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_73573}; invoke(t167163, NM(129), SITE(111323), t167164, uint32_t(2)); }); });
for (Walk t167165(listed({Value((-2.6)), Value(11.9)})); t167165.next();) { Value x_73579 = t167165.now();
{
(void)({ const Value t167166 = P14_73570; ({ const Value t167167[] = {x_73579, Value(15.0), Value(3.9), Value(50.0), w_73573}; invoke(t167166, NM(259), SITE(111324), t167167, uint32_t(5)); }); });
(void)({ const Value t167168 = P14_73570; ({ const Value t167169[] = {listed({listed({x_73579, Value(65.0)}), listed({add(x_73579, Value(1.95)), Value(71.0)}), listed({add(x_73579, Value(3.9)), Value(65.0)})}), w_73573}; invoke(t167168, NM(129), SITE(111325), t167169, uint32_t(2)); }); });
(void)({ const Value t167170 = P14_73570; ({ const Value t167171[] = {x_73579, Value(40.0), Value(3.9), Value(1.4), ({ const Value t167172[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_73566, undefined, t167172, uint32_t(1)); }), Value(false)}; invoke(t167170, NM(259), SITE(111326), t167171, uint32_t(6)); }); });
}
}
(void)({ const Value t167173 = P14_73570; ({ const Value t167174[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t167175[] = {K_73563, Value(0.1)}; call(G.dark3_2937, undefined, t167175, uint32_t(2)); }), Value(false)}; invoke(t167173, NM(129), SITE(111327), t167174, uint32_t(3)); }); });
(void)({ const Value t167176 = P14_73570; ({ const Value t167177[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t167178[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_73566, undefined, t167178, uint32_t(1)); }), Value(false)}; invoke(t167176, NM(129), SITE(111328), t167177, uint32_t(3)); }); });
if (less(get(get(K_73563, NM(97), SITE(111329)), NM(79), SITE(111330)), Value(0.01), 1)) {
{
(void)({ const Value t167179[] = {K_73563, ({ const Value t167180 = P14_73570; ({ const Value t167181[] = {Value(5.0)}; invoke(t167180, NM(300), SITE(111331), t167181, uint32_t(1)); }); }), ({ const Value t167182 = P14_73570; ({ const Value t167183[] = {Value(50.0)}; invoke(t167182, NM(367), SITE(111332), t167183, uint32_t(1)); }); }), Value((56.0 * num(m3_73568))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_73563, NM(97), SITE(111333)), NM(79), SITE(111334)))))}; call(G.glow_1567, undefined, t167179, uint32_t(6)); });
(void)({ const Value t167184[] = {K_73563, P14_73570, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED13_2930}; call(G.lampRow_1616, undefined, t167184, uint32_t(4)); });
}
}
return undefined;
}
// day15 96827
Value w12272(const Call& c) { (void)c;     Value e_74082 = c[0]; 
return Value(less(get(e_74082, NM(79), SITE(112166)), Value(0.6), 0));
}
// plain5 96855
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value X_74122 = c[0]; Value z_74123 = c[1]; Value base9_74124 = c[2]; Value k_74125 = c[3]; Value sd_74126 = c[4]; 
Value n3_74127 = ({ const Value t168650[] = {sd_74126, k_74125, X_74122, Value(((num(z_74123) * 0.42) + 230.0)), Value(((num(z_74123) * 0.15) + 70.0)), Value(((num(z_74123) * 0.05) + 22.0))}; call(G.N32_3015, undefined, t168650, uint32_t(6)); });
return Value(({ double t168653 = ({ double t168651 = (num(base9_74124) - 0.8); (t168651 + ((Jmin(num(z_74123), 1400.0) * 0.0011) * num(n3_74127))); }); (t168653 + (less(z_74123, Value(1500.0), 1) ? (4.0 + ({ double t168652 = (0.0009 * num(z_74123)); (t168652 * num(add(Value(1.0), n3_74127))); })) : 0.0)); }));
}
// highland 97733
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value X_74218 = c[0]; Value z_74219 = c[1]; Value base9_74220 = c[2]; Value k_74221 = c[3]; Value sd_74222 = c[4]; 
double u_74223 = ({ double t168752 = ({ double t168750 = (num(({ const Value t168748[] = {sd_74222, k_74221, Value((num(X_74218) / ((num(z_74219) * 0.5) + 260.0)))}; call(G.noise_29, undefined, t168748, uint32_t(3)); })) * 0.74); (t168750 + (num(({ const Value t168749[] = {sd_74222, add(k_74221, Value(40.0)), Value((num(X_74218) / ((num(z_74219) * 0.19) + 90.0)))}; call(G.noise_29, undefined, t168749, uint32_t(3)); })) * 0.24)); }); (t168752 + (0.03 * num(({ const Value t168751[] = {sd_74222, add(k_74221, Value(80.0)), Value((num(X_74218) / ((num(z_74219) * 0.05) + 30.0)))}; call(G.noise_29, undefined, t168751, uint32_t(3)); })))); });
return Value(({ double t168761 = ({ double t168756 = (num(base9_74220) - 0.5); (t168756 - ({ double t168755 = (5.0 * num(({ const Value t168753[] = {z_74219, Value(62.0), Value(180.0)}; call(G.ease_27, undefined, t168753, uint32_t(3)); }))); (t168755 * (1.0 - num(({ const Value t168754[] = {z_74219, Value(300.0), Value(900.0)}; call(G.ease_27, undefined, t168754, uint32_t(3)); })))); })); }); (t168761 + (({ Value t168760 = ({ const Value t168757[] = {z_74219}; call(G.upTo_3030, undefined, t168757, uint32_t(1)); }); (num(t168760) * num(({ const Value t168758[] = {({ const Value t168759[] = {Value(u_74223), Value((-0.42)), Value(0.62)}; call(G.ease_27, undefined, t168759, uint32_t(3)); })}; call(G.S12_3027, undefined, t168758, uint32_t(1)); }))); }) * 0.95)); }));
}
// bays 98008
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value K_74295 = c[0]; Value P14_74296 = c[1]; Value x_74297 = c[2]; Value w_74298 = c[3]; Value b_74299 = c[4]; Value h4_74300 = c[5]; Value n3_74301 = c[6]; Value red_74302 = c[7]; Value s2_74303 = c[8]; Value t168883 = c[9]; if (t168883.undef()) t168883 = Value(1.0); Value open10_74304 = t168883; 
Value f3_74305 = ({ const Value t168884[] = {K_74295}; call(G.near6_1563, undefined, t168884, uint32_t(1)); }); Value wood4_74306 = ({ const Value t168885[] = {(truthy(red_74302) ? G.VERM_1637 : element(G.WOOD3_3042, 1.0))}; call(f3_74305, undefined, t168885, uint32_t(1)); }); double W6_74307 = (num(w_74298) / num(n3_74301));
(void)({ const Value t168886 = P14_74296; ({ const Value t168887[] = {Value((num(x_74297) - (num(w_74298) / 2.0))), b_74299, w_74298, h4_74300, ({ const Value t168888[] = {G.PLASTER3_3043}; call(f3_74305, undefined, t168888, uint32_t(1)); })}; invoke(t168886, NM(259), SITE(112309), t168887, uint32_t(5)); }); });
{ double e_74308 = 0.0;
for (; less(Value(e_74308), n3_74301, 0); (e_74308 = (e_74308 + 1.0))) {
{
double a2_74309 = ({ double t168890 = (num(x_74297) - (num(w_74298) / 2.0)); (t168890 + (e_74308 * W6_74307)); }); bool mid6_74310 = less(Value(std::fabs(({ double t168891 = e_74308; (t168891 - ((num(n3_74301) - 1.0) / 2.0)); }))), open10_74304, 2);
if (mid6_74310) {
(void)({ const Value t168892[] = {K_74295, P14_74296, Value((a2_74309 + 0.1)), b_74299, Value((W6_74307 - 0.2)), Value((num(h4_74300) * 0.72)), Value(4.0), s2_74303, wood4_74306}; call(G.shoji_3045, undefined, t168892, uint32_t(9)); });
} else {
{
(void)({ const Value t168893 = P14_74296; ({ const Value t168894[] = {Value((a2_74309 + 0.1)), b_74299, Value((W6_74307 - 0.2)), Value((num(h4_74300) * 0.34)), ({ const Value t168895[] = {(truthy(red_74302) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_74305, undefined, t168895, uint32_t(1)); })}; invoke(t168893, NM(259), SITE(112310), t168894, uint32_t(5)); }); });
if (less(get(P14_74296, NM(361), SITE(112311)), Value(3.0), 1)) {
(void)({ const Value t168896 = P14_74296; ({ const Value t168897[] = {({ const Value t168898 = global(NM(319), SITE(112312)); ({ const Value t168899[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w12354, "", 2, {Value(a2_74309), Value(W6_74307), b_74299, h4_74300}, 2))}; invoke(t168898, NM(320), SITE(112313), t168899, uint32_t(2)); }); }), ({ const Value t168900[] = {(truthy(red_74302) ? listed({Value(70.0), Value(110.0), Value(84.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_74305, undefined, t168900, uint32_t(1)); }), Value(1.0)}; invoke(t168896, NM(372), SITE(112314), t168897, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t168901 = P14_74296; ({ const Value t168902[] = {({ const Value t168903 = global(NM(319), SITE(112315)); ({ const Value t168904[] = {made(SHAPE(14), {add(n3_74301, Value(1.0))}), Value(function(w12355, "", 2, {x_74297, w_74298, Value(W6_74307), b_74299, h4_74300}, 2))}; invoke(t168903, NM(320), SITE(112316), t168904, uint32_t(2)); }); }), wood4_74306, Value(Jmax(1.2, (0.34 * num(get(P14_74296, NM(361), SITE(112317))))))}; invoke(t168901, NM(372), SITE(112318), t168902, uint32_t(3)); }); });
(void)({ const Value t168905 = P14_74296; ({ const Value t168906[] = {Value(((num(x_74297) - (num(w_74298) / 2.0)) - 0.2)), add(b_74299, Value((num(h4_74300) * 0.74))), add(w_74298, Value(0.4)), Value(0.26), wood4_74306, Value(false)}; invoke(t168905, NM(259), SITE(112319), t168906, uint32_t(6)); }); });
(void)({ const Value t168907 = P14_74296; ({ const Value t168908[] = {Value(((num(x_74297) - (num(w_74298) / 2.0)) - 0.2)), Value((num(add(b_74299, h4_74300)) - 0.3)), add(w_74298, Value(0.4)), Value(0.3), wood4_74306, Value(false)}; invoke(t168907, NM(259), SITE(112320), t168908, uint32_t(6)); }); });
return undefined;
}
// function 99161
Value w12390(const Call& c) { (void)c;     Value a2_74584 = c[0]; 
return listed({listed({a2_74584, Value(2.0)}), listed({a2_74584, Value(17.0)})});
}
// foxes 99891
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value K_75123 = c[0]; Value P14_75124 = c[1]; Value x_75125 = c[2]; Value d_75126 = c[3]; 
for (Walk t171211(listed({Value((-1.0)), Value(1.0)})); t171211.next();) { Value e_75127 = t171211.now();
{
Value a2_75128 = add(x_75125, Value((num(e_75127) * 1.5))); Value f3_75129 = ({ const Value t171213 = ({ const Value t171212[] = {K_75123}; call(G.near6_1563, undefined, t171212, uint32_t(1)); }); ({ const Value t171214[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t171213, undefined, t171214, uint32_t(1)); }); });
(void)({ const Value t171215 = P14_75124; ({ const Value t171216[] = {Value((num(a2_75128) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t171218 = ({ const Value t171217[] = {K_75123}; call(G.near6_1563, undefined, t171217, uint32_t(1)); }); ({ const Value t171219[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t171218, undefined, t171219, uint32_t(1)); }); })}; invoke(t171215, NM(259), SITE(113495), t171216, uint32_t(5)); }); });
(void)({ const Value t171220 = P14_75124; ({ const Value t171221[] = {listed({listed({Value((num(a2_75128) - ((0.3 * num(e_75127)) * num(d_75126)))), Value(0.9)}), listed({Value((num(a2_75128) - ((0.5 * num(e_75127)) * num(d_75126)))), Value(1.5)}), listed({Value((num(a2_75128) - ((0.3 * num(e_75127)) * num(d_75126)))), Value(1.9)}), listed({Value((num(a2_75128) - ((0.16 * num(e_75127)) * num(d_75126)))), Value(1.5)}), listed({a2_75128, Value(1.7)}), listed({add(a2_75128, Value(((0.06 * num(e_75127)) * num(d_75126)))), Value(2.05)}), listed({add(a2_75128, Value(((0.14 * num(e_75127)) * num(d_75126)))), Value(1.94)}), listed({add(a2_75128, Value(((0.24 * num(e_75127)) * num(d_75126)))), Value(2.04)}), listed({add(a2_75128, Value(((0.4 * num(e_75127)) * num(d_75126)))), Value(1.76)}), listed({add(a2_75128, Value(((0.2 * num(e_75127)) * num(d_75126)))), Value(1.6)}), listed({add(a2_75128, Value(((0.24 * num(e_75127)) * num(d_75126)))), Value(0.9)})}), f3_75129}; invoke(t171220, NM(129), SITE(113496), t171221, uint32_t(2)); }); });
(void)({ const Value t171222 = P14_75124; ({ const Value t171223[] = {Value((num(a2_75128) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t171225 = ({ const Value t171224[] = {K_75123}; call(G.near6_1563, undefined, t171224, uint32_t(1)); }); ({ const Value t171226[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t171225, undefined, t171226, uint32_t(1)); }); }), Value(false)}; invoke(t171222, NM(259), SITE(113497), t171223, uint32_t(6)); }); });
}
}
return undefined;
}
// stonelantern 100287
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value K_75318 = c[0]; Value q2_75319 = c[1]; Value T4_75320 = c[2]; 
Value P14_75321 = ({ const Value t171690[] = {K_75318, T4_75320}; call(G.at7_3092, undefined, t171690, uint32_t(2)); }); double n3_75322 = (1.0 + double(i32((num(({ const Value t171691 = T4_75320; ({ const Value t171692[] = {Value(1.0)}; invoke(t171691, NM(313), SITE(113755), t171692, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t171693 = T4_75320; ({ const Value t171694[] = {get(T4_75320, NM(0), SITE(113756)), get(T4_75320, NM(33), SITE(113757)), Value(0.6)}; invoke(t171693, NM(82), SITE(113758), t171694, uint32_t(3)); }); });
{ double e_75323 = 0.0;
for (; (e_75323 < n3_75322); (e_75323 = (e_75323 + 1.0))) {
(void)({ const Value t171696[] = {K_75318, P14_75321, Value(((e_75323 - ((n3_75322 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t171697[] = {get(q2_75319, NM(302), SITE(113759)), Value(e_75323)}; call(G.hash_28, undefined, t171697, uint32_t(2)); })))))}; call(G.lantern_3047, undefined, t171696, uint32_t(4)); });
} }
return undefined;
}
// function 101150
Value w12597(const Call& c) { (void)c;   const Value P14_75977 = c.fn->held_()[0]; const Value f3_75978 = c.fn->held_()[1];   
(void)({ const Value t173635 = P14_75977; ({ const Value t173636[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t173637[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_75978, undefined, t173637, uint32_t(1)); }), Value(1.6)}; invoke(t173635, NM(372), SITE(114883), t173636, uint32_t(3)); }); });
return undefined;
}
// ridge5 101571
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76106 = c[0]; Value k_76107 = c[1]; Value X_76108 = c[2]; Value a2_76109 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t173907[] = {sd_76106, k_76107, Value((num(X_76108) / num(a2_76109)))}; call(G.noise_29, undefined, t173907, uint32_t(3)); })), 0.3)));
}
// function 102174
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value e_76224 = c[0]; 
return ({ const Value t174019 = ({ const Value t174017[] = {e_76224}; call(G.white_3137, undefined, t174017, uint32_t(1)); }); !truthy(t174019) ? t174019 : ({ const Value t174018[] = {e_76224}; call(G.day16_3133, undefined, t174018, uint32_t(1)); }); });
}
// face 105467
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76912 = c[0]; 
(void)({ const Value t176498 = P14_76912; ({ const Value t176499[] = {({ const Value t176500[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3204, undefined, t176500, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t176498, NM(101), SITE(116235), t176499, uint32_t(2)); }); });
return undefined;
}
// face 108655
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77508 = c[0]; 
(void)({ const Value t180038 = P14_77508; ({ const Value t180039[] = {({ const Value t180040[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3204, undefined, t180040, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t180038, NM(101), SITE(117336), t180039, uint32_t(3)); }); });
return undefined;
}
// rim2 111063
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78186 = c[0]; Value r_78187 = c[1]; Value w_78188 = c[2]; Value col_78189 = c[3]; Value t184796 = c[4]; if (t184796.undef()) t184796 = Value(1.0); Value a2_78190 = t184796; 
Value e_78191 = ({ const Value t184797[] = {Value(0.0), Value(0.0), r_78187}; call(G.ov2_3362, undefined, t184797, uint32_t(3)); });
(void)({ const Value t184798 = P14_78186; ({ const Value t184799[] = {e_78191, w_78188, col_78189, Value(1.0)}; invoke(t184798, NM(330), SITE(118967), t184799, uint32_t(4)); }); });
(void)({ const Value t184800 = P14_78186; ({ const Value t184801[] = {e_78191, Value((num(w_78188) * 0.5)), TX(1578), Value((0.035 * num(a2_78190)))}; invoke(t184800, NM(330), SITE(118968), t184801, uint32_t(4)); }); });
(void)({ const Value t184802 = P14_78186; ({ const Value t184803[] = {glue({TX(2295), ({ const Value t184804[] = {Value(((-num(r_78187)) * 0.94))}; call(G.R_3354, undefined, t184804, uint32_t(1)); }), TX(25), ({ const Value t184805[] = {Value((num(r_78187) * 0.42))}; call(G.R_3354, undefined, t184805, uint32_t(1)); }), TX(9274), Value((num(r_78187) * 1.03)), TX(25), Value((num(r_78187) * 1.03)), TX(6197), ({ const Value t184806[] = {Value((num(r_78187) * 0.94))}; call(G.R_3354, undefined, t184806, uint32_t(1)); }), TX(25), ({ const Value t184807[] = {Value((num(r_78187) * 0.42))}; call(G.R_3354, undefined, t184807, uint32_t(1)); })}), Value((num(w_78188) * 0.22)), TX(1578), Value((0.2 * num(a2_78190)))}; invoke(t184802, NM(330), SITE(118969), t184803, uint32_t(4)); }); });
(void)({ const Value t184808 = P14_78186; ({ const Value t184809[] = {({ const Value t184810[] = {Value(0.0), Value(0.0), Value((num(r_78187) - (num(w_78188) / 2.0)))}; call(G.ov2_3362, undefined, t184810, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.55)}; invoke(t184808, NM(330), SITE(118970), t184809, uint32_t(4)); }); });
(void)({ const Value t184811 = P14_78186; ({ const Value t184812[] = {({ const Value t184813[] = {Value(0.0), Value(0.0), add(r_78187, Value((num(w_78188) / 2.0)))}; call(G.ov2_3362, undefined, t184813, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.55)}; invoke(t184811, NM(330), SITE(118971), t184812, uint32_t(4)); }); });
return undefined;
}
// dash 112365
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78479 = c[0]; 
(void)({ const Value t187558[] = {P14_78479, Value((-1.0)), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3374, undefined, t187558, uint32_t(6)); });
(void)({ const Value t187559 = P14_78479; ({ const Value t187560[] = {({ const Value t187561[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3363, undefined, t187561, uint32_t(5)); }), TX(1435)}; invoke(t187559, NM(101), SITE(119890), t187560, uint32_t(2)); }); });
(void)({ const Value t187562 = P14_78479; ({ const Value t187563[] = {({ const Value t187564[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3363, undefined, t187564, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t187562, NM(362), SITE(119891), t187563, uint32_t(4)); }); });
(void)({ const Value t187565 = P14_78479; ({ const Value t187566[] = {({ const Value t187567[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box5_3363, undefined, t187567, uint32_t(4)); }), TX(1435)}; invoke(t187565, NM(101), SITE(119892), t187566, uint32_t(2)); }); });
Value d_78480 = ({ const Value t187568[] = {TX(9823)}; call(G.shut_3360, undefined, t187568, uint32_t(1)); });
(void)({ const Value t187569 = P14_78479; ({ const Value t187570[] = {d_78480, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t187569, NM(101), SITE(119893), t187570, uint32_t(2)); }); });
(void)({ const Value t187571 = P14_78479; ({ const Value t187572[] = {d_78480, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t187571, NM(362), SITE(119894), t187572, uint32_t(4)); }); });
(void)({ const Value t187573 = P14_78479; ({ const Value t187574[] = {({ const Value t187575[] = {TX(9824)}; call(G.shut_3360, undefined, t187575, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t187573, NM(362), SITE(119895), t187574, uint32_t(4)); }); });
(void)({ const Value t187576[] = {P14_78479, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3371, undefined, t187576, uint32_t(7)); });
(void)({ const Value t187577 = P14_78479; ({ const Value t187578[] = {({ const Value t187579[] = {TX(9825)}; call(G.shut_3360, undefined, t187579, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t187577, NM(101), SITE(119896), t187578, uint32_t(2)); }); });
(void)({ const Value t187580 = P14_78479; ({ const Value t187581[] = {({ const Value t187582[] = {TX(9826)}; call(G.run4_3361, undefined, t187582, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t187580, NM(330), SITE(119897), t187581, uint32_t(4)); }); });
(void)({ const Value t187583 = P14_78479; ({ const Value t187584[] = {({ const Value t187585[] = {TX(9827)}; call(G.shut_3360, undefined, t187585, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t187583, NM(362), SITE(119898), t187584, uint32_t(4)); }); });
(void)({ const Value t187586[] = {P14_78479, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3371, undefined, t187586, uint32_t(7)); });
(void)({ const Value t187587 = P14_78479; ({ const Value t187588[] = {({ const Value t187589[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box5_3363, undefined, t187589, uint32_t(5)); }), TX(1435)}; invoke(t187587, NM(101), SITE(119899), t187588, uint32_t(2)); }); });
for (Walk t187590(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t187590.next();) { Value x_78481 = t187590.now();
(void)({ const Value t187591 = P14_78479; ({ const Value t187592[] = {({ const Value t187593[] = {x_78481, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_3363, undefined, t187593, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t187591, NM(101), SITE(119900), t187592, uint32_t(2)); }); });
}
(void)({ const Value t187594 = P14_78479; ({ const Value t187595[] = {TX(9828), Value(0.4), TX(2318), Value(0.8)}; invoke(t187594, NM(330), SITE(119901), t187595, uint32_t(4)); }); });
(void)({ const Value t187596 = P14_78479; ({ const Value t187597[] = {({ const Value t187598[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box5_3363, undefined, t187598, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t187596, NM(101), SITE(119902), t187597, uint32_t(3)); }); });
(void)({ const Value t187599 = P14_78479; ({ const Value t187600[] = {({ const Value t187601[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box5_3363, undefined, t187601, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t187599, NM(101), SITE(119903), t187600, uint32_t(2)); }); });
(void)({ const Value t187602 = P14_78479; ({ const Value t187603[] = {({ const Value t187604[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box5_3363, undefined, t187604, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t187602, NM(101), SITE(119904), t187603, uint32_t(3)); }); });
(void)({ const Value t187605 = P14_78479; ({ const Value t187606[] = {({ const Value t187607[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box5_3363, undefined, t187607, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t187605, NM(101), SITE(119905), t187606, uint32_t(2)); }); });
(void)({ const Value t187608 = P14_78479; ({ const Value t187609[] = {({ const Value t187610[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box5_3363, undefined, t187610, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t187608, NM(101), SITE(119906), t187609, uint32_t(3)); }); });
(void)({ const Value t187611 = P14_78479; ({ const Value t187612[] = {({ const Value t187613[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3363, undefined, t187613, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t187611, NM(101), SITE(119907), t187612, uint32_t(2)); }); });
(void)({ const Value t187614 = P14_78479; ({ const Value t187615[] = {({ const Value t187616[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3363, undefined, t187616, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t187614, NM(330), SITE(119908), t187615, uint32_t(4)); }); });
(void)({ const Value t187617 = P14_78479; ({ const Value t187618[] = {({ const Value t187619[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3363, undefined, t187619, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t187617, NM(101), SITE(119909), t187618, uint32_t(2)); }); });
(void)({ const Value t187620 = P14_78479; ({ const Value t187621[] = {({ const Value t187622[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3363, undefined, t187622, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t187620, NM(330), SITE(119910), t187621, uint32_t(4)); }); });
(void)({ const Value t187623[] = {P14_78479, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3371, undefined, t187623, uint32_t(7)); });
return undefined;
}
// mirror7 113448
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78722 = c[0]; Value x_78723 = c[1]; Value y_78724 = c[2]; Value t189621 = c[3]; if (t189621.undef()) t189621 = Value(34.0); Value w_78725 = t189621; Value t189622 = c[4]; if (t189622.undef()) t189622 = Value(9.0); Value h4_78726 = t189622; 
(void)(y_78724 = add(y_78724, Value(7.0)));
(void)({ const Value t189623 = P14_78722; ({ const Value t189624[] = {({ const Value t189625[] = {x_78723, add(({ Value t189626 = y_78724; add(t189626, Value((num(h4_78726) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box6_3413, undefined, t189625, uint32_t(4)); }), TX(1435)}; invoke(t189623, NM(101), SITE(120576), t189624, uint32_t(2)); }); });
(void)({ const Value t189627 = P14_78722; ({ const Value t189628[] = {({ const Value t189629[] = {x_78723, y_78724, w_78725, h4_78726, Value(3.0)}; call(G.box6_3413, undefined, t189629, uint32_t(5)); }), TX(1435)}; invoke(t189627, NM(101), SITE(120577), t189628, uint32_t(2)); }); });
(void)({ const Value t189630 = P14_78722; ({ const Value t189631[] = {({ const Value t189632[] = {x_78723, y_78724, Value((num(w_78725) - 2.4)), Value((num(h4_78726) - 2.4)), Value(2.0)}; call(G.box6_3413, undefined, t189632, uint32_t(5)); }), Value(({ Value t189633 = y_78724; (num(t189633) - (num(h4_78726) / 2.0)); })), ({ Value t189634 = y_78724; add(t189634, Value((num(h4_78726) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t189630, NM(362), SITE(120578), t189631, uint32_t(4)); }); });
return undefined;
}
// front 114034
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78839 = c[0]; 
Value D9_78840 = ({ const Value t190535[] = {G.F21_3427}; call(G.sym_3410, undefined, t190535, uint32_t(1)); });
(void)({ const Value t190536 = P14_78839; ({ const Value t190537[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t190536, NM(650), SITE(120948), t190537, uint32_t(3)); }); });
(void)({ const Value t190538 = P14_78839; ({ const Value t190539[] = {D9_78840}; invoke(t190538, NM(101), SITE(120949), t190539, uint32_t(1)); }); });
(void)({ const Value t190540[] = {P14_78839, D9_78840, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3414, undefined, t190540, uint32_t(5)); });
Value W6_78841 = TX(10379);
(void)({ const Value t190541[] = {P14_78839, W6_78841, TX(10380), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3417, undefined, t190541, uint32_t(6)); });
(void)({ const Value t190542 = P14_78839; ({ const Value t190543[] = {({ const Value t190544[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box6_3413, undefined, t190544, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t190542, NM(101), SITE(120950), t190543, uint32_t(3)); }); });
(void)({ const Value t190545 = P14_78839; ({ const Value t190546[] = {TX(10381), Value(0.9), TX(1435), Value(1.0)}; invoke(t190545, NM(330), SITE(120951), t190546, uint32_t(4)); }); });
(void)({ const Value t190547 = P14_78839; ({ const Value t190548[] = {TX(10382), Value(0.9), TX(1435), Value(1.0)}; invoke(t190547, NM(330), SITE(120952), t190548, uint32_t(4)); }); });
Value N8_78842 = TX(10383);
(void)({ const Value t190549 = P14_78839; ({ const Value t190550[] = {N8_78842, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.16)})})}; invoke(t190549, NM(362), SITE(120953), t190550, uint32_t(4)); }); });
(void)({ const Value t190551 = P14_78839; ({ const Value t190552[] = {TX(10384), Value(0.5), TX(2299), Value(0.85)}; invoke(t190551, NM(1710), SITE(120954), t190552, uint32_t(4)); }); });
(void)({ const Value t190553 = P14_78839; ({ const Value t190554[] = {TX(10385), Value(1.6), TX(1427), Value(0.28)}; invoke(t190553, NM(1710), SITE(120955), t190554, uint32_t(4)); }); });
Value G14_78843 = TX(10386);
(void)({ const Value t190555 = P14_78839; ({ const Value t190556[] = {G14_78843, TX(1435)}; invoke(t190555, NM(101), SITE(120956), t190556, uint32_t(2)); }); });
{ double x_78847 = (-36.0);
for (; (x_78847 <= 36.0); (void)(x_78847 = (x_78847 + 4.0))) {
(void)({ const Value t190558 = P14_78839; ({ const Value t190559[] = {glue({TX(2295), Value((x_78847 - 2.0)), TX(10387), Value((x_78847 - 2.0)), TX(10388)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t190558, NM(330), SITE(120957), t190559, uint32_t(4)); }); });
} }
(void)({ const Value t190560 = P14_78839; ({ const Value t190561[] = {TX(10389), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t190560, NM(330), SITE(120958), t190561, uint32_t(4)); }); });
(void)({ const Value t190562 = P14_78839; ({ const Value t190563[] = {G14_78843, Value(0.5), TX(2299), Value(0.8)}; invoke(t190562, NM(330), SITE(120959), t190563, uint32_t(4)); }); });
(void)({ const Value t190564 = P14_78839; ({ const Value t190565[] = {({ const Value t190566[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3412, undefined, t190566, uint32_t(3)); }), TX(1435)}; invoke(t190564, NM(101), SITE(120960), t190565, uint32_t(2)); }); });
(void)({ const Value t190567 = P14_78839; ({ const Value t190568[] = {({ const Value t190569[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3412, undefined, t190569, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t190567, NM(101), SITE(120961), t190568, uint32_t(3)); }); });
(void)({ const Value t190570 = P14_78839; ({ const Value t190571[] = {({ const Value t190572[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3412, undefined, t190572, uint32_t(3)); }), TX(1435), Value(0.7)}; invoke(t190570, NM(101), SITE(120962), t190571, uint32_t(3)); }); });
(void)({ const Value t190573 = P14_78839; ({ const Value t190574[] = {({ const Value t190575[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3412, undefined, t190575, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t190573, NM(330), SITE(120963), t190574, uint32_t(4)); }); });
Value L2_78844 = TX(10390);
(void)({ const Value t190576 = P14_78839; ({ const Value t190577[] = {L2_78844, TX(1435)}; invoke(t190576, NM(343), SITE(120964), t190577, uint32_t(2)); }); });
(void)({ const Value t190578 = P14_78839; ({ const Value t190579[] = {TX(10391), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t190578, NM(343), SITE(120965), t190579, uint32_t(2)); }); });
(void)({ const Value t190580 = P14_78839; ({ const Value t190581[] = {TX(1738), TX(10392), TX(1437)}; invoke(t190580, NM(383), SITE(120966), t190581, uint32_t(3)); }); });
(void)({ const Value t190582 = P14_78839; ({ const Value t190583[] = {({ const Value t190584[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3412, undefined, t190584, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t190582, NM(343), SITE(120967), t190583, uint32_t(2)); }); });
(void)({ const Value t190585 = P14_78839; ({ const Value t190586[] = {TX(318), ({ const Value t190587[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3412, undefined, t190587, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t190585, NM(383), SITE(120968), t190586, uint32_t(3)); }); });
(void)({ const Value t190588 = P14_78839; ({ const Value t190589[] = {({ const Value t190590[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3412, undefined, t190590, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t190588, NM(343), SITE(120969), t190589, uint32_t(2)); }); });
(void)({ const Value t190591 = P14_78839; ({ const Value t190592[] = {({ const Value t190593[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3412, undefined, t190593, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t190591, NM(343), SITE(120970), t190592, uint32_t(2)); }); });
(void)({ const Value t190594 = P14_78839; ({ const Value t190595[] = {TX(8019), TX(10393), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t190594, NM(383), SITE(120971), t190595, uint32_t(3)); }); });
(void)({ const Value t190596 = P14_78839; ({ const Value t190597[] = {TX(10394), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t190596, NM(343), SITE(120972), t190597, uint32_t(2)); }); });
(void)({ const Value t190598 = P14_78839; ({ const Value t190599[] = {TX(10395), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t190598, NM(1710), SITE(120973), t190599, uint32_t(4)); }); });
(void)({ const Value t190600 = P14_78839; ({ const Value t190601[] = {L2_78844, Value(0.5), TX(2299), Value(0.8)}; invoke(t190600, NM(1710), SITE(120974), t190601, uint32_t(4)); }); });
Value M6_78845 = TX(10396);
(void)({ const Value t190602 = P14_78839; ({ const Value t190603[] = {M6_78845, TX(1435)}; invoke(t190602, NM(101), SITE(120975), t190603, uint32_t(2)); }); });
{ double r_78848 = 0.0;
for (; (r_78848 < 4.0); (r_78848 = (r_78848 + 1.0))) {
{ double x_78849 = ((-36.0) + (Jmod(r_78848, 2.0) * 2.0));
for (; (x_78849 <= 36.0); (void)(x_78849 = (x_78849 + 4.0))) {
if (({ double t190606 = std::fabs(x_78849); (t190606 < (34.0 + (r_78848 * 1.6))); })) {
(void)({ const Value t190607 = P14_78839; ({ const Value t190608[] = {glue({TX(2295), Value((x_78849 - 1.6)), TX(25), Value((30.4 + (r_78848 * 3.0))), TX(10397)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t190607, NM(330), SITE(120976), t190608, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t190609 = P14_78839; ({ const Value t190610[] = {M6_78845, Value(0.5), TX(2299), Value(0.7)}; invoke(t190609, NM(330), SITE(120977), t190610, uint32_t(4)); }); });
Value F6_78846 = TX(10398);
(void)({ const Value t190611 = P14_78839; ({ const Value t190612[] = {F6_78846, TX(1435)}; invoke(t190611, NM(343), SITE(120978), t190612, uint32_t(2)); }); });
for (Walk t190613(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t190613.next();) { const Value t190614 = listOf(t190613.now()); Value y_78850 = element(t190614, 0.0); Value x_78851 = element(t190614, 1.0); Value q2_78852 = element(t190614, 2.0);
{
(void)({ const Value t190615 = P14_78839; ({ const Value t190616[] = {glue({TX(2295), q2_78852, TX(25), add(y_78850, Value(0.6)), TX(10399), add(y_78850, Value(0.4)), TX(10400), Value((num(y_78850) - 0.4)), TX(335), x_78851, TX(25), Value((num(y_78850) - 1.6)), TX(10401), Value((num(y_78850) - 1.6)), TX(10402), Value((num(y_78850) - 1.8)), TX(335), Value((num(q2_78852) - 0.5)), TX(25), Value((num(y_78850) - 1.4)), TX(2297)}), TX(2304)}; invoke(t190615, NM(343), SITE(120979), t190616, uint32_t(2)); }); });
(void)({ const Value t190617 = P14_78839; ({ const Value t190618[] = {glue({TX(2295), Value((num(q2_78852) - 0.2)), TX(25), add(y_78850, Value(0.5)), TX(10399), add(y_78850, Value(0.3)), TX(10400), Value((num(y_78850) - 0.5)), TX(335), x_78851, TX(25), Value((num(y_78850) - 1.6))}), Value(0.5), TX(2318), Value(0.8)}; invoke(t190617, NM(1710), SITE(120980), t190618, uint32_t(4)); }); });
}
}
(void)({ const Value t190619 = P14_78839; ({ const Value t190620[] = {F6_78846, Value(0.45), TX(2299), Value(0.6)}; invoke(t190619, NM(1710), SITE(120981), t190620, uint32_t(4)); }); });
(void)({ const Value t190621 = P14_78839; ({ const Value t190622[] = {TX(10403), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t190621, NM(362), SITE(120982), t190622, uint32_t(4)); }); });
(void)({ const Value t190623 = P14_78839; ({ const Value t190624[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t190623, NM(676), SITE(120983), t190624, uint32_t(4)); }); });
(void)({ const Value t190625 = P14_78839; ({ const Value t190626[] = {TX(10404), TX(1435)}; invoke(t190625, NM(101), SITE(120984), t190626, uint32_t(2)); }); });
(void)({ const Value t190627 = P14_78839; ({ const Value t190628[] = {TX(10405), Value(0.4), TX(2299), Value(0.5)}; invoke(t190627, NM(1710), SITE(120985), t190628, uint32_t(4)); }); });
(void)({ const Value t190629 = P14_78839; ({ const Value t190630[] = {TX(10406), Value(0.4), TX(2299), Value(0.35)}; invoke(t190629, NM(1710), SITE(120986), t190630, uint32_t(4)); }); });
return undefined;
}
// bonnet 114415
Value w13372(const Call& c) { (void)c;     Value P14_78919 = c[0]; 
(void)({ const Value t191203 = P14_78919; ({ const Value t191204[] = {TX(10529), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t191203, NM(362), SITE(121213), t191204, uint32_t(4)); }); });
(void)({ const Value t191205 = P14_78919; ({ const Value t191206[] = {TX(10530), Value(0.4), TX(2299), Value(0.6)}; invoke(t191205, NM(330), SITE(121214), t191206, uint32_t(4)); }); });
(void)({ const Value t191207 = P14_78919; ({ const Value t191208[] = {TX(10531), Value(0.9), TX(1435), Value(1.0)}; invoke(t191207, NM(330), SITE(121215), t191208, uint32_t(4)); }); });
(void)({ const Value t191209 = P14_78919; ({ const Value t191210[] = {TX(10532), Value(0.9), TX(1435), Value(1.0)}; invoke(t191209, NM(330), SITE(121216), t191210, uint32_t(4)); }); });
return undefined;
}
// s2 116000
Value f13451(Value d_79354, Value P14_79351, Value c2_79352) { 
(void)({ const Value t194009 = P14_79351; ({ const Value t194010[] = {d_79354, c2_79352}; invoke(t194009, NM(343), SITE(122301), t194010, uint32_t(2)); }); });
(void)({ const Value t194011 = P14_79351; ({ const Value t194012[] = {d_79354, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t194011, NM(1710), SITE(122302), t194012, uint32_t(4)); }); });
return undefined;
}
// bonnet 116338
Value w13460(const Call& c) { (void)c;     Value P14_79426 = c[0]; 
Value d_79427 = TX(11194);
(void)({ const Value t194545 = P14_79426; ({ const Value t194546[] = {d_79427, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t194545, NM(362), SITE(122517), t194546, uint32_t(4)); }); });
(void)({ const Value t194547 = P14_79426; ({ const Value t194548[] = {TX(11195), Value(0.6), TX(1368), Value(0.5)}; invoke(t194547, NM(330), SITE(122518), t194548, uint32_t(4)); }); });
(void)({ const Value t194549 = P14_79426; ({ const Value t194550[] = {TX(11196), Value(0.6), TX(1368), Value(0.5)}; invoke(t194549, NM(330), SITE(122519), t194550, uint32_t(4)); }); });
(void)({ const Value t194551 = P14_79426; ({ const Value t194552[] = {TX(11197), Value(0.8), TX(1435), Value(0.9)}; invoke(t194551, NM(330), SITE(122520), t194552, uint32_t(4)); }); });
return undefined;
}
// bonnet 118707
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80066 = c[0]; 
Value d_80067 = ({ const Value t198723[] = {TX(12018)}; call(G.shut_3360, undefined, t198723, uint32_t(1)); });
(void)({ const Value t198724 = P14_80066; ({ const Value t198725[] = {d_80067}; invoke(t198724, NM(101), SITE(124116), t198725, uint32_t(1)); }); });
(void)({ const Value t198726 = P14_80066; ({ const Value t198727[] = {d_80067, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t198726, NM(362), SITE(124117), t198727, uint32_t(4)); }); });
(void)({ const Value t198728 = P14_80066; ({ const Value t198729[] = {({ const Value t198730[] = {TX(12019)}; call(G.run4_3361, undefined, t198730, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198728, NM(330), SITE(124118), t198729, uint32_t(4)); }); });
(void)({ const Value t198731 = P14_80066; ({ const Value t198732[] = {({ const Value t198733[] = {TX(12020)}; call(G.run4_3361, undefined, t198733, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198731, NM(330), SITE(124119), t198732, uint32_t(4)); }); });
(void)({ const Value t198734 = P14_80066; ({ const Value t198735[] = {({ const Value t198736[] = {Value((-34.6)), Value((-15.4)), Value(2.4), Value(1.3)}; call(G.ov2_3362, undefined, t198736, uint32_t(4)); }), TX(1437)}; invoke(t198734, NM(101), SITE(124120), t198735, uint32_t(2)); }); });
(void)({ const Value t198737 = P14_80066; ({ const Value t198738[] = {({ const Value t198739[] = {Value(83.4), Value((-15.6)), Value(2.4), Value(1.3)}; call(G.ov2_3362, undefined, t198739, uint32_t(4)); }), TX(1437)}; invoke(t198737, NM(101), SITE(124121), t198738, uint32_t(2)); }); });
(void)({ const Value t198740 = P14_80066; ({ const Value t198741[] = {({ const Value t198742[] = {TX(12021)}; call(G.run4_3361, undefined, t198742, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t198740, NM(330), SITE(124122), t198741, uint32_t(4)); }); });
return undefined;
}
// rear 118776
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80081 = c[0]; 
(void)({ const Value t198839 = P14_80081; ({ const Value t198840[] = {({ const Value t198841[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t198841, uint32_t(4)); }), TX(1435)}; invoke(t198839, NM(101), SITE(124153), t198840, uint32_t(2)); }); });
(void)({ const Value t198842 = P14_80081; ({ const Value t198843[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t198842, NM(650), SITE(124154), t198843, uint32_t(3)); }); });
(void)({ const Value t198844 = P14_80081; ({ const Value t198845[] = {({ const Value t198846[] = {G.E55r_3498}; call(G.half2_3358, undefined, t198846, uint32_t(1)); })}; invoke(t198844, NM(101), SITE(124155), t198845, uint32_t(1)); }); });
(void)({ const Value t198847 = P14_80081; ({ const Value t198848[] = {({ const Value t198849[] = {G.E55r_3498}; call(G.half2_3358, undefined, t198849, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(1.0), TX(1648), Value(0.1)})})}; invoke(t198847, NM(362), SITE(124156), t198848, uint32_t(4)); }); });
(void)({ const Value t198850[] = {P14_80081, get(get(P14_80081, NM(133), SITE(124157)), NM(1034), SITE(124158)), Value(function(w13544, "", 0, {P14_80081}, 2))}; call(G.dress5_3368, undefined, t198850, uint32_t(3)); });
(void)({ const Value t198851 = P14_80081; ({ const Value t198852[] = {({ const Value t198853[] = {TX(12036)}; call(G.half2_3358, undefined, t198853, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198851, NM(101), SITE(124159), t198852, uint32_t(2)); }); });
(void)({ const Value t198854 = P14_80081; ({ const Value t198855[] = {({ const Value t198856[] = {TX(12036)}; call(G.half2_3358, undefined, t198856, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.8), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.18)})})}; invoke(t198854, NM(362), SITE(124160), t198855, uint32_t(4)); }); });
(void)({ const Value t198857 = P14_80081; ({ const Value t198858[] = {({ const Value t198859[] = {TX(12037)}; call(G.arch_3359, undefined, t198859, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198857, NM(330), SITE(124161), t198858, uint32_t(4)); }); });
Value L2_80082 = ({ const Value t198860[] = {TX(12038)}; call(G.shut_3360, undefined, t198860, uint32_t(1)); });
(void)({ const Value t198861 = P14_80081; ({ const Value t198862[] = {L2_80082, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t198861, NM(343), SITE(124162), t198862, uint32_t(2)); }); });
(void)({ const Value t198863 = P14_80081; ({ const Value t198864[] = {TX(23), ({ const Value t198865[] = {TX(12039)}; call(G.shut_3360, undefined, t198865, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t198863, NM(383), SITE(124163), t198864, uint32_t(3)); }); });
(void)({ const Value t198866 = P14_80081; ({ const Value t198867[] = {TX(294), ({ const Value t198868[] = {TX(12040)}; call(G.shut_3360, undefined, t198868, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t198866, NM(383), SITE(124164), t198867, uint32_t(3)); }); });
(void)({ const Value t198869 = P14_80081; ({ const Value t198870[] = {TX(2329), ({ const Value t198871[] = {TX(12041)}; call(G.shut_3360, undefined, t198871, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t198869, NM(383), SITE(124165), t198870, uint32_t(3)); }); });
(void)({ const Value t198872 = P14_80081; ({ const Value t198873[] = {TX(1738), ({ const Value t198874[] = {TX(12042)}; call(G.shut_3360, undefined, t198874, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t198872, NM(383), SITE(124166), t198873, uint32_t(3)); }); });
(void)({ const Value t198875 = P14_80081; ({ const Value t198876[] = {TX(12043), Value(0.4), TX(1435), Value(0.7)}; invoke(t198875, NM(1710), SITE(124167), t198876, uint32_t(4)); }); });
for (Walk t198877(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t198877.next();) { Value y_80085 = t198877.now();
(void)({ const Value t198878 = P14_80081; ({ const Value t198879[] = {glue({TX(12044), y_80085, TX(12045)}), Value(0.22), TX(1435), Value(0.4)}; invoke(t198878, NM(1710), SITE(124168), t198879, uint32_t(4)); }); });
}
(void)({ const Value t198880 = P14_80081; ({ const Value t198881[] = {L2_80082, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t198880, NM(1711), SITE(124169), t198881, uint32_t(4)); }); });
(void)({ const Value t198882 = P14_80081; ({ const Value t198883[] = {({ const Value t198884[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box5_3363, undefined, t198884, uint32_t(5)); }), TX(1435), Value(0.9)}; invoke(t198882, NM(343), SITE(124170), t198883, uint32_t(3)); }); });
(void)({ const Value t198885 = P14_80081; ({ const Value t198886[] = {({ const Value t198887[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box5_3363, undefined, t198887, uint32_t(5)); }), TX(1435), Value(0.55)}; invoke(t198885, NM(101), SITE(124171), t198886, uint32_t(3)); }); });
(void)({ const Value t198888 = P14_80081; ({ const Value t198889[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t198888, NM(676), SITE(124172), t198889, uint32_t(4)); }); });
(void)({ const Value t198890 = P14_80081; ({ const Value t198891[] = {({ const Value t198892[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3363, undefined, t198892, uint32_t(5)); }), TX(1435)}; invoke(t198890, NM(343), SITE(124173), t198891, uint32_t(2)); }); });
(void)({ const Value t198893 = P14_80081; ({ const Value t198894[] = {({ const Value t198895[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3363, undefined, t198895, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t198893, NM(1710), SITE(124174), t198894, uint32_t(4)); }); });
(void)({ const Value t198896[] = {P14_80081, get(get(P14_80081, NM(133), SITE(124175)), NM(1034), SITE(124176)), Value(function(w13545, "", 0, {P14_80081}, 2))}; call(G.dress5_3368, undefined, t198896, uint32_t(3)); });
(void)({ const Value t198897 = P14_80081; ({ const Value t198898[] = {({ const Value t198899[] = {TX(12046)}; call(G.arch_3359, undefined, t198899, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t198897, NM(330), SITE(124177), t198898, uint32_t(4)); }); });
(void)({ const Value t198900 = P14_80081; ({ const Value t198901[] = {({ const Value t198902[] = {TX(12047)}; call(G.arch_3359, undefined, t198902, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t198900, NM(330), SITE(124178), t198901, uint32_t(4)); }); });
(void)({ const Value t198903 = P14_80081; ({ const Value t198904[] = {({ const Value t198905[] = {TX(12048)}; call(G.half2_3358, undefined, t198905, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.86), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.8)})})}; invoke(t198903, NM(362), SITE(124179), t198904, uint32_t(4)); }); });
(void)({ const Value t198906 = P14_80081; ({ const Value t198907[] = {({ const Value t198908[] = {TX(12049)}; call(G.half2_3358, undefined, t198908, uint32_t(1)); }), TX(1435), Value(0.75)}; invoke(t198906, NM(101), SITE(124180), t198907, uint32_t(3)); }); });
(void)({ const Value t198909 = P14_80081; ({ const Value t198910[] = {({ const Value t198911[] = {TX(12050)}; call(G.arch_3359, undefined, t198911, uint32_t(1)); }), Value(0.4), TX(1368), Value(0.3)}; invoke(t198909, NM(330), SITE(124181), t198910, uint32_t(4)); }); });
(void)({ const Value t198912 = P14_80081; ({ const Value t198913[] = {({ const Value t198914[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3363, undefined, t198914, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198912, NM(101), SITE(124182), t198913, uint32_t(2)); }); });
(void)({ const Value t198915 = P14_80081; ({ const Value t198916[] = {({ const Value t198917[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3363, undefined, t198917, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t198915, NM(362), SITE(124183), t198916, uint32_t(4)); }); });
(void)({ const Value t198918 = P14_80081; ({ const Value t198919[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t198918, NM(257), SITE(124184), t198919, uint32_t(5)); }); });
(void)({ const Value t198920 = P14_80081; ({ const Value t198921[] = {({ const Value t198922[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box5_3363, undefined, t198922, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198920, NM(343), SITE(124185), t198921, uint32_t(2)); }); });
(void)({ const Value t198923 = P14_80081; ({ const Value t198924[] = {({ const Value t198925[] = {TX(12051)}; call(G.run4_3361, undefined, t198925, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t198923, NM(1710), SITE(124186), t198924, uint32_t(4)); }); });
return undefined;
}
// function 118865
Value w13550(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80087 = c.fn->held_()[0];   
Value c2_80090 = ({ const Value t199097[] = {TX(12092)}; call(G.shut_3360, undefined, t199097, uint32_t(1)); });
(void)({ const Value t199098 = P14_80087; ({ const Value t199099[] = {c2_80090}; invoke(t199098, NM(343), SITE(124250), t199099, uint32_t(1)); }); });
(void)({ const Value t199100 = P14_80087; ({ const Value t199101[] = {c2_80090, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t199100, NM(1711), SITE(124251), t199101, uint32_t(4)); }); });
return undefined;
}
// box7 120368
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value x02_80504 = c[0]; Value y02_80505 = c[1]; Value x12_80506 = c[2]; Value y12_80507 = c[3]; Value t201945 = c[4]; if (t201945.undef()) t201945 = Value(2.0); Value r_80508 = t201945; 
return glue({TX(2295), ({ const Value t201946[] = {add(x02_80504, r_80508)}; call(G.N5_3521, undefined, t201946, uint32_t(1)); }), TX(25), ({ const Value t201947[] = {y02_80505}; call(G.N5_3521, undefined, t201947, uint32_t(1)); }), TX(2296), ({ const Value t201948[] = {Value((num(x12_80506) - num(r_80508)))}; call(G.N5_3521, undefined, t201948, uint32_t(1)); }), TX(25), ({ const Value t201949[] = {y02_80505}; call(G.N5_3521, undefined, t201949, uint32_t(1)); }), TX(8021), ({ const Value t201950[] = {x12_80506}; call(G.N5_3521, undefined, t201950, uint32_t(1)); }), TX(25), ({ const Value t201951[] = {y02_80505}; call(G.N5_3521, undefined, t201951, uint32_t(1)); }), TX(335), ({ const Value t201952[] = {x12_80506}; call(G.N5_3521, undefined, t201952, uint32_t(1)); }), TX(25), ({ const Value t201953[] = {add(y02_80505, r_80508)}; call(G.N5_3521, undefined, t201953, uint32_t(1)); }), TX(2296), ({ const Value t201954[] = {x12_80506}; call(G.N5_3521, undefined, t201954, uint32_t(1)); }), TX(25), ({ const Value t201955[] = {Value((num(y12_80507) - num(r_80508)))}; call(G.N5_3521, undefined, t201955, uint32_t(1)); }), TX(8021), ({ const Value t201956[] = {x12_80506}; call(G.N5_3521, undefined, t201956, uint32_t(1)); }), TX(25), ({ const Value t201957[] = {y12_80507}; call(G.N5_3521, undefined, t201957, uint32_t(1)); }), TX(335), ({ const Value t201958[] = {Value((num(x12_80506) - num(r_80508)))}; call(G.N5_3521, undefined, t201958, uint32_t(1)); }), TX(25), ({ const Value t201959[] = {y12_80507}; call(G.N5_3521, undefined, t201959, uint32_t(1)); }), TX(2296), ({ const Value t201960[] = {add(x02_80504, r_80508)}; call(G.N5_3521, undefined, t201960, uint32_t(1)); }), TX(25), ({ const Value t201961[] = {y12_80507}; call(G.N5_3521, undefined, t201961, uint32_t(1)); }), TX(8021), ({ const Value t201962[] = {x02_80504}; call(G.N5_3521, undefined, t201962, uint32_t(1)); }), TX(25), ({ const Value t201963[] = {y12_80507}; call(G.N5_3521, undefined, t201963, uint32_t(1)); }), TX(335), ({ const Value t201964[] = {x02_80504}; call(G.N5_3521, undefined, t201964, uint32_t(1)); }), TX(25), ({ const Value t201965[] = {Value((num(y12_80507) - num(r_80508)))}; call(G.N5_3521, undefined, t201965, uint32_t(1)); }), TX(2296), ({ const Value t201966[] = {x02_80504}; call(G.N5_3521, undefined, t201966, uint32_t(1)); }), TX(25), ({ const Value t201967[] = {add(y02_80505, r_80508)}; call(G.N5_3521, undefined, t201967, uint32_t(1)); }), TX(8021), ({ const Value t201968[] = {x02_80504}; call(G.N5_3521, undefined, t201968, uint32_t(1)); }), TX(25), ({ const Value t201969[] = {y02_80505}; call(G.N5_3521, undefined, t201969, uint32_t(1)); }), TX(335), ({ const Value t201970[] = {add(x02_80504, r_80508)}; call(G.N5_3521, undefined, t201970, uint32_t(1)); }), TX(25), ({ const Value t201971[] = {y02_80505}; call(G.N5_3521, undefined, t201971, uint32_t(1)); }), TX(2297)});
}
// skyJob 121149
Value w13700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80944 = c[0]; 
(void)({ const Value t203088 = made(SHAPE(1926), {get(q2_80944, NM(304), SITE(125690)), ({ const Value t203086 = get(self, NM(432), SITE(125691)); ({ const Value t203087[] = {q2_80944}; invoke(t203086, NM(2984), SITE(125692), t203087, uint32_t(1)); }); })}); set(self, NM(1804), t203088, SITE(125693)); t203088; });
return undefined;
}
// function 121966
Value w13782(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_81389 = c[0]; 
return ({ const Value t204446 = get(self, NM(1699), SITE(126972)); ({ const Value t204447[] = {({ Obj* t204448 = object(2); copyInto(t204448, q2_81389); t204448->put(NM(310), ({ const Value t204449 = self; ({ const Value t204450[] = {get(q2_81389, NM(310), SITE(126973))}; invoke(t204449, NM(1049), SITE(126974), t204450, uint32_t(1)); }); })); Value{t204448}; })}; invoke(t204446, NM(3034), SITE(126975), t204447, uint32_t(1)); }); });
}
// function 122314
Value w13813(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_81492 = c.fn->held_()[0]; const Value sc_81525 = c.fn->held_()[1]; const Value s2_81491 = c.fn->held_()[2]; const Value eye3_81513 = c.fn->held_()[3]; const Value lit6_81526 = c.fn->held_()[4];  Value w2_81598 = c[0]; 
(void)({ const Value t205282 = gl_81492; ({ const Value t205283[] = {TX(6699), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_81598})}; invoke(t205282, NM(328), SITE(127717), t205283, uint32_t(2)); }); });
for (Walk t205284(({ const Value t205289 = ({ const Value t205287 = ({ Arr* t205285 = array(1); spread(t205285, ({ const Value t205286 = get(sc_81525, NM(449), SITE(127718)); invoke(t205286, NM(1122), SITE(127719), nullptr, uint32_t(0)); })); Value{t205285}; }); ({ const Value t205288[] = {Value(function(w13814, "", 1, {s2_81491}, 2))}; invoke(t205287, NM(4), SITE(127720), t205288, uint32_t(1)); }); }); ({ const Value t205290[] = {Value(function(w13815, "", 2, {}, 2))}; invoke(t205289, NM(21), SITE(127721), t205290, uint32_t(1)); }); })); t205284.next();) { Value q2_81602 = t205284.now();
{
(void)({ const Value t205291 = gl_81492; ({ const Value t205292[] = {get(q2_81602, NM(89), SITE(127722))}; invoke(t205291, NM(896), SITE(127723), t205292, uint32_t(1)); }); });
(void)f13810(q2_81602, gl_81492, lit6_81526);
Value e_81603 = ({ const Value t205293 = self; ({ const Value t205294[] = {q2_81602, eye3_81513}; invoke(t205293, NM(3101), SITE(127724), t205294, uint32_t(2)); }); }); double d_81604 = ({ const double t205296 = ({ Value t205295 = element(e_81603, 0.0); Jhypot(num(t205295), num(element(e_81603, 2.0))); }); truthy(t205296) ? t205296 : 1.0; });
(void)({ const Value t205297 = gl_81492; ({ const Value t205298[] = {TX(1981), e_81603}; invoke(t205297, NM(328), SITE(127725), t205298, uint32_t(2)); }); });
(void)({ const Value t205299 = gl_81492; ({ const Value t205300[] = {TX(522), (truthy(get(q2_81602, NM(955), SITE(127729))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_81602, NM(106), SITE(127728))) ? listed({Value(std::sin(num(get(q2_81602, NM(80), SITE(127726))))), Value((-std::cos(num(get(q2_81602, NM(80), SITE(127727))))))}) : listed({Value(((-num(element(e_81603, 2.0))) / d_81604)), Value((num(element(e_81603, 0.0)) / d_81604))})))}; invoke(t205299, NM(328), SITE(127730), t205300, uint32_t(2)); }); });
(void)({ const Value t205301 = gl_81492; ({ const Value t205302[] = {get(q2_81602, NM(361), SITE(127731))}; invoke(t205301, NM(429), SITE(127732), t205302, uint32_t(1)); }); });
}
}
return undefined;
}
// function 122397
Value w13824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_81623 = c[0]; Value i_81624 = c[1]; 
return add(v2_81623, element(get(self, NM(781), SITE(127769)), i_81624));
}
// sh2 123871
Value w14002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82585 = c[0]; Value b_82586 = c[1]; 
return ({ const Value t207327[] = {({ Arr* t207328 = array(2); spread(t207328, ({ const Value t207329 = a2_82585; ({ const Value t207330[] = {Value(function(w14003, "", 2, {a2_82585, self}, 2))}; invoke(t207329, NM(41), SITE(129501), t207330, uint32_t(1)); }); })); spread(t207328, ({ const Value t207333 = ({ const Value t207332 = ({ Arr* t207331 = array(1); spread(t207331, b_82586); Value{t207331}; }); invoke(t207332, NM(160), SITE(129502), nullptr, uint32_t(0)); }); ({ const Value t207334[] = {Value(function(w14004, "", 2, {b_82586, self}, 2))}; invoke(t207333, NM(41), SITE(129503), t207334, uint32_t(1)); }); })); Value{t207328}; }), Value(true)}; call(G.curve3_3636, undefined, t207327, uint32_t(2)); });
}
// upright2 125438
Value w14107(const Call& c) { (void)c;     Value box10_82938 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t209270 = get(box10_82938, NM(103), SITE(130459)); less(t209270, get(box10_82938, NM(32), SITE(130460)), 1); }) : ({ Value t209271 = global(NM(35), SITE(130461)); less(t209271, global(NM(34), SITE(130462)), 1); })));
}
// Y 125790
double f14154(Value d_83158, Value cy_83122, Value fy2_83148, double w_83154, Value k_83120) { 
return (num(cy_83122) - (num(add(fy2_83148, Value((std::sin(w_83154) * num(d_83158))))) * num(k_83120)));
}
// hoistHook 126025
Value w14206(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_3727;
}
// wallfan 126051
Value w14232(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_3744;
}
// radio 126715
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value p_83440 = c[0]; Value t210498 = c[1]; if (t210498.undef()) t210498 = Value(object()); Value s2_83441 = t210498; 
(void)({ const Value t210499 = p_83440; ({ const Value t210500[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK21_3708, Value(0.014)}; invoke(t210499, NM(162), SITE(131355), t210500, uint32_t(7)); }); });
(void)({ const Value t210501 = p_83440; ({ const Value t210502[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(13083), Value(0.008)}; invoke(t210501, NM(330), SITE(131356), t210502, uint32_t(3)); }); });
(void)({ const Value t210503 = p_83440; ({ const Value t210504[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t210505 = get(s2_83441, NM(127), SITE(131357)); truthy(t210505) ? t210505 : TX(13084); }), Value(1.0), Value(0.015)}; invoke(t210503, NM(313), SITE(131358), t210504, uint32_t(7)); }); });
(void)({ const Value t210506 = p_83440; ({ const Value t210507[] = {Value(0.085), Value(0.085), Value(0.062), TX(4048)}; invoke(t210506, NM(133), SITE(131359), t210507, uint32_t(4)); }); });
(void)({ const Value t210508 = p_83440; ({ const Value t210509[] = {Value(0.085), Value(0.085), Value(0.03), TX(13085), Value(0.0)}; invoke(t210508, NM(133), SITE(131360), t210509, uint32_t(5)); }); });
(void)({ const Value t210510 = p_83440; ({ const Value t210511[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_83441, NM(84), SITE(131361)), Value(false)) ? TX(13086) : TX(13087))}; invoke(t210510, NM(313), SITE(131362), t210511, uint32_t(5)); }); });
(void)({ const Value t210512 = p_83440; ({ const Value t210513[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t210514 = get(s2_83441, NM(1921), SITE(131363)); !t210514.none() ? t210514 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t210515 = get(s2_83441, NM(1921), SITE(131364)); !t210515.none() ? t210515 : Value(0.4); }))))), Value(0.143)})}), G.RED16_3709, Value(0.006)}; invoke(t210512, NM(330), SITE(131365), t210513, uint32_t(3)); }); });
for (Walk t210516(listed({Value(0.185), Value(0.235)})); t210516.next();) { Value a2_83442 = t210516.now();
(void)({ const Value t210517 = p_83440; ({ const Value t210518[] = {a2_83442, Value(0.06), Value(0.016), TX(13083)}; invoke(t210517, NM(133), SITE(131366), t210518, uint32_t(4)); }); });
}
return undefined;
}
// function 126760
Value w14309(const Call& c) { (void)c;   const Value p_83454 = c.fn->held_()[0]; const Value w_83457 = c.fn->held_()[1];  const Value t210592 = listOf(c[0]); Value t_83460 = element(t210592, 0.0); Value y_83461 = element(t210592, 1.0); Value z_83462 = element(t210592, 2.0); Value c2_83463 = element(t210592, 3.0); 
return ({ const Value t210593 = p_83454; ({ const Value t210594[] = {t_83460, Value((num(w_83457) / 2.0)), y_83461, z_83462, ({ const Value t210595 = c2_83463; truthy(t210595) ? t210595 : TX(13105); })}; invoke(t210593, NM(89), SITE(131406), t210594, uint32_t(5)); }); });
}
// mesh2 127260
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value p_83667 = c[0]; Value x_83668 = c[1]; Value push_83669 = c[2]; Value near11_83670 = c[3]; 
double y12_83671 = 2.0;
for (Walk t211099((truthy(near11_83670) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t211099.next();) { Value q2_83674 = t211099.now();
{
Value l_83675 = Value(array());
{ double y_83676 = 0.0;
for (; (y_83676 <= (y12_83671 + 0.01)); (void)(y_83676 = (y_83676 + 0.1))) {
(void)({ const Value t211101 = l_83675; ({ const Value t211102[] = {listed({({ Value t211103 = f14385(y_83676, x_83668, push_83669, y12_83671, near11_83670); add(t211103, Value((num(q2_83674) * (1.0 - (0.25 * num(push_83669)))))); }), Value(y_83676)})}; invoke(t211101, NM(5), SITE(131696), t211102, uint32_t(1)); }); });
} }
(void)({ const Value t211104 = p_83667; ({ const Value t211105[] = {l_83675, TX(13220), Value(0.04)}; invoke(t211104, NM(330), SITE(131697), t211105, uint32_t(3)); }); });
(void)({ const Value t211106 = p_83667; ({ const Value t211107[] = {l_83675, TX(2486), Value(0.026)}; invoke(t211106, NM(330), SITE(131698), t211107, uint32_t(3)); }); });
}
}
{ double y_83677 = 0.12;
for (; (y_83677 < y12_83671); (void)(y_83677 = (y_83677 + 0.22))) {
(void)({ const Value t211109 = p_83667; ({ const Value t211110[] = {listed({listed({f14385(y_83677, x_83668, push_83669, y12_83671, near11_83670), Value(y_83677)}), listed({({ Value t211112 = f14385(y_83677, x_83668, push_83669, y12_83671, near11_83670); add(t211112, Value(({ double t211111 = (truthy(near11_83670) ? 0.52 : 0.4); (t211111 * (1.0 - (0.25 * num(push_83669)))); }))); }), Value((y_83677 + 0.02))})}), TX(2487), Value(0.02)}; invoke(t211109, NM(330), SITE(131699), t211110, uint32_t(3)); }); });
} }
if (truthy(near11_83670)) {
{
(void)({ const Value t211113 = p_83667; ({ const Value t211114[] = {add(x_83668, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(2501), G.INK6_3767, Value(0.02)}; invoke(t211113, NM(313), SITE(131700), t211114, uint32_t(7)); }); });
{ double y_83678 = 0.2;
for (; (y_83678 < 2.1); (void)(y_83678 = (y_83678 + 0.4))) {
(void)({ const Value t211116 = p_83667; ({ const Value t211117[] = {add(x_83668, Value(0.56)), Value(y_83678), Value(0.1), Value(0.16), TX(2477), Value(0.0)}; invoke(t211116, NM(313), SITE(131701), t211117, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 127553
Value w14405(const Call& c) { (void)c;     Value p_83813 = c[0]; 
return ({ const Value t211332 = ({ const Value t211330 = p_83813; ({ const Value t211331[] = {TX(25)}; invoke(t211330, NM(45), SITE(131878), t211331, uint32_t(1)); }); }); ({ const Value t211333[] = {Value(function(w14406, "", 1, {}, 2))}; invoke(t211332, NM(41), SITE(131879), t211333, uint32_t(1)); }); });
}
// beam 129183
Value w14528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84411 = c[0]; Value v_84412 = c[1]; 
Value k_84413 = get(v_84412, NM(88), SITE(133472));
{ double i_84414 = 0.0;
for (; (i_84414 < 2.0); (i_84414 = (i_84414 + 1.0))) {
{
double m3_84415 = (truthy(i_84414) ? 0.0 : (-0.178)); bool on13_84416 = (less(get(self, NM(646), SITE(133473)), Value((m3_84415 - 0.02)), 3) && (({ Value t213472 = get(self, NM(646), SITE(133474)); (num(t213472) - ({ Value t213471 = get(get(self, NM(2849), SITE(133475)), NM(646), SITE(133476)); (num(t213471) - num(get(get(self, NM(2849), SITE(133477)), NM(171), SITE(133478)))); })); }) < m3_84415)); Value p_84417 = ({ const Value t213473 = v_84412; ({ const Value t213474[] = {Value(m3_84415)}; invoke(t213473, NM(300), SITE(133479), t213474, uint32_t(1)); }); }); double h4_84418 = Jmax(4.0, (0.1 * num(k_84413)));
(void)({ const Value t213475 = TX(4714); set(x_84411, NM(146), t213475, SITE(133480)); t213475; });
(void)({ const double t213476 = 1.0; set(x_84411, NM(147), Value(t213476), SITE(133481)); t213476; });
(void)({ const Value t213477 = x_84411; invoke(t213477, NM(148), SITE(133482), nullptr, uint32_t(0)); });
(void)({ const Value t213478 = x_84411; ({ const Value t213479[] = {p_84417, get(v_84412, NM(33), SITE(133483))}; invoke(t213478, NM(149), SITE(133484), t213479, uint32_t(2)); }); });
(void)({ const Value t213480 = x_84411; ({ const Value t213481[] = {p_84417, Value((num(get(v_84412, NM(33), SITE(133485))) - h4_84418))}; invoke(t213480, NM(62), SITE(133486), t213481, uint32_t(2)); }); });
(void)({ const Value t213482 = x_84411; invoke(t213482, NM(150), SITE(133487), nullptr, uint32_t(0)); });
(void)({ const Value t213483 = (on13_84416 ? TX(1472) : TX(178)); set(x_84411, NM(49), t213483, SITE(133488)); t213483; });
(void)({ const Value t213484 = x_84411; invoke(t213484, NM(148), SITE(133489), nullptr, uint32_t(0)); });
(void)({ const Value t213485 = x_84411; ({ const Value t213486[] = {p_84417, Value((num(get(v_84412, NM(33), SITE(133490))) - h4_84418)), Value(Jmax(1.1, (0.04 * num(k_84413)))), Value(0.0), Value(G.TAU60_3798)}; invoke(t213485, NM(162), SITE(133491), t213486, uint32_t(5)); }); });
(void)({ const Value t213487 = x_84411; invoke(t213487, NM(74), SITE(133492), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 129200
Value w14530(const Call& c) { (void)c;     Value h4_84434 = c[0]; 
return h4_84434;
}
// X 129590
Value f14545(Value m3_84643, Value ox_84635, Value k_84637) { 
return add(ox_84635, Value((num(m3_84643) * num(k_84637))));
}
// add 131547
Value w14717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_85660 = c[0]; 
double id_85661 = ({ const Value t216860 = G.D7_3927; const double t216862 = num(get(t216860, NM(609), SITE(136723))); const double t216863 = (t216862 + 1.0); set(t216860, NM(609), Value(t216863), SITE(136724)); t216862; }); Value from3_85662 = ({ const Value t216864[] = {get(G.D7_3927, NM(916), SITE(136725))}; call(G.pre_3923, undefined, t216864, uint32_t(1)); }); Value n3_85663 = ({ const Value t216869 = ({ const Value t216867 = ({ const Value t216866 = ({ const Value t216865 = name_85660; truthy(t216865) ? t216865 : TX(26); }); invoke(t216866, NM(1034), SITE(136726), nullptr, uint32_t(0)); }); ({ const Value t216868[] = {Value(0.0), Value(18.0)}; invoke(t216867, NM(358), SITE(136727), t216868, uint32_t(2)); }); }); truthy(t216869) ? t216869 : glue({TX(13316), Value((id_85661 + 1.0))}); });
for (Walk t216870(G.TAKE_3926); t216870.next();) { Value k_85664 = t216870.now();
{
Value v_85665 = ({ const Value t216871 = global(NM(3288), SITE(136728)); ({ const Value t216872[] = {add(from3_85662, k_85664)}; invoke(t216871, NM(3289), SITE(136729), t216872, uint32_t(1)); }); });
if (!looseEqual(v_85665, null)) {
(void)({ const Value t216873 = global(NM(3288), SITE(136730)); ({ const Value t216874[] = {add(({ const Value t216875[] = {Value(id_85661)}; call(G.pre_3923, undefined, t216875, uint32_t(1)); }), k_85664), v_85665}; invoke(t216873, NM(3291), SITE(136731), t216874, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216876 = get(G.D7_3927, NM(303), SITE(136732)); ({ const Value t216877[] = {made(SHAPE(2053), {Value(id_85661), n3_85663, ({ const Value t216878 = global(NM(625), SITE(136733)); invoke(t216878, NM(916), SITE(136734), nullptr, uint32_t(0)); })})}; invoke(t216876, NM(5), SITE(136735), t216877, uint32_t(1)); }); });
(void)({ const double t216879 = id_85661; set(G.D7_3927, NM(916), Value(t216879), SITE(136736)); t216879; });
(void)({ const Value t216880 = self; invoke(t216880, NM(54), SITE(136737), nullptr, uint32_t(0)); });
return Value(id_85661);
}
// frame 132012
Value w14779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217448; t217448 = ({ const Value t217449 = get(self, NM(596), SITE(137371)); if (t217449.none()) goto L217447; ({ const Value t217450[] = {null}; invoke(t217449, NM(429), SITE(137372), t217450, uint32_t(1)); }); }); L217447: t217448; });
return undefined;
}
// may 132834
Value w14841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86011 = c[0]; Value t218368 = c[1]; if (t218368.undef()) t218368 = Value(0.0); Value pri_86012 = t218368; 
Value k_86013 = element(G.KIND11_3953, g_86011);
return ({ const Value t218374 = ({ const Value t218371 = ({ const Value t218369 = k_86013; !truthy(t218369) ? t218369 : element(get(self, NM(1752), SITE(138200)), g_86011); }); !truthy(t218371) ? t218371 : Value(({ Value t218370 = get(self, NM(1019), SITE(138201)); less(t218370, element(k_86013, 2.0), 3); })); }); !truthy(t218374) ? t218374 : Value((less(pri_86012, Value(1.0), 1) || ({ Value t218373 = get(self, NM(89), SITE(138202)); less(t218373, ({ const Value t218372 = element(get(self, NM(574), SITE(138203)), g_86011); !t218372.none() ? t218372 : Value((-1.0)); }), 3); }))); });
}
// function 133237
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_86215 = c[0]; 
return Value(({ double t219186 = ({ double t219184 = ({ Value t219181 = ({ Value t219179 = ({ const Value t219176[] = {e_86215, TX(2111), TX(6076)}; call(G.at9_3969, undefined, t219176, uint32_t(3)); }); add(t219179, Value(({ double t219178 = (0.4 * num(({ const Value t219177[] = {e_86215, TX(6079), TX(6075)}; call(G.at9_3969, undefined, t219177, uint32_t(3)); }))); (t219178 * num(get(e_86215, NM(1565), SITE(138957)))); }))); }); (num(t219181) * num(({ Value t219180 = get(e_86215, NM(437), SITE(138958)); add(t219180, Value((0.7 * num(get(e_86215, NM(3414), SITE(138959)))))); }))); }); (t219184 * num(({ const Value t219182 = e_86215; ({ const Value t219183[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t219182, NM(510), SITE(138960), t219183, uint32_t(3)); }); }))); }); (t219186 * num(({ const Value t219185[] = {get(e_86215, NM(294), SITE(138961)), Value(9.0), Value(14.0)}; call(G.up3_3967, undefined, t219185, uint32_t(3)); }))); }));
}
// function 133353
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value e_86322 = c[0]; 
return Value(({ double t219941 = (({ double t219940 = (truthy(({ const Value t219938 = ({ const Value t219935 = e_86322; ({ const Value t219936[] = {TX(1735)}; invoke(t219935, NM(6), SITE(139321), t219936, uint32_t(1)); }); }); truthy(t219938) ? t219938 : ({ const Value t219937[] = {e_86322, TX(2016), TX(2017)}; call(G.at9_3969, undefined, t219937, uint32_t(3)); }); })) ? 1.0 : 0.0); (t219940 * num(({ const Value t219939[] = {e_86322, Value(3.0), Value(6.0)}; call(G.airy_3974, undefined, t219939, uint32_t(3)); }))); }) * 0.6); (t219941 * double(less(get(e_86322, NM(103), SITE(139322)), Value(2000.0), 0))); }));
}
// function 133389
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value e_86357 = c[0]; 
return Value((({ Value t220243 = ({ const Value t220242[] = {e_86357, TX(300), TX(13489), TX(6076), TX(13546), TX(1645), TX(2171), TX(13527), TX(13514)}; call(G.at9_3969, undefined, t220242, uint32_t(9)); }); (num(t220243) * (equal(get(e_86357, NM(491), SITE(139443)), TX(13514)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 133516
Value w15127(const Call& c) { (void)c;     Value e_86432 = c[0]; 
return Value((({ double t220522 = ({ Value t220519 = ({ const Value t220515 = e_86432; ({ const Value t220516[] = {TX(1735), TX(1681), TX(253), TX(13486)}; invoke(t220515, NM(6), SITE(139582), t220516, uint32_t(4)); }); }); (num(t220519) * num(({ const Value t220517 = e_86432; ({ const Value t220518[] = {Value((-2.0)), Value(3.0)}; invoke(t220517, NM(493), SITE(139583), t220518, uint32_t(2)); }); }))); }); (t220522 * num(add(({ const Value t220520 = e_86432; ({ const Value t220521[] = {Value(20.0), Value(170.0)}; invoke(t220520, NM(510), SITE(139584), t220521, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 133576
Value w15184(const Call& c) { (void)c;     Value e_86489 = c[0]; 
return Value((({ Value t220939 = ({ const Value t220937 = e_86489; ({ const Value t220938[] = {TX(236), TX(253), TX(1681), TX(2013)}; invoke(t220937, NM(6), SITE(139801), t220938, uint32_t(4)); }); }); (num(t220939) * num(get(e_86489, NM(437), SITE(139802)))); }) * 1.0));
}
// function 133612
Value w15217(const Call& c) { (void)c;     Value e_86522 = c[0]; 
return Value((({ double t221144 = ({ Value t221141 = ({ const Value t221138 = e_86522; ({ const Value t221139[] = {TX(1735), TX(214)}; invoke(t221138, NM(6), SITE(139923), t221139, uint32_t(2)); }); }); (num(t221141) * num(({ Value t221140 = get(e_86522, NM(437), SITE(139924)); add(t221140, Value((0.4 * num(get(e_86522, NM(3414), SITE(139925)))))); }))); }); (t221144 * num(add(Value(0.6), ({ const Value t221142 = e_86522; ({ const Value t221143[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t221142, NM(510), SITE(139926), t221143, uint32_t(3)); }); })))); }) * 1.2));
}
// home 133754
Value w15280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86612 = c[0]; 
return ({ const Value t221678 = get(self, NM(1394), SITE(140263)); ({ const Value t221679[] = {Value(function(w15281, "", 1, {r_86612, self}, 2))}; invoke(t221678, NM(469), SITE(140264), t221679, uint32_t(1)); }); });
}
// function 133894
Value w15295(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86671 = c.fn->held_()[0];  Value i_86684 = c[0]; 
return Value(({ double t221991 = ({ double t221990 = ({ Value t221989 = get(i_86684, NM(283), SITE(140560)); (num(t221989) - num(get(self, NM(1621), SITE(140561)))); }); Jhypot(t221990, num(get(i_86684, NM(298), SITE(140562)))); }); (t221991 < (num(b_86671) * 1.6)); }));
}
// function 133997
Value w15311(const Call& c) { (void)c;   const Value old2_86724 = c.fn->held_()[0];  Value k2_86737 = c[0]; 
return Value(less(({ const Value t222189[] = {k2_86737}; call(old2_86724, undefined, t222189, uint32_t(1)); }), Value(64.0), 1));
}
// do 134031
Value w15318(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(284), SITE(140813)))) {
return undefined;
}
(void)({ const Value t222240 = self; ({ const Value t222241[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t222240, NM(930), SITE(140814), t222241, uint32_t(3)); }); });
(void)({ const Value t222242 = self; ({ const Value t222243[] = {Value(1.5), Value(0.4)}; invoke(t222242, NM(1549), SITE(140815), t222243, uint32_t(2)); }); });
return undefined;
}
// function 134743
Value w15396(const Call& c) { (void)c;   const Value late_87058 = c.fn->held_()[0];  Value k2_87074 = c[0]; 
return Value(!equal(k2_87074, element(late_87058, 0.0)));
}
// P14 136506
Value w15584(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_87861 = c.fn->held_()[0]; const Value w_87853 = c.fn->held_()[1]; const double max13_87859 = num(c.fn->held_()[2]); const double y12_87862 = num(c.fn->held_()[3]); const double H5_87863 = num(c.fn->held_()[4]); const Value tops2_87858 = c.fn->held_()[5];  Value r_87874 = c[0]; Value v_87875 = c[1]; Value n3_87876 = c[2]; 
return listed({add(x02_87861, Value(({ double t225905 = (num(w_87853) - 12.0); (t225905 * num(({ const Value t225904[] = {Value((num(r_87874) / max13_87859))}; call(G.clamp22_4038, undefined, t225904, uint32_t(1)); }))); }))), Value((y12_87862 - (H5_87863 * num(({ const Value t225906[] = {Value(({ Value t225909 = ({ const Value t225907 = G.U_106; ({ const Value t225908[] = {(truthy(n3_87876) ? TX(4212) : TX(4351)), v_87875}; invoke(t225907, NM(424), SITE(144219), t225908, uint32_t(2)); }); }); (num(t225909) / num(element(tops2_87858, n3_87876))); }))}; call(G.clamp22_4038, undefined, t225906, uint32_t(1)); })))))});
}
// function 137049
Value w15617(const Call& c) { (void)c;   const Value h4_88100 = c.fn->held_()[0];  Value i_88101 = c[0]; 
return ({ const Value t226567[] = {({ const Value t226568 = h4_88100; ({ const Value t226569[] = {i_88101, add(i_88101, Value(2.0))}; invoke(t226568, NM(358), SITE(144759), t226569, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(144758)), undefined, t226567, uint32_t(2)); });
}
// dark 137107
Value w15623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(965), SITE(144867))) ? less(get(get(self, NM(965), SITE(144865)), NM(351), SITE(144866)), Value(0.3), 1) : true));
}
// function 137385
Value w15657(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88343 = c.fn->held_()[0];  Value q2_88372 = c[0]; 
return Value(({ double t227244 = std::fabs((num(s2_88343) - num(get(q2_88372, NM(283), SITE(145428))))); less(Value(t227244), add(get(G.STOP_570, NM(320), SITE(145429)), Value(5.0)), 2); }));
}
// constructor 138822
Value w15802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_88878 = c[0]; 
(void)({ const Value t228983 = pad2_88878; set(self, NM(253), t228983, SITE(147457)); t228983; });
(void)({ const double t228984 = 1.0; set(self, NM(1374), Value(t228984), SITE(147458)); t228984; });
(void)({ const Value t228985 = Value(array()); set(self, NM(2585), t228985, SITE(147459)); t228985; });
(void)({ const double t228986 = 0.0; set(self, NM(807), Value(t228986), SITE(147460)); t228986; });
(void)({ const double t228988 = ({ const double t228987 = 0.0; set(self, NM(32), Value(t228987), SITE(147461)); t228987; }); set(self, NM(283), Value(t228988), SITE(147462)); t228988; });
(void)({ const Value t228989 = listed({Value(0.0), Value(0.0)}); set(self, NM(2287), t228989, SITE(147463)); t228989; });
(void)({ const Value t228990 = null; set(self, NM(57), t228990, SITE(147464)); t228990; });
(void)({ const double t228991 = 0.0; set(self, NM(169), Value(t228991), SITE(147465)); t228991; });
(void)({ const double t228992 = 0.0; set(self, NM(88), Value(t228992), SITE(147466)); t228992; });
return self;
}
// tier 140211
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89153 = c[0]; 
return Value((truthy(({ const Value t229537 = ({ const Value t229536 = ({ const Value t229535 = get(get(s2_89153, NM(1903), SITE(147857)), NM(1973), SITE(147858)); truthy(t229535) ? t229535 : get(get(s2_89153, NM(1903), SITE(147859)), NM(2525), SITE(147860)); }); truthy(t229536) ? t229536 : get(get(s2_89153, NM(1903), SITE(147861)), NM(567), SITE(147862)); }); truthy(t229537) ? t229537 : Value(less(get(s2_89153, NM(18), SITE(147863)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t229534 = ({ const Value t229533 = ({ const Value t229532 = ({ const Value t229531 = get(get(s2_89153, NM(1903), SITE(147848)), NM(276), SITE(147849)); truthy(t229531) ? t229531 : get(get(s2_89153, NM(1903), SITE(147850)), NM(2832), SITE(147851)); }); truthy(t229532) ? t229532 : get(get(s2_89153, NM(1903), SITE(147852)), NM(1560), SITE(147853)); }); truthy(t229533) ? t229533 : get(get(s2_89153, NM(1903), SITE(147854)), NM(492), SITE(147855)); }); truthy(t229534) ? t229534 : Value(less(get(s2_89153, NM(18), SITE(147856)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t229530 = ({ const Value t229527[] = {({ const Value t229528 = global(NM(2), SITE(147844)); ({ const Value t229529[] = {get(s2_89153, NM(1903), SITE(147845))}; invoke(t229528, NM(1122), SITE(147846), t229529, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t229527, uint32_t(1)); }); truthy(t229530) ? t229530 : Value(less(get(s2_89153, NM(18), SITE(147847)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 140385
Value w16031(const Call& c) { (void)c;      
return Value(true);
}
// inspect 140532
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89261 = c[0]; Value id_89262 = c[1]; Value who4_89263 = c[2]; 
(void)({ const Value t229718[] = {s2_89261}; call(G.free2_4282, undefined, t229718, uint32_t(1)); });
Value l_89264 = ({ const Value t229719 = get(s2_89261, NM(1600), SITE(148016)); ({ const Value t229720[] = {Value(function(w16050, "", 1, {id_89262}, 2))}; invoke(t229719, NM(469), SITE(148017), t229720, uint32_t(1)); }); }); double p_89265 = (equal(who4_89263, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t229721[] = {({ const Value t229722 = l_89264; !truthy(t229722) ? t229722 : Value(!truthy(get(l_89264, NM(1951), SITE(148018)))); }), TX(13883)}; call(G.need2_4281, undefined, t229721, uint32_t(2)); });
(void)({ const Value t229723[] = {s2_89261, Value(p_89265)}; call(G.cash_4284, undefined, t229723, uint32_t(2)); });
(void)f4379(s2_89261, Value((-p_89265)), TX(2755));
Value found2_89266 = Value(array()); Value wrong_89267 = get(element(G.HANDS_4159, who4_89263), NM(2569), SITE(148019));
for (Walk t229724(get(get(l_89264, NM(907), SITE(148020)), NM(1801), SITE(148021))); t229724.next();) { Value x_89269 = t229724.now();
if (!truthy(({ const Value t229725[] = {s2_89261, wrong_89267}; call(G.hit_4131, undefined, t229725, uint32_t(2)); }))) {
{
(void)({ const bool t229726 = true; set(x_89269, NM(1763), Value(t229726), SITE(148022)); t229726; });
(void)({ const Value t229727 = found2_89266; ({ const Value t229728[] = {get(x_89269, NM(101), SITE(148023))}; invoke(t229727, NM(5), SITE(148024), t229728, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t229730 = equal(who4_89263, TX(2705)); !t229730 ? Value(t229730) : ({ const Value t229729[] = {s2_89261, Value(0.15)}; call(G.hit_4131, undefined, t229729, uint32_t(2)); }); }))) {
(void)({ const Value t229732 = ({ const Value t229731[] = {s2_89261, listed({TX(2796), TX(2598), TX(2575)})}; call(G.pick4_4129, undefined, t229731, uint32_t(2)); }); set(l_89264, NM(959), t229732, SITE(148025)); t229732; });
}
(void)({ const Value t229745 = made(SHAPE(2238), {who4_89263, found2_89266, Value(Jround(num(({ const Value t229733[] = {({ Value t229736 = get(get(l_89264, NM(907), SITE(148026)), NM(1780), SITE(148027)); add(t229736, Value(({ double t229735 = (equal(who4_89263, TX(2705)) ? 10.0 : 2.0); (t229735 * num(({ const Value t229734[] = {s2_89261}; call(G.bell4_4128, undefined, t229734, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4120, undefined, t229733, uint32_t(3)); })))), Value(Jround(num(({ const Value t229737[] = {({ Value t229740 = get(get(l_89264, NM(907), SITE(148028)), NM(1800), SITE(148029)); add(t229740, Value(({ double t229739 = (equal(who4_89263, TX(2705)) ? 10.0 : 2.0); (t229739 * num(({ const Value t229738[] = {s2_89261}; call(G.bell4_4128, undefined, t229738, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4120, undefined, t229737, uint32_t(3)); })))), Value(Jround(num(({ const Value t229741[] = {({ Value t229744 = get(get(l_89264, NM(907), SITE(148030)), NM(1808), SITE(148031)); add(t229744, Value(({ double t229743 = (equal(who4_89263, TX(2705)) ? 8.0 : 2.0); (t229743 * num(({ const Value t229742[] = {s2_89261}; call(G.bell4_4128, undefined, t229742, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4120, undefined, t229741, uint32_t(3)); }))))}); set(l_89264, NM(1951), t229745, SITE(148032)); t229745; });
return undefined;
}
// function 141048
Value w16104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89449 = c[0]; 
return ({ const Value t230638 = ({ const Value t230637[] = {s2_89426, c3_89449}; call(G.fit_4273, undefined, t230637, uint32_t(2)); }); !truthy(t230638) ? t230638 : Value(!truthy(get(c3_89449, NM(1809), SITE(148672)))); });
}
// stage 141200
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89487 = c[0]; Value v_89488 = c[1]; 
Value e_89489 = get(s2_89487, NM(1899), SITE(148762));
(void)({ const Value t230736[] = {({ const Value t230737 = e_89489; !truthy(t230737) ? t230737 : Value(equal(get(e_89489, NM(1622), SITE(148763)), TX(3061))); }), TX(13921)}; call(G.need2_4281, undefined, t230736, uint32_t(2)); });
if (truthy(({ const bool t230738 = !looseEqual(v_89488, null); !t230738 ? Value(t230738) : get(e_89489, NM(1920), SITE(148764)); }))) {
(void)({ const Value t230739 = G.A2_4285; ({ const Value t230740[] = {s2_89487, v_89488}; invoke(t230739, NM(1921), SITE(148765), t230740, uint32_t(2)); }); });
}
(void)({ const Value t230741 = TX(2795); set(e_89489, NM(997), t230741, SITE(148766)); t230741; });
(void)({ const Value t230742 = TX(526); set(e_89489, NM(1622), t230742, SITE(148767)); t230742; });
return undefined;
}
// function 142313
Value w16196(const Call& c) { (void)c;   const Value s2_89625 = c.fn->held_()[0]; const Value x_89646 = c.fn->held_()[1];  Value r_89647 = c[0]; 
return f4474(s2_89625, get(x_89646, NM(88), SITE(149212)), r_89647);
}
// function 142324
Value w16209(const Call& c) { (void)c;     Value __89665 = c[0]; Value k_89666 = c[1]; 
return add(TX(3365), k_89666);
}
// function 142387
Value w16230(const Call& c) { Globals& G = *now_; (void)c;     Value x_89729 = c[0]; 
return ({ const Value t231509[] = {glue({TX(14301), ({ const Value t231510[] = {get(x_89729, NM(302), SITE(149613))}; call(G.the_4145, undefined, t231510, uint32_t(1)); })}), listed({TX(2607), get(x_89729, NM(1), SITE(149614))})}; call(G.go_4334, undefined, t231509, uint32_t(2)); });
}
// season 142395
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89742 = c[0]; 
Value o_89743 = get(s2_89742, NM(277), SITE(149662)); Value k_89744 = ({ const Value t231573 = ({ const Value t231571 = ({ const Value t231569 = global(NM(2), SITE(149663)); ({ const Value t231570[] = {get(o_89743, NM(1839), SITE(149664))}; invoke(t231569, NM(3), SITE(149665), t231570, uint32_t(1)); }); }); ({ const Value t231572[] = {Value(function(w16239, "", 1, {}, 2))}; invoke(t231571, NM(4), SITE(149666), t231572, uint32_t(1)); }); }); ({ const Value t231574[] = {Value(function(w16240, "", 2, {}, 2))}; invoke(t231573, NM(21), SITE(149667), t231574, uint32_t(1)); }); }); Value c2_89745 = element(get(s2_89742, NM(1371), SITE(149668)), 0.0);
return made(SHAPE(2283), {TX(13693), (truthy(lengthOf(get(o_89743, NM(1829), SITE(149669)), SITE(149670))) ? TX(14310) : TX(26)), (truthy(get(o_89743, NM(2015), SITE(149672))) ? TX(14311) : glue({TX(14312), get(o_89743, NM(510), SITE(149671))})), ({ Value t231579 = (truthy(get(o_89743, NM(2015), SITE(149673))) ? TX(14313) : TX(26)); add(t231579, ({ const Value t231577 = ({ const Value t231575 = get(o_89743, NM(372), SITE(149674)); ({ const Value t231576[] = {Value(function(w16241, "", 1, {o_89743}, 2))}; invoke(t231575, NM(4), SITE(149675), t231576, uint32_t(1)); }); }); ({ const Value t231578[] = {TX(335)}; invoke(t231577, NM(42), SITE(149676), t231578, uint32_t(1)); }); })); }), ({ Arr* t231580 = array(2); spread(t231580, ({ const Value t231581 = k_89744; ({ const Value t231582[] = {Value(function(w16242, "", 1, {}, 2))}; invoke(t231581, NM(41), SITE(149677), t231582, uint32_t(1)); }); })); t231580->push(listed({TX(14314), ({ const Value t231583[] = {({ const Value t231584[] = {({ const Value t231585 = k_89744; ({ const Value t231586[] = {Value(function(w16243, "", 1, {}, 2))}; invoke(t231585, NM(41), SITE(149678), t231586, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t231584, uint32_t(1)); })}; call(G.money_4124, undefined, t231583, uint32_t(1)); })})); Value{t231580}; }), listed({made(SHAPE(634), {TX(14315), TX(14316), listed({({ const Value t231587[] = {TX(14317), listed({TX(3772), TX(640)}), made(SHAPE(2284), {Value(G.WINTERPAY_4175), Value(true)})}; call(G.ch_4333, undefined, t231587, uint32_t(3)); }), ({ const Value t231588[] = {TX(14318), listed({TX(3772), TX(14319)}), made(SHAPE(639), {(truthy(({ const Value t231594 = get(s2_89742, NM(1371), SITE(149682)); ({ const Value t231595[] = {Value(function(w16244, "", 1, {}, 2))}; invoke(t231594, NM(8), SITE(149683), t231595, uint32_t(1)); }); })) ? ({ const Value t231589[] = {element(({ const Value t231592 = ({ const Value t231590 = get(s2_89742, NM(1371), SITE(149679)); ({ const Value t231591[] = {Value(function(w16245, "", 1, {}, 2))}; invoke(t231590, NM(4), SITE(149680), t231591, uint32_t(1)); }); }); ({ const Value t231593[] = {Value(function(w16246, "", 2, {}, 2))}; invoke(t231592, NM(21), SITE(149681), t231593, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4319, undefined, t231589, uint32_t(1)); }) : Value(0.0)), TX(14320), (truthy(({ const Value t231596 = get(s2_89742, NM(1371), SITE(149684)); ({ const Value t231597[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t231596, NM(8), SITE(149685), t231597, uint32_t(1)); }); })) ? TX(26) : TX(3323))})}; call(G.ch_4333, undefined, t231588, uint32_t(3)); }), ({ const Value t231598[] = {TX(14321), listed({TX(3772), TX(298)}), made(SHAPE(639), {Value(G.SOUTH3_4176), glue({TX(14322), Value(Jround((num(get(({ const Value t231599[] = {s2_89742}; call(G.southern_4320, undefined, t231599, uint32_t(1)); }), NM(702), SITE(149686))) * 100.0))), TX(14323), ({ const Value t231600[] = {get(({ const Value t231601[] = {s2_89742}; call(G.southern_4320, undefined, t231601, uint32_t(1)); }), NM(837), SITE(149687))}; call(G.money_4124, undefined, t231600, uint32_t(1)); }), TX(14324)}), (truthy(({ const Value t231602 = get(s2_89742, NM(1371), SITE(149688)); ({ const Value t231603[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231602, NM(8), SITE(149689), t231603, uint32_t(1)); }); })) ? TX(26) : TX(3326))})}; call(G.ch_4333, undefined, t231598, uint32_t(3)); })})})})});
}
// function 142422
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89759 = c.fn->held_()[0]; const Value c2_89762 = c.fn->held_()[1]; const Value off3_89792 = c.fn->held_()[2];  Value h4_89796 = c[0]; 
Value have2_89797 = ({ const Value t231894 = ({ const Value t231893 = get(s2_89759, NM(3596), SITE(149976)); truthy(t231893) ? t231893 : Value(array()); }); ({ const Value t231895[] = {get(h4_89796, NM(304), SITE(149977))}; invoke(t231894, NM(401), SITE(149978), t231895, uint32_t(1)); }); });
return ({ const Value t231896[] = {get(h4_89796, NM(18), SITE(149979)), listed({TX(452), get(c2_89762, NM(1), SITE(149980)), get(h4_89796, NM(304), SITE(149981))}), made(SHAPE(2295), {get(h4_89796, NM(304), SITE(149982)), (truthy(have2_89797) ? Value(0.0) : get(h4_89796, NM(593), SITE(149983))), ({ const Value t231898 = glue({({ const Value t231897 = get(h4_89796, NM(592), SITE(149984)); truthy(t231897) ? t231897 : TX(26); }), (truthy(have2_89797) ? TX(14395) : TX(26))}); invoke(t231898, NM(1034), SITE(149985), nullptr, uint32_t(0)); }), off3_89792})}; call(G.ch_4333, undefined, t231896, uint32_t(3)); });
}
// function 142458
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89846 = c[0]; 
return get(element(G.FAULTS_4151, f3_89846), NM(127), SITE(150205));
}
// function 142524
Value w16329(const Call& c) { (void)c;   const Value S37_89896 = c.fn->held_()[0];  Value k_89900 = c[0]; 
return listed({k_89900, element(get(S37_89896, NM(2184), SITE(150373)), k_89900)});
}
// reach4 144060
Value w16542(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90363 = c[0]; Value X_90364 = c[1]; Value Y_90365 = c[2]; Value both_90366 = c[3]; 
Value d_90367 = ({ const Value t233427 = get(m3_90363, NM(121), SITE(151729)); truthy(t233427) ? t233427 : Value(1.0); }); Value q2_90368 = listed({Value((num(Y_90365) - G.LIE_4405)), ({ const Value t233428[] = {Value(((num(d_90367) * (num(get(m3_90363, NM(0), SITE(151730))) - num(X_90364))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp33_4401, undefined, t233428, uint32_t(3)); })});
double n3_90369 = num(({ const Value t233429 = global(NM(39), SITE(151731)); ({ Arr* t233430 = array(1); spread(t233430, q2_90368); const Value t233430r = invoke(t233429, NM(1596), SITE(151732), t233430->a, uint32_t(t233430->n)); keep(t233430); t233430r; }); })); double f3_90370 = ((n3_90369 > 0.53) ? (0.53 / n3_90369) : 1.0);
(void)({ const Value t233432 = ({ Obj* t233431 = object(3); copyInto(t233431, get(m3_90363, NM(99), SITE(151733))); t233431->put(NM(96), listed({Value((num(element(q2_90368, 0.0)) * f3_90370)), Value((num(element(q2_90368, 1.0)) * f3_90370))})); copyInto(t233431, (truthy(both_90366) ? made(SHAPE(757), {listed({Value((num(element(q2_90368, 0.0)) * f3_90370)), Value(((num(element(q2_90368, 1.0)) * f3_90370) - 0.16))})}) : Value(0.0))); Value{t233431}; }); set(m3_90363, NM(99), t233432, SITE(151734)); t233432; });
return m3_90363;
}
// stands3 144705
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value p_90514 = c[0]; Value G14_90515 = c[1]; Value up6_90516 = c[2]; Value a2_90517 = c[3]; 
Value deck3_90518 = ({ Value t233861; t233861 = ({ const Value t233862 = a2_90517; if (t233862.none()) goto L233860; get(t233862, NM(1160), SITE(151953)); }); L233860: t233861; });
if (truthy(({ const Value t233865 = ({ const Value t233864 = ({ const Value t233863[] = {G14_90515}; call(G.fits_4435, undefined, t233863, uint32_t(1)); }); !truthy(t233864) ? t233864 : Value(!equal(deck3_90518, ({ 0.0; undefined; }))); }); !truthy(t233865) ? t233865 : Value(((num(up6_90516) - num(deck3_90518)) > 0.04)); }))) {
for (Walk t233866(get(G14_90515, NM(2039), SITE(151954))); t233866.next();) { Value m3_90519 = t233866.now();
(void)({ const Value t233867 = p_90514; ({ const Value t233868[] = {m3_90519, deck3_90518, Value(function(w16590, "", 1, {up6_90516, deck3_90518, G14_90515}, 2))}; invoke(t233867, NM(546), SITE(151955), t233868, uint32_t(3)); }); });
}
} else {
if (equal(get(G14_90515, NM(9), SITE(151956)), TX(1239))) {
(void)({ const Value t233869 = p_90514; ({ const Value t233870[] = {get(G14_90515, NM(1805), SITE(151957)), Value(0.0), Value(function(w16591, "", 1, {up6_90516, G14_90515}, 2))}; invoke(t233869, NM(546), SITE(151958), t233870, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t233871[] = {G14_90515}; call(G.fits_4435, undefined, t233871, uint32_t(1)); }))) {
for (Walk t233872(get(G14_90515, NM(2039), SITE(151959))); t233872.next();) { Value m3_90523 = t233872.now();
(void)({ const Value t233873 = p_90514; ({ const Value t233874[] = {m3_90523, Value(0.0), Value(function(w16592, "", 1, {up6_90516, G14_90515}, 2))}; invoke(t233873, NM(546), SITE(151960), t233874, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// handchain 145038
Value w16652(const Call& c) { (void)c;     Value x_90699 = c[0]; Value a2_90700 = c[1]; Value t_90701 = c[2]; 
return Value(function(w16653, "", 1, {t_90701, x_90699, a2_90700}, 2));
}
// DIM 145243
Value w16709(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_4514;
}
// function 145671
Value w16765(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90841 = c.fn->held_()[0];  Value p2_90844 = c[0]; 
return ({ const Value t234683[] = {p2_90844, made(SHAPE(787), {q2_90841})}; call(G.mug_3738, undefined, t234683, uint32_t(2)); });
}
// function 146709
Value w16901(const Call& c) { (void)c;     Value p2_91202 = c[0]; 
(void)({ const Value t235731 = p2_91202; ({ const Value t235732[] = {({ const Value t235733 = global(NM(319), SITE(153394)); ({ const Value t235734[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w16902, "", 2, {}, 2))}; invoke(t235733, NM(320), SITE(153395), t235734, uint32_t(2)); }); }), TX(2428)}; invoke(t235731, NM(702), SITE(153396), t235732, uint32_t(2)); }); });
(void)({ const Value t235735 = p2_91202; ({ const Value t235736[] = {Value(0.0), Value(0.0), Value(0.011), TX(349), Value(0.0)}; invoke(t235735, NM(133), SITE(153397), t235736, uint32_t(5)); }); });
return undefined;
}
// function 147065
Value w16960(const Call& c) { (void)c;     Value c2_91336 = c[0]; 
double a2_91337 = (std::sin((num(get(c2_91336, NM(89), SITE(153647))) * 0.9)) * 0.05);
(void)({ const Value t236186 = get(c2_91336, NM(702), SITE(153648)); ({ const Value t236187[] = {({ const Value t236188 = c2_91336; ({ const Value t236189[] = {Value((num(get(get(c2_91336, NM(99), SITE(153649)), NM(127), SITE(153650))) - 0.1))}; invoke(t236188, NM(300), SITE(153651), t236189, uint32_t(1)); }); }), Value(({ Value t236190 = get(get(c2_91336, NM(2067), SITE(153652)), NM(808), SITE(153653)); (num(t236190) - (2.6 * num(get(get(c2_91336, NM(2067), SITE(153654)), NM(88), SITE(153655))))); })), Value(function(w16961, "", 1, {c2_91336, Value(a2_91337)}, 2))}; invoke(t236186, NM(6), SITE(153656), t236187, uint32_t(3)); }); });
return undefined;
}
// play 147322
Value w17024(const Call& c) { (void)c;   const Value d_91522 = c.fn->held_()[0];  Value c2_91524 = c[0]; 
return f5091(c2_91524, d_91522);
}
// function 148773
Value w17093(const Call& c) { (void)c;     Value l_91714 = c[0]; 
return element(l_91714, 0.0);
}
// function 148877
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91777 = c[0]; 
Value w_91778 = ({ const Value t237051[] = {TX(2705), get(get(c2_91777, NM(99), SITE(154201)), NM(562), SITE(154202))}; construct(G.Way2_4397, t237051, uint32_t(2)); });
(void)({ const Value t237058 = ({ const Value t237056 = ({ const Value t237054 = ({ const Value t237052 = w_91778; ({ const Value t237053[] = {Value(1.0)}; invoke(t237052, NM(117), SITE(154203), t237053, uint32_t(1)); }); }); ({ const Value t237055[] = {TX(746), Value(6.4), made(SHAPE(94), {TX(216)})}; invoke(t237054, NM(899), SITE(154204), t237055, uint32_t(3)); }); }); ({ const Value t237057[] = {TX(803), Value(1.6)}; invoke(t237056, NM(899), SITE(154205), t237057, uint32_t(2)); }); }); invoke(t237058, NM(85), SITE(154206), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91778, NM(89), SITE(154207)), listed({listed({Value(1.2), TX(2705), TX(216)})}), Value(array()), Value(function(w17121, "at", 1, {w_91778}, 2))});
}
// at 148880
Value w17121(const Call& c) { (void)c;   const Value w_91778 = c.fn->held_()[0];  Value t_91779 = c[0]; 
return made(SHAPE(2345), {({ const Value t237059 = w_91778; ({ const Value t237060[] = {t_91779}; invoke(t237059, NM(6), SITE(154208), t237060, uint32_t(1)); }); })});
}
// function 149023
Value w17163(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91905 = c[0]; 
const Value t237378 = c2_91905; needObject(t237378); Value P14_91906 = get(t237378, NM(99), SITE(154476)); Value w_91907 = ({ const Value t237379[] = {TX(2707), get(P14_91906, NM(562), SITE(154477))}; construct(G.Way2_4397, t237379, uint32_t(2)); });
(void)({ const Value t237388 = ({ const Value t237386 = ({ const Value t237384 = ({ const Value t237382 = ({ const Value t237380 = w_91907; ({ const Value t237381[] = {Value((-1.0))}; invoke(t237380, NM(117), SITE(154478), t237381, uint32_t(1)); }); }); ({ const Value t237383[] = {TX(208), Value(3.0)}; invoke(t237382, NM(899), SITE(154479), t237383, uint32_t(2)); }); }); ({ const Value t237385[] = {TX(208), Value(1.2), made(SHAPE(793), {made(SHAPE(817), {Value(0.5)})})}; invoke(t237384, NM(899), SITE(154480), t237385, uint32_t(3)); }); }); ({ const Value t237387[] = {TX(773), Value(2.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.4)})})}; invoke(t237386, NM(899), SITE(154481), t237387, uint32_t(3)); }); }); invoke(t237388, NM(85), SITE(154482), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(10.0), listed({listed({Value(4.4), TX(2707), TX(15054)})}), Value(array()), Value(function(w17164, "at", 1, {P14_91906, w_91907}, 0))});
}
// function 149152
Value w17201(const Call& c) { (void)c;     Value q2_92023 = c[0]; Value n3_92024 = c[1]; 
return Value((Jmod(num(n3_92024), 3.0) < 2.0));
}
// function 149173
Value w17218(const Call& c) { (void)c;     Value c2_92036 = c[0]; 
return Value((less(get(c2_92036, NM(292), SITE(154733)), Value(1.0), 3) && less(get(c2_92036, NM(292), SITE(154734)), Value(4.0), 0)));
}
// function 149651
Value w17271(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_92153 = c.fn->held_()[0];  Value k_92170 = c[0]; 
return ({ const Value t238130[] = {I2_92153, k_92170}; call(G.takes_4677, undefined, t238130, uint32_t(2)); });
}
// go4 149986
Value w17311(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92292 = c.fn->held_()[0];   
(void)({ const Value t238625 = null; set(self, NM(100), t238625, SITE(155614)); t238625; });
(void)({ const Value t238626 = null; set(self, NM(618), t238626, SITE(155615)); t238626; });
(void)({ Value t238628; t238628 = ({ const Value t238629 = o_92292; const Value t238630 = get(t238629, NM(834), SITE(155616)); if (t238630.none()) goto L238627; call(t238630, t238629, nullptr, uint32_t(0)); }); L238627: t238628; });
return undefined;
}
// function 151639
Value w17596(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93096 = c.fn->held_()[0]; const Value t_93095 = c.fn->held_()[1]; const Value front5_93094 = c.fn->held_()[2]; const Value p_93092 = c.fn->held_()[3]; const Value c2_93093 = c.fn->held_()[4];  const Value t240921 = listOf(c[0]); Value x_93097 = element(t240921, 0.0); Value y_93098 = element(t240921, 1.0); Value when_93099 = element(t240921, 2.0); Value d_93100 = element(t240921, 3.0); Value hop2_93101 = element(t240921, 4.0); Value col_93102 = element(t240921, 5.0); Value n3_93103 = c[1]; 
Value o_93104 = made(SHAPE(2460), {Value(((num(n3_93103) * 7.0) + 3.0)), T4_93096, null});
(void)({ const Value t240922 = element(element(G.COLS5_4785, col_93102), 0.0); set(o_93104, NM(74), t240922, SITE(157638)); t240922; });
(void)({ const Value t240923 = element(element(G.COLS5_4785, col_93102), 3.0); set(o_93104, NM(651), t240923, SITE(157639)); t240923; });
(void)({ const double t240924 = ((equal(n3_93103, Value(1.0)) || equal(n3_93103, Value(3.0))) ? (-1.0) : 1.0); set(o_93104, NM(121), Value(t240924), SITE(157640)); t240924; });
double u_93105 = (num(t_93095) - num(when_93099));
if (((u_93105 < 0.0) || less(t_93095, Value(0.0), 2))) {
{
if (!equal(front5_93094, Value(less(y_93098, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t240925[] = {p_93092, x_93097, y_93098, ({ Obj* t240926 = object(3); copyInto(t240926, o_93104); t240926->put(NM(102), Value((less(y_93098, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t240926, (less(y_93098, Value(0.0), 0) ? made(SHAPE(1750), {Value((((0.5 + (0.5 * std::sin((num(T4_93096) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t240926}; })}; call(G.hen_4762, undefined, t240925, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t240927 = d_93100; set(o_93104, NM(121), t240927, SITE(157641)); t240927; });
double air_93106 = (less(y_93098, Value(0.0), 1) ? (0.55 + (num(hop2_93101) * 0.5)) : 0.0); double land_93107 = ((-0.55) - (0.24 * Jmod(num(n3_93103), 3.0))); double v_93108 = (2.3 + (0.35 * num(n3_93103)));
if ((u_93105 < air_93106)) {
{
double q2_93112 = (u_93105 / air_93106); Value Y_93113 = ({ Value t240929 = ({ const Value t240928[] = {y_93098, Value(land_93107), Value((q2_93112 * q2_93112))}; call(G.mix31_4752, undefined, t240928, uint32_t(3)); }); add(t240929, Value(((((4.0 * num(hop2_93101)) * q2_93112) * (1.0 - q2_93112)) * 0.55))); });
if (!equal(front5_93094, Value((q2_93112 > 0.3)))) {
return undefined;
}
(void)({ const Value t240930[] = {p_93092, add(x_93097, Value(((num(d_93100) * u_93105) * 1.9))), Y_93113, ({ Obj* t240931 = object(4); copyInto(t240931, o_93104); t240931->put(NM(681), Value(0.95)); t240931->put(NM(797), Value(((u_93105 * num(G.TAU78_4749)) * 6.5))); t240931->put(NM(115), Value((-0.6))); Value{t240931}; })}; call(G.hen_4762, undefined, t240930, uint32_t(4)); });
if (less(n3_93103, Value(3.0), 0)) {
{ double i_93114 = 0.0;
for (; (i_93114 < 3.0); (i_93114 = (i_93114 + 1.0))) {
{
double a2_93115 = (u_93105 - (0.05 * i_93114));
if ((a2_93115 > 0.0)) {
(void)({ const Value t240933 = p_93092; ({ const Value t240934[] = {({ Value t240935 = add(x_93097, Value(((num(d_93100) * a2_93115) * 1.2))); add(t240935, Value((0.1 * i_93114))); }), Value(({ Value t240936 = add(y_93098, Value(0.2)); (num(t240936) - ((a2_93115 * 0.25) * (1.0 + (i_93114 * 0.3)))); })), Value(function(w17597, "", 1, {col_93102}, 2)), Value((std::sin(((a2_93115 * 5.0) + i_93114)) * 0.9))}; invoke(t240933, NM(546), SITE(157642), t240934, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_93109 = (u_93105 - air_93106); Value X_93110 = add(x_93097, Value((num(d_93100) * ((air_93106 * 1.9) + (run9_93109 * v_93108))))); double back4_93111 = (5.2 + (num(n3_93103) * 1.7));
if (!truthy(front5_93094)) {
return undefined;
}
if (((less(t_93095, Value(((G.START3_4778 + back4_93111) - 3.0)), 1) && less(d_93100, Value(0.0), 1)) && !equal(n3_93103, Value(1.0)))) {
{
double w_93117 = (((num(t_93095) - G.START3_4778) - back4_93111) + 3.0); double to_93118 = ({ double t240937 = (num(get(c2_93093, NM(334), SITE(157643))) - 0.75); (t240937 - (num(n3_93103) * 0.34)); }); Value from3_93119 = ({ Value t240938 = add(get(c2_93093, NM(334), SITE(157644)), Value(0.8)); add(t240938, Value((num(n3_93103) * 0.3))); }); double s2_93120 = Jmin((num(from3_93119) - to_93118), (w_93117 * 0.55));
(void)({ const Value t240939[] = {p_93092, Value((num(from3_93119) - s2_93120)), Value(land_93107), ({ Obj* t240940 = object(3); copyInto(t240940, o_93104); t240940->put(NM(121), Value((-1.0))); copyInto(t240940, ((s2_93120 < (num(from3_93119) - to_93118)) ? made(SHAPE(2171), {Value((s2_93120 / 0.1))}) : made(SHAPE(1750), {Value(((std::sin(({ double t240941 = (num(T4_93096) * 0.8); (t240941 + (num(n3_93103) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t240940}; })}; call(G.hen_4762, undefined, t240939, uint32_t(4)); });
return undefined;
}
}
if (({ double t240942 = std::fabs((num(X_93110) - 0.7)); (t240942 < ((num(get(c2_93093, NM(321), SITE(157645))) / 2.0) + 1.0)); })) {
(void)({ const Value t240943[] = {p_93092, X_93110, Value(land_93107), ({ Obj* t240944 = object(4); copyInto(t240944, o_93104); t240944->put(NM(93), Value((num(X_93110) / 0.055))); t240944->put(NM(681), Value(Jmax(0.0, (0.5 - (run9_93109 * 0.6))))); t240944->put(NM(797), Value(((run9_93109 * num(G.TAU78_4749)) * 6.0))); Value{t240944}; })}; call(G.hen_4762, undefined, t240943, uint32_t(4)); });
}
return undefined;
}
// function 154627
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94746 = c[0]; 
(void)({ const Value t245156 = p2_94746; ({ const Value t245157[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15643), G.INK21_4878, Value(0.01)}; invoke(t245156, NM(313), SITE(160496), t245157, uint32_t(7)); }); });
{ double i_94747 = 0.0;
for (; (i_94747 < 5.0); (i_94747 = (i_94747 + 1.0))) {
{
(void)({ const Value t245159 = p2_94746; ({ const Value t245160[] = {listed({listed({Value(((-0.07) + (i_94747 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_94747 * 0.04))), Value(0.27)})}), TX(15637), Value(0.008)}; invoke(t245159, NM(330), SITE(160497), t245160, uint32_t(3)); }); });
(void)({ const Value t245161 = p2_94746; ({ const Value t245162[] = {Value(((-0.08) + (i_94747 * 0.04))), Value(0.28), Value(0.022), ({ Value t245163 = listed({TX(14902), TX(15217), TX(15645), TX(15752), TX(15644)}); element(t245163, i_94747); }), G.INK21_4878, Value(0.003)}; invoke(t245161, NM(133), SITE(160498), t245162, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 154652
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94760 = c[0]; 
(void)({ const Value t245184 = p3_94760; ({ const Value t245185[] = {TX(15753), TX(4844)}; invoke(t245184, NM(285), SITE(160504), t245185, uint32_t(2)); }); });
(void)({ const Value t245186 = p3_94760; ({ const Value t245187[] = {Value(0.0), Value(0.0), Value(0.2), TX(3754)}; invoke(t245186, NM(133), SITE(160505), t245187, uint32_t(4)); }); });
(void)({ const Value t245188 = p3_94760; ({ const Value t245189[] = {Value(0.0), Value(0.0), Value(0.05), TX(2404)}; invoke(t245188, NM(133), SITE(160506), t245189, uint32_t(4)); }); });
{ double i_94761 = 0.0;
for (; (i_94761 < 5.0); (i_94761 = (i_94761 + 1.0))) {
(void)({ const Value t245191 = p3_94760; ({ const Value t245192[] = {Value(0.0), Value(0.0), Value(function(w18003, "", 1, {}, 2)), Value((({ double t245193 = i_94761; (t245193 * num(G.TAU82_4877)); }) / 5.0))}; invoke(t245191, NM(546), SITE(160507), t245192, uint32_t(4)); }); });
} }
(void)({ const Value t245194 = p3_94760; ({ const Value t245195[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15754), Value(0.022)}; invoke(t245194, NM(330), SITE(160508), t245195, uint32_t(3)); }); });
(void)({ const Value t245196 = p3_94760; ({ const Value t245197[] = {Value(0.175), Value(0.365), Value(0.018), TX(15754), G.INK21_4878, Value(0.006)}; invoke(t245196, NM(133), SITE(160509), t245197, uint32_t(6)); }); });
return undefined;
}
// function 155035
Value w18068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94925 = c[0]; 
{ double i_94926 = 0.0;
for (; (i_94926 < 2.0); (i_94926 = (i_94926 + 1.0))) {
(void)({ const Value t245729 = p2_94925; ({ const Value t245730[] = {Value((-0.05)), Value((0.008 * i_94926)), Value(0.1), Value(0.01), TX(15838), G.INK21_4878, Value(0.0), Value(0.004)}; invoke(t245729, NM(313), SITE(160684), t245730, uint32_t(8)); }); });
} }
return undefined;
}
// live 155140
Value w18084(const Call& c) { Globals& G = *now_; (void)c;     Value p_94965 = c[0]; Value t_94966 = c[1]; 
Value u_94967 = ({ const Value t245850[] = {t_94966, Value(3.0), Value(3.7)}; call(G.st3_4835, undefined, t245850, uint32_t(3)); });
if (less(t_94966, Value(2.2), 0)) {
(void)({ const Value t245851[] = {p_94965, t_94966, TX(2596), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_4889, undefined, t245851, uint32_t(4)); });
} else {
(void)({ const Value t245852[] = {p_94965, Value(2.0), TX(2596), made(SHAPE(2518), {t_94966, made(SHAPE(1129), {listed({({ const Value t245853[] = {Value(0.08), Value(0.46), u_94967}; call(G.mix37_4880, undefined, t245853, uint32_t(3)); }), ({ const Value t245854[] = {Value((-0.46)), Value((-0.16)), u_94967}; call(G.mix37_4880, undefined, t245854, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_94967)))), Value(0.03)})})}; call(G.man2_4888, undefined, t245852, uint32_t(4)); });
}
(void)({ const Value t245855[] = {p_94965, Value(3.35), TX(2701), made(SHAPE(2502), {add(t_94966, Value(1.0)), Value((-1.0)), TX(952)})}; call(G.man2_4888, undefined, t245855, uint32_t(4)); });
if (less(u_94967, Value(0.2), 1)) {
(void)({ const Value t245856 = p_94965; ({ const Value t245857[] = {add(Value((2.0 + 0.03)), ({ const Value t245858[] = {Value(0.08), Value(0.46), u_94967}; call(G.mix37_4880, undefined, t245858, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t245859[] = {Value((-0.46)), Value((-0.16)), u_94967}; call(G.mix37_4880, undefined, t245859, uint32_t(3)); }))) - 0.03)), Value(function(w18085, "", 1, {t_94966}, 2))}; invoke(t245856, NM(546), SITE(160729), t245857, uint32_t(3)); }); });
}
return undefined;
}
// function 155326
Value w18130(const Call& c) { (void)c;     Value c2_95074 = c[0]; 
return glue({TX(13322), ({ const Value t246115 = c2_95074; ({ const Value t246116[] = {Value(0.0)}; invoke(t246115, NM(318), SITE(160944), t246116, uint32_t(1)); }); }), TX(1399)});
}
// function 155935
Value w18286(const Call& c) { Globals& G = *now_; (void)c;     Value r_95391 = c[0]; 
return glue({TX(16110), (truthy(element(r_95391, 3.0)) ? TX(645) : TX(26)), TX(16122), element(r_95391, 0.0), TX(4404), ({ const Value t247322[] = {element(r_95391, 1.0)}; call(G.h3_4923, undefined, t247322, uint32_t(1)); }), TX(4404), element(r_95391, 2.0), TX(4407)});
}
// read5 155989
Value w18298(const Call& c) { (void)c;     Value f3_95411 = c[0]; 
return ({ const Value t247464 = ({ const Value t247462[] = {({ const Value t247463[] = {glue({TX(16144), f3_95411, TX(13614)}), TX(12621)}; construct(global(NM(3027), SITE(162373)), t247463, uint32_t(2)); })}; call(global(NM(1221), SITE(162372)), undefined, t247462, uint32_t(1)); }); ({ const Value t247465[] = {Value(function(w18299, "", 1, {}, 2))}; invoke(t247464, NM(1232), SITE(162374), t247465, uint32_t(1)); }); });
}
// function 156186
Value w18319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247564 = G.fresh3_4972; invoke(t247564, NM(631), SITE(162488), nullptr, uint32_t(0)); });
}
// function 157254
Value w18484(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95607 = c.fn->held_()[0];  const Value t248459 = listOf(c[0]); Value a2_95608 = element(t248459, 0.0); 
return ({ const Value t248461 = ({ const Value t248460[] = {element(get(G.pad_5144, NM(41), SITE(163352)), a2_95608)}; call(G.codes_4100, undefined, t248460, uint32_t(1)); }); ({ const Value t248462[] = {c2_95607}; invoke(t248461, NM(401), SITE(163353), t248462, uint32_t(1)); }); });
}
// padPart 157255
Value w18486(const Call& c) { (void)c;     const Value t248463 = listOf(c[0]); Value n3_95610 = element(t248463, 0.0); Value x_95611 = element(t248463, 1.0); Value y_95612 = element(t248463, 2.0); Value i_95613 = c[1]; Value side7_95614 = c[2]; 
Value c2_95615 = add(TX(587), n3_95610); bool r_95616 = equal(side7_95614, TX(32)); double ly2_95617 = ((-229.0) + ((19.0 + (42.0 * num(i_95613))) * 1.875)); double ex_95618 = (r_95616 ? 330.0 : 0.0); double bend3_95619 = (r_95616 ? (312.0 - (num((less(i_95613, Value(3.0), 1) ? Value((7.0 - num(i_95613))) : i_95613)) * 5.0)) : (18.0 + (num((less(i_95613, Value(3.0), 1) ? Value((7.0 - num(i_95613))) : i_95613)) * 5.0)));
return glue({TX(16459), Value(ex_95618), TX(25), Value(ly2_95617), TX(335), Value(bend3_95619), TX(25), Value(ly2_95617), TX(335), x_95611, TX(25), y_95612, TX(16460), x_95611, TX(16461), y_95612, TX(16462)});
}
// function 157275
Value w18496(const Call& c) { Globals& G = *now_; (void)c;     const Value t248550 = listOf(c[0]); Value k_95633 = element(t248550, 0.0); Value n3_95634 = element(t248550, 1.0); 
return glue({TX(16565), k_95633, TX(4448), (truthy(({ const Value t248552 = ({ const Value t248551[] = {element(get(G.pad_5144, NM(41), SITE(163432)), k_95633)}; call(G.codes_4100, undefined, t248551, uint32_t(1)); }); ({ const Value t248553[] = {G.chosen_5096}; invoke(t248552, NM(401), SITE(163433), t248553, uint32_t(1)); }); })) ? TX(1957) : TX(26)), TX(4409), n3_95634, TX(4396)});
}
// function 157545
Value w18543(const Call& c) { (void)c;   const Value v_95668 = c.fn->held_()[0];  Value x_95684 = c[0]; 
return Value(!equal(x_95684, v_95668));
}
// keep3 157879
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95730 = c[0]; 
Value o_95731 = G.focusOn_5134; Value d_95732 = ({ const Value t249086 = o_95731; !truthy(t249086) ? t249086 : ({ Obj* t249085 = object(1); copyInto(t249085, get(o_95731, NM(2224), SITE(163875))); Value{t249085}; }); }); Value n3_95733 = ({ const Value t249087 = call(G.things19_5133, undefined, nullptr, uint32_t(0)); ({ const Value t249088[] = {o_95731}; invoke(t249087, NM(471), SITE(163876), t249088, uint32_t(1)); }); });
(void)call(f3_95730, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5131, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t249089[] = {null}; call(G.point_5135, undefined, t249089, uint32_t(1)); });
}
Value l_95734 = call(G.things19_5133, undefined, nullptr, uint32_t(0));
(void)({ const Value t249090[] = {(truthy(({ const Value t249095 = l_95734; ({ const Value t249096[] = {o_95731}; invoke(t249095, NM(401), SITE(163879), t249096, uint32_t(1)); }); })) ? o_95731 : ({ const Value t249094 = ({ const Value t249093 = ({ const Value t249091 = l_95734; ({ const Value t249092[] = {Value(function(w18609, "", 1, {d_95732}, 2))}; invoke(t249091, NM(469), SITE(163877), t249092, uint32_t(1)); }); }); truthy(t249093) ? t249093 : element(l_95734, Jmin(Jmax(0.0, num(n3_95733)), (num(lengthOf(l_95734, SITE(163878))) - 1.0))); }); truthy(t249094) ? t249094 : call(G.first2_5137, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5135, undefined, t249090, uint32_t(1)); });
return undefined;
}
// aBoost 158002
Value w18659(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5035, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_4958, NM(997), SITE(163964)), TX(15)) && equal(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5038, undefined, nullptr, uint32_t(0));
} else {
(void)f5398(Value(true));
}
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)w96, "figure.js:196 map"},
{(const void*)w136, "figure.js:199 bar"},
{(const void*)f182, "townfolk.js:62 limb6"},
{(const void*)w343, "alpsview.js:114 at11"},
{(const void*)w395, "road.js:73 function"},
{(const void*)f442, "road.js:198 at11"}, {(const void*)w442, "road.js:198 at11"},
{(const void*)f458, "road.js:34 levelOf"},
{(const void*)f460, "road.js:36 even"},
{(const void*)w634, "fauna.js:218 function"},
{(const void*)f693, "roadyard.js:26 hits"},
{(const void*)f710, "stationroom.js:73 F6"},
{(const void*)f742, "roadstop.js:27 lanes"},
{(const void*)g855, "stationlocal.js:61 function"}, {(const void*)w855, "stationlocal.js:61 function"},
{(const void*)g932, "stationlocal.js:113 function"}, {(const void*)w932, "stationlocal.js:113 function"},
{(const void*)g970, "stationlocal.js:131 function"}, {(const void*)w970, "stationlocal.js:131 function"},
{(const void*)g990, "stationlocal.js:142 function"}, {(const void*)w990, "stationlocal.js:142 function"},
{(const void*)w994, "stationlocal.js:147 function"},
{(const void*)w1076, "stationwild.js:30 function"},
{(const void*)w1094, "stationwild.js:39 function"},
{(const void*)g1240, "stationrest.js:69 function"}, {(const void*)w1240, "stationrest.js:69 function"},
{(const void*)w1276, "stationmoonrest.js:30 function"},
{(const void*)w1280, "stationmoonrest.js:32 function"},
{(const void*)w1369, "stationmoon.js:30 function"},
{(const void*)f1403, "stationway.js:28 T4"},
{(const void*)w1575, "carart.js:1343 function"},
{(const void*)f1594, "carart.js:1378 kits"},
{(const void*)f1609, "carart.js:1412 disc"},
{(const void*)f1618, "carart.js:1426 rag"},
{(const void*)f1631, "roadcut.js:17 band5"},
{(const void*)w1670, "groundwork.js:22 function"},
{(const void*)w1694, "roadpaint.js:36 function"},
{(const void*)w1752, "roadpaint.js:82 function"},
{(const void*)f1789, "leaf.js:6 retire"},
{(const void*)f1805, "clouds.js:193 alone"},
{(const void*)f1835, "weatherview.js:14 soft3"}, {(const void*)w1835, "weatherview.js:14 soft3"},
{(const void*)f1842, "light.js:55 light2"},
{(const void*)w1859, "light.js:121 function"},
{(const void*)w1934, "roadview.js:355 function"},
{(const void*)w2025, "roadview.js:554 function"},
{(const void*)f2082, "roadview.js:641 more7"},
{(const void*)f2141, "roadview.js:177 seaRaw"},
{(const void*)f2156, "roadview.js:253 clearOf"}, {(const void*)w2156, "roadview.js:253 clearOf"},
{(const void*)f2201, "roadview.js:650 X"},
{(const void*)f2271, "mend.js:14 put5"},
{(const void*)w2328, "asiaview.js:121 function"},
{(const void*)f2500, "japantokyo.js:175 strip4"},
{(const void*)f2587, "mooncity.js:28 put"},
{(const void*)f2705, "mooncity.js:172 r"},
{(const void*)f2808, "moonsky.js:64 squeeze2"},
{(const void*)f2861, "dreamview.js:95 at11"},
{(const void*)f2991, "form3.js:137 at_"},
{(const void*)f3040, "form3.js:156 from3"},
{(const void*)w3072, "houses.js:23 body"},
{(const void*)f3119, "meet.js:7 meet"}, {(const void*)w3119, "meet.js:7 meet"},
{(const void*)f3281, "nevadaland.js:47 at11"},
{(const void*)w3318, "nevadaland.js:125 function"},
{(const void*)w3329, "nevadaland.js:136 function"},
{(const void*)f3460, "africaview.js:115 over11"}, {(const void*)w3460, "africaview.js:115 over11"},
{(const void*)f3462, "africaview.js:128 heaven3"}, {(const void*)w3462, "africaview.js:128 heaven3"},
{(const void*)f3496, "africamarket.js:64 hall2"},
{(const void*)w3544, "asiaplaces.js:103 function"},
{(const void*)f3571, "africaplaces.js:36 ring5"},
{(const void*)w3606, "africaplaces.js:109 X"},
{(const void*)w3624, "floridaview.js:81 function"},
{(const void*)f3656, "floridaview.js:314 r"}, {(const void*)w3656, "floridaview.js:314 r"},
{(const void*)f3677, "floridaplaces.js:48 sloughs"},
{(const void*)w3881, "solid.js:9 draw"},
{(const void*)f3884, "solid.js:10 dim6"},
{(const void*)w3939, "solid.js:57 function"},
{(const void*)w3943, "solid.js:60 function"},
{(const void*)f4101, "traffic.js:590 suited"},
{(const void*)w4249, "builder.js:28 function"},
{(const void*)f4452, "career.js:441 leftovers"},
{(const void*)w4465, "career.js:604 run7"},
{(const void*)w4483, "career.js:653 function"},
{(const void*)f4513, "career.js:727 crash"},
{(const void*)f4576, "career.js:843 row7"}, {(const void*)w4576, "career.js:843 row7"},
{(const void*)w4581, "career.js:846 function"},
{(const void*)f4619, "shoprudy.js:18 still5"}, {(const void*)w4619, "shoprudy.js:18 still5"},
{(const void*)w4740, "shopollie.js:55 function"},
{(const void*)w4827, "shopdrive.js:36 function"},
{(const void*)w4857, "shophome.js:17 function"},
{(const void*)w5019, "shopshed.js:219 function"},
{(const void*)w5127, "shoppaint.js:47 function"},
{(const void*)w5147, "shopacts.js:31 function"},
{(const void*)f5148, "shopacts.js:34 brakes"}, {(const void*)w5148, "shopacts.js:34 brakes"},
{(const void*)w5159, "shopacts.js:47 function"},
{(const void*)w5196, "shopacts.js:91 function"},
{(const void*)w5256, "shopdeal.js:9 function"},
{(const void*)w5281, "shopdeal.js:91 function"},
{(const void*)w5384, "main.js:114 say3"},
{(const void*)f5400, "main.js:262 rulesChanged"},
{(const void*)w5488, "report.js:45 send"},
{(const void*)f5609, "draw.js:103 c2"},
{(const void*)w5667, "draw.js:221 constructor"},
{(const void*)f5801, "dials2.js:286 tape2"},
{(const void*)w5809, "dials2.js:311 max"},
{(const void*)w5833, "dials2.js:360 back"},
{(const void*)w5846, "dials2.js:390 function"},
{(const void*)w5877, "dials.js:6 clk"},
{(const void*)w5925, "dials.js:111 fuel"},
{(const void*)w5960, "dials.js:201 back"},
{(const void*)f5991, "dials.js:276 rnd5"},
{(const void*)w6018, "dials.js:334 Y"},
{(const void*)w6034, "dials.js:355 live"},
{(const void*)w6061, "dials.js:377 back"},
{(const void*)w6081, "dials.js:398 pos"},
{(const void*)w6082, "dials.js:399 live"},
{(const void*)f6088, "dials.js:406 col"},
{(const void*)w6198, "figure.js:52 fan"},
{(const void*)w6404, "germanyview.js:86 function"},
{(const void*)w6432, "germanchurches.js:6 win"},
{(const void*)f6477, "germanydom.js:40 h4"},
{(const void*)w6493, "germanydom.js:58 squares"},
{(const void*)w6602, "alpsview.js:142 wedding"},
{(const void*)w6642, "germanysights.js:37 cooling"},
{(const void*)w6648, "germanysights.js:60 drydock"},
{(const void*)w6689, "germanysights.js:126 tollcastle"},
{(const void*)f6731, "germanyland.js:25 dot2"},
{(const void*)w6876, "germanylittles.js:103 flowerfield"},
{(const void*)w6964, "roadhorn.js:15 constructor"},
{(const void*)f7109, "roadroom.js:56 at11"},
{(const void*)w7121, "roadhand.js:22 ask"},
{(const void*)w7344, "stationroom.js:26 function"},
{(const void*)g7514, "stationplays.js:79 function"}, {(const void*)w7514, "stationplays.js:79 function"},
{(const void*)g7543, "stationplays.js:98 function"}, {(const void*)w7543, "stationplays.js:98 function"},
{(const void*)w7560, "stationplays.js:106 function"},
{(const void*)g7575, "stationplays.js:114 function"}, {(const void*)w7575, "stationplays.js:114 function"},
{(const void*)g7584, "stationplays.js:121 function"}, {(const void*)w7584, "stationplays.js:121 function"},
{(const void*)w7710, "stationlife.js:174 function"},
{(const void*)w7749, "stationlife.js:212 function"},
{(const void*)f7768, "stationlife.js:239 Y"}, {(const void*)w7768, "stationlife.js:239 Y"},
{(const void*)w7824, "stationlife.js:260 dust"},
{(const void*)f7886, "roadherd.js:50 near11"},
{(const void*)w8017, "roaddust.js:38 paint"},
{(const void*)w8049, "roadage.js:69 lane"},
{(const void*)w8074, "roadage.js:91 throwN"},
{(const void*)w8075, "roadage.js:91 function"},
{(const void*)w8095, "roadage.js:124 function"},
{(const void*)w8102, "roadage.js:139 dirt2"},
{(const void*)w8195, "leaf.js:5 wipe"},
{(const void*)w8337, "wild.js:144 funnel"},
{(const void*)w8350, "weatherview.js:7 cut"},
{(const void*)w8394, "weatherview.js:115 sign"},
{(const void*)f8658, "stop.js:11 d"},
{(const void*)w8675, "asiaview.js:12 area"},
{(const void*)w8757, "asiaview.js:270 junk"},
{(const void*)w8771, "asiaview.js:289 cranes"},
{(const void*)w8922, "japankit.js:121 function"},
{(const void*)w8954, "japantokyo.js:140 oldshop"},
{(const void*)w8986, "backs.js:15 backsOf"},
{(const void*)w9057, "moonplace.js:44 domesNear"},
{(const void*)w9136, "moontown.js:43 function"},
{(const void*)w9201, "moontown.js:117 sketch"},
{(const void*)w9269, "mooncity.js:239 function"},
{(const void*)w9366, "dreamview.js:15 tone_"},
{(const void*)w9661, "moon.js:145 function"},
{(const void*)w9685, "moon.js:149 function"},
{(const void*)w9794, "form3.js:149 apartX"},
{(const void*)w9812, "meet.js:1 chute"},
{(const void*)f10023, "scene.js:206 foot7"},
{(const void*)w10216, "alpsvillage.js:26 function"},
{(const void*)w10257, "alpsland.js:17 near23"},
{(const void*)w10398, "alps.js:88 function"},
{(const void*)w10468, "nevadaview.js:204 function"},
{(const void*)w10696, "nevadasights.js:22 function"},
{(const void*)w10710, "nevadasights.js:40 adobe"},
{(const void*)w10722, "nevadasights.js:51 slotgate"},
{(const void*)w10726, "nevadasights.js:55 function"},
{(const void*)w10772, "nevadasights.js:112 function"},
{(const void*)w10830, "nevadalittles.js:12 day7"},
{(const void*)w10889, "nevadalittles.js:90 goldcar"},
{(const void*)w11054, "nevada.js:52 species"},
{(const void*)w11079, "africaplants.js:20 palm3"},
{(const void*)w11208, "africalittles.js:68 function"},
{(const void*)w11223, "africalittles.js:83 tailor"},
{(const void*)w11243, "africaview.js:6 wide2"},
{(const void*)w11257, "africaview.js:23 kraal"},
{(const void*)w11376, "africamarket.js:12 bananas"},
{(const void*)w11448, "asiaplaces.js:18 treefern"},
{(const void*)w11623, "africaplaces.js:168 function"},
{(const void*)w11658, "africaplaces.js:211 function"},
{(const void*)w11836, "asia.js:38 bank"},
{(const void*)w11926, "floridaview.js:163 function"},
{(const void*)w11934, "floridaview.js:171 reeflight"},
{(const void*)w11996, "floridaview.js:243 jogger"},
{(const void*)f12038, "floridaview.js:290 S_2"},
{(const void*)w12069, "floridaplaces.js:20 roll3"},
{(const void*)w12095, "floridaplaces.js:151 gantries"},
{(const void*)w12176, "floridaplaces.js:231 crawler"},
{(const void*)w12272, "florida.js:5 day15"},
{(const void*)w12281, "florida.js:18 plain5"},
{(const void*)w12340, "dream.js:12 highland"},
{(const void*)w12353, "japantowns.js:12 bays"},
{(const void*)w12390, "japanplaces.js:32 function"},
{(const void*)w12459, "japanplaces.js:100 foxes"},
{(const void*)w12498, "japanlittles.js:58 stonelantern"},
{(const void*)w12597, "japanlittles.js:152 function"},
{(const void*)w12632, "japan.js:6 ridge5"},
{(const void*)w12664, "japan.js:91 function"},
{(const void*)w12875, "traffic.js:273 face"},
{(const void*)w13120, "traffic.js:669 face"},
{(const void*)w13234, "young.js:24 rim2"},
{(const void*)w13290, "young.js:480 dash"},
{(const void*)w13336, "street.js:16 mirror7"},
{(const void*)w13357, "street.js:230 front"},
{(const void*)w13372, "street.js:356 bonnet"},
{(const void*)f13451, "icons.js:445 s2"},
{(const void*)w13460, "icons.js:566 bonnet"},
{(const void*)w13540, "cars2.js:122 bonnet"},
{(const void*)w13543, "cars2.js:148 rear"},
{(const void*)w13550, "cars2.js:183 function"},
{(const void*)w13607, "hoods.js:16 box7"},
{(const void*)w13700, "maker.js:39 skyJob"},
{(const void*)w13782, "view.js:6 function"},
{(const void*)w13813, "view.js:63 function"},
{(const void*)w13824, "view.js:72 function"},
{(const void*)w14002, "room.js:48 sh2"},
{(const void*)w14107, "cab.js:7 upright2"},
{(const void*)f14154, "glass.js:23 Y"},
{(const void*)w14206, "shopthings.js:1 hoistHook"},
{(const void*)w14232, "shopthings.js:1 wallfan"},
{(const void*)w14302, "shopthings.js:113 radio"},
{(const void*)w14309, "shopthings.js:117 function"},
{(const void*)w14384, "shopwrecks.js:105 mesh2"},
{(const void*)w14405, "scene.js:87 function"},
{(const void*)w14528, "scene.js:515 beam"},
{(const void*)w14530, "scene.js:519 function"},
{(const void*)f14545, "scene.js:582 X"},
{(const void*)w14717, "profile.js:14 add"},
{(const void*)w14779, "garage.js:91 frame"},
{(const void*)w14841, "crowd.js:228 may"},
{(const void*)w14918, "surroundlife.js:30 function"},
{(const void*)w15025, "surroundlife.js:143 function"},
{(const void*)w15060, "surroundlife.js:179 function"},
{(const void*)w15127, "surround.js:40 function"},
{(const void*)w15184, "surround.js:99 function"},
{(const void*)w15217, "surround.js:134 function"},
{(const void*)w15280, "surround.js:190 home"},
{(const void*)w15295, "surround.js:222 function"},
{(const void*)w15311, "surround.js:241 function"},
{(const void*)w15318, "surround.js:247 do"},
{(const void*)w15396, "station.js:127 function"},
{(const void*)w15584, "stage.js:115 P14"},
{(const void*)w15617, "venue.js:7 function"},
{(const void*)w15623, "venue.js:24 dark"},
{(const void*)w15657, "roaddock.js:21 function"},
{(const void*)w15802, "rumble.js:7 constructor"},
{(const void*)w15940, "career.js:378 tier"},
{(const void*)w16031, "career.js:464 ok"},
{(const void*)w16049, "career.js:515 inspect"},
{(const void*)w16104, "career.js:567 function"},
{(const void*)w16117, "career.js:585 stage"},
{(const void*)w16196, "career.js:876 function"},
{(const void*)w16209, "career.js:883 function"},
{(const void*)w16230, "career.js:912 function"},
{(const void*)w16238, "career.js:916 season"},
{(const void*)w16268, "career.js:927 function"},
{(const void*)w16297, "career.js:947 function"},
{(const void*)w16329, "careerrun.js:26 function"},
{(const void*)w16542, "shopunder.js:7 reach4"},
{(const void*)w16589, "shopollie.js:85 stands3"},
{(const void*)w16652, "shopollie.js:151 handchain"},
{(const void*)w16709, "shophome.js:1 DIM"},
{(const void*)w16765, "shopdrive.js:59 function"},
{(const void*)w16901, "shophome.js:136 function"},
{(const void*)w16960, "shopshed.js:57 function"},
{(const void*)w17024, "shopshed.js:115 play"},
{(const void*)w17093, "shoplines.js:37 function"},
{(const void*)w17120, "shoplife.js:24 function"},
{(const void*)w17121, "shoplife.js:24 at"},
{(const void*)w17163, "shoplife.js:37 function"},
{(const void*)w17201, "shoplife.js:49 function"},
{(const void*)w17218, "shoplife.js:57 function"},
{(const void*)w17271, "shopsound.js:30 function"},
{(const void*)w17311, "shop.js:29 go4"},
{(const void*)w17596, "firstplaces.js:55 function"},
{(const void*)w17996, "weekcard.js:120 function"},
{(const void*)w18002, "weekcard.js:124 function"},
{(const void*)w18068, "weekcard.js:168 function"},
{(const void*)w18084, "weekcard.js:179 live"},
{(const void*)w18130, "careerview.js:14 function"},
{(const void*)w18286, "careerview.js:240 function"},
{(const void*)w18298, "main.js:20 read5"},
{(const void*)w18319, "main.js:79 function"},
{(const void*)w18484, "main.js:310 function"},
{(const void*)w18486, "main.js:311 padPart"},
{(const void*)w18496, "main.js:321 function"},
{(const void*)w18543, "main.js:366 function"},
{(const void*)w18608, "main.js:424 keep3"},
{(const void*)w18659, "main.js:436 aBoost"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
