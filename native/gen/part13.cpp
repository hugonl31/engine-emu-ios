#include "game.hpp"
// folkIn 9908
Value f34(Value w_7757, Value a2_7758, Value b_7759, Value time_7760, Value q2_7761) { Globals& G = *now_; if (missing(q2_7761)) q2_7761 = Value(object()); 
Value out10_7762 = Value(array()); Value land2_7763 = get(w_7757, NM(79), SITE(301));
if (truthy(({ const bool t383 = equal(get(land2_7763, NM(50), SITE(302)), TX(64)); t383 ? Value(t383) : get(w_7757, NM(122), SITE(303)); }))) {
return out10_7762;
}
Value built3_7764 = ({ double t384 = (num(a2_7758) - 400.0); f33(w_7757, Value(t384), add(b_7759, Value(400.0))); });
{ double f3_7765 = (std::floor((num(a2_7758) / G.FIELD2_378)) - 2.0);
for (; ({ double t386 = f3_7765; (t386 <= (std::floor((num(b_7759) / G.FIELD2_378)) + 2.0)); }); (f3_7765 = (f3_7765 + 1.0))) {
{
double s0_7766 = ({ double t387 = f3_7765; (t387 * G.FIELD2_378); });
if ((s0_7766 < 0.0)) {
continue;
}
Value c2_7767 = ({ const Value t388 = w_7757; ({ const Value t389[] = {Value(s0_7766)}; invoke(t388, NM(117), SITE(304), t389, uint32_t(1)); }); }); Value R4_7768 = get(c2_7767, NM(120), SITE(305));
if (!truthy(({ Value t391; t391 = ({ const Value t392 = R4_7768; if (t392.none()) goto L390; get(t392, NM(129), SITE(306)); }); L390: t391; }))) {
continue;
}
double n0_7769 = ({ double t403 = ({ double t401 = ({ double t399 = (1.6 * num(({ const Value t394 = ({ Value t393 = G.MANY2_380; element(t393, get(c2_7767, NM(119), SITE(307))); }); !t394.none() ? t394 : Value(2.8); }))); (t399 * num(({ const Value t395[] = {({ const Value t396 = get(q2_7761, NM(132), SITE(308)); !t396.none() ? t396 : Value(13.0); }), ({ const Value t397 = G.LATE3_381; ({ const Value t398[] = {get(c2_7767, NM(119), SITE(309))}; invoke(t397, NM(58), SITE(310), t398, uint32_t(1)); }); })}; call(G.busy_382, undefined, t395, uint32_t(2)); }))); }); (t401 * (1.0 - (0.6 * num(({ const Value t400 = get(q2_7761, NM(133), SITE(311)); truthy(t400) ? t400 : Value(0.0); }))))); }); (t403 * (less(({ const Value t402 = get(q2_7761, NM(134), SITE(312)); !t402.none() ? t402 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t404((truthy(get(q2_7761, NM(135), SITE(313))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t404.next();) { Value side7_7770 = t404.now();
{
double e_7771 = (less(side7_7770, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7772 = ({ const Value t405[] = {get(w_7757, NM(136), SITE(314)), Value((5200.0 + e_7771)), Value(f3_7765)}; call(G.hash_259, undefined, t405, uint32_t(3)); }); double n3_7773 = std::floor(num(({ double t407 = (n0_7769 * (0.35 + (1.3 * num(h0_7772)))); add(Value(t407), ({ const Value t406[] = {get(w_7757, NM(136), SITE(315)), Value((5201.0 + e_7771)), Value(f3_7765)}; call(G.hash_259, undefined, t406, uint32_t(3)); })); })));
{ double j_7774 = 0.0;
for (; (j_7774 < n3_7773); (j_7774 = (j_7774 + 1.0))) {
(void)({ double t409 = f3_7765; f37(w_7757, c2_7767, t409, j_7774, side7_7770, time_7760, a2_7758, b_7759, q2_7761, out10_7762, built3_7764); });
} }
}
}
}
} }
return (truthy(get(q2_7761, NM(137), SITE(316))) ? out10_7762 : f35(out10_7762));
}
// poly2 10054
Value f56(Value p_7912, Value col_7913, Value L3_7890) { 
return ({ const Value t621 = L3_7890; ({ const Value t622[] = {listed({Value(2.0), p_7912, Value(0.0), col_7913})}; invoke(t621, NM(2), SITE(507), t622, uint32_t(1)); }); });
}
// levelOf2 20355
Value f408(Value c2_10488, Box* REG_10031, Box* seed2_10028) { Globals& G = *now_; 
Value R4_10489 = element(REG_10031->v, get(c2_10488, NM(119), SITE(3442)));
return (truthy(({ const Value t5374 = ({ const Value t5373 = get(R4_10489, NM(443), SITE(3447)); truthy(t5373) ? t5373 : get(R4_10489, NM(447), SITE(3448)); }); truthy(t5374) ? t5374 : get(R4_10489, NM(64), SITE(3449)); })) ? get(R4_10489, NM(448), SITE(3443)) : Value(({ Value t5372 = get(R4_10489, NM(448), SITE(3444)); (num(t5372) * num(({ const Value t5370[] = {Value(0.8), Value(1.25), ({ const Value t5371[] = {seed2_10028->v, Value(31.0), get(c2_10488, NM(381), SITE(3445)), get(c2_10488, NM(140), SITE(3446))}; call(G.hash_259, undefined, t5371, uint32_t(4)); })}; call(G.mix3_256, undefined, t5370, uint32_t(3)); }))); })));
}
// classOf2 20788
Value f440(Value c2_10559, Box* REG_10031, Box* seed2_10028) { Globals& G = *now_; 
Value R4_10560 = element(REG_10031->v, get(c2_10559, NM(119), SITE(3515)));
return (truthy(get(R4_10560, NM(440), SITE(3520))) ? TX(206) : ({ const Value t5469 = ({ const Value t5468[] = {seed2_10028->v, add(Value(100.0), get(c2_10559, NM(140), SITE(3516))), get(c2_10559, NM(381), SITE(3517))}; call(G.dice2_799, undefined, t5468, uint32_t(3)); }); ({ const Value t5470[] = {get(R4_10560, NM(438), SITE(3518))}; invoke(t5469, NM(328), SITE(3519), t5470, uint32_t(1)); }); }));
}
// at15 21431
Value f501(double i_10938, double j_10939, double N8_10934, double M7_10935, Value m3_10936) { Globals& G = *now_; 
double a2_10940 = (((i_10938 / N8_10934) * 2.0) * M_PI); double b_10941 = (((j_10939 / M7_10935) - 0.5) * M_PI); double r_10942 = (truthy(Jmod(j_10939, M7_10935)) ? (0.9 + (0.16 * num(({ const Value t5931[] = {add(m3_10936, Value(3.0)), Value(Jmod(i_10938, N8_10934)), Value(j_10939)}; call(G.hash_259, undefined, t5931, uint32_t(3)); })))) : 1.0); double x_10943 = (std::cos(b_10941) * std::cos(a2_10940)); double z_10944 = (std::cos(b_10941) * std::sin(a2_10940)); double y_10945 = std::sin(b_10941);
return made(SHAPE(80), {listed({Value((num(m3_10936) * (27.0 + ((17.0 * r_10942) * x_10943)))), Value((107.0 + ((33.0 * y_10945) * (truthy(Jmod(j_10939, M7_10935)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r_10942) * z_10944)))}), ({ const Value t5932[] = {listed({Value(((num(m3_10936) * x_10943) / 15.0)), Value((y_10945 / 35.0)), Value((z_10944 / 41.0))})}; call(G.n1_870, undefined, t5932, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_10944) * (std::fabs(x_10943) + 0.5)) / 1.5)) + ((x_10943 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_10945)))})});
}
// paper 27833
Value w656(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8656 = (num(x_11923) - 0.02); double t8657 = (num(y_11924) - 0.04); f618(Value(t8656), Value(t8657), 0.2, 0.26, ({ const Value t8655[] = {TX(472)}; call(tint4_11915, undefined, t8655, uint32_t(1)); }), undefined, area5_11918); });
}
// basket 27933
Value w685(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value disc_11919 = c.fn->held_()[4];   
(void)({ const Value t8763[] = {listed({listed({Value((num(x_11923) - 0.16)), add(y_11924, Value(0.04))}), listed({add(x_11923, Value(0.2)), add(y_11924, Value(0.04))}), listed({add(x_11923, Value(0.14)), Value((num(y_11924) - 0.14))}), listed({Value((num(x_11923) - 0.1)), Value((num(y_11924) - 0.14))})}), ({ const Value t8764[] = {TX(501)}; call(tint4_11915, undefined, t8764, uint32_t(1)); })}; call(area5_11918, undefined, t8763, uint32_t(2)); });
for (Walk t8765(listed({listed({Value((-0.08)), TX(502)}), listed({Value(0.02), TX(503)}), listed({Value(0.12), TX(504)})})); t8765.next();) { const Value t8766 = listOf(t8765.now()); Value a2_11973 = element(t8766, 0.0); Value q2_11974 = element(t8766, 1.0);
(void)({ const Value t8767[] = {add(x_11923, a2_11973), add(y_11924, Value(0.07)), Value(0.055), ({ const Value t8768[] = {q2_11974}; call(tint4_11915, undefined, t8768, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8767, uint32_t(5)); });
}
return undefined;
}
// bar 27980
Value w695(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
return ({ Value t8833 = listed({listed({Value((num(x_11923) - 0.3)), Value((num(y_11924) - 0.12))}), listed({add(x_11923, Value(0.2)), add(y_11924, Value(0.1))})}); f619(t8833, 0.024, ({ const Value t8832[] = {TX(491)}; call(tint4_11915, undefined, t8832, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// pipe 28004
Value w701(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
return ({ Value t8861 = listed({listed({Value((num(x_11923) - 0.13)), add(y_11924, Value(0.05))}), listed({add(x_11923, Value(0.34)), Value((num(y_11924) - 0.12))})}); f619(t8861, 0.032, ({ const Value t8860[] = {TX(523)}; call(tint4_11915, undefined, t8860, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// lower2 28631
Value f728(Value L3_12213, Value col_12214, Box* c2_12004) { Globals& G = *now_; 
(void)({ const Value t9661 = c2_12004->v; invoke(t9661, NM(179), SITE(6303), nullptr, uint32_t(0)); });
for (Walk t9662(L3_12213); t9662.next();) { Value l_12215 = t9662.now();
(void)({ Value t9665 = c2_12004->v; Value t9666 = listed({listed({({ const Value t9663[] = {element(element(get(l_12215, NM(253), SITE(6304)), 1.0), 0.0), element(element(get(l_12215, NM(253), SITE(6305)), 2.0), 0.0), Value(0.6)}; call(G.mix3_256, undefined, t9663, uint32_t(3)); }), ({ const Value t9664[] = {element(element(get(l_12215, NM(253), SITE(6306)), 1.0), 1.0), element(element(get(l_12215, NM(253), SITE(6307)), 2.0), 1.0), Value(0.6)}; call(G.mix3_256, undefined, t9664, uint32_t(3)); })}), element(get(l_12215, NM(253), SITE(6308)), 2.0), element(get(l_12215, NM(253), SITE(6309)), 3.0), element(get(l_12215, NM(253), SITE(6310)), 4.0)}); f715(t9665, t9666, listed({Value((num(element(get(l_12215, NM(4), SITE(6311)), 2.0)) * 0.96)), Value((num(element(get(l_12215, NM(4), SITE(6312)), 2.0)) * 1.02)), Value((num(element(get(l_12215, NM(4), SITE(6313)), 3.0)) * 1.03)), Value((num(element(get(l_12215, NM(4), SITE(6314)), 4.0)) * 1.03))})); });
}
(void)({ const Value t9667 = col_12214; set(c2_12004->v, NM(27), t9667, SITE(6315)); t9667; });
(void)({ const Value t9668 = c2_12004->v; invoke(t9668, NM(181), SITE(6316), nullptr, uint32_t(0)); });
return undefined;
}
// hare 30578
Value f793(Value c2_12746, Value x_12747, Value y_12748, Value m0_12749, Value o_12750) { Globals& G = *now_; 
Value K_12751 = f768(c2_12746, x_12747, y_12748, m0_12749, o_12750); const Value t11960 = K_12751; needObject(t11960); Value id_12752 = get(t11960, NM(50), SITE(7680)); Value T5_12753 = get(t11960, NM(561), SITE(7681)); Value base10_12754 = get(t11960, NM(118), SITE(7682)); Value near13_12755 = get(t11960, NM(217), SITE(7683)); Value fine_12756 = get(t11960, NM(872), SITE(7684)); Value close3_12757 = get(t11960, NM(873), SITE(7685)); Value al_12758 = get(t11960, NM(300), SITE(7686)); Value eat_12759 = get(t11960, NM(804), SITE(7687)); Value far7_12760 = get(t11960, NM(362), SITE(7688)); bool go4_12761 = ({ Value t11961 = get(o_12750, NM(141), SITE(7689)); !equal(t11961, ({ 0.0; undefined; })); }); double f3_12762 = (go4_12761 ? Jmod((Jmod(({ Value t11962 = get(o_12750, NM(141), SITE(7690)); (num(t11962) / G.TAU17_1138); }), 1.0) + 1.0), 1.0) : 0.0); double big3_12763 = (truthy(get(o_12750, NM(361), SITE(7691))) ? 1.0 : 0.62); Value tall2_12764 = (truthy(({ const Value t11964 = get(K_12751, NM(803), SITE(7693)); truthy(t11964) ? t11964 : eat_12759; })) ? Value(0.0) : (truthy(get(o_12750, NM(121), SITE(7692))) ? Value(0.0) : ({ const Value t11963[] = {T5_12753, id_12752, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1126, undefined, t11963, uint32_t(8)); }))); Value belly_12765 = ({ const Value t11965[] = {base10_12754, TX(699), Value(0.7)}; call(G.blend3_1101, undefined, t11965, uint32_t(3)); }); Value tip2_12766 = ({ const Value t11966[] = {base10_12754, TX(700), Value(0.86)}; call(G.blend3_1101, undefined, t11966, uint32_t(3)); });
Value s2_12767 = (go4_12761 ? ({ const Value t11967[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11968[] = {Value((f3_12762 * G.TAU17_1138))}; call(G.cos4_1140, undefined, t11968, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_12763)))}; call(G.mix3_256, undefined, t11967, uint32_t(3)); }) : Value(0.0)); double E2_12768 = (go4_12761 ? (0.5 - (0.5 * num(({ const Value t11969[] = {Value((f3_12762 * G.TAU17_1138))}; call(G.cos4_1140, undefined, t11969, uint32_t(1)); })))) : 0.0); double air_12769 = (go4_12761 ? (big3_12763 * (0.05 + (0.034 * num(({ const Value t11970[] = {Value(((f3_12762 * G.TAU17_1138) * 2.0))}; call(G.cos4_1140, undefined, t11970, uint32_t(1)); }))))) : 0.0); Value B13_12770 = ({ const Value t11974 = (go4_12761 ? ({ const Value t11971[] = {get(G.H__1165, NM(752), SITE(7694)), get(G.H__1165, NM(95), SITE(7695)), Value((E2_12768 * (0.45 + (0.55 * big3_12763))))}; call(G.between_1149, undefined, t11971, uint32_t(3)); }) : (truthy(eat_12759) ? ({ const Value t11972[] = {get(G.H__1165, NM(812), SITE(7696)), get(G.H__1165, NM(478), SITE(7697)), eat_12759}; call(G.between_1149, undefined, t11972, uint32_t(3)); }) : ({ const Value t11973[] = {get(G.H__1165, NM(812), SITE(7698)), get(G.H__1165, NM(679), SITE(7699)), tall2_12764}; call(G.between_1149, undefined, t11973, uint32_t(3)); }))); ({ const Value t11975[] = {Value(function(w794, "", 1, {Value(air_12769)}, 2))}; invoke(t11974, NM(16), SITE(7700), t11975, uint32_t(1)); }); }); Value st4_12771 = element(B13_12770, 3.0); Value fr_12772 = element(B13_12770, 7.0);


(void)f796(1.0, c2_12746, go4_12761, B13_12770, fr_12772, tall2_12764, eat_12759, f3_12762, big3_12763);
(void)({ const Value t11976 = K_12751; invoke(t11976, NM(48), SITE(7701), nullptr, uint32_t(0)); });
(void)({ const Value t11977 = K_12751; ({ const Value t11978[] = {far7_12760}; invoke(t11977, NM(181), SITE(7702), t11978, uint32_t(1)); }); });
Value t_12775 = listed({Value((num(({ const Value t11979[] = {element(element(B13_12770, 1.0), 0.0), element(element(B13_12770, 2.0), 0.0), Value(0.3)}; call(G.mix3_256, undefined, t11979, uint32_t(3)); })) - 0.012)), ({ const Value t11980[] = {element(element(B13_12770, 1.0), 1.0), element(element(B13_12770, 2.0), 1.0), Value(0.3)}; call(G.mix3_256, undefined, t11980, uint32_t(3)); })});
(void)({ const Value t11981 = c2_12746; invoke(t11981, NM(179), SITE(7703), nullptr, uint32_t(0)); });
(void)({ const Value t11982 = c2_12746; ({ const Value t11983[] = {element(t_12775, 0.0), element(t_12775, 1.0), Value(0.04), Value(0.024), Value((go4_12761 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_1138)}; invoke(t11982, NM(180), SITE(7704), t11983, uint32_t(7)); }); });
(void)({ const Value t11984 = K_12751; invoke(t11984, NM(48), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11985 = K_12751; ({ const Value t11986[] = {belly_12765}; invoke(t11985, NM(181), SITE(7706), t11986, uint32_t(1)); }); });
(void)({ const Value t11987 = c2_12746; invoke(t11987, NM(179), SITE(7707), nullptr, uint32_t(0)); });
(void)({ const Value t11988 = c2_12746; ({ const Value t11989[] = {Value((num(element(t_12775, 0.0)) - 0.002)), add(element(t_12775, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_12761 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_1138)}; invoke(t11988, NM(180), SITE(7708), t11989, uint32_t(7)); }); });
(void)({ const Value t11990 = K_12751; ({ const Value t11991[] = {tip2_12766}; invoke(t11990, NM(181), SITE(7709), t11991, uint32_t(1)); }); });
Value N8_12776 = (go4_12761 ? listed({Value((num(element(fr_12772, 0.0)) - 0.012)), add(element(fr_12772, 1.0), Value(0.015))}) : listed({({ const Value t11992[] = {({ const Value t11993[] = {Value(0.128), Value(0.178), eat_12759}; call(G.mix3_256, undefined, t11993, uint32_t(3)); }), Value(0.042), tall2_12764}; call(G.mix3_256, undefined, t11992, uint32_t(3)); }), ({ const Value t11994[] = {({ const Value t11995[] = {Value(0.275), Value(0.165), eat_12759}; call(G.mix3_256, undefined, t11995, uint32_t(3)); }), Value(0.405), tall2_12764}; call(G.mix3_256, undefined, t11994, uint32_t(3)); })})); Value turn6_12777 = (go4_12761 ? Value(((-0.12) + (0.1 * E2_12768))) : ({ Value t11997 = ({ const Value t11996[] = {Value((-0.12)), Value((-0.72)), eat_12759}; call(G.mix3_256, undefined, t11996, uint32_t(3)); }); add(t11997, Value((0.06 * num(tall2_12764)))); }));
if ((go4_12761 || less(tall2_12764, Value(0.3), 0))) {
{
(void)f796((go4_12761 ? 0.0 : 2.0), c2_12746, go4_12761, B13_12770, fr_12772, tall2_12764, eat_12759, f3_12762, big3_12763);
(void)({ const Value t11998 = K_12751; invoke(t11998, NM(48), SITE(7710), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11999 = c2_12746; invoke(t11999, NM(179), SITE(7711), nullptr, uint32_t(0)); });
(void)({ const Value t12000[] = {c2_12746, B13_12770}; call(G.trace_1148, undefined, t12000, uint32_t(2)); });
(void)({ const Value t12001 = K_12751; invoke(t12001, NM(48), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t12002 = K_12751; ({ const Value t12003[] = {base10_12754}; invoke(t12002, NM(181), SITE(7713), t12003, uint32_t(1)); }); });
(void)({ const Value t12004 = K_12751; ({ const Value t12005[] = {Value(((0.3 + air_12769) + (num(tall2_12764) * 0.1))), Value(0.2), Value(0.13)}; invoke(t12004, NM(876), SITE(7714), t12005, uint32_t(3)); }); });
if (truthy(fine_12756)) {
{
(void)({ const Value t12006 = c2_12746; invoke(t12006, NM(179), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const Value t12007[] = {c2_12746, listed({element(B13_12770, 9.0), listed({Value((num(({ const Value t12008[] = {element(element(B13_12770, 9.0), 0.0), element(element(B13_12770, 8.0), 0.0), Value(0.5)}; call(G.mix3_256, undefined, t12008, uint32_t(3)); })) - 0.012)), add(({ const Value t12009[] = {element(element(B13_12770, 9.0), 1.0), element(element(B13_12770, 8.0), 1.0), Value(0.5)}; call(G.mix3_256, undefined, t12009, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t12010[] = {element(element(B13_12770, 9.0), 0.0), element(element(B13_12770, 10.0), 0.0), Value(0.4)}; call(G.mix3_256, undefined, t12010, uint32_t(3)); }), add(({ const Value t12011[] = {element(element(B13_12770, 9.0), 1.0), element(element(B13_12770, 10.0), 1.0), Value(0.4)}; call(G.mix3_256, undefined, t12011, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t12012[] = {element(element(B13_12770, 10.0), 0.0), element(element(B13_12770, 11.0), 0.0), Value(0.4)}; call(G.mix3_256, undefined, t12012, uint32_t(3)); }), add(({ const Value t12013[] = {element(element(B13_12770, 10.0), 1.0), element(element(B13_12770, 11.0), 1.0), Value(0.4)}; call(G.mix3_256, undefined, t12013, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_12770, 11.0), 0.0)) - 0.05)), add(element(element(B13_12770, 11.0), 1.0), Value(0.012))}), element(B13_12770, 11.0), element(B13_12770, 10.0)})}; call(G.trace_1148, undefined, t12007, uint32_t(2)); });
(void)({ const Value t12014 = K_12751; ({ const Value t12015[] = {({ const Value t12016[] = {base10_12754, TX(699), Value(0.55)}; call(G.blend3_1101, undefined, t12016, uint32_t(3)); })}; invoke(t12014, NM(181), SITE(7716), t12015, uint32_t(1)); }); });
}
}
if (!go4_12761) {
{
(void)({ const Value t12017 = c2_12746; invoke(t12017, NM(179), SITE(7717), nullptr, uint32_t(0)); });
(void)({ const Value t12018[] = {c2_12746, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_1148, undefined, t12018, uint32_t(2)); });
(void)({ const Value t12019 = K_12751; ({ const Value t12020[] = {base10_12754}; invoke(t12019, NM(181), SITE(7718), t12020, uint32_t(1)); }); });
(void)({ const Value t12021 = K_12751; ({ const Value t12022[] = {Value(0.24), Value(0.22)}; invoke(t12021, NM(876), SITE(7719), t12022, uint32_t(2)); }); });
if (truthy(near13_12755)) {
{
(void)({ const Value t12023 = c2_12746; invoke(t12023, NM(179), SITE(7720), nullptr, uint32_t(0)); });
(void)({ const Value t12024 = c2_12746; ({ const Value t12025[] = {Value((-0.2)), Value(0.195)}; invoke(t12024, NM(186), SITE(7721), t12025, uint32_t(2)); }); });
(void)({ const Value t12026 = c2_12746; ({ const Value t12027[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t12026, NM(243), SITE(7722), t12027, uint32_t(6)); }); });
(void)({ const Value t12028 = c2_12746; ({ const Value t12029[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t12028, NM(242), SITE(7723), t12029, uint32_t(4)); }); });
(void)({ const Value t12030 = K_12751; ({ const Value t12031[] = {TX(701), Value(0.006)}; invoke(t12030, NM(333), SITE(7724), t12031, uint32_t(2)); }); });
}
}
}
}
if (!go4_12761) {
{
(void)f796(2.0, c2_12746, go4_12761, B13_12770, fr_12772, tall2_12764, eat_12759, f3_12762, big3_12763);
if (less(tall2_12764, Value(0.3), 3)) {
(void)({ const Value t12032 = K_12751; invoke(t12032, NM(48), SITE(7725), nullptr, uint32_t(0)); });
}
(void)({ const Value t12033 = K_12751; ({ const Value t12034[] = {base10_12754}; invoke(t12033, NM(181), SITE(7726), t12034, uint32_t(1)); }); });
(void)({ const Value t12035 = K_12751; ({ const Value t12036[] = {Value((0.24 + (num(tall2_12764) * 0.16))), Value(0.16)}; invoke(t12035, NM(876), SITE(7727), t12036, uint32_t(2)); }); });
(void)f796(0.0, c2_12746, go4_12761, B13_12770, fr_12772, tall2_12764, eat_12759, f3_12762, big3_12763);
(void)({ const Value t12037 = K_12751; invoke(t12037, NM(48), SITE(7728), nullptr, uint32_t(0)); });
(void)({ const Value t12038 = K_12751; ({ const Value t12039[] = {({ const Value t12040[] = {base10_12754, TX(699), Value(0.12)}; call(G.blend3_1101, undefined, t12040, uint32_t(3)); })}; invoke(t12038, NM(181), SITE(7729), t12039, uint32_t(1)); }); });
if (truthy(({ const Value t12041 = near13_12755; !truthy(t12041) ? t12041 : Value(less(tall2_12764, Value(0.3), 0)); }))) {
{
(void)({ const Value t12042 = c2_12746; invoke(t12042, NM(179), SITE(7730), nullptr, uint32_t(0)); });
(void)({ const Value t12043 = c2_12746; ({ const Value t12044[] = {Value(0.085), Value(0.1)}; invoke(t12043, NM(186), SITE(7731), t12044, uint32_t(2)); }); });
(void)({ const Value t12045 = c2_12746; ({ const Value t12046[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t12045, NM(242), SITE(7732), t12046, uint32_t(4)); }); });
(void)({ const Value t12047 = K_12751; ({ const Value t12048[] = {TX(702), Value(0.006)}; invoke(t12047, NM(333), SITE(7733), t12048, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f796(0.0, c2_12746, go4_12761, B13_12770, fr_12772, tall2_12764, eat_12759, f3_12762, big3_12763);
(void)({ const Value t12049 = K_12751; ({ const Value t12050[] = {base10_12754}; invoke(t12049, NM(181), SITE(7734), t12050, uint32_t(1)); }); });
(void)({ const Value t12051 = K_12751; ({ const Value t12052[] = {Value((0.24 + air_12769)), Value(0.16)}; invoke(t12051, NM(876), SITE(7735), t12052, uint32_t(2)); }); });
}
}
(void)({ const Value t12053 = c2_12746; invoke(t12053, NM(179), SITE(7736), nullptr, uint32_t(0)); });
(void)({ Value t12058 = listed({listed({({ const Value t12054[] = {element(element(B13_12770, 5.0), 0.0), element(element(B13_12770, 7.0), 0.0), Value(0.55)}; call(G.mix3_256, undefined, t12054, uint32_t(3)); }), ({ const Value t12055[] = {element(element(B13_12770, 5.0), 1.0), element(element(B13_12770, 8.0), 1.0), Value(0.4)}; call(G.mix3_256, undefined, t12055, uint32_t(3)); })}), listed({Value((num(({ const Value t12056[] = {element(fr_12772, 0.0), element(N8_12776, 0.0), Value(0.55)}; call(G.mix3_256, undefined, t12056, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t12057[] = {element(fr_12772, 1.0), element(N8_12776, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t12057, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_12776, 0.0), Value(0.004)), add(element(N8_12776, 1.0), Value(0.018))})}); f715(c2_12746, t12058, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t12059 = K_12751; ({ const Value t12060[] = {base10_12754}; invoke(t12059, NM(181), SITE(7737), t12060, uint32_t(1)); }); });
(void)({ const Value t12061 = c2_12746; invoke(t12061, NM(35), SITE(7738), nullptr, uint32_t(0)); });
(void)({ const Value t12062 = c2_12746; ({ const Value t12063[] = {element(N8_12776, 0.0), element(N8_12776, 1.0)}; invoke(t12062, NM(200), SITE(7739), t12063, uint32_t(2)); }); });
(void)({ const Value t12064 = c2_12746; ({ const Value t12065[] = {turn6_12777}; invoke(t12064, NM(597), SITE(7740), t12065, uint32_t(1)); }); });
double hs_12778 = (truthy(get(K_12751, NM(874), SITE(7741))) ? 1.2 : 1.0);
(void)({ const Value t12066 = c2_12746; ({ const Value t12067[] = {Value(hs_12778), Value(hs_12778)}; invoke(t12066, NM(175), SITE(7742), t12067, uint32_t(2)); }); });
double fl_12779 = (truthy(near13_12755) ? (({ Value t12070 = ({ const Value t12068[] = {T5_12753, id_12752, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1126, undefined, t12068, uint32_t(8)); }); (num(t12070) * num(({ const Value t12069[] = {Value((num(T5_12753) * 30.0))}; call(G.sin4_1139, undefined, t12069, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_12781 = (go4_12761 ? (2.62 - (0.25 * E2_12768)) : ({ double t12073 = ({ Value t12072 = ({ const Value t12071[] = {Value(1.92), Value(2.15), eat_12759}; call(G.mix3_256, undefined, t12071, uint32_t(3)); }); (num(t12072) - (0.14 * num(tall2_12764))); }); (t12073 - (num(turn6_12777) * 0.8)); }));
(void)f797(((A3_12781 - 0.26) - fl_12779), 0.016, K_12751, o_12750, c2_12746, base10_12754, fine_12756, tip2_12766, near13_12755);
if (truthy(fine_12756)) {
{
(void)({ const double t12074 = (num(al_12758) * num(get(K_12751, NM(207), SITE(7743)))); set(c2_12746, NM(30), Value(t12074), SITE(7744)); t12074; });
(void)({ const Value t12075 = get(K_12751, NM(49), SITE(7745)); set(c2_12746, NM(178), t12075, SITE(7746)); t12075; });
(void)({ const double t12076 = (num(get(K_12751, NM(871), SITE(7747))) * 2.0); set(c2_12746, NM(182), Value(t12076), SITE(7748)); t12076; });
(void)({ const Value t12077 = c2_12746; ({ const Value t12078[] = {G.HH_1166}; invoke(t12077, NM(183), SITE(7749), t12078, uint32_t(1)); }); });
(void)({ const Value t12079 = al_12758; set(c2_12746, NM(30), t12079, SITE(7750)); t12079; });
}
}
(void)({ const Value t12080 = base10_12754; set(c2_12746, NM(27), t12080, SITE(7751)); t12080; });
(void)({ const Value t12081 = c2_12746; ({ const Value t12082[] = {G.HH_1166}; invoke(t12081, NM(181), SITE(7752), t12082, uint32_t(1)); }); });
if (truthy(fine_12756)) {
{
(void)({ const Value t12083 = c2_12746; invoke(t12083, NM(179), SITE(7753), nullptr, uint32_t(0)); });
(void)({ const Value t12084[] = {c2_12746, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_1148, undefined, t12084, uint32_t(2)); });
(void)({ const Value t12085 = K_12751; ({ const Value t12086[] = {belly_12765}; invoke(t12085, NM(181), SITE(7754), t12086, uint32_t(1)); }); });
(void)({ const Value t12087 = c2_12746; invoke(t12087, NM(179), SITE(7755), nullptr, uint32_t(0)); });
(void)({ const Value t12088 = c2_12746; ({ const Value t12089[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_1138)}; invoke(t12088, NM(180), SITE(7756), t12089, uint32_t(7)); }); });
(void)({ const Value t12090 = K_12751; ({ const Value t12091[] = {({ const Value t12092[] = {base10_12754, TX(699), Value(0.42)}; call(G.blend3_1101, undefined, t12092, uint32_t(3)); })}; invoke(t12090, NM(181), SITE(7757), t12091, uint32_t(1)); }); });
}
}
(void)f797((A3_12781 + fl_12779), 0.0, K_12751, o_12750, c2_12746, base10_12754, fine_12756, tip2_12766, near13_12755);
(void)({ const Value t12093 = K_12751; ({ const Value t12094[] = {Value(0.052), Value(0.036), Value(0.0132), TX(703)}; invoke(t12093, NM(846), SITE(7758), t12094, uint32_t(4)); }); });
if (truthy(near13_12755)) {
{
(void)({ const Value t12095 = c2_12746; invoke(t12095, NM(179), SITE(7759), nullptr, uint32_t(0)); });
(void)({ const Value t12096 = c2_12746; ({ const Value t12097[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_1138)}; invoke(t12096, NM(180), SITE(7760), t12097, uint32_t(7)); }); });
(void)({ const Value t12098 = K_12751; ({ const Value t12099[] = {TX(704)}; invoke(t12098, NM(181), SITE(7761), t12099, uint32_t(1)); }); });
(void)({ const Value t12100 = c2_12746; invoke(t12100, NM(179), SITE(7762), nullptr, uint32_t(0)); });
(void)({ const Value t12101 = c2_12746; ({ const Value t12102[] = {Value(0.119), Value(0.004)}; invoke(t12101, NM(186), SITE(7763), t12102, uint32_t(2)); }); });
(void)({ const Value t12103 = c2_12746; ({ const Value t12104[] = {Value(0.112), Value(((-0.008) - (truthy(eat_12759) ? (0.004 * num(({ const Value t12105[] = {Value((num(T5_12753) * 22.0))}; call(G.sin4_1139, undefined, t12105, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t12103, NM(242), SITE(7764), t12104, uint32_t(4)); }); });
(void)({ const Value t12106 = K_12751; ({ const Value t12107[] = {TX(705), Value(0.004)}; invoke(t12106, NM(333), SITE(7765), t12107, uint32_t(2)); }); });
if (truthy(close3_12757)) {
{
(void)({ const Value t12108 = c2_12746; invoke(t12108, NM(179), SITE(7766), nullptr, uint32_t(0)); });
for (Walk t12109(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t12109.next();) { Value e_12824 = t12109.now();
{
(void)({ const Value t12110 = c2_12746; ({ const Value t12111[] = {Value(0.1), Value((0.0 + (num(e_12824) * 0.3)))}; invoke(t12110, NM(186), SITE(7767), t12111, uint32_t(2)); }); });
(void)({ const Value t12112 = c2_12746; ({ const Value t12113[] = {Value(0.12), add(Value((-0.012)), e_12824), Value(0.15), Value(((-0.016) + (num(e_12824) * 1.8)))}; invoke(t12112, NM(242), SITE(7768), t12113, uint32_t(4)); }); });
}
}
(void)({ const Value t12114 = K_12751; ({ const Value t12115[] = {TX(706), Value(0.0025)}; invoke(t12114, NM(333), SITE(7769), t12115, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t12116 = c2_12746; invoke(t12116, NM(40), SITE(7770), nullptr, uint32_t(0)); });
(void)({ const Value t12117 = c2_12746; invoke(t12117, NM(40), SITE(7771), nullptr, uint32_t(0)); });
return undefined;
}
Value w793(const Call& c) { (void)c;  return Value(f793(c[0], c[1], c[2], c[3], c[4])); }
// drawRoom 31934
Value w831(const Call& c) { Globals& G = *now_; (void)c;     Value K_13087 = c[0]; Value B13_13088 = c[1]; Value T5_13089 = c[2]; Value R4_13090 = c[3]; const Value t12836 = c[4]; needObject(t12836); Value t12837 = get(t12836, NM(136), SITE(8300)); if (t12837.undef()) t12837 = Value(1.0); Value seed2_13091 = t12837; Value t12838 = get(t12836, NM(832), SITE(8301)); if (t12838.undef()) t12838 = null; Value live3_13092 = t12838; Value t12839 = get(t12836, NM(160), SITE(8302)); if (t12839.undef()) t12839 = Value(array()); Value people9_13093 = t12839; Value box10_13094 = get(t12836, NM(112), SITE(8303)); 
const Value t12840 = K_13087; needObject(t12840); Value c2_13095 = get(t12840, NM(159), SITE(8304)); Value css12_13096 = get(t12840, NM(262), SITE(8305)); Value mixc17_13097 = get(t12840, NM(263), SITE(8306)); Value L3_13098 = get(t12840, NM(191), SITE(8307)); Value p_13099 = f824(R4_13090, seed2_13091); Value land2_13100 = get(get(get(K_13087, NM(149), SITE(8308)), NM(79), SITE(8309)), NM(50), SITE(8310)); Value n3_13101 = ({ const Value t12841[] = {get(L3_13098, NM(223), SITE(8311)), ({ const Value t12842 = get(R4_13090, NM(224), SITE(8312)); truthy(t12842) ? t12842 : Value(0.0); })}; call(G.max6_1262, undefined, t12841, uint32_t(2)); }); Value q2_13102 = ({ const Value t12843[] = {get(B13_13088, NM(264), SITE(8313)), Value(9.0), Value(13.5)}; call(G.ease3_1269, undefined, t12843, uint32_t(3)); }); Value W9_13103 = get(R4_13090, NM(298), SITE(8314)); const Value t12844 = listOf(get(R4_13090, NM(899), SITE(8315))); Value dx_13104 = element(t12844, 0.0); Value dw_13105 = element(t12844, 1.0); Value dh_13106 = element(t12844, 2.0); Value t12845 = element(t12844, 3.0); if (t12845.undef()) t12845 = TX(736); Value kind3_13107 = t12845; Value G17_13108 = ({ const Value t12846 = element(G.GOODS_1273, land2_13100); truthy(t12846) ? t12846 : get(G.GOODS_1273, NM(579), SITE(8316)); }); Value r_13109 = Value(function(w832, "r", 0, {seed2_13091}, 2)); Value al_13110 = get(c2_13095, NM(30), SITE(8317));
Value I2_13111 = Value(function(w833, "I2", 1, {T5_13089, n3_13101}, 2)); Value wall5_13113 = ({ const Value t12847 = get(R4_13090, NM(366), SITE(8318)); truthy(t12847) ? t12847 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_13114 = ({ const Value t12848 = get(R4_13090, NM(665), SITE(8319)); truthy(t12848) ? t12848 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_13101, Value(0.03), 1)) {
{
Value S37_13123 = ({ const Value t12849[] = {Value(22.6)}; call(box10_13094, undefined, t12849, uint32_t(1)); });
for (Walk t12850(({ Arr* t12852 = array(2); spread(t12852, W9_13103); t12852->push(listed({dx_13104, Value(0.0), dw_13105})); Value{t12852}; })); t12850.next();) { const Value t12851 = listOf(t12850.now()); Value x_13124 = element(t12851, 0.0); Value w_13125 = element(t12851, 2.0);
{
Value g_13126 = ({ const Value t12853 = c2_13095; ({ const Value t12854[] = {Value(0.0), ({ const Value t12855 = B13_13088; ({ const Value t12856[] = {Value(0.0), x_13124}; invoke(t12855, NM(270), SITE(8320), t12856, uint32_t(2)); }); }), Value(0.0), ({ const Value t12857 = S37_13123; ({ const Value t12858[] = {Value(0.0), x_13124}; invoke(t12857, NM(270), SITE(8321), t12858, uint32_t(2)); }); })}; invoke(t12853, NM(294), SITE(8322), t12854, uint32_t(4)); }); });
(void)({ const Value t12859 = g_13126; ({ const Value t12860[] = {Value(0.0), glue({TX(737), Value((0.42 * num(n3_13101))), TX(22)})}; invoke(t12859, NM(45), SITE(8323), t12860, uint32_t(2)); }); });
(void)({ const Value t12861 = g_13126; ({ const Value t12862[] = {Value(1.0), TX(738)}; invoke(t12861, NM(45), SITE(8324), t12862, uint32_t(2)); }); });
(void)({ const Value t12863 = g_13126; set(c2_13095, NM(27), t12863, SITE(8325)); t12863; });
(void)({ const Value t12864 = c2_13095; invoke(t12864, NM(179), SITE(8326), nullptr, uint32_t(0)); });
(void)({ const Value t12865 = c2_13095; ({ const Value t12866[] = {({ const Value t12867 = B13_13088; ({ const Value t12868[] = {x_13124}; invoke(t12867, NM(113), SITE(8327), t12868, uint32_t(1)); }); }), ({ const Value t12869 = B13_13088; ({ const Value t12870[] = {Value(0.0), x_13124}; invoke(t12869, NM(270), SITE(8328), t12870, uint32_t(2)); }); })}; invoke(t12865, NM(186), SITE(8329), t12866, uint32_t(2)); }); });
(void)({ const Value t12871 = c2_13095; ({ const Value t12872[] = {({ const Value t12873 = B13_13088; ({ const Value t12874[] = {add(x_13124, w_13125)}; invoke(t12873, NM(113), SITE(8330), t12874, uint32_t(1)); }); }), ({ const Value t12875 = B13_13088; ({ const Value t12876[] = {Value(0.0), add(x_13124, w_13125)}; invoke(t12875, NM(270), SITE(8331), t12876, uint32_t(2)); }); })}; invoke(t12871, NM(185), SITE(8332), t12872, uint32_t(2)); }); });
(void)({ const Value t12877 = c2_13095; ({ const Value t12878[] = {({ const Value t12879 = S37_13123; ({ const Value t12880[] = {add(add(x_13124, w_13125), Value(0.5))}; invoke(t12879, NM(113), SITE(8333), t12880, uint32_t(1)); }); }), ({ const Value t12881 = S37_13123; ({ const Value t12882[] = {Value(0.0), add(x_13124, w_13125)}; invoke(t12881, NM(270), SITE(8334), t12882, uint32_t(2)); }); })}; invoke(t12877, NM(185), SITE(8335), t12878, uint32_t(2)); }); });
(void)({ const Value t12883 = c2_13095; ({ const Value t12884[] = {({ const Value t12885 = S37_13123; ({ const Value t12886[] = {Value((num(x_13124) - 0.5))}; invoke(t12885, NM(113), SITE(8336), t12886, uint32_t(1)); }); }), ({ const Value t12887 = S37_13123; ({ const Value t12888[] = {Value(0.0), x_13124}; invoke(t12887, NM(270), SITE(8337), t12888, uint32_t(2)); }); })}; invoke(t12883, NM(185), SITE(8338), t12884, uint32_t(2)); }); });
(void)({ const Value t12889 = c2_13095; invoke(t12889, NM(181), SITE(8339), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12890(({ Arr* t12892 = array(2); spread(t12892, W9_13103); t12892->push(listed({dx_13104, Value(0.0), dw_13105, dh_13106})); Value{t12892}; })); t12890.next();) { const Value t12891 = listOf(t12890.now()); Value x_13127 = element(t12891, 0.0); Value y_13128 = element(t12891, 1.0); Value w_13129 = element(t12891, 2.0); Value h4_13130 = element(t12891, 3.0);
{
(void)({ const Value t12893 = B13_13088; ({ const Value t12894[] = {x_13127, y_13128, w_13129, h4_13130, ({ const Value t12895 = T5_13089; ({ const Value t12896[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12895, NM(677), SITE(8340), t12896, uint32_t(1)); }); }), Value(false)}; invoke(t12893, NM(244), SITE(8341), t12894, uint32_t(6)); }); });
(void)({ const Value t12897 = B13_13088; ({ const Value t12898[] = {x_13127, y_13128, w_13129, h4_13130, ({ const Value t12899 = T5_13089; ({ const Value t12900[] = {Value(0.95)}; invoke(t12899, NM(239), SITE(8342), t12900, uint32_t(1)); }); }), Value(false)}; invoke(t12897, NM(244), SITE(8343), t12898, uint32_t(6)); }); });
}
}
if (less(q2_13102, Value(0.01), 1)) {
{
(void)({ const Value t12901 = c2_13095; invoke(t12901, NM(35), SITE(8344), nullptr, uint32_t(0)); });
(void)({ const Value t12902 = c2_13095; invoke(t12902, NM(179), SITE(8345), nullptr, uint32_t(0)); });
for (Walk t12903(({ Arr* t12905 = array(2); spread(t12905, W9_13103); t12905->push(listed({dx_13104, Value(0.0), dw_13105, dh_13106})); Value{t12905}; })); t12903.next();) { const Value t12904 = listOf(t12903.now()); Value x_13147 = element(t12904, 0.0); Value y_13148 = element(t12904, 1.0); Value w_13149 = element(t12904, 2.0); Value h4_13150 = element(t12904, 3.0);
(void)({ const Value t12906 = c2_13095; ({ const Value t12907[] = {({ const Value t12908 = B13_13088; ({ const Value t12909[] = {x_13147}; invoke(t12908, NM(113), SITE(8346), t12909, uint32_t(1)); }); }), ({ const Value t12910 = B13_13088; ({ const Value t12911[] = {add(y_13148, h4_13150), x_13147}; invoke(t12910, NM(270), SITE(8347), t12911, uint32_t(2)); }); }), Value((num(w_13149) * num(get(B13_13088, NM(264), SITE(8348))))), Value((num(h4_13150) * num(get(B13_13088, NM(264), SITE(8349)))))}; invoke(t12906, NM(244), SITE(8350), t12907, uint32_t(4)); }); });
}
(void)({ const Value t12912 = c2_13095; invoke(t12912, NM(316), SITE(8351), nullptr, uint32_t(0)); });
(void)({ const double t12913 = (num(al_13110) * num(q2_13102)); set(c2_13095, NM(30), Value(t12913), SITE(8352)); t12913; });
Value Z6_13131 = ({ const Value t12914[] = {get(G.IN_1270, NM(366), SITE(8353))}; call(box10_13094, undefined, t12914, uint32_t(1)); }); Value S37_13132 = ({ const Value t12915[] = {Value((num(get(G.IN_1270, NM(366), SITE(8354))) - 0.25))}; call(box10_13094, undefined, t12915, uint32_t(1)); }); Value H6_13133 = get(R4_13090, NM(202), SITE(8355)); Value a2_13134 = get(R4_13090, NM(125), SITE(8356)); Value b_13135 = get(R4_13090, NM(126), SITE(8357));
(void)({ Value t12916 = listed({listed({Z6_13131, a2_13134, Value(0.0)}), listed({Z6_13131, b_13135, Value(0.0)}), listed({Z6_13131, b_13135, H6_13133}), listed({Z6_13131, a2_13134, H6_13133})}); f836(t12916, f835(wall5_13113, undefined, css12_13096, I2_13111, T5_13089, n3_13101), c2_13095); });
(void)({ Value t12918 = listed({listed({B13_13088, a2_13134, Value(0.0)}), listed({B13_13088, b_13135, Value(0.0)}), listed({Z6_13131, b_13135, Value(0.0)}), listed({Z6_13131, a2_13134, Value(0.0)})}); f836(t12918, f835(({ const Value t12917 = get(R4_13090, NM(449), SITE(8358)); truthy(t12917) ? t12917 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), c2_13095); });
(void)({ Value t12921 = listed({listed({B13_13088, a2_13134, H6_13133}), listed({B13_13088, b_13135, H6_13133}), listed({Z6_13131, b_13135, H6_13133}), listed({Z6_13131, a2_13134, H6_13133})}); f836(t12921, f835(({ const Value t12919 = wall5_13113; ({ const Value t12920[] = {Value(function(w838, "", 1, {}, 2))}; invoke(t12919, NM(16), SITE(8359), t12920, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), c2_13095); });
(void)({ Value t12924 = listed({listed({B13_13088, a2_13134, Value(0.0)}), listed({Z6_13131, a2_13134, Value(0.0)}), listed({Z6_13131, a2_13134, H6_13133}), listed({B13_13088, a2_13134, H6_13133})}); f836(t12924, f835(({ const Value t12922 = wall5_13113; ({ const Value t12923[] = {Value(function(w839, "", 1, {}, 2))}; invoke(t12922, NM(16), SITE(8360), t12923, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), c2_13095); });
(void)({ Value t12927 = listed({listed({B13_13088, b_13135, Value(0.0)}), listed({Z6_13131, b_13135, Value(0.0)}), listed({Z6_13131, b_13135, H6_13133}), listed({B13_13088, b_13135, H6_13133})}); f836(t12927, f835(({ const Value t12925 = wall5_13113; ({ const Value t12926[] = {Value(function(w840, "", 1, {}, 2))}; invoke(t12925, NM(16), SITE(8361), t12926, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), c2_13095); });
if (equal(get(R4_13090, NM(904), SITE(8362)), TX(739))) {
(void)({ const Value t12928 = Z6_13131; ({ const Value t12929[] = {({ const Value t12930 = global(NM(174), SITE(8363)); ({ const Value t12931[] = {made(SHAPE(12), {Value(std::floor(((num(b_13135) - num(a2_13134)) / 1.4)))}), Value(function(w841, "", 2, {a2_13134, H6_13133}, 2))}; invoke(t12930, NM(130), SITE(8364), t12931, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12928, NM(275), SITE(8365), t12929, uint32_t(3)); }); });
} else {
if (equal(get(R4_13090, NM(904), SITE(8366)), TX(98))) {
{
{ Value x_13162 = a2_13134; Box* e_13163 = box(Value(0.0));
for (bool t12932 = false;; t12932 = true) { if (t12932) { e_13163 = box(e_13163->v); (void)(x_13162 = add(x_13162, Value(0.8)));
(e_13163->v = Value((num(e_13163->v) + 1.0)));
 } if (!less(x_13162, b_13135, 0)) break;
(void)({ const Value t12933 = Z6_13131; ({ const Value t12934[] = {x_13162, Value(0.0), Value(0.78), H6_13133, f835(({ const Value t12935 = wall5_13113; ({ const Value t12936[] = {Value(function(w842, "", 1, {r_13109, Value(reinterpret_cast<uint64_t>(e_13163), 0)}, 2))}; invoke(t12935, NM(16), SITE(8367), t12936, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t12933, NM(244), SITE(8368), t12934, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R4_13090, NM(904), SITE(8369)), TX(44))) {
{ double e_13165 = 0.0;
for (; (e_13165 < 3.0); (e_13165 = (e_13165 + 1.0))) {
{
(void)({ const Value t12938 = c2_13095; invoke(t12938, NM(179), SITE(8370), nullptr, uint32_t(0)); });
{ Value x_13166 = add(a2_13134, Value((e_13165 * 0.13))); double i_13167 = 0.0;
for (; less(x_13166, b_13135, 0); (void)(x_13166 = add(x_13166, Value(0.42))), (i_13167 = (i_13167 + 1.0))) {
{
double g_13168 = ({ double t12941 = (0.12 + (0.1 * num(({ const Value t12940[] = {Value(71.0), Value(i_13167), Value(e_13165)}; call(r_13109, undefined, t12940, uint32_t(3)); })))); (t12941 * num(get(Z6_13131, NM(264), SITE(8371)))); }); double y_13169 = ({ double t12943 = (num(H6_13133) - 0.1); (t12943 - (0.42 * num(({ const Value t12942[] = {Value(72.0), Value(i_13167), Value(e_13165)}; call(r_13109, undefined, t12942, uint32_t(3)); })))); });
(void)({ const Value t12944 = c2_13095; ({ const Value t12945[] = {add(({ const Value t12946 = Z6_13131; ({ const Value t12947[] = {x_13166}; invoke(t12946, NM(113), SITE(8372), t12947, uint32_t(1)); }); }), Value(g_13168)), ({ const Value t12948 = Z6_13131; ({ const Value t12949[] = {Value(y_13169), x_13166}; invoke(t12948, NM(270), SITE(8373), t12949, uint32_t(2)); }); })}; invoke(t12944, NM(186), SITE(8374), t12945, uint32_t(2)); }); });
(void)({ const Value t12950 = c2_13095; ({ const Value t12951[] = {({ const Value t12952 = Z6_13131; ({ const Value t12953[] = {x_13166}; invoke(t12952, NM(113), SITE(8375), t12953, uint32_t(1)); }); }), ({ const Value t12954 = Z6_13131; ({ const Value t12955[] = {Value(y_13169), x_13166}; invoke(t12954, NM(270), SITE(8376), t12955, uint32_t(2)); }); }), Value(g_13168), Value(0.0), Value(7.0)}; invoke(t12950, NM(195), SITE(8377), t12951, uint32_t(5)); }); });
}
} }
(void)({ const Value t12957 = f835(({ Value t12956 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12956, e_13165); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101); set(c2_13095, NM(27), t12957, SITE(8378)); t12957; });
(void)({ const Value t12958 = c2_13095; invoke(t12958, NM(181), SITE(8379), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_13137 = ({ const Value t12959 = G17_13108; ({ const Value t12960[] = {Value(function(w843, "", 0, {}, 2))}; invoke(t12959, NM(16), SITE(8380), t12960, uint32_t(1)); }); });

for (Walk t12961(get(p_13099, NM(903), SITE(8381))); t12961.next();) { Value u_13196 = t12961.now();
{
const Value t12962 = u_13196; needObject(t12962); Value x_13197 = get(t12962, NM(7), SITE(8382)); Value w_13198 = get(t12962, NM(4), SITE(8383)); Value k_13199 = get(t12962, NM(163), SITE(8384));
if (equal(k_13199, TX(735))) {
{
(void)({ const Value t12963 = S37_13132; ({ const Value t12964[] = {Value((num(add(x_13197, Value((num(w_13198) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f835(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t12963, NM(244), SITE(8385), t12964, uint32_t(5)); }); });
(void)({ const Value t12965 = S37_13132; ({ const Value t12966[] = {Value((num(add(x_13197, Value((num(w_13198) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f835(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t12965, NM(244), SITE(8386), t12966, uint32_t(6)); }); });
(void)({ const Value t12967 = S37_13132; ({ const Value t12968[] = {add(add(x_13197, Value((num(w_13198) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f835(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t12967, NM(261), SITE(8387), t12968, uint32_t(4)); }); });
}
} else {
if (equal(k_13199, TX(249))) {
{
(void)({ const Value t12969 = S37_13132; ({ const Value t12970[] = {x_13197, Value(0.0), w_13198, Value(2.15), f835(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t12969, NM(244), SITE(8388), t12970, uint32_t(5)); }); });
(void)({ const Value t12971 = S37_13132; ({ const Value t12972[] = {add(x_13197, Value(0.05)), Value(0.22), Value((num(w_13198) - 0.1)), Value(1.66), ({ const Value t12973[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_13101))))}; call(css12_13096, undefined, t12973, uint32_t(2)); }), Value(false)}; invoke(t12971, NM(244), SITE(8389), t12972, uint32_t(6)); }); });
(void)({ Value t12974 = add(x_13197, Value(0.05)); double t12975 = (num(w_13198) - 0.1); f848(S37_13132, t12974, 0.24, t12975, 1.62, 5.0, add(get(u_13196, NM(145), SITE(8390)), Value(40.0)), Value(1.0), r_13109, heap5_13137); });
(void)f845(1.12, heap5_13137, c2_13095, G17_13108, css12_13096, I2_13111, T5_13089, n3_13101);
(void)({ const Value t12976 = S37_13132; ({ const Value t12977[] = {x_13197, Value(1.9), w_13198, Value(0.25), f835(get(T5_13089, NM(905), SITE(8391)), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t12976, NM(244), SITE(8392), t12977, uint32_t(6)); }); });
(void)({ const Value t12978 = S37_13132; ({ const Value t12979[] = {listed({listed({listed({add(x_13197, Value((num(w_13198) / 2.0))), Value(0.2)}), listed({add(x_13197, Value((num(w_13198) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_13197, Value((num(w_13198) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_13197, Value((num(w_13198) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_13197, Value((num(w_13198) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_13197, Value((num(w_13198) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12978, NM(275), SITE(8393), t12979, uint32_t(3)); }); });
(void)({ const Value t12980 = glue({TX(740), Value((0.1 + (0.1 * num(n3_13101)))), TX(22)}); set(c2_13095, NM(27), t12980, SITE(8394)); t12980; });
(void)({ const Value t12981 = c2_13095; ({ const Value t12982[] = {({ const Value t12983 = S37_13132; ({ const Value t12984[] = {x_13197}; invoke(t12983, NM(113), SITE(8395), t12984, uint32_t(1)); }); }), ({ const Value t12985 = S37_13132; ({ const Value t12986[] = {Value(2.1), x_13197}; invoke(t12985, NM(270), SITE(8396), t12986, uint32_t(2)); }); }), Value((num(w_13198) * num(get(S37_13132, NM(264), SITE(8397))))), Value((2.1 * num(get(S37_13132, NM(264), SITE(8398)))))}; invoke(t12981, NM(46), SITE(8399), t12982, uint32_t(4)); }); });
}
} else {
if (equal(k_13199, TX(733))) {
{
(void)({ const Value t12987 = S37_13132; ({ const Value t12988[] = {x_13197, Value(0.0), w_13198, Value(0.9), f835(wood4_13114, undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t12987, NM(244), SITE(8400), t12988, uint32_t(5)); }); });
(void)({ const Value t12989 = S37_13132; ({ const Value t12990[] = {add(x_13197, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f835(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t12989, NM(244), SITE(8401), t12990, uint32_t(5)); }); });
(void)({ const Value t12991 = S37_13132; ({ const Value t12992[] = {add(x_13197, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12993[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_13096, undefined, t12993, uint32_t(2)); }), Value(false)}; invoke(t12991, NM(244), SITE(8402), t12992, uint32_t(6)); }); });
(void)({ const Value t12994 = S37_13132; ({ const Value t12995[] = {add(x_13197, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f835(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t12994, NM(244), SITE(8403), t12995, uint32_t(6)); }); });
{ double e_13201 = 0.0;
for (; (e_13201 < 4.0); (e_13201 = (e_13201 + 1.0))) {
(void)({ const Value t12997 = S37_13132; ({ const Value t12998[] = {({ Value t12999 = add(x_13197, Value(0.78)); add(t12999, Value((double(i32(e_13201) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_13201) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f835(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t12997, NM(244), SITE(8404), t12998, uint32_t(6)); }); });
} }
(void)({ const Value t13000 = S37_13132; ({ const Value t13001[] = {add(x_13197, Value(0.05)), Value(1.6), Value((num(w_13198) - 0.1)), Value(0.4), f835(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13000, NM(244), SITE(8405), t13001, uint32_t(5)); }); });
Value drink_13200 = ({ const Value t13003 = ({ const Value t13002[] = {get(K_13087, NM(149), SITE(8406)), get(K_13087, NM(78), SITE(8407)), TX(733)}; call(G.wordAt_342, undefined, t13002, uint32_t(3)); }); truthy(t13003) ? t13003 : (equal(land2_13100, TX(36)) ? TX(741) : (equal(land2_13100, TX(146)) ? TX(742) : TX(743))); });
(void)({ const Value t13004 = S37_13132; ({ const Value t13005[] = {drink_13200, add(x_13197, Value((num(w_13198) / 2.0))), Value(1.7), ({ const Value t13006[] = {drink_13200, Value((num(w_13198) - 0.15)), Value(0.26)}; call(G.fitOf_351, undefined, t13006, uint32_t(3)); }), TX(744), Value(700.0), TX(11)}; invoke(t13004, NM(39), SITE(8408), t13005, uint32_t(7)); }); });
if (less(get(S37_13132, NM(264), SITE(8409)), Value(12.0), 1)) {
{
(void)({ const Value t13007 = c2_13095; invoke(t13007, NM(35), SITE(8410), nullptr, uint32_t(0)); });
{ double e_13202 = 0.0;
for (; (e_13202 < 3.0); (e_13202 = (e_13202 + 1.0))) {
{
Value t_13203 = ({ Value t13009 = get(K_13087, NM(153), SITE(8411)); f61(t13009, 0.4, e_13202, Value(3.0), undefined); });
(void)({ const double t13011 = ({ double t13010 = ((num(al_13110) * num(q2_13102)) * 0.3); (t13010 * (1.0 - num(t_13203))); }); set(c2_13095, NM(30), Value(t13011), SITE(8412)); t13011; });
(void)({ const Value t13012 = S37_13132; ({ const Value t13013[] = {({ Value t13016 = add(x_13197, Value(0.33)); add(t13016, Value((0.05 * num(({ const Value t13014[] = {Value(({ double t13015 = (num(t_13203) * 7.0); (t13015 + e_13202); }))}; call(G.sin6_1264, undefined, t13014, uint32_t(1)); }))))); }), Value((1.05 + (num(t_13203) * 0.5))), Value((0.05 + (0.06 * num(t_13203)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t13012, NM(261), SITE(8413), t13013, uint32_t(4)); }); });
}
} }
(void)({ const Value t13017 = c2_13095; invoke(t13017, NM(40), SITE(8414), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_13199, TX(734))) {
{
(void)({ const Value t13018 = S37_13132; ({ const Value t13019[] = {add(x_13197, Value(0.05)), Value(0.0), Value((num(w_13198) - 0.1)), Value(1.75), f835(wood4_13114, undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13018, NM(244), SITE(8415), t13019, uint32_t(5)); }); });
{ double e_13204 = 0.0;
for (; (e_13204 < 4.0); (e_13204 = (e_13204 + 1.0))) {
{ double g_13205 = 0.0;
for (; (g_13205 < 4.0); (g_13205 = (g_13205 + 1.0))) {
(void)({ const Value t13022 = S37_13132; ({ const Value t13023[] = {({ Value t13025 = add(x_13197, Value(0.1)); add(t13025, Value((({ double t13024 = g_13205; (t13024 * (num(w_13198) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_13204 * 0.38))), Value((((num(w_13198) - 0.2) / 4.0) - 0.03)), Value(0.3), f835((less(({ const Value t13027[] = {get(u_13196, NM(145), SITE(8417)), Value(e_13204), Value(g_13205)}; call(r_13109, undefined, t13027, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G17_13108, double(i32((num(({ const Value t13026[] = {Value(e_13204), Value(g_13205), get(u_13196, NM(145), SITE(8416))}; call(r_13109, undefined, t13026, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13022, NM(244), SITE(8418), t13023, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_13206 = equal(k_13199, TX(732)); double y02_13207 = (till2_13206 ? 1.05 : 0.08); double h4_13208 = (till2_13206 ? 1.1 : 1.95);
(void)({ const Value t13028 = S37_13132; ({ const Value t13029[] = {x_13197, Value((till2_13206 ? 0.0 : 0.0)), w_13198, Value((till2_13206 ? 0.95 : 2.06)), f835(wood4_13114, undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13028, NM(244), SITE(8419), t13029, uint32_t(5)); }); });
if (till2_13206) {
(void)({ const Value t13030 = S37_13132; ({ const Value t13031[] = {x_13197, Value(1.0), w_13198, Value(1.2), f835(({ const Value t13032 = wood4_13114; ({ const Value t13033[] = {Value(function(w849, "", 1, {}, 2))}; invoke(t13032, NM(16), SITE(8420), t13033, uint32_t(1)); }); }), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13030, NM(244), SITE(8421), t13031, uint32_t(6)); }); });
}
(void)({ Value t13034 = add(x_13197, Value(0.03)); double t13035 = (num(w_13198) - 0.06); f848(S37_13132, t13034, y02_13207, t13035, h4_13208, (till2_13206 ? 4.0 : 5.0), add(get(u_13196, NM(145), SITE(8422)), Value(20.0)), Value(till2_13206), r_13109, heap5_13137); });
(void)f845(MISSING, heap5_13137, c2_13095, G17_13108, css12_13096, I2_13111, T5_13089, n3_13101);
(void)({ const Value t13036 = S37_13132; ({ const Value t13037[] = {({ const Value t13040 = ({ const Value t13038 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t13039[] = {Value(0.0), Value((till2_13206 ? 4.0 : 5.0))}; invoke(t13038, NM(231), SITE(8423), t13039, uint32_t(2)); }); }); ({ const Value t13041[] = {Value(function(w850, "", 1, {x_13197, Value(y02_13207), Value(h4_13208), Value(till2_13206), w_13198}, 2))}; invoke(t13040, NM(16), SITE(8424), t13041, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t13036, NM(275), SITE(8425), t13037, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_13141 = ({ const Value t13042[] = {Value((num(H6_13133) - 0.28)), Value(2.5)}; call(G.min6_1261, undefined, t13042, uint32_t(2)); }); Value cx_13142 = ({ Value t13043 = get(p_13099, NM(900), SITE(8426)); add(t13043, Value((num(get(p_13099, NM(78), SITE(8427))) * 0.4))); }); Value Q5_13143 = listed({({ const Value t13044 = Z6_13131; ({ const Value t13045[] = {cx_13142}; invoke(t13044, NM(113), SITE(8428), t13045, uint32_t(1)); }); }), ({ const Value t13046 = Z6_13131; ({ const Value t13047[] = {high4_13141, cx_13142}; invoke(t13046, NM(270), SITE(8429), t13047, uint32_t(2)); }); })}); double hr_13144 = Jmod(num(get(get(K_13087, NM(151), SITE(8430)), NM(152), SITE(8431))), 24.0);
if (less(H6_13133, Value(2.55), 1)) {
{
(void)({ const Value t13048 = Z6_13131; ({ const Value t13049[] = {cx_13142, high4_13141, Value(0.2), f835(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13048, NM(261), SITE(8432), t13049, uint32_t(4)); }); });
(void)({ const Value t13050 = f835(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101); set(c2_13095, NM(178), t13050, SITE(8433)); t13050; });
(void)({ const Value t13052 = ({ const Value t13051[] = {Value(0.8), Value((0.035 * num(get(Z6_13131, NM(264), SITE(8434)))))}; call(G.max6_1262, undefined, t13051, uint32_t(2)); }); set(c2_13095, NM(182), t13052, SITE(8435)); t13052; });
(void)({ const Value t13053 = c2_13095; invoke(t13053, NM(179), SITE(8436), nullptr, uint32_t(0)); });
for (Walk t13054(listed({listed({Value((hr_13144 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_13144, 1.0)), Value(0.155)})})); t13054.next();) { const Value t13055 = listOf(t13054.now()); Value ang_13211 = element(t13055, 0.0); Value l_13212 = element(t13055, 1.0);
{
(void)({ const Value t13056 = c2_13095; ({ Arr* t13057 = array(1); spread(t13057, Q5_13143); const Value t13057r = invoke(t13056, NM(186), SITE(8437), t13057->a, uint32_t(t13057->n)); keep(t13057); t13057r; }); });
(void)({ const Value t13058 = c2_13095; ({ const Value t13059[] = {({ Value t13063 = element(Q5_13143, 0.0); add(t13063, Value(({ double t13062 = (num(({ const Value t13060[] = {Value(({ double t13061 = (num(ang_13211) * 2.0); (t13061 * num(G.PI6_1267)); }))}; call(G.sin6_1264, undefined, t13060, uint32_t(1)); })) * num(l_13212)); (t13062 * num(get(Z6_13131, NM(264), SITE(8438)))); }))); }), Value(({ Value t13067 = element(Q5_13143, 1.0); (num(t13067) - ({ double t13066 = (num(({ const Value t13064[] = {Value(({ double t13065 = (num(ang_13211) * 2.0); (t13065 * num(G.PI6_1267)); }))}; call(G.cos6_1265, undefined, t13064, uint32_t(1)); })) * num(l_13212)); (t13066 * num(get(Z6_13131, NM(264), SITE(8439)))); })); }))}; invoke(t13058, NM(185), SITE(8440), t13059, uint32_t(2)); }); });
}
}
(void)({ const Value t13068 = c2_13095; invoke(t13068, NM(183), SITE(8441), nullptr, uint32_t(0)); });
}
}
if (less(H6_13133, Value(2.7), 1)) {
{
Value tx_13213 = ({ Value t13069 = get(p_13099, NM(902), SITE(8442)); add(t13069, Value((num(get(p_13099, NM(78), SITE(8443))) * 0.2))); }); double f3_13214 = double(i32((num(get(K_13087, NM(153), SITE(8444))) * 0.7)) | i32(0.0));
(void)({ const Value t13070 = S37_13132; ({ const Value t13071[] = {Value((num(tx_13213) - 0.5)), Value((num(H6_13133) - 0.8)), Value(1.0), Value(0.58), f835(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13070, NM(244), SITE(8445), t13071, uint32_t(5)); }); });
(void)({ const Value t13072 = S37_13132; ({ const Value t13073[] = {Value((num(tx_13213) - 0.45)), Value((num(H6_13133) - 0.75)), Value(0.9), Value(0.48), ({ const Value t13074[] = {({ const Value t13077 = ({ Value t13076 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t13076, double(i32((num(({ const Value t13075[] = {Value(f3_13214)}; call(G.hash2_1271, undefined, t13075, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t13078[] = {Value(function(w851, "", 1, {Value(f3_13214)}, 2))}; invoke(t13077, NM(16), SITE(8446), t13078, uint32_t(1)); }); }), Value(1.0)}; call(css12_13096, undefined, t13074, uint32_t(2)); }), Value(false)}; invoke(t13072, NM(244), SITE(8447), t13073, uint32_t(6)); }); });
}
}
for (Walk t13079(listed({Value(26.2), Value(27.7)})); t13079.next();) { Value z_13216 = t13079.now();
{
Value V4_13217 = ({ const Value t13080[] = {z_13216}; call(box10_13094, undefined, t13080, uint32_t(1)); }); Value m3_13218 = ({ const Value t13081[] = {Value(2.0), Value(Jround(((num(b_13135) - num(a2_13134)) / 3.0)))}; call(G.max6_1262, undefined, t13081, uint32_t(2)); });
{ double e_13219 = 0.0;
for (; less(Value(e_13219), m3_13218, 0); (e_13219 = (e_13219 + 1.0))) {
{
Value x_13220 = add(a2_13134, Value((({ double t13083 = (e_13219 + 0.5); (t13083 * (num(b_13135) - num(a2_13134))); }) / num(m3_13218))));
(void)({ const Value t13084 = V4_13217; ({ const Value t13085[] = {Value((num(x_13220) - 0.6)), Value((num(H6_13133) - 0.09)), Value(1.2), Value(0.07), ({ const Value t13086[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_13101))))}; call(css12_13096, undefined, t13086, uint32_t(2)); }), Value(false)}; invoke(t13084, NM(244), SITE(8448), t13085, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t13089 = less(H6_13133, Value(2.6), 1); !t13089 ? Value(t13089) : ({ const Value t13087 = listed({TX(79), TX(62), TX(34), TX(35)}); ({ const Value t13088[] = {land2_13100}; invoke(t13087, NM(305), SITE(8449), t13088, uint32_t(1)); }); }); }))) {
{
Value V4_13221 = ({ const Value t13090[] = {Value(27.1)}; call(box10_13094, undefined, t13090, uint32_t(1)); }); Value x_13222 = (truthy(get(p_13099, NM(451), SITE(8453))) ? Value((num(({ Value t13091 = element(get(p_13099, NM(451), SITE(8450)), 0.0); add(t13091, element(get(p_13099, NM(451), SITE(8451)), 1.0)); })) / 2.0)) : get(p_13099, NM(900), SITE(8452))); double l_13223 = (0.75 * num(({ const Value t13092[] = {({ const Value t13093[] = {Value((num(get(K_13087, NM(153), SITE(8454))) * 5.0))}; call(G.cos6_1265, undefined, t13093, uint32_t(1)); })}; call(G.abs5_1263, undefined, t13092, uint32_t(1)); })));
(void)({ const Value t13094 = V4_13221; ({ const Value t13095[] = {Value((num(x_13222) - 0.02)), Value((num(H6_13133) - 0.34)), Value(0.04), Value(0.34), f835(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13094, NM(244), SITE(8455), t13095, uint32_t(6)); }); });
(void)({ const Value t13096 = V4_13221; ({ const Value t13097[] = {Value((num(x_13222) - l_13223)), Value((num(H6_13133) - 0.38)), Value((2.0 * l_13223)), Value(0.05), f835(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13096, NM(244), SITE(8456), t13097, uint32_t(6)); }); });
}
}
Value row7_13145 = Value(array());
if (truthy(get(p_13099, NM(451), SITE(8457)))) {
(void)({ const Value t13098 = row7_13145; ({ const Value t13099[] = {listed({get(G.IN_1270, NM(906), SITE(8458)), Value(function(w852, "", 0, {box10_13094, p_13099, T5_13089, css12_13096, I2_13111, n3_13101, r_13109, heap5_13137, c2_13095, G17_13108}, 2))})}; invoke(t13098, NM(2), SITE(8459), t13099, uint32_t(1)); }); });
}
(void)({ const Value t13100 = row7_13145; ({ const Value t13101[] = {listed({add(get(G.IN_1270, NM(907), SITE(8460)), Value(0.02)), Value(function(w854, "", 0, {box10_13094, p_13099, wood4_13114, T5_13089, css12_13096, n3_13101, G17_13108, seed2_13091, land2_13100, K_13087, I2_13111}, 2))})}; invoke(t13100, NM(2), SITE(8461), t13101, uint32_t(1)); }); });
if (!looseEqual(get(p_13099, NM(561), SITE(8462)), null)) {
(void)({ const Value t13102 = row7_13145; ({ const Value t13103[] = {listed({add(get(G.IN_1270, NM(386), SITE(8463)), Value(0.32)), Value(function(w855, "", 0, {box10_13094, p_13099, css12_13096, I2_13111, T5_13089, n3_13101}, 2))}), listed({add(get(G.IN_1270, NM(386), SITE(8464)), Value(0.28)), Value(function(w856, "", 0, {box10_13094, p_13099, css12_13096, I2_13111, T5_13089, n3_13101}, 2))})}; invoke(t13102, NM(2), SITE(8465), t13103, uint32_t(2)); }); });
}
Value kit5_13146 = ({ Obj* t13104 = object(2); copyInto(t13104, K_13087); t13104->put(NM(908), I2_13111); Value{t13104}; });
for (Walk t13105(people9_13093); t13105.next();) { Value f3_13238 = t13105.now();
{
Value g_13239 = ({ const Value t13106[] = {kit5_13146}; call(f3_13238, undefined, t13106, uint32_t(1)); });
if (truthy(g_13239)) {
(void)({ const Value t13107 = row7_13145; ({ const Value t13108[] = {g_13239}; invoke(t13107, NM(2), SITE(8466), t13108, uint32_t(1)); }); });
}
}
}
(void)({ const Value t13109 = row7_13145; ({ const Value t13110[] = {Value(function(w857, "", 2, {}, 2))}; invoke(t13109, NM(68), SITE(8467), t13110, uint32_t(1)); }); });
for (Walk t13111(row7_13145); t13111.next();) { Value e_13242 = t13111.now();
(void)({ const Value t13112 = e_13242; const Value t13113 = element(t13112, Value(1.0)); call(t13113, t13112, nullptr, uint32_t(0)); });
}
if (less(n3_13101, Value(0.9), 0)) {
{
(void)({ const double t13115 = (({ double t13114 = (num(al_13110) * num(q2_13102)); (t13114 * (1.0 - num(n3_13101))); }) * 0.13); set(c2_13095, NM(30), Value(t13115), SITE(8468)); t13115; });
(void)({ const Value t13118 = ({ const Value t13116[] = {({ const Value t13117[] = {get(L3_13098, NM(302), SITE(8469)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_13097, undefined, t13117, uint32_t(3)); })}; call(css12_13096, undefined, t13116, uint32_t(1)); }); set(c2_13095, NM(27), t13118, SITE(8470)); t13118; });
for (Walk t13119(W9_13103); t13119.next();) { const Value t13120 = listOf(t13119.now()); Value x_13243 = element(t13120, 0.0); Value y_13244 = element(t13120, 1.0); Value w_13245 = element(t13120, 2.0); Value h4_13246 = element(t13120, 3.0);
{
(void)({ const Value t13121 = c2_13095; invoke(t13121, NM(179), SITE(8471), nullptr, uint32_t(0)); });
{ double e_13247 = 0.15;
for (; less(Value(e_13247), w_13245, 0); (void)(e_13247 = (e_13247 + 2.6))) {
{
(void)({ const Value t13123 = c2_13095; ({ const Value t13124[] = {({ const Value t13125 = B13_13088; ({ const Value t13126[] = {add(x_13243, Value(e_13247))}; invoke(t13125, NM(113), SITE(8472), t13126, uint32_t(1)); }); }), ({ const Value t13127 = B13_13088; ({ const Value t13128[] = {y_13244, x_13243}; invoke(t13127, NM(270), SITE(8473), t13128, uint32_t(2)); }); })}; invoke(t13123, NM(186), SITE(8474), t13124, uint32_t(2)); }); });
(void)({ const Value t13129 = c2_13095; ({ const Value t13130[] = {({ const Value t13131 = B13_13088; ({ const Value t13132[] = {add(add(x_13243, Value(e_13247)), Value(0.7))}; invoke(t13131, NM(113), SITE(8475), t13132, uint32_t(1)); }); }), ({ const Value t13133 = B13_13088; ({ const Value t13134[] = {y_13244, x_13243}; invoke(t13133, NM(270), SITE(8476), t13134, uint32_t(2)); }); })}; invoke(t13129, NM(185), SITE(8477), t13130, uint32_t(2)); }); });
(void)({ const Value t13135 = c2_13095; ({ const Value t13136[] = {({ const Value t13137 = B13_13088; ({ const Value t13138[] = {({ Value t13139 = add(add(x_13243, Value(e_13247)), Value(0.7)); add(t13139, Value((num(h4_13246) * 0.4))); })}; invoke(t13137, NM(113), SITE(8478), t13138, uint32_t(1)); }); }), ({ const Value t13140 = B13_13088; ({ const Value t13141[] = {add(y_13244, h4_13246), x_13243}; invoke(t13140, NM(270), SITE(8479), t13141, uint32_t(2)); }); })}; invoke(t13135, NM(185), SITE(8480), t13136, uint32_t(2)); }); });
(void)({ const Value t13142 = c2_13095; ({ const Value t13143[] = {({ const Value t13144 = B13_13088; ({ const Value t13145[] = {({ Value t13146 = add(x_13243, Value(e_13247)); add(t13146, Value((num(h4_13246) * 0.4))); })}; invoke(t13144, NM(113), SITE(8481), t13145, uint32_t(1)); }); }), ({ const Value t13147 = B13_13088; ({ const Value t13148[] = {add(y_13244, h4_13246), x_13243}; invoke(t13147, NM(270), SITE(8482), t13148, uint32_t(2)); }); })}; invoke(t13142, NM(185), SITE(8483), t13143, uint32_t(2)); }); });
}
} }
(void)({ const Value t13149 = c2_13095; invoke(t13149, NM(181), SITE(8484), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13150 = c2_13095; invoke(t13150, NM(40), SITE(8485), nullptr, uint32_t(0)); });
}
}
for (Walk t13151(({ const Value t13156 = W9_13103; invoke(t13156, NM(52), SITE(8486), nullptr, uint32_t(0)); })); t13151.next();) { const Value t13152 = listOf(t13151.now()); Value i_13248 = element(t13152, 0.0); const Value t13153 = listOf(element(t13152, 1.0)); Value x_13249 = element(t13153, 0.0); Value y_13250 = element(t13153, 1.0); Value w_13251 = element(t13153, 2.0); Value h4_13252 = element(t13153, 3.0); Value t13154 = element(t13153, 4.0); if (t13154.undef()) t13154 = ({ const Value t13155[] = {Value(1.0), Value(Jround((num(w_13251) / 2.1)))}; call(G.max6_1262, undefined, t13155, uint32_t(2)); }); Value m3_13253 = t13154;
{
(void)({ const Value t13157 = B13_13088; ({ const Value t13158[] = {x_13249, y_13250, w_13251, h4_13252, null}; invoke(t13157, NM(244), SITE(8487), t13158, uint32_t(5)); }); });
(void)({ const Value t13159 = B13_13088; ({ const Value t13160[] = {({ const Value t13161 = global(NM(174), SITE(8488)); ({ const Value t13162[] = {made(SHAPE(12), {Value((num(m3_13253) - 1.0))}), Value(function(w858, "", 2, {x_13249, w_13251, m3_13253, y_13250, h4_13252}, 2))}; invoke(t13161, NM(130), SITE(8489), t13162, uint32_t(2)); }); }), ({ const Value t13163[] = {Value(1.0), Value((0.05 * num(get(B13_13088, NM(264), SITE(8490)))))}; call(G.max6_1262, undefined, t13163, uint32_t(2)); }), Value(0.85)}; invoke(t13159, NM(275), SITE(8491), t13160, uint32_t(3)); }); });
if ((less(q2_13102, Value(0.3), 1) && less(({ const Value t13164[] = {i_13248, Value(60.0)}; call(r_13109, undefined, t13164, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_13256 = add(add(x_13249, Value(((double(i32((num(({ const Value t13165[] = {i_13248, Value(61.0)}; call(r_13109, undefined, t13165, uint32_t(2)); })) * num(m3_13253))) | i32(0.0)) * num(w_13251)) / num(m3_13253)))), Value(0.1));
(void)({ const Value t13166 = B13_13088; ({ const Value t13167[] = {s2_13256, add(y_13250, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t13168 = T5_13089; ({ const Value t13169[] = {(less(({ const Value t13170[] = {i_13248, Value(62.0)}; call(r_13109, undefined, t13170, uint32_t(2)); }), Value(0.5), 0) ? get(T5_13089, NM(905), SITE(8492)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t13168, NM(677), SITE(8493), t13169, uint32_t(1)); }); })}; invoke(t13166, NM(244), SITE(8494), t13167, uint32_t(5)); }); });
(void)({ const Value t13171 = B13_13088; ({ const Value t13172[] = {add(s2_13256, Value(0.08)), add(y_13250, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t13173 = T5_13089; ({ const Value t13174[] = {element(G17_13108, double(i32((num(({ const Value t13175[] = {i_13248, Value(63.0)}; call(r_13109, undefined, t13175, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t13173, NM(677), SITE(8495), t13174, uint32_t(1)); }); }), Value(false)}; invoke(t13171, NM(244), SITE(8496), t13172, uint32_t(6)); }); });
}
}
}
}
Value o_13115 = ({ const Value t13179 = ({ Value t13177; t13177 = ({ const Value t13178 = live3_13092; if (t13178.none()) goto L13176; get(t13178, NM(398), SITE(8497)); }); L13176: t13177; }); truthy(t13179) ? t13179 : Value(0.0); });
if (equal(kind3_13107, TX(736))) {
{
double w_13257 = (num(dw_13105) / 2.0);
for (Walk t13180(listed({Value((-1.0)), Value(1.0)})); t13180.next();) { Value s2_13258 = t13180.now();
{
Value x_13259 = ({ Value t13181 = add(dx_13104, Value((less(s2_13258, Value(0.0), 1) ? w_13257 : 0.0))); add(t13181, Value((((num(s2_13258) * num(o_13115)) * w_13257) * 0.86))); });
(void)({ const Value t13182 = B13_13088; ({ const Value t13183[] = {x_13259, Value(0.0), Value(w_13257), dh_13106, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t13182, NM(244), SITE(8498), t13183, uint32_t(7)); }); });
(void)({ const Value t13184 = B13_13088; ({ const Value t13185[] = {listed({listed({listed({add(x_13259, Value((less(s2_13258, Value(0.0), 0) ? (w_13257 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_13259, Value((less(s2_13258, Value(0.0), 0) ? (w_13257 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t13184, NM(275), SITE(8499), t13185, uint32_t(3)); }); });
}
}
(void)({ const Value t13186 = B13_13088; ({ const Value t13187[] = {Value((num(dx_13104) - 0.06)), dh_13106, add(dw_13105, Value(0.12)), Value(0.14), ({ const Value t13188 = T5_13089; ({ const Value t13189[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t13188, NM(677), SITE(8500), t13189, uint32_t(1)); }); })}; invoke(t13186, NM(244), SITE(8501), t13187, uint32_t(5)); }); });
}
} else {
if (equal(kind3_13107, TX(745))) {
{
(void)({ const Value t13190 = c2_13095; invoke(t13190, NM(35), SITE(8502), nullptr, uint32_t(0)); });
(void)({ const Value t13191 = al_13110; set(c2_13095, NM(30), t13191, SITE(8503)); t13191; });
(void)({ const Value t13192 = c2_13095; invoke(t13192, NM(179), SITE(8504), nullptr, uint32_t(0)); });
(void)({ const Value t13193 = c2_13095; ({ const Value t13194[] = {({ const Value t13195 = B13_13088; ({ const Value t13196[] = {dx_13104}; invoke(t13195, NM(113), SITE(8505), t13196, uint32_t(1)); }); }), ({ const Value t13197 = B13_13088; ({ const Value t13198[] = {dh_13106, dx_13104}; invoke(t13197, NM(270), SITE(8506), t13198, uint32_t(2)); }); }), Value((num(dw_13105) * num(get(B13_13088, NM(264), SITE(8507))))), Value((num(dh_13106) * num(get(B13_13088, NM(264), SITE(8508)))))}; invoke(t13193, NM(244), SITE(8509), t13194, uint32_t(4)); }); });
(void)({ const Value t13199 = c2_13095; invoke(t13199, NM(316), SITE(8510), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = B13_13088; ({ const Value t13201[] = {dx_13104, Value(0.0), dw_13105, dh_13106, f835(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13200, NM(244), SITE(8511), t13201, uint32_t(5)); }); });
(void)({ const Value t13202 = B13_13088; ({ const Value t13203[] = {add(dx_13104, Value(0.3)), Value(0.06), Value((num(dw_13105) - 0.6)), Value((num(dh_13106) - 0.34)), f835(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13202, NM(244), SITE(8512), t13203, uint32_t(5)); }); });
(void)({ const Value t13204 = B13_13088; ({ const Value t13205[] = {add(dx_13104, Value((num(dw_13105) / 2.0))), Value(1.62), Value(0.2), ({ const Value t13206[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_13096, undefined, t13206, uint32_t(2)); })}; invoke(t13204, NM(261), SITE(8513), t13205, uint32_t(4)); }); });
(void)({ const Value t13207 = B13_13088; ({ const Value t13208[] = {dx_13104, Value(0.0), dw_13105, Value(0.07), f835(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13207, NM(244), SITE(8514), t13208, uint32_t(6)); }); });
(void)({ const Value t13209 = B13_13088; ({ const Value t13210[] = {dx_13104, Value((num(dh_13106) - 0.12)), dw_13105, Value(0.08), ({ const Value t13211[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_13096, undefined, t13211, uint32_t(2)); }), Value(false)}; invoke(t13209, NM(244), SITE(8515), t13210, uint32_t(6)); }); });
if (less(o_13115, Value(0.004), 1)) {
for (Walk t13212(({ const Value t13218 = ({ Value t13214; t13214 = ({ const Value t13216 = ({ const Value t13215 = live3_13092; if (t13215.none()) goto L13213; get(t13215, NM(909), SITE(8516)); }); if (t13216.none()) goto L13213; const Value t13217 = get(t13216, NM(910), SITE(8517)); if (t13217.none()) goto L13213; call(t13217, t13216, nullptr, uint32_t(0)); }); L13213: t13214; }); truthy(t13218) ? t13218 : Value(array()); })); t13212.next();) { Value f3_13261 = t13212.now();
(void)({ const Value t13221 = ({ const Value t13219[] = {({ Obj* t13220 = object(2); copyInto(t13220, K_13087); t13220->put(NM(908), I2_13111); Value{t13220}; })}; call(f3_13261, undefined, t13219, uint32_t(1)); }); const Value t13222 = element(t13221, Value(1.0)); call(t13222, t13221, nullptr, uint32_t(0)); });
}
}
double w_13260 = (num(dw_13105) / 2.0);
for (Walk t13223(listed({Value((-1.0)), Value(1.0)})); t13223.next();) { Value s2_13262 = t13223.now();
{
Value x_13263 = ({ Value t13225 = add(dx_13104, Value((less(s2_13262, Value(0.0), 1) ? w_13260 : 0.0))); add(t13225, Value(((num(s2_13262) * num(({ const Value t13224[] = {o_13115, Value(0.0), Value(1.0)}; call(G.ease3_1269, undefined, t13224, uint32_t(3)); }))) * w_13260))); });
(void)({ const Value t13226 = B13_13088; ({ const Value t13227[] = {x_13263, Value(0.0), Value(w_13260), dh_13106, ({ const Value t13228 = T5_13089; ({ const Value t13229[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t13228, NM(677), SITE(8518), t13229, uint32_t(1)); }); })}; invoke(t13226, NM(244), SITE(8519), t13227, uint32_t(5)); }); });
(void)({ const Value t13230 = B13_13088; ({ const Value t13231[] = {x_13263, Value(1.0), Value(w_13260), Value(0.16), ({ const Value t13232[] = {({ const Value t13233 = T5_13089; ({ const Value t13234[] = {get(T5_13089, NM(905), SITE(8520))}; invoke(t13233, NM(677), SITE(8521), t13234, uint32_t(1)); }); })}; call(css12_13096, undefined, t13232, uint32_t(1)); }), Value(false)}; invoke(t13230, NM(244), SITE(8522), t13231, uint32_t(6)); }); });
(void)({ const Value t13235 = B13_13088; ({ const Value t13236[] = {listed({listed({listed({add(x_13263, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_13263, Value(w_13260))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_13263, Value(w_13260))) - 0.1)), Value((num(dh_13106) - 0.14))}), listed({add(x_13263, Value(0.1)), Value((num(dh_13106) - 0.14))}), listed({add(x_13263, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t13235, NM(275), SITE(8523), t13236, uint32_t(3)); }); });
(void)({ const Value t13237 = B13_13088; ({ const Value t13238[] = {add(x_13263, Value((w_13260 / 2.0))), Value(1.66), Value(0.21), ({ const Value t13239 = T5_13089; ({ const Value t13240[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t13239, NM(677), SITE(8524), t13240, uint32_t(1)); }); })}; invoke(t13237, NM(261), SITE(8525), t13238, uint32_t(4)); }); });
(void)({ const Value t13241 = B13_13088; ({ const Value t13242[] = {add(x_13263, Value((w_13260 / 2.0))), Value(1.66), Value(0.16), ({ const Value t13243[] = {({ const Value t13244[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_13101}; call(mixc17_13097, undefined, t13244, uint32_t(3)); }), Value(0.95)}; call(css12_13096, undefined, t13243, uint32_t(2)); })}; invoke(t13241, NM(261), SITE(8526), t13242, uint32_t(4)); }); });
}
}
(void)({ const Value t13245 = c2_13095; invoke(t13245, NM(40), SITE(8527), nullptr, uint32_t(0)); });
(void)({ const Value t13246 = B13_13088; ({ const Value t13247[] = {Value((num(dx_13104) - 0.06)), dh_13106, add(dw_13105, Value(0.12)), Value(0.1), ({ const Value t13248 = T5_13089; ({ const Value t13249[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t13248, NM(677), SITE(8528), t13249, uint32_t(1)); }); })}; invoke(t13246, NM(244), SITE(8529), t13247, uint32_t(5)); }); });
}
} else {
{
double w_13264 = (num(dw_13105) * (1.0 - (0.8 * num(({ const Value t13250[] = {o_13115, Value(0.0), Value(1.0)}; call(G.ease3_1269, undefined, t13250, uint32_t(3)); }))))); Value D22_13265 = ({ const Value t13251 = get(R4_13090, NM(891), SITE(8530)); truthy(t13251) ? t13251 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_13266 = ({ const Value t13252 = T5_13089; ({ const Value t13253[] = {D22_13265}; invoke(t13252, NM(677), SITE(8531), t13253, uint32_t(1)); }); });
(void)({ const Value t13254 = B13_13088; ({ const Value t13255[] = {listed({listed({dx_13104, Value(0.0)}), listed({add(dx_13104, Value(w_13264)), Value((0.1 * num(o_13115)))}), listed({add(dx_13104, Value(w_13264)), Value((num(dh_13106) - (0.1 * num(o_13115))))}), listed({dx_13104, dh_13106})}), null}; invoke(t13254, NM(306), SITE(8532), t13255, uint32_t(2)); }); });
(void)({ const Value t13256 = B13_13088; ({ const Value t13257[] = {dx_13104, Value(0.0), Value(w_13264), Value(0.7), f3_13266}; invoke(t13256, NM(244), SITE(8533), t13257, uint32_t(5)); }); });
(void)({ const Value t13258 = B13_13088; ({ const Value t13259[] = {dx_13104, Value((num(dh_13106) - 0.16)), Value(w_13264), Value(0.16), f3_13266, Value(false)}; invoke(t13258, NM(244), SITE(8534), t13259, uint32_t(6)); }); });
(void)({ const Value t13260 = B13_13088; ({ const Value t13261[] = {dx_13104, Value(0.0), Value((w_13264 * 0.13)), dh_13106, f3_13266, Value(false)}; invoke(t13260, NM(244), SITE(8535), t13261, uint32_t(6)); }); });
(void)({ const Value t13262 = B13_13088; ({ const Value t13263[] = {add(dx_13104, Value((w_13264 * 0.87))), Value(0.0), Value((w_13264 * 0.13)), dh_13106, f3_13266, Value(false)}; invoke(t13262, NM(244), SITE(8536), t13263, uint32_t(6)); }); });
(void)({ const Value t13264 = B13_13088; ({ const Value t13265[] = {add(dx_13104, Value((w_13264 * 0.92))), Value(1.02), Value(0.05), ({ const Value t13266 = T5_13089; ({ const Value t13267[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t13266, NM(677), SITE(8537), t13267, uint32_t(1)); }); })}; invoke(t13264, NM(261), SITE(8538), t13265, uint32_t(4)); }); });
(void)({ const Value t13268 = B13_13088; ({ const Value t13269[] = {Value((num(dx_13104) - 0.07)), Value(0.0), Value(0.07), dh_13106, f3_13266, Value(false)}; invoke(t13268, NM(244), SITE(8539), t13269, uint32_t(6)); }); });
(void)({ const Value t13270 = B13_13088; ({ const Value t13271[] = {add(dx_13104, dw_13105), Value(0.0), Value(0.07), dh_13106, f3_13266, Value(false)}; invoke(t13270, NM(244), SITE(8540), t13271, uint32_t(6)); }); });
}
}
}
return undefined;
}
// shopCard 32870
Value f902(Value K_13511, Value i_13512, double shop2_13513, Value level2_13514, Value hush2_13515) { Globals& G = *now_; 
const Value t13841 = K_13511; needObject(t13841); Value css12_13516 = get(t13841, NM(262), SITE(8927)); Value mixc17_13517 = get(t13841, NM(263), SITE(8928)); Value L3_13518 = get(t13841, NM(191), SITE(8929)); Value line8_13519 = get(t13841, NM(49), SITE(8930)); Value c2_13520 = get(t13841, NM(159), SITE(8931)); Value world_13521 = get(t13841, NM(149), SITE(8932)); Value ink2_13522 = ({ const Value t13842[] = {({ const Value t13843[] = {line8_13519, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13517, undefined, t13843, uint32_t(3)); }), Value(0.9)}; call(css12_13516, undefined, t13842, uint32_t(2)); }); Value box10_13523 = f889(K_13511, i_13512, ink2_13522, level2_13514); Value look7_13524 = ({ const Value t13844 = get(get(world_13521, NM(79), SITE(8933)), NM(551), SITE(8934)); truthy(t13844) ? t13844 : Value(object()); }); Value own9_13525 = ({ const Value t13849 = ({ const Value t13848 = ({ Value t13846 = G.LOOK3_1309; element(t13846, ({ const Value t13845[] = {get(get(world_13521, NM(79), SITE(8935)), NM(50), SITE(8936)), i_13512}; call(G.kindOf_640, undefined, t13845, uint32_t(2)); })); }); truthy(t13848) ? t13848 : ({ Value t13847 = G.LOOK3_1309; element(t13847, get(i_13512, NM(121), SITE(8937))); }); }); truthy(t13849) ? t13849 : get(G.LOOK3_1309, NM(551), SITE(8938)); }); Value T5_13526 = ({ const Value t13850[] = {K_13511, i_13512, look7_13524, ink2_13522}; call(G.tint_1294, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851 = Value(function(w903, "", 1, {world_13521, i_13512, K_13511, T5_13526, box10_13523, hush2_13515}, 2)); set(T5_13526, NM(445), t13851, SITE(8939)); t13851; });
(void)({ const bool t13852 = !equal(level2_13514, ({ 0.0; undefined; })); set(T5_13526, NM(424), Value(t13852), SITE(8940)); t13852; });
(void)({ const Value t13853 = c2_13520; invoke(t13853, NM(35), SITE(8941), nullptr, uint32_t(0)); });
if (truthy(shop2_13513)) {
(void)({ const Value t13858 = ({ const Value t13857 = ({ const Value t13856 = ({ Value t13855 = G.KINDS4_1286; element(t13855, ({ const Value t13854[] = {get(get(world_13521, NM(79), SITE(8942)), NM(50), SITE(8943)), i_13512}; call(G.kindOf_640, undefined, t13854, uint32_t(2)); })); }); truthy(t13856) ? t13856 : get(look7_13524, NM(387), SITE(8944)); }); truthy(t13857) ? t13857 : get(own9_13525, NM(387), SITE(8945)); }); ({ const Value t13859[] = {K_13511, i_13512, ({ const Value t13860[] = {get(G.AT2_1291, NM(387), SITE(8946))}; call(box10_13523, undefined, t13860, uint32_t(1)); }), T5_13526}; call(t13858, undefined, t13859, uint32_t(4)); }); });
} else {
(void)({ const Value t13862 = ({ const Value t13861 = get(look7_13524, NM(507), SITE(8947)); truthy(t13861) ? t13861 : G.price_6505; }); ({ const Value t13863[] = {K_13511, i_13512, ({ const Value t13864[] = {Value(26.3)}; call(box10_13523, undefined, t13864, uint32_t(1)); }), T5_13526, Value((-58.0))}; call(t13862, undefined, t13863, uint32_t(5)); }); });
}
(void)({ const Value t13865 = c2_13520; invoke(t13865, NM(40), SITE(8948), nullptr, uint32_t(0)); });
return undefined;
}
// function 33622
Value w944(const Call& c) { (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value x_13725 = c.fn->held_()[2]; const Value r_13697 = c.fn->held_()[3]; const Value q2_13726 = c.fn->held_()[4]; const Value i_13684 = c.fn->held_()[5];  Value K2_13729 = c[0]; Value B13_13730 = c[1]; 
return f969(B13_13730, look7_13695, P15_13696, x_13725, f933(add(Value(20.0), q2_13726), i_13684));
}
// function 33783
Value w967(const Call& c) { (void)c;     Value v_13846 = c[0]; 
return Value((num(v_13846) * 0.82));
}
// function 34433
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14046 = c[0]; 
Value o_14047 = ({ const Value t15671 = S37_14046; ({ const Value t15672[] = {TX(853), TX(13)}; invoke(t15671, NM(960), SITE(10039), t15672, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15673 = o_14047; ({ const Value t15674[] = {Value((num(get(S37_14046, NM(7), SITE(10040))) - 2.0)), get(S37_14046, NM(138), SITE(10041))}; invoke(t15673, NM(958), SITE(10042), t15674, uint32_t(2)); }); })});
(void)({ const double t15675 = 1.0; set(o_14047, NM(144), Value(t15675), SITE(10043)); t15675; });
Value c2_14048 = ({ const Value t15676 = S37_14046; ({ const Value t15677[] = {TX(641), add(get(S37_14046, NM(7), SITE(10044)), Value(1.4)), get(S37_14046, NM(138), SITE(10045))}; invoke(t15676, NM(967), SITE(10046), t15677, uint32_t(3)); }); });
{ double i_14049 = 0.0;
for (; (i_14049 < 3.0); (i_14049 = (i_14049 + 1.0))) {
{
(void)(co_await Each{({ const Value t15679 = o_14047; ({ const Value t15680[] = {TX(1063), Value(3.0), made(SHAPE(119), {TX(774)})}; invoke(t15679, NM(962), SITE(10047), t15680, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15681 = o_14047; ({ const Value t15682[] = {TX(1039), Value(1.2), made(SHAPE(119), {TX(774)})}; invoke(t15681, NM(962), SITE(10048), t15682, uint32_t(3)); }); })});
if ((i_14049 == 2.0)) {
{
(void)({ const Value t15683 = S37_14046; ({ const Value t15684[] = {TX(885), Value((-20.0)), o_14047}; invoke(t15683, NM(943), SITE(10049), t15684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15685 = o_14047; ({ const Value t15686[] = {TX(885), Value(2.0)}; invoke(t15685, NM(962), SITE(10050), t15686, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t15687 = o_14047; ({ const Value t15688[] = {TX(1031), Value(1.3)}; invoke(t15687, NM(962), SITE(10051), t15688, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t15689 = true; set(c2_14048, NM(968), Value(t15689), SITE(10052)); t15689; });
(void)(co_await Each{({ const Value t15690 = o_14047; ({ const Value t15691[] = {Value((-1.0))}; invoke(t15690, NM(964), SITE(10053), t15691, uint32_t(1)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34997
Value w1134(const Call& c) { (void)c;     Value q2_14241 = c[0]; 
return Value(({ const bool t16891 = true; set(q2_14241, NM(968), Value(t16891), SITE(10904)); t16891; }));
}
// function 35760
Value w1249(const Call& c) { (void)c;     Value a2_14496 = c[0]; 
return ({ const Value t18711 = a2_14496; ({ const Value t18712[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t18711, NM(964), SITE(12100), t18712, uint32_t(2)); }); });
}
// function 36181
static Sleeper g1280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14572 = c[0]; 
(void)({ const bool t19476 = true; set(S37_14572, NM(325), Value(t19476), SITE(12640)); t19476; });
Value e_14573 = ({ const Value t19477 = S37_14572; ({ const Value t19478[] = {TX(1254), null, made(SHAPE(268), {Value((num(element(get(S37_14572, NM(347), SITE(12641)), 0.0)) - 5.0)), get(S37_14572, NM(138), SITE(12642)), Value(5.0)})}; invoke(t19477, NM(961), SITE(12643), t19478, uint32_t(3)); }); }); Value k_14574 = ({ const Value t19479 = S37_14572; ({ const Value t19480[] = {TX(1255), null, made(SHAPE(268), {Value((num(element(get(S37_14572, NM(347), SITE(12644)), 0.0)) - 8.0)), Value((num(get(S37_14572, NM(138), SITE(12645))) - 0.3)), Value(3.0)})}; invoke(t19479, NM(961), SITE(12646), t19480, uint32_t(3)); }); }); Value l_14575 = ({ const Value t19481[] = {S37_14572, TX(778), Value(3.0), TX(9)}; call(G.group3_1351, undefined, t19481, uint32_t(4)); });
(void)({ const Value t19482 = S37_14572; ({ const Value t19483[] = {({ const Value t19484 = S37_14572; ({ Arr* t19485 = array(1); spread(t19485, ({ const Value t19486 = l_14575; ({ const Value t19487[] = {Value(function(w1281, "", 2, {S37_14572}, 2))}; invoke(t19486, NM(16), SITE(12647), t19487, uint32_t(1)); }); })); const Value t19485r = invoke(t19484, NM(299), SITE(12648), t19485->a, uint32_t(t19485->n)); keep(t19485); t19485r; }); })}; invoke(t19482, NM(342), SITE(12649), t19483, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19488 = S37_14572; ({ const Value t19489[] = {({ const Value t19490 = e_14573; ({ const Value t19491[] = {Value((num(get(S37_14572, NM(7), SITE(12650))) - 1.0)), get(S37_14572, NM(138), SITE(12651)), made(SHAPE(208), {Value(1.1)})}; invoke(t19490, NM(958), SITE(12652), t19491, uint32_t(3)); }); }), ({ const Value t19492 = k_14574; ({ const Value t19493[] = {Value((num(get(S37_14572, NM(7), SITE(12653))) - 4.4)), Value((num(get(S37_14572, NM(138), SITE(12654))) - 0.3)), made(SHAPE(208), {Value(1.1)})}; invoke(t19492, NM(958), SITE(12655), t19493, uint32_t(3)); }); })}; invoke(t19488, NM(299), SITE(12656), t19489, uint32_t(2)); }); })});
(void)({ const Value t19494 = S37_14572; ({ const Value t19495[] = {TX(1254), Value((-6.0)), e_14573}; invoke(t19494, NM(943), SITE(12657), t19495, uint32_t(3)); }); });
(void)({ const double t19496 = 0.7; set(e_14573, NM(804), Value(t19496), SITE(12658)); t19496; });
(void)({ const Value t19497 = S37_14572; ({ const Value t19498[] = {TX(1087), Value((-16.0)), e_14573}; invoke(t19497, NM(943), SITE(12659), t19498, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19499 = S37_14572; ({ const Value t19500[] = {Value(6.0)}; invoke(t19499, NM(894), SITE(12660), t19500, uint32_t(1)); }); })});
(void)({ const double t19501 = 0.8; set(k_14574, NM(804), Value(t19501), SITE(12661)); t19501; });
(void)(co_await Each{({ const Value t19502 = S37_14572; ({ const Value t19503[] = {Value(5.0)}; invoke(t19502, NM(894), SITE(12662), t19503, uint32_t(1)); }); })});
(void)({ const double t19505 = ({ const double t19504 = 0.0; set(k_14574, NM(804), Value(t19504), SITE(12663)); t19504; }); set(e_14573, NM(804), Value(t19505), SITE(12664)); t19505; });
(void)({ const Value t19506 = S37_14572; ({ const Value t19507[] = {TX(1254), Value((-8.0)), e_14573}; invoke(t19506, NM(943), SITE(12665), t19507, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19508 = S37_14572; ({ Arr* t19509 = array(3); t19509->push(({ const Value t19510 = Value(function(w1283, "", 0, {e_14573, S37_14572}, 0)); call(t19510, undefined, nullptr, uint32_t(0)); })); t19509->push(({ const Value t19511 = Value(function(w1284, "", 0, {k_14574, S37_14572}, 0)); call(t19511, undefined, nullptr, uint32_t(0)); })); spread(t19509, ({ const Value t19512 = l_14575; ({ const Value t19513[] = {Value(function(w1285, "", 1, {S37_14572}, 2))}; invoke(t19512, NM(16), SITE(12666), t19513, uint32_t(1)); }); })); const Value t19509r = invoke(t19508, NM(299), SITE(12667), t19509->a, uint32_t(t19509->n)); keep(t19509); t19509r; }); })});
co_return undefined;
}
Value w1280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 37781
static Sleeper g1462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15079 = c[0]; Value a2_15080 = c[1]; Value b_15081 = c[2]; Value secs2_15082 = c[3]; 
(void)({ const Value t22704 = a2_15080; ({ const Value t22705[] = {b_15081}; invoke(t22704, NM(121), SITE(14739), t22705, uint32_t(1)); }); });
(void)({ const Value t22706 = b_15081; ({ const Value t22707[] = {a2_15080}; invoke(t22706, NM(121), SITE(14740), t22707, uint32_t(1)); }); });
Value t_15083 = secs2_15082; Value who4_15084 = Value(0.0);
while (less(t_15083, Value(0.0), 1)) {
{
Value s2_15085 = ({ const Value t22708 = S37_15079; ({ const Value t22709[] = {Value(2.0), Value(5.0)}; invoke(t22708, NM(145), SITE(14741), t22709, uint32_t(2)); }); });
(void)(t_15083 = Value((num(t_15083) - num(s2_15085))));
const Value t22710 = listOf((truthy(who4_15084) ? listed({a2_15080, b_15081}) : listed({b_15081, a2_15080}))); Value p_15086 = element(t22710, 0.0); Value q2_15087 = element(t22710, 1.0);
(void)(who4_15084 = Value(!truthy(who4_15084)));
(void)({ const Value t22711 = TX(67); set(p_15086, NM(143), t22711, SITE(14742)); t22711; });
(void)({ const Value t22714 = ({ const Value t22712 = S37_15079; ({ const Value t22713[] = {TX(69), TX(1045), TX(856), TX(70)}; invoke(t22712, NM(959), SITE(14743), t22713, uint32_t(4)); }); }); set(q2_15087, NM(143), t22714, SITE(14744)); t22714; });
(void)({ const double t22716 = ({ const double t22715 = 0.0; set(q2_15087, NM(152), Value(t22715), SITE(14745)); t22715; }); set(p_15086, NM(152), Value(t22716), SITE(14746)); t22716; });
if (truthy(({ const Value t22717 = S37_15079; ({ const Value t22718[] = {Value(0.18)}; invoke(t22717, NM(253), SITE(14747), t22718, uint32_t(1)); }); }))) {
{
(void)({ const Value t22719 = TX(826); set(q2_15087, NM(143), t22719, SITE(14748)); t22719; });
(void)({ const Value t22720 = S37_15079; ({ const Value t22721[] = {(truthy(get(q2_15087, NM(84), SITE(14749))) ? TX(1138) : TX(827)), Value((-20.0)), q2_15087}; invoke(t22720, NM(943), SITE(14750), t22721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t22722 = S37_15079; ({ const Value t22723[] = {s2_15085}; invoke(t22722, NM(894), SITE(14751), t22723, uint32_t(1)); }); })});
}
}
(void)({ const Value t22725 = ({ const Value t22724 = TX(70); set(b_15081, NM(143), t22724, SITE(14752)); t22724; }); set(a2_15080, NM(143), t22725, SITE(14753)); t22725; });
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39052
static Sleeper g1477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15170 = c[0]; 
const Value t23215 = listOf(({ const Value t23214[] = {S37_15170, TX(766), Value(2.0)}; call(G.group5_1379, undefined, t23214, uint32_t(3)); })); Value a2_15171 = element(t23215, 0.0); Value b_15172 = element(t23215, 1.0);
(void)(co_await Each{({ const Value t23216 = S37_15170; ({ const Value t23217[] = {({ const Value t23218 = a2_15171; ({ const Value t23219[] = {add(get(S37_15170, NM(7), SITE(15060)), Value(0.5)), get(S37_15170, NM(138), SITE(15061)), G.slow3_1378}; invoke(t23218, NM(958), SITE(15062), t23219, uint32_t(3)); }); }), ({ const Value t23220 = b_15172; ({ const Value t23221[] = {Value((num(get(S37_15170, NM(7), SITE(15063))) - 0.5)), get(S37_15170, NM(138), SITE(15064)), G.slow3_1378}; invoke(t23220, NM(958), SITE(15065), t23221, uint32_t(3)); }); })}; invoke(t23216, NM(299), SITE(15066), t23217, uint32_t(2)); }); })});
(void)({ const double t23222 = 1.0; set(a2_15171, NM(144), Value(t23222), SITE(15067)); t23222; });
(void)({ const double t23223 = 1.0; set(b_15172, NM(144), Value(t23223), SITE(15068)); t23223; });
(void)(co_await Each{({ const Value t23224 = S37_15170; ({ const Value t23225[] = {({ const Value t23226 = b_15172; ({ const Value t23227[] = {TX(721), ({ const Value t23228 = S37_15170; ({ const Value t23229[] = {Value(6.0), Value(9.0)}; invoke(t23228, NM(145), SITE(15069), t23229, uint32_t(2)); }); }), made(SHAPE(119), {TX(720)})}; invoke(t23226, NM(962), SITE(15070), t23227, uint32_t(3)); }); }), ({ const Value t23230 = a2_15171; ({ const Value t23231[] = {TX(69), Value(6.0)}; invoke(t23230, NM(962), SITE(15071), t23231, uint32_t(2)); }); })}; invoke(t23224, NM(299), SITE(15072), t23225, uint32_t(2)); }); })});
(void)({ const double t23232 = (-1.0); set(a2_15171, NM(144), Value(t23232), SITE(15073)); t23232; });
(void)({ const double t23233 = (-1.0); set(b_15172, NM(144), Value(t23233), SITE(15074)); t23233; });
(void)(co_await Each{({ const Value t23234 = S37_15170; ({ const Value t23235[] = {({ const Value t23236 = a2_15171; ({ const Value t23237[] = {TX(785), ({ const Value t23238 = S37_15170; ({ const Value t23239[] = {Value(5.0), Value(8.0)}; invoke(t23238, NM(145), SITE(15075), t23239, uint32_t(2)); }); }), made(SHAPE(119), {TX(875)})}; invoke(t23236, NM(962), SITE(15076), t23237, uint32_t(3)); }); }), ({ const Value t23240 = b_15172; ({ const Value t23241[] = {TX(884), Value(5.0)}; invoke(t23240, NM(962), SITE(15077), t23241, uint32_t(2)); }); })}; invoke(t23234, NM(299), SITE(15078), t23235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23242 = S37_15170; ({ const Value t23243[] = {({ const Value t23244 = a2_15171; ({ const Value t23245[] = {TX(910), Value(1.6)}; invoke(t23244, NM(962), SITE(15079), t23245, uint32_t(2)); }); }), ({ const Value t23246 = b_15172; ({ const Value t23247[] = {TX(910), Value(1.6)}; invoke(t23246, NM(962), SITE(15080), t23247, uint32_t(2)); }); })}; invoke(t23242, NM(299), SITE(15081), t23243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23248 = S37_15170; ({ const Value t23249[] = {({ const Value t23250 = a2_15171; ({ const Value t23251[] = {G.slow3_1378}; invoke(t23250, NM(475), SITE(15082), t23251, uint32_t(1)); }); }), ({ const Value t23252 = b_15172; ({ const Value t23253[] = {G.slow3_1378}; invoke(t23252, NM(475), SITE(15083), t23253, uint32_t(1)); }); })}; invoke(t23248, NM(299), SITE(15084), t23249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39110
Value w1484(const Call& c) { (void)c;     Value a2_15191 = c[0]; 
return ({ const Value t23388 = a2_15191; ({ const Value t23389[] = {TX(776), Value(2.4), made(SHAPE(210), {Value(1.0)})}; invoke(t23388, NM(962), SITE(15176), t23389, uint32_t(3)); }); });
}
// function 39160
static Sleeper g1494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15214 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t23513 = a2_15214; ({ const Value t23514[] = {TX(1063), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23513, NM(962), SITE(15257), t23514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23515 = a2_15214; ({ const Value t23516[] = {Value((-1.0)), G.slow3_1378}; invoke(t23515, NM(964), SITE(15258), t23516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39418
Value w1540(const Call& c) { (void)c;   const Value S37_15315 = c.fn->held_()[0];  Value a2_15317 = c[0]; Value i_15318 = c[1]; 
return ({ const Value t24152 = a2_15317; ({ const Value t24153[] = {Value(({ double t24154 = (num(get(S37_15315, NM(7), SITE(15685))) - 2.0); (t24154 + (num(i_15318) * 1.3)); })), get(S37_15315, NM(138), SITE(15686))}; invoke(t24152, NM(958), SITE(15687), t24153, uint32_t(2)); }); });
}
// at15 39540
Value f1557(Value q2_15385, Value X_15380, Box* x_15356, Box* z_15357, Value Z6_15381) { Globals& G = *now_; 
return (less(({ const Value t24257[] = {Value((num(X_15380) - num(x_15356->v)))}; call(G.abs6_1385, undefined, t24257, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t24251[] = {z_15357->v, Z6_15381}; call(G.max7_1387, undefined, t24251, uint32_t(2)); }) : ({ Value t24256 = z_15357->v; add(t24256, Value(({ double t24255 = (num(Z6_15381) - num(z_15357->v)); (t24255 * num(({ const Value t24252[] = {Value(1.0), ({ const Value t24253[] = {Value(0.0), Value(({ double t24254 = (num(q2_15385) - num(x_15356->v)); (t24254 / (num(X_15380) - num(x_15356->v))); }))}; call(G.max7_1387, undefined, t24253, uint32_t(2)); })}; call(G.min7_1386, undefined, t24252, uint32_t(2)); }))); }))); }));
}
// paintMarks 42221
Value f1594(Value where_15667, Value q2_15570, bool big3_15575, Value name_15565, Value c2_15564, Value C6_15573) { 
if ((!truthy(get(q2_15570, NM(1053), SITE(16398))) || ((!big3_15575 && !equal(name_15565, TX(1446))) && !equal(name_15565, TX(1445))))) {
return undefined;
}
(void)({ const Value t24948 = c2_15564; invoke(t24948, NM(35), SITE(16399), nullptr, uint32_t(0)); });
(void)({ const Value t24949 = c2_15564; ({ const Value t24950[] = {(equal(where_15667, TX(246)) ? get(q2_15570, NM(126), SITE(16400)) : get(q2_15570, NM(202), SITE(16401)))}; invoke(t24949, NM(316), SITE(16402), t24950, uint32_t(1)); }); });
for (Walk t24951(get(q2_15570, NM(1053), SITE(16403))); t24951.next();) { const Value t24952 = listOf(t24951.now()); Value W9_15668 = element(t24952, 0.0); Value how_15669 = element(t24952, 1.0); Value p_15670 = element(t24952, 2.0); Value col_15671 = element(t24952, 3.0); Value T5_15672 = element(t24952, 4.0);
if (equal(W9_15668, where_15667)) {
{
if (equal(how_15669, TX(1447))) {
{
(void)({ const Value t24953 = element(C6_15573, col_15671); set(c2_15564, NM(27), t24953, SITE(16404)); t24953; });
(void)({ const Value t24954 = c2_15564; ({ const Value t24955[] = {p_15670}; invoke(t24954, NM(181), SITE(16405), t24955, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t24956 = element(C6_15573, col_15671); set(c2_15564, NM(178), t24956, SITE(16406)); t24956; });
(void)({ const Value t24957 = T5_15672; set(c2_15564, NM(182), t24957, SITE(16407)); t24957; });
(void)({ const Value t24958 = c2_15564; ({ const Value t24959[] = {p_15670}; invoke(t24958, NM(183), SITE(16408), t24959, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t24960 = c2_15564; invoke(t24960, NM(40), SITE(16409), nullptr, uint32_t(0)); });
return undefined;
}
// glow4 47666
Value f1730(Value l_16793, Value low9_16794, Value ctx_16713, Value topL_16744, Value footL_16745, Value lum2_16734, Value fill_16733, Value d_16720) { Globals& G = *now_; 
Value g_16795 = ({ const Value t27354 = ctx_16713; ({ const Value t27355[] = {Value(0.0), topL_16744, Value(0.0), footL_16745}; invoke(t27354, NM(294), SITE(18096), t27355, uint32_t(4)); }); }); double n3_16796 = (truthy(element(l_16793, 5.0)) ? 0.62 : (less(lum2_16734, Value(0.7), 1) ? 0.85 : (less(lum2_16734, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_16797 = ({ const Value t27356[] = {element(l_16793, 3.0), element(l_16793, 4.0), Value(n3_16796)}; call(G.mix5_1562, undefined, t27356, uint32_t(3)); }); Value down5_16798 = ({ const Value t27357[] = {fill_16733, element(l_16793, 4.0), Value(n3_16796)}; call(G.mix5_1562, undefined, t27357, uint32_t(3)); }); double Y_16799 = (equal(element(l_16793, 3.0), fill_16733) ? 0.0 : (1.0 - ({ double t27359 = (num(({ const Value t27358 = get(d_16720, NM(1075), SITE(18097)); truthy(t27358) ? t27358 : Value((num(get(d_16720, NM(454), SITE(18098))) * 0.56)); })) - num(footL_16745)); (t27359 / (num(topL_16744) - num(footL_16745))); })));
for (Walk t27360(low9_16794); t27360.next();) { const Value t27361 = listOf(t27360.now()); Value t_16800 = element(t27361, 0.0); Value a3_16801 = element(t27361, 1.0);
(void)({ const Value t27362 = g_16795; ({ const Value t27363[] = {t_16800, glue({TX(94), ({ const Value t27366 = ({ const Value t27364 = (less(t_16800, Value(Y_16799), 0) ? up6_16797 : down5_16798); ({ const Value t27365[] = {regex(TX(1542), "gi")}; invoke(t27364, NM(1086), SITE(18099), t27365, uint32_t(1)); }); }); ({ const Value t27367[] = {Value(function(w1731, "", 1, {}, 2))}; invoke(t27366, NM(16), SITE(18100), t27367, uint32_t(1)); }); }), TX(1), a3_16801, TX(22)})}; invoke(t27362, NM(45), SITE(18101), t27363, uint32_t(2)); }); });
}
return g_16795;
}
// function 54830
Value w1864(const Call& c) { (void)c;     const Value t30596 = listOf(c[0]); Value a2_18218 = element(t30596, 0.0); Value b_18219 = element(t30596, 1.0); 
return listed({Value((num(a2_18218) * 1.04)), Value((num(b_18219) * 1.04))});
}
// function 55323
Value w1899(const Call& c) { Globals& G = *now_; (void)c;   const double side7_18325 = num(c.fn->held_()[0]); const double see3_18326 = num(c.fn->held_()[1]); const Value c2_18293 = c.fn->held_()[2]; const Value css12_18294 = c.fn->held_()[3]; const Value mixc17_18295 = c.fn->held_()[4]; const Value col_18308 = c.fn->held_()[5];  Value l_18413 = c[0]; Value o2_18414 = c[1]; 
double lit7_18415 = ({ double t31139 = ((side7_18325 * (truthy(o2_18414) ? 1.0 : (-1.0))) * 0.7); (t31139 + (truthy(o2_18414) ? (-0.55) : 0.45)); }); double al_18416 = ((std::fabs(lit7_18415) * 0.19) * see3_18326);
if (((al_18416 < 0.01) || !truthy(lengthOf(l_18413, SITE(20285))))) {
return undefined;
}
(void)({ const Value t31140 = c2_18293; invoke(t31140, NM(179), SITE(20286), nullptr, uint32_t(0)); });
for (Walk t31141(l_18413); t31141.next();) { Value p_18417 = t31141.now();
{
(void)f1892(p_18417, c2_18293);
(void)({ const Value t31142 = c2_18293; invoke(t31142, NM(184), SITE(20287), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31146 = ({ const Value t31143[] = {((lit7_18415 > 0.0) ? ({ const Value t31144[] = {col_18308, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_18295, undefined, t31144, uint32_t(3)); }) : ({ const Value t31145[] = {col_18308, G.BLACK6_1842, Value(0.5)}; call(mixc17_18295, undefined, t31145, uint32_t(3)); })), Value(Jmin(0.5, (al_18416 * 1.5)))}; call(css12_18294, undefined, t31143, uint32_t(2)); }); set(c2_18293, NM(27), t31146, SITE(20288)); t31146; });
(void)({ const Value t31147 = c2_18293; invoke(t31147, NM(181), SITE(20289), nullptr, uint32_t(0)); });
return undefined;
}
// dashes 56092
Value f1970(Value z_18959, Value k_18960, double a2_18961, Value on13_18962, double w_18963, double lag_18964, Value kinds4_18914, Value parts4_18910, Value smear_18891, Value v_18893, Value c2_18882, Value at15_18907, Value X02_18896, Value dX_18898, Value M7_18895, Value bare6_18908, Value world_18885, Value PX_18883, Value PY_18884, Value H6_18900, Value css12_18886, Value A_3_18909, Value Q5_18894, Value mixc17_18887, Value WHITE34_18889, Value L3_18888, Value BLACK22_18890, Value white2_18905) { Globals& G = *now_; if (missing(w_18963)) w_18963 = 1.0; if (missing(lag_18964)) lag_18964 = 0.0; 
for (Walk t31943(kinds4_18914); t31943.next();) { Value kind3_18965 = t31943.now();
for (Walk t31944(parts4_18910); t31944.next();) { Value u_18966 = t31944.now();
{
if (truthy(({ const bool t31946 = equal(get(get(u_18966, NM(163), SITE(20841)), NM(57), SITE(20842)), TX(29)); t31946 ? Value(t31946) : ({ const double t31945 = lag_18964; !truthy(t31945) ? Value(t31945) : Value(!equal(get(get(u_18966, NM(163), SITE(20843)), NM(57), SITE(20844)), TX(33))); }); }))) {
continue;
}
const Value t31947 = listOf(((w_18963 == 1.0) ? get(kind3_18965, NM(594), SITE(20845)) : get(kind3_18965, NM(548), SITE(20846)))); Value on__18967 = element(t31947, 0.0); Value off__18968 = element(t31947, 1.0); Value per_18969 = add(on__18967, off__18968); double soft9_18970 = (num(smear_18891) * 0.8); double thin2_18971 = ({ double t31949 = (num(on__18967) / num(add(on__18967, Value((soft9_18970 * 1.4))))); (t31949 * (1.0 - (0.45 * num(({ const Value t31948[] = {Value((num(v_18893) / 95.0))}; call(G.clamp11_1857, undefined, t31948, uint32_t(1)); }))))); }); Value l_18972 = ({ double t31950 = (num(get(u_18966, NM(125), SITE(20847))) - num(on__18967)); f1967(w_18963, Value(t31950), add(get(u_18966, NM(126), SITE(20848)), on__18967), smear_18891, A_3_18909); });
bool any2_18973 = false;
(void)({ const Value t31951 = c2_18882; invoke(t31951, NM(179), SITE(20849), nullptr, uint32_t(0)); });
{ double j_18974 = std::floor((num(get(u_18966, NM(125), SITE(20850))) / num(per_18969)));
for (; ({ double t31953 = (j_18974 * num(per_18969)); less(Value(t31953), get(u_18966, NM(126), SITE(20851)), 0); }); (j_18974 = (j_18974 + 1.0))) {
{
Value X_18975 = add(Value((j_18974 * num(per_18969))), (truthy(lag_18964) ? on__18967 : Value(0.0))); Value mid__18976 = add(X_18975, Value((num(on__18967) / 2.0)));
if ((less(mid__18976, get(u_18966, NM(125), SITE(20852)), 0) || less(mid__18976, get(u_18966, NM(126), SITE(20853)), 3))) {
continue;
}
Value A3_18977 = f1965(mid__18976, Q5_18894, X02_18896, dX_18898, M7_18895); Value i_18978 = ({ const Value t31954[] = {Value(Jround(((num(mid__18976) - num(X02_18896)) / num(dX_18898)))), Value(0.0), M7_18895}; call(G.clamp11_1857, undefined, t31954, uint32_t(3)); });
if (truthy(({ const Value t31957 = ({ const Value t31955 = element(bare6_18908, i_18978); truthy(t31955) ? t31955 : Value((less(lengthOf(kinds4_18914, SITE(20854)), Value(1.0), 1) && !equal(f558(world_18885, mid__18976), kind3_18965))); }); truthy(t31957) ? t31957 : Value(!truthy(({ const Value t31956[] = {A3_18977, i_18978}; call(on13_18962, undefined, t31956, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_18979 = ({ const Value t31958[] = {A3_18977}; call(z_18959, undefined, t31958, uint32_t(1)); });
double from3_18980 = (num(X_18975) - soft9_18970);
for (Walk t31959(({ Arr* t31961 = array(2); spread(t31961, l_18972); t31961->push(listed({add(add(X_18975, on__18967), Value(soft9_18970)), Value(1000000000000.0)})); Value{t31961}; })); t31959.next();) { const Value t31960 = listOf(t31959.now()); Value g0_18981 = element(t31960, 0.0); Value g1_18982 = element(t31960, 1.0);
{
if ((less(g1_18982, Value(from3_18980), 2) || less(g0_18981, add(add(X_18975, on__18967), Value(soft9_18970)), 1))) {
continue;
}
if (less(g0_18981, Value((from3_18980 + 0.1)), 1)) {
{
(void)({ const Value t31962 = c2_18882; ({ const Value t31963[] = {({ const Value t31964[] = {Value(from3_18980), Z6_18979}; call(PX_18883, undefined, t31964, uint32_t(2)); }), ({ const Value t31965[] = {({ const Value t31966[] = {Value(from3_18980)}; call(H6_18900, undefined, t31966, uint32_t(1)); }), Z6_18979}; call(PY_18884, undefined, t31965, uint32_t(2)); })}; invoke(t31962, NM(186), SITE(20855), t31963, uint32_t(2)); }); });
(void)({ const Value t31967 = c2_18882; ({ const Value t31968[] = {({ const Value t31969[] = {g0_18981, Z6_18979}; call(PX_18883, undefined, t31969, uint32_t(2)); }), ({ const Value t31970[] = {({ const Value t31971[] = {g0_18981}; call(H6_18900, undefined, t31971, uint32_t(1)); }), Z6_18979}; call(PY_18884, undefined, t31970, uint32_t(2)); })}; invoke(t31967, NM(185), SITE(20856), t31968, uint32_t(2)); }); });
(void)(any2_18973 = true);
}
}
(void)(from3_18980 = Jmax(from3_18980, num(g1_18982)));
}
}
}
} }
if (!any2_18973) {
continue;
}
(void)({ const Value t31973 = ({ const Value t31972[] = {f1964(k_18960, mixc17_18887, WHITE34_18889, L3_18888, BLACK22_18890, white2_18905), Value(((a2_18961 * thin2_18971) * f1966(get(get(u_18966, NM(163), SITE(20857)), NM(296), SITE(20858)))))}; call(css12_18886, undefined, t31972, uint32_t(2)); }); set(c2_18882, NM(178), t31973, SITE(20859)); t31973; });
(void)({ const double t31974 = 1.5; set(c2_18882, NM(182), Value(t31974), SITE(20860)); t31974; });
(void)({ const Value t31975 = c2_18882; invoke(t31975, NM(183), SITE(20861), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 56133
Value w1981(const Call& c) { (void)c;     Value q2_18996 = c[0]; 
return Value(less(get(q2_18996, NM(207), SITE(20872)), Value(0.3), 1));
}
// p 59208
Value f2128(double d_20474, Value z_20475, Value H6_20476, Box* PX_19791, Value X_20468, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
return listed({f2357(add(X_20468, Value(d_20474)), z_20475, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(H6_20476, z_20475, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// T6 59349
Value f2141(double i_20576, Box* B13_19916, Box* Y_19915, Value RIM3_19919, Value cap5_20573, Box* RG_19769, Box* ra_19807, Box* rb_19808, Value world_19757, double n3_20561, double i0_20564) { Globals& G = *now_; 
return ({ Value t35870 = ({ const Value t35858[] = {element(B13_19916->v, i_20576), element(Y_19915->v, i_20576), ({ const Value t35859[] = {element(RIM3_19919, i_20576), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t35859, uint32_t(3)); })}; call(G.mix3_256, undefined, t35858, uint32_t(3)); }); add(t35870, Value(({ Value t35869 = ({ const Value t35860[] = {element(RIM3_19919, i_20576), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t35860, uint32_t(3)); }); (num(t35869) * ({ Value t35868 = add(cap5_20573, Value(({ double t35866 = ({ Value t35861 = element(B13_19916->v, i_20576); (num(t35861) - num(element(Y_19915->v, i_20576))); }); (t35866 * num(({ Value t35865 = ({ const Value t35863 = ({ const Value t35862 = get(element(RG_19769->v, ra_19807->v), NM(1447), SITE(23091)); truthy(t35862) ? t35862 : get(element(RG_19769->v, rb_19808->v), NM(1447), SITE(23092)); }); truthy(t35863) ? t35863 : Value(0.16); }); add(t35865, Value((0.12 * num(({ const Value t35864[] = {get(world_19757, NM(136), SITE(23093)), Value((742.0 + n3_20561)), Value(((i0_20564 + i_20576) / 5.0))}; call(G.noise_260, undefined, t35864, uint32_t(3)); }))))); }))); }))); Jmin(num(t35868), ({ Value t35867 = element(B13_19916->v, i_20576); (num(t35867) - num(element(Y_19915->v, i_20576))); })); })); }))); });
}
// in_ 59453
Value f2153(double u_20663, Value at__20629, Value n3_20607, Value E2_20616, Box* land2_19773, Value b_20612, double turn7_20620, Box* f3_19776, Box* dz_19768, Box* WX_19813, Value FRONT3_19898) { Globals& G = *now_; 
Value p__20664 = f2152(Value(u_20663), n3_20607, E2_20616, land2_19773, b_20612, turn7_20620, f3_19776, dz_19768, WX_19813, FRONT3_19898);
return ({ const Value t36033 = p__20664; !truthy(t36033) ? t36033 : ({ const Value t36031 = get(G.ROCK_1946, NM(203), SITE(23163)); ({ const Value t36032[] = {Value(function(w2154, "", 1, {p__20664}, 2))}; invoke(t36031, NM(56), SITE(23164), t36032, uint32_t(1)); }); }); });
}
// function 59948
Value w2198(const Call& c) { (void)c;     Value w2_20971 = c[0]; 
return get(w2_20971, NM(227), SITE(23626));
}
// guards 61192
Value f2265(Value world_19757, Box* land2_19773, Box* X02_19890, Box* X12_19891, Value rail3_19989, Box* f3_19776, Box* dz_19768, Box* smear_19856, Box* PX_19791, Box* PY_19792, Box* c2_19755, Box* along3_19973, Box* L3_19812, Box* pale2_19850, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785) { 
Value zf_21510 = Value(function(w2266, "zf", 1, {world_19757}, 2));
for (Walk t38470(({ const Value t38471 = get(land2_19773->v, NM(114), SITE(24603)); ({ const Value t38472[] = {Value((num(X02_19890->v) - 20.0)), add(X12_19891->v, Value(20.0)), Value((-1.0))}; invoke(t38471, NM(1485), SITE(24604), t38472, uint32_t(3)); }); })); t38470.next();) { Value g_21513 = t38470.now();
if (truthy(get(g_21513, NM(57), SITE(24605)))) { (void)f2267(g_21513, zf_21510, X02_19890, X12_19891, f3_19776, dz_19768, smear_19856, PX_19791, PY_19792, world_19757, c2_19755, along3_19973, L3_19812, carX_19786, s2_19778, yh_19788, H0_19785);
 } else { (void)({ Value t38473 = get(g_21513, NM(125), SITE(24606)); Value t38474 = get(g_21513, NM(126), SITE(24607)); f2279(t38473, t38474, zf_21510, Value(0.75), Value(1.0), get(g_21513, NM(679), SITE(24608)), X02_19890, X12_19891, f3_19776, dz_19768, c2_19755, along3_19973, PX_19791, PY_19792, world_19757, L3_19812, pale2_19850, smear_19856, carX_19786, s2_19778, yh_19788, H0_19785); });
 }
}
return undefined;
}
// high4 61274
double f2281(Value X_21587, Value up__21575, Value tip2_21577) { 
return (num(up__21575) * num((truthy(tip2_21577) ? ({ const Value t38662[] = {X_21587}; call(tip2_21577, undefined, t38662, uint32_t(1)); }) : Value(1.0))));
}
// climb 61917
double f2335(double z_21951, Box* PY_19792, Value world_19757, Value X3_21945, Value H02_21946, Box* PX_19791, Value X_21943, Box* yh_19788, Box* H0_19785, Box* f3_19776, Box* dz_19768, Box* carX_19786, Box* s2_19778) { 
return ({ double t39679 = ({ double t39677 = f2358(({ const Value t39675 = world_19757; ({ const Value t39676[] = {X3_21945}; invoke(t39675, NM(42), SITE(25350), t39676, uint32_t(1)); }); }), Value(z_21951), yh_19788, H0_19785, f3_19776, dz_19768); (t39677 - f2358(H02_21946, Value(z_21951), yh_19788, H0_19785, f3_19776, dz_19768)); }); std::atan2(t39679, ({ Value t39678 = f2357(X3_21945, Value(z_21951), carX_19786, s2_19778, f3_19776, dz_19768); (num(t39678) - num(f2357(X_21943, Value(z_21951), carX_19786, s2_19778, f3_19776, dz_19768))); })); });
}
// function 61121
Value w2453(const Call& c) { (void)c;   const double M7_19892 = num(c.fn->held_()[0]); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19889 = num(c.fn->held_()[2]); const Value A3_19895 = c.fn->held_()[3]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19893 = c.fn->held_()[6]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19756 = c.fn->held_()[10]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22584 = 0.0;
for (; (i_22584 <= M7_19892); (i_22584 = (i_22584 + 1.0))) {
{
double X_22585 = num(add(X02_19890->v, Value((i_22584 * dX_19889)))); Value z_22586 = add(element(A3_19895, i_22584), Value(4.6)); Value x_22587 = f2357(Value(X_22585), z_22586, carX_19786, s2_19778, f3_19776, dz_19768); double y_22588 = f2358(element(P15_19893, i_22584), z_22586, yh_19788, H0_19785, f3_19776, dz_19768);
if (truthy(i_22584)) { (void)({ const Value t40621 = c2_19755->v; ({ const Value t40622[] = {x_22587, Value(y_22588)}; invoke(t40621, NM(185), SITE(25879), t40622, uint32_t(2)); }); });
 } else { (void)({ const Value t40623 = c2_19755->v; ({ const Value t40624[] = {x_22587, Value(y_22588)}; invoke(t40623, NM(186), SITE(25880), t40624, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40625 = c2_19755->v; ({ const Value t40626[] = {add(right_19790->v, Value(20.0)), add(bot_19789->v, Value(2.0))}; invoke(t40625, NM(185), SITE(25881), t40626, uint32_t(2)); }); });
(void)({ const Value t40627 = c2_19755->v; ({ const Value t40628[] = {Value((num(get(box10_19756, NM(7), SITE(25882))) - 20.0)), add(bot_19789->v, Value(2.0))}; invoke(t40627, NM(185), SITE(25883), t40628, uint32_t(2)); }); });
(void)({ const Value t40629 = c2_19755->v; invoke(t40629, NM(184), SITE(25884), nullptr, uint32_t(0)); });
return undefined;
}
// at15 67464
Value f2609(double e_23529, double j_23530, Value z_23531, Value sd_23522, Value zs_23523) { Globals& G = *now_; 
double G17_23532 = (5.6 + (num(z_23531) * 0.034));
return listed({Value((((j_23530 + (0.5 * double(i32(e_23529) & i32(1.0)))) + (0.5 * (num(({ const Value t42662[] = {sd_23522, Value(1790.0), Value(e_23529), Value(j_23530)}; call(G.hash_259, undefined, t42662, uint32_t(4)); })) - 0.5))) * G17_23532)), add(z_23531, Value(({ double t42664 = ((num(element(zs_23523, Jmin(13.0, (e_23529 + 1.0)))) - num(z_23531)) * 0.4); (t42664 * (num(({ const Value t42663[] = {sd_23522, Value(1791.0), Value(e_23529), Value(j_23530)}; call(G.hash_259, undefined, t42663, uint32_t(4)); })) - 0.5)); })))});
}
// function 76868
Value w2871(const Call& c) { (void)c;   const Value c2_25319 = c.fn->held_()[0]; const Value q2_25375 = c.fn->held_()[1]; const double a2_25373 = num(c.fn->held_()[2]);  Value p_25376 = c[0]; Value i_25377 = c[1]; 
return ({ const Value t46503 = c2_25319; const Value t46504 = element(t46503, (truthy(i_25377) ? TX(116) : TX(117))); ({ const Value t46505[] = {element(p_25376, 0.0), Value(({ Value t46508 = element(p_25376, 1.0); (num(t46508) - (({ double t46507 = (truthy(({ const Value t46506 = i_25377; !truthy(t46506) ? t46506 : Value(less(i_25377, Value((num(lengthOf(q2_25375, SITE(29602))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46507 * Jmin(num(element(p_25376, 3.0)), 11.0)); }) * a2_25373)); }))}; call(t46504, t46503, t46505, uint32_t(2)); }); });
}
// function 77085
Value w2896(const Call& c) { (void)c;   const Value c2_25547 = c.fn->held_()[0];  Value p_25579 = c[0]; Value i_25580 = c[1]; 
return ({ const Value t46942 = c2_25547; const Value t46943 = element(t46942, (truthy(i_25580) ? TX(116) : TX(117))); ({ const Value t46944[] = {element(p_25579, 0.0), Value((num(element(p_25579, 1.0)) - 0.5))}; call(t46943, t46942, t46944, uint32_t(2)); }); });
}
// under14 78565
Value f2912(double w_25731, Value col_25732, double a2_25733, Value c2_25716, Value K_25709, double m3_25714) { Globals& G = *now_; 
(void)({ const Value t47385 = c2_25716; invoke(t47385, NM(35), SITE(30133), nullptr, uint32_t(0)); });
(void)({ const Value t47386 = c2_25716; ({ const Value t47387[] = {Value(1.0), Value(0.22)}; invoke(t47386, NM(175), SITE(30134), t47387, uint32_t(2)); }); });
(void)({ const Value t47388[] = {K_25709, Value(0.0), Value(0.0), Value((w_25731 * m3_25714)), col_25732, Value(a2_25733)}; call(G.glow3_2493, undefined, t47388, uint32_t(6)); });
(void)({ const Value t47389 = c2_25716; invoke(t47389, NM(40), SITE(30135), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 79038
Value f2929(double y02_25921, double y12_25922, double k_25923, Value col_25924, Value P15_25899, double a2_25900, double w_25911, Value h4_25901, bool fine_25906) { Globals& G = *now_; 
return ({ const Value t47748 = P15_25899; ({ const Value t47749[] = {listed({listed({Value((a2_25900 - (w_25911 * k_25923))), Value((num(h4_25901) * y02_25921))}), listed({Value((a2_25900 - ((w_25911 * k_25923) * 0.96))), Value((num(h4_25901) * num(({ const Value t47750[] = {Value(y02_25921), Value(y12_25922), Value(0.5)}; call(G.mix3_256, undefined, t47750, uint32_t(3)); })))), Value((a2_25900 - ((w_25911 * k_25923) * 0.34))), Value((num(h4_25901) * num(({ const Value t47751[] = {Value(y02_25921), Value(y12_25922), Value(0.82)}; call(G.mix3_256, undefined, t47751, uint32_t(3)); }))))}), listed({Value((a2_25900 - (w_25911 * 0.035))), Value((num(h4_25901) * y12_25922))}), listed({Value((a2_25900 + (w_25911 * 0.035))), Value((num(h4_25901) * y12_25922))}), listed({Value((a2_25900 + ((w_25911 * k_25923) * 0.34))), Value((num(h4_25901) * num(({ const Value t47752[] = {Value(y02_25921), Value(y12_25922), Value(0.82)}; call(G.mix3_256, undefined, t47752, uint32_t(3)); }))))}), listed({Value((a2_25900 + ((w_25911 * k_25923) * 0.96))), Value((num(h4_25901) * num(({ const Value t47753[] = {Value(y02_25921), Value(y12_25922), Value(0.5)}; call(G.mix3_256, undefined, t47753, uint32_t(3)); })))), Value((a2_25900 + (w_25911 * k_25923))), Value((num(h4_25901) * y02_25921))})}), col_25924, Value(fine_25906)}; invoke(t47748, NM(512), SITE(30328), t47749, uint32_t(3)); }); });
}
// kind3 79098
double f2938(double X_25990, Value sd_25982) { Globals& G = *now_; 
return (less(({ const Value t47953[] = {sd_25982, Value(2320.0), Value((X_25990 / 1900.0))}; call(G.noise_260, undefined, t47953, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// thicket2 85089
Value f3034(Value K_26852, Value n3_26853, Value z_26854, Value i0_26855, Value N8_26856, Value x02_26857, Value dx_26858, Value SP_26859, Value Y_26860) { Globals& G = *now_; 
const Value t49751 = K_26852; needObject(t49751); Value c2_26861 = get(t49751, NM(159), SITE(31367)); Value css12_26862 = get(t49751, NM(262), SITE(31368)); Value L3_26863 = get(t49751, NM(191), SITE(31369)); Value PY_26864 = get(t49751, NM(323), SITE(31370)); Value land2_26865 = get(t49751, NM(79), SITE(31371)); Value world_26866 = get(t49751, NM(149), SITE(31372)); Value f3_26867 = get(t49751, NM(201), SITE(31373)); Value dz_26868 = get(t49751, NM(313), SITE(31374)); double m3_26869 = (num(f3_26867) / num(add(z_26854, dz_26868))); Value q2_26870 = element(get(land2_26865, NM(655), SITE(31375)), n3_26853); Value base10_26871 = ({ const Value t49752[] = {Value(0.0), z_26854}; call(PY_26864, undefined, t49752, uint32_t(2)); }); Value col_26872 = ({ const Value t49753 = K_26852; ({ const Value t49754[] = {z_26854, ({ const Value t49755 = L3_26863; ({ const Value t49756[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49755, NM(296), SITE(31376), t49756, uint32_t(1)); }); })}; invoke(t49753, NM(312), SITE(31377), t49754, uint32_t(2)); }); }); Value foot_2_26873 = ({ const Value t49757 = K_26852; ({ const Value t49758[] = {z_26854, ({ const Value t49759 = K_26852; ({ const Value t49760[] = {({ const Value t49761 = L3_26863; ({ const Value t49762[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49761, NM(296), SITE(31378), t49762, uint32_t(1)); }); }), G.BLACK14_2728, Value(0.2)}; invoke(t49759, NM(263), SITE(31379), t49760, uint32_t(3)); }); })}; invoke(t49757, NM(312), SITE(31380), t49758, uint32_t(2)); }); });
Box* l_26874 = box(Value(array()));

{ double i_26877 = 0.0;
for (; less(Value(i_26877), N8_26856, 0); (i_26877 = (i_26877 + 1.0))) {
{
Value h4_26878 = ({ Value t49766 = get(q2_26870, NM(202), SITE(31381)); element(t49766, ({ const Value t49764 = land2_26865; ({ const Value t49765[] = {n3_26853, f3_26867, add(i0_26855, Value(i_26877))}; invoke(t49764, NM(1414), SITE(31382), t49765, uint32_t(3)); }); })); }); double X_26879 = (num(add(i0_26855, Value(i_26877))) * num(dx_26858));
if ((less(h4_26878, Value(0.2), 1) && less(({ Value t49769 = ({ const Value t49767[] = {K_26852, Value(X_26879), TX(2126)}; call(G.share4_2762, undefined, t49767, uint32_t(3)); }); add(t49769, ({ const Value t49768[] = {K_26852, Value(X_26879), TX(2127)}; call(G.share4_2762, undefined, t49768, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49770 = l_26874->v; ({ const Value t49771[] = {listed({add(x02_26857, Value((i_26877 * num(SP_26859)))), ({ const Value t49772[] = {add(h4_26878, Value(({ Value t49776 = element(G.WALL2_2763, z_26854); (num(t49776) * ({ double t49775 = (0.55 + (0.5 * num(({ const Value t49773[] = {get(world_26866, NM(136), SITE(31383)), add(Value(1640.0), n3_26853), Value((num(add(i0_26855, Value(i_26877))) / 5.0))}; call(G.noise_260, undefined, t49773, uint32_t(3)); })))); (t49775 + (0.22 * num(({ const Value t49774[] = {get(world_26866, NM(136), SITE(31384)), Value(1641.0), add(i0_26855, Value(i_26877)), n3_26853}; call(G.hash_259, undefined, t49774, uint32_t(4)); })))); })); }))), z_26854}; call(PY_26864, undefined, t49772, uint32_t(2)); })})}; invoke(t49770, NM(2), SITE(31385), t49771, uint32_t(1)); }); });
} else {
(void)f3035(l_26874, c2_26861, base10_26871, css12_26862, col_26872, K_26852, L3_26863, z_26854, foot_2_26873, m3_26869);
}
}
} }
(void)f3035(l_26874, c2_26861, base10_26871, css12_26862, col_26872, K_26852, L3_26863, z_26854, foot_2_26873, m3_26869);
return undefined;
}
// function 85157
Value w3038(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26889 = c.fn->held_()[0]; const Value css12_26890 = c.fn->held_()[1]; const Value mixc17_26891 = c.fn->held_()[2];  Value l_26935 = c[0]; Value k_26936 = c[1]; 
if (!truthy(lengthOf(l_26935, SITE(31456)))) {
return undefined;
}
(void)({ const Value t49888 = c2_26889; invoke(t49888, NM(179), SITE(31457), nullptr, uint32_t(0)); });
{ double e_26937 = 0.0;
for (; ({ double t49890 = e_26937; less(Value(t49890), lengthOf(l_26935, SITE(31458)), 0); }); (void)(e_26937 = (e_26937 + 2.0))) {
(void)({ const Value t49891 = c2_26889; ({ const Value t49892[] = {element(l_26935, e_26937), element(l_26935, (e_26937 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49891, NM(244), SITE(31459), t49892, uint32_t(4)); }); });
} }
(void)({ const Value t49895 = ({ const Value t49893[] = {({ const Value t49894[] = {G.WARM17_2727, G.WHITE16_2726, Value(0.2)}; call(mixc17_26891, undefined, t49894, uint32_t(3)); }), Value(((0.85 * num(add(k_26936, Value(1.0)))) / 3.0))}; call(css12_26890, undefined, t49893, uint32_t(2)); }); set(c2_26889, NM(27), t49895, SITE(31460)); t49895; });
(void)({ const Value t49896 = c2_26889; invoke(t49896, NM(181), SITE(31461), nullptr, uint32_t(0)); });
return undefined;
}
// function 86239
Value w3057(const Call& c) { (void)c;   const Value c2_27177 = c.fn->held_()[0]; const Value P15_27169 = c.fn->held_()[1]; const Value a2_27170 = c.fn->held_()[2]; const Value h4_27171 = c.fn->held_()[3];  const Value t50323 = listOf(c[0]); Value x_27182 = element(t50323, 0.0); Value y_27183 = element(t50323, 1.0); Value i_27184 = c[1]; 
return ({ const Value t50324 = c2_27177; const Value t50325 = element(t50324, (truthy(i_27184) ? TX(116) : TX(117))); ({ const Value t50326[] = {({ const Value t50327 = P15_27169; ({ const Value t50328[] = {add(a2_27170, Value((num(x_27182) * num(h4_27171))))}; invoke(t50327, NM(113), SITE(31772), t50328, uint32_t(1)); }); }), ({ const Value t50329 = P15_27169; ({ const Value t50330[] = {Value((num(y_27183) * num(h4_27171)))}; invoke(t50329, NM(270), SITE(31773), t50330, uint32_t(1)); }); })}; call(t50325, t50324, t50326, uint32_t(2)); }); });
}
// function 86999
Value w3079(const Call& c) { (void)c;   const double a2_27293 = num(c.fn->held_()[0]); const double w_27294 = num(c.fn->held_()[1]); const double top3_27292 = num(c.fn->held_()[2]);  Value e_27326 = c[0]; 
return listed({listed({Value(((a2_27293 + 1.0) + ((num(e_27326) * (w_27294 - 4.0)) / 4.0))), Value((top3_27292 + 0.3))}), listed({Value(((a2_27293 + 1.0) + ((num(e_27326) * (w_27294 - 4.0)) / 4.0))), Value((top3_27292 + 1.1))})});
}
// ok2 87449
bool f3095(double X_27478, Value K_27456) { Globals& G = *now_; 
return less(({ const Value t50914[] = {K_27456, Value(X_27478), TX(2144)}; call(G.share5_2831, undefined, t50914, uint32_t(3)); }), Value(0.6), 1);
}
// put 92468
Value f3186(Value K_28242, Value Q5_28243, Value D10_28244, Value X_28245, Value z_28246, Value g_28247, Value o_28248) { Globals& G = *now_; if (missing(o_28248)) o_28248 = Value(object()); 
double pad3_28249 = ({ Value t52843 = get(D10_28244, NM(4), SITE(33216)); (num(t52843) * num(({ const Value t52842 = ({ Value t52841 = G.PAD2_3010; element(t52841, get(D10_28244, NM(57), SITE(33217))); }); truthy(t52842) ? t52842 : Value(1.06); }))); }); double m3_28250 = ({ Value t52844 = get(K_28242, NM(201), SITE(33218)); (num(t52844) / num(add(z_28246, get(K_28242, NM(313), SITE(33219))))); }); double hi_28251 = ({ Value t52846 = add(get(D10_28244, NM(202), SITE(33220)), Value(18.0)); Jmin(num(t52846), num(({ const Value t52845[] = {K_28242, z_28246}; call(G.up2_3011, undefined, t52845, uint32_t(2)); }))); });
(void)({ const Value t52847[] = {K_28242, glue({get(D10_28244, NM(57), SITE(33221)), TX(583), get(D10_28244, NM(4), SITE(33222)), TX(583), get(D10_28244, NM(202), SITE(33223)), TX(583), get(D10_28244, NM(1633), SITE(33224)), TX(583), Value(hi_28251)}), Value(pad3_28249), Value((-2.0)), Value(hi_28251), ({ const Value t52848 = K_28242; ({ const Value t52849[] = {X_28245, z_28246}; invoke(t52848, NM(322), SITE(33225), t52849, uint32_t(2)); }); }), ({ const Value t52850 = K_28242; ({ const Value t52851[] = {g_28247, z_28246}; invoke(t52850, NM(323), SITE(33226), t52851, uint32_t(2)); }); }), Value(m3_28250), Value(function(w3187, "", 1, {D10_28244}, 2)), ({ const Value t52852 = get(o_28248, NM(145), SITE(33227)); !t52852.none() ? t52852 : get(get(K_28242, NM(191), SITE(33228)), NM(223), SITE(33229)); }), o_28248}; call(G.lay_6823, undefined, t52847, uint32_t(11)); });
return undefined;
}
// function 93033
Value w3248(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28579 = c.fn->held_()[0]; const double X_28655 = num(c.fn->held_()[1]); const double z_28657 = num(c.fn->held_()[2]); const Value K_28567 = c.fn->held_()[3]; const Value c2_28570 = c.fn->held_()[4]; const Value time_28572 = c.fn->held_()[5]; const Value Q5_28568 = c.fn->held_()[6]; const Value seen2_28577 = c.fn->held_()[7];   
(void)f3231(TX(2212), Value(X_28655), Value(z_28657), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3025, seen2_28577, K_28567, Q5_28568);
double m3_28669 = ({ Value t53805 = get(K_28567, NM(201), SITE(33847)); (num(t53805) / num(add(Value(z_28657), get(K_28567, NM(313), SITE(33848))))); });
(void)({ const Value t53808 = ({ const Value t53806 = K_28567; ({ const Value t53807[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53806, NM(262), SITE(33849), t53807, uint32_t(2)); }); }); set(c2_28570, NM(178), t53808, SITE(33850)); t53808; });
(void)({ const double t53809 = 1.0; set(c2_28570, NM(182), Value(t53809), SITE(33851)); t53809; });
(void)({ const Value t53810 = c2_28570; invoke(t53810, NM(179), SITE(33852), nullptr, uint32_t(0)); });
{ double e_28670 = 0.0;
for (; (e_28670 < 7.0); (e_28670 = (e_28670 + 1.0))) {
{
double a2_28671 = ({ double t53813 = ((e_28670 - 3.0) * 0.4); (t53813 * (0.9 + (0.1 * std::sin(({ double t53812 = (num(time_28572) * 3.0); (t53812 + e_28670); }))))); }); Value x_28672 = ({ const Value t53814 = K_28567; ({ const Value t53815[] = {Value(X_28655), Value(z_28657)}; invoke(t53814, NM(322), SITE(33853), t53815, uint32_t(2)); }); }); Value y_28673 = ({ const Value t53816 = K_28567; ({ const Value t53817[] = {add(({ const Value t53818 = Q5_28568; ({ const Value t53819[] = {Value(X_28655)}; invoke(t53818, NM(391), SITE(33854), t53819, uint32_t(1)); }); }), Value(2.3)), Value(z_28657)}; invoke(t53816, NM(323), SITE(33855), t53817, uint32_t(2)); }); });
(void)({ const Value t53820 = c2_28570; ({ const Value t53821[] = {x_28672, y_28673}; invoke(t53820, NM(186), SITE(33856), t53821, uint32_t(2)); }); });
(void)({ const Value t53822 = c2_28570; ({ const Value t53823[] = {add(x_28672, Value(((a2_28671 * 0.7) * m3_28669))), Value((num(y_28673) - (1.3 * m3_28669))), add(x_28672, Value(((a2_28671 * 1.9) * m3_28669))), add(y_28673, Value((1.6 * m3_28669)))}; invoke(t53822, NM(242), SITE(33857), t53823, uint32_t(4)); }); });
}
} }
(void)({ const Value t53824 = c2_28570; invoke(t53824, NM(183), SITE(33858), nullptr, uint32_t(0)); });
return undefined;
}
// fit4 94864
Value f3412(Value t_29795, double h5_29796, Value q__29797, Value P15_29781, Value K_29770) { Globals& G = *now_; 
return ({ const Value t56408 = P15_29781; ({ const Value t56409[] = {t_29795, Value((-1.65)), Value(3.7), Value(Jmin(h5_29796, (4.5 / (num(lengthOf(t_29795, SITE(35434))) * 0.44)))), ({ const Value t56410[] = {K_29770, q__29797, Value(0.95)}; call(G.lit5_3074, undefined, t56410, uint32_t(3)); })}; invoke(t56408, NM(39), SITE(35435), t56409, uint32_t(5)); }); });
}
// folk 95153
Value f3435(Value q2_29969, double i_29970) { 
(void)({ const Value t56823 = q2_29969; Value t56822 = get(t56823, NM(156), SITE(35638)); if (!truthy(t56822)) { t56822 = Value(array()); set(t56823, NM(156), t56822, SITE(35639)); } t56822; });
return ({ const Value t56825 = get(q2_29969, NM(156), SITE(35640)); const Value t56826 = Value(i_29970); Value t56824 = element(t56825, t56826); if (!truthy(t56824)) { t56824 = ({ const Value t56827 = Value(function(w3436, "", 0, {q2_29969, Value(i_29970)}, 2)); call(t56827, undefined, nullptr, uint32_t(0)); }); put(t56825, t56826, t56824); } t56824; });
}
// at15 96267
Value f3471(double X_30227, Value dx_30200, Value i0_30197, Value N8_30198) { Globals& G = *now_; 
return ({ const Value t57555[] = {Value(((X_30227 / num(dx_30200)) - num(i0_30197))), Value(0.0), Value((num(N8_30198) - 1.0))}; call(G.clamp4_255, undefined, t57555, uint32_t(3)); });
}
// function 98890
Value w3604(const Call& c) { (void)c;   const Value a2_31239 = c.fn->held_()[0]; const Value w_31240 = c.fn->held_()[1]; const double top3_31251 = num(c.fn->held_()[2]);  Value v_31292 = c[0]; 
return listed({listed({add(a2_31239, Value((num(w_31240) * num(v_31292)))), Value(top3_31251)}), listed({add(a2_31239, Value((num(w_31240) * num(v_31292)))), Value((top3_31251 + 1.3))})});
}
// function 98902
Value w3607(const Call& c) { (void)c;     Value v_31312 = c[0]; 
return Value((num(v_31312) * 0.74));
}
// back5 99167
double f3645(double Zf_31450) { 
return Zf_31450;
}
Value w3645(const Call& c) { (void)c; const double Zf_31450 = num(c.fn->held_()[0]); return Value(f3645(Zf_31450)); }
// area5 99433
Value f3669(Value l_31702, Value col_31703, Value c2_31669) { 
(void)({ const Value t60796 = c2_31669; invoke(t60796, NM(179), SITE(37847), nullptr, uint32_t(0)); });
(void)({ const Value t60797 = l_31702; ({ const Value t60798[] = {Value(function(w3670, "", 2, {c2_31669}, 2))}; invoke(t60797, NM(21), SITE(37848), t60798, uint32_t(1)); }); });
(void)({ const Value t60799 = c2_31669; invoke(t60799, NM(184), SITE(37849), nullptr, uint32_t(0)); });
(void)({ const Value t60800 = col_31703; set(c2_31669, NM(27), t60800, SITE(37850)); t60800; });
(void)({ const Value t60801 = c2_31669; invoke(t60801, NM(181), SITE(37851), nullptr, uint32_t(0)); });
return undefined;
}
// function 99525
Value w3681(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31764 = c.fn->held_()[0];  Value X_31773 = c[0]; 
return ({ const Value t60925[] = {K_31764, X_31773}; call(G.deckAt_3314, undefined, t60925, uint32_t(2)); });
}
// function 100063
Value w3720(const Call& c) { (void)c;     Value w_32040 = c[0]; 
return Value(less(lengthOf(w_32040, SITE(38300)), Value(4.0), 0));
}
// nearwall 101598
Value f3772(Value K_32496) { Globals& G = *now_; 
if ((!truthy(get(({ Value t63101 = get(K_32496, NM(399), SITE(38958)); element(t63101, get(K_32496, NM(400), SITE(38959))); }), NM(1183), SITE(38960))) && !truthy(get(({ Value t63102 = get(K_32496, NM(399), SITE(38961)); element(t63102, get(K_32496, NM(402), SITE(38962))); }), NM(1183), SITE(38963))))) {
return undefined;
}
Value F6_32497 = ({ const Value t63103[] = {K_32496}; call(G.near6_2489, undefined, t63103, uint32_t(1)); }); double z_32498 = 23.4; const Value t63104 = K_32496; needObject(t63104); Value c2_32499 = get(t63104, NM(159), SITE(38964)); Value PX_32500 = get(t63104, NM(322), SITE(38965)); Value PY_32501 = get(t63104, NM(323), SITE(38966)); Value world_32502 = get(t63104, NM(149), SITE(38967));
for (Walk t63105(({ const Value t63107[] = {K_32496, Value(10.0), Value(function(w3773, "", 1, {K_32496}, 2))}; call(G.runs2_3363, undefined, t63107, uint32_t(3)); })); t63105.next();) { const Value t63106 = listOf(t63105.now()); Value a2_32504 = element(t63106, 0.0); Value b_32505 = element(t63106, 1.0);
{
(void)({ const Value t63108 = c2_32499; invoke(t63108, NM(179), SITE(38968), nullptr, uint32_t(0)); });
{ Value X_32506 = a2_32504;
for (; less(X_32506, b_32505, 2); (void)(X_32506 = add(X_32506, Value(10.0)))) {
(void)({ const Value t63110 = c2_32499; ({ const Value t63111[] = {({ const Value t63112[] = {X_32506, Value(z_32498)}; call(PX_32500, undefined, t63112, uint32_t(2)); }), ({ const Value t63113[] = {add(({ const Value t63114 = world_32502; ({ const Value t63115[] = {X_32506}; invoke(t63114, NM(42), SITE(38969), t63115, uint32_t(1)); }); }), Value(0.62)), Value(z_32498)}; call(PY_32501, undefined, t63113, uint32_t(2)); })}; invoke(t63110, NM(185), SITE(38970), t63111, uint32_t(2)); }); });
} }
(void)({ const Value t63116 = c2_32499; ({ const Value t63117[] = {({ const Value t63118[] = {b_32505, Value(z_32498)}; call(PX_32500, undefined, t63118, uint32_t(2)); }), add(get(K_32496, NM(320), SITE(38971)), Value(6.0))}; invoke(t63116, NM(185), SITE(38972), t63117, uint32_t(2)); }); });
(void)({ const Value t63119 = c2_32499; ({ const Value t63120[] = {({ const Value t63121[] = {a2_32504, Value(z_32498)}; call(PX_32500, undefined, t63121, uint32_t(2)); }), add(get(K_32496, NM(320), SITE(38973)), Value(6.0))}; invoke(t63119, NM(185), SITE(38974), t63120, uint32_t(2)); }); });
(void)({ const Value t63122 = c2_32499; invoke(t63122, NM(184), SITE(38975), nullptr, uint32_t(0)); });
(void)({ const Value t63124 = ({ const Value t63123[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_32497, undefined, t63123, uint32_t(1)); }); set(c2_32499, NM(27), t63124, SITE(38976)); t63124; });
(void)({ const Value t63125 = c2_32499; invoke(t63125, NM(181), SITE(38977), nullptr, uint32_t(0)); });
for (Walk t63126(listed({listed({a2_32504, Value((-1.0))}), listed({b_32505, Value(1.0)})})); t63126.next();) { const Value t63127 = listOf(t63126.now()); Value q2_32507 = element(t63127, 0.0); Value d_32508 = element(t63127, 1.0);
if ((less(({ const Value t63128[] = {K_32496, add(q2_32507, Value((6.0 * num(d_32508))))}; call(G.deckAt2_3362, undefined, t63128, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t63129[] = {K_32496, add(q2_32507, Value((6.0 * num(d_32508))))}; call(G.deckAt2_3362, undefined, t63129, uint32_t(2)); })))) {
{
Value h4_32509 = ({ const Value t63130 = world_32502; ({ const Value t63131[] = {q2_32507}; invoke(t63130, NM(42), SITE(38978), t63131, uint32_t(1)); }); });
(void)({ const Value t63132 = c2_32499; invoke(t63132, NM(179), SITE(38979), nullptr, uint32_t(0)); });
(void)({ const Value t63133 = c2_32499; ({ const Value t63134[] = {({ const Value t63135[] = {q2_32507, Value(z_32498)}; call(PX_32500, undefined, t63135, uint32_t(2)); }), ({ const Value t63136[] = {add(h4_32509, Value(0.62)), Value(z_32498)}; call(PY_32501, undefined, t63136, uint32_t(2)); })}; invoke(t63133, NM(186), SITE(38980), t63134, uint32_t(2)); }); });
(void)({ const Value t63137 = c2_32499; ({ const Value t63138[] = {({ const Value t63139[] = {add(q2_32507, Value((1.6 * num(d_32508)))), Value(z_32498)}; call(PX_32500, undefined, t63139, uint32_t(2)); }), ({ const Value t63140[] = {add(h4_32509, Value(0.62)), Value(z_32498)}; call(PY_32501, undefined, t63140, uint32_t(2)); })}; invoke(t63137, NM(185), SITE(38981), t63138, uint32_t(2)); }); });
(void)({ const Value t63141 = c2_32499; ({ const Value t63142[] = {({ const Value t63143[] = {add(q2_32507, Value((13.0 * num(d_32508)))), Value(z_32498)}; call(PX_32500, undefined, t63143, uint32_t(2)); }), ({ const Value t63144[] = {Value((num(h4_32509) - 4.4)), Value(z_32498)}; call(PY_32501, undefined, t63144, uint32_t(2)); })}; invoke(t63141, NM(185), SITE(38982), t63142, uint32_t(2)); }); });
(void)({ const Value t63145 = c2_32499; ({ const Value t63146[] = {({ const Value t63147[] = {q2_32507, Value(z_32498)}; call(PX_32500, undefined, t63147, uint32_t(2)); }), ({ const Value t63148[] = {Value((num(h4_32509) - 4.4)), Value(z_32498)}; call(PY_32501, undefined, t63148, uint32_t(2)); })}; invoke(t63145, NM(185), SITE(38983), t63146, uint32_t(2)); }); });
(void)({ const Value t63149 = c2_32499; invoke(t63149, NM(184), SITE(38984), nullptr, uint32_t(0)); });
(void)({ const Value t63150 = c2_32499; invoke(t63150, NM(181), SITE(38985), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t63151[] = {K_32496, a2_32504, b_32505, Value(z_32498), Value(0.5), Value(0.62), ({ const Value t63152[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_32497, undefined, t63152, uint32_t(1)); })}; call(G.band3_3364, undefined, t63151, uint32_t(7)); });
(void)({ const Value t63153[] = {K_32496, a2_32504, b_32505, Value(z_32498), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t63154 = K_32496; ({ const Value t63155[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t63156[] = {get(K_32496, NM(397), SITE(38986))}; call(G.clamp4_255, undefined, t63156, uint32_t(1)); }))))))}; invoke(t63154, NM(262), SITE(38987), t63155, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3365, undefined, t63153, uint32_t(9)); });
}
}
return undefined;
}
// bedOf2 105629
double f3998(Value X_34059, double v_34060, double mid5_34031, Value Q5_34022, Value cut3_34018, Value sd_34023) { Globals& G = *now_; 
return ({ double t65795 = ({ double t65794 = ({ double t65792 = (v_34060 + ({ double t65790 = (num(X_34059) - mid5_34031); (t65790 * num((equal(get(Q5_34022, NM(163), SITE(40806)), Value(21.0)) ? get(cut3_34018, NM(882), SITE(40805)) : Value(0.0)))); })); (t65792 + (1.1 * num(({ const Value t65791[] = {sd_34023, Value(990.0), Value((num(X_34059) / 17.0))}; call(G.noise_260, undefined, t65791, uint32_t(3)); })))); }); (t65794 + (0.35 * num(({ const Value t65793[] = {sd_34023, Value(991.0), Value((num(X_34059) / 4.3))}; call(G.noise_260, undefined, t65793, uint32_t(3)); })))); }); (t65795 / num(get(Q5_34022, NM(612), SITE(40807)))); });
}
// run9 106151
Value f4029(double x02_34339, double x12_34340, Value m3_34335, Value tar5_34330, Value i_34329, Value up6_34334, Value L3_34328, Value a2_34333, double H6_34336, Value c2_34337) { Globals& G = *now_; 
double N8_34341 = Jmax(1.0, Jround(((x12_34340 - x02_34339) / 13.0)));
{ double n3_34342 = 0.0;
for (; (n3_34342 < N8_34341); (n3_34342 = (n3_34342 + 1.0))) {
{
Value p_34343 = ({ const Value t66121[] = {Value(x02_34339), Value(x12_34340), Value((n3_34342 / N8_34341))}; call(G.mix3_256, undefined, t66121, uint32_t(3)); }); Value q2_34344 = ({ const Value t66122[] = {Value(x02_34339), Value(x12_34340), Value(((n3_34342 + 1.0) / N8_34341))}; call(G.mix3_256, undefined, t66122, uint32_t(3)); }); Value s2_34345 = add(m3_34335, p_34343); Value t_34346 = add(m3_34335, q2_34344); Value o_34347 = add(({ const Value t66123[] = {i_34329, s2_34345}; call(tar5_34330, undefined, t66123, uint32_t(2)); }), Value(2.05)); Value r_34348 = add(({ const Value t66124[] = {i_34329, t_34346}; call(tar5_34330, undefined, t66124, uint32_t(2)); }), Value(2.05)); double k_34349 = (truthy(double(i32(n3_34342) & i32(1.0))) ? 1.0 : 0.965); double f3_34350 = (({ Value t66127 = ({ const Value t66125[] = {s2_34345, add(o_34347, Value(0.2))}; call(up6_34334, undefined, t66125, uint32_t(2)); }); Jmin(Jmin(num(t66127), num(({ const Value t66126[] = {t_34346, add(r_34348, Value(0.2))}; call(up6_34334, undefined, t66126, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t66128 = L3_34328; ({ const Value t66129[] = {({ const Value t66130[] = {s2_34345, o_34347, Value((-0.02))}; call(a2_34333, undefined, t66130, uint32_t(3)); }), ({ const Value t66131[] = {t_34346, r_34348, Value((-0.02))}; call(a2_34333, undefined, t66131, uint32_t(3)); }), ({ const Value t66132[] = {t_34346, r_34348, Value(H6_34336)}; call(a2_34333, undefined, t66132, uint32_t(3)); }), ({ const Value t66133[] = {s2_34345, o_34347, Value(H6_34336)}; call(a2_34333, undefined, t66133, uint32_t(3)); }), ({ const Value t66134[] = {c2_34337, Value((0.9 * k_34349))}; call(G.dim4_3550, undefined, t66134, uint32_t(2)); }), Value(3.0)}; invoke(t66128, NM(1660), SITE(41018), t66129, uint32_t(6)); }); });
(void)({ const Value t66135 = L3_34328; ({ const Value t66136[] = {({ const Value t66137[] = {t_34346, add(r_34348, Value(0.18)), Value(f3_34350)}; call(a2_34333, undefined, t66137, uint32_t(3)); }), ({ const Value t66138[] = {s2_34345, add(o_34347, Value(0.18)), Value(f3_34350)}; call(a2_34333, undefined, t66138, uint32_t(3)); }), ({ const Value t66139[] = {s2_34345, add(o_34347, Value(0.18)), Value(H6_34336)}; call(a2_34333, undefined, t66139, uint32_t(3)); }), ({ const Value t66140[] = {t_34346, add(r_34348, Value(0.18)), Value(H6_34336)}; call(a2_34333, undefined, t66140, uint32_t(3)); }), ({ const Value t66141[] = {c2_34337, Value((0.8 * k_34349))}; call(G.dim4_3550, undefined, t66141, uint32_t(2)); }), Value(3.0)}; invoke(t66135, NM(1660), SITE(41019), t66136, uint32_t(6)); }); });
(void)({ const Value t66142 = L3_34328; ({ const Value t66143[] = {({ const Value t66144[] = {s2_34345, Value((num(o_34347) - 0.04)), Value(H6_34336)}; call(a2_34333, undefined, t66144, uint32_t(3)); }), ({ const Value t66145[] = {t_34346, Value((num(r_34348) - 0.04)), Value(H6_34336)}; call(a2_34333, undefined, t66145, uint32_t(3)); }), ({ const Value t66146[] = {t_34346, add(r_34348, Value(0.22)), Value(H6_34336)}; call(a2_34333, undefined, t66146, uint32_t(3)); }), ({ const Value t66147[] = {s2_34345, add(o_34347, Value(0.22)), Value(H6_34336)}; call(a2_34333, undefined, t66147, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t66142, NM(1660), SITE(41020), t66143, uint32_t(6)); }); });
if (!truthy(n3_34342)) {
(void)({ const Value t66148 = L3_34328; ({ const Value t66149[] = {({ const Value t66150[] = {s2_34345, o_34347, Value(f3_34350)}; call(a2_34333, undefined, t66150, uint32_t(3)); }), ({ const Value t66151[] = {s2_34345, add(o_34347, Value(0.18)), Value(f3_34350)}; call(a2_34333, undefined, t66151, uint32_t(3)); }), ({ const Value t66152[] = {s2_34345, add(o_34347, Value(0.18)), Value(H6_34336)}; call(a2_34333, undefined, t66152, uint32_t(3)); }), ({ const Value t66153[] = {s2_34345, o_34347, Value(H6_34336)}; call(a2_34333, undefined, t66153, uint32_t(3)); }), c2_34337, Value(3.0)}; invoke(t66148, NM(1660), SITE(41021), t66149, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// at15 106869
Value w4055(const Call& c) { (void)c;   const Value P15_34531 = c.fn->held_()[0]; const Value out10_34523 = c.fn->held_()[1]; const Value C6_34529 = c.fn->held_()[2]; const Value sc_34521 = c.fn->held_()[3]; const Value m3_34525 = c.fn->held_()[4]; const Value dir_34526 = c.fn->held_()[5];  Value o_34558 = c[0]; Value y_34559 = c[1]; Value t66574 = c[2]; if (t66574.undef()) t66574 = Value((-0.45)); Value e_34560 = t66574; 
Value p_34561 = f4054(e_34560, C6_34529, sc_34521, m3_34525, dir_34526, out10_34523);
return listed({({ Value t66575 = get(p_34561, NM(7), SITE(41218)); add(t66575, Value((num(get(p_34561, NM(159), SITE(41219))) * num(o_34558)))); }), add(Value(({ Value t66576 = get(P15_34531, NM(220), SITE(41220)); (num(t66576) - num(get(out10_34523, NM(8), SITE(41221)))); })), y_34559), ({ Value t66577 = get(p_34561, NM(138), SITE(41222)); add(t66577, Value((num(get(p_34561, NM(145), SITE(41223))) * num(o_34558)))); })});
}
// function 109569
Value w4141(const Call& c) { (void)c;   const Value out10_35226 = c.fn->held_()[0];  Value i_35273 = c[0]; Value X_35274 = c[1]; Value h4_35275 = c[2]; 
(void)({ const Value t67710 = out10_35226; ({ const Value t67711[] = {made(SHAPE(616), {listed({listed({X_35274, Value((-2.7))}), listed({add(X_35274, Value(0.6)), Value((-2.7))}), listed({add(X_35274, Value(0.6)), Value((-2.35))}), listed({X_35274, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t67710, NM(2), SITE(41741), t67711, uint32_t(1)); }); });
return undefined;
}
// verge5 110214
Value f4229(double s2_35931, Value i_35902, Value sc_35900, Value out10_35904) { Globals& G = *now_; 
double d_35932 = (s2_35931 - num(get(i_35902, NM(78), SITE(42120)))); Value a3_35933 = add(f4226(Value(s2_35931), sc_35900, out10_35904), Value(0.55)); double b_35934 = (({ Value t68555 = ({ const Value t68554[] = {Value(d_35932)}; call(G.slip_816, undefined, t68554, uint32_t(1)); }); (num(t68555) * num(get(G.YARD_1221, NM(566), SITE(42121)))); }) - 1.75);
return listed({a3_35933, Value(Jmax(num(a3_35933), b_35934))});
}
// place4 110273
Value f4231(Value T5_35972, Value L3_35973, Value sc_35974, Value i_35975, Value out10_35976) { Globals& G = *now_; 
const Value t68558 = T5_35972; needObject(t68558); Value a2_35977 = get(t68558, NM(125), SITE(42123)); Value up6_35978 = get(t68558, NM(679), SITE(42124)); Value flat11_35979 = get(t68558, NM(681), SITE(42125)); Value box10_35980 = get(t68558, NM(112), SITE(42126)); Value m3_35981 = get(i_35975, NM(78), SITE(42127)); Value R4_35982 = ({ const Value t68559[] = {get(sc_35974, NM(4), SITE(42128)), i_35975}; call(G.lookOf3_1330, undefined, t68559, uint32_t(2)); }); Value W9_35983 = ({ const Value t68560 = get(R4_35982, NM(665), SITE(42129)); truthy(t68560) ? t68560 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_35985 = f4234(W9_35983, 0.74); Value roof5_35986 = ({ const Value t68561 = get(R4_35982, NM(278), SITE(42130)); truthy(t68561) ? t68561 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_35987 = ({ const Value t68562 = sc_35974; ({ const Value t68563[] = {roof5_35986}; invoke(t68562, NM(309), SITE(42131), t68563, uint32_t(1)); }); }); double IN3_35988 = 0.05;

for (Walk t68564(({ Arr* t68566 = array(3); spread(t68566, ({ const Value t68567 = G.TABLES_1318; ({ const Value t68568[] = {Value(function(w4237, "", 1, {}, 2))}; invoke(t68567, NM(16), SITE(42132), t68568, uint32_t(1)); }); })); t68566->push(listed({Value((-30.0)), Value(26.0)})); t68566->push(listed({Value(21.0), Value(26.0)})); Value{t68566}; })); t68564.next();) { const Value t68565 = listOf(t68564.now()); Value q2_36034 = element(t68565, 0.0); Value o_36035 = element(t68565, 1.0);
{
Value s2_36036 = add(m3_35981, q2_36034); Value g_36037 = ({ const Value t68569[] = {s2_36036, o_36035}; call(up6_35978, undefined, t68569, uint32_t(2)); });
(void)({ const Value t68570[] = {Value((num(s2_36036) - 0.56)), add(s2_36036, Value(0.56)), Value((num(o_36035) - 0.9)), add(o_36035, Value(0.9)), add(g_36037, Value(0.7)), add(g_36037, Value(0.78)), W9_35983}; call(box10_35980, undefined, t68570, uint32_t(7)); });
for (Walk t68571(listed({Value((-0.62)), Value(0.62)})); t68571.next();) { Value e_36038 = t68571.now();
(void)({ const Value t68572[] = {Value((num(s2_36036) - 0.3)), add(s2_36036, Value(0.3)), Value((num(add(o_36035, e_36038)) - 0.06)), add(add(o_36035, e_36038), Value(0.06)), Value((num(g_36037) - IN3_35988)), add(g_36037, Value(0.7)), dark5_35985}; call(box10_35980, undefined, t68572, uint32_t(7)); });
}
for (Walk t68573(listed({Value((-1.05)), Value(1.05)})); t68573.next();) { Value e_36039 = t68573.now();
{
(void)({ const Value t68574[] = {Value((num(add(s2_36036, e_36039)) - 0.2)), add(add(s2_36036, e_36039), Value(0.2)), Value((num(o_36035) - 0.9)), add(o_36035, Value(0.9)), add(g_36037, Value(0.41)), add(g_36037, Value(0.48)), W9_35983}; call(box10_35980, undefined, t68574, uint32_t(7)); });
for (Walk t68575(listed({Value((-0.7)), Value(0.7)})); t68575.next();) { Value z_36040 = t68575.now();
(void)({ const Value t68576[] = {Value((num(add(s2_36036, e_36039)) - 0.14)), add(add(s2_36036, e_36039), Value(0.14)), Value((num(add(o_36035, z_36040)) - 0.05)), add(add(o_36035, z_36040), Value(0.05)), Value((num(g_36037) - IN3_35988)), add(g_36037, Value(0.41)), dark5_35985}; call(box10_35980, undefined, t68576, uint32_t(7)); });
}
}
}
if (truthy(get(R4_35982, NM(340), SITE(42133)))) {
(void)f4232(s2_36036, o_36035, g_36037, R4_35982, W9_35983, box10_35980, IN3_35988, L3_35973, a2_35977, roof5_35986, sc_35974, flat11_35979, top3_35987);
}
}
}
Value F6_35991 = get(G.WC_1321, NM(138), SITE(42134)); Value y02_35992 = add(({ const Value t68577[] = {add(m3_35981, get(G.WC_1321, NM(594), SITE(42135))), Value((num(F6_35991) - 0.5))}; call(up6_35978, undefined, t68577, uint32_t(2)); }), Value(0.03));
(void)({ const Value t68578[] = {Value((num(add(m3_35981, get(G.WC_1321, NM(125), SITE(42136)))) - 0.4)), add(add(m3_35981, get(G.WC_1321, NM(126), SITE(42137))), Value(0.4)), Value((num(F6_35991) - 1.6)), add(F6_35991, Value(0.1)), G.WALK2_3711, y02_35992, Value(5.0)}; call(flat11_35979, undefined, t68578, uint32_t(7)); });
(void)({ const Value t68579 = get(out10_35976, NM(466), SITE(42138)); ({ const Value t68580[] = {made(SHAPE(628), {TX(758), i_35975, add(m3_35981, get(G.WC_1321, NM(594), SITE(42139))), add(m3_35981, get(G.WC_1321, NM(594), SITE(42140))), Value(1.0), listed({Value(({ double t68581 = (num(get(G.WC_1321, NM(125), SITE(42141))) - 0.4); (t68581 - num(get(G.WC_1321, NM(594), SITE(42142)))); })), Value(({ Value t68582 = add(get(G.WC_1321, NM(126), SITE(42143)), Value(0.4)); (num(t68582) - num(get(G.WC_1321, NM(594), SITE(42144)))); })), y02_35992}), Value(1.0)})}; invoke(t68579, NM(2), SITE(42145), t68580, uint32_t(1)); }); });
(void)({ const Value t68583 = get(out10_35976, NM(287), SITE(42146)); ({ const Value t68584[] = {made(SHAPE(607), {({ const Value t68585[] = {add(add(m3_35981, get(G.WC_1321, NM(899), SITE(42147))), Value(0.8)), Value((num(F6_35991) - 0.6)), Value(2.5)}; call(a2_35977, undefined, t68585, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t68586[] = {add(add(m3_35981, get(G.WC_1321, NM(899), SITE(42148))), Value(0.8)), Value((num(F6_35991) - 1.5)), Value(0.05)}; call(a2_35977, undefined, t68586, uint32_t(3)); })})}; invoke(t68583, NM(2), SITE(42149), t68584, uint32_t(1)); }); });
{
Value g_36041 = ({ const Value t68587[] = {add(m3_35981, Value(G.BIN_1323)), Value(24.5)}; call(up6_35978, undefined, t68587, uint32_t(2)); });
for (Walk t68588(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t68588.next();) { const Value t68589 = listOf(t68588.now()); Value x_36042 = element(t68589, 0.0); Value c2_36043 = element(t68589, 1.0);
{
(void)({ const Value t68590[] = {add(add(m3_35981, Value(G.BIN_1323)), x_36042), add(add(add(m3_35981, Value(G.BIN_1323)), x_36042), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_36041) - IN3_35988)), add(g_36041, Value(0.84)), c2_36043}; call(box10_35980, undefined, t68590, uint32_t(7)); });
(void)({ const Value t68591[] = {Value((num(add(add(m3_35981, Value(G.BIN_1323)), x_36042)) - 0.03)), add(add(add(m3_35981, Value(G.BIN_1323)), x_36042), Value(0.45)), Value(24.27), Value(24.75), add(g_36041, Value(0.84)), add(g_36041, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_35980, undefined, t68591, uint32_t(7)); });
}
}
}
{
Value s2_36044 = add(m3_35981, Value(G.BOARD2_1324)); double o_36045 = 25.4; Value g_36046 = ({ const Value t68592[] = {s2_36044, Value(o_36045)}; call(up6_35978, undefined, t68592, uint32_t(2)); });
for (Walk t68593(listed({Value((-0.95)), Value(0.95)})); t68593.next();) { Value q2_36051 = t68593.now();
(void)({ const Value t68594[] = {Value((num(add(s2_36044, q2_36051)) - 0.05)), add(add(s2_36044, q2_36051), Value(0.05)), Value((o_36045 - 0.05)), Value((o_36045 + 0.05)), Value((num(g_36046) - IN3_35988)), add(g_36046, Value(2.2)), dark5_35985}; call(box10_35980, undefined, t68594, uint32_t(7)); });
}
(void)({ const Value t68595[] = {Value((num(s2_36044) - 0.9)), add(s2_36044, Value(0.9)), Value((o_36045 - 0.04)), Value((o_36045 + 0.04)), add(g_36046, Value(0.75)), add(g_36046, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_35980, undefined, t68595, uint32_t(7)); });
(void)({ const Value t68596 = L3_35973; ({ const Value t68597[] = {f4238(0.8, (-0.05), 0.85, a2_35977, s2_36044, o_36045, g_36046), f4238((-0.8), (-0.05), 0.85, a2_35977, s2_36044, o_36045, g_36046), f4238((-0.8), (-0.05), 1.6, a2_35977, s2_36044, o_36045, g_36046), f4238(0.8, (-0.05), 1.6, a2_35977, s2_36044, o_36045, g_36046), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t68596, NM(1660), SITE(42150), t68597, uint32_t(6)); }); });
(void)({ const Value t68598 = L3_35973; ({ const Value t68599[] = {f4238(0.8, (-0.06), 1.1, a2_35977, s2_36044, o_36045, g_36046), f4238((-0.8), (-0.06), 1.16, a2_35977, s2_36044, o_36045, g_36046), f4238((-0.8), (-0.06), 1.2, a2_35977, s2_36044, o_36045, g_36046), f4238(0.8, (-0.06), 1.14, a2_35977, s2_36044, o_36045, g_36046), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t68598, NM(1660), SITE(42151), t68599, uint32_t(6)); }); });
for (Walk t68600(listed({Value((-1.0)), Value(1.0)})); t68600.next();) { Value k_36052 = t68600.now();
{
(void)({ const Value t68601 = L3_35973; ({ const Value t68602[] = {f4238((num(k_36052) * 1.2), (-0.36), 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238((num(k_36052) * 1.2), 0.36, 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238(0.0, 0.36, 2.55, a2_35977, s2_36044, o_36045, g_36046), f4238(0.0, (-0.36), 2.55, a2_35977, s2_36044, o_36045, g_36046), f4234(top3_35987, (less(k_36052, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t68601, NM(1660), SITE(42152), t68602, uint32_t(6)); }); });
(void)({ const Value t68603 = L3_35973; ({ const Value t68604[] = {f4238((-1.2), (num(k_36052) * 0.36), 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238(1.2, (num(k_36052) * 0.36), 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238(0.0, (num(k_36052) * 0.36), 2.55, a2_35977, s2_36044, o_36045, g_36046), f4238(0.0, (num(k_36052) * 0.36), 2.55, a2_35977, s2_36044, o_36045, g_36046), f4234(roof5_35986, 0.9), Value(3.0)}; invoke(t68603, NM(1660), SITE(42153), t68604, uint32_t(6)); }); });
}
}
(void)({ const Value t68605 = L3_35973; ({ const Value t68606[] = {f4238((-1.2), (-0.36), 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238((-1.2), 0.36, 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238(1.2, 0.36, 2.16, a2_35977, s2_36044, o_36045, g_36046), f4238(1.2, (-0.36), 2.16, a2_35977, s2_36044, o_36045, g_36046), f4234(roof5_35986, 0.55), Value(3.0)}; invoke(t68605, NM(1660), SITE(42154), t68606, uint32_t(6)); }); });
}
{
Value s2_36053 = add(m3_35981, Value(G.SCOPE_1325)); Value g_36054 = ({ const Value t68607[] = {s2_36053, Value(27.4)}; call(up6_35978, undefined, t68607, uint32_t(2)); });
(void)({ const Value t68608[] = {Value((num(s2_36053) - 0.06)), add(s2_36053, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_36054) - IN3_35988)), add(g_36054, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_35980, undefined, t68608, uint32_t(7)); });
(void)({ const Value t68609[] = {Value((num(s2_36053) - 0.14)), add(s2_36053, Value(0.14)), Value(27.1), Value(27.75), add(g_36054, Value(1.15)), add(g_36054, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_35980, undefined, t68609, uint32_t(7)); });
}
if (truthy(get(R4_35982, NM(932), SITE(42155)))) {
{
double o_36055 = 26.6; Value g_36056 = ({ const Value t68610[] = {Value((num(m3_35981) - 21.0)), Value(o_36055)}; call(up6_35978, undefined, t68610, uint32_t(2)); }); Value wood4_36057 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_36058 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t68611(listed({Value((-23.8)), Value((-20.5))})); t68611.next();) { Value x_36059 = t68611.now();
for (Walk t68612(listed({Value((-0.6)), Value(0.6)})); t68612.next();) { Value z_36060 = t68612.now();
(void)({ Value t68614 = listed({x_36059, add(Value(o_36055), z_36060), Value((num(({ const Value t68613[] = {add(m3_35981, x_36059), add(Value(o_36055), z_36060)}; call(up6_35978, undefined, t68613, uint32_t(2)); })) - IN3_35988))}); f4235(t68614, listed({x_36059, Value(o_36055), add(g_36056, Value(2.2))}), 0.05, wood4_36057, a2_35977, m3_35981, L3_35973); });
}
}
(void)({ Value t68615 = listed({Value((-23.9)), Value(o_36055), add(g_36056, Value(2.2))}); f4235(t68615, listed({Value((-20.4)), Value(o_36055), add(g_36056, Value(2.2))}), 0.06, wood4_36057, a2_35977, m3_35981, L3_35973); });
for (Walk t68616(listed({Value((-22.9)), Value((-21.5))})); t68616.next();) { Value x_36061 = t68616.now();
{
for (Walk t68617(listed({Value((-0.2)), Value(0.2)})); t68617.next();) { Value q2_36062 = t68617.now();
(void)({ Value t68618 = listed({add(x_36061, q2_36062), Value(o_36055), add(g_36056, Value(2.2))}); Value t68619 = listed({add(x_36061, q2_36062), Value(o_36055), add(g_36056, Value(0.5))}); f4235(t68618, t68619, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_35977, m3_35981, L3_35973); });
}
(void)({ const Value t68620[] = {Value((num(add(m3_35981, x_36061)) - 0.24)), add(add(m3_35981, x_36061), Value(0.24)), Value((o_36055 - 0.1)), Value((o_36055 + 0.1)), add(g_36056, Value(0.46)), add(g_36056, Value(0.52)), red_36058}; call(box10_35980, undefined, t68620, uint32_t(7)); });
}
}
for (Walk t68621(listed({Value((-0.25)), Value(0.25)})); t68621.next();) { Value z_36063 = t68621.now();
(void)({ Value t68622 = listed({Value((-19.2)), add(Value(o_36055), z_36063), Value((num(g_36056) - IN3_35988))}); f4235(t68622, listed({Value((-18.75)), add(Value(o_36055), z_36063), add(g_36056, Value(1.7))}), 0.035, wood4_36057, a2_35977, m3_35981, L3_35973); });
}
for (Walk t68623(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t68623.next();) { Value h4_36064 = t68623.now();
(void)({ Value t68624 = listed({Value(((-19.2) + (0.27 * num(h4_36064)))), Value((o_36055 - 0.25)), add(g_36056, h4_36064)}); f4235(t68624, listed({Value(((-19.2) + (0.27 * num(h4_36064)))), Value((o_36055 + 0.25)), add(g_36056, h4_36064)}), 0.022, wood4_36057, a2_35977, m3_35981, L3_35973); });
}
for (Walk t68625(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t68625.next();) { const Value t68626 = listOf(t68625.now()); Value x02_36065 = element(t68626, 0.0); Value h0_36066 = element(t68626, 1.0); Value x12_36067 = element(t68626, 2.0); Value h1_36068 = element(t68626, 3.0);
{
(void)({ const Value t68627 = L3_35973; ({ const Value t68628[] = {({ const Value t68629[] = {add(m3_35981, x02_36065), Value((o_36055 - 0.25)), add(g_36056, h0_36066)}; call(a2_35977, undefined, t68629, uint32_t(3)); }), ({ const Value t68630[] = {add(m3_35981, x02_36065), Value((o_36055 + 0.25)), add(g_36056, h0_36066)}; call(a2_35977, undefined, t68630, uint32_t(3)); }), ({ const Value t68631[] = {add(m3_35981, x12_36067), Value((o_36055 + 0.25)), add(g_36056, h1_36068)}; call(a2_35977, undefined, t68631, uint32_t(3)); }), ({ const Value t68632[] = {add(m3_35981, x12_36067), Value((o_36055 - 0.25)), add(g_36056, h1_36068)}; call(a2_35977, undefined, t68632, uint32_t(3)); }), red_36058, Value(3.0)}; invoke(t68627, NM(1660), SITE(42156), t68628, uint32_t(6)); }); });
for (Walk t68633(listed({Value((-0.25)), Value(0.25)})); t68633.next();) { Value z_36069 = t68633.now();
(void)({ const Value t68634 = L3_35973; ({ const Value t68635[] = {({ const Value t68636[] = {add(m3_35981, x02_36065), add(Value(o_36055), z_36069), add(g_36056, h0_36066)}; call(a2_35977, undefined, t68636, uint32_t(3)); }), ({ const Value t68637[] = {add(m3_35981, x12_36067), add(Value(o_36055), z_36069), add(g_36056, h1_36068)}; call(a2_35977, undefined, t68637, uint32_t(3)); }), ({ const Value t68638[] = {add(m3_35981, x12_36067), add(Value(o_36055), z_36069), add(add(g_36056, h1_36068), Value(0.14))}; call(a2_35977, undefined, t68638, uint32_t(3)); }), ({ const Value t68639[] = {add(m3_35981, x02_36065), add(Value(o_36055), z_36069), add(add(g_36056, h0_36066), Value(0.14))}; call(a2_35977, undefined, t68639, uint32_t(3)); }), f4234(red_36058, 0.8), Value(3.0)}; invoke(t68634, NM(1660), SITE(42157), t68635, uint32_t(6)); }); });
}
}
}
(void)({ Value t68640 = listed({Value((-17.1)), Value(o_36055), Value((num(g_36056) - IN3_35988))}); f4235(t68640, listed({Value((-17.1)), Value(o_36055), add(g_36056, Value(0.28))}), 0.05, wood4_36057, a2_35977, m3_35981, L3_35973); });
(void)({ Value t68641 = listed({Value((-18.55)), Value(o_36055), Value((num(g_36056) - IN3_35988))}); f4235(t68641, listed({Value((-18.55)), Value(o_36055), add(g_36056, Value(1.66))}), 0.05, wood4_36057, a2_35977, m3_35981, L3_35973); });
}
}
if (truthy(get(R4_35982, NM(933), SITE(42158)))) {
{
double o_36070 = 28.0;
{ double q2_36075 = 0.0;
for (; (q2_36075 < 10.0); (q2_36075 = (q2_36075 + 1.0))) {
{
Value s2_36076 = add(m3_35981, Value(f4239(q2_36075)));
(void)({ const Value t68643[] = {Value((num(s2_36076) - 0.06)), add(s2_36076, Value(0.06)), Value((o_36070 - 0.06)), Value((o_36070 + 0.06)), Value((num(f4240(q2_36075, up6_35978, m3_35981, o_36070)) - 0.1)), add(f4240(q2_36075, up6_35978, m3_35981, o_36070), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_35980, undefined, t68643, uint32_t(7)); });
if ((q2_36075 < 9.0)) {
for (Walk t68644(listed({Value(0.46), Value(0.84)})); t68644.next();) { Value h4_36077 = t68644.now();
(void)({ Value t68645 = listed({Value(f4239(q2_36075)), Value((o_36070 - 0.08)), add(f4240(q2_36075, up6_35978, m3_35981, o_36070), h4_36077)}); Value t68646 = listed({Value(f4239((q2_36075 + 1.0))), Value((o_36070 - 0.08)), add(f4240((q2_36075 + 1.0), up6_35978, m3_35981, o_36070), h4_36077)}); f4235(t68645, t68646, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_35977, m3_35981, L3_35973); });
}
}
}
} }
}
}
return undefined;
}
// U2 112594
Value f4303(Value x_36420, Value y_36421, Value card4_36401, double W9_36410, double T5_36411) { 
return listed({Value(((num(x_36420) - num(get(card4_36401, NM(254), SITE(43307)))) / W9_36410)), Value(((num(get(card4_36401, NM(257), SITE(43308))) - num(y_36421)) / T5_36411))});
}
Value w4303(const Call& c) { (void)c; const Value card4_36401 = c.fn->held_()[0]; const double W9_36410 = num(c.fn->held_()[1]); const double T5_36411 = num(c.fn->held_()[2]); return Value(f4303(c[0], c[1], card4_36401, W9_36410, T5_36411)); }
// function 112686
Value w4334(const Call& c) { (void)c;   const double g_36595 = num(c.fn->held_()[0]);  Value q2_36596 = c[0]; 
return Value((num(q2_36596) / g_36595));
}
// function 112815
Value w4361(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36747 = c[0]; Value y_36748 = c[1]; Value b2_36749 = c[2]; 
return listed({Value((num(b2_36749) - num(B13_36434->v))), Value((num(y_36748) * 1.3))});
}
// y 113479
Value f4457(Value i_37335, Value Y_37321, double s2_37325) { 
return add(Y_37321, Value((s2_37325 * num(add(i_37335, Value(0.65))))));
}
// P15 114993
Value f4572(Value o_38078, Value g_38079, Value w_38076) { 
return listed({({ Value t72603 = element(o_38078, 0.0); add(t72603, Value((num(element(w_38076, 0.0)) * num(g_38079)))); }), element(o_38078, 1.0), ({ Value t72604 = element(o_38078, 2.0); add(t72604, Value((num(element(w_38076, 2.0)) * num(g_38079)))); })});
}
// function 118499
Value w4693(const Call& c) { (void)c;     Value l2_38807 = c[0]; 
return ({ const Value t73552 = l2_38807; ({ const Value t73553[] = {Value(function(w4694, "", 1, {}, 2))}; invoke(t73552, NM(16), SITE(45807), t73553, uint32_t(1)); }); });
}
// a2 118646
double f4723(double q2_38942, double H6_38911, Value d_38912, double W9_38910, double i2_38939) { 
return (((q2_38942 >= 0.0) && (q2_38942 < H6_38911)) ? (num(element(d_38912, ((q2_38942 * W9_38910) + i2_38939))) / 255.0) : 0.0);
}
// thin2 118896
double f4758(double z_39158, Value E2_38967) { 
return (truthy(({ const Value t74703 = get(E2_38967, NM(907), SITE(46497)); !truthy(t74703) ? t74703 : Value(less(Value(z_39158), get(E2_38967, NM(907), SITE(46498)), 1)); })) ? 0.5 : 1.0);
}
// slim4 118957
Value f4773(double x_39264, Value y_39265, Value z_39266, Value E2_38967) { Globals& G = *now_; 
Value g_39267 = get(E2_38967, NM(1845), SITE(46512));
if ((!truthy(g_39267) || less(z_39266, element(({ const Value t74726 = get(g_39267, NM(54), SITE(46513)); ({ const Value t74727[] = {Value((-1.0))}; invoke(t74726, NM(54), SITE(46514), t74727, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_39264);
}
double f3_39268 = ({ Value t74732 = ({ const Value t74728[] = {g_39267, y_39265}; call(G.round9_3992, undefined, t74728, uint32_t(2)); }); (num(t74732) * num(({ const Value t74729[] = {Value(((num(element(({ const Value t74730 = get(g_39267, NM(54), SITE(46515)); ({ const Value t74731[] = {Value((-1.0))}; invoke(t74730, NM(54), SITE(46516), t74731, uint32_t(1)); }); }), 0.0)) - num(z_39266)) / 14.0))}; call(G.clamp4_255, undefined, t74729, uint32_t(1)); }))); });
return (truthy(f3_39268) ? ({ const Value t74733[] = {Value(x_39264), Value(Jmin(x_39264, num(({ const Value t74734[] = {get(g_39267, NM(54), SITE(46517)), z_39266}; call(G.line4_3996, undefined, t74734, uint32_t(2)); })))), Value(f3_39268)}; call(G.mix3_256, undefined, t74733, uint32_t(3)); }) : Value(x_39264));
}
// fore2 119050
bool f4796(double i2_39360, Value skin3_39237, Value kind3_39238, Value nor_39228, Value m3_39227, Value ring7_39225, Value E2_38967) { Globals& G = *now_; 
if (truthy(skin3_39237)) {
return equal(element(kind3_39238, i2_39360), Value(2.0));
}
Value a2_39361 = ({ Value t74893 = element(nor_39228, i2_39360); element(t74893, (num(m3_39227) - 1.0)); }); Value b_39362 = ({ Value t74894 = element(nor_39228, (i2_39360 + 1.0)); element(t74894, (num(m3_39227) - 1.0)); }); Value N8_39363 = ({ const Value t74895[] = {listed({Value(0.0), ({ Value t74896 = element(a2_39361, 1.0); add(t74896, element(b_39362, 1.0)); }), ({ Value t74897 = element(a2_39361, 2.0); add(t74897, element(b_39362, 2.0)); })})}; call(G.norm2_3997, undefined, t74895, uint32_t(1)); }); bool over22_39364 = ({ double t74902 = (num(({ Value t74900 = element(({ Value t74898 = element(ring7_39225, i2_39360); element(t74898, (num(m3_39227) - 1.0)); }), 1.0); add(t74900, element(({ Value t74899 = element(ring7_39225, (i2_39360 + 1.0)); element(t74899, (num(m3_39227) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t74902), add(({ const Value t74901 = get(E2_38967, NM(699), SITE(46578)); truthy(t74901) ? t74901 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_39363, 2.0), Value((over22_39364 ? 0.16 : 0.5)), 1) && (({ Value t74903 = element(N8_39363, 2.0); less(t74903, Value((num(element(N8_39363, 1.0)) * 0.9)), 1); }) || over22_39364));
}
// function 121802
Value w4937(const Call& c) { (void)c;     Value v_40111 = c[0]; 
return Value(((num(v_40111) * 0.22) + 6.0));
}
// person4 144247
Value f5062(Value c2_41083, Value X_41084, Value ground5_41085, Value k_41086, Value a2_41087) { Globals& G = *now_; 
Value s2_41088 = get(a2_41087, NM(78), SITE(48204)); Value L3_41089 = get(a2_41087, NM(121), SITE(48205));
(void)(G.Fx_4659 = X_41084);
(void)(G.Fy_4660 = (num(ground5_41085) - (num(get(a2_41087, NM(8), SITE(48206))) * num(k_41086))));
(void)(G.Fk_4661 = k_41086);
(void)(G.Fc_4662 = std::cos(num(get(a2_41087, NM(688), SITE(48207)))));
(void)(G.Fs_4663 = std::sin(num(get(a2_41087, NM(688), SITE(48208)))));
double near13_41090 = ((G.Fc_4662 >= 0.0) ? 1.0 : 0.0); bool back5_41091 = (G.Fs_4663 < (-0.5)); bool thin2_41092 = less(k_41086, Value(14.0), 0); Value lean5_41093 = element(s2_41088, 1.0); double shx_41094 = (std::sin(num(lean5_41093)) * G.TR2_4634); Value shy_41095 = ({ Value t77852 = element(s2_41088, 0.0); add(t77852, Value((std::cos(num(lean5_41093)) * G.TR2_4634))); }); Value nod_41096 = ({ double t77853 = (num(lean5_41093) * 0.6); add(Value(t77853), element(s2_41088, 2.0)); }); double hx7_41097 = ((shx_41094 + (std::sin(num(lean5_41093)) * 0.1)) + (std::sin(num(nod_41096)) * 0.15)); Value hy2_41098 = add(add(shy_41095, Value(0.07)), Value((std::cos(num(nod_41096)) * 0.15))); Value far7_41099 = ((std::fabs(G.Fc_4662) < 0.5) ? get(L3_41089, NM(49), SITE(48209)) : TX(2703));
(void)({ const Value t77854 = c2_41083; invoke(t77854, NM(35), SITE(48210), nullptr, uint32_t(0)); });
(void)({ const Value t77856 = ({ const Value t77855 = TX(91); set(c2_41083, NM(176), t77855, SITE(48211)); t77855; }); set(c2_41083, NM(177), t77856, SITE(48212)); t77856; });
if (({ Value t77857 = get(a2_41087, NM(653), SITE(48213)); !equal(t77857, ({ 0.0; undefined; })); })) {
(void)({ const Value t77858 = c2_41083; const Value t77860 = get(t77858, NM(30), SITE(48214)); const double t77861 = (num(t77860) * num(get(a2_41087, NM(653), SITE(48215)))); set(t77858, NM(30), Value(t77861), SITE(48216)); t77861; });
}
(void)f5060(c2_41083, a2_41087, (1.0 - near13_41090), shx_41094, shy_41095, far7_41099);
if (back5_41091) {
(void)f5060(c2_41083, a2_41087, near13_41090, shx_41094, shy_41095, get(L3_41089, NM(49), SITE(48217)));
}
if (truthy(({ const Value t77862 = get(a2_41087, NM(58), SITE(48218)); !truthy(t77862) ? t77862 : Value((back5_41091 || ((equal(get(a2_41087, NM(58), SITE(48219)), TX(2704)) || equal(get(a2_41087, NM(58), SITE(48220)), TX(1506))) && (near13_41090 == 1.0)))); }))) {
(void)f5067(c2_41083, a2_41087, k_41086);
}
(void)f5061(c2_41083, a2_41087, (1.0 - near13_41090), far7_41099);
(void)f5061(c2_41083, a2_41087, near13_41090, get(L3_41089, NM(49), SITE(48221)));
(void)({ double t77869 = (0.17 + (0.12 * std::fabs(G.Fs_4663))); Value t77870 = ({ const Value t77863[] = {Value(0.0), Value(0.0)}; call(G.fx_4664, undefined, t77863, uint32_t(2)); }); Value t77871 = ({ const Value t77864[] = {add(element(s2_41088, 0.0), Value(0.02))}; call(G.fy_4665, undefined, t77864, uint32_t(1)); }); Value t77872 = ({ const Value t77865[] = {Value((shx_41094 * 0.5)), Value(0.0)}; call(G.fx_4664, undefined, t77865, uint32_t(2)); }); Value t77873 = ({ const Value t77866[] = {Value((num(add(element(s2_41088, 0.0), shy_41095)) / 2.0))}; call(G.fy_4665, undefined, t77866, uint32_t(1)); }); Value t77874 = ({ const Value t77867[] = {Value(shx_41094), Value(0.0)}; call(G.fx_4664, undefined, t77867, uint32_t(2)); }); Value t77875 = ({ const Value t77868[] = {Value((num(shy_41095) - 0.08))}; call(G.fy_4665, undefined, t77868, uint32_t(1)); }); Value t77876 = get(L3_41089, NM(49), SITE(48222)); f5059(c2_41083, t77869, t77870, t77871, t77872, t77873, t77874, t77875, t77876, get(L3_41089, NM(181), SITE(48223))); });
if ((equal(get(a2_41087, NM(115), SITE(48224)), TX(2705)) && !thin2_41092)) {
{
(void)({ const Value t77877 = get(L3_41089, NM(103), SITE(48225)); set(c2_41083, NM(178), t77877, SITE(48226)); t77877; });
(void)({ const double t77878 = Jmax(1.0, (0.045 * num(k_41086))); set(c2_41083, NM(182), Value(t77878), SITE(48227)); t77878; });
(void)({ const Value t77879 = c2_41083; invoke(t77879, NM(179), SITE(48228), nullptr, uint32_t(0)); });
(void)({ const Value t77880 = c2_41083; ({ const Value t77881[] = {({ const Value t77882[] = {Value(((shx_41094 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4664, undefined, t77882, uint32_t(2)); }), ({ const Value t77883[] = {add(element(s2_41088, 0.0), Value(0.27))}; call(G.fy_4665, undefined, t77883, uint32_t(1)); })}; invoke(t77880, NM(186), SITE(48229), t77881, uint32_t(2)); }); });
(void)({ const Value t77884 = c2_41083; ({ const Value t77885[] = {({ const Value t77886[] = {Value(((shx_41094 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4664, undefined, t77886, uint32_t(2)); }), ({ const Value t77887[] = {add(element(s2_41088, 0.0), Value(0.27))}; call(G.fy_4665, undefined, t77887, uint32_t(1)); })}; invoke(t77884, NM(185), SITE(48230), t77885, uint32_t(2)); }); });
(void)({ const Value t77888 = c2_41083; invoke(t77888, NM(183), SITE(48231), nullptr, uint32_t(0)); });
}
}
Value HX_41100 = ({ const Value t77889[] = {Value(hx7_41097), Value(0.0)}; call(G.fx_4664, undefined, t77889, uint32_t(2)); }); Value HY_41101 = ({ const Value t77890[] = {hy2_41098}; call(G.fy_4665, undefined, t77890, uint32_t(1)); }); double R4_41102 = ({ double t77891 = (less(k_41086, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77891, ((truthy(get(a2_41087, NM(1087), SITE(48232))) ? 0.148 : 0.112) * num(k_41086))); });
(void)({ const double t77892 = (less(k_41086, Value(11.0), 0) ? 0.7 : (thin2_41092 ? 1.0 : 1.2)); set(c2_41083, NM(182), Value(t77892), SITE(48233)); t77892; });
(void)({ const Value t77893 = get(L3_41089, NM(49), SITE(48234)); set(c2_41083, NM(178), t77893, SITE(48235)); t77893; });
(void)({ const Value t77895 = (truthy(({ const Value t77894 = get(a2_41087, NM(1087), SITE(48238)); !truthy(t77894) ? t77894 : get(L3_41089, NM(1885), SITE(48239)); })) ? get(L3_41089, NM(103), SITE(48236)) : get(L3_41089, NM(89), SITE(48237))); set(c2_41083, NM(27), t77895, SITE(48240)); t77895; });
(void)({ const Value t77896 = c2_41083; invoke(t77896, NM(179), SITE(48241), nullptr, uint32_t(0)); });
(void)({ const Value t77897 = c2_41083; ({ const Value t77898[] = {HX_41100, HY_41101, Value(R4_41102), Value(0.0), Value(G.TAU63_4608)}; invoke(t77897, NM(195), SITE(48242), t77898, uint32_t(5)); }); });
(void)({ const Value t77899 = c2_41083; invoke(t77899, NM(181), SITE(48243), nullptr, uint32_t(0)); });
(void)({ const Value t77900 = c2_41083; invoke(t77900, NM(183), SITE(48244), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_41087, NM(1087), SITE(48245))) && !thin2_41092)) {
{
double d_41103 = ((G.Fc_4662 < 0.0) ? M_PI : 0.0); double open11_41104 = (back5_41091 ? 0.0 : ((std::fabs(G.Fc_4662) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77901 = get(L3_41089, NM(161), SITE(48246)); set(c2_41083, NM(27), t77901, SITE(48247)); t77901; });
(void)({ const Value t77902 = c2_41083; invoke(t77902, NM(179), SITE(48248), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4662) > 0.5) && !back5_41091)) {
(void)({ const Value t77903 = c2_41083; ({ const Value t77904[] = {HX_41100, HY_41101, Value(R4_41102), Value((truthy(d_41103) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_41103) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77903, NM(195), SITE(48249), t77904, uint32_t(5)); }); });
} else {
(void)({ const Value t77905 = c2_41083; ({ const Value t77906[] = {HX_41100, HY_41101, Value(R4_41102), Value((back5_41091 ? 0.0 : (M_PI + (0.25 * open11_41104)))), Value((back5_41091 ? G.TAU63_4608 : ((-0.25) * open11_41104)))}; invoke(t77905, NM(195), SITE(48250), t77906, uint32_t(5)); }); });
}
(void)({ const Value t77907 = c2_41083; invoke(t77907, NM(184), SITE(48251), nullptr, uint32_t(0)); });
(void)({ const Value t77908 = c2_41083; invoke(t77908, NM(181), SITE(48252), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77910 = ({ const Value t77909 = get(a2_41087, NM(1087), SITE(48253)); !truthy(t77909) ? t77909 : Value(!thin2_41092); }); !truthy(t77910) ? t77910 : Value(!back5_41091); }))) {
{
(void)({ const Value t77911 = (truthy(get(L3_41089, NM(1885), SITE(48255))) ? TX(2706) : get(L3_41089, NM(103), SITE(48254))); set(c2_41083, NM(27), t77911, SITE(48256)); t77911; });
(void)({ const Value t77912 = get(L3_41089, NM(49), SITE(48257)); set(c2_41083, NM(178), t77912, SITE(48258)); t77912; });
(void)({ const double t77913 = 0.9; set(c2_41083, NM(182), Value(t77913), SITE(48259)); t77913; });
(void)({ const Value t77914 = c2_41083; invoke(t77914, NM(35), SITE(48260), nullptr, uint32_t(0)); });
(void)({ const Value t77915 = c2_41083; ({ const Value t77916[] = {HX_41100, HY_41101}; invoke(t77915, NM(200), SITE(48261), t77916, uint32_t(2)); }); });
double d_41105 = ((G.Fc_4662 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77917 = c2_41083; ({ const Value t77918[] = {Value(({ double t77919 = (num(nod_41096) * d_41105); (t77919 * std::fabs(G.Fc_4662)); }))}; invoke(t77917, NM(597), SITE(48262), t77918, uint32_t(1)); }); });
(void)({ const Value t77920 = c2_41083; invoke(t77920, NM(179), SITE(48263), nullptr, uint32_t(0)); });
if (!truthy(get(L3_41089, NM(1885), SITE(48264)))) {
{
(void)({ const Value t77921 = c2_41083; ({ const Value t77922[] = {Value(0.0), Value(0.0), Value((R4_41102 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77921, NM(195), SITE(48265), t77922, uint32_t(5)); }); });
(void)({ const Value t77923 = c2_41083; invoke(t77923, NM(181), SITE(48266), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4662) > 0.5)) {
{
(void)({ const Value t77924 = c2_41083; ({ const Value t77925[] = {Value(((d_41105 * R4_41102) * 0.28)), Value(((-R4_41102) * 0.36))}; invoke(t77924, NM(186), SITE(48267), t77925, uint32_t(2)); }); });
(void)({ const Value t77926 = c2_41083; ({ const Value t77927[] = {Value(((d_41105 * R4_41102) * 0.92)), Value(((-R4_41102) * 0.3))}; invoke(t77926, NM(185), SITE(48268), t77927, uint32_t(2)); }); });
(void)({ const Value t77928 = c2_41083; ({ const Value t77929[] = {Value(((d_41105 * R4_41102) * 0.96)), Value((R4_41102 * 0.2))}; invoke(t77928, NM(185), SITE(48269), t77929, uint32_t(2)); }); });
(void)({ const Value t77930 = c2_41083; ({ const Value t77931[] = {Value(((d_41105 * R4_41102) * 0.34)), Value((R4_41102 * 0.24))}; invoke(t77930, NM(185), SITE(48270), t77931, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77932 = c2_41083; ({ const Value t77933[] = {Value((((-R4_41102) * 0.62) + ((G.Fc_4662 * R4_41102) * 0.3))), Value(((-R4_41102) * 0.36)), Value((R4_41102 * 1.24)), Value((R4_41102 * 0.56))}; invoke(t77932, NM(244), SITE(48271), t77933, uint32_t(4)); }); });
}
(void)({ const Value t77934 = c2_41083; invoke(t77934, NM(184), SITE(48272), nullptr, uint32_t(0)); });
(void)({ const Value t77935 = c2_41083; invoke(t77935, NM(181), SITE(48273), nullptr, uint32_t(0)); });
(void)({ const Value t77936 = c2_41083; invoke(t77936, NM(183), SITE(48274), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77937 = c2_41083; invoke(t77937, NM(40), SITE(48275), nullptr, uint32_t(0)); });
}
}
if (!back5_41091) {
{
(void)f5060(c2_41083, a2_41087, near13_41090, shx_41094, shy_41095, get(L3_41089, NM(49), SITE(48276)));
if ((std::fabs(G.Fc_4662) < 0.5)) {
(void)f5060(c2_41083, a2_41087, (1.0 - near13_41090), shx_41094, shy_41095, get(L3_41089, NM(49), SITE(48277)));
}
if (truthy(({ const Value t77938 = get(a2_41087, NM(58), SITE(48278)); !truthy(t77938) ? t77938 : Value(!((equal(get(a2_41087, NM(58), SITE(48279)), TX(2704)) || equal(get(a2_41087, NM(58), SITE(48280)), TX(1506))) && (near13_41090 == 1.0))); }))) {
(void)f5067(c2_41083, a2_41087, k_41086);
}
}
}
(void)({ const Value t77939 = c2_41083; invoke(t77939, NM(40), SITE(48281), nullptr, uint32_t(0)); });
return undefined;
}
Value w5062(const Call& c) { (void)c;  return Value(f5062(c[0], c[1], c[2], c[3], c[4])); }
// fell 158338
Value f5171(Value s2_41755, Value c2_41756, Value where_41757, Box* stamp3_41647, Box* note2_41640) { Globals& G = *now_; 
Value D10_41758 = ({ Value t79135 = G.DOOMED_122; element(t79135, get(c2_41756, NM(2006), SITE(49141))); });
(void)({ const double t79136 = 0.0; put(c2_41756, get(D10_41758, NM(532), SITE(49142)), Value(t79136)); t79136; });
Value d_41759 = get(get(s2_41755, NM(2003), SITE(49143)), NM(2006), SITE(49144));
if (truthy(d_41759)) {
(void)({ const Value t79137 = global(NM(51), SITE(49145)); ({ const Value t79138[] = {d_41759, made(SHAPE(740), {TX(2836), add(({ const Value t79139[] = {s2_41755}; call(stamp3_41647->v, undefined, t79139, uint32_t(1)); }), Value(1.0))})}; invoke(t79137, NM(453), SITE(49146), t79138, uint32_t(2)); }); });
}
(void)({ const Value t79140[] = {s2_41755, ({ const Value t79141 = element(get(D10_41758, NM(1721), SITE(49147)), where_41757); truthy(t79141) ? t79141 : get(get(D10_41758, NM(1721), SITE(49148)), NM(438), SITE(49149)); }), TX(2837)}; call(note2_41640->v, undefined, t79140, uint32_t(3)); });
return get(D10_41758, NM(2007), SITE(49150));
}
Value w5171(const Call& c) { (void)c; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5171(c[0], c[1], c[2], stamp3_41647, note2_41640)); }
// over22 158346
Value f5172(Value s2_41760, Value k_41761) { 
(void)({ const Value t79144 = ({ const Value t79143 = get(s2_41760, NM(2003), SITE(49153)); Value t79142 = get(t79143, NM(2008), SITE(49151)); if (!truthy(t79142)) { t79142 = Value(array()); set(t79143, NM(2008), t79142, SITE(49152)); } t79142; }); ({ const Value t79145[] = {k_41761}; invoke(t79144, NM(2), SITE(49154), t79145, uint32_t(1)); }); });
(void)({ const Value t79146 = null; set(get(s2_41760, NM(2003), SITE(49155)), NM(2006), t79146, SITE(49156)); t79146; });
return undefined;
}
// function 158360
Value w5175(const Call& c) { (void)c;   const Value id_41764 = c.fn->held_()[0];  Value g_41771 = c[0]; 
return Value(!equal(get(g_41771, NM(970), SITE(49193)), id_41764));
}
// function 158526
Value w5277(const Call& c) { (void)c;     Value t2_42039 = c[0]; 
return made(SHAPE(751), {get(t2_42039, NM(65), SITE(49974)), get(t2_42039, NM(39), SITE(49975)), Value(array())});
}
// n3 159481
double f5302(Value s2_42146, Value D10_42053) { 
return (truthy(get(s2_42146, NM(2060), SITE(50196))) ? (({ Value t80183 = ({ const Value t80181 = D10_42053; ({ const Value t80182[] = {s2_42146}; invoke(t80181, NM(1375), SITE(50193), t80182, uint32_t(1)); }); }); (num(t80183) - num(get(get(s2_42146, NM(2060), SITE(50194)), NM(54), SITE(50195)))); }) + 1.0) : 0.0);
}
Value w5302(const Call& c) { (void)c; const Value D10_42053 = c.fn->held_()[0]; return Value(f5302(c[0], D10_42053)); }
// recordRun 162196
Value f5487(Value s2_42819, Value e_42820, Value car3_42821, Value me_42822, Value dead2_42823) { Globals& G = *now_; 
({ const Value t82558 = e_42820; const Value t82560 = get(t82558, NM(1485), SITE(52457)); const double t82561 = (num(t82560) - 1.0); set(t82558, NM(1485), Value(t82561), SITE(52458)); t82561; });
if (truthy(dead2_42823)) {
{
(void)({ const Value t82562 = get(e_42820, NM(2115), SITE(52459)); ({ const Value t82563[] = {dead2_42823}; invoke(t82562, NM(2), SITE(52460), t82563, uint32_t(1)); }); });
(void)({ const bool t82564 = true; set(e_42820, NM(2007), Value(t82564), SITE(52461)); t82564; });
}
}
bool good_42824 = (!looseEqual(get(me_42822, NM(2128), SITE(52462)), null) && less(get(me_42822, NM(1505), SITE(52463)), Value(0.0), 3));
if (!truthy(get(e_42820, NM(485), SITE(52464)))) {
{
if ((good_42824 && ({ Value t82565 = get(me_42822, NM(2128), SITE(52465)); less(t82565, get(e_42820, NM(800), SITE(52466)), 0); }))) {
{
(void)({ const Value t82566 = get(me_42822, NM(2128), SITE(52467)); set(e_42820, NM(485), t82566, SITE(52468)); t82566; });
(void)({ const Value t82570 = glue({({ const Value t82567[] = {get(me_42822, NM(2128), SITE(52469)), Value(3.0)}; call(G.sec5_5030, undefined, t82567, uint32_t(2)); }), TX(3503), ({ const Value t82568[] = {get(e_42820, NM(800), SITE(52470)), Value(3.0)}; call(G.sec5_5030, undefined, t82568, uint32_t(2)); }), TX(2845), ((less(get(e_42820, NM(1485), SITE(52472)), Value(0.0), 1) && !truthy(dead2_42823)) ? glue({TX(3504), ({ const Value t82569[] = {Value((num(get(me_42822, NM(2128), SITE(52471))) * 1.01)), Value(3.0)}; call(G.sec5_5030, undefined, t82569, uint32_t(2)); }), TX(3505)}) : TX(3506))}); set(e_42820, NM(2209), t82570, SITE(52473)); t82570; });
}
} else {
(void)({ const Value t82575 = (looseEqual(get(me_42822, NM(2128), SITE(52479)), null) ? TX(3421) : (less(get(me_42822, NM(1505), SITE(52478)), Value(0.0), 0) ? glue({({ const Value t82571[] = {get(me_42822, NM(2128), SITE(52474)), Value(3.0)}; call(G.sec5_5030, undefined, t82571, uint32_t(2)); }), TX(3507), ({ const Value t82572[] = {get(e_42820, NM(800), SITE(52475)), Value(3.0)}; call(G.sec5_5030, undefined, t82572, uint32_t(2)); }), TX(2884)}) : glue({({ const Value t82573[] = {get(me_42822, NM(2128), SITE(52476)), Value(3.0)}; call(G.sec5_5030, undefined, t82573, uint32_t(2)); }), TX(3503), ({ const Value t82574[] = {get(e_42820, NM(800), SITE(52477)), Value(3.0)}; call(G.sec5_5030, undefined, t82574, uint32_t(2)); }), TX(2884)}))); set(e_42820, NM(2209), t82575, SITE(52480)); t82575; });
}
(void)({ const Value t82576 = ((less(get(e_42820, NM(1485), SITE(52481)), Value(0.0), 1) && !truthy(dead2_42823)) ? TX(3398) : TX(3424)); set(e_42820, NM(1820), t82576, SITE(52482)); t82576; });
if (truthy(({ const Value t82578 = get(e_42820, NM(485), SITE(52483)); !truthy(t82578) ? t82578 : ({ const bool t82577 = less(get(e_42820, NM(1485), SITE(52484)), Value(0.0), 2); t82577 ? Value(t82577) : dead2_42823; }); }))) {
{
(void)({ const Value t82579 = get(e_42820, NM(2115), SITE(52485)); ({ const Value t82580[] = {TX(3508)}; invoke(t82579, NM(2), SITE(52486), t82580, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_42824 && ({ Value t82581 = get(me_42822, NM(2128), SITE(52487)); less(t82581, Value((num(get(e_42820, NM(485), SITE(52488))) * 1.01)), 2); }))) {
{
double et_42825 = ({ Value t82582 = get(e_42820, NM(485), SITE(52489)); Jmin(num(t82582), num(get(me_42822, NM(2128), SITE(52490)))); });
(void)({ Value t82585 = get(s2_42819, NM(1053), SITE(52492)); Value t82586 = glue({get(car3_42821, NM(140), SITE(52493)), TX(2884), get(e_42820, NM(1370), SITE(52494))}); ({ const Value t82584 = made(SHAPE(858), {({ const Value t82583[] = {Value(et_42825)}; call(G.r3_5026, undefined, t82583, uint32_t(1)); }), get(s2_42819, NM(421), SITE(52491))}); put(t82585, t82586, t82584); t82584; }); });
(void)({ const bool t82587 = true; set(e_42820, NM(2199), Value(t82587), SITE(52495)); t82587; });
(void)({ const Value t82588 = TX(3425); set(e_42820, NM(1820), t82588, SITE(52496)); t82588; });
(void)({ const Value t82591 = glue({({ const Value t82589[] = {get(me_42822, NM(2128), SITE(52497)), Value(3.0)}; call(G.sec5_5030, undefined, t82589, uint32_t(2)); }), TX(3509), ({ const Value t82590[] = {Value(et_42825), Value(3.0)}; call(G.sec5_5030, undefined, t82590, uint32_t(2)); }), TX(2884)}); set(e_42820, NM(2209), t82591, SITE(52498)); t82591; });
}
} else {
{
(void)({ const Value t82592 = TX(3424); set(e_42820, NM(1820), t82592, SITE(52499)); t82592; });
(void)({ const Value t82594 = (looseEqual(get(me_42822, NM(2128), SITE(52501)), null) ? TX(3510) : glue({({ const Value t82593[] = {get(me_42822, NM(2128), SITE(52500)), Value(3.0)}; call(G.sec5_5030, undefined, t82593, uint32_t(2)); }), TX(3511)})); set(e_42820, NM(2209), t82594, SITE(52502)); t82594; });
}
}
return undefined;
}
// function 162356
Value w5498(const Call& c) { (void)c;   const Value e_42827 = c.fn->held_()[0];  Value l_42857 = c[0]; 
return (truthy(get(e_42827, NM(895), SITE(52752))) ? ({ Obj* t82839 = object(2); copyInto(t82839, l_42857); t82839->put(NM(2130), null); Value{t82839}; }) : l_42857);
}
// function 162674
Value w5564(const Call& c) { (void)c;   const Value q2_43022 = c.fn->held_()[0];  Value c3_43025 = c[0]; 
return ({ Value t83515; t83515 = ({ const Value t83517 = ({ const Value t83516 = q2_43022; if (t83516.none()) goto L83514; get(t83516, NM(1427), SITE(53400)); }); if (t83517.none()) goto L83514; ({ const Value t83518[] = {get(c3_43025, NM(140), SITE(53401))}; invoke(t83517, NM(305), SITE(53402), t83518, uint32_t(1)); }); }); L83514: t83515; });
}
// d 162912
double f5569(Value i_43035) { Globals& G = *now_; 
return (truthy(element(G.T4_5044, i_43035)) ? ({ double t83564 = G.SHORT5_5130; (t83564 / (num(element(get(element(G.T4_5044, i_43035), NM(1936), SITE(53449)), 2.0)) / 3.6)); }) : 0.0);
}
// function 163723
Value w5623(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43269 = c[0]; 
(void)({ const Value t84100[] = {p2_43269, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3919), (truthy(get(s2_43202, NM(2251), SITE(53761))) ? TX(3934) : TX(3935))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3936), (truthy(get(s2_43202, NM(2251), SITE(53762))) ? TX(3935) : TX(3934))})})}; call(G.tins_1791, undefined, t84100, uint32_t(2)); });
return undefined;
}
// function 164300
Value w5672(const Call& c) { (void)c;   const Value u_43428 = c.fn->held_()[0];  Value p2_43430 = c[0]; 
(void)({ const Value t84446 = p2_43430; ({ const Value t84447[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t84448 = p2_43430; ({ const Value t84449[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1730)}), listed({Value(1.0), TX(1726)})}; invoke(t84448, NM(265), SITE(54013), t84449, uint32_t(6)); }); })}; invoke(t84446, NM(157), SITE(54014), t84447, uint32_t(5)); }); });
{ double n3_43431 = 0.0;
for (; (n3_43431 < 6.0); (n3_43431 = (n3_43431 + 1.0))) {
{
(void)({ const Value t84451 = p2_43430; ({ const Value t84452[] = {Value(((-0.27) + (n3_43431 * 0.105))), Value(0.1), Value(0.016), TX(1730), Value(0.0)}; invoke(t84451, NM(142), SITE(54015), t84452, uint32_t(5)); }); });
if (less(u_43428, Value(0.3), 0)) {
(void)({ const Value t84453 = p2_43430; ({ const Value t84454[] = {Value(((-0.31) + (n3_43431 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3860), Value(0.0)}; invoke(t84453, NM(157), SITE(54016), t84454, uint32_t(6)); }); });
}
}
} }
if (less(u_43428, Value(0.15), 1)) {
(void)({ const Value t84455 = p2_43430; ({ const Value t84456[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1723)}; invoke(t84455, NM(253), SITE(54017), t84456, uint32_t(2)); }); });
}
if (less(u_43428, Value(0.3), 1)) {
(void)({ const Value t84457 = p2_43430; ({ const Value t84458[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1754)}; invoke(t84457, NM(157), SITE(54018), t84458, uint32_t(5)); }); });
}
if (less(u_43428, Value(0.45), 1)) {
{ double n3_43432 = 0.0;
for (; (n3_43432 < 6.0); (n3_43432 = (n3_43432 + 1.0))) {
(void)({ const Value t84460 = p2_43430; ({ const Value t84461[] = {glue({TX(260), Value(((-0.28) + (n3_43432 * 0.105))), TX(3996), Value(((-0.27) + (n3_43432 * 0.105))), TX(1740), Value(((-0.2) + (n3_43432 * 0.08))), TX(3997)}), Value(0.0), TX(3998), Value(0.03)}; invoke(t84460, NM(247), SITE(54019), t84461, uint32_t(4)); }); });
} }
}
if (less(u_43428, Value(0.6), 1)) {
(void)({ const Value t84462 = p2_43430; ({ const Value t84463[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3990), Value(1.0), Value(0.025)}; invoke(t84462, NM(157), SITE(54020), t84463, uint32_t(7)); }); });
}
if (less(u_43428, Value(0.72), 1)) {
{ double n3_43433 = 0.0;
for (; (n3_43433 < 6.0); (n3_43433 = (n3_43433 + 1.0))) {
(void)({ const Value t84465 = p2_43430; ({ const Value t84466[] = {Value(((-0.27) + (n3_43433 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3860), Value(0.0)}; invoke(t84465, NM(157), SITE(54021), t84466, uint32_t(6)); }); });
} }
}
if (less(u_43428, Value(0.85), 1)) {
{
(void)({ const Value t84467 = p2_43430; ({ const Value t84468[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1730)}; invoke(t84467, NM(142), SITE(54022), t84468, uint32_t(4)); }); });
(void)({ const Value t84469 = p2_43430; ({ const Value t84470[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1730)}; invoke(t84469, NM(142), SITE(54023), t84470, uint32_t(4)); }); });
(void)({ const Value t84471 = p2_43430; ({ const Value t84472[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1731), Value(0.014)}; invoke(t84471, NM(203), SITE(54024), t84472, uint32_t(3)); }); });
}
}
return undefined;
}
// at 164678
Value w5710(const Call& c) { (void)c;   const Value at15_43561 = c.fn->held_()[0]; const Value a2_43559 = c.fn->held_()[1]; const Value c2_43545 = c.fn->held_()[2]; const double T1_43560 = num(c.fn->held_()[3]); const Value y02_43555 = c.fn->held_()[4]; const double y12_43556 = num(c.fn->held_()[5]); const bool swap3_43551 = truthy(c.fn->held_()[6]); const Value X_43554 = c.fn->held_()[7]; const double end_43557 = num(c.fn->held_()[8]); const double mx_43558 = num(c.fn->held_()[9]); const Value up6_43553 = c.fn->held_()[10]; const Value i1_43549 = c.fn->held_()[11]; const Value i2_43550 = c.fn->held_()[12];  Value t_43577 = c[0]; 
if (less(t_43577, Value(8.7), 0)) {
return f5703(t_43577, T1_43560, y02_43555, y12_43556, swap3_43551, X_43554, end_43557, c2_43545, mx_43558, up6_43553, i1_43549, i2_43550);
}
Value q2_43578 = ({ const Value t84697 = a2_43559; ({ const Value t84698[] = {t_43577}; invoke(t84697, NM(54), SITE(54155), t84698, uint32_t(1)); }); });
for (Walk t84699(get(q2_43578, NM(2264), SITE(54156))); t84699.next();) { Value m3_43579 = t84699.now();
if (equal(get(m3_43579, NM(949), SITE(54157)), TX(2963))) {
(void)({ const Value t84700 = get(c2_43545, NM(949), SITE(54158)); set(m3_43579, NM(949), t84700, SITE(54159)); t84700; });
}
}
return q2_43578;
}
// function 165061
Value w5735(const Call& c) { (void)c;     Value p3_43684 = c[0]; 
(void)({ const Value t84981 = p3_43684; ({ const Value t84982[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4074)}; invoke(t84981, NM(157), SITE(54303), t84982, uint32_t(5)); }); });
(void)({ const Value t84983 = p3_43684; ({ const Value t84984[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4106), Value(0.0)}; invoke(t84983, NM(157), SITE(54304), t84984, uint32_t(6)); }); });
Value c2_43685 = TX(4107);
(void)({ const Value t84985 = p3_43684; ({ const Value t84986[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4108), Value(0.0)}; invoke(t84985, NM(157), SITE(54305), t84986, uint32_t(6)); }); });
(void)({ const Value t84987 = p3_43684; ({ const Value t84988[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43685, Value(0.014)}; invoke(t84987, NM(203), SITE(54306), t84988, uint32_t(3)); }); });
(void)({ const Value t84989 = p3_43684; ({ const Value t84990[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43685, Value(0.012)}; invoke(t84989, NM(203), SITE(54307), t84990, uint32_t(3)); }); });
for (Walk t84991(listed({Value((-0.09)), Value(0.09)})); t84991.next();) { Value a2_43686 = t84991.now();
(void)({ const Value t84992 = p3_43684; ({ const Value t84993[] = {listed({listed({a2_43686, Value((-0.11))}), listed({a2_43686, Value((-0.17))})}), c2_43685, Value(0.006)}; invoke(t84992, NM(203), SITE(54308), t84993, uint32_t(3)); }); });
}
(void)({ const Value t84994 = p3_43684; ({ const Value t84995[] = {TX(4109), c2_43685, Value(0.0)}; invoke(t84994, NM(247), SITE(54309), t84995, uint32_t(3)); }); });
(void)({ const Value t84996 = p3_43684; ({ const Value t84997[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43685, Value(0.008)}; invoke(t84996, NM(142), SITE(54310), t84997, uint32_t(6)); }); });
(void)({ const Value t84998 = p3_43684; ({ const Value t84999[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43685, Value(0.0)}; invoke(t84998, NM(142), SITE(54311), t84999, uint32_t(5)); }); });
(void)({ const Value t85000 = p3_43684; ({ const Value t85001[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4110), Value(0.02)}; invoke(t85000, NM(203), SITE(54312), t85001, uint32_t(3)); }); });
(void)({ const Value t85002 = p3_43684; ({ const Value t85003[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4110), Value(0.0)}; invoke(t85002, NM(142), SITE(54313), t85003, uint32_t(5)); }); });
return undefined;
}
// function 166825
Value w5883(const Call& c) { (void)c;   const Value s2_44038 = c.fn->held_()[0];  Value p2_44145 = c[0]; 
(void)({ const Value t86482 = p2_44145; ({ const Value t86483[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t86482, NM(340), SITE(55079), t86483, uint32_t(3)); }); });
(void)({ const Value t86486 = listed({listed({TX(4379), Value(0.0), Value(0.0)}), listed({TX(4380), Value(0.02), Value(0.28)}), listed({({ Value t86485 = listed({TX(4381), TX(4382), TX(4383), TX(4384)}); element(t86485, Jmod(num(({ const Value t86484 = get(s2_44038, NM(2300), SITE(55080)); truthy(t86484) ? t86484 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t86487[] = {Value(function(w5884, "", 1, {p2_44145}, 2))}; invoke(t86486, NM(21), SITE(55081), t86487, uint32_t(1)); }); });
return undefined;
}
// function 167309
Value w5909(const Call& c) { Globals& G = *now_; (void)c;     Value i_44223 = c[0]; 
return listed({Value((std::cos(((num(i_44223) * num(G.TAU75_5510)) / 6.0)) * 0.016)), Value((std::sin(((num(i_44223) * num(G.TAU75_5510)) / 6.0)) * 0.016))});
}
// function 167894
Value w5946(const Call& c) { (void)c;   const Value X_44312 = c.fn->held_()[0];  Value p_44319 = c[0]; 
return ({ const Value t87010 = p_44319; ({ const Value t87011[] = {X_44312, Value(0.19), Value(function(w5947, "", 1, {}, 2))}; invoke(t87010, NM(457), SITE(55331), t87011, uint32_t(3)); }); });
}
// function 168800
Value w6166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45091 = c.fn->held_()[0];  Value p2_45100 = c[0]; 
return ({ const Value t88370[] = {p2_45100, made(SHAPE(1017), {Value(less(t_45091, Value(2.18), 1)), Value((less(t_45091, Value(2.1), 0) ? (num(t_45091) * 9.0) : (num(t_45091) * 3.0)))})}; call(G.turbo_1767, undefined, t88370, uint32_t(2)); });
}
// function 169703
Value w6220(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_45289 = c.fn->held_()[0];  Value k_45302 = c[0]; 
return Value(equal(element(element(G.RARE5_5603, k_45302), 0.0), room8_45289));
}
// function 169994
Value w6230(const Call& c) { (void)c;   const Value st4_45366 = c.fn->held_()[0]; const Value q2_45368 = c.fn->held_()[1]; const Value id_45367 = c.fn->held_()[2];   
return ({ const bool t88821 = equal(get(st4_45366, NM(2115), SITE(56503)), q2_45368); !t88821 ? Value(t88821) : f6229(0.0, id_45367, st4_45366, q2_45368); });
}
// filmsFor 171939
Value f6323(Value a2_45750, Value s2_45751, Value n3_45752, Value show4_45753) { 
Value l_45754 = Value(array());
for (Walk t89501(listed({Value(function(w6324, "", 0, {a2_45750, s2_45751, n3_45752, show4_45753}, 2)), Value(function(w6325, "", 0, {a2_45750, s2_45751, n3_45752}, 2)), Value(function(w6326, "", 0, {a2_45750, s2_45751, n3_45752}, 2))})); t89501.next();) { Value f3_45755 = t89501.now();
{ try {
Value q2_45756 = call(f3_45755, undefined, nullptr, uint32_t(0));
if (truthy(q2_45756)) {
(void)({ const Value t89503 = l_45754; ({ const Value t89504[] = {q2_45756}; invoke(t89503, NM(2), SITE(57075), t89504, uint32_t(1)); }); });
}
}
 catch (Thrown& t89502) { (void)t89502; Value e_45757 = t89502.v;
(void)({ const Value t89505 = global(NM(2351), SITE(57076)); ({ const Value t89506[] = {TX(4698), e_45757}; invoke(t89505, NM(32), SITE(57077), t89506, uint32_t(2)); }); });
} }
}
for (Walk t89507(l_45754); t89507.next();) { Value f3_45758 = t89507.now();
{
Value c2_45759 = (equal(get(f3_45758, NM(50), SITE(57088)), TX(4538)) ? ({ const Value t89508 = get(n3_45752, NM(1427), SITE(57078)); ({ const Value t89509[] = {Value((-1.0))}; invoke(t89508, NM(54), SITE(57079), t89509, uint32_t(1)); }); }) : (equal(get(f3_45758, NM(50), SITE(57087)), TX(4664)) ? ({ const Value t89510 = get(n3_45752, NM(1427), SITE(57080)); ({ const Value t89511[] = {Value((-1.0))}; invoke(t89510, NM(54), SITE(57081), t89511, uint32_t(1)); }); }) : (equal(get(f3_45758, NM(50), SITE(57086)), TX(2833)) ? ({ const Value t89512 = get(n3_45752, NM(1427), SITE(57082)); ({ const Value t89513[] = {Value(function(w6327, "", 1, {f3_45758}, 2))}; invoke(t89512, NM(380), SITE(57083), t89513, uint32_t(1)); }); }) : ({ const Value t89514 = get(s2_45751, NM(1427), SITE(57084)); ({ const Value t89515[] = {Value(function(w6328, "", 1, {f3_45758}, 2))}; invoke(t89514, NM(380), SITE(57085), t89515, uint32_t(1)); }); }))));
if (less(({ Value t89517; t89517 = ({ const Value t89518 = c2_45759; if (t89518.none()) goto L89516; get(t89518, NM(1914), SITE(57089)); }); L89516: t89517; }), Value(0.0), 1)) {
(void)({ const Value t89519 = f5466(n3_45752, c2_45759); set(f3_45758, NM(2352), t89519, SITE(57090)); t89519; });
}
}
}
return l_45754;
}
// function 171941
Value w6324(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45750 = c.fn->held_()[0]; const Value s2_45751 = c.fn->held_()[1]; const Value n3_45752 = c.fn->held_()[2]; const Value show4_45753 = c.fn->held_()[3];   
return ({ Value t89520 = G.coatOf_5118; Value t89521 = G.CLASSES_5075; f6318(a2_45750, s2_45751, n3_45752, t89520, t89521, show4_45753, G.homeOf_5473); });
}
// core 25
Value w6474(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_220;
}
// function 866
Value w6582(const Call& c) { (void)c;   const Value n3_46613 = c.fn->held_()[0]; const Value x_46603 = c.fn->held_()[1];  Value a2_46615 = c[0]; Value q2_46616 = c[1]; 
return add(a2_46615, ((less(q2_46616, TX(10), 3) && less(q2_46616, TX(14), 2)) ? n3_46613 : get(({ const Value t92819 = x_46603; ({ const Value t92820[] = {q2_46616}; invoke(t92819, NM(28), SITE(60471), t92820, uint32_t(1)); }); }), NM(29), SITE(60472))));
}
// back 1693
Value w6701(const Call& c) { (void)c;   const Value TALL9_47050 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value TOP13_47057 = c.fn->held_()[2]; const Value bodyOf3_47047 = c.fn->held_()[3]; const Value figured_47065 = c.fn->held_()[4]; const Value LEAN0_47055 = c.fn->held_()[5];  Value p_47226 = c[0]; Value S37_47227 = c[1]; Value D10_47228 = c[2]; 
(void)({ const Value t94058 = p_47226; ({ const Value t94059[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t94060 = p_47226; ({ const Value t94061[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5358), TX(5359), TX(5360)}; invoke(t94060, NM(1103), SITE(61516), t94061, uint32_t(7)); }); }), TX(5361), Value(1.6)}; invoke(t94058, NM(306), SITE(61517), t94059, uint32_t(5)); }); });
(void)({ const Value t94062 = p_47226; ({ const Value t94063[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5362), TX(15)}; invoke(t94062, NM(306), SITE(61518), t94063, uint32_t(4)); }); });
for (Walk t94064(listed({Value((-1.0)), Value(1.0)})); t94064.next();) { Value m3_47229 = t94064.now();
{
(void)({ const Value t94065 = p_47226; ({ const Value t94066[] = {Value(((num(m3_47229) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5363), TX(5364), Value(1.2)}; invoke(t94065, NM(112), SITE(61519), t94066, uint32_t(8)); }); });
(void)({ const Value t94067 = p_47226; ({ const Value t94068[] = {Value((num(m3_47229) * 68.0)), Value((-12.0)), Value(63.0), TX(322), TX(5365)}; invoke(t94067, NM(726), SITE(61520), t94068, uint32_t(5)); }); });
}
}
(void)({ const Value t94069 = p_47226; ({ const Value t94070[] = {S37_47227, get(S37_47227, NM(24), SITE(61521)), get(S37_47227, NM(250), SITE(61522)), Value(58.0), Value(6.0), TX(5366)}; invoke(t94069, NM(942), SITE(61523), t94070, uint32_t(6)); }); });
(void)({ const Value t94071 = p_47226; ({ const Value t94072[] = {S37_47227, Value(61.0), made(SHAPE(1164), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5367), TX(5367), TX(5368)})})}; invoke(t94071, NM(2581), SITE(61524), t94072, uint32_t(3)); }); });
(void)({ const Value t94073 = p_47226; ({ const Value t94074[] = {S37_47227, Value(42.0), Value(13.0), TX(5367), made(SHAPE(1162), {TALL9_47050, TX(5369)})}; invoke(t94073, NM(2582), SITE(61525), t94074, uint32_t(5)); }); });
(void)({ const Value t94075 = p_47226; ({ const Value t94076[] = {add(TX(5370), get(S37_47227, NM(2583), SITE(61526))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5371)}; invoke(t94075, NM(108), SITE(61527), t94076, uint32_t(5)); }); });
(void)({ Value t94077 = f6673(D10_47228, TOP13_47057, bodyOf3_47047); f6684(p_47226, 68.0, (-12.0), 66.0, t94077, made(SHAPE(589), {TX(5367)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t94078 = p_47226; ({ const Value t94079[] = {get(U2_47046, NM(145), SITE(61528)), Value(68.0), Value((-31.0)), Value(8.0), TX(5371)}; invoke(t94078, NM(108), SITE(61529), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = listed({TX(5372), TX(5373), TX(5374), TX(5375)}); ({ const Value t94081[] = {Value(function(w6702, "", 2, {p_47226}, 2))}; invoke(t94080, NM(21), SITE(61530), t94081, uint32_t(1)); }); });
return undefined;
}
// live 1713
Value w6703(const Call& c) { (void)c;   const Value press3_47042 = c.fn->held_()[0]; const Value oilP2_47038 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value clamp54_47037 = c.fn->held_()[4]; const Value TALL9_47050 = c.fn->held_()[5]; const Value num22_47044 = c.fn->held_()[6]; const Value clk2_47035 = c.fn->held_()[7]; const Value TOP13_47057 = c.fn->held_()[8]; const Value bodyOf3_47047 = c.fn->held_()[9]; const Value U2_47046 = c.fn->held_()[10];  Value p_47234 = c[0]; Value S37_47235 = c[1]; Value D10_47236 = c[2]; Value v_47237 = c[3]; 
Value t_47238 = get(v_47237, NM(152), SITE(61534));
(void)({ const Value t94093 = listed({({ const Value t94089[] = {t_47238, D10_47236}; call(press3_47042, undefined, t94089, uint32_t(2)); }), ({ const Value t94090[] = {t_47238}; call(oilP2_47038, undefined, t94090, uint32_t(1)); }), ({ const Value t94091[] = {t_47238}; call(water5_47040, undefined, t94091, uint32_t(1)); }), ({ const Value t94092[] = {t_47238, D10_47236}; call(fuel2_47041, undefined, t94092, uint32_t(2)); })}); ({ const Value t94094[] = {Value(function(w6704, "", 2, {clamp54_47037, p_47234}, 2))}; invoke(t94093, NM(21), SITE(61535), t94094, uint32_t(1)); }); });
(void)({ const Value t94095 = p_47234; ({ const Value t94096[] = {get(v_47237, NM(38), SITE(61536)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t94097 = v_47237; ({ const Value t94098[] = {TX(4606), TX(5376)}; invoke(t94097, NM(268), SITE(61537), t94098, uint32_t(2)); }); }), ({ Obj* t94099 = object(2); copyInto(t94099, TALL9_47050); t94099->put(NM(2432), Value(20.0)); Value{t94099}; })}; invoke(t94095, NM(2580), SITE(61538), t94096, uint32_t(6)); }); });
(void)({ const Value t94100[] = {p_47234, get(v_47237, NM(940), SITE(61539)), Value(68.0), Value(37.0), Value(18.0), TX(4606), Value(40.0)}; call(num22_47044, undefined, t94100, uint32_t(7)); });
for (Walk t94101(listed({listed({Value(68.0), ({ const Value t94103[] = {Value(((-130.0) + (260.0 * num(f6677(v_47237, f6673(D10_47236, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94103, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t94104 = p_47234; ({ const Value t94105[] = {S37_47235, get(v_47237, NM(0), SITE(61540))}; invoke(t94104, NM(1421), SITE(61541), t94105, uint32_t(2)); }); })})})); t94101.next();) { const Value t94102 = listOf(t94101.now()); Value x_47242 = element(t94102, 0.0); Value w_47243 = element(t94102, 1.0);
{
(void)({ const Value t94106 = p_47234; ({ const Value t94107[] = {x_47242, Value((-12.0)), w_47243, TX(5309), Value(56.0), Value(4.0), TX(5377), Value(0.0)}; invoke(t94106, NM(593), SITE(61542), t94107, uint32_t(8)); }); });
(void)({ const Value t94108 = p_47234; ({ const Value t94109[] = {x_47242, Value((-12.0)), Value(10.0), TX(1636)}; invoke(t94108, NM(261), SITE(61543), t94109, uint32_t(4)); }); });
(void)({ const Value t94110 = p_47234; ({ const Value t94111[] = {x_47242, Value((-12.0)), Value(10.0), Value(1.0), TX(1772)}; invoke(t94110, NM(48), SITE(61544), t94111, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 2408
Value f6751(double v_47585, Value clk2_47035) { 
return ({ const Value t95108[] = {Value(((-125.0) + ((250.0 * (v_47585 + 1.0)) / 3.0)))}; call(clk2_47035, undefined, t95108, uint32_t(1)); });
}
// max 2819
Value w6785(const Call& c) { (void)c;     Value r_47853 = c[0]; 
return Value((std::ceil(((num(r_47853) * 1.1) / 1000.0)) * 1000.0));
}
// mix 4164
Value w6864(const Call& c) { (void)c;     Value a2_48353 = c[0]; Value b_48354 = c[1]; Value f3_48355 = c[2]; 
return add(a2_48353, Value(((num(b_48354) - num(a2_48353)) * num(f3_48355))));
}
// constructor 4763
Value w6928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_48802 = c[0]; Value k_48803 = c[1]; Value n3_48804 = c[2]; Value f3_48805 = c[3]; 
(void)({ const Value t97664[] = {x_48802, k_48803}; superCall(self, c.fn, t97664, uint32_t(2), fresh); });
(void)({ const Value t97665 = n3_48804; set(self, NM(145), t97665, SITE(63678)); t97665; });
(void)({ const Value t97666 = f3_48805; set(self, NM(201), t97666, SITE(63679)); t97666; });
(void)({ const bool t97667 = true; set(self, NM(224), Value(t97667), SITE(63680)); t97667; });
return self;
}
// ticks 4780
Value w6932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_48816 = c[0]; Value r_48817 = c[1]; Value t97676 = c[2]; if (t97676.undef()) t97676 = Value(object()); Value o_48818 = t97676; 
(void)({ const Value t97677[] = {S37_48816, r_48817, ({ Obj* t97678 = object(2); copyInto(t97678, o_48818); t97678->put(NM(159), ({ const Value t97680 = ({ const Value t97679 = get(o_48818, NM(159), SITE(63691)); truthy(t97679) ? t97679 : listed({TX(1458), TX(1458), TX(5878)}); }); ({ const Value t97681[] = {Value(function(w6933, "", 1, {self}, 2))}; invoke(t97680, NM(16), SITE(63692), t97681, uint32_t(1)); }); })); Value{t97678}; })}; call(superGet(HOMECLASS, NM(2581), false, self), self, t97677, uint32_t(3)); });
return undefined;
}
// back 4944
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value p_48927 = c[0]; Value S37_48928 = c[1]; 
Value x_48929 = get(p_48927, NM(7), SITE(63834));
(void)({ const Value t97903 = p_48927; ({ const Value t97904[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t97905 = p_48927; ({ const Value t97906[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5270), TX(5911), TX(5262), TX(5346)}; invoke(t97905, NM(1103), SITE(63835), t97906, uint32_t(8)); }); })}; invoke(t97903, NM(112), SITE(63836), t97904, uint32_t(6)); }); });
(void)({ const Value t97907 = p_48927; ({ const Value t97908[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t97909 = p_48927; ({ const Value t97910[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1642), TX(5912), TX(5428)}; invoke(t97909, NM(1103), SITE(63837), t97910, uint32_t(7)); }); }), TX(5262)}; invoke(t97907, NM(112), SITE(63838), t97908, uint32_t(7)); }); });
(void)({ const Value t97911 = p_48927; ({ const Value t97912[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t97911, NM(2592), SITE(63839), t97912, uint32_t(4)); }); });
(void)({ const Value t97913 = p_48927; ({ const Value t97914[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t97913, NM(2592), SITE(63840), t97914, uint32_t(4)); }); });
(void)({ const Value t97915 = p_48927; ({ const Value t97916[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t97917 = p_48927; ({ const Value t97918[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t97917, NM(1088), SITE(63841), t97918, uint32_t(3)); }); })}; invoke(t97915, NM(261), SITE(63842), t97916, uint32_t(4)); }); });
(void)({ const Value t97919 = p_48927; ({ const Value t97920[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1784)}; invoke(t97919, NM(48), SITE(63843), t97920, uint32_t(5)); }); });
(void)({ const Value t97921 = p_48927; ({ const Value t97922[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5533)}; invoke(t97921, NM(261), SITE(63844), t97922, uint32_t(4)); }); });
(void)({ const Value t97923 = p_48927; ({ const Value t97924[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5913)}; invoke(t97923, NM(261), SITE(63845), t97924, uint32_t(4)); }); });
(void)({ const Value t97925 = p_48927; ({ const Value t97926[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5914), ({ const Value t97927 = p_48927; ({ const Value t97928[] = {S37_48928, Value(0.0)}; invoke(t97927, NM(1421), SITE(63846), t97928, uint32_t(2)); }); }), ({ const Value t97929 = p_48927; ({ const Value t97930[] = {S37_48928, get(S37_48928, NM(250), SITE(63847))}; invoke(t97929, NM(1421), SITE(63848), t97930, uint32_t(2)); }); })}; invoke(t97925, NM(48), SITE(63849), t97926, uint32_t(7)); }); });
(void)({ const Value t97931 = p_48927; ({ const Value t97932[] = {S37_48928, Value(62.0), made(SHAPE(1203), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1458), TX(1458), TX(5915)}), TX(5433)})}; invoke(t97931, NM(2581), SITE(63850), t97932, uint32_t(3)); }); });
(void)({ const Value t97933 = p_48927; ({ const Value t97934[] = {S37_48928, get(S37_48928, NM(24), SITE(63851)), get(S37_48928, NM(250), SITE(63852)), Value(65.0), Value(5.0), TX(5433)}; invoke(t97933, NM(942), SITE(63853), t97934, uint32_t(6)); }); });
(void)({ const Value t97935 = p_48927; ({ const Value t97936[] = {S37_48928, Value(41.0), Value(16.5), TX(342), made(SHAPE(1162), {({ Obj* t97937 = object(3); copyInto(t97937, G.BOLD_161); t97937->put(NM(4), Value(0.56)); t97937->put(NM(152), Value(0.19)); Value{t97937}; }), TX(5916)})}; invoke(t97935, NM(2582), SITE(63854), t97936, uint32_t(5)); }); });
(void)({ const Value t97938 = p_48927; ({ const Value t97939[] = {add(TX(5523), get(S37_48928, NM(2583), SITE(63855))), Value(0.0), Value(29.0), Value(8.0), TX(5881), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t97938, NM(108), SITE(63856), t97939, uint32_t(6)); }); });
(void)({ const Value t97940 = p_48927; ({ const Value t97941[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t97942 = p_48927; ({ const Value t97943[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t97942, NM(1758), SITE(63857), t97943, uint32_t(3)); }); }), TX(5262)}; invoke(t97940, NM(306), SITE(63858), t97941, uint32_t(4)); }); });
(void)({ const Value t97944 = p_48927; ({ const Value t97945[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5270), TX(1637)}; invoke(t97944, NM(298), SITE(63859), t97945, uint32_t(7)); }); });
(void)({ const Value t97946 = p_48927; ({ const Value t97947[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5270), TX(1637)}; invoke(t97946, NM(298), SITE(63860), t97947, uint32_t(7)); }); });
return undefined;
}
// function 6383
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49557 = c.fn->held_()[0]; const Value S37_49555 = c.fn->held_()[1]; const Value p_49554 = c.fn->held_()[2];  Value i_49558 = c[0]; Value f3_49559 = c[1]; 
if (truthy(({ const Value t100085 = v_49557; ({ const Value t100086[] = {Value((num(f3_49559) * num(get(S37_49555, NM(250), SITE(65226)))))}; invoke(t100085, NM(224), SITE(65227), t100086, uint32_t(1)); }); }))) {
(void)({ const Value t100087 = self; ({ const Value t100088[] = {p_49554, f3_49559, (({ double t100089 = (num(f3_49559) * num(get(S37_49555, NM(250), SITE(65228)))); less(Value(t100089), get(S37_49555, NM(24), SITE(65229)), 3); }) ? TX(6331) : TX(6332))}; invoke(t100087, NM(1636), SITE(65230), t100088, uint32_t(3)); }); });
}
return undefined;
}
// pos 6509
Value w7104(const Call& c) { (void)c; Value self = c.self;    Value S37_49609 = c[0]; Value r_49610 = c[1]; Value now4_49611 = c[2]; 
const Value t100261 = listOf(({ const Value t100259 = self; ({ const Value t100260[] = {S37_49609, r_49610, now4_49611}; invoke(t100259, NM(270), SITE(65341), t100260, uint32_t(3)); }); })); Value a2_49612 = element(t100261, 0.0); Value y_49613 = element(t100261, 1.0);
return ((std::fabs(num(a2_49612)) > 1.3) ? null : listed({Value(6.0), y_49613, Value(1.0), Value(0.0)}));
}
// line 8619
Value w7342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(67958)))) {
return undefined;
}
Value G17_50724 = get(self, NM(1339), SITE(67959)); Value n3_50725 = lengthOf(G17_50724, SITE(67960));
if (less(n3_50725, Value(3.0), 1)) {
{
Value s2_50727 = ({ const Value t102986 = G17_50724; ({ const Value t102987[] = {Value(function(w7343, "", 2, {}, 2)), Value(0.0)}; invoke(t102986, NM(469), SITE(67961), t102987, uint32_t(2)); }); });
Value at15_50728 = undefined; Value chip3_50729 = Value(object());
{ try {
(void)(at15_50728 = ({ const Value t102989 = self; invoke(t102989, NM(549), SITE(67962), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t102988) { (void)t102988; 
} }
{ try {
const Value t102992 = ({ const Value t102991 = self; invoke(t102991, NM(2652), SITE(67963), nullptr, uint32_t(0)); }); needObject(t102992); Value F6_50732 = get(t102992, NM(311), SITE(67964)); Value A3_50733 = get(t102992, NM(1421), SITE(67965)); Value ride6_50734 = get(t102992, NM(1509), SITE(67966)); Value pace5_50735 = get(t102992, NM(511), SITE(67967));
double tex2_50736 = 0.0;
if (truthy(F6_50732)) {
for (Walk t102993(({ const Value t102994 = get(F6_50732, NM(1354), SITE(67968)); invoke(t102994, NM(1329), SITE(67969), nullptr, uint32_t(0)); })); t102993.next();) { Value q2_50737 = t102993.now();
(void)(tex2_50736 = ({ double t102997 = tex2_50736; (t102997 + ({ double t102996 = (({ Value t102995 = get(q2_50737, NM(813), SITE(67970)); (num(t102995) * num(get(q2_50737, NM(220), SITE(67971)))); }) * 4.0); (t102996 * (truthy(get(q2_50737, NM(2690), SITE(67972))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_50729 = made(SHAPE(1264), {({ const Value t102998[] = {({ const Value t102999 = pace5_50735; !t102999.none() ? t102999 : Value(0.0); })}; call(G.r1_235, undefined, t102998, uint32_t(1)); }), (truthy(({ Value t103002; t103002 = ({ const Value t103003 = F6_50732; if (t103003.none()) goto L103001; get(t103003, NM(2266), SITE(67983)); }); L103001: t103002; })) ? listed({get(get(F6_50732, NM(675), SITE(67973)), NM(29), SITE(67974)), get(get(F6_50732, NM(675), SITE(67975)), NM(42), SITE(67976)), get(get(F6_50732, NM(2681), SITE(67977)), NM(2512), SITE(67978)), get(get(F6_50732, NM(2681), SITE(67979)), NM(187), SITE(67980)), get(get(F6_50732, NM(1354), SITE(67981)), NM(197), SITE(67982)), ({ const Value t103000[] = {Value((tex2_50736 / 1000000.0))}; call(G.r1_235, undefined, t103000, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_50733) ? listed({get(get(A3_50733, NM(675), SITE(67984)), NM(29), SITE(67985)), get(get(A3_50733, NM(675), SITE(67986)), NM(42), SITE(67987)), get(get(A3_50733, NM(338), SITE(67988)), NM(2691), SITE(67989)), lengthOf(get(get(A3_50733, NM(1731), SITE(67990)), NM(595), SITE(67991)), SITE(67992)), get(get(get(A3_50733, NM(1731), SITE(67993)), NM(142), SITE(67994)), NM(197), SITE(67995)), get(get(get(A3_50733, NM(1731), SITE(67996)), NM(1427), SITE(67997)), NM(197), SITE(67998)), ({ const Value t103004[] = {Value((num(({ const Value t103005 = get(get(A3_50733, NM(338), SITE(67999)), NM(2692), SITE(68000)); truthy(t103005) ? t103005 : Value(0.0); })) / 1000000.0))}; call(G.r1_235, undefined, t103004, uint32_t(1)); }), Value((truthy(({ Value t103007; t103007 = ({ const Value t103008 = ride6_50734; if (t103008.none()) goto L103006; get(t103008, NM(2470), SITE(68001)); }); L103006: t103007; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t102990) { (void)t102990; 
} }
(void)({ const Value t103009 = self; ({ const Value t103010[] = {({ Obj* t103011 = object(15); t103011->put(NM(163), TX(4541)); t103011->put(NM(54), at15_50728); t103011->put(NM(2693), ({ const Value t103012[] = {Value(((num(n3_50725) / num(s2_50727)) * 1000.0))}; call(G.r1_235, undefined, t103012, uint32_t(1)); })); t103011->put(NM(1678), lengthOf(({ const Value t103013 = G17_50724; ({ const Value t103014[] = {Value(function(w7344, "", 1, {}, 2))}; invoke(t103013, NM(53), SITE(68002), t103014, uint32_t(1)); }); }), SITE(68003))); t103011->put(NM(145), n3_50725); t103011->put(NM(202), ({ const Value t103015 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t103016[] = {Value(function(w7345, "", 3, {G17_50724}, 2))}; invoke(t103015, NM(16), SITE(68004), t103016, uint32_t(1)); }); })); t103011->put(NM(250), Value(Jround(num(({ const Value t103017 = global(NM(14), SITE(68005)); ({ Arr* t103018 = array(1); spread(t103018, G17_50724); const Value t103018r = invoke(t103017, NM(250), SITE(68006), t103018->a, uint32_t(t103018->n)); keep(t103018); t103018r; }); }))))); t103011->put(NM(124), listed({({ const Value t103019[] = {get(self, NM(124), SITE(68007)), Value(0.5)}; call(G.mid_236, undefined, t103019, uint32_t(2)); }), ({ const Value t103020[] = {get(self, NM(124), SITE(68008)), Value(0.95)}; call(G.mid_236, undefined, t103020, uint32_t(2)); }), ({ const Value t103021[] = {get(self, NM(124), SITE(68009)), Value(1.0)}; call(G.mid_236, undefined, t103021, uint32_t(2)); })})); t103011->put(NM(574), ({ const Value t103022 = global(NM(51), SITE(68010)); ({ const Value t103023[] = {({ const Value t103026 = ({ const Value t103024 = global(NM(51), SITE(68011)); ({ const Value t103025[] = {get(self, NM(574), SITE(68012))}; invoke(t103024, NM(52), SITE(68013), t103025, uint32_t(1)); }); }); ({ const Value t103027[] = {Value(function(w7347, "", 1, {self}, 2))}; invoke(t103026, NM(16), SITE(68014), t103027, uint32_t(1)); }); })}; invoke(t103022, NM(1122), SITE(68015), t103023, uint32_t(1)); }); })); t103011->put(NM(2643), (truthy(lengthOf(get(self, NM(2643), SITE(68018)), SITE(68019))) ? listed({({ const Value t103028[] = {get(self, NM(2643), SITE(68016)), Value(0.5)}; call(G.mid_236, undefined, t103028, uint32_t(2)); }), ({ const Value t103029[] = {get(self, NM(2643), SITE(68017)), Value(1.0)}; call(G.mid_236, undefined, t103029, uint32_t(2)); })}) : Value(0.0))); t103011->put(NM(585), get(self, NM(585), SITE(68020))); t103011->put(NM(679), ({ const Value t103030[] = {Value((num(get(self, NM(679), SITE(68021))) / 1000000.0))}; call(G.r1_235, undefined, t103030, uint32_t(1)); })); t103011->put(NM(2644), get(self, NM(2644), SITE(68022))); t103011->put(NM(988), get(self, NM(988), SITE(68023))); copyInto(t103011, chip3_50729); Value{t103011}; })}; invoke(t103009, NM(2), SITE(68024), t103010, uint32_t(1)); }); });
}
}
Value held6_50726 = get(self, NM(1479), SITE(68025));
(void)({ const Value t103031 = self; invoke(t103031, NM(198), SITE(68026), nullptr, uint32_t(0)); });
(void)({ const Value t103032 = held6_50726; set(self, NM(1479), t103032, SITE(68027)); t103032; });
return undefined;
}
// function 9580
Value w7440(const Call& c) { (void)c;   const Value q2_51316 = c.fn->held_()[0]; const double k_51315 = num(c.fn->held_()[1]);  Value v_51317 = c[0]; Value i_51318 = c[1]; 
double a2_51319 = ((num(element(q2_51316, i_51318)) / 255.0) * 0.8); double b_51320 = ((num(v_51317) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_51319 + ((b_51320 - a2_51319) * k_51315)) + 0.035) / 0.8)));
}
// parse 10839
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51590 = c[0]; 
if (!equal(Value(kindOf(f3_51590)), TX(112))) {
return listed({null, Value((truthy(({ const Value t104546 = f3_51590; !truthy(t104546) ? t104546 : ({ const Value t104545 = get(f3_51590, NM(895), SITE(69162)); truthy(t104545) ? t104545 : ({ const Value t104543 = G.SOFT_446; ({ const Value t104544[] = {f3_51590}; invoke(t104543, NM(58), SITE(69163), t104544, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_51590, 0.0), TX(1442))) {
return listed({({ const Value t104547 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104548[] = {Value(function(w7529, "", 1, {f3_51590}, 2))}; invoke(t104547, NM(16), SITE(69164), t104548, uint32_t(1)); }); }), Value((less(lengthOf(f3_51590, SITE(69167)), Value(7.0), 1) ? (num(({ const Value t104549[] = {({ const Value t104550 = f3_51590; ({ const Value t104551[] = {Value(7.0), Value(9.0)}; invoke(t104550, NM(231), SITE(69166), t104551, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(69165)), undefined, t104549, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_51591 = ({ const Value t104558 = ({ const Value t104556 = ({ const Value t104552 = f3_51590; ({ const Value t104553[] = {add(({ const Value t104554 = f3_51590; ({ const Value t104555[] = {TX(1495)}; invoke(t104554, NM(382), SITE(69168), t104555, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104552, NM(231), SITE(69169), t104553, uint32_t(2)); }); }); ({ const Value t104557[] = {TX(1)}; invoke(t104556, NM(20), SITE(69170), t104557, uint32_t(1)); }); }); ({ const Value t104559[] = {global(NM(1085), SITE(69171))}; invoke(t104558, NM(16), SITE(69172), t104559, uint32_t(1)); }); });
return listed({({ const Value t104560 = q2_51591; ({ const Value t104561[] = {Value(0.0), Value(3.0)}; invoke(t104560, NM(231), SITE(69173), t104561, uint32_t(2)); }); }), ({ const Value t104562 = element(q2_51591, 3.0); !t104562.none() ? t104562 : Value(1.0); })});
}
// oldfront 13425
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value K_52459 = c[0]; Value l_52460 = c[1]; Value T5_52461 = c[2]; 
Value p_52462 = element(l_52460, 0.0); Value P15_52463 = f139(K_52459, made(SHAPE(38), {get(p_52462, NM(7), SITE(70502)), get(p_52462, NM(8), SITE(70503)), get(T5_52461, NM(264), SITE(70504)), ({ const Value t106540[] = {K_52459, get(T5_52461, NM(138), SITE(70505))}; call(G.matAt_578, undefined, t106540, uint32_t(2)); }), get(T5_52461, NM(268), SITE(70506)), get(T5_52461, NM(157), SITE(70507))}), undefined); double G17_52464 = 58.0;
double a2_52465 = 0.0; Box* e_52466 = box(Value(0.0));
if (less(({ const Value t106541 = T5_52461; ({ const Value t106542[] = {Value(3.0)}; invoke(t106541, NM(157), SITE(70508), t106542, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t106543 = P15_52463; ({ const Value t106544[] = {Value(8.0), Value(0.0), Value(15.0), TX(91), Value(2.0)}; invoke(t106543, NM(290), SITE(70509), t106544, uint32_t(5)); }); });
(void)({ const Value t106545 = P15_52463; ({ const Value t106546[] = {Value(20.0), Value(0.0), Value(17.0), TX(91), Value(5.0)}; invoke(t106545, NM(290), SITE(70510), t106546, uint32_t(5)); }); });
(void)({ const Value t106547 = P15_52463; ({ const Value t106548[] = {Value(34.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t106547, NM(290), SITE(70511), t106548, uint32_t(5)); }); });
(void)({ const Value t106549 = P15_52463; ({ const Value t106550[] = {Value(48.0), Value(0.0), Value(16.0), TX(91), Value(3.0)}; invoke(t106549, NM(290), SITE(70512), t106550, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_52465 < (G17_52464 - 6.0))) {
{
double w_52468 = ({ double t106551 = (G17_52464 - a2_52465); Jmin(t106551, (5.6 + (3.0 * num(f7699(1.0, T5_52461, e_52466))))); });
if (less(f7699(5.0, T5_52461, e_52466), Value(0.13), 0)) {
{
(void)({ double t106553 = a2_52465; double t106554 = Jmin((G17_52464 - a2_52465), 14.0); double t106555 = (15.0 + (4.0 * num(f7699(2.0, T5_52461, e_52466)))); double t106556 = double(i32(num(({ double t106552 = (num(get(T5_52461, NM(265), SITE(70513))) * 9.0); add(Value(t106552), e_52466->v); }))) & i32(1023.0)); f239(P15_52463, t106553, t106554, t106555, t106556, get(T5_52461, NM(264), SITE(70514)), undefined); });
(void)(a2_52465 = ({ double t106557 = a2_52465; (t106557 + Jmin((G17_52464 - a2_52465), 14.0)); }));
}
} else {
{
(void)({ double t106560 = a2_52465; double t106561 = (13.0 + (5.5 * num(f7699(2.0, T5_52461, e_52466)))); Value t106562 = ({ Value t106558 = G.TINTS_586; element(t106558, double(i32((num(f7699(3.0, T5_52461, e_52466)) * 9.0)) | i32(0.0))); }); double t106563 = double(i32(num(({ double t106559 = (num(get(T5_52461, NM(265), SITE(70515))) * 13.0); add(Value(t106559), e_52466->v); }))) & i32(4095.0)); f237(P15_52463, t106560, w_52468, t106561, t106562, t106563, get(T5_52461, NM(264), SITE(70516))); });
(void)(a2_52465 = (a2_52465 + w_52468));
}
}
(e_52466->v = Value((num(e_52466->v) + 1.0)));
}
}
(void)({ const Value t106564 = P15_52463; ({ const Value t106565[] = {Value((-1.0)), Value((-6.0)), Value((G17_52464 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t106564, NM(112), SITE(70517), t106565, uint32_t(5)); }); });
(void)({ const Value t106566 = P15_52463; ({ const Value t106567[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_459, Value(0.2)}; invoke(t106566, NM(288), SITE(70518), t106567, uint32_t(5)); }); });
{ double q2_52470 = 0.0;
for (; (q2_52470 < 6.0); (q2_52470 = (q2_52470 + 1.0))) {
(void)({ const Value t106569 = P15_52463; ({ const Value t106570[] = {Value((3.0 + (q2_52470 * 10.0))), Value(2.6), Value(1.6), G.WARM4_459, Value(0.9), Value((0.2 + (0.1 * q2_52470)))}; invoke(t106569, NM(286), SITE(70519), t106570, uint32_t(6)); }); });
} }
return undefined;
}
// inIndia 13999
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value w_52788 = c[0]; Value i_52789 = c[1]; 
return Value((equal(get(get(w_52788, NM(79), SITE(71081)), NM(50), SITE(71082)), TX(79)) && equal(({ const Value t107382[] = {w_52788, get(i_52789, NM(78), SITE(71083))}; call(G.peopleAt_337, undefined, t107382, uint32_t(2)); }), TX(942))));
}
// function 14054
Value w7791(const Call& c) { (void)c;   const Value S37_52829 = c.fn->held_()[0];  Value x_52845 = c[0]; 
return listed({x_52845, ({ const Value t107507 = S37_52829; ({ const Value t107508[] = {x_52845, ({ const Value t107509 = S37_52829; ({ const Value t107510[] = {x_52845}; invoke(t107509, NM(217), SITE(71163), t107510, uint32_t(1)); }); })}; invoke(t107507, NM(202), SITE(71164), t107508, uint32_t(2)); }); })});
}
// rim4 14079
Value f7794(Value Q5_52862, Value l_52863, Value c2_52836, Value S37_52829, Value K_52823, Value P15_52831, Value L3_52828) { 
(void)({ const Value t107538 = c2_52836; invoke(t107538, NM(179), SITE(71179), nullptr, uint32_t(0)); });
(void)({ const Value t107539 = l_52863; ({ const Value t107540[] = {Value(function(w7795, "", 2, {c2_52836, Q5_52862}, 2))}; invoke(t107539, NM(21), SITE(71180), t107540, uint32_t(1)); }); });
for (Walk t107541(({ const Value t107544 = ({ Arr* t107543 = array(1); spread(t107543, l_52863); Value{t107543}; }); invoke(t107544, NM(221), SITE(71181), nullptr, uint32_t(0)); })); t107541.next();) { const Value t107542 = listOf(t107541.now()); Value x_52867 = element(t107542, 0.0); Value y2_52868 = element(t107542, 1.0);
(void)({ const Value t107545 = c2_52836; ({ const Value t107546[] = {({ const Value t107547 = Q5_52862; ({ const Value t107548[] = {x_52867}; invoke(t107547, NM(113), SITE(71182), t107548, uint32_t(1)); }); }), ({ const Value t107549 = Q5_52862; ({ const Value t107550[] = {add(y2_52868, get(S37_52829, NM(226), SITE(71183)))}; invoke(t107549, NM(270), SITE(71184), t107550, uint32_t(1)); }); })}; invoke(t107545, NM(185), SITE(71185), t107546, uint32_t(2)); }); });
}
(void)({ const Value t107551 = c2_52836; invoke(t107551, NM(184), SITE(71186), nullptr, uint32_t(0)); });
(void)({ const Value t107557 = ({ const Value t107552 = K_52823; ({ const Value t107553[] = {({ const Value t107554 = K_52823; ({ const Value t107555[] = {({ const Value t107556[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_52831, undefined, t107556, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_52828, NM(223), SITE(71187)))))}; invoke(t107554, NM(263), SITE(71188), t107555, uint32_t(3)); }); })}; invoke(t107552, NM(262), SITE(71189), t107553, uint32_t(1)); }); }); set(c2_52836, NM(27), t107557, SITE(71190)); t107557; });
(void)({ const Value t107558 = c2_52836; invoke(t107558, NM(181), SITE(71191), nullptr, uint32_t(0)); });
(void)({ const Value t107559 = c2_52836; invoke(t107559, NM(183), SITE(71192), nullptr, uint32_t(0)); });
return undefined;
}
// function 14326
Value w7828(const Call& c) { (void)c;     Value x_53058 = c[0]; 
return ({ const Value t108160 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t108161[] = {Value(function(w7829, "", 2, {x_53058}, 2))}; invoke(t108160, NM(500), SITE(71546), t108161, uint32_t(1)); }); });
}
// function 14388
Value w7841(const Call& c) { (void)c;   const Value c2_53097 = c.fn->held_()[0]; const Value K_53088 = c.fn->held_()[1];  Value X_53107 = c[0]; Value e_53108 = c[1]; 
return ({ const Value t108342 = c2_53097; const Value t108343 = element(t108342, (truthy(e_53108) ? TX(116) : TX(117))); ({ Arr* t108344 = array(1); spread(t108344, f7840(X_53107, 57.0, 3.0, K_53088)); const Value t108344r = call(t108343, t108342, t108344->a, uint32_t(t108344->n)); keep(t108344); t108344r; }); });
}
// function 14972
Value w7880(const Call& c) { (void)c;   const Value K_53315 = c.fn->held_()[0]; const Value i_53316 = c.fn->held_()[1]; const Value P15_53318 = c.fn->held_()[2];  Value q2_53348 = c[0]; 
return Value(({ Value t108919 = element(q2_53348, 1.0); less(t108919, Value((f7877(element(q2_53348, 0.0), K_53315, i_53316, P15_53318) + 24.0)), 1); }));
}
// side7 16489
Value f7970(double d_53964, Value l_53958, Value a2_53953, Value w_53954) { 
return ({ const Value t110899 = l_53958; ({ const Value t110900[] = {Value(function(w7971, "", 1, {a2_53953, Value(d_53964), w_53954}, 2))}; invoke(t110899, NM(16), SITE(73557), t110900, uint32_t(1)); }); });
}
// altfarm 16856
Value w7994(const Call& c) { (void)c;     Value K_54199 = c[0]; Value i_54200 = c[1]; Value T5_54201 = c[2]; 
Value P15_54202 = f139(K_54199, T5_54201, made(SHAPE(1325), {Value(0.2), Value((less(({ const Value t111519 = T5_54201; ({ const Value t111520[] = {Value(5.0)}; invoke(t111519, NM(157), SITE(73916), t111520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_54203 = 12.4; double H6_54204 = 3.1; double H22_54205 = 6.2; Value reed3_54206 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_54207 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111521 = P15_54202; ({ const Value t111522[] = {Value((w_54203 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_54204 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_54206, Value(4.0)}; invoke(t111521, NM(95), SITE(73917), t111522, uint32_t(8)); }); });
(void)({ const Value t111523 = P15_54202; ({ const Value t111524[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_54200, NM(136), SITE(73918)), made(SHAPE(31), {white2_54207})}; invoke(t111523, NM(283), SITE(73919), t111524, uint32_t(10)); }); });
(void)({ const Value t111525 = P15_54202; ({ const Value t111526[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_54205)}), listed({Value((w_54203 / 2.0)), Value(13.4)}), listed({Value(w_54203), Value(H22_54205)}), listed({Value(w_54203), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t111525, NM(274), SITE(73920), t111526, uint32_t(2)); }); });
Value l_54208 = Value(array());
{ double e_54209 = 0.0;
for (; (e_54209 <= 8.0); (e_54209 = (e_54209 + 1.0))) {
{
double a2_54210 = ((e_54209 * w_54203) / 8.0); double top3_54211 = (H22_54205 + ((1.0 - (std::fabs((a2_54210 - (w_54203 / 2.0))) / (w_54203 / 2.0))) * 7.2));
(void)({ const Value t111528 = l_54208; ({ const Value t111529[] = {listed({listed({Value(a2_54210), Value(0.0)}), listed({Value(a2_54210), Value(top3_54211)})})}; invoke(t111528, NM(2), SITE(73921), t111529, uint32_t(1)); }); });
}
} }
for (Walk t111530(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_54204), Value(4.2), Value(5.2), Value(H22_54205), Value(7.8), Value(9.4), Value(11.0)})); t111530.next();) { Value b_54212 = t111530.now();
{
double q2_54213 = (less(b_54212, Value(H22_54205), 1) ? ((((num(b_54212) - H22_54205) / 7.2) * w_54203) / 2.0) : 0.0);
(void)({ const Value t111531 = l_54208; ({ const Value t111532[] = {listed({listed({Value(q2_54213), b_54212}), listed({Value((w_54203 - q2_54213)), b_54212})})}; invoke(t111531, NM(2), SITE(73922), t111532, uint32_t(1)); }); });
}
}
(void)({ const Value t111533 = P15_54202; ({ const Value t111534[] = {l_54208, white2_54207, Value(Jmax(0.8, (0.2 * num(get(T5_54201, NM(264), SITE(73923))))))}; invoke(t111533, NM(275), SITE(73924), t111534, uint32_t(3)); }); });
(void)({ const Value t111535 = P15_54202; ({ const Value t111536[] = {listed({listed({Value((-0.7)), Value((H22_54205 - 0.8))}), listed({Value((w_54203 / 2.0)), Value(13.4)}), listed({Value((w_54203 + 0.7)), Value((H22_54205 - 0.8))}), listed({Value((w_54203 + 0.8)), Value((H22_54205 - 0.2))}), listed({Value((w_54203 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_54205 - 0.2))})}), ({ const Value t111537 = P15_54202; ({ const Value t111538[] = {reed3_54206}; invoke(t111537, NM(278), SITE(73925), t111538, uint32_t(1)); }); })}; invoke(t111535, NM(274), SITE(73926), t111536, uint32_t(2)); }); });
(void)({ const Value t111539 = P15_54202; ({ const Value t111540[] = {listed({listed({listed({Value((w_54203 / 2.0)), Value(14.2)}), listed({Value(((w_54203 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_54203 / 2.0)), Value(14.2)}), listed({Value(((w_54203 / 2.0) + 1.1)), Value(15.4)})})}), white2_54207, Value(Jmax(1.0, (0.2 * num(get(T5_54201, NM(264), SITE(73927))))))}; invoke(t111539, NM(275), SITE(73928), t111540, uint32_t(3)); }); });
(void)({ const Value t111541 = P15_54202; ({ const Value t111542[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_54200, NM(136), SITE(73929)), Value(1.0)), made(SHAPE(31), {white2_54207})}; invoke(t111541, NM(283), SITE(73930), t111542, uint32_t(10)); }); });
(void)({ const Value t111543 = P15_54202; ({ const Value t111544[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_54200, NM(136), SITE(73931)), Value(2.0)), made(SHAPE(31), {white2_54207})}; invoke(t111543, NM(283), SITE(73932), t111544, uint32_t(10)); }); });
(void)({ const Value t111545 = P15_54202; ({ const Value t111546[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t111545, NM(112), SITE(73933), t111546, uint32_t(5)); }); });
(void)({ const Value t111547 = P15_54202; ({ const Value t111548[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_54207}; invoke(t111547, NM(112), SITE(73934), t111548, uint32_t(5)); }); });
(void)({ const Value t111549 = P15_54202; ({ const Value t111550[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_54207}; invoke(t111549, NM(112), SITE(73935), t111550, uint32_t(5)); }); });
(void)({ const Value t111551 = P15_54202; ({ const Value t111552[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_54207}; invoke(t111551, NM(274), SITE(73936), t111552, uint32_t(2)); }); });
if (less(get(T5_54201, NM(264), SITE(73937)), Value(1.2), 1)) {
(void)({ const Value t111553 = P15_54202; ({ const Value t111554[] = {({ const Value t111555 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t111556[] = {Value(function(w7995, "", 1, {}, 2))}; invoke(t111555, NM(16), SITE(73938), t111556, uint32_t(1)); }); }), white2_54207, Value(1.0)}; invoke(t111553, NM(275), SITE(73939), t111554, uint32_t(3)); }); });
}
(void)({ const Value t111557 = P15_54202; ({ const Value t111558[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(91), Value(Jmod(num(get(i_54200, NM(136), SITE(73940))), 5.0))}; invoke(t111557, NM(290), SITE(73941), t111558, uint32_t(5)); }); });
(void)({ const Value t111559 = P15_54202; ({ const Value t111560[] = {Value(37.0), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54200, NM(136), SITE(73942))), 7.0))}; invoke(t111559, NM(290), SITE(73943), t111560, uint32_t(5)); }); });
return undefined;
}
// pil 17180
Value f8017(double a2_54391, double w_54392, double h4_54393, double s2_54394, Value P15_54388, Value rock3_54389, Value K_54385) { Globals& G = *now_; 
Value l_54395 = listed({listed({Value((a2_54391 - (w_54392 * 0.55))), Value((-10.0))})}); double n3_54396 = 7.0;
{ double e_54398 = 0.0;
for (; (e_54398 <= n3_54396); (e_54398 = (e_54398 + 1.0))) {
(void)({ const Value t112137 = l_54395; ({ const Value t112138[] = {listed({Value((a2_54391 - (w_54392 * (0.42 + (0.1 * num(({ const Value t112139[] = {Value(s2_54394), Value(e_54398)}; call(G.hash_259, undefined, t112139, uint32_t(2)); }))))))), Value(((h4_54393 * e_54398) / n3_54396))})}; invoke(t112137, NM(2), SITE(74295), t112138, uint32_t(1)); }); });
} }
(void)({ const Value t112140 = l_54395; ({ const Value t112141[] = {listed({Value((a2_54391 - (w_54392 * 0.28))), Value((h4_54393 + 2.0))}), listed({Value((a2_54391 + (w_54392 * 0.2))), Value((h4_54393 + 3.0))})}; invoke(t112140, NM(2), SITE(74296), t112141, uint32_t(2)); }); });
{ double e_54399 = n3_54396;
for (; (e_54399 >= 0.0); (e_54399 = (e_54399 - 1.0))) {
(void)({ const Value t112143 = l_54395; ({ const Value t112144[] = {listed({Value((a2_54391 + (w_54392 * (0.4 + (0.12 * num(({ const Value t112145[] = {Value(s2_54394), Value(e_54399), Value(1.0)}; call(G.hash_259, undefined, t112145, uint32_t(3)); }))))))), Value(((h4_54393 * e_54399) / n3_54396))})}; invoke(t112143, NM(2), SITE(74297), t112144, uint32_t(1)); }); });
} }
(void)({ const Value t112146 = l_54395; ({ const Value t112147[] = {listed({Value((a2_54391 + (w_54392 * 0.6))), Value((-10.0))})}; invoke(t112146, NM(2), SITE(74298), t112147, uint32_t(1)); }); });
(void)({ const Value t112148 = P15_54388; ({ const Value t112149[] = {l_54395, rock3_54389}; invoke(t112148, NM(274), SITE(74299), t112149, uint32_t(2)); }); });
Value q2_54397 = Value(array());
{ double e_54400 = 1.0;
for (; (e_54400 < 6.0); (e_54400 = (e_54400 + 1.0))) {
(void)({ const Value t112151 = q2_54397; ({ const Value t112152[] = {listed({listed({Value((a2_54391 - (w_54392 * 0.42))), Value(((h4_54393 * e_54400) / 6.0))}), listed({Value((a2_54391 + (w_54392 * (0.1 + (0.3 * num(({ const Value t112153[] = {Value(s2_54394), Value(e_54400), Value(2.0)}; call(G.hash_259, undefined, t112153, uint32_t(3)); }))))))), Value((((h4_54393 * e_54400) / 6.0) + 0.6))})})}; invoke(t112151, NM(2), SITE(74300), t112152, uint32_t(1)); }); });
} }
for (Walk t112154(listed({Value((-0.12)), Value(0.16)})); t112154.next();) { Value u_54401 = t112154.now();
(void)({ const Value t112155 = q2_54397; ({ const Value t112156[] = {listed({listed({Value((a2_54391 + (w_54392 * num(u_54401)))), Value((h4_54393 * 0.96))}), listed({Value((a2_54391 + ((w_54392 * num(u_54401)) * 1.2))), Value((h4_54393 * 0.2))})})}; invoke(t112155, NM(2), SITE(74301), t112156, uint32_t(1)); }); });
}
(void)({ const Value t112157 = P15_54388; ({ const Value t112158[] = {q2_54397, ({ const Value t112159 = K_54385; ({ const Value t112160[] = {G.BLACK2_460, Value(0.3)}; invoke(t112159, NM(262), SITE(74302), t112160, uint32_t(2)); }); }), Value(0.8)}; invoke(t112157, NM(275), SITE(74303), t112158, uint32_t(3)); }); });
(void)({ const Value t112161 = P15_54388; ({ const Value t112162[] = {listed({listed({Value((a2_54391 + (w_54392 * 0.16))), Value((h4_54393 + 2.0))}), listed({Value((a2_54391 + (w_54392 * 0.4))), Value(h4_54393)}), listed({Value((a2_54391 + (w_54392 * 0.5))), Value(0.0)}), listed({Value((a2_54391 + (w_54392 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t112161, NM(279), SITE(74304), t112162, uint32_t(2)); }); });
(void)({ const Value t112163 = P15_54388; ({ const Value t112164[] = {Value((a2_54391 - (w_54392 * 0.1))), Value((h4_54393 + 1.0)), Value(7.0), TX(119), Value(double(i32(s2_54394) & i32(3.0)))}; invoke(t112163, NM(290), SITE(74305), t112164, uint32_t(5)); }); });
return undefined;
}
// function 17221
Value w8019(const Call& c) { (void)c;   const double a2_54413 = num(c.fn->held_()[0]); const double w_54415 = num(c.fn->held_()[1]); const double h4_54414 = num(c.fn->held_()[2]);  Value q2_54419 = c[0]; 
return listed({listed({Value((a2_54413 - (w_54415 * 0.42))), Value(((h4_54414 * num(q2_54419)) / 6.0))}), listed({Value((a2_54413 + (w_54415 * 0.36))), Value((((h4_54414 * num(q2_54419)) / 6.0) + 1.0))})});
}
// function 17835
Value w8073(const Call& c) { (void)c;   const Value c2_54796 = c.fn->held_()[0]; const Value p_54813 = c.fn->held_()[1]; const double k_54815 = num(c.fn->held_()[2]);  const Value t113406 = listOf(c[0]); Value a2_54816 = element(t113406, 0.0); Value b_54817 = element(t113406, 1.0); Value e_54818 = c[1]; 
return ({ const Value t113407 = c2_54796; const Value t113408 = element(t113407, (truthy(e_54818) ? TX(116) : TX(117))); ({ const Value t113409[] = {({ Value t113410 = get(p_54813, NM(7), SITE(75003)); add(t113410, Value((num(a2_54816) * k_54815))); }), Value(({ Value t113411 = get(p_54813, NM(8), SITE(75004)); (num(t113411) - (num(b_54817) * k_54815)); }))}; call(t113408, t113407, t113409, uint32_t(2)); }); });
}
// function 19104
Value w8168(const Call& c) { (void)c;   const Value K_55206 = c.fn->held_()[0]; const Value q2_55207 = c.fn->held_()[1];  Value X2_55213 = c[0]; 
return ({ const Value t114173 = get(K_55206, NM(79), SITE(75553)); ({ const Value t114174[] = {X2_55213, get(q2_55207, NM(138), SITE(75554))}; invoke(t114173, NM(54), SITE(75555), t114174, uint32_t(2)); }); });
}
// birch 19934
Value w8244(const Call& c) { (void)c;     Value set8_55706 = c[0]; Value h4_55707 = c[1]; 
return ({ const Value t115551[] = {Value(6.0), Value(function(w8245, "", 1, {h4_55707}, 2))}; call(set8_55706, undefined, t115551, uint32_t(2)); });
}
// function 22432
Value w8356(const Call& c) { (void)c;   const Value h4_56057 = c.fn->held_()[0];  Value n3_56058 = c[0]; 
return ({ const Value t116100[] = {({ const Value t116101 = h4_56057; ({ const Value t116102[] = {n3_56058, add(n3_56058, Value(2.0))}; invoke(t116101, NM(231), SITE(76606), t116102, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(76605)), undefined, t116100, uint32_t(2)); });
}
// do 22817
Value w8378(const Call& c) { (void)c;   const double n3_56135 = num(c.fn->held_()[0]); const Value T5_56131 = c.fn->held_()[1];  Value q2_56139 = c[0]; 
(void)({ const double t116363 = n3_56135; set(q2_56139, NM(2767), Value(t116363), SITE(76880)); t116363; });
(void)({ const double t116364 = 0.0; set(q2_56139, NM(2768), Value(t116364), SITE(76881)); t116364; });
if (truthy(({ const Value t116368 = ({ const Value t116365 = get(T5_56131, NM(1111), SITE(76882)); !truthy(t116365) ? t116365 : Value(equal(get(q2_56139, NM(548), SITE(76883)), Value(0.0))); }); !truthy(t116368) ? t116368 : Value(!truthy(get(({ const Value t116366 = get(T5_56131, NM(110), SITE(76884)); ({ const Value t116367[] = {get(q2_56139, NM(78), SITE(76885))}; invoke(t116366, NM(54), SITE(76886), t116367, uint32_t(1)); }); }), NM(481), SITE(76887)))); }))) {
(void)({ const double t116369 = n3_56135; set(q2_56139, NM(2306), Value(t116369), SITE(76888)); t116369; });
}
return undefined;
}
// function 22846
Value w8382(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56149 = c.fn->held_()[0];  Value o_56154 = c[0]; 
return Value(((((((num(get(o_56154, NM(78), SITE(76930))) - num(s2_56149)) < 130.0) && ((num(get(o_56154, NM(78), SITE(76931))) - num(s2_56149)) > (-70.0))) && !truthy(({ const Value t116405 = G.SILENT_935; ({ const Value t116406[] = {get(o_56154, NM(163), SITE(76932))}; invoke(t116405, NM(58), SITE(76933), t116406, uint32_t(1)); }); }))) && !truthy(get(o_56154, NM(552), SITE(76934)))) && !truthy(get(o_56154, NM(619), SITE(76935)))));
}
// clear 26514
Value w8671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57818 = c[0]; Value v_57819 = c[1]; 
Value l_57820 = get(self, NM(203), SITE(82412));
{ double i_57821 = (num(lengthOf(l_57820, SITE(82413))) - 1.0);
for (; (i_57821 >= 0.0); (i_57821 = (i_57821 - 1.0))) {
{
Value o_57822 = element(l_57820, i_57821); double d_57823 = (num(get(o_57822, NM(78), SITE(82414))) - num(s2_57818));
if (truthy(({ const Value t121390 = ({ const Value t121389 = ({ const bool t121388 = less(get(o_57822, NM(144), SITE(82415)), Value(0.0), 0); t121388 ? Value(t121388) : get(o_57822, NM(552), SITE(82416)); }); truthy(t121389) ? t121389 : Value(less(get(o_57822, NM(54), SITE(82417)), Value(0.4), 0)); }); truthy(t121390) ? t121390 : get(o_57822, NM(644), SITE(82418)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(593), SITE(82419)), NM(131), SITE(82420))) && (d_57823 > (G.SIGHT_1038 + 20.0))) && less(v_57819, add(get(o_57822, NM(187), SITE(82421)), Value(2.0)), 1)) && ((d_57823 / (num(v_57819) - num(get(o_57822, NM(187), SITE(82422))))) < 6.0))) {
{
for (Walk t121391(l_57820); t121391.next();) { Value q2_57824 = t121391.now();
if (((((!equal(q2_57824, o_57822) && less(get(q2_57824, NM(144), SITE(82423)), Value(0.0), 1)) && less(get(q2_57824, NM(54), SITE(82424)), Value(0.5), 0)) && !truthy(get(q2_57824, NM(552), SITE(82425)))) && ({ double t121395 = std::fabs(({ Value t121392 = get(q2_57824, NM(78), SITE(82426)); (num(t121392) - num(get(o_57822, NM(78), SITE(82427)))); })); (t121395 < ({ double t121394 = ((num(({ Value t121393 = get(q2_57824, NM(59), SITE(82428)); add(t121393, get(o_57822, NM(59), SITE(82429))); })) / 2.0) + 12.0); (t121394 + ((num(v_57819) - num(get(o_57822, NM(187), SITE(82430)))) * 0.5)); })); }))) {
{
(void)({ const Value t121396 = l_57820; ({ const Value t121397[] = {Value(i_57821), Value(1.0)}; invoke(t121396, NM(343), SITE(82431), t121397, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t121398(l_57820); t121398.next();) { Value o_57825 = t121398.now();
{
(void)({ const double t121399 = 0.0; set(o_57825, NM(2), Value(t121399), SITE(82432)); t121399; });
if (truthy(({ const Value t121401 = ({ const bool t121400 = less(get(o_57825, NM(144), SITE(82433)), Value(0.0), 0); t121400 ? Value(t121400) : get(o_57825, NM(552), SITE(82434)); }); truthy(t121401) ? t121401 : Value(less(get(o_57825, NM(54), SITE(82435)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(964), SITE(82436)), Value(0.6), 1) || less(get(self, NM(2673), SITE(82437)), Value(7.0), 1))) {
{
if ((((less(get(o_57825, NM(78), SITE(82438)), s2_57818, 1) && less(get(self, NM(964), SITE(82439)), Value(0.6), 1)) && less(v_57819, get(o_57825, NM(187), SITE(82440)), 1)) && (({ double t121402 = (num(get(o_57825, NM(78), SITE(82441))) - num(s2_57818)); (t121402 / (num(v_57819) - num(get(o_57825, NM(187), SITE(82442))))); }) < 6.0))) {
(void)({ const double t121403 = 5.0; set(o_57825, NM(2), Value(t121403), SITE(82443)); t121403; });
}
continue;
}
}
double d_57826 = (num(get(o_57825, NM(78), SITE(82444))) - num(s2_57818));
if ((((d_57826 > 0.0) && less(v_57819, get(o_57825, NM(187), SITE(82445)), 1)) && ((d_57826 / (num(v_57819) - num(get(o_57825, NM(187), SITE(82446))))) < 6.0))) {
(void)({ const double t121404 = 5.0; set(o_57825, NM(2), Value(t121404), SITE(82447)); t121404; });
} else {
if (((std::fabs(d_57826) < ((num(({ Value t121405 = get(o_57825, NM(59), SITE(82448)); add(t121405, get(self, NM(59), SITE(82449))); })) / 2.0) + 9.0)) && ({ Value t121406 = get(o_57825, NM(2534), SITE(82450)); equal(t121406, ({ 0.0; undefined; })); }))) {
(void)({ const double t121410 = (((((d_57826 > 0.0) || ({ Value t121407 = get(o_57825, NM(187), SITE(82451)); less(t121407, add(v_57819, Value(4.0)), 1); })) && ({ Value t121408 = get(o_57825, NM(108), SITE(82452)); less(t121408, add(v_57819, Value(3.0)), 1); })) && ({ Value t121409 = get(o_57825, NM(2383), SITE(82453)); less(t121409, Value((num(v_57819) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_57825, NM(2), Value(t121410), SITE(82454)); t121410; });
}
}
}
}
return undefined;
}
// thumb 26939
Value w8694(const Call& c) { Globals& G = *now_; (void)c;     Value t_57890 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.48), Value((-0.04))}), G.E_1079, Value((0.1 * num(({ const Value t121499[] = {Value((num(t_57890) * 4.0))}; call(G.sin2_1065, undefined, t121499, uint32_t(1)); }))))});
}
// flute 27038
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value t_57951 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t121605[] = {Value((num(t_57951) * 9.0))}; call(G.sin2_1065, undefined, t121605, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t121606[] = {Value((num(t_57951) * 2.0))}; call(G.sin2_1065, undefined, t121606, uint32_t(1)); }))))});
}
// function 28071
Value w8812(const Call& c) { (void)c;   const Value s2_58044 = c.fn->held_()[0];  Value i_58046 = c[0]; 
return ({ const Value t121768[] = {({ Value t121769 = element(s2_58044, i_58046); add(t121769, element(s2_58044, i_58046)); }), Value(16.0)}; call(global(NM(1145), SITE(82525)), undefined, t121768, uint32_t(2)); });
}
// rail 31270
Value w8893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58400 = c[0]; Value side7_58401 = c[1]; 
double i_58402 = std::floor((num(s2_58400) / G.STEP3_1194));
if (!truthy(({ const Value t122341 = self; ({ const Value t122342[] = {Value(i_58402), side7_58401}; invoke(t122341, NM(131), SITE(82860), t122342, uint32_t(2)); }); }))) {
return null;
}
double a2_58403 = i_58402; double b_58404 = (i_58402 + 1.0);
{ double e_58412 = 0.0;
for (; truthy(({ const bool t122346 = (e_58412 < 4.0); !t122346 ? Value(t122346) : ({ const Value t122344 = self; ({ const Value t122345[] = {Value((a2_58403 - 1.0)), side7_58401}; invoke(t122344, NM(131), SITE(82861), t122345, uint32_t(2)); }); }); })); (e_58412 = (e_58412 + 1.0))) {
(a2_58403 = (a2_58403 - 1.0));
} }
{ double e_58413 = 0.0;
for (; truthy(({ const bool t122350 = (e_58413 < 4.0); !t122350 ? Value(t122350) : ({ const Value t122348 = self; ({ const Value t122349[] = {Value(b_58404), side7_58401}; invoke(t122348, NM(131), SITE(82862), t122349, uint32_t(2)); }); }); })); (e_58413 = (e_58413 + 1.0))) {
(b_58404 = (b_58404 + 1.0));
} }
double A3_58405 = ({ double t122351 = a2_58403; (t122351 * G.STEP3_1194); }); double B13_58406 = ({ double t122352 = b_58404; (t122352 * G.STEP3_1194); }); Value w_58407 = get(self, NM(4), SITE(82863)); Value R4_58408 = ({ Value t122355 = get(get(w_58407, NM(79), SITE(82864)), NM(418), SITE(82865)); element(t122355, get(({ const Value t122353 = w_58407; ({ const Value t122354[] = {s2_58400}; invoke(t122353, NM(117), SITE(82866), t122354, uint32_t(1)); }); }), NM(119), SITE(82867))); }); Value k_58409 = (truthy(get(R4_58408, NM(458), SITE(82869))) ? ({ const Value t122356[] = {get(w_58407, NM(136), SITE(82868)), Value(646.0), Value(std::floor(((i_58402 * G.STEP3_1194) / 2600.0)))}; call(G.hash_259, undefined, t122356, uint32_t(3)); }) : Value(0.0));
double left_58410 = (truthy(({ const Value t122361 = ({ const Value t122357 = self; ({ const Value t122358[] = {Value((a2_58403 - 1.0)), side7_58401}; invoke(t122357, NM(131), SITE(82870), t122358, uint32_t(2)); }); }); truthy(t122361) ? t122361 : Value(equal(({ const Value t122359 = self; ({ const Value t122360[] = {Value((A3_58405 - 6.0)), side7_58401}; invoke(t122359, NM(409), SITE(82871), t122360, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (num(s2_58400) - A3_58405)); double right_58411 = (truthy(({ const Value t122366 = ({ const Value t122362 = self; ({ const Value t122363[] = {Value(b_58404), side7_58401}; invoke(t122362, NM(131), SITE(82872), t122363, uint32_t(2)); }); }); truthy(t122366) ? t122366 : Value(equal(({ const Value t122364 = self; ({ const Value t122365[] = {Value((B13_58406 + 6.0)), side7_58401}; invoke(t122364, NM(409), SITE(82873), t122365, uint32_t(2)); }); }), TX(65))); })) ? 99.0 : (B13_58406 - num(s2_58400)));
return made(SHAPE(1468), {Value(A3_58405), Value(B13_58406), Value((less(k_58409, Value(0.4), 0) ? 0.0 : (less(k_58409, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t122367[] = {({ const Value t122368[] = {Value((Jmin(left_58410, right_58411) / 9.0))}; call(G.clamp4_255, undefined, t122368, uint32_t(1)); })}; call(G.S2_257, undefined, t122367, uint32_t(1)); })});
}
// function 31704
Value w8956(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_58625 = c.fn->held_()[0]; const Value x12_58627 = c.fn->held_()[1];  Value p_58634 = c[0]; Value q2_58635 = c[1]; 
return Value(({ double t122845 = ({ Value t122843 = ({ Value t122841 = ({ const Value t122839[] = {Value((num(x02_58625) - num(p_58634)))}; call(G.abs5_1263, undefined, t122839, uint32_t(1)); }); add(t122841, ({ const Value t122840[] = {Value((num(x12_58627) - num(p_58634)))}; call(G.abs5_1263, undefined, t122840, uint32_t(1)); })); }); (num(t122843) - num(({ const Value t122842[] = {Value((num(x02_58625) - num(q2_58635)))}; call(G.abs5_1263, undefined, t122842, uint32_t(1)); }))); }); (t122845 - num(({ const Value t122844[] = {Value((num(x12_58627) - num(q2_58635)))}; call(G.abs5_1263, undefined, t122844, uint32_t(1)); }))); }));
}
// function 31723
Value w8966(const Call& c) { (void)c;     Value u_58650 = c[0]; 
return Value((!equal(get(u_58650, NM(163), SITE(83283)), TX(732)) && !equal(get(u_58650, NM(163), SITE(83284)), TX(735))));
}
// function 34033
static Sleeper g9132(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_59393 = c.fn->held_()[0]; Value S37_59394 = c[0]; 
Value n3_59395 = ({ const Value t125626 = S37_59394; ({ const Value t125627[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t125626, NM(959), SITE(85304), t125627, uint32_t(3)); }); }); Value t_59396 = ({ const Value t125628[] = {S37_59394}; call(G.table3_1346, undefined, t125628, uint32_t(1)); }); Value l_59397 = Value(array()); Value c2_59398 = ({ const Value t125629 = S37_59394; ({ const Value t125630[] = {TX(1399), Value((num(get(S37_59394, NM(7), SITE(85305))) - 1.8)), get(S37_59394, NM(138), SITE(85306)), made(SHAPE(217), {({ const Value t125631 = S37_59394; ({ const Value t125632[] = {TX(1065), TX(926), TX(156)}; invoke(t125631, NM(959), SITE(85307), t125632, uint32_t(3)); }); })})}; invoke(t125629, NM(967), SITE(85308), t125630, uint32_t(4)); }); });
(void)({ const bool t125634 = ({ const bool t125633 = true; set(c2_59398, NM(992), Value(t125633), SITE(85309)); t125633; }); set(t_59396, NM(992), Value(t125634), SITE(85310)); t125634; });
{ double i_59401 = 0.0;
for (; less(Value(i_59401), n3_59395, 0); (i_59401 = (i_59401 + 1.0))) {
{
Value a2_59402 = ({ const Value t125636 = S37_59394; ({ const Value t125637[] = {({ const Value t125638 = S37_59394; ({ const Value t125639[] = {({ const Value t125640 = get(o_59393, NM(949), SITE(85311)); truthy(t125640) ? t125640 : listed({TX(766), TX(991), TX(1048), TX(815), TX(40), TX(765)}); })}; invoke(t125638, NM(959), SITE(85312), t125639, uint32_t(1)); }); }), TX(13)}; invoke(t125636, NM(960), SITE(85313), t125637, uint32_t(2)); }); });
(void)({ const Value t125641 = a2_59402; const Value t125643 = get(t125641, NM(7), SITE(85314)); const double t125644 = (num(t125643) - (i_59401 * 0.9)); set(t125641, NM(7), Value(t125644), SITE(85315)); t125644; });
(void)({ const Value t125645 = l_59397; ({ const Value t125646[] = {a2_59402}; invoke(t125645, NM(2), SITE(85316), t125646, uint32_t(1)); }); });
}
} }
Value X_59399 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t125647 = S37_59394; ({ Arr* t125648 = array(1); spread(t125648, ({ const Value t125649 = l_59397; ({ const Value t125650[] = {Value(function(w9133, "", 2, {S37_59394, X_59399}, 2))}; invoke(t125649, NM(16), SITE(85317), t125650, uint32_t(1)); }); })); const Value t125648r = invoke(t125647, NM(299), SITE(85318), t125648->a, uint32_t(t125648->n)); keep(t125648); t125648r; }); })});
(void)(co_await Each{({ const Value t125651 = element(l_59397, 0.0); ({ const Value t125652[] = {TX(212), Value(2.4)}; invoke(t125651, NM(962), SITE(85319), t125652, uint32_t(2)); }); })});
(void)({ const bool t125654 = ({ const bool t125653 = false; set(c2_59398, NM(992), Value(t125653), SITE(85320)); t125653; }); set(t_59396, NM(992), Value(t125654), SITE(85321)); t125654; });
Value seats2_59400 = ({ const Value t125655 = l_59397; ({ const Value t125656[] = {Value(function(w9134, "", 2, {X_59399, S37_59394}, 2))}; invoke(t125655, NM(16), SITE(85322), t125656, uint32_t(1)); }); });
{ double r_59407 = 0.0;
for (; ({ double t125660 = r_59407; less(Value(t125660), ({ const Value t125658 = S37_59394; ({ const Value t125659[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t125658, NM(959), SITE(85323), t125659, uint32_t(3)); }); }), 0); }); (r_59407 = (r_59407 + 1.0))) {
{
(void)(co_await Each{({ const Value t125661 = S37_59394; ({ Arr* t125662 = array(1); spread(t125662, ({ const Value t125663 = l_59397; ({ const Value t125664[] = {Value(function(w9135, "", 1, {S37_59394, o_59393}, 2))}; invoke(t125663, NM(16), SITE(85324), t125664, uint32_t(1)); }); })); const Value t125662r = invoke(t125661, NM(299), SITE(85325), t125662->a, uint32_t(t125662->n)); keep(t125662); t125662r; }); })});
if (truthy(({ const Value t125665 = S37_59394; ({ const Value t125666[] = {Value(0.35)}; invoke(t125665, NM(253), SITE(85326), t125666, uint32_t(1)); }); }))) {
(void)({ const Value t125667 = S37_59394; ({ const Value t125668[] = {({ const Value t125669 = S37_59394; ({ const Value t125670[] = {TX(827), TX(1138), TX(1062)}; invoke(t125669, NM(959), SITE(85327), t125670, uint32_t(3)); }); }), Value((-22.0)), element(l_59397, 0.0)}; invoke(t125667, NM(943), SITE(85328), t125668, uint32_t(3)); }); });
}
if (truthy(({ const Value t125671 = S37_59394; ({ const Value t125672[] = {Value(0.12)}; invoke(t125671, NM(253), SITE(85329), t125672, uint32_t(1)); }); }))) {
(void)({ const Value t125673 = S37_59394; ({ const Value t125674[] = {TX(1040), Value((-24.0)), element(l_59397, 0.0)}; invoke(t125673, NM(943), SITE(85330), t125674, uint32_t(3)); }); });
}
if (truthy(({ const Value t125677 = get(o_59393, NM(606), SITE(85331)); !truthy(t125677) ? t125677 : ({ const Value t125675 = S37_59394; ({ const Value t125676[] = {Value(0.3)}; invoke(t125675, NM(253), SITE(85332), t125676, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t125678 = o_59393; ({ const Value t125679[] = {S37_59394, l_59397}; invoke(t125678, NM(606), SITE(85333), t125679, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t125680 = l_59397; ({ const Value t125681[] = {Value(function(w9136, "", 1, {}, 2))}; invoke(t125680, NM(21), SITE(85334), t125681, uint32_t(1)); }); });
(void)({ const Value t125682 = seats2_59400; ({ const Value t125683[] = {Value(function(w9137, "", 1, {}, 2))}; invoke(t125682, NM(21), SITE(85335), t125683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125684 = S37_59394; ({ Arr* t125685 = array(2); t125685->push(({ const Value t125686 = element(l_59397, 0.0); ({ const Value t125687[] = {TX(212), Value(3.0)}; invoke(t125686, NM(962), SITE(85336), t125687, uint32_t(2)); }); })); spread(t125685, ({ const Value t125690 = ({ const Value t125688 = l_59397; ({ const Value t125689[] = {Value(1.0)}; invoke(t125688, NM(231), SITE(85337), t125689, uint32_t(1)); }); }); ({ const Value t125691[] = {Value(function(w9138, "", 1, {S37_59394}, 2))}; invoke(t125690, NM(16), SITE(85338), t125691, uint32_t(1)); }); })); const Value t125685r = invoke(t125684, NM(299), SITE(85339), t125685->a, uint32_t(t125685->n)); keep(t125685); t125685r; }); })});
(void)({ const bool t125693 = ({ const bool t125692 = true; set(c2_59398, NM(968), Value(t125692), SITE(85340)); t125692; }); set(t_59396, NM(968), Value(t125693), SITE(85341)); t125693; });
(void)(co_await Each{({ const Value t125694 = S37_59394; ({ Arr* t125695 = array(1); spread(t125695, ({ const Value t125696 = l_59397; ({ const Value t125697[] = {Value(function(w9139, "", 1, {}, 2))}; invoke(t125696, NM(16), SITE(85342), t125697, uint32_t(1)); }); })); const Value t125695r = invoke(t125694, NM(299), SITE(85343), t125695->a, uint32_t(t125695->n)); keep(t125695); t125695r; }); })});
co_return undefined;
}
Value w9132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38275
static Sleeper g9191(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_59565 = c.fn->held_()[0]; const Value X_59564 = c.fn->held_()[1]; const Value b_59562 = c.fn->held_()[2];  
double t_59566 = 0.0;
while ((t_59566 < 1.0)) {
{
(void)(t_59566 = ({ double t126481 = t_59566; (t126481 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t126483 = add(x02_59565, Value(({ double t126482 = (num(X_59564) - num(x02_59565)); (t126482 * Jmin(1.0, t_59566)); }))); set(b_59562, NM(7), t126483, SITE(85929)); t126483; });
(void)({ const double t126486 = (((({ double t126485 = (4.0 * t_59566); (t126485 * (1.0 - t_59566)); }) * 1.5) > 0.0) ? (({ double t126484 = (4.0 * t_59566); (t126484 * (1.0 - t_59566)); }) * 1.5) : 0.0); set(b_59562, NM(679), Value(t126486), SITE(85930)); t126486; });
}
}
(void)({ const double t126487 = 0.0; set(b_59562, NM(679), Value(t126487), SITE(85931)); t126487; });
co_return undefined;
}
Value w9191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38864
static Sleeper g9248(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59722 = c[0]; 
Value v_59723 = (co_await Each{({ const Value t127678 = S37_59722; ({ const Value t127679[] = {made(SHAPE(216), {TX(1036), (equal(get(get(S37_59722, NM(979), SITE(86759)), NM(79), SITE(86760)), TX(62)) ? TX(1386) : (equal(get(get(S37_59722, NM(979), SITE(86757)), NM(79), SITE(86758)), TX(79)) ? TX(2083) : TX(1050))), Value((num(get(get(S37_59722, NM(969), SITE(86761)), NM(899), SITE(86762))) - 4.0))})}; invoke(t127678, NM(970), SITE(86763), t127679, uint32_t(1)); }); })});
if (!truthy(v_59723)) {
co_return undefined;
}
Value a2_59724 = ({ const Value t127680 = v_59723; ({ const Value t127681[] = {TX(773)}; invoke(t127680, NM(964), SITE(86764), t127681, uint32_t(1)); }); });
(void)({ const Value t127682 = S37_59722; ({ const Value t127683[] = {TX(1155), Value((-16.0)), a2_59724}; invoke(t127682, NM(943), SITE(86765), t127683, uint32_t(3)); }); });
{ double i_59725 = 0.0;
for (; ({ double t127687 = i_59725; less(Value(t127687), ({ const Value t127685 = S37_59722; ({ const Value t127686[] = {Value(2.0), Value(3.0)}; invoke(t127685, NM(959), SITE(86766), t127686, uint32_t(2)); }); }), 0); }); (i_59725 = (i_59725 + 1.0))) {
{
(void)(co_await Each{({ const Value t127688 = a2_59724; ({ const Value t127689[] = {Value((num(get(v_59723, NM(576), SITE(86767))) - 0.4)), get(v_59723, NM(114), SITE(86768))}; invoke(t127688, NM(958), SITE(86769), t127689, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127690 = a2_59724; ({ const Value t127691[] = {TX(212), Value(1.6), made(SHAPE(210), {Value(1.0)})}; invoke(t127690, NM(962), SITE(86770), t127691, uint32_t(3)); }); })});
(void)({ const Value t127694 = ({ const Value t127692 = S37_59722; ({ const Value t127693[] = {TX(60), TX(1033), TX(6907)}; invoke(t127692, NM(959), SITE(86771), t127693, uint32_t(3)); }); }); set(a2_59724, NM(58), t127694, SITE(86772)); t127694; });
(void)({ const Value t127696 = ({ const Value t127695 = (equal(get(a2_59724, NM(58), SITE(86773)), TX(6907)) ? TX(2224) : TX(1034)); set(a2_59724, NM(143), t127695, SITE(86774)); t127695; }); set(a2_59724, NM(486), t127696, SITE(86775)); t127696; });
(void)(co_await Each{({ const Value t127697 = a2_59724; ({ const Value t127698[] = {get(get(S37_59722, NM(969), SITE(86776)), NM(899), SITE(86777)), get(G.Z_1366, NM(366), SITE(86778)), made(SHAPE(213), {Value(true), Value(1.0)})}; invoke(t127697, NM(958), SITE(86779), t127698, uint32_t(3)); }); })});
(void)({ const Value t127699 = ({ 0.0; undefined; }); set(a2_59724, NM(58), t127699, SITE(86780)); t127699; });
(void)({ const double t127700 = 0.0; set(a2_59724, NM(486), Value(t127700), SITE(86781)); t127700; });
(void)(co_await Each{({ const Value t127701 = a2_59724; ({ const Value t127702[] = {({ const Value t127703 = S37_59722; ({ const Value t127704[] = {Value(5.0), Value(9.0)}; invoke(t127703, NM(145), SITE(86782), t127704, uint32_t(2)); }); })}; invoke(t127701, NM(387), SITE(86783), t127702, uint32_t(1)); }); })});
if (truthy(({ const Value t127705 = S37_59722; ({ const Value t127706[] = {Value(0.3)}; invoke(t127705, NM(253), SITE(86784), t127706, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127707 = a2_59724; ({ const Value t127708[] = {TX(776), Value(2.4)}; invoke(t127707, NM(962), SITE(86785), t127708, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t127709 = a2_59724; ({ const Value t127710[] = {TX(1025), Value(3.0), made(SHAPE(119), {TX(786)})}; invoke(t127709, NM(962), SITE(86786), t127710, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127711 = v_59723; ({ const Value t127712[] = {a2_59724}; invoke(t127711, NM(971), SITE(86787), t127712, uint32_t(1)); }); })});
(void)({ const Value t127713 = v_59723; invoke(t127713, NM(972), SITE(86788), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t127714 = S37_59722; ({ const Value t127715[] = {Value(1.5)}; invoke(t127714, NM(894), SITE(86789), t127715, uint32_t(1)); }); })});
(void)({ const Value t127716 = v_59723; invoke(t127716, NM(973), SITE(86790), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 40114
static Sleeper g9313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_59963 = c[0]; 
Value t_59964 = Value(0.0);
while (less(t_59964, secs2_59963, 0)) {
(void)(t_59964 = ({ Value t128602 = t_59964; add(t128602, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 40740
Value w9429(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_60321 = c.fn->held_()[0]; const Value K_60319 = c.fn->held_()[1]; const Value out10_60320 = c.fn->held_()[2];  Value a2_60323 = c[0]; 
if (truthy(({ const Value t129683 = ({ const Value t129681 = ({ const Value t129680 = get(a2_60323, NM(992), SITE(88526)); truthy(t129680) ? t129680 : get(a2_60323, NM(968), SITE(88527)); }); truthy(t129681) ? t129681 : get(a2_60323, NM(457), SITE(88528)); }); truthy(t129683) ? t129683 : ({ const Value t129682 = get(a2_60323, NM(1018), SITE(88529)); !truthy(t129682) ? t129682 : Value(less(get(a2_60323, NM(138), SITE(88530)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_60324 = ({ Value t129684 = get(P15_60321, NM(78), SITE(88531)); add(t129684, get(a2_60323, NM(7), SITE(88532))); }); double m3_60325 = ({ Value t129686 = get(K_60319, NM(201), SITE(88533)); (num(t129686) / num(({ Value t129685 = get(a2_60323, NM(138), SITE(88534)); add(t129685, get(K_60319, NM(313), SITE(88535))); }))); }); Value x_60326 = ({ const Value t129687 = K_60319; ({ const Value t129688[] = {X_60324, get(a2_60323, NM(138), SITE(88536))}; invoke(t129687, NM(322), SITE(88537), t129688, uint32_t(2)); }); }); Value y_60327 = ({ const Value t129689 = K_60319; ({ const Value t129690[] = {({ Value t129694 = ({ const Value t129691 = get(K_60319, NM(149), SITE(88538)); ({ const Value t129692[] = {X_60324}; invoke(t129691, NM(42), SITE(88539), t129692, uint32_t(1)); }); }); add(t129694, ({ const Value t129693 = get(a2_60323, NM(679), SITE(88540)); truthy(t129693) ? t129693 : Value(0.0); })); }), get(a2_60323, NM(138), SITE(88541))}; invoke(t129689, NM(323), SITE(88542), t129690, uint32_t(2)); }); });
if ((less(x_60326, Value(({ double t129696 = (num(get(get(K_60319, NM(112), SITE(88543)), NM(7), SITE(88544))) - 60.0); (t129696 - (num(({ const Value t129695 = get(a2_60323, NM(325), SITE(88545)); truthy(t129695) ? t129695 : Value(0.0); })) * m3_60325)); })), 0) || less(x_60326, ({ Value t129698 = add(get(K_60319, NM(326), SITE(88546)), Value(60.0)); add(t129698, Value((num(({ const Value t129697 = get(a2_60323, NM(325), SITE(88547)); truthy(t129697) ? t129697 : Value(0.0); })) * m3_60325))); }), 1))) {
return undefined;
}
(void)({ const Value t129699 = out10_60320; ({ const Value t129700[] = {listed({Value(({ Value t129702 = get(a2_60323, NM(138), SITE(88548)); (num(t129702) - num(({ const Value t129701 = get(a2_60323, NM(2536), SITE(88549)); truthy(t129701) ? t129701 : Value(0.0); }))); })), Value(function(w9430, "", 0, {K_60319, a2_60323, x_60326, y_60327, Value(m3_60325), self}, 2))})}; invoke(t129699, NM(2), SITE(88550), t129700, uint32_t(1)); }); });
return undefined;
}
// moveTo 42880
Value w9572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61204 = c[0]; Value y_61205 = c[1]; 
(void)({ const Value t131493 = listed({listed({x_61204, y_61205})}); set(self, NM(595), t131493, SITE(89829)); t131493; });
(void)({ const Value t131494 = get(self, NM(299), SITE(89830)); ({ const Value t131495[] = {get(self, NM(595), SITE(89831))}; invoke(t131494, NM(2), SITE(89832), t131495, uint32_t(1)); }); });
return undefined;
}
// rubyOf 47571
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61615 = c[0]; Value b_61616 = c[1]; 
return ({ const Value t132255 = G.RUBY_1563; const Value t132256 = add(q2_61615, b_61616); Value t132254 = element(t132255, t132256); if (t132254.none()) { t132254 = add(TX(1442), ({ const Value t132262 = ({ const Value t132260 = ({ Arr* t132257 = array(2); spread(t132257, ({ const Value t132258 = listed({q2_61615, b_61616}); ({ const Value t132259[] = {Value(function(w9672, "", 1, {}, 2))}; invoke(t132258, NM(16), SITE(90227), t132259, uint32_t(1)); }); })); t132257->push(Value(1.0)); const Value t132257r = call(G.ruby_1519, undefined, t132257->a, uint32_t(t132257->n)); keep(t132257); t132257r; }); ({ const Value t132261[] = {Value(function(w9674, "", 1, {}, 2))}; invoke(t132260, NM(16), SITE(90228), t132261, uint32_t(1)); }); }); ({ const Value t132263[] = {TX(2)}; invoke(t132262, NM(17), SITE(90229), t132263, uint32_t(1)); }); })); put(t132255, t132256, t132254); } t132254; });
}
// ageOf 49500
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value w_62175 = c[0]; 
Value a2_62176 = ({ const Value t133356 = G.own5_1608; ({ const Value t133357[] = {w_62175}; invoke(t133356, NM(196), SITE(90704), t133357, uint32_t(1)); }); });
if (!truthy(a2_62176)) {
(void)({ const Value t133358 = G.own5_1608; ({ const Value t133359[] = {w_62175, (a2_62176 = ({ const Value t133360[] = {w_62175}; construct(G.Age_1607, t133360, uint32_t(1)); }))}; invoke(t133358, NM(199), SITE(90705), t133359, uint32_t(2)); }); });
}
return a2_62176;
}
// get 50771
Value w9970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62855 = c[0]; Value kind3_62856 = c[1]; Value cw_62857 = c[2]; Value ch2_62858 = c[3]; Value seed2_62859 = c[4]; Value p_62860 = c[5]; Value seen2_62861 = c[6]; Value light5_62862 = c[7]; Value order3_62863 = c[8]; 
Value make6_62864 = Value(function(w9971, "make6", 2, {kind3_62856, cw_62857, ch2_62858, seed2_62859, p_62860, self}, 2));
Value q2_62865 = ({ const Value t134304 = ({ const Value t134301 = get(self, NM(466), SITE(90910)); ({ const Value t134302[] = {key7_62855}; invoke(t134301, NM(196), SITE(90911), t134302, uint32_t(1)); }); }); truthy(t134304) ? t134304 : ({ const Value t134303[] = {key7_62855, Value(0.0)}; call(make6_62864, undefined, t134303, uint32_t(2)); }); });
bool other2_62866 = ((((num(get(q2_62865, NM(663), SITE(90912))) / num(cw_62857)) < 0.6) || ((num(get(q2_62865, NM(663), SITE(90913))) / num(cw_62857)) > 2.2)) || !!truthy(({ const Value t134306 = get(q2_62865, NM(253), SITE(90914)); !truthy(t134306) ? t134306 : Value(({ Value t134305 = get(get(q2_62865, NM(253), SITE(90915)), NM(1177), SITE(90916)); !equal(t134305, get(p_62860, NM(1177), SITE(90917))); })); })));
if ((other2_62866 && !truthy(get(q2_62865, NM(719), SITE(90918))))) {
{
(void)({ const Value t134307 = self; ({ const Value t134308[] = {key7_62855, q2_62865}; invoke(t134307, NM(953), SITE(90919), t134308, uint32_t(2)); }); });
(void)(q2_62865 = ({ const Value t134309[] = {key7_62855, Value(0.0)}; call(make6_62864, undefined, t134309, uint32_t(2)); }));
}
} else {
if (other2_62866) {
{
Value e_62870 = get(q2_62865, NM(525), SITE(90920));
if (truthy(({ const Value t134313 = e_62870; !truthy(t134313) ? t134313 : ({ const bool t134312 = (!equal(get(e_62870, NM(663), SITE(90921)), cw_62857) && (((num(get(e_62870, NM(663), SITE(90922))) / num(cw_62857)) < 0.6) || ((num(get(e_62870, NM(663), SITE(90923))) / num(cw_62857)) > 2.2))); t134312 ? Value(t134312) : ({ const Value t134311 = get(e_62870, NM(253), SITE(90924)); !truthy(t134311) ? t134311 : Value(({ Value t134310 = get(get(e_62870, NM(253), SITE(90925)), NM(1177), SITE(90926)); !equal(t134310, get(p_62860, NM(1177), SITE(90927))); })); }); }); }))) {
{
(void)({ const Value t134314 = self; ({ const Value t134315[] = {get(e_62870, NM(213), SITE(90928)), e_62870}; invoke(t134314, NM(953), SITE(90929), t134315, uint32_t(2)); }); });
(void)({ const Value t134316 = null; set(q2_62865, NM(525), t134316, SITE(90930)); t134316; });
}
}
Value m3_62871 = ({ const Value t134318 = q2_62865; Value t134317 = get(t134318, NM(525), SITE(90931)); if (!truthy(t134317)) { t134317 = ({ const Value t134319[] = {add(TX(1844), key7_62855), get(q2_62865, NM(2711), SITE(90933))}; call(make6_62864, undefined, t134319, uint32_t(2)); }); set(t134318, NM(525), t134317, SITE(90932)); } t134317; });
if (truthy(({ const Value t134320 = self; ({ const Value t134321[] = {m3_62871, seen2_62861, light5_62862, Value(0.4)}; invoke(t134320, NM(546), SITE(90934), t134321, uint32_t(4)); }); }))) {
{
(void)({ const Value t134322 = get(self, NM(466), SITE(90935)); ({ const Value t134323[] = {get(m3_62871, NM(213), SITE(90936))}; invoke(t134322, NM(527), SITE(90937), t134323, uint32_t(1)); }); });
(void)({ const Value t134324 = key7_62855; set(m3_62871, NM(213), t134324, SITE(90938)); t134324; });
(void)({ const Value t134325 = get(self, NM(466), SITE(90939)); ({ const Value t134326[] = {key7_62855, m3_62871}; invoke(t134325, NM(199), SITE(90940), t134326, uint32_t(2)); }); });
(void)({ const Value t134327 = null; set(q2_62865, NM(525), t134327, SITE(90941)); t134327; });
if (truthy(get(q2_62865, NM(1241), SITE(90942)))) {
{
(void)({ const Value t134328 = self; ({ const Value t134329[] = {get(q2_62865, NM(1241), SITE(90943))}; invoke(t134328, NM(498), SITE(90944), t134329, uint32_t(1)); }); });
(void)({ const Value t134330 = null; set(q2_62865, NM(1241), t134330, SITE(90945)); t134330; });
}
}
(void)({ const Value t134331 = q2_62865; set(m3_62871, NM(1241), t134331, SITE(90946)); t134331; });
(void)(q2_62865 = m3_62871);
}
}
}
} else {
if (truthy(get(q2_62865, NM(525), SITE(90947)))) {
{
(void)({ const Value t134332 = self; ({ const Value t134333[] = {get(get(q2_62865, NM(525), SITE(90948)), NM(213), SITE(90949)), get(q2_62865, NM(525), SITE(90950))}; invoke(t134332, NM(953), SITE(90951), t134333, uint32_t(2)); }); });
(void)({ const Value t134334 = null; set(q2_62865, NM(525), t134334, SITE(90952)); t134334; });
}
}
}
}
return ({ const Value t134335 = self; ({ const Value t134336[] = {q2_62865, seen2_62861, light5_62862, order3_62863}; invoke(t134335, NM(546), SITE(90953), t134336, uint32_t(4)); }); });
}
// rainAt 53126
Value w10126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63696 = c[0]; Value t_63697 = c[1]; 
Value W9_63698 = get(self, NM(813), SITE(93430)); double n3_63699 = Jround((num(X_63696) / 400.0)); Value m3_63700 = ({ const Value t137204 = self; Value t137203 = get(t137204, NM(362), SITE(93431)); if (!truthy(t137203)) { t137203 = construct(global(NM(422), SITE(93433)), nullptr, uint32_t(0)); set(t137204, NM(362), t137203, SITE(93432)); } t137203; }); Value v_63701 = ({ const Value t137205 = m3_63700; ({ const Value t137206[] = {Value(n3_63699)}; invoke(t137205, NM(196), SITE(93434), t137206, uint32_t(1)); }); });
if (truthy(({ const Value t137208 = v_63701; !truthy(t137208) ? t137208 : Value((({ Value t137207 = get(self, NM(153), SITE(93435)); (num(t137207) - num(element(v_63701, 2.0))); }) < 3.0)); }))) {
return v_63701;
}
Value o_63702 = ({ const Value t137209 = get(self, NM(4), SITE(93436)); ({ const Value t137210[] = {Value((n3_63699 * 400.0)), t_63697}; invoke(t137209, NM(54), SITE(93437), t137210, uint32_t(2)); }); });
if (less(get(m3_63700, NM(197), SITE(93438)), Value(160.0), 1)) {
(void)({ const Value t137211 = m3_63700; invoke(t137211, NM(198), SITE(93439), nullptr, uint32_t(0)); });
}
Value r_63703 = listed({(((({ Value t137212 = get(o_63702, NM(522), SITE(93442)); !equal(t137212, ({ 0.0; undefined; })); }) && equal(get(W9_63698, NM(979), SITE(93443)), TX(3305))) && less(get(W9_63698, NM(568), SITE(93444)), Value(1.0), 3)) ? get(o_63702, NM(522), SITE(93440)) : get(o_63702, NM(133), SITE(93441))), get(o_63702, NM(206), SITE(93445)), get(self, NM(153), SITE(93446))});
(void)({ const Value t137213 = m3_63700; ({ const Value t137214[] = {Value(n3_63699), r_63703}; invoke(t137213, NM(199), SITE(93447), t137214, uint32_t(2)); }); });
return r_63703;
}
// function 53215
Value w10137(const Call& c) { (void)c;     Value v_63774 = c[0]; 
return Value((num(v_63774) / 100.0));
}
// r 54002
Value w10191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64550 = c[0]; Value b_64551 = c[1]; Value w_64552 = c[2]; Value h4_64553 = c[3]; Value f3_64554 = c[4]; Value t138650 = c[5]; if (t138650.undef()) t138650 = Value(1.0); Value s2_64555 = t138650; Value t138651 = c[6]; if (t138651.undef()) t138651 = Value(0.0); Value r_64556 = t138651; Value lw_64557 = c[7]; 
Value x_64558 = get(self, NM(7), SITE(94672));
(void)({ const Value t138652 = x_64558; invoke(t138652, NM(179), SITE(94673), nullptr, uint32_t(0)); });
if (truthy(r_64556)) {
(void)({ const Value t138653 = x_64558; ({ const Value t138654[] = {a2_64550, b_64551, w_64552, h4_64553, r_64556}; invoke(t138653, NM(1541), SITE(94674), t138654, uint32_t(5)); }); });
} else {
(void)({ const Value t138655 = x_64558; ({ const Value t138656[] = {a2_64550, b_64551, w_64552, h4_64553}; invoke(t138655, NM(244), SITE(94675), t138656, uint32_t(4)); }); });
}
if (truthy(f3_64554)) {
{
(void)({ const Value t138657 = f3_64554; set(x_64558, NM(27), t138657, SITE(94676)); t138657; });
(void)({ const Value t138658 = x_64558; invoke(t138658, NM(181), SITE(94677), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138659 = self; ({ const Value t138660[] = {s2_64555, lw_64557}; invoke(t138659, NM(268), SITE(94678), t138660, uint32_t(2)); }); });
return undefined;
}
// jack 54199
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value p_64682 = c[0]; Value t138879 = c[1]; if (t138879.undef()) t138879 = Value(0.14); Value h4_64683 = t138879; Value t138880 = c[2]; if (t138880.undef()) t138880 = Value(0.0); Value u_64684 = t138880; 
(void)({ const Value t138881 = p_64682; ({ const Value t138882[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(7134), Value(1.0), Value(0.02)}; invoke(t138881, NM(157), SITE(94826), t138882, uint32_t(7)); }); });
(void)({ const Value t138883 = p_64682; ({ const Value t138884[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5674)}; invoke(t138883, NM(142), SITE(94827), t138884, uint32_t(4)); }); });
(void)({ const Value t138885 = p_64682; ({ const Value t138886[] = {Value(0.47), Value(0.04), Value(0.035), TX(5674)}; invoke(t138885, NM(142), SITE(94828), t138886, uint32_t(4)); }); });
(void)({ const Value t138887 = p_64682; ({ const Value t138888[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_64683) - 0.03))})}), TX(3904), Value(0.045)}; invoke(t138887, NM(284), SITE(94829), t138888, uint32_t(3)); }); });
(void)({ const Value t138889 = p_64682; ({ const Value t138890[] = {Value((-0.03)), Value((num(h4_64683) - 0.012)), Value(0.06), Value(0.02), TX(1730)}; invoke(t138889, NM(246), SITE(94830), t138890, uint32_t(5)); }); });
(void)({ const Value t138891 = p_64682; ({ const Value t138892[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64684))))})}), G.STEEL3_1745, Value(0.022)}; invoke(t138891, NM(284), SITE(94831), t138892, uint32_t(3)); }); });
(void)({ const Value t138893 = p_64682; ({ const Value t138894[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_64684))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_64684))))})}), G.BLACK5_1750, Value(0.034)}; invoke(t138893, NM(203), SITE(94832), t138894, uint32_t(3)); }); });
return undefined;
}
// state 55093
Value w10333(const Call& c) { (void)c;      
return made(SHAPE(1627), {Value(0.0)});
}
// cuts 57686
Value w10469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_65770 = c[0]; Value b_65771 = c[1]; 
Value w_65772 = get(self, NM(4), SITE(96374)); double G17_65773 = 420.0; Value out10_65774 = Value(array());
{ double i_65775 = (std::floor((num(a2_65770) / G17_65773)) - 1.0);
for (; ({ double t141408 = i_65775; (t141408 <= (std::floor((num(b_65771) / G17_65773)) + 1.0)); }); (i_65775 = (i_65775 + 1.0))) {
{
Value q2_65776 = ({ const Value t141410 = self; Value t141409 = get(t141410, NM(127), SITE(96375)); if (!truthy(t141409)) { t141409 = construct(global(NM(422), SITE(96377)), nullptr, uint32_t(0)); set(t141410, NM(127), t141409, SITE(96376)); } t141409; });
Value c2_65777 = ({ const Value t141411 = q2_65776; ({ const Value t141412[] = {Value(i_65775)}; invoke(t141411, NM(196), SITE(96378), t141412, uint32_t(1)); }); });
if (({ Value t141413 = c2_65777; equal(t141413, ({ 0.0; undefined; })); })) {
{
double X_65778 = ((i_65775 + 0.5) * G17_65773); Value r_65779 = ({ const Value t141414 = w_65772; ({ const Value t141415[] = {Value(X_65778), Value(12.0)}; invoke(t141414, NM(54), SITE(96379), t141415, uint32_t(2)); }); }); Value R4_65780 = ({ Value t141416 = get(self, NM(399), SITE(96380)); element(t141416, get(r_65779, NM(403), SITE(96381))); }); Value p_65781 = ({ const Value t141417 = get(R4_65780, NM(1390), SITE(96382)); truthy(t141417) ? t141417 : Value(0.0); }); double half5_65782 = (60.0 + (135.0 * num(({ const Value t141418[] = {get(w_65772, NM(136), SITE(96383)), Value(981.0), Value(i_65775)}; call(G.hash_259, undefined, t141418, uint32_t(3)); }))));
(void)(c2_65777 = null);
if (less(({ const Value t141419[] = {get(w_65772, NM(136), SITE(96384)), Value(980.0), Value(i_65775)}; call(G.hash_259, undefined, t141419, uint32_t(3)); }), p_65781, 0)) {
{
(void)(c2_65777 = made(SHAPE(1636), {Value((X_65778 - half5_65782)), Value((X_65778 + half5_65782)), Value(({ double t141421 = (truthy(get(R4_65780, NM(3042), SITE(96385))) ? 4.5 : 3.5); (t141421 + (5.5 * Jpow(num(({ const Value t141420[] = {get(w_65772, NM(136), SITE(96386)), Value(982.0), Value(i_65775)}; call(G.hash_259, undefined, t141420, uint32_t(3)); })), 2.0))); })), get(r_65779, NM(403), SITE(96387)), Value(((num(({ const Value t141422[] = {get(w_65772, NM(136), SITE(96388)), Value(983.0), Value(i_65775)}; call(G.hash_259, undefined, t141422, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t141423[] = {get(w_65772, NM(136), SITE(96389)), Value(984.0), Value(i_65775)}; call(G.hash_259, undefined, t141423, uint32_t(3)); }), Value(0.5), 0)), Value(i_65775)}));
for (Walk t141424(({ const Value t141425 = w_65772; ({ const Value t141426[] = {Value((num(get(c2_65777, NM(125), SITE(96390))) - 90.0)), add(get(c2_65777, NM(126), SITE(96391)), Value(90.0))}; invoke(t141425, NM(75), SITE(96392), t141426, uint32_t(2)); }); })); t141424.next();) { Value o_65783 = t141424.now();
if (truthy(({ const bool t141431 = ((((equal(get(o_65783, NM(57), SITE(96393)), TX(65)) || equal(get(o_65783, NM(57), SITE(96394)), TX(49))) || equal(get(o_65783, NM(57), SITE(96395)), TX(48))) || equal(get(o_65783, NM(57), SITE(96396)), TX(41))) || equal(get(o_65783, NM(57), SITE(96397)), TX(61))); t141431 ? Value(t141431) : ({ const Value t141430 = ({ const bool t141429 = equal(get(o_65783, NM(57), SITE(96398)), TX(204)); !t141429 ? Value(t141429) : ({ const Value t141428 = ({ const Value t141427 = get(R4_65780, NM(487), SITE(96399)); truthy(t141427) ? t141427 : get(R4_65780, NM(699), SITE(96400)); }); truthy(t141428) ? t141428 : Value(less(get(o_65783, NM(138), SITE(96401)), Value(260.0), 0)); }); }); !truthy(t141430) ? t141430 : Value((std::fabs((num(get(o_65783, NM(78), SITE(96402))) - X_65778)) < (half5_65782 + 60.0))); }); }))) {
(void)(c2_65777 = null);
}
}
}
}
if (truthy(({ const Value t141436 = c2_65777; !truthy(t141436) ? t141436 : ({ const Value t141434 = ({ const Value t141432 = get(self, NM(359), SITE(96403)); ({ const Value t141433[] = {Value((num(get(c2_65777, NM(125), SITE(96404))) - 200.0)), add(get(c2_65777, NM(126), SITE(96405)), Value(200.0))}; invoke(t141432, NM(75), SITE(96406), t141433, uint32_t(2)); }); }); ({ const Value t141435[] = {Value(function(w10470, "", 1, {Value(X_65778), Value(half5_65782)}, 2))}; invoke(t141434, NM(56), SITE(96407), t141435, uint32_t(1)); }); }); }))) {
(void)(c2_65777 = null);
}
if (less(get(q2_65776, NM(197), SITE(96408)), Value(60.0), 1)) {
(void)({ const Value t141437 = q2_65776; invoke(t141437, NM(198), SITE(96409), nullptr, uint32_t(0)); });
}
(void)({ const Value t141438 = q2_65776; ({ const Value t141439[] = {Value(i_65775), c2_65777}; invoke(t141438, NM(199), SITE(96410), t141439, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t141441 = ({ const Value t141440 = c2_65777; !truthy(t141440) ? t141440 : Value(less(get(c2_65777, NM(126), SITE(96411)), a2_65770, 1)); }); !truthy(t141441) ? t141441 : Value(less(get(c2_65777, NM(125), SITE(96412)), b_65771, 0)); }))) {
(void)({ const Value t141442 = out10_65774; ({ const Value t141443[] = {c2_65777}; invoke(t141442, NM(2), SITE(96413), t141443, uint32_t(1)); }); });
}
}
} }
return out10_65774;
}
// function 63560
Value w10602(const Call& c) { (void)c;     Value a2_66672 = c[0]; Value b_66673 = c[1]; 
return Value(({ Value t143626 = element(b_66673, 0.0); (num(t143626) - num(element(a2_66672, 0.0))); }));
}
// runOf 63588
Value w10605(const Call& c) { (void)c;     Value i_66687 = c[0]; 
double d_66688 = (truthy(double(i32(num(get(i_66687, NM(136), SITE(97690)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_66689 = get(i_66687, NM(136), SITE(97691));
return made(SHAPE(1645), {Value(function(w10606, "X", 1, {i_66687, Value(d_66688), sd_66689}, 2)), Value(function(w10607, "w", 1, {sd_66689}, 2))});
}
// shoreAt 63889
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value w_66820 = c[0]; Value X_66821 = c[1]; 
if ((!equal(G.shoresOf_2070, w_66820) || less(get(G.SHORES_2069, NM(197), SITE(97941)), Value(4000.0), 1))) {
{
(void)({ const Value t144052 = G.SHORES_2069; invoke(t144052, NM(198), SITE(97942), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2070 = w_66820);
}
}
Value v_66822 = ({ const Value t144053 = G.SHORES_2069; ({ const Value t144054[] = {X_66821}; invoke(t144053, NM(196), SITE(97943), t144054, uint32_t(1)); }); });
if (({ Value t144055 = v_66822; equal(t144055, ({ 0.0; undefined; })); })) {
(void)({ const Value t144056 = G.SHORES_2069; ({ const Value t144057[] = {X_66821, (v_66822 = ({ const Value t144058[] = {w_66820, X_66821}; call(G.far2_542, undefined, t144058, uint32_t(2)); }))}; invoke(t144056, NM(199), SITE(97944), t144057, uint32_t(2)); }); });
}
return v_66822;
}
// Pk 64556
Value w10722(const Call& c) { (void)c;     Value K_67133 = c[0]; Value T5_67134 = c[1]; 
return ({ const Value t144545 = global(NM(51), SITE(98281)); ({ const Value t144546[] = {f139(K_67133, T5_67134, undefined), made(SHAPE(448), {K_67133})}; invoke(t144545, NM(453), SITE(98282), t144546, uint32_t(2)); }); });
}
// boccia 64623
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_67170 = c[0]; Value q2_67171 = c[1]; Value T5_67172 = c[2]; 
Value P15_67173 = f139(K_67170, T5_67172, undefined);
(void)({ const Value t144618 = P15_67173; ({ const Value t144619[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t144618, NM(112), SITE(98317), t144619, uint32_t(5)); }); });
(void)({ const Value t144620 = P15_67173; ({ const Value t144621[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t144620, NM(275), SITE(98318), t144621, uint32_t(3)); }); });
for (Walk t144622(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t144622.next();) { const Value t144623 = listOf(t144622.now()); Value a2_67175 = element(t144623, 0.0); Value c2_67176 = element(t144623, 1.0);
(void)({ const Value t144624 = P15_67173; ({ const Value t144625[] = {a2_67175, Value(0.22), Value(0.11), c2_67176}; invoke(t144624, NM(261), SITE(98319), t144625, uint32_t(4)); }); });
}
(void)({ const Value t144626 = P15_67173; ({ const Value t144627[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_458}; invoke(t144626, NM(261), SITE(98320), t144627, uint32_t(4)); }); });
if (!truthy(({ const Value t144628[] = {K_67170}; call(G.out4_2108, undefined, t144628, uint32_t(1)); }))) {
return undefined;
}
double u_67174 = Jmod(num(get(K_67170, NM(153), SITE(98321))), 7.0);
(void)({ const Value t144629[] = {K_67170, q2_67171, Value((-7.4)), made(SHAPE(1346), {((u_67174 < 1.2) ? TX(1063) : TX(70)), Value(1.0), Value(2.0), TX(7517)})}; call(G.one3_2111, undefined, t144629, uint32_t(4)); });
if (((u_67174 > 0.9) && (u_67174 < 3.0))) {
(void)({ const Value t144630 = P15_67173; ({ const Value t144631[] = {Value(((-6.6) + (9.6 * num(({ const Value t144632[] = {Value(u_67174), Value(0.9), Value(3.0)}; call(G.ease_258, undefined, t144632, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t144630, NM(261), SITE(98322), t144631, uint32_t(4)); }); });
}
{ double e_67177 = 0.0;
for (; (e_67177 < 3.0); (e_67177 = (e_67177 + 1.0))) {
(void)({ const Value t144634[] = {K_67170, q2_67171, Value((6.4 + (e_67177 * 1.1))), made(SHAPE(1656), {Value((-1.0)), Value((truthy(double(i32(e_67177) & i32(1.0))) ? 2.0 : 0.0)), TX(7518), ((e_67177 == 2.0) ? TX(1038) : ({ 0.0; undefined; }))}), Value((e_67177 + 1.0))}; call(G.one3_2111, undefined, t144634, uint32_t(5)); });
} }
return undefined;
}
// eisstock 64951
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_67362 = c[0]; Value q2_67363 = c[1]; Value T5_67364 = c[2]; 
if ((!truthy(({ const Value t145059[] = {K_67362}; call(G.snowy3_2110, undefined, t145059, uint32_t(1)); })) || !truthy(({ const Value t145060[] = {K_67362}; call(G.out4_2108, undefined, t145060, uint32_t(1)); })))) {
return undefined;
}
Value P15_67365 = f139(K_67362, T5_67364, undefined); double u_67366 = Jmod(num(get(K_67362, NM(153), SITE(98584))), 8.0);
(void)({ const Value t145061 = P15_67365; ({ const Value t145062[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t145063 = K_67362; ({ const Value t145064[] = {({ const Value t145065 = K_67362; ({ const Value t145066[] = {get(get(K_67362, NM(191), SITE(98585)), NM(302), SITE(98586)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_67362, NM(191), SITE(98587)), NM(292), SITE(98588))))))}; invoke(t145065, NM(263), SITE(98589), t145066, uint32_t(3)); }); })}; invoke(t145063, NM(262), SITE(98590), t145064, uint32_t(1)); }); })}; invoke(t145061, NM(112), SITE(98591), t145062, uint32_t(5)); }); });

(void)f10762(6.0, P15_67365);
(void)f10762(7.1, P15_67365);
(void)f10762(((-7.0) + (11.6 * num(({ const Value t145067[] = {Value(u_67366), Value(0.8), Value(4.0)}; call(G.ease_258, undefined, t145067, uint32_t(3)); })))), P15_67365);
{ double e_67369 = 0.0;
for (; (e_67369 < 2.0); (e_67369 = (e_67369 + 1.0))) {
(void)({ const Value t145069[] = {K_67362, q2_67363, Value(((-8.0) + (e_67369 * (-1.2)))), made(SHAPE(1661), {Value(1.0), (truthy(({ const double t145070 = e_67369; truthy(t145070) ? Value(t145070) : Value((u_67366 > 1.4)); })) ? TX(70) : TX(719)), Value(3.0), TX(7546)}), Value(e_67369)}; call(G.one3_2111, undefined, t145069, uint32_t(5)); });
} }
{ double e_67370 = 0.0;
for (; (e_67370 < 3.0); (e_67370 = (e_67370 + 1.0))) {
(void)({ const Value t145072[] = {K_67362, q2_67363, Value((8.4 + e_67370)), made(SHAPE(1656), {Value((-1.0)), Value(3.0), TX(7547), ((e_67370 == 1.0) ? TX(717) : ({ 0.0; undefined; }))}), Value((e_67370 + 3.0))}; call(G.one3_2111, undefined, t145072, uint32_t(5)); });
} }
return undefined;
}
// q2 66335
Value f10870(double a2_67882, double b_67883, double big3_67880) { 
return listed({Value((a2_67882 * big3_67880)), Value((b_67883 * big3_67880))});
}
// ranch 66349
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value K_67885 = c[0]; Value i_67886 = c[1]; Value T5_67887 = c[2]; 
const Value t146348 = T5_67887; needObject(t146348); Value r_67888 = get(t146348, NM(157), SITE(99309)); Value P15_67889 = ({ const Value t146349[] = {K_67885, get(T5_67887, NM(113), SITE(99310)), add(get(T5_67887, NM(8), SITE(99311)), Value(1.0)), get(T5_67887, NM(264), SITE(99312)), get(T5_67887, NM(49), SITE(99313))}; call(G.pen4_2144, undefined, t146349, uint32_t(5)); }); Value wood4_67890 = ({ const Value t146350 = T5_67887; ({ const Value t146351[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t146350, NM(269), SITE(99314), t146351, uint32_t(1)); }); }); Value roof5_67891 = ({ const Value t146352 = T5_67887; ({ const Value t146353[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t146352, NM(269), SITE(99315), t146353, uint32_t(1)); }); }); const Value t146354 = K_67885; needObject(t146354); Value c2_67892 = get(t146354, NM(159), SITE(99316)); Value wind_67893 = ({ const Value t146355[] = {get(get(K_67885, NM(150), SITE(99317)), NM(344), SITE(99318)), Value(1.0), Value(8.0)}; call(G.clamp4_255, undefined, t146355, uint32_t(3)); });
(void)({ const double t146356 = 0.9; set(c2_67892, NM(182), Value(t146356), SITE(99319)); t146356; });
(void)({ const Value t146357 = P15_67889; ({ const Value t146358[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t146359 = T5_67887; ({ const Value t146360[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t146359, NM(269), SITE(99320), t146360, uint32_t(1)); }); })}; invoke(t146357, NM(112), SITE(99321), t146358, uint32_t(5)); }); });
(void)({ const Value t146361 = P15_67889; ({ const Value t146362[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_67891}; invoke(t146361, NM(274), SITE(99322), t146362, uint32_t(2)); }); });
(void)({ const Value t146363 = P15_67889; ({ const Value t146364[] = {({ const Value t146365 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t146366[] = {Value(function(w10872, "", 1, {}, 2))}; invoke(t146365, NM(16), SITE(99323), t146366, uint32_t(1)); }); }), wood4_67890, Value(Jmax(1.0, (0.16 * num(get(T5_67887, NM(264), SITE(99324))))))}; invoke(t146363, NM(275), SITE(99325), t146364, uint32_t(3)); }); });
for (Walk t146367(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t146367.next();) { const Value t146368 = listOf(t146367.now()); Value a2_67896 = element(t146368, 0.0); Value b_67897 = element(t146368, 1.0);
(void)({ const Value t146369 = P15_67889; ({ const Value t146370[] = {a2_67896, Value(0.9), b_67897, Value(1.1), ({ const Value t146371[] = {K_67885, ({ const Value t146372[] = {Value(double(i32(num(add(a2_67896, Value(40.0)))) | i32(0.0)))}; call(r_67888, undefined, t146372, uint32_t(1)); })}; call(G.pane2_2143, undefined, t146371, uint32_t(2)); })}; invoke(t146369, NM(112), SITE(99326), t146370, uint32_t(5)); }); });
}
(void)({ const Value t146373 = P15_67889; ({ const Value t146374[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t146375 = T5_67887; ({ const Value t146376[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t146375, NM(269), SITE(99327), t146376, uint32_t(1)); }); })}; invoke(t146373, NM(112), SITE(99328), t146374, uint32_t(5)); }); });
(void)({ const Value t146377 = P15_67889; ({ const Value t146378[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t146379 = T5_67887; ({ const Value t146380[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t146379, NM(269), SITE(99329), t146380, uint32_t(1)); }); })}; invoke(t146377, NM(112), SITE(99330), t146378, uint32_t(5)); }); });
(void)({ const Value t146381 = P15_67889; ({ const Value t146382[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t146383 = T5_67887; ({ const Value t146384[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146383, NM(269), SITE(99331), t146384, uint32_t(1)); }); })}; invoke(t146381, NM(112), SITE(99332), t146382, uint32_t(5)); }); });
(void)({ const Value t146385 = P15_67889; ({ const Value t146386[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t146387 = T5_67887; ({ const Value t146388[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t146387, NM(269), SITE(99333), t146388, uint32_t(1)); }); })}; invoke(t146385, NM(274), SITE(99334), t146386, uint32_t(2)); }); });
(void)({ const Value t146389 = P15_67889; ({ const Value t146390[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t146391 = T5_67887; ({ const Value t146392[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t146391, NM(269), SITE(99335), t146392, uint32_t(1)); }); })}; invoke(t146389, NM(112), SITE(99336), t146390, uint32_t(5)); }); });
(void)({ const Value t146393 = P15_67889; ({ const Value t146394[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t146395 = T5_67887; ({ const Value t146396[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t146395, NM(269), SITE(99337), t146396, uint32_t(1)); }); }), Value(0.9)}; invoke(t146393, NM(275), SITE(99338), t146394, uint32_t(3)); }); });
Value f3_67894 = Value(array());
for (Walk t146397(listed({Value(0.6), Value(1.2)})); t146397.next();) { Value b_67898 = t146397.now();
(void)({ const Value t146398 = f3_67894; ({ const Value t146399[] = {listed({listed({Value(20.0), b_67898}), listed({Value(44.0), b_67898})})}; invoke(t146398, NM(2), SITE(99339), t146399, uint32_t(1)); }); });
}
{ double a2_67899 = 20.0;
for (; (a2_67899 <= 44.0); (void)(a2_67899 = (a2_67899 + 3.0))) {
(void)({ const Value t146401 = f3_67894; ({ const Value t146402[] = {listed({listed({Value(a2_67899), Value(0.0)}), listed({Value(a2_67899), Value(1.5)})})}; invoke(t146401, NM(2), SITE(99340), t146402, uint32_t(1)); }); });
} }
(void)({ const Value t146403 = P15_67889; ({ const Value t146404[] = {f3_67894, wood4_67890, Value(1.0)}; invoke(t146403, NM(275), SITE(99341), t146404, uint32_t(3)); }); });
(void)({ const Value t146405 = P15_67889; ({ const Value t146406[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t146405, NM(275), SITE(99342), t146406, uint32_t(1)); }); });
{ double e_67900 = 0.0;
for (; (e_67900 < 10.0); (e_67900 = (e_67900 + 1.0))) {
{
Value t_67901 = ({ Value t146411 = ({ const Value t146408 = K_67885; ({ const Value t146409[] = {TX(7570), Value((num(wind_67893) * 0.34))}; invoke(t146408, NM(390), SITE(99343), t146409, uint32_t(2)); }); }); add(t146411, Value((({ double t146410 = e_67900; (t146410 * G.TAU35_2136); }) / 10.0))); });
(void)({ const Value t146412 = P15_67889; ({ const Value t146413[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_67901)) * 1.6))), Value((10.4 + (std::sin(num(t_67901)) * 1.7)))})})}), get(T5_67887, NM(49), SITE(99344)), Value(0.8)}; invoke(t146412, NM(275), SITE(99345), t146413, uint32_t(3)); }); });
}
} }
(void)({ const Value t146414 = P15_67889; ({ const Value t146415[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t146416 = T5_67887; ({ const Value t146417[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t146416, NM(269), SITE(99346), t146417, uint32_t(1)); }); })}; invoke(t146414, NM(274), SITE(99347), t146415, uint32_t(2)); }); });
(void)({ const Value t146418 = P15_67889; ({ const Value t146419[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t146420 = T5_67887; ({ const Value t146421[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t146420, NM(269), SITE(99348), t146421, uint32_t(1)); }); })}; invoke(t146418, NM(112), SITE(99349), t146419, uint32_t(5)); }); });
(void)({ const Value t146422 = P15_67889; ({ const Value t146423[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_67890, Value(Jmax(1.3, (0.3 * num(get(T5_67887, NM(264), SITE(99350))))))}; invoke(t146422, NM(275), SITE(99351), t146423, uint32_t(3)); }); });
if (less(get(T5_67887, NM(264), SITE(99352)), Value(2.0), 1)) {
{
(void)({ const Value t146424 = P15_67889; ({ const Value t146425[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t146426 = T5_67887; ({ const Value t146427[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146426, NM(269), SITE(99353), t146427, uint32_t(1)); }); }), Value(false)}; invoke(t146424, NM(274), SITE(99354), t146425, uint32_t(3)); }); });
(void)({ const Value t146428 = P15_67889; ({ const Value t146429[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t146430 = T5_67887; ({ const Value t146431[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t146430, NM(269), SITE(99355), t146431, uint32_t(1)); }); }), Value(1.2)}; invoke(t146428, NM(275), SITE(99356), t146429, uint32_t(3)); }); });
}
}
{ Box* e_67902 = box(Value(0.0));
for (bool t146432 = false;; t146432 = true) { if (t146432) { e_67902 = box(e_67902->v); (e_67902->v = Value((num(e_67902->v) + 1.0)));
 } if (!less(e_67902->v, Value(3.0), 0)) break;
if (less(({ const Value t146433[] = {add(Value(60.0), e_67902->v)}; call(r_67888, undefined, t146433, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t146434[] = {K_67885, Value((1.0 - num(({ const Value t146435[] = {K_67885, ({ const Value t146436[] = {add(Value(64.0), e_67902->v)}; call(r_67888, undefined, t146436, uint32_t(1)); })}; call(G.night__2176, undefined, t146435, uint32_t(2)); })))), Value(function(w10873, "", 0, {K_67885, i_67886, Value(reinterpret_cast<uint64_t>(e_67902), 0), r_67888}, 2))}; call(G.shown_2177, undefined, t146434, uint32_t(3)); });
}
} }
(void)({ const Value t146437[] = {K_67885, i_67886, Value((num(get(i_67886, NM(138), SITE(99357))) - 3.0)), listed({listed({Value(3.0), TX(1386), TX(7571), Value(1.0)})})}; call(G.cars_2175, undefined, t146437, uint32_t(4)); });
return undefined;
}
// trailers 66382
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_67903 = c[0]; Value i_67904 = c[1]; Value T5_67905 = c[2]; 
const Value t146447 = T5_67905; needObject(t146447); Value r_67906 = get(t146447, NM(157), SITE(99364)); Value P15_67907 = ({ const Value t146448[] = {K_67903, get(T5_67905, NM(113), SITE(99365)), add(get(T5_67905, NM(8), SITE(99366)), Value(1.0)), get(T5_67905, NM(264), SITE(99367)), get(T5_67905, NM(49), SITE(99368))}; call(G.pen4_2144, undefined, t146448, uint32_t(5)); }); Value mat5_67908 = ({ const Value t146449[] = {K_67903}; call(G.near5_2142, undefined, t146449, uint32_t(1)); }); const Value t146450 = K_67903; needObject(t146450); Value c2_67909 = get(t146450, NM(159), SITE(99369)); Value L3_67910 = get(t146450, NM(191), SITE(99370)); Value silver_67911 = listed({({ const Value t146451[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_67908, undefined, t146451, uint32_t(1)); }), ({ const Value t146452[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_67908, undefined, t146452, uint32_t(1)); }), ({ const Value t146453[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_67908, undefined, t146453, uint32_t(1)); })});
(void)({ const double t146454 = 1.0; set(c2_67909, NM(182), Value(t146454), SITE(99371)); t146454; });
{ double j_67916 = 0.0;
for (; (j_67916 < 3.0); (j_67916 = (j_67916 + 1.0))) {
{
double a2_67917 = ((-17.0) + (j_67916 * 13.0)); double w_67918 = (6.6 + (1.4 * num(({ const Value t146456[] = {Value(j_67916)}; call(r_67906, undefined, t146456, uint32_t(1)); }))));
(void)({ const Value t146457 = P15_67907; ({ const Value t146458[] = {Value((a2_67917 + (w_67918 * 0.5))), Value(0.36), Value(0.36), ({ const Value t146459[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_67908, undefined, t146459, uint32_t(1)); }), Value(true)}; invoke(t146457, NM(261), SITE(99372), t146458, uint32_t(5)); }); });
(void)({ const Value t146460 = c2_67909; invoke(t146460, NM(179), SITE(99373), nullptr, uint32_t(0)); });
Value X_67919 = get(P15_67907, NM(113), SITE(99374)); Value Y_67920 = get(P15_67907, NM(270), SITE(99375));
(void)({ const Value t146461 = c2_67909; ({ const Value t146462[] = {({ const Value t146463[] = {Value(a2_67917)}; call(X_67919, undefined, t146463, uint32_t(1)); }), ({ const Value t146464[] = {Value(0.6)}; call(Y_67920, undefined, t146464, uint32_t(1)); })}; invoke(t146461, NM(186), SITE(99376), t146462, uint32_t(2)); }); });
(void)({ const Value t146465 = c2_67909; ({ const Value t146466[] = {({ const Value t146467[] = {Value((a2_67917 - 0.5))}; call(X_67919, undefined, t146467, uint32_t(1)); }), ({ const Value t146468[] = {Value(2.7)}; call(Y_67920, undefined, t146468, uint32_t(1)); }), ({ const Value t146469[] = {Value((a2_67917 + 1.5))}; call(X_67919, undefined, t146469, uint32_t(1)); }), ({ const Value t146470[] = {Value(2.85)}; call(Y_67920, undefined, t146470, uint32_t(1)); })}; invoke(t146465, NM(242), SITE(99377), t146466, uint32_t(4)); }); });
(void)({ const Value t146471 = c2_67909; ({ const Value t146472[] = {({ const Value t146473[] = {Value(((a2_67917 + w_67918) - 1.5))}; call(X_67919, undefined, t146473, uint32_t(1)); }), ({ const Value t146474[] = {Value(2.85)}; call(Y_67920, undefined, t146474, uint32_t(1)); })}; invoke(t146471, NM(185), SITE(99378), t146472, uint32_t(2)); }); });
(void)({ const Value t146475 = c2_67909; ({ const Value t146476[] = {({ const Value t146477[] = {Value(((a2_67917 + w_67918) + 0.5))}; call(X_67919, undefined, t146477, uint32_t(1)); }), ({ const Value t146478[] = {Value(2.7)}; call(Y_67920, undefined, t146478, uint32_t(1)); }), ({ const Value t146479[] = {Value((a2_67917 + w_67918))}; call(X_67919, undefined, t146479, uint32_t(1)); }), ({ const Value t146480[] = {Value(0.6)}; call(Y_67920, undefined, t146480, uint32_t(1)); })}; invoke(t146475, NM(242), SITE(99379), t146476, uint32_t(4)); }); });
(void)({ const Value t146481 = c2_67909; invoke(t146481, NM(184), SITE(99380), nullptr, uint32_t(0)); });
(void)({ const Value t146482 = element(silver_67911, j_67916); set(c2_67909, NM(27), t146482, SITE(99381)); t146482; });
(void)({ const Value t146483 = c2_67909; invoke(t146483, NM(181), SITE(99382), nullptr, uint32_t(0)); });
(void)({ const Value t146484 = get(T5_67905, NM(49), SITE(99383)); set(c2_67909, NM(178), t146484, SITE(99384)); t146484; });
(void)({ const Value t146485 = c2_67909; invoke(t146485, NM(183), SITE(99385), nullptr, uint32_t(0)); });
(void)({ const Value t146486 = P15_67907; ({ const Value t146487[] = {listed({listed({listed({Value((a2_67917 - 0.1)), Value(1.1)}), listed({Value(((a2_67917 + w_67918) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_67917 + (w_67918 * 0.3))), Value(0.6)}), listed({Value((a2_67917 + (w_67918 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_67917 + (w_67918 * 0.72))), Value(0.6)}), listed({Value((a2_67917 + (w_67918 * 0.72))), Value(2.8)})})}), ({ const Value t146488 = K_67903; ({ const Value t146489[] = {G.BLACK8_2139, Value(0.2)}; invoke(t146488, NM(262), SITE(99386), t146489, uint32_t(2)); }); }), Value(0.7)}; invoke(t146486, NM(275), SITE(99387), t146487, uint32_t(3)); }); });
(void)({ const Value t146490 = P15_67907; ({ const Value t146491[] = {Value((a2_67917 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t146492[] = {K_67903, ({ const Value t146493[] = {Value((10.0 + j_67916))}; call(r_67906, undefined, t146493, uint32_t(1)); })}; call(G.pane2_2143, undefined, t146492, uint32_t(2)); })}; invoke(t146490, NM(112), SITE(99388), t146491, uint32_t(5)); }); });
(void)({ const Value t146494 = P15_67907; ({ const Value t146495[] = {Value((a2_67917 + (w_67918 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t146496[] = {({ Value t146497 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t146497, j_67916); })}; call(mat5_67908, undefined, t146496, uint32_t(1)); })}; invoke(t146494, NM(112), SITE(99389), t146495, uint32_t(5)); }); });
(void)({ const Value t146498 = P15_67907; ({ const Value t146499[] = {Value((a2_67917 + (w_67918 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t146500[] = {K_67903, ({ const Value t146501[] = {Value((14.0 + j_67916))}; call(r_67906, undefined, t146501, uint32_t(1)); })}; call(G.pane2_2143, undefined, t146500, uint32_t(2)); })}; invoke(t146498, NM(112), SITE(99390), t146499, uint32_t(5)); }); });
(void)({ const Value t146502 = P15_67907; ({ const Value t146503[] = {Value(((a2_67917 + w_67918) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t146504[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_67908, undefined, t146504, uint32_t(1)); }), Value(false)}; invoke(t146502, NM(112), SITE(99391), t146503, uint32_t(6)); }); });
if ((j_67916 < 2.0)) {
{
(void)({ const Value t146505 = P15_67907; ({ const Value t146506[] = {listed({listed({Value((a2_67917 + (w_67918 * 0.36))), Value(2.55)}), listed({Value(((a2_67917 + (w_67918 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_67917 + w_67918) + 0.6)), Value(2.5)}), listed({Value(((a2_67917 + w_67918) + 1.0)), Value(2.15)})}), ({ const Value t146507[] = {({ Value t146508 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t146508, j_67916); })}; call(mat5_67908, undefined, t146507, uint32_t(1)); })}; invoke(t146505, NM(274), SITE(99392), t146506, uint32_t(2)); }); });
(void)({ const Value t146509 = P15_67907; ({ const Value t146510[] = {listed({listed({listed({Value(((a2_67917 + w_67918) + 0.9)), Value(2.2)}), listed({Value(((a2_67917 + w_67918) + 0.9)), Value(0.0)})})})}; invoke(t146509, NM(275), SITE(99393), t146510, uint32_t(1)); }); });
}
}
}
} }
Value l_67912 = Value(array()); Value bulbs2_67913 = Value(array());
{ double j_67921 = 0.0;
for (; (j_67921 < 3.0); (j_67921 = (j_67921 + 1.0))) {
{
double a2_67922 = ((-17.0) + (j_67921 * 13.0)); double b_67923 = (a2_67922 + 13.0);
{ double e_67924 = 0.0;
for (; (e_67924 <= 8.0); (e_67924 = (e_67924 + 1.0))) {
{
double u_67925 = (e_67924 / 8.0); double y_67926 = (4.3 - (1.1 * std::sin((u_67925 * M_PI))));
(void)({ const Value t146513 = l_67912; ({ const Value t146514[] = {listed({({ const Value t146515[] = {Value(a2_67922), Value(b_67923), Value(u_67925)}; call(G.mix3_256, undefined, t146515, uint32_t(3)); }), Value(y_67926)})}; invoke(t146513, NM(2), SITE(99394), t146514, uint32_t(1)); }); });
(void)({ const Value t146516 = bulbs2_67913; ({ const Value t146517[] = {listed({({ const Value t146518[] = {Value(a2_67922), Value(b_67923), Value(u_67925)}; call(G.mix3_256, undefined, t146518, uint32_t(3)); }), Value((y_67926 - 0.14)), Value(({ double t146519 = e_67924; (t146519 + (j_67921 * 9.0)); }))})}; invoke(t146516, NM(2), SITE(99395), t146517, uint32_t(1)); }); });
}
} }
(void)({ const Value t146520 = P15_67907; ({ const Value t146521[] = {listed({listed({listed({Value(a2_67922), Value(0.0)}), listed({Value(a2_67922), Value(4.3)})})})}; invoke(t146520, NM(275), SITE(99396), t146521, uint32_t(1)); }); });
}
} }
(void)({ const Value t146522 = P15_67907; ({ const Value t146523[] = {listed({l_67912}), ({ const Value t146524 = K_67903; ({ const Value t146525[] = {G.BLACK8_2139, Value(0.4)}; invoke(t146524, NM(262), SITE(99397), t146525, uint32_t(2)); }); }), Value(0.7)}; invoke(t146522, NM(275), SITE(99398), t146523, uint32_t(3)); }); });
if (less(get(L3_67910, NM(223), SITE(99399)), Value(0.01), 1)) {
for (Walk t146526(bulbs2_67913); t146526.next();) { const Value t146527 = listOf(t146526.now()); Value a2_67927 = element(t146527, 0.0); Value b_67928 = element(t146527, 1.0); Value e_67929 = element(t146527, 2.0);
{
(void)({ const Value t146531 = ({ const Value t146528 = K_67903; ({ const Value t146529[] = {({ Value t146530 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t146530, Jmod(num(e_67929), 3.0)); }), get(L3_67910, NM(223), SITE(99400))}; invoke(t146528, NM(262), SITE(99401), t146529, uint32_t(2)); }); }); set(c2_67909, NM(27), t146531, SITE(99402)); t146531; });
(void)({ const Value t146532 = c2_67909; ({ const Value t146533[] = {Value((num(({ const Value t146534 = P15_67907; ({ const Value t146535[] = {a2_67927}; invoke(t146534, NM(113), SITE(99403), t146535, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t146536 = P15_67907; ({ const Value t146537[] = {b_67928}; invoke(t146536, NM(270), SITE(99404), t146537, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t146532, NM(46), SITE(99405), t146533, uint32_t(4)); }); });
}
}
}
Value pink_67914 = ({ const Value t146538[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_67908, undefined, t146538, uint32_t(1)); });
for (Walk t146539(listed({Value(21.6), Value(23.0)})); t146539.next();) { Value a2_67930 = t146539.now();
{
(void)({ const Value t146540 = P15_67907; ({ const Value t146541[] = {listed({listed({listed({a2_67930, Value(0.0)}), listed({a2_67930, Value(0.6)})})})}; invoke(t146540, NM(275), SITE(99406), t146541, uint32_t(1)); }); });
(void)({ const Value t146542 = P15_67907; ({ const Value t146543[] = {listed({listed({Value((num(a2_67930) - 0.32)), Value(0.62)}), listed({add(a2_67930, Value(0.1)), Value(0.9)}), listed({add(a2_67930, Value(0.26)), Value(0.74)}), listed({add(a2_67930, Value(0.06)), Value(0.56)})}), pink_67914, Value(false)}; invoke(t146542, NM(274), SITE(99407), t146543, uint32_t(3)); }); });
(void)({ const Value t146544 = P15_67907; ({ const Value t146545[] = {listed({listed({listed({add(a2_67930, Value(0.2)), Value(0.74)}), listed({add(a2_67930, Value(0.34)), Value(1.02)}), listed({add(a2_67930, Value(0.22)), Value(1.18)}), listed({add(a2_67930, Value(0.4)), Value(1.12)})})}), pink_67914, Value(1.3)}; invoke(t146544, NM(275), SITE(99408), t146545, uint32_t(3)); }); });
}
}
double camp2_67915 = ({ Value t146549 = ({ const Value t146546[] = {K_67903, ({ const Value t146547[] = {Value(66.0)}; call(r_67906, undefined, t146547, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2176, undefined, t146546, uint32_t(4)); }); (num(t146549) * (1.0 - num(({ const Value t146548[] = {get(get(K_67903, NM(150), SITE(99409)), NM(133), SITE(99410)), Value(0.04), Value(0.16)}; call(G.ease_258, undefined, t146548, uint32_t(3)); })))); });
(void)({ const Value t146550[] = {K_67903, Value(camp2_67915), Value(function(w10875, "", 0, {i_67904, K_67903, P15_67907, T5_67905, L3_67910}, 2))}; call(G.shown_2177, undefined, t146550, uint32_t(3)); });
(void)({ const Value t146551[] = {K_67903, Value(((1.0 - num(({ const Value t146552[] = {K_67903, ({ const Value t146553[] = {Value(66.0)}; call(r_67906, undefined, t146553, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2176, undefined, t146552, uint32_t(4)); }))) * (1.0 - camp2_67915))), Value(function(w10876, "", 0, {K_67903, i_67904}, 2))}; call(G.shown_2177, undefined, t146551, uint32_t(3)); });
return undefined;
}
// function 66557
Value w10888(const Call& c) { (void)c;   const Value K_67983 = c.fn->held_()[0]; const Value i_67984 = c.fn->held_()[1]; Box* e_67995 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_67986 = c.fn->held_()[3];   
return ({ const Value t146872 = K_67983; ({ const Value t146873[] = {TX(1336), Value(({ double t146876 = ({ double t146874 = (num(get(i_67984, NM(78), SITE(99616))) - 26.0); (t146874 + (num(e_67995->v) * 3.0)); }); (t146876 + (1.4 * std::sin(num(({ double t146875 = (num(get(K_67983, NM(153), SITE(99617))) * 0.07); add(Value(t146875), e_67995->v); }))))); })), Value(({ double t146877 = (num(get(i_67984, NM(138), SITE(99618))) - 2.0); (t146877 + double(i32(num(e_67995->v)) & i32(1.0))); })), made(SHAPE(1679), {Value((less(({ const Value t146878[] = {add(Value(20.0), e_67995->v)}; call(r_67986, undefined, t146878, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7579), TX(7580), get(K_67983, NM(153), SITE(99619))})}; invoke(t146872, NM(986), SITE(99620), t146873, uint32_t(4)); }); });
}
// d 66653
Value f10900(Value q2_68078, Value K_68062, Value z_68064) { Globals& G = *now_; 
return ({ const Value t147126 = K_68062; ({ const Value t147127[] = {({ const Value t147128 = K_68062; ({ const Value t147129[] = {({ const Value t147130 = K_68062; ({ const Value t147131[] = {({ const Value t147132 = K_68062; ({ const Value t147133[] = {z_68064, ({ const Value t147134 = get(K_68062, NM(191), SITE(99822)); ({ const Value t147135[] = {({ const Value t147136 = K_68062; ({ const Value t147137[] = {q2_68078}; invoke(t147136, NM(1508), SITE(99823), t147137, uint32_t(1)); }); })}; invoke(t147134, NM(296), SITE(99824), t147135, uint32_t(1)); }); })}; invoke(t147132, NM(312), SITE(99825), t147133, uint32_t(2)); }); }), get(get(K_68062, NM(191), SITE(99826)), NM(79), SITE(99827)), Value((0.3 * num(get(get(K_68062, NM(191), SITE(99828)), NM(223), SITE(99829)))))}; invoke(t147130, NM(263), SITE(99830), t147131, uint32_t(3)); }); }), G.BLACK8_2139, Value(0.02)}; invoke(t147128, NM(263), SITE(99831), t147129, uint32_t(3)); }); })}; invoke(t147126, NM(262), SITE(99832), t147127, uint32_t(1)); }); });
}
// greatsOf 67934
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value world_68677 = c[0]; Value t_68678 = c[1]; 
return (truthy(get(t_68678, NM(124), SITE(100641))) ? Value(array()) : ({ const Value t148441[] = {made(SHAPE(1692), {world_68677}), t_68678}; call(G.greats_2237, undefined, t148441, uint32_t(2)); }));
}
// gardeners 71135
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value K_70171 = c[0]; Value q2_70172 = c[1]; Value T5_70173 = c[2]; 
Value P15_70174 = f139(K_70171, T5_70173, undefined);
(void)({ const Value t152129[] = {K_70171, q2_70172, Value((-5.0)), TX(1386), Value(5.4), TX(6665)}; call(G.lying2_2327, undefined, t152129, uint32_t(6)); });
for (Walk t152130(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t152130.next();) { const Value t152131 = listOf(t152130.now()); Value a2_70175 = element(t152131, 0.0); Value h4_70176 = element(t152131, 1.0);
{ double e_70177 = 0.0;
for (; (e_70177 < 5.0); (e_70177 = (e_70177 + 1.0))) {
(void)({ const Value t152133 = P15_70174; ({ const Value t152134[] = {listed({listed({listed({a2_70175, Value(0.0)}), listed({add(a2_70175, Value(((e_70177 - 2.0) * 0.34))), Value((num(h4_70176) * (1.0 - (std::fabs((e_70177 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t152133, NM(275), SITE(102914), t152134, uint32_t(3)); }); });
} }
}
(void)({ const Value t152135[] = {K_70171, q2_70172, Value(1.2), made(SHAPE(1737), {TX(719), TX(720), Value(1.0), Value(2.0), TX(6749)})}; call(G.one4_2322, undefined, t152135, uint32_t(4)); });
(void)({ const Value t152136[] = {K_70171, q2_70172, Value(6.6), made(SHAPE(1346), {TX(719), Value((-1.0)), Value(2.0), TX(6749)}), Value(1.0)}; call(G.one4_2322, undefined, t152136, uint32_t(5)); });
return undefined;
}
// many2 73170
Value w11477(const Call& c) { (void)c;     Value l_71111 = c[0]; Value wood4_71112 = c[1]; 
return ({ const Value t154544 = global(NM(51), SITE(104387)); ({ const Value t154545[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1766), {l_71111, wood4_71112})}; invoke(t154544, NM(453), SITE(104388), t154545, uint32_t(2)); }); });
}
// each 73815
Value w11590(const Call& c) { (void)c;     Value j_71592 = c[0]; 
return made(SHAPE(1781), {Value(!(Jmod(num(j_71592), 3.0) == 0.0))});
}
// function 74437
Value w11677(const Call& c) { (void)c;   const Value K_72034 = c.fn->held_()[0]; const Value i_72035 = c.fn->held_()[1]; const double n3_72037 = num(c.fn->held_()[2]); const Value T5_72036 = c.fn->held_()[3];   
{ double j_72054 = 0.0;
for (; (j_72054 < 4.0); (j_72054 = (j_72054 + 1.0))) {
{
double u_72055 = ({ double t156522 = (num(get(K_72034, NM(153), SITE(105481))) * 0.06); (t156522 + j_72054); });
(void)({ const Value t156523 = K_72034; ({ const Value t156524[] = {({ Value t156526 = add(({ Value t156525 = get(i_72035, NM(78), SITE(105482)); add(t156525, Value(f11674(1.0, n3_72037, T5_72036))); }), Value(4.0)); add(t156526, Value((5.0 * std::sin((u_72055 + (j_72054 * 2.0)))))); }), Value((num(get(i_72035, NM(138), SITE(105483))) - 1.5)), ({ Obj* t156527 = object(4); copyInto(t156527, ({ const Value t156528 = K_72034; ({ const Value t156529[] = {Value(Jmod(num(({ Value t156530 = get(i_72035, NM(136), SITE(105484)); add(t156530, Value(j_72054)); })), 89.0))}; invoke(t156528, NM(378), SITE(105485), t156529, uint32_t(1)); }); })); t156527->put(NM(163), Value(((j_72054 > 1.0) ? 0.66 : 1.0))); t156527->put(NM(144), Value(((std::cos((u_72055 + (j_72054 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t156527->put(NM(141), ((j_72054 > 1.0) ? Value(({ double t156531 = (num(get(K_72034, NM(153), SITE(105486))) * 5.0); (t156531 + j_72054); })) : ({ 0.0; undefined; }))); Value{t156527}; })}; invoke(t156523, NM(156), SITE(105487), t156524, uint32_t(3)); }); });
}
} }
return undefined;
}
// domes 74594
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_72145 = c[0]; Value i_72146 = c[1]; Value T5_72147 = c[2]; 
Value P15_72148 = ({ const Value t156880[] = {K_72145, i_72146, T5_72147}; call(G.at6_2435, undefined, t156880, uint32_t(3)); }); double n3_72149 = (3.0 + double(i32((num(({ const Value t156881 = T5_72147; ({ const Value t156882[] = {Value(1.0)}; invoke(t156881, NM(157), SITE(105746), t156882, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72150 = 1.5;
{ double e_72151 = 0.0;
for (; (e_72151 < n3_72149); (e_72151 = (e_72151 + 1.0))) {
{
double x_72152 = ({ double t156886 = ((e_72151 - (n3_72149 / 2.0)) * 34.0); (t156886 + (10.0 * num(({ const Value t156884 = T5_72147; ({ const Value t156885[] = {Value((e_72151 + 4.0))}; invoke(t156884, NM(157), SITE(105747), t156885, uint32_t(1)); }); })))); }); double R4_72153 = ((6.0 + (5.0 * num(({ const Value t156887 = T5_72147; ({ const Value t156888[] = {Value((e_72151 + 9.0))}; invoke(t156887, NM(157), SITE(105748), t156888, uint32_t(1)); }); })))) * k_72150); Value l_72154 = Value(array());
{ double q2_72155 = 0.0;
for (; (q2_72155 <= 10.0); (q2_72155 = (q2_72155 + 1.0))) {
{
double a2_72156 = (M_PI * (1.0 - (q2_72155 / 10.0)));
(void)({ const Value t156890 = l_72154; ({ const Value t156891[] = {listed({Value((x_72152 + (std::cos(a2_72156) * R4_72153))), Value(((R4_72153 * 0.7) + (std::sin(a2_72156) * R4_72153)))})}; invoke(t156890, NM(2), SITE(105749), t156891, uint32_t(1)); }); });
}
} }
(void)({ const Value t156892 = P15_72148; ({ const Value t156893[] = {Value((x_72152 - (R4_72153 * 0.96))), Value((-4.0)), Value((R4_72153 * 1.92)), Value(((R4_72153 * 0.7) + 4.0)), ({ const Value t156894 = T5_72147; ({ const Value t156895[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t156894, NM(269), SITE(105750), t156895, uint32_t(1)); }); }), Value(false)}; invoke(t156892, NM(112), SITE(105751), t156893, uint32_t(6)); }); });
(void)({ const Value t156896 = P15_72148; ({ const Value t156897[] = {l_72154, ({ const Value t156898 = T5_72147; ({ const Value t156899[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t156898, NM(269), SITE(105752), t156899, uint32_t(1)); }); }), Value(false)}; invoke(t156896, NM(274), SITE(105753), t156897, uint32_t(3)); }); });
(void)({ const Value t156900 = P15_72148; ({ const Value t156901[] = {({ Arr* t156902 = array(4); t156902->push(listed({Value((x_72152 + (R4_72153 * 0.3))), Value((-4.0))})); t156902->push(listed({Value((x_72152 + (R4_72153 * 0.3))), Value((R4_72153 * 0.7))})); spread(t156902, ({ const Value t156903 = l_72154; ({ const Value t156904[] = {Value(function(w11698, "", 1, {Value(x_72152), Value(R4_72153)}, 2))}; invoke(t156903, NM(53), SITE(105754), t156904, uint32_t(1)); }); })); t156902->push(listed({Value((x_72152 + (R4_72153 * 0.96))), Value((-4.0))})); Value{t156902}; }), ({ const Value t156905[] = {K_72145}; call(G.SKIRT_2432, undefined, t156905, uint32_t(1)); }), Value(false)}; invoke(t156900, NM(274), SITE(105755), t156901, uint32_t(3)); }); });
(void)({ const Value t156906 = P15_72148; ({ const Value t156907[] = {listed({listed({listed({Value(x_72152), Value((R4_72153 * 0.75))}), listed({Value(x_72152), Value((R4_72153 * 1.7))})})}), ({ const Value t156908[] = {K_72145}; call(G.SKIRT_2432, undefined, t156908, uint32_t(1)); }), Value(0.8)}; invoke(t156906, NM(275), SITE(105756), t156907, uint32_t(3)); }); });
(void)({ const Value t156909[] = {K_72145, ({ const Value t156910 = get(K_72145, NM(191), SITE(105757)); ({ const Value t156911[] = {({ const Value t156912 = T5_72147; ({ const Value t156913[] = {Value((e_72151 + 30.0))}; invoke(t156912, NM(157), SITE(105758), t156913, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t156910, NM(131), SITE(105759), t156911, uint32_t(4)); }); }), Value(function(w11699, "", 0, {P15_72148, Value(x_72152), Value(R4_72153), K_72145}, 2))}; call(G.show_2400, undefined, t156909, uint32_t(3)); });
}
} }
return undefined;
}
// pinnacles 74922
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_72344 = c[0]; Value i_72345 = c[1]; Value T5_72346 = c[2]; 
if (!truthy(({ const Value t157565[] = {K_72344, i_72345, Value((-200.0)), Value(200.0)}; call(G.wide2_2436, undefined, t157565, uint32_t(4)); }))) {
return undefined;
}
Value P15_72347 = ({ const Value t157566[] = {K_72344, i_72345, T5_72346}; call(G.at6_2435, undefined, t157566, uint32_t(3)); }); Value rock3_72348 = ({ const Value t157567 = T5_72346; ({ const Value t157568[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t157567, NM(269), SITE(106243), t157568, uint32_t(1)); }); }); Value veg_72349 = ({ const Value t157569 = T5_72346; ({ const Value t157570[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t157569, NM(269), SITE(106244), t157570, uint32_t(1)); }); });
{ double e_72350 = 0.0;
for (; (e_72350 < 5.0); (e_72350 = (e_72350 + 1.0))) {
{
double x_72351 = ({ double t157574 = ((e_72350 - 2.0) * 62.0); (t157574 + (20.0 * num(({ const Value t157572 = T5_72346; ({ const Value t157573[] = {Value(e_72350)}; invoke(t157572, NM(157), SITE(106245), t157573, uint32_t(1)); }); })))); }); double h4_72352 = (80.0 + (110.0 * num(({ const Value t157575 = T5_72346; ({ const Value t157576[] = {Value((e_72350 + 5.0))}; invoke(t157575, NM(157), SITE(106246), t157576, uint32_t(1)); }); })))); double w_72353 = (22.0 + (14.0 * num(({ const Value t157577 = T5_72346; ({ const Value t157578[] = {Value((e_72350 + 10.0))}; invoke(t157577, NM(157), SITE(106247), t157578, uint32_t(1)); }); }))));
(void)({ const Value t157579 = P15_72347; ({ const Value t157580[] = {listed({listed({Value((x_72351 - (w_72353 * 1.9))), Value((-8.0))}), listed({Value((x_72351 - w_72353)), Value((h4_72352 * 0.34))}), listed({Value((x_72351 - (w_72353 * 0.8))), Value((h4_72352 * 0.7))}), listed({Value((x_72351 - (w_72353 * 0.46))), Value((h4_72352 * 0.93))}), listed({Value((x_72351 + (w_72353 * 0.1))), Value(h4_72352)}), listed({Value((x_72351 + (w_72353 * 0.56))), Value((h4_72352 * 0.9))}), listed({Value((x_72351 + (w_72353 * 0.8))), Value((h4_72352 * 0.62))}), listed({Value((x_72351 + (w_72353 * 1.1))), Value((h4_72352 * 0.3))}), listed({Value((x_72351 + (w_72353 * 2.0))), Value((-8.0))})}), rock3_72348}; invoke(t157579, NM(274), SITE(106248), t157580, uint32_t(2)); }); });
(void)({ const Value t157581 = P15_72347; ({ const Value t157582[] = {listed({listed({Value((x_72351 + (w_72353 * 0.1))), Value(h4_72352)}), listed({Value((x_72351 + (w_72353 * 0.56))), Value((h4_72352 * 0.9))}), listed({Value((x_72351 + (w_72353 * 0.8))), Value((h4_72352 * 0.62))}), listed({Value((x_72351 + (w_72353 * 1.1))), Value((h4_72352 * 0.3))}), listed({Value((x_72351 + (w_72353 * 0.5))), Value((h4_72352 * 0.3))}), listed({Value((x_72351 + (w_72353 * 0.3))), Value((h4_72352 * 0.66))})}), ({ const Value t157583[] = {K_72344}; call(G.SKIRT_2432, undefined, t157583, uint32_t(1)); }), Value(false)}; invoke(t157581, NM(274), SITE(106249), t157582, uint32_t(3)); }); });
(void)({ const Value t157584 = P15_72347; ({ const Value t157585[] = {({ const Value t157586 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t157587[] = {Value(function(w11727, "", 1, {Value(x_72351), Value(w_72353), Value(h4_72352)}, 2))}; invoke(t157586, NM(16), SITE(106250), t157587, uint32_t(1)); }); }), ({ const Value t157588[] = {K_72344}; call(G.SKIRT_2432, undefined, t157588, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_72347, NM(264), SITE(106251))))))}; invoke(t157584, NM(275), SITE(106252), t157585, uint32_t(3)); }); });
(void)({ const Value t157589 = P15_72347; ({ const Value t157590[] = {listed({listed({Value((x_72351 - (w_72353 * 1.9))), Value((-8.0))}), listed({Value((x_72351 - (w_72353 * 1.1))), Value((h4_72352 * 0.3))}), listed({Value((x_72351 - (w_72353 * 0.3))), Value((h4_72352 * 0.2))}), listed({Value((x_72351 + (w_72353 * 0.4))), Value((h4_72352 * 0.32))}), listed({Value((x_72351 + (w_72353 * 1.1))), Value((h4_72352 * 0.26))}), listed({Value((x_72351 + (w_72353 * 2.0))), Value((-8.0))})}), veg_72349, Value(false)}; invoke(t157589, NM(274), SITE(106253), t157590, uint32_t(3)); }); });
(void)({ const Value t157591 = P15_72347; ({ const Value t157592[] = {listed({listed({Value((x_72351 - (w_72353 * 0.5))), Value((h4_72352 * 0.9))}), listed({Value((x_72351 - (w_72353 * 0.1))), Value((h4_72352 * 1.03))}), listed({Value((x_72351 + (w_72353 * 0.4))), Value((h4_72352 * 0.98))}), listed({Value((x_72351 + (w_72353 * 0.5))), Value((h4_72352 * 0.9))})}), veg_72349, Value(false)}; invoke(t157591, NM(274), SITE(106254), t157592, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75554
Value w11760(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_72541 = c.fn->held_()[0]; const Value w_72539 = c.fn->held_()[1]; const Value g_72538 = c.fn->held_()[2]; const Value always_72540 = c.fn->held_()[3];  Value K_72542 = c[0]; Value i_72543 = c[1]; Value T5_72544 = c[2]; 
Value f3_72545 = (truthy(({ const Value t158189 = heap5_72541; !truthy(t158189) ? t158189 : call(heap5_72541, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11761, "", 3, {w_72539, g_72538}, 2)) : g_72538);
if ((less(get(i_72543, NM(138), SITE(106625)), Value(92.0), 1) || (!truthy(always_72540) && !truthy(({ const Value t158190 = get(K_72542, NM(217), SITE(106626)); ({ const Value t158191[] = {Value(function(w11762, "", 1, {i_72543}, 2))}; invoke(t158190, NM(56), SITE(106627), t158191, uint32_t(1)); }); }))))) {
return ({ const Value t158192[] = {K_72542, i_72543, T5_72544}; call(f3_72545, undefined, t158192, uint32_t(3)); });
}
Value y_72547 = ({ const Value t158193 = K_72542; ({ const Value t158194[] = {({ const Value t158195 = get(K_72542, NM(149), SITE(106628)); ({ const Value t158196[] = {get(i_72543, NM(78), SITE(106629))}; invoke(t158195, NM(42), SITE(106630), t158196, uint32_t(1)); }); }), get(i_72543, NM(138), SITE(106631))}; invoke(t158193, NM(323), SITE(106632), t158194, uint32_t(2)); }); });
if (less(y_72547, Value(({ Value t158197 = get(T5_72544, NM(8), SITE(106633)); (num(t158197) - (0.1 * num(get(T5_72544, NM(264), SITE(106634))))); })), 1)) {
return ({ const Value t158198[] = {K_72542, i_72543, T5_72544}; call(f3_72545, undefined, t158198, uint32_t(3)); });
}
const Value t158199 = K_72542; needObject(t158199); Value c2_72548 = get(t158199, NM(159), SITE(106635)); Value Q5_72550 = ({ const Value t158200 = global(NM(51), SITE(106636)); ({ const Value t158201[] = {K_72542}; invoke(t158200, NM(1522), SITE(106637), t158201, uint32_t(1)); }); }); Value mat5_72551 = ({ const Value t158202[] = {K_72542}; call(G.near5_2142, undefined, t158202, uint32_t(1)); });
(void)({ const Value t158203 = Value(function(w11765, "", 3, {K_72542, c2_72548, i_72543}, 2)); set(Q5_72550, NM(156), t158203, SITE(106638)); t158203; });
(void)({ const Value t158204 = Value(function(w11767, "", 4, {K_72542, c2_72548, i_72543}, 2)); set(Q5_72550, NM(986), t158204, SITE(106639)); t158204; });
(void)({ const Value t158205 = Value(function(w11769, "", 3, {K_72542, i_72543}, 2)); set(Q5_72550, NM(1510), t158205, SITE(106640)); t158205; });
(void)({ const Value t158207 = ({ const Value t158206[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_72551, undefined, t158206, uint32_t(1)); }); set(c2_72548, NM(27), t158207, SITE(106641)); t158207; });
(void)({ const Value t158208 = c2_72548; ({ const Value t158209[] = {Value(({ Value t158210 = get(T5_72544, NM(113), SITE(106642)); (num(t158210) - (num(w_72539) * num(get(T5_72544, NM(264), SITE(106643))))); })), y_72547, Value(({ double t158211 = (2.0 * num(w_72539)); (t158211 * num(get(T5_72544, NM(264), SITE(106644)))); })), Value(((num(get(T5_72544, NM(8), SITE(106645))) - num(y_72547)) + 2.0))}; invoke(t158208, NM(46), SITE(106646), t158209, uint32_t(4)); }); });
(void)({ const Value t158213 = ({ const Value t158212[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_72551, undefined, t158212, uint32_t(1)); }); set(c2_72548, NM(27), t158213, SITE(106647)); t158213; });
(void)({ const Value t158214 = c2_72548; ({ const Value t158215[] = {Value(({ Value t158216 = get(T5_72544, NM(113), SITE(106648)); (num(t158216) - (num(w_72539) * num(get(T5_72544, NM(264), SITE(106649))))); })), y_72547, Value(({ double t158217 = (2.0 * num(w_72539)); (t158217 * num(get(T5_72544, NM(264), SITE(106650)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_72544, NM(264), SITE(106651))))))}; invoke(t158214, NM(46), SITE(106652), t158215, uint32_t(4)); }); });
(void)({ const Value t158218[] = {Q5_72550, i_72543, ({ Obj* t158219 = object(2); copyInto(t158219, T5_72544); t158219->put(NM(8), y_72547); Value{t158219}; })}; call(g_72538, undefined, t158218, uint32_t(3)); });
return undefined;
}
// K_ 75669
Value w11784(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72611 = c[0]; Value a2_72612 = c[1]; 
return ({ const Value t158328 = get(S37_72611, NM(1029), SITE(106716)); ({ const Value t158329[] = {G.BLACK10_2454, a2_72612}; invoke(t158328, NM(262), SITE(106717), t158329, uint32_t(2)); }); });
}
// pen5 76242
Value w11860(const Call& c) { (void)c;     Value K_72840 = c[0]; Value x_72841 = c[1]; Value y_72842 = c[2]; Value m3_72843 = c[3]; Value ink2_72844 = c[4]; Value t159083 = c[5]; if (t159083.undef()) t159083 = Value(1.0); Value dir_72845 = t159083; 
const Value t159084 = K_72840; needObject(t159084); Value c2_72846 = get(t159084, NM(159), SITE(107166)); Value X_72847 = Value(function(w11861, "X", 1, {x_72841, m3_72843, dir_72845}, 2)); Value Y_72848 = Value(function(w11862, "Y", 1, {y_72842, m3_72843}, 2));
return made(SHAPE(1828), {X_72847, Y_72848, m3_72843, ink2_72844, dir_72845, Value(function(w11863, "area", 2, {c2_72846, X_72847, Y_72848, ink2_72844, x_72841, m3_72843, dir_72845, y_72842}, 0)), Value(function(w11864, "lines", 3, {c2_72846, X_72847, Y_72848, ink2_72844, x_72841, m3_72843, dir_72845, y_72842}, 0)), Value(function(w11865, "curve", 2, {c2_72846, X_72847, Y_72848, ink2_72844, x_72841, m3_72843, dir_72845, y_72842}, 0)), Value(function(w11866, "box", 6, {}, 0)), Value(function(w11867, "disc", 5, {c2_72846, X_72847, Y_72848, m3_72843, ink2_72844, x_72841, dir_72845, y_72842}, 0)), Value(function(w11868, "text", 5, {m3_72843, K_72840, c2_72846, X_72847, Y_72848, x_72841, dir_72845, y_72842}, 0))});
}
// function 77262
Value w11934(const Call& c) { (void)c;   const Value G17_73186 = c.fn->held_()[0];  Value g_73191 = c[0]; 
return Value(!equal(g_73191, get(G17_73186, NM(229), SITE(107457))));
}
// cones 78984
Value w12056(const Call& c) { (void)c;     Value sd_74247 = c[0]; Value X_74248 = c[1]; 
double i_74249 = std::floor((num(X_74248) / 19000.0));
return ({ const Value t162817 = listed({Value((i_74249 - 1.0)), Value(i_74249), Value((i_74249 + 1.0))}); ({ const Value t162818[] = {Value(function(w12057, "", 1, {sd_74247}, 2))}; invoke(t162817, NM(16), SITE(109568), t162818, uint32_t(1)); }); });
}
// hillvilla 79921
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74555 = c[0]; Value i_74556 = c[1]; Value T5_74557 = c[2]; 
const Value t163735 = T5_74557; needObject(t163735); Value r_74558 = get(t163735, NM(157), SITE(110072)); double k_74559 = double(i32((num(({ const Value t163736[] = {Value(1.0)}; call(r_74558, undefined, t163736, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_74560 = ({ const Value t163737[] = {K_74555, T5_74557, Value((less(({ const Value t163738[] = {Value(2.0)}; call(r_74558, undefined, t163738, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2568, undefined, t163737, uint32_t(4)); }); const Value t163739 = K_74555; needObject(t163739); Value c2_74561 = get(t163739, NM(159), SITE(110073)); Value wall5_74562 = ({ const Value t163740 = T5_74557; ({ const Value t163741[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_74559)}; invoke(t163740, NM(269), SITE(110074), t163741, uint32_t(1)); }); }); Value beam2_74563 = ({ const Value t163742 = T5_74557; ({ const Value t163743[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t163742, NM(269), SITE(110075), t163743, uint32_t(1)); }); }); Value roof5_74564 = ({ const Value t163744 = T5_74557; ({ const Value t163745[] = {({ Value t163747 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t163747, double(i32((num(({ const Value t163746[] = {Value(3.0)}; call(r_74558, undefined, t163746, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163744, NM(269), SITE(110076), t163745, uint32_t(1)); }); }); Value stone3_74565 = ({ const Value t163748 = T5_74557; ({ const Value t163749[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t163748, NM(269), SITE(110077), t163749, uint32_t(1)); }); });
(void)({ const Value t163750 = P15_74560; ({ const Value t163751[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_74565}; invoke(t163750, NM(112), SITE(110078), t163751, uint32_t(5)); }); });

(void)({ const Value t163752 = P15_74560; ({ const Value t163753[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_74559 == 2.0) ? stone3_74565 : wall5_74562)}; invoke(t163752, NM(112), SITE(110079), t163753, uint32_t(5)); }); });
(void)({ const Value t163754 = P15_74560; ({ const Value t163755[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_74564}; invoke(t163754, NM(274), SITE(110080), t163755, uint32_t(2)); }); });
{ double e_74571 = 0.0;
for (; (e_74571 < 7.0); (e_74571 = (e_74571 + 1.0))) {
if (!(e_74571 == 3.0)) {
(void)({ const Value t163757 = P15_74560; ({ const Value t163758[] = {Value(((-10.0) + (e_74571 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t163759[] = {K_74555, ({ const Value t163760[] = {Value((10.0 + e_74571))}; call(r_74558, undefined, t163760, uint32_t(1)); })}; call(G.pane3_2491, undefined, t163759, uint32_t(2)); })}; invoke(t163757, NM(112), SITE(110081), t163758, uint32_t(5)); }); });
}
} }
(void)({ const Value t163761 = P15_74560; ({ const Value t163762[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_74563}; invoke(t163761, NM(112), SITE(110082), t163762, uint32_t(5)); }); });
for (Walk t163763(listed({Value((-7.0)), Value(8.0)})); t163763.next();) { Value a2_74572 = t163763.now();
{
(void)({ const Value t163764 = P15_74560; ({ const Value t163765[] = {a2_74572, Value(7.6), Value(1.2), Value(3.0), stone3_74565}; invoke(t163764, NM(112), SITE(110083), t163765, uint32_t(5)); }); });
{ double e_74573 = 0.0;
for (; (e_74573 < 4.0); (e_74573 = (e_74573 + 1.0))) {
{
Value u_74574 = ({ Value t163767 = get(K_74555, NM(153), SITE(110084)); f61(t163767, 0.09, e_74573, Value(4.0), undefined); });
if (({ bool t163769 = less(a2_74572, Value(0.0), 1); (t163769 == less(({ const Value t163768[] = {Value(5.0)}; call(r_74558, undefined, t163768, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t163778 = ({ const Value t163770 = P15_74560; ({ const Value t163771[] = {({ Value t163772 = add(a2_74572, Value(0.6)); add(t163772, Value(((4.0 * num(u_74574)) * num(u_74574)))); })}; invoke(t163770, NM(113), SITE(110085), t163771, uint32_t(1)); }); }); Value t163779 = ({ const Value t163773 = P15_74560; ({ const Value t163774[] = {Value((10.9 + (5.0 * num(u_74574))))}; invoke(t163773, NM(270), SITE(110086), t163774, uint32_t(1)); }); }); double t163780 = ({ double t163775 = (0.35 + (1.4 * num(u_74574))); (t163775 * num(get(T5_74557, NM(264), SITE(110087)))); }); Value t163781 = ({ const Value t163776 = K_74555; ({ const Value t163777[] = {get(get(K_74555, NM(191), SITE(110088)), NM(302), SITE(110089)), G.WHITE14_2564, Value(0.3)}; invoke(t163776, NM(263), SITE(110090), t163777, uint32_t(3)); }); }); double t163782 = (0.34 * (1.0 - num(u_74574))); f69(c2_74561, t163778, t163779, t163780, t163781, Value(t163782), Value(e_74573)); });
}
}
} }
}
}
(void)f12095(((-6.4) + (1.5 * num(({ const Value t163783[] = {Value(6.0)}; call(r_74558, undefined, t163783, uint32_t(1)); })))), 3.0, ((k_74559 == 1.0) ? 0.7 : 3.4), 3.4, P15_74560, wall5_74562, k_74559, beam2_74563, T5_74557, roof5_74564, K_74555, r_74558);
if (!(k_74559 == 1.0)) {
(void)f12095((6.0 - (2.0 * num(({ const Value t163784[] = {Value(7.0)}; call(r_74558, undefined, t163784, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_74560, wall5_74562, k_74559, beam2_74563, T5_74557, roof5_74564, K_74555, r_74558);
} else {
{
(void)({ const Value t163785 = P15_74560; ({ const Value t163786[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_74563}; invoke(t163785, NM(112), SITE(110091), t163786, uint32_t(5)); }); });
(void)({ const Value t163787 = P15_74560; ({ const Value t163788[] = {({ const Value t163789 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t163790[] = {Value(function(w12096, "", 1, {}, 2))}; invoke(t163789, NM(16), SITE(110092), t163790, uint32_t(1)); }); }), beam2_74563, Value(Jmax(1.0, (0.2 * num(get(T5_74557, NM(264), SITE(110093))))))}; invoke(t163787, NM(275), SITE(110094), t163788, uint32_t(3)); }); });
}
}
{ double e_74576 = 0.0;
for (; (e_74576 < 8.0); (e_74576 = (e_74576 + 1.0))) {
(void)({ const Value t163792 = P15_74560; ({ const Value t163793[] = {({ const Value t163794[] = {({ Value t163795 = get(i_74556, NM(136), SITE(110095)); add(t163795, Value(e_74576)); }), Value(((-15.5) + (e_74576 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2506, undefined, t163794, uint32_t(7)); }), ({ const Value t163796 = T5_74557; ({ const Value t163797[] = {({ Value t163798 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t163798, Jmod(e_74576, 4.0)); })}; invoke(t163796, NM(269), SITE(110096), t163797, uint32_t(1)); }); }), Value(false)}; invoke(t163792, NM(274), SITE(110097), t163793, uint32_t(3)); }); });
} }
if (less(get(get(K_74555, NM(191), SITE(110098)), NM(223), SITE(110099)), Value(0.01), 1)) {
(void)({ const Value t163799[] = {K_74555, P15_74560, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2565, Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t163799, uint32_t(6)); });
}
return undefined;
}
// berrystall 80447
Value w12138(const Call& c) { Globals& G = *now_; (void)c;     Value K_74948 = c[0]; Value q2_74949 = c[1]; Value T5_74950 = c[2]; 
Value P15_74951 = ({ const Value t164877[] = {K_74948, get(T5_74950, NM(7), SITE(110759)), get(T5_74950, NM(8), SITE(110760)), get(T5_74950, NM(264), SITE(110761)), get(T5_74950, NM(268), SITE(110762))}; call(G.pen5_2492, undefined, t164877, uint32_t(5)); }); Value f3_74952 = get(T5_74950, NM(181), SITE(110763)); const Value t164878 = K_74948; needObject(t164878); Value L3_74953 = get(t164878, NM(191), SITE(110764));
(void)({ const Value t164879 = T5_74950; ({ const Value t164880[] = {get(T5_74950, NM(7), SITE(110765)), get(T5_74950, NM(8), SITE(110766)), Value(2.4)}; invoke(t164879, NM(340), SITE(110767), t164880, uint32_t(3)); }); });
(void)({ const double t164881 = 0.9; set(get(K_74948, NM(159), SITE(110768)), NM(182), Value(t164881), SITE(110769)); t164881; });
(void)({ const Value t164882 = P15_74951; ({ const Value t164883[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t164884[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_74952, undefined, t164884, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74950, NM(264), SITE(110770))))))}; invoke(t164882, NM(275), SITE(110771), t164883, uint32_t(3)); }); });
{ double e_74954 = 0.0;
for (; (e_74954 < 8.0); (e_74954 = (e_74954 + 1.0))) {
(void)({ const Value t164886 = P15_74951; ({ const Value t164887[] = {listed({listed({Value(((-2.6) + (e_74954 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_74954 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_74954 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_74954 * 0.65))), Value(2.3)})}), ({ const Value t164888[] = {(truthy(double(i32(e_74954) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_74952, undefined, t164888, uint32_t(1)); }), Value(false)}; invoke(t164886, NM(274), SITE(110772), t164887, uint32_t(3)); }); });
} }
(void)({ const Value t164889 = P15_74951; ({ const Value t164890[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t164889, NM(275), SITE(110773), t164890, uint32_t(1)); }); });
(void)({ const Value t164891 = K_74948; ({ const Value t164892[] = {add(get(q2_74949, NM(78), SITE(110774)), Value(0.5)), add(get(q2_74949, NM(138), SITE(110775)), Value(0.4)), ({ Obj* t164893 = object(4); copyInto(t164893, ({ const Value t164894 = K_74948; ({ const Value t164895[] = {get(q2_74949, NM(140), SITE(110776))}; invoke(t164894, NM(378), SITE(110777), t164895, uint32_t(1)); }); })); t164893->put(NM(144), Value((-1.0))); t164893->put(NM(103), Value(3.0)); t164893->put(NM(143), TX(70)); Value{t164893}; })}; invoke(t164891, NM(156), SITE(110778), t164892, uint32_t(3)); }); });
(void)({ const Value t164896 = P15_74951; ({ const Value t164897[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t164898[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_74952, undefined, t164898, uint32_t(1)); })}; invoke(t164896, NM(112), SITE(110779), t164897, uint32_t(5)); }); });
{ double j_74955 = 0.0;
for (; (j_74955 < 4.0); (j_74955 = (j_74955 + 1.0))) {
{
(void)({ const Value t164900 = P15_74951; ({ const Value t164901[] = {Value(((-1.9) + j_74955)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t164902[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_74952, undefined, t164902, uint32_t(1)); })}; invoke(t164900, NM(112), SITE(110780), t164901, uint32_t(5)); }); });
{ double e_74956 = 0.0;
for (; (e_74956 < 5.0); (e_74956 = (e_74956 + 1.0))) {
(void)({ const Value t164904 = P15_74951; ({ const Value t164905[] = {Value(({ double t164906 = ((-1.76) + j_74955); (t164906 + (e_74956 * 0.13)); })), Value((1.02 + (double(i32(e_74956) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t164907[] = {((j_74955 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_74955 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_74952, undefined, t164907, uint32_t(1)); }), Value(false)}; invoke(t164904, NM(261), SITE(110781), t164905, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t164908 = T5_74950; ({ const Value t164909[] = {Value(1.0)}; invoke(t164908, NM(157), SITE(110782), t164909, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t164910 = K_74948; ({ const Value t164911[] = {Value((num(get(q2_74949, NM(78), SITE(110783))) - 3.0)), get(q2_74949, NM(138), SITE(110784)), ({ Obj* t164912 = object(3); copyInto(t164912, ({ const Value t164913 = K_74948; ({ const Value t164914[] = {add(get(q2_74949, NM(140), SITE(110785)), Value(2.0))}; invoke(t164913, NM(378), SITE(110786), t164914, uint32_t(1)); }); })); t164912->put(NM(144), Value(1.0)); t164912->put(NM(58), TX(717)); Value{t164912}; })}; invoke(t164910, NM(156), SITE(110787), t164911, uint32_t(3)); }); });
}
if (less(get(L3_74953, NM(223), SITE(110788)), Value(0.01), 1)) {
(void)({ const Value t164915[] = {K_74948, P15_74951, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2565, Value(1.0), Value(1.8)}; call(G.lampRow_2548, undefined, t164915, uint32_t(6)); });
}
return undefined;
}
// seaweed 81704
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value K_75606 = c[0]; Value i_75607 = c[1]; Value T5_75608 = c[2]; 
const Value t166727 = K_75606; needObject(t166727); Value c2_75609 = get(t166727, NM(159), SITE(111846));
{ double j_75610 = 0.0;
for (; (j_75610 < 4.0); (j_75610 = (j_75610 + 1.0))) {
{
Value z_75611 = ({ Value t166729 = get(i_75607, NM(138), SITE(111847)); add(t166729, Value((j_75610 * 9.0))); }); double m3_75612 = ({ Value t166730 = get(K_75606, NM(201), SITE(111848)); (num(t166730) / num(add(z_75611, get(K_75606, NM(313), SITE(111849))))); }); Value y_75613 = ({ const Value t166731 = K_75606; ({ const Value t166732[] = {Value(0.0), z_75611}; invoke(t166731, NM(323), SITE(111850), t166732, uint32_t(2)); }); });
(void)({ const Value t166733 = c2_75609; invoke(t166733, NM(179), SITE(111851), nullptr, uint32_t(0)); });
{ double e_75614 = (-14.0);
for (; (e_75614 <= 14.0); (e_75614 = (e_75614 + 1.0))) {
{
Value x_75615 = ({ const Value t166735 = K_75606; ({ const Value t166736[] = {({ Value t166738 = ({ Value t166737 = get(i_75607, NM(78), SITE(111852)); add(t166737, Value((e_75614 * 3.0))); }); add(t166738, Value((double(i32(j_75610) & i32(1.0)) * 1.5))); }), z_75611}; invoke(t166735, NM(322), SITE(111853), t166736, uint32_t(2)); }); });
(void)({ const Value t166739 = c2_75609; ({ const Value t166740[] = {x_75615, y_75613}; invoke(t166739, NM(186), SITE(111854), t166740, uint32_t(2)); }); });
(void)({ const Value t166741 = c2_75609; ({ const Value t166742[] = {x_75615, Value((num(y_75613) - (0.7 * m3_75612)))}; invoke(t166741, NM(185), SITE(111855), t166742, uint32_t(2)); }); });
}
} }
(void)({ const Value t166745 = ({ const Value t166743 = T5_75608; ({ const Value t166744[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t166743, NM(269), SITE(111856), t166744, uint32_t(1)); }); }); set(c2_75609, NM(178), t166745, SITE(111857)); t166745; });
(void)({ const double t166746 = Jmax(0.8, (0.08 * m3_75612)); set(c2_75609, NM(182), Value(t166746), SITE(111858)); t166746; });
(void)({ const Value t166747 = c2_75609; invoke(t166747, NM(183), SITE(111859), nullptr, uint32_t(0)); });
(void)({ const Value t166748 = c2_75609; invoke(t166748, NM(179), SITE(111860), nullptr, uint32_t(0)); });
(void)({ const Value t166749 = c2_75609; ({ const Value t166750[] = {({ const Value t166751 = K_75606; ({ const Value t166752[] = {Value((num(get(i_75607, NM(78), SITE(111861))) - 42.0)), z_75611}; invoke(t166751, NM(322), SITE(111862), t166752, uint32_t(2)); }); }), Value((num(y_75613) - (0.3 * m3_75612)))}; invoke(t166749, NM(186), SITE(111863), t166750, uint32_t(2)); }); });
(void)({ const Value t166753 = c2_75609; ({ const Value t166754[] = {({ const Value t166755 = K_75606; ({ const Value t166756[] = {add(get(i_75607, NM(78), SITE(111864)), Value(42.0)), z_75611}; invoke(t166755, NM(322), SITE(111865), t166756, uint32_t(2)); }); }), Value((num(y_75613) - (0.3 * m3_75612)))}; invoke(t166753, NM(185), SITE(111866), t166754, uint32_t(2)); }); });
(void)({ const Value t166759 = ({ const Value t166757 = T5_75608; ({ const Value t166758[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t166757, NM(269), SITE(111867), t166758, uint32_t(1)); }); }); set(c2_75609, NM(178), t166759, SITE(111868)); t166759; });
(void)({ const double t166760 = Jmax(1.0, (0.24 * m3_75612)); set(c2_75609, NM(182), Value(t166760), SITE(111869)); t166760; });
(void)({ const Value t166761 = c2_75609; invoke(t166761, NM(183), SITE(111870), nullptr, uint32_t(0)); });
if ((less(({ const Value t166762[] = {K_75606, ({ Value t166763 = get(i_75607, NM(136), SITE(111871)); add(t166763, Value(j_75610)); })}; call(G.day10_2398, undefined, t166762, uint32_t(2)); }), Value(0.4), 1) && (m3_75612 > 2.0))) {
{
double X_75616 = ({ double t166764 = (num(get(i_75607, NM(78), SITE(111872))) - 24.0); (t166764 + (j_75610 * 15.0)); }); Value q2_75617 = ({ const Value t166765 = T5_75608; ({ const Value t166766[] = {({ Value t166768 = G.STRONG_2406; element(t166768, Jmod(num(({ double t166767 = (j_75610 * 2.0); add(Value(t166767), get(i_75607, NM(136), SITE(111873))); })), 7.0)); })}; invoke(t166765, NM(269), SITE(111874), t166766, uint32_t(1)); }); }); Value P15_75618 = ({ const Value t166769[] = {K_75606, ({ const Value t166770 = K_75606; ({ const Value t166771[] = {Value(X_75616), z_75611}; invoke(t166770, NM(322), SITE(111875), t166771, uint32_t(2)); }); }), y_75613, Value(m3_75612), get(T5_75608, NM(49), SITE(111876)), Value((truthy(double(i32(j_75610) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2492, undefined, t166769, uint32_t(6)); });
(void)({ const Value t166772 = P15_75618; ({ const Value t166773[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_75617}; invoke(t166772, NM(274), SITE(111877), t166773, uint32_t(2)); }); });
(void)({ const Value t166774 = P15_75618; ({ const Value t166775[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t166776 = T5_75608; ({ const Value t166777[] = {({ Value t166779 = G.STRONG_2406; element(t166779, Jmod(num(({ double t166778 = ((j_75610 * 2.0) + 3.0); add(Value(t166778), get(i_75607, NM(136), SITE(111878))); })), 7.0)); })}; invoke(t166776, NM(269), SITE(111879), t166777, uint32_t(1)); }); })}; invoke(t166774, NM(274), SITE(111880), t166775, uint32_t(2)); }); });
(void)({ const Value t166780 = P15_75618; ({ const Value t166781[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t166782 = T5_75608; ({ const Value t166783[] = {({ Value t166784 = G.STRONG_2406; element(t166784, Jmod((j_75610 + 5.0), 7.0)); })}; invoke(t166782, NM(269), SITE(111881), t166783, uint32_t(1)); }); })}; invoke(t166780, NM(261), SITE(111882), t166781, uint32_t(4)); }); });
(void)({ const Value t166785 = P15_75618; ({ const Value t166786[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t166787 = T5_75608; ({ const Value t166788[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t166787, NM(269), SITE(111883), t166788, uint32_t(1)); }); }), Value(1.2)}; invoke(t166785, NM(275), SITE(111884), t166786, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 82983
Value w12334(const Call& c) { (void)c;     Value r_76090 = c[0]; 
return (less(r_76090, Value(0.44), 0) ? listed({TX(2068), Value(7.0), Value(12.0)}) : (less(r_76090, Value(0.7), 0) ? listed({TX(2069), Value(6.0), Value(10.0)}) : (less(r_76090, Value(0.88), 0) ? listed({TX(8146), Value(9.0), Value(15.0)}) : listed({TX(8155), Value(6.0), Value(10.0)}))));
}
// kind2 83712
Value w12389(const Call& c) { (void)c;     Value K_76225 = c[0]; Value X_76226 = c[1]; 
return get(({ Value t168275 = get(K_76225, NM(399), SITE(112765)); element(t168275, get(({ const Value t168273 = get(K_76225, NM(149), SITE(112766)); ({ const Value t168274[] = {X_76226}; invoke(t168273, NM(117), SITE(112767), t168274, uint32_t(1)); }); }), NM(119), SITE(112768))); }), NM(121), SITE(112769));
}
// r 83943
Value f12419(double n3_76365, Value sd_76347, Box* e_76362) { Globals& G = *now_; 
return ({ const Value t168660[] = {sd_76347, add(Value(300.0), e_76362->v), Value(n3_76365)}; call(G.hash_259, undefined, t168660, uint32_t(3)); });
}
// function 83961
Value w12422(const Call& c) { (void)c;     Value e_76373 = c[0]; 
return Value(less(get(e_76373, NM(223), SITE(112971)), Value(0.4), 0));
}
// function 86766
Value w12646(const Call& c) { (void)c;     Value y_77685 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_77685) * 0.294))), y_77685}), listed({Value((num(y_77685) * 0.294)), y_77685})});
}
// function 87315
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value i_77897 = c[0]; 
return ({ Value t172852 = G.SHORES2_2816; element(t172852, get(i_77897, NM(115), SITE(115550))); });
}
// harvesters 88764
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value K_78597 = c[0]; Value i_78598 = c[1]; Value T5_78599 = c[2]; 
Value P15_78600 = ({ const Value t174999[] = {K_78597, T5_78599}; call(G.P04_2801, undefined, t174999, uint32_t(2)); }); const Value t175000 = T5_78599; needObject(t175000); Value mat5_78601 = get(t175000, NM(269), SITE(116654)); Value r_78602 = get(t175000, NM(157), SITE(116655));
(void)({ const Value t175001 = P15_78600; ({ const Value t175002[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t175003[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_78601, undefined, t175003, uint32_t(1)); })}; invoke(t175001, NM(112), SITE(116656), t175002, uint32_t(5)); }); });
(void)({ const Value t175004 = P15_78600; ({ const Value t175005[] = {listed({({ const Value t175006 = global(NM(174), SITE(116657)); ({ const Value t175007[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12784, "", 2, {}, 2))}; invoke(t175006, NM(130), SITE(116658), t175007, uint32_t(2)); }); })}), ({ const Value t175008[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_78601, undefined, t175008, uint32_t(1)); }), Value(1.4)}; invoke(t175004, NM(275), SITE(116659), t175005, uint32_t(3)); }); });
(void)({ const Value t175009 = P15_78600; ({ const Value t175010[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t175011[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_78601, undefined, t175011, uint32_t(1)); }), Value(false)}; invoke(t175009, NM(274), SITE(116660), t175010, uint32_t(3)); }); });
double u_78603 = (8.0 + (5.0 * std::sin((num(get(K_78597, NM(153), SITE(116661))) * 0.05))));
(void)({ const Value t175012 = P15_78600; ({ const Value t175013[] = {Value((u_78603 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t175014[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78601, undefined, t175014, uint32_t(1)); })}; invoke(t175012, NM(112), SITE(116662), t175013, uint32_t(5)); }); });
(void)({ const Value t175015 = P15_78600; ({ const Value t175016[] = {Value((u_78603 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t175017[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78601, undefined, t175017, uint32_t(1)); })}; invoke(t175015, NM(112), SITE(116663), t175016, uint32_t(5)); }); });
(void)({ const Value t175018 = P15_78600; ({ const Value t175019[] = {Value((u_78603 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t175020[] = {K_78597, Value(0.3)}; call(G.glass_2809, undefined, t175020, uint32_t(2)); })}; invoke(t175018, NM(112), SITE(116664), t175019, uint32_t(5)); }); });
(void)({ const Value t175021 = P15_78600; ({ const Value t175022[] = {listed({listed({Value((u_78603 + 4.0)), Value(0.6)}), listed({Value((u_78603 + 6.6)), Value(0.1)}), listed({Value((u_78603 + 6.2)), Value(2.6)}), listed({Value((u_78603 + 4.0)), Value(3.2)})}), ({ const Value t175023[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78601, undefined, t175023, uint32_t(1)); })}; invoke(t175021, NM(274), SITE(116665), t175022, uint32_t(2)); }); });
(void)({ const Value t175024 = P15_78600; ({ const Value t175025[] = {listed({listed({listed({Value((u_78603 - 3.6)), Value(3.0)}), listed({Value((u_78603 - 9.0)), Value(5.4)})})}), ({ const Value t175026[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78601, undefined, t175026, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78600, NM(264), SITE(116666))))))}; invoke(t175024, NM(275), SITE(116667), t175025, uint32_t(3)); }); });
(void)({ const Value t175027 = P15_78600; ({ const Value t175028[] = {Value((u_78603 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t175029[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_78601, undefined, t175029, uint32_t(1)); })}; invoke(t175027, NM(112), SITE(116668), t175028, uint32_t(5)); }); });
Value s2_78604 = ({ const bool t175032 = less(({ const Value t175030[] = {K_78597}; call(G.season2_2805, undefined, t175030, uint32_t(1)); }), Value(0.2), 1); !t175032 ? Value(t175032) : ({ const Value t175031[] = {K_78597}; call(G.day13_2806, undefined, t175031, uint32_t(1)); }); });
for (Walk t175033(listed({listed({Value((u_78603 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_78603 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t175033.next();) { const Value t175034 = listOf(t175033.now()); Value a2_78607 = element(t175034, 0.0); Value q2_78608 = element(t175034, 1.0);
{
(void)({ const Value t175035 = P15_78600; ({ const Value t175036[] = {Value((num(a2_78607) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t175037[] = {q2_78608}; call(mat5_78601, undefined, t175037, uint32_t(1)); })}; invoke(t175035, NM(112), SITE(116669), t175036, uint32_t(5)); }); });
(void)({ const Value t175038 = P15_78600; ({ const Value t175039[] = {listed({listed({Value((num(a2_78607) - 3.8)), Value(3.5)}), listed({a2_78607, Value(4.4)}), listed({add(a2_78607, Value(3.8)), Value(3.5)})}), ({ const Value t175040[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_78601, undefined, t175040, uint32_t(1)); })}; invoke(t175038, NM(274), SITE(116670), t175039, uint32_t(2)); }); });
for (Walk t175041(listed({Value((-2.0)), Value(2.0)})); t175041.next();) { Value x_78609 = t175041.now();
(void)({ const Value t175042 = P15_78600; ({ const Value t175043[] = {add(a2_78607, x_78609), Value(0.8), Value(0.8), ({ const Value t175044[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_78601, undefined, t175044, uint32_t(1)); })}; invoke(t175042, NM(261), SITE(116671), t175043, uint32_t(4)); }); });
}
}
}
if (truthy(s2_78604)) {
{
{ double e_78610 = 0.0;
for (; (e_78610 < 8.0); (e_78610 = (e_78610 + 1.0))) {
{
Value v_78611 = ({ Value t175046 = get(K_78597, NM(153), SITE(116672)); f61(t175046, 1.6, e_78610, Value(8.0), undefined); });
(void)({ const Value t175047 = P15_78600; ({ const Value t175048[] = {Value(((u_78603 - 9.0) - (num(v_78611) * 2.0))), Value((5.4 - ((num(v_78611) * num(v_78611)) * 1.6))), Value(0.12), ({ const Value t175049[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_78601, undefined, t175049, uint32_t(1)); }), Value(false)}; invoke(t175047, NM(261), SITE(116673), t175048, uint32_t(5)); }); });
}
} }
{ double e_78612 = 0.0;
for (; (e_78612 < 4.0); (e_78612 = (e_78612 + 1.0))) {
(void)({ Value t175060 = get(K_78597, NM(159), SITE(116674)); Value t175061 = ({ const Value t175051 = P15_78600; ({ const Value t175052[] = {Value(((u_78603 + 2.0) - (e_78612 * 3.0)))}; invoke(t175051, NM(113), SITE(116675), t175052, uint32_t(1)); }); }); Value t175062 = ({ const Value t175053 = P15_78600; ({ const Value t175054[] = {Value((1.6 + (e_78612 * 0.4)))}; invoke(t175053, NM(270), SITE(116676), t175054, uint32_t(1)); }); }); double t175063 = ({ double t175055 = (1.4 + (0.5 * e_78612)); (t175055 * num(get(P15_78600, NM(264), SITE(116677)))); }); Value t175064 = ({ const Value t175056 = K_78597; ({ const Value t175057[] = {({ const Value t175058 = get(K_78597, NM(191), SITE(116678)); ({ const Value t175059[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t175058, NM(296), SITE(116679), t175059, uint32_t(1)); }); }), get(get(K_78597, NM(191), SITE(116680)), NM(302), SITE(116681)), Value(0.3)}; invoke(t175056, NM(263), SITE(116682), t175057, uint32_t(3)); }); }); f69(t175060, t175061, t175062, t175063, t175064, Value(0.16), Value(e_78612)); });
} }
}
}
{ double e_78613 = 0.0;
for (; (e_78613 < 7.0); (e_78613 = (e_78613 + 1.0))) {
(void)({ const Value t175066 = K_78597; ({ const Value t175067[] = {TX(8205), Value(({ double t175070 = ({ double t175068 = (num(get(i_78598, NM(78), SITE(116683))) - 30.0); (t175068 + (e_78613 * 4.4)); }); (t175070 + (2.0 * num(({ const Value t175069[] = {Value(e_78613)}; call(r_78602, undefined, t175069, uint32_t(1)); })))); })), Value(({ Value t175072 = get(i_78598, NM(138), SITE(116684)); (num(t175072) - (2.0 * num(({ const Value t175071[] = {Value((e_78613 + 9.0))}; call(r_78602, undefined, t175071, uint32_t(1)); })))); })), made(SHAPE(1683), {Value((less(({ const Value t175073[] = {Value((e_78613 + 20.0))}; call(r_78602, undefined, t175073, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8508)})}; invoke(t175066, NM(986), SITE(116685), t175067, uint32_t(4)); }); });
} }
(void)({ const Value t175074 = K_78597; ({ const Value t175075[] = {made(SHAPE(461), {TX(1889), Value((num(add(get(i_78598, NM(78), SITE(116686)), Value(u_78603))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1093), Value(0.0), Value(1.0), Value(!truthy(s2_78604))}), Value((num(get(i_78598, NM(138), SITE(116687))) - 1.0)), Value(function(w12785, "", 1, {K_78597, i_78598}, 2))}; invoke(t175074, NM(1510), SITE(116688), t175075, uint32_t(3)); }); });
return undefined;
}
// stiltcabin 88996
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K_78751 = c[0]; Value i_78752 = c[1]; Value T5_78753 = c[2]; 
Value P15_78754 = ({ const Value t175576[] = {K_78751, T5_78753}; call(G.P04_2801, undefined, t175576, uint32_t(2)); }); const Value t175577 = T5_78753; needObject(t175577); Value mat5_78755 = get(t175577, NM(269), SITE(116971)); Value r_78756 = get(t175577, NM(157), SITE(116972)); Value wd_78757 = ({ const Value t175578[] = {({ Value t175579 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t175579, Jmod(num(get(i_78752, NM(136), SITE(116973))), 3.0)); })}; call(mat5_78755, undefined, t175578, uint32_t(1)); }); Value tin_78758 = ({ const Value t175580[] = {({ Value t175581 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t175581, Jmod(double(i32(num(get(i_78752, NM(136), SITE(116974)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_78755, undefined, t175580, uint32_t(1)); });
(void)({ const double t175582 = 0.9; set(get(K_78751, NM(159), SITE(116975)), NM(182), Value(t175582), SITE(116976)); t175582; });
(void)({ const Value t175583 = P15_78754; ({ const Value t175584[] = {({ const Value t175585 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t175586[] = {Value(function(w12810, "", 1, {}, 2))}; invoke(t175585, NM(16), SITE(116977), t175586, uint32_t(1)); }); }), wd_78757, Value(Jmax(1.6, (0.3 * num(get(P15_78754, NM(264), SITE(116978))))))}; invoke(t175583, NM(275), SITE(116979), t175584, uint32_t(3)); }); });
(void)({ const Value t175587 = P15_78754; ({ const Value t175588[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_78757}; invoke(t175587, NM(112), SITE(116980), t175588, uint32_t(5)); }); });
(void)({ const Value t175589 = P15_78754; ({ const Value t175590[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_78757}; invoke(t175589, NM(112), SITE(116981), t175590, uint32_t(5)); }); });
if (less(get(P15_78754, NM(264), SITE(116982)), Value(3.0), 1)) {
(void)({ const Value t175591 = P15_78754; ({ const Value t175592[] = {({ const Value t175593[] = {P15_78754, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2841, undefined, t175593, uint32_t(6)); }), ({ const Value t175594[] = {K_78751, Value(0.14)}; call(G.dark2_2803, undefined, t175594, uint32_t(2)); }), Value(0.7)}; invoke(t175591, NM(275), SITE(116983), t175592, uint32_t(3)); }); });
}
(void)({ const Value t175595 = P15_78754; ({ const Value t175596[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_78758}; invoke(t175595, NM(274), SITE(116984), t175596, uint32_t(2)); }); });
(void)({ const Value t175597 = P15_78754; ({ const Value t175598[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_78757, Value(1.5)}; invoke(t175597, NM(275), SITE(116985), t175598, uint32_t(3)); }); });
for (Walk t175599(listed({Value((-4.8)), Value(1.4)})); t175599.next();) { Value x_78760 = t175599.now();
(void)({ const Value t175600 = P15_78754; ({ const Value t175601[] = {x_78760, Value(3.2), Value(1.4), Value(1.2), ({ const Value t175602[] = {K_78751, ({ const Value t175603[] = {add(x_78760, Value(9.0))}; call(r_78756, undefined, t175603, uint32_t(1)); })}; call(G.pane3_2491, undefined, t175602, uint32_t(2)); })}; invoke(t175600, NM(112), SITE(116986), t175601, uint32_t(5)); }); });
}
(void)({ const Value t175604 = P15_78754; ({ const Value t175605[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t175606[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_78755, undefined, t175606, uint32_t(1)); })}; invoke(t175604, NM(112), SITE(116987), t175605, uint32_t(5)); }); });
(void)({ const Value t175607 = P15_78754; ({ const Value t175608[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t175609[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_78755, undefined, t175609, uint32_t(1)); })}; invoke(t175607, NM(512), SITE(116988), t175608, uint32_t(3)); }); });
(void)({ const Value t175610 = P15_78754; ({ const Value t175611[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_78757, Value(Jmax(1.5, (0.3 * num(get(P15_78754, NM(264), SITE(116989))))))}; invoke(t175610, NM(275), SITE(116990), t175611, uint32_t(3)); }); });
(void)({ const Value t175612[] = {K_78751, P15_78754, Value((-21.0)), Value(5.0), ({ const Value t175613[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_78755, undefined, t175613, uint32_t(1)); }), made(SHAPE(516), {Value(0.5)})}; call(G.boat2_2724, undefined, t175612, uint32_t(6)); });
(void)({ const Value t175614[] = {K_78751, P15_78754, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2794, Value(1.0), Value(4.0)}; call(G.lampRow_2548, undefined, t175614, uint32_t(6)); });
if (less(get(get(K_78751, NM(191), SITE(116991)), NM(223), SITE(116992)), Value(0.02), 1)) {
{
(void)({ Value t175618 = get(K_78751, NM(159), SITE(116996)); ({ const Value t175617 = ({ const Value t175615 = K_78751; ({ const Value t175616[] = {G.WARM18_2794, Value((0.14 * num(get(get(K_78751, NM(191), SITE(116993)), NM(223), SITE(116994)))))}; invoke(t175615, NM(262), SITE(116995), t175616, uint32_t(2)); }); }); set(t175618, NM(27), t175617, SITE(116997)); t175617; }); });
(void)({ const Value t175619 = get(K_78751, NM(159), SITE(116998)); ({ const Value t175620[] = {({ const Value t175621 = P15_78754; ({ const Value t175622[] = {Value(3.6)}; invoke(t175621, NM(113), SITE(116999), t175622, uint32_t(1)); }); }), ({ const Value t175623 = P15_78754; ({ const Value t175624[] = {Value(0.0)}; invoke(t175623, NM(270), SITE(117000), t175624, uint32_t(1)); }); }), Value((2.0 * num(get(P15_78754, NM(264), SITE(117001))))), Value((3.0 * num(get(P15_78754, NM(264), SITE(117002)))))}; invoke(t175619, NM(46), SITE(117003), t175620, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t175627 = less(({ const Value t175625[] = {Value(3.0)}; call(r_78756, undefined, t175625, uint32_t(1)); }), Value(0.7), 0); !t175627 ? Value(t175627) : ({ const Value t175626[] = {K_78751}; call(G.day13_2806, undefined, t175626, uint32_t(1)); }); }))) {
{
(void)({ const Value t175628[] = {K_78751, P15_78754, Value((-15.6)), Value(0.6), ({ const Value t175629[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_78755, undefined, t175629, uint32_t(1)); }), ({ const Value t175630[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_78755, undefined, t175630, uint32_t(1)); })}; call(G.body_2811, undefined, t175628, uint32_t(6)); });
(void)({ const Value t175631 = P15_78754; ({ const Value t175632[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t175633[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_78755, undefined, t175633, uint32_t(1)); }), Value(0.9)}; invoke(t175631, NM(275), SITE(117004), t175632, uint32_t(3)); }); });
}
}
for (Walk t175634(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t175634.next();) { const Value t175635 = listOf(t175634.now()); Value x_78761 = element(t175635, 0.0); Value h4_78762 = element(t175635, 1.0);
(void)({ double t175637 = double(i32(num(add(get(i_78752, NM(136), SITE(117005)), x_78761))) & i32(1023.0)); f3055(K_78751, P15_78754, x_78761, h4_78762, Value(t175637), ({ const Value t175636[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_78755, undefined, t175636, uint32_t(1)); }), TX(8551)); });
}
return undefined;
}
// function 89476
Value w12860(const Call& c) { Globals& G = *now_; (void)c;   const Value X_79066 = c.fn->held_()[0]; const Value w_79067 = c.fn->held_()[1];  Value q2_79068 = c[0]; 
return ({ const Value t176446 = ({ const bool t176443 = equal(get(q2_79068, NM(57), SITE(117450)), TX(204)); !t176443 ? Value(t176443) : ({ Value t176442 = G.ROOM8_2861; element(t176442, get(q2_79068, NM(115), SITE(117451))); }); }); !truthy(t176446) ? t176446 : Value(({ double t176445 = std::fabs((num(X_79066) - num(get(q2_79068, NM(78), SITE(117452))))); less(Value(t176445), add(({ Value t176444 = G.ROOM8_2861; element(t176444, get(q2_79068, NM(115), SITE(117453))); }), w_79067), 0); })); });
}
// function 89677
Value w12881(const Call& c) { (void)c;   const double a2_79149 = num(c.fn->held_()[0]);  Value __79155 = c[0]; Value e_79156 = c[1]; 
return listed({listed({Value(((a2_79149 + 6.5) + (num(e_79156) * 6.5))), Value(4.0)}), listed({Value(((a2_79149 + 6.5) + (num(e_79156) * 6.5))), Value(31.0)})});
}
// keys2 89755
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value X_79187 = c[0]; Value z_79188 = c[1]; Value base10_79189 = c[2]; Value k_79190 = c[3]; Value sd_79191 = c[4]; Value w_79192 = c[5]; Value land2_79193 = c[6]; 
Value d_79194 = ({ const Value t176738 = land2_79193; ({ const Value t176739[] = {X_79187, z_79188}; invoke(t176738, NM(332), SITE(117628), t176739, uint32_t(2)); }); }); Value n3_79195 = ({ const Value t176740[] = {sd_79191, k_79190, X_79187, Value(((num(z_79188) * 0.42) + 230.0)), Value(((num(z_79188) * 0.15) + 70.0)), Value(((num(z_79188) * 0.05) + 22.0))}; call(G.N32_2881, undefined, t176740, uint32_t(6)); });
(void)({ const Value t176741 = land2_79193; ({ const Value t176742[] = {X_79187, Value(1000000000.0), Value(0.0)}; invoke(t176741, NM(367), SITE(117629), t176742, uint32_t(3)); }); });
Value end_79196 = ({ const Value t176743[] = {land2_79193, X_79187, Value((50.0 + (60.0 * num(({ const Value t176744[] = {({ const Value t176745[] = {sd_79191, Value(1620.0), Value((num(X_79187) / 620.0))}; call(G.noise_260, undefined, t176745, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_258, undefined, t176744, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2814, undefined, t176743, uint32_t(4)); });
if (less(z_79188, end_79196, 0)) {
{
Value h4_79197 = ({ Value t176748 = ({ const Value t176746[] = {Value((num(base10_79189) - 0.5)), Value(Jmax(1.1, (num(base10_79189) - 3.4))), ({ const Value t176747[] = {z_79188, Value(40.0), Value(58.0)}; call(G.ease_258, undefined, t176747, uint32_t(3)); })}; call(G.mix3_256, undefined, t176746, uint32_t(3)); }); add(t176748, Value((0.15 * num(n3_79195)))); });
return (less(d_79194, Value(0.0), 1) ? Value(Jmin(num(h4_79197), (num(base10_79189) - num(d_79194)))) : h4_79197);
}
}
return Value(((less(z_79188, Value(200.0), 1) && less(({ const Value t176749[] = {sd_79191, k_79190, X_79187, z_79188, Value(0.34)}; call(G.key_2882, undefined, t176749, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// airNow 91034
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value w_79397 = c[0]; Value s2_79398 = c[1]; 
return f3142(w_79397, s2_79398, G.airAt_2927);
}
// charHall 91579
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value w_79761 = c[0]; Value t_79762 = c[1]; Value h4_79763 = c[2]; 
return (equal(get(h4_79763, NM(57), SITE(118182)), TX(188)) ? ({ const Value t177655[] = {w_79761, t_79762}; call(G.charOf_2964, undefined, t177655, uint32_t(2)); }) : (equal(get(h4_79763, NM(57), SITE(118181)), TX(213)) ? (less(({ const Value t177656[] = {get(h4_79763, NM(136), SITE(118179)), Value(7901.0)}; call(G.hash_259, undefined, t177656, uint32_t(2)); }), Value(0.5), 0) ? TX(218) : TX(8639)) : get(h4_79763, NM(57), SITE(118180))));
}
// boatup 92216
Value w13128(const Call& c) { (void)c;     Value E2_80141 = c[0]; 
(void)({ const Value t178585 = E2_80141; ({ const Value t178586[] = {TX(8685), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_80141, NM(140), SITE(118675)))) & i32(3.0)))}; invoke(t178585, NM(476), SITE(118676), t178586, uint32_t(6)); }); });
if (less(get(E2_80141, NM(963), SITE(118677)), Value(0.3), 1)) {
(void)({ const Value t178587 = E2_80141; ({ const Value t178588[] = {Value(1.0), Value((-1.6)), made(SHAPE(1898), {TX(212), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t178587, NM(949), SITE(118678), t178588, uint32_t(5)); }); });
}
return undefined;
}
// lander 96591
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K_81100 = c[0]; Value i_81101 = c[1]; Value T5_81102 = c[2]; 
Value P15_81103 = ({ const Value t180954[] = {K_81100, i_81101, T5_81102}; call(G.begin2_3158, undefined, t180954, uint32_t(3)); }); Value mat5_81104 = ({ const Value t180955[] = {K_81100, T5_81102}; call(G.matOf_3175, undefined, t180955, uint32_t(2)); }); const Value t180956 = K_81100; needObject(t180956); Value c2_81105 = get(t180956, NM(159), SITE(120105)); Value r_81106 = get(T5_81102, NM(157), SITE(120106));
(void)({ const Value t180957 = P15_81103; ({ const Value t180958[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t180957, NM(275), SITE(120107), t180958, uint32_t(3)); }); });
for (Walk t180959(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t180959.next();) { Value x_81107 = t180959.now();
(void)({ const Value t180960 = P15_81103; ({ const Value t180961[] = {listed({listed({Value((num(x_81107) - 0.5)), Value(0.12)}), listed({add(x_81107, Value(0.5)), Value(0.12)}), listed({add(x_81107, Value(0.3)), Value(0.0)}), listed({Value((num(x_81107) - 0.3)), Value(0.0)})}), ({ const Value t180962[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_81104, undefined, t180962, uint32_t(1)); })}; invoke(t180960, NM(274), SITE(120108), t180961, uint32_t(2)); }); });
}
(void)({ const Value t180963 = P15_81103; ({ const Value t180964[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t180965[] = {G.GOLD3_3156}; call(mat5_81104, undefined, t180965, uint32_t(1)); })}; invoke(t180963, NM(274), SITE(120109), t180964, uint32_t(2)); }); });
(void)({ const Value t180966 = P15_81103; ({ const Value t180967[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t180968 = T5_81102; ({ const Value t180969[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t180968, NM(269), SITE(120110), t180969, uint32_t(1)); }); }), Value(0.8)}; invoke(t180966, NM(275), SITE(120111), t180967, uint32_t(3)); }); });
(void)({ const Value t180970 = P15_81103; ({ const Value t180971[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t180972[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_81104, undefined, t180972, uint32_t(1)); })}; invoke(t180970, NM(274), SITE(120112), t180971, uint32_t(2)); }); });
(void)({ const Value t180973 = P15_81103; ({ const Value t180974[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t180975[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_81104, undefined, t180975, uint32_t(1)); })}; invoke(t180973, NM(274), SITE(120113), t180974, uint32_t(2)); }); });
(void)({ const Value t180976 = P15_81103; ({ const Value t180977[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t180978[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81104, undefined, t180978, uint32_t(1)); })}; invoke(t180976, NM(274), SITE(120114), t180977, uint32_t(2)); }); });
(void)({ const Value t180979 = P15_81103; ({ const Value t180980[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t180981[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81104, undefined, t180981, uint32_t(1)); })}; invoke(t180979, NM(274), SITE(120115), t180980, uint32_t(2)); }); });
(void)({ const Value t180982 = P15_81103; ({ const Value t180983[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t180982, NM(275), SITE(120116), t180983, uint32_t(1)); }); });
(void)({ const Value t180984 = P15_81103; ({ const Value t180985[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t180986[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_81104, undefined, t180986, uint32_t(1)); }), Value(true)}; invoke(t180984, NM(261), SITE(120117), t180985, uint32_t(5)); }); });
if (less(({ const Value t180987[] = {Value(1.0)}; call(r_81106, undefined, t180987, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t180988 = G.littles11_3180; ({ const Value t180989[] = {K_81100, made(SHAPE(1944), {Value(function(w13360, "r", 1, {r_81106}, 2)), get(i_81101, NM(136), SITE(120118))}), made(SHAPE(1945), {({ const Value t180990 = P15_81103; ({ const Value t180991[] = {Value(9.0)}; invoke(t180990, NM(113), SITE(120119), t180991, uint32_t(1)); }); }), ({ const Value t180992 = P15_81103; ({ const Value t180993[] = {Value(0.0)}; invoke(t180992, NM(270), SITE(120120), t180993, uint32_t(1)); }); }), get(P15_81103, NM(264), SITE(120121)), get(T5_81102, NM(49), SITE(120122))})}; invoke(t180988, NM(3132), SITE(120123), t180989, uint32_t(3)); }); });
}
for (Walk t180994(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t180994.next();) { const Value t180995 = listOf(t180994.now()); Value x_81109 = element(t180995, 0.0); Value s2_81110 = element(t180995, 1.0);
(void)({ const Value t180996[] = {K_81100, add(get(i_81101, NM(78), SITE(120124)), x_81109), ({ Value t180997 = get(i_81101, NM(138), SITE(120125)); add(t180997, Value((less(x_81109, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t180998 = object(2); t180998->put(NM(144), Value((truthy(double(i32(num(s2_81110)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t180998, ({ const Value t180999[] = {K_81100, get(i_81101, NM(78), SITE(120126)), add(Value(Jmod(num(get(i_81101, NM(136), SITE(120127))), 7.0)), s2_81110)}; call(G.leap2_3169, undefined, t180999, uint32_t(3)); })); Value{t180998}; })}; call(G.who_3168, undefined, t180996, uint32_t(4)); });
}
(void)({ c2_81105; undefined; });
return undefined;
}
// species 97243
Value w13421(const Call& c) { (void)c;      
return listed({TX(8727), Value(0.7), Value(3.4)});
}
// JF 97473
Value w13428(const Call& c) { (void)c;     Value px3_81522 = c[0]; Value t182042 = c[1]; if (t182042.undef()) t182042 = Value(700.0); Value w_81523 = t182042; 
return glue({w_81523, TX(231), Value(Jmax(1.0, (Jround((num(px3_81522) * 2.0)) / 2.0))), TX(8729)});
}
// wisteria 97495
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value d_81550 = c[0]; 
return ({ const Value t182071[] = {d_81550, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3216, undefined, t182071, uint32_t(5)); });
}
// W9 98485
Value f13538(double a2_82132, double b_82133, Value K_82110) { Globals& G = *now_; 
return ({ const Value t183069[] = {K_82110, Value(a2_82132), Value(b_82133)}; call(G.windows2_3225, undefined, t183069, uint32_t(3)); });
}
// quay3 100354
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K_82410 = c[0]; Value P15_82411 = c[1]; Value w_82412 = c[2]; Value T5_82413 = c[3]; Value s2_82414 = c[4]; 
(void)({ const Value t183510 = P15_82411; ({ const Value t183511[] = {Value((-num(w_82412))), Value((-9.0)), Value((2.0 * num(w_82412))), Value(11.0), ({ const Value t183512 = T5_82413; ({ const Value t183513[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t183512, NM(269), SITE(121414), t183513, uint32_t(1)); }); })}; invoke(t183510, NM(112), SITE(121415), t183511, uint32_t(5)); }); });
(void)({ const Value t183514 = P15_82411; ({ const Value t183515[] = {Value((-num(w_82412))), Value(0.6), Value((2.0 * num(w_82412))), Value(1.6), ({ const Value t183516 = T5_82413; ({ const Value t183517[] = {(equal(s2_82414, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t183516, NM(269), SITE(121416), t183517, uint32_t(1)); }); }), Value(false)}; invoke(t183514, NM(112), SITE(121417), t183515, uint32_t(6)); }); });
if (!equal(s2_82414, ({ 0.0; undefined; }))) {
{
{ double e_82415 = 0.0;
for (; (e_82415 < 14.0); (e_82415 = (e_82415 + 1.0))) {
if ((std::fabs((e_82415 - 6.5)) > 2.4)) {
(void)({ const Value t183519[] = {K_82410, P15_82411, Value(({ double t183521 = ((-num(w_82412)) + 8.0); (t183521 + (({ double t183520 = e_82415; (t183520 * ((2.0 * num(w_82412)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t183522[] = {s2_82414, Value(e_82415)}; call(G.hash_259, undefined, t183522, uint32_t(2)); }))))), TX(2344), Value(Jmod(e_82415, 6.0)), null, Value(1.6)}; call(G.grow2_3265, undefined, t183519, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// line3 100584
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K_82416 = c[0]; Value i_82417 = c[1]; Value T5_82418 = c[2]; Value low9_82419 = c[3]; 
Value P15_82420 = ({ const Value t183523[] = {K_82416, T5_82418}; call(G.at7_3331, undefined, t183523, uint32_t(2)); }); Value m3_82421 = get(T5_82418, NM(264), SITE(121418)); const Value t183524 = K_82416; needObject(t183524); Value c2_82422 = get(t183524, NM(159), SITE(121419)); Value L3_82423 = get(t183524, NM(191), SITE(121420)); double H6_82424 = 9.5; double A3_82425 = 1500.0; Value f3_82426 = get(T5_82418, NM(269), SITE(121421)); double P05_82427 = Jmax((-A3_82425), (truthy(get(P15_82420, NM(3152), SITE(121425))) ? 0.0 : ((({ Value t183525 = get(get(K_82416, NM(112), SITE(121422)), NM(7), SITE(121423)); (num(t183525) - num(get(T5_82418, NM(113), SITE(121424)))); }) / num(m3_82421)) - 30.0))); double P1_82428 = Jmin(A3_82425, ((({ Value t183526 = get(K_82416, NM(326), SITE(121426)); (num(t183526) - num(get(T5_82418, NM(113), SITE(121427)))); }) / num(m3_82421)) + 30.0));
if ((P1_82428 > P05_82427)) {
{
(void)({ const Value t183527 = c2_82422; invoke(t183527, NM(179), SITE(121428), nullptr, uint32_t(0)); });
{ double e_82431 = std::floor((P05_82427 / 25.0));
for (; (e_82431 <= (P1_82428 / 25.0)); (e_82431 = (e_82431 + 1.0))) {
(void)({ const Value t183529 = c2_82422; ({ const Value t183530[] = {({ const Value t183531 = P15_82420; ({ const Value t183532[] = {Value(((e_82431 * 25.0) - 1.6))}; invoke(t183531, NM(113), SITE(121429), t183532, uint32_t(1)); }); }), ({ const Value t183533 = P15_82420; ({ const Value t183534[] = {Value((H6_82424 - 1.8))}; invoke(t183533, NM(270), SITE(121430), t183534, uint32_t(1)); }); }), Value((3.2 * num(m3_82421))), Value((((H6_82424 - 1.8) - num(({ const Value t183535[] = {Value((e_82431 * 25.0))}; call(low9_82419, undefined, t183535, uint32_t(1)); }))) * num(m3_82421)))}; invoke(t183529, NM(244), SITE(121431), t183530, uint32_t(4)); }); });
} }
(void)({ const Value t183537 = ({ const Value t183536[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_82426, undefined, t183536, uint32_t(1)); }); set(c2_82422, NM(27), t183537, SITE(121432)); t183537; });
(void)({ const Value t183538 = c2_82422; invoke(t183538, NM(181), SITE(121433), nullptr, uint32_t(0)); });
(void)({ const Value t183539 = P15_82420; ({ const Value t183540[] = {Value(P05_82427), Value((H6_82424 - 1.9)), Value((P1_82428 - P05_82427)), Value(1.9), ({ const Value t183541[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_82426, undefined, t183541, uint32_t(1)); }), Value(false)}; invoke(t183539, NM(112), SITE(121434), t183540, uint32_t(6)); }); });
(void)({ const Value t183542 = P15_82420; ({ const Value t183543[] = {Value(P05_82427), Value(H6_82424), Value((P1_82428 - P05_82427)), Value(1.1), ({ const Value t183544[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_82426, undefined, t183544, uint32_t(1)); }), Value(false)}; invoke(t183542, NM(112), SITE(121435), t183543, uint32_t(6)); }); });
(void)({ const Value t183545 = P15_82420; ({ const Value t183546[] = {listed({listed({listed({Value(P05_82427), Value((H6_82424 + 1.1))}), listed({Value(P1_82428), Value((H6_82424 + 1.1))})}), listed({listed({Value(P05_82427), Value((H6_82424 - 1.9))}), listed({Value(P1_82428), Value((H6_82424 - 1.9))})})}), get(T5_82418, NM(49), SITE(121436)), Value(0.8)}; invoke(t183545, NM(275), SITE(121437), t183546, uint32_t(3)); }); });
Value po_82429 = Value(array());
{ double e_82432 = std::floor((P05_82427 / 50.0));
for (; (e_82432 <= (P1_82428 / 50.0)); (e_82432 = (e_82432 + 1.0))) {
(void)({ const Value t183548 = po_82429; ({ const Value t183549[] = {listed({listed({Value((e_82432 * 50.0)), Value((H6_82424 + 1.0))}), listed({Value((e_82432 * 50.0)), Value((H6_82424 + 7.6))}), listed({Value(((e_82432 * 50.0) + 3.0)), Value((H6_82424 + 7.4))})})}; invoke(t183548, NM(2), SITE(121438), t183549, uint32_t(1)); }); });
} }
(void)({ const Value t183550 = P15_82420; ({ const Value t183551[] = {po_82429, ({ const Value t183552[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_82426, undefined, t183552, uint32_t(1)); }), Value(1.0)}; invoke(t183550, NM(275), SITE(121439), t183551, uint32_t(3)); }); });
(void)({ const Value t183553 = P15_82420; ({ const Value t183554[] = {listed({listed({listed({Value(P05_82427), Value((H6_82424 + 6.6))}), listed({Value(P1_82428), Value((H6_82424 + 6.6))})}), listed({listed({Value(P05_82427), Value((H6_82424 + 7.6))}), listed({Value(P1_82428), Value((H6_82424 + 7.6))})})}), get(T5_82418, NM(49), SITE(121440)), Value(0.5)}; invoke(t183553, NM(275), SITE(121441), t183554, uint32_t(3)); }); });
Value t_82430 = f66(i_82417, get(K_82416, NM(153), SITE(121442)));
if (truthy(t_82430)) {
{
Value d_82433 = get(t_82430, NM(144), SITE(121443)); double x_82434 = ({ Value t183555 = get(t_82430, NM(7), SITE(121444)); (num(t183555) - num(get(i_82417, NM(78), SITE(121445)))); }); Value L__82435 = get(t_82430, NM(59), SITE(121446)); double a2_82436 = (less(d_82433, Value(0.0), 1) ? (x_82434 - num(L__82435)) : x_82434); Value b_82437 = (less(d_82433, Value(0.0), 1) ? Value(x_82434) : add(Value(x_82434), L__82435)); double a1_82438 = Jmax(a2_82436, P05_82427); double b1_82439 = Jmin(num(b_82437), P1_82428);
if ((b1_82439 > a1_82438)) {
{
double N8_82440 = 13.0; Value w_82441 = ({ const Value t183556[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_82426, undefined, t183556, uint32_t(1)); }); Value body3_82442 = listed({listed({Value((a2_82436 + (less(d_82433, Value(0.0), 1) ? 0.0 : N8_82440))), Value((H6_82424 + 4.4))}), listed({Value((num(b_82437) - (less(d_82433, Value(0.0), 1) ? N8_82440 : 0.0))), Value((H6_82424 + 4.4))})});
(void)({ const Value t183557 = c2_82422; invoke(t183557, NM(35), SITE(121447), nullptr, uint32_t(0)); });
(void)({ const Value t183558 = c2_82422; invoke(t183558, NM(179), SITE(121448), nullptr, uint32_t(0)); });
(void)({ const Value t183559 = c2_82422; ({ const Value t183560[] = {({ const Value t183561 = P15_82420; ({ const Value t183562[] = {Value(P05_82427)}; invoke(t183561, NM(113), SITE(121449), t183562, uint32_t(1)); }); }), Value(0.0), Value(((P1_82428 - P05_82427) * num(m3_82421))), Value(9999.0)}; invoke(t183559, NM(244), SITE(121450), t183560, uint32_t(4)); }); });
(void)({ const Value t183563 = c2_82422; invoke(t183563, NM(316), SITE(121451), nullptr, uint32_t(0)); });

(void)({ const Value t183564 = P15_82420; ({ const Value t183565[] = {element(element(body3_82442, 0.0), 0.0), Value((H6_82424 + 0.9)), Value(({ Value t183566 = element(element(body3_82442, 1.0), 0.0); (num(t183566) - num(element(element(body3_82442, 0.0), 0.0))); })), Value(3.5), w_82441, Value(false)}; invoke(t183564, NM(112), SITE(121452), t183565, uint32_t(6)); }); });
(void)f13599((num(b_82437) - N8_82440), 1.0, P15_82420, H6_82424, N8_82440, w_82441);
(void)f13599((a2_82436 + N8_82440), (-1.0), P15_82420, H6_82424, N8_82440, w_82441);
(void)({ const Value t183567 = P15_82420; ({ const Value t183568[] = {Value((a2_82436 + 3.0)), Value((H6_82424 + 1.5)), Value((num(L__82435) - 6.0)), Value(0.5), ({ const Value t183569[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_82426, undefined, t183569, uint32_t(1)); }), Value(false)}; invoke(t183567, NM(112), SITE(121453), t183568, uint32_t(6)); }); });
(void)({ const Value t183570 = c2_82422; invoke(t183570, NM(179), SITE(121454), nullptr, uint32_t(0)); });
{ double q2_82447 = std::floor((a1_82438 / 1.3));
for (; (q2_82447 <= (b1_82439 / 1.3)); (q2_82447 = (q2_82447 + 1.0))) {
{
double X_82448 = (q2_82447 * 1.3);
if ((((X_82448 > (a2_82436 + (N8_82440 * 0.8))) && (X_82448 < (num(b_82437) - (N8_82440 * 0.8)))) && (std::fabs(Jmod((X_82448 - a2_82436), 25.0)) > 2.4))) {
(void)({ const Value t183572 = c2_82422; ({ const Value t183573[] = {({ const Value t183574 = P15_82420; ({ const Value t183575[] = {Value(X_82448)}; invoke(t183574, NM(113), SITE(121455), t183575, uint32_t(1)); }); }), ({ const Value t183576 = P15_82420; ({ const Value t183577[] = {Value((H6_82424 + 3.5))}; invoke(t183576, NM(270), SITE(121456), t183577, uint32_t(1)); }); }), Value((0.75 * num(m3_82421))), Value(Jmax(1.0, (0.75 * num(m3_82421))))}; invoke(t183572, NM(244), SITE(121457), t183573, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t183585 = ({ const Value t183578 = K_82416; ({ const Value t183579[] = {({ const Value t183580 = K_82416; ({ const Value t183581[] = {({ const Value t183582 = L3_82423; ({ const Value t183583[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t183582, NM(296), SITE(121458), t183583, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t183584[] = {K_82416}; call(G.eve3_3224, undefined, t183584, uint32_t(1)); })}; invoke(t183580, NM(263), SITE(121459), t183581, uint32_t(3)); }); })}; invoke(t183578, NM(262), SITE(121460), t183579, uint32_t(1)); }); }); set(c2_82422, NM(27), t183585, SITE(121461)); t183585; });
(void)({ const Value t183586 = c2_82422; invoke(t183586, NM(181), SITE(121462), nullptr, uint32_t(0)); });
double hx7_82444 = (less(d_82433, Value(0.0), 1) ? (num(b_82437) - 2.0) : (a2_82436 + 2.0));
if (less(({ const Value t183587[] = {K_82416}; call(G.eve3_3224, undefined, t183587, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183588[] = {K_82416, ({ const Value t183589 = P15_82420; ({ const Value t183590[] = {Value(hx7_82444)}; invoke(t183589, NM(113), SITE(121463), t183590, uint32_t(1)); }); }), ({ const Value t183591 = P15_82420; ({ const Value t183592[] = {Value((H6_82424 + 1.7))}; invoke(t183591, NM(270), SITE(121464), t183592, uint32_t(1)); }); }), Value((9.0 * num(m3_82421))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t183593[] = {K_82416}; call(G.eve3_3224, undefined, t183593, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t183588, uint32_t(6)); });
}
(void)({ const Value t183594 = c2_82422; invoke(t183594, NM(40), SITE(121465), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t183595(listed({Value((-1.0)), Value(1.0)})); t183595.next();) { Value e_82449 = t183595.now();
if ((({ Value t183599 = ({ const Value t183596 = P15_82420; ({ const Value t183597[] = {Value((num(e_82449) * A3_82425))}; invoke(t183596, NM(113), SITE(121466), t183597, uint32_t(1)); }); }); less(t183599, Value(({ Value t183598 = get(get(K_82416, NM(112), SITE(121467)), NM(7), SITE(121468)); (num(t183598) - (90.0 * num(m3_82421))); })), 1); }) && ({ Value t183603 = ({ const Value t183600 = P15_82420; ({ const Value t183601[] = {Value((num(e_82449) * A3_82425))}; invoke(t183600, NM(113), SITE(121469), t183601, uint32_t(1)); }); }); less(t183603, ({ Value t183602 = get(K_82416, NM(326), SITE(121470)); add(t183602, Value((90.0 * num(m3_82421)))); }), 0); }))) {
{
double y02_82450 = ({ Value t183606 = ({ const Value t183604[] = {Value(((num(e_82449) * A3_82425) - 60.0))}; call(low9_82419, undefined, t183604, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t183606)), num(({ const Value t183605[] = {Value(((num(e_82449) * A3_82425) + 60.0))}; call(low9_82419, undefined, t183605, uint32_t(1)); }))); });
(void)({ const Value t183607 = P15_82420; ({ const Value t183608[] = {listed({listed({Value(((num(e_82449) * A3_82425) - 60.0)), Value(y02_82450)}), listed({Value(((num(e_82449) * A3_82425) - 46.0)), Value(14.0), Value(((num(e_82449) * A3_82425) - 20.0)), Value(22.0)}), listed({Value((num(e_82449) * A3_82425)), Value(30.0), Value(((num(e_82449) * A3_82425) + 24.0)), Value(21.0)}), listed({Value(((num(e_82449) * A3_82425) + 50.0)), Value(14.0), Value(((num(e_82449) * A3_82425) + 62.0)), Value(y02_82450)})}), ({ const Value t183609[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_82426, undefined, t183609, uint32_t(1)); })}; invoke(t183607, NM(512), SITE(121471), t183608, uint32_t(2)); }); });
(void)({ const Value t183610 = P15_82420; ({ const Value t183611[] = {listed({listed({Value((({ double t183612 = (num(e_82449) * A3_82425); (t183612 - (num(e_82449) * 34.0)); }) - 5.0)), Value((H6_82424 - 0.5))}), listed({Value((({ double t183613 = (num(e_82449) * A3_82425); (t183613 - (num(e_82449) * 34.0)); }) - 5.0)), Value((H6_82424 + 5.0))}), listed({Value(({ double t183614 = (num(e_82449) * A3_82425); (t183614 - (num(e_82449) * 34.0)); })), Value((H6_82424 + 7.4))}), listed({Value((({ double t183615 = (num(e_82449) * A3_82425); (t183615 - (num(e_82449) * 34.0)); }) + 5.0)), Value((H6_82424 + 5.0))}), listed({Value((({ double t183616 = (num(e_82449) * A3_82425); (t183616 - (num(e_82449) * 34.0)); }) + 5.0)), Value((H6_82424 - 0.5))})}), ({ const Value t183617[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_82426, undefined, t183617, uint32_t(1)); })}; invoke(t183610, NM(274), SITE(121472), t183611, uint32_t(2)); }); });
{ double k_82451 = 0.0;
for (; (k_82451 < 16.0); (k_82451 = (k_82451 + 1.0))) {
(void)({ const Value t183619[] = {K_82416, P15_82420, Value(({ double t183620 = ((num(e_82449) * A3_82425) - 54.0); (t183620 + (k_82451 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t183621 = T5_82418; ({ const Value t183622[] = {Value((50.0 + k_82451))}; invoke(t183621, NM(157), SITE(121473), t183622, uint32_t(1)); }); }))))), (truthy(Jmod(k_82451, 3.0)) ? TX(2413) : TX(8731)), ({ const Value t183623[] = {({ Value t183624 = get(i_82417, NM(136), SITE(121474)); add(t183624, Value(k_82451)); }), Value(6.0)}; call(G.mod2_3278, undefined, t183623, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_82451 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3265, undefined, t183619, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// sobaya 100717
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K_82515 = c[0]; Value i_82516 = c[1]; Value T5_82517 = c[2]; 
Value P15_82518 = ({ const Value t183807[] = {K_82515, T5_82517}; call(G.at7_3331, undefined, t183807, uint32_t(2)); }); Value f3_82519 = ({ const Value t183808[] = {K_82515}; call(G.near6_2489, undefined, t183808, uint32_t(1)); }); Value s2_82520 = get(i_82516, NM(136), SITE(121599)); Value wood4_82521 = ({ const Value t183809[] = {({ Value t183811 = G.WOOD4_3320; element(t183811, ({ const Value t183810[] = {s2_82520, Value(3.0)}; call(G.mod2_3278, undefined, t183810, uint32_t(2)); })); })}; call(f3_82519, undefined, t183809, uint32_t(1)); }); Value t_82522 = ({ const Value t183812[] = {K_82515}; call(G.hourOf_3213, undefined, t183812, uint32_t(1)); }); bool open11_82523 = (less(t_82522, Value(10.5), 1) && less(t_82522, Value(20.5), 0));
(void)({ const Value t183813 = P15_82518; ({ const Value t183814[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t183815[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_82519, undefined, t183815, uint32_t(1)); })}; invoke(t183813, NM(112), SITE(121600), t183814, uint32_t(5)); }); });
(void)({ const Value t183816[] = {K_82515, P15_82518, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_82521, s2_82520}; call(G.lattice2_3324, undefined, t183816, uint32_t(8)); });
(void)({ const Value t183817[] = {K_82515, P15_82518, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_82521, add(s2_82520, Value(1.0))}; call(G.lattice2_3324, undefined, t183817, uint32_t(8)); });
(void)({ const Value t183818 = P15_82518; ({ const Value t183819[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t183820 = K_82515; ({ const Value t183821[] = {({ const Value t183822 = K_82515; ({ const Value t183823[] = {({ const Value t183824 = get(K_82515, NM(191), SITE(121601)); ({ const Value t183825[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t183824, NM(296), SITE(121602), t183825, uint32_t(1)); }); }), G.WARM24_3205, Value((open11_82523 ? ((0.85 * num(({ const Value t183826[] = {K_82515}; call(G.eve3_3224, undefined, t183826, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t183822, NM(263), SITE(121603), t183823, uint32_t(3)); }); })}; invoke(t183820, NM(262), SITE(121604), t183821, uint32_t(1)); }); })}; invoke(t183818, NM(112), SITE(121605), t183819, uint32_t(5)); }); });
if (open11_82523) {
(void)({ const Value t183827[] = {K_82515, P15_82518, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2301)}; call(G.noren_3238, undefined, t183827, uint32_t(8)); });
}
(void)({ const Value t183828[] = {K_82515, P15_82518, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t183829[] = {(less(({ const Value t183832 = T5_82517; ({ const Value t183833[] = {Value(1.0)}; invoke(t183832, NM(157), SITE(121606), t183833, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3346 : ({ Value t183831 = G.TILE5_3319; element(t183831, ({ const Value t183830[] = {s2_82520, Value(3.0)}; call(G.mod2_3278, undefined, t183830, uint32_t(2)); })); }))}; call(f3_82519, undefined, t183829, uint32_t(1)); }), made(SHAPE(1965), {Value(1.2), Value(less(({ const Value t183834 = T5_82517; ({ const Value t183835[] = {Value(1.0)}; invoke(t183834, NM(157), SITE(121607), t183835, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3233, undefined, t183828, uint32_t(8)); });
(void)({ const Value t183836[] = {K_82515, P15_82518, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2320), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(556), {Value((open11_82523 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3230, undefined, t183836, uint32_t(9)); });
(void)({ const Value t183837[] = {K_82515, P15_82518, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2301), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(567), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_82523 ? 1.0 : 0.1))})}; call(G.pole_3337, undefined, t183837, uint32_t(9)); });
{ double e_82524 = 0.0;
for (; (e_82524 < 3.0); (e_82524 = (e_82524 + 1.0))) {
(void)({ double t183841 = ((-9.0) - (e_82524 * 1.3)); Value t183842 = ({ Value t183839 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t183839, e_82524); }); f3738(K_82515, P15_82518, t183841, 2.9, t183842, ({ Value t183840 = listed({TX(2301), TX(8763), TX(8764)}); element(t183840, e_82524); }), undefined); });
} }
(void)f3597(K_82515, P15_82518, Value(7.6), s2_82520, MISSING);
(void)({ const Value t183843[] = {K_82515, P15_82518, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8765), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_82523 ? 1.0 : 0.0))}; call(G.chochin_3237, undefined, t183843, uint32_t(10)); });
if (open11_82523) {
{
{ double e_82525 = 0.0;
for (; (e_82525 < 3.0); (e_82525 = (e_82525 + 1.0))) {
if (less(({ const Value t183845 = T5_82517; ({ const Value t183846[] = {Value((10.0 + e_82525))}; invoke(t183845, NM(157), SITE(121608), t183846, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t183847[] = {K_82515, Value(({ double t183848 = (num(get(i_82516, NM(78), SITE(121609))) - 8.0); (t183848 + (e_82525 * 6.0)); })), Value((num(get(i_82516, NM(138), SITE(121610))) - 3.4)), ({ Value t183850 = listed({TX(2335), TX(2336), TX(2429), TX(2338)}); element(t183850, ({ const Value t183849[] = {add(s2_82520, Value(e_82525)), Value(4.0)}; call(G.mod2_3278, undefined, t183849, uint32_t(2)); })); }), Value((truthy(double(i32(e_82525) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_82520, Value(e_82525))}; call(G.park3_3334, undefined, t183847, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// egrets 102001
Value w13733(const Call& c) { (void)c;     Value K_83367 = c[0]; Value q2_83368 = c[1]; Value T5_83369 = c[2]; 
double n3_83370 = (2.0 + double(i32((num(({ const Value t186323 = T5_83369; ({ const Value t186324[] = {Value(1.0)}; invoke(t186323, NM(157), SITE(122917), t186324, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_83371 = 0.0;
for (; (j_83371 < n3_83370); (j_83371 = (j_83371 + 1.0))) {
(void)({ const Value t186326 = K_83367; ({ const Value t186327[] = {TX(8205), ({ Value t186330 = get(q2_83368, NM(78), SITE(122918)); add(t186330, Value(((num(({ const Value t186328 = T5_83369; ({ const Value t186329[] = {Value((3.0 + j_83371))}; invoke(t186328, NM(157), SITE(122919), t186329, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t186333 = get(q2_83368, NM(138), SITE(122920)); (num(t186333) - (2.0 * num(({ const Value t186331 = T5_83369; ({ const Value t186332[] = {Value((14.0 + j_83371))}; invoke(t186331, NM(157), SITE(122921), t186332, uint32_t(1)); }); })))); })), made(SHAPE(1309), {Value((less(({ const Value t186334 = T5_83369; ({ const Value t186335[] = {Value((20.0 + j_83371))}; invoke(t186334, NM(157), SITE(122922), t186335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8826), ((std::sin(({ double t186336 = (num(get(K_83367, NM(153), SITE(122924))) * 0.23); (t186336 + (j_83371 * 2.1)); })) > 0.7) ? Value((num(get(K_83367, NM(153), SITE(122923))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t186326, NM(986), SITE(122925), t186327, uint32_t(4)); }); });
} }
return undefined;
}
// mikoshi 102081
Value w13741(const Call& c) { Globals& G = *now_; (void)c;     Value K_83436 = c[0]; Value q2_83437 = c[1]; Value T5_83438 = c[2]; 
double dir_83439 = (less(({ const Value t186479 = T5_83438; ({ const Value t186480[] = {Value(1.0)}; invoke(t186479, NM(157), SITE(122997), t186480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186484 = listOf(({ const Value t186481[] = {get(K_83436, NM(153), SITE(122998)), Value(0.55), Value(60.0), Value((num(({ const Value t186482 = T5_83438; ({ const Value t186483[] = {Value(2.0)}; invoke(t186482, NM(157), SITE(122999), t186483, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3275, undefined, t186481, uint32_t(5)); })); Value u_83440 = element(t186484, 0.0); Value a2_83441 = element(t186484, 1.0); Value g_83442 = get(get(K_83436, NM(159), SITE(123000)), NM(30), SITE(123001)); double bob_83443 = (0.07 * std::sin((num(get(K_83436, NM(153), SITE(123002))) * 6.2))); Value X_83444 = ({ Value t186485 = get(q2_83437, NM(78), SITE(123003)); add(t186485, Value((dir_83439 * num(u_83440)))); }); Value x_83445 = ({ const Value t186486 = K_83436; ({ const Value t186487[] = {X_83444, get(q2_83437, NM(138), SITE(123004))}; invoke(t186486, NM(322), SITE(123005), t186487, uint32_t(2)); }); }); Value y_83446 = ({ const Value t186488 = K_83436; ({ const Value t186489[] = {({ const Value t186490 = get(K_83436, NM(149), SITE(123006)); ({ const Value t186491[] = {X_83444}; invoke(t186490, NM(42), SITE(123007), t186491, uint32_t(1)); }); }), get(q2_83437, NM(138), SITE(123008))}; invoke(t186488, NM(323), SITE(123009), t186489, uint32_t(2)); }); }); Value P15_83447 = ({ const Value t186492[] = {K_83436, x_83445, Value((num(y_83446) - (bob_83443 * num(get(T5_83438, NM(264), SITE(123010)))))), get(T5_83438, NM(264), SITE(123011)), get(T5_83438, NM(268), SITE(123012)), Value(dir_83439)}; call(G.pen6_3215, undefined, t186492, uint32_t(6)); }); Value f3_83448 = ({ const Value t186493[] = {K_83436}; call(G.near6_2489, undefined, t186493, uint32_t(1)); }); Value gold2_83449 = ({ const Value t186494[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_83448, undefined, t186494, uint32_t(1)); });
if (less(a2_83441, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186496 = get(K_83436, NM(159), SITE(123013)); ({ const double t186495 = (num(g_83442) * num(a2_83441)); set(t186496, NM(30), Value(t186495), SITE(123014)); t186495; }); });
(void)({ const double t186497 = 0.9; set(get(K_83436, NM(159), SITE(123015)), NM(182), Value(t186497), SITE(123016)); t186497; });
Value coat3_83450 = ({ Value t186499 = listed({listed({TX(8828), TX(436)}), listed({TX(8829), TX(436)}), listed({TX(8830), TX(436)})}); element(t186499, ({ const Value t186498[] = {get(q2_83437, NM(140), SITE(123017)), Value(3.0)}; call(G.mod2_3278, undefined, t186498, uint32_t(2)); })); });
{ double j_83451 = 0.0;
for (; (j_83451 < 12.0); (j_83451 = (j_83451 + 1.0))) {
{
double e_83452 = ((-3.6) + (j_83451 * 0.62));
(void)({ const Value t186501 = K_83436; ({ const Value t186502[] = {add(X_83444, Value(e_83452)), add(get(q2_83437, NM(138), SITE(123018)), Value(0.5)), ({ Obj* t186503 = object(6); copyInto(t186503, ({ const Value t186504 = K_83436; ({ const Value t186505[] = {({ Value t186506 = get(q2_83437, NM(140), SITE(123019)); add(t186506, Value(j_83451)); })}; invoke(t186504, NM(378), SITE(123020), t186505, uint32_t(1)); }); })); t186503->put(NM(91), element(coat3_83450, 0.0)); t186503->put(NM(97), element(coat3_83450, 1.0)); t186503->put(NM(144), Value(dir_83439)); t186503->put(NM(141), Value(({ double t186507 = (num(get(K_83436, NM(153), SITE(123021))) * 3.1); (t186507 + (j_83451 * 0.9)); }))); t186503->put(NM(161), TX(89)); Value{t186503}; })}; invoke(t186501, NM(156), SITE(123022), t186502, uint32_t(3)); }); });
}
} }
(void)({ const Value t186508 = P15_83447; ({ const Value t186509[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t186510[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83448, undefined, t186510, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_83447, NM(264), SITE(123023))))))}; invoke(t186508, NM(275), SITE(123024), t186509, uint32_t(3)); }); });
(void)({ const Value t186511 = P15_83447; ({ const Value t186512[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t186513[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83448, undefined, t186513, uint32_t(1)); })}; invoke(t186511, NM(112), SITE(123025), t186512, uint32_t(5)); }); });
(void)({ const Value t186514 = P15_83447; ({ const Value t186515[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_83449}; invoke(t186514, NM(112), SITE(123026), t186515, uint32_t(5)); }); });
(void)({ const Value t186516 = P15_83447; ({ const Value t186517[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t186518[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83448, undefined, t186518, uint32_t(1)); }), Value(1.2)}; invoke(t186516, NM(275), SITE(123027), t186517, uint32_t(3)); }); });
(void)({ const Value t186519 = P15_83447; ({ const Value t186520[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t186521[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_83448, undefined, t186521, uint32_t(1)); })}; invoke(t186519, NM(512), SITE(123028), t186520, uint32_t(2)); }); });
(void)({ const Value t186522 = P15_83447; ({ const Value t186523[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_83449}; invoke(t186522, NM(512), SITE(123029), t186523, uint32_t(2)); }); });
(void)({ const Value t186524 = P15_83447; ({ const Value t186525[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t186526[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_83448, undefined, t186526, uint32_t(1)); }), Value(1.4)}; invoke(t186524, NM(275), SITE(123030), t186525, uint32_t(3)); }); });
{ double j_83453 = 0.0;
for (; (j_83453 < 12.0); (j_83453 = (j_83453 + 1.0))) {
{
double e_83454 = ((-3.4) + (j_83453 * 0.62));
(void)({ const Value t186528 = K_83436; ({ const Value t186529[] = {add(X_83444, Value(e_83454)), Value((num(get(q2_83437, NM(138), SITE(123031))) - 0.3)), ({ Obj* t186530 = object(6); copyInto(t186530, ({ const Value t186531 = K_83436; ({ const Value t186532[] = {({ Value t186533 = add(get(q2_83437, NM(140), SITE(123032)), Value(30.0)); add(t186533, Value(j_83453)); })}; invoke(t186531, NM(378), SITE(123033), t186532, uint32_t(1)); }); })); t186530->put(NM(91), element(coat3_83450, 0.0)); t186530->put(NM(97), element(coat3_83450, 1.0)); t186530->put(NM(144), Value(dir_83439)); t186530->put(NM(141), Value(({ double t186534 = (num(get(K_83436, NM(153), SITE(123034))) * 3.1); (t186534 + (j_83453 * 1.1)); }))); t186530->put(NM(161), TX(89)); Value{t186530}; })}; invoke(t186528, NM(156), SITE(123035), t186529, uint32_t(3)); }); });
}
} }
(void)({ const Value t186535 = K_83436; ({ const Value t186536[] = {add(X_83444, Value((dir_83439 * 5.0))), get(q2_83437, NM(138), SITE(123036)), ({ Obj* t186537 = object(6); copyInto(t186537, ({ const Value t186538 = K_83436; ({ const Value t186539[] = {add(get(q2_83437, NM(140), SITE(123037)), Value(60.0))}; invoke(t186538, NM(378), SITE(123038), t186539, uint32_t(1)); }); })); t186537->put(NM(91), element(coat3_83450, 0.0)); t186537->put(NM(97), element(coat3_83450, 1.0)); t186537->put(NM(144), Value((-dir_83439))); t186537->put(NM(143), TX(1063)); t186537->put(NM(153), Value((num(get(K_83436, NM(153), SITE(123039))) * 0.7))); Value{t186537}; })}; invoke(t186535, NM(156), SITE(123040), t186536, uint32_t(3)); }); });
for (Walk t186540(listed({Value((-3.9)), Value(3.9)})); t186540.next();) { Value a3_83455 = t186540.now();
{
(void)({ const Value t186541 = P15_83447; ({ const Value t186542[] = {listed({listed({listed({a3_83455, Value(1.5)}), listed({a3_83455, Value(2.7)})})}), ({ const Value t186543[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83448, undefined, t186543, uint32_t(1)); }), Value(1.2)}; invoke(t186541, NM(275), SITE(123041), t186542, uint32_t(3)); }); });
(void)({ const Value t186544[] = {K_83436, P15_83447, a3_83455, Value(2.0), Value(0.42), Value(0.66), TX(2331)}; call(G.chochin_3237, undefined, t186544, uint32_t(7)); });
}
}
if (less(({ const Value t186545[] = {K_83436}; call(G.eve3_3224, undefined, t186545, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t186546[] = {K_83436, ({ const Value t186547 = P15_83447; ({ const Value t186548[] = {Value(0.0)}; invoke(t186547, NM(113), SITE(123042), t186548, uint32_t(1)); }); }), ({ const Value t186549 = P15_83447; ({ const Value t186550[] = {Value(1.9)}; invoke(t186549, NM(270), SITE(123043), t186550, uint32_t(1)); }); }), Value((6.0 * num(get(P15_83447, NM(264), SITE(123044))))), G.WARM24_3205, Value((0.7 * num(({ const Value t186551[] = {K_83436}; call(G.eve3_3224, undefined, t186551, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t186546, uint32_t(6)); });
}
(void)({ const Value t186552[] = {K_83436, P15_83447, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2331)}; call(G.chochin_3237, undefined, t186552, uint32_t(7)); });
(void)({ const Value t186553 = P15_83447; ({ const Value t186554[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t186555[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83448, undefined, t186555, uint32_t(1)); }), Value(1.2)}; invoke(t186553, NM(275), SITE(123045), t186554, uint32_t(3)); }); });
(void)({ const Value t186556 = g_83442; set(get(K_83436, NM(159), SITE(123046)), NM(30), t186556, SITE(123047)); t186556; });
return undefined;
}
// grow 104386
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t188934 = c[0]; if (t188934.undef()) t188934 = Value(3.0); Value most_84482 = t188934; 
double n3_84483 = 0.0;
while (truthy(({ const Value t188935 = lengthOf(get(self, NM(3159), SITE(124485)), SITE(124486)); !truthy(t188935) ? t188935 : Value(less(Value(n3_84483), most_84482, 0)); }))) {
{
Value q2_84484 = ({ const Value t188936 = get(self, NM(3159), SITE(124487)); invoke(t188936, NM(271), SITE(124488), nullptr, uint32_t(0)); });
(void)({ const Value t188937 = self; ({ const Value t188938[] = {q2_84484}; invoke(t188937, NM(643), SITE(124489), t188938, uint32_t(1)); }); });
(n3_84483 = (n3_84483 + 1.0));
}
}
if (truthy(n3_84483)) {
(void)({ const Value t188939 = get(self, NM(338), SITE(124490)); ({ const Value t188940[] = {get(self, NM(2703), SITE(124491))}; invoke(t188939, NM(3167), SITE(124492), t188940, uint32_t(1)); }); });
}
return Value(n3_84483);
}
// grown2 104926
Value w13978(const Call& c) { Globals& G = *now_; (void)c;     Value name_84564 = c[0]; Value r_84565 = c[1]; Value steep3_84566 = c[2]; Value d_84567 = c[3]; 
if (truthy(({ const Value t189063 = G.SHRUB_3495; ({ const Value t189064[] = {name_84564}; invoke(t189063, NM(58), SITE(124605), t189064, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_84565))));
}
const Value t189066 = listOf(({ const Value t189065 = element(G.SPAN3_3493, name_84564); truthy(t189065) ? t189065 : listed({Value(6.6), Value(11.4)}); })); Value a2_84568 = element(t189066, 0.0); Value b_84569 = element(t189066, 1.0);
return ({ const Value t189067[] = {Value((3.0 + (2.0 * num(r_84565)))), Value(({ double t189072 = ({ double t189071 = ({ Value t189069 = ({ const Value t189068[] = {a2_84568, b_84569, r_84565}; call(G.mix3_256, undefined, t189068, uint32_t(3)); }); (num(t189069) * (1.0 + (0.8 * num(element(G.SINK_3492, name_84564))))); }); (t189071 * (1.0 - (0.5 * num(({ const Value t189070[] = {steep3_84566, Value(0.8), Value(2.4)}; call(G.ease_258, undefined, t189070, uint32_t(3)); }))))); }); (t189072 * (1.0 + (num(d_84567) * 0.003))); })), ({ const Value t189073[] = {d_84567, Value(24.0), Value(46.0)}; call(G.ease_258, undefined, t189073, uint32_t(3)); })}; call(G.mix3_256, undefined, t189067, uint32_t(3)); });
}
// bedOf 105292
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84615 = c[0]; Value C6_84616 = c[1]; 
Value R4_84617 = ({ const Value t189119 = get(C6_84616, NM(364), SITE(124631)); truthy(t189119) ? t189119 : G.STONE5_3519; });
return ((equal(get(get(get(sc_84615, NM(4), SITE(124635)), NM(79), SITE(124636)), NM(50), SITE(124637)), TX(35)) && !truthy(get(sc_84615, NM(350), SITE(124638)))) ? ({ const Value t189120[] = {({ const Value t189121[] = {get(C6_84616, NM(159), SITE(124632)), Value(0.87)}; call(G.dim3_3518, undefined, t189121, uint32_t(2)); }), R4_84617, Value((0.85 * num(({ const Value t189122[] = {Value(({ Value t189123 = element(get(C6_84616, NM(159), SITE(124633)), 0.0); (num(t189123) / Jmax(1.0, num(element(get(C6_84616, NM(159), SITE(124634)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_258, undefined, t189122, uint32_t(3)); }))))}; call(G.mixc6_3517, undefined, t189120, uint32_t(3)); }) : R4_84617);
}
// family 105840
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84860 = c[0]; Value sc_84861 = c[1]; Value L3_84862 = c[2]; Value i_84863 = c[3]; 
const Value t189491 = T5_84860; needObject(t189491); Value a2_84864 = get(t189491, NM(125), SITE(124815)); Value box10_84865 = get(t189491, NM(112), SITE(124816)); Value m3_84866 = get(i_84863, NM(78), SITE(124817)); Value W9_84867 = G.FAMILY_627; Value c2_84868 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_84869 = add(m3_84866, get(W9_84867, NM(125), SITE(124818))); Value q2_84870 = add(m3_84866, get(W9_84867, NM(126), SITE(124819))); Value acc_84871 = ({ const Value t189492[] = {get(sc_84861, NM(4), SITE(124820)), i_84863}; call(G.capColour_651, undefined, t189492, uint32_t(2)); }); Value y02_84872 = ({ const Value t189493 = W9_84867; ({ const Value t189494[] = {get(W9_84867, NM(911), SITE(124821))}; invoke(t189493, NM(202), SITE(124822), t189494, uint32_t(1)); }); }); Value y12_84873 = ({ const Value t189495 = W9_84867; ({ const Value t189496[] = {get(W9_84867, NM(912), SITE(124823))}; invoke(t189495, NM(202), SITE(124824), t189496, uint32_t(1)); }); }); Value t_84874 = get(W9_84867, NM(152), SITE(124825));
(void)({ const Value t189497 = L3_84862; ({ const Value t189498[] = {({ const Value t189499[] = {p_84869, get(W9_84867, NM(911), SITE(124826)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189499, uint32_t(3)); }), ({ const Value t189500[] = {p_84869, get(W9_84867, NM(912), SITE(124827)), add(y12_84873, t_84874)}; call(a2_84864, undefined, t189500, uint32_t(3)); }), ({ const Value t189501[] = {q2_84870, get(W9_84867, NM(912), SITE(124828)), add(y12_84873, t_84874)}; call(a2_84864, undefined, t189501, uint32_t(3)); }), ({ const Value t189502[] = {q2_84870, get(W9_84867, NM(911), SITE(124829)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189502, uint32_t(3)); }), ({ const Value t189503 = sc_84861; ({ const Value t189504[] = {c2_84868}; invoke(t189503, NM(309), SITE(124830), t189504, uint32_t(1)); }); }), Value(3.0)}; invoke(t189497, NM(1660), SITE(124831), t189498, uint32_t(6)); }); });
(void)({ const Value t189505 = L3_84862; ({ const Value t189506[] = {({ const Value t189507[] = {q2_84870, get(W9_84867, NM(911), SITE(124832)), y02_84872}; call(a2_84864, undefined, t189507, uint32_t(3)); }), ({ const Value t189508[] = {q2_84870, get(W9_84867, NM(912), SITE(124833)), y12_84873}; call(a2_84864, undefined, t189508, uint32_t(3)); }), ({ const Value t189509[] = {p_84869, get(W9_84867, NM(912), SITE(124834)), y12_84873}; call(a2_84864, undefined, t189509, uint32_t(3)); }), ({ const Value t189510[] = {p_84869, get(W9_84867, NM(911), SITE(124835)), y02_84872}; call(a2_84864, undefined, t189510, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(160.0)}), Value(G.UNDER2_3552)}; invoke(t189505, NM(1660), SITE(124836), t189506, uint32_t(6)); }); });
(void)({ const Value t189511 = L3_84862; ({ const Value t189512[] = {({ const Value t189513[] = {p_84869, get(W9_84867, NM(911), SITE(124837)), y02_84872}; call(a2_84864, undefined, t189513, uint32_t(3)); }), ({ const Value t189514[] = {p_84869, get(W9_84867, NM(912), SITE(124838)), y12_84873}; call(a2_84864, undefined, t189514, uint32_t(3)); }), ({ const Value t189515[] = {p_84869, get(W9_84867, NM(912), SITE(124839)), add(y12_84873, t_84874)}; call(a2_84864, undefined, t189515, uint32_t(3)); }), ({ const Value t189516[] = {p_84869, get(W9_84867, NM(911), SITE(124840)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189516, uint32_t(3)); }), acc_84871, Value(3.0)}; invoke(t189511, NM(1660), SITE(124841), t189512, uint32_t(6)); }); });
(void)({ const Value t189517 = L3_84862; ({ const Value t189518[] = {({ const Value t189519[] = {q2_84870, get(W9_84867, NM(912), SITE(124842)), y12_84873}; call(a2_84864, undefined, t189519, uint32_t(3)); }), ({ const Value t189520[] = {q2_84870, get(W9_84867, NM(911), SITE(124843)), y02_84872}; call(a2_84864, undefined, t189520, uint32_t(3)); }), ({ const Value t189521[] = {q2_84870, get(W9_84867, NM(911), SITE(124844)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189521, uint32_t(3)); }), ({ const Value t189522[] = {q2_84870, get(W9_84867, NM(912), SITE(124845)), add(y12_84873, t_84874)}; call(a2_84864, undefined, t189522, uint32_t(3)); }), acc_84871, Value(3.0)}; invoke(t189517, NM(1660), SITE(124846), t189518, uint32_t(6)); }); });
(void)({ const Value t189523 = L3_84862; ({ const Value t189524[] = {({ const Value t189525[] = {q2_84870, get(W9_84867, NM(911), SITE(124847)), y02_84872}; call(a2_84864, undefined, t189525, uint32_t(3)); }), ({ const Value t189526[] = {p_84869, get(W9_84867, NM(911), SITE(124848)), y02_84872}; call(a2_84864, undefined, t189526, uint32_t(3)); }), ({ const Value t189527[] = {p_84869, get(W9_84867, NM(911), SITE(124849)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189527, uint32_t(3)); }), ({ const Value t189528[] = {q2_84870, get(W9_84867, NM(911), SITE(124850)), add(y02_84872, t_84874)}; call(a2_84864, undefined, t189528, uint32_t(3)); }), acc_84871, Value(3.0)}; invoke(t189523, NM(1660), SITE(124851), t189524, uint32_t(6)); }); });
for (Walk t189529(listed({Value((-5.6)), Value((-0.8))})); t189529.next();) { Value s2_84875 = t189529.now();
(void)({ const Value t189530[] = {Value((num(add(m3_84866, s2_84875)) - 0.08)), add(add(m3_84866, s2_84875), Value(0.08)), Value((G.P13_3549 - 0.08)), Value((G.P13_3549 + 0.08)), Value(0.15), ({ const Value t189531 = W9_84867; ({ const Value t189532[] = {Value(G.P13_3549)}; invoke(t189531, NM(202), SITE(124852), t189532, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_84865, undefined, t189530, uint32_t(7)); });
}
return null;
}
// tube 106051
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value l_85053 = c[0]; 
double s2_85054 = (-2.6);
(void)({ const Value t189821[] = {l_85053, Value(s2_85054), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_3556, undefined, t189821, uint32_t(7)); });
for (Walk t189822(listed({Value(6.5), Value(9.5)})); t189822.next();) { Value y_85055 = t189822.now();
(void)({ const Value t189823[] = {l_85053, Value(s2_85054), Value(27.6), y_85055, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_3556, undefined, t189823, uint32_t(8)); });
}
(void)({ const Value t189824[] = {l_85053, Value(s2_85054), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_3556, undefined, t189824, uint32_t(8)); });
return undefined;
}
// mixc7 106796
Value w14123(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85458 = c[0]; Value b_85459 = c[1]; Value t_85460 = c[2]; 
return listed({({ const Value t190344[] = {element(a2_85458, 0.0), element(b_85459, 0.0), t_85460}; call(G.mix3_256, undefined, t190344, uint32_t(3)); }), ({ const Value t190345[] = {element(a2_85458, 1.0), element(b_85459, 1.0), t_85460}; call(G.mix3_256, undefined, t190345, uint32_t(3)); }), ({ const Value t190346[] = {element(a2_85458, 2.0), element(b_85459, 2.0), t_85460}; call(G.mix3_256, undefined, t190346, uint32_t(3)); })});
}
// disc 107658
Value w14149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85539 = c[0]; Value y_85540 = c[1]; Value r_85541 = c[2]; Value d_85542 = c[3]; Value c2_85543 = c[4]; Value t190444 = c[5]; if (t190444.undef()) t190444 = Value(3.0); Value k_85544 = t190444; 
if (!truthy(get(self, NM(1760), SITE(125402)))) {
{
(void)({ const Value t190445 = self; ({ const Value t190446[] = {listed({listed({Value((num(X_85539) - num(r_85541))), Value((num(y_85540) - num(r_85541))), d_85542}), listed({add(X_85539, r_85541), Value((num(y_85540) - num(r_85541))), d_85542}), listed({add(X_85539, r_85541), add(y_85540, r_85541), d_85542}), listed({Value((num(X_85539) - num(r_85541))), add(y_85540, r_85541), d_85542})}), c2_85543, k_85544}; invoke(t190445, NM(688), SITE(125403), t190446, uint32_t(3)); }); });
(void)({ const double t190448 = 1.0; set(({ Value t190447 = get(self, NM(201), SITE(125404)); element(t190447, (num(lengthOf(get(self, NM(201), SITE(125405)), SITE(125406))) - 1.0)); }), NM(142), Value(t190448), SITE(125407)); t190448; });
return undefined;
}
}
double a2_85545 = (num(r_85541) * 0.414);
(void)({ const Value t190449 = self; ({ const Value t190450[] = {listed({listed({Value((num(X_85539) - a2_85545)), Value((num(y_85540) - num(r_85541))), d_85542}), listed({add(X_85539, Value(a2_85545)), Value((num(y_85540) - num(r_85541))), d_85542}), listed({add(X_85539, r_85541), Value((num(y_85540) - a2_85545)), d_85542}), listed({Value((num(X_85539) - num(r_85541))), Value((num(y_85540) - a2_85545)), d_85542})}), c2_85543, k_85544}; invoke(t190449, NM(688), SITE(125408), t190450, uint32_t(3)); }); });
(void)({ const Value t190451 = self; ({ const Value t190452[] = {Value((num(X_85539) - num(r_85541))), add(X_85539, r_85541), Value((num(y_85540) - a2_85545)), add(y_85540, Value(a2_85545)), d_85542, c2_85543, k_85544}; invoke(t190451, NM(366), SITE(125409), t190452, uint32_t(7)); }); });
(void)({ const Value t190453 = self; ({ const Value t190454[] = {listed({listed({Value((num(X_85539) - num(r_85541))), add(y_85540, Value(a2_85545)), d_85542}), listed({add(X_85539, r_85541), add(y_85540, Value(a2_85545)), d_85542}), listed({add(X_85539, Value(a2_85545)), add(y_85540, r_85541), d_85542}), listed({Value((num(X_85539) - a2_85545)), add(y_85540, r_85541), d_85542})}), c2_85543, k_85544}; invoke(t190453, NM(688), SITE(125410), t190454, uint32_t(3)); }); });
return undefined;
}
// P15 107907
Value f14177(Value u_85746, Value v_85747, Value across3_85737, Value X_85732, Value y_85733, Value d_85734, Value S37_85740) { 
return (truthy(across3_85737) ? listed({X_85732, add(y_85733, v_85747), add(d_85734, Value((num(S37_85740) * num(u_85746))))}) : listed({Value((num(X_85732) - (num(S37_85740) * num(u_85746)))), add(y_85733, v_85747), d_85734}));
}
// ball 107968
Value w14187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85810 = c[0]; Value y_85811 = c[1]; Value d_85812 = c[2]; Value r_85813 = c[3]; Value c2_85814 = c[4]; Value t190936 = c[5]; if (t190936.undef()) t190936 = Value(0.82); Value flat11_85815 = t190936; 
if (!truthy(get(self, NM(1760), SITE(125663)))) {
{
double a2_85818 = (std::sin(({ double t190937 = (num(X_85810) * 7.0); (t190937 + (num(y_85811) * 3.0)); })) * 0.5);
(void)({ const Value t190938 = self; ({ const Value t190939[] = {X_85810, y_85811, Value((num(r_85813) * 0.9)), d_85812, ({ const Value t190940[] = {c2_85814, Value(0.8)}; call(G.dim8_3648, undefined, t190940, uint32_t(2)); })}; invoke(t190938, NM(261), SITE(125664), t190939, uint32_t(5)); }); });
for (Walk t190941(listed({Value(0.2), Value(1.9), Value(3.3)})); t190941.next();) { Value t_85819 = t190941.now();
(void)({ const Value t190942 = self; ({ const Value t190943[] = {add(X_85810, Value(((std::cos(num(add(t_85819, Value(a2_85818)))) * num(r_85813)) * 0.55))), add(y_85811, Value((((std::sin(num(add(t_85819, Value(a2_85818)))) * num(r_85813)) * 0.5) * num(flat11_85815)))), Value((num(r_85813) * 0.52)), Value((num(d_85812) - 0.01)), ({ const Value t190944[] = {c2_85814, Value(0.88)}; call(G.dim8_3648, undefined, t190944, uint32_t(2)); })}; invoke(t190942, NM(261), SITE(125665), t190943, uint32_t(5)); }); });
}
(void)({ const Value t190945 = self; ({ const Value t190946[] = {add(X_85810, Value((num(r_85813) * 0.12))), add(y_85811, Value(((num(r_85813) * 0.34) * num(flat11_85815)))), Value((num(r_85813) * 0.5)), Value((num(d_85812) - 0.02)), ({ const Value t190947[] = {c2_85814, Value(1.1)}; call(G.dim8_3648, undefined, t190947, uint32_t(2)); })}; invoke(t190945, NM(261), SITE(125666), t190946, uint32_t(5)); }); });
return undefined;
}
}
Value R4_85816 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_85817 = 7.0;
{ double k_85820 = 0.0;
for (; (k_85820 < 3.0); (k_85820 = (k_85820 + 1.0))) {
{ double i_85821 = 0.0;
for (; (i_85821 < n3_85817); (i_85821 = (i_85821 + 1.0))) {
{
double a2_85822 = (((({ double t190950 = i_85821; (t190950 + (k_85820 * 0.5)); }) / n3_85817) * M_PI) * 2.0); double b_85823 = (a2_85822 + ((M_PI * 2.0) / n3_85817)); Value P15_85824 = Value(function(w14188, "P15", 2, {X_85810, r_85813, y_85811, flat11_85815, d_85812}, 2));
(void)({ const Value t190951 = self; ({ const Value t190952[] = {listed({({ const Value t190953[] = {element(R4_85816, k_85820), Value(a2_85822)}; call(P15_85824, undefined, t190953, uint32_t(2)); }), ({ const Value t190954[] = {element(R4_85816, k_85820), Value(b_85823)}; call(P15_85824, undefined, t190954, uint32_t(2)); }), ({ const Value t190955[] = {element(R4_85816, (k_85820 + 1.0)), Value(b_85823)}; call(P15_85824, undefined, t190955, uint32_t(2)); }), ({ const Value t190956[] = {element(R4_85816, (k_85820 + 1.0)), Value(a2_85822)}; call(P15_85824, undefined, t190956, uint32_t(2)); })}), ({ const Value t190957[] = {c2_85814, Value(({ Value t190959 = ({ Value t190958 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t190958, k_85820); }); (num(t190959) * (1.0 + (0.09 * std::sin(num(add(Value((i_85821 * 2.4)), X_85810)))))); }))}; call(G.dim8_3648, undefined, t190957, uint32_t(2)); }), Value(3.0), Value(((k_85820 == 2.0) ? 1.0 : 0.0))}; invoke(t190951, NM(688), SITE(125667), t190952, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// sheet 108266
Value w14207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86014 = c[0]; Value d_86015 = c[1]; Value w_86016 = c[2]; Value deep4_86017 = c[3]; Value c2_86018 = c[4]; Value t191418 = c[5]; if (t191418.undef()) t191418 = Value(2.3); Value y_86019 = t191418; 
(void)({ const Value t191419 = self; ({ const Value t191420[] = {add(X_86014, Value((num(w_86016) / 2.0))), d_86015}; invoke(t191419, NM(54), SITE(125868), t191420, uint32_t(2)); }); });
Value h4_86020 = listed({y_86019, add(y_86019, Value((0.25 * num(({ const Value t191421 = self; invoke(t191421, NM(157), SITE(125869), nullptr, uint32_t(0)); }))))), add(y_86019, Value(0.5)), add(y_86019, Value(0.35))}); Value bam_86021 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t191422 = self; ({ const Value t191423[] = {X_86014, d_86015, Value(0.0), element(h4_86020, 0.0), Value(0.07), bam_86021}; invoke(t191422, NM(488), SITE(125870), t191423, uint32_t(6)); }); });
(void)({ const Value t191424 = self; ({ const Value t191425[] = {add(X_86014, w_86016), d_86015, Value(0.0), element(h4_86020, 1.0), Value(0.07), bam_86021}; invoke(t191424, NM(488), SITE(125871), t191425, uint32_t(6)); }); });
(void)({ const Value t191426 = self; ({ const Value t191427[] = {X_86014, add(d_86015, deep4_86017), Value(0.0), element(h4_86020, 3.0), Value(0.07), bam_86021}; invoke(t191426, NM(488), SITE(125872), t191427, uint32_t(6)); }); });
(void)({ const Value t191428 = self; ({ const Value t191429[] = {add(X_86014, w_86016), add(d_86015, deep4_86017), Value(0.0), element(h4_86020, 2.0), Value(0.07), bam_86021}; invoke(t191428, NM(488), SITE(125873), t191429, uint32_t(6)); }); });
double m3_86022 = (({ Value t191430 = element(h4_86020, 0.0); Jmin(num(t191430), num(element(h4_86020, 1.0))); }) - 0.22);
(void)({ const Value t191431 = self; ({ const Value t191432[] = {listed({listed({Value((num(X_86014) - 0.15)), element(h4_86020, 0.0), Value((num(d_86015) - 0.1))}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value(m3_86022), Value((num(d_86015) - 0.15))}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value((m3_86022 + 0.3)), add(d_86015, deep4_86017)}), listed({Value((num(X_86014) - 0.15)), element(h4_86020, 3.0), add(d_86015, deep4_86017)})}), c2_86018, Value(3.0), Value(1.0)}; invoke(t191431, NM(688), SITE(125874), t191432, uint32_t(4)); }); });
(void)({ const Value t191433 = self; ({ const Value t191434[] = {listed({listed({add(X_86014, Value((num(w_86016) / 2.0))), Value(m3_86022), Value((num(d_86015) - 0.15))}), listed({add(add(X_86014, w_86016), Value(0.15)), element(h4_86020, 1.0), Value((num(d_86015) - 0.1))}), listed({add(add(X_86014, w_86016), Value(0.15)), element(h4_86020, 2.0), add(d_86015, deep4_86017)}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value((m3_86022 + 0.3)), add(d_86015, deep4_86017)})}), ({ const Value t191435[] = {c2_86018, Value(0.92)}; call(G.dim8_3648, undefined, t191435, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191433, NM(688), SITE(125875), t191434, uint32_t(4)); }); });
(void)({ const Value t191436 = self; ({ const Value t191437[] = {listed({listed({Value((num(X_86014) - 0.15)), Value((num(element(h4_86020, 0.0)) - 0.22)), Value((num(d_86015) - 0.1))}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value((m3_86022 - 0.16)), Value((num(d_86015) - 0.15))}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value(m3_86022), Value((num(d_86015) - 0.15))}), listed({Value((num(X_86014) - 0.15)), element(h4_86020, 0.0), Value((num(d_86015) - 0.1))})}), ({ const Value t191438[] = {c2_86018, Value(0.8)}; call(G.dim8_3648, undefined, t191438, uint32_t(2)); })}; invoke(t191436, NM(688), SITE(125876), t191437, uint32_t(2)); }); });
(void)({ const Value t191439 = self; ({ const Value t191440[] = {listed({listed({add(X_86014, Value((num(w_86016) / 2.0))), Value((m3_86022 - 0.16)), Value((num(d_86015) - 0.15))}), listed({add(add(X_86014, w_86016), Value(0.15)), Value((num(element(h4_86020, 1.0)) - 0.2)), Value((num(d_86015) - 0.1))}), listed({add(add(X_86014, w_86016), Value(0.15)), element(h4_86020, 1.0), Value((num(d_86015) - 0.1))}), listed({add(X_86014, Value((num(w_86016) / 2.0))), Value(m3_86022), Value((num(d_86015) - 0.15))})}), ({ const Value t191441[] = {c2_86018, Value(0.76)}; call(G.dim8_3648, undefined, t191441, uint32_t(2)); })}; invoke(t191439, NM(688), SITE(125877), t191440, uint32_t(2)); }); });
return undefined;
}
// straw 108365
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K_86094 = c[0]; Value a2_86095 = c[1]; Value b_86096 = c[2]; 
{ double X_86097 = (std::ceil((num(a2_86095) / 1.1)) * 1.1);
for (; less(Value(X_86097), b_86096, 0); (void)(X_86097 = (X_86097 + 1.1))) {
for (Walk t191573(listed({Value(0.0), Value(0.46)})); t191573.next();) { Value y_86098 = t191573.now();
{
double e_86099 = (truthy(y_86098) ? 0.5 : 0.0); Value c2_86100 = ({ const Value t191574[] = {get(G.C2_3649, NM(3178), SITE(125932)), Value((0.84 + (0.26 * num(({ const Value t191575[] = {Value(79.0), Value(Jround((X_86097 * 10.0))), add(get(K_86094, NM(78), SITE(125933)), Value(2.0)), y_86098}; call(G.hash_259, undefined, t191575, uint32_t(4)); })))))}; call(G.dim8_3648, undefined, t191574, uint32_t(2)); });
(void)({ const Value t191576 = K_86094; ({ const Value t191577[] = {Value((X_86097 + e_86099)), Value(((X_86097 + e_86099) + 1.06)), y_86098, add(y_86098, Value(0.44)), Value(0.06), ({ const Value t191578[] = {c2_86100, Value(0.9)}; call(G.dim8_3648, undefined, t191578, uint32_t(2)); })}; invoke(t191576, NM(366), SITE(125934), t191577, uint32_t(6)); }); });
(void)({ const Value t191579 = K_86094; ({ const Value t191580[] = {Value((X_86097 + e_86099)), Value(((X_86097 + e_86099) + 1.06)), Value(0.06), Value(0.52), add(y_86098, Value(0.44)), add(y_86098, Value(0.44)), ({ const Value t191581[] = {c2_86100, Value(1.1)}; call(G.dim8_3648, undefined, t191581, uint32_t(2)); })}; invoke(t191579, NM(444), SITE(125935), t191580, uint32_t(7)); }); });
for (Walk t191582(listed({Value(0.12), Value(0.3)})); t191582.next();) { Value q2_86101 = t191582.now();
(void)({ const Value t191583 = K_86094; ({ const Value t191584[] = {Value((X_86097 + e_86099)), Value(((X_86097 + e_86099) + 1.06)), add(y_86098, q2_86101), add(add(y_86098, q2_86101), Value(0.025)), Value(0.05), ({ const Value t191585[] = {c2_86100, Value(0.66)}; call(G.dim8_3648, undefined, t191585, uint32_t(2)); })}; invoke(t191583, NM(366), SITE(125936), t191584, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// bamboo 108476
Value w14238(const Call& c) { (void)c;   const Value K_86129 = c.fn->held_()[0]; const Value bam_86134 = c.fn->held_()[1]; const Value a2_86130 = c.fn->held_()[2]; const Value b_86131 = c.fn->held_()[3]; const Value g_86132 = c.fn->held_()[4]; const Value S37_86135 = c.fn->held_()[5];  Value A3_86212 = c[0]; Value B13_86213 = c[1]; 
return f14225(A3_86212, B13_86213, 2.3, Value(function(w14239, "", 3, {K_86129, bam_86134}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// puffs3 109523
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value e_86579 = c[0]; Value time_86580 = c[1]; Value t193125 = c[2]; if (t193125.undef()) t193125 = Value(0.0); Value wind_86581 = t193125; 
Value l_86582 = Value(array());
{ double i_86583 = 0.0;
for (; (i_86583 < 7.0); (i_86583 = (i_86583 + 1.0))) {
{
double u_86584 = Jmod(({ double t193128 = ({ double t193127 = (num(time_86580) * (0.32 + (0.04 * num(get(e_86579, NM(679), SITE(126713)))))); (t193127 + (i_86583 / 7.0)); }); (t193128 + (num(get(e_86579, NM(113), SITE(126714))) * 0.13)); }), 1.0);
(void)({ const Value t193129 = l_86582; ({ const Value t193130[] = {listed({Value(({ double t193136 = ({ double t193134 = (((({ double t193133 = (0.1 * std::sin(num(({ double t193131 = (i_86583 * 2.4); add(Value(t193131), get(e_86579, NM(113), SITE(126715))); })))); (t193133 + (num(({ const Value t193132[] = {wind_86581, Value((-5.0)), Value(5.0)}; call(G.clamp4_255, undefined, t193132, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_86584) * u_86584); (t193134 * num(get(e_86579, NM(679), SITE(126716)))); }); (t193136 + (0.04 * std::sin(({ double t193135 = (num(time_86580) * 1.7); (t193135 + i_86583); })))); })), ({ Value t193137 = get(e_86579, NM(8), SITE(126717)); add(t193137, Value((u_86584 * num(get(e_86579, NM(679), SITE(126718)))))); }), Value((num(get(e_86579, NM(157), SITE(126719))) * (0.6 + (3.2 * u_86584)))), Value(((num(get(e_86579, NM(125), SITE(126720))) * Jpow((1.0 - u_86584), 1.4)) * Jmin(1.0, (u_86584 * 9.0))))})}; invoke(t193129, NM(2), SITE(126721), t193130, uint32_t(1)); }); });
}
} }
return l_86582;
}
// africa 110501
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value R4_86702 = c[0]; 
return ({ Arr* t193300 = array(2); spread(t193300, (truthy(get(R4_86702, NM(1584), SITE(126841))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t193300, (truthy(get(R4_86702, NM(1604), SITE(126842))) ? G.FARS_3729 : Value(array()))); Value{t193300}; });
}
// function 110842
Value w14384(const Call& c) { (void)c;   const Value a2_86928 = c.fn->held_()[0]; const Value b_86929 = c.fn->held_()[1];  Value d_86938 = c[0]; 
return Value((({ Value t193786 = ({ Value t193785 = get(d_86938, NM(1099), SITE(127205)); add(t193785, get(d_86938, NM(120), SITE(127206))); }); less(t193786, Value((num(a2_86928) - 60.0)), 1); }) && ({ double t193788 = ({ Value t193787 = get(d_86938, NM(1099), SITE(127207)); (num(t193787) - num(get(d_86938, NM(120), SITE(127208)))); }); less(Value(t193788), add(b_86929, Value(60.0)), 0); })));
}
// function 110854
Value w14390(const Call& c) { (void)c;   const Value s2_86943 = c.fn->held_()[0];  Value h4_86946 = c[0]; 
return Value((less(s2_86943, add(get(h4_86946, NM(125), SITE(127229)), Value(3.0)), 1) && less(s2_86943, Value((num(get(h4_86946, NM(126), SITE(127230))) - 1.0)), 0)));
}
// function 111981
Value w14648(const Call& c) { (void)c;      
return Value((-8.2));
}
// mid22 112582
Value w14684(const Call& c) { (void)c;     Value l_88442 = c[0]; 
return ({ Value t195968 = ({ const Value t195966 = ({ const Value t195965 = l_88442; invoke(t195965, NM(231), SITE(128772), nullptr, uint32_t(0)); }); ({ const Value t195967[] = {Value(function(w14685, "", 2, {}, 2))}; invoke(t195966, NM(68), SITE(128773), t195967, uint32_t(1)); }); }); element(t195968, double(i32(num(lengthOf(l_88442, SITE(128774)))) >> (u32(1.0) & 31))); });
}
// lights 113449
Value w14718(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7148;
}
// a2 115662
double f14824(Value q2_88859, Value l_88856, Value X_88853, Value H6_88857) { 
return ({ Value t197044 = ({ const Value t197041 = l_88856; ({ const Value t197042[] = {X_88853, q2_88859}; invoke(t197041, NM(54), SITE(129560), t197042, uint32_t(2)); }); }); Jmin(num(t197044), num(({ Value t197043 = add(H6_88857, Value(5.0)); add(t197043, Value(((num(q2_88859) - 45.0) * 1.05))); }))); });
}
// freeOf 116190
double f14909(Value X2_89394, Value z_89395, Value seen2_89362) { Globals& G = *now_; 
double k2_89396 = 1.0;
for (Walk t198349(seen2_89362); t198349.next();) { Value g_89397 = t198349.now();
(void)(k2_89396 = ({ double t198355 = k2_89396; Jmin(t198355, ({ Value t198353 = ({ const Value t198350[] = {Value((num(get(g_89397, NM(78), SITE(130632))) - num(X2_89394))), Value(150.0), Value(230.0)}; call(G.ease_258, undefined, t198350, uint32_t(3)); }); Value t198354 = ({ const Value t198351[] = {Value((num(X2_89394) - num(get(g_89397, NM(78), SITE(130633))))), Value(14.0), Value(50.0)}; call(G.ease_258, undefined, t198351, uint32_t(3)); }); Jmax(Jmax(num(t198353), num(t198354)), num(({ const Value t198352[] = {z_89395, add(get(g_89397, NM(138), SITE(130634)), Value(36.0)), add(get(g_89397, NM(138), SITE(130635)), Value(70.0))}; call(G.ease_258, undefined, t198352, uint32_t(3)); }))); })); }));
}
return k2_89396;
}
// function 116293
Value w14922(const Call& c) { (void)c;     Value q2_89478 = c[0]; 
return get(q2_89478, NM(202), SITE(130789));
}
// S37 116807
Value f15026(double h0_89930, double h1_89931, Value col_89932, double off3_89933, double off1_89934, Value L3_89862, Value A3_89927, Value B13_89928, Value C6_89871, Value at15_89863, Value o_89904, Value side7_89883, Box* gb_89899, Value g_89897, Box* ga_89898, Value to_89900) { if (missing(off3_89933)) off3_89933 = 0.0; if (missing(off1_89934)) off1_89934 = off3_89933; 
return ({ const Value t199194 = L3_89862; ({ const Value t199195[] = {f15023(A3_89927, off3_89933, Value(h0_89930), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(B13_89928, off3_89933, Value(h0_89930), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(B13_89928, off1_89934, Value(h1_89931), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(A3_89927, off1_89934, Value(h1_89931), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), col_89932, Value(3.0)}; invoke(t199194, NM(1660), SITE(131385), t199195, uint32_t(6)); }); });
}
// w 116849
double f15029(Value X_89970, Value q2_89964) { Globals& G = *now_; 
return ({ Value t199211 = get(G.BAY_1191, NM(325), SITE(131390)); (num(t199211) * ({ Value t199210 = ({ const Value t199206[] = {X_89970, get(q2_89964, NM(125), SITE(131391)), ({ Value t199207 = get(q2_89964, NM(125), SITE(131392)); add(t199207, get(G.BAY_1191, NM(361), SITE(131393))); })}; call(G.ease_258, undefined, t199206, uint32_t(3)); }); Jmin(num(t199210), (1.0 - num(({ const Value t199208[] = {X_89970, Value(({ Value t199209 = get(q2_89964, NM(126), SITE(131394)); (num(t199209) - num(get(G.BAY_1191, NM(361), SITE(131395)))); })), get(q2_89964, NM(126), SITE(131396))}; call(G.ease_258, undefined, t199208, uint32_t(3)); })))); })); });
}
// at15 117416
Value w15101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_90446 = c.fn->held_()[0]; const Value c2_90444 = c.fn->held_()[1]; const Value i_90441 = c.fn->held_()[2]; const Value out10_90442 = c.fn->held_()[3]; const Value q2_90445 = c.fn->held_()[4]; const Value ground5_90443 = c.fn->held_()[5];  Value e_90450 = c[0]; 
double u_90451 = (num(e_90450) / num(n3_90446)); Value x_90452 = ({ const Value t200323[] = {get(c2_90444, NM(254), SITE(132700)), get(c2_90444, NM(255), SITE(132701)), Value(u_90451)}; call(G.mix3_256, undefined, t200323, uint32_t(3)); }); double X_90453 = ({ Value t200324 = get(i_90441, NM(113), SITE(132702)); (num(t200324) - (num(get(i_90441, NM(114), SITE(132703))) * num(x_90452))); }); Value p_90454 = ({ const Value t200325 = self; ({ const Value t200326[] = {Value(X_90453), out10_90442}; invoke(t200325, NM(193), SITE(132704), t200326, uint32_t(2)); }); }); double lat2_90455 = ({ Value t200328 = get(i_90441, NM(114), SITE(132705)); (num(t200328) * ({ double t200327 = std::fabs(num(get(i_90441, NM(420), SITE(132706)))); Jmax(t200327, num(add((less(get(i_90441, NM(114), SITE(132709)), Value(0.0), 0) ? get(p_90454, NM(1698), SITE(132707)) : get(p_90454, NM(1699), SITE(132708))), Value(12.0)))); })); }); Value o_90456 = ({ const Value t200329[] = {p_90454, Value(lat2_90455)}; call(G.bow2_3457, undefined, t200329, uint32_t(2)); }); Value s2_90457 = add(get(q2_90445, NM(78), SITE(132710)), x_90452);
return listed({({ Value t200330 = get(p_90454, NM(7), SITE(132711)); add(t200330, Value((num(get(p_90454, NM(159), SITE(132712))) * num(o_90456)))); }), add(Value(({ double t200338 = ({ Value t200333 = ({ const Value t200331 = self; ({ const Value t200332[] = {p_90454, get(i_90441, NM(114), SITE(132713)), Value(std::fabs(lat2_90455)), Value(X_90453)}; invoke(t200331, NM(1204), SITE(132714), t200332, uint32_t(4)); }); }); (num(t200333) - num(get(out10_90442, NM(8), SITE(132715)))); }); (t200338 - num((truthy(get(i_90441, NM(681), SITE(132723))) ? add(ground5_90443, Value((equal(get(i_90441, NM(57), SITE(132716)), TX(4270)) ? 0.25 : 0.15))) : (less(get(q2_90445, NM(138), SITE(132722)), Value(53.0), 0) ? ({ const Value t200334 = get(self, NM(4), SITE(132717)); ({ const Value t200335[] = {s2_90457}; invoke(t200334, NM(42), SITE(132718), t200335, uint32_t(1)); }); }) : ({ const Value t200336 = get(self, NM(3170), SITE(132719)); ({ const Value t200337[] = {s2_90457, get(q2_90445, NM(138), SITE(132720))}; invoke(t200336, NM(54), SITE(132721), t200337, uint32_t(2)); }); }))))); })), ground5_90443), ({ Value t200339 = get(p_90454, NM(138), SITE(132724)); add(t200339, Value((num(get(p_90454, NM(145), SITE(132725))) * num(o_90456)))); }), Value(u_90451)});
}
// wrap 117763
Value w15148(const Call& c) { (void)c;     Value d_90849 = c[0]; 
return Value((num(d_90849) - ((2.0 * M_PI) * Jround(((num(d_90849) / 2.0) / M_PI)))));
}
// ears2 119639
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91285 = c[0]; Value x_91286 = c[1]; Value y_91287 = c[2]; Value t202047 = c[3]; if (t202047.undef()) t202047 = Value(17.0); Value w_91288 = t202047; Value t202048 = c[4]; if (t202048.undef()) t202048 = Value(12.0); Value h4_91289 = t202048; Value t202049 = c[5]; if (t202049.undef()) t202049 = TX(2594); Value col_91290 = t202049; Value t202050 = c[6]; if (t202050.undef()) t202050 = Value(false); Value back5_91291 = t202050; 
(void)({ const Value t202051 = P15_91285; ({ const Value t202052[] = {glue({TX(260), Value((num(x_91286) - 5.0)), TX(1), Value((num(y_91287) - (num(h4_91289) * 0.4))), TX(241), add(x_91286, Value(5.0)), TX(1), Value((num(y_91287) - (num(h4_91289) * 0.1)))}), Value(3.4), TX(2594), Value(1.0)}; invoke(t202051, NM(569), SITE(134237), t202052, uint32_t(4)); }); });
Value d_91292 = ({ const Value t202053[] = {listed({add(x_91286, Value(2.0)), Value((num(y_91287) - (num(h4_91289) / 2.0))), Value(4.0)}), listed({add(x_91286, w_91288), Value(((num(y_91287) - (num(h4_91289) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_91286, w_91288)) - 1.0)), add(y_91287, Value((num(h4_91289) / 2.0))), Value(4.0)}), listed({add(x_91286, Value(2.0)), Value((num(add(y_91287, Value((num(h4_91289) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_4002, undefined, t202053, uint32_t(4)); });
(void)({ const Value t202054 = P15_91285; ({ const Value t202055[] = {d_91292, col_91290}; invoke(t202054, NM(126), SITE(134238), t202055, uint32_t(2)); }); });
(void)({ const Value t202056 = P15_91285; ({ const Value t202057[] = {d_91292, Value((num(y_91287) - (num(h4_91289) / 2.0))), add(y_91287, Value((num(h4_91289) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t202056, NM(1869), SITE(134239), t202057, uint32_t(4)); }); });
if (truthy(back5_91291)) {
(void)({ const Value t202058 = P15_91285; ({ const Value t202059[] = {({ const Value t202060[] = {listed({add(x_91286, Value(4.0)), Value(((num(y_91287) - (num(h4_91289) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_91286, w_91288)) - 2.0)), Value(((num(y_91287) - (num(h4_91289) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_91286, w_91288)) - 3.0)), Value((num(add(y_91287, Value((num(h4_91289) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_91286, Value(4.0)), Value((num(add(y_91287, Value((num(h4_91289) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_4002, undefined, t202060, uint32_t(4)); }), Value((num(y_91287) - (num(h4_91289) / 2.0))), add(y_91287, Value((num(h4_91289) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t202058, NM(1869), SITE(134240), t202059, uint32_t(4)); }); });
}
return undefined;
}
// face 121407
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91593 = c[0]; 
(void)({ const Value t203877 = P15_91593; ({ const Value t203878[] = {({ const Value t203879[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4003, undefined, t203879, uint32_t(4)); }), TX(2645), Value(0.85)}; invoke(t203877, NM(201), SITE(134760), t203878, uint32_t(3)); }); });
return undefined;
}
// first 121916
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91679 = c[0]; 
(void)({ const Value t204368[] = {P15_91679, Value(118.0), Value(122.0)}; call(G.deck3_4087, undefined, t204368, uint32_t(3)); });
(void)({ const Value t204369 = P15_91679; ({ const Value t204370[] = {({ const Value t204371[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4003, undefined, t204371, uint32_t(5)); }), TX(2616)}; invoke(t204369, NM(126), SITE(134890), t204370, uint32_t(2)); }); });
(void)({ const Value t204372 = P15_91679; ({ const Value t204373[] = {({ const Value t204374[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4003, undefined, t204374, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204372, NM(1869), SITE(134891), t204373, uint32_t(4)); }); });
return undefined;
}
// lid 122415
Value w15453(const Call& c) { (void)c;     Value P15_91759 = c[0]; 
for (Walk t204775(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t204775.next();) { const Value t204776 = listOf(t204775.now()); Value a2_91760 = element(t204776, 0.0); Value b_91761 = element(t204776, 1.0);
{
(void)({ const Value t204777 = P15_91759; ({ const Value t204778[] = {glue({TX(9184), add(a2_91760, Value(9.0)), TX(9185), Value((num(a2_91760) - 6.0)), TX(9186), add(a2_91760, Value(20.0)), TX(9187), add(b_91761, Value(3.0))}), Value(6.0), TX(2645), Value(0.85)}; invoke(t204777, NM(203), SITE(135018), t204778, uint32_t(4)); }); });
(void)({ const Value t204779 = P15_91759; ({ const Value t204780[] = {glue({TX(9184), add(a2_91760, Value(6.0)), TX(9185), Value((num(a2_91760) - 9.0)), TX(9186), add(a2_91760, Value(17.0)), TX(9187), b_91761}), Value(1.0), TX(242), Value(0.3)}; invoke(t204779, NM(203), SITE(135019), t204780, uint32_t(4)); }); });
}
}
return undefined;
}
// rigbox 122632
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91806 = c[0]; Value more7_91807 = c[1]; 
return f4921(({ Obj* t204984 = object(9); t204984->put(NM(163), Value(0.2)); t204984->put(NM(473), G.BOX5_4025); t204984->put(NM(152), G.DUAL_4089); t204984->put(NM(699), Value(260.0)); t204984->put(NM(449), Value(80.0)); t204984->put(NM(913), Value(26.0)); t204984->put(NM(78), ({ const Value t204985[] = {Value(129.5), h4_91806, Value(114.0), Value(2.0)}; call(G.TR_4084, undefined, t204985, uint32_t(4)); })); t204984->put(NM(575), Value(function(w15465, "nose", 1, {}, 0))); copyInto(t204984, more7_91807); Value{t204984}; }));
}
// function 122939
Value w15500(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91874 = c.fn->held_()[0];   
(void)({ const Value t205384 = P15_91874; ({ const Value t205385[] = {({ const Value t205386[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx2_4003, undefined, t205386, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t205384, NM(201), SITE(135209), t205385, uint32_t(3)); }); });
(void)f4896(P15_91874, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// arm 123198
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91923 = c[0]; Value s2_91924 = c[1]; Value e_91925 = c[2]; Value h4_91926 = c[3]; Value col_91927 = c[4]; Value t205657 = c[5]; if (t205657.undef()) t205657 = Value(10.0); Value w_91928 = t205657; Value t205658 = c[6]; if (t205658.undef()) t205658 = TX(2594); Value glove_91929 = t205658; 
(void)({ const Value t205659 = P15_91923; ({ const Value t205660[] = {glue({TX(260), element(s2_91924, 0.0), TX(1), element(s2_91924, 1.0), TX(241), element(e_91925, 0.0), TX(1), element(e_91925, 1.0), TX(241), element(h4_91926, 0.0), TX(1), element(h4_91926, 1.0)}), w_91928, col_91927, Value(1.0)}; invoke(t205659, NM(569), SITE(135300), t205660, uint32_t(4)); }); });
(void)({ const Value t205661 = P15_91923; ({ const Value t205662[] = {glue({TX(260), ({ Value t205663 = element(s2_91924, 0.0); add(t205663, Value((num(w_91928) * 0.2))); }), TX(1), Value((num(element(s2_91924, 1.0)) - 1.0)), TX(241), ({ Value t205664 = element(e_91925, 0.0); add(t205664, Value((num(w_91928) * 0.2))); }), TX(1), Value((num(element(e_91925, 1.0)) - 1.0)), TX(241), element(h4_91926, 0.0), TX(1), Value(({ Value t205665 = element(h4_91926, 1.0); (num(t205665) - (num(w_91928) * 0.3)); }))}), Value((num(w_91928) * 0.3)), TX(242), Value(0.22)}; invoke(t205661, NM(569), SITE(135301), t205662, uint32_t(4)); }); });
(void)({ const Value t205666 = P15_91923; ({ const Value t205667[] = {({ const Value t205668[] = {element(h4_91926, 0.0), element(h4_91926, 1.0), Value((num(w_91928) * 0.5)), Value((num(w_91928) * 0.46))}; call(G.ov2_4004, undefined, t205668, uint32_t(4)); }), glove_91929}; invoke(t205666, NM(126), SITE(135302), t205667, uint32_t(2)); }); });
return undefined;
}
// rear 124774
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92259 = c[0]; 
Value B13_92260 = ({ const Value t207695[] = {G.S22_4142, TX(9435)}; call(G.hull4_4136, undefined, t207695, uint32_t(2)); });
(void)({ const Value t207696 = P15_92259; ({ const Value t207697[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t207696, NM(582), SITE(135985), t207697, uint32_t(3)); }); });
(void)({ const Value t207698 = P15_92259; ({ const Value t207699[] = {({ const Value t207700[] = {TX(9436)}; call(G.m_4135, undefined, t207700, uint32_t(1)); }), TX(242)}; invoke(t207698, NM(201), SITE(135986), t207699, uint32_t(2)); }); });
(void)({ const Value t207701 = P15_92259; ({ const Value t207702[] = {B13_92260}; invoke(t207701, NM(201), SITE(135987), t207702, uint32_t(1)); }); });
(void)({ const Value t207703[] = {P15_92259, B13_92260, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round11_4139, undefined, t207703, uint32_t(6)); });
(void)({ const Value t207704 = P15_92259; ({ const Value t207705[] = {({ const Value t207706[] = {TX(9437)}; call(G.m_4135, undefined, t207706, uint32_t(1)); }), TX(242)}; invoke(t207704, NM(201), SITE(135988), t207705, uint32_t(2)); }); });
(void)({ const Value t207707 = P15_92259; ({ const Value t207708[] = {({ const Value t207709[] = {TX(9438)}; call(G.m_4135, undefined, t207709, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t207707, NM(265), SITE(135989), t207708, uint32_t(4)); }); });
(void)({ const Value t207710 = P15_92259; ({ const Value t207711[] = {({ const Value t207712[] = {TX(9439)}; call(G.s_4134, undefined, t207712, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t207710, NM(1869), SITE(135990), t207711, uint32_t(4)); }); });
(void)({ const Value t207713 = P15_92259; ({ const Value t207714[] = {TX(9440), Value(0.5), TX(242), Value(0.9)}; invoke(t207713, NM(569), SITE(135991), t207714, uint32_t(4)); }); });
(void)({ const Value t207715 = P15_92259; ({ const Value t207716[] = {({ const Value t207717[] = {TX(9441)}; call(G.s_4134, undefined, t207717, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.45), TX(1456), Value(0.12)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207715, NM(1869), SITE(135992), t207716, uint32_t(4)); }); });
(void)({ const Value t207718 = P15_92259; ({ const Value t207719[] = {({ const Value t207720[] = {TX(9442)}; call(G.s_4134, undefined, t207720, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t207718, NM(569), SITE(135993), t207719, uint32_t(4)); }); });
(void)({ const Value t207721 = P15_92259; ({ const Value t207722[] = {TX(9443), Value(0.3), TX(2589), Value(0.4)}; invoke(t207721, NM(569), SITE(135994), t207722, uint32_t(4)); }); });
(void)({ const Value t207723 = P15_92259; ({ const Value t207724[] = {({ const Value t207725[] = {TX(9444)}; call(G.s_4134, undefined, t207725, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207723, NM(1869), SITE(135995), t207724, uint32_t(4)); }); });
Value K_92261 = ({ const Value t207726[] = {TX(9445)}; call(G.m_4135, undefined, t207726, uint32_t(1)); });
(void)({ const Value t207727 = P15_92259; ({ const Value t207728[] = {K_92261, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(0.7), TX(1456), Value(0.32)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207727, NM(265), SITE(135996), t207728, uint32_t(4)); }); });
(void)({ const Value t207729 = P15_92259; ({ const Value t207730[] = {({ const Value t207731[] = {TX(9446)}; call(G.s_4134, undefined, t207731, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t207729, NM(203), SITE(135997), t207730, uint32_t(4)); }); });
(void)({ const Value t207732 = P15_92259; ({ const Value t207733[] = {({ const Value t207734[] = {TX(9447)}; call(G.s_4134, undefined, t207734, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.5)}; invoke(t207732, NM(203), SITE(135998), t207733, uint32_t(4)); }); });
(void)({ const Value t207735 = P15_92259; ({ const Value t207736[] = {TX(1522), ({ const Value t207737[] = {TX(9448)}; call(G.m_4135, undefined, t207737, uint32_t(1)); }), TX(9000)}; invoke(t207735, NM(286), SITE(135999), t207736, uint32_t(3)); }); });
Value G17_92262 = ({ const Value t207738[] = {TX(9449)}; call(G.s_4134, undefined, t207738, uint32_t(1)); });
(void)({ const Value t207739 = P15_92259; ({ const Value t207740[] = {G17_92262, TX(242)}; invoke(t207739, NM(126), SITE(136000), t207740, uint32_t(2)); }); });
{ double q2_92265 = 0.0;
for (; (q2_92265 < 15.0); (q2_92265 = (q2_92265 + 1.0))) {
for (Walk t207742(listed({Value(1.0), Value((-1.0))})); t207742.next();) { Value e_92266 = t207742.now();
{
double x_92267 = (34.0 + (q2_92265 * 2.1)); double y02_92268 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_92267 - 31.0)) * 0.88))); double y12_92269 = 81.6;
if (((y12_92269 - y02_92268) > 1.0)) {
(void)({ const Value t207743 = P15_92259; ({ const Value t207744[] = {glue({TX(260), Value(x_92267), TX(1), Value((less(e_92266, Value(0.0), 1) ? y02_92268 : y12_92269)), TX(241), Value(Jmin(66.0, (x_92267 + ((y12_92269 - y02_92268) * 0.7)))), TX(1), Value((less(e_92266, Value(0.0), 1) ? y12_92269 : y02_92268))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t207743, NM(569), SITE(136001), t207744, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t207745 = P15_92259; ({ const Value t207746[] = {G17_92262, Value(0.35), TX(2589), Value(0.8)}; invoke(t207745, NM(569), SITE(136002), t207746, uint32_t(4)); }); });
(void)({ const Value t207747 = P15_92259; ({ const Value t207748[] = {({ const Value t207749[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4137, undefined, t207749, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t207747, NM(126), SITE(136003), t207748, uint32_t(2)); }); });
(void)({ const Value t207750 = P15_92259; ({ const Value t207751[] = {TX(47), ({ const Value t207752[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4137, undefined, t207752, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t207750, NM(286), SITE(136004), t207751, uint32_t(3)); }); });
{ double q2_92270 = 0.0;
for (; (q2_92270 < 24.0); (q2_92270 = (q2_92270 + 1.0))) {
{
double a2_92271 = ((q2_92270 * M_PI) / 12.0); double c2_92272 = std::cos(a2_92271); double t_92273 = std::sin(a2_92271);
(void)({ const Value t207754 = P15_92259; ({ const Value t207755[] = {({ const Value t207756[] = {Value((72.4 + (c2_92272 * 5.4))), Value((81.0 + (t_92273 * 5.4))), Value(0.42)}; call(G.ring4_4137, undefined, t207756, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t207754, NM(126), SITE(136005), t207755, uint32_t(3)); }); });
}
} }
(void)({ const Value t207757 = P15_92259; ({ const Value t207758[] = {TX(1946), ({ const Value t207759[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4137, undefined, t207759, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t207757, NM(286), SITE(136006), t207758, uint32_t(3)); }); });
(void)({ const Value t207760 = P15_92259; ({ const Value t207761[] = {TX(2608), ({ const Value t207762[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4137, undefined, t207762, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t207760, NM(286), SITE(136007), t207761, uint32_t(3)); }); });
(void)({ const Value t207763 = P15_92259; ({ const Value t207764[] = {({ const Value t207765[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4137, undefined, t207765, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t207763, NM(569), SITE(136008), t207764, uint32_t(4)); }); });
(void)({ const Value t207766[] = {P15_92259, B13_92260, Value(65.0), Value(74.0), TX(1456), Value(0.34)}; call(G.band5_4140, undefined, t207766, uint32_t(6)); });
(void)({ const Value t207767 = P15_92259; ({ const Value t207768[] = {({ const Value t207769[] = {TX(9450)}; call(G.m_4135, undefined, t207769, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t207767, NM(265), SITE(136009), t207768, uint32_t(4)); }); });
(void)({ const Value t207770 = P15_92259; ({ const Value t207771[] = {({ const Value t207772[] = {TX(9451)}; call(G.s_4134, undefined, t207772, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.65)}; invoke(t207770, NM(203), SITE(136010), t207771, uint32_t(4)); }); });
(void)({ const Value t207773 = P15_92259; ({ const Value t207774[] = {({ const Value t207775[] = {TX(9452)}; call(G.s_4134, undefined, t207775, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t207773, NM(569), SITE(136011), t207774, uint32_t(4)); }); });
(void)({ const Value t207776 = P15_92259; ({ const Value t207777[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t207776, NM(614), SITE(136012), t207777, uint32_t(4)); }); });
Value U2_92263 = ({ const Value t207778[] = {TX(9453)}; call(G.m_4135, undefined, t207778, uint32_t(1)); });
(void)({ const Value t207779 = P15_92259; ({ const Value t207780[] = {U2_92263, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.6), TX(1517), Value(0.55)}), listed({Value(1.0), TX(1517), Value(0.15)})})}; invoke(t207779, NM(265), SITE(136013), t207780, uint32_t(4)); }); });
(void)({ const Value t207781 = P15_92259; ({ const Value t207782[] = {({ const Value t207783[] = {TX(9454)}; call(G.s_4134, undefined, t207783, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t207781, NM(569), SITE(136014), t207782, uint32_t(4)); }); });
(void)({ const Value t207784 = P15_92259; ({ const Value t207785[] = {({ const Value t207786[] = {TX(9455)}; call(G.s_4134, undefined, t207786, uint32_t(1)); }), TX(242)}; invoke(t207784, NM(126), SITE(136015), t207785, uint32_t(2)); }); });
(void)({ const Value t207787 = P15_92259; ({ const Value t207788[] = {({ const Value t207789[] = {TX(9456)}; call(G.s_4134, undefined, t207789, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t207787, NM(1869), SITE(136016), t207788, uint32_t(4)); }); });
{ double x_92274 = 27.0;
for (; (x_92274 < 60.0); (void)(x_92274 = (x_92274 + 2.2))) {
(void)({ const Value t207791 = P15_92259; ({ const Value t207792[] = {glue({TX(260), Value(x_92274), TX(1), Value(((x_92274 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_92274 - 41.0) * 1.0))))), TX(241), Value((x_92274 + 1.0)), TX(1), Value((39.0 + ((x_92274 - 27.0) * 0.16)))}), Value(0.25), TX(242), Value(0.7)}; invoke(t207791, NM(569), SITE(136017), t207792, uint32_t(4)); }); });
} }
(void)({ const Value t207793 = P15_92259; ({ const Value t207794[] = {({ const Value t207795[] = {TX(9457)}; call(G.s_4134, undefined, t207795, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t207793, NM(569), SITE(136018), t207794, uint32_t(4)); }); });
for (Walk t207796(listed({Value(20.4), Value(32.6), Value(45.0)})); t207796.next();) { Value x_92275 = t207796.now();
(void)({ const Value t207797 = P15_92259; ({ const Value t207798[] = {glue({TX(260), x_92275, TX(1), Value((less(x_92275, Value(40.0), 1) ? 30.0 : 35.0)), TX(241), Value((num(x_92275) * 0.98)), TX(9458)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t207797, NM(569), SITE(136019), t207798, uint32_t(4)); }); });
}
(void)({ const Value t207799 = P15_92259; ({ const Value t207800[] = {({ const Value t207801[] = {TX(9459)}; call(G.s_4134, undefined, t207801, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t207799, NM(126), SITE(136020), t207800, uint32_t(2)); }); });
(void)({ const Value t207802 = P15_92259; ({ const Value t207803[] = {({ const Value t207804[] = {TX(9460)}; call(G.s_4134, undefined, t207804, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t207802, NM(126), SITE(136021), t207803, uint32_t(2)); }); });
(void)({ const Value t207805 = P15_92259; ({ const Value t207806[] = {({ const Value t207807[] = {TX(9460)}; call(G.s_4134, undefined, t207807, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(46), Value(0.9)}), listed({Value(0.5), TX(46), Value(0.0)}), listed({Value(1.0), TX(46), Value(0.5)})})}; invoke(t207805, NM(1869), SITE(136022), t207806, uint32_t(4)); }); });
(void)({ const Value t207808 = P15_92259; ({ const Value t207809[] = {({ const Value t207810[] = {TX(9461)}; call(G.s_4134, undefined, t207810, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.7)}; invoke(t207808, NM(569), SITE(136023), t207809, uint32_t(4)); }); });
Value O2_92264 = ({ const Value t207811[] = {TX(9462)}; call(G.m_4135, undefined, t207811, uint32_t(1)); });
(void)({ const Value t207812 = P15_92259; ({ const Value t207813[] = {({ const Value t207814[] = {TX(9463)}; call(G.m_4135, undefined, t207814, uint32_t(1)); })}; invoke(t207812, NM(201), SITE(136024), t207813, uint32_t(1)); }); });
(void)({ const Value t207815 = P15_92259; ({ const Value t207816[] = {({ const Value t207817[] = {TX(9463)}; call(G.m_4135, undefined, t207817, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(0.35), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.25)})})}; invoke(t207815, NM(265), SITE(136025), t207816, uint32_t(4)); }); });
(void)({ const Value t207818 = P15_92259; ({ const Value t207819[] = {O2_92264, TX(242)}; invoke(t207818, NM(201), SITE(136026), t207819, uint32_t(2)); }); });
(void)({ const Value t207820 = P15_92259; ({ const Value t207821[] = {O2_92264, Value(0.35), TX(2589), Value(0.8)}; invoke(t207820, NM(203), SITE(136027), t207821, uint32_t(4)); }); });
for (Walk t207822(listed({Value(0.0), Value(11.6)})); t207822.next();) { Value x_92276 = t207822.now();
{
(void)({ const Value t207823 = P15_92259; ({ const Value t207824[] = {x_92276, Value(37.4), Value(5.2), Value(5.2), Value(less(x_92276, Value(0.0), 1))}; invoke(t207823, NM(786), SITE(136028), t207824, uint32_t(5)); }); });
(void)({ const Value t207825 = P15_92259; const Value t207826 = element(t207825, (truthy(x_92276) ? TX(9005) : TX(2462))); ({ const Value t207827[] = {({ const Value t207828[] = {x_92276, Value(37.4), Value(4.9)}; call(G.ring4_4137, undefined, t207828, uint32_t(3)); }), Value(0.5), TX(2615), Value(0.9)}; call(t207826, t207825, t207827, uint32_t(4)); }); });
}
}
return undefined;
}
// function 125253
Value w15657(const Call& c) { (void)c;   const Value x_92354 = c.fn->held_()[0]; const Value z_92356 = c.fn->held_()[1]; const Value y_92355 = c.fn->held_()[2];  Value t_92361 = c[0]; 
Value h4_92362 = ({ const Value t208788 = t_92361; ({ const Value t208789[] = {TX(1497)}; invoke(t208788, NM(1100), SITE(136359), t208789, uint32_t(1)); }); }); const Value t208796 = listOf(({ const Value t208794 = ({ const Value t208792 = ({ const Value t208790 = t_92361; ({ const Value t208791[] = {TX(1497), TX(2)}; invoke(t208790, NM(1570), SITE(136360), t208791, uint32_t(2)); }); }); ({ const Value t208793[] = {TX(1)}; invoke(t208792, NM(20), SITE(136361), t208793, uint32_t(1)); }); }); ({ const Value t208795[] = {global(NM(1085), SITE(136362))}; invoke(t208794, NM(16), SITE(136363), t208795, uint32_t(1)); }); })); Value a2_92363 = element(t208796, 0.0); Value b_92364 = element(t208796, 1.0);
return glue({add(x_92354, Value((num(a2_92363) * num(z_92356)))), TX(1), add(y_92355, Value((num(b_92364) * num(z_92356)))), (truthy(h4_92362) ? TX(1497) : TX(2))});
}
// draw 126154
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92591 = c[0]; 
Value R4_92592 = ({ const Value t210612[] = {TX(10029)}; call(G.m_4135, undefined, t210612, uint32_t(1)); });
(void)({ const Value t210613 = P15_92591; ({ const Value t210614[] = {R4_92592, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t210613, NM(203), SITE(136999), t210614, uint32_t(4)); }); });
(void)({ const Value t210615 = P15_92591; ({ const Value t210616[] = {({ const Value t210617[] = {TX(10030)}; call(G.s_4134, undefined, t210617, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210615, NM(569), SITE(137000), t210616, uint32_t(4)); }); });
(void)({ const Value t210618 = P15_92591; ({ const Value t210619[] = {({ const Value t210620[] = {TX(10031)}; call(G.s_4134, undefined, t210620, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t210618, NM(569), SITE(137001), t210619, uint32_t(4)); }); });
(void)({ const Value t210621 = P15_92591; ({ const Value t210622[] = {TX(10032), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t210621, NM(569), SITE(137002), t210622, uint32_t(4)); }); });
Value F6_92593 = ({ const Value t210623[] = {TX(10033)}; call(G.m_4135, undefined, t210623, uint32_t(1)); });
(void)({ const Value t210624 = P15_92591; ({ const Value t210625[] = {F6_92593, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210624, NM(201), SITE(137003), t210625, uint32_t(2)); }); });
(void)({ const Value t210626 = P15_92591; ({ const Value t210627[] = {F6_92593, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t210626, NM(265), SITE(137004), t210627, uint32_t(4)); }); });
(void)({ const Value t210628 = P15_92591; ({ const Value t210629[] = {F6_92593, Value(0.35), TX(242), Value(0.8)}; invoke(t210628, NM(203), SITE(137005), t210629, uint32_t(4)); }); });
for (Walk t210630(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t210630.next();) { const Value t210631 = listOf(t210630.now()); Value x_92596 = element(t210631, 0.0); Value w_92597 = element(t210631, 1.0);
{
(void)({ const Value t210632 = P15_92591; ({ const Value t210633[] = {({ const Value t210634[] = {x_92596, Value(11.7), w_92597, Value(1.8), Value(0.3)}; call(G.box5_4138, undefined, t210634, uint32_t(5)); }), TX(242)}; invoke(t210632, NM(201), SITE(137006), t210633, uint32_t(2)); }); });
(void)({ const Value t210635 = P15_92591; ({ const Value t210636[] = {({ const Value t210637[] = {x_92596, Value(11.7), w_92597, Value(1.8), Value(0.3)}; call(G.box5_4138, undefined, t210637, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t210635, NM(203), SITE(137007), t210636, uint32_t(4)); }); });
}
}
(void)({ const Value t210638 = P15_92591; ({ const Value t210639[] = {({ const Value t210640[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4138, undefined, t210640, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t210638, NM(201), SITE(137008), t210639, uint32_t(2)); }); });
(void)({ const Value t210641 = P15_92591; ({ const Value t210642[] = {({ const Value t210643[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4138, undefined, t210643, uint32_t(5)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210641, NM(203), SITE(137009), t210642, uint32_t(4)); }); });
(void)({ const Value t210644 = P15_92591; ({ const Value t210645[] = {({ const Value t210646[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4138, undefined, t210646, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t210644, NM(201), SITE(137010), t210645, uint32_t(2)); }); });
(void)({ const Value t210647 = P15_92591; ({ const Value t210648[] = {({ const Value t210649[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4138, undefined, t210649, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t210647, NM(203), SITE(137011), t210648, uint32_t(4)); }); });

(void)f15685((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_92591);
(void)f15685(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_92591);
(void)f15685((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_92591);
(void)f15685(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_92591);
(void)f15685((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_92591);
(void)f15685(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_92591);
(void)f15684((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92591);
(void)f15684((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_92591);
(void)f15684((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_92591);
(void)f15684(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_92591);
(void)f15684(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92591);
(void)f15684((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_92591);
(void)f15684((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_92591);
(void)f15684(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_92591);
(void)f15684(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_92591);
(void)f15685((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_92591);
(void)f15685(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_92591);
(void)f15684(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_92591);
return undefined;
}
// bonnet 130617
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93681 = c[0]; 
Value T5_93682 = (truthy(get(get(P15_93681, NM(142), SITE(139998)), NM(1097), SITE(139999))) ? TX(2645) : TX(1544)); Value N8_93683 = TX(11679);
(void)({ const Value t219061 = P15_93681; ({ const Value t219062[] = {N8_93683}; invoke(t219061, NM(201), SITE(140000), t219062, uint32_t(1)); }); });
(void)({ const Value t219063 = P15_93681; ({ const Value t219064[] = {N8_93683, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.5), TX(1544), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t219063, NM(265), SITE(140001), t219064, uint32_t(4)); }); });
(void)({ const Value t219065 = P15_93681; ({ const Value t219066[] = {TX(11680), T5_93682}; invoke(t219065, NM(201), SITE(140002), t219066, uint32_t(2)); }); });
(void)({ const Value t219067 = P15_93681; ({ const Value t219068[] = {TX(11681), T5_93682}; invoke(t219067, NM(201), SITE(140003), t219068, uint32_t(2)); }); });
(void)({ const Value t219069 = P15_93681; ({ const Value t219070[] = {TX(11682), Value(0.4), TX(2589), Value(0.6)}; invoke(t219069, NM(203), SITE(140004), t219070, uint32_t(4)); }); });
for (Walk t219071(listed({Value(34.6), Value((-86.6))})); t219071.next();) { Value x_93684 = t219071.now();
{
(void)({ const Value t219072 = P15_93681; ({ const Value t219073[] = {glue({TX(260), Value((num(x_93684) - 0.7)), TX(11683), add(x_93684, Value(0.7)), TX(11683), add(x_93684, Value(0.5)), TX(11684), Value((num(x_93684) - 0.5)), TX(11685)})}; invoke(t219072, NM(201), SITE(140005), t219073, uint32_t(1)); }); });
(void)({ const Value t219074 = P15_93681; ({ const Value t219075[] = {({ const Value t219076[] = {x_93684, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4213, undefined, t219076, uint32_t(5)); })}; invoke(t219074, NM(201), SITE(140006), t219075, uint32_t(1)); }); });
(void)({ const Value t219077 = P15_93681; ({ const Value t219078[] = {({ const Value t219079[] = {x_93684, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_4213, undefined, t219079, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219077, NM(201), SITE(140007), t219078, uint32_t(2)); }); });
(void)({ const Value t219080 = P15_93681; ({ const Value t219081[] = {({ const Value t219082[] = {x_93684, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_4213, undefined, t219082, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.6)}; invoke(t219080, NM(203), SITE(140008), t219081, uint32_t(4)); }); });
}
}
(void)({ const Value t219083 = P15_93681; ({ const Value t219084[] = {TX(11686), Value(0.9), TX(242), Value(1.0)}; invoke(t219083, NM(203), SITE(140009), t219084, uint32_t(4)); }); });
return undefined;
}
// function 130706
Value w15885(const Call& c) { (void)c;     const Value t219220 = listOf(c[0]); Value x_93725 = element(t219220, 0.0); Value y_93726 = element(t219220, 1.0); Value c2_93727 = element(t219220, 2.0); 
return listed({Value((-num(x_93725))), y_93726, c2_93727});
}
// dash 132411
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94147 = c[0]; 
(void)({ const Value t222198[] = {P15_94147, TX(12279), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4256, undefined, t222198, uint32_t(5)); });
(void)({ const Value t222199 = P15_94147; ({ const Value t222200[] = {TX(12280), Value(0.4), TX(242), Value(0.6)}; invoke(t222199, NM(203), SITE(141209), t222200, uint32_t(4)); }); });
(void)({ const Value t222201 = P15_94147; ({ const Value t222202[] = {({ const Value t222203[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4245, undefined, t222203, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t222201, NM(201), SITE(141210), t222202, uint32_t(2)); }); });
(void)({ const Value t222204 = P15_94147; ({ const Value t222205[] = {({ const Value t222206[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_4245, undefined, t222206, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222204, NM(265), SITE(141211), t222205, uint32_t(4)); }); });
(void)({ const Value t222207 = P15_94147; ({ const Value t222208[] = {({ const Value t222209[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_4245, undefined, t222209, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t222207, NM(201), SITE(141212), t222208, uint32_t(2)); }); });
(void)({ const Value t222210 = P15_94147; ({ const Value t222211[] = {({ const Value t222212[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4245, undefined, t222212, uint32_t(3)); }), TX(242)}; invoke(t222210, NM(201), SITE(141213), t222211, uint32_t(2)); }); });
(void)({ const Value t222213 = P15_94147; ({ const Value t222214[] = {({ const Value t222215[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_4245, undefined, t222215, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t222213, NM(203), SITE(141214), t222214, uint32_t(4)); }); });
for (Walk t222216(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t222216.next();) { Value y_94151 = t222216.now();
(void)({ const Value t222217 = P15_94147; ({ const Value t222218[] = {glue({TX(12281), y_94151, TX(12282), y_94151}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t222217, NM(203), SITE(141215), t222218, uint32_t(4)); }); });
}
Value c2_94148 = TX(12283);
(void)({ const Value t222219 = P15_94147; ({ const Value t222220[] = {c2_94148, TX(242)}; invoke(t222219, NM(201), SITE(141216), t222220, uint32_t(2)); }); });
(void)({ const Value t222221 = P15_94147; ({ const Value t222222[] = {c2_94148, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t222221, NM(203), SITE(141217), t222222, uint32_t(4)); }); });
(void)({ const Value t222223 = P15_94147; ({ const Value t222224[] = {c2_94148, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t222223, NM(201), SITE(141218), t222224, uint32_t(2)); }); });
(void)({ const Value t222225 = P15_94147; ({ const Value t222226[] = {c2_94148, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2632), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t222225, NM(265), SITE(141219), t222226, uint32_t(4)); }); });
(void)({ const Value t222227 = P15_94147; ({ const Value t222228[] = {c2_94148, Value(0.4), TX(242), Value(0.7)}; invoke(t222227, NM(203), SITE(141220), t222228, uint32_t(4)); }); });
for (Walk t222229(listed({Value((-10.6)), Value(10.6)})); t222229.next();) { Value x_94152 = t222229.now();
(void)({ const Value t222230 = P15_94147; ({ const Value t222231[] = {({ const Value t222232[] = {x_94152, Value((-23.4)), Value(0.8)}; call(G.el_4245, undefined, t222232, uint32_t(3)); }), TX(242)}; invoke(t222230, NM(201), SITE(141221), t222231, uint32_t(2)); }); });
}
Value m3_94149 = TX(12284);
(void)({ const Value t222233 = P15_94147; ({ const Value t222234[] = {m3_94149, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t222233, NM(201), SITE(141222), t222234, uint32_t(2)); }); });
(void)({ const Value t222235 = P15_94147; ({ const Value t222236[] = {m3_94149, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222235, NM(265), SITE(141223), t222236, uint32_t(4)); }); });
(void)({ const Value t222237 = P15_94147; ({ const Value t222238[] = {m3_94149, Value(0.45), TX(242), Value(0.7)}; invoke(t222237, NM(203), SITE(141224), t222238, uint32_t(4)); }); });
for (Walk t222239(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t222239.next();) { const Value t222240 = listOf(t222239.now()); Value x_94153 = element(t222240, 0.0); Value y_94154 = element(t222240, 1.0);
{
(void)({ const Value t222241 = P15_94147; ({ const Value t222242[] = {({ const Value t222243[] = {x_94153, y_94154, Value(4.3)}; call(G.el_4245, undefined, t222243, uint32_t(3)); }), TX(242)}; invoke(t222241, NM(201), SITE(141225), t222242, uint32_t(2)); }); });
(void)({ const Value t222244 = P15_94147; ({ const Value t222245[] = {({ const Value t222246[] = {x_94153, y_94154, Value(3.8)}; call(G.el_4245, undefined, t222246, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t222244, NM(201), SITE(141226), t222245, uint32_t(2)); }); });
(void)({ const Value t222247 = P15_94147; ({ const Value t222248[] = {({ const Value t222249[] = {x_94153, y_94154, Value(3.0)}; call(G.el_4245, undefined, t222249, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t222247, NM(201), SITE(141227), t222248, uint32_t(2)); }); });
}
}
Value l_94150 = TX(12285);
(void)({ const Value t222250 = P15_94147; ({ const Value t222251[] = {l_94150, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t222250, NM(201), SITE(141228), t222251, uint32_t(2)); }); });
(void)({ const Value t222252 = P15_94147; ({ const Value t222253[] = {l_94150, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t222252, NM(265), SITE(141229), t222253, uint32_t(4)); }); });
(void)({ const Value t222254 = P15_94147; ({ const Value t222255[] = {l_94150, Value(0.5), TX(242), Value(0.85)}; invoke(t222254, NM(203), SITE(141230), t222255, uint32_t(4)); }); });
(void)({ const Value t222256 = P15_94147; ({ const Value t222257[] = {({ const Value t222258[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_4244, undefined, t222258, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t222256, NM(201), SITE(141231), t222257, uint32_t(2)); }); });
(void)({ const Value t222259 = P15_94147; ({ const Value t222260[] = {({ const Value t222261[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_4244, undefined, t222261, uint32_t(5)); }), TX(242)}; invoke(t222259, NM(201), SITE(141232), t222260, uint32_t(2)); }); });
(void)({ const Value t222262[] = {P15_94147, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4253, undefined, t222262, uint32_t(7)); });
(void)({ const Value t222263[] = {P15_94147, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_4253, undefined, t222263, uint32_t(7)); });
(void)({ const Value t222264[] = {P15_94147, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_4257, undefined, t222264, uint32_t(5)); });
return undefined;
}
// strip5 133495
Value f16005(double y02_94481, double y12_94482) { 
Value d_94483 = glue({TX(260), ({ const Value t224056 = f16004(y02_94481, 0.0); ({ const Value t224057[] = {Value(1.0)}; invoke(t224056, NM(194), SITE(141942), t224057, uint32_t(1)); }); }), TX(1), Value(y02_94481)});
{ double y_94484 = y02_94481;
for (; (y_94484 <= (y12_94482 + 0.01)); (void)(y_94484 = (y_94484 + ((y12_94482 - y02_94481) / 4.0)))) {
(void)(d_94483 = ({ Value t224063 = d_94483; add(t224063, glue({TX(241), ({ const Value t224059 = f16004(y_94484, 1.0); ({ const Value t224060[] = {Value(1.0)}; invoke(t224059, NM(194), SITE(141943), t224060, uint32_t(1)); }); }), TX(1), ({ const Value t224061 = Value(y_94484); ({ const Value t224062[] = {Value(1.0)}; invoke(t224061, NM(194), SITE(141944), t224062, uint32_t(1)); }); })})); }));
} }
{ double y_94485 = y12_94482;
for (; (y_94485 >= (y02_94481 - 0.01)); (void)(y_94485 = (y_94485 - ((y12_94482 - y02_94481) / 4.0)))) {
(void)(d_94483 = ({ Value t224069 = d_94483; add(t224069, glue({TX(241), ({ const Value t224065 = f16004(y_94485, 0.0); ({ const Value t224066[] = {Value(1.0)}; invoke(t224065, NM(194), SITE(141945), t224066, uint32_t(1)); }); }), TX(1), ({ const Value t224067 = Value(y_94485); ({ const Value t224068[] = {Value(1.0)}; invoke(t224067, NM(194), SITE(141946), t224068, uint32_t(1)); }); })})); }));
} }
return add(d_94483, TX(262));
}
// draw 133876
Value w16016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94593 = c[0]; 
(void)({ const Value t224694 = P15_94593; ({ const Value t224695[] = {({ const Value t224696[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4212, undefined, t224696, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t224694, NM(203), SITE(142188), t224695, uint32_t(4)); }); });
(void)({ const Value t224697 = P15_94593; ({ const Value t224698[] = {({ const Value t224699[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4212, undefined, t224699, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t224697, NM(203), SITE(142189), t224698, uint32_t(4)); }); });
(void)({ const Value t224700 = P15_94593; ({ const Value t224701[] = {({ const Value t224702[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4212, undefined, t224702, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t224700, NM(203), SITE(142190), t224701, uint32_t(4)); }); });
{ double i_94594 = 0.0;
for (; (i_94594 < 52.0); (i_94594 = (i_94594 + 1.0))) {
{
double a2_94595 = (i_94594 * 0.1208);
(void)({ const Value t224704 = P15_94593; ({ const Value t224705[] = {glue({TX(260), ({ const Value t224706 = Value((14.9 * std::cos(a2_94595))); ({ const Value t224707[] = {Value(2.0)}; invoke(t224706, NM(194), SITE(142191), t224707, uint32_t(1)); }); }), TX(1), ({ const Value t224708 = Value((14.9 * std::sin(a2_94595))); ({ const Value t224709[] = {Value(2.0)}; invoke(t224708, NM(194), SITE(142192), t224709, uint32_t(1)); }); }), TX(241), ({ const Value t224710 = Value((15.5 * std::cos(a2_94595))); ({ const Value t224711[] = {Value(2.0)}; invoke(t224710, NM(194), SITE(142193), t224711, uint32_t(1)); }); }), TX(1), ({ const Value t224712 = Value((15.5 * std::sin(a2_94595))); ({ const Value t224713[] = {Value(2.0)}; invoke(t224712, NM(194), SITE(142194), t224713, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t224704, NM(203), SITE(142195), t224705, uint32_t(4)); }); });
}
} }
for (Walk t224714(listed({Value(4.0), Value(176.0), Value(270.0)})); t224714.next();) { Value a2_94596 = t224714.now();
{
double c2_94597 = std::cos(((num(a2_94596) * M_PI) / 180.0)); double s2_94598 = std::sin(((num(a2_94596) * M_PI) / 180.0)); Value S37_94600 = glue({TX(260), f16017(4.0, 3.4, c2_94597, s2_94598), TX(241), f16017(10.0, 2.3, c2_94597, s2_94598), TX(241), f16017(15.0, 2.8, c2_94597, s2_94598), TX(241), f16017(15.0, (-2.8), c2_94597, s2_94598), TX(241), f16017(10.0, (-2.3), c2_94597, s2_94598), TX(241), f16017(4.0, (-3.4), c2_94597, s2_94598), TX(262)});
(void)({ const Value t224715 = P15_94593; ({ const Value t224716[] = {S37_94600, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224715, NM(201), SITE(142196), t224716, uint32_t(2)); }); });
(void)({ const Value t224717 = P15_94593; ({ const Value t224718[] = {S37_94600, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t224717, NM(203), SITE(142197), t224718, uint32_t(4)); }); });
(void)({ const Value t224719 = P15_94593; ({ const Value t224720[] = {glue({TX(260), f16017(8.0, 1.0, c2_94597, s2_94598), TX(241), f16017(13.4, 1.3, c2_94597, s2_94598), TX(241), f16017(13.4, (-1.3), c2_94597, s2_94598), TX(241), f16017(8.0, (-1.0), c2_94597, s2_94598), TX(262)}), TX(242)}; invoke(t224719, NM(201), SITE(142198), t224720, uint32_t(2)); }); });
}
}
(void)({ const Value t224721 = P15_94593; ({ const Value t224722[] = {({ const Value t224723[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4212, undefined, t224723, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224721, NM(201), SITE(142199), t224722, uint32_t(2)); }); });
(void)({ const Value t224724 = P15_94593; ({ const Value t224725[] = {({ const Value t224726[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4212, undefined, t224726, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t224724, NM(265), SITE(142200), t224725, uint32_t(4)); }); });
(void)({ const Value t224727 = P15_94593; ({ const Value t224728[] = {({ const Value t224729[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4212, undefined, t224729, uint32_t(3)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t224727, NM(203), SITE(142201), t224728, uint32_t(4)); }); });
(void)({ const Value t224730 = P15_94593; ({ const Value t224731[] = {({ const Value t224732[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4213, undefined, t224732, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t224730, NM(201), SITE(142202), t224731, uint32_t(2)); }); });
(void)({ const Value t224733 = P15_94593; ({ const Value t224734[] = {({ const Value t224735[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4213, undefined, t224735, uint32_t(5)); }), Value(0.2), TX(2632), Value(0.7)}; invoke(t224733, NM(203), SITE(142203), t224734, uint32_t(4)); }); });
return undefined;
}
// rear 134502
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94728 = c[0]; 
(void)({ const Value t225816 = P15_94728; ({ const Value t225817[] = {({ const Value t225818[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t225818, uint32_t(4)); }), TX(242)}; invoke(t225816, NM(201), SITE(142587), t225817, uint32_t(2)); }); });
(void)({ const Value t225819 = P15_94728; ({ const Value t225820[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t225819, NM(582), SITE(142588), t225820, uint32_t(3)); }); });
(void)({ const Value t225821 = P15_94728; ({ const Value t225822[] = {({ const Value t225823[] = {G.E55r_4303}; call(G.half2_4159, undefined, t225823, uint32_t(1)); })}; invoke(t225821, NM(201), SITE(142589), t225822, uint32_t(1)); }); });
(void)({ const Value t225824 = P15_94728; ({ const Value t225825[] = {({ const Value t225826[] = {G.E55r_4303}; call(G.half2_4159, undefined, t225826, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1857), Value(0.7)}), listed({Value(1.0), TX(1857), Value(0.1)})})}; invoke(t225824, NM(265), SITE(142590), t225825, uint32_t(4)); }); });
(void)({ const Value t225827[] = {P15_94728, get(get(P15_94728, NM(142), SITE(142591)), NM(1097), SITE(142592)), Value(function(w16037, "", 0, {P15_94728}, 2))}; call(G.dress7_4169, undefined, t225827, uint32_t(3)); });
(void)({ const Value t225828 = P15_94728; ({ const Value t225829[] = {({ const Value t225830[] = {TX(12986)}; call(G.half2_4159, undefined, t225830, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225828, NM(201), SITE(142593), t225829, uint32_t(2)); }); });
(void)({ const Value t225831 = P15_94728; ({ const Value t225832[] = {({ const Value t225833[] = {TX(12986)}; call(G.half2_4159, undefined, t225833, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.8), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t225831, NM(265), SITE(142594), t225832, uint32_t(4)); }); });
(void)({ const Value t225834 = P15_94728; ({ const Value t225835[] = {({ const Value t225836[] = {TX(12987)}; call(G.arch2_4160, undefined, t225836, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t225834, NM(203), SITE(142595), t225835, uint32_t(4)); }); });
Value L3_94729 = ({ const Value t225837[] = {TX(12988)}; call(G.shut_4161, undefined, t225837, uint32_t(1)); });
(void)({ const Value t225838 = P15_94728; ({ const Value t225839[] = {L3_94729, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t225838, NM(126), SITE(142596), t225839, uint32_t(2)); }); });
(void)({ const Value t225840 = P15_94728; ({ const Value t225841[] = {TX(47), ({ const Value t225842[] = {TX(12989)}; call(G.shut_4161, undefined, t225842, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t225840, NM(286), SITE(142597), t225841, uint32_t(3)); }); });
(void)({ const Value t225843 = P15_94728; ({ const Value t225844[] = {TX(192), ({ const Value t225845[] = {TX(12990)}; call(G.shut_4161, undefined, t225845, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t225843, NM(286), SITE(142598), t225844, uint32_t(3)); }); });
(void)({ const Value t225846 = P15_94728; ({ const Value t225847[] = {TX(2608), ({ const Value t225848[] = {TX(12991)}; call(G.shut_4161, undefined, t225848, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t225846, NM(286), SITE(142599), t225847, uint32_t(3)); }); });
(void)({ const Value t225849 = P15_94728; ({ const Value t225850[] = {TX(1946), ({ const Value t225851[] = {TX(12992)}; call(G.shut_4161, undefined, t225851, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t225849, NM(286), SITE(142600), t225850, uint32_t(3)); }); });
(void)({ const Value t225852 = P15_94728; ({ const Value t225853[] = {TX(12993), Value(0.4), TX(242), Value(0.7)}; invoke(t225852, NM(569), SITE(142601), t225853, uint32_t(4)); }); });
for (Walk t225854(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t225854.next();) { Value y_94732 = t225854.now();
(void)({ const Value t225855 = P15_94728; ({ const Value t225856[] = {glue({TX(12994), y_94732, TX(12995)}), Value(0.22), TX(242), Value(0.4)}; invoke(t225855, NM(569), SITE(142602), t225856, uint32_t(4)); }); });
}
(void)({ const Value t225857 = P15_94728; ({ const Value t225858[] = {L3_94729, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t225857, NM(1869), SITE(142603), t225858, uint32_t(4)); }); });
(void)({ const Value t225859 = P15_94728; ({ const Value t225860[] = {({ const Value t225861[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4164, undefined, t225861, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225859, NM(126), SITE(142604), t225860, uint32_t(3)); }); });
(void)({ const Value t225862 = P15_94728; ({ const Value t225863[] = {({ const Value t225864[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4164, undefined, t225864, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t225862, NM(201), SITE(142605), t225863, uint32_t(3)); }); });
(void)({ const Value t225865 = P15_94728; ({ const Value t225866[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t225865, NM(614), SITE(142606), t225866, uint32_t(4)); }); });
(void)({ const Value t225867 = P15_94728; ({ const Value t225868[] = {({ const Value t225869[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4164, undefined, t225869, uint32_t(5)); }), TX(242)}; invoke(t225867, NM(126), SITE(142607), t225868, uint32_t(2)); }); });
(void)({ const Value t225870 = P15_94728; ({ const Value t225871[] = {({ const Value t225872[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4164, undefined, t225872, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t225870, NM(569), SITE(142608), t225871, uint32_t(4)); }); });
(void)({ const Value t225873[] = {P15_94728, get(get(P15_94728, NM(142), SITE(142609)), NM(1097), SITE(142610)), Value(function(w16038, "", 0, {P15_94728}, 2))}; call(G.dress7_4169, undefined, t225873, uint32_t(3)); });
(void)({ const Value t225874 = P15_94728; ({ const Value t225875[] = {({ const Value t225876[] = {TX(12996)}; call(G.arch2_4160, undefined, t225876, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.85)}; invoke(t225874, NM(203), SITE(142611), t225875, uint32_t(4)); }); });
(void)({ const Value t225877 = P15_94728; ({ const Value t225878[] = {({ const Value t225879[] = {TX(12997)}; call(G.arch2_4160, undefined, t225879, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t225877, NM(203), SITE(142612), t225878, uint32_t(4)); }); });
(void)({ const Value t225880 = P15_94728; ({ const Value t225881[] = {({ const Value t225882[] = {TX(12998)}; call(G.half2_4159, undefined, t225882, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.86), TX(1456), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t225880, NM(265), SITE(142613), t225881, uint32_t(4)); }); });
(void)({ const Value t225883 = P15_94728; ({ const Value t225884[] = {({ const Value t225885[] = {TX(12999)}; call(G.half2_4159, undefined, t225885, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t225883, NM(201), SITE(142614), t225884, uint32_t(3)); }); });
(void)({ const Value t225886 = P15_94728; ({ const Value t225887[] = {({ const Value t225888[] = {TX(13000)}; call(G.arch2_4160, undefined, t225888, uint32_t(1)); }), Value(0.4), TX(1456), Value(0.3)}; invoke(t225886, NM(203), SITE(142615), t225887, uint32_t(4)); }); });
(void)({ const Value t225889 = P15_94728; ({ const Value t225890[] = {({ const Value t225891[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4164, undefined, t225891, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t225889, NM(201), SITE(142616), t225890, uint32_t(2)); }); });
(void)({ const Value t225892 = P15_94728; ({ const Value t225893[] = {({ const Value t225894[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4164, undefined, t225894, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(2616), Value(0.3)})})}; invoke(t225892, NM(265), SITE(142617), t225893, uint32_t(4)); }); });
(void)({ const Value t225895 = P15_94728; ({ const Value t225896[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t225895, NM(786), SITE(142618), t225896, uint32_t(5)); }); });
(void)({ const Value t225897 = P15_94728; ({ const Value t225898[] = {({ const Value t225899[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4164, undefined, t225899, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225897, NM(126), SITE(142619), t225898, uint32_t(2)); }); });
(void)({ const Value t225900 = P15_94728; ({ const Value t225901[] = {({ const Value t225902[] = {TX(13001)}; call(G.run4_4162, undefined, t225902, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t225900, NM(569), SITE(142620), t225901, uint32_t(4)); }); });
return undefined;
}
// draw 135397
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94912 = c[0]; 
(void)({ const Value t227685[] = {P15_94912, Value(3.6), Value(25.0)}; call(G.stalks_4173, undefined, t227685, uint32_t(3)); });
Value c2_94913 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t227686(listed({Value((-1.0)), Value(1.0)})); t227686.next();) { Value k_94915 = t227686.now();
(void)({ const Value t227687[] = {P15_94912, listed({listed({Value((num(k_94915) * 5.0)), Value(1.4)}), listed({Value((num(k_94915) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_94913}; call(G.spoke2_4171, undefined, t227687, uint32_t(5)); });
}
(void)({ const Value t227688[] = {P15_94912, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_94913}; call(G.spoke2_4171, undefined, t227688, uint32_t(5)); });
(void)({ const Value t227689[] = {P15_94912, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_94913}; call(G.spoke2_4171, undefined, t227689, uint32_t(5)); });
(void)({ const Value t227690[] = {P15_94912, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4170, undefined, t227690, uint32_t(4)); });
Value h4_94914 = ({ const Value t227691[] = {TX(13330)}; call(G.half2_4159, undefined, t227691, uint32_t(1)); });
(void)({ const Value t227692 = P15_94912; ({ const Value t227693[] = {h4_94914, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t227692, NM(265), SITE(143218), t227693, uint32_t(4)); }); });
(void)({ const Value t227694 = P15_94912; ({ const Value t227695[] = {h4_94914, Value(0.45), TX(242), Value(0.8)}; invoke(t227694, NM(203), SITE(143219), t227695, uint32_t(4)); }); });
(void)({ const Value t227696 = P15_94912; ({ const Value t227697[] = {({ const Value t227698[] = {TX(13331)}; call(G.arch2_4160, undefined, t227698, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227696, NM(203), SITE(143220), t227697, uint32_t(4)); }); });
return undefined;
}
// free 136979
Value w16247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95811 = c[0]; 
if (truthy(m3_95811)) {
(void)({ const Value t230191 = get(self, NM(3342), SITE(144041)); ({ const Value t230192[] = {listed({TX(4818), get(m3_95811, NM(50), SITE(144042))})}; invoke(t230191, NM(2), SITE(144043), t230192, uint32_t(1)); }); });
}
return undefined;
}
// function 137234
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_95882 = restArgs(c, 0); 
return ({ const Value t230498 = get(self, NM(595), SITE(144441)); ({ const Value t230499[] = {q2_95882}; invoke(t230498, NM(2), SITE(144442), t230499, uint32_t(1)); }); });
}
// stopsFor 137503
Value w16297(const Call& c) { (void)c;     Value level2_95954 = c[0]; 
return Value(less(level2_95954, Value(1.0), 2));
}
// constructor 138678
Value w16401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96637 = c[0]; 
(void)({ const Value t232288 = gl_96637; set(self, NM(338), t232288, SITE(145936)); t232288; });
(void)({ const bool t232289 = false; set(self, NM(131), Value(t232289), SITE(145937)); t232289; });
(void)({ const Value t232290 = made(SHAPE(2208), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3382), t232290, SITE(145938)); t232290; });
return self;
}
// shine 140046
Value w16513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97245 = c[0]; Value r_97246 = c[1]; Value c2_97247 = c[2]; Value a2_97248 = c[3]; 
Value e_97249 = get(self, NM(846), SITE(147338)); double x_97250 = ({ Value t233904 = element(p_97245, 0.0); (num(t233904) - num(element(e_97249, 0.0))); }); double y_97251 = ({ Value t233905 = element(p_97245, 1.0); (num(t233905) - num(element(e_97249, 1.0))); }); double z_97252 = ({ Value t233906 = element(p_97245, 2.0); (num(t233906) - num(element(e_97249, 2.0))); }); double k_97253 = (1.0 - Jmin(0.12, (0.9 / ({ const double t233907 = Jhypot({x_97250, y_97251, z_97252}); truthy(t233907) ? t233907 : 1.0; }))));
(void)({ const Value t233908 = self; ({ const Value t233909[] = {listed({add(element(e_97249, 0.0), Value((x_97250 * k_97253))), add(element(e_97249, 1.0), Value((y_97251 * k_97253))), add(element(e_97249, 2.0), Value((z_97252 * k_97253)))}), Value((num(r_97246) * k_97253)), c2_97247, a2_97248}; invoke(t233908, NM(867), SITE(147339), t233909, uint32_t(4)); }); });
return undefined;
}
// function 140360
Value w16537(const Call& c) { (void)c;   const Value s2_97326 = c.fn->held_()[0];  Value q2_97437 = c[0]; 
return ({ const Value t234804 = ({ const Value t234802 = get(q2_97437, NM(472), SITE(148159)); !truthy(t234802) ? t234802 : get(q2_97437, NM(152), SITE(148160)); }); !truthy(t234804) ? t234804 : Value(({ Value t234803 = get(q2_97437, NM(113), SITE(148161)); less(t234803, Value((num(s2_97326) - 20.0)), 1); })); });
}
// list3 140979
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97839 = c[0]; 
Value v_97840 = ({ const Value t235696 = G.kept13_4531; ({ const Value t235697[] = {s2_97839}; invoke(t235696, NM(196), SITE(148908), t235697, uint32_t(1)); }); });
if (!truthy(v_97840)) {
(void)({ const Value t235698 = G.kept13_4531; ({ const Value t235699[] = {s2_97839, (v_97840 = ({ const Value t235703 = ({ const Value t235701 = ({ const Value t235700 = s2_97839; invoke(t235700, NM(1097), SITE(148909), nullptr, uint32_t(0)); }); ({ const Value t235702[] = {regex(TX(1489), "")}; invoke(t235701, NM(20), SITE(148910), t235702, uint32_t(1)); }); }); ({ const Value t235704[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t235703, NM(16), SITE(148911), t235704, uint32_t(1)); }); }))}; invoke(t235698, NM(199), SITE(148912), t235699, uint32_t(2)); }); });
}
return v_97840;
}
// crank2 141466
Value w16665(const Call& c) { (void)c;     Value D10_98136 = c[0]; Value b_98137 = c[1]; Value h4_98138 = c[2]; Value t236474 = c[3]; if (t236474.undef()) t236474 = Value(4.0); Value x_98139 = t236474; Value t236475 = c[4]; if (t236475.undef()) t236475 = Value(8.6); Value y_98140 = t236475; 
double l_98141 = Jhypot(num(x_98139), num(y_98140)); Value e_98142 = listed({add(b_98137, Value((num(x_98139) * (1.0 + (0.6 / l_98141))))), add(h4_98138, Value((num(y_98140) * (1.0 + (0.6 / l_98141)))))});
(void)({ const Value t236476 = D10_98136; ({ const Value t236477[] = {({ const Value t236478 = D10_98136; ({ const Value t236479[] = {b_98137, h4_98138, Value(2.4)}; invoke(t236478, NM(15), SITE(149315), t236479, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(1.0)}; invoke(t236476, NM(201), SITE(149316), t236477, uint32_t(4)); }); });
(void)({ const Value t236480 = D10_98136; ({ const Value t236481[] = {({ const Value t236482 = D10_98136; ({ const Value t236483[] = {b_98137, h4_98138, Value(2.4)}; invoke(t236482, NM(15), SITE(149317), t236483, uint32_t(3)); }); }), Value(0.35), TX(2632), Value(0.8), Value(1.0)}; invoke(t236480, NM(48), SITE(149318), t236481, uint32_t(5)); }); });
(void)({ const Value t236484 = D10_98136; ({ const Value t236485[] = {listed({listed({b_98137, h4_98138}), listed({add(b_98137, x_98139), add(h4_98138, y_98140)})}), Value(1.7), TX(2632), Value(0.95), Value(3.0)}; invoke(t236484, NM(203), SITE(149319), t236485, uint32_t(5)); }); });
(void)({ const Value t236486 = D10_98136; ({ const Value t236487[] = {listed({listed({Value((num(b_98137) - 0.3)), h4_98138}), listed({Value((num(add(b_98137, x_98139)) - 0.3)), add(h4_98138, y_98140)})}), Value(0.35), TX(263), Value(0.4), Value(3.0)}; invoke(t236486, NM(203), SITE(149320), t236487, uint32_t(5)); }); });
(void)({ const Value t236488 = D10_98136; ({ const Value t236489[] = {({ const Value t236490 = D10_98136; ({ Arr* t236491 = array(2); spread(t236491, e_98142); t236491->push(Value(2.0)); const Value t236491r = invoke(t236490, NM(15), SITE(149321), t236491->a, uint32_t(t236491->n)); keep(t236491); t236491r; }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236488, NM(201), SITE(149322), t236489, uint32_t(4)); }); });
(void)({ const Value t236492 = D10_98136; ({ const Value t236493[] = {({ const Value t236494 = D10_98136; ({ Arr* t236495 = array(2); spread(t236495, e_98142); t236495->push(Value(2.0)); const Value t236495r = invoke(t236494, NM(15), SITE(149323), t236495->a, uint32_t(t236495->n)); keep(t236495); t236495r; }); }), Value(0.3), TX(2616), Value(0.8), Value(6.0)}; invoke(t236492, NM(48), SITE(149324), t236493, uint32_t(5)); }); });
return undefined;
}
// door 141850
Value w16687(const Call& c) { (void)c;     Value D10_98206 = c[0]; 
(void)({ const Value t236920 = D10_98206; ({ const Value t236921[] = {TX(13759), Value(0.5), TX(242), Value(0.75)}; invoke(t236920, NM(203), SITE(149521), t236921, uint32_t(4)); }); });
(void)({ const Value t236922 = D10_98206; ({ const Value t236923[] = {({ const Value t236924 = D10_98206; ({ const Value t236925[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t236924, NM(112), SITE(149522), t236925, uint32_t(5)); }); }), TX(242)}; invoke(t236922, NM(201), SITE(149523), t236923, uint32_t(2)); }); });
(void)({ const Value t236926 = D10_98206; ({ const Value t236927[] = {TX(13760), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t236926, NM(265), SITE(149524), t236927, uint32_t(3)); }); });
(void)({ const Value t236928 = D10_98206; ({ const Value t236929[] = {({ const Value t236930 = D10_98206; ({ const Value t236931[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t236930, NM(15), SITE(149525), t236931, uint32_t(3)); }); }), TX(242)}; invoke(t236928, NM(201), SITE(149526), t236929, uint32_t(2)); }); });
(void)({ const Value t236932 = D10_98206; ({ const Value t236933[] = {({ const Value t236934 = D10_98206; ({ const Value t236935[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t236934, NM(15), SITE(149527), t236935, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.7)}; invoke(t236932, NM(48), SITE(149528), t236933, uint32_t(4)); }); });
(void)({ const Value t236936 = D10_98206; ({ const Value t236937[] = {TX(13761), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t236936, NM(201), SITE(149529), t236937, uint32_t(4)); }); });
(void)({ const Value t236938 = D10_98206; ({ const Value t236939[] = {TX(13761), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(5.0)}; invoke(t236938, NM(265), SITE(149530), t236939, uint32_t(3)); }); });
(void)({ const Value t236940 = D10_98206; ({ const Value t236941[] = {TX(13762), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t236940, NM(201), SITE(149531), t236941, uint32_t(4)); }); });
(void)({ const Value t236942 = D10_98206; ({ const Value t236943[] = {TX(13763), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t236942, NM(203), SITE(149532), t236943, uint32_t(5)); }); });
(void)({ const Value t236944 = D10_98206; ({ const Value t236945[] = {({ const Value t236946 = D10_98206; ({ const Value t236947[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t236946, NM(15), SITE(149533), t236947, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t236944, NM(201), SITE(149534), t236945, uint32_t(2)); }); });
return undefined;
}
// pat 143935
Value w16869(const Call& c) { Globals& G = *now_; (void)c;     Value o_98927 = c[0]; Value u_98928 = c[1]; 
(void)({ const Value t239233[] = {o_98927, Value(G.STAND2_4635), Value(3.0), Value(14.0), TX(2194), TX(2826)}; call(G.pose2_4651, undefined, t239233, uint32_t(6)); });
(void)({ const double t239234 = 0.36; put(o_98927, Value(11.0), Value(t239234)); t239234; });
(void)({ const double t239236 = ((-0.12) + ({ double t239235 = (0.06 * std::fabs(std::sin(((num(u_98928) * G.TAU63_4608) * 1.3)))); (t239235 * (less(u_98928, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_98927, Value(12.0), Value(t239236)); t239236; });
return undefined;
}
// key3 144156
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value t_98994 = c[0]; Value x_98995 = c[1]; Value hip_98996 = c[2]; Value lean5_98997 = c[3]; Value nod_98998 = c[4]; Value L3_98999 = c[5]; Value R4_99000 = c[6]; Value l_99001 = c[7]; Value r_99002 = c[8]; Value face5_99003 = c[9]; Value t239494 = c[10]; if (t239494.undef()) t239494 = Value(1.0); Value layer_99004 = t239494; 
Value v_99005 = ({ const Value t239495[] = {Value(15.0)}; construct(global(NM(539), SITE(151197)), t239495, uint32_t(1)); }); Value a2_99006 = (truthy(({ const Value t239496 = global(NM(174), SITE(151198)); ({ const Value t239497[] = {l_99001}; invoke(t239496, NM(1501), SITE(151199), t239497, uint32_t(1)); }); })) ? l_99001 : element(G.SPOTS_4649, l_99001)); Value b_99007 = (truthy(({ const Value t239498 = global(NM(174), SITE(151200)); ({ const Value t239499[] = {r_99002}; invoke(t239498, NM(1501), SITE(151201), t239499, uint32_t(1)); }); })) ? r_99002 : element(G.SPOTS_4649, r_99002));
(void)({ const Value t239500 = v_99005; ({ const Value t239501[] = {listed({hip_98996, Value((num(lean5_98997) * G.D6_4609)), Value((num(nod_98998) * G.D6_4609)), element(L3_98999, 0.0), element(L3_98999, 1.0), Value(({ Value t239503 = ({ const Value t239502 = element(L3_98999, 2.0); truthy(t239502) ? t239502 : Value(0.0); }); (num(t239503) * G.D6_4609); })), element(R4_99000, 0.0), element(R4_99000, 1.0), Value(({ Value t239505 = ({ const Value t239504 = element(R4_99000, 2.0); truthy(t239504) ? t239504 : Value(0.0); }); (num(t239505) * G.D6_4609); })), element(a2_99006, 0.0), element(a2_99006, 1.0), element(b_99007, 0.0), element(b_99007, 1.0), x_98995, Value((num(face5_99003) * G.D6_4609))})}; invoke(t239500, NM(199), SITE(151202), t239501, uint32_t(1)); }); });
return made(SHAPE(2255), {t_98994, v_99005, layer_99004});
}
// crashStep 144726
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99124 = c[0]; Value t_99125 = c[1]; 
Value c2_99126 = get(self, NM(2058), SITE(151602)); Value g_99127 = get(self, NM(3231), SITE(151603)); Value old3_99128 = get(c2_99126, NM(152), SITE(151604)); Value h4_99129 = get(c2_99126, NM(1340), SITE(151605)); Value ps_99130 = get(self, NM(2474), SITE(151606)); Value k_99131 = get(self, NM(57), SITE(151607)); bool bike2_99132 = equal(k_99131, TX(1327));
(void)({ const Value t239883 = c2_99126; const Value t239885 = get(t239883, NM(152), SITE(151608)); const Value t239886 = add(t239885, dt_99124); set(t239883, NM(152), t239886, SITE(151609)); t239886; });
Value u_99133 = get(c2_99126, NM(152), SITE(151610));
(void)({ const Value t239888 = get(({ const Value t239887[] = {c2_99126, u_99133}; call(G.travel_3849, undefined, t239887, uint32_t(2)); }), NM(266), SITE(151611)); set(self, NM(266), t239888, SITE(151612)); t239888; });
if ((!truthy(get(c2_99126, NM(3026), SITE(151613))) && less(u_99133, Value((num(get(c2_99126, NM(561), SITE(151614))) * 0.3)), 1))) {
{
(void)({ const bool t239889 = true; set(c2_99126, NM(3026), Value(t239889), SITE(151615)); t239889; });
(void)({ const Value t239890 = self; ({ const Value t239891[] = {c2_99126}; invoke(t239890, NM(980), SITE(151616), t239891, uint32_t(1)); }); });
}
}
if (!bike2_99132) {
{
if (less(u_99133, get(c2_99126, NM(79), SITE(151617)), 0)) {
(void)({ const Value t239893 = ({ const Value t239892[] = {c2_99126, u_99133, k_99131, get(self, NM(1157), SITE(151618))}; call(G.tail_3850, undefined, t239892, uint32_t(4)); }); set(ps_99130, NM(689), t239893, SITE(151619)); t239893; });
} else {
if (!truthy(get(c2_99126, NM(807), SITE(151620)))) {
{
(void)({ const bool t239894 = true; set(c2_99126, NM(807), Value(t239894), SITE(151621)); t239894; });
(void)({ const double t239895 = 0.0; set(ps_99130, NM(689), Value(t239895), SITE(151622)); t239895; });
(void)({ const double t239896 = ((-0.9) * Jmin(1.0, num(h4_99129))); set(ps_99130, NM(3536), Value(t239896), SITE(151623)); t239896; });
(void)({ const Value t239897 = ps_99130; const Value t239899 = get(t239897, NM(3537), SITE(151624)); const Value t239900 = add(t239899, Value((0.5 * num(h4_99129)))); set(t239897, NM(3537), t239900, SITE(151625)); t239900; });
{ double n3_99134 = 0.0;
for (; ({ double t239902 = n3_99134; (t239902 < ((6.0 * num(h4_99129)) + 1.0)); }); (n3_99134 = (n3_99134 + 1.0))) {
(void)({ const Value t239903 = self; ({ const Value t239904[] = {Value(5.0), ({ Value t239905 = get(self, NM(254), SITE(151626)); add(t239905, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t239906 = get(self, NM(301), SITE(151627)); add(t239906, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t239903, NM(836), SITE(151628), t239904, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t239907 = get(c2_99126, NM(3546), SITE(151629)); equal(t239907, ({ 0.0; undefined; })); })) {
(void)({ const Value t239910 = ({ const Value t239908 = self; ({ const Value t239909[] = {get(c2_99126, NM(1904), SITE(151630)), h4_99129}; invoke(t239908, NM(3547), SITE(151631), t239909, uint32_t(2)); }); }); set(c2_99126, NM(3546), t239910, SITE(151632)); t239910; });
}
if (((less(get(c2_99126, NM(3546), SITE(151633)), Value(0.0), 1) && less(old3_99128, get(c2_99126, NM(3546), SITE(151634)), 0)) && less(u_99133, get(c2_99126, NM(3546), SITE(151635)), 3))) {
{
(void)({ const double t239911 = ((-0.42) * Jmin(1.0, num(h4_99129))); set(ps_99130, NM(3536), Value(t239911), SITE(151636)); t239911; });
(void)({ const Value t239912 = ps_99130; const Value t239914 = get(t239912, NM(3537), SITE(151637)); const double t239915 = (num(t239914) - (0.3 * Jmin(1.0, num(h4_99129)))); set(t239912, NM(3537), Value(t239915), SITE(151638)); t239915; });
{ double n3_99135 = 0.0;
for (; ({ double t239917 = n3_99135; (t239917 < ((4.0 * num(h4_99129)) + 1.0)); }); (n3_99135 = (n3_99135 + 1.0))) {
(void)({ const Value t239918 = self; ({ const Value t239919[] = {Value(5.0), ({ Value t239921 = ({ Value t239920 = get(self, NM(254), SITE(151639)); add(t239920, get(g_99127, NM(386), SITE(151640))); }); add(t239921, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t239922 = get(self, NM(301), SITE(151641)); add(t239922, call(G.bi_3834, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t239918, NM(836), SITE(151642), t239919, uint32_t(6)); }); });
} }
}
}
if (bike2_99132) {
{
(void)({ const double t239926 = (less(u_99133, Value(0.85), 0) ? (({ double t239925 = std::sin((num(({ const Value t239923[] = {Value((num(u_99133) / 0.85))}; call(G.clamp19_4613, undefined, t239923, uint32_t(1)); })) * M_PI)); (t239925 * num(({ const Value t239924[] = {Value((num(h4_99129) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4613, undefined, t239924, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_99130, NM(689), Value(t239926), SITE(151643)); t239926; });
if (truthy(get(c2_99126, NM(2024), SITE(151644)))) {
{
(void)({ const Value t239928 = ({ const Value t239927[] = {Value(((num(u_99133) - 0.75) / 0.45))}; call(G.ease9_4615, undefined, t239927, uint32_t(1)); }); set(c2_99126, NM(2971), t239928, SITE(151645)); t239928; });
if ((less(old3_99128, Value(1.2), 0) && less(u_99133, Value(1.2), 3))) {
{ double n3_99136 = 0.0;
for (; (n3_99136 < 5.0); (n3_99136 = (n3_99136 + 1.0))) {
(void)({ const Value t239930 = self; ({ const Value t239931[] = {Value(5.0), ({ Value t239932 = get(self, NM(254), SITE(151646)); add(t239932, Value((num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3834, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t239930, NM(836), SITE(151647), t239931, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t239935 = ({ const Value t239934 = ({ const Value t239933 = get(self, NM(3529), SITE(151648)); !truthy(t239933) ? t239933 : Value(less(h4_99129, Value(0.35), 1)); }); !truthy(t239934) ? t239934 : Value(less(u_99133, add(Value(0.12), get(c2_99126, NM(561), SITE(151649))), 1)); }); !truthy(t239935) ? t239935 : Value(equal(k_99131, TX(2609))); }))) {
{
(void)({ const bool t239936 = false; set(self, NM(3529), Value(t239936), SITE(151650)); t239936; });
(void)({ const Value t239942 = ({ const Value t239937 = self; ({ const Value t239938[] = {get(G.BIT_3841, NM(108), SITE(151651)), Value((num(({ Value t239939 = get(self, NM(254), SITE(151652)); add(t239939, get(g_99127, NM(386), SITE(151653))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t239940[] = {Value(1.9), Value(3.0)}; call(G.between3_3835, undefined, t239940, uint32_t(2)); }))) - num(h4_99129))), ({ const Value t239941[] = {Value(0.8), Value(2.0)}; call(G.between3_3835, undefined, t239941, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t239937, NM(3232), SITE(151654), t239938, uint32_t(8)); }); }); set(c2_99126, NM(108), t239942, SITE(151655)); t239942; });
}
}
if (((less(h4_99129, Value(0.25), 1) && less(u_99133, Value(0.7), 1)) && !truthy(({ const Value t239943 = G.AIR_4; ({ const Value t239944[] = {get(self, NM(140), SITE(151656))}; invoke(t239943, NM(58), SITE(151657), t239944, uint32_t(1)); }); })))) {
{
double s2_99137 = ((0.9 * Jmin(1.0, num(h4_99129))) * std::exp(((-(num(u_99133) - 0.7)) * 0.22)));
if ((s2_99137 > 0.06)) {
{ Value n3_99138 = ({ const Value t239946 = self; ({ const Value t239947[] = {Value(0.0), Value((26.0 * s2_99137)), dt_99124}; invoke(t239946, NM(2872), SITE(151658), t239947, uint32_t(3)); }); });
for (; truthy(({ const double t239948 = num(n3_99138); n3_99138 = Value((t239948 - 1.0)); t239948; })); ) {
(void)({ const Value t239949 = self; ({ const Value t239950[] = {Value(1.0), ({ Value t239956 = ({ Value t239955 = get(self, NM(254), SITE(151659)); add(t239955, Value((truthy(({ const Value t239953 = G.REAR_4626; ({ const Value t239954[] = {get(self, NM(140), SITE(151665))}; invoke(t239953, NM(58), SITE(151666), t239954, uint32_t(1)); }); })) ? (({ Value t239951 = get(g_99127, NM(575), SITE(151660)); (num(t239951) - num(get(c2_99126, NM(201), SITE(151661)))); }) - 0.4) : ({ Value t239952 = add(get(get(self, NM(159), SITE(151662)), NM(1993), SITE(151663)), Value(0.4)); (num(t239952) - (num(get(c2_99126, NM(201), SITE(151664))) * 0.6)); })))); }); add(t239956, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_99127, NM(454), SITE(151667))) * 0.55)), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3833, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t239957[] = {Value(1.2), Value(2.4)}; call(G.between3_3835, undefined, t239957, uint32_t(2)); }), Value((0.5 + s2_99137))}; invoke(t239949, NM(836), SITE(151668), t239950, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2408), SITE(151669))) && less(get(t_99125, NM(1820), SITE(151670)), Value(4.0), 3)) && less(u_99133, Value((truthy(({ const bool t239960 = less(get(t_99125, NM(1242), SITE(151673)), Value(0.0), 1); t239960 ? Value(t239960) : ({ const Value t239958 = self; ({ const Value t239959[] = {t_99125}; invoke(t239958, NM(3548), SITE(151674), t239959, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_99126, NM(2024), SITE(151672)), Value(0.0)) ? 1.0 : (equal(get(c2_99126, NM(2024), SITE(151671)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t239961 = true; set(self, NM(2408), Value(t239961), SITE(151675)); t239961; });
(void)({ const Value t239962 = self; ({ const Value t239963[] = {TX(8635), t_99125}; invoke(t239962, NM(3007), SITE(151676), t239963, uint32_t(2)); }); });
}
}
return undefined;
}
// P15 146185
double f17007(Value q2_99873, Value X_99868, Value k_99866) { 
return (num(X_99868) - (num(q2_99873) * num(k_99866)));
}
// three 147399
Value w17112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244057; t244057 = ({ const Value t244058 = get(self, NM(3618), SITE(155284)); if (t244058.none()) goto L244056; get(t244058, NM(1760), SITE(155285)); }); L244056: t244057; })));
}
// function 148128
Value w17162(const Call& c) { (void)c;     Value c2_100880 = c[0]; 
return Value(equal(get(get(c2_100880, NM(1206), SITE(156443)), NM(3636), SITE(156444)), Value(8.0)));
}
// n3 148588
Value f17243(Value m3_101059, bool ft_101052) { 
return (ft_101052 ? add(({ const Value t245809 = Value((num(m3_101059) * 3.2808)); ({ const Value t245810[] = {Value(1.0)}; invoke(t245809, NM(194), SITE(157047), t245810, uint32_t(1)); }); }), TX(1930)) : add(({ const Value t245811 = m3_101059; ({ const Value t245812[] = {Value(2.0)}; invoke(t245811, NM(194), SITE(157048), t245812, uint32_t(1)); }); }), TX(1850)));
}
// bears2 148687
Value w17254(const Call& c) { Globals& G = *now_; (void)c;     Value i_101082 = c[0]; 
Value r_101083 = ({ const Value t245899 = element(G.REAR2_4763, i_101082); !t245899.none() ? t245899 : Value(0.56); }); Value l_101084 = ({ const Value t245900 = element(G.LIFT2_4764, i_101082); !t245900.none() ? t245900 : Value(0.2); });
return Value((less(r_101083, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_101083, Value((num(l_101084) * 0.15)))))));
}
// worry 149275
Value w17290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101178 = get(self, NM(979), SITE(157556));
if (truthy(({ const Value t246354 = ({ const Value t246353 = ({ const bool t246351 = (looseEqual(get(n3_101178, NM(3711), SITE(157557)), null) || !truthy(get(n3_101178, NM(1242), SITE(157558)))); t246351 ? Value(t246351) : get(n3_101178, NM(2124), SITE(157559)); }); truthy(t246353) ? t246353 : Value(({ Value t246352 = get(self, NM(152), SITE(157560)); less(t246352, get(n3_101178, NM(3711), SITE(157561)), 0); })); }); truthy(t246354) ? t246354 : Value(less(get(n3_101178, NM(3712), SITE(157562)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t246355 = n3_101178; const Value t246357 = get(t246355, NM(3712), SITE(157563)); const double t246358 = (num(t246357) + 1.0); set(t246355, NM(3712), Value(t246358), SITE(157564)); t246358; });
(void)({ const Value t246361 = ({ Value t246360 = add(get(self, NM(152), SITE(157565)), Value(5.0)); add(t246360, Value((5.0 * num(({ const Value t246359 = self; invoke(t246359, NM(1305), SITE(157566), nullptr, uint32_t(0)); }))))); }); set(n3_101178, NM(3711), t246361, SITE(157567)); t246361; });
if (({ Value t246363 = ({ const Value t246362 = self; invoke(t246362, NM(1305), SITE(157568), nullptr, uint32_t(0)); }); less(t246363, Value((0.35 + (0.5 * num(get(self, NM(3677), SITE(157569)))))), 0); })) {
(void)({ const Value t246364 = self; ({ const Value t246365[] = {Value(3.0), listed({TX(14171), TX(14172), TX(14167)}), made(SHAPE(2337), {Value(0.25)})}; invoke(t246364, NM(932), SITE(157570), t246365, uint32_t(3)); }); });
}
return undefined;
}
// hours 149938
Value w17374(const Call& c) { Globals& G = *now_; (void)c;     Value e_101454 = c[0]; Value a2_101455 = c[1]; Value b_101456 = c[2]; Value t247467 = c[3]; if (t247467.undef()) t247467 = Value(0.25); Value f3_101457 = t247467; 
return Value(({ Value t247470 = ({ const Value t247468[] = {get(e_101454, NM(132), SITE(158658)), Value((num(a2_101455) - num(f3_101457))), a2_101455}; call(G.up3_4797, undefined, t247468, uint32_t(3)); }); (num(t247470) * (1.0 - num(({ const Value t247469[] = {get(e_101454, NM(132), SITE(158659)), b_101456, add(b_101456, f3_101457)}; call(G.up3_4797, undefined, t247469, uint32_t(3)); })))); }));
}
// function 150031
Value w17460(const Call& c) { Globals& G = *now_; (void)c;     Value e_101545 = c[0]; 
return Value((({ Value t248107 = ({ Value t248104 = ({ const Value t248102[] = {e_101545, TX(14210), TX(8141)}; call(G.at13_4799, undefined, t248102, uint32_t(3)); }); add(t248104, Value((0.4 * num(({ const Value t248103[] = {e_101545, TX(8137), TX(14215), TX(14211)}; call(G.at13_4799, undefined, t248103, uint32_t(4)); }))))); }); (num(t248107) * num(({ Value t248106 = ({ double t248105 = (0.6 * num(get(e_101545, NM(292), SITE(158967)))); add(Value(t248105), get(e_101545, NM(3763), SITE(158968))); }); add(t248106, Value((0.5 * num(get(e_101545, NM(351), SITE(158969)))))); }))); }) * 0.7));
}
// function 150183
Value w17594(const Call& c) { (void)c;     Value e_101682 = c[0]; 
return Value(1.0);
}
// function 150304
Value w17664(const Call& c) { (void)c;     Value e_101757 = c[0]; 
return Value((({ Value t249411 = ({ Value t249408 = ({ Value t249407 = get(e_101757, NM(351), SITE(159597)); add(t249407, Value((0.7 * num(get(e_101757, NM(3763), SITE(159598)))))); }); add(t249408, Value((0.5 * num(get(e_101757, NM(3762), SITE(159599)))))); }); (num(t249411) * num(({ const Value t249409 = e_101757; ({ const Value t249410[] = {TX(97), TX(1991), TX(1890), TX(1943)}; invoke(t249409, NM(54), SITE(159600), t249410, uint32_t(4)); }); }))); }) * 1.2));
}
// function 150370
Value w17741(const Call& c) { Globals& G = *now_; (void)c;     Value e_101834 = c[0]; 
return Value(({ double t249950 = ({ double t249948 = ({ Value t249945 = ({ Value t249942 = get(e_101834, NM(351), SITE(159900)); add(t249942, Value((0.7 * num(get(e_101834, NM(3763), SITE(159901)))))); }); (num(t249945) * num(({ const Value t249943 = e_101834; ({ const Value t249944[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t249943, NM(421), SITE(159902), t249944, uint32_t(3)); }); }))); }); (t249948 * num(({ const Value t249946 = e_101834; ({ const Value t249947[] = {TX(2130), TX(14205), TX(61)}; invoke(t249946, NM(54), SITE(159903), t249947, uint32_t(3)); }); }))); }); (t249950 * num(({ const Value t249949[] = {get(e_101834, NM(134), SITE(159904)), Value(14.0), Value(20.0)}; call(G.up4_4819, undefined, t249949, uint32_t(3)); }))); }));
}
// function 150464
Value w17752(const Call& c) { (void)c;   const Value tags_101853 = c.fn->held_()[0];  Value q2_101865 = c[0]; 
return ({ const Value t250130 = tags_101853; ({ const Value t250131[] = {q2_101865}; invoke(t250130, NM(58), SITE(160048), t250131, uint32_t(1)); }); });
}
// worth 150575
Value w17766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101906 = c[0]; 
Value V4_101907 = element(G.VOX_4825, v_101906); Value e_101908 = get(self, NM(246), SITE(160210)); Value m3_101909 = element(V4_101907, 7.0);
if ((!truthy(({ const Value t250299 = element(V4_101907, 0.0); ({ const Value t250300[] = {get(e_101908, NM(79), SITE(160211))}; invoke(t250299, NM(305), SITE(160212), t250300, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t250301 = self; ({ const Value t250302[] = {v_101906}; invoke(t250301, NM(2886), SITE(160213), t250302, uint32_t(1)); }); }), SITE(160214))))) {
return Value(0.0);
}
Value w_101910 = ({ const Value t250303 = V4_101907; const Value t250304 = element(t250303, Value(6.0)); ({ const Value t250305[] = {e_101908}; call(t250304, t250303, t250305, uint32_t(1)); }); });
if (!less(w_101910, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_101911 = ({ const Value t250306[] = {Value((num(get(e_101908, NM(133), SITE(160215))) * 2.2))}; call(G.lim4_4818, undefined, t250306, uint32_t(1)); });
(void)(w_101910 = Value(({ Value t250308 = w_101910; (num(t250308) * (1.0 - (num(wet7_101911) * (1.0 - num(({ const Value t250307 = get(m3_101909, NM(133), SITE(160216)); !t250307.none() ? t250307 : Value(1.0); })))))); })));
if (less(get(e_101908, NM(272), SITE(160217)), Value(0.2), 1)) {
(void)(w_101910 = Value((num(w_101910) * 0.35)));
}
if (truthy(({ const Value t250309 = get(e_101908, NM(3775), SITE(160218)); !truthy(t250309) ? t250309 : Value(equal(get(m3_101909, NM(3785), SITE(160219)), Value(1.0))); }))) {
(void)(w_101910 = Value((num(w_101910) * 0.35)));
}
(void)(w_101910 = Value(({ Value t250312 = w_101910; (num(t250312) * (1.0 - ({ Value t250311 = ({ const Value t250310[] = {Value(((num(get(e_101908, NM(301), SITE(160220))) - 7.0) / 6.0))}; call(G.lim4_4818, undefined, t250310, uint32_t(1)); }); (num(t250311) * (truthy(get(m3_101909, NM(3785), SITE(160221))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_101910)));
}
// scare 150733
Value w17791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102005 = c[0]; Value b_102006 = c[1]; Value t250657 = c[2]; if (t250657.undef()) t250657 = Value(1.0); Value k_102007 = t250657; 
(void)({ const Value t250659 = ({ Value t250658 = get(self, NM(152), SITE(160558)); add(t250658, Value((num(a2_102005) * num(k_102007)))); }); set(self, NM(2896), t250659, SITE(160559)); t250659; });
for (Walk t250660(get(self, NM(832), SITE(160560))); t250660.next();) { Value r_102008 = t250660.now();
{
double s2_102009 = (num(({ const Value t250661 = get(element(get(r_102008, NM(560), SITE(160561)), 7.0), NM(3785), SITE(160562)); truthy(t250661) ? t250661 : Value(0.0); })) * num(k_102007));
if (!truthy(s2_102009)) {
continue;
}
double d_102010 = ({ double t250663 = ({ Value t250662 = get(r_102008, NM(7), SITE(160563)); (num(t250662) - num(get(self, NM(1819), SITE(160564)))); }); Jhypot(t250663, num(get(r_102008, NM(138), SITE(160565)))); }); Value near13_102011 = ({ const Value t250664[] = {Value((1.25 - (d_102010 / 520.0)))}; call(G.lim4_4818, undefined, t250664, uint32_t(1)); });
if (less(near13_102011, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t250666 = get(r_102008, NM(1391), SITE(160566)); !truthy(t250666) ? t250666 : Value(({ Value t250665 = get(get(r_102008, NM(1391), SITE(160567)), NM(533), SITE(160568)); less(t250665, get(self, NM(152), SITE(160569)), 1); })); }))) {
(void)({ const Value t250667 = get(self, NM(142), SITE(160570)); ({ const Value t250668[] = {get(r_102008, NM(1391), SITE(160571)), Value((0.25 + (0.5 * num(({ const Value t250669 = self; invoke(t250669, NM(1305), SITE(160572), nullptr, uint32_t(0)); })))))}; invoke(t250667, NM(984), SITE(160573), t250668, uint32_t(2)); }); });
}
(void)({ const double t250670 = 0.0; set(r_102008, NM(145), Value(t250670), SITE(160574)); t250670; });
(void)({ const double t250676 = ({ Value t250675 = get(r_102008, NM(525), SITE(160575)); Jmax(num(t250675), num(add(({ Value t250674 = get(self, NM(152), SITE(160576)); add(t250674, Value(({ double t250673 = (num(near13_102011) * s2_102009); (t250673 * num(add(a2_102005, Value(({ double t250672 = (num(b_102006) - num(a2_102005)); (t250672 * num(({ const Value t250671 = self; invoke(t250671, NM(1305), SITE(160577), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_102008, NM(525), Value(t250676), SITE(160578)); t250676; });
}
}
return undefined;
}
// function 152751
Value w18064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102990 = c[0]; 
return ({ const Value t253952 = self; ({ const Value t253953[] = {k_102990}; invoke(t253952, NM(58), SITE(163564), t253953, uint32_t(1)); }); });
}
// boots 153037
Value w18092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103083 = c[0]; Value dt_103084 = c[1]; 
Value sc_103085 = get(self, NM(2065), SITE(163896)); Value open11_103086 = ({ const Value t254247 = ({ const Value t254244 = ({ const bool t254243 = less(get(t_103083, NM(1914), SITE(163897)), Value(0.0), 2); !t254243 ? Value(t254243) : get(sc_103085, NM(2097), SITE(163898)); }); !truthy(t254244) ? t254244 : Value(less(get(get(sc_103085, NM(2097), SITE(163899)), NM(1060), SITE(163900)), Value(3.0), 0)); }); truthy(t254247) ? t254247 : ({ const Value t254246 = ({ const bool t254245 = less(get(t_103083, NM(1921), SITE(163901)), Value(0.0), 2); !t254245 ? Value(t254245) : get(sc_103085, NM(112), SITE(163902)); }); !truthy(t254246) ? t254246 : Value(equal(get(get(sc_103085, NM(112), SITE(163903)), NM(1060), SITE(163904)), Value(1.0))); }); }); Value at15_103087 = ({ Value t254248 = get(sc_103085, NM(254), SITE(163905)); add(t254248, (less(get(t_103083, NM(1914), SITE(163909)), Value(0.0), 2) ? get(get(sc_103085, NM(159), SITE(163906)), NM(1993), SITE(163907)) : Value((num(get(sc_103085, NM(1157), SITE(163908))) * 0.5)))); });
if (!truthy(open11_103086)) {
{
(void)({ const double t254249 = 0.0; set(self, NM(1727), Value(t254249), SITE(163910)); t254249; });
(void)({ const Value t254250 = Value(array()); set(self, NM(670), t254250, SITE(163911)); t254250; });
(void)({ const Value t254251 = null; set(self, NM(1764), t254251, SITE(163912)); t254251; });
return undefined;
}
}
(void)({ const double t254254 = Jmin(1.0, num(({ Value t254253 = ({ const Value t254252 = get(self, NM(1727), SITE(163913)); truthy(t254252) ? t254252 : Value(0.0); }); add(t254253, Value((num(dt_103084) / 7.0))); }))); set(self, NM(1727), Value(t254254), SITE(163914)); t254254; });
(void)({ const Value t254255 = at15_103087; set(self, NM(3865), t254255, SITE(163915)); t254255; });
if (!truthy(get(self, NM(1764), SITE(163916)))) {
(void)({ const Value t254256 = construct(global(NM(422), SITE(163917)), nullptr, uint32_t(0)); set(self, NM(1764), t254256, SITE(163918)); t254256; });
}
Value m3_103088 = get(self, NM(1692), SITE(163919)); Value who4_103089 = ({ const Value t254259 = ({ const Value t254257 = get(sc_103085, NM(160), SITE(163920)); ({ const Value t254258[] = {Value(function(w18093, "", 1, {}, 2))}; invoke(t254257, NM(53), SITE(163921), t254258, uint32_t(1)); }); }); ({ const Value t254260[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t254259, NM(16), SITE(163922), t254260, uint32_t(1)); }); });
if (!equal(get(m3_103088, NM(7), SITE(163923)), null)) {
(void)({ const Value t254261 = who4_103089; ({ const Value t254262[] = {listed({m3_103088, get(m3_103088, NM(7), SITE(163924))})}; invoke(t254261, NM(2), SITE(163925), t254262, uint32_t(1)); }); });
}
for (Walk t254263(who4_103089); t254263.next();) { const Value t254264 = listOf(t254263.now()); Value a2_103092 = element(t254264, 0.0); Value x_103093 = element(t254264, 1.0);
{
Value f3_103094 = ({ const Value t254265 = get(self, NM(1764), SITE(163926)); ({ const Value t254266[] = {a2_103092}; invoke(t254265, NM(196), SITE(163927), t254266, uint32_t(1)); }); });
if (!truthy(f3_103094)) {
(void)({ const Value t254267 = get(self, NM(1764), SITE(163928)); ({ const Value t254268[] = {a2_103092, (f3_103094 = made(SHAPE(2447), {x_103093, Value(0.0), Value(0.0)}))}; invoke(t254267, NM(199), SITE(163929), t254268, uint32_t(2)); }); });
}
if (({ double t254269 = std::fabs((num(x_103093) - num(at15_103087))); (t254269 < (0.3 + (0.62 * num(get(self, NM(1727), SITE(163930)))))); })) {
(void)({ const double t254270 = 1.0; set(f3_103094, NM(519), Value(t254270), SITE(163931)); t254270; });
}
double d_103095 = (num(x_103093) - num(get(f3_103094, NM(7), SITE(163932))));
if ((std::fabs(d_103095) >= 0.68)) {
{
(void)({ const Value t254271 = x_103093; set(f3_103094, NM(7), t254271, SITE(163933)); t254271; });
(void)({ const Value t254272 = f3_103094; const Value t254274 = get(t254272, NM(114), SITE(163934)); const double t254275 = double(i32(num(t254274)) ^ i32(1.0)); set(t254272, NM(114), Value(t254275), SITE(163935)); t254275; });
if (less(get(f3_103094, NM(519), SITE(163936)), Value(0.1), 1)) {
{
(void)({ const Value t254276 = get(self, NM(670), SITE(163937)); ({ const Value t254277[] = {listed({x_103093, Value(Jsign(d_103095)), get(f3_103094, NM(114), SITE(163938)), get(f3_103094, NM(519), SITE(163939))})}; invoke(t254276, NM(2), SITE(163940), t254277, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(670), SITE(163941)), SITE(163942)), Value(60.0), 1)) {
(void)({ const Value t254278 = get(self, NM(670), SITE(163943)); invoke(t254278, NM(271), SITE(163944), nullptr, uint32_t(0)); });
}
(void)({ const Value t254279 = f3_103094; const Value t254281 = get(t254279, NM(519), SITE(163945)); const double t254282 = (num(t254281) * 0.86); set(t254279, NM(519), Value(t254282), SITE(163946)); t254282; });
}
}
}
}
}
}
return undefined;
}
// function 153364
Value w18113(const Call& c) { (void)c;   const Value l_103233 = c.fn->held_()[0]; const Value r_103234 = c.fn->held_()[1];  Value c2_103238 = c[0]; 
return Value((less(c2_103238, l_103233, 1) && less(c2_103238, r_103234, 0)));
}
// hand7 153876
Value f18143(double u_103463, double l_103464, double w_103465, Value c2_103466, Value x_103455, Value a2_103456, Value b_103457, Value r_103458) { Globals& G = *now_; if (missing(c2_103466)) c2_103466 = G.INK8_4877; 
(void)({ const Value t255372 = c2_103466; set(x_103455, NM(178), t255372, SITE(164740)); t255372; });
(void)({ const double t255373 = w_103465; set(x_103455, NM(182), Value(t255373), SITE(164741)); t255373; });
(void)({ const Value t255374 = x_103455; invoke(t255374, NM(179), SITE(164742), nullptr, uint32_t(0)); });
(void)({ const Value t255375 = x_103455; ({ const Value t255376[] = {a2_103456, b_103457}; invoke(t255375, NM(186), SITE(164743), t255376, uint32_t(2)); }); });
(void)({ const Value t255377 = x_103455; ({ const Value t255378[] = {add(a2_103456, Value(((std::sin((u_103463 * G.TAU66_4875)) * l_103464) * num(r_103458)))), Value((num(b_103457) - ((std::cos((u_103463 * G.TAU66_4875)) * l_103464) * num(r_103458))))}; invoke(t255377, NM(185), SITE(164744), t255378, uint32_t(2)); }); });
(void)({ const Value t255379 = x_103455; invoke(t255379, NM(183), SITE(164745), nullptr, uint32_t(0)); });
return undefined;
}
// place_ 154117
Value w18161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255732 = ({ Value t255731 = G.SITES_3663; element(t255731, get(self, NM(50), SITE(165074))); }); truthy(t255732) ? t255732 : get(G.SITES_3663, NM(475), SITE(165075)); });
}
// open 154157
Value w18171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103558 = c[0]; 
Value s2_103559 = get(self, NM(78), SITE(165128)); Value H6_103560 = ({ const Value t255794 = w_103558; ({ const Value t255795[] = {s2_103559}; invoke(t255794, NM(42), SITE(165129), t255795, uint32_t(1)); }); }); Value a2_103561 = ({ const Value t255796 = w_103558; ({ const Value t255797[] = {s2_103559}; invoke(t255796, NM(437), SITE(165130), t255797, uint32_t(1)); }); }); Value height_103562 = Value(function(w18172, "height", 1, {s2_103559, H6_103560, w_103558}, 2));
return ({ const Value t255798 = global(NM(51), SITE(165131)); ({ const Value t255799[] = {({ const Value t255800 = global(NM(51), SITE(165132)); ({ const Value t255801[] = {({ const Value t255802 = get(w_103558, NM(1022), SITE(165133)); truthy(t255802) ? t255802 : w_103558; })}; invoke(t255800, NM(1522), SITE(165134), t255801, uint32_t(1)); }); }), made(SHAPE(2456), {a2_103561, H6_103560, height_103562, Value(function(w18173, "heading", 0, {a2_103561}, 2)), Value(function(w18174, "lanes", 0, {}, 2)), Value(function(w18175, "blind", 0, {}, 2)), Value(function(w18176, "wires", 0, {}, 2)), null, null, Value(function(w18177, "list", 3, {w_103558}, 2)), Value(function(w18178, "at", 2, {w_103558, height_103562, a2_103561, s2_103559, H6_103560, self}, 2))})}; invoke(t255798, NM(453), SITE(165135), t255799, uint32_t(2)); }); });
}
// white2 154230
Value f18190(Value q2_103637, Value cover3_103619, Value snow2_103620) { Globals& G = *now_; 
return (less(cover3_103619, Value(0.01), 1) ? ({ const Value t256034[] = {q2_103637, snow2_103620, Value((0.9 * num(cover3_103619)))}; call(G.mixc2_1876, undefined, t256034, uint32_t(3)); }) : q2_103637);
}
// function 154282
Value w18193(const Call& c) { (void)c;   const Value q2_103653 = c.fn->held_()[0]; const double e_103657 = num(c.fn->held_()[1]);  Value v_103661 = c[0]; Value i_103662 = c[1]; 
return Value(Jmin(255.0, num(add(v_103661, Value(({ double t256054 = (({ Value t256053 = element(q2_103653, i_103662); (num(t256053) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_103662))); }) * e_103657); (t256054 * (1.0 - ((num(v_103661) / 255.0) * 0.75))); }))))));
}
// function 154906
Value w18277(const Call& c) { (void)c;   const Value T5_104196 = c.fn->held_()[0]; const Value v_104197 = c.fn->held_()[1];  Value o_104200 = c[0]; 
return Value(((((less(get(o_104200, NM(144), SITE(166249)), Value(0.0), 1) && !truthy(get(o_104200, NM(552), SITE(166250)))) && ({ Value t257102 = get(o_104200, NM(54), SITE(166251)); less(t257102, Value((num(get(T5_104196, NM(964), SITE(166252))) - 0.2)), 0); })) && ({ double t257105 = ({ Value t257103 = get(o_104200, NM(78), SITE(166253)); (num(t257103) - num(get(T5_104196, NM(78), SITE(166254)))); }); (t257105 > (((-num(({ Value t257104 = get(o_104200, NM(59), SITE(166255)); add(t257104, get(T5_104196, NM(59), SITE(166256))); }))) / 2.0) - 0.5)); })) && ({ double t257109 = ({ Value t257106 = get(o_104200, NM(78), SITE(166257)); (num(t257106) - num(get(T5_104196, NM(78), SITE(166258)))); }); (t257109 < ({ double t257108 = ((num(({ Value t257107 = get(o_104200, NM(59), SITE(166259)); add(t257107, get(T5_104196, NM(59), SITE(166260))); })) / 2.0) + 0.5); (t257108 + (Jmax(0.0, (num(v_104197) - num(get(o_104200, NM(187), SITE(166261))))) * 1.2)); })); })));
}
// outside 155816
Value w18353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_104489 = ({ const Value t258198 = get(self, NM(149), SITE(167458)); !truthy(t258198) ? t258198 : get(({ const Value t258197[] = {get(self, NM(149), SITE(167459))}; call(G.liveOf_1989, undefined, t258197, uint32_t(1)); }), NM(627), SITE(167460)); });
return ({ const bool t258201 = !!truthy(T5_104489); !t258201 ? Value(t258201) : ({ const Value t258200 = ({ const Value t258199 = get(T5_104489, NM(12), SITE(167461)); truthy(t258199) ? t258199 : Value(less(get(T5_104489, NM(958), SITE(167462)), Value(0.0), 1)); }); truthy(t258200) ? t258200 : get(T5_104489, NM(1799), SITE(167463)); }); });
}
// walk 155861
Value w18360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_104505 = c[0]; 
if (truthy(({ const bool t258236 = !truthy(get(self, NM(2447), SITE(167510))); t258236 ? Value(t258236) : get(self, NM(964), SITE(167511)); }))) {
return Value(false);
}
return ({ const Value t258237 = get(self, NM(909), SITE(167512)); ({ const Value t258238[] = {kind3_104505}; invoke(t258237, NM(2641), SITE(167513), t258238, uint32_t(1)); }); });
}
// function 157115
Value w18491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260222 = false; set(self, NM(3714), Value(t260222), SITE(169732)); t260222; });
return undefined;
}
// function 157128
Value w18493(const Call& c) { (void)c;     Value v_105144 = c[0]; 
return element(v_105144, 0.0);
}
// learn 157665
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_105377 = c[0]; 
(void)({ const Value t260828 = done2_105377; set(self, NM(894), t260828, SITE(170275)); t260828; });
(void)({ const Value t260829 = null; set(self, NM(118), t260829, SITE(170276)); t260829; });
return undefined;
}
// function 157696
Value w18553(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_105390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_105392 = c[0]; Value i_105393 = c[1]; 
if (truthy(({ const Value t260944 = get(b_105392, NM(3917), SITE(170391)); truthy(t260944) ? t260944 : Value(({ Value t260943 = get(b_105392, NM(526), SITE(170392)); less(t260943, Value(G.ON2_4983), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(118), SITE(170393)), NM(126), SITE(170394)), i_105393))) {
(void)({ Value t260945 = hit2_105390->v; if (!truthy(t260945)) { t260945 = add(TX(246), i_105393); hit2_105390->v = t260945; } t260945; });
}
}
} else {
(void)({ const bool t260946 = false; put(get(get(self, NM(118), SITE(170395)), NM(126), SITE(170396)), i_105393, Value(t260946)); t260946; });
}
return undefined;
}
// log 158624
Value w18605(const Call& c) { (void)c;     Value x_105505 = c[0]; Value k_105506 = c[1]; 
return (equal(k_105506, TX(4018)) ? TX(14684) : TX(14685));
}
// ask 158682
Value w18622(const Call& c) { (void)c;      
return listed({TX(14758), listed({listed({TX(3312), TX(14759), TX(14760)}), listed({TX(2866), TX(14761), TX(14762)})})});
}
// ask 158971
Value w18712(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14170), TX(15115), TX(15116)}), listed({TX(69), TX(15117), TX(15118)})})});
}
// ask 159033
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value x_105616 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261267[] = {x_105616}; call(G.know_5006, undefined, t261267, uint32_t(1)); })) ? listed({TX(3761), TX(15174), TX(15175)}) : listed({TX(15176), TX(15177), TX(15178)})), listed({TX(8964), TX(15179), TX(15180)})})});
}
// act 159057
Value w18745(const Call& c) { (void)c;     Value x_105626 = c[0]; 
(void)({ const double t261275 = 1.0; set(get(x_105626, NM(201), SITE(170740)), NM(2081), Value(t261275), SITE(170741)); t261275; });
return undefined;
}
// none 159219
Value w18780(const Call& c) { (void)c;     Value x_105665 = c[0]; Value D10_105666 = c[1]; 
(void)({ const Value t261309 = TX(2482); set(get(get(x_105665, NM(78), SITE(170801)), NM(2060), SITE(170802)), NM(76), t261309, SITE(170803)); t261309; });
(void)({ const double t261310 = 1.0; set(get(x_105665, NM(201), SITE(170804)), NM(2078), Value(t261310), SITE(170805)); t261310; });
(void)({ const Value t261311 = D10_105666; ({ const Value t261312[] = {get(x_105665, NM(78), SITE(170806))}; invoke(t261311, NM(2576), SITE(170807), t261312, uint32_t(1)); }); });
return TX(15385);
}
// function 159454
Value w18856(const Call& c) { (void)c;     Value x_105740 = c[0]; 
return Value(less(get(x_105740, NM(361), SITE(170969)), Value((-1.0)), 0));
}
// pick4 159699
Value w18882(const Call& c) { (void)c;     Value s2_105774 = c[0]; Value a2_105775 = c[1]; 
return element(a2_105775, std::floor(({ double t261414 = f5321(s2_105774); (t261414 * num(lengthOf(a2_105775, SITE(170996)))); })));
}
// coatOf 160011
Value w18936(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105887 = c[0]; 
return ({ const Value t261570 = get(c2_105887, NM(1062), SITE(171082)); !t261570.none() ? t261570 : ({ const Value t261569[] = {Value(7.0), get(c2_105887, NM(140), SITE(171083)), get(c2_105887, NM(50), SITE(171084))}; call(G.coatFor_5117, undefined, t261569, uint32_t(3)); }); });
}
// mixWear 160046
Value w18942(const Call& c) { (void)c;     Value car3_105898 = c[0]; 
return Value((!truthy(get(car3_105898, NM(629), SITE(171108))) ? 1.0 : (!truthy(get(get(car3_105898, NM(629), SITE(171106)), NM(1251), SITE(171107))) ? 1.6 : (equal(get(get(car3_105898, NM(629), SITE(171104)), NM(163), SITE(171105)), TX(14847)) ? 1.35 : 0.8))));
}
// learn 160192
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value car3_105996 = c[0]; Value k_105997 = c[1]; 
if (!truthy(get(car3_105996, NM(2028), SITE(171229)))) {
(void)({ const Value t261787 = ({ const Value t261782[] = {({ const Value t261783[] = {({ Value t261786 = ({ const Value t261784 = get(car3_105996, NM(2049), SITE(171230)); truthy(t261784) ? t261784 : Value(0.0); }); add(t261786, Value(((100.0 - num(({ const Value t261785 = get(car3_105996, NM(2049), SITE(171231)); truthy(t261785) ? t261785 : Value(0.0); }))) * num(k_105997)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_5024, undefined, t261783, uint32_t(3)); })}; call(G.r2_5025, undefined, t261782, uint32_t(1)); }); set(car3_105996, NM(2049), t261787, SITE(171232)); t261787; });
}
return undefined;
}
// function 160208
Value w19003(const Call& c) { (void)c;   const Value s2_106010 = c.fn->held_()[0]; const Value car3_106011 = c.fn->held_()[1]; const Value x_106012 = c.fn->held_()[2];  Value h4_106016 = c[0]; 
return f5418(s2_106010, car3_106011, get(x_106012, NM(201), SITE(171262)), h4_106016);
}
// sitPay 160615
Value w19050(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106088 = c[0]; 
if (equal(get(get(s2_106088, NM(812), SITE(171366)), NM(163), SITE(171367)), TX(2852))) {
return ({ const Value t261960 = G.W8_5294; ({ const Value t261961[] = {s2_106088}; invoke(t261960, NM(507), SITE(171368), t261961, uint32_t(1)); }); });
}
if (!equal(get(get(s2_106088, NM(812), SITE(171369)), NM(163), SITE(171370)), TX(3095))) {
return ({ const Value t261963 = ({ Value t261962 = G.SITPAY_5205; element(t261962, get(get(s2_106088, NM(812), SITE(171371)), NM(163), SITE(171372))); }); truthy(t261963) ? t261963 : Value(0.0); });
}
Value c2_106089 = ({ const Value t261964 = get(s2_106088, NM(1427), SITE(171373)); ({ const Value t261965[] = {Value(function(w19051, "", 1, {s2_106088}, 2))}; invoke(t261964, NM(380), SITE(171374), t261965, uint32_t(1)); }); });
return (truthy(c2_106089) ? ({ const Value t261966[] = {Value(f5337(c2_106089))}; call(G.round52_5029, undefined, t261966, uint32_t(1)); }) : Value(0.0));
}
// ok 160637
Value w19091(const Call& c) { (void)c;     Value s2_106114 = c[0]; 
return ({ const Value t262004 = get(s2_106114, NM(1427), SITE(171407)); ({ const Value t262005[] = {Value(function(w19092, "", 1, {s2_106114}, 2))}; invoke(t262004, NM(56), SITE(171408), t262005, uint32_t(1)); }); });
}
// title 160639
Value w19101(const Call& c) { (void)c;      
return TX(15686);
}
// text 160643
Value w19122(const Call& c) { (void)c;      
return TX(15699);
}
// rent 161420
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106381 = c[0]; Value k_106382 = c[1]; Value cover3_106383 = c[2]; 
(void)({ const Value t263095[] = {s2_106381}; call(G.free2_5216, undefined, t263095, uint32_t(1)); });
Value h4_106384 = ({ Value t263096 = get(s2_106381, NM(2108), SITE(172206)); element(t263096, num(k_106382)); });
(void)({ const Value t263097[] = {({ const Value t263099 = ({ const Value t263098 = h4_106384; !truthy(t263098) ? t263098 : Value(!truthy(get(s2_106381, NM(2103), SITE(172207)))); }); !truthy(t263099) ? t263099 : Value(!truthy(get(s2_106381, NM(2102), SITE(172208)))); }), TX(15744)}; call(G.need2_5215, undefined, t263097, uint32_t(2)); });
Value p_106385 = ({ Value t263101 = get(h4_106384, NM(292), SITE(172209)); add(t263101, (truthy(num(cover3_106383)) ? ({ const Value t263100[] = {Value((num(get(h4_106384, NM(292), SITE(172210))) * 0.45))}; call(G.round52_5029, undefined, t263100, uint32_t(1)); }) : Value(0.0))); }); double dep_106386 = (truthy(({ const Value t263103 = get(h4_106384, NM(140), SITE(172211)); !truthy(t263103) ? t263103 : Value(less(get(({ Value t263102 = G.CARS4_5039; element(t263102, get(h4_106384, NM(140), SITE(172212))); }), NM(2092), SITE(172213)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t263104[] = {s2_106381, add(p_106385, Value(dep_106386))}; call(G.cash_5218, undefined, t263104, uint32_t(2)); });
(void)({ const Value t263105[] = {Value(((!truthy(get(get(s2_106381, NM(2003), SITE(172214)), NM(4004), SITE(172215))) || ({ Value t263107 = get(get(s2_106381, NM(2003), SITE(172216)), NM(4004), SITE(172217)); less(t263107, ({ const Value t263106[] = {s2_106381}; call(G.stamp2_5142, undefined, t263106, uint32_t(1)); }), 2); })) || less(get(({ Value t263108 = G.CARS4_5039; element(t263108, get(h4_106384, NM(140), SITE(172218))); }), NM(2092), SITE(172219)), Value(20000.0), 0))), TX(15876)}; call(G.need2_5215, undefined, t263105, uint32_t(2)); });
(void)f5333(s2_106381, Value((-num(p_106385))), TX(3372));
Value car3_106387 = f5335(s2_106381, get(h4_106384, NM(140), SITE(172220)), Value(0.12));
(void)({ const Value t263109 = Value(array()); set(car3_106387, NM(1989), t263109, SITE(172221)); t263109; });
(void)({ const Value t263111 = made(SHAPE(796), {get(({ Value t263110 = G.CARS4_5039; element(t263110, get(h4_106384, NM(140), SITE(172222))); }), NM(124), SITE(172223)), Value(90.0)}); set(car3_106387, NM(1755), t263111, SITE(172224)); t263111; });
(void)({ const Value t263112 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_106387, NM(2124), t263112, SITE(172225)); t263112; });
(void)({ const bool t263113 = true; set(car3_106387, NM(2028), Value(t263113), SITE(172226)); t263113; });
(void)({ const Value t263115 = (truthy(num(cover3_106383)) ? ({ const Value t263114[] = {Value((num(get(h4_106384, NM(2104), SITE(172227))) * 0.3))}; call(G.round52_5029, undefined, t263114, uint32_t(1)); }) : get(h4_106384, NM(2104), SITE(172228))); set(car3_106387, NM(2104), t263115, SITE(172229)); t263115; });
(void)({ const Value t263116 = car3_106387; set(s2_106381, NM(2103), t263116, SITE(172230)); t263116; });
(void)({ const Value t263117 = Value(array()); set(s2_106381, NM(2108), t263117, SITE(172231)); t263117; });
return undefined;
}
// roadRubber 161618
Value w19254(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106471 = c[0]; Value e_106472 = c[1]; 
Value c2_106473 = ({ const Value t263324[] = {s2_106471}; call(G.carOf_5239, undefined, t263324, uint32_t(1)); });
return ({ const Value t263330 = ({ const Value t263329 = ({ const Value t263328 = ({ const Value t263327 = c2_106473; !truthy(t263327) ? t263327 : ({ const Value t263325 = listed({TX(3098), TX(3110)}); ({ const Value t263326[] = {get(get(c2_106473, NM(1755), SITE(172422)), NM(57), SITE(172423))}; invoke(t263325, NM(305), SITE(172424), t263326, uint32_t(1)); }); }); }); !truthy(t263328) ? t263328 : Value(f19255(get(c2_106473, NM(140), SITE(172425)))); }); !truthy(t263329) ? t263329 : get(e_106472, NM(2059), SITE(172426)); }); !truthy(t263330) ? t263330 : Value(f19255(get(get(e_106472, NM(2059), SITE(172427)), NM(140), SITE(172428)))); });
}
// function 162803
Value w19367(const Call& c) { (void)c;     Value x_106719 = c[0]; Value y_106720 = c[1]; 
return Value(({ Value t264257 = element(y_106720, 1.0); (num(t264257) - num(element(x_106719, 1.0))); }));
}
// function 162824
Value w19389(const Call& c) { (void)c;     Value x_106758 = c[0]; 
return get(get(x_106758, NM(595), SITE(173650)), NM(554), SITE(173651));
}
// tick 163081
Value w19490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265164 = get(self, NM(3625), SITE(174331)); needObject(t265164); Value S37_106953 = get(t265164, NM(645), SITE(174332)); Value host4_106954 = get(t265164, NM(2266), SITE(174333)); Value r_106955 = get(S37_106953, NM(1847), SITE(174334)); Value t_106956 = get(host4_106954, NM(979), SITE(174335));
if ((!truthy(r_106955) || ({ Value t265165 = get(t_106956, NM(2445), SITE(174336)); equal(t265165, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t265166 = self; ({ const Value t265167[] = {r_106955, t_106956}; invoke(t265166, NM(1888), SITE(174337), t265167, uint32_t(2)); }); });
if ((less(get(t_106956, NM(2390), SITE(174338)), Value(0.0), 1) && less(get(t_106956, NM(1904), SITE(174339)), Value(5.0), 1))) {
{
({ const Value t265168 = r_106955; const Value t265170 = get(t265168, NM(145), SITE(174340)); const double t265171 = (num(t265170) + 1.0); set(t265168, NM(145), Value(t265171), SITE(174341)); t265171; });
if (({ Value t265172 = get(t_106956, NM(0), SITE(174342)); less(t265172, Value((num(get(t_106956, NM(1919), SITE(174343))) * 0.82)), 1); })) {
({ const Value t265173 = r_106955; const Value t265175 = get(t265173, NM(1340), SITE(174344)); const double t265176 = (num(t265175) + 1.0); set(t265173, NM(1340), Value(t265176), SITE(174345)); t265176; });
}
}
}
if (truthy(({ const bool t265179 = ((!truthy(get(r_106955, NM(2453), SITE(174346))) && !truthy(get(r_106955, NM(2408), SITE(174347)))) && less(get(t_106956, NM(1820), SITE(174348)), Value(1.0), 0)); !t265179 ? Value(t265179) : ({ const Value t265177 = self; ({ const Value t265178[] = {r_106955, t_106956}; invoke(t265177, NM(510), SITE(174349), t265178, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t265180 = true; set(r_106955, NM(2453), Value(t265180), SITE(174350)); t265180; });
(void)({ const Value t265181 = get(self, NM(3625), SITE(174351)); ({ const Value t265182[] = {TX(16433), TX(5046), Value(9000.0)}; invoke(t265181, NM(1007), SITE(174352), t265182, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_106955, NM(438), SITE(174353))) && !truthy(get(r_106955, NM(2967), SITE(174354)))) && !truthy(get(r_106955, NM(2408), SITE(174355)))) && less(get(t_106956, NM(1820), SITE(174356)), Value(1.0), 3)) && (({ Value t265184 = ({ const Value t265183 = global(NM(1071), SITE(174357)); invoke(t265183, NM(979), SITE(174358), nullptr, uint32_t(0)); }); (num(t265184) - num(get(S37_106953, NM(2393), SITE(174359)))); }) > 600.0))) {
{
(void)({ const bool t265185 = true; set(r_106955, NM(2967), Value(t265185), SITE(174360)); t265185; });
(void)({ Value t265187; t265187 = ({ const Value t265188 = r_106955; const Value t265189 = get(t265188, NM(2858), SITE(174361)); if (t265189.none()) goto L265186; call(t265189, t265188, nullptr, uint32_t(0)); }); L265186: t265187; });
}
}
if (truthy(({ const Value t265192 = get(r_106955, NM(1980), SITE(174362)); !truthy(t265192) ? t265192 : Value((({ Value t265191 = ({ const Value t265190 = global(NM(1071), SITE(174363)); invoke(t265190, NM(979), SITE(174364), nullptr, uint32_t(0)); }); (num(t265191) - num(get(S37_106953, NM(2393), SITE(174365)))); }) > 1500.0)); }))) {
(void)({ const Value t265193 = self; ({ const Value t265194[] = {r_106955, t_106956}; invoke(t265193, NM(2049), SITE(174366), t265194, uint32_t(2)); }); });
}
return undefined;
}
// count 163160
Value w19498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106978 = c[0]; Value t_106979 = c[1]; 
if (truthy(({ const bool t265290 = (({ Value t265283 = ({ const Value t265282 = global(NM(1071), SITE(174476)); invoke(t265282, NM(979), SITE(174477), nullptr, uint32_t(0)); }); (num(t265283) - num(get(get(get(self, NM(3625), SITE(174478)), NM(645), SITE(174479)), NM(2393), SITE(174480)))); }) < 1200.0); t265290 ? Value(t265290) : ({ const Value t265289 = ({ const Value t265285 = get(r_106978, NM(438), SITE(174481)); !truthy(t265285) ? t265285 : Value(({ Value t265284 = get(r_106978, NM(4017), SITE(174482)); equal(t265284, ({ 0.0; undefined; })); })); }); !truthy(t265289) ? t265289 : Value((std::fabs(({ Value t265288 = get(t_106979, NM(2445), SITE(174483)); (num(t265288) - num(({ const Value t265286 = self; ({ const Value t265287[] = {r_106978}; invoke(t265286, NM(467), SITE(174484), t265287, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_106980 = (({ Value t265292 = get(r_106978, NM(4017), SITE(174487)); equal(t265292, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t265291 = get(t_106979, NM(2445), SITE(174485)); (num(t265291) - num(get(r_106978, NM(4017), SITE(174486)))); }));
if ((d_106980 < 0.0)) {
(void)({ const Value t265293 = r_106978; const Value t265295 = get(t265293, NM(2146), SITE(174488)); const double t265296 = (num(t265295) - d_106980); set(t265293, NM(2146), Value(t265296), SITE(174489)); t265296; });
} else {
(void)({ const Value t265297 = r_106978; const Value t265299 = get(t265297, NM(2145), SITE(174490)); const Value t265300 = add(t265299, Value(d_106980)); set(t265297, NM(2145), t265300, SITE(174491)); t265300; });
}
(void)({ const Value t265301 = get(t_106979, NM(2445), SITE(174492)); set(r_106978, NM(4017), t265301, SITE(174493)); t265301; });
return undefined;
}
// plan 163947
Value w19585(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7354;
}
// function 164376
Value w19628(const Call& c) { (void)c;     Value c2_107313 = c[0]; 
if (truthy(get(get(c2_107313, NM(78), SITE(175460)), NM(4036), SITE(175461)))) {
return undefined;
}
double g_107314 = ({ Value t266159 = get(get(c2_107313, NM(560), SITE(175462)), NM(8), SITE(175463)); (num(t266159) - (0.13 * num(get(get(c2_107313, NM(560), SITE(175464)), NM(163), SITE(175465))))); }); Value a2_107315 = add(get(get(get(get(c2_107313, NM(677), SITE(175466)), NM(54), SITE(175467)), NM(676), SITE(175468)), NM(7), SITE(175469)), Value(0.1)); double L3_107316 = Jmax(1.2, (num(add(get(get(c2_107313, NM(677), SITE(175470)), NM(157), SITE(175471)), Value(0.2))) - num(a2_107315))); double v_107317 = 0.22; double T22_107318 = (((2.0 * L3_107316) / v_107317) + 6.0); double u_107319 = Jmod(num(get(c2_107313, NM(152), SITE(175472))), T22_107318); double d1_107320 = (L3_107316 / v_107317); double dir_107321 = ((u_107319 < (d1_107320 + 3.0)) ? 1.0 : (-1.0)); Value X_107322 = ((u_107319 < d1_107320) ? add(a2_107315, Value((u_107319 * v_107317))) : ((u_107319 < (d1_107320 + 3.0)) ? add(a2_107315, Value(L3_107316)) : ((u_107319 < ((2.0 * d1_107320) + 3.0)) ? Value((num(add(a2_107315, Value(L3_107316))) - (((u_107319 - d1_107320) - 3.0) * v_107317))) : a2_107315)));
(void)({ const Value t266160 = get(c2_107313, NM(253), SITE(175473)); ({ const Value t266161[] = {({ const Value t266162 = c2_107313; ({ const Value t266163[] = {X_107322}; invoke(t266162, NM(113), SITE(175474), t266163, uint32_t(1)); }); }), Value(g_107314), Value(function(w19629, "", 1, {c2_107313, Value(dir_107321)}, 2))}; invoke(t266160, NM(54), SITE(175475), t266161, uint32_t(3)); }); });
(void)({ const Value t266164 = X_107322; set(get(c2_107313, NM(78), SITE(175476)), NM(4037), t266164, SITE(175477)); t266164; });
return undefined;
}
// function 165530
Value w19797(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107705 = c.fn->held_()[0]; const Value h4_107714 = c.fn->held_()[1]; const Value t_107709 = c.fn->held_()[2]; const Value pull2_107710 = c.fn->held_()[3]; const Value d_107712 = c.fn->held_()[4];  Value p2_107716 = c[0]; 
return ({ const Value t267085[] = {p2_107716, (equal(i_107705, ({ 0.0; undefined; })) ? Value(({ double t267086 = (G.BEAM2_5383 - 0.7); Jmin(t267086, num(add(h4_107714, Value(0.3)))); })) : h4_107714), Value(0.0), t_107709, pull2_107710, d_107712}; call(G.blockAt_5417, undefined, t267085, uint32_t(6)); });
}
// haul3 165535
Value w19799(const Call& c) { (void)c;     Value m3_107719 = c[0]; Value x_107720 = c[1]; Value t_107721 = c[2]; 
return ({ double t267088 = (1.42 + (0.24 * std::sin((num(t_107721) * 7.0)))); f5675(m3_107719, x_107720, Value(t267088), made(SHAPE(987), {Value(1.0), Value((-0.26))})); });
}
// extras2 166299
Value w19935(const Call& c) { (void)c;      
return undefined;
}
// shell4 166468
Value w19964(const Call& c) { (void)c;     Value p_108009 = c[0]; 
(void)({ const Value t267937 = p_108009; ({ const Value t267938[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4111)}; invoke(t267937, NM(157), SITE(176780), t267938, uint32_t(5)); }); });
(void)({ const Value t267939 = p_108009; ({ const Value t267940[] = {Value(0.1), Value(0.09), Value(function(w19965, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t267939, NM(457), SITE(176781), t267940, uint32_t(6)); }); });
(void)({ const Value t267941 = p_108009; ({ const Value t267942[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4308), Value(0.006)}; invoke(t267941, NM(203), SITE(176782), t267942, uint32_t(3)); }); });
(void)({ const Value t267943 = p_108009; ({ const Value t267944[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4308), Value(0.006)}; invoke(t267943, NM(203), SITE(176783), t267944, uint32_t(3)); }); });
(void)({ const Value t267945 = p_108009; ({ const Value t267946[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4306), Value(1.0), Value(0.004)}; invoke(t267945, NM(157), SITE(176784), t267946, uint32_t(7)); }); });
(void)({ const Value t267947 = p_108009; ({ const Value t267948[] = {TX(4321), Value(0.255), Value(0.063), Value(0.03), TX(4389)}; invoke(t267947, NM(152), SITE(176785), t267948, uint32_t(5)); }); });
(void)({ const Value t267949 = p_108009; ({ const Value t267950[] = {TX(16739), Value(0.255), Value(0.034), Value(0.024), TX(4389)}; invoke(t267949, NM(152), SITE(176786), t267950, uint32_t(5)); }); });
return undefined;
}
// function 166943
Value w19996(const Call& c) { (void)c;     Value c2_108098 = c[0]; 
return ({ const Value t268211 = c2_108098; ({ const Value t268212[] = {TX(4266), Value(function(w19997, "", 1, {c2_108098}, 2))}; invoke(t268211, NM(2285), SITE(176946), t268212, uint32_t(2)); }); });
}
// function 167175
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108198 = c[0]; 
const Value t268492 = c2_108198; needObject(t268492); Value P15_108199 = get(t268492, NM(677), SITE(177188)); Value w_108200 = ({ const Value t268493[] = {TX(2963), get(P15_108199, NM(475), SITE(177189)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t268493, uint32_t(3)); }); double x_108201 = (num(get(get(get(P15_108199, NM(54), SITE(177190)), NM(4056), SITE(177191)), NM(7), SITE(177192))) - 0.22);
(void)({ const Value t268496 = ({ const Value t268494 = w_108200; ({ const Value t268495[] = {Value(x_108201), Value(1.1)}; invoke(t268494, NM(958), SITE(177193), t268495, uint32_t(2)); }); }); ({ const Value t268497[] = {Value(1.0)}; invoke(t268496, NM(688), SITE(177194), t268497, uint32_t(1)); }); });
Value t0_108202 = get(w_108200, NM(152), SITE(177195));
(void)({ const Value t268506 = ({ const Value t268504 = ({ const Value t268502 = ({ const Value t268500 = ({ const Value t268498 = w_108200; ({ const Value t268499[] = {TX(212), Value(3.6)}; invoke(t268498, NM(962), SITE(177196), t268499, uint32_t(2)); }); }); ({ const Value t268501[] = {TX(856), Value(1.2)}; invoke(t268500, NM(962), SITE(177197), t268501, uint32_t(2)); }); }); ({ const Value t268503[] = {TX(768), Value(2.6), made(SHAPE(122), {TX(717), TX(16711)})}; invoke(t268502, NM(962), SITE(177198), t268503, uint32_t(3)); }); }); ({ const Value t268505[] = {get(P15_108199, NM(475), SITE(177199)), Value(1.1)}; invoke(t268504, NM(958), SITE(177200), t268505, uint32_t(2)); }); }); invoke(t268506, NM(76), SITE(177201), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108200, NM(152), SITE(177202)), Value(array()), listed({listed({add(t0_108202, Value(0.2)), TX(1035), Value(2.0), Value(0.9)}), listed({add(t0_108202, Value(3.5)), TX(16637), Value(2.0), Value(0.9)})}), Value(function(w20039, "at", 1, {w_108200, t0_108202}, 2))});
}
// function 167509
Value w20103(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108345 = c[0]; 
(void)({ const Value t268998 = p3_108345; ({ const Value t268999[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t268998, NM(340), SITE(177485), t268999, uint32_t(3)); }); });
(void)({ const Value t269000 = p3_108345; ({ const Value t269001[] = {TX(16861), TX(1813), G.INK14_5511, Value(0.012)}; invoke(t269000, NM(247), SITE(177486), t269001, uint32_t(4)); }); });
{ double n3_108346 = 0.0;
for (; (n3_108346 < 11.0); (n3_108346 = (n3_108346 + 1.0))) {
(void)({ const Value t269003 = p3_108345; ({ const Value t269004[] = {glue({TX(260), Value(((-0.42) + (n3_108346 * 0.08))), TX(16862), Value((0.05 * std::sin((n3_108346 * 3.0)))), TX(16863), Value((0.1 * std::cos((n3_108346 * 2.0)))), TX(231), Value((0.24 + (0.08 * std::sin(n3_108346))))}), Value(0.0), (truthy(double(i32(n3_108346) & i32(1.0))) ? TX(16864) : TX(1812)), Value(0.014)}; invoke(t269003, NM(247), SITE(177487), t269004, uint32_t(4)); }); });
} }
(void)({ const Value t269005 = p3_108345; ({ const Value t269006[] = {TX(16865), Value(0.0), TX(1812), Value(0.02)}; invoke(t269005, NM(247), SITE(177488), t269006, uint32_t(4)); }); });
return undefined;
}
// function 167685
Value w20131(const Call& c) { (void)c;     Value p2_108439 = c[0]; 
(void)({ const Value t269234 = p2_108439; ({ const Value t269235[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t269234, NM(239), SITE(177652), t269235, uint32_t(5)); }); });
(void)({ const Value t269236 = p2_108439; ({ const Value t269237[] = {Value(0.0), Value(0.0), Value(0.15), TX(4181), Value(0.0)}; invoke(t269236, NM(142), SITE(177653), t269237, uint32_t(5)); }); });
return undefined;
}
// function 167719
Value w20135(const Call& c) { (void)c;     Value p_108451 = c[0]; 
return ({ const Value t269269 = p_108451; ({ const Value t269270[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t269269, NM(239), SITE(177677), t269270, uint32_t(6)); }); });
}
// baked 168110
Value w20200(const Call& c) { (void)c;     Value p_108621 = c[0]; Value x_108622 = c[1]; Value y_108623 = c[2]; Value t_108624 = c[3]; 
return ({ const Value t269636 = p_108621; ({ const Value t269637[] = {x_108622, y_108623, Value(function(w20201, "", 1, {t_108624}, 2))}; invoke(t269636, NM(457), SITE(177862), t269637, uint32_t(3)); }); });
}
// mix 168974
Value w20237(const Call& c) { (void)c;     Value c2_108733 = c[0]; 
return f6192(({ Obj* t269778 = object(2); copyInto(t269778, c2_108733); t269778->put(NM(1309), TX(2458)); Value{t269778}; }));
}
// function 169273
Value w20242(const Call& c) { (void)c;   const Value who4_108738 = c.fn->held_()[0]; const Value when2_108739 = c.fn->held_()[1];  Value l_108740 = c[0]; 
return Value((equal(element(l_108740, 1.0), who4_108738) && equal(element(l_108740, 2.0), when2_108739)));
}
// function 169515
Value w20309(const Call& c) { (void)c;   const Value m3_108925 = c.fn->held_()[0]; const Value r_108915 = c.fn->held_()[1]; const Value G17_108914 = c.fn->held_()[2]; const Value c2_108912 = c.fn->held_()[3];  Value p_108927 = c[0]; 
Value x_108928 = ({ Value t270229 = get(m3_108925, NM(7), SITE(178331)); add(t270229, Value(({ Value t270228 = ({ const Value t270227 = get(m3_108925, NM(144), SITE(178332)); truthy(t270227) ? t270227 : Value(1.0); }); (num(t270228) * num(add(r_108915, Value(0.24)))); }))); });
(void)({ const Value t270230 = p_108927; ({ const Value t270231[] = {x_108928, Value(0.0), Value(function(w20310, "", 1, {}, 2))}; invoke(t270230, NM(457), SITE(178333), t270231, uint32_t(3)); }); });
(void)({ const Value t270232 = p_108927; ({ const Value t270233[] = {x_108928, r_108915, Value(function(w20311, "", 1, {G17_108914, x_108928, r_108915, c2_108912}, 2))}; invoke(t270232, NM(457), SITE(178334), t270233, uint32_t(3)); }); });
return undefined;
}
// function 169523
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108932 = c[0]; 
const Value t270237 = c2_108932; needObject(t270237); Value P15_108933 = get(t270237, NM(677), SITE(178341)); Value w_108934 = ({ const Value t270238[] = {TX(2969), get(P15_108933, NM(475), SITE(178342))}; construct(G.Way2_5353, t270238, uint32_t(2)); });
(void)({ const Value t270247 = ({ const Value t270245 = ({ const Value t270243 = ({ const Value t270241 = ({ const Value t270239 = w_108934; ({ const Value t270240[] = {Value((-1.0))}; invoke(t270239, NM(688), SITE(178343), t270240, uint32_t(1)); }); }); ({ const Value t270242[] = {TX(70), Value(3.0)}; invoke(t270241, NM(962), SITE(178344), t270242, uint32_t(2)); }); }); ({ const Value t270244[] = {TX(70), Value(1.2), made(SHAPE(927), {made(SHAPE(951), {Value(0.5)})})}; invoke(t270243, NM(962), SITE(178345), t270244, uint32_t(3)); }); }); ({ const Value t270246[] = {TX(856), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.4)})})}; invoke(t270245, NM(962), SITE(178346), t270246, uint32_t(3)); }); }); invoke(t270247, NM(76), SITE(178347), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {Value(10.0), listed({listed({Value(4.4), TX(2969), TX(16963)})}), Value(array()), Value(function(w20314, "at", 1, {P15_108933, w_108934}, 0))});
}
// function 170612
Value w20477(const Call& c) { (void)c;   const Value q2_109367 = c.fn->held_()[0]; const Value now4_109364 = c.fn->held_()[1];   
return Value(({ Value t271729 = element(q2_109367, 4.0); (num(t271729) - num(call(now4_109364, undefined, nullptr, uint32_t(0)))); }));
}
// state 170748
Value w20506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_109429 = ({ const Value t271968 = ({ Value t271965; t271965 = ({ const Value t271966 = get(self, NM(2266), SITE(179977)); const Value t271967 = get(t271966, NM(979), SITE(179978)); if (t271967.none()) goto L271964; call(t271967, t271966, nullptr, uint32_t(0)); }); L271964: t271965; }); truthy(t271968) ? t271968 : construct(global(NM(540), SITE(179979)), nullptr, uint32_t(0)); }); Value q2_109430 = get(self, NM(595), SITE(179980)); Value v_109431 = get(self, NM(187), SITE(179981)); Value w_109432 = get(self, NM(1105), SITE(179982)); Value r_109433 = get(v_109431, NM(1466), SITE(179983)); Value t_109434 = get(self, NM(152), SITE(179984)); Value touch2_109435 = Value(function(w20507, "touch2", 1, {t_109434, self}, 2)); Value s2_109436 = ({ Obj* t271969 = object(8); t271969->put(NM(152), t_109434); t271969->put(NM(2298), d_109429); t271969->put(NM(132), ({ Value t271972 = ({ const Value t271970 = d_109429; invoke(t271970, NM(1303), SITE(179985), nullptr, uint32_t(0)); }); add(t271972, Value((num(({ const Value t271971 = d_109429; invoke(t271971, NM(1304), SITE(179986), nullptr, uint32_t(0)); })) / 60.0))); })); t271969->put(NM(519), ({ const Value t271973[] = {({ const Value t271974 = get(q2_109430, NM(1375), SITE(179987)); truthy(t271974) ? t271974 : Value(1.0); }), get(q2_109430, NM(1978), SITE(179988))}; call(G.wetOf_5606, undefined, t271973, uint32_t(2)); })); t271969->put(NM(1380), ({ const Value t271975[] = {get(q2_109430, NM(1978), SITE(179989))}; call(G.season4_5605, undefined, t271975, uint32_t(1)); })); t271969->put(NM(145), get(v_109431, NM(145), SITE(179990))); t271969->put(NM(2248), get(v_109431, NM(2248), SITE(179991))); copyInto(t271969, w_109432); Value{t271969}; });
if (truthy(({ Value t271976 = G.PLACE5_5553; element(t271976, get(self, NM(445), SITE(179992))); }))) {
(void)({ const Value t271977 = global(NM(51), SITE(179993)); ({ const Value t271978[] = {s2_109436, ({ Value t271980; t271980 = ({ const Value t271982 = ({ Value t271981 = G.PLACE5_5553; element(t271981, get(self, NM(445), SITE(179994))); }); const Value t271983 = get(t271982, NM(549), SITE(179995)); if (t271983.none()) goto L271979; ({ const Value t271984[] = {self, s2_109436, r_109433, touch2_109435, Value(function(w20508, "", 1, {self}, 2))}; call(t271983, t271982, t271984, uint32_t(5)); }); }); L271979: t271980; })}; invoke(t271977, NM(453), SITE(179996), t271978, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(445), SITE(179997)), TX(2967))) {
(void)({ const Value t271985 = global(NM(51), SITE(179998)); ({ const Value t271986[] = {s2_109436, made(SHAPE(2747), {({ const Value t271987[] = {get(q2_109430, NM(140), SITE(179999))}; call(G.fires_1763, undefined, t271987, uint32_t(1)); }), Value(equal(r_109433, TX(3871))), (equal(r_109433, TX(17000)) ? TX(752) : null), Value(equal(r_109433, TX(2073))), (equal(r_109433, TX(17001)) ? get(q2_109430, NM(2250), SITE(180000)) : null), (equal(r_109433, TX(17003)) ? TX(17002) : get(w_109432, NM(112), SITE(180001))), (equal(r_109433, TX(17004)) ? ({ Obj* t271988 = object(2); copyInto(t271988, get(q2_109430, NM(485), SITE(180002))); t271988->put(NM(152), Value(14.0)); Value{t271988}; }) : null), ({ Obj* t271989 = object(4); t271989->put(NM(125), get(q2_109430, NM(140), SITE(180003))); t271989->put(NM(2943), get(q2_109430, NM(1062), SITE(180004))); t271989->put(NM(126), Value((equal(get(q2_109430, NM(140), SITE(180005)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t271989, (truthy(({ const bool t271990 = equal(r_109433, TX(17005)); !t271990 ? Value(t271990) : get(q2_109430, NM(1307), SITE(180007)); })) ? made(SHAPE(2748), {get(q2_109430, NM(1307), SITE(180006))}) : Value(0.0))); Value{t271989}; }), Value(equal(r_109433, TX(17006))), Value(equal(r_109433, TX(17006))), Value(equal(r_109433, TX(17007))), Value((less(({ const Value t271991[] = {TX(3878)}; call(touch2_109435, undefined, t271991, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t271992[] = {TX(3878)}; call(touch2_109435, undefined, t271992, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t271993[] = {TX(3878)}; call(touch2_109435, undefined, t271993, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t271994[] = {TX(3874)}; call(touch2_109435, undefined, t271994, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t271998 = ({ Value t271996; t271996 = ({ const Value t271997 = get(get(self, NM(1359), SITE(180008)), NM(2400), SITE(180009)); if (t271997.none()) goto L271995; get(t271997, NM(145), SITE(180010)); }); L271995: t271996; }); truthy(t271998) ? t271998 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t272003 = ({ Value t272001; t272001 = ({ const Value t272002 = get(get(self, NM(1359), SITE(180011)), NM(4092), SITE(180012)); if (t272002.none()) goto L272000; get(t272002, NM(145), SITE(180013)); }); L272000: t272001; }); truthy(t272003) ? t272003 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t271999[] = {TX(17008)}; call(touch2_109435, undefined, t271999, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_109434) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t272007 = ({ Value t272005; t272005 = ({ const Value t272006 = get(get(self, NM(1359), SITE(180014)), NM(4093), SITE(180015)); if (t272006.none()) goto L272004; get(t272006, NM(145), SITE(180016)); }); L272004: t272005; }); truthy(t272007) ? t272007 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t272008[] = {TX(16997)}; call(touch2_109435, undefined, t272008, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t272012 = ({ Value t272010; t272010 = ({ const Value t272011 = get(get(self, NM(1359), SITE(180017)), NM(1581), SITE(180018)); if (t272011.none()) goto L272009; get(t272011, NM(145), SITE(180019)); }); L272009: t272010; }); truthy(t272012) ? t272012 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t272013[] = {TX(3861)}; call(touch2_109435, undefined, t272013, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2832), SITE(180020)), (({ Value t272019 = ({ Value t272016; t272016 = ({ const Value t272017 = get(get(self, NM(2692), SITE(180028)), NM(510), SITE(180029)); if (t272017.none()) goto L272015; get(t272017, NM(1375), SITE(180030)); }); L272015: t272016; }); equal(t272019, ({ const Value t272018 = get(q2_109430, NM(1375), SITE(180031)); truthy(t272018) ? t272018 : Value(0.0); })); }) ? get(({ const Value t272014[] = {get(get(get(self, NM(2692), SITE(180021)), NM(510), SITE(180022)), NM(140), SITE(180023)), get(get(get(self, NM(2692), SITE(180024)), NM(510), SITE(180025)), NM(1062), SITE(180026))}; call(G.paintOf2_1507, undefined, t272014, uint32_t(2)); }), NM(159), SITE(180027)) : null)})}; invoke(t271985, NM(453), SITE(180032), t271986, uint32_t(2)); }); });
} else {
(void)({ const Value t272020 = global(NM(51), SITE(180033)); ({ const Value t272021[] = {s2_109436, made(SHAPE(2749), {(equal(r_109433, TX(17009)) ? get(q2_109430, NM(1307), SITE(180034)) : null), Value((equal(r_109433, TX(17010)) ? 1.0 : 0.0)), (equal(r_109433, TX(17011)) ? Value(1.0) : get(w_109432, NM(1895), SITE(180035))), Value(equal(r_109433, TX(3864))), Value(equal(r_109433, TX(910))), Value(equal(r_109433, TX(6705))), Value(equal(r_109433, TX(17012))), Value(equal(r_109433, TX(17013))), Value(equal(r_109433, TX(17012))), Value(equal(r_109433, TX(17013))), Value(!truthy(double(i32(num(({ const Value t272025 = ({ Value t272023; t272023 = ({ const Value t272024 = get(get(self, NM(1359), SITE(180036)), NM(2400), SITE(180037)); if (t272024.none()) goto L272022; get(t272024, NM(145), SITE(180038)); }); L272022: t272023; }); truthy(t272025) ? t272025 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t272026[] = {TX(1015)}; call(touch2_109435, undefined, t272026, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t272028; t272028 = ({ const Value t272029 = get(self, NM(3159), SITE(180039)); if (t272029.none()) goto L272027; ({ const Value t272030[] = {Value(function(w20509, "", 1, {}, 2))}; invoke(t272029, NM(56), SITE(180040), t272030, uint32_t(1)); }); }); L272027: t272028; })) ? 0.06 : 0.0))})}; invoke(t272020, NM(453), SITE(180041), t272021, uint32_t(2)); }); });
}
}
return s2_109436;
}
// ring5 171706
Value w20670(const Call& c) { (void)c;     Value p_109895 = c[0]; Value x_109896 = c[1]; Value y_109897 = c[2]; Value d_109898 = c[3]; Value u_109899 = c[4]; 
(void)({ const Value t273213 = p_109895; ({ const Value t273214[] = {Value((num(x_109896) - 3.0)), Value((num(y_109897) - 1.3)), Value(6.0), Value(4.0), TX(1723), Value(0.0)}; invoke(t273213, NM(157), SITE(181133), t273214, uint32_t(6)); }); });
(void)({ const Value t273215 = p_109895; ({ const Value t273216[] = {x_109896, y_109897, Value(function(w20671, "", 1, {u_109899, d_109898}, 2))}; invoke(t273215, NM(457), SITE(181134), t273216, uint32_t(3)); }); });
return undefined;
}
// function 172282
Value w20760(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110211 = c.fn->held_()[0]; const double jolt_110218 = num(c.fn->held_()[1]); const Value car3_110214 = c.fn->held_()[2]; const Value c2_110210 = c.fn->held_()[3]; const double u_110215 = num(c.fn->held_()[4]); const Value T5_110212 = c.fn->held_()[5]; const Value L3_110213 = c.fn->held_()[6];  Value p2_110219 = c[0]; 
(void)({ const Value t274013 = p2_110219; ({ const Value t274014[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t274013, NM(340), SITE(181633), t274014, uint32_t(4)); }); });
double door4_110220 = ({ Value t274017 = ({ const Value t274015[] = {t_110211, Value(3.35), Value(3.75)}; call(G.st_5712, undefined, t274015, uint32_t(3)); }); (num(t274017) - num(({ const Value t274016[] = {t_110211, Value((G.SIT2_5734 + 0.1)), Value((G.SIT2_5734 + 0.35))}; call(G.st_5712, undefined, t274016, uint32_t(3)); }))); }); bool sat_110221 = less(t_110211, Value(G.SIT2_5734), 1);
(void)({ const Value t274018[] = {p2_110219, Value(0.0), Value(0.0), Value(function(w20761, "", 2, {Value(jolt_110218), car3_110214, Value(door4_110220), Value(sat_110221), c2_110210}, 2))}; call(G.px2_5719, undefined, t274018, uint32_t(4)); });
if (((u_110215 < 1.0) || less(t_110211, Value(G.PULL_5733), 1))) {
(void)({ const Value t274019[] = {p2_110219, Value((less(t_110211, Value(0.0), 2) ? 0.0 : u_110215)), T5_110212}; call(G.cloth3_5741, undefined, t274019, uint32_t(3)); });
}
(void)({ const Value t274020[] = {p2_110219, c2_110210, Value(false)}; call(G.hens_5744, undefined, t274020, uint32_t(3)); });
if ((less(t_110211, Value(G.SIT2_5734), 0) && less(L3_110213, Value(0.01), 1))) {
{
Value m3_110227 = undefined;
if (less(t_110211, Value(2.75), 0)) {
{
double x_110228 = ((-1.36) - (0.28 * u_110215));
(void)(m3_110227 = made(SHAPE(2777), {Value(x_110228), Value(1.0), (less(t_110211, Value(G.PULL_5733), 0) ? TX(70) : TX(1032)), t_110211, Value((-0.04))}));
if ((u_110215 < 0.97)) {
(void)({ Value t274021 = m3_110227; f5675(t274021, Value(((-1.1) - (0.3 * u_110215))), Value(1.04), made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ const Value t274022 = TX(856); set(m3_110227, NM(143), t274022, SITE(181634)); t274022; });
}
}
} else {
(void)(m3_110227 = ({ Value t274023 = listed({listed({Value(2.75), Value((-1.64)), TX(70)}), listed({Value(3.95), Value(1.05), TX(70), made(SHAPE(210), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(70), made(SHAPE(210), {Value(1.0)})})}); f5674(t_110211, TX(3097), t274023, made(SHAPE(2778), {Value((-0.06))})); }));
}
if (less(t_110211, Value(3.95), 1)) {
{
Value q2_110229 = ({ const Value t274024[] = {t_110211, Value(3.95), Value(G.SIT2_5734)}; call(G.st_5712, undefined, t274024, uint32_t(3)); });
(void)(m3_110227 = made(SHAPE(2779), {Value((1.05 + (0.2 * num(q2_110229)))), Value(((-0.06) + (0.1 * num(q2_110229)))), Value(1.0), TX(70), made(SHAPE(2780), {({ const Value t274025[] = {Value(0.9), Value(0.62), q2_110229}; call(G.mix34_5710, undefined, t274025, uint32_t(3)); }), Value((0.45 * num(q2_110229))), listed({listed({Value((0.1 + (0.2 * num(q2_110229)))), Value((0.12 * num(q2_110229)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t274026[] = {p2_110219, m3_110227, G.UNCLE_5732, T5_110212}; call(G.who3_5721, undefined, t274026, uint32_t(4)); });
}
}
if (less(L3_110213, Value(1.0), 0)) {
{
(void)({ Value t274028 = get(p2_110219, NM(7), SITE(181635)); ({ const Value t274027 = glue({TX(17201), Value((0.93 * (1.0 - num(L3_110213)))), TX(22)}); set(t274028, NM(27), t274027, SITE(181636)); t274027; }); });
(void)({ const Value t274029 = get(p2_110219, NM(7), SITE(181637)); ({ const Value t274030[] = {Value(G.D0_5737), Value(G.FLOOR2_5740), Value(({ double t274031 = G.D1_5738; (t274031 - G.D0_5737); })), Value(({ double t274032 = G.DH_5739; (t274032 - G.FLOOR2_5740); }))}; invoke(t274029, NM(46), SITE(181638), t274030, uint32_t(4)); }); });
}
}
return undefined;
}
// on 172431
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110328 = c[0]; Value n3_110329 = c[1]; 
return Value(({ Value t274247 = ({ const Value t274245[] = {get(c2_110328, NM(152), SITE(181761)), element(G.LOTS3_5746, n3_110329), add(element(G.LOTS3_5746, n3_110329), Value(0.16))}; call(G.st_5712, undefined, t274245, uint32_t(3)); }); (num(t274247) * (0.8 + (0.2 * num(({ const Value t274246[] = {get(c2_110328, NM(152), SITE(181762)), add(element(G.LOTS3_5746, n3_110329), Value(0.1)), add(element(G.LOTS3_5746, n3_110329), Value(1.3))}; call(G.st_5712, undefined, t274246, uint32_t(3)); }))))); }));
}
// function 173928
Value w20973(const Call& c) { Globals& G = *now_; (void)c;   const Value w_111111 = c.fn->held_()[0]; const Value h4_111112 = c.fn->held_()[1]; const Value c2_111113 = c.fn->held_()[2]; const Value e_111114 = c.fn->held_()[3];  Value p3_111115 = c[0]; 
(void)({ const Value t276416 = p3_111115; ({ const Value t276417[] = {Value(0.0), Value((num(w_111111) * 1.4)), Value(0.45), Value(0.007)}; invoke(t276416, NM(340), SITE(183541), t276417, uint32_t(4)); }); });
(void)({ const Value t276418 = p3_111115; ({ const Value t276419[] = {Value((-num(w_111111))), Value(0.0), Value((2.0 * num(w_111111))), h4_111112, ({ const Value t276420 = p3_111115; ({ const Value t276421[] = {Value((-num(w_111111))), Value(0.0), w_111111, Value(0.0), listed({Value(0.0), TX(17453)}), listed({Value(0.35), c2_111113}), listed({Value(1.0), TX(17454)})}; invoke(t276420, NM(265), SITE(183542), t276421, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t276418, NM(157), SITE(183543), t276419, uint32_t(8)); }); });
(void)({ const Value t276422 = p3_111115; ({ const Value t276423[] = {Value(((-num(w_111111)) - 0.002)), Value((num(h4_111112) - 0.004)), Value(((2.0 * num(w_111111)) + 0.004)), Value(0.016), ({ const Value t276424 = p3_111115; ({ const Value t276425[] = {Value((-num(w_111111))), Value(0.0), w_111111, Value(0.0), listed({Value(0.0), TX(17455)}), listed({Value(0.35), e_111114}), listed({Value(1.0), TX(17456)})}; invoke(t276424, NM(265), SITE(183544), t276425, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t276422, NM(157), SITE(183545), t276423, uint32_t(8)); }); });
(void)({ const Value t276426 = p3_111115; ({ const Value t276427[] = {Value(0.0), add(h4_111112, Value(0.018)), Value(0.008), e_111114, G.INK19_5790, Value(0.0014)}; invoke(t276426, NM(142), SITE(183546), t276427, uint32_t(6)); }); });
(void)({ const Value t276428 = p3_111115; ({ const Value t276429[] = {Value(((-num(w_111111)) + 0.001)), Value(0.012), Value(((2.0 * num(w_111111)) - 0.002)), Value(0.006), e_111114, Value(0.0)}; invoke(t276428, NM(157), SITE(183547), t276429, uint32_t(6)); }); });
return undefined;
}
// function 174013
Value w20984(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_111147 = c.fn->held_()[0]; const Value h4_111148 = c.fn->held_()[1]; const Value i_111142 = c.fn->held_()[2]; const Value what_111140 = c.fn->held_()[3]; const Value size2_111138 = c.fn->held_()[4]; const Value v_111141 = c.fn->held_()[5];  Value p2_111151 = c[0]; 
(void)({ const Value t276529 = p2_111151; ({ const Value t276530[] = {({ Arr* t276531 = array(5); t276531->push(listed({Value(((-num(w_111147)) / 2.0)), Value(0.006)})); t276531->push(listed({Value((num(w_111147) / 2.0)), Value(0.006)})); t276531->push(listed({Value((num(w_111147) / 2.0)), Value(((-num(h4_111148)) + 0.004))})); spread(t276531, ({ const Value t276532 = global(NM(174), SITE(183632)); ({ const Value t276533[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w20985, "", 2, {w_111147, h4_111148}, 2))}; invoke(t276532, NM(130), SITE(183633), t276533, uint32_t(2)); }); })); t276531->push(listed({Value(((-num(w_111147)) / 2.0)), Value(((-num(h4_111148)) + 0.004))})); Value{t276531}; }), ({ Value t276534 = listed({TX(17471), TX(17472), TX(17473)}); element(t276534, Jmod(num(i_111142), 3.0)); }), G.INK19_5790, Value(0.0014)}; invoke(t276529, NM(253), SITE(183634), t276530, uint32_t(4)); }); });
(void)({ const Value t276535 = self; ({ const Value t276536[] = {p2_111151, (equal(what_111140, TX(17469)) ? TX(17474) : ({ const Value t276537 = get(self, NM(247), SITE(183635)); ({ const Value t276538[] = {what_111140}; invoke(t276537, NM(260), SITE(183636), t276538, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_111138, Value((num(w_111147) * 0.92)), TX(17475), Value(600.0)}; invoke(t276535, NM(39), SITE(183637), t276536, uint32_t(8)); }); });
(void)({ const Value t276539 = self; ({ const Value t276540[] = {p2_111151, ({ Value t276543 = (less(v_111141, Value(0.0), 1) ? TX(4873) : (equal(what_111140, TX(17469)) ? TX(2) : TX(4874))); add(t276543, ({ const Value t276541 = get(self, NM(247), SITE(183638)); ({ const Value t276542[] = {Value(std::fabs(num(v_111141)))}; invoke(t276541, NM(1963), SITE(183639), t276542, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_111138) * 1.12)), Value((num(w_111147) * 0.92)), (less(v_111141, Value(0.0), 1) ? TX(17476) : TX(17477)), Value(700.0)}; invoke(t276539, NM(39), SITE(183640), t276540, uint32_t(8)); }); });
for (Walk t276544(listed({Value((-0.004)), Value(0.004)})); t276544.next();) { Value d_111154 = t276544.now();
(void)({ const Value t276545 = p2_111151; ({ const Value t276546[] = {Value((num(d_111154) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_111154, Value(0.0), 0) ? TX(17478) : TX(17479)), G.INK19_5790, Value(0.002), Value(0.0012)}; invoke(t276545, NM(157), SITE(183641), t276546, uint32_t(8)); }); });
}
(void)({ const Value t276547 = p2_111151; ({ const Value t276548[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7158), Value(0.0)}; invoke(t276547, NM(157), SITE(183642), t276548, uint32_t(6)); }); });
return undefined;
}
// function 174454
Value w21042(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111414 = c.fn->held_()[0];  const Value t277182 = listOf(c[0]); Value a2_111415 = element(t277182, 0.0); 
return Value((less(u_111414, a2_111415, 1) ? ({ Value t277185 = ({ const Value t277183[] = {Value((num(u_111414) - num(a2_111415))), Value(0.0), Value(0.14)}; call(G.st3_5794, undefined, t277183, uint32_t(3)); }); (num(t277185) * (1.0 - num(({ const Value t277184[] = {Value((num(u_111414) - num(a2_111415))), Value(0.3), Value(1.8)}; call(G.st3_5794, undefined, t277184, uint32_t(3)); })))); }) : 0.0));
}
// live 174857
Value w21095(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111658 = c.fn->held_()[0];  Value p_111659 = c[0]; Value t_111660 = c[1]; 
(void)({ const Value t277756[] = {p_111659, get(q2_111658, NM(2769), SITE(184281)), Value(7.7), Value((-1.0))}; call(G.auto_5851, undefined, t277756, uint32_t(4)); });
(void)({ const Value t277757[] = {p_111659, Value(4.6), TX(2963), made(SHAPE(2809), {t_111660, TX(768), TX(717), TX(1831)})}; call(G.man2_5847, undefined, t277757, uint32_t(4)); });
Value u_111661 = ({ const Value t277758[] = {t_111660, Value(3.2), Value(4.2)}; call(G.st3_5794, undefined, t277758, uint32_t(3)); });
(void)({ const Value t277759[] = {p_111659, Value(5.75), TX(3404), made(SHAPE(2810), {t_111660, Value((-1.0)), Value(0.0), TX(70), Value(0.0), made(SHAPE(1436), {(truthy(u_111661) ? listed({({ const Value t277760[] = {Value(0.12), Value(0.4), u_111661}; call(G.mix38_5839, undefined, t277760, uint32_t(3)); }), ({ const Value t277761[] = {Value((-0.2)), Value((-0.12)), u_111661}; call(G.mix38_5839, undefined, t277761, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t277762[] = {t_111660}; call(G.sin9_5842, undefined, t277762, uint32_t(1)); })))))})), (less(t_111660, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_111661)))), Value((0.05 * num(({ const Value t277763[] = {Value((num(t_111660) * 2.1))}; call(G.sin9_5842, undefined, t277763, uint32_t(1)); }))))})})}; call(G.man2_5847, undefined, t277759, uint32_t(4)); });
if (less(t_111660, Value(3.2), 0)) {
(void)({ const Value t277764[] = {p_111659, Value(5.46), Value(1.16), TX(4154)}; call(G.cup3_5857, undefined, t277764, uint32_t(4)); });
} else {
(void)({ const Value t277765 = p_111659; ({ const Value t277766[] = {Value((5.75 - num(({ const Value t277767[] = {Value(0.14), Value(0.47), u_111661}; call(G.mix38_5839, undefined, t277767, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_111661)))), Value(function(w21096, "", 1, {}, 2)), Value(0.12)}; invoke(t277765, NM(457), SITE(184282), t277766, uint32_t(4)); }); });
}
(void)({ const Value t277768[] = {p_111659, t_111660, Value(4.9), Value(1.26)}; call(G.steam3_5855, undefined, t277768, uint32_t(4)); });
return undefined;
}
// function 175361
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111880 = c[0]; 
(void)({ const Value t278311 = p2_111880; ({ const Value t278312[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7179), G.INK21_5837, Value(0.01)}; invoke(t278311, NM(157), SITE(184514), t278312, uint32_t(7)); }); });
{ Box* i_111881 = box(Value(0.0));
for (bool t278313 = false;; t278313 = true) { if (t278313) { i_111881 = box(i_111881->v); (i_111881->v = Value((num(i_111881->v) + 1.0)));
 } if (!less(i_111881->v, Value(7.0), 0)) break;
(void)({ const Value t278314 = p2_111880; ({ const Value t278315[] = {Value((0.12 + (num(i_111881->v) * 0.15))), Value(0.16), Value(function(w21181, "", 1, {Value(reinterpret_cast<uint64_t>(i_111881), 0)}, 2)), Value(0.0)}; invoke(t278314, NM(457), SITE(184515), t278315, uint32_t(4)); }); });
} }
return undefined;
}
// function 175877
Value w21274(const Call& c) { (void)c;   const Value E2_112113 = c.fn->held_()[0]; const Value t_112115 = c.fn->held_()[1];  Value p2_112119 = c[0]; 
return ({ const Value t279043 = E2_112113; ({ const Value t279044[] = {p2_112119, t_112115}; invoke(t279043, NM(832), SITE(184872), t279044, uint32_t(2)); }); });
}
// grass2 176179
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p_112162 = c[0]; Value w_112163 = c[1]; Value y_112164 = c[2]; Value t279100 = c[3]; if (t279100.undef()) t279100 = TX(17075); Value a2_112165 = t279100; Value t279101 = c[4]; if (t279101.undef()) t279101 = TX(17813); Value b_112166 = t279101; Value t279102 = c[5]; if (t279102.undef()) t279102 = Value(60.0); Value n3_112167 = t279102; Value t279103 = c[6]; if (t279103.undef()) t279103 = Value(0.8); Value low9_112168 = t279103; 
(void)({ const Value t279104 = p_112162; ({ const Value t279105[] = {Value((-0.1)), Value((-num(low9_112168))), add(w_112163, Value(0.2)), add(low9_112168, y_112164), ({ const Value t279106 = p_112162; ({ const Value t279107[] = {Value(0.0), y_112164, Value(0.0), Value(((-num(low9_112168)) * 0.7)), listed({Value(0.0), a2_112165}), listed({Value(1.0), b_112166})}; invoke(t279106, NM(265), SITE(184905), t279107, uint32_t(6)); }); }), Value(0.0)}; invoke(t279104, NM(157), SITE(184906), t279105, uint32_t(6)); }); });
{ double i_112169 = 0.0;
for (; less(Value(i_112169), n3_112167, 0); (i_112169 = (i_112169 + 1.0))) {
{
double x_112170 = (num(({ const Value t279109[] = {Value(1.0), Value(i_112169)}; call(G.hash_259, undefined, t279109, uint32_t(2)); })) * num(w_112163)); double q2_112171 = ({ double t279112 = (num(y_112164) - 0.03); (t279112 - ({ Value t279111 = ({ const Value t279110[] = {Value(2.0), Value(i_112169)}; call(G.hash_259, undefined, t279110, uint32_t(2)); }); (num(t279111) * num(add(y_112164, Value((num(low9_112168) * 0.6))))); })); }); double h4_112172 = (0.05 + (0.07 * num(({ const Value t279113[] = {Value(3.0), Value(i_112169)}; call(G.hash_259, undefined, t279113, uint32_t(2)); }))));
(void)({ const Value t279114 = p_112162; ({ const Value t279115[] = {listed({listed({Value(x_112170), Value(q2_112171)}), listed({Value((x_112170 - 0.02)), Value((q2_112171 + h4_112172))})}), (truthy(Jmod(i_112169, 3.0)) ? TX(17814) : TX(17815)), Value(0.012)}; invoke(t279114, NM(203), SITE(184907), t279115, uint32_t(3)); }); });
(void)({ const Value t279116 = p_112162; ({ const Value t279117[] = {listed({listed({Value(x_112170), Value(q2_112171)}), listed({Value((x_112170 + 0.025)), Value((q2_112171 + (h4_112172 * 0.8)))})}), (truthy(Jmod(i_112169, 2.0)) ? TX(17816) : TX(17817)), Value(0.012)}; invoke(t279116, NM(203), SITE(184908), t279117, uint32_t(3)); }); });
}
} }
return undefined;
}
// stopped 176589
Value w21358(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279723[] = {made(SHAPE(2854), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5922, undefined, t279723, uint32_t(1)); });
}
// function 176748
Value w21386(const Call& c) { (void)c;   const Value q3_112507 = c.fn->held_()[0];  Value p2_112509 = c[0]; 
(void)({ const Value t279988 = p2_112509; ({ const Value t279989[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17954)}; invoke(t279988, NM(157), SITE(185316), t279989, uint32_t(5)); }); });
if (!equal(get(q3_112507, NM(959), SITE(185317)), TX(4018))) {
(void)({ const Value t279990 = p2_112509; ({ const Value t279991[] = {Value(0.5), Value(1.05), Value(function(w21387, "", 1, {}, 2))}; invoke(t279990, NM(457), SITE(185318), t279991, uint32_t(3)); }); });
}
if (equal(get(q3_112507, NM(959), SITE(185319)), TX(2223))) {
{
(void)({ const Value t279992 = p2_112509; ({ const Value t279993[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17835)}; invoke(t279992, NM(157), SITE(185320), t279993, uint32_t(5)); }); });
(void)({ const Value t279994 = p2_112509; ({ const Value t279995[] = {TX(17961), Value(0.43), Value(1.49), Value(0.17), TX(3904)}; invoke(t279994, NM(152), SITE(185321), t279995, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t279998 = ({ const Value t279996 = q3_112507; ({ const Value t279997[] = {TX(2193), TX(2223)}; invoke(t279996, NM(4125), SITE(185322), t279997, uint32_t(2)); }); }); !truthy(t279998) ? t279998 : Value(!equal(get(q3_112507, NM(959), SITE(185323)), TX(2223))); }))) {
(void)({ const Value t279999 = p2_112509; ({ const Value t280000[] = {Value(1.55), Value(1.05), Value(function(w21388, "", 1, {}, 2))}; invoke(t279999, NM(457), SITE(185324), t280000, uint32_t(3)); }); });
}
return undefined;
}
// tower 176782
Value w21395(const Call& c) { (void)c;      
return made(SHAPE(2864), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4671), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4804), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21396, "back", 3, {}, 2)), Value(function(w21397, "live", 3, {}, 2)), Value(function(w21398, "over", 1, {}, 2))});
}
// function 177520
Value w21512(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_112829 = c.fn->held_()[0];  Value p2_112830 = c[0]; 
(void)({ const Value t280962 = p2_112830; ({ const Value t280963[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17859), G.INK22_5892, Value(0.002), Value(0.0016)}; invoke(t280962, NM(157), SITE(185738), t280963, uint32_t(8)); }); });
(void)({ const Value t280964[] = {p2_112830}; call(f3_112829, undefined, t280964, uint32_t(1)); });
return undefined;
}
// function 177719
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112978 = c[0]; 
(void)({ const Value t281320 = p3_112978; ({ const Value t281321[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17447), G.INK22_5892, Value(0.003)}; invoke(t281320, NM(246), SITE(185901), t281321, uint32_t(7)); }); });
(void)({ const Value t281322 = p3_112978; ({ const Value t281323[] = {TX(18196), TX(17447), G.INK22_5892, Value(0.003)}; invoke(t281322, NM(247), SITE(185902), t281323, uint32_t(4)); }); });
(void)({ const Value t281324 = p3_112978; ({ const Value t281325[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3803), Value(0.0)}; invoke(t281324, NM(157), SITE(185903), t281325, uint32_t(6)); }); });
return undefined;
}
// count 178790
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_113527 = c.fn->held_()[0];  Value v_113533 = c[0]; 
Value b_113534 = ({ const Value t282908 = el2_113527; ({ const Value t282909[] = {TX(18385)}; invoke(t282908, NM(2436), SITE(187024), t282909, uint32_t(1)); }); });
if (truthy(b_113534)) {
{
(void)({ const Value t282911 = ({ const Value t282910[] = {v_113533}; call(G.___5969, undefined, t282910, uint32_t(1)); }); set(b_113534, NM(83), t282911, SITE(187025)); t282911; });
(void)({ const Value t282912 = get(b_113534, NM(18), SITE(187026)); ({ const Value t282913[] = {TX(18386), Value(less(v_113533, Value(0.0), 0))}; invoke(t282912, NM(19), SITE(187027), t282913, uint32_t(2)); }); });
}
}
return undefined;
}
// function 180986
Value w22138(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114144 = c.fn->held_()[0]; const Value s2_114142 = c.fn->held_()[1];   
return ({ const bool t285576 = equal(get(e_114144, NM(83), SITE(189723)), s2_114142); !t285576 ? Value(t285576) : ({ const Value t285575[] = {e_114144}; call(G.atLine_6178, undefined, t285575, uint32_t(1)); }); });
}
// togAbs 181115
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285649[] = {TX(4934)}; call(G.flip3_6190, undefined, t285649, uint32_t(1)); });
}
// talks 181295
Value w22178(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t285754[] = {TX(18800), TX(18801), G.TALK_4856, get(get(G.S36_6008, NM(2356), SITE(189919)), NM(2356), SITE(189920))}; call(G.ask_6222, undefined, t285754, uint32_t(4)); }), (truthy(get(get(G.S36_6008, NM(2356), SITE(189927)), NM(2356), SITE(189928))) ? ({ Value t285757 = (truthy(lengthOf(get(G.pa_5990, NM(1020), SITE(189923)), SITE(189924))) ? ({ const Value t285755[] = {TX(18802), TX(18803), G.WHO_4858, get(get(G.S36_6008, NM(2356), SITE(189921)), NM(949), SITE(189922))}; call(G.ask_6222, undefined, t285755, uint32_t(4)); }) : TX(2)); add(t285757, ({ const Value t285756[] = {TX(18804), TX(18805), G.WILD4_4857, get(get(G.S36_6008, NM(2356), SITE(189925)), NM(1083), SITE(189926))}; call(G.ask_6222, undefined, t285756, uint32_t(4)); })); }) : TX(2)), ({ const Value t285758[] = {TX(18806), TX(18807), listed({TX(18808), TX(18809), TX(18810), TX(18811)}), get(get(G.S36_6008, NM(2356), SITE(189929)), NM(1748), SITE(189930))}; call(G.ask_6222, undefined, t285758, uint32_t(4)); })});
}
// function 181882
Value w22302(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_114341 = c.fn->held_()[0];  Value k_114342 = c[0]; Value v_114343 = c[1]; Value over22_114344 = c[2]; 
return (truthy(({ const bool t286542 = G.shut2_6023; !t286542 ? Value(t286542) : ({ const Value t286541 = ({ const Value t286530 = G.CAR3_6264; ({ const Value t286531[] = {k_114342}; invoke(t286530, NM(58), SITE(190642), t286531, uint32_t(1)); }); }); truthy(t286541) ? t286541 : Value((equal(k_114342, TX(2815)) && ((equal(({ Value t286533; t286533 = ({ const Value t286534 = v_114343; if (t286534.none()) goto L286532; get(t286534, NM(163), SITE(190643)); }); L286532: t286533; }), Value(6.0)) || equal(({ Value t286536; t286536 = ({ const Value t286537 = v_114343; if (t286537.none()) goto L286535; get(t286537, NM(163), SITE(190644)); }); L286535: t286536; }), Value(70.0))) || equal(({ Value t286539; t286539 = ({ const Value t286540 = v_114343; if (t286540.none()) goto L286538; get(t286540, NM(163), SITE(190645)); }); L286538: t286539; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t286529[] = {k_114342, v_114343, over22_114344}; call(send2_114341, undefined, t286529, uint32_t(3)); }));
}
// function 182060
Value w22364(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6093, undefined, nullptr, uint32_t(0));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f34, "townfolk.js:15 folkIn"},
{(const void*)f56, "townfolk.js:66 poly2"},
{(const void*)f408, "road.js:34 levelOf2"},
{(const void*)f440, "road.js:181 classOf2"},
{(const void*)f501, "loads.js:46 at15"},
{(const void*)w656, "figure.js:211 paper"},
{(const void*)w685, "figure.js:212 basket"},
{(const void*)w695, "figure.js:214 bar"},
{(const void*)w701, "figure.js:215 pipe"},
{(const void*)f728, "fauna.js:180 lower2"},
{(const void*)f793, "wildkin.js:114 hare"}, {(const void*)w793, "wildkin.js:114 hare"},
{(const void*)w831, "stationroom.js:70 drawRoom"},
{(const void*)f902, "roadstop.js:44 shopCard"},
{(const void*)w944, "restplace.js:43 function"},
{(const void*)w967, "restplace.js:76 function"},
{(const void*)g1041, "stationlocal.js:85 function"}, {(const void*)w1041, "stationlocal.js:85 function"},
{(const void*)w1134, "stationlocal.js:141 function"},
{(const void*)w1249, "stationwild.js:41 function"},
{(const void*)g1280, "stationwild.js:56 function"}, {(const void*)w1280, "stationwild.js:56 function"},
{(const void*)g1462, "stationplays.js:31 chat"}, {(const void*)w1462, "stationplays.js:31 chat"},
{(const void*)g1477, "stationmoon.js:13 function"}, {(const void*)w1477, "stationmoon.js:13 function"},
{(const void*)w1484, "stationmoon.js:16 function"},
{(const void*)g1494, "stationmoon.js:19 function"}, {(const void*)w1494, "stationmoon.js:19 function"},
{(const void*)w1540, "stationmoon.js:35 function"},
{(const void*)f1557, "stationway.js:30 at15"},
{(const void*)f1594, "africabeasts.js:105 paintMarks"},
{(const void*)f1730, "carart.js:1359 glow4"},
{(const void*)w1864, "shopwrecks.js:26 function"},
{(const void*)w1899, "roadcut.js:33 function"},
{(const void*)f1970, "roadpaint.js:63 dashes"},
{(const void*)w1981, "roadpaint.js:68 function"},
{(const void*)f2128, "roadview.js:400 p"},
{(const void*)f2141, "roadview.js:420 T6"},
{(const void*)f2153, "roadview.js:440 in_"},
{(const void*)w2198, "roadview.js:508 function"},
{(const void*)f2265, "roadview.js:668 guards"},
{(const void*)f2281, "roadview.js:684 high4"},
{(const void*)f2335, "roadview.js:783 climb"},
{(const void*)w2453, "roadview.js:657 function"},
{(const void*)f2609, "nevadaland.js:52 at15"},
{(const void*)w2871, "asiaview.js:127 function"},
{(const void*)w2896, "asiaview.js:163 function"},
{(const void*)f2912, "asiaview.js:388 under14"},
{(const void*)f2929, "asiaplaces.js:41 dome3"},
{(const void*)f2938, "asiaplaces.js:58 kind3"},
{(const void*)f3034, "floridaview.js:71 thicket2"},
{(const void*)w3038, "floridaview.js:81 function"},
{(const void*)w3057, "floridaview.js:217 function"},
{(const void*)w3079, "floridaview.js:332 function"},
{(const void*)f3095, "floridaplaces.js:62 ok2"},
{(const void*)f3186, "mooncity.js:28 put"},
{(const void*)w3248, "mooncity.js:108 function"},
{(const void*)f3412, "moonlockview.js:54 fit4"},
{(const void*)f3435, "moonlockview.js:107 folk"},
{(const void*)f3471, "dreamview.js:30 at15"},
{(const void*)w3604, "japantokyo.js:131 function"},
{(const void*)w3607, "japantokyo.js:135 function"},
{(const void*)f3645, "japantokyo.js:176 back5"}, {(const void*)w3645, "japantokyo.js:176 back5"},
{(const void*)f3669, "japantokyo.js:217 area5"},
{(const void*)w3681, "japantokyo.js:231 function"},
{(const void*)w3720, "japansights.js:39 function"},
{(const void*)f3772, "japanroad.js:21 nearwall"},
{(const void*)f3998, "earth.js:116 bedOf2"},
{(const void*)f4029, "roofs.js:147 run9"},
{(const void*)w4055, "portal.js:33 at15"},
{(const void*)w4141, "sites.js:315 function"},
{(const void*)f4229, "stop.js:20 verge5"},
{(const void*)f4231, "stop.js:34 place4"},
{(const void*)f4303, "form3.js:114 U2"}, {(const void*)w4303, "form3.js:114 U2"},
{(const void*)w4334, "form3.js:116 function"},
{(const void*)w4361, "form3.js:137 function"},
{(const void*)f4457, "lineup.js:11 y"},
{(const void*)f4572, "meet.js:128 P15"},
{(const void*)w4693, "skin.js:32 function"},
{(const void*)f4723, "solid.js:20 a2"},
{(const void*)f4758, "solid.js:53 thin2"},
{(const void*)f4773, "solid.js:63 slim4"},
{(const void*)f4796, "solid.js:75 fore2"},
{(const void*)w4937, "traffic.js:351 function"},
{(const void*)f5062, "scene.js:215 person4"}, {(const void*)w5062, "scene.js:215 person4"},
{(const void*)f5171, "builder.js:62 fell"}, {(const void*)w5171, "builder.js:62 fell"},
{(const void*)f5172, "builder.js:63 over22"},
{(const void*)w5175, "builder.js:66 function"},
{(const void*)w5277, "builder.js:135 function"},
{(const void*)f5302, "story.js:530 n3"}, {(const void*)w5302, "story.js:530 n3"},
{(const void*)f5487, "career.js:809 recordRun"},
{(const void*)w5498, "career.js:845 function"},
{(const void*)w5564, "career.js:942 function"},
{(const void*)f5569, "career.js:1057 d"},
{(const void*)w5623, "shoprudy.js:39 function"},
{(const void*)w5672, "shopmarta.js:27 function"},
{(const void*)w5710, "shopunder.js:49 at"},
{(const void*)w5735, "shopollie.js:68 function"},
{(const void*)w5883, "shophome.js:68 function"},
{(const void*)w5909, "shopshed.js:17 function"},
{(const void*)w5946, "shopshed.js:145 function"},
{(const void*)w6166, "shopacts.js:84 function"},
{(const void*)w6220, "shoplife.js:73 function"},
{(const void*)w6230, "shopvoice.js:79 function"},
{(const void*)f6323, "shopfilm.js:50 filmsFor"},
{(const void*)w6324, "shopfilm.js:51 function"},
{(const void*)w6474, "clocks.js:1 core"},
{(const void*)w6582, "draw.js:228 function"},
{(const void*)w6701, "dials2.js:60 back"},
{(const void*)w6703, "dials2.js:64 live"},
{(const void*)f6751, "dials2.js:205 a2"},
{(const void*)w6785, "dials2.js:293 max"},
{(const void*)w6864, "dials.js:6 mix"},
{(const void*)w6928, "dials.js:133 constructor"},
{(const void*)w6932, "dials.js:137 ticks"},
{(const void*)w6963, "dials.js:175 back"},
{(const void*)w7089, "dials.js:422 function"},
{(const void*)w7104, "dials.js:438 pos"},
{(const void*)w7342, "report.js:40 line"},
{(const void*)w7440, "shelter.js:16 function"},
{(const void*)w7528, "mould.js:8 parse"},
{(const void*)w7698, "germanydom.js:36 oldfront"},
{(const void*)w7765, "pumproofs.js:35 inIndia"},
{(const void*)w7791, "pumproofs.js:63 function"},
{(const void*)f7794, "pumproofs.js:68 rim4"},
{(const void*)w7828, "germanystation.js:69 function"},
{(const void*)w7841, "germanystation.js:94 function"},
{(const void*)w7880, "alpsview.js:61 function"},
{(const void*)f7970, "germanysights.js:6 side7"},
{(const void*)w7994, "germanysights.js:69 altfarm"},
{(const void*)f8017, "germanysights.js:102 pil"},
{(const void*)w8019, "germanysights.js:104 function"},
{(const void*)w8073, "germanyland.js:28 function"},
{(const void*)w8168, "germanylittles.js:5 function"},
{(const void*)w8244, "europe.js:23 birch"},
{(const void*)w8356, "roadcars.js:137 function"},
{(const void*)w8378, "roadhorn.js:58 do"},
{(const void*)w8382, "roadhorn.js:66 function"},
{(const void*)w8671, "traffic.js:241 clear"},
{(const void*)w8694, "figure.js:22 thumb"},
{(const void*)w8735, "figure.js:64 flute"},
{(const void*)w8812, "fauna.js:10 function"},
{(const void*)w8893, "roadside.js:53 rail"},
{(const void*)w8956, "stationroom.js:22 function"},
{(const void*)w8966, "stationroom.js:26 function"},
{(const void*)g9132, "stationlocal.js:35 function"}, {(const void*)w9132, "stationlocal.js:35 function"},
{(const void*)g9191, "stationplays.js:89 function"}, {(const void*)w9191, "stationplays.js:89 function"},
{(const void*)g9248, "stationplays.js:122 function"}, {(const void*)w9248, "stationplays.js:122 function"},
{(const void*)g9313, "stationlife.js:97 wait"}, {(const void*)w9313, "stationlife.js:97 wait"},
{(const void*)w9429, "stationlife.js:224 at15"},
{(const void*)w9572, "carlines.js:69 moveTo"},
{(const void*)w9671, "carart.js:1330 rubyOf"},
{(const void*)w9885, "roadage.js:159 ageOf"},
{(const void*)w9970, "clouds.js:129 get"},
{(const void*)w10126, "weatherview.js:42 rainAt"},
{(const void*)w10137, "weatherview.js:63 function"},
{(const void*)w10191, "shopthings.js:25 r"},
{(const void*)w10219, "shopthings.js:59 jack"},
{(const void*)w10333, "shopwrecks.js:107 state"},
{(const void*)w10469, "roadview.js:126 cuts"},
{(const void*)w10602, "alpsvillage.js:24 function"},
{(const void*)w10605, "alpsvillage.js:30 runOf"},
{(const void*)w10639, "alpsland.js:11 shoreAt"},
{(const void*)w10722, "alpslittles.js:9 Pk"},
{(const void*)w10728, "alpslittles.js:23 boccia"},
{(const void*)w10761, "alpslittles.js:77 eisstock"},
{(const void*)f10870, "nevadaview.js:201 q2"},
{(const void*)w10871, "nevadaview.js:203 ranch"},
{(const void*)w10874, "nevadaview.js:210 trailers"},
{(const void*)w10888, "nevadaview.js:230 function"},
{(const void*)f10900, "nevadaview.js:252 d"},
{(const void*)w11026, "nevadaland.js:144 greatsOf"},
{(const void*)w11309, "nevadalittles.js:94 gardeners"},
{(const void*)w11477, "africaplants.js:3 many2"},
{(const void*)w11590, "africalittles.js:44 each"},
{(const void*)w11677, "africaview.js:27 function"},
{(const void*)w11697, "africaview.js:45 domes"},
{(const void*)w11726, "africaview.js:69 pinnacles"},
{(const void*)w11760, "stalls.js:14 function"},
{(const void*)w11784, "stalls.js:42 K_"},
{(const void*)w11860, "asiaview.js:11 pen5"},
{(const void*)w11934, "asiaview.js:198 function"},
{(const void*)w12056, "asiaplaces.js:23 cones"},
{(const void*)w12094, "asiaplaces.js:183 hillvilla"},
{(const void*)w12138, "asiaplaces.js:233 berrystall"},
{(const void*)w12234, "africaplaces.js:174 seaweed"},
{(const void*)w12334, "africa.js:125 species"},
{(const void*)w12389, "asiabazaar.js:40 kind2"},
{(const void*)f12419, "asiabazaar.js:77 r"},
{(const void*)w12422, "asiabazaar.js:81 function"},
{(const void*)w12646, "floridaview.js:283 function"},
{(const void*)w12687, "floridaplaces.js:29 function"},
{(const void*)w12783, "floridaplaces.js:224 harvesters"},
{(const void*)w12809, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12860, "floridacity.js:9 function"},
{(const void*)w12881, "floridacity.js:52 function"},
{(const void*)w12894, "florida.js:13 keys2"},
{(const void*)w12986, "moonplace.js:35 airNow"},
{(const void*)w13049, "moontown.js:11 charHall"},
{(const void*)w13128, "moontown.js:110 boatup"},
{(const void*)w13359, "dreamview.js:105 lander"},
{(const void*)w13421, "dream.js:21 species"},
{(const void*)w13428, "japankit.js:9 JF"},
{(const void*)w13438, "japankit.js:15 wisteria"},
{(const void*)f13538, "japantokyo.js:35 W9"},
{(const void*)w13597, "japansights.js:78 quay3"},
{(const void*)w13598, "japanplaces.js:12 line3"},
{(const void*)w13609, "japanplaces.js:30 sobaya"},
{(const void*)w13733, "japanlittles.js:68 egrets"},
{(const void*)w13741, "japanlittles.js:78 mikoshi"},
{(const void*)w13951, "stamps.js:51 grow"},
{(const void*)w13978, "gorge.js:31 grown2"},
{(const void*)w13995, "earth.js:15 bedOf"},
{(const void*)w14032, "roofs.js:48 family"},
{(const void*)w14057, "roofs.js:110 tube"},
{(const void*)w14123, "portal.js:6 mixc7"},
{(const void*)w14149, "sites.js:29 disc"},
{(const void*)f14177, "sites.js:67 P15"},
{(const void*)w14187, "sites.js:78 ball"},
{(const void*)w14207, "sites.js:113 sheet"},
{(const void*)w14218, "sites.js:128 straw"},
{(const void*)w14238, "sites.js:144 bamboo"},
{(const void*)w14303, "sites.js:308 puffs3"},
{(const void*)w14338, "backs.js:9 africa"},
{(const void*)w14384, "moon.js:23 function"},
{(const void*)w14390, "moon.js:26 function"},
{(const void*)w14648, "moon.js:240 function"},
{(const void*)w14684, "form3.js:106 mid22"},
{(const void*)w14718, "meet.js:1 lights"},
{(const void*)f14824, "scene.js:49 a2"},
{(const void*)f14909, "scene.js:183 freeOf"},
{(const void*)w14922, "scene.js:194 function"},
{(const void*)f15026, "scene.js:279 S37"},
{(const void*)f15029, "scene.js:286 w"},
{(const void*)w15101, "scene.js:380 at15"},
{(const void*)w15148, "sky.js:6 wrap"},
{(const void*)w15250, "traffic.js:41 ears2"},
{(const void*)w15377, "traffic.js:289 face"},
{(const void*)w15421, "traffic.js:367 first"},
{(const void*)w15453, "traffic.js:431 lid"},
{(const void*)w15464, "traffic.js:461 rigbox"},
{(const void*)w15500, "traffic.js:505 function"},
{(const void*)w15516, "traffic.js:536 arm"},
{(const void*)w15642, "eight.js:104 rear"},
{(const void*)w15657, "eight.js:276 function"},
{(const void*)w15683, "eight.js:572 draw"},
{(const void*)w15878, "street.js:526 bonnet"},
{(const void*)w15885, "icons.js:4 function"},
{(const void*)w15959, "icons.js:705 dash"},
{(const void*)f16005, "cars3.js:292 strip5"},
{(const void*)w16016, "cars3.js:396 draw"},
{(const void*)w16036, "cars2.js:148 rear"},
{(const void*)w16067, "cars2.js:442 draw"},
{(const void*)w16247, "maker.js:10 free"},
{(const void*)w16276, "mirror.js:16 function"},
{(const void*)w16297, "rules.js:41 stopsFor"},
{(const void*)w16401, "sunmap.js:8 constructor"},
{(const void*)w16513, "view.js:22 shine"},
{(const void*)w16537, "view.js:65 function"},
{(const void*)w16601, "room.js:10 list3"},
{(const void*)w16665, "street.js:3 crank2"},
{(const void*)w16687, "eight.js:57 door"},
{(const void*)w16869, "scene.js:150 pat"},
{(const void*)w16883, "scene.js:194 key3"},
{(const void*)w16916, "scene.js:334 crashStep"},
{(const void*)f17007, "scene.js:663 P15"},
{(const void*)w17112, "strip.js:19 three"},
{(const void*)w17162, "order.js:4 function"},
{(const void*)f17243, "garage.js:75 n3"},
{(const void*)w17254, "ground.js:20 bears2"},
{(const void*)w17290, "crowd.js:132 worry"},
{(const void*)w17374, "surroundlife.js:7 hours"},
{(const void*)w17460, "surroundlife.js:96 function"},
{(const void*)w17594, "surroundlife.js:211 function"},
{(const void*)w17664, "surround.js:100 function"},
{(const void*)w17741, "surround.js:166 function"},
{(const void*)w17752, "surround.js:186 function"},
{(const void*)w17766, "surround.js:213 worth"},
{(const void*)w17791, "surround.js:245 scare"},
{(const void*)w18064, "announcer.js:117 function"},
{(const void*)w18092, "stage.js:58 boots"},
{(const void*)w18113, "stage.js:107 function"},
{(const void*)f18143, "stage.js:164 hand7"},
{(const void*)w18161, "venue.js:37 place_"},
{(const void*)w18171, "venue.js:52 open"},
{(const void*)f18190, "venue.js:76 white2"},
{(const void*)w18193, "venue.js:89 function"},
{(const void*)w18277, "roaddock.js:16 function"},
{(const void*)w18353, "tour.js:68 outside"},
{(const void*)w18360, "tour.js:82 walk"},
{(const void*)w18491, "hello.js:34 function"},
{(const void*)w18493, "hello.js:36 function"},
{(const void*)w18545, "pad.js:38 learn"},
{(const void*)w18553, "pad.js:45 function"},
{(const void*)w18605, "story.js:56 log"},
{(const void*)w18622, "story.js:92 ask"},
{(const void*)w18712, "story.js:257 ask"},
{(const void*)w18736, "story.js:290 ask"},
{(const void*)w18745, "story.js:306 act"},
{(const void*)w18780, "story.js:363 none"},
{(const void*)w18856, "story.js:507 function"},
{(const void*)w18882, "career.js:21 pick4"},
{(const void*)w18936, "career.js:211 coatOf"},
{(const void*)w18942, "career.js:230 mixWear"},
{(const void*)w18991, "career.js:313 learn"},
{(const void*)w19003, "career.js:320 function"},
{(const void*)w19050, "career.js:482 sitPay"},
{(const void*)w19091, "career.js:496 ok"},
{(const void*)w19101, "career.js:498 title"},
{(const void*)w19122, "career.js:502 text"},
{(const void*)w19214, "career.js:620 rent"},
{(const void*)w19254, "career.js:667 roadRubber"},
{(const void*)w19367, "career.js:1007 function"},
{(const void*)w19389, "career.js:1016 function"},
{(const void*)w19490, "careerrun.js:54 tick"},
{(const void*)w19498, "careerrun.js:76 count"},
{(const void*)w19585, "shopmarta.js:1 plan"},
{(const void*)w19628, "shopmarta.js:41 function"},
{(const void*)w19797, "shopollie.js:148 function"},
{(const void*)w19799, "shopollie.js:149 haul3"},
{(const void*)w19935, "shopdrive.js:70 extras2"},
{(const void*)w19964, "shophome.js:33 shell4"},
{(const void*)w19996, "shophome.js:92 function"},
{(const void*)w20038, "shophome.js:133 function"},
{(const void*)w20103, "shopshed.js:52 function"},
{(const void*)w20131, "shopshed.js:82 function"},
{(const void*)w20135, "shopshed.js:85 function"},
{(const void*)w20200, "shopshed.js:213 baked"},
{(const void*)w20237, "shopacts.js:170 mix"},
{(const void*)w20242, "shoplines.js:37 function"},
{(const void*)w20309, "shoplife.js:36 function"},
{(const void*)w20313, "shoplife.js:37 function"},
{(const void*)w20477, "shop.js:47 function"},
{(const void*)w20506, "shop.js:71 state"},
{(const void*)w20670, "shopbig.js:57 ring5"},
{(const void*)w20760, "firstplaces.js:79 function"},
{(const void*)w20784, "firstplaces.js:118 on"},
{(const void*)w20973, "tin.js:79 function"},
{(const void*)w20984, "tin.js:99 function"},
{(const void*)w21042, "lastweek.js:91 function"},
{(const void*)w21095, "weekcard.js:88 live"},
{(const void*)w21180, "weekcard.js:146 function"},
{(const void*)w21274, "weekcard.js:214 function"},
{(const void*)w21285, "storyart.js:20 grass2"},
{(const void*)w21358, "storyart.js:89 stopped"},
{(const void*)w21386, "storyart.js:99 function"},
{(const void*)w21395, "storyart.js:102 tower"},
{(const void*)w21512, "storyart.js:167 function"},
{(const void*)w21558, "storyart.js:188 function"},
{(const void*)w21760, "careerview.js:71 count"},
{(const void*)w22138, "main.js:305 function"},
{(const void*)w22149, "main.js:325 togAbs"},
{(const void*)w22178, "main.js:359 talks"},
{(const void*)w22302, "main.js:477 function"},
{(const void*)w22364, "main.js:505 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
