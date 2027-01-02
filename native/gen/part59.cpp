#include "game.hpp"
// shade2 20039
Value f220(Value c2_10227, Value glass3_10228, Value q2_10229, double a2_10230, double k_10231, Value eye5_10232) { Globals& G = *now_; if (missing(a2_10230)) a2_10230 = 1.0; if (missing(k_10231)) k_10231 = 1.0; if (missing(eye5_10232)) eye5_10232 = Value(0.0); 
(void)({ const Value t2932 = c2_10227; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10227; ({ const Value t2934[] = {glass3_10228}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10231 == 1.0)) {
(void)({ const Value t2935 = c2_10227; ({ const Value t2936[] = {Value(k_10231), Value(k_10231)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10232)) {
{
(void)({ const Value t2937 = c2_10227; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10232) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10227; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10227, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10230 == 1.0)) {
(void)({ const Value t2942 = c2_10227; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10230); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10227; ({ const Value t2947[] = {get(q2_10229, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10227, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10227; ({ const Value t2950[] = {get(q2_10229, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10227; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// function 23903
Value w289(const Call& c) { (void)c;     Value e_10746 = c[0]; 
return element(e_10746, 0.0);
}
// seg2 24574
Value f335(double r0_11017, double r12_11018, double e_11019, Value h4_11020, double v_11021, Value ctx_10777, Value tone3_10795, Value base11_10805) { if (missing(v_11021)) v_11021 = 1.0; 
(void)({ const Value t5205 = ctx_10777; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10777; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_11018), Value((-e_11019)), Value(e_11019)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10777; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_11017), Value((e_11019 * 0.94)), Value(((-e_11019) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10777; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_11020}; call(tone3_10795, undefined, t5211, uint32_t(1)); }); set(ctx_10777, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10805) * v_11021); set(ctx_10777, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10777; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// gab 45378
Value f584(double a2_12913, double w2_12914, double H7_12915, double R6_12916, Value wall6_12917, Value roof6_12918, Value walls2_12891, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { 
(void)({ const Value t9005 = walls2_12891; ({ const Value t9006[] = {listed({Value(a2_12913), Value(w2_12914), Value(H7_12915), Value(R6_12916)})}; invoke(t9005, NM(2), SITE(5509), t9006, uint32_t(1)); }); });
(void)({ Value t9007 = listed({listed({Value(a2_12913), Value(0.0)}), listed({Value(a2_12913), Value(H7_12915)}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value((H7_12915 + R6_12916))}), listed({Value((a2_12913 + w2_12914)), Value(H7_12915)}), listed({Value((a2_12913 + w2_12914)), Value(0.0)})}); f582(t9007, f578(wall6_12917, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t9008 = listed({listed({Value((a2_12913 - 0.5)), Value((H7_12915 - 0.4))}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value(((H7_12915 + R6_12916) + 0.5))}), listed({Value(((a2_12913 + w2_12914) + 0.5)), Value((H7_12915 - 0.4))}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value(((H7_12915 + R6_12916) - 0.8))})}); f582(t9008, f579(roof6_12918, K2_12872, dim15_12885, css12_12878, mixc18_12879, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
return undefined;
}
// put7 47829
Value f642(Value kind4_13400, Value x2_13401, Value o_13402, Value c2_13221, Value items_13264) { if (missing(o_13402)) o_13402 = Value(object()); 
Value it_13403 = ({ Obj* t10085 = object(4); t10085->put(NM(83), kind4_13400); t10085->put(NM(103), add(get(c2_13221, NM(461), SITE(6147)), x2_13401)); t10085->put(NM(7), x2_13401); copyInto(t10085, o_13402); Value{t10085}; });
(void)({ const Value t10086 = items_13264; ({ const Value t10087[] = {it_13403}; invoke(t10086, NM(2), SITE(6148), t10087, uint32_t(1)); }); });
return it_13403;
}
Value w642(const Call& c) { (void)c; const Value c2_13221 = c.fn->held_()[0]; const Value items_13264 = c.fn->held_()[1]; return Value(f642(c[0], c[1], c[2], c2_13221, items_13264)); }
// h4 48007
Value f683(double e_13529, Value i_13530, Box* seed2_13152, Value out10_13518) { Globals& G = *now_; 
return ({ const Value t10211[] = {seed2_13152->v, Value((1360.0 + e_13529)), get(out10_13518, NM(80), SITE(6238)), i_13530}; call(G.hash_268, undefined, t10211, uint32_t(4)); });
}
// hand7 57705
Value f962(Value q2_15475, Value d_15476, Value S44_15437) { 
return listed({({ Value t13794 = element(S44_15437, 0.0); add(t13794, element(({ const Value t13793 = q2_15475; truthy(t13793) ? t13793 : d_15476; }), 0.0)); }), ({ Value t13796 = element(S44_15437, 1.0); add(t13796, element(({ const Value t13795 = q2_15475; truthy(t13795) ? t13795 : d_15476; }), 1.0)); })});
}
// map 58337
Value w1028(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14423[] = {listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.18)), add(y_15594, Value(0.3))}), listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.2))})}), ({ const Value t14424[] = {TX(836)}; call(tint4_15585, undefined, t14424, uint32_t(1)); })}; call(area6_15588, undefined, t14423, uint32_t(2)); });
}
// sticks 58350
Value w1034(const Call& c) { (void)c;   const Value L5_15581 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
const Value t14437 = listOf(L5_15581); Value a2_15632 = element(t14437, 0.0); Value b_15633 = element(t14437, 1.0);
(void)({ Value t14439 = listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), Value(0.02)})}); f992(t14439, 0.024, ({ const Value t14438[] = {TX(841)}; call(tint4_15585, undefined, t14438, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14441 = listed({listed({Value((num(a2_15632) - 0.02)), add(b_15633, Value(0.06))}), listed({add(a2_15632, Value(0.08)), Value(0.02)})}); f992(t14441, 0.024, ({ const Value t14440[] = {TX(841)}; call(tint4_15585, undefined, t14440, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// mic 58429
Value w1055(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14520 = listed({listed({x_15593, Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.02)), add(y_15594, Value(0.05))})}); f992(t14520, 0.03, ({ const Value t14519[] = {TX(649)}; call(tint4_15585, undefined, t14519, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14521[] = {add(x_15593, Value(0.02)), add(y_15594, Value(0.08)), Value(0.035), ({ const Value t14522[] = {TX(655)}; call(tint4_15585, undefined, t14522, uint32_t(1)); })}; call(disc2_15589, undefined, t14521, uint32_t(4)); });
return undefined;
}
// locks2 59191
Value f1106(Value l_15896, double len3_15897, double gap3_15898, Box* c2_15674) { Globals& G = *now_; 
double n3_15899 = 0.0;
{ double i_15900 = 0.0;
for (; ({ double t15491 = (i_15900 + 1.0); less(Value(t15491), lengthOf(l_15896, SITE(9879)), 0); }); (i_15900 = (i_15900 + 1.0))) {
{
const Value t15492 = listOf(listed({element(l_15896, i_15900), element(l_15896, (i_15900 + 1.0))})); Value a2_15901 = element(t15492, 0.0); Value b_15902 = element(t15492, 1.0); Value k2_15903 = ({ const Value t15493[] = {Value(1.0), Value(Jround((num(({ const Value t15494[] = {Value(({ Value t15495 = element(b_15902, 0.0); (num(t15495) - num(element(a2_15901, 0.0))); })), Value(({ Value t15496 = element(b_15902, 1.0); (num(t15496) - num(element(a2_15901, 1.0))); }))}; call(G.hypot3_1961, undefined, t15494, uint32_t(2)); })) / gap3_15898)))}; call(G.max5_1957, undefined, t15493, uint32_t(2)); });
{ double e_15904 = 0.0;
for (; less(Value(e_15904), k2_15903, 0); (e_15904 = (e_15904 + 1.0))) {
{
Value x02_15905 = ({ const Value t15498[] = {element(a2_15901, 0.0), element(b_15902, 0.0), Value((e_15904 / num(k2_15903)))}; call(G.mix3_265, undefined, t15498, uint32_t(3)); }); Value y02_15906 = ({ const Value t15499[] = {element(a2_15901, 1.0), element(b_15902, 1.0), Value((e_15904 / num(k2_15903)))}; call(G.mix3_265, undefined, t15499, uint32_t(3)); }); Value x12_15907 = ({ const Value t15500[] = {element(a2_15901, 0.0), element(b_15902, 0.0), Value(((e_15904 + 1.0) / num(k2_15903)))}; call(G.mix3_265, undefined, t15500, uint32_t(3)); }); Value y12_15908 = ({ const Value t15501[] = {element(a2_15901, 1.0), element(b_15902, 1.0), Value(((e_15904 + 1.0) / num(k2_15903)))}; call(G.mix3_265, undefined, t15501, uint32_t(3)); }); double h4_15909 = (len3_15897 * (0.65 + (0.7 * num(({ const Value t15502[] = {Value(({ const double t15503 = n3_15899; n3_15899 = (t15503 + 1.0); t15503; })), Value(95.0)}; call(G.hash_268, undefined, t15502, uint32_t(2)); }))))); double X_15910 = ((num(add(x02_15905, x12_15907)) / 2.0) - (h4_15909 * 0.25)); Value Y_15911 = ({ const Value t15504[] = {Value(0.015), Value(((num(add(y02_15906, y12_15908)) / 2.0) - h4_15909))}; call(G.max5_1957, undefined, t15504, uint32_t(2)); });
(void)({ const Value t15505 = c2_15674->v; ({ const Value t15506[] = {add(x02_15905, Value(((X_15910 - num(x02_15905)) * 0.2))), add(y02_15906, Value(((num(Y_15911) - num(y02_15906)) * 0.6))), Value(X_15910), Y_15911}; invoke(t15505, NM(327), SITE(9880), t15506, uint32_t(4)); }); });
(void)({ const Value t15507 = c2_15674->v; ({ const Value t15508[] = {add(x12_15907, Value(((X_15910 - num(x12_15907)) * 0.6))), add(y12_15908, Value(((num(Y_15911) - num(y12_15908)) * 0.4))), x12_15907, y12_15908}; invoke(t15507, NM(327), SITE(9881), t15508, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// necks 59325
Value f1116(Box* c2_15674, Value nc_15763, Value N8_15741, Value W9_15735, Value C7_15736, Value q2_15680, bool young2_15685, Value eat_15713, Value R6_15729, Value crest3_15743) { 
(void)({ const Value t15638 = c2_15674->v; invoke(t15638, NM(119), SITE(9964), nullptr, uint32_t(0)); });
(void)f1093(N8_15741, W9_15735, C7_15736, q2_15680, young2_15685, eat_15713, R6_15729, crest3_15743, c2_15674);
(void)({ const Value t15639 = nc_15763; set(c2_15674->v, NM(27), t15639, SITE(9965)); t15639; });
(void)({ const Value t15640 = c2_15674->v; invoke(t15640, NM(204), SITE(9966), nullptr, uint32_t(0)); });
return undefined;
}
// R6 60001
Value f1132(Value u_16126, Value v_16127, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073) { 
return listed({Value(({ Value t16691 = add(bx4_16066, Value((num(u_16126) * num(ct_16075)))); (num(t16691) - (num(v_16127) * num(st6_16076))); })), Value(({ double t16692 = (by3_16073 + (num(u_16126) * num(st6_16076))); (t16692 + (num(v_16127) * num(ct_16075))); }))});
}
// I2 61987
Value f1196(Value v_16690, Value T6_16662, Value n3_16674) { 
Value o2_16691 = ({ const Value t18833 = T6_16662; ({ const Value t18834[] = {v_16690}; invoke(t18833, NM(892), SITE(11917), t18834, uint32_t(1)); }); }); double k_16692 = (0.34 + (0.62 * num(n3_16674)));
return ({ const Value t18835 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18836[] = {Value(function(w1197, "", 1, {o2_16691, Value(k_16692), v_16690, n3_16674}, 2))}; invoke(t18835, NM(16), SITE(11918), t18836, uint32_t(1)); }); });
}
Value w1196(const Call& c) { (void)c; const Value T6_16662 = c.fn->held_()[0]; const Value n3_16674 = c.fn->held_()[1]; return Value(f1196(c[0], T6_16662, n3_16674)); }
// text 62911
Value w1263(const Call& c) { (void)c; Value self = c.self;  const Value K2_17027 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value c2_17031 = c.fn->held_()[2];  Value t_17075 = c[0]; Value x_17076 = c[1]; Value y_17077 = c[2]; Value h4_17078 = c[3]; Value col_17079 = c[4]; Value t19381 = c[5]; if (t19381.undef()) t19381 = Value(600.0); Value w_17080 = t19381; Value t19382 = c[6]; if (t19382.undef()) t19382 = TX(13); Value al_17081 = t19382; 
(void)({ const Value t19385 = ({ const Value t19383 = K2_17027; ({ const Value t19384[] = {Value(Jmax(7.0, (num(h4_17078) * m3_17043))), w_17080}; invoke(t19383, NM(514), SITE(12291), t19384, uint32_t(2)); }); }); set(c2_17031, NM(26), t19385, SITE(12292)); t19385; });
(void)({ const Value t19386 = al_17081; set(c2_17031, NM(31), t19386, SITE(12293)); t19386; });
(void)({ const Value t19387 = col_17079; set(c2_17031, NM(27), t19387, SITE(12294)); t19387; });
(void)({ const Value t19388 = c2_17031; ({ const Value t19389[] = {t_17075, ({ const Value t19390 = self; ({ const Value t19391[] = {x_17076}; invoke(t19390, NM(481), SITE(12295), t19391, uint32_t(1)); }); }), ({ const Value t19392 = self; ({ const Value t19393[] = {y_17077, x_17076}; invoke(t19392, NM(485), SITE(12296), t19393, uint32_t(2)); }); })}; invoke(t19388, NM(33), SITE(12297), t19389, uint32_t(3)); }); });
(void)({ const Value t19394 = TX(13); set(c2_17031, NM(31), t19394, SITE(12298)); t19394; });
return undefined;
}
// function 62956
Value w1271(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value K2_17104 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value live3_17107 = c.fn->held_()[4]; const Value box11_17118 = c.fn->held_()[5];  Value B14_17127 = c[0]; 
Value R6_17128 = ({ const Value t19474[] = {world_17109, i_17105}; call(G.roomOf_2112, undefined, t19474, uint32_t(2)); });
if (truthy(R6_17128)) {
(void)({ const Value t19475[] = {K2_17104, B14_17127, T6_17122, R6_17128, made(SHAPE(177), {({ const Value t19476 = get(i_17105, NM(516), SITE(12366)); truthy(t19476) ? t19476 : Value(1.0); }), ({ Value t19478; t19478 = ({ const Value t19479 = live3_17107; if (t19479.none()) goto L19477; get(t19479, NM(647), SITE(12367)); }); L19477: t19478; }), ({ const Value t19483 = ({ Value t19481; t19481 = ({ const Value t19482 = live3_17107; if (t19482.none()) goto L19480; invoke(t19482, NM(1103), SITE(12368), nullptr, uint32_t(0)); }); L19480: t19481; }); truthy(t19483) ? t19483 : Value(array()); }), box11_17118})}; call(G.drawRoom_7519, undefined, t19475, uint32_t(5)); });
}
return undefined;
}
// function 63692
Value w1309(const Call& c) { (void)c;   const Value x_17305 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value q2_17306 = c.fn->held_()[2]; const Value css12_17259 = c.fn->held_()[3]; const Value mixc18_17260 = c.fn->held_()[4]; const Value n3_17270 = c.fn->held_()[5]; const Value c2_17257 = c.fn->held_()[6]; const Value look7_17267 = c.fn->held_()[7]; const Value K2_17255 = c.fn->held_()[8];  Value B14_17307 = c[0]; 
Value m3_17308 = get(B14_17307, NM(302), SITE(12664));
(void)({ const Value t19895 = B14_17307; ({ const Value t19896[] = {Value((num(x_17305) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19897[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17268, undefined, t19897, uint32_t(1)); })}; invoke(t19895, NM(120), SITE(12665), t19896, uint32_t(5)); }); });
(void)({ const Value t19898 = B14_17307; ({ const Value t19899[] = {listed({listed({listed({x_17305, Value(4.3)}), listed({add(x_17305, Value((truthy(q2_17306) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17308)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19898, NM(210), SITE(12666), t19899, uint32_t(4)); }); });
Value xl_17309 = add(x_17305, Value((truthy(q2_17306) ? 0.75 : (-0.75)))); Value X_17310 = ({ const Value t19900 = B14_17307; ({ const Value t19901[] = {xl_17309}; invoke(t19900, NM(481), SITE(12667), t19901, uint32_t(1)); }); }); Value Y_17311 = ({ const Value t19902 = B14_17307; ({ const Value t19903[] = {Value(4.42), xl_17309}; invoke(t19902, NM(485), SITE(12668), t19903, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ const Value t19904[] = {({ const Value t19905[] = {({ const Value t19906[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17268, undefined, t19906, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17270}; call(mixc18_17260, undefined, t19905, uint32_t(3)); })}; call(css12_17259, undefined, t19904, uint32_t(1)); }); set(c2_17257, NM(27), t19907, SITE(12669)); t19907; });
(void)({ const Value t19908 = c2_17257; ({ const Value t19909[] = {Value((num(X_17310) - (0.24 * num(m3_17308)))), Y_17311, Value((0.48 * num(m3_17308))), Value((0.1 * num(m3_17308)))}; invoke(t19908, NM(46), SITE(12670), t19909, uint32_t(4)); }); });
if (less(n3_17270, Value(0.01), 1)) {
{
Value g_17312 = ({ const Value t19910 = c2_17257; ({ const Value t19911[] = {X_17310, Y_17311, Value(0.0), X_17310, Y_17311, Value((3.0 * num(m3_17308)))}; invoke(t19910, NM(44), SITE(12671), t19911, uint32_t(6)); }); });
(void)({ const Value t19912 = g_17312; ({ const Value t19913[] = {Value(0.0), ({ const Value t19914[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17270)))}; call(css12_17259, undefined, t19914, uint32_t(2)); })}; invoke(t19912, NM(45), SITE(12672), t19913, uint32_t(2)); }); });
(void)({ const Value t19915 = g_17312; ({ const Value t19916[] = {Value(1.0), ({ const Value t19917[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17259, undefined, t19917, uint32_t(2)); })}; invoke(t19915, NM(45), SITE(12673), t19916, uint32_t(2)); }); });
(void)({ const Value t19918 = g_17312; set(c2_17257, NM(27), t19918, SITE(12674)); t19918; });
(void)({ const Value t19919 = c2_17257; ({ const Value t19920[] = {Value((num(X_17310) - (3.0 * num(m3_17308)))), Value((num(Y_17311) - (3.0 * num(m3_17308)))), Value((6.0 * num(m3_17308))), Value((6.0 * num(m3_17308)))}; invoke(t19919, NM(46), SITE(12675), t19920, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19921 = q2_17306; !truthy(t19921) ? t19921 : get(look7_17267, NM(720), SITE(12676)); }))) {
(void)({ const Value t19922 = look7_17267; ({ const Value t19923[] = {K2_17255, B14_17307, P15_17268, x_17305}; invoke(t19922, NM(720), SITE(12677), t19923, uint32_t(4)); }); });
} else {
if (truthy(q2_17306)) {
{
(void)({ const Value t19924 = B14_17307; ({ const Value t19925[] = {listed({listed({Value((num(x_17305) - 0.06)), Value(3.2)}), listed({Value((num(x_17305) - 0.62)), Value(3.44)}), listed({Value((num(x_17305) - 0.62)), Value(2.94)})}), ({ const Value t19926[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17268, undefined, t19926, uint32_t(1)); })}; invoke(t19924, NM(509), SITE(12678), t19925, uint32_t(2)); }); });
(void)({ const Value t19927 = B14_17307; ({ const Value t19928[] = {Value((num(x_17305) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19929[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17268, undefined, t19929, uint32_t(1)); })}; invoke(t19927, NM(120), SITE(12679), t19928, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64332
Value w1365(const Call& c) { (void)c;     Value a2_17546 = c[0]; 
return ({ const Value t20869 = a2_17546; ({ const Value t20870[] = {Value(1.0)}; invoke(t20869, NM(143), SITE(13171), t20870, uint32_t(1)); }); });
}
// function 64398
Value w1380(const Call& c) { (void)c;   const Value S44_17570 = c.fn->held_()[0];  Value a2_17577 = c[0]; 
return ({ const Value t21014 = a2_17577; ({ const Value t21015[] = {TX(1239), ({ const Value t21016 = S44_17570; ({ const Value t21017[] = {Value(6.0), Value(11.0)}; invoke(t21016, NM(126), SITE(13269), t21017, uint32_t(2)); }); })}; invoke(t21014, NM(1140), SITE(13270), t21015, uint32_t(2)); }); });
}
// function 64884
Value w1469(const Call& c) { (void)c;   const Value p_17751 = c.fn->held_()[0]; const Value d_17752 = c.fn->held_()[1];  Value a2_17753 = c[0]; 
return ({ const Value t22050 = a2_17753; ({ const Value t22051[] = {p_17751, Value(4.4), made(SHAPE(273), {d_17752})}; invoke(t22050, NM(1140), SITE(13985), t22051, uint32_t(3)); }); });
}
// function 65218
static Sleeper g1525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17487 = c.fn->held_()[0]; Value S44_17872 = c[0]; 
Value l_17873 = ({ const Value t22806 = listed({Value(0.0), Value(1.0)}); ({ const Value t22807[] = {Value(function(w1526, "", 1, {S44_17872, KIMONO_17487}, 2))}; invoke(t22806, NM(16), SITE(14503), t22807, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22808 = S44_17872; ({ const Value t22809[] = {({ const Value t22810 = element(l_17873, 0.0); ({ const Value t22811[] = {add(get(S44_17872, NM(7), SITE(14504)), Value(0.5)), get(S44_17872, NM(522), SITE(14505))}; invoke(t22810, NM(1136), SITE(14506), t22811, uint32_t(2)); }); }), ({ const Value t22812 = element(l_17873, 1.0); ({ const Value t22813[] = {Value((num(get(S44_17872, NM(7), SITE(14507))) - 0.5)), get(S44_17872, NM(522), SITE(14508))}; invoke(t22812, NM(1136), SITE(14509), t22813, uint32_t(2)); }); })}; invoke(t22808, NM(292), SITE(14510), t22809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22814 = element(l_17873, 0.0); ({ const Value t22815[] = {TX(1075), Value(3.0)}; invoke(t22814, NM(1140), SITE(14511), t22815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22816 = S44_17872; ({ const Value t22817[] = {({ const Value t22818 = element(l_17873, 0.0); ({ const Value t22819[] = {TX(1449), Value(4.0)}; invoke(t22818, NM(1140), SITE(14512), t22819, uint32_t(2)); }); }), ({ const Value t22820 = element(l_17873, 1.0); ({ const Value t22821[] = {TX(1417), Value(4.0)}; invoke(t22820, NM(1140), SITE(14513), t22821, uint32_t(2)); }); })}; invoke(t22816, NM(292), SITE(14514), t22817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22822[] = {S44_17872, element(l_17873, 0.0), element(l_17873, 1.0), Value(8.0)}; call(G.chat_7562, undefined, t22822, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22823 = S44_17872; ({ const Value t22824[] = {({ const Value t22825 = element(l_17873, 0.0); ({ const Value t22826[] = {Value(1.0)}; invoke(t22825, NM(143), SITE(14515), t22826, uint32_t(1)); }); }), ({ const Value t22827 = element(l_17873, 1.0); ({ const Value t22828[] = {Value(1.0)}; invoke(t22827, NM(143), SITE(14516), t22828, uint32_t(1)); }); })}; invoke(t22823, NM(292), SITE(14517), t22824, uint32_t(2)); }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65347
Value w1543(const Call& c) { (void)c;   const Value S44_17910 = c.fn->held_()[0]; const Value v_17913 = c.fn->held_()[1];  Value r4_17914 = c[0]; Value i_17915 = c[1]; 
return ({ const Value t23054 = Value(function(w1544, "", 0, {S44_17910, i_17915, r4_17914, v_17913}, 0)); call(t23054, undefined, nullptr, uint32_t(0)); });
}
// function 65408
Value w1556(const Call& c) { (void)c;     Value S45_17936 = c[0]; Value i_17937 = c[1]; 
return (truthy(i_17937) ? TX(1123) : TX(1346));
}
// function 65445
Value w1561(const Call& c) { (void)c;     Value b_17945 = c[0]; 
return ({ const Value t23349 = b_17945; ({ const Value t23350[] = {TX(1183), Value(2.5)}; invoke(t23349, NM(1140), SITE(14823), t23350, uint32_t(2)); }); });
}
// function 65699
Value w1585(const Call& c) { (void)c;     Value a2_18015 = c[0]; 
return Value(({ const double t23900 = 0.0; set(a2_18015, NM(698), Value(t23900), SITE(15205)); t23900; }));
}
// function 66499
static Sleeper g1675(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18200 = c.fn->held_()[0]; const Value k_18202 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25527 = S44_18200; ({ const Value t25528[] = {Value(1.6)}; invoke(t25527, NM(859), SITE(16377), t25528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25529 = k_18202; ({ const Value t25530[] = {Value(1.0), made(SHAPE(271), {Value(1.2)})}; invoke(t25529, NM(143), SITE(16378), t25530, uint32_t(2)); }); })});
co_return undefined;
}
Value w1675(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1675(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67271
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18455 = c[0]; 
Value a2_18456 = ({ const Value t27106 = S44_18455; ({ const Value t27107[] = {TX(1135), ({ const Value t27108 = S44_18455; ({ const Value t27109[] = {TX(13), TX(9)}; invoke(t27108, NM(1137), SITE(17373), t27109, uint32_t(2)); }); })}; invoke(t27106, NM(1138), SITE(17374), t27107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27110 = a2_18456; ({ const Value t27111[] = {get(S44_18455, NM(7), SITE(17375)), get(S44_18455, NM(522), SITE(17376))}; invoke(t27110, NM(1136), SITE(17377), t27111, uint32_t(2)); }); })});
const Value t27113 = listOf(({ const Value t27112[] = {S44_18455}; call(G.snack_2183, undefined, t27112, uint32_t(1)); })); Value has10_18457 = element(t27113, 0.0); Value p_18458 = element(t27113, 1.0);
(void)(co_await Each{({ const Value t27114 = a2_18456; ({ const Value t27115[] = {p_18458, ({ const Value t27116 = S44_18455; ({ const Value t27117[] = {Value(8.0), Value(16.0)}; invoke(t27116, NM(126), SITE(17378), t27117, uint32_t(2)); }); }), made(SHAPE(185), {has10_18457, TX(1624)})}; invoke(t27114, NM(1140), SITE(17379), t27115, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27118[] = {S44_18455, a2_18456, ({ const Value t27119 = S44_18455; ({ const Value t27120[] = {Value(10.0), Value(25.0)}; invoke(t27119, NM(126), SITE(17380), t27120, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27118, uint32_t(3)); })});
if (truthy(({ const Value t27121 = S44_18455; ({ const Value t27122[] = {Value(0.3)}; invoke(t27121, NM(124), SITE(17381), t27122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27123[] = {S44_18455, a2_18456, Value(14.0)}; call(G.smoker_7560, undefined, t27123, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t27124 = a2_18456; invoke(t27124, NM(143), SITE(17382), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 67321
Value f1770(Value P15_18482) { Globals& G = *now_; 

(void)({ Value t27151 = made(SHAPE(348), {listed({TX(1120), TX(1129), TX(638)}), Value(1.0)}); f1771(TX(1689), 0.0, t27151, Value(function(w1774, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27152 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(6.0)}); f1771(TX(1690), 0.0, t27152, Value(function(w1775, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27153 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(8.0)}); f1771(TX(1691), 1.0, t27153, Value(function(w1776, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27154 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}); f1771(TX(1692), 1.0, t27154, Value(function(w1777, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27156 = made(SHAPE(350), {TX(1113)}); f1772(TX(1693), 0.0, t27156, ({ const Value t27155[] = {made(SHAPE(340), {listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(1169)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1127), TX(1694)}), listed({TX(1467), TX(1078), TX(1695)}), listed({TX(1467), TX(1263), TX(1696)})})})}; call(G.meal_2165, undefined, t27155, uint32_t(1)); }), P15_18482); });
(void)({ Value t27158 = made(SHAPE(350), {TX(1113)}); f1772(TX(1697), 0.0, t27158, ({ const Value t27157[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123), TX(1346)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1467), TX(1263), TX(1698)}), listed({TX(1623), TX(1127), TX(869)})})})}; call(G.meal_2165, undefined, t27157, uint32_t(1)); }), P15_18482); });
(void)({ Value t27160 = made(SHAPE(350), {TX(1113)}); f1772(TX(1699), 0.0, t27160, ({ const Value t27159[] = {made(SHAPE(351), {listed({TX(1130), TX(1445), TX(1139)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1283), TX(1700)}), listed({TX(1467), TX(1144), TX(1287)})})})}; call(G.meal_2165, undefined, t27159, uint32_t(1)); }), P15_18482); });
(void)({ Value t27162 = made(SHAPE(350), {TX(1113)}); f1772(TX(1701), 1.0, t27162, ({ const Value t27161[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1468), TX(1143)}), listed({TX(1324), TX(1143)}), listed({TX(1467), TX(1144), TX(1696)})})})}; call(G.meal_2165, undefined, t27161, uint32_t(1)); }), P15_18482); });
(void)({ Value t27163 = made(SHAPE(350), {TX(1113)}); f1772(TX(1702), 0.0, t27163, Value(function(w1778, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27164 = made(SHAPE(350), {TX(1113)}); f1772(TX(1703), 0.0, t27164, Value(function(w1779, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27165 = made(SHAPE(350), {TX(1113)}); f1772(TX(1704), 2.0, t27165, Value(function(w1780, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27166 = made(SHAPE(352), {TX(638), Value(1.0), TX(1706)}); f1772(TX(1705), 1.0, t27166, Value(function(w1781, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27167 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17405)), TX(638), Value(1.0)}); f1772(TX(1707), 0.0, t27167, Value(function(w1782, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27168 = made(SHAPE(353), {Value((num(get(G.WC_2131, NM(1083), SITE(17406))) - 2.0)), TX(638), Value(1.0)}); f1772(TX(1708), 0.0, t27168, Value(function(w1783, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27169 = made(SHAPE(353), {get(G.WC_2131, NM(129), SITE(17407)), TX(638), Value(1.0)}); f1772(TX(1709), 0.0, t27169, Value(function(w1787, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27170 = made(SHAPE(353), {Value(G.BOARD2_2134), TX(638), Value(1.0)}); f1772(TX(1710), 0.0, t27170, Value(function(w1788, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27171 = made(SHAPE(353), {Value(G.SCOPE_2135), TX(272), Value(1.0)}); f1772(TX(1711), 0.0, t27171, Value(function(w1793, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27172 = made(SHAPE(349), {TX(272), Value(3.0)}); f1772(TX(1712), 0.0, t27172, Value(function(w1794, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27173 = made(SHAPE(349), {listed({TX(638), TX(1149), TX(1129)}), Value(2.4)}); f1772(TX(1713), 0.0, t27173, Value(function(w1797, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27174 = made(SHAPE(349), {listed({TX(272), TX(1120)}), Value(3.4)}); f1772(TX(1714), 0.0, t27174, Value(function(w1798, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27175 = made(SHAPE(349), {TX(272), Value(8.0)}); f1772(TX(1715), 0.0, t27175, Value(function(w1799, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27176 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1716), 1.0, t27176, Value(function(w1803, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27177 = made(SHAPE(349), {TX(272), Value(4.6)}); f1772(TX(1717), 1.0, t27177, Value(function(w1808, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27178 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1718), 1.0, t27178, Value(function(w1814, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27179 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17408)), TX(638), Value(1.0)}); f1772(TX(1719), 2.0, t27179, Value(function(w1815, "", 1, {}, 0)), P15_18482); });
(void)({ Value t27180 = made(SHAPE(354), {TX(1113), Value(true), TX(1721)}); f1772(TX(1720), 3.0, t27180, Value(function(w1816, "", 1, {}, 0)), P15_18482); });
return undefined;
}
// function 69447
static Sleeper g1893(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18873 = c[0]; 
Value l_18874 = ({ const Value t29578[] = {S44_18873, listed({TX(1123), TX(1346), TX(1403), TX(1372)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2188, undefined, t29578, uint32_t(5)); }); Value w_18875 = ({ const Value t29579 = S44_18873; ({ const Value t29580[] = {TX(1130), TX(9)}; invoke(t29579, NM(1138), SITE(18975), t29580, uint32_t(2)); }); }); Value s2_18876 = ({ const Value t29581 = S44_18873; ({ const Value t29582[] = {TX(1586), add(get(S44_18873, NM(7), SITE(18976)), Value(3.0)), get(S44_18873, NM(522), SITE(18977))}; invoke(t29581, NM(411), SITE(18978), t29582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29583 = S44_18873; ({ Arr* t29584 = array(2); t29584->push(({ const Value t29585 = w_18875; ({ const Value t29586[] = {add(get(S44_18873, NM(7), SITE(18979)), Value(2.6)), get(S44_18873, NM(522), SITE(18980))}; invoke(t29585, NM(1136), SITE(18981), t29586, uint32_t(2)); }); })); spread(t29584, ({ const Value t29587 = l_18874; ({ const Value t29588[] = {Value(function(w1894, "", 2, {S44_18873}, 2))}; invoke(t29587, NM(16), SITE(18982), t29588, uint32_t(1)); }); })); const Value t29584r = invoke(t29583, NM(292), SITE(18983), t29584->a, uint32_t(t29584->n)); keep(t29584); t29584r; }); })});
(void)({ const double t29589 = (-1.0); set(w_18875, NM(370), Value(t29589), SITE(18984)); t29589; });
(void)({ const Value t29590 = S44_18873; ({ const Value t29591[] = {TX(1596), Value((-20.0)), s2_18876}; invoke(t29590, NM(1122), SITE(18985), t29591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29592 = w_18875; ({ const Value t29593[] = {TX(286), Value(2.4)}; invoke(t29592, NM(1140), SITE(18986), t29593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29594 = S44_18873; ({ Arr* t29595 = array(2); t29595->push(({ const Value t29596 = w_18875; ({ const Value t29597[] = {TX(929), Value(3.0)}; invoke(t29596, NM(1140), SITE(18987), t29597, uint32_t(2)); }); })); spread(t29595, ({ const Value t29598 = l_18874; ({ const Value t29599[] = {Value(function(w1895, "", 1, {}, 2))}; invoke(t29598, NM(16), SITE(18988), t29599, uint32_t(1)); }); })); const Value t29595r = invoke(t29594, NM(292), SITE(18989), t29595->a, uint32_t(t29595->n)); keep(t29595); t29595r; }); })});
(void)(co_await Each{({ const Value t29600 = S44_18873; ({ Arr* t29601 = array(2); t29601->push(({ const Value t29602 = w_18875; ({ const Value t29603[] = {TX(1380), Value(7.0), made(SHAPE(182), {TX(1143)})}; invoke(t29602, NM(1140), SITE(18990), t29603, uint32_t(3)); }); })); spread(t29601, ({ const Value t29604 = l_18874; ({ const Value t29605[] = {Value(function(w1896, "", 1, {S44_18873}, 2))}; invoke(t29604, NM(16), SITE(18991), t29605, uint32_t(1)); }); })); const Value t29601r = invoke(t29600, NM(292), SITE(18992), t29601->a, uint32_t(t29601->n)); keep(t29601); t29601r; }); })});
(void)({ const bool t29606 = true; set(s2_18876, NM(1144), Value(t29606), SITE(18993)); t29606; });
(void)(co_await Each{({ const Value t29607 = w_18875; ({ const Value t29608[] = {TX(1265), Value(1.6)}; invoke(t29607, NM(1140), SITE(18994), t29608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29609 = S44_18873; ({ Arr* t29610 = array(1); spread(t29610, ({ const Value t29611 = l_18874; ({ const Value t29612[] = {Value(function(w1897, "", 1, {S44_18873}, 2))}; invoke(t29611, NM(16), SITE(18995), t29612, uint32_t(1)); }); })); const Value t29610r = invoke(t29609, NM(292), SITE(18996), t29610->a, uint32_t(t29610->n)); keep(t29610); t29610r; }); })});
(void)(co_await Each{({ const Value t29613 = S44_18873; ({ Arr* t29614 = array(2); t29614->push(({ const Value t29615 = w_18875; invoke(t29615, NM(690), SITE(18997), nullptr, uint32_t(0)); })); spread(t29614, ({ const Value t29616 = l_18874; ({ const Value t29617[] = {Value(function(w1898, "", 1, {}, 2))}; invoke(t29616, NM(16), SITE(18998), t29617, uint32_t(1)); }); })); const Value t29614r = invoke(t29613, NM(292), SITE(18999), t29614->a, uint32_t(t29614->n)); keep(t29614); t29614r; }); })});
co_return undefined;
}
Value w1893(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1893(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall6 69725
Value f1930(Value x_19048, Value z_19049, Value R6_19021, Value L5_18997) { Globals& G = *now_; 
return ({ const Value t30000 = ({ const Value t29998 = ({ const Value t29997 = ({ const Value t29996 = R6_19021; !truthy(t29996) ? t29996 : Value(less(z_19049, Value(24.42), 1)); }); !truthy(t29997) ? t29997 : Value(less(x_19048, add(get(R6_19021, NM(60), SITE(19269)), Value(0.05)), 1)); }); !truthy(t29998) ? t29998 : Value(less(x_19048, Value((num(get(R6_19021, NM(129), SITE(19270))) - 0.05)), 0)); }); !truthy(t30000) ? t30000 : Value(less(({ const Value t29999[] = {Value((num(x_19048) - num(get(get(L5_18997, NM(1145), SITE(19271)), NM(1083), SITE(19272)))))}; call(G.abs7_2194, undefined, t29999, uint32_t(1)); }), Value(0.9), 1)); });
}
// family 74188
Value f1997(Value seed2_19984, Value r4_19985, double i_19986, Value W9_19987, Value B14_19988) { Globals& G = *now_; if (missing(B14_19988)) B14_19988 = element(G.BUILD_2340, 0.0); 
Value key7_19989 = glue({seed2_19984, TX(115), get(r4_19985, NM(1291), SITE(20567)), TX(115), Value(i_19986), TX(115), Value(double(i32(num(W9_19987)) | i32(0.0)))});
Value old3_19990 = ({ const Value t32065 = G.FAM_2343; ({ const Value t32066[] = {key7_19989}; invoke(t32065, NM(75), SITE(20568), t32066, uint32_t(1)); }); });
if (truthy(old3_19990)) {
return old3_19990;
}
if (less(get(G.FAM_2343, NM(111), SITE(20569)), Value(300.0), 1)) {
(void)({ const Value t32067 = G.FAM_2343; invoke(t32067, NM(478), SITE(20570), nullptr, uint32_t(0)); });
}
Box* n3_19991 = box(Value(0.0));
Value l_19994 = Value(array()); bool cb_19995 = equal(get(r4_19985, NM(83), SITE(20571)), TX(1800)); double R6_19996 = (cb_19995 ? (num(W9_19987) * 0.5) : (num(W9_19987) * 0.5));
if (cb_19995) {
{ double e_20002 = 0.0; double m3_20003 = ((equal(B14_19988, element(G.BUILD_2340, 0.0)) || equal(B14_19988, element(G.BUILD_2340, 3.0))) ? (1.0 + double(i32(f1998(0.0, Value((num(get(B14_19988, NM(450), SITE(20572))) - 1.0)), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0))) : double(i32(f1998(0.0, get(B14_19988, NM(450), SITE(20573)), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0)));
for (; (e_20002 < m3_20003); (e_20002 = (e_20002 + 1.0))) {
{
double w_20004 = ({ double t32069 = f1998(4600.0, Value(8200.0), seed2_19984, r4_19985, i_19986, n3_19991); (t32069 * (1.0 - (0.22 * e_20002))); });
(void)({ const Value t32070 = l_19994; ({ const Value t32071[] = {listed({TX(1804), Value(({ double t32073 = (num(W9_19987) * num(get(B14_19988, NM(58), SITE(20574)))); (t32073 + (R6_19996 * ({ double t32072 = (0.55 + (0.38 * e_20002)); (t32072 + f1998((-0.06), Value(0.1), seed2_19984, r4_19985, i_19986, n3_19991)); }))); })), Value(f1998((-3000.0), Value(4000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(w_20004), Value(({ double t32074 = f1998(0.62, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991); (t32074 * (1.0 - (0.16 * e_20002))); })), Value(f1998(850.0, Value(1000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(0.9)})}; invoke(t32070, NM(2), SITE(20575), t32071, uint32_t(1)); }); });
}
} }
} else {
{ double e_20005 = 0.0; double m3_20006 = double(i32(f1998(0.0, Value(2.6), seed2_19984, r4_19985, i_19986, n3_19991)) | i32(0.0));
for (; (e_20005 < m3_20006); (e_20005 = (e_20005 + 1.0))) {
(void)({ const Value t32076 = l_19994; ({ const Value t32077[] = {listed({TX(1807), Value(({ double t32078 = (((f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) < 0.66) ? 1.0 : (-1.0)) * R6_19996); (t32078 * f1998(0.9, Value(2.1), seed2_19984, r4_19985, i_19986, n3_19991)); })), Value(f1998((-2500.0), Value(4000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1999(1800.0, 4200.0, seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(0.36, Value(0.5), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(980.0, Value(1080.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(0.86)})}; invoke(t32076, NM(2), SITE(20576), t32077, uint32_t(1)); }); });
} }
}
{ double e_20007 = 0.0; double m3_20008 = Jround((cb_19995 ? f1998(5.0, Value(11.0), seed2_19984, r4_19985, i_19986, n3_19991) : f1998(3.0, Value(7.0), seed2_19984, r4_19985, i_19986, n3_19991)));
for (; (e_20007 < m3_20008); (e_20007 = (e_20007 + 1.0))) {
{
double side8_20009 = ((f1998(0.0, Value(1.0), seed2_19984, r4_19985, i_19986, n3_19991) < 0.58) ? 1.0 : (-1.0)); double w_20010 = f1999((cb_19995 ? 900.0 : 480.0), (cb_19995 ? 5200.0 : 2600.0), seed2_19984, r4_19985, i_19986, n3_19991);
(void)({ const Value t32080 = l_19994; ({ const Value t32081[] = {listed({TX(1808), Value(({ double t32082 = (cb_19995 ? (num(W9_19987) * num(get(B14_19988, NM(58), SITE(20577)))) : 0.0); (t32082 + ((side8_20009 * R6_19996) * f1998((cb_19995 ? 0.5 : 0.8), Value((cb_19995 ? 1.9 : 3.0)), seed2_19984, r4_19985, i_19986, n3_19991))); })), Value(f1998((-5000.0), Value(5000.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(w_20010), Value(f1998(0.26, Value(0.42), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(980.0, Value(1150.0), seed2_19984, r4_19985, i_19986, n3_19991)), Value(f1998(0.5, Value(0.85), seed2_19984, r4_19985, i_19986, n3_19991))})}; invoke(t32080, NM(2), SITE(20578), t32081, uint32_t(1)); }); });
}
} }
Value kin5_19997 = made(SHAPE(382), {l_19994, ({ const Value t32083 = l_19994; ({ const Value t32084[] = {Value(function(w2000, "", 2, {}, 2)), Value((num(W9_19987) / 2.0))}; invoke(t32083, NM(132), SITE(20579), t32084, uint32_t(2)); }); })});
(void)({ const Value t32085 = G.FAM_2343; ({ const Value t32086[] = {key7_19989, kin5_19997}; invoke(t32085, NM(76), SITE(20580), t32086, uint32_t(2)); }); });
return kin5_19997;
}
// drift 75886
Value f2043(Value K2_20455, Value W9_20456, Value s2_20457) { Globals& G = *now_; 
Value h4_20458 = get(K2_20455, NM(504), SITE(21210)); Value l_20459 = Value(array());
if (truthy(({ const Value t32749 = ({ const bool t32748 = !truthy(W9_20456); t32748 ? Value(t32748) : get(W9_20456, NM(294), SITE(21211)); }); truthy(t32749) ? t32749 : get(h4_20458, NM(695), SITE(21212)); }))) {
return l_20459;
}
Value R6_20460 = ({ const Value t32753 = ({ Value t32751; t32751 = ({ const Value t32752 = get(K2_20455, NM(619), SITE(21213)); if (t32752.none()) goto L32750; element(t32752, get(h4_20458, NM(623), SITE(21214))); }); L32750: t32751; }); truthy(t32753) ? t32753 : Value(object()); }); Value id_20461 = get(get(get(K2_20455, NM(515), SITE(21215)), NM(104), SITE(21216)), NM(80), SITE(21217)); Value trees4_20462 = ({ const Value t32754 = get(R6_20460, NM(475), SITE(21218)); truthy(t32754) ? t32754 : Value(0.0); }); bool arid_20463 = !!truthy(get(R6_20460, NM(719), SITE(21219))); Value bare6_20464 = ({ const Value t32755 = get(K2_20455, NM(294), SITE(21220)); truthy(t32755) ? t32755 : Value(0.0); }); Value autumn2_20465 = ({ const Value t32756 = get(K2_20455, NM(511), SITE(21221)); truthy(t32756) ? t32756 : Value(0.0); }); Value wet7_20466 = ({ const Value t32757[] = {Value(({ double t32760 = (num(({ const Value t32758 = get(h4_20458, NM(729), SITE(21222)); truthy(t32758) ? t32758 : Value(0.0); })) * 1.5); (t32760 + (3.0 * num(({ const Value t32759 = get(h4_20458, NM(542), SITE(21223)); truthy(t32759) ? t32759 : Value(0.0); })))); }))}; call(G.clamp4_264, undefined, t32757, uint32_t(1)); }); Value white2_20467 = ({ const Value t32761[] = {Value((1.6 * ({ Value t32764 = ({ const Value t32762 = get(h4_20458, NM(1393), SITE(21224)); truthy(t32762) ? t32762 : Value(0.0); }); Jmax(num(t32764), num(({ const Value t32763 = get(K2_20455, NM(559), SITE(21225)); truthy(t32763) ? t32763 : Value(0.0); }))); })))}; call(G.clamp4_264, undefined, t32761, uint32_t(1)); }); Value U2_20468 = get(W9_20456, NM(1394), SITE(21226)); Value blow3_20469 = ({ const Value t32765[] = {U2_20468, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t32765, uint32_t(3)); }); Value storm_20470 = ({ const Value t32766[] = {U2_20468, Value(21.0), Value(34.0)}; call(G.ease_267, undefined, t32766, uint32_t(3)); }); Value day17_20471 = get(get(K2_20455, NM(207), SITE(21227)), NM(502), SITE(21228)); Value doy_20472 = ({ const Value t32767 = get(K2_20455, NM(560), SITE(21229)); !t32767.none() ? t32767 : Value(0.0); }); Value S44_20473 = get(W9_20456, NM(516), SITE(21230)); double wood5_20474 = std::sqrt(num(({ const Value t32768[] = {trees4_20462}; call(G.clamp4_264, undefined, t32768, uint32_t(1)); })));

double c2_20477 = (equal(id_20461, TX(531)) ? ({ Value t32771 = ({ const Value t32769[] = {doy_20472, Value(90.0), Value(95.0)}; call(G.ease_267, undefined, t32769, uint32_t(3)); }); (num(t32771) * (1.0 - num(({ const Value t32770[] = {doy_20472, Value(102.0), Value(109.0)}; call(G.ease_267, undefined, t32770, uint32_t(3)); })))); }) : 0.0); double many4_20478 = ((c2_20477 > 0.02) ? (c2_20477 * num(({ const Value t32772[] = {Value((num(({ const Value t32773[] = {R6_20460, TX(1823)}; call(G.share2_2402, undefined, t32773, uint32_t(2)); })) * 7.0))}; call(G.clamp4_264, undefined, t32772, uint32_t(1)); }))) : 0.0);
Value lo_20479 = ({ const Value t32774[] = {Value(0.28), Value((-0.9)), storm_20470}; call(G.mix3_265, undefined, t32774, uint32_t(3)); }); Value hi_20480 = ({ const Value t32775[] = {Value(0.62), Value(0.1), storm_20470}; call(G.mix3_265, undefined, t32775, uint32_t(3)); }); Value high4_20481 = ({ const Value t32776[] = {Value(1.8), Value(8.0), storm_20470}; call(G.mix3_265, undefined, t32776, uint32_t(3)); }); double dry6_20482 = (1.0 - ({ double t32777 = (0.75 * num(wet7_20466)); (t32777 * (1.0 - num(storm_20470))); }));
if ((((less(blow3_20469, Value(0.02), 1) && !arid_20463) && !truthy(get(R6_20460, NM(1395), SITE(21231)))) && !truthy(get(R6_20460, NM(64), SITE(21232))))) {
{
if (less(autumn2_20465, Value(0.02), 1)) {
(void)({ double t32780 = ({ double t32779 = (((({ double t32778 = (300.0 * num(blow3_20469)); (t32778 - (60.0 * num(storm_20470))); }) * num(autumn2_20465)) * wood5_20474) * dry6_20482); (t32779 * (1.0 - num(white2_20467))); }); Value t32781 = G.GOLD3_2396; f2044(TX(28), t32780, t32781, made(SHAPE(400), {lo_20479, hi_20480, high4_20481}), l_20459); });
}
double g_20489 = ({ double t32783 = ({ double t32782 = (1.0 - num(bare6_20464)); (t32782 * (1.0 - num(autumn2_20465))); }); (t32783 * (1.0 - num(white2_20467))); });
(void)({ double t32785 = (({ double t32784 = (((190.0 * num(blow3_20469)) * (0.35 + (0.65 * wood5_20474))) * dry6_20482); (t32784 + (60.0 * num(storm_20470))); }) * g_20489); Value t32786 = (((equal(id_20461, TX(527)) || equal(id_20461, TX(487))) || equal(id_20461, TX(47))) ? listed({element(G.GREEN3_2395, 0.0), element(G.GREEN3_2395, 2.0), element(G.STRAW2_2397, 1.0)}) : G.GREEN3_2395); f2044(TX(28), t32785, t32786, made(SHAPE(400), {lo_20479, hi_20480, high4_20481}), l_20459); });
if (((many4_20478 > 0.02) && less(U2_20468, Value(13.0), 3))) {
(void)({ double t32787 = (((110.0 * many4_20478) * num(f2045(1202.0, 220.0, S44_20473, s2_20457))) * dry6_20482); Value t32788 = G.PETAL_2398; f2044(TX(28), t32787, t32788, made(SHAPE(401), {Value(0.028), Value(Jmax(3.0, num(high4_20481))), lo_20479, hi_20480}), l_20459); });
}
if (less(bare6_20464, Value(0.3), 1)) {
(void)({ double t32790 = ({ double t32789 = ((((9.0 * num(blow3_20469)) * num(bare6_20464)) * wood5_20474) * dry6_20482); (t32789 * (1.0 - num(white2_20467))); }); Value t32791 = listed({element(G.GOLD3_2396, 2.0), element(G.STRAW2_2397, 2.0)}); f2044(TX(28), t32790, t32791, made(SHAPE(400), {lo_20479, hi_20480, Value(1.2)}), l_20459); });
}
}
}
if ((((arid_20463 && less(blow3_20469, Value(0.02), 1)) && less(wet7_20466, Value(0.3), 0)) && less(({ const Value t32792 = get(h4_20458, NM(564), SITE(21233)); truthy(t32792) ? t32792 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t32793 = (90.0 * num(blow3_20469)); Value t32794 = G.DUST_2400; f2044(TX(1824), t32793, t32794, made(SHAPE(401), {Value(0.01), Value(0.7), lo_20479, hi_20480}), l_20459); });
(void)({ double t32795 = (5.0 * num(blow3_20469)); Value t32796 = G.STRAW2_2397; f2044(TX(28), t32795, t32796, made(SHAPE(400), {lo_20479, hi_20480, Value(1.1)}), l_20459); });
}
}
if ((less(U2_20468, Value(13.0), 0) && less(wet7_20466, Value(0.3), 0))) {
{
if ((less(autumn2_20465, Value(0.05), 1) && less(trees4_20462, Value(0.08), 1))) {
(void)({ double t32798 = ({ double t32797 = ((26.0 * num(autumn2_20465)) * wood5_20474); (t32797 * num(f2045(1201.0, 260.0, S44_20473, s2_20457))); }); Value t32799 = G.GOLD3_2396; f2044(TX(28), t32798, t32799, made(SHAPE(402), {Value(true), Value(0.16), Value(7.0)}), l_20459); });
}
if ((many4_20478 > 0.02)) {
{
(void)({ double t32800 = ((40.0 * many4_20478) * num(f2045(1202.0, 220.0, S44_20473, s2_20457))); Value t32801 = G.PETAL_2398; f2044(TX(28), t32800, t32801, made(SHAPE(403), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_20459); });
(void)({ double t32804 = ({ double t32803 = ((90.0 * many4_20478) * num(({ const Value t32802[] = {U2_20468, Value(2.0), Value(8.0)}; call(G.ease_267, undefined, t32802, uint32_t(3)); }))); (t32803 * num(f2045(1202.0, 220.0, S44_20473, s2_20457))); }); Value t32805 = G.PETAL_2398; f2044(TX(28), t32804, t32805, made(SHAPE(401), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_20459); });
}
}
Value f3_20490 = element(G.FLY_2403, id_20461); double q2_20491 = (truthy(f3_20490) ? ({ Value t32808 = ({ const Value t32806[] = {doy_20472, element(f3_20490, 0.0), element(f3_20490, 1.0)}; call(G.ease_267, undefined, t32806, uint32_t(3)); }); (num(t32808) * (1.0 - num(({ const Value t32807[] = {doy_20472, element(f3_20490, 2.0), element(f3_20490, 3.0)}; call(G.ease_267, undefined, t32807, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_20491 > 0.05) && !arid_20463) && !truthy(get(R6_20460, NM(462), SITE(21234)))) && !truthy(get(R6_20460, NM(1395), SITE(21235)))) && less(day17_20471, Value(0.5), 1)) && less(get(h4_20458, NM(608), SITE(21236)), Value(11.0), 1))) {
(void)({ double t32811 = ({ double t32810 = ((16.0 * q2_20491) * num(f2045(1203.0, 420.0, S44_20473, s2_20457))); (t32810 * (1.0 - num(({ const Value t32809[] = {U2_20468, Value(7.0), Value(12.0)}; call(G.ease_267, undefined, t32809, uint32_t(3)); })))); }); Value t32812 = G.FLUFF_2399; f2044(TX(1825), t32811, t32812, made(SHAPE(403), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_20459); });
}
}
}
return l_20459;
}
// weatherOn 76944
Value f2052(Value world_20518, Value here3_20519, Value L5_20520, Value time_20521, Value s2_20522) { Globals& G = *now_; 
Value W9_20523 = get(world_20518, NM(668), SITE(21264));
if ((!truthy(get(world_20518, NM(732), SITE(21265))) || !truthy(({ Value t32867; t32867 = ({ const Value t32868 = W9_20523; if (t32868.none()) goto L32866; get(t32868, NM(1294), SITE(21266)); }); L32866: t32867; })))) {
return null;
}
Value q2_20524 = ({ const Value t32869 = G.views_2417; ({ const Value t32870[] = {world_20518}; invoke(t32869, NM(75), SITE(21267), t32870, uint32_t(1)); }); });
if (!truthy(q2_20524)) {
(void)({ const Value t32871 = G.views_2417; ({ const Value t32872[] = {world_20518, (q2_20524 = ({ const Value t32873[] = {world_20518}; construct(G.View_2420, t32873, uint32_t(1)); }))}; invoke(t32871, NM(76), SITE(21268), t32872, uint32_t(2)); }); });
}
(void)({ const Value t32874 = q2_20524; ({ const Value t32875[] = {here3_20519, L5_20520, time_20521, s2_20522}; invoke(t32874, NM(1293), SITE(21269), t32875, uint32_t(4)); }); });
return q2_20524;
}
// far8 80031
Value f2132(Value X_21114, Value world_21092) { Globals& G = *now_; 
return ({ const Value t34226[] = {({ const Value t34227 = world_21092; ({ const Value t34228[] = {X_21114}; invoke(t34227, NM(661), SITE(22051), t34228, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34226, uint32_t(1)); });
}
Value w2132(const Call& c) { (void)c; const Value world_21092 = c.fn->held_()[0]; return Value(f2132(c[0], world_21092)); }
// function 80352
Value w2191(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21427 = c[0]; 
return ({ Value t34634 = ({ const Value t34632[] = {q2_21427}; call(G.base_295, undefined, t34632, uint32_t(1)); }); add(t34634, Value(({ double t34633 = G.LANE_288; (t34633 * (num(l_21426->v) - 0.5)); }))); });
}
// homes 83939
Value f2377(double n3_23246, Value z_23247, double dx_23248, double i0_23249, double N8_23250, Value x02_23251, Box* f3_22200, Box* dz_22192, Value world_22181, Box* land3_22197, Box* B14_22348, Box* Y_22347, Box* PY_22216, Box* water5_22296, Value seaAt_22293, Value rill_22261, Box* win3_22259, Box* airy2_22278, Box* PX_22215, Box* keep4_22291, Box* c2_22179, Box* tone3_22280, Box* L5_22237, Box* white2_22231, Box* line10_22276, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* here3_22207, Box* carX_22210, Box* s2_22202, Value STILL2_22289, Value still_2_22290, Value box11_22180, Box* ground9_22273, Box* RG_22193, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
double every2_23252 = 6.0; double m3_23253 = (num(f3_22200->v) / num(add(z_23247, dz_22192->v))); bool solid3_23254 = less(z_23247, Value(1000.0), 0); double G23_23255 = (((every2_23252 * G.STEP8_2649) * num(z_23247)) / 600.0); double wide4_23256 = (solid3_23254 ? std::ceil((42.0 / G23_23255)) : 0.0);
{ Box* i_23257 = box(Value((std::floor(((i0_23249 * dx_23248) / G23_23255)) - wide4_23256)));
for (bool t38994 = false;; t38994 = true) { if (t38994) { i_23257 = box(i_23257->v); (i_23257->v = Value((num(i_23257->v) + 1.0)));
 } if (!((num(i_23257->v) * G23_23255) < ((i0_23249 + N8_23250) * dx_23248))) break;
{
double X_23258 = (num(i_23257->v) * G23_23255); Value r4_23259 = ({ const Value t38995[] = {get(world_22181, NM(516), SITE(24789)), Value((760.0 + n3_23246)), i_23257->v}; call(G.hash_268, undefined, t38995, uint32_t(3)); });
if (less(r4_23259, Value(0.85), 1)) {
continue;
}
double p_23260 = ({ Value t38998 = ({ const Value t38996 = world_22181; ({ const Value t38997[] = {Value(X_23258), Value(function(w2378, "", 1, {}, 2))}; invoke(t38996, NM(267), SITE(24790), t38997, uint32_t(2)); }); }); (num(t38998) * (less(z_23247, Value(3000.0), 1) ? 1.7 : (solid3_23254 ? 0.8 : 1.0))); });
if ((less(r4_23259, Value(p_23260), 1) || (solid3_23254 && !truthy(({ const Value t38999 = land3_22197->v; ({ const Value t39000[] = {Value(X_23258), z_23247}; invoke(t38999, NM(1544), SITE(24791), t39000, uint32_t(2)); }); }))))) {
continue;
}
double j_23261 = (std::floor((X_23258 / dx_23248)) - i0_23249);
if ((((j_23261 >= N8_23250) || ((j_23261 < 0.0) && !solid3_23254)) || (!solid3_23254 && (({ Value t39001 = element(B14_22348->v, j_23261); (num(t39001) - num(element(Y_22347->v, j_23261))); }) < 1.0)))) {
continue;
}
Value R6_23262 = element(get(land3_22197->v, NM(871), SITE(24792)), n3_23246); Value q0_23263 = ({ const Value t39002 = land3_22197->v; ({ const Value t39003[] = {Value(n3_23246), f3_22200->v, Value((i0_23249 + j_23261))}; invoke(t39002, NM(1502), SITE(24793), t39003, uint32_t(3)); }); }); Value y02_23264 = ((j_23261 < 0.0) ? Value(f2591(element(get(R6_23262, NM(140), SITE(24794)), q0_23263), z_23247, yh_22212, H0_22209, f3_22200, dz_22192)) : element(Y_22347->v, j_23261));
if (truthy(({ const Value t39010 = ({ const bool t39007 = solid3_23254; !t39007 ? Value(t39007) : ({ const Value t39006 = element(get(R6_23262, NM(699), SITE(24795)), q0_23263); truthy(t39006) ? t39006 : ({ const Value t39005 = ({ const Value t39004 = water5_22296->v; !truthy(t39004) ? t39004 : Value(less(z_23247, Value(200.0), 1)); }); !truthy(t39005) ? t39005 : Value(f2629(Value(X_23258), land3_22197, world_22181, RG_22193)); }); }); }); !truthy(t39010) ? t39010 : Value(((({ Value t39009 = element(get(R6_23262, NM(140), SITE(24796)), q0_23263); (num(t39009) - num(({ const Value t39008 = rill_22261; truthy(t39008) ? t39008 : Value(0.0); }))); }) * m3_23253) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t39011 = get(land3_22197->v, NM(561), SITE(24797)); ({ const Value t39012[] = {Value(X_23258), z_23247}; invoke(t39011, NM(729), SITE(24798), t39012, uint32_t(2)); }); }))) {
continue;
}
double on14_23265 = ({ double t39017 = ({ Value t39016 = ({ const Value t39013[] = {({ const Value t39014[] = {get(world_22181, NM(516), SITE(24799)), Value(761.0), i_23257->v, Value(n3_23246)}; call(G.hash_268, undefined, t39014, uint32_t(4)); }), ({ const Value t39015[] = {get(world_22181, NM(516), SITE(24800)), Value(759.0), i_23257->v, Value(n3_23246)}; call(G.hash_268, undefined, t39015, uint32_t(4)); })}; call(win3_22259->v, undefined, t39013, uint32_t(2)); }); (num(t39016) * (0.9 - (0.6 * f2609(z_23247, st6_22182, here3_22207)))); }); (t39017 * (0.55 + ((0.45 * num(r4_23259)) / p_23260))); }); bool awake_23266 = (on14_23265 > 0.01); Value sz_23267 = ({ const Value t39018[] = {Value((1.6 * m3_23253)), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t39018, uint32_t(3)); }); Value x12_23268 = f2590(Value(X_23258), z_23247, carX_22210, s2_22202, f3_22200, dz_22192);
if (solid3_23254) {
{
if (less(({ const Value t39019 = land3_22197->v; ({ const Value t39020[] = {Value(X_23258), z_23247}; invoke(t39019, NM(531), SITE(24801), t39020, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_23271 = Jmax(num(y02_23264), f2591(({ double t39021 = (truthy(get(get(world_22181, NM(104), SITE(24802)), NM(1545), SITE(24803))) ? (-14.0) : 0.0); f2381(n3_23246, dx_23248, X_23258, t39021, (truthy(get(get(world_22181, NM(104), SITE(24804)), NM(1545), SITE(24805))) ? 27.0 : 33.0), land3_22197, f3_22200, rill_22261); }), z_23247, yh_22212, H0_22209, f3_22200, dz_22192));
if (truthy(get(get(world_22181, NM(104), SITE(24806)), NM(1545), SITE(24807)))) {
{
(void)({ Value t39022 = add(Value((n3_23246 * 1000000.0)), i_23257->v); Value t39023 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2624(t39022, x12_23268, Value((yj_23271 + 1.5)), Value(m3_23253), t39023, Value(function(w2379, "", 1, {world_22181, x12_23268, Value(yj_23271), Value(m3_23253), Value(reinterpret_cast<uint64_t>(i_23257), 0), Value(n3_23246), z_23247, Value(X_23258), Value(awake_23266), Value(on14_23265), r4_23259, Value(p_23260)}, 2)), undefined, STILL2_22289, c2_22179, still_2_22290, box11_22180, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
continue;
}
}
double W9_23272 = ((9.0 + (5.0 * num(({ const Value t39024[] = {get(world_22181, NM(516), SITE(24808)), Value(763.0), i_23257->v}; call(G.hash_268, undefined, t39024, uint32_t(3)); })))) * m3_23253); double H7_23273 = (5.0 * m3_23253); double y_23274 = (yj_23271 + 1.5);
(void)({ const Value t39025 = c2_22179->v; invoke(t39025, NM(119), SITE(24809), nullptr, uint32_t(0)); });
(void)({ const Value t39026 = c2_22179->v; ({ const Value t39027[] = {x12_23268, Value(y_23274)}; invoke(t39026, NM(326), SITE(24810), t39027, uint32_t(2)); }); });
(void)({ const Value t39028 = c2_22179->v; ({ const Value t39029[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39028, NM(276), SITE(24811), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22179->v; ({ const Value t39031[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39030, NM(276), SITE(24812), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22179->v; ({ const Value t39033[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39032, NM(276), SITE(24813), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22179->v; ({ const Value t39035[] = {add(x12_23268, Value(W9_23272)), Value(y_23274)}; invoke(t39034, NM(276), SITE(24814), t39035, uint32_t(2)); }); });
if (less(r4_23259, Value((p_23260 * 0.5)), 0)) {
{
(void)({ const Value t39036 = c2_22179->v; ({ const Value t39037[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value(y_23274)}; invoke(t39036, NM(276), SITE(24815), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22179->v; ({ const Value t39039[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value((y_23274 - (H7_23273 * 0.8)))}; invoke(t39038, NM(276), SITE(24816), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22179->v; ({ const Value t39041[] = {add(x12_23268, Value((W9_23272 * 2.4))), Value((y_23274 - (H7_23273 * 0.8)))}; invoke(t39040, NM(276), SITE(24817), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22179->v; ({ const Value t39043[] = {add(x12_23268, Value((W9_23272 * 2.4))), Value(y_23274)}; invoke(t39042, NM(276), SITE(24818), t39043, uint32_t(2)); }); });
}
}
(void)({ const Value t39044 = c2_22179->v; invoke(t39044, NM(277), SITE(24819), nullptr, uint32_t(0)); });
Value q2_23275 = ({ const Value t39045[] = {get(world_22181, NM(516), SITE(24820)), Value(764.0), i_23257->v}; call(G.hash_268, undefined, t39045, uint32_t(3)); }); Value wall6_23276 = (less(q2_23275, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_23275, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t39047 = c2_22179->v; ({ const Value t39046 = f2380(wall6_23276, tone3_22280, z_23247, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t39047, NM(27), t39046, SITE(24821)); t39046; }); });
(void)({ const Value t39048 = c2_22179->v; invoke(t39048, NM(204), SITE(24822), nullptr, uint32_t(0)); });
if (less(get(L5_22237->v, NM(502), SITE(24823)), Value(0.1), 1)) {
{
(void)({ const Value t39049 = c2_22179->v; invoke(t39049, NM(119), SITE(24824), nullptr, uint32_t(0)); });
(void)({ const Value t39050 = c2_22179->v; ({ const Value t39051[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39050, NM(326), SITE(24825), t39051, uint32_t(2)); }); });
(void)({ const Value t39052 = c2_22179->v; ({ const Value t39053[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39052, NM(276), SITE(24826), t39053, uint32_t(2)); }); });
(void)({ const Value t39054 = c2_22179->v; ({ const Value t39055[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39054, NM(276), SITE(24827), t39055, uint32_t(2)); }); });
(void)({ const Value t39056 = c2_22179->v; invoke(t39056, NM(277), SITE(24828), nullptr, uint32_t(0)); });
if (less(r4_23259, Value((p_23260 * 0.5)), 0)) {
{
(void)({ const Value t39057 = c2_22179->v; ({ const Value t39058[] = {add(x12_23268, Value((W9_23272 * 1.12))), Value((y_23274 - (H7_23273 * 0.8))), Value((W9_23272 * 1.28)), Value((H7_23273 * 0.3))}; invoke(t39057, NM(120), SITE(24829), t39058, uint32_t(4)); }); });
}
}
(void)({ Value t39067 = c2_22179->v; ({ const Value t39066 = (less(white2_22231->v, Value(0.3), 1) ? ({ const Value t39059[] = {({ const Value t39060[] = {f2611(z_23247, ({ const Value t39061[] = {get(L5_22237->v, NM(104), SITE(24830)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L5_22237->v, NM(502), SITE(24831))))))}; call(G.mixc3_2579, undefined, t39061, uint32_t(3)); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24832)), Value((0.3 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24833))))))}; call(G.mixc3_2579, undefined, t39060, uint32_t(3)); })}; call(G.css2_2578, undefined, t39059, uint32_t(1)); }) : ({ const Value t39062[] = {({ const Value t39063[] = {f2611(z_23247, ({ const Value t39064 = L5_22237->v; ({ const Value t39065[] = {(less(q2_23275, Value(0.7), 0) ? G.ROOF2_2661 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t39064, NM(624), SITE(24834), t39065, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24835)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24836)))))))}; call(G.mixc3_2579, undefined, t39063, uint32_t(3)); })}; call(G.css2_2578, undefined, t39062, uint32_t(1)); })); set(t39067, NM(27), t39066, SITE(24837)); t39066; }); });
(void)({ const Value t39068 = c2_22179->v; invoke(t39068, NM(204), SITE(24838), nullptr, uint32_t(0)); });
(void)({ const Value t39069 = c2_22179->v; invoke(t39069, NM(119), SITE(24839), nullptr, uint32_t(0)); });
(void)({ const Value t39070 = c2_22179->v; ({ const Value t39071[] = {x12_23268, Value(y_23274)}; invoke(t39070, NM(326), SITE(24840), t39071, uint32_t(2)); }); });
(void)({ const Value t39072 = c2_22179->v; ({ const Value t39073[] = {x12_23268, Value((y_23274 - H7_23273))}; invoke(t39072, NM(276), SITE(24841), t39073, uint32_t(2)); }); });
(void)({ const Value t39074 = c2_22179->v; ({ const Value t39075[] = {add(x12_23268, Value((W9_23272 * 0.5))), Value(((y_23274 - H7_23273) - (3.4 * m3_23253)))}; invoke(t39074, NM(276), SITE(24842), t39075, uint32_t(2)); }); });
(void)({ const Value t39076 = c2_22179->v; ({ const Value t39077[] = {add(x12_23268, Value(W9_23272)), Value((y_23274 - H7_23273))}; invoke(t39076, NM(276), SITE(24843), t39077, uint32_t(2)); }); });
(void)({ const Value t39078 = c2_22179->v; ({ const Value t39079[] = {add(x12_23268, Value(W9_23272)), Value(y_23274)}; invoke(t39078, NM(276), SITE(24844), t39079, uint32_t(2)); }); });
}
}
(void)({ Value t39083 = c2_22179->v; ({ const Value t39082 = ({ const Value t39080[] = {({ const Value t39081[] = {line10_22276->v, get(L5_22237->v, NM(506), SITE(24845)), Value(f2609(z_23247, st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t39081, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t39080, uint32_t(2)); }); set(t39083, NM(289), t39082, SITE(24846)); t39082; }); });
(void)({ const double t39084 = 0.8; set(c2_22179->v, NM(290), Value(t39084), SITE(24847)); t39084; });
(void)({ const Value t39085 = c2_22179->v; invoke(t39085, NM(291), SITE(24848), nullptr, uint32_t(0)); });
if (awake_23266) {
{
(void)({ Value t39088 = c2_22179->v; ({ const Value t39087 = ({ const Value t39086[] = {G.WARM11_2654, Value(on14_23265)}; call(G.css2_2578, undefined, t39086, uint32_t(2)); }); set(t39088, NM(27), t39087, SITE(24849)); t39087; }); });
(void)({ const Value t39089 = c2_22179->v; ({ const Value t39090[] = {add(x12_23268, Value((W9_23272 * 0.22))), Value((y_23274 - (H7_23273 * 0.62))), sz_23267, Value((num(sz_23267) * 1.1))}; invoke(t39089, NM(46), SITE(24850), t39090, uint32_t(4)); }); });
if (less(r4_23259, Value((p_23260 * 0.6)), 0)) {
(void)({ const Value t39091 = c2_22179->v; ({ const Value t39092[] = {add(x12_23268, Value((W9_23272 * 0.6))), Value((y_23274 - (H7_23273 * 0.62))), sz_23267, Value((num(sz_23267) * 1.1))}; invoke(t39091, NM(46), SITE(24851), t39092, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_23266) {
continue;
}
(void)({ Value t39095 = c2_22179->v; ({ const Value t39094 = ({ const Value t39093[] = {G.WARM11_2654, Value(on14_23265)}; call(G.css2_2578, undefined, t39093, uint32_t(2)); }); set(t39095, NM(27), t39094, SITE(24852)); t39094; }); });
Value y12_23269 = ({ Value t39099 = add(element(Y_22347->v, j_23261), Value(1.0)); add(t39099, Value(({ double t39098 = Jmin(14.0, (({ Value t39096 = element(B14_22348->v, j_23261); (num(t39096) - num(element(Y_22347->v, j_23261))); }) * 0.3)); (t39098 * num(({ const Value t39097[] = {get(world_22181, NM(516), SITE(24853)), Value(762.0), i_23257->v}; call(G.hash_268, undefined, t39097, uint32_t(3)); }))); }))); });
(void)({ const Value t39100 = c2_22179->v; ({ const Value t39101[] = {x12_23268, y12_23269, sz_23267, sz_23267}; invoke(t39100, NM(46), SITE(24854), t39101, uint32_t(4)); }); });
if (less(r4_23259, Value((p_23260 * 0.35)), 0)) {
(void)({ const Value t39102 = c2_22179->v; ({ const Value t39103[] = {add(x12_23268, Value((num(sz_23267) * 2.4))), add(y12_23269, Value(0.4)), sz_23267, sz_23267}; invoke(t39102, NM(46), SITE(24855), t39103, uint32_t(4)); }); });
}
if (less(r4_23259, Value((p_23260 * 0.15)), 0)) {
(void)({ const Value t39104 = c2_22179->v; ({ const Value t39105[] = {add(x12_23268, Value((num(sz_23267) * 6.0))), add(y12_23269, sz_23267), sz_23267, sz_23267}; invoke(t39104, NM(46), SITE(24856), t39105, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 84500
Value w2428(const Call& c) { (void)c;   const bool pole3_23614 = truthy(c.fn->held_()[0]);  Value q2_23626 = c[0]; 
return ({ const Value t39957 = q2_23626; !truthy(t39957) ? t39957 : Value(equal(get(q2_23626, NM(700), SITE(25386)), Value(pole3_23614))); });
}
// little 85122
Value f2455(Value q2_23863, Box* rests_22183, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* land3_22197, Box* line10_22276, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* here3_22207, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* white2_22231, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Value st6_22182, Box* carX_22210, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* note2_22285, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
(void)(rests_22183->v = ({ const Value t40812 = get(q2_23863, NM(1508), SITE(25872)); truthy(t40812) ? t40812 : Value(0.0); }));
{ Finally fin_40813([&] {
(void)(rests_22183->v = Value(0.0));
});
{
(void)f2456(q2_23863, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, rests_22183, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
return undefined;
}
// top3 85686
double f2485(double X_24110, Value world_22181, Box* white2_22231) { Globals& G = *now_; 
Value h5_24111 = ({ const Value t41465 = world_22181; ({ const Value t41466[] = {Value(X_24110)}; invoke(t41465, NM(42), SITE(26274), t41466, uint32_t(1)); }); }); double high4_24112 = ({ double t41471 = ({ Value t41470 = ({ const Value t41467[] = {h5_24111, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41467, uint32_t(3)); }); (num(t41470) * num(({ const Value t41468[] = {({ const Value t41469[] = {get(world_22181, NM(516), SITE(26275)), Value(830.0), Value((X_24110 / 700.0))}; call(G.noise_269, undefined, t41469, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41468, uint32_t(3)); }))); }); (t41471 * (less(white2_22231->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41476 = (({ double t41474 = (0.32 + (0.22 * num(({ const Value t41472[] = {get(world_22181, NM(516), SITE(26276)), Value(831.0), Value((X_24110 / 7.0))}; call(G.noise_269, undefined, t41472, uint32_t(3)); })))); (t41474 + (0.1 * num(({ const Value t41473[] = {get(world_22181, NM(516), SITE(26277)), Value(832.0), Value((X_24110 / 1.7))}; call(G.noise_269, undefined, t41473, uint32_t(3)); })))); }) * num(white2_22231->v)); (t41476 + (high4_24112 * (1.7 + (0.25 * num(({ const Value t41475[] = {get(world_22181, NM(516), SITE(26278)), Value(833.0), Value((X_24110 / 60.0))}; call(G.noise_269, undefined, t41475, uint32_t(3)); })))))); });
}
// mountain 85879
Value f2514(Value t_24233, Value world_22181, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* bot_22213, Box* ground9_22273, Box* PY_22216, Box* s2_22202, Box* pale2_22275, Box* v_22189, Box* smear_22281, Box* k_22199, Box* carX_22210, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* now5_22262, Box* RG_22193, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* doy_22226) { Globals& G = *now_; 
double TZ2_24234 = 29.0;
Value a2_24235 = get(t_24233, NM(103), SITE(26438)); Value b_24236 = get(t_24233, NM(101), SITE(26439)); double xa_24238 = Jmax(num(X0_22315->v), (num(a2_24235) - 8.0)); double xb_24239 = Jmin(num(X1_22316->v), num(add(b_24236, Value(8.0))));
if ((xb_24239 <= xa_24238)) {
return undefined;
}
double n3_24240 = Jmax(2.0, std::ceil(((xb_24239 - xa_24238) / 2.5)));
Value top3_24241 = f2513(t_24233, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); Value stone3_24242 = ({ const Value t41774[] = {({ const Value t41775 = L5_22237->v; ({ const Value t41776[] = {f2604(TX(1969), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226)}; invoke(t41775, NM(193), SITE(26440), t41776, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.62)}; call(G.mixc3_2579, undefined, t41774, uint32_t(3)); }); Value rock4_24243 = ({ const Value t41777[] = {stone3_24242}; call(G.css2_2578, undefined, t41777, uint32_t(1)); });
(void)({ const Value t41778 = c2_22179->v; invoke(t41778, NM(119), SITE(26441), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = top3_24241; ({ const Value t41780[] = {Value(function(w2516, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41779, NM(21), SITE(26442), t41780, uint32_t(1)); }); });
(void)({ const Value t41781 = c2_22179->v; ({ const Value t41782[] = {f2590(Value(xb_24239), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41781, NM(276), SITE(26443), t41782, uint32_t(2)); }); });
(void)({ const Value t41783 = c2_22179->v; ({ const Value t41784[] = {f2590(Value(xa_24238), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41783, NM(276), SITE(26444), t41784, uint32_t(2)); }); });
(void)({ const Value t41785 = c2_22179->v; invoke(t41785, NM(277), SITE(26445), nullptr, uint32_t(0)); });
(void)({ const Value t41786 = rock4_24243; set(c2_22179->v, NM(27), t41786, SITE(26446)); t41786; });
(void)({ const Value t41787[] = {Value(function(w2517, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.row_1074, undefined, t41787, uint32_t(1)); });
(void)({ Value t41791 = c2_22179->v; ({ const Value t41790 = ({ const Value t41788[] = {({ const Value t41789[] = {stone3_24242, ground9_22273->v, Value(0.35)}; call(G.mixc3_2579, undefined, t41789, uint32_t(3)); }), Value(0.5)}; call(G.css2_2578, undefined, t41788, uint32_t(2)); }); set(t41791, NM(289), t41790, SITE(26447)); t41790; }); });
(void)({ const double t41792 = 1.2; set(c2_22179->v, NM(290), Value(t41792), SITE(26448)); t41792; });
(void)({ const Value t41793 = c2_22179->v; invoke(t41793, NM(119), SITE(26449), nullptr, uint32_t(0)); });
(void)({ const Value t41794 = top3_24241; ({ const Value t41795[] = {Value(function(w2518, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41794, NM(21), SITE(26450), t41795, uint32_t(1)); }); });
(void)({ const Value t41796 = c2_22179->v; invoke(t41796, NM(291), SITE(26451), nullptr, uint32_t(0)); });
(void)({ const Value t41797 = c2_22179->v; invoke(t41797, NM(35), SITE(26452), nullptr, uint32_t(0)); });
(void)({ const Value t41798 = c2_22179->v; invoke(t41798, NM(119), SITE(26453), nullptr, uint32_t(0)); });
(void)({ const Value t41799 = top3_24241; ({ const Value t41800[] = {Value(function(w2519, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41799, NM(21), SITE(26454), t41800, uint32_t(1)); }); });
(void)({ const Value t41801 = c2_22179->v; ({ const Value t41802[] = {f2590(Value(xb_24239), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41801, NM(276), SITE(26455), t41802, uint32_t(2)); }); });
(void)({ const Value t41803 = c2_22179->v; ({ const Value t41804[] = {f2590(Value(xa_24238), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t41803, NM(276), SITE(26456), t41804, uint32_t(2)); }); });
(void)({ const Value t41805 = c2_22179->v; invoke(t41805, NM(277), SITE(26457), nullptr, uint32_t(0)); });
(void)({ const Value t41806 = c2_22179->v; invoke(t41806, NM(121), SITE(26458), nullptr, uint32_t(0)); });

double y02_24246 = (std::floor(((({ double t41807 = (num(f2515(s2_22202->v, world_22181)) - 4.0); (t41807 - f2521(s2_22202->v, world_22181, a2_24235)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41808 = c2_22179->v; invoke(t41808, NM(119), SITE(26459), nullptr, uint32_t(0)); });
{ double y_24264 = (y02_24246 - 1.0);
for (; (y_24264 < (y02_24246 + 22.0)); (y_24264 = (y_24264 + 1.0))) {
{
if (less(({ const Value t41810[] = {get(world_22181, NM(516), SITE(26460)), Value(688.0), Value(y_24264)}; call(G.hash_268, undefined, t41810, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24265 = 0.0;
for (; (i_24265 <= n3_24240); (i_24265 = (i_24265 + 1.0))) {
{
double X_24266 = (xa_24238 + (((xb_24239 - xa_24238) * i_24265) / n3_24240));
(void)({ const Value t41812 = c2_22179->v; const Value t41813 = element(t41812, (truthy(i_24265) ? TX(257) : TX(258))); ({ const Value t41814[] = {f2590(Value(X_24266), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2520(y_24264, X_24266, PY_22216, world_22181, TZ2_24234, a2_24235, yh_22212, H0_22209, f3_22200, dz_22192))}; call(t41813, t41812, t41814, uint32_t(2)); }); });
}
} }
{ double i_24267 = n3_24240;
for (; (i_24267 >= 0.0); (i_24267 = (i_24267 - 1.0))) {
{
double X_24268 = (xa_24238 + (((xb_24239 - xa_24238) * i_24267) / n3_24240));
(void)({ const Value t41816 = c2_22179->v; ({ const Value t41817[] = {f2590(Value(X_24268), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2520(({ double t41819 = (y_24264 + 0.35); (t41819 + (0.6 * num(({ const Value t41818[] = {get(world_22181, NM(516), SITE(26461)), Value(689.0), Value(y_24264)}; call(G.hash_268, undefined, t41818, uint32_t(3)); })))); }), X_24268, PY_22216, world_22181, TZ2_24234, a2_24235, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41816, NM(276), SITE(26462), t41817, uint32_t(2)); }); });
}
} }
(void)({ const Value t41820 = c2_22179->v; invoke(t41820, NM(277), SITE(26463), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41824 = c2_22179->v; ({ const Value t41823 = ({ const Value t41821[] = {({ const Value t41822[] = {stone3_24242, pale2_22275->v, Value(0.17)}; call(G.mixc3_2579, undefined, t41822, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t41821, uint32_t(2)); }); set(t41824, NM(27), t41823, SITE(26464)); t41823; }); });
(void)({ const Value t41825 = c2_22179->v; invoke(t41825, NM(204), SITE(26465), nullptr, uint32_t(0)); });
(void)({ Value t41830 = c2_22179->v; ({ const Value t41829 = ({ const Value t41826[] = {({ const Value t41827[] = {get(L5_22237->v, NM(49), SITE(26466)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t41827, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41828[] = {Value((num(v_22189->v) / 90.0))}; call(G.clamp4_264, undefined, t41828, uint32_t(1)); }))))))}; call(G.css2_2578, undefined, t41826, uint32_t(2)); }); set(t41830, NM(289), t41829, SITE(26467)); t41829; }); });
(void)({ const double t41831 = 0.7; set(c2_22179->v, NM(290), Value(t41831), SITE(26468)); t41831; });
(void)({ const Value t41832 = c2_22179->v; invoke(t41832, NM(119), SITE(26469), nullptr, uint32_t(0)); });
{ double y_24269 = (-3.0);
for (; (y_24269 < 8.0); (y_24269 = (y_24269 + 1.0))) {
{
bool pen7_24270 = false;
{ double i_24271 = 0.0;
for (; (i_24271 <= n3_24240); (i_24271 = (i_24271 + 1.0))) {
{
double X_24272 = (xa_24238 + (((xb_24239 - xa_24238) * i_24271) / n3_24240)); Value H7_24273 = ({ Value t41838 = ({ Value t41837 = ({ Value t41835 = add(f2515(s2_22202->v, world_22181), Value(9.0)); add(t41835, Value((y_24269 * 4.6))); }); add(t41837, Value((3.4 * num(({ const Value t41836[] = {get(world_22181, NM(516), SITE(26470)), Value((680.0 + y_24269)), Value((X_24272 / 46.0))}; call(G.noise_269, undefined, t41836, uint32_t(3)); }))))); }); add(t41838, Value((0.06 * (X_24272 - num(s2_22202->v))))); });
if (less(({ const Value t41839[] = {get(world_22181, NM(516), SITE(26471)), Value((690.0 + y_24269)), Value((X_24272 / 26.0))}; call(G.noise_269, undefined, t41839, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24270 = false);
continue;
}
}
Value p_24274 = listed({f2590(Value(X_24272), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(H7_24273, Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))});
if (pen7_24270) { (void)({ const Value t41840 = c2_22179->v; ({ Arr* t41841 = array(1); spread(t41841, p_24274); const Value t41841r = invoke(t41840, NM(276), SITE(26472), t41841->a, uint32_t(t41841->n)); keep(t41841); t41841r; }); });
 } else { (void)({ const Value t41842 = c2_22179->v; ({ Arr* t41843 = array(1); spread(t41843, p_24274); const Value t41843r = invoke(t41842, NM(326), SITE(26473), t41843->a, uint32_t(t41843->n)); keep(t41843); t41843r; }); });
 }
(void)(pen7_24270 = true);
}
} }
}
} }
(void)({ const Value t41844 = c2_22179->v; invoke(t41844, NM(291), SITE(26474), nullptr, uint32_t(0)); });
(void)({ const Value t41845 = c2_22179->v; invoke(t41845, NM(40), SITE(26475), nullptr, uint32_t(0)); });
double ia_24247 = Jmax(num(a2_24235), num(X0_22315->v)); double ib_24248 = Jmin(num(b_24236), num(X1_22316->v));
if ((ib_24248 <= ia_24247)) {
return undefined;
}
double q2_24249 = Jmax(2.0, std::ceil(((ib_24248 - ia_24247) / 4.0))); double roof6_24250 = 6.2;
(void)({ const Value t41846 = c2_22179->v; invoke(t41846, NM(119), SITE(26476), nullptr, uint32_t(0)); });
{ double i_24275 = 0.0;
for (; (i_24275 <= q2_24249); (i_24275 = (i_24275 + 1.0))) {
{
double X_24276 = (ia_24247 + (((ib_24248 - ia_24247) * i_24275) / q2_24249));
(void)({ const Value t41848 = c2_22179->v; ({ const Value t41849[] = {f2590(Value(X_24276), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(({ const Value t41850 = world_22181; ({ const Value t41851[] = {Value(X_24276)}; invoke(t41850, NM(42), SITE(26477), t41851, uint32_t(1)); }); }), Value(roof6_24250)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41848, NM(276), SITE(26478), t41849, uint32_t(2)); }); });
}
} }
{ double i_24277 = q2_24249;
for (; (i_24277 >= 0.0); (i_24277 = (i_24277 - 1.0))) {
{
double X_24278 = (ia_24247 + (((ib_24248 - ia_24247) * i_24277) / q2_24249));
(void)({ const Value t41853 = c2_22179->v; ({ const Value t41854[] = {f2590(Value(X_24278), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(Value((num(({ const Value t41855 = world_22181; ({ const Value t41856[] = {Value(X_24278)}; invoke(t41855, NM(42), SITE(26479), t41856, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t41853, NM(276), SITE(26480), t41854, uint32_t(2)); }); });
}
} }
(void)({ const Value t41857 = c2_22179->v; invoke(t41857, NM(277), SITE(26481), nullptr, uint32_t(0)); });
Value warm16_24251 = ((Jmod(num(get(t_24233, NM(85), SITE(26482))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41861 = c2_22179->v; ({ const Value t41860 = ({ const Value t41858[] = {({ const Value t41859[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24251, Value(0.13)}; call(G.mixc3_2579, undefined, t41859, uint32_t(3)); })}; call(G.css2_2578, undefined, t41858, uint32_t(1)); }); set(t41861, NM(27), t41860, SITE(26483)); t41860; }); });
(void)({ const Value t41862 = c2_22179->v; invoke(t41862, NM(204), SITE(26484), nullptr, uint32_t(0)); });
(void)({ Value t41866 = c2_22179->v; ({ const Value t41865 = ({ const Value t41863[] = {({ const Value t41864[] = {get(L5_22237->v, NM(49), SITE(26485)), warm16_24251, Value(0.3)}; call(G.mixc3_2579, undefined, t41864, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t41863, uint32_t(2)); }); set(t41866, NM(289), t41865, SITE(26486)); t41865; }); });
(void)({ const double t41867 = 1.0; set(c2_22179->v, NM(290), Value(t41867), SITE(26487)); t41867; });
(void)({ const Value t41868 = c2_22179->v; invoke(t41868, NM(291), SITE(26488), nullptr, uint32_t(0)); });
{
Value K2_24279 = ({ const Value t41869[] = {world_22181, t_24233}; call(G.kitOf4_1539, undefined, t41869, uint32_t(2)); }); double still13_24280 = (1.0 / (1.0 + Jpow((num(v_22189->v) / 22.0), 2.0)));
if (truthy(get(K2_24279, NM(1232), SITE(26489)))) {
(void)f2523(0.95, 2.6, ({ const Value t41870[] = {get(K2_24279, NM(1232), SITE(26490)), warm16_24251, Value(0.35)}; call(G.mixc3_2579, undefined, t41870, uint32_t(3)); }), 0.17, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
(void)f2523(0.0, 0.95, G.BLACK8_2658, 0.22, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
if (truthy(get(K2_24279, NM(49), SITE(26491)))) {
(void)f2523(0.95, 1.12, get(K2_24279, NM(49), SITE(26492)), 0.3, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
(void)f2523(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22179, q2_24249, ia_24247, ib_24248, PX_22215, TZ2_24234, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
{ double n4_24302 = Jmax(1.0, std::ceil(({ double t41872 = (ia_24247 - num(a2_24235)); (t41872 / num(get(K2_24279, NM(520), SITE(26493)))); })));
for (; less(add(a2_24235, Value(({ double t41873 = n4_24302; (t41873 * num(get(K2_24279, NM(520), SITE(26494)))); }))), Value(ib_24248), 0); (n4_24302 = (n4_24302 + 1.0))) {
{
Value X_24303 = add(a2_24235, Value(({ double t41874 = n4_24302; (t41874 * num(get(K2_24279, NM(520), SITE(26495)))); })));
(void)({ Value t41875 = add(X_24303, Value(0.16)); f2524(X_24303, t41875, 0.0, Value(roof6_24250), G.BLACK8_2658, (0.55 * (0.35 + (0.65 * still13_24280))), PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (truthy(double(i32(n4_24302) & i32(1.0)))) {
(void)({ double t41876 = Jmin(ib_24248, num(add(X_24303, get(K2_24279, NM(520), SITE(26496))))); f2524(X_24303, Value(t41876), 0.95, Value(2.6), G.BLACK8_2658, 0.07, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
}
} }
for (Walk t41877(f820(world_22181, t_24233, (ia_24247 - 3.0), (ib_24248 + 3.0), K2_24279)); t41877.next();) { Value g_24304 = t41877.now();
{
if (less(get(g_24304, NM(271), SITE(26497)), Value(0.0), 1)) {
continue;
}
Value N8_24305 = ({ const Value t41878[] = {g_24304}; call(G.niche_1541, undefined, t41878, uint32_t(1)); });
if (truthy(N8_24305)) {
{
bool green5_24306 = equal(get(g_24304, NM(603), SITE(26498)), TX(632));
(void)({ double t41881 = ({ Value t41879 = get(g_24304, NM(481), SITE(26499)); (num(t41879) - num(get(N8_24305, NM(295), SITE(26500)))); }); Value t41882 = ({ Value t41880 = get(g_24304, NM(481), SITE(26501)); add(t41880, get(N8_24305, NM(295), SITE(26502))); }); Value t41883 = get(N8_24305, NM(227), SITE(26503)); f2524(Value(t41881), t41882, 0.15, t41883, (green5_24306 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ double t41884 = (num(get(g_24304, NM(481), SITE(26504))) - (green5_24306 ? 0.6 : 0.9)); Value t41885 = add(get(g_24304, NM(481), SITE(26505)), Value((green5_24306 ? 0.6 : 0.0))); f2524(Value(t41884), t41885, (green5_24306 ? 0.15 : 0.9), Value((green5_24306 ? 2.15 : 1.95)), (green5_24306 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24279, NM(1582), SITE(26506))), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ double t41886 = (num(get(g_24304, NM(481), SITE(26507))) - 0.8); Value t41887 = add(get(g_24304, NM(481), SITE(26508)), Value(0.8)); f2524(Value(t41886), t41887, 2.7, Value(3.3), (green5_24306 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (((still13_24280 > 0.3) && less(k_22199->v, Value(6.0), 1))) {
{
Value G23_24307 = ({ const Value t41888[] = {(green5_24306 ? get(K2_24279, NM(626), SITE(26509)) : get(K2_24279, NM(1583), SITE(26510)))}; call(G.strokes_1544, undefined, t41888, uint32_t(1)); }); double z_24308 = (0.38 * num(k_22199->v)); double x02_24309 = ({ Value t41889 = f2590(get(g_24304, NM(481), SITE(26511)), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41889) - ((num(get(G23_24307, NM(4), SITE(26512))) * z_24308) / 2.0)); }); double y03_24310 = ({ double t41890 = f2591(f2522(get(g_24304, NM(481), SITE(26513)), world_22181), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192); (t41890 - (2.81 * num(k_22199->v))); });
(void)({ Value t41893 = c2_22179->v; ({ const Value t41892 = ({ const Value t41891[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24280 - 0.3) / 0.7))}; call(G.css2_2578, undefined, t41891, uint32_t(2)); }); set(t41893, NM(289), t41892, SITE(26514)); t41892; }); });
(void)({ const Value t41894 = TX(241); set(c2_22179->v, NM(325), t41894, SITE(26515)); t41894; });
for (Walk t41895(get(G23_24307, NM(117), SITE(26516))); t41895.next();) { const Value t41896 = listOf(t41895.now()); Value ax2_24311 = element(t41896, 0.0); Value ay2_24312 = element(t41896, 1.0); Value bx4_24313 = element(t41896, 2.0); Value by3_24314 = element(t41896, 3.0); Value th2_24315 = element(t41896, 4.0);
{
(void)({ Value t41898 = c2_22179->v; ({ const double t41897 = Jmax(0.6, (num(th2_24315) * z_24308)); set(t41898, NM(290), Value(t41897), SITE(26517)); t41897; }); });
(void)({ const Value t41899 = c2_22179->v; invoke(t41899, NM(119), SITE(26518), nullptr, uint32_t(0)); });
(void)({ const Value t41900 = c2_22179->v; ({ const Value t41901[] = {Value((x02_24309 + (num(ax2_24311) * z_24308))), Value((y03_24310 - (num(ay2_24312) * z_24308)))}; invoke(t41900, NM(326), SITE(26519), t41901, uint32_t(2)); }); });
(void)({ const Value t41902 = c2_22179->v; ({ const Value t41903[] = {Value((x02_24309 + (num(bx4_24313) * z_24308))), Value((y03_24310 - (num(by3_24314) * z_24308)))}; invoke(t41902, NM(276), SITE(26520), t41903, uint32_t(2)); }); });
(void)({ const Value t41904 = c2_22179->v; invoke(t41904, NM(291), SITE(26521), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41905 = (num(get(g_24304, NM(481), SITE(26522))) - 0.5); Value t41906 = add(get(g_24304, NM(481), SITE(26523)), Value(0.5)); f2524(Value(t41905), t41906, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
if (truthy(get(K2_24279, NM(133), SITE(26524)))) {
(void)({ double t41907 = (num(get(g_24304, NM(481), SITE(26525))) - 0.12); Value t41908 = add(get(g_24304, NM(481), SITE(26526)), Value(0.12)); f2524(Value(t41907), t41908, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
}
}
}
}
if (truthy(get(K2_24279, NM(1584), SITE(26527)))) {
{ double n4_24316 = Jmax(1.0, std::ceil(({ double t41910 = (ia_24247 - num(a2_24235)); (t41910 / num(get(K2_24279, NM(1584), SITE(26528)))); })));
for (; less(add(a2_24235, Value(({ double t41911 = n4_24316; (t41911 * num(get(K2_24279, NM(1584), SITE(26529)))); }))), Value(ib_24248), 0); (n4_24316 = (n4_24316 + 1.0))) {
(void)({ Value t41914 = add(a2_24235, Value(({ double t41912 = n4_24316; (t41912 * num(get(K2_24279, NM(1584), SITE(26530)))); }))); Value t41915 = add(add(a2_24235, Value(({ double t41913 = n4_24316; (t41913 * num(get(K2_24279, NM(1584), SITE(26531)))); }))), Value(0.22)); f2524(t41914, t41915, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
} }
}
if (truthy(get(K2_24279, NM(54), SITE(26532)))) {
{ double n4_24317 = Jmax(0.0, std::ceil((({ double t41917 = (ia_24247 - num(a2_24235)); (t41917 / num(get(K2_24279, NM(54), SITE(26533)))); }) - 0.5)));
for (; less(add(add(a2_24235, Value(({ double t41918 = (n4_24317 + 0.5); (t41918 * num(get(K2_24279, NM(54), SITE(26534)))); }))), Value(4.0)), Value(ib_24248), 0); (n4_24317 = (n4_24317 + 1.0))) {
{
Value X_24318 = add(a2_24235, Value(({ double t41919 = (n4_24317 + 0.5); (t41919 * num(get(K2_24279, NM(54), SITE(26535)))); })));
if (less(add(X_24318, Value(40.0)), b_24236, 1)) {
continue;
}
(void)({ Value t41920 = add(X_24318, Value(3.8)); f2524(X_24318, t41920, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
(void)({ Value t41921 = add(X_24318, Value(0.3)); Value t41922 = add(X_24318, Value(3.5)); f2524(t41921, t41922, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22215, TZ2_24234, smear_22281, k_22199, PY_22216, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209); });
}
} }
}
}
double calm2_24252 = (1.0 / (1.0 + Jpow((num(v_22189->v) / 14.0), 2.0))); double gap3_24253 = 12.0;
(void)({ Value t41925 = c2_22179->v; ({ const Value t41924 = ({ const Value t41923[] = {warm16_24251, Value((0.9 - (0.35 * (1.0 - calm2_24252))))}; call(G.css2_2578, undefined, t41923, uint32_t(2)); }); set(t41925, NM(27), t41924, SITE(26536)); t41924; }); });
(void)({ Value t41928 = c2_22179->v; ({ const Value t41927 = ({ const Value t41926[] = {warm16_24251, Value(((0.16 * calm2_24252) + 0.02))}; call(G.css2_2578, undefined, t41926, uint32_t(2)); }); set(t41928, NM(289), t41927, SITE(26537)); t41927; }); });
{ double X_24319 = (std::ceil((ia_24247 / gap3_24253)) * gap3_24253);
for (; (X_24319 < ib_24248); (void)(X_24319 = (X_24319 + gap3_24253))) {
{
Value x_24320 = f2590(Value(X_24319), Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); double y_24321 = f2591(Value((num(add(({ const Value t41930 = world_22181; ({ const Value t41931[] = {Value(X_24319)}; invoke(t41930, NM(42), SITE(26538), t41931, uint32_t(1)); }); }), Value(roof6_24250))) - 0.7)), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192); double W9_24322 = ({ double t41933 = (gap3_24253 * num(k_22199->v)); Jmin(t41933, ({ double t41932 = ((2.2 * num(k_22199->v)) * 0.5); (t41932 + ((num(smear_22281->v) * num(k_22199->v)) * 2.2)); })); });
(void)({ Value t41935 = c2_22179->v; ({ const double t41934 = (1.0 / (1.0 + ((W9_24322 / ((9.0 * num(k_22199->v)) / 6.0)) * 0.35))); set(t41935, NM(30), Value(t41934), SITE(26539)); t41934; }); });
(void)({ const Value t41936 = c2_22179->v; ({ const Value t41937[] = {Value((num(x_24320) - (W9_24322 / 2.0))), Value(y_24321), Value(W9_24322), Value(1.4)}; invoke(t41936, NM(46), SITE(26540), t41937, uint32_t(4)); }); });
(void)({ const double t41938 = calm2_24252; set(c2_22179->v, NM(30), Value(t41938), SITE(26541)); t41938; });
Value g_24323 = ({ const Value t41939 = c2_22179->v; ({ const Value t41940[] = {x_24320, Value(y_24321), Value(0.0), x_24320, Value(y_24321), Value((5.6 * num(k_22199->v)))}; invoke(t41939, NM(44), SITE(26542), t41940, uint32_t(6)); }); });
(void)({ const Value t41941 = g_24323; ({ const Value t41942[] = {Value(0.0), ({ const Value t41943[] = {warm16_24251, Value(0.2)}; call(G.css2_2578, undefined, t41943, uint32_t(2)); })}; invoke(t41941, NM(45), SITE(26543), t41942, uint32_t(2)); }); });
(void)({ const Value t41944 = g_24323; ({ const Value t41945[] = {Value(1.0), ({ const Value t41946[] = {warm16_24251, Value(0.0)}; call(G.css2_2578, undefined, t41946, uint32_t(2)); })}; invoke(t41944, NM(45), SITE(26544), t41945, uint32_t(2)); }); });
Value old3_24324 = get(c2_22179->v, NM(27), SITE(26545));
(void)({ const Value t41947 = g_24323; set(c2_22179->v, NM(27), t41947, SITE(26546)); t41947; });
(void)({ const Value t41948 = c2_22179->v; ({ const Value t41949[] = {Value((num(x_24320) - (5.6 * num(k_22199->v)))), Value(y_24321), Value((11.2 * num(k_22199->v))), Value(((roof6_24250 - 0.7) * num(k_22199->v)))}; invoke(t41948, NM(46), SITE(26547), t41949, uint32_t(4)); }); });
(void)({ const Value t41950 = old3_24324; set(c2_22179->v, NM(27), t41950, SITE(26548)); t41950; });
}
} }
(void)({ const double t41951 = 1.0; set(c2_22179->v, NM(30), Value(t41951), SITE(26549)); t41951; });
for (Walk t41952(listed({listed({a2_24235, Value(1.0)}), listed({b_24236, Value((-1.0))})})); t41952.next();) { const Value t41953 = listOf(t41952.now()); Value X_24325 = element(t41953, 0.0); Value d_24326 = element(t41953, 1.0);
if ((less(X_24325, X0_22315->v, 1) && less(X_24325, X1_22316->v, 0))) {
{
Value x_24327 = f2590(X_24325, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); double y_24328 = f2591(({ const Value t41954 = world_22181; ({ const Value t41955[] = {X_24325}; invoke(t41954, NM(42), SITE(26550), t41955, uint32_t(1)); }); }), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ Value t41959 = c2_22179->v; ({ const Value t41958 = ({ const Value t41956[] = {({ const Value t41957[] = {get(L5_22237->v, NM(104), SITE(26551)), get(L5_22237->v, NM(49), SITE(26552)), Value(0.45)}; call(G.mixc3_2579, undefined, t41957, uint32_t(3)); })}; call(G.css2_2578, undefined, t41956, uint32_t(1)); }); set(t41959, NM(27), t41958, SITE(26553)); t41958; }); });
(void)({ const Value t41960 = c2_22179->v; ({ const Value t41961[] = {(less(d_24326, Value(0.0), 1) ? Value((num(x_24327) - (0.9 * num(k_22199->v)))) : x_24327), Value((y_24328 - ((roof6_24250 + 1.6) * num(k_22199->v)))), Value((0.9 * num(k_22199->v))), Value(((roof6_24250 + 1.6) * num(k_22199->v)))}; invoke(t41960, NM(46), SITE(26554), t41961, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tone3 82290
Value f2611(Value z_24842, Value q2_24843, Box* ground9_22273, Box* L5_22237, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(q2_24843)) q2_24843 = ground9_22273->v; 
return ({ const Value t43298[] = {q2_24843, get(L5_22237->v, NM(57), SITE(27353)), Value(f2610(z_24842, airy2_22278, L5_22237, st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t43298, uint32_t(3)); });
}
Value w2611(const Call& c) { (void)c; Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22182 = c.fn->held_()[3]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2611(c[0], c[1], ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)); }
// function 86042
Value w2697(const Call& c) { (void)c;   const Value X_25244 = c.fn->held_()[0];  Value i_25245 = c[0]; 
return Value(((equal(get(i_25245, NM(83), SITE(27609)), TX(486)) && less(X_25244, get(i_25245, NM(103), SITE(27610)), 1)) && less(X_25244, get(i_25245, NM(101), SITE(27611)), 0)));
}
// near14 86996
bool f2731(Value p_25442, Value q2_25443, double own9_25399, double past_25400, double per_25388) { 
return ({ double t44153 = ({ Value t44150 = get(q2_25443, NM(103), SITE(27992)); (num(t44150) - num(get(p_25442, NM(103), SITE(27993)))); }); (t44153 < (num(({ Value t44152 = add(({ Value t44151 = get(p_25442, NM(1013), SITE(27994)); add(t44151, get(q2_25443, NM(1013), SITE(27995))); }), Value(9.0)); add(t44152, Value(Jmax(0.0, ((num(get(p_25442, NM(1013), SITE(27996))) - own9_25399) + (past_25400 / per_25388))))); })) * per_25388)); });
}
// h4 88186
Value f2752(double n3_25543, Value i_25494, Box* j_25531) { Globals& G = *now_; 
return ({ const Value t44395[] = {get(i_25494, NM(516), SITE(28146)), j_25531->v, Value(n3_25543)}; call(G.hash_268, undefined, t44395, uint32_t(3)); });
}
// function 90531
Value w2814(const Call& c) { (void)c;   const Value c2_25898 = c.fn->held_()[0];  Value p_25927 = c[0]; Value e_25928 = c[1]; 
return ({ const Value t45116 = c2_25898; const Value t45117 = element(t45116, (truthy(e_25928) ? TX(257) : TX(258))); ({ const Value t45118[] = {element(p_25927, 0.0), element(p_25927, 1.0)}; call(t45117, t45116, t45118, uint32_t(2)); }); });
}
// function 95216
Value w2949(const Call& c) { (void)c;   const Value x_26887 = c.fn->held_()[0]; const double d_26889 = num(c.fn->held_()[1]); const double y_26888 = num(c.fn->held_()[2]);  const Value t47155 = listOf(c[0]); Value a2_26894 = element(t47155, 0.0); Value b_26895 = element(t47155, 1.0); 
return listed({add(x_26887, Value((num(a2_26894) * d_26889))), add(Value(y_26888), b_26895)});
}
// tower3 101376
Value f3105(Value K2_27961, Value x_27962, Value y_27963, double w_27964, Value h4_27965, Value o_27966) { Globals& G = *now_; 
const Value t49438 = K2_27961; needObject(t49438); Value c2_27967 = get(t49438, NM(186), SITE(31214)); Value L5_27968 = get(t49438, NM(207), SITE(31215)); Value css12_27969 = get(t49438, NM(479), SITE(31216)); Value mixc18_27970 = get(t49438, NM(480), SITE(31217)); double air_27972 = ({ double t49442 = (num(({ const Value t49439 = K2_27961; ({ const Value t49440[] = {get(o_27966, NM(522), SITE(31218))}; invoke(t49439, NM(519), SITE(31219), t49440, uint32_t(1)); }); })) * 0.82); (t49442 + (0.1 * num(({ const Value t49441[] = {get(o_27966, NM(522), SITE(31220)), Value(1500.0), Value(8000.0)}; call(G.ease_267, undefined, t49441, uint32_t(3)); })))); }); double n3_27974 = (less(h4_27965, Value(26.0), 1) ? 26.0 : 16.0); Value l_27975 = Value(array()); Value sh4_27976 = ({ const Value t49443[] = {Value(2.2), Value(5.0), f3106(1.0, MISSING, o_27966)}; call(G.mix3_265, undefined, t49443, uint32_t(3)); }); double lean6_27977 = ((num(f3106(2.0, MISSING, o_27966)) - 0.5) * 0.3); double step5_27978 = (less(f3106(3.0, MISSING, o_27966), Value(0.5), 0) ? (0.3 + (0.3 * num(f3106(4.0, MISSING, o_27966)))) : 0.0);
{ double i_27986 = 0.0;
for (; (i_27986 <= n3_27974); (i_27986 = (i_27986 + 1.0))) {
{
double a2_27987 = ((-1.0) + ((2.0 * i_27986) / n3_27974));
double v_27988 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27987), num(sh4_27976)))), 0.62);
if (truthy(({ const double t49445 = step5_27978; !truthy(t49445) ? Value(t49445) : Value(((a2_27987 * (less(f3106(5.0, MISSING, o_27966), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27988 = (v_27988 * (1.0 - step5_27978)));
}
(void)({ const Value t49446 = l_27975; ({ const Value t49447[] = {listed({add(x_27962, Value((((a2_27987 + ((lean6_27977 * v_27988) * 0.5)) * w_27964) / 2.0))), Value(({ double t49449 = (num(y_27963) - ({ double t49448 = (num(h4_27965) * v_27988); (t49448 * (1.0 + (0.07 * (num(f3106(10.0, i_27986, o_27966)) - 0.5)))); })); (t49449 - (truthy(double(i32(i_27986) & i32(1.0))) ? Jmin(1.8, (num(h4_27965) * 0.03)) : 0.0)); }))})}; invoke(t49446, NM(2), SITE(31221), t49447, uint32_t(1)); }); });
}
} }

(void)f3108(c2_27967, l_27975);
Value leaf4_27980 = f3107(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc18_27970, L5_27968, air_27972);
(void)({ const Value t49451 = ({ const Value t49450[] = {leaf4_27980}; call(css12_27969, undefined, t49450, uint32_t(1)); }); set(c2_27967, NM(27), t49451, SITE(31222)); t49451; });
(void)({ const Value t49452 = c2_27967; invoke(t49452, NM(204), SITE(31223), nullptr, uint32_t(0)); });
if (less(h4_27965, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t49453 = c2_27967; invoke(t49453, NM(35), SITE(31224), nullptr, uint32_t(0)); });
(void)f3108(c2_27967, l_27975);
(void)({ const Value t49454 = c2_27967; invoke(t49454, NM(121), SITE(31225), nullptr, uint32_t(0)); });
(void)({ const Value t49455 = c2_27967; invoke(t49455, NM(119), SITE(31226), nullptr, uint32_t(0)); });
Value m3_27981 = ({ const Value t49456[] = {Value(Jround((w_27964 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_264, undefined, t49456, uint32_t(3)); });
{ double i_27991 = 0.0;
for (; less(Value(i_27991), m3_27981, 0); (i_27991 = (i_27991 + 1.0))) {
{
double a2_27992 = ((-0.86) + ((1.72 * ({ double t49458 = (i_27991 + 0.5); (t49458 + (0.5 * (num(f3106(20.0, i_27991, o_27966)) - 0.5))); })) / num(m3_27981))); double top3_27993 = ((0.8 - ((0.34 * a2_27992) * a2_27992)) - (0.22 * num(f3106(21.0, i_27991, o_27966)))); double bot_27994 = (0.1 + (0.3 * num(f3106(22.0, i_27991, o_27966)))); double b_27995 = (w_27964 * (0.045 + (0.05 * num(f3106(23.0, i_27991, o_27966))))); Value X_27996 = add(x_27962, Value((((a2_27992 + (lean6_27977 * 0.3)) * w_27964) / 2.0)));
if (less(f3106(24.0, i_27991, o_27966), Value(0.2), 0)) {
continue;
}
(void)({ const Value t49459 = c2_27967; ({ const Value t49460[] = {Value((num(X_27996) - (b_27995 * 0.7))), Value((num(y_27963) - (num(h4_27965) * top3_27993)))}; invoke(t49459, NM(326), SITE(31227), t49460, uint32_t(2)); }); });
(void)({ const Value t49461 = c2_27967; ({ const Value t49462[] = {add(X_27996, Value((b_27995 * 0.4))), Value((num(y_27963) - (num(h4_27965) * (top3_27993 + 0.06))))}; invoke(t49461, NM(276), SITE(31228), t49462, uint32_t(2)); }); });
(void)({ const Value t49463 = c2_27967; ({ const Value t49464[] = {add(X_27996, Value(b_27995)), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49465[] = {Value(top3_27993), Value(bot_27994), Value(0.35)}; call(G.mix3_265, undefined, t49465, uint32_t(3)); })))))}; invoke(t49463, NM(276), SITE(31229), t49464, uint32_t(2)); }); });
(void)({ const Value t49466 = c2_27967; ({ const Value t49467[] = {add(X_27996, Value((b_27995 * 0.7))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49468[] = {Value(top3_27993), Value(bot_27994), Value(0.6)}; call(G.mix3_265, undefined, t49468, uint32_t(3)); })))))}; invoke(t49466, NM(276), SITE(31230), t49467, uint32_t(2)); }); });
(void)({ const Value t49469 = c2_27967; ({ const Value t49470[] = {add(X_27996, Value((b_27995 * 0.9))), Value((num(y_27963) - (num(h4_27965) * bot_27994)))}; invoke(t49469, NM(276), SITE(31231), t49470, uint32_t(2)); }); });
(void)({ const Value t49471 = c2_27967; ({ const Value t49472[] = {Value((num(X_27996) - (b_27995 * 0.5))), Value((num(y_27963) - (num(h4_27965) * (bot_27994 - 0.03))))}; invoke(t49471, NM(276), SITE(31232), t49472, uint32_t(2)); }); });
(void)({ const Value t49473 = c2_27967; ({ const Value t49474[] = {Value((num(X_27996) - (b_27995 * 1.1))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49475[] = {Value(top3_27993), Value(bot_27994), Value(0.7)}; call(G.mix3_265, undefined, t49475, uint32_t(3)); })))))}; invoke(t49473, NM(276), SITE(31233), t49474, uint32_t(2)); }); });
(void)({ const Value t49476 = c2_27967; ({ const Value t49477[] = {Value((num(X_27996) - (b_27995 * 0.5))), Value((num(y_27963) - (num(h4_27965) * num(({ const Value t49478[] = {Value(top3_27993), Value(bot_27994), Value(0.3)}; call(G.mix3_265, undefined, t49478, uint32_t(3)); })))))}; invoke(t49476, NM(276), SITE(31234), t49477, uint32_t(2)); }); });
(void)({ const Value t49479 = c2_27967; invoke(t49479, NM(277), SITE(31235), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t49481 = ({ const Value t49480[] = {f3107(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc18_27970, L5_27968, air_27972), Value(0.92)}; call(css12_27969, undefined, t49480, uint32_t(2)); }); set(c2_27967, NM(27), t49481, SITE(31236)); t49481; });
(void)({ const Value t49482 = c2_27967; invoke(t49482, NM(204), SITE(31237), nullptr, uint32_t(0)); });
if (less(h4_27965, Value(16.0), 1)) {
{
(void)({ const Value t49484 = ({ const Value t49483[] = {f3107(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc18_27970, L5_27968, air_27972), Value(0.5)}; call(css12_27969, undefined, t49483, uint32_t(2)); }); set(c2_27967, NM(289), t49484, SITE(31238)); t49484; });
(void)({ const double t49485 = 0.7; set(c2_27967, NM(290), Value(t49485), SITE(31239)); t49485; });
(void)({ const Value t49486 = c2_27967; invoke(t49486, NM(291), SITE(31240), nullptr, uint32_t(0)); });
}
}
if (less(h4_27965, Value(16.0), 1)) {
{
(void)({ const Value t49487 = c2_27967; invoke(t49487, NM(119), SITE(31241), nullptr, uint32_t(0)); });
{ double i_27997 = 0.0;
for (; ({ double t49489 = i_27997; (t49489 < (num(m3_27981) * 3.0)); }); (i_27997 = (i_27997 + 1.0))) {
{
Value X_27998 = add(x_27962, Value(((((-0.9) + (1.8 * num(f3106(30.0, i_27997, o_27966)))) * w_27964) / 2.0))); double y02_27999 = (num(y_27963) - (num(h4_27965) * (0.2 + (0.55 * num(f3106(31.0, i_27997, o_27966))))));
(void)({ const Value t49490 = c2_27967; ({ const Value t49491[] = {X_27998, Value(y02_27999)}; invoke(t49490, NM(326), SITE(31242), t49491, uint32_t(2)); }); });
(void)({ const Value t49492 = c2_27967; ({ const Value t49493[] = {add(X_27998, Value(((num(f3106(32.0, i_27997, o_27966)) - 0.5) * 2.0))), Value((y02_27999 + (num(h4_27965) * (0.08 + (0.16 * num(f3106(33.0, i_27997, o_27966)))))))}; invoke(t49492, NM(276), SITE(31243), t49493, uint32_t(2)); }); });
}
} }
(void)({ const Value t49495 = ({ const Value t49494[] = {f3107(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc18_27970, L5_27968, air_27972), Value(0.45)}; call(css12_27969, undefined, t49494, uint32_t(2)); }); set(c2_27967, NM(289), t49495, SITE(31244)); t49495; });
(void)({ const double t49496 = 0.8; set(c2_27967, NM(290), Value(t49496), SITE(31245)); t49496; });
(void)({ const Value t49497 = c2_27967; invoke(t49497, NM(291), SITE(31246), nullptr, uint32_t(0)); });
}
}
double hard_27982 = ({ double t49498 = (0.2 + (0.5 * num(get(L5_27968, NM(501), SITE(31247))))); (t49498 * (0.35 + (0.65 * num(get(L5_27968, NM(502), SITE(31248)))))); });
(void)({ const Value t49499[] = {get(o_27966, NM(501), SITE(31249)), Value(function(w3110, "", 2, {c2_27967, x_27962, Value(w_27964), y_27963, h4_27965, css12_27969, mixc18_27970, L5_27968, Value(hard_27982), Value(air_27972)}, 2))}; call(G.halves_1028, undefined, t49499, uint32_t(2)); });
(void)({ const Value t49500 = c2_27967; invoke(t49500, NM(119), SITE(31250), nullptr, uint32_t(0)); });
{ double i_28002 = 0.0;
for (; (i_28002 <= 12.0); (i_28002 = (i_28002 + 1.0))) {
(void)({ const Value t49502 = c2_27967; ({ const Value t49503[] = {Value(({ double t49504 = (num(x_27962) - (w_27964 * 0.6)); (t49504 + (((w_27964 * 1.2) * i_28002) / 12.0)); })), Value((num(y_27963) - (num(h4_27965) * (0.09 + (0.07 * num(f3106(40.0, i_28002, o_27966)))))))}; invoke(t49502, NM(276), SITE(31251), t49503, uint32_t(2)); }); });
} }
(void)({ const Value t49505 = c2_27967; ({ const Value t49506[] = {add(x_27962, Value(w_27964)), add(y_27963, Value(3.0))}; invoke(t49505, NM(276), SITE(31252), t49506, uint32_t(2)); }); });
(void)({ const Value t49507 = c2_27967; ({ const Value t49508[] = {Value((num(x_27962) - w_27964)), add(y_27963, Value(3.0))}; invoke(t49507, NM(276), SITE(31253), t49508, uint32_t(2)); }); });
(void)({ const Value t49509 = c2_27967; invoke(t49509, NM(277), SITE(31254), nullptr, uint32_t(0)); });
(void)({ const Value t49511 = ({ const Value t49510[] = {f3107((truthy(get(o_27966, NM(699), SITE(31255))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc18_27970, L5_27968, air_27972)}; call(css12_27969, undefined, t49510, uint32_t(1)); }); set(c2_27967, NM(27), t49511, SITE(31256)); t49511; });
(void)({ const Value t49512 = c2_27967; invoke(t49512, NM(204), SITE(31257), nullptr, uint32_t(0)); });
(void)({ const Value t49513 = c2_27967; invoke(t49513, NM(40), SITE(31258), nullptr, uint32_t(0)); });
(void)({ const Value t49514 = c2_27967; invoke(t49514, NM(119), SITE(31259), nullptr, uint32_t(0)); });
(void)({ const Value t49515 = l_27975; ({ const Value t49516[] = {Value(function(w3111, "", 2, {c2_27967}, 2))}; invoke(t49515, NM(21), SITE(31260), t49516, uint32_t(1)); }); });
(void)({ const Value t49519 = ({ const Value t49517[] = {({ const Value t49518[] = {get(K2_27961, NM(49), SITE(31261)), get(L5_27968, NM(506), SITE(31262)), Value(air_27972)}; call(mixc18_27970, undefined, t49518, uint32_t(3)); }), Value(0.6)}; call(css12_27969, undefined, t49517, uint32_t(2)); }); set(c2_27967, NM(289), t49519, SITE(31263)); t49519; });
(void)({ const double t49520 = 0.9; set(c2_27967, NM(290), Value(t49520), SITE(31264)); t49520; });
(void)({ const Value t49521 = c2_27967; invoke(t49521, NM(291), SITE(31265), nullptr, uint32_t(0)); });
return undefined;
}
// function 101484
Value w3118(const Call& c) { (void)c;     Value q2_28088 = c[0]; 
return Value((truthy(get(q2_28088, NM(1679), SITE(31415))) ? 1.0 : (truthy(get(q2_28088, NM(1688), SITE(31414))) ? 0.0 : 1.0)));
}
// H7 101888
Value f3157(Value X_28406, Value world_28387) { 
return ({ const Value t50389 = world_28387; ({ const Value t50390[] = {X_28406}; invoke(t50389, NM(42), SITE(31784), t50390, uint32_t(1)); }); });
}
// mat5 103782
Value f3181(Value q2_28693, Value css12_28689, Value mixc18_28688, Value tone3_28687, Value z_28671, Value L5_28686) { 
return ({ const Value t51054[] = {({ const Value t51055[] = {({ const Value t51056[] = {z_28671, ({ const Value t51057 = L5_28686; ({ const Value t51058[] = {q2_28693}; invoke(t51057, NM(193), SITE(32143), t51058, uint32_t(1)); }); })}; call(tone3_28687, undefined, t51056, uint32_t(2)); }), get(L5_28686, NM(104), SITE(32144)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28686, NM(502), SITE(32145)))))))}; call(mixc18_28688, undefined, t51055, uint32_t(3)); })}; call(css12_28689, undefined, t51054, uint32_t(1)); });
}
Value w3181(const Call& c) { (void)c; const Value css12_28689 = c.fn->held_()[0]; const Value mixc18_28688 = c.fn->held_()[1]; const Value tone3_28687 = c.fn->held_()[2]; const Value z_28671 = c.fn->held_()[3]; const Value L5_28686 = c.fn->held_()[4]; return Value(f3181(c[0], css12_28689, mixc18_28688, tone3_28687, z_28671, L5_28686)); }
// run9 111620
Value f3319(double G23_29988, bool kind3_29989, Value draw5_29990, Value s2_29976, Value PX_29972, double z_29980, Value box11_29971, double m3_29981, Value right3_29970, Value world_29969, Value K2_29968, Value c2_29979, Value ink2_29983, Value clearOf_29978, Value around2_29977, Value wide4_29985, Value PY_29973, Value mat5_29982) { Globals& G = *now_; 
double a2_29991 = (std::floor(((num(s2_29976) - ((({ Value t53713 = ({ const Value t53712[] = {s2_29976, Value(z_29980)}; call(PX_29972, undefined, t53712, uint32_t(2)); }); (num(t53713) - num(get(box11_29971, NM(7), SITE(33661)))); }) + 60.0) / m3_29981)) / G23_29988)) - 1.0); double b_29992 = std::ceil((num(add(s2_29976, Value((((num(right3_29970) - num(({ const Value t53714[] = {s2_29976, Value(z_29980)}; call(PX_29972, undefined, t53714, uint32_t(2)); }))) + 40.0) / m3_29981)))) / G23_29988));
{ Box* i_29993 = box(Value(a2_29991));
for (bool t53715 = false;; t53715 = true) { if (t53715) { i_29993 = box(i_29993->v); (i_29993->v = Value((num(i_29993->v) + 1.0)));
 } if (!less(i_29993->v, Value(b_29992), 2)) break;
{
double X_29994 = (num(i_29993->v) * G23_29988); Value r4_29995 = Value(function(w3320, "r4", 1, {world_29969, Value(reinterpret_cast<uint64_t>(i_29993), 0)}, 2)); Value t_29996 = ({ const Value t53716[] = {K2_29968, Value(X_29994), Value((X_29994 + G23_29988))}; call(G.homeAt_996, undefined, t53716, uint32_t(3)); });
(void)({ const double t53717 = 0.9; set(c2_29979, NM(290), Value(t53717), SITE(33662)); t53717; });
(void)({ const Value t53718 = ink2_29983; set(c2_29979, NM(289), t53718, SITE(33663)); t53718; });
if (truthy(({ const bool t53722 = (((!truthy(t_29996) || !(f3318((X_29994 + (G23_29988 / 2.0)), world_29969) == kind3_29989)) || less(f3320(Value(0.0), world_29969, i_29993), Value(0.93), 1)) || !truthy(({ const Value t53719[] = {Value((X_29994 + (G23_29988 / 2.0))), Value(26.0)}; call(clearOf_29978, undefined, t53719, uint32_t(2)); }))); t53722 ? Value(t53722) : ({ const Value t53720 = around2_29977; ({ const Value t53721[] = {Value(function(w3321, "", 1, {Value(X_29994), Value(G23_29988), wide4_29985}, 2))}; invoke(t53720, NM(73), SITE(33664), t53721, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53723[] = {K2_29968, ({ const Value t53724[] = {K2_29968, ({ const Value t53725[] = {Value(X_29994), Value(z_29980)}; call(PX_29972, undefined, t53725, uint32_t(2)); }), add(({ const Value t53726[] = {({ const Value t53727 = world_29969; ({ const Value t53728[] = {Value((X_29994 + (G23_29988 / 2.0)))}; invoke(t53727, NM(42), SITE(33665), t53728, uint32_t(1)); }); }), Value(z_29980)}; call(PY_29973, undefined, t53726, uint32_t(2)); }), Value(2.0)), Value(m3_29981), ink2_29983}; call(G.pen5_3198, undefined, t53724, uint32_t(5)); }), r4_29995, mat5_29982, i_29993->v, Value(G23_29988), Value(X_29994)}; call(draw5_29990, undefined, t53723, uint32_t(7)); });
}
} }
return undefined;
}
// spread3 111639
double f3324(double n3_30019, Box* i_30012, Value world_30000) { Globals& G = *now_; 
Value v_30020 = ({ double t53750 = ((num(i_30012->v) * 0.6180339887) * ((n3_30019 == 1.0) ? 1.0 : 2.0)); add(Value(t53750), ({ const Value t53749[] = {get(world_30000, NM(516), SITE(33685)), Value(2370.0), Value(n3_30019)}; call(G.hash_268, undefined, t53749, uint32_t(3)); })); });
return (num(v_30020) - std::floor(num(v_30020)));
}
// function 111748
Value w3338(const Call& c) { (void)c;   const Value G23_30085 = c.fn->held_()[0];  Value __30113 = c[0]; Value e_30114 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30114) * (num(G23_30085) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30114) * (num(G23_30085) - 0.2)) / 24.0))), Value(0.95)})});
}
// id 116991
double f3421(Value k_30899, Value Q6_30886, Value i_30892) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55922[] = {get(Q6_30886, NM(516), SITE(34877)), add(Value(7950.0), k_30899), i_30892}; call(G.hash_268, undefined, t55922, uint32_t(3)); }))));
}
// hanging 117183
Value f3443(Value K2_31033, Value Q6_31034, double z_31035, Value o_31036) { Globals& G = *now_; 
const Value t56180 = listOf(({ const Value t56179[] = {K2_31033, Value(z_31035), Value(40.0)}; call(G.span3_3705, undefined, t56179, uint32_t(3)); })); Value x02_31037 = element(t56180, 0.0); Value x12_31038 = element(t56180, 1.0); double m3_31039 = ({ Value t56181 = get(K2_31033, NM(116), SITE(35058)); (num(t56181) / num(add(Value(z_31035), get(K2_31033, NM(517), SITE(35059))))); }); Value see3_31040 = add(({ const Value t56182[] = {K2_31033, Value(z_31035)}; call(G.up2_3718, undefined, t56182, uint32_t(2)); }), Value(5.0));
{ Box* i_31041 = box(Value(std::floor((num(x02_31037) / num(get(o_31036, NM(1734), SITE(35060)))))));
for (bool t56183 = false;; t56183 = true) { if (t56183) { i_31041 = box(i_31041->v); (i_31041->v = Value((num(i_31041->v) + 1.0)));
 } if (!({ Value t56184 = i_31041->v; less(t56184, Value(std::ceil((num(x12_31038) / num(get(o_31036, NM(1734), SITE(35061)))))), 2); })) break;
{

if (({ Value t56186 = f3444(0.0, Q6_31034, z_31035, i_31041); less(t56186, ({ const Value t56185 = get(o_31036, NM(87), SITE(35062)); !t56185.none() ? t56185 : Value(0.4); }), 1); })) {
continue;
}
double X_31043 = ({ Value t56188 = ({ Value t56187 = add(i_31041->v, Value(0.5)); add(t56187, Value((0.3 * (num(f3444(1.0, Q6_31034, z_31035, i_31041)) - 0.5)))); }); (num(t56188) * num(get(o_31036, NM(1734), SITE(35063)))); }); Value R6_31044 = ({ const Value t56189 = Q6_31034; ({ const Value t56190[] = {Value(X_31043), Value(z_31035)}; invoke(t56189, NM(491), SITE(35064), t56190, uint32_t(2)); }); }); Value D11_31045 = ({ double t56193 = double(i32((num(f3444(2.0, Q6_31034, z_31035, i_31041)) * 5.0)) | i32(0.0)); f3434(Q6_31034, Value((z_31035 + 1.0)), t56193, ({ Obj* t56191 = object(2); copyInto(t56191, o_31036); t56191->put(NM(83), ({ const Value t56192 = get(o_31036, NM(83), SITE(35065)); truthy(t56192) ? t56192 : TX(2301); })); Value{t56191}; })); });
if ((((less(R6_31044, ({ Value t56195 = get(D11_31045, NM(140), SITE(35066)); add(t56195, ({ const Value t56194 = get(o_31036, NM(710), SITE(35067)); !t56194.none() ? t56194 : Value(34.0); })); }), 0) || less(Value(((num(R6_31044) - num(get(D11_31045, NM(140), SITE(35068)))) - 8.0)), see3_31040, 1)) || less(Value(X_31043), add(({ const Value t56196 = Q6_31034; ({ const Value t56197[] = {Value(z_31035)}; invoke(t56196, NM(60), SITE(35069), t56197, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_31043 > (num(({ const Value t56198 = Q6_31034; ({ const Value t56199[] = {Value(z_31035)}; invoke(t56198, NM(129), SITE(35070), t56199, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t56200[] = {K2_31033, glue({get(D11_31045, NM(83), SITE(35071)), TX(254), get(D11_31045, NM(4), SITE(35072)), TX(254), get(D11_31045, NM(140), SITE(35073)), TX(254), get(D11_31045, NM(1731), SITE(35074))}), Value((num(get(D11_31045, NM(4), SITE(35075))) * 1.5)), Value(((-num(get(D11_31045, NM(140), SITE(35076)))) - 24.0)), Value(9.0), ({ const Value t56201 = K2_31033; ({ const Value t56202[] = {Value(X_31043), Value(z_31035)}; invoke(t56201, NM(523), SITE(35077), t56202, uint32_t(2)); }); }), ({ const Value t56203 = K2_31033; ({ const Value t56204[] = {add(add(add(({ const Value t56205 = Q6_31034; ({ const Value t56206[] = {Value(X_31043)}; invoke(t56205, NM(611), SITE(35078), t56206, uint32_t(1)); }); }), R6_31044), Value(5.0)), Value((z_31035 * 0.015))), Value(z_31035)}; invoke(t56203, NM(524), SITE(35079), t56204, uint32_t(2)); }); }), Value(m3_31039), Value(function(w3445, "", 1, {D11_31045}, 2))}; call(G.lay2_7829, undefined, t56200, uint32_t(9)); });
}
} }
return undefined;
}
// function 117489
Value w3474(const Call& c) { (void)c;     Value v_31297 = c[0]; 
return Value(((num(v_31297) * 0.5) + 127.0));
}
// function 117709
Value w3497(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const Value busy3_31315 = c.fn->held_()[3]; const Value time_31313 = c.fn->held_()[4]; const Value r4_31395 = c.fn->held_()[5]; const Value K2_31308 = c.fn->held_()[6]; const Value seen4_31318 = c.fn->held_()[7]; const Value Q6_31309 = c.fn->held_()[8];   
(void)f3481(TX(2318), Value(X_31396), Value(z_31398), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3733, seen4_31318, K2_31308, Q6_31309);
if (less(busy3_31315, Value(0.4), 1)) {
{ double e_31408 = 0.0;
for (; (e_31408 < 3.0); (e_31408 = (e_31408 + 1.0))) {
{
double u_31409 = (std::sin(({ double t57063 = (num(time_31313) * (0.5 + (0.2 * num(({ const Value t57062[] = {Value((6.0 + e_31408))}; call(r4_31395, undefined, t57062, uint32_t(1)); }))))); (t57063 + (e_31408 * 2.0)); })) * 2.6);
(void)f3463(K2_31308, Value((X_31396 + u_31409)), Value((z_31398 - 0.3)), ({ Obj* t57064 = object(7); copyInto(t57064, f3460(Value(std::floor((num(({ const Value t57065[] = {Value((9.0 + e_31408))}; call(r4_31395, undefined, t57065, uint32_t(1)); })) * 1000000.0))))); t57064->put(NM(152), Value(0.62)); t57064->put(NM(563), Value((e_31408 == 1.0))); t57064->put(NM(784), Value(Jmod(({ double t57066 = (num(time_31313) * 6.0); (t57066 + e_31408); }), 10000.0))); t57064->put(NM(370), Value(((std::cos(({ double t57068 = (num(time_31313) * (0.5 + (0.2 * num(({ const Value t57067[] = {Value((6.0 + e_31408))}; call(r4_31395, undefined, t57067, uint32_t(1)); }))))); (t57068 + (e_31408 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t57064->put(NM(788), Value(0.0)); t57064->put(NM(80), Value(e_31408)); Value{t57064}; }), MISSING);
}
} }
}
return undefined;
}
// function 117740
Value w3503(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 39.7, (-2.9), 90.0, (0.5 * S44_31324), 4.0, ({ Obj* t57098 = object(4); copyInto(t57098, st6_31310); t57098->put(NM(563), Value(true)); t57098->put(NM(1736), Value(0.2)); t57098->put(NM(1737), Value(0.1)); Value{t57098}; }));
}
// heap4 117919
Value f3536(Value K2_31547, Value Q6_31548, Value U2_31549, Value X_31550, Value i_31551) { Globals& G = *now_; 
if (truthy(get(K2_31547, NM(1728), SITE(35805)))) {
return ({ const Value t57404[] = {K2_31547, Q6_31548, TX(1810), G.heap4_7863, X_31550, Value(55.0), i_31551, Value(22.0), Value(7.0)}; call(G.still6_3738, undefined, t57404, uint32_t(9)); });
}
double z_31552 = 55.0; const Value t57406 = listOf(({ const Value t57405[] = {K2_31547, Q6_31548, U2_31549, X_31550, Value(z_31552)}; call(G.spot3_3739, undefined, t57405, uint32_t(5)); })); Value P15_31553 = element(t57406, 0.0); Value m3_31554 = element(t57406, 1.0); Value t_31555 = element(t57406, 2.0); const Value t57407 = K2_31547; needObject(t57407); Value time_31556 = get(t57407, NM(507), SITE(35806)); double u_31557 = Jmod(num(({ double t57409 = (num(time_31556) * 0.09); add(Value(t57409), ({ const Value t57408[] = {i_31551, Value(4.0)}; call(G.hash_268, undefined, t57408, uint32_t(2)); })); })), 1.0); Value reach9_31558 = ((u_31557 < 0.5) ? ({ const Value t57410[] = {Value(u_31557), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57410, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57411[] = {Value(u_31557), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57411, uint32_t(3)); }))))); bool full_31559 = ((u_31557 > 0.3) && (u_31557 < 0.88));
(void)({ const Value t57412 = P15_31553; ({ const Value t57413[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57414[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31555, undefined, t57414, uint32_t(1)); })}; invoke(t57412, NM(487), SITE(35807), t57413, uint32_t(2)); }); });
{ double e2_31563 = 0.0;
for (; (e2_31563 < 14.0); (e2_31563 = (e2_31563 + 1.0))) {
(void)({ const Value t57416 = P15_31553; ({ const Value t57417[] = {Value((1.8 + (6.4 * num(({ const Value t57418[] = {i_31551, Value(e2_31563)}; call(G.hash_268, undefined, t57418, uint32_t(2)); }))))), Value((0.2 + ({ double t57421 = (1.6 * num(({ const Value t57419[] = {i_31551, Value(e2_31563), Value(2.0)}; call(G.hash_268, undefined, t57419, uint32_t(3)); }))); (t57421 * (1.0 - (std::fabs((num(({ const Value t57420[] = {i_31551, Value(e2_31563)}; call(G.hash_268, undefined, t57420, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57422[] = {i_31551, Value(e2_31563), Value(3.0)}; call(G.hash_268, undefined, t57422, uint32_t(3)); }))))), ({ const Value t57423[] = {(truthy(Jmod(e2_31563, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31555, undefined, t57423, uint32_t(1)); }), Value(true)}; invoke(t57416, NM(349), SITE(35808), t57417, uint32_t(5)); }); });
} }
(void)({ const Value t57424 = P15_31553; ({ const Value t57425[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57426[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31555, undefined, t57426, uint32_t(1)); }), Value(true)}; invoke(t57424, NM(488), SITE(35809), t57425, uint32_t(6)); }); });
(void)({ const Value t57427 = P15_31553; ({ const Value t57428[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57429[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31555, undefined, t57429, uint32_t(1)); }), Value(true)}; invoke(t57427, NM(488), SITE(35810), t57428, uint32_t(6)); }); });
(void)({ const Value t57430 = P15_31553; ({ const Value t57431[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57432[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31555, undefined, t57432, uint32_t(1)); }), Value(true)}; invoke(t57430, NM(488), SITE(35811), t57431, uint32_t(6)); }); });
(void)({ const Value t57433 = P15_31553; ({ const Value t57434[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57435 = K2_31547; ({ const Value t57436[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57435, NM(479), SITE(35812), t57436, uint32_t(2)); }); }), Value(true)}; invoke(t57433, NM(488), SITE(35813), t57434, uint32_t(6)); }); });
Value a2_31560 = ({ const Value t57437[] = {Value(1.15), Value(0.5), reach9_31558}; call(G.mix3_265, undefined, t57437, uint32_t(3)); }); Value e_31561 = listed({Value(((-1.8) + (std::cos(num(a2_31560)) * 3.0))), Value((1.5 + (std::sin(num(a2_31560)) * 3.0)))}); Value q2_31562 = listed({({ Value t57439 = element(e_31561, 0.0); add(t57439, ({ const Value t57438[] = {Value(0.5), Value(2.0), reach9_31558}; call(G.mix3_265, undefined, t57438, uint32_t(3)); })); }), Value(({ Value t57441 = element(e_31561, 1.0); (num(t57441) - num(({ const Value t57440[] = {Value(1.2), Value(2.2), reach9_31558}; call(G.mix3_265, undefined, t57440, uint32_t(3)); }))); }))});
(void)({ const Value t57442 = P15_31553; ({ const Value t57443[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31561, q2_31562})}), ({ const Value t57444[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31555, undefined, t57444, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31554))))}; invoke(t57442, NM(210), SITE(35814), t57443, uint32_t(3)); }); });
(void)({ const Value t57445 = P15_31553; ({ const Value t57446[] = {listed({listed({Value((num(element(q2_31562, 0.0)) - 0.5)), add(element(q2_31562, 1.0), Value(0.1))}), listed({Value((num(element(q2_31562, 0.0)) - 0.35)), Value((num(element(q2_31562, 1.0)) - 0.75))}), listed({add(element(q2_31562, 0.0), Value(0.5)), Value((num(element(q2_31562, 1.0)) - 0.8))}), listed({add(element(q2_31562, 0.0), Value(0.6)), element(q2_31562, 1.0)})}), ({ const Value t57447[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31555, undefined, t57447, uint32_t(1)); })}; invoke(t57445, NM(487), SITE(35815), t57446, uint32_t(2)); }); });
if (full_31559) {
(void)({ const Value t57448 = P15_31553; ({ const Value t57449[] = {add(element(q2_31562, 0.0), Value(0.05)), add(element(q2_31562, 1.0), Value(0.05)), Value(0.4), ({ const Value t57450[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31555, undefined, t57450, uint32_t(1)); }), Value(true)}; invoke(t57448, NM(349), SITE(35816), t57449, uint32_t(5)); }); });
}
(void)({ const Value t57451[] = {K2_31547, P15_31553, Value(2.6), Value(0.8), Value(1.6), m3_31554, add(i_31551, Value(7.0)), Value(4.0)}; call(G.dusty_3740, undefined, t57451, uint32_t(8)); });
if (less(({ const Value t57452[] = {i_31551, Value(6.0)}; call(G.hash_268, undefined, t57452, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57456 = (num(X_31550) - 6.2); f3463(K2_31547, Value(t57456), Value((z_31552 - 0.1)), ({ Obj* t57453 = object(4); copyInto(t57453, ({ const Value t57454 = get(G.LOOKS3_3736, NM(1750), SITE(35817)); ({ const Value t57455[] = {Value(((num(i_31551) * 17.0) + 3.0))}; invoke(t57454, NM(256), SITE(35818), t57455, uint32_t(1)); }); })); t57453->put(NM(361), element(listed({TX(929), TX(1213), TX(2331)}), Jmod(std::fabs(num(i_31551)), 3.0))); t57453->put(NM(370), Value(1.0)); t57453->put(NM(80), Value(double(i32(num(i_31551)) & i32(31.0)))); Value{t57453}; }), MISSING); });
}
return undefined;
}
Value w3536(const Call& c) { (void)c;  return Value(f3536(c[0], c[1], c[2], c[3], c[4])); }
// paint 119903
Value w3693(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32771 = c.fn->held_()[0]; const double sd_32773 = num(c.fn->held_()[1]); const Value q2_32763 = c.fn->held_()[2]; Box* i_32765 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32774 = c[0]; 
(void)({ const Value t60205 = G.PANEL_3792; const Value t60206 = element(t60205, k_32771); ({ const Value t60207[] = {B14_32774, Value(12.0), Value(G.H4_3773), Value(sd_32773)}; call(t60206, t60205, t60207, uint32_t(4)); }); });
if ((equal(k_32771, TX(2376)) || equal(k_32771, TX(2375)))) {
(void)({ const Value t60208[] = {B14_32774, Value(function(w3694, "", 1, {q2_32763, Value(reinterpret_cast<uint64_t>(i_32765), 0), k_32771}, 2))}; call(G.onto3_3802, undefined, t60208, uint32_t(2)); });
}
return undefined;
}
// lockhouse 120708
Value f3703(Value K2_32811, Value B14_32812, Value look7_32813, Value P15_32814, Value warm16_32815, Value i_32816, Value WC2_32817) { Globals& G = *now_; 
const Value t60273 = K2_32811; needObject(t60273); Value c2_32818 = get(t60273, NM(186), SITE(37554)); Value L5_32819 = get(t60273, NM(207), SITE(37555)); const Value t60274 = WC2_32817; needObject(t60274); Value a2_32820 = get(t60274, NM(60), SITE(37556)); Value b_32821 = get(t60274, NM(129), SITE(37557)); Value m3_32822 = get(B14_32812, NM(302), SITE(37558)); Value n3_32823 = get(L5_32819, NM(65), SITE(37559)); Value state4_32824 = ({ const Value t60275[] = {K2_32811, i_32816}; call(G.doors2_3844, undefined, t60275, uint32_t(2)); }); double H7_32825 = 2.75;
for (Walk t60276(listed({add(a2_32820, Value(0.5)), Value((num(b_32821) - 0.5))})); t60276.next();) { Value x_32827 = t60276.now();
(void)({ const Value t60277 = B14_32812; ({ const Value t60278[] = {Value((num(x_32827) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60279[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32814, undefined, t60279, uint32_t(1)); })}; invoke(t60277, NM(120), SITE(37560), t60278, uint32_t(5)); }); });
}
(void)({ const Value t60280 = B14_32812; ({ const Value t60281[] = {listed({listed({add(a2_32820, Value(0.2)), Value(0.24)}), listed({a2_32820, Value(0.6)}), listed({a2_32820, Value(2.2)}), listed({add(a2_32820, Value(0.3)), Value((H7_32825 - 0.1))}), listed({Value((num(b_32821) - 0.3)), Value((H7_32825 - 0.1))}), listed({b_32821, Value(2.2)}), listed({b_32821, Value(0.6)}), listed({Value((num(b_32821) - 0.2)), Value(0.24)})}), ({ const Value t60282[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32814, undefined, t60282, uint32_t(1)); })}; invoke(t60280, NM(509), SITE(37561), t60281, uint32_t(2)); }); });
(void)({ const Value t60283 = B14_32812; ({ const Value t60284[] = {a2_32820, Value(0.24), Value((num(b_32821) - num(a2_32820))), Value(0.4), ({ const Value t60285[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32814, undefined, t60285, uint32_t(1)); }), Value(false)}; invoke(t60283, NM(120), SITE(37562), t60284, uint32_t(6)); }); });
(void)({ const Value t60286 = B14_32812; ({ const Value t60287[] = {add(a2_32820, Value(0.02)), Value(1.98), Value(((num(b_32821) - num(a2_32820)) - 0.04)), Value(0.13), ({ const Value t60288[] = {get(look7_32813, NM(417), SITE(37563))}; call(P15_32814, undefined, t60288, uint32_t(1)); }), Value(false)}; invoke(t60286, NM(120), SITE(37564), t60287, uint32_t(6)); }); });
(void)({ const Value t60289 = B14_32812; ({ const Value t60290[] = {({ const Value t60291 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60292[] = {Value(function(w3704, "", 1, {a2_32820, b_32821, Value(H7_32825)}, 2))}; invoke(t60291, NM(16), SITE(37565), t60292, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60289, NM(210), SITE(37566), t60290, uint32_t(3)); }); });
double N8_32826 = 11.0;
(void)({ const Value t60293[] = {B14_32812, P15_32814, ({ const Value t60294 = global(NM(122), SITE(37567)); ({ const Value t60295[] = {made(SHAPE(6), {Value(N8_32826)}), Value(function(w3705, "", 2, {Value(N8_32826), a2_32820, b_32821, Value(H7_32825)}, 2))}; invoke(t60294, NM(123), SITE(37568), t60295, uint32_t(2)); }); }), Value(0.62), ({ const Value t60296 = get(i_32816, NM(516), SITE(37569)); truthy(t60296) ? t60296 : Value(1.0); })}; call(G.sacks_3843, undefined, t60293, uint32_t(5)); });
for (Walk t60297(listed({listed({Value((num(get(WC2_32817, NM(1083), SITE(37570))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32817, NM(1083), SITE(37571)), Value(1.6)), Value(1.0)})})); t60297.next();) { const Value t60298 = listOf(t60297.now()); Value x_32832 = element(t60298, 0.0); Value who3_32833 = element(t60298, 1.0);
{
const Value t60300 = listOf(({ const Value t60299[] = {add(x_32832, Value(0.5))}; call(state4_32824, undefined, t60299, uint32_t(1)); })); Value open11_32834 = element(t60300, 0.0); Value busy3_32835 = element(t60300, 1.0); double r4_32836 = 0.16;
(void)({ const Value t60301 = B14_32812; ({ const Value t60302[] = {f3706(0.1, 0.02, 2.24, x_32832, r4_32836), ({ const Value t60303[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32814, undefined, t60303, uint32_t(1)); })}; invoke(t60301, NM(509), SITE(37572), t60302, uint32_t(2)); }); });
(void)({ const Value t60304 = B14_32812; ({ const Value t60305[] = {f3706(0.0, 0.06, 2.14, x_32832, r4_32836), (less(open11_32834, Value(0.02), 1) ? ({ const Value t60306 = K2_32811; ({ const Value t60307[] = {({ const Value t60308[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32814, undefined, t60308, uint32_t(1)); }), G.WARM23_3838, Value(0.5)}; invoke(t60306, NM(480), SITE(37573), t60307, uint32_t(3)); }); }) : ({ const Value t60309[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32814, undefined, t60309, uint32_t(1)); }))}; invoke(t60304, NM(509), SITE(37574), t60305, uint32_t(2)); }); });
if (less(open11_32834, Value(0.02), 1)) {
{
(void)({ const Value t60310 = B14_32812; ({ const Value t60311[] = {listed({listed({listed({add(x_32832, Value(0.16)), Value(0.5)}), listed({add(x_32832, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32832, Value(0.84)), Value(0.5)}), listed({add(x_32832, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60310, NM(210), SITE(37575), t60311, uint32_t(3)); }); });
(void)({ const Value t60312 = B14_32812; ({ const Value t60313[] = {add(x_32832, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60314[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32814, undefined, t60314, uint32_t(1)); }), Value(false)}; invoke(t60312, NM(120), SITE(37576), t60313, uint32_t(6)); }); });
}
}
double w_32838 = (1.0 - num(open11_32834));
if ((w_32838 > 0.03)) {
{
(void)({ const Value t60315 = B14_32812; ({ const Value t60316[] = {listed({listed({add(x_32832, open11_32834), Value(0.06)}), listed({add(x_32832, open11_32834), Value((2.14 - (less(open11_32834, Value(0.1), 0) ? r4_32836 : 0.0)))}), listed({add(add(x_32832, open11_32834), Value(Jmin(r4_32836, (w_32838 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32832, Value(1.0))) - Jmin(r4_32836, (w_32838 * 0.4)))), Value(2.14)}), listed({add(x_32832, Value(1.0)), Value((2.14 - r4_32836))}), listed({add(x_32832, Value(1.0)), Value(0.06)})}), ({ const Value t60317[] = {(truthy(who3_32833) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32814, undefined, t60317, uint32_t(1)); })}; invoke(t60315, NM(509), SITE(37577), t60316, uint32_t(2)); }); });
if ((w_32838 > 0.6)) {
{
Value X2_32845 = add(add(x_32832, open11_32834), Value((w_32838 / 2.0)));
(void)({ const Value t60318 = B14_32812; ({ const Value t60319[] = {X2_32845, Value(1.56), Value(0.15), ({ const Value t60320 = K2_32811; ({ const Value t60321[] = {({ const Value t60322 = K2_32811; ({ const Value t60323[] = {({ const Value t60324[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32814, undefined, t60324, uint32_t(1)); }), G.WARM23_3838, Value((0.35 + (0.6 * num(n3_32823))))}; invoke(t60322, NM(480), SITE(37578), t60323, uint32_t(3)); }); })}; invoke(t60320, NM(479), SITE(37579), t60321, uint32_t(1)); }); })}; invoke(t60318, NM(349), SITE(37580), t60319, uint32_t(4)); }); });
(void)({ const Value t60325 = B14_32812; ({ const Value t60326[] = {X2_32845, Value(0.98), Value(0.075), ({ const Value t60327 = K2_32811; ({ const Value t60328[] = {G.WHITE23_3840, Value(0.9)}; invoke(t60327, NM(479), SITE(37581), t60328, uint32_t(2)); }); })}; invoke(t60325, NM(349), SITE(37582), t60326, uint32_t(4)); }); });
(void)({ const Value t60329 = B14_32812; ({ const Value t60330[] = {(truthy(who3_32833) ? listed({listed({X2_32845, Value(0.9)}), listed({Value((num(X2_32845) - 0.15)), Value(0.52)}), listed({add(X2_32845, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32845) - 0.12)), Value(0.88)}), listed({add(X2_32845, Value(0.12)), Value(0.88)}), listed({add(X2_32845, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32845) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60329, NM(509), SITE(37583), t60330, uint32_t(3)); }); });
}
}
}
}
Value X_32839 = ({ const Value t60331 = B14_32812; ({ const Value t60332[] = {add(x_32832, Value(0.5))}; invoke(t60331, NM(481), SITE(37584), t60332, uint32_t(1)); }); }); Value Y_32840 = ({ const Value t60333 = B14_32812; ({ const Value t60334[] = {Value(2.34), x_32832}; invoke(t60333, NM(485), SITE(37585), t60334, uint32_t(2)); }); }); Value q2_32841 = (truthy(busy3_32835) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60337 = ({ const Value t60335 = K2_32811; ({ const Value t60336[] = {q2_32841}; invoke(t60335, NM(479), SITE(37586), t60336, uint32_t(1)); }); }); set(c2_32818, NM(27), t60337, SITE(37587)); t60337; });
(void)({ const Value t60338 = c2_32818; ({ const Value t60339[] = {Value((num(X_32839) - (0.16 * num(m3_32822)))), Value((num(Y_32840) - (0.04 * num(m3_32822)))), Value((0.32 * num(m3_32822))), Value(Jmax(1.6, (0.07 * num(m3_32822))))}; invoke(t60338, NM(46), SITE(37588), t60339, uint32_t(4)); }); });
if (less(n3_32823, Value(0.02), 1)) {
(void)({ const Value t60340[] = {K2_32811, X_32839, Y_32840, Value((0.8 * num(m3_32822))), q2_32841, Value((0.32 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60340, uint32_t(6)); });
}
}
}
for (Walk t60341(listed({add(a2_32820, Value(0.34)), Value((num(b_32821) - 0.98))})); t60341.next();) { Value x_32846 = t60341.now();
{
(void)({ const Value t60342 = B14_32812; ({ const Value t60343[] = {x_32846, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60344 = K2_32811; ({ const Value t60345[] = {({ const Value t60346 = K2_32811; ({ const Value t60347[] = {({ const Value t60348[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32814, undefined, t60348, uint32_t(1)); }), G.WARM23_3838, Value((0.16 + (0.7 * num(n3_32823))))}; invoke(t60346, NM(480), SITE(37589), t60347, uint32_t(3)); }); })}; invoke(t60344, NM(479), SITE(37590), t60345, uint32_t(1)); }); })}; invoke(t60342, NM(120), SITE(37591), t60343, uint32_t(5)); }); });
(void)({ const Value t60349 = B14_32812; ({ const Value t60350[] = {listed({listed({listed({add(x_32846, Value(0.31)), Value(1.14)}), listed({add(x_32846, Value(0.31)), Value(1.76)})})})}; invoke(t60349, NM(210), SITE(37592), t60350, uint32_t(1)); }); });
if (less(n3_32823, Value(0.02), 1)) {
(void)({ const Value t60351[] = {K2_32811, ({ const Value t60352 = B14_32812; ({ const Value t60353[] = {add(x_32846, Value(0.31))}; invoke(t60352, NM(481), SITE(37593), t60353, uint32_t(1)); }); }), ({ const Value t60354 = B14_32812; ({ const Value t60355[] = {Value(1.45), x_32846}; invoke(t60354, NM(485), SITE(37594), t60355, uint32_t(2)); }); }), Value((1.5 * num(m3_32822))), G.WARM23_3838, Value((0.2 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60351, uint32_t(6)); });
}
}
}
(void)({ const Value t60356 = B14_32812; ({ const Value t60357[] = {Value((num(add(a2_32820, Value(((num(b_32821) - num(a2_32820)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60358 = K2_32811; ({ const Value t60359[] = {({ const Value t60360[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32814, undefined, t60360, uint32_t(1)); })}; invoke(t60358, NM(479), SITE(37595), t60359, uint32_t(1)); }); })}; invoke(t60356, NM(120), SITE(37596), t60357, uint32_t(5)); }); });
(void)({ const Value t60361 = B14_32812; ({ const Value t60362[] = {TX(2384), add(a2_32820, Value(((num(b_32821) - num(a2_32820)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60363 = K2_32811; ({ const Value t60364[] = {({ const Value t60365 = K2_32811; ({ const Value t60366[] = {({ const Value t60367[] = {G.WHITE23_3840}; call(P15_32814, undefined, t60367, uint32_t(1)); }), G.COOL4_3839, Value(0.6)}; invoke(t60365, NM(480), SITE(37597), t60366, uint32_t(3)); }); }), Value(0.95)}; invoke(t60363, NM(479), SITE(37598), t60364, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60361, NM(39), SITE(37599), t60362, uint32_t(7)); }); });
for (Walk t60368(listed({listed({add(b_32821, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32821, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60368.next();) { const Value t60369 = listOf(t60368.now()); Value x_32847 = element(t60369, 0.0); Value q2_32848 = element(t60369, 1.0);
(void)({ const Value t60370 = B14_32812; ({ const Value t60371[] = {listed({listed({Value((num(x_32847) - 0.11)), Value(0.0)}), listed({Value((num(x_32847) - 0.11)), Value(1.05)}), listed({Value((num(x_32847) - 0.05)), Value(1.18)}), listed({add(x_32847, Value(0.05)), Value(1.18)}), listed({add(x_32847, Value(0.11)), Value(1.05)}), listed({add(x_32847, Value(0.11)), Value(0.0)})}), ({ const Value t60372[] = {q2_32848}; call(P15_32814, undefined, t60372, uint32_t(1)); })}; invoke(t60370, NM(509), SITE(37600), t60371, uint32_t(2)); }); });
}
(void)({ const Value t60373 = B14_32812; ({ const Value t60374[] = {add(b_32821, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60375[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32814, undefined, t60375, uint32_t(1)); })}; invoke(t60373, NM(120), SITE(37601), t60374, uint32_t(5)); }); });
(void)({ const Value t60376 = B14_32812; ({ const Value t60377[] = {listed({listed({listed({add(b_32821, Value(0.87)), Value(1.0)}), listed({add(b_32821, Value(1.16)), Value(0.8)}), listed({add(b_32821, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32822)))), Value(1.0), ({ const Value t60378[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32814, undefined, t60378, uint32_t(1)); })}; invoke(t60376, NM(210), SITE(37602), t60377, uint32_t(4)); }); });
(void)({ const Value t60379 = B14_32812; ({ const Value t60380[] = {TX(2385), add(b_32821, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60381 = K2_32811; ({ const Value t60382[] = {({ const Value t60383[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32814, undefined, t60383, uint32_t(1)); })}; invoke(t60381, NM(479), SITE(37603), t60382, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60379, NM(39), SITE(37604), t60380, uint32_t(7)); }); });
if (less(n3_32823, Value(0.01), 1)) {
(void)({ const Value t60384[] = {K2_32811, ({ const Value t60385 = B14_32812; ({ const Value t60386[] = {add(get(WC2_32817, NM(1083), SITE(37605)), Value(0.8))}; invoke(t60385, NM(481), SITE(37606), t60386, uint32_t(1)); }); }), ({ const Value t60387 = B14_32812; ({ const Value t60388[] = {Value(2.3), get(WC2_32817, NM(1083), SITE(37607))}; invoke(t60387, NM(485), SITE(37608), t60388, uint32_t(2)); }); }), Value((3.4 * num(m3_32822))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32823)))}; call(G.glowAt_3842, undefined, t60384, uint32_t(6)); });
}
return undefined;
}
Value w3703(const Call& c) { (void)c;  return Value(f3703(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 123736
Value f3874(double n3_34147, Value s2_34136) { Globals& G = *now_; 
return ({ const Value t63295[] = {s2_34136, Value(n3_34147), Value(39.0)}; call(G.hash_268, undefined, t63295, uint32_t(3)); });
}
// function 124744
Value w3971(const Call& c) { (void)c;     Value __34798 = c[0]; Value e_34799 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34799) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34799) * 3.0))), Value(9.5)})});
}
// function 125063
Value w3993(const Call& c) { (void)c;     Value __35035 = c[0]; Value k_35036 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_35036) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_35036) * 17.0) / 11.0))), Value(2.8)})});
}
// gasholder 125164
Value f4000(Value K2_35105, Value i_35106, Value T6_35107) { Globals& G = *now_; 
Value P15_35108 = ({ const Value t65991[] = {K2_35105, T6_35107}; call(G.at10_4036, undefined, t65991, uint32_t(2)); }); Value q2_35109 = get(T6_35107, NM(484), SITE(40529)); Value side8_35110 = (({ Value t65993 = get(K2_35105, NM(880), SITE(40530)); equal(t65993, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65992[] = {K2_35105}; call(G.sunSide_1027, undefined, t65992, uint32_t(1)); }));
for (Walk t65994(listed({Value((-24.0)), Value(24.0)})); t65994.next();) { Value a2_35111 = t65994.now();
{
(void)({ const Value t65995 = P15_35108; ({ const Value t65996[] = {Value((num(a2_35111) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65997[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_35109, undefined, t65997, uint32_t(1)); })}; invoke(t65995, NM(488), SITE(40531), t65996, uint32_t(5)); }); });
(void)({ const Value t65998 = P15_35108; ({ const Value t65999[] = {a2_35111, Value(19.0), Value(16.0), ({ const Value t66000[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_35109, undefined, t66000, uint32_t(1)); })}; invoke(t65998, NM(349), SITE(40532), t65999, uint32_t(4)); }); });
(void)({ const Value t66001 = P15_35108; ({ const Value t66002[] = {({ const Value t66003 = global(NM(122), SITE(40533)); ({ const Value t66004[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w4001, "", 2, {a2_35111}, 2))}; invoke(t66003, NM(123), SITE(40534), t66004, uint32_t(2)); }); }), ({ const Value t66005[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_35109, undefined, t66005, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_35108, NM(302), SITE(40535))))))}; invoke(t66001, NM(210), SITE(40536), t66002, uint32_t(3)); }); });
(void)({ const Value t66006 = P15_35108; ({ const Value t66007[] = {({ const Value t66010 = ({ const Value t66008 = listed({Value(1.0), Value(2.0)}); ({ const Value t66009[] = {Value(function(w4002, "", 1, {a2_35111}, 2))}; invoke(t66008, NM(16), SITE(40537), t66009, uint32_t(1)); }); }); ({ const Value t66011[] = {({ const Value t66012 = listed({Value(1.0), Value(2.0)}); ({ const Value t66013[] = {Value(function(w4003, "", 1, {a2_35111}, 2))}; invoke(t66012, NM(16), SITE(40538), t66013, uint32_t(1)); }); })}; invoke(t66010, NM(358), SITE(40539), t66011, uint32_t(1)); }); }), ({ const Value t66014[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_35109, undefined, t66014, uint32_t(1)); }), Value(1.0)}; invoke(t66006, NM(210), SITE(40540), t66007, uint32_t(3)); }); });
(void)({ const Value t66015 = P15_35108; ({ const Value t66016[] = {listed({listed({listed({Value((num(a2_35111) - 15.6)), Value(21.0)}), listed({Value((num(a2_35111) - 19.0)), Value(12.0)}), listed({Value((num(a2_35111) - 17.0)), Value(6.0)}), listed({Value((num(a2_35111) - 19.0)), Value(0.7)})})}), ({ const Value t66017[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_35109, undefined, t66017, uint32_t(1)); }), Value(1.4)}; invoke(t66015, NM(210), SITE(40541), t66016, uint32_t(3)); }); });
for (Walk t66018(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t66018.next();) { const Value t66019 = listOf(t66018.now()); Value y_35116 = element(t66019, 0.0); Value r4_35117 = element(t66019, 1.0);
(void)({ const Value t66020 = P15_35108; ({ const Value t66021[] = {listed({listed({Value((num(a2_35111) - num(r4_35117))), y_35116}), listed({a2_35111, Value((num(y_35116) - 1.6)), add(a2_35111, r4_35117), y_35116})}), null, ({ const Value t66022[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_35109, undefined, t66022, uint32_t(1)); })}; invoke(t66020, NM(722), SITE(40542), t66021, uint32_t(3)); }); });
}
(void)({ const Value t66023 = P15_35108; ({ const Value t66024[] = {listed({listed({add(a2_35111, Value((num(side8_35110) * 13.4))), Value(27.0)}), listed({add(a2_35111, Value((num(side8_35110) * 15.2))), Value(20.0), add(a2_35111, Value((num(side8_35110) * 12.0))), Value(9.0)}), listed({add(a2_35111, Value((num(side8_35110) * 11.4))), Value(19.0), add(a2_35111, Value((num(side8_35110) * 13.4))), Value(27.0)})}), ({ const Value t66025 = K2_35105; ({ const Value t66026[] = {({ const Value t66027 = K2_35105; ({ const Value t66028[] = {get(get(K2_35105, NM(207), SITE(40543)), NM(506), SITE(40544)), G.WHITE25_3908, Value(0.3)}; invoke(t66027, NM(480), SITE(40545), t66028, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_35105, NM(207), SITE(40546)), NM(502), SITE(40547)))))}; invoke(t66025, NM(479), SITE(40548), t66026, uint32_t(2)); }); }), Value(false)}; invoke(t66023, NM(722), SITE(40549), t66024, uint32_t(3)); }); });
}
}
if (less(({ const Value t66029[] = {K2_35105}; call(G.eve3_3928, undefined, t66029, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t66030 = T6_35107; ({ const Value t66031[] = {({ const Value t66032 = P15_35108; ({ const Value t66033[] = {Value((-24.0))}; invoke(t66032, NM(481), SITE(40550), t66033, uint32_t(1)); }); }), ({ const Value t66034 = P15_35108; ({ const Value t66035[] = {Value(35.0)}; invoke(t66034, NM(485), SITE(40551), t66035, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66030, NM(66), SITE(40552), t66031, uint32_t(4)); }); });
(void)({ const Value t66036 = T6_35107; ({ const Value t66037[] = {({ const Value t66038 = P15_35108; ({ const Value t66039[] = {Value(24.0)}; invoke(t66038, NM(481), SITE(40553), t66039, uint32_t(1)); }); }), ({ const Value t66040 = P15_35108; ({ const Value t66041[] = {Value(35.0)}; invoke(t66040, NM(485), SITE(40554), t66041, uint32_t(1)); }); }), Value(1.8), G.RED17_3912}; invoke(t66036, NM(66), SITE(40555), t66037, uint32_t(4)); }); });
}
}
return undefined;
}
Value w4000(const Call& c) { (void)c;  return Value(f4000(c[0], c[1], c[2])); }
// run9 126336
Value f4029(Value X_35318, double z_35319, double h4_35320, double w_35321, Value q2_35322, double a2_35323, Value PX_35306, double len3_35314, Value K2_35302, Value PY_35307, Value c2_35303, Value css12_35305, Value f3_35309, Value dz_35310, Value world_35308) { 
Value x02_35324 = ({ const Value t66489[] = {Value((num(X_35318) - len3_35314)), Value(z_35319)}; call(PX_35306, undefined, t66489, uint32_t(2)); }); Value x12_35325 = ({ const Value t66490[] = {add(X_35318, Value(len3_35314)), Value(z_35319)}; call(PX_35306, undefined, t66490, uint32_t(2)); });
if ((less(x12_35325, get(get(K2_35302, NM(488), SITE(40838)), NM(7), SITE(40839)), 0) || less(x02_35324, get(K2_35302, NM(526), SITE(40840)), 1))) {
return undefined;
}
Value y02_35326 = ({ const Value t66491[] = {add(f4028(Value((num(X_35318) - len3_35314)), world_35308), Value(h4_35320)), Value(z_35319)}; call(PY_35307, undefined, t66491, uint32_t(2)); }); Value y12_35327 = ({ const Value t66492[] = {add(f4028(add(X_35318, Value(len3_35314)), world_35308), Value(h4_35320)), Value(z_35319)}; call(PY_35307, undefined, t66492, uint32_t(2)); }); Value g_35328 = ({ const Value t66493 = c2_35303; ({ const Value t66494[] = {x02_35324, Value(0.0), x12_35325, Value(0.0)}; invoke(t66493, NM(301), SITE(40841), t66494, uint32_t(4)); }); });
(void)({ const Value t66495 = g_35328; ({ const Value t66496[] = {Value(0.0), ({ const Value t66497[] = {q2_35322, Value(0.0)}; call(css12_35305, undefined, t66497, uint32_t(2)); })}; invoke(t66495, NM(45), SITE(40842), t66496, uint32_t(2)); }); });
(void)({ const Value t66498 = g_35328; ({ const Value t66499[] = {Value(0.5), ({ const Value t66500[] = {q2_35322, Value(a2_35323)}; call(css12_35305, undefined, t66500, uint32_t(2)); })}; invoke(t66498, NM(45), SITE(40843), t66499, uint32_t(2)); }); });
(void)({ const Value t66501 = g_35328; ({ const Value t66502[] = {Value(1.0), ({ const Value t66503[] = {q2_35322, Value(0.0)}; call(css12_35305, undefined, t66503, uint32_t(2)); })}; invoke(t66501, NM(45), SITE(40844), t66502, uint32_t(2)); }); });
(void)({ const Value t66504 = c2_35303; invoke(t66504, NM(119), SITE(40845), nullptr, uint32_t(0)); });
(void)({ const Value t66505 = c2_35303; ({ const Value t66506[] = {x02_35324, y02_35326}; invoke(t66505, NM(326), SITE(40846), t66506, uint32_t(2)); }); });
(void)({ const Value t66507 = c2_35303; ({ const Value t66508[] = {x12_35325, y12_35327}; invoke(t66507, NM(276), SITE(40847), t66508, uint32_t(2)); }); });
(void)({ const Value t66509 = g_35328; set(c2_35303, NM(289), t66509, SITE(40848)); t66509; });
(void)({ const double t66511 = ({ double t66510 = (w_35321 * num(f3_35309)); (t66510 / num(add(Value(z_35319), dz_35310))); }); set(c2_35303, NM(290), Value(t66511), SITE(40849)); t66511; });
(void)({ const Value t66512 = c2_35303; invoke(t66512, NM(291), SITE(40850), nullptr, uint32_t(0)); });
return undefined;
}
// mid6 129825
Value f4110(Value z_36014, Value side8_36015, double c0_36007, Value sc_35997, Value b_36003, Value bend4_36008) { 
return ({ Value t67586 = add(Value(c0_36007), ({ const Value t67583 = get(sc_35997, NM(104), SITE(41436)); ({ const Value t67584[] = {b_36003, z_36014, side8_36015}; invoke(t67583, NM(245), SITE(41437), t67584, uint32_t(3)); }); })); add(t67586, ({ const Value t67585[] = {z_36014}; call(bend4_36008, undefined, t67585, uint32_t(1)); })); });
}
// function 130203
Value w4187(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36360 = c[0]; 
return ({ const Value t68270[] = {sc_36278, get(e_36360, NM(1204), SITE(42052))}; call(G.A__4232, undefined, t68270, uint32_t(2)); });
}
// function 130392
Value w4221(const Call& c) { (void)c;   const Value sc_36572 = c.fn->held_()[0]; const double X_36577 = num(c.fn->held_()[1]); const double z_36578 = num(c.fn->held_()[2]); const Value side8_36575 = c.fn->held_()[3];  Value v_36606 = c[0]; Value i_36607 = c[1]; 
return Value((({ double t68622 = (0.72 * num(v_36606)); (t68622 + (0.28 * num(element(({ const Value t68620 = sc_36572; ({ const Value t68621[] = {Value(X_36577), Value(z_36578), side8_36575}; invoke(t68620, NM(1542), SITE(42335), t68621, uint32_t(3)); }); }), i_36607)))); }) * 0.94));
}
// function 130668
Value w4276(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37059 = c[0]; 
return Value((less(Value(X_37044), get(q3_37059, NM(103), SITE(42828)), 1) && less(Value(X_37044), get(q3_37059, NM(101), SITE(42829)), 0)));
}
// function 130899
Value w4321(const Call& c) { (void)c;     Value q2_37357 = c[0]; 
return Value((truthy(({ const Value t69971 = get(q2_37357, NM(1676), SITE(43263)); truthy(t69971) ? t69971 : get(q2_37357, NM(1688), SITE(43264)); })) ? 1.0 : 0.0));
}
// band7 132320
Value f4401(Value e_38052, Value s0_38053, Value s1_38054, Value h0_38055, Value h1_38056, double d0_38057, double d1_38058, Value c0_38059, Value c1_38060, double k_38061, double grit_38062, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993, Value t_37994, Value K2_37998) { if (missing(k_38061)) k_38061 = 18.0; if (missing(grit_38062)) grit_38062 = 0.0; 
Value p_38063 = f4391(s0_38053, C7_37999, sc_37991, out10_37993); Value q2_38064 = f4391(s1_38054, C7_37999, sc_37991, out10_37993); Value A3_38065 = f4392(p_38063, Value(({ Value t71382 = f4393(p_38063, e_38052); (num(t71382) - (num(e_38052) * d0_38057)); })), h0_38055, out10_37993); Value B14_38066 = f4392(q2_38064, Value(({ Value t71383 = f4393(q2_38064, e_38052); (num(t71383) - (num(e_38052) * d0_38057)); })), h0_38055, out10_37993); Value D11_38067 = f4392(q2_38064, Value(({ Value t71384 = f4393(q2_38064, e_38052); (num(t71384) - (num(e_38052) * d1_38058)); })), h1_38056, out10_37993); Value E2_38068 = f4392(p_38063, Value(({ Value t71385 = f4393(p_38063, e_38052); (num(t71385) - (num(e_38052) * d1_38058)); })), h1_38056, out10_37993); double a0_38069 = (truthy(grit_38062) ? f4400(s0_38053, t_37994, K2_37998) : 0.0); double a1_38070 = (truthy(grit_38062) ? f4400(s1_38054, t_37994, K2_37998) : 0.0); Value g0_38071 = (truthy(grit_38062) ? h0_38055 : Value(0.0)); Value g1_38072 = (truthy(grit_38062) ? h1_38056 : Value(0.0));
(void)({ const Value t71386 = L5_37992; ({ const Value t71387[] = {A3_38065, c0_38059, Value(k_38061), Value(a0_38069), g0_38071}; invoke(t71386, NM(691), SITE(43999), t71387, uint32_t(5)); }); });
(void)({ const Value t71388 = L5_37992; ({ const Value t71389[] = {B14_38066, c1_38060, Value(k_38061), Value(a1_38070), g0_38071}; invoke(t71388, NM(691), SITE(44000), t71389, uint32_t(5)); }); });
(void)({ const Value t71390 = L5_37992; ({ const Value t71391[] = {D11_38067, c1_38060, Value(k_38061), Value(a1_38070), g1_38072}; invoke(t71390, NM(691), SITE(44001), t71391, uint32_t(5)); }); });
(void)({ const Value t71392 = L5_37992; ({ const Value t71393[] = {A3_38065, c0_38059, Value(k_38061), Value(a0_38069), g0_38071}; invoke(t71392, NM(691), SITE(44002), t71393, uint32_t(5)); }); });
(void)({ const Value t71394 = L5_37992; ({ const Value t71395[] = {D11_38067, c1_38060, Value(k_38061), Value(a1_38070), g1_38072}; invoke(t71394, NM(691), SITE(44003), t71395, uint32_t(5)); }); });
(void)({ const Value t71396 = L5_37992; ({ const Value t71397[] = {E2_38068, c0_38059, Value(k_38061), Value(a0_38069), g1_38072}; invoke(t71396, NM(691), SITE(44004), t71397, uint32_t(5)); }); });
return undefined;
}
// g 132463
double f4415(double v_38215, double s__38216, double w0_38199) { 
return (((s__38216 * w0_38199) * 0.5) * Jpow((1.0 - (v_38215 / 5.0)), 0.7));
}
// function 134999
Value w4485(const Call& c) { (void)c;     Value p_38748 = c[0]; Value q3_38749 = c[1]; 
return Value(({ Value t72049 = get(p_38748, NM(522), SITE(44249)); (num(t72049) - num(get(q3_38749, NM(522), SITE(44250)))); }));
}
// near14 135545
Value f4547(Value s2_39256, Value sc_39237, Value out10_39241) { 
Value p_39257 = ({ const Value t72791 = sc_39237; ({ const Value t72792[] = {s2_39256, out10_39241}; invoke(t72791, NM(178), SITE(44624), t72792, uint32_t(2)); }); });
return get(p_39257, NM(770), SITE(44625));
}
// parkedAt 135821
Value f4568(Value w_39509, Value i_39510) { Globals& G = *now_; 
Value l_39511 = ({ const Value t73163 = G.kept12_4471; ({ const Value t73164[] = {i_39510}; invoke(t73163, NM(75), SITE(44752), t73164, uint32_t(1)); }); });
if (truthy(l_39511)) {
return l_39511;
}
(void)({ const Value t73165 = G.kept12_4471; ({ const Value t73166[] = {i_39510, (l_39511 = Value(array()))}; invoke(t73165, NM(76), SITE(44753), t73166, uint32_t(2)); }); });
if (!equal(get(i_39510, NM(83), SITE(44754)), TX(54))) {
return l_39511;
}
Value land3_39512 = get(get(w_39509, NM(104), SITE(44755)), NM(843), SITE(44756)); Value kinds4_39513 = ({ const Value t73175 = ({ const Value t73174 = ({ const Value t73173 = ({ const Value t73172 = ({ Value t73168; t73168 = ({ const Value t73169 = get(w_39509, NM(104), SITE(44757)); const Value t73170 = get(t73169, NM(601), SITE(44758)); if (t73170.none()) goto L73167; ({ const Value t73171[] = {w_39509, get(i_39510, NM(103), SITE(44759))}; call(t73170, t73169, t73171, uint32_t(2)); }); }); L73167: t73168; }); !truthy(t73172) ? t73172 : get(land3_39512, NM(1863), SITE(44760)); }); truthy(t73173) ? t73173 : get(land3_39512, NM(1524), SITE(44761)); }); truthy(t73174) ? t73174 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73176[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t73175, NM(70), SITE(44762), t73176, uint32_t(1)); }); });
double n3_39515 = 0.0; Value last4_39516 = TX(2);
for (Walk t73177(G.BAYS_4459); t73177.next();) { const Value t73178 = listOf(t73177.now()); Value b0_39519 = element(t73178, 0.0); Value b1_39520 = element(t73178, 1.0);
{ Value q2_39521 = b0_39519; double e_39522 = 0.0;
for (; ({ Value t73182 = ({ Value t73181 = q2_39521; add(t73181, Value(G.BAY3_4456)); }); less(t73182, add(b1_39520, Value(0.1)), 2); }); (void)(q2_39521 = ({ Value t73179 = q2_39521; add(t73179, Value(G.BAY3_4456)); })), (e_39522 = (e_39522 + 1.0))) {
{
if ((less(f4570(({ double t73183 = e_39522; (t73183 + (less(b0_39519, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39509, i_39510), Value(0.3), 1) || (n3_39515 > 5.0))) {
continue;
}
Value k_39523 = element(({ const Value t73184[] = {kinds4_39513, f4570(({ double t73185 = (100.0 + e_39522); (t73185 + (n3_39515 * 7.0)); }), w_39509, i_39510)}; call(G.pick2_1698, undefined, t73184, uint32_t(2)); }), 0.0); Value paint4_39524 = ({ Value t73188 = get(land3_39512, NM(193), SITE(44763)); element(t73188, double(i32(({ Value t73187 = f4570(({ double t73186 = (200.0 + e_39522); (t73186 + (n3_39515 * 5.0)); }), w_39509, i_39510); (num(t73187) * num(lengthOf(get(land3_39512, NM(193), SITE(44764)), SITE(44765)))); })) | i32(0.0))); });
if (({ Value t73189 = add(k_39523, paint4_39524); equal(t73189, last4_39516); })) {
continue;
}
(void)(last4_39516 = add(k_39523, paint4_39524));
(n3_39515 = (n3_39515 + 1.0));
(void)({ const Value t73190 = l_39511; ({ const Value t73191[] = {made(SHAPE(701), {k_39523, TX(2), Value(1.0), ({ Value t73193 = ({ Value t73192 = get(i_39510, NM(103), SITE(44766)); add(t73192, q2_39521); }); add(t73193, Value((G.BAY3_4456 / 2.0))); }), Value(21.7), Value((less(f4570((300.0 + n3_39515), w_39509, i_39510), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39524, TX(2611), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39515))})}; invoke(t73190, NM(2), SITE(44767), t73191, uint32_t(1)); }); });
}
} }
}
return l_39511;
}
// ears2 137814
Value f4606(Value p_39701) { 
(void)(p_39701 = ({ const Value t73841 = p_39701; invoke(t73841, NM(74), SITE(45617), nullptr, uint32_t(0)); }));
Value out10_39702 = Value(array());
double guard2_39703 = 200.0;
while (truthy(({ const bool t73843 = less(lengthOf(p_39701, SITE(45618)), Value(3.0), 1); !t73843 ? Value(t73843) : Value(({ const double t73842 = guard2_39703; guard2_39703 = (t73842 - 1.0); t73842; })); }))) {
{
bool hit3_39704 = false;
{ double i_39705 = 0.0;
for (; ({ double t73845 = i_39705; less(Value(t73845), lengthOf(p_39701, SITE(45619)), 0); }); (i_39705 = (i_39705 + 1.0))) {
{
Value a2_39706 = ({ Value t73848 = p_39701; element(t73848, ({ double t73847 = (num(({ double t73846 = i_39705; add(Value(t73846), lengthOf(p_39701, SITE(45620))); })) - 1.0); Jmod(t73847, num(lengthOf(p_39701, SITE(45621)))); })); }); Value b_39707 = ({ Value t73849 = p_39701; element(t73849, i_39705); }); Value c2_39708 = ({ Value t73851 = p_39701; element(t73851, ({ double t73850 = (i_39705 + 1.0); Jmod(t73850, num(lengthOf(p_39701, SITE(45622)))); })); }); double k_39709 = ({ double t73858 = ({ double t73854 = ({ Value t73852 = element(b_39707, 0.0); (num(t73852) - num(element(a2_39706, 0.0))); }); (t73854 * ({ Value t73853 = element(c2_39708, 1.0); (num(t73853) - num(element(b_39707, 1.0))); })); }); (t73858 - ({ double t73857 = ({ Value t73855 = element(b_39707, 1.0); (num(t73855) - num(element(a2_39706, 1.0))); }); (t73857 * ({ Value t73856 = element(c2_39708, 0.0); (num(t73856) - num(element(b_39707, 0.0))); })); })); });
if ((k_39709 < 1e-7)) {
{
if ((k_39709 > (-1e-7))) {
{
(void)({ const Value t73859 = p_39701; ({ const Value t73860[] = {Value(i_39705), Value(1.0)}; invoke(t73859, NM(540), SITE(45623), t73860, uint32_t(2)); }); });
(void)(hit3_39704 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73861 = p_39701; ({ const Value t73862[] = {Value(function(w4607, "", 1, {a2_39706, b_39707, c2_39708}, 2))}; invoke(t73861, NM(73), SITE(45624), t73862, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73863 = out10_39702; ({ const Value t73864[] = {listed({a2_39706, b_39707, c2_39708})}; invoke(t73863, NM(2), SITE(45625), t73864, uint32_t(1)); }); });
(void)({ const Value t73865 = p_39701; ({ const Value t73866[] = {Value(i_39705), Value(1.0)}; invoke(t73865, NM(540), SITE(45626), t73866, uint32_t(2)); }); });
(void)(hit3_39704 = true);
break;
}
} }
if (!hit3_39704) {
break;
}
}
}
if (equal(lengthOf(p_39701, SITE(45627)), Value(3.0))) {
(void)({ const Value t73867 = out10_39702; ({ const Value t73868[] = {p_39701}; invoke(t73867, NM(2), SITE(45628), t73868, uint32_t(1)); }); });
}
return out10_39702;
}
// function 138043
Value w4657(const Call& c) { (void)c;   const double g_39938 = num(c.fn->held_()[0]);  Value q2_39939 = c[0]; 
return Value((num(q2_39939) / g_39938));
}
// function 138412
Value w4722(const Call& c) { (void)c;     Value a2_40312 = c[0]; Value b2_40313 = c[1]; 
return Value((num(a2_40312) - num(b2_40313)));
}
// P15 139479
Value f4803(double a2_40836, double b_40837, double h0_40838, double h1_40839, Value c2_40840, double z_40841, Value K2_40823, Value x_40833, Value e_40834) { if (missing(z_40841)) z_40841 = 0.0; 
return ({ const Value t75686 = K2_40823; ({ const Value t75687[] = {add(x_40833, Value(a2_40836)), add(x_40833, Value(b_40837)), Value(h0_40838), Value(h1_40839), Value((num(e_40834) - z_40841)), c2_40840}; invoke(t75686, NM(568), SITE(47096), t75687, uint32_t(6)); }); });
}
// function 144349
Value w5052(const Call& c) { (void)c;     Value v_42431 = c[0]; 
return v_42431;
}
// function 144394
Value w5066(const Call& c) { (void)c;   const Value n3_42443 = c.fn->held_()[0]; const Value o_42435 = c.fn->held_()[1];  const Value t78199 = listOf(c[0]); Value J4_42470 = element(t78199, 0.0); Value z_42471 = element(t78199, 1.0); Value i_42472 = element(t78199, 2.0); Value wear6_42473 = element(t78199, 3.0); Value hat3_42474 = element(t78199, 4.0); 
Value q2_42475 = add(n3_42443, Value((num(i_42472) * 5.0))); Value sk_42476 = (truthy(({ const Value t78202 = listed({TX(688), TX(175)}); ({ const Value t78203[] = {get(o_42435, NM(83), SITE(48628))}; invoke(t78202, NM(443), SITE(48629), t78203, uint32_t(1)); }); })) ? ({ Value t78200 = listed({TX(2712), TX(2713), TX(2714)}); element(t78200, Jmod(num(q2_42475), 3.0)); }) : ({ Value t78201 = listed({TX(2707), TX(2714), TX(2715)}); element(t78201, Jmod(num(q2_42475), 3.0)); }));
return made(SHAPE(757), {J4_42470, z_42471, ({ const Value t78204 = hat3_42474; !t78204.none() ? t78204 : Value((truthy(wear6_42473) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78209 = wear6_42473; truthy(t78209) ? t78209 : made(SHAPE(758), {({ Value t78205 = listed({TX(2716), TX(2717), TX(2718)}); element(t78205, Jmod(num(q2_42475), 3.0)); }), TX(2694), ({ Value t78206 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2719), TX(2706)}); element(t78206, Jmod(num(q2_42475), 6.0)); }), ({ Value t78207 = listed({TX(2720), TX(2721), TX(2722)}); element(t78207, Jmod(num(q2_42475), 3.0)); }), TX(685), sk_42476, sk_42476, sk_42476, (truthy(Jmod(num(q2_42475), 3.0)) ? sk_42476 : TX(687)), ({ Value t78208 = listed({TX(2708), TX(2723), TX(2709)}); element(t78208, Jmod(num(q2_42475), 3.0)); })}); })});
}
// N8 145040
Value f5198(double t_43150) { 
return listed({Value(0.0), Value(std::sin(t_43150)), Value(std::cos(t_43150))});
}
// leaf4 145109
Value f5210(Value z_43261, double x02_43262, double x12_43263, double y02_43264, Value y12_43265, Value r4_43266, Value put7_42604, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558, Value V5_42603, Value len3_42562) { 
Value q2_43267 = listed({listed({Value(x02_43262), Value(y02_43264), z_43261}), listed({Value(x12_43263), Value(y02_43264), z_43261}), listed({Value(x12_43263), y12_43265, z_43261}), listed({Value(x02_43262), y12_43265, z_43261})});
for (Walk t79806(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79806.next();) { Value i_43268 = t79806.now();
(void)({ Value t79808 = element(q2_43267, i_43268); Value t79809 = ({ Value t79807 = (truthy(r4_43266) ? Value((-num(element(element(q2_43267, i_43268), 0.0)))) : element(element(q2_43267, i_43268), 0.0)); f5116(t79807, element(element(q2_43267, i_43268), 1.0), r4_43266, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); double t79810 = (truthy(r4_43266) ? 2.0 : 1.0); f5117(t79808, t79809, Value(0.25), Value(t79810), listed({Value(0.0), Value(0.0), Value((truthy(r4_43266) ? 1.0 : (-1.0)))}), V5_42603, len3_42562); });
}
return undefined;
}
// free 145352
Value w5270(const Call& c) { (void)c;   const Value gl_42545 = c.fn->held_()[0]; const Value tex2_42607 = c.fn->held_()[1];   
(void)({ const Value t79971 = gl_42545; ({ const Value t79972[] = {tex2_42607}; invoke(t79971, NM(1144), SITE(49567), t79972, uint32_t(1)); }); });
return undefined;
}
// rubber 147845
Value f5309(Value A3_43801, Value st6_43802, double from4_43803, Value wet7_43804) { Globals& G = *now_; 
Value R6_43805 = get(st6_43802, NM(1972), SITE(49735)); Value m3_43806 = ({ Value t80246; t80246 = ({ const Value t80247 = R6_43805; if (t80247.none()) goto L80245; get(t80247, NM(302), SITE(49736)); }); L80245: t80246; });
if (((!truthy(m3_43806) || !truthy(get(m3_43806, NM(1973), SITE(49737)))) || less(({ Value t80248 = get(m3_43806, NM(1294), SITE(49738)); add(t80248, get(R6_43805, NM(103), SITE(49739))); }), Value(from4_43803), 0))) {
return undefined;
}
Value P15_43807 = get(m3_43806, NM(892), SITE(49740)); Value T6_43808 = get(A3_43801, NM(1565), SITE(49741)); Value E2_43809 = get(A3_43801, NM(287), SITE(49742)); Value gl_43810 = get(A3_43801, NM(537), SITE(49743));
Value S44_43811 = get(A3_43801, NM(184), SITE(49744));
if (((!truthy(S44_43811) || !equal(get(S44_43811, NM(302), SITE(49745)), m3_43806)) || ({ Value t80249 = get(S44_43811, NM(1974), SITE(49746)); !equal(t80249, get(get(A3_43801, NM(173), SITE(49747)), NM(1974), SITE(49748))); }))) {
(void)(S44_43811 = ({ const Value t80258 = made(SHAPE(785), {m3_43806, get(get(A3_43801, NM(173), SITE(49749)), NM(1974), SITE(49750)), ({ const Value t80250[] = {Value(({ double t80251 = G.NR2_4873; (t80251 * G.C4_4882); }))}; construct(global(NM(213), SITE(49751)), t80250, uint32_t(1)); }), ({ const Value t80252[] = {Value(G.NR2_4873)}; construct(global(NM(1411), SITE(49752)), t80252, uint32_t(1)); }), ({ const Value t80257 = ({ Value t80254; t80254 = ({ const Value t80255 = S44_43811; if (t80255.none()) goto L80253; get(t80255, NM(365), SITE(49753)); }); L80253: t80254; }); truthy(t80257) ? t80257 : ({ const Value t80256[] = {Value((G.MOST16_4884 * 84.0))}; construct(global(NM(205), SITE(49754)), t80256, uint32_t(1)); }); })}); set(A3_43801, NM(184), t80258, SITE(49755)); t80258; }));
}
Value W9_43812 = get(S44_43811, NM(1013), SITE(49756)); Value B14_43813 = get(S44_43811, NM(365), SITE(49757)); Value F6_43814 = ({ const Value t80259[] = {A3_43801, R6_43805}; call(G.feet2_4889, undefined, t80259, uint32_t(2)); }); double pair3_43815 = (truthy(get(R6_43805, NM(764), SITE(49758))) ? 1.0 : 2.0);
double n3_43816 = 0.0;
{ double i_43817 = 0.0;
for (; (({ double t80261 = i_43817; (t80261 < G.NR2_4873); }) && ({ double t80262 = n3_43816; (t80262 < (num(lengthOf(B14_43813, SITE(49759))) - 84.0)); })); (i_43817 = (i_43817 + 1.0))) {
{
Value v_43818 = ({ Value t80263 = get(m3_43806, NM(806), SITE(49760)); element(t80263, i_43817); });
if (!truthy(v_43818)) {
continue;
}
double j_43819 = ({ double t80264 = i_43817; (t80264 * G.RP_4874); }); Value s0_43820 = ({ Value t80265 = element(P15_43807, j_43819); add(t80265, get(R6_43805, NM(103), SITE(49761))); }); Value s1_43821 = ({ Value t80266 = element(P15_43807, (j_43819 + 3.0)); add(t80266, get(R6_43805, NM(103), SITE(49762))); });
if ((((less(s0_43820, Value(from4_43803), 0) && less(s1_43821, Value(from4_43803), 0)) || (less(s0_43820, Value((from4_43803 + G.SEEN3_4885)), 1) && less(s1_43821, Value((from4_43803 + G.SEEN3_4885)), 1))) || (equal(s0_43820, s1_43821) && less(element(P15_43807, (j_43819 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43822 = ({ const Value t80267 = m3_43806; ({ const Value t80268[] = {Value(i_43817)}; invoke(t80267, NM(12), SITE(49763), t80268, uint32_t(1)); }); });
if (less(f3_43822, Value(0.0), 2)) {
{
(void)({ Value t80270 = get(m3_43806, NM(806), SITE(49764)); ({ const double t80269 = 0.0; put(t80270, Value(i_43817), Value(t80269)); t80269; }); });
continue;
}
}
double c2_43823 = ({ double t80271 = i_43817; (t80271 * G.C4_4882); }); Value half6_43824 = element(F6_43814, (num(element(P15_43807, (j_43819 + 6.0))) * 2.0)); Value h4_43825 = element(F6_43814, ((num(element(P15_43807, (j_43819 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80272 = get(S44_43811, NM(806), SITE(49765)); element(t80272, i_43817); }), v_43818)) {
{
(void)({ Value t80274 = get(S44_43811, NM(806), SITE(49766)); ({ const Value t80273 = v_43818; put(t80274, Value(i_43817), t80273); t80273; }); });
{ double e_43828 = 0.0;
for (; (e_43828 < 2.0); (e_43828 = (e_43828 + 1.0))) {
{
Value p_43829 = ({ const Value t80276 = T6_43808; ({ const Value t80277[] = {(truthy(e_43828) ? s1_43821 : s0_43820), G.Q2_4881}; invoke(t80276, NM(81), SITE(49767), t80277, uint32_t(2)); }); }); Value o_43830 = ({ Value t80278 = element(P15_43807, (j_43819 + (truthy(e_43828) ? 4.0 : 1.0))); add(t80278, get(R6_43805, NM(171), SITE(49768))); }); double ca_43831 = std::cos(num(get(p_43829, NM(60), SITE(49769)))); double sa_43832 = std::sin(num(get(p_43829, NM(60), SITE(49770)))); double k_43833 = (c2_43823 + (e_43828 * 6.0)); Value X_43834 = (truthy(e_43828) ? s1_43821 : s0_43820); Value up6_43835 = ({ Value t80280 = get(p_43829, NM(8), SITE(49771)); add(t80280, ({ const Value t80279[] = {A3_43801, X_43834, o_43830, half6_43824}; call(G.beside5_4891, undefined, t80279, uint32_t(4)); })); });
(void)({ const Value t80282 = ({ Value t80281 = get(p_43829, NM(7), SITE(49772)); add(t80281, Value((ca_43831 * num(o_43830)))); }); put(W9_43812, Value(k_43833), t80282); t80282; });
(void)({ const Value t80284 = add(up6_43835, ({ const Value t80283[] = {A3_43801, X_43834, Value((num(o_43830) - num(half6_43824)))}; call(G.ground5_4892, undefined, t80283, uint32_t(3)); })); put(W9_43812, Value((k_43833 + 1.0)), t80284); t80284; });
(void)({ const Value t80286 = add(up6_43835, ({ const Value t80285[] = {A3_43801, X_43834, add(o_43830, half6_43824)}; call(G.ground5_4892, undefined, t80285, uint32_t(3)); })); put(W9_43812, Value((k_43833 + 5.0)), t80286); t80286; });
(void)({ const Value t80288 = ({ Value t80287 = get(p_43829, NM(522), SITE(49773)); add(t80287, Value((sa_43832 * num(o_43830)))); }); put(W9_43812, Value((k_43833 + 2.0)), t80288); t80288; });
(void)({ const double t80289 = ca_43831; put(W9_43812, Value((k_43833 + 3.0)), Value(t80289)); t80289; });
(void)({ const double t80290 = sa_43832; put(W9_43812, Value((k_43833 + 4.0)), Value(t80290)); t80290; });
}
} }
}
}
Value k0_43826 = ({ const Value t80291[] = {Value((num(element(P15_43807, (j_43819 + 2.0))) * num(f3_43822))), wet7_43804}; call(G.share8_4887, undefined, t80291, uint32_t(2)); }); Value k1_43827 = ({ const Value t80292[] = {Value((num(element(P15_43807, (j_43819 + 5.0))) * num(f3_43822))), wet7_43804}; call(G.share8_4887, undefined, t80292, uint32_t(2)); });
{ double t_43836 = 0.0;
for (; (t_43836 < pair3_43815); (t_43836 = (t_43836 + 1.0))) {
{
Value g_43837 = ((pair3_43815 == 1.0) ? Value(0.0) : (truthy(t_43836) ? half6_43824 : Value((-num(half6_43824)))));
{ double q2_43838 = 0.0;
for (; (q2_43838 < 6.0); (q2_43838 = (q2_43838 + 1.0))) {
{
double end2_43839 = ((((q2_43838 == 1.0) || (q2_43838 == 2.0)) || (q2_43838 == 4.0)) ? 6.0 : 0.0); double e_43840 = ((((q2_43838 == 0.0) || (q2_43838 == 1.0)) || (q2_43838 == 3.0)) ? (-1.0) : 1.0); double k_43841 = (c2_43823 + end2_43839); Value x_43842 = element(W9_43812, (k_43841 + 3.0)); Value z_43843 = element(W9_43812, (k_43841 + 4.0));
(void)({ double t80299 = ({ const double t80297 = n3_43816; n3_43816 = (t80297 + 1.0); t80297; }); ({ const double t80298 = ({ Value t80296 = ({ Value t80295 = element(W9_43812, k_43841); add(t80295, Value((num(x_43842) * num(g_43837)))); }); (num(t80296) - num(element(E2_43809, 0.0))); }); put(B14_43813, Value(t80299), Value(t80298)); t80298; }); });
(void)({ double t80304 = ({ const double t80302 = n3_43816; n3_43816 = (t80302 + 1.0); t80302; }); ({ const double t80303 = ({ Value t80301 = ((pair3_43815 == 1.0) ? Value((num(({ Value t80300 = element(W9_43812, (k_43841 + 1.0)); add(t80300, element(W9_43812, (k_43841 + 5.0))); })) / 2.0)) : element(W9_43812, (truthy(t_43836) ? (k_43841 + 5.0) : (k_43841 + 1.0)))); (num(t80301) - num(element(E2_43809, 1.0))); }); put(B14_43813, Value(t80304), Value(t80303)); t80303; }); });
(void)({ double t80309 = ({ const double t80307 = n3_43816; n3_43816 = (t80307 + 1.0); t80307; }); ({ const double t80308 = ({ Value t80306 = ({ Value t80305 = element(W9_43812, (k_43841 + 2.0)); add(t80305, Value((num(z_43843) * num(g_43837)))); }); (num(t80306) - num(element(E2_43809, 2.0))); }); put(B14_43813, Value(t80309), Value(t80308)); t80308; }); });
(void)({ double t80312 = ({ const double t80310 = n3_43816; n3_43816 = (t80310 + 1.0); t80310; }); ({ const double t80311 = (num(x_43842) * e_43840); put(B14_43813, Value(t80312), Value(t80311)); t80311; }); });
(void)({ double t80315 = ({ const double t80313 = n3_43816; n3_43816 = (t80313 + 1.0); t80313; }); ({ const double t80314 = (num(z_43843) * e_43840); put(B14_43813, Value(t80315), Value(t80314)); t80314; }); });
(void)({ double t80318 = ({ const double t80316 = n3_43816; n3_43816 = (t80316 + 1.0); t80316; }); ({ const double t80317 = (num(h4_43825) * e_43840); put(B14_43813, Value(t80318), Value(t80317)); t80317; }); });
(void)({ const Value t80320 = (truthy(end2_43839) ? k1_43827 : k0_43826); put(B14_43813, Value(({ const double t80319 = n3_43816; n3_43816 = (t80319 + 1.0); t80319; })), t80320); t80320; });
}
} }
}
} }
}
} }
if (truthy(n3_43816)) {
{
(void)({ const Value t80321 = gl_43810; ({ const Value t80322[] = {TX(2764)}; invoke(t80321, NM(855), SITE(49774), t80322, uint32_t(1)); }); });
(void)({ const Value t80323 = gl_43810; ({ const Value t80324[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80323, NM(76), SITE(49775), t80324, uint32_t(2)); }); });
(void)({ const Value t80325 = gl_43810; ({ const Value t80326[] = {TX(2764), B14_43813, Value(n3_43816)}; invoke(t80325, NM(780), SITE(49776), t80326, uint32_t(3)); }); });
}
}
return undefined;
}
// leg2 152176
Value f5364(Value c2_44399, Value a2_44400, double i_44401, Value tint4_44402) { Globals& G = *now_; 
Value cloth4_44403 = (({ Value t81514 = tint4_44402; equal(t81514, get(get(a2_44400, NM(256), SITE(50650)), NM(49), SITE(50651))); }) ? get(get(a2_44400, NM(256), SITE(50646)), NM(204), SITE(50647)) : get(get(a2_44400, NM(256), SITE(50648)), NM(57), SITE(50649)));
(void)(tint4_44402 = get(get(a2_44400, NM(256), SITE(50652)), NM(49), SITE(50653)));
Value s2_44404 = get(a2_44400, NM(103), SITE(50654)); double r4_44405 = (truthy(i_44401) ? 1.0 : (-1.0)); double b_44406 = (3.0 + (i_44401 * 3.0)); Value f3_44407 = element(s2_44404, (b_44406 + 2.0)); double C1_44408 = std::cos(num(f3_44407)); double S110_44409 = std::sin(num(f3_44407)); double sp_44410 = (r4_44405 * 0.1);
(void)({ Value t81515 = element(s2_44404, 0.0); Value t81516 = element(s2_44404, b_44406); Value t81517 = element(s2_44404, (b_44406 + 1.0)); double t81518 = G.TH_5050; f5361(Value(0.0), t81515, t81516, t81517, Value(t81518), Value(G.SH2_5051), Value(1.0)); });
(void)({ Value t81525 = ({ const Value t81519[] = {Value(0.0), Value((r4_44405 * 0.08))}; call(G.fx_5085, undefined, t81519, uint32_t(2)); }); Value t81526 = ({ const Value t81520[] = {Value((num(element(s2_44404, 0.0)) - 0.02))}; call(G.fy_5086, undefined, t81520, uint32_t(1)); }); Value t81527 = ({ const Value t81521[] = {element(G.J3_5079, 0.0), Value(sp_44410)}; call(G.fx_5085, undefined, t81521, uint32_t(2)); }); Value t81528 = ({ const Value t81522[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81522, uint32_t(1)); }); Value t81529 = ({ const Value t81523[] = {element(G.J3_5079, 2.0), Value(sp_44410)}; call(G.fx_5085, undefined, t81523, uint32_t(2)); }); Value t81530 = ({ const Value t81524[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81524, uint32_t(1)); }); f5362(c2_44399, 0.125, t81525, t81526, t81527, t81528, t81529, t81530, tint4_44402, cloth4_44403); });
double q2_44411 = (G.AN_5052 * 0.55); Value bx4_44412 = add(({ Value t81531 = element(G.J3_5079, 2.0); add(t81531, Value((G.BALL_5061 * C1_44408))); }), Value((q2_44411 * S110_44409))); double by3_44413 = (num(({ Value t81532 = element(G.J3_5079, 3.0); add(t81532, Value((G.BALL_5061 * S110_44409))); })) - (q2_44411 * C1_44408)); Value bend4_44414 = ((less(f3_44407, Value((-0.05)), 0) && (by3_44413 < 0.07)) ? Value(0.0) : f3_44407);
(void)({ const Value t81533 = c2_44399; invoke(t81533, NM(119), SITE(50655), nullptr, uint32_t(0)); });
(void)({ const Value t81534 = c2_44399; ({ const Value t81535[] = {({ const Value t81536[] = {add(({ Value t81537 = element(G.J3_5079, 2.0); add(t81537, Value((G.HEEL2_5057 * C1_44408))); }), Value((q2_44411 * S110_44409))), Value(sp_44410)}; call(G.fx_5085, undefined, t81536, uint32_t(2)); }), ({ const Value t81538[] = {Value((num(({ Value t81539 = element(G.J3_5079, 3.0); add(t81539, Value((G.HEEL2_5057 * S110_44409))); })) - (q2_44411 * C1_44408)))}; call(G.fy_5086, undefined, t81538, uint32_t(1)); })}; invoke(t81534, NM(326), SITE(50656), t81535, uint32_t(2)); }); });
(void)({ const Value t81540 = c2_44399; ({ const Value t81541[] = {({ const Value t81542[] = {bx4_44412, Value((sp_44410 + (r4_44405 * 0.02)))}; call(G.fx_5085, undefined, t81542, uint32_t(2)); }), ({ const Value t81543[] = {Value(by3_44413)}; call(G.fy_5086, undefined, t81543, uint32_t(1)); })}; invoke(t81540, NM(276), SITE(50657), t81541, uint32_t(2)); }); });
(void)({ const Value t81544 = c2_44399; ({ const Value t81545[] = {({ const Value t81546[] = {add(bx4_44412, Value((({ double t81547 = G.TOE_5058; (t81547 - G.BALL_5061); }) * std::cos(num(bend4_44414))))), Value((sp_44410 + (r4_44405 * 0.03)))}; call(G.fx_5085, undefined, t81546, uint32_t(2)); }), ({ const Value t81548[] = {Value((by3_44413 + (({ double t81549 = G.TOE_5058; (t81549 - G.BALL_5061); }) * std::sin(num(bend4_44414)))))}; call(G.fy_5086, undefined, t81548, uint32_t(1)); })}; invoke(t81544, NM(276), SITE(50658), t81545, uint32_t(2)); }); });
(void)({ const double t81552 = ({ double t81551 = ({ double t81550 = (less(G.Fk_5082, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81550, (0.075 * num(G.Fk_5082))); }); (t81551 + (less(G.Fk_5082, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44399, NM(290), Value(t81552), SITE(50659)); t81552; });
(void)({ const Value t81553 = (less(G.Fk_5082, Value(14.0), 0) ? get(get(a2_44400, NM(256), SITE(50660)), NM(1898), SITE(50661)) : tint4_44402); set(c2_44399, NM(289), t81553, SITE(50662)); t81553; });
(void)({ const Value t81554 = c2_44399; invoke(t81554, NM(291), SITE(50663), nullptr, uint32_t(0)); });
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const double t81555 = (0.075 * num(G.Fk_5082)); set(c2_44399, NM(290), Value(t81555), SITE(50664)); t81555; });
(void)({ const Value t81556 = get(get(a2_44400, NM(256), SITE(50665)), NM(1898), SITE(50666)); set(c2_44399, NM(289), t81556, SITE(50667)); t81556; });
(void)({ const Value t81557 = c2_44399; invoke(t81557, NM(291), SITE(50668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156772
Value w5428(const Call& c) { (void)c;   const Value g_44763 = c.fn->held_()[0];  Value v_44777 = c[0]; Value i_44778 = c[1]; 
return Value((num(element(g_44763, i_44778)) - num(v_44777)));
}
// retune 171677
Value f5546(Value s2_45644) { Globals& G = *now_; 
(void)({ const Value t84038 = s2_45644; Value t84037 = get(t84038, NM(2102), SITE(52552)); if (!truthy(t84037)) { t84037 = Value(object()); set(t84038, NM(2102), t84037, SITE(52553)); } t84037; });
Value all6_45645 = ({ const Value t84044 = ({ Arr* t84039 = array(3); spread(t84039, ({ const Value t84040 = get(s2_45644, NM(1516), SITE(52554)); truthy(t84040) ? t84040 : Value(array()); })); t84039->push(get(s2_45644, NM(2103), SITE(52555))); spread(t84039, ({ const Value t84042 = ({ const Value t84041 = get(s2_45644, NM(1318), SITE(52556)); truthy(t84041) ? t84041 : Value(array()); }); ({ const Value t84043[] = {Value(function(w5547, "", 1, {}, 2))}; invoke(t84042, NM(16), SITE(52557), t84043, uint32_t(1)); }); })); Value{t84039}; }); ({ const Value t84045[] = {global(NM(332), SITE(52558))}; invoke(t84044, NM(70), SITE(52559), t84045, uint32_t(1)); }); });
for (Keys t84046(G.RETUNED_5701); t84046.next();) { Value key7_45647 = t84046.now();
{
double i_45648 = num(key7_45647); const Value t84047 = listOf(element(G.RETUNED_5701, key7_45647)); Value v_45649 = element(t84047, 0.0); Value k_45650 = element(t84047, 1.0);
if (less(({ const Value t84048 = element(get(s2_45644, NM(2102), SITE(52560)), i_45648); truthy(t84048) ? t84048 : Value(0.0); }), v_45649, 3)) {
continue;
}
(void)({ const Value t84049 = v_45649; put(get(s2_45644, NM(2102), SITE(52561)), Value(i_45648), t84049); t84049; });

for (Walk t84050(all6_45645); t84050.next();) { Value c2_45652 = t84050.now();
if (equal(get(c2_45652, NM(532), SITE(52562)), Value(i_45648))) {
{
for (Walk t84051(({ const Value t84052 = get(c2_45652, NM(2104), SITE(52563)); truthy(t84052) ? t84052 : Value(array()); })); t84051.next();) { Value l_45653 = t84051.now();
if (truthy(get(l_45653, NM(2105), SITE(52564)))) {
(void)({ const double t84055 = (Jround((({ Value t84054 = get(l_45653, NM(2105), SITE(52565)); (num(t84054) * num(({ const Value t84053 = element(k_45650, get(l_45653, NM(473), SITE(52566))); truthy(t84053) ? t84053 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45653, NM(2105), Value(t84055), SITE(52567)); t84055; });
}
}
}
}
}
if (truthy(({ Value t84057; t84057 = ({ const Value t84058 = get(s2_45644, NM(555), SITE(52568)); if (t84058.none()) goto L84056; element(t84058, i_45648); }); L84056: t84057; }))) {
(void)({ Value t84061 = get(s2_45644, NM(555), SITE(52570)); ({ const double t84060 = (Jround((({ Value t84059 = element(get(s2_45644, NM(555), SITE(52569)), i_45648); (num(t84059) * num(element(k_45650, 2.0))); }) * 1000.0)) / 1000.0); put(t84061, Value(i_45648), Value(t84060)); t84060; }); });
}
{
Value t_45654 = ({ const Value t84068 = ({ Value t84063; t84063 = ({ const Value t84064 = get(get(s2_45644, NM(2104), SITE(52571)), NM(2086), SITE(52572)); if (t84064.none()) goto L84062; element(t84064, i_45648); }); L84062: t84063; }); truthy(t84068) ? t84068 : ({ Value t84066; t84066 = ({ const Value t84067 = get(get(s2_45644, NM(2104), SITE(52573)), NM(57), SITE(52574)); if (t84067.none()) goto L84065; element(t84067, i_45648); }); L84065: t84066; }); });
if (truthy(t_45654)) {
(void)({ const Value t84069 = f5548(s2_45644, i_45648); ({ const Value t84070[] = {t_45654}; invoke(t84069, NM(1190), SITE(52575), t84070, uint32_t(1)); }); });
}
for (Walk t84071(listed({TX(3004), TX(2689)})); t84071.next();) { Value q2_45655 = t84071.now();
if (truthy(element(get(s2_45644, NM(2104), SITE(52576)), q2_45655))) {
(void)eraseAt(element(get(s2_45644, NM(2104), SITE(52577)), q2_45655), Value(i_45648));
}
}
}
for (Keys t84072(k_45650); t84072.next();) { Value d_45656 = t84072.now();
{
Value m3_45657 = ({ Value t84074; t84074 = ({ const Value t84075 = get(s2_45644, NM(1224), SITE(52578)); if (t84075.none()) goto L84073; element(t84075, glue({Value(i_45648), TX(2884), d_45656})); }); L84073: t84074; });
if (truthy(({ Value t84077; t84077 = ({ const Value t84078 = m3_45657; if (t84078.none()) goto L84076; get(t84078, NM(2105), SITE(52579)); }); L84076: t84077; }))) {
{
(void)({ const Value t84081 = ({ Arr* t84079 = array(2); t84079->push(get(m3_45657, NM(2105), SITE(52580))); spread(t84079, ({ const Value t84080 = get(m3_45657, NM(1313), SITE(52581)); truthy(t84080) ? t84080 : Value(array()); })); Value{t84079}; }); set(m3_45657, NM(1313), t84081, SITE(52582)); t84081; });
(void)eraseName(m3_45657, NM(2105));
}
}
}
}
if (truthy(({ Value t84083; t84083 = ({ const Value t84084 = get(s2_45644, NM(2090), SITE(52583)); if (t84084.none()) goto L84082; get(t84084, NM(2086), SITE(52584)); }); L84082: t84083; }))) {
{
for (Keys t84085(get(get(s2_45644, NM(2090), SITE(52585)), NM(2086), SITE(52586))); t84085.next();) { Value id_45658 = t84085.now();
if (equal(element(element(get(get(s2_45644, NM(2090), SITE(52587)), NM(2086), SITE(52588)), id_45658), 1.0), Value(i_45648))) {
{
(void)({ const Value t84091 = ({ const Value t84087 = ({ const Value t84090 = get(s2_45644, NM(2090), SITE(52591)); Value t84089 = get(t84090, NM(1313), SITE(52589)); if (!truthy(t84089)) { t84089 = Value(object()); set(t84090, NM(1313), t84089, SITE(52590)); } t84089; }); const Value t84088 = id_45658; Value t84086 = element(t84087, t84088); if (!truthy(t84086)) { t84086 = Value(array()); put(t84087, t84088, t84086); } t84086; }); ({ const Value t84092[] = {element(get(get(s2_45644, NM(2090), SITE(52592)), NM(2086), SITE(52593)), id_45658)}; invoke(t84091, NM(1190), SITE(52594), t84092, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45644, NM(2090), SITE(52595)), NM(2086), SITE(52596)), id_45658);
}
}
}
}
}
}
}
return s2_45644;
}
// put7 171719
Value f5600(Value s2_45905, Value k_45906, Value x_45907) { 
(void)({ Value t84591 = ({ const Value t84589 = s2_45905; Value t84588 = get(t84589, NM(364), SITE(53215)); if (!truthy(t84588)) { t84588 = Value(object()); set(t84589, NM(364), t84588, SITE(53216)); } t84588; }); ({ const Value t84590 = ({ Arr* t84586 = array(2); spread(t84586, ({ const Value t84587 = element(get(s2_45905, NM(364), SITE(53214)), k_45906); truthy(t84587) ? t84587 : Value(array()); })); t84586->push(x_45907); Value{t84586}; }); put(t84591, k_45906, t84590); t84590; }); });
return undefined;
}
// restOf 171973
Value f5649(Value c2_46031, Box* round53_45693, Box* HANDS3_45661) { Globals& G = *now_; 
Value l_46032 = ({ const Value t84956 = get(({ Value t84955 = G.KITS_130; element(t84955, get(get(c2_46031, NM(692), SITE(53523)), NM(152), SITE(53524))); }), NM(885), SITE(53525)); ({ const Value t84957[] = {Value(function(w5650, "", 1, {c2_46031}, 2))}; invoke(t84956, NM(70), SITE(53526), t84957, uint32_t(1)); }); });
return made(SHAPE(872), {({ const Value t84958[] = {({ const Value t84959 = l_46032; ({ const Value t84960[] = {Value(function(w5651, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0)}, 2)), Value(0.0)}; invoke(t84959, NM(132), SITE(53527), t84960, uint32_t(2)); }); })}; call(round53_45693->v, undefined, t84958, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t84961 = l_46032; ({ const Value t84962[] = {Value(function(w5652, "", 2, {}, 2)), Value(0.0)}; invoke(t84961, NM(132), SITE(53528), t84962, uint32_t(2)); }); })) / 8.0))))});
}
// function 172165
Value w5668(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_46063 = c[0]; 
return ({ const Value t85031[] = {glue({TX(3228), get(({ Value t85032 = G.KITS_130; element(t85032, get(e2_46063, NM(152), SITE(53604))); }), NM(594), SITE(53605))}), listed({TX(3229), get(e2_46063, NM(80), SITE(53606))}), made(SHAPE(876), {f5617(e2_46063, round53_45693), glue({(truthy(get(e2_46063, NM(662), SITE(53608))) ? TX(3230) : ({ const Value t85033[] = {({ const Value t85034[] = {get(e2_46063, NM(2150), SITE(53607))}; call(cond2_45681->v, undefined, t85034, uint32_t(1)); })}; call(cap5_45690->v, undefined, t85033, uint32_t(1)); })), TX(3231)})})}; call(ch2_45679->v, undefined, t85031, uint32_t(3)); });
}
// stepOf 172167
Value w5671(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46066 = c[0]; 
return ({ const Value t85042 = get(c2_46066, NM(692), SITE(53617)); !truthy(t85042) ? t85042 : ({ const Value t85040 = get(({ Value t85039 = G.KITS_130; element(t85039, get(get(c2_46066, NM(692), SITE(53618)), NM(152), SITE(53619))); }), NM(885), SITE(53620)); ({ const Value t85041[] = {Value(function(w5672, "", 1, {c2_46066}, 2))}; invoke(t85040, NM(208), SITE(53621), t85041, uint32_t(1)); }); }); });
}
// roadraces 173364
Value f5713(Value D11_46220) { Globals& G = *now_; 
const Value t85329 = D11_46220; needObject(t85329); Value CARS7_46221 = get(t85329, NM(2106), SITE(53917)); Value RIVALS2_46222 = get(t85329, NM(2110), SITE(53918)); Value stamp3_46223 = get(t85329, NM(1463), SITE(53919)); Value need3_46224 = get(t85329, NM(1328), SITE(53920)); Value note2_46225 = get(t85329, NM(717), SITE(53921)); Value pay3_46226 = get(t85329, NM(1085), SITE(53922)); Value prize2_46227 = get(t85329, NM(2238), SITE(53923)); Value known5_46228 = get(t85329, NM(833), SITE(53924)); Value money2_46229 = get(t85329, NM(2121), SITE(53925)); Value round53_46230 = get(t85329, NM(2122), SITE(53926)); Value worth3_46231 = get(t85329, NM(2124), SITE(53927)); Value simOf2_46232 = get(t85329, NM(2197), SITE(53928)); Value ready7_46233 = get(t85329, NM(2113), SITE(53929)); Value evening3_46234 = get(t85329, NM(2111), SITE(53930)); Value free4_46235 = get(t85329, NM(710), SITE(53931)); Value own9_46236 = get(t85329, NM(459), SITE(53932)); Value cash3_46237 = get(t85329, NM(951), SITE(53933)); Value the2_46238 = get(t85329, NM(2117), SITE(53934)); Value The2_46239 = get(t85329, NM(2118), SITE(53935)); Value cap5_46240 = get(t85329, NM(440), SITE(53936));
Value speedOf_46243 = Value(function(w5716, "speedOf", 1, {D11_46220}, 2));
Value may_46246 = Value(function(w5720, "may", 2, {D11_46220, stamp3_46223, ready7_46233}, 2));
Value wrecks_46247 = Value(function(w5721, "wrecks", 1, {}, 2));
Value terms_46249 = Value(function(w5724, "terms", 2, {round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231}, 2));

Value day17_46251 = Value(function(w5728, "day17", 1, {stamp3_46223}, 2));


return made(SHAPE(887), {may_46246, terms_46249, speedOf_46243, day17_46251, wrecks_46247, G.SPEED3_5736, Value(G.KEEP9_5747), Value(function(w5732, "week", 1, {stamp3_46223, may_46246, D11_46220, ready7_46233}, 0)), Value(function(w5738, "drop", 1, {free4_46235, need3_46224, stamp3_46223}, 0)), Value(function(w5739, "enter", 2, {free4_46235, own9_46236, need3_46224, may_46246, terms_46249, cash3_46237, evening3_46234, day17_46251, pay3_46226, stamp3_46223, D11_46220, ready7_46233, round53_46230, speedOf_46243, wrecks_46247, worth3_46231, RIVALS2_46222, CARS7_46221}, 0)), Value(function(w5740, "annul", 1, {need3_46224, pay3_46226}, 0)), Value(function(w5741, "hold", 2, {}, 0)), Value(function(w5742, "settle", 2, {need3_46224, own9_46236, CARS7_46221, simOf2_46232, D11_46220, round53_46230, prize2_46227, known5_46228, pay3_46226, stamp3_46223, the2_46238, money2_46229, The2_46239, cap5_46240, note2_46225}, 0)), Value(function(w5747, "home", 1, {note2_46225, money2_46229}, 0)), Value(function(w5748, "card", 1, {may_46246, speedOf_46243, cap5_46240, day17_46251, D11_46220, terms_46249, stamp3_46223, round53_46230, wrecks_46247, worth3_46231, ready7_46233}, 0)), Value(function(w5751, "page", 2, {may_46246, speedOf_46243, D11_46220, terms_46249, day17_46251, wrecks_46247, the2_46238, stamp3_46223, ready7_46233, round53_46230, worth3_46231}, 0)), Value(function(w5759, "grid", 1, {own9_46236, D11_46220}, 0)), Value(function(w5761, "done", 1, {own9_46236, D11_46220, cap5_46240}, 0))});
}
// dnf 174009
Value f5784(Value x_46503) { 
return ({ const bool t86076 = looseEqual(get(x_46503, NM(2105), SITE(54627)), null); t86076 ? Value(t86076) : get(x_46503, NM(143), SITE(54628)); });
}
// function 174047
Value w5792(const Call& c) { (void)c;     Value x_46533 = c[0]; Value y_46534 = c[1]; 
return Value(({ const double t86144 = ({ Value t86142 = get(y_46534, NM(2289), SITE(54665)); (num(t86142) - num(get(x_46533, NM(2289), SITE(54666)))); }); truthy(t86144) ? t86144 : ({ Value t86143 = get(y_46534, NM(2311), SITE(54667)); (num(t86143) - num(get(x_46533, NM(2311), SITE(54668)))); }); }));
}
// function 177377
Value w6022(const Call& c) { (void)c;     Value __47303 = c[0]; Value k_47304 = c[1]; 
return k_47304;
}
// function 177472
Value w6025(const Call& c) { (void)c;   const Value d_47331 = c.fn->held_()[0];  Value q2_47341 = c[0]; 
return Value((num(q2_47341) * (0.2 + (0.8 * num(d_47331)))));
}
// function 178642
Value w6142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47754 = c[0]; 
return ({ const Value t90160[] = {p2_47754, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2453, undefined, t90160, uint32_t(2)); });
}
// function 178981
Value w6164(const Call& c) { (void)c;   const Value r4_47862 = c.fn->held_()[0];  Value p3_47865 = c[0]; 
return ({ const Value t90396 = p3_47865; ({ const Value t90397[] = {Value((-0.006)), Value((num(r4_47862) - 0.004)), Value(0.012), Value(0.014), TX(4294), Value(0.0)}; invoke(t90396, NM(61), SITE(58348), t90397, uint32_t(6)); }); });
}
// function 179942
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48169 = c[0]; 
(void)({ const Value t91212 = p2_48169; ({ const Value t91213[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6168), ({ const Value t91214[] = {TX(4422)}; call(dim15_48099, undefined, t91214, uint32_t(1)); }), Value(0.02)}; invoke(t91212, NM(275), SITE(58790), t91213, uint32_t(7)); }); });
(void)({ const Value t91215 = p2_48169; ({ const Value t91216[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t91217[] = {TX(4422)}; call(dim15_48099, undefined, t91217, uint32_t(1)); }), Value(0.02)}; invoke(t91215, NM(117), SITE(58791), t91216, uint32_t(3)); }); });
return undefined;
}
// function 181863
Value w6381(const Call& c) { (void)c;   const Value t_48513 = c.fn->held_()[0]; const Value X_48507 = c.fn->held_()[1]; const Value u_48514 = c.fn->held_()[2];  Value p_48518 = c[0]; 
if (less(t_48513, Value(13.1), 1)) {
(void)({ const Value t92466 = p_48518; ({ const Value t92467[] = {add(X_48507, Value(1.65)), Value(0.0), Value(function(w6382, "", 1, {}, 2))}; invoke(t92466, NM(638), SITE(59404), t92467, uint32_t(3)); }); });
} else {
(void)({ const Value t92468 = p_48518; ({ const Value t92469[] = {X_48507, Value(0.02), Value(function(w6383, "", 1, {u_48514, t_48513}, 2))}; invoke(t92468, NM(638), SITE(59405), t92469, uint32_t(3)); }); });
}
return undefined;
}
// ribbonAt 181892
Value f6392(Value G23_48534) { 
return listed({Value((({ double t92529 = (num(get(G23_48534, NM(166), SITE(59428))) - 1.2); Jmin(t92529, ((num(({ Value t92528 = get(get(G23_48534, NM(149), SITE(59429)), NM(7), SITE(59430)); add(t92528, get(G23_48534, NM(186), SITE(59431))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 182140
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48731 = truthy(c.fn->held_()[0]); const Value t_48730 = c.fn->held_()[1];  Value p2_48740 = c[0]; 
return ({ const Value t92824[] = {p2_48740, made(SHAPE(1071), {Value(run9_48731), t_48730, Value(1.0)})}; call(G.hung_2505, undefined, t92824, uint32_t(2)); });
}
// view 182477
Value w6543(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49033 = c.fn->held_()[0]; const double B14_49036 = num(c.fn->held_()[1]);  Value t_49052 = c[0]; 
return listed({({ Value t93373 = get(G23_49033, NM(186), SITE(60067)); add(t93373, Value((less(t_49052, Value(B14_49036), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93375 = ({ const Value t93374[] = {G23_49033}; call(G.close2_6289, undefined, t93374, uint32_t(1)); }); (num(t93375) * (less(t_49052, Value(B14_49036), 0) ? 1.0 : 0.88)); }))});
}
// make5 182966
Value f6650(Value id_49470, Value c2_49471) { Globals& G = *now_; 
if (truthy(({ const Value t94141 = ({ const bool t94139 = equal(id_49470, TX(4241)); !t94139 ? Value(t94139) : get(c2_49471, NM(779), SITE(60485)); }); !truthy(t94141) ? t94141 : ({ const Value t94140[] = {get(get(c2_49471, NM(779), SITE(60486)), NM(532), SITE(60487))}; call(G.stubs_2523, undefined, t94140, uint32_t(1)); }); }))) {
(void)(id_49470 = TX(4818));
}
Value G23_49472 = get(c2_49471, NM(678), SITE(60488)); Value own9_49473 = ({ Value t94143; t94143 = ({ const Value t94145 = ({ Value t94144 = G.OWN9_6281; element(t94144, get(c2_49471, NM(647), SITE(60489))); }); if (t94145.none()) goto L94142; const Value t94146 = get(t94145, NM(2205), SITE(60490)); if (t94146.none()) goto L94142; ({ const Value t94147[] = {id_49470, c2_49471, G.ACTS2_6317}; call(t94146, t94145, t94147, uint32_t(3)); }); }); L94142: t94143; });
if (truthy(own9_49473)) {
return own9_49473;
}
if (truthy(get(G23_49472, NM(589), SITE(60491)))) {
{
if (truthy(({ const Value t94148 = listed({TX(1567), TX(3006), TX(3007), TX(4240), TX(2876)}); ({ const Value t94149[] = {id_49470}; invoke(t94148, NM(443), SITE(60492), t94149, uint32_t(1)); }); }))) {
return f6582(c2_49471, id_49470);
}
if (truthy(({ const Value t94150 = listed({TX(4818), TX(2584), TX(2559), TX(4241), TX(4823)}); ({ const Value t94151[] = {id_49470}; invoke(t94150, NM(443), SITE(60493), t94151, uint32_t(1)); }); }))) {
return ({ Obj* t94152 = object(2); copyInto(t94152, f6582(c2_49471, TX(4240))); t94152->put(NM(210), listed({listed({Value(1.0), get(c2_49471, NM(425), SITE(60494)), ({ const Value t94154 = ({ Value t94153 = made(SHAPE(1150), {TX(2559), TX(2584), TX(4241), TX(4818)}); element(t94153, id_49470); }); truthy(t94154) ? t94154 : TX(4818); })})})); Value{t94152}; });
}
if (equal(id_49470, TX(3020))) {
{
Value a2_49474 = f6582(c2_49471, TX(1567));
return ({ Obj* t94155 = object(9); copyInto(t94155, a2_49474); t94155->put(NM(80), TX(3020)); t94155->put(NM(34), Value(1.0)); t94155->put(NM(85), Value(8.6)); t94155->put(NM(460), listed({Value(0.0), Value(8.6)})); t94155->put(NM(210), listed({listed({Value(0.8), get(c2_49471, NM(425), SITE(60495)), TX(3020)}), listed({Value(6.6), get(c2_49471, NM(425), SITE(60496)), TX(4394)})})); t94155->put(NM(1148), listed({Value(5.6), Value(6.2)})); t94155->put(NM(2425), ({ Arr* t94156 = array(1); spread(t94156, ({ const Value t94159 = ({ const Value t94157 = get(a2_49474, NM(2425), SITE(60497)); ({ const Value t94158[] = {Value(function(w6651, "", 1, {}, 2))}; invoke(t94157, NM(70), SITE(60498), t94158, uint32_t(1)); }); }); ({ const Value t94160[] = {Value(function(w6652, "", 1, {}, 2))}; invoke(t94159, NM(16), SITE(60499), t94160, uint32_t(1)); }); })); Value{t94156}; })); t94155->put(NM(81), Value(function(w6653, "at", 1, {a2_49474, c2_49471}, 2))); Value{t94155}; });
}
}
}
}
return ({ const Value t94163 = ({ const Value t94162 = ({ Value t94161 = G.ACTS2_6317; element(t94161, id_49470); }); truthy(t94162) ? t94162 : get(G.ACTS2_6317, NM(2430), SITE(60500)); }); ({ const Value t94164[] = {c2_49471}; call(t94163, undefined, t94164, uint32_t(1)); }); });
}
// function 185427
Value w6693(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49679 = c.fn->held_()[0]; const Value t_49691 = c.fn->held_()[1]; const Value in__49689 = c.fn->held_()[2]; const Value d_49678 = c.fn->held_()[3];  Value p_49700 = c[0]; 
return ({ const Value t94576[] = {p_49700, Value(({ double t94578 = (num(get(P15_49679, NM(186), SITE(60811))) - 0.1); (t94578 + (0.3 * num(({ const Value t94577[] = {t_49691, add(in__49689, Value(3.0)), add(in__49689, Value(3.6))}; call(G.S41_6386, undefined, t94577, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94580 = ({ Value t94579 = listed({listed({TX(4869), TX(4870)}), listed({TX(4871), TX(4872)}), listed({TX(4873), TX(4874)})}); element(t94579, get(d_49678, NM(123), SITE(60812))); }); truthy(t94580) ? t94580 : listed({TX(4873), TX(4874)}); }), Value((-0.12))}; call(G.card3_6392, undefined, t94576, uint32_t(6)); });
}
// sold 185475
Value f6701(Value c2_49737, Value d_49738) { Globals& G = *now_; 
const Value t94635 = c2_49737; needObject(t94635); Value P15_49739 = get(t94635, NM(892), SITE(60862)); Value G23_49740 = get(t94635, NM(678), SITE(60863)); Value a2_49741 = ({ const Value t94636[] = {P15_49739}; call(G.spot5_6396, undefined, t94636, uint32_t(1)); }); bool dealer2_49742 = equal(get(d_49738, NM(425), SITE(60864)), TX(4880)); Value b_49743 = (dealer2_49742 ? TX(4880) : (equal(get(d_49738, NM(425), SITE(60865)), TX(1172)) ? TX(4730) : TX(3637))); Value f3_49744 = get(G23_49740, NM(149), SITE(60866)); Value z_49745 = ({ const Value t94637[] = {b_49743, add(a2_49741, Value(0.2))}; construct(G.Way2_6083, t94637, uint32_t(2)); }); Value X_49746 = add(({ Value t94638 = get(f3_49744, NM(7), SITE(60867)); add(t94638, get(f3_49744, NM(61), SITE(60868))); }), Value(0.2));
(void)({ const Value t94645 = ({ const Value t94643 = ({ const Value t94641 = ({ const Value t94639 = z_49745; ({ const Value t94640[] = {Value((-1.0))}; invoke(t94639, NM(169), SITE(60869), t94640, uint32_t(1)); }); }); ({ const Value t94642[] = {TX(1213), Value(0.8)}; invoke(t94641, NM(1140), SITE(60870), t94642, uint32_t(2)); }); }); ({ const Value t94644[] = {X_49746, Value(1.1)}; invoke(t94643, NM(1136), SITE(60871), t94644, uint32_t(2)); }); }); ({ const Value t94646[] = {Value((-1.0))}; invoke(t94645, NM(169), SITE(60872), t94646, uint32_t(1)); }); });
Value kick_49747 = add(get(z_49745, NM(174), SITE(60873)), Value(0.45));
(void)({ const Value t94653 = ({ const Value t94651 = ({ const Value t94649 = ({ const Value t94647 = z_49745; ({ const Value t94648[] = {TX(1216), Value(1.1)}; invoke(t94647, NM(1140), SITE(60874), t94648, uint32_t(2)); }); }); ({ const Value t94650[] = {(dealer2_49742 ? TX(1380) : TX(1239)), Value(2.0), (dealer2_49742 ? made(SHAPE(182), {TX(31)}) : Value(object()))}; invoke(t94649, NM(1140), SITE(60875), t94650, uint32_t(3)); }); }); ({ const Value t94652[] = {a2_49741, Value(1.2)}; invoke(t94651, NM(1136), SITE(60876), t94652, uint32_t(2)); }); }); ({ const Value t94654[] = {Value(1.0)}; invoke(t94653, NM(169), SITE(60877), t94654, uint32_t(1)); }); });
Value t1_49748 = add(get(z_49745, NM(174), SITE(60878)), Value(1.6));
(void)({ const Value t94657 = ({ const Value t94655 = z_49745; ({ const Value t94656[] = {TX(635), Value(1.2)}; invoke(t94655, NM(1140), SITE(60879), t94656, uint32_t(2)); }); }); ({ const Value t94658[] = {TX(509), Value(5.4)}; invoke(t94657, NM(1140), SITE(60880), t94658, uint32_t(2)); }); });
Value t2_49749 = add(t1_49748, Value(3.4)); bool back6_49750 = equal(get(d_49738, NM(425), SITE(60881)), TX(4213)); Value len0_49751 = get(z_49745, NM(174), SITE(60882));
(void)({ const Value t94664 = ({ const Value t94661 = ({ const Value t94659 = z_49745; ({ const Value t94660[] = {Value((-1.0))}; invoke(t94659, NM(169), SITE(60883), t94660, uint32_t(1)); }); }); ({ const Value t94662[] = {(truthy(({ const Value t94663[] = {G23_49740}; call(G.pushed2_6401, undefined, t94663, uint32_t(1)); })) ? Value((num(get(get(G23_49740, NM(149), SITE(60884)), NM(7), SITE(60885))) - 0.25)) : get(G23_49740, NM(186), SITE(60886))), Value(1.6)}; invoke(t94661, NM(1136), SITE(60887), t94662, uint32_t(2)); }); }); ({ const Value t94665[] = {Value(1.0)}; invoke(t94664, NM(101), SITE(60888), t94665, uint32_t(1)); }); });
Value go4_49752 = add(get(z_49745, NM(174), SITE(60889)), Value(0.4)); Value len3_49753 = add(go4_49752, Value(3.4)); Value foot8_49754 = ({ const Value t94666[] = {G23_49740}; call(G.pushed2_6401, undefined, t94666, uint32_t(1)); }); bool girls_49755 = (equal(get(d_49738, NM(425), SITE(60890)), TX(1172)) && !truthy(foot8_49754)); Value line10_49756 = ({ Value t94667 = made(SHAPE(1168), {TX(4881), TX(4882), TX(4883), TX(4884)}); element(t94667, get(d_49738, NM(425), SITE(60891))); });
return made(SHAPE(1166), {len3_49753, ({ const Value t94668[] = {P15_49739, G23_49740}; call(G.look5_6397, undefined, t94668, uint32_t(2)); }), (girls_49755 ? listed({add(kick_49747, Value(2.2))}) : (truthy(foot8_49754) ? null : listed({add(go4_49752, Value(0.1))}))), Value((truthy(foot8_49754) ? 0.0 : (num(len3_49753) - 0.1))), ({ Arr* t94669 = array(2); t94669->push(listed({(back6_49750 ? add(t1_49748, Value(0.9)) : add(kick_49747, Value(0.5))), b_49743, line10_49756})); spread(t94669, (equal(get(d_49738, NM(425), SITE(60892)), TX(1172)) ? listed({listed({add(kick_49747, Value(3.6)), TX(1172), TX(4885)})}) : (dealer2_49742 ? listed({listed({add(t1_49748, Value(1.2)), b_49743, TX(4886)})}) : Value(array())))); Value{t94669}; }), ({ Arr* t94670 = array(4); t94670->push(listed({kick_49747, TX(4723), Value(0.0), Value(0.6)})); t94670->push(listed({t1_49748, TX(1143), Value(2.0), Value(0.7)})); t94670->push(listed({t2_49749, TX(1409), Value(0.0), Value(0.7)})); spread(t94670, (truthy(foot8_49754) ? Value(array()) : listed({listed({get(z_49745, NM(174), SITE(60893)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94670}; }), Value(function(w6702, "at", 1, {G23_49740, go4_49752, z_49745, a2_49741, t1_49748, kick_49747, t2_49749, Value(back6_49750), Value(dealer2_49742), len0_49751, d_49738, f3_49744, Value(girls_49755), foot8_49754, b_49743, P15_49739}, 0))});
}
// function 191386
Value w6793(const Call& c) { (void)c;     Value p2_50125 = c[0]; 
return ({ const Value t95416 = p2_50125; ({ const Value t95417[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t95418 = p2_50125; ({ const Value t95419[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95418, NM(127), SITE(61474), t95419, uint32_t(7)); }); })}; invoke(t95416, NM(61), SITE(61475), t95417, uint32_t(5)); }); });
}
// function 194612
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     const Value t95698 = listOf(c[0]); Value k_50217 = element(t95698, 0.0); Value v_50218 = element(t95698, 1.0); 
return ({ const Value t95699 = G.host4_6791; ({ const Value t95700[] = {TX(3010), made(SHAPE(1211), {k_50217, v_50218})}; invoke(t95699, NM(2539), SITE(61740), t95700, uint32_t(2)); }); });
}
// function 197378
Value w6888(const Call& c) { (void)c;   const Value c2_50401 = c.fn->held_()[0];  Value l_50405 = c[0]; 
return Value(({ Value t96685 = get(l_50405, NM(80), SITE(62794)); equal(t96685, get(c2_50401, NM(104), SITE(62795))); }));
}
// tankOf 121
Value w6966(const Call& c) { (void)c;     Value v_50625 = c[0]; 
double max13_50626 = (less(get(v_50625, NM(2529), SITE(64325)), Value(7000.0), 1) ? 300.0 : (less(get(v_50625, NM(755), SITE(64324)), Value(25.0), 1) ? 180.0 : (less(get(v_50625, NM(2529), SITE(64323)), Value(140.0), 0) ? 6.0 : (less(get(v_50625, NM(2529), SITE(64322)), Value(420.0), 0) ? 17.0 : (less(get(v_50625, NM(2529), SITE(64321)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1258), {({ const Value t98053 = get(v_50625, NM(752), SITE(64326)); truthy(t98053) ? t98053 : Value(max13_50626); }), Value(Jmin(num(({ const Value t98054 = get(v_50625, NM(752), SITE(64327)); truthy(t98054) ? t98054 : Value(max13_50626); })), Jround((max13_50626 * 0.25))))});
}
// tell 277
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value y_50646 = c[0]; Value t98189 = c[1]; if (t98189.undef()) t98189 = Value(8.0); Value r4_50647 = t98189; Value t98190 = c[2]; if (t98190.undef()) t98190 = Value(8.0); Value l_50648 = t98190; 
(void)(l_50648 = Value(Jround(num(l_50648))));
if ((std::fabs(({ Value t98191 = l_50648; (num(t98191) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50648);
(void)({ const Value t98192 = get(get(global(NM(5), SITE(64462)), NM(6), SITE(64463)), NM(22), SITE(64464)); ({ const Value t98193[] = {TX(5377), add(l_50648, TX(8))}; invoke(t98192, NM(23), SITE(64465), t98193, uint32_t(2)); }); });
}
}
double n3_50649 = Jround((num(global(NM(10), SITE(64466))) - num(y_50646))); double q2_50650 = Jround(num(r4_50647));
if ((std::fabs((n3_50649 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50649);
(void)({ const Value t98194 = get(get(global(NM(5), SITE(64467)), NM(6), SITE(64468)), NM(22), SITE(64469)); ({ const Value t98195[] = {TX(5378), add(Value(n3_50649), TX(8))}; invoke(t98194, NM(23), SITE(64470), t98195, uint32_t(2)); }); });
}
}
if (!(q2_50650 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50650);
(void)({ const Value t98196 = get(get(global(NM(5), SITE(64471)), NM(6), SITE(64472)), NM(22), SITE(64473)); ({ const Value t98197[] = {TX(5379), add(Value(q2_50650), TX(8))}; invoke(t98196, NM(23), SITE(64474), t98197, uint32_t(2)); }); });
}
}
return undefined;
}
// function 343
Value w6982(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t98282 = self; invoke(t98282, NM(1961), SITE(64552), nullptr, uint32_t(0)); });
}
// ink 429
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value x_50687 = c[0]; Value s2_50688 = c[1]; Value X_50689 = c[2]; Value y_50690 = c[3]; Value t98387 = c[4]; if (t98387.undef()) t98387 = Value(1.0); Value n3_50691 = t98387; 
(void)({ const Value t98388 = x_50687; ({ const Value t98389[] = {s2_50688, X_50689, y_50690}; invoke(t98388, NM(33), SITE(64699), t98389, uint32_t(3)); }); });
Value more8_50692 = ({ const Value t98390[] = {x_50687}; call(G.firm_54, undefined, t98390, uint32_t(1)); });
if (less(more8_50692, Value(0.0), 1)) {
{
Value a2_50693 = get(x_50687, NM(30), SITE(64700));
(void)({ const double t98391 = (num(a2_50693) * num(more8_50692)); set(x_50687, NM(30), Value(t98391), SITE(64701)); t98391; });
{ double i_50694 = 0.0;
for (; less(Value(i_50694), n3_50691, 0); (i_50694 = (i_50694 + 1.0))) {
(void)({ const Value t98393 = x_50687; ({ const Value t98394[] = {s2_50688, X_50689, y_50690}; invoke(t98393, NM(33), SITE(64702), t98394, uint32_t(3)); }); });
} }
(void)({ const Value t98395 = a2_50693; set(x_50687, NM(30), t98395, SITE(64703)); t98395; });
}
}
return undefined;
}
// peaks 464
Value w6990(const Call& c) { (void)c;     Value d_50695 = c[0]; 
return ({ const Value t98396 = listed({Value(0.0), Value(1.0)}); ({ const Value t98397[] = {Value(function(w6991, "", 1, {d_50695}, 2))}; invoke(t98396, NM(16), SITE(64704), t98397, uint32_t(1)); }); });
}
// function 963
Value w7080(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_51000 = c.fn->held_()[0];  Value k_51014 = c[0]; 
Value o_51015 = ({ Arr* t99074 = array(1); spread(t99074, element(all6_51000, k_51014)); Value{t99074}; });
(void)({ const Value t99075 = element(G.SIDE_116, k_51014); put(o_51015, Value(1.0), t99075); t99075; });
return o_51015;
}
// lines 1158
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51174 = c[0]; Value t_51175 = c[1]; 
Value B14_51176 = get(self, NM(417), SITE(65579)); double up6_51177 = (truthy(({ const Value t99369 = ({ const bool t99368 = !truthy(B14_51176); !t99368 ? Value(t99368) : get(G.EYE_113, NM(654), SITE(65580)); }); !truthy(t99369) ? t99369 : get(G.low_68, NM(2579), SITE(65581)); })) ? 37.0 : 0.0); Value w_51178 = get(get(self, NM(103), SITE(65582)), NM(4), SITE(65583)); double h4_51179 = (num(get(get(self, NM(103), SITE(65584)), NM(140), SITE(65585))) - up6_51177); Value one11_51180 = ({ const Value t99371 = ({ const bool t99370 = !!truthy(B14_51176); !t99370 ? Value(t99370) : get(G.low_68, NM(2579), SITE(65586)); }); !truthy(t99371) ? t99371 : Value(less(w_51178, Value(300.0), 1)); }); Value bars7_51181 = ({ const Value t99379 = ({ const Value t99376 = ({ const bool t99375 = !!truthy(({ Value t99373; t99373 = ({ const Value t99374 = B14_51176; if (t99374.none()) goto L99372; get(t99374, NM(1146), SITE(65587)); }); L99372: t99373; })); !t99375 ? Value(t99375) : get(G.low_68, NM(2579), SITE(65588)); }); !truthy(t99376) ? t99376 : Value(less(global(NM(9), SITE(65589)), Value(700.0), 0)); }); !truthy(t99379) ? t99379 : ({ const Value t99377 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99378[] = {get(get(self, NM(1146), SITE(65590)), NM(532), SITE(65591))}; invoke(t99377, NM(443), SITE(65592), t99378, uint32_t(1)); }); }); }); double cols3_51182 = (truthy(bars7_51181) ? (truthy(one11_51180) ? 4.0 : 2.0) : (truthy(one11_51180) ? 6.0 : (truthy(B14_51176) ? 3.0 : 4.0))); Value wB_51183 = (truthy(bars7_51181) ? Value(Jmin(num(w_51178), ({ double t99381 = (truthy(one11_51180) ? 236.0 : 234.0); (t99381 - Jround(num(get(({ const Value t99380 = get(get(self, NM(103), SITE(65593)), NM(547), SITE(65594)); invoke(t99380, NM(11), SITE(65595), nullptr, uint32_t(0)); }), NM(12), SITE(65596))))); }))) : w_51178); Value desk_51184 = ({ const Value t99382 = B14_51176; truthy(t99382) ? t99382 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_51185 = (truthy(B14_51176) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51186 = ({ const bool t99383 = (!truthy(desk_51184) && !truthy(get(G.EYE_113, NM(654), SITE(65597)))); !t99383 ? Value(t99383) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99386 = listOf((truthy(desk_51184) ? listed({Value(((num(wB_51183) - ((truthy(({ const Value t99384 = one11_51180; truthy(t99384) ? t99384 : bars7_51181; })) ? 11.0 : 14.0) * (cols3_51182 - 1.0))) / cols3_51182)), Value(1.0)}) : (truthy(two11_51185) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99385[] = {w_51178}; call(G.flanks_110, undefined, t99385, uint32_t(1)); })))); Value fw_51187 = element(t99386, 0.0); Value second4_51188 = element(t99386, 1.0); Value cw_51189 = fw_51187;
if (truthy(({ const double t99387 = up6_51177; !truthy(t99387) ? Value(t99387) : Value(!truthy(get(G.HUD_71, NM(2467), SITE(65598)))); }))) {
{
double l_51205 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_51178) - ({ Value t99389 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99389), ({ double t99388 = (num(global(NM(9), SITE(65599))) * 0.335); (t99388 - ((num(global(NM(9), SITE(65600))) - num(w_51178)) / 2.0)); })); })) : 0.0); double q2_51206 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51207 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_51177 + h4_51179) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99390 = x_51174; invoke(t99390, NM(35), SITE(65601), nullptr, uint32_t(0)); });
(void)({ const Value t99391 = TX(2073); set(x_51174, NM(37), t99391, SITE(65602)); t99391; });
(void)({ const double t99392 = (4.0 * num(get(get(self, NM(103), SITE(65603)), NM(473), SITE(65604)))); set(x_51174, NM(25), Value(t99392), SITE(65605)); t99392; });
if (less(get(t_51175, NM(2001), SITE(65606)), Value(99.5), 0)) {
(void)({ const Value t99393 = self; ({ const Value t99394[] = {x_51174, TX(5453), Value(l_51205), Value(y_51207), Value(q2_51206), get(t_51175, NM(2001), SITE(65607))}; invoke(t99393, NM(785), SITE(65608), t99394, uint32_t(6)); }); });
}
if (less(get(t_51175, NM(2008), SITE(65609)), Value(99.5), 0)) {
(void)({ const Value t99395 = self; ({ const Value t99396[] = {x_51174, TX(5454), Value(((l_51205 + q2_51206) + 8.0)), Value(y_51207), Value(q2_51206), get(t_51175, NM(2008), SITE(65610))}; invoke(t99395, NM(785), SITE(65611), t99396, uint32_t(6)); }); });
}
(void)({ const Value t99397 = x_51174; invoke(t99397, NM(40), SITE(65612), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51189)) {
return undefined;
}
Value front7_51190 = ({ const Value t99398 = get(get(global(NM(5), SITE(65613)), NM(6), SITE(65614)), NM(18), SITE(65615)); ({ const Value t99399[] = {TX(2904)}; invoke(t99398, NM(2097), SITE(65616), t99399, uint32_t(1)); }); }); double B_2_51191 = (truthy(front7_51190) ? 33.0 : 31.0);
if (truthy(({ const Value t99400 = two11_51185; !truthy(t99400) ? t99400 : front7_51190; }))) {
{
double q2_51208 = ((num(cw_51189) - 8.0) / 2.0); double y_51209 = (((h4_51179 - 17.0) - (B_2_51191 * 4.0)) - 6.0);
(void)({ const Value t99401 = x_51174; invoke(t99401, NM(35), SITE(65617), nullptr, uint32_t(0)); });
(void)({ const Value t99402 = TX(2073); set(x_51174, NM(37), t99402, SITE(65618)); t99402; });
(void)({ const double t99403 = (4.0 * num(get(get(self, NM(103), SITE(65619)), NM(473), SITE(65620)))); set(x_51174, NM(25), Value(t99403), SITE(65621)); t99403; });
if (less(get(t_51175, NM(2001), SITE(65622)), Value(99.5), 0)) {
(void)({ const Value t99404 = self; ({ const Value t99405[] = {x_51174, TX(5453), Value(0.0), Value(y_51209), Value(q2_51208), get(t_51175, NM(2001), SITE(65623))}; invoke(t99404, NM(785), SITE(65624), t99405, uint32_t(6)); }); });
}
if (less(get(t_51175, NM(2008), SITE(65625)), Value(99.5), 0)) {
(void)({ const Value t99406 = self; ({ const Value t99407[] = {x_51174, TX(5454), Value((q2_51208 + 8.0)), Value(y_51209), Value(q2_51208), get(t_51175, NM(2008), SITE(65626))}; invoke(t99406, NM(785), SITE(65627), t99407, uint32_t(6)); }); });
}
(void)({ const Value t99408 = x_51174; invoke(t99408, NM(40), SITE(65628), nullptr, uint32_t(0)); });
}
}
double rows6_51192 = (truthy(one11_51180) ? 1.0 : (truthy(desk_51184) ? 2.0 : (truthy(({ const Value t99409 = two11_51185; truthy(t99409) ? t99409 : tall2_51186; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_51179 / 36.0))))))); double n0_51193 = (truthy(desk_51184) ? (cols3_51182 * rows6_51192) : (truthy(({ const Value t99410 = two11_51185; truthy(t99410) ? t99410 : second4_51188; })) ? (rows6_51192 * 2.0) : rows6_51192)); Value all6_51194 = (truthy(bars7_51181) ? ({ const Value t99411 = get(self, NM(2713), SITE(65629)); ({ const Value t99412[] = {Value(function(w7116, "", 1, {}, 2))}; invoke(t99411, NM(70), SITE(65630), t99412, uint32_t(1)); }); }) : ({ const Value t99413 = self; ({ const Value t99414[] = {Value(n0_51193), Value(!!truthy(B14_51176))}; invoke(t99413, NM(446), SITE(65631), t99414, uint32_t(2)); }); })); double n3_51195 = Jmin(n0_51193, num(lengthOf(all6_51194, SITE(65632)))); double L5_51196 = (truthy(second4_51188) ? std::ceil((n3_51195 / 2.0)) : n3_51195); double side8_51197 = (num(({ const Value t99415 = two11_51185; truthy(t99415) ? t99415 : w_51178; })) - num(cw_51189)); Value squat_51198 = ({ const bool t99417 = ((!truthy(B14_51176) && !truthy(desk_51184)) && !truthy(get(G.EYE_113, NM(654), SITE(65633)))); !t99417 ? Value(t99417) : ({ const bool t99416 = (rows6_51192 < 4.0); t99416 ? Value(t99416) : tall2_51186; }); }); double ch2_51199 = (truthy(two11_51185) ? B_2_51191 : (truthy(squat_51198) ? (truthy(tall2_51186) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_51179 / 4.0)) : ((h4_51179 + 16.0) / 4.0)) : ({ double t99420 = (truthy(B14_51176) ? (truthy(({ const Value t99418 = one11_51180; truthy(t99418) ? t99418 : Value(!truthy(get(G.low_68, NM(2579), SITE(65634)))); })) ? 54.0 : 46.0) : (truthy(desk_51184) ? 47.0 : (truthy(({ const double t99419 = up6_51177; !truthy(t99419) ? Value(t99419) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99420, ((h4_51179 - (truthy(one11_51180) ? 52.0 : (truthy(B14_51176) ? (truthy(get(G.low_68, NM(2579), SITE(65635))) ? 42.0 : 26.0) : 2.0))) / rows6_51192)); }))); Value fz_51200 = (truthy(one11_51180) ? Value(15.5) : (truthy(desk_51184) ? ({ const Value t99421[] = {Value((num(cw_51189) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99421, uint32_t(3)); }) : Value(15.5))); double far8_51201 = (truthy(({ const Value t99425 = ({ const bool t99424 = !truthy(desk_51184); !t99424 ? Value(t99424) : get(G.EYE_113, NM(654), SITE(65638)); }); !truthy(t99425) ? t99425 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_51178) - ({ Value t99423 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99423), ({ double t99422 = (num(global(NM(9), SITE(65636))) * 0.335); (t99422 - ((num(global(NM(9), SITE(65637))) - num(w_51178)) / 2.0)); })); })) : 0.0); double y02_51202 = (truthy(two11_51185) ? ((h4_51179 - 17.0) - (ch2_51199 * 4.0)) : (truthy(B14_51176) ? (truthy(get(G.HUD_71, NM(474), SITE(65640))) ? (h4_51179 - 2.0) : ((h4_51179 - (ch2_51199 * rows6_51192)) - (truthy(one11_51180) ? 38.0 : (truthy(get(G.low_68, NM(2579), SITE(65639))) ? 22.0 : 0.0)))) : (up6_51177 + (truthy(squat_51198) ? (h4_51179 - (ch2_51199 * (truthy(tall2_51186) ? Jmax(3.0, L5_51196) : 3.0))) : (truthy(({ const double t99426 = up6_51177; !truthy(t99426) ? Value(t99426) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_51179 - (ch2_51199 * L5_51196)) : ((h4_51179 - (ch2_51199 * (truthy(desk_51184) ? 2.0 : L5_51196))) / 2.0)))))); Value at19_51203 = (truthy(desk_51184) ? Value(function(w7117, "", 1, {Value(cols3_51182), cw_51189, one11_51180, bars7_51181, Value(y02_51202), Value(ch2_51199)}, 2)) : Value(function(w7118, "", 1, {Value(far8_51201), Value(L5_51196), w_51178, cw_51189, Value(n3_51195), Value(up6_51177), Value(h4_51179), Value(side8_51197), Value(y02_51202), Value(ch2_51199)}, 2)));
Value grey2_51204 = (truthy(({ const Value t99427 = B14_51176; truthy(t99427) ? t99427 : desk_51184; })) ? TX(2923) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99428 = TX(2073); set(x_51174, NM(37), t99428, SITE(65641)); t99428; });
(void)({ const double t99431 = (truthy(({ const Value t99430 = B14_51176; !truthy(t99430) ? t99430 : Value(!truthy(({ const Value t99429 = get(G.EYE_113, NM(654), SITE(65644)); !truthy(t99429) ? t99429 : get(G.low_68, NM(2579), SITE(65645)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65642)), NM(473), SITE(65643))))); set(x_51174, NM(25), Value(t99431), SITE(65646)); t99431; });
if (truthy(({ Value t99433; t99433 = ({ const Value t99434 = B14_51176; if (t99434.none()) goto L99432; get(t99434, NM(1146), SITE(65647)); }); L99432: t99433; }))) {
{
double top3_51213 = (truthy(({ const Value t99435 = get(G.low_68, NM(2579), SITE(65648)); !truthy(t99435) ? t99435 : Value(!truthy(get(G.HUD_71, NM(474), SITE(65649)))); })) ? (h4_51179 - 22.0) : (y02_51202 - 21.0));
(void)({ const bool t99436 = false; set(B14_51176, NM(1547), Value(t99436), SITE(65650)); t99436; });
bool full_51214 = ((less(get(G.EYE_113, NM(220), SITE(65651)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2579), SITE(65652)))) && !truthy(get(G.HUD_71, NM(474), SITE(65653)))); Value apart4_51215 = ({ const Value t99437 = get(G.HUD_71, NM(1078), SITE(65654)); !truthy(t99437) ? t99437 : Value(!truthy(get(G.low_68, NM(2579), SITE(65655)))); });
bool worn4_51216 = ((full_51214 || less(get(t_51175, NM(2001), SITE(65656)), Value(99.5), 0)) || less(get(t_51175, NM(2008), SITE(65657)), Value(99.5), 0)); const Value t99439 = listOf((truthy(get(G.low_68, NM(2579), SITE(65659))) ? ({ const Value t99438[] = {get(x_51174, NM(1626), SITE(65658)), Value((top3_51213 + (worn4_51216 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99438, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51217 = element(t99439, 0.0); Value nr_51218 = element(t99439, 1.0);
if ((!truthy(apart4_51215) && (full_51214 || less(get(t_51175, NM(2001), SITE(65660)), Value(99.5), 0)))) {
(void)({ const Value t99440 = B14_51176; ({ const Value t99441[] = {x_51174, nl_51217, Value(top3_51213), TX(5453), ({ const Value t99442 = get(t_51175, NM(2001), SITE(65661)); !t99442.none() ? t99442 : Value(100.0); }), Value(0.0)}; invoke(t99440, NM(2034), SITE(65662), t99441, uint32_t(6)); }); });
}
if ((!truthy(apart4_51215) && (full_51214 || less(get(t_51175, NM(2008), SITE(65663)), Value(99.5), 0)))) {
(void)({ const Value t99443 = B14_51176; ({ const Value t99444[] = {x_51174, Value((num(wB_51183) - num(nr_51218))), Value(top3_51213), TX(5454), ({ const Value t99445 = get(t_51175, NM(2008), SITE(65664)); !t99445.none() ? t99445 : Value(100.0); }), Value(1.0)}; invoke(t99443, NM(2034), SITE(65665), t99444, uint32_t(6)); }); });
}
Value L6_51219 = made(SHAPE(1270), {Value(((num(add(wB_51183, nl_51217)) - num(nr_51218)) / 2.0)), Value((worn4_51216 ? ((((num(wB_51183) - num(nl_51217)) - num(nr_51218)) / 2.0) - 54.0) : (((num(wB_51183) - num(nl_51217)) - num(nr_51218)) / 2.0))), Value((top3_51213 + (worn4_51216 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51215)) {
(void)({ const Value t99446 = B14_51176; ({ const Value t99447[] = {x_51174, t_51175, L6_51219, Value(less(get(B14_51176, NM(639), SITE(65666)), Value(0.0), 1))}; invoke(t99446, NM(197), SITE(65667), t99447, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2579), SITE(65668)))) {
{
if (truthy(get(G.HUD_71, NM(474), SITE(65669)))) {
{
(void)({ const double t99448 = 0.0; set(B14_51176, NM(1427), Value(t99448), SITE(65670)); t99448; });
(void)({ const Value t99449 = w_51178; set(B14_51176, NM(2717), t99449, SITE(65671)); t99449; });
}
}
(void)({ const Value t99450 = B14_51176; ({ const Value t99451[] = {x_51174, t_51175, ({ Obj* t99452 = object(2); copyInto(t99452, L6_51219); t99452->put(NM(2096), Value((top3_51213 + (truthy(get(G.HUD_71, NM(474), SITE(65672))) ? (worn4_51216 ? (-2.0) : 8.0) : 22.0)))); Value{t99452}; })}; invoke(t99450, NM(754), SITE(65673), t99451, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(474), SITE(65674)))) {
{
if (!truthy(apart4_51215)) {
(void)({ const Value t99453 = B14_51176; ({ const Value t99454[] = {x_51174, t_51175, L6_51219}; invoke(t99453, NM(754), SITE(65675), t99454, uint32_t(3)); }); });
}
}
} else {
{
double v_51220 = std::fabs(Jround(num(({ const Value t99455 = get(self, NM(1005), SITE(65676)); ({ const Value t99456[] = {TX(1814), Value(({ Value t99458 = ({ const Value t99457 = get(t_51175, NM(1992), SITE(65677)); truthy(t99457) ? t99457 : Value(0.0); }); (num(t99458) * num(get(G.U_21, NM(152), SITE(65678)))); })), Value(300.0), Value(0.0)}; invoke(t99455, NM(81), SITE(65679), t99456, uint32_t(4)); }); })))); double y_51221 = (top3_51213 + 15.0);
if ((less(get(t_51175, NM(449), SITE(65680)), Value(0.0), 1) && !truthy(({ const Value t99461 = get(G.HUD_71, NM(1078), SITE(65681)); !truthy(t99461) ? t99461 : ({ const Value t99459 = get(get(global(NM(5), SITE(65682)), NM(6), SITE(65683)), NM(18), SITE(65684)); ({ const Value t99460[] = {TX(3016)}; invoke(t99459, NM(2097), SITE(65685), t99460, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99463 = ({ const Value t99462[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99462, uint32_t(2)); }); set(x_51174, NM(26), t99463, SITE(65686)); t99463; });
Value u_51222 = get(({ const Value t99464 = x_51174; ({ const Value t99465[] = {get(G.U_21, NM(126), SITE(65687))}; invoke(t99464, NM(28), SITE(65688), t99465, uint32_t(1)); }); }), NM(29), SITE(65689));
double z__51223 = (less(w_51178, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99467 = ({ const Value t99466[] = {Value(z__51223), Value(600.0)}; call(G.F_31, undefined, t99466, uint32_t(2)); }); set(x_51174, NM(26), t99467, SITE(65690)); t99467; });
Value n4_51224 = get(({ const Value t99468 = x_51174; ({ const Value t99469[] = {TX(5442)}; invoke(t99468, NM(28), SITE(65691), t99469, uint32_t(1)); }); }), NM(29), SITE(65692)); double l_51225 = ({ double t99471 = ({ double t99470 = (num(w_51178) / 2.0); (t99470 - (num(add(add(n4_51224, u_51222), Value(36.0))) / 2.0)); }); (t99471 - (less(w_51178, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99473 = (equal(get(t_51175, NM(38), SITE(65695)), Value((-1.0))) ? TX(17) : (!truthy(get(t_51175, NM(38), SITE(65694))) ? TX(18) : get(t_51175, NM(38), SITE(65693)))); Value t99474 = ({ const Value t99472[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99472, uint32_t(2)); }); f4(x_51174, t99473, Value((l_51225 + 8.0)), Value(y_51221), t99474, get(G.C_30, NM(211), SITE(65696)), TX(11)); });
(void)({ Value t99476 = add(Value((l_51225 + 32.0)), n4_51224); Value t99477 = ({ const Value t99475[] = {Value(z__51223), Value(600.0)}; call(G.F_31, undefined, t99475, uint32_t(2)); }); f4(x_51174, Value(v_51220), t99476, Value(y_51221), t99477, get(G.C_30, NM(39), SITE(65697)), undefined); });
(void)({ const Value t99478[] = {x_51174, get(G.U_21, NM(126), SITE(65698)), add(Value((l_51225 + 36.0)), n4_51224), Value(y_51221), Value(12.5), get(G.C_30, NM(211), SITE(65699))}; call(G.label_60, undefined, t99478, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1078), SITE(65700)))) {
{
(void)({ const Value t99479 = TX(496); set(x_51174, NM(37), t99479, SITE(65701)); t99479; });
(void)({ const double t99480 = 0.0; set(x_51174, NM(25), Value(t99480), SITE(65702)); t99480; });
return undefined;
}
}
(void)({ const double t99481 = ((num(w_51178) / 2.0) - 90.0); set(B14_51176, NM(1427), Value(t99481), SITE(65703)); t99481; });
(void)({ const double t99482 = ((num(w_51178) / 2.0) + 90.0); set(B14_51176, NM(2717), Value(t99482), SITE(65704)); t99482; });
(void)({ const Value t99483 = B14_51176; ({ const Value t99484[] = {x_51174, t_51175, ({ Obj* t99485 = object(2); copyInto(t99485, L6_51219); t99485->put(NM(2096), Value((top3_51213 - 8.0))); Value{t99485}; })}; invoke(t99483, NM(754), SITE(65705), t99484, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(474), SITE(65706))) && !truthy(({ const double t99486 = up6_51177; !truthy(t99486) ? Value(t99486) : Value(less(get(G.HUD_71, NM(452), SITE(65707)), Value(0.0), 1)); })))) {
(void)({ Value t99492 = G.HUD_71; ({ const Value t99491 = ({ const Value t99489 = ({ const Value t99487 = all6_51194; ({ const Value t99488[] = {Value(0.0), Value(n3_51195)}; invoke(t99487, NM(74), SITE(65708), t99488, uint32_t(2)); }); }); ({ const Value t99490[] = {Value(function(w7119, "", 1, {}, 2))}; invoke(t99489, NM(16), SITE(65709), t99490, uint32_t(1)); }); }); set(t99492, NM(2251), t99491, SITE(65710)); t99491; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2251), SITE(65711)), SITE(65712)))) {
(void)({ const Value t99495 = ({ const Value t99493 = all6_51194; ({ const Value t99494[] = {Value(0.0), Value(n3_51195)}; invoke(t99493, NM(74), SITE(65713), t99494, uint32_t(2)); }); }); ({ const Value t99496[] = {Value(function(w7120, "", 2, {at19_51203, Value(ch2_51199), t_51175, cw_51189, x_51174, B14_51176, fz_51200, desk_51184, grey2_51204, self}, 2))}; invoke(t99495, NM(21), SITE(65714), t99496, uint32_t(1)); }); });
}
(void)({ const double t99497 = 1.0; set(x_51174, NM(30), Value(t99497), SITE(65715)); t99497; });
(void)({ const Value t99498 = TX(496); set(x_51174, NM(37), t99498, SITE(65716)); t99498; });
(void)({ const double t99499 = 0.0; set(x_51174, NM(25), Value(t99499), SITE(65717)); t99499; });
return undefined;
}
// function 1180
Value w7118(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51201 = num(c.fn->held_()[0]); const double L5_51196 = num(c.fn->held_()[1]); const Value w_51178 = c.fn->held_()[2]; const Value cw_51189 = c.fn->held_()[3]; const double n3_51195 = num(c.fn->held_()[4]); const double up6_51177 = num(c.fn->held_()[5]); const double h4_51179 = num(c.fn->held_()[6]); const double side8_51197 = num(c.fn->held_()[7]); const double y02_51202 = num(c.fn->held_()[8]); const double ch2_51199 = num(c.fn->held_()[9]);  Value i_51212 = c[0]; 
return (truthy(({ const double t99505 = far8_51201; !truthy(t99505) ? Value(t99505) : Value(less(i_51212, Value(L5_51196), 3)); })) ? listed({Value((far8_51201 + (({ double t99502 = (num(i_51212) - L5_51196); (t99502 * ((num(w_51178) - far8_51201) - num(cw_51189))); }) / Jmax(1.0, ((n3_51195 - L5_51196) - 1.0))))), Value(({ double t99504 = (((up6_51177 + h4_51179) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99504 + (truthy(({ const Value t99503 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99503) ? t99503 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51212, Value(L5_51196), 0) ? 0.0 : side8_51197)), Value((y02_51202 + (num((less(i_51212, Value(L5_51196), 0) ? i_51212 : Value((num(i_51212) - L5_51196)))) * ch2_51199)))}));
}
// max 1614
Value w7177(const Call& c) { (void)c;     Value r4_51537 = c[0]; 
return Value(((std::ceil(((num(r4_51537) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2234
Value w7220(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51817 = c[0]; Value S44_51818 = c[1]; Value D11_51819 = c[2]; 
Value W9_51820 = TX(5787); Value st6_51821 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100950 = p_51817; ({ const Value t100951[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100952 = p_51817; ({ const Value t100953[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100952, NM(335), SITE(66662), t100953, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100950, NM(509), SITE(66663), t100951, uint32_t(5)); }); });
for (Walk t100954(listed({Value((-96.0)), Value(40.0)})); t100954.next();) { Value X_51828 = t100954.now();
{
(void)({ const Value t100955 = p_51817; ({ const Value t100956[] = {f7221(X_51828, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100955, NM(509), SITE(66664), t100956, uint32_t(3)); }); });
(void)({ const Value t100957 = p_51817; ({ const Value t100958[] = {f7221(X_51828, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100959 = p_51817; ({ const Value t100960[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1916), TX(5699)}; invoke(t100959, NM(335), SITE(66665), t100960, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100957, NM(509), SITE(66666), t100958, uint32_t(5)); }); });
}
}
(void)({ const Value t100961 = p_51817; ({ const Value t100962[] = {f7221(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100961, NM(509), SITE(66667), t100962, uint32_t(3)); }); });
(void)({ const Value t100963 = p_51817; ({ const Value t100964[] = {f7221(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100965 = p_51817; ({ const Value t100966[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1916), TX(5699)}; invoke(t100965, NM(335), SITE(66668), t100966, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100963, NM(509), SITE(66669), t100964, uint32_t(5)); }); });
(void)({ const Value t100967[] = {p_51817, Value((-96.0)), Value((-6.0)), Value(57.0), f7161(D11_51819, TOP17_51424, bodyOf3_51414), made(SHAPE(1322), {Value((-132.0)), Value(132.0), Value(8.4), st6_51821, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51432, undefined, t100967, uint32_t(6)); });
(void)({ const Value t100968 = p_51817; ({ const Value t100969[] = {get(U2_51413, NM(126), SITE(66670)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51820}; invoke(t100968, NM(440), SITE(66671), t100969, uint32_t(5)); }); });
(void)({ const Value t100970 = p_51817; ({ const Value t100971[] = {S44_51818, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51820, W9_51820, W9_51820}), TX(5793)})}; invoke(t100970, NM(2748), SITE(66672), t100971, uint32_t(3)); }); });
(void)({ const Value t100972 = p_51817; ({ const Value t100973[] = {S44_51818, get(S44_51818, NM(24), SITE(66673)), get(S44_51818, NM(130), SITE(66674)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100972, NM(1121), SITE(66675), t100973, uint32_t(6)); }); });
(void)({ const Value t100974 = p_51817; ({ const Value t100975[] = {S44_51818, Value(41.0), Value(10.4), W9_51820, made(SHAPE(1298), {st6_51821, TX(5795)})}; invoke(t100974, NM(2749), SITE(66676), t100975, uint32_t(5)); }); });
(void)({ const Value t100976 = p_51817; ({ const Value t100977[] = {add(TX(5796), get(S44_51818, NM(2750), SITE(66677))), Value(40.0), Value((-26.0)), Value(7.0), W9_51820, made(SHAPE(1301), {Value(48.0)})}; invoke(t100976, NM(440), SITE(66678), t100977, uint32_t(6)); }); });
(void)({ const Value t100978 = get(self, NM(1262), SITE(66679)); ({ const Value t100979[] = {Value(function(w7222, "", 2, {clk2_51402, p_51817, W9_51820}, 2))}; invoke(t100978, NM(21), SITE(66680), t100979, uint32_t(1)); }); });
{ double i_51837 = 0.0;
for (; (i_51837 < 4.0); (i_51837 = (i_51837 + 1.0))) {
{
(void)({ const Value t100981 = p_51817; ({ const Value t100982[] = {Value(((-158.0) + (i_51837 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51837 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100981, NM(488), SITE(66681), t100982, uint32_t(8)); }); });
if ((i_51837 < 2.0)) {
(void)({ const Value t100983 = p_51817; ({ const Value t100984[] = {Value(((-155.4) + (i_51837 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51837) ? TX(661) : TX(5800))}; invoke(t100983, NM(488), SITE(66682), t100984, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2378
Value w7233(const Call& c) { (void)c;   const Value p_51897 = c.fn->held_()[0];  const Value t101175 = listOf(c[0]); Value c2_51908 = element(t101175, 0.0); Value on14_51909 = element(t101175, 1.0); Value i_51910 = c[1]; 
return ({ const Value t101176 = p_51897; ({ const Value t101177[] = {Value(((-64.0) + (num(i_51910) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on14_51909) ? c2_51908 : TX(5835))}; invoke(t101176, NM(488), SITE(66795), t101177, uint32_t(6)); }); });
}
// max 2394
Value w7234(const Call& c) { (void)c;      
return Value(7000.0);
}
// arc2 3476
Value f7332(Value f3_52611, Value t_52612, Value c2_52613, Value p_52601, Value S44_52602) { 
{ Value r4_52614 = f3_52611;
for (; ({ Value t102888 = r4_52614; less(t102888, Value((num(t_52612) - 1.0)), 0); }); (void)(r4_52614 = add(r4_52614, Value(500.0)))) {
(void)({ const Value t102889 = p_52601; ({ const Value t102890[] = {S44_52602, add(r4_52614, Value(25.0)), Value(Jmin(num(add(r4_52614, Value(475.0))), num(t_52612))), Value(60.5), Value(3.6), c2_52613}; invoke(t102889, NM(1121), SITE(67783), t102890, uint32_t(6)); }); });
} }
return undefined;
}
// bright 4912
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53205 = c[0]; 
return Value(less(get(({ const Value t103997[] = {c2_53205}; call(G.hue_149, undefined, t103997, uint32_t(1)); }), NM(117), SITE(68511)), Value(0.24), 1));
}
// volt 5009
Value w7449(const Call& c) { (void)c;     Value t_53299 = c[0]; 
return Value((truthy(get(t_53299, NM(2543), SITE(68610))) ? 0.72 : (truthy(get(t_53299, NM(449), SITE(68609))) ? 0.52 : 0.0)));
}
// pos 5701
Value w7499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53567 = c[0]; Value r4_53568 = c[1]; 
Value f3_53569 = ({ const Value t105226[] = {Value((num(r4_53568) / num(get(S44_53567, NM(130), SITE(69290)))))}; call(G.clamp2_136, undefined, t105226, uint32_t(1)); });
return listed({({ const Value t105227 = self; ({ const Value t105228[] = {f3_53569}; invoke(t105227, NM(481), SITE(69291), t105228, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t105229 = self; ({ const Value t105230[] = {f3_53569}; invoke(t105229, NM(145), SITE(69292), t105230, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// max 5803
Value w7506(const Call& c) { (void)c;     Value r4_53607 = c[0]; 
return Value((less(r4_53607, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// at 6010
Value w7521(const Call& c) { (void)c;     Value f3_53692 = c[0]; Value m3_53693 = c[1]; 
double u_53694 = Jmin(1.0, (num(f3_53692) / 0.34)); double w_53695 = Jmax(0.0, ((num(f3_53692) - 0.34) / 0.66));
return listed({Value((num(m3_53693) * ((36.0 + (u_53694 * 12.0)) + (w_53695 * 66.0)))), Value(((60.0 - (u_53694 * 62.0)) - (w_53695 * 46.0)))});
}
// T 6420
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53891 = c[0]; 
return Value(({ double t106255 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t106254 = Jmin(1.0, (num(f3_53891) * 1.12)); (t106254 * G.PI_134); }) / 2.0)), 1.6))); (t106255 + ((10.0 * Jmax(0.0, (num(f3_53891) - 0.86))) * 7.0)); }));
}
// quiet 6977
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_54144 = get(self, NM(473), SITE(70474));
return ({ const bool t107029 = !truthy(get(self, NM(34), SITE(70475))); !t107029 ? Value(t107029) : ({ const Value t107028 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t107028) ? t107028 : Value(((((less(get(G.EYE_113, NM(34), SITE(70476)), Value(0.0), 1) && less(global(NM(10), SITE(70477)), Value(520.0), 2)) && !truthy(get(D11_54144, NM(2185), SITE(70478)))) && !truthy(get(D11_54144, NM(2772), SITE(70479)))) && !truthy(({ const Value t107024 = G.DIGITAL_182; ({ const Value t107025[] = {({ const Value t107026 = G.DIALS_174; ({ const Value t107027[] = {D11_54144}; invoke(t107026, NM(229), SITE(70480), t107027, uint32_t(1)); }); })}; invoke(t107024, NM(84), SITE(70481), t107025, uint32_t(1)); }); })))); }); });
}
// on 7641
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54565 = c[0]; Value v_54566 = c[1]; 
(void)({ const Value t107894[] = {p_54565, v_54566, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107894, uint32_t(8)); });
return undefined;
}
// X 7707
double f7708(double i_54588, double n3_54582) { 
return ((-13.2) + ((i_54588 / n3_54582) * 26.4));
}
// under 8026
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value i_54710 = c[0]; Value x_54711 = c[1]; Value r4_54712 = c[2]; Value tilt2_54713 = c[3]; 
double y_54714 = INFINITY;
for (Walk t108176(({ const Value t108178[] = {i_54710}; call(G.large_227, undefined, t108178, uint32_t(1)); })); t108176.next();) { const Value t108177 = listOf(t108176.now()); Value a2_54715 = element(t108177, 0.0); Value b_54716 = element(t108177, 1.0); Value q2_54717 = element(t108177, 2.0); Value a0_54718 = element(t108177, 3.0); Value a1_54719 = element(t108177, 4.0);
{ double j_54720 = 0.0;
for (; (j_54720 <= 16.0); (j_54720 = (j_54720 + 1.0))) {
{
Value g_54721 = ({ const Value t108180[] = {({ const Value t108181[] = {a0_54718, a1_54719, Value((j_54720 / 16.0))}; call(G.mix2_189, undefined, t108181, uint32_t(3)); })}; call(G.rad_190, undefined, t108180, uint32_t(1)); }); double X_54722 = (num(add(a2_54715, Value(((std::cos(num(g_54721)) * num(q2_54717)) * 0.8)))) - num(x_54711)); double Y_54723 = ((num(b_54716) - ((std::sin(num(g_54721)) * num(q2_54717)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54722)), r4_54712, 0)) {
(void)(y_54714 = ({ double t108182 = y_54714; Jmin(t108182, (Y_54723 - (num(tilt2_54713) * std::sqrt(((num(r4_54712) * num(r4_54712)) - (X_54722 * X_54722)))))); }));
}
}
} }
}
return Value(y_54714);
}
// function 10686
Value w8006(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56018 = c.fn->held_()[0]; const Value top3_56019 = c.fn->held_()[1];  Value P15_56020 = c[0]; Value w_56021 = c[1]; Value h4_56022 = c[2]; 
{ double e_56023 = 0.0;
for (; (e_56023 < 9.0); (e_56023 = (e_56023 + 1.0))) {
{
double a2_56024 = (((e_56023 / 8.0) - 0.5) * 1.9); double l_56025 = (num(h4_56022) * (0.72 + (0.24 * num(({ const Value t111059[] = {Value(e_56023), Value(5.0)}; call(G.hash_268, undefined, t111059, uint32_t(2)); }))))); double X_56026 = ((num(w_56021) / 2.0) + ((l_56025 * 0.62) * std::sin(a2_56024))); double Y_56027 = (l_56025 * std::cos((a2_56024 * 0.75))); double k_56028 = (0.7 + (0.4 * num(({ const Value t111060[] = {Value(e_56023), Value(8.0)}; call(G.hash_268, undefined, t111060, uint32_t(2)); }))));
(void)({ const Value t111061 = P15_56020; ({ const Value t111062[] = {glue({TX(89), Value(((num(w_56021) / 2.0) - 2.0)), TX(6904), Value(((((num(w_56021) / 2.0) + X_56026) / 2.0) - 5.0)), TX(1), Value((Y_56027 * 0.6)), TX(67), Value(X_56026), TX(1), Value(Y_56027), TX(90), Value(((((num(w_56021) / 2.0) + X_56026) / 2.0) + 5.0)), TX(1), Value((Y_56027 * 0.5)), TX(67), Value(((num(w_56021) / 2.0) + 2.0)), TX(6905)}), ({ const Value t111063 = q2_56018; ({ const Value t111064[] = {Value(function(w8007, "", 1, {Value(k_56028)}, 2))}; invoke(t111063, NM(16), SITE(74046), t111064, uint32_t(1)); }); })}; invoke(t111061, NM(116), SITE(74047), t111062, uint32_t(2)); }); });
if (truthy(top3_56019)) {
(void)({ const Value t111065 = P15_56020; ({ const Value t111066[] = {({ const Value t111067[] = {Value(X_56026), Value((Y_56027 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t111067, uint32_t(3)); }), ({ const Value t111068 = top3_56019; ({ const Value t111069[] = {Value(function(w8008, "", 1, {Value(k_56028)}, 2))}; invoke(t111068, NM(16), SITE(74048), t111069, uint32_t(1)); }); })}; invoke(t111065, NM(116), SITE(74049), t111066, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// side 10714
Value w8011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; Value w_56043 = c[1]; Value h4_56044 = c[2]; 
(void)({ const Value t111101 = P15_56042; ({ const Value t111102[] = {({ const Value t111103[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), add(h4_56044, Value(4.0))}; call(G.bx_400, undefined, t111103, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t111101, NM(116), SITE(74060), t111102, uint32_t(2)); }); });
(void)({ const Value t111104 = P15_56042; ({ const Value t111105[] = {({ const Value t111106[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), add(h4_56044, Value(4.0))}; call(G.bx_400, undefined, t111106, uint32_t(4)); }), Value(0.0), h4_56044, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111104, NM(127), SITE(74061), t111105, uint32_t(4)); }); });
(void)({ const Value t111107 = P15_56042; ({ const Value t111108[] = {({ const Value t111109[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111109, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111107, NM(116), SITE(74062), t111108, uint32_t(2)); }); });
(void)({ const Value t111110 = P15_56042; ({ const Value t111111[] = {glue({TX(6908), w_56043, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t111110, NM(117), SITE(74063), t111111, uint32_t(4)); }); });
(void)({ const Value t111112 = P15_56042; ({ const Value t111113[] = {({ const Value t111114[] = {Value(1.0), Value(1.0), Value((num(w_56043) - 1.0)), Value((num(h4_56044) - 1.0))}; call(G.bx_400, undefined, t111114, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t111112, NM(117), SITE(74064), t111113, uint32_t(4)); }); });
(void)f64(P15_56042, w_56043);
return undefined;
}
// nose 13923
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56794 = c[0]; 
(void)({ const Value t114146 = P15_56794; ({ const Value t114147[] = {({ const Value t114148[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t114148, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114146, NM(116), SITE(74938), t114147, uint32_t(3)); }); });
(void)({ const Value t114149[] = {P15_56794, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t114149, uint32_t(4)); });
(void)f130(P15_56794, made(SHAPE(1424), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8278, "lamps", 1, {}, 0))}));
(void)({ const Value t114150 = P15_56794; ({ const Value t114151[] = {({ const Value t114152[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t114152, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114150, NM(117), SITE(74939), t114151, uint32_t(4)); }); });
(void)({ const Value t114153 = P15_56794; ({ const Value t114154[] = {({ const Value t114155[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t114155, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t114153, NM(116), SITE(74940), t114154, uint32_t(3)); }); });
return undefined;
}
// function 14458
Value w8320(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56907 = c.fn->held_()[0]; const Value O2_56908 = c.fn->held_()[1];   
{ double j_56909 = 0.0;
for (; (j_56909 < 9.0); (j_56909 = (j_56909 + 1.0))) {
{ double i_56910 = (-10.0);
for (; (i_56910 < 11.0); (i_56910 = (i_56910 + 1.0))) {
{
double x_56911 = ({ double t114695 = (i_56910 * 12.0); (t114695 + (double(i32(j_56909) & i32(1.0)) * 6.0)); }); double y_56912 = (294.0 + (j_56909 * 8.4)); double q2_56913 = Jmod((({ double t114696 = (i_56910 * 7.0); (t114696 + (j_56909 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114697 = P15_56907; ({ const Value t114698[] = {({ const Value t114699[] = {Value(x_56911), Value(y_56912), Value(6.6)}; call(G.ov3_446, undefined, t114699, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56913)}; invoke(t114697, NM(116), SITE(75115), t114698, uint32_t(2)); }); });
(void)({ const Value t114700 = P15_56907; ({ const Value t114701[] = {({ const Value t114702[] = {Value((x_56911 + 1.4)), Value((y_56912 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114702, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114700, NM(116), SITE(75116), t114701, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114703 = P15_56907; ({ const Value t114704[] = {O2_56908, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114703, NM(127), SITE(75117), t114704, uint32_t(4)); }); });
return undefined;
}
// rear 16638
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57367 = c[0]; 
Value B14_57368 = ({ const Value t117582[] = {G.S6_585, TX(7441)}; call(G.hull_578, undefined, t117582, uint32_t(2)); });
(void)({ const Value t117583 = P15_57367; ({ const Value t117584[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117583, NM(150), SITE(76106), t117584, uint32_t(3)); }); });
(void)({ const Value t117585 = P15_57367; ({ const Value t117586[] = {({ const Value t117587[] = {TX(7442)}; call(G.m_577, undefined, t117587, uint32_t(1)); }), TX(70)}; invoke(t117585, NM(116), SITE(76107), t117586, uint32_t(2)); }); });
(void)({ const Value t117588 = P15_57367; ({ const Value t117589[] = {B14_57368}; invoke(t117588, NM(116), SITE(76108), t117589, uint32_t(1)); }); });
(void)({ const Value t117590[] = {P15_57367, B14_57368, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117590, uint32_t(6)); });
if (!truthy(get(get(P15_57367, NM(171), SITE(76109)), NM(1194), SITE(76110)))) {
(void)({ const Value t117591 = P15_57367; ({ const Value t117592[] = {({ const Value t117593[] = {TX(7443)}; call(G.s_576, undefined, t117593, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117591, NM(135), SITE(76111), t117592, uint32_t(4)); }); });
}
Value G23_57369 = ({ const Value t117594[] = {TX(7444)}; call(G.m_577, undefined, t117594, uint32_t(1)); });
(void)({ const Value t117595 = P15_57367; ({ const Value t117596[] = {G23_57369, TX(70)}; invoke(t117595, NM(116), SITE(76112), t117596, uint32_t(2)); }); });
(void)({ const Value t117597 = P15_57367; ({ const Value t117598[] = {({ const Value t117599[] = {TX(7445)}; call(G.m_577, undefined, t117599, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117597, NM(127), SITE(76113), t117598, uint32_t(4)); }); });
(void)({ const Value t117600 = P15_57367; ({ const Value t117601[] = {G23_57369, Value(0.4), TX(123), Value(0.6)}; invoke(t117600, NM(117), SITE(76114), t117601, uint32_t(4)); }); });
(void)({ const Value t117602 = P15_57367; ({ const Value t117603[] = {({ const Value t117604[] = {TX(7446)}; call(G.s_576, undefined, t117604, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117602, NM(117), SITE(76115), t117603, uint32_t(4)); }); });
(void)({ const Value t117605 = P15_57367; ({ const Value t117606[] = {({ const Value t117607[] = {TX(7447)}; call(G.s_576, undefined, t117607, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117605, NM(135), SITE(76116), t117606, uint32_t(4)); }); });
(void)({ const Value t117608 = P15_57367; ({ const Value t117609[] = {({ const Value t117610[] = {TX(7448)}; call(G.s_576, undefined, t117610, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117608, NM(128), SITE(76117), t117609, uint32_t(4)); }); });
(void)({ const Value t117611 = P15_57367; ({ const Value t117612[] = {({ const Value t117613[] = {TX(7449)}; call(G.m_577, undefined, t117613, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117611, NM(127), SITE(76118), t117612, uint32_t(4)); }); });
(void)({ const Value t117614 = P15_57367; ({ const Value t117615[] = {({ const Value t117616[] = {TX(7450)}; call(G.m_577, undefined, t117616, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117614, NM(116), SITE(76119), t117615, uint32_t(3)); }); });
(void)({ const Value t117617 = P15_57367; ({ const Value t117618[] = {({ const Value t117619[] = {TX(7450)}; call(G.m_577, undefined, t117619, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117617, NM(117), SITE(76120), t117618, uint32_t(4)); }); });
(void)({ const Value t117620 = P15_57367; ({ const Value t117621[] = {({ const Value t117622[] = {TX(7451)}; call(G.m_577, undefined, t117622, uint32_t(1)); }), TX(70)}; invoke(t117620, NM(116), SITE(76121), t117621, uint32_t(2)); }); });
{ double i_57371 = 0.0;
for (; (i_57371 < 8.0); (i_57371 = (i_57371 + 1.0))) {
(void)({ const Value t117624 = P15_57367; ({ const Value t117625[] = {({ const Value t117626[] = {glue({TX(7452), Value((77.6 + (i_57371 * 1.34))), TX(160), Value((78.8 + (i_57371 * 1.4))), TX(7453), Value((77.6 + (i_57371 * 1.34)))})}; call(G.s_576, undefined, t117626, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117624, NM(117), SITE(76122), t117625, uint32_t(4)); }); });
} }
(void)({ const Value t117627 = P15_57367; ({ const Value t117628[] = {TX(287), ({ const Value t117629[] = {TX(7454)}; call(G.m_577, undefined, t117629, uint32_t(1)); }), TX(6947)}; invoke(t117627, NM(133), SITE(76123), t117628, uint32_t(3)); }); });
Value L5_57370 = ({ const Value t117630[] = {TX(7455)}; call(G.m_577, undefined, t117630, uint32_t(1)); });
(void)({ const Value t117631 = P15_57367; ({ const Value t117632[] = {L5_57370, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117631, NM(116), SITE(76124), t117632, uint32_t(2)); }); });
(void)({ const Value t117633 = P15_57367; ({ const Value t117634[] = {TX(143), ({ const Value t117635[] = {TX(7456)}; call(G.s_576, undefined, t117635, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117633, NM(133), SITE(76125), t117634, uint32_t(3)); }); });
(void)({ const Value t117636 = P15_57367; ({ const Value t117637[] = {TX(60), ({ const Value t117638[] = {TX(7457)}; call(G.s_576, undefined, t117638, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117636, NM(133), SITE(76126), t117637, uint32_t(3)); }); });
(void)({ const Value t117639 = P15_57367; ({ const Value t117640[] = {TX(279), ({ const Value t117641[] = {TX(7458)}; call(G.s_576, undefined, t117641, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117639, NM(133), SITE(76127), t117640, uint32_t(3)); }); });
(void)({ const Value t117642 = P15_57367; ({ const Value t117643[] = {TX(279), ({ const Value t117644[] = {TX(7459)}; call(G.s_576, undefined, t117644, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117642, NM(133), SITE(76128), t117643, uint32_t(3)); }); });
(void)({ const Value t117645 = P15_57367; ({ const Value t117646[] = {({ const Value t117647[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117647, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117645, NM(129), SITE(76129), t117646, uint32_t(2)); }); });
(void)({ const Value t117648 = P15_57367; ({ const Value t117649[] = {TX(144), ({ const Value t117650[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117650, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117648, NM(133), SITE(76130), t117649, uint32_t(3)); }); });
(void)({ const Value t117651 = P15_57367; ({ const Value t117652[] = {L5_57370, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117651, NM(127), SITE(76131), t117652, uint32_t(4)); }); });
{ double y_57372 = 55.4;
for (; (y_57372 < 63.0); (void)(y_57372 = (y_57372 + 1.9))) {
(void)({ const Value t117654 = P15_57367; ({ const Value t117655[] = {glue({TX(7460), Value(y_57372), TX(7461)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117654, NM(117), SITE(76132), t117655, uint32_t(4)); }); });
} }
(void)({ const Value t117656 = P15_57367; ({ const Value t117657[] = {TX(7462), Value(0.5), TX(70), Value(0.7)}; invoke(t117656, NM(128), SITE(76133), t117657, uint32_t(4)); }); });
(void)({ const Value t117658 = P15_57367; ({ const Value t117659[] = {L5_57370, Value(0.4), TX(123), Value(0.7)}; invoke(t117658, NM(117), SITE(76134), t117659, uint32_t(4)); }); });
(void)({ const Value t117660 = P15_57367; ({ const Value t117661[] = {({ const Value t117662[] = {TX(7463)}; call(G.s_576, undefined, t117662, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117660, NM(128), SITE(76135), t117661, uint32_t(4)); }); });
(void)({ const Value t117663[] = {P15_57367, B14_57368, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117663, uint32_t(6)); });
(void)({ const Value t117664 = P15_57367; ({ const Value t117665[] = {({ const Value t117666[] = {TX(7464)}; call(G.m_577, undefined, t117666, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117664, NM(127), SITE(76136), t117665, uint32_t(4)); }); });
(void)({ const Value t117667 = P15_57367; ({ const Value t117668[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117667, NM(136), SITE(76137), t117668, uint32_t(4)); }); });
(void)({ const Value t117669 = P15_57367; ({ const Value t117670[] = {TX(7465), Value(0.35), TX(123), Value(0.45)}; invoke(t117669, NM(117), SITE(76138), t117670, uint32_t(4)); }); });
(void)({ const Value t117671 = P15_57367; ({ const Value t117672[] = {({ const Value t117673[] = {TX(7466)}; call(G.s_576, undefined, t117673, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117671, NM(128), SITE(76139), t117672, uint32_t(4)); }); });
(void)({ const Value t117674 = P15_57367; ({ const Value t117675[] = {({ const Value t117676[] = {TX(7467)}; call(G.m_577, undefined, t117676, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t117674, NM(127), SITE(76140), t117675, uint32_t(4)); }); });
(void)({ const Value t117677 = P15_57367; ({ const Value t117678[] = {({ const Value t117679[] = {TX(7468)}; call(G.s_576, undefined, t117679, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117677, NM(129), SITE(76141), t117678, uint32_t(2)); }); });
(void)({ const Value t117680 = P15_57367; ({ const Value t117681[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117680, NM(153), SITE(76142), t117681, uint32_t(4)); }); });
(void)({ const Value t117682 = P15_57367; ({ const Value t117683[] = {({ const Value t117684[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117684, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117682, NM(128), SITE(76143), t117683, uint32_t(4)); }); });
return undefined;
}
// function 19234
Value w8547(const Call& c) { (void)c;   const Value i_57859 = c.fn->held_()[0];  Value t_57860 = c[0]; 
Value m3_57861 = ({ const Value t121292 = t_57860; ({ const Value t121293[] = {regex(TX(8152), "")}; invoke(t121292, NM(309), SITE(77417), t121293, uint32_t(1)); }); });
if (!truthy(m3_57861)) {
throw Thrown{({ const Value t121294[] = {add(add(add(TX(8153), i_57859), TX(2954)), t_57860)}; call(global(NM(1619), SITE(77418)), undefined, t121294, uint32_t(1)); })};
}
const Value t121302 = listOf(({ const Value t121300 = ({ const Value t121298 = ({ const Value t121296 = ({ const Value t121295 = element(m3_57861, 2.0); invoke(t121295, NM(328), SITE(77419), nullptr, uint32_t(0)); }); ({ const Value t121297[] = {regex(TX(244), "")}; invoke(t121296, NM(20), SITE(77420), t121297, uint32_t(1)); }); }); ({ const Value t121299[] = {global(NM(332), SITE(77421))}; invoke(t121298, NM(70), SITE(77422), t121299, uint32_t(1)); }); }); ({ const Value t121301[] = {global(NM(305), SITE(77423))}; invoke(t121300, NM(16), SITE(77424), t121301, uint32_t(1)); }); })); Value t121303 = element(t121302, 0.0); if (t121303.undef()) t121303 = Value(0.0); Value k_57862 = t121303; Value t121304 = element(t121302, 1.0); if (t121304.undef()) t121304 = Value(10.0); Value reach9_57863 = t121304; Value t121305 = element(t121302, 2.0); if (t121305.undef()) t121305 = Value(1.0); Value soft9_57864 = t121305; Value t121306 = element(t121302, 3.0); if (t121306.undef()) t121306 = Value(0.15); Value a2_57865 = t121306; Value t121307 = element(t121302, 4.0); if (t121307.undef()) t121307 = Value(0.15); Value b_57866 = t121307;
return made(SHAPE(1440), {element(m3_57861, 1.0), k_57862, reach9_57863, (truthy(({ const Value t121308 = regex(TX(196), ""); ({ const Value t121309[] = {element(m3_57861, 1.0)}; invoke(t121308, NM(72), SITE(77425), t121309, uint32_t(1)); }); })) ? reach9_57863 : soft9_57864), a2_57865, b_57866, element(m3_57861, 3.0)});
}
// skull 19994
Value w8599(const Call& c) { Globals& G = *now_; (void)c;     Value x_58020 = c[0]; Value y_58021 = c[1]; 
return listed({({ const Value t121587[] = {x_58020, Value((num(y_58021) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121587, uint32_t(3)); }), ({ const Value t121588[] = {x_58020, Value((num(y_58021) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121588, uint32_t(3)); }), ({ const Value t121589[] = {x_58020, add(y_58021, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121589, uint32_t(3)); }), ({ const Value t121590[] = {x_58020, add(y_58021, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121590, uint32_t(3)); })});
}
// split 20085
Value w8623(const Call& c) { (void)c;     Value t_58079 = c[0]; 
return ({ const Value t121703 = ({ const Value t121701 = ({ const Value t121699 = ({ const Value t121696 = Value(array()); ({ const Value t121697[] = {({ const Value t121698 = t_58079; truthy(t121698) ? t121698 : Value(array()); })}; invoke(t121696, NM(358), SITE(77659), t121697, uint32_t(1)); }); }); ({ const Value t121700[] = {Value(function(w8624, "", 1, {}, 2))}; invoke(t121699, NM(206), SITE(77660), t121700, uint32_t(1)); }); }); ({ const Value t121702[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t121701, NM(16), SITE(77661), t121702, uint32_t(1)); }); }); ({ const Value t121704[] = {global(NM(332), SITE(77662))}; invoke(t121703, NM(70), SITE(77663), t121704, uint32_t(1)); }); });
}
// redTurn 25489
Value w8732(const Call& c) { (void)c;     Value P15_58435 = c[0]; Value d_58436 = c[1]; 
Value t_58437 = (equal(get(get(P15_58435, NM(171), SITE(78000)), NM(66), SITE(78001)), TX(8183)) ? Value(1.0) : ({ const Value t122405 = ({ Value t122403; t122403 = ({ const Value t122404 = get(get(P15_58435, NM(171), SITE(77997)), NM(66), SITE(77998)); if (t122404.none()) goto L122402; get(t122404, NM(610), SITE(77999)); }); L122402: t122403; }); truthy(t122405) ? t122405 : Value(0.0); }));
if (less(t_58437, Value(0.01), 1)) {
(void)({ const Value t122406 = P15_58435; ({ const Value t122407[] = {d_58436, listed({Value(255.0), Value(72.0), Value(56.0)}), t_58437}; invoke(t122406, NM(129), SITE(78002), t122407, uint32_t(3)); }); });
}
return undefined;
}
// function 27552
Value w8828(const Call& c) { (void)c;   const Value q2_58874 = c.fn->held_()[0];  Value v_58889 = c[0]; 
return f8826(v_58889, Value(1.0), q2_58874);
}
// bonnet 30411
Value w8959(const Call& c) { (void)c;     Value P15_59545 = c[0]; 
Value mid6_59546 = TX(9751); Value wl_59547 = TX(9752); Value wr_59548 = TX(9753);
(void)({ const Value t130641 = P15_59545; ({ const Value t130642[] = {mid6_59546, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130641, NM(127), SITE(81007), t130642, uint32_t(4)); }); });
(void)({ const Value t130643 = P15_59545; ({ const Value t130644[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130643, NM(117), SITE(81008), t130644, uint32_t(4)); }); });
for (Walk t130645(listed({wl_59547, wr_59548})); t130645.next();) { Value d_59549 = t130645.now();
{
(void)({ const Value t130646 = P15_59545; ({ const Value t130647[] = {d_59549, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130646, NM(127), SITE(81009), t130647, uint32_t(4)); }); });
(void)({ const Value t130648 = P15_59545; ({ const Value t130649[] = {d_59549, Value(0.4), TX(123), Value(0.5)}; invoke(t130648, NM(117), SITE(81010), t130649, uint32_t(4)); }); });
}
}
return undefined;
}
// s2 30747
Value f8975(Value d_59634, Value P15_59631, Value c2_59632) { 
(void)({ const Value t131235 = P15_59631; ({ const Value t131236[] = {d_59634, c2_59632}; invoke(t131235, NM(129), SITE(81235), t131236, uint32_t(2)); }); });
(void)({ const Value t131237 = P15_59631; ({ const Value t131238[] = {d_59634, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t131237, NM(128), SITE(81236), t131238, uint32_t(4)); }); });
return undefined;
}
// H7 31923
Value f9025(double k_59962) { 
return glue({TX(89), Value(((-9.6) * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59962)), TX(1), Value((66.4 + ((k_59962 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59962)), TX(1), Value((66.4 + ((k_59962 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59962)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59962)), TX(10273), Value((8.4 * k_59962)), TX(10274), Value((6.0 * k_59962)), TX(10275), Value((3.0 * k_59962)), TX(1), Value((52.6 - ((k_59962 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59962 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59962)), TX(1), Value((52.6 - ((k_59962 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59962)), TX(10275), Value(((-8.4) * k_59962)), TX(10274), Value(((-9.8) * k_59962)), TX(10273), Value(((-10.6) * k_59962)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(91)});
}
// function 33583
Value w9078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
(void)({ const Value t136176[] = {P15_60379, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136176, uint32_t(6)); });
(void)({ const Value t136177[] = {P15_60379, ({ const Value t136178[] = {TX(10839)}; call(G.half_737, undefined, t136178, uint32_t(1)); }), ({ const Value t136179[] = {TX(10840)}; call(G.half_737, undefined, t136179, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t136177, uint32_t(5)); });
(void)({ const Value t136180 = P15_60379; ({ const Value t136181[] = {({ const Value t136182[] = {TX(10841)}; call(G.run2_740, undefined, t136182, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136180, NM(117), SITE(83148), t136181, uint32_t(4)); }); });
(void)({ const Value t136183 = P15_60379; ({ const Value t136184[] = {({ const Value t136185[] = {TX(10842)}; call(G.run2_740, undefined, t136185, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136183, NM(117), SITE(83149), t136184, uint32_t(4)); }); });
(void)({ const Value t136186 = P15_60379; ({ const Value t136187[] = {({ const Value t136188[] = {TX(10843)}; call(G.half_737, undefined, t136188, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t136186, NM(127), SITE(83150), t136187, uint32_t(4)); }); });
(void)({ const Value t136189 = P15_60379; ({ const Value t136190[] = {({ const Value t136191[] = {TX(10844)}; call(G.run2_740, undefined, t136191, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136189, NM(128), SITE(83151), t136190, uint32_t(4)); }); });
(void)({ const Value t136192 = P15_60379; ({ const Value t136193[] = {({ const Value t136194[] = {TX(10845)}; call(G.shut_739, undefined, t136194, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136192, NM(135), SITE(83152), t136193, uint32_t(4)); }); });
(void)({ const Value t136195 = P15_60379; ({ const Value t136196[] = {({ const Value t136197[] = {TX(10846)}; call(G.run2_740, undefined, t136197, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t136195, NM(128), SITE(83153), t136196, uint32_t(4)); }); });
(void)({ const Value t136198 = P15_60379; ({ const Value t136199[] = {({ const Value t136200[] = {TX(10847)}; call(G.half_737, undefined, t136200, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t136198, NM(116), SITE(83154), t136199, uint32_t(3)); }); });
return undefined;
}
// front 33756
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60407 = c[0]; 
(void)({ const Value t136456 = P15_60407; ({ const Value t136457[] = {({ const Value t136458[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136458, uint32_t(4)); }), TX(70)}; invoke(t136456, NM(116), SITE(83241), t136457, uint32_t(2)); }); });
(void)({ const Value t136459 = P15_60407; ({ const Value t136460[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136459, NM(150), SITE(83242), t136460, uint32_t(3)); }); });
(void)({ const Value t136461[] = {P15_60407, ({ const Value t136462[] = {G.E48f_903}; call(G.half_737, undefined, t136462, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136461, uint32_t(6)); });
(void)({ const Value t136463[] = {P15_60407, ({ const Value t136464[] = {TX(10896)}; call(G.half_737, undefined, t136464, uint32_t(1)); }), ({ const Value t136465[] = {TX(10897)}; call(G.half_737, undefined, t136465, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136463, uint32_t(5)); });
(void)({ const Value t136466 = P15_60407; ({ const Value t136467[] = {({ const Value t136468[] = {TX(10898)}; call(G.run2_740, undefined, t136468, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136466, NM(117), SITE(83243), t136467, uint32_t(4)); }); });
(void)({ const Value t136469 = P15_60407; ({ const Value t136470[] = {({ const Value t136471[] = {TX(10899)}; call(G.run2_740, undefined, t136471, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136469, NM(117), SITE(83244), t136470, uint32_t(4)); }); });
(void)({ const Value t136472 = P15_60407; ({ const Value t136473[] = {({ const Value t136474[] = {TX(10900)}; call(G.half_737, undefined, t136474, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136472, NM(127), SITE(83245), t136473, uint32_t(4)); }); });
(void)({ const Value t136475 = P15_60407; ({ const Value t136476[] = {({ const Value t136477[] = {TX(10901)}; call(G.shut_739, undefined, t136477, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136475, NM(135), SITE(83246), t136476, uint32_t(4)); }); });
(void)({ const Value t136478 = P15_60407; ({ const Value t136479[] = {({ const Value t136480[] = {TX(10902)}; call(G.run2_740, undefined, t136480, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136478, NM(128), SITE(83247), t136479, uint32_t(4)); }); });
(void)({ const Value t136481 = P15_60407; ({ const Value t136482[] = {({ const Value t136483[] = {TX(10903)}; call(G.arch_738, undefined, t136483, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136481, NM(117), SITE(83248), t136482, uint32_t(4)); }); });
(void)({ const Value t136484 = P15_60407; ({ const Value t136485[] = {({ const Value t136486[] = {TX(10904)}; call(G.arch_738, undefined, t136486, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136484, NM(117), SITE(83249), t136485, uint32_t(4)); }); });
if (truthy(({ const Value t136487[] = {P15_60407}; call(G.LIT2_752, undefined, t136487, uint32_t(1)); }))) {
{
(void)({ const Value t136488 = P15_60407; ({ const Value t136489[] = {({ const Value t136490[] = {TX(10905)}; call(G.shut_739, undefined, t136490, uint32_t(1)); }), TX(70)}; invoke(t136488, NM(129), SITE(83250), t136489, uint32_t(2)); }); });
(void)({ const Value t136491 = P15_60407; ({ const Value t136492[] = {({ const Value t136493[] = {TX(10906)}; call(G.shut_739, undefined, t136493, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136491, NM(135), SITE(83251), t136492, uint32_t(4)); }); });
(void)({ const Value t136494 = P15_60407; ({ const Value t136495[] = {TX(117), ({ const Value t136496[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136496, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136494, NM(133), SITE(83252), t136495, uint32_t(3)); }); });
(void)({ const Value t136497 = P15_60407; ({ const Value t136498[] = {({ const Value t136499[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136499, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136497, NM(128), SITE(83253), t136498, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136500 = P15_60407; ({ const Value t136501[] = {({ const Value t136502[] = {TX(10907)}; call(G.run2_740, undefined, t136502, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136500, NM(128), SITE(83254), t136501, uint32_t(4)); }); });
(void)({ Value t136504; t136504 = ({ const Value t136505 = get(get(P15_60407, NM(171), SITE(83255)), NM(717), SITE(83256)); if (t136505.none()) goto L136503; ({ const Value t136506[] = {made(SHAPE(1463), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136505, NM(2), SITE(83257), t136506, uint32_t(1)); }); }); L136503: t136504; });
}
}
(void)({ const Value t136507 = P15_60407; ({ const Value t136508[] = {({ const Value t136509[] = {TX(10908)}; call(G.half_737, undefined, t136509, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136507, NM(127), SITE(83258), t136508, uint32_t(4)); }); });
(void)({ const Value t136510 = P15_60407; ({ const Value t136511[] = {({ const Value t136512[] = {TX(10909)}; call(G.arch_738, undefined, t136512, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136510, NM(117), SITE(83259), t136511, uint32_t(4)); }); });
(void)({ const Value t136513 = P15_60407; ({ const Value t136514[] = {({ const Value t136515[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136515, uint32_t(4)); }), TX(70)}; invoke(t136513, NM(129), SITE(83260), t136514, uint32_t(2)); }); });
(void)({ const Value t136516 = P15_60407; ({ const Value t136517[] = {({ const Value t136518[] = {TX(10910)}; call(G.half_737, undefined, t136518, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136516, NM(127), SITE(83261), t136517, uint32_t(4)); }); });
Value u_60408 = ({ const Value t136519[] = {TX(10911)}; call(G.shut_739, undefined, t136519, uint32_t(1)); });
(void)({ const Value t136520 = P15_60407; ({ const Value t136521[] = {u_60408, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136520, NM(129), SITE(83262), t136521, uint32_t(2)); }); });
(void)({ const Value t136522 = P15_60407; ({ const Value t136523[] = {TX(7020), ({ const Value t136524[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136524, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136522, NM(133), SITE(83263), t136523, uint32_t(3)); }); });
(void)({ const Value t136525 = P15_60407; ({ const Value t136526[] = {TX(143), ({ const Value t136527[] = {TX(10912)}; call(G.shut_739, undefined, t136527, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136525, NM(133), SITE(83264), t136526, uint32_t(3)); }); });
{ double x_60411 = 34.0;
for (; (x_60411 < 65.0); (void)(x_60411 = (x_60411 + 2.2))) {
(void)({ const Value t136529 = P15_60407; ({ const Value t136530[] = {glue({TX(89), Value(x_60411), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136529, NM(128), SITE(83265), t136530, uint32_t(4)); }); });
} }
Value f3_60409 = ({ const Value t136531[] = {TX(10914)}; call(G.shut_739, undefined, t136531, uint32_t(1)); });
(void)({ const Value t136532 = P15_60407; ({ const Value t136533[] = {f3_60409, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136532, NM(129), SITE(83266), t136533, uint32_t(2)); }); });
(void)({ const Value t136534 = P15_60407; ({ const Value t136535[] = {({ const Value t136536[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136536, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136534, NM(129), SITE(83267), t136535, uint32_t(2)); }); });
(void)({ const Value t136537 = P15_60407; ({ const Value t136538[] = {({ const Value t136539[] = {TX(10915)}; call(G.shut_739, undefined, t136539, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136537, NM(129), SITE(83268), t136538, uint32_t(2)); }); });
{ double x_60412 = 50.0;
for (; (x_60412 < 64.0); (void)(x_60412 = (x_60412 + 2.0))) {
(void)({ const Value t136541 = P15_60407; ({ const Value t136542[] = {glue({TX(89), Value(x_60412), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136541, NM(128), SITE(83269), t136542, uint32_t(4)); }); });
} }
(void)({ const Value t136543 = P15_60407; ({ const Value t136544[] = {f3_60409, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136543, NM(135), SITE(83270), t136544, uint32_t(4)); }); });
(void)({ const Value t136545 = P15_60407; ({ const Value t136546[] = {({ const Value t136547[] = {TX(10917)}; call(G.half_737, undefined, t136547, uint32_t(1)); }), TX(70)}; invoke(t136545, NM(116), SITE(83271), t136546, uint32_t(2)); }); });
for (Walk t136548(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136548.next();) { const Value t136549 = listOf(t136548.now()); Value a2_60413 = element(t136549, 0.0); Value b_60414 = element(t136549, 1.0);
{
(void)({ const Value t136550 = P15_60407; ({ const Value t136551[] = {({ const Value t136552[] = {glue({TX(8485), a2_60413, TX(10918), a2_60413, TX(10919), add(a2_60413, Value(0.8)), TX(10920), Value((num(b_60414) - 0.6)), TX(10921), b_60414, TX(8487), b_60414, TX(253)})}; call(G.half_737, undefined, t136552, uint32_t(1)); }), TX(70)}; invoke(t136550, NM(116), SITE(83272), t136551, uint32_t(2)); }); });
for (Walk t136553(listed({Value(10.0), Value(30.0)})); t136553.next();) { Value x_60415 = t136553.now();
(void)({ const Value t136554 = P15_60407; ({ const Value t136555[] = {({ const Value t136556[] = {x_60415, a2_60413, Value(1.4), Value((num(b_60414) - num(a2_60413)))}; call(G.box4_742, undefined, t136556, uint32_t(4)); }), TX(281)}; invoke(t136554, NM(129), SITE(83273), t136555, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136557 = P15_60407; ({ const Value t136558[] = {({ const Value t136559[] = {TX(10922)}; call(G.half_737, undefined, t136559, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136557, NM(127), SITE(83274), t136558, uint32_t(4)); }); });
(void)({ const Value t136560 = P15_60407; ({ const Value t136561[] = {({ const Value t136562[] = {TX(10923)}; call(G.half_737, undefined, t136562, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136560, NM(116), SITE(83275), t136561, uint32_t(3)); }); });
(void)({ const Value t136563 = P15_60407; ({ const Value t136564[] = {({ const Value t136565[] = {TX(10924)}; call(G.half_737, undefined, t136565, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136563, NM(116), SITE(83276), t136564, uint32_t(3)); }); });
for (Walk t136566(listed({Value(10.0), Value(30.0)})); t136566.next();) { Value x_60416 = t136566.now();
for (Walk t136567(listed({Value(17.4), Value(23.4)})); t136567.next();) { Value y_60417 = t136567.now();
(void)({ const Value t136568 = P15_60407; ({ const Value t136569[] = {({ const Value t136570[] = {x_60416, y_60417, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136570, uint32_t(4)); }), TX(281)}; invoke(t136568, NM(129), SITE(83277), t136569, uint32_t(2)); }); });
}
}
Value lip_60410 = ({ const Value t136571[] = {TX(10925)}; call(G.half_737, undefined, t136571, uint32_t(1)); });
(void)({ const Value t136572 = P15_60407; ({ const Value t136573[] = {lip_60410, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136572, NM(116), SITE(83278), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = P15_60407; ({ const Value t136575[] = {lip_60410, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136574, NM(127), SITE(83279), t136575, uint32_t(4)); }); });
(void)({ const Value t136576 = P15_60407; ({ const Value t136577[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136576, NM(136), SITE(83280), t136577, uint32_t(4)); }); });
(void)({ const Value t136578 = P15_60407; ({ const Value t136579[] = {({ const Value t136580[] = {TX(10926)}; call(G.run2_740, undefined, t136580, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136578, NM(128), SITE(83281), t136579, uint32_t(4)); }); });
return undefined;
}
// function 35612
Value w9220(const Call& c) { (void)c;     Value t_61195 = c[0]; 
const Value t139891 = listOf(({ const Value t139889 = ({ const Value t139887 = ({ const Value t139885 = t_61195; ({ const Value t139886[] = {TX(253), TX(2)}; invoke(t139885, NM(1662), SITE(84277), t139886, uint32_t(2)); }); }); ({ const Value t139888[] = {TX(1)}; invoke(t139887, NM(20), SITE(84278), t139888, uint32_t(1)); }); }); ({ const Value t139890[] = {global(NM(305), SITE(84279))}; invoke(t139889, NM(16), SITE(84280), t139890, uint32_t(1)); }); })); Value x_61196 = element(t139891, 0.0); Value y_61197 = element(t139891, 1.0);
return listed({x_61196, y_61197, ({ const Value t139892 = t_61195; ({ const Value t139893[] = {TX(253)}; invoke(t139892, NM(202), SITE(84281), t139893, uint32_t(1)); }); })});
}
// l 35674
Value w9235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61258 = c[0]; Value t139993 = c[1]; if (t139993.undef()) t139993 = Value(0.4); Value w_61259 = t139993; Value t139994 = c[2]; if (t139994.undef()) t139994 = TX(70); Value col_61260 = t139994; Value t139995 = c[3]; if (t139995.undef()) t139995 = Value(0.8); Value a2_61261 = t139995; Value t139996 = c[4]; if (t139996.undef()) t139996 = Value(0.0); Value o_61262 = t139996; 
(void)({ const Value t139997 = get(self, NM(892), SITE(84321)); ({ const Value t139998[] = {({ const Value t139999 = self; ({ const Value t140000[] = {t_61258, Value(false), o_61262}; invoke(t139999, NM(473), SITE(84322), t140000, uint32_t(3)); }); }), w_61259, col_61260, a2_61261}; invoke(t139997, NM(117), SITE(84323), t139998, uint32_t(4)); }); });
return undefined;
}
// ground 35714
Value w9244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61313 = c[0]; Value t140061 = c[1]; if (t140061.undef()) t140061 = Value(1.0); Value a2_61314 = t140061; 
Value e_61315 = Value(array()); Value down5_61316 = ({ const Value t140062[] = {get(self, NM(1009), SITE(84349))}; call(G.list2_948, undefined, t140062, uint32_t(1)); });
{ Value u_61318 = get(self, NM(2901), SITE(84350));
for (; less(u_61318, Value(100.0), 0); (void)(u_61318 = add(u_61318, Value(4.0)))) {
(void)({ const Value t140064 = e_61315; ({ const Value t140065[] = {listed({u_61318, ({ const Value t140066 = self; ({ const Value t140067[] = {u_61318}; invoke(t140066, NM(13), SITE(84351), t140067, uint32_t(1)); }); }), Value(({ Value t140068 = u_61318; equal(t140068, get(self, NM(2901), SITE(84352))); }))})}; invoke(t140064, NM(2), SITE(84353), t140065, uint32_t(1)); }); });
} }
Value d_61317 = ({ const Value t140069[] = {({ const Value t140078 = ({ Arr* t140070 = array(5); spread(t140070, e_61315); t140070->push(listed({Value(100.0), ({ const Value t140071 = self; ({ const Value t140072[] = {Value(100.0)}; invoke(t140071, NM(13), SITE(84354), t140072, uint32_t(1)); }); }), Value(true)})); t140070->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t140070->push(listed({element(({ const Value t140073 = down5_61316; ({ const Value t140074[] = {Value((-1.0))}; invoke(t140073, NM(81), SITE(84355), t140074, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t140070, ({ const Value t140077 = ({ const Value t140075 = down5_61316; ({ const Value t140076[] = {Value(1.0)}; invoke(t140075, NM(74), SITE(84356), t140076, uint32_t(1)); }); }); invoke(t140077, NM(59), SITE(84357), nullptr, uint32_t(0)); })); Value{t140070}; }); ({ const Value t140079[] = {Value(function(w9245, "", 1, {self}, 2))}; invoke(t140078, NM(16), SITE(84358), t140079, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t140069, uint32_t(2)); });
(void)({ const Value t140080 = d_61317; set(self, NM(192), t140080, SITE(84359)); t140080; });
(void)({ const Value t140081 = get(self, NM(892), SITE(84360)); ({ const Value t140082[] = {d_61317, col_61313, a2_61314}; invoke(t140081, NM(116), SITE(84361), t140082, uint32_t(3)); }); });
return d_61317;
}
// door 36727
Value w9325(const Call& c) { (void)c;     Value D11_61629 = c[0]; 
Value I2_61630 = TX(11491);
(void)({ const Value t141462 = D11_61629; ({ const Value t141463[] = {I2_61630, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141462, NM(116), SITE(85058), t141463, uint32_t(2)); }); });
(void)({ const Value t141464 = D11_61629; ({ const Value t141465[] = {I2_61630, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141464, NM(48), SITE(85059), t141465, uint32_t(4)); }); });
(void)({ const Value t141466 = D11_61629; ({ const Value t141467[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141466, NM(127), SITE(85060), t141467, uint32_t(2)); }); });
(void)({ const Value t141468 = D11_61629; ({ const Value t141469[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141468, NM(117), SITE(85061), t141469, uint32_t(4)); }); });
(void)({ const Value t141470 = D11_61629; ({ const Value t141471[] = {({ const Value t141472 = D11_61629; ({ const Value t141473[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141472, NM(15), SITE(85062), t141473, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141470, NM(116), SITE(85063), t141471, uint32_t(4)); }); });
(void)({ const Value t141474 = D11_61629; ({ const Value t141475[] = {({ const Value t141476 = D11_61629; ({ const Value t141477[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141476, NM(15), SITE(85064), t141477, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141474, NM(48), SITE(85065), t141475, uint32_t(5)); }); });
(void)({ const Value t141478 = D11_61629; ({ const Value t141479[] = {({ const Value t141480 = D11_61629; ({ const Value t141481[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141480, NM(488), SITE(85066), t141481, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141478, NM(116), SITE(85067), t141479, uint32_t(4)); }); });
return undefined;
}
// door 37239
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61714 = c[0]; 
(void)({ const Value t142070 = D11_61714; ({ const Value t142071[] = {TX(11476), Value(0.5), TX(70), Value(0.7)}; invoke(t142070, NM(117), SITE(85347), t142071, uint32_t(4)); }); });
Value I2_61715 = TX(11584);
(void)({ const Value t142072 = D11_61714; ({ const Value t142073[] = {I2_61715, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t142072, NM(116), SITE(85348), t142073, uint32_t(2)); }); });
{ double h4_61716 = 12.0;
for (; (h4_61716 < 27.0); (void)(h4_61716 = (h4_61716 + 2.0))) {
(void)({ const Value t142075 = D11_61714; ({ const Value t142076[] = {listed({listed({Value(7.0), Value(h4_61716)}), listed({Value(60.0), Value(h4_61716)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t142075, NM(117), SITE(85349), t142076, uint32_t(4)); }); });
} }
(void)({ const Value t142077 = D11_61714; ({ const Value t142078[] = {I2_61715, Value(0.4), TX(70), Value(0.7)}; invoke(t142077, NM(48), SITE(85350), t142078, uint32_t(4)); }); });
(void)({ const Value t142079 = D11_61714; ({ const Value t142080[] = {({ const Value t142081 = D11_61714; ({ const Value t142082[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t142081, NM(488), SITE(85351), t142082, uint32_t(5)); }); }), TX(70)}; invoke(t142079, NM(116), SITE(85352), t142080, uint32_t(2)); }); });
(void)({ const Value t142083 = D11_61714; ({ const Value t142084[] = {({ const Value t142085 = D11_61714; ({ const Value t142086[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t142085, NM(488), SITE(85353), t142086, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t142083, NM(116), SITE(85354), t142084, uint32_t(4)); }); });
(void)({ const Value t142087[] = {D11_61714, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_969, undefined, t142087, uint32_t(5)); });
(void)({ const Value t142088 = D11_61714; ({ const Value t142089[] = {TX(11585), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t142088, NM(116), SITE(85355), t142089, uint32_t(4)); }); });
(void)({ const Value t142090 = D11_61714; ({ const Value t142091[] = {TX(11586), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t142090, NM(116), SITE(85356), t142091, uint32_t(2)); }); });
(void)({ const Value t142092 = D11_61714; ({ const Value t142093[] = {TX(11586), Value(0.4), TX(70), Value(0.8)}; invoke(t142092, NM(48), SITE(85357), t142093, uint32_t(4)); }); });
(void)({ const Value t142094[] = {D11_61714, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_968, undefined, t142094, uint32_t(4)); });
return undefined;
}
// strandkorb 39903
Value w9523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62578 = c[0]; Value q2_62579 = c[1]; Value T6_62580 = c[2]; 
if (less(get(get(K2_62578, NM(504), SITE(86690)), NM(608), SITE(86691)), Value(9.0), 0)) {
return undefined;
}
double n3_62581 = (5.0 + double(i32((num(({ const Value t143896 = T6_62580; ({ const Value t143897[] = {Value(1.0)}; invoke(t143896, NM(61), SITE(86692), t143897, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62582 = 0.0;
for (; (e_62582 < n3_62581); (e_62582 = (e_62582 + 1.0))) {
{
Value X_62583 = ({ Value t143901 = ({ Value t143899 = get(T6_62580, NM(481), SITE(86693)); add(t143899, Value(((e_62582 - (n3_62581 / 2.0)) * 4.4))); }); add(t143901, Value((2.0 * num(({ const Value t143900[] = {get(q2_62579, NM(532), SITE(86694)), Value(e_62582)}; call(G.hash_268, undefined, t143900, uint32_t(2)); }))))); }); const Value t143904 = listOf(({ const Value t143902 = T6_62580; ({ const Value t143903[] = {X_62583}; invoke(t143902, NM(81), SITE(86695), t143903, uint32_t(1)); }); })); Value x_62584 = element(t143904, 0.0); Value y_62585 = element(t143904, 1.0); double m3_62586 = (num(get(T6_62580, NM(302), SITE(86696))) * 1.1); Value P15_62587 = ({ const Value t143905[] = {K2_62578, x_62584, y_62585, Value(m3_62586), get(T6_62580, NM(190), SITE(86697)), Value((less(({ const Value t143906[] = {get(q2_62579, NM(532), SITE(86698)), Value(e_62582), Value(1.0)}; call(G.hash_268, undefined, t143906, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143905, uint32_t(6)); }); Value stripe_62588 = ({ Value t143908 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t143908, double(i32((num(({ const Value t143907[] = {get(q2_62579, NM(532), SITE(86699)), Value(e_62582), Value(2.0)}; call(G.hash_268, undefined, t143907, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t143909 = 0.8; set(get(K2_62578, NM(186), SITE(86700)), NM(290), Value(t143909), SITE(86701)); t143909; });
(void)({ const Value t143910 = P15_62587; ({ const Value t143911[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t143912 = T6_62580; ({ const Value t143913[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t143912, NM(204), SITE(86702), t143913, uint32_t(1)); }); })}; invoke(t143910, NM(487), SITE(86703), t143911, uint32_t(2)); }); });
(void)({ const Value t143914 = P15_62587; ({ const Value t143915[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t143916 = T6_62580; ({ const Value t143917[] = {stripe_62588}; invoke(t143916, NM(204), SITE(86704), t143917, uint32_t(1)); }); })}; invoke(t143914, NM(487), SITE(86705), t143915, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 40196
Value w9554(const Call& c) { (void)c;   const Value used_62726 = c.fn->held_()[0];  Value a2_62740 = c[0]; Value b_62741 = c[1]; 
return (({ Value t144349 = f9553(b_62741, used_62726); less(t144349, f9553(a2_62740, used_62726), 0); }) ? b_62741 : a2_62740);
}
// mat5 40213
Value f9556(Value q2_62749, Value a2_62750, Value css12_62744, Value mixc18_62745, Value K2_62742, Value z_62743, Value L5_62746, double dark5_62747) { if (missing(a2_62750)) a2_62750 = Value(1.0); 
return ({ const Value t144352[] = {({ const Value t144353[] = {({ const Value t144354 = K2_62742; ({ const Value t144355[] = {z_62743, ({ const Value t144356 = L5_62746; ({ const Value t144357[] = {q2_62749}; invoke(t144356, NM(193), SITE(86909), t144357, uint32_t(1)); }); })}; invoke(t144354, NM(372), SITE(86910), t144355, uint32_t(2)); }); }), get(L5_62746, NM(104), SITE(86911)), Value(dark5_62747)}; call(mixc18_62745, undefined, t144353, uint32_t(3)); }), a2_62750}; call(css12_62744, undefined, t144352, uint32_t(2)); });
}
Value w9556(const Call& c) { (void)c; const Value css12_62744 = c.fn->held_()[0]; const Value mixc18_62745 = c.fn->held_()[1]; const Value K2_62742 = c.fn->held_()[2]; const Value z_62743 = c.fn->held_()[3]; const Value L5_62746 = c.fn->held_()[4]; const double dark5_62747 = num(c.fn->held_()[5]); return Value(f9556(c[0], c[1], css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, dark5_62747)); }
// asia 41141
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value i_63182 = c[0]; 
return (equal(get(i_63182, NM(256), SITE(87595)), TX(525)) ? TX(2) : ({ const Value t145394 = ({ const Value t145393[] = {i_63182, listed({listed({TX(2304), G.TUBE_1234}), listed({TX(1109), G.WOODS_1235})})}; call(G.second3_1240, undefined, t145393, uint32_t(2)); }); truthy(t145394) ? t145394 : TX(2); }));
}
// function 41178
Value w9685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145480 = ({ const Value t145478 = G.FAMILY_1229; ({ const Value t145479[] = {Value(7.9)}; invoke(t145478, NM(140), SITE(87645), t145479, uint32_t(1)); }); }); add(t145480, get(G.FAMILY_1229, NM(174), SITE(87646))); });
}
// function 41490
Value w9731(const Call& c) { (void)c;   const Value x_63468 = c.fn->held_()[0];  Value y_63469 = c[0]; Value n3_63470 = c[1]; 
return listed({listed({listed({x_63468, y_63469}), listed({add(x_63468, Value(0.9)), add(y_63469, Value(0.03))})}), listed({listed({add(x_63468, Value((truthy(double(i32(num(n3_63470)) & i32(1.0))) ? 0.32 : 0.58))), y_63469}), listed({add(x_63468, Value((truthy(double(i32(num(n3_63470)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63469, Value(0.42))})})});
}
// X 41928
Value f9765(Value a2_63599, Value x_63588, Value m3_63590) { 
return add(x_63588, Value((num(a2_63599) * num(m3_63590))));
}
// function 42163
Value w9791(const Call& c) { (void)c;   const Value T6_63735 = c.fn->held_()[0]; const Value K2_63733 = c.fn->held_()[1]; const Value i_63734 = c.fn->held_()[2]; const Value P15_63736 = c.fn->held_()[3];  Value q2_63767 = c[0]; 
return Value(({ double t146972 = (f9787(element(q2_63767, 0.0), K2_63733, i_63734, P15_63736) + 4.0); Jmax(t146972, ({ Value t146971 = element(q2_63767, 1.0); (num(t146971) - ({ double t146970 = (24.0 + (74.0 * num(({ const Value t146968 = T6_63735; ({ const Value t146969[] = {Value(9.0), Value(Jround(num(element(q2_63767, 0.0))))}; invoke(t146968, NM(61), SITE(88599), t146969, uint32_t(2)); }); })))); (t146970 * num(get(K2_63733, NM(559), SITE(88600)))); })); })); }));
}
// green5 42164
double f9793(Value a3_63769, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736, double peak3_63739, double W9_63738) { Globals& G = *now_; 
return ({ double t146979 = f9787(a3_63769, K2_63733, i_63734, P15_63736); (t146979 + ({ double t146978 = f9792(a3_63769, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); Jmin(t146978, ({ double t146977 = (h4_63737 * (0.38 + (0.15 * num(({ const Value t146974[] = {get(i_63734, NM(516), SITE(88601)), Value(11.0), Value((num(a3_63769) / 52.0))}; call(G.noise_269, undefined, t146974, uint32_t(3)); }))))); (t146977 + ({ double t146976 = (34.0 * num(({ const Value t146975[] = {get(i_63734, NM(516), SITE(88602)), Value(12.0), Value((num(a3_63769) / 13.0))}; call(G.noise_269, undefined, t146975, uint32_t(3)); }))); (t146976 * Jmin(1.0, (f9792(a3_63769, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) / 60.0))); })); })); })); });
}
Value w9793(const Call& c) { (void)c; const double h4_63737 = num(c.fn->held_()[0]); const Value i_63734 = c.fn->held_()[1]; const Value K2_63733 = c.fn->held_()[2]; const Value P15_63736 = c.fn->held_()[3]; const double peak3_63739 = num(c.fn->held_()[4]); const double W9_63738 = num(c.fn->held_()[5]); return Value(f9793(c[0], h4_63737, i_63734, K2_63733, P15_63736, peak3_63739, W9_63738)); }
// snowpoles 43279
Value w9867(const Call& c) { (void)c;     Value K2_64284 = c[0]; Value q2_64285 = c[1]; Value T6_64286 = c[2]; 
const Value t148633 = K2_64284; needObject(t148633); Value c2_64287 = get(t148633, NM(186), SITE(89837)); const Value t148634 = T6_64286; needObject(t148634); Value m3_64288 = get(t148634, NM(302), SITE(89838));
{ double j_64289 = 0.0;
for (; (j_64289 < 12.0); (j_64289 = (j_64289 + 1.0))) {
{
const Value t148639 = listOf(({ const Value t148636 = T6_64286; ({ const Value t148637[] = {({ Value t148638 = get(q2_64285, NM(103), SITE(89839)); add(t148638, Value(((j_64289 - 6.0) * 12.0))); })}; invoke(t148636, NM(81), SITE(89840), t148637, uint32_t(1)); }); })); Value x_64290 = element(t148639, 0.0); Value y_64291 = element(t148639, 1.0);
(void)({ const double t148640 = Jmax(1.2, (0.09 * num(m3_64288))); set(c2_64287, NM(290), Value(t148640), SITE(89841)); t148640; });
{ double e_64292 = 0.0;
for (; (e_64292 < 5.0); (e_64292 = (e_64292 + 1.0))) {
{
(void)({ const Value t148644 = ({ const Value t148642 = T6_64286; ({ const Value t148643[] = {(truthy(double(i32(e_64292) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148642, NM(204), SITE(89842), t148643, uint32_t(1)); }); }); set(c2_64287, NM(289), t148644, SITE(89843)); t148644; });
(void)({ const Value t148645 = c2_64287; invoke(t148645, NM(119), SITE(89844), nullptr, uint32_t(0)); });
(void)({ const Value t148646 = c2_64287; ({ const Value t148647[] = {x_64290, Value((num(y_64291) - ((e_64292 * 0.6) * num(m3_64288))))}; invoke(t148646, NM(326), SITE(89845), t148647, uint32_t(2)); }); });
(void)({ const Value t148648 = c2_64287; ({ const Value t148649[] = {x_64290, Value((num(y_64291) - (((e_64292 + 1.0) * 0.6) * num(m3_64288))))}; invoke(t148648, NM(276), SITE(89846), t148649, uint32_t(2)); }); });
(void)({ const Value t148650 = c2_64287; invoke(t148650, NM(291), SITE(89847), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 44791
Value w9952(const Call& c) { (void)c;     Value p_65038 = c[0]; Value q2_65039 = c[1]; 
return Value(({ Value t150938 = element(q2_65039, 1.0); (num(t150938) - num(element(p_65038, 1.0))); }));
}
// bed 46307
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65650 = c[0]; Value a2_65651 = c[1]; Value w_65652 = c[2]; Value n3_65653 = c[3]; Value cols3_65654 = c[4]; Value t152239 = c[5]; if (t152239.undef()) t152239 = Value(0.0); Value b_65655 = t152239; Value t152240 = c[6]; if (t152240.undef()) t152240 = Value(0.6); Value h4_65656 = t152240; 
(void)({ const Value t152241 = P15_65650; ({ const Value t152242[] = {({ Arr* t152243 = array(3); t152243->push(listed({a2_65651, b_65655})); spread(t152243, ({ const Value t152244 = global(NM(122), SITE(92090)); ({ const Value t152245[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10083, "", 2, {a2_65651, w_65652, b_65655, h4_65656}, 2))}; invoke(t152244, NM(123), SITE(92091), t152245, uint32_t(2)); }); })); t152243->push(listed({add(a2_65651, w_65652), b_65655})); Value{t152243}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152241, NM(487), SITE(92092), t152242, uint32_t(2)); }); });
{ double e_65659 = 0.0;
for (; less(Value(e_65659), n3_65653, 0); (e_65659 = (e_65659 + 1.0))) {
{
double u_65660 = (0.08 + (0.84 * num(({ const Value t152247[] = {Value(e_65659), n3_65653}; call(G.hash_268, undefined, t152247, uint32_t(2)); }))));
(void)({ const Value t152248 = P15_65650; ({ const Value t152249[] = {add(a2_65651, Value((num(w_65652) * u_65660))), add(add(b_65655, Value(((num(h4_65656) * (0.3 + (0.55 * num(({ const Value t152250[] = {Value(e_65659), n3_65653, Value(2.0)}; call(G.hash_268, undefined, t152250, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65660))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152251[] = {Value(e_65659), n3_65653, Value(3.0)}; call(G.hash_268, undefined, t152251, uint32_t(3)); }))))), element(cols3_65654, ({ double t152252 = e_65659; Jmod(t152252, num(lengthOf(cols3_65654, SITE(92093)))); })), Value(false)}; invoke(t152248, NM(349), SITE(92094), t152249, uint32_t(5)); }); });
}
} }
return undefined;
}
// over5 48659
Value w10206(const Call& c) { (void)c;     Value p_66254 = c[0]; 
double q2_66255 = ((2.0 * num(p_66254)) - 1.0);
return Value((q2_66255 * (0.8 + (0.35 * Jpow(q2_66255, 4.0)))));
}
// cell 48845
Value w10224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66336 = c[0]; Value side8_66337 = c[1]; 
return ({ const Value t153903[] = {({ Value t153904 = get(self, NM(329), SITE(93141)); element(t153904, (less(side8_66337, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_66336, Value(function(w10225, "", 0, {n3_66336, side8_66337, self}, 2))}; call(G.keep_1522, undefined, t153903, uint32_t(3)); });
}
// signs 49025
Value w10262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66500 = c[0]; 
return ({ const Value t154256[] = {({ const Value t154258 = self; Value t154257 = get(t154258, NM(556), SITE(93378)); if (!truthy(t154257)) { t154257 = construct(global(NM(653), SITE(93380)), nullptr, uint32_t(0)); set(t154258, NM(556), t154257, SITE(93379)); } t154257; }), n3_66500, Value(function(w10263, "", 0, {n3_66500, self}, 2))}; call(G.keep_1522, undefined, t154256, uint32_t(3)); });
}
// function 49897
Value w10354(const Call& c) { (void)c;   const Value c2_66996 = c.fn->held_()[0];   
return ({ const Value t155214 = c2_66996; invoke(t155214, NM(204), SITE(94056), nullptr, uint32_t(0)); });
}
// at4 50278
Value w10378(const Call& c) { (void)c;     Value C7_67147 = c[0]; Value u_67148 = c[1]; 
const Value t155325 = listOf(get(C7_67147, NM(186), SITE(94082))); Value c42_67149 = element(t155325, 0.0); Value c5_67150 = element(t155325, 1.0); Value c6_67151 = element(t155325, 2.0); Value c7_67152 = element(t155325, 3.0); Value T6_67153 = get(C7_67147, NM(807), SITE(94083));
return listed({Value((num(u_67148) * num(({ Value t155328 = get(C7_67147, NM(296), SITE(94084)); add(t155328, Value((num(u_67148) * ({ double t155327 = (num(get(C7_67147, NM(60), SITE(94085))) / 2.0); (t155327 + (num(u_67148) * ({ double t155326 = (num(get(C7_67147, NM(580), SITE(94086))) / 6.0); (t155326 + (num(u_67148) * num(add(c42_67149, Value((num(u_67148) * num(add(c5_67150, Value((num(u_67148) * num(add(c6_67151, Value((num(u_67148) * num(c7_67152))))))))))))))); }))); })))); })))), Value((num(({ Value t155334 = get(C7_67147, NM(296), SITE(94087)); add(t155334, Value((num(u_67148) * num(({ Value t155333 = get(C7_67147, NM(60), SITE(94088)); add(t155333, Value((num(u_67148) * ({ double t155332 = (num(get(C7_67147, NM(580), SITE(94089))) / 2.0); (t155332 + (num(u_67148) * ({ double t155331 = (4.0 * num(c42_67149)); (t155331 + (num(u_67148) * ({ double t155330 = (5.0 * num(c5_67150)); (t155330 + (num(u_67148) * ({ double t155329 = (6.0 * num(c6_67151)); (t155329 + ((num(u_67148) * 7.0) * num(c7_67152))); }))); }))); }))); })))); }))))); })) / num(T6_67153))), Value(((num(({ Value t155339 = get(C7_67147, NM(60), SITE(94090)); add(t155339, Value((num(u_67148) * num(({ Value t155338 = get(C7_67147, NM(580), SITE(94091)); add(t155338, Value((num(u_67148) * ({ double t155337 = (12.0 * num(c42_67149)); (t155337 + (num(u_67148) * ({ double t155336 = (20.0 * num(c5_67150)); (t155336 + (num(u_67148) * ({ double t155335 = (30.0 * num(c6_67151)); (t155335 + ((num(u_67148) * 42.0) * num(c7_67152))); }))); }))); })))); }))))); })) / num(T6_67153)) / num(T6_67153))), Value((((num(({ Value t155343 = get(C7_67147, NM(580), SITE(94092)); add(t155343, Value((num(u_67148) * ({ double t155342 = (24.0 * num(c42_67149)); (t155342 + (num(u_67148) * ({ double t155341 = (60.0 * num(c5_67150)); (t155341 + (num(u_67148) * ({ double t155340 = (120.0 * num(c6_67151)); (t155340 + ((num(u_67148) * 210.0) * num(c7_67152))); }))); }))); })))); })) / num(T6_67153)) / num(T6_67153)) / num(T6_67153)))});
}
// path 50814
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67252 = c[0]; 
(void)({ const Value t155522 = get(q2_67252, NM(127), SITE(94180)); set(q2_67252, NM(2962), t155522, SITE(94181)); t155522; });
for (Walk t155523(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820), TX(11821), TX(11822)})); t155523.next();) { Value k_67253 = t155523.now();
if (equal(Value(kindOf(element(q2_67252, k_67253))), TX(495))) {
(void)({ const Value t155525 = (truthy(element(q2_67252, k_67253)) ? ({ const Value t155524[] = {element(q2_67252, k_67253)}; call(G.P3_1671, undefined, t155524, uint32_t(1)); }) : null); put(q2_67252, k_67253, t155525); t155525; });
}
}
if (truthy(get(q2_67252, NM(815), SITE(94182)))) {
(void)({ const Value t155528 = ({ const Value t155526 = get(q2_67252, NM(815), SITE(94183)); ({ const Value t155527[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t155526, NM(16), SITE(94184), t155527, uint32_t(1)); }); }); set(q2_67252, NM(815), t155528, SITE(94185)); t155528; });
}
return q2_67252;
}
// quick 51495
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_67332 = c[0]; 
return ((equal(how_67332, Value(G.LONG3_1710)) && !truthy(({ Value t155696 = get(get(self, NM(1262), SITE(94294)), NM(2090), SITE(94295)); element(t155696, G.LONG3_1710); }))) ? Value((less(({ const Value t155695 = self; invoke(t155695, NM(1391), SITE(94293), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1711 : G.SHORT4_1709)) : how_67332);
}
// function 52181
Value w10515(const Call& c) { (void)c;   Box* x_67590 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_67596 = c[0]; 
return ({ const Value t156481 = ({ const Value t156478 = ({ const Value t156475 = listed({TX(54), TX(592), TX(61), TX(594), TX(369), TX(55), TX(595), TX(486)}); ({ const Value t156476[] = {get(i_67596, NM(83), SITE(95124))}; invoke(t156475, NM(443), SITE(95125), t156476, uint32_t(1)); }); }); !truthy(t156478) ? t156478 : Value(({ Value t156477 = get(i_67596, NM(103), SITE(95126)); less(t156477, add(x_67590->v, Value(330.0)), 0); })); }); !truthy(t156481) ? t156481 : Value(({ Value t156480 = ({ const Value t156479 = get(i_67596, NM(101), SITE(95127)); !t156479.none() ? t156479 : get(i_67596, NM(103), SITE(95128)); }); less(t156480, Value((num(x_67590->v) - 330.0)), 1); })); });
}
// step 53224
Value w10626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68084 = c[0]; Value off3_68085 = c[1]; 
Value T6_68086 = get(self, NM(807), SITE(96397));
if (truthy(({ const Value t157691 = ({ const bool t157690 = less(get(T6_68086, NM(224), SITE(96398)), Value(6.0), 1); t157690 ? Value(t157690) : ({ const Value t157689 = off3_68085; !truthy(t157689) ? t157689 : Value(!less(get(T6_68086, NM(224), SITE(96399)), Value(0.0), 1)); }); }); truthy(t157691) ? t157691 : Value(less(dt_68084, Value(0.0), 2)); }))) {
return undefined;
}
Value me_68087 = ({ const Value t157692[] = {T6_68086}; call(G.mine2_1791, undefined, t157692, uint32_t(1)); });
for (Walk t157693(get(T6_68086, NM(117), SITE(96400))); t157693.next();) { Value o_68088 = t157693.now();
{
if (truthy(({ const Value t157697 = get(o_68088, NM(757), SITE(96401)); truthy(t157697) ? t157697 : Value(({ double t157696 = std::fabs(({ Value t157694 = get(o_68088, NM(103), SITE(96402)); (num(t157694) - num(get(T6_68086, NM(103), SITE(96403)))); })); (t157696 > (({ double t157695 = (num(get(o_68088, NM(85), SITE(96404))) / 2.0); (t157695 + (num(get(T6_68086, NM(85), SITE(96405))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_68089 = f925(T6_68086, o_68088, G.B_1797);
{ double n3_68090 = 0.0;
for (; ({ double t157699 = n3_68090; less(Value(t157699), lengthOf(l_68089, SITE(96406)), 0); }); (n3_68090 = (n3_68090 + 1.0))) {
{
Value x_68091 = ({ Value t157700 = me_68087; f927(t157700, element(l_68089, n3_68090)); });
if ((!truthy(x_68091) || less(get(x_68091, NM(64), SITE(96407)), Value(0.0), 2))) {
continue;
}
double u_68092 = ({ Value t157702 = get(T6_68086, NM(296), SITE(96408)); (num(t157702) - ({ Value t157701 = get(o_68088, NM(296), SITE(96409)); (num(t157701) * num(get(o_68088, NM(370), SITE(96410)))); })); }); double weight2_68093 = (truthy(({ const Value t157705 = G.HEAVY2_1799; ({ const Value t157706[] = {get(T6_68086, NM(83), SITE(96416))}; invoke(t157705, NM(84), SITE(96417), t157706, uint32_t(1)); }); })) ? (truthy(get(o_68088, NM(850), SITE(96411))) ? 0.5 : 0.12) : (truthy(({ const Value t157703 = G.LIGHT_1800; ({ const Value t157704[] = {get(T6_68086, NM(83), SITE(96414))}; invoke(t157703, NM(84), SITE(96415), t157704, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_68088, NM(850), SITE(96413))) ? 0.85 : (less(get(o_68088, NM(85), SITE(96412)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_68094 = (-num(get(x_68091, NM(271), SITE(96418))));
if (truthy(({ const Value t157711 = ({ const Value t157709 = ({ const bool t157708 = ((less(get(o_68088, NM(370), SITE(96419)), Value(0.0), 1) && ({ double t157707 = n3_68090; (t157707 == (num(lengthOf(l_68089, SITE(96420))) - 1.0)); })) && less(get(x_68091, NM(64), SITE(96421)), Value(0.45), 1)); !t157708 ? Value(t157708) : get(x_68091, NM(149), SITE(96422)); }); !truthy(t157709) ? t157709 : Value((u_68092 > 0.0)); }); !truthy(t157711) ? t157711 : Value(({ Value t157710 = get(x_68091, NM(282), SITE(96423)); less(t157710, Value((1.2 + ((u_68092 * num(dt_68084)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t157713 = o_68088; Value t157712 = get(t157713, NM(3032), SITE(96424)); if (t157712.none()) { t157712 = get(o_68088, NM(296), SITE(96426)); set(t157713, NM(3032), t157712, SITE(96425)); } t157712; });
(void)({ const double t157716 = ({ Value t157715 = add(get(T6_68086, NM(296), SITE(96427)), Value(0.6)); Jmin(num(t157715), num(add(({ Value t157714 = get(o_68088, NM(296), SITE(96428)); add(t157714, Value((60.0 * num(dt_68084)))); }), Value((u_68092 * 0.5))))); }); set(o_68088, NM(296), Value(t157716), SITE(96429)); t157716; });
(void)({ const Value t157717 = o_68088; const Value t157719 = get(t157717, NM(103), SITE(96430)); const Value t157720 = add(t157719, Value(({ Value t157721 = get(x_68091, NM(282), SITE(96431)); Jmin(num(t157721), (16.0 * num(dt_68084))); }))); set(t157717, NM(103), t157720, SITE(96432)); t157720; });
}
}
bool held6_68095 = false;
if (truthy(({ const bool t157724 = (((n3_68090 == 0.0) && less(get(x_68091, NM(64), SITE(96433)), Value(0.45), 1)) && ({ Value t157722 = get(x_68091, NM(282), SITE(96434)); less(t157722, Value((1.2 + ((std::fabs(u_68092) * num(dt_68084)) * 2.0))), 0); })); !t157724 ? Value(t157724) : (less(get(o_68088, NM(370), SITE(96438)), Value(0.0), 1) ? Value((!truthy(get(x_68091, NM(149), SITE(96435))) && (u_68092 < 0.0))) : ({ const Value t157723 = get(x_68091, NM(149), SITE(96436)); !truthy(t157723) ? t157723 : Value((std::fabs(num(get(T6_68086, NM(296), SITE(96437)))) < 4.0)); })); }))) {
{
bool came2_68104 = ((less(get(o_68088, NM(370), SITE(96439)), Value(0.0), 0) || less(get(T6_68086, NM(296), SITE(96440)), Value((-0.3)), 1)) || less(get(o_68088, NM(296), SITE(96441)), Value(0.3), 1));
(void)(held6_68095 = true);
(void)({ const double t157725 = 0.0; set(o_68088, NM(296), Value(t157725), SITE(96442)); t157725; });
if (came2_68104) {
(void)({ const Value t157726 = o_68088; const Value t157728 = get(t157726, NM(103), SITE(96443)); const double t157729 = (num(t157728) - ({ Value t157731 = get(o_68088, NM(370), SITE(96444)); (num(t157731) * ({ Value t157730 = get(x_68091, NM(282), SITE(96445)); Jmin(num(t157730), (16.0 * num(dt_68084))); })); })); set(t157726, NM(103), Value(t157729), SITE(96446)); t157729; });
}
}
}
double part3_68096 = (held6_68095 ? 0.0 : ({ Value t157732 = get(x_68091, NM(64), SITE(96447)); Jmin(num(t157732), (7.0 * num(dt_68084))); })); double ours3_68097 = (truthy(off3_68085) ? 0.0 : Jmin((part3_68096 * weight2_68093), (5.5 * num(dt_68084)))); Value y_68098 = add(get(me_68087, NM(8), SITE(96448)), Value((side8_68094 * ours3_68097))); double a2_68099 = ({ double t157734 = (-(num(y_68098) - num(({ const Value t157733 = get(T6_68086, NM(224), SITE(96449)); truthy(t157733) ? t157733 : Value(0.0); })))); (t157734 / G.LANE3_1794); });
const Value t157737 = listOf(({ const Value t157735 = self; ({ const Value t157736[] = {Value(0.0)}; invoke(t157735, NM(647), SITE(96450), t157736, uint32_t(1)); }); })); Value lo_68100 = element(t157737, 0.0); Value hi_68101 = element(t157737, 1.0); bool free4_68102 = (!truthy(off3_68085) && ((side8_68094 > 0.0) ? less(y_68098, add(hi_68101, Value(0.05)), 2) : less(y_68098, Value((num(lo_68100) - 0.05)), 3)));
if (free4_68102) {
{
(void)({ const Value t157740 = ((a2_68099 < 0.0) ? Value(((-num(y_68098)) / 2.4)) : ({ const Value t157738 = get(T6_68086, NM(1520), SITE(96451)); ({ const Value t157739[] = {Value(a2_68099)}; invoke(t157738, NM(143), SITE(96452), t157739, uint32_t(1)); }); })); set(T6_68086, NM(143), t157740, SITE(96453)); t157740; });
if (((num(get(T6_68086, NM(1592), SITE(96454))) * (-side8_68094)) < 0.0)) {
(void)({ const Value t157741 = T6_68086; const Value t157743 = get(t157741, NM(1592), SITE(96455)); const double t157744 = (num(t157743) * 0.3); set(t157741, NM(1592), Value(t157744), SITE(96456)); t157744; });
}
(void)(me_68087 = ({ const Value t157745[] = {T6_68086}; call(G.mine2_1791, undefined, t157745, uint32_t(1)); }));
}
}
double his2_68103 = (part3_68096 - (free4_68102 ? ours3_68097 : 0.0));
{
double s2_68105 = ((-side8_68094) * his2_68103);
if (truthy(n3_68090)) {
{
Value g_68106 = get(o_68088, NM(639), SITE(96457)); double L5_68107 = (num(get(element(l_68089, n3_68090), NM(140), SITE(96458))) * 2.0);
if (truthy(g_68106)) {
{
(void)({ const Value t157746 = g_68106; const Value t157748 = get(t157746, NM(394), SITE(96459)); const Value t157749 = add(t157748, Value((s2_68105 * num(get(o_68088, NM(370), SITE(96460)))))); set(t157746, NM(394), t157749, SITE(96461)); t157749; });
(void)({ const Value t157750 = g_68106; const Value t157752 = get(t157750, NM(864), SITE(96462)); const double t157753 = (num(t157752) - ((s2_68105 * num(get(o_68088, NM(370), SITE(96463)))) / (L5_68107 * 0.75))); set(t157750, NM(864), Value(t157753), SITE(96464)); t157753; });
(void)({ const Value t157755 = ({ const Value t157754 = get(g_68106, NM(868), SITE(96465)); !t157754.none() ? t157754 : Value(0.0); }); set(g_68106, NM(868), t157755, SITE(96466)); t157755; });
}
}
}
} else {
{
double k_68108 = (({ Value t157760 = ({ const Value t157756 = get(T6_68086, NM(4), SITE(96467)); ({ const Value t157757[] = {get(o_68088, NM(103), SITE(96468)), add(get(o_68088, NM(81), SITE(96469)), Value(0.01)), get(o_68088, NM(370), SITE(96470))}; invoke(t157756, NM(522), SITE(96471), t157757, uint32_t(3)); }); }); (num(t157760) - num(({ const Value t157758 = get(T6_68086, NM(4), SITE(96472)); ({ const Value t157759[] = {get(o_68088, NM(103), SITE(96473)), get(o_68088, NM(81), SITE(96474)), get(o_68088, NM(370), SITE(96475))}; invoke(t157758, NM(522), SITE(96476), t157759, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t157761 = o_68088; const Value t157763 = get(t157761, NM(81), SITE(96477)); const Value t157764 = add(t157763, Value(((-s2_68105) / ({ const double t157765 = k_68108; truthy(t157765) ? t157765 : 3.7; })))); set(t157761, NM(81), t157764, SITE(96478)); t157764; });
}
}
}
if ((({ Value t157767 = get(T6_68086, NM(507), SITE(96479)); (num(t157767) - num(({ const Value t157766 = get(o_68088, NM(860), SITE(96480)); !t157766.none() ? t157766 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_68109 = ({ const Value t157768[] = {Value(({ double t157770 = (0.12 + (std::fabs(u_68092) * (truthy(({ const Value t157769 = get(x_68091, NM(149), SITE(96481)); !truthy(t157769) ? t157769 : Value(less(get(x_68091, NM(64), SITE(96482)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t157770 + (num(get(x_68091, NM(64), SITE(96483))) * 0.5)); }))}; call(G.clamp4_264, undefined, t157768, uint32_t(1)); });
({ const Value t157771 = self; const Value t157773 = get(t157771, NM(1973), SITE(96484)); const double t157774 = (num(t157773) + 1.0); set(t157771, NM(1973), Value(t157774), SITE(96485)); t157774; });
(void)({ const Value t157775 = made(SHAPE(1653), {hard_68109, Value(side8_68094), Value(std::fabs(u_68092)), o_68088}); set(self, NM(1852), t157775, SITE(96486)); t157775; });
(void)({ const double t157776 = ((-side8_68094) * num(hard_68109)); set(o_68088, NM(3033), Value(t157776), SITE(96487)); t157776; });
}
}
(void)({ const Value t157777 = get(T6_68086, NM(507), SITE(96488)); set(o_68088, NM(860), t157777, SITE(96489)); t157777; });
}
} }
}
}
return undefined;
}
// halfOf 53282
Value w10627(const Call& c) { (void)c;     Value o_68110 = c[0]; 
return Value((equal(get(o_68110, NM(152), SITE(96494)), TX(2166)) ? 0.3 : (truthy(({ const Value t157780 = ({ const Value t157778 = regex(TX(11843), ""); ({ const Value t157779[] = {get(o_68110, NM(152), SITE(96491))}; invoke(t157778, NM(72), SITE(96492), t157779, uint32_t(1)); }); }); truthy(t157780) ? t157780 : Value(less(get(o_68110, NM(85), SITE(96493)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_68110, NM(850), SITE(96490))) ? 1.27 : 0.95))));
}
// m3 53519
Value w10662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_68294 = c.fn->held_()[0]; const Value o_68284 = c.fn->held_()[1]; const Value h4_68296 = c.fn->held_()[2];  Value k_68303 = c[0]; 
return made(SHAPE(1659), {Value(({ double t158125 = (num(get(r4_68294, NM(522), SITE(96773))) - num(k_68303)); Jmin(t158125, (num(({ const Value t158123 = self; ({ const Value t158124[] = {o_68284}; invoke(t158123, NM(522), SITE(96774), t158124, uint32_t(1)); }); })) - num(h4_68296))); })), Value(({ Value t158128 = add(get(r4_68294, NM(522), SITE(96775)), k_68303); Jmax(num(t158128), num(add(({ const Value t158126 = self; ({ const Value t158127[] = {o_68284}; invoke(t158126, NM(522), SITE(96776), t158127, uint32_t(1)); }); }), h4_68296))); }))});
}
// want 53984
Value w10701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68517 = c[0]; Value s2_68518 = c[1]; Value v_68519 = c[2]; Value N8_68520 = c[3]; 
Value T6_68521 = get(self, NM(807), SITE(97333));
(void)({ const Value t158687 = self; ({ const Value t158688[] = {s2_68518, v_68519, N8_68520}; invoke(t158687, NM(670), SITE(97334), t158688, uint32_t(3)); }); });
(void)({ const Value t158689 = self; invoke(t158689, NM(142), SITE(97335), nullptr, uint32_t(0)); });
(void)({ const Value t158690 = self; ({ const Value t158691[] = {dt_68517, s2_68518, v_68519, N8_68520}; invoke(t158690, NM(3055), SITE(97336), t158691, uint32_t(4)); }); });
Value q2_68522 = get(T6_68521, NM(707), SITE(97337)); Value me_68523 = ({ const Value t158692 = self; ({ const Value t158693[] = {get(T6_68521, NM(143), SITE(97338))}; invoke(t158692, NM(8), SITE(97339), t158693, uint32_t(1)); }); }); Value goal_68524 = ({ const Value t158694 = self; ({ const Value t158695[] = {get(self, NM(753), SITE(97340))}; invoke(t158694, NM(8), SITE(97341), t158695, uint32_t(1)); }); });
if (truthy(get(self, NM(2077), SITE(97342)))) {
{
(void)({ const bool t158696 = true; set(T6_68521, NM(1164), Value(t158696), SITE(97343)); t158696; });
Value o_68531 = ({ const Value t158697 = self; ({ const Value t158698[] = {s2_68518, v_68519, get(self, NM(753), SITE(97344)), Value(0.0), Value(0.12)}; invoke(t158697, NM(3048), SITE(97345), t158698, uint32_t(5)); }); });
return ({ const Value t158715 = (truthy(({ const Value t158714 = o_68531; !truthy(t158714) ? t158714 : Value(({ double t158713 = std::fabs((num(({ const Value t158708 = self; ({ const Value t158709[] = {o_68531}; invoke(t158708, NM(1145), SITE(97352), t158709, uint32_t(1)); }); })) - num(me_68523))); less(Value(t158713), ({ double t158712 = std::fabs((num(goal_68524) - num(me_68523))); add(Value(t158712), ({ const Value t158710 = self; ({ const Value t158711[] = {o_68531}; invoke(t158710, NM(450), SITE(97353), t158711, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t158707 = get(self, NM(753), SITE(97346)); Jmax(num(t158707), ({ Value t158706 = get(T6_68521, NM(143), SITE(97347)); Jmin(num(t158706), num(({ const Value t158699 = self; ({ const Value t158700[] = {Value(Jmax(num(goal_68524), num(add(({ Value t158705 = ({ const Value t158701 = self; ({ const Value t158702[] = {o_68531}; invoke(t158701, NM(1145), SITE(97348), t158702, uint32_t(1)); }); }); add(t158705, ({ const Value t158703 = self; ({ const Value t158704[] = {o_68531}; invoke(t158703, NM(450), SITE(97349), t158704, uint32_t(1)); }); })); }), Value(0.03))))), q2_68522}; invoke(t158699, NM(143), SITE(97350), t158700, uint32_t(2)); }); }))); })); })) : get(self, NM(753), SITE(97351))); set(self, NM(3016), t158715, SITE(97354)); t158715; });
}
}
Value to2_68525 = goal_68524;
Value G23_68526 = get(self, NM(359), SITE(97355));
if (truthy(({ const Value t158722 = G23_68526; !truthy(t158722) ? t158722 : Value((((({ Value t158716 = get(T6_68521, NM(507), SITE(97356)); less(t158716, get(G23_68526, NM(1091), SITE(97357)), 1); }) || !truthy(({ const Value t158717 = get(T6_68521, NM(117), SITE(97358)); ({ const Value t158718[] = {get(G23_68526, NM(171), SITE(97359))}; invoke(t158717, NM(443), SITE(97360), t158718, uint32_t(1)); }); }))) || ({ Value t158720 = get(get(G23_68526, NM(171), SITE(97361)), NM(103), SITE(97362)); less(t158720, Value(((num(s2_68518) - (num(({ Value t158719 = get(get(G23_68526, NM(171), SITE(97363)), NM(85), SITE(97364)); add(t158719, get(T6_68521, NM(85), SITE(97365))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t158721 = get(self, NM(753), SITE(97366)); !equal(t158721, get(G23_68526, NM(753), SITE(97367))); }))); }))) {
(void)({ const Value t158723 = null; set(self, NM(359), t158723, SITE(97368)); t158723; });
}
if (truthy(get(self, NM(359), SITE(97369)))) {
{
(void)(to2_68525 = Value(({ Value t158724 = to2_68525; Jmax(num(t158724), num(get(G23_68526, NM(81), SITE(97370)))); })));
(void)({ const bool t158725 = true; set(T6_68521, NM(1164), Value(t158725), SITE(97371)); t158725; });
(void)({ const double t158726 = 0.0; set(self, NM(3052), Value(t158726), SITE(97372)); t158726; });
}
}
if (less(get(self, NM(3052), SITE(97373)), Value(0.0), 1)) {
{
(void)({ const Value t158727 = self; const Value t158729 = get(t158727, NM(3052), SITE(97374)); const double t158730 = (num(t158729) - num(dt_68517)); set(t158727, NM(3052), Value(t158730), SITE(97375)); t158730; });
if (!truthy(get(self, NM(152), SITE(97376)))) {
(void)(to2_68525 = Value(({ Value t158731 = to2_68525; Jmin(num(t158731), (num(get(q2_68522, NM(126), SITE(97377))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(97378)), null) && equal(get(self, NM(152), SITE(97379)), null)) && ({ Value t158732 = get(T6_68521, NM(143), SITE(97380)); less(t158732, Value((num(get(q2_68522, NM(126), SITE(97381))) - 0.5)), 1); }))) {
(void)({ const bool t158733 = true; set(T6_68521, NM(1164), Value(t158733), SITE(97382)); t158733; });
}
for (Walk t158734(get(T6_68521, NM(117), SITE(97383))); t158734.next();) { Value o_68532 = t158734.now();
if (((less(get(o_68532, NM(370), SITE(97384)), Value(0.0), 1) && !truthy(get(o_68532, NM(757), SITE(97385)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
Value NEAR8_68533 = ({ const Value t158735 = self; ({ const Value t158736[] = {o_68532}; invoke(t158735, NM(450), SITE(97386), t158736, uint32_t(1)); }); }); double d_68534 = (num(get(o_68532, NM(103), SITE(97387))) - num(s2_68518)); double half6_68535 = (num(({ Value t158737 = get(o_68532, NM(85), SITE(97388)); add(t158737, get(T6_68521, NM(85), SITE(97389))); })) / 2.0); double g_68536 = (d_68534 - half6_68535); double rel_68537 = (num(v_68519) - num(get(o_68532, NM(296), SITE(97390)))); double lat2_68538 = std::fabs((num(get(o_68532, NM(81), SITE(97391))) - num(me_68523)));
if (((((d_68534 < 0.0) || (rel_68537 < 4.0)) || (less(Value(std::fabs(({ Value t158739 = ({ const Value t158738 = get(o_68532, NM(3010), SITE(97392)); !t158738.none() ? t158738 : get(o_68532, NM(81), SITE(97393)); }); (num(t158739) - num(to2_68525)); }))), NEAR8_68533, 1) && ((({ Value t158740 = get(o_68532, NM(3010), SITE(97394)); equal(t158740, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t158741 = get(o_68532, NM(81), SITE(97395)); (num(t158741) - num(to2_68525)); }))), NEAR8_68533, 3)) || less(({ const Value t158742 = get(self, NM(863), SITE(97396)); ({ const Value t158743[] = {o_68532, Value(({ double t158745 = (num(NEAR8_68533) - std::fabs(({ Value t158744 = get(o_68532, NM(81), SITE(97397)); (num(t158744) - num(to2_68525)); }))); (t158745 * G.LANE_288); }))}; invoke(t158742, NM(2758), SITE(97398), t158743, uint32_t(2)); }); }), Value((Jmax(0.0, g_68536) / rel_68537)), 0)))) || ((lat2_68538 < (num(NEAR8_68533) - 0.1)) && ({ Value t158746 = get(o_68532, NM(3010), SITE(97399)); equal(t158746, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_68539 = (((Jmax(0.0, g_68536) + (2.0 * half6_68535)) + 1.0) / rel_68537);
if ((((pass2_68539 > 3.0) || ((g_68536 / rel_68537) > 1.2)) || (({ Value t158747 = get(o_68532, NM(3010), SITE(97400)); equal(t158747, ({ 0.0; undefined; })); }) && (((lat2_68538 - num(NEAR8_68533)) / 1.2) > pass2_68539)))) {
continue;
}
(void)(to2_68525 = Value((less(to2_68525, me_68523, 1) ? ({ Value t158748 = to2_68525; Jmin(num(t158748), Jmax(num(me_68523), ((num(get(o_68532, NM(81), SITE(97401))) - num(NEAR8_68533)) - 0.04))); }) : ({ Value t158749 = to2_68525; Jmax(num(t158749), Jmin(num(me_68523), num(add(add(get(o_68532, NM(81), SITE(97402)), NEAR8_68533), Value(0.04))))); }))));
if (less(Value(lat2_68538), NEAR8_68533, 0)) {
(void)(to2_68525 = me_68523);
}
}
}
}
if (truthy(({ const Value t158750 = get(self, NM(3030), SITE(97403)); !truthy(t158750) ? t158750 : Value(!equal(get(self, NM(152), SITE(97404)), null)); }))) {
(void)(to2_68525 = ({ const Value t158751 = self; ({ const Value t158752[] = {s2_68518, v_68519, to2_68525, me_68523}; invoke(t158751, NM(3036), SITE(97405), t158752, uint32_t(4)); }); }));
}
bool holds_68527 = ({ const bool t158753 = false; set(self, NM(2655), Value(t158753), SITE(97406)); t158753; });
double edge8_68528 = ({ double t158759 = ({ Value t158758 = ({ double t158757 = ({ double t158756 = G.OURS_289; (t158756 + ({ double t158755 = G.LANE_288; (t158755 * (num(({ Value t158754 = get(q2_68522, NM(126), SITE(97407)); add(t158754, get(q2_68522, NM(302), SITE(97408))); })) - 1.0)); })); }); add(Value(t158757), get(q2_68522, NM(1430), SITE(97409))); }); (num(t158758) - G.OURS_289); }); (t158759 / G.LANE_288); });
if (truthy(({ const Value t158762 = ({ const Value t158760 = get(self, NM(3039), SITE(97410)); !truthy(t158760) ? t158760 : Value(less(me_68523, Value((edge8_68528 + 0.3)), 1)); }); !truthy(t158762) ? t158762 : Value(({ Value t158761 = to2_68525; less(t158761, Value((num(me_68523) - 0.05)), 0); })); }))) {
{
Value near14_68540 = ({ const Value t158763 = self; ({ const Value t158764[] = {s2_68518, Value((num(v_68519) * 0.32))}; invoke(t158763, NM(611), SITE(97411), t158764, uint32_t(2)); }); }); Value soon2_68541 = ({ const Value t158765 = self; ({ const Value t158766[] = {s2_68518, Value((num(v_68519) * 0.62))}; invoke(t158765, NM(611), SITE(97412), t158766, uint32_t(2)); }); });
if (less(near14_68540, Value(G.SLIM_1814), 0)) {
{
if (!truthy(get(self, NM(459), SITE(97413)))) {
(void)({ const Value t158767 = get(T6_68521, NM(507), SITE(97414)); set(self, NM(2396), t158767, SITE(97415)); t158767; });
}
}
} else {
{
Value o_68542 = ({ const Value t158768 = self; ({ const Value t158769[] = {s2_68518, v_68519, Value((less(soon2_68541, Value(G.SLIM_1814), 0) ? 1.7 : 2.9))}; invoke(t158768, NM(3054), SITE(97416), t158769, uint32_t(3)); }); });
if (truthy(({ const Value t158783 = o_68542; !truthy(t158783) ? t158783 : Value(({ Value t158782 = ({ double t158781 = ({ Value t158778 = ({ const Value t158770 = self; ({ const Value t158771[] = {o_68542}; invoke(t158770, NM(1145), SITE(97417), t158771, uint32_t(1)); }); }); Jmax(num(t158778), (({ Value t158777 = get(o_68542, NM(3010), SITE(97424)); equal(t158777, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t158776 = ({ Value t158775 = ({ const Value t158772 = get(T6_68521, NM(4), SITE(97418)); ({ const Value t158773[] = {get(o_68542, NM(103), SITE(97419)), Value(({ Value t158774 = get(o_68542, NM(3010), SITE(97420)); (num(t158774) - num(get(get(o_68542, NM(779), SITE(97421)), NM(302), SITE(97422)))); })), Value((-1.0))}; invoke(t158772, NM(522), SITE(97423), t158773, uint32_t(3)); }); }); (num(t158775) - G.OURS_289); }); (t158776 / G.LANE_288); }))); }); add(Value(t158781), ({ const Value t158779 = self; ({ const Value t158780[] = {o_68542}; invoke(t158779, NM(450), SITE(97425), t158780, uint32_t(1)); }); })); }); less(t158782, add(me_68523, Value(0.12)), 0); })); }))) {
{
(void)(to2_68525 = ((!truthy(get(self, NM(3030), SITE(97427))) && less(me_68523, Value((edge8_68528 + 0.6)), 0)) ? me_68523 : ({ const Value t158784 = self; ({ const Value t158785[] = {s2_68518, v_68519, add(Value(edge8_68528), (less(soon2_68541, Value(G.SLIM_1814), 0) ? near14_68540 : soon2_68541)), me_68523}; invoke(t158784, NM(3036), SITE(97426), t158785, uint32_t(4)); }); })));
(void)(holds_68527 = ({ const bool t158786 = true; set(self, NM(2655), Value(t158786), SITE(97428)); t158786; }));
}
}
}
}
}
}
if (truthy(({ const Value t158790 = ({ const Value t158788 = ({ const bool t158787 = !truthy(get(self, NM(459), SITE(97429))); !t158787 ? Value(t158787) : get(self, NM(3039), SITE(97430)); }); !truthy(t158788) ? t158788 : Value(less(me_68523, Value((edge8_68528 + 0.3)), 1)); }); !truthy(t158790) ? t158790 : Value(({ Value t158789 = to2_68525; less(t158789, Value((num(me_68523) - 0.05)), 0); })); }))) {
{
Value E2_68543 = ({ const Value t158791 = self; ({ const Value t158792[] = {s2_68518, Value((12.0 + (num(v_68519) * 6.0)))}; invoke(t158791, NM(101), SITE(97431), t158792, uint32_t(2)); }); }); Value o_68544 = ({ const bool t158797 = (!truthy(E2_68543) || ({ Value t158793 = get(E2_68543, NM(473), SITE(97432)); less(t158793, Value((3.0 + ((num(v_68519) * num(v_68519)) / 13.0))), 1); })); !t158797 ? Value(t158797) : ({ const Value t158794 = self; ({ const Value t158795[] = {s2_68518, v_68519, Value((num(({ Value t158796 = get(q2_68522, NM(126), SITE(97433)); add(t158796, get(q2_68522, NM(302), SITE(97434))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t158794, NM(3048), SITE(97435), t158795, uint32_t(5)); }); }); });
if (truthy(o_68544)) {
{
(void)(to2_68525 = me_68523);
(void)(holds_68527 = ({ const bool t158798 = true; set(self, NM(2655), Value(t158798), SITE(97436)); t158798; }));
}
}
}
}
bool gives_68529 = false;
if ((!holds_68527 && less(v_68519, Value((-0.3)), 1))) {
{
for (Walk t158799(get(T6_68521, NM(117), SITE(97437))); t158799.next();) { Value o_68545 = t158799.now();
if ((less(get(o_68545, NM(370), SITE(97438)), Value(0.0), 0) && ({ Value t158800 = get(o_68545, NM(3056), SITE(97439)); !equal(t158800, ({ 0.0; undefined; })); }))) {
{
if (({ Value t158802 = get(o_68545, NM(103), SITE(97440)); less(t158802, Value((num(s2_68518) - (num(({ Value t158801 = get(o_68545, NM(85), SITE(97441)); add(t158801, get(T6_68521, NM(85), SITE(97442))); })) / 2.0))), 0); })) {
(void)({ const Value t158803 = ({ 0.0; undefined; }); set(o_68545, NM(3056), t158803, SITE(97443)); t158803; });
} else {
if (({ double t158806 = (num(get(o_68545, NM(103), SITE(97444))) - num(s2_68518)); (t158806 < ({ double t158805 = (num(({ Value t158804 = get(o_68545, NM(85), SITE(97445)); add(t158804, get(T6_68521, NM(85), SITE(97446))); })) / 2.0); (t158805 + (num(add(v_68519, get(o_68545, NM(296), SITE(97447)))) * 2.2)); })); })) {
(void)(gives_68529 = true);
}
}
}
}
}
}
}
{ double pass2_68546 = 0.0; bool found2_68547 = false;
for (; ((gives_68529 && !found2_68547) && (pass2_68546 < 3.0)); (pass2_68546 = (pass2_68546 + 1.0))) {
{
Value no_68548 = Value(array());
for (Walk t158808(get(T6_68521, NM(117), SITE(97448))); t158808.next();) { Value o_68552 = t158808.now();
{
if (truthy(({ const Value t158811 = ({ const Value t158810 = get(o_68552, NM(757), SITE(97449)); truthy(t158810) ? t158810 : Value((((pass2_68546 > 0.0) && less(get(o_68552, NM(370), SITE(97450)), Value(0.0), 0)) && ({ Value t158809 = get(o_68552, NM(3056), SITE(97451)); equal(t158809, ({ 0.0; undefined; })); }))); }); truthy(t158811) ? t158811 : Value(((pass2_68546 > 1.0) && less(get(o_68552, NM(370), SITE(97452)), Value(0.0), 1))); }))) {
continue;
}
double d_68553 = (num(get(o_68552, NM(103), SITE(97453))) - num(s2_68518)); double half6_68554 = (num(({ Value t158812 = get(o_68552, NM(85), SITE(97454)); add(t158812, get(T6_68521, NM(85), SITE(97455))); })) / 2.0); double u_68555 = (num(v_68519) - ({ Value t158813 = get(o_68552, NM(296), SITE(97456)); (num(t158813) * num(get(o_68552, NM(370), SITE(97457)))); }));
if (((d_68553 < ((-half6_68554) - 0.5)) || (d_68553 > (half6_68554 + (less(get(o_68552, NM(370), SITE(97458)), Value(0.0), 0) ? (u_68555 * 2.2) : Jmax(1.0, (u_68555 * 1.4))))))) {
continue;
}
double n3_68556 = (num(({ const Value t158814 = self; ({ const Value t158815[] = {o_68552}; invoke(t158814, NM(450), SITE(97459), t158815, uint32_t(1)); }); })) - 0.03); Value y_68557 = ({ const Value t158816 = self; ({ const Value t158817[] = {o_68552}; invoke(t158816, NM(1145), SITE(97460), t158817, uint32_t(1)); }); }); Value w_68558 = (less(get(o_68552, NM(370), SITE(97474)), Value(0.0), 1) ? ({ const Value t158818 = get(o_68552, NM(3010), SITE(97461)); !t158818.none() ? t158818 : y_68557; }) : Value(({ double t158827 = ({ Value t158826 = ({ const Value t158825 = get(o_68552, NM(3056), SITE(97462)); !t158825.none() ? t158825 : (({ Value t158824 = get(o_68552, NM(3010), SITE(97473)); equal(t158824, ({ 0.0; undefined; })); }) ? ({ const Value t158819 = get(T6_68521, NM(4), SITE(97463)); ({ const Value t158820[] = {get(o_68552, NM(103), SITE(97464)), get(o_68552, NM(81), SITE(97465)), Value((-1.0))}; invoke(t158819, NM(522), SITE(97466), t158820, uint32_t(3)); }); }) : ({ const Value t158821 = get(T6_68521, NM(4), SITE(97467)); ({ const Value t158822[] = {get(o_68552, NM(103), SITE(97468)), Value(({ Value t158823 = get(o_68552, NM(3010), SITE(97469)); (num(t158823) - num(get(get(o_68552, NM(779), SITE(97470)), NM(302), SITE(97471)))); })), Value((-1.0))}; invoke(t158821, NM(522), SITE(97472), t158822, uint32_t(3)); }); })); }); (num(t158826) - G.OURS_289); }); (t158827 / G.LANE_288); })));
(void)({ const Value t158828 = no_68548; ({ const Value t158829[] = {Value((Jmin(num(y_68557), num(w_68558)) - n3_68556)), Value((Jmax(num(y_68557), num(w_68558)) + n3_68556)), Value((Jmax(0.0, (d_68553 - half6_68554)) / Jmax(1.0, u_68555)))}; invoke(t158828, NM(2), SITE(97475), t158829, uint32_t(3)); }); });
}
}
Value top3_68549 = (equal(get(self, NM(146), SITE(97479)), null) ? (truthy(({ const Value t158835 = get(self, NM(3030), SITE(97476)); !truthy(t158835) ? t158835 : Value(!equal(get(self, NM(152), SITE(97477)), null)); })) ? goal_68524 : Value(({ double t158834 = ({ double t158833 = (({ Value t158832 = ({ const Value t158830[] = {q2_68522}; call(G.farOf_299, undefined, t158830, uint32_t(1)); }); (num(t158832) - num(({ const Value t158831[] = {T6_68521}; call(G.halfOf_1802, undefined, t158831, uint32_t(1)); }))); }) - 0.1); (t158833 - G.OURS_289); }); (t158834 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_68522, NM(126), SITE(97478))) - 1.0))));
Value c2_68551 = null;
for (Walk t158836(({ Arr* t158837 = array(4); t158837->push(to2_68525); t158837->push(me_68523); t158837->push(Value(0.0)); spread(t158837, ({ const Value t158838 = no_68548; ({ const Value t158839[] = {Value(function(w10703, "", 2, {}, 2))}; invoke(t158838, NM(70), SITE(97480), t158839, uint32_t(1)); }); })); Value{t158837}; })); t158836.next();) { Value x2_68563 = t158836.now();
if ((f10702(x2_68563, top3_68549, no_68548, me_68523) && (equal(c2_68551, null) || ({ double t158842 = std::fabs((num(x2_68563) - num(me_68523))); (t158842 < ({ double t158841 = std::fabs((num(c2_68551) - num(me_68523))); (t158841 - (({ Value t158840 = c2_68551; equal(t158840, to2_68525); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_68551 = x2_68563);
}
}
if (!equal(c2_68551, null)) {
{
(void)(to2_68525 = c2_68551);
(void)({ const bool t158843 = (found2_68547 = true); set(T6_68521, NM(1164), Value(t158843), SITE(97481)); t158843; });
}
} else {
if ((pass2_68546 == 2.0)) {
(void)(gives_68529 = false);
}
}
}
} }
if (!gives_68529) {
{
for (Walk t158844(get(T6_68521, NM(117), SITE(97482))); t158844.next();) { Value o_68564 = t158844.now();
if (((less(get(o_68564, NM(370), SITE(97483)), Value(0.0), 0) && !truthy(get(o_68564, NM(757), SITE(97484)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
double d_68565 = (num(get(o_68564, NM(103), SITE(97485))) - num(s2_68518)); double half6_68566 = (num(({ Value t158845 = get(o_68564, NM(85), SITE(97486)); add(t158845, get(T6_68521, NM(85), SITE(97487))); })) / 2.0);
if (((d_68565 < ((-half6_68566) - 0.5)) || (d_68565 > (half6_68566 + (num(add(v_68519, get(o_68564, NM(296), SITE(97488)))) * 2.6))))) {
continue;
}
double t_68567 = (Jmax(0.0, (d_68565 - half6_68566)) / Jmax(2.0, num(add(v_68519, get(o_68564, NM(296), SITE(97489)))))); Value NEAR8_68568 = add(({ const Value t158846 = self; ({ const Value t158847[] = {o_68564}; invoke(t158846, NM(450), SITE(97490), t158847, uint32_t(1)); }); }), Value(0.03)); Value y_68569 = ({ const Value t158848 = self; ({ const Value t158849[] = {o_68564}; invoke(t158848, NM(1145), SITE(97491), t158849, uint32_t(1)); }); }); Value f3_68570 = (({ Value t158854 = get(o_68564, NM(3010), SITE(97496)); equal(t158854, ({ 0.0; undefined; })); }) ? y_68569 : Value(({ double t158853 = ({ Value t158852 = ({ const Value t158850 = get(T6_68521, NM(4), SITE(97492)); ({ const Value t158851[] = {get(o_68564, NM(103), SITE(97493)), get(o_68564, NM(428), SITE(97494)), Value((-1.0))}; invoke(t158850, NM(522), SITE(97495), t158851, uint32_t(3)); }); }); (num(t158852) - G.OURS_289); }); (t158853 / G.LANE_288); }))); double lo_68571 = (Jmin(num(y_68569), num(f3_68570)) - num(NEAR8_68568)); Value hi_68572 = add(Value(Jmax(num(y_68569), num(f3_68570))), NEAR8_68568);
if ((less(me_68523, Value(lo_68571), 1) && less(me_68523, hi_68572, 0))) {
{
if ((((({ Value t158855 = get(o_68564, NM(3010), SITE(97497)); !equal(t158855, ({ 0.0; undefined; })); }) && (({ double t158856 = (num(f3_68570) - num(me_68523)); (t158856 * (num(to2_68525) - num(me_68523))); }) > 0.0)) && ({ double t158857 = std::fabs((num(f3_68570) - num(me_68523))); less(Value(t158857), add(Value(std::fabs((num(to2_68525) - num(me_68523)))), NEAR8_68568), 0); })) && (t_68567 < 1.5))) {
(void)(to2_68525 = me_68523);
}
continue;
}
}
if ((less(to2_68525, me_68523, 1) ? (less(to2_68525, Value(lo_68571), 2) || less(me_68523, hi_68572, 3)) : (less(to2_68525, hi_68572, 3) || less(me_68523, Value(lo_68571), 2)))) {
continue;
}
if ((({ Value t158858 = get(o_68564, NM(3010), SITE(97498)); equal(t158858, ({ 0.0; undefined; })); }) || (t_68567 > 1.4))) {
{
Value h4_68573 = ({ const Value t158859[] = {T6_68521}; call(G.halfOf_1802, undefined, t158859, uint32_t(1)); }); Value B14_68574 = made(SHAPE(1659), {Value((({ double t158861 = G.OURS_289; (t158861 + ({ double t158860 = G.LANE_288; (t158860 * Jmin(num(to2_68525), num(me_68523))); })); }) - num(h4_68573))), add(Value(({ double t158863 = G.OURS_289; (t158863 + ({ double t158862 = G.LANE_288; (t158862 * Jmax(num(to2_68525), num(me_68523))); })); })), h4_68573)}); Value r4_68575 = ({ const Value t158864 = self; ({ const Value t158865[] = {o_68564, Value(t_68567), B14_68574, Value((t_68567 + 1.8)), Value(true)}; invoke(t158864, NM(762), SITE(97499), t158865, uint32_t(5)); }); });
if (truthy(({ const Value t158866 = r4_68575; !truthy(t158866) ? t158866 : Value(less(get(r4_68575, NM(3038), SITE(97500)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_68525 = Value((less(to2_68525, me_68523, 1) ? Jmax(num(me_68523), lo_68571) : Jmin(num(me_68523), num(hi_68572)))));
}
}
}
}
}
for (Walk t158867(get(T6_68521, NM(117), SITE(97501))); t158867.next();) { Value o_68576 = t158867.now();
if (((less(get(o_68576, NM(370), SITE(97502)), Value(0.0), 0) && !truthy(get(o_68576, NM(757), SITE(97503)))) && (std::fabs((num(to2_68525) - num(me_68523))) > 0.05))) {
{
double d_68577 = (num(get(o_68576, NM(103), SITE(97504))) - num(s2_68518)); double half6_68578 = (num(({ Value t158868 = get(o_68576, NM(85), SITE(97505)); add(t158868, get(T6_68521, NM(85), SITE(97506))); })) / 2.0); double t_68579 = (Jmax(0.0, (d_68577 - half6_68578)) / Jmax(2.0, num(add(v_68519, get(o_68576, NM(296), SITE(97507))))));
if (((d_68577 < ((-half6_68578) - 0.5)) || (t_68579 > 1.5))) {
continue;
}
Value NEAR8_68580 = add(({ const Value t158869 = self; ({ const Value t158870[] = {o_68576}; invoke(t158869, NM(450), SITE(97508), t158870, uint32_t(1)); }); }), Value(0.03)); Value y_68581 = ({ const Value t158871 = self; ({ const Value t158872[] = {o_68576}; invoke(t158871, NM(1145), SITE(97509), t158872, uint32_t(1)); }); }); Value f3_68582 = (({ Value t158877 = get(o_68576, NM(3010), SITE(97514)); equal(t158877, ({ 0.0; undefined; })); }) ? y_68581 : Value(({ double t158876 = ({ Value t158875 = ({ const Value t158873 = get(T6_68521, NM(4), SITE(97510)); ({ const Value t158874[] = {get(o_68576, NM(103), SITE(97511)), get(o_68576, NM(428), SITE(97512)), Value((-1.0))}; invoke(t158873, NM(522), SITE(97513), t158874, uint32_t(3)); }); }); (num(t158875) - G.OURS_289); }); (t158876 / G.LANE_288); }))); Value y12_68583 = ({ const Value t158878[] = {y_68581, Value((-num(({ const Value t158879 = get(o_68576, NM(803), SITE(97515)); truthy(t158879) ? t158879 : Value(0.0); })))), f3_68582, ({ const Value t158880 = get(self, NM(863), SITE(97516)); ({ const Value t158881[] = {o_68576}; invoke(t158880, NM(1723), SITE(97517), t158881, uint32_t(1)); }); }), Value(t_68579)}; call(G.soonAt_1817, undefined, t158878, uint32_t(5)); }); double go4_68584 = std::fabs((num(y12_68583) - num(({ const Value t158882[] = {me_68523, get(T6_68521, NM(1592), SITE(97518)), to2_68525, Value(1.5), Value(t_68579)}; call(G.soonAt_1817, undefined, t158882, uint32_t(5)); })))); double stay_68585 = std::fabs((num(y12_68583) - num(({ const Value t158883[] = {me_68523, get(T6_68521, NM(1592), SITE(97519)), me_68523, Value(1.5), Value(t_68579)}; call(G.soonAt_1817, undefined, t158883, uint32_t(5)); }))));
if ((less(Value(go4_68584), NEAR8_68580, 0) && (stay_68585 > (go4_68584 + 0.05)))) {
(void)(to2_68525 = me_68523);
}
}
}
}
if ((less(v_68519, Value((-0.3)), 1) || (std::fabs((num(goal_68524) - num(me_68523))) > 0.3))) {
{
for (Walk t158884(get(T6_68521, NM(117), SITE(97520))); t158884.next();) { Value o_68586 = t158884.now();
if (((less(get(o_68586, NM(370), SITE(97521)), Value(0.0), 1) && !truthy(get(o_68586, NM(757), SITE(97522)))) && ({ double t158887 = std::fabs((num(get(o_68586, NM(103), SITE(97523))) - num(s2_68518))); (t158887 < ({ double t158886 = (num(({ Value t158885 = get(o_68586, NM(85), SITE(97524)); add(t158885, get(T6_68521, NM(85), SITE(97525))); })) / 2.0); (t158886 + (less(get(o_68586, NM(103), SITE(97527)), s2_68518, 0) ? (1.4 + (Jmax(0.0, (num(get(o_68586, NM(296), SITE(97526))) - num(v_68519))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_68587 = ({ const Value t158888 = self; ({ const Value t158889[] = {o_68586}; invoke(t158888, NM(450), SITE(97528), t158889, uint32_t(1)); }); }); double d_68588 = (num(get(o_68586, NM(81), SITE(97529))) - num(me_68523));
if ((std::fabs(d_68588) < 0.02)) {
continue;
}
if (((d_68588 > 0.0) && ({ Value t158890 = to2_68525; less(t158890, Value((num(get(o_68586, NM(81), SITE(97530))) - num(NEAR8_68587))), 1); }))) {
(void)(to2_68525 = Value(({ Value t158892 = to2_68525; Jmin(num(t158892), ({ double t158891 = (num(me_68523) - 0.1); Jmax(t158891, (num(get(o_68586, NM(81), SITE(97531))) - num(NEAR8_68587))); })); })));
} else {
if (((d_68588 < 0.0) && ({ Value t158893 = to2_68525; less(t158893, add(get(o_68586, NM(81), SITE(97532)), NEAR8_68587), 0); }))) {
(void)(to2_68525 = Value(({ Value t158895 = to2_68525; Jmax(num(t158895), ({ Value t158894 = add(me_68523, Value(0.1)); Jmin(num(t158894), num(add(get(o_68586, NM(81), SITE(97533)), NEAR8_68587))); })); })));
}
}
}
}
}
}
}
Value x_68530 = Value(({ Value t158898 = ({ const Value t158896 = self; ({ const Value t158897[] = {to2_68525, q2_68522}; invoke(t158896, NM(143), SITE(97534), t158897, uint32_t(2)); }); }); Jmax(num(t158898), Jmin(num(get(self, NM(753), SITE(97535))), (-0.15))); }));
{
Value e_68589 = ({ const Value t158899 = self; ({ const Value t158900[] = {Value(({ double t158905 = ({ double t158904 = (({ Value t158903 = ({ const Value t158901[] = {q2_68522}; call(G.farOf_299, undefined, t158901, uint32_t(1)); }); (num(t158903) - num(({ const Value t158902[] = {T6_68521}; call(G.halfOf_1802, undefined, t158902, uint32_t(1)); }))); }) - 0.1); (t158904 - G.OURS_289); }); (t158905 / G.LANE_288); })), q2_68522}; invoke(t158899, NM(143), SITE(97536), t158900, uint32_t(2)); }); });
if (truthy(({ const Value t158906 = get(self, NM(3030), SITE(97537)); truthy(t158906) ? t158906 : Value(holds_68527); }))) {
(void)(x_68530 = Value(({ Value t158913 = x_68530; (num(t158913) - ({ double t158912 = Jmax(0.0, ({ Value t158911 = ({ const Value t158907[] = {q2_68522}; call(G.farOf_299, undefined, t158907, uint32_t(1)); }); (num(t158911) - num(({ const Value t158908[] = {({ const Value t158909 = get(T6_68521, NM(4), SITE(97538)); ({ const Value t158910[] = {add(s2_68518, Value((num(v_68519) * 0.35)))}; invoke(t158909, NM(661), SITE(97539), t158910, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158908, uint32_t(1)); }))); })); (t158912 / G.LANE_288); })); })));
} else {
if ((less(x_68530, e_68589, 1) && less(x_68530, Value(0.3), 1))) {
(void)(x_68530 = e_68589);
}
}
}
if (!equal(({ const Value t158914 = self; ({ const Value t158915[] = {s2_68518, Value(Jmax(4.0, (num(v_68519) * 0.35)))}; invoke(t158914, NM(740), SITE(97540), t158915, uint32_t(2)); }); }), null)) {
(void)(x_68530 = Value((({ Value t158918 = get(T6_68521, NM(143), SITE(97543)); less(t158918, Value((num(get(q2_68522, NM(126), SITE(97544))) - 0.5)), 1); }) ? ({ Value t158916 = x_68530; Jmax(num(t158916), num(get(q2_68522, NM(126), SITE(97541)))); }) : ({ Value t158917 = x_68530; Jmin(num(t158917), Jmax(0.0, (num(get(q2_68522, NM(126), SITE(97542))) - 1.0))); }))));
}
{
Value r4_68590 = ({ const Value t158919 = get(T6_68521, NM(15), SITE(97545)); ({ const Value t158920[] = {s2_68518, v_68519, ((((less(get(q2_68522, NM(126), SITE(97547)), Value(1.5), 0) && equal(get(self, NM(152), SITE(97548)), null)) && equal(get(self, NM(117), SITE(97549)), Value(0.0))) && !truthy(get(T6_68521, NM(1149), SITE(97550)))) ? get(T6_68521, NM(3057), SITE(97546)) : Value(0.0))}; invoke(t158919, NM(783), SITE(97551), t158920, uint32_t(3)); }); });
if (!equal(r4_68590, null)) {
(void)(x_68530 = Value(({ Value t158923 = x_68530; Jmax(num(t158923), num(({ const Value t158921 = self; ({ const Value t158922[] = {r4_68590, q2_68522}; invoke(t158921, NM(143), SITE(97552), t158922, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t158924 = x_68530; set(self, NM(3016), t158924, SITE(97553)); t158924; });
}
// weekday 55058
Value w10774(const Call& c) { (void)c;     Value year_69001 = c[0]; Value doy_69002 = c[1]; 
Value n3_69003 = add(doy_69002, Value(2.0));
{ double y_69004 = 2026.0;
for (; less(Value(y_69004), year_69001, 0); (y_69004 = (y_69004 + 1.0))) {
(void)(n3_69003 = ({ Value t160265 = n3_69003; add(t160265, Value((truthy(Jmod(y_69004, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_69005 = year_69001;
for (; less(y_69005, Value(2026.0), 0); (y_69005 = Value((num(y_69005) + 1.0)))) {
(void)(n3_69003 = Value(({ Value t160267 = n3_69003; (num(t160267) - (truthy(Jmod(num(y_69005), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_69003), 7.0) + 7.0), 7.0));
}
// function 57021
Value w10902(const Call& c) { (void)c;     Value v_69711 = c[0]; 
return Value((1.0 - ((1.0 - num(v_69711)) * 0.8)));
}
// function 64129
Value w11374(const Call& c) { (void)c;     Value a2_71437 = c[0]; 
(void)({ const double t167167 = 0.0; set(a2_71437, NM(698), Value(t167167), SITE(104549)); t167167; });
(void)({ const Value t167168 = TX(509); set(a2_71437, NM(361), t167168, SITE(104550)); t167168; });
return undefined;
}
// function 67285
Value w11401(const Call& c) { (void)c;   const Value S44_71493 = c.fn->held_()[0]; const Value who3_71494 = c.fn->held_()[1]; const Value from4_71496 = c.fn->held_()[2]; const Value gap3_71497 = c.fn->held_()[3];  Value __71498 = c[0]; Value i_71499 = c[1]; 
Value a2_71500 = ({ const Value t167364 = S44_71493; ({ const Value t167365[] = {(truthy(({ const Value t167368 = global(NM(122), SITE(104702)); ({ const Value t167369[] = {who3_71494}; invoke(t167368, NM(773), SITE(104703), t167369, uint32_t(1)); }); })) ? ({ const Value t167366 = S44_71493; ({ const Value t167367[] = {who3_71494}; invoke(t167366, NM(1137), SITE(104701), t167367, uint32_t(1)); }); }) : who3_71494), from4_71496}; invoke(t167364, NM(1138), SITE(104704), t167365, uint32_t(2)); }); });
(void)({ const Value t167370 = ({ 0.0; undefined; }); set(a2_71500, NM(84), t167370, SITE(104705)); t167370; });
(void)({ const Value t167371 = a2_71500; const Value t167373 = get(t167371, NM(7), SITE(104706)); const double t167374 = (num(t167373) - ((num(get(a2_71500, NM(370), SITE(104707))) * num(i_71499)) * num(gap3_71497))); set(t167371, NM(7), Value(t167374), SITE(104708)); t167374; });
return a2_71500;
}
// function 68345
static Sleeper g11429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71591 = c.fn->held_()[0]; const Value X_71590 = c.fn->held_()[1]; const Value b_71588 = c.fn->held_()[2];  
double t_71592 = 0.0;
while ((t_71592 < 1.0)) {
{
(void)(t_71592 = ({ double t167933 = t_71592; (t167933 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167935 = add(x02_71591, Value(({ double t167934 = (num(X_71590) - num(x02_71591)); (t167934 * Jmin(1.0, t_71592)); }))); set(b_71588, NM(7), t167935, SITE(105121)); t167935; });
(void)({ const double t167938 = (((({ double t167937 = (4.0 * t_71592); (t167937 * (1.0 - t_71592)); }) * 1.5) > 0.0) ? (({ double t167936 = (4.0 * t_71592); (t167936 * (1.0 - t_71592)); }) * 1.5) : 0.0); set(b_71588, NM(145), Value(t167938), SITE(105122)); t167938; });
}
}
(void)({ const double t167939 = 0.0; set(b_71588, NM(145), Value(t167939), SITE(105123)); t167939; });
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sign 71114
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72704 = c[0]; Value a2_72705 = c[1]; Value x_72706 = c[2]; Value y_72707 = c[3]; Value m3_72708 = c[4]; Value t_72709 = c[5]; Value line10_72710 = c[6]; 
Value P15_72711 = ({ const Value t171576[] = {K2_72704, a2_72705, x_72706, y_72707, m3_72708, line10_72710}; call(G.pen2_2236, undefined, t171576, uint32_t(6)); });
(void)({ const Value t171577 = P15_72711; ({ const Value t171578[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171579[] = {TX(12000)}; call(t_72709, undefined, t171579, uint32_t(1)); })}; invoke(t171577, NM(509), SITE(107949), t171578, uint32_t(2)); }); });
(void)({ const Value t171580 = P15_72711; ({ const Value t171581[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t171582[] = {TX(12001)}; call(t_72709, undefined, t171582, uint32_t(1)); }), Value(false)}; invoke(t171580, NM(488), SITE(107950), t171581, uint32_t(6)); }); });
return undefined;
}
// glider 71486
Value w11761(const Call& c) { (void)c;     Value c2_72969 = c[0]; Value x_72970 = c[1]; Value y_72971 = c[2]; Value m3_72972 = c[3]; Value d_72973 = c[4]; Value o_72974 = c[5]; 
double k_72975 = Jmax(num(m3_72972), 0.55);
(void)({ const Value t172144 = ({ const Value t172142 = o_72974; ({ const Value t172143[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t172142, NM(178), SITE(108365), t172143, uint32_t(1)); }); }); set(c2_72969, NM(27), t172144, SITE(108366)); t172144; });
(void)({ const Value t172145 = get(o_72974, NM(190), SITE(108367)); set(c2_72969, NM(289), t172145, SITE(108368)); t172145; });
(void)({ const double t172146 = 0.7; set(c2_72969, NM(290), Value(t172146), SITE(108369)); t172146; });
(void)({ const Value t172147 = c2_72969; invoke(t172147, NM(35), SITE(108370), nullptr, uint32_t(0)); });
(void)({ const Value t172148 = c2_72969; ({ const Value t172149[] = {x_72970, y_72971}; invoke(t172148, NM(187), SITE(108371), t172149, uint32_t(2)); }); });
(void)({ const Value t172150 = c2_72969; ({ const Value t172151[] = {Value((num(d_72973) * k_72975)), Value(k_72975)}; invoke(t172150, NM(188), SITE(108372), t172151, uint32_t(2)); }); });
(void)({ const Value t172152 = c2_72969; invoke(t172152, NM(119), SITE(108373), nullptr, uint32_t(0)); });
(void)({ const Value t172153 = c2_72969; ({ const Value t172154[] = {Value(3.2), Value(0.0)}; invoke(t172153, NM(326), SITE(108374), t172154, uint32_t(2)); }); });
(void)({ const Value t172155 = c2_72969; ({ const Value t172156[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t172155, NM(327), SITE(108375), t172156, uint32_t(4)); }); });
(void)({ const Value t172157 = c2_72969; ({ const Value t172158[] = {Value((-3.6)), Value((-0.1))}; invoke(t172157, NM(276), SITE(108376), t172158, uint32_t(2)); }); });
(void)({ const Value t172159 = c2_72969; ({ const Value t172160[] = {Value((-4.0)), Value((-1.3))}; invoke(t172159, NM(276), SITE(108377), t172160, uint32_t(2)); }); });
(void)({ const Value t172161 = c2_72969; ({ const Value t172162[] = {Value((-3.3)), Value((-1.3))}; invoke(t172161, NM(276), SITE(108378), t172162, uint32_t(2)); }); });
(void)({ const Value t172163 = c2_72969; ({ const Value t172164[] = {Value((-2.9)), Value(0.1)}; invoke(t172163, NM(276), SITE(108379), t172164, uint32_t(2)); }); });
(void)({ const Value t172165 = c2_72969; ({ const Value t172166[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t172165, NM(327), SITE(108380), t172166, uint32_t(4)); }); });
(void)({ const Value t172167 = c2_72969; invoke(t172167, NM(204), SITE(108381), nullptr, uint32_t(0)); });
(void)({ const Value t172168 = c2_72969; invoke(t172168, NM(119), SITE(108382), nullptr, uint32_t(0)); });
double w_72976 = (2.0 + (7.0 * num(({ const Value t172169 = get(o_72974, NM(610), SITE(108383)); truthy(t172169) ? t172169 : Value(0.15); }))));
(void)({ const Value t172170 = c2_72969; ({ const Value t172171[] = {Value(0.9), Value((-0.3))}; invoke(t172170, NM(326), SITE(108384), t172171, uint32_t(2)); }); });
(void)({ const Value t172172 = c2_72969; ({ const Value t172173[] = {Value((0.6 - (w_72976 * 0.15))), Value(((-0.3) - (w_72976 * 0.35)))}; invoke(t172172, NM(276), SITE(108385), t172173, uint32_t(2)); }); });
(void)({ const Value t172174 = c2_72969; ({ const Value t172175[] = {Value(0.0), Value((-0.2))}; invoke(t172174, NM(276), SITE(108386), t172175, uint32_t(2)); }); });
(void)({ const Value t172176 = c2_72969; ({ const Value t172177[] = {Value((0.2 + (w_72976 * 0.1))), Value((w_72976 * 0.28))}; invoke(t172176, NM(276), SITE(108387), t172177, uint32_t(2)); }); });
(void)({ const Value t172178 = c2_72969; invoke(t172178, NM(277), SITE(108388), nullptr, uint32_t(0)); });
(void)({ const Value t172179 = c2_72969; invoke(t172179, NM(204), SITE(108389), nullptr, uint32_t(0)); });
(void)({ const Value t172180 = c2_72969; invoke(t172180, NM(40), SITE(108390), nullptr, uint32_t(0)); });
return undefined;
}
// INK 72919
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2425;
}
// clutch 72934
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2451;
}
// work 74542
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73927 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2356, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_74038 = get(_Heaven_73927->v, NM(1164), SITE(109575));
double left_74039 = (truthy(rush2_74038) ? 300000.0 : (({ Value t174281 = get(self, NM(126), SITE(109577)); less(t174281, ({ const Value t174280 = get(self, NM(1322), SITE(109578)); truthy(t174280) ? t174280 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2349) : (({ Value t174279 = get(self, NM(126), SITE(109576)); less(t174279, Value(G.WARM10_2350), 0); }) ? G.START2_2349 : G.STEADY_2348))); double guard2_74040 = 0.0;
while ((less(get(self, NM(3179), SITE(109579)), Value(0.0), 1) && (left_74039 > 0.0))) {
{
(void)call(G.tileRow_2286, undefined, nullptr, uint32_t(0));
({ const Value t174282 = self; const Value t174284 = get(t174282, NM(3179), SITE(109580)); const double t174285 = (num(t174284) - 1.0); set(t174282, NM(3179), Value(t174285), SITE(109581)); t174285; });
(void)(left_74039 = (left_74039 - 420.0));
}
}
if (truthy(get(self, NM(3179), SITE(109582)))) {
{
(void)({ const bool t174286 = true; set(self, NM(1141), Value(t174286), SITE(109583)); t174286; });
return undefined;
}
}
if ((!truthy(get(self, NM(2148), SITE(109584))) && !truthy(get(self, NM(3178), SITE(109585))))) {
{
for (Walk t174287(({ const Value t174288 = get(self, NM(637), SITE(109586)); invoke(t174288, NM(1419), SITE(109587), nullptr, uint32_t(0)); })); t174287.next();) { Value q2_74041 = t174287.now();
if (truthy(({ const Value t174298 = ({ const Value t174296 = ({ const Value t174294 = ({ const Value t174290 = ({ const Value t174289 = get(q2_74041, NM(60), SITE(109588)); !truthy(t174289) ? t174289 : Value(!truthy(get(q2_74041, NM(129), SITE(109589)))); }); !truthy(t174290) ? t174290 : get(q2_74041, NM(923), SITE(109590)); }); !truthy(t174294) ? t174294 : Value(({ Value t174293 = ({ const Value t174291 = self; ({ const Value t174292[] = {q2_74041}; invoke(t174291, NM(3187), SITE(109591), t174292, uint32_t(1)); }); }); !equal(t174293, get(q2_74041, NM(628), SITE(109592))); })); }); !truthy(t174296) ? t174296 : Value(({ Value t174295 = get(q2_74041, NM(3184), SITE(109593)); less(t174295, Value((num(get(self, NM(126), SITE(109594))) - 1.0)), 3); })); }); !truthy(t174298) ? t174298 : Value(({ Value t174297 = get(self, NM(1576), SITE(109595)); less(t174297, Value((G.MOST7_2351 * 1.1)), 0); })); }))) {
{
(void)({ const Value t174299 = self; ({ const Value t174300[] = {q2_74041}; invoke(t174299, NM(113), SITE(109596), t174300, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2148), SITE(109597))) && !truthy(get(self, NM(3178), SITE(109598))))) {
{
for (Walk t174301(({ const Value t174302 = get(self, NM(637), SITE(109599)); invoke(t174302, NM(1419), SITE(109600), nullptr, uint32_t(0)); })); t174301.next();) { Value q2_74042 = t174301.now();
if (truthy(({ const Value t174310 = ({ const Value t174308 = ({ const Value t174306 = ({ const Value t174304 = ({ const Value t174303 = get(q2_74042, NM(60), SITE(109601)); !truthy(t174303) ? t174303 : Value(!truthy(get(q2_74042, NM(129), SITE(109602)))); }); !truthy(t174304) ? t174304 : get(q2_74042, NM(923), SITE(109603)); }); !truthy(t174306) ? t174306 : Value(({ Value t174305 = get(q2_74042, NM(3184), SITE(109604)); less(t174305, Value((num(get(self, NM(126), SITE(109605))) - 1.0)), 3); })); }); !truthy(t174308) ? t174308 : Value((({ Value t174307 = get(self, NM(507), SITE(109606)); (num(t174307) - num(get(q2_74042, NM(1324), SITE(109607)))); }) > 1.5)); }); !truthy(t174310) ? t174310 : Value(({ Value t174309 = get(self, NM(1576), SITE(109608)); less(t174309, Value((G.MOST7_2351 * 0.8)), 0); })); }))) {
{
(void)({ const Value t174311 = self; ({ const Value t174312[] = {q2_74042}; invoke(t174311, NM(113), SITE(109609), t174312, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t174313 = !truthy(get(self, NM(2148), SITE(109610))); !t174313 ? Value(t174313) : get(self, NM(3178), SITE(109611)); }))) {
{
Value q2_74043 = get(self, NM(3178), SITE(109612));
(void)({ const Value t174317 = made(SHAPE(1847), {q2_74043, ({ const Value t174314[] = {get(q2_74043, NM(83), SITE(109613)), get(q2_74043, NM(879), SITE(109614)), get(q2_74043, NM(1261), SITE(109615)), get(q2_74043, NM(516), SITE(109616)), get(q2_74043, NM(2875), SITE(109617)), ({ const Value t174315 = self; ({ const Value t174316[] = {q2_74043, get(q2_74043, NM(628), SITE(109618))}; invoke(t174315, NM(3188), SITE(109619), t174316, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174314, uint32_t(6)); })}); set(self, NM(2148), t174317, SITE(109620)); t174317; });
}
}
if (truthy(({ const bool t174318 = !truthy(get(self, NM(3177), SITE(109621))); !t174318 ? Value(t174318) : get(self, NM(584), SITE(109622)); }))) {
(void)({ const Value t174319 = made(SHAPE(1845), {get(self, NM(584), SITE(109623)), Value(0.0)}); set(self, NM(3177), t174319, SITE(109624)); t174319; });
}
if (truthy(get(self, NM(3177), SITE(109625)))) {
{
Value d_74044 = get(self, NM(3177), SITE(109626)); Value q2_74045 = get(d_74044, NM(779), SITE(109627)); double all6_74046 = ({ Value t174320 = get(q2_74045, NM(879), SITE(109628)); (num(t174320) * num(get(q2_74045, NM(1261), SITE(109629)))); });
if (!truthy(get(d_74044, NM(1257), SITE(109630)))) {
{
(void)({ const Value t174321 = self; ({ const Value t174322[] = {q2_74045}; invoke(t174321, NM(190), SITE(109631), t174322, uint32_t(1)); }); });
(void)({ const Value t174323 = get(self, NM(3180), SITE(109632)); set(d_74044, NM(3180), t174323, SITE(109633)); t174323; });
(void)({ const Value t174326 = ({ const Value t174324 = self; ({ const Value t174325[] = {q2_74045}; invoke(t174324, NM(947), SITE(109634), t174325, uint32_t(1)); }); }); set(d_74044, NM(1257), t174326, SITE(109635)); t174326; });
(void)({ const Value t174330 = ({ const Value t174327 = self; ({ const Value t174328[] = {q2_74045, ({ const Value t174329 = rush2_74038; truthy(t174329) ? t174329 : get(self, NM(460), SITE(109636)); })}; invoke(t174327, NM(627), SITE(109637), t174328, uint32_t(2)); }); }); set(d_74044, NM(125), t174330, SITE(109638)); t174330; });
}
}
double to2_74047 = Jmin(all6_74046, num(({ Value t174336 = get(d_74044, NM(532), SITE(109639)); add(t174336, Value(({ double t174335 = (truthy(({ const Value t174333 = rush2_74038; truthy(t174333) ? t174333 : Value(({ Value t174332 = get(self, NM(126), SITE(109640)); less(t174332, ({ const Value t174331 = get(self, NM(1322), SITE(109641)); truthy(t174331) ? t174331 : Value(0.0); }), 0); })); })) ? all6_74046 : 0.0); Jmax(t174335, (({ Value t174334 = get(self, NM(126), SITE(109642)); less(t174334, Value(G.WARM10_2350), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_74044, NM(1257), SITE(109643)))) {
(void)({ const Value t174337[] = {get(q2_74045, NM(60), SITE(109644)), get(q2_74045, NM(129), SITE(109645)), get(d_74044, NM(125), SITE(109646)), get(get(d_74044, NM(1257), SITE(109647)), NM(235), SITE(109648)), get(self, NM(3180), SITE(109649)), get(self, NM(1870), SITE(109650)), get(d_74044, NM(532), SITE(109651)), Value(to2_74047)}; call(G.tint3_7596, undefined, t174337, uint32_t(8)); });
}
(void)(left_74039 = ({ double t174338 = left_74039; (t174338 - ((to2_74047 - num(get(d_74044, NM(532), SITE(109652)))) * 0.012)); }));
(void)({ const double t174339 = to2_74047; set(d_74044, NM(532), Value(t174339), SITE(109653)); t174339; });
if ((to2_74047 >= all6_74046)) {
{
(void)({ const Value t174340 = self; ({ const Value t174341[] = {q2_74045, d_74044}; invoke(t174340, NM(233), SITE(109654), t174341, uint32_t(2)); }); });
(void)({ const Value t174342 = null; set(self, NM(3177), t174342, SITE(109655)); t174342; });
}
}
}
}
while (truthy(({ const Value t174345 = ({ const Value t174343 = get(self, NM(2148), SITE(109656)); !truthy(t174343) ? t174343 : Value((left_74039 > 0.0)); }); !truthy(t174345) ? t174345 : Value((({ const double t174344 = guard2_74040; guard2_74040 = (t174344 + 1.0); t174344; }) < 4000.0)); }))) {
{
Value j_74048 = get(self, NM(2148), SITE(109657)); Value r4_74049 = ({ const Value t174346 = get(j_74048, NM(127), SITE(109658)); invoke(t174346, NM(113), SITE(109659), nullptr, uint32_t(0)); });
if (!truthy(get(r4_74049, NM(862), SITE(109660)))) {
{
(void)(left_74039 = ({ double t174348 = left_74039; (t174348 - ({ Value t174347 = get(r4_74049, NM(114), SITE(109661)); (num(t174347) * num(get(get(get(j_74048, NM(779), SITE(109662)), NM(1072), SITE(109663)), NM(758), SITE(109664)))); })); }));
continue;
}
}
Value q2_74050 = get(j_74048, NM(779), SITE(109665));
(void)({ const Value t174349 = self; const Value t174351 = get(t174349, NM(1576), SITE(109666)); const Value t174352 = add(t174351, Value(({ Value t174353 = get(q2_74050, NM(879), SITE(109667)); (num(t174353) * num(get(q2_74050, NM(1261), SITE(109668)))); }))); set(t174349, NM(1576), t174352, SITE(109669)); t174352; });
if (truthy(get(j_74048, NM(113), SITE(109670)))) {
{
(void)({ const Value t174354 = get(r4_74049, NM(114), SITE(109671)); set(q2_74050, NM(129), t174354, SITE(109672)); t174354; });
(void)({ const Value t174355 = get(j_74048, NM(628), SITE(109673)); set(q2_74050, NM(3183), t174355, SITE(109674)); t174355; });
(void)({ const double t174356 = 0.0; set(q2_74050, NM(125), Value(t174356), SITE(109675)); t174356; });
(void)({ const Value t174357 = get(self, NM(507), SITE(109676)); set(q2_74050, NM(123), t174357, SITE(109677)); t174357; });
}
} else {
{
(void)({ const Value t174358 = get(r4_74049, NM(114), SITE(109678)); set(q2_74050, NM(60), t174358, SITE(109679)); t174358; });
(void)({ const Value t174359 = get(self, NM(126), SITE(109680)); set(q2_74050, NM(81), t174359, SITE(109681)); t174359; });
}
}
(void)({ const Value t174360 = null; set(self, NM(2148), t174360, SITE(109682)); t174360; });
}
}
(void)({ const bool t174365 = !!truthy(({ const Value t174364 = ({ const Value t174362 = ({ const Value t174361 = get(self, NM(3178), SITE(109683)); truthy(t174361) ? t174361 : get(self, NM(3177), SITE(109684)); }); truthy(t174362) ? t174362 : get(self, NM(584), SITE(109685)); }); truthy(t174364) ? t174364 : ({ const Value t174363 = get(self, NM(2148), SITE(109686)); !truthy(t174363) ? t174363 : Value(!truthy(get(get(self, NM(2148), SITE(109687)), NM(113), SITE(109688)))); }); })); set(self, NM(1141), Value(t174365), SITE(109689)); t174365; });
if (truthy(({ const Value t174369 = ({ const Value t174367 = get(self, NM(1141), SITE(109690)); !truthy(t174367) ? t174367 : Value(({ Value t174366 = get(self, NM(126), SITE(109691)); less(t174366, get(self, NM(1091), SITE(109692)), 0); })); }); !truthy(t174369) ? t174369 : Value(({ Value t174368 = get(self, NM(1322), SITE(109693)); less(t174368, get(self, NM(126), SITE(109694)), 1); })); }))) {
(void)({ const Value t174370 = add(get(self, NM(126), SITE(109695)), Value(3.0)); set(self, NM(1322), t174370, SITE(109696)); t174370; });
}
(void)({ const Value t174371 = null; set(self, NM(3178), t174371, SITE(109697)); t174371; });
(void)({ const double t174372 = 0.0; set(self, NM(2537), Value(t174372), SITE(109698)); t174372; });
(void)({ const Value t174373 = null; set(self, NM(584), t174373, SITE(109699)); t174373; });
(void)({ const double t174374 = 0.0; set(self, NM(1245), Value(t174374), SITE(109700)); t174374; });
if (((Jmod(num(get(self, NM(126), SITE(109701))), 40.0) == 0.0) || ({ Value t174375 = get(self, NM(1576), SITE(109702)); less(t174375, Value(G.MOST7_2351), 1); }))) {
{
for (Walk t174376(get(self, NM(637), SITE(109703))); t174376.next();) { const Value t174377 = listOf(t174376.now()); Value k_74051 = element(t174377, 0.0); Value q2_74052 = element(t174377, 1.0);
if (({ Value t174380 = get(q2_74052, NM(3184), SITE(109704)); less(t174380, Value(({ Value t174379 = get(self, NM(126), SITE(109705)); (num(t174379) - (({ Value t174378 = get(self, NM(1576), SITE(109706)); less(t174378, Value(G.MOST7_2351), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t174381 = self; ({ const Value t174382[] = {k_74051, q2_74052}; invoke(t174381, NM(1131), SITE(109707), t174382, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// band7 77186
Value f12161(Value a2_75045, Value b_75046, Value c2_75021, Value R6_75020) { 
(void)({ const Value t177557 = c2_75021; invoke(t177557, NM(119), SITE(112425), nullptr, uint32_t(0)); });
(void)({ const Value t177558 = R6_75020; ({ const Value t177559[] = {a2_75045}; invoke(t177558, NM(452), SITE(112426), t177559, uint32_t(1)); }); });
(void)({ const Value t177560 = R6_75020; ({ const Value t177561[] = {b_75046}; invoke(t177560, NM(158), SITE(112427), t177561, uint32_t(1)); }); });
(void)({ const Value t177562 = c2_75021; invoke(t177562, NM(277), SITE(112428), nullptr, uint32_t(0)); });
return undefined;
}
// function 77952
Value w12214(const Call& c) { (void)c;   const Value x_75773 = c.fn->held_()[0];  Value p_75774 = c[0]; Value i_75775 = c[1]; 
return (truthy(i_75775) ? ({ const Value t178695 = x_75773; ({ const Value t178696[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178695, NM(276), SITE(113364), t178696, uint32_t(2)); }); }) : ({ const Value t178697 = x_75773; ({ const Value t178698[] = {element(p_75774, 0.0), element(p_75774, 1.0)}; invoke(t178697, NM(326), SITE(113365), t178698, uint32_t(2)); }); }));
}
// robot 78641
Value w12292(const Call& c) { (void)c;     Value p_76086 = c[0]; Value t179592 = c[1]; if (t179592.undef()) t179592 = Value(object()); Value s2_76087 = t179592; 
(void)({ const Value t179593 = p_76086; ({ const Value t179594[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179593, NM(239), SITE(113869), t179594, uint32_t(3)); }); });
(void)({ const Value t179595 = p_76086; ({ const Value t179596[] = {TX(12228), TX(798)}; invoke(t179595, NM(473), SITE(113870), t179596, uint32_t(2)); }); });
(void)({ const Value t179597 = p_76086; ({ const Value t179598[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1836), Value(0.0)}; invoke(t179597, NM(61), SITE(113871), t179598, uint32_t(6)); }); });
(void)({ const Value t179599 = p_76086; ({ const Value t179600[] = {Value((less(get(s2_76087, NM(370), SITE(113872)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_76087, NM(174), SITE(113873))), 1.2) < 0.6) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t179599, NM(171), SITE(113874), t179600, uint32_t(5)); }); });
if (truthy(get(s2_76087, NM(922), SITE(113875)))) {
(void)({ const Value t179601 = p_76086; ({ const Value t179602[] = {Value(0.0), Value(0.09), Value(function(w12293, "", 1, {}, 2))}; invoke(t179601, NM(638), SITE(113876), t179602, uint32_t(3)); }); });
}
return undefined;
}
// band4 79996
Value w12428(const Call& c) { (void)c;     Value K2_76659 = c[0]; Value R6_76660 = c[1]; Value za_76661 = c[2]; Value zb_76662 = c[3]; Value a2_76663 = c[4]; Value b_76664 = c[5]; 
const Value t180729 = K2_76659; needObject(t180729); Value c2_76665 = get(t180729, NM(186), SITE(114603)); Value PX_76666 = get(t180729, NM(523), SITE(114604)); Value PY_76667 = get(t180729, NM(524), SITE(114605)); Value world_76668 = get(t180729, NM(515), SITE(114606)); Value XS_76669 = ({ const Value t180730 = K2_76659; ({ const Value t180731[] = {a2_76663, b_76664, get(R6_76660, NM(1422), SITE(114607))}; invoke(t180730, NM(615), SITE(114608), t180731, uint32_t(3)); }); }); double n3_76670 = (num(lengthOf(XS_76669, SITE(114609))) - 1.0);
(void)({ const Value t180732 = c2_76665; invoke(t180732, NM(119), SITE(114610), nullptr, uint32_t(0)); });
{ double k_76674 = 0.0;
for (; (k_76674 <= n3_76670); (k_76674 = (k_76674 + 1.0))) {
{
Value X_76675 = element(XS_76669, k_76674); Value z_76676 = f12429(za_76661, X_76675);
(void)({ const Value t180734 = c2_76665; ({ const Value t180735[] = {({ const Value t180736[] = {X_76675, z_76676}; call(PX_76666, undefined, t180736, uint32_t(2)); }), ({ const Value t180737[] = {({ const Value t180738 = world_76668; ({ const Value t180739[] = {X_76675}; invoke(t180738, NM(42), SITE(114611), t180739, uint32_t(1)); }); }), z_76676}; call(PY_76667, undefined, t180737, uint32_t(2)); })}; invoke(t180734, NM(276), SITE(114612), t180735, uint32_t(2)); }); });
}
} }
{ double k_76677 = n3_76670;
for (; (k_76677 >= 0.0); (k_76677 = (k_76677 - 1.0))) {
{
Value X_76678 = element(XS_76669, k_76677); Value z_76679 = f12429(zb_76662, X_76678);
(void)({ const Value t180741 = c2_76665; ({ const Value t180742[] = {({ const Value t180743[] = {X_76678, z_76679}; call(PX_76666, undefined, t180743, uint32_t(2)); }), ({ const Value t180744[] = {({ const Value t180745 = world_76668; ({ const Value t180746[] = {X_76678}; invoke(t180745, NM(42), SITE(114613), t180746, uint32_t(1)); }); }), z_76679}; call(PY_76667, undefined, t180744, uint32_t(2)); })}; invoke(t180741, NM(276), SITE(114614), t180742, uint32_t(2)); }); });
}
} }
(void)({ const Value t180747 = c2_76665; invoke(t180747, NM(277), SITE(114615), nullptr, uint32_t(0)); });
return undefined;
}
// afloat2 87161
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77413 = c[0]; Value i_77414 = c[1]; Value T6_77415 = c[2]; Value v_77416 = c[3]; Value way4_77417 = c[4]; Value t182226 = c[5]; if (t182226.undef()) t182226 = get(i_77414, NM(522), SITE(115481)); Value z_77418 = t182226; 
Value R6_77419 = ({ const Value t182227[] = {K2_77413}; call(G.river3_2717, undefined, t182227, uint32_t(1)); });
if (!truthy(R6_77419)) {
return null;
}
double dir_77420 = (less(({ const Value t182228 = T6_77415; ({ const Value t182229[] = {Value(2.0)}; invoke(t182228, NM(61), SITE(115482), t182229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_77421 = ({ Value t182233 = get(i_77414, NM(103), SITE(115483)); add(t182233, (truthy(v_77416) ? ({ const Value t182230[] = {K2_77413, way4_77417, v_77416, ({ const Value t182231 = T6_77415; ({ const Value t182232[] = {Value(3.0)}; invoke(t182231, NM(61), SITE(115484), t182232, uint32_t(1)); }); }), Value(dir_77420)}; call(G.run3_1037, undefined, t182230, uint32_t(5)); }) : Value(0.0))); }); Value deep4_77422 = ({ const Value t182234[] = {Value(({ Value t182237 = get(R6_77419, NM(677), SITE(115485)); (num(t182237) - num(({ const Value t182235 = get(K2_77413, NM(104), SITE(115486)); ({ const Value t182236[] = {x_77421, z_77418}; invoke(t182235, NM(81), SITE(115487), t182236, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t182234, uint32_t(3)); }); double m3_77423 = ({ Value t182238 = get(K2_77413, NM(116), SITE(115488)); (num(t182238) / num(add(z_77418, get(K2_77413, NM(517), SITE(115489))))); }); Value X_77424 = ({ const Value t182239 = K2_77413; ({ const Value t182240[] = {x_77421, z_77418}; invoke(t182239, NM(523), SITE(115490), t182240, uint32_t(2)); }); });
if (less(deep4_77422, Value(0.03), 0)) {
return null;
}
(void)({ const Value t182241 = get(K2_77413, NM(186), SITE(115491)); const Value t182243 = get(t182241, NM(30), SITE(115492)); const double t182244 = (num(t182243) * num(deep4_77422)); set(t182241, NM(30), Value(t182244), SITE(115493)); t182244; });
return made(SHAPE(1888), {Value(dir_77420), X_77424, Value(m3_77423), ({ Obj* t182245 = object(4); copyInto(t182245, T6_77415); t182245->put(NM(481), X_77424); t182245->put(NM(8), ({ const Value t182246 = K2_77413; ({ const Value t182247[] = {get(R6_77419, NM(677), SITE(115494)), z_77418}; invoke(t182246, NM(524), SITE(115495), t182247, uint32_t(2)); }); })); t182245->put(NM(302), Value(m3_77423)); Value{t182245}; })});
}
// function 87197
Value w12573(const Call& c) { (void)c;   const Value h4_77455 = c.fn->held_()[0]; const Value a2_77453 = c.fn->held_()[1]; const double lean6_77457 = num(c.fn->held_()[2]); const Value b_77454 = c.fn->held_()[3];  Value __77463 = c[0]; Value e_77464 = c[1]; 
double u_77465 = ({ Value t182320 = add(e_77464, Value(0.6)); (num(t182320) / (num(h4_77455) * 2.2)); }); Value x_77466 = add(a2_77453, Value((lean6_77457 * u_77465))); double w_77467 = (0.24 - (0.08 * u_77465));
return listed({listed({Value((num(x_77466) - w_77467)), add(add(b_77454, Value((num(h4_77455) * u_77465))), Value(0.05))}), listed({x_77466, Value((num(add(b_77454, Value((num(h4_77455) * u_77465)))) - 0.05))}), listed({add(x_77466, Value(w_77467)), add(add(b_77454, Value((num(h4_77455) * u_77465))), Value(0.05))})});
}
// oldfort 87592
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77714 = c[0]; Value i_77715 = c[1]; Value T6_77716 = c[2]; 
Value P15_77717 = f419(K2_77714, T6_77716, made(SHAPE(1560), {({ const Value t183004 = K2_77714; ({ const Value t183005[] = {Value(0.7), get(T6_77716, NM(302), SITE(115923))}; invoke(t183004, NM(34), SITE(115924), t183005, uint32_t(2)); }); }), Value((less(({ const Value t183006 = T6_77716; ({ const Value t183007[] = {Value(1.0)}; invoke(t183006, NM(61), SITE(115925), t183007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77718 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t183008 = P15_77717; ({ const Value t183009[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77718}; invoke(t183008, NM(487), SITE(115926), t183009, uint32_t(2)); }); });
if (less(get(K2_77714, NM(559), SITE(115927)), Value(0.3), 1)) {
(void)({ const Value t183010[] = {K2_77714, P15_77717, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12603, "", 1, {T6_77716}, 2))}; call(G.cap_1296, undefined, t183010, uint32_t(4)); });
}
(void)({ const Value t183011 = P15_77717; ({ const Value t183012[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77715, NM(516), SITE(115928)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t183011, NM(495), SITE(115929), t183012, uint32_t(10)); }); });
for (Walk t183013(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t183013.next();) { Value a2_77720 = t183013.now();
(void)({ const Value t183014 = P15_77717; ({ const Value t183015[] = {listed({listed({Value((num(a2_77720) - 4.0)), Value(11.0)}), listed({Value((num(a2_77720) - 3.0)), Value(14.0)}), listed({a2_77720, Value(15.0)}), listed({add(a2_77720, Value(3.0)), Value(14.0)}), listed({add(a2_77720, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t183014, NM(487), SITE(115930), t183015, uint32_t(2)); }); });
}
(void)({ const Value t183016 = P15_77717; ({ const Value t183017[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77717, NM(190), SITE(115931)), Value(0.8)}; invoke(t183016, NM(210), SITE(115932), t183017, uint32_t(3)); }); });
(void)({ const Value t183018 = P15_77717; ({ const Value t183019[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t183018, NM(210), SITE(115933), t183019, uint32_t(3)); }); });
return undefined;
}
// function 87595
Value w12603(const Call& c) { (void)c;   const Value T6_77716 = c.fn->held_()[0];  Value q2_77719 = c[0]; 
return Value(({ double t183022 = (num(element(q2_77719, 1.0)) - 0.8); (t183022 - (1.4 * num(({ const Value t183020 = T6_77716; ({ const Value t183021[] = {Value(5.0), add(element(q2_77719, 0.0), Value(50.0))}; invoke(t183020, NM(61), SITE(115934), t183021, uint32_t(2)); }); })))); }));
}
// function 88042
Value w12649(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_78031 = c.fn->held_()[0];  Value p_78035 = c[0]; 
return Value(!truthy(({ const Value t183858[] = {K3_78031, get(p_78035, NM(481), SITE(116483)), Value(9.0)}; call(G.room2_2747, undefined, t183858, uint32_t(3)); })));
}
// lift 88056
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78051 = c[0]; Value i_78052 = c[1]; Value from4_78053 = c[2]; Value to2_78054 = c[3]; 
const Value t183879 = K2_78051; needObject(t183879); Value c2_78055 = get(t183879, NM(186), SITE(116494)); Value css12_78056 = get(t183879, NM(479), SITE(116495)); Value L5_78057 = get(t183879, NM(207), SITE(116496)); Value R6_78058 = ({ const Value t183880[] = {K2_78051, i_78052}; call(G.ropeOf_2752, undefined, t183880, uint32_t(2)); }); Value cols3_78059 = ({ const Value t183881 = K2_78051; ({ const Value t183882[] = {({ const Value t183883 = K2_78051; ({ const Value t183884[] = {({ const Value t183885 = get(K2_78051, NM(207), SITE(116497)); ({ const Value t183886[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183885, NM(193), SITE(116498), t183886, uint32_t(1)); }); }), get(get(K2_78051, NM(207), SITE(116499)), NM(104), SITE(116500)), Value((0.4 * num(get(get(K2_78051, NM(207), SITE(116501)), NM(65), SITE(116502)))))}; invoke(t183883, NM(480), SITE(116503), t183884, uint32_t(3)); }); })}; invoke(t183881, NM(479), SITE(116504), t183882, uint32_t(1)); }); });
if ((({ double t183896 = ({ Value t183895 = ({ const Value t183887 = K2_78051; ({ const Value t183888[] = {({ const Value t183889 = R6_78058; ({ const Value t183890[] = {to2_78054}; invoke(t183889, NM(481), SITE(116505), t183890, uint32_t(1)); }); }), to2_78054}; invoke(t183887, NM(523), SITE(116506), t183888, uint32_t(2)); }); }); Jmin(num(t183895), num(({ const Value t183891 = K2_78051; ({ const Value t183892[] = {({ const Value t183893 = R6_78058; ({ const Value t183894[] = {from4_78053}; invoke(t183893, NM(481), SITE(116507), t183894, uint32_t(1)); }); }), from4_78053}; invoke(t183891, NM(523), SITE(116508), t183892, uint32_t(2)); }); }))); }); less(Value(t183896), add(get(K2_78051, NM(526), SITE(116509)), Value(90.0)), 1); }) || ({ double t183906 = ({ Value t183905 = ({ const Value t183897 = K2_78051; ({ const Value t183898[] = {({ const Value t183899 = R6_78058; ({ const Value t183900[] = {to2_78054}; invoke(t183899, NM(481), SITE(116510), t183900, uint32_t(1)); }); }), to2_78054}; invoke(t183897, NM(523), SITE(116511), t183898, uint32_t(2)); }); }); Jmax(num(t183905), num(({ const Value t183901 = K2_78051; ({ const Value t183902[] = {({ const Value t183903 = R6_78058; ({ const Value t183904[] = {from4_78053}; invoke(t183903, NM(481), SITE(116512), t183904, uint32_t(1)); }); }), from4_78053}; invoke(t183901, NM(523), SITE(116513), t183902, uint32_t(2)); }); }))); }); (t183906 < (num(get(get(K2_78051, NM(488), SITE(116514)), NM(7), SITE(116515))) - 90.0)); }))) {
return undefined;
}
for (Walk t183907(listed({Value(3.4), Value((-3.4))})); t183907.next();) { Value d_78061 = t183907.now();
{
(void)({ const Value t183908 = c2_78055; invoke(t183908, NM(119), SITE(116516), nullptr, uint32_t(0)); });
double n3_78062 = 22.0;
{ double e_78063 = 0.0;
for (; (e_78063 <= n3_78062); (e_78063 = (e_78063 + 1.0))) {
{
Value z_78064 = add(from4_78053, Value(({ double t183910 = (num(to2_78054) - num(from4_78053)); (t183910 * Jpow((e_78063 / n3_78062), 1.6)); })));
(void)({ const Value t183911 = c2_78055; const Value t183912 = element(t183911, (truthy(e_78063) ? TX(257) : TX(258))); ({ const Value t183913[] = {({ const Value t183914 = K2_78051; ({ const Value t183915[] = {add(({ const Value t183916 = R6_78058; ({ const Value t183917[] = {z_78064}; invoke(t183916, NM(481), SITE(116517), t183917, uint32_t(1)); }); }), d_78061), z_78064}; invoke(t183914, NM(523), SITE(116518), t183915, uint32_t(2)); }); }), ({ const Value t183918 = K2_78051; ({ const Value t183919[] = {({ const Value t183920 = R6_78058; ({ const Value t183921[] = {z_78064}; invoke(t183920, NM(8), SITE(116519), t183921, uint32_t(1)); }); }), z_78064}; invoke(t183918, NM(524), SITE(116520), t183919, uint32_t(2)); }); })}; call(t183912, t183911, t183913, uint32_t(2)); }); });
}
} }
(void)({ const Value t183922 = cols3_78059; set(c2_78055, NM(289), t183922, SITE(116521)); t183922; });
(void)({ const double t183923 = (less(from4_78053, Value(100.0), 0) ? 1.1 : 0.8); set(c2_78055, NM(290), Value(t183923), SITE(116522)); t183923; });
(void)({ const Value t183924 = c2_78055; invoke(t183924, NM(291), SITE(116523), nullptr, uint32_t(0)); });
}
}
Value draw5_78060 = Value(array());
for (Walk t183925(G.TOWERS_2751); t183925.next();) { const Value t183926 = listOf(t183925.now()); Value z_78065 = element(t183926, 0.0); Value h4_78066 = element(t183926, 1.0);
if ((less(z_78065, from4_78053, 3) && less(z_78065, to2_78054, 0))) {
(void)({ const Value t183927 = draw5_78060; ({ const Value t183928[] = {listed({z_78065, Value(0.0), h4_78066})}; invoke(t183927, NM(2), SITE(116524), t183928, uint32_t(1)); }); });
}
}
if (((less(get(K2_78051, NM(633), SITE(116525)), Value(7.6), 1) && less(get(K2_78051, NM(633), SITE(116526)), Value(22.5), 0)) && less(get(get(K2_78051, NM(504), SITE(116527)), NM(505), SITE(116528)), Value(19.0), 0))) {
{
double len3_78067 = 936.0; double gap3_78068 = 62.0; double go4_78069 = (num(get(K2_78051, NM(507), SITE(116529))) * 5.0);
for (Walk t183929(listed({Value(1.0), Value((-1.0))})); t183929.next();) { Value d_78070 = t183929.now();
{ double e_78071 = 0.0;
for (; (e_78071 < std::ceil((len3_78067 / gap3_78068))); (e_78071 = (e_78071 + 1.0))) {
{
double u_78072 = Jmod((Jmod(({ double t183932 = ({ double t183931 = (e_78071 * gap3_78068); (t183931 + (go4_78069 * num(d_78070))); }); (t183932 + (less(d_78070, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_78067) + len3_78067), len3_78067); double z_78073 = (4.0 + u_78072);
if (((less(Value(z_78073), from4_78053, 3) && less(Value(z_78073), to2_78054, 0)) && (z_78073 > 11.0))) {
(void)({ const Value t183933 = draw5_78060; ({ const Value t183934[] = {listed({Value(z_78073), d_78070, Value(e_78071)})}; invoke(t183933, NM(2), SITE(116530), t183934, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183935(({ const Value t183937 = draw5_78060; ({ const Value t183938[] = {Value(function(w12655, "", 2, {}, 2))}; invoke(t183937, NM(78), SITE(116531), t183938, uint32_t(1)); }); })); t183935.next();) { const Value t183936 = listOf(t183935.now()); Value z_78076 = element(t183936, 0.0); Value d_78077 = element(t183936, 1.0); Value e_78078 = element(t183936, 2.0);
{
double m3_78079 = ({ Value t183939 = get(K2_78051, NM(116), SITE(116532)); (num(t183939) / num(add(z_78076, get(K2_78051, NM(517), SITE(116533))))); }); Value mat5_78080 = ({ const Value t183940[] = {K2_78051, Value(Jmax(num(z_78076), 60.0))}; call(G.matAt2_2740, undefined, t183940, uint32_t(2)); }); Value X_78081 = ({ Value t183943 = ({ const Value t183941 = R6_78058; ({ const Value t183942[] = {z_78076}; invoke(t183941, NM(481), SITE(116534), t183942, uint32_t(1)); }); }); add(t183943, Value((num(d_78077) * 3.4))); }); Value P15_78082 = f419(K2_78051, made(SHAPE(76), {({ const Value t183944 = K2_78051; ({ const Value t183945[] = {X_78081, z_78076}; invoke(t183944, NM(523), SITE(116535), t183945, uint32_t(2)); }); }), ({ const Value t183946 = K2_78051; ({ const Value t183947[] = {(truthy(d_78077) ? ({ const Value t183948 = R6_78058; ({ const Value t183949[] = {z_78076}; invoke(t183948, NM(8), SITE(116536), t183949, uint32_t(1)); }); }) : ({ const Value t183950 = get(K2_78051, NM(104), SITE(116537)); ({ const Value t183951[] = {X_78081, z_78076}; invoke(t183950, NM(81), SITE(116538), t183951, uint32_t(2)); }); })), z_78076}; invoke(t183946, NM(524), SITE(116539), t183947, uint32_t(2)); }); }), Value(m3_78079), mat5_78080, ({ const Value t183952[] = {({ const Value t183953 = K2_78051; ({ const Value t183954[] = {get(K2_78051, NM(49), SITE(116540)), get(L5_78057, NM(506), SITE(116541)), ({ const Value t183955 = K2_78051; ({ const Value t183956[] = {Value(Jmax(num(z_78076), 60.0))}; invoke(t183955, NM(519), SITE(116542), t183956, uint32_t(1)); }); })}; invoke(t183953, NM(480), SITE(116543), t183954, uint32_t(3)); }); }), Value(0.7)}; call(css12_78056, undefined, t183952, uint32_t(2)); }), Value(function(w12656, "r", 1, {i_78052, e_78078}, 2))}), undefined);
if (!truthy(d_78077)) {
{
(void)({ const Value t183957 = P15_78082; ({ const Value t183958[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_78078, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183957, NM(496), SITE(116544), t183958, uint32_t(6)); }); });
(void)({ const Value t183959 = P15_78082; ({ const Value t183960[] = {Value((-4.4)), Value((num(e_78078) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183959, NM(488), SITE(116545), t183960, uint32_t(5)); }); });
for (Walk t183961(listed({Value((-3.4)), Value(3.4)})); t183961.next();) { Value q3_78085 = t183961.now();
(void)({ const Value t183962 = P15_78082; ({ const Value t183963[] = {Value((num(q3_78085) - 1.1)), Value((num(e_78078) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183962, NM(488), SITE(116546), t183963, uint32_t(5)); }); });
}
(void)({ const Value t183964 = P15_78082; ({ const Value t183965[] = {Value(0.0), add(e_78078, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183964, NM(133), SITE(116547), t183965, uint32_t(5)); }); });
continue;
}
}
Value q2_78083 = ({ Value t183967 = G.TINT_2737; element(t183967, Jmod(num(({ Value t183966 = get(i_78052, NM(516), SITE(116548)); add(t183966, Value((truthy(Jmod(num(e_78078), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183968 = P15_78082; ({ const Value t183969[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_78079)))}; invoke(t183968, NM(210), SITE(116549), t183969, uint32_t(3)); }); });
(void)({ const Value t183970 = P15_78082; ({ const Value t183971[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_78083}; invoke(t183970, NM(487), SITE(116550), t183971, uint32_t(2)); }); });
(void)({ const Value t183972 = P15_78082; ({ const Value t183973[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183974[] = {({ const Value t183975 = K2_78051; ({ const Value t183976[] = {({ const Value t183977 = K2_78051; ({ const Value t183978[] = {({ const Value t183979 = L5_78057; ({ const Value t183980[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183979, NM(193), SITE(116551), t183980, uint32_t(1)); }); }), get(L5_78057, NM(506), SITE(116552)), Value(0.3)}; invoke(t183977, NM(480), SITE(116553), t183978, uint32_t(3)); }); }), G.WARM3_1031, Value((0.55 * num(({ const Value t183981 = L5_78057; ({ const Value t183982[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183981, NM(220), SITE(116554), t183982, uint32_t(4)); }); }))))}; invoke(t183975, NM(480), SITE(116555), t183976, uint32_t(3)); }); })}; call(css12_78056, undefined, t183974, uint32_t(1)); })}; invoke(t183972, NM(487), SITE(116556), t183973, uint32_t(2)); }); });
if ((m3_78079 > 5.0)) {
{
{ double u_78086 = 0.0;
for (; (u_78086 < 3.0); (u_78086 = (u_78086 + 1.0))) {
if (less(({ const Value t183984[] = {get(i_78052, NM(516), SITE(116557)), e_78078, Value(u_78086)}; call(G.hash_268, undefined, t183984, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183985 = P15_78082; ({ const Value t183986[] = {Value(((-0.62) + (u_78086 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183985, NM(349), SITE(116558), t183986, uint32_t(5)); }); });
(void)({ const Value t183987 = P15_78082; ({ const Value t183988[] = {Value(((-0.84) + (u_78086 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183990 = G.SUITS__2754; element(t183990, Jmod(({ double t183989 = (num(e_78078) * 3.0); (t183989 + u_78086); }), 6.0)); }), Value(false)}; invoke(t183987, NM(488), SITE(116559), t183988, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183991 = P15_78082; ({ const Value t183992[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_78082, NM(190), SITE(116560)), Value(1.0)}; invoke(t183991, NM(210), SITE(116561), t183992, uint32_t(3)); }); });
if (truthy(({ const Value t183993[] = {K2_78051}; call(G.snowy_2742, undefined, t183993, uint32_t(1)); }))) {
(void)({ const Value t183994 = P15_78082; ({ const Value t183995[] = {({ const Value t183996 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183997[] = {Value(function(w12657, "", 1, {}, 2))}; invoke(t183996, NM(16), SITE(116562), t183997, uint32_t(1)); }); }), ({ Value t183998 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183998, Jmod(num(e_78078), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_78079)))}; invoke(t183994, NM(210), SITE(116563), t183995, uint32_t(3)); }); });
} else {
if (less(({ const Value t183999[] = {get(i_78052, NM(516), SITE(116564)), e_78078, Value(9.0)}; call(G.hash_268, undefined, t183999, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t184000(listed({Value((-0.45)), Value(0.45)})); t184000.next();) { Value a2_78088 = t184000.now();
(void)({ const Value t184001 = P15_78082; ({ const Value t184002[] = {a2_78088, Value((-3.3)), Value(0.33), null}; invoke(t184001, NM(349), SITE(116565), t184002, uint32_t(4)); }); });
}
(void)({ const Value t184003 = P15_78082; ({ const Value t184004[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t184003, NM(210), SITE(116566), t184004, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// regions3 88380
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value village_78208 = c[0]; 
return made(SHAPE(1896), {({ Obj* t184420 = object(15); copyInto(t184420, village_78208); t184420->put(NM(91), TX(12341)); t184420->put(NM(689), TX(12342)); t184420->put(NM(1636), Value(true)); t184420->put(NM(192), G.shape6_2744); t184420->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184420->put(NM(454), Value(0.0)); t184420->put(NM(475), Value(0.3)); t184420->put(NM(1539), Value(0.0)); t184420->put(NM(1480), Value(0.02)); t184420->put(NM(175), Value(60.0)); t184420->put(NM(685), Value(6.0)); t184420->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t184420->put(NM(696), listed({listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12343), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12344), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12345), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)})})); t184420->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12348), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2765}), listed({TX(12350), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12352), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2765}), listed({TX(12353), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11640), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764}), listed({TX(3946), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(11645), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12354), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2319), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12355), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2764}), listed({TX(2021), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2764})})); Value{t184420}; })});
}
// jags 88404
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78215 = c[0]; Value k_78216 = c[1]; Value X_78217 = c[2]; Value z_78218 = c[3]; 
return Value(({ double t184426 = (Jmax(0.0, num(({ const Value t184424[] = {sd_78215, add(Value(1664.0), k_78216), Value((num(X_78217) / (num(z_78218) * 0.055)))}; call(G.noise_269, undefined, t184424, uint32_t(3)); }))) * 1.5); (t184426 + (0.5 * num(({ const Value t184425[] = {sd_78215, add(Value(1666.0), k_78216), Value((num(X_78217) / (num(z_78218) * 0.02)))}; call(G.noise_269, undefined, t184425, uint32_t(3)); })))); }));
}
// Pk 89075
Value w12775(const Call& c) { (void)c;     Value K2_78535 = c[0]; Value T6_78536 = c[1]; 
return ({ const Value t184924 = global(NM(50), SITE(117159)); ({ const Value t184925[] = {f419(K2_78535, T6_78536, undefined), made(SHAPE(508), {K2_78535})}; invoke(t184924, NM(55), SITE(117160), t184925, uint32_t(2)); }); });
}
// X 89973
Value f12860(Value a2_78914, Value x_78906, Value m3_78908, Value dir_78910) { 
return add(x_78906, Value(((num(a2_78914) * num(m3_78908)) * num(dir_78910))));
}
Value w12860(const Call& c) { (void)c; const Value x_78906 = c.fn->held_()[0]; const Value m3_78908 = c.fn->held_()[1]; const Value dir_78910 = c.fn->held_()[2]; return Value(f12860(c[0], x_78906, m3_78908, dir_78910)); }
// text 90015
Value w12866(const Call& c) { (void)c;   const Value m3_78908 = c.fn->held_()[0]; const Value K2_78905 = c.fn->held_()[1]; const Value c2_78911 = c.fn->held_()[2]; const Value X_78912 = c.fn->held_()[3]; const Value Y_78913 = c.fn->held_()[4]; const Value x_78906 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value t_78937 = c[0]; Value a2_78938 = c[1]; Value b_78939 = c[2]; Value h4_78940 = c[3]; Value col_78941 = c[4]; Value t185833 = c[5]; if (t185833.undef()) t185833 = TX(11); Value al_78942 = t185833; Value t185834 = c[6]; if (t185834.undef()) t185834 = Value(700.0); Value w_78943 = t185834; 
if (((num(h4_78940) * num(m3_78908)) < 3.4)) {
return undefined;
}
(void)({ const Value t185837 = ({ const Value t185835 = K2_78905; ({ const Value t185836[] = {Value((num(h4_78940) * num(m3_78908))), w_78943}; invoke(t185835, NM(514), SITE(117700), t185836, uint32_t(2)); }); }); set(c2_78911, NM(26), t185837, SITE(117701)); t185837; });
(void)({ const Value t185838 = al_78942; set(c2_78911, NM(31), t185838, SITE(117702)); t185838; });
(void)({ const Value t185839 = col_78941; set(c2_78911, NM(27), t185839, SITE(117703)); t185839; });
(void)({ const Value t185840 = c2_78911; ({ const Value t185841[] = {t_78937, f12860(a2_78938, x_78906, m3_78908, dir_78910), Value(f12861(b_78939, y_78907, m3_78908))}; invoke(t185840, NM(33), SITE(117704), t185841, uint32_t(3)); }); });
(void)({ const Value t185842 = TX(13); set(c2_78911, NM(31), t185842, SITE(117705)); t185842; });
return undefined;
}
// function 90665
Value w12914(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79155 = c.fn->held_()[0]; const Value i_79156 = c.fn->held_()[1]; const Value r4_79158 = c.fn->held_()[2];   
return ({ const Value t186235[] = {K2_79155, i_79156, Value((-0.6)), Value((num(get(i_79156, NM(522), SITE(117870))) - 5.0)), Value(Jmod(num(get(i_79156, NM(516), SITE(117871))), 97.0)), made(SHAPE(636), {(less(({ const Value t186236[] = {Value(7.0)}; call(r4_79158, undefined, t186236, uint32_t(1)); }), Value(0.5), 0) ? TX(636) : TX(509))})}; call(G.people2_2885, undefined, t186235, uint32_t(6)); });
}
// function 90700
Value w12918(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79176 = c.fn->held_()[0]; const Value i_79177 = c.fn->held_()[1];   
return ({ const Value t186315[] = {K2_79176, i_79177, Value(3.4), Value((num(get(i_79177, NM(522), SITE(117924))) - 4.5)), Value(Jmod(num(get(i_79177, NM(516), SITE(117925))), 89.0)), made(SHAPE(1928), {TX(509), TX(1078)})}; call(G.people2_2885, undefined, t186315, uint32_t(6)); });
}
// howl 91294
Value w12976(const Call& c) { (void)c;     Value K2_79578 = c[0]; Value q2_79579 = c[1]; Value T6_79580 = c[2]; 
{ double j_79581 = 0.0;
for (; ({ double t187708 = j_79581; (t187708 < (1.0 + double(i32((num(({ const Value t187706 = T6_79580; ({ const Value t187707[] = {Value(1.0)}; invoke(t187706, NM(61), SITE(118823), t187707, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79581 = (j_79581 + 1.0))) {
{
Value X_79582 = ({ Value t187709 = get(q2_79579, NM(103), SITE(118824)); add(t187709, Value((j_79581 * 5.0))); });
(void)({ const Value t187710 = K2_79578; ({ const Value t187711[] = {TX(12569), X_79582, get(q2_79579, NM(522), SITE(118825)), made(SHAPE(1933), {Value((truthy(double(i32(j_79581) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t187710, NM(1161), SITE(118826), t187711, uint32_t(4)); }); });
}
} }
return undefined;
}
// warm9 93536
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value e_80231 = c[0]; 
return ({ const Value t189023 = ({ const Value t189022[] = {e_80231}; call(G.dry2_2987, undefined, t189022, uint32_t(1)); }); !truthy(t189023) ? t189023 : Value(less(get(get(e_80231, NM(504), SITE(119623)), NM(608), SITE(119624)), Value(14.0), 1)); });
}
// beds 93797
Value w13161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80335 = c[0]; Value P15_80336 = c[1]; Value l_80337 = c[2]; Value q2_80338 = c[3]; Value t189154 = c[4]; if (t189154.undef()) t189154 = Value(6.0); Value n3_80339 = t189154; Value t189155 = c[5]; if (t189155.undef()) t189155 = Value(0.3); Value al_80340 = t189155; 
(void)({ const Value t189156 = P15_80336; ({ const Value t189157[] = {l_80337, ({ const Value t189158 = K2_80335; ({ const Value t189159[] = {q2_80338, Value(0.3)}; invoke(t189158, NM(512), SITE(119714), t189159, uint32_t(2)); }); })}; invoke(t189156, NM(487), SITE(119715), t189157, uint32_t(2)); }); });
Value xs_80341 = ({ const Value t189160 = l_80337; ({ const Value t189161[] = {Value(function(w13162, "", 1, {}, 2))}; invoke(t189160, NM(16), SITE(119716), t189161, uint32_t(1)); }); }); Value ys_80342 = ({ const Value t189162 = l_80337; ({ const Value t189163[] = {Value(function(w13163, "", 1, {}, 2))}; invoke(t189162, NM(16), SITE(119717), t189163, uint32_t(1)); }); }); double a2_80343 = num(({ const Value t189164 = global(NM(14), SITE(119718)); ({ Arr* t189165 = array(1); spread(t189165, xs_80341); const Value t189165r = invoke(t189164, NM(134), SITE(119719), t189165->a, uint32_t(t189165->n)); keep(t189165); t189165r; }); })); double b_80344 = num(({ const Value t189166 = global(NM(14), SITE(119720)); ({ Arr* t189167 = array(1); spread(t189167, xs_80341); const Value t189167r = invoke(t189166, NM(130), SITE(119721), t189167->a, uint32_t(t189167->n)); keep(t189167); t189167r; }); })); double y02_80345 = num(({ const Value t189168 = global(NM(14), SITE(119722)); ({ Arr* t189169 = array(1); spread(t189169, ys_80342); const Value t189169r = invoke(t189168, NM(134), SITE(119723), t189169->a, uint32_t(t189169->n)); keep(t189169); t189169r; }); })); double y12_80346 = num(({ const Value t189170 = global(NM(14), SITE(119724)); ({ Arr* t189171 = array(1); spread(t189171, ys_80342); const Value t189171r = invoke(t189170, NM(130), SITE(119725), t189171->a, uint32_t(t189171->n)); keep(t189171); t189171r; }); })); Value c2_80347 = get(K2_80335, NM(186), SITE(119726));
(void)({ const Value t189172 = c2_80347; invoke(t189172, NM(35), SITE(119727), nullptr, uint32_t(0)); });
(void)({ const Value t189173 = P15_80336; ({ const Value t189174[] = {l_80337}; invoke(t189173, NM(314), SITE(119728), t189174, uint32_t(1)); }); });
(void)({ const Value t189175 = c2_80347; invoke(t189175, NM(121), SITE(119729), nullptr, uint32_t(0)); });
{ double e_80350 = 0.0;
for (; less(Value(e_80350), n3_80339, 0); (e_80350 = (e_80350 + 1.0))) {
{
double u_80351 = (({ double t189178 = e_80350; (t189178 + (0.5 * num(({ const Value t189177[] = {n3_80339, Value(e_80350)}; call(G.hash_268, undefined, t189177, uint32_t(2)); })))); }) / num(n3_80339)); Value y_80352 = ({ const Value t189179[] = {Value(y02_80345), Value(y12_80346), Value(u_80351)}; call(G.mix3_265, undefined, t189179, uint32_t(3)); }); double h4_80353 = ({ double t189181 = ((y12_80346 - y02_80345) / num(n3_80339)); (t189181 * (0.24 + (0.3 * num(({ const Value t189180[] = {Value(e_80350), n3_80339}; call(G.hash_268, undefined, t189180, uint32_t(2)); }))))); }); Value p_80354 = Value(array());
{ double k_80355 = 0.0;
for (; (k_80355 <= 8.0); (k_80355 = (k_80355 + 1.0))) {
(void)({ const Value t189183 = p_80354; ({ const Value t189184[] = {listed({({ const Value t189185[] = {Value(a2_80343), Value(b_80344), Value((k_80355 / 8.0))}; call(G.mix3_265, undefined, t189185, uint32_t(3)); }), ({ Value t189187 = add(y_80352, Value(h4_80353)); add(t189187, Value((((y12_80346 - y02_80345) * 0.012) * (num(({ const Value t189186[] = {Value(e_80350), Value(k_80355)}; call(G.hash_268, undefined, t189186, uint32_t(2)); })) - 0.5)))); })})}; invoke(t189183, NM(2), SITE(119730), t189184, uint32_t(1)); }); });
} }
{ double k_80356 = 8.0;
for (; (k_80356 >= 0.0); (k_80356 = (k_80356 - 1.0))) {
(void)({ const Value t189189 = p_80354; ({ const Value t189190[] = {listed({({ const Value t189191[] = {Value(a2_80343), Value(b_80344), Value((k_80356 / 8.0))}; call(G.mix3_265, undefined, t189191, uint32_t(3)); }), add(y_80352, Value((((y12_80346 - y02_80345) * 0.012) * (num(({ const Value t189192[] = {Value(e_80350), Value(k_80356), Value(1.0)}; call(G.hash_268, undefined, t189192, uint32_t(3)); })) - 0.5))))})}; invoke(t189189, NM(2), SITE(119731), t189190, uint32_t(1)); }); });
} }
(void)({ const Value t189193 = P15_80336; ({ const Value t189194[] = {p_80354}; invoke(t189193, NM(314), SITE(119732), t189194, uint32_t(1)); }); });
(void)({ const Value t189199 = ({ const Value t189195 = K2_80335; ({ const Value t189196[] = {({ const Value t189197 = get(K2_80335, NM(207), SITE(119733)); ({ const Value t189198[] = {(truthy(double(i32(e_80350) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t189197, NM(193), SITE(119734), t189198, uint32_t(1)); }); }), Value((num(al_80340) * (0.3 + (0.7 * num(get(get(K2_80335, NM(207), SITE(119735)), NM(502), SITE(119736)))))))}; invoke(t189195, NM(479), SITE(119737), t189196, uint32_t(2)); }); }); set(c2_80347, NM(27), t189199, SITE(119738)); t189199; });
(void)({ const Value t189200 = c2_80347; invoke(t189200, NM(204), SITE(119739), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t189201 = c2_80347; invoke(t189201, NM(40), SITE(119740), nullptr, uint32_t(0)); });
return undefined;
}
// function 93841
Value w13171(const Call& c) { (void)c;   const Value R6_80379 = c.fn->held_()[0];  Value p_80386 = c[0]; 
return ({ Arr* t189261 = array(1); spread(t189261, p_80386); const Value t189261r = call(R6_80379, undefined, t189261->a, uint32_t(t189261->n)); keep(t189261); t189261r; });
}
// of4 94216
Value f13207(Value a2_80638) { Globals& G = *now_; 
return ({ const Value t189961[] = {Value(Jround((num(add(a2_80638, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189961, uint32_t(3)); });
}
// haulroad 94962
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81061 = c[0]; Value i_81062 = c[1]; Value T6_81063 = c[2]; 
Value P15_81064 = ({ const Value t191220[] = {K2_81061, T6_81063, made(SHAPE(273), {Value((less(({ const Value t191221 = T6_81063; ({ const Value t191222[] = {Value(1.0)}; invoke(t191221, NM(61), SITE(120928), t191222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191220, uint32_t(3)); });
(void)({ const Value t191223 = P15_81064; ({ const Value t191224[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191225 = K2_81061; ({ const Value t191226[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t191225, NM(512), SITE(120929), t191226, uint32_t(2)); }); })}; invoke(t191223, NM(487), SITE(120930), t191224, uint32_t(2)); }); });
(void)({ const Value t191227 = P15_81064; ({ const Value t191228[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t191229 = K2_81061; ({ const Value t191230[] = {({ const Value t191231 = get(K2_81061, NM(207), SITE(120931)); ({ const Value t191232[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t191231, NM(193), SITE(120932), t191232, uint32_t(1)); }); }), Value(0.6)}; invoke(t191229, NM(479), SITE(120933), t191230, uint32_t(2)); }); }), Value(1.0)}; invoke(t191227, NM(210), SITE(120934), t191228, uint32_t(3)); }); });
{ double e_81065 = 0.0;
for (; (e_81065 < 2.0); (e_81065 = (e_81065 + 1.0))) {
{
double d_81066 = (truthy(e_81065) ? (-1.0) : 1.0); Value x_81067 = ({ const Value t191234[] = {K2_81061, Value(250.0), Value(6.0), ({ const Value t191235 = T6_81063; ({ const Value t191236[] = {Value((3.0 + e_81065))}; invoke(t191235, NM(61), SITE(120935), t191236, uint32_t(1)); }); }), Value(d_81066)}; call(G.run3_1037, undefined, t191234, uint32_t(5)); });
if ((std::fabs(num(x_81067)) > 82.0)) {
continue;
}
double al_81068 = (1.0 - num(({ const Value t191237[] = {Value(std::fabs(num(x_81067))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t191237, uint32_t(3)); })));
(void)({ const Value t191238 = get(K2_81061, NM(186), SITE(120936)); const Value t191240 = get(t191238, NM(30), SITE(120937)); const double t191241 = (num(t191240) * al_81068); set(t191238, NM(30), Value(t191241), SITE(120938)); t191241; });
(void)({ double t191242 = (4.6 + (num(x_81067) * 0.012)); f2947(P15_81064, x_81067, t191242, d_81066, !truthy(e_81065)); });
(void)({ const Value t191243 = get(K2_81061, NM(186), SITE(120939)); const Value t191245 = get(t191243, NM(30), SITE(120940)); const double t191246 = (num(t191245) / ({ const double t191247 = al_81068; truthy(t191247) ? t191247 : 1.0; })); set(t191243, NM(30), Value(t191246), SITE(120941)); t191246; });
}
} }
(void)({ const Value t191248 = P15_81064; ({ const Value t191249[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t191248, NM(488), SITE(120942), t191249, uint32_t(5)); }); });
(void)({ const Value t191250 = P15_81064; ({ const Value t191251[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t191250, NM(133), SITE(120943), t191251, uint32_t(4)); }); });
return undefined;
}
// function 97116
Value w13510(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82451 = c.fn->held_()[0]; const Value i_82452 = c.fn->held_()[1];  const Value t194850 = listOf(c[0]); Value d_82462 = element(t194850, 0.0); Value o_82463 = element(t194850, 1.0); Value e_82464 = c[1]; 
if (equal(get(o_82463, NM(361), SITE(123188)), TX(1324))) {
(void)({ const Value t194851[] = {K2_82451, add(get(i_82452, NM(103), SITE(123189)), d_82462), Value((num(get(i_82452, NM(522), SITE(123190))) - 0.6)), get(o_82463, NM(370), SITE(123191)), e_82464}; call(G.chair_3022, undefined, t194851, uint32_t(5)); });
}
(void)({ const Value t194852 = K2_82451; ({ const Value t194853[] = {add(get(i_82452, NM(103), SITE(123192)), d_82462), Value((num(get(i_82452, NM(522), SITE(123193))) - 0.6)), ({ Obj* t194854 = object(2); copyInto(t194854, ({ const Value t194855 = K2_82451; ({ const Value t194856[] = {add(get(i_82452, NM(516), SITE(123194)), e_82464)}; invoke(t194855, NM(578), SITE(123195), t194856, uint32_t(1)); }); })); copyInto(t194854, o_82463); Value{t194854}; })}; invoke(t194852, NM(579), SITE(123196), t194853, uint32_t(3)); }); });
return undefined;
}
// hyenas 98453
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83040 = c[0]; Value q2_83041 = c[1]; Value T6_83042 = c[2]; 
(void)f3004(K2_83040, q2_83041, T6_83042, TX(1554), ({ const Value t195609[] = {T6_83042, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195609, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_83043 = 0.0;
for (; (j_83043 < 1.0); (j_83043 = (j_83043 + 1.0))) {
(void)f3010(K2_83040, q2_83041, T6_83042, 10.0, 0.8);
} }
return undefined;
}
// onStreet 100204
Value w13822(const Call& c) { (void)c;     Value g_83998 = c[0]; Value t198606 = c[1]; if (t198606.undef()) t198606 = Value(12.0); Value w_83999 = t198606; Value t198607 = c[2]; if (t198607.undef()) t198607 = Value(false); Value always_84000 = t198607; Value t198608 = c[3]; if (t198608.undef()) t198608 = null; Value heap5_84001 = t198608; 
return Value(function(w13823, "", 3, {heap5_84001, w_83999, g_83998, always_84000}, 2));
}
// function 100204
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_84001 = c.fn->held_()[0]; const Value w_83999 = c.fn->held_()[1]; const Value g_83998 = c.fn->held_()[2]; const Value always_84000 = c.fn->held_()[3];  Value K2_84002 = c[0]; Value i_84003 = c[1]; Value T6_84004 = c[2]; 
Value f3_84005 = (truthy(({ const Value t198609 = heap5_84001; !truthy(t198609) ? t198609 : call(heap5_84001, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13824, "", 3, {w_83999, g_83998}, 2)) : g_83998);
if ((less(get(i_84003, NM(522), SITE(125506)), Value(92.0), 1) || (!truthy(always_84000) && !truthy(({ const Value t198610 = get(K2_84002, NM(450), SITE(125507)); ({ const Value t198611[] = {Value(function(w13825, "", 1, {i_84003}, 2))}; invoke(t198610, NM(73), SITE(125508), t198611, uint32_t(1)); }); }))))) {
return ({ const Value t198612[] = {K2_84002, i_84003, T6_84004}; call(f3_84005, undefined, t198612, uint32_t(3)); });
}
Value y_84007 = ({ const Value t198613 = K2_84002; ({ const Value t198614[] = {({ const Value t198615 = get(K2_84002, NM(515), SITE(125509)); ({ const Value t198616[] = {get(i_84003, NM(103), SITE(125510))}; invoke(t198615, NM(42), SITE(125511), t198616, uint32_t(1)); }); }), get(i_84003, NM(522), SITE(125512))}; invoke(t198613, NM(524), SITE(125513), t198614, uint32_t(2)); }); });
if (less(y_84007, Value(({ Value t198617 = get(T6_84004, NM(8), SITE(125514)); (num(t198617) - (0.1 * num(get(T6_84004, NM(302), SITE(125515))))); })), 1)) {
return ({ const Value t198618[] = {K2_84002, i_84003, T6_84004}; call(f3_84005, undefined, t198618, uint32_t(3)); });
}
const Value t198619 = K2_84002; needObject(t198619); Value c2_84008 = get(t198619, NM(186), SITE(125516)); Value Q6_84010 = ({ const Value t198620 = global(NM(50), SITE(125517)); ({ const Value t198621[] = {K2_84002}; invoke(t198620, NM(1616), SITE(125518), t198621, uint32_t(1)); }); }); Value mat5_84011 = ({ const Value t198622[] = {K2_84002}; call(G.near5_2847, undefined, t198622, uint32_t(1)); });
(void)({ const Value t198623 = Value(function(w13828, "", 3, {K2_84002, c2_84008, i_84003}, 2)); set(Q6_84010, NM(579), t198623, SITE(125519)); t198623; });
(void)({ const Value t198624 = Value(function(w13830, "", 4, {K2_84002, c2_84008, i_84003}, 2)); set(Q6_84010, NM(1161), t198624, SITE(125520)); t198624; });
(void)({ const Value t198625 = Value(function(w13832, "", 3, {K2_84002, i_84003}, 2)); set(Q6_84010, NM(1604), t198625, SITE(125521)); t198625; });
(void)({ const Value t198627 = ({ const Value t198626[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_84011, undefined, t198626, uint32_t(1)); }); set(c2_84008, NM(27), t198627, SITE(125522)); t198627; });
(void)({ const Value t198628 = c2_84008; ({ const Value t198629[] = {Value(({ Value t198630 = get(T6_84004, NM(481), SITE(125523)); (num(t198630) - (num(w_83999) * num(get(T6_84004, NM(302), SITE(125524))))); })), y_84007, Value(({ double t198631 = (2.0 * num(w_83999)); (t198631 * num(get(T6_84004, NM(302), SITE(125525)))); })), Value(((num(get(T6_84004, NM(8), SITE(125526))) - num(y_84007)) + 2.0))}; invoke(t198628, NM(46), SITE(125527), t198629, uint32_t(4)); }); });
(void)({ const Value t198633 = ({ const Value t198632[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_84011, undefined, t198632, uint32_t(1)); }); set(c2_84008, NM(27), t198633, SITE(125528)); t198633; });
(void)({ const Value t198634 = c2_84008; ({ const Value t198635[] = {Value(({ Value t198636 = get(T6_84004, NM(481), SITE(125529)); (num(t198636) - (num(w_83999) * num(get(T6_84004, NM(302), SITE(125530))))); })), y_84007, Value(({ double t198637 = (2.0 * num(w_83999)); (t198637 * num(get(T6_84004, NM(302), SITE(125531)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_84004, NM(302), SITE(125532))))))}; invoke(t198634, NM(46), SITE(125533), t198635, uint32_t(4)); }); });
(void)({ const Value t198638[] = {Q6_84010, i_84003, ({ Obj* t198639 = object(2); copyInto(t198639, T6_84004); t198639->put(NM(8), y_84007); Value{t198639}; })}; call(g_83998, undefined, t198638, uint32_t(3)); });
return undefined;
}
// function 100532
Value w13877(const Call& c) { (void)c;     Value v_84161 = c[0]; 
return Value((num(v_84161) * 0.8));
}
// add4 101274
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value name_84625 = c[0]; Value q2_84626 = c[1]; 
for (Walk t200025(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t200025.next();) { Value k_84627 = t200025.now();
if (equal(Value(kindOf(element(q2_84626, k_84627))), TX(495))) {
(void)({ const Value t200027 = ({ const Value t200026[] = {element(q2_84626, k_84627)}; call(G.P26_3191, undefined, t200026, uint32_t(1)); }); put(q2_84626, k_84627, t200027); t200027; });
}
}
(void)({ const Value t200029 = G.CARS_1682; const Value t200030 = name_84625; Value t200028 = element(t200029, t200030); if (!truthy(t200028)) { t200028 = q2_84626; put(t200029, t200030, t200028); } t200028; });
return undefined;
}
// bigmarket 102591
Value w14050(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85152 = c[0]; Value i_85153 = c[1]; Value T6_85154 = c[2]; 
const Value t201585 = T6_85154; needObject(t201585); Value r4_85155 = get(t201585, NM(61), SITE(127259)); Value P15_85156 = ({ const Value t201586[] = {K2_85152, i_85153, T6_85154, Value(22.0)}; call(G.street2_3256, undefined, t201586, uint32_t(4)); }); Value mat5_85157 = ({ const Value t201587[] = {K2_85152}; call(G.near6_3195, undefined, t201587, uint32_t(1)); }); const Value t201588 = K2_85152; needObject(t201588); Value c2_85158 = get(t201588, NM(186), SITE(127260)); Value L5_85159 = get(t201588, NM(207), SITE(127261));
(void)({ const double t201589 = 0.9; set(c2_85158, NM(290), Value(t201589), SITE(127262)); t201589; });
(void)({ const Value t201590 = P15_85156; ({ const Value t201591[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t201592[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_85157, undefined, t201592, uint32_t(1)); })}; invoke(t201590, NM(722), SITE(127263), t201591, uint32_t(2)); }); });
(void)({ const Value t201593 = P15_85156; ({ const Value t201594[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t201595 = K2_85152; ({ const Value t201596[] = {({ const Value t201597 = K2_85152; ({ const Value t201598[] = {({ const Value t201599 = L5_85159; ({ const Value t201600[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t201599, NM(193), SITE(127264), t201600, uint32_t(1)); }); }), G.WARM15_3189, Value((0.5 * num(get(L5_85159, NM(65), SITE(127265)))))}; invoke(t201597, NM(480), SITE(127266), t201598, uint32_t(3)); }); })}; invoke(t201595, NM(479), SITE(127267), t201596, uint32_t(1)); }); })}; invoke(t201593, NM(488), SITE(127268), t201594, uint32_t(5)); }); });
{ double e_85160 = 0.0;
for (; (e_85160 < 9.0); (e_85160 = (e_85160 + 1.0))) {
(void)({ const Value t201602 = P15_85156; ({ const Value t201603[] = {Value(((-18.0) + (e_85160 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t201604[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_85157, undefined, t201604, uint32_t(1)); })}; invoke(t201602, NM(488), SITE(127269), t201603, uint32_t(5)); }); });
} }
(void)({ const Value t201605 = P15_85156; ({ const Value t201606[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t201607[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_85157, undefined, t201607, uint32_t(1)); })}; invoke(t201605, NM(488), SITE(127270), t201606, uint32_t(5)); }); });
(void)({ const Value t201608 = P15_85156; ({ const Value t201609[] = {({ const Value t201611 = ({ const Value t201610[] = {get(K2_85152, NM(515), SITE(127271)), get(i_85153, NM(103), SITE(127272)), TX(3946)}; call(G.wordAt_1196, undefined, t201610, uint32_t(3)); }); truthy(t201611) ? t201611 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t201612 = K2_85152; ({ const Value t201613[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t201612, NM(479), SITE(127273), t201613, uint32_t(2)); }); })}; invoke(t201608, NM(39), SITE(127274), t201609, uint32_t(5)); }); });
{ double e_85161 = 0.0;
for (; (e_85161 < 8.0); (e_85161 = (e_85161 + 1.0))) {
{
double a2_85162 = ((-17.0) + (e_85161 * 4.4)); Value q2_85163 = ({ const Value t201615[] = {({ Value t201616 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t201616, Jmod(e_85161, 4.0)); })}; call(mat5_85157, undefined, t201615, uint32_t(1)); });
(void)({ const Value t201617 = P15_85156; ({ const Value t201618[] = {listed({listed({Value(a2_85162), Value(2.6)}), listed({Value((a2_85162 + 0.5)), Value(3.3)}), listed({Value((a2_85162 + 3.3)), Value(3.3)}), listed({Value((a2_85162 + 3.8)), Value(2.6)})}), q2_85163}; invoke(t201617, NM(487), SITE(127275), t201618, uint32_t(2)); }); });
(void)({ const Value t201619 = P15_85156; ({ const Value t201620[] = {Value((a2_85162 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t201621[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_85157, undefined, t201621, uint32_t(1)); })}; invoke(t201619, NM(488), SITE(127276), t201620, uint32_t(5)); }); });
{ double k_85164 = 0.0;
for (; (k_85164 < 5.0); (k_85164 = (k_85164 + 1.0))) {
(void)({ const Value t201623 = P15_85156; ({ const Value t201624[] = {Value(((a2_85162 + 0.7) + (k_85164 * 0.55))), Value(0.95), Value(0.26), ({ const Value t201625[] = {({ Value t201627 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t201627, Jmod(({ double t201626 = e_85161; (t201626 + k_85164); }), 4.0)); })}; call(mat5_85157, undefined, t201625, uint32_t(1)); }), Value(false)}; invoke(t201623, NM(349), SITE(127277), t201624, uint32_t(5)); }); });
} }
if (less(get(L5_85159, NM(65), SITE(127278)), Value(0.01), 1)) {
(void)({ const Value t201628[] = {K2_85152, P15_85156, listed({listed({Value((a2_85162 + 1.8)), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t201628, uint32_t(6)); });
}
}
} }
{ double e_85165 = 0.0;
for (; (e_85165 < 5.0); (e_85165 = (e_85165 + 1.0))) {
(void)({ const Value t201630[] = {K2_85152, Value(({ double t201633 = ({ double t201631 = (num(get(i_85153, NM(103), SITE(127279))) - 15.0); (t201631 + (e_85165 * 7.0)); }); (t201633 + (2.0 * num(({ const Value t201632[] = {Value(e_85165)}; call(r4_85155, undefined, t201632, uint32_t(1)); })))); })), Value((num(get(i_85153, NM(522), SITE(127280))) - 1.6)), Value(({ double t201634 = Jmod(num(get(i_85153, NM(516), SITE(127281))), 50.0); (t201634 + e_85165); })), made(SHAPE(277), {Value((truthy(double(i32(e_85165) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_85165, 2.0)) ? ({ 0.0; undefined; }) : TX(1078))})}; call(G.farmer_3251, undefined, t201630, uint32_t(5)); });
} }
return undefined;
}
// function 104426
Value w14150(const Call& c) { (void)c;     const Value t203752 = listOf(c[0]); Value a2_85927 = element(t203752, 0.0); 
return listed({listed({a2_85927, Value(0.9)}), listed({a2_85927, Value(2.3)})});
}
// posthall 104517
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85987 = c[0]; Value i_85988 = c[1]; Value T6_85989 = c[2]; 
Value P15_85990 = ({ const Value t203960[] = {K2_85987, i_85988, T6_85989}; call(G.PT_3280, undefined, t203960, uint32_t(3)); }); const Value t203961 = T6_85989; needObject(t203961); Value r4_85991 = get(t203961, NM(61), SITE(128831)); Value wall6_85992 = ({ const Value t203962 = T6_85989; ({ const Value t203963[] = {({ Value t203965 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203965, double(i32((num(({ const Value t203964[] = {Value(1.0)}; call(r4_85991, undefined, t203964, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203962, NM(484), SITE(128832), t203963, uint32_t(1)); }); }); Value pale2_85993 = ({ const Value t203966 = T6_85989; ({ const Value t203967[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203966, NM(484), SITE(128833), t203967, uint32_t(1)); }); }); Value roof6_85994 = ({ const Value t203968 = T6_85989; ({ const Value t203969[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203968, NM(484), SITE(128834), t203969, uint32_t(1)); }); }); Value sh4_85995 = ({ const Value t203970 = T6_85989; ({ const Value t203971[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203970, NM(484), SITE(128835), t203971, uint32_t(1)); }); });
(void)({ const Value t203972 = P15_85990; ({ const Value t203973[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203974 = T6_85989; ({ const Value t203975[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203974, NM(484), SITE(128836), t203975, uint32_t(1)); }); })}; invoke(t203972, NM(488), SITE(128837), t203973, uint32_t(5)); }); });
(void)({ const Value t203976 = P15_85990; ({ const Value t203977[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85992}; invoke(t203976, NM(488), SITE(128838), t203977, uint32_t(5)); }); });
(void)({ const Value t203978 = P15_85990; ({ const Value t203979[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85992}; invoke(t203978, NM(488), SITE(128839), t203979, uint32_t(5)); }); });
(void)({ const Value t203980 = P15_85990; ({ const Value t203981[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85994}; invoke(t203980, NM(487), SITE(128840), t203981, uint32_t(2)); }); });
(void)({ const Value t203982 = P15_85990; ({ const Value t203983[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85994}; invoke(t203982, NM(487), SITE(128841), t203983, uint32_t(2)); }); });
(void)({ const Value t203984 = P15_85990; ({ const Value t203985[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85992}; invoke(t203984, NM(722), SITE(128842), t203985, uint32_t(2)); }); });
(void)({ const Value t203986 = P15_85990; ({ const Value t203987[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85993}; invoke(t203986, NM(488), SITE(128843), t203987, uint32_t(5)); }); });
(void)({ const Value t203988 = P15_85990; ({ const Value t203989[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85993, Value(false)}; invoke(t203988, NM(488), SITE(128844), t203989, uint32_t(6)); }); });

for (Walk t203990(listed({Value((-1.0)), Value(1.0)})); t203990.next();) { Value d_86003 = t203990.now();
{ double e_86004 = 0.0;
for (; (e_86004 < 5.0); (e_86004 = (e_86004 + 1.0))) {
{
(void)({ double t203994 = (num(d_86003) * (8.0 + (e_86004 * 3.0))); f14159(t203994, 1.6, 0.85, 2.6, ({ const Value t203992[] = {Value(({ double t203993 = (10.0 + e_86004); (t203993 + (less(d_86003, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85991, undefined, t203992, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993); });
(void)({ double t203997 = (num(d_86003) * (8.0 + (e_86004 * 3.0))); f14159(t203997, 5.5, 0.85, 2.7, ({ const Value t203995[] = {Value(({ double t203996 = (20.0 + e_86004); (t203996 + (less(d_86003, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85991, undefined, t203995, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993); });
}
} }
}
(void)({ const Value t203998 = P15_85990; ({ const Value t203999[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t204000 = K2_85987; ({ const Value t204001[] = {({ const Value t204002 = K2_85987; ({ const Value t204003[] = {({ const Value t204004 = get(K2_85987, NM(207), SITE(128845)); ({ const Value t204005[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t204004, NM(193), SITE(128846), t204005, uint32_t(1)); }); }), G.WARM16_3275, Value((0.7 * num(get(get(K2_85987, NM(207), SITE(128847)), NM(65), SITE(128848)))))}; invoke(t204002, NM(480), SITE(128849), t204003, uint32_t(3)); }); })}; invoke(t204000, NM(479), SITE(128850), t204001, uint32_t(1)); }); })}; invoke(t203998, NM(722), SITE(128851), t203999, uint32_t(2)); }); });
(void)f14159((-3.8), 6.0, 0.8, 2.8, ({ const Value t204006[] = {Value(31.0)}; call(r4_85991, undefined, t204006, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993);
(void)f14159(3.8, 6.0, 0.8, 2.8, ({ const Value t204007[] = {Value(32.0)}; call(r4_85991, undefined, t204007, uint32_t(1)); }), P15_85990, K2_85987, sh4_85995, pale2_85993);
(void)({ const Value t204008 = P15_85990; ({ const Value t204009[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85993}; invoke(t204008, NM(349), SITE(128852), t204009, uint32_t(4)); }); });
double h4_85997 = Jmod(num(get(get(K2_85987, NM(268), SITE(128853)), NM(174), SITE(128854))), 12.0);
(void)({ const Value t204010 = P15_85990; ({ const Value t204011[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85997 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85997 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85997, 1.0) * G.TAU42_3273)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85997, 1.0) * G.TAU42_3273)) * 0.95)))})})}), get(T6_85989, NM(49), SITE(128855)), Value(1.1)}; invoke(t204010, NM(210), SITE(128856), t204011, uint32_t(3)); }); });
(void)({ const Value t204012[] = {K2_85987, P15_85990, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t204013 = T6_85989; ({ const Value t204014[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204013, NM(484), SITE(128857), t204014, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204012, uint32_t(6)); });
(void)({ const Value t204015[] = {K2_85987, P15_85990, Value(26.0), Value(11.0), Value(5.0), ({ const Value t204016 = T6_85989; ({ const Value t204017[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204016, NM(484), SITE(128858), t204017, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204015, uint32_t(6)); });
if (less(get(get(K2_85987, NM(207), SITE(128859)), NM(65), SITE(128860)), Value(0.01), 1)) {
(void)({ const Value t204018[] = {K2_85987, P15_85990, ({ const Value t204019 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t204020[] = {Value(function(w14160, "", 1, {}, 2))}; invoke(t204019, NM(16), SITE(128861), t204020, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204018, uint32_t(6)); });
}
return undefined;
}
// win3 104527
Value f14159(double a2_85998, double b_85999, double w_86000, double h5_86001, Value k_86002, Value P15_85990, Value K2_85987, Value sh4_85995, Value pale2_85993) { Globals& G = *now_; 
(void)({ const Value t204021 = P15_85990; ({ const Value t204022[] = {listed({listed({Value((a2_85998 - w_86000)), Value(b_85999)}), listed({Value((a2_85998 - w_86000)), Value(((b_85999 + h5_86001) - w_86000))}), listed({Value((a2_85998 - w_86000)), Value((b_85999 + h5_86001)), Value(a2_85998), Value((b_85999 + h5_86001))}), listed({Value((a2_85998 + w_86000)), Value((b_85999 + h5_86001)), Value((a2_85998 + w_86000)), Value(((b_85999 + h5_86001) - w_86000))}), listed({Value((a2_85998 + w_86000)), Value(b_85999)})}), (less(k_86002, Value(0.7), 0) ? ({ const Value t204023[] = {K2_85987, k_86002}; call(G.pane7_3197, undefined, t204023, uint32_t(2)); }) : sh4_85995)}; invoke(t204021, NM(722), SITE(128862), t204022, uint32_t(2)); }); });
(void)({ const Value t204024 = P15_85990; ({ const Value t204025[] = {listed({listed({listed({Value(a2_85998), Value(b_85999)}), listed({Value(a2_85998), Value((b_85999 + h5_86001))})}), listed({listed({Value((a2_85998 - w_86000)), Value((b_85999 + (h5_86001 * 0.5)))}), listed({Value((a2_85998 + w_86000)), Value((b_85999 + (h5_86001 * 0.5)))})})}), pale2_85993, Value(0.8)}; invoke(t204024, NM(210), SITE(128863), t204025, uint32_t(3)); }); });
return undefined;
}
// capefarm 105908
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86752 = c[0]; Value i_86753 = c[1]; Value T6_86754 = c[2]; 
const Value t206001 = T6_86754; needObject(t206001); Value r4_86755 = get(t206001, NM(61), SITE(130034)); Value d_86756 = ({ const Value t206002[] = {T6_86754}; call(G.flip2_3317, undefined, t206002, uint32_t(1)); }); double k_86757 = double(i32((num(({ const Value t206003[] = {Value(2.0)}; call(r4_86755, undefined, t206003, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86759 = ({ const Value t206004[] = {K2_86752, T6_86754, d_86756}; call(G.P02_3314, undefined, t206004, uint32_t(3)); });
for (Walk t206005(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t206005.next();) { Value a2_86763 = t206005.now();
(void)({ Value t206008 = ({ Value t206006 = get(i_86753, NM(103), SITE(130035)); add(t206006, Value((num(d_86756) * num(a2_86763)))); }); Value t206009 = add(get(i_86753, NM(522), SITE(130036)), Value(2.0)); double t206010 = (11.0 + (3.0 * num(({ const Value t206007[] = {add(a2_86763, Value(60.0))}; call(r4_86755, undefined, t206007, uint32_t(1)); })))); double t206011 = double(i32(num(add(get(i_86753, NM(516), SITE(130037)), a2_86763))) & i32(63.0)); f3001(K2_86752, TX(1983), t206008, t206009, Value(t206010), Value(t206011), get(T6_86754, NM(484), SITE(130038)), undefined, undefined); });
}
(void)({ Value t206013 = get(T6_86754, NM(484), SITE(130039)); f3247(K2_86752, P15_86759, t206013, r4_86755, (19.0 + (4.0 * num(({ const Value t206012[] = {Value(3.0)}; call(r4_86755, undefined, t206012, uint32_t(1)); })))), k_86757); });
Value Q6_86760 = ({ const Value t206014[] = {K2_86752, f14260(24.0, K2_86752, i_86753, d_86756), add(get(T6_86754, NM(8), SITE(130040)), Value(1.0)), get(T6_86754, NM(302), SITE(130041)), get(T6_86754, NM(49), SITE(130042)), d_86756}; call(G.pen5_3198, undefined, t206014, uint32_t(6)); });
(void)({ Value t206015 = get(T6_86754, NM(484), SITE(130043)); f3247(K2_86752, Q6_86760, t206015, Value(function(w14261, "", 1, {r4_86755}, 2)), 11.0, Jmod((k_86757 + 1.0), 3.0)); });
Value w_86761 = ({ const Value t206016 = T6_86754; ({ const Value t206017[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206016, NM(484), SITE(130044), t206017, uint32_t(1)); }); });
(void)({ const Value t206018 = P15_86759; ({ const Value t206019[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86761}; invoke(t206018, NM(488), SITE(130045), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = P15_86759; ({ const Value t206021[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86761}; invoke(t206020, NM(488), SITE(130046), t206021, uint32_t(5)); }); });
(void)({ const Value t206022 = P15_86759; ({ const Value t206023[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86761}; invoke(t206022, NM(722), SITE(130047), t206023, uint32_t(2)); }); });
(void)({ const Value t206024 = P15_86759; ({ const Value t206025[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t206026 = T6_86754; ({ const Value t206027[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t206026, NM(484), SITE(130048), t206027, uint32_t(1)); }); })}; invoke(t206024, NM(487), SITE(130049), t206025, uint32_t(2)); }); });
(void)({ const Value t206028 = P15_86759; ({ const Value t206029[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86761, Value(Jmax(1.0, (0.3 * num(get(T6_86754, NM(302), SITE(130050))))))}; invoke(t206028, NM(210), SITE(130051), t206029, uint32_t(3)); }); });
if (less(get(get(K2_86752, NM(207), SITE(130052)), NM(65), SITE(130053)), Value(0.01), 1)) {
(void)({ const Value t206030[] = {K2_86752, P15_86759, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3310, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t206030, uint32_t(6)); });
}
return undefined;
}
// function 106168
Value w14285(const Call& c) { (void)c;   const Value K2_86926 = c.fn->held_()[0]; const Value P15_86930 = c.fn->held_()[1];   
return f3000(K2_86926, P15_86930, 0.0, 1.0);
}
// squarefire 106287
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87036 = c[0]; Value i_87037 = c[1]; Value T6_87038 = c[2]; 
Value P15_87039 = ({ const Value t206909[] = {K2_87036, i_87037, T6_87038}; call(G.PT2_3315, undefined, t206909, uint32_t(3)); }); const Value t206910 = K2_87036; needObject(t206910); Value L5_87040 = get(t206910, NM(207), SITE(130547)); Value c2_87041 = get(t206910, NM(186), SITE(130548)); Value time_87042 = get(t206910, NM(507), SITE(130549)); double t_87043 = Jmod((Jmod(num(get(get(K2_87036, NM(268), SITE(130550)), NM(174), SITE(130551))), 24.0) + 24.0), 24.0); Value eve6_87044 = ({ Value t206913 = ({ const Value t206911[] = {Value(t_87043), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206911, uint32_t(3)); }); add(t206913, Value(((t_87043 < 6.0) ? (1.0 - num(({ const Value t206912[] = {Value(t_87043), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206912, uint32_t(3)); }))) : 0.0))); });
{ double y_87045 = 1.0;
for (; (y_87045 >= 0.0); (y_87045 = (y_87045 - 1.0))) {
{ double e_87046 = 0.0;
for (; (e_87046 < 7.0); (e_87046 = (e_87046 + 1.0))) {
{
double a2_87047 = ({ double t206916 = ((-23.0) + (e_87046 * 6.6)); (t206916 + (y_87045 * 3.0)); }); double b_87048 = (y_87045 * 1.5);
(void)({ const Value t206917 = P15_87039; ({ const Value t206918[] = {listed({listed({listed({Value(a2_87047), Value(b_87048)}), listed({Value(a2_87047), Value((b_87048 + 2.4))})}), listed({listed({Value((a2_87047 + 5.0)), Value(b_87048)}), listed({Value((a2_87047 + 5.0)), Value((b_87048 + 2.4))})})}), ({ const Value t206919 = T6_87038; ({ const Value t206920[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206919, NM(484), SITE(130552), t206920, uint32_t(1)); }); }), Value(1.0)}; invoke(t206917, NM(210), SITE(130553), t206918, uint32_t(3)); }); });
(void)({ const Value t206921 = P15_87039; ({ const Value t206922[] = {listed({listed({Value((a2_87047 - 0.3)), Value((b_87048 + 2.3))}), listed({Value(a2_87047), Value((b_87048 + 3.0))}), listed({Value((a2_87047 + 5.0)), Value((b_87048 + 3.0))}), listed({Value((a2_87047 + 5.3)), Value((b_87048 + 2.3))})}), ({ const Value t206923 = T6_87038; ({ const Value t206924[] = {({ Value t206926 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206926, Jmod(({ double t206925 = e_87046; (t206925 + y_87045); }), 3.0)); })}; invoke(t206923, NM(484), SITE(130554), t206924, uint32_t(1)); }); })}; invoke(t206921, NM(487), SITE(130555), t206922, uint32_t(2)); }); });
(void)({ const Value t206927 = P15_87039; ({ const Value t206928[] = {Value((a2_87047 + 0.3)), Value(b_87048), Value(4.4), Value(0.9), ({ const Value t206929 = T6_87038; ({ const Value t206930[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206929, NM(484), SITE(130556), t206930, uint32_t(1)); }); })}; invoke(t206927, NM(488), SITE(130557), t206928, uint32_t(5)); }); });
{ double k_87049 = 0.0;
for (; (k_87049 < 7.0); (k_87049 = (k_87049 + 1.0))) {
(void)({ const Value t206932 = P15_87039; ({ const Value t206933[] = {Value(((a2_87047 + 0.6) + (k_87049 * 0.62))), Value((b_87048 + 1.08)), Value(0.2), ({ const Value t206934 = T6_87038; ({ const Value t206935[] = {({ Value t206937 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206937, Jmod(({ double t206936 = e_87046; (t206936 + double(i32(k_87049) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206934, NM(484), SITE(130558), t206935, uint32_t(1)); }); }), Value(false)}; invoke(t206932, NM(349), SITE(130559), t206933, uint32_t(5)); }); });
} }
if (less(get(L5_87040, NM(65), SITE(130560)), Value(0.01), 1)) {
{
(void)({ const Value t206941 = ({ const Value t206938 = K2_87036; ({ const Value t206939[] = {G.WARM17_3310, Value(({ double t206940 = (0.3 * num(eve6_87044)); (t206940 * num(get(L5_87040, NM(65), SITE(130561)))); }))}; invoke(t206938, NM(479), SITE(130562), t206939, uint32_t(2)); }); }); set(c2_87041, NM(27), t206941, SITE(130563)); t206941; });
(void)({ const Value t206942 = c2_87041; ({ const Value t206943[] = {({ const Value t206944 = P15_87039; ({ const Value t206945[] = {Value(a2_87047)}; invoke(t206944, NM(481), SITE(130564), t206945, uint32_t(1)); }); }), ({ const Value t206946 = P15_87039; ({ const Value t206947[] = {Value((b_87048 + 2.3))}; invoke(t206946, NM(485), SITE(130565), t206947, uint32_t(1)); }); }), Value((5.0 * num(get(T6_87038, NM(302), SITE(130566))))), Value((2.3 * num(get(T6_87038, NM(302), SITE(130567)))))}; invoke(t206942, NM(46), SITE(130568), t206943, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_87044, Value(0.05), 1)) {
{ double j_87050 = 0.0;
for (; (j_87050 < 4.0); (j_87050 = (j_87050 + 1.0))) {
{ double e_87051 = 0.0;
for (; (e_87051 < 6.0); (e_87051 = (e_87051 + 1.0))) {
{
Value u_87052 = ({ double t206950 = e_87051; f379(time_87042, 0.13, t206950, Value(6.0), Value((j_87050 * 0.1))); });
(void)({ Value t206960 = ({ const Value t206951 = P15_87039; ({ const Value t206952[] = {Value(({ double t206953 = ((-18.0) + (j_87050 * 12.0)); (t206953 + (3.0 * num(u_87052))); }))}; invoke(t206951, NM(481), SITE(130569), t206952, uint32_t(1)); }); }); Value t206961 = ({ const Value t206954 = P15_87039; ({ const Value t206955[] = {Value((2.6 + (9.0 * num(u_87052))))}; invoke(t206954, NM(485), SITE(130570), t206955, uint32_t(1)); }); }); double t206962 = ({ double t206956 = (0.6 + (2.8 * num(u_87052))); (t206956 * num(get(T6_87038, NM(302), SITE(130571)))); }); Value t206963 = ({ const Value t206957 = K2_87036; ({ const Value t206958[] = {get(L5_87040, NM(506), SITE(130572)), G.WARM17_3310, Value((0.4 * num(get(L5_87040, NM(65), SITE(130573)))))}; invoke(t206957, NM(480), SITE(130574), t206958, uint32_t(3)); }); }); double t206964 = ({ double t206959 = (0.4 * num(eve6_87044)); (t206959 * (1.0 - num(u_87052))); }); f417(c2_87041, t206960, t206961, t206962, t206963, Value(t206964), Value(e_87051)); });
}
} }
} }
}
{ double e_87053 = 0.0;
for (; (e_87053 < 11.0); (e_87053 = (e_87053 + 1.0))) {
(void)({ double t206972 = ({ double t206968 = ({ double t206966 = (num(get(i_87037, NM(103), SITE(130575))) - 24.0); (t206966 + (e_87053 * 4.8)); }); (t206968 + (1.8 * std::sin(({ double t206967 = (num(time_87042) * 0.14); (t206967 + (e_87053 * 2.0)); })))); }); double t206973 = (num(get(i_87037, NM(522), SITE(130576))) - 2.0); Value t206974 = ({ Value t206969 = get(i_87037, NM(516), SITE(130577)); add(t206969, Value(e_87053)); }); double t206975 = ((std::cos(({ double t206970 = (num(time_87042) * 0.14); (t206970 + (e_87053 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_87036, Value(t206972), Value(t206973), t206974, Value(t206975), (truthy(Jmod(e_87053, 3.0)) ? Value(({ double t206971 = (num(time_87042) * 2.4); (t206971 + e_87053); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_87040, NM(65), SITE(130578)), Value(0.01), 1)) {
{
(void)({ const Value t206976[] = {K2_87036, P15_87039, ({ const Value t206977 = global(NM(122), SITE(130579)); ({ const Value t206978[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14298, "", 2, {}, 2))}; invoke(t206977, NM(123), SITE(130580), t206978, uint32_t(2)); }); }), G.WARM17_3310, eve6_87044, Value(2.4)}; call(G.lampRow_3258, undefined, t206976, uint32_t(6)); });
(void)({ const Value t206979[] = {K2_87036, ({ const Value t206980 = P15_87039; ({ const Value t206981[] = {Value(0.0)}; invoke(t206980, NM(481), SITE(130581), t206981, uint32_t(1)); }); }), ({ const Value t206982 = P15_87039; ({ const Value t206983[] = {Value(4.0)}; invoke(t206982, NM(485), SITE(130582), t206983, uint32_t(1)); }); }), Value((27.0 * num(get(T6_87038, NM(302), SITE(130583))))), G.WARM17_3310, Value(({ double t206984 = (0.3 * num(eve6_87044)); (t206984 * num(get(L5_87040, NM(65), SITE(130584)))); }))}; call(G.glow3_3199, undefined, t206979, uint32_t(6)); });
}
}
return undefined;
}
// berghouse 106548
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87223 = c[0]; Value i_87224 = c[1]; Value T6_87225 = c[2]; 
Value P15_87226 = ({ const Value t207569[] = {K2_87223, T6_87225, ({ const Value t207570[] = {T6_87225}; call(G.flip2_3317, undefined, t207570, uint32_t(1)); })}; call(G.P02_3314, undefined, t207569, uint32_t(3)); }); const Value t207571 = T6_87225; needObject(t207571); Value r4_87227 = get(t207571, NM(61), SITE(130942)); Value st6_87228 = ({ const Value t207572 = T6_87225; ({ const Value t207573[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t207572, NM(484), SITE(130943), t207573, uint32_t(1)); }); }); Value roof6_87229 = ({ const Value t207574 = T6_87225; ({ const Value t207575[] = {({ Value t207577 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t207577, double(i32((num(({ const Value t207576[] = {Value(2.0)}; call(r4_87227, undefined, t207576, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207574, NM(484), SITE(130944), t207575, uint32_t(1)); }); });
(void)({ const Value t207578 = P15_87226; ({ const Value t207579[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_87228}; invoke(t207578, NM(488), SITE(130945), t207579, uint32_t(5)); }); });
(void)({ const Value t207580 = P15_87226; ({ const Value t207581[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_87229}; invoke(t207580, NM(487), SITE(130946), t207581, uint32_t(2)); }); });
for (Walk t207582(listed({Value((-7.5)), Value(7.5)})); t207582.next();) { Value a2_87230 = t207582.now();
{
(void)({ const Value t207583 = P15_87226; ({ const Value t207584[] = {listed({listed({Value((num(a2_87230) - 3.0)), Value(0.0)}), listed({Value((num(a2_87230) - 3.0)), Value(3.6)}), listed({a2_87230, Value(6.6)}), listed({add(a2_87230, Value(3.0)), Value(3.6)}), listed({add(a2_87230, Value(3.0)), Value(0.0)})}), st6_87228}; invoke(t207583, NM(487), SITE(130947), t207584, uint32_t(2)); }); });
(void)({ const Value t207585 = P15_87226; ({ const Value t207586[] = {listed({listed({listed({Value((num(a2_87230) - 3.5)), Value(3.2)}), listed({a2_87230, Value(6.9)}), listed({add(a2_87230, Value(3.5)), Value(3.2)})})}), roof6_87229, Value(Jmax(1.4, (0.4 * num(get(T6_87225, NM(302), SITE(130948))))))}; invoke(t207585, NM(210), SITE(130949), t207586, uint32_t(3)); }); });
(void)({ const Value t207587 = P15_87226; ({ const Value t207588[] = {Value((num(a2_87230) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t207589[] = {K2_87223, ({ const Value t207590[] = {add(a2_87230, Value(20.0))}; call(r4_87227, undefined, t207590, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207589, uint32_t(2)); })}; invoke(t207587, NM(488), SITE(130950), t207588, uint32_t(5)); }); });
}
}
(void)({ const Value t207591 = P15_87226; ({ const Value t207592[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_87229}; invoke(t207591, NM(487), SITE(130951), t207592, uint32_t(2)); }); });
(void)({ const Value t207593 = P15_87226; ({ const Value t207594[] = {({ const Value t207595 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t207596[] = {Value(function(w14323, "", 1, {}, 2))}; invoke(t207595, NM(16), SITE(130952), t207596, uint32_t(1)); }); }), ({ const Value t207597 = T6_87225; ({ const Value t207598[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t207597, NM(484), SITE(130953), t207598, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87225, NM(302), SITE(130954))))))}; invoke(t207593, NM(210), SITE(130955), t207594, uint32_t(3)); }); });
(void)({ const Value t207599 = P15_87226; ({ const Value t207600[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t207601 = T6_87225; ({ const Value t207602[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t207601, NM(484), SITE(130956), t207602, uint32_t(1)); }); })}; invoke(t207599, NM(488), SITE(130957), t207600, uint32_t(5)); }); });
(void)({ const Value t207603 = P15_87226; ({ const Value t207604[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t207605[] = {K2_87223, ({ const Value t207606[] = {Value(5.0)}; call(r4_87227, undefined, t207606, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207605, uint32_t(2)); })}; invoke(t207603, NM(488), SITE(130958), t207604, uint32_t(5)); }); });
(void)({ const Value t207607 = P15_87226; ({ const Value t207608[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_87228}; invoke(t207607, NM(488), SITE(130959), t207608, uint32_t(5)); }); });
(void)({ const Value t207609[] = {K2_87223, P15_87226, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3117, undefined, t207609, uint32_t(6)); });
for (Walk t207610(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t207610.next();) { Value a2_87232 = t207610.now();
(void)({ Value t207613 = ({ Value t207611 = get(i_87224, NM(103), SITE(130960)); add(t207611, Value((num(get(P15_87226, NM(370), SITE(130961))) * num(a2_87232)))); }); Value t207614 = add(get(i_87224, NM(522), SITE(130962)), Value(1.0)); double t207615 = (12.0 + (3.0 * num(({ const Value t207612[] = {add(a2_87232, Value(60.0))}; call(r4_87227, undefined, t207612, uint32_t(1)); })))); double t207616 = double(i32(num(a2_87232)) & i32(7.0)); f3001(K2_87223, TX(13083), t207613, t207614, Value(t207615), Value(t207616), get(T6_87225, NM(484), SITE(130963)), undefined, undefined); });
}
if (less(get(get(K2_87223, NM(207), SITE(130964)), NM(65), SITE(130965)), Value(0.01), 1)) {
(void)({ const Value t207617[] = {K2_87223, P15_87226, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207617, uint32_t(6)); });
}
return undefined;
}
// longhorns 106762
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87371 = c[0]; Value q2_87372 = c[1]; Value T6_87373 = c[2]; 
double dir_87374 = (less(({ const Value t207975 = T6_87373; ({ const Value t207976[] = {Value(1.0)}; invoke(t207975, NM(61), SITE(131228), t207976, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207978 = listOf(({ const Value t207977[] = {K2_87371, T6_87373, Value(0.7), Value(36.0)}; call(G.pace2_3342, undefined, t207977, uint32_t(4)); })); Value u_87375 = element(t207978, 0.0); Value a2_87376 = element(t207978, 1.0); double n3_87377 = (4.0 + double(i32((num(({ const Value t207979 = T6_87373; ({ const Value t207980[] = {Value(2.0)}; invoke(t207979, NM(61), SITE(131229), t207980, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207981[] = {K2_87371, a2_87376, Value(function(w14348, "", 0, {Value(n3_87377), K2_87371, q2_87372, Value(dir_87374), u_87375, T6_87373}, 2))}; call(G.faded_3343, undefined, t207981, uint32_t(3)); });
return undefined;
}
// species 107152
Value w14393(const Call& c) { (void)c;     Value r4_87589 = c[0]; 
return (less(r4_87589, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87589, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87589, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87589, Value(0.98), 0) ? listed({TX(2230), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// function 108305
Value w14445(const Call& c) { (void)c;   const Value K2_87688 = c.fn->held_()[0]; const Value S44_87685 = c.fn->held_()[1];  Value e_87689 = c[0]; 
double a2_87690 = ({ double t208584 = ({ double t208583 = (num(get(K2_87688, NM(507), SITE(131547))) * 0.7); (t208583 * num(get(S44_87685, NM(143), SITE(131548)))); }); (t208584 + ((num(e_87689) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87690)))), Value((1.55 - (0.32 * std::sin(a2_87690))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87690)))), Value((1.55 + (0.32 * std::sin(a2_87690))))})});
}
// function 108413
Value w14466(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87743 = c.fn->held_()[0]; const Value w_87744 = c.fn->held_()[1];  Value q2_87745 = c[0]; 
return Value(((equal(get(q2_87745, NM(83), SITE(131666)), TX(587)) && less(get(q2_87745, NM(522), SITE(131667)), Value(90.0), 0)) && ({ double t208770 = std::fabs((num(X_87743) - num(get(q2_87745, NM(103), SITE(131668))))); less(Value(t208770), add(({ const Value t208769 = ({ Value t208768 = G.WIDE7_3391; element(t208768, get(q2_87745, NM(603), SITE(131669))); }); truthy(t208769) ? t208769 : Value(9.0); }), w_87744), 0); })));
}
// species 109264
Value w14540(const Call& c) { (void)c;     Value r4_87989 = c[0]; 
return (less(r4_87989, Value(0.4), 0) ? listed({TX(13315), Value(10.0), Value(20.0)}) : (less(r4_87989, Value(0.6), 0) ? listed({TX(13316), Value(2.4), Value(4.6)}) : (less(r4_87989, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// condos 110363
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88389 = c[0]; Value i_88390 = c[1]; Value T6_88391 = c[2]; 
const Value t210155 = T6_88391; needObject(t210155); Value r4_88392 = get(t210155, NM(61), SITE(132438)); const Value t210156 = K2_88389; needObject(t210156); Value c2_88393 = get(t210156, NM(186), SITE(132439)); Value css12_88394 = get(t210156, NM(479), SITE(132440)); Value L5_88395 = get(t210156, NM(207), SITE(132441)); Value m3_88396 = get(T6_88391, NM(302), SITE(132442)); Value P15_88397 = ({ const Value t210157[] = {K2_88389, i_88390, T6_88391}; call(G.begin_3445, undefined, t210157, uint32_t(3)); }); Value l_88398 = Value(array());
{ double e_88399 = 0.0;
for (; (e_88399 < 11.0); (e_88399 = (e_88399 + 1.0))) {
{
double h4_88400 = ({ double t210160 = (26.0 + (92.0 * Jpow(num(({ const Value t210159[] = {get(i_88390, NM(516), SITE(132443)), Value(e_88399), Value(1.0)}; call(G.hash_268, undefined, t210159, uint32_t(3)); })), 1.4))); (t210160 * (1.0 - (0.05 * std::fabs((e_88399 - 5.0))))); }); double w_88401 = (14.0 + (12.0 * num(({ const Value t210161[] = {get(i_88390, NM(516), SITE(132444)), Value(e_88399), Value(2.0)}; call(G.hash_268, undefined, t210161, uint32_t(3)); })))); double x_88402 = ({ double t210163 = ((e_88399 - 5.5) * 21.0); (t210163 + (9.0 * num(({ const Value t210162[] = {get(i_88390, NM(516), SITE(132445)), Value(e_88399), Value(3.0)}; call(G.hash_268, undefined, t210162, uint32_t(3)); })))); });
(void)({ const Value t210164 = l_88398; ({ const Value t210165[] = {listed({({ const Value t210166[] = {get(i_88390, NM(516), SITE(132446)), Value(e_88399), Value(4.0)}; call(G.hash_268, undefined, t210166, uint32_t(3)); }), Value(x_88402), Value(w_88401), Value(h4_88400), Value(e_88399)})}; invoke(t210164, NM(2), SITE(132447), t210165, uint32_t(1)); }); });
}
} }
(void)({ const Value t210167 = l_88398; ({ const Value t210168[] = {Value(function(w14615, "", 2, {}, 2))}; invoke(t210167, NM(78), SITE(132448), t210168, uint32_t(1)); }); });
for (Walk t210169(l_88398); t210169.next();) { const Value t210170 = listOf(t210169.now()); Value k_88405 = element(t210170, 0.0); Value x_88406 = element(t210170, 1.0); Value w_88407 = element(t210170, 2.0); Value h4_88408 = element(t210170, 3.0); Value e_88409 = element(t210170, 4.0);
{
bool glass3_88410 = less(k_88405, Value(0.4), 0); Value q2_88411 = ({ const Value t210171 = T6_88391; ({ const Value t210172[] = {(glass3_88410 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t210173 = G.PASTEL_3438; element(t210173, Jmod(num(e_88409), 8.0)); }))}; invoke(t210171, NM(484), SITE(132449), t210172, uint32_t(1)); }); });
(void)({ const Value t210174 = P15_88397; ({ const Value t210175[] = {x_88406, Value((-2.0)), w_88407, add(h4_88408, Value(2.0)), q2_88411}; invoke(t210174, NM(488), SITE(132450), t210175, uint32_t(5)); }); });
if (less(k_88405, Value(0.7), 1)) {
(void)({ const Value t210176 = P15_88397; ({ const Value t210177[] = {add(x_88406, Value((num(w_88407) * 0.25))), h4_88408, Value((num(w_88407) * 0.5)), Value(5.0), q2_88411}; invoke(t210176, NM(488), SITE(132451), t210177, uint32_t(5)); }); });
} else {
if (less(k_88405, Value(0.5), 1)) {
(void)({ const Value t210178 = P15_88397; ({ const Value t210179[] = {listed({listed({x_88406, h4_88408}), listed({add(x_88406, Value((num(w_88407) * 0.5))), add(h4_88408, Value(9.0))}), listed({add(x_88406, w_88407), h4_88408})}), q2_88411}; invoke(t210178, NM(487), SITE(132452), t210179, uint32_t(2)); }); });
}
}
if (less(m3_88396, Value(0.5), 1)) {
(void)({ const Value t210180 = P15_88397; ({ const Value t210181[] = {({ const Value t210182 = global(NM(122), SITE(132453)); ({ const Value t210183[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88408) / 6.0)) | i32(0.0))))}), Value(function(w14616, "", 2, {x_88406, w_88407}, 2))}; invoke(t210182, NM(123), SITE(132454), t210183, uint32_t(2)); }); }), ({ const Value t210184[] = {get(K2_88389, NM(49), SITE(132455)), Value(0.28)}; call(css12_88394, undefined, t210184, uint32_t(2)); }), Value(0.7)}; invoke(t210180, NM(210), SITE(132456), t210181, uint32_t(3)); }); });
}
if (less(get(L5_88395, NM(65), SITE(132457)), Value(0.01), 1)) {
{
double n3_88414 = Jmin(46.0, double(i32(((num(h4_88408) * num(w_88407)) / 26.0)) | i32(0.0)));
{ double v_88415 = 0.0;
for (; (v_88415 < n3_88414); (v_88415 = (v_88415 + 1.0))) {
{
Value on14_88416 = ({ const Value t210186 = L5_88395; ({ const Value t210187[] = {({ const Value t210188[] = {e_88409, Value(v_88415), Value(1.0)}; call(G.hash_268, undefined, t210188, uint32_t(3)); }), ({ const Value t210189[] = {e_88409, Value(v_88415), Value(2.0)}; call(G.hash_268, undefined, t210189, uint32_t(3)); })}; invoke(t210186, NM(154), SITE(132458), t210187, uint32_t(2)); }); });
if (less(on14_88416, Value(0.03), 0)) {
continue;
}
(void)({ const Value t210192 = ({ const Value t210190[] = {(less(({ const Value t210191[] = {e_88409, Value(v_88415), Value(5.0)}; call(G.hash_268, undefined, t210191, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3435), Value((0.85 * num(on14_88416)))}; call(css12_88394, undefined, t210190, uint32_t(2)); }); set(c2_88393, NM(27), t210192, SITE(132459)); t210192; });
(void)({ const Value t210193 = c2_88393; ({ const Value t210194[] = {({ const Value t210195 = P15_88397; ({ const Value t210196[] = {({ Value t210199 = add(x_88406, Value(1.5)); add(t210199, Value(({ double t210198 = (num(w_88407) - 3.0); (t210198 * num(({ const Value t210197[] = {e_88409, Value(v_88415), Value(3.0)}; call(G.hash_268, undefined, t210197, uint32_t(3)); }))); }))); })}; invoke(t210195, NM(481), SITE(132460), t210196, uint32_t(1)); }); }), ({ const Value t210200 = P15_88397; ({ const Value t210201[] = {Value((4.0 + ({ double t210203 = (num(h4_88408) - 6.0); (t210203 * num(({ const Value t210202[] = {e_88409, Value(v_88415), Value(4.0)}; call(G.hash_268, undefined, t210202, uint32_t(3)); }))); })))}; invoke(t210200, NM(485), SITE(132461), t210201, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t210193, NM(46), SITE(132462), t210194, uint32_t(4)); }); });
}
} }
if (less(k_88405, Value(0.5), 1)) {
(void)({ const Value t210204[] = {K2_88389, P15_88397, listed({listed({listed({x_88406, h4_88408}), listed({add(x_88406, w_88407), h4_88408})})}), ({ Value t210206 = G.NEON3_3193; element(t210206, ({ Value t210205 = G.TUBES_3440; element(t210205, Jmod(num(e_88409), 7.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t210204, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88392; undefined; });
return undefined;
}
// reeflight 110452
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88464 = c[0]; Value i_88465 = c[1]; Value T6_88466 = c[2]; 
Value P15_88467 = ({ const Value t210390[] = {K2_88464, i_88465, T6_88466}; call(G.float_3447, undefined, t210390, uint32_t(3)); }); Value q2_88468 = ({ const Value t210391 = T6_88466; ({ const Value t210392[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t210391, NM(484), SITE(132559), t210392, uint32_t(1)); }); }); const Value t210393 = K2_88464; needObject(t210393); Value L5_88469 = get(t210393, NM(207), SITE(132560)); Value time_88470 = get(t210393, NM(507), SITE(132561));
(void)({ const Value t210394 = P15_88467; ({ const Value t210395[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88468, Value(1.1)}; invoke(t210394, NM(210), SITE(132562), t210395, uint32_t(3)); }); });
(void)({ const Value t210396 = P15_88467; ({ const Value t210397[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t210398 = T6_88466; ({ const Value t210399[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t210398, NM(484), SITE(132563), t210399, uint32_t(1)); }); })}; invoke(t210396, NM(488), SITE(132564), t210397, uint32_t(5)); }); });
(void)({ const Value t210400 = P15_88467; ({ const Value t210401[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t210402 = K2_88464; ({ const Value t210403[] = {({ const Value t210404 = K2_88464; ({ const Value t210405[] = {({ const Value t210406 = L5_88469; ({ const Value t210407[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t210406, NM(193), SITE(132565), t210407, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88469, NM(65), SITE(132566)))))}; invoke(t210404, NM(480), SITE(132567), t210405, uint32_t(3)); }); })}; invoke(t210402, NM(479), SITE(132568), t210403, uint32_t(1)); }); })}; invoke(t210400, NM(488), SITE(132569), t210401, uint32_t(5)); }); });
(void)({ const Value t210408 = P15_88467; ({ const Value t210409[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88468}; invoke(t210408, NM(487), SITE(132570), t210409, uint32_t(2)); }); });
double a2_88471 = Jpow(Jmax(0.0, std::sin(num(({ double t210410 = (num(time_88470) * 0.9); add(Value(t210410), get(i_88465, NM(516), SITE(132571))); })))), 10.0);
(void)({ const Value t210411[] = {K2_88464, ({ const Value t210412 = P15_88467; ({ const Value t210413[] = {Value(0.0)}; invoke(t210412, NM(481), SITE(132572), t210413, uint32_t(1)); }); }), ({ const Value t210414 = P15_88467; ({ const Value t210415[] = {Value(30.0)}; invoke(t210414, NM(485), SITE(132573), t210415, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88471))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88471)) * num(get(L5_88469, NM(65), SITE(132574)))))}; call(G.glow3_3199, undefined, t210411, uint32_t(6)); });
return undefined;
}
// mailbox 111305
Value w14700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89057 = c[0]; Value q2_89058 = c[1]; Value T6_89059 = c[2]; 
Value P15_89060 = ({ const Value t212376[] = {K2_89057, T6_89059}; call(G.small6_3446, undefined, t212376, uint32_t(2)); }); Value f3_89061 = get(T6_89059, NM(204), SITE(133790)); double k_89062 = (truthy(({ const Value t212383 = get(({ Value t212381 = get(K2_89057, NM(619), SITE(133793)); element(t212381, get(K2_89057, NM(620), SITE(133794))); }), NM(699), SITE(133795)); truthy(t212383) ? t212383 : get(({ Value t212382 = get(K2_89057, NM(619), SITE(133796)); element(t212382, get(K2_89057, NM(620), SITE(133797))); }), NM(3343), SITE(133798)); })) ? double(i32((num(({ const Value t212377 = T6_89059; ({ const Value t212378[] = {Value(1.0)}; invoke(t212377, NM(61), SITE(133791), t212378, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t212379 = T6_89059; ({ const Value t212380[] = {Value(1.0)}; invoke(t212379, NM(61), SITE(133792), t212380, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t212384 = P15_89060; ({ const Value t212385[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t212386[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_89061, undefined, t212386, uint32_t(1)); }), Value(1.8)}; invoke(t212384, NM(210), SITE(133799), t212385, uint32_t(3)); }); });
if ((k_89062 == 0.0)) {
{
Value g_89063 = ({ const Value t212387[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_89061, undefined, t212387, uint32_t(1)); });
(void)({ const Value t212388 = P15_89060; ({ const Value t212389[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_89063}; invoke(t212388, NM(487), SITE(133800), t212389, uint32_t(2)); }); });
(void)({ const Value t212390 = P15_89060; ({ const Value t212391[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_89063}; invoke(t212390, NM(722), SITE(133801), t212391, uint32_t(2)); }); });
(void)({ const Value t212392 = P15_89060; ({ const Value t212393[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t212394 = K2_89057; ({ const Value t212395[] = {G.BLACK15_3436}; invoke(t212394, NM(479), SITE(133802), t212395, uint32_t(1)); }); }), Value(false)}; invoke(t212392, NM(349), SITE(133803), t212393, uint32_t(5)); }); });
}
} else {
if ((k_89062 == 1.0)) {
{
(void)({ const Value t212396 = P15_89060; ({ const Value t212397[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t212398[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_89061, undefined, t212398, uint32_t(1)); })}; invoke(t212396, NM(349), SITE(133804), t212397, uint32_t(4)); }); });
(void)({ const Value t212399 = P15_89060; ({ const Value t212400[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t212401[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_89061, undefined, t212401, uint32_t(1)); })}; invoke(t212399, NM(487), SITE(133805), t212400, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t212402 = P15_89060; ({ const Value t212403[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t212404[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_89061, undefined, t212404, uint32_t(1)); })}; invoke(t212402, NM(722), SITE(133806), t212403, uint32_t(2)); }); });
(void)({ const Value t212405 = P15_89060; ({ const Value t212406[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t212407[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_89061, undefined, t212407, uint32_t(1)); }), Value(false)}; invoke(t212405, NM(488), SITE(133807), t212406, uint32_t(6)); }); });
}
}
}
return undefined;
}
// s2 112641
Value f14783(double x_89533, double y_89534, double lean6_89529) { 
return listed({Value((x_89533 + (y_89534 * lean6_89529))), Value(y_89534)});
}
// edge8 113149
Value f14828(double k_89878, double e_89879, Value sd_89863, Value i_89853, double zn_89862, double zf_89861) { Globals& G = *now_; 
double g2_89880 = ((e_89879 / 48.0) * G.TAU45_3499); double q2_89881 = (k_89878 * (1.0 + (0.12 * num(({ const Value t214825[] = {sd_89863, Value((1780.0 + double(i32(num(get(i_89853, NM(516), SITE(135217)))) & i32(63.0)))), Value((((std::cos(g2_89880) * 1.6) + 5.0) + std::sin(g2_89880)))}; call(G.noise_269, undefined, t214825, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89880) * 46.0) * q2_89881)), ({ const Value t214826[] = {Value(zn_89862), Value(zf_89861), ({ const Value t214827[] = {Value((0.5 + ((0.5 * std::sin(g2_89880)) * q2_89881))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214827, uint32_t(3)); })}; call(G.mix3_265, undefined, t214826, uint32_t(3)); })});
}
// function 113271
Value w14844(const Call& c) { (void)c;     const Value t215079 = listOf(c[0]); Value x_89972 = element(t215079, 0.0); Value y_89973 = element(t215079, 1.0); 
return listed({x_89972, add(y_89973, Value(2.0))});
}
// function 113864
Value w14905(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90405 = num(c.fn->held_()[0]); const double r4_90402 = num(c.fn->held_()[1]); const double h4_90403 = num(c.fn->held_()[2]); const double d_90394 = num(c.fn->held_()[3]);  Value __90407 = c[0]; Value e_90408 = c[1]; 
double a2_90409 = ({ double t216457 = (num(e_90408) / 18.0); (t216457 * G.TAU45_3499); });
return listed({Value(f14904((cx_90405 + (std::cos(a2_90409) * r4_90402)), d_90394)), Value((h4_90403 + ((std::sin(a2_90409) * r4_90402) * 0.4)))});
}
// r 114228
Value w14942(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90593 = c.fn->held_()[0];  Value n3_90599 = c[0]; 
return ({ const Value t216970[] = {seed2_90593, n3_90599}; call(G.hash_268, undefined, t216970, uint32_t(2)); });
}
// field 114229
Value w14945(const Call& c) { (void)c;   const Value K2_90589 = c.fn->held_()[0]; const Value z_90592 = c.fn->held_()[1];  Value Q6_90601 = c[0]; 
return ({ const Value t216977 = get(K2_90589, NM(104), SITE(136386)); ({ const Value t216978[] = {Q6_90601, z_90592}; invoke(t216977, NM(81), SITE(136387), t216978, uint32_t(2)); }); });
}
// key 114432
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90677 = c[0]; Value k_90678 = c[1]; Value X_90679 = c[2]; Value z_90680 = c[3]; Value share9_90681 = c[4]; 
return Value((num(({ Value t217200 = ({ const Value t217198[] = {sd_90677, add(k_90678, Value(200.0)), Value((num(X_90679) / ((num(z_90680) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t217198, uint32_t(3)); }); add(t217200, Value((0.35 * num(({ const Value t217199[] = {sd_90677, add(k_90678, Value(240.0)), Value((num(X_90679) / ((num(z_90680) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t217199, uint32_t(3)); }))))); })) - num(share9_90681)));
}
// function 114755
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value e_90730 = c[0]; 
return ({ const Value t217243 = ({ const Value t217242 = ({ const Value t217241[] = {e_90730}; call(G.night6_3584, undefined, t217241, uint32_t(1)); }); !truthy(t217242) ? t217242 : Value(less(get(e_90730, NM(560), SITE(136535)), Value(80.0), 1)); }); !truthy(t217243) ? t217243 : Value(less(get(e_90730, NM(560), SITE(136536)), Value(170.0), 0)); });
}
// place3 115355
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value g_90785 = c[0]; Value t_90786 = c[1]; 
double q2_90787 = (num(t_90786) - num(get(g_90785, NM(174), SITE(136609))));
return listed({({ Value t217299 = get(g_90785, NM(481), SITE(136610)); add(t217299, Value((num(get(g_90785, NM(7), SITE(136611))) * q2_90787))); }), Value(Jmax(0.0, ({ double t217300 = (num(get(g_90785, NM(8), SITE(136612))) * q2_90787); (t217300 - (((G.G9_3601 / 2.0) * q2_90787) * q2_90787)); })))});
}
// function 115415
Value w15038(const Call& c) { (void)c;      
return Value(0.0);
}
// depthAt 115726
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value w_90906 = c[0]; Value s2_90907 = c[1]; 
Value t_90908 = get(({ const Value t217480[] = {w_90906, s2_90907}; call(G.chapter_3629, undefined, t217480, uint32_t(2)); }), NM(176), SITE(136760));
return Value((truthy(t_90908) ? ({ Value t217483 = ({ const Value t217481[] = {Value((num(s2_90907) - num(get(t_90908, NM(103), SITE(136761))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t217481, uint32_t(3)); }); (num(t217483) * num(({ const Value t217482[] = {Value((num(get(t_90908, NM(101), SITE(136762))) - num(s2_90907))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t217482, uint32_t(3)); }))); }) : 0.0));
}
// tank 116136
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91161 = c[0]; Value w_91162 = c[1]; Value h4_91163 = c[2]; Value sd_91164 = c[3]; 
double n3_91165 = (2.0 + Jmod(num(sd_91164), 2.0)); double W9_91166 = (num(w_91162) / n3_91165);
{ double i_91167 = 0.0;
for (; (i_91167 < n3_91165); (i_91167 = (i_91167 + 1.0))) {
{
double x_91168 = ({ double t217933 = ((-num(w_91162)) / 2.0); (t217933 + (W9_91166 * (i_91167 + 0.5))); }); double H7_91169 = (num(h4_91163) * (0.7 + (0.3 * num(({ const Value t217934[] = {sd_91164, Value(i_91167)}; call(G.hash_268, undefined, t217934, uint32_t(2)); }))))); Value q2_91170 = ({ Value t217935 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217935, Jmod(num(add(sd_91164, Value(i_91167))), 3.0)); }); double R6_91171 = (W9_91166 * 0.44);
(void)({ const Value t217936 = B14_91161; ({ const Value t217937[] = {listed({listed({Value((x_91168 - R6_91171)), Value(0.0)}), listed({Value((x_91168 - R6_91171)), Value((H7_91169 - (R6_91171 * 0.5)))}), listed({Value((x_91168 - R6_91171)), Value(H7_91169), Value(x_91168), Value(H7_91169)}), listed({Value((x_91168 + R6_91171)), Value(H7_91169), Value((x_91168 + R6_91171)), Value((H7_91169 - (R6_91171 * 0.5)))}), listed({Value((x_91168 + R6_91171)), Value(0.0)})}), q2_91170}; invoke(t217936, NM(487), SITE(136998), t217937, uint32_t(2)); }); });
(void)({ const Value t217938 = B14_91161; ({ const Value t217939[] = {Value((x_91168 - R6_91171)), Value(0.0), Value((2.0 * R6_91171)), Value((H7_91169 - (R6_91171 * 0.3))), Value(0.4)}; invoke(t217938, NM(15), SITE(136999), t217939, uint32_t(5)); }); });
{ double y_91172 = (H7_91169 * 0.2);
for (; (y_91172 < (H7_91169 * 0.9)); (void)(y_91172 = (y_91172 + (H7_91169 * 0.22)))) {
(void)({ const Value t217941 = B14_91161; ({ const Value t217942[] = {listed({listed({Value((x_91168 - R6_91171)), Value(y_91172)}), listed({Value((x_91168 + R6_91171)), Value(y_91172)})}), null, Value(0.0), Value(0.5)}; invoke(t217941, NM(49), SITE(137000), t217942, uint32_t(4)); }); });
} }
(void)({ const Value t217943 = B14_91161; ({ const Value t217944[] = {listed({listed({Value(((x_91168 + R6_91171) + 0.6)), Value(0.0)}), listed({Value(((x_91168 + R6_91171) + 0.6)), Value((H7_91169 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217943, NM(49), SITE(137001), t217944, uint32_t(3)); }); });
(void)({ const Value t217945 = B14_91161; ({ const Value t217946[] = {Value((x_91168 - (R6_91171 * 0.7))), Value((H7_91169 * 0.52)), Value((R6_91171 * 1.4)), Value((H7_91169 * 0.07)), (truthy(Jmod(num(sd_91164), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217945, NM(488), SITE(137002), t217946, uint32_t(6)); }); });
}
} }
(void)({ const Value t217947 = B14_91161; ({ const Value t217948[] = {listed({listed({Value(((-num(w_91162)) / 2.0)), Value((num(h4_91163) * 0.3))}), listed({Value((num(w_91162) / 2.0)), Value((num(h4_91163) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217947, NM(49), SITE(137003), t217948, uint32_t(3)); }); });
return undefined;
}
// charHall 116262
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value w_91263 = c[0]; Value t_91264 = c[1]; Value h4_91265 = c[2]; 
return (equal(get(h4_91265, NM(83), SITE(137070)), TX(572)) ? ({ const Value t218126[] = {w_91263, t_91264}; call(G.charOf_3671, undefined, t218126, uint32_t(2)); }) : (equal(get(h4_91265, NM(83), SITE(137069)), TX(599)) ? (less(({ const Value t218127[] = {get(h4_91265, NM(516), SITE(137067)), Value(7901.0)}; call(G.hash_268, undefined, t218127, uint32_t(2)); }), Value(0.5), 0) ? TX(604) : TX(13568)) : get(h4_91265, NM(83), SITE(137068))));
}
// frontOf 116493
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91425 = c[0]; Value r4_91426 = c[1]; 
return ({ const Value t218477 = element(G.FRONT2_3685, ch2_91425); !truthy(t218477) ? t218477 : made(SHAPE(2145), {Value(Jround(num(({ const Value t218474 = G.TALL8_3686; const Value t218475 = element(t218474, ch2_91425); ({ const Value t218476[] = {r4_91426}; call(t218475, t218474, t218476, uint32_t(1)); }); })))), Value(5.0)}); });
}
// pong 116577
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91464 = c[0]; 
(void)({ const Value t218596 = B14_91464; ({ const Value t218597[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t218596, NM(488), SITE(137254), t218597, uint32_t(5)); }); });
for (Walk t218598(listed({Value((-1.0)), Value(0.95)})); t218598.next();) { Value x_91465 = t218598.now();
(void)({ const Value t218599 = B14_91464; ({ const Value t218600[] = {listed({listed({x_91465, Value(0.0)}), listed({x_91465, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t218599, NM(49), SITE(137255), t218600, uint32_t(3)); }); });
}
(void)({ const Value t218601 = B14_91464; ({ const Value t218602[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3668, Value(0.03)}; invoke(t218601, NM(49), SITE(137256), t218602, uint32_t(3)); }); });
return undefined;
}
// dive 116926
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91651 = c[0]; 
(void)({ const Value t219095 = E2_91651; ({ const Value t219096[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t219095, NM(691), SITE(137595), t219096, uint32_t(5)); }); });
if ((!truthy(get(E2_91651, NM(502), SITE(137596))) || less(get(E2_91651, NM(1141), SITE(137597)), Value(0.3), 0))) {
return undefined;
}
double T6_91652 = 9.0; double u_91653 = Jmod(num(({ Value t219099 = get(E2_91651, NM(174), SITE(137598)); add(t219099, Value((5.0 * num(({ const Value t219097 = E2_91651; ({ const Value t219098[] = {Value(4.0)}; invoke(t219097, NM(61), SITE(137599), t219098, uint32_t(1)); }); }))))); })), T6_91652); double F6_91654 = 3.9;
Value o_91655 = made(SHAPE(2171), {Value(1.0), TX(2321), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91653 < 2.4)) {
(void)({ const Value t219100 = E2_91651; ({ const Value t219101[] = {Value(1.0), ({ const Value t219102[] = {Value((-0.4)), Value(2.0), ({ const Value t219103[] = {Value((u_91653 / 1.6))}; call(G.clamp4_264, undefined, t219103, uint32_t(1)); })}; call(G.mix3_265, undefined, t219102, uint32_t(3)); }), ({ Obj* t219104 = object(5); copyInto(t219104, o_91655); t219104->put(NM(361), ((u_91653 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t219104->put(NM(784), ((u_91653 < 1.6) ? Value((u_91653 * 5.0)) : ({ 0.0; undefined; }))); t219104->put(NM(370), Value(1.0)); t219104->put(NM(145), Value(7.55)); Value{t219104}; })}; invoke(t219100, NM(425), SITE(137600), t219101, uint32_t(3)); }); });
} else {
if ((u_91653 < (2.4 + F6_91654))) {
{
double q2_91656 = (u_91653 - 2.4); double y_91657 = ((7.55 + (1.2 * q2_91656)) - (((G.G10_3667 / 2.0) * q2_91656) * q2_91656)); const Value t219105 = get(E2_91651, NM(1204), SITE(137601)); needObject(t219105); Value c2_91658 = get(t219105, NM(186), SITE(137602));
if ((y_91657 > (-0.6))) {
{
(void)({ const Value t219106 = c2_91658; invoke(t219106, NM(35), SITE(137603), nullptr, uint32_t(0)); });
(void)({ const Value t219107 = c2_91658; ({ const Value t219108[] = {({ const Value t219109 = get(E2_91651, NM(892), SITE(137604)); ({ const Value t219110[] = {Value((2.1 + (0.5 * q2_91656)))}; invoke(t219109, NM(481), SITE(137605), t219110, uint32_t(1)); }); }), ({ const Value t219111 = get(E2_91651, NM(892), SITE(137606)); ({ const Value t219112[] = {Value((y_91657 + 0.9))}; invoke(t219111, NM(485), SITE(137607), t219112, uint32_t(1)); }); })}; invoke(t219107, NM(187), SITE(137608), t219108, uint32_t(2)); }); });
(void)({ const Value t219113 = c2_91658; ({ const Value t219114[] = {Value((((q2_91656 / F6_91654) * M_PI) * 3.0))}; invoke(t219113, NM(279), SITE(137609), t219114, uint32_t(1)); }); });
(void)({ const Value t219115 = E2_91651; ({ const Value t219116[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91651, NM(302), SITE(137610))))), ({ Obj* t219117 = object(3); copyInto(t219117, o_91655); t219117->put(NM(361), TX(286)); t219117->put(NM(370), Value(1.0)); Value{t219117}; })}; invoke(t219115, NM(1729), SITE(137611), t219116, uint32_t(4)); }); });
(void)({ const Value t219118 = c2_91658; invoke(t219118, NM(40), SITE(137612), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t219119 = E2_91651; ({ const Value t219120[] = {Value(2.0), Value((-1.6)), ({ Obj* t219121 = object(3); copyInto(t219121, o_91655); t219121->put(NM(361), TX(637)); t219121->put(NM(370), Value(1.0)); Value{t219121}; })}; invoke(t219119, NM(425), SITE(137613), t219120, uint32_t(3)); }); });
return undefined;
}
// function 117140
Value w15242(const Call& c) { (void)c;     Value a2_91744 = c[0]; Value e_91745 = c[1]; 
return add(a2_91744, element(e_91745, 1.0));
}
// css 117838
Value w15266(const Call& c) { (void)c;     Value q2_91819 = c[0]; Value t219383 = c[1]; if (t219383.undef()) t219383 = Value(1.0); Value a2_91820 = t219383; 
return glue({TX(218), Value(double(i32(num(element(q2_91819, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91819, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91819, 2.0))) | i32(0.0))), TX(1), a2_91820, TX(22)});
}
// set 118759
Value w15292(const Call& c) { (void)c;      
return Value(true);
}
// function 120041
Value w15360(const Call& c) { (void)c;     Value x_92156 = c[0]; 
return listed({listed({x_92156, Value(11.0)}), listed({add(x_92156, Value(3.0)), Value(9.8)})});
}
// wisteria 122131
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value d_93054 = c[0]; 
return ({ const Value t222544[] = {d_93054, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3920, undefined, t222544, uint32_t(5)); });
}
// crop2 122144
Value w15526(const Call& c) { (void)c;     Value d_93066 = c[0]; 
(void)(d_93066 = Value(Jmod((Jmod(num(d_93066), 365.0) + 365.0), 365.0)));
for (Walk t222552(listed({listed({Value(108.0), Value(128.0), TX(634)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2182)})})); t222552.next();) { const Value t222553 = listOf(t222552.now()); Value a2_93067 = element(t222553, 0.0); Value b_93068 = element(t222553, 1.0); Value k_93069 = element(t222553, 2.0);
if ((less(d_93066, a2_93067, 3) && less(d_93066, b_93068, 0))) {
return listed({k_93069, Value(({ double t222554 = (num(d_93066) - num(a2_93067)); (t222554 / (num(b_93068) - num(a2_93067))); }))});
}
}
return listed({TX(2183), Value((less(d_93066, Value(268.0), 1) ? ((num(d_93066) - 268.0) / 205.0) : (num(add(d_93066, Value(97.0))) / 205.0)))});
}
// shade9 122258
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93169 = c[0]; Value t222752 = c[1]; if (t222752.undef()) t222752 = Value(0.3); Value a2_93170 = t222752; 
return ({ const Value t222753 = K2_93169; ({ const Value t222754[] = {G.BLACK21_3911, a2_93170}; invoke(t222753, NM(479), SITE(139760), t222754, uint32_t(2)); }); });
}
// cover2 123105
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93575 = c[0]; Value kind3_93576 = c[1]; Value x_93577 = c[2]; Value y_93578 = c[3]; Value w_93579 = c[4]; Value h4_93580 = c[5]; Value cw_93581 = c[6]; Value ch2_93582 = c[7]; Value al_93583 = c[8]; Value t223463 = c[9]; if (t223463.undef()) t223463 = Value(0.0); Value seed2_93584 = t223463; 
if (((less(al_93583, Value((0.02 + (0.1 * num(({ const Value t223464[] = {K2_93575}; call(G.eve3_3928, undefined, t223464, uint32_t(1)); }))))), 0) || less(w_93579, Value(1.0), 0)) || less(h4_93580, Value(1.0), 0))) {
return undefined;
}
const Value t223465 = K2_93575; needObject(t223465); Value c2_93585 = get(t223465, NM(186), SITE(140073)); double want_93586 = (num(cw_93581) * 2.4); double px3_93587 = ((want_93586 > 22.0) ? 28.0 : ((want_93586 > 10.0) ? 14.0 : ((want_93586 > 5.0) ? 7.0 : 4.0))); Value t_93588 = ({ const Value t223466[] = {K2_93575, kind3_93576, Value(px3_93587)}; call(G.tex_3993, undefined, t223466, uint32_t(3)); });
if (!truthy(t_93588)) {
return undefined;
}
double sx_93589 = (num(cw_93581) / px3_93587); double sy_93590 = (num(ch2_93582) / px3_93587); double ox_93591 = (num(({ const Value t223467[] = {Value((num(seed2_93584) * 5.0)), Value(16.0)}; call(G.mod2_3982, undefined, t223467, uint32_t(2)); })) * px3_93587); double oy_93592 = (num(({ const Value t223468[] = {Value((num(seed2_93584) * 11.0)), Value(32.0)}; call(G.mod2_3982, undefined, t223468, uint32_t(2)); })) * px3_93587);
(void)({ const Value t223469 = c2_93585; invoke(t223469, NM(35), SITE(140074), nullptr, uint32_t(0)); });
(void)({ const Value t223470 = c2_93585; const Value t223472 = get(t223470, NM(30), SITE(140075)); const double t223473 = (num(t223472) * num(al_93583)); set(t223470, NM(30), Value(t223473), SITE(140076)); t223473; });
(void)({ const Value t223474 = c2_93585; ({ const Value t223475[] = {x_93577, y_93578}; invoke(t223474, NM(187), SITE(140077), t223475, uint32_t(2)); }); });
(void)({ const Value t223476 = c2_93585; ({ const Value t223477[] = {Value(sx_93589), Value(sy_93590)}; invoke(t223476, NM(188), SITE(140078), t223477, uint32_t(2)); }); });
(void)({ const Value t223478 = c2_93585; ({ const Value t223479[] = {Value((-ox_93591)), Value((-oy_93592))}; invoke(t223478, NM(187), SITE(140079), t223479, uint32_t(2)); }); });
(void)({ const Value t223480 = t_93588; set(c2_93585, NM(27), t223480, SITE(140080)); t223480; });
(void)({ const Value t223481 = c2_93585; ({ const Value t223482[] = {Value(ox_93591), Value(oy_93592), Value((num(w_93579) / sx_93589)), Value((num(h4_93580) / sy_93590))}; invoke(t223481, NM(46), SITE(140081), t223482, uint32_t(4)); }); });
(void)({ const Value t223483 = c2_93585; invoke(t223483, NM(40), SITE(140082), nullptr, uint32_t(0)); });
return undefined;
}
// koiriver 125406
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94043 = c[0]; Value i_94044 = c[1]; Value T6_94045 = c[2]; 
Value P15_94046 = ({ const Value t224383[] = {K2_94043, T6_94045}; call(G.at10_4036, undefined, t224383, uint32_t(2)); }); Value f3_94047 = ({ const Value t224384[] = {K2_94043}; call(G.near6_3195, undefined, t224384, uint32_t(1)); }); Value s2_94048 = get(i_94044, NM(516), SITE(140530));
(void)({ const Value t224385 = P15_94046; ({ const Value t224386[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t224387[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_94047, undefined, t224387, uint32_t(1)); })}; invoke(t224385, NM(487), SITE(140531), t224386, uint32_t(2)); }); });
(void)({ const Value t224388 = P15_94046; ({ const Value t224389[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t224390[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_94047, undefined, t224390, uint32_t(1)); }), Value(false)}; invoke(t224388, NM(488), SITE(140532), t224389, uint32_t(6)); }); });
{ double e_94050 = 0.0;
for (; (e_94050 < 13.0); (e_94050 = (e_94050 + 1.0))) {
(void)({ const Value t224392[] = {K2_94043, P15_94046, Value(({ double t224395 = ((-64.0) + (e_94050 * 10.6)); (t224395 + (2.0 * num(({ const Value t224393 = T6_94045; ({ const Value t224394[] = {Value(e_94050)}; invoke(t224393, NM(61), SITE(140533), t224394, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t224396 = T6_94045; ({ const Value t224397[] = {Value((20.0 + e_94050))}; invoke(t224396, NM(61), SITE(140534), t224397, uint32_t(1)); }); }))))), TX(1823), ({ const Value t224398[] = {add(s2_94048, Value(e_94050)), Value(6.0)}; call(G.mod2_3982, undefined, t224398, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3969, undefined, t224392, uint32_t(8)); });
} }
Value d_94049 = ({ const Value t224399[] = {K2_94043}; call(G.dayOf2_3916, undefined, t224399, uint32_t(1)); });
if (truthy(({ const Value t224400 = G.WHEN_3921; ({ const Value t224401[] = {d_94049}; invoke(t224400, NM(1783), SITE(140535), t224401, uint32_t(1)); }); }))) {
{
Value w_94051 = ({ const Value t224402[] = {Value((num(({ const Value t224403 = get(get(K2_94043, NM(504), SITE(140536)), NM(505), SITE(140537)); truthy(t224403) ? t224403 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t224402, uint32_t(3)); });
(void)({ const Value t224404 = P15_94046; ({ const Value t224405[] = {({ const Value t224406 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t224407[] = {Value(function(w15690, "", 1, {}, 2))}; invoke(t224406, NM(16), SITE(140538), t224407, uint32_t(1)); }); }), ({ const Value t224408[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_94047, undefined, t224408, uint32_t(1)); }), Value(1.6)}; invoke(t224404, NM(210), SITE(140539), t224405, uint32_t(3)); }); });
Value l_94052 = Value(array());
{ Box* q2_94054 = box(Value(0.0));
for (bool t224409 = false;; t224409 = true) { if (t224409) { q2_94054 = box(q2_94054->v); (q2_94054->v = Value((num(q2_94054->v) + 1.0)));
 } if (!less(q2_94054->v, Value(2.0), 0)) break;
{

(void)({ const Value t224410 = l_94052; ({ const Value t224411[] = {({ const Value t224412 = global(NM(122), SITE(140540)); ({ const Value t224413[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15692, "", 2, {Value(reinterpret_cast<uint64_t>(q2_94054), 0)}, 2))}; invoke(t224412, NM(123), SITE(140541), t224413, uint32_t(2)); }); })}; invoke(t224410, NM(2), SITE(140542), t224411, uint32_t(1)); }); });
{ double e_94059 = 0.0;
for (; (e_94059 < 17.0); (e_94059 = (e_94059 + 1.0))) {
{
double u_94060 = ((e_94059 + 0.5) / 17.0); double x_94061 = ((-66.0) + (132.0 * u_94060)); double y_94062 = f15691(u_94060, q2_94054); double Ln_94063 = 3.2; double a2_94064 = ({ double t224417 = ((-(1.0 - num(w_94051))) * 1.1); (t224417 + (0.16 * std::sin(num(({ double t224416 = ({ double t224415 = (num(get(K2_94043, NM(507), SITE(140543))) * 2.0); (t224415 + (e_94059 * 1.7)); }); add(Value(t224416), q2_94054->v); }))))); });
double ex_94065 = (x_94061 + (std::cos(a2_94064) * Ln_94063)); double ey_94066 = ((y_94062 - 0.3) + (std::sin(a2_94064) * Ln_94063));
(void)({ const Value t224418 = P15_94046; ({ const Value t224419[] = {listed({listed({Value(x_94061), Value(y_94062)}), listed({({ const Value t224420[] = {Value(x_94061), Value(ex_94065), Value(0.6)}; call(G.mix3_265, undefined, t224420, uint32_t(3)); }), add(({ const Value t224421[] = {Value(y_94062), Value(ey_94066), Value(0.6)}; call(G.mix3_265, undefined, t224421, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_94065), Value((ey_94066 + 0.4))}), listed({({ const Value t224422[] = {Value(x_94061), Value(ex_94065), Value(0.94)}; call(G.mix3_265, undefined, t224422, uint32_t(3)); }), Value(ey_94066)}), listed({Value(ex_94065), Value((ey_94066 - 0.4))}), listed({({ const Value t224423[] = {Value(x_94061), Value(ex_94065), Value(0.6)}; call(G.mix3_265, undefined, t224423, uint32_t(3)); }), Value((num(({ const Value t224424[] = {Value(y_94062), Value(ey_94066), Value(0.6)}; call(G.mix3_265, undefined, t224424, uint32_t(3)); })) - 0.45))}), listed({Value(x_94061), Value((y_94062 - 0.7))})}), ({ const Value t224425[] = {({ Value t224427 = G.BAND_3915; element(t224427, Jmod(({ double t224426 = (e_94059 * 3.0); (t224426 + (num(q2_94054->v) * 2.0)); }), 8.0)); })}; call(f3_94047, undefined, t224425, uint32_t(1)); }), Value(less(get(P15_94046, NM(302), SITE(140544)), Value(4.0), 1))}; invoke(t224418, NM(487), SITE(140545), t224419, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t224428 = P15_94046; ({ const Value t224429[] = {l_94052, get(T6_94045, NM(49), SITE(140546)), Value(0.8)}; invoke(t224428, NM(210), SITE(140547), t224429, uint32_t(3)); }); });
}
}
if ((less(({ const Value t224430 = G.WHEN_3921; ({ const Value t224431[] = {d_94049}; invoke(t224430, NM(3366), SITE(140548), t224431, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_94043, NM(207), SITE(140549)), NM(502), SITE(140550)), Value(0.4), 1))) {
(void)({ const Value t224432[] = {K2_94043, get(i_94044, NM(103), SITE(140551)), get(i_94044, NM(522), SITE(140552)), Value(6.0), s2_94048, Value(70.0), made(SHAPE(2216), {Value(1.0)})}; call(G.crowd3_4038, undefined, t224432, uint32_t(7)); });
}
return undefined;
}
// function 126676
Value w15810(const Call& c) { (void)c;     Value p_94867 = c[0]; 
return (equal(lengthOf(p_94867, SITE(141758)), Value(4.0)) ? p_94867 : p_94867);
}
// jogger 127074
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95163 = c[0]; Value q2_95164 = c[1]; Value T6_95165 = c[2]; 
(void)({ const Value t227658[] = {K2_95163, get(q2_95164, NM(103), SITE(142301)), get(q2_95164, NM(522), SITE(142302)), get(q2_95164, NM(532), SITE(142303)), Value(80.0), Value(2.9), Value(object()), Value(function(w15853, "", 3, {K2_95163, q2_95164}, 2))}; call(G.goes_4040, undefined, t227658, uint32_t(8)); });
return undefined;
}
// steamvent 127368
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95389 = c[0]; Value q2_95390 = c[1]; Value T6_95391 = c[2]; 
Value P15_95392 = ({ const Value t228276[] = {K2_95389, T6_95391}; call(G.at11_4075, undefined, t228276, uint32_t(2)); }); Value f3_95393 = ({ const Value t228277[] = {K2_95389}; call(G.near6_3195, undefined, t228277, uint32_t(1)); });
(void)({ const Value t228278 = T6_95391; ({ const Value t228279[] = {get(T6_95391, NM(7), SITE(142641)), get(T6_95391, NM(8), SITE(142642)), Value(0.8)}; invoke(t228278, NM(239), SITE(142643), t228279, uint32_t(3)); }); });
(void)({ const Value t228280 = P15_95392; ({ const Value t228281[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t228282[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_95393, undefined, t228282, uint32_t(1)); })}; invoke(t228280, NM(488), SITE(142644), t228281, uint32_t(5)); }); });
(void)({ const Value t228283 = P15_95392; ({ const Value t228284[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t228285[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_95393, undefined, t228285, uint32_t(1)); }), Value(2.2)}; invoke(t228283, NM(210), SITE(142645), t228284, uint32_t(3)); }); });
{ double e_95394 = 0.0;
for (; (e_95394 < 3.0); (e_95394 = (e_95394 + 1.0))) {
(void)({ const Value t228287 = P15_95392; ({ const Value t228288[] = {Value(((-0.6) + (e_95394 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t228289[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95393, undefined, t228289, uint32_t(1)); }), Value(false)}; invoke(t228287, NM(488), SITE(142646), t228288, uint32_t(6)); }); });
} }
(void)({ const Value t228290[] = {K2_95389, P15_95392, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_95390, NM(532), SITE(142647))}; call(G.steam_3977, undefined, t228290, uint32_t(8)); });
return undefined;
}
// z 127871
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value X_95581 = c[0]; 
return Value((equal(get(get(X_95581, NM(329), SITE(142910)), NM(256), SITE(142911)), TX(2394)) ? 60.0 : G.FZ_3981));
}
// h4 131295
Value f16166(Value x2_96694, Value y_96677, Value W9_96671) { 
return add(y_96677, ({ const Value t230565 = W9_96671; ({ const Value t230566[] = {x2_96694}; invoke(t230565, NM(1214), SITE(144078), t230566, uint32_t(1)); }); }));
}
// g 131322
Value f16171(Value p_96709, Value q2_96710, Value L5_96666, Value a2_96668, Value m3_96670, Value c0_96679) { Globals& G = *now_; 
return ({ const Value t230573 = L5_96666; ({ const Value t230574[] = {({ const Value t230575[] = {add(m3_96670, element(p_96709, 0.0)), element(p_96709, 1.0), add(c0_96679, Value(1.36))}; call(a2_96668, undefined, t230575, uint32_t(3)); }), ({ const Value t230576[] = {add(m3_96670, element(q2_96710, 0.0)), element(q2_96710, 1.0), add(c0_96679, Value(1.36))}; call(a2_96668, undefined, t230576, uint32_t(3)); }), ({ const Value t230577[] = {add(m3_96670, element(q2_96710, 0.0)), element(q2_96710, 1.0), add(c0_96679, Value(1.58))}; call(a2_96668, undefined, t230577, uint32_t(3)); }), ({ const Value t230578[] = {add(m3_96670, element(p_96709, 0.0)), element(p_96709, 1.0), add(c0_96679, Value(1.58))}; call(a2_96668, undefined, t230578, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4297)}; invoke(t230573, NM(767), SITE(144080), t230574, uint32_t(6)); }); });
}
// near 131736
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96822 = c[0]; Value b_96823 = c[1]; 
Value out10_96824 = Value(array());
for (Walk t230688(({ const Value t230689 = get(get(self, NM(186), SITE(144125)), NM(4), SITE(144126)); ({ const Value t230690[] = {Value((num(a2_96822) - G.REACH7_4338)), add(b_96823, Value(G.REACH7_4338)), TX(587)}; invoke(t230689, NM(100), SITE(144127), t230690, uint32_t(3)); }); })); t230688.next();) { Value i_96825 = t230688.now();
{
if (!truthy(({ const Value t230691[] = {i_96825}; call(G.isTrain_1278, undefined, t230691, uint32_t(1)); }))) {
continue;
}
Value g_96826 = ({ const Value t230692 = get(get(self, NM(186), SITE(144128)), NM(3404), SITE(144129)); ({ const Value t230693[] = {i_96825, Value(4.6)}; invoke(t230692, NM(1621), SITE(144130), t230693, uint32_t(2)); }); });
if (((!truthy(({ const Value t230694[] = {g_96826}; call(G.isTrain_1278, undefined, t230694, uint32_t(1)); })) || less(a2_96822, add(({ Value t230696 = get(g_96826, NM(103), SITE(144131)); add(t230696, get(({ Value t230695 = G.LINES2_4336; element(t230695, get(g_96826, NM(603), SITE(144132))); }), NM(295), SITE(144133))); }), Value(80.0)), 1)) || less(b_96823, Value((({ Value t230698 = get(g_96826, NM(103), SITE(144134)); (num(t230698) - num(get(({ Value t230697 = G.LINES2_4336; element(t230697, get(g_96826, NM(603), SITE(144135))); }), NM(295), SITE(144136)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t230699 = out10_96824; ({ const Value t230700[] = {({ const Value t230701 = self; ({ const Value t230702[] = {g_96826}; invoke(t230701, NM(49), SITE(144137), t230702, uint32_t(1)); }); })}; invoke(t230699, NM(2), SITE(144138), t230700, uint32_t(1)); }); });
}
}
return out10_96824;
}
// mixc8 132109
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97170 = c[0]; Value b_97171 = c[1]; Value t_97172 = c[2]; 
return listed({({ const Value t231127[] = {element(a2_97170, 0.0), element(b_97171, 0.0), t_97172}; call(G.mix3_265, undefined, t231127, uint32_t(3)); }), ({ const Value t231128[] = {element(a2_97170, 1.0), element(b_97171, 1.0), t_97172}; call(G.mix3_265, undefined, t231128, uint32_t(3)); }), ({ const Value t231129[] = {element(a2_97170, 2.0), element(b_97171, 2.0), t_97172}; call(G.mix3_265, undefined, t231129, uint32_t(3)); })});
}
// of2 132645
Value w16252(const Call& c) { Globals& G = *now_; (void)c;     Value set8_97195 = c[0]; Value n3_97196 = c[1]; 
Value id_97197 = add(set8_97195, n3_97196);
Value q2_97198 = ({ const Value t231158 = G.READ_4384; ({ const Value t231159[] = {id_97197}; invoke(t231158, NM(75), SITE(144456), t231159, uint32_t(1)); }); });
if (!truthy(q2_97198)) {
{
Value l_97199 = ({ const Value t231161 = ({ Value t231160 = element(G.MIX2_4383, set8_97195); element(t231160, add(n3_97196, Value(1.0))); }); ({ const Value t231162[] = {TX(1)}; invoke(t231161, NM(20), SITE(144457), t231162, uint32_t(1)); }); });
(void)({ const Value t231163 = G.READ_4384; ({ const Value t231164[] = {id_97197, (q2_97198 = made(SHAPE(2251), {element(l_97199, 0.0), f16253(element(l_97199, 1.0)), f16253(element(l_97199, 2.0)), (equal(element(l_97199, 3.0), TX(114)) ? null : element(l_97199, 3.0)), f16253(element(l_97199, 4.0)), (equal(element(l_97199, 5.0), TX(114)) ? null : element(l_97199, 5.0)), element(l_97199, 6.0), Value(equal(element(l_97199, 7.0), TX(53))), Value(equal(element(l_97199, 7.0), TX(1403))), ({ Value t231165 = G.FROM_4382; element(t231165, element(element(G.MIX2_4383, set8_97195), 0.0)); })}))}; invoke(t231163, NM(76), SITE(144458), t231164, uint32_t(2)); }); });
}
}
return q2_97198;
}
// function 133243
Value w16302(const Call& c) { (void)c;     Value q2_97489 = c[0]; 
return element(q2_97489, 2.0);
}
// scaffold 133471
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97662 = c[0]; Value w_97663 = c[1]; Value d_97664 = c[2]; Value t232039 = c[3]; if (t232039.undef()) t232039 = Value(2.0); Value levels_97665 = t232039; 
(void)({ const Value t232040 = self; ({ const Value t232041[] = {add(X_97662, Value((num(w_97663) / 2.0))), d_97664}; invoke(t232040, NM(81), SITE(144878), t232041, uint32_t(2)); }); });
Value bam_97666 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97667 = std::ceil((num(w_97663) / 2.2)); double H7_97668 = ((num(levels_97665) * 1.75) + 1.1);
for (Walk t232042(listed({d_97664, add(d_97664, Value(1.3))})); t232042.next();) { Value e_97669 = t232042.now();
{ double i_97670 = 0.0;
for (; (i_97670 <= n3_97667); (i_97670 = (i_97670 + 1.0))) {
{
Value x_97671 = add(X_97662, Value(((i_97670 * num(w_97663)) / n3_97667)));
(void)({ const Value t232044 = self; ({ const Value t232045[] = {x_97671, e_97669, Value(0.0), Value((H7_97668 + (0.25 * std::sin(num(add(Value((i_97670 * 5.3)), e_97669)))))), Value(0.085), ({ const Value t232046[] = {bam_97666, Value((equal(e_97669, d_97664) ? 1.0 : 0.84))}; call(G.dim10_4391, undefined, t232046, uint32_t(2)); })}; invoke(t232044, NM(700), SITE(144879), t232045, uint32_t(6)); }); });
}
} }
}
{ double l_97672 = 0.0;
for (; less(Value(l_97672), levels_97665, 0); (l_97672 = (l_97672 + 1.0))) {
{
double y_97673 = (1.75 + (l_97672 * 1.75));
for (Walk t232048(listed({Value((num(d_97664) - 0.05)), add(d_97664, Value(1.35))})); t232048.next();) { Value e_97674 = t232048.now();
{
(void)({ const Value t232049 = self; ({ const Value t232050[] = {Value((num(X_97662) - 0.4)), Value((y_97673 - 0.12)), e_97674, add(add(X_97662, w_97663), Value(0.35)), Value((y_97673 - 0.08)), e_97674, Value(0.08), ({ const Value t232051[] = {bam_97666, Value(0.94)}; call(G.dim10_4391, undefined, t232051, uint32_t(2)); })}; invoke(t232049, NM(146), SITE(144880), t232050, uint32_t(8)); }); });
(void)({ const Value t232052 = self; ({ const Value t232053[] = {Value((num(X_97662) - 0.3)), Value((y_97673 + 0.82)), e_97674, add(add(X_97662, w_97663), Value(0.4)), Value((y_97673 + 0.86)), e_97674, Value(0.07), ({ const Value t232054[] = {bam_97666, Value(0.9)}; call(G.dim10_4391, undefined, t232054, uint32_t(2)); })}; invoke(t232052, NM(146), SITE(144881), t232053, uint32_t(8)); }); });
}
}
(void)({ const Value t232055 = self; ({ const Value t232056[] = {Value((num(X_97662) - 0.1)), add(add(X_97662, w_97663), Value(0.1)), add(d_97664, Value(0.05)), add(d_97664, Value(1.2)), Value((y_97673 - 0.04)), Value((y_97673 + 0.03)), ({ const Value t232057[] = {get(G.C2_4392, NM(53), SITE(144882)), Value((1.0 + (0.1 * l_97672)))}; call(G.dim10_4391, undefined, t232057, uint32_t(2)); })}; invoke(t232055, NM(488), SITE(144883), t232056, uint32_t(7)); }); });
{ Value x_97675 = add(X_97662, Value(0.4));
for (; ({ Value t232059 = x_97675; less(t232059, Value((num(add(X_97662, w_97663)) - 0.2)), 0); }); (void)(x_97675 = add(x_97675, Value(0.78)))) {
if (less(({ const Value t232060 = self; invoke(t232060, NM(61), SITE(144884), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t232061 = self; ({ const Value t232062[] = {x_97675, add(d_97664, Value(0.5)), Value((y_97673 + 0.04)), Value((less(({ const Value t232063 = self; invoke(t232063, NM(61), SITE(144885), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t232061, NM(1785), SITE(144886), t232062, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t232064 = self; ({ const Value t232065[] = {X_97662, Value(0.2), Value((num(d_97664) - 0.07)), add(X_97662, Value((num(w_97663) * 0.5))), Value((H7_97668 - 0.9)), Value((num(d_97664) - 0.07)), Value(0.07), ({ const Value t232066[] = {bam_97666, Value(0.96)}; call(G.dim10_4391, undefined, t232066, uint32_t(2)); })}; invoke(t232064, NM(146), SITE(144887), t232065, uint32_t(8)); }); });
return undefined;
}
// function 133829
Value w16367(const Call& c) { (void)c;   const Value B14_97962 = c.fn->held_()[0]; const Value K2_97841 = c.fn->held_()[1];  Value X_97963 = c[0]; Value i_97964 = c[1]; Value h4_97965 = c[2]; 
if (less(add(X_97963, Value(7.0)), B14_97962, 0)) {
(void)({ const Value t232596 = K2_97841; ({ const Value t232597[] = {add(X_97963, Value(0.8)), Value(0.9), (less(call(h4_97965, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t232596, NM(1127), SITE(145107), t232597, uint32_t(3)); }); });
}
return undefined;
}
// up 134659
Value w16416(const Call& c) { (void)c;     Value X_98258 = c[0]; 
return (less(X_98258, Value(200.0), 0) ? TX(13860) : TX(2602));
}
// r 135299
Value w16433(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98322 = c.fn->held_()[0]; const Value v_98334 = c.fn->held_()[1];  Value n4_98338 = c[0]; 
return ({ const Value t234044[] = {get(w_98322, NM(516), SITE(145907)), add(Value(964.0), n4_98338), get(v_98334, NM(532), SITE(145908))}; call(G.hash_268, undefined, t234044, uint32_t(3)); });
}
// shade 135902
Value w16468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98448 = c[0]; Value t234168 = c[1]; if (t234168.undef()) t234168 = Value(1.0); Value h4_98449 = t234168; 
Value g_98450 = ({ const Value t234169 = c2_98448; ({ const Value t234170[] = {Value(0.0), Value(0.0), Value(0.0), h4_98449}; invoke(t234169, NM(301), SITE(146001), t234170, uint32_t(4)); }); });
(void)({ const Value t234171 = g_98450; ({ const Value t234172[] = {Value(0.0), TX(13870)}; invoke(t234171, NM(45), SITE(146002), t234172, uint32_t(2)); }); });
(void)({ const Value t234173 = g_98450; ({ const Value t234174[] = {Value(0.45), TX(13871)}; invoke(t234173, NM(45), SITE(146003), t234174, uint32_t(2)); }); });
(void)({ const Value t234175 = g_98450; ({ const Value t234176[] = {Value(1.0), TX(200)}; invoke(t234175, NM(45), SITE(146004), t234176, uint32_t(2)); }); });
return g_98450;
}
// function 136046
Value w16488(const Call& c) { (void)c;   const Value s2_98547 = c.fn->held_()[0];  Value i_98549 = c[0]; 
return Value((less(s2_98547, Value((num(get(i_98549, NM(103), SITE(146233))) - 2.0)), 1) && less(s2_98547, add(get(i_98549, NM(101), SITE(146234)), Value(2.0)), 0)));
}
// linesOf 136156
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value w_98645 = c[0]; Value q2_98646 = c[1]; Value side8_98647 = c[2]; 
Value m3_98648 = ({ const Value t234568 = G.LINES3_4502; ({ const Value t234569[] = {w_98645}; invoke(t234568, NM(75), SITE(146272), t234569, uint32_t(1)); }); });
if (!truthy(m3_98648)) {
(void)({ const Value t234570 = G.LINES3_4502; ({ const Value t234571[] = {w_98645, (m3_98648 = construct(global(NM(653), SITE(146273)), nullptr, uint32_t(0)))}; invoke(t234570, NM(76), SITE(146274), t234571, uint32_t(2)); }); });
}
Value id_98649 = add(({ Value t234574 = (({ Value t234572 = get(q2_98646, NM(60), SITE(146275)); !equal(t234572, ({ 0.0; undefined; })); }) ? TX(2092) : TX(392)); add(t234574, Value(Jround(num(({ const Value t234573 = get(q2_98646, NM(60), SITE(146276)); !t234573.none() ? t234573 : get(q2_98646, NM(103), SITE(146277)); }))))); }), side8_98647);
Box* l_98650 = box(({ const Value t234575 = m3_98648; ({ const Value t234576[] = {id_98649}; invoke(t234575, NM(75), SITE(146278), t234576, uint32_t(1)); }); }));
if (!truthy(l_98650->v)) {
{
Value Q6_98651 = ({ const Value t234577[] = {w_98645, q2_98646, side8_98647}; call(G.place32_3747, undefined, t234577, uint32_t(3)); }); Value mid6_98652 = (({ Value t234579 = get(q2_98646, NM(60), SITE(146282)); !equal(t234579, ({ 0.0; undefined; })); }) ? Value((num(({ Value t234578 = get(q2_98646, NM(60), SITE(146279)); add(t234578, get(q2_98646, NM(129), SITE(146280))); })) / 2.0)) : get(q2_98646, NM(331), SITE(146281)));
(void)(l_98650->v = made(SHAPE(2280), {Q6_98651, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t234580 = add(mid6_98652, Value(1.0)); f3618(w_98645, Q6_98651, mid6_98652, t234580, Value(function(w16502, "", 2, {Value(reinterpret_cast<uint64_t>(l_98650), 0)}, 2)), undefined); });
if (less(get(m3_98648, NM(111), SITE(146283)), Value(60.0), 1)) {
(void)({ const Value t234581 = m3_98648; invoke(t234581, NM(478), SITE(146284), nullptr, uint32_t(0)); });
}
(void)({ const Value t234582 = m3_98648; ({ const Value t234583[] = {id_98649, l_98650->v}; invoke(t234582, NM(76), SITE(146285), t234583, uint32_t(2)); }); });
}
}
return l_98650->v;
}
// constructor 136180
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98660 = c[0]; Value w_98661 = c[1]; Value st6_98662 = c[2]; 
(void)({ const Value t234595 = gl_98660; set(self, NM(537), t234595, SITE(146294)); t234595; });
(void)({ const Value t234596 = w_98661; set(self, NM(4), t234596, SITE(146295)); t234596; });
(void)({ const Value t234597 = st6_98662; set(self, NM(268), t234597, SITE(146296)); t234597; });
(void)({ const Value t234598 = construct(global(NM(653), SITE(146297)), nullptr, uint32_t(0)); set(self, NM(2810), t234598, SITE(146298)); t234598; });
(void)({ const Value t234603 = ({ const Value t234601 = ({ const Value t234599 = global(NM(5), SITE(146299)); ({ const Value t234600[] = {TX(19)}; invoke(t234599, NM(41), SITE(146300), t234600, uint32_t(1)); }); }); ({ const Value t234602[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234601, NM(43), SITE(146301), t234602, uint32_t(2)); }); }); set(self, NM(186), t234603, SITE(146302)); t234603; });
(void)({ const Value t234608 = ({ const Value t234606 = ({ const Value t234604 = global(NM(5), SITE(146303)); ({ const Value t234605[] = {TX(19)}; invoke(t234604, NM(41), SITE(146304), t234605, uint32_t(1)); }); }); ({ const Value t234607[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234606, NM(43), SITE(146305), t234607, uint32_t(2)); }); }); set(self, NM(1805), t234608, SITE(146306)); t234608; });
(void)({ const Value t234609 = null; set(self, NM(3438), t234609, SITE(146307)); t234609; });
return self;
}
// L5 136261
Value w16521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98723 = c.fn->held_()[0]; const Value h4_98720 = c.fn->held_()[1]; const Value s2_98724 = c.fn->held_()[2]; const Value f3_98721 = c.fn->held_()[3];  Value l_98729 = c[0]; 
double side8_98730 = (less(l_98729, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98731 = ({ const Value t234721[] = {w_98723, h4_98720, Value(side8_98730)}; call(G.place32_3747, undefined, t234721, uint32_t(3)); });
return ({ const Value t234722 = Q6_98731; ({ const Value t234723[] = {((side8_98730 < 0.0) ? s2_98724 : Value((num(({ Value t234724 = get(h4_98720, NM(60), SITE(146414)); add(t234724, get(h4_98720, NM(129), SITE(146415))); })) - num(s2_98724)))), Value(Jmax(30.0, num(({ const Value t234725 = self; ({ const Value t234726[] = {Value(side8_98730), f3_98721, l_98729}; invoke(t234725, NM(3442), SITE(146416), t234726, uint32_t(3)); }); }))))}; invoke(t234722, NM(491), SITE(146417), t234723, uint32_t(2)); }); });
}
// function 136834
Value w16664(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99506 = c[0]; 
return add(({ const Value t235848[] = {f3_99506}; call(o_99493, undefined, t235848, uint32_t(1)); }), Value(e_99497));
}
// wallAt 139141
Value w16867(const Call& c) { (void)c;     Value c2_100284 = c[0]; Value u_100285 = c[1]; 
return Value(({ Value t236974 = ({ Value t236972 = get(c2_100284, NM(127), SITE(148005)); add(t236972, Value((0.28 * Jmin(1.0, (num(u_100285) / Jmax(0.02, num(get(c2_100284, NM(807), SITE(148006))))))))); }); Jmax(Jmax(num(t236974), (({ Value t236973 = get(c2_100284, NM(482), SITE(148007)); (num(t236973) - num(get(c2_100284, NM(116), SITE(148008)))); }) + 0.08)), 0.0); }));
}
// ROW6 139808
Value w16892(const Call& c) { (void)c;     Value i_100434 = c[0]; 
return Value((2.63 - (num(i_100434) * 0.275)));
}
// florida 140848
Value w16909(const Call& c) { (void)c;     Value R6_100487 = c[0]; 
return (truthy(get(R6_100487, NM(1703), SITE(148391))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 141692
Value w17006(const Call& c) { (void)c;   const double q2_100990 = num(c.fn->held_()[0]);  Value v_100992 = c[0]; 
return Value((num(v_100992) * q2_100990));
}
// function 141819
Value w17033(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101150 = c.fn->held_()[0];  Value i_101151 = c[0]; 
return Value(({ double t239275 = std::fabs((num(s2_101150) - num(get(i_101151, NM(103), SITE(149801))))); less(Value(t239275), add(get(G.STOP_1423, NM(123), SITE(149802)), Value(40.0)), 0); }));
}
// function 142025
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_101320 = c.fn->held_()[0]; const double f3_101321 = num(c.fn->held_()[1]);  Value v_101322 = c[0]; Value i2_101323 = c[1]; 
return ({ const Value t239463[] = {v_101322, element(get(B14_101320, NM(124), SITE(149998)), i2_101323), Value(f3_101321)}; call(G.mix3_265, undefined, t239463, uint32_t(3)); });
}
// function 142448
Value w17147(const Call& c) { (void)c;   const double k_101678 = num(c.fn->held_()[0]);  Value v_101679 = c[0]; 
return Value((num(v_101679) * k_101678));
}
// crowned 142677
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101971 = c[0]; Value z_101972 = c[1]; Value side8_101973 = c[2]; Value half6_101974 = c[3]; Value out10_101975 = c[4]; 
if (truthy(({ const Value t240540 = get(self, NM(548), SITE(150919)); truthy(t240540) ? t240540 : get(get(self, NM(4), SITE(150920)), NM(457), SITE(150921)); }))) {
return Value(0.0);
}
Value w_101976 = get(self, NM(4), SITE(150922)); Value M7_101977 = construct(global(NM(653), SITE(150923)), nullptr, uint32_t(0)); Value tops2_101978 = Value(function(w17191, "tops2", 3, {M7_101977, out10_101975, side8_101973, w_101976, self}, 2));
double most2_101979 = 0.0;
for (Walk t240541(listed({Value((num(X_101971) - num(half6_101974))), X_101971, add(X_101971, half6_101974)})); t240541.next();) { Value x_101989 = t240541.now();
{
Value D11_101990 = ({ const Value t240542 = self; ({ const Value t240543[] = {Value(std::floor((num(x_101989) / G.PIECE_4692)))}; invoke(t240542, NM(3490), SITE(150924), t240543, uint32_t(1)); }); }); Value p_101991 = ({ const Value t240544 = self; ({ const Value t240545[] = {x_101989, out10_101975}; invoke(t240544, NM(178), SITE(150925), t240545, uint32_t(2)); }); }); double a2_101992 = (std::floor((num(x_101989) / 10.0)) * 10.0); double u_101993 = ((num(x_101989) - a2_101992) / 10.0); double d0_101994 = ({ double t240546 = (num(z_101972) - num((less(side8_101973, Value(0.0), 0) ? add(Value(30.0), get(p_101991, NM(768), SITE(150926))) : Value(35.6)))); Jmax(t240546, num(add(half6_101974, Value(3.0)))); });
for (Walk t240547(listed({Value(d0_101994), Value((d0_101994 + 10.0))})); t240547.next();) { Value d_101995 = t240547.now();
{
double j_101996 = 0.0;
while ((({ double t240548 = j_101996; (t240548 < (num(lengthOf(D11_101990, SITE(150927))) - 2.0)); }) && less(element(D11_101990, (j_101996 + 1.0)), d_101995, 0))) {
(j_101996 = (j_101996 + 1.0));
}
Value v_101997 = ({ const Value t240549[] = {Value(({ double t240551 = (num(d_101995) - num(element(D11_101990, j_101996))); (t240551 / ({ Value t240550 = element(D11_101990, (j_101996 + 1.0)); (num(t240550) - num(element(D11_101990, j_101996))); })); }))}; call(G.clamp4_264, undefined, t240549, uint32_t(1)); }); Value A3_101998 = ({ const Value t240552[] = {Value(a2_101992), Value(j_101996), D11_101990}; call(tops2_101978, undefined, t240552, uint32_t(3)); }); Value B14_101999 = ({ const Value t240553[] = {Value(a2_101992), Value((j_101996 + 1.0)), D11_101990}; call(tops2_101978, undefined, t240553, uint32_t(3)); }); Value C7_102000 = ({ const Value t240554[] = {Value((a2_101992 + 10.0)), Value(j_101996), D11_101990}; call(tops2_101978, undefined, t240554, uint32_t(3)); }); Value E2_102001 = ({ const Value t240555[] = {Value((a2_101992 + 10.0)), Value((j_101996 + 1.0)), D11_101990}; call(tops2_101978, undefined, t240555, uint32_t(3)); });
(void)(most2_101979 = ({ double t240559 = most2_101979; Jmax(t240559, num(({ const Value t240556[] = {({ const Value t240557[] = {A3_101998, B14_101999, v_101997}; call(G.mix3_265, undefined, t240557, uint32_t(3)); }), ({ const Value t240558[] = {C7_102000, E2_102001, v_101997}; call(G.mix3_265, undefined, t240558, uint32_t(3)); }), Value(u_101993)}; call(G.mix3_265, undefined, t240556, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101979);
}
// sunned 143186
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102340 = c[0]; Value out10_102341 = c[1]; Value p_102342 = c[2]; Value o_102343 = c[3]; Value H7_102344 = c[4]; Value a2_102345 = c[5]; Value b_102346 = c[6]; Value y02_102347 = c[7]; Value u0_102348 = c[8]; Value u1_102349 = c[9]; 
Value c2_102350 = get(i_102340, NM(778), SITE(152117));
if (truthy(({ const Value t241512 = ({ const Value t241511 = ({ const Value t241509 = ({ const Value t241508 = get(self, NM(548), SITE(152118)); truthy(t241508) ? t241508 : Value(less(get(c2_102350, NM(369), SITE(152119)), Value(1.0), 0)); }); truthy(t241509) ? t241509 : Value(less(get(c2_102350, NM(369), SITE(152120)), Value(90.0), 1)); }); truthy(t241511) ? t241511 : Value((({ Value t241510 = get(c2_102350, NM(322), SITE(152121)); (num(t241510) - num(get(c2_102350, NM(321), SITE(152122)))); }) > 60.0)); }); truthy(t241512) ? t241512 : Value(equal(get(i_102340, NM(83), SITE(152123)), TX(1112))); }))) {
return undefined;
}
Value w_102351 = get(self, NM(4), SITE(152124)); Value X_102352 = get(i_102340, NM(481), SITE(152125)); double sg_102353 = (less(o_102343, Value(0.0), 0) ? (-1.0) : 1.0); double q2_102354 = std::fabs(num(o_102343)); Value e_102355 = ((sg_102353 < 0.0) ? get(p_102342, NM(768), SITE(152126)) : get(p_102342, NM(774), SITE(152127))); double g1_102356 = (truthy(({ const bool t241519 = less(Value(q2_102354), add(e_102355, Value(4.0)), 0); t241519 ? Value(t241519) : get(w_102351, NM(457), SITE(152130)); })) ? 0.0 : (num(({ const Value t241513[] = {Value((({ Value t241518 = ({ const Value t241514 = self; ({ const Value t241515[] = {p_102342, Value(sg_102353), Value((q2_102354 + 3.0)), X_102352}; invoke(t241514, NM(775), SITE(152128), t241515, uint32_t(4)); }); }); (num(t241518) - num(({ const Value t241516 = self; ({ const Value t241517[] = {p_102342, Value(sg_102353), Value(Jmax((q2_102354 - 3.0), 0.1)), X_102352}; invoke(t241516, NM(775), SITE(152129), t241517, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t241513, uint32_t(3)); })) * sg_102353)); Value g2_102357 = ({ const Value t241520[] = {Value((({ Value t241525 = ({ const Value t241521 = w_102351; ({ const Value t241522[] = {add(X_102352, Value(6.0))}; invoke(t241521, NM(42), SITE(152131), t241522, uint32_t(1)); }); }); (num(t241525) - num(({ const Value t241523 = w_102351; ({ const Value t241524[] = {Value((num(X_102352) - 6.0))}; invoke(t241523, NM(42), SITE(152132), t241524, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241520, uint32_t(3)); }); Value lean6_102358 = listed({Value(({ double t241526 = (num(get(p_102342, NM(186), SITE(152133))) * g1_102356); (t241526 + (num(get(p_102342, NM(126), SITE(152134))) * num(g2_102357))); })), Value(({ double t241527 = (num(get(p_102342, NM(126), SITE(152135))) * g1_102356); (t241527 - (num(get(p_102342, NM(186), SITE(152136))) * num(g2_102357))); }))}); bool slim4_102359 = (({ Value t241528 = get(c2_102350, NM(322), SITE(152137)); (num(t241528) - num(get(c2_102350, NM(321), SITE(152138)))); }) < 12.0); Value m__102360 = ({ const Value t241529[] = {p_102342, o_102343}; call(G.lay3_4171, undefined, t241529, uint32_t(2)); }); Value mid6_102361 = listed({({ Value t241530 = get(p_102342, NM(7), SITE(152139)); add(t241530, element(m__102360, 0.0)); }), ({ Value t241531 = get(p_102342, NM(522), SITE(152140)); add(t241531, element(m__102360, 1.0)); })}); double v0_102362 = (less(get(c2_102350, NM(368), SITE(152144)), Value(0.0), 0) ? ({ Value t241533 = get(c2_102350, NM(369), SITE(152141)); (num(t241533) / ({ Value t241532 = get(c2_102350, NM(369), SITE(152142)); (num(t241532) - num(get(c2_102350, NM(368), SITE(152143)))); })); }) : 1.0); double low9_102363 = Jmax(0.0, num(get(c2_102350, NM(368), SITE(152145)))); Value V5_102364 = Value(array());
(void)({ y02_102347; undefined; });
for (Walk t241534(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t241534.next();) { const Value t241535 = listOf(t241534.now()); Value u_102365 = element(t241535, 0.0); Value v_102366 = element(t241535, 1.0);
(void)({ const Value t241536 = V5_102364; ({ Arr* t241537 = array(6); spread(t241537, (slim4_102359 ? listed({element(mid6_102361, 0.0), Value((num(H7_102344) - num(get(out10_102341, NM(8), SITE(152146))))), element(mid6_102361, 1.0)}) : listed({element((truthy(u_102365) ? b_102346 : a2_102345), 0.0), Value((num(H7_102344) - num(get(out10_102341, NM(8), SITE(152147))))), element((truthy(u_102365) ? b_102346 : a2_102345), 1.0)}))); t241537->push((truthy(u_102365) ? u1_102349 : u0_102348)); t241537->push(Value((truthy(v_102366) ? v0_102362 : 0.0))); t241537->push((slim4_102359 ? (truthy(u_102365) ? get(c2_102350, NM(322), SITE(152148)) : get(c2_102350, NM(321), SITE(152149))) : Value(0.0))); t241537->push((truthy(v_102366) ? Value(low9_102363) : get(c2_102350, NM(369), SITE(152150)))); spread(t241537, lean6_102358); const Value t241537r = invoke(t241536, NM(2), SITE(152151), t241537->a, uint32_t(t241537->n)); keep(t241537); t241537r; }); });
}
(void)({ const Value t241541 = ({ const Value t241538 = get(self, NM(537), SITE(152152)); ({ const Value t241539[] = {TX(198), ({ const Value t241540[] = {V5_102364}; construct(global(NM(205), SITE(152153)), t241540, uint32_t(1)); })}; invoke(t241538, NM(1890), SITE(152154), t241539, uint32_t(2)); }); }); set(i_102340, NM(234), t241541, SITE(152155)); t241541; });
return undefined;
}
// size 143642
Value w17300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102723 = c[0]; Value h4_102724 = c[1]; Value f3_102725 = c[2]; Value dpr2_102726 = c[3]; 
Value f1_102727 = ({ const Value t242264 = get(self, NM(456), SITE(152882)); truthy(t242264) ? t242264 : Value((less(w_102723, h4_102724, 1) ? (num(h4_102724) * 0.86) : (num(w_102723) * 0.76))); }); double wide4_102728 = Jmin(num(f3_102725), (num(f1_102727) * 0.85)); double up6_102729 = (((G.TOP9_4735 * num(h4_102724)) / wide4_102728) + 0.27); double half6_102730 = ({ double t242265 = std::atan(((num(w_102723) / 2.0) / wide4_102728)); (t242265 + G.EDGE5_4740); }); double B14_102731 = ((2.0 * half6_102730) * num(f1_102727)); double A3_102732 = ((up6_102729 + G.DOWN_4734) * num(f1_102727)); double q2_102733 = Jmin(Jmin(Jmin(num(dpr2_102726), 2.0), (2048.0 / B14_102731)), std::sqrt((2700000.0 / (A3_102732 * B14_102731)))); double W9_102734 = Jround((B14_102731 * q2_102733)); double H7_102735 = Jround((A3_102732 * q2_102733)); double F6_102736 = (num(f1_102727) * q2_102733);
if (truthy(({ const Value t242271 = ({ const Value t242270 = ({ const Value t242267 = ({ const Value t242266 = get(self, NM(1013), SITE(152883)); !truthy(t242266) ? t242266 : Value((std::fabs((num(get(self, NM(1013), SITE(152884))) - W9_102734)) < (W9_102734 * 0.1))); }); !truthy(t242267) ? t242267 : Value((std::fabs((num(get(self, NM(514), SITE(152885))) - F6_102736)) < (F6_102736 * 0.2))); }); !truthy(t242270) ? t242270 : Value((({ double t242269 = ({ Value t242268 = get(self, NM(552), SITE(152886)); (num(t242268) / num(get(self, NM(514), SITE(152887)))); }); (t242269 - G.DOWN_4734); }) > (up6_102729 - 0.1))); }); !truthy(t242271) ? t242271 : Value(less(get(self, NM(552), SITE(152888)), Value((H7_102735 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t242272 = W9_102734; set(self, NM(1013), Value(t242272), SITE(152889)); t242272; });
(void)({ const double t242273 = H7_102735; set(self, NM(552), Value(t242273), SITE(152890)); t242273; });
(void)({ const double t242274 = F6_102736; set(self, NM(514), Value(t242274), SITE(152891)); t242274; });
(void)({ const bool t242275 = true; set(self, NM(3540), Value(t242275), SITE(152892)); t242275; });
return undefined;
}
// css5 144366
Value w17362(const Call& c) { (void)c;     Value c2_103007 = c[0]; 
return glue({TX(470), ({ const Value t243040 = ({ const Value t243038 = c2_103007; ({ const Value t243039[] = {Value(function(w17363, "", 1, {}, 2))}; invoke(t243038, NM(16), SITE(153587), t243039, uint32_t(1)); }); }); ({ const Value t243041[] = {TX(1)}; invoke(t243040, NM(17), SITE(153588), t243041, uint32_t(1)); }); }), TX(22)});
}
// end 146018
Value w17482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4792 = ({ Value t243873 = get(self, NM(152), SITE(154328)); f17483(t243873, G.spare2_4792); }));
(void)(G.spare22_4793 = ({ Value t243874 = get(self, NM(145), SITE(154329)); f17483(t243874, G.spare22_4793); }));
(void)({ const Value t243876 = ({ const Value t243875 = null; set(self, NM(145), t243875, SITE(154330)); t243875; }); set(self, NM(152), t243876, SITE(154331)); t243876; });
(void)({ const Value t243877[] = {G.tired_4795}; call(global(NM(1335), SITE(154332)), undefined, t243877, uint32_t(1)); });
(void)(G.tired_4795 = ({ const Value t243878[] = {Value(function(w17484, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(154333)), undefined, t243878, uint32_t(2)); }));
return undefined;
}
// THROW 147324
Value w17610(const Call& c) { (void)c;     Value attr_104205 = c[0]; Value body3_104206 = c[1]; Value cut3_104207 = c[2]; 
return listed({glue({TX(13960), attr_104205, TX(13966), body3_104206, TX(13967)}), glue({TX(13968), cut3_104207, TX(13969)})});
}
// function 149105
Value w17723(const Call& c) { (void)c;     Value v_104828 = c[0]; 
return Value((num(v_104828) / 255.0));
}
// function 149597
Value w17777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_105113 = c[0]; Value i_105114 = c[1]; 
return add(v2_105113, element(get(self, NM(287), SITE(158421)), i_105114));
}
// add 150687
Value w17890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105825 = c[0]; Value w_105826 = c[1]; Value r4_105827 = c[2]; Value t250352 = c[3]; if (t250352.undef()) t250352 = Value(0.0); Value kind3_105828 = t250352; Value t250353 = c[4]; if (t250353.undef()) t250353 = Value(0.0); Value life_105829 = t250353; Value t250354 = c[5]; if (t250354.undef()) t250354 = Value(0.0); Value vu_105830 = t250354; Value t250355 = c[6]; if (t250355.undef()) t250355 = Value(0.0); Value vw_105831 = t250355; 
Value i_105832 = get(self, NM(126), SITE(160085));
if (({ Value t250356 = i_105832; less(t250356, Value(G.N5_5009), 3); })) {
{
if (less(r4_105827, Value(0.07), 0)) {
return undefined;
}
(void)(i_105832 = Value(std::floor(({ Value t250358 = ({ const Value t250357 = self; invoke(t250357, NM(1134), SITE(160086), nullptr, uint32_t(0)); }); (num(t250358) * G.N5_5009); }))));
}
} else {
({ const Value t250359 = self; const Value t250361 = get(t250359, NM(126), SITE(160087)); const double t250362 = (num(t250361) + 1.0); set(t250359, NM(126), Value(t250362), SITE(160088)); t250362; });
}
Value D11_105833 = get(self, NM(1084), SITE(160089)); double o_105834 = ({ Value t250363 = i_105832; (num(t250363) * G.S21_5010); });
(void)({ const Value t250364 = u_105825; put(D11_105833, Value(o_105834), t250364); t250364; });
(void)({ const Value t250365 = w_105826; put(D11_105833, Value((o_105834 + 1.0)), t250365); t250365; });
(void)({ const Value t250366 = r4_105827; put(D11_105833, Value((o_105834 + 2.0)), t250366); t250366; });
(void)({ const Value t250368 = ({ const Value t250367 = self; invoke(t250367, NM(1134), SITE(160090), nullptr, uint32_t(0)); }); put(D11_105833, Value((o_105834 + 3.0)), t250368); t250368; });
(void)({ const Value t250369 = vu_105830; put(D11_105833, Value((o_105834 + 4.0)), t250369); t250369; });
(void)({ const Value t250370 = vw_105831; put(D11_105833, Value((o_105834 + 5.0)), t250370); t250370; });
(void)({ const Value t250371 = life_105829; put(D11_105833, Value((o_105834 + 6.0)), t250371); t250371; });
(void)({ const Value t250372 = kind3_105828; put(D11_105833, Value((o_105834 + 7.0)), t250372); t250372; });
(void)({ Value t250374 = get(self, NM(584), SITE(160091)); ({ const double t250373 = (-999.0); put(t250374, Value((num(i_105832) * 4.0)), Value(t250373)); t250373; }); });
return undefined;
}
// lean 152732
Value w18029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106651 = c[0]; Value y_106652 = c[1]; 
(void)({ const Value t252239 = self; ({ const Value t252240[] = {x_106651, y_106652}; invoke(t252239, NM(1145), SITE(161511), t252240, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(161512)), get(self, NM(881), SITE(161513))});
}
// dot4 155875
Value f18253(Value m3_108331, Value y_108332, Value c2_108333, Value big4_108334, Value x_108307, double P15_108316, Value FIN_108311, Value end2_108310, double W9_108317) { 
double p_108335 = f18250(m3_108331, P15_108316, FIN_108311, end2_108310, W9_108317);
(void)({ const Value t257469 = c2_108333; set(x_108307, NM(27), t257469, SITE(166306)); t257469; });
(void)({ const Value t257470 = x_108307; ({ const Value t257471[] = {Value(f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)), Value((num(y_108332) - (truthy(big4_108334) ? 0.5 : 0.0))), Value((p_108335 - f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317))), Value((truthy(big4_108334) ? 3.0 : 2.0))}; invoke(t257470, NM(46), SITE(166307), t257471, uint32_t(4)); }); });
double q2_108336 = (truthy(big4_108334) ? 1.35 : 1.1);
(void)({ const Value t257472 = x_108307; invoke(t257472, NM(119), SITE(166308), nullptr, uint32_t(0)); });
(void)({ const Value t257473 = x_108307; ({ const Value t257474[] = {Value((p_108335 + (6.0 * q2_108336))), add(y_108332, Value(0.7))}; invoke(t257473, NM(326), SITE(166309), t257474, uint32_t(2)); }); });
(void)({ const Value t257475 = x_108307; ({ const Value t257476[] = {Value((p_108335 - (5.0 * q2_108336))), Value((num(add(y_108332, Value(0.7))) - (4.5 * q2_108336)))}; invoke(t257475, NM(276), SITE(166310), t257476, uint32_t(2)); }); });
(void)({ const Value t257477 = x_108307; ({ const Value t257478[] = {Value((p_108335 - (5.0 * q2_108336))), add(add(y_108332, Value(0.7)), Value((4.5 * q2_108336)))}; invoke(t257477, NM(276), SITE(166311), t257478, uint32_t(2)); }); });
(void)({ const Value t257479 = x_108307; invoke(t257479, NM(204), SITE(166312), nullptr, uint32_t(0)); });
return undefined;
}
// row5 156123
Value w18276(const Call& c) { (void)c;     Value cars6_108403 = c[0]; Value by3_108404 = c[1]; 
return ({ const Value t257631 = f5397(cars6_108403, by3_108404); ({ const Value t257632[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t257631, NM(206), SITE(166460), t257632, uint32_t(1)); }); });
}
// set 156152
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value k_108419 = c[0]; Value v_108420 = c[1]; 
return ({ const Value t257667[] = {add(({ const Value t257668[] = {get(G.D8_5169, NM(219), SITE(166481))}; call(G.pre_5165, undefined, t257668, uint32_t(1)); }), k_108419), v_108420}; call(G.write_5163, undefined, t257667, uint32_t(2)); });
}
// chip2 156303
Value w18310(const Call& c) { (void)c;     Value p_108450 = c[0]; 
return glue({TX(14141), (truthy(get(p_108450, NM(13), SITE(166587))) ? glue({TX(14142), get(p_108450, NM(13), SITE(166584)), TX(14143), get(p_108450, NM(186), SITE(166585)), TX(14144)}) : get(p_108450, NM(186), SITE(166586))), TX(14145)});
}
// lame 158128
Value w18469(const Call& c) { Globals& G = *now_; (void)c;     Value b_109000 = c[0]; 
return Value((truthy(({ const Value t259469 = get(b_109000, NM(3936), SITE(168139)); !truthy(t259469) ? t259469 : Value(!truthy(get(b_109000, NM(143), SITE(168140)))); })) ? ({ Value t259468 = get(b_109000, NM(2025), SITE(168136)); less(t259468, Value(G.IDLE3_5315), 1); }) : (less(get(b_109000, NM(296), SITE(168137)), Value(9.0), 0) || !looseEqual(get(b_109000, NM(762), SITE(168138)), null))));
}
// alarmed 159543
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t261180 = get(self, NM(219), SITE(170013)); ({ const Value t261179 = ({ Value t261178 = add(get(self, NM(174), SITE(170011)), Value(4.0)); add(t261178, Value((3.0 * num(({ const Value t261177 = self; invoke(t261177, NM(1391), SITE(170012), nullptr, uint32_t(0)); }))))); }); set(t261180, NM(4035), t261179, SITE(170014)); t261179; }); });
(void)({ const double t261181 = 0.0; set(get(self, NM(219), SITE(170015)), NM(4036), Value(t261181), SITE(170016)); t261181; });
return undefined;
}
// function 159802
Value w18614(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109612 = c.fn->held_()[0];  Value e_109624 = c[0]; 
return Value((((({ Value t261636 = get(e_109624, NM(110), SITE(170427)); less(t261636, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(170428)))))), 2); }) && less(get(e_109624, NM(111), SITE(170429)), Value(0.0), 1)) && ({ Value t261637 = get(e_109624, NM(111), SITE(170430)); less(t261637, add(S44_109612, Value(1.0)), 2); })) && ({ double t261641 = ({ Value t261640 = get(self, NM(563), SITE(170431)); (num(t261640) - num(({ const Value t261639 = ({ Value t261638 = get(self, NM(3184), SITE(170432)); element(t261638, get(e_109624, NM(80), SITE(170433))); }); !t261639.none() ? t261639 : Value((-99.0)); }))); }); (t261641 > (G.AGAIN2_5358 / 2.0)); })));
}
// function 160118
Value w18667(const Call& c) { (void)c;   const Value g_109778 = c.fn->held_()[0]; const Value s2_109777 = c.fn->held_()[1];   
{ try {
(void)({ const Value t262171 = g_109778; invoke(t262171, NM(3908), SITE(170999), nullptr, uint32_t(0)); });
(void)({ const Value t262172 = s2_109777; invoke(t262172, NM(3908), SITE(171000), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262170) { (void)t262170; 
} }
return undefined;
}
// function 160606
Value w18992(const Call& c) { (void)c;     Value e_110141 = c[0]; 
return Value((({ Value t264398 = ({ const Value t264394 = e_110141; ({ const Value t264395[] = {TX(486), TX(600), TX(2057)}; invoke(t264394, NM(81), SITE(172158), t264395, uint32_t(3)); }); }); (num(t264398) * num(({ const Value t264396 = e_110141; ({ const Value t264397[] = {Value((-2.0)), Value(3.0)}; invoke(t264396, NM(624), SITE(172159), t264397, uint32_t(2)); }); }))); }) * 1.1));
}
// warm 161473
Value w19147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110586 = c[0]; 
if (truthy(({ const Value t266284 = ({ const bool t266283 = less(get(self, NM(515), SITE(173766)), Value(0.004), 1); !t266283 ? Value(t266283) : ({ const Value t266282 = self; invoke(t266282, NM(4052), SITE(173767), nullptr, uint32_t(0)); }); }); !truthy(t266284) ? t266284 : Value(equal(get(get(get(self, NM(140), SITE(173768)), NM(2220), SITE(173769)), NM(754), SITE(173770)), TX(14443))); }))) {
for (Walk t266285(({ const Value t266286 = L5_110586; ({ const Value t266287[] = {Value(0.0), Value(6.0)}; invoke(t266286, NM(74), SITE(173771), t266287, uint32_t(2)); }); })); t266285.next();) { Value k_110587 = t266285.now();
(void)({ const Value t266288 = self; ({ const Value t266289[] = {k_110587}; invoke(t266288, NM(1329), SITE(173772), t266289, uint32_t(1)); }); });
}
}
return undefined;
}
// function 162151
Value w19215(const Call& c) { (void)c;   const Value old3_110865 = c.fn->held_()[0]; const Value o2_110866 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267334 = old3_110865; invoke(t267334, NM(3908), SITE(174816), nullptr, uint32_t(0)); });
(void)({ const Value t267335 = o2_110866; invoke(t267335, NM(3908), SITE(174817), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267333) { (void)t267333; 
} }
return undefined;
}
// play 162560
static Sleeper g19258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_111042 = c[0]; 
(void)({ const Value t267878 = self; invoke(t267878, NM(1159), SITE(175327), nullptr, uint32_t(0)); });
Value c2_111043 = get(get(self, NM(140), SITE(175328)), NM(2220), SITE(175329)); Value n3_111044 = ({ const Value t267879 = made(SHAPE(2651), {q2_111042, c2_111043}); set(self, NM(219), t267879, SITE(175330)); t267879; });
if (!equal(get(self, NM(2220), SITE(175331)), c2_111043)) {
(void)({ const Value t267880 = self; ({ const Value t267881[] = {c2_111043}; invoke(t267880, NM(692), SITE(175332), t267881, uint32_t(1)); }); });
}
{ bool t267884 = false; Value t267883; try {
Value r4_111045 = (co_await Wait{({ const Value t267885[] = {({ const Value t267886[] = {add(TX(14548), get(q2_111042, NM(4172), SITE(175334))), TX(13947)}; construct(global(NM(3575), SITE(175335)), t267886, uint32_t(2)); })}; call(global(NM(1329), SITE(175333)), undefined, t267885, uint32_t(1)); })}); Value b_111046 = (co_await Wait{({ const Value t267887 = r4_111045; invoke(t267887, NM(4053), SITE(175336), nullptr, uint32_t(0)); })}); Value buf2_111047 = (co_await Wait{({ const Value t267888[] = {Value(function(w19259, "", 2, {c2_111043, b_111046}, 2))}; construct(global(NM(3257), SITE(175337)), t267888, uint32_t(1)); })});
if (truthy(get(n3_111044, NM(2373), SITE(175338)))) {
co_return undefined;
}
Value a2_111048 = ({ const Value t267889 = self; invoke(t267889, NM(732), SITE(175339), nullptr, uint32_t(0)); });
if ((!equal(get(a2_111048, NM(779), SITE(175340)), q2_111042) || ({ Value t267890 = get(a2_111048, NM(81), SITE(175341)); less(t267890, Value((num(get(buf2_111047, NM(4075), SITE(175342))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_111049 = equal(get(q2_111042, NM(22), SITE(175343)), TX(969)); double from4_111050 = ((line10_111049 && ({ Value t267891 = get(a2_111048, NM(81), SITE(175345)); less(t267891, Value(G.LATE5_5419), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_111048, NM(81), SITE(175344)))));
Value s2_111051 = ({ const Value t267892 = c2_111043; invoke(t267892, NM(4071), SITE(175346), nullptr, uint32_t(0)); }); Value g_111052 = ({ const Value t267893 = c2_111043; invoke(t267893, NM(4066), SITE(175347), nullptr, uint32_t(0)); }); Value t_111053 = ({ Value t267894 = add(get(c2_111043, NM(4048), SITE(175348)), Value(0.03)); add(t267894, Value(Jmax(0.0, (-num(get(a2_111048, NM(81), SITE(175349))))))); });
(void)({ const Value t267895 = buf2_111047; set(s2_111051, NM(1788), t267895, SITE(175350)); t267895; });
(void)({ const Value t267896 = get(g_111052, NM(886), SITE(175351)); ({ const Value t267897[] = {Value(0.0), t_111053}; invoke(t267896, NM(4073), SITE(175352), t267897, uint32_t(2)); }); });
(void)({ const Value t267898 = get(g_111052, NM(886), SITE(175353)); ({ const Value t267899[] = {({ const Value t267900[] = {get(q2_111042, NM(1123), SITE(175354))}; call(G.db3_5420, undefined, t267900, uint32_t(1)); }), add(t_111053, Value((truthy(from4_111050) ? 0.4 : 0.02)))}; invoke(t267898, NM(4074), SITE(175355), t267899, uint32_t(2)); }); });
(void)({ const Value t267901 = s2_111051; ({ const Value t267902[] = {g_111052}; invoke(t267901, NM(4058), SITE(175356), t267902, uint32_t(1)); }); });
(void)({ const Value t267903 = g_111052; ({ const Value t267904[] = {get(self, NM(638), SITE(175357))}; invoke(t267903, NM(4058), SITE(175358), t267904, uint32_t(1)); }); });
(void)({ const Value t267905 = s2_111051; ({ const Value t267906[] = {t_111053, Value(from4_111050)}; invoke(t267905, NM(1148), SITE(175359), t267906, uint32_t(2)); }); });
(void)({ const Value t267907 = s2_111051; set(n3_111044, NM(1076), t267907, SITE(175360)); t267907; });
}
 catch (Thrown& t267882) { t267884 = true; t267883 = t267882.v; } if (t267884) { 
if (equal(get(self, NM(219), SITE(175361)), n3_111044)) {
(void)({ const Value t267908 = null; set(self, NM(219), t267908, SITE(175362)); t267908; });
}
(void)({ const Value t267910 = add(({ const Value t267909 = self; invoke(t267909, NM(2227), SITE(175363), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267910, SITE(175364)); t267910; });
} }
co_return undefined;
}
Value w19258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163636
Value w19413(const Call& c) { (void)c;   const Value X_111512 = c.fn->held_()[0];  Value a2_111594 = c[0]; 
return ({ const Value t269549[] = {get(a2_111594, NM(7), SITE(176705))}; call(X_111512, undefined, t269549, uint32_t(1)); });
}
// storeys 164868
Value w19537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_112315 = c[0]; Value PY_112316 = c[1]; Value m3_112317 = c[2]; Value foot8_112318 = c[3]; 
const Value t271430 = get(self, NM(1204), SITE(178274)); needObject(t271430); Value c2_112319 = get(t271430, NM(186), SITE(178275)); Value box11_112320 = get(t271430, NM(488), SITE(178276)); Value right3_112321 = get(t271430, NM(526), SITE(178277)); Value L5_112322 = get(t271430, NM(207), SITE(178278)); Value s2_112323 = get(t271430, NM(103), SITE(178279)); Value H7_112324 = get(get(G.SITES_4406, NM(2343), SITE(178280)), NM(491), SITE(178281)); Value top3_112325 = ({ const Value t271431[] = {H7_112324, Value(0.0)}; call(PY_112316, undefined, t271431, uint32_t(2)); }); double up6_112326 = (3.3 * num(m3_112317)); double slab4_112327 = (0.42 * num(m3_112317)); double D11_112328 = (26.0 * num(m3_112317)); Value x02_112329 = ({ const Value t271432[] = {Value(((std::floor((num(s2_112323) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_112315, undefined, t271432, uint32_t(2)); }); double P82_112330 = ({ Value t271435 = ({ const Value t271433[] = {Value(8.0), Value(6.0)}; call(PX_112315, undefined, t271433, uint32_t(2)); }); (num(t271435) - num(({ const Value t271434[] = {Value(0.0), Value(6.0)}; call(PX_112315, undefined, t271434, uint32_t(2)); }))); });
{ double i_112331 = 0.0; Value y_112332 = top3_112325;
for (; (({ Value t271437 = y_112332; less(t271437, Value((num(get(box11_112320, NM(8), SITE(178282))) - up6_112326)), 1); }) && (i_112331 < 9.0)); (i_112331 = (i_112331 + 1.0)), (void)(y_112332 = Value((num(y_112332) - up6_112326)))) {
{
double k_112333 = Jpow(0.62, (i_112331 + 1.0));
(void)({ const Value t271442 = ({ const Value t271438[] = {({ const Value t271439[] = {get(L5_112322, NM(13), SITE(178283)), ({ const Value t271440 = L5_112322; ({ const Value t271441[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t271440, NM(193), SITE(178284), t271441, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271439, uint32_t(3)); })}; call(G.css2_2578, undefined, t271438, uint32_t(1)); }); set(c2_112319, NM(27), t271442, SITE(178285)); t271442; });
(void)({ const Value t271443 = c2_112319; ({ const Value t271444[] = {get(box11_112320, NM(7), SITE(178286)), Value((num(y_112332) - up6_112326)), get(box11_112320, NM(4), SITE(178287)), Value(((up6_112326 - slab4_112327) + 1.0))}; invoke(t271443, NM(46), SITE(178288), t271444, uint32_t(4)); }); });
Value lamp8_112334 = ({ const Value t271445[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_112333) + 0.12))}; call(G.css2_2578, undefined, t271445, uint32_t(2)); }); Value far8_112335 = ({ const Value t271446[] = {({ const Value t271447[] = {get(L5_112322, NM(13), SITE(178289)), ({ const Value t271448 = L5_112322; ({ const Value t271449[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t271448, NM(193), SITE(178290), t271449, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271447, uint32_t(3)); })}; call(G.css2_2578, undefined, t271446, uint32_t(1)); }); Value car3_112336 = ({ const Value t271450[] = {({ const Value t271451[] = {get(L5_112322, NM(13), SITE(178291)), ({ const Value t271452 = L5_112322; ({ const Value t271453[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t271452, NM(193), SITE(178292), t271453, uint32_t(1)); }); }), Value(k_112333)}; call(G.mixc3_2579, undefined, t271451, uint32_t(3)); })}; call(G.css2_2578, undefined, t271450, uint32_t(1)); });
(void)({ D11_112328; undefined; });
{ double n3_112337 = 0.0;
for (; (n3_112337 < 24.0); (n3_112337 = (n3_112337 + 1.0))) {
{
Value x_112338 = add(x02_112329, Value((n3_112337 * P82_112330))); double id_112339 = ({ double t271455 = (std::floor((num(s2_112323) / 8.0)) - 10.0); (t271455 + n3_112337); });
if ((less(x_112338, add(right3_112321, Value(P82_112330)), 1) || less(x_112338, Value((num(get(box11_112320, NM(7), SITE(178293))) - P82_112330)), 0))) {
continue;
}
(void)({ const Value t271456 = far8_112335; set(c2_112319, NM(27), t271456, SITE(178294)); t271456; });
(void)({ const Value t271457 = c2_112319; ({ const Value t271458[] = {x_112338, Value((num(y_112332) - up6_112326)), Value((0.5 * num(m3_112317))), Value((up6_112326 - slab4_112327))}; invoke(t271457, NM(46), SITE(178295), t271458, uint32_t(4)); }); });
if (less(({ const Value t271459[] = {Value(83.0), Value(i_112331), Value(id_112339)}; call(G.hash_268, undefined, t271459, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t271460 = lamp8_112334; set(c2_112319, NM(27), t271460, SITE(178296)); t271460; });
(void)({ const Value t271461 = c2_112319; ({ const Value t271462[] = {Value(({ Value t271463 = add(x_112338, Value((P82_112330 * 0.5))); (num(t271463) - (1.1 * num(m3_112317))); })), Value(({ double t271464 = (num(y_112332) - up6_112326); (t271464 + (0.16 * num(m3_112317))); })), Value((2.2 * num(m3_112317))), Value(Jmax(1.0, (0.09 * num(m3_112317))))}; invoke(t271461, NM(46), SITE(178297), t271462, uint32_t(4)); }); });
}
}
(void)({ const Value t271465 = car3_112336; set(c2_112319, NM(27), t271465, SITE(178298)); t271465; });
{ double e_112340 = 0.0;
for (; (e_112340 < 3.0); (e_112340 = (e_112340 + 1.0))) {
if (less(({ const Value t271467[] = {Value(84.0), Value(i_112331), Value(id_112339), Value(e_112340)}; call(G.hash_268, undefined, t271467, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_112341 = add(x_112338, Value((({ double t271468 = (((0.9 + (e_112340 * 2.05)) * num(m3_112317)) * P82_112330); (t271468 / (8.0 * num(m3_112317))); }) * 1.02))); double w_112342 = (((1.5 * P82_112330) / 8.0) / 1.0); double g_112343 = (num(y_112332) - slab4_112327);
(void)({ const Value t271469 = c2_112319; invoke(t271469, NM(119), SITE(178299), nullptr, uint32_t(0)); });
(void)({ const Value t271470 = c2_112319; ({ const Value t271471[] = {q2_112341, Value((g_112343 - (0.1 * num(m3_112317))))}; invoke(t271470, NM(326), SITE(178300), t271471, uint32_t(2)); }); });
(void)({ const Value t271472 = c2_112319; ({ const Value t271473[] = {q2_112341, Value((g_112343 - (0.72 * num(m3_112317))))}; invoke(t271472, NM(276), SITE(178301), t271473, uint32_t(2)); }); });
(void)({ const Value t271474 = c2_112319; ({ const Value t271475[] = {add(q2_112341, Value((w_112342 * 0.14))), Value((g_112343 - (0.8 * num(m3_112317))))}; invoke(t271474, NM(276), SITE(178302), t271475, uint32_t(2)); }); });
(void)({ const Value t271476 = c2_112319; ({ const Value t271477[] = {add(q2_112341, Value((w_112342 * 0.24))), Value((g_112343 - (1.36 * num(m3_112317))))}; invoke(t271476, NM(276), SITE(178303), t271477, uint32_t(2)); }); });
(void)({ const Value t271478 = c2_112319; ({ const Value t271479[] = {add(q2_112341, Value((w_112342 * 0.76))), Value((g_112343 - (1.36 * num(m3_112317))))}; invoke(t271478, NM(276), SITE(178304), t271479, uint32_t(2)); }); });
(void)({ const Value t271480 = c2_112319; ({ const Value t271481[] = {add(q2_112341, Value((w_112342 * 0.86))), Value((g_112343 - (0.8 * num(m3_112317))))}; invoke(t271480, NM(276), SITE(178305), t271481, uint32_t(2)); }); });
(void)({ const Value t271482 = c2_112319; ({ const Value t271483[] = {add(q2_112341, Value(w_112342)), Value((g_112343 - (0.72 * num(m3_112317))))}; invoke(t271482, NM(276), SITE(178306), t271483, uint32_t(2)); }); });
(void)({ const Value t271484 = c2_112319; ({ const Value t271485[] = {add(q2_112341, Value(w_112342)), Value((g_112343 - (0.1 * num(m3_112317))))}; invoke(t271484, NM(276), SITE(178307), t271485, uint32_t(2)); }); });
(void)({ const Value t271486 = c2_112319; invoke(t271486, NM(204), SITE(178308), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t271492 = ({ const Value t271487[] = {({ const Value t271488 = L5_112322; ({ const Value t271489[] = {({ const Value t271490 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t271491[] = {Value(function(w19538, "", 1, {Value(k_112333)}, 2))}; invoke(t271490, NM(16), SITE(178309), t271491, uint32_t(1)); }); })}; invoke(t271488, NM(193), SITE(178310), t271489, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271487, uint32_t(1)); }); set(c2_112319, NM(27), t271492, SITE(178311)); t271492; });
(void)({ const Value t271493 = c2_112319; ({ const Value t271494[] = {get(box11_112320, NM(7), SITE(178312)), Value((num(y_112332) - slab4_112327)), get(box11_112320, NM(4), SITE(178313)), Value(slab4_112327)}; invoke(t271493, NM(46), SITE(178314), t271494, uint32_t(4)); }); });
(void)({ const Value t271500 = ({ const Value t271495[] = {({ const Value t271496 = L5_112322; ({ const Value t271497[] = {({ const Value t271498 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t271499[] = {Value(function(w19539, "", 1, {Value(k_112333)}, 2))}; invoke(t271498, NM(16), SITE(178315), t271499, uint32_t(1)); }); })}; invoke(t271496, NM(193), SITE(178316), t271497, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271495, uint32_t(1)); }); set(c2_112319, NM(27), t271500, SITE(178317)); t271500; });
(void)({ const Value t271501 = c2_112319; ({ const Value t271502[] = {get(box11_112320, NM(7), SITE(178318)), Value((num(y_112332) - (slab4_112327 * 0.16))), get(box11_112320, NM(4), SITE(178319)), Value((slab4_112327 * 0.16))}; invoke(t271501, NM(46), SITE(178320), t271502, uint32_t(4)); }); });
}
} }
return undefined;
}
// frame 168578
Value w19846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113808 = get(self, NM(103), SITE(183321));
if ((({ Value t276305 = get(self, NM(1823), SITE(183322)); equal(t276305, get(q2_113808, NM(4), SITE(183323))); }) && ({ Value t276306 = get(self, NM(2800), SITE(183324)); equal(t276306, get(q2_113808, NM(140), SITE(183325))); }))) {
return get(self, NM(3881), SITE(183326));
}
(void)({ const Value t276307 = get(q2_113808, NM(4), SITE(183327)); set(self, NM(1823), t276307, SITE(183328)); t276307; });
(void)({ const Value t276308 = get(q2_113808, NM(140), SITE(183329)); set(self, NM(2800), t276308, SITE(183330)); t276308; });
Value r0_113809 = ({ const Value t276309 = get(q2_113808, NM(547), SITE(183331)); invoke(t276309, NM(11), SITE(183332), nullptr, uint32_t(0)); }); Value r4_113810 = (truthy(get(q2_113808, NM(394), SITE(183339))) ? made(SHAPE(2520), {get(r0_113809, NM(12), SITE(183333)), get(r0_113809, NM(526), SITE(183334)), get(r0_113809, NM(13), SITE(183335)), get(r0_113809, NM(29), SITE(183336)), Value(({ Value t276310 = get(r0_113809, NM(2096), SITE(183337)); (num(t276310) - num(get(q2_113808, NM(394), SITE(183338)))); }))}) : r0_113809); bool full_113811 = ({ Value t276311 = get(r4_113810, NM(29), SITE(183340)); less(t276311, Value((num(global(NM(9), SITE(183341))) - 2.0)), 3); }); bool wide4_113812 = (full_113811 && less(global(NM(10), SITE(183342)), Value(520.0), 2)); Value car3_113814 = f19847(TX(14106));
Value hands2_113815 = ({ const Value t276317 = ({ const Value t276312 = get(get(global(NM(5), SITE(183343)), NM(6), SITE(183344)), NM(18), SITE(183345)); ({ const Value t276313[] = {TX(5059)}; invoke(t276312, NM(2097), SITE(183346), t276313, uint32_t(1)); }); }); truthy(t276317) ? t276317 : ({ const bool t276316 = !wide4_113812; !t276316 ? Value(t276316) : ({ const Value t276314 = get(get(global(NM(5), SITE(183347)), NM(6), SITE(183348)), NM(18), SITE(183349)); ({ const Value t276315[] = {TX(1952)}; invoke(t276314, NM(2097), SITE(183350), t276315, uint32_t(1)); }); }); }); }); Value open11_113816 = ({ const bool t276318 = wide4_113812; !t276318 ? Value(t276318) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t276345 = made(SHAPE(2766), {Value(wide4_113812), hands2_113815, open11_113816, Value((truthy(({ const bool t276322 = !wide4_113812; !t276322 ? Value(t276322) : ({ const Value t276320 = get(get(global(NM(5), SITE(183353)), NM(6), SITE(183354)), NM(18), SITE(183355)); ({ const Value t276321[] = {TX(1952)}; invoke(t276320, NM(2097), SITE(183356), t276321, uint32_t(1)); }); }); })) ? ({ Value t276319 = get(f19847(TX(5105)), NM(13), SITE(183351)); (num(t276319) - num(get(r4_113810, NM(13), SITE(183352)))); }) : 0.0)), (truthy(open11_113816) ? add(({ Value t276323 = get(f19847(TX(14109)), NM(12), SITE(183357)); add(t276323, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113812 ? ({ double t276327 = ({ double t276326 = ({ Value t276324 = global(NM(10), SITE(183358)); (num(t276324) - num(get(f19847(TX(14107)), NM(2096), SITE(183359)))); }); (t276326 + (truthy(({ const Value t276325 = open11_113816; !truthy(t276325) ? t276325 : hands2_113815; })) ? 58.0 : 96.0)); }); (t276327 - (less(get(G.HUD_71, NM(474), SITE(183360)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113812 ? ({ Value t276330 = global(NM(10), SITE(183361)); (num(t276330) - num((truthy(({ const Value t276329 = open11_113816; !truthy(t276329) ? t276329 : hands2_113815; })) ? add(get(f19847(TX(14107)), NM(2096), SITE(183362)), Value(5.0)) : Value(({ Value t276328 = get(f19847(TX(14110)), NM(13), SITE(183363)); (num(t276328) - (less(get(G.HUD_71, NM(474), SITE(183364)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113812 ? (less(get(G.HUD_71, NM(474), SITE(183368)), Value(2.0), 1) ? 0.62 : ({ double t276334 = ({ Value t276333 = ({ const Value t276331 = get(f19847(TX(14111)), NM(13), SITE(183365)); truthy(t276331) ? t276331 : get(f19847(TX(14109)), NM(13), SITE(183366)); }); (num(t276333) - (truthy(({ const Value t276332 = hands2_113815; truthy(t276332) ? t276332 : open11_113816; })) ? 14.0 : 24.0)); }); (t276334 / num(global(NM(10), SITE(183367)))); })) : 0.0)), (wide4_113812 ? add(get(f19847(TX(14107)), NM(12), SITE(183369)), Value(2.0)) : Value((full_113811 ? 14.0 : 8.0))), Value((wide4_113812 ? (({ Value t276335 = global(NM(9), SITE(183370)); (num(t276335) - num(get(f19847(TX(14107)), NM(526), SITE(183371)))); }) + 2.0) : (full_113811 ? 14.0 : 8.0))), (wide4_113812 ? f19847(TX(14109)) : null), Value((truthy(({ const bool t276337 = full_113811; !t276337 ? Value(t276337) : car3_113814; })) ? ({ Value t276336 = get(car3_113814, NM(2096), SITE(183372)); (num(t276336) - num(get(r4_113810, NM(13), SITE(183373)))); }) : 0.0)), (((wide4_113812 || !truthy(get(G.HUD_71, NM(800), SITE(183385)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t276338 = get(r4_113810, NM(2096), SITE(183374)); (num(t276338) - num(get(f19847(TX(14111)), NM(13), SITE(183375)))); }) - 8.0))) : (truthy(hands2_113815) ? ({ Value t276344 = ({ const Value t276339[] = {({ const Value t276343 = get(({ const Value t276340[] = {({ const Value t276341 = global(NM(5), SITE(183378)); ({ const Value t276342[] = {TX(5193)}; invoke(t276341, NM(2586), SITE(183379), t276342, uint32_t(1)); }); })}; call(global(NM(2659), SITE(183377)), undefined, t276340, uint32_t(1)); }), NM(2709), SITE(183380)); truthy(t276343) ? t276343 : Value(0.0); })}; call(global(NM(352), SITE(183376)), undefined, t276339, uint32_t(1)); }); add(t276344, Value((truthy(get(G.HUD_71, NM(147), SITE(183383))) ? (less(global(NM(10), SITE(183381)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(183382)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(183384)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3881), t276345, SITE(183386)); t276345; });
}
// function 168621
Value w19852(const Call& c) { (void)c;      
Value p_113855 = ({ const Value t276474 = global(NM(5), SITE(183529)); ({ const Value t276475[] = {TX(5058)}; invoke(t276474, NM(2586), SITE(183530), t276475, uint32_t(1)); }); });
return Value((equal(get(p_113855, NM(2566), SITE(183531)), TX(4933)) && !!truthy(get(p_113855, NM(109), SITE(183532)))));
}
// constructor 170635
Value w20062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_114718 = c[0]; Value world_114719 = c[1]; Value t278984 = c[2]; if (t278984.undef()) t278984 = Value(object()); Value o_114720 = t278984; 
(void)({ const Value t278985 = course2_114718; set(self, NM(1831), t278985, SITE(186012)); t278985; });
(void)({ const Value t278986 = world_114719; set(self, NM(515), t278986, SITE(186013)); t278986; });
(void)({ const Value t278987 = get(course2_114718, NM(103), SITE(186014)); set(self, NM(461), t278987, SITE(186015)); t278987; });
(void)({ const Value t278988 = get(course2_114718, NM(85), SITE(186016)); set(self, NM(85), t278988, SITE(186017)); t278988; });
(void)({ const double t278989 = G.STEP17_5652; set(self, NM(655), Value(t278989), SITE(186018)); t278989; });
(void)({ const Value t278991 = ({ const Value t278990 = get(o_114720, NM(2020), SITE(186019)); !t278990.none() ? t278990 : Value(1.0); }); set(self, NM(2020), t278991, SITE(186020)); t278991; });
double n3_114721 = ({ const double t278994 = std::ceil(({ Value t278993 = ({ Value t278992 = get(course2_114718, NM(85), SITE(186021)); add(t278992, Value(G.TAIL2_5653)); }); (num(t278993) / G.STEP17_5652); })); set(self, NM(126), Value(t278994), SITE(186022)); t278994; });
for (Walk t278995(listed({TX(14433), TX(14926), TX(1005), TX(2681), TX(14927), TX(9), TX(13), TX(14928), TX(14929)})); t278995.next();) { Value k_114722 = t278995.now();
(void)({ const Value t278997 = ({ const Value t278996[] = {Value((n3_114721 + 1.0))}; construct(global(NM(205), SITE(186023)), t278996, uint32_t(1)); }); put(self, k_114722, t278997); t278997; });
}
(void)({ const Value t278999 = ({ const Value t278998[] = {Value((n3_114721 + 1.0))}; construct(global(NM(77), SITE(186024)), t278998, uint32_t(1)); }); set(self, NM(659), t278999, SITE(186025)); t278999; });
(void)({ const Value t279001 = ({ const Value t279000[] = {Value((n3_114721 + 1.0))}; construct(global(NM(77), SITE(186026)), t279000, uint32_t(1)); }); set(self, NM(459), t279001, SITE(186027)); t279001; });
{ double k_114723 = 0.0;
for (; (k_114723 <= n3_114721); (k_114723 = (k_114723 + 1.0))) {
{
Value s2_114724 = ({ Value t279004 = get(self, NM(461), SITE(186028)); add(t279004, Value(({ double t279003 = k_114723; (t279003 * G.STEP17_5652); }))); }); Value p_114725 = ({ const Value t279005 = world_114719; ({ const Value t279006[] = {s2_114724, Value(12.0)}; invoke(t279005, NM(81), SITE(186029), t279006, uint32_t(2)); }); }); Value q2_114726 = ({ const Value t279007 = world_114719; ({ const Value t279008[] = {s2_114724}; invoke(t279007, NM(661), SITE(186030), t279008, uint32_t(1)); }); }); Value c2_114727 = (truthy(get(course2_114718, NM(81), SITE(186032))) ? ({ const Value t279009 = course2_114718; ({ const Value t279010[] = {s2_114724}; invoke(t279009, NM(81), SITE(186031), t279010, uint32_t(1)); }); }) : null); double K2_114728 = std::fabs(num(get(p_114725, NM(722), SITE(186033))));
(void)({ Value t279016 = get(self, NM(722), SITE(186036)); double t279017 = k_114723; ({ const Value t279015 = ({ const Value t279014 = ({ Value t279012; t279012 = ({ const Value t279013 = c2_114727; if (t279013.none()) goto L279011; get(t279013, NM(722), SITE(186034)); }); L279011: t279012; }); !t279014.none() ? t279014 : get(p_114725, NM(722), SITE(186035)); }); put(t279016, Value(t279017), t279015); t279015; }); });
(void)({ Value t279019 = get(self, NM(648), SITE(186038)); double t279020 = k_114723; ({ const Value t279018 = get(p_114725, NM(648), SITE(186037)); put(t279019, Value(t279020), t279018); t279018; }); });
(void)({ Value t279026 = get(self, NM(2074), SITE(186040)); double t279027 = k_114723; ({ const double t279025 = Jmin(999.0, num(({ const Value t279024 = ({ Value t279022; t279022 = ({ const Value t279023 = c2_114727; if (t279023.none()) goto L279021; get(t279023, NM(2074), SITE(186039)); }); L279021: t279022; }); truthy(t279024) ? t279024 : Value(((K2_114728 > 0.000001) ? std::sqrt((9.81 / K2_114728)) : 999.0)); }))); put(t279026, Value(t279027), Value(t279025)); t279025; }); });
(void)({ Value t279033 = get(self, NM(732), SITE(186044)); double t279034 = k_114723; ({ const Value t279032 = (truthy(({ Value t279030; t279030 = ({ const Value t279031 = get(world_114719, NM(104), SITE(186042)); if (t279031.none()) goto L279029; get(t279031, NM(1079), SITE(186043)); }); L279029: t279030; })) ? Value(1.0) : ({ const Value t279028[] = {Value((num(get(p_114725, NM(728), SITE(186041))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t279028, uint32_t(3)); })); put(t279033, Value(t279034), t279032); t279032; }); });
double own9_114729 = Jmax(1.0, num(({ const Value t279035[] = {q2_114726, Value(1.0)}; call(G.lanesOf_300, undefined, t279035, uint32_t(2)); }))); double other2_114730 = Jmax(0.0, num(({ const Value t279036[] = {q2_114726, Value((-1.0))}; call(G.lanesOf_300, undefined, t279036, uint32_t(2)); }))); bool fenced_114731 = less(get(q2_114726, NM(740), SITE(186045)), Value(0.02), 1); double all6_114732 = (truthy(({ const Value t279037 = get(course2_114718, NM(629), SITE(186046)); !truthy(t279037) ? t279037 : Value(!fenced_114731); })) ? (own9_114729 + other2_114730) : own9_114729);
(void)({ Value t279039 = get(self, NM(459), SITE(186047)); ({ const double t279038 = own9_114729; put(t279039, Value(k_114723), Value(t279038)); t279038; }); });
(void)({ Value t279041 = get(self, NM(1430), SITE(186049)); double t279042 = k_114723; ({ const Value t279040 = get(q2_114726, NM(1430), SITE(186048)); put(t279041, Value(t279042), t279040); t279040; }); });
(void)({ Value t279044 = get(self, NM(659), SITE(186050)); ({ const double t279043 = all6_114732; put(t279044, Value(k_114723), Value(t279043)); t279043; }); });
Value v_114733 = (truthy(get(p_114725, NM(695), SITE(186058))) ? get(G.VERGE_5654, NM(695), SITE(186051)) : (truthy(({ const Value t279046 = get(p_114725, NM(726), SITE(186056)); truthy(t279046) ? t279046 : get(p_114725, NM(491), SITE(186057)); })) ? get(G.VERGE_5654, NM(726), SITE(186052)) : (truthy(get(p_114725, NM(462), SITE(186055))) ? get(G.VERGE_5654, NM(462), SITE(186053)) : (truthy(({ const Value t279045[] = {world_114719, s2_114724}; call(G.deckOn_1470, undefined, t279045, uint32_t(2)); })) ? get(G.VERGE_5654, NM(1253), SITE(186054)) : Value(G.WIDE15_5655))))); double r4_114734 = (-num(({ const Value t279052 = ({ Value t279048; t279048 = ({ const Value t279050 = ({ const Value t279049 = c2_114727; if (t279049.none()) goto L279047; get(t279049, NM(647), SITE(186059)); }); if (t279050.none()) goto L279047; element(t279050, 0.0); }); L279047: t279048; }); !t279052.none() ? t279052 : ({ double t279051 = G.HALF_290; add(Value(t279051), get(q2_114726, NM(203), SITE(186060))); }); }))); Value l_114735 = ({ const Value t279064 = ({ Value t279054; t279054 = ({ const Value t279056 = ({ const Value t279055 = c2_114727; if (t279055.none()) goto L279053; get(t279055, NM(647), SITE(186061)); }); if (t279056.none()) goto L279053; element(t279056, 1.0); }); L279053: t279054; }); !t279064.none() ? t279064 : ((all6_114732 > own9_114729) ? ({ Value t279061 = ({ Value t279060 = ({ double t279059 = ({ double t279058 = G.LANE_288; (t279058 * num(({ double t279057 = (num(get(q2_114726, NM(126), SITE(186062))) - 1.0); add(Value(t279057), get(q2_114726, NM(302), SITE(186063))); }))); }); add(Value(t279059), get(q2_114726, NM(1430), SITE(186064))); }); add(t279060, Value(G.HALF_290)); }); add(t279061, get(q2_114726, NM(57), SITE(186065))); }) : Value(({ double t279063 = ({ double t279062 = G.LANE_288; (t279062 * (num(get(q2_114726, NM(126), SITE(186066))) - 1.0)); }); (t279063 + G.HALF_290); }))); });
(void)({ Value t279066 = get(self, NM(526), SITE(186067)); ({ const double t279065 = r4_114734; put(t279066, Value(k_114723), Value(t279065)); t279065; }); });
(void)({ Value t279068 = get(self, NM(12), SITE(186068)); ({ const Value t279067 = l_114735; put(t279068, Value(k_114723), t279067); t279067; }); });
(void)({ Value t279070 = get(self, NM(2049), SITE(186069)); double t279071 = k_114723; ({ const double t279069 = (r4_114734 - num(v_114733)); put(t279070, Value(t279071), Value(t279069)); t279069; }); });
(void)({ Value t279076 = get(self, NM(2050), SITE(186072)); double t279077 = k_114723; ({ const Value t279075 = (fenced_114731 ? Value(({ double t279074 = ({ double t279073 = ({ double t279072 = G.LANE_288; (t279072 * (num(get(q2_114726, NM(126), SITE(186070))) - 1.0)); }); (t279073 + G.HALF_290); }); (t279074 + Jmax(0.3, ((num(get(q2_114726, NM(1430), SITE(186071))) / 2.0) - 0.5))); })) : add(l_114735, v_114733)); put(t279076, Value(t279077), t279075); t279075; }); });
}
} }
return self;
}
// gridOf 170683
Value w20067(const Call& c) { (void)c;     Value track3_114750 = c[0]; Value n3_114751 = c[1]; Value len3_114752 = c[2]; Value t279096 = c[3]; if (t279096.undef()) t279096 = Value(4.6); Value longest2_114753 = t279096; 
return made(SHAPE(33), {Value(({ double t279098 = ((-0.6) - ({ double t279097 = Jmax(8.0, num(add(longest2_114753, Value(3.0)))); (t279097 * double(i32(num(n3_114751)) >> (u32(1.0) & 31))); })); (t279098 - (num(len3_114752) / 2.0)); })), ({ const Value t279099 = track3_114750; ({ const Value t279100[] = {Value(double(i32(num(n3_114751)) & i32(1.0))), Value(0.0)}; invoke(t279099, NM(8), SITE(186082), t279100, uint32_t(2)); }); })});
}
// round 170851
Value w20076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114821 = c[0]; Value H7_114822 = c[1]; Value x_114823 = c[2]; Value k_114824 = c[3]; 
Value X_114825 = get(self, NM(1565), SITE(186330)); Value home2_114826 = ({ const Value t279352 = X_114825; ({ const Value t279353[] = {get(o_114821, NM(753), SITE(186331)), x_114823}; invoke(t279352, NM(8), SITE(186332), t279353, uint32_t(2)); }); });
Value b_114827 = null; double gap3_114828 = ({ double t279355 = (25.0 + (2.5 * num(get(o_114821, NM(296), SITE(186333))))); (t279355 + (({ Value t279354 = get(o_114821, NM(296), SITE(186334)); (num(t279354) * num(get(o_114821, NM(296), SITE(186335)))); }) / 4.0)); });
{ double j_114833 = 0.0;
for (; ({ double t279357 = j_114833; less(Value(t279357), get(H7_114822, NM(126), SITE(186336)), 0); }); (j_114833 = (j_114833 + 1.0))) {
{
Value q2_114834 = ({ Value t279358 = get(H7_114822, NM(292), SITE(186337)); element(t279358, j_114833); });
if (((!truthy(get(q2_114834, NM(3936), SITE(186338))) || less(get(q2_114834, NM(296), SITE(186339)), Value(4.0), 1)) || (!truthy(get(q2_114834, NM(143), SITE(186340))) && !less(get(q2_114834, NM(2025), SITE(186341)), Value(1.0), 1)))) {
continue;
}
double g_114835 = ({ double t279361 = ({ Value t279359 = get(q2_114834, NM(103), SITE(186342)); (num(t279359) - num(get(o_114821, NM(103), SITE(186343)))); }); (t279361 - (num(({ Value t279360 = get(q2_114834, NM(85), SITE(186344)); add(t279360, get(o_114821, NM(85), SITE(186345))); })) / 2.0)); });
if ((((g_114835 > gap3_114828) || (g_114835 < (({ double t279362 = (-num(get(q2_114834, NM(85), SITE(186346)))); (t279362 - num(get(o_114821, NM(85), SITE(186347)))); }) - 3.0))) || ({ double t279364 = std::fabs((num(get(q2_114834, NM(8), SITE(186348))) - num(home2_114826))); (t279364 > ((num(({ Value t279363 = get(q2_114834, NM(4), SITE(186349)); add(t279363, get(o_114821, NM(4), SITE(186350))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114827 = q2_114834);
(void)(gap3_114828 = g_114835);
}
} }
if (truthy(({ const bool t279365 = !truthy(b_114827); t279365 ? Value(t279365) : get(o_114821, NM(3811), SITE(186351)); }))) {
{
(void)({ const Value t279367 = ({ const Value t279366 = null; set(o_114821, NM(762), t279366, SITE(186352)); t279366; }); set(o_114821, NM(1298), t279367, SITE(186353)); t279367; });
return undefined;
}
}
(void)({ const Value t279368 = b_114827; set(o_114821, NM(1298), t279368, SITE(186354)); t279368; });
double h4_114829 = (num(({ Value t279369 = get(b_114827, NM(4), SITE(186355)); add(t279369, get(o_114821, NM(4), SITE(186356))); })) / 2.0);
if (((!equal(get(o_114821, NM(762), SITE(186357)), null) && (std::fabs(({ Value t279370 = get(o_114821, NM(762), SITE(186358)); (num(t279370) - num(get(b_114827, NM(8), SITE(186359)))); })) > (h4_114829 + 0.3))) && ({ double t279372 = gap3_114828; (t279372 < (7.0 + (({ Value t279371 = get(o_114821, NM(296), SITE(186360)); (num(t279371) * num(get(o_114821, NM(296), SITE(186361)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t279373 = null; set(o_114821, NM(762), t279373, SITE(186362)); t279373; });
Value lo_114830 = add(({ Value t279374 = element(get(X_114825, NM(526), SITE(186363)), k_114824); add(t279374, Value((num(get(o_114821, NM(4), SITE(186364))) / 2.0))); }), Value(0.1)); double hi_114831 = (({ double t279379 = ({ Value t279378 = element(get(X_114825, NM(12), SITE(186365)), k_114824); Jmin(num(t279378), num(({ Value t279377 = get(X_114825, NM(12), SITE(186366)); element(t279377, ({ const Value t279375 = X_114825; ({ const Value t279376[] = {add(add(x_114823, Value(gap3_114828)), Value(12.0))}; invoke(t279375, NM(152), SITE(186367), t279376, uint32_t(1)); }); })); }))); }); (t279379 - (num(get(o_114821, NM(4), SITE(186368))) / 2.0)); }) - 0.1); double one11_114832 = (({ double t279380 = (hi_114831 - num(get(b_114827, NM(8), SITE(186369)))); (t279380 > (num(get(b_114827, NM(8), SITE(186370))) - num(lo_114830))); }) ? 1.0 : (-1.0));
for (Walk t279381(listed({Value(one11_114832), Value((-one11_114832))})); t279381.next();) { Value d_114836 = t279381.now();
{
Value z_114837 = ({ const Value t279382[] = {({ Value t279383 = get(b_114827, NM(8), SITE(186371)); add(t279383, Value((num(d_114836) * (h4_114829 + 0.85)))); }), lo_114830, Value(hi_114831)}; call(G.clamp4_264, undefined, t279382, uint32_t(3)); });
if ((std::fabs((num(z_114837) - num(get(b_114827, NM(8), SITE(186372))))) < (h4_114829 + 0.35))) {
continue;
}
bool free4_114838 = ({ double t279384 = gap3_114828; (t279384 < (16.0 + (1.6 * num(get(o_114821, NM(296), SITE(186373)))))); });
{ double j_114839 = 0.0;
for (; (({ double t279386 = j_114839; less(Value(t279386), get(H7_114822, NM(126), SITE(186374)), 0); }) && free4_114838); (j_114839 = (j_114839 + 1.0))) {
{
Value q2_114840 = ({ Value t279387 = get(H7_114822, NM(292), SITE(186375)); element(t279387, j_114839); });
if (((equal(q2_114840, o_114821) || equal(q2_114840, b_114827)) || (((!truthy(get(q2_114840, NM(3936), SITE(186376))) && ({ Value t279388 = get(q2_114840, NM(103), SITE(186377)); less(t279388, get(o_114821, NM(103), SITE(186378)), 0); })) && ({ Value t279389 = get(q2_114840, NM(753), SITE(186379)); equal(t279389, get(o_114821, NM(753), SITE(186380))); })) && equal(get(q2_114840, NM(762), SITE(186381)), null)))) {
continue;
}
double w_114841 = ((num(({ Value t279390 = get(q2_114840, NM(4), SITE(186382)); add(t279390, get(o_114821, NM(4), SITE(186383))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114840, NM(8), SITE(186384))) - num(z_114837))) > w_114841) && (std::fabs((num((truthy(get(q2_114840, NM(3936), SITE(186387))) ? get(q2_114840, NM(809), SITE(186385)) : get(q2_114840, NM(428), SITE(186386)))) - num(z_114837))) > w_114841))) {
continue;
}
double e_114842 = ({ Value t279391 = get(q2_114840, NM(103), SITE(186388)); (num(t279391) - num(get(o_114821, NM(103), SITE(186389)))); }); double L5_114843 = (num(({ Value t279392 = get(q2_114840, NM(85), SITE(186390)); add(t279392, get(o_114821, NM(85), SITE(186391))); })) / 2.0);
if (((e_114842 > 0.0) ? ((less(Value((e_114842 - L5_114843)), add(({ double t279393 = gap3_114828; add(Value(t279393), get(b_114827, NM(85), SITE(186392))); }), Value(8.0)), 0) && less(get(q2_114840, NM(296), SITE(186393)), Value(6.0), 0)) || (e_114842 < L5_114843)) : (((-e_114842) - L5_114843) < Jmax(5.0, (({ Value t279394 = add(get(q2_114840, NM(296), SITE(186394)), Value(2.0)); (num(t279394) - Jmin(num(get(o_114821, NM(296), SITE(186395))), 4.0)); }) * 4.0))))) {
(void)(free4_114838 = false);
}
}
} }
if (free4_114838) {
{
(void)({ const Value t279395 = z_114837; set(o_114821, NM(762), t279395, SITE(186396)); t279395; });
(void)({ const double t279396 = (less(d_114836, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114821, NM(626), Value(t279396), SITE(186397)); t279396; });
(void)({ const double t279397 = 0.0; set(o_114821, NM(4249), Value(t279397), SITE(186398)); t279397; });
return undefined;
}
}
}
}
return undefined;
}
// report 171554
Value w20123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_115059 = c[0]; 
Value W9_115060 = get(self, NM(219), SITE(187373)); Value m3_115061 = get(self, NM(1077), SITE(187374)); Value X_115062 = get(self, NM(1565), SITE(187375));
(void)({ const Value t280210 = self; invoke(t280210, NM(1702), SITE(187376), nullptr, uint32_t(0)); });
Value O2_115063 = get(self, NM(3754), SITE(187377)); Value p_115064 = ({ const Value t280211 = O2_115063; ({ const Value t280212[] = {m3_115061}; invoke(t280211, NM(229), SITE(187378), t280212, uint32_t(1)); }); });
(void)({ const Value t280213 = add(p_115064, Value(1.0)); set(W9_115060, NM(1145), t280213, SITE(187379)); t280213; });
(void)({ const double t280216 = Jmax(0.0, ({ Value t280215 = ({ Value t280214 = get(X_115062, NM(461), SITE(187380)); add(t280214, get(X_115062, NM(85), SITE(187381))); }); (num(t280215) - num(get(m3_115061, NM(103), SITE(187382)))); })); set(W9_115060, NM(12), Value(t280216), SITE(187383)); t280216; });
(void)({ const Value t280217 = get(m3_115061, NM(2034), SITE(187384)); set(W9_115060, NM(2034), t280217, SITE(187385)); t280217; });
(void)({ const Value t280218 = get(m3_115061, NM(2270), SITE(187386)); set(W9_115060, NM(2270), t280218, SITE(187387)); t280218; });
(void)({ const Value t280219 = get(m3_115061, NM(143), SITE(187388)); set(W9_115060, NM(143), t280219, SITE(187389)); t280219; });
{
Value f3_115066 = get(W9_115060, NM(785), SITE(187390)); Value h4_115067 = get(m3_115061, NM(2034), SITE(187391));
(void)({ const double t280220 = (less(h4_115067, Value(0.0), 2) ? 0.0 : 1.0); set(f3_115066, NM(449), Value(t280220), SITE(187392)); t280220; });
(void)({ const double t280221 = (less(h4_115067, Value(30.0), 0) ? (1.0 - (num(h4_115067) / 30.0)) : 0.0); set(f3_115066, NM(499), Value(t280221), SITE(187393)); t280221; });
(void)({ const bool t280222 = equal(get(m3_115061, NM(143), SITE(187394)), TX(2936)); set(f3_115066, NM(1326), Value(t280222), SITE(187395)); t280222; });
}

(void)({ const Value t280224 = (less(p_115064, Value(0.0), 1) ? ({ Value t280223 = element(O2_115063, (num(p_115064) - 1.0)); f20124(t280223, get(self, NM(60), SITE(187396)), true, m3_115061); }) : null); set(W9_115060, NM(656), t280224, SITE(187397)); t280224; });
(void)({ const Value t280226 = (less(p_115064, Value((num(lengthOf(O2_115063, SITE(187399))) - 1.0)), 0) ? ({ Value t280225 = element(O2_115063, add(p_115064, Value(1.0))); f20124(t280225, get(self, NM(129), SITE(187398)), false, m3_115061); }) : null); set(W9_115060, NM(1507), t280226, SITE(187400)); t280226; });
{ double i_115071 = 0.0;
for (; ({ double t280228 = i_115071; less(Value(t280228), lengthOf(get(self, NM(3927), SITE(187401)), SITE(187402)), 0); }); (i_115071 = (i_115071 + 1.0))) {
{
Value b_115072 = ({ Value t280229 = get(self, NM(3927), SITE(187403)); element(t280229, i_115071); }); Value f3_115073 = ({ Value t280230 = get(W9_115060, NM(1567), SITE(187404)); element(t280230, i_115071); });
(void)({ const Value t280231 = get(b_115072, NM(103), SITE(187405)); set(f3_115073, NM(103), t280231, SITE(187406)); t280231; });
(void)({ const Value t280232 = get(b_115072, NM(8), SITE(187407)); set(f3_115073, NM(8), t280232, SITE(187408)); t280232; });
(void)({ const Value t280233 = get(b_115072, NM(296), SITE(187409)); set(f3_115073, NM(296), t280233, SITE(187410)); t280233; });
(void)({ const Value t280234 = get(b_115072, NM(866), SITE(187411)); set(f3_115073, NM(866), t280234, SITE(187412)); t280234; });
(void)({ const Value t280235 = get(b_115072, NM(857), SITE(187413)); set(f3_115073, NM(857), t280235, SITE(187414)); t280235; });
(void)({ const Value t280236 = get(b_115072, NM(85), SITE(187415)); set(f3_115073, NM(85), t280236, SITE(187416)); t280236; });
(void)({ const Value t280237 = get(b_115072, NM(4), SITE(187417)); set(f3_115073, NM(4), t280237, SITE(187418)); t280237; });
(void)({ const Value t280238 = get(b_115072, NM(2034), SITE(187419)); set(f3_115073, NM(2034), t280238, SITE(187420)); t280238; });
(void)({ const Value t280239 = get(b_115072, NM(143), SITE(187421)); set(f3_115073, NM(143), t280239, SITE(187422)); t280239; });
(void)({ const Value t280242 = add(({ const Value t280240 = O2_115063; ({ const Value t280241[] = {b_115072}; invoke(t280240, NM(229), SITE(187423), t280241, uint32_t(1)); }); }), Value(1.0)); set(f3_115073, NM(1145), t280242, SITE(187424)); t280242; });
(void)({ const bool t280243 = !equal(get(b_115072, NM(507), SITE(187425)), null); set(f3_115073, NM(862), Value(t280243), SITE(187426)); t280243; });
if (!truthy(get(b_115072, NM(1077), SITE(187427)))) {
{
(void)({ const Value t280244 = get(b_115072, NM(0), SITE(187428)); set(f3_115073, NM(0), t280244, SITE(187429)); t280244; });
(void)({ const Value t280245 = get(get(b_115072, NM(302), SITE(187430)), NM(38), SITE(187431)); set(f3_115073, NM(38), t280245, SITE(187432)); t280245; });
(void)({ const Value t280246 = get(b_115072, NM(2027), SITE(187433)); set(f3_115073, NM(2027), t280246, SITE(187434)); t280246; });
(void)({ const Value t280247 = get(b_115072, NM(392), SITE(187435)); set(f3_115073, NM(392), t280247, SITE(187436)); t280247; });
}
}
}
} }
if (truthy(({ const bool t280251 = equal(get(W9_115060, NM(1913), SITE(187437)), TX(2897)); !t280251 ? Value(t280251) : ({ const bool t280250 = !equal(get(m3_115061, NM(507), SITE(187438)), null); t280250 ? Value(t280250) : ({ const Value t280249 = get(m3_115061, NM(143), SITE(187439)); !truthy(t280249) ? t280249 : Value((less(get(m3_115061, NM(296), SITE(187440)), Value(1.0), 0) || (({ Value t280248 = get(W9_115060, NM(174), SITE(187441)); (num(t280248) - num(get(m3_115061, NM(3775), SITE(187442)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t280252 = TX(2896); set(W9_115060, NM(1913), t280252, SITE(187443)); t280252; });
(void)({ const Value t280254 = ({ const Value t280253 = self; invoke(t280253, NM(2087), SITE(187444), nullptr, uint32_t(0)); }); set(W9_115060, NM(2087), t280254, SITE(187445)); t280254; });
}
} else {
if (truthy(({ const Value t280255 = get(W9_115060, NM(2087), SITE(187446)); !truthy(t280255) ? t280255 : Value(!truthy(get(get(W9_115060, NM(2087), SITE(187447)), NM(2378), SITE(187448)))); }))) {
{
Value r4_115074 = ({ const Value t280256 = self; invoke(t280256, NM(2087), SITE(187449), nullptr, uint32_t(0)); });
if (truthy(({ const Value t280259 = get(r4_115074, NM(2378), SITE(187450)); truthy(t280259) ? t280259 : Value((Jmod(num(({ const Value t280258 = add(({ const Value t280257 = get(self, NM(4336), SITE(187451)); truthy(t280257) ? t280257 : Value(0.0); }), Value(1.0)); set(self, NM(4336), t280258, SITE(187452)); t280258; })), 30.0) == 0.0)); }))) {
(void)({ const Value t280260 = r4_115074; set(W9_115060, NM(2087), t280260, SITE(187453)); t280260; });
}
}
}
}
return undefined;
}
// lines 172510
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value x_115204 = c[0]; 
return ({ Arr* t280371 = array(13); t280371->push(listed({TX(2), TX(15315)})); t280371->push(listed({TX(14949), TX(15316), TX(14048)})); t280371->push(listed({TX(248), TX(15317)})); t280371->push(listed({TX(2651), TX(15318), TX(15319)})); spread(t280371, (truthy(({ const Value t280372[] = {x_115204}; call(G.told3_5713, undefined, t280372, uint32_t(1)); })) ? listed({listed({TX(2651), TX(15320), TX(117)})}) : (equal(get(get(x_115204, NM(116), SITE(187639)), NM(2210), SITE(187640)), TX(3233)) ? listed({listed({TX(2651), TX(15321), TX(117)})}) : (truthy(get(get(x_115204, NM(116), SITE(187637)), NM(2210), SITE(187638))) ? listed({listed({TX(2651), TX(15322), TX(117)})}) : Value(array()))))); t280371->push(listed({TX(14949), TX(15323), TX(4837)})); spread(t280371, (truthy(get(get(x_115204, NM(116), SITE(187641)), NM(4338), SITE(187642))) ? listed({listed({TX(2), TX(15324)}), listed({TX(2651), TX(15325), TX(15326)}), listed({TX(2), TX(15327)}), listed({TX(2651), TX(15328), TX(15329)})}) : listed({listed({TX(248), TX(15330)}), listed({TX(2), TX(15331)}), listed({TX(2651), TX(15332), TX(15329)}), listed({TX(2651), TX(15333), TX(15329)}), listed({TX(2651), TX(15334), TX(6779)}), listed({TX(2651), TX(15335), TX(6779)})}))); t280371->push(listed({TX(248), TX(15336)})); t280371->push(listed({TX(2651), TX(15337), TX(117)})); t280371->push(listed({TX(2651), TX(15338), TX(117)})); t280371->push(listed({TX(248), TX(15339)})); t280371->push(listed({TX(2), TX(15340)})); t280371->push(listed({TX(2651), TX(15341), TX(117)})); Value{t280371}; });
}
// act 172612
Value w20270(const Call& c) { (void)c;     Value x_115227 = c[0]; Value k_115228 = c[1]; 
(void)({ const double t280388 = 1.0; set(get(x_115227, NM(116), SITE(187663)), NM(2232), Value(t280388), SITE(187664)); t280388; });
if (equal(k_115228, TX(2897))) {
(void)({ const double t280389 = 1.0; set(get(x_115227, NM(116), SITE(187665)), NM(2230), Value(t280389), SITE(187666)); t280389; });
}
return undefined;
}
// lines 172660
Value w20291(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15473)}), listed({TX(15230), TX(15474), TX(14974)}), listed({TX(2), TX(15475)}), listed({TX(15476), TX(15477), TX(15478)}), listed({TX(248), TX(1400)}), listed({TX(2), TX(15479)}), listed({TX(248), TX(15480)}), listed({TX(2679), TX(15481), TX(15482)}), listed({TX(2679), TX(15483), TX(15484)}), listed({TX(2679), TX(15485), TX(15486)})});
}
// act 172904
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value x_115310 = c[0]; Value k_115311 = c[1]; Value D11_115312 = c[2]; 
if (!truthy(get(get(get(x_115310, NM(103), SITE(187774)), NM(2212), SITE(187775)), NM(101), SITE(187776)))) {
(void)({ const Value t280462 = TX(3240); set(get(get(x_115310, NM(103), SITE(187777)), NM(2212), SITE(187778)), NM(101), t280462, SITE(187779)); t280462; });
}
if (equal(k_115311, TX(15748))) {
{
(void)({ const double t280463 = 0.0; set(get(x_115310, NM(116), SITE(187780)), NM(1899), Value(t280463), SITE(187781)); t280463; });
(void)({ const Value t280464 = D11_115312; ({ const Value t280465[] = {get(x_115310, NM(103), SITE(187782)), TX(14995)}; invoke(t280464, NM(2267), SITE(187783), t280465, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t280466[] = {x_115310}; call(G.moved_5715, undefined, t280466, uint32_t(1)); }))) {
(void)({ const Value t280467 = D11_115312; ({ const Value t280468[] = {get(x_115310, NM(103), SITE(187784))}; invoke(t280467, NM(2744), SITE(187785), t280468, uint32_t(1)); }); });
}
return undefined;
}
// function 173094
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value x_115371 = c[0]; 
return Value(!truthy(({ const Value t280510[] = {x_115371}; call(G.open8_5727, undefined, t280510, uint32_t(1)); })));
}
// function 173886
Value w20495(const Call& c) { (void)c;   const Value f3_115504 = c.fn->held_()[0];  Value x_115505 = c[0]; 
return Value(equal(get(x_115505, NM(116), SITE(188023)), f3_115504));
}
// ok 174526
Value w20637(const Call& c) { (void)c;     Value s2_115743 = c[0]; 
return ({ const Value t281123 = get(s2_115743, NM(1516), SITE(188351)); ({ const Value t281124[] = {Value(function(w20638, "", 1, {s2_115743}, 2))}; invoke(t281123, NM(73), SITE(188352), t281124, uint32_t(1)); }); });
}
// function 174535
Value w20659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value c2_115755 = c[0]; 
return ({ const Value t281146[] = {s2_115754, c2_115755}; call(G.fit2_5935, undefined, t281146, uint32_t(2)); });
}
// function 174540
Value w20685(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115770 = c.fn->held_()[0];  Value c2_115771 = c[0]; 
return ({ const Value t281187 = ({ const Value t281184[] = {s2_115770, c2_115771}; call(G.fit2_5935, undefined, t281184, uint32_t(2)); }); !truthy(t281187) ? t281187 : ({ const Value t281185 = get(c2_115771, NM(2147), SITE(188405)); ({ const Value t281186[] = {Value(function(w20686, "", 1, {}, 2))}; invoke(t281185, NM(73), SITE(188406), t281186, uint32_t(1)); }); }); });
}
// ok 174546
Value w20695(const Call& c) { (void)c;      
return Value(true);
}
// need2 174653
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_115786 = c[0]; Value why_115787 = c[1]; 
return ({ const Value t281204 = ok2_115786; truthy(t281204) ? t281204 : ({ const Value t281203[] = {why_115787}; call(G.stop_5942, undefined, t281203, uint32_t(1)); }); });
}
// haggle 174709
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115819 = c[0]; Value id_115820 = c[1]; 
(void)({ const Value t281293[] = {s2_115819}; call(G.free2_5944, undefined, t281293, uint32_t(1)); });
Value l_115821 = ({ const Value t281294 = get(s2_115819, NM(1318), SITE(188485)); ({ const Value t281295[] = {Value(function(w20717, "", 1, {id_115820}, 2))}; invoke(t281294, NM(208), SITE(188486), t281295, uint32_t(1)); }); });
(void)({ const Value t281296[] = {({ const Value t281297 = l_115821; !truthy(t281297) ? t281297 : Value(!truthy(get(l_115821, NM(2332), SITE(188487)))); }), TX(16028)}; call(G.need2_5943, undefined, t281296, uint32_t(2)); });
(void)({ const bool t281298 = true; set(l_115821, NM(2332), Value(t281298), SITE(188488)); t281298; });
Value b_115822 = ({ const Value t281299[] = {get(get(l_115821, NM(1146), SITE(188489)), NM(532), SITE(188490))}; call(G.baseOf2_5840, undefined, t281299, uint32_t(1)); }); Value seen4_115823 = ({ Arr* t281300 = array(1); spread(t281300, ({ const Value t281301[] = {({ Arr* t281302 = array(2); spread(t281302, get(l_115821, NM(2131), SITE(188491))); spread(t281302, ({ const Value t281306 = ({ Value t281304; t281304 = ({ const Value t281305 = get(l_115821, NM(2331), SITE(188492)); if (t281305.none()) goto L281303; get(t281305, NM(4364), SITE(188493)); }); L281303: t281304; }); truthy(t281306) ? t281306 : Value(array()); })); Value{t281302}; })}; construct(global(NM(306), SITE(188494)), t281301, uint32_t(1)); })); Value{t281300}; }); Value arg_115824 = ({ const Value t281307[] = {({ const Value t281308 = seen4_115823; ({ const Value t281309[] = {Value(function(w20718, "", 1, {b_115822}, 2))}; invoke(t281308, NM(16), SITE(188495), t281309, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281307, uint32_t(1)); }); double room9_115825 = (equal(get(l_115821, NM(2297), SITE(188497)), TX(3489)) ? 0.02 : (equal(get(l_115821, NM(2297), SITE(188496)), TX(265)) ? 0.08 : 0.01));
double floor9_115826 = (f5778(get(l_115821, NM(1146), SITE(188498))) * 0.96); Value to2_115827 = ({ const Value t281310[] = {Value(Jmax(floor9_115826, ({ double t281313 = ({ Value t281312 = get(l_115821, NM(751), SITE(188499)); (num(t281312) * (1.0 - (room9_115825 * num(({ const Value t281311[] = {s2_115819, Value(0.6), Value(1.2)}; call(G.between5_5762, undefined, t281311, uint32_t(3)); }))))); }); (t281313 - (num(arg_115824) * (equal(get(l_115821, NM(2297), SITE(188500)), TX(3489)) ? 0.5 : 0.9))); })))}; call(G.round52_5757, undefined, t281310, uint32_t(1)); });
if (truthy(({ const Value t281316 = ({ const bool t281315 = equal(get(l_115821, NM(2297), SITE(188501)), TX(3489)); !t281315 ? Value(t281315) : ({ const Value t281314[] = {s2_115819, Value(0.25)}; call(G.hit_5763, undefined, t281314, uint32_t(2)); }); }); !truthy(t281316) ? t281316 : Value(!truthy(arg_115824)); }))) {
{
(void)({ const double t281317 = 0.0; set(l_115821, NM(1091), Value(t281317), SITE(188502)); t281317; });
(void)({ const bool t281318 = true; set(l_115821, NM(1144), Value(t281318), SITE(188503)); t281318; });
(void)({ const Value t281321 = ({ const Value t281319 = get(s2_115819, NM(1318), SITE(188504)); ({ const Value t281320[] = {Value(function(w20719, "", 1, {l_115821}, 2))}; invoke(t281319, NM(70), SITE(188505), t281320, uint32_t(1)); }); }); set(s2_115819, NM(1318), t281321, SITE(188506)); t281321; });
(void)({ const Value t281322[] = {s2_115819, glue({TX(16029), ({ const Value t281323[] = {get(get(l_115821, NM(1146), SITE(188507)), NM(532), SITE(188508))}; call(G.a_5785, undefined, t281323, uint32_t(1)); }), TX(16030)})}; call(G.note_5833, undefined, t281322, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t281325 = equal(get(l_115821, NM(2297), SITE(188509)), TX(265)); !t281325 ? Value(t281325) : ({ const Value t281324[] = {s2_115819, Value(0.12)}; call(G.hit_5763, undefined, t281324, uint32_t(2)); }); }))) {
{
(void)({ const Value t281328 = ({ const Value t281326 = get(s2_115819, NM(1318), SITE(188510)); ({ const Value t281327[] = {Value(function(w20720, "", 1, {l_115821}, 2))}; invoke(t281326, NM(70), SITE(188511), t281327, uint32_t(1)); }); }); set(s2_115819, NM(1318), t281328, SITE(188512)); t281328; });
(void)({ const Value t281329[] = {s2_115819, glue({TX(16031), ({ const Value t281330[] = {get(get(l_115821, NM(1146), SITE(188513)), NM(532), SITE(188514))}; call(G.a_5785, undefined, t281330, uint32_t(1)); }), TX(16032)})}; call(G.note_5833, undefined, t281329, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t281331 = get(l_115821, NM(751), SITE(188515)); set(l_115821, NM(1313), t281331, SITE(188516)); t281331; });
(void)({ const double t281332 = Jmin(num(get(l_115821, NM(751), SITE(188517))), num(to2_115827)); set(l_115821, NM(751), Value(t281332), SITE(188518)); t281332; });
return undefined;
}
// function 175311
Value w20779(const Call& c) { (void)c;     Value x_116019 = c[0]; 
return Value(!truthy(get(x_116019, NM(2131), SITE(189164))));
}
// finalName 175467
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value i_116085 = c[0]; Value f3_116086 = c[1]; 
Value w_116087 = (truthy(({ const Value t282425[] = {i_116085}; call(G.bikey_5781, undefined, t282425, uint32_t(1)); })) ? (equal(({ const Value t282424[] = {i_116085}; call(G.bodyOf_127, undefined, t282424, uint32_t(1)); }), Value(12.0)) ? TX(16233) : TX(16234)) : TX(2));
return (truthy(w_116087) ? element(made(SHAPE(2841), {add(TX(16235), w_116087), add(TX(16236), w_116087), add(TX(16237), w_116087)}), f3_116086) : element(made(SHAPE(2841), {TX(16238), TX(16239), TX(16240)}), f3_116086));
}
// table 176814
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116487 = c[0]; 
return made(SHAPE(2908), {TX(1113), TX(3963), TX(16687), G.SCREENS_6016, ({ const Value t283999 = ({ const Value t283997 = global(NM(50), SITE(190958)); ({ const Value t283998[] = {G.CLASSES_5803}; invoke(t283997, NM(112), SITE(190959), t283998, uint32_t(1)); }); }); ({ const Value t284000[] = {Value(function(w21008, "", 1, {s2_116487}, 2))}; invoke(t283999, NM(16), SITE(190960), t284000, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(16688), (truthy(lengthOf(get(s2_116487, NM(2294), SITE(190964)), SITE(190965))) ? add(({ const Value t284003 = ({ const Value t284001 = get(s2_116487, NM(2294), SITE(190961)); ({ const Value t284002[] = {Value(function(w21010, "", 1, {}, 2))}; invoke(t284001, NM(16), SITE(190962), t284002, uint32_t(1)); }); }); ({ const Value t284004[] = {TX(3039)}; invoke(t284003, NM(17), SITE(190963), t284004, uint32_t(1)); }); }), TX(2884)) : TX(16689)), Value(array())}), made(SHAPE(850), {TX(16690), ({ const Value t284011 = ({ const Value t284009 = ({ const Value t284007 = ({ const Value t284005 = global(NM(50), SITE(190966)); ({ const Value t284006[] = {get(s2_116487, NM(1224), SITE(190967))}; invoke(t284005, NM(71), SITE(190968), t284006, uint32_t(1)); }); }); ({ const Value t284008[] = {Value(function(w21011, "", 1, {}, 2))}; invoke(t284007, NM(16), SITE(190969), t284008, uint32_t(1)); }); }); ({ const Value t284010[] = {TX(3039)}; invoke(t284009, NM(17), SITE(190970), t284010, uint32_t(1)); }); }); truthy(t284011) ? t284011 : TX(16689); }), Value(array())})})});
}
// known 176875
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116541 = c[0]; 
return ({ const Value t284119 = G.TALE_6025; ({ const Value t284120[] = {s2_116541}; invoke(t284119, NM(833), SITE(191069), t284120, uint32_t(1)); }); });
}
// run 176896
Value w21053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t284147; t284147 = ({ const Value t284148 = get(get(get(self, NM(3876), SITE(191088)), NM(863), SITE(191089)), NM(654), SITE(191090)); if (t284148.none()) goto L284146; get(t284148, NM(563), SITE(191091)); }); L284146: t284147; });
}
// function 177894
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116815 = c[0]; 
double a2_116816 = ({ double t284918 = (std::sin((num(get(c2_116815, NM(174), SITE(192100))) * 1.1)) * 0.05); (t284918 + (({ Value t284917 = ({ const Value t284916 = get(get(c2_116815, NM(103), SITE(192101)), NM(1852), SITE(192102)); truthy(t284916) ? t284916 : Value(0.0); }); (num(t284917) * std::sin((num(get(c2_116815, NM(174), SITE(192103))) * 5.0))); }) * 0.4)); }); double L5_116817 = 1.05; double top3_116818 = Jmax(0.0, ({ Value t284920 = get(get(c2_116815, NM(806), SITE(192104)), NM(456), SITE(192105)); (num(t284920) - ({ double t284919 = G.HIGH7_6049; (t284919 * num(get(get(c2_116815, NM(806), SITE(192106)), NM(152), SITE(192107)))); })); })); Value X0_116819 = ({ const Value t284921 = c2_116815; ({ const Value t284922[] = {get(get(c2_116815, NM(892), SITE(192108)), NM(1672), SITE(192109))}; invoke(t284921, NM(481), SITE(192110), t284922, uint32_t(1)); }); });
(void)({ const Value t284923 = get(c2_116815, NM(124), SITE(192111)); ({ const Value t284924[] = {X0_116819, Value(top3_116818), Value(function(w21160, "", 1, {Value(L5_116817), c2_116815, Value(a2_116816)}, 2))}; invoke(t284923, NM(81), SITE(192112), t284924, uint32_t(3)); }); });
(void)({ Value t284927 = get(c2_116815, NM(103), SITE(192119)); ({ const Value t284926 = listed({add(get(get(c2_116815, NM(892), SITE(192113)), NM(1672), SITE(192114)), Value((std::sin(a2_116816) * 1.2))), Value(((({ double t284925 = (num(get(get(c2_116815, NM(806), SITE(192115)), NM(456), SITE(192116))) - top3_116818); (t284925 / num(get(get(c2_116815, NM(806), SITE(192117)), NM(152), SITE(192118)))); }) - L5_116817) - 0.2))}); set(t284927, NM(4390), t284926, SITE(192120)); t284926; }); });
return undefined;
}
// function 178097
Value w21187(const Call& c) { (void)c;   const Value n3_116880 = c.fn->held_()[0]; const Value p_116887 = c.fn->held_()[1]; const Value paper2_116881 = c.fn->held_()[2];  Value w_116917 = c[0]; Value i_116918 = c[1]; 
if (less(n3_116880, Value((0.5 + (0.2 * num(i_116918)))), 0)) {
return undefined;
}
Value r4_116919 = add(get(w_116917, NM(61), SITE(192386)), Value(0.025));
(void)({ const Value t285214 = p_116887; ({ const Value t285215[] = {get(w_116917, NM(7), SITE(192387)), get(w_116917, NM(61), SITE(192388)), Value(function(w21188, "", 1, {r4_116919, i_116918, w_116917, paper2_116881}, 2))}; invoke(t285214, NM(638), SITE(192389), t285215, uint32_t(3)); }); });
return undefined;
}
// BEAM 178506
Value w21245(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_6113);
}
// star2 178805
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p_117137 = c[0]; Value t285722 = c[1]; if (t285722.undef()) t285722 = Value(0.0); Value a2_117138 = t285722; 
double R6_117139 = 0.55;
(void)({ const Value t285723 = p_117137; ({ const Value t285724[] = {Value(0.0), Value(0.0), Value(0.3), TX(667)}; invoke(t285723, NM(171), SITE(192814), t285724, uint32_t(4)); }); });
{ double n3_117140 = 0.0;
for (; (n3_117140 < 9.0); (n3_117140 = (n3_117140 + 1.0))) {
(void)({ const Value t285726 = p_117137; ({ const Value t285727[] = {Value(0.0), Value(0.0), Value(function(w21302, "", 1, {Value(R6_117139)}, 2)), add(Value((({ double t285728 = n3_117140; (t285728 * num(G.TAU73_6099)); }) / 9.0)), a2_117138)}; invoke(t285726, NM(638), SITE(192815), t285727, uint32_t(4)); }); });
} }
(void)({ const Value t285729 = p_117137; ({ const Value t285730[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t285731 = p_117137; ({ const Value t285732[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1849)})}; invoke(t285731, NM(127), SITE(192816), t285732, uint32_t(7)); }); })}; invoke(t285729, NM(171), SITE(192817), t285730, uint32_t(4)); }); });
{ double n3_117144 = 0.0;
for (; (n3_117144 < 9.0); (n3_117144 = (n3_117144 + 1.0))) {
(void)({ const Value t285734 = p_117137; ({ const Value t285735[] = {Value((std::cos((({ double t285736 = n3_117144; (t285736 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t285737 = n3_117144; (t285737 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value(0.011), TX(12087), Value(0.0)}; invoke(t285734, NM(171), SITE(192818), t285735, uint32_t(5)); }); });
} }
(void)({ const Value t285738 = p_117137; ({ const Value t285739[] = {Value(0.0), Value(0.0), Value(0.09), TX(1833)}; invoke(t285738, NM(171), SITE(192819), t285739, uint32_t(4)); }); });
(void)({ const Value t285740 = p_117137; ({ const Value t285741[] = {Value(0.0), Value(0.0), Value(0.035), TX(12079)}; invoke(t285740, NM(171), SITE(192820), t285741, uint32_t(4)); }); });
return undefined;
}
// under9 178846
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value p_117154 = c[0]; Value t285788 = c[1]; if (t285788.undef()) t285788 = Value(object()); Value s2_117155 = t285788; 
(void)({ const Value t285789 = p_117154; ({ const Value t285790[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t285789, NM(239), SITE(192841), t285790, uint32_t(3)); }); });
(void)({ const Value t285791 = p_117154; ({ const Value t285792[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12118)}; invoke(t285791, NM(61), SITE(192842), t285792, uint32_t(5)); }); });
for (Walk t285793(listed({Value(0.12), Value(0.62)})); t285793.next();) { Value a2_117157 = t285793.now();
(void)({ const Value t285794 = p_117154; ({ const Value t285795[] = {a2_117157, Value(0.05), Value(0.05), G.IRON_6119}; invoke(t285794, NM(171), SITE(192843), t285795, uint32_t(4)); }); });
}
Value c2_117156 = ({ const Value t285796 = get(s2_117155, NM(186), SITE(192844)); truthy(t285796) ? t285796 : TX(16870); });
(void)({ const Value t285797 = p_117154; ({ const Value t285798[] = {TX(16871), ({ const Value t285799 = p_117154; ({ const Value t285800[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16872)}), listed({Value(1.0), c2_117156})}; invoke(t285799, NM(127), SITE(192845), t285800, uint32_t(6)); }); })}; invoke(t285797, NM(473), SITE(192846), t285798, uint32_t(2)); }); });
(void)({ const Value t285801[] = {p_117154, listed({TX(16873), TX(16874), TX(16875)})}; call(G.folds_6128, undefined, t285801, uint32_t(2)); });
if (truthy(get(s2_117155, NM(167), SITE(192847)))) {
(void)({ const Value t285802 = p_117154; ({ const Value t285803[] = {Value(0.4), Value(0.4), Value(function(w21308, "", 1, {s2_117155}, 2)), Value((-0.05))}; invoke(t285802, NM(638), SITE(192848), t285803, uint32_t(4)); }); });
}
return undefined;
}
// function 179369
Value w21365(const Call& c) { (void)c;   const double u_117312 = num(c.fn->held_()[0]);  Value p_117314 = c[0]; 
double L5_117315 = (0.25 + (0.75 * u_117312));
(void)({ const Value t286203 = p_117314; ({ const Value t286204[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_117315))})}), TX(16936), Value(0.003)}; invoke(t286203, NM(117), SITE(193158), t286204, uint32_t(3)); }); });
(void)({ const Value t286205 = p_117314; ({ const Value t286206[] = {Value(0.0), Value((-L5_117315)), Value(0.012), TX(16937), Value(0.0)}; invoke(t286205, NM(171), SITE(193159), t286206, uint32_t(5)); }); });
for (Walk t286207(listed({Value((-1.0)), Value(1.0)})); t286207.next();) { Value d_117316 = t286207.now();
{ double n3_117317 = 0.0;
for (; (n3_117317 < 3.0); (n3_117317 = (n3_117317 + 1.0))) {
(void)({ const Value t286209 = p_117314; ({ const Value t286210[] = {listed({listed({Value(0.0), Value((-L5_117315))}), listed({Value((num(d_117316) * 0.02)), Value((((-L5_117315) + 0.012) - (n3_117317 * 0.01)))}), listed({Value((num(d_117316) * 0.028)), Value((((-L5_117315) - 0.008) - (n3_117317 * 0.01)))})}), TX(16937), Value(0.003)}; invoke(t286209, NM(117), SITE(193160), t286210, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179381
Value w21369(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117328 = c.fn->held_()[0]; const Value t_117330 = c.fn->held_()[1]; const Value pull2_117331 = c.fn->held_()[2]; const Value side8_117332 = c.fn->held_()[3];  Value p2_117334 = c[0]; 
(void)({ const Value t286233 = p2_117334; ({ const Value t286234[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4153)}; invoke(t286233, NM(171), SITE(193170), t286234, uint32_t(4)); }); });
(void)({ const Value t286235 = p2_117334; ({ const Value t286236[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4290)}; invoke(t286235, NM(171), SITE(193171), t286236, uint32_t(4)); }); });
double L5_117335 = (G.BEAM2_6113 - num(hook_117328));
(void)({ const Value t286237[] = {p2_117334, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_117335 - 0.06))))})}; call(G.chain2_2456, undefined, t286237, uint32_t(3)); });
(void)({ const Value t286238 = p2_117334; ({ const Value t286239[] = {Value(0.0), Value((-L5_117335)), Value(0.035), Value((-2.4)), Value(1.6), TX(12082), Value(0.018)}; invoke(t286238, NM(275), SITE(193172), t286239, uint32_t(7)); }); });
double H7_117336 = (G.BEAM2_6113 - 1.02); double j_117337 = Jmod(((num(t_117330) * 1.2) * num(pull2_117331)), 0.09);
for (Walk t286240((truthy(pull2_117331) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t286240.next();) { Value q2_117338 = t286240.now();
{ double n3_117339 = 0.0;
for (; (n3_117339 < std::floor(((H7_117336 - 0.25) / 0.045))); (n3_117339 = (n3_117339 + 1.0))) {
(void)({ const Value t286242 = p2_117334; ({ const Value t286243[] = {Value((num(side8_117332) * num(q2_117338))), Value(({ double t286244 = ((-0.24) - (n3_117339 * 0.045)); (t286244 - Jmod((less(q2_117338, Value(0.1), 1) ? j_117337 : (0.045 - j_117337)), 0.045)); })), Value(0.011), Value(0.0), TX(12178), Value(0.005)}; invoke(t286242, NM(171), SITE(193173), t286243, uint32_t(6)); }); });
} }
}
(void)({ const Value t286245 = p2_117334; ({ const Value t286246[] = {Value((num(side8_117332) * 0.1)), Value(((-H7_117336) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6099, TX(12178), Value(0.008)}; invoke(t286245, NM(275), SITE(193174), t286246, uint32_t(7)); }); });
return undefined;
}
// function 180238
Value w21515(const Call& c) { (void)c;     Value c2_117599 = c[0]; 
if (truthy(({ const Value t286908 = ({ const Value t286906 = listed({TX(628), TX(3638)}); ({ const Value t286907[] = {get(get(c2_117599, NM(892), SITE(193719)), NM(1145), SITE(193720))}; invoke(t286906, NM(443), SITE(193721), t286907, uint32_t(1)); }); }); truthy(t286908) ? t286908 : get(get(c2_117599, NM(103), SITE(193722)), NM(729), SITE(193723)); }))) {
return undefined;
}
{ Box* n3_117600 = box(Value(0.0));
for (bool t286909 = false;; t286909 = true) { if (t286909) { n3_117600 = box(n3_117600->v); (n3_117600->v = Value((num(n3_117600->v) + 1.0)));
 } if (!less(n3_117600->v, Value(4.0), 0)) break;
{
Value u_117601 = ({ Value t286910 = get(c2_117599, NM(174), SITE(193724)); f379(t286910, 0.08, num(n3_117600->v), Value(4.0), undefined); });
(void)({ const Value t286911 = get(c2_117599, NM(124), SITE(193725)); ({ const Value t286912[] = {({ const Value t286913 = c2_117599; ({ const Value t286914[] = {add(get(get(c2_117599, NM(892), SITE(193726)), NM(12), SITE(193727)), Value(0.55))}; invoke(t286913, NM(481), SITE(193728), t286914, uint32_t(1)); }); }), Value(({ Value t286916 = get(get(c2_117599, NM(806), SITE(193729)), NM(456), SITE(193730)); (num(t286916) - ({ double t286915 = (1.95 + (num(u_117601) * 1.5)); (t286915 * num(get(get(c2_117599, NM(806), SITE(193731)), NM(152), SITE(193732)))); })); })), Value(function(w21516, "", 1, {u_117601, c2_117599, Value(reinterpret_cast<uint64_t>(n3_117600), 0)}, 2))}; invoke(t286911, NM(81), SITE(193733), t286912, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 181124
Value w21616(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117850 = c.fn->held_()[0]; const Value t0_117852 = c.fn->held_()[1]; const Value t1_117853 = c.fn->held_()[2]; const double x_117849 = num(c.fn->held_()[3]); const Value P15_117848 = c.fn->held_()[4]; const Value h4_117851 = c.fn->held_()[5];  Value t_117854 = c[0]; 
Value m3_117855 = ({ const Value t287680 = g_117850; ({ const Value t287681[] = {t_117854}; invoke(t287680, NM(81), SITE(194271), t287681, uint32_t(1)); }); }); Value run9_117856 = ({ const Value t287682[] = {t_117854, add(t0_117852, Value(5.9)), add(t0_117852, Value(10.0))}; call(G.on6_6195, undefined, t287682, uint32_t(3)); }); Value a2_117857 = (less(t_117854, t0_117852, 0) ? (truthy(m3_117855) ? add(get(m3_117855, NM(7), SITE(194272)), Value(0.86)) : Value((-99.0))) : Value((less(t_117854, t1_117853, 0) ? (Jmax((x_117849 - 0.35), num(add(get(P15_117848, NM(12), SITE(194273)), Value(0.42)))) + 0.86) : (truthy(m3_117855) ? (num(get(m3_117855, NM(7), SITE(194274))) - 0.86) : (-99.0)))));
return made(SHAPE(2961), {({ const Value t287683 = h4_117851; ({ const Value t287684[] = {t_117854}; invoke(t287683, NM(81), SITE(194275), t287684, uint32_t(1)); }); }), listed({m3_117855}), made(SHAPE(282), {run9_117856}), (less(a2_117857, Value((-90.0)), 1) ? listed({Value(function(w21617, "", 1, {a2_117857, t_117854, run9_117856, t1_117853}, 2))}) : Value(array()))});
}
// function 183416
Value w21873(const Call& c) { (void)c;     Value c2_118532 = c[0]; 
return get(get(c2_118532, NM(678), SITE(195286)), NM(1146), SITE(195287));
}
// function 183480
Value w21893(const Call& c) { (void)c;   const Value front7_118590 = c.fn->held_()[0]; const Value gone2_118591 = c.fn->held_()[1];  Value q3_118594 = c[0]; 
return Value((({ Value t289439 = element(q3_118594, 0.0); less(t289439, Value((num(front7_118590) - 0.1)), 0); }) && ({ Value t289440 = element(q3_118594, 0.0); less(t289440, add(gone2_118591, Value(0.3)), 1); })));
}
// function 183514
Value w21903(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118618 = c.fn->held_()[0];  Value p2_118623 = c[0]; 
return ({ const Value t289520[] = {p2_118623, made(SHAPE(2934), {t_118618, Value((less(t_118618, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2483, undefined, t289520, uint32_t(2)); });
}
// function 183652
Value w21948(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183660
Value w21956(const Call& c) { (void)c;     Value c2_118747 = c[0]; 
return get(c2_118747, NM(1294), SITE(195728));
}
// ends 184507
Value w22052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_119015 = c[0]; 
Value r4_119016 = get(self, NM(563), SITE(196627)); Value w_119017 = ({ const Value t290773[] = {get(self, NM(647), SITE(196628))}; call(G.HOST_6373, undefined, t290773, uint32_t(1)); });
if (truthy(get(r4_119016, NM(1148), SITE(196629)))) {
(void)({ Value t290775; t290775 = ({ const Value t290776 = get(r4_119016, NM(171), SITE(196630)); const Value t290777 = get(t290776, NM(2001), SITE(196631)); if (t290777.none()) goto L290774; ({ const Value t290778[] = {Value(false)}; call(t290777, t290776, t290778, uint32_t(1)); }); }); L290774: t290775; });
}
if (truthy(({ const Value t290779 = get(r4_119016, NM(12), SITE(196632)); !truthy(t290779) ? t290779 : get(self, NM(2584), SITE(196633)); }))) {
{
(void)({ const Value t290780 = null; set(self, NM(563), t290780, SITE(196634)); t290780; });
(void)({ const Value t290785 = made(SHAPE(3023), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3159), ({ const Value t290784 = ({ Value t290783 = ({ const Value t290782 = get(self, NM(2855), SITE(196637)); Value t290781 = get(t290782, NM(2253), SITE(196635)); if (!truthy(t290781)) { t290781 = Value(object()); set(t290782, NM(2253), t290781, SITE(196636)); } t290781; }); f6655(t290783, TX(3159), TX(13), get(get(self, NM(296), SITE(196638)), NM(126), SITE(196639)), undefined); }); truthy(t290784) ? t290784 : TX(17306); })})}), Value(array()), Value(function(w22053, "view", 0, {self}, 2)), Value(function(w22054, "at", 1, {self}, 2))}); set(self, NM(2356), t290785, SITE(196640)); t290785; });
}
} else {
{
(void)({ const Value t290786 = null; set(self, NM(2356), t290786, SITE(196641)); t290786; });
Value l_119021 = (truthy(({ const Value t290790 = get(r4_119016, NM(34), SITE(196647)); truthy(t290790) ? t290790 : get(get(r4_119016, NM(171), SITE(196648)), NM(3113), SITE(196649)); })) ? null : ({ Value t290789 = ({ const Value t290788 = get(self, NM(2855), SITE(196644)); Value t290787 = get(t290788, NM(2253), SITE(196642)); if (!truthy(t290787)) { t290787 = Value(object()); set(t290788, NM(2253), t290787, SITE(196643)); } t290787; }); f6655(t290789, w_119017, TX(2896), get(get(self, NM(296), SITE(196645)), NM(126), SITE(196646)), undefined); }));
if (truthy(({ const Value t290791 = l_119021; !truthy(t290791) ? t290791 : Value(!truthy(cut3_119015)); }))) {
(void)({ const Value t290792 = self; ({ const Value t290793[] = {w_119017, l_119021, Value(0.3)}; invoke(t290792, NM(4408), SITE(196650), t290793, uint32_t(3)); }); });
}
}
}
(void)({ const Value t290794 = get(self, NM(174), SITE(196651)); set(self, NM(4013), t290794, SITE(196652)); t290794; });
(void)({ const Value t290795 = self; invoke(t290795, NM(35), SITE(196653), nullptr, uint32_t(0)); });
(void)({ const Value t290796 = r4_119016; invoke(t290796, NM(1136), SITE(196654), nullptr, uint32_t(0)); });
return undefined;
}
// function 185020
Value w22144(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p2_119313 = c[0]; 
(void)({ const Value t291834 = p2_119313; ({ const Value t291835[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t291834, NM(470), SITE(197696), t291835, uint32_t(6)); }); });
(void)({ const Value t291836[] = {p2_119313, made(SHAPE(3040), {t_119286, Value(1.0), Value(1.0)})}; call(G.robot_2483, undefined, t291836, uint32_t(2)); });
return undefined;
}
// frame 185176
Value w22188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119399 = c[0]; 
Value s2_119400 = get(self, NM(606), SITE(197996)); Value n3_119401 = ({ const Value t292155 = ({ Value t292152; t292152 = ({ const Value t292153 = get(self, NM(3876), SITE(197997)); const Value t292154 = get(t292153, NM(2584), SITE(197998)); if (t292154.none()) goto L292151; call(t292154, t292153, nullptr, uint32_t(0)); }); L292151: t292152; }); !t292155.none() ? t292155 : Value(2.0); });
if (truthy(({ const Value t292161 = ({ const bool t292156 = !truthy(get(get(self, NM(488), SITE(197999)), NM(2017), SITE(198000))); t292156 ? Value(t292156) : get(global(NM(5), SITE(198001)), NM(1167), SITE(198002)); }); truthy(t292161) ? t292161 : ({ Value t292158; t292158 = ({ const Value t292159 = get(self, NM(3876), SITE(198003)); const Value t292160 = get(t292159, NM(3171), SITE(198004)); if (t292160.none()) goto L292157; call(t292160, t292159, nullptr, uint32_t(0)); }); L292157: t292158; }); }))) {
return undefined;
}
(void)({ const Value t292162 = get(self, NM(1122), SITE(198005)); ({ const Value t292163[] = {get(s2_119400, NM(647), SITE(198006))}; invoke(t292162, NM(137), SITE(198007), t292163, uint32_t(1)); }); });
if (!equal(n3_119401, get(s2_119400, NM(2584), SITE(198008)))) {
{
(void)({ const Value t292164 = n3_119401; set(s2_119400, NM(2584), t292164, SITE(198009)); t292164; });
(void)({ const bool t292165 = true; set(self, NM(1398), Value(t292165), SITE(198010)); t292165; });
}
}
if (!truthy(n3_119401)) {
{
Value at19_119403 = ({ const Value t292166 = listed({get(get(self, NM(186), SITE(198011)), NM(3865), SITE(198012)), get(get(self, NM(186), SITE(198013)), NM(3907), SITE(198014))}); invoke(t292166, NM(17), SITE(198015), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1398), SITE(198016))) && equal(at19_119403, get(self, NM(111), SITE(198017))))) {
return undefined;
}
(void)({ const Value t292167 = at19_119403; set(self, NM(111), t292167, SITE(198018)); t292167; });
(void)({ const Value t292168 = s2_119400; ({ const Value t292169[] = {Value(0.000001)}; invoke(t292168, NM(655), SITE(198019), t292169, uint32_t(1)); }); });
(void)({ const Value t292170 = s2_119400; invoke(t292170, NM(2245), SITE(198020), nullptr, uint32_t(0)); });
(void)({ const Value t292171 = s2_119400; invoke(t292171, NM(451), SITE(198021), nullptr, uint32_t(0)); });
(void)({ const bool t292172 = false; set(self, NM(1398), Value(t292172), SITE(198022)); t292172; });
return undefined;
}
}
Value wait_119402 = ({ const Value t292174 = add(({ const Value t292173 = get(self, NM(859), SITE(198023)); truthy(t292173) ? t292173 : Value(0.0); }), dt_119399); set(self, NM(859), t292174, SITE(198024)); t292174; });
if ((!truthy(get(self, NM(1398), SITE(198025))) && less(wait_119402, Value((truthy(({ const Value t292177 = ({ const Value t292176 = ({ const Value t292175 = get(s2_119400, NM(563), SITE(198026)); truthy(t292175) ? t292175 : get(s2_119400, NM(2356), SITE(198027)); }); truthy(t292176) ? t292176 : get(s2_119400, NM(2253), SITE(198028)); }); truthy(t292177) ? t292177 : Value(!truthy(get(get(s2_119400, NM(1464), SITE(198029)), NM(757), SITE(198030)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t292178 = 0.0; set(self, NM(859), Value(t292178), SITE(198031)); t292178; });
(void)({ const bool t292179 = false; set(self, NM(1398), Value(t292179), SITE(198032)); t292179; });
(void)({ const Value t292180 = s2_119400; ({ const Value t292181[] = {wait_119402}; invoke(t292180, NM(655), SITE(198033), t292181, uint32_t(1)); }); });
(void)({ const Value t292182 = s2_119400; invoke(t292182, NM(451), SITE(198034), nullptr, uint32_t(0)); });
if (({ bool t292185 = !!truthy(get(s2_119400, NM(563), SITE(198035))); !equal(Value(t292185), ({ const Value t292183 = get(get(self, NM(488), SITE(198036)), NM(18), SITE(198037)); ({ const Value t292184[] = {TX(17354)}; invoke(t292183, NM(2097), SITE(198038), t292184, uint32_t(1)); }); })); })) {
(void)({ const Value t292186 = self; invoke(t292186, NM(2184), SITE(198039), nullptr, uint32_t(0)); });
}
return undefined;
}
// round 185507
Value w22236(const Call& c) { Globals& G = *now_; (void)c;     Value d_119529 = c[0]; 
return made(SHAPE(2974), {TX(17387), listed({({ const Value t292381[] = {d_119529, Value(function(w22237, "", 1, {d_119529}, 2))}; call(G.scene2_6399, undefined, t292381, uint32_t(2)); })})});
}
// step 185818
Value w22281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_119640 = c[0]; 
if (!truthy(({ const Value t292612 = self; invoke(t292612, NM(1293), SITE(198381), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_119641 = get(self, NM(563), SITE(198382)); Value a2_119642 = get(r4_119641, NM(125), SITE(198383));
(void)({ const Value t292613[] = {dt_119640}; call(superGet(HOMECLASS, NM(655), false, self), self, t292613, uint32_t(1)); });
if (truthy(({ const Value t292616 = ({ const Value t292614 = get(r4_119641, NM(1159), SITE(198384)); !truthy(t292614) ? t292614 : Value(less(a2_119642, get(r4_119641, NM(1159), SITE(198385)), 0)); }); !truthy(t292616) ? t292616 : Value(({ Value t292615 = get(r4_119641, NM(125), SITE(198386)); less(t292615, get(r4_119641, NM(1159), SITE(198387)), 3); })); }))) {
(void)({ Value t292618; t292618 = ({ const Value t292619 = get(self, NM(4045), SITE(198388)); const Value t292620 = get(t292619, NM(2001), SITE(198389)); if (t292620.none()) goto L292617; ({ const Value t292621[] = {Value(false)}; call(t292620, t292619, t292621, uint32_t(1)); }); }); L292617: t292618; });
}
return undefined;
}
// lamps 186068
Value w22329(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119782 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6447, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6447, Value(0.55)})});
}
// lit8 186318
double f22352(double a2_119927, Value y_119928) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119927 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119928) - 1.4), 2.0) / 7.0))))));
}
// over 186635
Value w22399(const Call& c) { Globals& G = *now_; (void)c;     Value p_120127 = c[0]; Value c2_120128 = c[1]; 
(void)({ const Value t293879 = ({ Arr* t293878 = array(1); spread(t293878, TX(17608)); Value{t293878}; }); ({ const Value t293880[] = {Value(function(w22400, "", 2, {c2_120128, p_120127}, 2))}; invoke(t293879, NM(21), SITE(199128), t293880, uint32_t(1)); }); });
Value G23_120129 = ({ const Value t293881 = G.bank6_6488; ({ const Value t293882[] = {c2_120128}; invoke(t293881, NM(292), SITE(199129), t293882, uint32_t(1)); }); });
if (less(G23_120129, Value(0.01), 1)) {
(void)({ const Value t293883 = p_120127; ({ const Value t293884[] = {Value((0.5 * num(G23_120129))), Value(function(w22402, "", 1, {}, 2))}; invoke(t293883, NM(1200), SITE(199130), t293884, uint32_t(2)); }); });
}
for (Walk t293885(listed({Value((-5.25)), Value(4.98)})); t293885.next();) { Value a2_120138 = t293885.now();
{
(void)({ const Value t293886 = p_120127; ({ const Value t293887[] = {listed({listed({Value((num(a2_120138) - 0.2)), Value(3.95)}), listed({Value((num(a2_120138) - 0.14)), Value(4.36)}), listed({add(a2_120138, Value(0.14)), Value(4.36)}), listed({add(a2_120138, Value(0.2)), Value(3.95)})}), TX(17609), Value(0.0)}; invoke(t293886, NM(124), SITE(199131), t293887, uint32_t(3)); }); });
(void)({ const Value t293888 = p_120127; ({ const Value t293889[] = {a2_120138, Value(4.15), Value(1.3), G.WARM27_6447, Value(0.5)}; invoke(t293888, NM(470), SITE(199132), t293889, uint32_t(5)); }); });
}
}
Value w_120130 = (({ Value t293892 = get(c2_120128, NM(174), SITE(199134)); less(t293892, Value(G.COME_6481), 1); }) ? ({ const Value t293890 = G.bank6_6488; ({ const Value t293891[] = {c2_120128}; invoke(t293890, NM(762), SITE(199133), t293891, uint32_t(1)); }); }) : null);
if (truthy(({ Value t293894; t293894 = ({ const Value t293895 = w_120130; if (t293895.none()) goto L293893; get(t293895, NM(446), SITE(199135)); }); L293893: t293894; }))) {
(void)({ const Value t293896 = p_120127; ({ const Value t293897[] = {get(w_120130, NM(481), SITE(199136)), Value((-0.42)), Value(function(w22403, "", 1, {}, 2))}; invoke(t293896, NM(638), SITE(199137), t293897, uint32_t(3)); }); });
}
return undefined;
}
// inked 186688
Value w22409(const Call& c) { (void)c;     Value p_120147 = c[0]; Value L5_120148 = c[1]; Value u_120149 = c[2]; Value col_120150 = c[3]; Value w_120151 = c[4]; 
double all6_120152 = 0.0; Box* was_120153 = box(null);
Value len3_120154 = Value(array());
for (Walk t293917(L5_120148); t293917.next();) { Value q2_120157 = t293917.now();
{
double d_120158 = (truthy(({ const Value t293921 = q2_120157; !truthy(t293921) ? t293921 : was_120153->v; })) ? ({ double t293920 = ({ Value t293918 = element(q2_120157, 0.0); (num(t293918) - num(element(was_120153->v, 0.0))); }); Jhypot(t293920, ({ Value t293919 = element(q2_120157, 1.0); (num(t293919) - num(element(was_120153->v, 1.0))); })); }) : 0.0);
(void)({ const Value t293922 = len3_120154; ({ const Value t293923[] = {Value(d_120158)}; invoke(t293922, NM(2), SITE(199146), t293923, uint32_t(1)); }); });
(void)(all6_120152 = (all6_120152 + d_120158));
(void)(was_120153->v = ({ const Value t293924 = q2_120157; truthy(t293924) ? t293924 : null; }));
}
}
Box* left_120155 = box(Value((all6_120152 * num(u_120149)))); Box* tip2_120156 = box(element(L5_120148, 0.0));
(void)(was_120153->v = null);
(void)({ const Value t293925 = get(p_120147, NM(7), SITE(199147)); invoke(t293925, NM(119), SITE(199148), nullptr, uint32_t(0)); });
(void)({ const Value t293926 = L5_120148; ({ const Value t293927[] = {Value(function(w22410, "", 2, {Value(reinterpret_cast<uint64_t>(was_120153), 0), Value(reinterpret_cast<uint64_t>(left_120155), 0), p_120147, len3_120154, Value(reinterpret_cast<uint64_t>(tip2_120156), 0)}, 2))}; invoke(t293926, NM(21), SITE(199149), t293927, uint32_t(1)); }); });
(void)({ const Value t293928 = col_120150; set(get(p_120147, NM(7), SITE(199150)), NM(289), t293928, SITE(199151)); t293928; });
(void)({ Value t293930 = get(p_120147, NM(7), SITE(199153)); ({ const double t293929 = Jmax(num(w_120151), (0.8 / num(get(p_120147, NM(152), SITE(199152))))); set(t293930, NM(290), Value(t293929), SITE(199154)); t293929; }); });
(void)({ Value t293933 = get(p_120147, NM(7), SITE(199157)); ({ const Value t293932 = ({ const Value t293931 = TX(225); set(get(p_120147, NM(7), SITE(199155)), NM(325), t293931, SITE(199156)); t293931; }); set(t293933, NM(303), t293932, SITE(199158)); t293932; }); });
if (less(u_120149, Value(0.0), 1)) {
(void)({ const Value t293934 = get(p_120147, NM(7), SITE(199159)); invoke(t293934, NM(291), SITE(199160), nullptr, uint32_t(0)); });
}
return tip2_120156->v;
}
// plant 187332
Value w22465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294869 = self; needObject(t294869); Value x_120440 = get(t294869, NM(7), SITE(200102)); Value L5_120441 = get(t294869, NM(207), SITE(200103)); Value T6_120442 = get(t294869, NM(807), SITE(200104)); Value P15_120443 = get(L5_120441, NM(2962), SITE(200105)); Value r4_120444 = get(L5_120441, NM(647), SITE(200106)); Value p_120445 = ({ const Value t294870[] = {x_120440, r4_120444}; construct(G.Pen5_6492, t294870, uint32_t(2)); });
(void)({ const Value t294871 = p_120445; ({ const Value t294872[] = {Value(({ Value t294875 = ({ Value t294873 = get(P15_120443, NM(7), SITE(200107)); add(t294873, get(P15_120443, NM(4), SITE(200108))); }); (num(t294875) - (num(r4_120444) * (({ Value t294874 = get(get(L5_120441, NM(2962), SITE(200109)), NM(4), SITE(200110)); less(t294874, Value((num(get(get(L5_120441, NM(2962), SITE(200111)), NM(140), SITE(200112))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t294877 = ({ Value t294876 = get(P15_120443, NM(8), SITE(200113)); add(t294876, get(P15_120443, NM(140), SITE(200114))); }); add(t294877, Value((num(r4_120444) * 0.046))); }), Value(function(w22466, "", 1, {T6_120442}, 2))}; invoke(t294871, NM(81), SITE(200115), t294872, uint32_t(3)); }); });
return undefined;
}
// pack 188003
Value w22573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120838 = c[0]; Value a2_120839 = c[1]; Value b_120840 = c[2]; Value n3_120841 = c[3]; Value held6_120842 = c[4]; 
(void)({ const Value t295808 = p_120838; ({ const Value t295809[] = {Value((num(a2_120839) - 0.078)), b_120840, Value(0.156), Value(0.021), ({ const Value t295810 = p_120838; ({ const Value t295811[] = {Value(0.0), b_120840, Value(0.0), add(b_120840, Value(0.021)), listed({Value(0.0), TX(17788)}), listed({Value(1.0), TX(17789)})}; invoke(t295810, NM(127), SITE(200767), t295811, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t295808, NM(61), SITE(200768), t295809, uint32_t(8)); }); });
{ double i_120843 = 1.0;
for (; (i_120843 < 5.0); (i_120843 = (i_120843 + 1.0))) {
(void)({ const Value t295813 = p_120838; ({ const Value t295814[] = {listed({listed({Value((num(a2_120839) - 0.075)), add(b_120840, Value((i_120843 * 0.0042)))}), listed({add(a2_120839, Value(0.075)), add(b_120840, Value((i_120843 * 0.0042)))})}), TX(17790), Value(0.0008)}; invoke(t295813, NM(117), SITE(200769), t295814, uint32_t(3)); }); });
} }
(void)({ const Value t295815 = p_120838; ({ const Value t295816[] = {Value(({ double t295818 = (num(a2_120839) - 0.012); (t295818 + (truthy(held6_120842) ? 0.0 : ((num(({ const Value t295817[] = {Value(9.0), n3_120841}; call(G.hash_268, undefined, t295817, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120840) - 0.001)), Value(0.02), Value(0.023), TX(17791), TX(17792), Value(0.002), Value(0.001)}; invoke(t295815, NM(61), SITE(200770), t295816, uint32_t(8)); }); });
return undefined;
}
// function 188038
Value w22585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120872 = num(c.fn->held_()[0]); const double W9_120871 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p5_120879 = c[0]; 
(void)({ const Value t295889 = p5_120879; ({ const Value t295890[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), TX(17801), G.INK19_6520, Value(0.002)}; invoke(t295889, NM(472), SITE(200806), t295890, uint32_t(7)); }); });
double n3_120880 = Jmin(20.0, std::ceil((num(get(q2_120863, NM(1538), SITE(200807))) / 250.0)));
if (less(tip2_120870, Value(0.5), 0)) {
{
(void)({ const Value t295891 = get(p5_120879, NM(7), SITE(200808)); invoke(t295891, NM(35), SITE(200809), nullptr, uint32_t(0)); });
(void)({ const Value t295892 = get(p5_120879, NM(7), SITE(200810)); invoke(t295892, NM(119), SITE(200811), nullptr, uint32_t(0)); });
(void)({ const Value t295893 = get(p5_120879, NM(7), SITE(200812)); ({ const Value t295894[] = {Value((-0.2)), Value((H7_120872 - 0.004)), Value(0.4), Value(0.4)}; invoke(t295893, NM(120), SITE(200813), t295894, uint32_t(4)); }); });
(void)({ const Value t295895 = get(p5_120879, NM(7), SITE(200814)); ({ const Value t295896[] = {Value(0.0), Value(H7_120872), Value((W9_120871 - 0.003)), Value((r4_120873 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6519}; invoke(t295895, NM(324), SITE(200815), t295896, uint32_t(7)); }); });
(void)({ const Value t295897 = get(p5_120879, NM(7), SITE(200816)); invoke(t295897, NM(121), SITE(200817), nullptr, uint32_t(0)); });
{ Box* i_120882 = box(Value(0.0));
for (bool t295898 = false;; t295898 = true) { if (t295898) { i_120882 = box(i_120882->v); (i_120882->v = Value((num(i_120882->v) + 1.0)));
 } if (!less(i_120882->v, Value(n3_120880), 0)) break;
(void)({ const Value t295899 = p5_120879; ({ const Value t295900[] = {Value(((num(({ const Value t295901[] = {Value(11.0), i_120882->v}; call(G.hash_268, undefined, t295901, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t295903 = ((H7_120872 + 0.016) + (0.03 * num(({ const Value t295902[] = {Value(12.0), i_120882->v}; call(G.hash_268, undefined, t295902, uint32_t(2)); })))); (t295903 + (0.0016 * num(i_120882->v))); })), Value(function(w22586, "", 1, {Value(reinterpret_cast<uint64_t>(i_120882), 0), self}, 2)), Value(((num(({ const Value t295904[] = {Value(13.0), i_120882->v}; call(G.hash_268, undefined, t295904, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t295899, NM(638), SITE(200818), t295900, uint32_t(4)); }); });
} }
if (truthy(arm3_120864)) {
(void)({ const Value t295905 = self; ({ const Value t295906[] = {p5_120879, arm3_120864, Value((-G.TIN6_6529))}; invoke(t295905, NM(1576), SITE(200819), t295906, uint32_t(3)); }); });
}
(void)({ const Value t295907 = get(p5_120879, NM(7), SITE(200820)); invoke(t295907, NM(40), SITE(200821), nullptr, uint32_t(0)); });
}
}
Value g_120881 = ({ const Value t295908 = p5_120879; ({ const Value t295909[] = {Value((-W9_120871)), Value(0.0), Value(W9_120871), Value(0.0), listed({Value(0.0), TX(17802)}), listed({Value(0.28), TX(17803)}), listed({Value(0.5), TX(17804)}), listed({Value(1.0), TX(17805)})}; invoke(t295908, NM(127), SITE(200822), t295909, uint32_t(8)); }); });
(void)({ const Value t295910 = get(p5_120879, NM(7), SITE(200823)); invoke(t295910, NM(119), SITE(200824), nullptr, uint32_t(0)); });
(void)({ const Value t295911 = get(p5_120879, NM(7), SITE(200825)); ({ const Value t295912[] = {Value((-W9_120871)), Value(H7_120872)}; invoke(t295911, NM(326), SITE(200826), t295912, uint32_t(2)); }); });
(void)({ const Value t295913 = get(p5_120879, NM(7), SITE(200827)); ({ const Value t295914[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t295913, NM(324), SITE(200828), t295914, uint32_t(8)); }); });
(void)({ const Value t295915 = get(p5_120879, NM(7), SITE(200829)); ({ const Value t295916[] = {Value(W9_120871), Value(0.008)}; invoke(t295915, NM(276), SITE(200830), t295916, uint32_t(2)); }); });
(void)({ const Value t295917 = get(p5_120879, NM(7), SITE(200831)); ({ const Value t295918[] = {Value(0.0), Value(0.008), Value(W9_120871), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t295917, NM(324), SITE(200832), t295918, uint32_t(8)); }); });
(void)({ const Value t295919 = get(p5_120879, NM(7), SITE(200833)); invoke(t295919, NM(277), SITE(200834), nullptr, uint32_t(0)); });
(void)({ const Value t295920 = g_120881; set(get(p5_120879, NM(7), SITE(200835)), NM(27), t295920, SITE(200836)); t295920; });
(void)({ const Value t295921 = get(p5_120879, NM(7), SITE(200837)); invoke(t295921, NM(204), SITE(200838), nullptr, uint32_t(0)); });
(void)({ const Value t295922 = p5_120879; ({ const Value t295923[] = {Value(1.0), Value(0.002)}; invoke(t295922, NM(190), SITE(200839), t295923, uint32_t(2)); }); });
for (Walk t295924(listed({Value(0.016), Value((H7_120872 - 0.02))})); t295924.next();) { Value y_120884 = t295924.now();
(void)({ const Value t295925 = p5_120879; ({ const Value t295926[] = {listed({listed({Value(((-W9_120871) + 0.002)), y_120884}), listed({Value(((-W9_120871) * 0.5)), Value((num(y_120884) - 0.008))}), listed({Value(0.0), Value((num(y_120884) - 0.011))}), listed({Value((W9_120871 * 0.5)), Value((num(y_120884) - 0.008))}), listed({Value((W9_120871 - 0.002)), y_120884})}), TX(4162), Value(0.0032)}; invoke(t295925, NM(117), SITE(200840), t295926, uint32_t(3)); }); });
}
(void)({ const Value t295927 = p5_120879; ({ const Value t295928[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4308), G.INK19_6520, Value(0.0013)}; invoke(t295927, NM(124), SITE(200841), t295928, uint32_t(4)); }); });
(void)({ const Value t295929[] = {p5_120879, TX(4396), Value((-0.05)), Value(0.048), Value(0.0162), TX(17718), Value(0.0024)}; call(G.hand3_6515, undefined, t295929, uint32_t(7)); });
(void)({ const Value t295930 = get(p5_120879, NM(7), SITE(200842)); invoke(t295930, NM(119), SITE(200843), nullptr, uint32_t(0)); });
(void)({ const Value t295931 = get(p5_120879, NM(7), SITE(200844)); ({ const Value t295932[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), Value(0.0), Value(M_PI), G.TAU85_6519, Value(false)}; invoke(t295931, NM(324), SITE(200845), t295932, uint32_t(8)); }); });
(void)({ const Value t295933 = TX(17806); set(get(p5_120879, NM(7), SITE(200846)), NM(289), t295933, SITE(200847)); t295933; });
(void)({ const double t295934 = 0.003; set(get(p5_120879, NM(7), SITE(200848)), NM(290), Value(t295934), SITE(200849)); t295934; });
(void)({ const Value t295935 = get(p5_120879, NM(7), SITE(200850)); invoke(t295935, NM(291), SITE(200851), nullptr, uint32_t(0)); });
if (less(tip2_120870, Value(0.5), 3)) {
{
(void)({ const Value t295936 = p5_120879; ({ const Value t295937[] = {Value(0.0), Value(H7_120872), Value(W9_120871), Value(r4_120873), TX(17807), G.INK19_6520, Value(0.002)}; invoke(t295936, NM(472), SITE(200852), t295937, uint32_t(7)); }); });
(void)({ const Value t295938 = p5_120879; ({ const Value t295939[] = {Value(0.0), Value(H7_120872), Value((W9_120871 * 0.99)), Value(0.0), Value(0.0), G.INK19_6520, Value(0.001)}; invoke(t295938, NM(275), SITE(200853), t295939, uint32_t(7)); }); });
}
}
return undefined;
}
// garden 188244
Value w22603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120947 = std::ceil(({ Value t296116 = element(G.PANE3_6550, 2.0); (num(t296116) * num(get(self, NM(152), SITE(200964)))); })); double h4_120948 = std::ceil(({ Value t296117 = element(G.PANE3_6550, 3.0); (num(t296117) * num(get(self, NM(152), SITE(200965)))); })); double g_120949 = ({ const double t296118 = (w_120947 / G.ACROSS_6551); set(self, NM(127), Value(t296118), SITE(200966)); t296118; }); Value bare6_120951 = ({ const Value t296119 = f22604(w_120947, h4_120948); set(self, NM(294), t296119, SITE(200967)); t296119; }); Value snow2_120952 = ({ const Value t296120 = f22604(w_120947, h4_120948); set(self, NM(486), t296120, SITE(200968)); t296120; }); Value b_120953 = ({ const Value t296121 = get(G.PLACES8_6489, NM(3234), SITE(200969)); ({ const Value t296122[] = {Value(G.ACROSS_6551)}; invoke(t296121, NM(488), SITE(200970), t296122, uint32_t(1)); }); }); Value W9_120955 = TX(17824);
(void)f22605(bare6_120951, Value(function(w22606, "", 1, {b_120953}, 2)), g_120949, w_120947, h4_120948);
if (truthy(get(get(self, NM(473), SITE(200971)), NM(3463), SITE(200972)))) {
{
Value sky3_120960 = ({ const Value t296123 = f22604(w_120947, h4_120948); set(self, NM(149), t296123, SITE(200973)); t296123; }); Value q2_120961 = ({ const Value t296126 = ({ const Value t296124 = bare6_120951; ({ const Value t296125[] = {TX(20)}; invoke(t296124, NM(43), SITE(200974), t296125, uint32_t(1)); }); }); ({ const Value t296127[] = {Value(0.0), Value(0.0), Value(w_120947), Value(h4_120948)}; invoke(t296126, NM(242), SITE(200975), t296127, uint32_t(4)); }); }); Value z_120962 = get(q2_120961, NM(235), SITE(200976)); Value tone3_120963 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120964 = 0.0;
for (; (j_120964 < h4_120948); (j_120964 = (j_120964 + 1.0))) {
{
Value row9_120965 = Value(array());
{ double i_120969 = 0.0;
for (; (i_120969 < w_120947); (i_120969 = (i_120969 + 1.0))) {
(void)({ const Value t296130 = row9_120965; ({ const Value t296131[] = {Value((({ double t296132 = (j_120964 * w_120947); (t296132 + i_120969); }) * 4.0))}; invoke(t296130, NM(2), SITE(200977), t296131, uint32_t(1)); }); });
} }
Value lum2_120966 = ({ const Value t296135 = ({ const Value t296133 = row9_120965; ({ const Value t296134[] = {Value(function(w22607, "", 1, {z_120962}, 2))}; invoke(t296133, NM(16), SITE(200978), t296134, uint32_t(1)); }); }); ({ const Value t296136[] = {Value(function(w22608, "", 2, {}, 2))}; invoke(t296135, NM(78), SITE(200979), t296136, uint32_t(1)); }); }); Value top3_120967 = element(lum2_120966, double(i32((w_120947 * 0.97)) | i32(0.0))); Value o_120968 = ({ const Value t296137 = row9_120965; ({ const Value t296138[] = {Value(function(w22609, "", 1, {z_120962, top3_120967}, 2))}; invoke(t296137, NM(208), SITE(200980), t296138, uint32_t(1)); }); });
if ((j_120964 < (h4_120948 * 0.5))) {
{ double c2_120974 = 0.0;
for (; (c2_120974 < 3.0); (c2_120974 = (c2_120974 + 1.0))) {
(void)({ double t296141 = c2_120974; ({ const Value t296140 = element(z_120962, add(o_120968, Value(c2_120974))); put(tone3_120963, Value(t296141), t296140); t296140; }); });
} }
}
for (Walk t296142(row9_120965); t296142.next();) { Value o2_120975 = t296142.now();
{
double far8_120976 = ({ double t296147 = ({ double t296145 = std::fabs(({ Value t296143 = element(z_120962, o2_120975); (num(t296143) - num(element(tone3_120963, 0.0))); })); (t296145 + std::fabs(({ Value t296144 = element(z_120962, add(o2_120975, Value(1.0))); (num(t296144) - num(element(tone3_120963, 1.0))); }))); }); (t296147 + std::fabs(({ Value t296146 = element(z_120962, add(o2_120975, Value(2.0))); (num(t296146) - num(element(tone3_120963, 2.0))); }))); });
(void)({ Value t296150 = add(o2_120975, Value(3.0)); ({ const double t296149 = ((j_120964 < (h4_120948 * 0.62)) ? (num(({ const Value t296148[] = {Value(((far8_120976 - 14.0) / 40.0))}; call(G.clamp63_6546, undefined, t296148, uint32_t(1)); })) * 255.0) : 255.0); put(z_120962, t296150, Value(t296149)); t296149; }); });
}
}
}
} }
(void)({ const Value t296153 = ({ const Value t296151 = sky3_120960; ({ const Value t296152[] = {TX(20)}; invoke(t296151, NM(43), SITE(200981), t296152, uint32_t(1)); }); }); ({ const Value t296154[] = {q2_120961, Value(0.0), Value(0.0)}; invoke(t296153, NM(243), SITE(200982), t296154, uint32_t(3)); }); });
}
}
(void)f22605(snow2_120952, Value(function(w22610, "", 1, {W9_120955, b_120953}, 2)), g_120949, w_120947, h4_120948);
return undefined;
}
// function 188481
Value w22633(const Call& c) { (void)c;   const Value q2_121109 = c.fn->held_()[0];  Value x_121110 = c[0]; Value k_121111 = c[1]; 
return f959(x_121110, Value(0.0), Value(0.0), k_121111, q2_121109);
}
// back 188876
Value w22687(const Call& c) { Globals& G = *now_; (void)c;     Value p_121353 = c[0]; 
for (Walk t297035(listed({Value(1.35), Value(3.05)})); t297035.next();) { Value a2_121354 = t297035.now();
(void)({ const Value t297036 = p_121353; ({ const Value t297037[] = {a2_121354, Value(0.0), Value(0.09), Value(1.7), TX(4145)}; invoke(t297036, NM(61), SITE(201417), t297037, uint32_t(5)); }); });
}
(void)({ const Value t297038 = p_121353; ({ const Value t297039[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4043), G.INK21_6567, Value(0.02)}; invoke(t297038, NM(61), SITE(201418), t297039, uint32_t(7)); }); });
(void)({ const Value t297040 = p_121353; ({ const Value t297041[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17935), G.INK21_6567, Value(0.01)}; invoke(t297040, NM(61), SITE(201419), t297041, uint32_t(7)); }); });
for (Walk t297042(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1944), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4534), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17936), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17937), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1944), Value((-0.05))})})); t297042.next();) { const Value t297043 = listOf(t297042.now()); Value a2_121355 = element(t297043, 0.0); Value y_121356 = element(t297043, 1.0); Value w_121357 = element(t297043, 2.0); Value h4_121358 = element(t297043, 3.0); Value c2_121359 = element(t297043, 4.0); Value r4_121360 = element(t297043, 5.0);
(void)({ const Value t297044 = p_121353; ({ const Value t297045[] = {a2_121355, y_121356, Value(function(w22688, "", 1, {w_121357, h4_121358, c2_121359}, 2)), r4_121360}; invoke(t297044, NM(638), SITE(201420), t297045, uint32_t(4)); }); });
}
return undefined;
}
// function 190623
Value w22955(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122149 = c[0]; 
(void)({ const Value t299069 = p2_122149; ({ const Value t299070[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17442), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299069, NM(61), SITE(202373), t299070, uint32_t(8)); }); });
(void)({ const Value t299071[] = {p2_122149, TX(18233), Value(0.02), Value(0.155), Value(0.016), TX(18214)}; call(G.hand5_6666, undefined, t299071, uint32_t(6)); });
{ double i_122150 = 0.0;
for (; (i_122150 < 5.0); (i_122150 = (i_122150 + 1.0))) {
(void)({ const Value t299073 = p2_122149; ({ const Value t299074[] = {Value(0.02), Value((0.125 - (i_122150 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t299075[] = {Value(i_122150), Value(1.0)}; call(G.hash_268, undefined, t299075, uint32_t(2)); }))))), Value(0.003), TX(18234), Value(0.0)}; invoke(t299073, NM(61), SITE(202374), t299074, uint32_t(6)); }); });
} }
(void)({ const Value t299076[] = {p2_122149, Value(0.15), Value(0.178), TX(17850)}; call(G.magnet_6667, undefined, t299076, uint32_t(4)); });
return undefined;
}
// function 192141
Value w23240(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122955 = c.fn->held_()[0];  Value p2_122956 = c[0]; 
if (less(u_122955, Value(1.0), 0)) {
(void)({ const Value t301284 = p2_122956; ({ const Value t301285[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18610), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301284, NM(61), SITE(203351), t301285, uint32_t(8)); }); });
}
return undefined;
}
// pic 192320
Value w23278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123064 = c[0]; Value t301522 = c[1]; if (t301522.undef()) t301522 = TX(2); Value here3_123065 = t301522; 
(void)({ const Value t301523 = name_123064; set(self, NM(91), t301523, SITE(203487)); t301523; });
(void)({ const Value t301524 = Value(object()); set(self, NM(177), t301524, SITE(203488)); t301524; });
(void)({ const Value t301528 = ({ const Value t301525[] = {({ const Value t301526 = here3_123065; ({ const Value t301527[] = {TX(67)}; invoke(t301526, NM(20), SITE(203489), t301527, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203490)), t301525, uint32_t(1)); }); set(self, NM(504), t301528, SITE(203491)); t301528; });
(void)({ const Value t301529 = Value(object()); set(self, NM(4481), t301529, SITE(203492)); t301529; });
for (Walk t301530(get(self, NM(504), SITE(203493))); t301530.next();) { Value q2_123066 = t301530.now();
if (({ Value t301532 = ({ const Value t301531[] = {q2_123066}; call(G.LOOK9_6629, undefined, t301531, uint32_t(1)); }); !equal(t301532, get(G.LOOKS6_6329, NM(1128), SITE(203494))); })) {
(void)({ Value t301534; t301534 = ({ const Value t301535 = get(self, NM(234), SITE(203495)); if (t301535.none()) goto L301533; ({ const Value t301536[] = {q2_123066}; invoke(t301535, NM(307), SITE(203496), t301536, uint32_t(1)); }); }); L301533: t301534; });
}
}
(void)({ const Value t301537 = null; set(self, NM(425), t301537, SITE(203497)); t301537; });
(void)({ const Value t301538 = ({ 0.0; undefined; }); set(self, NM(2349), t301538, SITE(203498)); t301538; });
(void)({ const Value t301542 = ({ const Value t301540 = ({ const Value t301539 = element(G.PLACES9_6669, name_123064); truthy(t301539) ? t301539 : get(G.PLACES9_6669, NM(4484), SITE(203499)); }); ({ const Value t301541[] = {made(SHAPE(3223), {get(self, NM(267), SITE(203500)), get(self, NM(1137), SITE(203501))})}; call(t301540, undefined, t301541, uint32_t(1)); }); }); set(self, NM(679), t301542, SITE(203502)); t301542; });
(void)({ const double t301544 = (truthy(({ const Value t301543 = get(self, NM(778), SITE(203503)); truthy(t301543) ? t301543 : get(self, NM(757), SITE(203504)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t301544), SITE(203505)); t301544; });
(void)({ const double t301545 = 0.0; set(self, NM(2025), Value(t301545), SITE(203506)); t301545; });
(void)({ const double t301546 = 0.0; set(self, NM(4045), Value(t301546), SITE(203507)); t301546; });
(void)({ const Value t301551 = made(SHAPE(3222), {Value(0.0), ({ const Value t301549 = ({ const Value t301548 = ({ const Value t301547 = get(get(self, NM(679), SITE(203508)), NM(2358), SITE(203509)); truthy(t301547) ? t301547 : Value(array()); }); invoke(t301548, NM(74), SITE(203510), nullptr, uint32_t(0)); }); ({ const Value t301550[] = {Value(function(w23279, "", 2, {}, 2))}; invoke(t301549, NM(78), SITE(203511), t301550, uint32_t(1)); }); })}); set(self, NM(892), t301551, SITE(203512)); t301551; });
(void)({ const Value t301556 = ({ Arr* t301552 = array(1); spread(t301552, ({ const Value t301553[] = {({ const Value t301554 = get(get(self, NM(892), SITE(203513)), NM(2358), SITE(203514)); ({ const Value t301555[] = {Value(function(w23280, "", 1, {}, 2))}; invoke(t301554, NM(16), SITE(203515), t301555, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203516)), t301553, uint32_t(1)); })); Value{t301552}; }); set(self, NM(2131), t301556, SITE(203517)); t301556; });
(void)({ const Value t301557 = null; set(self, NM(456), t301557, SITE(203518)); t301557; });
(void)({ const bool t301558 = true; set(self, NM(1398), Value(t301558), SITE(203519)); t301558; });
return undefined;
}
// does 192346
Value w23282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123072 = c[0]; 
for (Walk t301572(({ const Value t301573 = s2_123072; ({ const Value t301574[] = {TX(67)}; invoke(t301573, NM(20), SITE(203535), t301574, uint32_t(1)); }); })); t301572.next();) { Value q2_123073 = t301572.now();
{
const Value t301577 = listOf(({ const Value t301575 = q2_123073; ({ const Value t301576[] = {TX(115)}; invoke(t301575, NM(20), SITE(203536), t301576, uint32_t(1)); }); })); Value who3_123074 = element(t301577, 0.0); Value what_123075 = element(t301577, 1.0);
(void)({ const Value t301578 = what_123075; put(get(self, NM(4481), SITE(203537)), who3_123074, t301578); t301578; });
(void)({ const Value t301580 = get(self, NM(177), SITE(203538)); const Value t301581 = who3_123074; Value t301579 = element(t301580, t301581); if (t301579.none()) { t301579 = get(self, NM(174), SITE(203539)); put(t301580, t301581, t301579); } t301579; });
if (({ Value t301583 = ({ const Value t301582[] = {who3_123074}; call(G.LOOK9_6629, undefined, t301582, uint32_t(1)); }); !equal(t301583, get(G.LOOKS6_6329, NM(1128), SITE(203540))); })) {
(void)({ Value t301585; t301585 = ({ const Value t301586 = get(self, NM(234), SITE(203541)); if (t301586.none()) goto L301584; ({ const Value t301587[] = {who3_123074}; invoke(t301586, NM(307), SITE(203542), t301587, uint32_t(1)); }); }); L301584: t301585; });
}
}
}
return undefined;
}
// constructor 192499
Value w23300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123139 = c[0]; Value app_123140 = c[1]; 
(void)({ const Value t301766 = el2_123139; set(self, NM(547), t301766, SITE(203722)); t301766; });
(void)({ const Value t301767 = app_123140; set(self, NM(3876), t301767, SITE(203723)); t301767; });
Value h4_123141 = get(app_123140, NM(477), SITE(203724)); Value b_123142 = ({ const Value t301770 = ({ const Value t301768 = global(NM(5), SITE(203725)); ({ const Value t301769[] = {TX(17422)}; invoke(t301768, NM(41), SITE(203726), t301769, uint32_t(1)); }); }); set(self, NM(488), t301770, SITE(203727)); t301770; });
(void)({ const Value t301771 = h4_123141; set(self, NM(140), t301771, SITE(203728)); t301771; });
(void)({ const Value t301772 = TX(18637); set(b_123142, NM(2566), t301772, SITE(203729)); t301772; });
(void)({ const Value t301773 = TX(18638); set(b_123142, NM(108), t301773, SITE(203730)); t301773; });
(void)({ const Value t301775 = ({ const Value t301774[] = {app_123140, TX(18639), Value(0.62)}; construct(G.StoryArt_6688, t301774, uint32_t(3)); }); set(self, NM(1518), t301775, SITE(203731)); t301775; });
(void)({ const double t301776 = (-1.0); set(get(get(self, NM(1518), SITE(203732)), NM(488), SITE(203733)), NM(4485), Value(t301776), SITE(203734)); t301776; });
(void)({ const Value t301777 = b_123142; ({ const Value t301778[] = {get(get(self, NM(1518), SITE(203735)), NM(488), SITE(203736))}; invoke(t301777, NM(2565), SITE(203737), t301778, uint32_t(1)); }); });
(void)({ const Value t301780 = ({ const Value t301779[] = {app_123140, TX(18640), Value(0.4)}; construct(G.StoryArt_6688, t301779, uint32_t(3)); }); set(self, NM(4270), t301780, SITE(203738)); t301780; });
(void)({ const bool t301781 = true; set(get(self, NM(4270), SITE(203739)), NM(778), Value(t301781), SITE(203740)); t301781; });
(void)({ const Value t301784 = ({ const Value t301782 = b_123142; ({ const Value t301783[] = {TX(13986)}; invoke(t301782, NM(2586), SITE(203741), t301783, uint32_t(1)); }); }); set(self, NM(107), t301784, SITE(203742)); t301784; });
(void)({ const Value t301787 = ({ const Value t301785 = b_123142; ({ const Value t301786[] = {TX(18641)}; invoke(t301785, NM(2586), SITE(203743), t301786, uint32_t(1)); }); }); set(self, NM(2338), t301787, SITE(203744)); t301787; });
(void)({ const Value t301790 = ({ const Value t301788 = b_123142; ({ const Value t301789[] = {TX(18642)}; invoke(t301788, NM(2586), SITE(203745), t301789, uint32_t(1)); }); }); set(self, NM(191), t301790, SITE(203746)); t301790; });
(void)({ const Value t301793 = ({ const Value t301791 = b_123142; ({ const Value t301792[] = {TX(18643)}; invoke(t301791, NM(2586), SITE(203747), t301792, uint32_t(1)); }); }); set(self, NM(7), t301793, SITE(203748)); t301793; });
(void)({ const Value t301794 = b_123142; ({ const Value t301795[] = {TX(4714), Value(function(w23301, "", 1, {self}, 2))}; invoke(t301794, NM(2572), SITE(203749), t301795, uint32_t(2)); }); });
return self;
}
// answer 192638
Value w23319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123181 = c[0]; 
Value c2_123182 = ({ Value t302000; t302000 = ({ const Value t302002 = ({ const Value t302001 = get(self, NM(751), SITE(203993)); if (t302001.none()) goto L301999; get(t302001, NM(2183), SITE(203994)); }); ({ const Value t302003[] = {Value(function(w23320, "", 1, {k_123181}, 2))}; invoke(t302002, NM(208), SITE(203995), t302003, uint32_t(1)); }); }); L301999: t302000; });
if (truthy(({ const Value t302005 = ({ const bool t302004 = !truthy(c2_123182); t302004 ? Value(t302004) : get(c2_123182, NM(442), SITE(203996)); }); truthy(t302005) ? t302005 : get(self, NM(2251), SITE(203997)); }))) {
return undefined;
}
(void)({ const Value t302006 = self; ({ const Value t302007[] = {k_123181, c2_123182}; invoke(t302006, NM(1973), SITE(203998), t302007, uint32_t(2)); }); });
(void)({ const Value t302008 = get(self, NM(1518), SITE(203999)); ({ const Value t302009[] = {k_123181}; invoke(t302008, NM(4431), SITE(204000), t302009, uint32_t(1)); }); });
(void)({ const Value t302010 = self; ({ const Value t302011[] = {listed({TX(2), (truthy(({ const Value t302012 = regex(TX(18663), ""); ({ const Value t302013[] = {get(c2_123182, NM(2184), SITE(204003))}; invoke(t302012, NM(72), SITE(204004), t302013, uint32_t(1)); }); })) ? get(c2_123182, NM(2184), SITE(204001)) : add(get(c2_123182, NM(2184), SITE(204002)), TX(2884))), TX(2), TX(16074)})}; invoke(t302010, NM(49), SITE(204005), t302011, uint32_t(1)); }); });
(void)({ const Value t302014 = self; invoke(t302014, NM(112), SITE(204006), nullptr, uint32_t(0)); });
return undefined;
}
// back 192932
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_123409 = c[0]; Value w_123410 = c[1]; Value h4_123411 = c[2]; Value o_123412 = c[3]; 
for (Walk t302543(listed({listed({Value((num(w_123410) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_123410) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_123410) * 0.88)), Value(2.7), Value(2.1)})})); t302543.next();) { const Value t302544 = listOf(t302543.now()); Value a2_123413 = element(t302544, 0.0); Value t_123414 = element(t302544, 1.0); Value r4_123415 = element(t302544, 2.0);
{
(void)({ const Value t302545 = p_123409; ({ const Value t302546[] = {listed({listed({Value((num(a2_123413) - num(r4_123415))), Value(0.6)}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.42))), Value((num(t_123414) * 0.62))}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.2))), Value((num(t_123414) * 0.7))}), listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.5))), Value((num(t_123414) * 0.55))}), listed({add(a2_123413, r4_123415), Value(0.6)})}), TX(18771), Value(0.0)}; invoke(t302545, NM(124), SITE(204481), t302546, uint32_t(3)); }); });
(void)({ const Value t302547 = p_123409; ({ const Value t302548[] = {listed({listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.5))), Value((num(t_123414) * 0.55))}), listed({add(a2_123413, r4_123415), Value(0.6)}), listed({add(a2_123413, Value((0.1 * num(r4_123415)))), Value(0.6)})}), TX(18772), Value(0.0)}; invoke(t302547, NM(124), SITE(204482), t302548, uint32_t(3)); }); });
(void)({ const Value t302549 = p_123409; ({ const Value t302550[] = {listed({listed({Value((num(a2_123413) - (num(r4_123415) * 0.2))), Value((num(t_123414) * 0.7))}), listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.1))), Value((num(t_123414) * 0.72))}), listed({add(a2_123413, Value(0.02)), Value((num(t_123414) * 0.66))}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.1))), Value((num(t_123414) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t302549, NM(124), SITE(204483), t302550, uint32_t(3)); }); });
}
}
(void)({ const Value t302551[] = {p_123409, w_123410, Value(0.5), Value(0.7), (equal(get(o_123412, NM(1468), SITE(204484)), Value(3.0)) ? TX(18773) : TX(18774)), Value(14.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302551, uint32_t(7)); });
{ double i_123416 = 0.0;
for (; (i_123416 < 9.0); (i_123416 = (i_123416 + 1.0))) {
(void)({ const Value t302553[] = {p_123409, Value(({ double t302554 = (num(w_123410) * 0.46); (t302554 + (i_123416 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t302555[] = {Value(15.0), Value(i_123416)}; call(G.hash_268, undefined, t302555, uint32_t(2)); }))))), TX(18775)}; call(G.spruce_6739, undefined, t302553, uint32_t(5)); });
} }
(void)({ const Value t302556[] = {p_123409, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3238), {TX(18776)})}; call(G.steeple_6742, undefined, t302556, uint32_t(5)); });
(void)({ const Value t302557 = p_123409; ({ const Value t302558[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16995), TX(18758), Value(0.01)}; invoke(t302557, NM(61), SITE(204485), t302558, uint32_t(7)); }); });
(void)({ const Value t302559 = p_123409; ({ const Value t302560[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18776), TX(18760), Value(0.01)}; invoke(t302559, NM(124), SITE(204486), t302560, uint32_t(4)); }); });
return undefined;
}
// function 193523
Value w23494(const Call& c) { (void)c;   const Value E2_123748 = c.fn->held_()[0]; const Value t_123750 = c.fn->held_()[1];  Value p2_123755 = c[0]; 
return ({ const Value t303338 = E2_123748; ({ const Value t303339[] = {p2_123755, t_123750}; invoke(t303338, NM(159), SITE(204841), t303339, uint32_t(2)); }); });
}
// function 193866
Value w23549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123834 = c[0]; 
return Value(({ Value t303812 = get(x_123834, NM(80), SITE(205333)); equal(t303812, get(self, NM(220), SITE(205334))); }));
}
// deal 194103
Value w23607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123964 = c[0]; 
return ({ const Value t304264[] = {get(self, NM(516), SITE(205860)), made(SHAPE(3269), {id_123964, ({ const Value t304269 = ({ Value t304266; t304266 = ({ const Value t304267 = get(self, NM(3876), SITE(205861)); const Value t304268 = get(t304267, NM(677), SITE(205862)); if (t304268.none()) goto L304265; call(t304268, t304267, nullptr, uint32_t(0)); }); L304265: t304266; }); !t304269.none() ? t304269 : Value(2.0); })})}; call(G.newCareer_8302, undefined, t304264, uint32_t(2)); });
}
// function 194281
Value w23708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124183 = c[0]; 
return ({ const Value t304971 = self; ({ const Value t304972[] = {c2_124183}; invoke(t304971, NM(1502), SITE(206575), t304972, uint32_t(1)); }); });
}
// function 194368
Value w23729(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_124220 = c.fn->held_()[0]; const Value l_124222 = c.fn->held_()[1]; const Value q2_124218 = c.fn->held_()[2]; const Value room9_124221 = c.fn->held_()[3]; const Value again4_124219 = c.fn->held_()[4];  Value ok2_124225 = c[0]; 
Box* on14_124227 = box();
if (((!truthy(ok2_124225) || !equal(me_124220, get(self, NM(610), SITE(206750)))) || !truthy(({ const Value t305168 = l_124222; ({ const Value t305169[] = {Value(function(w23730, "", 1, {q2_124218, self}, 2))}; invoke(t305168, NM(529), SITE(206751), t305169, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_124226 = box(Value(0.0));
(void)({ const Value t305170 = get(q2_124218, NM(80), SITE(206752)); set(self, NM(2131), t305170, SITE(206753)); t305170; });
on14_124227->v = Value(function(w23731, "on14", 0, {me_124220, Value(reinterpret_cast<uint64_t>(k_124226), 0), l_124222, q2_124218, room9_124221, Value(reinterpret_cast<uint64_t>(on14_124227), 0), self}, 2));
(void)({ const Value t305172 = ({ const Value t305171[] = {on14_124227->v, Value((truthy(again4_124219) ? 0.0 : 900.0))}; call(global(NM(223), SITE(206754)), undefined, t305171, uint32_t(2)); }); set(self, NM(113), t305172, SITE(206755)); t305172; });
return undefined;
}
// mineNow 194552
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6810, NM(532), SITE(206887)), Value(0.0), 0) && !truthy(get(G.S43_6810, NM(654), SITE(206888)))) && !truthy(({ const Value t305300 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305301[] = {Value(function(w23756, "", 1, {}, 2))}; invoke(t305300, NM(73), SITE(206889), t305301, uint32_t(1)); }); })))) {
(void)({ Value t305304 = G.S43_6810; ({ const double t305303 = Jmax(0.0, num(({ const Value t305302[] = {get(G.S43_6810, NM(532), SITE(206890))}; call(G.bodyOf_127, undefined, t305302, uint32_t(1)); }))); set(t305304, NM(532), Value(t305303), SITE(206891)); t305303; }); });
}
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return get(G.S43_6810, NM(532), SITE(206892));
}
// burnHow 194632
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305312 = get(get(G.S43_6810, NM(1146), SITE(206908)), NM(411), SITE(206909)); truthy(t305312) ? t305312 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6810, NM(532), SITE(206907)), Value(22.0)) ? TX(19177) : (truthy(({ const Value t305309 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t305310[] = {({ const Value t305311[] = {get(G.S43_6810, NM(532), SITE(206905))}; call(G.bodyOf_127, undefined, t305311, uint32_t(1)); })}; invoke(t305309, NM(443), SITE(206906), t305310, uint32_t(1)); }); })) ? TX(19178) : TX(19179))));
}
// weak 195838
Value w23881(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t306227 = get(({ Value t306225 = G.cars5_6788; element(t306225, get(G.S43_6810, NM(532), SITE(207768))); }), NM(2003), SITE(207769)); (num(t306227) / num(get(get(({ Value t306226 = G.cars5_6788; element(t306226, get(G.S43_6810, NM(532), SITE(207770))); }), NM(1274), SITE(207771)), NM(2529), SITE(207772)))); }) < 0.04) || (equal(get(G.S43_6810, NM(1230), SITE(207773)), TX(52)) && less(({ Value t306229; t306229 = get(({ const Value t306230 = G.place8_6813; if (t306230.none()) goto L306228; get(t306230, NM(611), SITE(207774)); }), NM(176), SITE(207775)); L306228: t306229; }), Value(2.0), 3))));
}
// sideWant 196306
Value w23952(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(208100)), NM(271), SITE(208101));
}
// calLine 196381
Value w23968(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124505 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(2577), SITE(208150)), NM(1237), SITE(208151))) ? ({ const Value t306616 = h4_124505; ({ const Value t306617[] = {TX(18961), glue({TX(19322), (truthy(({ const Value t306618 = h4_124505; ({ const Value t306619[] = {TX(19324)}; invoke(t306618, NM(443), SITE(208148), t306619, uint32_t(1)); }); })) ? TX(19323) : TX(2)), TX(19325)})}; invoke(t306616, NM(1662), SITE(208149), t306617, uint32_t(2)); }); }) : h4_124505);
}
// cols2 196400
Value w23978(const Call& c) { (void)c;     Value c2_124534 = restArgs(c, 0); 
return ({ const Value t306663 = ({ const Value t306661 = c2_124534; ({ const Value t306662[] = {Value(function(w23979, "", 1, {}, 2))}; invoke(t306661, NM(16), SITE(208162), t306662, uint32_t(1)); }); }); ({ const Value t306664[] = {TX(2)}; invoke(t306663, NM(17), SITE(208163), t306664, uint32_t(1)); }); });
}
// doing 196501
Value w24033(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124623 = c[0]; 
return ({ Arr* t307027 = array(2); spread(t307027, ({ const Value t307030 = ({ const Value t307028 = G.ACTIONS_5629; ({ const Value t307029[] = {Value(function(w24034, "", 1, {c2_124623}, 2))}; invoke(t307028, NM(70), SITE(208517), t307029, uint32_t(1)); }); }); ({ const Value t307031[] = {Value(function(w24035, "", 1, {}, 2))}; invoke(t307030, NM(16), SITE(208518), t307031, uint32_t(1)); }); })); spread(t307027, ({ const Value t307034 = ({ const Value t307032 = G.ACTIONS_5629; ({ const Value t307033[] = {Value(function(w24036, "", 1, {c2_124623}, 2))}; invoke(t307032, NM(70), SITE(208519), t307033, uint32_t(1)); }); }); ({ const Value t307035[] = {Value(function(w24037, "", 1, {}, 2))}; invoke(t307034, NM(16), SITE(208520), t307035, uint32_t(1)); }); })); Value{t307027}; });
}
// function 196561
Value w24062(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124671 = c.fn->held_()[0]; const Value e_124670 = c.fn->held_()[1];   
if (truthy(({ const Value t307222 = get(b_124671, NM(2017), SITE(208659)); !truthy(t307222) ? t307222 : Value(!truthy(({ const Value t307220 = G.eaten_6884; ({ const Value t307221[] = {get(e_124670, NM(2575), SITE(208660))}; invoke(t307220, NM(84), SITE(208661), t307221, uint32_t(1)); }); }))); }))) {
(void)({ const Value t307223[] = {b_124671}; call(G.tag_7098, undefined, t307223, uint32_t(1)); });
}
return undefined;
}
// function 198594
Value w24334(const Call& c) { Globals& G = *now_; (void)c;     Value e_124971 = c[0]; 
Value l_124972 = ({ const Value t308705 = get(e_124971, NM(677), SITE(209889)); truthy(t308705) ? t308705 : Value(0.0); }); Value k_124973 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124972);
(void)({ const Value t308706[] = {get(G.WARM_37, NM(2177), SITE(209891))}; call(global(NM(1335), SITE(209890)), undefined, t308706, uint32_t(1)); });
if (less(k_124973, get(G.WARM_37, NM(152), SITE(209892)), 2)) {
(void)({ const Value t308707 = k_124973; set(G.WARM_37, NM(152), t308707, SITE(209893)); t308707; });
} else {
(void)({ Value t308710 = G.WARM_37; ({ const Value t308709 = ({ const Value t308708[] = {Value(function(w24335, "", 0, {k_124973}, 2)), Value(60000.0)}; call(global(NM(223), SITE(209894)), undefined, t308708, uint32_t(2)); }); set(t308710, NM(2177), t308709, SITE(209895)); t308709; }); });
}
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f584, "germanyland.js:85 gab"},
{(const void*)f642, "road.js:123 put7"}, {(const void*)w642, "road.js:123 put7"},
{(const void*)f683, "road.js:168 h4"},
{(const void*)f962, "figure.js:153 hand7"},
{(const void*)w1028, "figure.js:211 map"},
{(const void*)w1034, "figure.js:211 sticks"},
{(const void*)w1055, "figure.js:212 mic"},
{(const void*)f1106, "fauna.js:185 locks2"},
{(const void*)f1116, "fauna.js:196 necks"},
{(const void*)f1132, "fauna.js:276 R6"},
{(const void*)f1196, "stationroom.js:73 I2"}, {(const void*)w1196, "stationroom.js:73 I2"},
{(const void*)w1263, "roadstop.js:39 text"},
{(const void*)w1271, "roadstop.js:53 function"},
{(const void*)w1309, "restplace.js:44 function"},
{(const void*)w1365, "stationlocal.js:61 function"},
{(const void*)w1380, "stationlocal.js:70 function"},
{(const void*)w1469, "stationlocal.js:126 function"},
{(const void*)g1525, "stationlocal.js:162 function"}, {(const void*)w1525, "stationlocal.js:162 function"},
{(const void*)w1543, "stationwild.js:12 function"},
{(const void*)w1556, "stationwild.js:18 function"},
{(const void*)w1561, "stationwild.js:19 function"},
{(const void*)w1585, "stationwild.js:30 function"},
{(const void*)g1675, "stationwild.js:63 function"}, {(const void*)w1675, "stationwild.js:63 function"},
{(const void*)g1767, "stationrest.js:75 function"}, {(const void*)w1767, "stationrest.js:75 function"},
{(const void*)f1770, "stationmoonrest.js:12 moonRest"},
{(const void*)g1893, "stationmoon.js:33 function"}, {(const void*)w1893, "stationmoon.js:33 function"},
{(const void*)f1930, "stationway.js:58 wall6"},
{(const void*)f1997, "clouds.js:104 family"},
{(const void*)f2043, "drift.js:9 drift"},
{(const void*)f2052, "weatherview.js:24 weatherOn"},
{(const void*)f2132, "roadpaint.js:16 far8"}, {(const void*)w2132, "roadpaint.js:16 far8"},
{(const void*)w2191, "roadpaint.js:73 function"},
{(const void*)f2377, "roadview.js:493 homes"},
{(const void*)w2428, "roadview.js:577 function"},
{(const void*)f2455, "roadview.js:632 little"},
{(const void*)f2485, "roadview.js:725 top3"},
{(const void*)f2514, "roadview.js:755 mountain"},
{(const void*)f2611, "roadview.js:208 tone3"}, {(const void*)w2611, "roadview.js:208 tone3"},
{(const void*)w2697, "roadview.js:775 function"},
{(const void*)f2731, "roadview.js:951 near14"},
{(const void*)f2752, "alpsvillage.js:42 h4"},
{(const void*)w2814, "nevadaview.js:132 function"},
{(const void*)w2949, "nevadasights.js:168 function"},
{(const void*)f3105, "asiaview.js:113 tower3"},
{(const void*)w3118, "asiaview.js:135 function"},
{(const void*)f3157, "asiaview.js:202 H7"},
{(const void*)f3181, "asiaplaces.js:49 mat5"}, {(const void*)w3181, "asiaplaces.js:49 mat5"},
{(const void*)f3319, "floridaview.js:316 run9"},
{(const void*)f3324, "floridaview.js:322 spread3"},
{(const void*)w3338, "floridaview.js:346 function"},
{(const void*)f3421, "moontown.js:139 id"},
{(const void*)f3443, "mooncity.js:38 hanging"},
{(const void*)w3474, "mooncity.js:82 function"},
{(const void*)w3497, "mooncity.js:108 function"},
{(const void*)w3503, "mooncity.js:110 function"},
{(const void*)f3536, "mooncity.js:138 heap4"}, {(const void*)w3536, "mooncity.js:138 heap4"},
{(const void*)w3693, "moonlockview.js:121 paint"},
{(const void*)f3703, "moonrest.js:12 lockhouse"}, {(const void*)w3703, "moonrest.js:12 lockhouse"},
{(const void*)f3874, "japantokyo.js:161 r4"},
{(const void*)w3971, "japansights.js:43 function"},
{(const void*)w3993, "japansights.js:83 function"},
{(const void*)f4000, "japansights.js:90 gasholder"}, {(const void*)w4000, "japansights.js:90 gasholder"},
{(const void*)f4029, "japanroad.js:34 run9"},
{(const void*)f4110, "bridges.js:43 mid6"},
{(const void*)w4187, "earth.js:86 function"},
{(const void*)w4221, "gorge.js:13 function"},
{(const void*)w4276, "stand.js:29 function"},
{(const void*)w4321, "terraces.js:6 function"},
{(const void*)f4401, "borewall.js:11 band7"},
{(const void*)f4415, "borewall.js:41 g"},
{(const void*)w4485, "sites.js:338 function"},
{(const void*)f4547, "stop.js:18 near14"},
{(const void*)f4568, "stop.js:86 parkedAt"},
{(const void*)f4606, "form3.js:89 ears2"},
{(const void*)w4657, "form3.js:116 function"},
{(const void*)w4722, "form3.js:203 function"},
{(const void*)f4803, "storypeople.js:24 P15"},
{(const void*)w5052, "skin.js:39 function"},
{(const void*)w5066, "solid.js:12 function"},
{(const void*)f5198, "solid.js:98 N8"},
{(const void*)f5210, "solid.js:116 leaf4"},
{(const void*)w5270, "solid.js:163 free"},
{(const void*)f5309, "marks.js:14 rubber"},
{(const void*)f5364, "scene.js:208 leg2"},
{(const void*)w5428, "rival.js:13 function"},
{(const void*)f5546, "retuned.js:38 retune"},
{(const void*)f5600, "builder.js:14 put7"},
{(const void*)f5649, "builder.js:59 restOf"},
{(const void*)w5668, "builder.js:135 function"},
{(const void*)w5671, "builder.js:136 stepOf"},
{(const void*)f5713, "careerroad.js:17 roadraces"},
{(const void*)f5784, "career.js:268 dnf"},
{(const void*)w5792, "career.js:290 function"},
{(const void*)w6022, "shopcal.js:15 function"},
{(const void*)w6025, "shopyard.js:7 function"},
{(const void*)w6142, "shopunder.js:39 function"},
{(const void*)w6164, "shopollie.js:62 function"},
{(const void*)w6252, "shopdrive.js:40 function"},
{(const void*)w6381, "shopshed.js:138 function"},
{(const void*)f6392, "shopshed.js:151 ribbonAt"},
{(const void*)w6451, "shopshed.js:233 function"},
{(const void*)w6543, "shoppaint.js:44 view"},
{(const void*)f6650, "shopacts.js:175 make5"},
{(const void*)w6693, "shopdeal.js:77 function"},
{(const void*)f6701, "shopdeal.js:95 sold"},
{(const void*)w6793, "storyart.js:153 function"},
{(const void*)w6826, "main.js:73 function"},
{(const void*)w6888, "main.js:565 function"},
{(const void*)w6966, "tune.js:28 tankOf"},
{(const void*)w6974, "draw.js:35 tell"},
{(const void*)w6982, "draw.js:50 function"},
{(const void*)w6989, "draw.js:75 ink"},
{(const void*)w6990, "draw.js:91 peaks"},
{(const void*)w7080, "draw.js:256 function"},
{(const void*)w7115, "draw.js:303 lines"},
{(const void*)w7118, "draw.js:304 function"},
{(const void*)w7177, "dials2.js:32 max"},
{(const void*)w7220, "dials2.js:151 back"},
{(const void*)w7233, "dials2.js:183 function"},
{(const void*)w7234, "dials2.js:186 max"},
{(const void*)f7332, "dials2.js:421 arc2"},
{(const void*)w7420, "dials.js:128 bright"},
{(const void*)w7449, "dials.js:151 volt"},
{(const void*)w7499, "dials.js:288 pos"},
{(const void*)w7506, "dials.js:307 max"},
{(const void*)w7521, "dials.js:338 at"},
{(const void*)w7562, "dials.js:407 T"},
{(const void*)w7629, "dials.js:499 quiet"},
{(const void*)w7704, "clocks.js:70 on"},
{(const void*)f7708, "clocks.js:95 X"},
{(const void*)w7746, "clocks.js:221 under"},
{(const void*)w8006, "loads.js:24 function"},
{(const void*)w8011, "loads.js:28 side"},
{(const void*)w8277, "traffic.js:406 nose"},
{(const void*)w8320, "traffic.js:470 function"},
{(const void*)w8482, "eight.js:168 rear"},
{(const void*)w8547, "carforms.js:378 function"},
{(const void*)w8599, "dusk.js:20 skull"},
{(const void*)w8623, "carvents.js:37 split"},
{(const void*)w8732, "young.js:32 redTurn"},
{(const void*)w8828, "bikes.js:98 function"},
{(const void*)w8959, "icons.js:293 bonnet"},
{(const void*)f8975, "icons.js:442 s2"},
{(const void*)f9025, "cars3.js:135 H7"},
{(const void*)w9078, "cars2.js:169 function"},
{(const void*)w9087, "cars2.js:227 front"},
{(const void*)w9220, "room.js:10 function"},
{(const void*)w9235, "room.js:28 l"},
{(const void*)w9244, "room.js:39 ground"},
{(const void*)w9325, "icons.js:34 door"},
{(const void*)w9352, "cars2.js:57 door"},
{(const void*)w9523, "germanyview.js:128 strandkorb"},
{(const void*)w9554, "germanchurches.js:62 function"},
{(const void*)f9556, "germanydom.js:6 mat5"}, {(const void*)w9556, "germanydom.js:6 mat5"},
{(const void*)w9656, "pumproofs.js:24 asia"},
{(const void*)w9685, "pumproofs.js:40 function"},
{(const void*)w9731, "germanystation.js:71 function"},
{(const void*)f9765, "alpsview.js:33 X"},
{(const void*)w9791, "alpsview.js:61 function"},
{(const void*)f9793, "alpsview.js:63 green5"}, {(const void*)w9793, "alpsview.js:63 green5"},
{(const void*)w9867, "alpsview.js:164 snowpoles"},
{(const void*)w9952, "germanysights.js:150 function"},
{(const void*)w10082, "germanylittles.js:10 bed"},
{(const void*)w10206, "groves.js:31 over5"},
{(const void*)w10224, "roadside.js:53 cell"},
{(const void*)w10262, "roadside.js:116 signs"},
{(const void*)w10354, "townside.js:87 function"},
{(const void*)w10378, "roadlean.js:13 at4"},
{(const void*)w10425, "roadcars.js:67 path"},
{(const void*)w10457, "roadhorn.js:20 quick"},
{(const void*)w10515, "roadfast.js:67 function"},
{(const void*)w10626, "roadsolid.js:66 step"},
{(const void*)w10627, "roadroom.js:8 halfOf"},
{(const void*)w10662, "roadroom.js:68 m3"},
{(const void*)w10701, "roadhand.js:86 want"},
{(const void*)w10774, "roadcount.js:55 weekday"},
{(const void*)w10902, "roadage.js:76 function"},
{(const void*)w11374, "stationlocal.js:38 function"},
{(const void*)w11401, "stationmoonrest.js:7 function"},
{(const void*)g11429, "stationplays.js:89 function"}, {(const void*)w11429, "stationplays.js:89 function"},
{(const void*)w11723, "stationlife.js:263 sign"},
{(const void*)w11761, "roadsky.js:69 glider"},
{(const void*)w11823, "shopthings.js:1 INK"},
{(const void*)w11838, "shopthings.js:1 clutch"},
{(const void*)w11986, "clouds.js:178 work"},
{(const void*)f12161, "weatherview.js:83 band7"},
{(const void*)w12214, "shopthings.js:28 function"},
{(const void*)w12292, "shopthings.js:133 robot"},
{(const void*)w12428, "roadpaint.js:9 band4"},
{(const void*)w12568, "alpssights.js:7 afloat2"},
{(const void*)w12573, "alpssights.js:13 function"},
{(const void*)w12602, "alpssights.js:59 oldfort"},
{(const void*)w12603, "alpssights.js:59 function"},
{(const void*)w12649, "alpsvillage.js:16 function"},
{(const void*)w12654, "alpsvillage.js:19 lift"},
{(const void*)w12686, "alpsvillage.js:84 regions3"},
{(const void*)w12690, "alpsland.js:8 jags"},
{(const void*)w12775, "alpslittles.js:9 Pk"},
{(const void*)f12860, "nevadaview.js:12 X"}, {(const void*)w12860, "nevadaview.js:12 X"},
{(const void*)w12866, "nevadaview.js:17 text"},
{(const void*)w12914, "nevadaview.js:165 function"},
{(const void*)w12918, "nevadaview.js:172 function"},
{(const void*)w12976, "nevadaview.js:275 howl"},
{(const void*)w13138, "nevadathird.js:4 warm9"},
{(const void*)w13161, "nevadasights.js:17 beds"},
{(const void*)w13171, "nevadasights.js:22 function"},
{(const void*)f13207, "nevadasights.js:62 of4"},
{(const void*)w13273, "nevadasights.js:139 haulroad"},
{(const void*)w13510, "nevadacity.js:115 function"},
{(const void*)w13650, "africalittles.js:44 hyenas"},
{(const void*)w13822, "stalls.js:14 onStreet"},
{(const void*)w13823, "stalls.js:14 function"},
{(const void*)w13877, "africamarket.js:27 function"},
{(const void*)w13992, "asiaview.js:79 add4"},
{(const void*)w14050, "asiaview.js:330 bigmarket"},
{(const void*)w14150, "asiaplaces.js:162 function"},
{(const void*)w14158, "asiaplaces.js:170 posthall"},
{(const void*)f14159, "asiaplaces.js:170 win3"},
{(const void*)w14259, "africaplaces.js:120 capefarm"},
{(const void*)w14285, "africaplaces.js:146 function"},
{(const void*)w14297, "africaplaces.js:162 squarefire"},
{(const void*)w14322, "africaplaces.js:188 berghouse"},
{(const void*)w14347, "africaplaces.js:223 longhorns"},
{(const void*)w14393, "africa.js:65 species"},
{(const void*)w14445, "asiabazaar.js:23 function"},
{(const void*)w14466, "asiabazaar.js:40 function"},
{(const void*)w14540, "asia.js:94 species"},
{(const void*)w14614, "floridaview.js:165 condos"},
{(const void*)w14623, "floridaview.js:173 reeflight"},
{(const void*)w14700, "floridaview.js:260 mailbox"},
{(const void*)f14783, "floridaplaces.js:149 s2"},
{(const void*)f14828, "floridaplaces.js:197 edge8"},
{(const void*)w14844, "floridaplaces.js:209 function"},
{(const void*)w14905, "floridaplaces.js:272 function"},
{(const void*)w14942, "floridacity.js:25 r"},
{(const void*)w14945, "floridacity.js:25 field"},
{(const void*)w14967, "florida.js:9 key"},
{(const void*)w14990, "florida.js:59 function"},
{(const void*)w15027, "grains.js:17 place3"},
{(const void*)w15038, "moonlock.js:28 function"},
{(const void*)w15063, "moonplace.js:40 depthAt"},
{(const void*)w15111, "moonstamp.js:72 tank"},
{(const void*)w15124, "moontown.js:11 charHall"},
{(const void*)w15151, "moontown.js:47 frontOf"},
{(const void*)w15161, "moontown.js:60 pong"},
{(const void*)w15207, "moontown.js:114 dive"},
{(const void*)w15242, "mooncity.js:24 function"},
{(const void*)w15266, "mooncity.js:127 css"},
{(const void*)w15292, "mooncity.js:244 set"},
{(const void*)w15360, "moonsights.js:16 function"},
{(const void*)w15514, "japankit.js:15 wisteria"},
{(const void*)w15526, "japankit.js:19 crop2"},
{(const void*)w15543, "japankit.js:56 shade9"},
{(const void*)w15609, "japantokyo.js:29 cover2"},
{(const void*)w15689, "japanplaces.js:33 koiriver"},
{(const void*)w15810, "japanlittles.js:65 function"},
{(const void*)w15852, "japanlittles.js:107 jogger"},
{(const void*)w15887, "japanlittles.js:143 steamvent"},
{(const void*)w15923, "japanview.js:38 z"},
{(const void*)f16166, "roofs.js:75 h4"},
{(const void*)f16171, "roofs.js:80 g"},
{(const void*)w16195, "rails.js:11 near"},
{(const void*)w16243, "portal.js:6 mixc8"},
{(const void*)w16252, "fans.js:25 of2"},
{(const void*)w16302, "sites.js:71 function"},
{(const void*)w16319, "sites.js:100 scaffold"},
{(const void*)w16367, "sites.js:148 function"},
{(const void*)w16416, "sites.js:277 up"},
{(const void*)w16433, "alive.js:13 r"},
{(const void*)w16468, "close.js:13 shade"},
{(const void*)w16488, "close.js:23 function"},
{(const void*)w16501, "moon.js:17 linesOf"},
{(const void*)w16504, "moon.js:21 constructor"},
{(const void*)w16521, "moon.js:39 L5"},
{(const void*)w16664, "moon.js:155 function"},
{(const void*)w16867, "loose.js:27 wallAt"},
{(const void*)w16892, "meet.js:4 ROW6"},
{(const void*)w16909, "skyline.js:5 florida"},
{(const void*)w17006, "scene.js:157 function"},
{(const void*)w17033, "scene.js:191 function"},
{(const void*)w17065, "scene.js:212 function"},
{(const void*)w17147, "scene.js:292 function"},
{(const void*)w17190, "scene.js:342 crowned"},
{(const void*)w17247, "scene.js:420 sunned"},
{(const void*)w17300, "sky.js:31 size"},
{(const void*)w17362, "solid.js:4 css5"},
{(const void*)w17482, "mirror.js:24 end"},
{(const void*)w17610, "gl.js:73 THROW"},
{(const void*)w17723, "view.js:19 function"},
{(const void*)w17777, "view.js:89 function"},
{(const void*)w17890, "glass.js:15 add"},
{(const void*)w18029, "scene.js:351 lean"},
{(const void*)f18253, "strip.js:104 dot4"},
{(const void*)w18276, "order.js:15 row5"},
{(const void*)w18287, "profile.js:8 set"},
{(const void*)w18310, "garage.js:16 chip2"},
{(const void*)w18469, "rivals.js:62 lame"},
{(const void*)w18590, "crowd.js:131 alarmed"},
{(const void*)w18614, "crowd.js:217 function"},
{(const void*)w18667, "crowd.js:290 function"},
{(const void*)w18992, "surround.js:129 function"},
{(const void*)w19147, "station.js:68 warm"},
{(const void*)w19215, "station.js:200 function"},
{(const void*)g19258, "radio.js:47 play"}, {(const void*)w19258, "radio.js:47 play"},
{(const void*)w19413, "stage.js:107 function"},
{(const void*)w19537, "venue.js:143 storeys"},
{(const void*)w19846, "tour.js:218 frame"},
{(const void*)w19852, "tour.js:225 function"},
{(const void*)w20062, "track.js:11 constructor"},
{(const void*)w20067, "track.js:28 gridOf"},
{(const void*)w20076, "others.js:39 round"},
{(const void*)w20123, "heat.js:86 report"},
{(const void*)w20237, "story.js:200 lines"},
{(const void*)w20270, "story.js:259 act"},
{(const void*)w20291, "story.js:286 lines"},
{(const void*)w20350, "story.js:385 act"},
{(const void*)w20414, "story.js:508 function"},
{(const void*)w20495, "career.js:204 function"},
{(const void*)w20637, "career.js:492 ok"},
{(const void*)w20659, "career.js:498 function"},
{(const void*)w20685, "career.js:503 function"},
{(const void*)w20695, "career.js:505 ok"},
{(const void*)w20700, "career.js:546 need2"},
{(const void*)w20716, "career.js:557 haggle"},
{(const void*)w20779, "career.js:620 function"},
{(const void*)w20807, "career.js:647 finalName"},
{(const void*)w21007, "career.js:1055 table"},
{(const void*)w21039, "career.js:1075 known"},
{(const void*)w21053, "careerrun.js:19 run"},
{(const void*)w21159, "shoprudy.js:72 function"},
{(const void*)w21187, "shopcar.js:35 function"},
{(const void*)w21245, "shopollie.js:1 BEAM"},
{(const void*)w21301, "shopollie.js:33 star2"},
{(const void*)w21307, "shopollie.js:39 under9"},
{(const void*)w21365, "shopollie.js:112 function"},
{(const void*)w21369, "shopollie.js:116 function"},
{(const void*)w21515, "shopdrive.js:66 function"},
{(const void*)w21616, "shophome.js:130 at"},
{(const void*)w21873, "shoplife.js:28 function"},
{(const void*)w21893, "shoplife.js:35 function"},
{(const void*)w21903, "shoplife.js:37 function"},
{(const void*)w21948, "shoplife.js:55 function"},
{(const void*)w21956, "shoplife.js:57 function"},
{(const void*)w22052, "shop.js:33 ends"},
{(const void*)w22144, "shop.js:117 function"},
{(const void*)w22188, "shopview.js:53 frame"},
{(const void*)w22236, "shopdeal.js:104 round"},
{(const void*)w22281, "shopfilm.js:29 step"},
{(const void*)w22329, "firstplaces.js:36 lamps"},
{(const void*)f22352, "firstplaces.js:91 lit8"},
{(const void*)w22399, "firstplaces.js:161 over"},
{(const void*)w22409, "firstevening.js:28 inked"},
{(const void*)w22465, "firstevening.js:142 plant"},
{(const void*)w22573, "tin.js:102 pack"},
{(const void*)w22585, "tin.js:110 function"},
{(const void*)w22603, "lastweek.js:50 garden"},
{(const void*)w22633, "weekcard.js:24 function"},
{(const void*)w22687, "weekcard.js:94 back"},
{(const void*)w22955, "storyart.js:93 function"},
{(const void*)w23240, "storyart.js:220 function"},
{(const void*)w23278, "storyart.js:247 pic"},
{(const void*)w23282, "storyart.js:249 does"},
{(const void*)w23300, "storyview.js:26 constructor"},
{(const void*)w23319, "storyview.js:62 answer"},
{(const void*)w23382, "roadcards.js:33 back"},
{(const void*)w23494, "roadcards.js:119 function"},
{(const void*)w23549, "careerview.js:115 function"},
{(const void*)w23607, "careerview.js:179 deal"},
{(const void*)w23708, "careerview.js:272 function"},
{(const void*)w23729, "storyvoice.js:24 function"},
{(const void*)w23755, "main.js:58 mineNow"},
{(const void*)w23758, "main.js:82 burnHow"},
{(const void*)w23881, "main.js:302 weak"},
{(const void*)w23952, "main.js:363 sideWant"},
{(const void*)w23968, "main.js:386 calLine"},
{(const void*)w23978, "main.js:395 cols2"},
{(const void*)w24033, "main.js:435 doing"},
{(const void*)w24062, "main.js:457 function"},
{(const void*)w24334, "main.js:781 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
