#include "game.hpp"
// plate6 19423
Value f176(Value q2_9826, double W9_9784, double H7_9785, double s2_9780, double x02_9782, Value high4_9783) { 
Value c2_9827 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9784; set(c2_9827, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9785; set(c2_9827, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9828 = ({ const Value t2551 = c2_9827; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9826)) {
return ({ const Value t2553[] = {Value(((W9_9784 * H7_9785) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9828; ({ const Value t2555[] = {Value(s2_9780), Value(0.0), Value(0.0), Value((-s2_9780)), Value(((-x02_9782) * s2_9780)), Value((num(high4_9783) * s2_9780))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9828, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9828; ({ const Value t2558[] = {q2_9826}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9828; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9784), Value(H7_9785)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// bend4 23558
Value f255(Value s2_10460, double g_10461) { 
return (truthy(get(s2_10460, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10460, NM(336), SITE(1820)); f253(s2_10460, t3525, ({ Value t3524 = get(s2_10460, NM(58), SITE(1821)); add(t3524, Value((g_10461 * num(get(s2_10460, NM(337), SITE(1822)))))); })); }) : null);
}
// f3 23630
Value f263(Value x_10530, Value y_10531, double c2_10527, double d_10528) { 
return listed({Value(({ double t3685 = (num(x_10530) * c2_10527); (t3685 - (num(y_10531) * d_10528)); })), Value(({ double t3686 = (num(x_10530) * d_10528); (t3686 + (num(y_10531) * c2_10527)); }))});
}
// grade 24498
Value f333(double r0_10940, double r12_10941, Value L5_10942, Value ctx_10719, Value tone3_10737) { 
Value g_10943 = ({ const Value t4918 = ctx_10719; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10940), Value(0.0), Value(0.0), Value(r12_10941)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_10942); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_10944 = element(t4921, 0.0); Value h4_10945 = element(t4921, 1.0);
(void)({ const Value t4922 = g_10943; ({ const Value t4923[] = {t_10944, ({ const Value t4924[] = {h4_10945}; call(tone3_10737, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_10943;
}
// function 39407
Value w449(const Call& c) { (void)c; Value self = c.self;  const Value O2_11716 = c.fn->held_()[0]; const Value soft9_11718 = c.fn->held_()[1];  Value a2_11731 = restArgs(c, 0); 
Value g_11732 = ({ const Value t6523 = get(O2_11716, NM(44), SITE(4095)); ({ const Value t6524[] = {self, a2_11731}; invoke(t6523, NM(547), SITE(4096), t6524, uint32_t(2)); }); }); Value add11_11733 = get(g_11732, NM(45), SITE(4097));
(void)({ const Value t6525 = Value(function(w450, "", 2, {soft9_11718, add11_11733}, 0)); set(g_11732, NM(45), t6525, SITE(4098)); t6525; });
return g_11732;
}
// roof 39686
Value w489(const Call& c) { (void)c;   const Value snow2_11897 = c.fn->held_()[0]; const Value mat5_11892 = c.fn->held_()[1];  Value q2_11942 = c[0]; 
return ({ const Value t6785 = snow2_11897; truthy(t6785) ? t6785 : ({ const Value t6783 = ({ const Value t6782 = get(mat5_11892, NM(575), SITE(4244)); truthy(t6782) ? t6782 : mat5_11892; }); ({ const Value t6784[] = {q2_11942}; call(t6783, undefined, t6784, uint32_t(1)); }); }); });
}
// function 39978
Value w513(const Call& c) { (void)c;   const Value o_12170 = c.fn->held_()[0];  Value R6_12190 = c[0]; 
return Value((truthy(({ const Value t7311 = o_12170; ({ const Value t7312[] = {R6_12190}; invoke(t7311, NM(84), SITE(4544), t7312, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// chimney3 46435
Value f636(Value form2_13225, Value r4_13208, Value P15_13209, Value w_13215, double H7_13219, bool behind6_13226, Value o_13206) { 
if ((!equal(form2_13225, TX(606)) && less(({ const Value t9706[] = {Value(5.0)}; call(r4_13208, undefined, t9706, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9707 = P15_13209; ({ const Value t9708[] = {Value((num(w_13215) * (less(({ const Value t9711[] = {Value(19.0)}; call(r4_13208, undefined, t9711, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9709[] = {Value(6.0)}; call(r4_13208, undefined, t9709, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9710[] = {Value(6.0)}; call(r4_13208, undefined, t9710, uint32_t(1)); }))))))), Value((H7_13219 + (behind6_13226 ? (num(w_13215) * 0.2) : Jmin(2.2, (truthy(get(o_13206, NM(654), SITE(6029))) ? (num(get(o_13206, NM(654), SITE(6028))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_13226 ? (2.4 + (num(w_13215) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9707, NM(476), SITE(6030), t9708, uint32_t(5)); }); });
}
return undefined;
}
// function 48600
Value w772(const Call& c) { (void)c;   Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13928 = c.fn->held_()[1];  Value c2_13929 = c[0]; 
return ({ const Value t10830 = ({ const Value t10829 = get(element(REG_13433->v, get(c2_13929, NM(199), SITE(6762))), NM(721), SITE(6763)); truthy(t10829) ? t10829 : Value(array()); }); ({ const Value t10831[] = {Value(function(w773, "", 1, {key7_13928}, 2))}; invoke(t10830, NM(73), SITE(6764), t10831, uint32_t(1)); }); });
}
// sky3 49101
Value f799(Value s2_14024, Value t_14025, Box* seed2_13430, Box* of4_13485, Box* day0_13438, Box* blend4_13475, Box* REG_13433, Box* find2_13471, Box* EDGE8_13474, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
Value q2_14026 = ({ double t10969 = ({ double t10968 = (num(({ const Value t10964[] = {seed2_13430->v, Value(71.0), Value((({ double t10965 = (num(s2_14024) / 52000.0); (t10965 + (num(t_14025) * 0.21)); }) + 500.0))}; call(G.noise_269, undefined, t10964, uint32_t(3)); })) * 0.72); (t10968 + (num(({ const Value t10966[] = {seed2_13430->v, Value(72.0), Value((({ double t10967 = (num(s2_14024) / 17000.0); (t10967 - (num(t_14025) * 0.33)); }) + 900.0))}; call(G.noise_269, undefined, t10966, uint32_t(3)); })) * 0.28)); }); add(Value(t10969), f798(s2_14024, Value(function(w800, "", 1, {Value(reinterpret_cast<uint64_t>(day0_13438), 0), t_14025}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); });
return made(SHAPE(125), {({ const Value t10970[] = {q2_14026, Value((-0.35)), Value(0.45)}; call(G.ease_267, undefined, t10970, uint32_t(3)); }), ({ const Value t10971[] = {q2_14026, Value(0.42), Value(0.72)}; call(G.ease_267, undefined, t10971, uint32_t(3)); }), ({ const Value t10972[] = {q2_14026, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t10972, uint32_t(3)); }), ({ double t10978 = ({ Value t10977 = ({ const Value t10973[] = {Value(({ Value t10976 = ({ const Value t10974[] = {seed2_13430->v, Value(73.0), Value(({ double t10975 = (num(s2_14024) / 38000.0); (t10975 + (num(t_14025) * 0.11)); }))}; call(G.noise_269, undefined, t10974, uint32_t(3)); }); (num(t10976) - (0.25 * num(q2_14026))); })), Value(0.25), Value(0.85)}; call(G.ease_267, undefined, t10973, uint32_t(3)); }); (num(t10977) * (1.0 - num(f798(s2_14024, Value(function(w801, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)))); }); add(Value(t10978), f798(s2_14024, Value(function(w802, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); })});
}
Value w799(const Call& c) { (void)c; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of4_13485 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_13438 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_13475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f799(c[0], c[1], seed2_13430, of4_13485, day0_13438, blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466)); }
// figure2 56787
Value f931(Value c2_15159, Value x_15160, Value y_15161, Value m3_15162, Value o_15163) { Globals& G = *now_; if (missing(o_15163)) o_15163 = Value(object()); 
Value k_15164 = ({ const Value t13177 = get(o_15163, NM(152), SITE(8572)); truthy(t13177) ? t13177 : Value(1.0); }); double M7_15165 = (num(m3_15162) * num(k_15164)); double w_15166 = (1.0 / M7_15165); Value t_15167 = ({ const Value t13179 = ({ const Value t13178 = get(o_15163, NM(174), SITE(8573)); !t13178.none() ? t13178 : get(o_15163, NM(502), SITE(8574)); }); !t13179.none() ? t13179 : Value(0.0); }); Value tint4_15168 = ({ const Value t13180 = get(o_15163, NM(168), SITE(8575)); truthy(t13180) ? t13180 : Value(function(w932, "", 1, {}, 2)); }); Value line10_15169 = ({ const Value t13181 = get(o_15163, NM(49), SITE(8576)); truthy(t13181) ? t13181 : TX(514); }); bool going2_15170 = ({ Value t13182 = get(o_15163, NM(496), SITE(8577)); !equal(t13182, ({ 0.0; undefined; })); }); Value P15_15171 = ({ Obj* t13183 = object(3); copyInto(t13183, ({ const Value t13186 = ({ const Value t13185 = ({ Value t13184 = G.POSES_1857; element(t13184, get(o_15163, NM(361), SITE(8578))); }); truthy(t13185) ? t13185 : get(G.POSES_1857, NM(875), SITE(8579)); }); ({ const Value t13187[] = {t_15167, o_15163}; call(t13186, undefined, t13187, uint32_t(2)); }); })); copyInto(t13183, (truthy(get(o_15163, NM(761), SITE(8582))) ? made(SHAPE(160), {get(o_15163, NM(761), SITE(8580)), get(o_15163, NM(761), SITE(8581))}) : Value(0.0))); copyInto(t13183, get(o_15163, NM(876), SITE(8583))); Value{t13183}; }); bool big4_15172 = (M7_15165 > 9.0);
if (going2_15170) {
{
Value a2_15210 = get(o_15163, NM(496), SITE(8584)); Value s2_15211 = ({ const Value t13188[] = {a2_15210}; call(G.sin3_1842, undefined, t13188, uint32_t(1)); }); double run9_15212 = (truthy(get(o_15163, NM(617), SITE(8585))) ? 1.0 : 0.0);

(void)({ const Value t13189 = listed({f933(a2_15210, run9_15212), f933(add(a2_15210, G.PI3_1847), run9_15212)}); set(P15_15171, NM(116), t13189, SITE(8586)); t13189; });
(void)({ const double t13193 = (({ Value t13192 = ({ const Value t13190 = get(o_15163, NM(877), SITE(8587)); truthy(t13190) ? t13190 : Value(0.9); }); (num(t13192) - (0.02 * num(({ const Value t13191[] = {s2_15211}; call(G.abs2_1844, undefined, t13191, uint32_t(1)); })))); }) - (truthy(run9_15212) ? 0.04 : 0.0)); set(P15_15171, NM(140), Value(t13193), SITE(8588)); t13193; });
(void)({ const double t13196 = (truthy(run9_15212) ? (0.06 * num(({ const Value t13194[] = {({ const Value t13195[] = {a2_15210}; call(G.cos2_1843, undefined, t13195, uint32_t(1)); })}; call(G.abs2_1844, undefined, t13194, uint32_t(1)); }))) : 0.0); set(P15_15171, NM(145), Value(t13196), SITE(8589)); t13196; });
(void)({ const double t13197 = 0.0; set(P15_15171, NM(878), Value(t13197), SITE(8590)); t13197; });
(void)({ const double t13198 = 0.0; set(P15_15171, NM(212), Value(t13198), SITE(8591)); t13198; });
(void)({ const double t13199 = 0.0; set(P15_15171, NM(158), Value(t13199), SITE(8592)); t13199; });
if (!truthy(get(o_15163, NM(400), SITE(8593)))) {
{
(void)({ const Value t13201 = (truthy(run9_15212) ? listed({Value((0.18 - (0.2 * num(s2_15211)))), Value(((-0.22) + (0.08 * num(s2_15211))))}) : listed({Value(((-0.02) - (num(s2_15211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13200[] = {s2_15211}; call(G.abs2_1844, undefined, t13200, uint32_t(1)); })))))})); set(P15_15171, NM(329), t13201, SITE(8594)); t13201; });
(void)({ const Value t13203 = (truthy(run9_15212) ? listed({Value((0.14 + (0.2 * num(s2_15211)))), Value(((-0.22) - (0.08 * num(s2_15211))))}) : listed({Value((0.02 + (num(s2_15211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13202[] = {s2_15211}; call(G.abs2_1844, undefined, t13202, uint32_t(1)); })))))})); set(P15_15171, NM(207), t13203, SITE(8595)); t13203; });
(void)({ const double t13204 = (truthy(run9_15212) ? 0.24 : 0.05); set(P15_15171, NM(245), Value(t13204), SITE(8596)); t13204; });
(void)({ const double t13205 = 0.0; set(P15_15171, NM(849), Value(t13205), SITE(8597)); t13205; });
}
} else {
(void)({ const double t13207 = ((num(({ const Value t13206 = get(P15_15171, NM(245), SITE(8598)); truthy(t13206) ? t13206 : Value(0.0); })) * 0.6) + 0.04); set(P15_15171, NM(245), Value(t13207), SITE(8599)); t13207; });
}
(void)({ const double t13208 = 0.0; set(P15_15171, NM(7), Value(t13208), SITE(8600)); t13208; });
if (truthy(get(o_15163, NM(879), SITE(8601)))) {
(void)({ const Value t13209 = P15_15171; const Value t13211 = get(t13209, NM(245), SITE(8602)); const Value t13212 = add(t13211, Value((0.1 * num(({ const Value t13213[] = {Value(0.0), s2_15211}; call(G.max3_1845, undefined, t13213, uint32_t(2)); }))))); set(t13209, NM(245), t13212, SITE(8603)); t13212; });
}
if (truthy(get(o_15163, NM(880), SITE(8604)))) {
(void)({ const Value t13214 = P15_15171; const Value t13216 = get(t13214, NM(145), SITE(8605)); const Value t13217 = add(t13216, Value((((truthy(run9_15212) ? 0.2 : 0.11) * num(s2_15211)) * num(s2_15211)))); set(t13214, NM(145), t13217, SITE(8606)); t13217; });
}
}
}
if (truthy(({ const Value t13219 = ({ const Value t13218 = get(o_15163, NM(456), SITE(8607)); !truthy(t13218) ? t13218 : Value(!truthy(get(P15_15171, NM(212), SITE(8608)))); }); !truthy(t13219) ? t13219 : Value(!truthy(get(P15_15171, NM(878), SITE(8609)))); }))) {
{
(void)({ const Value t13222 = ({ Value t13221 = ({ const Value t13220 = get(P15_15171, NM(245), SITE(8610)); truthy(t13220) ? t13220 : Value(0.0); }); add(t13221, Value((0.15 * num(get(o_15163, NM(456), SITE(8611)))))); }); set(P15_15171, NM(245), t13222, SITE(8612)); t13222; });
(void)({ const double t13225 = ({ Value t13224 = ({ const Value t13223 = get(P15_15171, NM(849), SITE(8613)); truthy(t13223) ? t13223 : Value(0.0); }); (num(t13224) - (0.04 * num(get(o_15163, NM(456), SITE(8614))))); }); set(P15_15171, NM(849), Value(t13225), SITE(8615)); t13225; });
if (less(({ const Value t13226 = get(P15_15171, NM(140), SITE(8616)); !t13226.none() ? t13226 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13229 = ({ Value t13228 = ({ const Value t13227 = get(P15_15171, NM(140), SITE(8617)); !t13227.none() ? t13227 : Value(0.9); }); (num(t13228) - (0.04 * num(get(o_15163, NM(456), SITE(8618))))); }); set(P15_15171, NM(140), Value(t13229), SITE(8619)); t13229; });
(void)({ const double t13232 = ({ Value t13231 = ({ const Value t13230 = get(P15_15171, NM(7), SITE(8620)); truthy(t13230) ? t13230 : Value(0.0); }); (num(t13231) - (0.05 * num(get(o_15163, NM(456), SITE(8621))))); }); set(P15_15171, NM(7), Value(t13232), SITE(8622)); t13232; });
}
}
}
}
if (truthy(({ const Value t13237 = ({ const Value t13236 = ({ const Value t13235 = ({ const Value t13233 = G.DRINK_1861; ({ const Value t13234[] = {get(o_15163, NM(84), SITE(8623))}; invoke(t13233, NM(84), SITE(8624), t13234, uint32_t(1)); }); }); !truthy(t13235) ? t13235 : Value(!truthy(get(o_15163, NM(400), SITE(8625)))); }); !truthy(t13236) ? t13236 : Value(!truthy(get(o_15163, NM(876), SITE(8626)))); }); !truthy(t13237) ? t13237 : Value(less(element(get(P15_15171, NM(329), SITE(8627)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13239 = listed({Value(0.27), Value(((-0.28) + (going2_15170 ? (0.02 * num(({ const Value t13238[] = {Value((num(get(o_15163, NM(496), SITE(8628))) * 2.0))}; call(G.sin3_1842, undefined, t13238, uint32_t(1)); }))) : 0.0)))}); set(P15_15171, NM(329), t13239, SITE(8629)); t13239; });
}
if (truthy(get(o_15163, NM(183), SITE(8630)))) {
(void)({ const Value t13240 = get(o_15163, NM(183), SITE(8631)); set(P15_15171, NM(329), t13240, SITE(8632)); t13240; });
}
if (truthy(get(o_15163, NM(881), SITE(8633)))) {
(void)({ const Value t13241 = get(o_15163, NM(881), SITE(8634)); set(P15_15171, NM(207), t13241, SITE(8635)); t13241; });
}
Value h4_15173 = ({ const Value t13242 = get(P15_15171, NM(140), SITE(8636)); !t13242.none() ? t13242 : Value(0.9); }); Value hx7_15174 = ({ const Value t13243 = get(P15_15171, NM(7), SITE(8637)); truthy(t13243) ? t13243 : Value(0.0); }); Value lean6_15175 = ({ const Value t13244 = get(P15_15171, NM(245), SITE(8638)); truthy(t13244) ? t13244 : Value(0.0); }); Value ls_15176 = ({ const Value t13245[] = {lean6_15175}; call(G.sin3_1842, undefined, t13245, uint32_t(1)); }); Value lc_15177 = ({ const Value t13246[] = {lean6_15175}; call(G.cos2_1843, undefined, t13246, uint32_t(1)); }); Value hip_15178 = listed({hx7_15174, h4_15173}); Value S44_15179 = listed({add(hx7_15174, Value((num(ls_15176) * 0.52))), add(h4_15173, Value((num(lc_15177) * 0.52)))}); Value tr_15181 = ({ const Value t13247[] = {({ const Value t13248 = get(o_15163, NM(258), SITE(8639)); truthy(t13248) ? t13248 : TX(565); })}; call(tint4_15168, undefined, t13247, uint32_t(1)); }); Value tp_15182 = ({ const Value t13249[] = {({ const Value t13250 = get(o_15163, NM(460), SITE(8640)); truthy(t13250) ? t13250 : TX(776); })}; call(tint4_15168, undefined, t13249, uint32_t(1)); }); Value skin4_15183 = ({ const Value t13252 = ({ const Value t13251 = get(o_15163, NM(169), SITE(8641)); truthy(t13251) ? t13251 : tint4_15168; }); ({ const Value t13253[] = {({ const Value t13254 = get(o_15163, NM(284), SITE(8642)); truthy(t13254) ? t13254 : TX(374); })}; call(t13252, undefined, t13253, uint32_t(1)); }); }); Value shoe_15184 = ({ const Value t13255[] = {({ const Value t13256 = get(o_15163, NM(273), SITE(8643)); truthy(t13256) ? t13256 : TX(503); })}; call(tint4_15168, undefined, t13255, uint32_t(1)); });
(void)({ const Value t13257 = c2_15159; invoke(t13257, NM(35), SITE(8644), nullptr, uint32_t(0)); });
(void)({ const Value t13258 = c2_15159; ({ const Value t13259[] = {x_15160, y_15161}; invoke(t13258, NM(187), SITE(8645), t13259, uint32_t(2)); }); });
(void)({ const Value t13260 = c2_15159; ({ const Value t13261[] = {Value((num(({ const Value t13262 = get(o_15163, NM(370), SITE(8646)); truthy(t13262) ? t13262 : Value(1.0); })) * M7_15165)), Value((-M7_15165))}; invoke(t13260, NM(188), SITE(8647), t13261, uint32_t(2)); }); });
if (truthy(({ const Value t13264 = ({ const Value t13263 = get(P15_15171, NM(145), SITE(8648)); truthy(t13263) ? t13263 : get(P15_15171, NM(8), SITE(8649)); }); truthy(t13264) ? t13264 : get(o_15163, NM(882), SITE(8650)); }))) {
(void)({ const Value t13265 = c2_15159; ({ const Value t13266[] = {Value(0.0), ({ Value t13271 = ({ Value t13269 = ({ const Value t13267 = get(P15_15171, NM(145), SITE(8651)); truthy(t13267) ? t13267 : Value(0.0); }); add(t13269, ({ const Value t13268 = get(P15_15171, NM(8), SITE(8652)); truthy(t13268) ? t13268 : Value(0.0); })); }); add(t13271, Value((num(({ const Value t13270 = get(o_15163, NM(882), SITE(8653)); truthy(t13270) ? t13270 : Value(0.0); })) / num(k_15164)))); })}; invoke(t13265, NM(187), SITE(8654), t13266, uint32_t(2)); }); });
}
if (truthy(get(P15_15171, NM(878), SITE(8655)))) {
{
(void)({ const Value t13272 = c2_15159; ({ const Value t13273[] = {Value(0.0), h4_15173}; invoke(t13272, NM(187), SITE(8656), t13273, uint32_t(2)); }); });
(void)({ const Value t13274 = c2_15159; ({ const Value t13275[] = {Value((-num(get(P15_15171, NM(878), SITE(8657)))))}; invoke(t13274, NM(279), SITE(8658), t13275, uint32_t(1)); }); });
(void)({ const Value t13276 = c2_15159; ({ const Value t13277[] = {Value(0.0), Value((-num(h4_15173)))}; invoke(t13276, NM(187), SITE(8659), t13277, uint32_t(2)); }); });
}
}
(void)({ const Value t13279 = ({ const Value t13278 = TX(225); set(c2_15159, NM(303), t13278, SITE(8660)); t13278; }); set(c2_15159, NM(325), t13279, SITE(8661)); t13279; });
Box* few2_15185 = box(Value(((M7_15165 < 14.0) && !truthy(get(o_15163, NM(880), SITE(8662))))));
Value got_15186 = Value(array());
Value bone2_15189 = Value(function(w942, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15185), 0), got_15186, c2_15159, Value(big4_15172), line10_15169, Value(w_15166)}, 2));

Value area6_15191 = Value(function(w946, "area6", 2, {c2_15159, Value(big4_15172), line10_15169, Value(w_15166), got_15186}, 2)); Value disc2_15192 = Value(function(w948, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15185), 0), got_15186, c2_15159, Value(big4_15172), line10_15169, Value(w_15166)}, 2));
Value kit5_15193 = made(SHAPE(161), {c2_15159, Value(w_15166), t_15167, tint4_15168, line10_15169, bone2_15189, area6_15191, disc2_15192, S44_15179, hip_15178, lean6_15175, o_15163, P15_15171, ({ const Value t13280 = get(o_15163, NM(502), SITE(8663)); truthy(t13280) ? t13280 : Value(0.0); })}); Value fat_15194 = ({ const Value t13281 = get(o_15163, NM(507), SITE(8664)); truthy(t13281) ? t13281 : Value(0.0); }); Value f3_15195 = ({ const Value t13282 = get(P15_15171, NM(116), SITE(8665)); truthy(t13282) ? t13282 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15196 = get(o_15163, NM(462), SITE(8666));

Value R6_15198 = ({ Value t13283 = get(P15_15171, NM(329), SITE(8667)); f934(t13283, G.D4_1855, S44_15179); }); Value L5_15199 = ({ Value t13284 = get(P15_15171, NM(207), SITE(8668)); f934(t13284, G.E_1856, S44_15179); }); Value sleeve2_15200 = (truthy(get(o_15163, NM(294), SITE(8669))) ? skin4_15183 : tp_15182);
if (truthy(({ const Value t13285 = get(o_15163, NM(510), SITE(8670)); !truthy(t13285) ? t13285 : get(o_15163, NM(880), SITE(8671)); }))) {
(void)({ Value t13288 = listed({listed({Value(({ double t13286 = (num(element(hip_15178, 0.0)) - 0.14); (t13286 + (num(ls_15176) * 0.1)); })), add(h4_15173, Value(0.17))}), listed({Value((num(element(S44_15179, 0.0)) - 0.15)), Value((num(element(S44_15179, 1.0)) - 0.07))})}); f942(t13288, Value(0.085), ({ const Value t13287[] = {get(o_15163, NM(510), SITE(8672))}; call(tint4_15168, undefined, t13287, uint32_t(1)); }), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
} else {
if (truthy(get(o_15163, NM(510), SITE(8673)))) {
(void)({ Value t13291 = listed({listed({Value(({ double t13289 = (num(element(hip_15178, 0.0)) - 0.17); (t13289 + (num(ls_15176) * 0.1)); })), add(h4_15173, Value(0.16))}), listed({Value((num(element(S44_15179, 0.0)) - 0.19)), Value((num(element(S44_15179, 1.0)) - 0.06))})}); f942(t13291, Value(0.2), ({ const Value t13290[] = {get(o_15163, NM(510), SITE(8674))}; call(tint4_15168, undefined, t13290, uint32_t(1)); }), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
}
}
if (truthy(get(o_15163, NM(884), SITE(8675)))) {
(void)({ Value t13295 = listed({listed({add(element(S44_15179, 0.0), Value(0.04)), add(element(S44_15179, 1.0), Value(0.05))}), listed({Value((num(element(S44_15179, 0.0)) - 0.12)), add(element(S44_15179, 1.0), Value(0.02))}), listed({Value(({ double t13293 = (num(element(S44_15179, 0.0)) - 0.34); (t13293 - (0.05 * num(({ const Value t13292[] = {Value((num(t_15167) * 6.0))}; call(G.sin3_1842, undefined, t13292, uint32_t(1)); })))); })), Value((num(h4_15173) - 0.3))}), listed({add(hx7_15174, Value(0.02)), Value((num(h4_15173) - 0.36))})}); f946(t13295, ({ const Value t13294[] = {get(o_15163, NM(884), SITE(8676))}; call(tint4_15168, undefined, t13294, uint32_t(1)); }), undefined, c2_15159, big4_15172, line10_15169, w_15166, got_15186); });
}
(void)f949(element(f3_15195, 1.0), Value(true), hx7_15174, h4_15173, P15_15171, going2_15170, bone2_15189, shorts_15196, o_15163, skin4_15183, tr_15181, big4_15172, tint4_15168, shoe_15184, few2_15185, got_15186, c2_15159, line10_15169, w_15166);
Value Lh_15202 = f950(L5_15199, Value(true), S44_15179, P15_15171, bone2_15189, o_15163, skin4_15183, sleeve2_15200, tp_15182, big4_15172, tint4_15168, M7_15165, disc2_15192, few2_15185, got_15186, c2_15159, line10_15169, w_15166);
if (truthy(get(o_15163, NM(885), SITE(8677)))) {
(void)f941(Value(function(w951, "", 0, {kit5_15193, o_15163, Lh_15202}, 2)), few2_15185, got_15186, c2_15159, big4_15172, w_15166, line10_15169);
}
(void)f949(element(f3_15195, 0.0), undefined, hx7_15174, h4_15173, P15_15171, going2_15170, bone2_15189, shorts_15196, o_15163, skin4_15183, tr_15181, big4_15172, tint4_15168, shoe_15184, few2_15185, got_15186, c2_15159, line10_15169, w_15166);
(void)({ Value t13296 = listed({listed({hx7_15174, add(h4_15173, Value(0.02))}), listed({element(S44_15179, 0.0), Value((num(element(S44_15179, 1.0)) - 0.04))})}); f942(t13296, Value((0.21 + (num(fat_15194) * 0.16))), tp_15182, few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
if (less(fat_15194, Value(0.0), 1)) {
(void)({ Value t13297 = add(add(hx7_15174, Value((num(ls_15176) * 0.16))), Value(0.05)); Value t13298 = add(h4_15173, Value(0.16)); f948(t13297, t13298, Value((0.13 + (num(fat_15194) * 0.09))), tp_15182, Value(false), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
}
Value ts_15203 = (truthy(get(o_15163, NM(880), SITE(8679))) ? ({ const Value t13299[] = {get(o_15163, NM(886), SITE(8678))}; call(tint4_15168, undefined, t13299, uint32_t(1)); }) : tr_15181); Value U2_15204 = get(o_15163, NM(880), SITE(8680));
if (truthy(({ const Value t13300 = U2_15204; !truthy(t13300) ? t13300 : Value(big4_15172); }))) {
{
if (truthy(get(U2_15204, NM(887), SITE(8681)))) {
(void)({ Value t13304 = listed({listed({Value(({ Value t13301 = element(S44_15179, 0.0); (num(t13301) - (num(ls_15176) * 0.08)); })), Value(({ Value t13302 = element(S44_15179, 1.0); (num(t13302) - (0.1 * num(lc_15177))); }))}), listed({element(S44_15179, 0.0), Value((num(element(S44_15179, 1.0)) - 0.03))})}); double t13305 = (0.19 + (num(fat_15194) * 0.1)); f944(t13304, t13305, ({ const Value t13303[] = {get(U2_15204, NM(887), SITE(8682))}; call(tint4_15168, undefined, t13303, uint32_t(1)); }), c2_15159, w_15166); });
}
if (truthy(get(U2_15204, NM(888), SITE(8683)))) {
for (Walk t13306(listed({Value(0.16), Value(0.27), Value(0.38)})); t13306.next();) { Value e_15272 = t13306.now();
(void)f944(listed({listed({Value((num(add(hx7_15174, Value((num(ls_15176) * num(e_15272))))) - 0.09)), add(h4_15173, Value((num(lc_15177) * num(e_15272))))}), listed({add(add(hx7_15174, Value((num(ls_15176) * num(e_15272)))), Value(0.1)), add(h4_15173, Value((num(lc_15177) * num(e_15272))))})}), (0.7 * w_15166), line10_15169, c2_15159, w_15166);
}
}
if (truthy(get(U2_15204, NM(889), SITE(8684)))) {
(void)f944(listed({listed({Value((num(hx7_15174) - 0.1)), add(h4_15173, Value(0.02))}), listed({add(hx7_15174, Value(0.12)), add(h4_15173, Value(0.02))})}), 0.03, tr_15181, c2_15159, w_15166);
}
}
}
if (truthy(get(o_15163, NM(151), SITE(8685)))) {
{
double n4_15273 = (truthy(get(P15_15171, NM(212), SITE(8686))) ? 0.0 : 1.0); Value ft_15274 = ({ const Value t13307 = f3_15195; ({ const Value t13308[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t13307, NM(16), SITE(8687), t13308, uint32_t(1)); }); }); Value l_15275 = get(o_15163, NM(151), SITE(8688));
if (less(h4_15173, Value(0.7), 0)) {
(void)f946(listed({listed({Value((num(hx7_15174) - 0.12)), add(h4_15173, Value(0.1))}), listed({add(hx7_15174, Value(0.1)), add(h4_15173, Value(0.1))}), listed({Value((num(({ Arr* t13309 = array(1); spread(t13309, ft_15274); const Value t13309r = call(G.max3_1845, undefined, t13309->a, uint32_t(t13309->n)); keep(t13309); t13309r; })) - 0.02)), Value((num(h4_15173) - 0.02))}), listed({Value((num(({ Arr* t13310 = array(1); spread(t13310, ft_15274); const Value t13310r = call(G.max3_1845, undefined, t13310->a, uint32_t(t13310->n)); keep(t13310); t13310r; })) - 0.02)), ({ const Value t13311[] = {Value(0.06), Value((num(h4_15173) - 0.34))}; call(G.max3_1845, undefined, t13311, uint32_t(2)); })}), listed({Value((num(hx7_15174) - 0.06)), Value((num(h4_15173) - 0.14))})}), ts_15203, undefined, c2_15159, big4_15172, line10_15169, w_15166, got_15186);
} else {
if (truthy(n4_15273)) {
(void)f946(listed({listed({Value((num(hx7_15174) - 0.1)), add(h4_15173, Value(0.1))}), listed({add(hx7_15174, Value(0.1)), add(h4_15173, Value(0.1))}), listed({({ const Value t13312[] = {add(hx7_15174, Value(0.12)), Value(((num(({ Arr* t13313 = array(1); spread(t13313, ft_15274); const Value t13313r = call(G.max3_1845, undefined, t13313->a, uint32_t(t13313->n)); keep(t13313); t13313r; })) * num(l_15275)) + 0.1))}; call(G.max3_1845, undefined, t13312, uint32_t(2)); }), Value((num(h4_15173) - (0.75 * num(l_15275))))}), listed({({ const Value t13314[] = {Value((num(hx7_15174) - 0.12)), Value(((num(({ Arr* t13315 = array(1); spread(t13315, ft_15274); const Value t13315r = call(G.min3_1846, undefined, t13315->a, uint32_t(t13315->n)); keep(t13315); t13315r; })) * num(l_15275)) - 0.1))}; call(G.min3_1846, undefined, t13314, uint32_t(2)); }), Value((num(h4_15173) - (0.75 * num(l_15275))))})}), ts_15203, undefined, c2_15159, big4_15172, line10_15169, w_15166, got_15186);
}
}
}
}
if (truthy(get(o_15163, NM(890), SITE(8689)))) {
{
(void)({ Value t13317 = listed({listed({add(hx7_15174, Value(0.01)), add(h4_15173, Value(0.14))}), listed({element(S44_15179, 0.0), Value((num(element(S44_15179, 1.0)) - 0.06))})}); double t13318 = (0.23 + (num(fat_15194) * 0.16)); f942(t13317, Value(t13318), ({ const Value t13316[] = {get(o_15163, NM(890), SITE(8690))}; call(tint4_15168, undefined, t13316, uint32_t(1)); }), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13320 = ({ const Value t13319[] = {TX(777)}; call(tint4_15168, undefined, t13319, uint32_t(1)); }); set(c2_15159, NM(289), t13320, SITE(8691)); t13320; });
(void)({ const double t13321 = 0.03; set(c2_15159, NM(290), Value(t13321), SITE(8692)); t13321; });
(void)({ const Value t13322 = c2_15159; invoke(t13322, NM(119), SITE(8693), nullptr, uint32_t(0)); });
(void)({ const Value t13323 = c2_15159; ({ const Value t13324[] = {Value((num(hx7_15174) - 0.1)), add(h4_15173, Value(0.26))}; invoke(t13323, NM(326), SITE(8694), t13324, uint32_t(2)); }); });
(void)({ const Value t13325 = c2_15159; ({ const Value t13326[] = {add(hx7_15174, Value(0.13)), add(h4_15173, Value(0.26))}; invoke(t13325, NM(276), SITE(8695), t13326, uint32_t(2)); }); });
(void)({ const Value t13327 = c2_15159; invoke(t13327, NM(291), SITE(8696), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13329 = ({ const Value t13328 = get(o_15163, NM(891), SITE(8697)); !truthy(t13328) ? t13328 : Value(less(h4_15173, Value(0.7), 0)); }); !truthy(t13329) ? t13329 : Value(!truthy(get(P15_15171, NM(212), SITE(8698)))); }))) {
(void)({ Value t13331 = listed({listed({add(hx7_15174, Value(0.02)), add(h4_15173, Value(0.36))}), listed({add(hx7_15174, Value(0.13)), add(h4_15173, Value(0.34))}), listed({add(hx7_15174, Value(0.15)), add(h4_15173, Value(0.09))}), listed({add(hx7_15174, Value(0.38)), add(h4_15173, Value(0.07))}), listed({add(hx7_15174, Value(0.4)), Value((num(h4_15173) - 0.12))}), listed({add(hx7_15174, Value(0.05)), Value((num(h4_15173) - 0.02))})}); f946(t13331, ({ const Value t13330[] = {get(o_15163, NM(891), SITE(8699))}; call(tint4_15168, undefined, t13330, uint32_t(1)); }), undefined, c2_15159, big4_15172, line10_15169, w_15166, got_15186); });
} else {
if (truthy(get(o_15163, NM(891), SITE(8700)))) {
(void)({ Value t13334 = listed({listed({add(hx7_15174, Value(0.02)), add(h4_15173, Value(0.36))}), listed({add(hx7_15174, Value(0.13)), add(h4_15173, Value(0.34))}), listed({({ Value t13332 = add(hx7_15174, Value(0.15)); add(t13332, Value((less(element(element(f3_15195, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15173) - 0.26))}), listed({add(hx7_15174, Value(0.02)), Value((num(h4_15173) - 0.28))})}); f946(t13334, ({ const Value t13333[] = {get(o_15163, NM(891), SITE(8701))}; call(tint4_15168, undefined, t13333, uint32_t(1)); }), undefined, c2_15159, big4_15172, line10_15169, w_15166, got_15186); });
}
}
if (truthy(get(o_15163, NM(138), SITE(8702)))) {
{
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13336 = ({ const Value t13335[] = {get(o_15163, NM(138), SITE(8703))}; call(tint4_15168, undefined, t13335, uint32_t(1)); }); set(c2_15159, NM(289), t13336, SITE(8704)); t13336; });
(void)({ const double t13337 = 0.045; set(c2_15159, NM(290), Value(t13337), SITE(8705)); t13337; });
(void)({ const Value t13338 = c2_15159; invoke(t13338, NM(119), SITE(8706), nullptr, uint32_t(0)); });
(void)({ const Value t13339 = c2_15159; ({ const Value t13340[] = {Value((num(hx7_15174) - 0.1)), add(h4_15173, Value(0.03))}; invoke(t13339, NM(326), SITE(8707), t13340, uint32_t(2)); }); });
(void)({ const Value t13341 = c2_15159; ({ const Value t13342[] = {add(hx7_15174, Value(0.12)), add(h4_15173, Value(0.03))}; invoke(t13341, NM(276), SITE(8708), t13342, uint32_t(2)); }); });
(void)({ const Value t13343 = c2_15159; invoke(t13343, NM(291), SITE(8709), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15163, NM(892), SITE(8710)))) {
{
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13345 = ({ const Value t13344[] = {get(o_15163, NM(892), SITE(8711))}; call(tint4_15168, undefined, t13344, uint32_t(1)); }); set(c2_15159, NM(289), t13345, SITE(8712)); t13345; });
(void)({ const double t13346 = 0.035; set(c2_15159, NM(290), Value(t13346), SITE(8713)); t13346; });
(void)({ const Value t13347 = c2_15159; invoke(t13347, NM(119), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13348 = c2_15159; ({ const Value t13349[] = {add(element(S44_15179, 0.0), Value(0.09)), Value((num(element(S44_15179, 1.0)) - 0.06))}; invoke(t13348, NM(326), SITE(8715), t13349, uint32_t(2)); }); });
(void)({ const Value t13350 = c2_15159; ({ const Value t13351[] = {add(hx7_15174, Value(0.12)), add(h4_15173, Value(0.16))}; invoke(t13350, NM(276), SITE(8716), t13351, uint32_t(2)); }); });
(void)({ const Value t13352 = c2_15159; invoke(t13352, NM(291), SITE(8717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15163, NM(893), SITE(8718)))) {
(void)({ Value t13354 = add(element(S44_15179, 0.0), Value(0.07)); double t13355 = (num(element(S44_15179, 1.0)) - 0.16); f948(t13354, Value(t13355), Value(0.028), ({ const Value t13353[] = {TX(778)}; call(tint4_15168, undefined, t13353, uint32_t(1)); }), Value(false), few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166); });
}
if ((((((M7_15165 > G.NEAR4_1860) && !truthy(U2_15204)) && !truthy(get(o_15163, NM(891), SITE(8719)))) && !truthy(get(o_15163, NM(890), SITE(8720)))) && !truthy(get(P15_15171, NM(212), SITE(8721))))) {
{
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
double e_15278 = (0.105 + (num(fat_15194) * 0.08));
(void)f954(listed({f953(0.52, (-0.06), hx7_15174, ls_15176, lc_15177, h4_15173), f953(0.535, 0.07, hx7_15174, ls_15176, lc_15177, h4_15173)}), 0.055, tp_15182, c2_15159);
(void)f954(listed({f953(0.5, (-0.075), hx7_15174, ls_15176, lc_15177, h4_15173), f953(0.515, 0.085, hx7_15174, ls_15176, lc_15177, h4_15173)}), (0.8 * w_15166), line10_15169, c2_15159);
if (truthy(({ const Value t13356 = get(o_15163, NM(466), SITE(8722)); truthy(t13356) ? t13356 : get(o_15163, NM(294), SITE(8723)); }))) {
{
(void)f954(listed({f953(0.44, (e_15278 * 0.72), hx7_15174, ls_15176, lc_15177, h4_15173), f953(0.36, (e_15278 * 0.8), hx7_15174, ls_15176, lc_15177, h4_15173)}), (0.8 * w_15166), line10_15169, c2_15159);
}
} else {
{
(void)f954(listed({f953(0.51, (e_15278 * 0.55), hx7_15174, ls_15176, lc_15177, h4_15173), f953(0.02, (e_15278 * 0.72), hx7_15174, ls_15176, lc_15177, h4_15173)}), (0.9 * w_15166), line10_15169, c2_15159);
(void)f954(listed({f953(0.17, (-0.01), hx7_15174, ls_15176, lc_15177, h4_15173), f953(0.09, (e_15278 * 0.45), hx7_15174, ls_15176, lc_15177, h4_15173)}), (0.9 * w_15166), line10_15169, c2_15159);
}
}
if (!truthy(get(o_15163, NM(151), SITE(8724)))) {
(void)f954(listed({f953((-0.045), (-e_15278), hx7_15174, ls_15176, lc_15177, h4_15173), f953((-0.045), e_15278, hx7_15174, ls_15176, lc_15177, h4_15173)}), (0.8 * w_15166), line10_15169, c2_15159);
}
}
}
double n3_15205 = ({ double t13358 = (-num(({ const Value t13357 = get(P15_15171, NM(849), SITE(8725)); truthy(t13357) ? t13357 : Value(0.0); }))); (t13358 - (num(lean6_15175) * 0.55)); }); double R03_15206 = (0.115 * (less(k_15164, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15207 = listed({Value(({ Value t13366 = ({ Value t13364 = ({ Value t13361 = add(({ Value t13359 = element(S44_15179, 0.0); add(t13359, Value((num(ls_15176) * 0.06))); }), Value(0.02)); add(t13361, Value((0.035 * num(({ const Value t13360 = get(o_15163, NM(456), SITE(8726)); truthy(t13360) ? t13360 : Value(0.0); }))))); }); add(t13364, Value((0.1 * num(({ const Value t13362[] = {Value((num(({ const Value t13363[] = {Value((-1.0)), lean6_15175}; call(G.max3_1845, undefined, t13363, uint32_t(2)); })) * 0.5))}; call(G.sin3_1842, undefined, t13362, uint32_t(1)); }))))); }); (num(t13366) - (0.06 * num(({ const Value t13365[] = {Value(n3_15205)}; call(G.sin3_1842, undefined, t13365, uint32_t(1)); })))); })), ({ Value t13368 = element(S44_15179, 1.0); add(t13368, Value((0.2 * num(({ const Value t13367[] = {Value(0.2), lc_15177}; call(G.max3_1845, undefined, t13367, uint32_t(2)); }))))); })});
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13369 = c2_15159; invoke(t13369, NM(35), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13370 = c2_15159; ({ const Value t13371[] = {element(H7_15207, 0.0), element(H7_15207, 1.0)}; invoke(t13370, NM(187), SITE(8728), t13371, uint32_t(2)); }); });
(void)({ const Value t13372 = c2_15159; ({ const Value t13373[] = {Value(n3_15205)}; invoke(t13372, NM(279), SITE(8729), t13373, uint32_t(1)); }); });
if (!truthy(get(o_15163, NM(172), SITE(8730)))) {
(void)f941(Value(function(w956, "", 0, {kit5_15193, o_15163, Value(R03_15206), skin4_15183, tint4_15168}, 2)), few2_15185, got_15186, c2_15159, big4_15172, w_15166, line10_15169);
}
(void)({ const Value t13374 = c2_15159; invoke(t13374, NM(40), SITE(8731), nullptr, uint32_t(0)); });
if (truthy(U2_15204)) {
(void)({ const Value t13375[] = {kit5_15193, listed({add(({ Value t13376 = element(S44_15179, 0.0); add(t13376, Value((num(ls_15176) * 0.07))); }), Value(0.015)), add(({ Value t13378 = element(S44_15179, 1.0); add(t13378, Value((0.2 * num(({ const Value t13377[] = {Value(0.2), lc_15177}; call(G.max3_1845, undefined, t13377, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15206 * 1.62)), tp_15182, ({ const Value t13379 = get(o_15163, NM(524), SITE(8732)); truthy(t13379) ? t13379 : Value(0.0); }), get(U2_15204, NM(65), SITE(8733))}; call(G.bubble_7435, undefined, t13375, uint32_t(6)); });
}
if (truthy(({ const Value t13382 = get(o_15163, NM(84), SITE(8734)); !truthy(t13382) ? t13382 : ({ const Value t13380 = G.BEFORE_1862; ({ const Value t13381[] = {get(o_15163, NM(84), SITE(8735))}; invoke(t13380, NM(84), SITE(8736), t13381, uint32_t(1)); }); }); }))) {
(void)f941(Value(function(w957, "", 0, {kit5_15193, o_15163, R6_15198, L5_15199}, 2)), few2_15185, got_15186, c2_15159, big4_15172, w_15166, line10_15169);
}
Value Rh_15208 = f950(R6_15198, undefined, S44_15179, P15_15171, bone2_15189, o_15163, skin4_15183, sleeve2_15200, tp_15182, big4_15172, tint4_15168, M7_15165, disc2_15192, few2_15185, got_15186, c2_15159, line10_15169, w_15166);
if (truthy(({ const Value t13385 = get(o_15163, NM(84), SITE(8737)); !truthy(t13385) ? t13385 : Value(!truthy(({ const Value t13383 = G.BEFORE_1862; ({ const Value t13384[] = {get(o_15163, NM(84), SITE(8738))}; invoke(t13383, NM(84), SITE(8739), t13384, uint32_t(1)); }); }))); }))) {
(void)f941(Value(function(w958, "", 0, {kit5_15193, o_15163, Rh_15208, L5_15199}, 2)), few2_15185, got_15186, c2_15159, big4_15172, w_15166, line10_15169);
}
if (truthy(get(o_15163, NM(508), SITE(8740)))) {
(void)f941(Value(function(w959, "", 0, {kit5_15193, Rh_15208}, 2)), few2_15185, got_15186, c2_15159, big4_15172, w_15166, line10_15169);
}
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13386 = c2_15159; invoke(t13386, NM(40), SITE(8741), nullptr, uint32_t(0)); });
if (equal(get(o_15163, NM(84), SITE(8742)), TX(512))) {
{
Value d_15287 = ({ const Value t13387 = get(o_15163, NM(370), SITE(8743)); truthy(t13387) ? t13387 : Value(1.0); });
(void)({ const Value t13388 = c2_15159; invoke(t13388, NM(119), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13389 = c2_15159; ({ const Value t13390[] = {add(x_15160, Value((((num(element(S44_15179, 0.0)) - 0.62) * M7_15165) * num(d_15287)))), Value((num(y_15161) - (num(add(element(S44_15179, 1.0), Value(0.5))) * M7_15165)))}; invoke(t13389, NM(326), SITE(8745), t13390, uint32_t(2)); }); });
(void)({ const Value t13391 = c2_15159; ({ const Value t13392[] = {add(x_15160, Value(((num(element(S44_15179, 0.0)) * M7_15165) * num(d_15287)))), Value((num(y_15161) - (num(add(element(S44_15179, 1.0), Value(1.12))) * M7_15165))), add(x_15160, Value(((num(add(element(S44_15179, 0.0), Value(0.74))) * M7_15165) * num(d_15287)))), Value((num(y_15161) - (num(add(element(S44_15179, 1.0), Value(0.5))) * M7_15165)))}; invoke(t13391, NM(327), SITE(8746), t13392, uint32_t(4)); }); });
(void)({ const Value t13393 = c2_15159; invoke(t13393, NM(277), SITE(8747), nullptr, uint32_t(0)); });
(void)({ const Value t13396 = ({ const Value t13394[] = {({ const Value t13395 = get(o_15163, NM(512), SITE(8748)); truthy(t13395) ? t13395 : TX(513); })}; call(tint4_15168, undefined, t13394, uint32_t(1)); }); set(c2_15159, NM(27), t13396, SITE(8749)); t13396; });
(void)({ const Value t13397 = c2_15159; invoke(t13397, NM(204), SITE(8750), nullptr, uint32_t(0)); });
if (big4_15172) {
{
(void)({ const Value t13398 = line10_15169; set(c2_15159, NM(289), t13398, SITE(8751)); t13398; });
(void)({ const double t13399 = 0.8; set(c2_15159, NM(290), Value(t13399), SITE(8752)); t13399; });
(void)({ const Value t13400 = c2_15159; invoke(t13400, NM(291), SITE(8753), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 56871
Value w943(const Call& c) { (void)c;   const Value c2_15159 = c.fn->held_()[0];  Value q2_15243 = c[0]; Value i_15244 = c[1]; 
return ({ const Value t13458 = c2_15159; const Value t13459 = element(t13458, (truthy(i_15244) ? TX(257) : TX(258))); ({ const Value t13460[] = {element(q2_15243, 0.0), element(q2_15243, 1.0)}; call(t13459, t13458, t13460, uint32_t(2)); }); });
}
// go4 56992
Value f954(Value l_15282, double W9_15283, Value col_15284, Value c2_15159) { 
(void)({ const Value t13550 = c2_15159; invoke(t13550, NM(119), SITE(8833), nullptr, uint32_t(0)); });
(void)({ const Value t13551 = l_15282; ({ const Value t13552[] = {Value(function(w955, "", 2, {c2_15159}, 2))}; invoke(t13551, NM(21), SITE(8834), t13552, uint32_t(1)); }); });
(void)({ const Value t13553 = col_15284; set(c2_15159, NM(289), t13553, SITE(8835)); t13553; });
(void)({ const double t13554 = W9_15283; set(c2_15159, NM(290), Value(t13554), SITE(8836)); t13554; });
(void)({ const Value t13555 = c2_15159; invoke(t13555, NM(291), SITE(8837), nullptr, uint32_t(0)); });
return undefined;
}
// flowers 57497
Value w1014(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t14077 = listed({listed({x_15335, Value((num(y_15336) - 0.12))}), listed({add(x_15335, Value(0.04)), add(y_15336, Value(0.12))})}); f964(t14077, 0.03, ({ const Value t14076[] = {TX(844)}; call(tint4_15327, undefined, t14076, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
for (Walk t14078(listed({listed({Value(0.0), Value(0.16), TX(845)}), listed({Value(0.07), Value(0.2), TX(846)}), listed({Value(0.12), Value(0.13), TX(845)}), listed({Value(0.05), Value(0.12), TX(847)})})); t14078.next();) { const Value t14079 = listOf(t14078.now()); Value a2_15381 = element(t14079, 0.0); Value b_15382 = element(t14079, 1.0); Value q2_15383 = element(t14079, 2.0);
(void)({ const Value t14080[] = {add(x_15335, a2_15381), add(y_15336, b_15382), Value(0.05), ({ const Value t14081[] = {q2_15383}; call(tint4_15327, undefined, t14081, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14080, uint32_t(5)); });
}
return undefined;
}
// beast 60472
Value f1145(Value c2_16237, Value name_16238, Value x_16239, Value y_16240, Value m3_16241_p, Value o_16242) { Globals& G = *now_; Box* m3_16241 = box(m3_16241_p); if (missing(o_16242)) o_16242 = Value(object()); 
if (truthy(element(G.SITS3_1911, name_16238))) {
return ({ Value t17569 = ({ const Value t17567 = get(o_16242, NM(1057), SITE(11051)); truthy(t17567) ? t17567 : element(G.SITS3_1911, name_16238); }); Value t17570 = m3_16241->v; f1061(c2_16237, t17569, x_16239, y_16240, t17570, ({ Obj* t17568 = object(2); copyInto(t17568, o_16242); t17568->put(NM(244), Value(1.0)); Value{t17568}; })); });
}
if (truthy(element(G.KIN2_1895, name_16238))) {
return f1061(c2_16237, name_16238, x_16239, y_16240, m3_16241->v, o_16242);
}
if (truthy(element(G.FOWL_1913, name_16238))) {
return f1100(c2_16237, name_16238, x_16239, y_16240, m3_16241->v, o_16242);
}
if (truthy(({ const Value t17571 = element(G.WILD2_1944, name_16238); !truthy(t17571) ? t17571 : Value(!truthy(get(o_16242, NM(880), SITE(11052)))); }))) {
return ({ const Value t17572 = G.WILD2_1944; const Value t17573 = element(t17572, name_16238); ({ const Value t17574[] = {c2_16237, x_16239, y_16240, m3_16241->v, o_16242}; call(t17573, t17572, t17574, uint32_t(5)); }); });
}
Value q2_16243 = ({ const Value t17575[] = {element(G.BEASTS_1948, name_16238)}; call(G.ready2_1949, undefined, t17575, uint32_t(1)); });
if (!truthy(q2_16243)) {
return undefined;
}
(void)(m3_16241->v = Value(({ Value t17577 = m3_16241->v; (num(t17577) * num(({ const Value t17576 = get(o_16242, NM(152), SITE(11053)); truthy(t17576) ? t17576 : Value(1.0); }))); })));
double w_16244 = ({ Value t17579 = ({ const Value t17578 = get(o_16242, NM(4), SITE(11054)); truthy(t17578) ? t17578 : Value(0.8); }); (num(t17579) / num(m3_16241->v)); }); bool step5_16245 = ({ Value t17580 = get(o_16242, NM(496), SITE(11055)); !equal(t17580, ({ 0.0; undefined; })); }); bool big4_16246 = (less(m3_16241->v, Value(5.0), 1) && !truthy(get(o_16242, NM(424), SITE(11056))));
(void)({ const Value t17581 = c2_16237; invoke(t17581, NM(35), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17582 = c2_16237; ({ const Value t17583[] = {x_16239, y_16240}; invoke(t17582, NM(187), SITE(11058), t17583, uint32_t(2)); }); });
if (truthy(get(o_16242, NM(380), SITE(11059)))) {
(void)({ const Value t17584 = c2_16237; ({ const Value t17585[] = {Value((-num(get(o_16242, NM(380), SITE(11060)))))}; invoke(t17584, NM(279), SITE(11061), t17585, uint32_t(1)); }); });
}
(void)({ const Value t17586 = c2_16237; ({ const Value t17587[] = {Value(({ Value t17589 = ({ const Value t17588 = get(o_16242, NM(370), SITE(11062)); truthy(t17588) ? t17588 : Value(1.0); }); (num(t17589) * num(m3_16241->v)); })), Value((-num(m3_16241->v)))}; invoke(t17586, NM(188), SITE(11063), t17587, uint32_t(2)); }); });
(void)({ const Value t17591 = ({ const Value t17590 = TX(225); set(c2_16237, NM(325), t17590, SITE(11064)); t17590; }); set(c2_16237, NM(303), t17591, SITE(11065)); t17591; });
Value al_16247 = get(c2_16237, NM(30), SITE(11066));
if (truthy(({ const Value t17592 = get(o_16242, NM(993), SITE(11067)); !truthy(t17592) ? t17592 : get(q2_16243, NM(258), SITE(11068)); }))) {
(void)({ const Value t17593 = c2_16237; ({ const Value t17594[] = {Value(0.0), Value(((-num(({ const Value t17595 = global(NM(14), SITE(11069)); ({ Arr* t17596 = array(1); spread(t17596, ({ const Value t17597 = get(q2_16243, NM(258), SITE(11070)); ({ const Value t17598[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17597, NM(16), SITE(11071), t17598, uint32_t(1)); }); })); const Value t17596r = invoke(t17595, NM(134), SITE(11072), t17596->a, uint32_t(t17596->n)); keep(t17596); t17596r; }); }))) * 0.82))}; invoke(t17593, NM(187), SITE(11073), t17594, uint32_t(2)); }); });
}

if (truthy(get(q2_16243, NM(258), SITE(11074)))) {
{ double i_16263 = 0.0;
for (; ({ double t17600 = i_16263; less(Value(t17600), lengthOf(get(q2_16243, NM(258), SITE(11075)), SITE(11076)), 0); }); (void)(i_16263 = (i_16263 + 2.0))) {
(void)f1147(i_16263, true, q2_16243, o_16242, c2_16237, m3_16241, step5_16245, big4_16246);
} }
}
if (truthy(get(o_16242, NM(991), SITE(11077)))) {
{
(void)({ const Value t17601 = c2_16237; invoke(t17601, NM(35), SITE(11078), nullptr, uint32_t(0)); });
(void)({ const Value t17602 = c2_16237; ({ const Value t17603[] = {Value(0.2), Value((num(get(q2_16243, NM(227), SITE(11079))) * 0.55))}; invoke(t17602, NM(187), SITE(11080), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = c2_16237; ({ const Value t17605[] = {Value((0.36 * num(get(o_16242, NM(991), SITE(11081)))))}; invoke(t17604, NM(279), SITE(11082), t17605, uint32_t(1)); }); });
(void)({ const Value t17606 = c2_16237; ({ const Value t17607[] = {Value((-0.2)), Value(((-num(get(q2_16243, NM(227), SITE(11083)))) * 0.55))}; invoke(t17606, NM(187), SITE(11084), t17607, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16243, NM(174), SITE(11085)))) {
{
const Value t17608 = listOf(get(q2_16243, NM(174), SITE(11086))); Value X_16264 = element(t17608, 0.0); Value Y_16265 = element(t17608, 1.0); Value dx_16266 = element(t17608, 2.0); Value dy_16267 = element(t17608, 3.0); Value T6_16268 = element(t17608, 4.0); double s2_16269 = ({ double t17610 = ((std::sin((num(({ const Value t17609 = get(o_16242, NM(983), SITE(11087)); truthy(t17609) ? t17609 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16267))); (t17610 + (truthy(get(o_16242, NM(983), SITE(11088))) ? 0.02 : 0.0)); });
(void)({ const Value t17611 = c2_16237; invoke(t17611, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17612 = c2_16237; ({ const Value t17613[] = {X_16264, Y_16265}; invoke(t17612, NM(326), SITE(11090), t17613, uint32_t(2)); }); });
(void)({ const Value t17614 = c2_16237; ({ const Value t17615[] = {add(X_16264, Value((num(dx_16266) * 1.2))), add(Y_16265, Value((num(dy_16267) * 0.4))), add(add(X_16264, dx_16266), Value(s2_16269)), add(Y_16265, dy_16267)}; invoke(t17614, NM(327), SITE(11091), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = get(o_16242, NM(204), SITE(11092)); set(c2_16237, NM(289), t17616, SITE(11093)); t17616; });
(void)({ const double t17617 = Jmax(num(T6_16268), (0.9 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17617), SITE(11094)); t17617; });
(void)({ const Value t17618 = c2_16237; invoke(t17618, NM(291), SITE(11095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16242, NM(991), SITE(11096)))) {
(void)({ const Value t17619 = c2_16237; invoke(t17619, NM(40), SITE(11097), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16243, NM(258), SITE(11098)))) {
{ double i_16270 = 1.0;
for (; ({ double t17621 = i_16270; less(Value(t17621), lengthOf(get(q2_16243, NM(258), SITE(11099)), SITE(11100)), 0); }); (void)(i_16270 = (i_16270 + 2.0))) {
(void)f1147(i_16270, false, q2_16243, o_16242, c2_16237, m3_16241, step5_16245, big4_16246);
} }
}
if (truthy(get(o_16242, NM(991), SITE(11101)))) {
{
(void)({ const Value t17622 = c2_16237; invoke(t17622, NM(35), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17623 = c2_16237; ({ const Value t17624[] = {Value(0.2), Value((num(get(q2_16243, NM(227), SITE(11103))) * 0.55))}; invoke(t17623, NM(187), SITE(11104), t17624, uint32_t(2)); }); });
(void)({ const Value t17625 = c2_16237; ({ const Value t17626[] = {Value((0.36 * num(get(o_16242, NM(991), SITE(11105)))))}; invoke(t17625, NM(279), SITE(11106), t17626, uint32_t(1)); }); });
(void)({ const Value t17627 = c2_16237; ({ const Value t17628[] = {Value((-0.2)), Value(((-num(get(q2_16243, NM(227), SITE(11107)))) * 0.55))}; invoke(t17627, NM(187), SITE(11108), t17628, uint32_t(2)); }); });
}
}
double dip2_16249 = ({ Value t17631 = ({ const Value t17629 = get(o_16242, NM(990), SITE(11109)); truthy(t17629) ? t17629 : Value(0.0); }); (num(t17631) * num(({ const Value t17630 = get(q2_16243, NM(1058), SITE(11110)); truthy(t17630) ? t17630 : Value(0.0); }))); }); double long4_16250 = (1.0 + ({ Value t17634 = ({ const Value t17632 = get(o_16242, NM(990), SITE(11111)); truthy(t17632) ? t17632 : Value(0.0); }); (num(t17634) * num(({ const Value t17633 = get(q2_16243, NM(282), SITE(11112)); truthy(t17633) ? t17633 : Value(0.0); }))); })); double turn8_16251 = ({ double t17638 = ({ double t17637 = (-num(({ const Value t17635 = get(o_16242, NM(990), SITE(11113)); truthy(t17635) ? t17635 : Value(0.0); }))); (t17637 * num(({ const Value t17636 = get(q2_16243, NM(990), SITE(11114)); truthy(t17636) ? t17636 : Value(0.0); }))); }); (t17638 + (step5_16245 ? (std::sin((num(get(o_16242, NM(496), SITE(11115))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17639 = get(o_16242, NM(204), SITE(11116)); set(c2_16237, NM(27), t17639, SITE(11117)); t17639; });
(void)({ const Value t17640 = get(o_16242, NM(49), SITE(11118)); set(c2_16237, NM(289), t17640, SITE(11119)); t17640; });
(void)({ const double t17641 = (w_16244 * 2.0); set(c2_16237, NM(290), Value(t17641), SITE(11120)); t17641; });
if (big4_16246) {
{
(void)({ const double t17642 = (num(al_16247) * 0.7); set(c2_16237, NM(30), Value(t17642), SITE(11121)); t17642; });
(void)({ const Value t17643 = c2_16237; ({ const Value t17644[] = {get(q2_16243, NM(129), SITE(11122))}; invoke(t17643, NM(291), SITE(11123), t17644, uint32_t(1)); }); });
if (truthy(get(q2_16243, NM(140), SITE(11124)))) {
{
(void)({ const Value t17645 = c2_16237; invoke(t17645, NM(35), SITE(11125), nullptr, uint32_t(0)); });
(void)({ const Value t17646 = c2_16237; ({ const Value t17647[] = {element(get(q2_16243, NM(124), SITE(11126)), 0.0), Value((num(element(get(q2_16243, NM(124), SITE(11127)), 1.0)) - dip2_16249))}; invoke(t17646, NM(187), SITE(11128), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16237; ({ const Value t17649[] = {Value(1.0), Value(long4_16250)}; invoke(t17648, NM(188), SITE(11129), t17649, uint32_t(2)); }); });
(void)({ const Value t17650 = c2_16237; ({ const Value t17651[] = {Value(turn8_16251)}; invoke(t17650, NM(279), SITE(11130), t17651, uint32_t(1)); }); });
(void)({ const Value t17652 = c2_16237; ({ const Value t17653[] = {get(q2_16243, NM(140), SITE(11131))}; invoke(t17652, NM(291), SITE(11132), t17653, uint32_t(1)); }); });
(void)({ const Value t17654 = c2_16237; invoke(t17654, NM(40), SITE(11133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17655 = al_16247; set(c2_16237, NM(30), t17655, SITE(11134)); t17655; });
}
}
(void)({ const Value t17656 = c2_16237; ({ const Value t17657[] = {get(q2_16243, NM(129), SITE(11135))}; invoke(t17656, NM(204), SITE(11136), t17657, uint32_t(1)); }); });
if (less(m3_16241->v, Value(16.0), 1)) {
{
(void)({ const Value t17659 = ({ const Value t17658[] = {c2_16237, q2_16243}; call(G.veil_1957, undefined, t17658, uint32_t(2)); }); set(c2_16237, NM(27), t17659, SITE(11137)); t17659; });
(void)({ const Value t17660 = c2_16237; ({ const Value t17661[] = {get(q2_16243, NM(129), SITE(11138))}; invoke(t17660, NM(204), SITE(11139), t17661, uint32_t(1)); }); });
}
}
Value see3_16252 = ({ const bool t17663 = (({ Value t17662 = m3_16241->v; (num(t17662) * num(get(q2_16243, NM(227), SITE(11140)))); }) > 9.0); !t17663 ? Value(t17663) : element(G.EYES_1953, name_16238); });
if (truthy(({ const Value t17664 = see3_16252; !truthy(t17664) ? t17664 : Value(!truthy(get(q2_16243, NM(140), SITE(11141)))); }))) {
(void)({ const Value t17665[] = {c2_16237, see3_16252, m3_16241->v, o_16242}; call(G.eye3_1958, undefined, t17665, uint32_t(4)); });
}
if (truthy(get(o_16242, NM(880), SITE(11142)))) {
{
Value e_16271 = get(q2_16243, NM(227), SITE(11143)); bool sits2_16272 = !truthy(get(q2_16243, NM(258), SITE(11144))); Value Y_16273 = ({ const Value t17666 = get(q2_16243, NM(158), SITE(11145)); truthy(t17666) ? t17666 : Value((0.8 * num(e_16271))); });
(void)({ const Value t17667 = c2_16237; invoke(t17667, NM(119), SITE(11146), nullptr, uint32_t(0)); });
if (sits2_16272) {
{
(void)({ const Value t17668 = c2_16237; ({ const Value t17669[] = {Value(((-0.3) * num(e_16271))), Value((0.5 * num(e_16271)))}; invoke(t17668, NM(326), SITE(11147), t17669, uint32_t(2)); }); });
(void)({ const Value t17670 = c2_16237; ({ const Value t17671[] = {Value(((-0.12) * num(e_16271))), Value((0.74 * num(e_16271)))}; invoke(t17670, NM(276), SITE(11148), t17671, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17672 = c2_16237; ({ const Value t17673[] = {Value(((-0.28) * num(e_16271))), add(Y_16273, Value(0.01))}; invoke(t17672, NM(326), SITE(11149), t17673, uint32_t(2)); }); });
(void)({ const Value t17674 = c2_16237; ({ const Value t17675[] = {Value((0.06 * num(e_16271))), add(Y_16273, Value(0.015))}; invoke(t17674, NM(276), SITE(11150), t17675, uint32_t(2)); }); });
}
}
(void)({ const Value t17676 = get(get(o_16242, NM(880), SITE(11151)), NM(510), SITE(11152)); set(c2_16237, NM(289), t17676, SITE(11153)); t17676; });
(void)({ const double t17678 = ({ double t17677 = ((0.075 * num(e_16271)) + 0.015); Jmax(t17677, (1.2 / num(m3_16241->v))); }); set(c2_16237, NM(290), Value(t17678), SITE(11154)); t17678; });
(void)({ const Value t17679 = c2_16237; invoke(t17679, NM(291), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17681 = ({ const Value t17680 = get(get(o_16242, NM(880), SITE(11156)), NM(348), SITE(11157)); !truthy(t17680) ? t17680 : Value(big4_16246); }); !truthy(t17681) ? t17681 : Value(!sits2_16272); }))) {
{
(void)({ const Value t17682 = c2_16237; invoke(t17682, NM(119), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17683 = c2_16237; ({ const Value t17684[] = {Value(((-0.4) * num(e_16271))), Value((0.6 * num(e_16271)))}; invoke(t17683, NM(326), SITE(11159), t17684, uint32_t(2)); }); });
(void)({ const Value t17685 = c2_16237; ({ const Value t17686[] = {Value((0.36 * num(e_16271))), Value((0.57 * num(e_16271)))}; invoke(t17685, NM(276), SITE(11160), t17686, uint32_t(2)); }); });
(void)({ const Value t17687 = get(get(o_16242, NM(880), SITE(11161)), NM(348), SITE(11162)); set(c2_16237, NM(289), t17687, SITE(11163)); t17687; });
(void)({ const double t17689 = ({ double t17688 = (0.03 * num(e_16271)); Jmax(t17688, (0.8 / num(m3_16241->v))); }); set(c2_16237, NM(290), Value(t17689), SITE(11164)); t17689; });
(void)({ const Value t17690 = c2_16237; invoke(t17690, NM(291), SITE(11165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17691 = TX(225); set(c2_16237, NM(325), t17691, SITE(11166)); t17691; });
}
}
if (truthy(({ const Value t17693 = ({ const Value t17692 = get(q2_16243, NM(302), SITE(11167)); !truthy(t17692) ? t17692 : get(o_16242, NM(986), SITE(11168)); }); !truthy(t17693) ? t17693 : Value(!truthy(get(o_16242, NM(880), SITE(11169)))); }))) {
{
(void)({ const Value t17694 = get(o_16242, NM(986), SITE(11170)); set(c2_16237, NM(27), t17694, SITE(11171)); t17694; });
(void)({ const Value t17695 = c2_16237; ({ const Value t17696[] = {get(q2_16243, NM(302), SITE(11172))}; invoke(t17695, NM(204), SITE(11173), t17696, uint32_t(1)); }); });
}
}
(void)({ const double t17697 = w_16244; set(c2_16237, NM(290), Value(t17697), SITE(11174)); t17697; });
if (truthy(({ const Value t17698 = get(q2_16243, NM(1059), SITE(11175)); !truthy(t17698) ? t17698 : Value(big4_16246); }))) {
(void)({ const Value t17699 = c2_16237; ({ const Value t17700[] = {get(q2_16243, NM(1059), SITE(11176))}; invoke(t17699, NM(291), SITE(11177), t17700, uint32_t(1)); }); });
}
if (truthy(get(q2_16243, NM(1018), SITE(11178)))) {
for (Walk t17701(get(q2_16243, NM(1018), SITE(11179))); t17701.next();) { const Value t17702 = listOf(t17701.now()); Value X_16274 = element(t17702, 0.0); Value Y_16275 = element(t17702, 1.0); Value R6_16276 = element(t17702, 2.0);
{
if (truthy(({ const Value t17703 = get(o_16242, NM(993), SITE(11180)); !truthy(t17703) ? t17703 : Value(less(Y_16275, Value((num(get(q2_16243, NM(227), SITE(11181))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17704 = c2_16237; invoke(t17704, NM(119), SITE(11182), nullptr, uint32_t(0)); });
(void)({ const Value t17705 = c2_16237; ({ const Value t17706[] = {X_16274, Y_16275, R6_16276, Value(0.0), Value(G.TAU19_1945)}; invoke(t17705, NM(275), SITE(11183), t17706, uint32_t(5)); }); });
(void)({ const Value t17707 = get(o_16242, NM(204), SITE(11184)); set(c2_16237, NM(27), t17707, SITE(11185)); t17707; });
(void)({ const Value t17708 = c2_16237; invoke(t17708, NM(204), SITE(11186), nullptr, uint32_t(0)); });
if (big4_16246) {
(void)({ const Value t17709 = c2_16237; invoke(t17709, NM(291), SITE(11187), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16243, NM(140), SITE(11188)))) {
{
(void)({ const Value t17710 = c2_16237; invoke(t17710, NM(35), SITE(11189), nullptr, uint32_t(0)); });
(void)({ const Value t17711 = c2_16237; ({ const Value t17712[] = {element(get(q2_16243, NM(124), SITE(11190)), 0.0), Value((num(element(get(q2_16243, NM(124), SITE(11191)), 1.0)) - dip2_16249))}; invoke(t17711, NM(187), SITE(11192), t17712, uint32_t(2)); }); });
(void)({ const Value t17713 = c2_16237; ({ const Value t17714[] = {Value(1.0), Value(long4_16250)}; invoke(t17713, NM(188), SITE(11193), t17714, uint32_t(2)); }); });
(void)({ const Value t17715 = c2_16237; ({ const Value t17716[] = {Value(turn8_16251)}; invoke(t17715, NM(279), SITE(11194), t17716, uint32_t(1)); }); });
(void)({ const Value t17719 = ({ const Value t17718 = get(o_16242, NM(255), SITE(11195)); truthy(t17718) ? t17718 : (truthy(get(q2_16243, NM(65), SITE(11199))) ? ({ const Value t17717 = get(o_16242, NM(986), SITE(11196)); truthy(t17717) ? t17717 : get(o_16242, NM(204), SITE(11197)); }) : get(o_16242, NM(204), SITE(11198))); }); set(c2_16237, NM(27), t17719, SITE(11200)); t17719; });
(void)({ const Value t17720 = c2_16237; ({ const Value t17721[] = {get(q2_16243, NM(140), SITE(11201))}; invoke(t17720, NM(204), SITE(11202), t17721, uint32_t(1)); }); });
if (truthy(({ const bool t17722 = big4_16246; !t17722 ? Value(t17722) : element(G.FACE3_1956, name_16238); }))) {
{
const Value t17723 = listOf(element(G.FACE3_1956, name_16238)); Value f3_16277 = element(t17723, 0.0); Value X_16278 = element(t17723, 1.0); Value Y_16279 = element(t17723, 2.0); Value R6_16280 = element(t17723, 3.0);
(void)({ const Value t17724 = TX(1067); set(c2_16237, NM(27), t17724, SITE(11203)); t17724; });
(void)({ const Value t17725 = c2_16237; ({ const Value t17726[] = {({ const Value t17728 = f3_16277; Value t17727 = get(t17728, NM(124), SITE(11204)); if (!truthy(t17727)) { t17727 = ({ const Value t17729[] = {get(f3_16277, NM(550), SITE(11206))}; call(G.P7_1947, undefined, t17729, uint32_t(1)); }); set(t17728, NM(124), t17727, SITE(11205)); } t17727; })}; invoke(t17725, NM(204), SITE(11207), t17726, uint32_t(1)); }); });
(void)({ const Value t17730 = c2_16237; invoke(t17730, NM(119), SITE(11208), nullptr, uint32_t(0)); });
(void)({ const Value t17731 = c2_16237; ({ const Value t17732[] = {X_16278, Y_16279, R6_16280, Value(0.0), Value(G.TAU19_1945)}; invoke(t17731, NM(275), SITE(11209), t17732, uint32_t(5)); }); });
(void)({ const Value t17733 = TX(1068); set(c2_16237, NM(27), t17733, SITE(11210)); t17733; });
(void)({ const Value t17734 = c2_16237; invoke(t17734, NM(204), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16243, NM(1012), SITE(11212)))) {
{
(void)({ const double t17735 = Jmax(0.075, (1.5 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17735), SITE(11213)); t17735; });
(void)({ const Value t17737 = ({ const Value t17736 = get(o_16242, NM(1012), SITE(11214)); truthy(t17736) ? t17736 : get(o_16242, NM(49), SITE(11215)); }); set(c2_16237, NM(289), t17737, SITE(11216)); t17737; });
(void)({ const Value t17738 = c2_16237; ({ const Value t17739[] = {get(q2_16243, NM(1012), SITE(11217))}; invoke(t17738, NM(291), SITE(11218), t17739, uint32_t(1)); }); });
}
}
if (truthy(see3_16252)) {
(void)({ const Value t17740[] = {c2_16237, see3_16252, m3_16241->v, o_16242}; call(G.eye3_1958, undefined, t17740, uint32_t(4)); });
}
if (truthy(get(q2_16243, NM(996), SITE(11219)))) {
{
(void)({ const double t17741 = Jmax(w_16244, 0.03); set(c2_16237, NM(290), Value(t17741), SITE(11220)); t17741; });
(void)({ const Value t17743 = ({ const Value t17742 = get(o_16242, NM(1012), SITE(11221)); truthy(t17742) ? t17742 : get(o_16242, NM(49), SITE(11222)); }); set(c2_16237, NM(289), t17743, SITE(11223)); t17743; });
(void)({ const Value t17744 = c2_16237; ({ const Value t17745[] = {get(q2_16243, NM(996), SITE(11224))}; invoke(t17744, NM(291), SITE(11225), t17745, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17746 = get(q2_16243, NM(1010), SITE(11226)); !truthy(t17746) ? t17746 : get(o_16242, NM(1010), SITE(11227)); }))) {
{
(void)({ const Value t17747 = get(o_16242, NM(1010), SITE(11228)); set(c2_16237, NM(27), t17747, SITE(11229)); t17747; });
(void)({ const Value t17748 = c2_16237; invoke(t17748, NM(119), SITE(11230), nullptr, uint32_t(0)); });
(void)({ const Value t17749 = c2_16237; ({ const Value t17750[] = {element(get(q2_16243, NM(1010), SITE(11231)), 0.0), element(get(q2_16243, NM(1010), SITE(11232)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16241->v)))), Value(0.0), Value(G.TAU19_1945)}; invoke(t17749, NM(275), SITE(11233), t17750, uint32_t(5)); }); });
(void)({ const Value t17751 = c2_16237; invoke(t17751, NM(204), SITE(11234), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16242, NM(880), SITE(11235)))) {
{
const Value t17756 = listOf(({ const Value t17753 = q2_16243; Value t17752 = get(t17753, NM(1060), SITE(11236)); if (!truthy(t17752)) { t17752 = ({ const Value t17754[] = {({ const Value t17755 = get(q2_16243, NM(1061), SITE(11238)); truthy(t17755) ? t17755 : TX(2); })}; call(G.dome_1950, undefined, t17754, uint32_t(1)); }); set(t17753, NM(1060), t17752, SITE(11237)); } t17752; })); Value X_16281 = element(t17756, 0.0); Value Y_16282 = element(t17756, 1.0); Value R6_16283 = element(t17756, 2.0);
(void)({ const Value t17757 = c2_16237; invoke(t17757, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16237; ({ const Value t17759[] = {X_16281, Y_16282, R6_16283, Value(0.0), Value(G.TAU19_1945)}; invoke(t17758, NM(275), SITE(11240), t17759, uint32_t(5)); }); });
(void)({ const Value t17760 = TX(973); set(c2_16237, NM(27), t17760, SITE(11241)); t17760; });
(void)({ const Value t17761 = c2_16237; invoke(t17761, NM(204), SITE(11242), nullptr, uint32_t(0)); });
(void)({ const Value t17762 = TX(782); set(c2_16237, NM(289), t17762, SITE(11243)); t17762; });
(void)({ const double t17763 = Jmax(0.011, (0.8 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17763), SITE(11244)); t17763; });
(void)({ const Value t17764 = c2_16237; invoke(t17764, NM(291), SITE(11245), nullptr, uint32_t(0)); });
if (big4_16246) {
{
(void)({ const Value t17765 = c2_16237; invoke(t17765, NM(119), SITE(11246), nullptr, uint32_t(0)); });
(void)({ const Value t17766 = c2_16237; ({ const Value t17767[] = {X_16281, Y_16282, Value((num(R6_16283) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17766, NM(275), SITE(11247), t17767, uint32_t(5)); }); });
(void)({ const Value t17768 = TX(783); set(c2_16237, NM(289), t17768, SITE(11248)); t17768; });
(void)({ const double t17769 = Jmax(0.014, (0.9 / num(m3_16241->v))); set(c2_16237, NM(290), Value(t17769), SITE(11249)); t17769; });
(void)({ const Value t17770 = c2_16237; invoke(t17770, NM(291), SITE(11250), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17771 = c2_16237; invoke(t17771, NM(40), SITE(11251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16242, NM(991), SITE(11252)))) {
(void)({ const Value t17772 = c2_16237; invoke(t17772, NM(40), SITE(11253), nullptr, uint32_t(0)); });
}
(void)({ const Value t17773 = c2_16237; invoke(t17773, NM(40), SITE(11254), nullptr, uint32_t(0)); });
return undefined;
}
Value w1145(const Call& c) { (void)c;  return Value(f1145(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 60487
Value w1146(const Call& c) { (void)c;     Value l_16253 = c[0]; 
return element(l_16253, 1.0);
}
// function 61691
Value w1188(const Call& c) { (void)c;      
return Value(array());
}
// function 61751
Value w1194(const Call& c) { (void)c;     Value v_16622 = c[0]; 
return Value((num(v_16622) * 0.8));
}
// function 63342
Value w1291(const Call& c) { (void)c;   const Value x_17145 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value q2_17146 = c.fn->held_()[2]; const Value css12_17099 = c.fn->held_()[3]; const Value mixc18_17100 = c.fn->held_()[4]; const Value n3_17110 = c.fn->held_()[5]; const Value c2_17097 = c.fn->held_()[6]; const Value look7_17107 = c.fn->held_()[7]; const Value K2_17095 = c.fn->held_()[8];  Value B14_17147 = c[0]; 
Value m3_17148 = get(B14_17147, NM(302), SITE(12556));
(void)({ const Value t19721 = B14_17147; ({ const Value t19722[] = {Value((num(x_17145) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19723[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17108, undefined, t19723, uint32_t(1)); })}; invoke(t19721, NM(120), SITE(12557), t19722, uint32_t(5)); }); });
(void)({ const Value t19724 = B14_17147; ({ const Value t19725[] = {listed({listed({listed({x_17145, Value(4.3)}), listed({add(x_17145, Value((truthy(q2_17146) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17148)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19724, NM(210), SITE(12558), t19725, uint32_t(4)); }); });
Value xl_17149 = add(x_17145, Value((truthy(q2_17146) ? 0.75 : (-0.75)))); Value X_17150 = ({ const Value t19726 = B14_17147; ({ const Value t19727[] = {xl_17149}; invoke(t19726, NM(477), SITE(12559), t19727, uint32_t(1)); }); }); Value Y_17151 = ({ const Value t19728 = B14_17147; ({ const Value t19729[] = {Value(4.42), xl_17149}; invoke(t19728, NM(560), SITE(12560), t19729, uint32_t(2)); }); });
(void)({ const Value t19733 = ({ const Value t19730[] = {({ const Value t19731[] = {({ const Value t19732[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17108, undefined, t19732, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17110}; call(mixc18_17100, undefined, t19731, uint32_t(3)); })}; call(css12_17099, undefined, t19730, uint32_t(1)); }); set(c2_17097, NM(27), t19733, SITE(12561)); t19733; });
(void)({ const Value t19734 = c2_17097; ({ const Value t19735[] = {Value((num(X_17150) - (0.24 * num(m3_17148)))), Y_17151, Value((0.48 * num(m3_17148))), Value((0.1 * num(m3_17148)))}; invoke(t19734, NM(46), SITE(12562), t19735, uint32_t(4)); }); });
if (less(n3_17110, Value(0.01), 1)) {
{
Value g_17152 = ({ const Value t19736 = c2_17097; ({ const Value t19737[] = {X_17150, Y_17151, Value(0.0), X_17150, Y_17151, Value((3.0 * num(m3_17148)))}; invoke(t19736, NM(44), SITE(12563), t19737, uint32_t(6)); }); });
(void)({ const Value t19738 = g_17152; ({ const Value t19739[] = {Value(0.0), ({ const Value t19740[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17110)))}; call(css12_17099, undefined, t19740, uint32_t(2)); })}; invoke(t19738, NM(45), SITE(12564), t19739, uint32_t(2)); }); });
(void)({ const Value t19741 = g_17152; ({ const Value t19742[] = {Value(1.0), ({ const Value t19743[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17099, undefined, t19743, uint32_t(2)); })}; invoke(t19741, NM(45), SITE(12565), t19742, uint32_t(2)); }); });
(void)({ const Value t19744 = g_17152; set(c2_17097, NM(27), t19744, SITE(12566)); t19744; });
(void)({ const Value t19745 = c2_17097; ({ const Value t19746[] = {Value((num(X_17150) - (3.0 * num(m3_17148)))), Value((num(Y_17151) - (3.0 * num(m3_17148)))), Value((6.0 * num(m3_17148))), Value((6.0 * num(m3_17148)))}; invoke(t19745, NM(46), SITE(12567), t19746, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19747 = q2_17146; !truthy(t19747) ? t19747 : get(look7_17107, NM(745), SITE(12568)); }))) {
(void)({ const Value t19748 = look7_17107; ({ const Value t19749[] = {K2_17095, B14_17147, P15_17108, x_17145}; invoke(t19748, NM(745), SITE(12569), t19749, uint32_t(4)); }); });
} else {
if (truthy(q2_17146)) {
{
(void)({ const Value t19750 = B14_17147; ({ const Value t19751[] = {listed({listed({Value((num(x_17145) - 0.06)), Value(3.2)}), listed({Value((num(x_17145) - 0.62)), Value(3.44)}), listed({Value((num(x_17145) - 0.62)), Value(2.94)})}), ({ const Value t19752[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17108, undefined, t19752, uint32_t(1)); })}; invoke(t19750, NM(581), SITE(12570), t19751, uint32_t(2)); }); });
(void)({ const Value t19753 = B14_17147; ({ const Value t19754[] = {Value((num(x_17145) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19755[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17108, undefined, t19755, uint32_t(1)); })}; invoke(t19753, NM(120), SITE(12571), t19754, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 63881
static Sleeper g1333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17338 = c.fn->held_()[0]; const Value i_17352 = c.fn->held_()[1]; const Value a2_17351 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20465 = S44_17338; ({ const Value t20466[] = {Value((num(i_17352) * 0.3))}; invoke(t20465, NM(1069), SITE(12907), t20466, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20467 = a2_17351; ({ const Value t20468[] = {Value(1.0), made(SHAPE(270), {Value((1.0 - (0.05 * num(i_17352))))})}; invoke(t20467, NM(143), SITE(12908), t20468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64025
static Sleeper g1355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17407 = c.fn->held_()[0]; const Value S44_17401 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20785 = a2_17407; ({ const Value t20786[] = {TX(1409), ({ const Value t20787 = S44_17401; ({ const Value t20788[] = {Value(8.0), Value(14.0)}; invoke(t20787, NM(126), SITE(13126), t20788, uint32_t(2)); }); })}; invoke(t20785, NM(1131), SITE(13127), t20786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20789 = a2_17407; ({ const Value t20790[] = {Value(1.0)}; invoke(t20789, NM(143), SITE(13128), t20790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64124
Value w1383(const Call& c) { (void)c;     Value q2_17453 = c[0]; 
return get(q2_17453, NM(1072), SITE(13271));
}
// function 64526
Value w1447(const Call& c) { (void)c;     Value a2_17585 = c[0]; 
return ({ const Value t21852 = a2_17585; ({ const Value t21853[] = {Value(1.0)}; invoke(t21852, NM(143), SITE(13864), t21853, uint32_t(1)); }); });
}
// function 64878
Value w1511(const Call& c) { (void)c;   const Value S44_17715 = c.fn->held_()[0];  Value a2_17717 = c[0]; Value i_17718 = c[1]; 
return ({ const Value t22692 = a2_17717; ({ const Value t22693[] = {({ Value t22694 = get(S44_17715, NM(7), SITE(14428)); add(t22694, Value((0.8 * (num(i_17718) - 1.0)))); }), get(S44_17715, NM(493), SITE(14429))}; invoke(t22692, NM(1127), SITE(14430), t22693, uint32_t(2)); }); });
}
// function 65117
static Sleeper g1549(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17796 = c[0]; 
Value o_17797 = ({ const Value t23234 = S44_17796; ({ const Value t23235[] = {TX(1131), TX(13)}; invoke(t23234, NM(1129), SITE(14757), t23235, uint32_t(2)); }); }); Value d_17798 = ({ const Value t23236 = S44_17796; ({ const Value t23237[] = {({ const Value t23238[] = {S44_17796}; call(G.breed_2154, undefined, t23238, uint32_t(1)); }), o_17797, made(SHAPE(273), {Value(false)})}; invoke(t23236, NM(1130), SITE(14758), t23237, uint32_t(3)); }); });
(void)({ const bool t23239 = true; set(d_17798, NM(735), Value(t23239), SITE(14759)); t23239; });
(void)({ const bool t23240 = true; set(d_17798, NM(1132), Value(t23240), SITE(14760)); t23240; });
(void)({ const Value t23241 = add(get(o_17797, NM(7), SITE(14761)), Value(5.0)); set(d_17798, NM(7), t23241, SITE(14762)); t23241; });
(void)({ const double t23242 = 1.0; set(d_17798, NM(370), Value(t23242), SITE(14763)); t23242; });
(void)({ const Value t23243 = TX(925); set(o_17797, NM(723), t23243, SITE(14764)); t23243; });
(void)({ const Value t23244 = S44_17796; ({ const Value t23245[] = {TX(1506), Value((-12.0)), o_17797}; invoke(t23244, NM(1113), SITE(14765), t23245, uint32_t(3)); }); });
{ Box* i_17799 = box(Value(0.0));
for (bool t23246 = false;; t23246 = true) { if (t23246) { i_17799 = box(i_17799->v); (i_17799->v = Value((num(i_17799->v) + 1.0)));
 } if (!less(i_17799->v, Value(4.0), 0)) break;
{
Value x_17800 = ({ Value t23250 = ({ Value t23247 = get(S44_17796, NM(7), SITE(14766)); add(t23247, Value((truthy(double(i32(num(i_17799->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23250, ({ const Value t23248 = S44_17796; ({ const Value t23249[] = {Value((-1.0)), Value(1.0)}; invoke(t23248, NM(126), SITE(14767), t23249, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23251 = S44_17796; ({ const Value t23252[] = {({ const Value t23253 = d_17798; ({ const Value t23254[] = {x_17800, Value((num(get(S44_17796, NM(493), SITE(14768))) - 0.1)), made(SHAPE(270), {Value(4.6)})}; invoke(t23253, NM(1127), SITE(14769), t23254, uint32_t(3)); }); }), ({ const Value t23255 = Value(function(w1550, "", 0, {S44_17796, o_17797, x_17800, Value(reinterpret_cast<uint64_t>(i_17799), 0)}, 0)); call(t23255, undefined, nullptr, uint32_t(0)); })}; invoke(t23251, NM(292), SITE(14770), t23252, uint32_t(2)); }); })});
(void)({ const Value t23256[] = {S44_17796, d_17798}; call(G.bark_2155, undefined, t23256, uint32_t(2)); });
(void)(co_await Each{({ const Value t23257 = o_17797; ({ const Value t23258[] = {TX(1494), Value(1.4)}; invoke(t23257, NM(1131), SITE(14771), t23258, uint32_t(2)); }); })});
}
} }
(void)({ const double t23259 = 0.0; set(o_17797, NM(723), Value(t23259), SITE(14772)); t23259; });
(void)(co_await Each{({ const Value t23260 = o_17797; ({ const Value t23261[] = {TX(1209), Value(2.0)}; invoke(t23260, NM(1131), SITE(14773), t23261, uint32_t(2)); }); })});
(void)({ const double t23263 = (({ Value t23262 = get(d_17798, NM(7), SITE(14774)); less(t23262, get(o_17797, NM(7), SITE(14775)), 1); }) ? 1.0 : (-1.0)); set(o_17797, NM(370), Value(t23263), SITE(14776)); t23263; });
(void)(co_await Each{({ const Value t23264 = o_17797; ({ const Value t23265[] = {TX(1235), Value(2.0), made(SHAPE(181), {TX(1123)})}; invoke(t23264, NM(1131), SITE(14777), t23265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23266 = d_17798; ({ const Value t23267[] = {({ Value t23268 = get(o_17797, NM(7), SITE(14778)); add(t23268, Value((num(get(o_17797, NM(370), SITE(14779))) * 0.6))); }), Value((num(get(S44_17796, NM(493), SITE(14780))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t23266, NM(1127), SITE(14781), t23267, uint32_t(3)); }); })});
(void)({ const double t23269 = 0.3; set(d_17798, NM(990), Value(t23269), SITE(14782)); t23269; });
(void)(co_await Each{({ const Value t23270 = o_17797; ({ const Value t23271[] = {TX(1235), Value(3.0)}; invoke(t23270, NM(1131), SITE(14783), t23271, uint32_t(2)); }); })});
(void)({ const double t23272 = 0.0; set(d_17798, NM(990), Value(t23272), SITE(14784)); t23272; });
(void)({ const bool t23274 = ({ const bool t23273 = false; set(d_17798, NM(1132), Value(t23273), SITE(14785)); t23273; }); set(d_17798, NM(735), Value(t23274), SITE(14786)); t23274; });
(void)({ const bool t23275 = true; set(d_17798, NM(1134), Value(t23275), SITE(14787)); t23275; });
(void)(co_await Each{({ const Value t23276 = o_17797; invoke(t23276, NM(143), SITE(14788), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65454
Value w1588(const Call& c) { (void)c;   const Value R6_17889 = c.fn->held_()[0];  Value a2_17901 = c[0]; Value i_17902 = c[1]; 
(void)({ const Value t24078 = (truthy(i_17902) ? Value((-num(get(get(R6_17889, NM(124), SITE(15347)), NM(103), SITE(15348))))) : get(get(R6_17889, NM(124), SITE(15349)), NM(103), SITE(15350))); set(a2_17901, NM(370), t24078, SITE(15351)); t24078; });
(void)({ const Value t24080 = ({ const Value t24079 = (truthy(i_17902) ? TX(925) : TX(1593)); set(a2_17901, NM(723), t24079, SITE(15352)); t24079; }); set(a2_17901, NM(361), t24080, SITE(15353)); t24080; });
return undefined;
}
// function 67214
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18406 = c[0]; 
Value a2_18407 = ({ const Value t27604 = S44_18406; ({ const Value t27605[] = {({ const Value t27606 = S44_18406; ({ const Value t27607[] = {TX(1135), TX(1119), TX(1342), TX(1126)}; invoke(t27606, NM(1128), SITE(17673), t27607, uint32_t(4)); }); }), ({ const Value t27608 = S44_18406; ({ const Value t27609[] = {TX(13), TX(9)}; invoke(t27608, NM(1128), SITE(17674), t27609, uint32_t(2)); }); })}; invoke(t27604, NM(1129), SITE(17675), t27605, uint32_t(2)); }); });
(void)({ const Value t27610 = ({ 0.0; undefined; }); set(a2_18407, NM(84), t27610, SITE(17676)); t27610; });
(void)(co_await Each{({ const Value t27611 = a2_18407; ({ const Value t27612[] = {get(S44_18406, NM(7), SITE(17677)), get(S44_18406, NM(493), SITE(17678)), G.slow2_2145}; invoke(t27611, NM(1127), SITE(17679), t27612, uint32_t(3)); }); })});
for (Walk t27613(listed({TX(1178), TX(1494), ({ const Value t27614 = S44_18406; ({ const Value t27615[] = {TX(1429), TX(1507)}; invoke(t27614, NM(1128), SITE(17680), t27615, uint32_t(2)); }); }), TX(1178)})); t27613.next();) { Value p_18408 = t27613.now();
(void)(co_await Each{({ const Value t27616 = a2_18407; ({ const Value t27617[] = {p_18408, ({ const Value t27618 = S44_18406; ({ const Value t27619[] = {Value(3.0), Value(4.5)}; invoke(t27618, NM(126), SITE(17681), t27619, uint32_t(2)); }); })}; invoke(t27616, NM(1131), SITE(17682), t27617, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27620 = S44_18406; ({ const Value t27621[] = {Value(0.5)}; invoke(t27620, NM(124), SITE(17683), t27621, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27622[] = {S44_18406, a2_18407, add(get(S44_18406, NM(7), SITE(17684)), Value(1.5)), Value(0.4)}; call(G.leap_7495, undefined, t27622, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27623[] = {S44_18406, a2_18407, ({ const Value t27624 = S44_18406; ({ const Value t27625[] = {Value(6.0), Value(14.0)}; invoke(t27624, NM(126), SITE(17685), t27625, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t27623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27626 = a2_18407; ({ const Value t27627[] = {Value(0.0), G.slow2_2145}; invoke(t27626, NM(143), SITE(17686), t27627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67609
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18528 = c[0]; Value car3_18529 = c[1]; Value i_18530 = c[2]; Value driver3_18531 = c[3]; 
(void)(co_await Each{({ const Value t28283 = S44_18528; ({ const Value t28284[] = {({ Value t28289 = ({ const Value t28285 = S44_18528; ({ const Value t28286[] = {Value(2.0), Value(9.0)}; invoke(t28285, NM(126), SITE(18134), t28286, uint32_t(2)); }); }); add(t28289, Value((num(i_18530) * num(({ const Value t28287 = S44_18528; ({ const Value t28288[] = {Value(4.0), Value(12.0)}; invoke(t28287, NM(126), SITE(18135), t28288, uint32_t(2)); }); }))))); })}; invoke(t28283, NM(1069), SITE(18136), t28284, uint32_t(1)); }); })});
Value a2_18532 = ({ const Value t28290 = car3_18529; ({ const Value t28291[] = {({ const Value t28292 = S44_18528; ({ const Value t28293[] = {TX(1342), TX(1119), TX(1165), TX(1399), TX(1168), TX(1399), TX(53), TX(1118)}; invoke(t28292, NM(1128), SITE(18137), t28293, uint32_t(8)); }); }), Value((0.5 + (num(i_18530) * 0.4)))}; invoke(t28290, NM(143), SITE(18138), t28291, uint32_t(2)); }); }); bool kid3_18533 = less(get(a2_18532, NM(152), SITE(18139)), Value(0.8), 0); Value z_18534 = ({ Value t28298 = get(car3_18529, NM(271), SITE(18140)); add(t28298, (less(get(car3_18529, NM(493), SITE(18143)), Value(18.0), 1) ? Value((-num(({ const Value t28294 = S44_18528; ({ const Value t28295[] = {Value(0.2), Value(0.8)}; invoke(t28294, NM(126), SITE(18141), t28295, uint32_t(2)); }); })))) : ({ const Value t28296 = S44_18528; ({ const Value t28297[] = {Value(0.2), Value(0.8)}; invoke(t28296, NM(126), SITE(18142), t28297, uint32_t(2)); }); }))); });
Value x_18535 = ({ Value t28301 = get(car3_18529, NM(7), SITE(18144)); add(t28301, ({ const Value t28299 = S44_18528; ({ const Value t28300[] = {Value((-3.5)), Value(3.5)}; invoke(t28299, NM(126), SITE(18145), t28300, uint32_t(2)); }); })); }); Value k_18536 = (kid3_18533 ? ({ const Value t28302 = S44_18528; ({ const Value t28303[] = {TX(1589), TX(1741), TX(1400), TX(1742), TX(1743), TX(625)}; invoke(t28302, NM(1128), SITE(18146), t28303, uint32_t(6)); }); }) : ({ const Value t28304 = S44_18528; ({ const Value t28305[] = {TX(1589), TX(498), TX(1178), TX(1210), TX(1071), TX(1744), TX(1663), TX(1122), TX(1742), TX(1745), TX(625)}; invoke(t28304, NM(1128), SITE(18147), t28305, uint32_t(11)); }); }));
if (equal(k_18536, TX(1589))) {
{
(void)(co_await Each{({ const Value t28306 = a2_18532; ({ const Value t28307[] = {({ const Value t28308 = S44_18528; ({ const Value t28309[] = {Value(10.0), Value(30.0)}; invoke(t28308, NM(126), SITE(18148), t28309, uint32_t(2)); }); })}; invoke(t28306, NM(636), SITE(18149), t28307, uint32_t(1)); }); })});
const Value t28311 = listOf(({ const Value t28310[] = {S44_18528}; call(G.snack_2159, undefined, t28310, uint32_t(1)); })); Value has10_18537 = element(t28311, 0.0); Value pose4_18538 = element(t28311, 1.0);
(void)({ const Value t28312 = has10_18537; set(a2_18532, NM(84), t28312, SITE(18150)); t28312; });
(void)(co_await Each{({ const Value t28313 = a2_18532; ({ const Value t28314[] = {x_18535, z_18534, Value(object())}; invoke(t28313, NM(1127), SITE(18151), t28314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28315 = a2_18532; ({ const Value t28316[] = {pose4_18538, ({ const Value t28317 = S44_18528; ({ const Value t28318[] = {Value(6.0), Value(18.0)}; invoke(t28317, NM(126), SITE(18152), t28318, uint32_t(2)); }); }), made(SHAPE(279), {({ const Value t28319 = S44_18528; ({ const Value t28320[] = {TX(809), TX(887), TX(865), TX(895)}; invoke(t28319, NM(1128), SITE(18153), t28320, uint32_t(4)); }); })})}; invoke(t28315, NM(1131), SITE(18154), t28316, uint32_t(3)); }); })});
(void)({ const Value t28321 = ({ 0.0; undefined; }); set(a2_18532, NM(84), t28321, SITE(18155)); t28321; });
}
} else {
if (equal(k_18536, TX(1741))) {
{
(void)(co_await Each{({ const Value t28322 = a2_18532; ({ const Value t28323[] = {x_18535, z_18534}; invoke(t28322, NM(1127), SITE(18156), t28323, uint32_t(2)); }); })});
{ double n3_18539 = 0.0;
for (; (n3_18539 < 4.0); (n3_18539 = (n3_18539 + 1.0))) {
{
(void)(co_await Each{({ const Value t28325 = a2_18532; ({ const Value t28326[] = {TX(1404), ({ const Value t28327 = S44_18528; ({ const Value t28328[] = {Value(1.5), Value(4.0)}; invoke(t28327, NM(126), SITE(18157), t28328, uint32_t(2)); }); })}; invoke(t28325, NM(1131), SITE(18158), t28326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329 = a2_18532; ({ const Value t28330[] = {add(x_18535, ({ const Value t28331 = S44_18528; ({ const Value t28332[] = {Value((-1.5)), Value(1.5)}; invoke(t28331, NM(126), SITE(18159), t28332, uint32_t(2)); }); })), z_18534, made(SHAPE(281), {({ const Value t28333 = S44_18528; ({ const Value t28334[] = {Value(0.5)}; invoke(t28333, NM(124), SITE(18160), t28334, uint32_t(1)); }); })})}; invoke(t28329, NM(1127), SITE(18161), t28330, uint32_t(3)); }); })});
if (truthy(({ const Value t28335 = S44_18528; ({ const Value t28336[] = {Value(0.2)}; invoke(t28335, NM(124), SITE(18162), t28336, uint32_t(1)); }); }))) {
(void)({ const Value t28337 = S44_18528; ({ const Value t28338[] = {TX(1412), Value((-20.0)), a2_18532}; invoke(t28337, NM(1113), SITE(18163), t28338, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18536, TX(1400))) {
{
(void)(co_await Each{({ const Value t28339 = a2_18532; ({ const Value t28340[] = {x_18535, z_18534}; invoke(t28339, NM(1127), SITE(18164), t28340, uint32_t(2)); }); })});
Value b_18540 = ({ const Value t28341 = S44_18528; ({ const Value t28342[] = {TX(1400), add(get(a2_18532, NM(7), SITE(18165)), Value(0.4)), z_18534}; invoke(t28341, NM(411), SITE(18166), t28342, uint32_t(3)); }); });
{ double n3_18541 = 0.0;
for (; (n3_18541 < 5.0); (n3_18541 = (n3_18541 + 1.0))) {
{
(void)({ const double t28344 = 0.0; set(b_18540, NM(145), Value(t28344), SITE(18167)); t28344; });
(void)({ const Value t28345 = S44_18528; ({ const Value t28346[] = {TX(1400), Value((-24.0)), b_18540}; invoke(t28345, NM(1113), SITE(18168), t28346, uint32_t(3)); }); });
Value to2_18542 = ({ Value t28349 = get(a2_18532, NM(7), SITE(18169)); add(t28349, ({ const Value t28347 = S44_18528; ({ const Value t28348[] = {Value((-2.0)), Value(2.0)}; invoke(t28347, NM(126), SITE(18170), t28348, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28350 = a2_18532; ({ const Value t28351[] = {TX(1212), Value(0.8)}; invoke(t28350, NM(1131), SITE(18171), t28351, uint32_t(2)); }); })});
(void)({ const Value t28352 = to2_18542; set(b_18540, NM(7), t28352, SITE(18172)); t28352; });
(void)(co_await Each{({ const Value t28353 = a2_18532; ({ const Value t28354[] = {Value((num(to2_18542) - 0.4)), z_18534, made(SHAPE(281), {Value(true)})}; invoke(t28353, NM(1127), SITE(18173), t28354, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28355 = true; set(b_18540, NM(1135), Value(t28355), SITE(18174)); t28355; });
}
} else {
if (equal(k_18536, TX(1742))) {
{
(void)(co_await Each{({ const Value t28356 = a2_18532; ({ const Value t28357[] = {TX(1154), Value(1.2)}; invoke(t28356, NM(1131), SITE(18175), t28357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28358 = a2_18532; ({ const Value t28359[] = {({ const Value t28360 = get(get(S44_18528, NM(1136), SITE(18176)), NM(1073), SITE(18177)); !t28360.none() ? t28360 : x_18535; }), get(G.Z_2151, NM(621), SITE(18178)), made(SHAPE(281), {Value(true)})}; invoke(t28358, NM(1127), SITE(18179), t28359, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28361 = a2_18532; ({ const Value t28362[] = {({ const Value t28363 = S44_18528; ({ const Value t28364[] = {Value(20.0), Value(45.0)}; invoke(t28363, NM(126), SITE(18180), t28364, uint32_t(2)); }); }), made(SHAPE(361), {Value(true)})}; invoke(t28361, NM(636), SITE(18181), t28362, uint32_t(2)); }); })});
}
} else {
if (equal(k_18536, TX(1743))) {
{
(void)(co_await Each{({ const Value t28365 = a2_18532; ({ const Value t28366[] = {x_18535, ((less(get(car3_18529, NM(493), SITE(18184)), Value(18.0), 1) && equal(get(get(S44_18528, NM(1136), SITE(18185)), NM(83), SITE(18186)), TX(55))) ? get(G.Z_2151, NM(496), SITE(18182)) : get(G.Z_2151, NM(1180), SITE(18183)))}; invoke(t28365, NM(1127), SITE(18187), t28366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28367 = a2_18532; ({ const Value t28368[] = {TX(1079), ({ const Value t28369 = S44_18528; ({ const Value t28370[] = {Value(12.0), Value(35.0)}; invoke(t28369, NM(126), SITE(18188), t28370, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28367, NM(1131), SITE(18189), t28368, uint32_t(3)); }); })});
}
} else {
if (equal(k_18536, TX(1210))) {
{
(void)(co_await Each{({ const Value t28371 = a2_18532; ({ const Value t28372[] = {add(element(get(S44_18528, NM(603), SITE(18190)), 0.0), Value(2.0)), add(get(G.Z_2151, NM(1180), SITE(18191)), Value(0.3))}; invoke(t28371, NM(1127), SITE(18192), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373[] = {S44_18528, a2_18532, ({ const Value t28374 = S44_18528; ({ const Value t28375[] = {Value(12.0), Value(26.0)}; invoke(t28374, NM(126), SITE(18193), t28375, uint32_t(2)); }); })}; call(G.smoker_7503, undefined, t28373, uint32_t(3)); })});
}
} else {
if (equal(k_18536, TX(1071))) {
{
(void)(co_await Each{({ const Value t28376 = a2_18532; ({ const Value t28377[] = {x_18535, z_18534}; invoke(t28376, NM(1127), SITE(18194), t28377, uint32_t(2)); }); })});
if (truthy(({ const Value t28380 = ({ const Value t28378 = S44_18528; ({ const Value t28379[] = {Value(0.5)}; invoke(t28378, NM(124), SITE(18195), t28379, uint32_t(1)); }); }); !truthy(t28380) ? t28380 : get(S44_18528, NM(1062), SITE(18196)); }))) {
{
(void)(co_await Each{({ const Value t28381 = a2_18532; ({ const Value t28382[] = {({ Value t28385 = get(get(S44_18528, NM(1062), SITE(18197)), NM(7), SITE(18198)); add(t28385, ({ const Value t28383 = S44_18528; ({ const Value t28384[] = {Value((-1.0)), Value(1.0)}; invoke(t28383, NM(126), SITE(18199), t28384, uint32_t(2)); }); })); }), Value((num(get(get(S44_18528, NM(1062), SITE(18200)), NM(493), SITE(18201))) - 1.8))}; invoke(t28381, NM(1127), SITE(18202), t28382, uint32_t(2)); }); })});
(void)({ const double t28388 = (truthy(({ const Value t28386 = S44_18528; ({ const Value t28387[] = {Value(0.5)}; invoke(t28386, NM(124), SITE(18203), t28387, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18532, NM(370), Value(t28388), SITE(18204)); t28388; });
}
}
(void)(co_await Each{({ const Value t28389 = a2_18532; ({ const Value t28390[] = {TX(1071), ({ const Value t28391 = S44_18528; ({ const Value t28392[] = {Value(2.0), Value(4.0)}; invoke(t28391, NM(126), SITE(18205), t28392, uint32_t(2)); }); }), made(SHAPE(181), {TX(1075)})}; invoke(t28389, NM(1131), SITE(18206), t28390, uint32_t(3)); }); })});
(void)({ const Value t28393 = S44_18528; ({ const Value t28394[] = {TX(1664), Value((-26.0)), a2_18532}; invoke(t28393, NM(1113), SITE(18207), t28394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28395 = a2_18532; ({ const Value t28396[] = {TX(1445), ({ const Value t28397 = S44_18528; ({ const Value t28398[] = {Value(2.0), Value(5.0)}; invoke(t28397, NM(126), SITE(18208), t28398, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28395, NM(1131), SITE(18209), t28396, uint32_t(3)); }); })});
}
} else {
if (equal(k_18536, TX(1744))) {
{
(void)(co_await Each{({ const Value t28399 = a2_18532; ({ const Value t28400[] = {Value((num(get(car3_18529, NM(158), SITE(18210))) - 0.5)), get(car3_18529, NM(271), SITE(18211))}; invoke(t28399, NM(1127), SITE(18212), t28400, uint32_t(2)); }); })});
(void)({ const double t28401 = 1.0; set(a2_18532, NM(370), Value(t28401), SITE(18213)); t28401; });
(void)(co_await Each{({ const Value t28402 = a2_18532; ({ const Value t28403[] = {TX(117), ({ const Value t28404 = S44_18528; ({ const Value t28405[] = {Value(4.0), Value(9.0)}; invoke(t28404, NM(126), SITE(18214), t28405, uint32_t(2)); }); })}; invoke(t28402, NM(1131), SITE(18215), t28403, uint32_t(2)); }); })});
Value c2_18543 = ({ const Value t28406 = S44_18528; ({ const Value t28407[] = {({ const Value t28408 = S44_18528; ({ const Value t28409[] = {TX(597), TX(178), TX(1746), TX(780)}; invoke(t28408, NM(1128), SITE(18216), t28409, uint32_t(4)); }); }), Value((num(get(car3_18529, NM(158), SITE(18217))) - 1.0)), Value((num(get(car3_18529, NM(271), SITE(18218))) - 0.1))}; invoke(t28406, NM(411), SITE(18219), t28407, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28410 = a2_18532; ({ const Value t28411[] = {TX(1209), Value(2.0)}; invoke(t28410, NM(1131), SITE(18220), t28411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28412 = a2_18532; ({ const Value t28413[] = {TX(1234), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t28412, NM(1131), SITE(18221), t28413, uint32_t(3)); }); })});
(void)({ const bool t28414 = true; set(c2_18543, NM(1135), Value(t28414), SITE(18222)); t28414; });
(void)(co_await Each{({ const Value t28415 = a2_18532; ({ const Value t28416[] = {TX(117), Value(2.5), made(SHAPE(272), {Value(1.0)})}; invoke(t28415, NM(1131), SITE(18223), t28416, uint32_t(3)); }); })});
(void)({ const Value t28417 = S44_18528; ({ const Value t28418[] = {TX(204), Value((-15.0)), a2_18532}; invoke(t28417, NM(1113), SITE(18224), t28418, uint32_t(3)); }); });
}
} else {
if (equal(k_18536, TX(1663))) {
{
(void)(co_await Each{({ const Value t28419 = a2_18532; ({ const Value t28420[] = {x_18535, z_18534}; invoke(t28419, NM(1127), SITE(18225), t28420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28421 = a2_18532; ({ const Value t28422[] = {TX(1381), ({ const Value t28423 = S44_18528; ({ const Value t28424[] = {Value(6.0), Value(14.0)}; invoke(t28423, NM(126), SITE(18226), t28424, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t28421, NM(1131), SITE(18227), t28422, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28425 = a2_18532; ({ const Value t28426[] = {TX(925), Value(2.0)}; invoke(t28425, NM(1131), SITE(18228), t28426, uint32_t(2)); }); })});
if (truthy(({ const Value t28427 = S44_18528; ({ const Value t28428[] = {Value(0.4)}; invoke(t28427, NM(124), SITE(18229), t28428, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28429 = a2_18532; ({ const Value t28430[] = {TX(1237), Value(2.5)}; invoke(t28429, NM(1131), SITE(18230), t28430, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18536, TX(1122))) {
{
(void)(co_await Each{({ const Value t28431 = a2_18532; ({ const Value t28432[] = {x_18535, z_18534}; invoke(t28431, NM(1127), SITE(18231), t28432, uint32_t(2)); }); })});
const Value t28434 = listOf(({ const Value t28433[] = {S44_18528}; call(G.snack_2159, undefined, t28433, uint32_t(1)); })); Value has10_18544 = element(t28434, 0.0); Value pose4_18545 = element(t28434, 1.0);
(void)(co_await Each{({ const Value t28435 = a2_18532; ({ const Value t28436[] = {pose4_18545, ({ const Value t28437 = S44_18528; ({ const Value t28438[] = {Value(10.0), Value(25.0)}; invoke(t28437, NM(126), SITE(18232), t28438, uint32_t(2)); }); }), made(SHAPE(181), {has10_18544})}; invoke(t28435, NM(1131), SITE(18233), t28436, uint32_t(3)); }); })});
}
} else {
if (equal(k_18536, TX(1745))) {
{
(void)(co_await Each{({ const Value t28439 = a2_18532; ({ const Value t28440[] = {x_18535, z_18534}; invoke(t28439, NM(1127), SITE(18234), t28440, uint32_t(2)); }); })});
for (Walk t28441(listed({({ const Value t28442 = S44_18528; ({ const Value t28443[] = {TX(691), TX(1489), TX(1494)}; invoke(t28442, NM(1128), SITE(18235), t28443, uint32_t(3)); }); }), TX(1178), TX(1507)})); t28441.next();) { Value p_18546 = t28441.now();
(void)(co_await Each{({ const Value t28444 = a2_18532; ({ const Value t28445[] = {p_18546, Value(3.3)}; invoke(t28444, NM(1131), SITE(18236), t28445, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28446 = equal(k_18536, TX(625)); !t28446 ? Value(t28446) : get(S44_18528, NM(1062), SITE(18237)); }))) {
{
(void)(co_await Each{({ const Value t28447 = a2_18532; ({ const Value t28448[] = {({ Value t28451 = get(get(S44_18528, NM(1062), SITE(18238)), NM(7), SITE(18239)); add(t28451, ({ const Value t28449 = S44_18528; ({ const Value t28450[] = {Value((-1.6)), Value(1.6)}; invoke(t28449, NM(126), SITE(18240), t28450, uint32_t(2)); }); })); }), ({ Value t28454 = get(get(S44_18528, NM(1062), SITE(18241)), NM(493), SITE(18242)); add(t28454, Value((truthy(({ const Value t28452 = S44_18528; ({ const Value t28453[] = {Value(0.5)}; invoke(t28452, NM(124), SITE(18243), t28453, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28447, NM(1127), SITE(18244), t28448, uint32_t(2)); }); })});
(void)({ const Value t28455 = a2_18532; ({ const Value t28456[] = {get(S44_18528, NM(1062), SITE(18245))}; invoke(t28455, NM(256), SITE(18246), t28456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28457 = a2_18532; ({ const Value t28458[] = {({ const Value t28459 = S44_18528; ({ const Value t28460[] = {TX(1209), TX(925), TX(1261), TX(1071)}; invoke(t28459, NM(1128), SITE(18247), t28460, uint32_t(4)); }); }), ({ const Value t28461 = S44_18528; ({ const Value t28462[] = {Value(2.0), Value(5.0)}; invoke(t28461, NM(126), SITE(18248), t28462, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t28457, NM(1131), SITE(18249), t28458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28463[] = {S44_18528, a2_18532, ({ const Value t28464 = S44_18528; ({ const Value t28465[] = {Value(3.0), Value(9.0)}; invoke(t28464, NM(126), SITE(18250), t28465, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t28463, uint32_t(3)); })});
}
} else {
if (equal(k_18536, TX(1178))) {
{
(void)(co_await Each{({ const Value t28466 = a2_18532; ({ const Value t28467[] = {x_18535, z_18534}; invoke(t28466, NM(1127), SITE(18251), t28467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28468 = a2_18532; ({ const Value t28469[] = {TX(1178), Value(3.4)}; invoke(t28468, NM(1131), SITE(18252), t28469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28470 = a2_18532; ({ const Value t28471[] = {TX(1507), Value(3.0)}; invoke(t28470, NM(1131), SITE(18253), t28471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28472[] = {S44_18528, a2_18532, ({ const Value t28473 = S44_18528; ({ const Value t28474[] = {Value(6.0), Value(20.0)}; invoke(t28473, NM(126), SITE(18254), t28474, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t28472, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28475 = a2_18532; ({ const Value t28476[] = {x_18535, z_18534}; invoke(t28475, NM(1127), SITE(18255), t28476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28477[] = {S44_18528, a2_18532, ({ const Value t28478 = S44_18528; ({ const Value t28479[] = {Value(12.0), Value(40.0)}; invoke(t28478, NM(126), SITE(18256), t28479, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t28477, uint32_t(3)); })});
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
}
}
}
}
(void)(co_await Each{({ const Value t28480 = car3_18529; ({ const Value t28481[] = {a2_18532, Value(0.5)}; invoke(t28480, NM(1138), SITE(18257), t28481, uint32_t(2)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68837
Value w1833(const Call& c) { (void)c;   const Value S44_18607 = c.fn->held_()[0];  Value a2_18614 = c[0]; Value i_18615 = c[1]; 
return listed({a2_18614, ({ Value t28817 = ({ Value t28816 = add(get(S44_18607, NM(7), SITE(18465)), Value(0.4)); add(t28816, ({ const Value t28814 = S44_18607; ({ const Value t28815[] = {Value(0.0), Value(2.4)}; invoke(t28814, NM(126), SITE(18466), t28815, uint32_t(2)); }); })); }); add(t28817, Value((num(i_18615) * 0.1))); })});
}
// function 68983
static Sleeper g1857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18661 = c[0]; 
Value r4_18662 = ({ const Value t29139 = S44_18661; ({ const Value t29140[] = {TX(1727), Value((num(element(get(S44_18661, NM(603), SITE(18685)), 0.0)) - 2.0)), get(S44_18661, NM(493), SITE(18686)), made(SHAPE(272), {Value(1.0)})}; invoke(t29139, NM(411), SITE(18687), t29140, uint32_t(4)); }); }); Value a2_18663 = ({ const Value t29141 = S44_18661; ({ const Value t29142[] = {TX(1131), TX(9)}; invoke(t29141, NM(1129), SITE(18688), t29142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29143 = S44_18661; ({ const Value t29144[] = {({ const Value t29145 = S44_18661; ({ const Value t29146[] = {r4_18662, Value((num(get(S44_18661, NM(7), SITE(18689))) - 0.6)), Value(1.4)}; invoke(t29145, NM(1175), SITE(18690), t29146, uint32_t(3)); }); }), ({ const Value t29147 = a2_18663; ({ const Value t29148[] = {add(get(S44_18661, NM(7), SITE(18691)), Value(0.4)), get(S44_18661, NM(493), SITE(18692))}; invoke(t29147, NM(1127), SITE(18693), t29148, uint32_t(2)); }); })}; invoke(t29143, NM(292), SITE(18694), t29144, uint32_t(2)); }); })});
(void)({ const double t29149 = (-1.0); set(a2_18663, NM(370), Value(t29149), SITE(18695)); t29149; });
(void)(co_await Each{({ const Value t29150 = a2_18663; ({ const Value t29151[] = {TX(1234), Value(1.6)}; invoke(t29150, NM(1131), SITE(18696), t29151, uint32_t(2)); }); })});
(void)({ const Value t29152 = TX(178); set(a2_18663, NM(84), t29152, SITE(18697)); t29152; });
(void)(co_await Each{({ const Value t29153 = a2_18663; ({ const Value t29154[] = {TX(117), Value(2.4)}; invoke(t29153, NM(1131), SITE(18698), t29154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29155 = a2_18663; ({ const Value t29156[] = {({ const Value t29157 = S44_18661; ({ const Value t29158[] = {TX(1261), TX(1413), TX(1364)}; invoke(t29157, NM(1128), SITE(18699), t29158, uint32_t(3)); }); }), Value(1.6)}; invoke(t29155, NM(1131), SITE(18700), t29156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29159 = S44_18661; ({ const Value t29160[] = {({ const Value t29161 = S44_18661; ({ const Value t29162[] = {r4_18662, Value((num(element(get(S44_18661, NM(603), SITE(18701)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29161, NM(1175), SITE(18702), t29162, uint32_t(3)); }); }), ({ const Value t29163 = a2_18663; ({ const Value t29164[] = {Value(1.0), made(SHAPE(277), {Value(true)})}; invoke(t29163, NM(143), SITE(18703), t29164, uint32_t(2)); }); })}; invoke(t29159, NM(292), SITE(18704), t29160, uint32_t(2)); }); })});
(void)({ const bool t29165 = true; set(r4_18662, NM(1135), Value(t29165), SITE(18705)); t29165; });
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72998
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19403 = c.fn->held_()[0]; const Value cx_19408 = c.fn->held_()[1]; const double ar_19425 = num(c.fn->held_()[2]); const double al_19424 = num(c.fn->held_()[3]); const Value ice_19420 = c.fn->held_()[4]; const Value s1_19418 = c.fn->held_()[5]; const Value s2_19419 = c.fn->held_()[6]; const Value k_19410 = c.fn->held_()[7]; const Value gone2_19421 = c.fn->held_()[8]; const Value ph_19406 = c.fn->held_()[9]; const Value wa_19409 = c.fn->held_()[10]; const Value top0_19426 = c.fn->held_()[11]; const double dome3_19427 = num(c.fn->held_()[12]); const Value thin4_19429 = c.fn->held_()[13]; const Value droop_19428 = c.fn->held_()[14]; const Value foot8_19411 = c.fn->held_()[15]; const double rain2_19430 = num(c.fn->held_()[16]); const double rx_19433 = num(c.fn->held_()[17]); const double rw_19434 = num(c.fn->held_()[18]);  Value X_19435 = c[0]; Value Y_19436 = c[1]; Value o_19437 = c[2]; 
(void)({ const Value t31062[] = {X_19435, Y_19436, o_19437}; call(body3_19403, undefined, t31062, uint32_t(3)); });
Value a2_19438 = G.A_2266; Value h4_19439 = G.H3_2267; Value q2_19440 = G.O_2268; Value v__19441 = G.F__2269;
double d_19442 = (num(X_19435) - num(cx_19408)); double D11_19443 = std::sqrt(((d_19442 * d_19442) + 0.0025)); double lee_19444 = (0.5 - (0.5 * std::tanh((d_19442 / 0.07)))); Value reach9_19445 = ({ const Value t31063[] = {Value(ar_19425), Value(al_19424), Value(lee_19444)}; call(G.mix3_265, undefined, t31063, uint32_t(3)); }); double side8_19446 = (D11_19443 / num(reach9_19445)); double soft9_19447 = (num(({ const Value t31064[] = {Y_19436, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31064, uint32_t(3)); })) * num(ice_19420));
if (((soft9_19447 > 0.0) && less(a2_19438, Value(0.0), 1))) {
{
Value v_19448 = ({ const Value t31065[] = {({ Value t31067 = add(Value((num(X_19435) * 1.5)), s1_19418); add(t31067, Value((0.1 * num(({ const Value t31066[] = {Value((num(X_19435) * 3.0)), Value((num(Y_19436) * 2.0))}; call(G.fb_2264, undefined, t31066, uint32_t(2)); }))))); }), add(Value((num(Y_19436) * 0.42)), s2_19419)}; call(G.fb_2264, undefined, t31065, uint32_t(2)); });
(void)(h4_19439 = ({ const Value t31068[] = {h4_19439, Value(({ double t31069 = ((0.5 * num(h4_19439)) + 0.1); (t31069 + (0.05 * num(v_19448))); })), Value((0.8 * soft9_19447))}; call(G.mix3_265, undefined, t31068, uint32_t(3)); }));
(void)(q2_19440 = ({ const Value t31070[] = {q2_19440, Value((0.1 + (0.22 * num(({ const Value t31071[] = {Value((0.4 - num(v_19448)))}; call(G.clamp4_264, undefined, t31071, uint32_t(1)); }))))), Value((0.55 * soft9_19447))}; call(G.mix3_265, undefined, t31070, uint32_t(3)); }));
(void)(a2_19438 = Value(({ Value t31073 = a2_19438; (num(t31073) * (1.0 - ((0.25 * soft9_19447) * num(({ const Value t31072[] = {Value((0.16 - num(v_19448))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31072, uint32_t(3)); }))))); })));
(void)(v__19441 = Value((num(v__19441) * (1.0 - (0.72 * soft9_19447)))));
(void)(a2_19438 = Value(({ Value t31075 = a2_19438; (num(t31075) * (1.0 - (num(ice_19420) * num(({ const Value t31074[] = {Y_19436, Value((num(k_19410) - 0.13)), add(k_19410, Value(0.01))}; call(G.ease_267, undefined, t31074, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19421, Value(0.0), 1)) {
(void)(a2_19438 = Value(({ Value t31079 = a2_19438; (num(t31079) * (1.0 - (num(gone2_19421) * num(({ const Value t31076[] = {Value(({ double t31078 = (1.12 - num(Y_19436)); (t31078 + (0.5 * num(({ const Value t31077[] = {add(Value((num(X_19435) * 0.8)), s1_19418), add(Value((num(Y_19436) * 0.8)), s2_19419)}; call(G.fb_2264, undefined, t31077, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31076, uint32_t(3)); }))))); })));
}
if (((less(ice_19420, Value(0.0), 1) && less(Y_19436, Value(0.5), 1)) && (side8_19446 < 1.4))) {
{
Value m3_19449 = ({ const Value t31080[] = {add(Value((num(X_19435) * 0.22)), s1_19418), Value(({ double t31081 = (num(Y_19436) * 0.5); (t31081 + (num(ph_19406) * 0.01)); }))}; call(G.fb_2264, undefined, t31080, uint32_t(2)); }); Value m22_19450 = ({ const Value t31082[] = {add(Value((num(X_19435) * 0.8)), s2_19419), add(Value((num(Y_19436) * 1.1)), s1_19418)}; call(G.fb_2264, undefined, t31082, uint32_t(2)); }); double up6_19451 = std::exp((-Jpow((d_19442 / (num(wa_19409) * 0.6)), 2.0))); double top3_19452 = ({ double t31087 = ({ double t31085 = ({ double t31084 = (num(top0_19426) - ((num(({ const Value t31083[] = {Value(0.05), Value(0.022), Value(lee_19444)}; call(G.mix3_265, undefined, t31083, uint32_t(3)); })) * side8_19446) * side8_19446)); (t31084 - (0.016 * num(m3_19449))); }); (t31085 + (0.012 * num(m22_19450))); }); (t31087 + ((dome3_19427 * up6_19451) * (0.7 + (0.9 * num(({ const Value t31086[] = {add(Value((num(X_19435) * 1.2)), s1_19418), Value((num(Y_19436) * 1.2))}; call(G.wo_2265, undefined, t31086, uint32_t(2)); })))))); }); double bell5_19453 = std::exp(({ double t31089 = (-Jmax(0.0, (D11_19443 - (num(wa_19409) * 0.62)))); (t31089 / num(({ const Value t31088[] = {Value(0.05), Value(0.1), Value(lee_19444)}; call(G.mix3_265, undefined, t31088, uint32_t(3)); }))); })); double thick_19454 = ({ Value t31090 = add(add(thin4_19429, Value((0.055 * (1.0 - Jmin(1.0, side8_19446))))), Value((0.16 * bell5_19453))); (num(t31090) * (1.0 - (0.35 * num(gone2_19421)))); }); double low9_19455 = ({ double t31092 = ({ double t31091 = ((top3_19452 - thick_19454) - ((num(droop_19428) * side8_19446) * lee_19444)); (t31091 + (0.034 * num(m22_19450))); }); (t31092 + (0.02 * num(m3_19449))); }); Value t_19456 = ({ const Value t31093[] = {Value(((num(Y_19436) - low9_19455) / Jmax(0.01, thick_19454)))}; call(G.clamp4_264, undefined, t31093, uint32_t(1)); });
Value fan2_19457 = ({ const Value t31094[] = {add(Value((d_19442 * 0.2)), s1_19418), add(Value((({ double t31095 = (num(t_19456) * 0.22); (t31095 + (0.1 * num(m3_19449))); }) * (1.0 + (0.4 * side8_19446)))), s2_19419)}; call(G.fb_2264, undefined, t31094, uint32_t(2)); }); Value fine2_19458 = ({ const Value t31096[] = {add(Value((d_19442 * 0.42)), s2_19419), add(Value(({ double t31097 = (num(t_19456) * 0.62); (t31097 + (0.08 * num(m22_19450))); })), s1_19418)}; call(G.fb_2264, undefined, t31096, uint32_t(2)); }); double rag_19459 = ({ double t31099 = ({ double t31098 = (side8_19446 + (0.34 * num(m3_19449))); (t31098 + (0.3 * num(fan2_19457))); }); (t31099 + (0.12 * num(m22_19450))); }); double e_19460 = (({ double t31109 = ({ double t31104 = ({ Value t31102 = ({ const Value t31100[] = {Y_19436, Value(((low9_19455 - 0.03) - (0.045 * side8_19446))), Value((low9_19455 + 0.06))}; call(G.ease_267, undefined, t31100, uint32_t(3)); }); (num(t31102) * (1.0 - num(({ const Value t31101[] = {Y_19436, Value((top3_19452 - 0.022)), Value((top3_19452 + 0.014))}; call(G.ease_267, undefined, t31101, uint32_t(3)); })))); }); (t31104 * (1.0 - num(({ const Value t31103[] = {Value(rag_19459), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31103, uint32_t(3)); })))); }); (t31109 * num(({ const Value t31105[] = {Value((1.02 + ({ double t31108 = ({ double t31106 = (0.7 * num(fan2_19457)); (t31106 + (0.55 * num(fine2_19458))); }); (t31108 * num(({ const Value t31107[] = {Value(side8_19446), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31107, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31105, uint32_t(1)); }))); }) * num(ice_19420));
if ((e_19460 > 0.004)) {
{
double e__19461 = ({ Value t31111 = ({ const Value t31110[] = {Value(e_19460), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31110, uint32_t(3)); }); (num(t31111) * (1.0 - ((0.55 * up6_19451) * num(a2_19438)))); }); double w_19462 = (e__19461 / ((e__19461 + (num(a2_19438) * (1.0 - e__19461))) + 0.001)); Value a0_19463 = a2_19438;
(void)(v__19441 = ({ const Value t31112[] = {v__19441, Value(0.3), ({ const Value t31113[] = {Value(e_19460), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31113, uint32_t(3)); })}; call(G.mix3_265, undefined, t31112, uint32_t(3)); }));
(void)(h4_19439 = ({ const Value t31114[] = {h4_19439, Value(({ double t31116 = ({ double t31115 = (0.26 + (0.07 * num(t_19456))); (t31115 + (0.018 * num(fan2_19457))); }); (t31116 + (0.005 * num(fine2_19458))); })), Value(w_19462)}; call(G.mix3_265, undefined, t31114, uint32_t(3)); }));
(void)(q2_19440 = ({ const Value t31117[] = {q2_19440, Value(({ double t31123 = ({ double t31121 = (({ double t31119 = (0.5 * (1.0 - (0.9 * num(a0_19463)))); (t31119 * (1.0 - num(({ const Value t31118[] = {t_19456, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31118, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19446)))); (t31121 + (0.26 * num(({ const Value t31120[] = {Value((0.35 - num(fan2_19457)))}; call(G.clamp4_264, undefined, t31120, uint32_t(1)); })))); }); (t31123 + (0.2 * num(({ const Value t31122[] = {Value((0.3 - num(fine2_19458)))}; call(G.clamp4_264, undefined, t31122, uint32_t(1)); })))); })), Value(w_19462)}; call(G.mix3_265, undefined, t31117, uint32_t(3)); }));
(void)(a2_19438 = Value((1.0 - ({ double t31126 = (1.0 - num(a2_19438)); (t31126 * (1.0 - ({ Value t31125 = ({ const Value t31124[] = {Value(e_19460)}; call(G.clamp4_264, undefined, t31124, uint32_t(1)); }); (num(t31125) * ((0.96 - (0.34 * Jmin(1.0, side8_19446))) - (0.28 * num(gone2_19421)))); }))); }))));
}
}
}
}
if ((less(Y_19436, add(foot8_19411, Value(0.05)), 0) && (rain2_19430 > 0.0))) {
{
double u_19464 = (({ double t31127 = (num(X_19435) - rx_19433); (t31127 + ((num(Y_19436) - num(foot8_19411)) * 0.5)); }) / rw_19434); Value st6_19465 = ({ const Value t31128[] = {add(Value(({ double t31129 = (num(X_19435) * 1.1); (t31129 + (num(Y_19436) * 0.55)); })), s1_19418), Value((num(Y_19436) * 0.05))}; call(G.fb_2264, undefined, t31128, uint32_t(2)); }); double v_19466 = ({ double t31134 = ({ double t31132 = (((std::exp((((-u_19464) * u_19464) * 1.3)) * num(({ const Value t31130[] = {Value((0.7 + (0.7 * num(st6_19465))))}; call(G.clamp4_264, undefined, t31130, uint32_t(1)); }))) * rain2_19430) * 0.78); (t31132 * num(({ const Value t31131[] = {Y_19436, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31131, uint32_t(3)); }))); }); (t31134 * (1.0 - num(({ const Value t31133[] = {Y_19436, Value((num(foot8_19411) - 0.02)), add(foot8_19411, Value(0.05))}; call(G.ease_267, undefined, t31133, uint32_t(3)); })))); });
if ((v_19466 > 0.003)) {
{
(void)(v__19441 = Value(({ Value t31136 = v__19441; (num(t31136) * (1.0 - ({ double t31135 = (v_19466 * (1.0 - num(a2_19438))); (t31135 / (1.0 - ((1.0 - num(a2_19438)) * (1.0 - v_19466)))); }))); })));
(void)(h4_19439 = ({ const Value t31137[] = {h4_19439, Value(0.2), Value((v_19466 * (1.0 - num(a2_19438))))}; call(G.mix3_265, undefined, t31137, uint32_t(3)); }));
(void)(q2_19440 = ({ const Value t31138[] = {q2_19440, Value(0.62), Value((v_19466 * (1.0 - num(a2_19438))))}; call(G.mix3_265, undefined, t31138, uint32_t(3)); }));
(void)(a2_19438 = Value((1.0 - ((1.0 - num(a2_19438)) * (1.0 - v_19466)))));
}
}
}
}
(void)(G.A_2266 = Value(({ Value t31141 = a2_19438; (num(t31141) * num(({ const Value t31139[] = {Value(0.62), Value(1.0), ({ const Value t31140[] = {Y_19436, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31140, uint32_t(3)); })}; call(G.mix3_265, undefined, t31139, uint32_t(3)); }))); })));
(void)(G.H3_2267 = h4_19439);
(void)(G.O_2268 = ({ const Value t31142[] = {q2_19440}; call(G.clamp4_264, undefined, t31142, uint32_t(1)); }));
(void)(G.F__2269 = v__19441);
return undefined;
}
// mean 73521
double f1975(double i_19672, double j_19673, double r__19625, Value Q6_19624) { Globals& G = *now_; 
double a3_19674 = Jmax(0.0, (i_19672 - r__19625)); double b_19675 = Jmin(G.GW_2292, ((i_19672 + r__19625) + 1.0)); double e_19676 = Jmax(0.0, (j_19673 - r__19625)); double g_19677 = Jmin(G.GH_2293, ((j_19673 + r__19625) + 1.0)); double W_2_19678 = (G.GW_2292 + 1.0);
return (num(({ double t31655 = ({ double t31654 = ({ Value t31653 = element(Q6_19624, ((g_19677 * W_2_19678) + b_19675)); (num(t31653) - num(element(Q6_19624, ((e_19676 * W_2_19678) + b_19675)))); }); (t31654 - num(element(Q6_19624, ((g_19677 * W_2_19678) + a3_19674)))); }); add(Value(t31655), element(Q6_19624, ((e_19676 * W_2_19678) + a3_19674))); })) / ((b_19675 - a3_19674) * (g_19677 - e_19676)));
}
// function 79106
Value w2089(const Call& c) { (void)c;   const Value c2_20539 = c.fn->held_()[0];  Value p_20724 = c[0]; Value i_20725 = c[1]; 
return ({ const Value t33597 = c2_20539; const Value t33598 = element(t33597, (truthy(i_20725) ? TX(257) : TX(258))); ({ const Value t33599[] = {element(p_20724, 0.0), Value((({ Value t33600 = element(p_20724, 1.0); (num(t33600) - num(element(p_20724, 2.0))); }) - 1.0))}; call(t33598, t33597, t33599, uint32_t(2)); }); });
}
// h4 79793
Value f2130(double e_21033, Value hash3_21018, Value m3_21027, Box* i_21028) { 
return ({ const Value t34102[] = {get(get(m3_21027, NM(648), SITE(21984)), NM(495), SITE(21985)), Value((1760.0 + e_21033)), i_21028->v}; call(hash3_21018, undefined, t34102, uint32_t(3)); });
}
// function 80001
Value w2173(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21266 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21267 = c[0]; 
return ({ Value t34460 = ({ const Value t34458[] = {q2_21267}; call(G.base_295, undefined, t34458, uint32_t(1)); }); add(t34460, Value(({ double t34459 = G.LANE_288; (t34459 * (num(l_21266->v) - 0.5)); }))); });
}
// function 80641
Value w2228(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21555 = c.fn->held_()[0];  Value u_21712 = c[0]; 
return ({ Arr* t35329 = array(1); spread(t35329, f2226((({ double t35332 = Jround(({ Value t35331 = ({ const Value t35330[] = {u_21712}; call(G.clamp4_264, undefined, t35330, uint32_t(1)); }); (num(t35331) * (G.TX_2585 - 1.0)); })); (t35332 * num(G.NV_2559)); }) * 3.0), Value(0.8), co__21555)); const Value t35329r = call(G.rgb7_2566, undefined, t35329->a, uint32_t(t35329->n)); keep(t35329); t35329r; });
}
// function 80716
Value w2241(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21525 = c.fn->held_()[0];  Value r4_21765 = c[0]; Value p_21766 = c[1]; 
return ({ const Value t35409[] = {L5_21525, get(L5_21525, NM(488), SITE(22544)), Value((num(r4_21765) * 0.97)), p_21766}; call(G.window__2595, undefined, t35409, uint32_t(4)); });
}
// finely 80758
Value f2244(Value T6_21772, Value into2_21773, double W9_21774, double H7_21775) { Globals& G = *now_; 
Value row9_21776 = ({ const Value t35420[] = {Value((G.TX_2585 * 3.0))}; construct(global(NM(205), SITE(22549)), t35420, uint32_t(1)); }); double S44_21778 = 8.0; double C7_21779 = (std::ceil((W9_21774 / S44_21778)) + 1.0); Value at19_21780 = Value(array()); Value a2_21781 = ({ const Value t35421[] = {Value((C7_21779 * 3.0))}; construct(global(NM(205), SITE(22550)), t35421, uint32_t(1)); });
{ double k_21787 = 0.0;
for (; (k_21787 < C7_21779); (k_21787 = (k_21787 + 1.0))) {
(void)({ const Value t35423 = at19_21780; ({ const Value t35424[] = {({ double t35427 = ({ double t35426 = (G.TX_2585 - 1.0); Jmin(t35426, ({ double t35425 = (((k_21787 * S44_21778) + 0.5) / W9_21774); (t35425 * (G.TX_2585 - 1.0)); })); }); f2245(t35427, G.TX_2585); })}; invoke(t35423, NM(2), SITE(22551), t35424, uint32_t(1)); }); });
} }
{ double y_21788 = 0.0;
for (; (y_21788 < H7_21775); (y_21788 = (y_21788 + 1.0))) {
{
const Value t35431 = listOf(({ double t35430 = ({ double t35429 = ((y_21788 + 0.5) / H7_21775); (t35429 * (G.TY_2586 - 1.0)); }); f2245(t35430, G.TY_2586); })); Value i_21789 = element(t35431, 0.0); Value p_21790 = element(t35431, 1.0); Value q2_21791 = element(t35431, 2.0); Value r4_21792 = element(t35431, 3.0); Value s2_21793 = element(t35431, 4.0); double o0_21794 = (({ double t35432 = Jmax(0.0, (num(i_21789) - 1.0)); (t35432 * G.TX_2585); }) * 4.0); double o1_21795 = ((num(i_21789) * G.TX_2585) * 4.0); double o2_21796 = (({ Value t35433 = add(i_21789, Value(1.0)); (num(t35433) * G.TX_2585); }) * 4.0); double o3_21797 = (({ double t35435 = ({ double t35434 = (G.TY_2586 - 1.0); Jmin(t35434, num(add(i_21789, Value(2.0)))); }); (t35435 * G.TX_2585); }) * 4.0);
{ double x_21800 = 0.0; double n3_21801 = 0.0;
for (; ({ double t35437 = x_21800; (t35437 < G.TX_2585); }); (x_21800 = (x_21800 + 1.0))) {
{ double e_21802 = 0.0;
for (; (e_21802 < 3.0); (e_21802 = (e_21802 + 1.0)), (n3_21801 = (n3_21801 + 1.0))) {
{
double j_21803 = ({ double t35439 = (x_21800 * 4.0); (t35439 + e_21802); });
(void)({ double t35444 = n3_21801; ({ const double t35443 = ({ double t35442 = ({ double t35441 = ({ double t35440 = (num(p_21790) * num(element(T6_21772, (o0_21794 + j_21803)))); (t35440 + (num(q2_21791) * num(element(T6_21772, (o1_21795 + j_21803))))); }); (t35441 + (num(r4_21792) * num(element(T6_21772, (o2_21796 + j_21803))))); }); (t35442 + (num(s2_21793) * num(element(T6_21772, (o3_21797 + j_21803))))); }); put(row9_21776, Value(t35444), Value(t35443)); t35443; }); });
}
} }
} }
{ double k_21804 = 0.0;
for (; (k_21804 < C7_21779); (k_21804 = (k_21804 + 1.0))) {
{
const Value t35446 = listOf(element(at19_21780, k_21804)); Value i2_21805 = element(t35446, 0.0); Value p2_21806 = element(t35446, 1.0); Value q3_21807 = element(t35446, 2.0); Value r5_21808 = element(t35446, 3.0); Value s3_21809 = element(t35446, 4.0); double b0_21810 = (Jmax(0.0, (num(i2_21805) - 1.0)) * 3.0); double b1_21811 = (num(i2_21805) * 3.0); double b2_21812 = (b1_21811 + 3.0); double b3_21813 = (({ double t35447 = (G.TX_2585 - 1.0); Jmin(t35447, num(add(i2_21805, Value(2.0)))); }) * 3.0);
{ double e_21814 = 0.0;
for (; (e_21814 < 3.0); (e_21814 = (e_21814 + 1.0))) {
(void)({ double t35454 = ({ double t35452 = (k_21804 * 3.0); (t35452 + e_21814); }); ({ const double t35453 = ({ double t35451 = ({ double t35450 = ({ double t35449 = (num(p2_21806) * num(element(row9_21776, (b0_21810 + e_21814)))); (t35449 + (num(q3_21807) * num(element(row9_21776, (b1_21811 + e_21814))))); }); (t35450 + (num(r5_21808) * num(element(row9_21776, (b2_21812 + e_21814))))); }); (t35451 + (num(s3_21809) * num(element(row9_21776, (b3_21813 + e_21814))))); }); put(a2_21781, Value(t35454), Value(t35453)); t35453; }); });
} }
}
} }
double o_21798 = ((y_21788 * W9_21774) * 4.0); double g_21799 = double(i32(double(u32(Jimul((y_21788 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_21815 = 0.0; double x_21816 = 0.0;
for (; (x_21816 < W9_21774); (k_21815 = (k_21815 + 1.0))) {
{
Value R6_21817 = element(a2_21781, (k_21815 * 3.0)); Value G22_21818 = element(a2_21781, ((k_21815 * 3.0) + 1.0)); Value B14_21819 = element(a2_21781, ((k_21815 * 3.0) + 2.0));
double dR_21820 = (({ Value t35456 = element(a2_21781, ((k_21815 * 3.0) + 3.0)); (num(t35456) - num(R6_21817)); }) / S44_21778); double dG_21821 = (({ Value t35457 = element(a2_21781, ((k_21815 * 3.0) + 4.0)); (num(t35457) - num(G22_21818)); }) / S44_21778); double dB_21822 = (({ Value t35458 = element(a2_21781, ((k_21815 * 3.0) + 5.0)); (num(t35458) - num(B14_21819)); }) / S44_21778);
{ double n3_21823 = Jmin(S44_21778, (W9_21774 - x_21816));
for (; (n3_21823 > 0.0); (n3_21823 = (n3_21823 - 1.0)), (x_21816 = (x_21816 + 1.0)), (void)(o_21798 = (o_21798 + 4.0))) {
{
(void)({ double t35463 = o_21798; ({ const double t35462 = (num(({ Value t35461 = R6_21817; add(t35461, ({ Value t35460 = G.GRAIN_271; element(t35460, g_21799); })); })) - 0.5); put(into2_21773, Value(t35463), Value(t35462)); t35462; }); });
(void)({ double t35467 = (o_21798 + 1.0); ({ const double t35466 = (num(({ Value t35465 = G22_21818; add(t35465, ({ Value t35464 = G.GRAIN_271; element(t35464, double(i32((g_21799 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21773, Value(t35467), Value(t35466)); t35466; }); });
(void)({ double t35471 = (o_21798 + 2.0); ({ const double t35470 = (num(({ Value t35469 = B14_21819; add(t35469, ({ Value t35468 = G.GRAIN_271; element(t35468, double(i32((g_21799 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_21773, Value(t35471), Value(t35470)); t35470; }); });
(void)({ const double t35472 = 255.0; put(into2_21773, Value((o_21798 + 3.0)), Value(t35472)); t35472; });
(void)(g_21799 = double(i32((g_21799 + 1.0)) & i32(8191.0)));
(void)(R6_21817 = add(R6_21817, Value(dR_21820)));
(void)(G22_21818 = add(G22_21818, Value(dG_21821)));
(void)(B14_21819 = add(B14_21819, Value(dB_21822)));
}
} }
}
} }
}
} }
return undefined;
}
// mist 81013
Value f2248(Value K2_21847, double n3_21848, Value z_21849, double a2_21850, Value Y_21851, double n__21852) { Globals& G = *now_; 
if ((!truthy(({ const Value t35538 = G.ROWS3_2615; ({ const Value t35539[] = {Value(n3_21848)}; invoke(t35538, NM(84), SITE(22618), t35539, uint32_t(1)); }); })) || (a2_21850 < 0.02))) {
return undefined;
}
const Value t35540 = K2_21847; needObject(t35540); Value c2_21853 = get(t35540, NM(186), SITE(22619)); Value box11_21854 = get(t35540, NM(476), SITE(22620)); Value right2_21855 = get(t35540, NM(595), SITE(22621)); Value s2_21856 = get(t35540, NM(103), SITE(22622)); Value f3_21857 = get(t35540, NM(116), SITE(22623)); Value dz_21858 = get(t35540, NM(587), SITE(22624)); Value world_21859 = get(t35540, NM(500), SITE(22625)); Value L5_21860 = get(t35540, NM(207), SITE(22626)); Value css12_21861 = get(t35540, NM(555), SITE(22627)); Value mixc18_21862 = get(t35540, NM(556), SITE(22628)); double m3_21863 = (num(f3_21857) / num(add(z_21849, dz_21858))); double w_21864 = (num(right2_21855) - num(get(box11_21854, NM(7), SITE(22629))));
double y02_21865 = 0.0; double lo_21866 = 0.0;
{ double i_21872 = 0.0;
for (; (i_21872 < n__21852); (i_21872 = (i_21872 + 1.0))) {
(void)(y02_21865 = ({ double t35542 = y02_21865; (t35542 + (num(element(Y_21851, i_21872)) / n__21852)); }));
} }
{ double i_21873 = 0.0;
for (; (i_21873 < n__21852); (i_21873 = (i_21873 + 1.0))) {
(void)(lo_21866 = ({ double t35545 = lo_21866; (t35545 + ((Jmax(0.0, ({ Value t35544 = element(Y_21851, i_21873); (num(t35544) - y02_21865); })) * 2.0) / n__21852)); }));
} }
(void)(y02_21865 = ({ double t35546 = y02_21865; (t35546 + lo_21866); }));
double N8_21867 = 16.0; double top3_21868 = (y02_21865 - (23.0 * (0.5 + (0.5 * m3_21863)))); double low9_21869 = (y02_21865 + 30.0); Value col_21870 = ({ const Value t35547[] = {({ const Value t35548[] = {get(L5_21860, NM(579), SITE(22630)), get(L5_21860, NM(57), SITE(22631)), Value((0.55 * (1.0 - num(({ const Value t35549[] = {get(L5_21860, NM(605), SITE(22632)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35549, uint32_t(3)); })))))}; call(mixc18_21862, undefined, t35548, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21860, NM(576), SITE(22633))))))}; call(mixc18_21862, undefined, t35547, uint32_t(3)); }); Value g_21871 = ({ const Value t35550 = c2_21853; ({ const Value t35551[] = {Value(0.0), Value(top3_21868), Value(0.0), Value(low9_21869)}; invoke(t35550, NM(301), SITE(22634), t35551, uint32_t(4)); }); });
for (Walk t35552(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35552.next();) { const Value t35553 = listOf(t35552.now()); Value u_21874 = element(t35553, 0.0); Value q2_21875 = element(t35553, 1.0);
(void)({ const Value t35554 = g_21871; ({ const Value t35555[] = {u_21874, ({ const Value t35556[] = {col_21870, Value((((0.5 * num(q2_21875)) * a2_21850) * ((n3_21848 == 4.0) ? 1.0 : ((n3_21848 == 6.0) ? 0.8 : 0.5))))}; call(css12_21861, undefined, t35556, uint32_t(2)); })}; invoke(t35554, NM(45), SITE(22635), t35555, uint32_t(2)); }); });
}
(void)({ const Value t35557 = g_21871; set(c2_21853, NM(27), t35557, SITE(22636)); t35557; });
for (Walk t35558(listed({Value(16.0), Value(10.0), Value(5.0)})); t35558.next();) { Value up6_21876 = t35558.now();
{
(void)({ const Value t35559 = c2_21853; invoke(t35559, NM(119), SITE(22637), nullptr, uint32_t(0)); });
{ double i_21878 = 0.0;
for (; (i_21878 <= N8_21867); (i_21878 = (i_21878 + 1.0))) {
{
Value X_21879 = add(s2_21856, Value(((((i_21878 / N8_21867) - 0.3) * w_21864) / m3_21863)));
(void)({ const Value t35561 = c2_21853; ({ const Value t35562[] = {({ Value t35563 = get(box11_21854, NM(7), SITE(22638)); add(t35563, Value(((w_21864 * i_21878) / N8_21867))); }), Value(({ double t35566 = y02_21865; (t35566 - ({ double t35565 = (num(up6_21876) * (0.5 + (0.5 * m3_21863))); (t35565 * (0.75 + (0.7 * num(({ const Value t35564[] = {get(world_21859, NM(492), SITE(22639)), Value((889.0 + n3_21848)), Value((num(X_21879) / (260.0 + (num(z_21849) * 0.4))))}; call(G.noise_269, undefined, t35564, uint32_t(3)); }))))); })); }))}; invoke(t35561, NM(276), SITE(22640), t35562, uint32_t(2)); }); });
}
} }
double y12_21877 = low9_21869;
(void)({ const Value t35567 = c2_21853; ({ const Value t35568[] = {right2_21855, Value(y12_21877)}; invoke(t35567, NM(276), SITE(22641), t35568, uint32_t(2)); }); });
(void)({ const Value t35569 = c2_21853; ({ const Value t35570[] = {get(box11_21854, NM(7), SITE(22642)), Value(y12_21877)}; invoke(t35569, NM(276), SITE(22643), t35570, uint32_t(2)); }); });
(void)({ const Value t35571 = c2_21853; invoke(t35571, NM(204), SITE(22644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 83041
Value f2306(double u0_22684, double u1_22685, double k2_22686, Box* c2_22019, Box* some2_22660, Value x02_22596, Box* SP_22122, Value Y2_22597, Box* land2_22037, double i0_22594, double dx_22593, Value z_22592, double M_2_22655, Value world_22021, double n3_22591, Value way4_22645, Value from4_22600, Box* PX_22055, Value z2_22608, Box* PY_22056, Value R6_22601, Box* f3_22040, Value R22_22610, double dx2_22609, double G22_22652, Box* carX_22050, Box* s2_22042, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* bot_22053) { if (missing(k2_22686)) k2_22686 = 0.0; 
(void)({ const Value t38037 = c2_22019->v; invoke(t38037, NM(119), SITE(24313), nullptr, uint32_t(0)); });
for (Walk t38038(some2_22660->v); t38038.next();) { const Value t38039 = listOf(t38038.now()); Value p_22687 = element(t38039, 0.0); Value q2_22688 = element(t38039, 1.0);
{
{ Value j_22690 = p_22687;
for (; less(j_22690, q2_22688, 2); (j_22690 = Value((num(j_22690) + 1.0)))) {
{
const Value t38042 = listOf((truthy(u0_22684) ? f2304(j_22690, u0_22684, i0_22594, dx_22593, way4_22645, from4_22600, world_22021, n3_22591, x02_22596, SP_22122, PX_22055, z2_22608, Y2_22597, PY_22056, R6_22601, land2_22037, f3_22040, z_22592, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049) : listed({add(x02_22596, Value(({ Value t38041 = j_22690; (num(t38041) * num(SP_22122->v)); }))), element(Y2_22597, j_22690)}))); Value x_22691 = element(t38042, 0.0); Value y_22692 = element(t38042, 1.0);
if (equal(j_22690, p_22687)) { (void)({ const Value t38043 = c2_22019->v; ({ const Value t38044[] = {x_22691, y_22692}; invoke(t38043, NM(326), SITE(24314), t38044, uint32_t(2)); }); });
 } else { (void)({ const Value t38045 = c2_22019->v; ({ const Value t38046[] = {x_22691, y_22692}; invoke(t38045, NM(276), SITE(24315), t38046, uint32_t(2)); }); });
 }
}
} }

(void)f2307(q2_22688, 1.0, false, k2_22686, u0_22684, x02_22596, SP_22122, Y2_22597, u1_22685, land2_22037, i0_22594, dx_22593, z_22592, M_2_22655, c2_22019, world_22021, n3_22591, way4_22645, from4_22600, PX_22055, z2_22608, PY_22056, R6_22601, f3_22040, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049, bot_22053);
{ Value j_22707 = q2_22688;
for (; less(j_22707, p_22687, 3); (j_22707 = Value((num(j_22707) - 1.0)))) {
(void)({ const Value t38048 = c2_22019->v; ({ Arr* t38049 = array(1); spread(t38049, f2305(j_22707, u1_22685, k2_22686, R6_22601, land2_22037, n3_22591, f3_22040, i0_22594, way4_22645, dx_22593, M_2_22655, world_22021, bot_22053, z_22592, from4_22600, x02_22596, SP_22122, PX_22055, z2_22608, Y2_22597, PY_22056, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049)); const Value t38049r = invoke(t38048, NM(276), SITE(24316), t38049->a, uint32_t(t38049->n)); keep(t38049); t38049r; }); });
} }
(void)f2307(p_22687, (-1.0), true, k2_22686, u0_22684, x02_22596, SP_22122, Y2_22597, u1_22685, land2_22037, i0_22594, dx_22593, z_22592, M_2_22655, c2_22019, world_22021, n3_22591, way4_22645, from4_22600, PX_22055, z2_22608, PY_22056, R6_22601, f3_22040, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049, bot_22053);
(void)({ const Value t38050 = c2_22019->v; invoke(t38050, NM(277), SITE(24317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83101
Value w2309(const Call& c) { (void)c;   const double lit8_22650 = num(c.fn->held_()[0]);  Value v2_22724 = c[0]; 
return Value((num(v2_22724) * lit8_22650));
}
// H7 83162
Value f2317(double q2_22781, Box* PY_22056, Box* land2_22037, Value z_22766, Value z2_22768, double u_22774, Box* yh_22052, Box* H0_22049, Box* f3_22040, Box* dz_22032) { Globals& G = *now_; 
return ({ const Value t38165[] = {Value(f2572(({ const Value t38166 = land2_22037->v; ({ const Value t38167[] = {Value(q2_22781), z_22766}; invoke(t38166, NM(81), SITE(24394), t38167, uint32_t(2)); }); }), z_22766, yh_22052, H0_22049, f3_22040, dz_22032)), Value(f2572(({ const Value t38168 = land2_22037->v; ({ const Value t38169[] = {Value(q2_22781), z2_22768}; invoke(t38168, NM(81), SITE(24395), t38169, uint32_t(2)); }); }), z2_22768, yh_22052, H0_22049, f3_22040, dz_22032)), Value(u_22774)}; call(G.mix3_265, undefined, t38165, uint32_t(3)); });
}
// lo 83222
Value f2325(double X_22823, Box* land2_22037, double n3_22807, Box* f3_22040, double dx2_22818) { 
return ({ Value t38304 = get(element(get(land2_22037->v, NM(855), SITE(24465)), (n3_22807 + 1.0)), NM(140), SITE(24466)); element(t38304, ({ const Value t38302 = land2_22037->v; ({ const Value t38303[] = {Value((n3_22807 + 1.0)), f3_22040->v, Value(Jround((X_22823 / dx2_22818)))}; invoke(t38302, NM(1494), SITE(24467), t38303, uint32_t(3)); }); })); });
}
// T7 83435
Value f2339(double i_22965, Box* B14_22188, Box* Y_22187, Value RIM3_22191, Value cap6_22962, Box* RG_22033, Box* ra_22072, Box* rb_22073, Value world_22021, double n3_22950, double i0_22953) { Globals& G = *now_; 
return ({ Value t38620 = ({ const Value t38608[] = {element(B14_22188->v, i_22965), element(Y_22187->v, i_22965), ({ const Value t38609[] = {element(RIM3_22191, i_22965), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38609, uint32_t(3)); })}; call(G.mix3_265, undefined, t38608, uint32_t(3)); }); add(t38620, Value(({ Value t38619 = ({ const Value t38610[] = {element(RIM3_22191, i_22965), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38610, uint32_t(3)); }); (num(t38619) * ({ Value t38618 = add(cap6_22962, Value(({ double t38616 = ({ Value t38611 = element(B14_22188->v, i_22965); (num(t38611) - num(element(Y_22187->v, i_22965))); }); (t38616 * num(({ Value t38615 = ({ const Value t38613 = ({ const Value t38612 = get(element(RG_22033->v, ra_22072->v), NM(1534), SITE(24586)); truthy(t38612) ? t38612 : get(element(RG_22033->v, rb_22073->v), NM(1534), SITE(24587)); }); truthy(t38613) ? t38613 : Value(0.16); }); add(t38615, Value((0.12 * num(({ const Value t38614[] = {get(world_22021, NM(492), SITE(24588)), Value((742.0 + n3_22950)), Value(((i0_22953 + i_22965) / 5.0))}; call(G.noise_269, undefined, t38614, uint32_t(3)); }))))); }))); }))); Jmin(num(t38618), ({ Value t38617 = element(B14_22188->v, i_22965); (num(t38617) - num(element(Y_22187->v, i_22965))); })); })); }))); });
}
// riverOf 83811
Value f2375(double X_23205, Value z_23206, Box* land2_22037) { 
return ({ const Value t39161 = ({ const Value t39160 = get(land2_22037->v, NM(1495), SITE(24887)); truthy(t39160) ? t39160 : Value(array()); }); ({ const Value t39162[] = {Value(function(w2376, "", 1, {Value(X_23205), z_23206, Value(reinterpret_cast<uint64_t>(land2_22037), 0)}, 2))}; invoke(t39161, NM(73), SITE(24888), t39162, uint32_t(1)); }); });
}
// folk4 84920
Value f2447(Value X_23791, Value z_23792, Value o_23793, Box* note2_22125, Box* c2_22019, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* WX_22078, Box* f3_22040, Box* dz_22032, Box* PY_22056, Value world_22021, Box* land2_22037, Box* tone3_22120, Box* L5_22077, Box* line10_22116, Box* airy2_22118, Box* time_22034, Box* carX_22050, Box* s2_22042, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* v_22029, Box* vel_22028, Box* k_22039, Box* H0_22049, Box* yh_22052, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
if (truthy(note2_22125->v)) {
return ({ ({ const Value t40873 = note2_22125->v; ({ const Value t40874[] = {listed({TX(2020), X_23791, z_23792, o_23793, get(c2_22019->v, NM(30), SITE(25904))})}; invoke(t40873, NM(2), SITE(25905), t40874, uint32_t(1)); }); }); undefined; });
}
Value x_23794 = f2571(X_23791, z_23792, carX_22050, s2_22042, f3_22040, dz_22032);
if ((less(x_23794, Value((num(get(box11_22020, NM(7), SITE(25906))) - 25.0)), 0) || less(x_23794, add(right2_22054->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t40877 = WX_22078->v; !truthy(t40877) ? t40877 : Value(!truthy((o_23793 = ({ const Value t40875 = WX_22078->v; ({ const Value t40876[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), X_23791, o_23793}; invoke(t40875, NM(1566), SITE(25907), t40876, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23795 = ({ double t40878 = (num(f3_22040->v) / num(add(z_23792, dz_22032->v))); (t40878 * num(get(G.FINE_1859, NM(302), SITE(25908)))); }); double y_23796 = ({ double t40883 = f2572((less(z_23792, Value(52.0), 0) ? ({ const Value t40879 = world_22021; ({ const Value t40880[] = {X_23791}; invoke(t40879, NM(42), SITE(25909), t40880, uint32_t(1)); }); }) : ({ const Value t40881 = land2_22037->v; ({ const Value t40882[] = {X_23791, z_23792}; invoke(t40881, NM(81), SITE(25910), t40882, uint32_t(2)); }); })), z_23792, yh_22052, H0_22049, f3_22040, dz_22032); (t40883 + (less(z_23792, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22077->v, NM(575), SITE(25911)), Value(0.05), 1)) {
{
(void)({ Value t40886 = c2_22019->v; ({ const Value t40885 = ({ const Value t40884[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22077->v, NM(575), SITE(25912)))))}; call(G.css2_2554, undefined, t40884, uint32_t(2)); }); set(t40886, NM(27), t40885, SITE(25913)); t40885; }); });
(void)({ const Value t40887 = c2_22019->v; invoke(t40887, NM(119), SITE(25914), nullptr, uint32_t(0)); });
(void)({ const Value t40888 = c2_22019->v; ({ const Value t40889[] = {x_23794, Value(y_23796), Value((0.35 * m3_23795)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40888, NM(324), SITE(25915), t40889, uint32_t(7)); }); });
(void)({ const Value t40890 = c2_22019->v; invoke(t40890, NM(204), SITE(25916), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t40891 = get(o_23793, NM(801), SITE(25917)); !truthy(t40891) ? t40891 : Value((m3_23795 > 3.0)); }))) {
{
Value T7_23799 = ({ const Value t40893 = ({ Value t40892 = G.SEAT3_2663; element(t40892, get(o_23793, NM(801), SITE(25918))); }); truthy(t40893) ? t40893 : get(G.SEAT3_2663, NM(974), SITE(25919)); }); Value k2_23800 = ({ const Value t40894 = get(o_23793, NM(152), SITE(25920)); truthy(t40894) ? t40894 : Value(1.0); });
(void)({ Value t40900 = c2_22019->v; ({ const Value t40899 = ({ const Value t40895[] = {({ const Value t40896[] = {f2592(z_23792, ({ const Value t40897 = L5_22077->v; ({ const Value t40898[] = {element(T7_23799, 0.0)}; invoke(t40897, NM(193), SITE(25921), t40898, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25922)), Value((0.3 * num(get(L5_22077->v, NM(65), SITE(25923)))))}; call(G.mixc3_2555, undefined, t40896, uint32_t(3)); })}; call(G.css2_2554, undefined, t40895, uint32_t(1)); }); set(t40900, NM(27), t40899, SITE(25924)); t40899; }); });
(void)({ Value t40903 = c2_22019->v; ({ const Value t40902 = ({ const Value t40901[] = {line10_22116->v, Value((0.6 * (1.0 - f2590(z_23792, st6_22022, here3_22047))))}; call(G.css2_2554, undefined, t40901, uint32_t(2)); }); set(t40903, NM(289), t40902, SITE(25925)); t40902; }); });
(void)({ const double t40904 = 0.8; set(c2_22019->v, NM(290), Value(t40904), SITE(25926)); t40904; });
(void)({ const Value t40905 = c2_22019->v; invoke(t40905, NM(119), SITE(25927), nullptr, uint32_t(0)); });
(void)({ const Value t40906 = c2_22019->v; ({ const Value t40907[] = {Value((num(x_23794) - ((num(element(T7_23799, 1.0)) * num(k2_23800)) * m3_23795))), Value((y_23796 - ((0.41 * num(k2_23800)) * m3_23795))), Value((((num(element(T7_23799, 1.0)) * 2.0) * num(k2_23800)) * m3_23795)), Value(((0.41 * num(k2_23800)) * m3_23795))}; invoke(t40906, NM(120), SITE(25928), t40907, uint32_t(4)); }); });
(void)({ const Value t40908 = c2_22019->v; invoke(t40908, NM(204), SITE(25929), nullptr, uint32_t(0)); });
(void)({ const Value t40909 = c2_22019->v; invoke(t40909, NM(291), SITE(25930), nullptr, uint32_t(0)); });
if (truthy(element(T7_23799, 2.0))) {
{
(void)({ const Value t40910 = c2_22019->v; invoke(t40910, NM(119), SITE(25931), nullptr, uint32_t(0)); });
(void)({ const Value t40911 = c2_22019->v; ({ const Value t40912[] = {Value((num(x_23794) - ((num(element(T7_23799, 1.0)) * num(k2_23800)) * m3_23795))), Value((y_23796 - ((0.2 * num(k2_23800)) * m3_23795)))}; invoke(t40911, NM(326), SITE(25932), t40912, uint32_t(2)); }); });
(void)({ const Value t40913 = c2_22019->v; ({ const Value t40914[] = {add(x_23794, Value(((num(element(T7_23799, 1.0)) * num(k2_23800)) * m3_23795))), Value((y_23796 - ((0.2 * num(k2_23800)) * m3_23795)))}; invoke(t40913, NM(276), SITE(25933), t40914, uint32_t(2)); }); });
(void)({ const Value t40915 = c2_22019->v; invoke(t40915, NM(291), SITE(25934), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t40923 = c2_22019->v; f1148(t40923, x_23794, Value(y_23796), Value(m3_23795), ({ Obj* t40916 = object(10); copyInto(t40916, o_23793); t40916->put(NM(1062), ({ const Value t40917[] = {o_23793}; call(G.own4_1962, undefined, t40917, uint32_t(1)); })); t40916->put(NM(502), time_22034->v); t40916->put(NM(460), f2448(({ const Value t40918 = get(o_23793, NM(460), SITE(25935)); truthy(t40918) ? t40918 : element(G.SHIRTS_2680, 0.0); }), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(258), f2448(({ const Value t40919 = get(o_23793, NM(258), SITE(25936)); truthy(t40919) ? t40919 : element(G.TROUSERS_2681, 0.0); }), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(283), f2448(get(o_23793, NM(283), SITE(25937)), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(469), f2448(get(o_23793, NM(469), SITE(25938)), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(284), f2448(({ const Value t40920 = get(o_23793, NM(284), SITE(25939)); truthy(t40920) ? t40920 : TX(374); }), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(510), f2448(({ const Value t40921 = get(o_23793, NM(510), SITE(25940)); truthy(t40921) ? t40921 : TX(1418); }), tone3_22120, z_23792, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40916->put(NM(49), ({ const Value t40922[] = {line10_22116->v, Value((0.7 * (1.0 - f2590(z_23792, st6_22022, here3_22047))))}; call(G.css2_2554, undefined, t40922, uint32_t(2)); })); Value{t40916}; })); });
(void)({ Value t40925; t40925 = ({ const Value t40926 = WX_22078->v; if (t40926.none()) goto L40924; ({ const Value t40927[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), x_23794, Value(y_23796), Value(m3_23795), o_23793}; invoke(t40926, NM(1567), SITE(25941), t40927, uint32_t(5)); }); }); L40924: t40925; });
return undefined;
}
Value w2447(const Call& c) { (void)c; Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22020 = c.fn->held_()[3]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22021 = c.fn->held_()[9]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22022 = c.fn->held_()[18]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2447(c[0], c[1], c[2], note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, WX_22078, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, line10_22116, airy2_22118, time_22034, carX_22050, s2_22042, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); }
// function 81927
Value w2573(const Call& c) { Globals& G = *now_; (void)c;     Value d_24648 = c[0]; 
return Value((num(d_24648) - ({ double t43070 = G.TAU35_2617; (t43070 * Jround((num(d_24648) / G.TAU35_2617))); })));
}
// near32 81937
Value f2585(Value key7_24667, Box* now4_22102, Box* RG_22033, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* doy_22066) { Globals& G = *now_; 
return ({ const Value t43095[] = {f2584(element(element(RG_22033->v, ra_22072->v), key7_24667), doy_22066), f2584(element(element(RG_22033->v, rb_22073->v), key7_24667), doy_22066), rt_22074->v}; call(G.mixc3_2555, undefined, t43095, uint32_t(3)); });
}
// function 85282
Value w2672(const Call& c) { (void)c;   const Value RR__22259 = c.fn->held_()[0]; const Value st6_22022 = c.fn->held_()[1]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2148(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), RR__22259);
}
// function 86548
Value w2696(const Call& c) { (void)c;   Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22296 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22295 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22284 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22283 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22285 = c.fn->held_()[6]; Box* T6_22281 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22088 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22022 = c.fn->held_()[10]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22020 = c.fn->held_()[19]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22021 = c.fn->held_()[21]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43669 = WX_22078->v; ({ const Value t43670[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), made(SHAPE(498), {myX_22296->v, carY_22295->v, me_22284->v, zMe_22283->v, len3_22038->v, laneZ2_22285, get(T6_22281->v, NM(117), SITE(27615)), Value(Jmax(num(lampK_22087->v), num(highK_22088->v)))})}; invoke(t43669, NM(149), SITE(27616), t43670, uint32_t(2)); }); });
}
// function 88348
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const double X_25468 = num(c.fn->held_()[0]);  Value q2_25469 = c[0]; 
return ({ const Value t44384 = ({ const bool t44381 = equal(get(q2_25469, NM(83), SITE(28155)), TX(616)); !t44381 ? Value(t44381) : ({ Value t44380 = G.ROOM3_2725; element(t44380, get(q2_25469, NM(478), SITE(28156))); }); }); !truthy(t44384) ? t44384 : Value(({ double t44383 = std::fabs((X_25468 - num(get(q2_25469, NM(103), SITE(28157))))); less(Value(t44383), add(({ Value t44382 = G.ROOM3_2725; element(t44382, get(q2_25469, NM(478), SITE(28158))); }), Value(8.0)), 0); })); });
}
// function 91747
Value w2845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26144 = c.fn->held_()[0]; const Value x02_26140 = c.fn->held_()[1]; const Value SP_26142 = c.fn->held_()[2]; const Value Y_26143 = c.fn->held_()[3]; const Value d_26151 = c.fn->held_()[4]; const Value sd_26147 = c.fn->held_()[5]; const Value i0_26138 = c.fn->held_()[6]; const double m3_26148 = num(c.fn->held_()[7]); const Value z_26137 = c.fn->held_()[8];  Value a2_26156 = c[0]; Value b_26157 = c[1]; 
{ Value e_26158 = a2_26156;
for (; less(e_26158, b_26157, 2); (e_26158 = Value((num(e_26158) + 1.0)))) {
(void)({ const Value t45727 = c2_26144; const Value t45728 = element(t45727, (equal(e_26158, a2_26156) ? TX(258) : TX(257))); ({ const Value t45729[] = {add(x02_26140, Value((num(e_26158) * num(SP_26142)))), Value(({ double t45733 = ({ Value t45732 = element(Y_26143, e_26158); (num(t45732) - (({ double t45731 = Jmin(1.0, (num(element(d_26151, e_26158)) * 5.0)); (t45731 * (3.0 + (7.0 * num(({ const Value t45730[] = {sd_26147, Value(1816.0), add(i0_26138, e_26158)}; call(G.hash_268, undefined, t45730, uint32_t(3)); }))))); }) * m3_26148)); }); (t45733 + (((Jmin(1.0, num(element(d_26151, e_26158))) * num(z_26137)) * 0.02) * m3_26148)); }))}; call(t45728, t45727, t45729, uint32_t(2)); }); });
} }
{ Value e_26159 = b_26157;
for (; less(e_26159, a2_26156, 3); (e_26159 = Value((num(e_26159) - 1.0)))) {
(void)({ const Value t45735 = c2_26144; ({ const Value t45736[] = {add(x02_26140, Value((num(e_26159) * num(SP_26142)))), ({ Value t45737 = element(Y_26143, e_26159); add(t45737, Value((((Jmin(1.0, (num(element(d_26151, e_26159)) * 2.2)) * num(z_26137)) * 0.085) * m3_26148))); })}; invoke(t45735, NM(276), SITE(28989), t45736, uint32_t(2)); }); });
} }
(void)({ const Value t45738 = c2_26144; invoke(t45738, NM(277), SITE(28990), nullptr, uint32_t(0)); });
return undefined;
}
// g 96987
double f2961(Value X_26919, Value K2_26895) { 
return ({ Value t47450 = ({ const Value t47446 = get(K2_26895, NM(500), SITE(30004)); ({ const Value t47447[] = {X_26919}; invoke(t47446, NM(42), SITE(30005), t47447, uint32_t(1)); }); }); (num(t47450) - num(({ const Value t47448 = get(K2_26895, NM(500), SITE(30006)); ({ const Value t47449[] = {get(K2_26895, NM(103), SITE(30007))}; invoke(t47448, NM(42), SITE(30008), t47449, uint32_t(1)); }); }))); });
}
// fire2 97757
Value f2979(Value K2_27010, Value P15_27011, double x_27012, double k_27013) { Globals& G = *now_; if (missing(k_27013)) k_27013 = 1.0; 
const Value t47631 = K2_27010; needObject(t47631); Value c2_27014 = get(t47631, NM(186), SITE(30082)); Value L5_27015 = get(t47631, NM(207), SITE(30083)); Value time_27016 = get(t47631, NM(502), SITE(30084)); double t_27017 = ((num(time_27016) * 7.0) + (x_27012 * 3.0));
{
double a2_27018 = ((0.14 + (0.3 * num(get(L5_27015, NM(65), SITE(30085))))) * (0.85 + (0.15 * std::sin(t_27017))));
(void)({ const Value t47632 = c2_27014; invoke(t47632, NM(35), SITE(30086), nullptr, uint32_t(0)); });
(void)({ const Value t47633 = c2_27014; ({ const Value t47634[] = {({ const Value t47635 = P15_27011; ({ const Value t47636[] = {Value(x_27012)}; invoke(t47635, NM(477), SITE(30087), t47636, uint32_t(1)); }); }), ({ const Value t47637 = P15_27011; ({ const Value t47638[] = {Value(0.05)}; invoke(t47637, NM(560), SITE(30088), t47638, uint32_t(1)); }); })}; invoke(t47633, NM(187), SITE(30089), t47634, uint32_t(2)); }); });
(void)({ const Value t47639 = c2_27014; ({ const Value t47640[] = {Value(1.0), Value(0.13)}; invoke(t47639, NM(188), SITE(30090), t47640, uint32_t(2)); }); });
(void)({ const Value t47641[] = {K2_27010, Value(0.0), Value(0.0), Value(((5.5 * k_27013) * num(get(P15_27011, NM(302), SITE(30091))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27018)}; call(G.glow2_2826, undefined, t47641, uint32_t(6)); });
(void)({ const Value t47642 = c2_27014; invoke(t47642, NM(40), SITE(30092), nullptr, uint32_t(0)); });
(void)({ const Value t47643[] = {K2_27010, ({ const Value t47644 = P15_27011; ({ const Value t47645[] = {Value(x_27012)}; invoke(t47644, NM(477), SITE(30093), t47645, uint32_t(1)); }); }), ({ const Value t47646 = P15_27011; ({ const Value t47647[] = {Value((0.9 * k_27013))}; invoke(t47646, NM(560), SITE(30094), t47647, uint32_t(1)); }); }), Value(((1.5 * k_27013) * num(get(P15_27011, NM(302), SITE(30095))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27018 * 0.8))}; call(G.glow2_2826, undefined, t47643, uint32_t(6)); });
}
(void)({ const Value t47648 = P15_27011; ({ const Value t47649[] = {listed({listed({listed({Value((x_27012 - (0.5 * k_27013))), Value(0.02)}), listed({Value((x_27012 + (0.4 * k_27013))), Value(0.2)})}), listed({listed({Value((x_27012 + (0.5 * k_27013))), Value(0.02)}), listed({Value((x_27012 - (0.35 * k_27013))), Value(0.2)})})}), ({ const Value t47650 = K2_27010; ({ const Value t47651[] = {({ const Value t47652 = K2_27010; ({ const Value t47653[] = {({ const Value t47654 = get(K2_27010, NM(207), SITE(30096)); ({ const Value t47655[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47654, NM(193), SITE(30097), t47655, uint32_t(1)); }); }), get(get(K2_27010, NM(207), SITE(30098)), NM(104), SITE(30099)), Value(0.2)}; invoke(t47652, NM(556), SITE(30100), t47653, uint32_t(3)); }); })}; invoke(t47650, NM(555), SITE(30101), t47651, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27011, NM(302), SITE(30102))))))}; invoke(t47648, NM(210), SITE(30103), t47649, uint32_t(3)); }); });
for (Walk t47656(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47656.next();) { const Value t47657 = listOf(t47656.now()); Value a2_27019 = element(t47657, 0.0); Value h4_27020 = element(t47657, 1.0); Value w_27021 = element(t47657, 2.0); Value col_27022 = element(t47657, 3.0);
{
double H7_27023 = ({ double t47658 = (num(h4_27020) * k_27013); (t47658 * (0.8 + (0.25 * std::sin((t_27017 + (num(a2_27019) * 30.0)))))); }); double W9_27024 = (num(w_27021) * k_27013);
(void)({ const Value t47659 = P15_27011; ({ const Value t47660[] = {listed({listed({Value((num(add(Value(x_27012), a2_27019)) - W9_27024)), Value(0.1)}), listed({Value((num(add(Value(x_27012), a2_27019)) - (W9_27024 * 0.7))), Value((H7_27023 * 0.5))}), listed({({ Value t47661 = add(Value(x_27012), a2_27019); add(t47661, Value((0.05 * std::sin(((t_27017 * 1.3) + (num(a2_27019) * 9.0)))))); }), Value((H7_27023 + 0.1))}), listed({add(add(Value(x_27012), a2_27019), Value((W9_27024 * 0.8))), Value((H7_27023 * 0.45))}), listed({add(add(Value(x_27012), a2_27019), Value(W9_27024)), Value(0.1)})}), ({ const Value t47662 = K2_27010; ({ const Value t47663[] = {col_27022, Value(0.9)}; invoke(t47662, NM(555), SITE(30104), t47663, uint32_t(2)); }); }), Value(false)}; invoke(t47659, NM(562), SITE(30105), t47660, uint32_t(3)); }); });
}
}
if (less(get(L5_27015, NM(65), SITE(30106)), Value(0.01), 1)) {
{ double j_27025 = 0.0;
for (; (j_27025 < 5.0); (j_27025 = (j_27025 + 1.0))) {
{
Value u_27026 = f417(time_27016, 0.5, j_27025, Value(5.0), undefined);
(void)({ const Value t47668 = ({ const Value t47665 = K2_27010; ({ const Value t47666[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47667 = ((1.0 - num(u_27026)) * 0.8); (t47667 * num(get(L5_27015, NM(65), SITE(30107)))); }))}; invoke(t47665, NM(555), SITE(30108), t47666, uint32_t(2)); }); }); set(c2_27014, NM(27), t47668, SITE(30109)); t47668; });
(void)({ const Value t47669 = c2_27014; ({ const Value t47670[] = {({ const Value t47671 = P15_27011; ({ const Value t47672[] = {Value((x_27012 + (0.3 * std::sin(({ double t47673 = (j_27025 * 5.0); (t47673 + (num(u_27026) * 4.0)); })))))}; invoke(t47671, NM(477), SITE(30110), t47672, uint32_t(1)); }); }), ({ const Value t47674 = P15_27011; ({ const Value t47675[] = {Value((0.5 + ((num(u_27026) * 2.4) * k_27013)))}; invoke(t47674, NM(560), SITE(30111), t47675, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47669, NM(46), SITE(30112), t47670, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 99661
Value w3034(const Call& c) { (void)c;   const Value c2_27420 = c.fn->held_()[0]; const Value PX_27424 = c.fn->held_()[1]; const Value PY_27425 = c.fn->held_()[2]; const Value world_27426 = c.fn->held_()[3];  const Value t48647 = listOf(c[0]); Value X_27467 = element(t48647, 0.0); Value z_27468 = element(t48647, 1.0); Value i_27469 = c[1]; 
return ({ const Value t48648 = c2_27420; const Value t48649 = element(t48648, (truthy(i_27469) ? TX(257) : TX(258))); ({ const Value t48650[] = {({ const Value t48651[] = {X_27467, z_27468}; call(PX_27424, undefined, t48651, uint32_t(2)); }), f3032(X_27467, z_27468, PY_27425, world_27426)}; call(t48649, t48648, t48650, uint32_t(2)); }); });
}
// function 100423
Value w3064(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0];  Value a2_27680 = c[0]; 
return listed({listed({Value((num(a2_27680) * num(w_27644))), Value(0.1)}), listed({Value((num(a2_27680) * num(w_27644))), Value(2.7)})});
}
// r4 101003
Value f3085(double n4_27813, double e_27814, Value o_27796) { Globals& G = *now_; if (missing(e_27814)) e_27814 = 0.0; 
return ({ const Value t49319[] = {get(o_27796, NM(492), SITE(31134)), Value(n4_27813), Value(e_27814)}; call(G.hash_268, undefined, t49319, uint32_t(3)); });
}
// function 101089
Value w3093(const Call& c) { (void)c;   const Value stacks2_27845 = c.fn->held_()[0]; const bool isles2_27844 = truthy(c.fn->held_()[1]);  Value q2_27862 = c[0]; 
return ({ const Value t49389 = (truthy(stacks2_27845) ? get(q2_27862, NM(1669), SITE(31177)) : (isles2_27844 ? get(q2_27862, NM(1408), SITE(31178)) : get(q2_27862, NM(1670), SITE(31179)))); truthy(t49389) ? t49389 : Value(0.0); });
}
// function 115139
Value w3384(const Call& c) { (void)c;   const Value W9_30548 = c.fn->held_()[0]; const Value now4_30549 = c.fn->held_()[1];  Value a2_30599 = c[0]; Value b_30600 = c[1]; 
return Value(({ const double t55585 = ({ double t55583 = f3383(element(b_30600, 2.0), W9_30548, now4_30549); (t55583 - f3383(element(a2_30599, 2.0), W9_30548, now4_30549)); }); truthy(t55585) ? t55585 : ({ Value t55584 = element(a2_30599, 0.0); (num(t55584) - num(element(b_30600, 0.0))); }); }));
}
// r4 117070
Value f3449(Value n3_31100, Value Q6_31079, double key7_31084, Box* i_31091) { Globals& G = *now_; 
return ({ const Value t56494[] = {add(get(Q6_31079, NM(492), SITE(35291)), Value(key7_31084)), add(Value(7320.0), n3_31100), i_31091->v}; call(G.hash_268, undefined, t56494, uint32_t(3)); });
}
Value w3449(const Call& c) { (void)c; const Value Q6_31079 = c.fn->held_()[0]; const double key7_31084 = num(c.fn->held_()[1]); Box* i_31091 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3449(c[0], Q6_31079, key7_31084, i_31091)); }
// cells4 117215
Value f3458(Value z_31160, Value G22_31161, Value f__31162, Value K2_31138, Value Q6_31139) { Globals& G = *now_; 
const Value t56710 = listOf(({ const Value t56709[] = {K2_31138, z_31160, G22_31161}; call(G.span3_3681, undefined, t56709, uint32_t(3)); })); Value x02_31163 = element(t56710, 0.0); Value x12_31164 = element(t56710, 1.0);
{ Box* i_31165 = box(Value(std::floor((num(x02_31163) / num(G22_31161)))));
for (bool t56711 = false;; t56711 = true) { if (t56711) { i_31165 = box(i_31165->v); (i_31165->v = Value((num(i_31165->v) + 1.0)));
 } if (!({ Value t56712 = i_31165->v; less(t56712, Value(std::ceil((num(x12_31164) / num(G22_31161)))), 2); })) break;
(void)({ const Value t56713[] = {i_31165->v, Value(function(w3459, "", 1, {Q6_31139, z_31160, Value(reinterpret_cast<uint64_t>(i_31165), 0)}, 2))}; call(f__31162, undefined, t56713, uint32_t(2)); });
} }
return undefined;
}
Value w3458(const Call& c) { (void)c; const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; return Value(f3458(c[0], c[1], c[2], K2_31138, Q6_31139)); }
// function 117364
Value w3480(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const double S44_31154 = num(c.fn->held_()[2]); const Value st6_31140 = c.fn->held_()[3];   
return f3448(K2_31138, Q6_31139, 45.2, (-1.25), 7.0, (0.55 * S44_31154), 2.0, st6_31140);
}
// function 117481
Value w3510(const Call& c) { (void)c;   const Value K2_31317 = c.fn->held_()[0]; const Value Q6_31318 = c.fn->held_()[1];   
return f3520(K2_31317, Q6_31318, 51.4, (-1.0), 3.6, 96.0);
}
// h4 118701
Value f3630(double i_32191, Value C7_32164) { Globals& G = *now_; 
return ({ const Value t59061[] = {get(C7_32164, NM(80), SITE(36860)), Value(i_32191)}; call(G.hash_268, undefined, t59061, uint32_t(2)); });
}
// function 118781
Value w3633(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32247 = num(c.fn->held_()[0]); const double d_32234 = num(c.fn->held_()[1]); const Value m3_32245 = c.fn->held_()[2]; const double R6_32246 = num(c.fn->held_()[3]);  Value i_32249 = c[0]; 
double a2_32250 = ((q2_32247 + ((d_32234 > 0.0) ? 0.0 : M_PI)) + ((num(i_32249) * G.TAU50_3726) / 3.0));
return listed({add(element(m3_32245, 0.0), Value(((std::cos(a2_32250) * R6_32246) * 1.25))), add(element(m3_32245, 1.0), Value(((std::sin(a2_32250) * R6_32246) * 0.52)))});
}
// sill2 119358
Value f3656(Value K2_32467, Value q2_32468, Value X_32469) { Globals& G = *now_; 
const Value t59689 = ({ const Value t59688[] = {K2_32467, X_32469}; call(G.quadOf_3775, undefined, t59688, uint32_t(2)); }); needObject(t59689); Value quad2_32470 = get(t59689, NM(1749), SITE(37206));
(void)({ const Value t59690[] = {G.Z0_3747, Value((num(G.Z1_3748) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32470, undefined, t59690, uint32_t(8)); });
const Value t59691 = K2_32467; needObject(t59691); Value c2_32471 = get(t59691, NM(186), SITE(37207)); const Value t59693 = ({ const Value t59692[] = {K2_32467, X_32469}; call(G.quadOf_3775, undefined, t59692, uint32_t(2)); }); needObject(t59693); Value p_32472 = get(t59693, NM(124), SITE(37208));
(void)({ double t59696 = (num(G.Z0_3747) - 0.1); Value t59697 = G.Z1_3748; f3657(Value(t59696), t59697, (-0.9), 0.9, ({ const Value t59694[] = {K2_32467, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59695[] = {K2_32467}; call(G.soft5_3756, undefined, t59695, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59694, uint32_t(3)); }), c2_32471, p_32472); });
(void)({ double t59699 = (num(G.Z0_3747) - 0.1); Value t59700 = G.Z1_3748; double t59701 = ((-G.T2_3776) - 0.06); double t59702 = (G.T2_3776 + 0.06); f3657(Value(t59699), t59700, t59701, t59702, ({ const Value t59698[] = {K2_32467, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59698, uint32_t(3)); }), c2_32471, p_32472); });
{ Value z_32479 = G.Z0_3747;
for (; ({ Value t59704 = z_32479; less(t59704, Value((num(G.Z1_3748) - 0.6)), 0); }); (void)(z_32479 = add(z_32479, Value(1.2)))) {
{
(void)({ Value t59707 = z_32479; Value t59708 = add(z_32479, Value(0.6)); f3657(t59707, t59708, (-0.9), (-0.5), ({ const Value t59705[] = {K2_32467, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59706[] = {K2_32467}; call(G.soft5_3756, undefined, t59706, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59705, uint32_t(3)); }), c2_32471, p_32472); });
(void)({ Value t59712 = add(z_32479, Value(0.6)); double t59713 = ({ Value t59709 = G.Z1_3748; Jmin(num(t59709), num(add(z_32479, Value(1.2)))); }); f3657(t59712, Value(t59713), 0.5, 0.9, ({ const Value t59710[] = {K2_32467, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59711[] = {K2_32467}; call(G.soft5_3756, undefined, t59711, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59710, uint32_t(3)); }), c2_32471, p_32472); });
}
} }
(void)({ q2_32468; undefined; });
return undefined;
}
// edgeOf2 119456
Value f3663(Value K2_32530, Value q2_32531, Value S44_32532, double k_32533) { Globals& G = *now_; 
Value X_32534 = element(get(q2_32531, NM(1710), SITE(37285)), k_32533); Value o_32535 = element(get(S44_32532, NM(171), SITE(37286)), k_32533); double m3_32536 = ({ Value t59872 = get(K2_32530, NM(116), SITE(37287)); (num(t59872) / num(({ Value t59871 = G.Z0_3747; add(t59871, get(K2_32530, NM(587), SITE(37288))); }))); }); const Value t59874 = ({ const Value t59873[] = {K2_32530, X_32534}; call(G.quadOf_3775, undefined, t59873, uint32_t(2)); }); needObject(t59874); Value p_32537 = get(t59874, NM(124), SITE(37289)); Value P15_32538 = ({ Arr* t59875 = array(4); t59875->push(K2_32530); spread(t59875, ({ const Value t59876[] = {G.Z0_3747, Value(0.0)}; call(p_32537, undefined, t59876, uint32_t(2)); })); t59875->push(Value(m3_32536)); t59875->push(({ const Value t59877 = K2_32530; ({ const Value t59878[] = {G.BLACK18_3752, Value(0.7)}; invoke(t59877, NM(555), SITE(37290), t59878, uint32_t(2)); }); })); const Value t59875r = call(G.pen5_3174, undefined, t59875->a, uint32_t(t59875->n)); keep(t59875); t59875r; }); double up6_32539 = (G.HALF4_3750 * num(o_32535));
(void)({ const double t59879 = 0.9; set(get(K2_32530, NM(186), SITE(37291)), NM(290), Value(t59879), SITE(37292)); t59879; });
if (((G.HALF4_3750 - up6_32539) > 0.03)) {
(void)f3649(K2_32530, P15_32538, 0.0, (G.HALF4_3750 - up6_32539), 1.0);
}
if (({ double t59880 = (G.HALF4_3750 + up6_32539); (t59880 < G.H4_3749); })) {
(void)({ double t59882 = (G.HALF4_3750 + up6_32539); f3649(K2_32530, P15_32538, t59882, ({ double t59881 = G.H4_3749; Jmin(t59881, (G.GATE_3581 + up6_32539)); }), (-1.0)); });
}
return undefined;
}
// G22 119483
Value f3670(Value X_32567, Value K2_32557) { 
return ({ const Value t59984 = get(K2_32557, NM(500), SITE(37370)); ({ const Value t59985[] = {X_32567}; invoke(t59984, NM(42), SITE(37371), t59985, uint32_t(1)); }); });
}
// mast2 120407
Value f3689(Value K2_32696, Value B14_32697, Value P15_32698, Value x_32699) { 
Value m3_32700 = get(B14_32697, NM(302), SITE(37502)); Value t_32701 = get(K2_32696, NM(502), SITE(37503));
(void)({ const Value t60225 = B14_32697; ({ const Value t60226[] = {listed({listed({listed({x_32699, Value(4.3)}), listed({x_32699, Value(7.2)})}), listed({listed({Value((num(x_32699) - 0.5)), Value(5.9)}), listed({add(x_32699, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32699) - 0.34)), Value(6.5)}), listed({add(x_32699, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32700)))), Value(1.0), ({ const Value t60227[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32698, undefined, t60227, uint32_t(1)); })}; invoke(t60225, NM(210), SITE(37504), t60226, uint32_t(4)); }); });
(void)({ const Value t60228 = B14_32697; ({ const Value t60229[] = {listed({listed({add(x_32699, Value(0.1)), Value(4.84)}), listed({add(x_32699, Value(0.52)), Value(5.3)}), listed({add(x_32699, Value(0.46)), Value(4.72)})}), ({ const Value t60230[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32698, undefined, t60230, uint32_t(1)); })}; invoke(t60228, NM(581), SITE(37505), t60229, uint32_t(2)); }); });
(void)({ const Value t60231 = B14_32697; ({ const Value t60232[] = {listed({listed({listed({add(x_32699, Value(0.3)), Value(5.02)}), listed({add(x_32699, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60231, NM(210), SITE(37506), t60232, uint32_t(3)); }); });
(void)({ const Value t60233 = B14_32697; ({ const Value t60234[] = {Value((num(x_32699) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60235[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32698, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(120), SITE(37507), t60234, uint32_t(5)); }); });
double on14_32702 = (0.5 + (0.5 * std::sin((num(t_32701) * 2.2))));
(void)({ Value t60239 = get(K2_32696, NM(186), SITE(37509)); ({ const Value t60238 = ({ const Value t60236 = K2_32696; ({ const Value t60237[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32702) * on14_32702)))}; invoke(t60236, NM(555), SITE(37508), t60237, uint32_t(2)); }); }); set(t60239, NM(27), t60238, SITE(37510)); t60238; }); });
(void)({ const Value t60240 = get(K2_32696, NM(186), SITE(37511)); ({ const Value t60241[] = {Value((({ Value t60244 = ({ const Value t60242 = B14_32697; ({ const Value t60243[] = {x_32699}; invoke(t60242, NM(477), SITE(37512), t60243, uint32_t(1)); }); }); (num(t60244) - (0.05 * num(m3_32700))); }) - 0.6)), ({ const Value t60245 = B14_32697; ({ const Value t60246[] = {Value(7.32), x_32699}; invoke(t60245, NM(560), SITE(37513), t60246, uint32_t(2)); }); }), Value(((0.1 * num(m3_32700)) + 1.2)), Value(((0.1 * num(m3_32700)) + 1.2))}; invoke(t60240, NM(46), SITE(37514), t60241, uint32_t(4)); }); });
return undefined;
}
Value w3689(const Call& c) { (void)c;  return Value(f3689(c[0], c[1], c[2], c[3])); }
// function 120660
Value w3709(const Call& c) { (void)c;   const double X_32889 = num(c.fn->held_()[0]);  Value i2_32892 = c[0]; 
return Value((equal(get(i2_32892, NM(83), SITE(37773)), TX(54)) && (std::fabs((X_32889 - num(get(i2_32892, NM(103), SITE(37774))))) < 130.0)));
}
// r4 123182
Value f3834(double n4_33878, Value s2_33864) { Globals& G = *now_; 
return ({ const Value t62802[] = {s2_33864, Value(n4_33878), Value(33.0)}; call(G.hash_268, undefined, t62802, uint32_t(3)); });
}
// function 123218
Value w3845(const Call& c) { (void)c;   const Value a2_33893 = c.fn->held_()[0]; const Value w_33894 = c.fn->held_()[1]; const double g_33903 = num(c.fn->held_()[2]);  Value __33911 = c[0]; Value e_33912 = c[1]; 
return listed({listed({({ Value t62873 = add(a2_33893, Value(1.0)); add(t62873, Value(({ double t62872 = (num(e_33912) * (num(w_33894) - 2.0)); (t62872 / Jround((num(w_33894) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t62875 = add(a2_33893, Value(1.0)); add(t62875, Value(({ double t62874 = (num(e_33912) * (num(w_33894) - 2.0)); (t62874 / Jround((num(w_33894) / 3.0))); }))); }), Value((g_33903 - 1.0))})});
}
// function 123477
Value w3877(const Call& c) { (void)c;   const Value c2_34019 = c.fn->held_()[0]; const Value PX_34024 = c.fn->held_()[1]; const Value zn_34044 = c.fn->held_()[2]; const double Zn_34016 = num(c.fn->held_()[3]); const double H7_34018 = num(c.fn->held_()[4]); const Value a0_34041 = c.fn->held_()[5]; const Value b0_34042 = c.fn->held_()[6]; const Value PY_34025 = c.fn->held_()[7]; const Value world_34023 = c.fn->held_()[8];  Value X_34086 = c[0]; Value i_34087 = c[1]; 
return ({ const Value t63356 = c2_34019; const Value t63357 = element(t63356, (truthy(i_34087) ? TX(257) : TX(258))); ({ const Value t63358[] = {({ const Value t63359[] = {X_34086, Value(f3867(X_34086, Zn_34016, H7_34018, a0_34041, b0_34042))}; call(PX_34024, undefined, t63359, uint32_t(2)); }), ({ double t63360 = f3867(X_34086, Zn_34016, H7_34018, a0_34041, b0_34042); f3868(X_34086, Value(t63360), Value((f3866(X_34086, H7_34018, a0_34041, b0_34042) - 0.1)), PY_34025, world_34023); })}; call(t63357, t63356, t63358, uint32_t(2)); }); });
}
// function 129771
Value w4144(const Call& c) { (void)c;   const Value o_36113 = c.fn->held_()[0]; const Value sc_36108 = c.fn->held_()[1];  Value e_36145 = c[0]; 
return listed({Value((0.22 * num(({ Value t68016 = ({ const Value t68014 = o_36113; ({ const Value t68015[] = {e_36145}; invoke(t68014, NM(7), SITE(41845), t68015, uint32_t(1)); }); }); add(t68016, Value((0.35 * num(get(e_36145, NM(493), SITE(41846)))))); })))), Value((2150.0 + (2.6 * ({ Value t68019 = get(e_36145, NM(140), SITE(41847)); (num(t68019) - num(({ const Value t68017 = get(sc_36108, NM(4), SITE(41848)); ({ const Value t68018[] = {get(e_36145, NM(103), SITE(41849))}; invoke(t68017, NM(42), SITE(41850), t68018, uint32_t(1)); }); }))); }))))});
}
// function 129798
Value w4148(const Call& c) { (void)c;   const Value A3_36153 = c.fn->held_()[0];  Value e_36164 = c[0]; 
return ({ const Value t68028 = get(get(e_36164, NM(1195), SITE(41858)), NM(586), SITE(41859)); !truthy(t68028) ? t68028 : Value(({ Value t68027 = get(get(get(e_36164, NM(1195), SITE(41860)), NM(586), SITE(41861)), NM(80), SITE(41862)); equal(t68027, ({ Value t68025; t68025 = ({ const Value t68026 = A3_36153; if (t68026.none()) goto L68024; get(t68026, NM(80), SITE(41863)); }); L68024: t68025; })); })); });
}
// brush2 130207
Value w4235(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36752 = c[0]; Value out10_36753 = c[1]; Value S03_36754 = c[2]; Value S110_36755 = c[3]; Value all6_36756 = c[4]; const Value t68917 = c[5]; needObject(t68917); Value tun_36757 = get(t68917, NM(1793), SITE(42521)); Value bri_36758 = get(t68917, NM(1810), SITE(42522)); Value town2_36759 = get(t68917, NM(487), SITE(42523)); Value stops2_36760 = get(t68917, NM(1811), SITE(42524)); Value rl2_36761 = c[6]; 
Value w_36762 = get(sc_36752, NM(4), SITE(42525)); Value sd_36763 = get(w_36762, NM(492), SITE(42526)); Value was_36764 = ({ const Value t68918 = get(out10_36753, NM(1806), SITE(42527)); truthy(t68918) ? t68918 : Value(0.0); }); Value keep4_36765 = ({ const Value t68927 = ({ const Value t68921 = ({ const Value t68920 = out10_36753; Value t68919 = get(t68920, NM(400), SITE(42528)); if (!truthy(t68919)) { t68919 = construct(global(NM(679), SITE(42530)), nullptr, uint32_t(0)); set(t68920, NM(400), t68919, SITE(42529)); } t68919; }); ({ const Value t68922[] = {S03_36754}; invoke(t68921, NM(75), SITE(42531), t68922, uint32_t(1)); }); }); truthy(t68927) ? t68927 : ({ const Value t68925 = ({ const Value t68923 = get(out10_36753, NM(400), SITE(42532)); ({ const Value t68924[] = {S03_36754, f4222(sc_36752, S03_36754, S110_36755)}; invoke(t68923, NM(76), SITE(42533), t68924, uint32_t(2)); }); }); ({ const Value t68926[] = {S03_36754}; invoke(t68925, NM(75), SITE(42534), t68926, uint32_t(1)); }); }); }); Value look7_36766 = ({ Value t68929 = (less(get(sc_36752, NM(613), SITE(42535)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68929, ({ const Value t68928 = get(get(sc_36752, NM(268), SITE(42536)), NM(1460), SITE(42537)); truthy(t68928) ? t68928 : TX(2); })); });
for (Walk t68930(bri_36758); t68930.next();) { Value b_36767 = t68930.now();
{
if (truthy(({ const Value t68933 = ({ const Value t68932 = ({ const Value t68931 = get(b_36767, NM(137), SITE(42538)); truthy(t68931) ? t68931 : Value(less(get(b_36767, NM(718), SITE(42539)), Value(7.0), 0)); }); truthy(t68932) ? t68932 : Value(less(S110_36755, Value((num(get(b_36767, NM(103), SITE(42540))) - 45.0)), 0)); }); truthy(t68933) ? t68933 : Value(less(S03_36754, add(get(b_36767, NM(101), SITE(42541)), Value(45.0)), 1)); }))) {
continue;
}
const Value t68937 = listOf(({ const Value t68934 = w_36762; ({ const Value t68935[] = {Value((num(({ Value t68936 = get(b_36767, NM(103), SITE(42542)); add(t68936, get(b_36767, NM(101), SITE(42543))); })) / 2.0))}; invoke(t68934, NM(684), SITE(42544), t68935, uint32_t(1)); }); })); Value ra_36768 = element(t68937, 0.0); Value rb_36769 = element(t68937, 1.0); Value rt_36770 = element(t68937, 2.0); Value L5_36771 = ({ Value t68940 = G.BRUSH_4243; element(t68940, (truthy(({ const bool t68939 = equal(get(get(w_36762, NM(104), SITE(42547)), NM(80), SITE(42548)), TX(509)); !t68939 ? Value(t68939) : get(({ Value t68938 = get(get(sc_36752, NM(104), SITE(42549)), NM(646), SITE(42550)); element(t68938, (less(rt_36770, Value(0.5), 0) ? ra_36768 : rb_36769)); }), NM(1671), SITE(42551)); })) ? TX(1289) : get(get(w_36762, NM(104), SITE(42545)), NM(80), SITE(42546)))); });
{ Box* j_36772 = box(Value(0.0)); double d_36773 = 3.6;
for (bool t68942 = false;; t68942 = true) { if (t68942) { j_36772 = box(j_36772->v); (j_36772->v = Value((num(j_36772->v) + 1.0)));
(void)(d_36773 = ({ double t68941 = d_36773; (t68941 + (1.8 + (d_36773 * 0.1))); }));
 } if (!(d_36773 < 27.0)) break;
for (Walk t68943(listed({Value((-1.0)), Value(1.0)})); t68943.next();) { Value side8_36774 = t68943.now();
{
double G22_36775 = (1.8 + (d_36773 * 0.07));
{ Box* i_36776 = box(Value(std::ceil((Jmax(num(S03_36754), (num(get(b_36767, NM(103), SITE(42552))) - 45.0)) / G22_36775))));
for (bool t68944 = false;; t68944 = true) { if (t68944) { i_36776 = box(i_36776->v); (i_36776->v = Value((num(i_36776->v) + 1.0)));
 } if (!({ double t68945 = (num(i_36776->v) * G22_36775); (t68945 < Jmin(num(S110_36755), num(add(get(b_36767, NM(101), SITE(42553)), Value(45.0))))); })) break;
{
if (((num(({ const Value t68946 = get(out10_36753, NM(1806), SITE(42554)); truthy(t68946) ? t68946 : Value(0.0); })) - num(was_36764)) > 1000.0)) {
return undefined;
}
Value r4_36777 = Value(function(w4236, "r4", 1, {sd_36763, Value(reinterpret_cast<uint64_t>(i_36776), 0), Value(reinterpret_cast<uint64_t>(j_36772), 0), side8_36774}, 2)); double X_36778 = ({ double t68948 = (num(S110_36755) - 0.01); Jmin(t68948, (num(({ Value t68947 = i_36776->v; add(t68947, Value((0.9 * num(f4236(Value(0.0), sd_36763, i_36776, j_36772, side8_36774))))); })) * G22_36775)); }); double D11_36779 = ({ double t68949 = d_36773; (t68949 + ((num(f4236(Value(1.0), sd_36763, i_36776, j_36772, side8_36774)) - 0.3) * 1.4)); }); double away3_36780 = ({ double t68950 = (num(get(b_36767, NM(103), SITE(42555))) - X_36778); Jmax(t68950, (X_36778 - num(get(b_36767, NM(101), SITE(42556))))); }); double z_36781 = ((less(side8_36774, Value(0.0), 0) ? 36.0 : 49.0) + D11_36779);
if (truthy(({ const Value t68967 = ({ const Value t68965 = ({ const Value t68962 = ({ const bool t68958 = (((away3_36780 < 1.5) && (D11_36779 < 7.0)) || ({ Value t68955 = f4236(Value(2.0), sd_36763, i_36776, j_36772, side8_36774); less(t68955, Value(({ double t68954 = (0.9 * (1.0 - num(({ const Value t68951[] = {Value(away3_36780), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t68951, uint32_t(3)); })))); (t68954 * num(({ const Value t68952[] = {({ const Value t68953[] = {sd_36763, Value(1731.0), Value((X_36778 / 13.0)), Value((z_36781 / 9.0))}; call(G.noise2_270, undefined, t68953, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t68952, uint32_t(3)); }))); })), 1); })); t68958 ? Value(t68958) : ({ const Value t68956 = tun_36757; ({ const Value t68957[] = {Value(function(w4237, "", 1, {Value(X_36778)}, 2))}; invoke(t68956, NM(73), SITE(42557), t68957, uint32_t(1)); }); }); }); truthy(t68962) ? t68962 : ({ const bool t68961 = less(side8_36774, Value(0.0), 1); !t68961 ? Value(t68961) : ({ const Value t68959 = stops2_36760; ({ const Value t68960[] = {Value(function(w4238, "", 1, {Value(X_36778)}, 2))}; invoke(t68959, NM(73), SITE(42558), t68960, uint32_t(1)); }); }); }); }); truthy(t68965) ? t68965 : ({ const Value t68963 = town2_36759; ({ const Value t68964[] = {Value(function(w4239, "", 1, {Value(X_36778)}, 2))}; invoke(t68963, NM(73), SITE(42559), t68964, uint32_t(1)); }); }); }); truthy(t68967) ? t68967 : ({ const Value t68966[] = {keep4_36765, Value(X_36778), Value(D11_36779), side8_36774}; call(G.held3_4242, undefined, t68966, uint32_t(4)); }); }))) {
continue;
}
Value p_36782 = ({ const Value t68968 = sc_36752; ({ const Value t68969[] = {Value(X_36778), out10_36753}; invoke(t68968, NM(178), SITE(42560), t68969, uint32_t(2)); }); }); Value o_36783 = add((less(side8_36774, Value(0.0), 0) ? get(p_36782, NM(1784), SITE(42561)) : get(p_36782, NM(1785), SITE(42562))), Value(D11_36779)); Value h4_36784 = ({ const Value t68970 = sc_36752; ({ const Value t68971[] = {p_36782, side8_36774, o_36783, Value(X_36778)}; invoke(t68970, NM(1264), SITE(42563), t68971, uint32_t(4)); }); }); double hx7_36785 = (num(({ const Value t68972 = sc_36752; ({ const Value t68973[] = {({ const Value t68974 = sc_36752; ({ const Value t68975[] = {Value((X_36778 + 2.0)), out10_36753}; invoke(t68974, NM(178), SITE(42564), t68975, uint32_t(2)); }); }), side8_36774, o_36783, Value((X_36778 + 2.0))}; invoke(t68972, NM(1264), SITE(42565), t68973, uint32_t(4)); }); })) - num(h4_36784)); double hd_36786 = (num(({ const Value t68976 = sc_36752; ({ const Value t68977[] = {p_36782, side8_36774, add(o_36783, Value(2.0)), Value(X_36778)}; invoke(t68976, NM(1264), SITE(42566), t68977, uint32_t(4)); }); })) - num(h4_36784)); Value at19_36787 = f4086(get(sc_36752, NM(104), SITE(42567)), b_36767, z_36781, side8_36774);
if (truthy(({ const Value t68990 = ({ const bool t68987 = (((Jhypot(hx7_36785, hd_36786) > 3.0) || ((!equal(at19_36787, null) && (std::fabs((X_36778 - num(at19_36787))) < 9.0)) && ({ double t68978 = (num(get(p_36782, NM(542), SITE(42568))) - num(h4_36784)); (t68978 > (num(get(b_36767, NM(718), SITE(42569))) * 0.5)); }))) || !equal(({ const Value t68979 = sc_36752; ({ const Value t68980[] = {Value(X_36778), ({ const Value t68981 = sc_36752; ({ const Value t68982[] = {p_36782, Value((num(side8_36774) * num(o_36783)))}; invoke(t68981, NM(1807), SITE(42570), t68982, uint32_t(2)); }); }), h4_36784}; invoke(t68979, NM(1592), SITE(42571), t68980, uint32_t(3)); }); }), null)); t68987 ? Value(t68987) : ({ const Value t68986 = ({ const bool t68983 = less(side8_36774, Value(0.0), 0); !t68983 ? Value(t68983) : lengthOf(rl2_36761, SITE(42572)); }); !truthy(t68986) ? t68986 : Value(less(({ const Value t68984 = get(sc_36752, NM(342), SITE(42573)); ({ const Value t68985[] = {rl2_36761, Value(X_36778), add(Value(30.0), o_36783)}; invoke(t68984, NM(530), SITE(42574), t68985, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68990) ? t68990 : get(({ const Value t68988 = sc_36752; ({ const Value t68989[] = {Value(X_36778), Value(z_36781), h4_36784, side8_36774}; invoke(t68988, NM(1787), SITE(42575), t68989, uint32_t(4)); }); }), NM(586), SITE(42576)); }))) {
continue;
}
Value hb_36788 = ({ const Value t68991 = sc_36752; ({ const Value t68992[] = {p_36782, side8_36774, o_36783, Value(X_36778)}; invoke(t68991, NM(1809), SITE(42577), t68992, uint32_t(4)); }); });
if (equal(hb_36788, null)) {
continue;
}
Value u_36789 = f4236(Value(4.0), sd_36763, i_36776, j_36772, side8_36774); const Value t68995 = listOf(({ const Value t68993 = L5_36771; ({ const Value t68994[] = {Value(function(w4240, "", 1, {u_36789}, 2))}; invoke(t68993, NM(208), SITE(42578), t68994, uint32_t(1)); }); })); Value name_36790 = element(t68995, 0.0); Value low9_36791 = element(t68995, 2.0);
for (Walk t68996(((Jhypot(hx7_36785, hd_36786) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t68996.next();) { Value cross6_36797 = t68996.now();
(void)({ Value t69001 = get(sc_36752, NM(268), SITE(42579)); double t69002 = ({ double t68998 = (num(low9_36791) * (1.0 + (0.9 * num(f4236(Value(5.0), sd_36763, i_36776, j_36772, side8_36774))))); (t68998 * (0.75 + (0.5 * num(({ const Value t68997[] = {Value(D11_36779), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t68997, uint32_t(3)); }))))); }); double t69003 = (truthy(({ const Value t68999 = G.SHRUB_4236; ({ const Value t69000[] = {name_36790}; invoke(t68999, NM(84), SITE(42580), t69000, uint32_t(1)); }); })) ? 0.16 : (equal(name_36790, TX(2387)) ? 0.1 : 0.04)); f4226(out10_36753, all6_36756, t69001, p_36782, side8_36774, o_36783, Value(X_36778), hb_36788, (hx7_36785 * 1.5), (hd_36786 * 1.5), name_36790, Value(t69002), Value(t69003), r4_36777, num(i_36776->v), look7_36766, cross6_36797, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// at19 131389
Value f4351(Value p_37668, Value o_37669, double h4_37670, Value out10_37647) { 
return listed({({ Value t70458 = get(p_37668, NM(7), SITE(43529)); add(t70458, Value((num(get(p_37668, NM(186), SITE(43530))) * num(o_37669)))); }), Value(({ Value t70459 = add(get(p_37668, NM(542), SITE(43531)), Value(h4_37670)); (num(t70459) - num(get(out10_37647, NM(8), SITE(43532)))); })), ({ Value t70460 = get(p_37668, NM(493), SITE(43533)); add(t70460, Value((num(get(p_37668, NM(126), SITE(43534))) * num(o_37669)))); })});
}
// function 131397
Value w4359(const Call& c) { (void)c;   const Value ro_37661 = c.fn->held_()[0];  Value p2_37687 = c[0]; 
return add(f4353(p2_37687), Value(0.4));
}
// crane2 134491
Value f4444(Value K2_38426, Value X_38427, double d_38428) { Globals& G = *now_; 
Value c2_38429 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38430 = ({ const Value t71625[] = {c2_38429, Value(0.84)}; call(G.dim10_4378, undefined, t71625, uint32_t(2)); });
for (Walk t71626(listed({Value(0.0), Value(16.0)})); t71626.next();) { Value e_38431 = t71626.now();
{
(void)({ const Value t71627 = K2_38426; ({ const Value t71628[] = {add(X_38427, e_38431), add(add(X_38427, e_38431), Value(1.2)), Value(d_38428), Value((d_38428 + 1.2)), Value(0.0), Value(30.0), c2_38429}; invoke(t71627, NM(476), SITE(44102), t71628, uint32_t(7)); }); });
(void)({ const Value t71629 = K2_38426; ({ const Value t71630[] = {add(X_38427, e_38431), add(add(X_38427, e_38431), Value(1.2)), Value((d_38428 + 16.0)), Value((d_38428 + 17.2)), Value(0.0), Value(30.0), c22_38430}; invoke(t71629, NM(476), SITE(44103), t71630, uint32_t(7)); }); });
(void)({ const Value t71631 = K2_38426; ({ const Value t71632[] = {Value((num(add(X_38427, e_38431)) - 0.4)), add(add(X_38427, e_38431), Value(1.6)), Value((d_38428 - 0.6)), Value((d_38428 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4379, NM(65), SITE(44104))}; invoke(t71631, NM(476), SITE(44105), t71632, uint32_t(7)); }); });
}
}
(void)({ const Value t71633 = K2_38426; ({ const Value t71634[] = {X_38427, add(X_38427, Value(17.2)), Value(10.0), Value(11.4), Value(d_38428), c2_38429}; invoke(t71633, NM(621), SITE(44106), t71634, uint32_t(6)); }); });
(void)({ const Value t71635 = K2_38426; ({ const Value t71636[] = {X_38427, add(X_38427, Value(17.2)), Value(28.6), Value(30.4), Value(d_38428), c2_38429}; invoke(t71635, NM(621), SITE(44107), t71636, uint32_t(6)); }); });
(void)({ const Value t71637 = K2_38426; ({ const Value t71638[] = {add(X_38427, Value(1.2)), Value(11.4), Value((d_38428 + 0.1)), add(X_38427, Value(16.0)), Value(28.0), Value((d_38428 + 0.1)), Value(0.5), c22_38430}; invoke(t71637, NM(146), SITE(44108), t71638, uint32_t(8)); }); });
(void)({ const Value t71639 = K2_38426; ({ const Value t71640[] = {add(X_38427, Value(6.6)), add(X_38427, Value(8.0)), Value((d_38428 - 6.0)), Value((d_38428 + 34.0)), Value(30.4), Value(32.0), c2_38429}; invoke(t71639, NM(476), SITE(44109), t71640, uint32_t(7)); }); });
(void)({ const Value t71641 = K2_38426; ({ const Value t71642[] = {add(X_38427, Value(9.2)), add(X_38427, Value(10.6)), Value((d_38428 - 6.0)), Value((d_38428 + 34.0)), Value(30.4), Value(32.0), c2_38429}; invoke(t71641, NM(476), SITE(44110), t71642, uint32_t(7)); }); });
(void)({ const Value t71643 = K2_38426; ({ const Value t71644[] = {add(X_38427, Value(7.0)), Value(32.0), Value(d_38428), add(X_38427, Value(8.4)), Value(42.0), Value((d_38428 + 8.0)), Value(0.5), c22_38430}; invoke(t71643, NM(146), SITE(44111), t71644, uint32_t(8)); }); });
(void)({ const Value t71645 = K2_38426; ({ const Value t71646[] = {add(X_38427, Value(6.8)), add(X_38427, Value(10.4)), Value((d_38428 + 2.0)), Value((d_38428 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4379, NM(613), SITE(44112))}; invoke(t71645, NM(476), SITE(44113), t71646, uint32_t(7)); }); });
(void)({ const Value t71647 = K2_38426; ({ const Value t71648[] = {add(X_38427, Value(7.2)), add(X_38427, Value(10.0)), Value(27.6), Value(28.8), Value((d_38428 + 1.96)), get(G.C2_4379, NM(228), SITE(44114))}; invoke(t71647, NM(621), SITE(44115), t71648, uint32_t(6)); }); });
(void)({ const Value t71649 = K2_38426; ({ const Value t71650[] = {add(X_38427, Value(8.0)), add(X_38427, Value(8.4)), Value(41.6), Value(42.0), Value((d_38428 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71649, NM(621), SITE(44116), t71650, uint32_t(7)); }); });
{ double i_38432 = 0.0;
for (; (i_38432 < 3.0); (i_38432 = (i_38432 + 1.0))) {
(void)({ const Value t71652 = K2_38426; ({ const Value t71653[] = {add(X_38427, Value(2.4)), Value((d_38428 + 3.0)), Value((i_38432 * 2.6)), ({ const Value t71654 = K2_38426; ({ const Value t71655[] = {G.BOXES2_4381}; invoke(t71654, NM(1128), SITE(44117), t71655, uint32_t(1)); }); })}; invoke(t71652, NM(1848), SITE(44118), t71653, uint32_t(4)); }); });
} }
return undefined;
}
// function 137600
Value w4604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39636 = c[0]; 
return Value(({ Value t73814 = get(q2_39636, NM(140), SITE(45570)); less(t73814, Value(({ double t73813 = G.SLIM2_4519; (t73813 * num(get(q2_39636, NM(4), SITE(45571)))); })), 0); }));
}
// function 137600
Value w4608(const Call& c) { (void)c;     Value q2_39640 = c[0]; 
return Value((Jround((num(get(q2_39640, NM(368), SITE(45575))) * 2.0)) / 2.0));
}
// function 137839
Value w4672(const Call& c) { (void)c;   const Value sx_39944 = c.fn->held_()[0]; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39903 = c.fn->held_()[3]; const Value y02_39901 = c.fn->held_()[4]; const Value dy_39902 = c.fn->held_()[5];  Value a2_39963 = c[0]; Value y_39964 = c[1]; Value b_39965 = c[2]; 
return listed({Value((((less(sx_39944, Value(0.0), 1) ? (num(b_39965) - num(B14_39687->v)) : (num(add(B14_39687->v, D11_39688->v)) - num(b_39965))) / num(D11_39688->v)) * num(nc_39903))), Value(((num(y_39964) - num(y02_39901)) / num(dy_39902)))});
}
// Y 138066
double f4713(double v_40202, Value card5_40125, double q2_40137, double k_40131) { 
return (num(get(card5_40125, NM(369), SITE(46245))) - ((v_40202 * q2_40137) / k_40131));
}
// height 139514
Value f4817(Value X_40862, Value H0_40857, Value w_40853, Value m3_40854) { Globals& G = *now_; 
Value u_40863 = f4816(X_40862, m3_40854);
return (less(u_40863, Value(0.0), 2) ? H0_40857 : ({ const Value t75839[] = {H0_40857, ({ const Value t75840 = w_40853; ({ const Value t75841[] = {X_40862}; invoke(t75840, NM(42), SITE(47213), t75841, uint32_t(1)); }); }), u_40863}; call(G.mix3_265, undefined, t75839, uint32_t(3)); }));
}
Value w4817(const Call& c) { (void)c; const Value H0_40857 = c.fn->held_()[0]; const Value w_40853 = c.fn->held_()[1]; const Value m3_40854 = c.fn->held_()[2]; return Value(f4817(c[0], H0_40857, w_40853, m3_40854)); }
// quad2 139836
Value f4863(double X0_41135, double X1_41136, Value o0_41137, Value o1_41138, double y02_41139, double y12_41140, Value q2_41141, Value d0_41142, Value d1_41143, Value H7_41111, Value mid6_41120, double ca_41118, double sa_41119) { if (missing(d1_41143)) d1_41143 = d0_41142; 
return ({ const Value t76368 = H7_41111; ({ const Value t76369[] = {f4860(X0_41135, o0_41137, y02_41139, d0_41142, mid6_41120, ca_41118, sa_41119), f4860(X0_41135, o1_41138, y02_41139, d0_41142, mid6_41120, ca_41118, sa_41119), f4860(X1_41136, o1_41138, y12_41140, d1_41143, mid6_41120, ca_41118, sa_41119), f4860(X1_41136, o0_41137, y12_41140, d1_41143, mid6_41120, ca_41118, sa_41119), q2_41141, Value(3.0)}; invoke(t76368, NM(1749), SITE(47409), t76369, uint32_t(6)); }); });
}
// line10 140310
Value w4922(const Call& c) { (void)c;   const Value g_41553 = c.fn->held_()[0]; const double x02_41549 = num(c.fn->held_()[1]); const double u_41550 = num(c.fn->held_()[2]);  Value l_41563 = restArgs(c, 0); 
return ({ const Value t77082 = l_41563; ({ const Value t77083[] = {Value(function(w4923, "", 2, {g_41553, Value(x02_41549), Value(u_41550)}, 2))}; invoke(t77082, NM(21), SITE(47919), t77083, uint32_t(1)); }); });
}
// function 144039
Value w5046(const Call& c) { (void)c;   const Value A3_42342 = c.fn->held_()[0];  Value w_42344 = c[0]; 
return made(SHAPE(755), {get(w_42344, NM(204), SITE(48509)), (truthy(({ const Value t78059 = get(w_42344, NM(297), SITE(48511)); truthy(t78059) ? t78059 : get(A3_42342, NM(281), SITE(48512)); })) ? TX(376) : get(w_42344, NM(284), SITE(48510))), (truthy(({ const Value t78060 = get(w_42344, NM(297), SITE(48514)); truthy(t78060) ? t78060 : get(A3_42342, NM(281), SITE(48515)); })) ? TX(376) : get(w_42344, NM(284), SITE(48513))), get(w_42344, NM(284), SITE(48516)), get(w_42344, NM(283), SITE(48517)), ({ const Value t78062 = ({ const Value t78061 = get(A3_42342, NM(297), SITE(48518)); truthy(t78061) ? t78061 : get(w_42344, NM(297), SITE(48519)); }); truthy(t78062) ? t78062 : get(A3_42342, NM(1944), SITE(48520)); }), TX(2693), get(w_42344, NM(284), SITE(48521)), TX(2710), TX(448)});
}
// tile2 144188
Value f5081(double q2_42509, double r4_42510, Value f3_42511, Value lit8_42512, Value n3_42513, Value far8_42514, double xA_42474, double tw_42460, double sideY_42459, double th2_42461, Value c2_42463, Value E2_42441, Value body3_42442, Value cut3_42466, double kE_42462, double kA_42473, Box* more8_42445, Value ink2_42449, Value dusk5_42447, Value side8_42440, Value note2_42468, Value wheels2_42470, Value wheelsF_42471, Value pipes_42472) { Globals& G = *now_; 
double x_42515 = (truthy(far8_42514) ? xA_42474 : (q2_42509 * tw_42460)); double y_42516 = (truthy(far8_42514) ? 0.0 : (sideY_42459 + (r4_42510 * th2_42461)));
(void)({ const Value t79106 = c2_42463; invoke(t79106, NM(35), SITE(49124), nullptr, uint32_t(0)); });
(void)({ const Value t79107 = c2_42463; ({ const Value t79108[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79107, NM(118), SITE(49125), t79108, uint32_t(6)); }); });
(void)({ const Value t79109 = c2_42463; invoke(t79109, NM(119), SITE(49126), nullptr, uint32_t(0)); });
(void)({ const Value t79110 = c2_42463; ({ const Value t79111[] = {Value(x_42515), Value(y_42516), Value(tw_42460), Value((truthy(far8_42514) ? sideY_42459 : th2_42461))}; invoke(t79110, NM(120), SITE(49127), t79111, uint32_t(4)); }); });
(void)({ const Value t79112 = c2_42463; invoke(t79112, NM(121), SITE(49128), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42441, NM(212), SITE(49129))) && !truthy(get(E2_42441, NM(1951), SITE(49130))))) {
{
(void)({ const Value t79116 = ({ const Value t79113[] = {({ const Value t79114 = body3_42442; ({ const Value t79115[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t79114, NM(16), SITE(49131), t79115, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t79113, uint32_t(1)); }); set(c2_42463, NM(27), t79116, SITE(49132)); t79116; });
if (!truthy(cut3_42466)) {
(void)({ const Value t79117 = c2_42463; ({ const Value t79118[] = {Value(x_42515), Value(y_42516), Value(tw_42460), Value(th2_42461)}; invoke(t79117, NM(46), SITE(49133), t79118, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79119 = c2_42463; invoke(t79119, NM(119), SITE(49134), nullptr, uint32_t(0)); });
Value s2_42521 = get(E2_42441, NM(141), SITE(49135)); Value l_42522 = ({ Arr* t79120 = array(2); t79120->push(listed({add(element(element(s2_42521, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42521, 0.0), 1.0)) - 3.0))})); spread(t79120, ({ const Value t79121 = s2_42521; ({ const Value t79122[] = {Value(function(w5085, "", 2, {s2_42521}, 2))}; invoke(t79121, NM(16), SITE(49136), t79122, uint32_t(1)); }); })); Value{t79120}; });
(void)({ const Value t79123 = l_42522; ({ const Value t79124[] = {Value(function(w5086, "", 2, {c2_42463, Value(x_42515), Value(tw_42460), Value(kE_42462), Value(y_42516), Value(th2_42461)}, 2))}; invoke(t79123, NM(21), SITE(49137), t79124, uint32_t(1)); }); });
for (Walk t79125(({ const Value t79128 = ({ const Value t79127 = l_42522; invoke(t79127, NM(74), SITE(49138), nullptr, uint32_t(0)); }); invoke(t79128, NM(59), SITE(49139), nullptr, uint32_t(0)); })); t79125.next();) { const Value t79126 = listOf(t79125.now()); Value a2_42531 = element(t79126, 0.0); Value b_42532 = element(t79126, 1.0);
(void)({ const Value t79129 = c2_42463; ({ const Value t79130[] = {Value(f5083(Value((-num(a2_42531))), x_42515, tw_42460, kE_42462)), Value(f5084(b_42532, y_42516, th2_42461, kE_42462))}; invoke(t79129, NM(276), SITE(49140), t79130, uint32_t(2)); }); });
}
(void)({ const Value t79131 = c2_42463; invoke(t79131, NM(277), SITE(49141), nullptr, uint32_t(0)); });
(void)({ const Value t79132 = c2_42463; invoke(t79132, NM(204), SITE(49142), nullptr, uint32_t(0)); });
(void)({ const Value t79133 = c2_42463; invoke(t79133, NM(119), SITE(49143), nullptr, uint32_t(0)); });
(void)({ const Value t79134 = c2_42463; ({ const Value t79135[] = {Value(x_42515), Value(y_42516), Value(tw_42460), Value(th2_42461)}; invoke(t79134, NM(120), SITE(49144), t79135, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42514)) {
(void)({ const Value t79136 = c2_42463; ({ const Value t79137[] = {Value(kA_42473), Value(0.0), Value(0.0), Value((-kA_42473)), Value((x_42515 + (tw_42460 / 2.0))), Value((sideY_42459 - 2.0))}; invoke(t79136, NM(118), SITE(49145), t79137, uint32_t(6)); }); });
} else {
(void)({ const Value t79138 = c2_42463; ({ const Value t79139[] = {Value(kE_42462), Value(0.0), Value(0.0), Value((-kE_42462)), Value((x_42515 + (tw_42460 / 2.0))), Value(((y_42516 + th2_42461) - 2.0))}; invoke(t79138, NM(118), SITE(49146), t79139, uint32_t(6)); }); });
}
Value P15_42517 = ({ const Value t79140[] = {c2_42463, ({ Obj* t79141 = object(7); copyInto(t79141, more8_42445->v); t79141->put(NM(6), body3_42442); t79141->put(NM(328), ink2_42449); t79141->put(NM(66), lit8_42512); t79141->put(NM(742), n3_42513); t79141->put(NM(1185), Value(1.0)); t79141->put(NM(394), Value((r4_42510 == 0.0))); Value{t79141}; })}; construct(G.Pen3_4745, t79140, uint32_t(2)); });
if (truthy(dusk5_42447)) {
(void)({ Value t79144 = get(P15_42517, NM(171), SITE(49151)); ({ const Value t79143 = ({ const Value t79142[] = {get(dusk5_42447, NM(221), SITE(49147)), get(dusk5_42447, NM(846), SITE(49148)), Value((num(get(dusk5_42447, NM(81), SITE(49149))) * (truthy(r4_42510) ? (-1.0) : 1.0))), Value((r4_42510 == 1.0)), (truthy(get(side8_42440, NM(484), SITE(49150))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79142, uint32_t(5)); }); set(t79144, NM(426), t79143, SITE(49152)); t79143; }); });
}
if (truthy(({ const double t79145 = kA_42473; !truthy(t79145) ? Value(t79145) : Value((r4_42510 == 0.0)); }))) {
(void)({ Value t79147 = get(P15_42517, NM(171), SITE(49153)); ({ const Value t79146 = (truthy(far8_42514) ? TX(2688) : TX(1125)); set(t79147, NM(1963), t79146, SITE(49154)); t79146; }); });
}
if (equal(get(get(P15_42517, NM(171), SITE(49155)), NM(1963), SITE(49156)), TX(1125))) {
{
(void)({ const Value t79148 = c2_42463; invoke(t79148, NM(35), SITE(49157), nullptr, uint32_t(0)); });
(void)({ Value t79151 = get(P15_42517, NM(171), SITE(49159)); ({ const Value t79150 = listed({({ const Value t79149 = c2_42463; invoke(t79149, NM(548), SITE(49158), nullptr, uint32_t(0)); })}); set(t79151, NM(761), t79150, SITE(49160)); t79150; }); });
(void)({ const Value t79152 = c2_42463; ({ const Value t79153[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79152, NM(118), SITE(49161), t79153, uint32_t(6)); }); });
(void)({ const Value t79154 = c2_42463; invoke(t79154, NM(119), SITE(49162), nullptr, uint32_t(0)); });
(void)({ const Value t79155 = c2_42463; ({ const Value t79156[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79155, NM(120), SITE(49163), t79156, uint32_t(4)); }); });
(void)({ const Value t79157 = c2_42463; ({ const Value t79158[] = {element(get(get(P15_42517, NM(171), SITE(49164)), NM(761), SITE(49165)), 0.0)}; invoke(t79157, NM(118), SITE(49166), t79158, uint32_t(1)); }); });
(void)({ const Value t79159 = c2_42463; invoke(t79159, NM(121), SITE(49167), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42513)) {
{
Value o_42533 = ({ const Value t79160 = get(P15_42517, NM(150), SITE(49168)); ({ const Value t79161[] = {P15_42517}; invoke(t79160, NM(1964), SITE(49169), t79161, uint32_t(1)); }); }); Value l_42534 = (equal(n3_42513, note2_42468) ? wheels2_42470 : wheelsF_42471);
(void)({ const Value t79162 = Value(function(w5087, "", 0, {l_42534, o_42533}, 2)); set(P15_42517, NM(150), t79162, SITE(49170)); t79162; });
if (equal(n3_42513, note2_42468)) {
{
Value t_42536 = ({ const Value t79163 = get(P15_42517, NM(153), SITE(49171)); ({ const Value t79164[] = {P15_42517}; invoke(t79163, NM(1964), SITE(49172), t79164, uint32_t(1)); }); });
(void)({ const Value t79165 = Value(function(w5088, "", 3, {pipes_42472, t_42536}, 2)); set(P15_42517, NM(153), t79165, SITE(49173)); t79165; });
}
}
}
}
(void)({ const Value t79166 = f3_42511; ({ const Value t79167[] = {E2_42441, P15_42517}; invoke(t79166, NM(516), SITE(49174), t79167, uint32_t(2)); }); });
if (truthy(get(get(P15_42517, NM(171), SITE(49175)), NM(761), SITE(49176)))) {
{
(void)({ const Value t79168 = c2_42463; invoke(t79168, NM(40), SITE(49177), nullptr, uint32_t(0)); });
if (((r4_42510 == 0.0) && !truthy(far8_42514))) {
(void)({ const bool t79169 = true; set(note2_42468, NM(294), Value(t79169), SITE(49178)); t79169; });
}
}
}
(void)({ const Value t79170 = c2_42463; invoke(t79170, NM(40), SITE(49179), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 144290
Value f5092(Value z_42553, Value Ol_42464, Value len3_42456) { Globals& G = *now_; 
return element(({ const Value t79188 = Ol_42464; ({ const Value t79189[] = {({ const Value t79190[] = {z_42553, Value(1.0), Value((num(len3_42456) - 1.0))}; call(G.clamp4_264, undefined, t79190, uint32_t(3)); })}; invoke(t79188, NM(81), SITE(49184), t79189, uint32_t(1)); }); }), 0.0);
}
// card5 144406
Value f5109(Value z_42672, double r4_42673, double dir_42674, double X_42668, double Y_42669, Value put7_42498, Value V5_42497, Value len3_42456, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452) { 
Value a2_42675 = listed({Value((-X_42668)), Value(0.0), z_42672}); Value b_42676 = listed({Value(X_42668), Value(0.0), z_42672}); Value d_42677 = listed({Value(X_42668), Value(Y_42669), z_42672}); Value e_42678 = listed({Value((-X_42668)), Value(Y_42669), z_42672}); double m3_42679 = (truthy(r4_42673) ? 2.0 : 1.0); Value n3_42681 = listed({Value(0.0), Value(0.0), Value(((dir_42674 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79258(listed({a2_42675, b_42676, d_42677, a2_42675, d_42677, e_42678})); t79258.next();) { Value p_42683 = t79258.now();
(void)f5108(p_42683, f5110(p_42683, dir_42674, r4_42673, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452), Value(6.0), Value(m3_42679), n3_42681, V5_42497, len3_42456);
}
return undefined;
}
// function 144855
Value w5208(const Call& c) { (void)c;   const Value a2_43240 = c.fn->held_()[0];  Value v_43248 = c[0]; Value i_43249 = c[1]; 
return Value((num(v_43248) - num(element(a2_43240, i_43249))));
}
// function 144904
Value w5222(const Call& c) { (void)c;   const Value m4_43326 = c.fn->held_()[0]; const Value rim4_43315 = c.fn->held_()[1]; const Value L5_43327 = c.fn->held_()[2]; const Value s2_43325 = c.fn->held_()[3];  const Value t79736 = listOf(c[0]); Value a2_43339 = element(t79736, 0.0); Value b_43340 = element(t79736, 1.0); 
return f5220(({ Arr* t79737 = array(2); spread(t79737, element(L5_43327, b_43340)); t79737->push(a2_43339); const Value t79737r = call(rim4_43315, undefined, t79737->a, uint32_t(t79737->n)); keep(t79737); t79737r; }), s2_43325);
}
// function 145011
Value w5256(const Call& c) { (void)c;     Value q2_43494 = c[0]; 
return Value(equal(get(q2_43494, NM(83), SITE(49478)), TX(144)));
}
// function 147598
Value w5310(const Call& c) { (void)c;   const Value p_43882 = c.fn->held_()[0]; const Value x_43881 = c.fn->held_()[1]; const Value e_43883 = c.fn->held_()[2]; const Value q2_43877 = c.fn->held_()[3]; const Value at19_43880 = c.fn->held_()[4]; const Value v_43879 = c.fn->held_()[5];  Value o2_43884 = c[0]; 
return Value(({ double t80537 = ({ Value t80535 = add(add(x_43881, Value(((num(e_43883) * num(get(get(q2_43877, NM(124), SITE(49921)), NM(4), SITE(49922)))) * 0.42))), o2_43884); (num(t80535) - num(get(p_43882, NM(7), SITE(49923)))); }); f927(p_43882, t80537, ({ Value t80536 = add(at19_43880, Value(((Jsign(num(v_43879)) * 0.28) * num(get(get(q2_43877, NM(124), SITE(49924)), NM(85), SITE(49925)))))); (num(t80536) - num(get(p_43882, NM(103), SITE(49926)))); }), undefined); }));
}
// function 155764
Value w5404(const Call& c) { (void)c;   const Value el2_44585 = c.fn->held_()[0]; const Value o_44587 = c.fn->held_()[1]; const Value i_44586 = c.fn->held_()[2];   
if (truthy(get(el2_44585, NM(2016), SITE(51095)))) {
(void)({ const Value t82159 = ({ const Value t82158 = get(o_44587, NM(1756), SITE(51096)); truthy(t82158) ? t82158 : Value(function(w5405, "", 0, {el2_44585, i_44586, o_44587}, 2)); }); call(t82159, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// much2 161758
Value f5456(Value k_44995, Value said2_44974) { 
return lengthOf(({ const Value t82784 = said2_44974; ({ const Value t82785[] = {Value(function(w5457, "", 1, {k_44995}, 2))}; invoke(t82784, NM(70), SITE(51529), t82785, uint32_t(1)); }); }), SITE(51530));
}
// function 170608
Value w5540(const Call& c) { (void)c;   Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_45549 = c.fn->held_()[1]; const Value c2_45547 = c.fn->held_()[2];  Value x_45552 = c[0]; 
return ({ const bool t83752 = equal(get(element(FAULTS2_45462->v, get(x_45552, NM(116), SITE(52397))), NM(1945), SITE(52398)), TX(178)); !t83752 ? Value(t83752) : ({ const Value t83751 = ({ const Value t83747 = get(o_45549, NM(2132), SITE(52399)); ({ const Value t83748[] = {Value(function(w5541, "", 1, {x_45552}, 2))}; invoke(t83747, NM(73), SITE(52400), t83748, uint32_t(1)); }); }); truthy(t83751) ? t83751 : Value(!truthy(({ const Value t83749 = get(get(c2_45547, NM(717), SITE(52401)), NM(1683), SITE(52402)); ({ const Value t83750[] = {get(x_45552, NM(116), SITE(52403))}; invoke(t83749, NM(443), SITE(52404), t83750, uint32_t(1)); }); }))); }); });
}
// function 170865
Value w5555(const Call& c) { (void)c;   const Value id_45589 = c.fn->held_()[0];  Value c2_45595 = c[0]; 
return Value(!equal(get(c2_45595, NM(80), SITE(52559)), id_45589));
}
// function 170969
Value w5653(const Call& c) { (void)c;   Box* GEAR2_45463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_45857 = c[0]; 
return ({ const Value t84646 = get(element(GEAR2_45463->v, k_45857), NM(91), SITE(53324)); invoke(t84646, NM(2193), SITE(53325), nullptr, uint32_t(0)); });
}
// after 172055
Value f5694(Value s2_46003, Value id_46004, Value k_46005, Box* ctx_45880, Box* n3_45879, Value D11_45878) { Globals& G = *now_; 
Value c2_46006 = element(G.SCENES_5669, id_46004);
if (!truthy(get(c2_46006, NM(1332), SITE(53618)))) {
return Value(array());
}
Value s1_46007 = ({ const Value t84930[] = {s2_46003}; call(global(NM(2188), SITE(53619)), undefined, t84930, uint32_t(1)); });
(void)({ const Value t84931 = k_46005; put(get(get(s1_46007, NM(2197), SITE(53620)), NM(2123), SITE(53621)), id_46004, t84931); t84931; });
Value x_46008 = f5684(s1_46007, n3_45879, D11_45878);
if (equal(id_46004, TX(3234))) {
(void)({ Value t84933 = get(x_46008, NM(116), SITE(53625)); ({ const Value t84932 = get(get(get(s2_46003, NM(2197), SITE(53622)), NM(116), SITE(53623)), NM(100), SITE(53624)); set(t84933, NM(100), t84932, SITE(53626)); t84932; }); });
}
return ({ const Value t84934 = c2_46006; ({ const Value t84935[] = {x_46008, k_46005}; invoke(t84934, NM(1332), SITE(53627), t84935, uint32_t(2)); }); });
}
Value w5694(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; return Value(f5694(c[0], c[1], c[2], ctx_45880, n3_45879, D11_45878)); }
// terms 172242
Value f5713(Value s2_46073, Value c2_46074, Value q2_46075, Value round53_46030, Value speedOf_46043, Value D11_46020, Value wrecks_46047, Value worth3_46031) { Globals& G = *now_; if (missing(q2_46075)) q2_46075 = get(get(s2_46073, NM(2075), SITE(53694)), NM(219), SITE(53695)); 
Value g_46076 = ({ Value t84995 = G.GRADES_5688; element(t84995, f5706(c2_46074, speedOf_46043, D11_46020)); }); Value purse_46077 = ({ const Value t84996 = get(g_46076, NM(2233), SITE(53696)); ({ const Value t84997[] = {Value(function(w5714, "", 1, {round53_46030, q2_46075}, 2))}; invoke(t84996, NM(16), SITE(53697), t84997, uint32_t(1)); }); }); Value share9_46078 = f5712(s2_46073, c2_46074, wrecks_46047, round53_46030, worth3_46031);
return made(SHAPE(886), {get(g_46076, NM(2234), SITE(53698)), (truthy(get(q2_46075, NM(2235), SITE(53699))) ? listed({({ const Value t84998[] = {Value((num(element(purse_46077, 0.0)) * 0.75))}; call(round53_46030, undefined, t84998, uint32_t(1)); }), ({ const Value t84999[] = {Value((num(element(purse_46077, 0.0)) * 0.15))}; call(round53_46030, undefined, t84999, uint32_t(1)); })}) : purse_46077), share9_46078, ({ Value t85000 = add(get(g_46076, NM(2234), SITE(53700)), share9_46078); add(t85000, Value(G.TOW2_5697)); })});
}
Value w5713(const Call& c) { (void)c; const Value round53_46030 = c.fn->held_()[0]; const Value speedOf_46043 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value wrecks_46047 = c.fn->held_()[3]; const Value worth3_46031 = c.fn->held_()[4]; return Value(f5713(c[0], c[1], c[2], round53_46030, speedOf_46043, D11_46020, wrecks_46047, worth3_46031)); }
// function 172243
Value w5714(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46030 = c.fn->held_()[0]; const Value q2_46075 = c.fn->held_()[1];  Value v_46079 = c[0]; 
return ({ const Value t85001[] = {Value((num(v_46079) * num(({ Value t85003 = G.LONGER2_5689; element(t85003, get(({ const Value t85002[] = {get(q2_46075, NM(80), SITE(53701))}; call(G.courseIn_5699, undefined, t85002, uint32_t(1)); }), NM(111), SITE(53702))); }))))}; call(round53_46030, undefined, t85001, uint32_t(1)); });
}
// drawThem 174639
Value f5893(Value s2_46701, Value e_46702, Value vsYou_46703) { Globals& G = *now_; if (missing(vsYou_46703)) vsYou_46703 = Value(true); 
Value id_46704 = (truthy(vsYou_46703) ? get(e_46702, NM(2333), SITE(55599)) : get(e_46702, NM(2333), SITE(55600)));
if (truthy(get(e_46702, NM(2034), SITE(55601)))) {
{
double b_46708 = ({ Value t87114 = ({ Value t87112 = get(({ Value t87111 = G.T5_5723; element(t87111, get(e_46702, NM(2034), SITE(55602))); }), NM(2021), SITE(55603)); element(t87112, get(e_46702, NM(1450), SITE(55604))); }); (num(t87114) * num(({ const Value t87113[] = {s2_46701, e_46702, get(e_46702, NM(2034), SITE(55605)), get(e_46702, NM(1450), SITE(55606))}; call(G.flatK_5813, undefined, t87113, uint32_t(4)); }))); });
return made(SHAPE(949), {get(e_46702, NM(2034), SITE(55607)), ({ const Value t87115[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87116[] = {s2_46701}; call(G.bell4_5711, undefined, t87116, uint32_t(1)); }))))))}; call(G.r3_5705, undefined, t87115, uint32_t(1)); }), ({ const Value t87117[] = {Value((b_46708 * (1.01 + (0.012 * num(({ const Value t87118[] = {s2_46701}; call(G.bell4_5711, undefined, t87118, uint32_t(1)); }))))))}; call(G.r3_5705, undefined, t87117, uint32_t(1)); }), null});
}
}
Value f3_46705 = ({ const Value t87119[] = {e_46702, id_46704}; call(G.fieldOf_5932, undefined, t87119, uint32_t(2)); }); Value p_46706 = ({ const Value t87120[] = {s2_46701, id_46704}; call(G.person5_5826, undefined, t87120, uint32_t(2)); }); Value r4_46707 = ({ const Value t87121[] = {s2_46701, id_46704, get(e_46702, NM(1450), SITE(55608)), made(SHAPE(950), {({ const Value t87122 = get(e_46702, NM(2290), SITE(55609)); !truthy(t87122) ? t87122 : Value(!truthy(get(e_46702, NM(211), SITE(55610)))); }), vsYou_46703, Value((truthy(f3_46705) ? ({ double t87133 = ({ double t87127 = ({ Value t87125 = ({ Value t87124 = get(({ Value t87123 = G.T5_5723; element(t87123, get(f3_46705, NM(495), SITE(55611))); }), NM(2021), SITE(55612)); element(t87124, get(e_46702, NM(1450), SITE(55613))); }); (num(t87125) * num(get(f3_46705, NM(152), SITE(55614)))); }); (t87127 * num(({ const Value t87126[] = {s2_46701, e_46702, get(f3_46705, NM(495), SITE(55615)), get(e_46702, NM(1450), SITE(55616))}; call(G.flatK_5813, undefined, t87126, uint32_t(4)); }))); }); (t87133 / ({ double t87132 = ({ Value t87130 = ({ Value t87129 = get(({ Value t87128 = G.T5_5723; element(t87128, get(p_46706, NM(495), SITE(55617))); }), NM(2021), SITE(55618)); element(t87129, get(e_46702, NM(1450), SITE(55619))); }); (num(t87130) * num(get(p_46706, NM(442), SITE(55620)))); }); (t87132 * num(({ const Value t87131[] = {s2_46701, e_46702, get(p_46706, NM(495), SITE(55621)), get(e_46702, NM(1450), SITE(55622))}; call(G.flatK_5813, undefined, t87131, uint32_t(4)); }))); })); }) : (truthy(get(e_46702, NM(127), SITE(55628))) ? (1.0 + ({ Value t87137 = ({ const Value t87134 = get(get(e_46702, NM(127), SITE(55623)), NM(655), SITE(55624)); truthy(t87134) ? t87134 : Value(0.0); }); (num(t87137) / num(({ Value t87136 = get(({ Value t87135 = G.T5_5723; element(t87135, get(p_46706, NM(495), SITE(55625))); }), NM(2021), SITE(55626)); element(t87136, get(e_46702, NM(1450), SITE(55627))); }))); })) : 1.0)))})}; call(G.theirRun_8252, undefined, t87121, uint32_t(4)); });
if (equal(get(e_46702, NM(83), SITE(55629)), TX(3580))) {
{
(void)({ const Value t87140 = ({ const Value t87138[] = {(less(get(r4_46707, NM(1591), SITE(55633)), Value(0.0), 0) ? get(r4_46707, NM(1591), SITE(55630)) : Value(({ Value t87139 = get(r4_46707, NM(1591), SITE(55631)); (num(t87139) * num(get(e_46702, NM(1558), SITE(55632)))); })))}; call(G.r3_5705, undefined, t87138, uint32_t(1)); }); set(r4_46707, NM(1591), t87140, SITE(55634)); t87140; });
}
}
if (((equal(get(e_46702, NM(83), SITE(55635)), TX(981)) && ({ Value t87142 = get(get(s2_46701, NM(2143), SITE(55636)), NM(2344), SITE(55637)); equal(t87142, ({ const Value t87141[] = {s2_46701}; call(G.stamp2_5821, undefined, t87141, uint32_t(1)); })); })) && equal(id_46704, TX(3642)))) {
(void)({ const bool t87143 = true; set(e_46702, NM(985), Value(t87143), SITE(55638)); t87143; });
}
return ({ Obj* t87144 = object(2); copyInto(t87144, r4_46707); t87144->put(NM(495), (truthy(f3_46705) ? get(f3_46705, NM(495), SITE(55639)) : get(p_46706, NM(495), SITE(55640)))); Value{t87144}; });
}
// function 175416
Value w5966(const Call& c) { (void)c;     Value x_46990 = c[0]; 
return ({ const Value t88572 = ({ Value t88568; t88568 = ({ const Value t88569 = get(x_46990, NM(2108), SITE(57120)); if (t88569.none()) goto L88567; lengthOf(t88569, SITE(57121)); }); L88567: t88568; }); !truthy(t88572) ? t88572 : ({ const Value t88570 = regex(TX(3968), ""); ({ const Value t88571[] = {get(x_46990, NM(442), SITE(57122))}; invoke(t88570, NM(72), SITE(57123), t88571, uint32_t(1)); }); }); });
}
// function 176538
Value w6041(const Call& c) { (void)c;   const Value u_47262 = c.fn->held_()[0]; const Value v_47263 = c.fn->held_()[1]; const Value n3_47265 = c.fn->held_()[2]; const Value s2_47212 = c.fn->held_()[3];  Value p3_47266 = c[0]; 
(void)({ const Value t89190 = p3_47266; ({ const Value t89191[] = {Value(0.0), Value(0.0), u_47262, v_47263, TX(4139)}; invoke(t89190, NM(61), SITE(57560), t89191, uint32_t(5)); }); });
(void)({ const Value t89192 = p3_47266; ({ const Value t89193[] = {Value(0.01), Value(0.014), Value((num(u_47262) - 0.02)), Value((num(v_47263) - 0.024)), element(listed({TX(4140), TX(4141), TX(4015)}), n3_47265), Value(0.0)}; invoke(t89192, NM(61), SITE(57561), t89193, uint32_t(6)); }); });
(void)({ const Value t89194 = p3_47266; ({ const Value t89195[] = {((equal(n3_47265, Value(0.0)) && !looseEqual(get(s2_47212, NM(2400), SITE(57563)), null)) ? get(s2_47212, NM(2400), SITE(57562)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47265)), Value(0.05), Value(0.03), Value((truthy(n3_47265) ? 0.024 : 0.032)), made(SHAPE(984), {Value(1.0), Value(0.0)})}; invoke(t89194, NM(1137), SITE(57564), t89195, uint32_t(5)); }); });
if ((!truthy(n3_47265) && !looseEqual(get(s2_47212, NM(2400), SITE(57565)), null))) {
{
(void)({ const Value t89196 = p3_47266; ({ const Value t89197[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4142), Value(0.016)}; invoke(t89196, NM(117), SITE(57566), t89197, uint32_t(3)); }); });
(void)({ const Value t89198 = p3_47266; ({ const Value t89199[] = {Value(0.035), Value(0.088), Value(0.011), TX(4143), Value(0.0)}; invoke(t89198, NM(171), SITE(57567), t89199, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177508
Value w6130(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47553 = c[0]; 
return ({ const Value t89790[] = {p2_47553}; call(G.silencer_2429, undefined, t89790, uint32_t(1)); });
}
// function 178331
Value w6195(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47780 = c[0]; 
return ({ const Value t90361[] = {p3_47780, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t90361, uint32_t(3)); });
}
// wall6 178726
Value f6229(Value f3_47933, Value p_47895, Value X_47890, Value a0_47908, Value B14_47894) { 
return ({ const Value t90687 = p_47895; ({ const Value t90688[] = {({ const Value t90689[] = {a0_47908}; call(X_47890, undefined, t90689, uint32_t(1)); }), B14_47894, f3_47933}; invoke(t90687, NM(81), SITE(58440), t90688, uint32_t(3)); }); });
}
// function 179546
Value w6282(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48056 = c.fn->held_()[0]; const Value X_48051 = c.fn->held_()[1]; const Value B14_48055 = c.fn->held_()[2]; const Value k_48050 = c.fn->held_()[3]; const Value P15_48047 = c.fn->held_()[4];  Value n3_48106 = c[0]; Value i_48107 = c[1]; 
return ({ Value t91428 = add(TX(4497), i_48107); f6277(t91428, (truthy(({ const Value t91426 = regex(TX(4548), ""); ({ const Value t91427[] = {n3_48106}; invoke(t91426, NM(72), SITE(58807), t91427, uint32_t(1)); }); })) ? G.shell4_6165 : (truthy(({ const Value t91424 = regex(TX(4547), "i"); ({ const Value t91425[] = {n3_48106}; invoke(t91424, NM(72), SITE(58806), t91425, uint32_t(1)); }); })) ? G.piston_6166 : (truthy(({ const Value t91422 = regex(TX(4546), "i"); ({ const Value t91423[] = {n3_48106}; invoke(t91422, NM(72), SITE(58805), t91423, uint32_t(1)); }); })) ? G.pinion_6167 : G.shaft_6168))), p_48056, X_48051, B14_48055, k_48050, P15_48047); });
}
// at 181311
Value w6524(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48791 = c.fn->held_()[0]; const double D11_48796 = num(c.fn->held_()[1]); const double A3_48793 = num(c.fn->held_()[2]); const Value px3_48799 = c.fn->held_()[3]; const Value from4_48790 = c.fn->held_()[4]; const Value way4_48797 = c.fn->held_()[5]; const double B14_48794 = num(c.fn->held_()[6]); const double C7_48795 = num(c.fn->held_()[7]); const Value col_48792 = c.fn->held_()[8]; const Value drip2_48800 = c.fn->held_()[9]; const double dy_48801 = num(c.fn->held_()[10]);  Value t_48803 = c[0]; 
Value sheet10_48804 = Value(function(w6525, "sheet10", 1, {G22_48791, t_48803, Value(D11_48796), Value(A3_48793)}, 2));
if (less(t_48803, Value(A3_48793), 0)) {
{
Value n3_48818 = ({ const Value t92950[] = {Value((num(t_48803) / 0.82))}; call(G.clamp50_6236, undefined, t92950, uint32_t(1)); }); Value m4_48819 = ({ Value t92951 = listed({listed({Value(0.0), px3_48799, TX(4391)})}); f6104(t_48803, TX(3158), t92951, made(SHAPE(272), {Value((-1.0))})); });
(void)({ double t92954 = ({ double t92952 = (num(px3_48799) - 0.5); (t92952 + (0.1 * std::sin((num(t_48803) * 11.0)))); }); double t92955 = ({ double t92953 = (truthy(get(G22_48791, NM(461), SITE(59769))) ? 0.62 : (num(get(G22_48791, NM(227), SITE(59768))) * 0.8)); (t92953 + (0.05 * std::sin((num(t_48803) * 7.0)))); }); f6105(m4_48819, Value(t92954), Value(t92955), made(SHAPE(1099), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1100), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48790, Value(array()), made(SHAPE(1103), {add(Value(0.25), n3_48818), Value(1.0)})})}), made(SHAPE(1104), {null}), listed({sheet10_48804}), listed({m4_48819})});
}
}
if (less(t_48803, Value(D11_48796), 0)) {
{
Value q2_48820 = ({ Obj* t92956 = object(2); copyInto(t92956, ({ const Value t92957 = way4_48797; ({ const Value t92958[] = {t_48803}; invoke(t92957, NM(81), SITE(59770), t92958, uint32_t(1)); }); })); t92956->put(NM(174), t_48803); Value{t92956}; }); Value m4_48821 = f6520(TX(3158), q2_48820, t_48803, 0.0, made(SHAPE(1105), {Value(1.0), TX(4723)})); Value go4_48822 = ({ const Value t92961 = ({ const Value t92959[] = {t_48803, Value((A3_48793 + 0.06)), Value((B14_48794 - 0.02))}; call(G.on8_6239, undefined, t92959, uint32_t(3)); }); truthy(t92961) ? t92961 : ({ const Value t92960[] = {t_48803, Value((C7_48795 + 0.06)), Value((D11_48796 - 0.04))}; call(G.on8_6239, undefined, t92960, uint32_t(3)); }); });
return made(SHAPE(1106), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48790, get(q2_48820, NM(1054), SITE(59771)), made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), made(SHAPE(1107), {Value(true), null}), listed({sheet10_48804}), listed({m4_48821}), listed({({ const Value t92962[] = {m4_48821, Value((num(get(G22_48791, NM(394), SITE(59772))) - 2.4)), Value(0.3), TX(4769)}; call(G.hose_6246, undefined, t92962, uint32_t(4)); })}), (truthy(go4_48822) ? ({ const Value t92963[] = {q2_48820, col_48792, Value(false)}; call(G.mist4_6245, undefined, t92963, uint32_t(3)); }) : null)});
}
}
double u_48805 = (num(t_48803) - D11_48796); Value run9_48806 = ({ const Value t92964[] = {Value(u_48805), Value(0.1), Value(1.0)}; call(G.S38_6238, undefined, t92964, uint32_t(3)); }); Value m3_48807 = ({ Value t92965 = listed({listed({Value(0.0), add(drip2_48800, Value(0.72)), TX(4243), made(SHAPE(181), {TX(1227)})}), listed({Value(0.62), add(drip2_48800, Value(0.72)), TX(1442)})}); f6104(Value(u_48805), TX(3158), t92965, made(SHAPE(1108), {Value((-1.0)), Value(0.0)})); });
if ((u_48805 < 0.55)) {
(void)f6105(m3_48807, add(drip2_48800, Value(0.2)), Value((dy_48801 + 0.12)), undefined);
}
Value deep4_48808 = glue({TX(218), ({ const Value t92967 = ({ const Value t92966[] = {col_48792}; call(G.rgb11_6243, undefined, t92966, uint32_t(1)); }); ({ const Value t92968[] = {Value(function(w6527, "", 1, {}, 2))}; invoke(t92967, NM(16), SITE(59773), t92968, uint32_t(1)); }); }), TX(4770)}); Value lit8_48809 = glue({TX(218), ({ const Value t92970 = ({ const Value t92969[] = {col_48792}; call(G.rgb11_6243, undefined, t92969, uint32_t(1)); }); ({ const Value t92971[] = {Value(function(w6528, "", 1, {}, 2))}; invoke(t92970, NM(16), SITE(59774), t92971, uint32_t(1)); }); }), TX(4771)});
return made(SHAPE(1109), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48790, null, made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), listed({sheet10_48804}), listed({m3_48807}), listed({Value(function(w6529, "", 1, {Value(dy_48801), run9_48806, G22_48791, drip2_48800, deep4_48808, lit8_48809}, 2))})});
}
// function 181520
Value w6558(const Call& c) { (void)c;   const double R6_48973 = num(c.fn->held_()[0]);  Value p2_48985 = c[0]; 
return ({ const Value t93313 = p2_48985; ({ const Value t93314[] = {Value(0.0), Value(R6_48973), Value(0.4)}; invoke(t93313, NM(239), SITE(59960), t93314, uint32_t(3)); }); });
}
// function 184462
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49638 = num(c.fn->held_()[0]); const bool open11_49663 = truthy(c.fn->held_()[1]); const bool first4_49636 = truthy(c.fn->held_()[2]);  Value p2_49666 = c[0]; 
return ({ const Value t94482[] = {p2_49666, Value(h4_49638), made(SHAPE(1179), {Value(open11_49663), (first4_49636 ? TX(4903) : TX(4904))})}; call(G.trophy_6367, undefined, t94482, uint32_t(3)); });
}
// function 184801
Value w6758(const Call& c) { (void)c;   const Value f3_49768 = c.fn->held_()[0];  Value c3_49771 = c[0]; 
return Value(({ Value t94664 = get(c3_49771, NM(495), SITE(60919)); equal(t94664, get(get(f3_49768, NM(550), SITE(60920)), NM(495), SITE(60921))); }));
}
// function 195159
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value k_50165 = c[0]; 
return listed({k_50165, element(get(G.S43_6761, NM(2537), SITE(62145)), k_50165)});
}
// el2 10
Value f6922(Value no_50386) { 
return made(SHAPE(1252), {Value(object()), made(SHAPE(1253), {Value(function(w6923, "contains", 0, {}, 2)), no_50386, no_50386}), Value(object()), no_50386, no_50386, no_50386, Value(function(w6924, "getContext", 0, {}, 2))});
}
Value w6922(const Call& c) { (void)c; const Value no_50386 = c.fn->held_()[0]; return Value(f6922(no_50386)); }
// getContext 10
Value w6924(const Call& c) { (void)c;      
return null;
}
// wear 1158
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50970 = restArgs(c, 0); 
(void)({ Arr* t99016 = array(1); spread(t99016, a2_50970); const Value t99016r = call(G.wear_112, undefined, t99016->a, uint32_t(t99016->n)); keep(t99016); t99016r; });
return undefined;
}
// back 2401
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_51712 = c[0]; Value S44_51713 = c[1]; Value D11_51714 = c[2]; 
Value W9_51715 = TX(5836); Value st6_51716 = made(SHAPE(1269), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t100827 = p_51712; ({ const Value t100828[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t100829 = p_51712; ({ const Value t100830[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t100829, NM(335), SITE(66550), t100830, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100827, NM(581), SITE(66551), t100828, uint32_t(5)); }); });
(void)({ const Value t100831 = p_51712; ({ const Value t100832[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t100831, NM(581), SITE(66552), t100832, uint32_t(5)); }); });
(void)({ const Value t100833[] = {p_51712, Value((-26.0)), Value(0.0), Value(60.0), f7149(D11_51714, TOP17_51221, bodyOf3_51211), made(SHAPE(1322), {Value((-128.0)), Value(128.0), Value(8.4), st6_51716, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51229, undefined, t100833, uint32_t(6)); });
(void)({ const Value t100834 = p_51712; ({ const Value t100835[] = {get(U2_51210, NM(126), SITE(66553)), Value((-26.0)), Value(20.0), Value(6.8), W9_51715}; invoke(t100834, NM(440), SITE(66554), t100835, uint32_t(5)); }); });
(void)({ const Value t100836 = p_51712; ({ const Value t100837[] = {S44_51713, Value(56.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51715, W9_51715, W9_51715}), TX(5838)})}; invoke(t100836, NM(2733), SITE(66555), t100837, uint32_t(3)); }); });
(void)({ const Value t100838 = p_51712; ({ const Value t100839[] = {S44_51713, get(S44_51713, NM(24), SITE(66556)), get(S44_51713, NM(130), SITE(66557)), Value(57.0), Value(3.0), TX(5839)}; invoke(t100838, NM(1112), SITE(66558), t100839, uint32_t(6)); }); });
(void)({ const Value t100840 = p_51712; ({ const Value t100841[] = {S44_51713, Value(39.0), Value(12.0), W9_51715, made(SHAPE(1296), {st6_51716, TX(5840)})}; invoke(t100840, NM(2734), SITE(66559), t100841, uint32_t(5)); }); });
(void)({ const Value t100842 = p_51712; ({ const Value t100843[] = {add(add(TX(5534), get(S44_51713, NM(2735), SITE(66560))), TX(2828)), Value(104.0), Value(26.0), Value(6.6), W9_51715, made(SHAPE(1299), {Value(46.0)})}; invoke(t100842, NM(440), SITE(66561), t100843, uint32_t(6)); }); });
for (Walk t100844(get(self, NM(1253), SITE(66562))); t100844.next();) { const Value t100845 = listOf(t100844.now()); Value X_51717 = element(t100845, 0.0); Value y_51718 = element(t100845, 1.0); Value a2_51719 = element(t100845, 2.0); Value b_51720 = element(t100845, 3.0); Value n3_51721 = element(t100845, 4.0);
{
{ double k_51722 = 0.0;
for (; (k_51722 <= 4.0); (k_51722 = (k_51722 + 1.0))) {
{
Value w_51723 = ({ const Value t100847[] = {Value((20.0 + (k_51722 * 22.5)))}; call(clk2_51199, undefined, t100847, uint32_t(1)); }); double c2_51724 = std::cos(num(w_51723)); double s2_51725 = std::sin(num(w_51723)); bool hot3_51726 = (equal(n3_51721, TX(5491)) ? (k_51722 == 4.0) : (k_51722 == 0.0));
(void)({ const Value t100848 = p_51712; ({ const Value t100849[] = {(hot3_51726 ? TX(5838) : W9_51715), Value((truthy(Jmod(k_51722, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51717) - 12.0) + (c2_51724 * 38.0))), add(y_51718, Value((s2_51725 * 38.0))), Value(((num(X_51717) - 12.0) + (c2_51724 * 31.0))), add(y_51718, Value((s2_51725 * 31.0)))}; invoke(t100848, NM(49), SITE(66563), t100849, uint32_t(6)); }); });
}
} }
(void)({ const Value t100850 = p_51712; ({ const Value t100851[] = {(equal(n3_51721, TX(5491)) ? b_51720 : b_51720), add(X_51717, Value(8.0)), Value((num(y_51718) - 42.0)), Value(7.0), W9_51715, st6_51716}; invoke(t100850, NM(2732), SITE(66564), t100851, uint32_t(6)); }); });
(void)({ const Value t100852 = p_51712; ({ const Value t100853[] = {a2_51719, add(X_51717, Value(26.0)), add(y_51718, Value(24.0)), Value(7.0), W9_51715, st6_51716}; invoke(t100852, NM(2732), SITE(66565), t100853, uint32_t(6)); }); });
(void)({ const Value t100854 = p_51712; ({ const Value t100855[] = {n3_51721, Value((num(X_51717) - 6.0)), add(y_51718, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1299), {Value(34.0)})}; invoke(t100854, NM(440), SITE(66566), t100855, uint32_t(6)); }); });
}
}
(void)({ const Value t100856 = p_51712; ({ const Value t100857[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t100856, NM(476), SITE(66567), t100857, uint32_t(8)); }); });
return undefined;
}
// function 2424
Value w7225(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51727 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_51732 = c.fn->held_()[3]; const Value hub2_51733 = c.fn->held_()[4];  Value f3_51734 = c[0]; Value i_51735 = c[1]; 
const Value t100885 = listOf(element(get(self, NM(1253), SITE(66588)), i_51735)); Value X_51736 = element(t100885, 0.0); Value y_51737 = element(t100885, 1.0);
(void)({ const Value t100886 = p_51727; ({ const Value t100887[] = {Value((num(X_51736) - 12.0)), y_51737, ({ const Value t100888[] = {Value((110.0 - (90.0 * num(({ const Value t100889[] = {f3_51734, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t100889, uint32_t(3)); })))))}; call(clk2_51199, undefined, t100888, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51732, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100886, NM(1512), SITE(66589), t100887, uint32_t(9)); }); });
(void)({ const Value t100890 = p_51727; ({ const Value t100891[] = {Value((num(X_51736) - 12.0)), y_51737, Value(6.0), hub2_51733}; invoke(t100890, NM(349), SITE(66590), t100891, uint32_t(4)); }); });
return undefined;
}
// function 3231
Value w7293(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52243 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52248 = c.fn->held_()[3]; const Value hub2_52249 = c.fn->held_()[4];  Value f3_52250 = c[0]; Value i_52251 = c[1]; 
const Value t102145 = listOf(element(get(self, NM(1253), SITE(67311)), i_52251)); Value X_52252 = element(t102145, 0.0); Value y_52253 = element(t102145, 1.0);
(void)({ const Value t102146 = p_52243; ({ const Value t102147[] = {X_52252, y_52253, ({ const Value t102148[] = {Value(((-120.0) + (240.0 * num(({ const Value t102149[] = {f3_52250, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102149, uint32_t(3)); })))))}; call(clk2_51199, undefined, t102148, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52248, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102146, NM(1512), SITE(67312), t102147, uint32_t(9)); }); });
(void)({ const Value t102150 = p_52243; ({ const Value t102151[] = {X_52252, y_52253, Value(5.0), hub2_52249}; invoke(t102150, NM(349), SITE(67313), t102151, uint32_t(4)); }); });
(void)({ const Value t102152 = p_52243; ({ const Value t102153[] = {X_52252, y_52253, Value(5.0), Value(0.7), TX(5957)}; invoke(t102152, NM(48), SITE(67314), t102153, uint32_t(5)); }); });
return undefined;
}
// live 5746
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value p_53380 = c[0]; Value S44_53381 = c[1]; Value D11_53382 = c[2]; Value v_53383 = c[3]; 
(void)({ const Value t104937 = p_53380; ({ const Value t104938[] = {get(v_53383, NM(38), SITE(69081)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t104939 = v_53383; ({ const Value t104940[] = {TX(6017), TX(6397)}; invoke(t104939, NM(190), SITE(69082), t104940, uint32_t(2)); }); }), ({ Obj* t104941 = object(2); copyInto(t104941, G.SANS_166); t104941->put(NM(1960), Value(17.0)); Value{t104941}; })}; invoke(t104937, NM(2732), SITE(69083), t104938, uint32_t(6)); }); });
(void)({ const Value t104942 = p_53380; ({ const Value t104943[] = {get(v_53383, NM(1110), SITE(69084)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t104944 = object(2); copyInto(t104944, G.SANS_166); t104944->put(NM(1960), Value(34.0)); Value{t104944}; })}; invoke(t104942, NM(2732), SITE(69085), t104943, uint32_t(6)); }); });
(void)({ const Value t104945 = p_53380; ({ const Value t104946[] = {get(v_53383, NM(2740), SITE(69086)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104945, NM(39), SITE(69087), t104946, uint32_t(6)); }); });
(void)({ const Value t104947 = p_53380; ({ const Value t104948[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104949[] = {get(v_53383, NM(174), SITE(69088))}; call(G.oilP_154, undefined, t104949, uint32_t(1)); }), TX(5708)}; invoke(t104947, NM(2738), SITE(69089), t104948, uint32_t(7)); }); });
(void)({ const Value t104950 = p_53380; ({ const Value t104951[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104952[] = {get(v_53383, NM(174), SITE(69090))}; call(G.water_156, undefined, t104952, uint32_t(1)); }), TX(5708)}; invoke(t104950, NM(2738), SITE(69091), t104951, uint32_t(7)); }); });
(void)({ const Value t104953 = p_53380; ({ const Value t104954[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104955[] = {get(v_53383, NM(174), SITE(69092)), D11_53382}; call(G.fuel_157, undefined, t104955, uint32_t(2)); }), TX(5708)}; invoke(t104953, NM(2738), SITE(69093), t104954, uint32_t(7)); }); });
(void)({ const Value t104956 = p_53380; ({ const Value t104957[] = {Value((-36.0)), Value(0.0), ({ const Value t104958 = p_53380; ({ const Value t104959[] = {S44_53381, get(v_53383, NM(0), SITE(69094))}; invoke(t104958, NM(1502), SITE(69095), t104959, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t104956, NM(1512), SITE(69096), t104957, uint32_t(8)); }); });
(void)({ const Value t104960 = p_53380; ({ const Value t104961[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t104960, NM(349), SITE(69097), t104961, uint32_t(4)); }); });
(void)({ const Value t104962 = p_53380; ({ const Value t104963[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t104962, NM(48), SITE(69098), t104963, uint32_t(5)); }); });
return undefined;
}
// clip2 5923
Value f7505(Value c2_53463, Value x_53459) { Globals& G = *now_; 
(void)({ const Value t105192 = c2_53463; set(x_53459, NM(289), t105192, SITE(69242)); t105192; });
(void)({ const double t105193 = 2.6; set(x_53459, NM(290), Value(t105193), SITE(69243)); t105193; });
(void)({ const Value t105194 = TX(225); set(x_53459, NM(303), t105194, SITE(69244)); t105194; });
(void)({ const Value t105195 = x_53459; invoke(t105195, NM(119), SITE(69245), nullptr, uint32_t(0)); });
(void)({ const Value t105196 = x_53459; ({ const Value t105197[] = {Value(22.0), Value(3.0)}; invoke(t105196, NM(326), SITE(69246), t105197, uint32_t(2)); }); });
(void)({ const Value t105198 = x_53459; ({ const Value t105199[] = {Value(56.0), Value(3.0)}; invoke(t105198, NM(276), SITE(69247), t105199, uint32_t(2)); }); });
(void)({ const Value t105200 = x_53459; ({ const Value t105201[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105200, NM(275), SITE(69248), t105201, uint32_t(6)); }); });
(void)({ const Value t105202 = x_53459; ({ const Value t105203[] = {Value((-12.0)), Value((-4.2))}; invoke(t105202, NM(276), SITE(69249), t105203, uint32_t(2)); }); });
(void)({ const Value t105204 = x_53459; ({ const Value t105205[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105204, NM(275), SITE(69250), t105205, uint32_t(6)); }); });
(void)({ const Value t105206 = x_53459; ({ const Value t105207[] = {Value(68.0), Value(6.2)}; invoke(t105206, NM(276), SITE(69251), t105207, uint32_t(2)); }); });
(void)({ const Value t105208 = x_53459; invoke(t105208, NM(291), SITE(69252), nullptr, uint32_t(0)); });
return undefined;
}
// live 6194
Value w7523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53584 = c[0]; Value S44_53585 = c[1]; Value D11_53586 = c[2]; Value v_53587 = c[3]; 
(void)({ const Value t105574 = self; ({ const Value t105575[] = {p_53584, S44_53585, Value(function(w7524, "", 1, {v_53587}, 2))}; invoke(t105574, NM(275), SITE(69476), t105575, uint32_t(3)); }); });
(void)({ const Value t105576 = p_53584; ({ const Value t105577[] = {get(v_53587, NM(38), SITE(69477)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105578 = v_53587; ({ const Value t105579[] = {TX(6508), TX(6518)}; invoke(t105578, NM(190), SITE(69478), t105579, uint32_t(2)); }); }), TX(6519), made(SHAPE(1332), {Value(40.0), Value(0.06)})}; invoke(t105576, NM(2739), SITE(69479), t105577, uint32_t(7)); }); });
(void)({ const Value t105580 = p_53584; ({ const Value t105581[] = {get(v_53587, NM(1110), SITE(69480)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105580, NM(2739), SITE(69481), t105581, uint32_t(7)); }); });
(void)({ const Value t105582 = p_53584; ({ const Value t105583[] = {get(v_53587, NM(2740), SITE(69482)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105582, NM(39), SITE(69483), t105583, uint32_t(6)); }); });
(void)({ const Value t105584 = p_53584; ({ const Value t105585[] = {get(v_53587, NM(2760), SITE(69484)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105584, NM(2739), SITE(69485), t105585, uint32_t(7)); }); });
(void)({ const Value t105586 = p_53584; ({ const Value t105587[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1343), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105586, NM(39), SITE(69486), t105587, uint32_t(6)); }); });
if (((8.0 * num(get(p_53584, NM(152), SITE(69487)))) > 7.4)) {
(void)({ const Value t105588 = p_53584; ({ const Value t105589[] = {(truthy(get(v_53587, NM(220), SITE(69491))) ? Value(Jround(num(({ const Value t105590 = G.U_21; ({ const Value t105591[] = {TX(5299), get(get(v_53587, NM(174), SITE(69488)), NM(2694), SITE(69489))}; invoke(t105590, NM(267), SITE(69490), t105591, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105588, NM(2739), SITE(69492), t105589, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53584, NM(152), SITE(69493)))) > 7.4)) {
(void)({ const Value t105592 = p_53584; ({ const Value t105593[] = {(truthy(get(v_53587, NM(220), SITE(69497))) ? Value(Jround(num(({ const Value t105594 = G.U_21; ({ const Value t105595[] = {TX(5299), get(get(v_53587, NM(174), SITE(69494)), NM(2533), SITE(69495))}; invoke(t105594, NM(267), SITE(69496), t105595, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1331), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105592, NM(2739), SITE(69498), t105593, uint32_t(7)); }); });
}
for (Walk t105596(listed({Value((-1.0)), Value(1.0)})); t105596.next();) { Value m3_53589 = t105596.now();
(void)({ const Value t105597 = p_53584; ({ const Value t105598[] = {Value((num(m3_53589) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53587, NM(224), SITE(69499)), TX(6521)}; invoke(t105597, NM(133), SITE(69500), t105598, uint32_t(6)); }); });
}
return undefined;
}
// function 8018
Value w7731(const Call& c) { (void)c;     Value c2_54499 = c[0]; 
Value a2_54500 = (truthy(get(c2_54499, NM(476), SITE(71406))) ? Value((num(element(get(c2_54499, NM(476), SITE(71402)), 0.0)) / 2.0)) : (truthy(get(c2_54499, NM(4), SITE(71405))) ? Value((num(get(c2_54499, NM(4), SITE(71403))) / 2.0)) : ({ const Value t107807 = get(c2_54499, NM(61), SITE(71404)); truthy(t107807) ? t107807 : Value(0.0); }))); Value b_54501 = (truthy(get(c2_54499, NM(476), SITE(71419))) ? Value((num(element(get(c2_54499, NM(476), SITE(71407)), 1.0)) / 2.0)) : (truthy(get(c2_54499, NM(4), SITE(71418))) ? Value((num(get(c2_54499, NM(140), SITE(71408))) / 2.0)) : (truthy(({ const Value t107814 = ({ const Value t107809 = get(c2_54499, NM(294), SITE(71410)); !truthy(t107809) ? t107809 : get(c2_54499, NM(60), SITE(71411)); }); !truthy(t107814) ? t107814 : Value(less(({ const Value t107810 = global(NM(14), SITE(71412)); ({ Arr* t107811 = array(1); spread(t107811, ({ const Value t107812 = get(c2_54499, NM(60), SITE(71413)); ({ const Value t107813[] = {get(global(NM(14), SITE(71414)), NM(1799), SITE(71415))}; invoke(t107812, NM(16), SITE(71416), t107813, uint32_t(1)); }); })); const Value t107811r = invoke(t107810, NM(130), SITE(71417), t107811->a, uint32_t(t107811->n)); keep(t107811); t107811r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t107808 = get(c2_54499, NM(61), SITE(71409)); truthy(t107808) ? t107808 : Value(0.0); }))));
return listed({Value((num(get(c2_54499, NM(7), SITE(71420))) - num(a2_54500))), add(get(c2_54499, NM(7), SITE(71421)), a2_54500), Value((num(get(c2_54499, NM(8), SITE(71422))) - num(b_54501))), ({ Value t107816 = get(c2_54499, NM(8), SITE(71423)); add(t107816, (truthy(get(c2_54499, NM(4), SITE(71427))) ? Value((num(get(c2_54499, NM(140), SITE(71424))) / 2.0)) : (truthy(get(c2_54499, NM(476), SITE(71426))) ? b_54501 : ({ const Value t107815 = get(c2_54499, NM(61), SITE(71425)); truthy(t107815) ? t107815 : Value(0.0); })))); })});
}
// fault 8679
Value w7815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54899 = c[0]; Value t_54900 = c[1]; 
(void)(t_54900 = ({ const Value t108851 = Value(toStr(t_54900)); ({ const Value t108852[] = {Value(0.0), Value(900.0)}; invoke(t108851, NM(74), SITE(72434), t108852, uint32_t(2)); }); }));
Value id_54901 = ({ const Value t108853 = t_54900; ({ const Value t108854[] = {Value(0.0), Value(120.0)}; invoke(t108853, NM(74), SITE(72435), t108854, uint32_t(2)); }); }); Value n3_54902 = add(({ const Value t108857 = ({ const Value t108855 = get(self, NM(2236), SITE(72436)); ({ const Value t108856[] = {id_54901}; invoke(t108855, NM(75), SITE(72437), t108856, uint32_t(1)); }); }); truthy(t108857) ? t108857 : Value(0.0); }), Value(1.0));
(void)({ const Value t108858 = get(self, NM(2236), SITE(72438)); ({ const Value t108859[] = {id_54901, n3_54902}; invoke(t108858, NM(76), SITE(72439), t108859, uint32_t(2)); }); });
if ((((equal(n3_54902, Value(1.0)) || equal(n3_54902, Value(10.0))) || equal(n3_54902, Value(100.0))) || equal(n3_54902, Value(1000.0)))) {
(void)({ const Value t108860 = self; ({ const Value t108861[] = {k_54899, made(SHAPE(1396), {n3_54902, t_54900})}; invoke(t108860, NM(2240), SITE(72440), t108861, uint32_t(2)); }); });
}
return undefined;
}
// usual 9579
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55171 = c[0]; Value R6_55172 = c[1]; Value road7_55173 = c[2]; 
Value q2_55174 = ({ const Value t109498[] = {land2_55171, R6_55172, road7_55173}; call(G.wantOf_306, undefined, t109498, uint32_t(3)); });
for (Keys t109499(q2_55174); t109499.next();) { Value k_55175 = t109499.now();
if (truthy(({ const bool t109500 = less(element(q2_55174, k_55175), Value(1.0), 3); !t109500 ? Value(t109500) : element(G.SHAPES_292, k_55175); }))) {
return ((equal(road7_55173, TX(492)) && equal(k_55175, TX(6828))) ? TX(2301) : k_55175);
}
}
return ((equal(road7_55173, TX(492)) && equal(get(land2_55171, NM(80), SITE(72935)), TX(191))) ? TX(763) : ({ const Value t109501 = element(G.USUAL_302, road7_55173); truthy(t109501) ? t109501 : TX(763); }));
}
// function 11137
Value w8043(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56028 = c.fn->held_()[0];  Value s2_56036 = c[0]; 
return ({ const Value t111019[] = {K2_56028, Value((-40.0)), Value(34.0), Value((less(s2_56036, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56036, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111019, uint32_t(8)); });
}
// function 11196
Value w8049(const Call& c) { (void)c;     const Value t111123 = listOf(c[0]); Value z_56057 = element(t111123, 0.0); Value y_56058 = element(t111123, 1.0); 
return listed({Value((-num(z_56057))), y_56058});
}
// back 11822
Value w8109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56230 = c[0]; 
(void)({ const Value t111618 = P15_56230; ({ const Value t111619[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111618, NM(128), SITE(74068), t111619, uint32_t(4)); }); });
(void)({ const Value t111620 = P15_56230; ({ const Value t111621[] = {({ const Value t111622[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111622, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111620, NM(116), SITE(74069), t111621, uint32_t(3)); }); });
Value s2_56231 = ({ const Value t111623[] = {P15_56230, self}; call(G.drv_457, undefined, t111623, uint32_t(2)); });
(void)({ const Value t111624[] = {P15_56230, ({ const Value t111625[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111625, uint32_t(4)); }), Value(function(w8110, "", 0, {P15_56230, s2_56231}, 2))}; call(G.inside3_452, undefined, t111624, uint32_t(3)); });
for (Walk t111626(listed({Value(34.0)})); t111626.next();) { Value x_56232 = t111626.now();
{
(void)({ const Value t111627 = P15_56230; ({ const Value t111628[] = {glue({TX(89), Value((num(x_56232) - 13.0)), TX(6961), Value((num(x_56232) - 13.0)), TX(6962), Value((num(x_56232) - 13.0)), TX(6963), Value((num(x_56232) - 6.0)), TX(6964), add(x_56232, Value(6.0)), TX(6965), add(x_56232, Value(13.0)), TX(6963), add(x_56232, Value(13.0)), TX(6966), add(x_56232, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111627, NM(128), SITE(74070), t111628, uint32_t(4)); }); });
(void)({ const Value t111629 = P15_56230; ({ const Value t111630[] = {({ const Value t111631[] = {Value((num(x_56232) - 9.0)), Value(88.0), add(x_56232, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111631, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111629, NM(129), SITE(74071), t111630, uint32_t(3)); }); });
}
}
(void)({ const Value t111632 = P15_56230; ({ const Value t111633[] = {({ const Value t111634[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111634, uint32_t(7)); }), TX(119)}; invoke(t111632, NM(116), SITE(74072), t111633, uint32_t(2)); }); });
(void)({ const Value t111635 = P15_56230; ({ const Value t111636[] = {({ const Value t111637[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111637, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111635, NM(127), SITE(74073), t111636, uint32_t(4)); }); });
(void)({ const Value t111638[] = {P15_56230, TX(6968)}; call(G.line_468, undefined, t111638, uint32_t(2)); });
(void)({ const Value t111639 = P15_56230; ({ const Value t111640[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111639, NM(117), SITE(74074), t111640, uint32_t(4)); }); });
(void)({ const Value t111641[] = {P15_56230, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7230, undefined, t111641, uint32_t(5)); });
(void)({ const Value t111642 = P15_56230; ({ const Value t111643[] = {TX(287), ({ const Value t111644[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111644, uint32_t(5)); })}; invoke(t111642, NM(133), SITE(74075), t111643, uint32_t(2)); }); });
(void)({ const Value t111645 = P15_56230; ({ const Value t111646[] = {({ const Value t111647[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111647, uint32_t(5)); }), TX(119)}; invoke(t111645, NM(116), SITE(74076), t111646, uint32_t(2)); }); });
return undefined;
}
// back 13110
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56467 = c[0]; 
(void)({ const Value t113082 = P15_56467; ({ const Value t113083[] = {({ const Value t113084[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113084, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113082, NM(116), SITE(74493), t113083, uint32_t(2)); }); });
(void)({ const Value t113085 = P15_56467; ({ const Value t113086[] = {({ const Value t113087[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113087, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113085, NM(116), SITE(74494), t113086, uint32_t(3)); }); });
(void)({ const Value t113088[] = {P15_56467, ({ const Value t113089[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113089, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113088, uint32_t(5)); });
(void)({ const Value t113090 = P15_56467; ({ const Value t113091[] = {({ const Value t113092[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113092, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113090, NM(117), SITE(74495), t113091, uint32_t(4)); }); });
(void)({ const Value t113093[] = {P15_56467, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113093, uint32_t(6)); });
(void)({ const Value t113094 = P15_56467; ({ const Value t113095[] = {({ const Value t113096[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113096, uint32_t(5)); }), TX(119)}; invoke(t113094, NM(116), SITE(74496), t113095, uint32_t(2)); }); });
(void)({ const Value t113097[] = {P15_56467, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7230, undefined, t113097, uint32_t(6)); });
(void)({ const Value t113098 = P15_56467; ({ const Value t113099[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113098, NM(136), SITE(74497), t113099, uint32_t(4)); }); });
(void)({ const Value t113100 = P15_56467; ({ const Value t113101[] = {({ const Value t113102[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113102, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113100, NM(116), SITE(74498), t113101, uint32_t(2)); }); });
(void)({ const Value t113103[] = {P15_56467, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7233, undefined, t113103, uint32_t(7)); });
(void)({ const Value t113104 = P15_56467; ({ const Value t113105[] = {({ const Value t113106[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113106, uint32_t(5)); }), TX(59)}; invoke(t113104, NM(129), SITE(74499), t113105, uint32_t(2)); }); });
(void)({ const Value t113107 = P15_56467; ({ const Value t113108[] = {TX(287), ({ const Value t113109[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113109, uint32_t(5)); })}; invoke(t113107, NM(133), SITE(74500), t113108, uint32_t(2)); }); });
(void)({ const Value t113110[] = {P15_56467, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113110, uint32_t(4)); });
return undefined;
}
// first 15626
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56940 = c[0]; 
(void)({ const Value t115814 = P15_56940; ({ const Value t115815[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t115814, NM(116), SITE(75408), t115815, uint32_t(3)); }); });
(void)({ const Value t115816 = P15_56940; ({ const Value t115817[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t115816, NM(116), SITE(75409), t115817, uint32_t(3)); }); });
(void)({ const Value t115818 = P15_56940; ({ const Value t115819[] = {({ const Value t115820[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115820, uint32_t(5)); }), TX(165)}; invoke(t115818, NM(129), SITE(75410), t115819, uint32_t(2)); }); });
(void)({ const Value t115821 = P15_56940; ({ const Value t115822[] = {({ const Value t115823[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t115823, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115821, NM(135), SITE(75411), t115822, uint32_t(4)); }); });
return undefined;
}
// first 16138
Value w8436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57042 = c[0]; 
for (Walk t116346(listed({Value((-60.0)), Value(60.0)})); t116346.next();) { Value x_57043 = t116346.now();
(void)({ const Value t116347[] = {P15_57042, x_57043, Value(327.0)}; call(G.beacon_568, undefined, t116347, uint32_t(3)); });
}
return undefined;
}
// rear 16460
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57127 = c[0]; 
Value B14_57128 = ({ const Value t116841[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t116841, uint32_t(2)); });
(void)({ const Value t116842 = P15_57127; ({ const Value t116843[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t116842, NM(150), SITE(75729), t116843, uint32_t(3)); }); });
(void)({ const Value t116844 = P15_57127; ({ const Value t116845[] = {({ const Value t116846[] = {TX(7353)}; call(G.m_577, undefined, t116846, uint32_t(1)); }), TX(70)}; invoke(t116844, NM(116), SITE(75730), t116845, uint32_t(2)); }); });
(void)({ const Value t116847 = P15_57127; ({ const Value t116848[] = {B14_57128}; invoke(t116847, NM(116), SITE(75731), t116848, uint32_t(1)); }); });
(void)({ const Value t116849[] = {P15_57127, B14_57128, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t116849, uint32_t(6)); });
(void)({ const Value t116850 = P15_57127; ({ const Value t116851[] = {({ const Value t116852[] = {TX(7354)}; call(G.m_577, undefined, t116852, uint32_t(1)); }), TX(70)}; invoke(t116850, NM(116), SITE(75732), t116851, uint32_t(2)); }); });
(void)({ const Value t116853 = P15_57127; ({ const Value t116854[] = {({ const Value t116855[] = {TX(7355)}; call(G.m_577, undefined, t116855, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t116853, NM(127), SITE(75733), t116854, uint32_t(4)); }); });
(void)({ const Value t116856 = P15_57127; ({ const Value t116857[] = {({ const Value t116858[] = {TX(7356)}; call(G.s_576, undefined, t116858, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t116856, NM(135), SITE(75734), t116857, uint32_t(4)); }); });
(void)({ const Value t116859 = P15_57127; ({ const Value t116860[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t116859, NM(128), SITE(75735), t116860, uint32_t(4)); }); });
(void)({ const Value t116861 = P15_57127; ({ const Value t116862[] = {({ const Value t116863[] = {TX(7358)}; call(G.s_576, undefined, t116863, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116861, NM(135), SITE(75736), t116862, uint32_t(4)); }); });
(void)({ const Value t116864 = P15_57127; ({ const Value t116865[] = {({ const Value t116866[] = {TX(7359)}; call(G.s_576, undefined, t116866, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116864, NM(128), SITE(75737), t116865, uint32_t(4)); }); });
(void)({ const Value t116867 = P15_57127; ({ const Value t116868[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t116867, NM(128), SITE(75738), t116868, uint32_t(4)); }); });
(void)({ const Value t116869 = P15_57127; ({ const Value t116870[] = {({ const Value t116871[] = {TX(7361)}; call(G.s_576, undefined, t116871, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116869, NM(135), SITE(75739), t116870, uint32_t(4)); }); });
Value K2_57129 = ({ const Value t116872[] = {TX(7362)}; call(G.m_577, undefined, t116872, uint32_t(1)); });
(void)({ const Value t116873 = P15_57127; ({ const Value t116874[] = {K2_57129, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116873, NM(127), SITE(75740), t116874, uint32_t(4)); }); });
(void)({ const Value t116875 = P15_57127; ({ const Value t116876[] = {({ const Value t116877[] = {TX(7363)}; call(G.s_576, undefined, t116877, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116875, NM(117), SITE(75741), t116876, uint32_t(4)); }); });
(void)({ const Value t116878 = P15_57127; ({ const Value t116879[] = {({ const Value t116880[] = {TX(7364)}; call(G.s_576, undefined, t116880, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t116878, NM(117), SITE(75742), t116879, uint32_t(4)); }); });
(void)({ const Value t116881 = P15_57127; ({ const Value t116882[] = {TX(287), ({ const Value t116883[] = {TX(7365)}; call(G.m_577, undefined, t116883, uint32_t(1)); }), TX(6947)}; invoke(t116881, NM(133), SITE(75743), t116882, uint32_t(3)); }); });
Value G22_57130 = ({ const Value t116884[] = {TX(7366)}; call(G.s_576, undefined, t116884, uint32_t(1)); });
(void)({ const Value t116885 = P15_57127; ({ const Value t116886[] = {G22_57130, TX(70)}; invoke(t116885, NM(129), SITE(75744), t116886, uint32_t(2)); }); });
{ double q2_57133 = 0.0;
for (; (q2_57133 < 15.0); (q2_57133 = (q2_57133 + 1.0))) {
for (Walk t116888(listed({Value(1.0), Value((-1.0))})); t116888.next();) { Value e_57134 = t116888.now();
{
double x_57135 = (34.0 + (q2_57133 * 2.1)); double y02_57136 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57135 - 31.0)) * 0.88))); double y12_57137 = 81.6;
if (((y12_57137 - y02_57136) > 1.0)) {
(void)({ const Value t116889 = P15_57127; ({ const Value t116890[] = {glue({TX(89), Value(x_57135), TX(1), Value((less(e_57134, Value(0.0), 1) ? y02_57136 : y12_57137)), TX(69), Value(Jmin(66.0, (x_57135 + ((y12_57137 - y02_57136) * 0.7)))), TX(1), Value((less(e_57134, Value(0.0), 1) ? y12_57137 : y02_57136))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t116889, NM(128), SITE(75745), t116890, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t116891 = P15_57127; ({ const Value t116892[] = {G22_57130, Value(0.35), TX(123), Value(0.8)}; invoke(t116891, NM(128), SITE(75746), t116892, uint32_t(4)); }); });
(void)({ const Value t116893 = P15_57127; ({ const Value t116894[] = {({ const Value t116895[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t116895, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t116893, NM(129), SITE(75747), t116894, uint32_t(2)); }); });
(void)({ const Value t116896 = P15_57127; ({ const Value t116897[] = {TX(60), ({ const Value t116898[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t116898, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t116896, NM(133), SITE(75748), t116897, uint32_t(3)); }); });
{ double q2_57138 = 0.0;
for (; (q2_57138 < 24.0); (q2_57138 = (q2_57138 + 1.0))) {
{
double a2_57139 = ((q2_57138 * M_PI) / 12.0); double c2_57140 = std::cos(a2_57139); double t_57141 = std::sin(a2_57139);
(void)({ const Value t116900 = P15_57127; ({ const Value t116901[] = {({ const Value t116902[] = {Value((72.4 + (c2_57140 * 5.4))), Value((81.0 + (t_57141 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t116902, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t116900, NM(129), SITE(75749), t116901, uint32_t(3)); }); });
}
} }
(void)({ const Value t116903 = P15_57127; ({ const Value t116904[] = {TX(143), ({ const Value t116905[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t116905, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t116903, NM(133), SITE(75750), t116904, uint32_t(3)); }); });
(void)({ const Value t116906 = P15_57127; ({ const Value t116907[] = {TX(144), ({ const Value t116908[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t116908, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t116906, NM(133), SITE(75751), t116907, uint32_t(3)); }); });
(void)({ const Value t116909 = P15_57127; ({ const Value t116910[] = {({ const Value t116911[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t116911, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t116909, NM(128), SITE(75752), t116910, uint32_t(4)); }); });
(void)({ const Value t116912[] = {P15_57127, B14_57128, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t116912, uint32_t(6)); });
(void)({ const Value t116913 = P15_57127; ({ const Value t116914[] = {({ const Value t116915[] = {TX(7367)}; call(G.m_577, undefined, t116915, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t116913, NM(127), SITE(75753), t116914, uint32_t(4)); }); });
(void)({ const Value t116916 = P15_57127; ({ const Value t116917[] = {({ const Value t116918[] = {TX(7368)}; call(G.s_576, undefined, t116918, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t116916, NM(117), SITE(75754), t116917, uint32_t(4)); }); });
(void)({ const Value t116919 = P15_57127; ({ const Value t116920[] = {({ const Value t116921[] = {TX(7369)}; call(G.s_576, undefined, t116921, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116919, NM(128), SITE(75755), t116920, uint32_t(4)); }); });
(void)({ const Value t116922 = P15_57127; ({ const Value t116923[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t116922, NM(136), SITE(75756), t116923, uint32_t(4)); }); });
Value U2_57131 = ({ const Value t116924[] = {TX(7370)}; call(G.m_577, undefined, t116924, uint32_t(1)); });
(void)({ const Value t116925 = P15_57127; ({ const Value t116926[] = {U2_57131, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t116925, NM(127), SITE(75757), t116926, uint32_t(4)); }); });
(void)({ const Value t116927 = P15_57127; ({ const Value t116928[] = {({ const Value t116929[] = {TX(7371)}; call(G.s_576, undefined, t116929, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t116927, NM(128), SITE(75758), t116928, uint32_t(4)); }); });
(void)({ const Value t116930 = P15_57127; ({ const Value t116931[] = {({ const Value t116932[] = {TX(7372)}; call(G.s_576, undefined, t116932, uint32_t(1)); }), TX(70)}; invoke(t116930, NM(129), SITE(75759), t116931, uint32_t(2)); }); });
(void)({ const Value t116933 = P15_57127; ({ const Value t116934[] = {({ const Value t116935[] = {TX(7373)}; call(G.s_576, undefined, t116935, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t116933, NM(135), SITE(75760), t116934, uint32_t(4)); }); });
{ double x_57142 = 27.0;
for (; (x_57142 < 60.0); (void)(x_57142 = (x_57142 + 2.2))) {
(void)({ const Value t116937 = P15_57127; ({ const Value t116938[] = {glue({TX(89), Value(x_57142), TX(1), Value(((x_57142 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57142 - 41.0) * 1.0))))), TX(69), Value((x_57142 + 1.0)), TX(1), Value((39.0 + ((x_57142 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t116937, NM(128), SITE(75761), t116938, uint32_t(4)); }); });
} }
(void)({ const Value t116939 = P15_57127; ({ const Value t116940[] = {({ const Value t116941[] = {TX(7374)}; call(G.s_576, undefined, t116941, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t116939, NM(128), SITE(75762), t116940, uint32_t(4)); }); });
for (Walk t116942(listed({Value(20.4), Value(32.6), Value(45.0)})); t116942.next();) { Value x_57143 = t116942.now();
(void)({ const Value t116943 = P15_57127; ({ const Value t116944[] = {glue({TX(89), x_57143, TX(1), Value((less(x_57143, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57143) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t116943, NM(128), SITE(75763), t116944, uint32_t(4)); }); });
}
(void)({ const Value t116945 = P15_57127; ({ const Value t116946[] = {({ const Value t116947[] = {TX(7376)}; call(G.s_576, undefined, t116947, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t116945, NM(129), SITE(75764), t116946, uint32_t(2)); }); });
(void)({ const Value t116948 = P15_57127; ({ const Value t116949[] = {({ const Value t116950[] = {TX(7377)}; call(G.s_576, undefined, t116950, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t116948, NM(129), SITE(75765), t116949, uint32_t(2)); }); });
(void)({ const Value t116951 = P15_57127; ({ const Value t116952[] = {({ const Value t116953[] = {TX(7377)}; call(G.s_576, undefined, t116953, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t116951, NM(135), SITE(75766), t116952, uint32_t(4)); }); });
(void)({ const Value t116954 = P15_57127; ({ const Value t116955[] = {({ const Value t116956[] = {TX(7378)}; call(G.s_576, undefined, t116956, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116954, NM(128), SITE(75767), t116955, uint32_t(4)); }); });
Value O2_57132 = ({ const Value t116957[] = {TX(7379)}; call(G.m_577, undefined, t116957, uint32_t(1)); });
(void)({ const Value t116958 = P15_57127; ({ const Value t116959[] = {({ const Value t116960[] = {TX(7380)}; call(G.m_577, undefined, t116960, uint32_t(1)); })}; invoke(t116958, NM(116), SITE(75768), t116959, uint32_t(1)); }); });
(void)({ const Value t116961 = P15_57127; ({ const Value t116962[] = {({ const Value t116963[] = {TX(7380)}; call(G.m_577, undefined, t116963, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t116961, NM(127), SITE(75769), t116962, uint32_t(4)); }); });
(void)({ const Value t116964 = P15_57127; ({ const Value t116965[] = {O2_57132, TX(70)}; invoke(t116964, NM(116), SITE(75770), t116965, uint32_t(2)); }); });
(void)({ const Value t116966 = P15_57127; ({ const Value t116967[] = {O2_57132, Value(0.35), TX(123), Value(0.8)}; invoke(t116966, NM(117), SITE(75771), t116967, uint32_t(4)); }); });
for (Walk t116968(listed({Value(0.0), Value(11.6)})); t116968.next();) { Value x_57144 = t116968.now();
{
(void)({ const Value t116969 = P15_57127; ({ const Value t116970[] = {x_57144, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57144, Value(0.0), 1))}; invoke(t116969, NM(153), SITE(75772), t116970, uint32_t(5)); }); });
(void)({ const Value t116971 = P15_57127; const Value t116972 = element(t116971, (truthy(x_57144) ? TX(7381) : TX(2562))); ({ const Value t116973[] = {({ const Value t116974[] = {x_57144, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t116974, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t116972, t116971, t116973, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 17815
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57445 = c[0]; 
Value T6_57446 = ({ const Value t119712[] = {TX(7937)}; call(G.s_576, undefined, t119712, uint32_t(1)); }); Value G22_57447 = ({ const Value t119713[] = {TX(7938)}; call(G.s_576, undefined, t119713, uint32_t(1)); });
for (Walk t119714(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t119714.next();) { const Value t119715 = listOf(t119714.now()); Value a2_57449 = element(t119715, 0.0); Value b_57450 = element(t119715, 1.0); Value c2_57451 = element(t119715, 2.0); Value d_57452 = element(t119715, 3.0); Value w_57453 = element(t119715, 4.0);
{
(void)({ const Value t119716 = P15_57445; ({ const Value t119717[] = {glue({TX(89), a2_57449, TX(1), b_57450, TX(69), c2_57451, TX(1), d_57452}), w_57453, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119716, NM(128), SITE(76727), t119717, uint32_t(4)); }); });
(void)({ const Value t119718 = P15_57445; ({ const Value t119719[] = {glue({TX(89), a2_57449, TX(1), add(b_57450, Value((num(w_57453) * 0.25))), TX(69), c2_57451, TX(1), add(d_57452, Value((num(w_57453) * 0.25)))}), Value((num(w_57453) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t119718, NM(128), SITE(76728), t119719, uint32_t(4)); }); });
}
}
(void)({ const Value t119720 = P15_57445; ({ const Value t119721[] = {G22_57447, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119720, NM(129), SITE(76729), t119721, uint32_t(2)); }); });
(void)({ const Value t119722 = P15_57445; ({ const Value t119723[] = {T6_57446, TX(154)}; invoke(t119722, NM(129), SITE(76730), t119723, uint32_t(2)); }); });
(void)({ const Value t119724 = P15_57445; ({ const Value t119725[] = {T6_57446, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t119724, NM(135), SITE(76731), t119725, uint32_t(4)); }); });
for (Walk t119726(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t119726.next();) { Value x_57454 = t119726.now();
(void)({ const Value t119727 = P15_57445; ({ const Value t119728[] = {glue({TX(89), x_57454, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t119727, NM(128), SITE(76732), t119728, uint32_t(4)); }); });
}
(void)({ const Value t119729 = P15_57445; ({ const Value t119730[] = {({ const Value t119731[] = {TX(7940)}; call(G.s_576, undefined, t119731, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t119729, NM(128), SITE(76733), t119730, uint32_t(4)); }); });
Value N8_57448 = ({ const Value t119732[] = {TX(7941)}; call(G.m_577, undefined, t119732, uint32_t(1)); });
(void)({ const Value t119733 = P15_57445; ({ const Value t119734[] = {N8_57448}; invoke(t119733, NM(116), SITE(76734), t119734, uint32_t(1)); }); });
(void)({ const Value t119735 = P15_57445; ({ const Value t119736[] = {N8_57448, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119735, NM(127), SITE(76735), t119736, uint32_t(4)); }); });
(void)({ const Value t119737 = P15_57445; ({ const Value t119738[] = {N8_57448, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.45)}), listed({Value(0.25), TX(1971), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1971), Value(0.04)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t119737, NM(131), SITE(76736), t119738, uint32_t(4)); }); });
(void)({ const Value t119739 = P15_57445; ({ const Value t119740[] = {({ const Value t119741[] = {TX(7942)}; call(G.s_576, undefined, t119741, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t119739, NM(117), SITE(76737), t119740, uint32_t(4)); }); });
(void)({ const Value t119742 = P15_57445; ({ const Value t119743[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t119742, NM(117), SITE(76738), t119743, uint32_t(4)); }); });
return undefined;
}
// CHROME2 25498
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58235 = c[0]; Value x_58236 = c[1]; Value y_58237 = c[2]; Value w_58238 = c[3]; Value h4_58239 = c[4]; 
(void)({ const Value t122057 = P15_58235; ({ const Value t122058[] = {({ const Value t122059[] = {x_58236, y_58237, w_58238, h4_58239}; call(G.box4_742, undefined, t122059, uint32_t(4)); }), x_58236, add(x_58236, w_58238), G.SHINE_754}; invoke(t122057, NM(131), SITE(77757), t122058, uint32_t(4)); }); });
(void)({ const Value t122060 = P15_58235; ({ const Value t122061[] = {({ const Value t122062[] = {Value(((-num(x_58236)) - num(w_58238))), y_58237, w_58238, h4_58239}; call(G.box4_742, undefined, t122062, uint32_t(4)); }), Value(((-num(x_58236)) - num(w_58238))), Value((-num(x_58236))), G.SHINE_754}; invoke(t122060, NM(131), SITE(77758), t122061, uint32_t(4)); }); });
return undefined;
}
// mirror 28261
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58810 = c[0]; Value x_58811 = c[1]; Value y_58812 = c[2]; Value t126620 = c[3]; if (t126620.undef()) t126620 = Value(34.0); Value w_58813 = t126620; Value t126621 = c[4]; if (t126621.undef()) t126621 = Value(9.0); Value h4_58814 = t126621; 
(void)(y_58812 = add(y_58812, Value(7.0)));
(void)({ const Value t126622 = P15_58810; ({ const Value t126623[] = {({ const Value t126624[] = {x_58811, add(({ Value t126625 = y_58812; add(t126625, Value((num(h4_58814) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126624, uint32_t(4)); }), TX(70)}; invoke(t126622, NM(116), SITE(79313), t126623, uint32_t(2)); }); });
(void)({ const Value t126626 = P15_58810; ({ const Value t126627[] = {({ const Value t126628[] = {x_58811, y_58812, w_58813, h4_58814, Value(3.0)}; call(G.box5_806, undefined, t126628, uint32_t(5)); }), TX(70)}; invoke(t126626, NM(116), SITE(79314), t126627, uint32_t(2)); }); });
(void)({ const Value t126629 = P15_58810; ({ const Value t126630[] = {({ const Value t126631[] = {x_58811, y_58812, Value((num(w_58813) - 2.4)), Value((num(h4_58814) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126631, uint32_t(5)); }), Value(({ Value t126632 = y_58812; (num(t126632) - (num(h4_58814) / 2.0)); })), ({ Value t126633 = y_58812; add(t126633, Value((num(h4_58814) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126629, NM(127), SITE(79315), t126630, uint32_t(4)); }); });
return undefined;
}
// front 31025
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59487 = c[0]; 
(void)({ const Value t131309 = P15_59487; ({ const Value t131310[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131309, NM(150), SITE(81163), t131310, uint32_t(3)); }); });
(void)({ const Value t131311 = P15_59487; ({ const Value t131312[] = {TX(9956), TX(70)}; invoke(t131311, NM(116), SITE(81164), t131312, uint32_t(2)); }); });
(void)({ const Value t131313 = P15_59487; ({ const Value t131314[] = {TX(9957), TX(281)}; invoke(t131313, NM(129), SITE(81165), t131314, uint32_t(2)); }); });
Value O2_59488 = ({ const Value t131315[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131315, uint32_t(1)); });
(void)({ const Value t131316[] = {P15_59487, O2_59488, Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.28)})}; call(G.shell2_839, undefined, t131316, uint32_t(5)); });
(void)({ const Value t131317[] = {P15_59487, ({ const Value t131318[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131318, uint32_t(1)); }), ({ const Value t131319[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131319, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131317, uint32_t(5)); });
(void)({ const Value t131320 = P15_59487; ({ const Value t131321[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131320, NM(117), SITE(81166), t131321, uint32_t(3)); }); });
(void)({ const Value t131322 = P15_59487; ({ const Value t131323[] = {({ const Value t131324[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131324, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131322, NM(127), SITE(81167), t131323, uint32_t(4)); }); });
(void)({ const Value t131325 = P15_59487; ({ const Value t131326[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131325, NM(128), SITE(81168), t131326, uint32_t(4)); }); });
(void)({ const Value t131327 = P15_59487; ({ const Value t131328[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131327, NM(128), SITE(81169), t131328, uint32_t(4)); }); });
(void)({ const Value t131329 = P15_59487; ({ const Value t131330[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131329, NM(128), SITE(81170), t131330, uint32_t(4)); }); });
(void)({ const Value t131331[] = {P15_59487, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131331, uint32_t(5)); });
(void)({ const Value t131332[] = {P15_59487, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131332, uint32_t(5)); });
Value L5_59489 = TX(9964);
(void)({ const Value t131333 = P15_59487; ({ const Value t131334[] = {L5_59489, TX(70)}; invoke(t131333, NM(129), SITE(81171), t131334, uint32_t(2)); }); });
(void)({ const Value t131335 = P15_59487; ({ const Value t131336[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131335, NM(133), SITE(81172), t131336, uint32_t(3)); }); });
(void)({ const Value t131337 = P15_59487; ({ const Value t131338[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131337, NM(133), SITE(81173), t131338, uint32_t(3)); }); });
if (!truthy(({ const Value t131339[] = {P15_59487, TX(117)}; call(G.on_841, undefined, t131339, uint32_t(2)); }))) {
{
(void)({ const Value t131340 = P15_59487; ({ const Value t131341[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131340, NM(135), SITE(81174), t131341, uint32_t(4)); }); });
(void)({ const Value t131342 = P15_59487; ({ const Value t131343[] = {({ const Value t131344[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131344, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131342, NM(129), SITE(81175), t131343, uint32_t(3)); }); });
(void)({ const Value t131345 = P15_59487; ({ const Value t131346[] = {({ const Value t131347[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131347, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131345, NM(129), SITE(81176), t131346, uint32_t(3)); }); });
(void)({ const Value t131348 = P15_59487; ({ const Value t131349[] = {({ const Value t131350[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131350, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131348, NM(129), SITE(81177), t131349, uint32_t(3)); }); });
(void)({ const Value t131351 = P15_59487; ({ const Value t131352[] = {({ const Value t131353[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131353, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131351, NM(128), SITE(81178), t131352, uint32_t(4)); }); });
(void)({ const Value t131354 = P15_59487; ({ const Value t131355[] = {({ const Value t131356[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131356, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131354, NM(129), SITE(81179), t131355, uint32_t(3)); }); });
}
}
{ double x_59494 = 35.4;
for (; (x_59494 < 63.0); (void)(x_59494 = (x_59494 + 1.7))) {
(void)({ const Value t131358 = P15_59487; ({ const Value t131359[] = {glue({TX(89), Value(x_59494), TX(9967), Value(x_59494), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131358, NM(128), SITE(81180), t131359, uint32_t(4)); }); });
} }
for (Walk t131360(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131360.next();) { Value y_59495 = t131360.now();
(void)({ const Value t131361 = P15_59487; ({ const Value t131362[] = {glue({TX(9969), y_59495, TX(7205), y_59495}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131361, NM(128), SITE(81181), t131362, uint32_t(4)); }); });
}
(void)({ const Value t131363 = P15_59487; ({ const Value t131364[] = {L5_59489, Value(0.4), TX(70), Value(0.8)}; invoke(t131363, NM(128), SITE(81182), t131364, uint32_t(4)); }); });
Value f3_59490 = TX(9970); Value i_59491 = TX(9971);
(void)({ const Value t131365 = P15_59487; ({ const Value t131366[] = {f3_59490, TX(116)}; invoke(t131365, NM(116), SITE(81183), t131366, uint32_t(2)); }); });
(void)({ const Value t131367 = P15_59487; ({ const Value t131368[] = {f3_59490, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131367, NM(127), SITE(81184), t131368, uint32_t(4)); }); });
(void)({ const Value t131369 = P15_59487; ({ const Value t131370[] = {f3_59490, Value(0.45), TX(70), Value(0.8)}; invoke(t131369, NM(117), SITE(81185), t131370, uint32_t(4)); }); });
(void)({ const Value t131371 = P15_59487; ({ const Value t131372[] = {i_59491, TX(70)}; invoke(t131371, NM(116), SITE(81186), t131372, uint32_t(2)); }); });
{ double k_59496 = 0.0;
for (; (k_59496 < 20.0); (k_59496 = (k_59496 + 1.0))) {
if (truthy(Jmod(k_59496, 4.0))) {
(void)({ const Value t131374 = P15_59487; ({ const Value t131375[] = {glue({TX(9972), Value((52.8 + (k_59496 * 0.95))), TX(9973), Value((52.8 + (k_59496 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131374, NM(117), SITE(81187), t131375, uint32_t(4)); }); });
}
} }
{ double k_59497 = 1.0;
for (; (k_59497 < 5.0); (k_59497 = (k_59497 + 1.0))) {
{
double y_59498 = (52.8 + (k_59497 * 3.8)); double x_59499 = (27.8 + (k_59497 * 0.32));
(void)({ const Value t131377 = P15_59487; ({ const Value t131378[] = {glue({TX(89), Value((-x_59499)), TX(1), Value(y_59498), TX(69), Value(x_59499), TX(1), Value(y_59498)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131377, NM(117), SITE(81188), t131378, uint32_t(4)); }); });
}
} }
(void)({ const Value t131379 = P15_59487; ({ const Value t131380[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131379, NM(117), SITE(81189), t131380, uint32_t(4)); }); });
(void)({ const Value t131381 = P15_59487; ({ const Value t131382[] = {i_59491, Value(0.4), TX(70), Value(0.8)}; invoke(t131381, NM(117), SITE(81190), t131382, uint32_t(4)); }); });
(void)({ const Value t131383 = P15_59487; ({ const Value t131384[] = {({ const Value t131385[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131385, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131383, NM(127), SITE(81191), t131384, uint32_t(4)); }); });
(void)({ const Value t131386 = P15_59487; ({ const Value t131387[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131386, NM(117), SITE(81192), t131387, uint32_t(4)); }); });
(void)({ const Value t131388 = P15_59487; ({ const Value t131389[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131388, NM(117), SITE(81193), t131389, uint32_t(4)); }); });
(void)({ const Value t131390 = P15_59487; ({ const Value t131391[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131390, NM(136), SITE(81194), t131391, uint32_t(4)); }); });
(void)({ const Value t131392 = P15_59487; ({ const Value t131393[] = {({ const Value t131394[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131394, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t131392, NM(127), SITE(81195), t131393, uint32_t(4)); }); });
Value m3_59492 = TX(9977);
(void)({ const Value t131395 = P15_59487; ({ const Value t131396[] = {m3_59492, TX(70)}; invoke(t131395, NM(116), SITE(81196), t131396, uint32_t(2)); }); });
for (Walk t131397(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131397.next();) { Value y_59500 = t131397.now();
(void)({ const Value t131398 = P15_59487; ({ const Value t131399[] = {glue({TX(9978), y_59500, TX(9979), y_59500}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131398, NM(117), SITE(81197), t131399, uint32_t(4)); }); });
}
{ double x_59501 = (-38.0);
for (; (x_59501 < 40.0); (void)(x_59501 = (x_59501 + 2.4))) {
(void)({ const Value t131401 = P15_59487; ({ const Value t131402[] = {glue({TX(89), Value(x_59501), TX(9980), Value(x_59501), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131401, NM(117), SITE(81198), t131402, uint32_t(4)); }); });
} }
for (Walk t131403(listed({Value(14.0), Value(30.0)})); t131403.next();) { Value x_59502 = t131403.now();
(void)({ const Value t131404 = P15_59487; ({ const Value t131405[] = {glue({TX(89), Value((num(x_59502) - 0.7)), TX(9982)}), TX(281)}; invoke(t131404, NM(129), SITE(81199), t131405, uint32_t(2)); }); });
}
Value s2_59493 = TX(9983);
(void)({ const Value t131406 = P15_59487; ({ const Value t131407[] = {s2_59493, TX(281)}; invoke(t131406, NM(116), SITE(81200), t131407, uint32_t(2)); }); });
(void)({ const Value t131408 = P15_59487; ({ const Value t131409[] = {s2_59493, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131408, NM(127), SITE(81201), t131409, uint32_t(4)); }); });
(void)({ const Value t131410 = P15_59487; ({ const Value t131411[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131410, NM(117), SITE(81202), t131411, uint32_t(4)); }); });
(void)({ const Value t131412 = P15_59487; ({ const Value t131413[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131412, NM(128), SITE(81203), t131413, uint32_t(4)); }); });
return undefined;
}
// dash 34586
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60410 = c[0]; 
(void)({ const Value t137727 = P15_60410; ({ const Value t137728[] = {TX(11187), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t137727, NM(116), SITE(83559), t137728, uint32_t(2)); }); });
Value A3_60411 = ({ const Value t137729[] = {TX(11188)}; call(G.shut_739, undefined, t137729, uint32_t(1)); });
(void)({ const Value t137730 = P15_60410; ({ const Value t137731[] = {A3_60411, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t137730, NM(116), SITE(83560), t137731, uint32_t(2)); }); });
(void)({ const Value t137732 = P15_60410; ({ const Value t137733[] = {A3_60411, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137732, NM(127), SITE(83561), t137733, uint32_t(4)); }); });
{ double x_60415 = (-108.0);
for (; (x_60415 < (-72.0)); (void)(x_60415 = (x_60415 + 5.0))) {
(void)({ const Value t137735 = P15_60410; ({ const Value t137736[] = {({ const Value t137737[] = {Value(x_60415), Value(((-42.6) + ((x_60415 + 108.0) * 0.06))), Value(0.5)}; call(G.ov4_741, undefined, t137737, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t137735, NM(116), SITE(83562), t137736, uint32_t(2)); }); });
} }
Value Z7_60412 = ({ const Value t137738[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box4_742, undefined, t137738, uint32_t(5)); });
(void)({ const Value t137739 = P15_60410; ({ const Value t137740[] = {Z7_60412, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t137739, NM(116), SITE(83563), t137740, uint32_t(2)); }); });
(void)({ const Value t137741 = P15_60410; ({ const Value t137742[] = {Z7_60412, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t137741, NM(127), SITE(83564), t137742, uint32_t(4)); }); });
(void)({ const Value t137743 = P15_60410; ({ const Value t137744[] = {({ const Value t137745[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box4_742, undefined, t137745, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137743, NM(116), SITE(83565), t137744, uint32_t(2)); }); });
for (Walk t137746(listed({Value((-90.0)), Value((-68.0))})); t137746.next();) { Value x_60416 = t137746.now();
(void)({ const Value t137747 = P15_60410; ({ const Value t137748[] = {({ const Value t137749[] = {x_60416, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t137749, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137747, NM(116), SITE(83566), t137748, uint32_t(2)); }); });
}
(void)({ const Value t137750 = P15_60410; ({ const Value t137751[] = {TX(11189), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t137750, NM(116), SITE(83567), t137751, uint32_t(2)); }); });
Value H7_60413 = ({ const Value t137752[] = {TX(11190)}; call(G.shut_739, undefined, t137752, uint32_t(1)); });
(void)({ const Value t137753 = P15_60410; ({ const Value t137754[] = {H7_60413, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137753, NM(116), SITE(83568), t137754, uint32_t(2)); }); });
(void)({ const Value t137755 = P15_60410; ({ const Value t137756[] = {H7_60413, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t137755, NM(127), SITE(83569), t137756, uint32_t(4)); }); });
(void)({ const Value t137757 = P15_60410; ({ const Value t137758[] = {({ const Value t137759[] = {TX(11191)}; call(G.run2_740, undefined, t137759, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t137757, NM(117), SITE(83570), t137758, uint32_t(4)); }); });
Value R6_60414 = ({ const Value t137760[] = {TX(11192)}; call(G.shut_739, undefined, t137760, uint32_t(1)); });
(void)({ const Value t137761 = P15_60410; ({ const Value t137762[] = {R6_60414, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t137761, NM(116), SITE(83571), t137762, uint32_t(2)); }); });
(void)({ const Value t137763 = P15_60410; ({ const Value t137764[] = {R6_60414, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t137763, NM(127), SITE(83572), t137764, uint32_t(4)); }); });
(void)({ const Value t137765[] = {P15_60410, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_911, undefined, t137765, uint32_t(5)); });
(void)({ const Value t137766[] = {P15_60410, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t137766, uint32_t(5)); });
(void)({ const Value t137767[] = {P15_60410, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t137767, uint32_t(5)); });
(void)({ const Value t137768[] = {P15_60410, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137768, uint32_t(5)); });
(void)({ const Value t137769[] = {P15_60410, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t137769, uint32_t(5)); });
(void)({ const Value t137770[] = {P15_60410, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_911, undefined, t137770, uint32_t(5)); });
(void)({ const Value t137771 = P15_60410; ({ const Value t137772[] = {({ const Value t137773[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137773, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t137771, NM(116), SITE(83573), t137772, uint32_t(2)); }); });
(void)({ const Value t137774 = P15_60410; ({ const Value t137775[] = {({ const Value t137776[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov4_741, undefined, t137776, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137774, NM(127), SITE(83574), t137775, uint32_t(4)); }); });
(void)({ const Value t137777 = P15_60410; ({ const Value t137778[] = {({ const Value t137779[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov4_741, undefined, t137779, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137777, NM(116), SITE(83575), t137778, uint32_t(2)); }); });
(void)({ const Value t137780 = P15_60410; ({ const Value t137781[] = {({ const Value t137782[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov4_741, undefined, t137782, uint32_t(3)); }), TX(70)}; invoke(t137780, NM(116), SITE(83576), t137781, uint32_t(2)); }); });
(void)({ const Value t137783 = P15_60410; ({ const Value t137784[] = {({ const Value t137785[] = {TX(11193)}; call(G.shut_739, undefined, t137785, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t137783, NM(116), SITE(83577), t137784, uint32_t(2)); }); });
for (Walk t137786(listed({Value((-60.0)), Value((-56.4))})); t137786.next();) { Value x_60417 = t137786.now();
(void)({ const Value t137787[] = {P15_60410, x_60417, Value((-33.6))}; call(G.flick_912, undefined, t137787, uint32_t(3)); });
}
(void)({ const Value t137788[] = {P15_60410, Value((-24.6)), Value((-36.6))}; call(G.flick_912, undefined, t137788, uint32_t(3)); });
(void)({ const Value t137789[] = {P15_60410, Value((-20.6)), Value((-36.8))}; call(G.flick_912, undefined, t137789, uint32_t(3)); });
for (Walk t137790(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t137790.next();) { const Value t137791 = listOf(t137790.now()); Value x_60418 = element(t137791, 0.0); Value y_60419 = element(t137791, 1.0); Value w_60420 = element(t137791, 2.0);
{
(void)({ const Value t137792 = P15_60410; ({ const Value t137793[] = {({ const Value t137794[] = {Value((num(x_60418) - (num(w_60420) / 2.0))), Value((num(y_60419) - 0.6)), w_60420, Value(1.2), Value(0.2)}; call(G.box4_742, undefined, t137794, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137792, NM(116), SITE(83578), t137793, uint32_t(2)); }); });
(void)({ const Value t137795 = P15_60410; ({ const Value t137796[] = {glue({TX(89), Value(((num(x_60418) - (num(w_60420) / 2.0)) + 0.8)), TX(1), y_60419, TX(7341), Value((num(add(x_60418, Value((num(w_60420) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t137795, NM(117), SITE(83579), t137796, uint32_t(4)); }); });
}
}
(void)({ const Value t137797[] = {P15_60410, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_910, undefined, t137797, uint32_t(2)); });
(void)({ const Value t137798 = P15_60410; ({ const Value t137799[] = {({ const Value t137800[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137800, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t137798, NM(116), SITE(83580), t137799, uint32_t(2)); }); });
(void)({ const Value t137801 = P15_60410; ({ const Value t137802[] = {({ const Value t137803[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov4_741, undefined, t137803, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137801, NM(127), SITE(83581), t137802, uint32_t(4)); }); });
(void)({ const Value t137804 = P15_60410; ({ const Value t137805[] = {({ const Value t137806[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov4_741, undefined, t137806, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137804, NM(116), SITE(83582), t137805, uint32_t(2)); }); });
(void)({ const Value t137807 = P15_60410; ({ const Value t137808[] = {TX(11194), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t137807, NM(117), SITE(83583), t137808, uint32_t(3)); }); });
(void)({ const Value t137809 = P15_60410; ({ const Value t137810[] = {TX(11195), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t137809, NM(117), SITE(83584), t137810, uint32_t(4)); }); });
(void)({ const Value t137811 = P15_60410; ({ const Value t137812[] = {TX(11196), Value(0.5), TX(92), Value(0.3)}; invoke(t137811, NM(117), SITE(83585), t137812, uint32_t(4)); }); });
(void)({ const Value t137813 = P15_60410; ({ const Value t137814[] = {({ const Value t137815[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137815, uint32_t(3)); }), TX(70)}; invoke(t137813, NM(116), SITE(83586), t137814, uint32_t(2)); }); });
(void)({ const Value t137816 = P15_60410; ({ const Value t137817[] = {({ const Value t137818[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov4_741, undefined, t137818, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t137816, NM(127), SITE(83587), t137817, uint32_t(4)); }); });
(void)({ const Value t137819 = P15_60410; ({ const Value t137820[] = {TX(11197), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137819, NM(117), SITE(83588), t137820, uint32_t(3)); }); });
return undefined;
}
// draw 35288
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60747 = c[0]; Value L5_60748 = c[1]; Value X_60749 = c[2]; 
const Value t138993 = listOf(({ const Value t138992[] = {P15_60747, L5_60748, X_60749, made(SHAPE(1477), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t138992, uint32_t(4)); })); Value x_60750 = element(t138993, 0.0); Value y_60751 = element(t138993, 1.0);
(void)({ const Value t138994[] = {P15_60747, ({ const Value t138995[] = {Value((num(x_60750) * 0.66)), Value(0.0), Value((num(x_60750) * 0.44)), y_60751}; call(G.between_937, undefined, t138995, uint32_t(4)); }), Value(0.0), y_60751, Value(0.07)}; call(G.raise_929, undefined, t138994, uint32_t(5)); });
(void)({ const Value t138996[] = {P15_60747, ({ const Value t138997[] = {Value((num(x_60750) * 0.66)), Value(0.0), Value((num(x_60750) * 0.44)), y_60751}; call(G.two3_935, undefined, t138997, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t138996, uint32_t(3)); });
(void)({ const Value t138998[] = {P15_60747, Value((num(x_60750) * 0.34)), Value((num(L5_60748) * 0.38))}; call(G.jets_934, undefined, t138998, uint32_t(3)); });
return undefined;
}
// roll 35727
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61119 = c[0]; Value t139733 = c[1]; if (t139733.undef()) t139733 = Value(4.0); Value h4_61120 = t139733; Value t139734 = c[2]; if (t139734.undef()) t139734 = Value(0.75); Value a2_61121 = t139734; 
(void)({ const Value t139735 = self; ({ const Value t139736[] = {({ const Value t139737 = self; ({ const Value t139738[] = {Value(0.0), h4_61120}; invoke(t139737, NM(1266), SITE(84117), t139738, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61119, Value(0.0)}), listed({Value(0.55), col_61119, Value((num(a2_61121) * 0.35))}), listed({Value(1.0), col_61119, a2_61121})})}; invoke(t139735, NM(127), SITE(84118), t139736, uint32_t(2)); }); });
return undefined;
}
// speaker3 36616
Value w9306(const Call& c) { (void)c;     Value D11_61400 = c[0]; Value b_61401 = c[1]; Value h4_61402 = c[2]; Value r4_61403 = c[3]; Value t140970 = c[4]; if (t140970.undef()) t140970 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61404 = t140970; 
(void)({ const Value t140971 = D11_61400; ({ const Value t140972[] = {({ const Value t140973 = D11_61400; ({ const Value t140974[] = {b_61401, h4_61402, r4_61403}; invoke(t140973, NM(15), SITE(84747), t140974, uint32_t(3)); }); }), col_61404}; invoke(t140971, NM(116), SITE(84748), t140972, uint32_t(2)); }); });
(void)({ const Value t140975 = D11_61400; ({ const Value t140976[] = {({ const Value t140977 = D11_61400; ({ const Value t140978[] = {b_61401, h4_61402, r4_61403}; invoke(t140977, NM(15), SITE(84749), t140978, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140975, NM(48), SITE(84750), t140976, uint32_t(4)); }); });
(void)({ const Value t140979 = D11_61400; ({ const Value t140980[] = {({ const Value t140981 = D11_61400; ({ const Value t140982[] = {b_61401, h4_61402, Value((num(r4_61403) * 0.72))}; invoke(t140981, NM(15), SITE(84751), t140982, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140979, NM(48), SITE(84752), t140980, uint32_t(4)); }); });
return undefined;
}
// crank3 36621
Value w9307(const Call& c) { (void)c;     Value D11_61405 = c[0]; Value b_61406 = c[1]; Value h4_61407 = c[2]; Value x_61408 = c[3]; Value y_61409 = c[4]; Value t140983 = c[5]; if (t140983.undef()) t140983 = TX(152); Value col_61410 = t140983; Value t140984 = c[6]; if (t140984.undef()) t140984 = TX(70); Value tip2_61411 = t140984; 
(void)({ const Value t140985 = D11_61405; ({ const Value t140986[] = {({ const Value t140987 = D11_61405; ({ const Value t140988[] = {b_61406, h4_61407, Value(2.4)}; invoke(t140987, NM(15), SITE(84753), t140988, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140985, NM(116), SITE(84754), t140986, uint32_t(4)); }); });
(void)({ const Value t140989 = D11_61405; ({ const Value t140990[] = {({ const Value t140991 = D11_61405; ({ const Value t140992[] = {b_61406, h4_61407, Value(2.4)}; invoke(t140991, NM(15), SITE(84755), t140992, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140989, NM(48), SITE(84756), t140990, uint32_t(5)); }); });
(void)({ const Value t140993 = D11_61405; ({ const Value t140994[] = {listed({listed({b_61406, h4_61407}), listed({add(b_61406, x_61408), add(h4_61407, y_61409)})}), Value(1.8), col_61410, Value(1.0), Value(3.0)}; invoke(t140993, NM(117), SITE(84757), t140994, uint32_t(5)); }); });
(void)({ const Value t140995 = D11_61405; ({ const Value t140996[] = {listed({listed({Value((num(b_61406) - 0.3)), h4_61407}), listed({Value((num(add(b_61406, x_61408)) - 0.3)), add(h4_61407, y_61409)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140995, NM(117), SITE(84758), t140996, uint32_t(5)); }); });
(void)({ const Value t140997 = D11_61405; ({ const Value t140998[] = {({ const Value t140999 = D11_61405; ({ const Value t141000[] = {add(b_61406, x_61408), add(h4_61407, y_61409), Value(2.0)}; invoke(t140999, NM(15), SITE(84759), t141000, uint32_t(3)); }); }), tip2_61411, Value(1.0), Value(6.0)}; invoke(t140997, NM(116), SITE(84760), t140998, uint32_t(4)); }); });
(void)({ const Value t141001 = D11_61405; ({ const Value t141002[] = {({ const Value t141003 = D11_61405; ({ const Value t141004[] = {add(b_61406, x_61408), add(h4_61407, y_61409), Value(2.0)}; invoke(t141003, NM(15), SITE(84761), t141004, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141001, NM(48), SITE(84762), t141002, uint32_t(5)); }); });
return undefined;
}
// door 36731
Value w9313(const Call& c) { (void)c;     Value D11_61426 = c[0]; 
Value I2_61427 = TX(11491);
(void)({ const Value t141111 = D11_61426; ({ const Value t141112[] = {I2_61427, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141111, NM(116), SITE(84812), t141112, uint32_t(2)); }); });
(void)({ const Value t141113 = D11_61426; ({ const Value t141114[] = {I2_61427, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141113, NM(48), SITE(84813), t141114, uint32_t(4)); }); });
(void)({ const Value t141115 = D11_61426; ({ const Value t141116[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141115, NM(127), SITE(84814), t141116, uint32_t(2)); }); });
(void)({ const Value t141117 = D11_61426; ({ const Value t141118[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141117, NM(117), SITE(84815), t141118, uint32_t(4)); }); });
(void)({ const Value t141119 = D11_61426; ({ const Value t141120[] = {({ const Value t141121 = D11_61426; ({ const Value t141122[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141121, NM(15), SITE(84816), t141122, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141119, NM(116), SITE(84817), t141120, uint32_t(4)); }); });
(void)({ const Value t141123 = D11_61426; ({ const Value t141124[] = {({ const Value t141125 = D11_61426; ({ const Value t141126[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141125, NM(15), SITE(84818), t141126, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141123, NM(48), SITE(84819), t141124, uint32_t(5)); }); });
(void)({ const Value t141127 = D11_61426; ({ const Value t141128[] = {({ const Value t141129 = D11_61426; ({ const Value t141130[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141129, NM(476), SITE(84820), t141130, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141127, NM(116), SITE(84821), t141128, uint32_t(4)); }); });
return undefined;
}
// wordAt 37640
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value w_61661 = c[0]; Value X_61662 = c[1]; Value what_61663 = c[2]; 
Value s2_61664 = ({ Value t142046 = G.SAY2_997; element(t142046, ({ const Value t142045[] = {w_61661, X_61662}; call(G.peopleAt_991, undefined, t142045, uint32_t(2)); })); });
return (truthy(s2_61664) ? element(s2_61664, what_61663) : ({ 0.0; undefined; }));
}
// parse 39347
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62289 = c[0]; 
if (!equal(Value(kindOf(f3_62289)), TX(523))) {
return listed({null, Value((truthy(({ const Value t143023 = f3_62289; !truthy(t143023) ? t143023 : ({ const Value t143022 = get(f3_62289, NM(211), SITE(86041)); truthy(t143022) ? t143022 : ({ const Value t143020 = G.SOFT_1141; ({ const Value t143021[] = {f3_62289}; invoke(t143020, NM(84), SITE(86042), t143021, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_62289, 0.0), TX(1788))) {
return listed({({ const Value t143024 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143025[] = {Value(function(w9535, "", 1, {f3_62289}, 2))}; invoke(t143024, NM(16), SITE(86043), t143025, uint32_t(1)); }); }), Value((less(lengthOf(f3_62289, SITE(86046)), Value(7.0), 1) ? (num(({ const Value t143026[] = {({ const Value t143027 = f3_62289; ({ const Value t143028[] = {Value(7.0), Value(9.0)}; invoke(t143027, NM(74), SITE(86045), t143028, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86044)), undefined, t143026, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_62290 = ({ const Value t143035 = ({ const Value t143033 = ({ const Value t143029 = f3_62289; ({ const Value t143030[] = {add(({ const Value t143031 = f3_62289; ({ const Value t143032[] = {TX(251)}; invoke(t143031, NM(229), SITE(86047), t143032, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t143029, NM(74), SITE(86048), t143030, uint32_t(2)); }); }); ({ const Value t143034[] = {TX(1)}; invoke(t143033, NM(20), SITE(86049), t143034, uint32_t(1)); }); }); ({ const Value t143036[] = {global(NM(305), SITE(86050))}; invoke(t143035, NM(16), SITE(86051), t143036, uint32_t(1)); }); });
return listed({({ const Value t143037 = q2_62290; ({ const Value t143038[] = {Value(0.0), Value(3.0)}; invoke(t143037, NM(74), SITE(86052), t143038, uint32_t(2)); }); }), ({ const Value t143039 = element(q2_62290, 3.0); !t143039.none() ? t143039 : Value(1.0); })});
}
// halves 39596
Value w9542(const Call& c) { (void)c;     Value s2_62308 = c[0]; Value draw5_62309 = c[1]; 
double w_62310 = (num(add(s2_62308, Value(1.0))) / 2.0);
if ((w_62310 > 0.005)) {
(void)({ const Value t143052[] = {Value(1.0), Value(w_62310)}; call(draw5_62309, undefined, t143052, uint32_t(2)); });
}
if ((w_62310 < 0.995)) {
(void)({ const Value t143053[] = {Value((-1.0)), Value((1.0 - w_62310))}; call(draw5_62309, undefined, t143053, uint32_t(2)); });
}
return undefined;
}
// cell 40063
Value w9554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62360 = c[0]; 
Value b_62361 = ({ const Value t143116 = get(self, NM(1735), SITE(86110)); ({ const Value t143117[] = {i_62360}; invoke(t143116, NM(75), SITE(86111), t143117, uint32_t(1)); }); });
if (({ Value t143118 = b_62361; !equal(t143118, ({ 0.0; undefined; })); })) {
return b_62361;
}
Value w_62362 = get(self, NM(4), SITE(86112)); Value sd_62363 = get(w_62362, NM(492), SITE(86113)); Value RG_62365 = get(get(w_62362, NM(104), SITE(86114)), NM(675), SITE(86115));
(void)(b_62361 = null);
{ double t_62367 = 0.0;
for (; ((t_62367 < 7.0) && !truthy(b_62361)); (t_62367 = (t_62367 + 1.0))) {
{
double s2_62368 = ({ Value t143122 = ({ Value t143121 = add(i_62360, Value(0.2)); add(t143121, Value((0.6 * num(({ const Value t143120[] = {sd_62363, Value((2620.0 + t_62367)), i_62360}; call(G.hash_268, undefined, t143120, uint32_t(3)); }))))); }); (num(t143122) * G.CELL4_1171); }); const Value t143125 = listOf(({ const Value t143123 = w_62362; ({ const Value t143124[] = {Value(s2_62368)}; invoke(t143123, NM(684), SITE(86116), t143124, uint32_t(1)); }); })); Value ka_62369 = element(t143125, 0.0); Value kb_62370 = element(t143125, 1.0); Value u_62371 = element(t143125, 2.0); Value name_62372 = (less(u_62371, Value(0.5), 1) ? kb_62370 : ka_62369); Value T6_62373 = element(get(self, NM(1165), SITE(86117)), name_62372);
if ((!truthy(T6_62373) || ({ Value t143126 = f9555(0.0, sd_62363, i_62360); less(t143126, element(T6_62373, 0.0), 1); }))) {
continue;
}
(void)(b_62361 = ({ const Value t143127 = self; ({ const Value t143128[] = {Value(s2_62368), element(T6_62373, (1.0 + ({ double t143131 = ({ double t143130 = std::floor(({ Value t143129 = f9555(1.0, sd_62363, i_62360); (num(t143129) * (num(lengthOf(T6_62373, SITE(86118))) - 1.0)); })); (t143130 + double(i32(t_62367) >> (u32(1.0) & 31))); }); Jmod(t143131, (num(lengthOf(T6_62373, SITE(86119))) - 1.0)); }))), name_62372, i_62360, Value(t_62367)}; invoke(t143127, NM(222), SITE(86120), t143128, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1735), SITE(86121)), NM(111), SITE(86122)), Value(400.0), 1)) {
(void)({ const Value t143132 = get(self, NM(1735), SITE(86123)); invoke(t143132, NM(530), SITE(86124), nullptr, uint32_t(0)); });
}
(void)({ const Value t143133 = get(self, NM(1735), SITE(86125)); ({ const Value t143134[] = {i_62360, b_62361}; invoke(t143133, NM(76), SITE(86126), t143134, uint32_t(2)); }); });
return b_62361;
}
// function 40136
Value w9563(const Call& c) { (void)c;     Value p_62422 = c[0]; Value q2_62423 = c[1]; 
return Value(({ Value t143241 = get(p_62422, NM(495), SITE(86227)); (num(t143241) - num(get(q2_62423, NM(495), SITE(86228)))); }));
}
// heartOf 41349
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value world_63003 = c[0]; Value lookAt3_63004 = c[1]; Value X_63005 = c[2]; 
double j_63006 = std::floor((num(X_63005) / G.J_1236)); Value id_63007 = add(add(get(world_63003, NM(492), SITE(87176)), TX(115)), Value(j_63006));
Value m3_63008 = ({ const Value t144723 = G.hearts_1235; ({ const Value t144724[] = {id_63007}; invoke(t144723, NM(75), SITE(87177), t144724, uint32_t(1)); }); });
if (!truthy(m3_63008)) {
{
(void)(m3_63008 = construct(global(NM(679), SITE(87178)), nullptr, uint32_t(0)));
Value used_63009 = Value(array());
{ Value x_63010 = Value(((j_63006 * G.J_1236) + 1.0)); double n3_63011 = 0.0;
for (; (({ Value t144726 = x_63010; less(t144726, Value(((j_63006 + 1.0) * G.J_1236)), 0); }) && (n3_63011 < 60.0)); (n3_63011 = (n3_63011 + 1.0))) {
{
Value c2_63012 = ({ const Value t144727 = world_63003; ({ const Value t144728[] = {x_63010}; invoke(t144727, NM(480), SITE(87179), t144728, uint32_t(1)); }); }); double mid6_63013 = (num(({ Value t144729 = get(c2_63012, NM(486), SITE(87180)); add(t144729, get(c2_63012, NM(101), SITE(87181))); })) / 2.0); Value look7_63014 = ({ const Value t144730[] = {Value(mid6_63013)}; call(lookAt3_63004, undefined, t144730, uint32_t(1)); });
if (truthy(({ const Value t144731 = look7_63014; !truthy(t144731) ? t144731 : element(G.HEARTS_1234, look7_63014); }))) {
{
Value l_63015 = element(G.HEARTS_1234, look7_63014); double at19_63016 = double(i32(({ Value t144733 = ({ const Value t144732[] = {get(world_63003, NM(492), SITE(87182)), Value(1830.0), Value(j_63006), Value(n3_63011)}; call(G.hash_268, undefined, t144732, uint32_t(4)); }); (num(t144733) * num(lengthOf(l_63015, SITE(87183)))); })) | i32(0.0)); Value turn8_63017 = ({ const Value t144734 = l_63015; ({ const Value t144735[] = {Value(function(w9660, "", 2, {l_63015, Value(at19_63016)}, 2))}; invoke(t144734, NM(16), SITE(87184), t144735, uint32_t(1)); }); }); Value k_63019 = ({ const Value t144736 = turn8_63017; ({ const Value t144737[] = {Value(function(w9662, "", 2, {used_63009}, 2))}; invoke(t144736, NM(132), SITE(87185), t144737, uint32_t(1)); }); });
(void)({ const Value t144738 = used_63009; ({ const Value t144739[] = {k_63019}; invoke(t144738, NM(2), SITE(87186), t144739, uint32_t(1)); }); });
(void)({ const Value t144740 = m3_63008; ({ const Value t144741[] = {get(c2_63012, NM(486), SITE(87187)), k_63019}; invoke(t144740, NM(76), SITE(87188), t144741, uint32_t(2)); }); });
}
}
(void)(x_63010 = add(get(c2_63012, NM(101), SITE(87189)), Value(1.0)));
}
} }
if (less(get(G.hearts_1235, NM(111), SITE(87190)), Value(20.0), 1)) {
(void)({ const Value t144742 = G.hearts_1235; invoke(t144742, NM(530), SITE(87191), nullptr, uint32_t(0)); });
}
(void)({ const Value t144743 = G.hearts_1235; ({ const Value t144744[] = {id_63007, m3_63008}; invoke(t144743, NM(76), SITE(87192), t144744, uint32_t(2)); }); });
}
}
return ({ const Value t144749 = ({ const Value t144745 = m3_63008; ({ const Value t144746[] = {get(({ const Value t144747 = world_63003; ({ const Value t144748[] = {X_63005}; invoke(t144747, NM(480), SITE(87193), t144748, uint32_t(1)); }); }), NM(486), SITE(87194))}; invoke(t144745, NM(75), SITE(87195), t144746, uint32_t(1)); }); }); truthy(t144749) ? t144749 : TX(5119); });
}
// windowsLit 41423
Value w9670(const Call& c) { (void)c;     Value K2_63062 = c[0]; 
return ({ const Value t144878 = K2_63062; ({ const Value t144879[] = {({ const Value t144880 = K2_63062; ({ const Value t144881[] = {({ const Value t144882 = get(K2_63062, NM(207), SITE(87267)); ({ const Value t144883[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144882, NM(193), SITE(87268), t144883, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144884 = get(K2_63062, NM(207), SITE(87269)); ({ const Value t144885[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144884, NM(220), SITE(87270), t144885, uint32_t(4)); }); }))))}; invoke(t144880, NM(556), SITE(87271), t144881, uint32_t(3)); }); })}; invoke(t144878, NM(555), SITE(87272), t144879, uint32_t(1)); }); });
}
// has 41642
Value w9688(const Call& c) { (void)c;     Value R6_63137 = c[0]; 
return get(R6_63137, NM(2916), SITE(87379));
}
// function 43122
Value w9861(const Call& c) { (void)c;   const Value K2_63947 = c.fn->held_()[0]; const Value i_63948 = c.fn->held_()[1]; const Value P15_63950 = c.fn->held_()[2];  Value q2_63980 = c[0]; 
return Value(({ Value t147287 = element(q2_63980, 1.0); less(t147287, Value((f9858(element(q2_63980, 0.0), K2_63947, i_63948, P15_63950) + 24.0)), 1); }));
}
// drydock 44914
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64770 = c[0]; Value i_64771 = c[1]; Value T6_64772 = c[2]; 
Value R6_64773 = ({ const Value t149721[] = {K2_64770}; call(G.river2_1370, undefined, t149721, uint32_t(1)); }); Value y_64774 = (truthy(R6_64773) ? ({ const Value t149722 = K2_64770; ({ const Value t149723[] = {get(R6_64773, NM(702), SITE(90616)), get(i_64771, NM(493), SITE(90617))}; invoke(t149722, NM(593), SITE(90618), t149723, uint32_t(2)); }); }) : get(T6_64772, NM(8), SITE(90619))); Value P15_64775 = ({ Value t149727 = ({ Obj* t149724 = object(2); copyInto(t149724, T6_64772); t149724->put(NM(8), y_64774); Value{t149724}; }); f477(K2_64770, t149727, made(SHAPE(272), {Value((less(({ const Value t149725 = T6_64772; ({ const Value t149726[] = {Value(1.0)}; invoke(t149725, NM(61), SITE(90620), t149726, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64776 = ({ Value t149730 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149730, double(i32((num(({ const Value t149728 = T6_64772; ({ const Value t149729[] = {Value(2.0)}; invoke(t149728, NM(61), SITE(90621), t149729, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149731 = P15_64775; ({ const Value t149732[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149731, NM(476), SITE(90622), t149732, uint32_t(5)); }); });
for (Walk t149733(listed({Value((-44.0)), Value(34.0)})); t149733.next();) { Value a2_64777 = t149733.now();
(void)({ const Value t149734 = P15_64775; ({ const Value t149735[] = {listed({listed({Value((num(a2_64777) - 2.4)), Value(11.0)}), listed({Value((num(a2_64777) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64777, Value(2.4)), Value(11.0)}), listed({add(a2_64777, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149734, NM(571), SITE(90623), t149735, uint32_t(5)); }); });
}
(void)({ const Value t149736 = P15_64775; ({ const Value t149737[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64776}; invoke(t149736, NM(562), SITE(90624), t149737, uint32_t(2)); }); });
(void)({ const Value t149738 = P15_64775; ({ const Value t149739[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149738, NM(562), SITE(90625), t149739, uint32_t(3)); }); });
(void)({ const Value t149740 = P15_64775; ({ const Value t149741[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149740, NM(476), SITE(90626), t149741, uint32_t(5)); }); });
(void)({ const Value t149742 = P15_64775; ({ const Value t149743[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64771, NM(492), SITE(90627))}; invoke(t149742, NM(569), SITE(90628), t149743, uint32_t(9)); }); });
(void)({ const Value t149744 = P15_64775; ({ const Value t149745[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149744, NM(476), SITE(90629), t149745, uint32_t(5)); }); });
for (Walk t149746(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149746.next();) { const Value t149747 = listOf(t149746.now()); Value a2_64778 = element(t149747, 0.0); Value w_64779 = element(t149747, 1.0);
{
(void)({ const Value t149748 = P15_64775; ({ const Value t149749[] = {a2_64778, Value(5.0), w_64779, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149748, NM(476), SITE(90630), t149749, uint32_t(5)); }); });
(void)({ const Value t149750 = P15_64775; ({ const Value t149751[] = {add(a2_64778, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64771, NM(492), SITE(90631)), a2_64778)}; invoke(t149750, NM(569), SITE(90632), t149751, uint32_t(9)); }); });
}
}
for (Walk t149752(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149752.next();) { const Value t149753 = listOf(t149752.now()); Value a2_64780 = element(t149753, 0.0); Value d_64781 = element(t149753, 1.0); Value hook_64782 = element(t149753, 2.0);
{
(void)({ const Value t149754 = P15_64775; ({ const Value t149755[] = {listed({listed({Value((num(a2_64780) - 2.4)), Value(35.0)}), listed({Value((num(a2_64780) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64780, Value(2.4)), Value(35.0)}), listed({add(a2_64780, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149754, NM(571), SITE(90633), t149755, uint32_t(5)); }); });
(void)({ const Value t149756 = P15_64775; ({ const Value t149757[] = {listed({listed({listed({Value((num(a2_64780) - (14.0 * num(d_64781)))), Value(72.0)}), listed({a2_64780, Value(78.0)}), listed({add(a2_64780, Value((52.0 * num(d_64781)))), Value(90.0)})}), listed({listed({Value((num(a2_64780) - (14.0 * num(d_64781)))), Value(72.0)}), listed({a2_64780, Value(90.0)}), listed({add(a2_64780, Value((52.0 * num(d_64781)))), Value(90.0)})}), listed({listed({a2_64780, Value(78.0)}), listed({a2_64780, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64772, NM(302), SITE(90634))))))}; invoke(t149756, NM(210), SITE(90635), t149757, uint32_t(3)); }); });
(void)({ const Value t149758 = P15_64775; ({ const Value t149759[] = {listed({listed({listed({add(a2_64780, Value((48.0 * num(d_64781)))), Value(90.0)}), listed({add(a2_64780, Value((48.0 * num(d_64781)))), hook_64782})})}), get(P15_64775, NM(190), SITE(90636)), Value(0.7)}; invoke(t149758, NM(210), SITE(90637), t149759, uint32_t(3)); }); });
(void)({ const Value t149760 = P15_64775; ({ const Value t149761[] = {add(a2_64780, Value((47.2 * num(d_64781)))), Value((num(hook_64782) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149760, NM(476), SITE(90638), t149761, uint32_t(6)); }); });
(void)({ const Value t149762 = P15_64775; ({ const Value t149763[] = {a2_64780, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149762, NM(133), SITE(90639), t149763, uint32_t(4)); }); });
}
}
(void)({ const Value t149764 = P15_64775; ({ const Value t149765[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149764, NM(476), SITE(90640), t149765, uint32_t(5)); }); });
(void)({ const Value t149766 = P15_64775; ({ const Value t149767[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149766, NM(476), SITE(90641), t149767, uint32_t(6)); }); });
if ((less(get(get(K2_64770, NM(207), SITE(90642)), NM(65), SITE(90643)), Value(0.3), 1) && (std::sin((num(get(K2_64770, NM(502), SITE(90644))) * 17.0)) > 0.55))) {
(void)({ const Value t149768 = P15_64775; ({ const Value t149769[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64770, NM(502), SITE(90645))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149768, NM(133), SITE(90646), t149769, uint32_t(5)); }); });
}
(void)({ const Value t149770[] = {K2_64770, P15_64775, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1168, undefined, t149770, uint32_t(5)); });
return undefined;
}
// smock 45034
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64847 = c[0]; Value i_64848 = c[1]; Value T6_64849 = c[2]; 
Value P15_64850 = f477(K2_64847, T6_64849, made(SHAPE(1529), {Value(0.2)})); Value w_64851 = (less(({ const Value t149929 = T6_64849; ({ const Value t149930[] = {Value(1.0)}; invoke(t149929, NM(61), SITE(90733), t149930, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64852 = ({ const Value t149931 = K2_64847; ({ const Value t149932[] = {add(TX(11730), get(i_64848, NM(103), SITE(90734))), Value((num(({ const Value t149933[] = {({ const Value t149934 = get(get(K2_64847, NM(501), SITE(90735)), NM(600), SITE(90736)); truthy(t149934) ? t149934 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149933, uint32_t(3)); })) * 0.09))}; invoke(t149931, NM(639), SITE(90737), t149932, uint32_t(2)); }); }); bool go4_64853 = less(get(get(K2_64847, NM(501), SITE(90738)), NM(490), SITE(90739)), Value((-9.0)), 1);
(void)({ const Value t149935 = P15_64850; ({ const Value t149936[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149935, NM(476), SITE(90740), t149936, uint32_t(5)); }); });
(void)({ const Value t149937 = P15_64850; ({ const Value t149938[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64848, NM(492), SITE(90741))}; invoke(t149937, NM(569), SITE(90742), t149938, uint32_t(9)); }); });
(void)({ const Value t149939 = P15_64850; ({ const Value t149940[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149939, NM(476), SITE(90743), t149940, uint32_t(5)); }); });
(void)({ const Value t149941 = P15_64850; ({ const Value t149942[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64851}; invoke(t149941, NM(562), SITE(90744), t149942, uint32_t(2)); }); });
(void)({ const Value t149943 = P15_64850; ({ const Value t149944[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149943, NM(215), SITE(90745), t149944, uint32_t(2)); }); });
(void)({ const Value t149945 = P15_64850; ({ const Value t149946[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149945, NM(562), SITE(90746), t149946, uint32_t(2)); }); });
if (less(get(K2_64847, NM(613), SITE(90747)), Value(0.4), 1)) {
(void)({ const Value t149947 = P15_64850; ({ const Value t149948[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149949 = P15_64850; ({ const Value t149950[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149949, NM(565), SITE(90748), t149950, uint32_t(1)); }); }), Value(false)}; invoke(t149947, NM(562), SITE(90749), t149948, uint32_t(3)); }); });
}
(void)({ const Value t149951 = P15_64850; ({ const Value t149952[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64848, NM(492), SITE(90750)), Value(1.0))}; invoke(t149951, NM(569), SITE(90751), t149952, uint32_t(9)); }); });
(void)({ const Value t149953 = P15_64850; ({ const Value t149954[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64850, NM(190), SITE(90752)), Value(0.7)}; invoke(t149953, NM(210), SITE(90753), t149954, uint32_t(3)); }); });
Value l_64854 = Value(array()); Value s2_64855 = Value(array());
{ double e_64856 = 0.0;
for (; (e_64856 < 4.0); (e_64856 = (e_64856 + 1.0))) {
{
Value q2_64857 = add((go4_64853 ? t_64852 : Value(0.6)), Value(((e_64856 * M_PI) / 2.0))); double u_64858 = std::cos(num(q2_64857)); double v_64859 = std::sin(num(q2_64857));
(void)({ const Value t149956 = l_64854; ({ const Value t149957[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64858 * 12.0)), Value((17.0 + (v_64859 * 12.0)))})})}; invoke(t149956, NM(2), SITE(90754), t149957, uint32_t(1)); }); });
{ double k_64860 = 0.0;
for (; (k_64860 <= 6.0); (k_64860 = (k_64860 + 1.0))) {
{
double r4_64861 = (2.6 + (k_64860 * 1.55));
(void)({ const Value t149959 = s2_64855; ({ const Value t149960[] = {listed({listed({Value((u_64858 * r4_64861)), Value((17.0 + (v_64859 * r4_64861)))}), listed({Value(((u_64858 * r4_64861) - (v_64859 * 1.9))), Value(((17.0 + (v_64859 * r4_64861)) + (u_64858 * 1.9)))})})}; invoke(t149959, NM(2), SITE(90755), t149960, uint32_t(1)); }); });
}
} }
(void)({ const Value t149961 = s2_64855; ({ const Value t149962[] = {listed({listed({Value(((u_64858 * 2.6) - (v_64859 * 1.9))), Value(((17.0 + (v_64859 * 2.6)) + (u_64858 * 1.9)))}), listed({Value(((u_64858 * 11.9) - (v_64859 * 1.9))), Value(((17.0 + (v_64859 * 11.9)) + (u_64858 * 1.9)))})})}; invoke(t149961, NM(2), SITE(90756), t149962, uint32_t(1)); }); });
}
} }
(void)({ const Value t149963 = P15_64850; ({ const Value t149964[] = {s2_64855, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64849, NM(302), SITE(90757))))))}; invoke(t149963, NM(210), SITE(90758), t149964, uint32_t(3)); }); });
(void)({ const Value t149965 = P15_64850; ({ const Value t149966[] = {l_64854, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64849, NM(302), SITE(90759))))))}; invoke(t149965, NM(210), SITE(90760), t149966, uint32_t(3)); }); });
(void)({ const Value t149967 = P15_64850; ({ const Value t149968[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149967, NM(349), SITE(90761), t149968, uint32_t(4)); }); });
return undefined;
}
// paddle 45383
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65054 = c[0]; Value i_65055 = c[1]; Value T6_65056 = c[2]; 
Value A3_65057 = ({ const Value t150577[] = {K2_65054, i_65055, T6_65056, Value(4.0), Value(520.0)}; call(G.afloat_1375, undefined, t150577, uint32_t(5)); });
if (!truthy(A3_65057)) {
return undefined;
}
Value P15_65058 = ({ Value t150578 = get(A3_65057, NM(790), SITE(91119)); f477(K2_65054, t150578, made(SHAPE(272), {get(A3_65057, NM(370), SITE(91120))})); });
(void)({ const Value t150579[] = {K2_65054, P15_65058, Value((-31.0)), Value(34.0)}; call(G.wake2_1374, undefined, t150579, uint32_t(4)); });
(void)({ const Value t150580 = P15_65058; ({ const Value t150581[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150580, NM(562), SITE(91121), t150581, uint32_t(2)); }); });
(void)({ const Value t150582 = P15_65058; ({ const Value t150583[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_65057, NM(302), SITE(91122))))))}; invoke(t150582, NM(210), SITE(91123), t150583, uint32_t(3)); }); });
(void)({ const Value t150584 = P15_65058; ({ const Value t150585[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150584, NM(476), SITE(91124), t150585, uint32_t(5)); }); });
(void)({ const Value t150586 = P15_65058; ({ const Value t150587[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_65055, NM(492), SITE(91125)), made(SHAPE(513), {Value(1.0)})}; invoke(t150586, NM(569), SITE(91126), t150587, uint32_t(10)); }); });
(void)({ const Value t150588 = P15_65058; ({ const Value t150589[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150588, NM(476), SITE(91127), t150589, uint32_t(5)); }); });
(void)({ const Value t150590 = P15_65058; ({ const Value t150591[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_65058, NM(190), SITE(91128)), Value(0.8)}; invoke(t150590, NM(210), SITE(91129), t150591, uint32_t(3)); }); });
(void)({ const Value t150592 = P15_65058; ({ const Value t150593[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150592, NM(562), SITE(91130), t150593, uint32_t(2)); }); });
(void)({ const Value t150594 = P15_65058; ({ const Value t150595[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150594, NM(562), SITE(91131), t150595, uint32_t(2)); }); });
Value l_65059 = Value(array());
{ double e_65060 = 0.0;
for (; (e_65060 < 7.0); (e_65060 = (e_65060 + 1.0))) {
{
double u_65061 = ((e_65060 / 6.0) * M_PI);
(void)({ const Value t150597 = l_65059; ({ const Value t150598[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_65061) * 4.2))), Value((1.2 + (std::sin(u_65061) * 3.6)))})})}; invoke(t150597, NM(2), SITE(91132), t150598, uint32_t(1)); }); });
}
} }
(void)({ const Value t150599 = P15_65058; ({ const Value t150600[] = {l_65059, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150599, NM(210), SITE(91133), t150600, uint32_t(3)); }); });
(void)({ const Value t150601 = P15_65058; ({ const Value t150602[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150601, NM(476), SITE(91134), t150602, uint32_t(5)); }); });
(void)({ const Value t150603 = P15_65058; ({ const Value t150604[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150603, NM(476), SITE(91135), t150604, uint32_t(5)); }); });
(void)({ const Value t150605 = P15_65058; ({ const Value t150606[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150605, NM(476), SITE(91136), t150606, uint32_t(6)); }); });
(void)({ const Value t150607 = P15_65058; ({ const Value t150608[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150607, NM(573), SITE(91137), t150608, uint32_t(8)); }); });
{ double e_65062 = 0.0;
for (; (e_65062 < 13.0); (e_65062 = (e_65062 + 1.0))) {
if (((less(({ const Value t150610 = T6_65056; ({ const Value t150611[] = {Value(5.0), Value(e_65062)}; invoke(t150610, NM(61), SITE(91138), t150611, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_65054, NM(501), SITE(91139)), NM(489), SITE(91140)), Value(0.1), 0)) && less(get(get(K2_65054, NM(207), SITE(91141)), NM(630), SITE(91142)), Value((-3.0)), 1))) {
(void)({ const Value t150612 = P15_65058; ({ const Value t150613[] = {Value(((-23.0) + (e_65062 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150614 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150614, Jmod(e_65062, 4.0)); }), Value(false)}; invoke(t150612, NM(476), SITE(91143), t150613, uint32_t(6)); }); });
}
} }
(void)({ const Value t150615 = P15_65058; ({ const Value t150616[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_65058, NM(190), SITE(91144)), Value(0.8)}; invoke(t150615, NM(210), SITE(91145), t150616, uint32_t(3)); }); });
(void)({ const Value t150617[] = {K2_65054, P15_65058, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1168, undefined, t150617, uint32_t(5)); });
return undefined;
}
// function 46748
Value w10116(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65775 = c.fn->held_()[0];  Value K2_65776 = c[0]; Value i_65777 = c[1]; Value T6_65778 = c[2]; 
if (truthy(({ const Value t152462[] = {K2_65776, i_65777, get(i_65777, NM(493), SITE(92267))}; call(G.wet2_1429, undefined, t152462, uint32_t(3)); }))) {
(void)({ const Value t152463 = G.sights3_1378; const Value t152464 = element(t152463, k_65775); ({ const Value t152465[] = {K2_65776, i_65777, T6_65778}; call(t152464, t152463, t152465, uint32_t(3)); }); });
}
return undefined;
}
// blossom 46792
Value w10123(const Call& c) { (void)c;     Value e_65809 = c[0]; 
return Value(less(get(e_65809, NM(1475), SITE(92309)), Value(0.3), 1));
}
// beergarden 47504
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65999 = c[0]; Value q2_66000 = c[1]; Value T6_66001 = c[2]; 
Value P15_66002 = f477(K2_65999, T6_66001, undefined);
(void)({ const Value t152933 = P15_66002; ({ const Value t152934[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152933, NM(574), SITE(92581), t152934, uint32_t(5)); }); });
(void)({ const Value t152935 = P15_66002; ({ const Value t152936[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152935, NM(574), SITE(92582), t152936, uint32_t(5)); }); });
{ double e_66003 = 0.0;
for (; (e_66003 < 4.0); (e_66003 = (e_66003 + 1.0))) {
(void)({ const Value t152938[] = {P15_66002, Value(((-6.6) + (e_66003 * 3.6))), Value(2.2)}; call(G.table_1449, undefined, t152938, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152939[] = {K2_65999}; call(G.warm3_1444, undefined, t152939, uint32_t(1)); })) || less(get(get(K2_65999, NM(501), SITE(92583)), NM(489), SITE(92584)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152940(listed({Value((-3.6)), Value(3.6)})); t152940.next();) { Value a2_66004 = t152940.now();
(void)({ const Value t152941[] = {P15_66002, a2_66004, Value(2.9), Value(1.7), ({ Value t152942 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152942, (less(a2_66004, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1448, undefined, t152941, uint32_t(5)); });
}
if (less(get(get(K2_65999, NM(207), SITE(92585)), NM(630), SITE(92586)), Value((-9.0)), 1)) {
{
{ double e_66006 = 0.0;
for (; (e_66006 < 8.0); (e_66006 = (e_66006 + 1.0))) {
if (less(({ const Value t152944 = T6_66001; ({ const Value t152945[] = {Value((e_66006 + 3.0))}; invoke(t152944, NM(61), SITE(92587), t152945, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152946[] = {K2_65999, q2_66000, Value(((-7.0) + (e_66006 * 1.85))), made(SHAPE(1586), {TX(1320), Value((truthy(double(i32(e_66006) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_66006, 3.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; })), Value(((e_66006 == 4.0) ? 2.0 : 0.0)), TX(11761)}), Value(e_66006)}; call(G.one5_1445, undefined, t152946, uint32_t(5)); });
}
} }
Value g_66005 = ({ const Value t152947[] = {K2_65999, Value(6.0), Value(0.9), ({ const Value t152948 = T6_66001; ({ const Value t152949[] = {Value(1.0)}; invoke(t152948, NM(61), SITE(92588), t152949, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t152947, uint32_t(4)); });
(void)({ const Value t152950 = K2_65999; ({ const Value t152951[] = {({ Value t152952 = get(q2_66000, NM(103), SITE(92589)); add(t152952, get(g_66005, NM(7), SITE(92590))); }), get(q2_66000, NM(493), SITE(92591)), made(SHAPE(1587), {TX(814), TX(11762), TX(522), TX(1074), Value((num(get(g_66005, NM(474), SITE(92592))) * 4.4)), get(g_66005, NM(370), SITE(92593))})}; invoke(t152950, NM(505), SITE(92594), t152951, uint32_t(3)); }); });
{ double e_66007 = 0.0;
for (; (e_66007 < 4.0); (e_66007 = (e_66007 + 1.0))) {
(void)({ const Value t152954 = P15_66002; ({ const Value t152955[] = {Value(((-6.0) + (e_66007 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152954, NM(564), SITE(92595), t152955, uint32_t(6)); }); });
} }
}
}
{ double e_66008 = 0.0;
for (; (e_66008 <= 16.0); (e_66008 = (e_66008 + 1.0))) {
(void)({ const Value t152957 = P15_66002; ({ const Value t152958[] = {Value(((-8.0) + e_66008)), Value((3.7 + (0.5 * std::cos((e_66008 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152957, NM(133), SITE(92596), t152958, uint32_t(6)); }); });
} }
return undefined;
}
// plateauAt 49266
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value w_66405 = c[0]; Value X_66406 = c[1]; Value side8_66407 = c[2]; 
return Value((truthy(({ const bool t153978 = (less(side8_66407, Value(0.0), 0) || !equal(get(get(w_66405, NM(104), SITE(93210)), NM(80), SITE(93211)), TX(48))); t153978 ? Value(t153978) : get(w_66405, NM(482), SITE(93212)); })) ? 0.0 : ({ Value t153977 = ({ const Value t153973[] = {({ const Value t153974[] = {w_66405, X_66406}; call(G.rimmed_1489, undefined, t153974, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153973, uint32_t(3)); }); (num(t153977) * num(({ const Value t153975[] = {({ const Value t153976[] = {get(w_66405, NM(492), SITE(93209)), Value(1730.0), Value((num(X_66406) / 3400.0))}; call(G.noise_269, undefined, t153976, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153975, uint32_t(3)); }))); })));
}
// tree 50057
Value w10332(const Call& c) { (void)c;     Value c2_66630 = c[0]; Value a2_66631 = c[1]; Value b_66632 = c[2]; Value y_66633 = c[3]; 
double A3_66634 = (num(a2_66631) - 0.5); Value B14_66635 = add(b_66632, Value(0.45)); double n3_66636 = 7.0; double w_66637 = (num(B14_66635) - A3_66634);
(void)({ const Value t154346 = c2_66630; ({ const Value t154347[] = {B14_66635, add(y_66633, Value(0.1))}; invoke(t154346, NM(326), SITE(93370), t154347, uint32_t(2)); }); });
(void)({ const Value t154348 = c2_66630; ({ const Value t154349[] = {B14_66635, add(y_66633, Value(0.24))}; invoke(t154348, NM(276), SITE(93371), t154349, uint32_t(2)); }); });
{ double i_66638 = 0.0;
for (; (i_66638 < n3_66636); (i_66638 = (i_66638 + 1.0))) {
{
double x_66639 = ({ double t154351 = (num(B14_66635) - 0.12); (t154351 - ((i_66638 * w_66637) / n3_66636)); }); double t_66640 = (0.3 * (1.0 - (i_66638 / n3_66636)));
(void)({ const Value t154352 = c2_66630; ({ const Value t154353[] = {Value(x_66639), add(add(y_66633, Value(0.22)), Value(t_66640))}; invoke(t154352, NM(276), SITE(93372), t154353, uint32_t(2)); }); });
(void)({ const Value t154354 = c2_66630; ({ const Value t154355[] = {Value((x_66639 - ((w_66637 / n3_66636) * 0.5))), add(add(y_66633, Value(0.2)), Value((t_66640 * 0.62)))}; invoke(t154354, NM(276), SITE(93373), t154355, uint32_t(2)); }); });
}
} }
(void)({ const Value t154356 = c2_66630; ({ const Value t154357[] = {Value((A3_66634 - 0.1)), add(y_66633, Value(0.16))}; invoke(t154356, NM(276), SITE(93374), t154357, uint32_t(2)); }); });
(void)({ const Value t154358 = c2_66630; ({ const Value t154359[] = {Value((num(B14_66635) - 0.1)), add(y_66633, Value(0.04))}; invoke(t154358, NM(276), SITE(93375), t154359, uint32_t(2)); }); });
(void)({ const Value t154360 = c2_66630; invoke(t154360, NM(277), SITE(93376), nullptr, uint32_t(0)); });
return Value(true);
}
// yard 50680
Value w10355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_66689 = c[0]; Value z_66690 = c[1]; 
(void)({ const Value t154477 = g_66689; Value t154476 = get(t154477, NM(80), SITE(93470)); if (t154476.none()) { t154476 = get(g_66689, NM(492), SITE(93472)); set(t154477, NM(80), t154476, SITE(93471)); } t154476; });
return ({ const Value t154478 = self; ({ const Value t154479[] = {made(SHAPE(1611), {get(g_66689, NM(152), SITE(93473)), get(g_66689, NM(85), SITE(93474)), get(g_66689, NM(80), SITE(93475)), get(g_66689, NM(103), SITE(93476)), Value(0.0), Value(1.0), z_66690}), ({ const Value t154480 = self; ({ const Value t154481[] = {({ const Value t154482[] = {get(get(self, NM(1253), SITE(93477)), NM(2075), SITE(93478)), ({ const Value t154483 = self; invoke(t154483, NM(1383), SITE(93479), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154482, uint32_t(2)); })}; invoke(t154480, NM(1437), SITE(93480), t154481, uint32_t(1)); }); }), TX(3122)}; invoke(t154478, NM(2943), SITE(93481), t154479, uint32_t(3)); }); });
}
// hear 51578
Value w10420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_66985 = c[0]; 
Value T6_66986 = get(self, NM(790), SITE(94348)); Value t_66987 = get(T6_66986, NM(502), SITE(94349));
if ((less(t_66987, get(self, NM(2116), SITE(94350)), 3) && ((num(t_66987) - num(get(self, NM(2116), SITE(94351)))) < 0.095))) {
return undefined;
}
(void)({ const Value t155302 = t_66987; set(self, NM(2116), t155302, SITE(94352)); t155302; });
Value L5_66988 = get(T6_66986, NM(117), SITE(94353)); Value S44_66989 = get(self, NM(2968), SITE(94354)); Value gone2_66991 = Value(array());
for (Walk t155303(S44_66989); t155303.next();) { const Value t155304 = listOf(t155303.now()); Value o_66995 = element(t155304, 0.0); Value id_66996 = element(t155304, 1.0);
if (truthy(({ const Value t155311 = ({ const Value t155308 = ({ const bool t155307 = !truthy(({ const Value t155305 = L5_66988; ({ const Value t155306[] = {o_66995}; invoke(t155305, NM(443), SITE(94355), t155306, uint32_t(1)); }); })); t155307 ? Value(t155307) : get(o_66995, NM(780), SITE(94356)); }); truthy(t155308) ? t155308 : Value(!truthy(get(o_66995, NM(1113), SITE(94357)))); }); truthy(t155311) ? t155311 : Value(({ double t155310 = std::fabs(({ Value t155309 = get(o_66995, NM(103), SITE(94358)); (num(t155309) - num(get(T6_66986, NM(103), SITE(94359)))); })); (t155310 > (f10421(o_66995) * 1.06)); })); }))) {
{
(void)({ const Value t155312 = S44_66989; ({ const Value t155313[] = {o_66995}; invoke(t155312, NM(115), SITE(94360), t155313, uint32_t(1)); }); });
(void)({ const Value t155314 = gone2_66991; ({ const Value t155315[] = {id_66996}; invoke(t155314, NM(2), SITE(94361), t155315, uint32_t(1)); }); });
}
}
}
Value want_66992 = ({ const Value t155318 = ({ const Value t155316 = L5_66988; ({ const Value t155317[] = {Value(function(w10422, "", 1, {S44_66989, T6_66986}, 2))}; invoke(t155316, NM(70), SITE(94362), t155317, uint32_t(1)); }); }); ({ const Value t155319[] = {Value(function(w10423, "", 2, {T6_66986}, 2))}; invoke(t155318, NM(78), SITE(94363), t155319, uint32_t(1)); }); });
for (Walk t155320(want_66992); t155320.next();) { Value o_67000 = t155320.now();
{
Value used_67001 = ({ const Value t155321[] = {({ Arr* t155322 = array(3); spread(t155322, ({ const Value t155323 = S44_66989; invoke(t155323, NM(1411), SITE(94364), nullptr, uint32_t(0)); })); spread(t155322, gone2_66991); spread(t155322, ({ const Value t155324 = get(self, NM(1167), SITE(94365)); ({ const Value t155325[] = {Value(function(w10424, "", 1, {}, 2))}; invoke(t155324, NM(16), SITE(94366), t155325, uint32_t(1)); }); })); Value{t155322}; })}; construct(global(NM(306), SITE(94367)), t155321, uint32_t(1)); });
Value id_67002 = ({ const Value t155326 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155327[] = {Value(function(w10425, "", 1, {used_67001}, 2))}; invoke(t155326, NM(208), SITE(94368), t155327, uint32_t(1)); }); });
if (truthy(({ const bool t155328 = !truthy(id_67002); !t155328 ? Value(t155328) : get(o_67000, NM(822), SITE(94369)); }))) {
{
Value b_67005 = element(({ const Value t155333 = ({ const Value t155331 = ({ Arr* t155329 = array(1); spread(t155329, ({ const Value t155330 = S44_66989; invoke(t155330, NM(112), SITE(94370), nullptr, uint32_t(0)); })); Value{t155329}; }); ({ const Value t155332[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t155331, NM(70), SITE(94371), t155332, uint32_t(1)); }); }); ({ const Value t155334[] = {Value(function(w10427, "", 2, {T6_66986}, 2))}; invoke(t155333, NM(78), SITE(94372), t155334, uint32_t(1)); }); }), 0.0);
if (truthy(b_67005)) {
{
(void)({ const Value t155335 = gone2_66991; ({ const Value t155336[] = {({ const Value t155337 = S44_66989; ({ const Value t155338[] = {b_67005}; invoke(t155337, NM(75), SITE(94373), t155338, uint32_t(1)); }); })}; invoke(t155335, NM(2), SITE(94374), t155336, uint32_t(1)); }); });
(void)({ const Value t155339 = S44_66989; ({ const Value t155340[] = {b_67005}; invoke(t155339, NM(115), SITE(94375), t155340, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67002)) {
(void)({ const Value t155341 = S44_66989; ({ const Value t155342[] = {o_67000, id_67002}; invoke(t155341, NM(76), SITE(94376), t155342, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155345 = ({ const Value t155343 = get(self, NM(1167), SITE(94377)); ({ const Value t155344[] = {Value(function(w10428, "", 1, {}, 2))}; invoke(t155343, NM(70), SITE(94378), t155344, uint32_t(1)); }); }); set(self, NM(1167), t155345, SITE(94379)); t155345; });
for (Walk t155346(gone2_66991); t155346.next();) { Value id_67010 = t155346.now();
(void)({ const Value t155347 = get(self, NM(1167), SITE(94380)); ({ const Value t155348[] = {made(SHAPE(1625), {id_67010, Value(3.0)})}; invoke(t155347, NM(2), SITE(94381), t155348, uint32_t(1)); }); });
}
Value out10_66993 = Value(array());
for (Walk t155349(S44_66989); t155349.next();) { const Value t155350 = listOf(t155349.now()); Value o_67011 = element(t155350, 0.0); Value id_67012 = element(t155350, 1.0);
{
double full_67013 = ({ Value t155351 = get(o_67011, NM(835), SITE(94382)); (num(t155351) / Jmax(5.0, num(get(o_67011, NM(296), SITE(94383))))); }); Value pull2_67014 = ({ Value t155354 = ({ const Value t155352 = get(o_67011, NM(60), SITE(94384)); truthy(t155352) ? t155352 : Value(0.0); }); add(t155354, Value((full_67013 * Jpow(({ Value t155353 = get(o_67011, NM(296), SITE(94385)); (num(t155353) / num(get(o_67011, NM(13), SITE(94386)))); }), 3.0)))); });
(void)({ const Value t155355 = out10_66993; ({ const Value t155356[] = {made(SHAPE(1626), {id_67012, get(o_67011, NM(1113), SITE(94387)), Value(({ Value t155357 = get(o_67011, NM(103), SITE(94388)); (num(t155357) - num(get(T6_66986, NM(103), SITE(94389)))); })), ({ const Value t155358 = get(T6_66986, NM(1446), SITE(94390)); ({ const Value t155359[] = {o_67011}; invoke(t155358, NM(271), SITE(94391), t155359, uint32_t(1)); }); }), Value(({ Value t155360 = get(o_67011, NM(296), SITE(94392)); (num(t155360) * num(get(o_67011, NM(370), SITE(94393)))); })), (truthy(get(o_67011, NM(822), SITE(94394))) ? Value(1.0) : ({ const Value t155361[] = {Value((num(pull2_67014) / full_67013)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155361, uint32_t(3)); }))})}; invoke(t155355, NM(2), SITE(94395), t155356, uint32_t(1)); }); });
}
}
for (Walk t155362(get(self, NM(1167), SITE(94396))); t155362.next();) { Value q2_67015 = t155362.now();
(void)({ const Value t155363 = out10_66993; ({ const Value t155364[] = {made(SHAPE(1626), {get(q2_67015, NM(80), SITE(94397)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155363, NM(2), SITE(94398), t155364, uint32_t(1)); }); });
}
(void)({ const Value t155365 = self; ({ const Value t155366[] = {out10_66993, t_66987}; invoke(t155365, NM(723), SITE(94399), t155366, uint32_t(2)); }); });
(void)({ const Value t155367 = out10_66993; set(T6_66986, NM(450), t155367, SITE(94400)); t155367; });
(void)({ st6_66985; undefined; });
return undefined;
}
// function 51619
Value w10434(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67016 = c.fn->held_()[0]; const Value t_67017 = c.fn->held_()[1];  Value q2_67031 = c[0]; 
if (less(get(q2_67031, NM(126), SITE(94465)), Value(0.0), 1)) {
{
({ const Value t155443 = q2_67031; const Value t155445 = get(t155443, NM(126), SITE(94466)); const double t155446 = (num(t155445) - 1.0); set(t155443, NM(126), Value(t155446), SITE(94467)); t155446; });
(void)({ const Value t155447 = out10_67016; ({ const Value t155448[] = {made(SHAPE(1626), {get(q2_67031, NM(80), SITE(94468)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155447, NM(2), SITE(94469), t155448, uint32_t(1)); }); });
}
}
if ((((num(t_67017) - num(get(q2_67031, NM(174), SITE(94470)))) < 0.7) && less(t_67017, get(q2_67031, NM(174), SITE(94471)), 3))) {
return Value(true);
}
(void)({ const Value t155449 = get(self, NM(735), SITE(94472)); ({ const Value t155450[] = {get(q2_67031, NM(80), SITE(94473))}; invoke(t155449, NM(2), SITE(94474), t155450, uint32_t(1)); }); });
return Value(false);
}
// tailOf 52193
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value o_67274 = c[0]; 
Value p_67275 = ({ const Value t156077[] = {o_67274}; call(G.partsOf_1688, undefined, t156077, uint32_t(1)); }); double way4_67276 = (truthy(({ Value t156080; t156080 = ({ const Value t156081 = p_67275; if (t156081.none()) goto L156079; element(t156081, 1.0); }); L156079: t156080; })) ? (num(get(element(p_67275, 1.0), NM(85), SITE(95184))) * 0.75) : (less(({ const Value t156078 = get(o_67274, NM(85), SITE(95186)); truthy(t156078) ? t156078 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67274, NM(85), SITE(95185))) * 0.4) : 0.0));
return Value((truthy(way4_67276) ? Jmin(1.6, ((1.45 * way4_67276) / Jmax(5.0, num(({ const Value t156082 = get(o_67274, NM(296), SITE(95187)); truthy(t156082) ? t156082 : Value(0.0); }))))) : 0.0));
}
// meet 52473
Value w10508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67421 = c[0]; Value q2_67422 = c[1]; Value W9_67423 = c[2]; Value t156415 = c[3]; if (t156415.undef()) t156415 = Value(1.2); Value pad3_67424 = t156415; 
double d_67425 = ({ Value t156416 = get(q2_67422, NM(103), SITE(95533)); (num(t156416) - num(get(o_67421, NM(103), SITE(95534)))); }); double u_67426 = ({ double t156419 = ({ Value t156417 = get(q2_67422, NM(296), SITE(95535)); (num(t156417) * num(get(q2_67422, NM(370), SITE(95536)))); }); (t156419 - ({ Value t156418 = get(o_67421, NM(296), SITE(95537)); (num(t156418) * num(get(o_67421, NM(370), SITE(95538)))); })); }); Value L5_67427 = add(Value((num(({ Value t156420 = get(q2_67422, NM(85), SITE(95539)); add(t156420, get(o_67421, NM(85), SITE(95540))); })) / 2.0)), pad3_67424);
if ((std::fabs(u_67426) < 0.05)) {
return (less(Value(std::fabs(d_67425)), L5_67427, 0) ? listed({Value(0.0), W9_67423}) : null);
}
Value a2_67428 = Value((((-num(L5_67427)) - d_67425) / u_67426)); Value b_67429 = Value(((num(L5_67427) - d_67425) / u_67426));
if (({ Value t156421 = a2_67428; less(t156421, b_67429, 1); })) {
(void)({ const Value t156422 = listed({b_67429, a2_67428}); const Value t156423 = listOf(t156422); a2_67428 = element(t156423, 0.0); b_67429 = element(t156423, 1.0); t156422; });
}
return ((less(b_67429, Value(0.0), 0) || less(a2_67428, W9_67423, 1)) ? null : listed({Value(Jmax(0.0, num(a2_67428))), Value(Jmin(num(W9_67423), num(b_67429)))}));
}
// beside 53990
Value w10623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68200 = c[0]; Value at0_68201 = c[1]; 
Value T6_68202 = get(self, NM(790), SITE(97795)); Value w_68203 = add(({ const Value t158641[] = {o_68200}; call(G.halfOf_1700, undefined, t158641, uint32_t(1)); }), Value(0.03)); Value near15_68204 = Value(function(w10624, "near15", 1, {w_68203, self}, 2));
if ((({ Value t158642 = get(self, NM(12), SITE(97796)); less(t158642, Value((G.GONE_1727 + 1.0)), 2); }) || ({ double t158648 = std::fabs(({ Value t158643 = get(T6_68202, NM(103), SITE(97797)); (num(t158643) - num(get(o_68200, NM(103), SITE(97798)))); })); (t158648 > ({ double t158647 = ((num(({ Value t158644 = get(T6_68202, NM(85), SITE(97799)); add(t158644, get(o_68200, NM(85), SITE(97800))); })) / 2.0) + 0.3); (t158647 + (({ Value t158646 = get(o_68200, NM(103), SITE(97803)); less(t158646, get(T6_68202, NM(103), SITE(97804)), 0); }) ? (Jmax(0.0, ({ Value t158645 = get(o_68200, NM(296), SITE(97801)); (num(t158645) - num(get(T6_68202, NM(296), SITE(97802)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68205 = ({ const Value t158649[] = {get(o_68200, NM(81), SITE(97805))}; call(near15_68204, undefined, t158649, uint32_t(1)); });
if (((less(get(T6_68202, NM(296), SITE(97806)), Value((-0.3)), 0) && less(get(o_68200, NM(296), SITE(97807)), Value(3.0), 0)) && less(n3_68205, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68205, Value(0.0), 1) && less(n3_68205, ({ const Value t158650[] = {at0_68201}; call(near15_68204, undefined, t158650, uint32_t(1)); }), 1)));
}
// back 54082
Value w10632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68245 = c[0]; Value A3_68246 = c[1]; Value gap3_68247 = c[2]; Value v_68248 = c[3]; 
if (truthy(({ const Value t158750 = ({ const Value t158747 = ({ const Value t158746 = ({ const Value t158745 = ({ const Value t158743 = self; ({ const Value t158744[] = {o_68245}; invoke(t158743, NM(159), SITE(97937), t158744, uint32_t(1)); }); }); truthy(t158745) ? t158745 : Value(less(gap3_68247, Value(1.6), 1)); }); truthy(t158746) ? t158746 : Value(less(gap3_68247, Value((-1.5)), 0)); }); truthy(t158747) ? t158747 : Value(!less(get(A3_68246, NM(158), SITE(97938)), Value(1.5), 1)); }); truthy(t158750) ? t158750 : Value(({ Value t158749 = ({ const Value t158748 = get(o_68245, NM(3064), SITE(97939)); truthy(t158748) ? t158748 : Value(0.0); }); less(t158749, Value(G.BACK_1728), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68245, NM(3064), SITE(97940)), Value(0.0), 1)) {
({ const Value t158751 = get(self, NM(1972), SITE(97941)); const Value t158753 = get(t158751, NM(3048), SITE(97942)); const double t158754 = (num(t158753) + 1.0); set(t158751, NM(3048), Value(t158754), SITE(97943)); t158754; });
}
return Value(({ double t158755 = ((num(v_68248) * 1.15) - 0.3); Jmax(t158755, ((num(gap3_68247) - 1.6) * 2.5)); }));
}
// twin 54349
Value w10661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68346 = c[0]; 
Value same_68347 = Value(function(w10662, "same", 1, {o_68346}, 2));
return ({ const Value t159093 = ({ const Value t159089 = get(self, NM(117), SITE(98233)); ({ const Value t159090[] = {same_68347}; invoke(t159089, NM(73), SITE(98234), t159090, uint32_t(1)); }); }); truthy(t159093) ? t159093 : ({ const Value t159091 = get(self, NM(1135), SITE(98235)); ({ const Value t159092[] = {same_68347}; invoke(t159091, NM(73), SITE(98236), t159092, uint32_t(1)); }); }); });
}
// beasts 54798
Value w10702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68550 = null;
for (Walk t159713(get(self, NM(2985), SITE(99048))); t159713.next();) { Value h4_68551 = t159713.now();
if (truthy(({ const Value t159715 = ({ const Value t159714 = get(h4_68551, NM(491), SITE(99049)); !truthy(t159714) ? t159714 : Value(!truthy(get(h4_68551, NM(189), SITE(99050)))); }); !truthy(t159715) ? t159715 : get(h4_68551, NM(1219), SITE(99051)); }))) {
{
double d_68552 = (({ double t159718 = ({ double t159717 = ({ Value t159716 = get(h4_68551, NM(103), SITE(99052)); (num(t159716) - num(get(h4_68551, NM(295), SITE(99053)))); }); (t159717 - num(get(self, NM(103), SITE(99054)))); }); (t159718 - (num(get(self, NM(85), SITE(99055))) / 2.0)); }) - 4.0);
if ((((d_68552 > (-3.0)) && (d_68552 < 520.0)) && (!truthy(r4_68550) || less(Value(d_68552), get(r4_68550, NM(550), SITE(99056)), 0)))) {
(void)(r4_68550 = made(SHAPE(1668), {Value(Jmax(d_68552, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_68550;
}
// function 55004
Value w10710(const Call& c) { (void)c;   const Value s2_68613 = c.fn->held_()[0];  Value o_68641 = c[0]; 
return Value((!truthy(get(o_68641, NM(780), SITE(100132))) && ({ Value t160531 = get(o_68641, NM(103), SITE(100133)); less(t160531, add(s2_68613, Value(450.0)), 1); })));
}
// function 56247
Value w10802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value k0_69024 = c.fn->held_()[3]; const Value area6_69012 = c.fn->held_()[4]; const Value w_69004 = c.fn->held_()[5]; const Value free4_69014 = c.fn->held_()[6]; const Value N8_69007 = c.fn->held_()[7]; const Value out10_69003 = c.fn->held_()[8];  Value h4_69116 = c[0]; 
double X_69117 = (S03_69006 + (5.0 * num(({ const Value t161399[] = {Value((10.0 * num(({ const Value t161400[] = {Value(0.0)}; call(h4_69116, undefined, t161400, uint32_t(1)); }))))}; call(G.floor_1820, undefined, t161399, uint32_t(1)); })))); double o_69118 = f10794(Value(X_69117), ({ const Value t161401[] = {Value(1.0)}; call(h4_69116, undefined, t161401, uint32_t(1)); }), w_69004);
if ((!truthy(f10801(Value(X_69117), Value((X_69117 + 5.0)), free4_69014, N8_69007)) || ({ Value t161404 = get(({ const Value t161402 = self; ({ const Value t161403[] = {Value(X_69117)}; invoke(t161402, NM(256), SITE(100863), t161403, uint32_t(1)); }); }), NM(93), SITE(100864)); !equal(t161404, get(k0_69024, NM(93), SITE(100865))); }))) {
return undefined;
}
double n3_69119 = (less(({ const Value t161405[] = {Value(2.0)}; call(h4_69116, undefined, t161405, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69120 = ({ const Value t161406[] = {Value(3.0)}; call(h4_69116, undefined, t161406, uint32_t(1)); });
(void)({ Value t161407 = listed({listed({Value((X_69117 + 0.05)), Value((o_69118 - 1.8))}), listed({Value(((X_69117 + (5.0 * n3_69119)) - 0.05)), Value((o_69118 - 1.8))}), listed({Value(((X_69117 + (5.0 * n3_69119)) - 0.05)), Value((o_69118 + 1.8))}), listed({Value((X_69117 + 0.05)), Value((o_69118 + 1.8))})}); Value t161408 = (less(new__69120, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69120, Value(0.7), 0) ? 1.1 : 0.9))); f10784(t161407, t161408, made(SHAPE(1683), {Value((less(new__69120, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69003); });
return undefined;
}
// sip 56615
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_69487 = c[0]; 
Value u_69488 = ({ const Value t162039[] = {t_69487, Value(5.0), Value(2.0)}; call(G.tog_1853, undefined, t162039, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162040[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_69488}; call(G.mid2_1854, undefined, t162040, uint32_t(3)); }), ({ const Value t162041[] = {G.E_1856, listed({Value(0.24), Value((-0.2))}), u_69488}; call(G.mid2_1854, undefined, t162041, uint32_t(3)); }), Value((0.16 * num(u_69488)))});
}
// slap 56731
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value t_69568 = c[0]; 
Value u_69569 = ({ const Value t162178[] = {t_69568, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1853, undefined, t162178, uint32_t(4)); });
return made(SHAPE(1697), {({ const Value t162179[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_69569}; call(G.mid2_1854, undefined, t162179, uint32_t(3)); }), ({ const Value t162180[] = {G.E_1856, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_69569)))}; call(G.mid2_1854, undefined, t162180, uint32_t(3)); }), Value((0.1 * num(u_69569)))});
}
// jump 56741
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_69576 = c[0]; 
Value u_69577 = ({ const Value t162201[] = {({ const Value t162202[] = {Value((num(t_69576) * 5.0))}; call(G.sin3_1842, undefined, t162202, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162201, uint32_t(1)); });
return made(SHAPE(1732), {Value((0.22 * num(u_69577))), Value((0.9 - (0.08 * (1.0 - num(u_69577))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_69577))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_69577))))})});
}
// tight 61117
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70138 = c[0]; 
return ({ const Value t163231[] = {Value(1.9), Value((0.92 * num(len3_70138)))}; call(G.max6_1996, undefined, t163231, uint32_t(2)); });
}
// ease4 61348
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value x_70230 = c[0]; Value a2_70231 = c[1]; Value b_70232 = c[2]; 
(void)(x_70230 = ({ const Value t163441[] = {Value(({ double t163442 = (num(x_70230) - num(a2_70231)); (t163442 / (num(b_70232) - num(a2_70231))); }))}; call(G.clamp6_2054, undefined, t163441, uint32_t(1)); }));
return Value(({ double t163444 = ({ Value t163443 = x_70230; (num(t163443) * num(x_70230)); }); (t163444 * (3.0 - (2.0 * num(x_70230)))); }));
}
// pay 61466
static Sleeper g11163(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70278 = c[0]; 
Value S44_70279 = get(a2_70278, NM(846), SITE(101961)); Value p_70280 = get(self, NM(124), SITE(101962));
if (!truthy(({ const Value t163580 = get(self, NM(806), SITE(101963)); ({ const Value t163581[] = {a2_70278}; invoke(t163580, NM(443), SITE(101964), t163581, uint32_t(1)); }); }))) {
(void)({ const Value t163582 = get(self, NM(806), SITE(101965)); ({ const Value t163583[] = {a2_70278}; invoke(t163582, NM(2), SITE(101966), t163583, uint32_t(1)); }); });
}
Value at19_70281 = Value((-1.0)); Value t_70282 = Value(0.0);
while ((less(t_70282, Value(50.0), 0) && !truthy(get(self, NM(3118), SITE(101967))))) {
{
Value n3_70284 = ({ const Value t163584 = get(self, NM(806), SITE(101968)); ({ const Value t163585[] = {a2_70278}; invoke(t163584, NM(229), SITE(101969), t163585, uint32_t(1)); }); });
if (less(n3_70284, Value(0.0), 0)) {
break;
}
if (!equal(n3_70284, at19_70281)) {
{
(void)(at19_70281 = n3_70284);
(void)(co_await Each{({ const Value t163586 = a2_70278; ({ const Value t163587[] = {Value(({ Value t163589 = get(p_70280, NM(1075), SITE(101970)); (num(t163589) - ({ double t163588 = ((num(get(p_70280, NM(103), SITE(101971))) * 0.72) * num(n3_70284)); (t163588 * (less(n3_70284, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t163590 = get(G.IN_2056, NM(1081), SITE(101972)); (num(t163590) - (0.16 * double(i32(num(n3_70284)) & i32(1.0)))); })), made(SHAPE(1752), {Value(true)})}; invoke(t163586, NM(1127), SITE(101973), t163587, uint32_t(3)); }); })});
(void)({ const Value t163591 = get(p_70280, NM(103), SITE(101974)); set(a2_70278, NM(370), t163591, SITE(101975)); t163591; });
(void)({ const Value t163594 = (truthy(n3_70284) ? ({ const Value t163592 = S44_70279; ({ const Value t163593[] = {TX(499), TX(1396), TX(498)}; invoke(t163592, NM(1128), SITE(101976), t163593, uint32_t(3)); }); }) : TX(497)); set(a2_70278, NM(361), t163594, SITE(101977)); t163594; });
}
} else {
if (!truthy(n3_70284)) {
break;
}
}
(void)(t_70282 = ({ Value t163595 = t_70282; add(t163595, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3118), SITE(101978)))) {
{
(void)({ const Value t163596 = a2_70278; set(self, NM(3117), t163596, SITE(101979)); t163596; });
(void)({ const Value t163597 = get(p_70280, NM(103), SITE(101980)); set(a2_70278, NM(370), t163597, SITE(101981)); t163597; });
(void)(co_await Each{({ const Value t163598 = a2_70278; ({ const Value t163599[] = {TX(497), ({ const Value t163600 = S44_70279; ({ const Value t163601[] = {Value(1.4), Value(3.0)}; invoke(t163600, NM(126), SITE(101982), t163601, uint32_t(2)); }); })}; invoke(t163598, NM(1131), SITE(101983), t163599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163602 = a2_70278; ({ const Value t163603[] = {TX(117), ({ const Value t163604 = S44_70279; ({ const Value t163605[] = {Value(1.0), Value(2.0)}; invoke(t163604, NM(126), SITE(101984), t163605, uint32_t(2)); }); })}; invoke(t163602, NM(1131), SITE(101985), t163603, uint32_t(2)); }); })});
(void)({ const Value t163606 = S44_70279; ({ const Value t163607[] = {TX(11884), Value((-28.0)), a2_70278}; invoke(t163606, NM(1113), SITE(101986), t163607, uint32_t(3)); }); });
(void)({ const Value t163609 = add(({ const Value t163608 = get(self, NM(3119), SITE(101987)); truthy(t163608) ? t163608 : Value(0.0); }), Value(1.0)); set(self, NM(3119), t163609, SITE(101988)); t163609; });
(void)(co_await Each{({ const Value t163610 = a2_70278; ({ const Value t163611[] = {TX(925), ({ const Value t163612 = S44_70279; ({ const Value t163613[] = {Value(0.8), Value(1.4)}; invoke(t163612, NM(126), SITE(101989), t163613, uint32_t(2)); }); })}; invoke(t163610, NM(1131), SITE(101990), t163611, uint32_t(2)); }); })});
if (truthy(({ const Value t163614 = S44_70279; ({ const Value t163615[] = {Value(0.3)}; invoke(t163614, NM(124), SITE(101991), t163615, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163616 = a2_70278; ({ const Value t163617[] = {TX(1179), Value(1.6)}; invoke(t163616, NM(1131), SITE(101992), t163617, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t163618 = null; set(self, NM(3117), t163618, SITE(101993)); t163618; });
(void)({ const Value t163619 = TX(500); set(a2_70278, NM(361), t163619, SITE(101994)); t163619; });
Value i_70283 = ({ const Value t163620 = get(self, NM(806), SITE(101995)); ({ const Value t163621[] = {a2_70278}; invoke(t163620, NM(229), SITE(101996), t163621, uint32_t(1)); }); });
if (less(i_70283, Value(0.0), 3)) {
(void)({ const Value t163622 = get(self, NM(806), SITE(101997)); ({ const Value t163623[] = {i_70283, Value(1.0)}; invoke(t163622, NM(526), SITE(101998), t163623, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11163(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11163(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wordSize 62402
Value w11219(const Call& c) { (void)c;     Value S44_70610 = c[0]; 
return Value(((({ Value t164718 = get(S44_70610, NM(129), SITE(102575)); (num(t164718) - num(get(S44_70610, NM(60), SITE(102576)))); }) < 8.0) ? 0.8 : 1.0));
}
// beside8 62924
Value w11262(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len3_70739 = c.fn->held_()[0]; const Value l_70746 = c.fn->held_()[1];  Value x_70761 = c[0]; 
return ({ const Value t165241 = get(self, NM(117), SITE(102975)); ({ const Value t165242[] = {Value(function(w11263, "", 1, {x_70761, len3_70739, l_70746}, 2))}; invoke(t165241, NM(73), SITE(102976), t165242, uint32_t(1)); }); });
}
// function 62936
Value w11268(const Call& c) { (void)c;   const Value i_70771 = c.fn->held_()[0];  Value g2_70783 = c[0]; 
return Value((equal(get(g2_70783, NM(776), SITE(103047)), TX(1561)) && (std::fabs(({ Value t165311 = get(g2_70783, NM(103), SITE(103048)); (num(t165311) - num(get(i_70771, NM(103), SITE(103049)))); })) < 60.0)));
}
// breed 67380
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71102 = c[0]; 
return ({ const Value t166580 = S44_71102; ({ const Value t166581[] = {({ const Value t166583 = ({ Value t166582 = G.DOGS2_2152; element(t166582, get(get(S44_71102, NM(219), SITE(104174)), NM(104), SITE(104175))); }); truthy(t166583) ? t166583 : get(G.DOGS2_2152, NM(799), SITE(104176)); })}; invoke(t166580, NM(1128), SITE(104177), t166581, uint32_t(1)); }); });
}
// function 67386
static Sleeper g11362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71109 = c.fn->held_()[0]; const Value a2_71107 = c.fn->held_()[1]; const Value b_71108 = c.fn->held_()[2];  
while (truthy(({ const Value t166595 = get(q2_71109, NM(220), SITE(104184)); !truthy(t166595) ? t166595 : Value(!truthy(get(a2_71107, NM(1135), SITE(104185)))); }))) {
{
(void)({ const bool t166597 = !!truthy(({ const Value t166596 = get(a2_71107, NM(1158), SITE(104186)); truthy(t166596) ? t166596 : get(a2_71107, NM(664), SITE(104187)); })); set(b_71108, NM(1158), Value(t166597), SITE(104188)); t166597; });
(void)({ const Value t166599 = ({ Value t166598 = get(a2_71107, NM(7), SITE(104189)); add(t166598, Value((num(get(a2_71107, NM(370), SITE(104190))) * 0.5))); }); set(b_71108, NM(7), t166599, SITE(104191)); t166599; });
(void)({ const double t166600 = (num(get(a2_71107, NM(493), SITE(104192))) - 0.05); set(b_71108, NM(493), Value(t166600), SITE(104193)); t166600; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71107, NM(1135), SITE(104194)))) {
(void)({ const bool t166601 = true; set(b_71108, NM(1135), Value(t166601), SITE(104195)); t166601; });
}
co_return undefined;
}
Value w11362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69318
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71414 = c[0]; Value x_71415 = c[1]; Value z_71416 = c[2]; 
return ({ const Value t168682 = ({ const Value t168680 = get(L5_71414, NM(1062), SITE(105667)); !truthy(t168680) ? t168680 : Value(({ Value t168679 = ({ const Value t168678[] = {Value((num(x_71415) - num(get(get(L5_71414, NM(1062), SITE(105668)), NM(7), SITE(105669)))))}; call(G.abs7_2170, undefined, t168678, uint32_t(1)); }); less(t168679, Value(((num(get(get(L5_71414, NM(1062), SITE(105670)), NM(85), SITE(105671))) / 2.0) + 0.22)), 0); })); }); !truthy(t168682) ? t168682 : Value(less(({ const Value t168681[] = {Value((num(z_71416) - num(get(get(L5_71414, NM(1062), SITE(105672)), NM(493), SITE(105673)))))}; call(G.abs7_2170, undefined, t168681, uint32_t(1)); }), Value(1.08), 0)); });
}
// also 69851
Value w11509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71593 = c[0]; 
Value q2_71594 = made(SHAPE(1787), {gen_71593, Value(false)});
(void)({ const Value t169267 = get(self, NM(1615), SITE(106166)); ({ const Value t169268[] = {q2_71594}; invoke(t169267, NM(2), SITE(106167), t169268, uint32_t(1)); }); });
if (truthy(get(({ const Value t169269 = get(q2_71594, NM(1148), SITE(106168)); invoke(t169269, NM(113), SITE(106169), nullptr, uint32_t(0)); }), NM(1072), SITE(106170)))) {
(void)({ const bool t169270 = true; set(q2_71594, NM(1072), Value(t169270), SITE(106171)); t169270; });
}
return q2_71594;
}
// all 70164
Value w11552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_71715 = Value(array());
for (Walk t169764(get(self, NM(3146), SITE(106663))); t169764.next();) { Value S44_71716 = t169764.now();
(void)({ const Value t169765 = l_71715; ({ Arr* t169766 = array(1); spread(t169766, get(S44_71716, NM(117), SITE(106664))); const Value t169766r = invoke(t169765, NM(2), SITE(106665), t169766->a, uint32_t(t169766->n)); keep(t169766); t169766r; }); });
}
if (truthy(get(self, NM(3148), SITE(106666)))) {
(void)({ const Value t169767 = l_71715; ({ Arr* t169768 = array(1); spread(t169768, get(get(self, NM(3148), SITE(106667)), NM(117), SITE(106668))); const Value t169768r = invoke(t169767, NM(2), SITE(106669), t169768->a, uint32_t(t169768->n)); keep(t169768); t169768r; }); });
}
return l_71715;
}
// disc 70562
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value m3_71967 = c.fn->held_()[3]; const Value line10_71968 = c.fn->held_()[4]; const Value x_71965 = c.fn->held_()[5]; const Value d_71970 = c.fn->held_()[6]; const Value y_71966 = c.fn->held_()[7];  Value u_71987 = c[0]; Value v_71988 = c[1]; Value r4_71989 = c[2]; Value col_71990 = c[3]; Value t170426 = c[4]; if (t170426.undef()) t170426 = Value(true); Value ink2_71991 = t170426; 
(void)({ const Value t170427 = c2_71969; invoke(t170427, NM(119), SITE(107267), nullptr, uint32_t(0)); });
(void)({ const Value t170428 = c2_71969; ({ const Value t170429[] = {f11633(u_71987, x_71965, m3_71967, d_71970), Value(f11634(v_71988, y_71966, m3_71967)), Value((num(r4_71989) * num(m3_71967))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170428, NM(275), SITE(107268), t170429, uint32_t(5)); }); });
(void)({ const Value t170430 = col_71990; set(c2_71969, NM(27), t170430, SITE(107269)); t170430; });
(void)({ const Value t170431 = c2_71969; invoke(t170431, NM(204), SITE(107270), nullptr, uint32_t(0)); });
if (truthy(ink2_71991)) {
{
(void)({ const Value t170432 = line10_71968; set(c2_71969, NM(289), t170432, SITE(107271)); t170432; });
(void)({ const double t170433 = 0.8; set(c2_71969, NM(290), Value(t170433), SITE(107272)); t170433; });
(void)({ const Value t170434 = c2_71969; invoke(t170434, NM(291), SITE(107273), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// openOf 73455
Value w11904(const Call& c) { (void)c;     Value a2_73475 = c[0]; 
if (!truthy(a2_73475)) {
return Value(0.0);
}
Value heaps2_73476 = ({ Value t173018 = ({ Value t173017 = ({ Value t173016 = ({ Value t173015 = ({ Value t173014 = ({ double t173013 = (0.55 * num(get(a2_73475, NM(1274), SITE(108538)))); add(Value(t173013), get(a2_73475, NM(1275), SITE(108539))); }); add(t173014, Value((0.8 * num(get(a2_73475, NM(2255), SITE(108540)))))); }); add(t173015, Value((0.6 * num(get(a2_73475, NM(1272), SITE(108541)))))); }); add(t173016, Value((0.4 * num(get(a2_73475, NM(3153), SITE(108542)))))); }); add(t173017, Value((0.3 * num(get(a2_73475, NM(3154), SITE(108543)))))); }); add(t173018, Value((0.25 * num(get(a2_73475, NM(3155), SITE(108544)))))); }); Value shut3_73477 = ({ Value t173024 = ({ Value t173023 = ({ Value t173022 = ({ Value t173021 = ({ Value t173020 = ({ Value t173019 = get(a2_73475, NM(268), SITE(108545)); add(t173019, get(a2_73475, NM(2394), SITE(108546))); }); add(t173020, get(a2_73475, NM(1244), SITE(108547))); }); add(t173021, Value((0.8 * num(get(a2_73475, NM(417), SITE(108548)))))); }); add(t173022, Value((0.7 * num(get(a2_73475, NM(1245), SITE(108549)))))); }); add(t173023, Value((0.5 * num(get(a2_73475, NM(1280), SITE(108550)))))); }); add(t173024, get(a2_73475, NM(3156), SITE(108551))); });
return Value((num(heaps2_73476) / num(add(add(heaps2_73476, Value((1.2 * num(shut3_73477)))), Value(0.12)))));
}
// function 73805
Value w11911(const Call& c) { (void)c;     const Value t173045 = listOf(c[0]); Value z_73494 = element(t173045, 0.0); Value gap3_73495 = element(t173045, 1.0); Value w_73496 = element(t173045, 2.0); 
return made(SHAPE(1834), {TX(12028), z_73494, gap3_73495, w_73496, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// function 74167
Value w11939(const Call& c) { (void)c;   const Value q2_73621 = c.fn->held_()[0];  Value e_73628 = c[0]; Value i_73629 = c[1]; 
return Value((std::fabs((num(e_73628) - num(element(get(q2_73621, NM(3168), SITE(109027)), i_73629)))) < 5.0));
}
// when 75581
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73990 = c[0]; 
return ({ const Value t174802[] = {get(q2_73990, NM(268), SITE(110284)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t174802, uint32_t(3)); });
}
// constructor 76604
Value w12094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74450 = c[0]; 
(void)({ const Value t176314 = world_74450; set(self, NM(4), t176314, SITE(111454)); t176314; });
(void)({ const Value t176315 = null; set(self, NM(502), t176315, SITE(111455)); t176315; });
(void)({ const double t176316 = 0.0; set(self, NM(1300), Value(t176316), SITE(111456)); t176316; });
(void)({ const double t176317 = 0.0; set(self, NM(1796), Value(t176317), SITE(111457)); t176317; });
(void)({ const double t176318 = 0.0; set(self, NM(3223), Value(t176318), SITE(111458)); t176318; });
(void)({ const double t176319 = 0.0; set(self, NM(781), Value(t176319), SITE(111459)); t176319; });
(void)({ const double t176320 = 1.0; set(self, NM(802), Value(t176320), SITE(111460)); t176320; });
(void)({ const Value t176322 = ({ const Value t176321[] = {self}; construct(G.Wild_2385, t176321, uint32_t(1)); }); set(self, NM(110), t176322, SITE(111461)); t176322; });
(void)({ const Value t176323 = G.soft3_7562; set(self, NM(211), t176323, SITE(111462)); t176323; });
return self;
}
// veilOver 76711
Value w12101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74515 = c[0]; Value z_74516 = c[1]; 
const Value t176467 = K2_74515; needObject(t176467); Value c2_74517 = get(t176467, NM(186), SITE(111610)); Value box11_74518 = get(t176467, NM(476), SITE(111611)); Value right2_74519 = get(t176467, NM(595), SITE(111612)); Value css12_74520 = get(t176467, NM(555), SITE(111613)); Value L5_74521 = get(t176467, NM(207), SITE(111614)); Value yh_74522 = get(t176467, NM(856), SITE(111615)); Value bot_74523 = get(t176467, NM(591), SITE(111616)); Value here3_74524 = get(t176467, NM(501), SITE(111617)); double a2_74525 = (1.0 - std::exp(({ double t176468 = ((-2.1) * num(z_74516)); (t176468 / num(get(here3_74524, NM(531), SITE(111618)))); })));
if ((a2_74525 < 0.03)) {
return undefined;
}
Value g_74526 = ({ const Value t176469 = c2_74517; ({ const Value t176470[] = {Value(0.0), get(box11_74518, NM(8), SITE(111619)), Value(0.0), add(yh_74522, Value(2.0))}; invoke(t176469, NM(301), SITE(111620), t176470, uint32_t(4)); }); });
(void)({ const Value t176471 = g_74526; ({ const Value t176472[] = {Value(0.0), ({ const Value t176473[] = {get(L5_74521, NM(13), SITE(111621)), Value(a2_74525)}; call(css12_74520, undefined, t176473, uint32_t(2)); })}; invoke(t176471, NM(45), SITE(111622), t176472, uint32_t(2)); }); });
(void)({ const Value t176474 = g_74526; ({ const Value t176475[] = {Value(1.0), ({ const Value t176476[] = {get(L5_74521, NM(579), SITE(111623)), Value(a2_74525)}; call(css12_74520, undefined, t176476, uint32_t(2)); })}; invoke(t176474, NM(45), SITE(111624), t176475, uint32_t(2)); }); });
(void)({ const Value t176477 = g_74526; set(c2_74517, NM(27), t176477, SITE(111625)); t176477; });
(void)({ const Value t176478 = c2_74517; ({ const Value t176479[] = {get(box11_74518, NM(7), SITE(111626)), get(box11_74518, NM(8), SITE(111627)), Value((num(right2_74519) - num(get(box11_74518, NM(7), SITE(111628))))), Value((num(bot_74523) - num(get(box11_74518, NM(8), SITE(111629)))))}; invoke(t176478, NM(46), SITE(111630), t176479, uint32_t(4)); }); });
return undefined;
}
// P22 77528
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value d_75322 = c[0]; 
Value q2_75323 = ({ const Value t177808 = G.paths_2403; ({ const Value t177809[] = {d_75322}; invoke(t177808, NM(75), SITE(112761), t177809, uint32_t(1)); }); });
if (!truthy(q2_75323)) {
(void)({ const Value t177810 = G.paths_2403; ({ const Value t177811[] = {d_75322, (q2_75323 = ({ const Value t177812[] = {d_75322}; construct(global(NM(274), SITE(112762)), t177812, uint32_t(1)); }))}; invoke(t177810, NM(76), SITE(112763), t177811, uint32_t(2)); }); });
}
return q2_75323;
}
// radio 78142
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value p_75592 = c[0]; Value t178513 = c[1]; if (t178513.undef()) t178513 = Value(object()); Value s2_75593 = t178513; 
(void)({ const Value t178514 = p_75592; ({ const Value t178515[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2411, Value(0.014)}; invoke(t178514, NM(275), SITE(113176), t178515, uint32_t(7)); }); });
(void)({ const Value t178516 = p_75592; ({ const Value t178517[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12156), Value(0.008)}; invoke(t178516, NM(117), SITE(113177), t178517, uint32_t(3)); }); });
(void)({ const Value t178518 = p_75592; ({ const Value t178519[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t178520 = get(s2_75593, NM(186), SITE(113178)); truthy(t178520) ? t178520 : TX(12157); }), Value(1.0), Value(0.015)}; invoke(t178518, NM(61), SITE(113179), t178519, uint32_t(7)); }); });
(void)({ const Value t178521 = p_75592; ({ const Value t178522[] = {Value(0.085), Value(0.085), Value(0.062), TX(4642)}; invoke(t178521, NM(171), SITE(113180), t178522, uint32_t(4)); }); });
(void)({ const Value t178523 = p_75592; ({ const Value t178524[] = {Value(0.085), Value(0.085), Value(0.03), TX(12158), Value(0.0)}; invoke(t178523, NM(171), SITE(113181), t178524, uint32_t(5)); }); });
(void)({ const Value t178525 = p_75592; ({ const Value t178526[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75593, NM(220), SITE(113182)), Value(false)) ? TX(12159) : TX(12160))}; invoke(t178525, NM(61), SITE(113183), t178526, uint32_t(5)); }); });
(void)({ const Value t178527 = p_75592; ({ const Value t178528[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t178529 = get(s2_75593, NM(2291), SITE(113184)); !t178529.none() ? t178529 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t178530 = get(s2_75593, NM(2291), SITE(113185)); !t178530.none() ? t178530 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2412, Value(0.006)}; invoke(t178527, NM(117), SITE(113186), t178528, uint32_t(3)); }); });
for (Walk t178531(listed({Value(0.185), Value(0.235)})); t178531.next();) { Value a2_75594 = t178531.now();
(void)({ const Value t178532 = p_75592; ({ const Value t178533[] = {a2_75594, Value(0.06), Value(0.016), TX(12156)}; invoke(t178532, NM(171), SITE(113187), t178533, uint32_t(4)); }); });
}
return undefined;
}
// function 78512
Value w12274(const Call& c) { (void)c;   const Value s2_75722 = c.fn->held_()[0];  Value p2_75724 = c[0]; 
return f2052(p2_75724, s2_75722);
}
// function 78893
Value w12339(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75939 = c.fn->held_()[0];  Value x_75940 = c[0]; Value i_75941 = c[1]; 
return ({ const Value t179300[] = {add(Value((num(s2_75939) * 7.0)), i_75941), add(x_75940, Value((0.03 * (num(({ const Value t179301[] = {s2_75939, i_75941}; call(G.hash_268, undefined, t179301, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2512, undefined, t179300, uint32_t(3)); });
}
// function 80358
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76376 = c[0]; 
return ({ Arr* t180076 = array(2); spread(t180076, ({ const Value t180077[] = {({ const Value t180078[] = {element(r4_76376, 1.0)}; call(G.hex5_2553, undefined, t180078, uint32_t(1)); })}; call(G.lab_2565, undefined, t180077, uint32_t(1)); })); spread(t180076, ({ const Value t180079[] = {({ const Value t180080[] = {element(r4_76376, 2.0)}; call(G.hex5_2553, undefined, t180080, uint32_t(1)); })}; call(G.lab_2565, undefined, t180079, uint32_t(1)); })); Value{t180076}; });
}
// lampAt 80723
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value e_76404 = c[0]; Value r4_76405 = c[1]; Value from4_76406 = c[2]; Value to2_76407 = c[3]; Value t180138 = c[4]; if (t180138.undef()) t180138 = Value(0.16); Value soft9_76408 = t180138; 
Value u_76409 = ({ const Value t180139[] = {Value(((num(({ const Value t180140[] = {from4_76406, to2_76407, r4_76405}; call(G.mix3_265, undefined, t180140, uint32_t(3)); })) - num(e_76404)) / num(soft9_76408)))}; call(G.clamp4_264, undefined, t180139, uint32_t(1)); });
return (less(u_76409, Value(0.0), 2) ? Value(0.0) : (less(u_76409, Value(1.0), 3) ? Value(1.0) : ({ const Value t180141[] = {u_76409}; call(G.S12_2591, undefined, t180141, uint32_t(1)); })));
}
// swing 80887
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76451 = c[0]; Value view10_76452 = c[1]; 
return ({ Obj* t180256 = object(4); copyInto(t180256, sky3_76451); t180256->put(NM(575), ({ Obj* t180257 = object(3); copyInto(t180257, get(sky3_76451, NM(575), SITE(114183))); t180257->put(NM(1746), get(get(sky3_76451, NM(575), SITE(114184)), NM(608), SITE(114185))); t180257->put(NM(608), add(view10_76452, ({ const Value t180258[] = {Value((num(get(get(sky3_76451, NM(575), SITE(114186)), NM(608), SITE(114187))) - num(view10_76452)))}; call(G.squeeze_2604, undefined, t180258, uint32_t(1)); }))); Value{t180257}; })); t180256->put(NM(606), ({ Obj* t180259 = object(2); copyInto(t180259, get(sky3_76451, NM(606), SITE(114188))); t180259->put(NM(608), add(view10_76452, ({ const Value t180260[] = {Value((num(get(get(sky3_76451, NM(606), SITE(114189)), NM(608), SITE(114190))) - num(view10_76452)))}; call(G.squeeze_2604, undefined, t180260, uint32_t(1)); }))); Value{t180259}; })); t180256->put(NM(770), ({ Value t180262; t180262 = ({ const Value t180263 = get(sky3_76451, NM(770), SITE(114191)); if (t180263.none()) goto L180261; ({ const Value t180264[] = {Value(function(w12430, "", 1, {view10_76452}, 2))}; invoke(t180263, NM(16), SITE(114192), t180264, uint32_t(1)); }); }); L180261: t180262; })); Value{t180256}; });
}
// turning 81731
Value w12497(const Call& c) { (void)c;     Value l_76902 = c[0]; 
return ({ const Value t181158 = l_76902; ({ const Value t181159[] = {Value(function(w12498, "", 3, {l_76902}, 2)), Value(0.0)}; invoke(t181158, NM(132), SITE(114799), t181159, uint32_t(2)); }); });
}
// sailboats 87612
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77563 = c[0]; Value i_77564 = c[1]; Value T6_77565 = c[2]; 
(void)({ const Value t182965 = get(K2_77563, NM(186), SITE(115865)); invoke(t182965, NM(35), SITE(115866), nullptr, uint32_t(0)); });
(void)({ const Value t182966 = G.sights3_1378; ({ const Value t182967[] = {K2_77563, i_77564, T6_77565}; invoke(t182966, NM(3268), SITE(115867), t182967, uint32_t(3)); }); });
(void)({ const Value t182968 = get(K2_77563, NM(186), SITE(115868)); invoke(t182968, NM(40), SITE(115869), nullptr, uint32_t(0)); });
return undefined;
}
// rider3 87737
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77686 = c[0]; Value x_77687 = c[1]; Value y_77688 = c[2]; Value h4_77689 = c[3]; Value lean6_77690 = c[4]; Value col_77691 = c[5]; Value board10_77692 = c[6]; 
const Value t183202 = K2_77686; needObject(t183202); Value c2_77693 = get(t183202, NM(186), SITE(116030));
(void)({ const Value t183203 = c2_77693; invoke(t183203, NM(35), SITE(116031), nullptr, uint32_t(0)); });
(void)({ const Value t183204 = c2_77693; ({ const Value t183205[] = {x_77687, y_77688}; invoke(t183204, NM(187), SITE(116032), t183205, uint32_t(2)); }); });
(void)({ const Value t183206 = c2_77693; ({ const Value t183207[] = {Value((num(lean6_77690) * 0.34))}; invoke(t183206, NM(279), SITE(116033), t183207, uint32_t(1)); }); });
(void)({ const Value t183210 = ({ const Value t183208 = K2_77686; ({ const Value t183209[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t183208, NM(555), SITE(116034), t183209, uint32_t(2)); }); }); set(c2_77693, NM(289), t183210, SITE(116035)); t183210; });
(void)({ const double t183211 = Jmax(0.8, (num(h4_77689) * 0.055)); set(c2_77693, NM(290), Value(t183211), SITE(116036)); t183211; });
(void)({ const Value t183212 = c2_77693; invoke(t183212, NM(119), SITE(116037), nullptr, uint32_t(0)); });
if (truthy(board10_77692)) {
{
(void)({ const Value t183213 = c2_77693; ({ const Value t183214[] = {Value(((-num(h4_77689)) * 0.42)), Value(0.0)}; invoke(t183213, NM(326), SITE(116038), t183214, uint32_t(2)); }); });
(void)({ const Value t183215 = c2_77693; ({ const Value t183216[] = {Value((num(h4_77689) * 0.42)), Value(0.0)}; invoke(t183215, NM(276), SITE(116039), t183216, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t183217 = c2_77693; ({ const Value t183218[] = {Value(((-num(h4_77689)) * 0.46)), Value(((-num(h4_77689)) * 0.02))}; invoke(t183217, NM(326), SITE(116040), t183218, uint32_t(2)); }); });
(void)({ const Value t183219 = c2_77693; ({ const Value t183220[] = {Value((num(h4_77689) * 0.5)), Value(((-num(h4_77689)) * 0.02))}; invoke(t183219, NM(276), SITE(116041), t183220, uint32_t(2)); }); });
(void)({ const Value t183221 = c2_77693; ({ const Value t183222[] = {Value(((-num(h4_77689)) * 0.34)), Value((num(h4_77689) * 0.05))}; invoke(t183221, NM(326), SITE(116042), t183222, uint32_t(2)); }); });
(void)({ const Value t183223 = c2_77693; ({ const Value t183224[] = {Value((num(h4_77689) * 0.56)), Value((num(h4_77689) * 0.05))}; invoke(t183223, NM(276), SITE(116043), t183224, uint32_t(2)); }); });
}
}
(void)({ const Value t183225 = c2_77693; invoke(t183225, NM(291), SITE(116044), nullptr, uint32_t(0)); });
(void)({ const Value t183230 = ({ const Value t183226 = K2_77686; ({ const Value t183227[] = {({ const Value t183228 = get(K2_77686, NM(207), SITE(116045)); ({ const Value t183229[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t183228, NM(193), SITE(116046), t183229, uint32_t(1)); }); })}; invoke(t183226, NM(555), SITE(116047), t183227, uint32_t(1)); }); }); set(c2_77693, NM(27), t183230, SITE(116048)); t183230; });
(void)({ const Value t183231 = c2_77693; ({ const Value t183232[] = {Value(((-num(h4_77689)) * 0.1)), Value(((-num(h4_77689)) * 0.45)), Value((num(h4_77689) * 0.2)), Value((num(h4_77689) * 0.45))}; invoke(t183231, NM(46), SITE(116049), t183232, uint32_t(4)); }); });
(void)({ const Value t183233 = col_77691; set(c2_77693, NM(27), t183233, SITE(116050)); t183233; });
(void)({ const Value t183234 = c2_77693; invoke(t183234, NM(119), SITE(116051), nullptr, uint32_t(0)); });
(void)({ const Value t183235 = c2_77693; ({ const Value t183236[] = {Value(0.0), Value(((-num(h4_77689)) * 0.6)), Value((num(h4_77689) * 0.15)), Value((num(h4_77689) * 0.23)), Value((num(lean6_77690) * 0.3)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183235, NM(324), SITE(116052), t183236, uint32_t(7)); }); });
(void)({ const Value t183237 = c2_77693; invoke(t183237, NM(204), SITE(116053), nullptr, uint32_t(0)); });
(void)({ const Value t183238 = c2_77693; invoke(t183238, NM(119), SITE(116054), nullptr, uint32_t(0)); });
(void)({ const Value t183239 = c2_77693; ({ const Value t183240[] = {Value(((num(h4_77689) * 0.03) * num(lean6_77690))), Value(((-num(h4_77689)) * 0.9)), Value((num(h4_77689) * 0.1)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183239, NM(275), SITE(116055), t183240, uint32_t(5)); }); });
(void)({ const Value t183246 = ({ const Value t183241 = K2_77686; ({ const Value t183242[] = {({ const Value t183243 = get(K2_77686, NM(207), SITE(116056)); ({ const Value t183244[] = {({ Value t183245 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t183245, double(i32(Jmod((num(h4_77689) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t183243, NM(193), SITE(116057), t183244, uint32_t(1)); }); })}; invoke(t183241, NM(555), SITE(116058), t183242, uint32_t(1)); }); }); set(c2_77693, NM(27), t183246, SITE(116059)); t183246; });
(void)({ const Value t183247 = c2_77693; invoke(t183247, NM(204), SITE(116060), nullptr, uint32_t(0)); });
(void)({ const Value t183248 = c2_77693; invoke(t183248, NM(40), SITE(116061), nullptr, uint32_t(0)); });
return undefined;
}
// wet3 88393
Value w12690(const Call& c) { (void)c;     Value K2_78040 = c[0]; Value i_78041 = c[1]; 
Value R6_78042 = ({ const Value t184012 = get(({ Value t184010 = get(K2_78040, NM(646), SITE(116513)); element(t184010, get(K2_78040, NM(647), SITE(116514))); }), NM(701), SITE(116515)); truthy(t184012) ? t184012 : get(({ Value t184011 = get(K2_78040, NM(646), SITE(116516)); element(t184011, get(K2_78040, NM(649), SITE(116517))); }), NM(701), SITE(116518)); });
return ({ const Value t184017 = ({ const Value t184013 = R6_78042; !truthy(t184013) ? t184013 : Value(less(get(i_78041, NM(493), SITE(116519)), Value(70.0), 1)); }); !truthy(t184017) ? t184017 : Value(({ Value t184016 = ({ const Value t184014 = get(K2_78040, NM(104), SITE(116520)); ({ const Value t184015[] = {get(i_78041, NM(103), SITE(116521)), get(i_78041, NM(493), SITE(116522))}; invoke(t184014, NM(81), SITE(116523), t184015, uint32_t(2)); }); }); less(t184016, add(get(R6_78042, NM(702), SITE(116524)), Value(0.3)), 0); })); });
}
// disc2 89100
Value f12770(double a2_78362, Value P15_78359) { 
(void)({ const Value t184640 = P15_78359; ({ const Value t184641[] = {Value((a2_78362 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t184640, NM(476), SITE(116929), t184641, uint32_t(5)); }); });
(void)({ const Value t184642 = P15_78359; ({ const Value t184643[] = {listed({listed({listed({Value(a2_78362), Value(0.2)}), listed({Value((a2_78362 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t184642, NM(210), SITE(116930), t184643, uint32_t(3)); }); });
return undefined;
}
// tiedhorse 90958
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79208 = c[0]; Value q2_79209 = c[1]; Value T6_79210 = c[2]; 
Value P15_79211 = ({ const Value t186973[] = {K2_79208, q2_79209, T6_79210}; call(G.straight2_2864, undefined, t186973, uint32_t(3)); }); Value wood5_79212 = ({ const Value t186974 = T6_79210; ({ const Value t186975[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t186974, NM(204), SITE(118354), t186975, uint32_t(1)); }); });
(void)({ const Value t186976 = P15_79211; ({ const Value t186977[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79212, Value(Jmax(1.6, (0.1 * num(get(T6_79210, NM(302), SITE(118355))))))}; invoke(t186976, NM(210), SITE(118356), t186977, uint32_t(3)); }); });
{ double j_79213 = 0.0;
for (; ({ double t186981 = j_79213; (t186981 < (1.0 + double(i32((num(({ const Value t186979 = T6_79210; ({ const Value t186980[] = {Value(1.0)}; invoke(t186979, NM(61), SITE(118357), t186980, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79213 = (j_79213 + 1.0))) {
(void)({ const Value t186982 = K2_79208; ({ const Value t186983[] = {TX(2138), Value(({ double t186984 = (num(get(q2_79209, NM(103), SITE(118358))) - 1.2); (t186984 + (j_79213 * 2.6)); })), add(get(q2_79209, NM(493), SITE(118359)), Value(0.4)), made(SHAPE(1927), {Value((truthy(j_79213) ? (-1.0) : 1.0)), Value(0.28), ({ Value t186987 = listed({TX(12535), TX(12536), TX(897)}); element(t186987, double(i32((num(({ const Value t186985 = T6_79210; ({ const Value t186986[] = {Value((2.0 + j_79213))}; invoke(t186985, NM(61), SITE(118360), t186986, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t186988 = (num(get(K2_79208, NM(502), SITE(118361))) * 1.6); (t186988 + j_79213); }))})}; invoke(t186982, NM(1152), SITE(118362), t186983, uint32_t(4)); }); });
} }
if (less(({ const Value t186989 = T6_79210; ({ const Value t186990[] = {Value(5.0)}; invoke(t186989, NM(61), SITE(118363), t186990, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186991 = K2_79208; ({ const Value t186992[] = {add(get(q2_79209, NM(103), SITE(118364)), Value(3.0)), get(q2_79209, NM(493), SITE(118365)), ({ Obj* t186993 = object(3); copyInto(t186993, ({ const Value t186994[] = {K2_79208, Value(Jmod(num(get(q2_79209, NM(495), SITE(118366))), 61.0))}; call(G.cowboy_2866, undefined, t186994, uint32_t(2)); })); t186993->put(NM(361), TX(500)); t186993->put(NM(370), Value((-1.0))); Value{t186993}; })}; invoke(t186991, NM(505), SITE(118367), t186992, uint32_t(3)); }); });
}
return undefined;
}
// day5 93158
Value w13089(const Call& c) { (void)c;     Value e_79819 = c[0]; 
return Value(less(get(e_79819, NM(65), SITE(119077)), Value(0.6), 0));
}
// function 94097
Value w13183(const Call& c) { (void)c;   const double a2_80364 = num(c.fn->held_()[0]);  Value b_80365 = c[0]; 
return listed({listed({add(Value(a2_80364), b_80365), Value(0.4)}), listed({add(Value(a2_80364), b_80365), Value(4.0)})});
}
// wob 94533
double f13222(double q2_80621, Value s2_80602, Box* e_80611) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t190323[] = {s2_80602, e_80611->v, Value(q2_80621)}; call(G.hash_268, undefined, t190323, uint32_t(3)); })) - 0.5));
}
// function 94560
Value w13225(const Call& c) { (void)c;     Value v_80637 = c[0]; 
return Value((num(v_80637) * 0.86));
}
// loghill 94678
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80708 = c[0]; Value i_80709 = c[1]; Value T6_80710 = c[2]; 
Value P15_80711 = ({ const Value t190579[] = {K2_80708, T6_80710, made(SHAPE(272), {Value((less(({ const Value t190580 = T6_80710; ({ const Value t190581[] = {Value(1.0)}; invoke(t190580, NM(61), SITE(120478), t190581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190579, uint32_t(3)); }); Value s2_80712 = get(i_80709, NM(492), SITE(120479));
(void)({ const Value t190582 = P15_80711; ({ const Value t190583[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t190584 = K2_80708; ({ const Value t190585[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t190584, NM(584), SITE(120480), t190585, uint32_t(2)); }); })}; invoke(t190582, NM(562), SITE(120481), t190583, uint32_t(2)); }); });
(void)({ const Value t190586 = P15_80711; ({ const Value t190587[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t190586, NM(562), SITE(120482), t190587, uint32_t(3)); }); });
{ double e_80713 = 0.0;
for (; (e_80713 < 13.0); (e_80713 = (e_80713 + 1.0))) {
{
double a2_80714 = ({ double t190590 = ((-26.0) + (e_80713 * 4.4)); (t190590 + (2.0 * num(({ const Value t190589[] = {s2_80712, Value(e_80713)}; call(G.hash_268, undefined, t190589, uint32_t(2)); })))); }); double b_80715 = ((6.4 - (std::fabs(a2_80714) * 0.19)) * num(({ const Value t190591[] = {s2_80712, Value(e_80713), Value(1.0)}; call(G.hash_268, undefined, t190591, uint32_t(3)); }))); double len3_80716 = (2.0 + (5.0 * num(({ const Value t190592[] = {s2_80712, Value(e_80713), Value(2.0)}; call(G.hash_268, undefined, t190592, uint32_t(3)); })))); double t_80717 = (0.7 + (0.5 * num(({ const Value t190593[] = {s2_80712, Value(e_80713), Value(3.0)}; call(G.hash_268, undefined, t190593, uint32_t(3)); })))); double u_80718 = (0.3 * (num(({ const Value t190594[] = {s2_80712, Value(e_80713), Value(4.0)}; call(G.hash_268, undefined, t190594, uint32_t(3)); })) - 0.5));
(void)({ const Value t190595 = P15_80711; ({ const Value t190596[] = {Value(a2_80714), Value((b_80715 + (t_80717 / 2.0))), Value((a2_80714 + len3_80716)), Value(((b_80715 + (t_80717 / 2.0)) + (u_80718 * len3_80716))), Value(t_80717), ({ Value t190597 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t190597, Jmod(e_80713, 3.0)); })}; invoke(t190595, NM(563), SITE(120483), t190596, uint32_t(6)); }); });
(void)({ const Value t190598 = P15_80711; ({ const Value t190599[] = {Value(a2_80714), Value((b_80715 + (t_80717 / 2.0))), Value((t_80717 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t190598, NM(349), SITE(120484), t190599, uint32_t(4)); }); });
(void)({ const Value t190600 = P15_80711; ({ const Value t190601[] = {Value(a2_80714), Value((b_80715 + (t_80717 / 2.0))), Value((t_80717 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t190600, NM(349), SITE(120485), t190601, uint32_t(5)); }); });
}
} }
(void)({ const Value t190602[] = {K2_80708, i_80709, Value((num(get(i_80709, NM(493), SITE(120486))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(298), {TX(1075), Value(1.0)})})})}; call(G.people3_2984, undefined, t190602, uint32_t(4)); });
return undefined;
}
// function 97427
Value w13492(const Call& c) { (void)c;   const Value f3_82130 = c.fn->held_()[0];  Value __82131 = c[0]; Value i_82132 = c[1]; 
return ({ const Value t194134[] = {add(i_82132, Value(1.0))}; call(f3_82130, undefined, t194134, uint32_t(1)); });
}
// day10 97674
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82400 = c[0]; Value s2_82401 = c[1]; Value t194451 = c[2]; if (t194451.undef()) t194451 = Value((-0.6)); Value c2_82402 = t194451; 
return Value((1.0 - num(({ const Value t194452 = get(K2_82400, NM(207), SITE(122783)); ({ const Value t194453[] = {({ const Value t194454[] = {s2_82401, Value(771.0)}; call(G.hash_268, undefined, t194454, uint32_t(2)); }), add(c2_82402, Value(1.3)), Value((num(c2_82402) - 1.7)), Value(1.0)}; invoke(t194452, NM(220), SITE(122784), t194453, uint32_t(4)); }); }))));
}
// shade6 97979
Value w13578(const Call& c) { (void)c;     Value K2_82523 = c[0]; Value P15_82524 = c[1]; Value x_82525 = c[2]; Value w_82526 = c[3]; Value h4_82527 = c[4]; Value cloth4_82528 = c[5]; 
(void)({ const Value t194618 = P15_82524; ({ const Value t194619[] = {listed({listed({listed({Value((num(x_82525) - (num(w_82526) / 2.0))), Value(0.0)}), listed({Value((num(x_82525) - (num(w_82526) / 2.0))), h4_82527})}), listed({listed({add(x_82525, Value((num(w_82526) / 2.0))), Value(0.0)}), listed({add(x_82525, Value((num(w_82526) / 2.0))), add(h4_82527, Value(0.12))})})}), ({ const Value t194620 = K2_82523; ({ const Value t194621[] = {({ const Value t194622 = K2_82523; ({ const Value t194623[] = {({ const Value t194624 = get(K2_82523, NM(207), SITE(122867)); ({ const Value t194625[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t194624, NM(193), SITE(122868), t194625, uint32_t(1)); }); }), get(get(K2_82523, NM(207), SITE(122869)), NM(104), SITE(122870)), Value(0.15)}; invoke(t194622, NM(556), SITE(122871), t194623, uint32_t(3)); }); })}; invoke(t194620, NM(555), SITE(122872), t194621, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82524, NM(302), SITE(122873))))))}; invoke(t194618, NM(210), SITE(122874), t194619, uint32_t(3)); }); });
(void)({ const Value t194626 = P15_82524; ({ const Value t194627[] = {listed({listed({Value(((num(x_82525) - (num(w_82526) / 2.0)) - 0.3)), Value((num(h4_82527) - 0.16))}), listed({Value(((num(x_82525) - (num(w_82526) / 2.0)) - 0.1)), add(h4_82527, Value(0.14))}), listed({add(add(x_82525, Value((num(w_82526) / 2.0))), Value(0.2)), add(h4_82527, Value(0.3))}), listed({add(add(x_82525, Value((num(w_82526) / 2.0))), Value(0.4)), Value((num(h4_82527) - 0.02))})}), cloth4_82528}; invoke(t194626, NM(562), SITE(122875), t194627, uint32_t(2)); }); });
return undefined;
}
// ripple 98623
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83040 = c[0]; Value x_83041 = c[1]; Value y_83042 = c[2]; Value w_83043 = c[3]; Value t195943 = c[4]; if (t195943.undef()) t195943 = Value(3.0); Value n3_83044 = t195943; 
const Value t195944 = K2_83040; needObject(t195944); Value c2_83045 = get(t195944, NM(186), SITE(123706));
(void)({ const Value t195947 = ({ const Value t195945 = K2_83040; ({ const Value t195946[] = {G.WHITE12_3085, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83040, NM(207), SITE(123707)), NM(576), SITE(123708)))))))}; invoke(t195945, NM(555), SITE(123709), t195946, uint32_t(2)); }); }); set(c2_83045, NM(289), t195947, SITE(123710)); t195947; });
(void)({ const double t195948 = 0.8; set(c2_83045, NM(290), Value(t195948), SITE(123711)); t195948; });
(void)({ const Value t195949 = c2_83045; invoke(t195949, NM(119), SITE(123712), nullptr, uint32_t(0)); });
{ double e_83046 = 0.0;
for (; less(Value(e_83046), n3_83044, 0); (e_83046 = (e_83046 + 1.0))) {
{
Value u_83047 = ({ Value t195951 = get(K2_83040, NM(502), SITE(123713)); f417(t195951, 0.3, e_83046, n3_83044, undefined); });
(void)({ const Value t195952 = c2_83045; ({ const Value t195953[] = {Value((num(x_83041) - (num(w_83043) * num(add(Value(0.6), u_83047))))), add(y_83042, Value((num(u_83047) * 3.0)))}; invoke(t195952, NM(326), SITE(123714), t195953, uint32_t(2)); }); });
(void)({ const Value t195954 = c2_83045; ({ const Value t195955[] = {add(x_83041, Value((num(w_83043) * num(add(Value(0.6), u_83047))))), add(y_83042, Value((num(u_83047) * 3.0)))}; invoke(t195954, NM(276), SITE(123715), t195955, uint32_t(2)); }); });
}
} }
(void)({ const Value t195956 = c2_83045; invoke(t195956, NM(291), SITE(123716), nullptr, uint32_t(0)); });
return undefined;
}
// turned 100635
Value w13896(const Call& c) { (void)c;     Value l_83980 = c[0]; 
double a2_83981 = 0.0;
{ double i_83982 = 0.0;
for (; ({ double t198854 = i_83982; less(Value(t198854), lengthOf(l_83980, SITE(125604)), 0); }); (i_83982 = (i_83982 + 1.0))) {
{
Value p_83983 = element(l_83980, i_83982); Value q2_83984 = element(l_83980, ({ double t198855 = (i_83982 + 1.0); Jmod(t198855, num(lengthOf(l_83980, SITE(125605)))); }));
(void)(a2_83981 = ({ double t198859 = a2_83981; (t198859 + ({ double t198858 = ({ Value t198856 = element(p_83983, 0.0); (num(t198856) * num(element(q2_83984, 1.0))); }); (t198858 - ({ Value t198857 = element(q2_83984, 0.0); (num(t198857) * num(element(p_83983, 1.0))); })); })); }));
}
} }
return ((a2_83981 < 0.0) ? ({ const Value t198861 = ({ const Value t198860 = l_83980; invoke(t198860, NM(74), SITE(125606), nullptr, uint32_t(0)); }); invoke(t198861, NM(59), SITE(125607), nullptr, uint32_t(0)); }) : l_83980);
}
// B3 103197
Value w14073(const Call& c) { (void)c;     Value w_85319 = c[0]; Value d_85320 = c[1]; Value h4_85321 = c[2]; Value m3_85322 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_85319, d_85320, h4_85321}), m3_85322});
}
// cane 107926
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87277 = c[0]; 
const Value t207753 = S44_87277; needObject(t207753); Value P15_87278 = get(t207753, NM(876), SITE(130996)); Value mat5_87279 = get(t207753, NM(559), SITE(130997)); Value K2_87280 = get(t207753, NM(1195), SITE(130998));
(void)({ const Value t207754[] = {S44_87277, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3361, undefined, t207754, uint32_t(4)); });
(void)({ const Value t207755 = P15_87278; ({ const Value t207756[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t207757[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87279, undefined, t207757, uint32_t(1)); })}; invoke(t207755, NM(476), SITE(130999), t207756, uint32_t(5)); }); });
(void)({ const Value t207758 = P15_87278; ({ const Value t207759[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t207760[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87279, undefined, t207760, uint32_t(1)); })}; invoke(t207758, NM(349), SITE(131000), t207759, uint32_t(4)); }); });
(void)({ const Value t207761 = P15_87278; ({ const Value t207762[] = {({ const Value t207763 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t207764[] = {Value(function(w14400, "", 1, {K2_87280, S44_87277}, 2))}; invoke(t207763, NM(16), SITE(131001), t207764, uint32_t(1)); }); }), get(S44_87277, NM(190), SITE(131002)), Value(1.0)}; invoke(t207761, NM(210), SITE(131003), t207762, uint32_t(3)); }); });
(void)({ const Value t207765 = S44_87277; ({ const Value t207766[] = {Value(function(w14401, "", 0, {P15_87278, S44_87277, mat5_87279}, 2))}; invoke(t207765, NM(233), SITE(131004), t207766, uint32_t(1)); }); });
(void)({ const Value t207767[] = {S44_87277, Value(0.1), ({ const Value t207768 = S44_87277; ({ const Value t207769[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207768, NM(1128), SITE(131005), t207769, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.6)})}; call(G.sunshade_7675, undefined, t207767, uint32_t(4)); });
(void)({ const Value t207770[] = {S44_87277, listed({Value(0.5)})}; call(G.buyers2_3359, undefined, t207770, uint32_t(2)); });
return undefined;
}
// softly 108320
Value w14465(const Call& c) { (void)c;     Value z_87526 = c[0]; Value f3_87527 = c[1]; 
if (less(z_87526, Value(100.0), 0)) {
return ({ const Value t208372[] = {Value(0.0)}; call(f3_87527, undefined, t208372, uint32_t(1)); });
}
double r4_87528 = Jmin((num(z_87526) * 0.42), 520.0);
return Value((num(({ Value t208383 = ({ Value t208381 = ({ Value t208379 = ({ Value t208377 = ({ Value t208375 = ({ const Value t208373[] = {Value((-r4_87528))}; call(f3_87527, undefined, t208373, uint32_t(1)); }); add(t208375, ({ const Value t208374[] = {Value(((-r4_87528) * 0.6))}; call(f3_87527, undefined, t208374, uint32_t(1)); })); }); add(t208377, ({ const Value t208376[] = {Value(((-r4_87528) * 0.2))}; call(f3_87527, undefined, t208376, uint32_t(1)); })); }); add(t208379, ({ const Value t208378[] = {Value((r4_87528 * 0.2))}; call(f3_87527, undefined, t208378, uint32_t(1)); })); }); add(t208381, ({ const Value t208380[] = {Value((r4_87528 * 0.6))}; call(f3_87527, undefined, t208380, uint32_t(1)); })); }); add(t208383, ({ const Value t208382[] = {Value(r4_87528)}; call(f3_87527, undefined, t208382, uint32_t(1)); })); })) / 6.0));
}
// seaoats 109316
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87722 = c[0]; 
Value m3_87723 = Value(array());
{ double i_87724 = 0.0;
for (; (i_87724 < 9.0); (i_87724 = (i_87724 + 1.0))) {
{
double a2_87725 = ({ double t208657 = ((-0.6) + ((1.2 * i_87724) / 8.0)); (t208657 + (0.1 * (num(({ const Value t208656[] = {s2_87722, Value(i_87724)}; call(G.hash_268, undefined, t208656, uint32_t(2)); })) - 0.5))); }); double L5_87726 = (0.5 + (0.2 * num(({ const Value t208658[] = {s2_87722, Value(i_87724), Value(2.0)}; call(G.hash_268, undefined, t208658, uint32_t(3)); })))); double x_87727 = (std::sin(a2_87725) * L5_87726); double y_87728 = (std::cos(a2_87725) * L5_87726);
(void)({ const Value t208659 = m3_87723; ({ const Value t208660[] = {listed({listed({Value(((a2_87725 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_87727 * 0.55) - 0.006)), Value((y_87728 * 0.7))}), listed({Value((x_87727 * 1.3)), Value((y_87728 * 0.86))}), listed({Value(((x_87727 * 0.55) + 0.01)), Value((y_87728 * 0.68))}), listed({Value(((a2_87725 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t208659, NM(2), SITE(131495), t208660, uint32_t(1)); }); });
if (truthy(Jmod(i_87724, 2.0))) {
{
double h4_87729 = (0.78 + (0.2 * num(({ const Value t208661[] = {s2_87722, Value(i_87724), Value(4.0)}; call(G.hash_268, undefined, t208661, uint32_t(3)); })))); double q2_87730 = (a2_87725 * 0.5);
(void)({ const Value t208662 = m3_87723; ({ const Value t208663[] = {({ const Value t208664[] = {Value((a2_87725 * 0.05)), Value(0.0), Value((q2_87730 * 0.9)), Value(h4_87729), Value(0.004)}; call(G.stick3_3184, undefined, t208664, uint32_t(5)); }), ({ const Value t208665[] = {Value(({ double t208666 = (num(s2_87722) * 3.0); (t208666 + i_87724); })), Value(((q2_87730 * 0.9) + 0.05)), Value((h4_87729 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t208665, uint32_t(7)); })}; invoke(t208662, NM(2), SITE(131496), t208663, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t208667[] = {m3_87723}; call(G.many3_3183, undefined, t208667, uint32_t(1)); });
}
// seaoats 109329
Value w14539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208688[] = {G.seaoats_3437}; call(G.soft4_3438, undefined, t208688, uint32_t(1)); });
}
// conchbar 110523
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88344 = c[0]; Value i_88345 = c[1]; Value T6_88346 = c[2]; 
Value P15_88347 = ({ const Value t210729[] = {K2_88344, i_88345, T6_88346}; call(G.begin_3421, undefined, t210729, uint32_t(3)); }); Value mat5_88348 = ({ const Value t210730[] = {K2_88344}; call(G.near6_3171, undefined, t210730, uint32_t(1)); }); const Value t210731 = T6_88346; needObject(t210731); Value r4_88349 = get(t210731, NM(61), SITE(132690)); const Value t210732 = K2_88344; needObject(t210732); Value L5_88350 = get(t210732, NM(207), SITE(132691)); Value col_88351 = ({ Value t210734 = G.NEON3_3169; element(t210734, ({ Value t210733 = G.TUBES_3416; element(t210733, Jmod(num(get(i_88345, NM(492), SITE(132692))), 7.0)); })); });
(void)({ const Value t210735 = P15_88347; ({ const Value t210736[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t210737[] = {({ Value t210738 = G.CONCH_3420; element(t210738, Jmod(num(get(i_88345, NM(492), SITE(132693))), 6.0)); })}; call(mat5_88348, undefined, t210737, uint32_t(1)); })}; invoke(t210735, NM(476), SITE(132694), t210736, uint32_t(5)); }); });
(void)({ const Value t210739 = P15_88347; ({ const Value t210740[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t210741[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88348, undefined, t210741, uint32_t(1)); })}; invoke(t210739, NM(562), SITE(132695), t210740, uint32_t(2)); }); });
(void)({ const Value t210742 = P15_88347; ({ const Value t210743[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t210744 = K2_88344; ({ const Value t210745[] = {({ const Value t210746 = K2_88344; ({ const Value t210747[] = {({ const Value t210748 = L5_88350; ({ const Value t210749[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t210748, NM(193), SITE(132696), t210749, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88350, NM(65), SITE(132697)))))}; invoke(t210746, NM(556), SITE(132698), t210747, uint32_t(3)); }); })}; invoke(t210744, NM(555), SITE(132699), t210745, uint32_t(1)); }); })}; invoke(t210742, NM(476), SITE(132700), t210743, uint32_t(5)); }); });
(void)({ const Value t210750 = P15_88347; ({ const Value t210751[] = {({ const Value t210752 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t210753[] = {Value(function(w14613, "", 1, {}, 2))}; invoke(t210752, NM(16), SITE(132701), t210753, uint32_t(1)); }); }), ({ const Value t210754[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88348, undefined, t210754, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88347, NM(302), SITE(132702))))))}; invoke(t210750, NM(210), SITE(132703), t210751, uint32_t(3)); }); });
(void)({ const Value t210755 = P15_88347; ({ const Value t210756[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t210757[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88348, undefined, t210757, uint32_t(1)); })}; invoke(t210755, NM(476), SITE(132704), t210756, uint32_t(5)); }); });
(void)({ const Value t210758 = P15_88347; ({ const Value t210759[] = {({ Arr* t210760 = array(2); t210760->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t210760, ({ const Value t210761 = global(NM(122), SITE(132705)); ({ const Value t210762[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14614, "", 2, {}, 2))}; invoke(t210761, NM(123), SITE(132706), t210762, uint32_t(2)); }); })); Value{t210760}; }), ({ const Value t210763[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88348, undefined, t210763, uint32_t(1)); }), Value(0.9)}; invoke(t210758, NM(210), SITE(132707), t210759, uint32_t(3)); }); });
{ double e_88355 = 0.0;
for (; (e_88355 < 4.0); (e_88355 = (e_88355 + 1.0))) {
(void)({ const Value t210765 = P15_88347; ({ const Value t210766[] = {Value(((-8.0) + (e_88355 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t210767[] = {K2_88344, ({ const Value t210768[] = {Value(e_88355)}; call(r4_88349, undefined, t210768, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210767, uint32_t(2)); })}; invoke(t210765, NM(476), SITE(132708), t210766, uint32_t(5)); }); });
} }
(void)({ const Value t210769 = P15_88347; ({ const Value t210770[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t210771[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88348, undefined, t210771, uint32_t(1)); })}; invoke(t210769, NM(476), SITE(132709), t210770, uint32_t(5)); }); });
(void)({ const Value t210772[] = {K2_88344, P15_88347, ({ Value t210773 = listed({TX(13393), TX(13394), TX(13395)}); element(t210773, Jmod(num(get(i_88345, NM(492), SITE(132710))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88351}; call(G.neonText2_3177, undefined, t210772, uint32_t(7)); });
(void)({ const Value t210774[] = {K2_88344, P15_88347, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3169, NM(1107), SITE(132711)), Value(1.2)}; call(G.tube6_3176, undefined, t210774, uint32_t(5)); });
{ double e_88356 = 0.0;
for (; (e_88356 < 5.0); (e_88356 = (e_88356 + 1.0))) {
if (less(({ const Value t210776[] = {Value((20.0 + e_88356))}; call(r4_88349, undefined, t210776, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210777 = K2_88344; ({ const Value t210778[] = {Value(({ double t210779 = (num(get(i_88345, NM(103), SITE(132712))) - 7.0); (t210779 + (e_88356 * 3.2)); })), Value((num(get(i_88345, NM(493), SITE(132713))) - 1.4)), ({ Obj* t210780 = object(4); copyInto(t210780, ({ const Value t210781 = K2_88344; ({ const Value t210782[] = {Value(({ double t210783 = Jmod(num(get(i_88345, NM(492), SITE(132714))), 90.0); (t210783 + e_88356); }))}; invoke(t210781, NM(631), SITE(132715), t210782, uint32_t(1)); }); })); t210780->put(NM(361), (truthy(double(i32(e_88356) & i32(1.0))) ? TX(1320) : TX(500))); t210780->put(NM(84), TX(1074)); t210780->put(NM(370), Value((less(({ const Value t210784[] = {Value((30.0 + e_88356))}; call(r4_88349, undefined, t210784, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t210780}; })}; invoke(t210777, NM(505), SITE(132716), t210778, uint32_t(3)); }); });
}
} }
(void)({ const Value t210785[] = {K2_88344, P15_88347, ({ const Value t210786 = global(NM(122), SITE(132717)); ({ const Value t210787[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14615, "", 2, {}, 2))}; invoke(t210786, NM(123), SITE(132718), t210787, uint32_t(2)); }); }), G.WARM18_3411, Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t210785, uint32_t(6)); });
{ double e_88359 = 0.0;
for (; (e_88359 < 3.0); (e_88359 = (e_88359 + 1.0))) {
(void)({ const Value t210789[] = {K2_88344, made(SHAPE(520), {TX(259), ({ Value t210790 = add(get(i_88345, NM(103), SITE(132719)), Value(12.4)); add(t210790, Value((e_88359 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t210792 = G.COATS5_3426; element(t210792, Jmod(num(({ Value t210791 = get(i_88345, NM(492), SITE(132720)); add(t210791, Value(e_88359)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88345, NM(493), SITE(132721))) - 3.0)), Value(function(w14616, "", 1, {K2_88344, i_88345}, 2))}; call(G.park_3425, undefined, t210789, uint32_t(4)); });
} }
return undefined;
}
// buildsite 112358
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89177 = c[0]; Value i_89178 = c[1]; Value T6_89179 = c[2]; 
Value P15_89180 = ({ const Value t212969[] = {K2_89177, i_89178, T6_89179}; call(G.PT3_3485, undefined, t212969, uint32_t(3)); }); const Value t212970 = T6_89179; needObject(t212970); Value mat5_89181 = get(t212970, NM(559), SITE(134130)); Value r4_89182 = get(t212970, NM(61), SITE(134131)); Value con_89183 = ({ const Value t212971[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89181, undefined, t212971, uint32_t(1)); }); double done2_89184 = (11.0 + double(i32((num(({ const Value t212972[] = {Value(1.0)}; call(r4_89182, undefined, t212972, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89185 = 24.0;
(void)({ const Value t212973 = P15_89180; ({ const Value t212974[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89185 * 3.4)), ({ const Value t212975[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89181, undefined, t212975, uint32_t(1)); })}; invoke(t212973, NM(476), SITE(134132), t212974, uint32_t(5)); }); });
(void)({ const Value t212976[] = {K2_89177, P15_89180, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89185 * 3.4) - 7.0)), Value(7.0), Value((n3_89185 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89178, NM(492), SITE(134133)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3493, undefined, t212976, uint32_t(12)); });
(void)({ const Value t212977 = P15_89180; ({ const Value t212978[] = {({ const Value t212979 = global(NM(122), SITE(134134)); ({ const Value t212980[] = {made(SHAPE(6), {Value((n3_89185 - 2.0))}), Value(function(w14745, "", 2, {}, 2))}; invoke(t212979, NM(123), SITE(134135), t212980, uint32_t(2)); }); }), ({ const Value t212981[] = {G.CREAM5_3483}; call(mat5_89181, undefined, t212981, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89180, NM(302), SITE(134136))))))}; invoke(t212977, NM(210), SITE(134137), t212978, uint32_t(3)); }); });
{ double e_89193 = 0.0;
for (; (e_89193 < done2_89184); (e_89193 = (e_89193 + 1.0))) {
{
double y_89194 = (e_89193 * 3.4);
(void)({ const Value t212983 = P15_89180; ({ const Value t212984[] = {Value(6.0), Value((y_89194 + 3.0)), Value(24.0), Value(0.45), con_89183}; invoke(t212983, NM(476), SITE(134138), t212984, uint32_t(5)); }); });
(void)({ const Value t212985 = P15_89180; ({ const Value t212986[] = {({ const Value t212987 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t212988[] = {Value(function(w14746, "", 1, {Value(y_89194)}, 2))}; invoke(t212987, NM(16), SITE(134139), t212988, uint32_t(1)); }); }), con_89183, Value(Jmax(1.2, (0.7 * num(get(P15_89180, NM(302), SITE(134140))))))}; invoke(t212985, NM(210), SITE(134141), t212986, uint32_t(3)); }); });
if ((e_89193 < (done2_89184 - 5.0))) {
(void)({ const Value t212989 = P15_89180; ({ const Value t212990[] = {Value(6.4), Value((y_89194 + 0.1)), Value(23.2), Value(2.9), ({ const Value t212991 = K2_89177; ({ const Value t212992[] = {({ const Value t212993 = K2_89177; ({ const Value t212994[] = {({ const Value t212995 = get(K2_89177, NM(207), SITE(134142)); ({ const Value t212996[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t212995, NM(193), SITE(134143), t212996, uint32_t(1)); }); }), get(get(K2_89177, NM(207), SITE(134144)), NM(579), SITE(134145)), Value(0.2)}; invoke(t212993, NM(556), SITE(134146), t212994, uint32_t(3)); }); })}; invoke(t212991, NM(555), SITE(134147), t212992, uint32_t(1)); }); }), Value(false)}; invoke(t212989, NM(476), SITE(134148), t212990, uint32_t(6)); }); });
} else {
if ((e_89193 < (done2_89184 - 2.0))) {
(void)({ const Value t212997 = P15_89180; ({ const Value t212998[] = {Value(6.2), Value((y_89194 + 0.1)), Value(11.0), Value(2.8), ({ const Value t212999[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89181, undefined, t212999, uint32_t(1)); }), Value(false)}; invoke(t212997, NM(476), SITE(134149), t212998, uint32_t(6)); }); });
}
}
}
} }
double X_89186 = 34.0; double H7_89187 = ((done2_89184 * 3.4) + 24.0); Value crane3_89188 = ({ const Value t213000[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89181, undefined, t213000, uint32_t(1)); });
(void)({ const Value t213001 = P15_89180; ({ const Value t213002[] = {({ Arr* t213003 = array(3); t213003->push(listed({listed({Value((X_89186 - 0.9)), Value(0.0)}), listed({Value((X_89186 - 0.9)), Value(H7_89187)})})); t213003->push(listed({listed({Value((X_89186 + 0.9)), Value(0.0)}), listed({Value((X_89186 + 0.9)), Value(H7_89187)})})); spread(t213003, ({ const Value t213004 = global(NM(122), SITE(134150)); ({ const Value t213005[] = {made(SHAPE(6), {Value(double(i32((H7_89187 / 3.0)) | i32(0.0)))}), Value(function(w14747, "", 2, {Value(X_89186)}, 2))}; invoke(t213004, NM(123), SITE(134151), t213005, uint32_t(2)); }); })); Value{t213003}; }), crane3_89188, Value(1.0)}; invoke(t213001, NM(210), SITE(134152), t213002, uint32_t(3)); }); });
double g_89189 = (1.0 + (0.16 * std::sin(num(({ double t213006 = (num(get(K2_89177, NM(502), SITE(134153))) * 0.05); add(Value(t213006), get(i_89178, NM(492), SITE(134154))); }))))); double a2_89190 = (X_89186 - (44.0 * g_89189));
(void)({ const Value t213007 = P15_89180; ({ const Value t213008[] = {listed({listed({listed({Value(a2_89190), Value(H7_89187)}), listed({Value((X_89186 + 13.0)), Value(H7_89187)})}), listed({listed({Value(a2_89190), Value(H7_89187)}), listed({Value(X_89186), Value((H7_89187 + 7.0))})}), listed({listed({Value((X_89186 + 13.0)), Value(H7_89187)}), listed({Value(X_89186), Value((H7_89187 + 7.0))})}), listed({listed({Value(X_89186), Value(H7_89187)}), listed({Value(X_89186), Value((H7_89187 + 7.0))})}), listed({listed({Value(a2_89190), Value((H7_89187 + 1.4))}), listed({Value(X_89186), Value((H7_89187 + 1.4))})})}), crane3_89188, Value(1.4)}; invoke(t213007, NM(210), SITE(134155), t213008, uint32_t(3)); }); });
(void)({ const Value t213009 = P15_89180; ({ const Value t213010[] = {Value((X_89186 + 9.0)), Value((H7_89187 - 3.0)), Value(4.0), Value(3.0), con_89183}; invoke(t213009, NM(476), SITE(134156), t213010, uint32_t(5)); }); });
(void)({ const Value t213011 = P15_89180; ({ const Value t213012[] = {listed({listed({listed({Value((a2_89190 + 14.0)), Value(H7_89187)}), listed({Value((a2_89190 + 14.0)), Value(((H7_89187 - 16.0) - (6.0 * std::sin((num(get(K2_89177, NM(502), SITE(134157))) * 0.1)))))})})}), ({ const Value t213013[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89181, undefined, t213013, uint32_t(1)); }), Value(0.8)}; invoke(t213011, NM(210), SITE(134158), t213012, uint32_t(3)); }); });
(void)({ const Value t213014 = P15_89180; ({ const Value t213015[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t213016[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89181, undefined, t213016, uint32_t(1)); })}; invoke(t213014, NM(476), SITE(134159), t213015, uint32_t(5)); }); });
(void)({ const Value t213017 = P15_89180; ({ const Value t213018[] = {TX(13457), Value(4.0), Value(0.8), Value(1.2), ({ const Value t213019 = K2_89177; ({ const Value t213020[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213019, NM(555), SITE(134160), t213020, uint32_t(2)); }); })}; invoke(t213017, NM(39), SITE(134161), t213018, uint32_t(5)); }); });
(void)({ const Value t213021[] = {K2_89177, P15_89180, listed({listed({Value(X_89186), Value((H7_89187 + 7.0))}), listed({Value(a2_89190), Value(H7_89187)}), listed({Value((X_89186 + 13.0)), Value(H7_89187)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t213021, uint32_t(4)); });
(void)({ const Value t213022[] = {K2_89177, P15_89180, ({ const Value t213023 = global(NM(122), SITE(134162)); ({ const Value t213024[] = {made(SHAPE(6), {Value(done2_89184)}), Value(function(w14748, "", 2, {}, 2))}; invoke(t213023, NM(123), SITE(134163), t213024, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3234, undefined, t213022, uint32_t(4)); });
return undefined;
}
// t 113250
Value f14833(Value x_89817, Value y_89818) { 
return listed({Value(({ double t215135 = (num(x_89817) * 0.998); (t215135 - (num(y_89818) * 0.05)); })), add(add(y_89818, Value((num(x_89817) * 0.05))), Value(3.4))});
}
// function 113253
Value w14836(const Call& c) { (void)c;     Value x_89822 = c[0]; 
return f14834(listed({listed({x_89822, Value(0.4)}), listed({x_89822, Value(13.0)})}));
}
// function 113986
Value w14911(const Call& c) { (void)c;   const double a2_90243 = num(c.fn->held_()[0]);  Value __90249 = c[0]; Value e_90250 = c[1]; 
return listed({listed({Value(((a2_90243 + 6.5) + (num(e_90250) * 6.5))), Value(4.0)}), listed({Value(((a2_90243 + 6.5) + (num(e_90250) * 6.5))), Value(31.0)})});
}
// sail 115659
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90677 = c[0]; Value w_90678 = c[1]; Value h4_90679 = c[2]; Value sd_90680 = c[3]; 
double s2_90681 = (truthy(double(i32(num(sd_90680)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_90684 = Value(array()); double n3_90685 = 14.0;
{ double i_90689 = 0.0;
for (; (i_90689 <= n3_90685); (i_90689 = (i_90689 + 1.0))) {
(void)({ const Value t216978 = l_90684; ({ const Value t216979[] = {listed({Value((s2_90681 * f15054((i_90689 / n3_90685), w_90678))), Value(((num(h4_90679) * i_90689) / n3_90685))})}; invoke(t216978, NM(2), SITE(136396), t216979, uint32_t(1)); }); });
} }
{ double i_90690 = n3_90685;
for (; (i_90690 >= 0.0); (i_90690 = (i_90690 - 1.0))) {
(void)({ const Value t216981 = l_90684; ({ const Value t216982[] = {listed({Value((s2_90681 * f15055((i_90690 / n3_90685), w_90678))), Value(((num(h4_90679) * i_90690) / n3_90685))})}; invoke(t216981, NM(2), SITE(136397), t216982, uint32_t(1)); }); });
} }
(void)({ const Value t216983 = B14_90677; ({ const Value t216984[] = {l_90684, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t216983, NM(562), SITE(136398), t216984, uint32_t(2)); }); });
Value c2_90686 = get(B14_90677, NM(186), SITE(136399));
(void)({ const Value t216985 = c2_90686; invoke(t216985, NM(35), SITE(136400), nullptr, uint32_t(0)); });
(void)({ const Value t216986 = B14_90677; ({ const Value t216987[] = {l_90684}; invoke(t216986, NM(314), SITE(136401), t216987, uint32_t(1)); }); });
(void)({ const Value t216988 = c2_90686; invoke(t216988, NM(277), SITE(136402), nullptr, uint32_t(0)); });
(void)({ const Value t216989 = c2_90686; invoke(t216989, NM(121), SITE(136403), nullptr, uint32_t(0)); });
(void)({ const Value t216990 = B14_90677; ({ const Value t216991[] = {Value(((-num(w_90678)) / 2.0)), Value((num(w_90678) / 2.0)), Value(3.0), Value((num(h4_90679) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_90680, Value(0.56), (truthy(Jmod(num(sd_90680), 3.0)) ? G.WARM21_3624 : G.TEAL_3627)}; invoke(t216990, NM(1730), SITE(136404), t216991, uint32_t(11)); }); });
{ double y_90691 = (-num(w_90678));
for (; ({ double t216994 = y_90691; less(Value(t216994), add(h4_90679, w_90678), 0); }); (void)(y_90691 = ({ double t216992 = y_90691; (t216992 + (num(w_90678) * 0.62)); }))) {
{
(void)({ const Value t216995 = B14_90677; ({ const Value t216996[] = {listed({listed({Value(((-num(w_90678)) / 2.0)), Value(y_90691)}), listed({Value((num(w_90678) / 2.0)), Value(({ double t216997 = y_90691; (t216997 + (num(w_90678) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t216995, NM(49), SITE(136405), t216996, uint32_t(4)); }); });
(void)({ const Value t216998 = B14_90677; ({ const Value t216999[] = {listed({listed({Value((num(w_90678) / 2.0)), Value(y_90691)}), listed({Value(((-num(w_90678)) / 2.0)), Value(({ double t217000 = y_90691; (t217000 + (num(w_90678) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t216998, NM(49), SITE(136406), t216999, uint32_t(4)); }); });
}
} }
(void)({ const Value t217001 = c2_90686; invoke(t217001, NM(40), SITE(136407), nullptr, uint32_t(0)); });
(void)({ const Value t217002 = B14_90677; ({ const Value t217003[] = {({ const Value t217004 = l_90684; ({ const Value t217005[] = {Value(0.0), Value((n3_90685 + 1.0))}; invoke(t217004, NM(74), SITE(136408), t217005, uint32_t(2)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217002, NM(49), SITE(136409), t217003, uint32_t(3)); }); });
(void)({ const Value t217006 = B14_90677; ({ const Value t217007[] = {({ const Value t217008 = l_90684; ({ const Value t217009[] = {Value((n3_90685 + 1.0))}; invoke(t217008, NM(74), SITE(136410), t217009, uint32_t(1)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t217006, NM(49), SITE(136411), t217007, uint32_t(3)); }); });
return undefined;
}
// furnace 115774
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90765 = c[0]; Value w_90766 = c[1]; Value h4_90767 = c[2]; Value sd_90768 = c[3]; 
Value st6_90769 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t217137 = B14_90765; ({ const Value t217138[] = {listed({listed({Value(((-num(w_90766)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_90766)) * 0.34)), Value((num(h4_90767) * 0.5))}), listed({Value(((-num(w_90766)) * 0.16)), Value((num(h4_90767) * 0.7))}), listed({Value(((-num(w_90766)) * 0.14)), h4_90767}), listed({Value((num(w_90766) * 0.14)), h4_90767}), listed({Value((num(w_90766) * 0.16)), Value((num(h4_90767) * 0.7))}), listed({Value((num(w_90766) * 0.34)), Value((num(h4_90767) * 0.5))}), listed({Value((num(w_90766) * 0.3)), Value(0.0)})}), st6_90769}; invoke(t217137, NM(562), SITE(136463), t217138, uint32_t(2)); }); });
(void)({ const Value t217139 = B14_90765; ({ const Value t217140[] = {Value(((-num(w_90766)) * 0.34)), Value(0.0), Value((num(w_90766) * 0.68)), Value((num(h4_90767) * 0.7)), Value(0.4)}; invoke(t217139, NM(15), SITE(136464), t217140, uint32_t(5)); }); });
(void)({ const Value t217141 = B14_90765; ({ const Value t217142[] = {Value(((-num(w_90766)) * 0.2)), Value((num(h4_90767) * 0.08)), Value((num(w_90766) * 0.4)), Value((num(h4_90767) * 0.1)), ({ const Value t217143[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_3622, undefined, t217143, uint32_t(2)); }), Value(0.0)}; invoke(t217141, NM(476), SITE(136465), t217142, uint32_t(6)); }); });
(void)({ const Value t217144 = B14_90765; ({ const Value t217145[] = {Value(0.0), Value((num(h4_90767) * 0.13)), Value((num(w_90766) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t217144, NM(524), SITE(136466), t217145, uint32_t(5)); }); });
{ double i_90770 = 0.0;
for (; (i_90770 < 4.0); (i_90770 = (i_90770 + 1.0))) {
(void)({ const Value t217147 = B14_90765; ({ const Value t217148[] = {listed({listed({Value(((-num(w_90766)) * 0.33)), Value((num(h4_90767) * (0.26 + (0.07 * i_90770))))}), listed({Value((num(w_90766) * 0.33)), Value((num(h4_90767) * (0.26 + (0.07 * i_90770))))})}), null, Value(0.0), Value(0.5)}; invoke(t217147, NM(49), SITE(136467), t217148, uint32_t(4)); }); });
} }
(void)({ const Value t217149 = B14_90765; ({ const Value t217150[] = {listed({listed({Value(((-num(w_90766)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_90766)) * 0.5)), Value((num(h4_90767) * 0.8))}), listed({Value(((-num(w_90766)) * 0.14)), Value((num(h4_90767) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217149, NM(49), SITE(136468), t217150, uint32_t(3)); }); });
(void)({ const Value t217151 = B14_90765; ({ const Value t217152[] = {listed({listed({Value((num(w_90766) * 0.5)), Value(0.0)}), listed({Value((num(w_90766) * 0.5)), Value((num(h4_90767) * 0.66))}), listed({Value((num(w_90766) * 0.2)), Value((num(h4_90767) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t217151, NM(49), SITE(136469), t217152, uint32_t(3)); }); });
(void)({ const Value t217153 = B14_90765; ({ const Value t217154[] = {Value((num(w_90766) * 0.26)), Value(0.0), Value((num(w_90766) * 0.26)), Value((num(h4_90767) * 0.3)), element(G.STONE3_3631, 3.0)}; invoke(t217153, NM(476), SITE(136470), t217154, uint32_t(5)); }); });
(void)({ const Value t217155 = B14_90765; ({ const Value t217156[] = {Value((num(w_90766) * 0.28)), Value((num(w_90766) * 0.5)), Value(1.0), Value((num(h4_90767) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_90768, Value(0.8)}; invoke(t217155, NM(1730), SITE(136471), t217156, uint32_t(10)); }); });
(void)({ const Value t217157 = B14_90765; ({ const Value t217158[] = {listed({listed({Value(((-num(w_90766)) * 0.14)), h4_90767}), listed({Value(((-num(w_90766)) * 0.14)), add(h4_90767, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t217157, NM(49), SITE(136472), t217158, uint32_t(3)); }); });
return undefined;
}
// stall 116158
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91034 = c[0]; Value w_91035 = c[1]; Value h4_91036 = c[2]; Value sd_91037 = c[3]; 
Value A3_91038 = ({ Value t217710 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t217710, Jmod(num(sd_91037), 5.0)); });
for (Walk t217711(listed({Value((-1.55)), Value(1.5)})); t217711.next();) { Value x_91039 = t217711.now();
(void)({ const Value t217712 = B14_91034; ({ const Value t217713[] = {x_91039, Value(0.0), Value(0.07), Value(2.6), G.POST2_3664}; invoke(t217712, NM(476), SITE(136684), t217713, uint32_t(5)); }); });
}
(void)({ const Value t217714 = B14_91034; ({ const Value t217715[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t217714, NM(476), SITE(136685), t217715, uint32_t(5)); }); });
{ double r4_91040 = 0.0;
for (; (r4_91040 < 2.0); (r4_91040 = (r4_91040 + 1.0))) {
{ double i_91041 = 0.0;
for (; (i_91041 < 12.0); (i_91041 = (i_91041 + 1.0))) {
(void)({ const Value t217718 = B14_91034; ({ const Value t217719[] = {Value(({ double t217720 = ((-1.5) + (i_91041 * 0.27)); (t217720 + (r4_91040 * 0.1)); })), Value((1.13 + (r4_91040 * 0.15))), Value(0.13), ({ const Value t217721[] = {B14_91034, ((Jmod(num(sd_91037), 5.0) == 3.0) ? ({ Value t217722 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t217722, double(i32(i_91041) & i32(3.0))); }) : ({ Value t217724 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t217724, double(i32(num(add(Value(({ double t217723 = std::floor((i_91041 / 3.0)); (t217723 + r4_91040); })), sd_91037))) & i32(3.0))); })), Value(0.8)}; call(G.dim3_3650, undefined, t217721, uint32_t(3)); })}; invoke(t217718, NM(349), SITE(136686), t217719, uint32_t(4)); }); });
} }
} }
{ double e_91042 = 0.0;
for (; (e_91042 < 8.0); (e_91042 = (e_91042 + 1.0))) {
(void)({ const Value t217726 = B14_91034; ({ const Value t217727[] = {listed({listed({Value(((-1.6) + (e_91042 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91042 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91042 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91042 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91042) & i32(1.0))) ? A3_91038 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t217726, NM(562), SITE(136687), t217727, uint32_t(3)); }); });
} }
if (truthy(get(B14_91034, NM(126), SITE(136688)))) {
{
(void)({ const Value t217728 = B14_91034; ({ const Value t217729[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3624}; invoke(t217728, NM(349), SITE(136689), t217729, uint32_t(4)); }); });
(void)({ const Value t217730 = B14_91034; ({ const Value t217731[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3624, Value(0.6)}; invoke(t217730, NM(524), SITE(136690), t217731, uint32_t(5)); }); });
}
}
return undefined;
}
// kid2 116296
Value w15132(const Call& c) { (void)c;     Value E2_91121 = c[0]; Value k_91122 = c[1]; Value x_91123 = c[2]; Value o_91124 = c[3]; 
return ({ const Value t217925 = E2_91121; ({ const Value t217926[] = {k_91122, x_91123, ({ Obj* t217927 = object(5); t217927->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t217928 = E2_91121; ({ const Value t217929[] = {add(k_91122, Value(30.0))}; invoke(t217928, NM(61), SITE(136782), t217929, uint32_t(1)); }); })))))); t217927->put(NM(508), Value(0.0)); t217927->put(NM(506), Value(0.0)); t217927->put(NM(510), Value(0.0)); copyInto(t217927, o_91124); Value{t217927}; })}; invoke(t217925, NM(425), SITE(136783), t217926, uint32_t(3)); }); });
}
// tea 116328
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91134 = c[0]; 
(void)({ const Value t217975 = get(E2_91134, NM(876), SITE(136817)); ({ const Value t217976[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t217977 = E2_91134; ({ const Value t217978[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t217977, NM(178), SITE(136818), t217978, uint32_t(1)); }); }), Value(true)}; invoke(t217975, NM(476), SITE(136819), t217976, uint32_t(6)); }); });
for (Walk t217979(listed({Value((-0.8)), Value(0.75)})); t217979.next();) { Value x_91135 = t217979.now();
(void)({ const Value t217980 = get(E2_91134, NM(876), SITE(136820)); ({ const Value t217981[] = {listed({listed({listed({x_91135, Value(0.0)}), listed({x_91135, Value(0.7)})})}), ({ const Value t217982 = E2_91134; ({ const Value t217983[] = {G.POST2_3664}; invoke(t217982, NM(178), SITE(136821), t217983, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91134, NM(302), SITE(136822))))))}; invoke(t217980, NM(210), SITE(136823), t217981, uint32_t(3)); }); });
}
if (less(get(E2_91134, NM(1132), SITE(136824)), Value(0.25), 1)) {
for (Walk t217984(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1463)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1464)})})); t217984.next();) { const Value t217985 = listOf(t217984.now()); Value k_91136 = element(t217985, 0.0); Value x_91137 = element(t217985, 1.0); Value d_91138 = element(t217985, 2.0); Value p_91139 = element(t217985, 3.0);
{
(void)({ const Value t217986 = get(E2_91134, NM(876), SITE(136825)); ({ const Value t217987[] = {Value((num(x_91137) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t217988 = E2_91134; ({ const Value t217989[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217988, NM(178), SITE(136826), t217989, uint32_t(1)); }); }), Value(true)}; invoke(t217986, NM(476), SITE(136827), t217987, uint32_t(6)); }); });
(void)({ const Value t217990 = E2_91134; ({ const Value t217991[] = {k_91136, x_91137, ({ Obj* t217992 = object(4); t217992->put(NM(361), p_91139); t217992->put(NM(370), d_91138); t217992->put(NM(508), Value(0.0)); copyInto(t217992, (equal(k_91136, Value(1.0)) ? made(SHAPE(2149), {TX(12919)}) : Value(0.0))); Value{t217992}; })}; invoke(t217990, NM(425), SITE(136828), t217991, uint32_t(3)); }); });
}
}
}
return undefined;
}
// a 118382
Value w15240(const Call& c) { (void)c;   const Value q2_91439 = c.fn->held_()[0];  Value z_91456 = c[0]; 
return Value((({ Value t218640 = get(q2_91439, NM(331), SITE(137325)); (num(t218640) - f15239(z_91456, q2_91439)); }) + 14.0));
}
// brushes 119077
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91594 = c[0]; Value w_91595 = c[1]; Value h4_91596 = c[2]; Value sd_91597 = c[3]; 
(void)({ const Value t218998[] = {B14_91594, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3763, undefined, t218998, uint32_t(3)); });
for (Walk t218999(listed({Value((-3.6)), Value(3.6)})); t218999.next();) { Value x_91598 = t218999.now();
{
(void)({ const Value t219000 = B14_91594; ({ const Value t219001[] = {Value((num(x_91598) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219000, NM(476), SITE(137489), t219001, uint32_t(6)); }); });
{ double y_91599 = 0.3;
for (; (y_91599 < 5.4); (void)(y_91599 = (y_91599 + 0.3))) {
(void)({ const Value t219003 = B14_91594; ({ const Value t219004[] = {Value((num(x_91598) - 0.8)), Value(y_91599), Value(1.6), Value(0.16), ({ Value t219005 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219005, double(i32(std::floor((y_91599 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219003, NM(476), SITE(137490), t219004, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219006 = B14_91594; ({ const Value t219007[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219006, NM(39), SITE(137491), t219007, uint32_t(5)); }); });
(void)({ const Value t219008 = B14_91594; ({ const Value t219009[] = {(truthy(Jmod(num(sd_91597), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219008, NM(39), SITE(137492), t219009, uint32_t(5)); }); });
{ double e_91600 = 0.0;
for (; (e_91600 < 6.0); (e_91600 = (e_91600 + 1.0))) {
(void)({ const Value t219011 = B14_91594; ({ const Value t219012[] = {Value(((-1.7) + (e_91600 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219011, NM(349), SITE(137493), t219012, uint32_t(5)); }); });
} }
(void)({ const Value t219013[] = {B14_91594, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3762, undefined, t219013, uint32_t(2)); });
return undefined;
}
// stroll 121176
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92410 = c[0]; Value q2_92411 = c[1]; Value T6_92412 = c[2]; 
const Value t221229 = q2_92411; needObject(t221229); Value r4_92413 = get(t221229, NM(61), SITE(138787)); double v_92414 = 0.95; double half6_92415 = (14.0 + (12.0 * num(({ const Value t221230[] = {Value(2.0)}; call(r4_92413, undefined, t221230, uint32_t(1)); })))); const Value t221234 = listOf(({ const Value t221231[] = {({ Value t221233 = get(K2_92410, NM(502), SITE(138788)); add(t221233, Value((300.0 * num(({ const Value t221232[] = {Value(1.0)}; call(r4_92413, undefined, t221232, uint32_t(1)); }))))); }), Value(v_92414), Value(half6_92415)}; call(G.turn2_3841, undefined, t221231, uint32_t(3)); })); Value u_92416 = element(t221234, 0.0); Value dir_92417 = element(t221234, 1.0); double id_92418 = ((num(get(q2_92411, NM(495), SITE(138789))) * 7.0) + 5.0); Value kind3_92419 = ({ Value t221237 = G.STROLL_3846; element(t221237, std::floor(({ Value t221236 = ({ const Value t221235[] = {Value(3.0)}; call(r4_92413, undefined, t221235, uint32_t(1)); }); (num(t221236) * num(lengthOf(G.STROLL_3846, SITE(138790)))); }))); }); double k_92420 = (less(({ const Value t221238[] = {Value(4.0)}; call(r4_92413, undefined, t221238, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92421 = add(get(q2_92411, NM(103), SITE(138791)), u_92416); Value D11_92422 = add(X_92421, Value((num(dir_92417) * (1.15 + (0.25 * std::sin(((num(get(K2_92410, NM(502), SITE(138792))) * 0.5) + id_92418))))))); double eat_92423 = (num(({ const Value t221239[] = {Value(std::sin(((num(get(K2_92410, NM(502), SITE(138793))) * 0.31) + id_92418))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221239, uint32_t(3)); })) * 0.8); Value P15_92424 = ({ const Value t221240 = element(G.PACE_2169, kind3_92419); truthy(t221240) ? t221240 : Value((num(get(element(G.BEASTS_1948, kind3_92419), NM(227), SITE(138794))) * 0.85)); }); double m3_92425 = ({ Value t221242 = get(K2_92410, NM(116), SITE(138795)); (num(t221242) / num(({ Value t221241 = get(q2_92411, NM(493), SITE(138796)); add(t221241, get(K2_92410, NM(587), SITE(138797))); }))); });
(void)({ const Value t221243[] = {K2_92410, X_92421, get(q2_92411, NM(493), SITE(138798)), made(SHAPE(2198), {dir_92417, Value(id_92418), ({ const double t221244 = k_92420; truthy(t221244) ? Value(t221244) : ({ 0.0; undefined; }); }), Value(({ double t221246 = (((num(get(K2_92410, NM(502), SITE(138799))) * v_92414) / 0.72) * M_PI); (t221246 / ({ const double t221245 = k_92420; truthy(t221245) ? t221245 : 1.0; })); }))})}; call(G.who_3848, undefined, t221243, uint32_t(4)); });
if (less(({ const Value t221247[] = {Value(5.0)}; call(r4_92413, undefined, t221247, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221248[] = {K2_92410, Value((num(X_92421) - (num(dir_92417) * 1.1))), add(get(q2_92411, NM(493), SITE(138800)), Value(0.3)), made(SHAPE(2199), {dir_92417, Value((id_92418 + 1.0)), Value(((((num(get(K2_92410, NM(502), SITE(138801))) * v_92414) / 0.72) * M_PI) + 1.0))})}; call(G.who_3848, undefined, t221248, uint32_t(4)); });
}
(void)({ double t221250 = (num(get(q2_92411, NM(493), SITE(138802))) - 0.1); f3694(K2_92410, D11_92422, t221250, kind3_92419, id_92418, made(SHAPE(2200), {dir_92417, Value(({ double t221249 = ((num(get(K2_92410, NM(502), SITE(138803))) * v_92414) / num(P15_92424)); (t221249 * G.TAU53_3826); })), Value(eat_92423)})); });
const Value t221251 = K2_92410; needObject(t221251); Value c2_92427 = get(t221251, NM(186), SITE(138804)); Value a2_92428 = listed({({ Value t221254 = ({ const Value t221252 = K2_92410; ({ const Value t221253[] = {X_92421, get(q2_92411, NM(493), SITE(138805))}; invoke(t221252, NM(592), SITE(138806), t221253, uint32_t(2)); }); }); add(t221254, Value(((num(dir_92417) * 0.14) * m3_92425))); }), Value(({ Value t221256 = f15419(X_92421, K2_92410, q2_92411); (num(t221256) - ((0.86 * m3_92425) * ({ const double t221255 = k_92420; truthy(t221255) ? t221255 : 1.0; }))); }))}); Value b_92429 = listed({({ Value t221259 = ({ const Value t221257 = K2_92410; ({ const Value t221258[] = {D11_92422, get(q2_92411, NM(493), SITE(138807))}; invoke(t221257, NM(592), SITE(138808), t221258, uint32_t(2)); }); }); add(t221259, Value(((num(dir_92417) * 0.12) * m3_92425))); }), Value(({ Value t221260 = f15419(D11_92422, K2_92410, q2_92411); (num(t221260) - ((num(get(element(G.BEASTS_1948, kind3_92419), NM(227), SITE(138809))) * 0.8) * m3_92425)); }))});
(void)({ const Value t221261 = c2_92427; invoke(t221261, NM(119), SITE(138810), nullptr, uint32_t(0)); });
(void)({ const Value t221262 = c2_92427; ({ Arr* t221263 = array(1); spread(t221263, a2_92428); const Value t221263r = invoke(t221262, NM(326), SITE(138811), t221263->a, uint32_t(t221263->n)); keep(t221263); t221263r; }); });
(void)({ const Value t221264 = c2_92427; ({ Arr* t221265 = array(3); t221265->push(Value((num(({ Value t221266 = element(a2_92428, 0.0); add(t221266, element(b_92429, 0.0)); })) / 2.0))); t221265->push(Value((({ Value t221267 = element(a2_92428, 1.0); Jmax(num(t221267), num(element(b_92429, 1.0))); }) + (0.08 * m3_92425)))); spread(t221265, b_92429); const Value t221265r = invoke(t221264, NM(327), SITE(138812), t221265->a, uint32_t(t221265->n)); keep(t221265); t221265r; }); });
(void)({ const Value t221274 = ({ const Value t221268 = K2_92410; ({ const Value t221269[] = {({ const Value t221270 = K2_92410; ({ const Value t221271[] = {({ const Value t221272 = get(K2_92410, NM(207), SITE(138813)); ({ const Value t221273[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t221272, NM(193), SITE(138814), t221273, uint32_t(1)); }); }), get(get(K2_92410, NM(207), SITE(138815)), NM(104), SITE(138816)), Value(0.2)}; invoke(t221270, NM(556), SITE(138817), t221271, uint32_t(3)); }); })}; invoke(t221268, NM(555), SITE(138818), t221269, uint32_t(1)); }); }); set(c2_92427, NM(289), t221274, SITE(138819)); t221274; });
(void)({ const double t221275 = Jmax(0.9, (0.02 * m3_92425)); set(c2_92427, NM(290), Value(t221275), SITE(138820)); t221275; });
(void)({ const Value t221276 = c2_92427; invoke(t221276, NM(291), SITE(138821), nullptr, uint32_t(0)); });
(void)({ T6_92412; undefined; });
return undefined;
}
// function 121334
Value w15434(const Call& c) { (void)c;   const Value K2_92532 = c.fn->held_()[0];  Value X_92537 = c[0]; 
return ({ const Value t221593 = get(K2_92532, NM(500), SITE(139069)); ({ const Value t221594[] = {X_92537}; invoke(t221593, NM(42), SITE(139070), t221594, uint32_t(1)); }); });
}
// plate5 121854
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92717 = c[0]; Value P15_92718 = c[1]; Value a2_92719 = c[2]; Value b_92720 = c[3]; Value w_92721 = c[4]; Value h4_92722 = c[5]; Value t_92723 = c[6]; Value q2_92724 = c[7]; Value t221864 = c[8]; if (t221864.undef()) t221864 = Value(object()); Value o_92725 = t221864; 
Value ink2_92726 = ({ const Value t221867 = get(o_92725, NM(190), SITE(139178)); truthy(t221867) ? t221867 : (less(({ Value t221866 = ({ Value t221865 = element(q2_92724, 0.0); add(t221865, element(q2_92724, 1.0)); }); add(t221866, element(q2_92724, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_92727 = ({ const Value t221868 = get(o_92725, NM(220), SITE(139179)); !t221868.none() ? t221868 : Value(1.0); });
if (!equal(get(o_92725, NM(1281), SITE(139180)), Value(0.0))) {
(void)({ const Value t221869[] = {K2_92717, P15_92718, a2_92719, b_92720, w_92721, h4_92722, q2_92724, Value(((num(({ const Value t221870 = get(o_92725, NM(1281), SITE(139181)); !t221870.none() ? t221870 : Value(1.0); })) * 0.5) * num(on14_92727)))}; call(G.halo4_3909, undefined, t221869, uint32_t(8)); });
}
(void)({ const Value t221871[] = {Value(function(w15494, "", 0, {P15_92718, a2_92719, b_92720, w_92721, h4_92722, K2_92717, q2_92724, on14_92727, o_92725}, 2))}; call(G.plain2_1087, undefined, t221871, uint32_t(1)); });
if (!truthy(t_92723)) {
return undefined;
}
Value col_92728 = ({ const Value t221872 = K2_92717; ({ const Value t221873[] = {({ const Value t221874 = K2_92717; ({ const Value t221875[] = {({ const Value t221876 = get(K2_92717, NM(207), SITE(139182)); ({ const Value t221877[] = {ink2_92726}; invoke(t221876, NM(193), SITE(139183), t221877, uint32_t(1)); }); }), ink2_92726, Value((num(({ const Value t221878[] = {K2_92717}; call(G.eve3_3904, undefined, t221878, uint32_t(1)); })) * num(on14_92727)))}; invoke(t221874, NM(556), SITE(139184), t221875, uint32_t(3)); }); }), Value(0.97)}; invoke(t221872, NM(555), SITE(139185), t221873, uint32_t(2)); }); });
if (truthy(get(o_92725, NM(993), SITE(139186)))) {
{
Value n3_92729 = lengthOf(({ Arr* t221879 = array(1); spread(t221879, t_92723); Value{t221879}; }), SITE(139187)); double e_92730 = ({ double t221880 = (num(w_92721) * 0.82); Jmin(t221880, ((num(h4_92722) / num(n3_92729)) / 1.1)); });
(void)({ const Value t221881[] = {K2_92717, P15_92718, t_92723, add(a2_92719, Value((num(w_92721) / 2.0))), Value(({ Value t221882 = add(b_92720, h4_92722); (num(t221882) - ((num(h4_92722) - ((num(n3_92729) * e_92730) * 1.08)) / 2.0)); })), Value(e_92730), col_92728, get(o_92725, NM(4), SITE(139188))}; call(G.down2_3903, undefined, t221881, uint32_t(8)); });
}
} else {
{
Value n3_92731 = ({ const Value t221884 = ({ Arr* t221883 = array(1); spread(t221883, t_92723); Value{t221883}; }); ({ const Value t221885[] = {Value(function(w15495, "", 2, {}, 2)), Value(0.0)}; invoke(t221884, NM(132), SITE(139189), t221885, uint32_t(2)); }); }); double e_92732 = ({ double t221886 = (num(h4_92722) * 0.74); Jmin(t221886, ((num(w_92721) * 0.92) / num(n3_92731))); });
(void)({ const Value t221887 = P15_92718; ({ const Value t221888[] = {t_92723, add(a2_92719, Value((num(w_92721) / 2.0))), Value((num(add(b_92720, Value((num(h4_92722) / 2.0)))) - (e_92732 * 0.36))), Value(e_92732), col_92728, TX(11), ({ const Value t221889 = get(o_92725, NM(4), SITE(139190)); truthy(t221889) ? t221889 : Value(700.0); })}; invoke(t221887, NM(39), SITE(139191), t221888, uint32_t(7)); }); });
}
}
return undefined;
}
// gassho 125643
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94081 = c[0]; Value i_94082 = c[1]; Value T6_94083 = c[2]; 
Value P15_94084 = ({ const Value t224964[] = {K2_94081, T6_94083}; call(G.at10_4012, undefined, t224964, uint32_t(2)); }); Value s2_94085 = get(i_94082, NM(492), SITE(140709));
for (Walk t224965(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t224965.next();) { const Value t224966 = listOf(t224965.now()); Value a2_94086 = element(t224966, 0.0); Value k_94087 = element(t224966, 1.0); Value e_94088 = element(t224966, 2.0);
(void)f3994(K2_94081, P15_94084, a2_94086, k_94087, add(s2_94085, e_94088));
}
(void)({ const Value t224967[] = {K2_94081, P15_94084, listed({listed({Value((-24.0)), Value(15.0), TX(2387)}), listed({Value(25.0), Value(17.0), TX(2387)}), listed({Value(9.0), Value(5.0), TX(2538)})}), s2_94085}; call(G.trees_4017, undefined, t224967, uint32_t(4)); });
return undefined;
}
// skihill 125663
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94099 = c[0]; Value i_94100 = c[1]; Value T6_94101 = c[2]; 
Value P15_94102 = ({ const Value t224997[] = {K2_94099, T6_94101}; call(G.at10_4012, undefined, t224997, uint32_t(2)); }); Value q2_94103 = get(T6_94101, NM(559), SITE(140725)); bool white2_94104 = less(get(K2_94099, NM(613), SITE(140726)), Value(0.3), 1); Value s2_94105 = get(i_94100, NM(492), SITE(140727)); Value col_94106 = ({ const Value t224998 = K2_94099; ({ const Value t224999[] = {({ const Value t225000 = K2_94099; ({ const Value t225001[] = {get(i_94100, NM(493), SITE(140728)), ({ const Value t225002 = get(K2_94099, NM(207), SITE(140729)); ({ const Value t225003[] = {(white2_94104 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225002, NM(193), SITE(140730), t225003, uint32_t(1)); }); })}; invoke(t225000, NM(372), SITE(140731), t225001, uint32_t(2)); }); })}; invoke(t224998, NM(555), SITE(140732), t224999, uint32_t(1)); }); }); Value out10_94108 = Value(array());
{ double e_94112 = 0.0;
for (; (e_94112 <= 30.0); (e_94112 = (e_94112 + 1.0))) {
(void)({ const Value t225005 = out10_94108; ({ const Value t225006[] = {listed({Value(((-100.0) + (e_94112 * 6.6))), Value(f15706(((-100.0) + (e_94112 * 6.6))))})}; invoke(t225005, NM(2), SITE(140733), t225006, uint32_t(1)); }); });
} }
(void)({ const Value t225007 = P15_94102; ({ const Value t225008[] = {({ Arr* t225009 = array(3); t225009->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225009, out10_94108); t225009->push(listed({Value(98.0), Value((-6.0))})); Value{t225009}; }), ({ const Value t225010[] = {(white2_94104 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94103, undefined, t225010, uint32_t(1)); }), Value(false)}; invoke(t225007, NM(562), SITE(140734), t225008, uint32_t(3)); }); });
{ double y_94113 = 0.0;
for (; (y_94113 < 5.0); (y_94113 = (y_94113 + 1.0))) {
{ double e_94114 = 0.0;
for (; (e_94114 < 38.0); (e_94114 = (e_94114 + 1.0))) {
{
double x_94115 = ({ double t225013 = ((-96.0) + (e_94114 * 5.0)); (t225013 + (2.4 * double(i32(y_94113) & i32(1.0)))); }); double h4_94116 = ({ double t225014 = f15706(x_94115); (t225014 * (1.0 - (y_94113 * 0.2))); });
if ((h4_94116 > 3.0)) {
(void)({ const Value t225015[] = {K2_94099, P15_94102, Value(x_94115), Value((9.0 + (4.0 * num(({ const Value t225016[] = {s2_94105, Value(e_94114), Value(y_94113)}; call(G.hash_268, undefined, t225016, uint32_t(3)); }))))), (less(({ const Value t225017[] = {s2_94105, Value(e_94114), Value((y_94113 + 9.0))}; call(G.hash_268, undefined, t225017, uint32_t(3)); }), Value(0.7), 0) ? TX(2387) : TX(2388)), ({ const Value t225018[] = {Value(({ double t225019 = e_94114; (t225019 + y_94113); })), Value(6.0)}; call(G.mod2_3958, undefined, t225018, uint32_t(2)); }), (white2_94104 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94116 - 3.0))}; call(G.grow2_3945, undefined, t225015, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225020 = P15_94102; ({ const Value t225021[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94106, Value(false)}; invoke(t225020, NM(562), SITE(140735), t225021, uint32_t(3)); }); });
(void)({ const Value t225022 = P15_94102; ({ const Value t225023[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94106, Value(false)}; invoke(t225022, NM(562), SITE(140736), t225023, uint32_t(3)); }); });
Value l_94109 = Value(array()); double n3_94110 = 7.0;
{ double e_94117 = 0.0;
for (; (e_94117 <= n3_94110); (e_94117 = (e_94117 + 1.0))) {
{
double u_94118 = (e_94117 / n3_94110);
(void)({ const Value t225025 = l_94109; ({ const Value t225026[] = {listed({listed({Value(((-30.0) + (25.0 * u_94118))), Value(((62.0 * u_94118) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94118))), Value(((62.0 * u_94118) + 6.0))})})}; invoke(t225025, NM(2), SITE(140737), t225026, uint32_t(1)); }); });
}
} }
(void)({ const Value t225027 = P15_94102; ({ const Value t225028[] = {l_94109, ({ const Value t225029[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94103, undefined, t225029, uint32_t(1)); }), Value(1.0)}; invoke(t225027, NM(210), SITE(140738), t225028, uint32_t(3)); }); });
(void)({ const Value t225030 = P15_94102; ({ const Value t225031[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94101, NM(49), SITE(140739)), Value(0.7)}; invoke(t225030, NM(210), SITE(140740), t225031, uint32_t(3)); }); });
{ double e_94119 = 0.0;
for (; (e_94119 < 9.0); (e_94119 = (e_94119 + 1.0))) {
{
double u_94120 = Jmod(({ double t225033 = (num(get(K2_94099, NM(502), SITE(140741))) * 0.008); (t225033 + (e_94119 / 9.0)); }), 1.0);
(void)({ const Value t225034 = P15_94102; ({ const Value t225035[] = {Value(((-31.0) + (25.0 * u_94120))), Value(((62.0 * u_94120) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225036[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94103, undefined, t225036, uint32_t(1)); }), Value(false)}; invoke(t225034, NM(476), SITE(140742), t225035, uint32_t(6)); }); });
}
} }
(void)({ const Value t225037 = P15_94102; ({ const Value t225038[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225039[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94103, undefined, t225039, uint32_t(1)); })}; invoke(t225037, NM(476), SITE(140743), t225038, uint32_t(5)); }); });
(void)({ const Value t225040 = P15_94102; ({ const Value t225041[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225042[] = {(white2_94104 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94103, undefined, t225042, uint32_t(1)); })}; invoke(t225040, NM(562), SITE(140744), t225041, uint32_t(2)); }); });
if ((white2_94104 && less(get(get(K2_94099, NM(207), SITE(140745)), NM(576), SITE(140746)), Value(0.3), 1))) {
{ double e_94121 = 0.0;
for (; (e_94121 < 14.0); (e_94121 = (e_94121 + 1.0))) {
{
const Value t225045 = listOf(({ Value t225044 = get(K2_94099, NM(502), SITE(140747)); f418(t225044, Value(0.022), Value(e_94121), Value(47.0)); })); Value u_94122 = element(t225045, 0.0); Value r4_94123 = element(t225045, 1.0); double a2_94124 = ({ double t225046 = (num(u_94122) * 10.0); Jmin(Jmin(1.0, t225046), ((1.0 - num(u_94122)) * 10.0)); });
(void)({ const Value t225047 = P15_94102; ({ const Value t225048[] = {({ Value t225055 = ({ const Value t225049[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225050[] = {Value(1.0)}; call(r4_94123, undefined, t225050, uint32_t(1)); }))))), u_94122}; call(G.mix3_265, undefined, t225049, uint32_t(3)); }); add(t225055, Value(({ double t225054 = (2.5 + (3.0 * num(({ const Value t225051[] = {Value(2.0)}; call(r4_94123, undefined, t225051, uint32_t(1)); })))); (t225054 * std::sin(({ double t225053 = (num(u_94122) * (24.0 + (12.0 * num(({ const Value t225052[] = {Value(3.0)}; call(r4_94123, undefined, t225052, uint32_t(1)); }))))); (t225053 + e_94121); }))); }))); }), Value((58.0 - (56.0 * num(u_94122)))), Value(0.7), ({ const Value t225056 = K2_94099; ({ const Value t225057[] = {({ const Value t225058 = K2_94099; ({ const Value t225059[] = {get(({ const Value t225060 = K2_94099; ({ const Value t225061[] = {Value(e_94121)}; invoke(t225060, NM(631), SITE(140748), t225061, uint32_t(1)); }); }), NM(460), SITE(140749))}; invoke(t225058, NM(1594), SITE(140750), t225059, uint32_t(1)); }); }), Value(a2_94124)}; invoke(t225056, NM(555), SITE(140751), t225057, uint32_t(2)); }); }), Value(false)}; invoke(t225047, NM(349), SITE(140752), t225048, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225062[] = {K2_94099}; call(G.eve3_3904, undefined, t225062, uint32_t(1)); }), Value(0.2), 1) && white2_94104) && less(({ const Value t225063[] = {K2_94099}; call(G.hourOf_3893, undefined, t225063, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225064[] = {K2_94099}; call(G.hourOf_3893, undefined, t225064, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94125 = 0.0;
for (; (e_94125 < 7.0); (e_94125 = (e_94125 + 1.0))) {
(void)({ const Value t225066 = T6_94101; ({ const Value t225067[] = {({ const Value t225068 = P15_94102; ({ const Value t225069[] = {Value(((-28.0) + (4.0 * e_94125)))}; invoke(t225068, NM(477), SITE(140753), t225069, uint32_t(1)); }); }), ({ const Value t225070 = P15_94102; ({ const Value t225071[] = {Value((6.0 + (9.0 * e_94125)))}; invoke(t225070, NM(560), SITE(140754), t225071, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225066, NM(66), SITE(140755), t225067, uint32_t(4)); }); });
} }
}
return undefined;
}
// neon 126096
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value t_94330 = c[0]; 
return Value(Jmin(1.0, ({ double t225476 = (0.1 + (0.5 * num(({ const Value t225474[] = {t_94330, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225474, uint32_t(3)); })))); (t225476 + (0.95 * num(({ const Value t225475[] = {t_94330, Value(20.5), Value(2.6)}; call(G.bump2_4068, undefined, t225475, uint32_t(3)); })))); })));
}
// price 127286
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95132 = c[0]; Value i_95133 = c[1]; Value B14_95134 = c[2]; Value T6_95135 = c[3]; Value x_95136 = c[4]; 
(void)({ const Value t227900[] = {i_95133, T6_95135}; call(G.lark_4078, undefined, t227900, uint32_t(2)); });
Value P15_95137 = ({ const Value t227901[] = {K2_95132, ({ const Value t227902 = B14_95134; ({ const Value t227903[] = {x_95136}; invoke(t227902, NM(477), SITE(142339), t227903, uint32_t(1)); }); }), ({ const Value t227904 = B14_95134; ({ const Value t227905[] = {Value(0.0), x_95136}; invoke(t227904, NM(560), SITE(142340), t227905, uint32_t(2)); }); }), get(B14_95134, NM(302), SITE(142341)), get(T6_95135, NM(190), SITE(142342))}; call(G.pen6_3895, undefined, t227901, uint32_t(5)); }); Value n3_95139 = ({ const Value t227906 = get(i_95133, NM(743), SITE(142343)); truthy(t227906) ? t227906 : Value(1.7); });
(void)({ const Value t227907 = P15_95137; ({ const Value t227908[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15869(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95132, T6_95135), Value(Jmax(1.6, (0.16 * num(get(P15_95137, NM(302), SITE(142344))))))}; invoke(t227907, NM(210), SITE(142345), t227908, uint32_t(3)); }); });
(void)({ const Value t227909[] = {K2_95132, P15_95137, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11906), get(T6_95135, NM(1079), SITE(142346)), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t227909, uint32_t(9)); });
(void)({ const Value t227910 = listed({listed({TX(13818), n3_95139, element(G.HOSE_4079, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95139, Value(0.11)), element(G.HOSE_4079, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95139) - 0.2)), element(G.HOSE_4079, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t227911[] = {Value(function(w15871, "", 2, {P15_95137, K2_95132, T6_95135}, 2))}; invoke(t227910, NM(21), SITE(142347), t227911, uint32_t(1)); }); });
return undefined;
}
// lake3 127558
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value X_95252 = c[0]; Value z_95253 = c[1]; Value base11_95254 = c[2]; Value k_95255 = c[3]; Value sd_95256 = c[4]; 
Value n3_95257 = ({ const Value t228004[] = {sd_95256, k_95255, X_95252, Value(((num(z_95253) * 0.42) + 230.0)), Value(((num(z_95253) * 0.15) + 70.0)), Value(((num(z_95253) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228004, uint32_t(6)); }); double S44_95258 = (84.0 + (16.0 * num(({ const Value t228005[] = {sd_95256, Value(620.0), Value((num(X_95252) / 700.0))}; call(G.noise_269, undefined, t228005, uint32_t(3)); }))));
if (less(z_95253, Value(S44_95258), 0)) {
return ({ Value t228008 = ({ const Value t228006[] = {Value((num(base11_95254) - 0.6)), Value(0.7), ({ const Value t228007[] = {z_95253, Value(66.0), Value((S44_95258 + 4.0))}; call(G.ease_267, undefined, t228007, uint32_t(3)); })}; call(G.mix3_265, undefined, t228006, uint32_t(3)); }); add(t228008, Value((0.2 * num(n3_95257)))); });
}
if (less(z_95253, Value(1500.0), 0)) {
{
double cape2_95259 = (less(z_95253, Value(400.0), 1) ? (num(({ const Value t228009[] = {sd_95256, add(k_95255, Value(200.0)), Value((num(X_95252) / ((num(z_95253) * 0.5) + 420.0)))}; call(G.noise_269, undefined, t228009, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_95259 > 0.0) ? (((1.0 - std::exp(((-cape2_95259) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_95257)))) : (-8.0)));
}
}
return Value(({ double t228012 = (14.0 + ({ double t228011 = (less(z_95253, Value(3000.0), 1) ? 150.0 : 90.0); (t228011 * num(({ const Value t228010[] = {sd_95256, add(k_95255, Value(100.0)), X_95252, Value(((num(z_95253) * 0.3) + 300.0))}; call(G.ribs2_4103, undefined, t228010, uint32_t(4)); }))); })); (t228012 + (less(z_95253, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// get 128409
Value w15944(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95398 = c[0]; 
Value q2_95399 = ({ const Value t228379 = get(self, NM(1294), SITE(142584)); ({ const Value t228380[] = {j_95398}; invoke(t228379, NM(75), SITE(142585), t228380, uint32_t(1)); }); });
if (!truthy(q2_95399)) {
{
(void)(q2_95399 = listed({Value(0.0), Value(0.0)}));
double m3_95400 = (num(j_95398) * 10.0);
if (less(Value((m3_95400 + 260.0)), get(self, NM(126), SITE(142586)), 1)) {
(void)({ const Value t228381 = self; ({ const Value t228382[] = {Value((m3_95400 + 300.0))}; invoke(t228381, NM(1544), SITE(142587), t228382, uint32_t(1)); }); });
}
if (less(Value((m3_95400 - 240.0)), get(self, NM(302), SITE(142588)), 2)) {
(void)({ const Value t228383 = self; ({ const Value t228384[] = {Value((m3_95400 - 300.0))}; invoke(t228383, NM(158), SITE(142589), t228384, uint32_t(1)); }); });
}
{ double e_95401 = (-240.0);
for (; (e_95401 <= 240.0); (void)(e_95401 = (e_95401 + 2.0))) {
{
double k_95402 = ({ Value t228388 = ({ Value t228387 = get(self, NM(1195), SITE(142590)); element(t228387, ({ Value t228386 = add(get(self, NM(171), SITE(142591)), Value(m3_95400)); add(t228386, Value(e_95401)); })); }); (num(t228388) * (1.0 - (std::fabs(e_95401) / 270.0))); });
(void)({ Value t228390 = q2_95399; ({ const double t228389 = Jmax(num(element(q2_95399, 0.0)), (-k_95402)); put(t228390, Value(0.0), Value(t228389)); t228389; }); });
(void)({ Value t228392 = q2_95399; ({ const double t228391 = Jmax(num(element(q2_95399, 1.0)), k_95402); put(t228392, Value(1.0), Value(t228391)); t228391; }); });
}
} }
if (less(get(get(self, NM(1294), SITE(142592)), NM(111), SITE(142593)), Value(4000.0), 1)) {
(void)({ const Value t228393 = get(self, NM(1294), SITE(142594)); invoke(t228393, NM(530), SITE(142595), nullptr, uint32_t(0)); });
}
(void)({ const Value t228394 = get(self, NM(1294), SITE(142596)); ({ const Value t228395[] = {j_95398, q2_95399}; invoke(t228394, NM(76), SITE(142597), t228395, uint32_t(2)); }); });
}
}
return q2_95399;
}
// below3 130088
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value name_95878 = c[0]; Value d_95879 = c[1]; 
return (truthy(({ const Value t229149 = G.SHRUB_4236; ({ const Value t229150[] = {name_95878}; invoke(t229149, NM(84), SITE(143236), t229150, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4233, name_95878));
}
// tube 131047
Value w16132(const Call& c) { (void)c;     Value T6_96344 = c[0]; Value sc_96345 = c[1]; Value L5_96346 = c[2]; Value i_96347 = c[3]; 
const Value t229791 = T6_96344; needObject(t229791); Value box11_96348 = get(t229791, NM(476), SITE(143545)); double s2_96349 = (num(get(i_96347, NM(103), SITE(143546))) - 2.6);
(void)({ const Value t229792[] = {Value((s2_96349 + 0.4)), Value((s2_96349 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box11_96348, undefined, t229792, uint32_t(7)); });
return undefined;
}
// quad2 131520
Value f16173(Value o0_96521, Value h0_96522, Value k0_96523, Value o1_96524, Value h1_96525, Value k1_96526, Value col_96527, double k_96528, Value L5_96488, Value at19_96490, Value a2_96508, Value b_96509, Value o_96498) { if (missing(k_96528)) k_96528 = 3.0; 
return ({ const Value t230135 = L5_96488; ({ const Value t230136[] = {({ const Value t230137[] = {a2_96508, o0_96521, h0_96522}; call(at19_96490, undefined, t230137, uint32_t(3)); }), ({ const Value t230138[] = {b_96509, o1_96524, h1_96525}; call(at19_96490, undefined, t230138, uint32_t(3)); }), ({ const Value t230139[] = {b_96509, element(k1_96526, 0.0), element(k1_96526, 1.0)}; call(at19_96490, undefined, t230139, uint32_t(3)); }), ({ const Value t230140[] = {a2_96508, element(k0_96523, 0.0), element(k0_96523, 1.0)}; call(at19_96490, undefined, t230140, uint32_t(3)); }), col_96527, Value(k_96528), f16172(a2_96508, o_96498), f16172(b_96509, o_96498), f16172(b_96509, o_96498), f16172(a2_96508, o_96498)}; invoke(t230135, NM(1749), SITE(143761), t230136, uint32_t(10)); }); });
}
// wing3 131827
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value e_96778 = c[0]; 
return Value(({ double t230341 = G.WING_4333; (t230341 + (0.1 * Jmax(0.0, (-num(e_96778))))); }));
}
// gable 132698
Value w16231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96873 = c[0]; Value X1_96874 = c[1]; Value d0_96875 = c[2]; Value d1_96876 = c[3]; Value y02_96877 = c[4]; Value y12_96878 = c[5]; Value up6_96879 = c[6]; Value c2_96880 = c[7]; Value roof6_96881 = c[8]; Value t230442 = c[9]; if (t230442.undef()) t230442 = Value(0.4); Value over25_96882 = t230442; 
double m3_96883 = (num(add(d0_96875, d1_96876)) / 2.0);
(void)({ const Value t230443 = self; ({ const Value t230444[] = {X0_96873, X1_96874, d0_96875, d1_96876, y02_96877, y12_96878, c2_96880}; invoke(t230443, NM(476), SITE(143973), t230444, uint32_t(7)); }); });
for (Walk t230445(listed({X0_96873, X1_96874})); t230445.next();) { Value X_96884 = t230445.now();
(void)({ const Value t230446 = self; ({ const Value t230447[] = {listed({listed({X_96884, y12_96878, d0_96875}), listed({X_96884, y12_96878, d1_96876}), listed({X_96884, add(y12_96878, up6_96879), Value(m3_96883)}), listed({X_96884, add(y12_96878, up6_96879), Value(m3_96883)})}), ({ const Value t230448[] = {c2_96880, Value(0.74)}; call(G.dim10_4378, undefined, t230448, uint32_t(2)); })}; invoke(t230446, NM(169), SITE(143974), t230447, uint32_t(2)); }); });
}
(void)({ const Value t230449 = self; ({ const Value t230450[] = {Value((num(X0_96873) - num(over25_96882))), add(X1_96874, over25_96882), Value((num(d0_96875) - num(over25_96882))), Value(m3_96883), Value((num(y12_96878) - ({ double t230451 = (num(over25_96882) * num(up6_96879)); (t230451 / (m3_96883 - num(d0_96875))); }))), add(y12_96878, up6_96879), roof6_96881}; invoke(t230449, NM(700), SITE(143975), t230450, uint32_t(7)); }); });
(void)({ const Value t230452 = self; ({ const Value t230453[] = {Value((num(X0_96873) - num(over25_96882))), add(X1_96874, over25_96882), add(d1_96876, over25_96882), Value(m3_96883), Value((num(y12_96878) - ({ double t230454 = (num(over25_96882) * num(up6_96879)); (t230454 / (m3_96883 - num(d0_96875))); }))), add(y12_96878, up6_96879), ({ const Value t230455[] = {roof6_96881, Value(0.8)}; call(G.dim10_4378, undefined, t230455, uint32_t(2)); })}; invoke(t230452, NM(700), SITE(143976), t230453, uint32_t(7)); }); });
return undefined;
}
// nose 132793
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96952 = c[0]; Value d_96953 = c[1]; Value c2_96954 = c[2]; Value t230592 = c[3]; if (t230592.undef()) t230592 = Value(0.0); Value h4_96955 = t230592; 
(void)({ const Value t230593 = self; ({ const Value t230594[] = {add(X_96952, Value(1.2)), d_96953}; invoke(t230593, NM(81), SITE(144052), t230594, uint32_t(2)); }); });
double w_96956 = 1.76; Value x_96957 = add(X_96952, Value(0.35)); Value D11_96958 = add(d_96953, Value(4.2)); double T6_96959 = (less(h4_96955, Value(0.4), 0) ? 1.62 : 1.4); bool on14_96960 = less(h4_96955, Value(0.5), 0);
(void)({ const Value t230595 = self; ({ const Value t230596[] = {x_96957, add(x_96957, Value(w_96956)), d_96953, D11_96958, Value(0.28), Value(0.82), c2_96954}; invoke(t230595, NM(476), SITE(144053), t230596, uint32_t(7)); }); });
(void)({ const Value t230597 = self; ({ const Value t230598[] = {listed({listed({add(x_96957, Value(0.1)), Value(0.82), add(d_96953, Value((on14_96960 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96957, Value(w_96956))) - 0.1)), Value(0.82), add(d_96953, Value((on14_96960 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96957, Value(w_96956))) - 0.24)), Value(T6_96959), add(d_96953, Value((on14_96960 ? 0.95 : 1.9)))}), listed({add(x_96957, Value(0.24)), Value(T6_96959), add(d_96953, Value((on14_96960 ? 0.95 : 1.9)))})}), get(G.C2_4379, NM(228), SITE(144054))}; invoke(t230597, NM(169), SITE(144055), t230598, uint32_t(2)); }); });
(void)({ const Value t230599 = self; ({ const Value t230600[] = {add(x_96957, Value(0.24)), Value((num(add(x_96957, Value(w_96956))) - 0.24)), add(d_96953, Value((on14_96960 ? 0.95 : 1.9))), Value((num(D11_96958) - 1.0)), Value(T6_96959), Value(T6_96959), ({ const Value t230601[] = {c2_96954, Value(1.05)}; call(G.dim10_4378, undefined, t230601, uint32_t(2)); })}; invoke(t230599, NM(700), SITE(144056), t230600, uint32_t(7)); }); });
for (Walk t230602(listed({listed({add(x_96957, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_96957, Value(w_96956))) - 0.1)), Value(0.78)})})); t230602.next();) { const Value t230603 = listOf(t230602.now()); Value q2_96961 = element(t230603, 0.0); Value f3_96962 = element(t230603, 1.0);
(void)({ const Value t230604 = self; ({ const Value t230605[] = {listed({listed({q2_96961, Value(0.82), add(d_96953, Value(0.6))}), listed({q2_96961, Value(0.82), Value((num(D11_96958) - 0.4))}), listed({add(q2_96961, Value((less(f3_96962, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96959), Value((num(D11_96958) - 1.0))}), listed({add(q2_96961, Value((less(f3_96962, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96959), add(d_96953, Value(1.4))})}), ({ const Value t230606[] = {get(G.C2_4379, NM(228), SITE(144057)), f3_96962}; call(G.dim10_4378, undefined, t230606, uint32_t(2)); })}; invoke(t230604, NM(169), SITE(144058), t230605, uint32_t(2)); }); });
}
for (Walk t230607(listed({Value(0.08), Value((w_96956 - 0.42))})); t230607.next();) { Value q2_96963 = t230607.now();
(void)({ const Value t230608 = self; ({ const Value t230609[] = {add(x_96957, q2_96963), add(add(x_96957, q2_96963), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_96953) - 0.015)), (on14_96960 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t230608, NM(621), SITE(144059), t230609, uint32_t(6)); }); });
}
(void)({ const Value t230610 = self; ({ const Value t230611[] = {Value((num(add(x_96957, Value((w_96956 / 2.0)))) - 0.26)), add(add(x_96957, Value((w_96956 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_96953) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t230610, NM(621), SITE(144060), t230611, uint32_t(6)); }); });
for (Walk t230612(listed({Value(0.06), Value((w_96956 - 0.28))})); t230612.next();) { Value q2_96964 = t230612.now();
(void)({ const Value t230613 = self; ({ const Value t230614[] = {add(x_96957, q2_96964), add(add(x_96957, q2_96964), Value(0.22)), Value(0.0), Value(0.3), add(d_96953, Value(0.1)), get(G.C2_4379, NM(979), SITE(144061))}; invoke(t230613, NM(621), SITE(144062), t230614, uint32_t(6)); }); });
}
(void)({ const Value t230615 = self; ({ const Value t230616[] = {Value((num(x_96957) - 0.01)), add(d_96953, Value(0.5)), add(d_96953, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144063))}; invoke(t230615, NM(271), SITE(144064), t230616, uint32_t(6)); }); });
(void)({ const Value t230617 = self; ({ const Value t230618[] = {Value((num(x_96957) - 0.01)), Value((num(D11_96958) - 1.2)), Value((num(D11_96958) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144065))}; invoke(t230617, NM(271), SITE(144066), t230618, uint32_t(6)); }); });
(void)({ const Value t230619 = self; ({ const Value t230620[] = {add(add(x_96957, Value(w_96956)), Value(0.01)), add(d_96953, Value(0.5)), add(d_96953, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144067))}; invoke(t230619, NM(271), SITE(144068), t230620, uint32_t(6)); }); });
(void)({ const Value t230621 = self; ({ const Value t230622[] = {add(add(x_96957, Value(w_96956)), Value(0.01)), Value((num(D11_96958) - 1.2)), Value((num(D11_96958) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144069))}; invoke(t230621, NM(271), SITE(144070), t230622, uint32_t(6)); }); });
return undefined;
}
// up 134402
Value w16377(const Call& c) { (void)c;     Value X_97873 = c[0]; 
return (less(X_97873, Value(60.0), 0) ? TX(13860) : TX(2600));
}
// mixc10 135561
Value w16424(const Call& c) { (void)c;     Value a2_98023 = c[0]; Value b_98024 = c[1]; Value t_98025 = c[2]; 
return listed({({ Value t233305 = element(a2_98023, 0.0); add(t233305, Value((({ Value t233304 = element(b_98024, 0.0); (num(t233304) - num(element(a2_98023, 0.0))); }) * num(t_98025)))); }), ({ Value t233307 = element(a2_98023, 1.0); add(t233307, Value((({ Value t233306 = element(b_98024, 1.0); (num(t233306) - num(element(a2_98023, 1.0))); }) * num(t_98025)))); }), ({ Value t233309 = element(a2_98023, 2.0); add(t233309, Value((({ Value t233308 = element(b_98024, 2.0); (num(t233308) - num(element(a2_98023, 2.0))); }) * num(t_98025)))); })});
}
// function 135742
Value w16449(const Call& c) { (void)c;   const Value s2_98144 = c.fn->held_()[0];  Value q2_98167 = c[0]; 
return Value((less(s2_98144, add(get(q2_98167, NM(103), SITE(145691)), Value(40.0)), 1) && less(s2_98144, Value((num(get(q2_98167, NM(101), SITE(145692))) - 40.0)), 0)));
}
// function 135898
Value w16468(const Call& c) { (void)c;     Value q2_98266 = c[0]; 
return made(SHAPE(538), {get(q2_98266, NM(60), SITE(145786)), get(q2_98266, NM(129), SITE(145787))});
}
// function 136003
Value w16491(const Call& c) { (void)c;     Value p_98387 = c[0]; Value q2_98388 = c[1]; 
return Value((num(p_98387) - num(q2_98388)));
}
// function 136003
Value w16492(const Call& c) { (void)c;     Value v_98389 = c[0]; Value i_98390 = c[1]; Value q2_98391 = c[2]; 
return Value((!truthy(i_98390) || ((num(v_98389) - num(element(q2_98391, (num(i_98390) - 1.0)))) > 0.2)));
}
// at19 136265
Value f16552(Value p_98729, Value o_98730, Value y_98731, Value pt_98712) { 
return ({ const Value t234575[] = {p_98729, o_98730, Value((num(y_98731) - num(get(p_98729, NM(542), SITE(146199)))))}; call(pt_98712, undefined, t234575, uint32_t(3)); });
}
Value w16552(const Call& c) { (void)c; const Value pt_98712 = c.fn->held_()[0]; return Value(f16552(c[0], c[1], c[2], pt_98712)); }
// function 136369
Value w16576(const Call& c) { Globals& G = *now_; (void)c;   const Value d_98822 = c.fn->held_()[0];  Value side8_98865 = c[0]; Value s2_98866 = c[1]; Value z_98867 = c[2]; 
double h4_98868 = f16574(s2_98866, d_98822); Value c2_98869 = (less(side8_98865, Value(0.0), 0) ? get(d_98822, NM(1745), SITE(146290)) : Value((63.7 - num(get(d_98822, NM(1745), SITE(146291))))));
return ({ const Value t234756[] = {z_98867, Value((num(c2_98869) - h4_98868)), add(c2_98869, Value(h4_98868))}; call(G.clamp4_264, undefined, t234756, uint32_t(3)); });
}
// function 136493
Value w16607(const Call& c) { (void)c;     Value v_99027 = c[0]; 
return Value(less(v_99027, Value(0.4), 1));
}
// at19 136522
Value f16618(Value p_99088, Value o2_99089, Value y_99090, Value pt_99079) { 
return ({ const Value t235023[] = {p_99088, o2_99089, Value((num(y_99090) - num(get(p_99088, NM(542), SITE(146479)))))}; call(pt_99079, undefined, t235023, uint32_t(3)); });
}
Value w16618(const Call& c) { (void)c; const Value pt_99079 = c.fn->held_()[0]; return Value(f16618(c[0], c[1], c[2], pt_99079)); }
// rails 136590
Value w16659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99202 = c[0]; Value h4_99203 = c[1]; Value Q6_99204 = c[2]; Value l_99205 = c[3]; const Value t235128 = c[4]; needObject(t235128); Value z_99206 = get(t235128, NM(493), SITE(146543)); 
const Value t235129 = k_99202; needObject(t235129); Value band7_99207 = get(t235129, NM(417), SITE(146544)); Value fine2_99208 = get(t235129, NM(285), SITE(146545)); Value m3_99209 = ({ const Value t235130 = l_99205; ({ const Value t235131[] = {Value(function(w16660, "", 1, {h4_99203}, 2))}; invoke(t235130, NM(70), SITE(146546), t235131, uint32_t(1)); }); });
if ((!truthy(fine2_99208) || less(lengthOf(m3_99209, SITE(146547)), Value(2.0), 0))) {
return undefined;
}
Value o_99210 = Value(function(w16661, "o", 1, {Q6_99204, z_99206, self}, 2));
for (Walk t235132(listed({Value(0.85), Value(1.35)})); t235132.next();) { Value u_99214 = t235132.now();
(void)({ const Value t235133[] = {m3_99209, o_99210, u_99214, o_99210, add(u_99214, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3433), SITE(146548))}; call(band7_99207, undefined, t235133, uint32_t(7)); });
}
(void)({ const Value t235134[] = {m3_99209, o_99210, Value(0.1), o_99210, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3433), SITE(146549))}; call(band7_99207, undefined, t235134, uint32_t(7)); });
double s0_99211 = (std::ceil((num(element(m3_99209, 0.0)) / 5.0)) * 5.0);
{ Value s2_99215 = (less(Value(s0_99211), ({ const Value t235136 = m3_99209; ({ const Value t235137[] = {Value((-1.0))}; invoke(t235136, NM(81), SITE(146550), t235137, uint32_t(1)); }); }), 0) ? Value(s0_99211) : element(m3_99209, 0.0));
for (; ({ Value t235140 = s2_99215; less(t235140, ({ const Value t235138 = m3_99209; ({ const Value t235139[] = {Value((-1.0))}; invoke(t235138, NM(81), SITE(146551), t235139, uint32_t(1)); }); }), 0); }); (void)(s2_99215 = add(s2_99215, Value(5.0)))) {
(void)({ const Value t235141 = get(k_99202, NM(1245), SITE(146552)); ({ const Value t235142[] = {get(k_99202, NM(207), SITE(146553)), ({ const Value t235143 = k_99202; ({ const Value t235144[] = {s2_99215}; invoke(t235143, NM(586), SITE(146554), t235144, uint32_t(1)); }); }), Value(function(w16662, "", 3, {k_99202}, 2)), ({ const Value t235145[] = {({ const Value t235146 = k_99202; ({ const Value t235147[] = {s2_99215}; invoke(t235146, NM(586), SITE(146555), t235147, uint32_t(1)); }); })}; call(o_99210, undefined, t235145, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3433), SITE(146556))}; invoke(t235141, NM(1097), SITE(146557), t235142, uint32_t(10)); }); });
} }
return undefined;
}
// function 136975
Value w16711(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99499 = c.fn->held_()[0];  Value q2_99518 = c[0]; 
return Value(({ double t235654 = std::fabs((num(get(q2_99518, NM(103), SITE(147065))) - num(s2_99499))); less(Value(t235654), add(get(G.STOP_1480, NM(123), SITE(147066)), Value(20.0)), 0); }));
}
// function 138163
Value w16777(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_99801 = c.fn->held_()[0];  Value c2_99802 = c[0]; 
Value f3_99803 = f4567(get(c2_99802, NM(1883), SITE(147378)), H7_99801);
if ((!truthy(lengthOf(get(f3_99803, NM(117), SITE(147379)), SITE(147380))) || !truthy(({ const Value t236054 = get(f3_99803, NM(117), SITE(147381)); ({ const Value t236055[] = {Value(function(w16778, "", 1, {}, 2))}; invoke(t236054, NM(73), SITE(147382), t236055, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236056 = get(get(c2_99802, NM(1883), SITE(147383)), NM(554), SITE(147384)); set(f3_99803, NM(554), t236056, SITE(147385)); t236056; });
(void)({ const Value t236057 = get(get(c2_99802, NM(1883), SITE(147386)), NM(308), SITE(147387)); set(f3_99803, NM(308), t236057, SITE(147388)); t236057; });
(void)({ const Value t236059 = ({ Value t236058 = get(c2_99802, NM(1264), SITE(147389)); f4707(t236058, c2_99802, f3_99803, G.sheet4_4534, H7_99801); }); set(f3_99803, NM(1530), t236059, SITE(147390)); t236059; });
if (truthy(({ const Value t236060 = get(f3_99803, NM(117), SITE(147391)); ({ const Value t236061[] = {Value(function(w16779, "", 1, {}, 2))}; invoke(t236060, NM(73), SITE(147392), t236061, uint32_t(1)); }); }))) {
{

(void)({ const Value t236064 = ({ const Value t236062 = get(f3_99803, NM(117), SITE(147393)); ({ const Value t236063[] = {Value(function(w16781, "", 1, {}, 2))}; invoke(t236062, NM(70), SITE(147394), t236063, uint32_t(1)); }); }); set(f3_99803, NM(117), t236064, SITE(147395)); t236064; });
if (!truthy(({ const Value t236065 = get(f3_99803, NM(117), SITE(147396)); ({ const Value t236066[] = {Value(function(w16782, "", 1, {}, 2))}; invoke(t236065, NM(73), SITE(147397), t236066, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236068 = ({ Value t236067 = get(c2_99802, NM(1264), SITE(147398)); f4707(t236067, c2_99802, f3_99803, G.sheet4_4534, H7_99801); }); set(f3_99803, NM(1530), t236068, SITE(147399)); t236068; });
}
}
for (Walk t236069(get(f3_99803, NM(117), SITE(147400))); t236069.next();) { Value s2_99810 = t236069.now();
for (Walk t236070(listed({s2_99810, get(s2_99810, NM(565), SITE(147401)), get(s2_99810, NM(1266), SITE(147402))})); t236070.next();) { Value q2_99811 = t236070.now();
if (truthy(q2_99811)) {
(void)({ const Value t236071 = get(q2_99811, NM(186), SITE(147403)); set(q2_99811, NM(1885), t236071, SITE(147404)); t236071; });
}
}
}
return f3_99803;
}
// feet 138500
Value w16797(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8111;
}
// k 138665
double f16815(double q2_99848, Value dt_99836) { 
return (1.0 - std::exp(((-num(dt_99836)) * q2_99848)));
}
// clamp13 138782
Value w16818(const Call& c) { (void)c;     Value x_99851 = c[0]; Value t236137 = c[1]; if (t236137.undef()) t236137 = Value(0.0); Value a2_99852 = t236137; Value t236138 = c[2]; if (t236138.undef()) t236138 = Value(1.0); Value b_99853 = t236138; 
return (less(x_99851, a2_99852, 0) ? a2_99852 : (less(x_99851, b_99853, 1) ? b_99853 : x_99851));
}
// fly 139074
Value w16837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99959 = c[0]; 
Value g_99960 = get(self, NM(3448), SITE(147558)); double X_99961 = ({ Value t236412 = ({ Value t236410 = get(self, NM(166), SITE(147559)); add(t236410, get(self, NM(557), SITE(147560))); }); (num(t236412) - (num(({ const Value t236411 = get(c2_99959, NM(116), SITE(147561)); truthy(t236411) ? t236411 : Value(0.0); })) * 0.3)); }); Value h4_99962 = get(c2_99959, NM(203), SITE(147562)); Value k_99963 = get(self, NM(83), SITE(147563)); Value v_99964 = get(c2_99959, NM(296), SITE(147564)); double many4_99965 = Jmin(1.0, num(h4_99962)); bool boxy_99966 = (equal(k_99963, TX(769)) || equal(k_99963, TX(766)));
if ((less(get(c2_99959, NM(1991), SITE(147565)), Value(35.0), 1) && (((equal(k_99963, TX(2743)) || boxy_99966) || equal(k_99963, TX(13906))) || equal(k_99963, TX(13907))))) {
{ double n3_99967 = 0.0;
for (; (n3_99967 < ((16.0 * many4_99965) + 4.0)); (n3_99967 = (n3_99967 + 1.0))) {
(void)({ const Value t236414 = self; ({ const Value t236415[] = {get(G.BIT_4571, NM(228), SITE(147566)), Value(((X_99961 - 1.2) + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t236417 = get(g_99960, NM(227), SITE(147567)); (num(t236417) * num(({ const Value t236416[] = {Value(0.65), Value(0.95)}; call(G.between4_4565, undefined, t236416, uint32_t(2)); }))); })), Value((num(({ const Value t236418[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4565, undefined, t236418, uint32_t(2)); })) * num(v_99964))), ({ const Value t236419[] = {Value(0.5), Value(4.5)}; call(G.between4_4565, undefined, t236419, uint32_t(2)); }), ({ const Value t236420[] = {Value(0.025), Value(0.06)}; call(G.between4_4565, undefined, t236420, uint32_t(2)); }), Value(0.02)}; invoke(t236414, NM(3449), SITE(147568), t236415, uint32_t(7)); }); });
} }
}
if (less(get(c2_99959, NM(1991), SITE(147569)), Value(12.0), 1)) {
{ double n3_99968 = 0.0;
for (; (n3_99968 < ((9.0 * many4_99965) + 1.0)); (n3_99968 = (n3_99968 + 1.0))) {
(void)({ const Value t236422 = self; ({ const Value t236423[] = {get(G.BIT_4571, NM(3446), SITE(147570)), Value(((X_99961 - 0.1) - (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t236424[] = {Value(0.2), Value(0.8)}; call(G.between4_4565, undefined, t236424, uint32_t(2)); }), Value((num(({ const Value t236425[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4565, undefined, t236425, uint32_t(2)); })) * num(v_99964))), ({ const Value t236426[] = {Value(1.0), Value((3.0 + (4.0 * many4_99965)))}; call(G.between4_4565, undefined, t236426, uint32_t(2)); }), ({ const Value t236427[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t236427, uint32_t(2)); }), ({ const Value t236428[] = {Value(0.03), Value(0.1)}; call(G.between4_4565, undefined, t236428, uint32_t(2)); })}; invoke(t236422, NM(3449), SITE(147571), t236423, uint32_t(7)); }); });
} }
}
{ double n3_99969 = 0.0;
for (; (n3_99969 < (5.0 * many4_99965)); (n3_99969 = (n3_99969 + 1.0))) {
(void)({ const Value t236430 = self; ({ const Value t236431[] = {get(G.BIT_4571, NM(3450), SITE(147572)), Value((X_99961 - 0.2)), ({ const Value t236432[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236432, uint32_t(2)); }), Value((num(({ const Value t236433[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4565, undefined, t236433, uint32_t(2)); })) * num(v_99964))), ({ const Value t236434[] = {Value(0.5), Value(5.0)}; call(G.between4_4565, undefined, t236434, uint32_t(2)); }), ({ const Value t236435[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t236435, uint32_t(2)); }), Value(0.03)}; invoke(t236430, NM(3449), SITE(147573), t236431, uint32_t(7)); }); });
} }
if ((less(h4_99962, Value(0.3), 1) && (equal(k_99963, TX(2743)) || boxy_99966))) {
(void)({ const Value t236436 = self; ({ const Value t236437[] = {get(G.BIT_4571, NM(3451), SITE(147574)), Value((X_99961 - 0.1)), Value(0.45), Value((((-0.07) * num(v_99964)) - 0.5)), Value((2.2 + (2.0 * many4_99965))), Value((equal(k_99963, TX(766)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t236436, NM(3449), SITE(147575), t236437, uint32_t(8)); }); });
}
if ((equal(k_99963, TX(13908)) && less(get(c2_99959, NM(1991), SITE(147576)), Value(20.0), 1))) {
{
(void)({ const Value t236438 = self; ({ const Value t236439[] = {get(G.BIT_4571, NM(471), SITE(147577)), Value((X_99961 - 0.1)), Value(0.3), Value(((-0.1) * num(v_99964))), Value((3.0 + (2.0 * many4_99965))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t236438, NM(3449), SITE(147578), t236439, uint32_t(8)); }); });
(void)({ const Value t236440 = self; ({ const Value t236441[] = {get(G.BIT_4571, NM(390), SITE(147579)), Value((X_99961 - 0.1)), Value(0.2), Value(((-0.16) * num(v_99964))), Value((4.0 + (2.0 * many4_99965))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t236440, NM(3449), SITE(147580), t236441, uint32_t(8)); }); });
}
}
if (equal(k_99963, TX(558))) {
{ double n3_99970 = 0.0;
for (; (n3_99970 < 3.0); (n3_99970 = (n3_99970 + 1.0))) {
(void)({ const Value t236443 = self; ({ const Value t236444[] = {get(G.BIT_4571, NM(1529), SITE(147581)), Value((X_99961 - 0.1)), Value((1.9 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t236445[] = {Value(3.0), Value(9.0)}; call(G.between4_4565, undefined, t236445, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t236443, NM(3449), SITE(147582), t236444, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_99959, NM(2163), SITE(147583)), Value(2.0)) && equal(k_99963, TX(2743))) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t236446 = 1.0; set(self, NM(441), Value(t236446), SITE(147584)); t236446; });
(void)({ const Value t236447 = self; ({ const Value t236448[] = {get(G.BIT_4571, NM(150), SITE(147585)), ({ Value t236449 = get(self, NM(321), SITE(147586)); add(t236449, get(g_99960, NM(149), SITE(147587))); }), add(get(g_99960, NM(3452), SITE(147588)), Value(0.1)), Value((-num(({ const Value t236450[] = {Value(3.0), Value(6.5)}; call(G.between4_4565, undefined, t236450, uint32_t(2)); })))), ({ const Value t236451[] = {Value(1.5), Value(3.2)}; call(G.between4_4565, undefined, t236451, uint32_t(2)); }), get(g_99960, NM(3452), SITE(147589)), get(g_99960, NM(3452), SITE(147590)), Value(1.0)}; invoke(t236447, NM(3449), SITE(147591), t236448, uint32_t(8)); }); });
}
}
if ((less(h4_99962, Value(0.75), 1) && !truthy(get(c2_99959, NM(211), SITE(147592))))) {
{ double n3_99971 = 0.0;
for (; (n3_99971 < 3.0); (n3_99971 = (n3_99971 + 1.0))) {
(void)({ const Value t236453 = self; ({ const Value t236454[] = {get(G.BIT_4571, NM(979), SITE(147593)), Value(((X_99961 + 0.6) + (n3_99971 * 0.5))), Value(1.1), Value((num(({ const Value t236455[] = {Value(0.05), Value(0.22)}; call(G.between4_4565, undefined, t236455, uint32_t(2)); })) * num(v_99964))), ({ const Value t236456[] = {Value(2.5), Value(6.0)}; call(G.between4_4565, undefined, t236456, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t236453, NM(3449), SITE(147594), t236454, uint32_t(8)); }); });
} }
}
{ double n3_99972 = 0.0;
for (; (n3_99972 < ((12.0 * many4_99965) + 3.0)); (n3_99972 = (n3_99972 + 1.0))) {
(void)({ const Value t236458 = self; ({ const Value t236459[] = {Value(5.0), Value((X_99961 - num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t236460[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t236460, uint32_t(2)); }), Value(1.1)}; invoke(t236458, NM(1018), SITE(147595), t236459, uint32_t(7)); }); });
} }
{ double n3_99973 = 0.0;
for (; (n3_99973 < (16.0 * many4_99965)); (n3_99973 = (n3_99973 + 1.0))) {
(void)({ const Value t236462 = self; ({ const Value t236463[] = {Value((X_99961 - 0.1)), ({ const Value t236464[] = {Value(0.15), Value(0.7)}; call(G.between4_4565, undefined, t236464, uint32_t(2)); }), Value(((-num(({ const Value t236465[] = {Value(0.05), Value(0.35)}; call(G.between4_4565, undefined, t236465, uint32_t(2)); }))) * num(v_99964))), ({ const Value t236466[] = {Value(0.0), Value(5.0)}; call(G.between4_4565, undefined, t236466, uint32_t(2)); }), ({ const Value t236467[] = {Value(0.2), Value(0.6)}; call(G.between4_4565, undefined, t236467, uint32_t(2)); })}; invoke(t236462, NM(3453), SITE(147596), t236463, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(147597)), Value(0.0), 1));
}
// lowOf 140979
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100214 = c[0]; 
Value M7_100215 = ({ const Value t237130 = self; Value t237129 = get(t237130, NM(1366), SITE(148173)); if (t237129.none()) { t237129 = construct(global(NM(679), SITE(148175)), nullptr, uint32_t(0)); set(t237130, NM(1366), t237129, SITE(148174)); } t237129; });
Value v_100216 = ({ const Value t237131 = M7_100215; ({ const Value t237132[] = {s2_100214}; invoke(t237131, NM(75), SITE(148176), t237132, uint32_t(1)); }); });
if (({ Value t237133 = v_100216; equal(t237133, ({ 0.0; undefined; })); })) {
{
(void)(v_100216 = Value(1000000000.0));
{ double e_100217 = (-2400.0);
for (; (e_100217 <= 6400.0); (void)(e_100217 = (e_100217 + 400.0))) {
(void)(v_100216 = Value(({ Value t237137 = v_100216; Jmin(num(t237137), num(({ const Value t237135 = get(self, NM(4), SITE(148177)); ({ const Value t237136[] = {add(s2_100214, Value(e_100217))}; invoke(t237135, NM(42), SITE(148178), t237136, uint32_t(1)); }); }))); })));
} }
(void)(v_100216 = Value((num(v_100216) - 40.0)));
if (less(get(M7_100215, NM(111), SITE(148179)), Value(600.0), 1)) {
(void)({ const Value t237138 = M7_100215; invoke(t237138, NM(530), SITE(148180), nullptr, uint32_t(0)); });
}
(void)({ const Value t237139 = M7_100215; ({ const Value t237140[] = {s2_100214, v_100216}; invoke(t237139, NM(76), SITE(148181), t237140, uint32_t(2)); }); });
}
}
return v_100216;
}
// freeOf 141519
double f16999(Value X2_100755, Value z_100756, Value seen4_100722) { Globals& G = *now_; 
double k2_100757 = 1.0;
for (Walk t238473(seen4_100722); t238473.next();) { Value g_100758 = t238473.now();
(void)(k2_100757 = ({ double t238479 = k2_100757; Jmin(t238479, ({ Value t238477 = ({ const Value t238474[] = {Value((num(get(g_100758, NM(103), SITE(149268))) - num(X2_100755))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t238474, uint32_t(3)); }); Value t238478 = ({ const Value t238475[] = {Value((num(X2_100755) - num(get(g_100758, NM(103), SITE(149269))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t238475, uint32_t(3)); }); Jmax(Jmax(num(t238477), num(t238478)), num(({ const Value t238476[] = {z_100756, add(get(g_100758, NM(493), SITE(149270)), Value(36.0)), add(get(g_100758, NM(493), SITE(149271)), Value(70.0))}; call(G.ease_267, undefined, t238476, uint32_t(3)); }))); })); }));
}
return k2_100757;
}
// function 141658
Value w17018(const Call& c) { (void)c;   const Value col_100761 = c.fn->held_()[0]; const Value side8_100759 = c.fn->held_()[1];  Value p_100868 = c[0]; Value i_100869 = c[1]; 
(void)({ Value t238634 = (less(side8_100759, Value(0.0), 0) ? TX(13919) : TX(13920)); ({ const Value t238633 = element(element(col_100761, i_100869), 0.0); put(p_100868, t238634, t238633); t238633; }); });
return undefined;
}
// reap 141887
Value w17067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101036 = c[0]; 
Value all6_101037 = ({ const Value t238770 = get(out10_101036, NM(292), SITE(149597)); truthy(t238770) ? t238770 : Value(array()); });
(void)({ const Value t238771 = self; ({ const Value t238772[] = {all6_101037}; invoke(t238771, NM(2058), SITE(149598), t238772, uint32_t(1)); }); });
for (Walk t238773(all6_101037); t238773.next();) { Value q2_101040 = t238773.now();
{
Value p_101041 = ({ const Value t238774 = self; ({ const Value t238775[] = {element(q2_101040, 0.0), out10_101036}; invoke(t238774, NM(178), SITE(149599), t238775, uint32_t(2)); }); }); Value v_101042 = element(q2_101040, 1.0);
(void)({ const Value t238776 = q2_101040; const Value t238777 = Value(0.0); const Value t238778 = element(t238776, t238777); const Value t238779 = add(t238778, Value(({ double t238784 = ({ double t238781 = (num(({ Value t238780 = element(v_101042, 0.0); add(t238780, element(v_101042, 5.0)); })) / 2.0); (t238781 - num(get(p_101041, NM(7), SITE(149600)))); }); Jhypot(t238784, ({ double t238783 = (num(({ Value t238782 = element(v_101042, 2.0); add(t238782, element(v_101042, 7.0)); })) / 2.0); (t238783 - num(get(p_101041, NM(493), SITE(149601)))); })); }))); put(t238776, t238777, t238779); t238779; });
}
}
(void)({ const Value t238785 = all6_101037; ({ const Value t238786[] = {Value(function(w17068, "", 2, {}, 2))}; invoke(t238785, NM(78), SITE(149602), t238786, uint32_t(1)); }); });
Value V5_101038 = Value(array()); Value some2_101039 = ({ const Value t238787 = all6_101037; ({ const Value t238788[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t238787, NM(70), SITE(149603), t238788, uint32_t(1)); }); });
if (({ Value t238789 = lengthOf(some2_101039, SITE(149604)); less(t238789, lengthOf(all6_101037, SITE(149605)), 0); })) {
for (Walk t238790(some2_101039); t238790.next();) { Value q2_101046 = t238790.now();
(void)({ const Value t238791 = V5_101038; ({ Arr* t238792 = array(1); spread(t238792, element(q2_101046, 1.0)); const Value t238792r = invoke(t238791, NM(2), SITE(149606), t238792->a, uint32_t(t238792->n)); keep(t238792); t238792r; }); });
}
}
(void)({ const double t238793 = (num(lengthOf(V5_101038, SITE(149607))) / 5.0); set(out10_101036, NM(802), Value(t238793), SITE(149608)); t238793; });
for (Walk t238794(all6_101037); t238794.next();) { Value q2_101047 = t238794.now();
(void)({ const Value t238795 = V5_101038; ({ Arr* t238796 = array(1); spread(t238796, element(q2_101047, 1.0)); const Value t238796r = invoke(t238795, NM(2), SITE(149609), t238796->a, uint32_t(t238796->n)); keep(t238796); t238796r; }); });
}
(void)({ const Value t238797 = null; set(out10_101036, NM(292), t238797, SITE(149610)); t238797; });
if (truthy(lengthOf(V5_101038, SITE(149611)))) {
(void)({ const Value t238801 = ({ const Value t238798 = get(self, NM(522), SITE(149612)); ({ const Value t238799[] = {TX(2617), ({ const Value t238800[] = {V5_101038}; construct(global(NM(205), SITE(149613)), t238800, uint32_t(1)); })}; invoke(t238798, NM(1889), SITE(149614), t238799, uint32_t(2)); }); }); set(out10_101036, NM(552), t238801, SITE(149615)); t238801; });
}
if (truthy(get(out10_101036, NM(1803), SITE(149616)))) {
{
if (truthy(get(get(out10_101036, NM(1803), SITE(149617)), NM(126), SITE(149618)))) {
(void)({ const Value t238805 = ({ const Value t238802 = get(self, NM(522), SITE(149619)); ({ const Value t238803[] = {TX(1968), ({ const Value t238804 = get(out10_101036, NM(1803), SITE(149620)); invoke(t238804, NM(235), SITE(149621), nullptr, uint32_t(0)); })}; invoke(t238802, NM(1889), SITE(149622), t238803, uint32_t(2)); }); }); set(out10_101036, NM(104), t238805, SITE(149623)); t238805; });
}
(void)({ const Value t238806 = null; set(out10_101036, NM(1803), t238806, SITE(149624)); t238806; });
}
}
if (truthy(get(out10_101036, NM(1813), SITE(149625)))) {
{
(void)({ const Value t238810 = ({ const Value t238807 = get(self, NM(522), SITE(149626)); ({ const Value t238808[] = {TX(198), ({ const Value t238809[] = {get(out10_101036, NM(1813), SITE(149627))}; construct(global(NM(205), SITE(149628)), t238809, uint32_t(1)); })}; invoke(t238807, NM(1889), SITE(149629), t238808, uint32_t(2)); }); }); set(out10_101036, NM(1813), t238810, SITE(149630)); t238810; });
}
}
return out10_101036;
}
// function 142129
Value w17110(const Call& c) { (void)c;     Value g_101271 = c[0]; 
return Value(!equal(get(g_101271, NM(83), SITE(150016)), Value(2.0)));
}
// market 142957
Value w17222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102083 = c[0]; Value out10_102084 = c[1]; 
Value c2_102085 = get(i_102083, NM(1820), SITE(151694)); Value V5_102086 = Value(array()); Value S44_102087 = Value(array()); Value G22_102088 = get(i_102083, NM(703), SITE(151695)); double A3_102089 = 0.86; double ca_102090 = std::cos(A3_102089); double sa_102091 = std::sin(A3_102089); Value X2_102092 = get(i_102083, NM(1937), SITE(151696)); double low9_102094 = Jmax(0.0, num(get(c2_102085, NM(368), SITE(151697)))); double v0_102095 = (less(get(c2_102085, NM(368), SITE(151701)), Value(0.0), 0) ? ({ Value t240875 = get(c2_102085, NM(369), SITE(151698)); (num(t240875) / ({ Value t240874 = get(c2_102085, NM(369), SITE(151699)); (num(t240874) - num(get(c2_102085, NM(368), SITE(151700)))); })); }) : 1.0); Value g_102096 = ({ const Value t240876[] = {Value((({ Value t240881 = ({ const Value t240877 = get(self, NM(4), SITE(151702)); ({ const Value t240878[] = {add(get(i_102083, NM(477), SITE(151703)), Value(31.0))}; invoke(t240877, NM(42), SITE(151704), t240878, uint32_t(1)); }); }); (num(t240881) - num(({ const Value t240879 = get(self, NM(4), SITE(151705)); ({ const Value t240880[] = {add(get(i_102083, NM(477), SITE(151706)), Value(19.0))}; invoke(t240879, NM(42), SITE(151707), t240880, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240876, uint32_t(3)); });
{ double n3_102098 = std::ceil(((num(X2_102092) / num(G22_102088)) - 0.5));
for (; ({ double t240883 = ((n3_102098 + 0.5) * num(G22_102088)); less(Value(t240883), add(X2_102092, Value(50.0)), 0); }); (n3_102098 = (n3_102098 + 1.0))) {
{
double m3_102099 = ((((n3_102098 + 0.5) * num(G22_102088)) - num(X2_102092)) - 25.0); double X_102100 = ({ Value t240884 = add(get(i_102083, NM(477), SITE(151708)), Value(25.0)); (num(t240884) - (num(get(i_102083, NM(271), SITE(151709))) * m3_102099)); }); Value p_102101 = ({ const Value t240885 = self; ({ const Value t240886[] = {Value(X_102100), out10_102084}; invoke(t240885, NM(178), SITE(151710), t240886, uint32_t(2)); }); }); Value o_102102 = (less(get(i_102083, NM(271), SITE(151713)), Value(0.0), 0) ? Value(((-num(get(p_102101, NM(1784), SITE(151711)))) - 6.4)) : add(get(p_102101, NM(1785), SITE(151712)), Value(6.4))); double rise_102103 = ({ Value t240891 = ({ const Value t240887 = get(self, NM(4), SITE(151714)); ({ const Value t240888[] = {add(add(X2_102092, Value(25.0)), Value(m3_102099))}; invoke(t240887, NM(42), SITE(151715), t240888, uint32_t(1)); }); }); (num(t240891) - num(({ const Value t240889 = get(self, NM(4), SITE(151716)); ({ const Value t240890[] = {add(X2_102092, Value(25.0))}; invoke(t240889, NM(42), SITE(151717), t240890, uint32_t(1)); }); }))); }); Value down5_102104 = listed({Value(0.0), Value(0.0)}); Value at19_102105 = Value(function(w17224, "at19", 2, {Value(X_102100), i_102083, Value(ca_102090), out10_102084, o_102102, Value(sa_102091), p_102101, down5_102104, Value(rise_102103), self}, 2)); Value a2_102106 = ({ const Value t240892[] = {Value(((-num(G22_102088)) / 2.0)), Value(0.0)}; call(at19_102105, undefined, t240892, uint32_t(2)); }); Value b_102107 = ({ const Value t240893[] = {Value((num(G22_102088) / 2.0)), Value(1.0)}; call(at19_102105, undefined, t240893, uint32_t(2)); }); Value ua_102108 = f17223(((m3_102099 - (num(G22_102088) / 2.0)) + 0.05), c2_102085); Value ub_102109 = f17223(((m3_102099 + (num(G22_102088) / 2.0)) - 0.05), c2_102085); Value lean6_102110 = listed({Value((num(get(p_102101, NM(126), SITE(151718))) * num(g_102096))), Value(((-num(get(p_102101, NM(186), SITE(151719)))) * num(g_102096)))});
for (Walk t240894(listed({listed({a2_102106, ua_102108, get(c2_102085, NM(368), SITE(151720)), Value(1.0)}), listed({b_102107, ub_102109, get(c2_102085, NM(368), SITE(151721)), Value(1.0)}), listed({b_102107, ub_102109, get(c2_102085, NM(369), SITE(151722)), Value(0.0)}), listed({a2_102106, ua_102108, get(c2_102085, NM(368), SITE(151723)), Value(1.0)}), listed({b_102107, ub_102109, get(c2_102085, NM(369), SITE(151724)), Value(0.0)}), listed({a2_102106, ua_102108, get(c2_102085, NM(369), SITE(151725)), Value(0.0)})})); t240894.next();) { const Value t240895 = listOf(t240894.now()); Value q2_102116 = element(t240895, 0.0); Value e_102117 = element(t240895, 1.0); Value y_102118 = element(t240895, 2.0); Value v_102119 = element(t240895, 3.0);
(void)({ const Value t240896 = V5_102086; ({ const Value t240897[] = {element(q2_102116, 0.0), add(element(q2_102116, 1.0), y_102118), element(q2_102116, 2.0), e_102117, v_102119}; invoke(t240896, NM(2), SITE(151726), t240897, uint32_t(5)); }); });
}
for (Walk t240898(listed({listed({a2_102106, ua_102108, Value(1.0)}), listed({b_102107, ub_102109, Value(1.0)}), listed({b_102107, ub_102109, Value(0.0)}), listed({a2_102106, ua_102108, Value(1.0)}), listed({b_102107, ub_102109, Value(0.0)}), listed({a2_102106, ua_102108, Value(0.0)})})); t240898.next();) { const Value t240899 = listOf(t240898.now()); Value q2_102120 = element(t240899, 0.0); Value e_102121 = element(t240899, 1.0); Value v_102122 = element(t240899, 2.0);
(void)({ const Value t240900 = S44_102087; ({ Arr* t240901 = array(6); spread(t240901, q2_102120); t240901->push(e_102121); t240901->push(Value((truthy(v_102122) ? v0_102095 : 0.0))); t240901->push(Value(0.0)); t240901->push((truthy(v_102122) ? Value(low9_102094) : get(c2_102085, NM(369), SITE(151727)))); spread(t240901, lean6_102110); const Value t240901r = invoke(t240900, NM(2), SITE(151728), t240901->a, uint32_t(t240901->n)); keep(t240901); t240901r; }); });
}
double w_102111 = ({ Value t240902 = element(down5_102104, 0.0); Jmin(num(t240902), num(element(down5_102104, 1.0))); });
if ((w_102111 < (-0.04))) {
(void)({ const Value t240903 = self; ({ const Value t240904[] = {V5_102086, element(a2_102106, 0.0), element(a2_102106, 2.0), ua_102108, element(b_102107, 0.0), element(b_102107, 2.0), ub_102109, Value(((num(({ Value t240905 = element(a2_102106, 1.0); add(t240905, element(b_102107, 1.0)); })) / 2.0) + rise_102103)), ({ double t240907 = (num(({ Value t240906 = element(a2_102106, 1.0); add(t240906, element(b_102107, 1.0)); })) / 2.0); add(Value(t240907), get(c2_102085, NM(368), SITE(151729))); }), Value((w_102111 - 0.2)), c2_102085}; invoke(t240903, NM(258), SITE(151730), t240904, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102086, SITE(151731)))) {
{
(void)({ const Value t240911 = ({ const Value t240908 = get(self, NM(522), SITE(151732)); ({ const Value t240909[] = {TX(2617), ({ const Value t240910[] = {V5_102086}; construct(global(NM(205), SITE(151733)), t240910, uint32_t(1)); })}; invoke(t240908, NM(1889), SITE(151734), t240909, uint32_t(2)); }); }); set(i_102083, NM(302), t240911, SITE(151735)); t240911; });
(void)({ const Value t240915 = ({ const Value t240912 = get(self, NM(522), SITE(151736)); ({ const Value t240913[] = {TX(198), ({ const Value t240914[] = {S44_102087}; construct(global(NM(205), SITE(151737)), t240914, uint32_t(1)); })}; invoke(t240912, NM(1889), SITE(151738), t240913, uint32_t(2)); }); }); set(i_102083, NM(234), t240915, SITE(151739)); t240915; });
}
}
return undefined;
}
// f 143631
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102451 = c[0]; Value t241928 = c[1]; if (t241928.undef()) t241928 = TX(120); Value col_102452 = t241928; Value t241929 = c[2]; if (t241929.undef()) t241929 = Value(1.0); Value a2_102453 = t241929; 
if (truthy(({ const Value t241930 = get(self, NM(1264), SITE(152820)); !truthy(t241930) ? t241930 : Value(equal(col_102452, TX(120))); }))) {
(void)({ const Value t241932 = element(({ const Value t241931[] = {d_102451}; call(G.path3_4737, undefined, t241931, uint32_t(1)); }), 0.0); set(self, NM(284), t241932, SITE(152821)); t241932; });
}
(void)({ const Value t241933 = self; ({ const Value t241934[] = {element(({ const Value t241935[] = {d_102451}; call(G.path3_4737, undefined, t241935, uint32_t(1)); }), 0.0), col_102452, a2_102453}; invoke(t241933, NM(3547), SITE(152822), t241934, uint32_t(3)); }); });
return undefined;
}
// zz 145204
double f17381(Value u_102826) { 
return ((-20.0) - (num(u_102826) * 100.0));
}
// stopsFor 145898
Value w17452(const Call& c) { (void)c;     Value level2_103040 = c[0]; 
return Value(less(level2_103040, Value(1.0), 2));
}
// function 145905
Value w17458(const Call& c) { (void)c;     Value q2_103057 = c[0]; 
return Value(less(element(q2_103057, 3.0), Value(0.0), 3));
}
// function 147798
Value w17596(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103950 = c.fn->held_()[0]; const Value H7_103923 = c.fn->held_()[1];   
return ({ const Value t245627[] = {({ Obj* t245628 = object(2); copyInto(t245628, o_103950); t245628->put(NM(370), Value(1.0)); Value{t245628}; }), H7_103923}; call(G.stands2_4899, undefined, t245627, uint32_t(2)); });
}
// function 148648
Value w17667(const Call& c) { (void)c;     Value v_104339 = c[0]; 
return Value((num(v_104339) / 255.0));
}
// of4 149505
Value f17754(Value q2_104900, Value e_104884) { Globals& G = *now_; 
Value f3_104901 = f17751(q2_104900); Value M7_104902 = ({ const Value t248230[] = {get(q2_104900, NM(60), SITE(158282)), get(q2_104900, NM(380), SITE(158283)), get(q2_104900, NM(374), SITE(158284))}; call(G.turnOf3_4755, undefined, t248230, uint32_t(3)); });
return listed({listed({Value(({ double t248235 = ({ double t248234 = ({ Value t248232 = get(q2_104900, NM(7), SITE(158285)); (num(t248232) - ({ Value t248231 = element(M7_104902, 8.0); (num(t248231) * num(get(f3_104901, NM(493), SITE(158286)))); })); }); (t248234 + ({ Value t248233 = element(M7_104902, 4.0); (num(t248233) * num(get(f3_104901, NM(8), SITE(158287)))); })); }); (t248235 - num(element(e_104884, 0.0))); })), Value(({ double t248240 = ({ double t248239 = ({ Value t248237 = get(q2_104900, NM(8), SITE(158288)); (num(t248237) - ({ Value t248236 = element(M7_104902, 9.0); (num(t248236) * num(get(f3_104901, NM(493), SITE(158289)))); })); }); (t248239 + ({ Value t248238 = element(M7_104902, 5.0); (num(t248238) * num(get(f3_104901, NM(8), SITE(158290)))); })); }); (t248240 - num(element(e_104884, 1.0))); })), Value(({ double t248245 = ({ double t248244 = ({ Value t248242 = get(q2_104900, NM(493), SITE(158291)); (num(t248242) - ({ Value t248241 = element(M7_104902, 10.0); (num(t248241) * num(get(f3_104901, NM(493), SITE(158292)))); })); }); (t248244 + ({ Value t248243 = element(M7_104902, 6.0); (num(t248243) * num(get(f3_104901, NM(8), SITE(158293)))); })); }); (t248245 - num(element(e_104884, 2.0))); })), get(f3_104901, NM(7), SITE(158294))}), listed({Value(std::sin(num(get(q2_104900, NM(60), SITE(158295))))), Value((-num(element(M7_104902, 9.0)))), Value((-std::cos(num(get(q2_104900, NM(60), SITE(158296))))))})});
}
// lowest 149922
Value w17805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105180 = c[0]; Value box11_105181 = c[1]; Value k_105182 = c[2]; Value q2_105183 = c[3]; 
Value D11_105184 = ({ const Value t248728[] = {i_105180, get(element(G.ENDS_940, i_105180), NM(1573), SITE(158663))}; call(G.chief_236, undefined, t248728, uint32_t(2)); }); Value f3_105185 = ({ const Value t248729 = get(q2_105183, NM(175), SITE(158664)); truthy(t248729) ? t248729 : Value(function(w17806, "", 0, {}, 2)); }); Value m3_105186 = ({ const Value t248730[] = {i_105180, box11_105181, k_105182}; call(G.aside5_4965, undefined, t248730, uint32_t(3)); });
double y_105187 = (-INFINITY);
for (Walk t248731(({ Arr* t248733 = array(2); t248733->push(listed({get(D11_105184, NM(7), SITE(158665)), get(D11_105184, NM(8), SITE(158666)), get(D11_105184, NM(61), SITE(158667))})); spread(t248733, ({ const Value t248734[] = {i_105180}; call(G.large_227, undefined, t248734, uint32_t(1)); })); Value{t248733}; })); t248731.next();) { const Value t248732 = listOf(t248731.now()); Value cx_105188 = element(t248732, 0.0); Value cy_105189 = element(t248732, 1.0); Value r4_105190 = element(t248732, 2.0);
(void)(y_105187 = ({ double t248740 = y_105187; Jmax(t248740, ({ double t248739 = ((num(r4_105190) - num(cy_105189)) * num(k_105182)); (t248739 - ({ Value t248738 = get(box11_105181, NM(140), SITE(158668)); (num(t248738) * num(({ const Value t248735[] = {Value((0.5 + ({ double t248736 = (((num(cx_105188) - num(r4_105190)) - num(m3_105186)) * num(k_105182)); (t248736 / num(get(box11_105181, NM(4), SITE(158669)))); }))), Value((0.5 + ({ double t248737 = ((num(add(cx_105188, r4_105190)) - num(m3_105186)) * num(k_105182)); (t248737 / num(get(box11_105181, NM(4), SITE(158670)))); })))}; call(f3_105185, undefined, t248735, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105183, NM(461), SITE(158671)))) {
for (Walk t248741(({ const Value t248743[] = {i_105180, get(element(G.ENDS_940, i_105180), NM(1573), SITE(158672))}; call(G.small_231, undefined, t248743, uint32_t(2)); })); t248741.next();) { const Value t248742 = listOf(t248741.now()); Value a2_105191 = element(t248742, 0.0); Value b_105192 = element(t248742, 1.0); Value low9_105193 = element(t248742, 2.0);
(void)(y_105187 = ({ double t248749 = y_105187; Jmax(t248749, ({ double t248748 = ((-num(low9_105193)) * num(k_105182)); (t248748 - ({ Value t248747 = get(box11_105181, NM(140), SITE(158673)); (num(t248747) * num(({ const Value t248744[] = {Value((0.5 + ({ double t248745 = ((num(a2_105191) - num(m3_105186)) * num(k_105182)); (t248745 / num(get(box11_105181, NM(4), SITE(158674)))); }))), Value((0.5 + ({ double t248746 = ((num(b_105192) - num(m3_105186)) * num(k_105182)); (t248746 / num(get(box11_105181, NM(4), SITE(158675)))); })))}; call(f3_105185, undefined, t248744, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105187);
}
// skip 152032
Value w17953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250792 = self; invoke(t250792, NM(2649), SITE(160345), nullptr, uint32_t(0)); });
Value c2_106038 = get(self, NM(1456), SITE(160346));
(void)({ const double t250793 = 1.0; set(c2_106038, NM(1453), Value(t250793), SITE(160347)); t250793; });
(void)({ const double t250794 = 0.36; set(c2_106038, NM(81), Value(t250794), SITE(160348)); t250794; });
(void)({ const double t250795 = 0.0; set(c2_106038, NM(442), Value(t250795), SITE(160349)); t250795; });
(void)({ const Value t250796 = get(self, NM(166), SITE(160350)); set(c2_106038, NM(3733), t250796, SITE(160351)); t250796; });
return undefined;
}
// T6 153374
Value f18033(Value p_106738, double d_106739, Value P15_106728, Value k_106723, Value hx7_106733, double C1_106731, double S110_106732, double hy2_106734) { 
double X_106740 = (({ Value t253130 = element(p_106738, 0.0); (num(t253130) - num(element(element(P15_106728, 0.0), 0.0))); }) * num(k_106723)); double Y_106741 = ((-({ double t253131 = (num(element(p_106738, 1.0)) - d_106739); (t253131 - num(element(element(P15_106728, 0.0), 1.0))); })) * num(k_106723));
return listed({Value((num(add(hx7_106733, Value((X_106740 * C1_106731)))) - (Y_106741 * S110_106732))), Value(((hy2_106734 + (X_106740 * S110_106732)) + (Y_106741 * C1_106731)))});
}
// function 155032
Value w18175(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107622 = c.fn->held_()[0]; const Value x_107580 = c.fn->held_()[1]; const Value plain12_107666 = c.fn->held_()[2]; const Value X_107618 = c.fn->held_()[3]; const Value w_107581 = c.fn->held_()[4]; const Value end2_107585 = c.fn->held_()[5]; const double k_107616 = num(c.fn->held_()[6]); const double m0_107665 = num(c.fn->held_()[7]); const double eye5_107617 = num(c.fn->held_()[8]); const double thin4_107663 = num(c.fn->held_()[9]); const Value smear_107662 = c.fn->held_()[10]; const Value FIN_107584 = c.fn->held_()[11];  Value y_107671 = c[0]; Value l_107672 = c[1]; 
(void)({ const Value t256032 = (truthy(ve_107622) ? ({ const Value t256031[] = {get(get(ve_107622, NM(1195), SITE(165164)), NM(36), SITE(165165)), Value((truthy(l_107672) ? 0.45 : 0.7))}; call(G.css2_2554, undefined, t256031, uint32_t(2)); }) : (truthy(l_107672) ? TX(792) : TX(2925))); set(x_107580, NM(27), t256032, SITE(165166)); t256032; });
if (!truthy(plain12_107666)) {
(void)({ const Value t256033 = x_107580; ({ const Value t256034[] = {Value(Jmax(0.0, f18173(Value((-G.BACK6_5113)), eye5_107617, k_107616))), y_107671, Value(({ double t256035 = Jmin(num(w_107581), f18173(end2_107585, eye5_107617, k_107616)); (t256035 - Jmax(0.0, f18173(Value((-G.BACK6_5113)), eye5_107617, k_107616))); })), Value(1.0)}; invoke(t256033, NM(46), SITE(165167), t256034, uint32_t(4)); }); });
}
if ((((f18173(Value((-7.0)), eye5_107617, k_107616) > 0.0) && !truthy(({ const Value t256042 = ({ Value t256037; t256037 = get(({ const Value t256038 = ve_107622; if (t256038.none()) goto L256036; get(t256038, NM(640), SITE(165168)); }), NM(2019), SITE(165169)); L256036: t256037; }); truthy(t256042) ? t256042 : Value(equal(({ Value t256040; t256040 = get(({ const Value t256041 = ve_107622; if (t256041.none()) goto L256039; get(t256041, NM(640), SITE(165170)); }), NM(2020), SITE(165171)); L256039: t256040; }), Value(0.0))); }))) && !less(({ Value t256044; t256044 = ({ const Value t256046 = ({ const Value t256045 = ve_107622; if (t256045.none()) goto L256043; get(t256045, NM(501), SITE(165172)); }); if (t256046.none()) goto L256043; get(t256046, NM(1385), SITE(165173)); }); L256043: t256044; }), Value(0.15), 1))) {
{
(void)({ const Value t256047 = TX(14098); set(x_107580, NM(27), t256047, SITE(165174)); t256047; });
(void)({ const Value t256048 = x_107580; ({ const Value t256049[] = {Value(f18173(Value((-13.0)), eye5_107617, k_107616)), add(y_107671, Value(1.0)), Value((6.0 * k_107616)), Value(3.0)}; invoke(t256048, NM(46), SITE(165175), t256049, uint32_t(4)); }); });
{ double q2_107673 = 0.0;
for (; (q2_107673 < 4.0); (q2_107673 = (q2_107673 + 1.0))) {
{
(void)({ const Value t256051 = TX(14099); set(x_107580, NM(27), t256051, SITE(165176)); t256051; });
(void)({ const Value t256052 = x_107580; ({ const Value t256053[] = {Value(f18173(Value(((-12.6) + (q2_107673 * 1.5))), eye5_107617, k_107616)), add(y_107671, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_107673) & i32(1.0)))) * k_107616)), Value(1.0)}; invoke(t256052, NM(46), SITE(165177), t256053, uint32_t(4)); }); });
}
} }
}
}
{ double m3_107674 = m0_107665;
for (; ({ double t256055 = m3_107674; (t256055 < ((eye5_107617 + (num(w_107581) / k_107616)) + 5.0)); }); (void)(m3_107674 = (m3_107674 + 5.0))) {
if ((({ double t256056 = m3_107674; (t256056 >= (-G.BACK6_5113)); }) && less(Value(m3_107674), end2_107585, 2))) {
{
bool big4_107675 = (Jmod(m3_107674, 20.0) == 0.0);
(void)({ const Value t256058 = (truthy(ve_107622) ? ({ const Value t256057[] = {get(get(ve_107622, NM(1195), SITE(165178)), NM(36), SITE(165179)), Value((big4_107675 ? 0.9 : 0.4))}; call(G.css2_2554, undefined, t256057, uint32_t(2)); }) : (big4_107675 ? TX(2773) : TX(792))); set(x_107580, NM(27), t256058, SITE(165180)); t256058; });
(void)({ const double t256059 = thin4_107663; set(x_107580, NM(30), Value(t256059), SITE(165181)); t256059; });
if (!truthy(plain12_107666)) {
(void)({ const Value t256060 = x_107580; ({ const Value t256061[] = {Value(({ double t256062 = f18173(Value(m3_107674), eye5_107617, k_107616); (t256062 - (num(smear_107662) / 2.0)); })), add(y_107671, Value(1.0)), add(Value(1.0), smear_107662), Value((big4_107675 ? 7.0 : 4.0))}; invoke(t256060, NM(46), SITE(165182), t256061, uint32_t(4)); }); });
}
(void)({ const double t256063 = 1.0; set(x_107580, NM(30), Value(t256063), SITE(165183)); t256063; });
if (truthy(({ const bool t256065 = (((big4_107675 && (Jmod(m3_107674, 100.0) == 0.0)) && (m3_107674 > 0.0)) && ({ double t256064 = m3_107674; (t256064 < (num(FIN_107584) - 4.0)); })); !t256065 ? Value(t256065) : l_107672; }))) {
{
(void)({ const Value t256067 = ({ const Value t256066[] = {Value(11.0)}; call(G.F_31, undefined, t256066, uint32_t(1)); }); set(x_107580, NM(26), t256067, SITE(165184)); t256067; });
if (truthy(ve_107622)) {
(void)({ const Value t256068 = ve_107622; ({ const Value t256069[] = {x_107580, add(Value(m3_107674), TX(1964)), Value((f18173(Value(m3_107674), eye5_107617, k_107616) + 4.0)), Value((num(y_107671) - 4.0)), get(G.C_30, NM(211), SITE(165185))}; invoke(t256068, NM(39), SITE(165186), t256069, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256070 = get(G.C_30, NM(215), SITE(165187)); set(x_107580, NM(27), t256070, SITE(165188)); t256070; });
(void)({ const Value t256071 = x_107580; ({ const Value t256072[] = {add(Value(m3_107674), TX(1964)), Value((f18173(Value(m3_107674), eye5_107617, k_107616) + 4.0)), Value((num(y_107671) - 4.0))}; invoke(t256071, NM(33), SITE(165189), t256072, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// gate3 155059
Value f18176(Value m3_107676, Value c2_107677, Value name_107678, Value dash_107679, Value X_107618, Value w_107581, Value x_107580, Value sky3_107602, Value ve_107622, double foot8_107664, Value wide4_107588, Value h4_107582, Value lane3_107620, Value f3_107587, Value t_107577, double eye5_107617, double k_107616) { Globals& G = *now_; 
double p_107680 = f18173(m3_107676, eye5_107617, k_107616);
if (((p_107680 < (-60.0)) || less(Value(p_107680), add(w_107581, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t256073 = c2_107677; set(x_107580, NM(289), t256073, SITE(165190)); t256073; });
(void)({ const double t256074 = 1.5; set(x_107580, NM(290), Value(t256074), SITE(165191)); t256074; });
(void)({ const Value t256075 = x_107580; ({ const Value t256076[] = {({ const Value t256077 = dash_107679; truthy(t256077) ? t256077 : Value(array()); })}; invoke(t256075, NM(445), SITE(165192), t256076, uint32_t(1)); }); });
(void)({ const Value t256078 = x_107580; invoke(t256078, NM(119), SITE(165193), nullptr, uint32_t(0)); });
(void)({ const Value t256079 = x_107580; ({ const Value t256080[] = {Value(p_107680), sky3_107602}; invoke(t256079, NM(326), SITE(165194), t256080, uint32_t(2)); }); });
(void)({ const Value t256081 = x_107580; ({ const Value t256082[] = {Value(p_107680), (truthy(ve_107622) ? Value(foot8_107664) : (truthy(wide4_107588) ? Value(Jmin(num(h4_107582), num(add(element(lane3_107620, 1.0), Value(24.0))))) : h4_107582))}; invoke(t256081, NM(276), SITE(165195), t256082, uint32_t(2)); }); });
(void)({ const Value t256083 = x_107580; invoke(t256083, NM(291), SITE(165196), nullptr, uint32_t(0)); });
(void)({ const Value t256084 = x_107580; ({ const Value t256085[] = {Value(array())}; invoke(t256084, NM(445), SITE(165197), t256085, uint32_t(1)); }); });
if (truthy(({ const Value t256088 = ({ const Value t256086 = wide4_107588; !truthy(t256086) ? t256086 : Value((((p_107680 + 5.0) < (num(get(f3_107587, NM(3852), SITE(165198))) - 8.0)) || ((p_107680 + 40.0) > ((num(w_107581) - num(get(f3_107587, NM(1675), SITE(165199)))) + 8.0)))); }); truthy(t256088) ? t256088 : Value(((!truthy(m3_107676) && equal(get(t_107577, NM(1912), SITE(165200)), Value(0.0))) && ({ Value t256087 = get(t_107577, NM(2622), SITE(165201)); !equal(t256087, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t256090 = ({ const Value t256089[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t256089, uint32_t(2)); }); set(x_107580, NM(26), t256090, SITE(165202)); t256090; });
if (truthy(ve_107622)) {
(void)({ const Value t256091 = ve_107622; ({ const Value t256092[] = {x_107580, name_107678, Value((p_107680 + 5.0)), add(sky3_107602, Value(10.0)), get(G.C_30, NM(39), SITE(165203))}; invoke(t256091, NM(39), SITE(165204), t256092, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256093 = get(G.C_30, NM(211), SITE(165205)); set(x_107580, NM(27), t256093, SITE(165206)); t256093; });
(void)({ const Value t256094 = x_107580; ({ const Value t256095[] = {name_107678, Value((p_107680 + 5.0)), add(sky3_107602, Value(10.0))}; invoke(t256094, NM(33), SITE(165207), t256095, uint32_t(3)); }); });
}
}
return undefined;
}
// row5 155602
Value w18212(const Call& c) { (void)c;     Value cars6_107865 = c[0]; Value by3_107866 = c[1]; 
return ({ const Value t256459 = f5388(cars6_107865, by3_107866); ({ const Value t256460[] = {Value(function(w18213, "", 1, {}, 2))}; invoke(t256459, NM(206), SITE(165570), t256460, uint32_t(1)); }); });
}
// function 155911
Value w18261(const Call& c) { (void)c;   Box* id_107924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_107929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_107928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_107941 = c.fn->held_()[3];  Value e_107963 = c[0]; 
if (({ Value t256736 = get(e_107963, NM(2564), SITE(165833)); !equal(t256736, id_107924->v); })) {
return undefined;
}
if ((({ Value t256737 = get(e_107963, NM(2673), SITE(165834)); (num(t256737) - num(last4_107929->v)); }) > 90.0)) {
(void)(vx_107928->v = Value(0.0));
}
(void)({ const Value t256738[] = {Value(true)}; call(end2_107941, undefined, t256738, uint32_t(1)); });
return undefined;
}
// function 156188
Value w18303(const Call& c) { (void)c;   const Value d_108073 = c.fn->held_()[0];  Value p_108075 = c[0]; 
return Value(less(p_108075, d_108073, 3));
}
// ground5 156997
Value w18357(const Call& c) { Globals& G = *now_; (void)c;     Value t257745 = c[0]; if (t257745.undef()) t257745 = Value(object()); const Value t257746 = t257745; needObject(t257746); Value t257747 = get(t257746, NM(754), SITE(166837)); if (t257747.undef()) t257747 = Value(0.0); Value wet7_108264 = t257747; Value t257748 = get(t257746, NM(561), SITE(166838)); if (t257748.undef()) t257748 = Value(0.0); Value snow2_108265 = t257748; Value t257749 = get(t257746, NM(3171), SITE(166839)); if (t257749.undef()) t257749 = Value(0.0); Value ice_108266 = t257749; Value t257750 = get(t257746, NM(3046), SITE(166840)); if (t257750.undef()) t257750 = Value(false); Value easy2_108267 = t257750; 
double k_108268 = ({ double t257755 = ({ double t257753 = (1.0 - (0.3 * num(({ const Value t257751[] = {wet7_108264, Value(0.0), Value(0.35)}; call(G.ease13_5224, undefined, t257751, uint32_t(3)); })))); (t257753 * (1.0 - (0.7 * num(({ const Value t257752[] = {snow2_108265}; call(G.clamp24_5223, undefined, t257752, uint32_t(1)); }))))); }); (t257755 * (1.0 - (0.84 * num(({ const Value t257754[] = {ice_108266}; call(G.clamp24_5223, undefined, t257754, uint32_t(1)); }))))); });
return Value((truthy(easy2_108267) ? (0.5 + (0.5 * k_108268)) : Jmax(0.12, k_108268)));
}
// give 157007
Value w18359(const Call& c) { Globals& G = *now_; (void)c;     Value x_108275 = c[0]; 
return (less(x_108275, Value(G.LINEAR_5233), 0) ? x_108275 : Value(({ double t257761 = G.LINEAR_5233; (t257761 + ({ double t257760 = (1.0 - G.LINEAR_5233); (t257760 * (1.0 - std::exp(({ double t257759 = (-(num(x_108275) - G.LINEAR_5233)); (t257759 / (1.0 - G.LINEAR_5233)); })))); })); })));
}
// start 159141
Value w18552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109085 = c[0]; 
if (((less(get(self, NM(3982), SITE(169561)), Value(0.5), 1) && !truthy(get(p_109085, NM(3996), SITE(169562)))) && less(get(p_109085, NM(4007), SITE(169563)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2366), SITE(169564)), Value(0.5), 1) && less(get(p_109085, NM(4007), SITE(169565)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t260463 = equal(get(p_109085, NM(4007), SITE(169566)), Value(0.0)); !t260463 ? Value(t260463) : lengthOf(get(self, NM(1474), SITE(169567)), SITE(169568)); }))) {
return undefined;
}
if (truthy(({ const Value t260470 = ({ const Value t260467 = ({ const Value t260464 = get(get(self, NM(219), SITE(169569)), NM(1318), SITE(169570)); !truthy(t260464) ? t260464 : Value(!truthy(get(get(self, NM(219), SITE(169571)), NM(2059), SITE(169572)))); }); !truthy(t260467) ? t260467 : Value(!truthy(({ const Value t260465 = G.SAD_5310; ({ const Value t260466[] = {get(get(p_109085, NM(186), SITE(169573)), NM(2328), SITE(169574))}; invoke(t260465, NM(84), SITE(169575), t260466, uint32_t(1)); }); }))); }); !truthy(t260470) ? t260470 : Value(!truthy(({ const Value t260468 = listed({TX(14409), TX(14411)}); ({ const Value t260469[] = {get(get(p_109085, NM(186), SITE(169576)), NM(2328), SITE(169577))}; invoke(t260468, NM(443), SITE(169578), t260469, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t260474 = ({ const Value t260471 = get(get(p_109085, NM(186), SITE(169579)), NM(425), SITE(169580)); !truthy(t260471) ? t260471 : Value(less(get(p_109085, NM(4007), SITE(169581)), Value(3.0), 0)); }); !truthy(t260474) ? t260474 : ({ const Value t260472 = self; ({ const Value t260473[] = {get(p_109085, NM(186), SITE(169582))}; invoke(t260472, NM(4021), SITE(169583), t260473, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t260478 = ({ const Value t260476 = ({ const Value t260475 = get(self, NM(4022), SITE(169584)); truthy(t260475) ? t260475 : Value(array()); }); ({ const Value t260477[] = {Value(function(w18553, "", 1, {self}, 2))}; invoke(t260476, NM(70), SITE(169585), t260477, uint32_t(1)); }); }); set(self, NM(4022), t260478, SITE(169586)); t260478; });
if ((less(get(p_109085, NM(4007), SITE(169587)), Value(2.0), 0) && ({ Value t260480 = lengthOf(get(self, NM(4022), SITE(169588)), SITE(169589)); less(t260480, ({ Value t260479 = listed({Value(9.0), Value(13.0)}); element(t260479, get(p_109085, NM(4007), SITE(169590))); }), 3); }))) {
return undefined;
}
Value many4_109086 = element(({ Value t260481 = G.KIND14_5308; element(t260481, get(get(p_109085, NM(186), SITE(169591)), NM(2328), SITE(169592))); }), 3.0); Value out10_109087 = Value(array()); bool shock_109088 = less(get(p_109085, NM(4007), SITE(169593)), Value(2.0), 1); Value young2_109089 = Value(function(w18554, "young2", 1, {Value(shock_109088), self}, 2)); Value same_109090 = ({ const Value t260484 = ({ const Value t260482 = get(self, NM(1474), SITE(169594)); ({ const Value t260483[] = {Value(function(w18555, "", 1, {many4_109086}, 2))}; invoke(t260482, NM(70), SITE(169595), t260483, uint32_t(1)); }); }); ({ const Value t260485[] = {Value(function(w18556, "", 2, {}, 2))}; invoke(t260484, NM(78), SITE(169596), t260485, uint32_t(1)); }); });
if (truthy(many4_109086)) {
for (Walk t260486(same_109090); t260486.next();) { Value v2_109097 = t260486.now();
{
if (({ Value t260491 = ({ const Value t260487 = G.SAD_5310; ({ const Value t260488[] = {get(v2_109097, NM(2328), SITE(169597))}; invoke(t260487, NM(84), SITE(169598), t260488, uint32_t(1)); }); }); !equal(t260491, ({ const Value t260489 = G.SAD_5310; ({ const Value t260490[] = {get(get(p_109085, NM(186), SITE(169599)), NM(2328), SITE(169600))}; invoke(t260489, NM(84), SITE(169601), t260490, uint32_t(1)); }); })); })) {
(void)({ const Value t260492 = out10_109087; ({ const Value t260493[] = {listed({v2_109097, Value(0.6)})}; invoke(t260492, NM(2), SITE(169602), t260493, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109085, NM(1963), SITE(169603))) && ({ Value t260494 = get(v2_109097, NM(4007), SITE(169604)); less(t260494, get(p_109085, NM(4007), SITE(169605)), 0); }))) {
(void)({ const Value t260495 = out10_109087; ({ const Value t260496[] = {listed({v2_109097, Value((({ Value t260497 = get(v2_109097, NM(2328), SITE(169606)); equal(t260497, get(get(p_109085, NM(186), SITE(169607)), NM(2328), SITE(169608))); }) ? 0.95 : 0.7))})}; invoke(t260495, NM(2), SITE(169609), t260496, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t260499 = ({ Value t260498 = lengthOf(same_109090, SITE(169610)); (num(t260498) - num(lengthOf(out10_109087, SITE(169611)))); }); (t260499 >= (truthy(many4_109086) ? 3.0 : 2.0)); })) {
{
Value v2_109098 = ({ const Value t260500 = same_109090; ({ const Value t260501[] = {Value(function(w18557, "", 1, {out10_109087}, 2))}; invoke(t260500, NM(208), SITE(169612), t260501, uint32_t(1)); }); });
if (({ Value t260502 = get(v2_109098, NM(4007), SITE(169613)); less(t260502, get(p_109085, NM(4007), SITE(169614)), 1); })) {
return undefined;
}
(void)({ const Value t260503 = out10_109087; ({ const Value t260504[] = {listed({v2_109098, Value(0.5)})}; invoke(t260503, NM(2), SITE(169615), t260504, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t260505 = out10_109087; ({ const Value t260506[] = {Value(function(w18559, "", 1, {young2_109089}, 2))}; invoke(t260505, NM(73), SITE(169616), t260506, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t260509 = get(p_109085, NM(1963), SITE(169617)); truthy(t260509) ? t260509 : Value(less(({ const Value t260508 = add(({ const Value t260507 = get(p_109085, NM(1764), SITE(169618)); truthy(t260507) ? t260507 : Value(0.0); }), Value(1.0)); set(p_109085, NM(1764), t260508, SITE(169619)); t260508; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t260510 = add(get(self, NM(174), SITE(169620)), Value(0.7)); set(p_109085, NM(81), t260510, SITE(169621)); t260510; });
(void)({ const Value t260511 = get(self, NM(142), SITE(169622)); ({ const Value t260512[] = {p_109085}; invoke(t260511, NM(2), SITE(169623), t260512, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t260513(out10_109087); t260513.next();) { const Value t260514 = listOf(t260513.now()); Value v2_109102 = element(t260514, 0.0); Value f3_109103 = element(t260514, 1.0);
(void)({ const Value t260515 = self; ({ const Value t260516[] = {v2_109102, f3_109103}; invoke(t260515, NM(1122), SITE(169624), t260516, uint32_t(2)); }); });
}
Value v_109091 = made(SHAPE(2576), {get(get(p_109085, NM(186), SITE(169625)), NM(80), SITE(169626)), get(get(p_109085, NM(186), SITE(169627)), NM(2328), SITE(169628)), get(p_109085, NM(4007), SITE(169629)), many4_109086, get(self, NM(174), SITE(169630)), ({ Value t260519 = get(self, NM(174), SITE(169631)); add(t260519, Value(({ double t260518 = ({ Value t260517 = get(get(p_109085, NM(186), SITE(169632)), NM(85), SITE(169633)); (num(t260517) / num(get(p_109085, NM(1715), SITE(169634)))); }); Jmin(t260518, num(get(p_109085, NM(1123), SITE(169635)))); }))); }), p_109085});
(void)({ const Value t260520 = get(self, NM(1474), SITE(169636)); ({ const Value t260521[] = {v_109091}; invoke(t260520, NM(2), SITE(169637), t260521, uint32_t(1)); }); });
(void)({ const Value t260522 = get(self, NM(4022), SITE(169638)); ({ const Value t260523[] = {get(self, NM(174), SITE(169639))}; invoke(t260522, NM(2), SITE(169640), t260523, uint32_t(1)); }); });
(void)({ Value t260525 = get(self, NM(3979), SITE(169642)); Value t260526 = get(v_109091, NM(80), SITE(169643)); ({ const Value t260524 = get(self, NM(174), SITE(169641)); put(t260525, t260526, t260524); t260524; }); });
if (truthy(get(get(p_109085, NM(186), SITE(169644)), NM(425), SITE(169645)))) {
{
(void)({ const Value t260527 = get(self, NM(3980), SITE(169646)); ({ const Value t260528[] = {get(self, NM(174), SITE(169647))}; invoke(t260527, NM(2), SITE(169648), t260528, uint32_t(1)); }); });
(void)({ Value t260530 = get(self, NM(2238), SITE(169650)); Value t260531 = get(get(p_109085, NM(186), SITE(169651)), NM(1173), SITE(169652)); ({ const Value t260529 = get(self, NM(174), SITE(169649)); put(t260530, t260531, t260529); t260529; }); });
}
}
(void)({ Value t260533; t260533 = ({ const Value t260534 = self; const Value t260535 = get(t260534, NM(2089), SITE(169653)); if (t260535.none()) goto L260532; ({ const Value t260536[] = {made(SHAPE(2577), {get(self, NM(174), SITE(169654)), get(self, NM(617), SITE(169655)), get(v_109091, NM(80), SITE(169656)), get(v_109091, NM(2328), SITE(169657)), get(v_109091, NM(4007), SITE(169658)), get(get(p_109085, NM(186), SITE(169659)), NM(111), SITE(169660)), get(get(p_109085, NM(186), SITE(169661)), NM(110), SITE(169662)), Value(({ Value t260537 = get(v_109091, NM(428), SITE(169663)); (num(t260537) - num(get(v_109091, NM(123), SITE(169664)))); })), get(p_109085, NM(1114), SITE(169665)), get(self, NM(2861), SITE(169666)), get(self, NM(3982), SITE(169667)), get(self, NM(2366), SITE(169668)), get(p_109085, NM(1963), SITE(169669)), get(get(p_109085, NM(186), SITE(169670)), NM(425), SITE(169671)), get(get(p_109085, NM(186), SITE(169672)), NM(1173), SITE(169673)), get(p_109085, NM(971), SITE(169674)), get(p_109085, NM(57), SITE(169675))})}; call(t260535, t260534, t260536, uint32_t(1)); }); }); L260532: t260533; });
(void)({ const Value t260538 = self; ({ const Value t260539[] = {v_109091}; invoke(t260538, NM(2345), SITE(169676), t260539, uint32_t(1)); }); });
return undefined;
}
// function 159155
Value w18558(const Call& c) { (void)c;   const Value v3_109099 = c.fn->held_()[0];  Value o_109100 = c[0]; 
return Value(equal(element(o_109100, 0.0), v3_109099));
}
// function 159889
Value w18913(const Call& c) { (void)c;     Value e_109557 = c[0]; 
return Value((({ Value t263096 = ({ const Value t263093 = e_109557; ({ const Value t263094[] = {TX(492), TX(628)}; invoke(t263093, NM(81), SITE(171187), t263094, uint32_t(2)); }); }); (num(t263096) * num(({ Value t263095 = get(e_109557, NM(576), SITE(171188)); add(t263095, get(e_109557, NM(426), SITE(171189))); }))); }) * 0.4));
}
// function 159892
Value w18915(const Call& c) { (void)c;     Value e_109559 = c[0]; 
return Value(({ double t263112 = ({ double t263111 = ({ Value t263108 = ({ const Value t263104 = e_109559; ({ const Value t263105[] = {TX(2054), TX(3653), TX(628), TX(496)}; invoke(t263104, NM(81), SITE(171194), t263105, uint32_t(4)); }); }); (num(t263108) * num(({ const Value t263106 = e_109559; ({ const Value t263107[] = {Value((-4.0)), Value(2.0)}; invoke(t263106, NM(651), SITE(171195), t263107, uint32_t(2)); }); }))); }); (t263111 * num(({ const Value t263109 = e_109559; ({ const Value t263110[] = {Value(52.0), Value(225.0)}; invoke(t263109, NM(678), SITE(171196), t263110, uint32_t(2)); }); }))); }); (t263112 * (truthy(get(e_109559, NM(1885), SITE(171197))) ? 1.0 : 2.0)); }));
}
// function 159911
Value w18933(const Call& c) { (void)c;     Value e_109577 = c[0]; 
return Value((({ double t263248 = ({ Value t263245 = ({ const Value t263240 = e_109577; ({ const Value t263241[] = {TX(492), TX(2238), TX(646)}; invoke(t263240, NM(81), SITE(171266), t263241, uint32_t(3)); }); }); (num(t263245) * num(({ Value t263244 = ({ const Value t263242 = e_109577; ({ const Value t263243[] = {Value((-4.0)), Value(1.0)}; invoke(t263242, NM(651), SITE(171267), t263243, uint32_t(2)); }); }); add(t263244, Value((0.12 * num(get(e_109577, NM(607), SITE(171268)))))); }))); }); (t263248 * num(add(Value(0.3), ({ const Value t263246 = e_109577; ({ const Value t263247[] = {Value(40.0), Value(220.0)}; invoke(t263246, NM(678), SITE(171269), t263247, uint32_t(2)); }); })))); }) * 1.1));
}
// at 160023
Value w18976(const Call& c) { (void)c;   const Value tags_109629 = c.fn->held_()[0];  Value t_109640 = restArgs(c, 0); 
return Value((truthy(({ const Value t263678 = t_109640; ({ const Value t263679[] = {Value(function(w18977, "", 1, {tags_109629}, 2))}; invoke(t263678, NM(73), SITE(171548), t263679, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160514
Value w19040(const Call& c) { (void)c;     Value a2_109897 = c[0]; Value b_109898 = c[1]; 
return Value(({ Value t264625 = get(b_109898, NM(4085), SITE(172452)); (num(t264625) - num(get(a2_109897, NM(4085), SITE(172453)))); }));
}
// function 160523
Value w19045(const Call& c) { (void)c;     const Value t264640 = listOf(c[0]); Value k_109909 = element(t264640, 0.0); Value L5_109910 = element(t264640, 1.0); Value w_109911 = element(t264640, 2.0); 
return listed({k_109909, add(L5_109910, Value((20.0 * std::log10(num(w_109911)))))});
}
// function 161970
Value w19192(const Call& c) { (void)c;     Value id_110518 = c[0]; 
return ({ const Value t266746 = id_110518; ({ const Value t266747[] = {add(({ const Value t266748 = id_110518; ({ const Value t266749[] = {TX(2883)}; invoke(t266748, NM(230), SITE(174496), t266749, uint32_t(1)); }); }), Value(1.0))}; invoke(t266746, NM(74), SITE(174497), t266747, uint32_t(1)); }); });
}
// setCar 162433
Value w19306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_110807 = c[0]; Value car3_110808 = c[1]; 
if (!equal(i_110807, get(self, NM(495), SITE(175117)))) {
{
(void)({ const Value t267572 = Value(array()); set(self, NM(2057), t267572, SITE(175118)); t267572; });
(void)({ const Value t267573 = Value(array()); set(self, NM(1286), t267573, SITE(175119)); t267573; });
(void)({ const double t267574 = 0.0; set(self, NM(524), Value(t267574), SITE(175120)); t267574; });
(void)({ const Value t267575 = get(self, NM(989), SITE(175121)); invoke(t267575, NM(530), SITE(175122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267576 = i_110807; set(self, NM(495), t267576, SITE(175123)); t267576; });
(void)({ const Value t267577 = car3_110808; set(self, NM(1137), t267577, SITE(175124)); t267577; });
(void)({ const Value t267585 = ({ const Value t267584 = ({ Value t267579; t267579 = ({ const Value t267580 = car3_110808; if (t267580.none()) goto L267578; get(t267580, NM(2087), SITE(175125)); }); L267578: t267579; }); truthy(t267584) ? t267584 : ({ Value t267582; t267582 = ({ const Value t267583 = car3_110808; if (t267583.none()) goto L267581; get(t267583, NM(2050), SITE(175126)); }); L267581: t267582; }); }); set(self, NM(2237), t267585, SITE(175127)); t267585; });
(void)({ const Value t267586 = get(self, NM(2202), SITE(175128)); ({ const Value t267587[] = {i_110807, ({ Obj* t267588 = object(2); copyInto(t267588, car3_110808); t267588->put(NM(1556), null); Value{t267588}; })}; invoke(t267586, NM(2527), SITE(175129), t267587, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175130)))) {
(void)({ const bool t267589 = true; set(get(self, NM(103), SITE(175131)), NM(2569), Value(t267589), SITE(175132)); t267589; });
}
Value d_110809 = get(self, NM(2237), SITE(175133));
if (truthy(d_110809)) {
{
(void)({ const Value t267592 = ({ const Value t267590 = get(d_110809, NM(1), SITE(175134)); ({ const Value t267591[] = {Value(function(w19307, "", 2, {d_110809}, 2))}; invoke(t267590, NM(16), SITE(175135), t267591, uint32_t(1)); }); }); set(self, NM(2002), t267592, SITE(175136)); t267592; });
(void)({ const Value t267597 = listed({Value((num(({ const Value t267593 = global(NM(14), SITE(175137)); ({ Arr* t267594 = array(1); spread(t267594, get(self, NM(2002), SITE(175138))); const Value t267594r = invoke(t267593, NM(130), SITE(175139), t267594->a, uint32_t(t267594->n)); keep(t267594); t267594r; }); })) * 1.12)), Value((num(({ const Value t267595 = global(NM(14), SITE(175140)); ({ Arr* t267596 = array(1); spread(t267596, get(d_110809, NM(1), SITE(175141))); const Value t267596r = invoke(t267595, NM(130), SITE(175142), t267596->a, uint32_t(t267596->n)); keep(t267596); t267596r; }); })) * 1.12))}); set(self, NM(13), t267597, SITE(175143)); t267597; });
}
}
return undefined;
}
// marks 164296
Value w19479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_111850 = c[0]; Value k_111851 = c[1]; 
Value K2_111852 = get(self, NM(1195), SITE(177563));
if ((!truthy(({ Value t270427; t270427 = ({ const Value t270428 = K2_111852; if (t270428.none()) goto L270426; get(t270428, NM(175), SITE(177564)); }); L270426: t270427; })) || less(get(get(K2_111852, NM(501), SITE(177565)), NM(1385), SITE(177566)), Value(0.5), 1))) {
return undefined;
}
const Value t270429 = K2_111852; needObject(t270429); Value c2_111853 = get(t270429, NM(186), SITE(177567)); Value box11_111854 = get(t270429, NM(476), SITE(177568)); Value right2_111855 = get(t270429, NM(595), SITE(177569)); Value s2_111856 = get(t270429, NM(103), SITE(177570)); Value L5_111857 = get(t270429, NM(207), SITE(177571)); Value S44_111858 = get(t270429, NM(1902), SITE(177572)); double y02_111859 = (num(element(get(K2_111852, NM(175), SITE(177573)), 0.0)) - 3.0); Value y12_111860 = element(get(K2_111852, NM(175), SITE(177574)), 1.0); Value near15_111862 = ({ const Value t270430 = get(self, NM(450), SITE(177575)); !t270430.none() ? t270430 : Value((y02_111859 + 60.0)); }); Value far8_111863 = ({ const Value t270431 = get(self, NM(57), SITE(177576)); !t270431.none() ? t270431 : Value((y02_111859 + 14.0)); }); double edge7_111864 = Jmin(num(y12_111860), num(add(near15_111862, Value(((3.25 * (num(near15_111862) - num(far8_111863))) / 3.7))))); Value pale2_111865 = (equal(get(S44_111858, NM(93), SITE(177577)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_111866 = Value(function(w19481, "ink2", 1, {L5_111857, K2_111852}, 2)); Value flat12_111867 = Value(function(w19482, "flat12", 1, {self}, 2));
(void)({ const Value t270432 = c2_111853; invoke(t270432, NM(35), SITE(177578), nullptr, uint32_t(0)); });
(void)({ const Value t270433 = c2_111853; const Value t270435 = get(t270433, NM(30), SITE(177579)); const double t270436 = (num(t270435) * 0.86); set(t270433, NM(30), Value(t270436), SITE(177580)); t270436; });
if ((!equal(get(S44_111858, NM(749), SITE(177581)), TX(913)) && !equal(get(S44_111858, NM(749), SITE(177582)), TX(2604)))) {
{
if (f19483(Value((-0.4)), Value(0.1), box11_111854, right2_111855, K2_111852, s2_111856, k_111851)) {
{
(void)({ const Value t270438 = ({ const Value t270437[] = {pale2_111865}; call(flat12_111867, undefined, t270437, uint32_t(1)); }); set(c2_111853, NM(27), t270438, SITE(177583)); t270438; });
(void)({ const Value t270439 = c2_111853; ({ const Value t270440[] = {f19480(Value((-0.09)), box11_111854, K2_111852, s2_111856, k_111851), Value(y02_111859), Value(Jmax(2.0, (0.18 * num(k_111851)))), Value((edge7_111864 - y02_111859))}; invoke(t270439, NM(46), SITE(177584), t270440, uint32_t(4)); }); });
(void)({ const Value t270441 = c2_111853; const Value t270443 = get(t270441, NM(30), SITE(177585)); const double t270444 = (num(t270443) * 0.8); set(t270441, NM(30), Value(t270444), SITE(177586)); t270444; });
(void)({ const Value t270445 = c2_111853; ({ const Value t270446[] = {f19480(Value((-0.33)), box11_111854, K2_111852, s2_111856, k_111851), Value(y02_111859), Value(Jmax(1.0, (0.06 * num(k_111851)))), Value((edge7_111864 - y02_111859))}; invoke(t270445, NM(46), SITE(177587), t270446, uint32_t(4)); }); });
(void)({ const Value t270447 = c2_111853; const Value t270449 = get(t270447, NM(30), SITE(177588)); const double t270450 = (num(t270449) / 0.8); set(t270447, NM(30), Value(t270450), SITE(177589)); t270450; });
}
}
if (f19483(finish2_111850, add(finish2_111850, Value(1.7)), box11_111854, right2_111855, K2_111852, s2_111856, k_111851)) {
{ double i_111878 = 0.0;
for (; (i_111878 < 16.0); (i_111878 = (i_111878 + 1.0))) {
for (Walk t270452(listed({Value(0.0), Value(1.0)})); t270452.next();) { Value j_111879 = t270452.now();
{
double a2_111880 = (y02_111859 + (((edge7_111864 - y02_111859) * i_111878) / 16.0));
(void)({ const Value t270454 = ({ const Value t270453[] = {(truthy(double(i32(num(add(Value(i_111878), j_111879))) & i32(1.0))) ? pale2_111865 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_111867, undefined, t270453, uint32_t(1)); }); set(c2_111853, NM(27), t270454, SITE(177590)); t270454; });
(void)({ const Value t270455 = c2_111853; ({ const Value t270456[] = {f19480(add(finish2_111850, Value((num(j_111879) * 0.8))), box11_111854, K2_111852, s2_111856, k_111851), Value(a2_111880), Value(((0.8 * num(k_111851)) + 0.5)), Value((((edge7_111864 - y02_111859) / 16.0) + 0.5))}; invoke(t270455, NM(46), SITE(177591), t270456, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t270457 = c2_111853; invoke(t270457, NM(40), SITE(177592), nullptr, uint32_t(0)); });
if (less(get(c2_111853, NM(30), SITE(177593)), Value(0.98), 1)) {
{
double m4_111882 = (num(k_111851) * 0.62);
for (Walk t270458(({ const Value t270459 = get(self, NM(220), SITE(177594)); truthy(t270459) ? t270459 : Value(array()); })); t270458.next();) { Value f3_111884 = t270458.now();
{
if (!({ double t270460 = (num(element(element(get(f3_111884, NM(124), SITE(177595)), 0.0), 0.0)) - 1.0); f19483(Value(t270460), add(element(element(get(f3_111884, NM(124), SITE(177596)), 2.0), 0.0), Value(1.0)), box11_111854, right2_111855, K2_111852, s2_111856, k_111851); })) {
continue;
}
Value base11_111885 = ({ const Value t270461[] = {f19484(((-7.15) - num(element(get(f3_111884, NM(127), SITE(177597)), 1.0))), far8_111863, y02_111859, near15_111862), Value(y02_111859), y12_111860}; call(G.clamp4_264, undefined, t270461, uint32_t(3)); });
(void)({ const Value t270464 = ({ const Value t270462 = self; ({ const Value t270463[] = {get(f3_111884, NM(186), SITE(177598)), get(f3_111884, NM(152), SITE(177599)), get(f3_111884, NM(174), SITE(177600))}; invoke(t270462, NM(372), SITE(177601), t270463, uint32_t(3)); }); }); set(c2_111853, NM(27), t270464, SITE(177602)); t270464; });
(void)({ const Value t270465 = c2_111853; invoke(t270465, NM(119), SITE(177603), nullptr, uint32_t(0)); });
if (truthy(get(f3_111884, NM(171), SITE(177604)))) {
{
double r4_111886 = (({ Value t270466 = element(element(get(f3_111884, NM(124), SITE(177605)), 1.0), 0.0); (num(t270466) - num(element(element(get(f3_111884, NM(124), SITE(177606)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270467 = c2_111853; ({ const Value t270468[] = {f19480(add(element(element(get(f3_111884, NM(124), SITE(177607)), 0.0), 0.0), Value(r4_111886)), box11_111854, K2_111852, s2_111856, k_111851), Value(({ double t270470 = (num(base11_111885) - (num(add(element(element(get(f3_111884, NM(124), SITE(177608)), 0.0), 1.0), Value(r4_111886))) * m4_111882)); (t270470 + ((({ Value t270469 = element(get(f3_111884, NM(127), SITE(177609)), 1.0); (num(t270469) - num(get(f3_111884, NM(550), SITE(177610)))); }) * m4_111882) * 0.25)); })), Value(Jmax(0.3, (r4_111886 * m4_111882))), Value(0.0), Value(G.TAU67_5413)}; invoke(t270467, NM(275), SITE(177611), t270468, uint32_t(5)); }); });
(void)({ const Value t270471 = c2_111853; invoke(t270471, NM(204), SITE(177612), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t270472 = get(f3_111884, NM(124), SITE(177613)); ({ const Value t270473[] = {Value(function(w19485, "", 2, {base11_111885, Value(m4_111882), f3_111884, c2_111853, box11_111854, K2_111852, s2_111856, k_111851}, 2))}; invoke(t270472, NM(21), SITE(177614), t270473, uint32_t(1)); }); });
(void)({ const Value t270474 = c2_111853; invoke(t270474, NM(204), SITE(177615), nullptr, uint32_t(0)); });
}
}
if (({ double t270475 = (G.TREE4_5423 - 1.0); f19483(Value(t270475), Value((G.TREE4_5423 + 1.0)), box11_111854, right2_111855, K2_111852, s2_111856, k_111851); })) {
(void)({ const Value t270476 = self; ({ const Value t270477[] = {f19480(Value(G.TREE4_5423), box11_111854, K2_111852, s2_111856, k_111851), f19484((-1.85), far8_111863, y02_111859, near15_111862), Value((num(k_111851) * 0.8)), ink2_111866, S44_111858}; invoke(t270476, NM(4174), SITE(177616), t270477, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t270479 = get(S44_111858, NM(565), SITE(177617)); truthy(t270479) ? t270479 : Value(!({ double t270478 = (num(finish2_111850) - 6.0); f19483(Value(t270478), add(finish2_111850, Value(6.0)), box11_111854, right2_111855, K2_111852, s2_111856, k_111851); })); }))) {
return undefined;
}
double foot8_111869 = y02_111859; double m3_111870 = (num(k_111851) * 0.6);
if (truthy(get(S44_111858, NM(1512), SITE(177618)))) {
{
Value bam_111900 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_111901 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t270480(listed({Value(0.0), Value(0.13)})); t270480.next();) { Value e_111902 = t270480.now();
(void)({ Value t270482 = listed({listed({Value((num(e_111902) - 0.05)), Value(0.0)}), listed({add(e_111902, Value(0.05)), Value(0.0)}), listed({add(e_111902, Value(0.09)), Value(5.3)}), listed({e_111902, Value(5.3)})}); f19487(t270482, ({ const Value t270481[] = {bam_111900, Value((truthy(e_111902) ? 0.84 : 1.0))}; call(G.dim14_5422, undefined, t270481, uint32_t(2)); }), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
}
(void)({ Value t270483 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19487(t270483, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
(void)({ Value t270484 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19487(t270484, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
{ double i_111903 = 0.0;
for (; (i_111903 < 26.0); (i_111903 = (i_111903 + 1.0))) {
{
const Value t270487 = listOf(({ double t270486 = (0.06 + (0.1 * std::sin((i_111903 * 1.1)))); f19486(Value(t270486), Value((0.5 + (i_111903 * 0.16))), finish2_111850, m3_111870, foot8_111869, box11_111854, K2_111852, s2_111856, k_111851); })); Value x_111904 = element(t270487, 0.0); Value y_111905 = element(t270487, 1.0);
(void)({ const Value t270488 = f19481(element(gold2_111901, (truthy(Jmod(i_111903, 4.0)) ? 0.0 : 1.0)), L5_111857, K2_111852); set(c2_111853, NM(27), t270488, SITE(177619)); t270488; });
(void)({ const Value t270489 = c2_111853; invoke(t270489, NM(119), SITE(177620), nullptr, uint32_t(0)); });
(void)({ const Value t270490 = c2_111853; ({ const Value t270491[] = {x_111904, y_111905, Value(Jmax(1.0, (0.1 * m3_111870))), Value(0.0), Value(G.TAU67_5413)}; invoke(t270490, NM(275), SITE(177621), t270491, uint32_t(5)); }); });
(void)({ const Value t270492 = c2_111853; invoke(t270492, NM(204), SITE(177622), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_111906 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19487(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_111906, ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851);
(void)({ Value t270494 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19487(t270494, ({ const Value t270493[] = {steel_111906, Value(0.8)}; call(G.dim14_5422, undefined, t270493, uint32_t(2)); }), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
(void)({ Value t270495 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19487(t270495, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
{ double j_111907 = 0.0;
for (; (j_111907 < 3.0); (j_111907 = (j_111907 + 1.0))) {
(void)({ Value t270497 = listed({listed({Value(((-0.34) + (double(i32(j_111907) & i32(1.0)) * 0.34))), Value((5.9 + (j_111907 * 0.43)))}), listed({Value((double(i32(j_111907) & i32(1.0)) * 0.34)), Value((5.9 + (j_111907 * 0.43)))}), listed({Value((double(i32(j_111907) & i32(1.0)) * 0.34)), Value((6.33 + (j_111907 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_111907) & i32(1.0)) * 0.34))), Value((6.33 + (j_111907 * 0.43)))})}); f19487(t270497, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_111866, c2_111853, L5_111857, K2_111852, finish2_111850, m3_111870, foot8_111869, box11_111854, s2_111856, k_111851); });
} }
}
}
return undefined;
}
// function 164342
Value w19488(const Call& c) { (void)c;   const Value c2_111853 = c.fn->held_()[0]; const Value finish2_111850 = c.fn->held_()[1]; const double m3_111870 = num(c.fn->held_()[2]); const double foot8_111869 = num(c.fn->held_()[3]); const Value box11_111854 = c.fn->held_()[4]; const Value K2_111852 = c.fn->held_()[5]; const Value s2_111856 = c.fn->held_()[6]; const Value k_111851 = c.fn->held_()[7];  const Value t270521 = listOf(c[0]); Value a2_111897 = element(t270521, 0.0); Value b_111898 = element(t270521, 1.0); Value i_111899 = c[1]; 
return (truthy(i_111899) ? ({ const Value t270522 = c2_111853; ({ Arr* t270523 = array(1); spread(t270523, f19486(a2_111897, b_111898, finish2_111850, m3_111870, foot8_111869, box11_111854, K2_111852, s2_111856, k_111851)); const Value t270523r = invoke(t270522, NM(276), SITE(177637), t270523->a, uint32_t(t270523->n)); keep(t270523); t270523r; }); }) : ({ const Value t270524 = c2_111853; ({ Arr* t270525 = array(1); spread(t270525, f19486(a2_111897, b_111898, finish2_111850, m3_111870, foot8_111869, box11_111854, K2_111852, s2_111856, k_111851)); const Value t270525r = invoke(t270524, NM(326), SITE(177638), t270525->a, uint32_t(t270525->n)); keep(t270525); t270525r; }); }));
}
// clamp29 165262
Value w19566(const Call& c) { (void)c;     Value x_112221 = c[0]; Value t271222 = c[1]; if (t271222.undef()) t271222 = Value(0.0); Value a2_112222 = t271222; Value t271223 = c[2]; if (t271223.undef()) t271223 = Value(1.0); Value b_112223 = t271223; 
return (less(x_112221, a2_112222, 0) ? a2_112222 : (less(x_112221, b_112223, 1) ? b_112223 : x_112221));
}
// helps 165593
Value w19584(const Call& c) { (void)c;     Value r4_112329 = c[0]; 
return Value((!!truthy(r4_112329) && equal(get(r4_112329, NM(473), SITE(178808)), Value(0.0))));
}
// constructor 165872
Value w19606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272045 = self; invoke(t272045, NM(1390), SITE(179150), nullptr, uint32_t(0)); });
return self;
}
// knock 166162
Value w19632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_112549 = c[0]; Value side8_112550 = c[1]; 
Value k_112551 = ({ const Value t272327[] = {hard_112549}; call(G.clamp31_5505, undefined, t272327, uint32_t(1)); }); Value t_112552 = get(self, NM(3843), SITE(179421));
(void)({ const Value t272328 = get(t_112552, NM(3849), SITE(179422)); ({ const Value t272329[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ double t272330 = (num(side8_112550) * (truthy(get(t_112552, NM(2629), SITE(179423))) ? (-1.0) : 1.0)); (t272330 * (3.0 + (8.0 * num(k_112551)))); }))})}; invoke(t272328, NM(2528), SITE(179424), t272329, uint32_t(2)); }); });
(void)({ const Value t272331 = get(t_112552, NM(1452), SITE(179425)); ({ const Value t272332[] = {Value((1.0 + (2.0 * num(k_112551))))}; invoke(t272331, NM(1070), SITE(179426), t272332, uint32_t(1)); }); });
if (truthy(get(t_112552, NM(2186), SITE(179427)))) {
(void)({ const double t272333 = Jmax(0.3, num(k_112551)); set(get(t_112552, NM(2186), SITE(179428)), NM(1851), Value(t272333), SITE(179429)); t272333; });
}
return undefined;
}
// flat12 167638
Value w19762(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113094 = c.fn->held_()[0]; const Value box11_113110 = c.fn->held_()[1]; const Value st6_113109 = c.fn->held_()[2];   
return f2261(x_113094, box11_113110, get(self, NM(500), SITE(182939)), st6_113109);
}
// function 167732
Value w19774(const Call& c) { (void)c;     Value q2_113241 = c[0]; Value i2_113242 = c[1]; 
return Value((less(i2_113242, Value(0.0), 1) && !truthy(element(q2_113241, 0.0))));
}
// function 167823
Value w19786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113094 = c.fn->held_()[0]; const Value seen4_113150 = c.fn->held_()[1]; const Value L0_113149 = c.fn->held_()[2]; const Value l_113120 = c.fn->held_()[3]; const double y_113116 = num(c.fn->held_()[4]); const double e_113121 = num(c.fn->held_()[5]); const Value t_113093 = c.fn->held_()[6];   
(void)({ double t275425 = (num((truthy(seen4_113150) ? L0_113149 : l_113120)) - 12.0); f7(x_113094, t275425, (y_113116 - (truthy(get(self, NM(2529), SITE(182996))) ? 46.0 : 18.0)), Value((e_113121 + 12.0)), Value((y_113116 + 26.0)), MISSING); });
if (!truthy(seen4_113150)) {
return ({ double t275428 = Jround(({ double t275427 = std::fabs(num(({ const Value t275426 = get(t_113093, NM(1991), SITE(182997)); truthy(t275426) ? t275426 : Value(0.0); }))); (t275427 * num(get(G.U_21, NM(152), SITE(182998)))); })); f6(x_113094, t_113093, t275428, get(G.U_21, NM(126), SITE(182999)), l_113120, (y_113116 + 16.0), undefined, MISSING); });
}
Value X_113275 = add(({ const Value t275429 = get(self, NM(1595), SITE(183000)); ({ const Value t275430[] = {l_113120, Value((y_113116 - 50.0)), Value(e_113121), Value((y_113116 - 15.0))}; invoke(t275429, NM(735), SITE(183001), t275430, uint32_t(4)); }); }), Value(8.0)); Value P15_113276 = get(self, NM(535), SITE(183002));
if (truthy(({ const bool t275437 = ((num(add(X_113275, Value(G.BIG_65))) - 4.0) > e_113121); t275437 ? Value(t275437) : ({ const Value t275436 = ({ const Value t275434 = ({ const Value t275432 = P15_113276; !truthy(t275432) ? t275432 : Value(({ Value t275431 = get(P15_113276, NM(7), SITE(183003)); less(t275431, add(X_113275, Value(G.BIG_65)), 0); })); }); !truthy(t275434) ? t275434 : Value(less(({ Value t275433 = get(P15_113276, NM(7), SITE(183004)); add(t275433, get(P15_113276, NM(4), SITE(183005))); }), X_113275, 1)); }); !truthy(t275436) ? t275436 : Value(less(({ Value t275435 = get(P15_113276, NM(8), SITE(183006)); add(t275435, get(P15_113276, NM(140), SITE(183007))); }), Value((y_113116 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t275438 = (num(X_113275) - 10.0); f7(x_113094, t275438, (y_113116 - 52.0), add(add(X_113275, Value(G.BIG_65)), Value(6.0)), Value((y_113116 - 10.0)), MISSING); });
(void)({ double t275441 = Jround(({ double t275440 = std::fabs(num(({ const Value t275439 = get(t_113093, NM(1991), SITE(183008)); truthy(t275439) ? t275439 : Value(0.0); }))); (t275440 * num(get(G.U_21, NM(152), SITE(183009)))); })); f6(x_113094, t_113093, t275441, get(G.U_21, NM(126), SITE(183010)), X_113275, (y_113116 - 20.0), undefined, MISSING); });
return undefined;
}
// menu 169192
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113866 = c[0]; Value dt_113867 = c[1]; Value first4_113868 = c[2]; 
Value x_113870 = ({ const Value t276857 = element(get(p_113866, NM(4273), SITE(184235)), 0.0); !t276857.none() ? t276857 : Value(0.0); }); Value y_113871 = ({ const Value t276858 = element(get(p_113866, NM(4273), SITE(184236)), 1.0); !t276858.none() ? t276858 : Value(0.0); }); Value dir_113872 = ((f19935(Value(12.0), p_113866) || less(y_113871, Value((-0.6)), 0)) ? TX(286) : ((f19935(Value(13.0), p_113866) || less(y_113871, Value(0.6), 1)) ? TX(3002) : ((f19935(Value(14.0), p_113866) || less(x_113870, Value((-0.6)), 0)) ? TX(13) : ((f19935(Value(15.0), p_113866) || less(x_113870, Value(0.6), 1)) ? TX(9) : null)))); Value m3_113873 = ({ const Value t276859 = get(self, NM(302), SITE(184237)); truthy(t276859) ? t276859 : Value(object()); }); Value n3_113874 = made(SHAPE(2774), {Value(f19935(({ const Value t276860 = self; invoke(t276860, NM(2161), SITE(184238), nullptr, uint32_t(0)); }), p_113866)), Value(f19935(({ const Value t276861 = self; invoke(t276861, NM(1283), SITE(184239), nullptr, uint32_t(0)); }), p_113866)), Value(f19935(Value(4.0), p_113866)), Value(f19935(Value(5.0), p_113866)), Value((f19935(Value(9.0), p_113866) || f19935(Value(8.0), p_113866))), dir_113872});
if (truthy(first4_113868)) {
{
(void)({ const Value t276862 = made(SHAPE(2774), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_113872}); set(self, NM(302), t276862, SITE(184240)); t276862; });
(void)({ const double t276863 = 0.38; set(self, NM(4266), Value(t276863), SITE(184241)); t276863; });
return undefined;
}
}
if (truthy(({ const Value t276864 = dir_113872; !truthy(t276864) ? t276864 : Value(!equal(dir_113872, get(m3_113873, NM(370), SITE(184242)))); }))) {
{
(void)({ const Value t276865 = get(self, NM(140), SITE(184243)); ({ const Value t276866[] = {dir_113872}; invoke(t276865, NM(4279), SITE(184244), t276866, uint32_t(1)); }); });
(void)({ const double t276867 = 0.38; set(self, NM(4266), Value(t276867), SITE(184245)); t276867; });
}
} else {
if (truthy(({ const Value t276872 = dir_113872; !truthy(t276872) ? t276872 : Value((({ const Value t276868 = self; const Value t276870 = get(t276868, NM(4266), SITE(184246)); const double t276871 = (num(t276870) - num(dt_113867)); set(t276868, NM(4266), Value(t276871), SITE(184247)); t276871; }) < 0.0)); }))) {
{
(void)({ const Value t276873 = get(self, NM(140), SITE(184248)); ({ const Value t276874[] = {dir_113872}; invoke(t276873, NM(4279), SITE(184249), t276874, uint32_t(1)); }); });
(void)({ const double t276875 = 0.09; set(self, NM(4266), Value(t276875), SITE(184250)); t276875; });
}
}
}
if (truthy(({ const Value t276876 = get(n3_113874, NM(2161), SITE(184251)); !truthy(t276876) ? t276876 : Value(!truthy(get(m3_113873, NM(2161), SITE(184252)))); }))) {
(void)({ const Value t276877 = get(self, NM(140), SITE(184253)); invoke(t276877, NM(2341), SITE(184254), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276878 = get(n3_113874, NM(1283), SITE(184255)); !truthy(t276878) ? t276878 : Value(!truthy(get(m3_113873, NM(1283), SITE(184256)))); }))) {
(void)({ const Value t276879 = get(self, NM(140), SITE(184257)); invoke(t276879, NM(158), SITE(184258), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276880 = get(n3_113874, NM(117), SITE(184259)); !truthy(t276880) ? t276880 : Value(!truthy(get(m3_113873, NM(117), SITE(184260)))); }))) {
(void)({ const Value t276881 = get(self, NM(140), SITE(184261)); ({ const Value t276882[] = {Value((-1.0))}; invoke(t276881, NM(2125), SITE(184262), t276882, uint32_t(1)); }); });
}
if (truthy(({ const Value t276883 = get(n3_113874, NM(61), SITE(184263)); !truthy(t276883) ? t276883 : Value(!truthy(get(m3_113873, NM(61), SITE(184264)))); }))) {
(void)({ const Value t276884 = get(self, NM(140), SITE(184265)); ({ const Value t276885[] = {Value(1.0)}; invoke(t276884, NM(2125), SITE(184266), t276885, uint32_t(1)); }); });
}
if (truthy(({ const Value t276886 = get(n3_113874, NM(76), SITE(184267)); !truthy(t276886) ? t276886 : Value(!truthy(get(m3_113873, NM(76), SITE(184268)))); }))) {
(void)({ const Value t276887 = get(self, NM(140), SITE(184269)); invoke(t276887, NM(1139), SITE(184270), nullptr, uint32_t(0)); });
}
Value s2_113875 = ({ const Value t276888 = element(get(p_113866, NM(4273), SITE(184271)), 3.0); !t276888.none() ? t276888 : Value(0.0); });
if ((std::fabs(num(s2_113875)) > 0.2)) {
(void)({ Value t276890; t276890 = ({ const Value t276891 = get(self, NM(140), SITE(184272)); const Value t276892 = get(t276891, NM(4280), SITE(184273)); if (t276892.none()) goto L276889; ({ const Value t276893[] = {Value((((num(s2_113875) * std::fabs(num(s2_113875))) * num(dt_113867)) * 1100.0))}; call(t276892, t276891, t276893, uint32_t(1)); }); }); L276889: t276890; });
}
(void)({ const Value t276894 = n3_113874; set(self, NM(302), t276894, SITE(184274)); t276894; });
return undefined;
}
// met 170201
Value w20007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114201 = c[0]; Value b_114202 = c[1]; Value u_114203 = c[2]; Value side8_114204 = c[3]; Value fresh5_114205 = c[4]; 
({ const Value t278013 = self; const Value t278015 = get(t278013, NM(3185), SITE(185458)); const double t278016 = (num(t278015) + 1.0); set(t278013, NM(3185), Value(t278016), SITE(185459)); t278016; });
if ((!truthy(side8_114204) && !(less(get(a2_114201, NM(502), SITE(185460)), Value(0.0), 1) || less(get(b_114202, NM(502), SITE(185461)), Value(0.0), 1)))) {
{
Value q2_114210 = (({ Value t278017 = get(a2_114201, NM(103), SITE(185462)); less(t278017, get(b_114202, NM(103), SITE(185463)), 0); }) ? a2_114201 : b_114202); Value f3_114211 = (equal(q2_114210, a2_114201) ? b_114202 : a2_114201); Value z_114212 = get(self, NM(148), SITE(185464));
if (truthy(({ const Value t278018 = get(q2_114210, NM(3909), SITE(185465)); !truthy(t278018) ? t278018 : Value(!truthy(get(q2_114210, NM(143), SITE(185466)))); }))) {
{
if (!truthy(get(f3_114211, NM(3909), SITE(185467)))) {
({ const Value t278019 = z_114212; const Value t278021 = get(t278019, NM(695), SITE(185468)); const double t278022 = (num(t278021) + 1.0); set(t278019, NM(695), Value(t278022), SITE(185469)); t278022; });
} else {
if (truthy(get(f3_114211, NM(1062), SITE(185470)))) {
{
if (((std::fabs(({ Value t278023 = get(f3_114211, NM(8), SITE(185471)); (num(t278023) - num(get(self, NM(1164), SITE(185472)))); })) > 0.9) || (std::fabs(num(get(f3_114211, NM(850), SITE(185473)))) > 0.9))) {
({ const Value t278024 = z_114212; const Value t278026 = get(t278024, NM(485), SITE(185474)); const double t278027 = (num(t278026) + 1.0); set(t278024, NM(485), Value(t278027), SITE(185475)); t278027; });
} else {
{
({ const Value t278028 = z_114212; const Value t278030 = get(t278028, NM(2666), SITE(185476)); const double t278031 = (num(t278030) + 1.0); set(t278028, NM(2666), Value(t278031), SITE(185477)); t278031; });
if (less(u_114203, Value(1.5), 1)) {
({ const Value t278032 = z_114212; const Value t278034 = get(t278032, NM(203), SITE(185478)); const double t278035 = (num(t278034) + 1.0); set(t278032, NM(203), Value(t278035), SITE(185479)); t278035; });
}
}
}
}
} else {
if (truthy(get(q2_114210, NM(1062), SITE(185480)))) {
({ const Value t278036 = z_114212; const Value t278038 = get(t278036, NM(4293), SITE(185481)); const double t278039 = (num(t278038) + 1.0); set(t278036, NM(4293), Value(t278039), SITE(185482)); t278039; });
} else {
({ const Value t278040 = z_114212; const Value t278042 = get(t278040, NM(2196), SITE(185483)); const double t278043 = (num(t278042) + 1.0); set(t278040, NM(2196), Value(t278043), SITE(185484)); t278043; });
}
}
}
}
}
}
}
Value m3_114206 = (truthy(get(a2_114201, NM(1062), SITE(185486))) ? a2_114201 : (truthy(get(b_114202, NM(1062), SITE(185485))) ? b_114202 : null));
Value all6_114207 = ({ Value t278044 = get(a2_114201, NM(2010), SITE(185487)); add(t278044, get(b_114202, NM(2010), SITE(185488))); });
if (!truthy(get(b_114202, NM(3909), SITE(185489)))) {
(void)({ const Value t278045 = b_114202; const Value t278047 = get(t278045, NM(3786), SITE(185490)); const Value t278048 = add(t278047, Value((2.0 * Jpow(((num(u_114203) * num(get(a2_114201, NM(2010), SITE(185491)))) / num(all6_114207)), 2.0)))); set(t278045, NM(3786), t278048, SITE(185492)); t278048; });
}
if (!truthy(get(a2_114201, NM(3909), SITE(185493)))) {
(void)({ const Value t278049 = a2_114201; const Value t278051 = get(t278049, NM(3786), SITE(185494)); const Value t278052 = add(t278051, Value((2.0 * Jpow(((num(u_114203) * num(get(b_114202, NM(2010), SITE(185495)))) / num(all6_114207)), 2.0)))); set(t278049, NM(3786), t278052, SITE(185496)); t278052; });
}
if (truthy(get(a2_114201, NM(3909), SITE(185497)))) {
(void)({ const Value t278053 = u_114203; set(a2_114201, NM(1286), t278053, SITE(185498)); t278053; });
}
if (truthy(get(b_114202, NM(3909), SITE(185499)))) {
(void)({ const Value t278054 = u_114203; set(b_114202, NM(1286), t278054, SITE(185500)); t278054; });
}
if (!truthy(m3_114206)) {
return undefined;
}
Value o_114208 = (equal(m3_114206, a2_114201) ? b_114202 : a2_114201); Value h4_114209 = get(self, NM(1070), SITE(185501));
if (truthy(fresh5_114205)) {
({ const Value t278055 = h4_114209; const Value t278057 = get(t278055, NM(126), SITE(185502)); const double t278058 = (num(t278057) + 1.0); set(t278055, NM(126), Value(t278058), SITE(185503)); t278058; });
}
if (truthy(({ const Value t278059 = get(o_114208, NM(2038), SITE(185504)); !truthy(t278059) ? t278059 : get(self, NM(2597), SITE(185505)); }))) {
(void)({ const Value t278060 = get(self, NM(2597), SITE(185506)); ({ const Value t278061[] = {self, m3_114206, o_114208, u_114203, side8_114204}; invoke(t278060, NM(1070), SITE(185507), t278061, uint32_t(5)); }); });
}
if (less(u_114203, get(h4_114209, NM(2983), SITE(185508)), 3)) {
{
(void)({ const double t278062 = Jmax(num(u_114203), 0.05); set(h4_114209, NM(2983), Value(t278062), SITE(185509)); t278062; });
(void)({ const double t278064 = (truthy(side8_114204) ? Jsign(({ Value t278063 = get(o_114208, NM(8), SITE(185510)); (num(t278063) - num(get(m3_114206, NM(8), SITE(185511)))); })) : 0.0); set(h4_114209, NM(271), Value(t278064), SITE(185512)); t278064; });
(void)({ const Value t278065 = (truthy(get(o_114208, NM(3909), SITE(185514))) ? get(o_114208, NM(91), SITE(185513)) : G.NONE10_5644); set(h4_114209, NM(425), t278065, SITE(185515)); t278065; });
}
}
return undefined;
}
// then 171625
Value w20207(const Call& c) { (void)c;     Value x_114484 = c[0]; Value k_114485 = c[1]; 
return (equal(k_114485, TX(265)) ? listed({listed({TX(248), TX(15589)}), listed({TX(2), TX(15590)}), listed({TX(2649), TX(15591), TX(15592)})}) : (equal(k_114485, TX(3142)) ? listed({listed({TX(2), TX(15593)})}) : listed({listed({TX(2), TX(15594)})})));
}
// tyreName 172578
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value i_114676 = c[0]; Value t_114677 = c[1]; 
return ((equal(i_114676, Value(14.0)) && equal(t_114677, TX(3357))) ? TX(15917) : get(element(G.TYRES2_5737, t_114677), NM(91), SITE(186387)));
}
// sprayPrice 172776
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value i_114742 = c[0]; Value v_114743 = c[1]; 
Value c2_114744 = element(G.CARS6_5718, i_114742); double base11_114745 = ({ Value t278821 = ({ const Value t278818[] = {Value((500.0 + (num(get(c2_114744, NM(2246), SITE(186463))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp40_5703, undefined, t278818, uint32_t(3)); }); (num(t278821) * num(({ const Value t278820 = ({ Value t278819 = made(SHAPE(2813), {Value(0.4), Value(0.12), Value(2.2)}); element(t278819, get(c2_114744, NM(83), SITE(186464))); }); truthy(t278820) ? t278820 : Value(1.0); }))); });
return ({ const Value t278822[] = {Value((base11_114745 * num((equal(Value(kindOf(v_114743)), TX(1960)) ? Value(1.15) : (truthy(({ const Value t278826 = v_114743; ({ const Value t278827[] = {TX(4767)}; invoke(t278826, NM(201), SITE(186467), t278827, uint32_t(1)); }); })) ? get(({ Value t278825 = G.WILD_374; element(t278825, ({ const Value t278823 = v_114743; ({ const Value t278824[] = {Value(2.0)}; invoke(t278823, NM(74), SITE(186465), t278824, uint32_t(1)); }); })); }), NM(152), SITE(186466)) : Value(1.0))))))}; call(G.round52_5708, undefined, t278822, uint32_t(1)); });
}
// mixWear 172810
Value w20400(const Call& c) { (void)c;     Value car3_114752 = c[0]; 
return Value((!truthy(get(car3_114752, NM(829), SITE(186486))) ? 1.0 : (!truthy(get(get(car3_114752, NM(829), SITE(186484)), NM(1328), SITE(186485))) ? 1.6 : (equal(get(get(car3_114752, NM(829), SITE(186482)), NM(152), SITE(186483)), TX(15140)) ? 1.35 : 0.8))));
}
// tier 173231
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114911 = c[0]; 
return Value((truthy(({ const Value t279171 = ({ const Value t279170 = ({ const Value t279169 = get(get(s2_114911, NM(2280), SITE(186715)), NM(2337), SITE(186716)); truthy(t279169) ? t279169 : get(get(s2_114911, NM(2280), SITE(186717)), NM(2969), SITE(186718)); }); truthy(t279170) ? t279170 : get(get(s2_114911, NM(2280), SITE(186719)), NM(137), SITE(186720)); }); truthy(t279171) ? t279171 : Value(less(get(s2_114911, NM(91), SITE(186721)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t279168 = ({ const Value t279167 = ({ const Value t279166 = ({ const Value t279165 = get(get(s2_114911, NM(2280), SITE(186706)), NM(1894), SITE(186707)); truthy(t279165) ? t279165 : get(get(s2_114911, NM(2280), SITE(186708)), NM(1816), SITE(186709)); }); truthy(t279166) ? t279166 : get(get(s2_114911, NM(2280), SITE(186710)), NM(1739), SITE(186711)); }); truthy(t279167) ? t279167 : get(get(s2_114911, NM(2280), SITE(186712)), NM(34), SITE(186713)); }); truthy(t279168) ? t279168 : Value(less(get(s2_114911, NM(91), SITE(186714)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t279164 = ({ const Value t279161[] = {({ const Value t279162 = global(NM(50), SITE(186702)); ({ const Value t279163[] = {get(s2_114911, NM(2280), SITE(186703))}; invoke(t279162, NM(1411), SITE(186704), t279163, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t279161, uint32_t(1)); }); truthy(t279164) ? t279164 : Value(less(get(s2_114911, NM(91), SITE(186705)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// text 173398
Value w20538(const Call& c) { (void)c;      
return TX(15977);
}
// title 173400
Value w20544(const Call& c) { (void)c;      
return TX(15980);
}
// ok 173406
Value w20565(const Call& c) { (void)c;     Value s2_114977 = c[0]; 
return ({ const bool t279271 = (!truthy(get(get(s2_114977, NM(2143), SITE(186802)), NM(2312), SITE(186803))) && !truthy(get(get(s2_114977, NM(2143), SITE(186804)), NM(1184), SITE(186805)))); !t279271 ? Value(t279271) : lengthOf(get(s2_114977, NM(1508), SITE(186806)), SITE(186807)); });
}
// function 173974
Value w20655(const Call& c) { (void)c;   const Value k_115194 = c.fn->held_()[0];  Value c3_115197 = c[0]; 
return Value(equal(get(c3_115197, NM(152), SITE(187359)), k_115194));
}
// price 174330
Value w20691(const Call& c) { (void)c;      
return Value(400.0);
}
// finalPrice 174332
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value i_115294 = c[0]; Value t280517 = c[1]; if (t280517.undef()) t280517 = TX(3154); Value who3_115295 = t280517; 
return ({ const Value t280518[] = {({ Value t280525 = ({ const Value t280519[] = {Value((num(({ Value t280521; t280521 = ({ const Value t280522 = element(G.CARS6_5718, i_115294); if (t280522.none()) goto L280520; get(t280522, NM(476), SITE(187749)); }); L280520: t280521; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp40_5703, undefined, t280519, uint32_t(3)); }); add(t280525, Value((equal(who3_115295, TX(3154)) ? 0.0 : ({ double t280524 = (truthy(({ const Value t280523[] = {i_115294}; call(G.bikey_5732, undefined, t280523, uint32_t(1)); })) ? 1.0 : 3.0); (t280524 * num(get(element(G.HANDS_5752, who3_115295), NM(1715), SITE(187750)))); })))); })}; call(G.round52_5708, undefined, t280518, uint32_t(1)); });
}
// loanSizes 174351
Value w20707(const Call& c) { (void)c;     Value s2_115316 = c[0]; 
return ({ const Value t280556 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t280557[] = {Value(function(w20708, "", 1, {s2_115316}, 2))}; invoke(t280556, NM(70), SITE(187781), t280557, uint32_t(1)); }); });
}
// cond 175469
Value w20766(const Call& c) { (void)c;     Value v_115440 = c[0]; 
return (less(v_115440, Value(0.0), 2) ? TX(5260) : (less(v_115440, Value(15.0), 0) ? TX(16278) : (less(v_115440, Value(38.0), 0) ? TX(16279) : (less(v_115440, Value(60.0), 0) ? TX(15519) : (less(v_115440, Value(82.0), 0) ? TX(3061) : TX(5258))))));
}
// function 175508
Value w20787(const Call& c) { (void)c;     Value c2_115482 = c[0]; 
return ({ const Value t280985 = get(c2_115482, NM(2133), SITE(188234)); !truthy(t280985) ? t280985 : Value(less(get(get(c2_115482, NM(2133), SITE(188235)), NM(12), SITE(188236)), Value(0.0), 1)); });
}
// function 175661
Value w20879(const Call& c) { (void)c;   const Value c2_115662 = c.fn->held_()[0]; const Value now4_115663 = c.fn->held_()[1]; const Value s2_115660 = c.fn->held_()[2];  Value p_115667 = c[0]; Value n3_115668 = c[1]; 
return f20878(n3_115668, get(p_115667, NM(126), SITE(189192)), c2_115662, now4_115663, s2_115660);
}
// function 175749
Value w20939(const Call& c) { (void)c;     Value c2_115764 = c[0]; 
return glue({TX(14136), ({ const Value t282242 = c2_115764; ({ const Value t282243[] = {Value(0.0)}; invoke(t282242, NM(513), SITE(189493), t282243, uint32_t(1)); }); }), TX(243)});
}
// function 175813
Value w20954(const Call& c) { (void)c;   const Value ids2_115798 = c.fn->held_()[0];  Value o_115805 = c[0]; 
return made(SHAPE(895), {(truthy(get(o_115805, NM(1062), SITE(189649))) ? TX(2) : f20952(get(o_115805, NM(91), SITE(189648)), ids2_115798)), get(o_115805, NM(91), SITE(189650)), get(o_115805, NM(1137), SITE(189651)), get(o_115805, NM(1136), SITE(189652)), get(o_115805, NM(502), SITE(189653)), get(o_115805, NM(143), SITE(189654)), get(o_115805, NM(1062), SITE(189655))});
}
// stands 177397
Value w21160(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6093;
}
// function 178505
Value w21303(const Call& c) { (void)c;     Value q2_116668 = c[0]; 
return Value(!equal(get(q2_116668, NM(2121), SITE(191791)), Value(0.0)));
}
// act 178603
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8350;
}
// has9 179172
Value w21425(const Call& c) { Globals& G = *now_; (void)c;     Value H7_116856 = c[0]; Value k_116857 = c[1]; 
return Value(({ Value t285116 = ({ const Value t285113 = ({ Value t285111; t285111 = ({ const Value t285112 = H7_116856; if (t285112.none()) goto L285110; get(t285112, NM(260), SITE(192222)); }); L285110: t285111; }); !t285113.none() ? t285113 : Value(25.0); }); less(t285116, element(({ const Value t285114 = G.OWNED_6156; ({ const Value t285115[] = {Value(function(w21426, "", 1, {k_116857}, 2))}; invoke(t285114, NM(208), SITE(192223), t285115, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 179754
Value w21462(const Call& c) { (void)c;     const Value t285517 = listOf(c[0]); Value k_116964 = element(t285517, 0.0); const Value t285518 = listOf(element(t285517, 1.0)); Value l_116965 = element(t285518, 0.0); Value f3_116966 = element(t285518, 1.0); 
return listed({add(TX(17065), k_116964), listed({l_116965, Value(function(w21463, "", 1, {f3_116966}, 2))})});
}
// state3 179858
Value w21495(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117036 = c[0]; Value s2_117037 = c[1]; Value r4_117038 = c[2]; Value touch3_117039 = c[3]; Value n3_117040 = c[4]; 
Value H7_117041 = ({ const Value t285683 = get(get(shop2_117036, NM(806), SITE(192609)), NM(715), SITE(192610)); truthy(t285683) ? t285683 : G.NONE11_6155; });
if (truthy(({ Value t285685; t285685 = ({ const Value t285686 = get(shop2_117036, NM(142), SITE(192611)); if (t285686.none()) goto L285684; get(t285686, NM(143), SITE(192612)); }); L285684: t285685; }))) {
return ({ Obj* t285687 = object(2); copyInto(t285687, ({ const Value t285688[] = {shop2_117036, s2_117037}; call(G.state2_6138, undefined, t285688, uint32_t(2)); })); t285687->put(NM(4375), ({ const Value t285689[] = {({ Obj* t285690 = object(2); copyInto(t285690, s2_117037); t285690->put(NM(98), Value(1.0)); Value{t285690}; })}; call(G.key5_6132, undefined, t285689, uint32_t(1)); })); Value{t285687}; });
}
return made(SHAPE(2950), {Value((truthy(({ const bool t285693 = less(({ const Value t285691[] = {TX(4491)}; call(touch3_117039, undefined, t285691, uint32_t(1)); }), Value(8.0), 0); t285693 ? Value(t285693) : ({ const Value t285692 = get(s2_117037, NM(4382), SITE(192613)); !truthy(t285692) ? t285692 : Value((Jmod(std::floor((num(get(shop2_117036, NM(174), SITE(192614))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t285694[] = {TX(77)}; call(touch3_117039, undefined, t285694, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t285695[] = {TX(4091)}; call(n3_117040, undefined, t285695, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117038, TX(17086))), (truthy(lengthOf(get(H7_117041, NM(2184), SITE(192619)), SITE(192620))) ? ({ const Value t285703 = ({ Value t285697; t285697 = ({ const Value t285698 = get(shop2_117036, NM(2415), SITE(192615)); const Value t285699 = get(t285698, NM(2131), SITE(192616)); if (t285699.none()) goto L285696; ({ const Value t285700[] = {({ const Value t285701 = get(H7_117041, NM(2184), SITE(192617)); ({ const Value t285702[] = {Value((-1.0))}; invoke(t285701, NM(81), SITE(192618), t285702, uint32_t(1)); }); })}; call(t285699, t285698, t285700, uint32_t(1)); }); }); L285696: t285697; }); !t285703.none() ? t285703 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t285708 = listed({Value(double(i32((num(get(H7_117041, NM(260), SITE(192621))) / 5.0)) | i32(0.0))), get(H7_117041, NM(2279), SITE(192622)), get(H7_117041, NM(1215), SITE(192623)), lengthOf(get(H7_117041, NM(2184), SITE(192624)), SITE(192625)), lengthOf(get(H7_117041, NM(1477), SITE(192626)), SITE(192627)), get(H7_117041, NM(1508), SITE(192628)), ({ const Value t285706 = ({ const Value t285704 = global(NM(50), SITE(192629)); ({ const Value t285705[] = {get(H7_117041, NM(38), SITE(192630))}; invoke(t285704, NM(112), SITE(192631), t285705, uint32_t(1)); }); }); ({ const Value t285707[] = {TX(2)}; invoke(t285706, NM(17), SITE(192632), t285707, uint32_t(1)); }); })}); ({ const Value t285709[] = {TX(2883)}; invoke(t285708, NM(17), SITE(192633), t285709, uint32_t(1)); }); }), Value(less(({ const Value t285710[] = {TX(1781)}; call(touch3_117039, undefined, t285710, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t285713 = double(i32(num(({ const Value t285711[] = {TX(1781)}; call(n3_117040, undefined, t285711, uint32_t(1)); }))) & i32(1.0)); !truthy(t285713) ? Value(t285713) : Value(less(({ const Value t285712[] = {TX(1781)}; call(touch3_117039, undefined, t285712, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t285714[] = {TX(1781)}; call(touch3_117039, undefined, t285714, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t285715[] = {TX(4095)}; call(touch3_117039, undefined, t285715, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117038, TX(17087))), Value(equal(r4_117038, TX(17088))), Value(equal(r4_117038, TX(1474))), Value(equal(r4_117038, TX(2617))), Value(equal(r4_117038, TX(17089))), Value(equal(r4_117038, TX(17090))), Value(equal(r4_117038, TX(17091))), Value(equal(r4_117038, TX(63))), Value(equal(r4_117038, TX(17092)))});
}
// function 180419
Value w21590(const Call& c) { (void)c;   const Value c2_117260 = c.fn->held_()[0];  Value p2_117263 = c[0]; 
(void)({ const Value t286422 = p2_117263; ({ const Value t286423[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1913), Value(0.012)}; invoke(t286422, NM(117), SITE(193068), t286423, uint32_t(3)); }); });
(void)({ const Value t286424 = p2_117263; ({ const Value t286425[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1913)}; invoke(t286424, NM(61), SITE(193069), t286425, uint32_t(5)); }); });
(void)({ const Value t286426 = p2_117263; ({ const Value t286427[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(12235), Value(0.0)}; invoke(t286426, NM(171), SITE(193070), t286427, uint32_t(5)); }); });
(void)({ const Value t286428 = p2_117263; ({ const Value t286429[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_117260, NM(174), SITE(193071))) * 23.0)))))}; invoke(t286428, NM(524), SITE(193072), t286429, uint32_t(5)); }); });
return undefined;
}
// function 180643
Value w21627(const Call& c) { (void)c;   const Value G22_117395 = c.fn->held_()[0];  Value q2_117405 = c[0]; 
return Value((({ Value t286796 = element(q2_117405, 0.0); less(t286796, get(G22_117395, NM(166), SITE(193292)), 0); }) && less(element(q2_117405, 1.0), Value(0.6), 1)));
}
// function 181275
Value w21689(const Call& c) { Globals& G = *now_; (void)c;   const Value col_117540 = c.fn->held_()[0]; const Value q2_117539 = c.fn->held_()[1]; const Value down5_117541 = c.fn->held_()[2];  Value x_117542 = c[0]; Value V5_117543 = c[1]; Value X_117544 = c[2]; 
Value k_117545 = get(V5_117543, NM(152), SITE(193423)); Value c2_117546 = ({ const Value t287034[] = {col_117540}; call(G.rgb11_6243, undefined, t287034, uint32_t(1)); }); Value gx_117547 = ({ const Value t287035[] = {Value(({ Value t287036 = get(q2_117539, NM(7), SITE(193424)); (num(t287036) - G.GAP5_6241); }))}; call(X_117544, undefined, t287035, uint32_t(1)); }); double y_117548 = ({ Value t287037 = get(V5_117543, NM(8), SITE(193425)); (num(t287037) - (num(get(q2_117539, NM(8), SITE(193426))) * num(k_117545))); }); Value tx_117549 = ({ const Value t287038[] = {get(q2_117539, NM(7), SITE(193427))}; call(X_117544, undefined, t287038, uint32_t(1)); }); double h4_117550 = ((G.FAN_6242 / 2.0) * num(k_117545)); Value g_117551 = ({ const Value t287039 = x_117542; ({ const Value t287040[] = {gx_117547, Value(0.0), tx_117549, Value(0.0)}; invoke(t287039, NM(301), SITE(193428), t287040, uint32_t(4)); }); });
(void)({ const Value t287041 = g_117551; ({ const Value t287042[] = {Value(0.0), f21690(0.9, c2_117546)}; invoke(t287041, NM(45), SITE(193429), t287042, uint32_t(2)); }); });
(void)({ const Value t287043 = g_117551; ({ const Value t287044[] = {Value(0.25), f21690(0.42, c2_117546)}; invoke(t287043, NM(45), SITE(193430), t287044, uint32_t(2)); }); });
(void)({ const Value t287045 = g_117551; ({ const Value t287046[] = {Value(1.0), f21690(0.1, c2_117546)}; invoke(t287045, NM(45), SITE(193431), t287046, uint32_t(2)); }); });
(void)({ const Value t287047 = g_117551; set(x_117542, NM(27), t287047, SITE(193432)); t287047; });
(void)({ const Value t287048 = x_117542; invoke(t287048, NM(119), SITE(193433), nullptr, uint32_t(0)); });
(void)({ const Value t287049 = x_117542; ({ const Value t287050[] = {gx_117547, Value((y_117548 - (0.008 * num(k_117545))))}; invoke(t287049, NM(326), SITE(193434), t287050, uint32_t(2)); }); });
(void)({ const Value t287051 = x_117542; ({ const Value t287052[] = {tx_117549, Value((y_117548 - h4_117550))}; invoke(t287051, NM(276), SITE(193435), t287052, uint32_t(2)); }); });
(void)({ const Value t287053 = x_117542; ({ const Value t287054[] = {add(tx_117549, Value((0.035 * num(k_117545)))), Value(y_117548), tx_117549, Value((y_117548 + h4_117550))}; invoke(t287053, NM(327), SITE(193436), t287054, uint32_t(4)); }); });
(void)({ const Value t287055 = x_117542; ({ const Value t287056[] = {gx_117547, Value((y_117548 + (0.008 * num(k_117545))))}; invoke(t287055, NM(276), SITE(193437), t287056, uint32_t(2)); }); });
(void)({ const Value t287057 = x_117542; invoke(t287057, NM(277), SITE(193438), nullptr, uint32_t(0)); });
(void)({ const Value t287058 = x_117542; invoke(t287058, NM(204), SITE(193439), nullptr, uint32_t(0)); });
{ double n3_117554 = 0.0;
for (; (n3_117554 < 7.0); (n3_117554 = (n3_117554 + 1.0))) {
{
Value u_117555 = ({ Value t287060 = get(q2_117539, NM(174), SITE(193440)); f417(t287060, 1.5, n3_117554, Value(7.0), undefined); }); double r4_117556 = ((0.06 + (0.2 * num(u_117555))) * num(k_117545)); double s2_117557 = std::sin((n3_117554 * 2.7));
(void)({ Value t287061 = add(tx_117549, Value((((0.02 - (num(u_117555) * 0.34)) + (0.1 * s2_117557)) * num(k_117545)))); double t287062 = (y_117548 + (((s2_117557 * 0.16) + (truthy(down5_117541) ? (num(u_117555) * num(add(get(q2_117539, NM(8), SITE(193441)), Value(0.1)))) : ((-num(u_117555)) * 0.18))) * num(k_117545))); f2028(x_117542, t287061, Value(t287062), Value(r4_117556), Value(r4_117556), c2_117546, Value((0.24 * (1.0 - num(u_117555))))); });
}
} }
return undefined;
}
// function 182522
Value w21842(const Call& c) { (void)c;     Value c2_117959 = c[0]; 
return get(c2_117959, NM(1286), SITE(194142));
}
// where 183454
Value w21951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118254 = c[0]; 
return (truthy(({ Value t289042; t289042 = ({ const Value t289043 = get(self, NM(296), SITE(195212)); if (t289043.none()) goto L289041; get(t289043, NM(2398), SITE(195213)); }); L289041: t289042; })) ? Value((1.0 - num(({ const Value t289039 = q2_118254; !t289039.none() ? t289039 : Value(0.5); })))) : ({ const Value t289040 = q2_118254; !t289040.none() ? t289040 : Value(0.5); }));
}
// function 183510
Value w21968(const Call& c) { (void)c;   const Value V5_118277 = c.fn->held_()[0];  Value q2_118280 = c[0]; 
return made(SHAPE(2931), {get(q2_118280, NM(80), SITE(195351)), ({ const Value t289183 = V5_118277; ({ const Value t289184[] = {get(q2_118280, NM(7), SITE(195352))}; invoke(t289183, NM(477), SITE(195353), t289184, uint32_t(1)); }); }), Value(({ Value t289187 = get(V5_118277, NM(481), SITE(195354)); (num(t289187) - ({ Value t289186 = ({ Value t289185 = get(q2_118280, NM(8), SITE(195355)); add(t289185, get(q2_118280, NM(140), SITE(195356))); }); (num(t289186) * num(get(V5_118277, NM(152), SITE(195357)))); })); })), Value(({ Value t289188 = get(q2_118280, NM(4), SITE(195358)); (num(t289188) * num(get(V5_118277, NM(152), SITE(195359)))); })), Value(({ Value t289189 = get(q2_118280, NM(140), SITE(195360)); (num(t289189) * num(get(V5_118277, NM(152), SITE(195361)))); }))});
}
// answer 183559
Value w21978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118304 = c[0]; 
Value t_118305 = get(self, NM(1439), SITE(195439)); Value S44_118306 = Value(function(w21979, "S44", 1, {self}, 2));
(void)({ const Value t289264 = made(SHAPE(3019), {get(self, NM(174), SITE(195440)), add(({ const Value t289263 = ({ Value t289261; t289261 = ({ const Value t289262 = element(t_118305, id_118304); if (t289262.none()) goto L289260; get(t289262, NM(126), SITE(195441)); }); L289260: t289261; }); truthy(t289263) ? t289263 : Value(0.0); }), Value(1.0))}); put(t_118305, id_118304, t289264); t289264; });
if (truthy(({ Value t289266; t289266 = ({ const Value t289268 = ({ Value t289267 = G.PLACE5_6234; element(t289267, get(self, NM(673), SITE(195442))); }); if (t289268.none()) goto L289265; const Value t289269 = get(t289268, NM(2122), SITE(195443)); if (t289269.none()) goto L289265; ({ const Value t289270[] = {self, id_118304, get(element(t_118305, id_118304), NM(126), SITE(195444)), S44_118306}; call(t289269, t289268, t289270, uint32_t(4)); }); }); L289265: t289266; }))) {
return undefined;
}
if ((equal(id_118304, TX(4106)) || equal(id_118304, TX(966)))) {
{
(void)({ const Value t289271[] = {TX(11917)}; call(S44_118306, undefined, t289271, uint32_t(1)); });
if ((equal(get(element(t_118305, id_118304), NM(126), SITE(195445)), Value(3.0)) && !truthy(get(self, NM(2238), SITE(195446))))) {
(void)({ const Value t289272 = self; ({ const Value t289273[] = {TX(3158), TX(17290), Value(0.6)}; invoke(t289272, NM(4371), SITE(195447), t289273, uint32_t(3)); }); });
}
}
}
if (equal(id_118304, TX(1366))) {
(void)({ const Value t289274[] = {TX(11931)}; call(S44_118306, undefined, t289274, uint32_t(1)); });
}
if (equal(id_118304, TX(4091))) {
(void)({ const Value t289275[] = {TX(1520)}; call(S44_118306, undefined, t289275, uint32_t(1)); });
}
if (equal(id_118304, TX(4102))) {
{
(void)({ const Value t289276[] = {TX(4246), Value((-6.0))}; call(S44_118306, undefined, t289276, uint32_t(2)); });
(void)({ const Value t289277[] = {TX(17239), Value(0.0), Value(function(w21981, "", 0, {}, 2))}; call(S44_118306, undefined, t289277, uint32_t(3)); });
}
}
if (truthy(({ const Value t289280 = ({ const Value t289278 = id_118304; ({ const Value t289279[] = {TX(2302)}; invoke(t289278, NM(201), SITE(195448), t289279, uint32_t(1)); }); }); truthy(t289280) ? t289280 : Value(equal(id_118304, TX(17288))); }))) {
(void)({ const Value t289281[] = {TX(742)}; call(S44_118306, undefined, t289281, uint32_t(1)); });
}
return undefined;
}
// function 183875
Value w22031(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118499 = c.fn->held_()[0];  Value p2_118520 = c[0]; 
return ({ const Value t289932[] = {p2_118520, get(s2_118499, NM(4390), SITE(196109))}; call(G.drawing_6022, undefined, t289932, uint32_t(2)); });
}
// lamps 185288
Value w22265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119228 = c[0]; 
Value l_119229 = ({ const Value t291619 = G.lot3_6430; ({ const Value t291620[] = {c2_119228}; invoke(t291619, NM(1022), SITE(197309), t291620, uint32_t(1)); }); }); Value P15_119230 = ({ const Value t291621 = G.lot3_6430; ({ const Value t291622[] = {l_119229}; invoke(t291621, NM(1088), SITE(197310), t291622, uint32_t(1)); }); }); Value X_119231 = ({ const Value t291623 = G.lot3_6430; ({ const Value t291624[] = {l_119229}; invoke(t291623, NM(653), SITE(197311), t291624, uint32_t(1)); }); }); Value G22_119232 = ({ const Value t291625 = G.lot3_6430; ({ const Value t291626[] = {c2_119228}; invoke(t291625, NM(66), SITE(197312), t291626, uint32_t(1)); }); });
return ({ Arr* t291627 = array(2); spread(t291627, ({ const Value t291628 = P15_119230; ({ const Value t291629[] = {Value(function(w22266, "", 2, {c2_119228}, 2))}; invoke(t291628, NM(206), SITE(197313), t291629, uint32_t(1)); }); })); t291627->push(listed({X_119231, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G22_119232)))})); Value{t291627}; });
}
// function 185807
Value w22328(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119424 = c.fn->held_()[0];   
return Value((num(at19_119424) - num(get(self, NM(174), SITE(197891)))));
}
// layout 185842
Value w22334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119443 = c[0]; Value h4_119444 = c[1]; 
(void)({ const Value t292412 = w_119443; set(self, NM(4), t292412, SITE(197922)); t292412; });
(void)({ const Value t292413 = h4_119444; set(self, NM(140), t292413, SITE(197923)); t292413; });
(void)({ const Value t292414 = global(NM(422), SITE(197924)); set(self, NM(2811), t292414, SITE(197925)); t292414; });
double d_119445 = ({ const double t292416 = Jmin(2.0, num(({ const Value t292415 = global(NM(422), SITE(197926)); truthy(t292415) ? t292415 : Value(1.0); }))); set(self, NM(4182), Value(t292416), SITE(197927)); t292416; });
(void)({ Value t292418 = get(self, NM(186), SITE(197928)); ({ const double t292417 = Jround((num(w_119443) * d_119445)); set(t292418, NM(29), Value(t292417), SITE(197929)); t292417; }); });
(void)({ Value t292420 = get(self, NM(186), SITE(197930)); ({ const double t292419 = Jround((num(h4_119444) * d_119445)); set(t292420, NM(42), Value(t292419), SITE(197931)); t292419; }); });
bool low9_119446 = ({ const bool t292421 = less(w_119443, Value((num(h4_119444) * 1.15)), 1); set(self, NM(433), Value(t292421), SITE(197932)); t292421; }); bool big4_119447 = ({ const bool t292422 = (less(w_119443, Value(1000.0), 1) && less(h4_119444, Value(620.0), 1)); set(self, NM(34), Value(t292422), SITE(197933)); t292422; }); Value A3_119448 = ({ const Value t292423 = get(self, NM(476), SITE(197934)); invoke(t292423, NM(11), SITE(197935), nullptr, uint32_t(0)); }); Value B14_119449 = ({ const Value t292424 = get(get(self, NM(476), SITE(197936)), NM(3837), SITE(197937)); invoke(t292424, NM(11), SITE(197938), nullptr, uint32_t(0)); }); double l_119450 = Jmax(0.0, ({ Value t292425 = get(B14_119449, NM(12), SITE(197939)); (num(t292425) - num(get(A3_119448, NM(12), SITE(197940)))); })); double W9_119451 = ({ double t292426 = (num(w_119443) - l_119450); Jmin(t292426, num(get(B14_119449, NM(29), SITE(197941)))); }); double b_119452 = Jmax(0.0, ({ Value t292427 = get(A3_119448, NM(2081), SITE(197942)); (num(t292427) - num(get(B14_119449, NM(2081), SITE(197943)))); })); double col_119453 = (W9_119451 / 3.0); Value L5_119454 = ({ const Value t292428 = Value(object()); set(self, NM(207), t292428, SITE(197944)); t292428; });
double foot8_119455 = (b_119452 + (low9_119446 ? (big4_119447 ? 56.0 : 30.0) : 88.0)); double lab2_119456 = (low9_119446 ? 40.0 : 48.0);
(void)({ const double t292429 = (low9_119446 ? Jmin(((col_119453 * 0.5) / 0.16), (num(h4_119444) * 1.2)) : Jmin(((col_119453 * 0.75) / 0.16), (num(h4_119444) * 0.95))); set(L5_119454, NM(152), Value(t292429), SITE(197945)); t292429; });
double thing2_119457 = ({ double t292430 = (0.2 * G.F5_6450); (t292430 * num(get(L5_119454, NM(152), SITE(197946)))); });
(void)({ const double t292431 = ((((num(h4_119444) - foot8_119455) - lab2_119456) - (low9_119446 ? 8.0 : 4.0)) - (thing2_119457 / 2.0)); set(L5_119454, NM(330), Value(t292431), SITE(197947)); t292431; });
(void)({ const double t292432 = (num(get(L5_119454, NM(330), SITE(197948))) - (thing2_119457 / 2.0)); set(L5_119454, NM(13), Value(t292432), SITE(197949)); t292432; });
(void)({ const double t292433 = (low9_119446 ? (0.075 * num(get(L5_119454, NM(152), SITE(197950)))) : (0.118 * num(get(L5_119454, NM(152), SITE(197951))))); set(L5_119454, NM(1112), Value(t292433), SITE(197952)); t292433; });
(void)({ const double t292435 = Jround((({ Value t292434 = get(L5_119454, NM(13), SITE(197953)); (num(t292434) - num(get(L5_119454, NM(1112), SITE(197954)))); }) - (low9_119446 ? 6.0 : 12.0))); set(L5_119454, NM(790), Value(t292435), SITE(197955)); t292435; });
if (!low9_119446) {
(void)({ const double t292437 = ({ Value t292436 = get(L5_119454, NM(790), SITE(197956)); Jmin(num(t292436), Jround((num(h4_119444) * 0.63))); }); set(L5_119454, NM(790), Value(t292437), SITE(197957)); t292437; });
}
(void)({ const Value t292440 = ({ const Value t292438 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t292439[] = {Value(function(w22335, "", 1, {Value(l_119450), Value(col_119453), Value(low9_119446)}, 2))}; invoke(t292438, NM(16), SITE(197958), t292439, uint32_t(1)); }); }); set(L5_119454, NM(331), t292440, SITE(197959)); t292440; });
if (low9_119446) {
{
double x_119459 = Jmax(226.0, (W9_119451 * 0.235));
(void)({ const double t292441 = (l_119450 + (W9_119451 * 0.955)); set(L5_119454, NM(2396), Value(t292441), SITE(197960)); t292441; });
(void)({ const Value t292442 = made(SHAPE(2233), {Value((l_119450 + x_119459)), Value((big4_119447 ? 34.0 : 14.0)), Value(((W9_119451 - x_119459) - (big4_119447 ? 44.0 : 20.0))), Value((num(get(L5_119454, NM(790), SITE(197961))) - (big4_119447 ? 90.0 : 34.0)))}); set(L5_119454, NM(2939), t292442, SITE(197962)); t292442; });
double cw_119460 = Jmin(Jmin((big4_119447 ? 190.0 : 118.0), ((num(get(L5_119454, NM(790), SITE(197963))) - 78.0) / 1.42)), (x_119459 - 40.0));
(void)({ const Value t292443 = made(SHAPE(3063), {Value((l_119450 + (big4_119447 ? 24.0 : 18.0))), Value(58.0), Value(cw_119460)}); set(L5_119454, NM(438), t292443, SITE(197964)); t292443; });
(void)({ const Value t292444 = made(SHAPE(3064), {Value((l_119450 + Jmin((x_119459 - (big4_119447 ? 60.0 : 40.0)), (((18.0 + cw_119460) + (((x_119459 - 18.0) - cw_119460) / 2.0)) - 4.0)))), Value((58.0 + (cw_119460 * 0.32))), Value(Jmin(26.0, (((x_119459 - cw_119460) - 40.0) / 2.3)))}); set(L5_119454, NM(2212), t292444, SITE(197965)); t292444; });
(void)({ const Value t292445 = made(SHAPE(3064), {Value((num(w_119443) * 0.5)), Value((big4_119447 ? 86.0 : 44.0)), Value((big4_119447 ? 74.0 : 50.0))}); set(L5_119454, NM(133), t292445, SITE(197966)); t292445; });
}
} else {
{
double pw_119461 = (num(w_119443) * 0.63); double ph_119462 = ({ double t292447 = (num(get(L5_119454, NM(790), SITE(197967))) * 0.56); Jmax(t292447, (({ Value t292446 = get(L5_119454, NM(790), SITE(197968)); (num(t292446) - Jmax(116.0, (num(get(L5_119454, NM(790), SITE(197969))) * 0.3))); }) - 30.0)); }); double y_119463 = ((num(get(L5_119454, NM(790), SITE(197970))) - 32.0) - ph_119462);
(void)({ const Value t292448 = made(SHAPE(2233), {Value(16.0), Value(y_119463), Value(pw_119461), Value(ph_119462)}); set(L5_119454, NM(2939), t292448, SITE(197971)); t292448; });
double cw_119464 = (((num(w_119443) - pw_119461) - 16.0) - 30.0);
(void)({ const Value t292449 = made(SHAPE(3063), {Value(((num(w_119443) - cw_119464) - 10.0)), Value((y_119463 + Jmax(0.0, ((ph_119462 * 0.5) - (cw_119464 * 0.5))))), Value(cw_119464)}); set(L5_119454, NM(438), t292449, SITE(197972)); t292449; });
(void)({ const Value t292450 = made(SHAPE(3064), {Value(((num(w_119443) - 10.0) - (cw_119464 / 2.0))), Value(((y_119463 + Jmax(0.0, ((ph_119462 * 0.5) - (cw_119464 * 0.5)))) - (cw_119464 * 0.62))), Value((cw_119464 * 0.36))}); set(L5_119454, NM(2212), t292450, SITE(197973)); t292450; });
(void)({ const Value t292451 = made(SHAPE(3064), {Value((num(w_119443) * 0.57)), Value(Jmin((y_119463 - 14.0), (y_119463 * 0.8))), Value(Jmin(56.0, (num(w_119443) * 0.12)))}); set(L5_119454, NM(133), t292451, SITE(197974)); t292451; });
}
}
(void)({ const double t292452 = (low9_119446 ? (num(get(get(L5_119454, NM(2939), SITE(197975)), NM(140), SITE(197976))) / 1.05) : (num(get(get(L5_119454, NM(2939), SITE(197977)), NM(4), SITE(197978))) / 1.12)); set(L5_119454, NM(673), Value(t292452), SITE(197979)); t292452; });
(void)({ const double t292453 = (low9_119446 ? 1.0 : ((num(w_119443) / num(get(get(L5_119454, NM(2939), SITE(197980)), NM(4), SITE(197981)))) * 1.03)); set(L5_119454, NM(2), Value(t292453), SITE(197982)); t292453; });
(void)({ const double t292455 = (low9_119446 ? (num(get(get(L5_119454, NM(2939), SITE(197983)), NM(140), SITE(197984))) / 4.85) : ({ double t292454 = (num(w_119443) / 7.4); Jmin(t292454, ((num(get(L5_119454, NM(790), SITE(197985))) - 16.0) / 6.9)); })); set(L5_119454, NM(4434), Value(t292455), SITE(197986)); t292455; });
(void)({ const double t292457 = ({ Value t292456 = (low9_119446 ? get(get(L5_119454, NM(2939), SITE(197987)), NM(4), SITE(197988)) : w_119443); (num(t292456) / num(get(L5_119454, NM(4434), SITE(197989)))); }); set(L5_119454, NM(296), Value(t292457), SITE(197990)); t292457; });
(void)({ const double t292458 = (low9_119446 ? 0.85 : 1.35); set(L5_119454, NM(1791), Value(t292458), SITE(197991)); t292458; });
(void)({ const double t292459 = (low9_119446 ? 1.0 : 0.74); set(L5_119454, NM(57), Value(t292459), SITE(197992)); t292459; });
(void)({ const double t292460 = (low9_119446 ? 0.5 : 0.8); set(L5_119454, NM(245), Value(t292460), SITE(197993)); t292460; });
(void)({ const double t292465 = ({ Value t292464 = ({ Value t292461 = get(get(L5_119454, NM(2939), SITE(197994)), NM(8), SITE(197995)); add(t292461, get(get(L5_119454, NM(2939), SITE(197996)), NM(140), SITE(197997))); }); (num(t292464) - ({ double t292463 = ({ Value t292462 = add(get(L5_119454, NM(1791), SITE(197998)), Value(1.6)); (num(t292462) * num(get(L5_119454, NM(4434), SITE(197999)))); }); (t292463 * num(get(L5_119454, NM(57), SITE(198000)))); })); }); set(L5_119454, NM(2690), Value(t292465), SITE(198001)); t292465; });
(void)({ const Value t292466 = Value(object()); set(self, NM(4428), t292466, SITE(198002)); t292466; });
(void)({ const Value t292467 = get(get(self, NM(476), SITE(198003)), NM(18), SITE(198004)); ({ const Value t292468[] = {TX(117), Value(low9_119446)}; invoke(t292467, NM(19), SITE(198005), t292468, uint32_t(2)); }); });
(void)({ const Value t292469 = get(get(self, NM(476), SITE(198006)), NM(18), SITE(198007)); ({ const Value t292470[] = {TX(3580), Value(big4_119447)}; invoke(t292469, NM(19), SITE(198008), t292470, uint32_t(2)); }); });
(void)({ Value t292472 = get(get(self, NM(2323), SITE(198009)), NM(22), SITE(198010)); ({ const Value t292471 = add(Value((foot8_119455 - b_119452)), TX(8)); set(t292472, NM(42), t292471, SITE(198011)); t292471; }); });
(void)({ const Value t292473 = listed({TX(3345), TX(3343), TX(3344)}); ({ const Value t292474[] = {Value(function(w22336, "", 2, {L5_119454, Value(low9_119446), Value(l_119450), Value(col_119453), h4_119444, Value(foot8_119455), self}, 2))}; invoke(t292473, NM(21), SITE(198012), t292474, uint32_t(1)); }); });
return undefined;
}
// place 185921
Value w22342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119491 = c[0]; 
const Value t292509 = self; needObject(t292509); Value L5_119492 = get(t292509, NM(207), SITE(198051)); Value pd_119493 = get(t292509, NM(4182), SITE(198052)); Value q2_119494 = element(G.PLACES8_6440, id_119491); Value b_119495 = ({ const Value t292510 = q2_119494; ({ const Value t292511[] = {get(L5_119492, NM(296), SITE(198053)), get(self, NM(550), SITE(198054))}; invoke(t292510, NM(476), SITE(198055), t292511, uint32_t(2)); }); }); double z_119496 = (equal(id_119491, TX(3343)) ? 0.6 : 1.0); double k_119497 = (num(get(L5_119492, NM(4434), SITE(198056))) * num(pd_119493)); double hi_119498 = ({ double t292515 = G.HIGH11_6396; Jmin(t292515, ((({ double t292514 = ({ double t292513 = ({ Value t292512 = get(get(L5_119492, NM(2939), SITE(198057)), NM(140), SITE(198058)); (num(t292512) / num(get(L5_119492, NM(57), SITE(198059)))); }); Jmax(t292513, num((truthy(get(self, NM(433), SITE(198061))) ? Value(0.0) : get(L5_119492, NM(790), SITE(198060))))); }); (t292514 / num(get(L5_119492, NM(4434), SITE(198062)))); }) / z_119496) + 0.3)); }); double lo_119499 = ({ double t292516 = G.DEEP6_6397; Jmax(t292516, (((-num(get(L5_119492, NM(1791), SITE(198063)))) / z_119496) - 0.3)); }); Value c2_119500 = ({ const Value t292517 = self; ({ const Value t292518[] = {Value((({ Value t292519 = element(b_119495, 1.0); (num(t292519) - num(element(b_119495, 0.0))); }) * k_119497)), Value(((hi_119498 - lo_119499) * k_119497))}; invoke(t292517, NM(1618), SITE(198064), t292518, uint32_t(2)); }); }); Value x_119501 = ({ const Value t292520 = c2_119500; ({ const Value t292521[] = {TX(20)}; invoke(t292520, NM(43), SITE(198065), t292521, uint32_t(1)); }); }); Value p_119502 = ({ const Value t292522[] = {x_119501, Value(k_119497)}; construct(G.Pen5_6443, t292522, uint32_t(2)); });
(void)({ const Value t292523 = p_119502; ({ const Value t292524[] = {Value(((-num(element(b_119495, 0.0))) * k_119497)), Value((hi_119498 * k_119497)), Value(function(w22343, "", 1, {q2_119494, b_119495, self}, 2))}; invoke(t292523, NM(81), SITE(198066), t292524, uint32_t(3)); }); });
return made(SHAPE(3067), {c2_119500, b_119495, Value(hi_119498), Value(lo_119499)});
}
// function 186505
Value w22419(const Call& c) { (void)c;     Value q2_119916 = c[0]; 
return element(q2_119916, 1.0);
}
// last2 186576
Value w22425(const Call& c) { (void)c;     Value l_119924 = c[0]; Value t_119925 = c[1]; 
Value q2_119926 = element(l_119924, 0.0);
for (Walk t293485(l_119924); t293485.next();) { Value e_119927 = t293485.now();
if (less(element(e_119927, 0.0), t_119925, 2)) {
(void)(q2_119926 = e_119927);
}
}
return q2_119926;
}
// still 186597
Value w22428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293511 = ({ Value t293508; t293508 = ({ const Value t293509 = get(self, NM(3849), SITE(198840)); const Value t293510 = get(t293509, NM(2573), SITE(198841)); if (t293510.none()) goto L293507; call(t293510, t293509, nullptr, uint32_t(0)); }); L293507: t293508; }); !t293511.none() ? t293511 : Value(2.0); })));
}
// block 186875
Value w22465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120058 = c[0]; Value a2_120059 = c[1]; Value b_120060 = c[2]; 
(void)({ const Value t293926 = p_120058; ({ const Value t293927[] = {Value((num(a2_120059) - 0.08)), b_120060, Value(0.16), Value(0.07), ({ const Value t293928 = p_120058; ({ const Value t293929[] = {Value(0.0), b_120060, Value(0.0), add(b_120060, Value(0.07)), listed({Value(0.0), TX(4543)}), listed({Value(1.0), TX(17773)})}; invoke(t293928, NM(127), SITE(199188), t293929, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t293926, NM(61), SITE(199189), t293927, uint32_t(8)); }); });
(void)({ const Value t293930 = p_120058; ({ const Value t293931[] = {listed({listed({Value((num(a2_120059) - 0.08)), add(b_120060, Value(0.055))}), listed({Value((num(a2_120059) - 0.03)), add(b_120060, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t293930, NM(117), SITE(199190), t293931, uint32_t(3)); }); });
(void)({ const Value t293932 = p_120058; ({ const Value t293933[] = {listed({listed({add(a2_120059, Value(0.08)), add(b_120060, Value(0.055))}), listed({add(a2_120059, Value(0.03)), add(b_120060, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t293932, NM(117), SITE(199191), t293933, uint32_t(3)); }); });
for (Walk t293934(listed({Value((-0.042)), Value(0.042)})); t293934.next();) { Value d_120061 = t293934.now();
(void)({ const Value t293935 = p_120058; ({ const Value t293936[] = {Value((num(add(a2_120059, d_120061)) - 0.003)), b_120060, Value(0.006), Value(0.07), TX(4132), Value(0.0)}; invoke(t293935, NM(61), SITE(199192), t293936, uint32_t(6)); }); });
}
(void)({ const Value t293937 = self; ({ const Value t293938[] = {p_120058, TX(17774), a2_120059, add(b_120060, Value(0.024)), Value(0.024), Value(0.07), TX(4919), Value(700.0)}; invoke(t293937, NM(39), SITE(199193), t293938, uint32_t(8)); }); });
return undefined;
}
// function 187289
Value w22518(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120310 = c[0]; 
(void)({ const Value t294536 = p3_120310; ({ const Value t294537[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17811), G.INK20_6496, Value(0.001), Value(0.0014)}; invoke(t294536, NM(61), SITE(199592), t294537, uint32_t(8)); }); });
(void)({ const Value t294538 = p3_120310; ({ const Value t294539[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17660), G.INK20_6496, Value(0.0012)}; invoke(t294538, NM(124), SITE(199593), t294539, uint32_t(4)); }); });
(void)({ const Value t294540 = p3_120310; ({ const Value t294541[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17812), Value(0.0)}; invoke(t294540, NM(124), SITE(199594), t294541, uint32_t(3)); }); });
return undefined;
}
// function 187516
Value w22554(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120484 = c.fn->held_()[0];  Value p2_120496 = c[0]; 
return ({ const Value t294905 = p2_120496; ({ const Value t294906[] = {get(q2_120484, NM(495), SITE(199741)), Value(((-num(({ const Value t294907[] = {q2_120484}; call(G.mid5_6531, undefined, t294907, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t294905, NM(1137), SITE(199742), t294906, uint32_t(5)); }); });
}
// back 187926
Value w22616(const Call& c) { Globals& G = *now_; (void)c;     Value p_120660 = c[0]; 
(void)({ const Value t295320[] = {p_120660, Value(1.5), Value(0.42)}; call(G.board9_6550, undefined, t295320, uint32_t(3)); });
(void)({ const double t295321 = 0.4; set(get(p_120660, NM(7), SITE(199901)), NM(30), Value(t295321), SITE(199902)); t295321; });
(void)({ const Value t295322 = p_120660; ({ const Value t295323[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6653), Value(0.006)}; invoke(t295322, NM(275), SITE(199903), t295323, uint32_t(7)); }); });
(void)({ const double t295324 = 1.0; set(get(p_120660, NM(7), SITE(199904)), NM(30), Value(t295324), SITE(199905)); t295324; });
(void)({ const Value t295325 = p_120660; ({ const Value t295326[] = {Value(1.27), Value(0.1), Value(function(w22617, "", 1, {}, 2))}; invoke(t295325, NM(664), SITE(199906), t295326, uint32_t(3)); }); });
(void)({ const Value t295327 = p_120660; ({ const Value t295328[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4470), Value(0.004)}; invoke(t295327, NM(117), SITE(199907), t295328, uint32_t(3)); }); });
(void)({ const Value t295329 = p_120660; ({ const Value t295330[] = {Value(0.4), Value(0.07), Value(function(w22618, "", 1, {}, 2)), Value(0.25)}; invoke(t295329, NM(664), SITE(199908), t295330, uint32_t(4)); }); });
return undefined;
}
// function 188673
Value w22740(const Call& c) { (void)c;     const Value t296326 = listOf(c[0]); Value t_120971 = element(t296326, 0.0); Value n3_120972 = element(t296326, 1.0); Value v_120973 = element(t296326, 2.0); Value s2_120974 = element(t296326, 3.0); Value b_120975 = element(t296326, 4.0); Value till2_120976 = element(t296326, 5.0); 
return listed({t_120971, n3_120972, Value((num(v_120973) - 3.0)), s2_120974, b_120975, till2_120976});
}
// hills4 189035
Value w22764(const Call& c) { (void)c;     Value p_121070 = c[0]; Value w_121071 = c[1]; Value y_121072 = c[2]; Value t296482 = c[3]; if (t296482.undef()) t296482 = TX(18104); Value c1_121073 = t296482; Value t296483 = c[4]; if (t296483.undef()) t296483 = TX(18105); Value c2_121074 = t296483; 

(void)f22765(9.0, 0.62, c1_121073, 3.0, y_121072, w_121071, p_121070);
(void)f22765(22.0, 0.3, c2_121074, 4.0, y_121072, w_121071, p_121070);
return undefined;
}
// drops2 189142
Value w22785(const Call& c) { Globals& G = *now_; (void)c;     Value p_121180 = c[0]; Value t_121181 = c[1]; Value w_121182 = c[2]; Value h4_121183 = c[3]; Value n3_121184 = c[4]; 
(void)({ const Value t296666[] = {p_121180, t_121181, w_121182, h4_121183, n3_121184, Value(3.0)}; call(G.rain_6533, undefined, t296666, uint32_t(6)); });
(void)({ const Value t296667[] = {p_121180, t_121181, w_121182, Value(Jround((num(n3_121184) / 4.0)))}; call(G.splash_6534, undefined, t296667, uint32_t(4)); });
return undefined;
}
// function 189222
Value w22797(const Call& c) { Globals& G = *now_; (void)c;     Value __121244 = c[0]; Value i_121245 = c[1]; 
return listed({Value(({ double t296821 = (3.05 + (0.012 * num(({ const Value t296820[] = {Value((num(i_121245) * 1.7))}; call(G.sin12_6576, undefined, t296820, uint32_t(1)); })))); (t296821 - (0.2 * Jpow((num(i_121245) / 60.0), 2.0))); })), Value((1.25 - (num(i_121245) * 0.021)))});
}
// rail 189695
Value w22884(const Call& c) { (void)c;      
return made(SHAPE(3143), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18271), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4246), Value((-10.0)), Value(0.6)})}), Value(function(w22885, "back", 3, {}, 2)), Value(function(w22886, "live", 3, {}, 2))});
}
// photo 190579
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121878 = c[0]; 
return ({ const Value t298698[] = {Value(0.62), Value(0.0), Value(function(w23040, "", 3, {}, 2)), made(SHAPE(3189), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23042, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298698, uint32_t(4)); });
}
// function 190976
Value w23122(const Call& c) { Globals& G = *now_; (void)c;   const Value u_122142 = c.fn->held_()[0]; const Value v_122143 = c.fn->held_()[1];  Value p2_122144 = c[0]; 
if (less(u_122142, Value(0.0), 1)) {
(void)({ const Value t299336 = p2_122144; ({ const Value t299337[] = {(less(u_122142, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t299338[] = {Value(0.225), Value(0.24), Value((num(u_122142) / 0.4))}; call(G.mix38_6575, undefined, t299338, uint32_t(3)); }), ({ const Value t299339[] = {Value(0.165), Value(0.145), Value((num(u_122142) / 0.4))}; call(G.mix38_6575, undefined, t299339, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t299340[] = {Value(0.24), Value(0.278), Value(((num(u_122142) - 0.4) / 0.6))}; call(G.mix38_6575, undefined, t299340, uint32_t(3)); }), ({ const Value t299341[] = {Value(0.145), Value(0.2), Value(((num(u_122142) - 0.4) / 0.6))}; call(G.mix38_6575, undefined, t299341, uint32_t(3)); })})})), TX(18316), Value(0.0055)}; invoke(t299336, NM(117), SITE(201753), t299337, uint32_t(3)); }); });
}
(void)({ const Value t299342 = p2_122144; ({ const Value t299343[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_122143))), Value(0.09), Value(function(w23123, "", 1, {}, 2))}; invoke(t299342, NM(121), SITE(201754), t299343, uint32_t(5)); }); });
return undefined;
}
// live 191003
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122165 = c[0]; Value t_122166 = c[1]; Value q3_122167 = c[2]; 
double y_122168 = ((num(get(q3_122167, NM(542), SITE(201763))) / 2.0) - 0.14);
(void)({ const Value t299378 = p_122165; ({ const Value t299379[] = {Value(0.42), Value((y_122168 + 0.01)), Value(0.17), Value(0.03), TX(18588), Value(0.0)}; invoke(t299378, NM(549), SITE(201764), t299379, uint32_t(6)); }); });
(void)({ const Value t299380[] = {p_122165, Value(0.4), Value(y_122168), TX(4382), Value(2.2)}; call(G.MUG_6634, undefined, t299380, uint32_t(5)); });
Value u_122169 = ({ const Value t299381[] = {q3_122167, t_122166, Value(0.4), Value(0.7)}; call(G.since_6622, undefined, t299381, uint32_t(4)); });
(void)({ const Value t299382 = p_122165; ({ const Value t299383[] = {Value(0.42), Value(((y_122168 + 0.36) - (0.13 * num(u_122169)))), Value(function(w23131, "", 1, {u_122169}, 2)), Value(0.5)}; invoke(t299382, NM(664), SITE(201765), t299383, uint32_t(4)); }); });
if (less(u_122169, Value(1.0), 3)) {
{ double i_122171 = 0.0;
for (; (i_122171 < 3.0); (i_122171 = (i_122171 + 1.0))) {
(void)({ const Value t299385 = p_122165; ({ const Value t299386[] = {Value(0.4), Value((y_122168 + 0.215)), Value((0.02 + (0.02 * i_122171))), Value(0.2), Value(2.9), TX(18589), Value(0.002)}; invoke(t299385, NM(275), SITE(201766), t299386, uint32_t(7)); }); });
} }
}
for (Walk t299387(listed({Value(0.62), Value(0.67)})); t299387.next();) { Value a2_122172 = t299387.now();
(void)({ const Value t299388 = p_122165; ({ const Value t299389[] = {a2_122172, Value(y_122168), Value(0.04), Value(0.04), TX(18590), G.INK22_6573, Value(0.004), Value(0.002)}; invoke(t299388, NM(61), SITE(201767), t299389, uint32_t(8)); }); });
}
(void)({ const Value t299390[] = {p_122165, t_122166, Value(0.4), Value((y_122168 + 0.24)), Value(5.0)}; call(G.steam3_6536, undefined, t299390, uint32_t(5)); });
return undefined;
}
// live 191019
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value p_122177 = c[0]; Value t_122178 = c[1]; Value q3_122179 = c[2]; 
double y_122180 = ((num(get(q3_122179, NM(542), SITE(201770))) / 2.0) - 0.03); Value u_122181 = ({ const Value t299397[] = {q3_122179, t_122178, Value(0.5), Value(1.1)}; call(G.since_6622, undefined, t299397, uint32_t(4)); });
(void)f6775(p_122177, TX(265), Value(0.1), Value((y_122180 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6626, NM(2218), SITE(201771)));
(void)({ const Value t299398 = p_122177; ({ const Value t299399[] = {Value(0.26), Value(y_122180), Value(function(w23135, "", 1, {u_122181}, 2)), Value(0.1), Value(1.35)}; invoke(t299398, NM(664), SITE(201772), t299399, uint32_t(5)); }); });
return undefined;
}
// NAME3 191364
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value id_122352 = c[0]; 
return ({ const Value t299872 = element(G.PEOPLE_5660, id_122352); truthy(t299872) ? t299872 : id_122352; });
}
// constructor 191366
Value w23191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122353 = c[0]; Value app_122354 = c[1]; 
(void)({ const Value t299873 = el2_122353; set(self, NM(605), t299873, SITE(202139)); t299873; });
(void)({ const Value t299874 = app_122354; set(self, NM(3849), t299874, SITE(202140)); t299874; });
Value h4_122355 = get(app_122354, NM(554), SITE(202141)); Value b_122356 = ({ const Value t299877 = ({ const Value t299875 = global(NM(5), SITE(202142)); ({ const Value t299876[] = {TX(17402)}; invoke(t299875, NM(41), SITE(202143), t299876, uint32_t(1)); }); }); set(self, NM(476), t299877, SITE(202144)); t299877; });
(void)({ const Value t299878 = h4_122355; set(self, NM(140), t299878, SITE(202145)); t299878; });
(void)({ const Value t299879 = TX(18617); set(b_122356, NM(2555), t299879, SITE(202146)); t299879; });
(void)({ const Value t299880 = TX(18618); set(b_122356, NM(108), t299880, SITE(202147)); t299880; });
(void)({ const Value t299882 = ({ const Value t299881[] = {app_122354, TX(18619), Value(0.62)}; construct(G.StoryArt_6639, t299881, uint32_t(3)); }); set(self, NM(1510), t299882, SITE(202148)); t299882; });
(void)({ const double t299883 = (-1.0); set(get(get(self, NM(1510), SITE(202149)), NM(476), SITE(202150)), NM(4449), Value(t299883), SITE(202151)); t299883; });
(void)({ const Value t299884 = b_122356; ({ const Value t299885[] = {get(get(self, NM(1510), SITE(202152)), NM(476), SITE(202153))}; invoke(t299884, NM(2554), SITE(202154), t299885, uint32_t(1)); }); });
(void)({ const Value t299887 = ({ const Value t299886[] = {app_122354, TX(18620), Value(0.4)}; construct(G.StoryArt_6639, t299886, uint32_t(3)); }); set(self, NM(4233), t299887, SITE(202155)); t299887; });
(void)({ const bool t299888 = true; set(get(self, NM(4233), SITE(202156)), NM(1820), Value(t299888), SITE(202157)); t299888; });
(void)({ const Value t299891 = ({ const Value t299889 = b_122356; ({ const Value t299890[] = {TX(13986)}; invoke(t299889, NM(2575), SITE(202158), t299890, uint32_t(1)); }); }); set(self, NM(107), t299891, SITE(202159)); t299891; });
(void)({ const Value t299894 = ({ const Value t299892 = b_122356; ({ const Value t299893[] = {TX(18621)}; invoke(t299892, NM(2575), SITE(202160), t299893, uint32_t(1)); }); }); set(self, NM(2323), t299894, SITE(202161)); t299894; });
(void)({ const Value t299897 = ({ const Value t299895 = b_122356; ({ const Value t299896[] = {TX(18622)}; invoke(t299895, NM(2575), SITE(202162), t299896, uint32_t(1)); }); }); set(self, NM(191), t299897, SITE(202163)); t299897; });
(void)({ const Value t299900 = ({ const Value t299898 = b_122356; ({ const Value t299899[] = {TX(18623)}; invoke(t299898, NM(2575), SITE(202164), t299899, uint32_t(1)); }); }); set(self, NM(7), t299900, SITE(202165)); t299900; });
(void)({ const Value t299901 = b_122356; ({ const Value t299902[] = {TX(4713), Value(function(w23192, "", 1, {self}, 2))}; invoke(t299901, NM(2561), SITE(202166), t299902, uint32_t(2)); }); });
return self;
}
// back 191857
Value w23280(const Call& c) { Globals& G = *now_; (void)c;     Value p_122655 = c[0]; Value w_122656 = c[1]; Value h4_122657 = c[2]; Value o_122658 = c[3]; 
(void)({ const Value t300745[] = {p_122655, w_122656, Value(1.0), Value(1.35), TX(18782), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6686, undefined, t300745, uint32_t(8)); });
(void)({ const Value t300746[] = {p_122655, w_122656, Value(0.6), Value(0.8), TX(18783), Value(32.0), Value(6.0)}; call(G.ridge8_6686, undefined, t300746, uint32_t(7)); });
(void)({ const Value t300747 = p_122655; ({ const Value t300748[] = {Value((-0.1)), Value(0.4), add(w_122656, Value(0.2)), Value(0.46), TX(18784), Value(0.0)}; invoke(t300747, NM(61), SITE(202937), t300748, uint32_t(6)); }); });
{ double i_122659 = 0.0;
for (; (i_122659 < 26.0); (i_122659 = (i_122659 + 1.0))) {
(void)({ const Value t300750 = p_122655; ({ const Value t300751[] = {Value((num(({ const Value t300752[] = {Value(33.0), Value(i_122659)}; call(G.hash_268, undefined, t300752, uint32_t(2)); })) * num(w_122656))), Value((0.46 + (0.36 * num(({ const Value t300753[] = {Value(34.0), Value(i_122659)}; call(G.hash_268, undefined, t300753, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_122659, 3.0)) ? TX(18785) : TX(18786)), Value(0.0)}; invoke(t300750, NM(549), SITE(202938), t300751, uint32_t(6)); }); });
} }
for (Walk t300754(listed({listed({Value((num(w_122656) * 0.44)), Value(1.1)}), listed({Value((num(w_122656) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t300754.next();) { const Value t300755 = listOf(t300754.now()); Value a2_122660 = element(t300755, 0.0); Value s2_122661 = element(t300755, 1.0);
{
(void)({ const Value t300756 = p_122655; ({ const Value t300757[] = {listed({listed({a2_122660, Value(0.55)}), listed({add(a2_122660, Value((0.05 * num(s2_122661)))), Value((0.55 + (0.6 * num(s2_122661))))}), listed({Value((num(a2_122660) - (0.2 * num(s2_122661)))), Value((0.55 + (0.98 * num(s2_122661))))})}), TX(16871), Value((0.05 * num(s2_122661)))}; invoke(t300756, NM(570), SITE(202939), t300757, uint32_t(3)); }); });
(void)({ const Value t300758 = p_122655; ({ const Value t300759[] = {listed({listed({add(a2_122660, Value((0.05 * num(s2_122661)))), Value((0.55 + (0.6 * num(s2_122661))))}), listed({add(a2_122660, Value((0.3 * num(s2_122661)))), Value((0.55 + (0.98 * num(s2_122661))))})}), TX(16871), Value((0.045 * num(s2_122661)))}; invoke(t300758, NM(117), SITE(202940), t300759, uint32_t(3)); }); });
for (Walk t300760(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t300760.next();) { const Value t300761 = listOf(t300760.now()); Value x_122662 = element(t300761, 0.0); Value y_122663 = element(t300761, 1.0); Value r4_122664 = element(t300761, 2.0);
(void)({ const Value t300762 = p_122655; ({ const Value t300763[] = {add(a2_122660, Value((num(x_122662) * num(s2_122661)))), Value((0.55 + (num(y_122663) * num(s2_122661)))), Value((num(r4_122664) * num(s2_122661))), Value((0.13 * num(s2_122661))), TX(18787), Value(0.0)}; invoke(t300762, NM(549), SITE(202941), t300763, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 192058
Value w23325(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122790 = num(c.fn->held_()[0]); const Value q2_122785 = c.fn->held_()[1]; const Value t_122794 = c.fn->held_()[2];  Value p2_122805 = c[0]; 
double a2_122806 = (W9_122790 - 1.19); double b_122807 = (1.88 * num(({ const Value t301047 = get(({ Value t301046 = G.HOST2_6680; element(t301046, get(q2_122785, NM(104), SITE(203053))); }), NM(152), SITE(203054)); truthy(t301047) ? t301047 : Value(1.0); }))); double v_122808 = (0.04 * num(({ const Value t301048[] = {Value((num(t_122794) * 6.0))}; call(G.sin13_6659, undefined, t301048, uint32_t(1)); })));
(void)({ const Value t301049 = p2_122805; ({ const Value t301050[] = {listed({listed({Value(a2_122806), Value(b_122807)}), listed({Value(a2_122806), Value((b_122807 + 0.62))})}), TX(18025), Value(0.022)}; invoke(t301049, NM(117), SITE(203055), t301050, uint32_t(3)); }); });
{ double i_122809 = 0.0;
for (; (i_122809 < 12.0); (i_122809 = (i_122809 + 1.0))) {
{
double x_122810 = Jmod(i_122809, 4.0); double y_122811 = double(i32((i_122809 / 4.0)) | i32(0.0));
(void)({ const Value t301052 = p2_122805; ({ const Value t301053[] = {listed({listed({Value((a2_122806 - (0.12 * x_122810))), Value((((b_122807 + 0.6) - (y_122811 * 0.11)) + ((v_122808 * x_122810) * 0.3)))}), listed({Value((a2_122806 - (0.12 * (x_122810 + 1.0)))), Value((((b_122807 + 0.6) - (y_122811 * 0.11)) + ((v_122808 * (x_122810 + 1.0)) * 0.3)))}), listed({Value((a2_122806 - (0.12 * (x_122810 + 1.0)))), Value((((b_122807 + 0.49) - (y_122811 * 0.11)) + ((v_122808 * (x_122810 + 1.0)) * 0.3)))}), listed({Value((a2_122806 - (0.12 * x_122810))), Value((((b_122807 + 0.49) - (y_122811 * 0.11)) + ((v_122808 * x_122810) * 0.3)))})}), (truthy(Jmod((x_122810 + y_122811), 2.0)) ? TX(18821) : TX(6411)), Value(0.0)}; invoke(t301052, NM(124), SITE(203056), t301053, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 193128
Value w23586(const Call& c) { Globals& G = *now_; (void)c;     Value t_123368 = c[0]; 
return glue({TX(18944), ({ const Value t302990[] = {get(t_123368, NM(107), SITE(204912))}; call(G.h3_6720, undefined, t302990, uint32_t(1)); }), TX(18943), (truthy(lengthOf(get(t_123368, NM(855), SITE(204916)), SITE(204917))) ? glue({TX(19116), ({ const Value t302993 = ({ const Value t302991 = get(t_123368, NM(855), SITE(204913)); ({ const Value t302992[] = {Value(function(w23587, "", 1, {}, 2))}; invoke(t302991, NM(16), SITE(204914), t302992, uint32_t(1)); }); }); ({ const Value t302994[] = {TX(2)}; invoke(t302993, NM(17), SITE(204915), t302994, uint32_t(1)); }); }), TX(2951)}) : TX(19117)), TX(2848)});
}
// function 193269
Value w23631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123451 = c[0]; 
return ({ Value t303323 = G.cars5_6739; element(t303323, get(c2_123451, NM(495), SITE(205205))); });
}
// racing 193558
Value w23658(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6761, NM(1221), SITE(205374)), TX(52)) && !truthy(({ Value t303453; t303453 = ({ const Value t303454 = get(G.S43_6761, NM(680), SITE(205375)); if (t303454.none()) goto L303452; get(t303454, NM(2179), SITE(205376)); }); L303452: t303453; }))));
}
// crowd5 193947
Value w23681(const Call& c) { Globals& G = *now_; (void)c;     Value k_123529 = c[0]; Value v_123530 = c[1]; 
return ({ const Value t303738 = ({ const Value t303734 = ({ const bool t303733 = equal(get(G.S43_6761, NM(1221), SITE(205594)), TX(52)); !t303733 ? Value(t303733) : get(get(G.S43_6761, NM(2503), SITE(205595)), NM(1837), SITE(205596)); }); !truthy(t303734) ? t303734 : Value(!truthy(get(G.stand8_6744, NM(2098), SITE(205597)))); }); !truthy(t303738) ? t303738 : ({ const Value t303735 = G.host4_6742; ({ const Value t303736[] = {TX(3009), made(SHAPE(1209), {k_123529, Value((num(v_123530) * num(({ Value t303737 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t303737, get(get(G.S43_6761, NM(2503), SITE(205598)), NM(1837), SITE(205599))); }))))})}; invoke(t303735, NM(2528), SITE(205600), t303736, uint32_t(2)); }); }); });
}
// function 194397
Value w23725(const Call& c) { Globals& G = *now_; (void)c;     Value v_123599 = c[0]; 
if (truthy(call(G.pro_6846, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6850 = ((!truthy(v_123599) && less(get(get(G.host4_6742, NM(219), SITE(205964)), NM(38), SITE(205965)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194852
Value w23816(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123669 = c.fn->held_()[0];   
return ({ const Value t304499[] = {e_123669}; call(G.atLine_6948, undefined, t304499, uint32_t(1)); });
}
// function 195176
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304671 = get(G.body2_6735, NM(18), SITE(206527)); ({ const Value t304672[] = {TX(14091)}; invoke(t304671, NM(2582), SITE(206528), t304672, uint32_t(1)); }); });
}
// fixed2 195226
Value w23849(const Call& c) { Globals& G = *now_; (void)c;     Value k_123706 = c[0]; 
return ({ const Value t304705 = ({ Value t304691; t304691 = ({ const Value t304692 = G.evening2_6996; if (t304692.none()) goto L304690; ({ const Value t304693[] = {k_123706}; invoke(t304692, NM(985), SITE(206545), t304693, uint32_t(1)); }); }); L304690: t304691; }); truthy(t304705) ? t304705 : ({ const bool t304704 = !!truthy(get(G.S43_6761, NM(680), SITE(206546))); !t304704 ? Value(t304704) : ({ const Value t304703 = ({ const Value t304694 = listed({TX(3248), TX(2638), TX(3076), TX(19290), TX(3654)}); ({ const Value t304695[] = {k_123706}; invoke(t304694, NM(443), SITE(206547), t304695, uint32_t(1)); }); }); truthy(t304703) ? t304703 : ({ const Value t304702 = ({ const Value t304696 = k_123706; ({ const Value t304697[] = {TX(19291)}; invoke(t304696, NM(201), SITE(206548), t304697, uint32_t(1)); }); }); !truthy(t304702) ? t304702 : Value(!truthy(({ const Value t304698 = G.OURS3_6974; ({ const Value t304699[] = {({ const Value t304700 = k_123706; ({ const Value t304701[] = {Value(5.0)}; invoke(t304700, NM(74), SITE(206549), t304701, uint32_t(1)); }); })}; invoke(t304698, NM(443), SITE(206550), t304699, uint32_t(1)); }); }))); }); }); }); });
}
// function 195370
Value w23941(const Call& c) { (void)c;     Value q2_123870 = c[0]; 
return (truthy(({ const Value t305202 = q2_123870; ({ const Value t305203[] = {TX(5198)}; invoke(t305202, NM(201), SITE(206965), t305203, uint32_t(1)); }); })) ? TX(19570) : (truthy(({ const Value t305200 = q2_123870; ({ const Value t305201[] = {TX(19561)}; invoke(t305200, NM(201), SITE(206964), t305201, uint32_t(1)); }); })) ? q2_123870 : element(({ const Value t305198 = q2_123870; ({ const Value t305199[] = {regex(TX(19571), "")}; invoke(t305198, NM(20), SITE(206963), t305199, uint32_t(1)); }); }), 0.0)));
}
// venue 196143
Value w24065(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7080;
}
// aboutOf 196186
Value w24097(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124024 = c[0]; 
Value q2_124025 = ({ const Value t306056[] = {c2_124024}; call(G.traceOf_7095, undefined, t306056, uint32_t(1)); }); Value b_124026 = ({ const Value t306057[] = {get(G.S43_6761, NM(495), SITE(207683))}; call(G.bodyOf_127, undefined, t306057, uint32_t(1)); }); Value key7_124027 = ({ Value t306058 = add(b_124026, TX(67)); add(t306058, get(get(get(G.S43_6761, NM(1137), SITE(207684)), NM(2346), SITE(207685)), NM(2054), SITE(207686))); });
if (!equal(get(q2_124025, NM(221), SITE(207687)), key7_124027)) {
{
(void)({ const Value t306059 = key7_124027; set(q2_124025, NM(221), t306059, SITE(207688)); t306059; });
(void)({ const Value t306060[] = {G.cars5_6739}; call(G.useCars_5241, undefined, t306060, uint32_t(1)); });
(void)({ const Value t306062 = q2_124025; Value t306061 = get(t306062, NM(1556), SITE(207689)); if (!truthy(t306061)) { t306061 = ({ const Value t306063[] = {({ const Value t306064[] = {get(c2_124024, NM(80), SITE(207691))}; call(G.courseOf_5283, undefined, t306064, uint32_t(1)); }), get(q2_124025, NM(500), SITE(207692))}; construct(G.Track2_5607, t306063, uint32_t(2)); }); set(t306062, NM(1556), t306061, SITE(207690)); } t306061; });
(void)({ const Value t306066 = q2_124025; Value t306065 = get(t306066, NM(4506), SITE(207693)); if (!truthy(t306065)) { t306065 = f5511(get(q2_124025, NM(1830), SITE(207695)), MISSING); set(t306066, NM(4506), t306065, SITE(207694)); } t306065; });
(void)({ const Value t306067 = null; set(get(q2_124025, NM(4506), SITE(207696)), NM(203), t306067, SITE(207697)); t306067; });
double t_124028 = (truthy(({ const Value t306073[] = {b_124026}; call(G.hasPace_5243, undefined, t306073, uint32_t(1)); })) ? ({ Value t306070 = get(q2_124025, NM(1556), SITE(207698)); Value t306071 = get(get(({ Value t306068 = G.cars5_6739; element(t306068, get(G.S43_6761, NM(495), SITE(207699))); }), NM(1266), SITE(207700)), NM(2518), SITE(207701)); Value t306072 = get(get(get(G.S43_6761, NM(1137), SITE(207702)), NM(2346), SITE(207703)), NM(2054), SITE(207704)); f5442(b_124026, t306070, t306071, t306072, ({ const Value t306069[] = {get(q2_124025, NM(4506), SITE(207705))}; call(G.slows_5456, undefined, t306069, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t306075 = ({ const Value t306074[] = {get(q2_124025, NM(4506), SITE(207706))}; call(G.ways_5457, undefined, t306074, uint32_t(1)); }); set(q2_124025, NM(2075), t306075, SITE(207707)); t306075; });
(void)({ const double t306076 = (((t_124028 > 0.0) && (t_124028 < 3000.0)) ? Jmax(1.0, Jround((t_124028 / 60.0))) : 0.0); set(q2_124025, NM(134), Value(t306076), SITE(207708)); t306076; });
}
}
return q2_124025;
}
// seen3 196311
Value w24110(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124045 = ({ const Value t306135 = G.tour_7079; invoke(t306135, NM(1713), SITE(207768), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(207769)), NM(1158), SITE(207770))) && !truthy(G.sheet9_6985)) && !truthy(G.hello_6982)) && equal(get(G.S43_6761, NM(603), SITE(207771)), TX(3062))) && !!truthy(({ Value t306137; t306137 = ({ const Value t306138 = q2_124045; if (t306138.none()) goto L306136; get(t306138, NM(220), SITE(207772)); }); L306136: t306137; }))) && !less(({ Value t306140; t306140 = ({ const Value t306141 = get(G.tour_7079, NM(1063), SITE(207773)); if (t306141.none()) goto L306139; get(t306141, NM(152), SITE(207774)); }); L306139: t306140; }), Value(0.05), 1)));
}
// rollOf 196502
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value e_124072 = c[0]; 
{ Value p_124073 = ({ Value t306278; t306278 = ({ const Value t306279 = e_124072; if (t306279.none()) goto L306277; get(t306279, NM(4423), SITE(207876)); }); L306277: t306278; });
for (; truthy(({ const Value t306281 = p_124073; !truthy(t306281) ? t306281 : Value(({ Value t306280 = p_124073; !equal(t306280, G.body2_6735); })); })); (void)(p_124073 = get(p_124073, NM(4423), SITE(207875)))) {
if (truthy(({ const bool t306286 = ({ Value t306282 = get(p_124073, NM(4450), SITE(207877)); less(t306282, add(get(p_124073, NM(3880), SITE(207878)), Value(2.0)), 1); }); !t306286 ? Value(t306286) : ({ const Value t306283 = regex(TX(19780), ""); ({ const Value t306284[] = {get(({ const Value t306285[] = {p_124073}; call(global(NM(2644), SITE(207879)), undefined, t306285, uint32_t(1)); }), NM(4512), SITE(207880))}; invoke(t306283, NM(72), SITE(207881), t306284, uint32_t(1)); }); }); }))) {
return p_124073;
}
} }
return null;
}
// seen 196637
Value w24170(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t306488; t306488 = ({ const Value t306489 = get(G.rum_7149, NM(3849), SITE(208012)); if (t306489.none()) goto L306487; ({ const Value t306490[] = {TX(4931)}; invoke(t306489, NM(2805), SITE(208013), t306490, uint32_t(1)); }); }); L306487: t306488; });
}
 catch (Thrown& t306486) { (void)t306486; 
} }
(void)f6891();
if (equal(G.sheet9_6985, TX(19373))) {
(void)f6858(G.sheet9_6985, Value(true));
}
if (!truthy(get(G.pad2_7150, NM(220), SITE(208014)))) {
(void)({ const Value t306491[] = {null}; call(G.point_7131, undefined, t306491, uint32_t(1)); });
}
return undefined;
}
// function 196653
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6911, undefined, nullptr, uint32_t(0));
}
// function 196685
Value w24201(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306519 = G.tour_7079; ({ const Value t306520[] = {TX(1396), Value(0.0)}; invoke(t306519, NM(761), SITE(208033), t306520, uint32_t(2)); }); });
}
// lower 197000
Value w24221(const Call& c) { Globals& G = *now_; (void)c;     Value t_124163 = c[0]; Value am_124164 = c[1]; 
Value r4_124165 = (truthy(get(G.S43_6761, NM(1904), SITE(208154))) ? TX(19795) : TX(19796));
return (truthy(am_124164) ? (less(get(t_124163, NM(38), SITE(208155)), Value(0.0), 1) ? TX(19797) : r4_124165) : (truthy(({ const Value t306717 = call(G.pro_6846, undefined, nullptr, uint32_t(0)); !truthy(t306717) ? t306717 : Value(less(get(t_124163, NM(38), SITE(208158)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t306716 = G.downFoot_6933; !truthy(t306716) ? t306716 : Value(G.byDown_6851); })) ? TX(19798) : (truthy(({ const bool t306715 = equal(get(t_124163, NM(38), SITE(208157)), Value(1.0)); t306715 ? Value(t306715) : ({ const Value t306714[] = {t_124163}; call(G.noBack_6930, undefined, t306714, uint32_t(1)); }); })) ? TX(19797) : (less(get(t_124163, NM(38), SITE(208156)), Value(1.0), 0) ? r4_124165 : TX(19670))))));
}
// rivals 197808
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7089, NM(2166), SITE(208418));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)w449, "mould.js:24 function"},
{(const void*)w489, "germanykit.js:16 roof"},
{(const void*)w513, "germanykit.js:64 function"},
{(const void*)f636, "germanyland.js:117 chimney3"},
{(const void*)w772, "road.js:49 function"},
{(const void*)f799, "road.js:201 sky3"}, {(const void*)w799, "road.js:201 sky3"},
{(const void*)f931, "figure.js:145 figure2"},
{(const void*)w943, "figure.js:157 function"},
{(const void*)f954, "figure.js:171 go4"},
{(const void*)w1014, "figure.js:212 flowers"},
{(const void*)f1145, "roadbeasts.js:42 beast"}, {(const void*)w1145, "roadbeasts.js:42 beast"},
{(const void*)w1146, "roadbeasts.js:46 function"},
{(const void*)w1188, "stationroom.js:83 function"},
{(const void*)w1194, "stationroom.js:89 function"},
{(const void*)w1291, "restplace.js:44 function"},
{(const void*)g1333, "stationlocal.js:55 function"}, {(const void*)w1333, "stationlocal.js:55 function"},
{(const void*)g1355, "stationlocal.js:65 function"}, {(const void*)w1355, "stationlocal.js:65 function"},
{(const void*)w1383, "stationlocal.js:81 function"},
{(const void*)w1447, "stationlocal.js:125 function"},
{(const void*)w1511, "stationlocal.js:163 function"},
{(const void*)g1549, "stationwild.js:21 function"}, {(const void*)w1549, "stationwild.js:21 function"},
{(const void*)w1588, "stationwild.js:39 function"},
{(const void*)g1779, "stationmoonrest.js:36 function"}, {(const void*)w1779, "stationmoonrest.js:36 function"},
{(const void*)g1815, "stationplays.js:48 rider2"}, {(const void*)w1815, "stationplays.js:48 rider2"},
{(const void*)w1833, "stationmoon.js:17 function"},
{(const void*)g1857, "stationmoon.js:27 function"}, {(const void*)w1857, "stationmoon.js:27 function"},
{(const void*)w1965, "cloudpaint.js:119 function"},
{(const void*)f1975, "skylight.js:26 mean"},
{(const void*)w2089, "roadcut.js:43 function"},
{(const void*)f2130, "roadpaint.js:33 h4"},
{(const void*)w2173, "roadpaint.js:73 function"},
{(const void*)w2228, "light.js:111 function"},
{(const void*)w2241, "light.js:140 function"},
{(const void*)f2244, "light.js:166 finely"},
{(const void*)f2248, "lightview.js:9 mist"},
{(const void*)f2306, "roadview.js:400 band7"},
{(const void*)w2309, "roadview.js:406 function"},
{(const void*)f2317, "roadview.js:414 H7"},
{(const void*)f2325, "roadview.js:422 lo"},
{(const void*)f2339, "roadview.js:467 T7"},
{(const void*)f2375, "roadview.js:522 riverOf"},
{(const void*)f2447, "roadview.js:653 folk4"}, {(const void*)w2447, "roadview.js:653 folk4"},
{(const void*)w2573, "roadview.js:195 function"},
{(const void*)f2585, "roadview.js:206 near32"},
{(const void*)w2672, "roadview.js:714 function"},
{(const void*)w2696, "roadview.js:922 function"},
{(const void*)w2749, "alpsland.js:81 function"},
{(const void*)w2845, "nevadaland.js:66 function"},
{(const void*)f2961, "nevadacity.js:160 g"},
{(const void*)f2979, "africahouses.js:33 fire2"},
{(const void*)w3034, "africaview.js:145 function"},
{(const void*)w3064, "africamarket.js:66 function"},
{(const void*)f3085, "asiaview.js:114 r4"},
{(const void*)w3093, "asiaview.js:127 function"},
{(const void*)w3384, "moonlock.js:54 function"},
{(const void*)f3449, "mooncity.js:70 r4"}, {(const void*)w3449, "mooncity.js:70 r4"},
{(const void*)f3458, "mooncity.js:95 cells4"}, {(const void*)w3458, "mooncity.js:95 cells4"},
{(const void*)w3480, "mooncity.js:110 function"},
{(const void*)w3510, "mooncity.js:129 function"},
{(const void*)f3630, "moonsky.js:68 h4"},
{(const void*)w3633, "moonsky.js:80 function"},
{(const void*)f3656, "moonlockview.js:93 sill2"},
{(const void*)f3663, "moonlockview.js:105 edgeOf2"},
{(const void*)f3670, "moonlockview.js:111 G22"},
{(const void*)f3689, "moonrest.js:35 mast2"}, {(const void*)w3689, "moonrest.js:35 mast2"},
{(const void*)w3709, "dreamview.js:51 function"},
{(const void*)f3834, "japantokyo.js:135 r4"},
{(const void*)w3845, "japantokyo.js:139 function"},
{(const void*)w3877, "japantokyo.js:180 function"},
{(const void*)w4144, "earth.js:77 function"},
{(const void*)w4148, "earth.js:82 function"},
{(const void*)w4235, "gorge.js:79 brush2"},
{(const void*)f4351, "gallery.js:15 at19"},
{(const void*)w4359, "gallery.js:17 function"},
{(const void*)f4444, "sites.js:296 crane2"},
{(const void*)w4604, "form3.js:102 function"},
{(const void*)w4608, "form3.js:102 function"},
{(const void*)w4672, "form3.js:134 function"},
{(const void*)f4713, "form3.js:201 Y"},
{(const void*)f4817, "meet.js:8 height"}, {(const void*)w4817, "meet.js:8 height"},
{(const void*)f4863, "meet.js:82 quad2"},
{(const void*)w4922, "lines.js:9 line10"},
{(const void*)w5046, "solid.js:8 function"},
{(const void*)f5081, "solid.js:39 tile2"},
{(const void*)f5092, "solid.js:45 bare6"},
{(const void*)f5109, "solid.js:61 card5"},
{(const void*)w5208, "solid.js:134 function"},
{(const void*)w5222, "solid.js:141 function"},
{(const void*)w5256, "solid.js:162 function"},
{(const void*)w5310, "pools.js:20 function"},
{(const void*)w5404, "garage.js:12 function"},
{(const void*)f5456, "radio.js:24 much2"},
{(const void*)w5540, "builder.js:23 function"},
{(const void*)w5555, "builder.js:66 function"},
{(const void*)w5653, "builder.js:99 function"},
{(const void*)f5694, "story.js:552 after"}, {(const void*)w5694, "story.js:552 after"},
{(const void*)f5713, "careerroad.js:22 terms"}, {(const void*)w5713, "careerroad.js:22 terms"},
{(const void*)w5714, "careerroad.js:22 function"},
{(const void*)f5893, "career.js:744 drawThem"},
{(const void*)w5966, "career.js:929 function"},
{(const void*)w6041, "shoprudy.js:33 function"},
{(const void*)w6130, "shopunder.js:39 function"},
{(const void*)w6195, "shopollie.js:129 function"},
{(const void*)f6229, "shopdrive.js:34 wall6"},
{(const void*)w6282, "shophome.js:56 function"},
{(const void*)w6524, "shoppaint.js:31 at"},
{(const void*)w6558, "shopacts.js:39 function"},
{(const void*)w6726, "shopbig.js:34 function"},
{(const void*)w6758, "shopfilm.js:52 function"},
{(const void*)w6856, "main.js:361 function"},
{(const void*)f6922, "shim.js:2 el2"}, {(const void*)w6922, "shim.js:2 el2"},
{(const void*)w6924, "shim.js:2 getContext"},
{(const void*)w7102, "draw.js:299 wear"},
{(const void*)w7223, "dials2.js:187 back"},
{(const void*)w7225, "dials2.js:193 function"},
{(const void*)w7293, "dials2.js:364 function"},
{(const void*)w7490, "dials.js:297 live"},
{(const void*)f7505, "dials.js:324 clip2"},
{(const void*)w7523, "dials.js:370 live"},
{(const void*)w7731, "clocks.js:217 function"},
{(const void*)w7815, "report.js:23 fault"},
{(const void*)w7890, "roadshape.js:41 usual"},
{(const void*)w8043, "threewheel.js:38 function"},
{(const void*)w8049, "threewheel.js:48 function"},
{(const void*)w8109, "traffic.js:105 back"},
{(const void*)w8204, "traffic.js:284 back"},
{(const void*)w8389, "traffic.js:615 first"},
{(const void*)w8436, "traffic.js:670 first"},
{(const void*)w8465, "eight.js:104 rear"},
{(const void*)w8504, "eight.js:561 bonnet"},
{(const void*)w8721, "young.js:34 CHROME2"},
{(const void*)w8849, "street.js:16 mirror"},
{(const void*)w8971, "icons.js:542 front"},
{(const void*)w9109, "groupc.js:59 dash"},
{(const void*)w9159, "hoods.js:62 draw"},
{(const void*)w9234, "room.js:41 roll"},
{(const void*)w9306, "icons.js:2 speaker3"},
{(const void*)w9307, "icons.js:3 crank3"},
{(const void*)w9313, "icons.js:34 door"},
{(const void*)w9383, "peoples.js:41 wordAt"},
{(const void*)w9534, "mould.js:8 parse"},
{(const void*)w9542, "sunside.js:6 halves"},
{(const void*)w9554, "water.js:46 cell"},
{(const void*)w9563, "water.js:64 function"},
{(const void*)w9659, "germanchurches.js:61 heartOf"},
{(const void*)w9670, "germanydom.js:12 windowsLit"},
{(const void*)w9688, "germanydom.js:45 has"},
{(const void*)w9861, "alpsview.js:61 function"},
{(const void*)w9970, "germanysights.js:60 drydock"},
{(const void*)w9977, "germanysights.js:71 smock"},
{(const void*)w10001, "germanysights.js:106 paddle"},
{(const void*)w10116, "germanyland.js:172 function"},
{(const void*)w10123, "germanyregions.js:7 blossom"},
{(const void*)w10173, "germanylittles.js:50 beergarden"},
{(const void*)w10257, "groves.js:17 plateauAt"},
{(const void*)w10332, "roadcars.js:83 tree"},
{(const void*)w10355, "roadhorn.js:26 yard"},
{(const void*)w10420, "roadfast.js:75 hear"},
{(const void*)w10434, "roadfast.js:83 function"},
{(const void*)w10480, "roadsolid.js:28 tailOf"},
{(const void*)w10508, "roadroom.js:27 meet"},
{(const void*)w10623, "roadpast.js:62 beside"},
{(const void*)w10632, "roadpast.js:83 back"},
{(const void*)w10661, "traffic.js:49 twin"},
{(const void*)w10702, "traffic.js:150 beasts"},
{(const void*)w10710, "traffic.js:179 function"},
{(const void*)w10802, "roadage.js:108 function"},
{(const void*)w10891, "figure.js:43 sip"},
{(const void*)w10962, "figure.js:114 slap"},
{(const void*)w10969, "figure.js:121 jump"},
{(const void*)w11115, "roadyard.js:41 tight"},
{(const void*)w11143, "stationroom.js:5 ease4"},
{(const void*)g11163, "stationroom.js:33 pay"}, {(const void*)w11163, "stationroom.js:33 pay"},
{(const void*)w11219, "stationkinds.js:153 wordSize"},
{(const void*)w11262, "roadstop.js:134 beside8"},
{(const void*)w11268, "roadstop.js:140 function"},
{(const void*)w11359, "stationplays.js:15 breed"},
{(const void*)g11362, "stationplays.js:20 function"}, {(const void*)w11362, "stationplays.js:20 function"},
{(const void*)w11464, "stationway.js:48 ours"},
{(const void*)w11509, "stationlife.js:101 also"},
{(const void*)w11552, "stationlife.js:148 all"},
{(const void*)w11638, "stationlife.js:248 disc"},
{(const void*)w11904, "skylight.js:6 openOf"},
{(const void*)w11911, "clouds.js:87 function"},
{(const void*)w11939, "clouds.js:175 function"},
{(const void*)w12010, "wild.js:18 when"},
{(const void*)w12094, "weatherview.js:29 constructor"},
{(const void*)w12101, "weatherview.js:58 veilOver"},
{(const void*)w12157, "shopthings.js:16 P22"},
{(const void*)w12222, "shopthings.js:113 radio"},
{(const void*)w12274, "shopwrecks.js:62 function"},
{(const void*)w12339, "cropforms.js:15 function"},
{(const void*)w12405, "light.js:29 function"},
{(const void*)w12415, "light.js:147 lampAt"},
{(const void*)w12429, "light.js:194 swing"},
{(const void*)w12497, "roadview.js:153 turning"},
{(const void*)w12585, "alpssights.js:105 sailboats"},
{(const void*)w12616, "alpsvillage.js:31 rider3"},
{(const void*)w12690, "alpsland.js:93 wet3"},
{(const void*)f12770, "alpslittles.js:77 disc2"},
{(const void*)w12937, "nevadaview.js:280 tiedhorse"},
{(const void*)w13089, "nevadathird.js:4 day5"},
{(const void*)w13183, "nevadasights.js:88 function"},
{(const void*)f13222, "nevadasights.js:133 wob"},
{(const void*)w13225, "nevadasights.js:135 function"},
{(const void*)w13236, "nevadasights.js:150 loghill"},
{(const void*)w13492, "africaplants.js:3 function"},
{(const void*)w13554, "africahouses.js:6 day10"},
{(const void*)w13578, "africalittles.js:23 shade6"},
{(const void*)w13683, "africaview.js:14 ripple"},
{(const void*)w13896, "asiaview.js:33 turned"},
{(const void*)w14073, "asiaview.js:468 B3"},
{(const void*)w14399, "asiabazaar.js:23 cane"},
{(const void*)w14465, "asia.js:17 softly"},
{(const void*)w14526, "floridaview.js:28 seaoats"},
{(const void*)w14539, "floridaview.js:30 seaoats"},
{(const void*)w14612, "floridaview.js:213 conchbar"},
{(const void*)w14744, "floridaplaces.js:158 buildsite"},
{(const void*)f14833, "floridaplaces.js:240 t"},
{(const void*)w14836, "floridaplaces.js:240 function"},
{(const void*)w14911, "floridacity.js:52 function"},
{(const void*)w15053, "moonstamp.js:60 sail"},
{(const void*)w15067, "moonstamp.js:73 furnace"},
{(const void*)w15110, "moontown.js:54 stall"},
{(const void*)w15132, "moontown.js:76 kid2"},
{(const void*)w15137, "moontown.js:83 tea"},
{(const void*)w15240, "mooncity.js:242 a"},
{(const void*)w15277, "moonlockview.js:31 brushes"},
{(const void*)w15418, "dreamview.js:141 stroll"},
{(const void*)w15434, "dreamview.js:163 function"},
{(const void*)w15493, "japankit.js:50 plate5"},
{(const void*)w15703, "japanplaces.js:83 gassho"},
{(const void*)w15705, "japanplaces.js:85 skihill"},
{(const void*)w15743, "japanlittles.js:40 neon"},
{(const void*)w15868, "japancars.js:44 price"},
{(const void*)w15902, "japan.js:23 lake3"},
{(const void*)w15944, "track.js:38 get"},
{(const void*)w16062, "gorge.js:31 below3"},
{(const void*)w16132, "roofs.js:113 tube"},
{(const void*)f16173, "rails.js:30 quad2"},
{(const void*)w16204, "portal.js:8 wing3"},
{(const void*)w16231, "sites.js:33 gable"},
{(const void*)w16241, "sites.js:47 nose"},
{(const void*)w16377, "sites.js:284 up"},
{(const void*)w16424, "close.js:5 mixc10"},
{(const void*)w16449, "close.js:26 function"},
{(const void*)w16468, "moon.js:25 function"},
{(const void*)w16491, "moon.js:51 function"},
{(const void*)w16492, "moon.js:51 function"},
{(const void*)f16552, "moon.js:111 at19"}, {(const void*)w16552, "moon.js:111 at19"},
{(const void*)w16576, "moon.js:128 function"},
{(const void*)w16607, "moon.js:150 function"},
{(const void*)f16618, "moon.js:155 at19"}, {(const void*)w16618, "moon.js:155 at19"},
{(const void*)w16659, "moon.js:162 rails"},
{(const void*)w16711, "moon.js:222 function"},
{(const void*)w16777, "houses.js:8 function"},
{(const void*)w16797, "meet.js:1 feet"},
{(const void*)f16815, "lineup.js:35 k"},
{(const void*)w16818, "loose.js:4 clamp13"},
{(const void*)w16837, "loose.js:64 fly"},
{(const void*)w16921, "scene.js:64 lowOf"},
{(const void*)f16999, "scene.js:191 freeOf"},
{(const void*)w17018, "scene.js:204 function"},
{(const void*)w17067, "scene.js:243 reap"},
{(const void*)w17110, "scene.js:289 function"},
{(const void*)w17222, "scene.js:440 market"},
{(const void*)w17288, "pen.js:25 f"},
{(const void*)f17381, "out.js:60 zz"},
{(const void*)w17452, "rules.js:43 stopsFor"},
{(const void*)w17458, "rules.js:51 function"},
{(const void*)w17596, "others.js:47 function"},
{(const void*)w17667, "view.js:18 function"},
{(const void*)f17754, "view.js:167 of4"},
{(const void*)w17805, "cab.js:61 lowest"},
{(const void*)w17953, "scene.js:284 skip"},
{(const void*)f18033, "scene.js:609 T6"},
{(const void*)w18175, "strip.js:53 function"},
{(const void*)f18176, "strip.js:58 gate3"},
{(const void*)w18212, "order.js:15 row5"},
{(const void*)w18261, "garage.js:41 function"},
{(const void*)w18303, "ground.js:37 function"},
{(const void*)w18357, "wheel.js:17 ground5"},
{(const void*)w18359, "wheel.js:22 give"},
{(const void*)w18552, "crowd.js:238 start"},
{(const void*)w18558, "crowd.js:244 function"},
{(const void*)w18913, "surround.js:125 function"},
{(const void*)w18915, "surround.js:128 function"},
{(const void*)w18933, "surround.js:147 function"},
{(const void*)w18976, "surround.js:186 at"},
{(const void*)w19040, "surround.js:286 function"},
{(const void*)w19045, "surround.js:288 function"},
{(const void*)w19192, "announcer.js:24 function"},
{(const void*)w19306, "stage.js:24 setCar"},
{(const void*)w19479, "venue.js:163 marks"},
{(const void*)w19488, "venue.js:168 function"},
{(const void*)w19566, "roadaid.js:8 clamp29"},
{(const void*)w19584, "roadaid.js:92 helps"},
{(const void*)w19606, "bend.js:8 constructor"},
{(const void*)w19632, "reins.js:36 knock"},
{(const void*)w19762, "tour.js:240 flat12"},
{(const void*)w19774, "tour.js:256 function"},
{(const void*)w19786, "tour.js:275 function"},
{(const void*)w19934, "pad.js:77 menu"},
{(const void*)w20007, "heat.js:58 met"},
{(const void*)w20207, "story.js:333 then"},
{(const void*)w20359, "career.js:93 tyreName"},
{(const void*)w20395, "career.js:214 sprayPrice"},
{(const void*)w20400, "career.js:232 mixWear"},
{(const void*)w20492, "career.js:417 tier"},
{(const void*)w20538, "career.js:494 text"},
{(const void*)w20544, "career.js:496 title"},
{(const void*)w20565, "career.js:502 ok"},
{(const void*)w20655, "career.js:597 function"},
{(const void*)w20691, "career.js:643 price"},
{(const void*)w20696, "career.js:644 finalPrice"},
{(const void*)w20707, "career.js:654 loanSizes"},
{(const void*)w20766, "career.js:956 cond"},
{(const void*)w20787, "career.js:974 function"},
{(const void*)w20879, "career.js:1044 function"},
{(const void*)w20939, "careerrun.js:7 function"},
{(const void*)w20954, "careerrun.js:37 function"},
{(const void*)w21160, "shopollie.js:1 stands"},
{(const void*)w21303, "shopollie.js:181 function"},
{(const void*)w21345, "shophome.js:1 act"},
{(const void*)w21425, "shophome.js:12 has9"},
{(const void*)w21462, "shophome.js:85 function"},
{(const void*)w21495, "shophome.js:103 state3"},
{(const void*)w21590, "shopshed.js:57 function"},
{(const void*)w21627, "shopshed.js:101 function"},
{(const void*)w21689, "shoppaint.js:22 function"},
{(const void*)w21842, "shoplife.js:56 function"},
{(const void*)w21951, "shop.js:45 where"},
{(const void*)w21968, "shop.js:57 function"},
{(const void*)w21978, "shop.js:63 answer"},
{(const void*)w22031, "shop.js:116 function"},
{(const void*)w22265, "firstplaces.js:119 lamps"},
{(const void*)w22328, "firstevening.js:70 function"},
{(const void*)w22334, "firstevening.js:79 layout"},
{(const void*)w22342, "firstevening.js:96 place"},
{(const void*)w22419, "tin.js:16 function"},
{(const void*)w22425, "tin.js:35 last2"},
{(const void*)w22428, "tin.js:42 still"},
{(const void*)w22465, "tin.js:103 block"},
{(const void*)w22518, "lastweek.js:87 function"},
{(const void*)w22554, "weekcard.js:58 function"},
{(const void*)w22616, "weekcard.js:119 back"},
{(const void*)w22740, "weekcard.js:200 function"},
{(const void*)w22764, "storyart.js:21 hills4"},
{(const void*)w22785, "storyart.js:38 drops2"},
{(const void*)w22797, "storyart.js:56 function"},
{(const void*)w22884, "storyart.js:111 rail"},
{(const void*)w23039, "storyart.js:190 photo"},
{(const void*)w23122, "storyart.js:217 function"},
{(const void*)w23130, "storyart.js:220 live"},
{(const void*)w23134, "storyart.js:222 live"},
{(const void*)w23190, "storyview.js:24 NAME3"},
{(const void*)w23191, "storyview.js:26 constructor"},
{(const void*)w23280, "roadcards.js:38 back"},
{(const void*)w23325, "roadcards.js:73 function"},
{(const void*)w23586, "careerview.js:265 function"},
{(const void*)w23631, "main.js:21 function"},
{(const void*)w23658, "main.js:92 racing"},
{(const void*)w23681, "main.js:169 crowd5"},
{(const void*)w23725, "main.js:268 function"},
{(const void*)w23816, "main.js:320 function"},
{(const void*)w23844, "main.js:364 function"},
{(const void*)w23849, "main.js:381 fixed2"},
{(const void*)w23941, "main.js:440 function"},
{(const void*)w24065, "main.js:556 venue"},
{(const void*)w24097, "main.js:562 aboutOf"},
{(const void*)w24110, "main.js:576 seen3"},
{(const void*)w24136, "main.js:612 rollOf"},
{(const void*)w24170, "main.js:637 seen"},
{(const void*)w24179, "main.js:638 function"},
{(const void*)w24201, "main.js:640 function"},
{(const void*)w24221, "main.js:686 lower"},
{(const void*)w24260, "main.js:835 rivals"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
