#include "game.hpp"
// h4 523
Value f6(Value e_6205, Value seed2_6183, Value id_6184, Box* k_6199) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6183, add(Value(960.0), e_6205), id_6184, k_6199->v}; call(G.hash_28, undefined, t50, uint32_t(4)); });
}
// shiftPoints 1178
Value f16(Value dyno_6263, Value ratios_6264, Value redline_6265, Value limiter_6266) { Globals& G = *now_; if (missing(limiter_6266)) limiter_6266 = Value(1.0); 
Value out7_6267 = Value(array()); double top2_6268 = (num(redline_6265) * Jmin((num(limiter_6266) * 0.975), 1.02));
{ double g_6269 = 0.0;
for (; ({ double t119 = (g_6269 + 1.0); less(Value(t119), lengthOf(ratios_6264, SITE(72)), 0); }); (g_6269 = (g_6269 + 1.0))) {
{
double step3_6270 = ({ Value t120 = element(ratios_6264, (g_6269 + 1.0)); (num(t120) / num(element(ratios_6264, g_6269))); });
double best2_6271 = top2_6268;
{ double r_6272 = (num(redline_6265) * 0.5);
for (; (r_6272 < top2_6268); (void)(r_6272 = ({ double t121 = r_6272; (t121 + (num(redline_6265) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6263, NM(28), SITE(73)), get(dyno_6263, NM(29), SITE(74)), Value(r_6272)}; call(G.at_107, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6263, NM(28), SITE(75)), get(dyno_6263, NM(29), SITE(76)), Value((r_6272 * step3_6270))}; call(G.at_107, undefined, t124, uint32_t(3)); })) * step3_6270)), 2); })) {
{
(void)(best2_6271 = r_6272);
break;
}
}
} }
(void)({ const Value t126 = out7_6267; ({ const Value t127[] = {Value(Jround(best2_6271))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out7_6267;
}
// bone0 8008
Value f46(Value p_6454, double T4_6455, Value col_6456, Value c2_6368, double w_6375) { Globals& G = *now_; 
(void)({ const Value t546 = c2_6368; invoke(t546, NM(148), SITE(384), nullptr, uint32_t(0)); });
(void)({ const Value t547 = p_6454; ({ const Value t548[] = {Value(function(w47, "", 2, {c2_6368}, 2))}; invoke(t547, NM(12), SITE(385), t548, uint32_t(1)); }); });
(void)({ const Value t549 = col_6456; set(c2_6368, NM(146), t549, SITE(386)); t549; });
(void)({ const Value t551 = ({ const Value t550[] = {Value(T4_6455), Value((0.8 * w_6375))}; call(G.max_241, undefined, t550, uint32_t(2)); }); set(c2_6368, NM(147), t551, SITE(387)); t551; });
(void)({ const Value t552 = c2_6368; invoke(t552, NM(150), SITE(388), nullptr, uint32_t(0)); });
return undefined;
}
// cash 8470
Value w101(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
(void)({ double t1010 = (num(x_6528) - 0.02); f62(Value(t1010), y_6529, 0.13, 0.06, ({ const Value t1009[] = {TX(112)}; call(tint4_6520, undefined, t1009, uint32_t(1)); }), undefined, area5_6523); });
return undefined;
}
// tyre 8669
Value w152(const Call& c) { (void)c;   const Value disc_6524 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3];   
(void)({ const Value t1255[] = {add(x_6528, Value(0.06)), Value((num(y_6529) - 0.1)), Value(0.31), ({ const Value t1256[] = {TX(171)}; call(tint4_6520, undefined, t1256, uint32_t(1)); })}; call(disc_6524, undefined, t1255, uint32_t(4)); });
(void)({ const Value t1257[] = {add(x_6528, Value(0.06)), Value((num(y_6529) - 0.1)), Value(0.16), ({ const Value t1258[] = {TX(103)}; call(tint4_6520, undefined, t1258, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1257, uint32_t(5)); });
return undefined;
}
// aside 8918
Value f165(Value x_6656, double X_6657, Value y_6658, double k_6659, Value H5_6660, Value tint4_6661) { Globals& G = *now_; 
Value P14_6662 = get(H5_6660, NM(99), SITE(823));
if (!truthy(P14_6662)) {
return undefined;
}
Value f3_6663 = get(H5_6660, NM(101), SITE(824)); Value w_6664 = get(H5_6660, NM(286), SITE(825)); double reach5_6665 = (equal(w_6664, TX(206)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_6662, NM(285), SITE(826))) / 0.35)))) : (equal(w_6664, TX(205)) ? 0.34 : (equal(w_6664, TX(204)) ? 0.2 : (equal(w_6664, TX(203)) ? 0.44 : 0.06)))); Value up6_6666 = element(get(P14_6662, NM(103), SITE(827)), 1.0);
(void)f33(x_6656, Value(X_6657), y_6658, Value(k_6659), made(SHAPE(5), {Value((equal(w_6664, TX(207)) ? 1.0 : (-1.0))), TX(208), get(H5_6660, NM(89), SITE(828)), ({ const Value t1503 = get(H5_6660, NM(93), SITE(829)); truthy(t1503) ? t1503 : ({ 0.0; undefined; }); }), Value(!equal(w_6664, TX(207))), (equal(w_6664, TX(207)) ? null : made(SHAPE(6), {listed({Value(reach5_6665), (equal(w_6664, TX(205)) ? Value((0.02 - (0.02 * num(element(get(P14_6662, NM(103), SITE(830)), 0.0))))) : up6_6666)}), listed({Value((reach5_6665 + (equal(w_6664, TX(205)) ? 0.02 : 0.04))), (equal(w_6664, TX(205)) ? Value(((-0.05) - (num(element(get(P14_6662, NM(103), SITE(831)), 0.0)) * 0.55))) : add(up6_6666, Value(0.03)))}), Value((equal(w_6664, TX(203)) ? 0.08 : 0.0))})), G.SHIRT_268, G.LEGS_270, G.SKIN_271, TX(209), G.CAP_273, tint4_6661}));
(void)({ f3_6663; undefined; });
(void)({ G.ease3_259; undefined; });
return undefined;
}
// gable 9919
Value w244(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7200 = num(c.fn->held_()[1]);  Value a2_7271 = c[0]; Value b_7272 = c[1]; Value w_7273 = c[2]; Value h4_7274 = c[3]; Value rise_7275 = c[4]; Value wall4_7276 = c[5]; Value roof4_7277 = c[6]; Value t2282 = c[7]; if (t2282.undef()) t2282 = Value(0.4); Value ov3_7278 = t2282; 
(void)({ const Value t2283 = P14_7213->v; ({ const Value t2284[] = {listed({listed({a2_7271, b_7272}), listed({a2_7271, add(b_7272, h4_7274)}), listed({add(a2_7271, Value((num(w_7273) / 2.0))), add(add(b_7272, h4_7274), rise_7275)}), listed({add(a2_7271, w_7273), add(b_7272, h4_7274)}), listed({add(a2_7271, w_7273), b_7272})}), wall4_7276}; invoke(t2283, NM(129), SITE(1354), t2284, uint32_t(2)); }); });
double k_7279 = (num(rise_7275) / (num(w_7273) / 2.0)); double t_7280 = Jmax(0.32, (0.9 / m3_7200));
(void)({ const Value t2285 = P14_7213->v; ({ const Value t2286[] = {listed({listed({Value((num(a2_7271) - num(ov3_7278))), Value(({ Value t2287 = add(b_7272, h4_7274); (num(t2287) - (num(ov3_7278) * k_7279)); }))}), listed({add(a2_7271, Value((num(w_7273) / 2.0))), add(add(b_7272, h4_7274), rise_7275)}), listed({add(add(a2_7271, w_7273), ov3_7278), Value(({ Value t2288 = add(b_7272, h4_7274); (num(t2288) - (num(ov3_7278) * k_7279)); }))}), listed({add(add(a2_7271, w_7273), ov3_7278), Value((({ Value t2289 = add(b_7272, h4_7274); (num(t2289) - (num(ov3_7278) * k_7279)); }) + t_7280))}), listed({add(a2_7271, Value((num(w_7273) / 2.0))), add(add(add(b_7272, h4_7274), rise_7275), Value((t_7280 * 1.3)))}), listed({Value((num(a2_7271) - num(ov3_7278))), Value((({ Value t2290 = add(b_7272, h4_7274); (num(t2290) - (num(ov3_7278) * k_7279)); }) + t_7280))})}), ({ const Value t2291 = P14_7213->v; ({ const Value t2292[] = {roof4_7277}; invoke(t2291, NM(375), SITE(1355), t2292, uint32_t(1)); }); })}; invoke(t2285, NM(129), SITE(1356), t2286, uint32_t(2)); }); });
return undefined;
}
// r 10188
Value w265(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7489 = c.fn->held_()[0]; Box* g_7492 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7507 = c[0]; 
return ({ const Value t2773[] = {sd_7489, add(Value(1651.0), q2_7507), g_7492->v}; call(G.hash_28, undefined, t2773, uint32_t(3)); });
}
// r 15875
Value w364(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8387 = c.fn->held_()[0];  Value n3_8419 = c[0]; 
return ({ const Value t4831[] = {get(o_8387, NM(296), SITE(2968)), n3_8419}; call(G.hash_28, undefined, t4831, uint32_t(2)); });
}
// function 16021
Value w374(const Call& c) { (void)c;   const double A3_8493 = num(c.fn->held_()[0]); const double G14_8489 = num(c.fn->held_()[1]);  Value q2_8502 = c[0]; 
return Value(((equal(get(q2_8502, NM(9), SITE(3034)), TX(253)) && less(Value(A3_8493), add(get(q2_8502, NM(283), SITE(3035)), Value(120.0)), 1)) && ((A3_8493 + G14_8489) < (num(get(q2_8502, NM(85), SITE(3036))) - 130.0))));
}
// build7 17933
Value f385(Value id_8608, Box* REG_8544, Box* seed2_8541, Box* NAMES12_8546, Box* land_8543, Box* N8_8559, Box* journeys9_8551, Box* JOURNEYS_8545, Box* levels_8552, Box* wished_8565, Box* owners_8568) { Globals& G = *now_; 
Value c2_8609 = f455(id_8608, N8_8559, journeys9_8551, JOURNEYS_8545, seed2_8541); Value R3_8610 = element(REG_8544->v, get(c2_8609, NM(291), SITE(3074))); Value r_8611 = ({ const Value t4983[] = {seed2_8541->v, add(Value(100.0), get(c2_8609, NM(302), SITE(3075))), get(c2_8609, NM(470), SITE(3076))}; call(G.dice2_559, undefined, t4983, uint32_t(3)); }); Value n3_8612 = f456(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541); Value L2_8613 = get(c2_8609, NM(97), SITE(3077)); Value Ha_8614 = f470(c2_8609, levels_8552, wished_8565, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541); Value Hb_8615 = f470(n3_8612, levels_8552, wished_8565, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541); Value out7_8616 = ({ Obj* t4984 = object(4); copyInto(t4984, c2_8609); t4984->put(NM(1), id_8608); t4984->put(NM(96), R3_8610); t4984->put(NM(85), add(get(c2_8609, NM(467), SITE(3078)), L2_8613)); Value{t4984}; });
(void)({ const Value t4987 = ({ const Value t4985 = r_8611; ({ const Value t4986[] = {get(R3_8610, NM(527), SITE(3079))}; invoke(t4985, NM(424), SITE(3080), t4986, uint32_t(1)); }); }); set(out7_8616, NM(528), t4987, SITE(3081)); t4987; });
if (truthy(get(R3_8610, NM(529), SITE(3082)))) {
(void)({ const Value t4988 = TX(313); set(out7_8616, NM(528), t4988, SITE(3083)); t4988; });
}
double lim9_8617 = (num((equal(get(out7_8616, NM(528), SITE(3086)), TX(313)) ? Value(Jmin(num(get(R3_8610, NM(412), SITE(3084))), 4.5)) : get(R3_8610, NM(412), SITE(3085)))) / 100.0); Value Kc_8618 = get(R3_8610, NM(530), SITE(3087)); Value Ks_8619 = get(R3_8610, NM(531), SITE(3088)); double mean_8620 = ((num(Hb_8615) - num(Ha_8614)) / num(L2_8613));
Box* peak3_8621 = box(Value(0.0)); Box* top2_8622 = box(Value(0.0)); Value foot7_8623 = listed({Value(0.0), Value(0.0)}); Box* trend_8624 = box(undefined);
if (truthy(get(R3_8610, NM(532), SITE(3089)))) {
{
const Value t4989 = get(R3_8610, NM(532), SITE(3090)); needObject(t4989); Value sl_8669 = get(t4989, NM(533), SITE(3091)); Value rm_8670 = get(t4989, NM(534), SITE(3092)); Value pk_8671 = get(t4989, NM(535), SITE(3093));
(void)(top2_8622->v = Value((num(L2_8613) * num(({ const Value t4990[] = {Value(0.46), Value(0.54), call(r_8611, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t4990, uint32_t(3)); })))));
Value slope2_8672 = listed({({ Arr* t4991 = array(2); spread(t4991, sl_8669); t4991->push(call(r_8611, undefined, nullptr, uint32_t(0))); const Value t4991r = call(G.mix_25, undefined, t4991->a, uint32_t(t4991->n)); keep(t4991); t4991r; }), ({ Arr* t4992 = array(2); spread(t4992, sl_8669); t4992->push(call(r_8611, undefined, nullptr, uint32_t(0))); const Value t4992r = call(G.mix_25, undefined, t4992->a, uint32_t(t4992->n)); keep(t4992); t4992r; })}); Value room7_8673 = listed({Value((num(top2_8622->v) - num(rm_8670))), Value(((num(L2_8613) - num(top2_8622->v)) - num(rm_8670)))});
(void)(peak3_8621->v = Value(({ Value t4996 = ({ Arr* t4993 = array(2); spread(t4993, pk_8671); t4993->push(call(r_8611, undefined, nullptr, uint32_t(0))); const Value t4993r = call(G.mix_25, undefined, t4993->a, uint32_t(t4993->n)); keep(t4993); t4993r; }); Value t4997 = add(Ha_8614, Value(({ Value t4994 = element(slope2_8672, 0.0); (num(t4994) * num(element(room7_8673, 0.0))); }))); Jmin(Jmin(num(t4996), num(t4997)), num(add(Hb_8615, Value(({ Value t4995 = element(slope2_8672, 1.0); (num(t4995) * num(element(room7_8673, 1.0))); }))))); })));
Value run9_8674 = listed({Value(({ double t4998 = (num(peak3_8621->v) - num(Ha_8614)); (t4998 / num(element(slope2_8672, 0.0))); })), Value(({ double t4999 = (num(peak3_8621->v) - num(Hb_8615)); (t4999 / num(element(slope2_8672, 1.0))); }))});
(void)(foot7_8623 = listed({Value(({ Value t5000 = top2_8622->v; (num(t5000) - num(element(run9_8674, 0.0))); })), ({ Value t5001 = top2_8622->v; add(t5001, element(run9_8674, 1.0)); })}));
(void)(trend_8624->v = Value(function(w388, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8622), 0), Ha_8614, Value(reinterpret_cast<uint64_t>(peak3_8621), 0), run9_8674, Hb_8615}, 2)));
}
} else {
if (truthy(get(R3_8610, NM(536), SITE(3094)))) {
{
Value V3_8680 = get(R3_8610, NM(537), SITE(3095)); double a2_8682 = ({ double t5002 = f389(Ha_8614, V3_8680, R3_8610); Jmin(t5002, (num(L2_8613) * 0.45)); }); double b_8683 = ({ double t5003 = f389(Hb_8615, V3_8680, R3_8610); Jmin(t5003, (num(L2_8613) * 0.45)); });
(void)(trend_8624->v = Value(function(w390, "trend", 1, {V3_8680, Ha_8614, Value(a2_8682), Hb_8615, L2_8613, Value(b_8683)}, 2)));
}
} else {
{
Value level2_8686 = (truthy(({ const Value t5004 = get(R3_8610, NM(290), SITE(3096)); truthy(t5004) ? t5004 : get(R3_8610, NM(15), SITE(3097)); })) ? Value((num(add(Ha_8614, Hb_8615)) / 2.0)) : f458(c2_8609, REG_8544, seed2_8541)); double bulge_8687 = ((num(level2_8686) - (num(add(Ha_8614, Hb_8615)) / 2.0)) * 1.9);
(void)(trend_8624->v = Value(function(w391, "trend", 1, {L2_8613, Ha_8614, Hb_8615, Value(bulge_8687)}, 2)));
}
}
}
Value floor9_8625 = ({ const Value t5005 = get(R3_8610, NM(538), SITE(3098)); !t5005.none() ? t5005 : Value(20.0); });
Value X_8627 = listed({Value(0.0)});
while (less(({ const Value t5006 = X_8627; ({ const Value t5007[] = {Value((-1.0))}; invoke(t5006, NM(6), SITE(3099), t5007, uint32_t(1)); }); }), L2_8613, 0)) {
(void)({ const Value t5008 = X_8627; ({ const Value t5009[] = {({ Value t5014 = ({ Value t5012 = ({ const Value t5010 = X_8627; ({ const Value t5011[] = {Value((-1.0))}; invoke(t5010, NM(6), SITE(3100), t5011, uint32_t(1)); }); }); add(t5012, element(get(R3_8610, NM(512), SITE(3101)), 0.0)); }); add(t5014, Value((({ Value t5013 = element(get(R3_8610, NM(512), SITE(3102)), 1.0); (num(t5013) * (-std::log((1.0 - (0.97 * num(call(r_8611, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t5008, NM(5), SITE(3103), t5009, uint32_t(1)); }); });
}
double k_8628 = (num(L2_8613) / num(({ const Value t5015 = X_8627; ({ const Value t5016[] = {Value((-1.0))}; invoke(t5015, NM(6), SITE(3104), t5016, uint32_t(1)); }); })));
{ double i_8691 = 1.0;
for (; ({ double t5018 = i_8691; less(Value(t5018), lengthOf(X_8627, SITE(3105)), 0); }); (i_8691 = (i_8691 + 1.0))) {
(void)({ const Value t5019 = X_8627; const Value t5020 = Value(i_8691); const Value t5021 = element(t5019, t5020); const double t5022 = (num(t5021) * k_8628); put(t5019, t5020, Value(t5022)); t5022; });
} }
(void)({ const Value t5023 = L2_8613; put(X_8627, Value((num(lengthOf(X_8627, SITE(3106))) - 1.0)), t5023); t5023; });
double m3_8629 = (num(lengthOf(X_8627, SITE(3107))) - 1.0);
Value ga_8631 = ({ const Value t5024[] = {Value(((mean_8620 + ({ double t5025 = (num(Ha_8614) - num(f470(f457(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541), levels_8552, wished_8565, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541))); (t5025 / num(get(f457(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541), NM(97), SITE(3108)))); })) / 2.0)), Value((-f393(f457(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541), c2_8609, REG_8544))), Value(f393(f457(c2_8609, journeys9_8551, JOURNEYS_8545, seed2_8541), c2_8609, REG_8544))}; call(G.clamp_24, undefined, t5024, uint32_t(3)); }); Value gb_8632 = ({ const Value t5026[] = {Value(((mean_8620 + ({ double t5027 = (num(f470(f456(n3_8612, journeys9_8551, JOURNEYS_8545, seed2_8541), levels_8552, wished_8565, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541)) - num(Hb_8615)); (t5027 / num(get(n3_8612, NM(97), SITE(3109)))); })) / 2.0)), Value((-f393(c2_8609, n3_8612, REG_8544))), Value(f393(c2_8609, n3_8612, REG_8544))}; call(G.clamp_24, undefined, t5026, uint32_t(3)); });
Value H5_8633 = ({ const Value t5028 = X_8627; ({ const Value t5029[] = {Value(function(w394, "", 2, {L2_8613, floor9_8625, Value(reinterpret_cast<uint64_t>(trend_8624), 0), R3_8610, Value(reinterpret_cast<uint64_t>(seed2_8541), 0), id_8608}, 2))}; invoke(t5028, NM(41), SITE(3110), t5029, uint32_t(1)); }); });
if (truthy(get(R3_8610, NM(532), SITE(3111)))) {
{
Box* b_8697 = box(Value(0.0));
(void)({ const Value t5030 = X_8627; ({ const Value t5031[] = {Value(function(w395, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8622), 0), X_8627, Value(reinterpret_cast<uint64_t>(b_8697), 0)}, 2))}; invoke(t5030, NM(12), SITE(3112), t5031, uint32_t(1)); }); });
(void)({ Value t5033 = b_8697->v; ({ const Value t5032 = peak3_8621->v; put(H5_8633, t5033, t5032); t5032; }); });
(void)(top2_8622->v = element(X_8627, b_8697->v));
}
}
(void)({ const Value t5034 = Ha_8614; put(H5_8633, Value(0.0), t5034); t5034; });
(void)({ const Value t5035 = Hb_8615; put(H5_8633, Value(m3_8629), t5035); t5035; });
(void)({ const Value t5036 = add(Ha_8614, Value((num(ga_8631) * num(element(X_8627, 1.0))))); put(H5_8633, Value(1.0), t5036); t5036; });
(void)({ const double t5037 = (num(Hb_8615) - (num(gb_8632) * (num(L2_8613) - num(element(X_8627, (m3_8629 - 1.0)))))); put(H5_8633, Value((m3_8629 - 1.0)), Value(t5037)); t5037; });
Value G14_8634 = ({ const Value t5038[] = {Value(m3_8629)}; construct(global(NM(539), SITE(3113)), t5038, uint32_t(1)); }); Value E2_8635 = ({ const Value t5039[] = {Value((m3_8629 + 1.0))}; construct(global(NM(539), SITE(3114)), t5039, uint32_t(1)); });

{ double round13_8706 = 0.0;
for (; (round13_8706 < 60.0); (round13_8706 = (round13_8706 + 1.0))) {
{
(void)f397(0.985, m3_8629, lim9_8617, X_8627, H5_8633);
(void)f396(m3_8629, H5_8633, X_8627, G14_8634);
double tight2_8707 = 0.0;
{ double i_8708 = 1.0;
for (; (i_8708 < m3_8629); (i_8708 = (i_8708 + 1.0))) {
{
double A3_8709 = (({ Value t5042 = element(G14_8634, i_8708); (num(t5042) - num(element(G14_8634, (i_8708 - 1.0)))); }) * 100.0); double need3_8710 = ((1.5 * num(((A3_8709 < 0.0) ? Kc_8618 : Ks_8619))) * std::fabs(A3_8709)); double have2_8711 = ({ double t5045 = ({ Value t5043 = element(X_8627, i_8708); (num(t5043) - num(element(X_8627, (i_8708 - 1.0)))); }); Jmin(t5045, ({ Value t5044 = element(X_8627, (i_8708 + 1.0)); (num(t5044) - num(element(X_8627, i_8708))); })); });
if ((need3_8710 > (have2_8711 * 1.0001))) {
{
(tight2_8707 = (tight2_8707 + 1.0));
double u_8712 = ({ double t5048 = ({ Value t5046 = element(X_8627, i_8708); (num(t5046) - num(element(X_8627, (i_8708 - 1.0)))); }); (t5048 / ({ Value t5047 = element(X_8627, (i_8708 + 1.0)); (num(t5047) - num(element(X_8627, (i_8708 - 1.0)))); })); }); Value chord_8713 = ({ const Value t5049[] = {element(H5_8633, (i_8708 - 1.0)), element(H5_8633, (i_8708 + 1.0)), Value(u_8712)}; call(G.mix_25, undefined, t5049, uint32_t(3)); }); double q2_8714 = (1.0 - ((0.97 * have2_8711) / need3_8710));
if (((i_8708 > 1.0) && (i_8708 < (m3_8629 - 1.0)))) {
(void)({ double t5052 = i_8708; ({ const Value t5051 = ({ const Value t5050[] = {element(H5_8633, i_8708), chord_8713, Value(q2_8714)}; call(G.mix_25, undefined, t5050, uint32_t(3)); }); put(H5_8633, Value(t5052), t5051); t5051; }); });
} else {
if (((i_8708 == 1.0) && (m3_8629 > 3.0))) {
(void)({ const Value t5057 = ({ const Value t5053[] = {element(H5_8633, 2.0), ({ Value t5056 = element(H5_8633, 1.0); add(t5056, Value(({ Value t5055 = element(G14_8634, 0.0); (num(t5055) * ({ Value t5054 = element(X_8627, 2.0); (num(t5054) - num(element(X_8627, 1.0))); })); }))); }), Value(q2_8714)}; call(G.mix_25, undefined, t5053, uint32_t(3)); }); put(H5_8633, Value(2.0), t5057); t5057; });
} else {
if ((m3_8629 > 3.0)) {
(void)({ const Value t5062 = ({ const Value t5058[] = {element(H5_8633, (m3_8629 - 2.0)), Value(({ Value t5061 = element(H5_8633, (m3_8629 - 1.0)); (num(t5061) - ({ Value t5060 = element(G14_8634, (m3_8629 - 1.0)); (num(t5060) * ({ Value t5059 = element(X_8627, (m3_8629 - 1.0)); (num(t5059) - num(element(X_8627, (m3_8629 - 2.0)))); })); })); })), Value(q2_8714)}; call(G.mix_25, undefined, t5058, uint32_t(3)); }); put(H5_8633, Value((m3_8629 - 2.0)), t5062); t5062; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8707)) {
break;
}
}
} }
(void)f397(0.985, m3_8629, lim9_8617, X_8627, H5_8633);
(void)f396(m3_8629, H5_8633, X_8627, G14_8634);
{ double i_8715 = 1.0;
for (; (i_8715 < m3_8629); (i_8715 = (i_8715 + 1.0))) {
{
double A3_8716 = (std::fabs(({ Value t5064 = element(G14_8634, i_8715); (num(t5064) - num(element(G14_8634, (i_8715 - 1.0)))); })) * 100.0); Value K_8717 = (({ Value t5065 = element(G14_8634, i_8715); less(t5065, element(G14_8634, (i_8715 - 1.0)), 0); }) ? Kc_8618 : Ks_8619); double have2_8718 = ({ double t5068 = ({ Value t5066 = element(X_8627, i_8715); (num(t5066) - num(element(X_8627, (i_8715 - 1.0)))); }); Jmin(t5068, ({ Value t5067 = element(X_8627, (i_8715 + 1.0)); (num(t5067) - num(element(X_8627, i_8715))); })); });
(void)({ double t5073 = i_8715; ({ const double t5072 = (num(({ const Value t5069[] = {Value(({ double t5071 = ((1.5 * num(K_8717)) * A3_8716); (t5071 * num(({ const Value t5070[] = {Value(1.0), Value(2.2), call(r_8611, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t5070, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8718)), Value(have2_8718)}; call(G.clamp_24, undefined, t5069, uint32_t(3)); })) / 2.0); put(E2_8635, Value(t5073), Value(t5072)); t5072; }); });
}
} }
(void)({ const Value t5074 = global(NM(2), SITE(3115)); ({ const Value t5075[] = {out7_8616, made(SHAPE(43), {X_8627, H5_8633, G14_8634, E2_8635, Value(m3_8629), top2_8622->v, peak3_8621->v})}; invoke(t5074, NM(542), SITE(3116), t5075, uint32_t(2)); }); });
Value humps_8638 = Value(array());
Value high4_8640 = Value(function(w399, "high4", 1, {humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2));
(void)({ const Value t5076 = high4_8640; set(out7_8616, NM(543), t5076, SITE(3117)); t5076; });
Value arcs_8641 = Value(array()); Value want_8642 = listed({Value(f484(c2_8609, seed2_8541)), Value(f484(n3_8612, seed2_8541))}); double turn4_8643 = ({ Value t5077 = element(want_8642, 1.0); (num(t5077) - num(element(want_8642, 0.0))); }); double tail3_8644 = Jmin(2400.0, (num(L2_8613) * 0.3)); double stop2_8645 = ((num(L2_8613) - tail3_8644) - 60.0);
Value x_8646 = Value(200.0); double psi_8647 = 0.0; Value side7_8648 = ({ const Value t5078 = r_8611; invoke(t5078, NM(496), SITE(3118), nullptr, uint32_t(0)); }); double pins_8649 = 0.0;
while (true) {
{
Value pin_8735 = ({ const Value t5105 = ({ const Value t5097 = ({ const Value t5090 = ({ const Value t5084 = get(R3_8610, NM(532), SITE(3119)); !truthy(t5084) ? t5084 : Value(({ Value t5083 = x_8646; less(t5083, ({ const Value t5082 = ({ Value t5080; t5080 = ({ const Value t5081 = get(get(R3_8610, NM(532), SITE(3120)), NM(544), SITE(3121)); if (t5081.none()) goto L5079; element(t5081, 0.0); }); L5079: t5080; }); !t5082.none() ? t5082 : Value(6000.0); }), 1); })); }); !truthy(t5090) ? t5090 : Value(({ double t5089 = (num(L2_8613) - num(x_8646)); less(Value(t5089), ({ const Value t5088 = ({ Value t5086; t5086 = ({ const Value t5087 = get(get(R3_8610, NM(532), SITE(3122)), NM(544), SITE(3123)); if (t5087.none()) goto L5085; element(t5087, 0.0); }); L5085: t5086; }); !t5088.none() ? t5088 : Value(7000.0); }), 1); })); }); !truthy(t5097) ? t5097 : Value(({ double t5096 = std::fabs(({ Value t5091 = x_8646; (num(t5091) - num(top2_8622->v)); })); less(Value(t5096), ({ const Value t5095 = ({ Value t5093; t5093 = ({ const Value t5094 = get(get(R3_8610, NM(532), SITE(3124)), NM(544), SITE(3125)); if (t5094.none()) goto L5092; element(t5094, 1.0); }); L5092: t5093; }); !t5095.none() ? t5095 : Value(1300.0); }), 1); })); }); !truthy(t5105) ? t5105 : ({ const bool t5104 = (pins_8649 > 0.0); t5104 ? Value(t5104) : ({ const Value t5098 = r_8611; ({ const Value t5099[] = {({ const Value t5103 = ({ Value t5101; t5101 = ({ const Value t5102 = get(get(R3_8610, NM(532), SITE(3126)), NM(544), SITE(3127)); if (t5102.none()) goto L5100; element(t5102, 2.0); }); L5100: t5101; }); !t5103.none() ? t5103 : Value(0.16); })}; invoke(t5098, NM(545), SITE(3128), t5099, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t5106 = pin_8735; !truthy(t5106) ? t5106 : Value(!truthy(pins_8649)); }))) {
(void)(pins_8649 = (2.0 + std::floor((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8735)) {
(pins_8649 = (pins_8649 - 1.0));
} else {
(void)(pins_8649 = 0.0);
}
Value rad2_8736 = (truthy(pin_8735) ? ({ const Value t5107 = r_8611; ({ const Value t5108[] = {Value(13.0), Value(19.0)}; invoke(t5107, NM(546), SITE(3129), t5108, uint32_t(2)); }); }) : Value(({ Value t5111 = element(get(R3_8610, NM(313), SITE(3130)), 0.0); (num(t5111) * ({ double t5110 = ({ Value t5109 = element(get(R3_8610, NM(313), SITE(3131)), 1.0); (num(t5109) / num(element(get(R3_8610, NM(313), SITE(3132)), 0.0))); }); Jpow(t5110, num(call(r_8611, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8737 = (turn4_8643 * num(({ const Value t5112[] = {Value((num(x_8646) / stop2_8645))}; call(G.clamp_24, undefined, t5112, uint32_t(1)); }))); double err_8738 = (want2_8737 - psi_8647); Value free4_8739 = (truthy(pin_8735) ? side7_8648 : ((std::fabs(err_8738) > 0.5) ? Value(Jsign(err_8738)) : (truthy(({ const Value t5113 = r_8611; ({ const Value t5114[] = {Value(0.62)}; invoke(t5113, NM(545), SITE(3133), t5114, uint32_t(1)); }); })) ? Value((-num(side7_8648))) : side7_8648)));
(void)(side7_8648 = free4_8739);
Value angle_8740 = (truthy(pin_8735) ? ({ const Value t5115 = r_8611; ({ const Value t5116[] = {Value(2.5), Value(3.0)}; invoke(t5115, NM(546), SITE(3134), t5116, uint32_t(2)); }); }) : Value(({ double t5120 = ({ Value t5119 = ({ const Value t5117 = r_8611; ({ const Value t5118[] = {Value(0.1), Value(0.62)}; invoke(t5117, NM(546), SITE(3135), t5118, uint32_t(2)); }); }); (num(t5119) * (truthy(get(R3_8610, NM(547), SITE(3136))) ? 1.6 : 1.0)); }); Jmin(t5120, (900.0 / num(rad2_8736))); }))); Value ramp_8741 = (truthy(pin_8735) ? Value(14.0) : ({ const Value t5121[] = {Value((num(rad2_8736) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_24, undefined, t5121, uint32_t(3)); })); double len_8742 = ({ double t5123 = ({ double t5122 = ((num(angle_8740) * num(rad2_8736)) - num(ramp_8741)); Jmax(t5122, (num(ramp_8741) * 0.2)); }); (t5123 + (2.0 * num(ramp_8741))); });
if (less(add(x_8646, Value(len_8742)), Value(stop2_8645), 1)) {
break;
}
(void)({ const Value t5124 = arcs_8641; ({ const Value t5125[] = {made(SHAPE(44), {x_8646, Value(len_8742), ramp_8741, Value((num(side7_8648) / num(rad2_8736))), Value(psi_8647), rad2_8736, pin_8735})}; invoke(t5124, NM(5), SITE(3137), t5125, uint32_t(1)); }); });
(void)(psi_8647 = ({ double t5127 = psi_8647; (t5127 + ({ double t5126 = (num(side7_8648) / num(rad2_8736)); (t5126 * (len_8742 - num(ramp_8741))); })); }));
if (truthy(pin_8735)) {
(void)(side7_8648 = Value((-num(side7_8648))));
}
(void)(x_8646 = ({ Value t5134 = x_8646; add(t5134, add(Value(len_8742), (truthy(pin_8735) ? ({ const Value t5128 = r_8611; ({ const Value t5129[] = {Value(90.0), Value(260.0)}; invoke(t5128, NM(546), SITE(3138), t5129, uint32_t(2)); }); }) : Value(({ double t5133 = ({ double t5132 = (num(({ const Value t5130 = r_8611; ({ const Value t5131[] = {Value(0.2), Value(1.8)}; invoke(t5130, NM(546), SITE(3139), t5131, uint32_t(2)); }); })) * len_8742); (t5132 * num(get(R3_8610, NM(552), SITE(3140)))); }); (t5133 / (1.0 - num(get(R3_8610, NM(552), SITE(3141))))); }))))); }));
}
}
{
double ramp_8743 = Jmin(300.0, (tail3_8644 / 4.0)); double len_8744 = (tail3_8644 - 100.0);
(void)({ const Value t5135 = arcs_8641; ({ const Value t5136[] = {made(SHAPE(45), {Value((num(L2_8613) - tail3_8644)), Value(len_8744), Value(ramp_8743), Value(((turn4_8643 - psi_8647) / (len_8744 - ramp_8743))), Value(psi_8647), Value(std::fabs(((len_8744 - ramp_8743) / ({ const double t5137 = (turn4_8643 - psi_8647); truthy(t5137) ? t5137 : 1e-9; }))))})}; invoke(t5135, NM(5), SITE(3142), t5136, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8610, NM(290), SITE(3143))) && !equal(get(out7_8616, NM(528), SITE(3144)), TX(253))) && !truthy(({ const Value t5138 = arcs_8641; ({ const Value t5139[] = {Value(function(w400, "", 1, {}, 2))}; invoke(t5138, NM(8), SITE(3145), t5139, uint32_t(1)); }); })))) {
{
Value d_8746 = ({ const Value t5140[] = {seed2_8541->v, add(Value(9100.0), get(c2_8609, NM(302), SITE(3146))), get(c2_8609, NM(470), SITE(3147))}; call(G.dice2_559, undefined, t5140, uint32_t(3)); }); bool hilly_8747 = (!!truthy(({ const Value t5141 = get(R3_8610, NM(547), SITE(3148)); truthy(t5141) ? t5141 : get(R3_8610, NM(532), SITE(3149)); })) && !truthy(get(R3_8610, NM(529), SITE(3150)))); bool vast_8748 = (!hilly_8747 && less(get(R3_8610, NM(552), SITE(3151)), Value(0.64), 3)); const Value t5142 = listOf((equal(get(out7_8616, NM(528), SITE(3152)), TX(313)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8747 ? listed({Value(640.0), Value(1500.0)}) : (vast_8748 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8749 = element(t5142, 0.0); Value hi_8750 = element(t5142, 1.0); double most_8751 = 1.0;
(void)({ const double t5143 = 0.0; set(arcs_8641, NM(7), Value(t5143), SITE(3153)); t5143; });
Value x2_8752 = ({ const Value t5144 = d_8746; ({ const Value t5145[] = {Value(120.0), Value(500.0)}; invoke(t5144, NM(546), SITE(3154), t5145, uint32_t(2)); }); }); double psi2_8753 = 0.0; Value side8_8754 = ({ const Value t5146 = d_8746; invoke(t5146, NM(496), SITE(3155), nullptr, uint32_t(0)); }); double run9_8755 = 0.0;
double room7_8756 = (hilly_8747 ? 0.62 : 0.55);
{ double n4_8761 = 0.0;
for (; (n4_8761 < 400.0); (n4_8761 = (n4_8761 + 1.0))) {
{
double rad2_8762 = (num(lo_8749) * ({ double t5148 = (num(hi_8750) / num(lo_8749)); Jpow(t5148, num(call(d_8746, undefined, nullptr, uint32_t(0)))); })); double err_8763 = ({ double t5150 = (turn4_8643 * num(({ const Value t5149[] = {Value((num(x2_8752) / stop2_8645))}; call(G.clamp_24, undefined, t5149, uint32_t(1)); }))); (t5150 - psi2_8753); });
(void)(side8_8754 = ((std::fabs(err_8763) > 0.3) ? Value(Jsign(err_8763)) : (truthy(({ const Value t5151 = d_8746; ({ const Value t5152[] = {Value(0.72)}; invoke(t5151, NM(545), SITE(3156), t5152, uint32_t(1)); }); })) ? Value((-num(side8_8754))) : side8_8754)));
if (((room7_8756 + (num(side8_8754) * err_8763)) < 0.16)) {
(void)(side8_8754 = Value((-num(side8_8754))));
}
double angle_8764 = ({ double t5157 = (room7_8756 + (num(side8_8754) * err_8763)); Jmin(Jmin(t5157, num((hilly_8747 ? ({ const Value t5153 = d_8746; ({ const Value t5154[] = {Value(0.3), Value(most_8751)}; invoke(t5153, NM(546), SITE(3157), t5154, uint32_t(2)); }); }) : ({ const Value t5155 = d_8746; ({ const Value t5156[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8746, undefined, nullptr, uint32_t(0))))))}; invoke(t5155, NM(546), SITE(3158), t5156, uint32_t(2)); }); })))), (2100.0 / rad2_8762)); }); Value ramp2_8765 = ({ const Value t5158[] = {Value(((rad2_8762 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8762))), Value(Jmax(330.0, (80000.0 / rad2_8762)))}; call(G.clamp_24, undefined, t5158, uint32_t(3)); }); double len2_8766 = ({ Value t5159 = add(Value((angle_8764 * rad2_8762)), ramp2_8765); Jmax(num(t5159), (2.2 * num(ramp2_8765))); });
if (less(add(x2_8752, Value(len2_8766)), Value(stop2_8645), 1)) {
break;
}
(void)({ const Value t5160 = arcs_8641; ({ const Value t5161[] = {made(SHAPE(45), {x2_8752, Value(len2_8766), ramp2_8765, Value((num(side8_8754) / rad2_8762)), Value(psi2_8753), Value(rad2_8762)})}; invoke(t5160, NM(5), SITE(3159), t5161, uint32_t(1)); }); });
(void)(psi2_8753 = ({ double t5163 = psi2_8753; (t5163 + ({ double t5162 = (num(side8_8754) / rad2_8762); (t5162 * (len2_8766 - num(ramp2_8765))); })); }));
if ((run9_8755 <= 0.0)) {
(void)(run9_8755 = (1.0 + std::floor((num(call(d_8746, undefined, nullptr, uint32_t(0))) * (vast_8748 ? 1.7 : 4.5)))));
}
(void)(x2_8752 = ({ Value t5170 = x2_8752; add(t5170, add(Value(len2_8766), (((run9_8755 = (run9_8755 - 1.0)) > 0.0) ? ({ const Value t5164 = d_8746; ({ const Value t5165[] = {Value(20.0), Value(170.0)}; invoke(t5164, NM(546), SITE(3160), t5165, uint32_t(2)); }); }) : (vast_8748 ? ({ const Value t5166 = d_8746; ({ const Value t5167[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8610, NM(552), SITE(3161))) - 0.6)))))}; invoke(t5166, NM(546), SITE(3162), t5167, uint32_t(2)); }); }) : ({ const Value t5168 = d_8746; ({ const Value t5169[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8610, NM(552), SITE(3163))))))}; invoke(t5168, NM(546), SITE(3164), t5169, uint32_t(2)); }); }))))); }));
}
} }
double from3_8757 = Jmax(num((less(x2_8752, Value(stop2_8645), 1) ? Value((num(L2_8613) - tail3_8644)) : x2_8752)), (stop2_8645 - 1500.0)); double rest5_8758 = ((num(L2_8613) - from3_8757) - 120.0); double ramp_8759 = Jmin(320.0, (rest5_8758 / 4.0)); double len_8760 = rest5_8758;
(void)({ const Value t5171 = arcs_8641; ({ const Value t5172[] = {made(SHAPE(45), {Value(from3_8757), Value(len_8760), Value(ramp_8759), Value(((turn4_8643 - psi2_8753) / (len_8760 - ramp_8759))), Value(psi2_8753), Value(std::fabs(((len_8760 - ramp_8759) / ({ const double t5173 = (turn4_8643 - psi2_8753); truthy(t5173) ? t5173 : 1e-9; }))))})}; invoke(t5171, NM(5), SITE(3165), t5172, uint32_t(1)); }); });
}
}
Value bend3_8650 = Value(function(w401, "bend3", 1, {arcs_8641, want_8642}, 2));
(void)({ const Value t5174 = bend3_8650; set(out7_8616, NM(553), t5174, SITE(3166)); t5174; });
(void)({ const Value t5175 = arcs_8641; set(out7_8616, NM(554), t5175, SITE(3167)); t5175; });
Value items_8651 = Value(array()); Value taken_8652 = Value(array());
(void)({ const Value t5176 = items_8651; set(out7_8616, NM(555), t5176, SITE(3168)); t5176; });

Value put5_8654 = Value(function(w404, "put5", 2, {c2_8609, items_8651}, 2));
Value fuelAt_8655 = ((!truthy(get(R3_8610, NM(556), SITE(3176))) && !truthy(get(R3_8610, NM(532), SITE(3177)))) ? Value(array()) : (truthy(get(R3_8610, NM(532), SITE(3175))) ? listed({Value(Jmax(1900.0, ({ Value t5179 = element(foot7_8623, 0.0); (num(t5179) - num(({ const Value t5177 = r_8611; ({ const Value t5178[] = {Value(900.0), Value(1800.0)}; invoke(t5177, NM(546), SITE(3169), t5178, uint32_t(2)); }); }))); }))), Value(({ double t5183 = (num(L2_8613) - 1900.0); Jmin(t5183, num(({ Value t5182 = element(foot7_8623, 1.0); add(t5182, ({ const Value t5180 = r_8611; ({ const Value t5181[] = {Value(900.0), Value(1800.0)}; invoke(t5180, NM(546), SITE(3170), t5181, uint32_t(2)); }); })); }))); }))}) : ({ const Value t5188 = ({ Arr* t5184 = array(1); spread(t5184, ({ const Value t5187 = ({ const Value t5185[] = {Value(Jmax(1.0, Jround((({ double t5186 = (num(L2_8613) / G.KM_558); (t5186 / num(get(R3_8610, NM(556), SITE(3172)))); }) + 0.15))))}; call(global(NM(319), SITE(3171)), undefined, t5185, uint32_t(1)); }); invoke(t5187, NM(557), SITE(3173), nullptr, uint32_t(0)); })); Value{t5184}; }); ({ const Value t5189[] = {Value(function(w405, "", 3, {r_8611, L2_8613}, 2))}; invoke(t5188, NM(41), SITE(3174), t5189, uint32_t(1)); }); })));
(void)({ const Value t5190 = fuelAt_8655; ({ const Value t5191[] = {Value(function(w406, "", 2, {L2_8613, high4_8640, taken_8652, R3_8610, put5_8654, r_8611, c2_8609, out7_8616, Value(reinterpret_cast<uint64_t>(NAMES12_8546), 0), items_8651, humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2))}; invoke(t5190, NM(12), SITE(3178), t5191, uint32_t(1)); }); });
if (truthy(get(R3_8610, NM(532), SITE(3179)))) {
{
(void)({ Value t5198 = top2_8622->v; f404(TX(314), t5198, made(SHAPE(46), {({ Value t5197 = ({ const Value t5192 = r_8611; ({ const Value t5193[] = {({ const Value t5194 = get(NAMES12_8546->v, NM(532), SITE(3180)); truthy(t5194) ? t5194 : get(NAMES12_8546->v, NM(80), SITE(3181)); })}; invoke(t5192, NM(424), SITE(3182), t5193, uint32_t(1)); }); }); add(t5197, (truthy(({ const Value t5195 = r_8611; ({ const Value t5196[] = {Value(0.7)}; invoke(t5195, NM(545), SITE(3185), t5196, uint32_t(1)); }); })) ? element(get(NAMES12_8546->v, NM(558), SITE(3183)), 0.0) : element(get(NAMES12_8546->v, NM(558), SITE(3184)), 1.0))); }), Value(Jround(num(element(f399(top2_8622->v, humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 0.0))))}), c2_8609, items_8651); });
(void)({ Value t5199 = add(top2_8622->v, Value(130.0)); f404(TX(315), t5199, made(SHAPE(47), {TX(316)}), c2_8609, items_8651); });
if (truthy(get(get(R3_8610, NM(532), SITE(3186)), NM(559), SITE(3187)))) {
(void)({ Value t5203 = add(top2_8622->v, Value(40.0)); f404(TX(311), t5203, made(SHAPE(48), {get(get(R3_8610, NM(532), SITE(3188)), NM(559), SITE(3189)), Value(62.0), Value(std::floor((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t5200 = r_8611; ({ const Value t5201[] = {({ const Value t5202 = get(NAMES12_8546->v, NM(532), SITE(3190)); truthy(t5202) ? t5202 : get(NAMES12_8546->v, NM(80), SITE(3191)); })}; invoke(t5200, NM(424), SITE(3192), t5201, uint32_t(1)); }); })}), c2_8609, items_8651); });
}
(void)({ const Value t5204 = taken_8652; ({ const Value t5205[] = {listed({Value((num(top2_8622->v) - 500.0)), add(top2_8622->v, Value(500.0))})}; invoke(t5204, NM(5), SITE(3193), t5205, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8610, NM(532), SITE(3194)))) {
{
Value pins2_8803 = ({ const Value t5206 = arcs_8641; ({ const Value t5207[] = {Value(function(w410, "", 1, {}, 2))}; invoke(t5206, NM(4), SITE(3195), t5207, uint32_t(1)); }); });
(void)({ const Value t5208 = pins2_8803; ({ const Value t5209[] = {Value(function(w411, "", 2, {put5_8654, Value(reinterpret_cast<uint64_t>(top2_8622), 0), pins2_8803, high4_8640, humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634, c2_8609, items_8651}, 2))}; invoke(t5208, NM(12), SITE(3196), t5209, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5210 = get(R3_8610, NM(290), SITE(3197)); !truthy(t5210) ? t5210 : Value(!truthy(get(R3_8610, NM(560), SITE(3198)))); }))) {
{
Value name_8809 = f448(r_8611, ({ const Value t5211 = get(R3_8610, NM(561), SITE(3199)); truthy(t5211) ? t5211 : get(NAMES12_8546->v, NM(562), SITE(3200)); }), NAMES12_8546);
(void)f404(TX(253), Value(350.0), made(SHAPE(49), {name_8809, Value((num(add(get(c2_8609, NM(467), SITE(3201)), L2_8613)) - 350.0))}), c2_8609, items_8651);
}
}
if (truthy(get(R3_8610, NM(560), SITE(3202)))) {
(void)({ const Value t5212 = R3_8610; ({ const Value t5213[] = {out7_8616, made(SHAPE(50), {put5_8654, r_8611, seed2_8541->v, Value(function(w414, "name", 0, {r_8611, c2_8609, Value(reinterpret_cast<uint64_t>(NAMES12_8546), 0)}, 2)), Value(function(w415, "fuel", 2, {taken_8652, put5_8654, r_8611, c2_8609, Value(reinterpret_cast<uint64_t>(NAMES12_8546), 0), items_8651}, 2))})}; invoke(t5212, NM(560), SITE(3203), t5213, uint32_t(2)); }); });
}
Value build8_8656 = ({ const Value t5214 = get(R3_8610, NM(564), SITE(3204)); truthy(t5214) ? t5214 : Value(array()); });
for (Walk t5215(build8_8656); t5215.next();) { const Value t5216 = listOf(t5215.now()); Value kind4_8812 = element(t5216, 0.0); Value n4_8813 = element(t5216, 1.0); Value a2_8814 = element(t5216, 2.0); Value b_8815 = element(t5216, 3.0); Value da_8816 = element(t5216, 4.0); Value db5_8817 = element(t5216, 5.0);
{ double q2_8818 = std::floor(num(add(n4_8813, call(r_8611, undefined, nullptr, uint32_t(0)))));
for (; (q2_8818 > 0.0); (q2_8818 = (q2_8818 - 1.0))) {
{ double t_8819 = 0.0;
for (; (t_8819 < 14.0); (t_8819 = (t_8819 + 1.0))) {
{
Value len_8820 = ({ const Value t5219 = r_8611; ({ const Value t5220[] = {a2_8814, b_8815}; invoke(t5219, NM(546), SITE(3205), t5220, uint32_t(2)); }); }); Value x2_8821 = ({ const Value t5221 = r_8611; ({ const Value t5222[] = {Value(900.0), Value((num(L2_8613) - 900.0))}; invoke(t5221, NM(546), SITE(3206), t5222, uint32_t(2)); }); });
if (truthy(({ const Value t5225 = ({ const Value t5223 = arcs_8641; ({ const Value t5224[] = {Value(function(w416, "", 1, {x2_8821, len_8820}, 2))}; invoke(t5223, NM(8), SITE(3207), t5224, uint32_t(1)); }); }); truthy(t5225) ? t5225 : Value(!f402(x2_8821, len_8820, 260.0, L2_8613, taken_8652)); }))) {
continue;
}
if (equal(kind4_8812, TX(211))) {
{
double depth2_8823 = ({ Value t5230 = ({ const Value t5226 = r_8611; ({ const Value t5227[] = {da_8816, db5_8817}; invoke(t5226, NM(546), SITE(3208), t5227, uint32_t(2)); }); }); Jmin(num(t5230), ({ Value t5229 = element(f399(x2_8821, humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 0.0); (num(t5229) - num(({ const Value t5228 = get(R3_8610, NM(565), SITE(3209)); !t5228.none() ? t5228 : Value((-99.0)); }))); })); });
Value it_8824 = ({ double t5234 = (num(x2_8821) - (num(len_8820) / 2.0)); f404(kind4_8812, Value(t5234), made(SHAPE(51), {len_8820, Value(depth2_8823), ({ Value t5231 = add(get(c2_8609, NM(467), SITE(3210)), x2_8821); add(t5231, Value((num(len_8820) / 2.0))); }), ({ const Value t5232 = r_8611; ({ const Value t5233[] = {get(NAMES12_8546->v, NM(536), SITE(3211))}; invoke(t5232, NM(424), SITE(3212), t5233, uint32_t(1)); }); })}), c2_8609, items_8651); });
if (truthy(get(R3_8610, NM(16), SITE(3213)))) {
{
(void)({ const bool t5235 = true; set(it_8824, NM(567), Value(t5235), SITE(3214)); t5235; });
if (less(len_8820, Value(1450.0), 1)) {
{
Value H6_8825 = ({ const Value t5236 = r_8611; ({ Arr* t5237 = array(1); spread(t5237, get(R3_8610, NM(16), SITE(3215))); const Value t5237r = invoke(t5236, NM(546), SITE(3216), t5237->a, uint32_t(t5237->n)); keep(t5237); t5237r; }); }); double half5_8826 = Jmax(((num(H6_8825) * G.PI3_556) / 0.084), 500.0);
(void)({ const Value t5238 = humps_8638; ({ const Value t5239[] = {listed({add(x2_8821, Value(({ double t5240 = (((num(len_8820) / 2.0) - half5_8826) - 60.0); (t5240 * ((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8826), H6_8825})}; invoke(t5238, NM(5), SITE(3217), t5239, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t5245 = (num(x2_8821) - (num(len_8820) / 2.0)); f404(kind4_8812, Value(t5245), made(SHAPE(52), {len_8820, ({ Value t5241 = add(get(c2_8609, NM(467), SITE(3218)), x2_8821); add(t5241, Value((num(len_8820) / 2.0))); }), ({ Value t5244 = f448(r_8611, ({ const Value t5242 = get(R3_8610, NM(568), SITE(3219)); truthy(t5242) ? t5242 : get(c2_8609, NM(291), SITE(3220)); }), NAMES12_8546); add(t5244, ({ const Value t5243 = get(land_8543->v, NM(569), SITE(3221)); !t5243.none() ? t5243 : TX(317); })); })}), c2_8609, items_8651); });
}
break;
}
} }
} }
}
Value seen2_8657 = construct(global(NM(161), SITE(3222)), nullptr, uint32_t(0)); Value sights8_8658 = ({ const Value t5246 = get(R3_8610, NM(570), SITE(3223)); ({ const Value t5247[] = {Value(function(w417, "", 1, {c2_8609, Value(reinterpret_cast<uint64_t>(owners_8568), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0)}, 2))}; invoke(t5246, NM(4), SITE(3224), t5247, uint32_t(1)); }); });
Value was_8659 = Value(array());
Value put__8660 = Value(array());
if (truthy(lengthOf(sights8_8658, SITE(3225)))) {
{ Box* x2_8831 = box((truthy(get(R3_8610, NM(572), SITE(3233))) ? ({ const Value t5256 = r_8611; ({ Arr* t5257 = array(1); spread(t5257, get(R3_8610, NM(572), SITE(3230))); const Value t5257r = invoke(t5256, NM(546), SITE(3231), t5257->a, uint32_t(t5257->n)); keep(t5257); t5257r; }); }) : ({ const Value t5258 = r_8611; ({ const Value t5259[] = {Value(2500.0), Value(7000.0)}; invoke(t5258, NM(546), SITE(3232), t5259, uint32_t(2)); }); })));
for (bool t5255 = false;; t5255 = true) { if (t5255) { x2_8831 = box(x2_8831->v); (void)(x2_8831->v = ({ Value t5254 = x2_8831->v; add(t5254, (truthy(get(R3_8610, NM(290), SITE(3229))) ? ({ const Value t5248 = r_8611; ({ const Value t5249[] = {Value(1400.0), Value(2400.0)}; invoke(t5248, NM(546), SITE(3226), t5249, uint32_t(2)); }); }) : ({ Value t5253 = ({ const Value t5250 = get(R3_8610, NM(425), SITE(3227)); truthy(t5250) ? t5250 : Value(3200.0); }); add(t5253, Value(({ Value t5252 = ({ const Value t5251 = get(R3_8610, NM(571), SITE(3228)); truthy(t5251) ? t5251 : Value(5200.0); }); (num(t5252) * (-std::log((1.0 - (0.95 * num(call(r_8611, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t5260 = x2_8831->v; less(t5260, Value((num(L2_8613) - (truthy(get(R3_8610, NM(572), SITE(3234))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f420(sights8_8658, seen2_8657, x2_8831, was_8659, put__8660), SITE(3235)))) {
{
if (truthy(({ const Value t5261 = sights8_8658; ({ const Value t5262[] = {Value(function(w423, "", 1, {seen2_8657}, 2))}; invoke(t5261, NM(426), SITE(3236), t5262, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t5265 = listOf(({ const Value t5263 = r_8611; ({ const Value t5264[] = {f420(sights8_8658, seen2_8657, x2_8831, was_8659, put__8660)}; invoke(t5263, NM(424), SITE(3237), t5264, uint32_t(1)); }); })); Value what_8833 = element(t5265, 0.0); Value a2_8834 = element(t5265, 1.0); Value b_8835 = element(t5265, 2.0); Value flat9_8836 = element(t5265, 3.0); Value z_8837 = ({ const Value t5266 = r_8611; ({ const Value t5267[] = {a2_8834, b_8835}; invoke(t5266, NM(546), SITE(3238), t5267, uint32_t(2)); }); });
(void)({ const Value t5268 = was_8659; ({ const Value t5269[] = {what_8833}; invoke(t5268, NM(5), SITE(3239), t5269, uint32_t(1)); }); });
if (truthy(({ const bool t5272 = !truthy(({ const Value t5270 = G.MANY3_324; ({ const Value t5271[] = {what_8833}; invoke(t5270, NM(10), SITE(3240), t5271, uint32_t(1)); }); })); t5272 ? Value(t5272) : get(R3_8610, NM(290), SITE(3241)); }))) {
(void)({ const Value t5273 = seen2_8657; ({ const Value t5274[] = {what_8833}; invoke(t5273, NM(573), SITE(3242), t5274, uint32_t(1)); }); });
}
if (truthy(({ const Value t5278 = ({ const Value t5275 = get(R3_8610, NM(16), SITE(3243)); !truthy(t5275) ? t5275 : Value(less(z_8837, Value(130.0), 0)); }); !truthy(t5278) ? t5278 : ({ const Value t5276 = items_8651; ({ const Value t5277[] = {Value(function(w424, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8831), 0)}, 2))}; invoke(t5276, NM(8), SITE(3244), t5277, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t5279 = was_8659; invoke(t5279, NM(350), SITE(3245), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8836, TX(318))) {
{
if (({ Value t5280 = element(f399(x2_8831->v, humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 0.0); less(t5280, add(get(get(R3_8610, NM(536), SITE(3246)), NM(537), SITE(3247)), Value(14.0)), 1); })) {
{
(void)({ const Value t5281 = was_8659; invoke(t5281, NM(350), SITE(3248), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8836)) {
{
double low9_8844 = 9.0; Value x12_8845 = x2_8831->v;
{ double q2_8846 = (-10.0);
for (; (q2_8846 <= 10.0); (q2_8846 = (q2_8846 + 1.0))) {
{
Value e_8847 = ({ const Value t5283[] = {({ Value t5284 = x2_8831->v; add(t5284, Value((q2_8846 * 120.0))); }), Value(Jmin(1500.0, num(x2_8831->v))), Value(({ double t5285 = (num(L2_8613) - 1500.0); Jmax(t5285, num(x2_8831->v)); }))}; call(G.clamp_24, undefined, t5283, uint32_t(3)); }); double v_8848 = num(({ Value t5290 = ({ const Value t5286 = global(NM(39), SITE(3249)); ({ Arr* t5287 = array(1); spread(t5287, ({ const Value t5288 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t5289[] = {Value(function(w425, "", 1, {high4_8640, e_8847, humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2))}; invoke(t5288, NM(41), SITE(3250), t5289, uint32_t(1)); }); })); const Value t5287r = invoke(t5286, NM(412), SITE(3251), t5287->a, uint32_t(t5287->n)); keep(t5287); t5287r; }); }); add(t5290, Value((std::fabs(q2_8846) * 0.0004))); }));
if ((v_8848 < low9_8844)) {
{
(void)(low9_8844 = v_8848);
(void)(x12_8845 = e_8847);
}
}
}
} }
if ((low9_8844 > 0.034)) {
{
(void)({ const Value t5291 = was_8659; invoke(t5291, NM(350), SITE(3252), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8831->v = x12_8845);
}
}
}
if (({ Value t5295 = lengthOf(was_8659, SITE(3253)); less(t5295, Value(Jmin(4.0, (num(get(({ const Value t5292[] = {({ const Value t5293 = sights8_8658; ({ const Value t5294[] = {Value(function(w426, "", 1, {}, 2))}; invoke(t5293, NM(41), SITE(3254), t5294, uint32_t(1)); }); })}; construct(global(NM(161), SITE(3255)), t5292, uint32_t(1)); }), NM(326), SITE(3256))) - 1.0))), 1); })) {
(void)({ const Value t5296 = was_8659; invoke(t5296, NM(369), SITE(3257), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t5299 = f418(what_8833, x2_8831->v, put__8660); truthy(t5299) ? t5299 : ({ const Value t5297 = put__8660; ({ const Value t5298[] = {Value(function(w427, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8831), 0)}, 2))}; invoke(t5297, NM(8), SITE(3258), t5298, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t5300 = was_8659; invoke(t5300, NM(350), SITE(3259), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t5301 = x2_8831->v; add(t5301, Value((num(z_8837) * 0.9))); }), L2_8613, 0) && !(equal(what_8833, TX(319)) && !f402(x2_8831->v, Value(900.0), 100.0, L2_8613, taken_8652)))) {
(void)({ const Value t5302 = put__8660; ({ const Value t5303[] = {listed({what_8833, x2_8831->v})}; invoke(t5302, NM(5), SITE(3260), t5303, uint32_t(1)); }); });
(void)({ Value t5306 = x2_8831->v; f404(TX(311), t5306, made(SHAPE(48), {what_8833, z_8837, Value(std::floor((num(call(r_8611, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t5304 = listed({TX(320), TX(321), TX(322), TX(323), TX(324), TX(325)}); ({ const Value t5305[] = {what_8833}; invoke(t5304, NM(401), SITE(3262), t5305, uint32_t(1)); }); })) ? f448(r_8611, get(c2_8609, NM(291), SITE(3261)), NAMES12_8546) : TX(26))}), c2_8609, items_8651); });
}
}
} }
}
{ double x2_8852 = ({ Value t5314 = ({ const Value t5312 = r_8611; ({ const Value t5313[] = {Value(3.0), Value(7.0)}; invoke(t5312, NM(546), SITE(3264), t5313, uint32_t(2)); }); }); (num(t5314) * G.KM_558); });
for (; ({ double t5315 = x2_8852; (t5315 < (num(L2_8613) - 2000.0)); }); (void)(x2_8852 = ({ double t5310 = x2_8852; (t5310 + ({ Value t5309 = ({ const Value t5307 = r_8611; ({ const Value t5308[] = {Value(9.0), Value(15.0)}; invoke(t5307, NM(546), SITE(3263), t5308, uint32_t(2)); }); }); (num(t5309) * G.KM_558); })); }))) {
{
double at12_8853 = 0.0; double low9_8854 = 1.0;
if (!equal(get(land_8543->v, NM(574), SITE(3265)), Value(false))) {
{ double q2_8855 = 0.0;
for (; (q2_8855 < 17.0); (q2_8855 = (q2_8855 + 1.0))) {
{
double y_8856 = ({ double t5318 = x2_8852; (t5318 + (({ double t5317 = (truthy(double(i32(q2_8855) & i32(1.0))) ? 1.0 : (-1.0)); (t5317 * double(i32((q2_8855 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8856 < 1500.0) || (y_8856 > (num(L2_8613) - 1500.0))) || equal(({ Value t5320; t5320 = ({ const Value t5321 = land_8543->v; const Value t5322 = get(t5321, NM(534), SITE(3266)); if (t5322.none()) goto L5319; ({ const Value t5323[] = {out7_8616, Value(y_8856)}; call(t5322, t5321, t5323, uint32_t(2)); }); }); L5319: t5320; }), Value(false)))) {
continue;
}
double v_8857 = num(({ Value t5328 = ({ const Value t5324 = global(NM(39), SITE(3267)); ({ Arr* t5325 = array(1); spread(t5325, ({ const Value t5326 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5327[] = {Value(function(w428, "", 1, {high4_8640, Value(y_8856), humps_8638, Value(m3_8629), X_8627, E2_8635, H5_8633, G14_8634}, 2))}; invoke(t5326, NM(41), SITE(3268), t5327, uint32_t(1)); }); })); const Value t5325r = invoke(t5324, NM(412), SITE(3269), t5325->a, uint32_t(t5325->n)); keep(t5325); t5325r; }); }); add(t5328, Value((q2_8855 * 0.0004))); }));
if (((v_8857 < low9_8854) && !truthy(({ const Value t5329 = taken_8652; ({ const Value t5330[] = {Value(function(w429, "", 1, {Value(y_8856)}, 2))}; invoke(t5329, NM(8), SITE(3270), t5330, uint32_t(1)); }); })))) {
{
(void)(low9_8854 = v_8857);
(void)(at12_8853 = y_8856);
}
}
}
} }
}
if (truthy(({ const Value t5332 = ({ const double t5331 = at12_8853; !truthy(t5331) ? Value(t5331) : Value((low9_8854 < 0.06)); }); !truthy(t5332) ? t5332 : Value(f402(Value(at12_8853), Value(200.0), 200.0, L2_8613, taken_8652)); }))) {
(void)({ double t5334 = at12_8853; f404(TX(18), Value(t5334), made(SHAPE(53), {f448(r_8611, get(c2_8609, NM(291), SITE(3271)), NAMES12_8546), Value(std::floor((num(({ const Value t5333[] = {seed2_8541->v, Value(77.0), Value(Jround(at12_8853))}; call(G.hash_28, undefined, t5333, uint32_t(3)); })) * 1000000.0)))}), c2_8609, items_8651); });
}
}
} }
if (truthy(get(R3_8610, NM(575), SITE(3272)))) {
{ double q2_8860 = 0.0;
for (; (q2_8860 < 2.0); (q2_8860 = (q2_8860 + 1.0))) {
{
Value x2_8861 = ({ const Value t5336 = r_8611; ({ const Value t5337[] = {Value(3000.0), Value((num(L2_8613) - 2500.0))}; invoke(t5336, NM(546), SITE(3273), t5337, uint32_t(2)); }); });
if (f402(x2_8861, Value(100.0), 150.0, L2_8613, taken_8652)) {
(void)f404(TX(315), x2_8861, made(SHAPE(47), {f448(r_8611, get(c2_8609, NM(291), SITE(3274)), NAMES12_8546)}), c2_8609, items_8651);
}
}
} }
}
(void)({ const Value t5338 = Value(array()); set(out7_8616, NM(523), t5338, SITE(3275)); t5338; });
{ double x2_8862 = ({ Value t5342 = ({ const Value t5340 = r_8611; ({ const Value t5341[] = {Value(1.0), Value(9.0)}; invoke(t5340, NM(546), SITE(3276), t5341, uint32_t(2)); }); }); (num(t5342) * G.KM_558); });
for (; ({ double t5343 = x2_8862; (t5343 < (num(L2_8613) - 3000.0)); }); ) {
{
double len_8863 = ({ Value t5346 = ({ const Value t5344 = r_8611; ({ const Value t5345[] = {Value(3.0), Value(11.0)}; invoke(t5344, NM(546), SITE(3277), t5345, uint32_t(2)); }); }); (num(t5346) * G.KM_558); });
(void)({ const Value t5347 = get(out7_8616, NM(523), SITE(3278)); ({ const Value t5348[] = {made(SHAPE(54), {Value(x2_8862), Value(({ double t5349 = (num(L2_8613) - 500.0); Jmin(t5349, (x2_8862 + len_8863)); })), ({ const bool t5352 = !!truthy(get(R3_8610, NM(577), SITE(3279))); t5352 ? Value(t5352) : ({ const Value t5350 = r_8611; ({ const Value t5351[] = {Value(0.3)}; invoke(t5350, NM(545), SITE(3280), t5351, uint32_t(1)); }); }); })})}; invoke(t5347, NM(5), SITE(3281), t5348, uint32_t(1)); }); });
(void)(x2_8862 = ({ double t5356 = x2_8862; (t5356 + (len_8863 + ({ Value t5355 = ({ const Value t5353 = r_8611; ({ const Value t5354[] = {Value(4.0), Value(16.0)}; invoke(t5353, NM(546), SITE(3282), t5354, uint32_t(2)); }); }); (num(t5355) * G.KM_558); }))); }));
}
} }
if (truthy(({ const Value t5358 = ({ const Value t5357 = get(R3_8610, NM(532), SITE(3283)); truthy(t5357) ? t5357 : get(R3_8610, NM(290), SITE(3284)); }); truthy(t5358) ? t5358 : get(R3_8610, NM(578), SITE(3285)); }))) {
(void)({ const double t5359 = 0.0; set(get(out7_8616, NM(523), SITE(3286)), NM(7), Value(t5359), SITE(3287)); t5359; });
}
(void)({ const Value t5360 = Value(array()); set(out7_8616, NM(579), t5360, SITE(3288)); t5360; });
{ double x2_8864 = 0.0;
for (; less(Value(x2_8864), L2_8613, 0); (void)(x2_8864 = ({ double t5364 = x2_8864; (t5364 + ({ Value t5363 = ({ const Value t5361 = r_8611; ({ const Value t5362[] = {Value(3.0), Value(12.0)}; invoke(t5361, NM(546), SITE(3289), t5362, uint32_t(2)); }); }); (num(t5363) * G.KM_558); })); }))) {
(void)({ const Value t5366 = get(out7_8616, NM(579), SITE(3290)); ({ const Value t5367[] = {({ Obj* t5368 = object(2); t5368->put(NM(0), Value(x2_8864)); copyInto(t5368, ({ const Value t5369 = r_8611; ({ const Value t5370[] = {(equal(get(out7_8616, NM(528), SITE(3293)), TX(313)) ? listed({G.ASPHALT_562, G.ASPHALT_562, G.CONCRETE_563}) : (truthy(get(R3_8610, NM(581), SITE(3292))) ? listed({G.WORN_564, G.BROKEN_565, G.BROKEN_565}) : (truthy(get(R3_8610, NM(580), SITE(3291))) ? listed({G.ASPHALT_562, G.WORN_564, G.WORN_564}) : listed({G.ASPHALT_562, G.ASPHALT_562, G.WORN_564}))))}; invoke(t5369, NM(424), SITE(3294), t5370, uint32_t(1)); }); })); Value{t5368}; })}; invoke(t5366, NM(5), SITE(3295), t5367, uint32_t(1)); }); });
} }
if (truthy(get(R3_8610, NM(582), SITE(3296)))) {
(void)({ const Value t5371 = get(out7_8616, NM(579), SITE(3297)); ({ const Value t5372[] = {Value(function(w430, "", 2, {r_8611, R3_8610}, 2))}; invoke(t5371, NM(12), SITE(3298), t5372, uint32_t(1)); }); });
}
(void)({ const Value t5375 = ({ Value t5373 = get(out7_8616, NM(579), SITE(3299)); Value t5374 = get(out7_8616, NM(528), SITE(3300)); f7(t5373, land_8543->v, R3_8610, t5374, seed2_8541->v, id_8608, L2_8613, items_8651); }); set(out7_8616, NM(579), t5375, SITE(3301)); t5375; });
for (Walk t5376(get(out7_8616, NM(579), SITE(3302))); t5376.next();) { Value q2_8867 = t5376.now();
if (less(get(q2_8867, NM(0), SITE(3303)), Value(0.0), 1)) {
(void)({ const double t5379 = ({ double t5378 = (Jround((num(({ Value t5377 = get(c2_8609, NM(467), SITE(3304)); add(t5377, get(q2_8867, NM(0), SITE(3305))); })) / 10.0)) * 10.0); (t5378 - num(get(c2_8609, NM(467), SITE(3306)))); }); set(q2_8867, NM(0), Value(t5379), SITE(3307)); t5379; });
}
}
(void)({ const Value t5381 = ({ Value t5380 = get(out7_8616, NM(528), SITE(3308)); f1(land_8543->v, R3_8610, t5380, seed2_8541->v, id_8608, L2_8613, items_8651); }); set(out7_8616, NM(583), t5381, SITE(3309)); t5381; });
if (truthy(get(R3_8610, NM(26), SITE(3310)))) {
(void)f440(out7_8616, put5_8654, seed2_8541);
}
Value tunnels_8662 = ({ const Value t5382 = items_8651; ({ const Value t5383[] = {Value(function(w431, "", 1, {}, 2))}; invoke(t5382, NM(4), SITE(3311), t5383, uint32_t(1)); }); }); Value base9_8663 = (equal(get(out7_8616, NM(528), SITE(3325)), TX(313)) ? ({ const Value t5390 = ({ Value t5385; t5385 = ({ const Value t5386 = get(land_8543->v, NM(584), SITE(3312)); if (t5386.none()) goto L5384; get(t5386, NM(585), SITE(3313)); }); L5384: t5385; }); !t5390.none() ? t5390 : Value((truthy(({ const Value t5389 = ({ const Value t5387 = r_8611; ({ const Value t5388[] = {Value((truthy(get(R3_8610, NM(567), SITE(3315))) ? 0.6 : 0.35))}; invoke(t5387, NM(545), SITE(3316), t5388, uint32_t(1)); }); }); !truthy(t5389) ? t5389 : get(land_8543->v, NM(586), SITE(3317)); })) ? 0.0 : (truthy(get(R3_8610, NM(567), SITE(3314))) ? 130.0 : 120.0))); }) : (equal(get(out7_8616, NM(528), SITE(3324)), TX(253)) ? ({ const Value t5394 = ({ Value t5392; t5392 = ({ const Value t5393 = get(land_8543->v, NM(584), SITE(3318)); if (t5393.none()) goto L5391; get(t5393, NM(290), SITE(3319)); }); L5391: t5392; }); !t5394.none() ? t5394 : Value(50.0); }) : ({ const Value t5399 = get(R3_8610, NM(584), SITE(3320)); !t5399.none() ? t5399 : (equal(get(out7_8616, NM(528), SITE(3323)), TX(314)) ? Value(80.0) : ({ const Value t5398 = ({ Value t5396; t5396 = ({ const Value t5397 = get(land_8543->v, NM(584), SITE(3321)); if (t5397.none()) goto L5395; get(t5397, NM(587), SITE(3322)); }); L5395: t5396; }); !t5398.none() ? t5398 : Value(100.0); })); })));
Value zones_8664 = listed({listed({Value(0.0), base9_8663})});
for (Walk t5400(arcs_8641); t5400.next();) { Value o_8872 = t5400.now();
if (truthy(({ const bool t5401 = less(get(o_8872, NM(550), SITE(3326)), Value(900.0), 0); !t5401 ? Value(t5401) : base9_8663; }))) {
{
double v_8873 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8872, NM(550), SITE(3327))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8873), base9_8663, 0)) {
(void)({ double t5403 = (num(get(o_8872, NM(0), SITE(3328))) - 120.0); f432(Value(t5403), ({ Value t5402 = get(o_8872, NM(0), SITE(3329)); add(t5402, get(o_8872, NM(11), SITE(3330))); }), Jmax(30.0, v_8873), zones_8664); });
}
}
}
}
for (Walk t5404(tunnels_8662); t5404.next();) { Value t_8874 = t5404.now();
(void)({ double t5406 = (num(get(t_8874, NM(0), SITE(3331))) - 250.0); Value t5407 = ({ Value t5405 = get(t_8874, NM(0), SITE(3332)); add(t5405, get(t_8874, NM(11), SITE(3333))); }); f432(Value(t5406), t5407, (equal(get(out7_8616, NM(528), SITE(3334)), TX(313)) ? 100.0 : 70.0), zones_8664); });
}
(void)({ const Value t5408 = get(out7_8616, NM(579), SITE(3335)); ({ const Value t5409[] = {Value(function(w433, "", 2, {out7_8616, L2_8613, zones_8664}, 2))}; invoke(t5408, NM(12), SITE(3336), t5409, uint32_t(1)); }); });
if (equal(get(out7_8616, NM(528), SITE(3337)), TX(253))) {
{
(void)f432(Value(0.0), Value(600.0), 70.0, zones_8664);
(void)f432(Value((num(L2_8613) - 600.0)), L2_8613, 70.0, zones_8664);
}
}
Value cuts_8666 = ({ const Value t5410 = zones_8664; ({ const Value t5411[] = {Value(1.0)}; invoke(t5410, NM(358), SITE(3338), t5411, uint32_t(1)); }); }); Value marks3_8667 = ({ const Value t5419 = ({ const Value t5417 = ({ Arr* t5412 = array(1); spread(t5412, ({ const Value t5413[] = {({ Arr* t5414 = array(2); t5414->push(Value(0.0)); spread(t5414, ({ const Value t5415 = cuts_8666; ({ const Value t5416[] = {Value(function(w434, "", 1, {}, 2))}; invoke(t5415, NM(588), SITE(3339), t5416, uint32_t(1)); }); })); Value{t5414}; })}; construct(global(NM(161), SITE(3340)), t5413, uint32_t(1)); })); Value{t5412}; }); ({ const Value t5418[] = {Value(function(w435, "", 2, {}, 2))}; invoke(t5417, NM(21), SITE(3341), t5418, uint32_t(1)); }); }); ({ const Value t5420[] = {Value(function(w436, "", 1, {L2_8613}, 2))}; invoke(t5419, NM(4), SITE(3342), t5420, uint32_t(1)); }); }); Value lim22_8668 = ({ const Value t5421 = marks3_8667; ({ const Value t5422[] = {Value(function(w437, "", 1, {base9_8663, cuts_8666}, 2))}; invoke(t5421, NM(41), SITE(3343), t5422, uint32_t(1)); }); });
(void)({ const Value t5423 = Value(array()); set(out7_8616, NM(589), t5423, SITE(3344)); t5423; });
{ double i_8886 = 0.0;
for (; ({ double t5425 = i_8886; less(Value(t5425), lengthOf(marks3_8667, SITE(3345)), 0); }); (i_8886 = (i_8886 + 1.0))) {
{
Value l_8887 = ({ const Value t5426 = get(out7_8616, NM(589), SITE(3346)); ({ const Value t5427[] = {Value((-1.0))}; invoke(t5426, NM(6), SITE(3347), t5427, uint32_t(1)); }); });
if (truthy(({ const Value t5437 = l_8887; !truthy(t5437) ? t5437 : ({ const bool t5436 = ({ Value t5428 = get(l_8887, NM(321), SITE(3348)); equal(t5428, element(lim22_8668, i_8886)); }); t5436 ? Value(t5436) : ({ const Value t5435 = ({ const Value t5433 = ({ const bool t5430 = (({ Value t5429 = element(lim22_8668, i_8886); less(t5429, get(l_8887, NM(321), SITE(3349)), 1); }) || !truthy(element(lim22_8668, i_8886))); !t5430 ? Value(t5430) : get(l_8887, NM(321), SITE(3350)); }); !truthy(t5433) ? t5433 : Value((({ Value t5432 = ({ const Value t5431 = element(marks3_8667, (i_8886 + 1.0)); !t5431.none() ? t5431 : L2_8613; }); (num(t5432) - num(element(marks3_8667, i_8886))); }) < 400.0)); }); !truthy(t5435) ? t5435 : Value(({ double t5434 = (i_8886 + 1.0); less(Value(t5434), lengthOf(marks3_8667, SITE(3351)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5438 = get(out7_8616, NM(589), SITE(3352)); ({ const Value t5439[] = {made(SHAPE(55), {element(marks3_8667, i_8886), element(lim22_8668, i_8886)})}; invoke(t5438, NM(5), SITE(3353), t5439, uint32_t(1)); }); });
}
} }
(void)({ const Value t5440 = get(out7_8616, NM(589), SITE(3354)); ({ const Value t5441[] = {Value(function(w438, "", 2, {c2_8609, put5_8654, items_8651, Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0)}, 2))}; invoke(t5440, NM(12), SITE(3355), t5441, uint32_t(1)); }); });
(void)({ const Value t5442 = items_8651; ({ const Value t5443[] = {Value(function(w439, "", 2, {}, 2))}; invoke(t5442, NM(21), SITE(3356), t5443, uint32_t(1)); }); });
return out7_8616;
}
Value w385(const Call& c) { (void)c; Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES12_8546 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8552 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8565 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8568 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f385(c[0], REG_8544, seed2_8541, NAMES12_8546, land_8543, N8_8559, journeys9_8551, JOURNEYS_8545, levels_8552, wished_8565, owners_8568)); }
// function 18259
Value w437(const Call& c) { (void)c;   const Value base9_8663 = c.fn->held_()[0]; const Value cuts_8666 = c.fn->held_()[1];  Value x2_8881 = c[0]; 
Value v_8882 = ({ const Value t5636 = base9_8663; truthy(t5636) ? t5636 : Value(999.0); });
for (Walk t5637(cuts_8666); t5637.next();) { const Value t5638 = listOf(t5637.now()); Value a2_8883 = element(t5638, 0.0); Value q2_8884 = element(t5638, 1.0); Value b_8885 = element(t5638, 2.0);
if ((less(x2_8881, a2_8883, 3) && less(x2_8881, b_8885, 0))) {
(void)(v_8882 = Value(Jmin(num(v_8882), num(q2_8884))));
}
}
return (equal(v_8882, Value(999.0)) ? Value(0.0) : v_8882);
}
// headingAt 17932
double f484(Value c2_9015, Box* seed2_8541) { Globals& G = *now_; 
return ({ double t5836 = (270.0 * G.RAD2_557); (t5836 + ({ double t5835 = ((num(({ const Value t5834[] = {seed2_8541->v, Value(41.0), get(c2_9015, NM(470), SITE(3609)), get(c2_9015, NM(302), SITE(3610))}; call(G.hash_28, undefined, t5834, uint32_t(4)); })) - 0.5) * 100.0); (t5835 * G.RAD2_557); })); });
}
// manners 19998
Value f578(Value land_9627) { Globals& G = *now_; 
Value T4_9628 = get(land_9627, NM(686), SITE(4641)); Value D9_9629 = ({ const Value t7105 = ({ Value t7104 = G.PLACES2_656; element(t7104, get(T4_9628, NM(687), SITE(4642))); }); truthy(t7105) ? t7105 : get(G.PLACES2_656, NM(648), SITE(4643)); }); Value out7_9630 = ({ Obj* t7106 = object(2); copyInto(t7106, D9_9629); copyInto(t7106, T4_9628); Value{t7106}; });
for (Walk t7107(listed({TX(443), TX(444), TX(445), TX(446), TX(447), TX(448)})); t7107.next();) { Value k_9631 = t7107.now();
if (truthy(({ const Value t7108 = element(D9_9629, k_9631); !truthy(t7108) ? t7108 : Value(!equal(element(T4_9628, k_9631), null)); }))) {
(void)({ const Value t7110 = ({ Obj* t7109 = object(2); copyInto(t7109, element(D9_9629, k_9631)); copyInto(t7109, element(T4_9628, k_9631)); Value{t7109}; }); put(out7_9630, k_9631, t7110); t7110; });
}
}
if (truthy(({ const Value t7111 = get(out7_9630, NM(688), SITE(4644)); !truthy(t7111) ? t7111 : get(out7_9630, NM(689), SITE(4645)); }))) {
{
Value C3_9632 = get(out7_9630, NM(689), SITE(4646)); Value mix38_9633 = Value(object());
for (Keys t7112(get(out7_9630, NM(688), SITE(4647))); t7112.next();) { Value k_9634 = t7112.now();
{
Value l_9635 = ({ const Value t7113 = element(get(out7_9630, NM(688), SITE(4648)), k_9634); ({ const Value t7114[] = {Value(function(w579, "", 1, {}, 2))}; invoke(t7113, NM(4), SITE(4649), t7114, uint32_t(1)); }); }); Value all6_9636 = ({ const Value t7115 = l_9635; ({ const Value t7116[] = {Value(function(w580, "", 2, {}, 2)), Value(0.0)}; invoke(t7115, NM(613), SITE(4650), t7116, uint32_t(2)); }); }); Value q2_9637 = (equal(k_9634, TX(314)) ? get(C3_9632, NM(532), SITE(4651)) : (equal(k_9634, TX(253)) ? Value((num(get(C3_9632, NM(14), SITE(4652))) * 0.5)) : get(C3_9632, NM(14), SITE(4653))));
(void)({ const Value t7119 = ({ Arr* t7117 = array(2); spread(t7117, l_9635); t7117->push(listed({TX(449), Value(({ double t7118 = (num(all6_9636) * num(q2_9637)); (t7118 / (1.0 - num(q2_9637))); })), Value((equal(k_9634, TX(314)) ? 0.82 : 0.93))})); Value{t7117}; }); put(mix38_9633, k_9634, t7119); t7119; });
}
}
(void)({ const Value t7120 = mix38_9633; set(out7_9630, NM(688), t7120, SITE(4654)); t7120; });
}
}
if (!truthy(get(land_9627, NM(586), SITE(4655)))) {
{
(void)({ const Value t7122 = ({ const Value t7121 = get(T4_9628, NM(690), SITE(4656)); truthy(t7121) ? t7121 : null; }); set(out7_9630, NM(690), t7122, SITE(4657)); t7122; });
(void)({ const Value t7123 = null; set(out7_9630, NM(691), t7123, SITE(4658)); t7123; });
}
}
return out7_9630;
}
// function 20004
Value w580(const Call& c) { (void)c;     Value a2_9639 = c[0]; Value e_9640 = c[1]; 
return add(a2_9639, element(e_9640, 1.0));
}
// necks 23676
Value f626(Box* c2_9898, Value nc_9987, Value N8_9965, Value W6_9959, Value C3_9960, Value q2_9904, bool young_9909, Value eat_9937, Value R3_9953, Value crest2_9967) { 
(void)({ const Value t8555 = c2_9898->v; invoke(t8555, NM(148), SITE(5563), nullptr, uint32_t(0)); });
(void)f603(N8_9965, W6_9959, C3_9960, q2_9904, young_9909, eat_9937, R3_9953, crest2_9967, c2_9898);
(void)({ const Value t8556 = nc_9987; set(c2_9898->v, NM(49), t8556, SITE(5564)); t8556; });
(void)({ const Value t8557 = c2_9898->v; invoke(t8557, NM(74), SITE(5565), nullptr, uint32_t(0)); });
return undefined;
}
// limbs2 23681
Value f627(Box* c2_9898, Value nearLegs_9981, Value leg3_9957, Value lc_9988) { 
(void)({ const Value t8558 = c2_9898->v; invoke(t8558, NM(148), SITE(5566), nullptr, uint32_t(0)); });
(void)({ const Value t8559 = nearLegs_9981; ({ const Value t8560[] = {leg3_9957}; invoke(t8559, NM(12), SITE(5567), t8560, uint32_t(1)); }); });
(void)({ const Value t8561 = lc_9988; set(c2_9898->v, NM(49), t8561, SITE(5568)); t8561; });
(void)({ const Value t8562 = c2_9898->v; invoke(t8562, NM(74), SITE(5569), nullptr, uint32_t(0)); });
return undefined;
}
// function 23694
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_9921 = c.fn->held_()[0]; Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9904 = c.fn->held_()[2]; const bool fine_9913 = truthy(c.fn->held_()[3]); const Value suit2_9918 = c.fn->held_()[4]; const Value pat_9922 = c.fn->held_()[5]; const Value other2_9923 = c.fn->held_()[6]; const Value id_9910 = c.fn->held_()[7]; const Value o_9903 = c.fn->held_()[8]; const double drop2_9945 = num(c.fn->held_()[9]); const bool close3_9915 = truthy(c.fn->held_()[10]); const double m3_9907 = num(c.fn->held_()[11]);   
(void)({ const Value t8566 = base9_9921; set(c2_9898->v, NM(49), t8566, SITE(5571)); t8566; });
(void)({ const Value t8567 = c2_9898->v; ({ const Value t8568[] = {get(q2_9904, NM(775), SITE(5572))}; invoke(t8567, NM(74), SITE(5573), t8568, uint32_t(1)); }); });
if (truthy(get(q2_9904, NM(16), SITE(5574)))) {
{
(void)f623(q2_9904, c2_9898);
(void)({ const Value t8569 = c2_9898->v; invoke(t8569, NM(74), SITE(5575), nullptr, uint32_t(0)); });
}
}
if ((fine_9913 && !truthy(suit2_9918))) {
{
Value l_10169 = element(G.PAT_753, pat_9922);
if (truthy(({ const Value t8571 = ({ const Value t8570 = l_10169; truthy(t8570) ? t8570 : get(q2_9904, NM(776), SITE(5576)); }); truthy(t8571) ? t8571 : get(q2_9904, NM(777), SITE(5577)); }))) {
{
(void)({ const Value t8572 = c2_9898->v; invoke(t8572, NM(54), SITE(5578), nullptr, uint32_t(0)); });
(void)({ const Value t8573 = c2_9898->v; ({ const Value t8574[] = {get(q2_9904, NM(775), SITE(5579))}; invoke(t8573, NM(414), SITE(5580), t8574, uint32_t(1)); }); });
if (truthy(l_10169)) {
{
(void)({ Value t8577 = c2_9898->v; ({ const Value t8576 = ((equal(pat_9922, TX(509)) || equal(pat_9922, TX(510))) ? ({ const Value t8575[] = {base9_9921, other2_9923, Value(0.8)}; call(G.blend2_725, undefined, t8575, uint32_t(3)); }) : other2_9923); set(t8577, NM(49), t8576, SITE(5581)); t8576; }); });
if (truthy(get(q2_9904, NM(734), SITE(5582)))) {
(void)({ Value t8581 = c2_9898->v; ({ const Value t8580 = ({ const Value t8578[] = {({ const Value t8579[] = {base9_9921, TX(511), Value(0.3)}; call(G.blend2_725, undefined, t8579, uint32_t(3)); }), other2_9923, Value(0.12)}; call(G.blend2_725, undefined, t8578, uint32_t(3)); }); set(t8581, NM(49), t8580, SITE(5583)); t8580; }); });
}
(void)({ const Value t8582 = c2_9898->v; ({ const Value t8583[] = {element(l_10169, ({ const Value t8584[] = {Value(({ Value t8586 = ({ const Value t8585[] = {id_9910, Value(43.0)}; call(G.hash_28, undefined, t8585, uint32_t(2)); }); (num(t8586) * num(lengthOf(l_10169, SITE(5584)))); }))}; call(G.floor_719, undefined, t8584, uint32_t(1)); }))}; invoke(t8582, NM(74), SITE(5585), t8583, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9904, NM(777), SITE(5586)))) {
{
(void)({ const Value t8587 = TX(512); set(c2_9898->v, NM(49), t8587, SITE(5587)); t8587; });
(void)({ const Value t8588 = c2_9898->v; ({ const Value t8589[] = {element(get(G.PAT_753, NM(777), SITE(5588)), 0.0)}; invoke(t8588, NM(74), SITE(5589), t8589, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9904, NM(776), SITE(5590)))) {
{
(void)({ const Value t8590 = c2_9898->v; invoke(t8590, NM(148), SITE(5591), nullptr, uint32_t(0)); });
(void)({ const Value t8591 = c2_9898->v; ({ const Value t8592[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_710)}; invoke(t8591, NM(170), SITE(5592), t8592, uint32_t(7)); }); });
(void)({ Value t8597 = c2_9898->v; ({ const Value t8596 = (truthy(get(o_9903, NM(91), SITE(5596))) ? ({ const Value t8593 = o_9903; ({ const Value t8594[] = {get(q2_9904, NM(776), SITE(5593))}; invoke(t8593, NM(91), SITE(5594), t8594, uint32_t(1)); }); }) : ({ const Value t8595[] = {base9_9921, get(q2_9904, NM(776), SITE(5595)), Value(0.8)}; call(G.blend2_725, undefined, t8595, uint32_t(3)); })); set(t8597, NM(49), t8596, SITE(5597)); t8596; }); });
(void)({ const Value t8598 = c2_9898->v; invoke(t8598, NM(74), SITE(5598), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8599 = c2_9898->v; invoke(t8599, NM(61), SITE(5599), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_9913) {
{
Value G14_10170 = ({ const Value t8600 = c2_9898->v; ({ const Value t8601[] = {Value(0.0), Value((1.05 - drop2_9945)), Value(0.0), Value(0.12)}; invoke(t8600, NM(66), SITE(5600), t8601, uint32_t(4)); }); });
(void)({ const Value t8602 = G14_10170; ({ const Value t8603[] = {Value(0.0), TX(513)}; invoke(t8602, NM(68), SITE(5601), t8603, uint32_t(2)); }); });
(void)({ const Value t8604 = G14_10170; ({ const Value t8605[] = {Value(0.3), TX(514)}; invoke(t8604, NM(68), SITE(5602), t8605, uint32_t(2)); }); });
(void)({ const Value t8606 = G14_10170; ({ const Value t8607[] = {Value(0.42), TX(476)}; invoke(t8606, NM(68), SITE(5603), t8607, uint32_t(2)); }); });
(void)({ const Value t8608 = G14_10170; ({ const Value t8609[] = {Value(1.0), TX(515)}; invoke(t8608, NM(68), SITE(5604), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = G14_10170; set(c2_9898->v, NM(49), t8610, SITE(5605)); t8610; });
(void)({ const Value t8611 = c2_9898->v; ({ const Value t8612[] = {get(q2_9904, NM(775), SITE(5606))}; invoke(t8611, NM(74), SITE(5607), t8612, uint32_t(1)); }); });
}
}
if (close3_9915) {
{
(void)({ const Value t8613 = TX(516); set(c2_9898->v, NM(146), t8613, SITE(5608)); t8613; });
(void)({ Value t8616 = c2_9898->v; ({ const Value t8615 = ({ const Value t8614[] = {Value(0.011), Value((0.7 / m3_9907))}; call(G.max3_714, undefined, t8614, uint32_t(2)); }); set(t8616, NM(147), t8615, SITE(5609)); t8615; }); });
(void)({ const Value t8617 = c2_9898->v; invoke(t8617, NM(148), SITE(5610), nullptr, uint32_t(0)); });
(void)({ const Value t8618 = c2_9898->v; ({ const Value t8619[] = {add(element(get(q2_9904, NM(132), SITE(5611)), 0.0), Value(0.2)), Value((num(element(get(q2_9904, NM(132), SITE(5612)), 1.0)) - 0.14))}; invoke(t8618, NM(149), SITE(5613), t8619, uint32_t(2)); }); });
(void)({ const Value t8620 = c2_9898->v; ({ const Value t8621[] = {add(element(get(q2_9904, NM(132), SITE(5614)), 0.0), Value(0.2)), add(element(get(q2_9904, NM(132), SITE(5615)), 1.0), Value(0.06)), add(element(get(q2_9904, NM(132), SITE(5616)), 0.0), Value(0.08)), add(element(get(q2_9904, NM(132), SITE(5617)), 1.0), Value(0.12))}; invoke(t8620, NM(157), SITE(5618), t8621, uint32_t(4)); }); });
(void)({ const Value t8622 = c2_9898->v; ({ const Value t8623[] = {Value((num(element(get(q2_9904, NM(743), SITE(5619)), 0.0)) - 0.13)), add(element(get(q2_9904, NM(743), SITE(5620)), 1.0), Value(0.06))}; invoke(t8622, NM(149), SITE(5621), t8623, uint32_t(2)); }); });
(void)({ const Value t8624 = c2_9898->v; ({ const Value t8625[] = {Value((num(element(get(q2_9904, NM(743), SITE(5622)), 0.0)) - 0.1)), add(element(get(q2_9904, NM(743), SITE(5623)), 1.0), Value(0.24)), add(element(get(q2_9904, NM(743), SITE(5624)), 0.0), Value(0.02)), add(element(get(q2_9904, NM(743), SITE(5625)), 1.0), Value(0.34))}; invoke(t8624, NM(157), SITE(5626), t8625, uint32_t(4)); }); });
if (!truthy(get(q2_9904, NM(754), SITE(5627)))) {
{
(void)({ const Value t8626 = c2_9898->v; ({ const Value t8627[] = {Value((num(element(get(q2_9904, NM(743), SITE(5628)), 0.0)) - 0.16)), Value((num(element(get(q2_9904, NM(743), SITE(5629)), 1.0)) - 0.06))}; invoke(t8626, NM(149), SITE(5630), t8627, uint32_t(2)); }); });
(void)({ const Value t8628 = c2_9898->v; ({ const Value t8629[] = {Value(0.0), Value((num(element(get(q2_9904, NM(743), SITE(5631)), 1.0)) - 0.06)), add(element(get(q2_9904, NM(132), SITE(5632)), 0.0), Value(0.26)), add(element(get(q2_9904, NM(743), SITE(5633)), 1.0), Value(0.04))}; invoke(t8628, NM(157), SITE(5634), t8629, uint32_t(4)); }); });
}
}
(void)({ const Value t8630 = c2_9898->v; invoke(t8630, NM(150), SITE(5635), nullptr, uint32_t(0)); });
if (truthy(get(q2_9904, NM(754), SITE(5636)))) {
{
(void)({ const Value t8631 = c2_9898->v; invoke(t8631, NM(148), SITE(5637), nullptr, uint32_t(0)); });
{ double i_10171 = 0.0;
for (; (i_10171 < 26.0); (i_10171 = (i_10171 + 1.0))) {
{
double X_10172 = ((-0.56) + (1.08 * num(({ const Value t8633[] = {Value(9.0), Value(i_10171)}; call(G.hash_28, undefined, t8633, uint32_t(2)); })))); double Y_10173 = (0.5 + (0.5 * num(({ const Value t8634[] = {Value(11.0), Value(i_10171)}; call(G.hash_28, undefined, t8634, uint32_t(2)); })))); double r_10174 = 0.034;
(void)({ const Value t8635 = c2_9898->v; ({ const Value t8636[] = {Value((X_10172 - r_10174)), Value(Y_10173)}; invoke(t8635, NM(149), SITE(5638), t8636, uint32_t(2)); }); });
(void)({ const Value t8637 = c2_9898->v; ({ const Value t8638[] = {Value(X_10172), Value((Y_10173 - (r_10174 * 1.3))), Value((X_10172 + r_10174)), Value(Y_10173)}; invoke(t8637, NM(157), SITE(5639), t8638, uint32_t(4)); }); });
}
} }
(void)({ const Value t8639 = c2_9898->v; invoke(t8639, NM(150), SITE(5640), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9904, NM(778), SITE(5641)))) {
{
(void)({ const Value t8640 = c2_9898->v; invoke(t8640, NM(148), SITE(5642), nullptr, uint32_t(0)); });
{ double i_10175 = 0.0;
for (; (i_10175 < 16.0); (i_10175 = (i_10175 + 1.0))) {
{
double X_10176 = ((-0.75) + (i_10175 * 0.085));
(void)({ const Value t8642 = c2_9898->v; ({ const Value t8643[] = {Value(X_10176), Value((1.0 + (0.02 * num(({ const Value t8644[] = {Value(i_10175), Value(3.0)}; call(G.hash_28, undefined, t8644, uint32_t(2)); })))))}; invoke(t8642, NM(149), SITE(5643), t8643, uint32_t(2)); }); });
(void)({ const Value t8645 = c2_9898->v; ({ const Value t8646[] = {Value((X_10176 - 0.05)), Value((1.06 + ({ double t8648 = (less(get(q2_9904, NM(778), SITE(5644)), Value(1.0), 1) ? 0.07 : 0.0); (t8648 * num(({ const Value t8647[] = {Value(i_10175), Value(4.0)}; call(G.hash_28, undefined, t8647, uint32_t(2)); }))); })))}; invoke(t8645, NM(62), SITE(5645), t8646, uint32_t(2)); }); });
}
} }
(void)({ const Value t8649 = c2_9898->v; invoke(t8649, NM(150), SITE(5646), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 27785
Value w785(const Call& c) { (void)c;   const Value near11_11366 = c.fn->held_()[0]; const Value i_11351 = c.fn->held_()[1];  Value X_11397 = c[0]; 
return add(f777(X_11397, i_11351), Value(0.25));
}
// function 29361
static Sleeper g1017(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12010 = c[0]; 
Value l_12011 = ({ const Value t15654 = ({ const Value t15650 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15651[] = {Value(0.0), ({ const Value t15652 = S37_12010; ({ const Value t15653[] = {Value(2.0), Value(3.0)}; invoke(t15652, NM(896), SITE(10051), t15653, uint32_t(2)); }); })}; invoke(t15650, NM(358), SITE(10052), t15651, uint32_t(2)); }); }); ({ const Value t15655[] = {Value(function(w1018, "", 0, {S37_12010}, 2))}; invoke(t15654, NM(41), SITE(10053), t15655, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15656 = S37_12010; ({ Arr* t15657 = array(1); spread(t15657, ({ const Value t15658 = l_12011; ({ const Value t15659[] = {Value(function(w1019, "", 2, {S37_12010}, 2))}; invoke(t15658, NM(41), SITE(10054), t15659, uint32_t(1)); }); })); const Value t15657r = invoke(t15656, NM(396), SITE(10055), t15657->a, uint32_t(t15657->n)); keep(t15657); t15657r; }); })});
(void)({ const double t15660 = (-1.0); set(element(l_12011, 0.0), NM(121), Value(t15660), SITE(10056)); t15660; });
(void)({ const Value t15661 = S37_12010; ({ const Value t15662[] = {TX(1066), Value((-21.0)), element(l_12011, 0.0), Value(0.7)}; invoke(t15661, NM(879), SITE(10057), t15662, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15663 = S37_12010; ({ Arr* t15664 = array(1); spread(t15664, ({ const Value t15665 = l_12011; ({ const Value t15666[] = {Value(function(w1020, "", 2, {S37_12010}, 2))}; invoke(t15665, NM(41), SITE(10058), t15666, uint32_t(1)); }); })); const Value t15664r = invoke(t15663, NM(396), SITE(10059), t15664->a, uint32_t(t15664->n)); keep(t15664); t15664r; }); })});
(void)({ const Value t15667 = S37_12010; ({ const Value t15668[] = {TX(1045), Value((-23.0)), element(l_12011, 0.0), Value(0.5)}; invoke(t15667, NM(879), SITE(10060), t15668, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15669 = S37_12010; ({ Arr* t15670 = array(1); spread(t15670, ({ const Value t15671 = l_12011; ({ const Value t15672[] = {Value(function(w1021, "", 1, {}, 2))}; invoke(t15671, NM(41), SITE(10061), t15672, uint32_t(1)); }); })); const Value t15670r = invoke(t15669, NM(396), SITE(10062), t15670->a, uint32_t(t15670->n)); keep(t15670); t15670r; }); })});
co_return undefined;
}
Value w1017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29862
Value w1079(const Call& c) { (void)c;   const Value o_12157 = c.fn->held_()[0];   
return get(o_12157, NM(905), SITE(10781));
}
// function 30829
Value w1186(const Call& c) { (void)c;   const Value S37_12389 = c.fn->held_()[0]; const Value k_12392 = c.fn->held_()[1]; const Value T4_12391 = c.fn->held_()[2];  Value q2_12395 = c[0]; Value i_12396 = c[1]; 
return ({ const Value t18664 = S37_12389; ({ const Value t18665[] = {({ const Value t18666 = Value(function(w1187, "", 0, {k_12392, q2_12395, i_12396, S37_12389, T4_12391}, 0)); call(t18666, undefined, nullptr, uint32_t(0)); })}; invoke(t18664, NM(86), SITE(12086), t18665, uint32_t(1)); }); });
}
// function 33396
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12928 = c[0]; 
Value l_12929 = ({ const Value t22009[] = {S37_12928, listed({TX(16), TX(683), TX(897), TX(684)}), Value(4.0)}; call(G.group4_972, undefined, t22009, uint32_t(3)); });
(void)({ const Value t22010 = l_12929; ({ const Value t22011[] = {Value(function(w1356, "", 1, {}, 2))}; invoke(t22010, NM(12), SITE(14236), t22011, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22012 = S37_12928; ({ Arr* t22013 = array(1); spread(t22013, ({ const Value t22014 = l_12929; ({ const Value t22015[] = {Value(function(w1357, "", 2, {S37_12928}, 2))}; invoke(t22014, NM(41), SITE(14237), t22015, uint32_t(1)); }); })); const Value t22013r = invoke(t22012, NM(396), SITE(14238), t22013->a, uint32_t(t22013->n)); keep(t22013); t22013r; }); })});
(void)({ const Value t22016 = l_12929; ({ const Value t22017[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t22016, NM(12), SITE(14239), t22017, uint32_t(1)); }); });
for (Walk t22018(listed({TX(394), TX(1046), TX(801), TX(826), TX(741), TX(1046), TX(919)})); t22018.next();) { Value p_12934 = t22018.now();
(void)(co_await Each{({ const Value t22019 = S37_12928; ({ Arr* t22020 = array(1); spread(t22020, ({ const Value t22021 = l_12929; ({ const Value t22022[] = {Value(function(w1359, "", 2, {S37_12928, p_12934}, 2))}; invoke(t22021, NM(41), SITE(14240), t22022, uint32_t(1)); }); })); const Value t22020r = invoke(t22019, NM(396), SITE(14241), t22020->a, uint32_t(t22020->n)); keep(t22020); t22020r; }); })});
}
(void)(co_await Each{({ const Value t22023 = S37_12928; ({ Arr* t22024 = array(1); spread(t22024, ({ const Value t22025 = l_12929; ({ const Value t22026[] = {Value(function(w1361, "", 2, {}, 2))}; invoke(t22025, NM(41), SITE(14242), t22026, uint32_t(1)); }); })); const Value t22024r = invoke(t22023, NM(396), SITE(14243), t22024->a, uint32_t(t22024->n)); keep(t22024); t22024r; }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33400
Value w1358(const Call& c) { (void)c;     Value a2_12933 = c[0]; 
return Value(({ const double t22031 = 1.0; set(a2_12933, NM(121), Value(t22031), SITE(14248)); t22031; }));
}
// function 33429
static Sleeper g1363(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12944 = c[0]; 
Value r_12945 = ({ const Value t22093 = S37_12944; ({ const Value t22094[] = {TX(1290), Value((num(element(get(S37_12944, NM(433), SITE(14290)), 0.0)) - 2.0)), get(S37_12944, NM(298), SITE(14291)), made(SHAPE(173), {Value(1.0)})}; invoke(t22093, NM(904), SITE(14292), t22094, uint32_t(4)); }); }); Value a2_12946 = ({ const Value t22095 = S37_12944; ({ const Value t22096[] = {TX(695), TX(32)}; invoke(t22095, NM(897), SITE(14293), t22096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22097 = S37_12944; ({ const Value t22098[] = {({ const Value t22099 = S37_12944; ({ const Value t22100[] = {r_12945, Value((num(get(S37_12944, NM(0), SITE(14294))) - 0.6)), Value(1.4)}; invoke(t22099, NM(946), SITE(14295), t22100, uint32_t(3)); }); }), ({ const Value t22101 = a2_12946; ({ const Value t22102[] = {add(get(S37_12944, NM(0), SITE(14296)), Value(0.4)), get(S37_12944, NM(298), SITE(14297))}; invoke(t22101, NM(895), SITE(14298), t22102, uint32_t(2)); }); })}; invoke(t22097, NM(396), SITE(14299), t22098, uint32_t(2)); }); })});
(void)({ const double t22103 = (-1.0); set(a2_12946, NM(121), Value(t22103), SITE(14300)); t22103; });
(void)(co_await Each{({ const Value t22104 = a2_12946; ({ const Value t22105[] = {TX(799), Value(1.6)}; invoke(t22104, NM(899), SITE(14301), t22105, uint32_t(2)); }); })});
(void)({ const Value t22106 = TX(387); set(a2_12946, NM(10), t22106, SITE(14302)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_12946; ({ const Value t22108[] = {TX(318), Value(2.4)}; invoke(t22107, NM(899), SITE(14303), t22108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22109 = a2_12946; ({ const Value t22110[] = {({ const Value t22111 = S37_12944; ({ const Value t22112[] = {TX(827), TX(970), TX(919)}; invoke(t22111, NM(896), SITE(14304), t22112, uint32_t(3)); }); }), Value(1.6)}; invoke(t22109, NM(899), SITE(14305), t22110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22113 = S37_12944; ({ const Value t22114[] = {({ const Value t22115 = S37_12944; ({ const Value t22116[] = {r_12945, Value((num(element(get(S37_12944, NM(433), SITE(14306)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22115, NM(946), SITE(14307), t22116, uint32_t(3)); }); }), ({ const Value t22117 = a2_12946; ({ const Value t22118[] = {Value(1.0), made(SHAPE(194), {Value(true)})}; invoke(t22117, NM(901), SITE(14308), t22118, uint32_t(2)); }); })}; invoke(t22113, NM(396), SITE(14309), t22114, uint32_t(2)); }); })});
(void)({ const bool t22119 = true; set(r_12945, NM(905), Value(t22119), SITE(14310)); t22119; });
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 34887
Value f1422(Value K_13189, Value a2_13190, Value x_13191, Value y_13192, double m3_13193) { Globals& G = *now_; 
double roof4_13194 = (equal(({ Value t22805; t22805 = ({ const Value t22807 = ({ const Value t22806 = get(K_13189, NM(848), SITE(14784)); if (t22806.none()) goto L22804; get(t22806, NM(906), SITE(14785)); }); if (t22807.none()) goto L22804; get(t22807, NM(9), SITE(14786)); }); L22804: t22805; }), TX(17)) ? ({ double t22794 = ({ Value t22792 = ({ const Value t22789[] = {Value(((17.0 - num(({ const Value t22790[] = {get(a2_13190, NM(0), SITE(14776))}; call(G.abs7_998, undefined, t22790, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1002, undefined, t22789, uint32_t(1)); }); (num(t22792) * num(({ const Value t22791[] = {Value(((25.0 - num(get(a2_13190, NM(298), SITE(14777)))) / 2.0))}; call(G.clamp6_1002, undefined, t22791, uint32_t(1)); }))); }); (t22794 * num(({ const Value t22793[] = {Value(((num(get(a2_13190, NM(298), SITE(14778))) - 12.4) / 2.0))}; call(G.clamp6_1002, undefined, t22793, uint32_t(1)); }))); }) : (equal(({ Value t22801; t22801 = ({ const Value t22803 = ({ const Value t22802 = get(K_13189, NM(848), SITE(14781)); if (t22802.none()) goto L22800; get(t22802, NM(906), SITE(14782)); }); if (t22803.none()) goto L22800; get(t22803, NM(9), SITE(14783)); }); L22800: t22801; }), TX(18)) ? (0.15 + ({ double t22799 = (0.65 * num(({ const Value t22795[] = {Value(((num(get(a2_13190, NM(298), SITE(14779))) - 20.0) / 3.0))}; call(G.clamp6_1002, undefined, t22795, uint32_t(1)); }))); (t22799 * num(({ Arr* t22796 = array(1); spread(t22796, ({ const Value t22797 = G.LAMPS_922; ({ const Value t22798[] = {Value(function(w1423, "", 1, {a2_13190}, 2))}; invoke(t22797, NM(41), SITE(14780), t22798, uint32_t(1)); }); })); const Value t22796r = call(G.max8_997, undefined, t22796->a, uint32_t(t22796->n)); keep(t22796); t22796r; }))); })) : 0.25)); Value tint4_13195 = ({ const Value t22808[] = {K_13189, Value(roof4_13194)}; call(G.toner_1016, undefined, t22808, uint32_t(2)); }); Value line8_13196 = (truthy(get(K_13189, NM(847), SITE(14789))) ? TX(1353) : ({ const Value t22809 = K_13189; ({ const Value t22810[] = {get(K_13189, NM(92), SITE(14787)), Value(0.7)}; invoke(t22809, NM(359), SITE(14788), t22810, uint32_t(2)); }); }));
if (truthy(get(a2_13190, NM(961), SITE(14790)))) {
{
(void)({ const Value t22811 = get(K_13189, NM(127), SITE(14791)); invoke(t22811, NM(54), SITE(14792), nullptr, uint32_t(0)); });
(void)({ const Value t22812 = get(K_13189, NM(127), SITE(14793)); const Value t22814 = get(t22812, NM(72), SITE(14794)); const double t22815 = (num(t22814) * num(({ const Value t22816[] = {get(a2_13190, NM(961), SITE(14795))}; call(G.clamp6_1002, undefined, t22816, uint32_t(1)); }))); set(t22812, NM(72), Value(t22815), SITE(14796)); t22815; });
}
}
if (truthy(get(a2_13190, NM(913), SITE(14797)))) {
{
(void)({ const Value t22823 = ({ const Value t22822 = ({ Value t22821 = G.THINGS_1023; element(t22821, ({ const Value t22820 = ({ const Value t22819 = ({ const Value t22817[] = {K_13189, a2_13190}; call(G.outside_1017, undefined, t22817, uint32_t(2)); }); !truthy(t22819) ? t22819 : ({ Value t22818 = G.PACKS2_1022; element(t22818, get(a2_13190, NM(913), SITE(14798))); }); }); truthy(t22820) ? t22820 : get(a2_13190, NM(913), SITE(14799)); })); }); truthy(t22822) ? t22822 : Value(function(w1424, "", 0, {}, 2)); }); ({ const Value t22824[] = {K_13189, a2_13190, x_13191, y_13192, Value(m3_13193), tint4_13195, line8_13196}; call(t22823, undefined, t22824, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13190, NM(923), SITE(14800)))) {
{
Value B8_13198 = ({ Value t22825 = G.BEASTS_795; element(t22825, get(a2_13190, NM(923), SITE(14801))); }); Value lying5_13199 = get(a2_13190, NM(740), SITE(14802)); Value cloth4_13200 = ({ const bool t22827 = !truthy(get(K_13189, NM(847), SITE(14803))); !t22827 ? Value(t22827) : ({ const Value t22826[] = {K_13189, a2_13190}; call(G.clothes_1018, undefined, t22826, uint32_t(2)); }); });
if (truthy(B8_13198)) {
{
if ((!truthy(get(a2_13190, NM(104), SITE(14804))) && !truthy(get(a2_13190, NM(432), SITE(14805))))) {
(void)({ Value t22832 = x_13191; Value t22833 = y_13192; f1420(K_13189, t22832, t22833, (({ Value t22831 = ({ const Value t22829 = get(B8_13198, NM(64), SITE(14806)); truthy(t22829) ? t22829 : ({ const Value t22828[] = {Value(0.2), Value((num(get(B8_13198, NM(543), SITE(14807))) * 0.7))}; call(G.max8_997, undefined, t22828, uint32_t(2)); }); }); (num(t22831) * num(({ const Value t22830 = get(a2_13190, NM(88), SITE(14808)); truthy(t22830) ? t22830 : Value(1.0); }))); }) * m3_13193)); });
}
Value o_13201 = made(SHAPE(269), {get(a2_13190, NM(121), SITE(14809)), (({ Value t22840 = get(a2_13190, NM(93), SITE(14818)); equal(t22840, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B8_13198, NM(429), SITE(14817))) ? get(a2_13190, NM(93), SITE(14810)) : Value(({ double t22839 = ({ Value t22838 = get(a2_13190, NM(93), SITE(14811)); (num(t22838) / num(({ const Value t22837 = ({ const Value t22836 = ({ const Value t22834[] = {get(a2_13190, NM(923), SITE(14812)), get(a2_13190, NM(100), SITE(14813)), get(a2_13190, NM(88), SITE(14814))}; call(G.STRIDE_748, undefined, t22834, uint32_t(3)); }); truthy(t22836) ? t22836 : ({ Value t22835 = G.PACE_977; element(t22835, get(a2_13190, NM(923), SITE(14815))); }); }); truthy(t22837) ? t22837 : Value((num(get(B8_13198, NM(543), SITE(14816))) * 0.85)); }))); }); (t22839 * G.TAU19_1001); })))), get(a2_13190, NM(1), SITE(14819)), tint4_13195, get(a2_13190, NM(494), SITE(14820)), get(a2_13190, NM(497), SITE(14821)), get(a2_13190, NM(605), SITE(14822)), get(a2_13190, NM(323), SITE(14823)), get(a2_13190, NM(732), SITE(14824)), get(a2_13190, NM(100), SITE(14825)), get(a2_13190, NM(681), SITE(14826)), get(a2_13190, NM(797), SITE(14827)), get(a2_13190, NM(590), SITE(14828)), get(a2_13190, NM(791), SITE(14829)), get(a2_13190, NM(115), SITE(14830)), get(a2_13190, NM(102), SITE(14831)), get(a2_13190, NM(792), SITE(14832)), ({ const Value t22841 = get(a2_13190, NM(737), SITE(14833)); truthy(t22841) ? t22841 : Value(0.0); }), ({ double t22844 = ({ Value t22843 = get(K_13189, NM(90), SITE(14834)); (num(t22843) * num(({ const Value t22842 = get(a2_13190, NM(730), SITE(14835)); truthy(t22842) ? t22842 : Value(5.0); }))); }); add(Value(t22844), get(a2_13190, NM(1), SITE(14836))); }), get(a2_13190, NM(948), SITE(14837)), get(a2_13190, NM(738), SITE(14838)), lying5_13199, get(a2_13190, NM(88), SITE(14839)), get(K_13189, NM(90), SITE(14840)), Value(0.8), line8_13196});
if (truthy(get(a2_13190, NM(962), SITE(14841)))) {
{
(void)({ const Value t22845 = get(K_13189, NM(127), SITE(14842)); invoke(t22845, NM(54), SITE(14843), nullptr, uint32_t(0)); });
(void)({ const Value t22846 = get(K_13189, NM(127), SITE(14844)); ({ const Value t22847[] = {x_13191, y_13192}; invoke(t22846, NM(120), SITE(14845), t22847, uint32_t(2)); }); });
(void)({ const Value t22848 = get(K_13189, NM(127), SITE(14846)); ({ const Value t22849[] = {get(a2_13190, NM(962), SITE(14847))}; invoke(t22848, NM(124), SITE(14848), t22849, uint32_t(1)); }); });
(void)(x_13191 = (y_13192 = Value(0.0)));
}
}
if (truthy(({ const Value t22850 = get(B8_13198, NM(429), SITE(14849)); !truthy(t22850) ? t22850 : Value(!less(get(a2_13190, NM(681), SITE(14850)), Value(0.01), 1)); }))) {
(void)({ const Value t22851 = B8_13198; ({ const Value t22852[] = {get(K_13189, NM(127), SITE(14851)), x_13191, y_13192, Value(m3_13193), ({ Obj* t22853 = object(2); copyInto(t22853, o_13201); t22853->put(NM(408), Value(function(w1425, "tone", 1, {tint4_13195}, 2))); Value{t22853}; })}; invoke(t22851, NM(429), SITE(14852), t22852, uint32_t(5)); }); });
} else {
(void)({ Value t22869 = get(K_13189, NM(127), SITE(14853)); Value t22870 = get(a2_13190, NM(923), SITE(14854)); Value t22871 = x_13191; Value t22872 = y_13192; f683(t22869, t22870, t22871, t22872, Value(m3_13193), ({ Obj* t22854 = object(8); copyInto(t22854, o_13201); copyInto(t22854, (truthy(cloth4_13200) ? made(SHAPE(270), {made(SHAPE(271), {({ const Value t22855[] = {get(cloth4_13200, NM(752), SITE(14855))}; call(tint4_13195, undefined, t22855, uint32_t(1)); }), ({ const Value t22856[] = {get(cloth4_13200, NM(137), SITE(14856))}; call(tint4_13195, undefined, t22856, uint32_t(1)); }), ({ const Value t22858 = get(cloth4_13200, NM(164), SITE(14857)); !truthy(t22858) ? t22858 : ({ const Value t22857[] = {get(cloth4_13200, NM(164), SITE(14858))}; call(tint4_13195, undefined, t22857, uint32_t(1)); }); })})}) : Value(0.0))); t22854->put(NM(74), ({ const Value t22859[] = {(truthy(cloth4_13200) ? get(cloth4_13200, NM(368), SITE(14859)) : get(a2_13190, NM(368), SITE(14860)))}; call(tint4_13195, undefined, t22859, uint32_t(1)); })); t22854->put(NM(82), ({ const Value t22860[] = {({ const Value t22861[] = {(truthy(cloth4_13200) ? get(cloth4_13200, NM(368), SITE(14861)) : get(a2_13190, NM(368), SITE(14862)))}; call(G.dark_1019, undefined, t22861, uint32_t(1)); })}; call(tint4_13195, undefined, t22860, uint32_t(1)); })); t22854->put(NM(733), ({ const Value t22863 = get(a2_13190, NM(733), SITE(14863)); !truthy(t22863) ? t22863 : ({ const Value t22862[] = {get(a2_13190, NM(733), SITE(14864))}; call(tint4_13195, undefined, t22862, uint32_t(1)); }); })); t22854->put(NM(651), (truthy(get(a2_13190, NM(651), SITE(14867))) ? ({ const Value t22864[] = {get(a2_13190, NM(651), SITE(14865))}; call(tint4_13195, undefined, t22864, uint32_t(1)); }) : (truthy(cloth4_13200) ? ({ const Value t22865[] = {get(a2_13190, NM(368), SITE(14866))}; call(tint4_13195, undefined, t22865, uint32_t(1)); }) : ({ 0.0; undefined; })))); t22854->put(NM(763), ({ const Value t22866[] = {TX(487)}; call(tint4_13195, undefined, t22866, uint32_t(1)); })); t22854->put(NM(761), ({ const Value t22868 = get(a2_13190, NM(761), SITE(14868)); !truthy(t22868) ? t22868 : ({ const Value t22867[] = {TX(1354)}; call(tint4_13195, undefined, t22867, uint32_t(1)); }); })); Value{t22854}; })); });
}
if (truthy(get(a2_13190, NM(962), SITE(14869)))) {
(void)({ const Value t22873 = get(K_13189, NM(127), SITE(14870)); invoke(t22873, NM(61), SITE(14871), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13190, NM(104), SITE(14872)))) {
(void)({ Value t22875 = x_13191; Value t22876 = y_13192; f1420(K_13189, t22875, t22876, ((0.35 * m3_13193) * num(({ const Value t22874 = get(a2_13190, NM(88), SITE(14873)); truthy(t22874) ? t22874 : Value(1.0); })))); });
}
Value out7_13204 = ({ const Value t22877[] = {K_13189, a2_13190}; call(G.outside_1017, undefined, t22877, uint32_t(2)); });
(void)({ Value t22881 = get(K_13189, NM(127), SITE(14874)); Value t22882 = x_13191; Value t22883 = y_13192; f33(t22881, t22882, t22883, Value(m3_13193), ({ Obj* t22878 = object(6); copyInto(t22878, a2_13190); copyInto(t22878, ({ const Value t22879[] = {K_13189, a2_13190}; call(G.clothes_1018, undefined, t22879, uint32_t(2)); })); t22878->put(NM(91), tint4_13195); t22878->put(NM(92), line8_13196); t22878->put(NM(90), ({ Value t22880 = get(K_13189, NM(90), SITE(14875)); add(t22880, get(a2_13190, NM(1), SITE(14876))); })); t22878->put(NM(89), get(a2_13190, NM(89), SITE(14877))); Value{t22878}; })); });
if (truthy(({ const Value t22884 = get(a2_13190, NM(84), SITE(14878)); !truthy(t22884) ? t22884 : Value(!truthy(out7_13204)); }))) {
{
const Value t22885 = listOf(get(a2_13190, NM(84), SITE(14879))); Value k_13205 = element(t22885, 0.0); Value dx_13206 = element(t22885, 1.0); Value dy_13207 = element(t22885, 2.0); Value col_13208 = element(t22885, 3.0); double h4_13209 = (num(({ const Value t22886 = get(a2_13190, NM(88), SITE(14880)); truthy(t22886) ? t22886 : Value(1.0); })) * m3_13193);
(void)({ Value t22892 = get(K_13189, NM(127), SITE(14881)); Value t22893 = ({ Value t22887 = x_13191; add(t22887, Value(((num(get(a2_13190, NM(121), SITE(14882))) * num(dx_13206)) * h4_13209))); }); double t22894 = ({ Value t22888 = y_13192; (num(t22888) - (num(dy_13207) * h4_13209)); }); f683(t22892, k_13205, t22893, Value(t22894), Value(m3_13193), made(SHAPE(272), {get(a2_13190, NM(121), SITE(14883)), ({ const Value t22889[] = {({ const Value t22890 = col_13208; truthy(t22890) ? t22890 : TX(116); })}; call(tint4_13195, undefined, t22889, uint32_t(1)); }), ({ const Value t22891[] = {TX(233)}; call(tint4_13195, undefined, t22891, uint32_t(1)); }), line8_13196, Value((num(get(K_13189, NM(90), SITE(14884))) * 4.0)), get(K_13189, NM(90), SITE(14885)), get(a2_13190, NM(1), SITE(14886))})); });
}
}
}
}
}
if (truthy(get(a2_13190, NM(961), SITE(14887)))) {
(void)({ const Value t22895 = get(K_13189, NM(127), SITE(14888)); invoke(t22895, NM(61), SITE(14889), nullptr, uint32_t(0)); });
}
return undefined;
}
// wild2 36170
Value f1431(Value c2_13261, Value name_13262, Value x_13263, Value y_13264, Value m0_13265, Value o_13266) { Globals& G = *now_; if (missing(o_13266)) o_13266 = Value(object()); 
Value q2_13267 = ({ const Value t23051[] = {element(G.WILD2_1038, name_13262)}; call(G.ready3_1039, undefined, t23051, uint32_t(1)); }); Value k_13268 = ({ const Value t23052 = get(o_13266, NM(88), SITE(15059)); truthy(t23052) ? t23052 : Value(1.0); }); double m3_13269 = (num(m0_13265) * num(k_13268)); Value C3_13270 = get(o_13266, NM(971), SITE(15060)); double w_13271 = (num(({ const Value t23053 = get(o_13266, NM(32), SITE(15061)); truthy(t23053) ? t23053 : Value(0.8); })) / m3_13269); bool big3_13272 = (m3_13269 > 4.4); Value wag_13273 = ({ const Value t23054 = get(o_13266, NM(730), SITE(15062)); truthy(t23054) ? t23054 : Value(0.0); }); bool moving_13274 = (({ Value t23055 = get(o_13266, NM(93), SITE(15063)); !equal(t23055, ({ 0.0; undefined; })); }) && !truthy(get(q2_13267, NM(636), SITE(15064)))); Value run9_13275 = ({ const bool t23056 = moving_13274; !t23056 ? Value(t23056) : get(o_13266, NM(100), SITE(15065)); }); Value gait_13276 = (less(get(o_13266, NM(973), SITE(15068)), Value(0.02), 1) ? TX(1357) : (truthy(run9_13275) ? ({ const Value t23057 = get(q2_13267, NM(100), SITE(15066)); truthy(t23057) ? t23057 : TX(468); }) : ({ const Value t23058 = get(q2_13267, NM(972), SITE(15067)); truthy(t23058) ? t23058 : TX(218); }))); double S37_13277 = (num(({ Value t23059 = get(q2_13267, NM(974), SITE(15069)); element(t23059, (truthy(run9_13275) ? 1.0 : 0.0)); })) * num(k_13268)); double ph_13278 = (moving_13274 ? (num(get(o_13266, NM(93), SITE(15070))) / S37_13277) : 0.0); Value duty_13279 = element(G.DUTY_1034, gait_13276); double bob_13280 = (moving_13274 ? (truthy(run9_13275) ? ({ double t23060 = (num(get(q2_13267, NM(543), SITE(15071))) * 0.035); (t23060 * std::sin(((ph_13278 * G.TAU21_1030) * 1.0))); }) : ({ double t23061 = (num(get(q2_13267, NM(543), SITE(15072))) * 0.008); (t23061 * std::sin(((ph_13278 * G.TAU21_1030) * 2.0))); })) : 0.0); Value lift6_13281 = ({ const Value t23062 = get(o_13266, NM(973), SITE(15073)); truthy(t23062) ? t23062 : Value(0.0); });
(void)({ const Value t23063 = c2_13261; invoke(t23063, NM(54), SITE(15074), nullptr, uint32_t(0)); });
(void)({ const Value t23064 = c2_13261; ({ const Value t23065[] = {x_13263, y_13264}; invoke(t23064, NM(120), SITE(15075), t23065, uint32_t(2)); }); });
if (truthy(get(o_13266, NM(323), SITE(15076)))) {
(void)({ const Value t23066 = c2_13261; ({ const Value t23067[] = {Value((-num(get(o_13266, NM(323), SITE(15077)))))}; invoke(t23066, NM(124), SITE(15078), t23067, uint32_t(1)); }); });
}
(void)({ const Value t23068 = c2_13261; ({ const Value t23069[] = {Value((num(({ const Value t23070 = get(o_13266, NM(121), SITE(15079)); truthy(t23070) ? t23070 : Value(1.0); })) * m3_13269)), Value((-m3_13269))}; invoke(t23068, NM(122), SITE(15080), t23069, uint32_t(2)); }); });
(void)({ const Value t23072 = ({ const Value t23071 = TX(51); set(c2_13261, NM(126), t23071, SITE(15081)); t23071; }); set(c2_13261, NM(125), t23072, SITE(15082)); t23072; });
Value al_13282 = get(c2_13261, NM(72), SITE(15083));
Value legs_13283 = Value(array());
if (truthy(get(q2_13267, NM(115), SITE(15084)))) {
(void)({ const Value t23073 = get(q2_13267, NM(115), SITE(15085)); ({ const Value t23074[] = {Value(function(w1432, "", 2, {q2_13267, Value(ph_13278), Value(S37_13277), k_13268, duty_13279, Value(moving_13274), run9_13275, legs_13283, gait_13276, lift6_13281}, 2))}; invoke(t23073, NM(12), SITE(15086), t23074, uint32_t(1)); }); });
}

if (truthy(lift6_13281)) {
(void)({ const Value t23075 = c2_13261; ({ const Value t23076[] = {Value(0.0), Value((num(lift6_13281) / num(k_13268)))}; invoke(t23075, NM(120), SITE(15087), t23076, uint32_t(2)); }); });
}
if (truthy(({ const Value t23078 = ({ const Value t23077 = run9_13275; !truthy(t23077) ? t23077 : Value(!truthy(get(q2_13267, NM(975), SITE(15088)))); }); !truthy(t23078) ? t23078 : Value(equal(gait_13276, TX(468))); }))) {
(void)({ const Value t23079 = c2_13261; ({ const Value t23080[] = {Value((0.07 * std::sin(((ph_13278 * G.TAU21_1030) + 1.0))))}; invoke(t23079, NM(124), SITE(15089), t23080, uint32_t(1)); }); });
}

double turn4_13286 = (truthy(get(q2_13267, NM(702), SITE(15093))) ? ({ double t23088 = ({ double t23086 = ({ double t23083 = (-num(({ const Value t23081 = get(o_13266, NM(737), SITE(15090)); truthy(t23081) ? t23081 : Value(0.0); }))); (t23083 * num(({ const Value t23082 = get(q2_13267, NM(737), SITE(15091)); truthy(t23082) ? t23082 : Value(0.0); }))); }); (t23086 + (moving_13274 ? ({ double t23085 = ({ double t23084 = std::sin((((ph_13278 * G.TAU21_1030) * 2.0) + 1.0)); (t23084 * (equal(name_13262, TX(1358)) ? 0.035 : 0.025)); }); (t23085 * (truthy(run9_13275) ? 2.0 : 1.0)); }) : 0.0)); }); (t23088 - (truthy(({ const Value t23087 = run9_13275; !truthy(t23087) ? t23087 : Value(!truthy(get(q2_13267, NM(970), SITE(15092)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13288 = (std::sin((num(wag_13273) * 1.3)) * 0.5);




if (truthy(({ const bool t23089 = big3_13272; !t23089 ? Value(t23089) : get(C3_13270, NM(92), SITE(15094)); }))) {
{
(void)({ const Value t23090 = get(C3_13270, NM(92), SITE(15095)); set(c2_13261, NM(146), t23090, SITE(15096)); t23090; });
double W6_13347 = (w_13271 * 1.5);
(void)({ const double t23091 = (num(al_13282) * 0.75); set(c2_13261, NM(72), Value(t23091), SITE(15097)); t23091; });
for (Walk t23092(legs_13283); t23092.next();) { const Value t23093 = listOf(t23092.now()); Value l_13348 = element(t23093, 1.0);
{
(void)f1433(l_13348, c2_13261);
(void)({ const double t23094 = W6_13347; set(c2_13261, NM(147), Value(t23094), SITE(15098)); t23094; });
(void)({ const Value t23095 = c2_13261; invoke(t23095, NM(150), SITE(15099), nullptr, uint32_t(0)); });
}
}
(void)f1439(W6_13347, q2_13267, c2_13261, swing3_13288, run9_13275, moving_13274, o_13266);
(void)f1434(Value(function(w1441, "", 0, {Value(W6_13347), c2_13261, q2_13267}, 2)), c2_13261, bob_13280);
if (truthy(get(q2_13267, NM(970), SITE(15100)))) {
(void)f1435(Value(function(w1442, "", 0, {q2_13267, Value(W6_13347), o_13266, c2_13261}, 2)), c2_13261, q2_13267, turn4_13286, bob_13280);
} else {
if (truthy(get(q2_13267, NM(103), SITE(15101)))) {
(void)f1435(Value(function(w1443, "", 0, {Value(W6_13347), c2_13261, q2_13267, o_13266, wag_13273, Value(moving_13274), Value(ph_13278)}, 2)), c2_13261, q2_13267, turn4_13286, bob_13280);
}
}
(void)({ const Value t23096 = al_13282; set(c2_13261, NM(72), t23096, SITE(15102)); t23096; });
}
}

(void)({ const Value t23097 = get(C3_13270, NM(82), SITE(15103)); set(c2_13261, NM(146), t23097, SITE(15104)); t23097; });
for (Walk t23098(legs_13283); t23098.next();) { const Value t23099 = listOf(t23098.now()); Value i_13355 = element(t23099, 0.0); Value l_13356 = element(t23099, 1.0);
if (!truthy(double(i32(num(i_13355)) & i32(1.0)))) {
(void)f1444(i_13355, l_13356, true, q2_13267, C3_13270, c2_13261, big3_13272);
}
}
(void)({ const Value t23101 = (truthy(({ const Value t23100 = get(q2_13267, NM(89), SITE(15107)); !truthy(t23100) ? t23100 : Value(less(element(get(q2_13267, NM(89), SITE(15108)), 5.0), Value(0.08), 1)); })) ? get(C3_13270, NM(285), SITE(15105)) : get(C3_13270, NM(101), SITE(15106))); set(c2_13261, NM(146), t23101, SITE(15109)); t23101; });
(void)f1439(0.0, q2_13267, c2_13261, swing3_13288, run9_13275, moving_13274, o_13266);
if (truthy(({ const Value t23103 = ({ const Value t23102 = get(q2_13267, NM(89), SITE(15110)); !truthy(t23102) ? t23102 : element(get(q2_13267, NM(89), SITE(15111)), 5.0); }); !truthy(t23103) ? t23103 : Value(!truthy(run9_13275)); }))) {
{
const Value t23104 = listOf(get(q2_13267, NM(89), SITE(15112))); Value X_13357 = element(t23104, 0.0); Value Y_13358 = element(t23104, 1.0); Value dx_13359 = element(t23104, 2.0); Value dy_13360 = element(t23104, 3.0); Value T4_13361 = element(t23104, 5.0);
(void)({ const Value t23105 = get(C3_13270, NM(285), SITE(15113)); set(c2_13261, NM(146), t23105, SITE(15114)); t23105; });
(void)({ const Value t23106 = T4_13361; set(c2_13261, NM(147), t23106, SITE(15115)); t23106; });
(void)({ const Value t23107 = c2_13261; invoke(t23107, NM(148), SITE(15116), nullptr, uint32_t(0)); });
Value ex_13362 = add(add(X_13357, dx_13359), Value(((swing3_13288 * 0.16) * std::fabs(num(dy_13360))))); Value up6_13363 = ({ const Value t23108 = get(q2_13267, NM(104), SITE(15117)); !truthy(t23108) ? t23108 : Value(moving_13274); });
if (truthy(up6_13363)) {
{
(void)({ const Value t23109 = c2_13261; ({ const Value t23110[] = {add(X_13357, element(get(q2_13267, NM(104), SITE(15118)), 0.0)), add(Y_13358, element(get(q2_13267, NM(104), SITE(15119)), 1.0))}; invoke(t23109, NM(149), SITE(15120), t23110, uint32_t(2)); }); });
(void)({ const Value t23111 = c2_13261; ({ const Value t23112[] = {add(add(X_13357, element(get(q2_13267, NM(104), SITE(15121)), 0.0)), Value(0.02)), add(add(Y_13358, element(get(q2_13267, NM(104), SITE(15122)), 1.0)), Value(0.06))}; invoke(t23111, NM(62), SITE(15123), t23112, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23113 = c2_13261; ({ const Value t23114[] = {ex_13362, add(Y_13358, Value((num(dy_13360) * 0.82)))}; invoke(t23113, NM(149), SITE(15124), t23114, uint32_t(2)); }); });
(void)({ const Value t23115 = c2_13261; ({ const Value t23116[] = {ex_13362, add(Y_13358, dy_13360)}; invoke(t23115, NM(62), SITE(15125), t23116, uint32_t(2)); }); });
}
}
(void)({ const Value t23117 = c2_13261; invoke(t23117, NM(150), SITE(15126), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13267, NM(970), SITE(15127)))) {
(void)f1435(Value(function(w1446, "", 0, {C3_13270, c2_13261, q2_13267, o_13266}, 2)), c2_13261, q2_13267, turn4_13286, bob_13280);
}
(void)f1434(Value(function(w1447, "", 0, {C3_13270, c2_13261, q2_13267}, 2)), c2_13261, bob_13280);
for (Walk t23118(legs_13283); t23118.next();) { const Value t23119 = listOf(t23118.now()); Value i_13370 = element(t23119, 0.0); Value l_13371 = element(t23119, 1.0);
if (truthy(double(i32(num(i_13370)) & i32(1.0)))) {
(void)f1444(i_13370, l_13371, false, q2_13267, C3_13270, c2_13261, big3_13272);
}
}
(void)f1434(Value(function(w1448, "", 0, {q2_13267, C3_13270, c2_13261, o_13266, Value(big3_13272), name_13262}, 2)), c2_13261, bob_13280);
if (truthy(get(q2_13267, NM(970), SITE(15128)))) {
(void)f1435(Value(function(w1449, "", 0, {c2_13261, C3_13270, q2_13267, o_13266}, 2)), c2_13261, q2_13267, turn4_13286, bob_13280);
} else {
if (truthy(get(q2_13267, NM(103), SITE(15129)))) {
(void)f1435(Value(function(w1450, "", 0, {q2_13267, o_13266, Value(big3_13272), c2_13261, name_13262, C3_13270, Value(m3_13269), al_13282, Value(w_13271), wag_13273, Value(turn4_13286), Value(moving_13274), Value(ph_13278)}, 2)), c2_13261, q2_13267, turn4_13286, bob_13280);
}
}
if (truthy(({ const Value t23120 = get(q2_13267, NM(976), SITE(15130)); !truthy(t23120) ? t23120 : Value(big3_13272); }))) {
{
(void)({ const Value t23121 = get(C3_13270, NM(82), SITE(15131)); set(c2_13261, NM(146), t23121, SITE(15132)); t23121; });
(void)({ const double t23122 = (num(get(q2_13267, NM(543), SITE(15133))) * 0.1); set(c2_13261, NM(147), Value(t23122), SITE(15134)); t23122; });
(void)({ const Value t23123 = c2_13261; ({ const Value t23124[] = {get(q2_13267, NM(976), SITE(15135))}; invoke(t23123, NM(150), SITE(15136), t23124, uint32_t(1)); }); });
}
}
(void)({ const Value t23125 = c2_13261; invoke(t23125, NM(61), SITE(15137), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 36226
Value f1438(double T4_13323, Value q2_13267, Value o_13266, Value wag_13273, bool moving_13274, double ph_13278, Value c2_13261) { Globals& G = *now_; 
const Value t23191 = listOf(get(q2_13267, NM(356), SITE(15172))); Value tx_13324 = element(t23191, 0.0); Value ty_13325 = element(t23191, 1.0); Value W6_13326 = element(t23191, 2.0); Value len_13327 = element(t23191, 3.0); Value e_13328 = ({ const Value t23192 = get(o_13266, NM(737), SITE(15173)); truthy(t23192) ? t23192 : Value(0.0); }); double sw_13329 = ({ double t23193 = (std::sin((num(wag_13273) * 0.7)) * 0.12); (t23193 + (moving_13274 ? (std::sin((ph_13278 * G.TAU21_1030)) * 0.08) : 0.0)); }); double n3_13330 = 8.0; Value L2_13331 = Value(array()); Value R3_13332 = Value(array());
{ double i_13333 = 0.0;
for (; (i_13333 <= n3_13330); (i_13333 = (i_13333 + 1.0))) {
{
double u_13334 = (i_13333 / n3_13330); double X_13335 = ({ double t23197 = ({ Value t23196 = ({ Value t23195 = add(tx_13324, Value((num(W6_13326) * (0.32 + (0.3 * std::sin((u_13334 * 2.4))))))); add(t23195, Value(((((sw_13329 * u_13334) * u_13334) * num(len_13327)) * 0.5))); }); (num(t23196) - (((u_13334 * u_13334) * num(W6_13326)) * 0.5)); }); (t23197 - (((num(e_13328) * Jmax(0.0, (u_13334 - 0.55))) * num(len_13327)) * 0.9)); }); double Y_13336 = ({ double t23199 = (num(ty_13325) - ({ double t23198 = (u_13334 * num(len_13327)); (t23198 * (1.0 - (0.12 * num(e_13328)))); })); (t23199 + (((num(e_13328) * Jpow(Jmax(0.0, (u_13334 - 0.62)), 1.2)) * num(len_13327)) * 0.9)); }); double t_13337 = ((num(W6_13326) * ((0.5 - (0.34 * u_13334)) + (0.24 * Jpow((1.0 - u_13334), 5.0)))) + T4_13323);
(void)({ const Value t23200 = L2_13331; ({ const Value t23201[] = {listed({Value((X_13335 - t_13337)), Value((Y_13336 + (t_13337 * 0.3)))})}; invoke(t23200, NM(5), SITE(15174), t23201, uint32_t(1)); }); });
(void)({ const Value t23202 = R3_13332; ({ const Value t23203[] = {listed({Value((X_13335 + t_13337)), Value((Y_13336 - (t_13337 * 0.1)))})}; invoke(t23202, NM(951), SITE(15175), t23203, uint32_t(1)); }); });
}
} }
(void)({ const Value t23204 = c2_13261; invoke(t23204, NM(148), SITE(15176), nullptr, uint32_t(0)); });
for (Walk t23205(({ Arr* t23206 = array(2); spread(t23206, L2_13331); spread(t23206, R3_13332); Value{t23206}; })); t23205.next();) { Value p_13338 = t23205.now();
(void)({ const Value t23207 = c2_13261; ({ Arr* t23208 = array(1); spread(t23208, p_13338); const Value t23208r = invoke(t23207, NM(62), SITE(15177), t23208->a, uint32_t(t23208->n)); keep(t23208); t23208r; }); });
}
(void)({ const Value t23209 = c2_13261; invoke(t23209, NM(158), SITE(15178), nullptr, uint32_t(0)); });
return undefined;
}
// tip 38556
Value f1498(Value c2_13870, Value q2_13871, Value A3_13872, Value tone3_13873, bool fine_13874) { Globals& G = *now_; 
Value g_13875 = ({ const Value t24364 = c2_13870; ({ const Value t24365[] = {({ Value t24367 = get(q2_13871, NM(1028), SITE(15978)); add(t24367, Value(({ Value t24366 = get(q2_13871, NM(1030), SITE(15979)); (num(t24366) * num(get(q2_13871, NM(717), SITE(15980)))); }))); }), ({ Value t24369 = get(q2_13871, NM(1029), SITE(15981)); add(t24369, Value(({ Value t24368 = get(q2_13871, NM(1031), SITE(15982)); (num(t24368) * num(get(q2_13871, NM(717), SITE(15983)))); }))); }), ({ Value t24371 = get(q2_13871, NM(1028), SITE(15984)); add(t24371, Value(({ Value t24370 = get(q2_13871, NM(1030), SITE(15985)); (num(t24370) * num(get(q2_13871, NM(1032), SITE(15986)))); }))); }), ({ Value t24373 = get(q2_13871, NM(1029), SITE(15987)); add(t24373, Value(({ Value t24372 = get(q2_13871, NM(1031), SITE(15988)); (num(t24372) * num(get(q2_13871, NM(1032), SITE(15989)))); }))); })}; invoke(t24364, NM(66), SITE(15990), t24365, uint32_t(4)); }); }); double w_13876 = ({ Value t24374 = get(q2_13871, NM(727), SITE(15991)); (num(t24374) - num(get(q2_13871, NM(442), SITE(15992)))); });
(void)({ const Value t24375 = c2_13870; invoke(t24375, NM(54), SITE(15993), nullptr, uint32_t(0)); });
(void)({ const Value t24376 = A3_13872; set(c2_13870, NM(72), t24376, SITE(15994)); t24376; });
(void)({ const Value t24378 = ({ const Value t24377[] = {g_13875, get(G.METAL_1112, NM(1033), SITE(15995)), tone3_13873}; call(G.round4_1113, undefined, t24377, uint32_t(3)); }); set(c2_13870, NM(49), t24378, SITE(15996)); t24378; });
(void)({ const Value t24379 = c2_13870; ({ const Value t24380[] = {get(q2_13871, NM(702), SITE(15997))}; invoke(t24379, NM(74), SITE(15998), t24380, uint32_t(1)); }); });
(void)({ const Value t24381 = c2_13870; ({ const Value t24382[] = {get(q2_13871, NM(702), SITE(15999))}; invoke(t24381, NM(414), SITE(16000), t24382, uint32_t(1)); }); });
Value s2_13877 = ({ const Value t24383 = c2_13870; ({ const Value t24384[] = {get(q2_13871, NM(442), SITE(16001)), Value(0.0), get(q2_13871, NM(727), SITE(16002)), Value(0.0)}; invoke(t24383, NM(66), SITE(16003), t24384, uint32_t(4)); }); });
(void)({ const Value t24385 = s2_13877; ({ const Value t24386[] = {Value(0.0), TX(1387)}; invoke(t24385, NM(68), SITE(16004), t24386, uint32_t(2)); }); });
(void)({ const Value t24387 = s2_13877; ({ const Value t24388[] = {Value(0.45), TX(1388)}; invoke(t24387, NM(68), SITE(16005), t24388, uint32_t(2)); }); });
(void)({ const Value t24389 = s2_13877; ({ const Value t24390[] = {Value(1.0), TX(1389)}; invoke(t24389, NM(68), SITE(16006), t24390, uint32_t(2)); }); });
(void)({ const Value t24391 = s2_13877; set(c2_13870, NM(49), t24391, SITE(16007)); t24391; });
(void)({ const Value t24392 = c2_13870; ({ const Value t24393[] = {Value((num(get(q2_13871, NM(442), SITE(16008))) - 1.0)), Value((num(get(q2_13871, NM(1029), SITE(16009))) - 20.0)), Value((w_13876 + 2.0)), Value(40.0)}; invoke(t24392, NM(73), SITE(16010), t24393, uint32_t(4)); }); });
if (fine_13874) {
{
double h4_13878 = ({ Value t24394 = get(q2_13871, NM(717), SITE(16011)); (num(t24394) - num(get(q2_13871, NM(1032), SITE(16012)))); }); double e_13879 = Jmin(1.5, (w_13876 * 0.16)); Value y_13880 = ({ Value t24398 = get(q2_13871, NM(1029), SITE(16013)); add(t24398, Value(({ double t24397 = ({ Value t24395 = get(q2_13871, NM(442), SITE(16014)); (num(t24395) - num(get(q2_13871, NM(1028), SITE(16015)))); }); (t24397 * ({ double t24396 = (-num(get(q2_13871, NM(1030), SITE(16016)))); (t24396 / num(get(q2_13871, NM(1031), SITE(16017)))); })); }))); });
(void)({ const Value t24400 = ({ const Value t24399[] = {TX(1390)}; call(tone3_13873, undefined, t24399, uint32_t(1)); }); set(c2_13870, NM(49), t24400, SITE(16018)); t24400; });
(void)({ const Value t24401 = c2_13870; invoke(t24401, NM(148), SITE(16019), nullptr, uint32_t(0)); });
(void)({ const Value t24402 = c2_13870; ({ const Value t24403[] = {add(get(q2_13871, NM(442), SITE(16020)), Value((e_13879 * 0.45))), y_13880, Value((e_13879 * 0.62)), Value((h4_13878 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24402, NM(170), SITE(16021), t24403, uint32_t(7)); }); });
(void)({ const Value t24404 = c2_13870; invoke(t24404, NM(74), SITE(16022), nullptr, uint32_t(0)); });
(void)({ const Value t24405 = TX(1391); set(c2_13870, NM(49), t24405, SITE(16023)); t24405; });
(void)({ const Value t24406 = c2_13870; ({ const Value t24407[] = {add(get(q2_13871, NM(442), SITE(16024)), Value((e_13879 * 1.35))), Value((num(y_13880) - h4_13878)), Value(0.35), Value((2.0 * h4_13878))}; invoke(t24406, NM(73), SITE(16025), t24407, uint32_t(4)); }); });
}
}
(void)({ const Value t24408 = c2_13870; invoke(t24408, NM(61), SITE(16026), nullptr, uint32_t(0)); });
return undefined;
}
// f3 41198
Value w1536(const Call& c) { (void)c;   const Value g_14162 = c.fn->held_()[0]; const double c2_14164 = num(c.fn->held_()[1]); const double d_14165 = num(c.fn->held_()[2]);  const Value t24915 = listOf(c[0]); Value x_14167 = element(t24915, 0.0); Value y_14168 = element(t24915, 1.0); 
return listed({Value(({ double t24916 = ((num(g_14162) * num(x_14167)) * c2_14164); (t24916 - (num(y_14168) * d_14165)); })), Value(({ double t24917 = ((num(g_14162) * num(x_14167)) * d_14165); (t24917 + (num(y_14168) * c2_14164)); }))});
}
// verge2 43257
Value w1676(const Call& c) { (void)c;     Value world_15117 = c[0]; Value s2_15118 = c[1]; Value t27419 = c[2]; if (t27419.undef()) t27419 = Value(object()); const Value t27420 = t27419; needObject(t27420); Value t27421 = get(t27420, NM(445), SITE(18102)); if (t27421.undef()) t27421 = Value(0.0); Value white2_15119 = t27421; Value t27422 = get(t27420, NM(603), SITE(18103)); if (t27422.undef()) t27422 = Value(0.0); Value wet6_15120 = t27422; 
Value L2_15121 = get(world_15117, NM(287), SITE(18104));
if (truthy(({ const Value t27425 = get(L2_15121, NM(862), SITE(18105)); !truthy(t27425) ? t27425 : Value(!truthy(({ const Value t27423 = L2_15121; ({ const Value t27424[] = {world_15117, s2_15118}; invoke(t27423, NM(862), SITE(18106), t27424, uint32_t(2)); }); }))); }))) {
return TX(1580);
}
if (less(white2_15119, Value(0.3), 1)) {
return TX(1598);
}
Value R3_15122 = ({ const Value t27426 = world_15117; ({ const Value t27427[] = {s2_15118}; invoke(t27426, NM(521), SITE(18107), t27427, uint32_t(1)); }); });
if (truthy(get(R3_15122, NM(1117), SITE(18108)))) {
return ((less(wet6_15120, Value(0.5), 1) && !equal(get(R3_15122, NM(1117), SITE(18110)), TX(332))) ? TX(1599) : get(R3_15122, NM(1117), SITE(18109)));
}
if (truthy(get(R3_15122, NM(594), SITE(18111)))) {
return (equal(get(L2_15121, NM(1), SITE(18115)), TX(11)) ? TX(332) : (less(wet6_15120, Value(0.5), 1) ? TX(1599) : (truthy(({ const bool t27430 = equal(get(L2_15121, NM(1), SITE(18112)), TX(225)); !t27430 ? Value(t27430) : ({ const Value t27428 = regex(TX(1602), "i"); ({ const Value t27429[] = {get(R3_15122, NM(18), SITE(18113))}; invoke(t27428, NM(357), SITE(18114), t27429, uint32_t(1)); }); }); })) ? TX(1600) : TX(1601))));
}
if (truthy(({ const Value t27434 = get(R3_15122, NM(1118), SITE(18116)); truthy(t27434) ? t27434 : ({ const Value t27433 = ({ const Value t27431 = regex(TX(1603), "i"); ({ const Value t27432[] = {get(R3_15122, NM(18), SITE(18117))}; invoke(t27431, NM(357), SITE(18118), t27432, uint32_t(1)); }); }); !truthy(t27433) ? t27433 : Value(equal(get(L2_15121, NM(1), SITE(18119)), TX(10))); }); }))) {
return TX(1600);
}
return (less(wet6_15120, Value(0.5), 1) ? TX(1599) : TX(681));
}
// r 48884
Value f1846(double q3_16799, Value LT_16703, double j0_16792, double i0_16791, Value n3_16790) { Globals& G = *now_; 
return ({ const Value t30388[] = {element(LT_16703, (j0_16792 + q3_16799)), element(LT_16703, (i0_16791 + q3_16799)), n3_16790}; call(G.mix_25, undefined, t30388, uint32_t(3)); });
}
// h4 50068
Value f1881(double q2_17166, Value world_17157, double n3_17162) { Globals& G = *now_; 
return ({ const Value t30855[] = {get(world_17157, NM(296), SITE(19965)), Value(q2_17166), Value(n3_17162)}; call(G.hash_28, undefined, t30855, uint32_t(3)); });
}
// function 51165
Value w1922(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32981 = c2_17167->v; invoke(t32981, NM(74), SITE(21382), nullptr, uint32_t(0)); });
}
// function 51410
Value w1939(const Call& c) { (void)c;     Value q2_17884 = c[0]; 
return Value(({ Value t33405 = get(q2_17884, NM(1353), SITE(21629)); !equal(t33405, ({ 0.0; undefined; })); }));
}
// tone 53443
Value w2084(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18906 = c.fn->held_()[1]; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18905 = c.fn->held_()[3]; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17170 = c.fn->held_()[6]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q3_18934 = c[0]; 
return ({ const Value t36452[] = {f2080(q3_18934, tone3_17260, z_18906, L2_17220, o_18905, ground4_17253, airy2_17258, st4_17170, here3_17191)}; call(G.hexOf2_1397, undefined, t36452, uint32_t(1)); });
}
// still_ 50186
Value f2127(Value X_19181, Value paint4_19182, Box* c2_17167, Box* time_17182, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value box10_17168, Box* right_17198, Value world_17169, Box* land_17185, Box* s2_17190, Box* v_17177, Box* vel_17176, Box* f3_17188, Box* k_17187, Box* dz_17180, Box* PX_17199, Box* PY_17200, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* L2_17220, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { 
Box* K_19188 = box();
Value was_19183 = c2_17167->v; Value K0_19184 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
Box* moves_19185 = box(Value(false));
Value hold4_19186 = ({ const Value t36953 = global(NM(2), SITE(23690)); ({ const Value t36954[] = {Value(array()), made(SHAPE(393), {Value(array())})}; invoke(t36953, NM(542), SITE(23691), t36954, uint32_t(2)); }); }); K_19188->v = ({ Obj* t36955 = object(6); copyInto(t36955, K0_19184); t36955->put(NM(127), X_19181); t36955->put(NM(98), hold4_19186); t36955->put(NM(108), Value(function(w2130, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19188), 0)}, 2))); accessor(t36955, NM(90), Value(function(w2131, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19185), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0)}, 0)), false); t36955->put(NM(310), ({ const Value t36956 = global(NM(2), SITE(23692)); ({ const Value t36957[] = {st4_17170, made(SHAPE(335), {made(SHAPE(394), {Value(function(w2132, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19185), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0)}, 0))})})}; invoke(t36956, NM(1462), SITE(23693), t36957, uint32_t(2)); }); })); Value{t36955}; });
for (Walk t36958(listed({TX(1732), TX(1698)})); t36958.next();) { Value q2_19198 = t36958.now();
(void)({ const Value t36959 = Value(function(w2133, "", 0, {hold4_19186, q2_19198}, 2)); put(K_19188->v, q2_19198, t36959); t36959; });
}
if (truthy(get(global(NM(1088), SITE(23694)), NM(1463), SITE(23695)))) {
for (Walk t36960(listed({TX(508), TX(32), TX(387), TX(1736), TX(1737)})); t36960.next();) { Value q2_19201 = t36960.now();
{
Value v2_19202 = element(K_19188->v, q2_19201);
(void)({ const Value t36961 = global(NM(2), SITE(23696)); ({ const Value t36962[] = {K_19188->v, q2_19201, made(SHAPE(394), {Value(function(w2135, "get", 0, {q2_19201, v2_19202}, 0))})}; invoke(t36961, NM(1464), SITE(23697), t36962, uint32_t(3)); }); });
}
}
}
for (Walk t36963(listed({TX(1738), TX(1739), TX(1740), TX(1741), TX(1742), TX(1743), TX(1676), TX(1744)})); t36963.next();) { Value q2_19205 = t36963.now();
(void)({ const Value t36964 = f2128(element(K0_19184, q2_19205), moves_19185); put(K_19188->v, q2_19205, t36964); t36964; });
}
(void)(c2_17167->v = X_19181);
{ Finally fin_36965([&] {
(void)(c2_17167->v = was_19183);
});
{
(void)({ const Value t36966[] = {K_19188->v}; call(paint4_19182, undefined, t36966, uint32_t(1)); });
}
}
return (truthy(moves_19185->v) ? null : hold4_19186);
}
Value w2127(const Call& c) { (void)c; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17170 = c.fn->held_()[2]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17168 = c.fn->held_()[10]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17169 = c.fn->held_()[12]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[77].b); return Value(f2127(c[0], c[1], c2_17167, time_17182, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, box10_17168, right_17198, world_17169, land_17185, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// draw 50700
Value w2166(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17241 = c.fn->held_()[0]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17168 = c.fn->held_()[9]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17169 = c.fn->held_()[11]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ const Value t37205[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), rill_17241, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_370, undefined, t37205, uint32_t(4)); });
}
// on13 55409
Value f2270(Value s2_19979, Value o_19980, Value P14_19966, double S03_19968, double step3_19972, Value at11_19967) { Globals& G = *now_; 
Value i_19981 = ({ const Value t38050[] = {Value(0.0), ({ const Value t38051[] = {Value((num(lengthOf(P14_19966, SITE(24418))) - 2.0)), ({ const Value t38052[] = {Value(((num(s2_19979) - S03_19968) / step3_19972))}; call(G.floor5_1519, undefined, t38052, uint32_t(1)); })}; call(G.min10_1517, undefined, t38051, uint32_t(2)); })}; call(G.max10_1518, undefined, t38050, uint32_t(2)); }); double u_19982 = ((num(s2_19979) - num(get(element(P14_19966, i_19981), NM(283), SITE(24419)))) / step3_19972); Value a2_19983 = ({ const Value t38053[] = {element(P14_19966, i_19981), Value((-num(o_19980))), get(element(P14_19966, i_19981), NM(349), SITE(24420))}; call(at11_19967, undefined, t38053, uint32_t(3)); }); Value b_19984 = ({ const Value t38054[] = {element(P14_19966, add(i_19981, Value(1.0))), Value((-num(o_19980))), get(element(P14_19966, add(i_19981, Value(1.0))), NM(349), SITE(24421))}; call(at11_19967, undefined, t38054, uint32_t(3)); });
return listed({({ Value t38056 = element(a2_19983, 0.0); add(t38056, Value((({ Value t38055 = element(b_19984, 0.0); (num(t38055) - num(element(a2_19983, 0.0))); }) * u_19982))); }), ({ Value t38058 = element(a2_19983, 1.0); add(t38058, Value((({ Value t38057 = element(b_19984, 1.0); (num(t38057) - num(element(a2_19983, 1.0))); }) * u_19982))); }), ({ Value t38060 = element(a2_19983, 2.0); add(t38060, Value((({ Value t38059 = element(b_19984, 2.0); (num(t38059) - num(element(a2_19983, 2.0))); }) * u_19982))); })});
}
// function 56276
Value w2315(const Call& c) { (void)c;   const Value c2_20355 = c.fn->held_()[0];  Value p_20390 = c[0]; Value i_20391 = c[1]; 
return ({ const Value t38773 = c2_20355; const Value t38774 = element(t38773, (truthy(i_20391) ? TX(56) : TX(57))); ({ const Value t38775[] = {element(p_20390, 0.0), element(p_20390, 1.0)}; call(t38774, t38773, t38775, uint32_t(2)); }); });
}
// half5 59556
Value f2439(double h4_21499) { Globals& G = *now_; 
return ((h4_21499 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_21499 / 145.0)), 1.7)) + 11.0)) : ((h4_21499 < 250.0) ? ({ const Value t41113[] = {Value(9.0), Value(3.6), Value(((h4_21499 - 145.0) / 105.0))}; call(G.mix_25, undefined, t41113, uint32_t(3)); }) : ({ const Value t41114[] = {Value(2.6), Value(0.8), Value(((h4_21499 - 250.0) / 83.0))}; call(G.mix_25, undefined, t41114, uint32_t(3)); })));
}
// function 59812
Value w2461(const Call& c) { (void)c;   const Value a2_21638 = c.fn->held_()[0]; const Value w_21639 = c.fn->held_()[1]; const double top2_21650 = num(c.fn->held_()[2]);  Value v_21691 = c[0]; 
return listed({listed({add(a2_21638, Value((num(w_21639) * num(v_21691)))), Value(top2_21650)}), listed({add(a2_21638, Value((num(w_21639) * num(v_21691)))), Value((top2_21650 + 1.3))})});
}
// function 59874
Value w2478(const Call& c) { (void)c;   const Value a2_21748 = c.fn->held_()[0]; const Value w_21749 = c.fn->held_()[1];  Value __21760 = c[0]; Value e_21761 = c[1]; Value l_21762 = c[2]; 
Value x_21763 = ({ Value t41826 = add(a2_21748, Value(0.8)); add(t41826, Value(({ double t41825 = ((num(w_21749) - 1.6) * num(e_21761)); (t41825 / Jmax(3.0, (double(i32((num(w_21749) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_21763, Value(4.0)}), listed({x_21763, Value(5.2)})});
}
// function 60289
Value w2516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22024 = c.fn->held_()[0]; const Value P14_22025 = c.fn->held_()[1]; const Value G14_22028 = c.fn->held_()[2]; const double n3_22031 = num(c.fn->held_()[3]); const Value X_22029 = c.fn->held_()[4]; const Value r_22026 = c.fn->held_()[5];   
return ({ const Value t42580[] = {K_22024, P14_22025, Value(0.0), Value((num(G14_22028) * 0.44)), Value(n3_22031), X_22029, Value((4.0 + double(i32((num(({ const Value t42581[] = {Value(3.0)}; call(r_22026, undefined, t42581, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_1731, undefined, t42580, uint32_t(7)); });
}
// function 62437
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   const Value k_22461 = c.fn->held_()[0]; const Value w_22464 = c.fn->held_()[1]; const Value h4_22465 = c.fn->held_()[2]; const Value sd_22466 = c.fn->held_()[3];  Value B8_22467 = c[0]; 
return ({ const Value t43563 = G.S8_1843; const Value t43564 = element(t43563, k_22461); ({ const Value t43565[] = {B8_22467, w_22464, h4_22465, sd_22466}; call(t43564, t43563, t43565, uint32_t(4)); }); });
}
// heap2 63341
Value f2687(Value K_23095, Value Q_23096, Value U2_23097, Value X_23098, Value i_23099) { Globals& G = *now_; 
if (truthy(get(K_23095, NM(1539), SITE(28439)))) {
return ({ const Value t45022[] = {K_23095, Q_23096, TX(1627), G.heap2_5555, X_23098, Value(55.0), i_23099, Value(22.0), Value(7.0)}; call(G.still4_1892, undefined, t45022, uint32_t(9)); });
}
double z_23100 = 55.0; const Value t45024 = listOf(({ const Value t45023[] = {K_23095, Q_23096, U2_23097, X_23098, Value(z_23100)}; call(G.spot2_1893, undefined, t45023, uint32_t(5)); })); Value P14_23101 = element(t45024, 0.0); Value m3_23102 = element(t45024, 1.0); Value t_23103 = element(t45024, 2.0); const Value t45025 = K_23095; needObject(t45025); Value time_23104 = get(t45025, NM(90), SITE(28440)); double u_23105 = Jmod(num(({ double t45027 = (num(time_23104) * 0.09); add(Value(t45027), ({ const Value t45026[] = {i_23099, Value(4.0)}; call(G.hash_28, undefined, t45026, uint32_t(2)); })); })), 1.0); Value reach5_23106 = ((u_23105 < 0.5) ? ({ const Value t45028[] = {Value(u_23105), Value(0.04), Value(0.4)}; call(G.ease_27, undefined, t45028, uint32_t(3)); }) : Value((1.0 - num(({ const Value t45029[] = {Value(u_23105), Value(0.55), Value(0.92)}; call(G.ease_27, undefined, t45029, uint32_t(3)); }))))); bool full_23107 = ((u_23105 > 0.3) && (u_23105 < 0.88));
(void)({ const Value t45030 = P14_23101; ({ const Value t45031[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t45032[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_23103, undefined, t45032, uint32_t(1)); })}; invoke(t45030, NM(129), SITE(28441), t45031, uint32_t(2)); }); });
{ double e2_23111 = 0.0;
for (; (e2_23111 < 14.0); (e2_23111 = (e2_23111 + 1.0))) {
(void)({ const Value t45034 = P14_23101; ({ const Value t45035[] = {Value((1.8 + (6.4 * num(({ const Value t45036[] = {i_23099, Value(e2_23111)}; call(G.hash_28, undefined, t45036, uint32_t(2)); }))))), Value((0.2 + ({ double t45039 = (1.6 * num(({ const Value t45037[] = {i_23099, Value(e2_23111), Value(2.0)}; call(G.hash_28, undefined, t45037, uint32_t(3)); }))); (t45039 * (1.0 - (std::fabs((num(({ const Value t45038[] = {i_23099, Value(e2_23111)}; call(G.hash_28, undefined, t45038, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t45040[] = {i_23099, Value(e2_23111), Value(3.0)}; call(G.hash_28, undefined, t45040, uint32_t(3)); }))))), ({ const Value t45041[] = {(truthy(Jmod(e2_23111, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_23103, undefined, t45041, uint32_t(1)); }), Value(true)}; invoke(t45034, NM(130), SITE(28442), t45035, uint32_t(5)); }); });
} }
(void)({ const Value t45042 = P14_23101; ({ const Value t45043[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t45044[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_23103, undefined, t45044, uint32_t(1)); }), Value(true)}; invoke(t45042, NM(259), SITE(28443), t45043, uint32_t(6)); }); });
(void)({ const Value t45045 = P14_23101; ({ const Value t45046[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t45047[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_23103, undefined, t45047, uint32_t(1)); }), Value(true)}; invoke(t45045, NM(259), SITE(28444), t45046, uint32_t(6)); }); });
(void)({ const Value t45048 = P14_23101; ({ const Value t45049[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t45050[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_23103, undefined, t45050, uint32_t(1)); }), Value(true)}; invoke(t45048, NM(259), SITE(28445), t45049, uint32_t(6)); }); });
(void)({ const Value t45051 = P14_23101; ({ const Value t45052[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t45053 = K_23095; ({ const Value t45054[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t45053, NM(359), SITE(28446), t45054, uint32_t(2)); }); }), Value(true)}; invoke(t45051, NM(259), SITE(28447), t45052, uint32_t(6)); }); });
Value a2_23108 = ({ const Value t45055[] = {Value(1.15), Value(0.5), reach5_23106}; call(G.mix_25, undefined, t45055, uint32_t(3)); }); Value e_23109 = listed({Value(((-1.8) + (std::cos(num(a2_23108)) * 3.0))), Value((1.5 + (std::sin(num(a2_23108)) * 3.0)))}); Value q2_23110 = listed({({ Value t45057 = element(e_23109, 0.0); add(t45057, ({ const Value t45056[] = {Value(0.5), Value(2.0), reach5_23106}; call(G.mix_25, undefined, t45056, uint32_t(3)); })); }), Value(({ Value t45059 = element(e_23109, 1.0); (num(t45059) - num(({ const Value t45058[] = {Value(1.2), Value(2.2), reach5_23106}; call(G.mix_25, undefined, t45058, uint32_t(3)); }))); }))});
(void)({ const Value t45060 = P14_23101; ({ const Value t45061[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_23109, q2_23110})}), ({ const Value t45062[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_23103, undefined, t45062, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_23102))))}; invoke(t45060, NM(372), SITE(28448), t45061, uint32_t(3)); }); });
(void)({ const Value t45063 = P14_23101; ({ const Value t45064[] = {listed({listed({Value((num(element(q2_23110, 0.0)) - 0.5)), add(element(q2_23110, 1.0), Value(0.1))}), listed({Value((num(element(q2_23110, 0.0)) - 0.35)), Value((num(element(q2_23110, 1.0)) - 0.75))}), listed({add(element(q2_23110, 0.0), Value(0.5)), Value((num(element(q2_23110, 1.0)) - 0.8))}), listed({add(element(q2_23110, 0.0), Value(0.6)), element(q2_23110, 1.0)})}), ({ const Value t45065[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_23103, undefined, t45065, uint32_t(1)); })}; invoke(t45063, NM(129), SITE(28449), t45064, uint32_t(2)); }); });
if (full_23107) {
(void)({ const Value t45066 = P14_23101; ({ const Value t45067[] = {add(element(q2_23110, 0.0), Value(0.05)), add(element(q2_23110, 1.0), Value(0.05)), Value(0.4), ({ const Value t45068[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_23103, undefined, t45068, uint32_t(1)); }), Value(true)}; invoke(t45066, NM(130), SITE(28450), t45067, uint32_t(5)); }); });
}
(void)({ const Value t45069[] = {K_23095, P14_23101, Value(2.6), Value(0.8), Value(1.6), m3_23102, add(i_23099, Value(7.0)), Value(4.0)}; call(G.dusty_1894, undefined, t45069, uint32_t(8)); });
if (less(({ const Value t45070[] = {i_23099, Value(6.0)}; call(G.hash_28, undefined, t45070, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t45074 = (num(X_23098) - 6.2); f2614(K_23095, Value(t45074), Value((z_23100 - 0.1)), ({ Obj* t45071 = object(4); copyInto(t45071, ({ const Value t45072 = get(G.LOOKS_1890, NM(1564), SITE(28451)); ({ const Value t45073[] = {Value(((num(i_23099) * 17.0) + 3.0))}; invoke(t45072, NM(494), SITE(28452), t45073, uint32_t(1)); }); })); t45071->put(NM(94), element(listed({TX(484), TX(773), TX(1894)}), Jmod(std::fabs(num(i_23099)), 3.0))); t45071->put(NM(121), Value(1.0)); t45071->put(NM(1), Value(double(i32(num(i_23099)) & i32(31.0)))); Value{t45071}; }), MISSING); });
}
return undefined;
}
Value w2687(const Call& c) { (void)c;  return Value(f2687(c[0], c[1], c[2], c[3], c[4])); }
// inside4 63460
Value f2695(Value K_23175, Value Q_23176) { Globals& G = *now_; 
const Value t45324 = Q_23176; needObject(t45324); Value h4_23177 = get(t45324, NM(103), SITE(28592)); const Value t45325 = K_23175; needObject(t45325); Value L2_23178 = get(t45325, NM(97), SITE(28593)); Value css11_23179 = get(t45325, NM(359), SITE(28594)); Value mixc12_23180 = get(t45325, NM(360), SITE(28595)); Value box10_23181 = get(t45325, NM(259), SITE(28596)); Value right_23182 = get(t45325, NM(422), SITE(28597)); Value bot_23183 = get(t45325, NM(417), SITE(28598)); Value yh_23184 = get(t45325, NM(705), SITE(28599)); Value c2_23185 = get(t45325, NM(127), SITE(28600)); Value time_23186 = get(t45325, NM(90), SITE(28601)); Value day17_23187 = ({ const Value t45326[] = {get(K_23175, NM(292), SITE(28602))}; call(G.lampDay_1860, undefined, t45326, uint32_t(1)); }); Value D9_23188 = get(h4_23177, NM(314), SITE(28603)); Value warm14_23191 = ({ Value t45327 = made(SHAPE(459), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t45327, get(h4_23177, NM(9), SITE(28604))); }); Value fog_23192 = ({ const Value t45328[] = {({ const Value t45329[] = {warm14_23191, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc12_23180, undefined, t45329, uint32_t(3)); }), warm14_23191, day17_23187}; call(mixc12_23180, undefined, t45328, uint32_t(3)); });
Value back4_23195 = ({ const Value t45330[] = {f2696(0.9, mixc12_23180, day17_23187), fog_23192, Value(0.5)}; call(mixc12_23180, undefined, t45330, uint32_t(3)); });
(void)({ const Value t45332 = ({ const Value t45331[] = {back4_23195}; call(css11_23179, undefined, t45331, uint32_t(1)); }); set(c2_23185, NM(49), t45332, SITE(28605)); t45332; });
(void)({ const Value t45333 = c2_23185; ({ const Value t45334[] = {get(box10_23181, NM(0), SITE(28606)), get(box10_23181, NM(33), SITE(28607)), Value((num(right_23182) - num(get(box10_23181, NM(0), SITE(28608))))), Value((num(bot_23183) - num(get(box10_23181, NM(33), SITE(28609)))))}; invoke(t45333, NM(73), SITE(28610), t45334, uint32_t(4)); }); });
(void)({ yh_23184; undefined; });
{
Value z_23203 = D9_23188; double T4_23204 = 150.0; const Value t45336 = listOf(({ const Value t45335[] = {K_23175, z_23203, Value(T4_23204)}; call(G.span4_1859, undefined, t45335, uint32_t(3)); })); Value x02_23205 = element(t45336, 0.0); Value x12_23206 = element(t45336, 1.0); double hi_23207 = Jmin(num(({ const Value t45337[] = {K_23175, z_23203}; call(G.up2_1872, undefined, t45337, uint32_t(2)); })), 240.0);
{ double i_23208 = std::floor((num(x02_23205) / T4_23204));
for (; ({ double t45339 = i_23208; (t45339 <= std::ceil((num(x12_23206) / T4_23204))); }); (i_23208 = (i_23208 + 1.0))) {
{
double v_23209 = std::floor((num(({ const Value t45340[] = {get(h4_23177, NM(296), SITE(28611)), Value(7500.0), Value(i_23208)}; call(G.hash_28, undefined, t45340, uint32_t(3)); })) * 4.0)); double X_23210 = ((i_23208 + 0.5) * T4_23204);
(void)({ const Value t45341[] = {K_23175, glue({TX(1898), get(h4_23177, NM(9), SITE(28612)), TX(502), get(h4_23177, NM(296), SITE(28613)), TX(502), Value(v_23209), TX(502), Value(hi_23207)}), Value((T4_23204 + 1.0)), Value((-4.0)), Value(hi_23207), ({ const Value t45342 = K_23175; ({ const Value t45343[] = {Value(X_23210), z_23203}; invoke(t45342, NM(419), SITE(28614), t45343, uint32_t(2)); }); }), ({ const Value t45344 = K_23175; ({ const Value t45345[] = {({ const Value t45346 = Q_23176; ({ const Value t45347[] = {Value(X_23210)}; invoke(t45346, NM(479), SITE(28615), t45347, uint32_t(1)); }); }), z_23203}; invoke(t45344, NM(420), SITE(28616), t45345, uint32_t(2)); }); }), Value(({ Value t45348 = get(K_23175, NM(101), SITE(28617)); (num(t45348) / num(add(z_23203, get(K_23175, NM(409), SITE(28618))))); })), Value(function(w2700, "", 1, {Value(T4_23204), h4_23177, Value(v_23209)}, 2))}; call(G.lay_5521, undefined, t45341, uint32_t(9)); });
}
} }
}
(void)({ Value t45351 = ({ const Value t45349[] = {f2696(0.8, mixc12_23180, day17_23187), fog_23192, Value(0.4)}; call(mixc12_23180, undefined, t45349, uint32_t(3)); }); f2601(K_23175, Q_23176, D9_23188, t45351, ({ const Value t45350[] = {f2697(0.8, mixc12_23180, day17_23187), fog_23192, Value(0.3)}; call(mixc12_23180, undefined, t45350, uint32_t(3)); })); });

if (equal(get(h4_23177, NM(9), SITE(28619)), TX(290))) {
{
{ double i_23214 = 0.0;
for (; (i_23214 < 3.0); (i_23214 = (i_23214 + 1.0))) {
(void)({ Value t45359 = ({ Value t45357 = get(h4_23177, NM(80), SITE(28620)); add(t45357, Value(({ double t45356 = ({ Value t45353 = get(h4_23177, NM(343), SITE(28621)); (num(t45353) - num(get(h4_23177, NM(80), SITE(28622)))); }); (t45356 * ({ double t45355 = (0.2 + (0.3 * i_23214)); (t45355 + (0.08 * num(({ const Value t45354[] = {get(h4_23177, NM(296), SITE(28623)), Value(i_23214)}; call(G.hash_28, undefined, t45354, uint32_t(2)); })))); })); }))); }); double t45360 = (num(D9_23188) - 6.0); f2609(K_23175, Q_23176, t45359, t45360, 22.0, 120.0, ({ Value t45358 = get(h4_23177, NM(296), SITE(28624)); add(t45358, Value(i_23214)); })); });
} }
(void)({ const Value t45361[] = {K_23175, fog_23192, Value(0.2)}; call(G.haze_1873, undefined, t45361, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(690.0), f2699(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2597(K_23175, Q_23176, 690.0, made(SHAPE(460), {Value(330.0), Value(0.5)}));
(void)f2589(K_23175, Q_23176, Value(680.0), made(SHAPE(461), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2594(K_23175, Q_23176, 624.0, made(SHAPE(462), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f2701(620.0, 0.7, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)f2604(K_23175, Q_23176, 600.0, 190.0, day17_23187, MISSING);
(void)({ const Value t45362[] = {K_23175, fog_23192, Value(0.16)}; call(G.haze_1873, undefined, t45362, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(500.0), f2699(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2605(K_23175, Q_23176, Value(505.0), MISSING);
(void)f2589(K_23175, Q_23176, Value(480.0), made(SHAPE(461), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2594(K_23175, Q_23176, 424.0, made(SHAPE(462), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2606(K_23175, Q_23176, 430.0, 44.0, undefined);
(void)f2701(420.0, 0.5, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)f2604(K_23175, Q_23176, 400.0, 170.0, day17_23187, MISSING);
(void)({ const Value t45363[] = {K_23175, fog_23192, Value(0.13)}; call(G.haze_1873, undefined, t45363, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(350.0), f2699(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2597(K_23175, Q_23176, 345.0, made(SHAPE(460), {Value(260.0), Value(0.42)}));
(void)f2589(K_23175, Q_23176, Value(330.0), made(SHAPE(461), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2594(K_23175, Q_23176, 294.0, made(SHAPE(462), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f2701(290.0, 0.35, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)f2604(K_23175, Q_23176, 270.0, 150.0, day17_23187, MISSING);
(void)({ const Value t45364[] = {K_23175, fog_23192, Value(0.1)}; call(G.haze_1873, undefined, t45364, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(235.0), f2699(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2605(K_23175, Q_23176, Value(240.0), 0.7);
(void)f2589(K_23175, Q_23176, Value(220.0), made(SHAPE(461), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2594(K_23175, Q_23176, 173.0, made(SHAPE(463), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f2701(170.0, 0.22, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)({ const Value t45365[] = {K_23175, fog_23192, Value(0.06)}; call(G.haze_1873, undefined, t45365, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(160.0), f2699(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2704(K_23175, Q_23176, 150.0, 0.7);
(void)f2589(K_23175, Q_23176, Value(140.0), made(SHAPE(464), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2606(K_23175, Q_23176, 112.0, 15.0, made(SHAPE(465), {Value(1.0)}));
(void)f2598(K_23175, Q_23176, Value(105.0), f2699(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2605(K_23175, Q_23176, Value(104.0), 0.75);
(void)f2589(K_23175, Q_23176, Value(92.0), made(SHAPE(466), {TX(318), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f2704(K_23175, Q_23176, 78.0, 0.6);
}
} else {
if (equal(get(h4_23177, NM(9), SITE(28625)), TX(319))) {
{
{ double i_23215 = 0.0;
for (; (i_23215 < 5.0); (i_23215 = (i_23215 + 1.0))) {
(void)({ Value t45375 = ({ Value t45371 = get(h4_23177, NM(80), SITE(28626)); add(t45371, Value(({ double t45370 = ({ Value t45367 = get(h4_23177, NM(343), SITE(28627)); (num(t45367) - num(get(h4_23177, NM(80), SITE(28628)))); }); (t45370 * ({ double t45369 = (0.1 + (0.2 * i_23215)); (t45369 + (0.08 * num(({ const Value t45368[] = {get(h4_23177, NM(296), SITE(28629)), Value(i_23215)}; call(G.hash_28, undefined, t45368, uint32_t(2)); })))); })); }))); }); double t45376 = (num(D9_23188) - 6.0); double t45377 = (10.0 + (16.0 * num(({ const Value t45372[] = {get(h4_23177, NM(296), SITE(28630)), Value(i_23215), Value(2.0)}; call(G.hash_28, undefined, t45372, uint32_t(3)); })))); double t45378 = (60.0 + (40.0 * num(({ const Value t45373[] = {get(h4_23177, NM(296), SITE(28631)), Value(i_23215), Value(3.0)}; call(G.hash_28, undefined, t45373, uint32_t(3)); })))); f2609(K_23175, Q_23176, t45375, t45376, t45377, t45378, ({ Value t45374 = get(h4_23177, NM(296), SITE(28632)); add(t45374, Value(i_23215)); })); });
} }
(void)({ const Value t45379[] = {K_23175, fog_23192, Value(0.2)}; call(G.haze_1873, undefined, t45379, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(600.0), f2699(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2589(K_23175, Q_23176, Value(585.0), made(SHAPE(461), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2594(K_23175, Q_23176, 544.0, made(SHAPE(462), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f2701(540.0, 0.65, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)f2604(K_23175, Q_23176, 520.0, 200.0, day17_23187, MISSING);
(void)({ const Value t45380[] = {K_23175, fog_23192, Value(0.12)}; call(G.haze_1873, undefined, t45380, uint32_t(3)); });
(void)f2704(K_23175, Q_23176, 500.0, 0.6);
(void)f2707(K_23175, Q_23176, day17_23187, fog_23192);
for (Walk t45381(listed({Value(330.0), Value(205.0)})); t45381.next();) { Value z_23216 = t45381.now();
{
(void)f2709(K_23175, Q_23176, z_23216, fog_23192);
(void)({ double t45382 = (num(z_23216) - 30.0); f2701(t45382, (num(z_23216) / 700.0), K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187); });
(void)f2604(K_23175, Q_23176, (num(z_23216) - 40.0), 170.0, day17_23187, MISSING);
}
}
(void)f2713(K_23175, Q_23176, 255.0);
(void)f2715(K_23175, Q_23176);
(void)f2719(K_23175, Q_23176);
(void)f2598(K_23175, Q_23176, Value(62.0), f2698(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc12_23180, L2_23178), MISSING);
}
} else {
if (equal(get(h4_23177, NM(9), SITE(28633)), TX(1857))) {
{
(void)({ const Value t45383[] = {K_23175, fog_23192, Value(0.16)}; call(G.haze_1873, undefined, t45383, uint32_t(3)); });

(void)f2598(K_23175, Q_23176, Value(330.0), f2699(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2702(325.0, 46.0, K_23175, Q_23176);
(void)f2703(300.0, 60.0, 26.0, 58.0, 0.8, K_23175, Q_23176);
(void)f2594(K_23175, Q_23176, 263.0, made(SHAPE(467), {TX(1899), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f2701(260.0, 0.6, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)({ const Value t45384[] = {K_23175, fog_23192, Value(0.12)}; call(G.haze_1873, undefined, t45384, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(215.0), f2699(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2703(205.0, 52.0, 18.0, 46.0, 0.7, K_23175, Q_23176);
(void)f2606(K_23175, Q_23176, 180.0, 9.0, made(SHAPE(465), {Value(1.0)}));
(void)f2701(160.0, 0.4, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)({ const Value t45385[] = {K_23175, fog_23192, Value(0.07)}; call(G.haze_1873, undefined, t45385, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(142.0), f2699(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2702(140.0, 11.0, K_23175, Q_23176);
(void)f2720(K_23175, Q_23176, 120.0);
(void)f2703(108.0, 44.0, 8.0, 26.0, 0.6, K_23175, Q_23176);
(void)f2589(K_23175, Q_23176, Value(100.0), made(SHAPE(466), {TX(318), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2598(K_23175, Q_23176, Value(84.0), f2698(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc12_23180, L2_23178), MISSING);
(void)f2703(72.0, 38.0, 3.0, 12.0, 0.6, K_23175, Q_23176);
(void)f2701(66.0, 0.15, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
}
} else {
{
(void)({ const Value t45386[] = {K_23175, fog_23192, Value(0.2)}; call(G.haze_1873, undefined, t45386, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(420.0), f2699(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2589(K_23175, Q_23176, Value(410.0), made(SHAPE(464), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f2701(360.0, 0.6, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)f2604(K_23175, Q_23176, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_23187)))), 0.3);
(void)({ const Value t45387[] = {K_23175, fog_23192, Value(0.14)}; call(G.haze_1873, undefined, t45387, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(290.0), f2699(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2589(K_23175, Q_23176, Value(280.0), made(SHAPE(464), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f2721(K_23175, Q_23176, 240.0, 46.0);
(void)f2701(210.0, 0.35, K_23175, Q_23176, mixc12_23180, fog_23192, day17_23187);
(void)({ const Value t45388[] = {K_23175, fog_23192, Value(0.08)}; call(G.haze_1873, undefined, t45388, uint32_t(3)); });
(void)f2598(K_23175, Q_23176, Value(190.0), f2699(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc12_23180, fog_23192, L2_23178), MISSING);
(void)f2589(K_23175, Q_23176, Value(180.0), made(SHAPE(464), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f2724(K_23175, Q_23176, 140.0);
(void)f2598(K_23175, Q_23176, Value(122.0), f2698(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc12_23180, L2_23178), MISSING);
(void)f2605(K_23175, Q_23176, Value(126.0), 0.5);
(void)f2589(K_23175, Q_23176, Value(104.0), made(SHAPE(464), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f2721(K_23175, Q_23176, 88.0, 19.0);
(void)({ double t45391 = (Jround((num(get(K_23175, NM(283), SITE(28634))) / 70.0)) * 70.0); f2610(K_23175, t45391, 104.0, add(({ const Value t45389 = Q_23176; ({ const Value t45390[] = {get(K_23175, NM(283), SITE(28635))}; invoke(t45389, NM(479), SITE(28636), t45390, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_23175, NM(1539), SITE(28637)))) {
return undefined;
}
(void)f2627(K_23175, Q_23176);
(void)({ Value t45393 = ({ const Value t45392[] = {f2696(0.0, mixc12_23180, day17_23187), G.BLACK9_1857, Value(0.12)}; call(mixc12_23180, undefined, t45392, uint32_t(3)); }); f2601(K_23175, Q_23176, Value(41.0), t45393, f2697(0.0, mixc12_23180, day17_23187)); });
return undefined;
}
// streetPieces 64158
Value f2766(Value K_23673) { Globals& G = *now_; 
Value out7_23674 = Value(array()); const Value t46505 = K_23673; needObject(t46505); Value X02_23675 = get(t46505, NM(306), SITE(29369)); Value X12_23676 = get(t46505, NM(307), SITE(29370)); Value world_23677 = get(t46505, NM(308), SITE(29371));
Value t_23679 = ({ const Value t46506[] = {world_23677, get(K_23673, NM(283), SITE(29372))}; call(G.underAt_1784, undefined, t46506, uint32_t(2)); });
if (truthy(t_23679)) {
{
for (Walk t46507(get(t_23679, NM(1356), SITE(29373))); t46507.next();) { Value h4_23682 = t46507.now();
if ((less(get(h4_23682, NM(343), SITE(29374)), X02_23675, 1) && less(get(h4_23682, NM(80), SITE(29375)), X12_23676, 0))) {
(void)f2767(({ const Value t46508[] = {world_23677, h4_23682}; call(G.hallPlace_1866, undefined, t46508, uint32_t(2)); }), X02_23675, X12_23676, world_23677, out7_23674, K_23673);
}
}
}
}
for (Walk t46509(({ const Value t46510[] = {world_23677, X02_23675, X12_23676}; call(G.domesNear_1795, undefined, t46510, uint32_t(3)); })); t46509.next();) { Value d_23683 = t46509.now();
(void)f2767(({ const Value t46511[] = {world_23677, d_23683}; call(G.domePlace_1867, undefined, t46511, uint32_t(2)); }), X02_23675, X12_23676, world_23677, out7_23674, K_23673);
}
return out7_23674;
}
// PY 64183
Value w2771(const Call& c) { (void)c;     Value h4_23693 = c[0]; 
return Value((-num(h4_23693)));
}
// function 67327
Value w2921(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_24843 = c.fn->held_()[0]; Box* i_24845 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_24851 = c.fn->held_()[2];  Value c2_24855 = c[0]; 
return ({ Value t48997 = ({ const Value t48996[] = {c2_24855, null}; call(G.FAKE_2051, undefined, t48996, uint32_t(2)); }); Value t48998 = made(SHAPE(499), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t48999 = i_24845->v; f2888(t48997, q2_24843, t48998, t48999, k_24851, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE18_2025); });
}
// function 69047
Value w2971(const Call& c) { (void)c;   const Value bb_25093 = c.fn->held_()[0]; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_25088 = c.fn->held_()[3]; const Value r4_25082 = c.fn->held_()[4]; const Value rise_25089 = c.fn->held_()[5]; const Value rear2_25091 = c.fn->held_()[6];  Value q3_25106 = c[0]; 
return listed({element(q3_25106, 0.0), element(q3_25106, 1.0), Value(f2969(element(q3_25106, 1.0), B8_25073, D9_25074, o_25088, r4_25082, rise_25089, rear2_25091))});
}
// ring5 69094
Value w2983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25061 = c.fn->held_()[0]; Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_25068 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_25069 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_25043 = c.fn->held_()[5]; Box* at11_25067 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_25166 = c[0]; Value y02_25167 = c[1]; Value y12_25168 = c[2]; Value c2_25169 = c[3]; 
double N8_25170 = 12.0; double x_25171 = (num(({ Value t49919 = get(s2_25061, NM(442), SITE(31889)); add(t49919, get(s2_25061, NM(727), SITE(31890))); })) / 2.0); Value z_25172 = add(B8_25073->v, Value((num(D9_25074->v) / 2.0)));
{ double e_25173 = 0.0;
for (; (e_25173 < N8_25170); (e_25173 = (e_25173 + 1.0))) {
{
double a2_25174 = ((e_25173 / N8_25170) * 6.2832); double b_25175 = (((e_25173 + 1.0) / N8_25170) * 6.2832); Value n3_25177 = f2996(Value(std::sin(((a2_25174 + b_25175) / 2.0))), 0.0, (-std::cos(((a2_25174 + b_25175) / 2.0))), ex_25068, eb_25069);
(void)({ Value t49921 = listed({f2984(a2_25174, y02_25167, x_25171, w_25166, z_25172), f2984(b_25175, y02_25167, x_25171, w_25166, z_25172), f2984(b_25175, y12_25168, x_25171, w_25166, z_25172), f2984(a2_25174, y12_25168, x_25171, w_25166, z_25172)}); f2999(t49921, G.PLAIN4_2107, c2_25169, n3_25177, undefined, undefined, V3_25043, at11_25067); });
}
} }
return undefined;
}
// area5 74130
Value f3199(Value l_26426, Value q2_26427, Value c2_26403, Value X_26412, Value Yb_26413, Value x_26399, Value m3_26401, Value y_26400) { 
(void)({ const Value t51755 = c2_26403; invoke(t51755, NM(148), SITE(33111), nullptr, uint32_t(0)); });
{ double i_26428 = 0.0;
for (; ({ double t51757 = i_26428; less(Value(t51757), lengthOf(l_26426, SITE(33112)), 0); }); (i_26428 = (i_26428 + 1.0))) {
(void)({ const Value t51758 = c2_26403; const Value t51759 = element(t51758, (truthy(i_26428) ? TX(56) : TX(57))); ({ const Value t51760[] = {f3197(element(element(l_26426, i_26428), 0.0), x_26399, m3_26401), Value(f3198(element(element(l_26426, i_26428), 1.0), y_26400, m3_26401))}; call(t51759, t51758, t51760, uint32_t(2)); }); });
} }
(void)({ const Value t51761 = c2_26403; invoke(t51761, NM(158), SITE(33113), nullptr, uint32_t(0)); });
(void)({ const Value t51762 = q2_26427; set(c2_26403, NM(49), t51762, SITE(33114)); t51762; });
(void)({ const Value t51763 = c2_26403; invoke(t51763, NM(74), SITE(33115), nullptr, uint32_t(0)); });
(void)({ const Value t51764 = c2_26403; invoke(t51764, NM(150), SITE(33116), nullptr, uint32_t(0)); });
return undefined;
}
// path4 75926
Value f3240(double up6_26701, Box* pen__26697, Value N8_26666, Value i0_26665, Value dx_26668, Value c2_26673, Value x02_26667, Value SP_26669, Value Y_26670, double m3_26695, Value K_26662) { 
(void)(pen__26697->v = Value(false));
{ double i_26702 = 0.0;
for (; less(Value(i_26702), N8_26666, 0); (i_26702 = (i_26702 + 1.0))) {
{
if (!f3238((num(add(i0_26665, Value(i_26702))) * num(dx_26668)), K_26662)) {
{
(void)(pen__26697->v = Value(false));
continue;
}
}
(void)({ const Value t52307 = c2_26673; const Value t52308 = element(t52307, (truthy(pen__26697->v) ? TX(56) : TX(57))); ({ const Value t52309[] = {add(x02_26667, Value((i_26702 * num(SP_26669)))), Value((num(element(Y_26670, i_26702)) - (up6_26701 * m3_26695)))}; call(t52308, t52307, t52309, uint32_t(2)); }); });
(void)(pen__26697->v = Value(true));
}
} }
return undefined;
}
// podium 77820
Value f3326(Value K_27313, Value P14_27314, Value W6_27315, Value H5_27316, double s2_27317) { Globals& G = *now_; 
double k_27318 = Jmod(s2_27317, 5.0); Value wall4_27319 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_27318);
(void)({ const Value t53456 = P14_27314; ({ const Value t53457[] = {Value(0.0), Value((-8.0)), W6_27315, add(H5_27316, Value(8.0)), wall4_27319}; invoke(t53456, NM(259), SITE(34162), t53457, uint32_t(5)); }); });
if ((k_27318 == 0.0)) {
{
{ double a3_27322 = 2.0;
for (; ({ double t53459 = a3_27322; (t53459 < (num(W6_27315) - 1.0)); }); (void)(a3_27322 = (a3_27322 + 4.6))) {
{
(void)({ const Value t53460 = P14_27314; ({ const Value t53461[] = {Value(a3_27322), Value(0.0), Value(1.3), Value((num(H5_27316) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t53460, NM(259), SITE(34163), t53461, uint32_t(6)); }); });
(void)({ const Value t53462 = P14_27314; ({ const Value t53463[] = {Value((a3_27322 + 0.9)), Value(0.0), Value(0.4), Value((num(H5_27316) - 2.6)), Value(0.2)}; invoke(t53462, NM(377), SITE(34164), t53463, uint32_t(5)); }); });
}
} }
(void)({ const Value t53464 = P14_27314; ({ const Value t53465[] = {Value((-1.0)), Value((num(H5_27316) - 2.6)), add(W6_27315, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t53464, NM(259), SITE(34165), t53465, uint32_t(5)); }); });
(void)({ const Value t53466 = P14_27314; ({ const Value t53467[] = {listed({listed({Value((num(W6_27315) * 0.3)), H5_27316}), listed({Value((num(W6_27315) * 0.5)), add(H5_27316, Value(4.6))}), listed({Value((num(W6_27315) * 0.7)), H5_27316})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t53466, NM(129), SITE(34166), t53467, uint32_t(2)); }); });
(void)({ const Value t53468 = P14_27314; ({ const Value t53469[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H5_27316}), listed({W6_27315, H5_27316}), listed({W6_27315, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t53468, NM(378), SITE(34167), t53469, uint32_t(3)); }); });
}
} else {
if (((k_27318 == 1.0) || (k_27318 == 3.0))) {
(void)({ const Value t53470[] = {K_27313, P14_27314, Value(function(w3327, "", 2, {W6_27315, H5_27316, Value(s2_27317)}, 2))}; call(G.alive_1389, undefined, t53470, uint32_t(3)); });
} else {
{
(void)({ const Value t53471 = P14_27314; ({ const Value t53472[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W6_27315) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H5_27316) * 0.5)), Value(s2_27317), made(SHAPE(525), {Value(1.0), Value(0.8)})}; invoke(t53471, NM(380), SITE(34168), t53472, uint32_t(10)); }); });
(void)({ const Value t53473 = P14_27314; ({ const Value t53474[] = {Value((-0.6)), Value((num(H5_27316) - 1.4)), add(W6_27315, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t53473, NM(259), SITE(34169), t53474, uint32_t(5)); }); });
(void)({ const Value t53475[] = {K_27313, P14_27314, listed({listed({listed({Value(0.0), H5_27316}), listed({W6_27315, H5_27316})}), listed({listed({Value(0.0), Value((num(H5_27316) - 1.6))}), listed({W6_27315, Value((num(H5_27316) - 1.6))})})}), ({ Value t53476 = G.NEON3_2366; element(t53476, element(G.COLS4_2398, Jmod(s2_27317, 6.0))); })}; call(G.lightLine_2453, undefined, t53475, uint32_t(4)); });
}
}
}
double a2_27320 = (num(W6_27315) * 0.68); double w_27321 = (num(W6_27315) * 0.3);
(void)({ const Value t53477 = P14_27314; ({ const Value t53478[] = {Value(a2_27320), Value(4.6), Value(w_27321), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t53477, NM(259), SITE(34170), t53478, uint32_t(5)); }); });
for (Walk t53479(listed({Value(0.06), Value(0.94)})); t53479.next();) { Value u_27339 = t53479.now();
(void)({ const Value t53480 = P14_27314; ({ const Value t53481[] = {Value(((a2_27320 + (w_27321 * num(u_27339))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t53480, NM(259), SITE(34171), t53481, uint32_t(6)); }); });
}
if (less(get(get(K_27313, NM(97), SITE(34172)), NM(79), SITE(34173)), Value(0.02), 1)) {
(void)({ const Value t53482[] = {K_27313, P14_27314, Value(function(w3328, "", 2, {Value(a2_27320), Value(w_27321)}, 2))}; call(G.alive_1389, undefined, t53482, uint32_t(3)); });
}
return undefined;
}
// function 84972
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const double X_28096 = num(c.fn->held_()[0]);  Value q2_28102 = c[0]; 
return Value(((equal(get(q2_28102, NM(9), SITE(35279)), TX(311)) && less(get(q2_28102, NM(298), SITE(35280)), Value(90.0), 0)) && ({ double t55326 = std::fabs(((X_28096 + 5.0) - num(get(q2_28102, NM(283), SITE(35281))))); less(Value(t55326), add(({ const Value t55325 = ({ Value t55324 = G.ROOM7_2662; element(t55324, get(q2_28102, NM(286), SITE(35282))); }); !t55325.none() ? t55325 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 86065
Value w3509(const Call& c) { (void)c;   const double X_28591 = num(c.fn->held_()[0]);  Value q2_28595 = c[0]; 
return Value(((equal(get(q2_28595, NM(9), SITE(35913)), TX(253)) && less(Value(X_28591), add(get(q2_28595, NM(283), SITE(35914)), Value(30.0)), 1)) && (X_28591 < (num(get(q2_28595, NM(85), SITE(35915))) - 40.0))));
}
// function 86717
Value w3560(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29064 = num(c.fn->held_()[0]); const double D9_29066 = num(c.fn->held_()[1]);  Value __29070 = c[0]; Value e_29071 = c[1]; 
return listed({Value((((-h4_29064) + 5.0) + ((num(e_29071) * (G.STOPS_2727 - 10.0)) / 7.0))), Value((D9_29066 + 5.0))});
}
// airboat 93344
Value f3645(Value K_29892, Value P14_29893, Value mat5_29894, Value seed2_29895, Value run9_29896, bool on13_29897) { Globals& G = *now_; 
const Value t58908 = K_29892; needObject(t58908); Value c2_29898 = get(t58908, NM(127), SITE(37427)); Value css11_29899 = get(t58908, NM(359), SITE(37428)); Value time_29900 = get(t58908, NM(90), SITE(37429));
(void)({ const Value t58909 = P14_29893; ({ const Value t58910[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t58911[] = {({ Value t58912 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t58912, Jmod(num(seed2_29895), 3.0)); })}; call(mat5_29894, undefined, t58911, uint32_t(1)); })}; invoke(t58909, NM(596), SITE(37430), t58910, uint32_t(2)); }); });
(void)({ const Value t58913 = P14_29893; ({ const Value t58914[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t58915[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29894, undefined, t58915, uint32_t(1)); }), Value(1.2)}; invoke(t58913, NM(372), SITE(37431), t58914, uint32_t(3)); }); });
(void)({ const Value t58916 = P14_29893; ({ const Value t58917[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t58918[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29894, undefined, t58918, uint32_t(1)); })}; invoke(t58916, NM(259), SITE(37432), t58917, uint32_t(5)); }); });
(void)({ const Value t58919 = c2_29898; invoke(t58919, NM(148), SITE(37433), nullptr, uint32_t(0)); });
(void)({ const Value t58920 = c2_29898; ({ const Value t58921[] = {({ const Value t58922 = P14_29893; ({ const Value t58923[] = {Value((-2.3))}; invoke(t58922, NM(300), SITE(37434), t58923, uint32_t(1)); }); }), ({ const Value t58924 = P14_29893; ({ const Value t58925[] = {Value(1.7)}; invoke(t58924, NM(367), SITE(37435), t58925, uint32_t(1)); }); }), Value((0.26 * num(get(P14_29893, NM(361), SITE(37436))))), Value((1.12 * num(get(P14_29893, NM(361), SITE(37437))))), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58920, NM(170), SITE(37438), t58921, uint32_t(7)); }); });
(void)({ const Value t58926 = get(P14_29893, NM(365), SITE(37439)); set(c2_29898, NM(146), t58926, SITE(37440)); t58926; });
(void)({ const Value t58932 = ({ const Value t58927[] = {({ const Value t58928 = K_29892; ({ const Value t58929[] = {({ const Value t58930 = get(K_29892, NM(97), SITE(37441)); ({ const Value t58931[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t58930, NM(393), SITE(37442), t58931, uint32_t(1)); }); }), get(get(K_29892, NM(97), SITE(37443)), NM(287), SITE(37444)), Value(0.1)}; invoke(t58928, NM(360), SITE(37445), t58929, uint32_t(3)); }); }), Value((on13_29897 ? 0.5 : 0.18))}; call(css11_29899, undefined, t58927, uint32_t(2)); }); set(c2_29898, NM(49), t58932, SITE(37446)); t58932; });
(void)({ const Value t58933 = c2_29898; invoke(t58933, NM(74), SITE(37447), nullptr, uint32_t(0)); });
(void)({ const Value t58934 = c2_29898; invoke(t58934, NM(150), SITE(37448), nullptr, uint32_t(0)); });
if (!on13_29897) {
(void)({ const Value t58935 = P14_29893; ({ const Value t58936[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t58937[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29894, undefined, t58937, uint32_t(1)); }), Value(1.4)}; invoke(t58935, NM(372), SITE(37449), t58936, uint32_t(3)); }); });
}
(void)({ const Value t58938 = P14_29893; ({ const Value t58939[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t58940[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29894, undefined, t58940, uint32_t(1)); })}; invoke(t58938, NM(129), SITE(37450), t58939, uint32_t(2)); }); });
if (on13_29897) {
{
(void)({ const Value t58941 = P14_29893; ({ const Value t58942[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t58943[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29894, undefined, t58943, uint32_t(1)); }), Value(false)}; invoke(t58941, NM(130), SITE(37451), t58942, uint32_t(5)); }); });
(void)({ const Value t58944 = P14_29893; ({ const Value t58945[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t58946[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29894, undefined, t58946, uint32_t(1)); }), Value(false)}; invoke(t58944, NM(259), SITE(37452), t58945, uint32_t(6)); }); });
for (Walk t58947(listed({Value(0.55), Value(0.95)})); t58947.next();) { Value x_29901 = t58947.now();
{
(void)({ const Value t58948 = P14_29893; ({ const Value t58949[] = {x_29901, Value(1.85), Value(0.14), ({ const Value t58950[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29894, undefined, t58950, uint32_t(1)); }), Value(false)}; invoke(t58948, NM(130), SITE(37453), t58949, uint32_t(5)); }); });
(void)({ const Value t58951 = P14_29893; ({ const Value t58952[] = {Value((num(x_29901) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t58953[] = {({ Value t58954 = G.SHADE_2867; element(t58954, Jmod(num(add(seed2_29895, Value((less(x_29901, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29894, undefined, t58953, uint32_t(1)); }), Value(false)}; invoke(t58951, NM(259), SITE(37454), t58952, uint32_t(6)); }); });
}
}
(void)({ const Value t58955 = P14_29893; ({ const Value t58956[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t58957[] = {({ const Value t58958 = K_29892; ({ const Value t58959[] = {get(get(K_29892, NM(97), SITE(37455)), NM(399), SITE(37456)), G.WHITE26_2860, Value((0.5 * num(get(get(K_29892, NM(97), SITE(37457)), NM(389), SITE(37458)))))}; invoke(t58958, NM(360), SITE(37459), t58959, uint32_t(3)); }); }), Value(0.5)}; call(css11_29899, undefined, t58957, uint32_t(2)); }), Value(false)}; invoke(t58955, NM(129), SITE(37460), t58956, uint32_t(3)); }); });
}
}
(void)({ run9_29896; undefined; });
(void)({ time_29900; undefined; });
return undefined;
}
// spread2 94048
double f3661(double n3_29982, Box* i_29975, Value world_29963) { Globals& G = *now_; 
Value v_29983 = ({ double t59057 = ((num(i_29975->v) * 0.6180339887) * ((n3_29982 == 1.0) ? 1.0 : 2.0)); add(Value(t59057), ({ const Value t59056[] = {get(world_29963, NM(296), SITE(37555)), Value(2370.0), Value(n3_29982)}; call(G.hash_28, undefined, t59056, uint32_t(3)); })); });
return (num(v_29983) - std::floor(num(v_29983)));
}
// seacow 94964
Value f3718(Value K_30519, Value x_30520, Value y_30521, double m3_30522, Value dir_30523, double k_30524, Value T4_30525) { Globals& G = *now_; 
Value f3_30526 = ({ const Value t60324 = get(T4_30525, NM(366), SITE(38121)); truthy(t60324) ? t60324 : get(T4_30525, NM(74), SITE(38122)); }); Value P14_30527 = ({ const Value t60325[] = {K_30519, x_30520, y_30521, Value((m3_30522 * k_30524)), TX(1454), dir_30523}; call(G.pen3_1566, undefined, t60325, uint32_t(6)); }); const Value t60326 = K_30519; needObject(t60326); Value c2_30528 = get(t60326, NM(127), SITE(38123)); double a2_30529 = (num(get(K_30519, NM(90), SITE(38124))) * 0.8); Value g0_30530 = get(c2_30528, NM(72), SITE(38125));
(void)({ const double t60327 = (num(g0_30530) * 0.85); set(c2_30528, NM(72), Value(t60327), SITE(38126)); t60327; });
(void)({ const Value t60328 = P14_30527; ({ const Value t60329[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30529)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t60330[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30526, undefined, t60330, uint32_t(1)); }), Value(false)}; invoke(t60328, NM(596), SITE(38127), t60329, uint32_t(3)); }); });
(void)({ const Value t60331 = P14_30527; ({ const Value t60332[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t60333[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30526, undefined, t60333, uint32_t(1)); }), Value(false)}; invoke(t60331, NM(596), SITE(38128), t60332, uint32_t(3)); }); });
(void)({ const Value t60334 = g0_30530; set(c2_30528, NM(72), t60334, SITE(38129)); t60334; });
if ((std::sin(((num(get(K_30519, NM(90), SITE(38130))) * 0.4) + (k_30524 * 9.0))) > 0.5)) {
{
(void)({ const Value t60335 = P14_30527; ({ const Value t60336[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t60337[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30526, undefined, t60337, uint32_t(1)); }), Value(false)}; invoke(t60335, NM(596), SITE(38131), t60336, uint32_t(3)); }); });
(void)({ const Value t60342 = ({ const Value t60338 = K_30519; ({ const Value t60339[] = {({ const Value t60340 = K_30519; ({ const Value t60341[] = {get(get(K_30519, NM(97), SITE(38132)), NM(399), SITE(38133)), G.WHITE27_2927, Value(0.4)}; invoke(t60340, NM(360), SITE(38134), t60341, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_30519, NM(97), SITE(38135)), NM(389), SITE(38136)))) + 0.1))}; invoke(t60338, NM(359), SITE(38137), t60339, uint32_t(2)); }); }); set(c2_30528, NM(49), t60342, SITE(38138)); t60342; });
(void)({ const Value t60343 = c2_30528; invoke(t60343, NM(148), SITE(38139), nullptr, uint32_t(0)); });
(void)({ const Value t60344 = c2_30528; ({ const Value t60345[] = {({ const Value t60346 = P14_30527; ({ const Value t60347[] = {Value(1.6)}; invoke(t60346, NM(300), SITE(38140), t60347, uint32_t(1)); }); }), ({ const Value t60348 = P14_30527; ({ const Value t60349[] = {Value(0.02)}; invoke(t60348, NM(367), SITE(38141), t60349, uint32_t(1)); }); }), Value((0.9 * m3_30522)), Value((0.14 * m3_30522)), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t60344, NM(170), SITE(38142), t60345, uint32_t(7)); }); });
(void)({ const Value t60350 = c2_30528; invoke(t60350, NM(74), SITE(38143), nullptr, uint32_t(0)); });
(void)({ const Value t60351 = P14_30527; ({ const Value t60352[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t60353[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30526, undefined, t60353, uint32_t(1)); }), Value(false)}; invoke(t60351, NM(596), SITE(38144), t60352, uint32_t(3)); }); });
}
}
return undefined;
}
// scramble 98394
Value f3753(Value K_30797, Value i_30798, Value T4_30799) { Globals& G = *now_; 
Value P14_30800 = ({ const Value t61157[] = {K_30797, T4_30799}; call(G.at6_3053, undefined, t61157, uint32_t(2)); }); Value f3_30801 = ({ const Value t61158[] = {K_30797}; call(G.near6_1563, undefined, t61158, uint32_t(1)); }); const Value t61159 = K_30797; needObject(t61159); Value L2_30802 = get(t61159, NM(97), SITE(38488)); Value c2_30803 = get(t61159, NM(127), SITE(38489)); Value s2_30804 = get(i_30798, NM(296), SITE(38490)); const Value t61160 = T4_30799; needObject(t61160); Value r_30805 = get(t61160, NM(313), SITE(38491));
(void)({ const Value t61161 = P14_30800; ({ const Value t61162[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61163[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30801, undefined, t61163, uint32_t(1)); })}; invoke(t61161, NM(259), SITE(38492), t61162, uint32_t(5)); }); });
(void)({ const Value t61164[] = {K_30797, P14_30800, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30804, made(SHAPE(426), {Value(0.8), Value(0.6)})}; call(G.panes3_1659, undefined, t61164, uint32_t(10)); });
(void)({ const Value t61165[] = {K_30797, P14_30800, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30804}; call(G.face2_3062, undefined, t61165, uint32_t(8)); });
(void)({ const Value t61166[] = {K_30797, P14_30800, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30804, Value(3.0))}; call(G.face2_3062, undefined, t61166, uint32_t(8)); });
{ double e_30811 = 0.0;
for (; (e_30811 < 4.0); (e_30811 = (e_30811 + 1.0))) {
(void)({ const Value t61168[] = {K_30797, P14_30800, Value(((-16.4) + (e_30811 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61169[] = {get(G.WORD_1649, NM(978), SITE(38493)), ({ const Value t61170[] = {Value((20.0 + e_30811))}; call(r_30805, undefined, t61170, uint32_t(1)); })}; call(G.pickOf_1707, undefined, t61169, uint32_t(2)); }), ({ Value t61172 = G.BAND2_1639; element(t61172, ({ const Value t61171[] = {add(s2_30804, Value(e_30811)), Value(8.0)}; call(G.mod2_1706, undefined, t61171, uint32_t(2)); })); }), made(SHAPE(560), {Value(1.0)})}; call(G.plate2_1658, undefined, t61168, uint32_t(9)); });
} }
(void)({ const Value t61173 = P14_30800; ({ const Value t61174[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61175[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30801, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(259), SITE(38494), t61174, uint32_t(5)); }); });
(void)({ const Value t61176[] = {K_30797, P14_30800, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30804, Value(9.0)), made(SHAPE(426), {Value(0.8), Value(0.6)})}; call(G.panes3_1659, undefined, t61176, uint32_t(10)); });
(void)({ const Value t61177[] = {K_30797, P14_30800, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30804, Value(6.0))}; call(G.face2_3062, undefined, t61177, uint32_t(8)); });
(void)({ const Value t61178[] = {K_30797, P14_30800, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61179[] = {get(G.WORD_1649, NM(1518), SITE(38495)), ({ const Value t61180[] = {Value(3.0)}; call(r_30805, undefined, t61180, uint32_t(1)); })}; call(G.pickOf_1707, undefined, t61179, uint32_t(2)); }), ({ Value t61182 = G.BAND2_1639; element(t61182, ({ const Value t61181[] = {add(s2_30804, Value(2.0)), Value(8.0)}; call(G.mod2_1706, undefined, t61181, uint32_t(2)); })); }), Value(object())}; call(G.plate2_1658, undefined, t61178, uint32_t(9)); });
Value g_30806 = ({ const Value t61183 = c2_30803; ({ const Value t61184[] = {({ const Value t61185 = P14_30800; ({ const Value t61186[] = {Value((-9.0))}; invoke(t61185, NM(300), SITE(38496), t61186, uint32_t(1)); }); }), Value(0.0), ({ const Value t61187 = P14_30800; ({ const Value t61188[] = {Value(9.0)}; invoke(t61187, NM(300), SITE(38497), t61188, uint32_t(1)); }); }), Value(0.0)}; invoke(t61183, NM(66), SITE(38498), t61184, uint32_t(4)); }); }); Value ga_30807 = ({ const Value t61189 = L2_30802; ({ const Value t61190[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61189, NM(393), SITE(38499), t61190, uint32_t(1)); }); }); Value hi_30808 = ({ const Value t61191 = K_30797; ({ const Value t61192[] = {ga_30807, get(L2_30802, NM(399), SITE(38500)), Value(0.45)}; invoke(t61191, NM(360), SITE(38501), t61192, uint32_t(3)); }); });
(void)({ const Value t61193 = g_30806; ({ const Value t61194[] = {Value(0.0), ({ const Value t61195 = K_30797; ({ const Value t61196[] = {({ const Value t61197 = K_30797; ({ const Value t61198[] = {ga_30807, G.BLACK8_1635, Value(0.3)}; invoke(t61197, NM(360), SITE(38502), t61198, uint32_t(3)); }); })}; invoke(t61195, NM(359), SITE(38503), t61196, uint32_t(1)); }); })}; invoke(t61193, NM(68), SITE(38504), t61194, uint32_t(2)); }); });
(void)({ const Value t61199 = g_30806; ({ const Value t61200[] = {Value(0.36), ({ const Value t61201 = K_30797; ({ const Value t61202[] = {hi_30808}; invoke(t61201, NM(359), SITE(38505), t61202, uint32_t(1)); }); })}; invoke(t61199, NM(68), SITE(38506), t61200, uint32_t(2)); }); });
(void)({ const Value t61203 = g_30806; ({ const Value t61204[] = {Value(1.0), ({ const Value t61205 = K_30797; ({ const Value t61206[] = {({ const Value t61207 = K_30797; ({ const Value t61208[] = {ga_30807, G.BLACK8_1635, Value(0.34)}; invoke(t61207, NM(360), SITE(38507), t61208, uint32_t(3)); }); })}; invoke(t61205, NM(359), SITE(38508), t61206, uint32_t(1)); }); })}; invoke(t61203, NM(68), SITE(38509), t61204, uint32_t(2)); }); });
(void)({ const Value t61209 = P14_30800; ({ const Value t61210[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30806}; invoke(t61209, NM(259), SITE(38510), t61210, uint32_t(5)); }); });
{ double e_30812 = 1.0;
for (; (e_30812 < 9.0); (e_30812 = (e_30812 + 1.0))) {
(void)({ const Value t61212 = P14_30800; ({ const Value t61213[] = {Value((-9.0)), Value((e_30812 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61214[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30801, undefined, t61214, uint32_t(1)); }), Value(false)}; invoke(t61212, NM(259), SITE(38511), t61213, uint32_t(6)); }); });
} }
if (less(({ const Value t61215[] = {K_30797}; call(G.eve_1652, undefined, t61215, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30813 = 0.0;
for (; (e_30813 < 8.0); (e_30813 = (e_30813 + 1.0))) {
if (((e_30813 < 3.0) || less(({ const Value t61217[] = {Value((30.0 + e_30813))}; call(r_30805, undefined, t61217, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61218 = P14_30800; ({ const Value t61219[] = {Value((-9.0)), Value(((e_30813 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61220 = K_30797; ({ const Value t61221[] = {({ const Value t61222 = K_30797; ({ const Value t61223[] = {G.WARM8_1633, G.COOL_1634, ({ const Value t61224[] = {Value((40.0 + e_30813))}; call(r_30805, undefined, t61224, uint32_t(1)); })}; invoke(t61222, NM(360), SITE(38512), t61223, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61225[] = {K_30797}; call(G.eve_1652, undefined, t61225, uint32_t(1)); }))))}; invoke(t61220, NM(359), SITE(38513), t61221, uint32_t(2)); }); }), Value(false)}; invoke(t61218, NM(259), SITE(38514), t61219, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61226[] = {K_30797, P14_30800, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61228 = listed({TX(2210), TX(2211), TX(2212)}); element(t61228, ({ const Value t61227[] = {s2_30804, Value(3.0)}; call(G.mod2_1706, undefined, t61227, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate2_1658, undefined, t61226, uint32_t(9)); });
(void)({ const Value t61229 = P14_30800; ({ const Value t61230[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61231 = K_30797; ({ const Value t61232[] = {({ const Value t61233 = K_30797; ({ const Value t61234[] = {({ const Value t61235 = L2_30802; ({ const Value t61236[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61235, NM(393), SITE(38515), t61236, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61237[] = {K_30797}; call(G.eve_1652, undefined, t61237, uint32_t(1)); })))))}; invoke(t61233, NM(360), SITE(38516), t61234, uint32_t(3)); }); })}; invoke(t61231, NM(359), SITE(38517), t61232, uint32_t(1)); }); })}; invoke(t61229, NM(259), SITE(38518), t61230, uint32_t(5)); }); });
(void)({ const Value t61238 = P14_30800; ({ const Value t61239[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61240[] = {K_30797, ({ Value t61242 = G.BAND2_1639; element(t61242, ({ const Value t61241[] = {s2_30804, Value(8.0)}; call(G.mod2_1706, undefined, t61241, uint32_t(2)); })); }), Value(0.8)}; call(G.lit3_1654, undefined, t61240, uint32_t(3)); })}; invoke(t61238, NM(259), SITE(38519), t61239, uint32_t(5)); }); });
(void)({ const Value t61243 = P14_30800; ({ const Value t61244[] = {({ const Value t61245[] = {get(G.WORD_1649, NM(835), SITE(38520)), ({ const Value t61246[] = {Value(4.0)}; call(r_30805, undefined, t61246, uint32_t(1)); })}; call(G.pickOf_1707, undefined, t61245, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61247 = K_30797; ({ const Value t61248[] = {G.WHITE12_1632, Value(0.95)}; invoke(t61247, NM(359), SITE(38521), t61248, uint32_t(2)); }); })}; invoke(t61243, NM(60), SITE(38522), t61244, uint32_t(5)); }); });
(void)({ const Value t61249 = P14_30800; ({ const Value t61250[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61251[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30801, undefined, t61251, uint32_t(1)); })}; invoke(t61249, NM(259), SITE(38523), t61250, uint32_t(5)); }); });
(void)({ const Value t61252 = P14_30800; ({ const Value t61253[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61254 = K_30797; ({ const Value t61255[] = {({ const Value t61256 = K_30797; ({ const Value t61257[] = {({ const Value t61258 = L2_30802; ({ const Value t61259[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61258, NM(393), SITE(38524), t61259, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61260[] = {K_30797}; call(G.eve_1652, undefined, t61260, uint32_t(1)); })))))}; invoke(t61256, NM(360), SITE(38525), t61257, uint32_t(3)); }); })}; invoke(t61254, NM(359), SITE(38526), t61255, uint32_t(1)); }); })}; invoke(t61252, NM(259), SITE(38527), t61253, uint32_t(5)); }); });
double y_30809 = (-1.05);
(void)({ const Value t61261 = P14_30800; ({ const Value t61262[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61263[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30801, undefined, t61263, uint32_t(1)); }), Value(false)}; invoke(t61261, NM(129), SITE(38528), t61262, uint32_t(3)); }); });
{ double e_30814 = 0.0;
for (; (e_30814 < 11.0); (e_30814 = (e_30814 + 1.0))) {
{
double x_30815 = ((-8.2) + (e_30814 * 1.62));
(void)({ const Value t61265 = P14_30800; ({ const Value t61266[] = {listed({listed({Value(x_30815), Value((-0.16))}), listed({Value((x_30815 + 0.8)), Value((-0.16))}), listed({Value(((x_30815 + 0.8) + ((x_30815 + 0.8) * 0.12))), Value(y_30809)}), listed({Value((x_30815 + (x_30815 * 0.12))), Value(y_30809)})}), ({ const Value t61267[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30801, undefined, t61267, uint32_t(1)); }), Value(false)}; invoke(t61265, NM(129), SITE(38529), t61266, uint32_t(3)); }); });
}
} }
double walk4_30810 = Jmod(num(({ double t61269 = (num(get(K_30797, NM(90), SITE(38530))) * 0.036); add(Value(t61269), ({ const Value t61268[] = {Value(5.0)}; call(r_30805, undefined, t61268, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61270[] = {K_30797, Value((num(get(i_30798, NM(283), SITE(38531))) - 13.0)), Value((num(get(i_30798, NM(298), SITE(38532))) - 0.6)), Value(6.0), s2_30804, Value(7.0)}; call(G.crowd_3055, undefined, t61270, uint32_t(6)); });
(void)({ const Value t61271[] = {K_30797, add(get(i_30798, NM(283), SITE(38533)), Value(13.0)), Value((num(get(i_30798, NM(298), SITE(38534))) - 0.6)), Value(6.0), add(s2_30804, Value(1.0)), Value(7.0)}; call(G.crowd_3055, undefined, t61271, uint32_t(6)); });
{ double e_30816 = 0.0;
for (; (e_30816 < 9.0); (e_30816 = (e_30816 + 1.0))) {
{
double d_30817 = (truthy(double(i32(e_30816) & i32(1.0))) ? 1.0 : (-1.0)); double u_30818 = (((walk4_30810 * 34.0) - 4.0) - (2.4 * num(({ const Value t61273[] = {s2_30804, Value(e_30816), Value(8.0)}; call(G.hash_28, undefined, t61273, uint32_t(3)); })))); Value a2_30819 = ({ const Value t61274[] = {Value(u_30818), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_1702, undefined, t61274, uint32_t(4)); });
if (less(a2_30819, Value(0.02), 1)) {
{
Value g0_30820 = get(c2_30803, NM(72), SITE(38535));
(void)({ const double t61275 = (num(g0_30820) * num(a2_30819)); set(c2_30803, NM(72), Value(t61275), SITE(38536)); t61275; });
(void)({ const Value t61276 = K_30797; ({ const Value t61277[] = {add(get(i_30798, NM(283), SITE(38537)), Value((d_30817 * (u_30818 - 13.0)))), Value(({ double t61278 = (num(get(i_30798, NM(298), SITE(38538))) - 0.3); (t61278 - (0.5 * Jmod(e_30816, 3.0))); })), ({ Obj* t61279 = object(4); copyInto(t61279, ({ const Value t61280 = K_30797; ({ const Value t61281[] = {Value(({ double t61282 = (num(s2_30804) * 3.0); (t61282 + e_30816); }))}; invoke(t61280, NM(466), SITE(38539), t61281, uint32_t(1)); }); })); t61279->put(NM(121), Value(d_30817)); t61279->put(NM(93), Value(((u_30818 / 0.72) * M_PI))); t61279->put(NM(10), ((Jmod(e_30816, 4.0) == 1.0) ? TX(228) : ({ 0.0; undefined; }))); Value{t61279}; })}; invoke(t61276, NM(312), SITE(38540), t61277, uint32_t(3)); }); });
(void)({ const Value t61283 = g0_30820; set(c2_30803, NM(72), t61283, SITE(38541)); t61283; });
}
}
}
} }
(void)f3754(K_30797, P14_30800, (-10.6), 0.0, s2_30804);
(void)f3754(K_30797, P14_30800, 10.6, 1.0, s2_30804);
return undefined;
}
Value w3753(const Call& c) { (void)c;  return Value(f3753(c[0], c[1], c[2])); }
// cardealer 98669
Value f3775(Value K_30998, Value i_30999, Value T4_31000) { Globals& G = *now_; 
Value P14_31001 = ({ const Value t61812[] = {K_30998, T4_31000}; call(G.at6_3053, undefined, t61812, uint32_t(2)); }); const Value t61813 = K_30998; needObject(t61813); Value L2_31002 = get(t61813, NM(97), SITE(38758)); Value f3_31003 = ({ const Value t61814[] = {K_30998}; call(G.near6_1563, undefined, t61814, uint32_t(1)); }); Value s2_31004 = get(i_30999, NM(296), SITE(38759)); Value q2_31005 = ({ Value t61816 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t61816, ({ const Value t61815[] = {s2_31004, Value(3.0)}; call(G.mod2_1706, undefined, t61815, uint32_t(2)); })); });
(void)({ const Value t61817 = P14_31001; ({ const Value t61818[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t61819[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_31003, undefined, t61819, uint32_t(1)); })}; invoke(t61817, NM(259), SITE(38760), t61818, uint32_t(5)); }); });
(void)({ const Value t61820 = P14_31001; ({ const Value t61821[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t61822 = K_30998; ({ const Value t61823[] = {({ const Value t61824 = K_30998; ({ const Value t61825[] = {({ const Value t61826 = K_30998; ({ const Value t61827[] = {({ const Value t61828 = L2_31002; ({ const Value t61829[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t61828, NM(393), SITE(38761), t61829, uint32_t(1)); }); }), get(L2_31002, NM(399), SITE(38762)), Value(0.3)}; invoke(t61826, NM(360), SITE(38763), t61827, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t61830[] = {K_30998}; call(G.eve_1652, undefined, t61830, uint32_t(1)); })))))}; invoke(t61824, NM(360), SITE(38764), t61825, uint32_t(3)); }); })}; invoke(t61822, NM(359), SITE(38765), t61823, uint32_t(1)); }); })}; invoke(t61820, NM(259), SITE(38766), t61821, uint32_t(5)); }); });
(void)({ const Value t61831 = P14_31001; ({ const Value t61832[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t61833[] = {K_30998, q2_31005, Value(0.8)}; call(G.lit3_1654, undefined, t61833, uint32_t(3)); })}; invoke(t61831, NM(259), SITE(38767), t61832, uint32_t(5)); }); });
(void)({ const Value t61834 = P14_31001; ({ const Value t61835[] = {TX(2259), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t61836 = K_30998; ({ const Value t61837[] = {G.WHITE12_1632, Value(0.97)}; invoke(t61836, NM(359), SITE(38768), t61837, uint32_t(2)); }); })}; invoke(t61834, NM(60), SITE(38769), t61835, uint32_t(5)); }); });
Value l_31006 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t61838(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t61838.next();) { Value a2_31007 = t61838.now();
(void)({ const Value t61839 = P14_31001; ({ const Value t61840[] = {listed({listed({listed({a2_31007, Value(0.0)}), listed({a2_31007, Value(7.0)})})}), ({ const Value t61841[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_31003, undefined, t61841, uint32_t(1)); }), Value(1.4)}; invoke(t61839, NM(372), SITE(38770), t61840, uint32_t(3)); }); });
}
{ double e_31008 = 0.0;
for (; (e_31008 < 22.0); (e_31008 = (e_31008 + 1.0))) {
{
double u_31009 = (e_31008 / 21.0); Value x_31010 = ({ const Value t61843[] = {element(element(l_31006, 0.0), 0.0), element(element(l_31006, 1.0), 0.0), Value(u_31009)}; call(G.mix_25, undefined, t61843, uint32_t(3)); }); double y_31011 = (6.9 - (0.8 * std::fabs(std::sin(((u_31009 * M_PI) * 2.0))))); double d_31012 = (0.14 * std::sin(({ double t61844 = (num(get(K_30998, NM(90), SITE(38771))) * 3.0); (t61844 + e_31008); })));
(void)({ const Value t61845 = P14_31001; ({ const Value t61846[] = {listed({listed({Value((num(x_31010) - 0.3)), Value(y_31011)}), listed({add(x_31010, Value(0.3)), Value(y_31011)}), listed({add(x_31010, Value(d_31012)), Value((y_31011 - 0.7))})}), ({ const Value t61847[] = {({ Value t61848 = G.BAND2_1639; element(t61848, Jmod(e_31008, 6.0)); })}; call(f3_31003, undefined, t61847, uint32_t(1)); }), Value(false)}; invoke(t61845, NM(129), SITE(38772), t61846, uint32_t(3)); }); });
}
} }
(void)({ const Value t61849[] = {K_30998, i_30999, Value((-13.0)), Value(14.0), Value((num(get(i_30999, NM(298), SITE(38773))) - 0.6)), Value((num(get(i_30999, NM(298), SITE(38774))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3054, undefined, t61849, uint32_t(7)); });
{ double e_31013 = 0.0;
for (; (e_31013 < 4.0); (e_31013 = (e_31013 + 1.0))) {
{
(void)({ const Value t61851[] = {K_30998, Value(({ double t61852 = (num(get(i_30999, NM(283), SITE(38775))) - 9.0); (t61852 + (e_31013 * 6.4)); })), Value((num(get(i_30999, NM(298), SITE(38776))) - 3.6)), ({ Value t61854 = listed({TX(1831), TX(1832), TX(1760), TX(1834), TX(2260)}); element(t61854, ({ const Value t61853[] = {add(s2_31004, Value(e_31013)), Value(5.0)}; call(G.mod2_1706, undefined, t61853, uint32_t(2)); })); }), Value(1.0), add(s2_31004, Value((e_31013 * 3.0)))}; call(G.park3_3056, undefined, t61851, uint32_t(6)); });
}
} }
{ double e_31014 = 0.0;
for (; (e_31014 < 3.0); (e_31014 = (e_31014 + 1.0))) {
(void)({ double t61857 = (8.0 + (e_31014 * 1.4)); f3776(K_30998, P14_31001, t61857, 3.0, q2_31005, ({ Value t61856 = listed({TX(2261), TX(2262), TX(2263)}); element(t61856, e_31014); }), undefined); });
} }
return undefined;
}
Value w3775(const Call& c) { (void)c;  return Value(f3775(c[0], c[1], c[2])); }
// front 103139
Value w3906(const Call& c) { (void)c;   const Value box10_31822 = c.fn->held_()[0]; const double W6_31823 = num(c.fn->held_()[1]); const double h4_31820 = num(c.fn->held_()[2]); const Value glass3_31826 = c.fn->held_()[3]; const double low9_31827 = num(c.fn->held_()[4]); const Value sec6_31824 = c.fn->held_()[5];  Value P14_31834 = c[0]; 
(void)({ const Value t63600 = P14_31834; ({ const Value t63601[] = {f3900(undefined, sec6_31824)}; invoke(t63600, NM(101), SITE(39735), t63601, uint32_t(1)); }); });
(void)({ const Value t63602 = P14_31834; ({ const Value t63603[] = {(truthy(box10_31822) ? glue({TX(2295), Value(((-W6_31823) * 0.86)), TX(25), Value((h4_31820 * 0.45)), TX(2300), Value((W6_31823 * 1.72)), TX(2301), Value((h4_31820 * 0.3)), TX(2300), Value(((-W6_31823) * 1.72)), TX(2297)}) : glass3_31826), TX(1435)}; invoke(t63602, NM(101), SITE(39736), t63603, uint32_t(2)); }); });
(void)({ const Value t63604 = P14_31834; ({ const Value t63605[] = {TX(318), glue({TX(2295), Value((W6_31823 * 0.6)), TX(25), Value((low9_31827 * 0.62)), TX(2300), Value((W6_31823 * 0.3)), TX(2301), Value((low9_31827 * 0.16)), TX(2300), Value(((-W6_31823) * 0.3)), TX(2297)})}; invoke(t63604, NM(383), SITE(39737), t63605, uint32_t(2)); }); });
(void)({ const Value t63606 = P14_31834; ({ const Value t63607[] = {glue({TX(2295), Value(((-W6_31823) * 0.5)), TX(25), Value((low9_31827 * 0.3)), TX(2300), Value(W6_31823), TX(2301), Value((low9_31827 * 0.14)), TX(2300), Value((-W6_31823)), TX(2297)}), TX(1435)}; invoke(t63606, NM(101), SITE(39738), t63607, uint32_t(2)); }); });
(void)({ const Value t63608 = P14_31834; ({ const Value t63609[] = {glue({TX(2295), Value(((-W6_31823) * 0.8)), TX(2302), Value((W6_31823 * 1.6)), TX(2305), Value(((-W6_31823) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63608, NM(101), SITE(39739), t63609, uint32_t(2)); }); });
return undefined;
}
// Y 103189
double f3912(Value v_31905, double y_31897, double th_31853, double kE_31854) { 
return (((y_31897 + th_31853) - 2.0) - (num(v_31905) * kE_31854));
}
// rear 103933
Value w4058(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32669 = c.fn->held_()[0]; const Value low9_32673 = c.fn->held_()[1]; const double w_32672 = num(c.fn->held_()[2]); const Value near11_32676 = c.fn->held_()[3]; const Value s2_32670 = c.fn->held_()[4];  Value P14_32678 = c[0]; 
(void)({ const Value t64857 = P14_32678; ({ Arr* t64858 = array(1); spread(t64858, get(q2_32669, NM(313), SITE(40359))); const Value t64858r = invoke(t64857, NM(650), SITE(40360), t64858->a, uint32_t(t64858->n)); keep(t64858); t64858r; }); });
(void)({ const Value t64859[] = {P14_32678, Value(({ Value t64860 = element(get(q2_32669, NM(313), SITE(40361)), 0.0); (num(t64860) - (num(element(get(q2_32669, NM(313), SITE(40362)), 2.0)) * 0.3)); })), Value((num(low9_32673) - 6.0))}; call(G.below_3218, undefined, t64859, uint32_t(3)); });
if (!equal(get(q2_32669, NM(773), SITE(40363)), Value(0.0))) {
(void)({ Arr* t64861 = array(5); t64861->push(P14_32678); t64861->push(({ const Value t64865 = ({ Value t64863; t64863 = ({ const Value t64864 = get(q2_32669, NM(773), SITE(40364)); if (t64864.none()) goto L64862; element(t64864, 1.0); }); L64862: t64863; }); !t64865.none() ? t64865 : Value((w_32672 - 5.0)); })); t64861->push(near11_32676); spread(t64861, (truthy(get(q2_32669, NM(773), SITE(40368))) ? listed({add(element(get(q2_32669, NM(773), SITE(40365)), 0.0), Value(4.0)), element(get(q2_32669, NM(773), SITE(40366)), 2.0), ({ const Value t64866 = element(get(q2_32669, NM(773), SITE(40367)), 3.0); truthy(t64866) ? t64866 : TX(1457); })}) : listed({Value(17.0), Value(12.0), TX(1457)}))); t64861->push(Value(true)); const Value t64861r = call(G.ears2_3220, undefined, t64861->a, uint32_t(t64861->n)); keep(t64861); t64861r; });
}
(void)({ const Value t64867 = P14_32678; ({ const Value t64868[] = {({ const Value t64869[] = {s2_32670}; call(G.shell2_3209, undefined, t64869, uint32_t(1)); })}; invoke(t64867, NM(101), SITE(40369), t64868, uint32_t(1)); }); });
bool own8_32679 = equal(({ Value t64871; t64871 = ({ const Value t64872 = get(q2_32669, NM(144), SITE(40370)); if (t64872.none()) goto L64870; element(t64872, 2.0); }); L64870: t64871; }), TX(1457));
if (own8_32679) {
(void)({ Arr* t64873 = array(2); t64873->push(P14_32678); spread(t64873, get(q2_32669, NM(144), SITE(40371))); const Value t64873r = call(G.bump2_5876, undefined, t64873->a, uint32_t(t64873->n)); keep(t64873); t64873r; });
}
(void)({ const Value t64874[] = {P14_32678, ({ const Value t64875[] = {s2_32670}; call(G.shell2_3209, undefined, t64875, uint32_t(1)); }), Value(function(w4059, "", 0, {q2_32669, P14_32678}, 2))}; call(G.inside7_3211, undefined, t64874, uint32_t(3)); });
(void)f4039(P14_32678, s2_32670, ({ const Value t64876 = get(q2_32669, NM(88), SITE(40372)); !t64876.none() ? t64876 : Value(1.0); }));
if (truthy(({ const Value t64877 = get(q2_32669, NM(144), SITE(40373)); !truthy(t64877) ? t64877 : Value(!own8_32679); }))) {
(void)({ Arr* t64878 = array(2); t64878->push(P14_32678); spread(t64878, get(q2_32669, NM(144), SITE(40374))); const Value t64878r = call(G.bump2_5876, undefined, t64878->a, uint32_t(t64878->n)); keep(t64878); t64878r; });
}
if (truthy(get(q2_32669, NM(257), SITE(40375)))) {
for (Walk t64879(get(q2_32669, NM(257), SITE(40376))); t64879.next();) { const Value t64880 = listOf(t64879.now()); Value x_32680 = element(t64880, 0.0); Value r_32681 = element(t64880, 2.0);
(void)({ const Value t64881[] = {P14_32678, x_32680, Value((num(low9_32673) - 0.4)), r_32681}; call(G.pipe2_3219, undefined, t64881, uint32_t(4)); });
}
}
if (truthy(get(q2_32669, NM(395), SITE(40377)))) {
{
Value v_32682 = get(q2_32669, NM(395), SITE(40378)); Value d_32683 = ({ Arr* t64882 = array(1); spread(t64882, v_32682); const Value t64882r = call(G.pan_3206, undefined, t64882->a, uint32_t(t64882->n)); keep(t64882); t64882r; });
(void)({ Value t64885 = element(v_32682, 0.0); Value t64886 = ({ Value t64884 = element(v_32682, 2.0); add(t64884, ({ const Value t64883 = element(v_32682, 6.0); truthy(t64883) ? t64883 : Value(0.0); })); }); f4041(P14_32678, d_32683, t64885, t64886, get(q2_32669, NM(1713), SITE(40379))); });
(void)({ const Value t64887[] = {P14_32678, d_32683, Value(function(w4060, "", 0, {q2_32669, P14_32678, v_32682, Value(w_32672)}, 2))}; call(G.inside7_3211, undefined, t64887, uint32_t(3)); });
if (!equal(get(q2_32669, NM(523), SITE(40380)), Value(0.0))) {
{ Value y_32684 = add(element(v_32682, 0.0), Value(6.0));
for (; ({ Value t64889 = y_32684; less(t64889, Value((num(element(v_32682, 2.0)) - 4.0)), 0); }); (void)(y_32684 = add(y_32684, Value(4.2)))) {
(void)({ const Value t64890 = P14_32678; ({ const Value t64891[] = {glue({TX(2295), Value(((-num(element(v_32682, 1.0))) * 0.72)), TX(25), ({ const Value t64892[] = {y_32684}; call(G.N4_3201, undefined, t64892, uint32_t(1)); }), TX(2296), Value((num(element(v_32682, 1.0)) * 0.72)), TX(25), ({ const Value t64893[] = {y_32684}; call(G.N4_3201, undefined, t64893, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t64890, NM(330), SITE(40381), t64891, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_32669, NM(768), SITE(40382)))) {
(void)({ const Value t64894 = P14_32678; ({ const Value t64895[] = {glue({TX(2313), add(element(v_32682, 0.0), Value(1.0)), TX(2296), Value((num(element(v_32682, 1.0)) * 0.62)), TX(25), add(element(v_32682, 0.0), Value(4.0))}), Value(1.1), TX(1435), Value(0.95)}; invoke(t64894, NM(330), SITE(40383), t64895, uint32_t(4)); }); });
}
}
}
(void)({ const Value t64896 = q2_32669; ({ const Value t64897[] = {P14_32678}; invoke(t64896, NM(107), SITE(40384), t64897, uint32_t(1)); }); });
if (truthy(get(q2_32669, NM(676), SITE(40385)))) {
(void)({ Arr* t64898 = array(2); t64898->push(P14_32678); spread(t64898, get(q2_32669, NM(676), SITE(40386))); const Value t64898r = call(G.plate3_5877, undefined, t64898->a, uint32_t(t64898->n)); keep(t64898); t64898r; });
}
(void)({ const Value t64899 = P14_32678; ({ const Value t64900[] = {({ const Value t64901[] = {s2_32670}; call(G.shell2_3209, undefined, t64901, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t64899, NM(330), SITE(40387), t64900, uint32_t(4)); }); });
(void)({ Value t64903; t64903 = ({ const Value t64904 = q2_32669; const Value t64905 = get(t64904, NM(277), SITE(40388)); if (t64905.none()) goto L64902; ({ const Value t64906[] = {P14_32678, Value(1.0)}; call(t64905, t64904, t64906, uint32_t(2)); }); }); L64902: t64903; });
return undefined;
}
// function 104572
Value w4072(const Call& c) { (void)c;   const Value q2_32705 = c.fn->held_()[0]; const Value P14_32713 = c.fn->held_()[1];   
return ({ Value t65150; t65150 = ({ const Value t65151 = q2_32705; const Value t65152 = get(t65151, NM(117), SITE(40503)); if (t65152.none()) goto L65149; ({ const Value t65153[] = {P14_32713}; call(t65152, t65151, t65153, uint32_t(1)); }); }); L65149: t65150; });
}
// P14 130734
Value f4183(Value X_33492, Value Y_33493, Value cx_33481, Value k_33480, Value cy_33482) { 
return listed({add(cx_33481, Value((num(X_33492) * num(k_33480)))), Value((num(cy_33482) - (num(Y_33493) * num(k_33480))))});
}
// function 135475
Value w4233(const Call& c) { (void)c;   const Value said_33722 = c.fn->held_()[0];  Value b_33748 = c[0]; Value i_33749 = c[1]; 
return ({ Arr* t67637 = array(2); spread(t67637, b_33748); t67637->push(made(SHAPE(613), {element(said_33722, i_33749), Value(true)})); Value{t67637}; });
}
// function 139469
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_34016 = c.fn->held_()[1]; Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_34019 = c.fn->held_()[3]; Box* cond2_33837 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_34021 = c.fn->held_()[5];  Value e_34026 = c[0]; 
return ({ const Value t68173[] = {(truthy(({ Value t68178; t68178 = ({ const Value t68179 = get(e_34026, NM(1074), SITE(42394)); if (t68179.none()) goto L68177; get(t68179, NM(396), SITE(42395)); }); L68177: t68178; })) ? TX(2673) : (truthy(({ Value t68175; t68175 = lengthOf(({ const Value t68176 = get(e_34026, NM(1074), SITE(42391)); if (t68176.none()) goto L68174; get(t68176, NM(834), SITE(42392)); }), SITE(42393)); L68174: t68175; })) ? TX(2674) : TX(2675))), listed({TX(2676), get(c2_34016, NM(1), SITE(42396)), get(e_34026, NM(1), SITE(42397))}), made(SHAPE(635), {Value((truthy(({ Value t68181; t68181 = ({ const Value t68182 = get(e_34026, NM(1074), SITE(42398)); if (t68182.none()) goto L68180; get(t68182, NM(396), SITE(42399)); }); L68180: t68181; })) ? G.GASKETS_4113 : 0.0)), Value((truthy(({ Value t68184; t68184 = ({ const Value t68185 = get(e_34026, NM(1074), SITE(42400)); if (t68185.none()) goto L68183; get(t68185, NM(396), SITE(42401)); }); L68183: t68184; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t68186[] = {get(q2_34019, NM(165), SITE(42402))}; call(cap3_33846->v, undefined, t68186, uint32_t(1)); }), TX(2677), (truthy(get(e_34026, NM(518), SITE(42404))) ? TX(2678) : ({ const Value t68187[] = {get(e_34026, NM(1806), SITE(42403))}; call(cond2_33837->v, undefined, t68187, uint32_t(1)); })), TX(2621)}), off3_34021})}; call(ch2_33835->v, undefined, t68173, uint32_t(3)); });
}
// keepOld 139068
Value f4314(Value c2_34099, Box* bodily_33876, Box* OWNED2_33875, Box* FAULTS2_33818) { 
(void)({ const Value t68337 = made(SHAPE(647), {made(SHAPE(648), {get(get(c2_34099, NM(645), SITE(42598)), NM(1803), SITE(42599))}), get(c2_34099, NM(1802), SITE(42600)), ({ const Value t68335 = get(c2_34099, NM(1801), SITE(42601)); ({ const Value t68336[] = {Value(function(w4315, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2))}; invoke(t68335, NM(4), SITE(42602), t68336, uint32_t(1)); }); })}); set(c2_34099, NM(502), t68337, SITE(42603)); t68337; });
for (Walk t68338(OWNED2_33875->v); t68338.next();) { Value f3_34101 = t68338.now();
if (({ Value t68339 = element(c2_34099, f3_34101); !equal(t68339, ({ 0.0; undefined; })); })) {
(void)({ Value t68342 = get(c2_34099, NM(502), SITE(42605)); ({ const Value t68341 = ({ const Value t68340[] = {element(c2_34099, f3_34101)}; call(global(NM(1865), SITE(42604)), undefined, t68340, uint32_t(1)); }); put(t68342, f3_34101, t68341); t68341; }); });
}
}
return undefined;
}
// needs 139867
Value f4385(Value s2_34298, Value car3_34299, Value et_34300, Value trap_34301, Value mine4_34302) { Globals& G = *now_; if (missing(mine4_34302)) mine4_34302 = Value(true); 
Value c2_34303 = ({ Value t69011 = G.CARS3_4135; element(t69011, get(car3_34299, NM(302), SITE(43161))); }); bool bike_34304 = equal(get(c2_34303, NM(9), SITE(43162)), TX(1239)); Value y_34305 = get(c2_34303, NM(510), SITE(43163)); Value out7_34306 = Value(array());
if (bike_34304) {
(void)f4386(TX(2799), s2_34298, out7_34306);
}
if (less(et_34300, Value(14.0), 0)) {
(void)f4386(TX(2510), s2_34298, out7_34306);
}
if ((less(et_34300, Value(10.0), 0) || less(trap_34301, Value(217.0), 1))) {
(void)f4386(TX(2800), s2_34298, out7_34306);
}
if (((bike_34304 || equal(get(c2_34303, NM(9), SITE(43164)), TX(1172))) || equal(get(c2_34303, NM(9), SITE(43165)), TX(1298)))) {
return out7_34306;
}
bool spared_34309 = (((less(y_34305, Value(2014.0), 3) && less(et_34300, Value(9.0), 3)) && less(trap_34301, Value(240.0), 2)) || ((less(y_34305, Value(2008.0), 3) && less(et_34300, Value(10.0), 3)) && less(trap_34301, Value(217.0), 2)));
if ((equal(get(get(car3_34299, NM(1824), SITE(43166)), NM(9), SITE(43167)), TX(2801)) && less(et_34300, Value(14.0), 0))) {
(void)f4387(TX(2802), mine4_34302, car3_34299, out7_34306);
}
if (!spared_34309) {
{
if (less(et_34300, Value(12.0), 0)) {
(void)f4387(TX(2803), mine4_34302, car3_34299, out7_34306);
}
if ((less(et_34300, Value(10.0), 0) || less(trap_34301, Value(217.0), 1))) {
(void)f4387(TX(2804), mine4_34302, car3_34299, out7_34306);
} else {
if ((less(et_34300, Value(11.5), 0) && !truthy(get(get(car3_34299, NM(1915), SITE(43168)), NM(1917), SITE(43169))))) {
(void)f4387(TX(2805), mine4_34302, car3_34299, out7_34306);
}
}
}
}
if (less(trap_34301, Value(240.0), 1)) {
(void)f4387(TX(2806), mine4_34302, car3_34299, out7_34306);
}
return out7_34306;
}
Value w4385(const Call& c) { (void)c;  return Value(f4385(c[0], c[1], c[2], c[3], c[4])); }
// finish 140427
Value f4458(Value s2_34567, Value car3_34568, Value what_34569, Value chance_34570, Value who4_34571) { Globals& G = *now_; 
Value c2_34572 = ({ Value t69827 = G.CARS3_4135; element(t69827, get(car3_34568, NM(302), SITE(43865))); }); Value f3_34573 = element(G.FAULTS_4151, what_34569); Value bad_34574 = ({ const Value t69828[] = {s2_34567, chance_34570}; call(G.hit_4131, undefined, t69828, uint32_t(2)); }); double top2_34575 = (truthy(bad_34574) ? 80.0 : 97.0);
Value t_34576 = TX(26);
Value g_34577 = ({ const Value t69834 = ({ Value t69830; t69830 = ({ const Value t69833 = ({ const Value t69831 = get(car3_34568, NM(1801), SITE(43866)); ({ const Value t69832[] = {Value(function(w4459, "", 1, {what_34569}, 2))}; invoke(t69831, NM(469), SITE(43867), t69832, uint32_t(1)); }); }); if (t69833.none()) goto L69829; get(t69833, NM(362), SITE(43868)); }); L69829: t69830; }); !t69834.none() ? t69834 : Value(1.0); });
if (truthy(({ const Value t69835 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69836[] = {what_34569}; invoke(t69835, NM(401), SITE(43869), t69836, uint32_t(1)); }); }))) {
(void)({ const double t69837 = 0.0; set(car3_34568, NM(1034), Value(t69837), SITE(43870)); t69837; });
}

if (truthy(f3_34573)) {
{
(void)({ const Value t69840 = ({ const Value t69838 = get(car3_34568, NM(1801), SITE(43871)); ({ const Value t69839[] = {Value(function(w4462, "", 1, {what_34569}, 2))}; invoke(t69838, NM(4), SITE(43872), t69839, uint32_t(1)); }); }); set(car3_34568, NM(1801), t69840, SITE(43873)); t69840; });
if (equal(what_34569, TX(2568))) {
(void)({ const double t69841 = top2_34575; set(car3_34568, NM(1808), Value(t69841), SITE(43874)); t69841; });
}
if (equal(what_34569, TX(1233))) {
(void)({ const double t69842 = top2_34575; set(car3_34568, NM(1810), Value(t69842), SITE(43875)); t69842; });
}
if (equal(what_34569, TX(2796))) {
(void)({ const double t69844 = Jround(({ Value t69843 = get(car3_34568, NM(1780), SITE(43876)); Jmax(num(t69843), (44.0 + (18.0 * num(g_34577)))); })); set(car3_34568, NM(1780), Value(t69844), SITE(43877)); t69844; });
}
(void)(t_34576 = glue({get(f3_34573, NM(18), SITE(43878)), TX(2965)}));
}
}
if (equal(what_34569, TX(2964))) {
{
(void)f4460(TX(2571), car3_34568);
(void)({ const double t69846 = Jround(({ Value t69845 = get(car3_34568, NM(1780), SITE(43879)); Jmax(num(t69845), (truthy(bad_34574) ? 66.0 : 80.0)); })); set(car3_34568, NM(1780), Value(t69846), SITE(43880)); t69846; });
if (!equal(get(c2_34572, NM(9), SITE(43881)), TX(1172))) {
(void)({ const double t69847 = Jmax(0.0, Jmin(num(get(car3_34568, NM(1470), SITE(43882))), 550.0)); set(car3_34568, NM(1470), Value(t69847), SITE(43883)); t69847; });
}
(void)(t_34576 = (equal(get(c2_34572, NM(9), SITE(43884)), TX(1172)) ? TX(2966) : TX(2967)));
}
}
if (equal(what_34569, TX(2955))) {
{
(void)f4460(TX(2571), car3_34568);
(void)({ const double t69848 = (truthy(bad_34574) ? 88.0 : 100.0); set(car3_34568, NM(1780), Value(t69848), SITE(43885)); t69848; });
(void)({ const double t69849 = (equal(get(c2_34572, NM(9), SITE(43886)), TX(1172)) ? 9999.0 : 0.0); set(car3_34568, NM(1470), Value(t69849), SITE(43887)); t69849; });
(void)({ const Value t69850 = null; set(car3_34568, NM(688), t69850, SITE(43888)); t69850; });
(void)(t_34576 = (equal(get(c2_34572, NM(9), SITE(43889)), TX(1172)) ? TX(2968) : TX(2969)));
}
}
if (equal(what_34569, TX(2954))) {
{
(void)f4460(TX(2571), car3_34568);
(void)eraseName(car3_34568, NM(1866));
(void)({ const Value t69851 = null; set(car3_34568, NM(688), t69851, SITE(43890)); t69851; });
(void)({ const double t69853 = Jround(num(({ const Value t69852[] = {s2_34567, Value(42.0), Value(78.0)}; call(G.between5_4130, undefined, t69852, uint32_t(3)); }))); set(car3_34568, NM(1780), Value(t69853), SITE(43891)); t69853; });
(void)({ const double t69854 = 9999.0; set(car3_34568, NM(1470), Value(t69854), SITE(43892)); t69854; });
if (truthy(({ const Value t69855[] = {s2_34567, Value(0.3)}; call(G.hit_4131, undefined, t69855, uint32_t(2)); }))) {
(void)({ const Value t69856 = get(car3_34568, NM(1801), SITE(43893)); ({ const Value t69857[] = {made(SHAPE(622), {({ const Value t69858[] = {s2_34567, (truthy(({ const Value t69859 = get(get(G.FAULTS_4151, NM(1713), SITE(43894)), NM(418), SITE(43895)); ({ const Value t69860[] = {({ const Value t69861[] = {get(car3_34568, NM(302), SITE(43896))}; call(G.engineOf_156, undefined, t69861, uint32_t(1)); })}; invoke(t69859, NM(401), SITE(43897), t69860, uint32_t(1)); }); })) ? listed({TX(2970), TX(2796)}) : listed({TX(2971), TX(2972), TX(774), TX(2796)}))}; call(G.pick4_4129, undefined, t69858, uint32_t(2)); }), Value(false)})}; invoke(t69856, NM(5), SITE(43898), t69857, uint32_t(1)); }); });
}
if (truthy(({ const Value t69862[] = {car3_34568, TX(2796)}; call(G.has6_4196, undefined, t69862, uint32_t(2)); }))) {
(void)({ const double t69863 = Jmin(num(get(car3_34568, NM(1780), SITE(43899))), 40.0); set(car3_34568, NM(1780), Value(t69863), SITE(43900)); t69863; });
}
(void)(t_34576 = TX(2973));
}
}
if (equal(what_34569, TX(387))) {
{
(void)f4460(TX(387), car3_34568);
(void)({ const double t69864 = top2_34575; set(car3_34568, NM(1800), Value(t69864), SITE(43901)); t69864; });
(void)(t_34576 = TX(2974));
}
}
if (equal(what_34569, TX(2548))) {
{
(void)f4460(TX(2731), car3_34568);
(void)({ const double t69865 = top2_34575; set(car3_34568, NM(1808), Value(t69865), SITE(43902)); t69865; });
(void)(t_34576 = TX(2975));
}
}
if (equal(what_34569, TX(2546))) {
{
(void)f4460(TX(2572), car3_34568);
(void)({ const double t69866 = top2_34575; set(car3_34568, NM(1810), Value(t69866), SITE(43903)); t69866; });
(void)(t_34576 = TX(2976));
}
}
if (equal(what_34569, TX(1457))) {
{
(void)({ const double t69869 = ({ Value t69868 = get(car3_34568, NM(31), SITE(43904)); Jmax(num(t69868), (truthy(({ const bool t69867 = equal(who4_34571, TX(2705)); t69867 ? Value(t69867) : bad_34574; })) ? 78.0 : 92.0)); }); set(car3_34568, NM(31), Value(t69869), SITE(43905)); t69869; });
(void)({ const Value t69872 = ({ const Value t69870 = get(car3_34568, NM(1801), SITE(43906)); ({ const Value t69871[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t69870, NM(4), SITE(43907), t69871, uint32_t(1)); }); }); set(car3_34568, NM(1801), t69872, SITE(43908)); t69872; });
(void)(t_34576 = TX(2977));
}
}
if (truthy(({ const Value t69873 = listed({TX(2964), TX(2955), TX(2954)}); ({ const Value t69874[] = {what_34569}; invoke(t69873, NM(401), SITE(43909), t69874, uint32_t(1)); }); }))) {
(void)({ const double t69875 = (equal(who4_34571, TX(2707)) ? 0.8 : ((equal(who4_34571, TX(2701)) && less(get(s2_34567, NM(1862), SITE(43910)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_34568, NM(1809), Value(t69875), SITE(43911)); t69875; });
}
if (truthy(bad_34574)) {
(void)({ const Value t69876 = get(car3_34568, NM(1801), SITE(43912)); ({ const Value t69877[] = {made(SHAPE(622), {TX(2978), Value(false)})}; invoke(t69876, NM(5), SITE(43913), t69877, uint32_t(1)); }); });
}
(void)({ const Value t69878[] = {s2_34567, who4_34571, get(car3_34568, NM(302), SITE(43914)), ({ const Value t69882 = ({ Value t69880; t69880 = ({ const Value t69881 = element(G.JOBS_4275, what_34569); if (t69881.none()) goto L69879; get(t69881, NM(18), SITE(43915)); }); L69879: t69880; }); truthy(t69882) ? t69882 : get(f3_34573, NM(18), SITE(43916)); }), ({ const Value t69883 = element(G.BENCH2_4277, what_34569); truthy(t69883) ? t69883 : listed({TX(2979)}); }), Value((5.0 + (3.0 * num(({ const Value t69884 = listed({TX(2955), TX(2954), TX(387), TX(1457)}); ({ const Value t69885[] = {what_34569}; invoke(t69884, NM(401), SITE(43917), t69885, uint32_t(1)); }); }))))), bad_34574}; call(G.show2_4278, undefined, t69878, uint32_t(7)); });
return t_34576;
}
// eventsNow 141331
Value f4468(Value s2_34601) { Globals& G = *now_; 
Value out7_34602 = Value(array());
if ((!truthy(get(s2_34601, NM(1888), SITE(43976))) && !truthy(get(s2_34601, NM(1889), SITE(43977))))) {
{
(void)({ const Value t69950 = out7_34602; ({ const Value t69951[] = {TX(3024), TX(3025)}; invoke(t69950, NM(5), SITE(43978), t69951, uint32_t(2)); }); });
(void)({ const Value t69952 = get(s2_34601, NM(1825), SITE(43979)); ({ const Value t69953[] = {Value(function(w4469, "", 2, {out7_34602}, 2))}; invoke(t69952, NM(12), SITE(43980), t69953, uint32_t(1)); }); });
}
}
if (truthy(get(s2_34601, NM(1889), SITE(43981)))) {
return out7_34602;
}
if ((equal(get(s2_34601, NM(1789), SITE(43982)), Value(1.0)) && equal(get(s2_34601, NM(510), SITE(43983)), Value(1.0)))) {
(void)({ const Value t69954 = out7_34602; ({ const Value t69955[] = {TX(2997)}; invoke(t69954, NM(5), SITE(43984), t69955, uint32_t(1)); }); });
}
for (Walk t69956(({ const Value t69957[] = {get(s2_34601, NM(1789), SITE(43985))}; call(G.SATURDAY_4170, undefined, t69957, uint32_t(1)); })); t69956.next();) { Value k_34605 = t69956.now();
{
if (equal(k_34605, TX(543))) {
(void)({ const Value t69958 = out7_34602; ({ Arr* t69959 = array(1); spread(t69959, ({ const Value t69962 = ({ const Value t69960 = global(NM(2), SITE(43986)); ({ const Value t69961[] = {G.CLASSES_4161}; invoke(t69960, NM(557), SITE(43987), t69961, uint32_t(1)); }); }); ({ const Value t69963[] = {Value(function(w4470, "", 1, {}, 2))}; invoke(t69962, NM(41), SITE(43988), t69963, uint32_t(1)); }); })); const Value t69959r = invoke(t69958, NM(5), SITE(43989), t69959->a, uint32_t(t69959->n)); keep(t69959); t69959r; }); });
}
if (equal(k_34605, TX(2925))) {
(void)({ const Value t69964 = out7_34602; ({ Arr* t69965 = array(1); spread(t69965, ({ const Value t69970 = ({ const Value t69968 = ({ const Value t69966 = global(NM(2), SITE(43990)); ({ const Value t69967[] = {G.GROUPS2_4163}; invoke(t69966, NM(557), SITE(43991), t69967, uint32_t(1)); }); }); ({ const Value t69969[] = {Value(function(w4471, "", 1, {s2_34601}, 2))}; invoke(t69968, NM(4), SITE(43992), t69969, uint32_t(1)); }); }); ({ const Value t69971[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t69970, NM(41), SITE(43993), t69971, uint32_t(1)); }); })); const Value t69965r = invoke(t69964, NM(5), SITE(43994), t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }); });
}
if (equal(k_34605, TX(2796))) {
(void)({ const Value t69972 = out7_34602; ({ const Value t69973[] = {TX(2796)}; invoke(t69972, NM(5), SITE(43995), t69973, uint32_t(1)); }); });
}
if (equal(k_34605, TX(3002))) {
(void)({ const Value t69974 = out7_34602; ({ const Value t69975[] = {TX(3002)}; invoke(t69974, NM(5), SITE(43996), t69975, uint32_t(1)); }); });
}
if (truthy(({ const bool t69976 = equal(k_34605, TX(207)); !t69976 ? Value(t69976) : get(s2_34601, NM(1428), SITE(43997)); }))) {
(void)({ const Value t69977 = out7_34602; ({ const Value t69978[] = {add(TX(3026), get(s2_34601, NM(1428), SITE(43998)))}; invoke(t69977, NM(5), SITE(43999), t69978, uint32_t(1)); }); });
}
if ((equal(k_34605, TX(3027)) && less(get(s2_34601, NM(18), SITE(44000)), Value(45.0), 3))) {
(void)({ const Value t69979 = out7_34602; ({ const Value t69980[] = {TX(3028)}; invoke(t69979, NM(5), SITE(44001), t69980, uint32_t(1)); }); });
}
if (equal(k_34605, TX(3009))) {
(void)({ const Value t69981 = out7_34602; ({ const Value t69982[] = {TX(3029), TX(3030)}; invoke(t69981, NM(5), SITE(44002), t69982, uint32_t(2)); }); });
}
if ((equal(k_34605, TX(2934)) && less(get(s2_34601, NM(18), SITE(44003)), Value(50.0), 3))) {
(void)({ const Value t69983 = out7_34602; ({ const Value t69984[] = {add(TX(3031), ({ const Value t69985[] = {s2_34601}; call(G.guestFor_4301, undefined, t69985, uint32_t(1)); }))}; invoke(t69983, NM(5), SITE(44004), t69984, uint32_t(1)); }); });
}
}
}
return out7_34602;
}
// function 141441
Value w4481(const Call& c) { (void)c;     Value x_34642 = c[0]; 
return get(x_34642, NM(304), SITE(44262));
}
// wreck 143052
Value w4614(const Call& c) { Globals& G = *now_; (void)c;     Value p_35115 = c[0]; Value x_35116 = c[1]; Value y_35117 = c[2]; Value k_35118 = c[3]; const Value t71980 = listOf(c[4]); Value i_35119 = element(t71980, 0.0); Value coat3_35120 = element(t71980, 1.0); Value u_35121 = element(t71980, 2.0); Value hollow_35122 = c[5]; 
Value A3_35123 = element(G.ART_1142, i_35119); Value n3_35124 = lengthOf(get(A3_35123, NM(683), SITE(45944)), SITE(45945)); Value off3_35125 = (less(u_35121, Value(0.25), 1) ? (less(u_35121, Value(0.5), 1) ? ({ const Value t71981 = get(A3_35123, NM(683), SITE(45946)); ({ const Value t71982[] = {Value(function(w4615, "", 2, {}, 2))}; invoke(t71981, NM(41), SITE(45947), t71982, uint32_t(1)); }); }) : listed({Value((num(n3_35124) - 1.0))})) : null);
(void)({ const Value t71983 = p_35115; ({ const Value t71984[] = {i_35119, x_35116, y_35117, k_35118, made(SHAPE(746), {coat3_35120, Value(1.0), off3_35125, hollow_35122})}; invoke(t71983, NM(907), SITE(45948), t71984, uint32_t(5)); }); });
if (truthy(off3_35125)) {
for (Walk t71985(off3_35125); t71985.next();) { Value q2_35128 = t71985.now();
(void)({ const Value t71986 = p_35115; ({ const Value t71987[] = {Value((num(add(x_35116, Value((num(get(element(get(A3_35123, NM(683), SITE(45949)), q2_35128), NM(0), SITE(45950))) * num(k_35118))))) - 0.02)), y_35117, Value(0.04), Value(((num(get(element(get(A3_35123, NM(683), SITE(45951)), q2_35128), NM(33), SITE(45952))) * num(k_35118)) * 0.8)), TX(3486), Value(0.0)}; invoke(t71986, NM(313), SITE(45953), t71987, uint32_t(6)); }); });
}
}
if (less(u_35121, Value(0.75), 1)) {
(void)({ const Value t71988 = p_35115; ({ const Value t71989[] = {add(x_35116, Value((0.1 * num(k_35118)))), add(y_35117, Value((0.3 * num(k_35118)))), Value((0.5 * num(k_35118))), Value((0.5 * num(k_35118))), TX(3487), Value(0.0)}; invoke(t71988, NM(313), SITE(45954), t71989, uint32_t(6)); }); });
}
return undefined;
}
// function 143242
Value w4658(const Call& c) { (void)c;     Value p3_35229 = c[0]; 
return ({ const Value t72214 = p3_35229; ({ const Value t72215[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3565), Value(0.014)}; invoke(t72214, NM(162), SITE(46088), t72215, uint32_t(7)); }); });
}
// function 143310
Value w4670(const Call& c) { (void)c;     Value p3_35272 = c[0]; 
(void)({ const Value t72322 = p3_35272; ({ const Value t72323[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3594)}; invoke(t72322, NM(702), SITE(46141), t72323, uint32_t(2)); }); });
(void)({ const Value t72324 = p3_35272; ({ const Value t72325[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(2464), Value(0.01)}; invoke(t72324, NM(162), SITE(46142), t72325, uint32_t(7)); }); });
return undefined;
}
// function 144091
Value w4703(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35431 = c.fn->held_()[0]; const double v_35430 = num(c.fn->held_()[1]);  Value p2_35437 = c[0]; 
(void)({ const Value t72641 = p2_35437; ({ const Value t72642[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t72641, NM(82), SITE(46395), t72642, uint32_t(3)); }); });
(void)({ const Value t72643[] = {p2_35437, Value(Jmax(0.14, (num(y_35431) - 0.035))), Value((0.4 + (0.4 * v_35430)))}; call(G.jack_3716, undefined, t72643, uint32_t(3)); });
(void)({ const Value t72644[] = {p2_35437, Value(Jmax(0.14, (num(y_35431) - 0.035)))}; call(G.wood3_4409, undefined, t72644, uint32_t(2)); });
return undefined;
}
// function 144157
Value w4724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35492 = c[0]; 
return ({ const Value t72741[] = {p2_35492, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3726, undefined, t72741, uint32_t(2)); });
}
// plan5 144221
Value f4734(Value i_35528, Value wide3_35529, Value G14_35530) { Globals& G = *now_; if (missing(wide3_35529)) wide3_35529 = Value(0.0); 
Value A3_35531 = element(G.ART_1142, i_35528); double c2_35532 = (num(({ Value t72792 = get(A3_35531, NM(171), SITE(46475)); add(t72792, get(A3_35531, NM(646), SITE(46476))); })) / 2.0); double h4_35533 = ({ double t72793 = G.HALF4_4425; Jmax(t72793, (num(lengthOf(A3_35531, SITE(46477))) / 2.0)); }); double l_35534 = ((c2_35532 - h4_35533) - 0.22); double r_35535 = ((c2_35532 + h4_35533) + 0.2); Value W6_35536 = Value(array());
(void)f4735(TX(3650), (l_35534 - 1.66), 0.0, TX(3488), undefined, W6_35536);
(void)f4735(TX(3651), (l_35534 - 1.6), 1.62, TX(1089), undefined, W6_35536);
(void)f4735(TX(3652), (c2_35532 - 2.16), 1.34, TX(1089), undefined, W6_35536);
(void)f4735(TX(3653), (c2_35532 - 0.88), 1.96, TX(1089), undefined, W6_35536);
(void)f4735(TX(3654), (c2_35532 - 0.22), 1.44, TX(1089), undefined, W6_35536);
(void)f4735(TX(3655), (c2_35532 - 0.16), 2.1, TX(3654), made(SHAPE(186), {listed({Value(1.06), Value(0.2)})}), W6_35536);
(void)f4735(TX(3656), (c2_35532 + 1.2), 1.5, TX(1089), undefined, W6_35536);
(void)f4735(TX(635), (c2_35532 + 1.36), 2.3, TX(1089), made(SHAPE(186), {listed({Value(0.4), Value(0.3)})}), W6_35536);
(void)f4735(TX(3657), (r_35535 + 0.06), 0.0, TX(3488), undefined, W6_35536);
(void)f4735(TX(3658), (r_35535 + 0.15), 0.74, TX(3657), undefined, W6_35536);
(void)f4735(TX(3659), (r_35535 + 0.64), 0.0, TX(3488), undefined, W6_35536);
(void)f4735(TX(3660), (r_35535 + 1.86), 0.0, TX(3488), undefined, W6_35536);
(void)f4735(TX(3661), (r_35535 + 0.7), 1.72, TX(1089), undefined, W6_35536);
if (less(wide3_35529, Value(0.8), 1)) {
(void)f4735(TX(3662), (l_35534 - 2.5), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.74), Value(0.8)})}), W6_35536);
}
if (less(wide3_35529, Value(1.7), 1)) {
(void)f4735(TX(3663), (r_35535 + 2.7), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.8), Value(0.9)})}), W6_35536);
}
Value R3_35538 = ({ const Value t72794[] = {({ const Value t72795 = G14_35530; truthy(t72795) ? t72795 : made(SHAPE(769), {Value(c2_35532), made(SHAPE(578), {Value(c2_35532), Value(0.0)}), made(SHAPE(578), {Value(c2_35532), Value(0.0)})}); })}; call(G.run8_4437, undefined, t72794, uint32_t(1)); });
return made(SHAPE(770), {W6_35536, ({ const Value t72796 = global(NM(2), SITE(46478)); ({ const Value t72797[] = {({ const Value t72798 = W6_35536; ({ const Value t72799[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t72798, NM(41), SITE(46479), t72799, uint32_t(1)); }); })}; invoke(t72796, NM(1062), SITE(46480), t72797, uint32_t(1)); }); }), Value(l_35534), Value(r_35535), Value(c2_35532), R3_35538, listed({Value(((c2_35532 - num(R3_35538)) - 0.13)), add(add(Value(c2_35532), R3_35538), Value(0.13))}), listed({Value((c2_35532 - 1.25)), Value((c2_35532 + 1.05))}), Value((r_35535 + 1.22)), Value((l_35534 - 0.58)), Value((l_35534 - 0.06)), ({ const bool t72801 = !!truthy(G14_35530); !t72801 ? Value(t72801) : ({ const Value t72800[] = {G14_35530}; call(G.fits_4435, undefined, t72800, uint32_t(1)); }); }), Value((r_35535 + 0.27)), Value(Jmin((c2_35532 - 0.5), 9.0))});
}
Value w4734(const Call& c) { (void)c;  return Value(f4734(c[0], c[1], c[2])); }
// function 144760
Value w4783(const Call& c) { Globals& G = *now_; (void)c;     Value p4_35689 = c[0]; 
return ({ const Value t73279[] = {p4_35689, Value(0.1), TX(3782)}; call(G.spanner_3736, undefined, t73279, uint32_t(3)); });
}
// ribbon 147848
Value f5097(Value c2_36655, Value d_36656) { Globals& G = *now_; 
const Value t75729 = c2_36655; needObject(t75729); Value P14_36657 = get(t75729, NM(99), SITE(48113)); Value G14_36658 = get(t75729, NM(540), SITE(48114)); Value v_36659 = ({ const Value t75730[] = {d_36656}; call(G.kin2_4560, undefined, t75730, uint32_t(1)); }); Value who4_36660 = (truthy(v_36659) ? TX(2615) : TX(2596)); Value m3_36661 = f4974(G14_36658); Value X_36662 = add(get(G14_36658, NM(646), SITE(48115)), Value(0.45)); double c1_36663 = 4.6; double c22_36664 = 8.2; double len_36665 = (truthy(v_36659) ? 16.0 : 14.6); Value z_36666 = ({ const Value t75731[] = {who4_36660, add(X_36662, Value(0.7))}; construct(G.Way2_4397, t75731, uint32_t(2)); }); Value y_36667 = ({ const Value t75732[] = {TX(2701), add(X_36662, Value(0.02))}; construct(G.Way2_4397, t75732, uint32_t(2)); });
(void)({ const Value t75745 = ({ const Value t75743 = ({ const Value t75741 = ({ const Value t75739 = ({ const Value t75737 = ({ const Value t75735 = ({ const Value t75733 = z_36666; ({ const Value t75734[] = {Value(1.0)}; invoke(t75733, NM(117), SITE(48116), t75734, uint32_t(1)); }); }); ({ const Value t75736[] = {TX(208), Value(2.4)}; invoke(t75735, NM(899), SITE(48117), t75736, uint32_t(2)); }); }); ({ const Value t75738[] = {Value((-1.0))}; invoke(t75737, NM(117), SITE(48118), t75738, uint32_t(1)); }); }); ({ const Value t75740[] = {TX(215), Value(2.4)}; invoke(t75739, NM(899), SITE(48119), t75740, uint32_t(2)); }); }); ({ const Value t75742[] = {TX(208), Value(3.4)}; invoke(t75741, NM(899), SITE(48120), t75742, uint32_t(2)); }); }); ({ const Value t75744[] = {TX(215), Value(40.0)}; invoke(t75743, NM(899), SITE(48121), t75744, uint32_t(2)); }); }); invoke(t75745, NM(85), SITE(48122), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = ({ const Value t75756 = ({ const Value t75754 = ({ const Value t75752 = ({ const Value t75750 = ({ const Value t75748 = ({ const Value t75746 = y_36667; ({ const Value t75747[] = {Value(1.0)}; invoke(t75746, NM(117), SITE(48123), t75747, uint32_t(1)); }); }); ({ const Value t75749[] = {TX(952), Value(2.4)}; invoke(t75748, NM(899), SITE(48124), t75749, uint32_t(2)); }); }); ({ const Value t75751[] = {Value((-1.0))}; invoke(t75750, NM(117), SITE(48125), t75751, uint32_t(1)); }); }); ({ const Value t75753[] = {TX(208), Value(3.0)}; invoke(t75752, NM(899), SITE(48126), t75753, uint32_t(2)); }); }); ({ const Value t75755[] = {TX(773), Value(5.0)}; invoke(t75754, NM(899), SITE(48127), t75755, uint32_t(2)); }); }); ({ const Value t75757[] = {TX(999), Value(40.0)}; invoke(t75756, NM(899), SITE(48128), t75757, uint32_t(2)); }); }); invoke(t75758, NM(85), SITE(48129), nullptr, uint32_t(0)); });
return made(SHAPE(804), {Value(len_36665), listed({Value(c1_36663), Value(c22_36664)}), (truthy(v_36659) ? listed({Value(9.2)}) : null), Value((len_36665 - 0.3)), Value(function(w5098, "view", 1, {Value(c1_36663), Value(c22_36664), v_36659, m3_36661, G14_36658, P14_36657}, 2)), (truthy(v_36659) ? listed({listed({Value(0.8), TX(2615), TX(4158)}), listed({Value(5.0), TX(2615), TX(4159)}), listed({Value(11.0), TX(2615), TX(4160)})}) : ({ Arr* t75759 = array(2); spread(t75759, (equal(get(d_36656, NM(88), SITE(48130)), TX(1298)) ? listed({listed({Value(0.8), TX(2596), TX(4161)})}) : Value(array()))); t75759->push(listed({Value(9.0), TX(2596), TX(4162)})); Value{t75759}; })), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value((truthy(v_36659) ? 8.7 : len_36665))})}), Value(function(w5099, "at", 1, {v_36659, z_36666, y_36667, d_36656, Value(c22_36664), G14_36658, m3_36661, X_36662}, 0))});
}
// actFor 148494
Value f5236(Value a2_37216) { 
const Value t76750 = listOf(a2_37216); Value n3_37217 = element(t76750, 0.0); Value x_37218 = element(t76750, 2.0);
if (equal(n3_37217, TX(640))) {
return ({ const Value t76751 = element(made(SHAPE(903), {TX(3640), TX(1121), TX(1121), TX(2547), TX(2548), TX(2546), TX(472), TX(3640), TX(3640), TX(1121), TX(1121), TX(1121), TX(1121), TX(2547), TX(2547), TX(2548), TX(2546), TX(3640), TX(472)}), x_37218); truthy(t76751) ? t76751 : TX(3640); });
}
if (equal(n3_37217, TX(777))) {
return TX(3894);
}
if ((equal(n3_37217, TX(2863)) || equal(n3_37217, TX(2562)))) {
return TX(2863);
}
if (equal(n3_37217, TX(2520))) {
return (truthy(({ const Value t76752 = listed({TX(2805), TX(2804), TX(2802)}); ({ const Value t76753[] = {element(a2_37216, 1.0)}; invoke(t76752, NM(401), SITE(48725), t76753, uint32_t(1)); }); })) ? TX(4232) : TX(4227));
}
if (equal(n3_37217, TX(1979))) {
return (equal(x_37218, TX(4245)) ? TX(2863) : TX(4227));
}
if (equal(n3_37217, TX(4246))) {
return TX(2547);
}
if (equal(n3_37217, TX(4247))) {
return TX(2289);
}
if (equal(n3_37217, TX(1965))) {
return TX(1965);
}
if (equal(n3_37217, TX(4248))) {
return TX(2562);
}
return null;
}
// function 150941
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37417 = c.fn->held_()[0]; const Value t_37429 = c.fn->held_()[1]; const Value in__37427 = c.fn->held_()[2]; const Value d_37416 = c.fn->held_()[3];  Value p_37438 = c[0]; 
return ({ const Value t77151[] = {p_37438, Value(({ double t77153 = (num(get(P14_37417, NM(127), SITE(49029))) - 0.1); (t77153 + (0.3 * num(({ const Value t77152[] = {t_37429, add(in__37427, Value(3.0)), add(in__37427, Value(3.6))}; call(G.S24_4700, undefined, t77152, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t77155 = ({ Value t77154 = listed({listed({TX(4278), TX(4279)}), listed({TX(4280), TX(4281)}), listed({TX(4282), TX(4283)})}); element(t77154, get(d_37416, NM(320), SITE(49030))); }); truthy(t77155) ? t77155 : listed({TX(4282), TX(4283)}); }), Value((-0.12))}; call(G.card_4706, undefined, t77151, uint32_t(6)); });
}
// planOf2 153613
Value f5357(Value raced_37749, Value cups2_37750) { Globals& G = *now_; 
Value P14_37751 = made(SHAPE(942), {Value(array()), listed({listed({Value(0.0), TX(2701)})}), Value(array()), listed({listed({Value(2.4), TX(4341), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H5_37752 = get(P14_37751, NM(657), SITE(49450));
Box* t_37753 = box(Value(0.55));
(void)({ const Value t77683 = H5_37752; ({ const Value t77684[] = {({ Arr* t77685 = array(3); t77685->push(Value(0.1)); spread(t77685, G.OFF4_4866); t77685->push(TX(4342)); Value{t77685}; })}; invoke(t77683, NM(5), SITE(49451), t77684, uint32_t(1)); }); });
{ double n3_37754 = ({ double t77687 = G.WEEKS2_4868; (t77687 - G.LEFT3_4869); });
for (; ({ double t77688 = n3_37754; (t77688 < G.WEEKS2_4868); }); (n3_37754 = (n3_37754 + 1.0))) {
{
const Value t77690 = listOf(({ const Value t77689[] = {Value(n3_37754)}; call(G.cell2_4872, undefined, t77689, uint32_t(1)); })); Value x_37755 = element(t77690, 0.0); Value y_37756 = element(t77690, 1.0); Value W6_37757 = element(t77690, 2.0); Value h4_37758 = element(t77690, 3.0); double a2_37759 = (num(W6_37757) * 0.3); double b_37760 = (num(h4_37758) * 0.28);
(void)({ const Value t77691 = H5_37752; ({ const Value t77692[] = {listed({t_37753->v, Value((num(x_37755) - a2_37759)), add(y_37756, Value(b_37760)), TX(4342)}), listed({add(t_37753->v, Value(0.15)), add(x_37755, Value(a2_37759)), Value((num(y_37756) - b_37760)), TX(4342)}), listed({add(t_37753->v, Value(0.24)), add(x_37755, Value(a2_37759)), add(y_37756, Value(b_37760)), TX(4342)}), listed({add(t_37753->v, Value(0.39)), Value((num(x_37755) - a2_37759)), Value((num(y_37756) - b_37760)), TX(4342)})}; invoke(t77691, NM(5), SITE(49452), t77692, uint32_t(4)); }); });
(void)({ const Value t77693 = get(P14_37751, NM(583), SITE(49453)); ({ const Value t77694[] = {listed({t_37753->v, Value(n3_37754)})}; invoke(t77693, NM(5), SITE(49454), t77694, uint32_t(1)); }); });
(void)({ const Value t77695 = get(P14_37751, NM(1982), SITE(49455)); ({ const Value t77696[] = {listed({t_37753->v, TX(4234), Value(4.0), Value(0.75), Value(0.0), add(t_37753->v, Value(0.16))}), listed({add(t_37753->v, Value(0.24)), TX(4234), Value(3.0), Value(0.75), Value(0.0), add(t_37753->v, Value(0.4))})}; invoke(t77695, NM(5), SITE(49456), t77696, uint32_t(2)); }); });
(void)(t_37753->v = ({ Value t77697 = t_37753->v; add(t77697, Value(G.STEP12_4870)); }));
}
} }
(void)(t_37753->v = add(t_37753->v, Value(0.05)));
(void)({ const Value t77698 = H5_37752; ({ const Value t77699[] = {({ Arr* t77700 = array(3); t77700->push(t_37753->v); spread(t77700, G.OFF4_4866); t77700->push(Value(0.0)); Value{t77700}; })}; invoke(t77698, NM(5), SITE(49457), t77699, uint32_t(1)); }); });
if (truthy(raced_37749)) {
{
(void)({ const Value t77701 = H5_37752; ({ const Value t77702[] = {({ Arr* t77703 = array(3); t77703->push(add(t_37753->v, Value(0.05))); spread(t77703, G.OFF4_4866); t77703->push(TX(4343)); Value{t77703}; }), listed({add(t_37753->v, Value(0.7)), add(element(G.NAIL_4865, 0.0), Value(0.004)), add(element(G.NAIL_4865, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_37753->v, Value(1.0)), add(element(G.NAIL_4865, 0.0), Value(0.05)), add(element(G.NAIL_4865, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t77704 = array(3); t77704->push(add(t_37753->v, Value(1.4))); spread(t77704, G.OFF4_4866); t77704->push(Value(0.0)); Value{t77704}; })}; invoke(t77701, NM(5), SITE(49458), t77702, uint32_t(4)); }); });
(void)({ const Value t77705 = add(t_37753->v, Value(0.7)); set(P14_37751, NM(2155), t77705, SITE(49459)); t77705; });
(void)({ const Value t77706 = get(P14_37751, NM(1982), SITE(49460)); ({ const Value t77707[] = {listed({get(P14_37751, NM(2155), SITE(49461)), TX(704), Value(2.0), Value(0.9)}), listed({add(get(P14_37751, NM(2155), SITE(49462)), Value(0.05)), TX(4120), Value((-5.0)), Value(0.9)})}; invoke(t77706, NM(5), SITE(49463), t77707, uint32_t(2)); }); });
(void)(t_37753->v = add(t_37753->v, Value(1.4)));
}
}
if (truthy(cups2_37750)) {
{
(void)({ const Value t77708 = H5_37752; ({ const Value t77709[] = {({ Arr* t77710 = array(3); t77710->push(add(t_37753->v, Value(0.1))); spread(t77710, G.OFF4_4866); t77710->push(TX(638)); Value{t77710}; }), listed({add(t_37753->v, Value(1.1)), add(element(G.CUP_4867, 0.0), Value(0.04)), add(element(G.CUP_4867, 1.0), Value(0.012)), TX(638)}), listed({add(t_37753->v, Value(1.3)), add(element(G.CUP_4867, 0.0), Value(0.04)), element(G.CUP_4867, 1.0), Value(0.0)}), listed({add(t_37753->v, Value(1.55)), add(element(G.CUP_4867, 0.0), Value(0.1)), add(element(G.CUP_4867, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t77711 = array(3); t77711->push(add(t_37753->v, Value(2.1))); spread(t77711, G.OFF4_4866); t77711->push(Value(0.0)); Value{t77711}; })}; invoke(t77708, NM(5), SITE(49464), t77709, uint32_t(5)); }); });
(void)({ const Value t77712 = add(t_37753->v, Value(1.3)); set(P14_37751, NM(328), t77712, SITE(49465)); t77712; });
(void)({ const Value t77713 = get(P14_37751, NM(1982), SITE(49466)); ({ const Value t77714[] = {listed({get(P14_37751, NM(328), SITE(49467)), TX(4115), Value((-2.0)), Value(0.4)})}; invoke(t77713, NM(5), SITE(49468), t77714, uint32_t(1)); }); });
(void)(t_37753->v = add(t_37753->v, Value(2.1)));
(void)({ const Value t77715 = t_37753->v; set(P14_37751, NM(1219), t77715, SITE(49469)); t77715; });
(void)({ const Value t77716 = G.FIRE_4874; ({ const Value t77717[] = {Value(function(w5358, "", 2, {P14_37751, Value(reinterpret_cast<uint64_t>(t_37753), 0)}, 2))}; invoke(t77716, NM(12), SITE(49470), t77717, uint32_t(1)); }); });
(void)({ const Value t77718 = get(P14_37751, NM(1982), SITE(49471)); ({ const Value t77719[] = {listed({add(t_37753->v, Value(0.7)), TX(802), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t77718, NM(5), SITE(49472), t77719, uint32_t(1)); }); });
(void)(t_37753->v = add(t_37753->v, Value(5.6)));
}
} else {
{
(void)({ const Value t77720 = get(P14_37751, NM(1982), SITE(49473)); ({ const Value t77721[] = {listed({add(t_37753->v, Value(0.9)), TX(4090), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t77720, NM(5), SITE(49474), t77721, uint32_t(1)); }); });
(void)(t_37753->v = add(t_37753->v, Value(2.2)));
}
}
(void)({ const double t77722 = Jmax(num(t_37753->v), 8.4); set(P14_37751, NM(85), Value(t77722), SITE(49475)); t77722; });
return P14_37751;
}
// function 156555
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value r_37850 = c.fn->held_()[0]; const Value old2_37863 = c.fn->held_()[1];  const Value t78137 = listOf(c[0]); Value n3_37868 = element(t78137, 0.0); Value k_37869 = c[1]; 
Value s2_37870 = element(get(r_37850, NM(2200), SITE(49984)), k_37869); Value o_37871 = element(old2_37863, k_37869);
Value d_37872 = (truthy(({ const Value t78139 = s2_37870; !truthy(t78139) ? t78139 : o_37871; })) ? Value(({ Value t78138 = element(s2_37870, 0.0); (num(t78138) - num(element(o_37871, 0.0))); })) : null);
return glue({TX(4401), n3_37868, TX(4402), (truthy(s2_37870) ? ({ const Value t78140[] = {element(s2_37870, 0.0)}; call(G.f2_4987, undefined, t78140, uint32_t(1)); }) : TX(3155)), TX(4403), (truthy(s2_37870) ? ({ const Value t78141 = G.U_106; ({ const Value t78142[] = {element(s2_37870, 1.0), Value(1.0)}; invoke(t78141, NM(321), SITE(49985), t78142, uint32_t(2)); }); }) : TX(26)), TX(4404), (looseEqual(d_37872, null) ? TX(26) : ({ Value t78144 = (less(d_37872, Value(0.0), 1) ? TX(4405) : TX(4406)); add(t78144, ({ const Value t78143[] = {Value(std::fabs(num(d_37872)))}; call(G.f2_4987, undefined, t78143, uint32_t(1)); })); })), TX(4407)});
}
// set7 156622
Value f5393(Value v_37883, Value key7_37879, Value el2_37878) { Globals& G = *now_; 
(void)({ const Value t78184 = v_37883; put(G.S36_4958, key7_37879, t78184); t78184; });
(void)({ const Value t78185 = get(el2_37878, NM(43), SITE(50030)); ({ const Value t78186[] = {TX(4423), Value(less(v_37883, Value(0.0), 1))}; invoke(t78185, NM(44), SITE(50031), t78186, uint32_t(2)); }); });
(void)({ Value t78188 = get(get(el2_37878, NM(2216), SITE(50032)), NM(46), SITE(50033)); ({ const Value t78187 = add(Value((num(v_37883) * 100.0)), TX(4424)); set(t78188, NM(481), t78187, SITE(50034)); t78187; }); });
(void)({ const Value t78189 = el2_37878; ({ const Value t78190[] = {TX(4425), Value(Jround((num(v_37883) * 100.0)))}; invoke(t78189, NM(2217), SITE(50035), t78190, uint32_t(2)); }); });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5393(const Call& c) { (void)c; const Value key7_37879 = c.fn->held_()[0]; const Value el2_37878 = c.fn->held_()[1]; return Value(f5393(c[0], key7_37879, el2_37878)); }
// function 157146
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value k_37905 = c[0]; 
return listed({k_37905, element(get(G.S36_4958, NM(2184), SITE(50146)), k_37905)});
}
// open 65
Value w5457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t79319 = c[0]; needObject(t79319); Value t79320 = get(t79319, NM(84), SITE(51318)); if (t79320.undef()) t79320 = Value(true); Value on13_38034 = t79320; Value state4_38035 = get(t79319, NM(633), SITE(51319)); Value chips_38036 = get(t79319, NM(2298), SITE(51320)); 
if (!truthy(on13_38034)) {
{ try {
(void)({ Value t79323; t79323 = ({ const Value t79324 = get(self, NM(1866), SITE(51321)); if (t79324.none()) goto L79322; ({ const Value t79325[] = {made(SHAPE(420), {Value(false)})}; invoke(t79324, NM(2299), SITE(51322), t79325, uint32_t(1)); }); }); L79322: t79323; });
}
 catch (Thrown& t79321) { (void)t79321; 
} }
}
(void)({ const Value t79326 = state4_38035; set(self, NM(633), t79326, SITE(51323)); t79326; });
(void)({ const Value t79327 = chips_38036; set(self, NM(2298), t79327, SITE(51324)); t79327; });
if (truthy(get(self, NM(1765), SITE(51325)))) {
return undefined;
}
(void)({ const bool t79328 = true; set(self, NM(1765), Value(t79328), SITE(51326)); t79328; });
(void)({ const Value t79330 = ({ const Value t79329 = on13_38034; !truthy(t79329) ? t79329 : Value(!!truthy(get(self, NM(1212), SITE(51327)))); }); set(self, NM(84), t79330, SITE(51328)); t79330; });

(void)f5458(TX(4615), Value(function(w5461, "", 1, {self}, 2)));
(void)f5458(TX(4563), Value(function(w5462, "", 1, {self}, 2)));
(void)({ const Value t79331[] = {TX(4615), Value(function(w5463, "", 1, {self}, 2))}; call(global(NM(2215), SITE(51329)), undefined, t79331, uint32_t(2)); });
(void)({ const Value t79332[] = {TX(4616), Value(function(w5464, "", 1, {self}, 2))}; call(global(NM(2215), SITE(51330)), undefined, t79332, uint32_t(2)); });
(void)({ const Value t79333 = global(NM(30), SITE(51331)); ({ const Value t79334[] = {TX(4617), Value(function(w5465, "", 0, {self}, 2)), Value(true)}; invoke(t79333, NM(2215), SITE(51332), t79334, uint32_t(3)); }); });
(void)({ const Value t79335 = global(NM(30), SITE(51333)); ({ const Value t79336[] = {TX(4618), Value(function(w5466, "", 0, {self}, 2))}; invoke(t79335, NM(2215), SITE(51334), t79336, uint32_t(2)); }); });
(void)({ const Value t79337[] = {TX(4619), Value(function(w5467, "", 0, {self}, 2))}; call(global(NM(2215), SITE(51335)), undefined, t79337, uint32_t(2)); });
Value gl_38038 = TX(26);
{ try {
Value g_38048 = ({ const Value t79341 = ({ const Value t79339 = global(NM(30), SITE(51336)); ({ const Value t79340[] = {TX(453)}; invoke(t79339, NM(721), SITE(51337), t79340, uint32_t(1)); }); }); ({ const Value t79342[] = {TX(4620)}; invoke(t79341, NM(722), SITE(51338), t79342, uint32_t(1)); }); }); Value e_38049 = ({ const Value t79343 = g_38048; ({ const Value t79344[] = {TX(4621)}; invoke(t79343, NM(2300), SITE(51339), t79344, uint32_t(1)); }); });
(void)(gl_38038 = ({ Value t79349 = add(Value(toStr(({ const Value t79345 = g_38048; ({ const Value t79346[] = {(truthy(e_38049) ? get(e_38049, NM(2301), SITE(51340)) : Value(7937.0))}; invoke(t79345, NM(2302), SITE(51341), t79346, uint32_t(1)); }); }))), TX(4622)); add(t79349, ({ const Value t79347 = g_38048; ({ const Value t79348[] = {Value(3379.0)}; invoke(t79347, NM(2302), SITE(51342), t79348, uint32_t(1)); }); })); }));
(void)({ Value t79351; t79351 = ({ const Value t79354 = ({ const Value t79352 = g_38048; ({ const Value t79353[] = {TX(4623)}; invoke(t79352, NM(2300), SITE(51343), t79353, uint32_t(1)); }); }); if (t79354.none()) goto L79350; invoke(t79354, NM(2303), SITE(51344), nullptr, uint32_t(0)); }); L79350: t79351; });
}
 catch (Thrown& t79338) { (void)t79338; 
(void)(gl_38038 = TX(341));
} }
(void)({ const Value t79355 = self; ({ const Value t79356[] = {TX(2570), made(SHAPE(970), {get(global(NM(2282), SITE(51345)), NM(2307), SITE(51346)), global(NM(34), SITE(51347)), global(NM(35), SITE(51348)), global(NM(1089), SITE(51349)), get(global(NM(2282), SITE(51350)), NM(2308), SITE(51351)), gl_38038, get(global(NM(2282), SITE(51352)), NM(2309), SITE(51353))})}; invoke(t79355, NM(1899), SITE(51354), t79356, uint32_t(2)); }); });
(void)({ const Value t79362 = ({ const Value t79360 = ({ const Value t79358 = ({ const Value t79357[] = {TX(4624)}; call(global(NM(1221), SITE(51355)), undefined, t79357, uint32_t(1)); }); ({ const Value t79359[] = {Value(function(w5468, "", 1, {}, 2))}; invoke(t79358, NM(1232), SITE(51356), t79359, uint32_t(1)); }); }); ({ const Value t79361[] = {Value(function(w5469, "", 1, {self}, 2))}; invoke(t79360, NM(1232), SITE(51357), t79361, uint32_t(1)); }); }); ({ const Value t79363[] = {Value(function(w5470, "", 0, {}, 2))}; invoke(t79362, NM(2310), SITE(51358), t79363, uint32_t(1)); }); });
return undefined;
}
// zero 673
Value w5541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t79948 = false; set(self, NM(84), Value(t79948), SITE(51840)); t79948; });
(void)({ const double t79959 = ({ const double t79958 = ({ const double t79957 = ({ const double t79956 = ({ const double t79955 = ({ const double t79954 = ({ const double t79953 = ({ const double t79952 = ({ const double t79951 = ({ const double t79950 = ({ const double t79949 = 0.0; set(self, NM(2359), Value(t79949), SITE(51841)); t79949; }); set(self, NM(321), Value(t79950), SITE(51842)); t79950; }); set(self, NM(644), Value(t79951), SITE(51843)); t79951; }); set(self, NM(5), Value(t79952), SITE(51844)); t79952; }); set(self, NM(574), Value(t79953), SITE(51845)); t79953; }); set(self, NM(1104), Value(t79954), SITE(51846)); t79954; }); set(self, NM(334), Value(t79955), SITE(51847)); t79955; }); set(self, NM(364), Value(t79956), SITE(51848)); t79956; }); set(self, NM(363), Value(t79957), SITE(51849)); t79957; }); set(self, NM(107), Value(t79958), SITE(51850)); t79958; }); set(self, NM(702), Value(t79959), SITE(51851)); t79959; });
(void)({ const double t79960 = 1.0; set(self, NM(449), Value(t79960), SITE(51852)); t79960; });
(void)({ const Value t79962 = ({ const Value t79961 = get(self, NM(2360), SITE(51853)); truthy(t79961) ? t79961 : Value(0.0); }); set(self, NM(2360), t79962, SITE(51854)); t79962; });
(void)({ const double t79963 = 9.0; set(self, NM(1151), Value(t79963), SITE(51855)); t79963; });
(void)({ const Value t79964 = null; set(self, NM(2241), t79964, SITE(51856)); t79964; });
(void)({ const double t79965 = 0.0; set(get(self, NM(330), SITE(51857)), NM(7), Value(t79965), SITE(51858)); t79965; });
return undefined;
}
// dec 1151
Value w5573(const Call& c) { (void)c; Value self = c.self;    Value kind3_38635 = c[0]; Value t80670 = c[1]; if (t80670.undef()) t80670 = Value(0.0); Value d_38636 = t80670; 
return Value(Jmax(0.0, num(add(d_38636, ({ const Value t80671 = element(element(get(self, NM(659), SITE(52464)), kind3_38635), 3.0); truthy(t80671) ? t80671 : Value(0.0); })))));
}
// function 1576
Value w5615(const Call& c) { (void)c;     const Value t81139 = listOf(c[0]); Value n3_38767 = element(t81139, 0.0); Value l_38768 = element(t81139, 1.0); 
return ({ Arr* t81140 = array(2); t81140->push(made(SHAPE(869), {n3_38767})); spread(t81140, ({ const Value t81141 = l_38768; ({ const Value t81142[] = {Value(function(w5616, "", 1, {}, 2))}; invoke(t81141, NM(41), SITE(52930), t81142, uint32_t(1)); }); })); Value{t81140}; });
}
// function 1930
Value w5671(const Call& c) { (void)c;     Value d_39021 = c[0]; 
return get(d_39021, NM(29), SITE(53355));
}
// function 1990
Value w5683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39027 = num(c.fn->held_()[0]); const Value w_39024 = c.fn->held_()[1]; const Value X_39028 = c.fn->held_()[2]; const Value t_39022 = c.fn->held_()[3]; const Value x_39023 = c.fn->held_()[4];  Value v_39068 = c[0]; Value k_39069 = c[1]; 
double y02_39070 = (H5_39027 * num(add(k_39069, Value(1.0)))); double py2_39071 = (y02_39070 - (num(({ const Value t81721[] = {Value((num(v_39068) / num(element(get(self, NM(38), SITE(53428)), k_39069))))}; call(G.clamp2_116, undefined, t81721, uint32_t(1)); })) * (H5_39027 - 20.0))); double px3_39072 = Jmin(num(w_39024), num(({ const Value t81722[] = {get(t_39022, NM(28), SITE(53429))}; call(X_39028, undefined, t81722, uint32_t(1)); })));
(void)({ const Value t81723 = TX(178); set(x_39023, NM(146), t81723, SITE(53430)); t81723; });
(void)({ const double t81724 = 1.0; set(x_39023, NM(147), Value(t81724), SITE(53431)); t81724; });
(void)({ const Value t81725 = x_39023; invoke(t81725, NM(148), SITE(53432), nullptr, uint32_t(0)); });
(void)({ const Value t81726 = x_39023; ({ const Value t81727[] = {Value(px3_39072), Value(y02_39070)}; invoke(t81726, NM(149), SITE(53433), t81727, uint32_t(2)); }); });
(void)({ const Value t81728 = x_39023; ({ const Value t81729[] = {Value(px3_39072), Value(py2_39071)}; invoke(t81728, NM(62), SITE(53434), t81729, uint32_t(2)); }); });
(void)({ const Value t81730 = x_39023; invoke(t81730, NM(150), SITE(53435), nullptr, uint32_t(0)); });
(void)({ const Value t81731 = get(G.C_112, NM(60), SITE(53436)); set(x_39023, NM(49), t81731, SITE(53437)); t81731; });
(void)({ const Value t81732 = x_39023; invoke(t81732, NM(148), SITE(53438), nullptr, uint32_t(0)); });
(void)({ const Value t81733 = x_39023; ({ const Value t81734[] = {Value(px3_39072), Value(py2_39071), Value(3.5), Value(0.0), Value(G.TAU2_115)}; invoke(t81733, NM(162), SITE(53439), t81734, uint32_t(5)); }); });
(void)({ const Value t81735 = x_39023; invoke(t81735, NM(74), SITE(53440), nullptr, uint32_t(0)); });
return undefined;
}
// part 2449
Value f5728(double m3_39342, Value n3_39343, double hot3_39344, Value clk2_39101, Value p_39334, Value W6_39337, Value dim6_39338) { 
{ double k_39346 = 0.0;
for (; (k_39346 <= 4.0); (k_39346 = (k_39346 + 1.0))) {
{
Value w2_39347 = ({ const Value t82410[] = {Value(((m3_39342 - 34.0) + (k_39346 * 17.0)))}; call(clk2_39101, undefined, t82410, uint32_t(1)); }); double c2_39348 = std::cos(num(w2_39347)); double s2_39349 = std::sin(num(w2_39347));
(void)({ const Value t82411 = p_39334; ({ const Value t82412[] = {((k_39346 == hot3_39344) ? TX(4964) : W6_39337), Value((truthy(Jmod(k_39346, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_39348 * 37.0))), Value(((-38.0) + (s2_39349 * 37.0))), Value(((-108.0) + (c2_39348 * 31.5))), Value(((-38.0) + (s2_39349 * 31.5)))}; invoke(t82411, NM(92), SITE(53849), t82412, uint32_t(6)); }); });
}
} }
Value w_39345 = ({ const Value t82413[] = {Value(m3_39342)}; call(clk2_39101, undefined, t82413, uint32_t(1)); });
(void)({ const Value t82414 = p_39334; ({ const Value t82415[] = {n3_39343, Value(((-108.0) + (std::cos(num(w_39345)) * 17.0))), Value(((-38.0) + (std::sin(num(w_39345)) * 17.0))), Value(6.6), dim6_39338, made(SHAPE(1032), {Value(5.2), Value(20.0)})}; invoke(t82414, NM(696), SITE(53850), t82415, uint32_t(6)); }); });
return undefined;
}
// back 2610
Value w5737(const Call& c) { (void)c;   const Value LEAN4_39116 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39416 = c[0]; Value S37_39417 = c[1]; Value D9_39418 = c[2]; 
Value K_39419 = TX(5014); Value B8_39420 = TX(5015);
(void)({ const Value t82624 = p_39416; ({ const Value t82625[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4961), TX(4958), Value(1.4)}; invoke(t82624, NM(402), SITE(53966), t82625, uint32_t(5)); }); });
(void)({ const Value t82626 = p_39416; ({ const Value t82627[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5016), TX(4804)}; invoke(t82626, NM(259), SITE(53967), t82627, uint32_t(7)); }); });

(void)f5738((-89.0), (-4.0), 58.0, 0.9, p_39416);
(void)f5738(28.0, (-2.0), 58.0, (-0.8), p_39416);
(void)({ const Value t82628 = p_39416; ({ const Value t82629[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t82630 = p_39416; ({ const Value t82631[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5017), TX(5018)}; invoke(t82630, NM(1040), SITE(53968), t82631, uint32_t(6)); }); }), TX(5019), Value(0.8)}; invoke(t82628, NM(259), SITE(53969), t82629, uint32_t(8)); }); });
(void)({ const Value t82632 = p_39416; ({ const Value t82633[] = {S37_39417, get(S37_39417, NM(278), SITE(53970)), get(S37_39417, NM(412), SITE(53971)), Value(51.6), Value(5.0), TX(5020)}; invoke(t82632, NM(878), SITE(53972), t82633, uint32_t(6)); }); });
(void)({ const Value t82634 = p_39416; ({ const Value t82635[] = {S37_39417, Value(54.0), made(SHAPE(1023), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_39419, K_39419, K_39419})})}; invoke(t82634, NM(2430), SITE(53973), t82635, uint32_t(3)); }); });
(void)({ const Value t82636 = p_39416; ({ const Value t82637[] = {S37_39417, Value(37.0), Value(12.5), B8_39420, made(SHAPE(1021), {LEAN4_39116, TX(5021)})}; invoke(t82636, NM(2431), SITE(53974), t82637, uint32_t(5)); }); });
(void)({ const Value t82638 = p_39416; ({ const Value t82639[] = {add(add(TX(4794), get(S37_39417, NM(2432), SITE(53975))), TX(4808)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3690), made(SHAPE(1024), {Value(38.0)})}; invoke(t82638, NM(696), SITE(53976), t82639, uint32_t(6)); }); });
(void)({ double t82640 = f5692(D9_39418); f5698(p_39416, 28.0, (-2.0), 58.0, t82640, made(SHAPE(1030), {K_39419, Value((-126.0)), Value(126.0)}), figured_39129, LEAN0_39120, U2_39112); });
(void)({ const Value t82641 = p_39416; ({ const Value t82642[] = {get(U2_39112, NM(304), SITE(53977)), Value(28.0), Value((-22.0)), Value(8.0), TX(3690)}; invoke(t82641, NM(696), SITE(53978), t82642, uint32_t(5)); }); });
for (Walk t82643(listed({listed({Value((-28.0)), TX(4752)}), listed({Value(25.0), TX(4751)})})); t82643.next();) { const Value t82644 = listOf(t82643.now()); Value y_39426 = element(t82644, 0.0); Value n3_39427 = element(t82644, 1.0);
{
{ double i_39428 = 0.0;
for (; (i_39428 <= 4.0); (i_39428 = (i_39428 + 1.0))) {
{
Value a2_39429 = ({ const Value t82646[] = {Value(((-52.0) + (i_39428 * 26.0)))}; call(clk2_39101, undefined, t82646, uint32_t(1)); }); double c2_39430 = std::cos(num(a2_39429)); double s2_39431 = std::sin(num(a2_39429));
(void)({ const Value t82647 = p_39416; ({ const Value t82648[] = {((less(y_39426, Value(0.0), 0) ? (i_39428 == 4.0) : (i_39428 == 0.0)) ? TX(5021) : K_39419), Value((truthy(Jmod(i_39428, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_39430 * 27.0))), add(add(y_39426, Value(11.0)), Value((s2_39431 * 27.0))), Value((120.0 + (c2_39430 * 21.0))), add(add(y_39426, Value(11.0)), Value((s2_39431 * 21.0)))}; invoke(t82647, NM(92), SITE(53979), t82648, uint32_t(6)); }); });
}
} }
(void)({ const Value t82649 = p_39416; ({ const Value t82650[] = {n3_39427, Value(120.0), add(y_39426, Value(19.5)), Value(7.0), TX(3690), made(SHAPE(1032), {Value(5.4), Value(34.0)})}; invoke(t82649, NM(696), SITE(53980), t82650, uint32_t(6)); }); });
}
}
{ double i_39432 = 0.0;
for (; (i_39432 < 7.0); (i_39432 = (i_39432 + 1.0))) {
(void)({ const Value t82652 = p_39416; ({ const Value t82653[] = {Value(((-146.0) + (i_39432 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(2477), TX(5022), Value(0.8)}; invoke(t82652, NM(259), SITE(53981), t82653, uint32_t(8)); }); });
} }
(void)({ const Value t82654 = p_39416; ({ const Value t82655[] = {TX(5023), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t82654, NM(92), SITE(53982), t82655, uint32_t(12)); }); });
(void)({ const Value t82656 = p_39416; ({ const Value t82657[] = {TX(5024), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t82656, NM(92), SITE(53983), t82657, uint32_t(8)); }); });
return undefined;
}
// max 3202
Value w5785(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3848
Value w5844(const Call& c) { (void)c;     Value r_40186 = c[0]; 
return Value((std::ceil(((num(r_40186) * 1.05) / 1000.0)) * 1000.0));
}
// live 4105
Value w5868(const Call& c) { (void)c;   const Value clamp50_39103 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value W0_39124 = c.fn->held_()[2]; const Value SOFT7_39118 = c.fn->held_()[3]; const Value clk2_39101 = c.fn->held_()[4]; const Value U2_39112 = c.fn->held_()[5];  Value p_40365 = c[0]; Value S37_40366 = c[1]; Value D9_40367 = c[2]; Value v_40368 = c[3]; 
Value t_40369 = get(v_40368, NM(89), SITE(55281)); Value f3_40370 = ({ const Value t84895[] = {({ const Value t84896[] = {t_40369, D9_40367}; call(fuel2_39107, undefined, t84896, uint32_t(2)); })}; call(clamp50_39103, undefined, t84895, uint32_t(1)); }); Value R3_40371 = TX(4935);
(void)({ const Value t84897 = p_40365; ({ const Value t84898[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_40370)))), Value(5.8), Value((68.0 * num(f3_40370))), TX(5376)}; invoke(t84897, NM(391), SITE(55282), t84898, uint32_t(5)); }); });
(void)({ const Value t84899 = p_40365; ({ const Value t84900[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_40370)))), Value(5.8), Value(1.6), TX(5377)}; invoke(t84899, NM(391), SITE(55283), t84900, uint32_t(5)); }); });
(void)({ const Value t84901 = p_40365; ({ const Value t84902[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5378), ({ const Value t84903 = get(v_40368, NM(84), SITE(55284)); !truthy(t84903) ? t84903 : Value(!truthy(get(t_40369, NM(2178), SITE(55285)))); }), TX(5369)}; invoke(t84901, NM(383), SITE(55286), t84902, uint32_t(6)); }); });
(void)f5691(p_40365, get(v_40368, NM(876), SITE(55287)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84904 = p_40365; ({ const Value t84905[] = {get(v_40368, NM(57), SITE(55288)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t84906 = v_40368; ({ const Value t84907[] = {W0_39124, TX(5379)}; invoke(t84906, NM(365), SITE(55289), t84907, uint32_t(2)); }); }), ({ Obj* t84908 = object(2); copyInto(t84908, SOFT7_39118); t84908->put(NM(2399), Value(18.0)); Value{t84908}; })}; invoke(t84904, NM(2429), SITE(55290), t84905, uint32_t(6)); }); });
for (Walk t84909(listed({listed({Value((-64.0)), ({ const Value t84911[] = {Value(((-132.0) + (264.0 * num(f5696(v_40368, f5693(D9_40367), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84911, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t84912 = p_40365; ({ const Value t84913[] = {S37_40366, get(v_40368, NM(28), SITE(55291))}; invoke(t84912, NM(1361), SITE(55292), t84913, uint32_t(2)); }); }), Value(46.0)})})); t84909.next();) { const Value t84910 = listOf(t84909.now()); Value x_40372 = element(t84910, 0.0); Value w_40373 = element(t84910, 1.0); Value L2_40374 = element(t84910, 2.0);
{
(void)({ const Value t84914 = p_40365; ({ const Value t84915[] = {x_40372, Value(8.0), w_40373, TX(4797), L2_40374, Value(4.4), R3_40371, Value(12.0)}; invoke(t84914, NM(657), SITE(55293), t84915, uint32_t(8)); }); });
(void)({ const Value t84916 = p_40365; ({ const Value t84917[] = {x_40372, Value(8.0), Value(7.4), TX(5037)}; invoke(t84916, NM(130), SITE(55294), t84917, uint32_t(4)); }); });
(void)({ const Value t84918 = p_40365; ({ const Value t84919[] = {x_40372, Value(8.0), Value(7.4), Value(1.0), TX(5379)}; invoke(t84918, NM(450), SITE(55295), t84919, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4638
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value place7_40379 = c[0]; 
return ({ const Value t84930 = ({ const Value t84928 = ({ const Value t84926 = global(NM(2), SITE(55298)); ({ const Value t84927[] = {G.KITS_158}; invoke(t84926, NM(557), SITE(55299), t84927, uint32_t(1)); }); }); ({ const Value t84929[] = {Value(function(w5873, "", 1, {place7_40379}, 2))}; invoke(t84928, NM(469), SITE(55300), t84929, uint32_t(1)); }); }); truthy(t84930) ? t84930 : TX(26); });
}
// hand 4977
Value w5911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40649 = c[0]; Value py2_40650 = c[1]; Value a2_40651 = c[2]; Value kind3_40652 = c[3]; Value L2_40653 = c[4]; Value w_40654 = c[5]; Value c2_40655 = c[6]; Value t85290 = c[7]; if (t85290.undef()) t85290 = Value(0.0); Value tail3_40656 = t85290; Value t85291 = c[8]; if (t85291.undef()) t85291 = Value(object()); Value o_40657 = t85291; 
Value x_40658 = get(self, NM(0), SITE(55543)); Value T4_40659 = tail3_40656; double h4_40660 = (num(w_40654) / 2.0);
(void)({ const Value t85292 = x_40658; invoke(t85292, NM(54), SITE(55544), nullptr, uint32_t(0)); });
(void)({ const Value t85293 = x_40658; ({ const Value t85294[] = {px3_40649, py2_40650}; invoke(t85293, NM(120), SITE(55545), t85294, uint32_t(2)); }); });
if ((!equal(kind3_40652, TX(4340)) && !truthy(get(o_40657, NM(106), SITE(55546))))) {
{
(void)({ const Value t85295 = x_40658; invoke(t85295, NM(54), SITE(55547), nullptr, uint32_t(0)); });
(void)({ const Value t85296 = x_40658; ({ const Value t85297[] = {Value(1.2), Value(2.2)}; invoke(t85296, NM(120), SITE(55548), t85297, uint32_t(2)); }); });
(void)({ const Value t85298 = x_40658; ({ const Value t85299[] = {a2_40651}; invoke(t85298, NM(124), SITE(55549), t85299, uint32_t(1)); }); });
(void)f5912(x_40658, kind3_40652, T4_40659, h4_40660, L2_40653, w_40654, o_40657);
(void)({ const Value t85300 = TX(3822); set(x_40658, NM(49), t85300, SITE(55550)); t85300; });
(void)({ const Value t85301 = x_40658; invoke(t85301, NM(74), SITE(55551), nullptr, uint32_t(0)); });
(void)({ const Value t85302 = x_40658; invoke(t85302, NM(61), SITE(55552), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85303 = x_40658; ({ const Value t85304[] = {a2_40651}; invoke(t85303, NM(124), SITE(55553), t85304, uint32_t(1)); }); });
if (truthy(get(o_40657, NM(78), SITE(55554)))) {
{
(void)({ const Value t85305 = x_40658; invoke(t85305, NM(54), SITE(55555), nullptr, uint32_t(0)); });
(void)({ const double t85306 = 0.22; set(x_40658, NM(72), Value(t85306), SITE(55556)); t85306; });
(void)({ const double t85307 = (num(w_40654) * 1.2); set(x_40658, NM(147), Value(t85307), SITE(55557)); t85307; });
(void)({ const Value t85308 = TX(51); set(x_40658, NM(125), t85308, SITE(55558)); t85308; });
(void)({ const Value t85309 = get(o_40657, NM(78), SITE(55559)); set(x_40658, NM(146), t85309, SITE(55560)); t85309; });
(void)f5912(x_40658, kind3_40652, T4_40659, h4_40660, L2_40653, w_40654, o_40657);
(void)({ const Value t85310 = x_40658; invoke(t85310, NM(150), SITE(55561), nullptr, uint32_t(0)); });
(void)({ const Value t85311 = x_40658; invoke(t85311, NM(61), SITE(55562), nullptr, uint32_t(0)); });
}
}
(void)f5912(x_40658, kind3_40652, T4_40659, h4_40660, L2_40653, w_40654, o_40657);
(void)({ const Value t85312 = c2_40655; set(x_40658, NM(49), t85312, SITE(55563)); t85312; });
(void)({ const Value t85313 = x_40658; invoke(t85313, NM(74), SITE(55564), nullptr, uint32_t(0)); });
(void)({ const Value t85314 = x_40658; invoke(t85314, NM(61), SITE(55565), nullptr, uint32_t(0)); });
return undefined;
}
// function 5304
Value w5945(const Call& c) { (void)c;   const double lit6_40828 = num(c.fn->held_()[0]); const Value S37_40825 = c.fn->held_()[1]; const Value v_40827 = c.fn->held_()[2];  Value i_40829 = c[0]; Value f3_40830 = c[1]; 
return (less(add(i_40829, Value(0.3)), Value(lit6_40828), 1) ? Value(0.0) : (less(f3_40830, get(S37_40825, NM(278), SITE(55894)), 3) ? TX(5461) : (truthy(get(v_40827, NM(1735), SITE(55893))) ? TX(5462) : (((num(i_40829) / 22.0) < 0.06) ? TX(5463) : TX(5464)))));
}
// clip2 6024
Value f5995(Value c2_41124, Value x_41120) { Globals& G = *now_; 
(void)({ const Value t86918 = c2_41124; set(x_41120, NM(146), t86918, SITE(56570)); t86918; });
(void)({ const double t86919 = 2.6; set(x_41120, NM(147), Value(t86919), SITE(56571)); t86919; });
(void)({ const Value t86920 = TX(51); set(x_41120, NM(125), t86920, SITE(56572)); t86920; });
(void)({ const Value t86921 = x_41120; invoke(t86921, NM(148), SITE(56573), nullptr, uint32_t(0)); });
(void)({ const Value t86922 = x_41120; ({ const Value t86923[] = {Value(22.0), Value(3.0)}; invoke(t86922, NM(149), SITE(56574), t86923, uint32_t(2)); }); });
(void)({ const Value t86924 = x_41120; ({ const Value t86925[] = {Value(56.0), Value(3.0)}; invoke(t86924, NM(62), SITE(56575), t86925, uint32_t(2)); }); });
(void)({ const Value t86926 = x_41120; ({ const Value t86927[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_162 / 2.0)), Value(((-G.PI_162) / 2.0)), Value(true)}; invoke(t86926, NM(162), SITE(56576), t86927, uint32_t(6)); }); });
(void)({ const Value t86928 = x_41120; ({ const Value t86929[] = {Value((-12.0)), Value((-4.2))}; invoke(t86928, NM(62), SITE(56577), t86929, uint32_t(2)); }); });
(void)({ const Value t86930 = x_41120; ({ const Value t86931[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_162) / 2.0)), Value((G.PI_162 / 2.0)), Value(true)}; invoke(t86930, NM(162), SITE(56578), t86931, uint32_t(6)); }); });
(void)({ const Value t86932 = x_41120; ({ const Value t86933[] = {Value(68.0), Value(6.2)}; invoke(t86932, NM(62), SITE(56579), t86933, uint32_t(2)); }); });
(void)({ const Value t86934 = x_41120; invoke(t86934, NM(150), SITE(56580), nullptr, uint32_t(0)); });
return undefined;
}
// write 7837
Value w6239(const Call& c) { Globals& G = *now_; (void)c;     Value t_41926 = c[0]; 
return made(SHAPE(1104), {listed({Value((0.3 + (0.02 * num(({ const Value t88998[] = {Value((num(t_41926) * 14.0))}; call(G.sin_238, undefined, t88998, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// gunup 7890
Value w6270(const Call& c) { Globals& G = *now_; (void)c;     Value t_41964 = c[0]; 
return made(SHAPE(1142), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t89065[] = {Value((num(t_41964) * 70.0))}; call(G.sin_238, undefined, t89065, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// age2 11550
Value f6458(Value k2_42860, Value used_42847) { 
return ({ const Value t91021 = used_42847; ({ const Value t91022[] = {k2_42860}; invoke(t91021, NM(1009), SITE(59234), t91022, uint32_t(1)); }); });
}
// people 11842
Value w6488(const Call& c) { (void)c;     Value K_42978 = c[0]; Value i_42979 = c[1]; Value z_42980 = c[2]; Value l_42981 = c[3]; 
if (less(get(get(K_42978, NM(97), SITE(59423)), NM(465), SITE(59424)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t91278(l_42981); t91278.next();) { const Value t91279 = listOf(t91278.now()); Value a2_42982 = element(t91279, 0.0); Value o_42983 = element(t91279, 1.0); Value t91280 = element(t91279, 2.0); if (t91280.undef()) t91280 = Value(0.0); Value e_42984 = t91280;
(void)({ const Value t91281 = K_42978; ({ const Value t91282[] = {add(get(i_42979, NM(283), SITE(59425)), a2_42982), z_42980, ({ Obj* t91283 = object(3); copyInto(t91283, ({ const Value t91284 = K_42978; ({ const Value t91285[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t91286 = get(i_42979, NM(296), SITE(59426)); add(t91286, Value((num(a2_42982) * 7.0))); }))) | i32(0.0))), e_42984))) & i32(4095.0)))}; invoke(t91284, NM(466), SITE(59427), t91285, uint32_t(1)); }); })); t91283->put(NM(121), Value((truthy(double(i32(num(a2_42982)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t91283, o_42983); Value{t91283}; })}; invoke(t91281, NM(312), SITE(59428), t91282, uint32_t(3)); }); });
}
return undefined;
}
// hex 12253
Value w6518(const Call& c) { (void)c;     Value s2_43217 = c[0]; 
return ({ const Value t91947 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t91948[] = {Value(function(w6519, "", 1, {s2_43217}, 2))}; invoke(t91947, NM(41), SITE(59839), t91948, uint32_t(1)); }); });
}
// function 14398
Value w6650(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_44203 = c.fn->held_()[0];  const Value t94913 = listOf(c[0]); Value a2_44209 = element(t94913, 0.0); Value h4_44210 = element(t94913, 1.0); Value k_44211 = element(t94913, 2.0); 
double w_44212 = 13.0; double b_44213 = (num(h4_44210) * 0.5); Value wall4_44214 = (equal(k_44211, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t94914 = P14_44203; ({ const Value t94915[] = {add(a2_44209, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_44214}; invoke(t94914, NM(259), SITE(61993), t94915, uint32_t(5)); }); });
(void)({ const Value t94916 = P14_44203; ({ const Value t94917[] = {listed({listed({add(a2_44209, Value(9.0)), Value(24.0)}), listed({add(a2_44209, Value(14.0)), Value(38.0)}), listed({add(a2_44209, Value(50.0)), Value(38.0)}), listed({add(a2_44209, Value(55.0)), Value(24.0)})}), ({ const Value t94918 = P14_44203; ({ const Value t94919[] = {G.COPPER2_477}; invoke(t94918, NM(375), SITE(61994), t94919, uint32_t(1)); }); })}; invoke(t94916, NM(129), SITE(61995), t94917, uint32_t(2)); }); });
(void)({ const Value t94920 = P14_44203; ({ const Value t94921[] = {a2_44209, Value(0.0), Value(w_44212), Value(b_44213), wall4_44214}; invoke(t94920, NM(259), SITE(61996), t94921, uint32_t(5)); }); });
(void)({ const Value t94922 = P14_44203; ({ const Value t94923[] = {listed({listed({a2_44209, Value(0.0)}), listed({a2_44209, Value(b_44213)}), listed({add(a2_44209, Value(w_44212)), Value(b_44213)}), listed({add(a2_44209, Value(w_44212)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_44211) * 0.05)))}; invoke(t94922, NM(378), SITE(61997), t94923, uint32_t(3)); }); });
if (equal(k_44211, Value(2.0))) {
{
(void)({ const Value t94924 = P14_44203; ({ const Value t94925[] = {listed({listed({Value((num(a2_44209) - 1.0)), Value(b_44213)}), listed({add(a2_44209, Value(2.0)), Value((b_44213 + 8.0))}), listed({add(a2_44209, Value(2.0)), Value((b_44213 + 16.0))}), listed({a2_44209, Value((b_44213 + 18.0))}), listed({add(a2_44209, Value(3.0)), Value((b_44213 + 27.0))}), listed({add(a2_44209, Value(5.2)), Value((b_44213 + 30.0))}), listed({add(a2_44209, Value((w_44212 / 2.0))), h4_44210}), listed({add(a2_44209, Value(7.8)), Value((b_44213 + 30.0))}), listed({add(a2_44209, Value(10.0)), Value((b_44213 + 27.0))}), listed({add(a2_44209, Value(13.0)), Value((b_44213 + 18.0))}), listed({add(a2_44209, Value(11.0)), Value((b_44213 + 16.0))}), listed({add(a2_44209, Value(11.0)), Value((b_44213 + 8.0))}), listed({add(a2_44209, Value(14.0)), Value(b_44213)})}), G.COPPER2_477}; invoke(t94924, NM(129), SITE(61998), t94925, uint32_t(2)); }); });
}
} else {
if (equal(k_44211, Value(3.0))) {
{
(void)({ const Value t94926 = P14_44203; ({ const Value t94927[] = {listed({listed({Value((num(a2_44209) - 1.0)), Value(b_44213)}), listed({Value((num(a2_44209) - 1.4)), Value((b_44213 + 5.0))}), listed({add(a2_44209, Value(2.0)), Value((b_44213 + 12.0))}), listed({add(a2_44209, Value(3.6)), Value((b_44213 + 13.0))}), listed({add(a2_44209, Value(3.6)), Value((b_44213 + 20.0))}), listed({add(a2_44209, Value(2.6)), Value((b_44213 + 24.0))}), listed({add(a2_44209, Value((w_44212 / 2.0))), h4_44210}), listed({add(a2_44209, Value(10.4)), Value((b_44213 + 24.0))}), listed({add(a2_44209, Value(9.4)), Value((b_44213 + 20.0))}), listed({add(a2_44209, Value(9.4)), Value((b_44213 + 13.0))}), listed({add(a2_44209, Value(11.0)), Value((b_44213 + 12.0))}), listed({add(a2_44209, Value(14.4)), Value((b_44213 + 5.0))}), listed({add(a2_44209, Value(14.0)), Value(b_44213)})}), G.COPPER2_477}; invoke(t94926, NM(129), SITE(61999), t94927, uint32_t(2)); }); });
}
} else {
(void)({ const Value t94928 = P14_44203; ({ const Value t94929[] = {listed({listed({Value((num(a2_44209) - 0.8)), Value(b_44213)}), listed({add(a2_44209, Value((w_44212 / 2.0))), h4_44210}), listed({add(add(a2_44209, Value(w_44212)), Value(0.8)), Value(b_44213)})}), (truthy(k_44211) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_477)}; invoke(t94928, NM(129), SITE(62000), t94929, uint32_t(2)); }); });
}
}
(void)({ const Value t94930 = P14_44203; ({ const Value t94931[] = {add(a2_44209, Value((w_44212 / 2.0))), Value((b_44213 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t94930, NM(130), SITE(62001), t94931, uint32_t(5)); }); });
return undefined;
}
// gate 20503
Value w7051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46251 = c[0]; Value v_46252 = c[1]; Value hit2_46253 = c[2]; Value t_46254 = c[3]; 
Value T4_46255 = get(self, NM(807), SITE(65695));
if (truthy(({ const bool t100290 = !truthy(hit2_46253); t100290 ? Value(t100290) : get(self, NM(1161), SITE(65696)); }))) {
return Value(true);
}
double half5_46256 = (num(({ Value t100291 = get(hit2_46253, NM(11), SITE(65697)); add(t100291, get(T4_46255, NM(11), SITE(65698))); })) / 2.0); Value need3_46257 = add(({ const Value t100292 = self; ({ const Value t100293[] = {Value(((num(get(hit2_46253, NM(283), SITE(65699))) - num(s2_46251)) - half5_46256)), Value(half5_46256), Value((num(v_46252) - num(get(hit2_46253, NM(321), SITE(65700)))))}; invoke(t100292, NM(171), SITE(65701), t100293, uint32_t(3)); }); }), Value(1.0));
for (Walk t100294(get(T4_46255, NM(330), SITE(65702))); t100294.next();) { Value o_46258 = t100294.now();
if (((less(get(o_46258, NM(121), SITE(65703)), Value(0.0), 0) && !truthy(get(o_46258, NM(636), SITE(65704)))) && less(get(o_46258, NM(321), SITE(65705)), Value(3.0), 1))) {
{
double d_46259 = (num(get(o_46258, NM(283), SITE(65706))) - num(s2_46251));
if (((d_46259 < 0.0) || less(Value(d_46259), add(Value(G.FAR_668), v_46252), 1))) {
continue;
}
double tm_46260 = ({ double t100296 = (d_46259 - (num(({ Value t100295 = get(o_46258, NM(11), SITE(65707)); add(t100295, get(T4_46255, NM(11), SITE(65708))); })) / 2.0)); (t100296 / num(add(v_46252, get(o_46258, NM(321), SITE(65709))))); });
if ((less(Value(tm_46260), need3_46257, 0) && (tm_46260 > (-0.2)))) {
{
if ((({ Value t100298 = get(T4_46255, NM(90), SITE(65710)); (num(t100298) - num(({ const Value t100297 = get(self, NM(1424), SITE(65711)); truthy(t100297) ? t100297 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t100299 = get(self, NM(2147), SITE(65712)); const Value t100301 = get(t100299, NM(831), SITE(65713)); const double t100302 = (num(t100301) + 1.0); set(t100299, NM(831), Value(t100302), SITE(65714)); t100302; });
}
(void)({ const Value t100303 = get(T4_46255, NM(90), SITE(65715)); set(self, NM(1424), t100303, SITE(65716)); t100303; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// edge 21046
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46543 = c[0]; Value side7_46544 = c[1]; 
Value T4_46545 = get(self, NM(807), SITE(66431)); Value h4_46546 = ({ const Value t100969[] = {o_46543}; call(G.halfOf_678, undefined, t100969, uint32_t(1)); });
double free4_46547 = 9.0;
{ double k_46549 = 0.0;
for (; (k_46549 < 5.0); (k_46549 = (k_46549 + 1.0))) {
(void)(free4_46547 = ({ double t100976 = free4_46547; Jmin(t100976, num((truthy(get(T4_46545, NM(413), SITE(66437))) ? ({ const Value t100971 = get(T4_46545, NM(413), SITE(66432)); ({ const Value t100972[] = {({ Value t100975 = get(o_46543, NM(283), SITE(66433)); add(t100975, Value((({ double t100974 = ({ double t100973 = k_46549; (t100973 * num(get(o_46543, NM(321), SITE(66434)))); }); (t100974 * num(get(o_46543, NM(121), SITE(66435)))); }) * 0.7))); }), side7_46544}; invoke(t100971, NM(1117), SITE(66436), t100972, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_46548 = ({ const Value t100977 = get(T4_46545, NM(32), SITE(66438)); ({ const Value t100978[] = {get(o_46543, NM(283), SITE(66439))}; invoke(t100977, NM(305), SITE(66440), t100978, uint32_t(1)); }); });
return (less(side7_46544, Value(0.0), 1) ? add(Value(({ Value t100980 = ({ const Value t100979[] = {q2_46548}; call(G.nearOf_41, undefined, t100979, uint32_t(1)); }); (num(t100980) - free4_46547); })), h4_46546) : Value((num(({ Value t100982 = ({ const Value t100981[] = {q2_46548}; call(G.farOf_42, undefined, t100981, uint32_t(1)); }); add(t100982, Value(free4_46547)); })) - num(h4_46546))));
}
// dirt 21053
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46550 = c[0]; Value t_46551 = c[1]; Value me_46552 = c[2]; Value W6_46553 = c[3]; Value t100983 = c[4]; if (t100983.undef()) t100983 = ({ const Value t100984 = self; ({ const Value t100985[] = {o_46550, t_46551, me_46552, W6_46553}; invoke(t100984, NM(303), SITE(66441), t100985, uint32_t(4)); }); }); Value list4_46554 = t100983; 
Value E2_46555 = ({ const Value t100986 = self; ({ const Value t100987[] = {o_46550, W6_46553}; invoke(t100986, NM(1133), SITE(66442), t100987, uint32_t(2)); }); }); Value h4_46556 = ({ const Value t100988[] = {o_46550}; call(G.halfOf_678, undefined, t100988, uint32_t(1)); }); Value z0_46557 = ({ const Value t100989 = self; ({ const Value t100990[] = {o_46550}; invoke(t100989, NM(298), SITE(66443), t100990, uint32_t(1)); }); });
Value best2_46558 = null;
for (Walk t100991(listed({Value(1.0), Value((-1.0))})); t100991.next();) { Value side7_46559 = t100991.now();
{
if (truthy(({ const Value t100992 = get(E2_46555, NM(619), SITE(66444)); !truthy(t100992) ? t100992 : Value(!equal(side7_46559, get(o_46550, NM(121), SITE(66445)))); }))) {
continue;
}
Value end_46560 = ({ const Value t100993 = self; ({ const Value t100994[] = {o_46550, side7_46559}; invoke(t100993, NM(334), SITE(66446), t100994, uint32_t(2)); }); });
for (Walk t100995(listed({Value(0.5), Value(0.3), Value(G.TIGHT_680)})); t100995.next();) { Value air_46561 = t100995.now();
{
Value want_46562 = (less(side7_46559, Value(0.0), 1) ? Value(((num(get(me_46552, NM(80), SITE(66447))) - num(h4_46556)) - num(air_46561))) : add(add(get(me_46552, NM(343), SITE(66448)), h4_46556), air_46561)); double z_46563 = (less(side7_46559, Value(0.0), 1) ? Jmin(num(want_46562), num(add(get(E2_46555, NM(1032), SITE(66449)), h4_46556))) : Jmax(num(want_46562), (num(get(E2_46555, NM(717), SITE(66450))) - num(h4_46556))));
if ((less(side7_46559, Value(0.0), 1) ? less(Value(z_46563), end_46560, 0) : less(Value(z_46563), end_46560, 1))) {
continue;
}
Value slack_46564 = ({ const Value t100996 = self; ({ const Value t100997[] = {o_46550, z0_46557, Value(z_46563), h4_46556, list4_46554, Value(Jmin(num(air_46561), G.GAP_679))}; invoke(t100996, NM(357), SITE(66451), t100997, uint32_t(6)); }); });
if (equal(slack_46564, null)) {
continue;
}
Value u_46565 = ({ Value t101000 = ({ const Value t100998 = self; ({ const Value t100999[] = {o_46550, Value((z_46563 - num(z0_46557)))}; invoke(t100998, NM(2443), SITE(66452), t100999, uint32_t(2)); }); }); add(t101000, Value((!equal(side7_46559, get(o_46550, NM(121), SITE(66453))) ? 1.0 : 0.0))); });
if ((!truthy(best2_46558) || less(u_46565, get(best2_46558, NM(827), SITE(66454)), 0))) {
(void)(best2_46558 = made(SHAPE(1261), {Value(z_46563), slack_46564, u_46565, Value(true), Value(!equal(side7_46559, get(o_46550, NM(121), SITE(66455)))), get(self, NM(572), SITE(66456))}));
}
break;
}
}
}
}
return best2_46558;
}
// hits 21530
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46810 = c[0]; Value me_46811 = c[1]; Value t101671 = c[2]; if (t101671.undef()) t101671 = ({ const Value t101672 = get(get(self, NM(807), SITE(67126)), NM(32), SITE(67127)); ({ const Value t101673[] = {get(o_46810, NM(283), SITE(67128)), get(o_46810, NM(6), SITE(67129)), get(o_46810, NM(121), SITE(67130))}; invoke(t101672, NM(298), SITE(67131), t101673, uint32_t(3)); }); }); Value z_46812 = t101671; Value t101674 = c[3]; if (t101674.undef()) t101674 = Value(0.1); Value air_46813 = t101674; 
Value h4_46814 = add(({ const Value t101675[] = {o_46810}; call(G.halfOf_678, undefined, t101675, uint32_t(1)); }), air_46813);
return Value((({ Value t101676 = add(z_46812, h4_46814); less(t101676, get(me_46811, NM(80), SITE(67132)), 1); }) && ({ double t101677 = (num(z_46812) - num(h4_46814)); less(Value(t101677), get(me_46811, NM(343), SITE(67133)), 0); })));
}
// monkey 25597
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47462 = c[0]; Value x_47463 = c[1]; Value y_47464 = c[2]; Value m3_47465 = c[3]; Value o_47466 = c[4]; 
return f659(c2_47462, x_47463, y_47464, m3_47465, o_47466, get(G.KINDS3_781, NM(2607), SITE(69304)), 0.0);
}
// ridge 25665
Value w7249(const Call& c) { (void)c;     Value s2_47508 = c[0]; Value high4_47509 = c[1]; 
Value n3_47510 = ({ const Value t103694 = ({ const Value t103693 = ({ const Value t103691 = s2_47508; ({ const Value t103692[] = {regex(TX(6201), "g")}; invoke(t103691, NM(1023), SITE(69349), t103692, uint32_t(1)); }); }); truthy(t103693) ? t103693 : Value(array()); }); ({ const Value t103695[] = {global(NM(1021), SITE(69350))}; invoke(t103694, NM(41), SITE(69351), t103695, uint32_t(1)); }); });
double y_47511 = 0.0;
{ double i_47512 = 0.0;
for (; ({ double t103697 = (i_47512 + 1.0); less(Value(t103697), lengthOf(n3_47510, SITE(69352)), 0); }); (void)(i_47512 = (i_47512 + 2.0))) {
if ((({ Value t103698 = element(n3_47510, i_47512); less(t103698, Value(((-0.5) * num(high4_47509))), 1); }) && ({ Value t103699 = element(n3_47510, i_47512); less(t103699, Value((0.12 * num(high4_47509))), 0); }))) {
(void)(y_47511 = ({ double t103700 = y_47511; Jmax(t103700, num(element(n3_47510, (i_47512 + 1.0)))); }));
}
} }
return Value(y_47511);
}
// postOff 25958
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47534 = c[0]; Value side7_47535 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t103740[] = {q2_47534, side7_47535}; call(G.paved_819, undefined, t103740, uint32_t(2)); })))));
}
// tarmac 26216
Value w7302(const Call& c) { Globals& G = *now_; (void)c;     Value d_47741 = c[0]; 
return ({ const Value t104168[] = {d_47741, Value(({ double t104171 = G.SIDE2_840; (t104171 * (1.0 - (0.54 * num(({ const Value t104169[] = {({ const Value t104170[] = {d_47741}; call(G.abs4_831, undefined, t104170, uint32_t(1)); }), add(get(G.STOP_570, NM(618), SITE(69688)), Value(6.0)), add(get(G.STOP_570, NM(618), SITE(69689)), Value(40.0))}; call(G.ease_27, undefined, t104169, uint32_t(3)); }))))); }))}; call(G.edge_845, undefined, t104168, uint32_t(2)); });
}
// need 26328
Value w7310(const Call& c) { Globals& G = *now_; (void)c;     Value len_47763 = c[0]; Value t104198 = c[1]; if (t104198.undef()) t104198 = Value(1.8); Value wid_47764 = t104198; 
Value k_47765 = add(add(Value(Jround((num(len_47763) * 5.0))), TX(335)), wid_47764);
Value n3_47766 = ({ const Value t104199 = G.need__861; ({ const Value t104200[] = {k_47765}; invoke(t104199, NM(325), SITE(69703), t104200, uint32_t(1)); }); });
if (({ Value t104201 = n3_47766; equal(t104201, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_47766 = Value(0.3));
for (; less(n3_47766, Value(6.0), 0); (void)(n3_47766 = add(n3_47766, Value(0.1)))) {
if (!truthy(get(({ Value t104205 = made(SHAPE(1283), {Value(0.0), get(G.STOP_570, NM(829), SITE(69704)), Value(0.0), len_47763, Value(0.0), wid_47764}); Value t104206 = get(G.YARD_839, NM(836), SITE(69705)); f695(t104205, t104206, Value(0.0), listed({made(SHAPE(1282), {({ const Value t104203[] = {add(({ double t104204 = (num(len_47763) / 2.0); add(Value(t104204), n3_47766); }), Value(2.2)), get(G.STOP_570, NM(829), SITE(69706)), Value(4.4), Value(1.8)}; call(G.box3_851, undefined, t104203, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(832), SITE(69707)))) {
break;
}
} }
(void)({ const Value t104207 = G.need__861; ({ const Value t104208[] = {k_47765, n3_47766}; invoke(t104207, NM(328), SITE(69708), t104208, uint32_t(2)); }); });
}
}
return n3_47766;
}
// pay 26551
static Sleeper g7349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47867 = c[0]; 
Value S37_47868 = get(a2_47867, NM(131), SITE(69965)); Value p_47869 = get(self, NM(702), SITE(69966));
if (!truthy(({ const Value t104464 = get(self, NM(659), SITE(69967)); ({ const Value t104465[] = {a2_47867}; invoke(t104464, NM(401), SITE(69968), t104465, uint32_t(1)); }); }))) {
(void)({ const Value t104466 = get(self, NM(659), SITE(69969)); ({ const Value t104467[] = {a2_47867}; invoke(t104466, NM(5), SITE(69970), t104467, uint32_t(1)); }); });
}
Value at11_47870 = Value((-1.0)); Value t_47871 = Value(0.0);
while ((less(t_47871, Value(50.0), 0) && !truthy(get(self, NM(2614), SITE(69971))))) {
{
Value n3_47873 = ({ const Value t104468 = get(self, NM(659), SITE(69972)); ({ const Value t104469[] = {a2_47867}; invoke(t104468, NM(471), SITE(69973), t104469, uint32_t(1)); }); });
if (less(n3_47873, Value(0.0), 0)) {
break;
}
if (!equal(n3_47873, at11_47870)) {
{
(void)(at11_47870 = n3_47873);
(void)(co_await Each{({ const Value t104470 = a2_47867; ({ const Value t104471[] = {Value(({ Value t104473 = get(p_47869, NM(837), SITE(69974)); (num(t104473) - ({ double t104472 = ((num(get(p_47869, NM(283), SITE(69975))) * 0.72) * num(n3_47873)); (t104472 * (less(n3_47873, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t104474 = get(G.IN_888, NM(846), SITE(69976)); (num(t104474) - (0.16 * double(i32(num(n3_47873)) & i32(1.0)))); })), made(SHAPE(1289), {Value(true)})}; invoke(t104470, NM(895), SITE(69977), t104471, uint32_t(3)); }); })});
(void)({ const Value t104475 = get(p_47869, NM(283), SITE(69978)); set(a2_47867, NM(121), t104475, SITE(69979)); t104475; });
(void)({ const Value t104478 = (truthy(n3_47873) ? ({ const Value t104476 = S37_47868; ({ const Value t104477[] = {TX(217), TX(952), TX(216)}; invoke(t104476, NM(896), SITE(69980), t104477, uint32_t(3)); }); }) : TX(215)); set(a2_47867, NM(94), t104478, SITE(69981)); t104478; });
}
} else {
if (!truthy(n3_47873)) {
break;
}
}
(void)(t_47871 = ({ Value t104479 = t_47871; add(t104479, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2614), SITE(69982)))) {
{
(void)({ const Value t104480 = a2_47867; set(self, NM(2613), t104480, SITE(69983)); t104480; });
(void)({ const Value t104481 = get(p_47869, NM(283), SITE(69984)); set(a2_47867, NM(121), t104481, SITE(69985)); t104481; });
(void)(co_await Each{({ const Value t104482 = a2_47867; ({ const Value t104483[] = {TX(215), ({ const Value t104484 = S37_47868; ({ const Value t104485[] = {Value(1.4), Value(3.0)}; invoke(t104484, NM(304), SITE(69986), t104485, uint32_t(2)); }); })}; invoke(t104482, NM(899), SITE(69987), t104483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104486 = a2_47867; ({ const Value t104487[] = {TX(318), ({ const Value t104488 = S37_47868; ({ const Value t104489[] = {Value(1.0), Value(2.0)}; invoke(t104488, NM(304), SITE(69988), t104489, uint32_t(2)); }); })}; invoke(t104486, NM(899), SITE(69989), t104487, uint32_t(2)); }); })});
(void)({ const Value t104490 = S37_47868; ({ const Value t104491[] = {TX(6212), Value((-28.0)), a2_47867}; invoke(t104490, NM(879), SITE(69990), t104491, uint32_t(3)); }); });
(void)({ const Value t104493 = add(({ const Value t104492 = get(self, NM(2615), SITE(69991)); truthy(t104492) ? t104492 : Value(0.0); }), Value(1.0)); set(self, NM(2615), t104493, SITE(69992)); t104493; });
(void)(co_await Each{({ const Value t104494 = a2_47867; ({ const Value t104495[] = {TX(484), ({ const Value t104496 = S37_47868; ({ const Value t104497[] = {Value(0.8), Value(1.4)}; invoke(t104496, NM(304), SITE(69993), t104497, uint32_t(2)); }); })}; invoke(t104494, NM(899), SITE(69994), t104495, uint32_t(2)); }); })});
if (truthy(({ const Value t104498 = S37_47868; ({ const Value t104499[] = {Value(0.3)}; invoke(t104498, NM(702), SITE(69995), t104499, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104500 = a2_47867; ({ const Value t104501[] = {TX(742), Value(1.6)}; invoke(t104500, NM(899), SITE(69996), t104501, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t104502 = null; set(self, NM(2613), t104502, SITE(69997)); t104502; });
(void)({ const Value t104503 = TX(208); set(a2_47867, NM(94), t104503, SITE(69998)); t104503; });
Value i_47872 = ({ const Value t104504 = get(self, NM(659), SITE(69999)); ({ const Value t104505[] = {a2_47867}; invoke(t104504, NM(471), SITE(70000), t104505, uint32_t(1)); }); });
if (less(i_47872, Value(0.0), 3)) {
(void)({ const Value t104506 = get(self, NM(659), SITE(70001)); ({ const Value t104507[] = {i_47872, Value(1.0)}; invoke(t104506, NM(87), SITE(70002), t104507, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32894
Value w7562(const Call& c) { (void)c;   const Value S37_48561 = c.fn->held_()[0];  Value g_48578 = c[0]; 
return ({ const Value t108021 = S37_48561; ({ const Value t108022[] = {g_48578}; invoke(t108021, NM(86), SITE(72769), t108022, uint32_t(1)); }); });
}
// group4 33193
Value w7595(const Call& c) { (void)c;     Value S37_48661 = c[0]; Value who4_48662 = c[1]; Value n3_48663 = c[2]; Value t108621 = c[3]; if (t108621.undef()) t108621 = TX(35); Value from3_48664 = t108621; Value t108622 = c[4]; if (t108622.undef()) t108622 = Value(1.0); Value gap3_48665 = t108622; 
return ({ const Value t108623 = global(NM(319), SITE(73197)); ({ const Value t108624[] = {made(SHAPE(14), {n3_48663}), Value(function(w7596, "", 2, {S37_48661, who4_48662, from3_48664, gap3_48665}, 2))}; invoke(t108623, NM(320), SITE(73198), t108624, uint32_t(2)); }); });
}
// ours 33764
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value L2_48691 = c[0]; Value x_48692 = c[1]; Value z_48693 = c[2]; 
return ({ const Value t108648 = ({ const Value t108646 = get(L2_48691, NM(824), SITE(73217)); !truthy(t108646) ? t108646 : Value(({ Value t108645 = ({ const Value t108644[] = {Value((num(x_48692) - num(get(get(L2_48691, NM(824), SITE(73218)), NM(0), SITE(73219)))))}; call(G.abs6_978, undefined, t108644, uint32_t(1)); }); less(t108645, Value(((num(get(get(L2_48691, NM(824), SITE(73220)), NM(11), SITE(73221))) / 2.0) + 0.22)), 0); })); }); !truthy(t108648) ? t108648 : Value(less(({ const Value t108647[] = {Value((num(z_48693) - num(get(get(L2_48691, NM(824), SITE(73222)), NM(298), SITE(73223)))))}; call(G.abs6_978, undefined, t108647, uint32_t(1)); }), Value(1.08), 0)); });
}
// through 33959
static Sleeper g7609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_48733 = c[0]; 
const Value t108778 = self; needObject(t108778); Value S37_48734 = get(t108778, NM(131), SITE(73334)); Value D9_48735 = get(get(get(self, NM(848), SITE(73335)), NM(906), SITE(73336)), NM(835), SITE(73337)); Value X_48736 = add(D9_48735, Value(((Jmod(num(get(self, NM(1), SITE(73338))), 3.0) - 1.0) * 0.22))); Value step3_48737 = Value(function(w7610, "step3", 2, {}, 0)); Value R3_48738 = get(get(self, NM(848), SITE(73339)), NM(534), SITE(73340));
if (!truthy(into2_48733)) {
{
(void)({ const bool t108779 = false; set(self, NM(546), Value(t108779), SITE(73341)); t108779; });
(void)({ const double t108780 = 1.0; set(self, NM(954), Value(t108780), SITE(73342)); t108780; });
(void)({ const Value t108781 = X_48736; set(self, NM(0), t108781, SITE(73343)); t108781; });
(void)({ const double t108782 = 25.5; set(self, NM(298), Value(t108782), SITE(73344)); t108782; });
(void)({ const Value t108783 = self; invoke(t108783, NM(636), SITE(73345), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108784 = S37_48734; ({ const Value t108785[] = {Value(2.6)}; invoke(t108784, NM(831), SITE(73346), t108785, uint32_t(1)); }); })});
}
}
(void)({ const double t108786 = 2.0; set(self, NM(954), Value(t108786), SITE(73347)); t108786; });
(void)(co_await Each{({ const Value t108787 = S37_48734; ({ const Value t108788[] = {Value(function(w7611, "", 0, {R3_48738}, 2)), Value(4.0)}; invoke(t108787, NM(912), SITE(73348), t108788, uint32_t(2)); }); })});
if (truthy(into2_48733)) {
{
(void)(co_await Each{({ const Value t108789[] = {self, Value(25.5)}; call(step3_48737, undefined, t108789, uint32_t(2)); })});
(void)({ const double t108790 = 1.0; set(self, NM(954), Value(t108790), SITE(73349)); t108790; });
(void)({ const Value t108791 = X_48736; set(self, NM(0), t108791, SITE(73350)); t108791; });
(void)({ const double t108792 = 1.0; set(self, NM(121), Value(t108792), SITE(73351)); t108792; });
(void)(co_await Each{({ const Value t108793 = S37_48734; ({ const Value t108794[] = {Value(function(w7612, "", 0, {R3_48738}, 2)), Value(6.0)}; invoke(t108793, NM(912), SITE(73352), t108794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108795 = S37_48734; ({ const Value t108796[] = {Value(2.6)}; invoke(t108795, NM(831), SITE(73353), t108796, uint32_t(1)); }); })});
(void)({ const bool t108797 = true; set(self, NM(546), Value(t108797), SITE(73354)); t108797; });
(void)({ const Value t108798 = D9_48735; set(self, NM(0), t108798, SITE(73355)); t108798; });
(void)({ const Value t108799 = get(G.IN_888, NM(473), SITE(73356)); set(self, NM(298), t108799, SITE(73357)); t108799; });
}
} else {
(void)(co_await Each{({ const Value t108800[] = {self, Value(24.35)}; call(step3_48737, undefined, t108800, uint32_t(2)); })});
}
(void)({ const double t108801 = 0.0; set(self, NM(954), Value(t108801), SITE(73358)); t108801; });
co_return undefined;
}
Value w7609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34689
Value w7711(const Call& c) { (void)c;   const Value p_49040 = c.fn->held_()[0];  Value S37_49041 = c[0]; 
return ({ const bool t109882 = ({ Value t109879 = get(get(S37_49041, NM(866), SITE(74341)), NM(1), SITE(74342)); equal(t109879, get(p_49040, NM(1), SITE(74343))); }); t109882 ? Value(t109882) : ({ const Value t109881 = get(p_49040, NM(882), SITE(74344)); !truthy(t109881) ? t109881 : Value(({ Value t109880 = get(get(S37_49041, NM(866), SITE(74345)), NM(882), SITE(74346)); equal(t109880, get(p_49040, NM(882), SITE(74347))); })); }); });
}
// function 34689
Value w7714(const Call& c) { (void)c;   const Value H5_49030 = c.fn->held_()[0]; const Value base9_49033 = c.fn->held_()[1];  Value p_49044 = c[0]; 
return made(SHAPE(1340), {p_49044, ({ const Value t109883 = element(H5_49030, get(p_49044, NM(1), SITE(74350))); truthy(t109883) ? t109883 : listed({base9_49033, Value(0.0)}); })});
}
// function 34826
Value w7742(const Call& c) { (void)c;   Box* z0_49141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_49143 = c.fn->held_()[1];  const Value t110142 = listOf(c[0]); Value z2_49172 = element(t110142, 0.0); 
return Value((({ double t110143 = (num(z2_49172) - num(z0_49141->v)); (t110143 * (num(z2_49172) - num(z1_49143))); }) < 0.0));
}
// h4 36573
Value f7871(double e_49949, double i_49950, Value w_49946, Value n3_49944) { Globals& G = *now_; if (missing(i_49950)) i_49950 = 0.0; 
return ({ const Value t111747[] = {get(w_49946, NM(296), SITE(75640)), Value((1900.0 + e_49949)), n3_49944, Value(i_49950)}; call(G.hash_28, undefined, t111747, uint32_t(4)); });
}
// piece 43905
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value K_51124 = c[0]; Value R3_51125 = c[1]; Value a2_51126 = c[2]; Value b_51127 = c[3]; Value o0_51128 = c[4]; Value o1_51129 = c[5]; 
const Value t114002 = K_51124; needObject(t114002); Value c2_51130 = get(t114002, NM(127), SITE(76993)); Value PX_51131 = get(t114002, NM(419), SITE(76994)); Value PY_51132 = get(t114002, NM(420), SITE(76995)); Value world_51133 = get(t114002, NM(308), SITE(76996)); Value XS_51134 = ({ const Value t114003 = K_51124; ({ const Value t114004[] = {a2_51126, b_51127, get(R3_51125, NM(1126), SITE(76997))}; invoke(t114003, NM(482), SITE(76998), t114004, uint32_t(3)); }); }); double n3_51135 = (num(lengthOf(XS_51134, SITE(76999))) - 1.0);
{ double k_51136 = 0.0;
for (; (k_51136 <= n3_51135); (k_51136 = (k_51136 + 1.0))) {
{
Value X_51137 = element(XS_51134, k_51136); Value z_51138 = ({ double t114007 = G.OURS_32; add(Value(t114007), ({ const Value t114006[] = {X_51137}; call(o0_51128, undefined, t114006, uint32_t(1)); })); });
(void)({ const Value t114008 = c2_51130; const Value t114009 = element(t114008, (truthy(k_51136) ? TX(56) : TX(57))); ({ const Value t114010[] = {({ const Value t114011[] = {X_51137, z_51138}; call(PX_51131, undefined, t114011, uint32_t(2)); }), ({ const Value t114012[] = {({ const Value t114013 = world_51133; ({ const Value t114014[] = {X_51137}; invoke(t114013, NM(481), SITE(77000), t114014, uint32_t(1)); }); }), z_51138}; call(PY_51132, undefined, t114012, uint32_t(2)); })}; call(t114009, t114008, t114010, uint32_t(2)); }); });
}
} }
{ double k_51139 = n3_51135;
for (; (k_51139 >= 0.0); (k_51139 = (k_51139 - 1.0))) {
{
Value X_51140 = element(XS_51134, k_51139); Value z_51141 = ({ double t114017 = G.OURS_32; add(Value(t114017), ({ const Value t114016[] = {X_51140}; call(o1_51129, undefined, t114016, uint32_t(1)); })); });
(void)({ const Value t114018 = c2_51130; ({ const Value t114019[] = {({ const Value t114020[] = {X_51140, z_51141}; call(PX_51131, undefined, t114020, uint32_t(2)); }), ({ const Value t114021[] = {({ const Value t114022 = world_51133; ({ const Value t114023[] = {X_51140}; invoke(t114022, NM(481), SITE(77001), t114023, uint32_t(1)); }); }), z_51141}; call(PY_51132, undefined, t114021, uint32_t(2)); })}; invoke(t114018, NM(62), SITE(77002), t114019, uint32_t(2)); }); });
}
} }
(void)({ const Value t114024 = c2_51130; invoke(t114024, NM(158), SITE(77003), nullptr, uint32_t(0)); });
return undefined;
}
// un 48672
Value w8412(const Call& c) { (void)c;     Value s2_53416 = c[0]; Value r_53417 = c[1]; 
Value b_53418 = ({ const Value t119035[] = {s2_53416}; call(global(NM(2739), SITE(80769)), undefined, t119035, uint32_t(1)); }); Value n3_53419 = lengthOf(r_53417, SITE(80770)); Value f3_53420 = ({ const Value t119036[] = {lengthOf(b_53418, SITE(80771))}; construct(global(NM(624), SITE(80772)), t119036, uint32_t(1)); });
{ double i_53421 = 0.0;
for (; ({ double t119038 = i_53421; less(Value(t119038), lengthOf(b_53418, SITE(80773)), 0); }); (i_53421 = (i_53421 + 1.0))) {
{
const Value t119039 = listOf(element(r_53417, Jmod(i_53421, num(n3_53419)))); Value lo_53422 = element(t119039, 0.0); Value hi_53423 = element(t119039, 1.0);
(void)({ double t119044 = i_53421; ({ const Value t119043 = add(lo_53422, Value((({ double t119042 = (num(hi_53423) - num(lo_53422)); (t119042 * num(({ const Value t119040 = b_53418; ({ const Value t119041[] = {Value(i_53421)}; invoke(t119040, NM(318), SITE(80774), t119041, uint32_t(1)); }); }))); }) / 255.0))); put(f3_53420, Value(t119044), t119043); t119043; }); });
}
} }
return f3_53420;
}
// function 49672
Value w8473(const Call& c) { (void)c;     Value i_53660 = c[0]; 
return Value((((!equal(get(i_53660, NM(286), SITE(81085)), TX(1657)) && !equal(get(i_53660, NM(286), SITE(81086)), TX(1660))) && !equal(get(i_53660, NM(286), SITE(81087)), TX(1669))) && !equal(get(i_53660, NM(286), SITE(81088)), TX(1661))));
}
// function 50009
Value w8510(const Call& c) { (void)c;   const Value f3_53918 = c.fn->held_()[0];  Value __53919 = c[0]; Value i_53920 = c[1]; 
return ({ const Value t120006[] = {add(i_53920, Value(1.0))}; call(f3_53918, undefined, t120006, uint32_t(1)); });
}
// function 54596
Value w8569(const Call& c) { (void)c;   const Value a2_54150 = c.fn->held_()[0]; const Value b_54151 = c.fn->held_()[1];  Value q2_54155 = c[0]; 
return Value((less(get(q2_54155, NM(283), SITE(81740)), a2_54150, 3) && less(get(q2_54155, NM(283), SITE(81741)), b_54151, 0)));
}
// near 54852
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54291 = c[0]; 
if (((((less(s2_54291, add(get(self, NM(467), SITE(82085)), Value(400.0)), 0) && less(get(self, NM(467), SITE(82086)), Value(0.0), 1)) && less(s2_54291, get(self, NM(467), SITE(82087)), 0)) || less(s2_54291, add(({ Value t120892 = get(self, NM(467), SITE(82088)); add(t120892, Value(({ Value t120891 = get(self, NM(304), SITE(82089)); (num(t120891) * G.STEP8_1481); }))); }), Value(3000.0)), 1)) || less(s2_54291, Value((num(get(self, NM(467), SITE(82090))) - 200.0)), 0))) {
{
(void)({ const Value t120893 = self; ({ const Value t120894[] = {Value((num(s2_54291) - 1200.0))}; invoke(t120893, NM(2769), SITE(82091), t120894, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// scoot 57519
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_55560 = c[0]; Value X_55561 = c[1]; Value z_55562 = c[2]; Value k_55563 = c[3]; Value t123669 = c[4]; if (t123669.undef()) t123669 = Value(1.0); Value dir_55564 = t123669; 
return ({ const Value t123670 = K_55560; ({ const Value t123671[] = {made(SHAPE(534), {TX(1173), X_55561, dir_55564, Value(0.0), Value(1.84), ({ Value t123672 = G.BIKES_1619; element(t123672, Jmod(num(k_55563), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_55562, (less(z_55562, Value(52.0), 0) ? get(get(K_55560, NM(308), SITE(83821)), NM(481), SITE(83822)) : Value(function(w8781, "", 1, {K_55560, z_55562}, 2)))}; invoke(t123670, NM(1450), SITE(83823), t123671, uint32_t(3)); }); });
}
// turnOf 59274
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value l_56496 = c[0]; Value s2_56497 = c[1]; 
return element(l_56496, ({ const Value t125845[] = {Value((std::floor(num(s2_56497)) + std::floor((num(s2_56497) / 4.0)))), lengthOf(l_56496, SITE(85183))}; call(G.mod2_1706, undefined, t125845, uint32_t(2)); }));
}
// sheet2 60529
Value w8987(const Call& c) { Globals& G = *now_; (void)c;      
Value k_56726 = ({ const Value t126125 = global(NM(30), SITE(85346)); ({ const Value t126126[] = {TX(453)}; invoke(t126125, NM(721), SITE(85347), t126126, uint32_t(1)); }); });
(void)({ const double t126128 = ({ const double t126127 = G.CELL9_1751; set(k_56726, NM(481), Value(t126127), SITE(85348)); t126127; }); set(k_56726, NM(51), Value(t126128), SITE(85349)); t126128; });
return ({ const Value t126129 = k_56726; ({ const Value t126130[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t126129, NM(722), SITE(85350), t126130, uint32_t(2)); }); });
}
// function 60829
Value w9032(const Call& c) { (void)c;      
return construct(global(NM(161), SITE(85659)), nullptr, uint32_t(0));
}
// slab 61415
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57171 = c[0]; Value w_57172 = c[1]; Value h4_57173 = c[2]; Value sd_57174 = c[3]; 
Value st4_57176 = ({ Value t126913 = G.STONE3_1809; element(t126913, Jmod(num(sd_57174), 5.0)); }); double a2_57177 = ((-num(w_57172)) / 2.0); double s2_57178 = (less(f9082(1.0, sd_57174), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t126914 = B8_57171; ({ const Value t126915[] = {({ const Value t126916 = listed({listed({Value(a2_57177), Value(0.0)}), listed({Value(a2_57177), Value((num(h4_57173) - (num(w_57172) * 0.3)))}), listed({Value(a2_57177), h4_57173, Value((a2_57177 + (num(w_57172) * 0.34))), h4_57173}), listed({Value((num(w_57172) / 2.0)), h4_57173}), listed({Value((num(w_57172) / 2.0)), Value(0.0)})}); ({ const Value t126917[] = {Value(function(w9083, "", 1, {Value(s2_57178)}, 2))}; invoke(t126916, NM(41), SITE(85911), t126917, uint32_t(1)); }); }), st4_57176}; invoke(t126914, NM(129), SITE(85912), t126915, uint32_t(2)); }); });
(void)({ const Value t126918 = B8_57171; ({ const Value t126919[] = {Value((a2_57177 + 1.2)), Value(((num(w_57172) / 2.0) - 1.2)), Value(5.0), Value((num(h4_57173) - (num(w_57172) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_57174}; invoke(t126918, NM(1550), SITE(85913), t126919, uint32_t(9)); }); });
double x_57179 = ({ double t126920 = (s2_57178 * num(w_57172)); (t126920 * (0.16 + (0.1 * num(f9082(2.0, sd_57174))))); });
(void)({ const Value t126921 = B8_57171; ({ const Value t126922[] = {Value((x_57179 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_57173) - 2.0)), ({ const Value t126923 = B8_57171; ({ const Value t126924[] = {G.COOL2_1803, Value(0.75), Value(0.2)}; invoke(t126923, NM(84), SITE(85914), t126924, uint32_t(3)); }); }), Value(0.0)}; invoke(t126921, NM(259), SITE(85915), t126922, uint32_t(6)); }); });
(void)({ const Value t126925 = B8_57171; ({ const Value t126926[] = {listed({listed({Value(x_57179), Value(2.0)}), listed({Value(x_57179), Value((num(h4_57173) - 3.0))})}), ({ const Value t126927 = B8_57171; ({ const Value t126928[] = {G.COOL2_1803, Value(0.9), Value(0.5)}; invoke(t126927, NM(84), SITE(85916), t126928, uint32_t(3)); }); }), Value(0.5)}; invoke(t126925, NM(92), SITE(85917), t126926, uint32_t(3)); }); });
{ double y_57184 = (24.0 + (10.0 * num(f9082(3.0, sd_57174))));
for (; ({ double t126931 = y_57184; (t126931 < (num(h4_57173) - 18.0)); }); (void)(y_57184 = ({ double t126929 = y_57184; (t126929 + (36.0 + (12.0 * num(f9082(double(i32(y_57184) | i32(0.0)), sd_57174))))); }))) {
{
(void)({ const Value t126932 = B8_57171; ({ const Value t126933[] = {Value(a2_57177), Value(y_57184), w_57172, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t126932, NM(259), SITE(85918), t126933, uint32_t(6)); }); });
(void)({ const Value t126934 = B8_57171; ({ const Value t126935[] = {Value(a2_57177), Value(y_57184), w_57172, Value(0.7), st4_57176, Value(0.0)}; invoke(t126934, NM(259), SITE(85919), t126935, uint32_t(6)); }); });
(void)({ const Value t126936 = B8_57171; ({ const Value t126937[] = {Value((a2_57177 + 0.5)), Value((y_57184 + 0.6)), Value((num(w_57172) - 1.0)), Value(3.2), add(sd_57174, Value(double(i32(y_57184) | i32(0.0))))}; invoke(t126936, NM(25), SITE(85920), t126937, uint32_t(5)); }); });
if (truthy(get(B8_57171, NM(304), SITE(85921)))) {
(void)({ const Value t126938 = B8_57171; ({ const Value t126939[] = {Value(0.0), Value((y_57184 + 3.0)), Value((num(w_57172) * 0.7)), G.WARM9_1802, Value(0.3)}; invoke(t126938, NM(78), SITE(85922), t126939, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t126940[] = {B8_57171, Value((num(w_57172) * 0.6)), h4_57173, sd_57174}; call(G.roofing_1818, undefined, t126940, uint32_t(4)); });
(void)({ const Value t126941 = B8_57171; ({ const Value t126942[] = {Value(a2_57177), Value(0.0), w_57172, Value((num(h4_57173) * 0.97)), Value(0.22)}; invoke(t126941, NM(40), SITE(85923), t126942, uint32_t(5)); }); });
return undefined;
}
// function 61839
Value w9133(const Call& c) { (void)c;     Value v_57515 = c[0]; 
return Value((num(v_57515) * 0.3));
}
// football 62255
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57728 = c[0]; 
(void)({ const Value t128167 = E2_57728; ({ const Value t128168[] = {TX(6610), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t128167, NM(563), SITE(86502), t128168, uint32_t(5)); }); });
(void)({ Value t128172 = get(get(E2_57728, NM(965), SITE(86504)), NM(127), SITE(86505)); ({ const Value t128171 = ({ const Value t128169 = E2_57728; ({ const Value t128170[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t128169, NM(368), SITE(86503), t128170, uint32_t(1)); }); }); set(t128172, NM(146), t128171, SITE(86506)); t128171; }); });
if (less(get(E2_57728, NM(900), SITE(86507)), Value(0.25), 0)) {
return undefined;
}
double t_57729 = (num(get(E2_57728, NM(89), SITE(86508))) * 0.5); double bx2_57730 = ((6.0 * std::sin((t_57729 * 0.9))) + (1.5 * std::sin((t_57729 * 2.3)))); Value b_57731 = ({ const Value t128173[] = {get(E2_57728, NM(89), SITE(86509)), Value(1.7)}; call(G.flight2_1844, undefined, t128173, uint32_t(2)); });
{ double k_57732 = 0.0;
for (; (k_57732 < 7.0); (k_57732 = (k_57732 + 1.0))) {
{
double T4_57733 = ((t_57729 - 0.25) - (0.13 * k_57732)); Value x_57734 = ((k_57732 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_57729)))) : ({ const Value t128175[] = {Value(({ double t128176 = (((6.0 * std::sin((T4_57733 * 0.9))) + (1.5 * std::sin((T4_57733 * 2.3)))) * (0.6 + (0.1 * k_57732))); (t128176 + ((k_57732 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_24, undefined, t128175, uint32_t(3)); })); double v_57735 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_57733 * 0.9))) + (1.7 * std::cos((T4_57733 * 2.3)))); bool go4_57736 = ((std::fabs(v_57735) > 0.5) && (k_57732 < 6.0));
(void)({ const Value t128177 = E2_57728; ({ const Value t128178[] = {Value((1.0 + k_57732)), x_57734, made(SHAPE(1507), {Value(go4_57736), (go4_57736 ? Value(({ double t128179 = (num(get(E2_57728, NM(89), SITE(86510))) * 5.0); (t128179 + k_57732); })) : ({ 0.0; undefined; })), (go4_57736 ? ({ 0.0; undefined; }) : TX(217)), Value(((k_57732 == 6.0) ? (-1.0) : ((v_57735 > 0.0) ? 1.0 : (-1.0)))), ((k_57732 == 6.0) ? TX(6611) : (truthy(double(i32(k_57732) & i32(1.0))) ? TX(6043) : TX(1883))), (truthy(double(i32(k_57732) & i32(1.0))) ? TX(1882) : TX(6612)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_57732, 3.0) - 1.0) * 1.0))}; invoke(t128177, NM(886), SITE(86511), t128178, uint32_t(5)); }); });
}
} }
(void)({ const Value t128180[] = {E2_57728, Value(bx2_57730), Value((0.12 + (num(get(b_57731, NM(103), SITE(86512))) * 0.5))), G.WHITE13_1822, Value(0.12)}; call(G.ball_1847, undefined, t128180, uint32_t(5)); });
return undefined;
}
// PY 63260
Value w9255(const Call& c) { (void)c;   const double S37_57938 = num(c.fn->held_()[0]);  Value y_57942 = c[0]; 
return Value(((-num(y_57942)) * S37_57938));
}
// x 64901
double f9312(double q2_58161, double d_58152) { 
return (q2_58161 * d_58152);
}
// gauge 66722
Value w9449(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58945 = c[0]; 
(void)({ const Value t131276[] = {B8_58945, G.HULL3_2038, G.DADO_2039}; call(G.base2_2037, undefined, t131276, uint32_t(3)); });
(void)({ const Value t131277 = B8_58945; ({ const Value t131278[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t131277, NM(130), SITE(88468), t131278, uint32_t(5)); }); });
(void)({ const Value t131279 = B8_58945; ({ const Value t131280[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t131279, NM(130), SITE(88469), t131280, uint32_t(4)); }); });
Value c2_58946 = get(B8_58945, NM(127), SITE(88470));
{ double i_58947 = 0.0;
for (; (i_58947 <= 40.0); (i_58947 = (i_58947 + 1.0))) {
{
double a2_58948 = (M_PI * (1.25 - ((1.5 * i_58947) / 40.0))); double r_58949 = (truthy(Jmod(i_58947, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t131282 = B8_58945; ({ const Value t131283[] = {listed({listed({Value(((-1.6) + (std::cos(a2_58948) * r_58949))), Value((3.2 + (std::sin(a2_58948) * r_58949)))}), listed({Value(((-1.6) + (std::cos(a2_58948) * 1.36))), Value((3.2 + (std::sin(a2_58948) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_58947, 5.0)) ? 0.03 : 0.06))}; invoke(t131282, NM(92), SITE(88471), t131283, uint32_t(3)); }); });
}
} }
(void)({ const Value t131284 = c2_58946; invoke(t131284, NM(148), SITE(88472), nullptr, uint32_t(0)); });
(void)({ const Value t131285 = c2_58946; ({ const Value t131286[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t131285, NM(162), SITE(88473), t131286, uint32_t(5)); }); });
(void)({ const Value t131289 = ({ const Value t131287 = B8_58945; ({ const Value t131288[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t131287, NM(659), SITE(88474), t131288, uint32_t(1)); }); }); set(c2_58946, NM(146), t131289, SITE(88475)); t131289; });
(void)({ const double t131290 = 0.12; set(c2_58946, NM(147), Value(t131290), SITE(88476)); t131290; });
(void)({ const Value t131291 = c2_58946; invoke(t131291, NM(150), SITE(88477), nullptr, uint32_t(0)); });
(void)({ const Value t131292 = B8_58945; ({ const Value t131293[] = {TX(6647), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t131292, NM(60), SITE(88478), t131293, uint32_t(5)); }); });
for (Walk t131294(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(6648)}), listed({Value(20.0), TX(6649)}), listed({Value(30.0), TX(6650)}), listed({Value(40.0), TX(6651)})})); t131294.next();) { const Value t131295 = listOf(t131294.now()); Value i_58950 = element(t131295, 0.0); Value t_58951 = element(t131295, 1.0);
{
double a2_58952 = (M_PI * (1.25 - ((1.5 * num(i_58950)) / 40.0)));
(void)({ const Value t131296 = B8_58945; ({ const Value t131297[] = {t_58951, Value(((-1.6) + (std::cos(a2_58952) * 0.9))), Value((3.12 + (std::sin(a2_58952) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t131296, NM(60), SITE(88479), t131297, uint32_t(6)); }); });
}
}
(void)({ const Value t131298 = B8_58945; ({ const Value t131299[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t131298, NM(92), SITE(88480), t131299, uint32_t(3)); }); });
(void)({ const Value t131300 = B8_58945; ({ const Value t131301[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t131300, NM(259), SITE(88481), t131301, uint32_t(6)); }); });
for (Walk t131302(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t131302.next();) { const Value t131303 = listOf(t131302.now()); Value x_58953 = element(t131303, 0.0); Value y_58954 = element(t131303, 1.0);
(void)({ const Value t131304 = B8_58945; ({ const Value t131305[] = {x_58953, y_58954, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t131304, NM(130), SITE(88482), t131305, uint32_t(5)); }); });
}
{ double e_58955 = 0.0;
for (; (e_58955 < 5.0); (e_58955 = (e_58955 + 1.0))) {
(void)({ const Value t131307 = B8_58945; ({ const Value t131308[] = {Value((1.95 + (e_58955 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t131309 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t131309, Jmod(e_58955, 3.0)); })}; invoke(t131307, NM(259), SITE(88483), t131308, uint32_t(5)); }); });
} }
(void)({ const Value t131310 = B8_58945; ({ const Value t131311[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t131310, NM(259), SITE(88484), t131311, uint32_t(5)); }); });
(void)({ const Value t131312[] = {B8_58945, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2040, undefined, t131312, uint32_t(4)); });
(void)({ const Value t131313[] = {B8_58945, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131313, uint32_t(2)); });
return undefined;
}
// hexa 66995
Value w9461(const Call& c) { (void)c;     Value v_59027 = c[0]; 
return (equal(Value(kindOf(v_59027)), TX(40)) ? ({ const Value t131525 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t131526[] = {Value(function(w9462, "", 1, {v_59027}, 2))}; invoke(t131525, NM(41), SITE(88571), t131526, uint32_t(1)); }); }) : v_59027);
}
// pt 67508
Value f9514(Value f3_59214, Value o_59215, Value u_59216, Value out7_59194) { Globals& G = *now_; 
Value b_59217 = ({ const Value t131850[] = {f3_59214, o_59215}; call(G.bow2_1486, undefined, t131850, uint32_t(2)); });
return listed({({ Value t131851 = get(f3_59214, NM(0), SITE(88840)); add(t131851, Value((num(get(f3_59214, NM(127), SITE(88841))) * num(b_59217)))); }), add(Value(({ Value t131852 = get(f3_59214, NM(349), SITE(88842)); (num(t131852) - num(get(out7_59194, NM(33), SITE(88843)))); })), u_59216), ({ Value t131853 = get(f3_59214, NM(298), SITE(88844)); add(t131853, Value((num(get(f3_59214, NM(304), SITE(88845))) * num(b_59217)))); })});
}
Value w9514(const Call& c) { (void)c; const Value out7_59194 = c.fn->held_()[0]; return Value(f9514(c[0], c[1], c[2], out7_59194)); }
// function 67992
Value w9659(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0];  Value f3_59927 = c[0]; 
return add(({ const Value t132839[] = {f3_59927}; call(o_59919, undefined, t132839, uint32_t(1)); }), Value(0.7));
}
// falls 68013
Value w9673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59960 = c[0]; Value h4_59961 = c[1]; Value Q_59962 = c[2]; Value l_59963 = c[3]; const Value t132876 = c[4]; needObject(t132876); Value X_59964 = get(t132876, NM(300), SITE(89360)); Value wide3_59965 = get(t132876, NM(32), SITE(89361)); Value H5_59966 = get(t132876, NM(349), SITE(89362)); Value a2_59967 = c[5]; Value b_59968 = c[6]; 
Value s2_59969 = ({ const Value t132877 = Q_59962; ({ const Value t132878[] = {X_59964}; invoke(t132877, NM(283), SITE(89363), t132878, uint32_t(1)); }); }); const Value t132879 = k_59960; needObject(t132879); Value F6_59970 = get(t132879, NM(407), SITE(89364)); Value pt_59971 = get(t132879, NM(2825), SITE(89365));
if (((less(s2_59969, a2_59967, 0) || less(s2_59969, b_59968, 3)) || !truthy(get(self, NM(59), SITE(89366))))) {
return undefined;
}
Value f3_59972 = ({ const Value t132880[] = {s2_59969}; call(F6_59970, undefined, t132880, uint32_t(1)); }); double last3_59973 = (num(get(h4_59961, NM(314), SITE(89367))) - 34.0); double e_59974 = (num(wide3_59965) / 2.0); Value side7_59975 = get(Q_59962, NM(301), SITE(89368)); Value col_59977 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t132881(listed({listed({Value((e_59974 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_59974 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_59974 * 1.1)), Value(2.0), Value(0.3)})})); t132881.next();) { const Value t132882 = listOf(t132881.now()); Value d_59982 = element(t132882, 0.0); Value x_59983 = element(t132882, 1.0); Value c2_59984 = element(t132882, 2.0);
(void)({ const Value t132883 = self; ({ const Value t132884[] = {f9674(Value((-num(d_59982))), x_59983, H5_59966, pt_59971, f3_59972, side7_59975, last3_59973), f9674(d_59982, x_59983, H5_59966, pt_59971, f3_59972, side7_59975, last3_59973), ({ double t132885 = (num(d_59982) * 1.5); f9674(Value(t132885), add(x_59983, Value(3.0)), Value((-0.3)), pt_59971, f3_59972, side7_59975, last3_59973); }), ({ double t132886 = ((-num(d_59982)) * 1.5); f9674(Value(t132886), add(x_59983, Value(3.0)), Value((-0.3)), pt_59971, f3_59972, side7_59975, last3_59973); }), col_59977, c2_59984, c2_59984, Value((num(c2_59984) * 0.45)), Value((num(c2_59984) * 0.45))}; invoke(t132883, NM(814), SITE(89369), t132884, uint32_t(9)); }); });
}
return undefined;
}
// plate5 68461
Value f9747(double w_60356, double h4_60357, Value t_60358, Value k_60359) { 
return Value(function(w9748, "", 1, {Value(w_60356), Value(h4_60357), t_60358}, 2));
}
// mid22 69026
Value w9789(const Call& c) { (void)c;     Value l_60554 = c[0]; 
return ({ Value t133759 = ({ const Value t133757 = ({ const Value t133756 = l_60554; invoke(t133756, NM(358), SITE(90160), nullptr, uint32_t(0)); }); ({ const Value t133758[] = {Value(function(w9790, "", 2, {}, 2))}; invoke(t133757, NM(21), SITE(90161), t133758, uint32_t(1)); }); }); element(t133759, double(i32(num(lengthOf(l_60554, SITE(90162)))) >> (u32(1.0) & 31))); });
}
// arena 69712
Value w9807(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_5661;
}
// arch3 71068
Value f9937(Value q2_61159, double hi_61154) { 
return listed({listed({Value(((-num(get(q2_61159, NM(1482), SITE(91289)))) - 1.0)), Value(0.0)}), listed({Value(((-num(get(q2_61159, NM(1482), SITE(91290)))) - 1.2)), Value(3.0)}), listed({Value((((-num(get(q2_61159, NM(1482), SITE(91291)))) * 0.72) - 0.5)), Value(4.7)}), listed({Value((num(({ double t135227 = (-num(get(q2_61159, NM(1482), SITE(91292)))); add(Value(t135227), get(q2_61159, NM(1601), SITE(91293))); })) / 2.0)), Value((hi_61154 + 0.4))}), listed({Value(((num(get(q2_61159, NM(1601), SITE(91294))) * 0.72) + 0.5)), Value(4.7)}), listed({add(get(q2_61159, NM(1601), SITE(91295)), Value(1.2)), Value(3.0)}), listed({add(get(q2_61159, NM(1601), SITE(91296)), Value(1.0)), Value(0.0)})});
}
// function 71271
Value w9971(const Call& c) { (void)c;   const Value X_61353 = c.fn->held_()[0];  Value q3_61379 = c[0]; 
return Value((less(X_61353, add(get(q3_61379, NM(283), SITE(91534)), Value(60.0)), 1) && less(X_61353, Value((num(get(q3_61379, NM(85), SITE(91535))) - 60.0)), 0)));
}
// paint4 71396
Value f9992(Value at11_61493, Value draw4_61494, Value st4_61486, Value opt_61484, Value f3_61481, Value i_61478, Value old2_61483) { 
Value c2_61495 = ({ const Value t135994 = st4_61486; ({ const Value t135995[] = {({ Obj* t135996 = object(5); copyInto(t135996, at11_61493); copyInto(t135996, opt_61484); t135996->put(NM(88), Value((num(get(at11_61493, NM(88), SITE(92149))) * num(f3_61481)))); t135996->put(NM(938), Value(f9991(get(at11_61493, NM(938), SITE(92150)), f3_61481))); t135996->put(NM(978), ({ const Value t135997 = get(at11_61493, NM(978), SITE(92151)); !truthy(t135997) ? t135997 : Value(f9991(get(at11_61493, NM(978), SITE(92152)), f3_61481)); })); Value{t135996}; }), draw4_61494}; invoke(t135994, NM(393), SITE(92153), t135995, uint32_t(2)); }); });
if (truthy(c2_61495)) {
{
(void)({ const Value t135998 = get(c2_61495, NM(259), SITE(92154)); set(i_61478, NM(259), t135998, SITE(92155)); t135998; });
(void)({ const Value t135999 = get(st4_61486, NM(351), SITE(92156)); set(c2_61495, NM(351), t135999, SITE(92157)); t135999; });
}
} else {
(void)({ const bool t136000 = true; set(i_61478, NM(1606), Value(t136000), SITE(92158)); t136000; });
}
if (truthy(old2_61483)) {
(void)({ const Value t136001 = old2_61483; invoke(t136001, NM(586), SITE(92159), nullptr, uint32_t(0)); });
}
return c2_61495;
}
Value w9992(const Call& c) { (void)c; const Value st4_61486 = c.fn->held_()[0]; const Value opt_61484 = c.fn->held_()[1]; const Value f3_61481 = c.fn->held_()[2]; const Value i_61478 = c.fn->held_()[3]; const Value old2_61483 = c.fn->held_()[4]; return Value(f9992(c[0], c[1], st4_61486, opt_61484, f3_61481, i_61478, old2_61483)); }
// function 71448
Value w9999(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];  Value K_61536 = c[0]; 
return f2541(K_61536, i_61478, get(i_61478, NM(2874), SITE(92177)));
}
// wall4 71678
Value f10032(Value a3_61777, Value b_61778, Value ha_61779, Value hb_61780, Value V3_61756, Value lean4_61751) { 
for (Walk t136343(listed({listed({a3_61777, Value(0.0)}), listed({b_61778, Value(0.0)}), listed({b_61778, hb_61780}), listed({a3_61777, Value(0.0)}), listed({b_61778, hb_61780}), listed({a3_61777, ha_61779})})); t136343.next();) { const Value t136344 = listOf(t136343.now()); Value q2_61781 = element(t136344, 0.0); Value y_61782 = element(t136344, 1.0);
(void)({ const Value t136345 = V3_61756; ({ Arr* t136346 = array(6); spread(t136346, q2_61781); t136346->push(Value((-1.0))); t136346->push(Value((-1.0))); t136346->push(Value(0.0)); t136346->push(y_61782); spread(t136346, lean4_61751); const Value t136346r = invoke(t136345, NM(5), SITE(92508), t136346->a, uint32_t(t136346->n)); keep(t136346); t136346r; }); });
}
return undefined;
}
// function 74207
Value w10284(const Call& c) { (void)c;     Value v_63442 = c[0]; 
return Value((num(v_63442) * 0.62));
}
// warm5 74584
Value w10320(const Call& c) { (void)c;     Value K_63509 = c[0]; 
return Value(less(get(get(K_63509, NM(309), SITE(95294)), NM(294), SITE(95295)), Value(11.0), 1));
}
// vintage 74742
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value K_63617 = c[0]; Value q2_63618 = c[1]; Value T4_63619 = c[2]; 
Value P14_63620 = f228(K_63617, T4_63619, undefined);
(void)({ const Value t140562 = P14_63620; ({ const Value t140563[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t140562, NM(372), SITE(95406), t140563, uint32_t(3)); }); });
double u_63621 = ((std::sin(num(({ double t140564 = (num(get(K_63617, NM(90), SITE(95407))) * 0.12); add(Value(t140564), get(q2_63618, NM(302), SITE(95408))); }))) + 1.0) / 2.0); double a2_63622 = ((-9.0) + (5.6 * u_63621)); double b_63623 = ((u_63621 < 0.53) ? (0.3 + ((2.9 * u_63621) / 0.53)) : (3.2 + ((1.2 * (u_63621 - 0.53)) / 0.47)));
(void)({ const Value t140565 = P14_63620; ({ const Value t140566[] = {Value((a2_63622 - 0.7)), Value((b_63623 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t140565, NM(259), SITE(95409), t140566, uint32_t(5)); }); });
(void)({ const Value t140567 = P14_63620; ({ const Value t140568[] = {Value((a2_63622 - 0.6)), Value((b_63623 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t140567, NM(259), SITE(95410), t140568, uint32_t(6)); }); });
(void)({ const Value t140569 = P14_63620; ({ const Value t140570[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t140569, NM(259), SITE(95411), t140570, uint32_t(5)); }); });
for (Walk t140571(listed({Value(0.7), Value(2.5)})); t140571.next();) { Value e_63624 = t140571.now();
(void)({ const Value t140572 = P14_63620; ({ const Value t140573[] = {e_63624, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140572, NM(130), SITE(95412), t140573, uint32_t(4)); }); });
}
{ double e_63625 = 0.0;
for (; (e_63625 < 3.0); (e_63625 = (e_63625 + 1.0))) {
{
(void)({ const Value t140575 = P14_63620; ({ const Value t140576[] = {Value((0.1 + (e_63625 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t140575, NM(381), SITE(95413), t140576, uint32_t(5)); }); });
(void)({ const Value t140577 = P14_63620; ({ const Value t140578[] = {Value((0.57 + (e_63625 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_63625) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t140577, NM(374), SITE(95414), t140578, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t140579[] = {K_63617}; call(G.out3_2338, undefined, t140579, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140580[] = {K_63617, q2_63618, Value(4.0), made(SHAPE(1629), {TX(640), Value((-1.0)), TX(228), TX(6839)})}; call(G.one3_2341, undefined, t140580, uint32_t(4)); });
(void)({ const Value t140581[] = {K_63617, q2_63618, Value(5.4), made(SHAPE(1630), {Value((-1.0)), TX(228), TX(6840), Value(2.0), TX(6107)}), Value(1.0)}; call(G.one3_2341, undefined, t140581, uint32_t(5)); });
(void)({ const Value t140582[] = {K_63617, q2_63618, Value((-1.4)), made(SHAPE(7), {TX(970), Value(1.0)}), Value(2.0)}; call(G.one3_2341, undefined, t140582, uint32_t(5)); });
return undefined;
}
// room 75371
Value w10395(const Call& c) { (void)c;      
return made(SHAPE(1641), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(238)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// roof 75407
Value w10397(const Call& c) { (void)c;     Value K_63867 = c[0]; Value i_63868 = c[1]; Value B8_63869 = c[2]; Value T4_63870 = c[3]; Value box10_63871 = c[4]; 
const Value t141141 = K_63867; needObject(t141141); Value c2_63872 = get(t141141, NM(127), SITE(95758)); Value css11_63873 = get(t141141, NM(359), SITE(95759)); Value L2_63874 = get(t141141, NM(97), SITE(95760)); Value F6_63875 = ({ const Value t141142[] = {Value(22.0)}; call(box10_63871, undefined, t141142, uint32_t(1)); }); double y_63876 = 4.5; Value wood4_63877 = ({ const Value t141143 = T4_63870; ({ const Value t141144[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t141143, NM(99), SITE(95761), t141144, uint32_t(1)); }); }); Value snow2_63878 = get(K_63867, NM(445), SITE(95762));
for (Walk t141145(listed({Value((-12.0)), Value(12.0)})); t141145.next();) { Value x_63880 = t141145.now();
{
(void)({ const Value t141146 = B8_63869; ({ const Value t141147[] = {Value((num(x_63880) - 0.16)), Value(0.0), Value(0.32), Value(y_63876), wood4_63877}; invoke(t141146, NM(391), SITE(95763), t141147, uint32_t(5)); }); });
(void)({ const Value t141148 = B8_63869; ({ const Value t141149[] = {listed({listed({listed({x_63880, Value(3.4)}), listed({add(x_63880, Value((less(x_63880, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_63876)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t141148, NM(372), SITE(95764), t141149, uint32_t(4)); }); });
}
}
(void)({ const Value t141150 = c2_63872; invoke(t141150, NM(148), SITE(95765), nullptr, uint32_t(0)); });
(void)({ const Value t141151 = c2_63872; ({ const Value t141152[] = {({ const Value t141153 = B8_63869; ({ const Value t141154[] = {Value((-13.4))}; invoke(t141153, NM(300), SITE(95766), t141154, uint32_t(1)); }); }), ({ const Value t141155 = B8_63869; ({ const Value t141156[] = {Value(y_63876)}; invoke(t141155, NM(367), SITE(95767), t141156, uint32_t(1)); }); })}; invoke(t141151, NM(149), SITE(95768), t141152, uint32_t(2)); }); });
(void)({ const Value t141157 = c2_63872; ({ const Value t141158[] = {({ const Value t141159 = B8_63869; ({ const Value t141160[] = {Value(13.4)}; invoke(t141159, NM(300), SITE(95769), t141160, uint32_t(1)); }); }), ({ const Value t141161 = B8_63869; ({ const Value t141162[] = {Value(y_63876)}; invoke(t141161, NM(367), SITE(95770), t141162, uint32_t(1)); }); })}; invoke(t141157, NM(62), SITE(95771), t141158, uint32_t(2)); }); });
(void)({ const Value t141163 = c2_63872; ({ const Value t141164[] = {({ const Value t141165 = F6_63875; ({ const Value t141166[] = {Value(13.4)}; invoke(t141165, NM(300), SITE(95772), t141166, uint32_t(1)); }); }), ({ const Value t141167 = F6_63875; ({ const Value t141168[] = {Value(y_63876)}; invoke(t141167, NM(367), SITE(95773), t141168, uint32_t(1)); }); })}; invoke(t141163, NM(62), SITE(95774), t141164, uint32_t(2)); }); });
(void)({ const Value t141169 = c2_63872; ({ const Value t141170[] = {({ const Value t141171 = F6_63875; ({ const Value t141172[] = {Value((-13.4))}; invoke(t141171, NM(300), SITE(95775), t141172, uint32_t(1)); }); }), ({ const Value t141173 = F6_63875; ({ const Value t141174[] = {Value(y_63876)}; invoke(t141173, NM(367), SITE(95776), t141174, uint32_t(1)); }); })}; invoke(t141169, NM(62), SITE(95777), t141170, uint32_t(2)); }); });
(void)({ const Value t141175 = c2_63872; invoke(t141175, NM(158), SITE(95778), nullptr, uint32_t(0)); });
(void)({ const Value t141181 = ({ const Value t141176[] = {({ const Value t141177 = K_63867; ({ const Value t141178[] = {({ const Value t141179 = T4_63870; ({ const Value t141180[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t141179, NM(99), SITE(95779), t141180, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L2_63874, NM(79), SITE(95780)))))}; invoke(t141177, NM(360), SITE(95781), t141178, uint32_t(3)); }); })}; call(css11_63873, undefined, t141176, uint32_t(1)); }); set(c2_63872, NM(49), t141181, SITE(95782)); t141181; });
(void)({ const Value t141182 = c2_63872; invoke(t141182, NM(74), SITE(95783), nullptr, uint32_t(0)); });
(void)({ const Value t141183 = B8_63869; ({ const Value t141184[] = {listed({listed({Value((-14.0)), Value((y_63876 - 0.1))}), listed({Value((-12.6)), Value((y_63876 + 1.5))}), listed({Value(12.6), Value((y_63876 + 1.5))}), listed({Value(14.0), Value((y_63876 - 0.1))})}), ({ const Value t141185 = T4_63870; ({ const Value t141186[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t141185, NM(99), SITE(95784), t141186, uint32_t(1)); }); })}; invoke(t141183, NM(402), SITE(95785), t141184, uint32_t(2)); }); });
Value l_63879 = Value(array());
{ double e_63881 = 1.0;
for (; (e_63881 < 4.0); (e_63881 = (e_63881 + 1.0))) {
(void)({ const Value t141188 = l_63879; ({ const Value t141189[] = {listed({listed({Value(((-14.0) + ((1.4 * e_63881) / 4.0))), Value(((y_63876 - 0.1) + ((1.6 * e_63881) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_63881) / 4.0))), Value(((y_63876 - 0.1) + ((1.6 * e_63881) / 4.0)))})})}; invoke(t141188, NM(5), SITE(95786), t141189, uint32_t(1)); }); });
} }
(void)({ const Value t141190 = B8_63869; ({ const Value t141191[] = {l_63879, Value(0.8), Value(0.4)}; invoke(t141190, NM(372), SITE(95787), t141191, uint32_t(3)); }); });
if (less(snow2_63878, Value(0.3), 1)) {
(void)({ const Value t141192 = B8_63869; ({ const Value t141193[] = {listed({listed({Value((-14.0)), Value((y_63876 + 0.1))}), listed({Value((-12.7)), Value((y_63876 + 1.5))}), listed({Value((-12.4)), Value(((y_63876 + 1.5) + (0.4 * num(snow2_63878))))}), listed({Value(12.4), Value(((y_63876 + 1.5) + (0.4 * num(snow2_63878))))}), listed({Value(12.7), Value((y_63876 + 1.5))}), listed({Value(14.0), Value((y_63876 + 0.1))}), listed({Value(12.4), Value((y_63876 + 0.9))}), listed({Value(6.0), Value((y_63876 + 0.7))}), listed({Value(0.0), Value((y_63876 + 1.0))}), listed({Value((-7.0)), Value((y_63876 + 0.75))})}), ({ const Value t141194 = K_63867; ({ const Value t141195[] = {get(L2_63874, NM(287), SITE(95788)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L2_63874, NM(389), SITE(95789))))))}; invoke(t141194, NM(360), SITE(95790), t141195, uint32_t(3)); }); }), Value(false)}; invoke(t141192, NM(402), SITE(95791), t141193, uint32_t(3)); }); });
}
(void)({ const Value t141196 = B8_63869; ({ const Value t141197[] = {Value((-13.8)), Value((y_63876 - 0.32)), Value(27.6), Value(0.3), wood4_63877}; invoke(t141196, NM(391), SITE(95792), t141197, uint32_t(5)); }); });
(void)({ const Value t141198 = B8_63869; ({ const Value t141199[] = {get(i_63868, NM(18), SITE(95793)), Value(0.0), Value((y_63876 + 0.45)), Value(0.74), ({ const Value t141200[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_63873, undefined, t141200, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t141198, NM(60), SITE(95794), t141199, uint32_t(7)); }); });
if (less(get(L2_63874, NM(79), SITE(95795)), Value(0.01), 1)) {
{
(void)({ const Value t141204 = ({ const Value t141201[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t141202 = L2_63874; ({ const Value t141203[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141202, NM(84), SITE(95796), t141203, uint32_t(4)); }); }))))}; call(css11_63873, undefined, t141201, uint32_t(2)); }); set(c2_63872, NM(49), t141204, SITE(95797)); t141204; });
{ double e_63882 = (-10.0);
for (; (e_63882 <= 10.0); (void)(e_63882 = (e_63882 + 4.0))) {
(void)({ const Value t141206 = c2_63872; ({ const Value t141207[] = {({ const Value t141208 = B8_63869; ({ const Value t141209[] = {Value(e_63882)}; invoke(t141208, NM(300), SITE(95798), t141209, uint32_t(1)); }); }), ({ const Value t141210 = B8_63869; ({ const Value t141211[] = {Value((y_63876 - 0.34))}; invoke(t141210, NM(367), SITE(95799), t141211, uint32_t(1)); }); }), Value((1.4 * num(get(B8_63869, NM(361), SITE(95800))))), Value(1.6)}; invoke(t141206, NM(73), SITE(95801), t141207, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// feather 77341
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64934 = c[0]; 
Value l_64935 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_64936 = 0.0;
for (; (e_64936 <= 14.0); (e_64936 = (e_64936 + 1.0))) {
{
double u_64937 = (e_64936 / 14.0);
(void)({ const Value t143969 = l_64935; ({ const Value t143970[] = {listed({Value(((u_64937 - 0.5) * 1.1)), Value(({ double t143972 = ((0.55 + (0.45 * std::sin((M_PI * u_64937)))) * (truthy(double(i32(e_64936) & i32(1.0))) ? 1.0 : 0.8)); (t143972 * (0.85 + (0.25 * num(({ const Value t143971[] = {s2_64934, Value(e_64936)}; call(G.hash_28, undefined, t143971, uint32_t(2)); }))))); }))})}; invoke(t143969, NM(5), SITE(97497), t143970, uint32_t(1)); }); });
}
} }
(void)({ const Value t143973 = l_64935; ({ const Value t143974[] = {listed({Value(0.3), Value(0.0)})}; invoke(t143973, NM(5), SITE(97498), t143974, uint32_t(1)); }); });
return l_64935;
}
// function 79409
Value w10728(const Call& c) { (void)c;     Value __65490 = c[0]; Value e_65491 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_65491) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_65491) * 0.62)))})});
}
// function 79886
Value w10766(const Call& c) { (void)c;   const Value a2_65742 = c.fn->held_()[0];  Value e_65743 = c[0]; 
return listed({listed({Value((num(a2_65742) - (0.6 * std::cos((num(e_65743) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_65743) * 1.047)))))}), listed({add(a2_65742, Value((0.6 * std::cos((num(e_65743) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_65743) * 1.047)))))})});
}
// oldlodge 79934
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_65763 = c[0]; Value i_65764 = c[1]; Value T4_65765 = c[2]; 
Value o_65766 = ({ const Value t145998[] = {K_65763, i_65764, T4_65765, Value(18.0)}; call(G.across_2253, undefined, t145998, uint32_t(4)); });
if (!truthy(o_65766)) {
return undefined;
}
Value P14_65767 = ({ const Value t145999[] = {K_65763, get(o_65766, NM(807), SITE(98753)), made(SHAPE(1196), {Value(Jmax(1.0, (0.9 / num(get(get(o_65766, NM(807), SITE(98754)), NM(361), SITE(98755)))))), Value((less(({ const Value t146000 = T4_65765; ({ const Value t146001[] = {Value(1.0)}; invoke(t146000, NM(313), SITE(98756), t146001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145999, uint32_t(3)); }); Value wood4_65768 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t146002(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t146002.next();) { const Value t146003 = listOf(t146002.now()); Value a2_65769 = element(t146003, 0.0); Value w_65770 = element(t146003, 1.0); Value h4_65771 = element(t146003, 2.0);
{
(void)({ const Value t146004 = P14_65767; ({ const Value t146005[] = {a2_65769, Value((-1.0)), w_65770, h4_65771, Value(8.0), wood4_65768, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t146004, NM(169), SITE(98757), t146005, uint32_t(9)); }); });
(void)({ const Value t146006 = P14_65767; ({ const Value t146007[] = {add(a2_65769, Value(2.0)), Value(1.4), Value(double(i32((num(w_65770) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_65764, NM(296), SITE(98758)), a2_65769)}; invoke(t146006, NM(380), SITE(98759), t146007, uint32_t(9)); }); });
}
}
for (Walk t146008(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t146008.next();) { Value a2_65772 = t146008.now();
{
(void)({ const Value t146009 = P14_65767; ({ const Value t146010[] = {a2_65772, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t146009, NM(259), SITE(98760), t146010, uint32_t(5)); }); });
if (less(get(get(K_65763, NM(309), SITE(98761)), NM(294), SITE(98762)), Value(8.0), 0)) {
(void)({ const Value t146011 = P14_65767; ({ const Value t146012[] = {add(a2_65772, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t146011, NM(386), SITE(98763), t146012, uint32_t(7)); }); });
}
}
}
(void)({ const Value t146013 = P14_65767; ({ const Value t146014[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t146013, NM(259), SITE(98764), t146014, uint32_t(5)); }); });
{ double e_65773 = 0.0;
for (; (e_65773 < 9.0); (e_65773 = (e_65773 + 1.0))) {
(void)({ const Value t146016 = P14_65767; ({ const Value t146017[] = {Value(((-66.0) + (e_65773 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t146018[] = {get(i_65764, NM(296), SITE(98765)), Value(e_65773)}; call(G.hash_28, undefined, t146018, uint32_t(2)); }))))), TX(246), Value(e_65773)}; invoke(t146016, NM(387), SITE(98766), t146017, uint32_t(5)); }); });
} }
(void)({ const Value t146019 = P14_65767; ({ const Value t146020[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t146019, NM(259), SITE(98767), t146020, uint32_t(5)); }); });
(void)({ const Value t146021[] = {K_65763, P14_65767, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_351, undefined, t146021, uint32_t(6)); });
return undefined;
}
// haulroad 80219
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_65947 = c[0]; Value i_65948 = c[1]; Value T4_65949 = c[2]; 
Value P14_65950 = ({ const Value t146487[] = {K_65947, T4_65949, made(SHAPE(173), {Value((less(({ const Value t146488 = T4_65949; ({ const Value t146489[] = {Value(1.0)}; invoke(t146488, NM(313), SITE(99019), t146489, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146487, uint32_t(3)); });
(void)({ const Value t146490 = P14_65950; ({ const Value t146491[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t146492 = K_65947; ({ const Value t146493[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t146492, NM(405), SITE(99020), t146493, uint32_t(2)); }); })}; invoke(t146490, NM(129), SITE(99021), t146491, uint32_t(2)); }); });
(void)({ const Value t146494 = P14_65950; ({ const Value t146495[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t146496 = K_65947; ({ const Value t146497[] = {({ const Value t146498 = get(K_65947, NM(97), SITE(99022)); ({ const Value t146499[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t146498, NM(393), SITE(99023), t146499, uint32_t(1)); }); }), Value(0.6)}; invoke(t146496, NM(359), SITE(99024), t146497, uint32_t(2)); }); }), Value(1.0)}; invoke(t146494, NM(372), SITE(99025), t146495, uint32_t(3)); }); });
{ double e_65951 = 0.0;
for (; (e_65951 < 2.0); (e_65951 = (e_65951 + 1.0))) {
{
double d_65952 = (truthy(e_65951) ? (-1.0) : 1.0); Value x_65953 = ({ const Value t146501[] = {K_65947, Value(250.0), Value(6.0), ({ const Value t146502 = T4_65949; ({ const Value t146503[] = {Value((3.0 + e_65951))}; invoke(t146502, NM(313), SITE(99026), t146503, uint32_t(1)); }); }), Value(d_65952)}; call(G.run_346, undefined, t146501, uint32_t(5)); });
if ((std::fabs(num(x_65953)) > 82.0)) {
continue;
}
double al_65954 = (1.0 - num(({ const Value t146504[] = {Value(std::fabs(num(x_65953))), Value(66.0), Value(82.0)}; call(G.ease_27, undefined, t146504, uint32_t(3)); })));
(void)({ const Value t146505 = get(K_65947, NM(127), SITE(99027)); const Value t146507 = get(t146505, NM(72), SITE(99028)); const double t146508 = (num(t146507) * al_65954); set(t146505, NM(72), Value(t146508), SITE(99029)); t146508; });
(void)({ double t146509 = (4.6 + (num(x_65953) * 0.012)); f3368(P14_65950, x_65953, t146509, d_65952, !truthy(e_65951)); });
(void)({ const Value t146510 = get(K_65947, NM(127), SITE(99030)); const Value t146512 = get(t146510, NM(72), SITE(99031)); const double t146513 = (num(t146512) / ({ const double t146514 = al_65954; truthy(t146514) ? t146514 : 1.0; })); set(t146510, NM(72), Value(t146513), SITE(99032)); t146513; });
}
} }
(void)({ const Value t146515 = P14_65950; ({ const Value t146516[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t146515, NM(259), SITE(99033), t146516, uint32_t(5)); }); });
(void)({ const Value t146517 = P14_65950; ({ const Value t146518[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t146517, NM(383), SITE(99034), t146518, uint32_t(4)); }); });
return undefined;
}
// feedlot 80370
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value K_66051 = c[0]; Value i_66052 = c[1]; Value T4_66053 = c[2]; 
Value P14_66054 = ({ const Value t146770[] = {K_66051, T4_66053}; call(G.kit3_2511, undefined, t146770, uint32_t(2)); });
(void)({ const Value t146771 = P14_66054; ({ const Value t146772[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t146773 = K_66051; ({ const Value t146774[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t146773, NM(405), SITE(99179), t146774, uint32_t(2)); }); }), Value(false)}; invoke(t146771, NM(129), SITE(99180), t146772, uint32_t(3)); }); });
(void)({ const Value t146775 = P14_66054; ({ const Value t146776[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t146775, NM(259), SITE(99181), t146776, uint32_t(5)); }); });
(void)({ const Value t146777 = P14_66054; ({ const Value t146778[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t146777, NM(259), SITE(99182), t146778, uint32_t(5)); }); });
{ double e_66056 = 0.0;
for (; (e_66056 < 3.0); (e_66056 = (e_66056 + 1.0))) {
{
(void)({ const Value t146780 = P14_66054; ({ const Value t146781[] = {Value((20.0 + (e_66056 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t146780, NM(381), SITE(99183), t146781, uint32_t(5)); }); });
(void)({ const Value t146782 = P14_66054; ({ const Value t146783[] = {listed({listed({Value((20.0 + (e_66056 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_66056 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_66056 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t146782, NM(129), SITE(99184), t146783, uint32_t(2)); }); });
}
} }
(void)({ const Value t146784 = P14_66054; ({ const Value t146785[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t146784, NM(372), SITE(99185), t146785, uint32_t(3)); }); });
(void)({ const Value t146786 = K_66051; ({ const Value t146787[] = {({ Obj* t146788 = object(4); copyInto(t146788, i_66052); t146788->put(NM(283), Value((num(get(i_66052, NM(283), SITE(99186))) - 22.0))); t146788->put(NM(302), get(i_66052, NM(296), SITE(99187))); t146788->put(NM(313), get(T4_66053, NM(313), SITE(99188))); Value{t146788}; }), TX(6028), made(SHAPE(1154), {Value(16.0), Value(30.0), listed({listed({TX(990)}), listed({TX(7250)}), listed({TX(964), TX(6917)}), listed({TX(7251)})})})}; invoke(t146786, NM(1427), SITE(99189), t146787, uint32_t(3)); }); });
Value l_66055 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_66057 = (-56.0);
for (; (a2_66057 <= 18.0); (void)(a2_66057 = (a2_66057 + 5.0))) {
(void)({ const Value t146790 = l_66055; ({ const Value t146791[] = {listed({listed({Value(a2_66057), Value(0.0)}), listed({Value(a2_66057), Value(1.7)})})}; invoke(t146790, NM(5), SITE(99190), t146791, uint32_t(1)); }); });
} }
(void)({ const Value t146792 = P14_66054; ({ const Value t146793[] = {l_66055, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t146792, NM(372), SITE(99191), t146793, uint32_t(3)); }); });
(void)({ const Value t146794 = P14_66054; ({ const Value t146795[] = {({ const Value t146796 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t146797[] = {Value(function(w10813, "", 1, {}, 2))}; invoke(t146796, NM(41), SITE(99192), t146797, uint32_t(1)); }); }), get(P14_66054, NM(365), SITE(99193)), Value(1.2)}; invoke(t146794, NM(372), SITE(99194), t146795, uint32_t(3)); }); });
for (Walk t146798(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t146798.next();) { Value a2_66059 = t146798.now();
{
(void)({ const Value t146799 = P14_66054; ({ const Value t146800[] = {a2_66059, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t146799, NM(383), SITE(99195), t146800, uint32_t(4)); }); });
(void)({ const Value t146801 = P14_66054; ({ const Value t146802[] = {a2_66059, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t146801, NM(385), SITE(99196), t146802, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t146803[] = {K_66051}; call(G.day6_2512, undefined, t146803, uint32_t(1)); }))) {
{ double e_66060 = 0.0;
for (; (e_66060 < 5.0); (e_66060 = (e_66060 + 1.0))) {
(void)({ Value t146815 = get(K_66051, NM(127), SITE(99197)); Value t146816 = ({ const Value t146805 = P14_66054; ({ const Value t146806[] = {Value(({ double t146808 = ((-44.0) + (e_66060 * 16.0)); (t146808 + (4.0 * std::sin(({ double t146807 = (num(get(K_66051, NM(90), SITE(99198))) * 0.1); (t146807 + e_66060); })))); }))}; invoke(t146805, NM(300), SITE(99199), t146806, uint32_t(1)); }); }); Value t146817 = ({ const Value t146809 = P14_66054; ({ const Value t146810[] = {Value((2.0 + double(i32(e_66060) & i32(1.0))))}; invoke(t146809, NM(367), SITE(99200), t146810, uint32_t(1)); }); }); double t146818 = (6.0 * num(get(P14_66054, NM(361), SITE(99201)))); Value t146819 = ({ const Value t146811 = K_66051; ({ const Value t146812[] = {get(get(K_66051, NM(97), SITE(99202)), NM(399), SITE(99203)), ({ const Value t146813 = get(K_66051, NM(97), SITE(99204)); ({ const Value t146814[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t146813, NM(393), SITE(99205), t146814, uint32_t(1)); }); }), Value(0.5)}; invoke(t146811, NM(360), SITE(99206), t146812, uint32_t(3)); }); }); f191(t146815, t146816, t146817, t146818, t146819, Value(0.1), Value(e_66060)); });
} }
}
return undefined;
}
// manAt 80527
Value w10832(const Call& c) { (void)c;     Value K_66140 = c[0]; Value z_66141 = c[1]; Value x_66142 = c[2]; Value y_66143 = c[3]; Value seed2_66144 = c[4]; Value o_66145 = c[5]; 
Value l_66146 = ({ Obj* t147044 = object(2); copyInto(t147044, ({ const Value t147045 = K_66140; ({ const Value t147046[] = {seed2_66144}; invoke(t147045, NM(466), SITE(99366), t147046, uint32_t(1)); }); })); copyInto(t147044, o_66145); Value{t147044}; });
(void)({ Value t147054 = get(K_66140, NM(127), SITE(99367)); double t147055 = ({ Value t147047 = get(K_66140, NM(101), SITE(99368)); (num(t147047) / num(add(z_66141, get(K_66140, NM(409), SITE(99369))))); }); f33(t147054, x_66142, y_66143, Value(t147055), ({ Obj* t147048 = object(6); copyInto(t147048, l_66146); t147048->put(NM(90), get(K_66140, NM(90), SITE(99370))); t147048->put(NM(118), ({ const Value t147049 = get(l_66146, NM(118), SITE(99371)); truthy(t147049) ? t147049 : TX(49); })); t147048->put(NM(137), get(o_66145, NM(137), SITE(99372))); t147048->put(NM(91), Value(function(w10833, "tint", 1, {K_66140, z_66141}, 2))); t147048->put(NM(92), ({ const Value t147050 = K_66140; ({ const Value t147051[] = {get(K_66140, NM(92), SITE(99373)), Value((0.7 * (1.0 - num(({ const Value t147052 = K_66140; ({ const Value t147053[] = {z_66141}; invoke(t147052, NM(415), SITE(99374), t147053, uint32_t(1)); }); })))))}; invoke(t147050, NM(359), SITE(99375), t147051, uint32_t(2)); }); })); Value{t147048}; })); });
return undefined;
}
// walkers2 80607
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_66240 = c[0]; Value q2_66241 = c[1]; Value n3_66242 = c[2]; Value wide3_66243 = c[3]; Value t147202 = c[4]; if (t147202.undef()) t147202 = Value(object()); Value o_66244 = t147202; 
{ Box* e_66245 = box(Value(0.0));
for (bool t147203 = false;; t147203 = true) { if (t147203) { e_66245 = box(e_66245->v); (e_66245->v = Value((num(e_66245->v) + 1.0)));
 } if (!less(e_66245->v, n3_66242, 0)) break;
(void)({ const Value t147204 = K_66240; ({ const Value t147205[] = {({ Obj* t147206 = object(3); copyInto(t147206, q2_66241); t147206->put(NM(283), ({ Value t147208 = get(q2_66241, NM(283), SITE(99485)); add(t147208, Value((({ Value t147207 = e_66245->v; (num(t147207) - ((num(n3_66242) - 1.0) / 2.0)); }) * num(wide3_66243)))); })); t147206->put(NM(313), Value(function(w10849, "r", 1, {q2_66241, Value(reinterpret_cast<uint64_t>(e_66245), 0)}, 2))); Value{t147206}; }), Value((6.0 + (9.0 * num(({ const Value t147209[] = {get(q2_66241, NM(302), SITE(99486)), e_66245->v, Value(3.0)}; call(G.hash_28, undefined, t147209, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t147210[] = {get(q2_66241, NM(302), SITE(99487)), e_66245->v, Value(4.0)}; call(G.hash_28, undefined, t147210, uint32_t(3)); }))))), ({ Obj* t147211 = object(2); copyInto(t147211, ({ const Value t147212 = K_66240; ({ const Value t147213[] = {({ double t147214 = (num(get(q2_66241, NM(302), SITE(99488))) * 5.0); add(Value(t147214), e_66245->v); })}; invoke(t147212, NM(466), SITE(99489), t147213, uint32_t(1)); }); })); copyInto(t147211, o_66244); Value{t147211}; }), (truthy(({ const bool t147215 = equal(e_66245->v, Value(0.0)); !t147215 ? Value(t147215) : get(o_66244, NM(1945), SITE(99490)); })) ? TX(527) : Value(0.0)), (less(({ const Value t147219[] = {get(q2_66241, NM(302), SITE(99493)), e_66245->v, Value(5.0)}; call(G.hash_28, undefined, t147219, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t147216 = K_66240; ({ const Value t147217[] = {add(({ double t147218 = (num(get(q2_66241, NM(302), SITE(99491))) * 5.0); add(Value(t147218), e_66245->v); }), Value(30.0))}; invoke(t147216, NM(466), SITE(99492), t147217, uint32_t(1)); }); }) : Value(0.0))}; invoke(t147204, NM(1452), SITE(99494), t147205, uint32_t(6)); }); });
} }
return undefined;
}
// kayaks 81249
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_66623 = c[0]; Value q2_66624 = c[1]; Value T4_66625 = c[2]; 
if (!truthy(({ const Value t148178[] = {K_66623, q2_66624}; call(G.byWater_2532, undefined, t148178, uint32_t(2)); }))) {
return undefined;
}
Value P14_66626 = f228(K_66623, T4_66625, undefined);
{ double e_66627 = 0.0;
for (; (e_66627 < 4.0); (e_66627 = (e_66627 + 1.0))) {
(void)({ const Value t148180 = P14_66626; ({ const Value t148181[] = {listed({listed({Value(((-4.0) + (e_66627 * 0.2))), Value((0.1 + (e_66627 * 0.3)))}), listed({Value(((-3.4) + (e_66627 * 0.2))), Value((0.36 + (e_66627 * 0.3)))}), listed({Value((1.0 + (e_66627 * 0.2))), Value((0.36 + (e_66627 * 0.3)))}), listed({Value((1.8 + (e_66627 * 0.2))), Value((0.12 + (e_66627 * 0.3)))}), listed({Value(((-1.0) + (e_66627 * 0.2))), Value((0.02 + (e_66627 * 0.3)))})}), ({ Value t148182 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t148182, e_66627); })}; invoke(t148180, NM(129), SITE(100103), t148181, uint32_t(2)); }); });
} }
(void)({ const Value t148183[] = {P14_66626, TX(7304), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board5_2543, undefined, t148183, uint32_t(7)); });
if (truthy(({ const Value t148184[] = {K_66623}; call(G.out4_2534, undefined, t148184, uint32_t(1)); }))) {
{
(void)({ const Value t148185[] = {K_66623, q2_66624, Value(2.6), made(SHAPE(1209), {Value(1.0), TX(640)})}; call(G.one4_2537, undefined, t148185, uint32_t(4)); });
(void)({ const Value t148186[] = {K_66623, q2_66624, Value(6.4), made(SHAPE(173), {Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t148186, uint32_t(5)); });
}
}
return undefined;
}
// hot 82642
Value w11042(const Call& c) { (void)c;     Value e_67378 = c[0]; 
return Value((((less(get(e_67378, NM(79), SITE(101334)), Value(0.3), 0) && less(get(e_67378, NM(434), SITE(101335)), Value(22.0), 1)) && less(get(get(e_67378, NM(309), SITE(101336)), NM(294), SITE(101337)), Value(17.0), 1)) && less(get(get(e_67378, NM(309), SITE(101338)), NM(603), SITE(101339)), Value(0.2), 0)));
}
// species 82807
Value w11050(const Call& c) { (void)c;     Value r_67410 = c[0]; 
return (less(r_67410, Value(0.66), 0) ? listed({TX(1711), Value(0.4), Value(1.1)}) : (less(r_67410, Value(0.84), 0) ? listed({TX(7185), Value(2.0), Value(4.4)}) : listed({TX(251), Value(0.6), Value(2.2)})));
}
// van 83588
Value w11147(const Call& c) { (void)c;     Value K_67810 = c[0]; Value q2_67811 = c[1]; Value o_67812 = c[2]; 
return ({ const Value t150712 = K_67810; ({ const Value t150713[] = {({ Obj* t150714 = object(6); t150714->put(NM(121), Value(1.0)); t150714->put(NM(321), Value(0.0)); t150714->put(NM(652), Value(0.0)); t150714->put(NM(829), Value(1.0)); t150714->put(NM(155), Value(true)); copyInto(t150714, o_67812); Value{t150714}; }), get(q2_67811, NM(298), SITE(101514)), get(get(K_67810, NM(308), SITE(101515)), NM(481), SITE(101516))}; invoke(t150712, NM(1450), SITE(101517), t150713, uint32_t(3)); }); });
}
// each 83601
Value w11153(const Call& c) { (void)c;   const Value K_67819 = c.fn->held_()[0];  Value j_67827 = c[0]; 
return made(SHAPE(1740), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_67819, NM(90), SITE(101529))) * 0.7)), j_67827))))))});
}
// tortoises 83724
Value w11186(const Call& c) { (void)c;     Value K_67948 = c[0]; Value q2_67949 = c[1]; Value T4_67950 = c[2]; 
double u_67951 = ({ double t150942 = (num(get(K_67948, NM(90), SITE(101654))) * 0.02); (t150942 + (num(({ const Value t150940 = T4_67950; ({ const Value t150941[] = {Value(1.0)}; invoke(t150940, NM(313), SITE(101655), t150941, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t150943 = K_67948; ({ const Value t150944[] = {TX(1033), add(get(q2_67949, NM(283), SITE(101656)), Value((2.4 * std::sin(u_67951)))), get(q2_67949, NM(298), SITE(101657)), made(SHAPE(1748), {Value(((std::cos(u_67951) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_67948, NM(90), SITE(101658))) * 0.06)), Value(1.25)})}; invoke(t150943, NM(923), SITE(101659), t150944, uint32_t(4)); }); });
return undefined;
}
// angler 84040
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_68185 = c[0]; Value q2_68186 = c[1]; Value T4_68187 = c[2]; 
Value P14_68188 = ({ const Value t151775[] = {K_68185, q2_68186, T4_68187}; call(G.straight2_2630, undefined, t151775, uint32_t(3)); });
(void)({ const Value t151776[] = {K_68185, q2_68186, made(SHAPE(1761), {TX(1297), Value((num(get(q2_68186, NM(283), SITE(102175))) - 5.0)), Value(5.4), TX(6633)})}; call(G.van_2644, undefined, t151776, uint32_t(3)); });
{ double j_68189 = 0.0;
for (; (j_68189 < 2.0); (j_68189 = (j_68189 + 1.0))) {
{
(void)({ const Value t151778 = K_68185; ({ const Value t151779[] = {({ Value t151780 = get(q2_68186, NM(283), SITE(102176)); add(t151780, Value((j_68189 * 2.4))); }), get(q2_68186, NM(298), SITE(102177)), ({ Obj* t151781 = object(3); copyInto(t151781, ({ const Value t151782 = K_68185; ({ const Value t151783[] = {({ Value t151784 = get(q2_68186, NM(302), SITE(102178)); add(t151784, Value(j_68189)); })}; invoke(t151782, NM(466), SITE(102179), t151783, uint32_t(1)); }); })); t151781->put(NM(183), Value(1.0)); t151781->put(NM(94), TX(670)); Value{t151781}; })}; invoke(t151778, NM(312), SITE(102180), t151779, uint32_t(3)); }); });
(void)({ const Value t151785 = P14_68188; ({ const Value t151786[] = {listed({listed({listed({Value(((j_68189 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_68189 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_68189)))}), listed({Value(((j_68189 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_68189)))})})}), get(T4_68187, NM(365), SITE(102181)), Value(1.0)}; invoke(t151785, NM(372), SITE(102182), t151786, uint32_t(3)); }); });
}
} }
(void)({ const Value t151787 = P14_68188; ({ const Value t151788[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t151789 = T4_68187; ({ const Value t151790[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t151789, NM(74), SITE(102183), t151790, uint32_t(1)); }); })}; invoke(t151787, NM(259), SITE(102184), t151788, uint32_t(5)); }); });
return undefined;
}
// function 84361
Value w11271(const Call& c) { (void)c;     Value a2_68404 = c[0]; 
return listed({listed({Value((num(a2_68404) * 0.6)), Value(8.0)}), listed({Value((num(a2_68404) * 1.15)), Value(3.2)})});
}
// function 85309
Value w11331(const Call& c) { (void)c;     Value a2_68786 = c[0]; 
return listed({listed({Value((num(a2_68786) * 0.5)), Value(6.5)}), listed({a2_68786, Value(2.9)})});
}
// function 85622
Value w11382(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68949 = c.fn->held_()[0]; const Value P14_68950 = c.fn->held_()[1]; const Value mat5_68951 = c.fn->held_()[2];   
{ double e_68952 = 0.0;
for (; (e_68952 < 6.0); (e_68952 = (e_68952 + 1.0))) {
(void)({ double t154049 = ((-1.7) + (e_68952 * 0.68)); Value t154050 = ({ Value t154048 = G.GRAIN3_2684; element(t154048, Jmod(double(i32(num(({ double t154047 = e_68952; add(Value(t154047), get(S37_68949, NM(302), SITE(103706))); }))) & i32(7.0)), 5.0)); }); f3486(S37_68949, t154049, t154050, 0.62, (0.5 + (0.14 * double(i32(e_68952) & i32(1.0))))); });
} }
(void)({ const Value t154051 = P14_68950; ({ const Value t154052[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t154053[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_68951, undefined, t154053, uint32_t(1)); })}; invoke(t154051, NM(259), SITE(103707), t154052, uint32_t(5)); }); });
return undefined;
}
// function 85726
Value w11398(const Call& c) { (void)c;   const Value K_69000 = c.fn->held_()[0]; const Value S37_68997 = c.fn->held_()[1];   
(void)({ const Value t154217 = K_69000; ({ const Value t154218[] = {add(get(S37_68997, NM(300), SITE(103819)), Value(0.1)), add(get(S37_68997, NM(298), SITE(103820)), Value(0.5)), ({ Obj* t154219 = object(3); copyInto(t154219, ({ const Value t154220 = K_69000; ({ const Value t154221[] = {Value(double(i32(num(get(S37_68997, NM(302), SITE(103821)))) & i32(1023.0)))}; invoke(t154220, NM(466), SITE(103822), t154221, uint32_t(1)); }); })); t154219->put(NM(33), Value(0.0)); t154219->put(NM(121), Value(1.0)); Value{t154219}; })}; invoke(t154217, NM(312), SITE(103823), t154218, uint32_t(3)); }); });
(void)({ const Value t154222 = K_69000; ({ const Value t154223[] = {add(get(S37_68997, NM(300), SITE(103824)), Value(1.9)), Value((num(get(S37_68997, NM(298), SITE(103825))) - 0.6)), ({ Obj* t154224 = object(3); copyInto(t154224, ({ const Value t154225 = K_69000; ({ const Value t154226[] = {Value(double(i32(num(add(get(S37_68997, NM(302), SITE(103826)), Value(5.0)))) & i32(1023.0)))}; invoke(t154225, NM(466), SITE(103827), t154226, uint32_t(1)); }); })); t154224->put(NM(94), TX(216)); t154224->put(NM(121), Value((-1.0))); Value{t154224}; })}; invoke(t154222, NM(312), SITE(103828), t154223, uint32_t(3)); }); });
return undefined;
}
// teapickers 87564
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_69852 = c[0]; Value q2_69853 = c[1]; Value T4_69854 = c[2]; 
double n3_69855 = (5.0 + double(i32((num(({ const Value t156738 = T4_69854; ({ const Value t156739[] = {Value(1.0)}; invoke(t156738, NM(313), SITE(105274), t156739, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_69856 = get(T4_69854, NM(74), SITE(105275)); const Value t156740 = K_69852; needObject(t156740); Value c2_69857 = get(t156740, NM(127), SITE(105276));
{ double j_69858 = 0.0;
for (; (j_69858 < n3_69855); (j_69858 = (j_69858 + 1.0))) {
{
Value X_69859 = ({ Value t156745 = ({ Value t156742 = get(q2_69853, NM(283), SITE(105277)); add(t156742, Value(((j_69858 - (n3_69855 / 2.0)) * 2.3))); }); add(t156745, Value((0.7 * num(({ const Value t156743 = T4_69854; ({ const Value t156744[] = {Value((3.0 + j_69858))}; invoke(t156743, NM(313), SITE(105278), t156744, uint32_t(1)); }); }))))); }); Value z_69860 = ({ Value t156746 = get(q2_69853, NM(298), SITE(105279)); add(t156746, Value((Jmod(j_69858, 3.0) * 0.9))); });
(void)({ const Value t156747 = K_69852; ({ const Value t156748[] = {X_69859, z_69860, ({ Obj* t156749 = object(4); copyInto(t156749, ({ const Value t156750 = K_69852; ({ const Value t156751[] = {Value(({ double t156752 = (num(get(q2_69853, NM(302), SITE(105280))) * 3.0); (t156752 + j_69858); }))}; invoke(t156750, NM(466), SITE(105281), t156751, uint32_t(1)); }); })); t156749->put(NM(94), ((std::sin(({ double t156753 = (num(get(K_69852, NM(90), SITE(105282))) * 0.3); (t156753 + (j_69858 * 2.0)); })) > 0.8) ? TX(208) : TX(640))); t156749->put(NM(121), Value((truthy(Jmod(j_69858, 4.0)) ? 1.0 : (-1.0)))); t156749->put(NM(88), Value(0.96)); Value{t156749}; })}; invoke(t156747, NM(312), SITE(105283), t156748, uint32_t(3)); }); });
const Value t156755 = listOf(({ const Value t156754[] = {K_69852, X_69859, z_69860}; call(G.foot3_1608, undefined, t156754, uint32_t(3)); })); Value x_69861 = element(t156755, 0.0); Value y_69862 = element(t156755, 1.0); Value m3_69863 = element(t156755, 2.0); Value P14_69864 = ({ const Value t156756[] = {K_69852, x_69861, y_69862, m3_69863, get(T4_69854, NM(365), SITE(105284)), Value((truthy(Jmod(j_69858, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t156756, uint32_t(6)); });
if (less(m3_69863, Value(3.0), 1)) {
{
(void)({ const Value t156757 = P14_69864; ({ const Value t156758[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156759[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_69856, undefined, t156759, uint32_t(1)); })}; invoke(t156757, NM(129), SITE(105285), t156758, uint32_t(2)); }); });
(void)({ const Value t156760 = P14_69864; ({ const Value t156761[] = {({ const Value t156762[] = {({ Value t156763 = get(q2_69853, NM(302), SITE(105286)); add(t156763, Value(j_69858)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t156762, uint32_t(7)); }), ({ const Value t156764[] = {listed({Value(136.0), Value(172.0), Value(74.0)})}; call(f3_69856, undefined, t156764, uint32_t(1)); })}; invoke(t156760, NM(129), SITE(105287), t156761, uint32_t(2)); }); });
(void)({ const Value t156765[] = {K_69852, add(x_69861, Value(({ double t156766 = (0.1 * num(m3_69863)); (t156766 * num(get(P14_69864, NM(121), SITE(105288)))); }))), y_69862, m3_69863, Value(1.7), Value(0.27), z_69860}; call(G.cone3_1607, undefined, t156765, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156767 = c2_69857; invoke(t156767, NM(148), SITE(105289), nullptr, uint32_t(0)); });
for (Walk t156768(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156768.next();) { const Value t156769 = listOf(t156768.now()); Value dz__69865 = element(t156769, 0.0); Value y02_69866 = element(t156769, 1.0);
{
Value z_69867 = add(get(q2_69853, NM(298), SITE(105290)), dz__69865);
{ double e_69868 = 0.0;
for (; (e_69868 < 30.0); (e_69868 = (e_69868 + 1.0))) {
{
const Value t156776 = listOf(({ const Value t156771[] = {K_69852, ({ Value t156775 = ({ Value t156772 = get(q2_69853, NM(283), SITE(105291)); add(t156772, Value(((e_69868 - 15.0) * 0.8))); }); add(t156775, Value((0.2 * num(({ const Value t156773 = T4_69854; ({ const Value t156774[] = {Value(e_69868)}; invoke(t156773, NM(313), SITE(105292), t156774, uint32_t(1)); }); }))))); }), z_69867}; call(G.foot3_1608, undefined, t156771, uint32_t(3)); })); Value px3_69869 = element(t156776, 0.0); Value y_69870 = element(t156776, 1.0); Value m3_69871 = element(t156776, 2.0); double h4_69872 = (num(add(y02_69866, Value((0.12 * num(({ const Value t156777 = T4_69854; ({ const Value t156778[] = {Value((e_69868 + 40.0))}; invoke(t156777, NM(313), SITE(105293), t156778, uint32_t(1)); }); })))))) * num(m3_69871));
(void)({ const Value t156779 = c2_69857; ({ const Value t156780[] = {add(px3_69869, Value((0.52 * num(m3_69871)))), Value((num(y_69870) - (h4_69872 * 0.6)))}; invoke(t156779, NM(149), SITE(105294), t156780, uint32_t(2)); }); });
(void)({ const Value t156781 = c2_69857; ({ const Value t156782[] = {px3_69869, Value((num(y_69870) - (h4_69872 * 0.6))), Value((0.52 * num(m3_69871))), Value((h4_69872 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU50_2699)}; invoke(t156781, NM(170), SITE(105295), t156782, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156784 = ({ const Value t156783[] = {listed({Value(98.0), Value(142.0), Value(60.0)})}; call(f3_69856, undefined, t156783, uint32_t(1)); }); set(c2_69857, NM(49), t156784, SITE(105296)); t156784; });
(void)({ const Value t156785 = c2_69857; invoke(t156785, NM(74), SITE(105297), nullptr, uint32_t(0)); });
return undefined;
}
// q2 88585
Value f11605(double k_70378, Value i_70360, Box* y_70367, Box* e_70368) { Globals& G = *now_; 
return ({ const Value t158124[] = {get(i_70360, NM(296), SITE(106086)), Value(((num(y_70367->v) * 20.0) + k_70378)), e_70368->v}; call(G.hash_28, undefined, t158124, uint32_t(3)); });
}
// species 90418
Value w11735(const Call& c) { (void)c;     Value r_71020 = c[0]; 
return (less(r_71020, Value(0.8), 0) ? listed({TX(2137), Value(8.0), Value(14.0)}) : listed({TX(2083), Value(6.0), Value(9.0)}));
}
// bread 90711
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71096 = c[0]; 
const Value t160001 = S37_71096; needObject(t160001); Value P14_71097 = get(t160001, NM(99), SITE(107192)); Value mat5_71098 = get(t160001, NM(366), SITE(107193)); Value K_71099 = get(t160001, NM(965), SITE(107194)); Value q2_71100 = ({ Value t160002 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t160002, Jmod(num(get(S37_71096, NM(302), SITE(107195))), 3.0)); });
(void)({ const Value t160003[] = {S37_71096, Value(0.0), Value(1.7), q2_71100}; call(G.cart_2813, undefined, t160003, uint32_t(4)); });
(void)({ const Value t160004 = P14_71097; ({ const Value t160005[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t160006 = K_71099; ({ const Value t160007[] = {({ const Value t160008 = K_71099; ({ const Value t160009[] = {({ const Value t160010 = get(K_71099, NM(97), SITE(107196)); ({ const Value t160011[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t160010, NM(393), SITE(107197), t160011, uint32_t(1)); }); }), G.WARM15_2669, Value(({ double t160012 = (0.75 * num(get(S37_71096, NM(351), SITE(107198)))); (t160012 * num(get(S37_71096, NM(901), SITE(107199)))); }))}; invoke(t160008, NM(360), SITE(107200), t160009, uint32_t(3)); }); }), Value(0.75)}; invoke(t160006, NM(359), SITE(107201), t160007, uint32_t(2)); }); })}; invoke(t160004, NM(259), SITE(107202), t160005, uint32_t(5)); }); });
(void)({ const Value t160013 = P14_71097; ({ const Value t160014[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t160015[] = {q2_71100}; call(mat5_71098, undefined, t160015, uint32_t(1)); })}; invoke(t160013, NM(259), SITE(107203), t160014, uint32_t(5)); }); });
(void)({ const Value t160016 = P14_71097; ({ const Value t160017[] = {(truthy(get(S37_71096, NM(2962), SITE(107204))) ? TX(7545) : TX(7546)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t160018 = K_71099; ({ const Value t160019[] = {G.WHITE23_2670, Value(0.95)}; invoke(t160018, NM(359), SITE(107205), t160019, uint32_t(2)); }); })}; invoke(t160016, NM(60), SITE(107206), t160017, uint32_t(5)); }); });
(void)({ const Value t160020 = S37_71096; ({ const Value t160021[] = {Value(function(w11765, "", 0, {P14_71097, mat5_71098, S37_71096}, 2))}; invoke(t160020, NM(1012), SITE(107207), t160021, uint32_t(1)); }); });
(void)({ const Value t160022[] = {S37_71096, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2811, undefined, t160022, uint32_t(2)); });
(void)({ const Value t160023 = S37_71096; ({ const Value t160024[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t160023, NM(1665), SITE(107208), t160024, uint32_t(3)); }); });
return undefined;
}
// function 90805
Value w11783(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71147 = c.fn->held_()[0]; const Value w_71148 = c.fn->held_()[1];  Value q2_71149 = c[0]; 
return Value(((equal(get(q2_71149, NM(9), SITE(107307)), TX(311)) && less(get(q2_71149, NM(298), SITE(107308)), Value(90.0), 0)) && ({ double t160175 = std::fabs((num(X_71147) - num(get(q2_71149, NM(283), SITE(107309))))); less(Value(t160175), add(({ const Value t160174 = ({ Value t160173 = G.WIDE9_2819; element(t160173, get(q2_71149, NM(286), SITE(107310))); }); truthy(t160174) ? t160174 : Value(9.0); }), w_71148), 0); })));
}
// species 91273
Value w11838(const Call& c) { (void)c;     Value r_71377 = c[0]; 
return (less(r_71377, Value(0.44), 0) ? listed({TX(7569), Value(13.0), Value(25.0)}) : (less(r_71377, Value(0.6), 0) ? listed({TX(7570), Value(11.0), Value(18.0)}) : (less(r_71377, Value(0.74), 0) ? listed({TX(7568), Value(8.0), Value(14.0)}) : (less(r_71377, Value(0.86), 0) ? listed({TX(1047), Value(2.6), Value(5.0)}) : (less(r_71377, Value(0.94), 0) ? listed({TX(6986), Value(8.0), Value(14.0)}) : listed({TX(7571), Value(1.2), Value(2.6)}))))));
}
// function 91847
Value w11854(const Call& c) { (void)c;     Value k_71393 = c[0]; 
return listed({k_71393, listed({listed({TX(7575), TX(7576), TX(7577), TX(7578), TX(7579), TX(7580), TX(7581), TX(7582), TX(7583), TX(7584), TX(7585), TX(7586), TX(7587), TX(7588), TX(7589), TX(7590)}), (equal(k_71393, TX(2013)) ? listed({TX(7591), TX(7592), TX(7593), TX(7594), TX(7595), TX(7596), TX(7597)}) : ((equal(k_71393, TX(289)) || equal(k_71393, TX(7621))) ? listed({TX(7598), TX(7599), TX(7600), TX(7601), TX(7602), TX(7603)}) : ((((equal(k_71393, TX(7620)) || equal(k_71393, TX(7569))) || equal(k_71393, TX(1767))) || equal(k_71393, TX(7045))) ? listed({TX(7604), TX(7605), TX(7606), TX(7607), TX(7608), TX(7609), TX(7610)}) : listed({TX(7611), TX(7612), TX(7613), TX(7614), TX(7615), TX(7606), TX(7616), TX(7617), TX(7618), TX(7619)}))))})});
}
// turn2 92479
Value w11904(const Call& c) { (void)c;     Value t_71580 = c[0]; Value v_71581 = c[1]; Value half5_71582 = c[2]; 
double T4_71583 = ((2.0 * num(half5_71582)) / num(v_71581)); double q2_71584 = Jmod((Jmod((num(t_71580) / T4_71583), 2.0) + 2.0), 2.0);
return ((q2_71584 < 1.0) ? listed({Value((((q2_71584 * 2.0) - 1.0) * num(half5_71582))), Value(1.0)}) : listed({Value(((3.0 - (q2_71584 * 2.0)) * num(half5_71582))), Value((-1.0))}));
}
// regatta 95039
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value K_72930 = c[0]; Value i_72931 = c[1]; Value T4_72932 = c[2]; 
const Value t164990 = T4_72932; needObject(t164990); Value r_72933 = get(t164990, NM(313), SITE(110192)); double w_72934 = (num(get(K_72930, NM(90), SITE(110193))) * 1.1);
{ double e_72935 = 8.0;
for (; (e_72935 >= 0.0); (e_72935 = (e_72935 - 1.0))) {
{
const Value t164995 = listOf(({ const Value t164992[] = {Value(({ double t164994 = (w_72934 + (num(({ const Value t164993[] = {Value(e_72935)}; call(r_72933, undefined, t164993, uint32_t(1)); })) * 60.0)); (t164994 + (e_72935 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1551, undefined, t164992, uint32_t(4)); })); Value u_72936 = element(t164995, 0.0); Value off3_72937 = element(t164995, 1.0); Value turned3_72938 = element(t164995, 2.0); Value z_72939 = add(({ Value t164996 = get(i_72931, NM(298), SITE(110194)); add(t164996, Value((e_72935 * 14.0))); }), off3_72937); double cl_72940 = (1.0 - num(({ const Value t164997[] = {get(get(K_72930, NM(97), SITE(110195)), NM(79), SITE(110196)), Value(0.55), Value(0.9)}; call(G.ease_27, undefined, t164997, uint32_t(3)); }))); double m3_72941 = ({ Value t164998 = get(K_72930, NM(101), SITE(110197)); (num(t164998) / num(add(z_72939, get(K_72930, NM(409), SITE(110198))))); });
if ((cl_72940 < 0.02)) {
continue;
}
Value P14_72942 = ({ const Value t164999[] = {K_72930, ({ const Value t165000 = K_72930; ({ const Value t165001[] = {add(get(i_72931, NM(283), SITE(110199)), u_72936), z_72939}; invoke(t165000, NM(419), SITE(110200), t165001, uint32_t(2)); }); }), ({ const Value t165002 = K_72930; ({ const Value t165003[] = {Value((0.1 * std::sin(num(({ Value t165004 = get(K_72930, NM(90), SITE(110201)); add(t165004, Value(e_72935)); }))))), z_72939}; invoke(t165002, NM(420), SITE(110202), t165003, uint32_t(2)); }); }), Value(m3_72941), get(T4_72932, NM(92), SITE(110203)), ({ const Value t165005[] = {turned3_72938, Value(0.3)}; call(G.broad_1552, undefined, t165005, uint32_t(2)); })}; call(G.pen3_1566, undefined, t164999, uint32_t(6)); }); const Value t165006 = K_72930; needObject(t165006); Value c2_72943 = get(t165006, NM(127), SITE(110204)); double h4_72944 = (9.0 + (3.0 * num(({ const Value t165007[] = {Value((20.0 + e_72935))}; call(r_72933, undefined, t165007, uint32_t(1)); })))); double lean4_72945 = (0.16 + (0.05 * std::sin(({ double t165008 = (num(get(K_72930, NM(90), SITE(110205))) * 0.5); (t165008 + e_72935); })))); Value f3_72946 = get(T4_72932, NM(366), SITE(110206)); Value g0_72947 = get(c2_72943, NM(72), SITE(110207));
(void)({ const double t165009 = (num(g0_72947) * cl_72940); set(c2_72943, NM(72), Value(t165009), SITE(110208)); t165009; });

(void)({ const Value t165010[] = {K_72930, P14_72942, Value(0.0), Value(7.4), ({ const Value t165011[] = {(truthy(Jmod(e_72935, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t165012 = G.TRIMS_2973; element(t165012, Jmod(e_72935, 5.0)); }))}; call(f3_72946, undefined, t165011, uint32_t(1)); }), made(SHAPE(469), {Value(0.7)})}; call(G.boat2_2858, undefined, t165010, uint32_t(6)); });
(void)({ const Value t165013 = P14_72942; ({ const Value t165014[] = {listed({f12094(0.2, 1.0, lean4_72945), f12094(0.2, h4_72944, lean4_72945), f12094((-3.2), 1.2, lean4_72945)}), ({ const Value t165015[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_72946, undefined, t165015, uint32_t(1)); })}; invoke(t165013, NM(129), SITE(110209), t165014, uint32_t(2)); }); });
(void)({ const Value t165016 = P14_72942; ({ const Value t165017[] = {listed({f12094(0.6, (h4_72944 * 0.86), lean4_72945), f12094(3.6, 0.9, lean4_72945), f12094(0.8, 1.0, lean4_72945)}), ({ const Value t165018[] = {(truthy(Jmod(e_72935, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t165020 = G.TRIMS_2973; element(t165020, Jmod(num(({ double t165019 = e_72935; add(Value(t165019), get(i_72931, NM(296), SITE(110210))); })), 5.0)); }))}; call(f3_72946, undefined, t165018, uint32_t(1)); })}; invoke(t165016, NM(129), SITE(110211), t165017, uint32_t(2)); }); });
(void)({ const Value t165021 = P14_72942; ({ const Value t165022[] = {listed({listed({f12094(0.4, 0.6, lean4_72945), f12094(0.4, (h4_72944 + 0.4), lean4_72945)})}), ({ const Value t165023[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_72946, undefined, t165023, uint32_t(1)); }), Value(1.0)}; invoke(t165021, NM(372), SITE(110212), t165022, uint32_t(3)); }); });
(void)({ const Value t165024[] = {K_72930, P14_72942, Value((-2.2)), Value(0.8), ({ const Value t165025[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_72946, undefined, t165025, uint32_t(1)); }), ({ const Value t165026[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_72946, undefined, t165026, uint32_t(1)); })}; call(G.body_2945, undefined, t165024, uint32_t(6)); });
(void)({ const Value t165027 = g0_72947; set(c2_72943, NM(72), t165027, SITE(110213)); t165027; });
}
} }
return undefined;
}
// dryport 95699
Value w12160(const Call& c) { Globals& G = *now_; (void)c;     Value K_73404 = c[0]; Value i_73405 = c[1]; Value T4_73406 = c[2]; 
Value P14_73407 = ({ const Value t166515[] = {K_73404, i_73405, T4_73406}; call(G.float_2873, undefined, t166515, uint32_t(3)); }); const Value t166516 = T4_73406; needObject(t166516); Value mat5_73408 = get(t166516, NM(366), SITE(111021)); Value m3_73409 = get(t166516, NM(361), SITE(111022)); Value con_73410 = ({ const Value t166517[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73408, undefined, t166517, uint32_t(1)); });
(void)({ const Value t166518 = P14_73407; ({ const Value t166519[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166520[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73408, undefined, t166520, uint32_t(1)); })}; invoke(t166518, NM(259), SITE(111023), t166519, uint32_t(5)); }); });
for (Walk t166521(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166521.next();) { const Value t166522 = listOf(t166521.now()); Value x_73413 = element(t166522, 0.0); Value w_73414 = element(t166522, 1.0);
{
(void)({ const Value t166523 = P14_73407; ({ const Value t166524[] = {listed({listed({Value((num(x_73413) - num(w_73414))), Value(3.2)}), listed({Value(((num(x_73413) - num(w_73414)) + 1.0)), Value(24.0), x_73413, Value(25.0)}), listed({Value((num(add(x_73413, w_73414)) - 1.0)), Value(24.0), add(x_73413, w_73414), Value(3.2)})}), con_73410}; invoke(t166523, NM(596), SITE(111024), t166524, uint32_t(2)); }); });
(void)({ const Value t166525 = P14_73407; ({ const Value t166526[] = {listed({listed({add(x_73413, Value((num(w_73414) * 0.3))), Value(3.2)}), listed({add(x_73413, Value((num(w_73414) * 0.55))), Value(23.0), x_73413, Value(25.0)}), listed({Value((num(add(x_73413, w_73414)) - 1.0)), Value(24.0), add(x_73413, w_73414), Value(3.2)})}), ({ const Value t166527[] = {K_73404, Value(0.1)}; call(G.dark3_2937, undefined, t166527, uint32_t(2)); }), Value(false)}; invoke(t166525, NM(596), SITE(111025), t166526, uint32_t(3)); }); });
(void)({ const Value t166528 = P14_73407; ({ const Value t166529[] = {Value((num(x_73413) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73410}; invoke(t166528, NM(259), SITE(111026), t166529, uint32_t(5)); }); });
}
}
Value st4_73411 = ({ const Value t166530[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73408, undefined, t166530, uint32_t(1)); });
(void)({ const Value t166531 = P14_73407; ({ const Value t166532[] = {({ Arr* t166533 = array(6); t166533->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166533->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166533->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166533, ({ const Value t166534 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166535[] = {Value(function(w12161, "", 1, {}, 2))}; invoke(t166534, NM(41), SITE(111027), t166535, uint32_t(1)); }); })); t166533->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166533->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166533}; }), st4_73411, Value(Jmax(1.4, (1.8 * num(m3_73409))))}; invoke(t166531, NM(372), SITE(111028), t166532, uint32_t(3)); }); });
Value S37_73412 = ({ const Value t166536[] = {K_73404, ({ const Value t166537 = K_73404; ({ const Value t166538[] = {add(get(i_73405, NM(283), SITE(111029)), Value(118.0)), Value((num(get(i_73405, NM(298), SITE(111030))) - 16.0))}; invoke(t166537, NM(419), SITE(111031), t166538, uint32_t(2)); }); }), ({ const Value t166539 = K_73404; ({ const Value t166540[] = {Value(0.0), Value((num(get(i_73405, NM(298), SITE(111032))) - 16.0))}; invoke(t166539, NM(420), SITE(111033), t166540, uint32_t(2)); }); }), Value(({ Value t166542 = get(K_73404, NM(101), SITE(111034)); (num(t166542) / num(({ double t166541 = (num(get(i_73405, NM(298), SITE(111035))) - 16.0); add(Value(t166541), get(K_73404, NM(409), SITE(111036))); }))); })), get(P14_73407, NM(365), SITE(111037))}; call(G.pen3_1566, undefined, t166536, uint32_t(5)); });
(void)({ const Value t166543 = S37_73412; ({ const Value t166544[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166545[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73408, undefined, t166545, uint32_t(1)); })}; invoke(t166543, NM(596), SITE(111038), t166544, uint32_t(2)); }); });
(void)({ const Value t166546 = S37_73412; ({ const Value t166547[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166548[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73408, undefined, t166548, uint32_t(1)); })}; invoke(t166546, NM(259), SITE(111039), t166547, uint32_t(5)); }); });
{ double e_73416 = 0.0;
for (; (e_73416 < 4.0); (e_73416 = (e_73416 + 1.0))) {
(void)({ const Value t166550 = S37_73412; ({ const Value t166551[] = {Value(((-40.0) + (e_73416 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166552[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73408, undefined, t166552, uint32_t(1)); })}; invoke(t166550, NM(259), SITE(111040), t166551, uint32_t(5)); }); });
} }
(void)({ const Value t166553[] = {K_73404, P14_73407, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1616, undefined, t166553, uint32_t(6)); });
if (truthy(({ const Value t166554[] = {K_73404}; call(G.day13_2940, undefined, t166554, uint32_t(1)); }))) {
{ double e_73417 = 0.0;
for (; (e_73417 < 3.0); (e_73417 = (e_73417 + 1.0))) {
(void)({ Value t166562 = get(K_73404, NM(127), SITE(111041)); Value t166563 = ({ const Value t166556 = P14_73407; ({ const Value t166557[] = {Value((112.0 + (e_73417 * 2.0)))}; invoke(t166556, NM(300), SITE(111042), t166557, uint32_t(1)); }); }); Value t166564 = ({ const Value t166558 = P14_73407; ({ const Value t166559[] = {Value((17.0 - (e_73417 * 4.0)))}; invoke(t166558, NM(367), SITE(111043), t166559, uint32_t(1)); }); }); double t166565 = ((3.0 + e_73417) * num(m3_73409)); Value t166566 = ({ const Value t166560 = K_73404; ({ const Value t166561[] = {get(get(K_73404, NM(97), SITE(111044)), NM(399), SITE(111045)), G.WHITE27_2927, Value((0.5 * num(get(get(K_73404, NM(97), SITE(111046)), NM(389), SITE(111047)))))}; invoke(t166560, NM(360), SITE(111048), t166561, uint32_t(3)); }); }); f191(t166562, t166563, t166564, t166565, t166566, Value(0.22), Value(e_73417)); });
} }
}
return undefined;
}
// function 96162
Value w12204(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_73723 = c.fn->held_()[0]; const double dir_73728 = num(c.fn->held_()[1]); const Value u_73726 = c.fn->held_()[2]; const Value K_73722 = c.fn->held_()[3]; const Value T4_73724 = c.fn->held_()[4]; const Value f3_73725 = c.fn->held_()[5];   
{ double e_73729 = 0.0;
for (; (e_73729 < 2.0); (e_73729 = (e_73729 + 1.0))) {
{
Value X_73730 = ({ Value t167640 = get(q2_73723, NM(283), SITE(111607)); add(t167640, Value((dir_73728 * (num(u_73726) - (e_73729 * 7.0))))); }); Value P14_73731 = ({ const Value t167641[] = {K_73722, T4_73724, X_73730, Value(({ Value t167642 = add(get(q2_73723, NM(298), SITE(111608)), Value(2.0)); (num(t167642) - (e_73729 * 2.0)); })), Value(dir_73728)}; call(G.afloat3_2980, undefined, t167641, uint32_t(5)); }); double s2_73732 = std::sin(({ double t167643 = (num(get(K_73722, NM(90), SITE(111609))) * 2.0); (t167643 + e_73729); }));
(void)({ const Value t167644 = P14_73731; ({ const Value t167645[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t167646[] = {(truthy(e_73729) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_73725, undefined, t167646, uint32_t(1)); })}; invoke(t167644, NM(596), SITE(111610), t167645, uint32_t(2)); }); });
for (Walk t167647(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t167647.next();) { const Value t167648 = listOf(t167647.now()); Value x_73733 = element(t167648, 0.0); Value k_73734 = element(t167648, 1.0);
{
(void)({ const Value t167649[] = {K_73722, P14_73731, x_73733, Value(0.2), ({ const Value t167650[] = {({ Value t167652 = G.SHADE_2867; element(t167652, Jmod(double(i32(num(add(({ Value t167651 = get(q2_73723, NM(302), SITE(111611)); add(t167651, Value((e_73729 * 2.0))); }), k_73734))) & i32(1023.0)), 6.0)); })}; call(f3_73725, undefined, t167650, uint32_t(1)); }), ({ const Value t167653[] = {(truthy(k_73734) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_73725, undefined, t167653, uint32_t(1)); })}; call(G.body_2945, undefined, t167649, uint32_t(6)); });
(void)({ const Value t167654 = P14_73731; ({ const Value t167655[] = {listed({listed({listed({add(add(x_73733, Value(0.5)), Value((0.2 * s2_73732))), Value(1.3)}), listed({Value((num(add(x_73733, Value(0.2))) - (0.2 * s2_73732))), Value((-0.1))})})}), ({ const Value t167656[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_73725, undefined, t167656, uint32_t(1)); }), Value(1.3)}; invoke(t167654, NM(372), SITE(111612), t167655, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// kindOf4 96557
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73972 = c[0]; Value b_73973 = c[1]; 
Value h4_73974 = ({ const Value t168334[] = {sd_73972, Value(2700.0), b_73973}; call(G.hash_28, undefined, t168334, uint32_t(3)); });
return ((f12241(b_73973, sd_73972) && !f12241(Value((num(b_73973) - 1.0)), sd_73972)) ? TX(7793) : (less(h4_73974, Value(0.5), 0) ? TX(2144) : ((less(h4_73974, Value(0.74), 0) || f12241(b_73973, sd_73972)) ? TX(242) : TX(2144))));
}
// each3 96565
Value w12247(const Call& c) { (void)c;     Value K_73987 = c[0]; Value z_73988 = c[1]; Value G14_73989 = c[2]; Value f3_73990 = c[3]; 
double m3_73991 = ({ Value t168351 = get(K_73987, NM(101), SITE(112004)); (num(t168351) / num(add(z_73988, get(K_73987, NM(409), SITE(112005))))); }); double a2_73992 = (std::floor((num(({ Value t168355 = get(K_73987, NM(283), SITE(112006)); add(t168355, Value(((({ Value t168354 = get(get(K_73987, NM(259), SITE(112007)), NM(0), SITE(112008)); (num(t168354) - num(({ const Value t168352 = K_73987; ({ const Value t168353[] = {get(K_73987, NM(283), SITE(112009)), z_73988}; invoke(t168352, NM(419), SITE(112010), t168353, uint32_t(2)); }); }))); }) - 60.0) / m3_73991))); })) / num(G14_73989))) - 1.0); double b_73993 = std::ceil((num(({ Value t168359 = get(K_73987, NM(283), SITE(112011)); add(t168359, Value(((({ Value t168358 = get(K_73987, NM(422), SITE(112012)); (num(t168358) - num(({ const Value t168356 = K_73987; ({ const Value t168357[] = {get(K_73987, NM(283), SITE(112013)), z_73988}; invoke(t168356, NM(419), SITE(112014), t168357, uint32_t(2)); }); }))); }) + 60.0) / m3_73991))); })) / num(G14_73989)));
{ double i_73994 = a2_73992;
for (; (i_73994 <= b_73993); (i_73994 = (i_73994 + 1.0))) {
(void)({ const Value t168361[] = {Value(i_73994), Value((i_73994 * num(G14_73989))), Value(m3_73991)}; call(f3_73990, undefined, t168361, uint32_t(3)); });
} }
return undefined;
}
// day14 96778
Value w12268(const Call& c) { (void)c;     Value e_74077 = c[0]; 
return Value(less(get(e_74077, NM(79), SITE(112160)), Value(0.6), 0));
}
// function 97320
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value e_74154 = c[0]; 
return ({ const Value t168669 = ({ const Value t168668[] = {e_74154}; call(G.day15_3010, undefined, t168668, uint32_t(1)); }); !truthy(t168669) ? t168669 : Value(less(get(get(e_74154, NM(309), SITE(112203)), NM(294), SITE(112204)), Value(14.0), 1)); });
}
// function 99516
Value w12424(const Call& c) { (void)c;     Value __74856 = c[0]; Value q2_74857 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_74857) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_74857) * 2.5))), Value(0.9)})});
}
// mast3 100144
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_75232 = c[0]; Value P14_75233 = c[1]; Value a2_75234 = c[2]; Value h4_75235 = c[3]; 
return ({ const Value t171411 = P14_75233; ({ const Value t171412[] = {listed({listed({listed({a2_75234, Value(0.0)}), listed({a2_75234, h4_75235})})}), ({ const Value t171414 = ({ const Value t171413[] = {K_75232}; call(G.near6_1563, undefined, t171413, uint32_t(1)); }); ({ const Value t171415[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t171414, undefined, t171415, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_75233, NM(361), SITE(113614))))))}; invoke(t171411, NM(372), SITE(113615), t171412, uint32_t(3)); }); });
}
// hoshigaki 101117
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_75956 = c[0]; Value q2_75957 = c[1]; Value T4_75958 = c[2]; 
Value P14_75959 = ({ const Value t173579[] = {K_75956, T4_75958}; call(G.at7_3092, undefined, t173579, uint32_t(2)); }); Value f3_75960 = ({ const Value t173580[] = {K_75956}; call(G.near6_1563, undefined, t173580, uint32_t(1)); });
for (Walk t173581(listed({Value((-2.4)), Value(2.4)})); t173581.next();) { Value a2_75961 = t173581.now();
(void)({ const Value t173582 = P14_75959; ({ const Value t173583[] = {listed({listed({listed({a2_75961, Value(0.0)}), listed({a2_75961, Value(2.6)})})}), ({ const Value t173584[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_75960, undefined, t173584, uint32_t(1)); }), Value(1.8)}; invoke(t173582, NM(372), SITE(114854), t173583, uint32_t(3)); }); });
}
(void)({ const Value t173585 = P14_75959; ({ const Value t173586[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t173587[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_75960, undefined, t173587, uint32_t(1)); }), Value(1.8)}; invoke(t173585, NM(372), SITE(114855), t173586, uint32_t(3)); }); });
{ double e_75962 = 0.0;
for (; (e_75962 < 11.0); (e_75962 = (e_75962 + 1.0))) {
{
double a2_75963 = ((-2.2) + (e_75962 * 0.44));
(void)({ const Value t173589 = P14_75959; ({ const Value t173590[] = {listed({listed({listed({Value(a2_75963), Value(2.5)}), listed({Value(a2_75963), Value(0.9)})})}), get(T4_75958, NM(365), SITE(114856)), Value(0.5)}; invoke(t173589, NM(372), SITE(114857), t173590, uint32_t(3)); }); });
{ double k_75964 = 0.0;
for (; (k_75964 < 5.0); (k_75964 = (k_75964 + 1.0))) {
(void)({ const Value t173592 = P14_75959; ({ const Value t173593[] = {Value(a2_75963), Value((2.2 - (k_75964 * 0.3))), Value(0.1), ({ const Value t173594[] = {({ const Value t173595[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t173596[] = {get(q2_75957, NM(302), SITE(114858)), Value(e_75962), Value(k_75964)}; call(G.hash_28, undefined, t173596, uint32_t(3)); })}; call(G.rgb3_1647, undefined, t173595, uint32_t(3)); })}; call(f3_75960, undefined, t173594, uint32_t(1)); }), Value(false)}; invoke(t173592, NM(130), SITE(114859), t173593, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 101594
Value w12639(const Call& c) { (void)c;     Value i_76144 = c[0]; 
return get(i_76144, NM(283), SITE(115051));
}
// function 101641
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value e_76207 = c[0]; 
return ({ const Value t174011 = ({ const Value t174009[] = {e_76207}; call(G.night8_3134, undefined, t174009, uint32_t(1)); }); !truthy(t174011) ? t174011 : ({ const Value t174010[] = {e_76207}; call(G.dry4_3138, undefined, t174010, uint32_t(1)); }); });
}
// wheel 102778
Value w12722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_76474 = c[0]; Value r_76475 = c[1]; Value w_76476 = c[2]; 
double a2_76477 = (num(x_76474) - (num(w_76476) / 2.0)); Value b_76478 = add(x_76474, Value((num(w_76476) / 2.0))); double q2_76479 = Jmin(4.0, (num(w_76476) * 0.16)); Value d_76480 = glue({TX(2295), Value(a2_76477), TX(25), Value(q2_76479), TX(8021), Value(a2_76477), TX(2384), Value((a2_76477 + q2_76479)), TX(8022), Value((num(b_76478) - q2_76479)), TX(8023), b_76478, TX(2384), b_76478, TX(25), Value(q2_76479), TX(2296), b_76478, TX(25), Value(((2.0 * num(r_76475)) - q2_76479)), TX(8021), b_76478, TX(25), Value((2.0 * num(r_76475))), TX(335), Value((num(b_76478) - q2_76479)), TX(25), Value((2.0 * num(r_76475))), TX(2296), Value((a2_76477 + q2_76479)), TX(25), Value((2.0 * num(r_76475))), TX(8021), Value(a2_76477), TX(25), Value((2.0 * num(r_76475))), TX(335), Value(a2_76477), TX(25), Value(((2.0 * num(r_76475)) - q2_76479)), TX(2297)});
(void)({ const Value t174705 = self; ({ const Value t174706[] = {d_76480, TX(2338)}; invoke(t174705, NM(343), SITE(115718), t174706, uint32_t(2)); }); });
{ double i_76481 = 1.0;
for (; (i_76481 < 5.0); (i_76481 = (i_76481 + 1.0))) {
(void)({ const Value t174708 = self; ({ const Value t174709[] = {glue({TX(2295), ({ const Value t174710[] = {Value(a2_76477), b_76478, Value((i_76481 / 5.0))}; call(G.mix7_3186, undefined, t174710, uint32_t(3)); }), TX(8024), ({ const Value t174711[] = {Value(a2_76477), b_76478, Value((i_76481 / 5.0))}; call(G.mix7_3186, undefined, t174711, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_76475)) - 2.0))}), Value(0.7), TX(1435), Value(0.9)}; invoke(t174708, NM(1710), SITE(115719), t174709, uint32_t(4)); }); });
} }
return undefined;
}
// nose 104308
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76698 = c[0]; 
(void)({ const Value t175227 = P14_76698; ({ const Value t175228[] = {TX(8067), Value(2.6), TX(1435), Value(1.0)}; invoke(t175227, NM(1710), SITE(115880), t175228, uint32_t(4)); }); });
(void)f4053(P14_76698, TX(8068), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t175229 = P14_76698; ({ const Value t175230[] = {TX(1738), ({ const Value t175231[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3205, undefined, t175231, uint32_t(4)); })}; invoke(t175229, NM(383), SITE(115881), t175230, uint32_t(2)); }); });
(void)({ const Value t175232[] = {P14_76698, ({ const Value t175233[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_3206, undefined, t175233, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3229, undefined, t175232, uint32_t(4)); });
(void)({ const Value t175234 = P14_76698; ({ const Value t175235[] = {({ const Value t175236[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3205, undefined, t175236, uint32_t(4)); }), TX(1435)}; invoke(t175234, NM(343), SITE(115882), t175235, uint32_t(2)); }); });
(void)f4065(P14_76698, 62.0, 32.0, 3.4);
return undefined;
}
// nose 104664
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76780 = c[0]; 
Value d_76781 = ({ const Value t175540[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_3206, undefined, t175540, uint32_t(7)); });
(void)({ const Value t175541 = P14_76780; ({ const Value t175542[] = {d_76781, TX(1434)}; invoke(t175541, NM(101), SITE(115977), t175542, uint32_t(2)); }); });
(void)({ const Value t175543 = P14_76780; ({ const Value t175544[] = {d_76781, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t175543, NM(362), SITE(115978), t175544, uint32_t(4)); }); });
(void)({ const Value t175545[] = {P14_76780, ({ const Value t175546[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_3206, undefined, t175546, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3229, undefined, t175545, uint32_t(4)); });
for (Walk t175547(listed({Value(80.5), Value(89.5)})); t175547.next();) { Value y_76782 = t175547.now();
(void)({ const Value t175548 = P14_76780; ({ const Value t175549[] = {glue({TX(8085), y_76782, TX(8086), y_76782}), Value(2.0), TX(1434), Value(0.9)}; invoke(t175548, NM(330), SITE(115979), t175549, uint32_t(4)); }); });
}
{ double x_76783 = 9.0;
for (; (x_76783 < 54.0); (void)(x_76783 = (x_76783 + 9.0))) {
(void)({ const Value t175551 = P14_76780; ({ const Value t175552[] = {glue({TX(2295), Value(x_76783), TX(8087), Value(x_76783), TX(8088)}), Value(0.7), TX(2318), Value(0.8)}; invoke(t175551, NM(1710), SITE(115980), t175552, uint32_t(4)); }); });
} }
(void)({ Value t175554 = ({ const Value t175553[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3204, undefined, t175553, uint32_t(5)); }); f4053(P14_76780, t175554, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175555 = P14_76780; ({ const Value t175556[] = {TX(1738), ({ const Value t175557[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3203, undefined, t175557, uint32_t(6)); })}; invoke(t175555, NM(383), SITE(115981), t175556, uint32_t(2)); }); });
(void)({ const Value t175558 = P14_76780; ({ const Value t175559[] = {({ const Value t175560[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3204, undefined, t175560, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t175558, NM(343), SITE(115982), t175559, uint32_t(3)); }); });
(void)({ const Value t175561 = P14_76780; ({ const Value t175562[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t175561, NM(676), SITE(115983), t175562, uint32_t(4)); }); });
return undefined;
}
// back 104939
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76834 = c[0]; 
(void)({ const Value t175857 = P14_76834; ({ const Value t175858[] = {({ const Value t175859[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3204, undefined, t175859, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.45)}; invoke(t175857, NM(330), SITE(116057), t175858, uint32_t(4)); }); });
(void)({ const Value t175860[] = {P14_76834, ({ const Value t175861[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3204, undefined, t175861, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3247, undefined, t175860, uint32_t(5)); });
(void)({ const Value t175862 = P14_76834; ({ const Value t175863[] = {({ const Value t175864[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3204, undefined, t175864, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t175862, NM(101), SITE(116058), t175863, uint32_t(3)); }); });
(void)({ const Value t175865 = P14_76834; ({ const Value t175866[] = {TX(8107), Value(1.2), TX(1435), Value(0.8)}; invoke(t175865, NM(330), SITE(116059), t175866, uint32_t(4)); }); });
(void)({ const Value t175867[] = {P14_76834, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3248, undefined, t175867, uint32_t(6)); });
(void)({ const Value t175868 = P14_76834; ({ const Value t175869[] = {({ const Value t175870[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3204, undefined, t175870, uint32_t(5)); }), TX(1427), Value(0.28)}; invoke(t175868, NM(101), SITE(116060), t175869, uint32_t(3)); }); });
(void)({ const Value t175871[] = {P14_76834, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3267, undefined, t175871, uint32_t(6)); });
(void)({ const Value t175872[] = {P14_76834, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8108), Value(true), Value(2.0), TX(1434)}; call(G.lam_5873, undefined, t175872, uint32_t(6)); });
(void)({ const Value t175873[] = {P14_76834, Value(48.0), Value(70.0), TX(1434), Value(126.0), Value(118.0)}; call(G.bump2_5876, undefined, t175873, uint32_t(6)); });
(void)({ const Value t175874 = P14_76834; ({ const Value t175875[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t175874, NM(676), SITE(116061), t175875, uint32_t(4)); }); });
for (Walk t175876(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t175876.next();) { Value x_76835 = t175876.now();
(void)({ const Value t175877 = P14_76834; ({ const Value t175878[] = {({ const Value t175879[] = {Value((num(x_76835) - 3.0)), Value(355.0), add(x_76835, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3204, undefined, t175879, uint32_t(5)); }), TX(22)}; invoke(t175877, NM(101), SITE(116062), t175878, uint32_t(2)); }); });
}
(void)({ const Value t175880 = P14_76834; ({ const Value t175881[] = {({ const Value t175882[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3204, undefined, t175882, uint32_t(5)); }), TX(22)}; invoke(t175880, NM(343), SITE(116063), t175881, uint32_t(2)); }); });
(void)({ const Value t175883 = P14_76834; ({ const Value t175884[] = {TX(1432), ({ const Value t175885[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3204, undefined, t175885, uint32_t(5)); })}; invoke(t175883, NM(383), SITE(116064), t175884, uint32_t(2)); }); });
(void)({ const Value t175886 = P14_76834; ({ const Value t175887[] = {({ const Value t175888[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3204, undefined, t175888, uint32_t(5)); }), TX(1435)}; invoke(t175886, NM(101), SITE(116065), t175887, uint32_t(2)); }); });
(void)({ const Value t175889[] = {P14_76834, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3219, undefined, t175889, uint32_t(4)); });
return undefined;
}
// face 105312
Value w12863(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76881 = c[0]; 
(void)({ const Value t176314 = P14_76881; ({ const Value t176315[] = {({ const Value t176316[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3204, undefined, t176316, uint32_t(4)); }), TX(2349)}; invoke(t176314, NM(101), SITE(116180), t176315, uint32_t(2)); }); });
return undefined;
}
// face 108618
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77503 = c[0]; 
(void)({ const Value t180004 = P14_77503; ({ const Value t180005[] = {({ const Value t180006[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3204, undefined, t180006, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t180004, NM(101), SITE(117327), t180005, uint32_t(3)); }); });
return undefined;
}
// dash 112911
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78571 = c[0]; 
(void)({ const Value t188666 = P14_78571; ({ const Value t188667[] = {({ const Value t188668[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3363, undefined, t188668, uint32_t(5)); }), TX(1434)}; invoke(t188666, NM(343), SITE(120253), t188667, uint32_t(2)); }); });
(void)({ const Value t188669 = P14_78571; ({ const Value t188670[] = {({ const Value t188671[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3363, undefined, t188671, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t188669, NM(1711), SITE(120254), t188670, uint32_t(4)); }); });
Value t_78572 = ({ const Value t188672[] = {TX(10000)}; call(G.half2_3358, undefined, t188672, uint32_t(1)); });
(void)({ const Value t188673 = P14_78571; ({ const Value t188674[] = {t_78572}; invoke(t188673, NM(101), SITE(120255), t188674, uint32_t(1)); }); });
(void)({ const Value t188675 = P14_78571; ({ const Value t188676[] = {t_78572, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.1)}), listed({Value(0.85), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.9)})})}; invoke(t188675, NM(362), SITE(120256), t188676, uint32_t(4)); }); });
(void)({ const Value t188677 = P14_78571; ({ const Value t188678[] = {t_78572, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1648), Value(0.9)}), listed({Value(0.24), TX(1648), Value(0.0)}), listed({Value(0.33), TX(1368), Value(0.35)}), listed({Value(0.42), TX(1648), Value(0.0)}), listed({Value(0.58), TX(1648), Value(0.0)}), listed({Value(0.67), TX(1368), Value(0.35)}), listed({Value(0.76), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.9)})})}; invoke(t188677, NM(1709), SITE(120257), t188678, uint32_t(4)); }); });
(void)({ const Value t188679 = P14_78571; ({ const Value t188680[] = {t_78572, Value(0.5), TX(2299), Value(0.8)}; invoke(t188679, NM(330), SITE(120258), t188680, uint32_t(4)); }); });
Value c2_78573 = ({ const Value t188681[] = {TX(10001)}; call(G.half2_3358, undefined, t188681, uint32_t(1)); });
(void)({ const Value t188682 = P14_78571; ({ const Value t188683[] = {c2_78573, TX(1434)}; invoke(t188682, NM(101), SITE(120259), t188683, uint32_t(2)); }); });
(void)({ const Value t188684 = P14_78571; ({ const Value t188685[] = {c2_78573, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1434)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1434)}), listed({Value(1.0), TX(1578)})})}; invoke(t188684, NM(362), SITE(120260), t188685, uint32_t(4)); }); });
(void)({ const Value t188686 = P14_78571; ({ const Value t188687[] = {c2_78573, Value(0.45), TX(1435), Value(0.6)}; invoke(t188686, NM(330), SITE(120261), t188687, uint32_t(4)); }); });
(void)({ const Value t188688 = P14_78571; ({ const Value t188689[] = {({ const Value t188690[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3362, undefined, t188690, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t188688, NM(101), SITE(120262), t188689, uint32_t(2)); }); });
(void)({ const Value t188691 = P14_78571; ({ const Value t188692[] = {({ const Value t188693[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3362, undefined, t188693, uint32_t(3)); }), TX(1435)}; invoke(t188691, NM(101), SITE(120263), t188692, uint32_t(2)); }); });
for (Walk t188694(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1437)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t188694.next();) { const Value t188695 = listOf(t188694.now()); Value x_78574 = element(t188695, 0.0); Value q2_78575 = element(t188695, 1.0);
(void)({ const Value t188696 = P14_78571; ({ const Value t188697[] = {({ const Value t188698[] = {x_78574, Value((-46.6)), Value(0.9)}; call(G.ov2_3362, undefined, t188698, uint32_t(3)); }), q2_78575}; invoke(t188696, NM(101), SITE(120264), t188697, uint32_t(2)); }); });
}
return undefined;
}
// rear 113984
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78831 = c[0]; 
Value D9_78832 = ({ const Value t190448[] = {G.B21_3426}; call(G.sym_3410, undefined, t190448, uint32_t(1)); });
(void)({ const Value t190449 = P14_78831; ({ const Value t190450[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t190449, NM(650), SITE(120911), t190450, uint32_t(3)); }); });
(void)({ const Value t190451[] = {P14_78831, Value(128.0), Value(13.0), Value(30.0)}; call(G.under5_3416, undefined, t190451, uint32_t(4)); });
(void)({ const Value t190452 = P14_78831; ({ const Value t190453[] = {D9_78832}; invoke(t190452, NM(101), SITE(120912), t190453, uint32_t(1)); }); });
(void)({ const Value t190454[] = {P14_78831, D9_78832, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3414, undefined, t190454, uint32_t(5)); });
(void)({ const Value t190455[] = {P14_78831, D9_78832, Value(54.0), Value(62.0), Value(68.0), TX(1368), Value(0.5)}; call(G.band4_3415, undefined, t190455, uint32_t(7)); });
(void)({ const Value t190456[] = {P14_78831, D9_78832, Value(33.0), Value(45.0), Value(57.0), TX(1427), Value(0.3)}; call(G.band4_3415, undefined, t190456, uint32_t(7)); });
Value W6_78833 = TX(10355);
(void)({ const Value t190457[] = {P14_78831, W6_78833, TX(10356), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t190457, uint32_t(6)); });
(void)({ const Value t190458 = P14_78831; ({ const Value t190459[] = {W6_78833, Value(0.45), TX(2299), Value(0.7)}; invoke(t190458, NM(330), SITE(120913), t190459, uint32_t(4)); }); });
Value S37_78834 = TX(10357);
(void)({ const Value t190460 = P14_78831; ({ const Value t190461[] = {S37_78834}; invoke(t190460, NM(101), SITE(120914), t190461, uint32_t(1)); }); });
(void)({ const Value t190462 = P14_78831; ({ const Value t190463[] = {S37_78834, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.4), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t190462, NM(362), SITE(120915), t190463, uint32_t(4)); }); });
(void)({ const Value t190464 = P14_78831; ({ const Value t190465[] = {TX(10358), Value(0.5), TX(2299), Value(0.8)}; invoke(t190464, NM(330), SITE(120916), t190465, uint32_t(4)); }); });
(void)({ const Value t190466 = P14_78831; ({ const Value t190467[] = {TX(1432), TX(10359), TX(8043)}; invoke(t190466, NM(383), SITE(120917), t190467, uint32_t(3)); }); });
(void)({ const Value t190468 = P14_78831; ({ const Value t190469[] = {({ const Value t190470[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3412, undefined, t190470, uint32_t(4)); }), TX(1435)}; invoke(t190468, NM(101), SITE(120918), t190469, uint32_t(2)); }); });
(void)({ const Value t190471 = P14_78831; ({ const Value t190472[] = {TX(10360), Value(1.2), TX(1435), Value(1.0)}; invoke(t190471, NM(330), SITE(120919), t190472, uint32_t(4)); }); });
(void)({ const Value t190473 = P14_78831; ({ const Value t190474[] = {TX(10361), Value(0.8), TX(1435), Value(1.0)}; invoke(t190473, NM(330), SITE(120920), t190474, uint32_t(4)); }); });
(void)({ const Value t190475 = P14_78831; ({ const Value t190476[] = {TX(10362), TX(2304)}; invoke(t190475, NM(101), SITE(120921), t190476, uint32_t(2)); }); });
(void)({ const Value t190477 = P14_78831; ({ const Value t190478[] = {TX(10363), Value(0.55), TX(2299), Value(0.85)}; invoke(t190477, NM(1710), SITE(120922), t190478, uint32_t(4)); }); });
(void)({ const Value t190479 = P14_78831; ({ const Value t190480[] = {TX(10364), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t190479, NM(1711), SITE(120923), t190480, uint32_t(4)); }); });
(void)({ const Value t190481 = P14_78831; ({ const Value t190482[] = {TX(10365), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t190481, NM(1711), SITE(120924), t190482, uint32_t(4)); }); });
(void)({ const Value t190483 = P14_78831; ({ const Value t190484[] = {({ const Value t190485[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3412, undefined, t190485, uint32_t(3)); }), TX(2318)}; invoke(t190483, NM(101), SITE(120925), t190484, uint32_t(2)); }); });
(void)({ const Value t190486 = P14_78831; ({ const Value t190487[] = {({ const Value t190488[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3412, undefined, t190488, uint32_t(3)); }), TX(1435)}; invoke(t190486, NM(101), SITE(120926), t190487, uint32_t(2)); }); });
(void)({ const Value t190489 = P14_78831; ({ const Value t190490[] = {({ const Value t190491[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3412, undefined, t190491, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t190489, NM(330), SITE(120927), t190490, uint32_t(4)); }); });
Value L2_78835 = TX(10366);
(void)({ const Value t190492 = P14_78831; ({ const Value t190493[] = {L2_78835, TX(1435)}; invoke(t190492, NM(343), SITE(120928), t190493, uint32_t(2)); }); });
(void)({ const Value t190494 = P14_78831; ({ const Value t190495[] = {TX(23), TX(10367), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t190494, NM(383), SITE(120929), t190495, uint32_t(3)); }); });
(void)({ const Value t190496 = P14_78831; ({ const Value t190497[] = {TX(10368), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t190496, NM(343), SITE(120930), t190497, uint32_t(2)); }); });
(void)({ const Value t190498 = P14_78831; ({ const Value t190499[] = {TX(10369), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t190498, NM(343), SITE(120931), t190499, uint32_t(2)); }); });
(void)({ const Value t190500 = P14_78831; ({ const Value t190501[] = {TX(1738), TX(10370), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t190500, NM(383), SITE(120932), t190501, uint32_t(3)); }); });
(void)({ const Value t190502 = P14_78831; ({ const Value t190503[] = {TX(2329), TX(10371), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t190502, NM(383), SITE(120933), t190503, uint32_t(3)); }); });
(void)({ const Value t190504 = P14_78831; ({ const Value t190505[] = {TX(10372), Value(0.7), TX(1435), Value(1.0)}; invoke(t190504, NM(1710), SITE(120934), t190505, uint32_t(4)); }); });
(void)({ const Value t190506 = P14_78831; ({ const Value t190507[] = {L2_78835, Value(0.45), TX(2299), Value(0.8)}; invoke(t190506, NM(1710), SITE(120935), t190507, uint32_t(4)); }); });
(void)({ const Value t190508 = P14_78831; ({ const Value t190509[] = {TX(10373), Value(0.4), TX(2299), Value(0.45)}; invoke(t190508, NM(1710), SITE(120936), t190509, uint32_t(4)); }); });
Value N8_78836 = TX(10374);
(void)({ const Value t190510 = P14_78831; ({ const Value t190511[] = {N8_78836, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1427), Value(0.15)}), listed({Value(0.7), TX(1427), Value(0.45)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t190510, NM(362), SITE(120937), t190511, uint32_t(4)); }); });
(void)({ const Value t190512 = P14_78831; ({ const Value t190513[] = {({ const Value t190514[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box6_3413, undefined, t190514, uint32_t(5)); }), TX(1435)}; invoke(t190512, NM(101), SITE(120938), t190513, uint32_t(2)); }); });
(void)({ const Value t190515 = P14_78831; ({ const Value t190516[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t190515, NM(676), SITE(120939), t190516, uint32_t(4)); }); });
(void)({ const Value t190517 = P14_78831; ({ const Value t190518[] = {TX(294), TX(10375), TX(8043)}; invoke(t190517, NM(383), SITE(120940), t190518, uint32_t(3)); }); });
Value U2_78837 = TX(10376);
(void)({ const Value t190519 = P14_78831; ({ const Value t190520[] = {U2_78837, TX(2304)}; invoke(t190519, NM(101), SITE(120941), t190520, uint32_t(2)); }); });
(void)({ const Value t190521 = P14_78831; ({ const Value t190522[] = {U2_78837, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.7), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t190521, NM(362), SITE(120942), t190522, uint32_t(4)); }); });
(void)({ const Value t190523 = P14_78831; ({ const Value t190524[] = {TX(10377), TX(1435)}; invoke(t190523, NM(101), SITE(120943), t190524, uint32_t(2)); }); });
{ double x_78838 = (-40.0);
for (; (x_78838 <= 40.0); (void)(x_78838 = (x_78838 + 4.0))) {
(void)({ const Value t190526 = P14_78831; ({ const Value t190527[] = {glue({TX(2295), Value(x_78838), TX(10378)}), Value(0.4), TX(2318), Value(0.5)}; invoke(t190526, NM(330), SITE(120944), t190527, uint32_t(4)); }); });
} }
(void)({ const Value t190528 = P14_78831; ({ const Value t190529[] = {U2_78837, Value(0.4), TX(2299), Value(0.6)}; invoke(t190528, NM(330), SITE(120945), t190529, uint32_t(4)); }); });
(void)({ const Value t190530 = P14_78831; ({ const Value t190531[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t190530, NM(257), SITE(120946), t190531, uint32_t(3)); }); });
(void)({ const Value t190532 = P14_78831; ({ const Value t190533[] = {({ const Value t190534[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3412, undefined, t190534, uint32_t(3)); }), Value(0.8), TX(1434), Value(0.9)}; invoke(t190532, NM(1710), SITE(120947), t190533, uint32_t(4)); }); });
return undefined;
}
// dash 114725
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78979 = c[0]; 
(void)({ const Value t191737 = P14_78979; ({ const Value t191738[] = {TX(10654), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t191737, NM(101), SITE(121430), t191738, uint32_t(2)); }); });
(void)({ const Value t191739 = P14_78979; ({ const Value t191740[] = {TX(10655), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t191739, NM(362), SITE(121431), t191740, uint32_t(4)); }); });
Value H5_78980 = TX(10656);
(void)({ const Value t191741 = P14_78979; ({ const Value t191742[] = {H5_78980, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t191741, NM(101), SITE(121432), t191742, uint32_t(2)); }); });
(void)({ const Value t191743 = P14_78979; ({ const Value t191744[] = {H5_78980, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t191743, NM(362), SITE(121433), t191744, uint32_t(4)); }); });
(void)({ const Value t191745 = P14_78979; ({ const Value t191746[] = {H5_78980, Value(0.4), TX(1435), Value(0.7)}; invoke(t191745, NM(330), SITE(121434), t191746, uint32_t(4)); }); });
(void)({ const Value t191747 = P14_78979; ({ const Value t191748[] = {TX(10657), TX(1435)}; invoke(t191747, NM(101), SITE(121435), t191748, uint32_t(2)); }); });
(void)({ const Value t191749 = P14_78979; ({ const Value t191750[] = {TX(10658), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t191749, NM(330), SITE(121436), t191750, uint32_t(4)); }); });
(void)({ const Value t191751 = P14_78979; ({ const Value t191752[] = {({ const Value t191753[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3412, undefined, t191753, uint32_t(3)); }), TX(22)}; invoke(t191751, NM(101), SITE(121437), t191752, uint32_t(2)); }); });
(void)({ const Value t191754 = P14_78979; ({ const Value t191755[] = {({ const Value t191756[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3412, undefined, t191756, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t191754, NM(330), SITE(121438), t191755, uint32_t(4)); }); });
for (Walk t191757(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t191757.next();) { const Value t191758 = listOf(t191757.now()); Value x_78981 = element(t191758, 0.0); Value y_78982 = element(t191758, 1.0); Value r_78983 = element(t191758, 2.0);
{
(void)({ const Value t191759 = P14_78979; ({ const Value t191760[] = {({ const Value t191761[] = {x_78981, y_78982, r_78983}; call(G.ell_3412, undefined, t191761, uint32_t(3)); }), TX(1435)}; invoke(t191759, NM(101), SITE(121439), t191760, uint32_t(2)); }); });
(void)({ const Value t191762 = P14_78979; ({ const Value t191763[] = {({ const Value t191764[] = {x_78981, y_78982, r_78983}; call(G.ell_3412, undefined, t191764, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t191762, NM(330), SITE(121440), t191763, uint32_t(4)); }); });
(void)({ const Value t191765 = P14_78979; ({ const Value t191766[] = {glue({TX(2295), x_78981, TX(25), y_78982, TX(2301), Value((num(r_78983) - 0.5))}), Value(0.4), TX(2336), Value(0.7)}; invoke(t191765, NM(330), SITE(121441), t191766, uint32_t(4)); }); });
}
}
for (Walk t191767(listed({Value((-19.4)), Value((-21.4))})); t191767.next();) { Value y_78984 = t191767.now();
(void)({ const Value t191768 = P14_78979; ({ const Value t191769[] = {({ const Value t191770[] = {Value((-24.0)), y_78984, Value(4.0), Value(1.3), Value(0.3)}; call(G.box6_3413, undefined, t191770, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t191768, NM(101), SITE(121442), t191769, uint32_t(3)); }); });
}
(void)({ const Value t191771[] = {P14_78979, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3439, undefined, t191771, uint32_t(6)); });
(void)({ const Value t191772 = P14_78979; ({ const Value t191773[] = {TX(10659), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t191772, NM(101), SITE(121443), t191773, uint32_t(2)); }); });
(void)({ const Value t191774 = P14_78979; ({ const Value t191775[] = {TX(10660), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t191774, NM(330), SITE(121444), t191775, uint32_t(4)); }); });
(void)({ const Value t191776[] = {P14_78979, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3439, undefined, t191776, uint32_t(6)); });
(void)({ const Value t191777[] = {P14_78979, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3439, undefined, t191777, uint32_t(6)); });
(void)({ const Value t191778 = P14_78979; ({ const Value t191779[] = {({ const Value t191780[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box6_3413, undefined, t191780, uint32_t(5)); }), TX(1435)}; invoke(t191778, NM(101), SITE(121445), t191779, uint32_t(2)); }); });
(void)({ const Value t191781 = P14_78979; ({ const Value t191782[] = {TX(10661), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t191781, NM(330), SITE(121446), t191782, uint32_t(4)); }); });
(void)({ const Value t191783 = P14_78979; ({ const Value t191784[] = {TX(10662), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t191783, NM(330), SITE(121447), t191784, uint32_t(4)); }); });
for (Walk t191785(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t191785.next();) { Value x_78985 = t191785.now();
(void)({ const Value t191786 = P14_78979; ({ const Value t191787[] = {({ const Value t191788[] = {x_78985, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3413, undefined, t191788, uint32_t(5)); }), TX(2304)}; invoke(t191786, NM(101), SITE(121448), t191787, uint32_t(2)); }); });
}
(void)({ const Value t191789 = P14_78979; ({ const Value t191790[] = {({ const Value t191791[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3413, undefined, t191791, uint32_t(5)); }), TX(1435)}; invoke(t191789, NM(101), SITE(121449), t191790, uint32_t(2)); }); });
(void)({ const Value t191792 = P14_78979; ({ const Value t191793[] = {({ const Value t191794[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3413, undefined, t191794, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t191792, NM(101), SITE(121450), t191793, uint32_t(3)); }); });
for (Walk t191795(listed({Value(36.0), Value(58.0)})); t191795.next();) { Value x_78986 = t191795.now();
(void)({ const Value t191796 = P14_78979; ({ const Value t191797[] = {({ const Value t191798[] = {x_78986, Value((-45.0)), Value(1.8)}; call(G.ell_3412, undefined, t191798, uint32_t(3)); }), TX(2304)}; invoke(t191796, NM(101), SITE(121451), t191797, uint32_t(2)); }); });
}
for (Walk t191799(listed({Value(36.0), Value(58.0)})); t191799.next();) { Value x_78987 = t191799.now();
(void)({ const Value t191800 = P14_78979; ({ const Value t191801[] = {({ const Value t191802[] = {x_78987, Value((-45.0)), Value(1.8)}; call(G.ell_3412, undefined, t191802, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.8)}; invoke(t191800, NM(330), SITE(121452), t191801, uint32_t(4)); }); });
}
(void)({ const Value t191803 = P14_78979; ({ const Value t191804[] = {({ const Value t191805[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box6_3413, undefined, t191805, uint32_t(5)); }), TX(1435)}; invoke(t191803, NM(101), SITE(121453), t191804, uint32_t(2)); }); });
(void)({ const Value t191806 = P14_78979; ({ const Value t191807[] = {TX(10663), Value(0.6), TX(2318), Value(0.8)}; invoke(t191806, NM(330), SITE(121454), t191807, uint32_t(4)); }); });
(void)({ const Value t191808 = P14_78979; ({ const Value t191809[] = {TX(10664), Value(0.5), TX(1435), Value(0.6)}; invoke(t191808, NM(330), SITE(121455), t191809, uint32_t(4)); }); });
(void)({ const Value t191810[] = {P14_78979, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3418, undefined, t191810, uint32_t(5)); });
return undefined;
}
// p 115684
Value f13439(double r_79284, double o_79285, double c2_79280, double s2_79281) { 
return glue({Value(((r_79284 * c2_79280) - (o_79285 * s2_79281))), TX(25), Value(((r_79284 * s2_79281) + (o_79285 * c2_79280)))});
}
// rear 115864
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79316 = c[0]; 
(void)({ const Value t193748 = P14_79316; ({ const Value t193749[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t193748, NM(650), SITE(122198), t193749, uint32_t(3)); }); });
(void)({ const Value t193750 = P14_79316; ({ const Value t193751[] = {TX(11028), TX(1435)}; invoke(t193750, NM(101), SITE(122199), t193751, uint32_t(2)); }); });
(void)({ const Value t193752 = P14_79316; ({ const Value t193753[] = {TX(11029), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t193752, NM(330), SITE(122200), t193753, uint32_t(4)); }); });
(void)({ const Value t193754 = P14_79316; ({ const Value t193755[] = {TX(11030), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193754, NM(330), SITE(122201), t193755, uint32_t(4)); }); });
(void)({ const Value t193756[] = {P14_79316, ({ const Value t193757[] = {G.S29_3466}; call(G.hull5_3442, undefined, t193757, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1899), {Value(0.3), Value(0.45)})}; call(G.shell3_3446, undefined, t193756, uint32_t(5)); });
Value W6_79317 = ({ const Value t193758[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3442, undefined, t193758, uint32_t(1)); });
(void)({ const Value t193759 = P14_79316; ({ const Value t193760[] = {W6_79317, TX(1435)}; invoke(t193759, NM(101), SITE(122202), t193760, uint32_t(2)); }); });
(void)({ const Value t193761 = P14_79316; ({ const Value t193762[] = {W6_79317, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t193761, NM(362), SITE(122203), t193762, uint32_t(4)); }); });
for (Walk t193763(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t193763.next();) { const Value t193764 = listOf(t193763.now()); Value y_79319 = element(t193764, 0.0); Value a2_79320 = element(t193764, 1.0); Value b_79321 = element(t193764, 2.0);
{
Value d_79322 = glue({TX(2295), Value((-num(a2_79320))), TX(25), y_79319, TX(2296), a2_79320, TX(25), y_79319, TX(2296), b_79321, TX(25), add(y_79319, Value(2.9)), TX(2296), Value((-num(b_79321))), TX(25), add(y_79319, Value(2.9)), TX(2297)});
(void)({ const Value t193765 = P14_79316; ({ const Value t193766[] = {d_79322, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t193765, NM(101), SITE(122204), t193766, uint32_t(2)); }); });
(void)({ const Value t193767 = P14_79316; ({ const Value t193768[] = {d_79322, y_79319, add(y_79319, Value(2.9)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t193767, NM(362), SITE(122205), t193768, uint32_t(4)); }); });
}
}
(void)({ const Value t193769 = P14_79316; ({ const Value t193770[] = {TX(11031), Value(0.5), TX(1435), Value(0.7)}; invoke(t193769, NM(1710), SITE(122206), t193770, uint32_t(4)); }); });
(void)({ const Value t193771 = P14_79316; ({ const Value t193772[] = {W6_79317, Value(0.5), TX(2299), Value(0.7)}; invoke(t193771, NM(330), SITE(122207), t193772, uint32_t(4)); }); });
(void)({ const Value t193773 = P14_79316; ({ const Value t193774[] = {TX(11032), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t193773, NM(1711), SITE(122208), t193774, uint32_t(4)); }); });
(void)({ const Value t193775 = P14_79316; ({ const Value t193776[] = {({ const Value t193777[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3442, undefined, t193777, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.22)})})}; invoke(t193775, NM(362), SITE(122209), t193776, uint32_t(4)); }); });
(void)({ const Value t193778 = P14_79316; ({ const Value t193779[] = {TX(11033), TX(1427), Value(0.8)}; invoke(t193778, NM(101), SITE(122210), t193779, uint32_t(3)); }); });
(void)({ const Value t193780 = P14_79316; ({ const Value t193781[] = {TX(11033), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t193780, NM(362), SITE(122211), t193781, uint32_t(4)); }); });
(void)({ const Value t193782 = P14_79316; ({ const Value t193783[] = {TX(11034), Value(0.4), TX(2299), Value(0.6)}; invoke(t193782, NM(330), SITE(122212), t193783, uint32_t(4)); }); });
(void)({ const Value t193784 = P14_79316; ({ const Value t193785[] = {({ const Value t193786[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3442, undefined, t193786, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(1.0), TX(1648), Value(0.25)})})}; invoke(t193784, NM(362), SITE(122213), t193785, uint32_t(4)); }); });
(void)({ const Value t193787 = P14_79316; ({ const Value t193788[] = {TX(11035), Value(0.4), TX(2299), Value(0.5)}; invoke(t193787, NM(1710), SITE(122214), t193788, uint32_t(4)); }); });
(void)({ const Value t193789 = P14_79316; ({ const Value t193790[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t193789, NM(676), SITE(122215), t193790, uint32_t(4)); }); });
(void)({ const Value t193791 = P14_79316; ({ const Value t193792[] = {({ const Value t193793[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3444, undefined, t193793, uint32_t(5)); }), TX(1435)}; invoke(t193791, NM(101), SITE(122216), t193792, uint32_t(2)); }); });
(void)({ const Value t193794 = P14_79316; ({ const Value t193795[] = {({ const Value t193796[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3444, undefined, t193796, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(2318), Value(0.6)})})}; invoke(t193794, NM(362), SITE(122217), t193795, uint32_t(4)); }); });
Value lip_79318 = TX(11036);
(void)({ const Value t193797 = P14_79316; ({ const Value t193798[] = {lip_79318, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t193797, NM(101), SITE(122218), t193798, uint32_t(2)); }); });
(void)({ const Value t193799 = P14_79316; ({ const Value t193800[] = {lip_79318, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t193799, NM(362), SITE(122219), t193800, uint32_t(4)); }); });
(void)({ const Value t193801 = P14_79316; ({ const Value t193802[] = {lip_79318, Value(0.4), TX(1435), Value(0.8)}; invoke(t193801, NM(330), SITE(122220), t193802, uint32_t(4)); }); });
(void)({ const Value t193803 = P14_79316; ({ const Value t193804[] = {({ const Value t193805[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3445, undefined, t193805, uint32_t(3)); }), TX(1435)}; invoke(t193803, NM(343), SITE(122221), t193804, uint32_t(2)); }); });
(void)({ const Value t193806 = P14_79316; ({ const Value t193807[] = {({ const Value t193808[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3445, undefined, t193808, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t193806, NM(1711), SITE(122222), t193807, uint32_t(4)); }); });
(void)({ const Value t193809 = P14_79316; ({ const Value t193810[] = {({ const Value t193811[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3445, undefined, t193811, uint32_t(3)); }), Value(0.8), TX(1435), Value(0.8)}; invoke(t193809, NM(1710), SITE(122223), t193810, uint32_t(4)); }); });
(void)({ const Value t193812 = P14_79316; ({ const Value t193813[] = {({ const Value t193814[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3445, undefined, t193814, uint32_t(3)); }), TX(1435)}; invoke(t193812, NM(343), SITE(122224), t193813, uint32_t(2)); }); });
(void)({ const Value t193815 = P14_79316; ({ const Value t193816[] = {TX(1738), TX(11037)}; invoke(t193815, NM(383), SITE(122225), t193816, uint32_t(2)); }); });
(void)({ const Value t193817 = P14_79316; ({ const Value t193818[] = {TX(23), TX(11038)}; invoke(t193817, NM(383), SITE(122226), t193818, uint32_t(2)); }); });
if (!truthy(({ const Value t193819[] = {P14_79316, TX(294)}; call(G.on2_3448, undefined, t193819, uint32_t(2)); }))) {
{
(void)({ const Value t193820 = P14_79316; ({ const Value t193821[] = {({ const Value t193822[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3444, undefined, t193822, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t193820, NM(343), SITE(122227), t193821, uint32_t(2)); }); });
(void)({ const Value t193823 = P14_79316; ({ const Value t193824[] = {({ const Value t193825[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3444, undefined, t193825, uint32_t(5)); }), Value(0.25), TX(1435), Value(0.5)}; invoke(t193823, NM(1710), SITE(122228), t193824, uint32_t(4)); }); });
}
}
(void)({ const Value t193826 = P14_79316; ({ const Value t193827[] = {TX(11039), TX(1578), Value(0.4)}; invoke(t193826, NM(343), SITE(122229), t193827, uint32_t(3)); }); });
(void)({ const Value t193828 = P14_79316; ({ const Value t193829[] = {({ const Value t193830[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3444, undefined, t193830, uint32_t(5)); }), TX(1435)}; invoke(t193828, NM(343), SITE(122230), t193829, uint32_t(2)); }); });
(void)({ const Value t193831 = P14_79316; ({ const Value t193832[] = {TX(2329), ({ const Value t193833[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3444, undefined, t193833, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t193831, NM(383), SITE(122231), t193832, uint32_t(3)); }); });
{ double i_79323 = 0.0;
for (; (i_79323 < 6.0); (i_79323 = (i_79323 + 1.0))) {
(void)({ const Value t193835 = P14_79316; ({ const Value t193836[] = {glue({TX(2295), Value((39.6 + (i_79323 * 1.8))), TX(11040), Value((39.6 + (i_79323 * 1.8))), TX(11041)}), Value(0.22), TX(1435), Value(0.3)}; invoke(t193835, NM(1710), SITE(122232), t193836, uint32_t(4)); }); });
} }
for (Walk t193837(listed({Value(64.0), Value(65.6), Value(67.2)})); t193837.next();) { Value y_79324 = t193837.now();
(void)({ const Value t193838 = P14_79316; ({ const Value t193839[] = {glue({TX(11042), y_79324, TX(11043), y_79324}), Value(0.22), TX(1435), Value(0.3)}; invoke(t193838, NM(1710), SITE(122233), t193839, uint32_t(4)); }); });
}
(void)({ const Value t193840 = P14_79316; ({ const Value t193841[] = {TX(11044), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t193840, NM(101), SITE(122234), t193841, uint32_t(2)); }); });
(void)({ const Value t193842 = P14_79316; ({ const Value t193843[] = {TX(11044), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t193842, NM(362), SITE(122235), t193843, uint32_t(4)); }); });
(void)({ const Value t193844 = P14_79316; ({ const Value t193845[] = {TX(11045), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t193844, NM(101), SITE(122236), t193845, uint32_t(2)); }); });
(void)({ const Value t193846 = P14_79316; ({ const Value t193847[] = {TX(11045), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t193846, NM(362), SITE(122237), t193847, uint32_t(4)); }); });
(void)({ const Value t193848 = P14_79316; ({ const Value t193849[] = {TX(11046), Value(0.5), TX(1435), Value(0.8)}; invoke(t193848, NM(330), SITE(122238), t193849, uint32_t(4)); }); });
(void)({ const Value t193850 = P14_79316; ({ const Value t193851[] = {TX(11047), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t193850, NM(1710), SITE(122239), t193851, uint32_t(4)); }); });
(void)({ const Value t193852 = P14_79316; ({ const Value t193853[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t193852, NM(257), SITE(122240), t193853, uint32_t(3)); }); });
(void)({ const Value t193854 = P14_79316; ({ const Value t193855[] = {({ const Value t193856[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3445, undefined, t193856, uint32_t(3)); }), Value(0.8), TX(1434), Value(0.9)}; invoke(t193854, NM(1710), SITE(122241), t193855, uint32_t(4)); }); });
return undefined;
}
// wood2 116778
Value w13475(const Call& c) { (void)c;     Value P14_79527 = c[0]; Value d_79528 = c[1]; Value x02_79529 = c[2]; Value x12_79530 = c[3]; Value y02_79531 = c[4]; Value y12_79532 = c[5]; 
(void)({ const Value t195296 = P14_79527; ({ const Value t195297[] = {d_79528, y02_79531, y12_79532, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t195296, NM(362), SITE(122807), t195297, uint32_t(4)); }); });
Value c2_79533 = get(P14_79527, NM(127), SITE(122808));
(void)({ const Value t195298 = c2_79533; invoke(t195298, NM(54), SITE(122809), nullptr, uint32_t(0)); });
(void)({ const Value t195299 = c2_79533; ({ const Value t195300[] = {({ const Value t195301[] = {d_79528}; construct(global(NM(485), SITE(122810)), t195301, uint32_t(1)); })}; invoke(t195299, NM(414), SITE(122811), t195300, uint32_t(1)); }); });
{ Value y_79534 = add(y02_79531, Value(0.5)); double i_79535 = 0.0;
for (; less(y_79534, y12_79532, 0); (void)(y_79534 = add(y_79534, Value(0.72))), (i_79535 = (i_79535 + 1.0))) {
(void)({ const Value t195303 = P14_79527; ({ const Value t195304[] = {glue({TX(2295), x02_79529, TX(25), y_79534, TX(2312), add(x02_79529, Value(((num(x12_79530) - num(x02_79529)) * 0.3))), TX(25), ({ Value t195305 = y_79534; add(t195305, Value((std::sin((i_79535 * 1.7)) * 0.7))); }), TX(335), add(x02_79529, Value(((num(x12_79530) - num(x02_79529)) * 0.7))), TX(25), Value(({ Value t195306 = y_79534; (num(t195306) - (std::cos((i_79535 * 2.3)) * 0.7)); })), TX(335), x12_79530, TX(25), ({ Value t195307 = y_79534; add(t195307, Value((std::sin(i_79535) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_79535, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t195303, NM(330), SITE(122812), t195304, uint32_t(4)); }); });
} }
(void)({ const Value t195308 = c2_79533; invoke(t195308, NM(61), SITE(122813), nullptr, uint32_t(0)); });
return undefined;
}
// mesh 116796
Value w13478(const Call& c) { (void)c;     Value P14_79547 = c[0]; Value x02_79548 = c[1]; Value x12_79549 = c[2]; Value y02_79550 = c[3]; Value y12_79551 = c[4]; Value t195321 = c[5]; if (t195321.undef()) t195321 = Value(3.0); Value n3_79552 = t195321; Value t195322 = c[6]; if (t195322.undef()) t195322 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_79553 = t195322; Value t195323 = c[7]; if (t195323.undef()) t195323 = Value(0.55); Value a2_79554 = t195323; 
{ Box* x_79555 = box(Value((num(x02_79548) - (num(y12_79551) - num(y02_79550)))));
for (bool t195324 = false;; t195324 = true) { if (t195324) { x_79555 = box(x_79555->v); (void)(x_79555->v = add(x_79555->v, n3_79552));
 } if (!less(x_79555->v, x12_79549, 0)) break;
{

(void)f13479(y02_79550, y12_79551, x02_79548, x_79555, y12_79551, y02_79550, x12_79549, P14_79547, col_79553, a2_79554);
(void)f13479(y12_79551, y02_79550, x02_79548, x_79555, y12_79551, y02_79550, x12_79549, P14_79547, col_79553, a2_79554);
}
} }
return undefined;
}
// function 118856
Value w13549(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80087 = c.fn->held_()[0];   
Value f3_80089 = ({ const Value t199092[] = {TX(12091)}; call(G.shut_3360, undefined, t199092, uint32_t(1)); });
(void)({ const Value t199093 = P14_80087; ({ const Value t199094[] = {f3_80089}; invoke(t199093, NM(343), SITE(124248), t199094, uint32_t(1)); }); });
(void)({ const Value t199095 = P14_80087; ({ const Value t199096[] = {f3_80089, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t199095, NM(1711), SITE(124249), t199096, uint32_t(4)); }); });
return undefined;
}
// draw 118947
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80104 = c[0]; 
(void)({ const Value t199228[] = {P14_80104, Value(3.4), Value(25.0)}; call(G.stalks_3372, undefined, t199228, uint32_t(3)); });
Value c2_80105 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t199229(listed({Value((-1.0)), Value(1.0)})); t199229.next();) { Value k_80107 = t199229.now();
{
(void)({ const Value t199230[] = {P14_80104, listed({listed({Value((num(k_80107) * 4.0)), Value(2.4)}), listed({Value((num(k_80107) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_80105}; call(G.spoke2_3370, undefined, t199230, uint32_t(5)); });
(void)({ const Value t199231 = P14_80104; ({ const Value t199232[] = {glue({TX(2295), Value((num(k_80107) * 8.0)), TX(12112), Value((num(k_80107) * 16.4)), TX(12113)}), Value(0.4), TX(1578), Value(0.25)}; invoke(t199231, NM(330), SITE(124295), t199232, uint32_t(4)); }); });
}
}
(void)({ const Value t199233[] = {P14_80104, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_80105}; call(G.spoke2_3370, undefined, t199233, uint32_t(5)); });
(void)({ const Value t199234[] = {P14_80104, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3369, undefined, t199234, uint32_t(4)); });
Value h4_80106 = ({ const Value t199235[] = {TX(12114)}; call(G.half2_3358, undefined, t199235, uint32_t(1)); });
(void)({ const Value t199236 = P14_80104; ({ const Value t199237[] = {h4_80106, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t199236, NM(362), SITE(124296), t199237, uint32_t(4)); }); });
(void)({ const Value t199238 = P14_80104; ({ const Value t199239[] = {h4_80106, Value(0.45), TX(1435), Value(0.8)}; invoke(t199238, NM(330), SITE(124297), t199239, uint32_t(4)); }); });
(void)({ const Value t199240 = P14_80104; ({ const Value t199241[] = {({ const Value t199242[] = {TX(12115)}; call(G.half2_3358, undefined, t199242, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.5)}; invoke(t199240, NM(330), SITE(124298), t199241, uint32_t(4)); }); });
return undefined;
}
// bonnet 119626
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80255 = c[0]; 
Value d_80256 = ({ const Value t200604[] = {TX(12367)}; call(G.shut_3360, undefined, t200604, uint32_t(1)); });
(void)({ const Value t200605 = P14_80255; ({ const Value t200606[] = {d_80256}; invoke(t200605, NM(101), SITE(124748), t200606, uint32_t(1)); }); });
(void)({ const Value t200607 = P14_80255; ({ const Value t200608[] = {d_80256, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t200607, NM(362), SITE(124749), t200608, uint32_t(4)); }); });
(void)({ const Value t200609 = P14_80255; ({ const Value t200610[] = {({ const Value t200611[] = {TX(12368)}; call(G.run4_3361, undefined, t200611, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t200609, NM(330), SITE(124750), t200610, uint32_t(4)); }); });
(void)({ const Value t200612 = P14_80255; ({ const Value t200613[] = {({ const Value t200614[] = {TX(12369)}; call(G.run4_3361, undefined, t200614, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t200612, NM(330), SITE(124751), t200613, uint32_t(4)); }); });
return undefined;
}
// done 121411
Value w13725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81012 = c[0]; Value t203407 = c[1]; if (t203407.undef()) t203407 = Value(260.0); Value far6_81013 = t203407; 
{ double k_81014 = std::floor(((num(s2_81012) - 30.0) / 100.0));
for (; ({ double t203409 = k_81014; (t203409 < std::floor((num(add(s2_81012, far6_81013)) / 100.0))); }); (k_81014 = (k_81014 + 1.0))) {
{
Value q2_81015 = ({ const Value t203410 = get(self, NM(346), SITE(126019)); ({ const Value t203411[] = {Value(k_81014)}; invoke(t203410, NM(325), SITE(126020), t203411, uint32_t(1)); }); });
if (!truthy(q2_81015)) {
return Value(false);
}
double n3_81016 = 0.0;
for (Walk t203412(get(q2_81015, NM(555), SITE(126021))); t203412.next();) { Value i_81017 = t203412.now();
if (!equal(i_81017, ({ 0.0; undefined; }))) {
(n3_81016 = (n3_81016 + 1.0));
}
}
if (({ double t203414 = n3_81016; less(Value(t203414), ({ const Value t203413 = get(q2_81015, NM(304), SITE(126022)); truthy(t203413) ? t203413 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// beam 121734
Value w13756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_81206 = c[0]; Value A3_81207 = c[1]; Value K_81208 = c[2]; Value L2_81209 = c[3]; 
return (truthy(({ const Value t204086 = ({ const Value t204085[] = {o_81206}; call(G.unlit_3566, undefined, t204085, uint32_t(1)); }); truthy(t204086) ? t204086 : Value((less(get(o_81206, NM(89), SITE(126657)), Value(2.0), 1) && !truthy(get(o_81206, NM(905), SITE(126658))))); })) ? Value(0.0) : ({ const Value t204083[] = {L2_81209, ({ const Value t204084[] = {get(get(A3_81207, NM(32), SITE(126653)), NM(296), SITE(126654)), Value(991.0), Value(double(i32(num(get(o_81206, NM(1), SITE(126655)))) | i32(0.0)))}; call(G.hash_28, undefined, t204084, uint32_t(3)); }), get(K_81208, NM(1344), SITE(126656))}; call(G.driver2_1375, undefined, t204083, uint32_t(3)); }));
}
// begin 121892
Value w13772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81338 = c[0]; 
(void)({ const double t204324 = 0.0; set(self, NM(304), Value(t204324), SITE(126879)); t204324; });
(void)({ const Value t204325 = A3_81338; set(self, NM(1361), t204325, SITE(126880)); t204325; });
return undefined;
}
// function 122352
Value w13817(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_81526 = c.fn->held_()[0];  Value v2_81609 = c[0]; Value k_81610 = c[1]; 
return Value((num(({ const Value t205329[] = {Value((num(element(lit6_81526, k_81610)) / Jmax(0.04, num(v2_81609)))), Value(0.4), Value(2.5)}; call(G.clamp_24, undefined, t205329, uint32_t(3)); })) * 0.74));
}
// function 122826
Value w13880(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81922 = c.fn->held_()[0]; const Value x_81924 = c.fn->held_()[1]; const Value y_81925 = c.fn->held_()[2]; const Value gap3_81929 = c.fn->held_()[3]; const Value dim6_81928 = c.fn->held_()[4]; const Value w_81926 = c.fn->held_()[5]; const Value col_81927 = c.fn->held_()[6];  const Value t205972 = listOf(c[0]); Value k_81930 = element(t205972, 0.0); Value f3_81931 = element(t205972, 1.0); Value hot3_81932 = element(t205972, 2.0); Value i_81933 = c[1]; 
(void)({ const Value t205973 = p_81922; ({ const Value t205974[] = {k_81930, add(x_81924, Value(0.9)), add(y_81925, Value((num(i_81933) * num(gap3_81929)))), Value(1.6), (truthy(hot3_81932) ? TX(12664) : dim6_81928)}; invoke(t205973, NM(1472), SITE(128358), t205974, uint32_t(5)); }); });
(void)({ const Value t205975[] = {p_81922, add(x_81924, Value(2.4)), Value((num(add(y_81925, Value((num(i_81933) * num(gap3_81929))))) - 0.3)), Value((num(w_81926) - 2.4)), Value(0.6), f3_81931, (truthy(hot3_81932) ? TX(12664) : col_81927)}; call(G.bar_3614, undefined, t205975, uint32_t(7)); });
return undefined;
}
// function 123280
Value w13924(const Call& c) { (void)c;   const Value n3_82111 = c.fn->held_()[0]; const Value D9_82110 = c.fn->held_()[1];  Value c2_82119 = c[0]; Value j_82120 = c[1]; 
return ({ const bool t206333 = !equal(j_82120, n3_82111); !t206333 ? Value(t206333) : ({ const Value t206332 = ({ const Value t206327 = ({ const Value t206326 = get(c2_82119, NM(1852), SITE(128666)); truthy(t206326) ? t206326 : Value(equal(get(c2_82119, NM(88), SITE(128667)), TX(12706))); }); truthy(t206327) ? t206327 : get(c2_82119, NM(650), SITE(128668)); }); truthy(t206332) ? t206332 : Value(({ double t206331 = ({ double t206330 = ({ Value t206328 = get(c2_82119, NM(0), SITE(128669)); (num(t206328) - num(get(D9_82110, NM(0), SITE(128670)))); }); Jhypot(t206330, ({ Value t206329 = get(c2_82119, NM(33), SITE(128671)); (num(t206329) - num(get(D9_82110, NM(33), SITE(128672)))); })); }); (t206331 > (num(get(D9_82110, NM(313), SITE(128673))) * 0.95)); })); }); });
}
// U2 123868
Value f13998(Value t_82578, double k_82579, Value uf_82562, Value ut_82564, Value wf_82566, Value wt_82567, Value bow4_82569, Value vf_82563, double H5_82570) { Globals& G = *now_; 
return listed({({ Value t207320 = ({ Value t207319 = ({ const Value t207317[] = {uf_82562, ut_82564, t_82578}; call(G.mix9_3634, undefined, t207317, uint32_t(3)); }); add(t207319, Value((num(({ const Value t207318[] = {wf_82566, wt_82567, t_82578}; call(G.mix9_3634, undefined, t207318, uint32_t(3)); })) * (0.3 + (0.7 * k_82579))))); }); add(t207320, Value(((num(bow4_82569) * std::sin((M_PI * Jmin(1.0, num(t_82578))))) * (-1.0)))); }), add(vf_82563, Value((H5_82570 * num(t_82578))))});
}
// also 124414
Value w14041(const Call& c) { (void)c;     Value P14_82731 = c[0]; Value near11_82732 = c[1]; Value far6_82733 = c[2]; 
Value b_82734 = ({ const Value t208001 = far6_82733; ({ const Value t208002[] = {TX(12825)}; invoke(t208001, NM(702), SITE(129847), t208002, uint32_t(1)); }); });
(void)({ const Value t208003 = P14_82731; ({ const Value t208004[] = {b_82734, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t208003, NM(101), SITE(129848), t208004, uint32_t(2)); }); });
(void)({ const Value t208005 = P14_82731; ({ const Value t208006[] = {b_82734, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.7), TX(1435), Value(0.15)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t208005, NM(362), SITE(129849), t208006, uint32_t(4)); }); });
(void)({ const Value t208007 = P14_82731; ({ const Value t208008[] = {b_82734, Value(0.4), TX(1435), Value(0.8)}; invoke(t208007, NM(330), SITE(129850), t208008, uint32_t(4)); }); });
for (Walk t208009(listed({Value(67.0), Value(77.0)})); t208009.next();) { Value u_82735 = t208009.now();
(void)({ const Value t208010 = P14_82731; ({ const Value t208011[] = {({ const Value t208012 = far6_82733; ({ const Value t208013[] = {listed({listed({u_82735, Value((-37.6))}), listed({u_82735, Value((-49.4))})}), Value(false)}; invoke(t208012, NM(702), SITE(129851), t208013, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t208010, NM(330), SITE(129852), t208011, uint32_t(4)); }); });
}
return undefined;
}
// before 124673
Value w14062(const Call& c) { (void)c;     Value D9_82795 = c[0]; Value P14_82796 = c[1]; Value far6_82797 = c[2]; 
if (!truthy(far6_82797)) {
{
(void)({ const Value t208366 = P14_82796; ({ const Value t208367[] = {({ const Value t208368 = D9_82795; ({ const Value t208369[] = {listed({listed({Value(70.0), Value((-3.0))}), listed({Value(100.0), Value((-4.6))})}), Value(false)}; invoke(t208368, NM(702), SITE(130021), t208369, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208366, NM(330), SITE(130022), t208367, uint32_t(4)); }); });
(void)({ const Value t208370 = P14_82796; ({ const Value t208371[] = {({ const Value t208372 = D9_82795; ({ const Value t208373[] = {listed({listed({Value(84.0), Value((-3.6))}), listed({Value(84.4), Value((-24.0))})}), Value(false)}; invoke(t208372, NM(702), SITE(130023), t208373, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208370, NM(330), SITE(130024), t208371, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker3 124706
Value w14066(const Call& c) { (void)c;     Value D9_82808 = c[0]; Value b_82809 = c[1]; Value h4_82810 = c[2]; Value r_82811 = c[3]; Value t208418 = c[4]; if (t208418.undef()) t208418 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82812 = t208418; 
(void)({ const Value t208419 = D9_82808; ({ const Value t208420[] = {({ const Value t208421 = D9_82808; ({ const Value t208422[] = {b_82809, h4_82810, r_82811}; invoke(t208421, NM(40), SITE(130046), t208422, uint32_t(3)); }); }), col_82812}; invoke(t208419, NM(101), SITE(130047), t208420, uint32_t(2)); }); });
(void)({ const Value t208423 = D9_82808; ({ const Value t208424[] = {({ const Value t208425 = D9_82808; ({ const Value t208426[] = {b_82809, h4_82810, r_82811}; invoke(t208425, NM(40), SITE(130048), t208426, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208423, NM(450), SITE(130049), t208424, uint32_t(4)); }); });
(void)({ const Value t208427 = D9_82808; ({ const Value t208428[] = {({ const Value t208429 = D9_82808; ({ const Value t208430[] = {b_82809, h4_82810, Value((num(r_82811) * 0.72))}; invoke(t208429, NM(40), SITE(130050), t208430, uint32_t(3)); }); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t208427, NM(450), SITE(130051), t208428, uint32_t(4)); }); });
return undefined;
}
// door 125159
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82891 = c[0]; 
(void)({ const Value t208963 = D9_82891; ({ const Value t208964[] = {TX(12958), TX(1457)}; invoke(t208963, NM(101), SITE(130303), t208964, uint32_t(2)); }); });
(void)({ const Value t208965 = D9_82891; ({ const Value t208966[] = {TX(12959), Value(0.5), TX(1435), Value(0.7)}; invoke(t208965, NM(330), SITE(130304), t208966, uint32_t(4)); }); });
Value I2_82892 = TX(12960);
(void)({ const Value t208967 = D9_82891; ({ const Value t208968[] = {I2_82892, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208967, NM(101), SITE(130305), t208968, uint32_t(2)); }); });
(void)({ const Value t208969 = D9_82891; ({ const Value t208970[] = {I2_82892, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t208969, NM(450), SITE(130306), t208970, uint32_t(4)); }); });
for (Walk t208971(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t208971.next();) { const Value t208972 = listOf(t208971.now()); Value b_82893 = element(t208972, 0.0); Value h4_82894 = element(t208972, 1.0);
{
(void)({ const Value t208973 = D9_82891; ({ const Value t208974[] = {({ const Value t208975 = D9_82891; ({ const Value t208976[] = {b_82893, h4_82894, Value(1.0)}; invoke(t208975, NM(40), SITE(130307), t208976, uint32_t(3)); }); }), TX(1435), Value(1.0), Value(1.0)}; invoke(t208973, NM(101), SITE(130308), t208974, uint32_t(4)); }); });
(void)({ const Value t208977 = D9_82891; ({ const Value t208978[] = {({ const Value t208979 = D9_82891; ({ const Value t208980[] = {b_82893, h4_82894, Value(1.0)}; invoke(t208979, NM(40), SITE(130309), t208980, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.6), Value(1.0)}; invoke(t208977, NM(450), SITE(130310), t208978, uint32_t(5)); }); });
}
}
(void)({ const Value t208981[] = {D9_82891, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3656, undefined, t208981, uint32_t(6)); });
(void)({ const Value t208982 = D9_82891; ({ const Value t208983[] = {({ const Value t208984 = D9_82891; ({ const Value t208985[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t208984, NM(259), SITE(130311), t208985, uint32_t(5)); }); }), TX(1435)}; invoke(t208982, NM(101), SITE(130312), t208983, uint32_t(2)); }); });
(void)({ const Value t208986 = D9_82891; ({ const Value t208987[] = {({ const Value t208988 = D9_82891; ({ const Value t208989[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t208988, NM(259), SITE(130313), t208989, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t208986, NM(101), SITE(130314), t208987, uint32_t(4)); }); });
(void)({ const Value t208990 = D9_82891; ({ const Value t208991[] = {TX(12961), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t208990, NM(101), SITE(130315), t208991, uint32_t(2)); }); });
(void)({ const Value t208992 = D9_82891; ({ const Value t208993[] = {TX(12962), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t208992, NM(330), SITE(130316), t208993, uint32_t(4)); }); });
(void)({ const Value t208994 = D9_82891; ({ const Value t208995[] = {TX(12963), Value(0.4), TX(1435), Value(0.6)}; invoke(t208994, NM(330), SITE(130317), t208995, uint32_t(4)); }); });
return undefined;
}
// spanner 126044
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_3736;
}
// wheel 126052
Value w14233(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_3710;
}
// function 128308
Value w14465(const Call& c) { (void)c;   const Value w_84004 = c.fn->held_()[0];  Value s2_84005 = c[0]; 
(void)({ const Value t211805 = w_84004; set(s2_84005, NM(10), t211805, SITE(132081)); t211805; });
return undefined;
}
// getUp 128628
Value w14490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84132 = c[0]; 
return listed({({ const Value t212290[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3819), Value(34.0)}), listed({Value(0.44), Value(G.AN_3819), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3848, undefined, t212290, uint32_t(10)); }), ({ const Value t212291[] = {Value((0.45 / num(w_84132))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3819), Value(0.0)}), listed({Value(0.3), Value(G.AN_3819), Value(0.0)}), TX(13225), TX(13229), Value(180.0)}; call(G.key3_3848, undefined, t212291, uint32_t(10)); }), ({ const Value t212292[] = {Value((1.0 / num(w_84132))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3819), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13225), TX(13225), Value(180.0)}; call(G.key3_3848, undefined, t212292, uint32_t(10)); }), ({ const Value t212293[] = {Value((1.6 / num(w_84132))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3819), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13225), TX(13226), Value(180.0)}; call(G.key3_3848, undefined, t212293, uint32_t(10)); }), ({ const Value t212294[] = {Value((2.1 / num(w_84132))), Value((-0.4)), Value(G.STAND2_3823), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3819), Value(0.0)}), listed({Value(0.0), Value(G.AN_3819), Value(0.0)}), TX(1863), TX(1863), Value(180.0)}; call(G.key3_3848, undefined, t212294, uint32_t(10)); })});
}
// body3 129659
Value f14550(Value x_84649, Value l_84663, Value r_84664) { 
(void)({ const Value t214157 = x_84649; invoke(t214157, NM(148), SITE(134132), nullptr, uint32_t(0)); });
for (Walk t214158(l_84663); t214158.next();) { Value p_84671 = t214158.now();
(void)({ const Value t214159 = x_84649; ({ const Value t214160[] = {element(p_84671, 0.0), element(p_84671, 1.0)}; invoke(t214159, NM(62), SITE(134133), t214160, uint32_t(2)); }); });
}
{ Value i_84672 = lengthOf(r_84664, SITE(134134));
for (; truthy(({ const double t214162 = num(i_84672); i_84672 = Value((t214162 - 1.0)); t214162; })); ) {
(void)({ const Value t214163 = x_84649; ({ const Value t214164[] = {element(element(r_84664, i_84672), 0.0), element(element(r_84664, i_84672), 1.0)}; invoke(t214163, NM(62), SITE(134135), t214164, uint32_t(2)); }); });
} }
(void)({ const Value t214165 = x_84649; invoke(t214165, NM(158), SITE(134136), nullptr, uint32_t(0)); });
return undefined;
}
// function 130103
Value w14583(const Call& c) { (void)c;   const Value q2_84876 = c.fn->held_()[0];  Value i_84877 = c[0]; 
return ({ const Value t214717[] = {({ const Value t214718 = element(q2_84876, 1.0); ({ const Value t214719[] = {i_84877, add(i_84877, Value(2.0))}; invoke(t214718, NM(358), SITE(134581), t214719, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(134580)), undefined, t214717, uint32_t(2)); });
}
// crashed 132573
Value w14816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_85917 = c[0]; 
Value p_85918 = get(self, NM(2884), SITE(137808)); Value n3_85919 = get(self, NM(916), SITE(137809));
if (truthy(get(n3_85919, NM(832), SITE(137810)))) {
return undefined;
}
(void)({ const Value t217923 = get(self, NM(89), SITE(137811)); set(n3_85919, NM(832), t217923, SITE(137812)); t217923; });
(void)({ const double t217924 = 0.0; set(self, NM(3332), Value(t217924), SITE(137813)); t217924; });
(void)({ const double t217925 = 0.0; set(p_85918, NM(1667), Value(t217925), SITE(137814)); t217925; });
(void)({ const bool t217926 = true; set(n3_85919, NM(3359), Value(t217926), SITE(137815)); t217926; });
if (less(kmh_85917, Value(22.0), 0)) {
{
(void)({ const Value t217927 = self; ({ const Value t217928[] = {Value(2.0), Value(0.3)}; invoke(t217927, NM(1971), SITE(137816), t217928, uint32_t(2)); }); });
(void)({ const Value t217929 = self; ({ const Value t217930[] = {Value(2.0), listed({TX(13460), TX(13464)}), made(SHAPE(2063), {Value(0.4), Value(true)})}; invoke(t217929, NM(2576), SITE(137817), t217930, uint32_t(3)); }); });
(void)({ const Value t217931 = self; ({ const Value t217932[] = {Value(0.8), Value(2.0), TX(742), made(SHAPE(2067), {Value(0.4), Value(1.8)})}; invoke(t217931, NM(3345), SITE(137818), t217932, uint32_t(4)); }); });
(void)({ const Value t217933 = self; ({ const Value t217934[] = {Value(0.2)}; invoke(t217933, NM(3096), SITE(137819), t217934, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t217935 = p_85918; const Value t217937 = get(t217935, NM(3335), SITE(137820)); const double t217938 = (num(t217937) + 1.0); set(t217935, NM(3335), Value(t217938), SITE(137821)); t217938; });
(void)({ const Value t217939 = self; ({ const Value t217940[] = {Value(3.0), Value(0.12)}; invoke(t217939, NM(1971), SITE(137822), t217940, uint32_t(2)); }); });
for (Walk t217941(({ const Value t217942 = get(self, NM(937), SITE(137823)); truthy(t217942) ? t217942 : Value(array()); })); t217941.next();) { Value v_85920 = t217941.now();
if (({ Value t217943 = get(v_85920, NM(618), SITE(137824)); less(t217943, add(get(self, NM(89), SITE(137825)), Value(0.15)), 1); })) {
(void)({ const Value t217944 = self; ({ const Value t217945[] = {v_85920, Value(0.12)}; invoke(t217944, NM(890), SITE(137826), t217945, uint32_t(2)); }); });
}
}
(void)({ const double t217946 = 0.0; set(get(self, NM(574), SITE(137827)), NM(3363), Value(t217946), SITE(137828)); t217946; });
(void)({ const Value t217947 = self; ({ const Value t217948[] = {Value(3.0), listed({TX(997), TX(997), TX(13460)}), made(SHAPE(2069), {Value(1.0), Value((less(kmh_85917, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t217947, NM(2576), SITE(137829), t217948, uint32_t(3)); }); });
if (less(get(self, NM(3327), SITE(137830)), Value(0.2), 1)) {
{
(void)({ const Value t217949 = self; ({ const Value t217950[] = {Value(3.0), TX(13467), made(SHAPE(2070), {add(Value(1.3), ({ const Value t217951 = self; invoke(t217951, NM(1282), SITE(137831), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t217949, NM(866), SITE(137832), t217950, uint32_t(3)); }); });
(void)({ const Value t217952 = self; ({ const Value t217953[] = {Value(0.8), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.2 + (2.0 * num(({ const Value t217954 = self; invoke(t217954, NM(1282), SITE(137833), nullptr, uint32_t(0)); })))))})}; invoke(t217952, NM(3345), SITE(137834), t217953, uint32_t(4)); }); });
}
}
(void)({ const double t217955 = 1.0; set(self, NM(1999), Value(t217955), SITE(137835)); t217955; });
(void)({ const bool t217956 = true; set(n3_85919, NM(930), Value(t217956), SITE(137836)); t217956; });
(void)({ const double t217957 = 0.0; set(self, NM(3333), Value(t217957), SITE(137837)); t217957; });
(void)({ const double t217959 = (13.0 + (5.0 * num(({ const Value t217958 = self; invoke(t217958, NM(1282), SITE(137838), nullptr, uint32_t(0)); })))); set(self, NM(1424), Value(t217959), SITE(137839)); t217959; });
(void)({ const double t217960 = 0.0; set(self, NM(3331), Value(t217960), SITE(137840)); t217960; });
return undefined;
}
// function 132839
Value w14843(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_86018 = num(c.fn->held_()[0]); const Value many4_86016 = c.fn->held_()[1]; const Value most_86017 = c.fn->held_()[2]; const Value want_86015 = c.fn->held_()[3]; const Value S37_86019 = c.fn->held_()[4];  Value c3_86026 = c[0]; 
return Value(((((less(get(c3_86026, NM(1019), SITE(138223)), Value(top2_86018), 2) && ({ double t218400 = ({ Value t218399 = get(self, NM(100), SITE(138224)); (num(t218399) - num(({ const Value t218398 = ({ Value t218397 = get(self, NM(2675), SITE(138225)); element(t218397, get(c3_86026, NM(1), SITE(138226))); }); !t218398.none() ? t218398 : Value((-99.0)); }))); }); (t218400 > G.AGAIN_3960); })) && (({ Value t218403 = get(self, NM(89), SITE(138227)); (num(t218403) - num(({ const Value t218402 = ({ Value t218401 = get(self, NM(3329), SITE(138228)); element(t218401, get(c3_86026, NM(1), SITE(138229))); }); !t218402.none() ? t218402 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t218407 = get(c3_86026, NM(944), SITE(138230)); !truthy(t218407) ? t218407 : Value((({ Value t218406 = get(self, NM(89), SITE(138231)); (num(t218406) - num(({ const Value t218405 = ({ Value t218404 = get(self, NM(1904), SITE(138232)); element(t218404, get(c3_86026, NM(944), SITE(138233))); }); !t218405.none() ? t218405 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_86016) || ((less(get(c3_86026, NM(326), SITE(138234)), most_86017, 2) && less(get(c3_86026, NM(326), SITE(138235)), Value((Jmin(num(want_86015), num(S37_86019)) - 2.0)), 3)) && ({ Value t218408 = get(c3_86026, NM(326), SITE(138236)); less(t218408, Value((less(want_86015, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 133248
Value w14929(const Call& c) { (void)c;     Value e_86226 = c[0]; 
return Value((({ double t219283 = ({ double t219280 = ({ bool t219279 = (less(get(e_86226, NM(103), SITE(139003)), Value(1400.0), 1) && less(get(e_86226, NM(103), SITE(139004)), Value(2350.0), 0)); (double(t219279) * num(({ const Value t219277 = e_86226; ({ const Value t219278[] = {TX(13492)}; invoke(t219277, NM(6), SITE(139005), t219278, uint32_t(1)); }); }))); }); (t219280 * num(get(e_86226, NM(3413), SITE(139006)))); }); (t219283 * num(({ const Value t219281 = e_86226; ({ const Value t219282[] = {Value(85.0), Value(150.0)}; invoke(t219281, NM(510), SITE(139007), t219282, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133286
Value w14964(const Call& c) { (void)c;     Value e_86261 = c[0]; 
return Value((({ double t219536 = ({ Value t219533 = ({ const Value t219529 = e_86261; ({ const Value t219530[] = {TX(337)}; invoke(t219529, NM(6), SITE(139127), t219530, uint32_t(1)); }); }); (num(t219533) * num(({ const Value t219531 = e_86261; ({ const Value t219532[] = {Value((-1.0)), Value(4.0)}; invoke(t219531, NM(493), SITE(139128), t219532, uint32_t(2)); }); }))); }); (t219536 * num(({ const Value t219534 = e_86261; ({ const Value t219535[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t219534, NM(510), SITE(139129), t219535, uint32_t(3)); }); }))); }) * 0.7));
}
// function 133344
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value e_86314 = c[0]; 
return Value((({ double t219873 = ({ double t219870 = ({ Value t219867 = ({ const Value t219864 = e_86314; ({ const Value t219865[] = {TX(1735), TX(13171)}; invoke(t219864, NM(6), SITE(139292), t219865, uint32_t(2)); }); }); (num(t219867) * (truthy(({ const Value t219866[] = {e_86314, TX(2269), TX(13523), TX(2111)}; call(G.at9_3969, undefined, t219866, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219870 * num(({ const Value t219868 = e_86314; ({ const Value t219869[] = {Value((-2.0)), Value(3.0)}; invoke(t219868, NM(493), SITE(139293), t219869, uint32_t(2)); }); }))); }); (t219873 * num(add(Value(0.15), ({ const Value t219871 = e_86314; ({ const Value t219872[] = {Value(62.0), Value(205.0)}; invoke(t219871, NM(510), SITE(139294), t219872, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133400
Value w15069(const Call& c) { (void)c;     Value e_86366 = c[0]; 
return Value((((equal(get(e_86366, NM(534), SITE(139482)), TX(290)) || equal(get(e_86366, NM(534), SITE(139483)), TX(1421))) || equal(get(e_86366, NM(534), SITE(139484)), TX(1666))) ? 0.8 : 0.0));
}
// function 133527
Value w15138(const Call& c) { (void)c;     Value e_86443 = c[0]; 
return Value(({ Value t220607 = ({ const Value t220603 = e_86443; ({ const Value t220604[] = {TX(289)}; invoke(t220603, NM(6), SITE(139621), t220604, uint32_t(1)); }); }); (num(t220607) * num(add(({ const Value t220605 = e_86443; ({ const Value t220606[] = {Value((-8.0)), Value(0.0)}; invoke(t220605, NM(493), SITE(139622), t220606, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 133610
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value e_86520 = c[0]; 
return Value((({ double t221128 = ({ double t221125 = ({ Value t221122 = ({ const Value t221119 = e_86520; ({ const Value t221120[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t221119, NM(510), SITE(139913), t221120, uint32_t(3)); }); }); (num(t221122) * num(({ const Value t221121[] = {get(e_86520, NM(294), SITE(139914)), Value(22.0), Value(27.0)}; call(G.up4_3989, undefined, t221121, uint32_t(3)); }))); }); (t221125 * num(({ const Value t221123 = e_86520; ({ const Value t221124[] = {Value(4.0), Value(14.0)}; invoke(t221123, NM(493), SITE(139915), t221124, uint32_t(2)); }); }))); }); (t221128 * num(({ const Value t221126 = e_86520; ({ const Value t221127[] = {TX(253), TX(320), TX(1735)}; invoke(t221126, NM(6), SITE(139916), t221127, uint32_t(3)); }); }))); }) * 2.0));
}
// pick 135745
Value w15502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87515 = c[0]; Box* g_87516 = box(c[1]); 
Value V3_87517 = element(get(self, NM(321), SITE(143266)), who4_87515);
if (!truthy(V3_87517)) {
return null;
}
if (truthy(({ const Value t224801 = g_87516->v; ({ const Value t224802[] = {TX(2621)}; invoke(t224801, NM(401), SITE(143267), t224802, uint32_t(1)); }); }))) {
{
const Value t224805 = listOf(({ const Value t224803 = g_87516->v; ({ const Value t224804[] = {TX(2621)}; invoke(t224803, NM(45), SITE(143268), t224804, uint32_t(1)); }); })); Value grp_87528 = element(t224805, 0.0); Value c2_87529 = ({ Value t224807; t224807 = ({ const Value t224808 = element(V3_87517, grp_87528); if (t224808.none()) goto L224806; ({ const Value t224809[] = {Value(function(w15503, "", 1, {Value(reinterpret_cast<uint64_t>(g_87516), 0)}, 2))}; invoke(t224808, NM(469), SITE(143269), t224809, uint32_t(1)); }); }); L224806: t224807; });
if (truthy(c2_87529)) {
return c2_87529;
}
(void)(g_87516->v = grp_87528);
}
}
Value l_87518 = element(V3_87517, g_87516->v);
if (!truthy(l_87518)) {
return (truthy(({ Value t224813 = G.ELSE_4033; element(t224813, g_87516->v); })) ? ({ const Value t224810 = self; ({ const Value t224811[] = {who4_87515, ({ Value t224812 = G.ELSE_4033; element(t224812, g_87516->v); })}; invoke(t224810, NM(896), SITE(143270), t224811, uint32_t(2)); }); }) : null);
}
Value lim9_87519 = ({ Value t224814 = G.LIMIT_4032; element(t224814, get(get(self, NM(328), SITE(143271)), NM(1019), SITE(143272))); }); Value tame_87520 = ({ const Value t224815 = l_87518; ({ const Value t224816[] = {Value(function(w15504, "", 1, {lim9_87519}, 2))}; invoke(t224815, NM(4), SITE(143273), t224816, uint32_t(1)); }); });
(void)(l_87518 = (truthy(lengthOf(tame_87520, SITE(143275))) ? tame_87520 : listed({({ const Value t224817 = l_87518; ({ const Value t224818[] = {Value(function(w15505, "", 2, {}, 2))}; invoke(t224817, NM(613), SITE(143274), t224818, uint32_t(1)); }); })})));
Value past_87521 = ({ const Value t224820 = get(self, NM(2884), SITE(143276)); const Value t224821 = add(who4_87515, g_87516->v); Value t224819 = element(t224820, t224821); if (!truthy(t224819)) { t224819 = Value(array()); put(t224820, t224821, t224819); } t224819; }); double keep4_87522 = std::floor((num(lengthOf(l_87518, SITE(143277))) * 0.7)); Value fresh4_87523 = ({ const Value t224822 = l_87518; ({ const Value t224823[] = {Value(function(w15506, "", 1, {past_87521, Value(keep4_87522)}, 2))}; invoke(t224822, NM(4), SITE(143278), t224823, uint32_t(1)); }); }); Value pool4_87524 = (truthy(lengthOf(fresh4_87523, SITE(143279))) ? fresh4_87523 : l_87518); Value w_87525 = ({ const Value t224824 = pool4_87524; ({ const Value t224825[] = {Value(function(w15507, "", 1, {self}, 2))}; invoke(t224824, NM(41), SITE(143280), t224825, uint32_t(1)); }); });
double r_87526 = ({ Value t224829 = ({ const Value t224826 = self; invoke(t224826, NM(1282), SITE(143281), nullptr, uint32_t(0)); }); (num(t224829) * num(({ const Value t224827 = w_87525; ({ const Value t224828[] = {Value(function(w15508, "", 2, {}, 2)), Value(0.0)}; invoke(t224827, NM(613), SITE(143282), t224828, uint32_t(2)); }); }))); }); double k_87527 = 0.0;
while ((({ double t224830 = k_87527; (t224830 < (num(lengthOf(pool4_87524, SITE(143283))) - 1.0)); }) && ((r_87526 = ({ double t224831 = r_87526; (t224831 - num(element(w_87525, k_87527))); })) > 0.0))) {
(k_87527 = (k_87527 + 1.0));
}
(void)({ const Value t224832 = past_87521; ({ const Value t224833[] = {get(element(pool4_87524, k_87527), NM(1), SITE(143284))}; invoke(t224832, NM(951), SITE(143285), t224833, uint32_t(1)); }); });
(void)({ const double t224834 = Jmin(num(lengthOf(past_87521, SITE(143286))), 40.0); set(past_87521, NM(7), Value(t224834), SITE(143287)); t224834; });
return element(pool4_87524, k_87527);
}
// function 135786
Value w15517(const Call& c) { (void)c;     Value w_87558 = c[0]; 
return ({ const Value t224944 = regex(TX(13615), ""); ({ const Value t224945[] = {w_87558}; invoke(t224944, NM(357), SITE(143371), t224945, uint32_t(1)); }); });
}
// function 136190
Value w15573(const Call& c) { (void)c;   const Value n3_87730 = c.fn->held_()[0];  Value m3_87731 = c[0]; Value kw_87732 = c[1]; Value i_87733 = c[2]; 
Value v_87734 = (truthy(n3_87730) ? Value(({ double t225425 = ((num(kw_87732) * 30000.0) / M_PI); (t225425 / (num(i_87733) * 100.0)); })) : kw_87732);
return ((less(i_87733, Value(3.0), 1) && less(v_87734, element(m3_87731, 1.0), 1)) ? listed({Value((num(i_87733) * 100.0)), v_87734}) : m3_87731);
}
// drums 136583
Value w15595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87910 = c[0]; 
const Value t225963 = get(self, NM(321), SITE(144256)); needObject(t225963); Value k_87911 = get(t225963, NM(88), SITE(144257)); Value X_87912 = get(t225963, NM(300), SITE(144258)); Value g_87913 = get(get(self, NM(321), SITE(144259)), NM(33), SITE(144260)); double R3_87914 = (G.DRUM_4040 * num(k_87911)); Value blur3_87915 = ({ const Value t225964[] = {Value(((num(get(self, NM(876), SITE(144261))) - 2.0) / 5.0))}; call(G.clamp22_4038, undefined, t225964, uint32_t(1)); }); double a0_87916 = ({ double t225965 = (-num(get(self, NM(1212), SITE(144262)))); (t225965 / G.DRUM_4040); });
for (Walk t225966(get(self, NM(1181), SITE(144263))); t225966.next();) { Value a2_87917 = t225966.now();
{
Value c2_87918 = ({ const Value t225967[] = {get(a2_87917, NM(0), SITE(144264))}; call(X_87912, undefined, t225967, uint32_t(1)); }); Value y_87919 = add(add(g_87913, Value(R3_87914)), Value(0.6));
(void)({ const Value t225968 = x_87910; invoke(t225968, NM(54), SITE(144265), nullptr, uint32_t(0)); });
(void)({ const Value t225969 = x_87910; invoke(t225969, NM(148), SITE(144266), nullptr, uint32_t(0)); });
(void)({ const Value t225970 = x_87910; ({ const Value t225971[] = {c2_87918, y_87919, Value(R3_87914), Value(0.0), Value(G.TAU63_4039)}; invoke(t225970, NM(162), SITE(144267), t225971, uint32_t(5)); }); });
Value G14_87920 = ({ const Value t225972 = x_87910; ({ const Value t225973[] = {Value((num(c2_87918) - R3_87914)), Value((num(y_87919) - R3_87914)), add(c2_87918, Value(R3_87914)), add(y_87919, Value(R3_87914))}; invoke(t225972, NM(66), SITE(144268), t225973, uint32_t(4)); }); });
(void)({ const Value t225974 = G14_87920; ({ const Value t225975[] = {Value(0.0), TX(13083)}; invoke(t225974, NM(68), SITE(144269), t225975, uint32_t(2)); }); });
(void)({ const Value t225976 = G14_87920; ({ const Value t225977[] = {Value(0.5), TX(3721)}; invoke(t225976, NM(68), SITE(144270), t225977, uint32_t(2)); }); });
(void)({ const Value t225978 = G14_87920; ({ const Value t225979[] = {Value(1.0), TX(3600)}; invoke(t225978, NM(68), SITE(144271), t225979, uint32_t(2)); }); });
(void)({ const Value t225980 = G14_87920; set(x_87910, NM(49), t225980, SITE(144272)); t225980; });
(void)({ const Value t225981 = x_87910; invoke(t225981, NM(74), SITE(144273), nullptr, uint32_t(0)); });
(void)({ const Value t225982 = G.INK8_4041; set(x_87910, NM(146), t225982, SITE(144274)); t225982; });
(void)({ const double t225983 = 1.0; set(x_87910, NM(147), Value(t225983), SITE(144275)); t225983; });
(void)({ const Value t225984 = x_87910; invoke(t225984, NM(150), SITE(144276), nullptr, uint32_t(0)); });
(void)({ const Value t225985 = x_87910; invoke(t225985, NM(148), SITE(144277), nullptr, uint32_t(0)); });
(void)({ const Value t225986 = x_87910; ({ const Value t225987[] = {c2_87918, y_87919, Value((R3_87914 * 0.86)), Value(0.0), Value(G.TAU63_4039)}; invoke(t225986, NM(162), SITE(144278), t225987, uint32_t(5)); }); });
(void)({ const Value t225988 = TX(2368); set(x_87910, NM(49), t225988, SITE(144279)); t225988; });
(void)({ const Value t225989 = x_87910; invoke(t225989, NM(74), SITE(144280), nullptr, uint32_t(0)); });
(void)({ const Value t225990 = glue({TX(13655), Value((0.75 * (1.0 - num(blur3_87915)))), TX(43)}); set(x_87910, NM(49), t225990, SITE(144281)); t225990; });
{ double n3_87921 = 0.0;
for (; (n3_87921 < 5.0); (n3_87921 = (n3_87921 + 1.0))) {
{
double u_87922 = (a0_87916 + (({ double t225992 = n3_87921; (t225992 * G.TAU63_4039); }) / 5.0));
(void)({ const Value t225993 = x_87910; invoke(t225993, NM(148), SITE(144282), nullptr, uint32_t(0)); });
(void)({ const Value t225994 = x_87910; ({ const Value t225995[] = {c2_87918, y_87919, Value((R3_87914 * 0.84)), Value(u_87922), Value((u_87922 + 0.42))}; invoke(t225994, NM(162), SITE(144283), t225995, uint32_t(5)); }); });
(void)({ const Value t225996 = x_87910; ({ const Value t225997[] = {c2_87918, y_87919, Value((R3_87914 * 0.5)), Value((u_87922 + 0.36)), Value((u_87922 + 0.06)), Value(true)}; invoke(t225996, NM(162), SITE(144284), t225997, uint32_t(6)); }); });
(void)({ const Value t225998 = x_87910; invoke(t225998, NM(158), SITE(144285), nullptr, uint32_t(0)); });
(void)({ const Value t225999 = x_87910; invoke(t225999, NM(74), SITE(144286), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_87915)) {
{
(void)({ const Value t226000 = x_87910; invoke(t226000, NM(148), SITE(144287), nullptr, uint32_t(0)); });
(void)({ const Value t226001 = x_87910; ({ const Value t226002[] = {c2_87918, y_87919, Value((R3_87914 * 0.84)), Value(0.0), Value(G.TAU63_4039)}; invoke(t226001, NM(162), SITE(144288), t226002, uint32_t(5)); }); });
(void)({ const Value t226003 = glue({TX(13655), Value((0.3 * num(blur3_87915))), TX(43)}); set(x_87910, NM(49), t226003, SITE(144289)); t226003; });
(void)({ const Value t226004 = x_87910; invoke(t226004, NM(74), SITE(144290), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226005 = glue({TX(13656), Value((1.0 - (0.8 * num(blur3_87915)))), TX(43)}); set(x_87910, NM(146), t226005, SITE(144291)); t226005; });
(void)({ const double t226006 = Jmax(1.4, (0.035 * num(k_87911))); set(x_87910, NM(147), Value(t226006), SITE(144292)); t226006; });
(void)({ const Value t226007 = x_87910; invoke(t226007, NM(148), SITE(144293), nullptr, uint32_t(0)); });
(void)({ const Value t226008 = x_87910; ({ const Value t226009[] = {c2_87918, y_87919, Value((R3_87914 * 0.93)), Value((a0_87916 - 0.13)), Value((a0_87916 + 0.13))}; invoke(t226008, NM(162), SITE(144294), t226009, uint32_t(5)); }); });
(void)({ const Value t226010 = x_87910; invoke(t226010, NM(150), SITE(144295), nullptr, uint32_t(0)); });
(void)({ const Value t226011 = x_87910; invoke(t226011, NM(148), SITE(144296), nullptr, uint32_t(0)); });
(void)({ const Value t226012 = x_87910; ({ const Value t226013[] = {c2_87918, y_87919, Value((R3_87914 * 0.5)), Value(0.0), Value(G.TAU63_4039)}; invoke(t226012, NM(162), SITE(144297), t226013, uint32_t(5)); }); });
(void)({ const Value t226014 = TX(2519); set(x_87910, NM(49), t226014, SITE(144298)); t226014; });
(void)({ const Value t226015 = x_87910; invoke(t226015, NM(74), SITE(144299), nullptr, uint32_t(0)); });
if (less(get(self, NM(78), SITE(144300)), Value(0.04), 1)) {
{
(void)({ const Value t226016 = glue({TX(42), Value(double(i32((200.0 + (55.0 * num(get(self, NM(78), SITE(144301)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(78), SITE(144302)))))) | i32(0.0))), TX(13657), Value((0.85 * num(get(self, NM(78), SITE(144303))))), TX(43)}); set(x_87910, NM(49), t226016, SITE(144304)); t226016; });
(void)({ const Value t226017 = x_87910; invoke(t226017, NM(148), SITE(144305), nullptr, uint32_t(0)); });
(void)({ const Value t226018 = x_87910; ({ const Value t226019[] = {c2_87918, y_87919, Value((R3_87914 * 0.46)), Value(0.0), Value(G.TAU63_4039)}; invoke(t226018, NM(162), SITE(144306), t226019, uint32_t(5)); }); });
(void)({ const Value t226020 = x_87910; invoke(t226020, NM(74), SITE(144307), nullptr, uint32_t(0)); });
}
}
{ double n3_87923 = 0.0;
for (; (n3_87923 < 8.0); (n3_87923 = (n3_87923 + 1.0))) {
{
double u_87924 = (({ double t226022 = n3_87923; (t226022 * G.TAU63_4039); }) / 8.0);
(void)({ const Value t226023 = TX(13658); set(x_87910, NM(49), t226023, SITE(144308)); t226023; });
(void)({ const Value t226024 = x_87910; invoke(t226024, NM(148), SITE(144309), nullptr, uint32_t(0)); });
(void)({ const Value t226025 = x_87910; ({ const Value t226026[] = {add(c2_87918, Value(((std::cos(u_87924) * R3_87914) * 0.34))), add(y_87919, Value(((std::sin(u_87924) * R3_87914) * 0.34))), Value((R3_87914 * 0.09)), Value(0.0), Value(G.TAU63_4039)}; invoke(t226025, NM(162), SITE(144310), t226026, uint32_t(5)); }); });
(void)({ const Value t226027 = x_87910; invoke(t226027, NM(74), SITE(144311), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t226028 = x_87910; invoke(t226028, NM(148), SITE(144312), nullptr, uint32_t(0)); });
(void)({ const Value t226029 = x_87910; ({ const Value t226030[] = {c2_87918, y_87919, Value((R3_87914 * 0.13)), Value(0.0), Value(G.TAU63_4039)}; invoke(t226029, NM(162), SITE(144313), t226030, uint32_t(5)); }); });
(void)({ const Value t226031 = TX(2517); set(x_87910, NM(49), t226031, SITE(144314)); t226031; });
(void)({ const Value t226032 = x_87910; invoke(t226032, NM(74), SITE(144315), nullptr, uint32_t(0)); });
(void)({ const Value t226033 = G.INK8_4041; set(x_87910, NM(146), t226033, SITE(144316)); t226033; });
(void)({ const double t226034 = 0.8; set(x_87910, NM(147), Value(t226034), SITE(144317)); t226034; });
(void)({ const Value t226035 = x_87910; invoke(t226035, NM(150), SITE(144318), nullptr, uint32_t(0)); });
(void)({ const Value t226036 = x_87910; invoke(t226036, NM(61), SITE(144319), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 137048
Value w15615(const Call& c) { (void)c;   const Value h4_88098 = c.fn->held_()[0];  Value i_88099 = c[0]; 
return ({ const Value t226562[] = {({ const Value t226563 = h4_88098; ({ const Value t226564[] = {i_88099, add(i_88099, Value(2.0))}; invoke(t226563, NM(358), SITE(144756), t226564, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(144755)), undefined, t226562, uint32_t(2)); });
}
// get 138615
Value w15775(const Call& c) { (void)c;      
return ({ const Value t228756 = ({ Value t228753; t228753 = ({ const Value t228754 = global(NM(2282), SITE(147244)); const Value t228755 = get(t228754, NM(3571), SITE(147245)); if (t228755.none()) goto L228752; call(t228755, t228754, nullptr, uint32_t(0)); }); L228752: t228753; }); truthy(t228756) ? t228756 : Value(array()); });
}
// bell4 139520
Value w15829(const Call& c) { (void)c;     Value s2_88939 = c[0]; 
return Value(({ double t229148 = std::sqrt(((-2.0) * std::log((1.0 - f4367(s2_88939))))); (t229148 * std::cos(((2.0 * M_PI) * f4367(s2_88939)))); }));
}
// function 140374
Value w16002(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89212 = c.fn->held_()[0];  Value c2_89213 = c[0]; 
return ({ const Value t229623 = ({ const Value t229622[] = {s2_89212, c2_89213}; call(G.fit_4273, undefined, t229622, uint32_t(2)); }); !truthy(t229623) ? t229623 : Value(!truthy(get(c2_89213, NM(1809), SITE(147931)))); });
}
// ok 140384
Value w16030(const Call& c) { (void)c;      
return Value(true);
}
// function 140584
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89292 = c[0]; 
return Value(less(get(element(G.FAULTS_4151, f3_89292), NM(639), SITE(148104)), Value(0.1), 1));
}
// price 141267
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value i_89510 = c[0]; 
return ({ const Value t230800[] = {Value((num(get(element(G.CARS3_4135, i_89510), NM(265), SITE(148826))) * 1.3))}; call(G.round52_4125, undefined, t230800, uint32_t(1)); });
}
// net3 141276
Value w16137(const Call& c) { (void)c;     Value v_89524 = c[0]; 
return (less(v_89524, Value(0.0), 0) ? made(SHAPE(2243), {Value((-num(v_89524))), Value(true)}) : made(SHAPE(2244), {v_89524}));
}
// function 142305
Value w16190(const Call& c) { (void)c;     Value __89634 = c[0]; Value k_89635 = c[1]; 
return add(TX(3365), k_89635);
}
// function 142428
Value w16269(const Call& c) { (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value f3_89798 = c[0]; 
return Value(!equal(f3_89798, get(c2_89762, NM(1811), SITE(149986))));
}
// function 142450
Value w16288(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89828 = c[0]; Value b_89829 = c[1]; 
return Value(({ Value t231981 = get(element(G.CARS3_4135, a2_89828), NM(1878), SITE(150058)); (num(t231981) - num(get(element(G.CARS3_4135, b_89829), NM(1878), SITE(150059)))); }));
}
// function 142490
Value w16321(const Call& c) { (void)c;     Value c2_89879 = c[0]; 
return glue({TX(13322), ({ const Value t232188 = c2_89879; ({ const Value t232189[] = {Value(0.0)}; invoke(t232188, NM(318), SITE(150298), t232189, uint32_t(1)); }); }), TX(1399)});
}
// quiet 142796
Value w16374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t232651; t232651 = ({ const Value t232652 = get(get(get(self, NM(3282), SITE(150950)), NM(131), SITE(150951)), NM(2158), SITE(150952)); if (t232652.none()) goto L232650; get(t232652, NM(1855), SITE(150953)); }); L232650: t232651; }))) {
return undefined;
}
(void)({ const Value t232653[] = {get(self, NM(341), SITE(150955))}; call(global(NM(2196), SITE(150954)), undefined, t232653, uint32_t(1)); });
(void)({ const double t232654 = 0.0; set(self, NM(341), Value(t232654), SITE(150956)); t232654; });
(void)({ const Value t232655 = get(get(self, NM(3282), SITE(150957)), NM(2052), SITE(150958)); ({ const Value t232656[] = {TX(1155), made(SHAPE(59), {Value(false)})}; invoke(t232655, NM(2174), SITE(150959), t232656, uint32_t(2)); }); });
(void)({ const bool t232657 = true; set(get(get(get(self, NM(3282), SITE(150960)), NM(131), SITE(150961)), NM(2158), SITE(150962)), NM(901), Value(t232657), SITE(150963)); t232657; });
(void)({ const Value t232658 = self; invoke(t232658, NM(61), SITE(150964), nullptr, uint32_t(0)); });
return undefined;
}
// function 143644
Value w16455(const Call& c) { (void)c;     Value p_90231 = c[0]; 
return element(p_90231, 0.0);
}
// blow2 143971
Value w16494(const Call& c) { (void)c;     Value t_90332 = c[0]; Value hits2_90333 = c[1]; Value a2_90334 = c[2]; 
return Value((num(a2_90334) * num(({ const Value t233375 = global(NM(39), SITE(151672)); ({ Arr* t233376 = array(2); t233376->push(Value(1.0)); spread(t233376, ({ const Value t233377 = hits2_90333; ({ const Value t233378[] = {Value(function(w16495, "", 1, {t_90332}, 2))}; invoke(t233377, NM(41), SITE(151673), t233378, uint32_t(1)); }); })); const Value t233376r = invoke(t233375, NM(411), SITE(151674), t233376->a, uint32_t(t233376->n)); keep(t233376); t233376r; }); }))));
}
// function 143972
Value w16497(const Call& c) { (void)c;   const Value k_90337 = c.fn->held_()[0]; const Value dB_90338 = c.fn->held_()[1]; const Value at11_90339 = c.fn->held_()[2];  Value t_90340 = c[0]; 
return listed({t_90340, k_90337, dB_90338, at11_90339});
}
// key 144040
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4464;
}
// folds 144338
Value w16566(const Call& c) { (void)c;     Value p_90436 = c[0]; Value l_90437 = c[1]; Value t233636 = c[2]; if (t233636.undef()) t233636 = TX(14637); Value c2_90438 = t233636; 
for (Walk t233637(l_90437); t233637.next();) { Value q2_90439 = t233637.now();
(void)({ const Value t233638 = p_90436; ({ const Value t233639[] = {q2_90439, Value(0.0), c2_90438, Value(0.009)}; invoke(t233638, NM(285), SITE(151836), t233639, uint32_t(4)); }); });
}
return undefined;
}
// function 145945
Value w16810(const Call& c) { (void)c;   const Value p_90969 = c.fn->held_()[0];  const Value t235038 = listOf(c[0]); Value a2_90970 = element(t235038, 0.0); Value c2_90971 = element(t235038, 1.0); Value q2_90972 = element(t235038, 2.0); Value n3_90973 = c[1]; 
(void)({ const Value t235039 = p_90969; ({ const Value t235040[] = {a2_90970, Value(0.175), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235039, NM(313), SITE(152897), t235040, uint32_t(7)); }); });
(void)({ const Value t235041 = p_90969; ({ const Value t235042[] = {a2_90970, Value(0.225), Value(0.18), Value(0.09), c2_90971, Value(0.0)}; invoke(t235041, NM(313), SITE(152898), t235042, uint32_t(6)); }); });
(void)({ const Value t235043 = p_90969; ({ const Value t235044[] = {q2_90972, add(a2_90970, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_90973, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235043, NM(89), SITE(152899), t235044, uint32_t(5)); }); });
return undefined;
}
// at 146750
Value w16914(const Call& c) { (void)c;   const Value w_91236 = c.fn->held_()[0];  Value t_91237 = c[0]; 
return made(SHAPE(2345), {({ const Value t235870 = w_91236; ({ const Value t235871[] = {t_91237}; invoke(t235870, NM(6), SITE(153483), t235871, uint32_t(1)); }); })});
}
// function 146934
Value w16942(const Call& c) { (void)c;   const Value day17_91282 = c.fn->held_()[0];  Value p3_91296 = c[0]; 
(void)({ const Value t236035 = p3_91296; ({ const Value t236036[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_91282, Value(0.5), 1) ? TX(14924) : TX(14925)), Value(0.0)}; invoke(t236035, NM(702), SITE(153567), t236036, uint32_t(3)); }); });
(void)({ const Value t236037 = p3_91296; ({ const Value t236038[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(3820), Value(0.0)}; invoke(t236037, NM(313), SITE(153568), t236038, uint32_t(6)); }); });
return undefined;
}
// function 146962
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_91271 = c.fn->held_()[0]; const bool truck3_91283 = truthy(c.fn->held_()[1]);  Value p3_91305 = c[0]; 
(void)({ const Value t236059 = p3_91305; ({ const Value t236060[] = {Value(0.0), Value(0.06), Value(0.012), TX(2464)}; invoke(t236059, NM(133), SITE(153578), t236060, uint32_t(4)); }); });
Value D9_91306 = get(get(shop2_91271, NM(659), SITE(153579)), NM(1818), SITE(153580));
if (truck3_91283) {
{
(void)({ const Value t236061 = p3_91305; ({ const Value t236062[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3532), G.INK14_4555, Value(0.01)}; invoke(t236061, NM(313), SITE(153581), t236062, uint32_t(7)); }); });
(void)({ const Value t236063 = p3_91305; ({ const Value t236064[] = {TX(14932), Value(0.0), Value((-0.07)), Value(0.045), TX(14933)}; invoke(t236063, NM(89), SITE(153582), t236064, uint32_t(5)); }); });
}
} else {
if (equal(D9_91306, TX(4092))) {
{
(void)({ const Value t236065 = p3_91305; ({ const Value t236066[] = {TX(14934), TX(14935), G.INK14_4555, Value(0.008)}; invoke(t236065, NM(285), SITE(153583), t236066, uint32_t(4)); }); });
(void)({ const Value t236067 = p3_91305; ({ const Value t236068[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4555, Value(0.02)}; invoke(t236067, NM(313), SITE(153584), t236068, uint32_t(7)); }); });
(void)({ const Value t236069 = p3_91305; ({ const Value t236070[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(2491), G.INK14_4555, Value(0.02)}; invoke(t236069, NM(313), SITE(153585), t236070, uint32_t(7)); }); });
}
} else {
if (equal(D9_91306, TX(4106))) {
{
(void)({ const Value t236071 = p3_91305; ({ const Value t236072[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(2428), Value(0.014)}; invoke(t236071, NM(330), SITE(153586), t236072, uint32_t(3)); }); });
(void)({ const Value t236073 = p3_91305; ({ const Value t236074[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(14936), G.INK14_4555, Value(0.012)}; invoke(t236073, NM(313), SITE(153587), t236074, uint32_t(7)); }); });
(void)({ const Value t236075 = p3_91305; ({ const Value t236076[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(2501), G.INK14_4555, Value(0.004)}; invoke(t236075, NM(313), SITE(153588), t236076, uint32_t(7)); }); });
(void)({ const Value t236077 = p3_91305; ({ const Value t236078[] = {TX(14937), Value(0.0), Value((-0.238)), Value(0.045), TX(2477)}; invoke(t236077, NM(89), SITE(153589), t236078, uint32_t(5)); }); });
}
} else {
(void)({ const Value t236079[] = {p3_91305}; call(G.shadesOn_4563, undefined, t236079, uint32_t(1)); });
}
}
}
return undefined;
}
// at 147312
Value w17010(const Call& c) { (void)c;   const Value out7_91502 = c.fn->held_()[0]; const Value z_91500 = c.fn->held_()[1];  Value t_91507 = c[0]; 
return made(SHAPE(937), {listed({({ const Value t236609 = out7_91502; ({ const Value t236610[] = {t_91507}; invoke(t236609, NM(6), SITE(153903), t236610, uint32_t(1)); }); }), ({ const Value t236611 = z_91500; ({ const Value t236612[] = {t_91507}; invoke(t236611, NM(6), SITE(153904), t236612, uint32_t(1)); }); })})});
}
// play 147322
Value w17023(const Call& c) { (void)c;   const Value d_91522 = c.fn->held_()[0];  Value c2_91523 = c[0]; 
return f5043(c2_91523, d_91522);
}
// fumes2 147605
Value w17049(const Call& c) { (void)c;     Value x_91586 = c[0]; Value V3_91587 = c[1]; Value G14_91588 = c[2]; Value t_91589 = c[3]; Value a2_91590 = c[4]; Value t236762 = c[5]; if (t236762.undef()) t236762 = Value(0.0); Value dx_91591 = t236762; 
{ double q2_91592 = 0.0;
for (; (q2_91592 < 9.0); (q2_91592 = (q2_91592 + 1.0))) {
{
Value f3_91593 = f22(t_91589, 0.42, q2_91592, Value(9.0), undefined);
(void)({ Value t236772 = ({ const Value t236764 = V3_91587; ({ const Value t236765[] = {Value(({ Value t236767 = ({ Value t236766 = add(Value((num(get(G14_91588, NM(646), SITE(153992))) - 0.1)), dx_91591); add(t236766, Value((0.14 * std::sin((q2_91592 * 5.0))))); }); (num(t236767) - (num(f3_91593) * 0.3)); }))}; invoke(t236764, NM(300), SITE(153993), t236765, uint32_t(1)); }); }); double t236773 = ({ Value t236770 = get(V3_91587, NM(33), SITE(153994)); (num(t236770) - ({ double t236769 = ({ double t236768 = (0.5 + (Jmod(q2_91592, 4.0) * 0.24)); (t236768 + (num(f3_91593) * 0.9)); }); (t236769 * num(get(V3_91587, NM(88), SITE(153995)))); })); }); double t236774 = ({ double t236771 = (0.07 + (num(f3_91593) * 0.3)); (t236771 * num(get(V3_91587, NM(88), SITE(153996)))); }); Value t236775 = (truthy(double(i32(q2_91592) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t236776 = (num(a2_91590) * (1.0 - num(f3_91593))); f191(x_91586, t236772, Value(t236773), t236774, t236775, Value(t236776), Value(q2_91592)); });
}
} }
return undefined;
}
// side6 148180
Value w17069(const Call& c) { (void)c;     Value G14_91660 = c[0]; 
return Value((truthy(get(G14_91660, NM(660), SITE(154057))) ? (-1.0) : 1.0));
}
// function 148830
Value w17105(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91738 = c[0]; 
const Value t236951 = c2_91738; needObject(t236951); Value P14_91739 = get(t236951, NM(99), SITE(154120)); double way2_91740 = Jmod(num(get(c2_91738, NM(304), SITE(154121))), 3.0); Value w_91741 = ({ const Value t236952[] = {TX(2705), get(P14_91739, NM(562), SITE(154122))}; construct(G.Way2_4397, t236952, uint32_t(2)); });
(void)({ const Value t236955 = ({ const Value t236953 = w_91741; ({ const Value t236954[] = {Value(1.0)}; invoke(t236953, NM(117), SITE(154123), t236954, uint32_t(1)); }); }); ({ const Value t236956[] = {TX(999), Value(2.2)}; invoke(t236955, NM(899), SITE(154124), t236956, uint32_t(2)); }); });
Value t1_91742 = get(w_91741, NM(89), SITE(154125));
(void)({ const Value t236959 = ({ const Value t236957 = w_91741; ({ const Value t236958[] = {Value((-1.0))}; invoke(t236957, NM(117), SITE(154126), t236958, uint32_t(1)); }); }); ({ const Value t236960[] = {TX(773), Value(1.6)}; invoke(t236959, NM(899), SITE(154127), t236960, uint32_t(2)); }); });
(void)({ const Value t236961 = w_91741; ({ const Value t236962[] = {TX(484), Value(1.6)}; invoke(t236961, NM(899), SITE(154128), t236962, uint32_t(2)); }); });
if ((way2_91740 == 0.0)) {
{
(void)({ const Value t236965 = ({ const Value t236963 = w_91741; ({ const Value t236964[] = {Value(1.0)}; invoke(t236963, NM(117), SITE(154129), t236964, uint32_t(1)); }); }); ({ const Value t236966[] = {TX(999), Value(2.2)}; invoke(t236965, NM(899), SITE(154130), t236966, uint32_t(2)); }); });
}
} else {
if ((way2_91740 == 1.0)) {
{
(void)({ const Value t236971 = ({ const Value t236969 = ({ const Value t236967 = w_91741; ({ const Value t236968[] = {add(get(P14_91739, NM(313), SITE(154131)), Value(0.52))}; invoke(t236967, NM(895), SITE(154132), t236968, uint32_t(1)); }); }); ({ const Value t236970[] = {TX(318), Value(3.0)}; invoke(t236969, NM(899), SITE(154133), t236970, uint32_t(2)); }); }); ({ const Value t236972[] = {get(P14_91739, NM(562), SITE(154134))}; invoke(t236971, NM(895), SITE(154135), t236972, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t236977 = ({ const Value t236975 = ({ const Value t236973 = w_91741; ({ const Value t236974[] = {Value((num(get(P14_91739, NM(127), SITE(154136))) - 0.4))}; invoke(t236973, NM(895), SITE(154137), t236974, uint32_t(1)); }); }); ({ const Value t236976[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value(0.3)})})})}; invoke(t236975, NM(899), SITE(154138), t236976, uint32_t(3)); }); }); ({ const Value t236978[] = {get(P14_91739, NM(562), SITE(154139))}; invoke(t236977, NM(895), SITE(154140), t236978, uint32_t(1)); }); });
}
}
}
(void)({ const Value t236981 = ({ const Value t236979 = w_91741; ({ const Value t236980[] = {TX(827), Value(1.4)}; invoke(t236979, NM(899), SITE(154141), t236980, uint32_t(2)); }); }); invoke(t236981, NM(85), SITE(154142), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91741, NM(89), SITE(154143)), listed({listed({Value(0.3), TX(2705), TX(3614)}), listed({((way2_91740 == 0.0) ? add(t1_91742, Value(3.6)) : ((way2_91740 == 1.0) ? ({ Value t236983 = add(t1_91742, Value(4.0)); add(t236983, Value((({ Value t236982 = add(get(P14_91739, NM(313), SITE(154144)), Value(0.52)); (num(t236982) - num(get(P14_91739, NM(562), SITE(154145)))); }) / 1.15))); }) : ({ Value t236985 = add(t1_91742, Value(3.4)); add(t236985, Value((({ double t236984 = (num(get(P14_91739, NM(127), SITE(154146))) - 0.4); (t236984 - num(get(P14_91739, NM(562), SITE(154147)))); }) / 1.15))); }))), TX(2705), element(listed({TX(15033), TX(15034), TX(15035)}), way2_91740)})}), Value(array()), Value(function(w17106, "at", 1, {w_91741, Value(way2_91740), t1_91742, P14_91739, c2_91738}, 0))});
}
// function 149163
Value w17208(const Call& c) { (void)c;     Value c2_92032 = c[0]; 
return Value((less(get(c2_92032, NM(292), SITE(154728)), Value(1.0), 3) && less(get(c2_92032, NM(292), SITE(154729)), Value(4.0), 0)));
}
// draw 150260
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_92415 = ({ Value t239175; t239175 = ({ const Value t239176 = get(self, NM(283), SITE(156177)); if (t239176.none()) goto L239174; invoke(t239176, NM(1201), SITE(156178), nullptr, uint32_t(0)); }); L239174: t239175; });
if ((!truthy(x_92415) || !truthy(get(self, NM(534), SITE(156179))))) {
return undefined;
}
(void)({ const Value t239177 = self; ({ const Value t239178[] = {x_92415, get(get(self, NM(283), SITE(156180)), NM(32), SITE(156181)), get(get(self, NM(283), SITE(156182)), NM(103), SITE(156183)), get(get(self, NM(283), SITE(156184)), NM(285), SITE(156185))}; invoke(t239177, NM(393), SITE(156186), t239178, uint32_t(4)); }); });
return undefined;
}
// function 150346
Value w17373(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92440 = num(c.fn->held_()[0]); const Value G14_92432 = c.fn->held_()[1];  Value p3_92483 = c[0]; 
(void)({ const Value t239475 = p3_92483; ({ const Value t239476[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t239475, NM(82), SITE(156439), t239476, uint32_t(3)); }); });
(void)({ const Value t239477[] = {p3_92483, add(Value(up6_92440), get(G14_92432, NM(642), SITE(156440)))}; call(G.boxstand_3713, undefined, t239477, uint32_t(2)); });
return undefined;
}
// back 150863
Value w17475(const Call& c) { (void)c;     Value p_92752 = c[0]; Value P14_92753 = c[1]; 
return ({ const Value t240159 = p_92752; ({ const Value t240160[] = {add(get(P14_92753, NM(313), SITE(157118)), Value(0.15)), Value(0.02), Value(function(w17476, "", 1, {}, 2))}; invoke(t240159, NM(546), SITE(157119), t240160, uint32_t(3)); }); });
}
// function 151023
Value w17504(const Call& c) { (void)c;   const Value d_92819 = c.fn->held_()[0];  Value c2_92820 = c[0]; 
return f5278(c2_92820, d_92819);
}
// X 151776
Value w17610(const Call& c) { (void)c;   const double K_93183 = num(c.fn->held_()[0]);  Value m3_93184 = c[0]; 
return Value((num(m3_93184) * K_93183));
}
// way 152114
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93371 = c[0]; 
Value t_93372 = get(c2_93371, NM(89), SITE(158038)); Value A3_93373 = ({ Value t241664 = G.ART_1142; element(t241664, get(get(get(c2_93371, NM(285), SITE(158039)), NM(1851), SITE(158040)), NM(302), SITE(158041))); }); double wb_93374 = ({ Value t241665 = get(element(get(A3_93373, NM(683), SITE(158042)), 1.0), NM(0), SITE(158043)); (num(t241665) - num(get(element(get(A3_93373, NM(683), SITE(158044)), 0.0), NM(0), SITE(158045)))); }); double X12_93375 = ({ Value t241668 = ({ Value t241666 = add(get(G.TRUCK2_4798, NM(976), SITE(158046)), Value(wb_93374)); add(t241666, get(element(get(A3_93373, NM(683), SITE(158047)), 0.0), NM(0), SITE(158048))); }); (num(t241668) - (num(({ Value t241667 = get(A3_93373, NM(171), SITE(158049)); add(t241667, get(A3_93373, NM(646), SITE(158050))); })) / 2.0)); }); double X02_93376 = ((X12_93375 - (num(get(c2_93371, NM(321), SITE(158051))) / 2.0)) - 9.0); Value u_93377 = ({ const Value t241669[] = {Value(({ double t241671 = (num(t_93372) - G.COME_4793); (t241671 / ({ double t241670 = G.STOP2_4794; (t241670 - G.COME_4793); })); }))}; call(G.clamp45_4751, undefined, t241669, uint32_t(1)); }); Value v_93378 = ({ const Value t241672[] = {Value(({ double t241674 = (num(t_93372) - G.GO4_4796); (t241674 / ({ double t241673 = G.OFF2_4797; (t241673 - G.GO4_4796); })); }))}; call(G.clamp45_4751, undefined, t241672, uint32_t(1)); }); Value X_93379 = (less(t_93372, Value(G.GO4_4796), 0) ? ({ const Value t241675[] = {Value(X02_93376), Value(X12_93375), Value((1.0 - Jpow((1.0 - num(u_93377)), 2.3)))}; call(G.mix31_4752, undefined, t241675, uint32_t(3)); }) : Value((X12_93375 + ({ double t241676 = ((num(get(c2_93371, NM(321), SITE(158052))) / 2.0) + 6.0); (t241676 * Jpow(num(v_93378), 2.1)); })))); double lift6_93380 = ((0.34 * (1.0 - num(({ const Value t241677[] = {t_93372, Value((G.STOP2_4794 + 0.35)), Value(G.DOWN2_4795)}; call(G.st_4754, undefined, t241677, uint32_t(3)); })))) + 0.09); double arm3_93381 = ({ double t241679 = (lift6_93380 * (less(t_93372, Value(G.DOWN2_4795), 0) ? 1.0 : 1.0)); (t241679 + (0.12 * num(({ const Value t241678[] = {t_93372, Value((G.GO4_4796 - 0.5)), Value((G.GO4_4796 + 0.3))}; call(G.st_4754, undefined, t241678, uint32_t(3)); })))); });
return made(SHAPE(2466), {A3_93373, Value(wb_93374), X_93379, Value(X12_93375), Value(X02_93376), Value(arm3_93381), Value(Jmax(0.0, (lift6_93380 - 0.09))), Value(less(t_93372, Value(G.DOWN2_4795), 1)), Value((less(t_93372, Value(G.COME_4793), 1) && less(t_93372, Value((G.OFF2_4797 + 0.2)), 0)))});
}
// rng8 152171
Value w17666(const Call& c) { (void)c;     Box* s2_93418 = box(c[0]); 
return Value(function(w17667, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93418), 0)}, 2));
}
// function 152260
Value w17680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_93458 = c[0]; 
(void)({ const Value t241866 = e_93458; invoke(t241866, NM(3321), SITE(158186), nullptr, uint32_t(0)); });
Value q2_93459 = ({ const Value t241867 = get(e_93458, NM(3298), SITE(158187)); ({ const Value t241868[] = {TX(13329)}; invoke(t241867, NM(3299), SITE(158188), t241868, uint32_t(1)); }); });
if (truthy(q2_93459)) {
(void)({ const Value t241869 = self; ({ const Value t241870[] = {get(get(q2_93459, NM(2224), SITE(158189)), NM(1201), SITE(158190))}; invoke(t241869, NM(3732), SITE(158191), t241870, uint32_t(1)); }); });
} else {
(void)({ const Value t241871 = self; invoke(t241871, NM(1511), SITE(158192), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153023
Value w17762(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_93854 = num(c.fn->held_()[0]); const double mouth_93857 = num(c.fn->held_()[1]);  Value p2_93884 = c[0]; 
(void)({ const Value t243075 = p2_93884; ({ const Value t243076[] = {Value(0.002), Value((((h4_93854 / 2.0) - 0.026) + (0.012 * mouth_93857))), Value(function(w17763, "", 1, {self}, 2)), Value(0.02)}; invoke(t243075, NM(546), SITE(159285), t243076, uint32_t(4)); }); });
return undefined;
}
// last 153194
Value w17793(const Call& c) { (void)c;     Value l_93979 = c[0]; Value t_93980 = c[1]; 
Value q2_93981 = element(l_93979, 0.0);
for (Walk t243207(l_93979); t243207.next();) { Value e_93982 = t243207.now();
if (less(element(e_93982, 0.0), t_93980, 2)) {
(void)(q2_93981 = e_93982);
}
}
return q2_93981;
}
// function 153341
Value w17812(const Call& c) { Globals& G = *now_; (void)c;   const Value skin2_94041 = c.fn->held_()[0]; const bool oil3_94042 = truthy(c.fn->held_()[1]); const Value cloth4_94039 = c.fn->held_()[2]; const Value cuff2_94040 = c.fn->held_()[3]; const Value a2_94038 = c.fn->held_()[4];  Value p2_94043 = c[0]; 
(void)({ const Value t243383 = p2_94043; ({ const Value t243384[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin2_94041, Value(0.017)}; invoke(t243383, NM(381), SITE(159523), t243384, uint32_t(3)); }); });
(void)({ const Value t243385 = p2_94043; ({ const Value t243386[] = {TX(15534), skin2_94041, G.INK19_4831, Value(0.0018)}; invoke(t243385, NM(285), SITE(159524), t243386, uint32_t(4)); }); });
(void)({ const Value t243387 = p2_94043; ({ const Value t243388[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin2_94041, Value(0.0185)}; invoke(t243387, NM(381), SITE(159525), t243388, uint32_t(3)); }); });
(void)({ const Value t243389 = p2_94043; ({ const Value t243390[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin2_94041, Value(0.017)}; invoke(t243389, NM(330), SITE(159526), t243390, uint32_t(3)); }); });
(void)({ const Value t243391 = p2_94043; ({ const Value t243392[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(15535), Value(0.0014)}; invoke(t243391, NM(330), SITE(159527), t243392, uint32_t(3)); }); });
(void)({ const Value t243393 = p2_94043; ({ const Value t243394[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin2_94041, Value(0.0185)}; invoke(t243393, NM(381), SITE(159528), t243394, uint32_t(3)); }); });
(void)({ const Value t243395 = p2_94043; ({ const Value t243396[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin2_94041, Value(0.017)}; invoke(t243395, NM(330), SITE(159529), t243396, uint32_t(3)); }); });
(void)({ const Value t243397 = p2_94043; ({ const Value t243398[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(15194), Value(0.0)}; invoke(t243397, NM(284), SITE(159530), t243398, uint32_t(6)); }); });
if (oil3_94042) {
{
(void)({ const Value t243399 = p2_94043; ({ const Value t243400[] = {Value(0.09), Value(0.006), Value(0.006), TX(15536), Value(0.0)}; invoke(t243399, NM(133), SITE(159531), t243400, uint32_t(5)); }); });
(void)({ const Value t243401 = p2_94043; ({ const Value t243402[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(15536), Value(0.0)}; invoke(t243401, NM(133), SITE(159532), t243402, uint32_t(5)); }); });
}
}
(void)({ const Value t243403 = p2_94043; ({ const Value t243404[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t243405 = p2_94043; ({ const Value t243406[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3476)}), listed({Value(1.0), TX(1454)})}; invoke(t243405, NM(362), SITE(159533), t243406, uint32_t(6)); }); }), Value(0.0)}; invoke(t243403, NM(702), SITE(159534), t243404, uint32_t(3)); }); });
(void)({ const Value t243407 = p2_94043; ({ const Value t243408[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_94039, G.INK19_4831, Value(0.002)}; invoke(t243407, NM(702), SITE(159535), t243408, uint32_t(4)); }); });
(void)({ const Value t243409 = p2_94043; ({ const Value t243410[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(15537), Value(0.0)}; invoke(t243409, NM(702), SITE(159536), t243410, uint32_t(3)); }); });
for (Walk t243411(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t243411.next();) { const Value t243412 = listOf(t243411.now()); Value u_94044 = element(t243412, 0.0); Value h4_94045 = element(t243412, 1.0);
(void)({ const Value t243413 = p2_94043; ({ const Value t243414[] = {listed({listed({u_94044, h4_94045}), listed({add(u_94044, Value(0.022)), Value((num(h4_94045) - 0.032))})}), TX(15538), Value(0.002)}; invoke(t243413, NM(330), SITE(159537), t243414, uint32_t(3)); }); });
}
(void)({ const Value t243415 = p2_94043; ({ const Value t243416[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_94040, G.INK19_4831, Value(0.005), Value(0.0018)}; invoke(t243415, NM(313), SITE(159538), t243416, uint32_t(8)); }); });
if (equal(get(a2_94038, NM(886), SITE(159539)), TX(2793))) {
(void)({ const Value t243417 = p2_94043; ({ const Value t243418[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(15539), G.INK19_4831, Value(0.001)}; invoke(t243417, NM(133), SITE(159540), t243418, uint32_t(6)); }); });
}
if ((equal(get(a2_94038, NM(886), SITE(159541)), TX(3283)) || equal(cuff2_94040, TX(3412)))) {
(void)({ const Value t243419 = p2_94043; ({ const Value t243420[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(15540), Value(0.0)}; invoke(t243419, NM(133), SITE(159542), t243420, uint32_t(5)); }); });
}
return undefined;
}
// back 154602
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value p_94732 = c[0]; Value w_94733 = c[1]; Value h4_94734 = c[2]; 
return ({ const Value t245134[] = {p_94732, w_94733, h4_94734, made(SHAPE(2504), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_4902, undefined, t245134, uint32_t(4)); });
}
// function 155912
Value w18269(const Call& c) { Globals& G = *now_; (void)c;     const Value t247238 = listOf(c[0]); Value n3_95359 = element(t247238, 0.0); Value y_95360 = element(t247238, 1.0); 
return glue({TX(16091), (truthy(y_95360) ? TX(1957) : TX(26)), TX(4409), ({ const Value t247239[] = {n3_95359}; call(G.h3_4923, undefined, t247239, uint32_t(1)); }), TX(4413)});
}
// welcome 156197
Value w18325(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_4958, NM(433), SITE(162506)), TX(15)) && !less(get(get(G.host3_4939, NM(916), SITE(162507)), NM(1622), SITE(162508)), Value(1.0), 3))) {
(void)({ const Value t247573 = G.pa_4940; ({ const Value t247574[] = {Value(1.0), Value(0.8), TX(16152), Value(0.35), TX(3), add(TX(2311), ({ const Value t247575[] = {get(G.S36_4958, NM(302), SITE(162509))}; call(G.engineOf_156, undefined, t247575, uint32_t(1)); }))}; invoke(t247573, NM(944), SITE(162510), t247574, uint32_t(6)); }); });
}
return undefined;
}
// hand4 156729
Value w18359(const Call& c) { Globals& G = *now_; (void)c;     Value v_95493 = c[0]; 
if (equal(v_95493, G.handOn_5009)) {
return undefined;
}
(void)(G.handOn_5009 = v_95493);
(void)({ const Value t247901 = G.host3_4939; ({ const Value t247902[] = {TX(2552), made(SHAPE(946), {Value(70.0), Value(num(v_95493))})}; invoke(t247901, NM(2174), SITE(162774), t247902, uint32_t(2)); }); });
(void)({ const Value t247903[] = {Value(10.0)}; call(G.buzz_4986, undefined, t247903, uint32_t(1)); });
return undefined;
}
// function 156881
Value w18386(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248003 = call(G.live2_5007, undefined, nullptr, uint32_t(0)); !truthy(t248003) ? t248003 : Value(!truthy(call(G.burnable_5041, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t248001 = G.host3_4939; ({ const Value t248002[] = {TX(2806)}; invoke(t248001, NM(2174), SITE(162865), t248002, uint32_t(1)); }); }) : call(G.aDown_5038, undefined, nullptr, uint32_t(0)));
}
// fixed2 157205
Value w18445(const Call& c) { Globals& G = *now_; (void)c;     Value k_95550 = c[0]; 
return ({ const bool t248227 = !!truthy(get(G.S36_4958, NM(2158), SITE(163085))); !t248227 ? Value(t248227) : ({ const Value t248226 = ({ const Value t248217 = listed({TX(4433), TX(196), TX(2622), TX(16242), TX(3079)}); ({ const Value t248218[] = {k_95550}; invoke(t248217, NM(401), SITE(163086), t248218, uint32_t(1)); }); }); truthy(t248226) ? t248226 : ({ const Value t248225 = ({ const Value t248219 = k_95550; ({ const Value t248220[] = {TX(16243)}; invoke(t248219, NM(468), SITE(163087), t248220, uint32_t(1)); }); }); !truthy(t248225) ? t248225 : Value(!truthy(({ const Value t248221 = G.OURS3_5072; ({ const Value t248222[] = {({ const Value t248223 = k_95550; ({ const Value t248224[] = {Value(5.0)}; invoke(t248223, NM(358), SITE(163088), t248224, uint32_t(1)); }); })}; invoke(t248221, NM(401), SITE(163089), t248222, uint32_t(1)); }); }))); }); }); });
}
// RUMBLES 157265
Value w18490(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95625 = ({ const Value t248483 = G.rum_5143; invoke(t248483, NM(188), SITE(163362), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5144, NM(84), SITE(163364))) ? TX(16469) : (truthy(c2_95625) ? TX(16470) : (equal(c2_95625, null) ? TX(16471) : (truthy(get(G.rum_5143, NM(3282), SITE(163363))) ? TX(16472) : TX(16473)))));
}
// function 157605
Value w18552(const Call& c) { Globals& G = *now_; (void)c;      
Value b_95688 = ({ const Value t248900 = G.shEl_5083; ({ const Value t248901[] = {TX(16607)}; invoke(t248900, NM(2232), SITE(163721), t248901, uint32_t(1)); }); });
if (truthy(({ const Value t248903 = b_95688; !truthy(t248903) ? t248903 : ({ Value t248902 = G.isStd_5113; element(t248902, G.sheet8_5081); }); }))) {
(void)({ const Value t248906 = ({ const Value t248904 = G.isStd_5113; const Value t248905 = element(t248904, G.sheet8_5081); call(t248905, t248904, nullptr, uint32_t(0)); }); set(b_95688, NM(2250), t248906, SITE(163722)); t248906; });
}
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)f46, "figure.js:153 bone0"},
{(const void*)w101, "figure.js:196 cash"},
{(const void*)w152, "figure.js:200 tyre"},
{(const void*)f165, "lineup.js:51 aside"},
{(const void*)w244, "germanykit.js:21 gable"},
{(const void*)w265, "germanykit.js:65 r"},
{(const void*)w364, "germanyland.js:110 r"},
{(const void*)w374, "germanyland.js:137 function"},
{(const void*)f385, "road.js:55 build7"}, {(const void*)w385, "road.js:55 build7"},
{(const void*)w437, "road.js:155 function"},
{(const void*)f484, "road.js:53 headingAt"},
{(const void*)f578, "roaddrivers.js:69 manners"},
{(const void*)w580, "roaddrivers.js:69 function"},
{(const void*)f626, "fauna.js:196 necks"},
{(const void*)f627, "fauna.js:196 limbs2"},
{(const void*)w631, "fauna.js:199 function"},
{(const void*)w785, "restplace.js:23 function"},
{(const void*)g1017, "stationlocal.js:161 function"}, {(const void*)w1017, "stationlocal.js:161 function"},
{(const void*)w1079, "stationwild.js:31 function"},
{(const void*)w1186, "stationrest.js:45 function"},
{(const void*)g1355, "stationmoon.js:25 function"}, {(const void*)w1355, "stationmoon.js:25 function"},
{(const void*)w1358, "stationmoon.js:25 function"},
{(const void*)g1363, "stationmoon.js:27 function"}, {(const void*)w1363, "stationmoon.js:27 function"},
{(const void*)f1422, "stationlife.js:228 draw"},
{(const void*)f1431, "africabeasts.js:83 wild2"},
{(const void*)f1438, "africabeasts.js:98 trunk3"},
{(const void*)f1498, "carpipes.js:34 tip"},
{(const void*)w1536, "carart.js:1236 f3"},
{(const void*)w1676, "roaddust.js:10 verge2"},
{(const void*)f1846, "light.js:86 r"},
{(const void*)f1881, "roadview.js:130 h4"},
{(const void*)w1922, "roadview.js:335 function"},
{(const void*)w1939, "roadview.js:366 function"},
{(const void*)w2084, "roadview.js:642 tone"},
{(const void*)f2127, "roadview.js:172 still_"}, {(const void*)w2127, "roadview.js:172 still_"},
{(const void*)w2166, "roadview.js:261 draw"},
{(const void*)f2270, "mend.js:13 on13"},
{(const void*)w2315, "asiaview.js:103 function"},
{(const void*)f2439, "japantokyo.js:71 half5"},
{(const void*)w2461, "japantokyo.js:130 function"},
{(const void*)w2478, "japantokyo.js:141 function"},
{(const void*)w2516, "japantokyo.js:201 function"},
{(const void*)w2578, "moontown.js:142 function"},
{(const void*)f2687, "mooncity.js:138 heap2"}, {(const void*)w2687, "mooncity.js:138 heap2"},
{(const void*)f2695, "mooncity.js:146 inside4"},
{(const void*)f2766, "mooncity.js:234 streetPieces"},
{(const void*)w2771, "mooncity.js:247 PY"},
{(const void*)w2921, "moonlockview.js:121 function"},
{(const void*)w2971, "form3.js:124 function"},
{(const void*)w2983, "form3.js:135 ring5"},
{(const void*)f3199, "alpsland.js:41 area5"},
{(const void*)f3240, "nevadaview.js:113 path4"},
{(const void*)f3326, "nevadaland.js:130 podium"},
{(const void*)w3450, "africaview.js:97 function"},
{(const void*)w3509, "africamarket.js:91 function"},
{(const void*)w3560, "asiaplaces.js:135 function"},
{(const void*)f3645, "floridaview.js:216 airboat"},
{(const void*)f3661, "floridaview.js:320 spread2"},
{(const void*)f3718, "floridaplaces.js:140 seacow"},
{(const void*)f3753, "japansights.js:28 scramble"}, {(const void*)w3753, "japansights.js:28 scramble"},
{(const void*)f3775, "japansights.js:66 cardealer"}, {(const void*)w3775, "japansights.js:66 cardealer"},
{(const void*)w3906, "solid.js:23 front"},
{(const void*)f3912, "solid.js:34 Y"},
{(const void*)w4058, "traffic.js:50 rear"},
{(const void*)w4072, "traffic.js:153 function"},
{(const void*)f4183, "crash.js:136 P14"},
{(const void*)w4233, "radio.js:25 function"},
{(const void*)w4283, "builder.js:118 function"},
{(const void*)f4314, "builder.js:21 keepOld"},
{(const void*)f4385, "career.js:235 needs"}, {(const void*)w4385, "career.js:235 needs"},
{(const void*)f4458, "career.js:493 finish"},
{(const void*)f4468, "career.js:625 eventsNow"},
{(const void*)w4481, "career.js:652 function"},
{(const void*)w4614, "shopyard.js:29 wreck"},
{(const void*)w4658, "shoprudy.js:40 function"},
{(const void*)w4670, "shoprudy.js:53 function"},
{(const void*)w4703, "shopunder.js:19 function"},
{(const void*)w4724, "shopunder.js:39 function"},
{(const void*)f4734, "shopollie.js:15 plan5"}, {(const void*)w4734, "shopollie.js:15 plan5"},
{(const void*)w4783, "shopollie.js:94 function"},
{(const void*)f5097, "shopshed.js:292 ribbon"},
{(const void*)f5236, "shopacts.js:180 actFor"},
{(const void*)w5275, "shopdeal.js:77 function"},
{(const void*)f5357, "lastweek.js:14 planOf2"},
{(const void*)w5389, "main.js:169 function"},
{(const void*)f5393, "main.js:188 set7"}, {(const void*)w5393, "main.js:188 set7"},
{(const void*)w5404, "main.js:269 function"},
{(const void*)w5457, "report.js:14 open"},
{(const void*)w5541, "motion.js:38 zero"},
{(const void*)w5573, "units.js:21 dec"},
{(const void*)w5615, "draw.js:109 function"},
{(const void*)w5671, "draw.js:223 function"},
{(const void*)w5683, "draw.js:240 function"},
{(const void*)f5728, "dials2.js:91 part"},
{(const void*)w5737, "dials2.js:120 back"},
{(const void*)w5785, "dials2.js:248 max"},
{(const void*)w5844, "dials2.js:383 max"},
{(const void*)w5868, "dials2.js:440 live"},
{(const void*)w5872, "swaps.js:370 kitOf"},
{(const void*)w5911, "dials.js:81 hand"},
{(const void*)w5945, "dials.js:153 function"},
{(const void*)f5995, "dials.js:283 clip2"},
{(const void*)w6239, "figure.js:93 write"},
{(const void*)w6270, "figure.js:125 gunup"},
{(const void*)f6458, "germanchurches.js:62 age2"},
{(const void*)w6488, "germanydom.js:52 people"},
{(const void*)w6518, "alpsview.js:7 hex"},
{(const void*)w6650, "germanysights.js:62 function"},
{(const void*)w7051, "roadclose.js:18 gate"},
{(const void*)w7098, "roadroom.js:43 edge"},
{(const void*)w7099, "roadroom.js:44 dirt"},
{(const void*)w7146, "roadhand.js:87 hits"},
{(const void*)w7234, "wildkin.js:137 monkey"},
{(const void*)w7249, "roadbeasts.js:34 ridge"},
{(const void*)w7255, "roadside.js:14 postOff"},
{(const void*)w7302, "roadyard.js:14 tarmac"},
{(const void*)w7310, "roadyard.js:49 need"},
{(const void*)g7349, "stationroom.js:33 pay"}, {(const void*)w7349, "stationroom.js:33 pay"},
{(const void*)w7562, "stationplays.js:106 function"},
{(const void*)w7595, "stationmoon.js:7 group4"},
{(const void*)w7601, "stationway.js:48 ours"},
{(const void*)g7609, "stationlife.js:45 through"}, {(const void*)w7609, "stationlife.js:45 through"},
{(const void*)w7711, "stationlife.js:174 function"},
{(const void*)w7714, "stationlife.js:174 function"},
{(const void*)w7742, "stationlife.js:206 function"},
{(const void*)f7871, "roadherd.js:17 h4"},
{(const void*)w8127, "roadpaint.js:13 piece"},
{(const void*)w8412, "skytable.js:5 un"},
{(const void*)w8473, "roadview.js:54 function"},
{(const void*)w8510, "roadview.js:117 function"},
{(const void*)w8569, "stamps.js:68 function"},
{(const void*)w8593, "track.js:24 near"},
{(const void*)w8780, "asiaview.js:301 scoot"},
{(const void*)w8928, "japantokyo.js:5 turnOf"},
{(const void*)w8987, "close.js:4 sheet2"},
{(const void*)w9032, "moonlock.js:28 function"},
{(const void*)w9081, "moonstamp.js:54 slab"},
{(const void*)w9133, "moontown.js:39 function"},
{(const void*)w9189, "moontown.js:103 football"},
{(const void*)w9255, "mooncity.js:127 PY"},
{(const void*)f9312, "moonsights.js:25 x"},
{(const void*)w9449, "moonlockview.js:22 gauge"},
{(const void*)w9461, "moonlockview.js:60 hexa"},
{(const void*)f9514, "moon.js:44 pt"}, {(const void*)w9514, "moon.js:44 pt"},
{(const void*)w9659, "moon.js:145 function"},
{(const void*)w9673, "moon.js:147 falls"},
{(const void*)f9747, "moon.js:223 plate5"},
{(const void*)w9789, "form3.js:95 mid22"},
{(const void*)w9807, "meet.js:1 arena"},
{(const void*)f9937, "scene.js:106 arch3"},
{(const void*)w9971, "scene.js:144 function"},
{(const void*)f9992, "scene.js:172 paint4"}, {(const void*)w9992, "scene.js:172 paint4"},
{(const void*)w9999, "scene.js:176 function"},
{(const void*)f10032, "scene.js:221 wall4"},
{(const void*)w10284, "alpsland.js:61 function"},
{(const void*)w10320, "alpslittles.js:4 warm5"},
{(const void*)w10339, "alpslittles.js:34 vintage"},
{(const void*)w10395, "alps.js:79 room"},
{(const void*)w10397, "alps.js:81 roof"},
{(const void*)w10588, "nevadaland.js:30 feather"},
{(const void*)w10728, "nevadasights.js:57 function"},
{(const void*)w10766, "nevadasights.js:104 function"},
{(const void*)w10769, "nevadasights.js:110 oldlodge"},
{(const void*)w10797, "nevadasights.js:139 haulroad"},
{(const void*)w10812, "nevadasights.js:157 feedlot"},
{(const void*)w10832, "nevadalittles.js:14 manAt"},
{(const void*)w10848, "nevadalittles.js:27 walkers2"},
{(const void*)w10918, "nevadalittles.js:124 kayaks"},
{(const void*)w11042, "nevada.js:4 hot"},
{(const void*)w11050, "nevada.js:37 species"},
{(const void*)w11147, "africalittles.js:27 van"},
{(const void*)w11153, "africalittles.js:33 each"},
{(const void*)w11186, "africalittles.js:53 tortoises"},
{(const void*)w11231, "africalittles.js:93 angler"},
{(const void*)w11271, "africaview.js:32 function"},
{(const void*)w11331, "africaview.js:156 function"},
{(const void*)w11382, "africamarket.js:15 function"},
{(const void*)w11398, "africamarket.js:27 function"},
{(const void*)w11530, "asiaplaces.js:231 teapickers"},
{(const void*)f11605, "africaplaces.js:146 q2"},
{(const void*)w11735, "africa.js:166 species"},
{(const void*)w11764, "asiabazaar.js:25 bread"},
{(const void*)w11783, "asiabazaar.js:40 function"},
{(const void*)w11838, "asia.js:46 species"},
{(const void*)w11854, "asia.js:120 function"},
{(const void*)w11904, "floridaview.js:128 turn2"},
{(const void*)w12093, "floridaplaces.js:149 regatta"},
{(const void*)w12160, "floridaplaces.js:211 dryport"},
{(const void*)w12204, "floridaplaces.js:256 function"},
{(const void*)w12240, "floridacity.js:7 kindOf4"},
{(const void*)w12247, "floridacity.js:10 each3"},
{(const void*)w12268, "floridacity.js:57 day14"},
{(const void*)w12309, "florida.js:76 function"},
{(const void*)w12424, "japanplaces.js:62 function"},
{(const void*)w12481, "japanlittles.js:30 mast3"},
{(const void*)w12593, "japanlittles.js:149 hoshigaki"},
{(const void*)w12639, "japan.js:18 function"},
{(const void*)w12649, "japan.js:35 function"},
{(const void*)w12722, "pen.js:32 wheel"},
{(const void*)w12789, "traffic.js:106 nose"},
{(const void*)w12819, "traffic.js:174 nose"},
{(const void*)w12837, "traffic.js:217 back"},
{(const void*)w12863, "traffic.js:258 face"},
{(const void*)w13115, "traffic.js:666 face"},
{(const void*)w13308, "young.js:643 dash"},
{(const void*)w13356, "street.js:216 rear"},
{(const void*)w13383, "street.js:464 dash"},
{(const void*)f13439, "icons.js:311 p"},
{(const void*)w13446, "icons.js:383 rear"},
{(const void*)w13475, "cars3.js:7 wood2"},
{(const void*)w13478, "cars3.js:18 mesh"},
{(const void*)w13549, "cars2.js:180 function"},
{(const void*)w13554, "cars2.js:204 draw"},
{(const void*)w13572, "cars2.js:428 bonnet"},
{(const void*)w13725, "mirror.js:40 done"},
{(const void*)w13756, "others.js:56 beam"},
{(const void*)w13772, "fall.js:32 begin"},
{(const void*)w13817, "view.js:64 function"},
{(const void*)w13880, "clocks.js:45 function"},
{(const void*)w13924, "clocks.js:221 function"},
{(const void*)f13998, "room.js:48 U2"},
{(const void*)w14041, "street.js:61 also"},
{(const void*)w14062, "eight.js:93 before"},
{(const void*)w14066, "icons.js:2 speaker3"},
{(const void*)w14091, "cars2.js:9 door"},
{(const void*)w14225, "shopthings.js:1 spanner"},
{(const void*)w14233, "shopthings.js:1 wheel"},
{(const void*)w14465, "scene.js:250 function"},
{(const void*)w14490, "scene.js:350 getUp"},
{(const void*)f14550, "scene.js:589 body3"},
{(const void*)w14583, "crash.js:9 function"},
{(const void*)w14816, "crowd.js:143 crashed"},
{(const void*)w14843, "crowd.js:230 function"},
{(const void*)w14929, "surroundlife.js:41 function"},
{(const void*)w14964, "surroundlife.js:78 function"},
{(const void*)w15017, "surroundlife.js:134 function"},
{(const void*)w15069, "surroundlife.js:190 function"},
{(const void*)w15138, "surround.js:51 function"},
{(const void*)w15215, "surround.js:132 function"},
{(const void*)w15502, "announcer.js:43 pick"},
{(const void*)w15517, "announcer.js:58 function"},
{(const void*)w15573, "stage.js:74 function"},
{(const void*)w15595, "stage.js:124 drums"},
{(const void*)w15615, "venue.js:7 function"},
{(const void*)w15775, "pad.js:18 get"},
{(const void*)w15829, "career.js:19 bell4"},
{(const void*)w16002, "career.js:458 function"},
{(const void*)w16030, "career.js:464 ok"},
{(const void*)w16060, "career.js:518 function"},
{(const void*)w16129, "career.js:594 price"},
{(const void*)w16137, "career.js:600 net3"},
{(const void*)w16190, "career.js:873 function"},
{(const void*)w16269, "career.js:929 function"},
{(const void*)w16288, "career.js:942 function"},
{(const void*)w16321, "careerrun.js:7 function"},
{(const void*)w16374, "careerrun.js:105 quiet"},
{(const void*)w16455, "shopcar.js:40 function"},
{(const void*)w16494, "shopway.js:17 blow2"},
{(const void*)w16497, "shopway.js:18 function"},
{(const void*)w16527, "shopollie.js:1 key"},
{(const void*)w16566, "shopollie.js:34 folds"},
{(const void*)w16810, "shophome.js:30 function"},
{(const void*)w16914, "shophome.js:141 at"},
{(const void*)w16942, "shopshed.js:45 function"},
{(const void*)w16945, "shopshed.js:50 function"},
{(const void*)w17010, "shopshed.js:109 at"},
{(const void*)w17023, "shopshed.js:115 play"},
{(const void*)w17049, "shopshed.js:211 fumes2"},
{(const void*)w17069, "shopacts.js:43 side6"},
{(const void*)w17105, "shoplife.js:21 function"},
{(const void*)w17208, "shoplife.js:55 function"},
{(const void*)w17361, "shop.js:77 draw"},
{(const void*)w17373, "shop.js:92 function"},
{(const void*)w17475, "shopdeal.js:50 back"},
{(const void*)w17504, "shopdeal.js:106 function"},
{(const void*)w17610, "firstplaces.js:80 X"},
{(const void*)w17652, "firstplaces.js:154 way"},
{(const void*)w17666, "firstevening.js:7 rng8"},
{(const void*)w17680, "firstevening.js:40 function"},
{(const void*)w17762, "firstevening.js:177 function"},
{(const void*)w17793, "tin.js:34 last"},
{(const void*)w17812, "tin.js:62 function"},
{(const void*)w17991, "weekcard.js:117 back"},
{(const void*)w18269, "careerview.js:229 function"},
{(const void*)w18325, "main.js:84 welcome"},
{(const void*)w18359, "main.js:211 hand4"},
{(const void*)w18386, "main.js:231 function"},
{(const void*)w18445, "main.js:284 fixed2"},
{(const void*)w18490, "main.js:316 RUMBLES"},
{(const void*)w18552, "main.js:376 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
