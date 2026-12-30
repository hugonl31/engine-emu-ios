#include "game.hpp"
// function 8621
Value w22(const Call& c) { (void)c;     Value p_7166 = c[0]; Value q2_7167 = c[1]; 
return Value(({ Value t221 = get(p_7166, NM(7), SITE(144)); (num(t221) - num(get(q2_7167, NM(7), SITE(145)))); }));
}
// folkIn 9290
Value f31(Value w_7221, Value a2_7222, Value b_7223, Value time_7224, Value q2_7225) { Globals& G = *now_; if (missing(q2_7225)) q2_7225 = Value(object()); 
Value out10_7226 = Value(array()); Value land_7227 = get(w_7221, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7227, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7221, NM(92), SITE(224)); }))) {
return out10_7226;
}
Value built3_7228 = ({ double t296 = (num(a2_7222) - 400.0); f30(w_7221, Value(t296), add(b_7223, Value(400.0))); });
{ double f3_7229 = (std::floor((num(a2_7222) / G.FIELD_315)) - 2.0);
for (; ({ double t298 = f3_7229; (t298 <= (std::floor((num(b_7223) / G.FIELD_315)) + 2.0)); }); (f3_7229 = (f3_7229 + 1.0))) {
{
double s0_7230 = ({ double t299 = f3_7229; (t299 * G.FIELD_315); });
if ((s0_7230 < 0.0)) {
continue;
}
Value c2_7231 = ({ const Value t300 = w_7221; ({ const Value t301[] = {Value(s0_7230)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7232 = get(c2_7231, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7232; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7233 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_317; element(t305, get(c2_7231, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7225, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_318; ({ const Value t310[] = {get(c2_7231, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_319, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7225, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7225, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7225, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7234 = t316.now();
{
double e_7235 = (less(side7_7234, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7236 = ({ const Value t317[] = {get(w_7221, NM(106), SITE(235)), Value((5200.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t317, uint32_t(3)); }); double n3_7237 = std::floor(num(({ double t319 = (n0_7233 * (0.35 + (1.3 * num(h0_7236)))); add(Value(t319), ({ const Value t318[] = {get(w_7221, NM(106), SITE(236)), Value((5201.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t318, uint32_t(3)); })); })));
{ double j_7238 = 0.0;
for (; (j_7238 < n3_7237); (j_7238 = (j_7238 + 1.0))) {
(void)({ double t321 = f3_7229; f34(w_7221, c2_7231, t321, j_7238, side7_7234, time_7224, a2_7222, b_7223, q2_7225, out10_7226, built3_7228); });
} }
}
}
}
} }
return (truthy(get(q2_7225, NM(107), SITE(237))) ? out10_7226 : f32(out10_7226));
}
// function 10016
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7601 = c.fn->held_()[0]; const Value all6_7605 = c.fn->held_()[1]; const Value name_7600 = c.fn->held_()[2]; const Value kind3_7603 = c.fn->held_()[3];  Value l_7621 = c[0]; 
return Value((f86(l_7621, sh3_7601, all6_7605, name_7600, kind3_7603) || less(({ const Value t918[] = {l_7621}; call(G.round_373, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// tube 10552
Value w145(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]); const Value css12_7922 = c.fn->held_()[2]; const Value L3_7924 = c.fn->held_()[3]; const Value c2_7921 = c.fn->held_()[4];  Value a2_8039 = c[0]; Value b_8040 = c[1]; Value w_8041 = c[2]; Value h4_8042 = c[3]; Value q2_8043 = c[4]; Value t1340 = c[5]; if (t1340.undef()) t1340 = w_8041; Value w1_8044 = t1340; 
double e_8045 = ((num(w_8041) - num(w1_8044)) / 2.0);
(void)({ const Value t1341 = P14_7939->v; ({ const Value t1342[] = {f146(0.0, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), q2_8043, Value(false)}; invoke(t1341, NM(245), SITE(873), t1342, uint32_t(3)); }); });
if (((m3_7926 * num(w_8041)) > 2.0)) {
{
(void)({ const Value t1343 = P14_7939->v; ({ const Value t1344[] = {f146(0.62, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1343, NM(250), SITE(874), t1344, uint32_t(2)); }); });
(void)({ const Value t1345 = P14_7939->v; ({ const Value t1346[] = {f146(0.84, 1.0, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042), Value(0.16)}; invoke(t1345, NM(250), SITE(875), t1346, uint32_t(2)); }); });
(void)({ const Value t1347 = P14_7939->v; ({ const Value t1348[] = {f146(0.1, 0.28, a2_8039, w_8041, b_8040, e_8045, w1_8044, h4_8042)}; invoke(t1347, NM(244), SITE(876), t1348, uint32_t(1)); }); });
(void)({ const Value t1350 = ({ const Value t1349[] = {G.WHITE2_393, Value((0.12 * num(get(L3_7924, NM(263), SITE(877)))))}; call(css12_7922, undefined, t1349, uint32_t(2)); }); set(c2_7921, NM(25), t1350, SITE(878)); t1350; });
(void)({ const Value t1351 = c2_7921; invoke(t1351, NM(161), SITE(879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1352 = P14_7939->v; ({ const Value t1353[] = {listed({listed({listed({a2_8039, b_8040}), listed({add(a2_8039, Value(e_8045)), add(b_8040, h4_8042)}), listed({Value((num(add(a2_8039, w_8041)) - e_8045)), add(b_8040, h4_8042)}), listed({add(a2_8039, w_8041), b_8040})})})}; invoke(t1352, NM(246), SITE(880), t1353, uint32_t(1)); }); });
return undefined;
}
// function 10696
Value w158(const Call& c) { (void)c;   const Value Y_8146 = c.fn->held_()[0];  Value d_8166 = c[0]; Value i_8167 = c[1]; 
return add(element(Y_8146, i_8167), d_8166);
}
// r 13390
Value f238(double n3_8931, Value o_8912) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8912, NM(106), SITE(2044)), Value(n3_8931)}; call(G.hash_226, undefined, t3209, uint32_t(2)); });
}
// P14 14014
Value f243(double t_8963, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952) { 
return listed({add(X_8946, Value((((d_8949 * W8_8951) * t_8963) * num(m3_8945)))), Value((num(y_8947) - ((9.0 + (H6_8952 * Jpow(t_8963, 1.15))) * num(m3_8945))))});
}
// man4 15174
Value f268(double x_9191, double y_9192, Value q2_9193, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9167; ({ const Value t3771[] = {add(a2_9168, Value(x_9191)), Value(((b_9169 + y_9192) + 1.54)), Value(0.12), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9191 - 0.22), (y_9192 + 0.75), 0.44, 0.66, q2_9193, 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
if (!truthy(y_9192)) {
(void)f267((x_9191 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
}
return undefined;
}
// function 19274
Value w327(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9686 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9684->v, u_9686), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// function 19413
Value w353(const Call& c) { (void)c;     Value z_9764 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9764, 0.0)))), element(z_9764, 2.0)});
}
// keep4 19012
Value f363(Value map_9808, Value k_9809, Value make6_9810, double max12_9811) { 
Value v_9812 = ({ const Value t4998 = map_9808; ({ const Value t4999[] = {k_9809}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9812)) {
{
if (less(get(map_9808, NM(177), SITE(3155)), Value(max12_9811), 3)) {
(void)({ const Value t5000 = map_9808; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9808; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9808; ({ const Value t5005[] = {k_9809, (v_9812 = ({ const Value t5006[] = {k_9809}; call(make6_9810, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9812;
}
// idOf3 19045
double f373(double j_9839, double i_9840, Box* N8_9444) { 
return ((j_9839 * num(N8_9444->v)) + i_9840);
}
// of3 19548
Value f420(Value s2_9975, Value f3_9976, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9975, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); Value a2_9977 = element(t5247, 0.0); Value b_9978 = element(t5247, 1.0); Value t_9979 = element(t5247, 2.0);
return (truthy(t_9979) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9429->v, b_9978), b_9978}; call(f3_9976, undefined, t5250, uint32_t(2)); }), t_9979}; call(G.mix3_223, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// sky2 19552
Value f421(Value s2_9980, Value t_9981, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value q2_9982 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9426->v, Value(71.0), Value((({ double t5253 = (num(s2_9980) / 52000.0); (t5253 + (num(t_9981) * 0.21)); }) + 500.0))}; call(G.noise_227, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9426->v, Value(72.0), Value((({ double t5255 = (num(s2_9980) / 17000.0); (t5255 - (num(t_9981) * 0.33)); }) + 900.0))}; call(G.noise_227, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9980, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9434), 0), t_9981}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9982, Value((-0.35)), Value(0.45)}; call(G.ease_225, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9982, Value(0.42), Value(0.72)}; call(G.ease_225, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9982, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9426->v, Value(73.0), Value(({ double t5263 = (num(s2_9980) / 38000.0); (t5263 + (num(t_9981) * 0.11)); }))}; call(G.noise_227, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9982))); })), Value(0.25), Value(0.85)}; call(G.ease_225, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9980, Value(function(w423, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)))); }); add(Value(t5266), f420(s2_9980, Value(function(w424, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9426, of3_9480, day0_9434, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// hand7 25123
Value f526(Value q2_10873, Value d_10874, Value S37_10835) { 
return listed({({ Value t7296 = element(S37_10835, 0.0); add(t7296, element(({ const Value t7295 = q2_10873; truthy(t7295) ? t7295 : d_10874; }), 0.0)); }), ({ Value t7298 = element(S37_10835, 1.0); add(t7298, element(({ const Value t7297 = q2_10873; truthy(t7297) ? t7297 : d_10874; }), 1.0)); })});
}
// case 25705
Value w580(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7876 = (num(x_10991) - 0.2); double t7877 = (num(y_10992) - 0.42); f555(Value(t7876), Value(t7877), 0.42, 0.34, ({ const Value t7874[] = {({ const Value t7875 = get(o_10989, NM(149), SITE(5335)); truthy(t7875) ? t7875 : TX(363); })}; call(tint4_10983, undefined, t7874, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.08))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.08))})}), 0.02, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// function 26594
Value w668(const Call& c) { (void)c;     Value l_11291 = c[0]; 
return Value(!truthy(get(l_11291, NM(337), SITE(5839))));
}
// iguana 28339
Value f723(Value c2_11745_p, Value x_11746, Value y_11747, Value m0_11748, Value o_11749) { Globals& G = *now_; Box* c2_11745 = box(c2_11745_p); 
(void)call(G.iguanaReady_945, undefined, nullptr, uint32_t(0));
Value K_11750 = f705(c2_11745->v, x_11746, y_11747, m0_11748, o_11749); const Value t10982 = K_11750; needObject(t10982); Value id_11751 = get(t10982, NM(49), SITE(7044)); Value T4_11752 = get(t10982, NM(830), SITE(7045)); Value base10_11753 = get(t10982, NM(88), SITE(7046)); Value near13_11754 = get(t10982, NM(197), SITE(7047)); Value fine_11755 = get(t10982, NM(832), SITE(7048)); Value close3_11756 = get(t10982, NM(833), SITE(7049)); Value al_11757 = get(t10982, NM(272), SITE(7050)); Value eat_11758 = get(t10982, NM(761), SITE(7051)); bool go4_11759 = ({ Value t10983 = get(o_11749, NM(111), SITE(7052)); !equal(t10983, ({ 0.0; undefined; })); }); double ph_11760 = (go4_11759 ? ({ Value t10984 = get(o_11749, NM(111), SITE(7053)); (num(t10984) / G.TAU17_919); }) : 0.0); Value bob_11761 = (truthy(({ const Value t10987 = ({ const Value t10986 = near13_11754; !truthy(t10986) ? t10986 : Value(!go4_11759); }); !truthy(t10987) ? t10987 : Value(!truthy(eat_11758)); })) ? ({ const Value t10985[] = {T4_11752, id_11751, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_907, undefined, t10985, uint32_t(8)); }) : Value(0.0)); double flap_11762 = ({ double t10988 = (0.35 + (0.65 * num(bob_11761))); (t10988 * (1.0 - (0.8 * num(eat_11758)))); }); Value dark5_11763 = ({ const Value t10989[] = {base10_11753, TX(588), Value(0.55)}; call(G.blend3_882, undefined, t10989, uint32_t(3)); }); Value pale2_11764 = ({ const Value t10990[] = {base10_11753, TX(589), Value(0.45)}; call(G.blend3_882, undefined, t10990, uint32_t(3)); }); double up6_11765 = (go4_11759 ? (0.012 * num(({ const Value t10991[] = {({ const Value t10992[] = {Value((ph_11760 * G.TAU17_919))}; call(G.sin4_920, undefined, t10992, uint32_t(1)); })}; call(G.abs3_924, undefined, t10991, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(up6_11765)) {
(void)({ const Value t10993 = c2_11745->v; ({ const Value t10994[] = {Value(0.0), Value(up6_11765)}; invoke(t10993, NM(180), SITE(7054), t10994, uint32_t(2)); }); });
}
Value N8_11767 = listed({({ const Value t10995[] = {Value(0.245), Value(0.275), eat_11758}; call(G.mix3_223, undefined, t10995, uint32_t(3)); }), ({ const Value t10996[] = {Value(0.262), Value(0.175), eat_11758}; call(G.mix3_223, undefined, t10996, uint32_t(3)); })}); double turn5_11768 = ({ double t11002 = ({ double t10999 = (0.1 - (0.5 * num(eat_11758))); (t10999 + ({ double t10998 = (0.16 * num(bob_11761)); (t10998 * num(({ const Value t10997[] = {Value((num(T4_11752) * 7.5))}; call(G.sin4_920, undefined, t10997, uint32_t(1)); }))); })); }); (t11002 - (truthy(eat_11758) ? (0.08 * num(({ const Value t11000[] = {({ const Value t11001[] = {Value((num(T4_11752) * 5.0))}; call(G.sin4_920, undefined, t11001, uint32_t(1)); })}; call(G.abs3_924, undefined, t11000, uint32_t(1)); }))) : 0.0)); });
Box* A3_11769 = box(al_11757);

(void)({ Value t11003 = add(TX(572), get(K_11750, NM(48), SITE(7055))); Value t11004 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t11003, t11004, Value(function(w728, "", 0, {fine_11755, Value(reinterpret_cast<uint64_t>(A3_11769), 0), K_11750, Value(reinterpret_cast<uint64_t>(c2_11745), 0), base10_11753, close3_11756}, 2)), c2_11745, base10_11753, fine_11755, near13_11754, close3_11756, al_11757, A3_11769, K_11750); });
Value chin_11772 = f729(0.135, (-0.036), N8_11767, turn5_11768); Value thr_11773 = f729((-0.02), (-0.05), N8_11767, turn5_11768);
(void)({ const Value t11005 = c2_11745->v; invoke(t11005, NM(159), SITE(7056), nullptr, uint32_t(0)); });
(void)({ Value t11007 = c2_11745->v; Value t11008 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11006[] = {Value(0.225), Value(0.17), eat_11758}; call(G.mix3_223, undefined, t11006, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11767, turn5_11768)}); f652(t11007, t11008, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11009 = K_11750; ({ const Value t11010[] = {base10_11753}; invoke(t11009, NM(161), SITE(7057), t11010, uint32_t(1)); }); });
(void)({ const Value t11011 = c2_11745->v; invoke(t11011, NM(159), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11012 = c2_11745->v; ({ const Value t11013[] = {element(chin_11772, 0.0), element(chin_11772, 1.0)}; invoke(t11012, NM(166), SITE(7059), t11013, uint32_t(2)); }); });
(void)({ const Value t11014 = c2_11745->v; ({ const Value t11015[] = {add(element(chin_11772, 0.0), Value(0.01)), ({ const Value t11016[] = {Value(0.03), Value(((num(element(chin_11772, 1.0)) - 0.06) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11016, uint32_t(2)); }), Value((num(element(chin_11772, 0.0)) - 0.045)), ({ const Value t11017[] = {Value(0.012), Value(((num(element(chin_11772, 1.0)) - 0.075) - (0.085 * flap_11762)))}; call(G.max4_922, undefined, t11017, uint32_t(2)); })}; invoke(t11014, NM(212), SITE(7060), t11015, uint32_t(4)); }); });
(void)({ const Value t11018 = c2_11745->v; ({ const Value t11019[] = {Value((num(element(thr_11773, 0.0)) - 0.01)), ({ const Value t11020[] = {Value(0.02), Value(((num(element(thr_11773, 1.0)) - 0.05) - (0.05 * flap_11762)))}; call(G.max4_922, undefined, t11020, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11018, NM(212), SITE(7061), t11019, uint32_t(4)); }); });
(void)({ const Value t11021 = c2_11745->v; ({ const Value t11022[] = {element(thr_11773, 0.0), add(element(thr_11773, 1.0), Value(0.02))}; invoke(t11021, NM(165), SITE(7062), t11022, uint32_t(2)); }); });
(void)({ const Value t11023 = c2_11745->v; invoke(t11023, NM(164), SITE(7063), nullptr, uint32_t(0)); });
(void)({ const Value t11024 = K_11750; invoke(t11024, NM(47), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11025 = K_11750; ({ const Value t11026[] = {({ const Value t11027[] = {base10_11753, TX(590), Value(0.3)}; call(G.blend3_882, undefined, t11027, uint32_t(3)); })}; invoke(t11025, NM(161), SITE(7065), t11026, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11028 = c2_11745->v; invoke(t11028, NM(159), SITE(7066), nullptr, uint32_t(0)); });
for (Walk t11029(listed({Value(0.2), Value(0.42), Value(0.64)})); t11029.next();) { Value k_11803 = t11029.now();
{
double X_11804 = ({ Value t11030 = add(element(chin_11772, 0.0), Value(0.004)); (num(t11030) - (0.02 * num(k_11803))); }); double Y_11805 = ({ Value t11031 = element(chin_11772, 1.0); (num(t11031) - ((0.09 + (0.1 * flap_11762)) * num(k_11803))); });
(void)({ const Value t11032 = c2_11745->v; ({ const Value t11033[] = {Value(X_11804), Value(Y_11805)}; invoke(t11032, NM(166), SITE(7067), t11033, uint32_t(2)); }); });
(void)({ const Value t11034 = c2_11745->v; ({ const Value t11035[] = {Value((X_11804 + 0.02)), Value((Y_11805 - 0.012))}; invoke(t11034, NM(165), SITE(7068), t11035, uint32_t(2)); }); });
(void)({ const Value t11036 = c2_11745->v; ({ const Value t11037[] = {Value((X_11804 - 0.003)), Value((Y_11805 - 0.02))}; invoke(t11036, NM(165), SITE(7069), t11037, uint32_t(2)); }); });
}
}
(void)({ const Value t11038 = K_11750; ({ const Value t11039[] = {({ const Value t11040[] = {base10_11753, TX(591), Value(0.4)}; call(G.blend3_882, undefined, t11040, uint32_t(3)); })}; invoke(t11038, NM(161), SITE(7070), t11039, uint32_t(1)); }); });
}
}
if (truthy(fine_11755)) {
{
Value a2_11806 = f729(0.035, 0.08, N8_11767, turn5_11768); Value b_11807 = listed({Value(0.14), Value(0.296)}); double n3_11808 = 8.0;
(void)({ const Value t11041 = c2_11745->v; invoke(t11041, NM(159), SITE(7071), nullptr, uint32_t(0)); });
{ double i_11809 = 0.0;
for (; (i_11809 <= n3_11808); (i_11809 = (i_11809 + 1.0))) {
{
double u_11810 = (i_11809 / n3_11808); Value X_11811 = ({ const Value t11043[] = {element(a2_11806, 0.0), element(b_11807, 0.0), Value(u_11810)}; call(G.mix3_223, undefined, t11043, uint32_t(3)); }); Value Y_11812 = ({ Value t11046 = ({ const Value t11044[] = {element(a2_11806, 1.0), element(b_11807, 1.0), Value(u_11810)}; call(G.mix3_223, undefined, t11044, uint32_t(3)); }); add(t11046, Value((0.012 * num(({ const Value t11045[] = {Value((u_11810 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11045, uint32_t(1)); }))))); }); double h4_11813 = (0.034 + (0.03 * u_11810));
(void)({ const Value t11047 = c2_11745->v; ({ const Value t11048[] = {add(X_11811, Value(0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11047, NM(166), SITE(7072), t11048, uint32_t(2)); }); });
(void)({ const Value t11049 = c2_11745->v; ({ const Value t11050[] = {add(X_11811, Value(0.002)), add(Y_11812, Value((h4_11813 * 0.6))), Value((num(X_11811) - (h4_11813 * 0.6))), add(Y_11812, Value(h4_11813))}; invoke(t11049, NM(212), SITE(7073), t11050, uint32_t(4)); }); });
(void)({ const Value t11051 = c2_11745->v; ({ const Value t11052[] = {Value((num(X_11811) - 0.012)), add(Y_11812, Value((h4_11813 * 0.3))), Value((num(X_11811) - 0.012)), Value((num(Y_11812) - 0.012))}; invoke(t11051, NM(212), SITE(7074), t11052, uint32_t(4)); }); });
}
} }
(void)({ const Value t11053 = K_11750; ({ const Value t11054[] = {({ const Value t11055[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11055, uint32_t(3)); })}; invoke(t11053, NM(161), SITE(7075), t11054, uint32_t(1)); }); });
}
}
(void)({ const Value t11056 = c2_11745->v; invoke(t11056, NM(31), SITE(7076), nullptr, uint32_t(0)); });
(void)({ const Value t11057 = c2_11745->v; ({ const Value t11058[] = {element(N8_11767, 0.0), element(N8_11767, 1.0)}; invoke(t11057, NM(180), SITE(7077), t11058, uint32_t(2)); }); });
(void)({ const Value t11059 = c2_11745->v; ({ const Value t11060[] = {Value(turn5_11768)}; invoke(t11059, NM(556), SITE(7078), t11060, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11062 = c2_11745->v; ({ const double t11061 = (num(al_11757) * num(get(K_11750, NM(187), SITE(7079)))); set(t11062, NM(45), Value(t11061), SITE(7080)); t11061; }); });
(void)({ Value t11064 = c2_11745->v; ({ const Value t11063 = get(K_11750, NM(48), SITE(7081)); set(t11064, NM(158), t11063, SITE(7082)); t11063; }); });
(void)({ Value t11066 = c2_11745->v; ({ const double t11065 = (num(get(K_11750, NM(831), SITE(7083))) * 2.0); set(t11066, NM(162), Value(t11065), SITE(7084)); t11065; }); });
(void)({ const Value t11067 = c2_11745->v; ({ const Value t11068[] = {get(G.IG_944, NM(182), SITE(7085))}; invoke(t11067, NM(163), SITE(7086), t11068, uint32_t(1)); }); });
(void)({ const Value t11069 = al_11757; set(c2_11745->v, NM(45), t11069, SITE(7087)); t11069; });
}
}
Value hc_11774 = ({ const Value t11070[] = {base10_11753, TX(593), Value(0.12)}; call(G.blend3_882, undefined, t11070, uint32_t(3)); });
(void)({ const Value t11071 = hc_11774; set(c2_11745->v, NM(25), t11071, SITE(7088)); t11071; });
(void)({ const Value t11072 = c2_11745->v; ({ const Value t11073[] = {get(G.IG_944, NM(182), SITE(7089))}; invoke(t11072, NM(161), SITE(7090), t11073, uint32_t(1)); }); });
(void)({ const Value t11074 = c2_11745->v; invoke(t11074, NM(159), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11075 = c2_11745->v; ({ const Value t11076[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_919)}; invoke(t11075, NM(160), SITE(7092), t11076, uint32_t(7)); }); });
(void)({ const Value t11077 = K_11750; ({ const Value t11078[] = {base10_11753}; invoke(t11077, NM(161), SITE(7093), t11078, uint32_t(1)); }); });
if (truthy(near13_11754)) {
{
(void)({ const Value t11079 = c2_11745->v; invoke(t11079, NM(159), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11080[] = {c2_11745->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_929, undefined, t11080, uint32_t(2)); });
(void)({ const Value t11081 = K_11750; ({ const Value t11082[] = {({ const Value t11083[] = {hc_11774, TX(594), Value(0.16)}; call(G.blend3_882, undefined, t11083, uint32_t(3)); })}; invoke(t11081, NM(161), SITE(7095), t11082, uint32_t(1)); }); });
(void)({ const Value t11084 = c2_11745->v; invoke(t11084, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_11745->v; ({ const Value t11086[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_919)}; invoke(t11085, NM(175), SITE(7097), t11086, uint32_t(5)); }); });
(void)({ const Value t11087 = K_11750; ({ const Value t11088[] = {pale2_11764}; invoke(t11087, NM(161), SITE(7098), t11088, uint32_t(1)); }); });
(void)({ const Value t11089 = K_11750; ({ const Value t11090[] = {TX(595), get(K_11750, NM(831), SITE(7099))}; invoke(t11089, NM(307), SITE(7100), t11090, uint32_t(2)); }); });
(void)({ const Value t11091 = c2_11745->v; invoke(t11091, NM(159), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11092 = c2_11745->v; ({ const Value t11093[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t11092, NM(160), SITE(7102), t11093, uint32_t(7)); }); });
(void)({ const Value t11094 = K_11750; ({ const Value t11095[] = {dark5_11763}; invoke(t11094, NM(161), SITE(7103), t11095, uint32_t(1)); }); });
(void)({ const Value t11096 = c2_11745->v; invoke(t11096, NM(159), SITE(7104), nullptr, uint32_t(0)); });
(void)({ const Value t11097 = c2_11745->v; ({ const Value t11098[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11758) ? (0.004 * num(({ const Value t11099[] = {Value((num(T4_11752) * 9.0))}; call(G.sin4_920, undefined, t11099, uint32_t(1)); }))) : 0.0)))}; invoke(t11097, NM(166), SITE(7105), t11098, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11745->v; ({ const Value t11101[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11100, NM(212), SITE(7106), t11101, uint32_t(4)); }); });
(void)({ const Value t11102 = K_11750; ({ const Value t11103[] = {TX(596), Value(0.006)}; invoke(t11102, NM(307), SITE(7107), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_11745->v; invoke(t11104, NM(159), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t11105 = c2_11745->v; ({ const Value t11106[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_919)}; invoke(t11105, NM(175), SITE(7109), t11106, uint32_t(5)); }); });
(void)({ const Value t11107 = K_11750; ({ const Value t11108[] = {TX(597)}; invoke(t11107, NM(161), SITE(7110), t11108, uint32_t(1)); }); });
(void)({ const Value t11109 = c2_11745->v; invoke(t11109, NM(159), SITE(7111), nullptr, uint32_t(0)); });
(void)({ const Value t11110 = c2_11745->v; ({ const Value t11111[] = {Value(0.09), Value(0.058)}; invoke(t11110, NM(166), SITE(7112), t11111, uint32_t(2)); }); });
(void)({ const Value t11112 = c2_11745->v; ({ const Value t11113[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11112, NM(212), SITE(7113), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = K_11750; ({ const Value t11115[] = {dark5_11763, Value(0.008)}; invoke(t11114, NM(307), SITE(7114), t11115, uint32_t(2)); }); });
}
}
(void)({ const Value t11116 = K_11750; ({ const Value t11117[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11116, NM(805), SITE(7115), t11117, uint32_t(4)); }); });
(void)({ const Value t11118 = c2_11745->v; invoke(t11118, NM(38), SITE(7116), nullptr, uint32_t(0)); });
if (truthy(up6_11765)) {
(void)({ const Value t11119 = c2_11745->v; ({ const Value t11120[] = {Value(0.0), Value((-up6_11765))}; invoke(t11119, NM(180), SITE(7117), t11120, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11759, ph_11760, c2_11745, fine_11755, K_11750, base10_11753);
if (truthy(fine_11755)) {
{
(void)({ const Value t11121 = c2_11745->v; invoke(t11121, NM(159), SITE(7118), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11745->v; Value t11123 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11122, t11123, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11124 = c2_11745->v; invoke(t11124, NM(38), SITE(7119), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// g 28597
Value w736(const Call& c) { (void)c;   const Value c2_11814 = c.fn->held_()[0];  Value i_11890 = c[0]; Value p_11891 = restArgs(c, 1); 
return ({ const Value t11454 = c2_11814; const Value t11455 = element(t11454, i_11890); ({ Arr* t11456 = array(1); spread(t11456, ({ const Value t11457 = p_11891; invoke(t11457, NM(637), SITE(7269), nullptr, uint32_t(0)); })); const Value t11456r = call(t11455, t11454, t11456->a, uint32_t(t11456->n)); keep(t11456); t11456r; }); });
}
// person 28971
Value f740(Value c2_11940, Value x_11941, Value y_11942, Value m3_11943, Value o_11944) { Globals& G = *now_; if (missing(o_11944)) o_11944 = Value(object()); 
Value n3_11945 = ({ const Value t11705 = get(o_11944, NM(846), SITE(7509)); !t11705.none() ? t11705 : ({ const Value t11704[] = {o_11944}; call(G.own2_965, undefined, t11704, uint32_t(1)); }); }); bool going2_11946 = ({ Value t11706 = get(o_11944, NM(111), SITE(7510)); !equal(t11706, ({ 0.0; undefined; })); }); Value has9_11947 = (({ Value t11709 = get(o_11944, NM(57), SITE(7513)); isIn(t11709, G.HAS_964); }) ? ({ Value t11707 = G.HAS_964; element(t11707, get(o_11944, NM(57), SITE(7511))); }) : ({ const Value t11708 = get(o_11944, NM(57), SITE(7512)); truthy(t11708) ? t11708 : ({ 0.0; undefined; }); })); Value q2_11948 = ({ Obj* t11710 = object(4); copyInto(t11710, o_11944); t11710->put(NM(57), has9_11947); t11710->put(NM(147), ((equal(get(o_11944, NM(57), SITE(7515)), TX(72)) || equal(get(o_11944, NM(57), SITE(7516)), TX(619))) ? ({ const Value t11711 = get(o_11944, NM(147), SITE(7514)); truthy(t11711) ? t11711 : TX(618); }) : ({ 0.0; undefined; }))); t11710->put(NM(123), ({ Value t11713 = ({ const Value t11712 = get(o_11944, NM(123), SITE(7517)); truthy(t11712) ? t11712 : Value(0.0); }); add(t11713, Value((num(n3_11945) * 0.37))); })); Value{t11710}; });
if ((equal(get(o_11944, NM(113), SITE(7518)), TX(62)) || going2_11946)) {
(void)({ const Value t11714 = TX(61); set(q2_11948, NM(113), t11714, SITE(7519)); t11714; });
} else {
if ((!truthy(get(o_11944, NM(113), SITE(7520))) || equal(get(o_11944, NM(113), SITE(7521)), TX(61)))) {
(void)({ const Value t11717 = (equal(get(o_11944, NM(57), SITE(7527)), TX(624)) ? TX(620) : (equal(get(o_11944, NM(57), SITE(7526)), TX(623)) ? TX(621) : (equal(get(o_11944, NM(57), SITE(7525)), TX(315)) ? TX(622) : (truthy(({ const Value t11716 = get(o_11944, NM(57), SITE(7523)); truthy(t11716) ? t11716 : get(o_11944, NM(148), SITE(7524)); })) ? TX(61) : ({ Value t11715 = G.IDLE_963; element(t11715, Jmod(num(n3_11945), num(lengthOf(G.IDLE_963, SITE(7522))))); }))))); set(q2_11948, NM(113), t11717, SITE(7528)); t11717; });
} else {
if ((equal(get(o_11944, NM(113), SITE(7529)), TX(625)) && equal(get(o_11944, NM(57), SITE(7530)), TX(626)))) {
(void)({ const Value t11718 = TX(627); set(q2_11948, NM(113), t11718, SITE(7531)); t11718; });
}
}
}
if (truthy(get(o_11944, NM(847), SITE(7532)))) {
(void)({ const Value t11720 = ({ const Value t11719 = listed({Value(0.08), Value(0.37)}); set(q2_11948, NM(643), t11719, SITE(7533)); t11719; }); set(q2_11948, NM(642), t11720, SITE(7534)); t11720; });
} else {
if (truthy(get(o_11944, NM(148), SITE(7535)))) {
(void)({ const Value t11721 = listed({Value(0.2), Value((-0.15))}); set(q2_11948, NM(642), t11721, SITE(7536)); t11721; });
} else {
if (truthy(get(o_11944, NM(198), SITE(7537)))) {
(void)({ const Value t11722 = listed({Value(0.48), Value((-0.12))}); set(q2_11948, NM(642), t11722, SITE(7538)); t11722; });
} else {
if (equal(get(o_11944, NM(57), SITE(7539)), TX(628))) {
(void)({ const Value t11723 = listed({Value(0.28), Value(0.2)}); set(q2_11948, NM(642), t11723, SITE(7540)); t11723; });
} else {
if ((equal(get(o_11944, NM(57), SITE(7541)), TX(315)) && going2_11946)) {
(void)({ const Value t11724 = listed({Value(0.3), Value(0.14)}); set(q2_11948, NM(642), t11724, SITE(7542)); t11724; });
}
}
}
}
}
(void)f523(c2_11940, x_11941, y_11942, m3_11943, q2_11948);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// tamed 29037
Value f743(Value q2_11999, bool dry6_12000) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11999)), TX(111))) {
{
Box* day17_12001 = box(Value(NAN)); Box* was_12002 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12001), 0), Value(reinterpret_cast<uint64_t>(was_12002), 0), q2_11999, Value(dry6_12000)}, 2));
}
}
return (truthy(({ const Value t11792[] = {q2_11999}; call(G.colour_971, undefined, t11792, uint32_t(1)); })) ? f742(q2_11999, Value(dry6_12000)) : q2_11999);
}
// function 29993
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12281 = num(c.fn->held_()[0]);  Value v_12282 = c[0]; 
return Value((num(v_12282) * (0.7 + (0.3 * num(({ const Value t12606[] = {Value(f3_12281), Value(2.0)}; call(G.hash2_1052, undefined, t12606, uint32_t(2)); }))))));
}
// function 31659
Value w929(const Call& c) { (void)c;     Value a2_12936 = c[0]; 
return ({ const Value t14393 = get(a2_12936, NM(936), SITE(9149)); truthy(t14393) ? t14393 : get(a2_12936, NM(928), SITE(9150)); });
}
// function 31826
Value w963(const Call& c) { (void)c;   const Value S37_12998 = c.fn->held_()[0];  Value a2_13000 = c[0]; Value i_13001 = c[1]; 
return ({ const Value t14757 = a2_13000; ({ const Value t14758[] = {add(Value((num(get(S37_12998, NM(7), SITE(9390))) - 1.0)), i_13001), get(S37_12998, NM(108), SITE(9391))}; invoke(t14757, NM(918), SITE(9392), t14758, uint32_t(2)); }); });
}
// function 31850
static Sleeper g971(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13013 = c[0]; 
Value a2_13014 = ({ const Value t14813 = S37_13013; ({ const Value t14814[] = {({ Obj* t14815 = object(12); copyInto(t14815, ({ const Value t14816 = S37_13013; ({ const Value t14817[] = {TX(672)}; invoke(t14816, NM(909), SITE(9423), t14817, uint32_t(1)); }); })); t14815->put(NM(130), TX(993)); t14815->put(NM(131), TX(993)); t14815->put(NM(655), TX(319)); t14815->put(NM(647), TX(993)); t14815->put(NM(667), Value(1.0)); t14815->put(NM(132), TX(484)); t14815->put(NM(143), Value(0.0)); t14815->put(NM(666), Value(0.0)); t14815->put(NM(139), Value(0.0)); t14815->put(NM(140), Value(0.0)); t14815->put(NM(141), Value(0.0)); Value{t14815}; }), TX(687)}; invoke(t14813, NM(920), SITE(9424), t14814, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14818 = a2_13014; ({ const Value t14819[] = {get(S37_13013, NM(7), SITE(9425)), get(S37_13013, NM(108), SITE(9426))}; invoke(t14818, NM(918), SITE(9427), t14819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14820 = a2_13014; ({ const Value t14821[] = {TX(975), Value(4.0)}; invoke(t14820, NM(922), SITE(9428), t14821, uint32_t(2)); }); })});
(void)({ const Value t14822 = S37_13013; ({ const Value t14823[] = {TX(737), Value((-14.0)), a2_13014}; invoke(t14822, NM(902), SITE(9429), t14823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14824 = a2_13014; ({ const Value t14825[] = {TX(470), Value(1.6)}; invoke(t14824, NM(922), SITE(9430), t14825, uint32_t(2)); }); })});
Value l_13015 = ({ const Value t14826[] = {S37_13013, listed({TX(886), TX(671), TX(718)}), Value(2.0), TX(9)}; call(G.group_1109, undefined, t14826, uint32_t(4)); });
(void)(co_await Each{({ const Value t14827 = S37_13013; ({ Arr* t14828 = array(1); spread(t14828, ({ const Value t14829 = l_13015; ({ const Value t14830[] = {Value(function(w972, "", 2, {S37_13013}, 2))}; invoke(t14829, NM(16), SITE(9431), t14830, uint32_t(1)); }); })); const Value t14828r = invoke(t14827, NM(270), SITE(9432), t14828->a, uint32_t(t14828->n)); keep(t14828); t14828r; }); })});
(void)({ const Value t14831 = l_13015; ({ const Value t14832[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14831, NM(21), SITE(9433), t14832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14833 = S37_13013; ({ Arr* t14834 = array(2); t14834->push(({ const Value t14835 = a2_13014; ({ const Value t14836[] = {TX(736), Value(7.0), made(SHAPE(104), {TX(994)})}; invoke(t14835, NM(922), SITE(9434), t14836, uint32_t(3)); }); })); spread(t14834, ({ const Value t14837 = l_13015; ({ const Value t14838[] = {Value(function(w974, "", 1, {S37_13013}, 2))}; invoke(t14837, NM(16), SITE(9435), t14838, uint32_t(1)); }); })); const Value t14834r = invoke(t14833, NM(270), SITE(9436), t14834->a, uint32_t(t14834->n)); keep(t14834); t14834r; }); })});
(void)({ const Value t14839 = S37_13013; ({ const Value t14840[] = {TX(791), Value((-14.0)), element(l_13015, 0.0)}; invoke(t14839, NM(902), SITE(9437), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = a2_13014; ({ const Value t14842[] = {TX(908), Value(2.0)}; invoke(t14841, NM(922), SITE(9438), t14842, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14843 = S37_13013; ({ Arr* t14844 = array(2); t14844->push(({ const Value t14845 = a2_13014; ({ const Value t14846[] = {Value((-1.0))}; invoke(t14845, NM(924), SITE(9439), t14846, uint32_t(1)); }); })); spread(t14844, ({ const Value t14847 = l_13015; ({ const Value t14848[] = {Value(function(w975, "", 1, {}, 2))}; invoke(t14847, NM(16), SITE(9440), t14848, uint32_t(1)); }); })); const Value t14844r = invoke(t14843, NM(270), SITE(9441), t14844->a, uint32_t(t14844->n)); keep(t14844); t14844r; }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32261
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13153 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)({ const double t15690 = 1.0; set(d_13153, NM(761), Value(t15690), SITE(10045)); t15690; });
(void)(co_await Each{({ const Value t15691 = S37_13147; ({ const Value t15692[] = {({ const Value t15693 = S37_13147; ({ const Value t15694[] = {Value(3.0), Value(5.0)}; invoke(t15693, NM(115), SITE(10046), t15694, uint32_t(2)); }); })}; invoke(t15691, NM(856), SITE(10047), t15692, uint32_t(1)); }); })});
(void)({ const double t15695 = 0.0; set(d_13153, NM(761), Value(t15695), SITE(10048)); t15695; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32530
Value w1086(const Call& c) { (void)c;     Value a2_13250 = c[0]; 
return ({ const Value t16345 = a2_13250; ({ const Value t16346[] = {Value(1.0)}; invoke(t16345, NM(924), SITE(10476), t16346, uint32_t(1)); }); });
}
// function 33091
Value w1159(const Call& c) { (void)c;   const Value S37_13409 = c.fn->held_()[0]; const Value D9_13411 = c.fn->held_()[1];  Value a2_13427 = c[0]; Value i_13428 = c[1]; 
return ({ const Value t17713 = Value(function(w1160, "", 0, {S37_13409, i_13428, a2_13427, D9_13411}, 0)); call(t17713, undefined, nullptr, uint32_t(0)); });
}
// back5 33868
Value f1243(Value S37_13594) { 
return get(S37_13594, NM(533), SITE(12456));
}
Value w1243(const Call& c) { (void)c; const Value S37_13594 = c.fn->held_()[0]; return Value(f1243(S37_13594)); }
// function 34313
Value w1298(const Call& c) { (void)c;     Value q2_13748 = c[0]; 
return Value(({ const bool t20030 = true; set(q2_13748, NM(928), Value(t20030), SITE(12938)); t20030; }));
}
// function 34331
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13755 = c[0]; 
Value T4_13756 = ({ const Value t20069 = get(S37_13755, NM(873), SITE(12969)); ({ const Value t20070[] = {S37_13755, get(S37_13755, NM(7), SITE(12970))}; invoke(t20069, NM(959), SITE(12971), t20070, uint32_t(2)); }); });
if (!truthy(T4_13756)) {
co_return undefined;
}
const Value t20072 = listOf(({ const Value t20071[] = {T4_13756}; call(G.seats_1115, undefined, t20071, uint32_t(1)); })); Value p_13757 = element(t20072, 0.0); Value q2_13758 = element(t20072, 1.0); Value a2_13759 = ({ const Value t20073 = S37_13755; ({ const Value t20074[] = {({ const Value t20075 = S37_13755; ({ const Value t20076[] = {TX(718), TX(672)}; invoke(t20075, NM(919), SITE(12972), t20076, uint32_t(2)); }); }), TX(12)}; invoke(t20073, NM(920), SITE(12973), t20074, uint32_t(2)); }); }); Value b_13760 = ({ const Value t20077 = S37_13755; ({ const Value t20078[] = {TX(886), TX(12)}; invoke(t20077, NM(920), SITE(12974), t20078, uint32_t(2)); }); });
(void)({ const Value t20079 = b_13760; const Value t20081 = get(t20079, NM(7), SITE(12975)); const double t20082 = (num(t20081) - 0.9); set(t20079, NM(7), Value(t20082), SITE(12976)); t20082; });
(void)(co_await Each{({ const Value t20083 = S37_13755; ({ const Value t20084[] = {({ const Value t20085 = a2_13759; ({ const Value t20086[] = {element(p_13757, 0.0), element(p_13757, 1.0)}; invoke(t20085, NM(918), SITE(12977), t20086, uint32_t(2)); }); }), ({ const Value t20087 = b_13760; ({ const Value t20088[] = {element(q2_13758, 0.0), element(q2_13758, 1.0)}; invoke(t20087, NM(918), SITE(12978), t20088, uint32_t(2)); }); })}; invoke(t20083, NM(270), SITE(12979), t20084, uint32_t(2)); }); })});
(void)({ const Value t20089 = element(p_13757, 2.0); set(a2_13759, NM(114), t20089, SITE(12980)); t20089; });
(void)({ const Value t20090 = element(q2_13758, 2.0); set(b_13760, NM(114), t20090, SITE(12981)); t20090; });
(void)({ const Value t20092 = ({ const Value t20091 = TX(754); set(a2_13759, NM(113), t20091, SITE(12982)); t20091; }); set(a2_13759, NM(458), t20092, SITE(12983)); t20092; });
(void)({ const Value t20093 = TX(753); set(a2_13759, NM(57), t20093, SITE(12984)); t20093; });
(void)({ const Value t20095 = ({ const Value t20094 = TX(866); set(b_13760, NM(113), t20094, SITE(12985)); t20094; }); set(b_13760, NM(458), t20095, SITE(12986)); t20095; });
Value off3_13761 = ({ const Value t20096 = S37_13755; ({ const Value t20097[] = {TX(753), a2_13759, Value((-19.0))}; invoke(t20096, NM(937), SITE(12987), t20097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20098 = b_13760; ({ const Value t20099[] = {TX(1010), Value(8.0)}; invoke(t20098, NM(922), SITE(12988), t20099, uint32_t(2)); }); })});
Value c2_13762 = ({ const Value t20100 = S37_13755; ({ const Value t20101[] = {TX(684), TX(9)}; invoke(t20100, NM(920), SITE(12989), t20101, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20102 = c2_13762; ({ const Value t20103[] = {add(get(T4_13756, NM(7), SITE(12990)), Value(2.4)), Value(24.0)}; invoke(t20102, NM(918), SITE(12991), t20103, uint32_t(2)); }); })});
(void)({ const double t20104 = (-1.0); set(c2_13762, NM(114), Value(t20104), SITE(12992)); t20104; });
(void)(co_await Each{({ const Value t20105 = c2_13762; ({ const Value t20106[] = {TX(974), Value(6.0)}; invoke(t20105, NM(922), SITE(12993), t20106, uint32_t(2)); }); })});
if (truthy(({ const Value t20107 = S37_13755; ({ const Value t20108[] = {Value(0.6)}; invoke(t20107, NM(221), SITE(12994), t20108, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20109 = c2_13762; ({ const Value t20110[] = {TX(973), Value(9.0)}; invoke(t20109, NM(922), SITE(12995), t20110, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20111 = c2_13762; ({ const Value t20112[] = {TX(816), Value(1.6)}; invoke(t20111, NM(922), SITE(12996), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_13755; ({ const Value t20114[] = {({ const Value t20115 = c2_13762; ({ const Value t20116[] = {Value(1.0)}; invoke(t20115, NM(924), SITE(12997), t20116, uint32_t(1)); }); })}; invoke(t20113, NM(317), SITE(12998), t20114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20117 = b_13760; ({ const Value t20118[] = {TX(866), ({ const Value t20119 = S37_13755; ({ const Value t20120[] = {Value(12.0), Value(26.0)}; invoke(t20119, NM(115), SITE(12999), t20120, uint32_t(2)); }); })}; invoke(t20117, NM(922), SITE(13000), t20118, uint32_t(2)); }); })});
(void)call(off3_13761, undefined, nullptr, uint32_t(0));
(void)({ const Value t20121 = ({ 0.0; undefined; }); set(a2_13759, NM(57), t20121, SITE(13001)); t20121; });
(void)({ const double t20123 = ({ const double t20122 = 0.0; set(b_13760, NM(458), Value(t20122), SITE(13002)); t20122; }); set(a2_13759, NM(458), Value(t20123), SITE(13003)); t20123; });
(void)({ const Value t20124 = S37_13755; ({ const Value t20125[] = {TX(965), Value((-24.0)), b_13760}; invoke(t20124, NM(902), SITE(13004), t20125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20126 = S37_13755; ({ const Value t20127[] = {({ const Value t20128 = a2_13759; ({ const Value t20129[] = {TX(730), Value(2.0)}; invoke(t20128, NM(922), SITE(13005), t20129, uint32_t(2)); }); }), ({ const Value t20130 = b_13760; ({ const Value t20131[] = {TX(974), Value(2.0)}; invoke(t20130, NM(922), SITE(13006), t20131, uint32_t(2)); }); })}; invoke(t20126, NM(270), SITE(13007), t20127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20132 = S37_13755; ({ const Value t20133[] = {({ const Value t20134 = a2_13759; ({ const Value t20135[] = {Value((-1.0))}; invoke(t20134, NM(924), SITE(13008), t20135, uint32_t(1)); }); }), ({ const Value t20136 = b_13760; ({ const Value t20137[] = {Value((-1.0))}; invoke(t20136, NM(924), SITE(13009), t20137, uint32_t(1)); }); })}; invoke(t20132, NM(270), SITE(13010), t20133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36496
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14146 = c.fn->held_()[0];  Value a2_14148 = c[0]; Value i_14149 = c[1]; 
return ({ const Value t22545 = a2_14148; ({ const Value t22546[] = {Value(({ double t22547 = (num(get(S37_14146, NM(7), SITE(14556))) - 1.4); (t22547 + (num(i_14149) * 1.4)); })), get(S37_14146, NM(108), SITE(14557)), G.slow3_1137}; invoke(t22545, NM(918), SITE(14558), t22546, uint32_t(3)); }); });
}
// plate5 40984
Value f1541(Value q2_14879, double W8_14837, double H6_14838, double s2_14833, double x02_14835, Value high4_14836) { 
Value c2_14880 = ({ const Value t24683 = global(NM(5), SITE(16190)); ({ const Value t24684[] = {TX(18)}; invoke(t24683, NM(39), SITE(16191), t24684, uint32_t(1)); }); });
(void)({ const double t24685 = W8_14837; set(c2_14880, NM(27), Value(t24685), SITE(16192)); t24685; });
(void)({ const double t24686 = H6_14838; set(c2_14880, NM(40), Value(t24686), SITE(16193)); t24686; });
Value x_14881 = ({ const Value t24687 = c2_14880; ({ const Value t24688[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24687, NM(41), SITE(16194), t24688, uint32_t(2)); }); });
if (!truthy(q2_14879)) {
return ({ const Value t24689[] = {Value(((W8_14837 * H6_14838) * 4.0))}; construct(global(NM(1038), SITE(16195)), t24689, uint32_t(1)); });
}
(void)({ const Value t24690 = x_14881; ({ const Value t24691[] = {Value(s2_14833), Value(0.0), Value(0.0), Value((-s2_14833)), Value(((-x02_14835) * s2_14833)), Value((num(high4_14836) * s2_14833))}; invoke(t24690, NM(1039), SITE(16196), t24691, uint32_t(6)); }); });
(void)({ const Value t24692 = TX(1357); set(x_14881, NM(25), t24692, SITE(16197)); t24692; });
(void)({ const Value t24693 = x_14881; ({ const Value t24694[] = {q2_14879}; invoke(t24693, NM(161), SITE(16198), t24694, uint32_t(1)); }); });
return get(({ const Value t24695 = x_14881; ({ const Value t24696[] = {Value(0.0), Value(0.0), Value(W8_14837), Value(H6_14838)}; invoke(t24695, NM(1040), SITE(16199), t24696, uint32_t(4)); }); }), NM(629), SITE(16200));
}
// tube 41164
Value f1548(Value q2_14960, Value d_14961, double s2_14962, Value slab2_14963, double dim12_14964) { Globals& G = *now_; if (missing(slab2_14963)) slab2_14963 = Value(1.0); if (missing(dim12_14964)) dim12_14964 = 1.0; 
Value m3_14965 = ({ const Value t24709 = G.kept3_1241; ({ const Value t24710[] = {q2_14960}; invoke(t24709, NM(176), SITE(16208), t24710, uint32_t(1)); }); });
if (({ Value t24711 = m3_14965; !equal(t24711, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24712 = G.kept3_1241; ({ const Value t24713[] = {q2_14960}; invoke(t24712, NM(496), SITE(16209), t24713, uint32_t(1)); }); });
(void)({ const Value t24714 = G.kept3_1241; ({ const Value t24715[] = {q2_14960, m3_14965}; invoke(t24714, NM(179), SITE(16210), t24715, uint32_t(2)); }); });
return m3_14965;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_14966 = (num(element(get(d_14961, NM(503), SITE(16211)), 0.0)) - 45.0); double high4_14967 = ({ double t24718 = ({ Value t24717 = ({ const Value t24716 = get(d_14961, NM(1001), SITE(16212)); truthy(t24716) ? t24716 : Value(0.0); }); Jmax(num(t24717), num(get(d_14961, NM(428), SITE(16213)))); }); (t24718 + (truthy(get(d_14961, NM(769), SITE(16214))) ? 160.0 : 25.0)); }); double W8_14968 = std::ceil((((num(element(get(d_14961, NM(503), SITE(16215)), 1.0)) - x02_14966) + 45.0) * s2_14962)); double H6_14969 = std::ceil(((high4_14967 + 25.0) * s2_14962)); Value c2_14970 = ({ const Value t24719 = global(NM(5), SITE(16216)); ({ const Value t24720[] = {TX(18)}; invoke(t24719, NM(39), SITE(16217), t24720, uint32_t(1)); }); });
(void)({ const double t24721 = W8_14968; set(c2_14970, NM(27), Value(t24721), SITE(16218)); t24721; });
(void)({ const double t24722 = H6_14969; set(c2_14970, NM(40), Value(t24722), SITE(16219)); t24722; });
Value x_14971 = ({ const Value t24723 = c2_14970; ({ const Value t24724[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24723, NM(41), SITE(16220), t24724, uint32_t(2)); }); });
(void)({ const Value t24725 = x_14971; ({ const Value t24726[] = {Value(s2_14962), Value(0.0), Value(0.0), Value((-s2_14962)), Value(((-x02_14966) * s2_14962)), Value((high4_14967 * s2_14962))}; invoke(t24725, NM(1039), SITE(16221), t24726, uint32_t(6)); }); });
(void)({ const Value t24727 = TX(1357); set(x_14971, NM(25), t24727, SITE(16222)); t24727; });
(void)({ const Value t24728 = x_14971; ({ const Value t24729[] = {q2_14960}; invoke(t24728, NM(161), SITE(16223), t24729, uint32_t(1)); }); });
Value M7_14972 = get(({ const Value t24730 = x_14971; ({ const Value t24731[] = {Value(0.0), Value(0.0), Value(W8_14968), Value(H6_14969)}; invoke(t24730, NM(1040), SITE(16224), t24731, uint32_t(4)); }); }), NM(629), SITE(16225));
double a2_14973 = W8_14968; double b_14974 = 0.0; double t_14975 = H6_14969; double e_14976 = 0.0;
{ double y_14988 = 0.0;
for (; (y_14988 < H6_14969); (y_14988 = (y_14988 + 1.0))) {
{ double z_14989 = 0.0;
for (; (z_14989 < W8_14968); (z_14989 = (z_14989 + 1.0))) {
if (less(element(M7_14972, ((({ double t24734 = (y_14988 * W8_14968); (t24734 + z_14989); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24735 = z_14989; (t24735 < a2_14973); })) {
(void)(a2_14973 = z_14989);
}
if (({ double t24736 = z_14989; (t24736 > b_14974); })) {
(void)(b_14974 = z_14989);
}
if (({ double t24737 = y_14988; (t24737 < t_14975); })) {
(void)(t_14975 = y_14988);
}
(void)(e_14976 = y_14988);
}
}
} }
} }
if ((({ double t24738 = b_14974; (t24738 <= a2_14973); }) || ({ double t24739 = e_14976; (t24739 <= t_14975); }))) {
{
(void)({ const Value t24740 = G.kept3_1241; ({ const Value t24741[] = {q2_14960, null}; invoke(t24740, NM(179), SITE(16226), t24741, uint32_t(2)); }); });
return null;
}
}
double w_14977 = (({ double t24742 = b_14974; (t24742 - a2_14973); }) + 1.0); double h4_14978 = (({ double t24743 = e_14976; (t24743 - t_14975); }) + 1.0); Value F6_14979 = ({ const Value t24744[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16227)), t24744, uint32_t(1)); }); Value G16_14980 = ({ const Value t24745[] = {Value((w_14977 * h4_14978))}; construct(global(NM(510), SITE(16228)), t24745, uint32_t(1)); }); Value row7_14981 = ({ const Value t24746[] = {Value(w_14977)}; construct(global(NM(510), SITE(16229)), t24746, uint32_t(1)); }); double n3_14982 = Jmax(1.0, Jround((1.2 * s2_14962)));
{ double z_14990 = 0.0;
for (; (z_14990 < w_14977); (z_14990 = (z_14990 + 1.0))) {
{ double y_14991 = 0.0;
for (; (y_14991 < h4_14978); (y_14991 = (y_14991 + 1.0))) {
{
if (less(element(M7_14972, ((({ double t24751 = ({ double t24750 = (({ double t24749 = y_14991; (t24749 + t_14975); }) * W8_14968); (t24750 + z_14990); }); (t24751 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14992 = y_14991;
while (((k_14992 < h4_14978) && less(element(M7_14972, ((({ double t24754 = ({ double t24753 = (({ double t24752 = k_14992; (t24752 + t_14975); }) * W8_14968); (t24753 + z_14990); }); (t24754 + a2_14973); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14992 = (k_14992 + 1.0));
}
double l_14993 = ({ double t24755 = k_14992; (t24755 - y_14991); }); Value one8_14994 = ({ const Value t24756[] = {Value(((l_14993 / s2_14962) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1234, undefined, t24756, uint32_t(3)); });
{ double j_14995 = y_14991;
for (; ({ double t24758 = j_14995; (t24758 < k_14992); }); (j_14995 = (j_14995 + 1.0))) {
{
double u_14996 = (1.0 - ((2.0 * (({ double t24759 = j_14995; (t24759 - y_14991); }) + 0.5)) / l_14993));
(void)({ double t24763 = ({ double t24761 = (j_14995 * w_14977); (t24761 + z_14990); }); ({ const double t24762 = ({ double t24760 = ((num(one8_14994) * ((u_14996 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14996)); (t24760 * Jpow(std::fabs(u_14996), (1.15 * num(slab2_14963)))); }); put(F6_14979, Value(t24763), Value(t24762)); t24762; }); });
(void)({ const double t24765 = 1.0; put(G16_14980, Value(({ double t24764 = (j_14995 * w_14977); (t24764 + z_14990); })), Value(t24765)); t24765; });
}
} }
(void)(y_14991 = k_14992);
}
} }
} }
{ double y_14997 = 0.0;
for (; (y_14997 < h4_14978); (y_14997 = (y_14997 + 1.0))) {
{
Value f3_14998 = ({ const Value t24767 = F6_14979; ({ const Value t24768[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24767, NM(286), SITE(16230), t24768, uint32_t(2)); }); }); Value g_14999 = ({ const Value t24769 = G16_14980; ({ const Value t24770[] = {Value((y_14997 * w_14977)), Value(((y_14997 * w_14977) + w_14977))}; invoke(t24769, NM(286), SITE(16231), t24770, uint32_t(2)); }); });
(void)({ const Value t24771 = row7_14981; ({ const Value t24772[] = {f3_14998}; invoke(t24771, NM(179), SITE(16232), t24772, uint32_t(1)); }); });
(void)({ const Value t24773[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24773, uint32_t(3)); });
(void)({ const Value t24774 = f3_14998; ({ const Value t24775[] = {row7_14981}; invoke(t24774, NM(179), SITE(16233), t24775, uint32_t(1)); }); });
(void)({ const Value t24776 = row7_14981; ({ const Value t24777[] = {g_14999}; invoke(t24776, NM(179), SITE(16234), t24777, uint32_t(1)); }); });
(void)({ const Value t24778[] = {row7_14981, Value(w_14977), Value((2.0 * n3_14982))}; call(G.blur_1240, undefined, t24778, uint32_t(3)); });
{ double z_15000 = 0.0;
for (; (z_15000 < w_14977); (z_15000 = (z_15000 + 1.0))) {
(void)({ double t24782 = z_15000; ({ const double t24781 = (less(element(row7_14981, z_15000), Value(0.02), 1) ? ({ Value t24780 = element(f3_14998, z_15000); (num(t24780) / num(element(row7_14981, z_15000))); }) : 0.0); put(f3_14998, Value(t24782), Value(t24781)); t24781; }); });
} }
}
} }
Value light4_14983 = ({ const Value t24783[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16235)), t24783, uint32_t(2)); }); Value shade8_14984 = ({ const Value t24784[] = {Value(w_14977), Value(h4_14978)}; construct(global(NM(1033), SITE(16236)), t24784, uint32_t(2)); }); Value L3_14985 = get(light4_14983, NM(629), SITE(16237)); Value D9_14986 = get(shade8_14984, NM(629), SITE(16238));
{ double y_15001 = 0.0;
for (; (y_15001 < h4_14978); (y_15001 = (y_15001 + 1.0))) {
{ double z_15002 = 0.0;
for (; (z_15002 < w_14977); (z_15002 = (z_15002 + 1.0))) {
{
Value A3_15003 = element(M7_14972, ((({ double t24789 = ({ double t24788 = (({ double t24787 = y_15001; (t24787 + t_14975); }) * W8_14968); (t24788 + z_15002); }); (t24789 + a2_14973); }) * 4.0) + 3.0)); double k_15004 = (({ double t24790 = (y_15001 * w_14977); (t24790 + z_15002); }) * 4.0);
if (!truthy(A3_15003)) {
continue;
}
const Value t24793 = listOf(({ const Value t24791[] = {element(F6_14979, ({ double t24792 = (y_15001 * w_14977); (t24792 + z_15002); })), Value(dim12_14964)}; call(G.lamp2_1247, undefined, t24791, uint32_t(2)); })); Value p_15005 = element(t24793, 0.0); Value q3_15006 = element(t24793, 1.0);
(void)({ const double t24796 = ({ const double t24795 = ({ const double t24794 = 255.0; put(L3_14985, Value((k_15004 + 2.0)), Value(t24794)); t24794; }); put(L3_14985, Value((k_15004 + 1.0)), Value(t24795)); t24795; }); put(L3_14985, Value(k_15004), Value(t24796)); t24796; });
(void)({ const double t24797 = (num(A3_15003) * num(p_15005)); put(L3_14985, Value((k_15004 + 3.0)), Value(t24797)); t24797; });
(void)({ const double t24798 = 3.0; put(D9_14986, Value(k_15004), Value(t24798)); t24798; });
(void)({ const double t24799 = 5.0; put(D9_14986, Value((k_15004 + 1.0)), Value(t24799)); t24799; });
(void)({ const double t24800 = 8.0; put(D9_14986, Value((k_15004 + 2.0)), Value(t24800)); t24800; });
(void)({ const double t24801 = (num(A3_15003) * num(q3_15006)); put(D9_14986, Value((k_15004 + 3.0)), Value(t24801)); t24801; });
}
} }
} }

(void)(m3_14965 = made(SHAPE(292), {f1549(light4_14983, w_14977, h4_14978), f1549(shade8_14984, w_14977, h4_14978), Value((x02_14966 + (a2_14973 / s2_14962))), Value((high4_14967 - (t_14975 / s2_14962))), Value((w_14977 / s2_14962)), Value((h4_14978 / s2_14962)), Value(1.0)}));
(void)({ const Value t24802 = G.kept3_1241; ({ const Value t24803[] = {q2_14960, m3_14965}; invoke(t24802, NM(179), SITE(16239), t24803, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return m3_14965;
}
// at14 44614
Value f1609(double i_15483, Value P14_15475, Value n3_15476) { 
return element(P14_15475, Jmax(0.0, Jmin((num(n3_15476) - 1.0), i_15483)));
}
// parts3 44652
Value f1613(Value i_15503) { Globals& G = *now_; 
if (truthy(element(G.cache_1314, i_15503))) {
return element(G.cache_1314, i_15503);
}
Value d_15504 = element(G.D3_1293, i_15503); Value a2_15505 = element(G.ART_1315, i_15503); Value ax2_15506 = get(a2_15505, NM(583), SITE(16850)); Value voids_15507 = construct(global(NM(369), SITE(16851)), nullptr, uint32_t(0)); Value c2_15509 = made(SHAPE(306), {voids_15507}); Value V3_15510 = ({ const Value t25757[] = {i_15503, d_15504}; call(G.ventsOf_1278, undefined, t25757, uint32_t(2)); }); Value E2_15511 = f1555(i_15503, d_15504);
for (Keys t25758(get(E2_15511, NM(924), SITE(16852))); t25758.next();) { Value k_15515 = t25758.now();
(void)({ Value t25763 = get(V3_15510, NM(924), SITE(16856)); ({ const Value t25762 = ({ const Value t25759[] = {({ Arr* t25760 = array(2); spread(t25760, ({ const Value t25761 = element(get(V3_15510, NM(924), SITE(16853)), k_15515); truthy(t25761) ? t25761 : Value(array()); })); spread(t25760, element(get(E2_15511, NM(924), SITE(16854)), k_15515)); Value{t25760}; })}; construct(global(NM(454), SITE(16855)), t25759, uint32_t(1)); }); put(t25763, k_15515, t25762); t25762; }); });
}
(void)({ const Value t25766 = ({ const Value t25764 = get(E2_15511, NM(1048), SITE(16857)); ({ const Value t25765[] = {Value(function(w1615, "", 1, {ax2_15506}, 2))}; invoke(t25764, NM(16), SITE(16858), t25765, uint32_t(1)); }); }); set(c2_15509, NM(1048), t25766, SITE(16859)); t25766; });
(void)({ const Value t25767 = get(E2_15511, NM(1044), SITE(16860)); set(c2_15509, NM(1044), t25767, SITE(16861)); t25767; });
(void)({ const Value t25768 = ({ const Value t25773 = listed({({ const Value t25772[] = {get(d_15504, NM(1047), SITE(16864)), get(get(V3_15510, NM(924), SITE(16865)), NM(1047), SITE(16866))}; call(G.without_1279, undefined, t25772, uint32_t(2)); }), get(d_15504, NM(1055), SITE(16867))}); ({ const Value t25774[] = {Value(function(w1616, "", 1, {ax2_15506}, 2))}; invoke(t25773, NM(16), SITE(16868), t25774, uint32_t(1)); }); }); const Value t25769 = listOf(t25768); ({ const Value t25770 = element(t25769, 0.0); set(c2_15509, NM(1076), t25770, SITE(16862)); t25770; }); ({ const Value t25771 = element(t25769, 1.0); set(c2_15509, NM(1077), t25771, SITE(16863)); t25771; }); t25768; });
if (truthy(lengthOf(get(V3_15510, NM(183), SITE(16869)), SITE(16870)))) {
(void)({ const Value t25777 = ({ const Value t25775 = get(V3_15510, NM(183), SITE(16871)); ({ const Value t25776[] = {Value(function(w1619, "", 1, {ax2_15506}, 2))}; invoke(t25775, NM(16), SITE(16872), t25776, uint32_t(1)); }); }); set(c2_15509, NM(1078), t25777, SITE(16873)); t25777; });
}
(void)({ const Value t25779 = ({ const Value t25778[] = {get(d_15504, NM(924), SITE(16874)), ax2_15506, voids_15507}; call(G.make3_1298, undefined, t25778, uint32_t(3)); }); set(c2_15509, NM(924), t25779, SITE(16875)); t25779; });
for (Walk t25780(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25780.next();) { Value k_15532 = t25780.now();
(void)({ const Value t25782 = f1614((truthy(element(get(V3_15510, NM(924), SITE(16877)), k_15532)) ? ({ const Value t25781[] = {element(d_15504, k_15532), element(get(V3_15510, NM(924), SITE(16876)), k_15532)}; call(G.without_1279, undefined, t25781, uint32_t(2)); }) : element(d_15504, k_15532)), ax2_15506); put(c2_15509, k_15532, t25782); t25782; });
}
Value K_15512 = ({ const Value t25783[] = {i_15503}; call(G.kindsOf_1224, undefined, t25783, uint32_t(1)); }); Value S37_15513 = ({ const Value t25784 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15509, NM(1034), t25784, SITE(16878)); t25784; });
for (Walk t25785(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25785.next();) { const Value t25786 = listOf(t25785.now()); Value k_15533 = element(t25786, 0.0); Value z_15534 = element(t25786, 1.0);
{
Value real3_15535 = Value(array());
(void)({ const Value t25794 = ({ const Value t25792 = ({ const Value t25790 = ({ const Value t25787 = Value(array()); ({ const Value t25788[] = {({ const Value t25789 = element(d_15504, k_15533); truthy(t25789) ? t25789 : Value(array()); })}; invoke(t25787, NM(386), SITE(16879), t25788, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25790, NM(472), SITE(16880), t25791, uint32_t(1)); }); }); ({ const Value t25793[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25792, NM(52), SITE(16881), t25793, uint32_t(1)); }); }); ({ const Value t25795[] = {Value(function(w1624, "", 2, {V3_15510, k_15533, K_15512, z_15534, d_15504, real3_15535, ax2_15506, S37_15513}, 2))}; invoke(t25794, NM(21), SITE(16882), t25795, uint32_t(1)); }); });
(void)({ const Value t25796 = (truthy(lengthOf(real3_15535, SITE(16883))) ? f1614(real3_15535, ax2_15506) : null); put(S37_15513, k_15533, t25796); t25796; });
}
}
{
Value F6_15545 = ({ const Value t25797[] = {i_15503}; call(G.formsOf_1231, undefined, t25797, uint32_t(1)); });
(void)({ const Value t25802 = ({ const Value t25800 = ({ const Value t25798 = F6_15545; ({ const Value t25799[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25798, NM(52), SITE(16884), t25799, uint32_t(1)); }); }); ({ const Value t25801[] = {Value(function(w1630, "", 1, {ax2_15506}, 2))}; invoke(t25800, NM(16), SITE(16885), t25801, uint32_t(1)); }); }); set(S37_15513, NM(1035), t25802, SITE(16886)); t25802; });
(void)({ const Value t25803 = (truthy(lengthOf(f1626(TX(1434), F6_15545), SITE(16887))) ? f1614(f1626(TX(1434), F6_15545), ax2_15506) : null); set(S37_15513, NM(303), t25803, SITE(16888)); t25803; });
(void)({ const Value t25804 = (truthy(lengthOf(f1626(TX(1435), F6_15545), SITE(16889))) ? f1614(f1626(TX(1435), F6_15545), ax2_15506) : null); set(S37_15513, NM(1081), t25804, SITE(16890)); t25804; });
}
if (truthy(get(d_15504, NM(569), SITE(16891)))) {
(void)({ const Value t25811 = ({ const Value t25805 = global(NM(50), SITE(16892)); ({ const Value t25806[] = {({ const Value t25809 = ({ const Value t25807 = global(NM(50), SITE(16893)); ({ const Value t25808[] = {get(d_15504, NM(569), SITE(16894))}; invoke(t25807, NM(51), SITE(16895), t25808, uint32_t(1)); }); }); ({ const Value t25810[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25809, NM(16), SITE(16896), t25810, uint32_t(1)); }); })}; invoke(t25805, NM(1082), SITE(16897), t25806, uint32_t(1)); }); }); set(c2_15509, NM(569), t25811, SITE(16898)); t25811; });
}
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25812.next();) { Value k_15555 = t25812.now();
(void)({ const Value t25814 = ({ const Value t25813[] = {element(d_15504, k_15555), ax2_15506}; call(G.kitOf3_1301, undefined, t25813, uint32_t(2)); }); put(c2_15509, k_15555, t25814); t25814; });
}
if (truthy(element(G.MOTOR_1300, i_15503))) {
{
const Value t25815 = listOf(element(G.MOTOR_1300, i_15503)); Value a3_15556 = element(t25815, 0.0); Value b_15557 = element(t25815, 1.0); Value e_15558 = element(t25815, 2.0); Value f3_15559 = element(t25815, 3.0);
for (Walk t25816(listed({TX(1436), TX(1437), TX(1438)})); t25816.next();) { Value k_15560 = t25816.now();
for (Walk t25817(({ const Value t25818 = element(c2_15509, k_15560); truthy(t25818) ? t25818 : Value(array()); })); t25817.next();) { Value q2_15561 = t25817.now();
(void)({ const bool t25819 = ((((!equal(get(q2_15561, NM(1083), SITE(16899)), TX(1440)) && less(element(get(q2_15561, NM(799), SITE(16900)), 0.0), a3_15556, 3)) && less(element(get(q2_15561, NM(799), SITE(16901)), 1.0), b_15557, 3)) && less(element(get(q2_15561, NM(799), SITE(16902)), 2.0), e_15558, 2)) && less(element(get(q2_15561, NM(799), SITE(16903)), 3.0), f3_15559, 2)); set(q2_15561, NM(414), Value(t25819), SITE(16904)); t25819; });
}
}
}
}
(void)({ const Value t25822 = ({ const Value t25820 = ax2_15506; ({ const Value t25821[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25820, NM(16), SITE(16905), t25821, uint32_t(1)); }); }); set(c2_15509, NM(1084), t25822, SITE(16906)); t25822; });
return ({ const Value t25823 = c2_15509; put(G.cache_1314, i_15503, t25823); t25823; });
}
// glow3 44850
Value f1639(Value l_15643, Value low9_15644, Value ctx_15563, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { Globals& G = *now_; 
Value g_15645 = ({ const Value t26181 = ctx_15563; ({ const Value t26182[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26181, NM(265), SITE(17261), t26182, uint32_t(4)); }); }); double n3_15646 = (truthy(element(l_15643, 5.0)) ? 0.62 : (less(lum2_15584, Value(0.7), 1) ? 0.85 : (less(lum2_15584, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15647 = ({ const Value t26183[] = {element(l_15643, 3.0), element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26183, uint32_t(3)); }); Value down5_15648 = ({ const Value t26184[] = {fill_15583, element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26184, uint32_t(3)); }); double Y_15649 = (equal(element(l_15643, 3.0), fill_15583) ? 0.0 : (1.0 - ({ double t26186 = (num(({ const Value t26185 = get(d_15570, NM(1032), SITE(17262)); truthy(t26185) ? t26185 : Value((num(get(d_15570, NM(428), SITE(17263))) * 0.56)); })) - num(footL_15595)); (t26186 / (num(topL_15594) - num(footL_15595))); })));
for (Walk t26187(low9_15644); t26187.next();) { const Value t26188 = listOf(t26187.now()); Value t_15650 = element(t26188, 0.0); Value a3_15651 = element(t26188, 1.0);
(void)({ const Value t26189 = g_15645; ({ const Value t26190[] = {t_15650, glue({TX(85), ({ const Value t26193 = ({ const Value t26191 = (less(t_15650, Value(Y_15649), 0) ? up6_15647 : down5_15648); ({ const Value t26192[] = {regex(TX(1444), "gi")}; invoke(t26191, NM(1045), SITE(17264), t26192, uint32_t(1)); }); }); ({ const Value t26194[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26193, NM(16), SITE(17265), t26194, uint32_t(1)); }); }), TX(1), a3_15651, TX(21)})}; invoke(t26189, NM(43), SITE(17266), t26190, uint32_t(2)); }); });
}
return g_15645;
}
// kits 45116
Value f1662(Value L3_15755, Value lv_15576, bool tiny_15587, Value o_15568, double fin2_15578, double fin_15577, bool bare6_15579, double W8_15588, Value ink_15582, Value ctx_15563, Value P14_15580, Value fill_15583, Value base10_15591, Value d_15570, Value tone3_15581, Value p_15571, Value inked2_15618, double u_15589, Value grey_15602, Value edge5_15596, Value sun_15585, Value lum2_15584, Value topL_15594, Value footL_15595, Value rgb10_15601, Value night11_15616) { Globals& G = *now_; 
if (!truthy(L3_15755)) {
return undefined;
}
for (Walk t26547(L3_15755); t26547.next();) { Value q2_15756 = t26547.now();
{
if (truthy(({ const Value t26551 = ({ const bool t26549 = less(get(q2_15756, NM(1115), SITE(17544)), lv_15576, 1); t26549 ? Value(t26549) : ({ const bool t26548 = tiny_15587; !t26548 ? Value(t26548) : get(q2_15756, NM(1115), SITE(17545)); }); }); truthy(t26551) ? t26551 : ({ const Value t26550 = get(o_15568, NM(1116), SITE(17546)); !truthy(t26550) ? t26550 : get(q2_15756, NM(414), SITE(17547)); }); }))) {
continue;
}
double al_15757 = (equal(get(q2_15756, NM(1115), SITE(17549)), Value(2.0)) ? fin2_15578 : (truthy(get(q2_15756, NM(1115), SITE(17548))) ? fin_15577 : 1.0));
if ((al_15757 <= 0.0)) {
continue;
}
if (bare6_15579) {
{
(void)f1635(Value((W8_15588 * 0.8)), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26552 = ink_15582; set(ctx_15563, NM(158), t26552, SITE(17550)); t26552; });
(void)({ const Value t26553 = ctx_15563; ({ const Value t26554[] = {get(q2_15756, NM(221), SITE(17551))}; invoke(t26553, NM(163), SITE(17552), t26554, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_15756, NM(4), SITE(17553)))) {
{
if (!truthy(P14_15580)) {
{
if (!truthy(({ const Value t26555 = regex(TX(1522), ""); ({ const Value t26556[] = {get(q2_15756, NM(1083), SITE(17554))}; invoke(t26555, NM(210), SITE(17555), t26556, uint32_t(1)); }); }))) {
(void)f1636(get(q2_15756, NM(221), SITE(17556)), fill_15583, Value((W8_15588 * 0.7)), Value((0.6 * al_15757)), base10_15591, ctx_15563, P14_15580, grey_15602, edge5_15596, ink_15582, u_15589);
}
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17557)), TX(1440))) {
{
(void)f1651(get(q2_15756, NM(221), SITE(17558)), (W8_15588 * 0.8), (0.9 * al_15757), undefined, P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601);
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17559)), TX(1354))) {
{
(void)({ const double t26557 = (num(base10_15591) * al_15757); set(ctx_15563, NM(45), Value(t26557), SITE(17560)); t26557; });
(void)({ const Value t26558 = TX(1523); set(ctx_15563, NM(25), t26558, SITE(17561)); t26558; });
(void)({ const Value t26559 = ctx_15563; ({ const Value t26560[] = {get(q2_15756, NM(221), SITE(17562))}; invoke(t26559, NM(161), SITE(17563), t26560, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t26562 = ({ const bool t26561 = equal(element(get(q2_15756, NM(1083), SITE(17564)), 0.0), TX(1524)); !t26561 ? Value(t26561) : get(o_15568, NM(1034), SITE(17565)); }); !truthy(t26562) ? t26562 : get(d_15570, NM(271), SITE(17566)); }))) {
{
(void)({ const Value t26563 = ctx_15563; invoke(t26563, NM(31), SITE(17567), nullptr, uint32_t(0)); });
(void)({ const Value t26564 = base10_15591; set(ctx_15563, NM(45), t26564, SITE(17568)); t26564; });
(void)({ const Value t26568 = ({ const Value t26565[] = {({ const Value t26566 = get(q2_15756, NM(1083), SITE(17569)); ({ const Value t26567[] = {Value(1.0)}; invoke(t26566, NM(211), SITE(17570), t26567, uint32_t(1)); }); })}; call(tone3_15581, undefined, t26565, uint32_t(1)); }); set(ctx_15563, NM(25), t26568, SITE(17571)); t26568; });
(void)({ const Value t26569 = ctx_15563; ({ const Value t26570[] = {get(q2_15756, NM(221), SITE(17572))}; invoke(t26569, NM(161), SITE(17573), t26570, uint32_t(1)); }); });
(void)({ const Value t26571 = ctx_15563; ({ const Value t26572[] = {get(q2_15756, NM(221), SITE(17574))}; invoke(t26571, NM(290), SITE(17575), t26572, uint32_t(1)); }); });
Value m3_15762 = ({ Value t26573 = get(p_15571, NM(924), SITE(17576)); f1548(t26573, d_15570, Jmin(3.0, (1500.0 / num(get(d_15570, NM(58), SITE(17577))))), undefined, MISSING); });
if (truthy(m3_15762)) {
(void)f1647(m3_15762, 1.0, ctx_15563, base10_15591, o_15568, P14_15580, sun_15585, lum2_15584);
}
(void)({ const Value t26574 = ctx_15563; invoke(t26574, NM(38), SITE(17578), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_15756, NM(1083), SITE(17579)), 0.0), TX(1524))) {
{
(void)({ Value t26578 = get(q2_15756, NM(221), SITE(17580)); f1651(t26578, (W8_15588 * 0.5), (0.35 * al_15757), ({ const Value t26575[] = {({ const Value t26576 = get(q2_15756, NM(1083), SITE(17581)); ({ const Value t26577[] = {Value(1.0)}; invoke(t26576, NM(211), SITE(17582), t26577, uint32_t(1)); }); })}; call(tone3_15581, undefined, t26575, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17583)), TX(1525))) {
{
if (truthy(get(P14_15580, NM(450), SITE(17584)))) {
(void)({ Value t26580 = get(q2_15756, NM(221), SITE(17585)); f1651(t26580, (W8_15588 * 0.8), (0.9 * al_15757), ({ const Value t26579[] = {get(P14_15580, NM(450), SITE(17586))}; call(tone3_15581, undefined, t26579, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
}
continue;
}
}
if (equal(get(q2_15756, NM(1083), SITE(17587)), TX(1526))) {
{
(void)({ Value t26583 = get(q2_15756, NM(221), SITE(17588)); f1651(t26583, (W8_15588 * 0.8), (0.9 * al_15757), ({ const Value t26581[] = {({ const Value t26582 = get(P14_15580, NM(1056), SITE(17589)); truthy(t26582) ? t26582 : TX(217); })}; call(tone3_15581, undefined, t26581, uint32_t(1)); }), P14_15580, fill_15583, base10_15591, ctx_15563, o_15568, lv_15576, d_15570, edge5_15596, grey_15602, ink_15582, u_15589, sun_15585, lum2_15584, topL_15594, footL_15595, rgb10_15601); });
continue;
}
}
(void)({ const double t26585 = ({ double t26584 = (num(base10_15591) * al_15757); (t26584 * (equal(get(q2_15756, NM(1083), SITE(17590)), TX(1527)) ? 0.62 : 1.0)); }); set(ctx_15563, NM(45), Value(t26585), SITE(17591)); t26585; });
(void)({ const Value t26586 = f1660(get(q2_15756, NM(1083), SITE(17592)), q2_15756, night11_15616, ctx_15563, tone3_15581); set(ctx_15563, NM(25), t26586, SITE(17593)); t26586; });
(void)({ const Value t26587 = ctx_15563; ({ const Value t26588[] = {get(q2_15756, NM(221), SITE(17594))}; invoke(t26587, NM(161), SITE(17595), t26588, uint32_t(1)); }); });
(void)({ double t26589 = (W8_15588 * (equal(get(q2_15756, NM(1115), SITE(17596)), Value(2.0)) ? 0.5 : 0.65)); f1635(Value(t26589), Value(((equal(get(q2_15756, NM(1115), SITE(17597)), Value(2.0)) ? 0.6 : 0.8) * al_15757)), u_15589, ctx_15563, base10_15591); });
(void)({ const Value t26592 = (truthy(({ const Value t26590 = regex(TX(1529), ""); ({ const Value t26591[] = {get(q2_15756, NM(1083), SITE(17598))}; invoke(t26590, NM(210), SITE(17599), t26591, uint32_t(1)); }); })) ? inked2_15618 : TX(1528)); set(ctx_15563, NM(158), t26592, SITE(17600)); t26592; });
(void)({ const Value t26593 = ctx_15563; ({ const Value t26594[] = {get(q2_15756, NM(221), SITE(17601))}; invoke(t26593, NM(163), SITE(17602), t26594, uint32_t(1)); }); });
continue;
}
}
double px4_15758 = (num(get(q2_15756, NM(4), SITE(17603))) * u_15589); Value dark5_15759 = ({ const Value t26595 = regex(TX(1529), ""); ({ const Value t26596[] = {get(q2_15756, NM(1083), SITE(17604))}; invoke(t26595, NM(210), SITE(17605), t26596, uint32_t(1)); }); }); Value T4_15760 = ({ const Value t26606 = ({ Value t26598; t26598 = ({ const Value t26600 = ({ Value t26599 = G.STUFF_1299; element(t26599, get(q2_15756, NM(1083), SITE(17606))); }); if (t26600.none()) goto L26597; element(t26600, 1.0); }); L26597: t26598; }); truthy(t26606) ? t26606 : (equal(get(q2_15756, NM(1083), SITE(17613)), TX(1440)) ? (truthy(P14_15580) ? listed({({ const Value t26601[] = {get(P14_15580, NM(128), SITE(17607)), TX(1492), Value(0.55)}; call(G.mix5_1318, undefined, t26601, uint32_t(3)); }), ({ const Value t26602[] = {get(P14_15580, NM(128), SITE(17608)), TX(1492), Value(0.12)}; call(G.mix5_1318, undefined, t26602, uint32_t(3)); }), ({ const Value t26603[] = {get(P14_15580, NM(128), SITE(17609)), TX(265), Value(0.4)}; call(G.mix5_1318, undefined, t26603, uint32_t(3)); })}) : null) : listed({({ const Value t26604[] = {get(q2_15756, NM(1083), SITE(17610)), TX(1492), Value(0.5)}; call(G.mix5_1318, undefined, t26604, uint32_t(3)); }), get(q2_15756, NM(1083), SITE(17611)), ({ const Value t26605[] = {get(q2_15756, NM(1083), SITE(17612)), TX(265), Value(0.45)}; call(G.mix5_1318, undefined, t26605, uint32_t(3)); })})); });
(void)({ const Value t26607 = (truthy(get(q2_15756, NM(15), SITE(17614))) ? TX(82) : TX(666)); set(ctx_15563, NM(157), t26607, SITE(17615)); t26607; });
(void)({ const double t26608 = (num(base10_15591) * al_15757); set(ctx_15563, NM(45), Value(t26608), SITE(17616)); t26608; });
if (!truthy(P14_15580)) {
{
if ((px4_15758 > 2.2)) {
{
(void)({ const Value t26609 = ink_15582; set(ctx_15563, NM(158), t26609, SITE(17617)); t26609; });
(void)({ const Value t26610 = get(q2_15756, NM(4), SITE(17618)); set(ctx_15563, NM(162), t26610, SITE(17619)); t26610; });
(void)({ const Value t26611 = ctx_15563; ({ const Value t26612[] = {get(q2_15756, NM(221), SITE(17620))}; invoke(t26611, NM(163), SITE(17621), t26612, uint32_t(1)); }); });
(void)({ const Value t26613 = fill_15583; set(ctx_15563, NM(158), t26613, SITE(17622)); t26613; });
(void)({ const double t26614 = (num(get(q2_15756, NM(4), SITE(17623))) - (1.2 / u_15589)); set(ctx_15563, NM(162), Value(t26614), SITE(17624)); t26614; });
(void)({ const Value t26615 = ctx_15563; ({ const Value t26616[] = {get(q2_15756, NM(221), SITE(17625))}; invoke(t26615, NM(163), SITE(17626), t26616, uint32_t(1)); }); });
}
} else {
{
(void)f1635(Value(0.8), Value((0.6 * al_15757)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26617 = ink_15582; set(ctx_15563, NM(158), t26617, SITE(17627)); t26617; });
(void)({ const Value t26618 = ctx_15563; ({ const Value t26619[] = {get(q2_15756, NM(221), SITE(17628))}; invoke(t26618, NM(163), SITE(17629), t26619, uint32_t(1)); }); });
}
}
(void)({ const Value t26620 = TX(82); set(ctx_15563, NM(157), t26620, SITE(17630)); t26620; });
continue;
}
}
if ((px4_15758 < 1.7)) {
{
(void)({ const Value t26622 = ({ const Value t26621[] = {element(T4_15760, 1.0)}; call(tone3_15581, undefined, t26621, uint32_t(1)); }); set(ctx_15563, NM(158), t26622, SITE(17631)); t26622; });
(void)({ const double t26623 = Jmax(num(get(q2_15756, NM(4), SITE(17632))), (0.55 / u_15589)); set(ctx_15563, NM(162), Value(t26623), SITE(17633)); t26623; });
(void)({ const Value t26624 = ctx_15563; ({ const Value t26625[] = {get(q2_15756, NM(221), SITE(17634))}; invoke(t26624, NM(163), SITE(17635), t26625, uint32_t(1)); }); });
(void)({ const Value t26626 = TX(82); set(ctx_15563, NM(157), t26626, SITE(17636)); t26626; });
continue;
}
}
(void)({ const Value t26628 = (truthy(dark5_15759) ? inked2_15618 : ({ const Value t26627[] = {TX(1490)}; call(tone3_15581, undefined, t26627, uint32_t(1)); })); set(ctx_15563, NM(158), t26628, SITE(17637)); t26628; });
(void)({ const Value t26629 = add(get(q2_15756, NM(4), SITE(17638)), Value(Jmin(0.5, (0.9 / u_15589)))); set(ctx_15563, NM(162), t26629, SITE(17639)); t26629; });
(void)({ const Value t26630 = ctx_15563; ({ const Value t26631[] = {get(q2_15756, NM(221), SITE(17640))}; invoke(t26630, NM(163), SITE(17641), t26631, uint32_t(1)); }); });
(void)({ const Value t26633 = ({ const Value t26632[] = {element(T4_15760, 0.0)}; call(tone3_15581, undefined, t26632, uint32_t(1)); }); set(ctx_15563, NM(158), t26633, SITE(17642)); t26633; });
(void)({ const Value t26634 = get(q2_15756, NM(4), SITE(17643)); set(ctx_15563, NM(162), t26634, SITE(17644)); t26634; });
(void)({ const Value t26635 = ctx_15563; ({ const Value t26636[] = {get(q2_15756, NM(221), SITE(17645))}; invoke(t26635, NM(163), SITE(17646), t26636, uint32_t(1)); }); });
double h4_15761 = (num(get(q2_15756, NM(4), SITE(17647))) * 0.13);
(void)({ const Value t26637 = ctx_15563; invoke(t26637, NM(31), SITE(17648), nullptr, uint32_t(0)); });
(void)({ const Value t26638 = ctx_15563; ({ const Value t26639[] = {Value((num(element(get(q2_15756, NM(115), SITE(17649)), 0.0)) * h4_15761)), Value((num(element(get(q2_15756, NM(115), SITE(17650)), 1.0)) * h4_15761))}; invoke(t26638, NM(180), SITE(17651), t26639, uint32_t(2)); }); });
(void)({ const Value t26641 = ({ const Value t26640[] = {element(T4_15760, 1.0)}; call(tone3_15581, undefined, t26640, uint32_t(1)); }); set(ctx_15563, NM(158), t26641, SITE(17652)); t26641; });
(void)({ const double t26642 = (num(get(q2_15756, NM(4), SITE(17653))) * 0.66); set(ctx_15563, NM(162), Value(t26642), SITE(17654)); t26642; });
(void)({ const Value t26643 = ctx_15563; ({ const Value t26644[] = {get(q2_15756, NM(221), SITE(17655))}; invoke(t26643, NM(163), SITE(17656), t26644, uint32_t(1)); }); });
if ((px4_15758 > 3.0)) {
{
(void)({ const Value t26645 = ctx_15563; ({ const Value t26646[] = {Value(((num(element(get(q2_15756, NM(115), SITE(17657)), 0.0)) * h4_15761) * 0.7)), Value(((num(element(get(q2_15756, NM(115), SITE(17658)), 1.0)) * h4_15761) * 0.7))}; invoke(t26645, NM(180), SITE(17659), t26646, uint32_t(2)); }); });
(void)({ const Value t26648 = ({ const Value t26647[] = {element(T4_15760, 2.0)}; call(tone3_15581, undefined, t26647, uint32_t(1)); }); set(ctx_15563, NM(158), t26648, SITE(17660)); t26648; });
(void)({ const double t26649 = (num(get(q2_15756, NM(4), SITE(17661))) * 0.24); set(ctx_15563, NM(162), Value(t26649), SITE(17662)); t26649; });
(void)({ const Value t26650 = ctx_15563; ({ const Value t26651[] = {get(q2_15756, NM(221), SITE(17663))}; invoke(t26650, NM(163), SITE(17664), t26651, uint32_t(1)); }); });
}
}
(void)({ const Value t26652 = ctx_15563; invoke(t26652, NM(38), SITE(17665), nullptr, uint32_t(0)); });
(void)({ const Value t26653 = TX(82); set(ctx_15563, NM(157), t26653, SITE(17666)); t26653; });
}
}
return undefined;
}
// function 52469
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const double line8_17282 = num(c.fn->held_()[1]); const Value S37_17281 = c.fn->held_()[2];  Value X_17285 = c[0]; Value t_17286 = c[1]; Value i_17287 = c[2]; 
double r_17288 = (0.05 + (0.17 * Jpow(num(({ const Value t29987[] = {sd_17153, Value(1032.0), i_17287}; call(G.hash_226, undefined, t29987, uint32_t(3)); })), 2.2))); double v_17289 = ({ double t29990 = (line8_17282 + (0.5 * num(({ const Value t29988[] = {sd_17153, Value(1010.0), Value((num(X_17285) / 13.0))}; call(G.noise_227, undefined, t29988, uint32_t(3)); })))); (t29990 + ((num(({ const Value t29989[] = {sd_17153, Value(1033.0), i_17287}; call(G.hash_226, undefined, t29989, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_17289 < (num(t_17286) - 0.6))) {
(void)({ const Value t29991 = S37_17281; ({ const Value t29992[] = {listed({X_17285, Value(v_17289), Value(r_17288), i_17287})}; invoke(t29991, NM(2), SITE(19454), t29992, uint32_t(1)); }); });
}
return undefined;
}
// function 53056
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17525 = c.fn->held_()[0]; const double l_17624 = num(c.fn->held_()[1]); const double n3_17620 = num(c.fn->held_()[2]);  Value X_17625 = c[0]; 
return Value(({ double t30460 = ({ Value t30459 = ({ const Value t30456[] = {({ const Value t30457 = world_17525; ({ const Value t30458[] = {X_17625}; invoke(t30457, NM(116), SITE(19823), t30458, uint32_t(1)); }); })}; call(G.base_236, undefined, t30456, uint32_t(1)); }); (num(t30459) - G.OURS_230); }); (t30460 + (G.LANE_229 * (l_17624 - n3_17620))); }));
}
// halo2 54277
Value f1964(Value K_18489, Value x_18490, double y_18491, double r_18492, Value col_18493, double a2_18494) { 
(void)(a2_18494 = ({ double t31951 = a2_18494; (t31951 * num(get(K_18489, NM(1000), SITE(20538)))); }));
if (((a2_18494 < 0.012) || (r_18492 < 2.0))) {
return undefined;
}
const Value t31952 = K_18489; needObject(t31952); Value c2_18495 = get(t31952, NM(128), SITE(20539)); Value css12_18496 = get(t31952, NM(233), SITE(20540)); Value g_18497 = ({ const Value t31953 = c2_18495; ({ const Value t31954[] = {x_18490, Value(y_18491), Value(0.0), x_18490, Value(y_18491), Value(r_18492)}; invoke(t31953, NM(42), SITE(20541), t31954, uint32_t(6)); }); });
(void)({ const Value t31955 = g_18497; ({ const Value t31956[] = {Value(0.0), ({ const Value t31957[] = {col_18493, Value(a2_18494)}; call(css12_18496, undefined, t31957, uint32_t(2)); })}; invoke(t31955, NM(43), SITE(20542), t31956, uint32_t(2)); }); });
(void)({ const Value t31958 = g_18497; ({ const Value t31959[] = {Value(0.16), ({ const Value t31960[] = {col_18493, Value((a2_18494 * 0.52))}; call(css12_18496, undefined, t31960, uint32_t(2)); })}; invoke(t31958, NM(43), SITE(20543), t31959, uint32_t(2)); }); });
(void)({ const Value t31961 = g_18497; ({ const Value t31962[] = {Value(0.45), ({ const Value t31963[] = {col_18493, Value((a2_18494 * 0.16))}; call(css12_18496, undefined, t31963, uint32_t(2)); })}; invoke(t31961, NM(43), SITE(20544), t31962, uint32_t(2)); }); });
(void)({ const Value t31964 = g_18497; ({ const Value t31965[] = {Value(1.0), ({ const Value t31966[] = {col_18493, Value(0.0)}; call(css12_18496, undefined, t31966, uint32_t(2)); })}; invoke(t31964, NM(43), SITE(20545), t31965, uint32_t(2)); }); });
(void)({ const Value t31967 = g_18497; set(c2_18495, NM(25), t31967, SITE(20546)); t31967; });
(void)({ const Value t31968 = c2_18495; ({ const Value t31969[] = {Value((num(x_18490) - r_18492)), Value((y_18491 - r_18492)), Value((r_18492 * 2.0)), Value((r_18492 * 2.0))}; invoke(t31968, NM(44), SITE(20547), t31969, uint32_t(4)); }); });
return undefined;
}
// function 55012
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20718 = c[0]; 
return Value((num(d_20718) - ({ double t38513 = G.TAU33_1691; (t38513 * Jround((num(d_20718) / G.TAU33_1691))); })));
}
// tiles3 64652
Value f2530(double a2_22489, double b_22490, double W8_22491, double h4_22492, double e_22493, Value P14_22476, Value t_22482) { 
(void)({ const Value t41788 = P14_22476; ({ const Value t41789[] = {listed({listed({Value((a2_22489 - 0.5)), Value(b_22490)}), listed({Value((a2_22489 + e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) - e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) + 0.5)), Value(b_22490)})}), ({ const Value t41790 = P14_22476; ({ const Value t41791[] = {t_22482}; invoke(t41790, NM(249), SITE(26680), t41791, uint32_t(1)); }); })}; invoke(t41788, NM(245), SITE(26681), t41789, uint32_t(2)); }); });
if ((less(get(P14_22476, NM(235), SITE(26682)), Value(5.0), 1) && !truthy(get(P14_22476, NM(243), SITE(26683))))) {
(void)({ const Value t41792 = P14_22476; ({ const Value t41793[] = {({ const Value t41794 = global(NM(154), SITE(26684)); ({ const Value t41795[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2531, "", 2, {Value(a2_22489), Value(e_22493), Value(b_22490), Value(h4_22492), Value(W8_22491)}, 2))}; invoke(t41794, NM(100), SITE(26685), t41795, uint32_t(2)); }); }), ({ const Value t41796 = t_22482; ({ const Value t41797[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41796, NM(16), SITE(26686), t41797, uint32_t(1)); }); }), Value(0.7)}; invoke(t41792, NM(246), SITE(26687), t41793, uint32_t(3)); }); });
}
return undefined;
}
// glitterFronts 69110
Value f2562(Value K_22730, Value cells3_22731) { 
Value L3_22732 = get(K_22730, NM(171), SITE(26982)); Value d_22733 = get(L3_22732, NM(203), SITE(26983));
(void)({ const Value t42272[] = {K_22730, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2563, "", 7, {L3_22732, d_22733}, 2))}; call(cells3_22731, undefined, t42272, uint32_t(6)); });
return undefined;
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1])); }
// function 72259
Value w2682(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]); const Value o_23603 = c.fn->held_()[1]; const Value G16_23611 = c.fn->held_()[2];  Value q2_23630 = c[0]; 
return Value(((equal(get(q2_23630, NM(56), SITE(28208)), TX(172)) && less(get(q2_23630, NM(108), SITE(28209)), Value(70.0), 0)) && ({ double t44175 = std::fabs((X_23617 - num(get(q2_23630, NM(77), SITE(28210))))); less(Value(t44175), ({ Value t44174 = ({ const Value t44173 = get(o_23603, NM(303), SITE(28211)); !t44173.none() ? t44173 : Value(9.0); }); add(t44174, Value((num(G16_23611) / 2.0))); }), 0); })));
}
// h4 73130
Value f2706(double q2_23769, Value sd_23738, Box* i_23751, Value n3_23719) { Globals& G = *now_; 
return ({ const Value t44498[] = {sd_23738, Value((1400.0 + q2_23769)), i_23751->v, n3_23719}; call(G.hash_226, undefined, t44498, uint32_t(4)); });
}
// function 75498
Value w2783(const Call& c) { (void)c;     Value q2_24432 = c[0]; 
return ({ const Value t45991 = get(q2_24432, NM(1565), SITE(29258)); truthy(t45991) ? t45991 : Value(0.0); });
}
// ring6 77264
Value f2840(double k_24949, Value c2_24927, Value world_24933, Value cx_24940, Value a2_24941, Value zc_24943, Value b_24942, Value PX_24931, Value PY_24932, Value H6_24935) { Globals& G = *now_; 
(void)({ const Value t47087 = c2_24927; invoke(t47087, NM(159), SITE(29854), nullptr, uint32_t(0)); });
{ double e_24950 = 0.0;
for (; (e_24950 <= 72.0); (e_24950 = (e_24950 + 1.0))) {
{
double g2_24951 = ({ double t47089 = (e_24950 / 72.0); (t47089 * G.TAU41_2344); }); double q2_24952 = (k_24949 * (1.0 + (0.12 * num(({ const Value t47090[] = {get(world_24933, NM(106), SITE(29855)), Value((2514.0 + double(i32(num(cx_24940)) | i32(0.0)))), Value((((std::cos(g2_24951) * 1.6) + 7.0) + std::sin(g2_24951)))}; call(G.noise_227, undefined, t47090, uint32_t(3)); }))))); const Value t47092 = listOf(({ Value t47091 = add(cx_24940, Value(((num(a2_24941) * q2_24952) * std::cos(g2_24951)))); f2839(t47091, add(zc_24943, Value(((num(b_24942) * Jmin(1.1, q2_24952)) * std::sin(g2_24951)))), PX_24931, PY_24932, H6_24935); })); Value x_24953 = element(t47092, 0.0); Value y_24954 = element(t47092, 1.0);
(void)({ const Value t47093 = c2_24927; const Value t47094 = element(t47093, (truthy(e_24950) ? TX(102) : TX(103))); ({ const Value t47095[] = {x_24953, y_24954}; call(t47094, t47093, t47095, uint32_t(2)); }); });
}
} }
(void)({ const Value t47096 = c2_24927; invoke(t47096, NM(164), SITE(29856), nullptr, uint32_t(0)); });
return undefined;
}
// function 77675
Value w2881(const Call& c) { (void)c;   const Value K_25307 = c.fn->held_()[0];  Value q2_25310 = c[0]; 
return Value(((equal(get(q2_25310, NM(56), SITE(30206)), TX(52)) && ({ double t47832 = (num(get(q2_25310, NM(77), SITE(30207))) - 700.0); less(Value(t47832), get(K_25307, NM(77), SITE(30208)), 0); })) && ({ Value t47833 = add(get(q2_25310, NM(75), SITE(30209)), Value(700.0)); less(t47833, get(K_25307, NM(77), SITE(30210)), 1); })));
}
// tree 88803
Value w3035(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value x_26725 = c[0]; Value dz_26726 = c[1]; Value w_26727 = c[2]; Value h4_26728 = c[3]; Value sd_26729 = c[4]; 
return ({ const Value t50976 = U2_26692; ({ const Value t50977[] = {TX(256), add(Value(X_26694), x_26725), add(Value(z_26695), dz_26726), w_26727, h4_26728, sd_26729, get(G.TOWER2_2700, NM(261), SITE(32057))}; invoke(t50976, NM(936), SITE(32058), t50977, uint32_t(7)); }); });
}
// function 89302
Value w3082(const Call& c) { (void)c;     Value v_27111 = c[0]; 
return Value((num(v_27111) * 0.35));
}
// works 89629
Value f3129(Value K_27292, Value Q2_27293, Value U2_27294) { 
const Value t52297 = K_27292; needObject(t52297); Value time_27295 = get(t52297, NM(123), SITE(32909)); Value out10_27296 = Value(array());
(void)({ const Value t52298 = U2_27294; ({ const Value t52299[] = {Value(56.0), Value(26.0), Value(function(w3130, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52298, NM(1611), SITE(32910), t52299, uint32_t(3)); }); });
(void)({ const Value t52300 = U2_27294; ({ const Value t52301[] = {Value(58.0), Value(34.0), Value(function(w3134, "", 2, {U2_27294, out10_27296, K_27292, Q2_27293}, 2))}; invoke(t52300, NM(1611), SITE(32911), t52301, uint32_t(3)); }); });
(void)({ const Value t52302 = out10_27296; ({ const Value t52303[] = {listed({Value(58.2), Value(function(w3136, "", 0, {K_27292, Q2_27293, U2_27294}, 2))}), listed({Value(48.0), Value(function(w3137, "", 0, {K_27292, Q2_27293}, 2))}), listed({Value(51.4), Value(function(w3138, "", 0, {K_27292, Q2_27293}, 2))})}; invoke(t52302, NM(2), SITE(32912), t52303, uint32_t(3)); }); });
return out10_27296;
}
Value w3129(const Call& c) { (void)c;  return Value(f3129(c[0], c[1], c[2])); }
// welders 89645
Value f3139(Value K_27303, Value Q2_27304, Value U2_27305, Value X_27306, Value i_27307) { Globals& G = *now_; 
if (truthy(get(K_27303, NM(1595), SITE(32921)))) {
return ({ const Value t52325[] = {K_27303, Q2_27304, TX(2139), G.welders_6392, X_27306, Value(55.0), i_27307, Value(18.0), Value(6.0)}; call(G.still5_2773, undefined, t52325, uint32_t(9)); });
}
const Value t52326 = K_27303; needObject(t52326); Value time_27308 = get(t52326, NM(123), SITE(32922)); double m3_27309 = ({ Value t52327 = get(K_27303, NM(181), SITE(32923)); (num(t52327) / num(add(Value(55.0), get(K_27303, NM(285), SITE(32924))))); }); Value P14_27310 = ({ const Value t52328[] = {K_27303, ({ const Value t52329 = K_27303; ({ const Value t52330[] = {X_27306, Value(55.0)}; invoke(t52329, NM(296), SITE(32925), t52330, uint32_t(2)); }); }), ({ const Value t52331 = K_27303; ({ const Value t52332[] = {add(({ const Value t52333 = Q2_27304; ({ const Value t52334[] = {X_27306}; invoke(t52333, NM(364), SITE(32926), t52334, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52331, NM(297), SITE(32927), t52332, uint32_t(2)); }); }), Value(m3_27309), ({ const Value t52335 = K_27303; ({ const Value t52336[] = {get(K_27303, NM(48), SITE(32928)), Value(0.7)}; invoke(t52335, NM(233), SITE(32929), t52336, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52328, uint32_t(5)); });
for (Walk t52337(listed({Value((-1.0)), Value(1.0)})); t52337.next();) { Value s2_27313 = t52337.now();
{
double a2_27314 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27308) * 0.8)), i_27307), s2_27313))))); double b_27315 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52338 = (num(time_27308) * 1.3); (t52338 + (num(i_27307) * 2.0)); })), s2_27313))))); Value p_27316 = listed({Value(({ double t52339 = (num(s2_27313) * 4.0); (t52339 - ((num(s2_27313) * std::cos(a2_27314)) * 2.2)); })), Value((1.4 + (std::sin(a2_27314) * 2.2)))}); Value q2_27317 = listed({Value(({ Value t52340 = element(p_27316, 0.0); (num(t52340) - ((num(s2_27313) * std::cos(b_27315)) * 1.9)); })), Value((num(add(element(p_27316, 1.0), Value((std::sin(b_27315) * 1.9)))) - 0.8))});
(void)({ const Value t52341 = P14_27310; ({ const Value t52342[] = {Value(((num(s2_27313) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3140(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27303, U2_27305)}; invoke(t52341, NM(82), SITE(32930), t52342, uint32_t(5)); }); });
(void)({ const Value t52343 = P14_27310; ({ const Value t52344[] = {listed({listed({listed({Value((num(s2_27313) * 4.0)), Value(1.3)}), p_27316, q2_27317})}), f3140(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27303, U2_27305), Value(Jmax(2.0, (0.42 * m3_27309)))}; invoke(t52343, NM(246), SITE(32931), t52344, uint32_t(3)); }); });
(void)({ const Value t52345 = P14_27310; ({ const Value t52346[] = {element(p_27316, 0.0), element(p_27316, 1.0), Value(0.32), f3140(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27303, U2_27305), Value(true)}; invoke(t52345, NM(231), SITE(32932), t52346, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52347 = (num(time_27308) * 2.1); (t52347 + (num(i_27307) * 3.0)); })), s2_27313))) > 0.5)) {
{
(void)({ const Value t52348[] = {K_27303, ({ const Value t52349 = P14_27310; ({ const Value t52350[] = {element(q2_27317, 0.0)}; invoke(t52349, NM(83), SITE(32933), t52350, uint32_t(1)); }); }), ({ const Value t52351 = P14_27310; ({ const Value t52352[] = {element(q2_27317, 1.0)}; invoke(t52351, NM(241), SITE(32934), t52352, uint32_t(1)); }); }), Value((2.6 * m3_27309)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52353[] = {Value(std::floor((num(time_27308) * 24.0))), i_27307}; call(G.hash_226, undefined, t52353, uint32_t(2)); })))))}; call(G.glow2_2242, undefined, t52348, uint32_t(6)); });
(void)({ const Value t52354 = TX(1357); set(get(K_27303, NM(128), SITE(32935)), NM(25), t52354, SITE(32936)); t52354; });
(void)({ const Value t52355 = get(K_27303, NM(128), SITE(32937)); ({ const Value t52356[] = {Value((num(({ const Value t52357 = P14_27310; ({ const Value t52358[] = {element(q2_27317, 0.0)}; invoke(t52357, NM(83), SITE(32938), t52358, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52359 = P14_27310; ({ const Value t52360[] = {element(q2_27317, 1.0)}; invoke(t52359, NM(241), SITE(32939), t52360, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52355, NM(44), SITE(32940), t52356, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52361 = P14_27310; ({ const Value t52362[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3140(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27303, U2_27305)}; invoke(t52361, NM(82), SITE(32941), t52362, uint32_t(5)); }); });
(void)({ const Value t52363 = P14_27310; ({ const Value t52364[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3140(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27303, U2_27305)}; invoke(t52363, NM(245), SITE(32942), t52364, uint32_t(2)); }); });
return undefined;
}
Value w3139(const Call& c) { (void)c;  return Value(f3139(c[0], c[1], c[2], c[3], c[4])); }
// t 89800
Value f3150(Value q2_27430, Value K_27412) { 
return ({ const Value t52728 = K_27412; ({ const Value t52729[] = {({ const Value t52730 = K_27412; ({ const Value t52731[] = {({ const Value t52732 = get(K_27412, NM(171), SITE(33119)); ({ const Value t52733[] = {q2_27430}; invoke(t52732, NM(267), SITE(33120), t52733, uint32_t(1)); }); }), get(get(K_27412, NM(171), SITE(33121)), NM(78), SITE(33122)), Value(0.1)}; invoke(t52730, NM(234), SITE(33123), t52731, uint32_t(3)); }); })}; invoke(t52728, NM(233), SITE(33124), t52729, uint32_t(1)); }); });
}
// frame2 91447
Value f3276(Value K_28388, Value q2_28389, Value S37_28390, Value X_28391) { Globals& G = *now_; 
Value k_28392 = ({ const Value t54782 = get(q2_28389, NM(1585), SITE(34432)); ({ const Value t54783[] = {X_28391}; invoke(t54782, NM(357), SITE(34433), t54783, uint32_t(1)); }); }); Value o_28393 = element(get(S37_28390, NM(112), SITE(34434)), k_28392); bool move3_28394 = (std::fabs(num(element(get(S37_28390, NM(167), SITE(34435)), k_28392))) > 0.01); const Value t54784 = K_28388; needObject(t54784); Value c2_28395 = get(t54784, NM(128), SITE(34436)); Value f3_28396 = get(t54784, NM(181), SITE(34437)); Value dz_28397 = get(t54784, NM(285), SITE(34438)); Value time_28398 = get(t54784, NM(123), SITE(34439)); double m3_28399 = (num(f3_28396) / num(add(G.Z0_2806, dz_28397))); double m1_28400 = (num(f3_28396) / num(add(G.Z1_2807, dz_28397))); const Value t54786 = ({ const Value t54785[] = {K_28388, X_28391}; call(G.quadOf_2834, undefined, t54785, uint32_t(2)); }); needObject(t54786); Value p_28401 = get(t54786, NM(221), SITE(34440)); Value quad2_28402 = get(t54786, NM(1626), SITE(34441)); double s2_28403 = (less(get(K_28388, NM(77), SITE(34442)), X_28391, 1) ? 1.0 : (-1.0)); double r_28404 = Jmax(0.0, (num(k_28392) - 1.0)); double light4_28405 = 0.8; Value steel_28406 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28407 = ({ double t54788 = ({ double t54787 = G.GATE_2640; (t54787 - G.HALF3_2809); }); (t54788 + (G.HALF3_2809 * num(o_28393))); });
{
Value P15_28413 = ({ Arr* t54789 = array(4); t54789->push(K_28388); spread(t54789, ({ const Value t54790[] = {Value((num(G.Z1_2807) - 0.1)), Value(0.0)}; call(p_28401, undefined, t54790, uint32_t(2)); })); t54789->push(Value(m1_28400)); t54789->push(({ const Value t54791 = K_28388; ({ const Value t54792[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54791, NM(233), SITE(34443), t54792, uint32_t(2)); }); })); const Value t54789r = call(G.pen5_2241, undefined, t54789->a, uint32_t(t54789->n)); keep(t54789); t54789r; });
(void)({ const double t54793 = 0.8; set(c2_28395, NM(162), Value(t54793), SITE(34444)); t54793; });
(void)({ const Value t54794 = P15_28413; ({ const Value t54795[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2808), ({ const Value t54796[] = {K_28388, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54796, uint32_t(3)); }), Value(true)}; invoke(t54794, NM(82), SITE(34445), t54795, uint32_t(6)); }); });
(void)({ const Value t54797 = P15_28413; ({ const Value t54798[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2808), ({ const Value t54799[] = {K_28388, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54799, uint32_t(3)); }), Value(true)}; invoke(t54797, NM(82), SITE(34446), t54798, uint32_t(6)); }); });
for (Walk t54800(listed({Value((-0.42)), Value(0.3)})); t54800.next();) { Value e_28417 = t54800.now();
(void)({ const Value t54801 = P15_28413; ({ const Value t54802[] = {e_28417, Value(0.0), Value(0.12), Value(G.H3_2808), ({ const Value t54803[] = {K_28388, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54803, uint32_t(3)); }), Value(false)}; invoke(t54801, NM(82), SITE(34447), t54802, uint32_t(6)); }); });
}
double w2_28414 = (1.0 + (3.2 * (1.0 - num(o_28393))));
(void)({ const Value t54804 = P15_28413; ({ const Value t54805[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2808)}), listed({Value((-0.85)), Value((w2_28414 + 1.0))})})}), ({ const Value t54806[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54806, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28400)))}; invoke(t54804, NM(246), SITE(34448), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_28413; ({ const Value t54808[] = {Value((-1.1)), Value((w2_28414 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54809[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28405)}; call(G.lit4_2816, undefined, t54809, uint32_t(3)); }), Value(true)}; invoke(t54807, NM(82), SITE(34449), t54808, uint32_t(6)); }); });
Value col_28415 = (less(o_28393, Value(0.97), 1) ? G.GREEN3_2813 : ((move3_28394 || less(o_28393, Value(0.0), 1)) ? G.AMBER_2687 : G.RED14_2812)); Value on13_28416 = ({ const bool t54810 = less(o_28393, Value(0.97), 1); t54810 ? Value(t54810) : (move3_28394 ? Value((Jmod((num(time_28398) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54811 = P15_28413; ({ const Value t54812[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54813[] = {K_28388, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54813, uint32_t(3)); }), Value(true)}; invoke(t54811, NM(82), SITE(34450), t54812, uint32_t(6)); }); });
for (Walk t54814(listed({listed({Value(0.0), G.GREEN3_2813}), listed({Value(1.0), G.AMBER_2687}), listed({Value(2.0), G.RED14_2812})})); t54814.next();) { const Value t54815 = listOf(t54814.now()); Value e_28418 = element(t54815, 0.0); Value q__28419 = element(t54815, 1.0);
(void)({ const Value t54816 = P15_28413; ({ const Value t54817[] = {Value(0.84), Value((2.5 + (num(e_28418) * 0.7))), Value(0.17), ({ const Value t54818 = K_28388; ({ const Value t54819[] = {q__28419, Value((truthy(({ const bool t54820 = equal(q__28419, col_28415); !t54820 ? Value(t54820) : on13_28416; })) ? 1.0 : 0.16))}; invoke(t54818, NM(233), SITE(34451), t54819, uint32_t(2)); }); }), Value(false)}; invoke(t54816, NM(231), SITE(34452), t54817, uint32_t(5)); }); });
}
if (truthy(on13_28416)) {
(void)({ const Value t54821[] = {K_28388, ({ const Value t54822 = P15_28413; ({ const Value t54823[] = {Value(0.84)}; invoke(t54822, NM(83), SITE(34453), t54823, uint32_t(1)); }); }), ({ const Value t54824 = P15_28413; ({ const Value t54825[] = {Value((2.5 + (num(({ const Value t54826 = listed({G.GREEN3_2813, G.AMBER_2687, G.RED14_2812}); ({ const Value t54827[] = {col_28415}; invoke(t54826, NM(357), SITE(34454), t54827, uint32_t(1)); }); })) * 0.7)))}; invoke(t54824, NM(241), SITE(34455), t54825, uint32_t(1)); }); }), Value((2.2 * m1_28400)), col_28415, Value(0.55)}; call(G.glow2_2242, undefined, t54821, uint32_t(6)); });
}
(void)({ const Value t54828 = P15_28413; ({ const Value t54829[] = {Value(toStr(add(k_28392, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54830[] = {K_28388, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t54830, uint32_t(3)); })}; invoke(t54828, NM(37), SITE(34456), t54829, uint32_t(5)); }); });
}
double h1_28408 = (({ double t54831 = G.H3_2808; (t54831 + G.HALF3_2809); }) + 0.9); Value wall4_28409 = ({ const Value t54832[] = {K_28388, (equal(get(q2_28389, NM(56), SITE(34457)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28389, NM(56), SITE(34460)), TX(1410)) ? ({ const Value t54833[] = {Value(0.9), Value(0.3), get(get(K_28388, NM(171), SITE(34458)), NM(203), SITE(34459))}; call(G.mix3_223, undefined, t54833, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2816, undefined, t54832, uint32_t(3)); });
(void)({ const Value t54834[] = {G.Z0_2806, G.Z1_2807, Value(G.H3_2808), Value(h1_28408), wall4_28409, Value((1.5 * s2_28403)), Value((1.5 * s2_28403)), Value(0.4)}; call(quad2_28402, undefined, t54834, uint32_t(8)); });
(void)({ const Value t54835[] = {G.Z0_2806, G.Z1_2807, Value((G.H3_2808 - 0.02)), Value((G.H3_2808 + 0.02)), wall4_28409, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28402, undefined, t54835, uint32_t(8)); });
Value P14_28410 = ({ Arr* t54836 = array(4); t54836->push(K_28388); spread(t54836, ({ const Value t54837[] = {G.Z0_2806, Value(0.0)}; call(p_28401, undefined, t54837, uint32_t(2)); })); t54836->push(Value(m3_28399)); t54836->push(({ const Value t54838 = K_28388; ({ const Value t54839[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54838, NM(233), SITE(34461), t54839, uint32_t(2)); }); })); const Value t54836r = call(G.pen5_2241, undefined, t54836->a, uint32_t(t54836->n)); keep(t54836); t54836r; });
(void)({ const double t54840 = 0.9; set(c2_28395, NM(162), Value(t54840), SITE(34462)); t54840; });
(void)({ const Value t54841 = P14_28410; ({ const Value t54842[] = {Value((-1.5)), Value(G.H3_2808), Value(3.0), Value((h1_28408 - G.H3_2808)), wall4_28409, Value(true)}; invoke(t54841, NM(82), SITE(34463), t54842, uint32_t(6)); }); });
(void)({ const Value t54843 = P14_28410; ({ const Value t54844[] = {Value((-1.15)), Value(G.H3_2808), Value(2.3), Value(((h1_28408 - G.H3_2808) - 0.3)), ({ const Value t54845[] = {K_28388, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54845, uint32_t(3)); }), Value(true)}; invoke(t54843, NM(82), SITE(34464), t54844, uint32_t(6)); }); });
for (Walk t54846(listed({Value(((-G.T2_2835) - 0.16)), Value((G.T2_2835 + 0.04))})); t54846.next();) { Value e_28420 = t54846.now();
(void)({ const Value t54847 = P14_28410; ({ const Value t54848[] = {e_28420, Value(G.H3_2808), Value(0.12), Value((G.HALF3_2809 + 0.3)), ({ const Value t54849[] = {K_28388, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54849, uint32_t(3)); }), Value(false)}; invoke(t54847, NM(82), SITE(34465), t54848, uint32_t(6)); }); });
}
double top2_28411 = (y_28407 + G.HALF3_2809);
if ((top2_28411 > G.H3_2808)) {
(void)f3277(K_28388, P14_28410, Jmax(G.H3_2808, y_28407), top2_28411, MISSING);
}
double w_28412 = (y_28407 * 1.4);
for (Walk t54850(listed({Value((-0.62)), Value(0.62)})); t54850.next();) { Value e_28421 = t54850.now();
{
(void)({ const Value t54851 = P14_28410; ({ const Value t54852[] = {e_28421, Value((h1_28408 - 0.62)), Value(0.27), ({ const Value t54853[] = {K_28388, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2816, undefined, t54853, uint32_t(3)); }), Value(true)}; invoke(t54851, NM(231), SITE(34466), t54852, uint32_t(5)); }); });
(void)({ const Value t54854 = P14_28410; ({ const Value t54855[] = {listed({listed({listed({Value((num(e_28421) - (0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) - (0.24 * std::sin(w_28412))))}), listed({add(e_28421, Value((0.24 * std::cos(w_28412)))), Value(((h1_28408 - 0.62) + (0.24 * std::sin(w_28412))))})})}), ({ const Value t54856[] = {K_28388, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54856, uint32_t(3)); }), Value(1.0)}; invoke(t54854, NM(246), SITE(34467), t54855, uint32_t(3)); }); });
}
}
(void)({ const Value t54857 = P14_28410; ({ const Value t54858[] = {listed({listed({listed({Value((-0.62)), Value((h1_28408 - 0.35))}), listed({Value(0.62), Value((h1_28408 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28408 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2808, top2_28411))})})}), ({ const Value t54859[] = {K_28388, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2816, undefined, t54859, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28399)))}; invoke(t54857, NM(246), SITE(34468), t54858, uint32_t(3)); }); });
(void)({ const Value t54860[] = {K_28388, ({ const Value t54861 = P14_28410; ({ const Value t54862[] = {Value(0.0)}; invoke(t54861, NM(83), SITE(34469), t54862, uint32_t(1)); }); }), ({ const Value t54863 = P14_28410; ({ const Value t54864[] = {Value((h1_28408 - 0.5))}; invoke(t54863, NM(241), SITE(34470), t54864, uint32_t(1)); }); }), Value((1.6 * m3_28399)), G.WARM18_2683, Value(0.3)}; call(G.glow2_2242, undefined, t54860, uint32_t(6)); });
(void)({ r_28404; undefined; });
if ((equal(k_28392, Value(0.0)) || equal(k_28392, Value((num(lengthOf(get(q2_28389, NM(1585), SITE(34471)), SITE(34472))) - 1.0))))) {
{
double out10_28422 = (truthy(k_28392) ? 1.0 : (-1.0));
if (({ Value t54865 = get(q2_28389, NM(84), SITE(34473)); equal(t54865, Value((truthy(k_28392) ? (-1.0) : 1.0))); })) {
{
double Y_28423 = (h1_28408 + 0.3);
for (Walk t54866(listed({Value((-1.35)), Value(1.05)})); t54866.next();) { Value e_28424 = t54866.now();
(void)({ const Value t54867 = P14_28410; ({ const Value t54868[] = {e_28424, Value((h1_28408 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54869[] = {K_28388, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54869, uint32_t(3)); }), Value(true)}; invoke(t54867, NM(82), SITE(34474), t54868, uint32_t(6)); }); });
}
(void)({ const Value t54870 = P14_28410; ({ const Value t54871[] = {Value((-3.2)), Value(Y_28423), Value(6.4), Value(1.05), ({ const Value t54872[] = {K_28388, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2816, undefined, t54872, uint32_t(3)); }), Value(true)}; invoke(t54870, NM(82), SITE(34475), t54871, uint32_t(6)); }); });
(void)({ const Value t54873 = P14_28410; ({ const Value t54874[] = {({ const Value t54875 = get(q2_28389, NM(64), SITE(34476)); invoke(t54875, NM(1564), SITE(34477), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28423 + 0.28)), Value(0.74), ({ const Value t54876 = K_28388; ({ const Value t54877[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54876, NM(233), SITE(34478), t54877, uint32_t(1)); }); })}; invoke(t54873, NM(37), SITE(34479), t54874, uint32_t(5)); }); });
}
}
(void)({ out10_28422; undefined; });
}
}
return undefined;
}
// function 92149
Value w3309(const Call& c) { (void)c;   const Value K_28602 = c.fn->held_()[0]; const double a2_28613 = num(c.fn->held_()[1]); const double m3_28609 = num(c.fn->held_()[2]);  Value cc_28614 = c[0]; 
(void)({ const Value t55294 = ({ const Value t55292 = K_28602; ({ const Value t55293[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28613)))}; invoke(t55292, NM(233), SITE(34717), t55293, uint32_t(2)); }); }); set(cc_28614, NM(158), t55294, SITE(34718)); t55294; });
(void)({ const double t55295 = Jmax(0.05, (1.4 / m3_28609)); set(cc_28614, NM(162), Value(t55295), SITE(34719)); t55295; });
(void)({ const Value t55296 = cc_28614; invoke(t55296, NM(159), SITE(34720), nullptr, uint32_t(0)); });
(void)({ const Value t55297 = cc_28614; ({ const Value t55298[] = {Value((-2.1)), Value(0.6)}; invoke(t55297, NM(166), SITE(34721), t55298, uint32_t(2)); }); });
(void)({ const Value t55299 = cc_28614; ({ const Value t55300[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55299, NM(212), SITE(34722), t55300, uint32_t(4)); }); });
(void)({ const Value t55301 = cc_28614; invoke(t55301, NM(163), SITE(34723), nullptr, uint32_t(0)); });
return undefined;
}
// hh 95603
double f3495(Value X_30032, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (H6_29997 * num(({ const Value t58591[] = {Value(({ double t58592 = (num(X_30032) - num(a0_30020)); Jmin(t58592, (num(b0_30021) - num(X_30032))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t58591, uint32_t(3)); })));
}
// nakamise 96634
Value f3587(Value K_30668, Value i_30669, Value T4_30670) { Globals& G = *now_; 
Value P14_30671 = ({ const Value t60250[] = {K_30668, T4_30670}; call(G.at6_3072, undefined, t60250, uint32_t(2)); }); Value f3_30672 = ({ const Value t60251[] = {K_30668}; call(G.near6_2238, undefined, t60251, uint32_t(1)); }); const Value t60252 = K_30668; needObject(t60252); Value L3_30673 = get(t60252, NM(171), SITE(37352)); Value s2_30674 = get(i_30669, NM(106), SITE(37353)); double n3_30675 = 6.0; double w_30676 = 3.6; Value GOODS4_30677 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30678 = ({ const Value t60253[] = {K_30668}; call(G.hourOf_2954, undefined, t60253, uint32_t(1)); }); bool open11_30679 = (less(t_30678, Value(9.0), 1) && less(t_30678, Value(19.5), 0));
{ double e_30680 = 0.0;
for (; (e_30680 < n3_30675); (e_30680 = (e_30680 + 1.0))) {
{
double a2_30681 = ((e_30680 - (n3_30675 / 2.0)) * w_30676); const Value t60256 = listOf(element(GOODS4_30677, ({ const Value t60255[] = {add(s2_30674, Value(e_30680)), Value(8.0)}; call(G.mod2_3019, undefined, t60255, uint32_t(2)); }))); Value name_30682 = element(t60256, 0.0); Value q2_30683 = element(t60256, 1.0);
(void)({ const Value t60257 = P14_30671; ({ const Value t60258[] = {Value(a2_30681), Value(0.0), Value(w_30676), Value(4.4), ({ const Value t60259[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30672, undefined, t60259, uint32_t(1)); })}; invoke(t60257, NM(82), SITE(37354), t60258, uint32_t(5)); }); });
if (open11_30679) {
{
(void)({ const Value t60260 = P14_30671; ({ const Value t60261[] = {Value((a2_30681 + 0.25)), Value(0.0), Value((w_30676 - 0.5)), Value(2.6), ({ const Value t60262 = K_30668; ({ const Value t60263[] = {({ const Value t60264 = K_30668; ({ const Value t60265[] = {({ const Value t60266 = L3_30673; ({ const Value t60267[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60266, NM(267), SITE(37355), t60267, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60268[] = {K_30668}; call(G.eve3_2965, undefined, t60268, uint32_t(1)); })))))}; invoke(t60264, NM(234), SITE(37356), t60265, uint32_t(3)); }); })}; invoke(t60262, NM(233), SITE(37357), t60263, uint32_t(1)); }); })}; invoke(t60260, NM(82), SITE(37358), t60261, uint32_t(5)); }); });
{ double k_30684 = 0.0;
for (; (k_30684 < 10.0); (k_30684 = (k_30684 + 1.0))) {
(void)({ const Value t60270 = P14_30671; ({ const Value t60271[] = {Value(((a2_30681 + 0.35) + (Jmod(k_30684, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30684 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60272[] = {({ const Value t60273 = K_30668; ({ const Value t60274[] = {q2_30683, ({ Value t60277 = G.BAND_2952; element(t60277, ({ const Value t60275[] = {Value(({ double t60276 = k_30684; (t60276 + e_30680); })), Value(8.0)}; call(G.mod2_3019, undefined, t60275, uint32_t(2)); })); }), Value(0.35)}; invoke(t60273, NM(234), SITE(37359), t60274, uint32_t(3)); }); })}; call(f3_30672, undefined, t60272, uint32_t(1)); }), Value(false)}; invoke(t60270, NM(82), SITE(37360), t60271, uint32_t(6)); }); });
} }
(void)({ const Value t60278 = P14_30671; ({ const Value t60279[] = {Value((a2_30681 + 0.2)), Value(0.1), Value((w_30676 - 0.4)), Value(0.5), ({ const Value t60280[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30672, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(82), SITE(37361), t60279, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60281 = P14_30671; ({ const Value t60282[] = {Value((a2_30681 + 0.2)), Value(0.0), Value((w_30676 - 0.4)), Value(2.7), ({ const Value t60283[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30672, undefined, t60283, uint32_t(1)); })}; invoke(t60281, NM(82), SITE(37362), t60282, uint32_t(5)); }); });
(void)({ const Value t60284 = P14_30671; ({ const Value t60285[] = {({ const Value t60286 = global(NM(154), SITE(37363)); ({ const Value t60287[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3588, "", 2, {Value(a2_30681), Value(w_30676)}, 2))}; invoke(t60286, NM(100), SITE(37364), t60287, uint32_t(2)); }); }), ({ const Value t60288[] = {K_30668, Value(0.2)}; call(G.shade7_2973, undefined, t60288, uint32_t(2)); }), Value(0.8)}; invoke(t60284, NM(246), SITE(37365), t60285, uint32_t(3)); }); });
}
}
(void)({ const Value t60289[] = {K_30668, P14_30671, Value((a2_30681 + 0.2)), Value(2.8), Value((w_30676 - 0.4)), Value(0.8), name_30682, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30679 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2971, undefined, t60289, uint32_t(9)); });
(void)({ const Value t60290 = P14_30671; ({ const Value t60291[] = {listed({listed({Value((a2_30681 - 0.1)), Value(4.3)}), listed({Value((a2_30681 + 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value(5.1)}), listed({Value(((a2_30681 + w_30676) + 0.1)), Value(4.3)})}), ({ const Value t60292[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30672, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(245), SITE(37366), t60291, uint32_t(2)); }); });
(void)({ const Value t60293[] = {K_30668, P14_30671, Value((a2_30681 + (w_30676 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2978, undefined, t60293, uint32_t(7)); });
}
} }
if (open11_30679) {
{ double e_30687 = 0.0;
for (; (e_30687 < 5.0); (e_30687 = (e_30687 + 1.0))) {
(void)({ const Value t60295[] = {K_30668, get(i_30669, NM(77), SITE(37367)), Value((num(get(i_30669, NM(108), SITE(37368))) - 0.7)), Value(({ double t60296 = (num(s2_30674) * 11.0); (t60296 + e_30687); })), Value(26.0), Value((0.6 + (0.1 * e_30687))), (truthy(Jmod(e_30687, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60297 = listed({TX(2326), TX(2327), TX(2328)}); element(t60297, Jmod(e_30687, 3.0)); }), ({ Value t60298 = listed({TX(2326), TX(2327), TX(2328)}); element(t60298, Jmod(e_30687, 3.0)); })}))}; call(G.goes_3076, undefined, t60295, uint32_t(7)); });
} }
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// levelcrossing 96745
Value f3596(Value K_30761, Value i_30762, Value T4_30763) { Globals& G = *now_; 
Value P14_30764 = ({ const Value t60519[] = {K_30761, T4_30763}; call(G.at6_3072, undefined, t60519, uint32_t(2)); }); Value f3_30765 = ({ const Value t60520[] = {K_30761}; call(G.near6_2238, undefined, t60520, uint32_t(1)); }); const Value t60521 = K_30761; needObject(t60521); Value L3_30766 = get(t60521, NM(171), SITE(37455)); Value c2_30767 = get(t60521, NM(128), SITE(37456)); Value s2_30768 = get(i_30762, NM(106), SITE(37457)); Value z2_30769 = add(get(i_30762, NM(108), SITE(37458)), Value(7.0)); double m22_30770 = ({ Value t60522 = get(K_30761, NM(181), SITE(37459)); (num(t60522) / num(add(z2_30769, get(K_30761, NM(285), SITE(37460))))); }); Value Q2_30771 = ({ const Value t60523[] = {K_30761, ({ const Value t60524 = K_30761; ({ const Value t60525[] = {get(i_30762, NM(77), SITE(37461)), z2_30769}; invoke(t60524, NM(296), SITE(37462), t60525, uint32_t(2)); }); }), Value(({ Value t60526 = get(T4_30763, NM(8), SITE(37463)); (num(t60526) - ((0.4 * num(get(T4_30763, NM(235), SITE(37464)))) * 1.0)); })), Value(m22_30770), get(T4_30763, NM(48), SITE(37465))}; call(G.pen6_2956, undefined, t60523, uint32_t(5)); }); const Value t60528 = ({ const Value t60527[] = {i_30762, get(K_30761, NM(123), SITE(37466))}; call(G.gateAt_338, undefined, t60527, uint32_t(2)); }); needObject(t60528); Value t_30772 = get(t60528, NM(122), SITE(37467)); Value on13_30773 = get(t60528, NM(101), SITE(37468)); double dir_30774 = (truthy(double(i32(num(s2_30768)) & i32(1.0))) ? 1.0 : (-1.0)); double v_30775 = 17.0; double x_30776 = (((num(t_30772) - 20.0) * v_30775) * dir_30774); double low9_30777 = ({ Value t60531 = ({ const Value t60529[] = {t_30772, Value(6.0), Value(11.0)}; call(G.ease_225, undefined, t60529, uint32_t(3)); }); (num(t60531) * (1.0 - num(({ const Value t60530[] = {t_30772, Value((20.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37469)), Value(60.0))) / v_30775))), Value((23.0 + (num(add(get(G.GATE2_3083, NM(58), SITE(37470)), Value(60.0))) / v_30775)))}; call(G.ease_225, undefined, t60530, uint32_t(3)); })))); });
(void)({ const Value t60532 = P14_30764; ({ const Value t60533[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t60534[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_30765, undefined, t60534, uint32_t(1)); }), Value(false)}; invoke(t60532, NM(245), SITE(37471), t60533, uint32_t(3)); }); });
(void)({ const Value t60535 = P14_30764; ({ const Value t60536[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t60537[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60537, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_30764, NM(235), SITE(37472))))))}; invoke(t60535, NM(246), SITE(37473), t60536, uint32_t(3)); }); });
(void)({ const Value t60538 = P14_30764; ({ const Value t60539[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t60540[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_30765, undefined, t60540, uint32_t(1)); }), Value(false)}; invoke(t60538, NM(245), SITE(37474), t60539, uint32_t(3)); }); });
(void)({ const Value t60541 = P14_30764; ({ const Value t60542[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t60543[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_30765, undefined, t60543, uint32_t(1)); }), Value(false)}; invoke(t60541, NM(245), SITE(37475), t60542, uint32_t(3)); }); });
{
Value l_30779 = Value(array());
{ double e_30780 = 0.0;
for (; (e_30780 < 150.0); (e_30780 = (e_30780 + 1.0))) {
{
double a2_30781 = ((-60.0) + (e_30780 * 0.8));
if ((std::fabs(a2_30781) > 4.8)) {
(void)({ const Value t60545 = l_30779; ({ const Value t60546[] = {listed({listed({Value(a2_30781), Value(0.5)}), listed({Value((a2_30781 - (0.04 * Jsign(a2_30781)))), Value(0.02)})})}; invoke(t60545, NM(2), SITE(37476), t60546, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t60547 = P14_30764; ({ const Value t60548[] = {l_30779, ({ const Value t60549[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_30765, undefined, t60549, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_30764, NM(235), SITE(37477))))))}; invoke(t60547, NM(246), SITE(37478), t60548, uint32_t(3)); }); });
}
(void)({ const Value t60550 = P14_30764; ({ const Value t60551[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t60552[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_30765, undefined, t60552, uint32_t(1)); }), Value(false)}; invoke(t60550, NM(245), SITE(37479), t60551, uint32_t(3)); }); });
(void)({ const Value t60553 = P14_30764; ({ const Value t60554[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t60555[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_30765, undefined, t60555, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_30764, NM(235), SITE(37480))))))}; invoke(t60553, NM(246), SITE(37481), t60554, uint32_t(3)); }); });
if ((std::fabs(x_30776) < 160.0)) {
{ double e_30782 = 0.0;
for (; (e_30782 < 4.0); (e_30782 = (e_30782 + 1.0))) {
(void)({ double t60558 = (x_30776 - ((dir_30774 * e_30782) * 20.2)); bool t60559 = (e_30782 == 0.0); bool t60560 = (e_30782 == 3.0); f3598(K_30761, Q2_30771, t60558, dir_30774, t60559, t60560, ({ const Value t60557[] = {s2_30768, Value(4.0)}; call(G.mod2_3019, undefined, t60557, uint32_t(2)); })); });
} }
}
Value poles3_30778 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t60561 = P14_30764; ({ const Value t60562[] = {({ Arr* t60563 = array(3); spread(t60563, ({ const Value t60564 = poles3_30778; ({ const Value t60565[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t60564, NM(16), SITE(37482), t60565, uint32_t(1)); }); })); t60563->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t60563->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t60563}; }), ({ const Value t60566[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_30765, undefined, t60566, uint32_t(1)); }), Value(1.0)}; invoke(t60561, NM(246), SITE(37483), t60562, uint32_t(3)); }); });
for (Walk t60567(listed({Value((-1.0)), Value(1.0)})); t60567.next();) { Value d_30784 = t60567.now();
{
double a2_30785 = (num(d_30784) * 5.4);
(void)({ const Value t60568 = P14_30764; ({ const Value t60569[] = {Value((a2_30785 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t60570[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60570, uint32_t(1)); })}; invoke(t60568, NM(82), SITE(37484), t60569, uint32_t(5)); }); });
{ double e_30792 = 0.0;
for (; (e_30792 < 4.0); (e_30792 = (e_30792 + 1.0))) {
(void)({ const Value t60572 = P14_30764; ({ const Value t60573[] = {Value((a2_30785 - 0.09)), Value((0.4 + (e_30792 * 0.9))), Value(0.18), Value(0.42), ({ const Value t60574[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60574, uint32_t(1)); }), Value(false)}; invoke(t60572, NM(82), SITE(37485), t60573, uint32_t(6)); }); });
} }
(void)({ const Value t60575 = P14_30764; ({ const Value t60576[] = {listed({listed({listed({Value((a2_30785 - 0.8)), Value(4.4)}), listed({Value((a2_30785 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_30785 - 0.8)), Value(3.4)}), listed({Value((a2_30785 + 0.8)), Value(4.4)})})}), ({ const Value t60577[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60577, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_30764, NM(235), SITE(37486))))))}; invoke(t60575, NM(246), SITE(37487), t60576, uint32_t(3)); }); });
(void)({ const Value t60578 = P14_30764; ({ const Value t60579[] = {Value((a2_30785 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t60580[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_30765, undefined, t60580, uint32_t(1)); })}; invoke(t60578, NM(82), SITE(37488), t60579, uint32_t(5)); }); });
for (Walk t60581(listed({Value((-0.5)), Value(0.5)})); t60581.next();) { Value u_30793 = t60581.now();
{
Value hot3_30794 = ({ const Value t60583 = on13_30773; !truthy(t60583) ? t60583 : Value(({ double t60582 = double(i32(std::floor((num(get(K_30761, NM(123), SITE(37489))) * 1.7))) & i32(1.0)); (t60582 == (less(u_30793, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t60584 = P14_30764; ({ const Value t60585[] = {add(Value(a2_30785), u_30793), Value(2.75), Value(0.18), (truthy(hot3_30794) ? ({ const Value t60586 = K_30761; ({ const Value t60587[] = {G.RED15_2949}; invoke(t60586, NM(233), SITE(37490), t60587, uint32_t(1)); }); }) : ({ const Value t60588[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_30765, undefined, t60588, uint32_t(1)); })), Value(false)}; invoke(t60584, NM(231), SITE(37491), t60585, uint32_t(5)); }); });
if (truthy(hot3_30794)) {
(void)({ const Value t60589[] = {K_30761, ({ const Value t60590 = P14_30764; ({ const Value t60591[] = {add(Value(a2_30785), u_30793)}; invoke(t60590, NM(83), SITE(37492), t60591, uint32_t(1)); }); }), ({ const Value t60592 = P14_30764; ({ const Value t60593[] = {Value(2.75)}; invoke(t60592, NM(241), SITE(37493), t60593, uint32_t(1)); }); }), Value((2.2 * num(get(P14_30764, NM(235), SITE(37494))))), G.RED15_2949, Value(0.5)}; call(G.glow2_2242, undefined, t60589, uint32_t(6)); });
}
}
}
double an2_30786 = ((1.0 - low9_30777) * 1.45); double L__30787 = 4.8; double px3_30788 = (a2_30785 - (num(d_30784) * 0.1)); double ex_30789 = (px3_30788 - ((num(d_30784) * L__30787) * std::cos(an2_30786))); double ey_30790 = (1.0 + (L__30787 * std::sin(an2_30786)));
(void)({ const Value t60594 = P14_30764; ({ const Value t60595[] = {listed({listed({listed({Value(px3_30788), Value(1.0)}), listed({Value(ex_30789), Value(ey_30790)})})}), ({ const Value t60596[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_30765, undefined, t60596, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37495))))))}; invoke(t60594, NM(246), SITE(37496), t60595, uint32_t(3)); }); });
Value l_30791 = Value(array());
{ double e_30795 = 0.0;
for (; (e_30795 < 5.0); (e_30795 = (e_30795 + 1.0))) {
(void)({ const Value t60598 = l_30791; ({ const Value t60599[] = {listed({listed({({ const Value t60600[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60600, uint32_t(3)); }), ({ const Value t60601[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.02))}; call(G.mix3_223, undefined, t60601, uint32_t(3)); })}), listed({({ const Value t60602[] = {Value(px3_30788), Value(ex_30789), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60602, uint32_t(3)); }), ({ const Value t60603[] = {Value(1.0), Value(ey_30790), Value(((e_30795 / 5.0) + 0.11))}; call(G.mix3_223, undefined, t60603, uint32_t(3)); })})})}; invoke(t60598, NM(2), SITE(37497), t60599, uint32_t(1)); }); });
} }
(void)({ const Value t60604 = P14_30764; ({ const Value t60605[] = {l_30791, ({ const Value t60606[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_30765, undefined, t60606, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_30764, NM(235), SITE(37498))))))}; invoke(t60604, NM(246), SITE(37499), t60605, uint32_t(3)); }); });
}
}
(void)({ const Value t60607 = P14_30764; ({ const Value t60608[] = {TX(2350), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t60607, NM(37), SITE(37500), t60608, uint32_t(5)); }); });
if (truthy(({ const Value t60611 = on13_30773; !truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = T4_30763; ({ const Value t60610[] = {Value(6.0)}; invoke(t60609, NM(126), SITE(37501), t60610, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t60612[] = {K_30761, add(get(i_30762, NM(77), SITE(37502)), Value(3.0)), Value((num(get(i_30762, NM(108), SITE(37503))) - 1.0)), Value(2.0), s2_30768, Value(3.0)}; call(G.crowd_3074, undefined, t60612, uint32_t(6)); });
(void)G.goes_3076;
}
}
return undefined;
}
Value w3596(const Call& c) { (void)c;  return Value(f3596(c[0], c[1], c[2])); }
// steephouse 97876
Value f3623(Value K_30977, Value P14_30978, Value x_30979, Value k_30980, Value s2_30981) { Globals& G = *now_; 
Value f3_30982 = ({ const Value t61233[] = {K_30977}; call(G.near6_2238, undefined, t61233, uint32_t(1)); }); bool end_30983 = less(({ const Value t61234[] = {s2_30981, Value(3.0)}; call(G.hash_226, undefined, t61234, uint32_t(2)); }), Value(0.5), 0); bool white2_30984 = less(get(K_30977, NM(332), SITE(37831)), Value(0.45), 1); Value thatch_30985 = ({ const Value t61235[] = {(white2_30984 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3087)}; call(f3_30982, undefined, t61235, uint32_t(1)); }); Value wood4_30986 = ({ const Value t61236[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30982, undefined, t61236, uint32_t(1)); }); double w_30987 = ((end_30983 ? 10.0 : 18.0) * num(k_30980)); double h4_30988 = (3.0 * num(k_30980)); double R3_30989 = (10.5 * num(k_30980));
(void)({ const Value t61237 = P14_30978; ({ const Value t61238[] = {Value((num(x_30979) - (w_30987 / 2.0))), Value(0.0), Value(w_30987), Value(h4_30988), ({ const Value t61239[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30982, undefined, t61239, uint32_t(1)); })}; invoke(t61237, NM(82), SITE(37832), t61238, uint32_t(5)); }); });
(void)({ const Value t61240[] = {K_30977, P14_30978, Value((num(x_30979) - (w_30987 * 0.42))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), wood4_30986, s2_30981}; call(G.lattice2_3065, undefined, t61240, uint32_t(8)); });
(void)({ const Value t61241[] = {K_30977, P14_30978, add(x_30979, Value((w_30987 * 0.04))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), Value(5.0), add(s2_30981, Value(1.0)), wood4_30986}; call(G.shoji_3064, undefined, t61241, uint32_t(9)); });
if (end_30983) {
{
double e_30990 = ((w_30987 / 2.0) + (1.1 * num(k_30980)));
(void)({ const Value t61242 = P14_30978; ({ const Value t61243[] = {listed({listed({Value((num(x_30979) - e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) + (0.6 * num(k_30980))))}), listed({add(x_30979, Value(e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61242, NM(245), SITE(37833), t61243, uint32_t(2)); }); });
(void)({ const Value t61244 = P14_30978; ({ const Value t61245[] = {listed({listed({Value(({ double t61246 = (num(x_30979) - e_30990); (t61246 + (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) - (1.8 * num(k_30980))))}), listed({Value(({ Value t61247 = add(x_30979, Value(e_30990)); (num(t61247) - (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))})}), ({ const Value t61248[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30982, undefined, t61248, uint32_t(1)); })}; invoke(t61244, NM(245), SITE(37834), t61245, uint32_t(2)); }); });
for (Walk t61249(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61249.next();) { const Value t61250 = listOf(t61249.now()); Value y_30991 = element(t61250, 0.0); Value n3_30992 = element(t61250, 1.0);
{ double q2_30993 = 0.0;
for (; less(Value(q2_30993), n3_30992, 0); (q2_30993 = (q2_30993 + 1.0))) {
(void)({ const Value t61252[] = {K_30977, P14_30978, ({ Value t61254 = add(x_30979, Value(((({ double t61253 = q2_30993; (t61253 - (num(n3_30992) / 2.0)); }) * 1.9) * num(k_30980)))); add(t61254, Value((0.15 * num(k_30980)))); }), Value((h4_30988 + (num(y_30991) * num(k_30980)))), Value((1.6 * num(k_30980))), Value((1.5 * num(k_30980))), Value(3.0), ({ Value t61255 = add(s2_30981, y_30991); add(t61255, Value(q2_30993)); }), wood4_30986}; call(G.shoji_3064, undefined, t61252, uint32_t(9)); });
} }
}
}
} else {
{
double e_30994 = ((w_30987 / 2.0) + (0.9 * num(k_30980)));
(void)({ const Value t61256 = P14_30978; ({ const Value t61257[] = {listed({listed({Value((num(x_30979) - e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({Value(({ double t61258 = (num(x_30979) - e_30994); (t61258 + (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({Value(({ Value t61259 = add(x_30979, Value(e_30994)); (num(t61259) - (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({add(x_30979, Value(e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61256, NM(245), SITE(37835), t61257, uint32_t(2)); }); });
if (!white2_30984) {
(void)({ const Value t61260 = P14_30978; ({ const Value t61261[] = {({ const Value t61262 = global(NM(154), SITE(37836)); ({ const Value t61263[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3624, "", 2, {x_30979, Value(e_30994), Value(h4_30988), Value(R3_30989)}, 2))}; invoke(t61262, NM(100), SITE(37837), t61263, uint32_t(2)); }); }), ({ const Value t61264[] = {K_30977, Value(0.1)}; call(G.shade7_2973, undefined, t61264, uint32_t(2)); }), Value(0.8)}; invoke(t61260, NM(246), SITE(37838), t61261, uint32_t(3)); }); });
}
(void)({ const Value t61265 = P14_30978; ({ const Value t61266[] = {Value(({ double t61267 = (num(x_30979) - e_30994); (t61267 + (0.5 * num(k_30980))); })), Value(((h4_30988 + R3_30989) - (0.2 * num(k_30980)))), Value(((2.0 * e_30994) - num(k_30980))), Value((0.7 * num(k_30980))), ({ const Value t61268[] = {(white2_30984 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30982, undefined, t61268, uint32_t(1)); })}; invoke(t61265, NM(82), SITE(37839), t61266, uint32_t(5)); }); });
}
}
if (less(({ const Value t61269[] = {K_30977}; call(G.eve3_2965, undefined, t61269, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61270[] = {K_30977, ({ const Value t61271 = P14_30978; ({ const Value t61272[] = {x_30979}; invoke(t61271, NM(83), SITE(37840), t61272, uint32_t(1)); }); }), ({ const Value t61273 = P14_30978; ({ const Value t61274[] = {Value(1.6)}; invoke(t61273, NM(241), SITE(37841), t61274, uint32_t(1)); }); }), Value(({ double t61275 = (6.0 * num(k_30980)); (t61275 * num(get(P14_30978, NM(235), SITE(37842)))); })), G.WARM22_2946, Value((0.4 * num(({ const Value t61276[] = {K_30977}; call(G.eve3_2965, undefined, t61276, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61270, uint32_t(6)); });
}
return undefined;
}
// W8 101361
Value f3709(double o0_31683, double h0_31684, Value o1_31685, double h1_31686, double h22_31687, double h32_31688, Value c2_31689, Value L3_31634, Value p_31679, Value out10_31635) { 
return ({ const Value t62459 = L3_31634; ({ const Value t62460[] = {f3698(p_31679, Value(o0_31683), h0_31684, out10_31635), f3698(p_31679, o1_31685, h1_31686, out10_31635), f3698(p_31679, o1_31685, h22_31687, out10_31635), f3698(p_31679, Value(o0_31683), h32_31688, out10_31635), c2_31689, Value(3.0)}; invoke(t62459, NM(1626), SITE(38458), t62460, uint32_t(6)); }); });
}
// p0 101927
Value f3727(Value e_31856, Value side7_31851, Value w_31745, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { Globals& G = *now_; 
Value p_31857 = f3716(e_31856, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741); Value g_31858 = (less(side7_31851, Value(0.0), 0) ? get(p_31857, NM(1665), SITE(38577)) : get(p_31857, NM(1666), SITE(38578))); Value d_31859 = ({ const Value t62772[] = {e_31856}; call(G.wing_3259, undefined, t62772, uint32_t(1)); }); double h4_31860 = ({ double t62776 = Jmax((-0.1), ({ Value t62774 = ({ Value t62773 = get(p_31857, NM(77), SITE(38579)); f3711(w_31745, t62773, d_31859, get(p_31857, NM(200), SITE(38580)), side7_31851); }); (num(t62774) - num(get(p_31857, NM(200), SITE(38581)))); })); (t62776 + (0.3 * num(({ const Value t62775[] = {e_31856, Value((-G.RUN2_3250)), Value((-13.0))}; call(G.ease_225, undefined, t62775, uint32_t(3)); })))); });
return made(SHAPE(574), {p_31857, Value((num(side7_31851) * num(add(g_31858, d_31859)))), Value(Jmin(h4_31860, (G.TOP5_3251 + 0.75)))});
}
// glow3 102037
double f3750(double o_32014, double h4_32015, Value s2_32016, Value t_31890, Value rowsOf2_31921) { Globals& G = *now_; 
double ds_32017 = std::fabs(({ double t63309 = ({ double t63308 = ({ double t63307 = ({ double t63306 = (num(s2_32016) - num(get(t_31890, NM(77), SITE(38858)))); Jmod(t63306, G.LAMPS2_299); }); (t63307 + (G.LAMPS2_299 * 1.5)); }); Jmod(t63308, G.LAMPS2_299); }); (t63309 - (G.LAMPS2_299 / 2.0)); }));
double g_32018 = 0.0;
for (Walk t63310(rowsOf2_31921); t63310.next();) { Value r_32019 = t63310.now();
(void)(g_32018 = ({ double t63311 = g_32018; (t63311 + (1.0 / (1.0 + (((Jpow((o_32014 - num(r_32019)), 2.0) + Jpow((h4_32015 - 5.2), 2.0)) + (ds_32017 * ds_32017)) / 3.2)))); }));
}
return g_32018;
}
// function 102098
Value w3753(const Call& c) { (void)c;     Value u_32071 = c[0]; 
return u_32071;
}
// drop 102306
double f3769(Value w_32244, Value land_32245, Value X_32246, Value z_32247, Value side7_32248) { Globals& G = *now_; 
Value b_32249 = ({ const Value t63339[] = {w_32244, X_32246}; call(G.at8_3285, undefined, t63339, uint32_t(2)); });
if (!truthy(b_32249)) {
return 0.0;
}
double e_32250 = ({ double t63340 = (num(X_32246) - num(get(b_32249, NM(77), SITE(38881)))); Jmin(t63340, (num(get(b_32249, NM(75), SITE(38882))) - num(X_32246))); });
return ({ Value t63346 = ({ const Value t63341 = land_32245; ({ const Value t63342[] = {X_32246, z_32247, side7_32248}; invoke(t63341, NM(306), SITE(38883), t63342, uint32_t(3)); }); }); Jmax(num(t63346), ((e_32250 < 2.0) ? 0.0 : ({ double t63345 = ({ Value t63343 = get(b_32249, NM(451), SITE(38884)); Jmin(num(t63343), (G.HEAD2_3283 + ((e_32250 - 2.0) * 0.62))); }); (t63345 * (1.0 - num(({ const Value t63344[] = {Value(std::fabs((num(z_32247) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t63344, uint32_t(3)); })))); }))); });
}
// pt 102430
Value f3797(Value X_32436, Value o_32437, Value y_32438, Value C5_32433, Value sc_32424, Value out10_32426) { Globals& G = *now_; 
Value p_32439 = ({ const Value t63597 = C5_32433; ({ const Value t63598[] = {X_32436}; invoke(t63597, NM(176), SITE(39043), t63598, uint32_t(1)); }); });
if (!truthy(p_32439)) {
(void)({ const Value t63599 = C5_32433; ({ const Value t63600[] = {X_32436, (p_32439 = ({ const Value t63601 = sc_32424; ({ const Value t63602[] = {X_32436, out10_32426}; invoke(t63601, NM(173), SITE(39044), t63602, uint32_t(2)); }); }))}; invoke(t63599, NM(179), SITE(39045), t63600, uint32_t(2)); }); });
}
Value v_32440 = ({ const Value t63603[] = {p_32439, o_32437}; call(G.bow2_3193, undefined, t63603, uint32_t(2)); });
return listed({({ Value t63604 = get(p_32439, NM(7), SITE(39046)); add(t63604, Value((num(get(p_32439, NM(128), SITE(39047))) * num(v_32440)))); }), Value((num(y_32438) - num(get(out10_32426, NM(8), SITE(39048))))), ({ Value t63605 = get(p_32439, NM(108), SITE(39049)); add(t63605, Value((num(get(p_32439, NM(115), SITE(39050))) * num(v_32440)))); })});
}
// P14 102516
Value f3811(double u_32531, double v_32532, double x02_32526, double d_32484, double y12_32528, Box* frame5_32462) { 
return listed({Value((x02_32526 - ((d_32484 * u_32531) * 0.52))), Value((((y12_32528 - 0.02) - (v_32532 * 0.32)) + (0.05 * std::sin(num(add(Value((u_32531 * 5.0)), frame5_32462->v))))))});
}
// function 104736
Value w3840(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value o_32733 = c.fn->held_()[3]; const bool whole3_32738 = truthy(c.fn->held_()[4]); const Value h4_32736 = c.fn->held_()[5]; const double w_32734 = num(c.fn->held_()[6]);  Value u_32749 = c[0]; Value k_32750 = c[1]; 
return listed({({ Value t64103 = add(X_32731, u_32749); add(t64103, Value((equal(k_32750, Value(n3_32739)) ? e_32741 : (truthy(k_32750) ? 0.0 : ((-e_32741) * 0.5))))); }), add(o_32733, Value(f3839(k_32750, 0.0, whole3_32738, h4_32736, w_32734)))});
}
// function 104922
Value w3865(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32915 = c[0]; Value X_32916 = c[1]; Value h4_32917 = c[2]; 
if (less(({ const Value t64281[] = {Value(0.0)}; call(h4_32917, undefined, t64281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64286 = add(L3_32661, Value((9.0 * num(({ const Value t64282[] = {Value(1.0)}; call(h4_32917, undefined, t64282, uint32_t(1)); }))))); double t64287 = (1.5 + (3.0 * num(({ const Value t64283[] = {Value(2.0)}; call(h4_32917, undefined, t64283, uint32_t(1)); })))); double t64288 = (0.3 + (0.6 * num(({ const Value t64284[] = {Value(3.0)}; call(h4_32917, undefined, t64284, uint32_t(1)); })))); f3826(X_32916, t64286, t64287, t64288, (less(({ const Value t64285[] = {Value(4.0)}; call(h4_32917, undefined, t64285, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32660); });
}
{ double k_32918 = 0.0;
for (; (k_32918 < 2.0); (k_32918 = (k_32918 + 1.0))) {
if (less(({ const Value t64290[] = {Value(5.0), Value(k_32918)}; call(h4_32917, undefined, t64290, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64293 = add(X_32916, Value((5.0 * num(({ const Value t64291[] = {Value(6.0), Value(k_32918)}; call(h4_32917, undefined, t64291, uint32_t(2)); }))))); Value t64294 = add(L3_32661, Value((9.6 * num(({ const Value t64292[] = {Value(7.0), Value(k_32918)}; call(h4_32917, undefined, t64292, uint32_t(2)); }))))); f3826(t64293, t64294, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32660); });
}
} }
return undefined;
}
// function 107315
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33523 = c.fn->held_()[0]; const double G16_33506 = num(c.fn->held_()[1]);  Value e_33530 = c[0]; 
return (less(({ const Value t65593[] = {Value(({ Value t65594 = element(e_33530, 1.0); (num(t65594) - num(get(s2_33523, NM(225), SITE(40299)))); }))}; call(G.abs10_3404, undefined, t65593, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33530, 0.0), Value((num(element(e_33530, 1.0)) - G16_33506))}) : e_33530);
}
// function 107553
Value w3968(const Call& c) { (void)c;     Value a2_33635 = c[0]; Value b_33636 = c[1]; 
return Value((num(a2_33635) - num(b_33636)));
}
// hw 107572
double f3973(Value x_33666, Value s2_33588, Box* D9_33601) { Globals& G = *now_; 
Value u_33667 = ({ const Value t66017[] = {Value(({ double t66018 = (num(x_33666) - num(get(s2_33588, NM(222), SITE(40693)))); (t66018 / num(get(s2_33588, NM(4), SITE(40694)))); }))}; call(G.clamp4_222, undefined, t66017, uint32_t(1)); });
return ({ double t66019 = (num(D9_33601->v) / 2.0); (t66019 * Jmin(1.0, (Jpow((Jmin(num(u_33667), ((1.0 - num(u_33667)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 107603
Value w3982(const Call& c) { (void)c;   const Value q2_33708 = c.fn->held_()[0]; const double nl_33713 = num(c.fn->held_()[1]);  Value __33723 = c[0]; Value i_33724 = c[1]; 
return ({ Value t66068 = get(q2_33708, NM(224), SITE(40723)); add(t66068, Value(({ Value t66067 = get(q2_33708, NM(182), SITE(40724)); (num(t66067) * (truthy(({ const Value t66066 = get(q2_33708, NM(15), SITE(40725)); !truthy(t66066) ? t66066 : Value(less(get(q2_33708, NM(4), SITE(40726)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_33724)) / nl_33713)))) : (num(i_33724) / nl_33713))); }))); });
}
// uv 107608
Value f3988(Value t_33734, double y2_33735, Value w2_33736, Value U2_33578, double xs_33710, Value tube7_33709, Value card3_33567, double W8_33576, double T4_33577) { 
double k_33737 = (std::fabs((Jmod((Jmod(((num(t_33734) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_33737 = (-k_33737));
return f3961(Value((xs_33710 + (((truthy(tube7_33709) ? ((-0.04) + (0.15 * k_33737)) : ((0.97 * k_33737) * 0.5)) * 2.0) * num(w2_33736)))), Value(y2_33735), card3_33567, W8_33576, T4_33577);
}
// n3 107616
Value f3990(Value t_33752, double sl_33746, Box* ex_33595, Box* eb_33596) { 
return f3991(Value(std::sin(num(t_33752))), sl_33746, (-std::cos(num(t_33752))), ex_33595, eb_33596);
}
// function 107907
Value w4050(const Call& c) { (void)c;     Value s2_34048 = c[0]; 
return get(s2_34048, NM(96), SITE(40991));
}
// function 109498
Value w4178(const Call& c) { (void)c;   const Value seats2_34782 = c.fn->held_()[0]; const double a2_34767 = num(c.fn->held_()[1]); const Value b_34768 = c.fn->held_()[2]; const Value s2_34806 = c.fn->held_()[3]; const Value S37_34780 = c.fn->held_()[4]; const Value low9_34810 = c.fn->held_()[5]; const Value sc_34762 = c.fn->held_()[6]; const Value S03_34766 = c.fn->held_()[7]; const Value cache2_34769 = c.fn->held_()[8]; const Value out10_34764 = c.fn->held_()[9];  const Value t68019 = listOf(c[0]); Value X_34825 = element(t68019, 0.0); Value d_34826 = element(t68019, 1.0); Value y_34827 = element(t68019, 2.0); Value who4_34828 = element(t68019, 3.0); Value die2_34829 = element(t68019, 4.0); Value h4_34830 = element(t68019, 5.0); Value sit2_34831 = element(t68019, 6.0); 
if (f4190(X_34825, a2_34767, b_34768)) {
(void)({ const Value t68020 = seats2_34782; ({ const Value t68021[] = {listed({({ Value t68023 = f4174(d_34826, s2_34806); f4188(X_34825, t68023, ({ Value t68022 = (truthy(sit2_34831) ? Value((num(y_34827) - 0.46)) : y_34827); add(t68022, f4175((less(d_34826, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_34825) / 8.0)) * 8.0)), Value((Jround((num(d_34826) / 4.0)) * 4.0))})), S37_34780, low9_34810, a2_34767, b_34768, sc_34762, s2_34806, S03_34766, cache2_34769, out10_34764)); }), out10_34764, cache2_34769, sc_34762, S03_34766); }), who4_34828, die2_34829, h4_34830})}; invoke(t68020, NM(2), SITE(42077), t68021, uint32_t(1)); }); });
}
return undefined;
}
// function 110221
Value w4277(const Call& c) { (void)c;   const Value name_35499 = c.fn->held_()[0];  Value R3_35503 = c[0]; 
return Value((truthy(element(R3_35503, name_35499)) ? 1.0 : 0.0));
}
// function 110291
Value w4307(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35655 = c.fn->held_()[0]; const Value k_35664 = c.fn->held_()[1];  Value q2_35671 = c[0]; Value e_35672 = c[1]; 
return ({ Value t69161 = ({ const Value t69160[] = {element(mid5_35655, e_35672), q2_35671, k_35664}; call(G.mix3_223, undefined, t69160, uint32_t(3)); }); add(t69161, Value((equal(e_35672, Value(1.0)) ? 0.05 : 0.0))); });
}
// patch5 113438
Value f4455(Value poly2_36498, Value what_36499, Value sx_36500, Value own__36501, Value E2_36100, Box* trim_36102, Value bay4_36348, Value Hd_36130, double zH_36132, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (!truthy(poly2_36498)) {
return undefined;
}
double s2_36502 = Jsign(num(sx_36500));
Value k_36503 = Value(0.0); Value f3_36504 = undefined; double mode_36505 = 0.0;
if (equal(what_36499, Value(3.0))) {
(void)(f3_36504 = Value(function(w4456, "f3", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)));
} else {
if (equal(what_36499, Value(1.0))) {
{
(void)(f3_36504 = Value(function(w4457, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 1.0);
}
} else {
if (equal(what_36499, Value(2.0))) {
{
(void)(f3_36504 = Value(function(w4458, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 2.0);
}
} else {
{
Value z_36509 = ({ const Value t70833 = poly2_36498; ({ const Value t70834[] = {Value(function(w4459, "", 1, {}, 2))}; invoke(t70833, NM(16), SITE(43781), t70834, uint32_t(1)); }); }); double zm_36510 = (num(({ Value t70839 = ({ const Value t70835 = global(NM(14), SITE(43782)); ({ Arr* t70836 = array(1); spread(t70836, z_36509); const Value t70836r = invoke(t70835, NM(287), SITE(43783), t70836->a, uint32_t(t70836->n)); keep(t70836); t70836r; }); }); add(t70839, ({ const Value t70837 = global(NM(14), SITE(43784)); ({ Arr* t70838 = array(1); spread(t70838, z_36509); const Value t70838r = invoke(t70837, NM(288), SITE(43785), t70838->a, uint32_t(t70838->n)); keep(t70838); t70838r; }); })); })) / 2.0); double y_36511 = ({ Value t70842 = ({ const Value t70840 = poly2_36498; ({ const Value t70841[] = {Value(function(w4460, "", 2, {}, 2)), Value(0.0)}; invoke(t70840, NM(498), SITE(43786), t70841, uint32_t(2)); }); }); (num(t70842) / num(lengthOf(poly2_36498, SITE(43787)))); });
(void)(k_36503 = ({ const Value t70847 = own__36501; truthy(t70847) ? t70847 : Value((less(Value(y_36511), ({ const Value t70846 = get(E2_36100, NM(268), SITE(43790)); truthy(t70846) ? t70846 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70845 = trim_36102->v; !truthy(t70845) ? t70845 : Value(less(Value(y_36511), ({ const Value t70844 = ({ const Value t70843 = get(E2_36100, NM(497), SITE(43788)); truthy(t70843) ? t70843 : get(E2_36100, NM(655), SITE(43789)); }); truthy(t70844) ? t70844 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36504 = Value(function(w4461, "f3", 0, {}, 2)));
if (truthy(({ const Value t70849 = ({ const Value t70848 = bay4_36348; !truthy(t70848) ? t70848 : Value((zm_36510 > (num(element(bay4_36348, 0.0)) - 2.0))); }); !truthy(t70849) ? t70849 : Value(less(Value(zm_36510), element(bay4_36348, 1.0), 0)); }))) {
(void)(k_36503 = Value(4.0));
}
if (truthy(({ const Value t70853 = ({ const Value t70850 = Hd_36130; !truthy(t70850) ? t70850 : Value(less(k_36503, Value(3.0), 0)); }); !truthy(t70853) ? t70853 : Value(less(({ const Value t70851 = global(NM(14), SITE(43791)); ({ Arr* t70852 = array(1); spread(t70852, z_36509); const Value t70852r = invoke(t70851, NM(287), SITE(43792), t70852->a, uint32_t(t70852->n)); keep(t70852); t70852r; }); }), Value((zH_36132 - 4.0)), 1)); }))) {
{
(void)(k_36503 = Value((truthy(({ const Value t70856 = trim_36102->v; !truthy(t70856) ? t70856 : Value(less(Value(y_36511), (truthy(({ const Value t70855 = get(get(E2_36100, NM(1279), SITE(43796)), NM(497), SITE(43797)); !truthy(t70855) ? t70855 : Value(less(element(get(element(poly2_36498, 0.0), NM(115), SITE(43798)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36100, NM(1279), SITE(43793)), NM(497), SITE(43794)) : ({ const Value t70854 = get(E2_36100, NM(497), SITE(43795)); truthy(t70854) ? t70854 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36504 = uH_36137);
}
}
}
}
}
}
{ double i_36515 = 1.0;
for (; ({ double t70858 = i_36515; (t70858 < (num(lengthOf(poly2_36498, SITE(43799))) - 1.0)); }); (i_36515 = (i_36515 + 1.0))) {
for (Walk t70859(((s2_36502 > 0.0) ? listed({element(poly2_36498, 0.0), element(poly2_36498, i_36515), element(poly2_36498, (i_36515 + 1.0))}) : listed({element(poly2_36498, (i_36515 + 1.0)), element(poly2_36498, i_36515), element(poly2_36498, 0.0)}))); t70859.next();) { Value q2_36516 = t70859.now();
(void)({ Value t70861 = get(q2_36516, NM(221), SITE(43800)); Value t70862 = ({ const Value t70860[] = {get(q2_36516, NM(221), SITE(43801))}; call(f3_36504, undefined, t70860, uint32_t(1)); }); Value t70863 = k_36503; double t70864 = mode_36505; f4422(t70861, t70862, t70863, Value(t70864), get(q2_36516, NM(115), SITE(43802)), V3_36150, len2_36112); });
}
} }
return undefined;
}
// function 113798
Value w4534(const Call& c) { (void)c;   const Value side7_36099 = c.fn->held_()[0];  Value v_37004 = c[0]; 
return (truthy(get(side7_36099, NM(581), SITE(43904))) ? ({ const Value t71102 = side7_36099; ({ const Value t71103[] = {v_37004}; invoke(t71102, NM(581), SITE(43903), t71103, uint32_t(1)); }); }) : v_37004);
}
// plate4 114027
Value w4567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37143 = c[0]; Value y_37144 = c[1]; Value t71269 = c[2]; if (t71269.undef()) t71269 = TX(1830); Value t_37145 = t71269; Value t71270 = c[3]; if (t71270.undef()) t71270 = Value(0.0); Value x_37146 = t71270; Value col_37147 = c[4]; 
const Value t71271 = listOf(element(G.plateOf_3646, t_37145)); Value w_37148 = element(t71271, 0.0); Value h4_37149 = element(t71271, 1.0);
(void)({ const Value t71272 = P14_37143; ({ const Value t71273[] = {x_37146, y_37144, w_37148, h4_37149}; invoke(t71272, NM(573), SITE(43974), t71273, uint32_t(4)); }); });
if (truthy(col_37147)) {
(void)({ const Value t71274 = P14_37143; ({ const Value t71275[] = {({ const Value t71276[] = {Value(((num(x_37146) - (num(w_37148) / 2.0)) + 0.6)), Value(((num(y_37144) - (num(h4_37149) / 2.0)) + 0.6)), Value((num(add(x_37146, Value((num(w_37148) / 2.0)))) - 0.6)), Value((num(add(y_37144, Value((num(h4_37149) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3628, undefined, t71276, uint32_t(5)); }), col_37147}; invoke(t71274, NM(181), SITE(43975), t71275, uint32_t(2)); }); });
}
(void)({ const Value t71277 = P14_37143; ({ const Value t71278[] = {({ const Value t71279[] = {Value((num(x_37146) - (num(w_37148) / 2.0))), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(x_37146, Value((num(w_37148) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0)))}; call(G.bx_3628, undefined, t71279, uint32_t(4)); }), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71277, NM(236), SITE(43976), t71278, uint32_t(4)); }); });
return undefined;
}
// function 140863
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38165 = c.fn->held_()[0]; const Value g_38167 = c.fn->held_()[1]; const Value s2_38166 = c.fn->held_()[2]; const Value pale2_38169 = c.fn->held_()[3]; const Value x_38157 = c.fn->held_()[4]; const Value k_38159 = c.fn->held_()[5]; const Value cx_38160 = c.fn->held_()[6]; const Value cy_38161 = c.fn->held_()[7];  const Value t73802 = listOf(c[0]); Value X_38173 = element(t73802, 0.0); Value Y_38174 = element(t73802, 1.0); Value big3_38175 = element(t73802, 2.0); Value n3_38176 = c[1]; 
double N8_38177 = 11.0; double L3_38178 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38165)))) * num(big3_38175)) * num(g_38167)); Value ray_38179 = Value(array());
{ double i_38180 = 0.0;
for (; (i_38180 < N8_38177); (i_38180 = (i_38180 + 1.0))) {
{
double a2_38181 = ({ double t73808 = (({ double t73807 = i_38180; (t73807 + (0.7 * num(({ const Value t73804[] = {Value(({ double t73806 = ({ double t73805 = i_38180; (t73805 + (num(n3_38176) * 31.0)); }); (t73806 + (num(element(s2_38166, 5.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73804, uint32_t(1)); })))); }) / N8_38177); (t73808 * G.TAU63_4285); }); double l_38182 = (L3_38178 * (0.45 + (0.75 * num(({ const Value t73809[] = {Value(({ double t73811 = ({ double t73810 = (i_38180 * 3.0); (t73810 + (num(n3_38176) * 17.0)); }); (t73811 + (num(element(s2_38166, 4.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73809, uint32_t(1)); }))))); Value pts3_38183 = listed({listed({X_38173, Y_38174})});
{ double q2_38184 = 1.0;
for (; (q2_38184 < 5.0); (q2_38184 = (q2_38184 + 1.0))) {
(void)({ const Value t73813 = pts3_38183; ({ const Value t73814[] = {listed({add(X_38173, Value((({ double t73817 = (std::cos((a2_38181 + ((num(({ const Value t73815[] = {add(Value(({ double t73816 = (i_38180 * 7.0); (t73816 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73815, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73817 * q2_38184); }) / 4.0))), add(Y_38174, Value((({ double t73820 = (std::sin((a2_38181 + ((num(({ const Value t73818[] = {add(Value(({ double t73819 = (i_38180 * 9.0); (t73819 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73818, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73820 * q2_38184); }) / 4.0)))})}; invoke(t73813, NM(2), SITE(45398), t73814, uint32_t(1)); }); });
} }
(void)({ const Value t73821 = ray_38179; ({ const Value t73822[] = {pts3_38183}; invoke(t73821, NM(2), SITE(45399), t73822, uint32_t(1)); }); });
}
} }
for (Walk t73823(listed({listed({Value(0.12), TX(2635), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(2636)}), Value(0.13)})})); t73823.next();) { const Value t73824 = listOf(t73823.now()); Value o_38185 = element(t73824, 0.0); Value c2_38186 = element(t73824, 1.0); Value W8_38187 = element(t73824, 2.0);
{
(void)({ const Value t73825 = c2_38186; set(x_38157, NM(158), t73825, SITE(45400)); t73825; });
(void)({ const double t73826 = Jmax(0.6, (num(W8_38187) * num(k_38159))); set(x_38157, NM(162), Value(t73826), SITE(45401)); t73826; });
(void)({ const Value t73827 = x_38157; invoke(t73827, NM(159), SITE(45402), nullptr, uint32_t(0)); });
for (Walk t73828(ray_38179); t73828.next();) { Value r_38188 = t73828.now();
(void)({ const Value t73829 = r_38188; ({ const Value t73830[] = {Value(function(w4731, "", 2, {x_38157, o_38185, cx_38160, k_38159, cy_38161}, 2))}; invoke(t73829, NM(21), SITE(45403), t73830, uint32_t(1)); }); });
}
{ double q2_38192 = 1.0;
for (; (q2_38192 < 4.0); (q2_38192 = (q2_38192 + 1.0))) {
{ double i_38193 = 0.0;
for (; (i_38193 < N8_38177); (i_38193 = (i_38193 + 1.0))) {
if (less(({ const Value t73833[] = {add(Value(({ double t73834 = (i_38193 * 13.0); (t73834 + (q2_38192 * 5.0)); })), n3_38176)}; call(G.rand_4288, undefined, t73833, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38194 = ({ Value t73835 = element(ray_38179, i_38193); element(t73835, q2_38192); }); Value b_38195 = ({ Value t73836 = element(ray_38179, Jmod((i_38193 + 1.0), N8_38177)); element(t73836, q2_38192); });
(void)({ const Value t73837 = x_38157; ({ Arr* t73838 = array(1); spread(t73838, ({ Value t73839 = add(element(a2_38194, 0.0), o_38185); f4729(t73839, Value((num(element(a2_38194, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73838r = invoke(t73837, NM(166), SITE(45404), t73838->a, uint32_t(t73838->n)); keep(t73838); t73838r; }); });
(void)({ const Value t73840 = x_38157; ({ Arr* t73841 = array(1); spread(t73841, ({ Value t73842 = add(element(b_38195, 0.0), o_38185); f4729(t73842, Value((num(element(b_38195, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73841r = invoke(t73840, NM(165), SITE(45405), t73841->a, uint32_t(t73841->n)); keep(t73841); t73841r; }); });
}
}
} }
} }
(void)({ const Value t73843 = x_38157; invoke(t73843, NM(163), SITE(45406), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73844 = glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(1364)}); set(x_38157, NM(25), t73844, SITE(45407)); t73844; });
(void)({ const Value t73845 = x_38157; invoke(t73845, NM(159), SITE(45408), nullptr, uint32_t(0)); });
{ double i_38196 = 0.0;
for (; (i_38196 < N8_38177); (i_38196 = (i_38196 + 1.0))) {
{
Value r_38197 = element(element(ray_38179, i_38196), 1.0);
(void)({ const Value t73847 = x_38157; const Value t73848 = element(t73847, (truthy(i_38196) ? TX(102) : TX(103))); ({ Arr* t73849 = array(1); spread(t73849, ({ Value t73850 = add(X_38173, Value(((num(element(r_38197, 0.0)) - num(X_38173)) * 0.5))); f4729(t73850, add(Y_38174, Value(((num(element(r_38197, 1.0)) - num(Y_38174)) * 0.5))), cx_38160, k_38159, cy_38161); })); const Value t73849r = call(t73848, t73847, t73849->a, uint32_t(t73849->n)); keep(t73849); t73849r; }); });
}
} }
(void)({ const Value t73851 = x_38157; invoke(t73851, NM(161), SITE(45409), nullptr, uint32_t(0)); });
return undefined;
}
// plan8 151470
Value f4842(Value s2_38764, Value c2_38765, Value k_38766, Value base10_38767, Box* ready7_38579, Box* ch2_38584, Box* cap4_38595, Box* cond2_38586, Box* ours3_38588, Box* sec7_38600, Box* par_38601, Box* money2_38597, Box* stamp3_38577, Box* needs2_38602, Value K_38564, Box* GEAR2_38568) { Globals& G = *now_; 
Value q2_38768 = element(G.KITS_92, k_38766); Value mine5_38769 = ({ const Value t74938 = f4854(s2_38764); ({ const Value t74939[] = {Value(function(w4843, "", 1, {k_38766}, 2))}; invoke(t74938, NM(52), SITE(46357), t74939, uint32_t(1)); }); }); Value off3_38770 = (truthy(f4858(s2_38764, c2_38765, stamp3_38577)) ? (truthy(get(c2_38765, NM(1959), SITE(46361))) ? TX(2824) : (({ Value t74943 = ({ Value t74941; t74941 = ({ const Value t74942 = get(s2_38764, NM(1960), SITE(46358)); if (t74942.none()) goto L74940; get(t74942, NM(101), SITE(46359)); }); L74940: t74941; }); equal(t74943, get(c2_38765, NM(49), SITE(46360))); }) ? TX(2841) : TX(2))) : TX(2811)); Value donors_38771 = ({ const Value t74944 = get(s2_38764, NM(1391), SITE(46362)); ({ const Value t74945[] = {Value(function(w4844, "", 1, {c2_38765, q2_38768, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), s2_38764}, 2))}; invoke(t74944, NM(52), SITE(46363), t74945, uint32_t(1)); }); }); Value g_38772 = get(base10_38767, NM(1956), SITE(46364));
if (truthy(lengthOf(mine5_38769, SITE(46365)))) {
(void)({ const Value t74946 = g_38772; ({ const Value t74947[] = {made(SHAPE(708), {TX(2842), TX(2843), ({ const Value t74948 = mine5_38769; ({ const Value t74949[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), c2_38765, Value(reinterpret_cast<uint64_t>(cap4_38595), 0), q2_38768, Value(reinterpret_cast<uint64_t>(cond2_38586), 0), off3_38770}, 2))}; invoke(t74948, NM(16), SITE(46366), t74949, uint32_t(1)); }); })})}; invoke(t74946, NM(2), SITE(46367), t74947, uint32_t(1)); }); });
}
(void)({ const Value t74950 = g_38772; ({ const Value t74951[] = {made(SHAPE(708), {(truthy(lengthOf(mine5_38769, SITE(46368))) ? TX(2844) : TX(2845)), (truthy(lengthOf(mine5_38769, SITE(46369))) ? TX(2) : TX(2846)), ({ Arr* t74952 = array(2); spread(t74952, ({ const Value t74953 = listed({TX(2847), TX(2848)}); ({ const Value t74954[] = {Value(function(w4846, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), q2_38768, c2_38765, k_38766, s2_38764, off3_38770}, 2))}; invoke(t74953, NM(16), SITE(46370), t74954, uint32_t(1)); }); })); spread(t74952, ({ const Value t74955 = donors_38771; ({ const Value t74956[] = {Value(function(w4847, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), c2_38765, k_38766, q2_38768, s2_38764, off3_38770}, 2))}; invoke(t74955, NM(16), SITE(46371), t74956, uint32_t(1)); }); })); Value{t74952}; })})}; invoke(t74950, NM(2), SITE(46372), t74951, uint32_t(1)); }); });
(void)({ const Value t74957 = g_38772; ({ const Value t74958[] = {({ Value t74959 = Value(array()); f4917(k_38766, t74959, (truthy(lengthOf(mine5_38769, SITE(46373))) ? TX(2743) : TX(2)), Value(false), money2_38597); })}; invoke(t74957, NM(2), SITE(46374), t74958, uint32_t(1)); }); });
return ({ Obj* t74960 = object(6); copyInto(t74960, base10_38767); t74960->put(NM(419), Value(0.0)); t74960->put(NM(1939), get(q2_38768, NM(64), SITE(46375))); t74960->put(NM(37), ({ const Value t74961 = glue({get(q2_38768, NM(37), SITE(46376)), TX(197), f4919(s2_38764, c2_38765, get(q2_38768, NM(929), SITE(46377)), needs2_38602, par_38601, K_38564, sec7_38600, GEAR2_38568)}); invoke(t74961, NM(1056), SITE(46378), nullptr, uint32_t(0)); })); t74960->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38765, NM(49), SITE(46379))))})); t74960->put(NM(1836), listed({listed({TX(2818), glue({({ const Value t74962[] = {({ const Value t74963[] = {get(c2_38765, NM(110), SITE(46380))}; call(par_38601->v, undefined, t74963, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74962, uint32_t(1)); }), TX(2683)})}), listed({TX(2849), glue({({ const Value t74964[] = {({ const Value t74965[] = {get(q2_38768, NM(929), SITE(46381))}; call(par_38601->v, undefined, t74965, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74964, uint32_t(1)); }), TX(2683)})}), listed({TX(2850), Value(toStr(({ const Value t74966[] = {k_38766}; call(G.eveningsOf_4574, undefined, t74966, uint32_t(1)); })))}), listed({TX(2851), ({ const Value t74967[] = {({ const Value t74968[] = {k_38766}; call(G.partsOf2_4573, undefined, t74968, uint32_t(1)); })}; call(money2_38597->v, undefined, t74967, uint32_t(1)); })})})); Value{t74960}; });
}
// here3 151058
Value f4858(Value s2_38816, Value c2_38817, Box* stamp3_38577) { 
return ({ const Value t75088 = ({ const Value t75085 = ({ const Value t75084 = c2_38817; !truthy(t75084) ? t75084 : Value(!truthy(get(c2_38817, NM(1915), SITE(46533)))); }); !truthy(t75085) ? t75085 : Value(!truthy(get(c2_38817, NM(1952), SITE(46534)))); }); !truthy(t75088) ? t75088 : Value(({ Value t75087 = get(c2_38817, NM(924), SITE(46535)); less(t75087, ({ const Value t75086[] = {s2_38816}; call(stamp3_38577->v, undefined, t75086, uint32_t(1)); }), 2); })); });
}
// dreamFor 151064
Value f4869(Value s2_38835, Value c2_38836, Box* die2_38583) { 
Value k_38837 = ({ const Value t75118 = f4866(s2_38835, die2_38583); ({ const Value t75119[] = {Value(function(w4870, "", 1, {c2_38836}, 2))}; invoke(t75118, NM(355), SITE(46572), t75119, uint32_t(1)); }); });
return (truthy(({ const Value t75122 = k_38837; !truthy(t75122) ? t75122 : Value(!truthy(({ const Value t75121 = get(get(s2_38835, NM(1926), SITE(46573)), NM(1929), SITE(46574)); !truthy(t75121) ? t75121 : Value(({ Value t75120 = get(get(get(s2_38835, NM(1926), SITE(46575)), NM(1929), SITE(46576)), NM(49), SITE(46577)); !equal(t75120, get(c2_38836, NM(49), SITE(46578))); })); }))); })) ? k_38837 : TX(2));
}
// entrants 153112
Value f4994(Value s2_39244, Value cls_39245) { Globals& G = *now_; 
Value n3_39246 = ({ const Value t76174 = ({ const Value t76172 = global(NM(50), SITE(47520)); ({ const Value t76173[] = {G.RIVALS_4668}; invoke(t76172, NM(442), SITE(47521), t76173, uint32_t(1)); }); }); ({ const Value t76175[] = {Value(function(w4995, "", 1, {cls_39245, s2_39244}, 2))}; invoke(t76174, NM(52), SITE(47522), t76175, uint32_t(1)); }); });
return ({ const Value t76180 = ({ Arr* t76176 = array(2); spread(t76176, n3_39246); spread(t76176, ({ const Value t76178 = ({ const Value t76177[] = {s2_39244, element(get(s2_39244, NM(1945), SITE(47523)), cls_39245)}; call(G.shuffle_4612, undefined, t76177, uint32_t(2)); }); ({ const Value t76179[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t76178, NM(16), SITE(47524), t76179, uint32_t(1)); }); })); Value{t76176}; }); ({ const Value t76181[] = {Value(0.0), Value(16.0)}; invoke(t76180, NM(211), SITE(47525), t76181, uint32_t(2)); }); });
}
// out8 153276
Value f5022(Value s2_39302, Value id_39303, Value trip3_39304) { Globals& G = *now_; 
Value j_39305 = (!looseEqual(get(trip3_39304, NM(1915), SITE(47681)), null) ? ({ const Value t76377 = get(s2_39302, NM(412), SITE(47679)); ({ const Value t76378[] = {Value(function(w5023, "", 1, {trip3_39304}, 2))}; invoke(t76377, NM(355), SITE(47680), t76378, uint32_t(1)); }); }) : null); bool theirs_39306 = equal(({ Value t76380; t76380 = ({ const Value t76381 = j_39305; if (t76381.none()) goto L76379; get(t76381, NM(135), SITE(47682)); }); L76379: t76380; }), TX(2525)); Value c2_39307 = (theirs_39306 ? get(j_39305, NM(930), SITE(47683)) : ({ const Value t76382[] = {s2_39302, id_39303}; call(G.own7_4719, undefined, t76382, uint32_t(2)); })); double far7_39308 = Jmax(0.0, ({ const double t76383 = num(get(trip3_39304, NM(1501), SITE(47684))); truthy(t76383) ? t76383 : 0.0; }));
(void)({ const Value t76384[] = {({ const Value t76387 = c2_39307; !truthy(t76387) ? t76387 : ({ const bool t76386 = theirs_39306; t76386 ? Value(t76386) : ({ const Value t76385[] = {s2_39302, c2_39307}; call(G.ready6_4716, undefined, t76385, uint32_t(2)); }); }); }), TX(3093)}; call(G.need2_4791, undefined, t76384, uint32_t(2)); });
Value did_39309 = ({ const Value t76390 = ({ const Value t76388 = G.ROADDO_4745; ({ const Value t76389[] = {Value(function(w5024, "", 1, {}, 2))}; invoke(t76388, NM(16), SITE(47685), t76389, uint32_t(1)); }); }); ({ const Value t76391[] = {Value(function(w5025, "", 1, {trip3_39304}, 2))}; invoke(t76390, NM(52), SITE(47686), t76391, uint32_t(1)); }); }); Value at14_39310 = ({ const Value t76396 = get(trip3_39304, NM(1448), SITE(47687)); !truthy(t76396) ? t76396 : ({ Value t76393; t76393 = ({ const Value t76395 = ({ Value t76394 = G.LAND_4749; element(t76394, get(trip3_39304, NM(1448), SITE(47688))); }); if (t76395.none()) goto L76392; get(t76395, NM(1448), SITE(47689)); }); L76392: t76393; }); }); Value land_39311 = ({ const Value t76397[] = {(truthy(at14_39310) ? get(trip3_39304, NM(1448), SITE(47690)) : get(trip3_39304, NM(78), SITE(47691)))}; call(G.landOf3_4751, undefined, t76397, uint32_t(1)); }); Value price2_39312 = ({ const Value t76398[] = {s2_39302, land_39311}; call(G.fuelPrice_4752, undefined, t76398, uint32_t(2)); }); bool there2_39313 = (!!truthy(at14_39310) && (far7_39308 >= 6.0)); Value done2_39314 = ({ const Value t76399 = j_39305; !truthy(t76399) ? t76399 : Value(less(Value(far7_39308), get(j_39305, NM(1501), SITE(47692)), 3)); }); bool short2_39315 = (far7_39308 < 2.0); Value feel0_39316 = ({ const Value t76400 = get(c2_39307, NM(1973), SITE(47693)); truthy(t76400) ? t76400 : Value(0.0); }); Value start3_39317 = f5114(s2_39302, c2_39307); double w0_39318 = f4985(c2_39307); Value odo0_39319 = ({ const Value t76401 = get(c2_39307, NM(1933), SITE(47694)); truthy(t76401) ? t76401 : Value(0.0); });
if (!short2_39315) {
{
(void)({ const Value t76402[] = {Value(less(get(s2_39302, NM(1958), SITE(47695)), Value(0.0), 1)), TX(2925)}; call(G.need2_4791, undefined, t76402, uint32_t(2)); });
(void)({ const Value t76403[] = {s2_39302}; call(G.evening_4793, undefined, t76403, uint32_t(1)); });
}
}
double pump_39320 = (Jmax(0.0, ({ const double t76404 = num(get(trip3_39304, NM(2069), SITE(47696))); truthy(t76404) ? t76404 : 0.0; })) * num(price2_39312)); double rate_39321 = (num(({ const Value t76405[] = {(((far7_39308 > 1.0) && less(get(trip3_39304, NM(2070), SITE(47699)), Value(0.0), 1)) ? Value(((num(get(trip3_39304, NM(2070), SITE(47697))) / far7_39308) * 100.0)) : ({ const Value t76406[] = {get(c2_39307, NM(110), SITE(47698))}; call(G.thirst_4753, undefined, t76406, uint32_t(1)); })), Value((0.8 * num(({ const Value t76407[] = {get(c2_39307, NM(110), SITE(47700))}; call(G.thirst_4753, undefined, t76407, uint32_t(1)); })))), Value((1.5 * num(({ const Value t76408[] = {get(c2_39307, NM(110), SITE(47701))}; call(G.thirst_4753, undefined, t76408, uint32_t(1)); }))))}; call(G.clamp29_4600, undefined, t76405, uint32_t(3)); })) / 100.0);
Value way3_39322 = (short2_39315 ? Value(far7_39308) : (there2_39313 ? Value((num(get(at14_39310, NM(1501), SITE(47702))) * 2.0)) : (truthy(done2_39314) ? get(j_39305, NM(2060), SITE(47703)) : ({ const Value t76409[] = {Value(far7_39308)}; call(G.wayOf_4756, undefined, t76409, uint32_t(1)); })))); double rest5_39323 = Jmax(0.0, (num(way3_39322) - far7_39308)); double bill_39324 = 0.0;
if (!truthy(({ const bool t76410 = theirs_39306; !t76410 ? Value(t76410) : done2_39314; }))) {
{
double room8_39338 = Jmax(0.0, (num(get(s2_39302, NM(885), SITE(47704))) - pump_39320)); double cost_39339 = ((rest5_39323 * rate_39321) * num(price2_39312));
if ((cost_39339 > room8_39338)) {
(void)(rest5_39323 = std::floor((room8_39338 / (rate_39321 * num(price2_39312)))));
}
(void)(way3_39322 = Value((far7_39308 + rest5_39323)));
(void)(bill_39324 = Jround((pump_39320 + ((rest5_39323 * rate_39321) * num(price2_39312)))));
if (truthy(bill_39324)) {
(void)f4981(s2_39302, Value((-bill_39324)), TX(40));
}
}
}
if ((!looseEqual(get(trip3_39304, NM(518), SITE(47705)), null) && !theirs_39306)) {
(void)({ const double t76412 = Jmax(0.0, num(({ const Value t76411[] = {Value(num(get(trip3_39304, NM(518), SITE(47706))))}; call(G.r2_4601, undefined, t76411, uint32_t(1)); }))); set(c2_39307, NM(441), Value(t76412), SITE(47707)); t76412; });
}
double k_39326 = ({ double t76415 = ({ Value t76413 = way3_39322; (num(t76413) / G.EVENINGKM_4754); }); (t76415 * num(({ Value t76414 = G.LEVELWEAR_4655; element(t76414, get(s2_39302, NM(422), SITE(47708))); }))); });
(void)f5027(TX(1110), ({ double t76422 = ({ double t76420 = ({ double t76418 = ((0.16 * k_39326) * num(({ const Value t76416[] = {c2_39307, TX(2751)}; call(G.wearOf_4687, undefined, t76416, uint32_t(2)); }))); (t76418 * num(({ const Value t76417[] = {c2_39307}; call(G.mixWear_4700, undefined, t76417, uint32_t(1)); }))); }); (t76420 * num(({ const Value t76419 = get(c2_39307, NM(1920), SITE(47709)); truthy(t76419) ? t76419 : Value(1.0); }))); }); (t76422 * num(({ const Value t76421[] = {c2_39307}; call(G.spare3_4740, undefined, t76421, uint32_t(1)); }))); }), c2_39307);
(void)f5027(TX(2727), ({ double t76425 = ((0.12 * k_39326) * num(({ const Value t76423[] = {c2_39307, TX(51)}; call(G.wearOf_4687, undefined, t76423, uint32_t(2)); }))); (t76425 * num(({ const Value t76424[] = {c2_39307}; call(G.spare3_4740, undefined, t76424, uint32_t(1)); }))); }), c2_39307);
(void)f5027(TX(2728), (0.2 * k_39326), c2_39307);
if (truthy(get(({ Value t76426 = G.CARS4_4615; element(t76426, get(c2_39307, NM(110), SITE(47710))); }), NM(1918), SITE(47711)))) {
(void)f5027(TX(2726), (0.15 * k_39326), c2_39307);
}
(void)({ const double t76428 = Jmax(0.0, ({ Value t76427 = get(c2_39307, NM(1840), SITE(47712)); (num(t76427) - f5026(TX(1110), get(trip3_39304, NM(1840), SITE(47713)), start3_39317)); })); set(c2_39307, NM(1840), Value(t76428), SITE(47714)); t76428; });
(void)({ const double t76430 = Jmax(0.0, ({ Value t76429 = get(c2_39307, NM(1847), SITE(47715)); (num(t76429) - f5026(TX(2727), get(trip3_39304, NM(1847), SITE(47716)), start3_39317)); })); set(c2_39307, NM(1847), Value(t76430), SITE(47717)); t76430; });
if (truthy(({ const Value t76432 = get(trip3_39304, NM(1921), SITE(47718)); !truthy(t76432) ? t76432 : get(({ Value t76431 = G.CARS4_4615; element(t76431, get(c2_39307, NM(110), SITE(47719))); }), NM(1918), SITE(47720)); }))) {
(void)({ const double t76433 = 0.0; set(c2_39307, NM(1921), Value(t76433), SITE(47721)); t76433; });
}
(void)({ Value t76440 = get(c2_39307, NM(1696), SITE(47730)); ({ const double t76439 = (truthy(get(trip3_39304, NM(2071), SITE(47729))) ? 0.0 : ({ double t76438 = Jmin(num(get(get(c2_39307, NM(1696), SITE(47722)), NM(12), SITE(47723))), 1.0); Jmax(t76438, ({ double t76437 = ({ Value t76436 = get(get(c2_39307, NM(1696), SITE(47724)), NM(12), SITE(47725)); (num(t76436) - (({ Value t76435 = way3_39322; (num(t76435) / num(({ Value t76434 = G.TYREKM_4757; element(t76434, get(get(c2_39307, NM(1696), SITE(47726)), NM(56), SITE(47727))); }))); }) * 100.0)); }); (t76437 - (f5026(TX(3094), get(trip3_39304, NM(1696), SITE(47728)), start3_39317) * 0.5)); })); })); set(t76440, NM(12), Value(t76439), SITE(47731)); t76439; }); });
if (!looseEqual(get(c2_39307, NM(1933), SITE(47732)), null)) {
(void)({ const double t76442 = Jround(num(({ Value t76441 = get(c2_39307, NM(1933), SITE(47733)); add(t76441, way3_39322); }))); set(c2_39307, NM(1933), Value(t76442), SITE(47734)); t76442; });
}
Value fell_39328 = (truthy(({ const Value t76446 = ({ const bool t76445 = !theirs_39306; !t76445 ? Value(t76445) : get(c2_39307, NM(1929), SITE(47736)); }); !truthy(t76446) ? t76446 : Value((((far7_39308 > 0.05) || less(get(c2_39307, NM(1840), SITE(47737)), Value(0.0), 2)) || less(get(c2_39307, NM(1847), SITE(47738)), Value(0.0), 2))); })) ? ({ const Value t76443 = G.W7_4870; ({ const Value t76444[] = {s2_39302, c2_39307, TX(2787)}; invoke(t76443, NM(1904), SITE(47735), t76444, uint32_t(3)); }); }) : TX(2)); Value broke_39329 = (truthy(fell_39328) ? ({ const Value t76449 = get(({ Value t76447 = G.DOOMED_93; element(t76447, get(c2_39307, NM(1929), SITE(47739))); }), NM(1786), SITE(47740)); truthy(t76449) ? t76449 : get(({ Value t76448 = G.DOOMED_93; element(t76448, get(c2_39307, NM(1929), SITE(47741))); }), NM(503), SITE(47742)); }) : (less(get(c2_39307, NM(1840), SITE(47744)), Value(0.0), 2) ? TX(1110) : (less(get(c2_39307, NM(1847), SITE(47743)), Value(0.0), 2) ? TX(2727) : TX(2)))); Value lines4_39330 = Value(array()); double q2_39331 = (1.0 - std::exp(((-far7_39308) / 5.0)));
if (!short2_39315) {
{
(void)({ const Value t76450[] = {c2_39307, Value((((0.16 * q2_39331) * (0.4 + (0.1 * num(lengthOf(did_39309, SITE(47745)))))) * (there2_39313 ? 1.5 : 1.0)))}; call(G.learn_4737, undefined, t76450, uint32_t(2)); });
if (!theirs_39306) {
(void)f5002(s2_39302, c2_39307, ({ double t76451 = (1.5 * num(way3_39322)); (t76451 / G.EVENINGKM_4754); }));
}
}
}
if ((less(get(c2_39307, NM(1501), SITE(47746)), Value(800.0), 0) && !short2_39315)) {
{
double hard_39344 = ({ const double t76452 = num(get(trip3_39304, NM(1307), SITE(47747))); truthy(t76452) ? t76452 : 0.0; });
(void)({ const Value t76453 = c2_39307; const Value t76455 = get(t76453, NM(1501), SITE(47748)); const Value t76456 = add(t76455, Value(({ Value t76458 = way3_39322; (num(t76458) * num(({ const Value t76457[] = {Value((1.0 - (hard_39344 * 1.5)))}; call(G.clamp29_4600, undefined, t76457, uint32_t(1)); }))); }))); set(t76453, NM(1501), t76456, SITE(47749)); t76456; });
if ((hard_39344 > 0.5)) {
{
(void)({ const double t76459 = Jmax(5.0, (num(get(c2_39307, NM(1840), SITE(47750))) - 6.0)); set(c2_39307, NM(1840), Value(t76459), SITE(47751)); t76459; });
(void)({ const Value t76460 = lines4_39330; ({ const Value t76461[] = {TX(3095)}; invoke(t76460, NM(2), SITE(47752), t76461, uint32_t(1)); }); });
}
} else {
if (((hard_39344 < 0.12) && less(lengthOf(did_39309, SITE(47753)), Value(2.0), 1))) {
(void)({ const Value t76463 = add(({ const Value t76462 = get(c2_39307, NM(857), SITE(47754)); truthy(t76462) ? t76462 : Value(0.0); }), Value(1.0)); set(c2_39307, NM(857), t76463, SITE(47755)); t76463; });
}
}
if (less(get(c2_39307, NM(1501), SITE(47756)), Value(800.0), 3)) {
{
(void)({ const double t76464 = 9999.0; set(c2_39307, NM(1501), Value(t76464), SITE(47757)); t76464; });
if (less(get(c2_39307, NM(857), SITE(47758)), Value(1.0), 1)) {
{
(void)({ const double t76466 = Jmin(num(({ const Value t76465 = get(c2_39307, NM(1920), SITE(47759)); truthy(t76465) ? t76465 : Value(1.0); })), 0.9); set(c2_39307, NM(1920), Value(t76466), SITE(47760)); t76466; });
(void)({ const Value t76467 = lines4_39330; ({ const Value t76468[] = {TX(3096)}; invoke(t76467, NM(2), SITE(47761), t76468, uint32_t(1)); }); });
}
} else {
(void)({ const Value t76469 = lines4_39330; ({ const Value t76470[] = {TX(3097)}; invoke(t76469, NM(2), SITE(47762), t76470, uint32_t(1)); }); });
}
(void)({ const double t76471 = 0.0; set(c2_39307, NM(857), Value(t76471), SITE(47763)); t76471; });
}
} else {
(void)({ const Value t76472 = lines4_39330; ({ const Value t76473[] = {glue({Value(Jround((800.0 - num(get(c2_39307, NM(1501), SITE(47764)))))), TX(3098)})}; invoke(t76472, NM(2), SITE(47765), t76473, uint32_t(1)); }); });
}
}
}
Value news_39332 = Value(array());
if ((!theirs_39306 && !short2_39315)) {
for (Walk t76474(get(c2_39307, NM(1912), SITE(47766))); t76474.next();) { Value x_39345 = t76474.now();
{
if (truthy(({ const Value t76476 = get(x_39345, NM(1877), SITE(47767)); truthy(t76476) ? t76476 : Value(!truthy(({ const Value t76475[] = {c2_39307, x_39345}; call(G.plain10_4746, undefined, t76475, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_39346 = ({ const Value t76478 = get(({ Value t76477 = G.FAULTS_4637; element(t76477, get(x_39345, NM(181), SITE(47768))); }), NM(907), SITE(47769)); ({ const Value t76479[] = {Value(function(w5028, "", 1, {did_39309}, 2))}; invoke(t76478, NM(55), SITE(47770), t76479, uint32_t(1)); }); }); Value was_39347 = get(x_39345, NM(1896), SITE(47771));
if (truthy(shown3_39346)) {
{
(void)({ const bool t76480 = true; set(x_39345, NM(1896), Value(t76480), SITE(47772)); t76480; });
(void)({ const Value t76484 = ({ const Value t76481[] = {({ Value t76483 = ({ const Value t76482 = get(x_39345, NM(115), SITE(47773)); truthy(t76482) ? t76482 : Value(0.0); }); add(t76483, Value((less(get(c2_39307, NM(1973), SITE(47775)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_39307, NM(1973), SITE(47774)))) / 100.0)) * Jmin(1.0, (q2_39331 * 1.3)))))); })}; call(G.r2_4601, undefined, t76481, uint32_t(1)); }); set(x_39345, NM(115), t76484, SITE(47776)); t76484; });
if (less(get(x_39345, NM(115), SITE(47777)), Value(1.0), 3)) {
{
(void)({ const bool t76485 = true; set(x_39345, NM(1877), Value(t76485), SITE(47778)); t76485; });
(void)({ const Value t76486 = news_39332; ({ const Value t76487[] = {made(SHAPE(770), {({ const Value t76488[] = {s2_39302, c2_39307, x_39345}; call(G.spell2_4748, undefined, t76488, uint32_t(3)); }), Value(1.0)})}; invoke(t76486, NM(2), SITE(47779), t76487, uint32_t(1)); }); });
}
} else {
if (!truthy(was_39347)) {
(void)({ const Value t76489 = news_39332; ({ const Value t76490[] = {made(SHAPE(771), {get(({ const Value t76491[] = {get(x_39345, NM(181), SITE(47780)), get(c2_39307, NM(110), SITE(47781))}; call(G.faultOf_4647, undefined, t76491, uint32_t(2)); }), NM(128), SITE(47782))})}; invoke(t76489, NM(2), SITE(47783), t76490, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_39347) && !truthy(get(x_39345, NM(2073), SITE(47784)))) && less(get(c2_39307, NM(1973), SITE(47785)), Value(20.0), 3))) {
{
(void)({ const bool t76492 = true; set(x_39345, NM(2073), Value(t76492), SITE(47786)); t76492; });
(void)({ const Value t76493 = news_39332; ({ const Value t76494[] = {made(SHAPE(771), {get(({ const Value t76495[] = {get(x_39345, NM(181), SITE(47787)), get(c2_39307, NM(110), SITE(47788))}; call(G.faultOf_4647, undefined, t76495, uint32_t(2)); }), NM(2074), SITE(47789))})}; invoke(t76493, NM(2), SITE(47790), t76494, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t76500 = ({ const bool t76498 = ((((!theirs_39306 && !truthy(broke_39329)) && less(get(c2_39307, NM(1501), SITE(47791)), Value(800.0), 3)) && less(get(c2_39307, NM(1973), SITE(47792)), Value(20.0), 3)) && (far7_39308 >= 5.0)); !t76498 ? Value(t76498) : ({ const Value t76496 = did_39309; ({ const Value t76497[] = {TX(3099)}; invoke(t76496, NM(277), SITE(47793), t76497, uint32_t(1)); }); }); }); !truthy(t76500) ? t76500 : Value(less(({ const Value t76499 = get(c2_39307, NM(1056), SITE(47794)); truthy(t76499) ? t76499 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t76502 = add(({ const Value t76501 = get(c2_39307, NM(1056), SITE(47795)); truthy(t76501) ? t76501 : Value(0.0); }), Value(1.0)); set(c2_39307, NM(1056), t76502, SITE(47796)); t76502; });
(void)({ const Value t76503 = lines4_39330; ({ const Value t76504[] = {glue({TX(3100), ({ const Value t76505[] = {Value(({ Value t76507 = element(get(({ Value t76506 = G.T3_4620; element(t76506, get(c2_39307, NM(110), SITE(47797))); }), NM(1861), SITE(47798)), 2.0); (num(t76507) * G.TRIM2_4739); })), Value(2.0)}; call(G.sec5_4606, undefined, t76505, uint32_t(2)); }), TX(2683), (less(get(c2_39307, NM(1056), SITE(47799)), Value(2.0), 1) ? TX(3101) : TX(2801))})}; invoke(t76503, NM(2), SITE(47800), t76504, uint32_t(1)); }); });
}
}
Value deed_39333 = null;
if ((there2_39313 && !truthy(broke_39329))) {
{
(void)({ Value t76510 = get(s2_39302, NM(1926), SITE(47803)); ({ const Value t76509 = made(SHAPE(772), {({ const Value t76508[] = {s2_39302}; call(G.stamp2_4718, undefined, t76508, uint32_t(1)); }), get(trip3_39304, NM(1448), SITE(47801)), get(c2_39307, NM(49), SITE(47802))}); set(t76510, NM(2075), t76509, SITE(47804)); t76509; }); });
(void)(deed_39333 = made(SHAPE(773), {Value(true), glue({TX(3102), get(at14_39310, NM(64), SITE(47805)), TX(3103)})}));
(void)({ const Value t76511[] = {s2_39302, glue({({ const Value t76512[] = {get(c2_39307, NM(110), SITE(47806)), TX(3104), TX(3105)}; call(G.by2_4632, undefined, t76512, uint32_t(3)); }), TX(197), ({ const Value t76513[] = {get(c2_39307, NM(110), SITE(47807))}; call(G.the_4625, undefined, t76513, uint32_t(1)); }), TX(2829), get(at14_39310, NM(64), SITE(47808)), TX(2680), get(at14_39310, NM(1501), SITE(47809)), TX(3106), (equal(get(({ Value t76514 = G.CARS4_4615; element(t76514, get(c2_39307, NM(110), SITE(47810))); }), NM(56), SITE(47811)), TX(1226)) ? TX(3107) : TX(1422)), TX(3108)})}; call(G.note_4681, undefined, t76511, uint32_t(2)); });
}
} else {
if (truthy(at14_39310)) {
(void)(deed_39333 = made(SHAPE(773), {Value(false), TX(3109)}));
}
}
if (truthy(j_39305)) {
{
(void)({ const Value t76517 = ({ const Value t76515 = get(s2_39302, NM(412), SITE(47812)); ({ const Value t76516[] = {Value(function(w5029, "", 1, {j_39305}, 2))}; invoke(t76515, NM(52), SITE(47813), t76516, uint32_t(1)); }); }); set(s2_39302, NM(412), t76517, SITE(47814)); t76517; });
if (truthy(({ const Value t76518 = done2_39314; !truthy(t76518) ? t76518 : Value(!truthy(broke_39329)); }))) {
{
double hurt_39350 = f5026(TX(1110), get(trip3_39304, NM(1840), SITE(47815)), start3_39317); double lost2_39351 = ((theirs_39306 && (hurt_39350 > 5.0)) ? Jround(({ Value t76520 = get(c2_39307, NM(2028), SITE(47816)); Jmin(num(t76520), (((hurt_39350 / 100.0) * num(get(({ Value t76519 = G.CARS4_4615; element(t76519, get(c2_39307, NM(110), SITE(47817))); }), NM(1916), SITE(47818)))) * 0.5)); })) : 0.0);
(void)f4981(s2_39302, get(j_39305, NM(863), SITE(47819)), TX(3110));
(void)({ const Value t76521[] = {s2_39302, Value(0.6)}; call(G.known2_4685, undefined, t76521, uint32_t(2)); });
(void)({ const Value t76523 = add(({ const Value t76522 = get(s2_39302, NM(2076), SITE(47820)); truthy(t76522) ? t76522 : Value(0.0); }), Value(1.0)); set(s2_39302, NM(2076), t76523, SITE(47821)); t76523; });
if (equal(get(s2_39302, NM(2076), SITE(47822)), Value(1.0))) {
(void)({ const Value t76524 = lines4_39330; ({ const Value t76525[] = {TX(3111)}; invoke(t76524, NM(2), SITE(47823), t76525, uint32_t(1)); }); });
}
if (equal(get(s2_39302, NM(2076), SITE(47824)), Value(4.0))) {
(void)({ const Value t76526 = lines4_39330; ({ const Value t76527[] = {TX(3112)}; invoke(t76526, NM(2), SITE(47825), t76527, uint32_t(1)); }); });
}
if ((lost2_39351 > 20.0)) {
{
(void)f4981(s2_39302, Value((-lost2_39351)), TX(3113));
(void)({ const Value t76528 = lines4_39330; ({ const Value t76529[] = {glue({TX(3114), ({ const Value t76530[] = {Value(lost2_39351)}; call(G.money_4604, undefined, t76530, uint32_t(1)); }), TX(2801)})}; invoke(t76528, NM(2), SITE(47826), t76529, uint32_t(1)); }); });
}
}
if (truthy(get(j_39305, NM(1757), SITE(47827)))) {
{
Value m3_39352 = ({ Value t76531 = get(s2_39302, NM(1951), SITE(47828)); element(t76531, get(j_39305, NM(1757), SITE(47829))); });
(void)({ const double t76532 = Jmax(0.0, (num(get(m3_39352, NM(2042), SITE(47830))) - 1.0)); set(m3_39352, NM(2042), Value(t76532), SITE(47831)); t76532; });
if (truthy(({ const Value t76533[] = {s2_39302, Value(0.25)}; call(G.hit_4611, undefined, t76533, uint32_t(2)); }))) {
{
(void)({ const bool t76534 = true; set(m3_39352, NM(2045), Value(t76534), SITE(47832)); t76534; });
(void)({ const Value t76535 = lines4_39330; ({ const Value t76536[] = {glue({get(({ Value t76537 = G.RIVALS_4668; element(t76537, get(j_39305, NM(1757), SITE(47833))); }), NM(115), SITE(47834)), TX(3115)})}; invoke(t76535, NM(2), SITE(47835), t76536, uint32_t(1)); }); });
}
}
}
}
(void)(deed_39333 = made(SHAPE(773), {Value(true), glue({TX(3116), ({ const Value t76538[] = {get(j_39305, NM(863), SITE(47836))}; call(G.money_4604, undefined, t76538, uint32_t(1)); }), TX(2801)})}));
(void)({ const Value t76539[] = {s2_39302, (theirs_39306 ? ({ const Value t76540[] = {s2_39302, TX(3117), listed({glue({TX(3118), ({ const Value t76541[] = {get(c2_39307, NM(110), SITE(47837))}; call(G.a_4633, undefined, t76541, uint32_t(1)); }), TX(3119), ({ const Value t76542[] = {get(j_39305, NM(863), SITE(47838))}; call(G.money_4604, undefined, t76542, uint32_t(1)); }), TX(3120)}), glue({get(j_39305, NM(909), SITE(47839)), TX(3121), ({ const Value t76543[] = {get(c2_39307, NM(110), SITE(47840))}; call(G.a_4633, undefined, t76543, uint32_t(1)); }), TX(3122), get(j_39305, NM(2060), SITE(47841)), TX(3123), ({ const Value t76544[] = {get(j_39305, NM(863), SITE(47842))}; call(G.money_4604, undefined, t76544, uint32_t(1)); }), TX(3124)}), glue({TX(3125), ({ const Value t76545[] = {get(c2_39307, NM(110), SITE(47843))}; call(G.a_4633, undefined, t76545, uint32_t(1)); }), TX(3126), ({ const Value t76546[] = {get(j_39305, NM(863), SITE(47844))}; call(G.money_4604, undefined, t76546, uint32_t(1)); }), TX(3127)})})}; call(G.say2_4613, undefined, t76540, uint32_t(3)); }) : ({ const Value t76547[] = {s2_39302, TX(3128), listed({glue({TX(3129), get(j_39305, NM(85), SITE(47845)), TX(3122), get(({ Value t76548 = G.RIVALS_4668; element(t76548, get(j_39305, NM(1757), SITE(47846))); }), NM(115), SITE(47847)), TX(2762), ({ const Value t76549[] = {get(j_39305, NM(863), SITE(47848))}; call(G.money_4604, undefined, t76549, uint32_t(1)); }), TX(3130)}), glue({({ const Value t76550[] = {get(j_39305, NM(85), SITE(47849))}; call(G.cap3_4678, undefined, t76550, uint32_t(1)); }), TX(197), ({ const Value t76553 = ({ Value t76552 = made(SHAPE(774), {TX(3131), TX(3132)}); element(t76552, ({ const Value t76551[] = {get(c2_39307, NM(110), SITE(47850))}; call(G.kindOf6_4628, undefined, t76551, uint32_t(1)); })); }); truthy(t76553) ? t76553 : TX(3133); }), TX(2680), get(j_39305, NM(2060), SITE(47851)), TX(3123), ({ const Value t76554[] = {get(j_39305, NM(863), SITE(47852))}; call(G.money_4604, undefined, t76554, uint32_t(1)); }), TX(3134), get(({ Value t76555 = G.RIVALS_4668; element(t76555, get(j_39305, NM(1757), SITE(47853))); }), NM(115), SITE(47854)), TX(2801)})})}; call(G.say2_4613, undefined, t76547, uint32_t(3)); })), TX(2786)}; call(G.note_4681, undefined, t76539, uint32_t(3)); });
}
} else {
{
(void)({ const Value t76556[] = {s2_39302, Value((-1.5))}; call(G.known2_4685, undefined, t76556, uint32_t(2)); });
(void)({ const double t76558 = Jmax(0.0, (num(({ const Value t76557 = get(s2_39302, NM(2076), SITE(47855)); truthy(t76557) ? t76557 : Value(0.0); })) - 3.0)); set(s2_39302, NM(2076), Value(t76558), SITE(47856)); t76558; });
(void)(deed_39333 = made(SHAPE(773), {Value(false), glue({(theirs_39306 ? TX(3135) : glue({get(({ Value t76559 = G.RIVALS_4668; element(t76559, get(j_39305, NM(1757), SITE(47857))); }), NM(115), SITE(47858)), TX(3136)})), TX(3137)})}));
if (truthy(({ const bool t76560 = theirs_39306; !t76560 ? Value(t76560) : broke_39329; }))) {
{
double b_39353 = Jround(num(get(c2_39307, NM(2028), SITE(47859))));
(void)f4981(s2_39302, Value((-b_39353)), TX(3113));
(void)({ const Value t76561 = lines4_39330; ({ const Value t76562[] = {glue({TX(2935), broke_39329, TX(3138), ({ const Value t76563[] = {Value(b_39353)}; call(G.money_4604, undefined, t76563, uint32_t(1)); }), TX(3139)})}; invoke(t76561, NM(2), SITE(47860), t76562, uint32_t(1)); }); });
}
}
(void)({ const Value t76564[] = {s2_39302, (theirs_39306 ? glue({TX(3140), ({ const Value t76565[] = {get(c2_39307, NM(110), SITE(47861))}; call(G.a_4633, undefined, t76565, uint32_t(1)); }), TX(3141)}) : glue({get(({ Value t76566 = G.RIVALS_4668; element(t76566, get(j_39305, NM(1757), SITE(47862))); }), NM(115), SITE(47863)), TX(3142), get(j_39305, NM(85), SITE(47864)), TX(2801)})), TX(2754)}; call(G.note_4681, undefined, t76564, uint32_t(3)); });
}
}
}
}
if ((!theirs_39306 && !short2_39315)) {
{
Value t_39354 = ({ const Value t76567 = G.W7_4870; ({ const Value t76568[] = {s2_39302, c2_39307}; invoke(t76567, NM(1125), SITE(47865), t76568, uint32_t(2)); }); });
if (truthy(t_39354)) {
(void)({ const Value t76569 = lines4_39330; ({ const Value t76570[] = {t_39354}; invoke(t76569, NM(2), SITE(47866), t76570, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t76571 = broke_39329; !truthy(t76571) ? t76571 : Value(!theirs_39306); }))) {
{
(void)f4981(s2_39302, Value((-G.TOW2_4664)), TX(3113));
(void)({ const Value t76572 = lines4_39330; ({ const Value t76573[] = {glue({({ const Value t76574 = fell_39328; truthy(t76574) ? t76574 : glue({TX(2935), broke_39329, TX(3143)}); }), TX(3144), ({ const Value t76575[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t76575, uint32_t(1)); }), TX(2801)})}; invoke(t76572, NM(2), SITE(47867), t76573, uint32_t(1)); }); });
if (!truthy(fell_39328)) {
(void)({ const Value t76576[] = {s2_39302, glue({TX(2935), broke_39329, TX(2744), ({ const Value t76577[] = {get(c2_39307, NM(110), SITE(47868))}; call(G.the_4625, undefined, t76577, uint32_t(1)); }), TX(3145), ({ const Value t76578[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t76578, uint32_t(1)); }), TX(3146)}), TX(2754)}; call(G.note_4681, undefined, t76576, uint32_t(3)); });
}
}
}
bool dog3_39334 = less(get(get(s2_39302, NM(1926), SITE(47869)), NM(2077), SITE(47870)), Value(0.0), 1);
if ((((!truthy(j_39305) && !truthy(broke_39329)) && !short2_39315) && !truthy(at14_39310))) {
{
Value named_39355 = ({ const Value t76579 = news_39332; ({ const Value t76580[] = {Value(function(w5030, "", 1, {}, 2))}; invoke(t76579, NM(355), SITE(47871), t76580, uint32_t(1)); }); });
if (truthy(named_39355)) {
(void)({ const Value t76581[] = {s2_39302, glue({({ const Value t76582[] = {get(c2_39307, NM(110), SITE(47872)), TX(3104), TX(3105)}; call(G.by2_4632, undefined, t76582, uint32_t(3)); }), TX(197), Value(Jround(num(way3_39322))), TX(3147), get(named_39355, NM(122), SITE(47873))}), TX(2786)}; call(G.note_4681, undefined, t76581, uint32_t(3)); });
} else {
if (truthy(({ const Value t76583[] = {s2_39302, Value(0.4)}; call(G.hit_4611, undefined, t76583, uint32_t(2)); }))) {
(void)({ const Value t76584[] = {s2_39302, ({ const Value t76585[] = {s2_39302, TX(2787), ({ Arr* t76586 = array(4); t76586->push(glue({TX(3148), ({ const Value t76587[] = {get(c2_39307, NM(110), SITE(47874))}; call(G.the_4625, undefined, t76587, uint32_t(1)); }), TX(3149), Value(Jround(num(way3_39322))), TX(3150)})); t76586->push(glue({Value(Jround(num(way3_39322))), TX(3151)})); t76586->push(glue({TX(3152), ({ const Value t76588[] = {get(c2_39307, NM(110), SITE(47875))}; call(G.The_4626, undefined, t76588, uint32_t(1)); }), TX(3153), ({ const Value t76589[] = {get(c2_39307, NM(110), SITE(47876)), TX(3154), TX(3155)}; call(G.by2_4632, undefined, t76589, uint32_t(3)); }), TX(2801)})); spread(t76586, ((dog3_39334 && !truthy(({ const Value t76590[] = {get(c2_39307, NM(110), SITE(47877))}; call(G.bikey_4629, undefined, t76590, uint32_t(1)); }))) ? listed({TX(3156), TX(3157)}) : Value(array()))); Value{t76586}; })}; call(G.say2_4613, undefined, t76585, uint32_t(3)); })}; call(G.note_4681, undefined, t76584, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t76592 = (((!short2_39315 && !truthy(broke_39329)) && !truthy(get(s2_39302, NM(769), SITE(47878)))) && less(get(trip3_39304, NM(2069), SITE(47879)), Value(1.0), 1)); !t76592 ? Value(t76592) : ({ const Value t76591[] = {s2_39302, Value(0.5)}; call(G.hit_4611, undefined, t76591, uint32_t(2)); }); }))) {
(void)f5010(s2_39302, c2_39307);
}
if ((((short2_39315 && !truthy(broke_39329)) && !truthy(bill_39324)) && !truthy(j_39305))) {
return undefined;
}
(void)({ const Value t76610 = made(SHAPE(775), {Value(1.0), get(c2_39307, NM(110), SITE(47880)), (truthy(({ const Value t76594 = j_39305; !truthy(t76594) ? t76594 : Value(!truthy(({ const Value t76593 = done2_39314; !truthy(t76593) ? t76593 : Value(!truthy(broke_39329)); }))); })) ? TX(3158) : (theirs_39306 ? TX(3159) : (there2_39313 ? TX(3160) : TX(3161)))), ({ const Value t76595[] = {get(s2_39302, NM(2047), SITE(47881))}; call(G.added_4682, undefined, t76595, uint32_t(1)); }), ({ const Value t76596[] = {Value(far7_39308)}; call(G.r2_4601, undefined, t76596, uint32_t(1)); }), Value(Jround(num(way3_39322))), (truthy(({ const Value t76598 = j_39305; !truthy(t76598) ? t76598 : Value(!truthy(({ const Value t76597 = done2_39314; !truthy(t76597) ? t76597 : Value(!truthy(broke_39329)); }))); })) ? get(j_39305, NM(2060), SITE(47882)) : Value(0.0)), did_39309, feel0_39316, (theirs_39306 ? null : get(c2_39307, NM(1973), SITE(47883))), news_39332, lines4_39330, deed_39333, ({ const Value t76599 = get(c2_39307, NM(1933), SITE(47884)); truthy(t76599) ? t76599 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_39318 - f4985(c2_39307))))), Value((({ Value t76602 = ({ const Value t76600[] = {c2_39307}; call(G.feelAt_4736, undefined, t76600, uint32_t(1)); }); less(t76602, ({ const Value t76601[] = {made(SHAPE(776), {feel0_39316})}; call(G.feelAt_4736, undefined, t76601, uint32_t(1)); }), 1); }) && !theirs_39306)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t76604; t76604 = ({ const Value t76609 = ({ Value t76608 = G.SITS2_4784; element(t76608, ({ Value t76606; t76606 = ({ const Value t76607 = get(s2_39302, NM(769), SITE(47885)); if (t76607.none()) goto L76605; get(t76607, NM(135), SITE(47886)); }); L76605: t76606; })); }); if (t76609.none()) goto L76603; get(t76609, NM(412), SITE(47887)); }); L76603: t76604; }), Value(1.0)))}); set(s2_39302, NM(1994), t76610, SITE(47888)); t76610; });
return undefined;
}
// function 153408
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39357 = c.fn->held_()[0]; const Value i_39358 = c.fn->held_()[1];  Value m3_39366 = c[0]; Value x_39367 = c[1]; 
return add(m3_39366, Value((truthy(({ const bool t76641 = less(get(({ Value t76639 = G.FAULTS_4637; element(t76639, get(x_39367, NM(181), SITE(47903))); }), NM(525), SITE(47904)), Value(0.05), 1); !t76641 ? Value(t76641) : ({ const Value t76640[] = {s2_39357, Value(0.6)}; call(G.hit_4611, undefined, t76640, uint32_t(2)); }); })) ? (({ Value t76638 = get(({ Value t76633 = G.FAULTS_4637; element(t76633, get(x_39367, NM(181), SITE(47899))); }), NM(525), SITE(47900)); (num(t76638) * num(({ const Value t76637 = ({ Value t76636 = ({ const Value t76634[] = {i_39358}; call(G.baseOf2_4688, undefined, t76634, uint32_t(1)); }); element(t76636, get(({ Value t76635 = G.FAULTS_4637; element(t76635, get(x_39367, NM(181), SITE(47901))); }), NM(1786), SITE(47902))); }); truthy(t76637) ? t76637 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 153473
Value w5049(const Call& c) { (void)c;     Value h4_39402 = c[0]; 
return Value(less(get(h4_39402, NM(263), SITE(48030)), Value(90.0), 2));
}
// function 155620
Value w5201(const Call& c) { (void)c;     Value c2_39933 = c[0]; 
return Value(!truthy(({ const Value t79002 = get(c2_39933, NM(854), SITE(50282)); !truthy(t79002) ? t79002 : ({ const Value t79000 = regex(TX(3661), ""); ({ const Value t79001[] = {get(c2_39933, NM(854), SITE(50283))}; invoke(t79000, NM(210), SITE(50284), t79001, uint32_t(1)); }); }); })));
}
// function 156365
Value w5229(const Call& c) { (void)c;     Value __40023 = c[0]; Value k_40024 = c[1]; 
return k_40024;
}
// hang2 156645
Value f5249(Value id_40168, Value f3_40169, Value o_40170, Value p_40139, Value X_40134, Value B12_40138, Value k_40133, Value P14_40131) { if (missing(o_40170)) o_40170 = Value(object()); 
Value q2_40171 = f5248(id_40168, P14_40131);
if (truthy(q2_40171)) {
(void)({ const Value t79578 = p_40139; ({ const Value t79579[] = {({ const Value t79580[] = {get(q2_40171, NM(7), SITE(50668))}; call(X_40134, undefined, t79580, uint32_t(1)); }), Value((num(B12_40138) - (num(get(q2_40171, NM(8), SITE(50669))) * num(k_40133)))), f3_40169, o_40170}; invoke(t79578, NM(53), SITE(50670), t79579, uint32_t(4)); }); });
}
return undefined;
}
// function 157974
Value w5372(const Call& c) { (void)c;     Value p2_40586 = c[0]; 
(void)({ const Value t80436 = p2_40586; ({ const Value t80437[] = {TX(3986), TX(3870), TX(3987), Value(0.006)}; invoke(t80436, NM(217), SITE(51204), t80437, uint32_t(4)); }); });
return undefined;
}
// function 159557
Value w5486(const Call& c) { (void)c;   const double top2_40979 = num(c.fn->held_()[0]); const Value k_40970 = c.fn->held_()[1]; const Value s2_40968 = c.fn->held_()[2];  Value p2_40999 = c[0]; 
double u_41000 = (top2_40979 / num(k_40970));
if ((u_41000 > 0.3)) {
{
(void)({ const Value t81741 = p2_40999; ({ const Value t81742[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4215)}; invoke(t81741, NM(126), SITE(51882), t81742, uint32_t(5)); }); });
(void)({ const Value t81743 = p2_40999; ({ const Value t81744[] = {TX(4216), Value((-1.59)), Value(0.26), Value(0.08), TX(4217)}; invoke(t81743, NM(122), SITE(51883), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = p2_40999; ({ const Value t81746[] = {TX(4218), Value((-1.59)), Value(0.18), Value(0.06), TX(4217)}; invoke(t81745, NM(122), SITE(51884), t81746, uint32_t(5)); }); });
(void)({ const Value t81747 = p2_40999; ({ const Value t81748[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4219), Value(0.035)}; invoke(t81747, NM(255), SITE(51885), t81748, uint32_t(3)); }); });
for (Walk t81749(listed({Value((-0.9)), Value((-0.2))})); t81749.next();) { Value a2_41001 = t81749.now();
(void)({ const Value t81750 = p2_40999; ({ const Value t81751[] = {listed({listed({a2_41001, Value(0.16)}), listed({a2_41001, Value(0.28)})}), TX(4053), Value(0.03)}; invoke(t81750, NM(183), SITE(51886), t81751, uint32_t(3)); }); });
}
(void)({ const Value t81752 = p2_40999; ({ const Value t81753[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4052)}; invoke(t81752, NM(126), SITE(51887), t81753, uint32_t(5)); }); });
(void)({ const Value t81754 = p2_40999; ({ const Value t81755[] = {TX(4220), TX(4221)}; invoke(t81754, NM(217), SITE(51888), t81755, uint32_t(2)); }); });
(void)({ const Value t81756 = p2_40999; ({ const Value t81757[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81756, NM(183), SITE(51889), t81757, uint32_t(3)); }); });
(void)({ const Value t81758 = p2_40999; ({ const Value t81759[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81758, NM(183), SITE(51890), t81759, uint32_t(3)); }); });
(void)({ const Value t81760 = p2_40999; ({ const Value t81761[] = {TX(4223), Value(0.94), Value(0.2), Value(0.06), TX(4224)}; invoke(t81760, NM(122), SITE(51891), t81761, uint32_t(5)); }); });
if (truthy(get(s2_40968, NM(2223), SITE(51892)))) {
(void)({ const Value t81762 = p2_40999; ({ const Value t81763[] = {Value((-2.3)), Value(0.1), Value(function(w5487, "", 1, {}, 2))}; invoke(t81762, NM(431), SITE(51893), t81763, uint32_t(3)); }); });
}
}
}
if ((u_41000 > 0.5)) {
{
(void)({ const Value t81764 = p2_40999; ({ const Value t81765[] = {Value((-3.0)), Value(0.13), Value(function(w5488, "", 1, {}, 2))}; invoke(t81764, NM(431), SITE(51894), t81765, uint32_t(3)); }); });
(void)({ const Value t81766 = p2_40999; ({ const Value t81767[] = {Value((-2.35)), Value(0.13), Value(function(w5489, "", 1, {}, 2))}; invoke(t81766, NM(431), SITE(51895), t81767, uint32_t(3)); }); });
for (Walk t81768(listed({Value(1.8), Value(2.5)})); t81768.next();) { Value a2_41007 = t81768.now();
(void)({ const Value t81769 = p2_40999; ({ const Value t81770[] = {a2_41007, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81769, NM(112), SITE(51896), t81770, uint32_t(6)); }); });
}
(void)({ const Value t81771 = p2_40999; ({ const Value t81772[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4225), Value(0.022)}; invoke(t81771, NM(183), SITE(51897), t81772, uint32_t(3)); }); });
(void)({ const Value t81773 = p2_40999; ({ const Value t81774[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4225), Value(0.022)}; invoke(t81773, NM(183), SITE(51898), t81774, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160949
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41293 = c.fn->held_()[0];  Value p2_41300 = c[0]; 
(void)({ const Value t82669 = p2_41300; ({ const Value t82670[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t82669, NM(126), SITE(52373), t82670, uint32_t(7)); }); });
(void)({ const Value t82671 = l_41293; ({ const Value t82672[] = {Value(function(w5612, "", 2, {p2_41300}, 2))}; invoke(t82671, NM(21), SITE(52374), t82672, uint32_t(1)); }); });
(void)({ const Value t82673 = p2_41300; ({ const Value t82674[] = {Value(0.095), Value(0.05), Value(0.02), TX(4142), G.INK13_5087, Value(0.004)}; invoke(t82673, NM(112), SITE(52375), t82674, uint32_t(6)); }); });
return undefined;
}
// at 161006
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41308 = num(c.fn->held_()[0]); const Value X_41307 = c.fn->held_()[1]; const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const double x02_41309 = num(c.fn->held_()[4]);  Value t_41313 = c[0]; 
Value run9_41314 = ({ const Value t82683[] = {t_41313, Value(0.6), Value(dead2_41308)}; call(G.on6_5089, undefined, t82683, uint32_t(3)); }); double u_41315 = (truthy(run9_41314) ? 1.0 : 0.0); Value bad_41316 = ({ const Value t82684[] = {t_41313, Value((dead2_41308 - 1.4)), Value(dead2_41308)}; call(G.on6_5089, undefined, t82684, uint32_t(3)); }); double hop2_41317 = Jmax(0.0, (1.0 - (std::fabs((num(t_41313) - dead2_41308)) * 7.0))); Value y_41318 = ({ Value t82685 = listed({listed({Value(0.0), add(X_41307, Value(0.1)), TX(762)}), listed({Value((dead2_41308 + 0.5)), add(X_41307, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41307, Value(0.1)), TX(988)})}); f5322(t_41313, TX(2880), t82685, made(SHAPE(183), {Value((-1.0))})); }); Value z_41319 = ({ Value t82686 = listed({listed({Value(0.0), add(X_41307, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41307, Value(0.85)), TX(816)}), listed({Value((dead2_41308 - 0.5)), add(X_41307, Value(0.85)), TX(61)}), listed({Value((dead2_41308 + 0.7)), add(X_41307, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41307, Value(0.85)), TX(792)})}); f5322(t_41313, TX(2795), t82686, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(895), {made(SHAPE(896), {({ const Value t82687[] = {t_41313, Value(6.0), Value(6.8)}; call(G.S19_5088, undefined, t82687, uint32_t(3)); }), run9_41314, Value(({ double t82688 = (u_41315 * (truthy(bad_41316) ? 0.018 : 0.006)); (t82688 * std::sin((num(t_41313) * (truthy(bad_41316) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41317))}), listed({z_41319, y_41318}), made(SHAPE(897), {Value(({ Value t82691 = ({ const Value t82689[] = {t_41313, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82689, uint32_t(3)); }); (num(t82691) * (1.0 - num(({ const Value t82690[] = {t_41313, Value(11.0), Value(12.5)}; call(G.S19_5088, undefined, t82690, uint32_t(3)); })))); }))}), Value(function(w5616, "fx", 2, {t_41313, Value(dead2_41308), G16_41306, d_41304, bad_41316}, 2)), listed({Value(function(w5617, "", 1, {t_41313, Value(x02_41309)}, 2))})});
}
// function 161115
Value w5652(const Call& c) { (void)c;   const Value h4_41433 = c.fn->held_()[0];  Value p_41436 = c[0]; 
if (equal(get(h4_41433, NM(113), SITE(52497)), TX(919))) {
(void)({ const Value t82837 = p_41436; ({ const Value t82838[] = {Value((num(get(h4_41433, NM(7), SITE(52498))) - 0.34)), Value(1.0), Value(function(w5653, "", 1, {}, 2))}; invoke(t82837, NM(431), SITE(52499), t82838, uint32_t(3)); }); });
}
return undefined;
}
// paint3 161426
Value f5739(Value c2_41706) { 
Value old3_41707 = ({ const Value t83350 = get(c2_41706, NM(100), SITE(52867)); !t83350.none() ? t83350 : Value(0.0); }); Value wild3_41708 = ({ const bool t83353 = equal(Value(kindOf(get(c2_41706, NM(1021), SITE(52868)))), TX(100)); !t83353 ? Value(t83353) : ({ const Value t83351 = get(c2_41706, NM(1021), SITE(52869)); ({ const Value t83352[] = {TX(4462)}; invoke(t83351, NM(354), SITE(52870), t83352, uint32_t(1)); }); }); });
return ((equal(get(c2_41706, NM(909), SITE(52871)), TX(2884)) && !truthy(wild3_41708)) ? f5740(c2_41706, old3_41707) : f5748(c2_41706, old3_41707, wild3_41708));
}
// function 161789
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42049 = c[0]; 
return ({ const Value t83949[] = {p2_42049, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t83949, uint32_t(2)); });
}
// sold 164463
Value f5908(Value c2_42457, Value d_42458) { Globals& G = *now_; 
const Value t84673 = c2_42457; needObject(t84673); Value P14_42459 = get(t84673, NM(633), SITE(53717)); Value G16_42460 = get(t84673, NM(425), SITE(53718)); Value a2_42461 = ({ const Value t84674[] = {P14_42459}; call(G.spot4_5242, undefined, t84674, uint32_t(1)); }); bool dealer2_42462 = equal(get(d_42458, NM(909), SITE(53719)), TX(4575)); Value b_42463 = (dealer2_42462 ? TX(4575) : (equal(get(d_42458, NM(909), SITE(53720)), TX(721)) ? TX(4424) : TX(3315))); Value f3_42464 = get(G16_42460, NM(359), SITE(53721)); Value z_42465 = ({ const Value t84675[] = {b_42463, add(a2_42461, Value(0.2))}; construct(G.Way2_4929, t84675, uint32_t(2)); }); Value X_42466 = add(({ Value t84676 = get(f3_42464, NM(7), SITE(53722)); add(t84676, get(f3_42464, NM(126), SITE(53723))); }), Value(0.2));
(void)({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = ({ const Value t84677 = z_42465; ({ const Value t84678[] = {Value((-1.0))}; invoke(t84677, NM(644), SITE(53724), t84678, uint32_t(1)); }); }); ({ const Value t84680[] = {TX(762), Value(0.8)}; invoke(t84679, NM(922), SITE(53725), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {X_42466, Value(1.1)}; invoke(t84681, NM(918), SITE(53726), t84682, uint32_t(2)); }); }); ({ const Value t84684[] = {Value((-1.0))}; invoke(t84683, NM(644), SITE(53727), t84684, uint32_t(1)); }); });
Value kick_42467 = add(get(z_42465, NM(122), SITE(53728)), Value(0.45));
(void)({ const Value t84691 = ({ const Value t84689 = ({ const Value t84687 = ({ const Value t84685 = z_42465; ({ const Value t84686[] = {TX(765), Value(1.1)}; invoke(t84685, NM(922), SITE(53729), t84686, uint32_t(2)); }); }); ({ const Value t84688[] = {(dealer2_42462 ? TX(920) : TX(789)), Value(2.0), (dealer2_42462 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84687, NM(922), SITE(53730), t84688, uint32_t(3)); }); }); ({ const Value t84690[] = {a2_42461, Value(1.2)}; invoke(t84689, NM(918), SITE(53731), t84690, uint32_t(2)); }); }); ({ const Value t84692[] = {Value(1.0)}; invoke(t84691, NM(644), SITE(53732), t84692, uint32_t(1)); }); });
Value t1_42468 = add(get(z_42465, NM(122), SITE(53733)), Value(1.6));
(void)({ const Value t84695 = ({ const Value t84693 = z_42465; ({ const Value t84694[] = {TX(58), Value(1.2)}; invoke(t84693, NM(922), SITE(53734), t84694, uint32_t(2)); }); }); ({ const Value t84696[] = {TX(61), Value(5.4)}; invoke(t84695, NM(922), SITE(53735), t84696, uint32_t(2)); }); });
Value t2_42469 = add(t1_42468, Value(3.4)); bool back5_42470 = equal(get(d_42458, NM(909), SITE(53736)), TX(3903)); Value len0_42471 = get(z_42465, NM(122), SITE(53737));
(void)({ const Value t84702 = ({ const Value t84699 = ({ const Value t84697 = z_42465; ({ const Value t84698[] = {Value((-1.0))}; invoke(t84697, NM(644), SITE(53738), t84698, uint32_t(1)); }); }); ({ const Value t84700[] = {(truthy(({ const Value t84701[] = {G16_42460}; call(G.pushed2_5247, undefined, t84701, uint32_t(1)); })) ? Value((num(get(get(G16_42460, NM(359), SITE(53739)), NM(7), SITE(53740))) - 0.25)) : get(G16_42460, NM(128), SITE(53741))), Value(1.6)}; invoke(t84699, NM(918), SITE(53742), t84700, uint32_t(2)); }); }); ({ const Value t84703[] = {Value(1.0)}; invoke(t84702, NM(75), SITE(53743), t84703, uint32_t(1)); }); });
Value go4_42472 = add(get(z_42465, NM(122), SITE(53744)), Value(0.4)); Value len2_42473 = add(go4_42472, Value(3.4)); Value foot8_42474 = ({ const Value t84704[] = {G16_42460}; call(G.pushed2_5247, undefined, t84704, uint32_t(1)); }); bool girls_42475 = (equal(get(d_42458, NM(909), SITE(53745)), TX(721)) && !truthy(foot8_42474)); Value line8_42476 = ({ Value t84705 = made(SHAPE(1010), {TX(4576), TX(4577), TX(4578), TX(4579)}); element(t84705, get(d_42458, NM(909), SITE(53746))); });
return made(SHAPE(1008), {len2_42473, ({ const Value t84706[] = {P14_42459, G16_42460}; call(G.look5_5243, undefined, t84706, uint32_t(2)); }), (girls_42475 ? listed({add(kick_42467, Value(2.2))}) : (truthy(foot8_42474) ? null : listed({add(go4_42472, Value(0.1))}))), Value((truthy(foot8_42474) ? 0.0 : (num(len2_42473) - 0.1))), ({ Arr* t84707 = array(2); t84707->push(listed({(back5_42470 ? add(t1_42468, Value(0.9)) : add(kick_42467, Value(0.5))), b_42463, line8_42476})); spread(t84707, (equal(get(d_42458, NM(909), SITE(53747)), TX(721)) ? listed({listed({add(kick_42467, Value(3.6)), TX(721), TX(4580)})}) : (dealer2_42462 ? listed({listed({add(t1_42468, Value(1.2)), b_42463, TX(4581)})}) : Value(array())))); Value{t84707}; }), ({ Arr* t84708 = array(4); t84708->push(listed({kick_42467, TX(4417), Value(0.0), Value(0.6)})); t84708->push(listed({t1_42468, TX(693), Value(2.0), Value(0.7)})); t84708->push(listed({t2_42469, TX(951), Value(0.0), Value(0.7)})); spread(t84708, (truthy(foot8_42474) ? Value(array()) : listed({listed({get(z_42465, NM(122), SITE(53748)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84708}; }), Value(function(w5909, "at", 1, {G16_42460, go4_42472, z_42465, a2_42461, t1_42468, kick_42467, t2_42469, Value(back5_42470), Value(dealer2_42462), len0_42471, d_42458, f3_42464, Value(girls_42475), foot8_42474, b_42463, P14_42459}, 0))});
}
// function 164491
Value w5912(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1];  Value p_42485 = c[0]; 
return ({ const Value t84737[] = {p_42485, G16_42460, get(d_42458, NM(235), SITE(53768))}; call(G.floor8_5236, undefined, t84737, uint32_t(3)); });
}
// far7 169009
Value f5987(Value q2_42798, Value p2_42794, Value f3_42784) { Globals& G = *now_; 
(void)({ const Value t85377[] = {p2_42794, q2_42798, get(f3_42784, NM(203), SITE(54290)), Value(0.1)}; call(G.sleeve_5457, undefined, t85377, uint32_t(4)); });
return undefined;
}
// function 172682
Value w6021(const Call& c) { Globals& G = *now_; (void)c;     const Value t85671 = listOf(c[0]); Value k_42903 = element(t85671, 0.0); Value v_42904 = element(t85671, 1.0); 
return ({ const Value t85672 = G.host3_5565; ({ const Value t85673[] = {TX(2732), made(SHAPE(1052), {k_42903, v_42904})}; invoke(t85672, NM(2318), SITE(54542), t85673, uint32_t(2)); }); });
}
// callCareer 174822
Value f6076(Value g_43060, Value i_43061, Value j_43062) { Globals& G = *now_; 
if (truthy(g_43060)) {
return ({ const Value t86449 = G.pa_5566; ({ const Value t86450[] = {({ const Value t86451 = element(G.CRANK_5836, g_43060); !t86451.none() ? t86451 : Value(1.0); }), Value(0.3), g_43060}; invoke(t86449, NM(967), SITE(55394), t86450, uint32_t(3)); }); });
}
if (looseEqual(i_43061, null)) {
return undefined;
}
(void)({ const Value t86452 = G.pa_5566; ({ const Value t86453[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86454[] = {i_43061}; call(G.engineOf_90, undefined, t86454, uint32_t(1)); }))}; invoke(t86452, NM(967), SITE(55395), t86453, uint32_t(4)); }); });
if (!looseEqual(j_43062, null)) {
(void)({ const Value t86455 = G.pa_5566; ({ const Value t86456[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86457[] = {j_43062}; call(G.engineOf_90, undefined, t86457, uint32_t(1)); }))}; invoke(t86455, NM(967), SITE(55396), t86456, uint32_t(4)); }); });
}
return undefined;
}
Value w6076(const Call& c) { (void)c;  return Value(f6076(c[0], c[1], c[2])); }
// function 930
Value w6231(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43601 = c.fn->held_()[0]; const Value w_43588 = c.fn->held_()[1]; const Value h4_43589 = c.fn->held_()[2];  Value n4_43603 = c[0]; Value i_43604 = c[1]; 
return ({ const Value t88462[] = {q2_43601, n4_43603, Value(((num(add(i_43604, Value(0.5))) / 4.0) * num(w_43588))), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57512)), TX(11)}; call(G.label_52, undefined, t88462, uint32_t(7)); });
}
// live 1795
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value TAU87_43708 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44092 = c[0]; Value S37_44093 = c[1]; Value D9_44094 = c[2]; Value v_44095 = c[3]; 
Value t_44096 = get(v_44095, NM(122), SITE(58264)); Value N8_44097 = TX(5423); Value d_44098 = construct(global(NM(511), SITE(58265)), nullptr, uint32_t(0));
(void)({ const Value t89651 = listed({({ const Value t89647[] = {t_44096, D9_44094}; call(fuel2_43704, undefined, t89647, uint32_t(2)); }), ({ const Value t89648[] = {t_44096}; call(water5_43703, undefined, t89648, uint32_t(1)); }), ({ const Value t89649[] = {t_44096}; call(oilP2_43701, undefined, t89649, uint32_t(1)); }), ({ const Value t89650[] = {Value((truthy(get(t_44096, NM(2322), SITE(58267))) ? 0.56 : (truthy(get(v_44095, NM(101), SITE(58266))) ? 0.36 : 0.5)))}; call(clamp52_43700, undefined, t89650, uint32_t(1)); })}); ({ const Value t89652[] = {Value(function(w6314, "", 2, {p_44092, N8_44097, self}, 2))}; invoke(t89651, NM(21), SITE(58268), t89652, uint32_t(1)); }); });
double h4_44099 = ({ double t89655 = Jmod(num(({ const Value t89653 = d_44098; invoke(t89653, NM(1267), SITE(58269), nullptr, uint32_t(0)); })), 12.0); (t89655 + (num(({ const Value t89654 = d_44098; invoke(t89654, NM(1268), SITE(58270), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44100 = ({ const Value t89656 = d_44098; invoke(t89656, NM(1268), SITE(58271), nullptr, uint32_t(0)); });
(void)({ const Value t89657 = p_44092; ({ const Value t89658[] = {Value((-110.0)), Value(2.0), Value((((h4_44099 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(14.0), Value(2.4), TX(5424), Value(0.0)}; invoke(t89657, NM(552), SITE(58272), t89658, uint32_t(8)); }); });
(void)({ const Value t89659 = p_44092; ({ const Value t89660[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44100) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5178), Value(21.0), Value(1.8), TX(5424), Value(0.0)}; invoke(t89659, NM(552), SITE(58273), t89660, uint32_t(8)); }); });
(void)({ const Value t89661 = p_44092; ({ const Value t89662[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5425)}; invoke(t89661, NM(231), SITE(58274), t89662, uint32_t(4)); }); });
{
Value a2_44103 = ({ const Value t89663 = p_44092; ({ const Value t89664[] = {S37_44093, get(v_44095, NM(0), SITE(58275))}; invoke(t89663, NM(1385), SITE(58276), t89664, uint32_t(2)); }); }); double c2_44104 = std::cos(num(a2_44103)); double s2_44105 = std::sin(num(a2_44103));
(void)({ const Value t89665 = p_44092; ({ const Value t89666[] = {TX(5426), Value(4.6), Value(((-110.0) + (c2_44104 * 34.0))), Value((2.0 + (s2_44105 * 34.0))), Value(((-110.0) + (c2_44104 * 50.0))), Value((2.0 + (s2_44105 * 50.0)))}; invoke(t89665, NM(48), SITE(58277), t89666, uint32_t(6)); }); });
(void)({ const Value t89667 = p_44092; ({ const Value t89668[] = {TX(5426), Value(3.0), Value(((-110.0) + (c2_44104 * 48.0))), Value((2.0 + (s2_44105 * 48.0))), Value(((-110.0) + (c2_44104 * 64.0))), Value((2.0 + (s2_44105 * 64.0)))}; invoke(t89667, NM(48), SITE(58278), t89668, uint32_t(6)); }); });
}
(void)f6257(p_44092, get(v_44095, NM(899), SITE(58279)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89671 = get(v_44095, NM(35), SITE(58280)); f6257(p_44092, t89671, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89669 = v_44095; ({ const Value t89670[] = {TX(5156), TX(5177)}; invoke(t89669, NM(239), SITE(58281), t89670, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t89672 = p_44092; ({ const Value t89673[] = {Value(26.0), Value(2.0), ({ const Value t89674[] = {Value(((-130.0) + (260.0 * num(f6262(v_44095, f6258(D9_44094, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89674, uint32_t(1)); }), TX(5178), Value(52.0), Value(4.0), N8_44097, Value(9.0)}; invoke(t89672, NM(552), SITE(58282), t89673, uint32_t(8)); }); });
(void)({ const Value t89675 = p_44092; ({ const Value t89676[] = {Value(26.0), Value(2.0), Value(7.0), TX(5180)}; invoke(t89675, NM(231), SITE(58283), t89676, uint32_t(4)); }); });
(void)({ const Value t89677 = p_44092; ({ const Value t89678[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5181)}; invoke(t89677, NM(47), SITE(58284), t89678, uint32_t(5)); }); });
return undefined;
}
// function 1962
Value w6328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44187 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44192 = c.fn->held_()[3]; const Value hub2_44193 = c.fn->held_()[4];  Value f3_44194 = c[0]; Value i_44195 = c[1]; 
const Value t89899 = listOf(element(get(self, NM(1154), SITE(58418)), i_44195)); Value X_44196 = element(t89899, 0.0); Value y_44197 = element(t89899, 1.0);
(void)({ const Value t89900 = p_44187; ({ const Value t89901[] = {X_44196, add(y_44197, Value(4.0)), ({ const Value t89902[] = {Value(((-60.0) + (120.0 * num(({ const Value t89903[] = {f3_44194, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89903, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89902, uint32_t(1)); }), TX(5178), Value(23.0), Value(2.6), N8_44192, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89900, NM(552), SITE(58419), t89901, uint32_t(9)); }); });
(void)({ const Value t89904 = p_44187; ({ const Value t89905[] = {X_44196, add(y_44197, Value(4.0)), Value(5.4), hub2_44193}; invoke(t89904, NM(231), SITE(58420), t89905, uint32_t(4)); }); });
return undefined;
}
// live 4717
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value p_45629 = c[0]; Value S37_45630 = c[1]; Value D9_45631 = c[2]; Value v_45632 = c[3]; 
Value t_45633 = get(v_45632, NM(122), SITE(60338));
(void)({ const Value t93046 = p_45629; ({ const Value t93047[] = {get(v_45632, NM(35), SITE(60339)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93048 = v_45632; ({ const Value t93049[] = {TX(5857), TX(5860)}; invoke(t93048, NM(239), SITE(60340), t93049, uint32_t(2)); }); }), ({ Obj* t93050 = object(2); copyInto(t93050, G.SQUARE_131); t93050->put(NM(2461), Value(29.0)); Value{t93050}; })}; invoke(t93046, NM(2508), SITE(60341), t93047, uint32_t(6)); }); });
(void)({ const Value t93051 = p_45629; ({ const Value t93052[] = {Value(0.0), Value(0.0), ({ const Value t93053 = p_45629; ({ const Value t93054[] = {S37_45630, get(v_45632, NM(0), SITE(60342))}; invoke(t93053, NM(1385), SITE(60343), t93054, uint32_t(2)); }); }), TX(5178), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93051, NM(552), SITE(60344), t93052, uint32_t(8)); }); });
(void)({ const Value t93055 = p_45629; ({ const Value t93056[] = {Value(0.0), Value(0.0), Value(13.0), TX(5168)}; invoke(t93055, NM(231), SITE(60345), t93056, uint32_t(4)); }); });
(void)({ const Value t93057 = p_45629; ({ const Value t93058[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5296)}; invoke(t93057, NM(47), SITE(60346), t93058, uint32_t(5)); }); });
(void)({ const Value t93059[] = {p_45629, get(v_45632, NM(899), SITE(60347)), Value(118.0), Value(2.0), Value(24.0), TX(5861), Value(28.0)}; call(G.num2_135, undefined, t93059, uint32_t(7)); });
(void)({ const Value t93060 = p_45629; ({ const Value t93061[] = {get(v_45632, NM(2517), SITE(60348)), Value(118.0), Value(19.0), Value(8.0), TX(5859)}; invoke(t93060, NM(37), SITE(60349), t93061, uint32_t(5)); }); });
for (Walk t93062(listed({listed({Value((-18.0)), ({ const Value t93064[] = {t_45633}; call(G.oilT_117, undefined, t93064, uint32_t(1)); }), Value(less(get(t_45633, NM(2323), SITE(60350)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93065[] = {t_45633}; call(G.water_118, undefined, t93065, uint32_t(1)); }), Value(less(get(t_45633, NM(2515), SITE(60351)), Value(108.0), 1))})})); t93062.next();) { const Value t93063 = listOf(t93062.now()); Value y_45634 = element(t93063, 0.0); Value f3_45635 = element(t93063, 1.0); Value hot3_45636 = element(t93063, 2.0);
{ double i_45637 = 0.0;
for (; (i_45637 < 7.0); (i_45637 = (i_45637 + 1.0))) {
(void)({ const Value t93067 = p_45629; ({ const Value t93068[] = {Value(((-133.0) + (i_45637 * 4.6))), Value((num(y_45634) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45637 / 7.0)), f3_45635, 0) ? (truthy(hot3_45636) ? TX(5137) : TX(5862)) : TX(5863))}; invoke(t93067, NM(214), SITE(60352), t93068, uint32_t(5)); }); });
} }
}
return undefined;
}
// cell 5957
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46171 = c[0]; Value m3_46172 = c[1]; Value f3_46173 = c[2]; Value c2_46174 = c[3]; Value t94909 = c[4]; if (t94909.undef()) t94909 = Value(26.0); Value n3_46175 = t94909; 
const Value t94912 = listOf(({ const Value t94910 = self; ({ const Value t94911[] = {m3_46172, f3_46173}; invoke(t94910, NM(633), SITE(61508), t94911, uint32_t(2)); }); })); Value x_46176 = element(t94912, 0.0); Value y_46177 = element(t94912, 1.0); Value w_46178 = ({ const Value t94913[] = {Value(20.0), Value(9.0), f3_46173}; call(G.mix_100, undefined, t94913, uint32_t(3)); }); double h4_46179 = ((100.0 / num(n3_46175)) * 0.74);
(void)({ const Value t94914 = p_46171; ({ const Value t94915[] = {listed({Value((num(x_46176) - ({ double t94916 = (num(w_46178) / 2.0); (t94916 * (less(m3_46172, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_46177, Value((h4_46179 / 2.0))), add(x_46176, Value((num(w_46178) / 2.0))), add(y_46177, Value((h4_46179 / 2.0))), Value(({ Value t94917 = add(x_46176, Value((num(w_46178) / 2.0))); (num(t94917) - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0))), Value(({ double t94918 = (num(x_46176) - (num(w_46178) / 2.0)); (t94918 - ((num(m3_46172) * h4_46179) * 0.6)); })), Value((num(y_46177) - (h4_46179 / 2.0)))})}; invoke(t94914, NM(244), SITE(61509), t94915, uint32_t(1)); }); });
(void)({ const Value t94919 = c2_46174; set(get(p_46171, NM(7), SITE(61510)), NM(25), t94919, SITE(61511)); t94919; });
(void)({ const Value t94920 = get(p_46171, NM(7), SITE(61512)); invoke(t94920, NM(161), SITE(61513), nullptr, uint32_t(0)); });
return undefined;
}
// live 6383
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46374 = c[0]; Value S37_46375 = c[1]; Value D9_46376 = c[2]; Value v_46377 = c[3]; 
(void)({ const Value t95520 = self; ({ const Value t95521[] = {p_46374, S37_46375, Value(function(w6712, "", 1, {v_46377, S37_46375}, 2))}; invoke(t95520, NM(175), SITE(61927), t95521, uint32_t(3)); }); });
(void)({ const Value t95522 = p_46374; ({ const Value t95523[] = {get(v_46377, NM(899), SITE(61928)), Value((-2.0)), Value(18.0), Value(46.0), TX(6310), TX(6309), made(SHAPE(1116), {Value(3.0), Value(96.0)})}; invoke(t95522, NM(2516), SITE(61929), t95523, uint32_t(7)); }); });
(void)({ const Value t95524 = p_46374; ({ const Value t95525[] = {get(v_46377, NM(2517), SITE(61930)), Value(80.0), Value(36.0), Value(9.4), TX(6306), made(SHAPE(1115), {Value(40.0)})}; invoke(t95524, NM(37), SITE(61931), t95525, uint32_t(6)); }); });
(void)({ const Value t95526 = p_46374; ({ const Value t95527[] = {get(v_46377, NM(35), SITE(61932)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95528 = v_46377; ({ const Value t95529[] = {TX(6310), TX(6311)}; invoke(t95528, NM(239), SITE(61933), t95529, uint32_t(2)); }); }), TX(6309)}; invoke(t95526, NM(2516), SITE(61934), t95527, uint32_t(6)); }); });
Value t_46378 = get(v_46377, NM(122), SITE(61935));
for (Walk t95530(listed({listed({Value((-110.0)), ({ const Value t95532[] = {t_46378}; call(G.oilT_117, undefined, t95532, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95533[] = {t_46378, D9_46376}; call(G.fuel_119, undefined, t95533, uint32_t(2)); })})})); t95530.next();) { const Value t95531 = listOf(t95530.now()); Value x_46380 = element(t95531, 0.0); Value f3_46381 = element(t95531, 1.0);
(void)({ const Value t95534[] = {Value(12.0), Value(function(w6713, "", 2, {p_46374, x_46380, v_46377, f3_46381}, 2))}; call(G.rowOf_137, undefined, t95534, uint32_t(2)); });
}
return undefined;
}
// function 6627
Value w6732(const Call& c) { (void)c;      
return null;
}
// on 7231
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_46820 = c[0]; Value v_46821 = c[1]; 
(void)({ const Value t96447 = p_46820; ({ const Value t96448[] = {get(v_46821, NM(899), SITE(62852)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96447, NM(2438), SITE(62853), t96448, uint32_t(5)); }); });
(void)({ const Value t96449 = p_46820; ({ const Value t96450[] = {get(G.U_21, NM(115), SITE(62854)), Value((-1.2)), Value(3.2), Value(1.2), TX(6364)}; invoke(t96449, NM(2553), SITE(62855), t96450, uint32_t(5)); }); });
(void)({ const Value t96451 = p_46820; ({ const Value t96452[] = {get(v_46821, NM(35), SITE(62856)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96451, NM(2438), SITE(62857), t96452, uint32_t(5)); }); });
return undefined;
}
// function 7421
Value w6816(const Call& c) { (void)c;     Value c2_46874 = c[0]; 
return ({ Value t96566 = get(c2_46874, NM(7), SITE(62951)); add(t96566, f6814(c2_46874)); });
}
// tank 7440
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46897 = c[0]; Value C5_46898 = c[1]; 
Value c2_46899 = ({ const Value t96614 = ({ const Value t96613[] = {i_46897}; call(G.norm_183, undefined, t96613, uint32_t(1)); }); ({ const Value t96615[] = {Value(function(w6828, "", 1, {}, 2))}; invoke(t96614, NM(355), SITE(63015), t96615, uint32_t(1)); }); }); Value D9_46900 = ({ const Value t96616[] = {i_46897, C5_46898}; call(G.chief_194, undefined, t96616, uint32_t(2)); });
return (truthy(c2_46899) ? listed({Value(({ Value t96617 = get(c2_46899, NM(7), SITE(63016)); (num(t96617) - num((truthy(get(c2_46899, NM(82), SITE(63019))) ? Value((num(element(get(c2_46899, NM(82), SITE(63017)), 0.0)) / 2.0)) : get(c2_46899, NM(126), SITE(63018))))); })), ({ Value t96618 = get(c2_46899, NM(7), SITE(63020)); add(t96618, (truthy(get(c2_46899, NM(82), SITE(63023))) ? Value((num(element(get(c2_46899, NM(82), SITE(63021)), 0.0)) / 2.0)) : get(c2_46899, NM(126), SITE(63022)))); })}) : (truthy(({ const Value t96619 = G.TOLD_190; ({ const Value t96620[] = {i_46897}; invoke(t96619, NM(57), SITE(63026), t96620, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46900, NM(7), SITE(63024))) - 4.0)), add(get(D9_46900, NM(7), SITE(63025)), Value(4.0))}) : null));
}
// function 7618
Value w6852(const Call& c) { (void)c;   const Value g_47006 = c.fn->held_()[0]; const Value ink_46982 = c.fn->held_()[1]; const Value tone3_46974 = c.fn->held_()[2]; const Value glow3_46975 = c.fn->held_()[3];  const Value t96898 = listOf(c[0]); Value a2_47007 = element(t96898, 0.0); Value q2_47008 = element(t96898, 1.0); 
return ({ const Value t96899 = g_47006; ({ const Value t96900[] = {a2_47007, f6849(q2_47008, undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96899, NM(43), SITE(63305), t96900, uint32_t(2)); }); });
}
// push 8109
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47301 = c[0]; 
(void)({ const Value t97666 = get(self, NM(611), SITE(64034)); ({ const Value t97667[] = {({ Obj* t97668 = object(3); t97668->put(NM(110), Value(({ const Value t97669 = self; const Value t97671 = get(t97669, NM(115), SITE(64035)); const double t97672 = (num(t97671) + 1.0); set(t97669, NM(115), Value(t97672), SITE(64036)); t97672; }))); t97668->put(NM(122), ({ const Value t97673 = global(NM(511), SITE(64037)); invoke(t97673, NM(939), SITE(64038), nullptr, uint32_t(0)); })); copyInto(t97668, o_47301); Value{t97668}; })}; invoke(t97666, NM(2), SITE(64039), t97667, uint32_t(1)); }); });
if (({ Value t97674 = lengthOf(get(self, NM(611), SITE(64040)), SITE(64041)); less(t97674, Value(G.MOST_199), 1); })) {
(void)({ const Value t97675 = get(self, NM(611), SITE(64042)); ({ const Value t97676[] = {Value(0.0), Value(({ Value t97677 = lengthOf(get(self, NM(611), SITE(64043)), SITE(64044)); (num(t97677) - G.MOST_199); }))}; invoke(t97675, NM(318), SITE(64045), t97676, uint32_t(2)); }); });
}
return undefined;
}
// hash 8447
Value w6961(const Call& c) { (void)c;     Value a2_47461 = c[0]; Value t98153 = c[1]; if (t98153.undef()) t98153 = Value(0.0); Value b_47462 = t98153; Value t98154 = c[2]; if (t98154.undef()) t98154 = Value(0.0); Value c2_47463 = t98154; Value t98155 = c[3]; if (t98155.undef()) t98155 = Value(0.0); Value d_47464 = t98155; 
double h4_47465 = ({ double t98158 = ({ double t98157 = ({ double t98156 = Jimul(double(i32(num(a2_47461)) | i32(0.0)), 2654435761.0); double(i32(t98156) ^ i32(Jimul((double(i32(num(b_47462)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t98157) ^ i32(Jimul((double(i32(num(c2_47463)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t98158) ^ i32(Jimul((double(i32(num(d_47464)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_47465 = Jimul(({ double t98159 = h4_47465; double(i32(t98159) ^ i32(double(u32(h4_47465) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_47465 = Jimul(({ double t98160 = h4_47465; double(i32(t98160) ^ i32(double(u32(h4_47465) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_47465 = Jimul(({ double t98161 = h4_47465; double(i32(t98161) ^ i32(double(u32(h4_47465) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t98162 = h4_47465; double(i32(t98162) ^ i32(double(u32(h4_47465) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// road 8872
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47631 = c[0]; 
(void)({ const Value t98545 = K_47631; set(self, NM(988), t98545, SITE(64751)); t98545; });
Value q2_47632 = ({ const Value t98546[] = {Value(std::fabs(num(get(K_47631, NM(167), SITE(64752))))), Value(6.0), Value(26.0)}; call(G.ease_225, undefined, t98546, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64753))) || less(q2_47632, Value(0.02), 0))) {
return undefined;
}
const Value t98547 = K_47631; needObject(t98547); Value c2_47633 = get(t98547, NM(128), SITE(64754)); Value PX_47634 = get(t98547, NM(296), SITE(64755)); Value PY_47635 = get(t98547, NM(297), SITE(64756)); Value world_47636 = get(t98547, NM(119), SITE(64757)); Value X02_47637 = get(t98547, NM(117), SITE(64758)); Value X12_47638 = get(t98547, NM(118), SITE(64759)); Value css12_47639 = get(t98547, NM(233), SITE(64760)); Value mixc16_47640 = get(t98547, NM(234), SITE(64761)); Value L3_47641 = get(t98547, NM(171), SITE(64762)); Value s0_47642 = get(t98547, NM(77), SITE(64763)); double sm_47643 = (std::fabs(num(get(K_47631, NM(167), SITE(64764)))) * 0.034); Value q0_47644 = ({ const Value t98548 = world_47636; ({ const Value t98549[] = {s0_47642}; invoke(t98548, NM(116), SITE(64765), t98549, uint32_t(1)); }); }); Value Z6_47645 = ({ const Value t98550 = G.STREAKS_264; ({ const Value t98551[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t98554 = ({ const Value t98552[] = {q0_47644, Value(1.0)}; call(G.lanesOf_241, undefined, t98552, uint32_t(2)); }); add(t98554, ({ const Value t98553[] = {q0_47644, Value((-1.0))}; call(G.lanesOf_241, undefined, t98553, uint32_t(2)); })); }))))))}; invoke(t98550, NM(211), SITE(64766), t98551, uint32_t(2)); }); });
for (Walk t98555(listed({Value(0.0), Value(1.0)})); t98555.next();) { Value two7_47646 = t98555.now();
{
(void)({ const Value t98556 = c2_47633; invoke(t98556, NM(159), SITE(64767), nullptr, uint32_t(0)); });
{ Value e_47647 = two7_47646;
for (; ({ Value t98558 = e_47647; less(t98558, lengthOf(Z6_47645, SITE(64768)), 0); }); (void)(e_47647 = add(e_47647, Value(2.0)))) {
{
const Value t98559 = listOf(element(Z6_47645, e_47647)); Value lane3_47648 = element(t98559, 0.0); Value side7_47649 = element(t98559, 1.0); double gap3_47650 = (9.0 + (3.0 * num(e_47647))); Value n__47651 = ({ const Value t98560[] = {q0_47644, Value(1.0)}; call(G.lanesOf_241, undefined, t98560, uint32_t(2)); });
{ double i_47652 = std::floor(((num(X02_47637) - 4.0) / gap3_47650));
for (; ({ double t98562 = (i_47652 * gap3_47650); less(Value(t98562), add(X12_47638, Value(4.0)), 0); }); (i_47652 = (i_47652 + 1.0))) {
{
Value r_47653 = ({ const Value t98563[] = {get(world_47636, NM(106), SITE(64769)), add(Value(1500.0), e_47647), Value(i_47652)}; call(G.hash_226, undefined, t98563, uint32_t(3)); });
if (less(r_47653, Value(0.72), 1)) {
continue;
}
double X_47654 = (({ double t98564 = i_47652; (t98564 + (num(r_47653) / 0.72)); }) * gap3_47650); Value z_47655 = ({ const Value t98565[] = {({ const Value t98566 = world_47636; ({ const Value t98567[] = {Value(X_47654)}; invoke(t98566, NM(116), SITE(64770), t98567, uint32_t(1)); }); }), lane3_47648, side7_47649, n__47651}; call(G.streak_265, undefined, t98565, uint32_t(4)); }); double l_47656 = (0.25 + (sm_47643 * (0.6 + (0.72 * num(({ const Value t98568[] = {get(world_47636, NM(106), SITE(64771)), add(Value(1510.0), e_47647), Value(i_47652)}; call(G.hash_226, undefined, t98568, uint32_t(3)); })))))); Value a2_47657 = ({ const Value t98569[] = {Value((X_47654 - l_47656)), z_47655}; call(PX_47634, undefined, t98569, uint32_t(2)); }); Value b_47658 = ({ const Value t98570[] = {Value((X_47654 + l_47656)), z_47655}; call(PX_47634, undefined, t98570, uint32_t(2)); });
if ((less(b_47658, get(get(K_47631, NM(82), SITE(64772)), NM(7), SITE(64773)), 0) || less(a2_47657, get(K_47631, NM(300), SITE(64774)), 1))) {
continue;
}
(void)({ const Value t98571 = c2_47633; ({ const Value t98572[] = {a2_47657, ({ const Value t98573[] = {({ const Value t98574 = world_47636; ({ const Value t98575[] = {Value((X_47654 - l_47656))}; invoke(t98574, NM(40), SITE(64775), t98575, uint32_t(1)); }); }), z_47655}; call(PY_47635, undefined, t98573, uint32_t(2)); })}; invoke(t98571, NM(166), SITE(64776), t98572, uint32_t(2)); }); });
(void)({ const Value t98576 = c2_47633; ({ const Value t98577[] = {b_47658, ({ const Value t98578[] = {({ const Value t98579 = world_47636; ({ const Value t98580[] = {Value((X_47654 + l_47656))}; invoke(t98579, NM(40), SITE(64777), t98580, uint32_t(1)); }); }), z_47655}; call(PY_47635, undefined, t98578, uint32_t(2)); })}; invoke(t98576, NM(165), SITE(64778), t98577, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98584 = ({ const Value t98581[] = {(truthy(two7_47646) ? ({ const Value t98582[] = {get(L3_47641, NM(48), SITE(64779)), G.WHITE_263, Value((0.3 * num(get(L3_47641, NM(263), SITE(64780)))))}; call(mixc16_47640, undefined, t98582, uint32_t(3)); }) : G.BLACK_262), Value(({ double t98583 = ((truthy(two7_47646) ? 0.13 : 0.3) * num(q2_47632)); (t98583 * (0.45 + (0.55 * Jmax(num(get(L3_47641, NM(263), SITE(64781))), 0.3)))); }))}; call(css12_47639, undefined, t98581, uint32_t(2)); }); set(c2_47633, NM(158), t98584, SITE(64782)); t98584; });
(void)({ const double t98585 = 1.1; set(c2_47633, NM(162), Value(t98585), SITE(64783)); t98585; });
(void)({ const Value t98586 = c2_47633; invoke(t98586, NM(163), SITE(64784), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98587 = self; ({ const Value t98588[] = {K_47631, q2_47632}; invoke(t98587, NM(2650), SITE(64785), t98588, uint32_t(2)); }); });
return undefined;
}
// function 11637
Value w7152(const Call& c) { (void)c;   const Value c2_48399 = c.fn->held_()[0]; const Value X_48400 = c.fn->held_()[1]; const Value Y_48401 = c.fn->held_()[2]; const Value x_48394 = c.fn->held_()[3]; const Value m3_48396 = c.fn->held_()[4]; const Value dir_48398 = c.fn->held_()[5]; const Value y_48395 = c.fn->held_()[6];  const Value t99750 = listOf(c[0]); Value a2_48407 = element(t99750, 0.0); Value b_48408 = element(t99750, 1.0); Value i_48409 = c[1]; 
return ({ const Value t99751 = c2_48399; const Value t99752 = element(t99751, (truthy(i_48409) ? TX(102) : TX(103))); ({ const Value t99753[] = {f7149(a2_48407, x_48394, m3_48396, dir_48398), Value(f7150(b_48408, y_48395, m3_48396))}; call(t99752, t99751, t99753, uint32_t(2)); }); });
}
// lines 11647
Value w7153(const Call& c) { (void)c;   const Value c2_48399 = c.fn->held_()[0]; const Value X_48400 = c.fn->held_()[1]; const Value Y_48401 = c.fn->held_()[2]; const Value x_48394 = c.fn->held_()[3]; const Value m3_48396 = c.fn->held_()[4]; const Value dir_48398 = c.fn->held_()[5]; const Value y_48395 = c.fn->held_()[6];  Value l_48411 = c[0]; Value col_48412 = c[1]; Value w_48413 = c[2]; 
(void)({ const Value t99754 = c2_48399; invoke(t99754, NM(159), SITE(65748), nullptr, uint32_t(0)); });
for (Walk t99755(l_48411); t99755.next();) { Value q2_48414 = t99755.now();
(void)({ const Value t99756 = q2_48414; ({ const Value t99757[] = {Value(function(w7154, "", 2, {c2_48399, X_48400, Y_48401, x_48394, m3_48396, dir_48398, y_48395}, 2))}; invoke(t99756, NM(21), SITE(65749), t99757, uint32_t(1)); }); });
}
(void)({ const Value t99758 = col_48412; set(c2_48399, NM(158), t99758, SITE(65750)); t99758; });
(void)({ const Value t99759 = w_48413; set(c2_48399, NM(162), t99759, SITE(65751)); t99759; });
(void)({ const Value t99760 = c2_48399; invoke(t99760, NM(163), SITE(65752), nullptr, uint32_t(0)); });
return undefined;
}
// westerlight 11917
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48585 = c[0]; Value i_48586 = c[1]; Value T4_48587 = c[2]; 
const Value t100319 = K_48585; needObject(t100319); Value c2_48588 = get(t100319, NM(128), SITE(66106)); Value L3_48589 = get(t100319, NM(171), SITE(66107)); Value m3_48590 = get(T4_48587, NM(235), SITE(66108)); Value y_48591 = ({ const Value t100320 = K_48585; ({ const Value t100321[] = {Value(5.5), get(i_48586, NM(108), SITE(66109))}; invoke(t100320, NM(297), SITE(66110), t100321, uint32_t(2)); }); }); Value P14_48592 = ({ const Value t100322[] = {K_48585, get(T4_48587, NM(83), SITE(66111)), y_48591, m3_48590, get(T4_48587, NM(48), SITE(66112))}; call(G.pen_465, undefined, t100322, uint32_t(5)); });
(void)({ const double t100323 = 0.8; set(get(K_48585, NM(128), SITE(66113)), NM(162), Value(t100323), SITE(66114)); t100323; });
(void)({ const Value t100324 = P14_48592; ({ const Value t100325[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48587, NM(1288), SITE(66115))}; invoke(t100324, NM(245), SITE(66116), t100325, uint32_t(2)); }); });
for (Walk t100326(listed({Value((-29.0)), Value(17.0)})); t100326.next();) { Value a2_48595 = t100326.now();
{
(void)({ const Value t100327 = P14_48592; ({ const Value t100328[] = {a2_48595, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100329 = T4_48587; ({ const Value t100330[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100329, NM(240), SITE(66117), t100330, uint32_t(1)); }); })}; invoke(t100327, NM(82), SITE(66118), t100328, uint32_t(5)); }); });
(void)({ const Value t100331 = P14_48592; ({ const Value t100332[] = {listed({listed({Value((num(a2_48595) - 0.6)), Value(4.0)}), listed({add(a2_48595, Value(2.6)), Value(8.4)}), listed({add(a2_48595, Value(9.4)), Value(8.4)}), listed({add(a2_48595, Value(12.6)), Value(4.0)})}), ({ const Value t100333 = T4_48587; ({ const Value t100334[] = {(less(get(K_48585, NM(332), SITE(66119)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100333, NM(240), SITE(66120), t100334, uint32_t(1)); }); })}; invoke(t100331, NM(245), SITE(66121), t100332, uint32_t(2)); }); });
}
}
double H6_48593 = 34.0;
{ double e_48597 = 0.0;
for (; (e_48597 < 7.0); (e_48597 = (e_48597 + 1.0))) {
{
double b_48598 = ((e_48597 * H6_48593) / 7.0); double q2_48599 = (((e_48597 + 1.0) * H6_48593) / 7.0);
(void)({ const Value t100336 = P14_48592; ({ const Value t100337[] = {listed({listed({Value((-num(f7169(b_48598, H6_48593)))), Value(b_48598)}), listed({Value((-num(f7169(q2_48599, H6_48593)))), Value(q2_48599)}), listed({f7169(q2_48599, H6_48593), Value(q2_48599)}), listed({f7169(b_48598, H6_48593), Value(b_48598)})}), ({ const Value t100338 = T4_48587; ({ const Value t100339[] = {(truthy(double(i32(e_48597) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100338, NM(240), SITE(66122), t100339, uint32_t(1)); }); }), Value(false)}; invoke(t100336, NM(245), SITE(66123), t100337, uint32_t(3)); }); });
}
} }
(void)({ const Value t100340 = P14_48592; ({ const Value t100341[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48593)}), listed({Value(2.5), Value(H6_48593)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48587, NM(48), SITE(66124)), Value(0.8)}; invoke(t100340, NM(246), SITE(66125), t100341, uint32_t(3)); }); });
(void)({ const Value t100342 = P14_48592; ({ const Value t100343[] = {Value((-3.4)), Value(H6_48593), Value(6.8), Value(0.8), ({ const Value t100344 = T4_48587; ({ const Value t100345[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100344, NM(240), SITE(66126), t100345, uint32_t(1)); }); })}; invoke(t100342, NM(82), SITE(66127), t100343, uint32_t(5)); }); });
(void)({ const Value t100346 = P14_48592; ({ const Value t100347[] = {Value((-1.8)), Value((H6_48593 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100348 = K_48585; ({ const Value t100349[] = {({ const Value t100350 = K_48585; ({ const Value t100351[] = {({ const Value t100352 = L3_48589; ({ const Value t100353[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100352, NM(267), SITE(66128), t100353, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100354 = L3_48589; ({ const Value t100355[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100354, NM(101), SITE(66129), t100355, uint32_t(4)); }); })}; invoke(t100350, NM(234), SITE(66130), t100351, uint32_t(3)); }); })}; invoke(t100348, NM(233), SITE(66131), t100349, uint32_t(1)); }); })}; invoke(t100346, NM(82), SITE(66132), t100347, uint32_t(5)); }); });
(void)({ const Value t100356 = P14_48592; ({ const Value t100357[] = {listed({listed({Value((-2.1)), Value((H6_48593 + 4.0))}), listed({Value(0.0), Value((H6_48593 + 6.4))}), listed({Value(2.1), Value((H6_48593 + 4.0))})}), ({ const Value t100358 = T4_48587; ({ const Value t100359[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100358, NM(240), SITE(66133), t100359, uint32_t(1)); }); })}; invoke(t100356, NM(245), SITE(66134), t100357, uint32_t(2)); }); });
if (less(get(L3_48589, NM(203), SITE(66135)), Value(0.01), 1)) {
{
double t_48600 = Jmod(num(get(K_48585, NM(123), SITE(66136))), 3.0); double on13_48601 = ((t_48600 < 1.0) ? 1.0 : 0.12); Value yy_48602 = ({ const Value t100360 = P14_48592; ({ const Value t100361[] = {Value((H6_48593 + 2.4))}; invoke(t100360, NM(241), SITE(66137), t100361, uint32_t(1)); }); }); Value g_48603 = ({ const Value t100362 = c2_48588; ({ const Value t100363[] = {get(T4_48587, NM(83), SITE(66138)), yy_48602, Value(0.0), get(T4_48587, NM(83), SITE(66139)), yy_48602, Value(30.0)}; invoke(t100362, NM(42), SITE(66140), t100363, uint32_t(6)); }); });
(void)({ const Value t100364 = g_48603; ({ const Value t100365[] = {Value(0.0), ({ const Value t100366 = K_48585; ({ const Value t100367[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100368 = L3_48589; ({ const Value t100369[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100368, NM(101), SITE(66141), t100369, uint32_t(4)); }); }))) * on13_48601))}; invoke(t100366, NM(233), SITE(66142), t100367, uint32_t(2)); }); })}; invoke(t100364, NM(43), SITE(66143), t100365, uint32_t(2)); }); });
(void)({ const Value t100370 = g_48603; ({ const Value t100371[] = {Value(1.0), ({ const Value t100372 = K_48585; ({ const Value t100373[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100372, NM(233), SITE(66144), t100373, uint32_t(2)); }); })}; invoke(t100370, NM(43), SITE(66145), t100371, uint32_t(2)); }); });
(void)({ const Value t100374 = g_48603; set(c2_48588, NM(25), t100374, SITE(66146)); t100374; });
(void)({ const Value t100375 = c2_48588; ({ const Value t100376[] = {Value((num(get(T4_48587, NM(83), SITE(66147))) - 30.0)), Value((num(yy_48602) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100375, NM(44), SITE(66148), t100376, uint32_t(4)); }); });
}
}
return undefined;
}
// tri 12269
Value w7202(const Call& c) { (void)c;     Value P14_48784 = c[0]; Value a2_48785 = c[1]; Value b_48786 = c[2]; Value w_48787 = c[3]; Value h4_48788 = c[4]; Value q2_48789 = c[5]; Value t100700 = c[6]; if (t100700.undef()) t100700 = Value(0.5); Value ov3_48790 = t100700; 
return ({ const Value t100701 = P14_48784; ({ const Value t100702[] = {listed({listed({Value((num(a2_48785) - num(ov3_48790))), Value((num(b_48786) - 0.3))}), listed({add(a2_48785, Value((num(w_48787) / 2.0))), add(b_48786, h4_48788)}), listed({add(add(a2_48785, w_48787), ov3_48790), Value((num(b_48786) - 0.3))})}), ({ const Value t100703 = P14_48784; ({ const Value t100704[] = {q2_48789}; invoke(t100703, NM(249), SITE(66396), t100704, uint32_t(1)); }); })}; invoke(t100701, NM(245), SITE(66397), t100702, uint32_t(2)); }); });
}
// dep 13004
double f7278(Value e_49203) { 
return (1.0 - (1.0 / (1.0 + (num(e_49203) * 0.34))));
}
// river2 15197
Value w7400(const Call& c) { (void)c;     Value K_50070 = c[0]; 
return ({ const Value t104474 = get(({ Value t104472 = get(K_50070, NM(372), SITE(69015)); element(t104472, get(K_50070, NM(373), SITE(69016))); }), NM(421), SITE(69017)); truthy(t104474) ? t104474 : get(({ Value t104473 = get(K_50070, NM(372), SITE(69018)); element(t104473, get(K_50070, NM(375), SITE(69019))); }), NM(421), SITE(69020)); });
}
// bigbridge 15528
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50286 = c[0]; Value i_50287 = c[1]; Value T4_50288 = c[2]; 
Value P14_50289 = f126(K_50286, T4_50288, made(SHAPE(183), {Value((less(({ const Value t105038 = T4_50288; ({ const Value t105039[] = {Value(1.0)}; invoke(t105038, NM(126), SITE(69351), t105039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50290 = 54.0; Value col_50291 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t105040 = P14_50289; ({ const Value t105041[] = {listed({listed({Value((-520.0)), Value((D9_50290 - 12.0))}), listed({Value((-162.0)), Value(D9_50290)}), listed({Value(162.0), Value(D9_50290)}), listed({Value(520.0), Value((D9_50290 - 14.0))}), listed({Value(520.0), Value((D9_50290 - 17.0))}), listed({Value(162.0), Value((D9_50290 - 4.0))}), listed({Value((-162.0)), Value((D9_50290 - 4.0))}), listed({Value((-520.0)), Value((D9_50290 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t105040, NM(245), SITE(69352), t105041, uint32_t(2)); }); });
{ double e_50292 = 0.0;
for (; (e_50292 < 9.0); (e_50292 = (e_50292 + 1.0))) {
for (Walk t105043(listed({Value((-1.0)), Value(1.0)})); t105043.next();) { Value d_50293 = t105043.now();
if ((e_50292 > 1.0)) {
(void)({ const Value t105044 = P14_50289; ({ const Value t105045[] = {Value(((num(d_50293) * (170.0 + (e_50292 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50290 - 5.0) - (e_50292 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t105044, NM(82), SITE(69353), t105045, uint32_t(6)); }); });
}
}
} }
for (Walk t105046(listed({Value((-162.0)), Value(162.0)})); t105046.next();) { Value a2_50294 = t105046.now();
{
(void)({ const Value t105047 = P14_50289; ({ const Value t105048[] = {listed({listed({Value((num(a2_50294) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50294) - 7.0)), Value(D9_50290)}), listed({Value((num(a2_50294) - 2.0)), Value(100.0)}), listed({Value((num(a2_50294) - 1.6)), Value(135.0)}), listed({add(a2_50294, Value(1.6)), Value(135.0)}), listed({add(a2_50294, Value(2.0)), Value(100.0)}), listed({add(a2_50294, Value(7.0)), Value(D9_50290)}), listed({add(a2_50294, Value(9.0)), Value((-8.0))}), listed({add(a2_50294, Value(5.0)), Value((-8.0))}), listed({add(a2_50294, Value(3.6)), Value(D9_50290)}), listed({a2_50294, Value(96.0)}), listed({Value((num(a2_50294) - 3.6)), Value(D9_50290)}), listed({Value((num(a2_50294) - 5.0)), Value((-8.0))})}), col_50291}; invoke(t105047, NM(245), SITE(69354), t105048, uint32_t(2)); }); });
Value l_50295 = Value(array());
{ double e_50296 = 1.0;
for (; (e_50296 < 9.0); (e_50296 = (e_50296 + 1.0))) {
for (Walk t105050(listed({Value((-1.0)), Value(1.0)})); t105050.next();) { Value d_50297 = t105050.now();
(void)({ const Value t105051 = l_50295; ({ const Value t105052[] = {listed({listed({a2_50294, Value((132.0 - (e_50296 * 3.0)))}), listed({add(a2_50294, Value(((num(d_50297) * e_50296) * 18.0))), Value(D9_50290)})})}; invoke(t105051, NM(2), SITE(69355), t105052, uint32_t(1)); }); });
}
} }
(void)({ const Value t105053 = P14_50289; ({ const Value t105054[] = {l_50295, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t105053, NM(246), SITE(69356), t105054, uint32_t(3)); }); });
(void)({ const Value t105055 = P14_50289; ({ const Value t105056[] = {a2_50294, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105055, NM(257), SITE(69357), t105056, uint32_t(4)); }); });
for (Walk t105057(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t105057.next();) { Value u_50298 = t105057.now();
(void)({ const Value t105058 = P14_50289; ({ const Value t105059[] = {a2_50294, u_50298, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t105058, NM(257), SITE(69358), t105059, uint32_t(5)); }); });
}
}
}
{ double e_50299 = (-8.0);
for (; (e_50299 < 9.0); (e_50299 = (e_50299 + 1.0))) {
{
Value x_50300 = ({ const Value t105061[] = {K_50286, Value(1040.0), Value((17.0 + Jmod(e_50299, 3.0))), ({ const Value t105062[] = {get(i_50287, NM(106), SITE(69359)), Value((e_50299 + 20.0))}; call(G.hash_226, undefined, t105062, uint32_t(2)); }), Value((truthy(double(i32(e_50299) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105061, uint32_t(5)); });
(void)({ const Value t105063 = P14_50289; ({ const Value t105064[] = {x_50300, Value((D9_50290 - (Jmax(0.0, (std::fabs(num(x_50300)) - 162.0)) * 0.036))), Value((less(({ const Value t105065[] = {get(i_50287, NM(106), SITE(69360)), Value((e_50299 + 40.0))}; call(G.hash_226, undefined, t105065, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t105066[] = {get(i_50287, NM(106), SITE(69361)), Value((e_50299 + 40.0))}; call(G.hash_226, undefined, t105066, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t105067 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t105067, Jmod((e_50299 + 9.0), 3.0)); }), Value(false)}; invoke(t105063, NM(82), SITE(69362), t105064, uint32_t(6)); }); });
(void)({ const Value t105068 = P14_50289; ({ const Value t105069[] = {x_50300, Value(((D9_50290 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50300)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_393, Value(0.8), Value(0.6)}; invoke(t105068, NM(257), SITE(69363), t105069, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 16459
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value K_50820 = c[0]; Value i_50821 = c[1]; Value T4_50822 = c[2]; 
return ({ const Value t106813 = G.sights2_579; ({ const Value t106814[] = {K_50820, i_50821, T4_50822}; invoke(t106813, NM(2665), SITE(70409), t106814, uint32_t(3)); }); });
}
// function 18589
Value w7666(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51786 = c.fn->held_()[0];  Value doy_51787 = c[0]; 
double on13_51788 = ({ Value t109078 = ({ const Value t109076[] = {doy_51787, Value(208.0), Value(224.0)}; call(G.ease_225, undefined, t109076, uint32_t(3)); }); (num(t109078) * (1.0 - num(({ const Value t109077[] = {doy_51787, Value(248.0), Value(266.0)}; call(G.ease_225, undefined, t109077, uint32_t(3)); })))); }); Value late3_51789 = ({ const Value t109079[] = {doy_51787, Value(250.0), Value(280.0)}; call(G.ease_225, undefined, t109079, uint32_t(3)); }); Value a2_51790 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_51786); Value b_51791 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_51786); Value g_51792 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t109080 = a2_51790; ({ const Value t109081[] = {Value(function(w7667, "", 2, {g_51792, late3_51789, b_51791, Value(on13_51788)}, 2))}; invoke(t109080, NM(16), SITE(71843), t109081, uint32_t(1)); }); });
}
// species 18681
Value w7676(const Call& c) { (void)c;     Value r_51839 = c[0]; 
return (less(r_51839, Value(0.62), 0) ? listed({TX(82), Value(9.0), Value(16.0)}) : (less(r_51839, Value(0.78), 0) ? listed({TX(1773), Value(16.0), Value(25.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 20587
Value w7735(const Call& c) { (void)c;   const Value h4_51982 = c.fn->held_()[0];  Value n3_51983 = c[0]; 
return ({ const Value t109381[] = {({ const Value t109382 = h4_51982; ({ const Value t109383[] = {n3_51983, add(n3_51983, Value(2.0))}; invoke(t109382, NM(211), SITE(71971), t109383, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(71970)), undefined, t109381, uint32_t(2)); });
}
// fresh 22192
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111018 = null; set(self, NM(1703), t111018, SITE(73728)); t111018; });
(void)({ const double t111019 = 0.0; set(self, NM(2700), Value(t111019), SITE(73729)); t111019; });
(void)({ const double t111020 = 0.0; set(self, NM(871), Value(t111020), SITE(73730)); t111020; });
return undefined;
}
// lane 22595
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52844 = c[0]; 
(void)({ const Value t111577 = null; set(self, NM(135), t111577, SITE(74245)); t111577; });
(void)({ const Value t111578 = x_52844; set(self, NM(183), t111578, SITE(74246)); t111578; });
return undefined;
}
// band 22764
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52914 = c[0]; 
Value w_52915 = ({ const Value t111746 = self; ({ const Value t111747[] = {o_52914}; invoke(t111746, NM(907), SITE(74428), t111747, uint32_t(1)); }); });
return (truthy(({ const Value t111751 = w_52915; !truthy(t111751) ? t111751 : Value(less(element(w_52915, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111748 = object(4); t111748->put(NM(554), get(self, NM(830), SITE(74429))); copyInto(t111748, ({ const Value t111749 = self; ({ const Value t111750[] = {element(w_52915, 0.0), element(w_52915, 1.0)}; invoke(t111749, NM(1169), SITE(74430), t111750, uint32_t(2)); }); })); t111748->put(NM(1138), element(w_52915, 0.0)); t111748->put(NM(1139), element(w_52915, 1.0)); Value{t111748}; }) : null);
}
// soon 22901
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111960 = c[0]; if (t111960.undef()) t111960 = get(get(self, NM(830), SITE(74646)), NM(167), SITE(74647)); Value v_53001 = t111960; 
return ({ const Value t111961[] = {Value(((22.0 - std::fabs(num(v_53001))) / 11.0))}; call(G.clamp4_222, undefined, t111961, uint32_t(1)); });
}
// last 23290
Value w7969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53176 = c[0]; Value dir_53177 = c[1]; 
Value e_53178 = c2_53176;
{ bool more7_53179 = true;
for (; more7_53179; ) {
{
(void)(more7_53179 = false);
for (Walk t112576(get(get(self, NM(830), SITE(75320)), NM(183), SITE(75321))); t112576.next();) { Value q2_53180 = t112576.now();
if (truthy(({ const Value t112580 = ({ const Value t112579 = ({ const bool t112578 = !equal(q2_53180, e_53178); !t112578 ? Value(t112578) : ({ const Value t112577[] = {q2_53180}; call(G.slow_819, undefined, t112577, uint32_t(1)); }); }); !truthy(t112579) ? t112579 : Value(equal(get(q2_53180, NM(114), SITE(75322)), dir_53177)); }); !truthy(t112580) ? t112580 : Value(!truthy(get(q2_53180, NM(523), SITE(75323)))); }))) {
{
double d_53181 = (({ Value t112581 = get(q2_53180, NM(77), SITE(75324)); (num(t112581) - num(get(e_53178, NM(77), SITE(75325)))); }) * num(dir_53177));
if (((d_53181 > 0.0) && (d_53181 < 14.0))) {
{
(void)(e_53178 = q2_53180);
(void)(more7_53179 = true);
break;
}
}
}
}
}
}
} }
return e_53178;
}
// function 23489
Value w7986(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53259 = c[0]; 
return ({ const bool t112882 = !truthy(element(q2_53259, 3.0)); t112882 ? Value(t112882) : ({ const Value t112879 = q2_53259; const Value t112880 = element(t112879, Value(3.0)); ({ const Value t112881[] = {get(self, NM(939), SITE(75643))}; call(t112880, t112879, t112881, uint32_t(1)); }); }); });
}
// want 23839
Value w8018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53438 = c[0]; Value v_53439 = c[1]; Value st4_53440 = c[2]; Value N8_53441 = c[3]; 
bool moto2_53442 = less(N8_53441, Value(1.0), 1);
(void)({ const double t113422 = 99.0; set(self, NM(2605), Value(t113422), SITE(76261)); t113422; });
(void)({ const Value t113423 = null; set(self, NM(2518), t113423, SITE(76262)); t113423; });
(void)({ const bool t113424 = false; set(self, NM(949), Value(t113424), SITE(76263)); t113424; });
if (truthy(get(st4_53440, NM(854), SITE(76264)))) {
return Value(0.0);
}
if (truthy(({ const Value t113428 = ({ const Value t113425 = get(get(self, NM(552), SITE(76265)), NM(101), SITE(76266)); !truthy(t113425) ? t113425 : get(get(self, NM(552), SITE(76267)), NM(2760), SITE(76268)); }); !truthy(t113428) ? t113428 : Value(!truthy(({ const Value t113426 = get(self, NM(1194), SITE(76269)); ({ const Value t113427[] = {s2_53438}; invoke(t113426, NM(2798), SITE(76270), t113427, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t113429 = false; set(self, NM(84), Value(t113429), SITE(76271)); t113429; });
return ({ const Value t113430 = get(self, NM(552), SITE(76272)); ({ const Value t113431[] = {({ const Value t113432 = get(self, NM(2753), SITE(76273)); truthy(t113432) ? t113432 : Value(0.0); }), s2_53438, v_53439, N8_53441}; invoke(t113430, NM(2314), SITE(76274), t113431, uint32_t(4)); }); });
}
}
if (less(v_53439, Value((-0.3)), 0)) {
{
(void)({ const Value t113436 = ({ const bool t113435 = less(v_53439, Value((-5.0)), 1); !t113435 ? Value(t113435) : ({ const bool t113434 = less(v_53439, add(get(self, NM(1115), SITE(76275)), Value(0.002)), 1); t113434 ? Value(t113434) : ({ const Value t113433 = get(self, NM(84), SITE(76276)); !truthy(t113433) ? t113433 : Value(less(v_53439, Value((-1.5)), 1)); }); }); }); set(self, NM(84), t113436, SITE(76277)); t113436; });
if (!truthy(get(self, NM(84), SITE(76278)))) {
return ({ const Value t113437 = get(self, NM(552), SITE(76279)); ({ const Value t113438[] = {({ const Value t113439 = get(self, NM(2753), SITE(76280)); truthy(t113439) ? t113439 : Value(0.0); }), s2_53438, v_53439, N8_53441}; invoke(t113437, NM(2314), SITE(76281), t113438, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t113440 = get(self, NM(1990), SITE(76282)); !truthy(t113440) ? t113440 : Value(!less(get(self, NM(924), SITE(76283)), Value((-0.45)), 0)); }))) {
(void)({ const bool t113441 = false; set(self, NM(84), Value(t113441), SITE(76284)); t113441; });
} else {
if (truthy(({ const bool t113445 = less(v_53439, Value(0.5), 0); t113445 ? Value(t113445) : ({ const bool t113444 = less(v_53439, Value(6.0), 0); !t113444 ? Value(t113444) : ({ const Value t113442 = self; ({ const Value t113443[] = {v_53439}; invoke(t113442, NM(2799), SITE(76285), t113443, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t113447 = ({ const Value t113446 = get(self, NM(84), SITE(76286)); truthy(t113446) ? t113446 : Value(less(v_53439, Value(5.0), 0)); }); set(self, NM(84), t113447, SITE(76287)); t113447; });
} else {
if (less(v_53439, Value(3.5), 1)) {
(void)({ const bool t113448 = false; set(self, NM(84), Value(t113448), SITE(76288)); t113448; });
}
}
}
}
if (truthy(({ const Value t113451 = get(self, NM(84), SITE(76289)); !truthy(t113451) ? t113451 : Value(!truthy(({ const Value t113449 = get(self, NM(1194), SITE(76290)); ({ const Value t113450[] = {s2_53438}; invoke(t113449, NM(2798), SITE(76291), t113450, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(924), SITE(76292)), Value(0.3), 1)) {
{
for (Walk t113452(get(self, NM(183), SITE(76293))); t113452.next();) { Value o_53450 = t113452.now();
if ((((less(get(o_53450, NM(114), SITE(76294)), Value(0.0), 1) && !truthy(get(o_53450, NM(523), SITE(76295)))) && less(get(o_53450, NM(53), SITE(76296)), Value(0.6), 0)) && ({ double t113455 = std::fabs((num(get(o_53450, NM(77), SITE(76297))) - num(s2_53438))); (t113455 < ({ double t113454 = ((num(({ Value t113453 = get(o_53450, NM(58), SITE(76298)); add(t113453, get(self, NM(58), SITE(76299))); })) / 2.0) + 2.0); (t113454 + (num(get(o_53450, NM(167), SITE(76300))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(924), SITE(76301)), Value((-0.35)), 0) && !truthy(({ const Value t113456 = get(self, NM(1194), SITE(76302)); ({ const Value t113457[] = {s2_53438}; invoke(t113456, NM(2798), SITE(76303), t113457, uint32_t(1)); }); })))) {
{
for (Walk t113458(get(self, NM(183), SITE(76304))); t113458.next();) { Value o_53451 = t113458.now();
if (((less(get(o_53451, NM(114), SITE(76305)), Value(0.0), 1) && !truthy(get(o_53451, NM(523), SITE(76306)))) && (less(get(o_53451, NM(53), SITE(76307)), Value(0.5), 0) || equal(get(o_53451, NM(519), SITE(76308)), Value(0.0))))) {
{
double d_53452 = (num(get(o_53451, NM(77), SITE(76309))) - num(s2_53438)); double g_53453 = (std::fabs(d_53452) - (num(({ Value t113459 = get(o_53451, NM(58), SITE(76310)); add(t113459, get(self, NM(58), SITE(76311))); })) / 2.0));
if (((g_53453 < 3.0) || (((d_53452 < 0.0) && less(get(o_53451, NM(167), SITE(76312)), v_53439, 1)) && ((g_53453 / (num(get(o_53451, NM(167), SITE(76313))) - num(v_53439))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t113460 = get(get(self, NM(552), SITE(76314)), NM(101), SITE(76315)); truthy(t113460) ? t113460 : get(self, NM(933), SITE(76316)); }))) {
return ({ const Value t113461 = get(self, NM(552), SITE(76317)); ({ const Value t113462[] = {({ const Value t113463 = get(self, NM(2753), SITE(76318)); truthy(t113463) ? t113463 : Value(0.0); }), s2_53438, v_53439, N8_53441}; invoke(t113461, NM(2314), SITE(76319), t113462, uint32_t(4)); }); });
}
bool need3_53443 = false; bool slip3_53444 = less(get(self, NM(924), SITE(76320)), Value(0.6), 0); double t_53445 = 99.0; Value hit2_53446 = null;
for (Walk t113464(get(self, NM(183), SITE(76321))); t113464.next();) { Value o_53454 = t113464.now();
if ((((less(get(o_53454, NM(114), SITE(76322)), Value(0.0), 1) && !truthy(get(o_53454, NM(523), SITE(76323)))) && (less(get(o_53454, NM(53), SITE(76324)), Value(0.7), 0) || ((equal(get(o_53454, NM(519), SITE(76325)), Value(0.0)) && less(get(o_53454, NM(53), SITE(76326)), Value(1.1), 0)) && less(get(o_53454, NM(77), SITE(76327)), s2_53438, 1)))) && ((equal(get(o_53454, NM(519), SITE(76328)), Value(0.0)) || less(get(o_53454, NM(53), SITE(76329)), Value(0.3), 0)) || ((less(get(o_53454, NM(53), SITE(76330)), Value(0.62), 0) && ({ Value t113465 = get(o_53454, NM(77), SITE(76331)); less(t113465, Value((num(s2_53438) - 6.0)), 1); })) && ((num(get(o_53454, NM(77), SITE(76332))) - num(s2_53438)) < 14.0))))) {
{
double half5_53455 = (num(({ Value t113466 = get(o_53454, NM(58), SITE(76333)); add(t113466, get(self, NM(58), SITE(76334))); })) / 2.0); double gap3_53456 = ((num(get(o_53454, NM(77), SITE(76335))) - num(s2_53438)) - half5_53455); double rel_53457 = ({ double t113467 = Jmax(num(v_53439), num(get(self, NM(1022), SITE(76336)))); (t113467 - num(get(o_53454, NM(167), SITE(76337)))); });
if ((gap3_53456 > 0.0)) {
{
if ((rel_53457 > 0.6)) {
{
double q2_53458 = (gap3_53456 / rel_53457);
if (less(Value((q2_53458 - 2.8)), get(self, NM(2605), SITE(76338)), 0)) {
(void)({ const double t113468 = Jmax(0.0, (q2_53458 - 2.8)); set(self, NM(2605), Value(t113468), SITE(76339)); t113468; });
}
if ((gap3_53456 < ({ double t113469 = (rel_53457 * ((less(get(self, NM(918), SITE(76340)), Value(0.0), 1) && !moto2_53442) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t113469), (truthy(get(self, NM(1022), SITE(76341))) ? (5.0 + (num(v_53439) * 2.2)) : 0.0)); }))) {
{
(void)(need3_53443 = true);
(void)(slip3_53444 = false);
if ((q2_53458 < t_53445)) {
{
(void)(t_53445 = q2_53458);
(void)(hit2_53446 = o_53454);
}
}
}
}
}
} else {
if ((((rel_53457 > 0.02) && (gap3_53456 < 2.5)) || (less(get(self, NM(924), SITE(76342)), Value(0.3), 1) && (gap3_53456 < (2.0 + (num(v_53439) * 0.05)))))) {
{
(void)(need3_53443 = true);
(void)(slip3_53444 = false);
}
}
}
}
} else {
if ((gap3_53456 > ((-2.0) * half5_53455))) {
{
if ((less(get(self, NM(924), SITE(76343)), Value(0.12), 1) || less(get(o_53454, NM(53), SITE(76344)), Value((-0.25)), 0))) {
{
(void)(need3_53443 = true);
(void)(t_53445 = 0.0);
(void)(hit2_53446 = o_53454);
}
}
}
} else {
if ((less(get(self, NM(924), SITE(76345)), Value(0.3), 1) && (gap3_53456 > ((((-2.0) * half5_53455) - 2.0) - (Jmax(0.0, num(v_53439)) * 0.08))))) {
(void)(need3_53443 = true);
}
}
}
}
}
}
if (truthy(({ const bool t113470 = !moto2_53442; t113470 ? Value(t113470) : get(self, NM(84), SITE(76346)); }))) {
(void)({ const bool t113471 = false; set(self, NM(12), Value(t113471), SITE(76347)); t113471; });
}
if ((less(v_53439, Value(3.0), 1) && !less(get(self, NM(1022), SITE(76348)), Value(0.0), 1))) {
{
Value a2_53459 = ({ const Value t113472 = get(self, NM(833), SITE(76349)); ({ const Value t113473[] = {s2_53438, v_53439, N8_53441}; invoke(t113472, NM(956), SITE(76350), t113473, uint32_t(3)); }); });
if (!equal(a2_53459, null)) {
return a2_53459;
}
}
}
if ((!need3_53443 && !truthy(get(self, NM(12), SITE(76351))))) {
return Value(0.0);
}
if (truthy(({ const bool t113477 = (need3_53443 && slip3_53444); !t113477 ? Value(t113477) : ({ const bool t113476 = less(get(self, NM(924), SITE(76352)), Value(0.3), 1); t113476 ? Value(t113476) : ({ const Value t113475 = ({ const Value t113474 = hit2_53446; !truthy(t113474) ? t113474 : Value(less(get(hit2_53446, NM(53), SITE(76353)), Value((-0.25)), 0)); }); !truthy(t113475) ? t113475 : Value((t_53445 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t113478 = hit2_53446; !truthy(t113478) ? t113478 : Value(less(get(hit2_53446, NM(53), SITE(76354)), Value((-0.2)), 0)); }))) {
(void)({ Value t113481 = hit2_53446; ({ const double t113480 = Jmax(num(({ const Value t113479 = get(hit2_53446, NM(2233), SITE(76355)); truthy(t113479) ? t113479 : Value(0.0); })), 0.5); set(t113481, NM(2233), Value(t113480), SITE(76356)); t113480; }); });
}
return Value(0.42);
}
}
bool over21_53447 = less(get(self, NM(924), SITE(76357)), Value(0.75), 1); double more7_53448 = (truthy(hit2_53446) ? Jmax(0.0, (num(({ const Value t113482 = get(get(self, NM(552), SITE(76358)), NM(601), SITE(76359)); ({ const Value t113483[] = {hit2_53446, Value(1.85)}; invoke(t113482, NM(532), SITE(76360), t113483, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_53449 = false;
for (Walk t113484(get(self, NM(183), SITE(76361))); t113484.next();) { Value q2_53460 = t113484.now();
if (((less(get(q2_53460, NM(114), SITE(76362)), Value(0.0), 1) && !truthy(get(q2_53460, NM(523), SITE(76363)))) && ((less(get(q2_53460, NM(53), SITE(76364)), Value(0.45), 1) && less(get(q2_53460, NM(53), SITE(76365)), Value(1.5), 0)) || equal(get(q2_53460, NM(519), SITE(76366)), Value(1.0))))) {
{
double d_53461 = (num(get(q2_53460, NM(77), SITE(76367))) - num(s2_53438)); double g_53462 = (std::fabs(d_53461) - (num(({ Value t113485 = get(q2_53460, NM(58), SITE(76368)); add(t113485, get(self, NM(58), SITE(76369))); })) / 2.0)); double dv2_53463 = ((d_53461 > 0.0) ? (num(v_53439) - num(get(q2_53460, NM(167), SITE(76370)))) : (num(get(q2_53460, NM(167), SITE(76371))) - num(v_53439)));
if ((over21_53447 ? ((d_53461 > 0.0) && ((g_53462 < 0.8) || ((dv2_53463 > 0.0) && ((g_53462 / dv2_53463) < 1.5)))) : ((g_53462 < 2.5) || ((dv2_53463 > 0.0) && ((g_53462 / dv2_53463) < ((d_53461 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53449 = true);
}
}
}
}
if ((!moto2_53442 && !over21_53447)) {
{
for (Walk t113486(get(self, NM(183), SITE(76372))); t113486.next();) { Value q2_53464 = t113486.now();
if ((((((less(get(q2_53464, NM(114), SITE(76373)), Value(0.0), 0) && !truthy(get(q2_53464, NM(523), SITE(76374)))) && less(get(q2_53464, NM(167), SITE(76375)), Value(4.0), 0)) && less(get(q2_53464, NM(53), SITE(76376)), Value((-1.45)), 1)) && ({ Value t113487 = get(q2_53464, NM(77), SITE(76377)); less(t113487, Value((num(s2_53438) - 6.0)), 1); })) && ({ double t113488 = (num(get(q2_53464, NM(77), SITE(76378))) - num(s2_53438)); (t113488 < (40.0 + (num(v_53439) * 7.0))); }))) {
(void)(block7_53449 = true);
}
}
}
}
if (truthy(({ const Value t113490 = ({ const bool t113489 = (less(get(self, NM(914), SITE(76379)), Value(0.0), 1) && !moto2_53442); !t113489 ? Value(t113489) : hit2_53446; }); !truthy(t113490) ? t113490 : Value((t_53445 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_53442 && !over21_53447) && !block7_53449) && need3_53443) && less(get(self, NM(924), SITE(76380)), Value(0.3), 0)) && !less(get(self, NM(918), SITE(76381)), Value(0.0), 1)) && !truthy(({ const Value t113491 = get(self, NM(833), SITE(76382)); ({ const Value t113492[] = {s2_53438, (less(get(self, NM(1022), SITE(76384)), v_53439, 1) ? Value((num(add(v_53439, get(self, NM(1022), SITE(76383)))) / 2.0)) : v_53439), hit2_53446, Value(t_53445)}; invoke(t113491, NM(2800), SITE(76385), t113492, uint32_t(4)); }); })))) {
{
if ((t_53445 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t113499 = ({ const Value t113498 = ({ const Value t113497 = ({ const Value t113495 = ({ const Value t113494 = ({ const bool t113493 = moto2_53442; !t113493 ? Value(t113493) : hit2_53446; }); !truthy(t113494) ? t113494 : Value(less(get(hit2_53446, NM(519), SITE(76386)), Value(0.0), 1)); }); !truthy(t113495) ? t113495 : Value(less(get(hit2_53446, NM(53), SITE(76387)), Value(0.25), 1)); }); !truthy(t113497) ? t113497 : Value(({ Value t113496 = get(hit2_53446, NM(53), SITE(76388)); less(t113496, add(get(self, NM(924), SITE(76389)), Value(0.1)), 1); })); }); !truthy(t113498) ? t113498 : Value(less(get(self, NM(924), SITE(76390)), Value(0.5), 0)); }); !truthy(t113499) ? t113499 : Value((t_53445 < (1.7 + more7_53448))); }))) {
{
(void)({ const bool t113500 = true; set(self, NM(949), Value(t113500), SITE(76391)); t113500; });
(void)({ const double t113501 = 1.0; set(hit2_53446, NM(1994), Value(t113501), SITE(76392)); t113501; });
(void)({ Value t113504 = hit2_53446; ({ const double t113503 = Jmax(num(({ const Value t113502 = get(hit2_53446, NM(2728), SITE(76393)); truthy(t113502) ? t113502 : Value(0.0); })), 0.5); set(t113504, NM(2728), Value(t113503), SITE(76394)); t113503; }); });
(void)({ const bool t113505 = true; set(hit2_53446, NM(1022), Value(t113505), SITE(76395)); t113505; });
return Value(0.0);
}
}
if (truthy(({ const Value t113507 = ({ const Value t113506 = hit2_53446; !truthy(t113506) ? t113506 : Value((less(get(self, NM(924), SITE(76396)), Value(0.6), 0) || block7_53449)); }); !truthy(t113507) ? t113507 : Value((t_53445 < (1.7 + more7_53448))); }))) {
{
(void)({ const bool t113508 = true; set(self, NM(949), Value(t113508), SITE(76397)); t113508; });
for (Walk t113509(get(self, NM(183), SITE(76398))); t113509.next();) { Value o_53465 = t113509.now();
if (((((((less(get(o_53465, NM(114), SITE(76399)), Value(0.0), 1) && !truthy(get(o_53465, NM(523), SITE(76400)))) && less(get(o_53465, NM(53), SITE(76401)), Value(0.45), 0)) && less(get(o_53465, NM(53), SITE(76402)), Value((-0.45)), 1)) && less(get(o_53465, NM(77), SITE(76403)), s2_53438, 1)) && less(v_53439, get(o_53465, NM(167), SITE(76404)), 1)) && (({ double t113512 = ({ double t113511 = (num(get(o_53465, NM(77), SITE(76405))) - num(s2_53438)); (t113511 - (num(({ Value t113510 = get(o_53465, NM(58), SITE(76406)); add(t113510, get(self, NM(58), SITE(76407))); })) / 2.0)); }); (t113512 / (num(v_53439) - num(get(o_53465, NM(167), SITE(76408))))); }) < (1.7 + more7_53448)))) {
{
(void)({ const double t113513 = (-0.5); set(o_53465, NM(1994), Value(t113513), SITE(76409)); t113513; });
(void)({ const double t113515 = Jmax(num(({ const Value t113514 = get(o_53465, NM(2728), SITE(76410)); truthy(t113514) ? t113514 : Value(0.0); })), 0.5); set(o_53465, NM(2728), Value(t113515), SITE(76411)); t113515; });
(void)({ const bool t113516 = true; set(o_53465, NM(1022), Value(t113516), SITE(76412)); t113516; });
}
}
}
}
}
if (!block7_53449) {
return ((less(N8_53441, Value(2.0), 1) && need3_53443) ? ({ const Value t113517 = self; ({ const Value t113518[] = {s2_53438, v_53439}; invoke(t113517, NM(2801), SITE(76413), t113518, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_53441, Value(2.0), 1) && less(get(self, NM(924), SITE(76414)), Value(1.4), 1))) {
return ({ const Value t113519 = self; ({ const Value t113520[] = {s2_53438, v_53439}; invoke(t113519, NM(2801), SITE(76415), t113520, uint32_t(2)); }); });
}
if (!need3_53443) {
{
if (over21_53447) {
(void)({ const bool t113521 = false; set(self, NM(12), Value(t113521), SITE(76416)); t113521; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t113528 = !over21_53447; !t113528 ? Value(t113528) : ({ const bool t113527 = (t_53445 > 1.15); t113527 ? Value(t113527) : ({ const Value t113526 = ({ const bool t113522 = less(get(self, NM(1022), SITE(76417)), Value(0.0), 1); !t113522 ? Value(t113522) : hit2_53446; }); !truthy(t113526) ? t113526 : Value(({ double t113525 = ({ double t113524 = (num(get(hit2_53446, NM(77), SITE(76418))) - num(s2_53438)); (t113524 - (num(({ Value t113523 = get(hit2_53446, NM(58), SITE(76419)); add(t113523, get(self, NM(58), SITE(76420))); })) / 2.0)); }); (t113525 > (1.15 * (num(v_53439) - num(get(hit2_53446, NM(167), SITE(76421)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_53447) {
(void)({ const bool t113529 = true; set(self, NM(949), Value(t113529), SITE(76422)); t113529; });
}
if (truthy(hit2_53446)) {
{
if (less(get(hit2_53446, NM(53), SITE(76423)), Value(0.45), 0)) {
(void)({ const double t113530 = 0.8; set(hit2_53446, NM(2233), Value(t113530), SITE(76424)); t113530; });
}
(void)({ const Value t113531 = hit2_53446; set(self, NM(2518), t113531, SITE(76425)); t113531; });
for (Walk t113532(get(self, NM(183), SITE(76426))); t113532.next();) { Value o_53466 = t113532.now();
if (((((((less(get(o_53466, NM(114), SITE(76427)), Value(0.0), 1) && !truthy(get(o_53466, NM(523), SITE(76428)))) && less(get(o_53466, NM(53), SITE(76429)), Value(0.45), 0)) && equal(get(o_53466, NM(519), SITE(76430)), Value(0.0))) && less(get(o_53466, NM(77), SITE(76431)), s2_53438, 1)) && less(v_53439, get(o_53466, NM(167), SITE(76432)), 1)) && (({ double t113535 = ({ double t113534 = (num(get(o_53466, NM(77), SITE(76433))) - num(s2_53438)); (t113534 - (num(({ Value t113533 = get(o_53466, NM(58), SITE(76434)); add(t113533, get(self, NM(58), SITE(76435))); })) / 2.0)); }); (t113535 / (num(v_53439) - num(get(o_53466, NM(167), SITE(76436))))); }) < 2.6))) {
(void)({ const double t113537 = Jmax(num(({ const Value t113536 = get(o_53466, NM(2233), SITE(76437)); truthy(t113536) ? t113536 : Value(0.0); })), 0.8); set(o_53466, NM(2233), Value(t113537), SITE(76438)); t113537; });
}
}
}
}
return Value(0.42);
}
// stand 24847
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53735 = c[0]; 
return made(SHAPE(1362), {Value((0.02 * num(({ const Value t114546[] = {Value((num(t_53735) * 0.7))}; call(G.sin2_846, undefined, t114546, uint32_t(1)); })))), G.D2_859, G.E_860});
}
// backache 24893
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53765 = c[0]; 
Value a2_53766 = ({ const Value t114608[] = {t_53765, Value(0.1), Value(0.8)}; call(G.ease2_856, undefined, t114608, uint32_t(3)); });
return made(SHAPE(1370), {Value((num(({ const Value t114609[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114610[] = {Value((num(t_53765) * 1.4))}; call(G.sin2_846, undefined, t114610, uint32_t(1)); })))))}; call(G.mix4_855, undefined, t114609, uint32_t(3)); })) * num(a2_53766))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// bow 25006
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t114734[] = {t_53841, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114734, uint32_t(4)); })))), Value((0.2 * num(({ const Value t114735[] = {t_53841, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_857, undefined, t114735, uint32_t(4)); }))))});
}
// oddPet 31354
Value w8443(const Call& c) { (void)c;     Value kind3_54947 = c[0]; Value t117761 = c[1]; if (t117761.undef()) t117761 = Value(object()); Value o_54948 = t117761; 
return Value(function(w8444, "", 1, {o_54948, kind3_54947}, 0));
}
// function 36037
static Sleeper g8540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55223 = c[0]; 
Value L3_55224 = get(get(S37_55223, NM(939), SITE(81288)), NM(78), SITE(81289)); Value k_55225 = (equal(L3_55224, TX(33)) ? TX(997) : (equal(L3_55224, TX(53)) ? TX(871) : (equal(L3_55224, TX(70)) ? TX(1028) : (truthy(({ const Value t119532 = S37_55223; ({ const Value t119533[] = {Value(0.5)}; invoke(t119532, NM(221), SITE(81290), t119533, uint32_t(1)); }); })) ? TX(6741) : TX(6742))))); bool walks2_55226 = equal(k_55225, TX(1028)); Value n3_55227 = ({ const Value t119534 = S37_55223; ({ const Value t119535[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119534, NM(919), SITE(81291), t119535, uint32_t(3)); }); }); Value l_55228 = Value(array()); Value c2_55229 = ({ const Value t119536 = S37_55223; ({ const Value t119537[] = {TX(694), get(S37_55223, NM(7), SITE(81292)), get(S37_55223, NM(108), SITE(81293)), Value(30.0)}; invoke(t119536, NM(933), SITE(81294), t119537, uint32_t(4)); }); }); Value side7_55230 = ({ const Value t119538 = S37_55223; ({ const Value t119539[] = {Value((-1.0)), Value(1.0)}; invoke(t119538, NM(919), SITE(81295), t119539, uint32_t(2)); }); });
(void)({ c2_55229; undefined; });
{ double i_55234 = 0.0;
for (; less(Value(i_55234), n3_55227, 0); (i_55234 = (i_55234 + 1.0))) {
(void)({ const Value t119541 = l_55228; ({ const Value t119542[] = {({ const Value t119543 = S37_55223; ({ const Value t119544[] = {k_55225, null, made(SHAPE(1436), {(walks2_55226 ? (less(side7_55230, Value(0.0), 1) ? Value(({ double t119545 = (num(element(get(S37_55223, NM(322), SITE(81296)), 0.0)) - 1.0); (t119545 - (i_55234 * 0.6)); })) : ({ Value t119546 = add(element(get(S37_55223, NM(322), SITE(81297)), 1.0), Value(1.0)); add(t119546, Value((i_55234 * 0.6))); })) : Value(({ Value t119547 = get(S37_55223, NM(7), SITE(81298)); (num(t119547) - (num(side7_55230) * (9.0 + (i_55234 * 1.3)))); }))), ({ Value t119550 = get(S37_55223, NM(108), SITE(81299)); add(t119550, ({ const Value t119548 = S37_55223; ({ const Value t119549[] = {Value((-0.3)), Value(0.3)}; invoke(t119548, NM(115), SITE(81300), t119549, uint32_t(2)); }); })); }), (walks2_55226 ? Value(0.0) : ({ const Value t119551 = S37_55223; ({ const Value t119552[] = {Value(4.0), Value(6.0)}; invoke(t119551, NM(115), SITE(81301), t119552, uint32_t(2)); }); })), (equal(k_55225, TX(6742)) ? ({ const Value t119553 = S37_55223; ({ const Value t119554[] = {Value(1.15), Value(1.3)}; invoke(t119553, NM(115), SITE(81302), t119554, uint32_t(2)); }); }) : Value(1.0)), side7_55230})}; invoke(t119543, NM(921), SITE(81303), t119544, uint32_t(3)); }); })}; invoke(t119541, NM(2), SITE(81304), t119542, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119555 = S37_55223; ({ Arr* t119556 = array(1); spread(t119556, ({ const Value t119557 = l_55228; ({ const Value t119558[] = {Value(function(w8541, "", 2, {S37_55223, n3_55227, Value(walks2_55226)}, 2))}; invoke(t119557, NM(16), SITE(81305), t119558, uint32_t(1)); }); })); const Value t119556r = invoke(t119555, NM(270), SITE(81306), t119556->a, uint32_t(t119556->n)); keep(t119556); t119556r; }); })});
Value jobs_55231 = ({ const Value t119559 = l_55228; ({ const Value t119560[] = {Value(function(w8543, "", 1, {S37_55223}, 2))}; invoke(t119559, NM(16), SITE(81307), t119560, uint32_t(1)); }); });
Value q2_55232 = ({ const Value t119561 = jobs_55231; ({ const Value t119562[] = {Value(function(w8545, "", 1, {S37_55223}, 2))}; invoke(t119561, NM(16), SITE(81308), t119562, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119563 = S37_55223; ({ const Value t119564[] = {Value(function(w8546, "", 0, {q2_55232, S37_55223}, 2)), Value(40.0)}; invoke(t119563, NM(935), SITE(81309), t119564, uint32_t(2)); }); })});
for (Walk t119565(q2_55232); t119565.next();) { Value j_55242 = t119565.now();
(void)({ const bool t119566 = true; set(j_55242, NM(860), Value(t119566), SITE(81310)); t119566; });
}
Value to_55233 = ({ const Value t119567 = S37_55223; ({ const Value t119568[] = {Value((-1.0)), Value(1.0)}; invoke(t119567, NM(919), SITE(81311), t119568, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119569 = S37_55223; ({ Arr* t119570 = array(1); spread(t119570, ({ const Value t119571 = l_55228; ({ const Value t119572[] = {Value(function(w8548, "", 2, {S37_55223, Value(walks2_55226), to_55233}, 2))}; invoke(t119571, NM(16), SITE(81312), t119572, uint32_t(1)); }); })); const Value t119570r = invoke(t119569, NM(270), SITE(81313), t119570->a, uint32_t(t119570->n)); keep(t119570); t119570r; }); })});
co_return undefined;
}
Value w8540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37406
Value w8620(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55496 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55495 = c.fn->held_()[1]; const Value z_55492 = c.fn->held_()[2];  Value g_55501 = c[0]; 
return ({ const Value t120756[] = {g_55501, ({ Value t120757 = X_55496->v; add(t120757, get(P14_55495, NM(77), SITE(82228))); }), z_55492, Value(((num(({ const Value t120758[] = {g_55501}; call(G.width_1013, undefined, t120758, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1180, undefined, t120756, uint32_t(5)); });
}
// back 37486
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55536 = c.fn->held_()[0];   
return Value(({ Value t120841 = get(self, NM(7), SITE(82303)); (num(t120841) - ({ double t120840 = (num(get(g_55536, NM(58), SITE(82304))) / 2.0); (t120840 * num(({ const Value t120839 = get(g_55536, NM(114), SITE(82305)); truthy(t120839) ? t120839 : Value(1.0); }))); })); }));
}
// function 37858
Value w8690(const Call& c) { (void)c;     Value S37_55694 = c[0]; 
return get(S37_55694, NM(299), SITE(82877));
}
// function 37868
Value w8702(const Call& c) { (void)c;   const Value late3_55706 = c.fn->held_()[0];  Value q2_55721 = c[0]; 
return Value(!truthy(({ const Value t121519 = late3_55706; ({ const Value t121520[] = {q2_55721}; invoke(t121519, NM(57), SITE(82967), t121520, uint32_t(1)); }); })));
}
// function 38015
Value w8728(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_55849 = c[0]; Value q2_55850 = c[1]; 
return Value(({ Value t121798 = ({ const Value t121794[] = {Value(({ Value t121795 = element(p_55849, 0.0); (num(t121795) - num(z0_55817->v)); }))}; call(G.abs7_1164, undefined, t121794, uint32_t(1)); }); (num(t121798) - num(({ const Value t121796[] = {Value(({ Value t121797 = element(q2_55850, 0.0); (num(t121797) - num(z0_55817->v)); }))}; call(G.abs7_1164, undefined, t121796, uint32_t(1)); }))); }));
}
// function 38063
Value w8743(const Call& c) { (void)c;   const Value K_55874 = c.fn->held_()[0]; const Value P14_55876 = c.fn->held_()[1]; const Value a2_55885 = c.fn->held_()[2];   
return f1492(K_55874, P14_55876, a2_55885);
}
// packets 38203
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55961 = c[0]; Value a2_55962 = c[1]; Value x_55963 = c[2]; Value y_55964 = c[3]; Value m3_55965 = c[4]; Value t_55966 = c[5]; Value line8_55967 = c[6]; 
Value P14_55968 = ({ const Value t122009[] = {K_55961, a2_55962, x_55963, y_55964, m3_55965, line8_55967}; call(G.pen2_1186, undefined, t122009, uint32_t(6)); });
(void)({ const Value t122010 = P14_55968; ({ const Value t122011[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t122012[] = {TX(81)}; call(t_55966, undefined, t122012, uint32_t(1)); })}; invoke(t122010, NM(82), SITE(83377), t122011, uint32_t(5)); }); });
for (Walk t122013(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6780), Value(0.1)})})); t122013.next();) { const Value t122014 = listOf(t122013.now()); Value u_55969 = element(t122014, 0.0); Value q2_55970 = element(t122014, 1.0); Value h4_55971 = element(t122014, 2.0);
{
(void)({ const Value t122015 = P14_55968; ({ const Value t122016[] = {listed({listed({u_55969, Value(0.025)}), listed({add(u_55969, Value(0.1)), Value(0.025)}), listed({add(u_55969, Value(0.09)), h4_55971}), listed({add(u_55969, Value(0.01)), h4_55971})}), ({ const Value t122017[] = {q2_55970}; call(t_55966, undefined, t122017, uint32_t(1)); })}; invoke(t122015, NM(278), SITE(83378), t122016, uint32_t(2)); }); });
(void)({ const Value t122018 = P14_55968; ({ const Value t122019[] = {listed({listed({add(u_55969, Value(0.05)), h4_55971}), listed({add(u_55969, Value(0.06)), add(h4_55971, Value(0.07))})}), ({ const Value t122020[] = {TX(339)}; call(t_55966, undefined, t122020, uint32_t(1)); }), Value(0.012)}; invoke(t122018, NM(48), SITE(83379), t122019, uint32_t(3)); }); });
}
}
return undefined;
}
// can 38319
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56149 = c[0]; Value a2_56150 = c[1]; Value x_56151 = c[2]; Value y_56152 = c[3]; Value m3_56153 = c[4]; Value t_56154 = c[5]; Value line8_56155 = c[6]; 
return ({ const Value t122227 = ({ const Value t122226[] = {K_56149, a2_56150, x_56151, y_56152, m3_56153, line8_56155}; call(G.pen2_1186, undefined, t122226, uint32_t(6)); }); ({ const Value t122228[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122229[] = {({ const Value t122230 = get(a2_56150, NM(149), SITE(83461)); truthy(t122230) ? t122230 : TX(829); })}; call(t_56154, undefined, t122229, uint32_t(1)); })}; invoke(t122227, NM(82), SITE(83462), t122228, uint32_t(5)); }); });
}
// tailAt 44757
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value i_57172 = c[0]; 
if (truthy(element(G.TAILS_1321, i_57172))) {
return element(G.TAILS_1321, i_57172);
}
Value best2_57173 = null;
for (Walk t124454(({ const Value t124455 = get(element(G.D3_1293, i_57172), NM(534), SITE(84977)); ({ const Value t124456[] = {TX(1387)}; invoke(t124455, NM(20), SITE(84978), t124456, uint32_t(1)); }); })); t124454.next();) { Value part_57174 = t124454.now();
{
Value b_57175 = ({ const Value t124463 = ({ const Value t124457 = regex(TX(6922), ""); ({ const Value t124458[] = {part_57174}; invoke(t124457, NM(210), SITE(84979), t124458, uint32_t(1)); }); }); !truthy(t124463) ? t124463 : ({ const Value t124461 = ({ const Value t124459 = part_57174; ({ const Value t124460[] = {regex(TX(6826), "g")}; invoke(t124459, NM(1045), SITE(84980), t124460, uint32_t(1)); }); }); ({ const Value t124462[] = {global(NM(1043), SITE(84981))}; invoke(t124461, NM(16), SITE(84982), t124462, uint32_t(1)); }); }); });
if (truthy(b_57175)) {
{
Value q2_57179 = listed({({ Value t124464 = element(b_57175, 0.0); add(t124464, Value((num(element(b_57175, 2.0)) / 2.0))); }), ({ Value t124465 = element(b_57175, 1.0); add(t124465, Value((num(element(b_57175, 3.0)) / 2.0))); })});
if ((!truthy(best2_57173) || ({ Value t124466 = element(q2_57179, 0.0); less(t124466, element(best2_57173, 0.0), 0); }))) {
(void)(best2_57173 = q2_57179);
}
continue;
}
}
Value n3_57176 = ({ const Value t124470 = ({ const Value t124469 = ({ const Value t124467 = part_57174; ({ const Value t124468[] = {regex(TX(1398), "g")}; invoke(t124467, NM(1045), SITE(84983), t124468, uint32_t(1)); }); }); truthy(t124469) ? t124469 : Value(array()); }); ({ const Value t124471[] = {Value(function(w8987, "", 1, {}, 2))}; invoke(t124470, NM(16), SITE(84984), t124471, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_57176, SITE(84985)))) {
continue;
}
double x_57177 = ({ Value t124474 = ({ const Value t124472 = n3_57176; ({ const Value t124473[] = {Value(function(w8988, "", 2, {}, 2)), Value(0.0)}; invoke(t124472, NM(498), SITE(84986), t124473, uint32_t(2)); }); }); (num(t124474) / num(lengthOf(n3_57176, SITE(84987)))); }); double y_57178 = ({ Value t124477 = ({ const Value t124475 = n3_57176; ({ const Value t124476[] = {Value(function(w8989, "", 2, {}, 2)), Value(0.0)}; invoke(t124475, NM(498), SITE(84988), t124476, uint32_t(2)); }); }); (num(t124477) / num(lengthOf(n3_57176, SITE(84989)))); });
if ((!truthy(best2_57173) || less(Value(x_57177), element(best2_57173, 0.0), 0))) {
(void)(best2_57173 = listed({Value(x_57177), Value(y_57178)}));
}
}
}
return ({ Value t124479 = G.TAILS_1321; ({ const Value t124478 = best2_57173; put(t124479, i_57172, t124478); t124478; }); });
}
// function 44769
Value w8989(const Call& c) { (void)c;     Value a2_57183 = c[0]; Value b2_57184 = c[1]; 
return add(a2_57183, element(b2_57184, 1.0));
}
// hoist 46179
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1522;
}
// function 46298
Value w9110(const Call& c) { (void)c;     Value i_57299 = c[0]; 
return Value((equal(get(i_57299, NM(56), SITE(85121)), TX(40)) || (equal(get(i_57299, NM(56), SITE(85122)), TX(41)) && ({ Value t124709 = get(i_57299, NM(106), SITE(85123)); !equal(t124709, ({ 0.0; undefined; })); }))));
}
// function 46481
Value w9155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value area5_57404 = c.fn->held_()[3]; const Value w_57396 = c.fn->held_()[4]; const bool fresh4_57416 = truthy(c.fn->held_()[5]); const Value D9_57418 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57513 = c[0]; 
double l_57514 = (16.0 + (55.0 * num(({ const Value t125110[] = {Value(0.0)}; call(h4_57513, undefined, t125110, uint32_t(1)); })))); double X_57515 = (S03_57398 + (({ Value t125112 = ({ const Value t125111[] = {Value(1.0)}; call(h4_57513, undefined, t125111, uint32_t(1)); }); (num(t125112) * G.CELL7_1340); }) * 0.5)); double c2_57516 = f9148(Value(X_57515), ({ const Value t125113[] = {Value(2.0)}; call(h4_57513, undefined, t125113, uint32_t(1)); }), w_57396); double o_57517 = (c2_57516 + ((num(({ const Value t125114[] = {Value(3.0)}; call(h4_57513, undefined, t125114, uint32_t(1)); })) - 0.5) * 1.9)); double u_57518 = (0.28 + (0.18 * num(({ const Value t125115[] = {Value(4.0)}; call(h4_57513, undefined, t125115, uint32_t(1)); })))); Value f3_57519 = f9149(Value((num(({ const Value t125116[] = {Value(5.0)}; call(h4_57513, undefined, t125116, uint32_t(1)); })) * 0.8)), fresh4_57416, D9_57418);
if ((!truthy(f9150(Value(X_57515), Value((X_57515 + l_57514)), free4_57406, N8_57399)) || equal(({ const Value t125117 = self; ({ const Value t125118[] = {Value(X_57515), Value(1.0), Value(0.0)}; invoke(t125117, NM(519), SITE(85337), t125118, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57520 = add(Value(2.0), ({ const Value t125119[] = {Value((l_57514 / 10.0))}; call(G.floor4_1344, undefined, t125119, uint32_t(1)); })); Value up6_57521 = Value(array()); Value back5_57522 = Value(array());
{ double i_57523 = 0.0;
for (; less(Value(i_57523), n3_57520, 2); (i_57523 = (i_57523 + 1.0))) {
{
double s2_57524 = (X_57515 + ((l_57514 * i_57523) / num(n3_57520)));
(void)({ const Value t125121 = up6_57521; ({ const Value t125122[] = {listed({Value(s2_57524), Value((o_57517 - u_57518))})}; invoke(t125121, NM(2), SITE(85338), t125122, uint32_t(1)); }); });
(void)({ const Value t125123 = back5_57522; ({ const Value t125124[] = {listed({Value(s2_57524), Value((o_57517 + u_57518))})}; invoke(t125123, NM(974), SITE(85339), t125124, uint32_t(1)); }); });
}
} }
(void)({ Value t125126 = ({ Arr* t125125 = array(2); spread(t125125, up6_57521); spread(t125125, back5_57522); Value{t125125}; }); f9138(t125126, f3_57519, made(SHAPE(1517), {Value(0.7), Value(l_57514)}), out10_57395); });
return undefined;
}
// function 46699
Value w9197(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57721 = c.fn->held_()[0]; const Value g_57723 = c.fn->held_()[1];  Value x_57726 = c[0]; Value y_57727 = c[1]; 
(void)(x_57726 = Value((num(x_57726) * num(P14_57721))));
(void)(y_57727 = Value((num(y_57727) * num(P14_57721))));
double i_57728 = std::floor(num(x_57726)); double j_57729 = std::floor(num(y_57727)); double u_57730 = (num(x_57726) - i_57728); double v_57731 = (num(y_57727) - j_57729); double s2_57733 = (((u_57730 * u_57730) * u_57730) * ((u_57730 * ((u_57730 * 6.0) - 15.0)) + 10.0)); double t_57734 = (((v_57731 * v_57731) * v_57731) * ((v_57731 * ((v_57731 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125536[] = {({ const Value t125537[] = {Value(f9198(0.0, 0.0, u_57730, v_57731, j_57729, P14_57721, i_57728, g_57723)), Value(f9198(1.0, 0.0, (u_57730 - 1.0), v_57731, j_57729, P14_57721, i_57728, g_57723)), Value(s2_57733)}; call(G.mix3_223, undefined, t125537, uint32_t(3)); }), ({ const Value t125538[] = {Value(f9198(0.0, 1.0, u_57730, (v_57731 - 1.0), j_57729, P14_57721, i_57728, g_57723)), Value(f9198(1.0, 1.0, (u_57730 - 1.0), (v_57731 - 1.0), j_57729, P14_57721, i_57728, g_57723)), Value(s2_57733)}; call(G.mix3_223, undefined, t125538, uint32_t(3)); }), Value(t_57734)}; call(G.mix3_223, undefined, t125536, uint32_t(3)); });
}
// function 47262
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58209 = c.fn->held_()[0]; const Value s1_58210 = c.fn->held_()[1]; const Value ph_58203 = c.fn->held_()[2]; const double ca_58206 = num(c.fn->held_()[3]); const double sa_58207 = num(c.fn->held_()[4]); const Value k_58208 = c.fn->held_()[5]; const Value s2_58202 = c.fn->held_()[6];  Value U2_58211 = c[0]; Value Z6_58212 = c[1]; Value lod_58213 = c[2]; 
Value m3_58214 = ({ const Value t126143[] = {add(Value((num(U2_58211) * 0.12)), s0_58209), ({ Value t126144 = add(Value((num(Z6_58212) * 0.12)), s1_58210); add(t126144, Value((num(ph_58203) * 0.003))); })}; call(G.fb_1378, undefined, t126143, uint32_t(2)); }); Value n3_58215 = ({ const Value t126145[] = {add(Value((num(U2_58211) * 0.5)), s1_58210), Value((num(Z6_58212) * 0.5))}; call(G.fb_1378, undefined, t126145, uint32_t(2)); }); double X_58216 = (({ double t126148 = ({ double t126147 = ({ double t126146 = (num(U2_58211) * ca_58206); (t126146 + (num(Z6_58212) * sa_58207)); }); (t126147 + (0.16 * num(m3_58214))); }); (t126148 + (0.06 * num(n3_58215))); }) * num(k_58208)); double Y_58217 = (({ double t126150 = (({ double t126149 = ((-num(U2_58211)) * sa_58207); (t126149 + (num(Z6_58212) * ca_58206)); }) * 0.62); (t126150 + (0.16 * num(m3_58214))); }) * num(k_58208));
double best2_58218 = 0.0; double foot8_58219 = 9.0;
double i_58220 = std::floor(X_58216); double j_58221 = std::floor(Y_58217);
{ double e_58223 = (-1.0);
for (; (e_58223 < 2.0); (e_58223 = (e_58223 + 1.0))) {
{ double q2_58224 = (-1.0);
for (; (q2_58224 < 2.0); (q2_58224 = (q2_58224 + 1.0))) {
{
double cx_58225 = ({ double t126154 = ((i_58220 + q2_58224) + 0.5); (t126154 + (0.62 * (num(({ const Value t126153[] = {s2_58202, Value(41.0), Value((i_58220 + q2_58224)), Value((j_58221 + e_58223))}; call(G.hash_226, undefined, t126153, uint32_t(4)); })) - 0.5))); }); double cy_58226 = ({ double t126156 = ((j_58221 + e_58223) + 0.5); (t126156 + (0.62 * (num(({ const Value t126155[] = {s2_58202, Value(42.0), Value((i_58220 + q2_58224)), Value((j_58221 + e_58223))}; call(G.hash_226, undefined, t126155, uint32_t(4)); })) - 0.5))); }); double R3_58227 = (0.46 + (0.22 * num(({ const Value t126157[] = {s2_58202, Value(43.0), Value((i_58220 + q2_58224)), Value((j_58221 + e_58223))}; call(G.hash_226, undefined, t126157, uint32_t(4)); })))); double d_58228 = ((Jpow((X_58216 - cx_58225), 2.0) + Jpow((Y_58217 - cy_58226), 2.0)) / (R3_58227 * R3_58227));
if ((d_58228 < foot8_58219)) {
(void)(foot8_58219 = d_58228);
}
double h4_58229 = (1.0 - d_58228);
if ((h4_58229 > 0.0)) {
(void)(best2_58218 = Jmax(best2_58218, (R3_58227 * std::sqrt(h4_58229))));
}
}
} }
} }
Value thick_58222 = ({ const Value t126158[] = {({ Value t126160 = ({ const Value t126159[] = {add(Value((num(U2_58211) * 0.1)), s1_58210), add(Value((num(Z6_58212) * 0.1)), s0_58209)}; call(G.fb_1378, undefined, t126159, uint32_t(2)); }); add(t126160, Value((0.3 * num(n3_58215)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_225, undefined, t126158, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126161[] = {Value((num(thick_58222) * (0.86 + (0.2 * num(m3_58214)))))}; call(G.clamp4_222, undefined, t126161, uint32_t(1)); }));
(void)(G.H2_1381 = Value((((0.42 * best2_58218) * num(lod_58213)) * num(thick_58222))));
(void)(G.O_1382 = ({ const Value t126162[] = {Value(({ double t126165 = ({ double t126164 = (0.3 + ((0.42 * num(({ const Value t126163[] = {Value(foot8_58219), Value(0.45), Value(1.5)}; call(G.ease_225, undefined, t126163, uint32_t(3)); }))) * num(lod_58213))); (t126164 - (0.16 * best2_58218)); }); (t126165 + (0.3 * num(m3_58214))); }))}; call(G.clamp4_222, undefined, t126162, uint32_t(1)); }));
return undefined;
}
// constructor 47882
Value w9273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_58365 = c[0]; 
(void)({ const Value t126326 = world_58365; set(self, NM(4), t126326, SITE(85519)); t126326; });
(void)({ const double t126332 = double(i32(num(({ Value t126331 = ({ Value t126330 = get(world_58365, NM(106), SITE(85520)); add(t126330, Value(Jmod((7919.0 * num(({ const Value t126328 = ({ Arr* t126327 = array(1); spread(t126327, get(get(world_58365, NM(78), SITE(85521)), NM(49), SITE(85522))); Value{t126327}; }); ({ const Value t126329[] = {Value(function(w9274, "", 2, {}, 2)), Value(7.0)}; invoke(t126328, NM(498), SITE(85523), t126329, uint32_t(2)); }); }))), 1000000.0))); }); add(t126331, Value((104729.0 * double(i32(num(get(world_58365, NM(351), SITE(85524)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(106), Value(t126332), SITE(85525)); t126332; });
(void)({ const Value t126333 = construct(global(NM(396), SITE(85526)), nullptr, uint32_t(0)); set(self, NM(440), t126333, SITE(85527)); t126333; });
(void)({ const Value t126334 = Value(array()); set(self, NM(1125), t126334, SITE(85528)); t126334; });
(void)({ const Value t126335 = Value(array()); set(self, NM(1191), t126335, SITE(85529)); t126335; });
(void)({ const double t126336 = 0.0; set(self, NM(115), Value(t126336), SITE(85530)); t126336; });
(void)({ const double t126337 = 0.0; set(self, NM(1444), Value(t126337), SITE(85531)); t126337; });
(void)({ const Value t126338 = null; set(self, NM(1915), t126338, SITE(85532)); t126338; });
(void)({ const Value t126339 = null; set(self, NM(2869), t126339, SITE(85533)); t126339; });
(void)({ const Value t126340 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1192), t126340, SITE(85534)); t126340; });
(void)({ const Value t126341 = null; set(self, NM(123), t126341, SITE(85535)); t126341; });
(void)({ const Value t126342 = null; set(self, NM(90), t126342, SITE(85536)); t126342; });
(void)({ const Value t126343 = null; set(self, NM(2870), t126343, SITE(85537)); t126343; });
(void)({ const double t126344 = 0.0; set(self, NM(2314), Value(t126344), SITE(85538)); t126344; });
(void)({ const Value t126345 = null; set(self, NM(385), t126345, SITE(85539)); t126345; });
(void)({ const double t126346 = 0.0; set(self, NM(1136), Value(t126346), SITE(85540)); t126346; });
(void)({ const bool t126347 = false; set(self, NM(923), Value(t126347), SITE(85541)); t126347; });
(void)({ const double t126348 = G.ROWS__1374; set(self, NM(2871), Value(t126348), SITE(85542)); t126348; });
(void)({ const Value t126349 = construct(global(NM(396), SITE(85543)), nullptr, uint32_t(0)); set(self, NM(1677), t126349, SITE(85544)); t126349; });
(void)({ const Value t126350 = construct(global(NM(396), SITE(85545)), nullptr, uint32_t(0)); set(self, NM(1207), t126350, SITE(85546)); t126350; });
(void)({ const Value t126352 = ({ const Value t126351[] = {Value(768.0)}; construct(global(NM(1137), SITE(85547)), t126351, uint32_t(1)); }); set(self, NM(2872), t126352, SITE(85548)); t126352; });
return self;
}
// field 48719
Value w9316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58564 = c[0]; Value s2_58565 = c[1]; Value t_58566 = c[2]; Value o_58567 = c[3]; Value F6_58568 = c[4]; 
Value n1_58569 = ({ const Value t126996[] = {get(self, NM(106), SITE(86245)), Value(111.0), Value(({ double t126997 = (num(t_58566) * 0.31); (t126997 + (num(s2_58565) / 61000.0)); }))}; call(G.noise_227, undefined, t126996, uint32_t(3)); }); Value n22_58570 = ({ const Value t126998[] = {get(self, NM(106), SITE(86246)), Value(112.0), Value(({ double t126999 = (num(t_58566) * 0.23); (t126999 - (num(s2_58565) / 83000.0)); }))}; call(G.noise_227, undefined, t126998, uint32_t(3)); }); Value n3_58571 = ({ const Value t127000[] = {get(self, NM(106), SITE(86247)), Value(113.0), Value(({ double t127001 = (num(t_58566) * 0.37); (t127001 + (num(s2_58565) / 47000.0)); }))}; call(G.noise_227, undefined, t127000, uint32_t(3)); });
if (equal(name_58564, TX(3223))) {
{
(void)({ const Value t127002 = get(o_58567, NM(186), SITE(86248)); set(F6_58568, NM(186), t127002, SITE(86249)); t127002; });
(void)({ const Value t127003 = get(o_58567, NM(88), SITE(86250)); set(F6_58568, NM(103), t127003, SITE(86251)); t127003; });
(void)({ const Value t127004 = get(o_58567, NM(365), SITE(86252)); set(F6_58568, NM(365), t127004, SITE(86253)); t127004; });
(void)({ const Value t127005 = get(o_58567, NM(104), SITE(86254)); set(F6_58568, NM(104), t127005, SITE(86255)); t127005; });
(void)({ const Value t127006 = get(o_58567, NM(319), SITE(86256)); set(F6_58568, NM(273), t127006, SITE(86257)); t127006; });
(void)({ const Value t127007 = get(o_58567, NM(114), SITE(86258)); set(F6_58568, NM(114), t127007, SITE(86259)); t127007; });
(void)({ const double t127012 = ({ const double t127011 = ({ const double t127010 = ({ const double t127009 = ({ const double t127008 = 0.0; set(F6_58568, NM(450), Value(t127008), SITE(86260)); t127008; }); set(F6_58568, NM(1345), Value(t127009), SITE(86261)); t127009; }); set(F6_58568, NM(2882), Value(t127010), SITE(86262)); t127010; }); set(F6_58568, NM(189), Value(t127011), SITE(86263)); t127011; }); set(F6_58568, NM(1255), Value(t127012), SITE(86264)); t127012; });
(void)({ const Value t127014 = ({ const Value t127013[] = {Value(((num(get(o_58567, NM(319), SITE(86265))) - 4.0) / 9.0))}; call(G.clamp4_222, undefined, t127013, uint32_t(1)); }); set(F6_58568, NM(1256), t127014, SITE(86266)); t127014; });
(void)({ const double t127015 = ((less(get(o_58567, NM(88), SITE(86268)), Value(0.75), 1) && less(get(o_58567, NM(104), SITE(86269)), Value(7.0), 1)) ? (0.67 * (num(get(o_58567, NM(88), SITE(86267))) - 0.55)) : 0.0); set(F6_58568, NM(1164), Value(t127015), SITE(86270)); t127015; });
double h4_58574 = Jmod(num(t_58566), 24.0); double early2_58575 = ({ Value t127018 = ({ const Value t127016[] = {Value(h4_58574), Value(2.5), Value(5.0)}; call(G.ease_225, undefined, t127016, uint32_t(3)); }); (num(t127018) * (1.0 - num(({ const Value t127017[] = {Value(h4_58574), Value(8.2), Value(10.5)}; call(G.ease_225, undefined, t127017, uint32_t(3)); })))); });
(void)({ const double t127032 = (((early2_58575 > 0.0) && less(get(o_58567, NM(88), SITE(86279)), Value(0.1), 0)) ? ({ double t127031 = ({ double t127029 = ({ double t127026 = ((truthy(({ Value t127020; t127020 = ({ const Value t127022 = ({ const Value t127021 = get(get(self, NM(78), SITE(86271)), NM(392), SITE(86272)); if (t127021.none()) goto L127019; element(t127021, get(o_58567, NM(376), SITE(86273))); }); if (t127022.none()) goto L127019; get(t127022, NM(478), SITE(86274)); }); L127019: t127020; })) ? 0.0 : 0.8) * early2_58575); (t127026 * num(({ const Value t127023[] = {({ const Value t127024[] = {get(self, NM(106), SITE(86275)), Value(91.0), Value(({ double t127025 = (num(s2_58565) / 7000.0); (t127025 + (std::floor((num(t_58566) / 24.0)) * 3.7)); }))}; call(G.noise_227, undefined, t127024, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t127023, uint32_t(3)); }))); }); (t127029 * (1.0 - num(({ const Value t127027[] = {({ const Value t127028 = get(o_58567, NM(760), SITE(86276)); !t127028.none() ? t127028 : get(o_58567, NM(319), SITE(86277)); }), Value(3.5), Value(6.0)}; call(G.ease_225, undefined, t127027, uint32_t(3)); })))); }); (t127031 * (1.0 - num(({ const Value t127030[] = {get(o_58567, NM(186), SITE(86278)), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127030, uint32_t(3)); })))); }) : 0.0); set(F6_58568, NM(1147), Value(t127032), SITE(86280)); t127032; });
Value c2_58576 = get(o_58567, NM(186), SITE(86281)); Value w_58577 = get(o_58567, NM(88), SITE(86282));
(void)({ const Value t127036 = ({ const Value t127033[] = {Value(({ double t127035 = ({ double t127034 = ((num(c2_58576) * 1.25) - 0.3); (t127034 + (0.2 * num(n1_58569))); }); (t127035 + (0.5 * num(w_58577))); }))}; call(G.clamp4_222, undefined, t127033, uint32_t(1)); }); set(F6_58568, NM(1253), t127036, SITE(86283)); t127036; });
(void)({ const Value t127041 = ({ const Value t127037[] = {Value(({ double t127040 = (num(c2_58576) * 0.8); (t127040 + ({ double t127039 = (0.25 * num(n22_58570)); (t127039 * num(({ const Value t127038[] = {c2_58576, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t127038, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127037, uint32_t(1)); }); set(F6_58568, NM(1254), t127041, SITE(86284)); t127041; });
(void)({ const Value t127044 = ({ const Value t127042[] = {Value(({ double t127043 = (0.42 + (0.75 * num(n3_58571))); (t127043 * (1.0 - (0.8 * num(w_58577)))); }))}; call(G.clamp4_222, undefined, t127042, uint32_t(1)); }); set(F6_58568, NM(185), t127044, SITE(86285)); t127044; });
(void)({ const Value t127050 = ({ const Value t127045[] = {Value(({ double t127049 = ({ double t127046 = (1.12 - (0.95 * num(c2_58576))); (t127046 - (0.3 * num(w_58577))); }); (t127049 + ({ double t127048 = (0.3 * num(n22_58570)); (t127048 * num(({ const Value t127047[] = {c2_58576, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t127047, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127045, uint32_t(1)); }); set(F6_58568, NM(465), t127050, SITE(86286)); t127050; });
(void)({ const Value t127056 = ({ const Value t127051[] = {Value(({ double t127055 = ({ double t127052 = (1.05 - (0.8 * num(c2_58576))); (t127052 - (0.35 * num(w_58577))); }); (t127055 + ({ double t127054 = (0.55 * num(n1_58569)); (t127054 * num(({ const Value t127053[] = {c2_58576, Value(0.15), Value(0.5)}; call(G.ease_225, undefined, t127053, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t127051, uint32_t(1)); }); set(F6_58568, NM(303), t127056, SITE(86287)); t127056; });
return F6_58568;
}
}
if (equal(name_58564, TX(6931))) {
{
Value q2_58578 = get(self, NM(2875), SITE(86288)); Value w_58579 = get(q2_58578, NM(103), SITE(86289)); double c2_58580 = ({ Value t127058 = get(q2_58578, NM(847), SITE(86290)); double t127059 = (0.92 * num(({ const Value t127057[] = {w_58579, Value(0.0), Value(0.22)}; call(G.ease_225, undefined, t127057, uint32_t(3)); }))); Jmax(Jmax(num(t127058), t127059), (0.5 * num(get(q2_58578, NM(1181), SITE(86291))))); });
(void)({ const double t127060 = c2_58580; set(F6_58568, NM(186), Value(t127060), SITE(86292)); t127060; });
(void)({ const Value t127061 = w_58579; set(F6_58568, NM(103), t127061, SITE(86293)); t127061; });
(void)({ const double t127062 = (0.12 * c2_58580); set(F6_58568, NM(365), Value(t127062), SITE(86294)); t127062; });
(void)({ const Value t127063 = get(o_58567, NM(104), SITE(86295)); set(F6_58568, NM(104), t127063, SITE(86296)); t127063; });
(void)({ const double t127064 = (30.0 * Jpow(num(get(q2_58578, NM(273), SITE(86297))), 1.4)); set(F6_58568, NM(273), Value(t127064), SITE(86298)); t127064; });
(void)({ const double t127067 = ({ double t127066 = (258.0 + (34.0 * num(({ const Value t127065[] = {get(self, NM(106), SITE(86299)), Value(92.0), Value((num(get(self, NM(123), SITE(86300))) / 420.0))}; call(G.noise_227, undefined, t127065, uint32_t(3)); })))); (t127066 * G.RAD5_1441); }); set(F6_58568, NM(114), Value(t127067), SITE(86301)); t127067; });
(void)({ const double t127071 = ({ const double t127070 = ({ const double t127069 = ({ const double t127068 = 0.0; set(F6_58568, NM(1345), Value(t127068), SITE(86302)); t127068; }); set(F6_58568, NM(2882), Value(t127069), SITE(86303)); t127069; }); set(F6_58568, NM(189), Value(t127070), SITE(86304)); t127070; }); set(F6_58568, NM(1255), Value(t127071), SITE(86305)); t127071; });
(void)({ const double t127075 = ({ Value t127074 = ({ const Value t127072[] = {get(F6_58568, NM(273), SITE(86306)), Value(25.0), Value(34.0)}; call(G.ease_225, undefined, t127072, uint32_t(3)); }); (num(t127074) * num(({ const Value t127073[] = {w_58579, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t127073, uint32_t(3)); }))); }); set(F6_58568, NM(450), Value(t127075), SITE(86307)); t127075; });
(void)({ const Value t127077 = ({ const Value t127076[] = {Value(((num(get(F6_58568, NM(273), SITE(86308))) - 4.0) / 14.0))}; call(G.clamp4_222, undefined, t127076, uint32_t(1)); }); set(F6_58568, NM(1256), t127077, SITE(86309)); t127077; });
(void)({ const Value t127078 = get(q2_58578, NM(1181), SITE(86310)); set(F6_58568, NM(1164), t127078, SITE(86311)); t127078; });
(void)({ const double t127079 = (0.95 * Jpow(num(get(q2_58578, NM(1147), SITE(86312))), 1.7)); set(F6_58568, NM(1147), Value(t127079), SITE(86313)); t127079; });
(void)({ const Value t127081 = ({ const Value t127080[] = {Value((((c2_58580 * 1.25) - 0.3) + (0.5 * num(w_58579))))}; call(G.clamp4_222, undefined, t127080, uint32_t(1)); }); set(F6_58568, NM(1253), t127081, SITE(86314)); t127081; });
(void)({ const Value t127083 = ({ const Value t127082[] = {Value((c2_58580 * 0.8))}; call(G.clamp4_222, undefined, t127082, uint32_t(1)); }); set(F6_58568, NM(1254), t127083, SITE(86315)); t127083; });
(void)({ const Value t127086 = ({ const Value t127084[] = {Value(({ double t127085 = (0.42 + (0.4 * num(n3_58571))); (t127085 * (1.0 - (0.8 * num(w_58579)))); }))}; call(G.clamp4_222, undefined, t127084, uint32_t(1)); }); set(F6_58568, NM(185), t127086, SITE(86316)); t127086; });
(void)({ const Value t127088 = ({ const Value t127087[] = {Value(((1.12 - (0.95 * c2_58580)) - (0.3 * num(w_58579))))}; call(G.clamp4_222, undefined, t127087, uint32_t(1)); }); set(F6_58568, NM(465), t127088, SITE(86317)); t127088; });
(void)({ const Value t127090 = ({ const Value t127089[] = {Value(((1.05 - (0.8 * c2_58580)) - (0.35 * num(w_58579))))}; call(G.clamp4_222, undefined, t127089, uint32_t(1)); }); set(F6_58568, NM(303), t127090, SITE(86318)); t127090; });
return F6_58568;
}
}
Value p_58572 = (equal(name_58564, TX(6933)) ? ({ const Value t127091 = get(self, NM(790), SITE(86319)); truthy(t127091) ? t127091 : get(G.P10_1448, NM(2904), SITE(86320)); }) : element(G.P10_1448, name_58564));
for (Walk t127092(G.KEYS_1451); t127092.next();) { Value k_58581 = t127092.now();
(void)({ const Value t127094 = ({ const Value t127093 = element(p_58572, k_58581); truthy(t127093) ? t127093 : Value(0.0); }); put(F6_58568, k_58581, t127094); t127094; });
}
{
Value l_58582 = (equal(name_58564, TX(6933)) ? null : element(G.LAYERS_1449, name_58564));
if (truthy(l_58582)) {
{
(void)({ const Value t127095 = element(l_58582, 0.0); set(F6_58568, NM(1253), t127095, SITE(86321)); t127095; });
(void)({ const Value t127098 = ({ const Value t127096[] = {Value(({ Value t127097 = element(l_58582, 1.0); (num(t127097) * (1.0 + (0.3 * num(n22_58570)))); }))}; call(G.clamp4_222, undefined, t127096, uint32_t(1)); }); set(F6_58568, NM(1254), t127098, SITE(86322)); t127098; });
(void)({ const Value t127101 = ({ const Value t127099[] = {Value(({ Value t127100 = element(l_58582, 2.0); (num(t127100) * (1.0 + (1.1 * num(n3_58571)))); }))}; call(G.clamp4_222, undefined, t127099, uint32_t(1)); }); set(F6_58568, NM(185), t127101, SITE(86323)); t127101; });
(void)({ const Value t127105 = ({ const Value t127102[] = {({ Value t127104 = element(l_58582, 3.0); add(t127104, Value(({ double t127103 = (0.22 * num(n22_58570)); (t127103 * num(element(l_58582, 1.0))); }))); })}; call(G.clamp4_222, undefined, t127102, uint32_t(1)); }); set(F6_58568, NM(465), t127105, SITE(86324)); t127105; });
(void)({ const Value t127110 = ({ const Value t127106[] = {({ Value t127109 = element(l_58582, 4.0); add(t127109, Value(({ double t127108 = ({ double t127107 = (0.4 * num(n1_58569)); (t127107 * Jmin(1.0, (3.0 * num(element(l_58582, 4.0))))); }); (t127108 * (less(element(l_58582, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_222, undefined, t127106, uint32_t(1)); }); set(F6_58568, NM(303), t127110, SITE(86325)); t127110; });
}
} else {
if (equal(({ Value t127112 = ({ Value t127111 = get(F6_58568, NM(1253), SITE(86326)); add(t127111, get(F6_58568, NM(1254), SITE(86327))); }); add(t127112, get(F6_58568, NM(185), SITE(86328))); }), Value(0.0))) {
{
(void)({ const Value t127113 = get(F6_58568, NM(186), SITE(86329)); set(F6_58568, NM(1253), t127113, SITE(86330)); t127113; });
}
}
}
}
(void)({ const Value t127115 = ({ const Value t127114 = get(p_58572, NM(365), SITE(86331)); !t127114.none() ? t127114 : Value((0.12 * num(get(F6_58568, NM(186), SITE(86332))))); }); set(F6_58568, NM(365), t127115, SITE(86333)); t127115; });
Value T4_58573 = (equal(name_58564, TX(6933)) ? ({ Value t127118 = get(p_58572, NM(104), SITE(86334)); add(t127118, Value((0.0065 * ({ Value t127117 = ({ const Value t127116 = get(p_58572, NM(1257), SITE(86335)); !t127116.none() ? t127116 : Value(500.0); }); (num(t127117) - num(get(o_58567, NM(40), SITE(86336)))); })))); }) : get(o_58567, NM(104), SITE(86337)));
if ((!equal(name_58564, TX(6933)) && ({ Value t127119 = get(self, NM(2883), SITE(86338)); !equal(t127119, Value(G.RANDOM_1444)); }))) {
{
if ((({ Value t127120 = get(p_58572, NM(906), SITE(86339)); !equal(t127120, ({ 0.0; undefined; })); }) && ({ Value t127121 = T4_58573; less(t127121, get(p_58572, NM(906), SITE(86340)), 1); }))) {
(void)(T4_58573 = Value(({ Value t127123 = get(p_58572, NM(906), SITE(86341)); Jmax(num(t127123), ({ Value t127122 = T4_58573; (num(t127122) - num(get(p_58572, NM(913), SITE(86342)))); })); })));
}
if ((({ Value t127124 = get(p_58572, NM(1275), SITE(86343)); !equal(t127124, ({ 0.0; undefined; })); }) && ({ Value t127125 = T4_58573; less(t127125, get(p_58572, NM(1275), SITE(86344)), 0); }))) {
(void)(T4_58573 = Value(({ Value t127127 = get(p_58572, NM(1275), SITE(86345)); Jmin(num(t127127), num(({ Value t127126 = T4_58573; add(t127126, get(p_58572, NM(645), SITE(86346))); }))); })));
}
if ((({ Value t127128 = get(p_58572, NM(2690), SITE(86347)); !equal(t127128, ({ 0.0; undefined; })); }) && ({ Value t127129 = T4_58573; less(t127129, get(p_58572, NM(2690), SITE(86348)), 0); }))) {
(void)(T4_58573 = Value(({ Value t127130 = get(p_58572, NM(2690), SITE(86349)); Jmin(num(t127130), num(add(T4_58573, Value(10.0)))); })));
}
}
} else {
if (({ Value t127131 = get(self, NM(2883), SITE(86350)); equal(t127131, Value(G.RANDOM_1444)); })) {
{
Value H6_58583 = get(self, NM(2890), SITE(86351)); Value a2_58584 = ({ const Value t127132[] = {get(self, NM(106), SITE(86352)), Value(131.0), Value((num(H6_58583) / 1.7))}; call(G.noise_227, undefined, t127132, uint32_t(3)); }); Value b_58585 = ({ const Value t127133[] = {get(self, NM(106), SITE(86353)), Value(132.0), Value((num(H6_58583) / 2.6))}; call(G.noise_227, undefined, t127133, uint32_t(3)); });
(void)({ const Value t127134 = F6_58568; const Value t127136 = get(t127134, NM(103), SITE(86354)); const double t127137 = (num(t127136) * (0.82 + (0.4 * num(a2_58584)))); set(t127134, NM(103), Value(t127137), SITE(86355)); t127137; });
(void)({ const Value t127141 = ({ const Value t127138[] = {({ Value t127140 = get(F6_58568, NM(186), SITE(86356)); add(t127140, Value(({ double t127139 = (0.16 * num(b_58585)); (t127139 * Jmin(1.0, (4.0 * num(get(F6_58568, NM(186), SITE(86357)))))); }))); })}; call(G.clamp4_222, undefined, t127138, uint32_t(1)); }); set(F6_58568, NM(186), t127141, SITE(86358)); t127141; });
(void)({ const Value t127145 = ({ const Value t127142[] = {({ Value t127144 = get(F6_58568, NM(1253), SITE(86359)); add(t127144, Value(({ double t127143 = (0.16 * num(b_58585)); (t127143 * Jmin(1.0, (4.0 * num(get(F6_58568, NM(1253), SITE(86360)))))); }))); })}; call(G.clamp4_222, undefined, t127142, uint32_t(1)); }); set(F6_58568, NM(1253), t127145, SITE(86361)); t127145; });
(void)({ const Value t127146 = F6_58568; const Value t127148 = get(t127146, NM(273), SITE(86362)); const double t127149 = (num(t127148) * (1.0 + (0.35 * num(a2_58584)))); set(t127146, NM(273), Value(t127149), SITE(86363)); t127149; });
if (truthy(get(p_58572, NM(1275), SITE(86364)))) {
(void)(T4_58573 = add(T4_58573, Value(4.0)));
}
(void)(T4_58573 = Value(({ Value t127151 = T4_58573; (num(t127151) - (1.5 * num(({ const Value t127150[] = {get(F6_58568, NM(103), SITE(86365)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t127150, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t127152 = T4_58573; set(F6_58568, NM(104), t127152, SITE(86366)); t127152; });
(void)({ const Value t127156 = ({ const Value t127155 = get(p_58572, NM(114), SITE(86367)); !t127155.none() ? t127155 : Value(({ double t127154 = (258.0 + (34.0 * num(({ const Value t127153[] = {get(self, NM(106), SITE(86368)), Value(92.0), Value((num(get(self, NM(123), SITE(86369))) / 420.0))}; call(G.noise_227, undefined, t127153, uint32_t(3)); })))); (t127154 * G.RAD5_1441); })); }); set(F6_58568, NM(114), t127156, SITE(86370)); t127156; });
if (truthy(get(p_58572, NM(1611), SITE(86371)))) {
{
Value q2_58586 = ({ const Value t127157[] = {Value(({ double t127161 = (num(({ const Value t127158[] = {get(self, NM(106), SITE(86372)), Value(93.0), Value(({ Value t127159 = add(s2_58565, Value((num(get(self, NM(123), SITE(86373))) * 9.0))); (num(t127159) / num(get(p_58572, NM(1611), SITE(86374)))); }))}; call(G.noise_227, undefined, t127158, uint32_t(3)); })) * 0.8); (t127161 + (num(({ const Value t127160[] = {get(self, NM(106), SITE(86375)), Value(94.0), Value((num(s2_58565) / (num(get(p_58572, NM(1611), SITE(86376))) * 0.3)))}; call(G.noise_227, undefined, t127160, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_225, undefined, t127157, uint32_t(3)); });
(void)({ const Value t127162 = F6_58568; const Value t127164 = get(t127162, NM(103), SITE(86377)); const double t127165 = (num(t127164) * (0.12 + (0.88 * num(q2_58586)))); set(t127162, NM(103), Value(t127165), SITE(86378)); t127165; });
(void)({ const Value t127166 = F6_58568; const Value t127168 = get(t127166, NM(1255), SITE(86379)); const double t127169 = (num(t127168) * num((less(q2_58586, Value(0.6), 1) ? Value(1.0) : ({ const Value t127170[] = {q2_58586, Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t127170, uint32_t(3)); })))); set(t127166, NM(1255), Value(t127169), SITE(86380)); t127169; });
}
}
if (truthy(get(F6_58568, NM(1147), SITE(86381)))) {
(void)({ const Value t127171 = F6_58568; const Value t127173 = get(t127171, NM(1147), SITE(86382)); const double t127174 = (num(t127173) * num(({ const Value t127175[] = {Value(({ double t127178 = (0.78 + (0.34 * num(({ const Value t127176[] = {get(self, NM(106), SITE(86383)), Value(95.0), Value((num(s2_58565) / 900.0))}; call(G.noise_227, undefined, t127176, uint32_t(3)); })))); (t127178 + (0.3 * num(({ const Value t127177[] = {get(self, NM(106), SITE(86384)), Value(96.0), Value((num(s2_58565) / 260.0))}; call(G.noise_227, undefined, t127177, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t127175, uint32_t(1)); }))); set(t127171, NM(1147), Value(t127174), SITE(86385)); t127174; });
}
if (equal(name_58564, TX(6939))) {
{
Value e_58587 = get(self, NM(805), SITE(86386));
(void)({ const Value t127179 = F6_58568; const Value t127181 = get(t127179, NM(273), SITE(86387)); const double t127182 = (num(t127181) * num(({ const Value t127183[] = {Value(1.0), Value(0.07), e_58587}; call(G.mix3_223, undefined, t127183, uint32_t(3)); }))); set(t127179, NM(273), Value(t127182), SITE(86388)); t127182; });
(void)({ const Value t127184 = F6_58568; const Value t127186 = get(t127184, NM(103), SITE(86389)); const double t127187 = (num(t127186) * (1.0 - num(e_58587))); set(t127184, NM(103), Value(t127187), SITE(86390)); t127187; });
(void)({ const Value t127189 = ({ const Value t127188[] = {Value(1.0), Value(0.32), e_58587}; call(G.mix3_223, undefined, t127188, uint32_t(3)); }); set(F6_58568, NM(186), t127189, SITE(86391)); t127189; });
(void)({ const Value t127191 = ({ const Value t127190[] = {get(F6_58568, NM(1253), SITE(86392)), Value(0.2), e_58587}; call(G.mix3_223, undefined, t127190, uint32_t(3)); }); set(F6_58568, NM(1253), t127191, SITE(86393)); t127191; });
(void)({ const Value t127193 = ({ const Value t127192[] = {get(F6_58568, NM(1254), SITE(86394)), Value(0.2), e_58587}; call(G.mix3_223, undefined, t127192, uint32_t(3)); }); set(F6_58568, NM(1254), t127193, SITE(86395)); t127193; });
(void)({ const Value t127195 = ({ const Value t127194[] = {get(F6_58568, NM(185), SITE(86396)), Value(0.5), e_58587}; call(G.mix3_223, undefined, t127194, uint32_t(3)); }); set(F6_58568, NM(185), t127195, SITE(86397)); t127195; });
(void)({ const Value t127197 = ({ const Value t127196[] = {get(F6_58568, NM(465), SITE(86398)), Value(0.8), e_58587}; call(G.mix3_223, undefined, t127196, uint32_t(3)); }); set(F6_58568, NM(465), t127197, SITE(86399)); t127197; });
(void)({ const Value t127199 = ({ const Value t127198[] = {get(F6_58568, NM(303), SITE(86400)), Value(0.1), e_58587}; call(G.mix3_223, undefined, t127198, uint32_t(3)); }); set(F6_58568, NM(303), t127199, SITE(86401)); t127199; });
(void)({ const Value t127200 = F6_58568; const Value t127202 = get(t127200, NM(1256), SITE(86402)); const double t127203 = (num(t127202) * (1.0 - num(e_58587))); set(t127200, NM(1256), Value(t127203), SITE(86403)); t127203; });
if (({ Value t127204 = get(self, NM(1136), SITE(86404)); less(t127204, Value((G.EYE3_1465 + 100.0)), 1); })) {
(void)({ const Value t127205 = F6_58568; const Value t127207 = get(t127205, NM(114), SITE(86405)); const Value t127208 = add(t127207, Value(M_PI)); set(t127205, NM(114), t127208, SITE(86406)); t127208; });
}
}
}
return F6_58568;
}
// LANDSCAPE 49170
Value w9345(const Call& c) { (void)c;     Value l_58719 = c[0]; 
return ({ const Value t127709 = ({ Value t127708 = made(SHAPE(1552), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127708, get(l_58719, NM(49), SITE(86888))); }); truthy(t127709) ? t127709 : TX(2492); });
}
// dress 49804
Value w9391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58945 = c[0]; Value X_58946 = c[1]; Value K_58947 = c[2]; 
Value q2_58948 = ({ const Value t128652 = get(self, NM(554), SITE(87565)); truthy(t128652) ? t128652 : ({ const Value t128650 = self; ({ const Value t128651[] = {get(K_58947, NM(120), SITE(87566))}; invoke(t128650, NM(520), SITE(87567), t128651, uint32_t(1)); }); }); }); Value id_58949 = ({ const Value t128653 = get(o_58945, NM(49), SITE(87568)); !t128653.none() ? t128653 : Value(Jround((num(X_58946) / 25.0))); }); Value r_58950 = Value(function(w9392, "r", 1, {id_58949, self}, 2)); Value n3_58951 = id_58949;
Value g_58952 = ({ const Value t128654 = get(self, NM(1998), SITE(87569)); ({ const Value t128655[] = {n3_58951}; invoke(t128654, NM(176), SITE(87570), t128655, uint32_t(1)); }); });
if (({ Value t128656 = g_58952; equal(t128656, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1998), SITE(87571)), NM(177), SITE(87572)), Value(90.0), 1)) {
(void)({ const Value t128657 = get(self, NM(1998), SITE(87573)); ({ const Value t128658[] = {get(({ const Value t128660 = ({ const Value t128659 = get(self, NM(1998), SITE(87574)); invoke(t128659, NM(442), SITE(87575), nullptr, uint32_t(0)); }); invoke(t128660, NM(494), SITE(87576), nullptr, uint32_t(0)); }), NM(495), SITE(87577))}; invoke(t128657, NM(496), SITE(87578), t128658, uint32_t(1)); }); });
}
(void)(g_58952 = Value(((equal(get(o_58945, NM(113), SITE(87579)), TX(866)) && less(({ Value t128661 = get(q2_58948, NM(103), SITE(87580)); add(t128661, get(q2_58948, NM(243), SITE(87581))); }), Value(0.1), 1)) || ({ Value t128666 = ({ const Value t128662[] = {Value(1.0)}; call(r_58950, undefined, t128662, uint32_t(1)); }); less(t128666, Value((0.9 * ({ Value t128665 = ({ const Value t128663[] = {get(q2_58948, NM(121), SITE(87582)), Value(0.3), Value(0.75)}; call(G.ease_225, undefined, t128663, uint32_t(3)); }); Jmax(num(t128665), (0.7 * num(({ const Value t128664[] = {get(q2_58948, NM(103), SITE(87583)), Value(0.35), Value(0.9)}; call(G.ease_225, undefined, t128664, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58952 = made(SHAPE(1557), {g_58952, get(q2_58948, NM(906), SITE(87584))}));
(void)({ const Value t128667 = get(self, NM(1998), SITE(87585)); ({ const Value t128668[] = {n3_58951, g_58952}; invoke(t128667, NM(179), SITE(87586), t128668, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128670 = ({ const Value t128669 = get(g_58952, NM(447), SITE(87587)); !truthy(t128669) ? t128669 : Value(!truthy(get(o_58945, NM(336), SITE(87588)))); }); !truthy(t128670) ? t128670 : Value(!truthy(get(o_58945, NM(921), SITE(87589)))); }))) {
return null;
}
Value p_58953 = ({ Obj* t128671 = object(1); copyInto(t128671, o_58945); Value{t128671}; });
if (truthy(({ const Value t128672 = get(g_58952, NM(906), SITE(87590)); !truthy(t128672) ? t128672 : Value(!truthy(get(p_58953, NM(143), SITE(87591)))); }))) {
{
(void)({ const double t128673 = 3.0; set(p_58953, NM(143), Value(t128673), SITE(87592)); t128673; });
(void)({ const Value t128676 = ({ Value t128675 = listed({TX(76), TX(6597), TX(6962), TX(6963)}); element(t128675, double(i32((num(({ const Value t128674[] = {Value(2.0)}; call(r_58950, undefined, t128674, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58953, NM(144), t128676, SITE(87593)); t128676; });
}
}
if (truthy(({ const Value t128678 = ({ const Value t128677 = get(o_58945, NM(336), SITE(87594)); truthy(t128677) ? t128677 : Value(equal(get(o_58945, NM(113), SITE(87595)), TX(657))); }); truthy(t128678) ? t128678 : Value(equal(get(o_58945, NM(113), SITE(87596)), TX(625))); }))) {
return p_58953;
}
if (truthy(({ const Value t128685 = ({ const bool t128683 = less(({ Value t128679 = get(q2_58948, NM(103), SITE(87597)); add(t128679, get(q2_58948, NM(243), SITE(87598))); }), Value(0.06), 1); !t128683 ? Value(t128683) : ({ const Value t128682 = ({ const Value t128680 = get(o_58945, NM(921), SITE(87599)); truthy(t128680) ? t128680 : Value(equal(get(o_58945, NM(113), SITE(87600)), TX(866))); }); truthy(t128682) ? t128682 : Value(less(({ const Value t128681[] = {Value(3.0)}; call(r_58950, undefined, t128681, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128685) ? t128685 : Value(!truthy(({ const Value t128684 = get(o_58945, NM(57), SITE(87601)); !truthy(t128684) ? t128684 : Value(!equal(get(o_58945, NM(57), SITE(87602)), TX(623))); }))); }))) {
{
(void)({ const double t128686 = (less(get(q2_58948, NM(121), SITE(87603)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58953, NM(148), Value(t128686), SITE(87604)); t128686; });
(void)({ const Value t128689 = ({ const Value t128687[] = {({ Value t128688 = get(q2_58948, NM(103), SITE(87605)); add(t128688, get(q2_58948, NM(243), SITE(87606))); }), Value(0.06), Value(0.16)}; call(G.ease_225, undefined, t128687, uint32_t(3)); }); set(p_58953, NM(371), t128689, SITE(87607)); t128689; });
(void)({ const Value t128692 = ({ Value t128691 = listed({TX(6964), TX(6965), TX(6966), TX(6967), TX(6968)}); element(t128691, double(i32((num(({ const Value t128690[] = {Value(4.0)}; call(r_58950, undefined, t128690, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58953, NM(2294), t128692, SITE(87608)); t128692; });
}
}
(void)({ const Value t128693 = get(q2_58948, NM(121), SITE(87609)); set(p_58953, NM(273), t128693, SITE(87610)); t128693; });
return p_58953;
}
// glow 51212
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60122 = c[0]; Value b_60123 = c[1]; Value r_60124 = c[2]; Value c2_60125 = c[3]; Value al_60126 = c[4]; Value t130815 = c[5]; if (t130815.undef()) t130815 = r_60124; Value q2_60127 = t130815; 
(void)f1760(get(self, NM(7), SITE(89420)), a2_60122, b_60123, r_60124, q2_60127, c2_60125, al_60126);
return undefined;
}
// bottles 51543
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60239 = c[0]; 
(void)({ const Value t131164 = p_60239; ({ const Value t131165[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131164, NM(315), SITE(89613), t131165, uint32_t(3)); }); });
for (Walk t131166(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3823)})})); t131166.next();) { const Value t131167 = listOf(t131166.now()); Value a2_60240 = element(t131167, 0.0); Value h4_60241 = element(t131167, 1.0); Value c2_60242 = element(t131167, 2.0);
{
(void)({ const Value t131168 = p_60239; ({ const Value t131169[] = {Value((num(a2_60240) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60241) - 0.25)), ({ const Value t131170 = p_60239; ({ const Value t131171[] = {Value((num(a2_60240) - 0.1)), Value(0.0), add(a2_60240, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7014)}), listed({Value(0.35), c2_60242}), listed({Value(1.0), TX(7015)})}; invoke(t131170, NM(236), SITE(89614), t131171, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131168, NM(126), SITE(89615), t131169, uint32_t(7)); }); });
(void)({ const Value t131172 = p_60239; ({ const Value t131173[] = {Value((num(a2_60240) - 0.03)), Value((num(h4_60241) - 0.15)), Value(0.06), Value(0.1), TX(3838)}; invoke(t131172, NM(126), SITE(89616), t131173, uint32_t(5)); }); });
(void)({ const Value t131174 = p_60239; ({ const Value t131175[] = {add(a2_60240, Value(0.05)), Value((num(h4_60241) - 0.08)), Value(0.035), TX(335)}; invoke(t131174, NM(112), SITE(89617), t131175, uint32_t(4)); }); });
}
}
(void)({ const Value t131176 = p_60239; ({ const Value t131177[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5572), Value(0.04)}; invoke(t131176, NM(255), SITE(89618), t131177, uint32_t(3)); }); });
(void)({ const Value t131178 = p_60239; ({ const Value t131179[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131178, NM(112), SITE(89619), t131179, uint32_t(4)); }); });
(void)({ const Value t131180 = p_60239; ({ const Value t131181[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131180, NM(183), SITE(89620), t131181, uint32_t(3)); }); });
(void)({ const Value t131182 = p_60239; ({ const Value t131183[] = {TX(7016), Value(0.0), G.RED6_1503, Value(0.018)}; invoke(t131182, NM(217), SITE(89621), t131183, uint32_t(4)); }); });
(void)({ const Value t131184 = p_60239; ({ const Value t131185[] = {TX(7017), Value(0.0), TX(3975), Value(0.018)}; invoke(t131184, NM(217), SITE(89622), t131185, uint32_t(4)); }); });
return undefined;
}
// function 52086
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60460 = c.fn->held_()[0];  Value p3_60463 = c[0]; 
(void)({ const Value t131828 = p3_60463; ({ const Value t131829[] = {TX(7173), ({ const Value t131830 = get(o_60460, NM(1021), SITE(89974)); truthy(t131830) ? t131830 : TX(7174); }), G.INK4_1561, Value(0.012)}; invoke(t131828, NM(217), SITE(89975), t131829, uint32_t(4)); }); });
for (Walk t131831(listed({Value((-0.3)), Value(0.3)})); t131831.next();) { Value a2_60464 = t131831.now();
(void)({ const Value t131832 = p3_60463; ({ const Value t131833[] = {listed({listed({a2_60464, Value((-0.02))}), listed({a2_60464, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131832, NM(183), SITE(89976), t131833, uint32_t(3)); }); });
}
return undefined;
}
// fir 54693
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61184 = c[0]; 
Value l_61185 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_61186 = (4.0 + double(i32((num(({ const Value t133286[] = {s2_61184, Value(1.0)}; call(G.hash_226, undefined, t133286, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_61187 = (0.15 + (0.07 * num(({ const Value t133287[] = {s2_61184, Value(2.0)}; call(G.hash_226, undefined, t133287, uint32_t(2)); }))));
{ double i_61188 = 0.0;
for (; (i_61188 < n3_61186); (i_61188 = (i_61188 + 1.0))) {
{
double y_61189 = (0.08 + ((0.92 * i_61188) / n3_61186)); double q2_61190 = ({ double t133290 = (w_61187 * (1.0 - (i_61188 / n3_61186))); (t133290 * (0.9 + (0.25 * num(({ const Value t133289[] = {s2_61184, Value(i_61188), Value(3.0)}; call(G.hash_226, undefined, t133289, uint32_t(3)); }))))); });
(void)({ const Value t133291 = l_61185; ({ const Value t133292[] = {listed({Value((-q2_61190)), Value(y_61189)}), listed({Value(((-q2_61190) * 0.52)), Value((y_61189 + (0.55 / n3_61186)))})}; invoke(t133291, NM(2), SITE(90977), t133292, uint32_t(2)); }); });
}
} }
(void)({ const Value t133293 = l_61185; ({ const Value t133294[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133293, NM(2), SITE(90978), t133294, uint32_t(1)); }); });
{ double i_61191 = (n3_61186 - 1.0);
for (; (i_61191 >= 0.0); (i_61191 = (i_61191 - 1.0))) {
{
double y_61192 = (0.08 + ((0.92 * i_61191) / n3_61186)); double q2_61193 = ({ double t133297 = (w_61187 * (1.0 - (i_61191 / n3_61186))); (t133297 * (0.9 + (0.25 * num(({ const Value t133296[] = {s2_61184, Value(i_61191), Value(4.0)}; call(G.hash_226, undefined, t133296, uint32_t(3)); }))))); });
(void)({ const Value t133298 = l_61185; ({ const Value t133299[] = {listed({Value((q2_61193 * 0.52)), Value((y_61192 + (0.55 / n3_61186)))}), listed({Value(q2_61193), Value(y_61192)})}; invoke(t133298, NM(2), SITE(90979), t133299, uint32_t(2)); }); });
}
} }
(void)({ const Value t133300 = l_61185; ({ const Value t133301[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t133300, NM(2), SITE(90980), t133301, uint32_t(2)); }); });
(void)({ const Value t133302 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_61185, NM(209), t133302, SITE(90981)); t133302; });
return l_61185;
}
// function 54818
Value w9780(const Call& c) { (void)c;     Value q2_61291 = c[0]; 
return element(q2_61291, 3.0);
}
// function 54857
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61319 = c[0]; 
return ({ const Value t133470[] = {s2_61319, Value(0.5)}; call(G.branches_1726, undefined, t133470, uint32_t(2)); });
}
// function 59730
Value w9845(const Call& c) { (void)c;     const Value t134606 = listOf(c[0]); Value x_61728 = element(t134606, 0.0); Value y_61729 = element(t134606, 1.0); 
return listed({x_61728, y_61729});
}
// observatory 60083
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_61940 = c[0]; Value i_61941 = c[1]; Value T4_61942 = c[2]; 
Value P14_61943 = f126(K_61940, T4_61942, made(SHAPE(807), {({ const Value t135197 = K_61940; ({ const Value t135198[] = {Value(0.8), get(T4_61942, NM(235), SITE(92070))}; invoke(t135197, NM(30), SITE(92071), t135198, uint32_t(2)); }); })}));
(void)({ const Value t135199 = P14_61943; ({ const Value t135200[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1768}; invoke(t135199, NM(245), SITE(92072), t135200, uint32_t(2)); }); });
(void)({ const Value t135201 = P14_61943; ({ const Value t135202[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135201, NM(82), SITE(92073), t135202, uint32_t(5)); }); });
(void)({ const Value t135203 = P14_61943; ({ const Value t135204[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135205 = P14_61943; ({ const Value t135206[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135205, NM(249), SITE(92074), t135206, uint32_t(1)); }); })}; invoke(t135203, NM(245), SITE(92075), t135204, uint32_t(2)); }); });
(void)({ const Value t135207 = P14_61943; ({ const Value t135208[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61941, NM(106), SITE(92076))}; invoke(t135207, NM(254), SITE(92077), t135208, uint32_t(9)); }); });
(void)({ const Value t135209 = P14_61943; ({ const Value t135210[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135209, NM(255), SITE(92078), t135210, uint32_t(5)); }); });
Value l_61944 = Value(array());
{ double e_61945 = 0.0;
for (; (e_61945 <= 12.0); (e_61945 = (e_61945 + 1.0))) {
{
double u_61946 = ((M_PI * e_61945) / 12.0);
(void)({ const Value t135212 = l_61944; ({ const Value t135213[] = {listed({Value((12.0 + (std::cos(u_61946) * 6.6))), Value((10.0 + (std::sin(u_61946) * 6.4)))})}; invoke(t135212, NM(2), SITE(92079), t135213, uint32_t(1)); }); });
}
} }
(void)({ const Value t135214 = P14_61943; ({ const Value t135215[] = {l_61944, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135214, NM(245), SITE(92080), t135215, uint32_t(2)); }); });
(void)({ const Value t135216 = P14_61943; ({ const Value t135217[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61943, NM(239), SITE(92081)), Value(0.8)}; invoke(t135216, NM(246), SITE(92082), t135217, uint32_t(3)); }); });
return undefined;
}
// stall2 61158
Value w10010(const Call& c) { (void)c;     Value P14_62489 = c[0]; Value a2_62490 = c[1]; Value w_62491 = c[2]; Value q1_62492 = c[3]; Value q2_62493 = c[4]; Value t136325 = c[5]; if (t136325.undef()) t136325 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62494 = t136325; 
(void)({ const Value t136326 = P14_62489; ({ const Value t136327[] = {listed({listed({listed({a2_62490, Value(0.0)}), listed({a2_62490, Value(2.4)})}), listed({listed({add(a2_62490, w_62491), Value(0.0)}), listed({add(a2_62490, w_62491), Value(2.4)})})}), get(P14_62489, NM(239), SITE(92824)), Value(1.1)}; invoke(t136326, NM(246), SITE(92825), t136327, uint32_t(3)); }); });
(void)({ const Value t136328 = P14_62489; ({ const Value t136329[] = {Value((num(a2_62490) - 0.1)), Value(0.35), add(w_62491, Value(0.2)), Value(0.6), wood4_62494}; invoke(t136328, NM(82), SITE(92826), t136329, uint32_t(5)); }); });
{ double e_62495 = 0.0;
for (; (e_62495 < 6.0); (e_62495 = (e_62495 + 1.0))) {
(void)({ const Value t136331 = P14_62489; ({ const Value t136332[] = {listed({listed({Value(({ double t136334 = (num(a2_62490) - 0.2); (t136334 + (({ Value t136333 = add(w_62491, Value(0.4)); (num(t136333) * e_62495); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136336 = (num(a2_62490) - 0.2); (t136336 + (({ Value t136335 = add(w_62491, Value(0.4)); (num(t136335) * (e_62495 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136338 = (num(a2_62490) - 0.5); (t136338 + (({ Value t136337 = add(w_62491, Value(1.0)); (num(t136337) * (e_62495 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136340 = (num(a2_62490) - 0.5); (t136340 + (({ Value t136339 = add(w_62491, Value(1.0)); (num(t136339) * e_62495); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62495) & i32(1.0))) ? q1_62492 : q2_62493), Value(false)}; invoke(t136331, NM(245), SITE(92827), t136332, uint32_t(3)); }); });
} }
(void)({ const Value t136341 = P14_62489; ({ const Value t136342[] = {listed({listed({listed({Value((num(a2_62490) - 0.5)), Value(2.25)}), listed({add(add(a2_62490, w_62491), Value(0.5)), Value(2.25)})})}), get(P14_62489, NM(239), SITE(92828)), Value(0.8)}; invoke(t136341, NM(246), SITE(92829), t136342, uint32_t(3)); }); });
return undefined;
}
// flagthrower 61398
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62629 = c[0]; Value q2_62630 = c[1]; Value T4_62631 = c[2]; 
if (!truthy(({ const Value t136658[] = {K_62629}; call(G.out4_1856, undefined, t136658, uint32_t(1)); }))) {
return undefined;
}
double u_62632 = (Jmod(num(get(K_62629, NM(123), SITE(93004))), 4.2) / 4.2); double up6_62633 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62632 * 1.3)) * M_PI))))); double t_62634 = (num(get(K_62629, NM(123), SITE(93005))) * 7.0); Value P14_62635 = f126(K_62629, T4_62631, undefined); double s2_62636 = 0.6;
(void)({ const Value t136659[] = {K_62629, q2_62630, Value(0.0), made(SHAPE(1605), {TX(959), Value(1.0), TX(6617), TX(7372)})}; call(G.one3_1859, undefined, t136659, uint32_t(4)); });

(void)({ const Value t136660 = P14_62635; ({ const Value t136661[] = {listed({f10033((-s2_62636), (-s2_62636), t_62634, up6_62633), f10033(s2_62636, (-s2_62636), t_62634, up6_62633), f10033(s2_62636, s2_62636, t_62634, up6_62633), f10033((-s2_62636), s2_62636, t_62634, up6_62633)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136660, NM(245), SITE(93006), t136661, uint32_t(2)); }); });
(void)({ const Value t136662 = P14_62635; ({ const Value t136663[] = {listed({f10033((-0.13), (-0.4), t_62634, up6_62633), f10033(0.13, (-0.4), t_62634, up6_62633), f10033(0.13, 0.4, t_62634, up6_62633), f10033((-0.13), 0.4, t_62634, up6_62633)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136662, NM(245), SITE(93007), t136663, uint32_t(3)); }); });
(void)({ const Value t136664 = P14_62635; ({ const Value t136665[] = {listed({f10033((-0.4), (-0.13), t_62634, up6_62633), f10033(0.4, (-0.13), t_62634, up6_62633), f10033(0.4, 0.13, t_62634, up6_62633), f10033((-0.4), 0.13, t_62634, up6_62633)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136664, NM(245), SITE(93008), t136665, uint32_t(3)); }); });
{ double e_62640 = 0.0;
for (; (e_62640 < 4.0); (e_62640 = (e_62640 + 1.0))) {
(void)({ const Value t136667[] = {K_62629, q2_62630, Value((4.0 + e_62640)), made(SHAPE(183), {Value((-1.0))}), Value((e_62640 + 1.0))}; call(G.one3_1859, undefined, t136667, uint32_t(5)); });
} }
return undefined;
}
// shop 61943
Value w10082(const Call& c) { (void)c;     Value K_62826 = c[0]; Value i_62827 = c[1]; Value B12_62828 = c[2]; Value T4_62829 = c[3]; 
const Value t137020 = K_62826; needObject(t137020); Value c2_62830 = get(t137020, NM(128), SITE(93226)); Value css12_62831 = get(t137020, NM(233), SITE(93227));
(void)({ Value t137025 = ({ const Value t137021 = B12_62828; ({ const Value t137022[] = {Value((-9.4))}; invoke(t137021, NM(83), SITE(93228), t137022, uint32_t(1)); }); }); Value t137026 = ({ const Value t137023 = B12_62828; ({ const Value t137024[] = {Value(0.0)}; invoke(t137023, NM(241), SITE(93229), t137024, uint32_t(1)); }); }); Value t137027 = get(B12_62828, NM(235), SITE(93230)); f231(K_62826, t137025, t137026, t137027, made(SHAPE(1615), {Value(13.0), Value(2.0), get(i_62827, NM(106), SITE(93231)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t137028 = B12_62828; ({ const Value t137029[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t137030 = T4_62829; ({ const Value t137031[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t137030, NM(633), SITE(93232), t137031, uint32_t(1)); }); })}; invoke(t137028, NM(214), SITE(93233), t137029, uint32_t(5)); }); });
(void)({ const Value t137032 = T4_62829; ({ const Value t137033[] = {B12_62828}; invoke(t137032, NM(419), SITE(93234), t137033, uint32_t(1)); }); });
(void)({ const Value t137034 = c2_62830; invoke(t137034, NM(31), SITE(93235), nullptr, uint32_t(0)); });
(void)({ const Value t137035 = B12_62828; ({ const Value t137036[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t137037 = T4_62829; ({ const Value t137038[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t137037, NM(633), SITE(93236), t137038, uint32_t(1)); }); })}; invoke(t137035, NM(214), SITE(93237), t137036, uint32_t(5)); }); });
(void)({ const Value t137039 = B12_62828; ({ const Value t137040[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t137041 = T4_62829; ({ const Value t137042[] = {(less(get(K_62826, NM(332), SITE(93238)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t137041, NM(633), SITE(93239), t137042, uint32_t(1)); }); })}; invoke(t137039, NM(278), SITE(93240), t137040, uint32_t(2)); }); });
for (Walk t137043(listed({Value(5.0), Value(7.4)})); t137043.next();) { Value x_62832 = t137043.now();
{
(void)({ const Value t137044 = B12_62828; ({ const Value t137045[] = {x_62832, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137046 = T4_62829; ({ const Value t137047[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t137046, NM(633), SITE(93241), t137047, uint32_t(1)); }); })}; invoke(t137044, NM(214), SITE(93242), t137045, uint32_t(5)); }); });
(void)({ const Value t137048 = B12_62828; ({ const Value t137049[] = {x_62832, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137050 = T4_62829; ({ const Value t137051[] = {Value(0.9)}; invoke(t137050, NM(314), SITE(93243), t137051, uint32_t(1)); }); }), Value(false)}; invoke(t137048, NM(214), SITE(93244), t137049, uint32_t(6)); }); });
(void)({ const Value t137052 = B12_62828; ({ const Value t137053[] = {listed({listed({listed({add(x_62832, Value(0.85)), Value(0.9)}), listed({add(x_62832, Value(0.85)), Value(2.2)})}), listed({listed({x_62832, Value(1.6)}), listed({add(x_62832, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t137052, NM(246), SITE(93245), t137053, uint32_t(3)); }); });
for (Walk t137054(listed({Value(0.0), Value(1.0)})); t137054.next();) { Value s2_62833 = t137054.now();
(void)({ const Value t137055 = B12_62828; ({ const Value t137056[] = {listed({listed({add(x_62832, Value((num(s2_62833) * 1.7))), Value(0.9)}), listed({add(x_62832, Value((num(s2_62833) * 1.7))), Value(2.2)}), listed({add(x_62832, Value((truthy(s2_62833) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62832, Value((truthy(s2_62833) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t137057 = T4_62829; ({ const Value t137058[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t137057, NM(633), SITE(93246), t137058, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t137055, NM(278), SITE(93247), t137056, uint32_t(4)); }); });
}
(void)({ const Value t137059 = B12_62828; ({ const Value t137060[] = {Value((num(x_62832) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137061 = T4_62829; ({ const Value t137062[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137061, NM(633), SITE(93248), t137062, uint32_t(1)); }); })}; invoke(t137059, NM(214), SITE(93249), t137060, uint32_t(5)); }); });
(void)({ const Value t137063 = B12_62828; ({ const Value t137064[] = {add(x_62832, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137065 = T4_62829; ({ const Value t137066[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137065, NM(633), SITE(93250), t137066, uint32_t(1)); }); })}; invoke(t137063, NM(214), SITE(93251), t137064, uint32_t(5)); }); });
}
}
(void)({ const Value t137067 = B12_62828; ({ const Value t137068[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137069 = T4_62829; ({ const Value t137070[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137069, NM(633), SITE(93252), t137070, uint32_t(1)); }); })}; invoke(t137067, NM(214), SITE(93253), t137068, uint32_t(5)); }); });
(void)({ const Value t137071 = B12_62828; ({ const Value t137072[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137073 = T4_62829; ({ const Value t137074[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137073, NM(633), SITE(93254), t137074, uint32_t(1)); }); })}; invoke(t137071, NM(214), SITE(93255), t137072, uint32_t(5)); }); });
(void)({ const Value t137075 = B12_62828; ({ const Value t137076[] = {({ Value t137077 = listed({TX(7397), TX(7398), TX(7399)}); element(t137077, Jmod(num(get(i_62827, NM(106), SITE(93256))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137078[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62831, undefined, t137078, uint32_t(2)); }), Value(700.0)}; invoke(t137075, NM(37), SITE(93257), t137076, uint32_t(6)); }); });
{ double e_62834 = 0.0;
for (; (e_62834 < 5.0); (e_62834 = (e_62834 + 1.0))) {
{ double q2_62835 = 0.0;
for (; ({ double t137081 = q2_62835; (t137081 < (3.0 - double(i32(e_62834) & i32(1.0)))); }); (q2_62835 = (q2_62835 + 1.0))) {
{
(void)({ const Value t137082 = c2_62830; invoke(t137082, NM(159), SITE(93258), nullptr, uint32_t(0)); });
(void)({ const Value t137083 = c2_62830; ({ const Value t137084[] = {({ const Value t137085 = B12_62828; ({ const Value t137086[] = {Value((12.4 + (e_62834 * 0.32)))}; invoke(t137085, NM(83), SITE(93259), t137086, uint32_t(1)); }); }), ({ const Value t137087 = B12_62828; ({ const Value t137088[] = {Value((0.16 + (q2_62835 * 0.3)))}; invoke(t137087, NM(241), SITE(93260), t137088, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62828, NM(235), SITE(93261))))), Value(0.0), Value(7.0)}; invoke(t137083, NM(175), SITE(93262), t137084, uint32_t(5)); }); });
(void)({ const Value t137092 = ({ const Value t137089[] = {({ const Value t137090 = T4_62829; ({ const Value t137091[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137090, NM(633), SITE(93263), t137091, uint32_t(1)); }); })}; call(css12_62831, undefined, t137089, uint32_t(1)); }); set(c2_62830, NM(25), t137092, SITE(93264)); t137092; });
(void)({ const Value t137093 = c2_62830; invoke(t137093, NM(161), SITE(93265), nullptr, uint32_t(0)); });
(void)({ const Value t137094 = get(T4_62829, NM(239), SITE(93266)); set(c2_62830, NM(158), t137094, SITE(93267)); t137094; });
(void)({ const double t137095 = 0.6; set(c2_62830, NM(162), Value(t137095), SITE(93268)); t137095; });
(void)({ const Value t137096 = c2_62830; invoke(t137096, NM(163), SITE(93269), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137101 = ({ const Value t137097 = B12_62828; ({ const Value t137098[] = {Value((-11.4))}; invoke(t137097, NM(83), SITE(93270), t137098, uint32_t(1)); }); }); Value t137102 = ({ const Value t137099 = B12_62828; ({ const Value t137100[] = {Value(0.0)}; invoke(t137099, NM(241), SITE(93271), t137100, uint32_t(1)); }); }); Value t137103 = get(B12_62828, NM(235), SITE(93272)); f230(K_62826, t137101, t137102, t137103, 7.0, get(i_62827, NM(106), SITE(93273))); });
(void)({ const Value t137104 = c2_62830; invoke(t137104, NM(38), SITE(93274), nullptr, uint32_t(0)); });
return undefined;
}
// function 62962
Value w10160(const Call& c) { (void)c;     Value a2_63259 = c[0]; 
return listed({listed({a2_63259, Value(0.0)}), listed({a2_63259, Value(2.6)})});
}
// mat5 63813
Value f10250(Value q2_63763, Value K_63751, Value T4_63754) { 
return ({ const Value t139825 = K_63751; ({ const Value t139826[] = {({ const Value t139827 = T4_63754; ({ const Value t139828[] = {q2_63763}; invoke(t139827, NM(633), SITE(94999), t139828, uint32_t(1)); }); })}; invoke(t139825, NM(233), SITE(95000), t139826, uint32_t(1)); }); });
}
// day5 65485
Value w10361(const Call& c) { (void)c;     Value e_64153 = c[0]; 
return Value(less(get(e_64153, NM(203), SITE(95250)), Value(0.6), 0));
}
// mod 65665
Value w10370(const Call& c) { (void)c;     Value a2_64171 = c[0]; Value n3_64172 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_64171), num(n3_64172))), n3_64172)), num(n3_64172)));
}
// function 65793
Value w10396(const Call& c) { (void)c;   const Value R3_64303 = c.fn->held_()[0];  Value p_64309 = c[0]; 
return ({ Arr* t140591 = array(1); spread(t140591, p_64309); const Value t140591r = call(R3_64303, undefined, t140591->a, uint32_t(t140591->n)); keep(t140591); t140591r; });
}
// function 66433
Value w10454(const Call& c) { (void)c;     Value v_64697 = c[0]; 
return Value((num(v_64697) * 0.5));
}
// ropeteam 67405
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65333 = c[0]; Value q2_65334 = c[1]; Value T4_65335 = c[2]; 
Value P14_65336 = f126(K_65333, T4_65335, undefined);
(void)({ const Value t143452 = P14_65336; ({ const Value t143453[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143452, NM(245), SITE(97173), t143453, uint32_t(2)); }); });
(void)({ const Value t143454 = P14_65336; ({ const Value t143455[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143454, NM(250), SITE(97174), t143455, uint32_t(2)); }); });
(void)({ const Value t143456 = P14_65336; ({ const Value t143457[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143456, NM(246), SITE(97175), t143457, uint32_t(3)); }); });
double b_65337 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143458 = (num(get(K_65333, NM(123), SITE(97176))) * 0.1); add(Value(t143458), get(q2_65334, NM(110), SITE(97177))); })))))));
(void)({ const Value t143459 = P14_65336; ({ const Value t143460[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65337 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143459, NM(246), SITE(97178), t143460, uint32_t(3)); }); });
(void)({ const Value t143461[] = {K_65333, get(q2_65334, NM(108), SITE(97179)), ({ const Value t143462 = P14_65336; ({ const Value t143463[] = {Value((-1.6))}; invoke(t143462, NM(83), SITE(97180), t143463, uint32_t(1)); }); }), ({ const Value t143464 = P14_65336; ({ const Value t143465[] = {Value((b_65337 - 0.85))}; invoke(t143464, NM(241), SITE(97181), t143465, uint32_t(1)); }); }), Value(((num(get(q2_65334, NM(110), SITE(97182))) * 3.0) + 9.0)), made(SHAPE(1658), {Value(1.0), TX(7793), TX(7794), Value(4.0), TX(7795), made(SHAPE(1374), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65333, NM(123), SITE(97183))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2069, undefined, t143461, uint32_t(6)); });
(void)({ const Value t143466[] = {K_65333, q2_65334, Value((-3.8)), made(SHAPE(1291), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2068, undefined, t143466, uint32_t(4)); });
(void)({ const Value t143467[] = {K_65333, q2_65334, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143467, uint32_t(5)); });
return undefined;
}
// snowboarders 67973
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_65671 = c[0]; Value q2_65672 = c[1]; Value T4_65673 = c[2]; 
Value P14_65674 = f126(K_65671, T4_65673, undefined);
(void)({ const Value t144272[] = {K_65671, q2_65672, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144273 = G.PAINT2_2072; element(t144273, Jmod((std::fabs(num(get(q2_65672, NM(110), SITE(97660)))) + 3.0), 7.0)); })}; call(G.lying2_2073, undefined, t144272, uint32_t(6)); });
{ double e_65675 = 0.0;
for (; (e_65675 < 3.0); (e_65675 = (e_65675 + 1.0))) {
{
(void)({ const Value t144275[] = {K_65671, q2_65672, Value((e_65675 * 1.6)), made(SHAPE(1596), {Value((truthy(double(i32(e_65675) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144276 = listed({TX(7845), TX(6788), TX(7846)}); element(t144276, e_65675); })}), Value(e_65675)}; call(G.one4_2068, undefined, t144275, uint32_t(5)); });
(void)({ const Value t144277 = P14_65674; ({ const Value t144278[] = {Value(((e_65675 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144279 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144279, e_65675); })}; invoke(t144277, NM(82), SITE(97661), t144278, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 69213
Value w10739(const Call& c) { (void)c;     Value R3_66400 = c[0]; 
return Value((truthy(({ const Value t146216 = get(R3_66400, NM(577), SITE(98869)); truthy(t146216) ? t146216 : get(R3_66400, NM(3009), SITE(98870)); })) ? 1.0 : 0.0));
}
// r 70332
Value f10865(double e_66890, Value T4_66882, Box* j_66885) { 
return ({ const Value t146835 = T4_66882; ({ const Value t146836[] = {Value(((80.0 + (num(j_66885->v) * 5.0)) + e_66890))}; invoke(t146835, NM(126), SITE(99099), t146836, uint32_t(1)); }); });
}
// function 71371
Value w11003(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67607 = c.fn->held_()[0]; const Value T4_67609 = c.fn->held_()[1]; const double W8_67615 = num(c.fn->held_()[2]); const Value m3_67614 = c.fn->held_()[3]; const Value PY_67612 = c.fn->held_()[4]; const Value i_67608 = c.fn->held_()[5];   
{ double j_67625 = 0.0;
for (; (j_67625 < 7.0); (j_67625 = (j_67625 + 1.0))) {
{
double a2_67626 = ((-0.6) + (j_67625 * 0.2));
Value P14_67627 = ({ const Value t149058[] = {K_67607, ({ Value t149059 = get(T4_67609, NM(83), SITE(100607)); add(t149059, Value(((a2_67626 * W8_67615) * num(m3_67614)))); }), Value(({ Value t149065 = ({ const Value t149060[] = {({ const Value t149061 = get(K_67607, NM(78), SITE(100608)); ({ const Value t149062[] = {add(get(i_67608, NM(77), SITE(100609)), Value((a2_67626 * W8_67615))), get(i_67608, NM(108), SITE(100610))}; invoke(t149061, NM(53), SITE(100611), t149062, uint32_t(2)); }); }), get(i_67608, NM(108), SITE(100612))}; call(PY_67612, undefined, t149060, uint32_t(2)); }); (num(t149065) - (((13.0 * (1.0 - (a2_67626 * a2_67626))) * (0.35 + (0.4 * num(({ const Value t149063 = T4_67609; ({ const Value t149064[] = {Value(j_67625)}; invoke(t149063, NM(126), SITE(100613), t149064, uint32_t(1)); }); }))))) * num(m3_67614))); })), Value(Jmax(num(m3_67614), 2.0)), get(T4_67609, NM(48), SITE(100614))}; call(G.pen4_1892, undefined, t149058, uint32_t(5)); });
(void)({ const Value t149066 = P14_67627; ({ const Value t149067[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149068 = T4_67609; ({ const Value t149069[] = {({ Value t149071 = G.STRONG_2152; element(t149071, Jmod(num(({ double t149070 = (j_67625 * 2.0); add(Value(t149070), get(i_67608, NM(106), SITE(100615))); })), 9.0)); })}; invoke(t149068, NM(240), SITE(100616), t149069, uint32_t(1)); }); }), Value(false)}; invoke(t149066, NM(82), SITE(100617), t149067, uint32_t(6)); }); });
(void)({ const Value t149072 = P14_67627; ({ const Value t149073[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149074 = T4_67609; ({ const Value t149075[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149074, NM(240), SITE(100618), t149075, uint32_t(1)); }); })}; invoke(t149072, NM(231), SITE(100619), t149073, uint32_t(4)); }); });
(void)({ const Value t149076 = P14_67627; ({ const Value t149077[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149078 = T4_67609; ({ const Value t149079[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149078, NM(240), SITE(100620), t149079, uint32_t(1)); }); }), Value(false)}; invoke(t149076, NM(82), SITE(100621), t149077, uint32_t(6)); }); });
}
} }
return undefined;
}
// kiosk 72436
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68022 = c[0]; 
const Value t150228 = S37_68022; needObject(t150228); Value P14_68023 = get(t150228, NM(633), SITE(101338)); Value mat5_68024 = get(t150228, NM(240), SITE(101339)); Value K_68025 = get(t150228, NM(988), SITE(101340)); Value q2_68026 = ({ Value t150229 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t150229, double(i32(num(get(S37_68022, NM(110), SITE(101341)))) & i32(3.0))); }); double w_68027 = 2.3;
(void)({ const Value t150230 = P14_68023; ({ const Value t150231[] = {Value(((-w_68027) / 2.0)), Value(0.08), Value(w_68027), Value(2.3), ({ const Value t150232[] = {q2_68026}; call(mat5_68024, undefined, t150232, uint32_t(1)); })}; invoke(t150230, NM(82), SITE(101342), t150231, uint32_t(5)); }); });
(void)({ const Value t150233 = P14_68023; ({ const Value t150234[] = {Value((((-w_68027) / 2.0) + 0.25)), Value(1.0), Value((w_68027 - 0.5)), Value(0.85), ({ const Value t150235 = K_68025; ({ const Value t150236[] = {({ const Value t150237 = K_68025; ({ const Value t150238[] = {({ const Value t150239 = get(K_68025, NM(171), SITE(101343)); ({ const Value t150240[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t150239, NM(267), SITE(101344), t150240, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t150241 = (0.75 * num(get(S37_68022, NM(204), SITE(101345)))); (t150241 * (0.3 + (0.7 * num(get(S37_68022, NM(924), SITE(101346)))))); }))}; invoke(t150237, NM(234), SITE(101347), t150238, uint32_t(3)); }); })}; invoke(t150235, NM(233), SITE(101348), t150236, uint32_t(1)); }); })}; invoke(t150233, NM(82), SITE(101349), t150234, uint32_t(5)); }); });
(void)({ const Value t150242 = P14_68023; ({ const Value t150243[] = {listed({listed({Value((((-w_68027) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_68027) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_68027 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_68027 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t150244[] = {({ const Value t150245 = q2_68026; ({ const Value t150246[] = {Value(function(w11097, "", 1, {}, 2))}; invoke(t150245, NM(16), SITE(101350), t150246, uint32_t(1)); }); })}; call(mat5_68024, undefined, t150244, uint32_t(1)); })}; invoke(t150242, NM(245), SITE(101351), t150243, uint32_t(2)); }); });
(void)({ const Value t150247 = P14_68023; ({ const Value t150248[] = {Value((((-w_68027) / 2.0) - 0.1)), Value(2.36), Value((w_68027 + 0.2)), Value(0.5), ({ const Value t150249[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_68024, undefined, t150249, uint32_t(1)); })}; invoke(t150247, NM(82), SITE(101352), t150248, uint32_t(5)); }); });
(void)({ const Value t150250 = P14_68023; ({ const Value t150251[] = {(less(({ const Value t150252 = S37_68022; ({ const Value t150253[] = {Value(5.0)}; invoke(t150252, NM(126), SITE(101353), t150253, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8032) : TX(8033)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t150254 = K_68025; ({ const Value t150255[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t150254, NM(233), SITE(101354), t150255, uint32_t(2)); }); })}; invoke(t150250, NM(37), SITE(101355), t150251, uint32_t(5)); }); });
if (truthy(get(S37_68022, NM(30), SITE(101356)))) {
(void)({ const Value t150256 = P14_68023; ({ const Value t150257[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t150258[] = {S37_68022, Value(0.2)}; call(G.K__2210, undefined, t150258, uint32_t(2)); }), Value(0.7)}; invoke(t150256, NM(246), SITE(101357), t150257, uint32_t(3)); }); });
}
(void)({ const Value t150259 = S37_68022; ({ const Value t150260[] = {Value(function(w11098, "", 0, {K_68025, S37_68022}, 2))}; invoke(t150259, NM(1034), SITE(101358), t150260, uint32_t(1)); }); });
(void)({ const Value t150261[] = {S37_68022, Value(2.1), q2_68026, made(SHAPE(1127), {Value(1.1)})}; call(G.sunshade_6264, undefined, t150261, uint32_t(4)); });
(void)({ const Value t150262 = S37_68022; ({ const Value t150263[] = {Value(0.0), Value(1.8)}; invoke(t150262, NM(1548), SITE(101359), t150263, uint32_t(2)); }); });
return undefined;
}
// tube4 72883
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_68219 = c[0]; Value P14_68220 = c[1]; Value l_68221 = c[2]; Value col_68222 = c[3]; Value t150812 = c[4]; if (t150812.undef()) t150812 = Value(1.3); Value w_68223 = t150812; Value t150813 = c[5]; if (t150813.undef()) t150813 = Value(1.0); Value on13_68224 = t150813; 
double n3_68225 = (num(get(get(K_68219, NM(171), SITE(101687)), NM(203), SITE(101688))) * num(on13_68224)); Value b_68226 = ({ const Value t150814[] = {Value(n3_68225), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150814, uint32_t(3)); });
if ((n3_68225 > 0.02)) {
(void)({ const Value t150815 = P14_68220; ({ const Value t150816[] = {l_68221, ({ const Value t150817 = K_68219; ({ const Value t150818[] = {col_68222, Value((0.26 * n3_68225))}; invoke(t150817, NM(233), SITE(101689), t150818, uint32_t(2)); }); }), Value((num(w_68223) * 3.4))}; invoke(t150815, NM(246), SITE(101690), t150816, uint32_t(3)); }); });
}
(void)({ const Value t150819 = P14_68220; ({ const Value t150820[] = {l_68221, ({ const Value t150821 = K_68219; ({ const Value t150822[] = {({ const Value t150823 = K_68219; ({ const Value t150824[] = {({ const Value t150825 = K_68219; ({ const Value t150826[] = {({ const Value t150827 = get(K_68219, NM(171), SITE(101691)); ({ const Value t150828[] = {col_68222}; invoke(t150827, NM(267), SITE(101692), t150828, uint32_t(1)); }); }), get(get(K_68219, NM(171), SITE(101693)), NM(78), SITE(101694)), Value(0.28)}; invoke(t150825, NM(234), SITE(101695), t150826, uint32_t(3)); }); }), ({ const Value t150829 = K_68219; ({ const Value t150830[] = {col_68222, G.WHITE12_2231, Value(0.35)}; invoke(t150829, NM(234), SITE(101696), t150830, uint32_t(3)); }); }), b_68226}; invoke(t150823, NM(234), SITE(101697), t150824, uint32_t(3)); }); }), Value((1.0 - ((num(b_68226) * 0.65) * (1.0 - n3_68225))))}; invoke(t150821, NM(233), SITE(101698), t150822, uint32_t(2)); }); }), w_68223}; invoke(t150819, NM(246), SITE(101699), t150820, uint32_t(3)); }); });
return undefined;
}
// heads 73101
Value w11189(const Call& c) { (void)c;     Value l_68395 = c[0]; 
return ({ const Value t151115 = ({ const Value t151113 = l_68395; ({ const Value t151114[] = {Value(function(w11190, "", 1, {}, 2))}; invoke(t151113, NM(16), SITE(101788), t151114, uint32_t(1)); }); }); ({ const Value t151116[] = {TX(2)}; invoke(t151115, NM(17), SITE(101789), t151116, uint32_t(1)); }); });
}
// oilpalm 75464
Value w11319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154348[] = {Value(6.0), ({ const Value t154349[] = {G.oilpalm_2318}; call(G.mid3_2266, undefined, t154349, uint32_t(1)); })}; call(G.set6_2249, undefined, t154348, uint32_t(2)); });
}
// jeeps 76328
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69745 = c[0]; Value i_69746 = c[1]; Value T4_69747 = c[2]; 
const Value t155076 = T4_69747; needObject(t155076); Value r_69748 = get(t155076, NM(126), SITE(104410)); Value H6_69749 = Value(function(w11353, "H6", 1, {K_69745, i_69746}, 2)); double n3_69750 = (5.0 + double(i32((num(({ const Value t155077[] = {Value(1.0)}; call(r_69748, undefined, t155077, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69751 = ({ const Value t155078[] = {K_69745, T4_69747}; call(G.P0_2312, undefined, t155078, uint32_t(2)); });
{ double e_69753 = 0.0;
for (; (e_69753 < n3_69750); (e_69753 = (e_69753 + 1.0))) {
(void)({ const Value t155080 = K_69745; ({ const Value t155081[] = {made(SHAPE(434), {TX(2056), Value(({ double t155082 = (num(get(i_69746, NM(77), SITE(104411))) - 13.0); (t155082 + (e_69753 * 5.6)); })), Value((less(({ const Value t155083[] = {Value(2.0)}; call(r_69748, undefined, t155083, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155085 = listed({TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(8088), TX(6612)}); element(t155085, Jmod(num(({ double t155084 = e_69753; add(Value(t155084), get(i_69746, NM(106), SITE(104412))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69746, NM(108), SITE(104413)), H6_69749}; invoke(t155080, NM(1476), SITE(104414), t155081, uint32_t(3)); }); });
} }
(void)({ const Value t155086 = P14_69751; ({ const Value t155087[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155088 = T4_69747; ({ const Value t155089[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155088, NM(240), SITE(104415), t155089, uint32_t(1)); }); })}; invoke(t155086, NM(245), SITE(104416), t155087, uint32_t(2)); }); });
(void)({ const Value t155090 = P14_69751; ({ const Value t155091[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155092 = T4_69747; ({ const Value t155093[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155092, NM(240), SITE(104417), t155093, uint32_t(1)); }); })}; invoke(t155090, NM(82), SITE(104418), t155091, uint32_t(5)); }); });
(void)({ const Value t155094 = K_69745; ({ const Value t155095[] = {Value((num(get(i_69746, NM(77), SITE(104419))) - 19.0)), Value((num(get(i_69746, NM(108), SITE(104420))) - 0.6)), ({ Obj* t155096 = object(3); copyInto(t155096, ({ const Value t155097 = K_69745; ({ const Value t155098[] = {get(i_69746, NM(106), SITE(104421))}; invoke(t155097, NM(353), SITE(104422), t155098, uint32_t(1)); }); })); t155096->put(NM(57), TX(623)); t155096->put(NM(114), Value((-1.0))); Value{t155096}; })}; invoke(t155094, NM(125), SITE(104423), t155095, uint32_t(3)); }); });
{ double e_69754 = 0.0;
for (; (e_69754 < 2.0); (e_69754 = (e_69754 + 1.0))) {
(void)({ const Value t155100 = K_69745; ({ const Value t155101[] = {Value(({ double t155102 = (num(get(i_69746, NM(77), SITE(104424))) - 15.5); (t155102 + (e_69754 * 1.2)); })), Value((num(get(i_69746, NM(108), SITE(104425))) - 1.4)), ({ Obj* t155103 = object(3); copyInto(t155103, ({ const Value t155104 = K_69745; ({ const Value t155105[] = {({ Value t155106 = add(get(i_69746, NM(106), SITE(104426)), Value(2.0)); add(t155106, Value(e_69754)); })}; invoke(t155104, NM(353), SITE(104427), t155105, uint32_t(1)); }); })); t155103->put(NM(113), (truthy(e_69754) ? TX(959) : TX(61))); t155103->put(NM(114), Value(1.0)); Value{t155103}; })}; invoke(t155100, NM(125), SITE(104428), t155101, uint32_t(3)); }); });
} }
if (less(get(get(K_69745, NM(171), SITE(104429)), NM(203), SITE(104430)), Value(0.01), 1)) {
(void)({ const Value t155107[] = {K_69745, P14_69751, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155107, uint32_t(6)); });
}
return undefined;
}
// function 76620
Value w11381(const Call& c) { (void)c;   const Value K_69955 = c.fn->held_()[0]; const Value i_69956 = c.fn->held_()[1];  Value X_69974 = c[0]; 
return ({ const Value t155783 = get(K_69955, NM(78), SITE(104818)); ({ const Value t155784[] = {X_69974, get(i_69956, NM(108), SITE(104819))}; invoke(t155783, NM(53), SITE(104820), t155784, uint32_t(2)); }); });
}
// tinlake 76624
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_69975 = c[0]; Value i_69976 = c[1]; Value T4_69977 = c[2]; 
const Value t155785 = K_69975; needObject(t155785); Value c2_69978 = get(t155785, NM(128), SITE(104821)); Value L3_69979 = get(t155785, NM(171), SITE(104822)); Value css12_69980 = get(t155785, NM(233), SITE(104823)); Value mixc16_69981 = get(t155785, NM(234), SITE(104824)); const Value t155786 = T4_69977; needObject(t155786); Value r_69982 = get(t155786, NM(126), SITE(104825)); Value X_69983 = get(i_69976, NM(77), SITE(104826)); double zf_69984 = 118.0; double zn_69985 = 57.0; Value H6_69986 = ({ const Value t155787 = get(K_69975, NM(78), SITE(104827)); ({ const Value t155788[] = {X_69983, Value(72.0)}; invoke(t155787, NM(53), SITE(104828), t155788, uint32_t(2)); }); }); Value sd_69987 = get(get(K_69975, NM(119), SITE(104829)), NM(106), SITE(104830)); Value pale2_69990 = ({ const Value t155789 = T4_69977; ({ const Value t155790[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155789, NM(240), SITE(104831), t155790, uint32_t(1)); }); }); Value y02_69991 = element(f11383(0.0, Value(zf_69984), K_69975, X_69983, H6_69986), 1.0); Value y12_69992 = element(f11383(0.0, Value(zn_69985), K_69975, X_69983, H6_69986), 1.0); double m3_69993 = ({ Value t155791 = get(K_69975, NM(181), SITE(104832)); (num(t155791) / num(add(Value(zf_69984), get(K_69975, NM(285), SITE(104833))))); });
{
Value Q2_70009 = ({ const Value t155792[] = {K_69975, ({ const Value t155793 = K_69975; ({ const Value t155794[] = {X_69983, Value(zf_69984)}; invoke(t155793, NM(296), SITE(104834), t155794, uint32_t(2)); }); }), y02_69991, Value(m3_69993), get(T4_69977, NM(48), SITE(104835))}; call(G.pen5_2241, undefined, t155792, uint32_t(5)); });
(void)({ const double t155795 = 0.8; set(c2_69978, NM(162), Value(t155795), SITE(104836)); t155795; });
for (Walk t155796(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t155796.next();) { const Value t155797 = listOf(t155796.now()); Value a2_70010 = element(t155797, 0.0); Value w_70011 = element(t155797, 1.0); Value h4_70012 = element(t155797, 2.0);
{
double h1_70013 = (num(h4_70012) * (0.7 + (0.5 * num(({ const Value t155798[] = {add(a2_70010, Value(90.0))}; call(r_69982, undefined, t155798, uint32_t(1)); })))));
(void)({ const Value t155799 = Q2_70009; ({ const Value t155800[] = {listed({listed({Value((num(a2_70010) - num(w_70011))), Value((-1.0))}), listed({Value((num(a2_70010) - (num(w_70011) * 0.3))), Value((h1_70013 * 0.8))}), listed({a2_70010, Value(h1_70013)}), listed({add(a2_70010, Value((num(w_70011) * 0.4))), Value((h1_70013 * 0.7))}), listed({add(a2_70010, w_70011), Value((-1.0))})}), pale2_69990}; invoke(t155799, NM(245), SITE(104837), t155800, uint32_t(2)); }); });
(void)({ const Value t155801 = Q2_70009; ({ const Value t155802[] = {listed({listed({a2_70010, Value(h1_70013)}), listed({add(a2_70010, Value((num(w_70011) * 0.4))), Value((h1_70013 * 0.7))}), listed({add(a2_70010, w_70011), Value((-1.0))}), listed({add(a2_70010, Value((num(w_70011) * 0.3))), Value((-1.0))}), listed({add(a2_70010, Value((num(w_70011) * 0.16))), Value((h1_70013 * 0.5))})}), ({ const Value t155803[] = {K_69975, Value(0.1)}; call(G.shade5_2313, undefined, t155803, uint32_t(2)); }), Value(false)}; invoke(t155801, NM(245), SITE(104838), t155802, uint32_t(3)); }); });
(void)({ const Value t155804 = Q2_70009; ({ const Value t155805[] = {listed({listed({listed({Value((num(a2_70010) - (num(w_70011) * 0.2))), Value((h1_70013 * 0.7))}), listed({Value((num(a2_70010) - (num(w_70011) * 0.4))), Value((h1_70013 * 0.2))})}), listed({listed({add(a2_70010, Value((num(w_70011) * 0.1))), Value((h1_70013 * 0.75))}), listed({a2_70010, Value((h1_70013 * 0.25))})})}), ({ const Value t155806[] = {K_69975, Value(0.16)}; call(G.shade5_2313, undefined, t155806, uint32_t(2)); }), Value(0.7)}; invoke(t155804, NM(246), SITE(104839), t155805, uint32_t(3)); }); });
}
}
}
(void)f11384(1.1, c2_69978, sd_69987, i_69976, zn_69985, zf_69984, K_69975, X_69983, H6_69986);
(void)({ const Value t155807 = pale2_69990; set(c2_69978, NM(25), t155807, SITE(104840)); t155807; });
(void)({ const Value t155808 = c2_69978; invoke(t155808, NM(161), SITE(104841), nullptr, uint32_t(0)); });
(void)f11384(1.0, c2_69978, sd_69987, i_69976, zn_69985, zf_69984, K_69975, X_69983, H6_69986);
Value g_69994 = ({ const Value t155809 = c2_69978; ({ const Value t155810[] = {Value(0.0), y02_69991, Value(0.0), y12_69992}; invoke(t155809, NM(265), SITE(104842), t155810, uint32_t(4)); }); }); Value deep4_69995 = ({ const Value t155811[] = {({ const Value t155812 = L3_69979; ({ const Value t155813[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t155812, NM(267), SITE(104843), t155813, uint32_t(1)); }); }), get(L3_69979, NM(78), SITE(104844)), Value((0.1 + (0.6 * (1.0 - num(get(L3_69979, NM(263), SITE(104845)))))))}; call(mixc16_69981, undefined, t155811, uint32_t(3)); });
(void)({ const Value t155814 = g_69994; ({ const Value t155815[] = {Value(0.0), ({ const Value t155816[] = {({ const Value t155817[] = {deep4_69995, get(L3_69979, NM(274), SITE(104846)), Value(0.4)}; call(mixc16_69981, undefined, t155817, uint32_t(3)); })}; call(css12_69980, undefined, t155816, uint32_t(1)); })}; invoke(t155814, NM(43), SITE(104847), t155815, uint32_t(2)); }); });
(void)({ const Value t155818 = g_69994; ({ const Value t155819[] = {Value(1.0), ({ const Value t155820[] = {deep4_69995}; call(css12_69980, undefined, t155820, uint32_t(1)); })}; invoke(t155818, NM(43), SITE(104848), t155819, uint32_t(2)); }); });
(void)({ const Value t155821 = g_69994; set(c2_69978, NM(25), t155821, SITE(104849)); t155821; });
(void)({ const Value t155822 = c2_69978; invoke(t155822, NM(161), SITE(104850), nullptr, uint32_t(0)); });
(void)({ const Value t155824 = ({ const Value t155823[] = {get(K_69975, NM(48), SITE(104851)), Value(0.4)}; call(css12_69980, undefined, t155823, uint32_t(2)); }); set(c2_69978, NM(158), t155824, SITE(104852)); t155824; });
(void)({ const Value t155825 = c2_69978; invoke(t155825, NM(163), SITE(104853), nullptr, uint32_t(0)); });
{ double e_70014 = 0.0;
for (; (e_70014 < 14.0); (e_70014 = (e_70014 + 1.0))) {
{
const Value t155831 = listOf(({ double t155830 = ((num(({ const Value t155827[] = {Value(e_70014)}; call(r_69982, undefined, t155827, uint32_t(1)); })) - 0.5) * 80.0); f11383(t155830, ({ const Value t155828[] = {Value((zn_69985 + 9.0)), Value((zf_69984 - 16.0)), ({ const Value t155829[] = {Value((e_70014 + 10.0))}; call(r_69982, undefined, t155829, uint32_t(1)); })}; call(G.mix3_223, undefined, t155828, uint32_t(3)); }), K_69975, X_69983, H6_69986); })); Value px4_70015 = element(t155831, 0.0); Value py3_70016 = element(t155831, 1.0);
(void)({ const Value t155834 = ({ const Value t155832[] = {({ const Value t155833[] = {get(L3_69979, NM(48), SITE(104854)), G.WHITE13_2308, Value((0.5 * num(get(L3_69979, NM(263), SITE(104855)))))}; call(mixc16_69981, undefined, t155833, uint32_t(3)); }), Value(0.34)}; call(css12_69980, undefined, t155832, uint32_t(2)); }); set(c2_69978, NM(25), t155834, SITE(104856)); t155834; });
(void)({ const Value t155835 = c2_69978; ({ const Value t155836[] = {add(px4_70015, Value((2.0 * std::sin(({ double t155837 = (num(get(K_69975, NM(123), SITE(104857))) * 0.6); (t155837 + e_70014); }))))), py3_70016, Value((6.0 + (9.0 * num(({ const Value t155838[] = {Value((e_70014 + 20.0))}; call(r_69982, undefined, t155838, uint32_t(1)); }))))), Value(0.9)}; invoke(t155835, NM(44), SITE(104858), t155836, uint32_t(4)); }); });
}
} }
double zz_69996 = 84.0; const Value t155840 = listOf(f11383(((num(({ const Value t155839[] = {Value(30.0)}; call(r_69982, undefined, t155839, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_69996), K_69975, X_69983, H6_69986)); Value px3_69997 = element(t155840, 0.0); Value py2_69998 = element(t155840, 1.0); Value P14_69999 = ({ const Value t155841[] = {K_69975, px3_69997, py2_69998, Value(({ Value t155842 = get(K_69975, NM(181), SITE(104859)); (num(t155842) / num(add(Value(zz_69996), get(K_69975, NM(285), SITE(104860))))); })), get(T4_69977, NM(48), SITE(104861)), Value((less(({ const Value t155843[] = {Value(31.0)}; call(r_69982, undefined, t155843, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t155841, uint32_t(6)); }); Value rust2_70000 = ({ const Value t155844 = T4_69977; ({ const Value t155845[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t155844, NM(240), SITE(104862), t155845, uint32_t(1)); }); });
(void)({ const Value t155846[] = {K_69975, px3_69997, py2_69998, Value((10.0 * num(get(P14_69999, NM(235), SITE(104863))))), Value((1.6 * num(get(P14_69999, NM(235), SITE(104864)))))}; call(G.mirrorOf_2289, undefined, t155846, uint32_t(5)); });
(void)({ const Value t155847 = P14_69999; ({ const Value t155848[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_70000}; invoke(t155847, NM(82), SITE(104865), t155848, uint32_t(5)); }); });
(void)({ const Value t155849 = P14_69999; ({ const Value t155850[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t155851 = T4_69977; ({ const Value t155852[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155851, NM(240), SITE(104866), t155852, uint32_t(1)); }); })}; invoke(t155849, NM(82), SITE(104867), t155850, uint32_t(5)); }); });
(void)({ const Value t155853 = P14_69999; ({ const Value t155854[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_70000}; invoke(t155853, NM(245), SITE(104868), t155854, uint32_t(2)); }); });
(void)({ const Value t155855 = P14_69999; ({ const Value t155856[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_70000, Value(Jmax(1.1, (0.36 * num(get(P14_69999, NM(235), SITE(104869))))))}; invoke(t155855, NM(246), SITE(104870), t155856, uint32_t(3)); }); });
{ double e_70017 = 0.0;
for (; (e_70017 < 4.0); (e_70017 = (e_70017 + 1.0))) {
(void)({ const Value t155858 = P14_69999; ({ const Value t155859[] = {Value(((-5.0) + (e_70017 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t155860[] = {K_69975, Value(0.5)}; call(G.shade5_2313, undefined, t155860, uint32_t(2)); }), Value(false)}; invoke(t155858, NM(82), SITE(104871), t155859, uint32_t(6)); }); });
} }
if (less(get(L3_69979, NM(203), SITE(104872)), Value(0.01), 1)) {
(void)({ const Value t155861[] = {K_69975, P14_69999, listed({listed({Value(0.0), Value(6.0)})}), G.WARM13_2309, Value(0.7), Value(2.0)}; call(G.lampRow_2292, undefined, t155861, uint32_t(6)); });
}
return undefined;
}
// B4 77135
Value w11420(const Call& c) { (void)c;     Value w_70354 = c[0]; Value d_70355 = c[1]; Value h4_70356 = c[2]; Value m3_70357 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_70354, d_70355, h4_70356}), m3_70357});
}
// herders 78428
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value K_71025 = c[0]; Value q2_71026 = c[1]; Value T4_71027 = c[2]; 
double dir_71028 = (less(({ const Value t158800 = T4_71027; ({ const Value t158801[] = {Value(1.0)}; invoke(t158800, NM(126), SITE(106610), t158801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158803 = listOf(({ const Value t158802[] = {K_71025, T4_71027, Value(0.8), Value(36.0)}; call(G.pace2_2378, undefined, t158802, uint32_t(4)); })); Value u_71029 = element(t158803, 0.0); Value a2_71030 = element(t158803, 1.0); double n3_71031 = (5.0 + double(i32((num(({ const Value t158804 = T4_71027; ({ const Value t158805[] = {Value(2.0)}; invoke(t158804, NM(126), SITE(106611), t158805, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158806[] = {K_71025, a2_71030, Value(function(w11523, "", 0, {Value(n3_71031), K_71025, q2_71026, Value(dir_71028), u_71029}, 2))}; call(G.faded_2379, undefined, t158806, uint32_t(3)); });
return undefined;
}
// byNorth 78709
Value w11571(const Call& c) { (void)c;     Value a2_71309 = c[0]; Value b_71310 = c[1]; Value t159374 = c[2]; if (t159374.undef()) t159374 = Value(1.0); Value most_71311 = t159374; 
return Value(function(w11572, "", 1, {a2_71309, b_71310, most_71311}, 2));
}
// snow 78773
Value w11575(const Call& c) { (void)c;     Value d_71315 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71315) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 81235
Value w11726(const Call& c) { (void)c;     Value k_71723 = c[0]; 
return listed({k_71723, listed({listed({TX(8160), TX(8161), TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174), TX(8175)}), (equal(k_71723, TX(1903)) ? listed({TX(8176), TX(8177), TX(8178), TX(8179), TX(8180), TX(8181), TX(8182)}) : ((equal(k_71723, TX(155)) || equal(k_71723, TX(8206))) ? listed({TX(8183), TX(8184), TX(8185), TX(8186), TX(8187), TX(8188)}) : ((((equal(k_71723, TX(8205)) || equal(k_71723, TX(8154))) || equal(k_71723, TX(1985))) || equal(k_71723, TX(7579))) ? listed({TX(8189), TX(8190), TX(8191), TX(8192), TX(8193), TX(8194), TX(8195)}) : listed({TX(8196), TX(8197), TX(8198), TX(8199), TX(8200), TX(8191), TX(8201), TX(8202), TX(8203), TX(8204)}))))})});
}
// function 81303
Value w11733(const Call& c) { (void)c;     Value p_71742 = c[0]; 
return ({ const Value t160318 = Value(((Jround((num(p_71742) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160319[] = {Value(3.0)}; invoke(t160318, NM(174), SITE(107469), t160319, uint32_t(1)); }); });
}
// truckstop 82653
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_72474 = c[0]; Value i_72475 = c[1]; Value T4_72476 = c[2]; 
Value P14_72477 = ({ const Value t162523[] = {K_72474, i_72475, T4_72476}; call(G.begin_2479, undefined, t162523, uint32_t(3)); }); Value q2_72478 = ({ const Value t162524 = T4_72476; ({ const Value t162525[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162524, NM(240), SITE(108736), t162525, uint32_t(1)); }); }); const Value t162526 = K_72474; needObject(t162526); Value L3_72479 = get(t162526, NM(171), SITE(108737));
(void)({ const Value t162527 = P14_72477; ({ const Value t162528[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72478}; invoke(t162527, NM(82), SITE(108738), t162528, uint32_t(5)); }); });
(void)({ const Value t162529 = P14_72477; ({ const Value t162530[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162531 = T4_72476; ({ const Value t162532[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162531, NM(240), SITE(108739), t162532, uint32_t(1)); }); })}; invoke(t162529, NM(82), SITE(108740), t162530, uint32_t(5)); }); });
(void)({ const Value t162533 = P14_72477; ({ const Value t162534[] = {TX(8275), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162535 = K_72474; ({ const Value t162536[] = {G.WHITE15_2468, Value(0.95)}; invoke(t162535, NM(233), SITE(108741), t162536, uint32_t(2)); }); })}; invoke(t162533, NM(37), SITE(108742), t162534, uint32_t(5)); }); });
(void)({ const Value t162537 = P14_72477; ({ const Value t162538[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162539 = K_72474; ({ const Value t162540[] = {({ const Value t162541 = K_72474; ({ const Value t162542[] = {({ const Value t162543 = L3_72479; ({ const Value t162544[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162543, NM(267), SITE(108743), t162544, uint32_t(1)); }); }), G.WARM15_2469, Value((0.85 * num(get(L3_72479, NM(203), SITE(108744)))))}; invoke(t162541, NM(234), SITE(108745), t162542, uint32_t(3)); }); })}; invoke(t162539, NM(233), SITE(108746), t162540, uint32_t(1)); }); })}; invoke(t162537, NM(82), SITE(108747), t162538, uint32_t(5)); }); });
(void)({ const Value t162545 = P14_72477; ({ const Value t162546[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162547 = T4_72476; ({ const Value t162548[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162547, NM(240), SITE(108748), t162548, uint32_t(1)); }); }), Value(1.4)}; invoke(t162545, NM(246), SITE(108749), t162546, uint32_t(3)); }); });
(void)({ const Value t162549 = P14_72477; ({ const Value t162550[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162551 = T4_72476; ({ const Value t162552[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162551, NM(240), SITE(108750), t162552, uint32_t(1)); }); })}; invoke(t162549, NM(82), SITE(108751), t162550, uint32_t(5)); }); });
(void)({ const Value t162553[] = {K_72474, P14_72477, TX(7432), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2236, NM(896), SITE(108752))}; call(G.neonText2_2244, undefined, t162553, uint32_t(7)); });
(void)({ const Value t162554[] = {K_72474, P14_72477, TX(8276), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2236, NM(332), SITE(108753))}; call(G.neonText2_2244, undefined, t162554, uint32_t(7)); });
(void)({ const Value t162555[] = {K_72474, i_72475, Value((num(get(i_72475, NM(108), SITE(108754))) - 5.0)), listed({listed({Value((-32.0)), TX(7435), TX(7980), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8277), Value(1.0)}), listed({Value(38.0), TX(7435), TX(6806), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162555, uint32_t(4)); });
(void)({ const Value t162556[] = {K_72474, P14_72477, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t162556, uint32_t(4)); });
return undefined;
}
// deerherd 83189
Value w11894(const Call& c) { (void)c;     Value K_72879 = c[0]; Value q2_72880 = c[1]; Value T4_72881 = c[2]; 
{ double j_72882 = 0.0;
for (; (j_72882 < 3.0); (j_72882 = (j_72882 + 1.0))) {
(void)({ const Value t163660 = K_72879; ({ const Value t163661[] = {TX(1827), ({ Value t163662 = get(q2_72880, NM(77), SITE(109493)); add(t163662, Value((j_72882 * 4.0))); }), ({ Value t163663 = get(q2_72880, NM(108), SITE(109494)); add(t163663, Value((j_72882 * 2.0))); }), made(SHAPE(1820), {Value((less(({ const Value t163664 = T4_72881; ({ const Value t163665[] = {Value((4.0 + j_72882))}; invoke(t163664, NM(126), SITE(109495), t163665, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163666 = (num(get(K_72879, NM(123), SITE(109496))) * 0.3); (t163666 + (j_72882 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8315)})}; invoke(t163660, NM(946), SITE(109497), t163661, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 83563
Value f11921(Value q2_73033, Value K_73023, Value T4_73026) { 
return ({ const Value t164154 = K_73023; ({ const Value t164155[] = {({ const Value t164156 = T4_73026; ({ const Value t164157[] = {q2_73033}; invoke(t164156, NM(633), SITE(109845), t164157, uint32_t(1)); }); })}; invoke(t164154, NM(233), SITE(109846), t164155, uint32_t(1)); }); });
}
Value w11921(const Call& c) { (void)c; const Value K_73023 = c.fn->held_()[0]; const Value T4_73026 = c.fn->held_()[1]; return Value(f11921(c[0], K_73023, T4_73026)); }
// cigarworks 84577
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73370 = c[0]; Value i_73371 = c[1]; Value T4_73372 = c[2]; 
Value P14_73373 = ({ const Value t164961[] = {K_73370, i_73371, T4_73372}; call(G.PT3_2544, undefined, t164961, uint32_t(3)); }); const Value t164962 = T4_73372; needObject(t164962); Value mat5_73374 = get(t164962, NM(240), SITE(110287)); Value br_73375 = ({ const Value t164963[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73374, undefined, t164963, uint32_t(1)); }); Value pale2_73376 = ({ const Value t164964[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73374, undefined, t164964, uint32_t(1)); }); double h4_73377 = 14.0;
(void)({ const Value t164965 = P14_73373; ({ const Value t164966[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73377), br_73375}; invoke(t164965, NM(82), SITE(110288), t164966, uint32_t(5)); }); });
(void)({ const Value t164967 = P14_73373; ({ const Value t164968[] = {Value((-34.6)), Value((h4_73377 - 0.3)), Value(61.2), Value(0.8), pale2_73376}; invoke(t164967, NM(82), SITE(110289), t164968, uint32_t(5)); }); });
(void)({ const Value t164969 = P14_73373; ({ const Value t164970[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73376, Value(false)}; invoke(t164969, NM(82), SITE(110290), t164970, uint32_t(6)); }); });
{ double f3_73379 = 0.0;
for (; (f3_73379 < 3.0); (f3_73379 = (f3_73379 + 1.0))) {
{ double e_73380 = 0.0;
for (; (e_73380 < 17.0); (e_73380 = (e_73380 + 1.0))) {
{
double x_73381 = ((-32.4) + (e_73380 * 3.45));
(void)({ const Value t164973 = P14_73373; ({ const Value t164974[] = {listed({listed({Value((x_73381 - 0.9)), Value((1.0 + (f3_73379 * 4.5)))}), listed({Value((x_73381 - 0.9)), Value((3.2 + (f3_73379 * 4.5)))}), listed({Value(x_73381), Value((4.1 + (f3_73379 * 4.5))), Value((x_73381 + 0.9)), Value((3.2 + (f3_73379 * 4.5)))}), listed({Value((x_73381 + 0.9)), Value((1.0 + (f3_73379 * 4.5)))})}), ({ const Value t164975[] = {K_73370, ({ const Value t164976[] = {get(i_73371, NM(106), SITE(110291)), Value(e_73380), Value(f3_73379)}; call(G.hash_226, undefined, t164976, uint32_t(3)); })}; call(G.pane3_2240, undefined, t164975, uint32_t(2)); }), Value(less(get(P14_73373, NM(235), SITE(110292)), Value(2.0), 1))}; invoke(t164973, NM(481), SITE(110293), t164974, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164977 = P14_73373; ({ const Value t164978[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73375}; invoke(t164977, NM(82), SITE(110294), t164978, uint32_t(5)); }); });
(void)({ const Value t164979 = P14_73373; ({ const Value t164980[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73376}; invoke(t164979, NM(82), SITE(110295), t164980, uint32_t(5)); }); });
(void)({ const Value t164981 = P14_73373; ({ const Value t164982[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73376}; invoke(t164981, NM(231), SITE(110296), t164982, uint32_t(4)); }); });
Value t_73378 = get(get(K_73370, NM(121), SITE(110297)), NM(122), SITE(110298));
(void)({ const Value t164983 = P14_73373; ({ const Value t164984[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73378) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73378) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164985 = Jmod(num(t_73378), 1.0); (t164985 * G.TAU43_2534); })) * 1.5))), Value((21.8 + (std::cos(({ double t164986 = Jmod(num(t_73378), 1.0); (t164986 * G.TAU43_2534); })) * 1.5)))})})}), ({ const Value t164987[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73374, undefined, t164987, uint32_t(1)); }), Value(1.2)}; invoke(t164983, NM(246), SITE(110299), t164984, uint32_t(3)); }); });
(void)({ const Value t164988 = P14_73373; ({ const Value t164989[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164990[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73374, undefined, t164990, uint32_t(1)); })}; invoke(t164988, NM(245), SITE(110300), t164989, uint32_t(2)); }); });
(void)({ const Value t164991 = P14_73373; ({ const Value t164992[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164993[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73374, undefined, t164993, uint32_t(1)); })}; invoke(t164991, NM(82), SITE(110301), t164992, uint32_t(5)); }); });
(void)({ const Value t164994 = P14_73373; ({ const Value t164995[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73376}; invoke(t164994, NM(82), SITE(110302), t164995, uint32_t(5)); }); });
(void)({ const Value t164996 = P14_73373; ({ const Value t164997[] = {TX(8345), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t164998[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73374, undefined, t164998, uint32_t(1)); })}; invoke(t164996, NM(37), SITE(110303), t164997, uint32_t(5)); }); });
(void)({ const Value t164999 = P14_73373; ({ const Value t165000[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73377)}), listed({Value(26.0), Value(h4_73377)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t165001[] = {K_73370, Value(0.05)}; call(G.dark2_2545, undefined, t165001, uint32_t(2)); }), Value(false)}; invoke(t164999, NM(245), SITE(110304), t165000, uint32_t(3)); }); });
if (less(get(get(K_73370, NM(171), SITE(110305)), NM(203), SITE(110306)), Value(0.01), 1)) {
(void)({ const Value t165002[] = {K_73370, ({ const Value t165003 = P14_73373; ({ const Value t165004[] = {Value(30.5)}; invoke(t165003, NM(83), SITE(110307), t165004, uint32_t(1)); }); }), ({ const Value t165005 = P14_73373; ({ const Value t165006[] = {Value(21.8)}; invoke(t165005, NM(241), SITE(110308), t165006, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73373, NM(235), SITE(110309))))), G.WARM16_2536, Value((0.5 * num(get(get(K_73370, NM(171), SITE(110310)), NM(203), SITE(110311)))))}; call(G.glow2_2242, undefined, t165002, uint32_t(6)); });
}
for (Walk t165007(listed({Value((-40.0)), Value(40.0)})); t165007.next();) { Value x_73382 = t165007.now();
(void)({ double t165009 = double(i32(num(add(get(i_73371, NM(106), SITE(110312)), x_73382))) & i32(1023.0)); f2912(K_73370, P14_73373, x_73382, Value(13.0), Value(t165009), ({ const Value t165008[] = {G.LEAF2_2539}; call(mat5_73374, undefined, t165008, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// snow 86266
Value w12156(const Call& c) { (void)c;      
return Value(9000.0);
}
// round 87642
Value w12262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74726 = c[0]; Value y_74727 = c[1]; Value w_74728 = c[2]; Value h4_74729 = c[3]; Value t168679 = c[4]; if (t168679.undef()) t168679 = Value(0.3); Value a2_74730 = t168679; 
const Value t168680 = self; needObject(t168680); Value c2_74731 = get(t168680, NM(128), SITE(112408)); Value g_74732 = ({ const Value t168681 = c2_74731; ({ const Value t168682[] = {x_74726, Value(0.0), add(x_74726, w_74728), Value(0.0)}; invoke(t168681, NM(265), SITE(112409), t168682, uint32_t(4)); }); });
(void)({ const Value t168683 = g_74732; ({ const Value t168684[] = {Value(0.0), ({ const Value t168685[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74730}; call(G.css3_2681, undefined, t168685, uint32_t(2)); })}; invoke(t168683, NM(43), SITE(112410), t168684, uint32_t(2)); }); });
(void)({ const Value t168686 = g_74732; ({ const Value t168687[] = {Value(0.3), ({ const Value t168688[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112411)))))))}; call(G.css3_2681, undefined, t168688, uint32_t(2)); })}; invoke(t168686, NM(43), SITE(112412), t168687, uint32_t(2)); }); });
(void)({ const Value t168689 = g_74732; ({ const Value t168690[] = {Value(0.62), ({ const Value t168691[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74730) * 0.15))}; call(G.css3_2681, undefined, t168691, uint32_t(2)); })}; invoke(t168689, NM(43), SITE(112413), t168690, uint32_t(2)); }); });
(void)({ const Value t168692 = g_74732; ({ const Value t168693[] = {Value(1.0), ({ const Value t168694[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74730) * 1.25))}; call(G.css3_2681, undefined, t168694, uint32_t(2)); })}; invoke(t168692, NM(43), SITE(112414), t168693, uint32_t(2)); }); });
(void)({ const Value t168695 = g_74732; set(c2_74731, NM(25), t168695, SITE(112415)); t168695; });
(void)({ const Value t168696 = c2_74731; ({ const Value t168697[] = {x_74726, y_74727, w_74728, h4_74729}; invoke(t168696, NM(44), SITE(112416), t168697, uint32_t(4)); }); });
return undefined;
}
// haze 89006
Value w12425(const Call& c) { (void)c;     Value K_75491 = c[0]; Value col_75492 = c[1]; Value a2_75493 = c[2]; 
if (truthy(get(K_75491, NM(1595), SITE(113245)))) {
return undefined;
}
(void)({ Value t170292 = get(K_75491, NM(128), SITE(113247)); ({ const Value t170291 = ({ const Value t170289 = K_75491; ({ const Value t170290[] = {col_75492, a2_75493}; invoke(t170289, NM(233), SITE(113246), t170290, uint32_t(2)); }); }); set(t170292, NM(25), t170291, SITE(113248)); t170291; }); });
(void)({ const Value t170293 = get(K_75491, NM(128), SITE(113249)); ({ const Value t170294[] = {get(get(K_75491, NM(82), SITE(113250)), NM(7), SITE(113251)), get(get(K_75491, NM(82), SITE(113252)), NM(8), SITE(113253)), Value(({ Value t170295 = get(K_75491, NM(300), SITE(113254)); (num(t170295) - num(get(get(K_75491, NM(82), SITE(113255)), NM(7), SITE(113256)))); })), Value(({ Value t170296 = get(K_75491, NM(294), SITE(113257)); (num(t170296) - num(get(get(K_75491, NM(82), SITE(113258)), NM(8), SITE(113259)))); }))}; invoke(t170293, NM(44), SITE(113260), t170294, uint32_t(4)); }); });
return undefined;
}
// glowAt 92506
Value w12585(const Call& c) { (void)c;     Value K_76234 = c[0]; Value X_76235 = c[1]; Value Y_76236 = c[2]; Value r_76237 = c[3]; Value q2_76238 = c[4]; Value a2_76239 = c[5]; 
const Value t172321 = K_76234; needObject(t172321); Value c2_76240 = get(t172321, NM(128), SITE(114410)); Value g_76241 = ({ const Value t172322 = c2_76240; ({ const Value t172323[] = {X_76235, Y_76236, Value(0.0), X_76235, Y_76236, r_76237}; invoke(t172322, NM(42), SITE(114411), t172323, uint32_t(6)); }); });
(void)({ const Value t172324 = g_76241; ({ const Value t172325[] = {Value(0.0), ({ const Value t172326 = K_76234; ({ const Value t172327[] = {q2_76238, a2_76239}; invoke(t172326, NM(233), SITE(114412), t172327, uint32_t(2)); }); })}; invoke(t172324, NM(43), SITE(114413), t172325, uint32_t(2)); }); });
(void)({ const Value t172328 = g_76241; ({ const Value t172329[] = {Value(1.0), ({ const Value t172330 = K_76234; ({ const Value t172331[] = {q2_76238, Value(0.0)}; invoke(t172330, NM(233), SITE(114414), t172331, uint32_t(2)); }); })}; invoke(t172328, NM(43), SITE(114415), t172329, uint32_t(2)); }); });
(void)({ const Value t172332 = g_76241; set(c2_76240, NM(25), t172332, SITE(114416)); t172332; });
(void)({ const Value t172333 = c2_76240; ({ const Value t172334[] = {Value((num(X_76235) - num(r_76237))), Value((num(Y_76236) - num(r_76237))), Value((2.0 * num(r_76237))), Value((2.0 * num(r_76237)))}; invoke(t172333, NM(44), SITE(114417), t172334, uint32_t(4)); }); });
return undefined;
}
// drill 93477
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_76640 = c[0]; Value q2_76641 = c[1]; Value T4_76642 = c[2]; 
Value P14_76643 = ({ const Value t173308[] = {K_76640, T4_76642}; call(G.small8_2901, undefined, t173308, uint32_t(2)); }); Value f3_76644 = get(T4_76642, NM(161), SITE(115041)); double a2_76645 = (num(get(K_76640, NM(123), SITE(115042))) * 6.0);
(void)({ const Value t173309 = T4_76642; ({ const Value t173310[] = {get(T4_76642, NM(7), SITE(115043)), get(T4_76642, NM(8), SITE(115044)), Value(3.0)}; invoke(t173309, NM(315), SITE(115045), t173310, uint32_t(3)); }); });
(void)({ const Value t173311 = P14_76643; ({ const Value t173312[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173311, NM(246), SITE(115046), t173312, uint32_t(3)); }); });
(void)({ const Value t173313 = P14_76643; ({ const Value t173314[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173313, NM(246), SITE(115047), t173314, uint32_t(3)); }); });
(void)({ const Value t173315 = P14_76643; ({ const Value t173316[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76640, NM(123), SITE(115048))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173317[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76644, undefined, t173317, uint32_t(1)); })}; invoke(t173315, NM(82), SITE(115049), t173316, uint32_t(5)); }); });
(void)({ const Value t173318 = P14_76643; ({ const Value t173319[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76645))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76645))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173318, NM(246), SITE(115050), t173319, uint32_t(3)); }); });
(void)({ const Value t173320 = P14_76643; ({ const Value t173321[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173322[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76644, undefined, t173322, uint32_t(1)); })}; invoke(t173320, NM(481), SITE(115051), t173321, uint32_t(2)); }); });
(void)({ const Value t173323[] = {K_76640, Value((num(get(q2_76641, NM(77), SITE(115052))) - 3.2)), get(q2_76641, NM(108), SITE(115053)), made(SHAPE(1877), {Value(1.0), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.who_2910, undefined, t173323, uint32_t(4)); });
return undefined;
}
// function 93627
Value w12664(const Call& c) { (void)c;     Value s2_76694 = c[0]; 
return f3376(add(s2_76694, Value(60.0)), 1.05);
}
// bon 93968
Value w12701(const Call& c) { (void)c;     Value d_76798 = c[0]; 
return Value((less(d_76798, Value(222.0), 1) && less(d_76798, Value(230.0), 0)));
}
// rope 94145
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value K_76969 = c[0]; Value P14_76970 = c[1]; Value a2_76971 = c[2]; Value b_76972 = c[3]; Value y_76973 = c[4]; Value sag_76974 = c[5]; Value t173923 = c[6]; if (t173923.undef()) t173923 = y_76973; Value y2_76975 = t173923; 
Value f3_76976 = ({ const Value t173924[] = {K_76969}; call(G.near6_2238, undefined, t173924, uint32_t(1)); });
(void)({ const Value t173925 = P14_76970; ({ const Value t173926[] = {listed({listed({a2_76971, y_76973}), listed({Value((num(add(a2_76971, b_76972)) / 2.0)), Value(({ double t173927 = (num(add(y_76973, y2_76975)) / 2.0); (t173927 - (num(sag_76974) * 2.0)); })), b_76972, y2_76975})}), null, ({ const Value t173928[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76976, undefined, t173928, uint32_t(1)); })}; invoke(t173925, NM(481), SITE(115365), t173926, uint32_t(3)); }); });
Value l_76977 = Value(array());
{ double i_76978 = 1.0;
for (; (i_76978 < 4.0); (i_76978 = (i_76978 + 1.0))) {
{
double u_76979 = (i_76978 / 4.0); Value x_76980 = ({ const Value t173930[] = {a2_76971, b_76972, Value(u_76979)}; call(G.mix3_223, undefined, t173930, uint32_t(3)); }); double t_76981 = ({ Value t173932 = ({ const Value t173931[] = {y_76973, y2_76975, Value(u_76979)}; call(G.mix3_223, undefined, t173931, uint32_t(3)); }); (num(t173932) - (((num(sag_76974) * 4.0) * u_76979) * (1.0 - u_76979))); }); double k_76982 = Jmin(0.5, ((num(b_76972) - num(a2_76971)) * 0.07));
(void)({ const Value t173933 = l_76977; ({ const Value t173934[] = {listed({listed({x_76980, Value(t_76981)}), listed({add(x_76980, Value((k_76982 * 0.4))), Value((t_76981 - (k_76982 * 0.5)))}), listed({Value((num(x_76980) - (k_76982 * 0.1))), Value((t_76981 - (k_76982 * 0.6)))}), listed({add(x_76980, Value((k_76982 * 0.4))), Value((t_76981 - (k_76982 * 1.2)))})})}; invoke(t173933, NM(2), SITE(115366), t173934, uint32_t(1)); }); });
}
} }
(void)({ const Value t173935 = P14_76970; ({ const Value t173936[] = {l_76977, ({ const Value t173937[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76976, undefined, t173937, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76970, NM(235), SITE(115367))))))}; invoke(t173935, NM(246), SITE(115368), t173936, uint32_t(3)); }); });
return undefined;
}
// lot2 96328
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value K_77529 = c[0]; Value i_77530 = c[1]; Value x02_77531 = c[2]; Value x12_77532 = c[3]; Value z0_77533 = c[4]; Value z1_77534 = c[5]; Value q2_77535 = c[6]; 
const Value t174821 = K_77529; needObject(t174821); Value c2_77536 = get(t174821, NM(128), SITE(115749)); double n3_77537 = 10.0;
(void)({ const Value t174822 = c2_77536; invoke(t174822, NM(159), SITE(115750), nullptr, uint32_t(0)); });
{ double e_77542 = 0.0;
for (; (e_77542 <= n3_77537); (e_77542 = (e_77542 + 1.0))) {
(void)({ const Value t174824 = c2_77536; const Value t174825 = element(t174824, (truthy(e_77542) ? TX(102) : TX(103))); ({ Arr* t174826 = array(1); spread(t174826, f12837(e_77542, z0_77533, i_77530, x02_77531, x12_77532, n3_77537, K_77529)); const Value t174826r = call(t174825, t174824, t174826->a, uint32_t(t174826->n)); keep(t174826); t174826r; }); });
} }
{ double e_77543 = n3_77537;
for (; (e_77543 >= 0.0); (e_77543 = (e_77543 - 1.0))) {
(void)({ const Value t174828 = c2_77536; ({ Arr* t174829 = array(1); spread(t174829, f12837(e_77543, z1_77534, i_77530, x02_77531, x12_77532, n3_77537, K_77529)); const Value t174829r = invoke(t174828, NM(165), SITE(115751), t174829->a, uint32_t(t174829->n)); keep(t174829); t174829r; }); });
} }
(void)({ const Value t174830 = c2_77536; invoke(t174830, NM(164), SITE(115752), nullptr, uint32_t(0)); });
(void)({ const Value t174834 = ({ const Value t174832 = ({ const Value t174831[] = {K_77529}; call(G.near6_2238, undefined, t174831, uint32_t(1)); }); ({ const Value t174833[] = {q2_77535}; call(t174832, undefined, t174833, uint32_t(1)); }); }); set(c2_77536, NM(25), t174834, SITE(115753)); t174834; });
(void)({ const Value t174835 = c2_77536; invoke(t174835, NM(161), SITE(115754), nullptr, uint32_t(0)); });
return undefined;
}
// goldhall 97692
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K_78120 = c[0]; Value i_78121 = c[1]; Value T4_78122 = c[2]; 
Value P14_78123 = ({ const Value t176528[] = {K_78120, T4_78122}; call(G.at6_3072, undefined, t176528, uint32_t(2)); }); Value f3_78124 = ({ const Value t176529[] = {K_78120}; call(G.near6_2238, undefined, t176529, uint32_t(1)); }); Value gold_78125 = ({ const Value t176530[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78124, undefined, t176530, uint32_t(1)); }); Value dk_78126 = ({ const Value t176531[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78124, undefined, t176531, uint32_t(1)); }); Value top2_78127 = ({ const Value t176532[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78124, undefined, t176532, uint32_t(1)); }); double w_78128 = 14.0;
(void)({ const Value t176533 = P14_78123; ({ const Value t176534[] = {({ const Value t176535 = global(NM(154), SITE(116644)); ({ const Value t176536[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12909, "", 2, {}, 2))}; invoke(t176535, NM(100), SITE(116645), t176536, uint32_t(2)); }); }), ({ const Value t176537 = K_78120; ({ const Value t176538[] = {({ const Value t176539 = K_78120; ({ const Value t176540[] = {get(get(K_78120, NM(171), SITE(116646)), NM(274), SITE(116647)), ({ const Value t176541 = get(K_78120, NM(171), SITE(116648)); ({ const Value t176542[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176541, NM(267), SITE(116649), t176542, uint32_t(1)); }); }), Value(0.42)}; invoke(t176539, NM(234), SITE(116650), t176540, uint32_t(3)); }); })}; invoke(t176537, NM(233), SITE(116651), t176538, uint32_t(1)); }); }), Value(false)}; invoke(t176533, NM(245), SITE(116652), t176534, uint32_t(3)); }); });
(void)({ const Value t176543[] = {K_78120, P14_78123, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8545)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78121, NM(106), SITE(116653))}; call(G.trees_3077, undefined, t176543, uint32_t(4)); });
(void)({ const Value t176544 = P14_78123; ({ const Value t176545[] = {Value((((-w_78128) / 2.0) - 0.7)), Value((-0.1)), Value((w_78128 + 1.4)), Value(0.5), ({ const Value t176546[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78124, undefined, t176546, uint32_t(1)); })}; invoke(t176544, NM(82), SITE(116654), t176545, uint32_t(5)); }); });
(void)({ const Value t176547 = P14_78123; ({ const Value t176548[] = {Value(((-w_78128) / 2.0)), Value(0.4), Value(w_78128), Value(3.4), ({ const Value t176549[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78124, undefined, t176549, uint32_t(1)); })}; invoke(t176547, NM(82), SITE(116655), t176548, uint32_t(5)); }); });
(void)({ const Value t176550 = P14_78123; ({ const Value t176551[] = {({ const Value t176552 = global(NM(154), SITE(116656)); ({ const Value t176553[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12910, "", 2, {Value(w_78128)}, 2))}; invoke(t176552, NM(100), SITE(116657), t176553, uint32_t(2)); }); }), ({ const Value t176554[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78124, undefined, t176554, uint32_t(1)); }), Value(1.6)}; invoke(t176550, NM(246), SITE(116658), t176551, uint32_t(3)); }); });
(void)({ const Value t176555 = P14_78123; ({ const Value t176556[] = {Value((((-w_78128) / 2.0) - 1.2)), Value(3.8), Value((w_78128 + 2.4)), Value(0.3), gold_78125, Value(false)}; invoke(t176555, NM(82), SITE(116659), t176556, uint32_t(6)); }); });
(void)({ const Value t176557 = P14_78123; ({ const Value t176558[] = {Value(((-w_78128) / 2.0)), Value(4.1), Value(w_78128), Value(3.0), gold_78125}; invoke(t176557, NM(82), SITE(116660), t176558, uint32_t(5)); }); });
(void)({ const Value t176559 = P14_78123; ({ const Value t176560[] = {({ const Value t176561 = global(NM(154), SITE(116661)); ({ const Value t176562[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12911, "", 2, {Value(w_78128)}, 2))}; invoke(t176561, NM(100), SITE(116662), t176562, uint32_t(2)); }); }), dk_78126, Value(1.2)}; invoke(t176559, NM(246), SITE(116663), t176560, uint32_t(3)); }); });
(void)({ const Value t176563 = P14_78123; ({ const Value t176564[] = {listed({listed({listed({Value((((-w_78128) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78128 / 2.0) + 1.2)), Value(4.9)})})}), dk_78126, Value(1.0)}; invoke(t176563, NM(246), SITE(116664), t176564, uint32_t(3)); }); });
(void)({ const Value t176565[] = {K_78120, P14_78123, Value(0.0), Value(w_78128), Value(7.0), Value(1.7), top2_78127, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2974, undefined, t176565, uint32_t(8)); });
(void)({ const Value t176566 = P14_78123; ({ const Value t176567[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78125}; invoke(t176566, NM(82), SITE(116665), t176567, uint32_t(5)); }); });
(void)({ const Value t176568 = P14_78123; ({ const Value t176569[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78126, Value(1.0)}; invoke(t176568, NM(246), SITE(116666), t176569, uint32_t(3)); }); });
(void)({ const Value t176570[] = {K_78120, P14_78123, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78127, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2974, undefined, t176570, uint32_t(8)); });
(void)({ const Value t176571 = P14_78123; ({ const Value t176572[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78125}; invoke(t176571, NM(245), SITE(116667), t176572, uint32_t(2)); }); });
(void)({ const Value t176573[] = {K_78120, ({ const Value t176574[] = {K_78120, ({ const Value t176575 = P14_78123; ({ const Value t176576[] = {Value(0.0)}; invoke(t176575, NM(83), SITE(116668), t176576, uint32_t(1)); }); }), ({ const Value t176577 = P14_78123; ({ const Value t176578[] = {Value((-0.4))}; invoke(t176577, NM(241), SITE(116669), t176578, uint32_t(1)); }); }), get(P14_78123, NM(235), SITE(116670)), get(T4_78122, NM(48), SITE(116671))}; call(G.pen6_2956, undefined, t176574, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3094, undefined, t176573, uint32_t(5)); });
if (less(({ const Value t176579[] = {K_78120}; call(G.eve3_2965, undefined, t176579, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176580[] = {K_78120, P14_78123, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2970, undefined, t176580, uint32_t(8)); });
}
return undefined;
}
// P28 98118
Value w12942(const Call& c) { (void)c;     Value o_78364 = c[0]; 
for (Keys t177150(o_78364); t177150.next();) { Value k_78365 = t177150.now();
if ((((((((equal(k_78365, TX(572)) || equal(k_78365, TX(522))) || equal(k_78365, TX(1393))) || equal(k_78365, TX(315))) || equal(k_78365, TX(6699))) || equal(k_78365, TX(494))) && equal(Value(kindOf(element(o_78364, k_78365))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177152 = o_78364; Value t177151 = get(t177152, NM(845), SITE(116959)); if (!truthy(t177151)) { t177151 = get(o_78364, NM(182), SITE(116961)); set(t177152, NM(845), t177151, SITE(116960)); } t177151; });
(void)({ const Value t177154 = ({ const Value t177153[] = {element(o_78364, k_78365)}; construct(global(NM(369), SITE(116962)), t177153, uint32_t(1)); }); put(o_78364, k_78365, t177154); t177154; });
}
}
}
return o_78364;
}
// road5 99426
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value K_79264 = c[0]; Value o_79265 = c[1]; 
(void)({ const Value t179742[] = {K_79264, o_79265}; call(G.centre_6554, undefined, t179742, uint32_t(2)); });
(void)f3521(K_79264, o_79265);
(void)f3530(K_79264);
return undefined;
}
// shore4 99671
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value X_79364 = c[0]; Value z_79365 = c[1]; Value base10_79366 = c[2]; Value k_79367 = c[3]; Value sd_79368 = c[4]; 
Value s2_79369 = ({ const Value t179817[] = {sd_79368, X_79364}; call(G.SHORE2_3171, undefined, t179817, uint32_t(2)); }); Value n3_79370 = ({ const Value t179818[] = {sd_79368, k_79367, X_79364, Value(((num(z_79365) * 0.42) + 230.0)), Value(((num(z_79365) * 0.15) + 70.0)), Value(((num(z_79365) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179818, uint32_t(6)); });
if (less(z_79365, s2_79369, 0)) {
return ({ Value t179823 = ({ const Value t179819[] = {Value((num(base10_79366) - 0.6)), ({ const Value t179820[] = {Value(Jmax(2.2, (num(base10_79366) - 3.4))), Value(0.9), ({ const Value t179821[] = {z_79365, Value(58.0), s2_79369}; call(G.ease_225, undefined, t179821, uint32_t(3)); })}; call(G.mix3_223, undefined, t179820, uint32_t(3)); }), ({ const Value t179822[] = {z_79365, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t179822, uint32_t(3)); })}; call(G.mix3_223, undefined, t179819, uint32_t(3)); }); add(t179823, Value((0.2 * num(n3_79370)))); });
}
double cape2_79371 = (less(z_79365, Value(420.0), 1) ? (num(({ const Value t179824[] = {sd_79368, add(k_79367, Value(200.0)), Value((num(X_79364) / ((num(z_79365) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t179824, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79371 > 0.0) ? ({ double t179826 = ((1.0 - std::exp(((-cape2_79371) * 4.4))) * (110.0 + (num(z_79365) * 0.035))); (t179826 * (0.55 + (0.7 * num(({ const Value t179825[] = {sd_79368, add(k_79367, Value(100.0)), X_79364, Value(((num(z_79365) * 0.2) + 200.0))}; call(G.ribs2_3161, undefined, t179825, uint32_t(4)); }))))); }) : (-8.0)));
}
// function 100512
Value w13163(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_79507 = c[0]; 
if (less(get(self, NM(847), SITE(118629)), Value(0.02), 1)) {
(void)({ const double t180090 = ({ Value t180089 = ({ const Value t180088 = get(o_79507, NM(847), SITE(118630)); truthy(t180088) ? t180088 : Value(0.0); }); Jmax(num(t180089), num(get(self, NM(847), SITE(118631)))); }); set(o_79507, NM(847), Value(t180090), SITE(118632)); t180090; });
}
return undefined;
}
// function 100783
Value w13199(const Call& c) { (void)c;   const Value id_79684 = c.fn->held_()[0]; const Value v_79685 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79684, v_79685});
}
// function 101438
Value w13225(const Call& c) { (void)c;   const Value top2_79761 = c.fn->held_()[0]; const double most_79766 = num(c.fn->held_()[1]); const Value G16_79760 = c.fn->held_()[2];  Value q2_79780 = c[0]; Value i_79781 = c[1]; 
return Value(({ Value t180547 = element(top2_79761, i_79781); Jmin(num(t180547), Jmax(num(q2_79780), (f13224(i_79781, G16_79760) + most_79766))); }));
}
// function 101610
Value w13255(const Call& c) { (void)c;      
return Value(0.0);
}
// mixc6 101774
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80096 = c[0]; Value b_80097 = c[1]; Value t_80098 = c[2]; 
return listed({({ const Value t180913[] = {element(a2_80096, 0.0), element(b_80097, 0.0), t_80098}; call(G.mix3_223, undefined, t180913, uint32_t(3)); }), ({ const Value t180914[] = {element(a2_80096, 1.0), element(b_80097, 1.0), t_80098}; call(G.mix3_223, undefined, t180914, uint32_t(3)); }), ({ const Value t180915[] = {element(a2_80096, 2.0), element(b_80097, 2.0), t_80098}; call(G.mix3_223, undefined, t180915, uint32_t(3)); })});
}
// near10 102293
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value w_80123 = c[0]; Value X_80124 = c[1]; 
if (truthy(get(w_80123, NM(92), SITE(119283)))) {
return G.NONE4_3275;
}
Value m3_80125 = ({ const Value t180944 = G.M5_3276; ({ const Value t180945[] = {w_80123}; invoke(t180944, NM(176), SITE(119284), t180945, uint32_t(1)); }); });
if (!truthy(m3_80125)) {
(void)({ const Value t180946 = G.M5_3276; ({ const Value t180947[] = {w_80123, (m3_80125 = construct(global(NM(396), SITE(119285)), nullptr, uint32_t(0)))}; invoke(t180946, NM(179), SITE(119286), t180947, uint32_t(2)); }); });
}
double k_80126 = std::floor((num(X_80124) / G.CELL11_3273));
Value l_80127 = ({ const Value t180948 = m3_80125; ({ const Value t180949[] = {Value(k_80126)}; invoke(t180948, NM(176), SITE(119287), t180949, uint32_t(1)); }); });
if (!truthy(l_80127)) {
{
if (less(get(m3_80125, NM(177), SITE(119288)), Value(400.0), 1)) {
(void)({ const Value t180950 = m3_80125; invoke(t180950, NM(178), SITE(119289), nullptr, uint32_t(0)); });
}
(void)({ const Value t180951 = m3_80125; ({ const Value t180952[] = {Value(k_80126), (l_80127 = ({ const Value t180953 = w_80123; ({ const Value t180954[] = {Value(({ double t180955 = (k_80126 * G.CELL11_3273); (t180955 - G.REACH6_3274); })), Value(({ double t180956 = ((k_80126 + 1.0) * G.CELL11_3273); (t180956 + G.REACH6_3274); })), TX(56)}; invoke(t180953, NM(74), SITE(119290), t180954, uint32_t(3)); }); }))}; invoke(t180951, NM(179), SITE(119291), t180952, uint32_t(2)); }); });
}
}
return l_80127;
}
// siteOf 104933
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value w_81233 = c[0]; 
return (truthy(({ Value t183735; t183735 = ({ const Value t183737 = ({ const Value t183736 = w_81233; if (t183736.none()) goto L183734; get(t183736, NM(1746), SITE(120658)); }); if (t183737.none()) goto L183734; get(t183737, NM(449), SITE(120659)); }); L183734: t183735; })) ? get(w_81233, NM(1746), SITE(120653)) : ({ const Value t183733 = ({ const Value t183732 = ({ Value t183726 = G.SITES_3322; element(t183726, ({ Value t183724; t183724 = ({ const Value t183725 = w_81233; if (t183725.none()) goto L183723; get(t183725, NM(1746), SITE(120654)); }); L183723: t183724; })); }); truthy(t183732) ? t183732 : ({ Value t183731 = G.SITES_3322; element(t183731, ({ Value t183730 = G.LANDS2_3323; element(t183730, ({ Value t183728; t183728 = get(({ const Value t183729 = w_81233; if (t183729.none()) goto L183727; get(t183729, NM(78), SITE(120655)); }), NM(49), SITE(120656)); L183727: t183728; })); })); }); }); truthy(t183733) ? t183733 : get(G.SITES_3322, NM(447), SITE(120657)); }));
}
// function 105132
Value w13463(const Call& c) { (void)c;   const Value s2_81255 = c.fn->held_()[0];  Value a2_81262 = c[0]; Value b_81263 = c[1]; 
return Value(({ double t183826 = std::fabs((num(get(a2_81262, NM(83), SITE(120728))) - num(s2_81255))); (t183826 - std::fabs((num(get(b_81263, NM(83), SITE(120729))) - num(s2_81255)))); }));
}
// cell 105505
Value w13487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81343 = c[0]; Value pick7_81344 = c[1]; Value draw4_81345 = c[2]; Value t183909 = c[3]; if (t183909.undef()) t183909 = Value(1.0); Value wide4_81346 = t183909; 
Value key7_81347 = add(name_81343, pick7_81344);
Value q2_81348 = ({ const Value t183910 = get(self, NM(1611), SITE(120794)); ({ const Value t183911[] = {key7_81347}; invoke(t183910, NM(176), SITE(120795), t183911, uint32_t(1)); }); });
if (truthy(q2_81348)) {
return q2_81348;
}
Value n3_81349 = get(get(self, NM(1611), SITE(120796)), NM(177), SITE(120797));
if (less(n3_81349, Value(({ double t183912 = G.ROW4_3375; (t183912 * G.ROW4_3375); })), 3)) {
return get(({ const Value t183914 = ({ const Value t183913 = get(self, NM(1611), SITE(120798)); invoke(t183913, NM(1296), SITE(120799), nullptr, uint32_t(0)); }); invoke(t183914, NM(494), SITE(120800), nullptr, uint32_t(0)); }), NM(495), SITE(120801));
}
Value c2_81350 = get(self, NM(128), SITE(120802)); double k_81351 = ((G.CELL13_3374 / Jmax(num(wide4_81346), 1.02)) * 0.97);
(void)({ const Value t183915 = c2_81350; ({ const Value t183916[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183915, NM(1039), SITE(120803), t183916, uint32_t(6)); }); });
(void)({ const Value t183917 = c2_81350; ({ const Value t183918[] = {Value(0.0), Value(0.0), Value(G.CELL13_3374), Value(G.CELL13_3374)}; invoke(t183917, NM(1771), SITE(120804), t183918, uint32_t(4)); }); });
(void)({ const Value t183919 = c2_81350; ({ const Value t183920[] = {Value(k_81351), Value(0.0), Value(0.0), Value((-k_81351)), Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0))}; invoke(t183919, NM(1039), SITE(120805), t183920, uint32_t(6)); }); });
(void)({ const Value t183922 = ({ const Value t183921 = TX(82); set(c2_81350, NM(157), t183921, SITE(120806)); t183921; }); set(c2_81350, NM(156), t183922, SITE(120807)); t183922; });
(void)({ const Value t183923[] = {c2_81350, pick7_81344}; call(draw4_81345, undefined, t183923, uint32_t(2)); });
(void)(q2_81348 = made(SHAPE(1967), {Value(({ double t183924 = Jmod(num(n3_81349), G.ROW4_3375); (t183924 / G.ROW4_3375); })), Value(({ double t183925 = double(i32((num(n3_81349) / G.ROW4_3375)) | i32(0.0)); (t183925 / G.ROW4_3375); })), Value((G.CELL13_3374 / k_81351)), Value((G.CELL13_3374 / k_81351))}));
(void)({ const Value t183926 = get(self, NM(1611), SITE(120808)); ({ const Value t183927[] = {key7_81347, q2_81348}; invoke(t183926, NM(179), SITE(120809), t183927, uint32_t(2)); }); });
(void)({ const Value t183928 = get(self, NM(312), SITE(120810)); ({ const Value t183929[] = {get(self, NM(1321), SITE(120811)), get(c2_81350, NM(1498), SITE(120812)), Value(({ double t183930 = Jmod(num(n3_81349), G.ROW4_3375); (t183930 * G.CELL13_3374); })), Value(({ double t183931 = double(i32((num(n3_81349) / G.ROW4_3375)) | i32(0.0)); (t183931 * G.CELL13_3374); })), Value(false)}; invoke(t183928, NM(161), SITE(120813), t183929, uint32_t(5)); }); });
(void)({ const bool t183932 = true; set(self, NM(1352), Value(t183932), SITE(120814)); t183932; });
return q2_81348;
}
// function 105770
Value w13521(const Call& c) { (void)c;   Box* l_81541 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81544 = c[0]; Value e_81545 = c[1]; 
if (equal(what_81544, TX(2114))) {
(void)({ const Value t184295 = get(l_81541->v, NM(1044), SITE(121073)); ({ const Value t184296[] = {e_81545}; invoke(t184295, NM(2), SITE(121074), t184296, uint32_t(1)); }); });
} else {
if (equal(what_81544, TX(1793))) {
(void)({ Value t184298 = l_81541->v; ({ const Value t184297 = get(e_81545, NM(108), SITE(121075)); set(t184298, NM(1612), t184297, SITE(121076)); t184297; }); });
}
}
return undefined;
}
// field 105972
Value w13562(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_81550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81737 = c[0]; Value t184576 = c[1]; if (t184576.undef()) t184576 = Value(24.0); Value n3_81738 = t184576; 
return Value(function(w13563, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_81550), 0)}, 2));
}
// belt 106452
Value w13686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82406 = c[0]; Value h4_82407 = c[1]; Value Q2_82408 = c[2]; Value l_82409 = c[3]; const Value t185562 = c[4]; needObject(t185562); Value z_82410 = get(t185562, NM(108), SITE(121820)); Value H6_82411 = get(t185562, NM(200), SITE(121821)); Value a2_82412 = c[5]; Value b_82413 = c[6]; 
const Value t185563 = k_82406; needObject(t185563); Value L3_82414 = get(t185563, NM(171), SITE(121822)); Value F6_82415 = get(t185563, NM(283), SITE(121823)); Value pt_82416 = get(t185563, NM(3137), SITE(121824)); Value band5_82417 = get(t185563, NM(568), SITE(121825)); Value fine_82418 = get(t185563, NM(832), SITE(121826)); Value o_82419 = Value(function(w13687, "o", 1, {Q2_82408, z_82410, self}, 2)); Value m3_82420 = ({ const Value t185564 = l_82409; ({ const Value t185565[] = {Value(function(w13688, "", 1, {h4_82407}, 2))}; invoke(t185564, NM(52), SITE(121827), t185565, uint32_t(1)); }); });
if ((!truthy(fine_82418) || less(lengthOf(m3_82420, SITE(121828)), Value(2.0), 0))) {
return undefined;
}
for (Walk t185566(listed({Value((-0.7)), Value(0.7)})); t185566.next();) { Value e_82423 = t185566.now();
(void)({ const Value t185567[] = {m3_82420, Value(function(w13689, "", 1, {o_82419, e_82423}, 2)), Value((num(H6_82411) - 0.3)), Value(function(w13690, "", 1, {o_82419, e_82423}, 2)), add(H6_82411, Value(0.3)), (((num(e_82423) * num(get(Q2_82408, NM(84), SITE(121829)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3143), SITE(121830))}; call(band5_82417, undefined, t185567, uint32_t(7)); });
}
(void)({ const Value t185568[] = {m3_82420, Value(function(w13691, "", 1, {o_82419}, 2)), add(H6_82411, Value(0.1)), Value(function(w13692, "", 1, {o_82419}, 2)), add(H6_82411, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3143), SITE(121831))}; call(band5_82417, undefined, t185568, uint32_t(7)); });
(void)({ const Value t185569[] = {m3_82420, Value(function(w13693, "", 1, {o_82419}, 2)), Value((num(H6_82411) - 0.3)), Value(function(w13694, "", 1, {o_82419}, 2)), Value((num(H6_82411) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3143), SITE(121832))}; call(band5_82417, undefined, t185569, uint32_t(7)); });
{ double s2_82430 = (std::ceil((num(a2_82412) / 9.0)) * 9.0);
for (; less(Value(s2_82430), b_82413, 0); (void)(s2_82430 = (s2_82430 + 9.0))) {
if ((({ double t185571 = s2_82430; less(Value(t185571), add(get(h4_82407, NM(95), SITE(121833)), Value(20.0)), 1); }) && ({ double t185572 = s2_82430; (t185572 < (num(get(h4_82407, NM(96), SITE(121834))) - 20.0)); }))) {
{
Value f3_82431 = ({ const Value t185573[] = {Value(s2_82430)}; call(F6_82415, undefined, t185573, uint32_t(1)); }); Value g_82432 = ({ const Value t185574[] = {Value((s2_82430 + 1.4))}; call(F6_82415, undefined, t185574, uint32_t(1)); }); Value e_82433 = ({ const Value t185575[] = {Value((s2_82430 - 1.4))}; call(F6_82415, undefined, t185575, uint32_t(1)); }); Value q2_82434 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t185576(listed({g_82432, e_82433})); t185576.next();) { Value x_82435 = t185576.now();
(void)({ const Value t185577 = L3_82414; ({ const Value t185578[] = {({ const Value t185579[] = {x_82435, Value((num(({ const Value t185580[] = {x_82435}; call(o_82419, undefined, t185580, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_82416, undefined, t185579, uint32_t(3)); }), ({ const Value t185581[] = {x_82435, add(({ const Value t185582[] = {x_82435}; call(o_82419, undefined, t185582, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_82416, undefined, t185581, uint32_t(3)); }), ({ const Value t185583[] = {f3_82431, add(({ const Value t185584[] = {f3_82431}; call(o_82419, undefined, t185584, uint32_t(1)); }), Value(0.1)), H6_82411}; call(pt_82416, undefined, t185583, uint32_t(3)); }), ({ const Value t185585[] = {f3_82431, Value((num(({ const Value t185586[] = {f3_82431}; call(o_82419, undefined, t185586, uint32_t(1)); })) - 0.1)), H6_82411}; call(pt_82416, undefined, t185585, uint32_t(3)); }), q2_82434, get(self, NM(3143), SITE(121835))}; invoke(t185577, NM(1626), SITE(121836), t185578, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 106555
Value w13733(const Call& c) { (void)c;   const Value o_82600 = c.fn->held_()[0]; const Value e_82609 = c.fn->held_()[1];  Value f3_82611 = c[0]; 
return add(({ const Value t185790[] = {f3_82611}; call(o_82600, undefined, t185790, uint32_t(1)); }), e_82609);
}
// flies 108056
bool f13837(Value s2_83098) { 
while (truthy(s2_83098)) {
{
if (truthy(get(s2_83098, NM(1726), SITE(122730)))) {
return true;
}
(void)(s2_83098 = get(s2_83098, NM(1290), SITE(122731)));
}
}
return false;
}
// free 110473
Value w13948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83431 = c[0]; 
(void)({ const Value t187426 = get(self, NM(312), SITE(123326)); ({ const Value t187427[] = {get(q2_83431, NM(78), SITE(123327))}; invoke(t187426, NM(470), SITE(123328), t187427, uint32_t(1)); }); });
if (truthy(get(q2_83431, NM(3171), SITE(123329)))) {
(void)({ const Value t187428 = get(self, NM(312), SITE(123330)); ({ const Value t187429[] = {get(q2_83431, NM(3171), SITE(123331))}; invoke(t187428, NM(470), SITE(123332), t187429, uint32_t(1)); }); });
}
(void)({ const Value t187430 = get(self, NM(312), SITE(123333)); ({ const Value t187431[] = {get(q2_83431, NM(412), SITE(123334))}; invoke(t187430, NM(470), SITE(123335), t187431, uint32_t(1)); }); });
(void)({ const Value t187432 = get(self, NM(312), SITE(123336)); ({ const Value t187433[] = {get(q2_83431, NM(2394), SITE(123337))}; invoke(t187432, NM(470), SITE(123338), t187433, uint32_t(1)); }); });
(void)({ const Value t187434 = get(self, NM(312), SITE(123339)); ({ const Value t187435[] = {get(q2_83431, NM(219), SITE(123340))}; invoke(t187434, NM(470), SITE(123341), t187435, uint32_t(1)); }); });
(void)({ const Value t187436 = get(self, NM(312), SITE(123342)); ({ const Value t187437[] = {get(q2_83431, NM(833), SITE(123343))}; invoke(t187436, NM(470), SITE(123344), t187437, uint32_t(1)); }); });
(void)({ const Value t187438 = get(self, NM(312), SITE(123345)); ({ const Value t187439[] = {get(q2_83431, NM(1454), SITE(123346))}; invoke(t187438, NM(470), SITE(123347), t187439, uint32_t(1)); }); });
for (Walk t187440(get(q2_83431, NM(440), SITE(123348))); t187440.next();) { Value i_83432 = t187440.now();
{
(void)({ const Value t187441 = get(self, NM(312), SITE(123349)); ({ const Value t187442[] = {get(i_83432, NM(235), SITE(123350))}; invoke(t187441, NM(470), SITE(123351), t187442, uint32_t(1)); }); });
(void)({ const Value t187443 = get(self, NM(312), SITE(123352)); ({ const Value t187444[] = {get(i_83432, NM(444), SITE(123353))}; invoke(t187443, NM(470), SITE(123354), t187444, uint32_t(1)); }); });
(void)({ const Value t187445 = get(self, NM(312), SITE(123355)); ({ const Value t187446[] = {get(i_83432, NM(253), SITE(123356))}; invoke(t187445, NM(470), SITE(123357), t187446, uint32_t(1)); }); });
(void)({ const Value t187447 = get(self, NM(312), SITE(123358)); ({ const Value t187448[] = {get(i_83432, NM(1035), SITE(123359))}; invoke(t187447, NM(470), SITE(123360), t187448, uint32_t(1)); }); });
(void)({ Value t187450; t187450 = ({ const Value t187451 = get(i_83432, NM(1729), SITE(123361)); if (t187451.none()) goto L187449; invoke(t187451, NM(470), SITE(123362), nullptr, uint32_t(0)); }); L187449: t187450; });
}
}
(void)({ Value t187453; t187453 = ({ const Value t187454 = get(self, NM(325), SITE(123363)); if (t187454.none()) goto L187452; ({ const Value t187455[] = {q2_83431}; invoke(t187454, NM(933), SITE(123364), t187455, uint32_t(1)); }); }); L187452: t187453; });
(void)({ const bool t187456 = true; set(q2_83431, NM(928), Value(t187456), SITE(123365)); t187456; });
return undefined;
}
// grove 111014
Value w14057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83926 = c[0]; 
Value w_83927 = get(self, NM(4), SITE(124322)); double S03_83928 = (num(k_83926) * G.WOOD6_3567); Value o_83929 = ({ const Value t188441 = get(self, NM(122), SITE(124323)); ({ const Value t188442[] = {Value(S03_83928), Value(object())}; invoke(t188441, NM(53), SITE(124324), t188442, uint32_t(2)); }); }); Value out10_83930 = made(SHAPE(2008), {Value(S03_83928), Value(G.WOOD6_3567), get(o_83929, NM(7), SITE(124325)), get(o_83929, NM(8), SITE(124326)), get(o_83929, NM(108), SITE(124327)), Value(array()), get(self, NM(332), SITE(124328)), ({ const Value t188443 = w_83927; ({ const Value t188444[] = {Value((S03_83928 - 700.0)), Value(((S03_83928 + G.WOOD6_3567) + 700.0))}; invoke(t188443, NM(74), SITE(124329), t188444, uint32_t(2)); }); })}); Value list5_83931 = get(out10_83930, NM(74), SITE(124330));
{ double q2_83934 = S03_83928;
for (; ({ double t188446 = q2_83934; (t188446 < (S03_83928 + G.WOOD6_3567)); }); (void)(q2_83934 = (q2_83934 + 100.0))) {
(void)({ const Value t188447 = self; ({ const Value t188448[] = {out10_83930, Value(q2_83934), made(SHAPE(2006), {({ const Value t188449 = list5_83931; ({ const Value t188450[] = {Value(function(w14058, "", 1, {}, 2))}; invoke(t188449, NM(52), SITE(124331), t188450, uint32_t(1)); }); }), ({ const Value t188451 = list5_83931; ({ const Value t188452[] = {Value(function(w14059, "", 1, {}, 2))}; invoke(t188451, NM(52), SITE(124332), t188452, uint32_t(1)); }); }), ({ const Value t188453 = list5_83931; ({ const Value t188454[] = {Value(function(w14060, "", 1, {}, 2))}; invoke(t188453, NM(52), SITE(124333), t188454, uint32_t(1)); }); }), ({ const Value t188455 = list5_83931; ({ const Value t188456[] = {Value(function(w14061, "", 1, {}, 2))}; invoke(t188455, NM(52), SITE(124334), t188456, uint32_t(1)); }); })})}; invoke(t188447, NM(3129), SITE(124335), t188448, uint32_t(3)); }); });
} }
Value all6_83932 = ({ const Value t188457 = get(out10_83930, NM(270), SITE(124336)); truthy(t188457) ? t188457 : Value(array()); });
(void)({ const Value t188458 = all6_83932; ({ const Value t188459[] = {Value(function(w14062, "", 2, {}, 2))}; invoke(t188458, NM(67), SITE(124337), t188459, uint32_t(1)); }); });
Value V3_83933 = Value(array());
for (Walk t188460(all6_83932); t188460.next();) { Value q2_83941 = t188460.now();
(void)({ const Value t188461 = V3_83933; ({ Arr* t188462 = array(1); spread(t188462, element(q2_83941, 1.0)); const Value t188462r = invoke(t188461, NM(2), SITE(124338), t188462->a, uint32_t(t188462->n)); keep(t188462); t188462r; }); });
}
(void)({ const Value t188463 = null; set(out10_83930, NM(270), t188463, SITE(124339)); t188463; });
if (truthy(lengthOf(V3_83933, SITE(124340)))) {
(void)({ const Value t188467 = ({ const Value t188464 = get(self, NM(312), SITE(124341)); ({ const Value t188465[] = {TX(2420), ({ const Value t188466[] = {V3_83933}; construct(global(NM(510), SITE(124342)), t188466, uint32_t(1)); })}; invoke(t188464, NM(1733), SITE(124343), t188465, uint32_t(2)); }); }); set(out10_83930, NM(219), t188467, SITE(124344)); t188467; });
}
if (truthy(get(out10_83930, NM(3171), SITE(124345)))) {
{
(void)({ const Value t188471 = ({ const Value t188468 = get(self, NM(312), SITE(124346)); ({ const Value t188469[] = {TX(1354), ({ const Value t188470[] = {get(out10_83930, NM(3171), SITE(124347))}; construct(global(NM(510), SITE(124348)), t188470, uint32_t(1)); })}; invoke(t188468, NM(1733), SITE(124349), t188469, uint32_t(2)); }); }); set(out10_83930, NM(3171), t188471, SITE(124350)); t188471; });
}
}
return out10_83930;
}
// function 111443
Value w14145(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84468 = c.fn->held_()[0]; const Value ch2_84432 = c.fn->held_()[1];  Value e_84469 = c[0]; 
return Value(({ double t189478 = std::fabs(({ Value t189477 = get(e_84469, NM(77), SITE(125178)); (num(t189477) - f14144(q2_84468, ch2_84432)); })); less(Value(t189478), add(get(G.STOP_674, NM(100), SITE(125179)), Value(20.0)), 0); }));
}
// m 118937
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value t_86425 = c[0]; 
return ({ const Value t197023[] = {add(TX(1393), t_86425), Value(function(w14706, "", 0, {t_86425}, 2))}; call(G.memo_3754, undefined, t197023, uint32_t(2)); });
}
// function 118938
Value w14708(const Call& c) { (void)c;     Value v_86429 = c[0]; 
return ({ Obj* t197031 = object(2); copyInto(t197031, v_86429); t197031->put(NM(7), Value((-num(get(v_86429, NM(7), SITE(129118)))))); Value{t197031}; });
}
// bonnet 119417
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86536 = c[0]; 
Value d_86537 = ({ const Value t198037[] = {TX(9399)}; call(G.s_3757, undefined, t198037, uint32_t(1)); });
(void)({ const Value t198038 = P14_86536; ({ const Value t198039[] = {d_86537}; invoke(t198038, NM(181), SITE(129464), t198039, uint32_t(1)); }); });
(void)({ const Value t198040 = P14_86536; ({ const Value t198041[] = {d_86537, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t198040, NM(236), SITE(129465), t198041, uint32_t(4)); }); });
(void)({ const Value t198042 = P14_86536; ({ const Value t198043[] = {({ const Value t198044[] = {TX(9400)}; call(G.s_3757, undefined, t198044, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198042, NM(183), SITE(129466), t198043, uint32_t(4)); }); });
(void)({ const Value t198045 = P14_86536; ({ const Value t198046[] = {({ const Value t198047[] = {TX(9401)}; call(G.s_3757, undefined, t198047, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198045, NM(183), SITE(129467), t198046, uint32_t(4)); }); });
return undefined;
}
// bonnet 119602
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86576 = c[0]; 
Value d_86577 = ({ const Value t198420[] = {TX(9486)}; call(G.s_3757, undefined, t198420, uint32_t(1)); });
(void)({ const Value t198421 = P14_86576; ({ const Value t198422[] = {d_86577}; invoke(t198421, NM(181), SITE(129593), t198422, uint32_t(1)); }); });
(void)({ const Value t198423 = P14_86576; ({ const Value t198424[] = {d_86577, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198423, NM(236), SITE(129594), t198424, uint32_t(4)); }); });
return undefined;
}
// draw 127553
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88621 = c[0]; 
(void)({ const Value t213215 = P14_88621; ({ const Value t213216[] = {({ const Value t213217[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t213217, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213215, NM(183), SITE(134979), t213216, uint32_t(4)); }); });
(void)({ const Value t213218 = P14_88621; ({ const Value t213219[] = {({ const Value t213220[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3835, undefined, t213220, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213218, NM(183), SITE(134980), t213219, uint32_t(4)); }); });
(void)({ const Value t213221 = P14_88621; ({ const Value t213222[] = {({ const Value t213223[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3835, undefined, t213223, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213221, NM(183), SITE(134981), t213222, uint32_t(4)); }); });
(void)({ const Value t213224 = P14_88621; ({ const Value t213225[] = {({ const Value t213226[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t213226, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.6)}; invoke(t213224, NM(183), SITE(134982), t213225, uint32_t(4)); }); });
{ double i_88622 = 0.0;
for (; (i_88622 < 48.0); (i_88622 = (i_88622 + 1.0))) {
{
double a2_88623 = (i_88622 * 0.131); double r_88624 = (18.9 + (Jmod(i_88622, 3.0) * 0.4));
(void)({ const Value t213228 = P14_88621; ({ const Value t213229[] = {glue({TX(1643), ({ const Value t213230 = Value((r_88624 * std::cos(a2_88623))); ({ const Value t213231[] = {Value(2.0)}; invoke(t213230, NM(174), SITE(134983), t213231, uint32_t(1)); }); }), TX(1), ({ const Value t213232 = Value((r_88624 * std::sin(a2_88623))); ({ const Value t213233[] = {Value(2.0)}; invoke(t213232, NM(174), SITE(134984), t213233, uint32_t(1)); }); }), TX(2502), ({ const Value t213234 = Value((r_88624 * std::cos((a2_88623 + 0.1)))); ({ const Value t213235[] = {Value(2.0)}; invoke(t213234, NM(174), SITE(134985), t213235, uint32_t(1)); }); }), TX(1), ({ const Value t213236 = Value((r_88624 * std::sin((a2_88623 + 0.1)))); ({ const Value t213237[] = {Value(2.0)}; invoke(t213236, NM(174), SITE(134986), t213237, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213228, NM(183), SITE(134987), t213229, uint32_t(4)); }); });
}
} }
for (Walk t213238(listed({Value(3.0), Value(177.0), Value(270.0)})); t213238.next();) { Value a2_88625 = t213238.now();
{
double c2_88626 = std::cos(((num(a2_88625) * M_PI) / 180.0)); double s2_88627 = std::sin(((num(a2_88625) * M_PI) / 180.0)); Value S37_88629 = glue({TX(1643), f15075(Value(4.0), 3.4, c2_88626, s2_88627), TX(2502), f15075(Value(12.0), 2.0, c2_88626, s2_88627), TX(2502), f15075(Value(16.4), 1.7, c2_88626, s2_88627), TX(2502), f15075(Value(18.3), 3.0, c2_88626, s2_88627), TX(2502), f15075(Value(18.3), (-3.0), c2_88626, s2_88627), TX(2502), f15075(Value(16.4), (-1.7), c2_88626, s2_88627), TX(2502), f15075(Value(12.0), (-2.0), c2_88626, s2_88627), TX(2502), f15075(Value(4.0), (-3.4), c2_88626, s2_88627), TX(2503)});
(void)({ const Value t213239 = P14_88621; ({ const Value t213240[] = {S37_88629, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213239, NM(181), SITE(134988), t213240, uint32_t(2)); }); });
(void)({ const Value t213241 = P14_88621; ({ const Value t213242[] = {S37_88629, Value(0.3), TX(2505), Value(0.6)}; invoke(t213241, NM(183), SITE(134989), t213242, uint32_t(4)); }); });
(void)({ const Value t213243 = P14_88621; ({ const Value t213244[] = {glue({TX(1643), f15075(Value(6.0), 2.7, c2_88626, s2_88627), TX(2502), f15075(Value(12.0), 1.65, c2_88626, s2_88627), TX(2502), f15075(Value(16.4), 1.35, c2_88626, s2_88627)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213243, NM(183), SITE(134990), t213244, uint32_t(4)); }); });
for (Walk t213245(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213245.next();) { const Value t213246 = listOf(t213245.now()); Value r_88632 = element(t213246, 0.0); Value q2_88633 = element(t213246, 1.0);
{
const Value t213251 = listOf(({ const Value t213249 = ({ const Value t213247 = f15075(r_88632, 0.0, c2_88626, s2_88627); ({ const Value t213248[] = {TX(1)}; invoke(t213247, NM(20), SITE(134991), t213248, uint32_t(1)); }); }); ({ const Value t213250[] = {global(NM(1043), SITE(134992))}; invoke(t213249, NM(16), SITE(134993), t213250, uint32_t(1)); }); })); Value x_88634 = element(t213251, 0.0); Value y_88635 = element(t213251, 1.0);
(void)({ const Value t213252 = P14_88621; ({ const Value t213253[] = {({ const Value t213254[] = {x_88634, y_88635, q2_88633}; call(G.ell_3835, undefined, t213254, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213252, NM(181), SITE(134994), t213253, uint32_t(2)); }); });
(void)({ const Value t213255 = P14_88621; ({ const Value t213256[] = {({ const Value t213257[] = {x_88634, y_88635, q2_88633}; call(G.ell_3835, undefined, t213257, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.8)}; invoke(t213255, NM(183), SITE(134995), t213256, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213258 = P14_88621; ({ const Value t213259[] = {({ const Value t213260[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213260, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213258, NM(181), SITE(134996), t213259, uint32_t(2)); }); });
(void)({ const Value t213261 = P14_88621; ({ const Value t213262[] = {({ const Value t213263[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213263, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213261, NM(236), SITE(134997), t213262, uint32_t(4)); }); });
(void)({ const Value t213264 = P14_88621; ({ const Value t213265[] = {({ const Value t213266[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3835, undefined, t213266, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213264, NM(183), SITE(134998), t213265, uint32_t(4)); }); });
(void)({ const Value t213267 = P14_88621; ({ const Value t213268[] = {({ const Value t213269[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3835, undefined, t213269, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213267, NM(181), SITE(134999), t213268, uint32_t(2)); }); });
(void)({ const Value t213270 = P14_88621; ({ const Value t213271[] = {({ const Value t213272[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3835, undefined, t213272, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213270, NM(181), SITE(135000), t213271, uint32_t(2)); }); });
{ double i_88636 = (-2.0);
for (; (i_88636 < 2.0); (i_88636 = (i_88636 + 1.0))) {
{ double k_88637 = (-2.0);
for (; (k_88637 < 2.0); (k_88637 = (k_88637 + 1.0))) {
if (truthy(Jmod(({ double t213275 = i_88636; (t213275 + k_88637); }), 2.0))) {
(void)({ const Value t213276 = P14_88621; ({ const Value t213277[] = {glue({TX(1643), Value(i_88636), TX(1), Value(k_88637), TX(12360)}), TX(1575), Value(0.9)}; invoke(t213276, NM(181), SITE(135001), t213277, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213278 = P14_88621; ({ const Value t213279[] = {({ const Value t213280[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3835, undefined, t213280, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213278, NM(183), SITE(135002), t213279, uint32_t(4)); }); });
return undefined;
}
// dash 128807
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88941 = c[0]; 
(void)({ const Value t215451 = P14_88941; ({ const Value t215452[] = {({ const Value t215453[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t215453, uint32_t(5)); }), TX(1424)}; invoke(t215451, NM(181), SITE(135825), t215452, uint32_t(2)); }); });
(void)({ const Value t215454 = P14_88941; ({ const Value t215455[] = {({ const Value t215456[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t215456, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215454, NM(236), SITE(135826), t215455, uint32_t(4)); }); });
(void)({ const Value t215457 = P14_88941; ({ const Value t215458[] = {({ const Value t215459[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215459, uint32_t(4)); }), TX(1424)}; invoke(t215457, NM(181), SITE(135827), t215458, uint32_t(2)); }); });
Value d_88942 = ({ const Value t215460[] = {TX(12792)}; call(G.shut_3784, undefined, t215460, uint32_t(1)); });
(void)({ const Value t215461 = P14_88941; ({ const Value t215462[] = {d_88942, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215461, NM(181), SITE(135828), t215462, uint32_t(2)); }); });
(void)({ const Value t215463 = P14_88941; ({ const Value t215464[] = {d_88942, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215463, NM(236), SITE(135829), t215464, uint32_t(4)); }); });
Value w_88943 = ({ const Value t215465[] = {TX(12793)}; call(G.shut_3784, undefined, t215465, uint32_t(1)); });
(void)({ const Value t215466 = P14_88941; ({ const Value t215467[] = {w_88943, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215466, NM(236), SITE(135830), t215467, uint32_t(4)); }); });
{ double x_88944 = 34.0;
for (; (x_88944 < 128.0); (void)(x_88944 = (x_88944 + 3.0))) {
(void)({ const Value t215469 = P14_88941; ({ const Value t215470[] = {glue({TX(1643), Value(x_88944), TX(12794)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215469, NM(183), SITE(135831), t215470, uint32_t(4)); }); });
} }
for (Walk t215471(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215471.next();) { Value y_88945 = t215471.now();
(void)({ const Value t215472 = P14_88941; ({ const Value t215473[] = {glue({TX(12214), y_88945, TX(12795), Value((num(y_88945) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215472, NM(183), SITE(135832), t215473, uint32_t(4)); }); });
}
(void)({ const Value t215474 = P14_88941; ({ const Value t215475[] = {({ const Value t215476[] = {TX(12796)}; call(G.run4_3785, undefined, t215476, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215474, NM(183), SITE(135833), t215475, uint32_t(4)); }); });
(void)({ const Value t215477 = P14_88941; ({ const Value t215478[] = {({ const Value t215479[] = {TX(12797)}; call(G.shut_3784, undefined, t215479, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215477, NM(236), SITE(135834), t215478, uint32_t(4)); }); });
(void)({ const Value t215480 = P14_88941; ({ const Value t215481[] = {({ const Value t215482[] = {TX(12798)}; call(G.shut_3784, undefined, t215482, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215480, NM(236), SITE(135835), t215481, uint32_t(4)); }); });
(void)({ const Value t215483 = P14_88941; ({ const Value t215484[] = {({ const Value t215485[] = {TX(12799)}; call(G.run4_3785, undefined, t215485, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215483, NM(183), SITE(135836), t215484, uint32_t(4)); }); });
(void)({ const Value t215486 = P14_88941; ({ const Value t215487[] = {({ const Value t215488[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215488, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215486, NM(181), SITE(135837), t215487, uint32_t(2)); }); });
(void)({ const Value t215489 = P14_88941; ({ const Value t215490[] = {({ const Value t215491[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215491, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t215489, NM(183), SITE(135838), t215490, uint32_t(4)); }); });
(void)({ const Value t215492 = P14_88941; ({ const Value t215493[] = {({ const Value t215494[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215494, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215492, NM(181), SITE(135839), t215493, uint32_t(2)); }); });
for (Walk t215495(listed({Value(39.3), Value(52.7)})); t215495.next();) { Value x_88946 = t215495.now();
{
(void)({ const Value t215496 = P14_88941; ({ const Value t215497[] = {({ const Value t215498[] = {x_88946, Value((-35.8)), Value(1.5)}; call(G.ov2_3786, undefined, t215498, uint32_t(3)); }), TX(2549)}; invoke(t215496, NM(181), SITE(135840), t215497, uint32_t(2)); }); });
(void)({ const Value t215499 = P14_88941; ({ const Value t215500[] = {({ const Value t215501[] = {x_88946, Value((-35.8)), Value(0.7)}; call(G.ov2_3786, undefined, t215501, uint32_t(3)); }), TX(1424)}; invoke(t215499, NM(181), SITE(135841), t215500, uint32_t(2)); }); });
}
}
(void)({ const Value t215502 = P14_88941; ({ const Value t215503[] = {({ const Value t215504[] = {TX(12800)}; call(G.shut_3784, undefined, t215504, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215502, NM(183), SITE(135842), t215503, uint32_t(4)); }); });
(void)({ const Value t215505 = P14_88941; ({ const Value t215506[] = {({ const Value t215507[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t215507, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t215505, NM(181), SITE(135843), t215506, uint32_t(3)); }); });
(void)({ const Value t215508[] = {P14_88941, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t215508, uint32_t(7)); });
for (Walk t215509(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215509.next();) { const Value t215510 = listOf(t215509.now()); Value x_88947 = element(t215510, 0.0); Value c2_88948 = element(t215510, 1.0);
{
(void)({ const Value t215511 = P14_88941; ({ const Value t215512[] = {({ const Value t215513[] = {x_88947, Value((-39.4)), Value(1.7)}; call(G.ov2_3786, undefined, t215513, uint32_t(3)); }), TX(1424)}; invoke(t215511, NM(181), SITE(135844), t215512, uint32_t(2)); }); });
(void)({ const Value t215514 = P14_88941; ({ const Value t215515[] = {({ const Value t215516[] = {x_88947, Value((-39.4)), Value(1.3)}; call(G.ov2_3786, undefined, t215516, uint32_t(3)); }), c2_88948}; invoke(t215514, NM(181), SITE(135845), t215515, uint32_t(2)); }); });
(void)({ const Value t215517 = P14_88941; ({ const Value t215518[] = {({ const Value t215519[] = {Value((num(x_88947) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3786, undefined, t215519, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215517, NM(181), SITE(135846), t215518, uint32_t(3)); }); });
}
}
(void)({ const Value t215520 = P14_88941; ({ const Value t215521[] = {({ const Value t215522[] = {TX(12801)}; call(G.run4_3785, undefined, t215522, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215520, NM(183), SITE(135847), t215521, uint32_t(4)); }); });
(void)({ const Value t215523 = P14_88941; ({ const Value t215524[] = {({ const Value t215525[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3786, undefined, t215525, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215523, NM(181), SITE(135848), t215524, uint32_t(2)); }); });
(void)({ const Value t215526 = P14_88941; ({ const Value t215527[] = {({ const Value t215528[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3786, undefined, t215528, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215526, NM(181), SITE(135849), t215527, uint32_t(3)); }); });
return undefined;
}
// swell 130418
Value w15174(const Call& c) { (void)c;     Value P14_89321 = c[0]; Value x02_89322 = c[1]; Value x12_89323 = c[2]; Value y02_89324 = c[3]; Value y12_89325 = c[4]; Value h4_89326 = c[5]; Value t218561 = c[6]; if (t218561.undef()) t218561 = Value(8.0); Value s2_89327 = t218561; Value t218562 = c[7]; if (t218562.undef()) t218562 = Value(object()); Value o_89328 = t218562; 
(void)({ Value t218564; t218564 = ({ const Value t218565 = get(get(P14_89321, NM(112), SITE(136910)), NM(381), SITE(136911)); if (t218565.none()) goto L218563; ({ const Value t218566[] = {({ Obj* t218567 = object(7); t218567->put(NM(222), x02_89322); t218567->put(NM(223), x12_89323); t218567->put(NM(224), y02_89324); t218567->put(NM(225), y12_89325); t218567->put(NM(182), h4_89326); t218567->put(NM(77), s2_89327); copyInto(t218567, o_89328); Value{t218567}; })}; invoke(t218565, NM(2), SITE(136912), t218566, uint32_t(1)); }); }); L218563: t218564; });
return undefined;
}
// draw 130752
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89607 = c[0]; Value L3_89608 = c[1]; Value X_89609 = c[2]; 
const Value t219165 = listOf(({ const Value t219164[] = {P14_89607, L3_89608, X_89609, made(SHAPE(2086), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3956, undefined, t219164, uint32_t(4)); })); Value x_89610 = element(t219165, 0.0); Value y_89611 = element(t219165, 1.0); Value d_89612 = ({ const Value t219166[] = {Value((num(x_89610) * 0.2)), Value(0.0), Value((num(x_89610) * 0.05)), Value((num(L3_89608) * 0.72)), Value(3.0)}; call(G.between4_3967, undefined, t219166, uint32_t(5)); });
(void)({ const Value t219167[] = {P14_89607, d_89612, Value(0.0), Value((num(L3_89608) * 0.72)), Value(0.16)}; call(G.raise_3959, undefined, t219167, uint32_t(5)); });
(void)({ const Value t219168[] = {P14_89607, ({ const Value t219169[] = {Value((num(x_89610) * 0.2)), Value(0.0), Value((num(x_89610) * 0.05)), Value((num(L3_89608) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219169, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3958, undefined, t219168, uint32_t(4)); });
(void)({ const Value t219170[] = {P14_89607, ({ const Value t219171[] = {Value((num(x_89610) * 0.24)), Value(0.0), Value((num(x_89610) * 0.08)), Value((num(L3_89608) * 0.72)), Value(3.0)}; call(G.two5_3965, undefined, t219171, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim10_3955, undefined, t219170, uint32_t(4)); });
(void)({ const Value t219172[] = {P14_89607, Value((num(x_89610) * 1.0)), Value((num(x_89610) * 0.92)), Value(0.0), add(L3_89608, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3954, undefined, t219172, uint32_t(8)); });
(void)({ const Value t219173[] = {P14_89607, Value((num(x_89610) * 0.22)), Value((num(x_89610) * 0.08)), Value(0.0), Value((num(L3_89608) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2104), {Value(3.0), Value(24.0)})}; call(G.swell_3953, undefined, t219173, uint32_t(8)); });
(void)({ const Value t219174[] = {P14_89607, ({ const Value t219175[] = {Value((num(x_89610) * 0.7)), Value((num(L3_89608) * 0.04)), Value((num(x_89610) * 0.56)), Value((num(L3_89608) * 0.7)), Value(6.0)}; call(G.two5_3965, undefined, t219175, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3958, undefined, t219174, uint32_t(4)); });
(void)({ const Value t219176[] = {P14_89607, Value((num(x_89610) * 0.47)), Value((num(L3_89608) * 0.07)), Value((num(L3_89608) * 0.21)), Value((num(x_89610) * 0.115)), Value(9.0)}; call(G.slits_3961, undefined, t219176, uint32_t(6)); });
return undefined;
}
// function 131024
Value w15263(const Call& c) { (void)c;   const double g_89778 = num(c.fn->held_()[0]);  Value t_89779 = c[0]; 
return Value((num(t_89779) / g_89778));
}
// function 131165
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89938 = num(c.fn->held_()[0]); const Value r0_89936 = c.fn->held_()[1]; const Value r12_89937 = c.fn->held_()[2];  Value __89951 = c[0]; Value i_89952 = c[1]; 
double u_89953 = (num(i_89952) / n3_89938); double b_89954 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89953 * 1.15) + 0.02)))), 0.7)) * ((u_89953 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219805[] = {Value((56.0 - (8.0 * u_89953))), Value(143.4), Value(Jmax(145.4, b_89954)), add(r0_89936, Value(((num(r12_89937) - num(r0_89936)) * u_89953))), Value(0.5)}; call(G.rounded_3983, undefined, t219805, uint32_t(5)); });
}
// air 131373
Value w15328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90041 = c[0]; 
Value w_90042 = get(self, NM(4), SITE(137345));
if (!truthy(get(q2_90041, NM(321), SITE(137346)))) {
return undefined;
}
(void)({ const Value t219942 = ({ Obj* t219941 = object(3); copyInto(t219941, get(q2_90041, NM(321), SITE(137347))); t219941->put(NM(2898), Value(false)); t219941->put(NM(1271), null); Value{t219941}; }); set(w_90042, NM(410), t219942, SITE(137348)); t219942; });
if (truthy(get(self, NM(3251), SITE(137349)))) {
(void)({ Value t219944 = get(get(self, NM(3251), SITE(137351)), NM(4), SITE(137352)); ({ const Value t219943 = get(w_90042, NM(410), SITE(137350)); set(t219944, NM(410), t219943, SITE(137353)); t219943; }); });
}
Value F6_90043 = get(q2_90041, NM(120), SITE(137354));
if (truthy(F6_90043)) {
{
Value air_90044 = Value(function(w15329, "air", 1, {F6_90043}, 2));
(void)({ const Value t219945 = air_90044; set(w_90042, NM(490), t219945, SITE(137355)); t219945; });
if (truthy(get(self, NM(3251), SITE(137356)))) {
(void)({ const Value t219946 = air_90044; set(get(get(self, NM(3251), SITE(137357)), NM(4), SITE(137358)), NM(490), t219946, SITE(137359)); t219946; });
}
}
}
return undefined;
}
// stands2 133136
Value w15486(const Call& c) { (void)c;     Value o_90932 = c[0]; Value H6_90933 = c[1]; 
return (truthy(get(o_90932, NM(1393), SITE(139412))) ? listed({made(SHAPE(2143), {get(o_90932, NM(77), SITE(139404)), ({ const Value t222224[] = {get(o_90932, NM(77), SITE(139405))}; call(H6_90933, undefined, t222224, uint32_t(1)); }), Value(std::atan((({ Value t222227 = ({ const Value t222225[] = {add(get(o_90932, NM(77), SITE(139406)), Value(1.0))}; call(H6_90933, undefined, t222225, uint32_t(1)); }); (num(t222227) - num(({ const Value t222226[] = {Value((num(get(o_90932, NM(77), SITE(139407))) - 1.0))}; call(H6_90933, undefined, t222226, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222229 = get(o_90932, NM(135), SITE(139408)); Value t222230 = get(o_90932, NM(555), SITE(139409)); Value t222231 = get(o_90932, NM(77), SITE(139410)); f472(t222229, t222230, t222231, ({ const Value t222228 = get(o_90932, NM(114), SITE(139411)); truthy(t222228) ? t222228 : Value(1.0); }), H6_90933); }));
}
// sides 133656
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value x_91294 = c[0]; Value R3_91295 = c[1]; Value X_91296 = c[2]; Value Y_91297 = c[3]; Value F6_91298 = c[4]; 
Value n3_91299 = get(R3_91295, NM(1506), SITE(140235)); double near13_91302 = 2.4;
if (truthy(get(R3_91295, NM(1824), SITE(140236)))) {
{
(void)({ const Value t223140 = ({ const Value t223139[] = {get(R3_91295, NM(1609), SITE(140237)), Value(0.9)}; call(G.css6_4104, undefined, t223139, uint32_t(2)); }); set(x_91294, NM(25), t223140, SITE(140238)); t223140; });
for (Walk t223141(listed({Value((-1.0)), Value(1.0)})); t223141.next();) { Value side7_91306 = t223141.now();
{
(void)({ const Value t223142 = x_91294; invoke(t223142, NM(159), SITE(140239), nullptr, uint32_t(0)); });
{ double i_91307 = 0.0;
for (; ({ double t223144 = i_91307; less(Value(t223144), lengthOf(G.AT2_4084, SITE(140240)), 0); }); (i_91307 = (i_91307 + 1.0))) {
(void)({ const Value t223145 = x_91294; const Value t223146 = element(t223145, (truthy(i_91307) ? TX(102) : TX(103))); ({ const Value t223147[] = {({ const Value t223148[] = {f15544(side7_91306, R3_91295), ({ Value t223149 = G.AT2_4084; element(t223149, i_91307); })}; call(X_91296, undefined, t223148, uint32_t(2)); }), ({ const Value t223150[] = {({ Value t223151 = G.AT2_4084; element(t223151, i_91307); })}; call(Y_91297, undefined, t223150, uint32_t(1)); })}; call(t223146, t223145, t223147, uint32_t(2)); }); });
} }
{ Value i_91308 = lengthOf(G.AT2_4084, SITE(140241));
for (; truthy(({ const double t223153 = num(i_91308); i_91308 = Value((t223153 - 1.0)); t223153; })); ) {
(void)({ const Value t223154 = x_91294; ({ const Value t223155[] = {({ const Value t223156[] = {({ Value t223157 = f15544(side7_91306, R3_91295); add(t223157, Value((num(side7_91306) * 6.4))); }), ({ Value t223158 = G.AT2_4084; element(t223158, i_91308); })}; call(X_91296, undefined, t223156, uint32_t(2)); }), ({ const Value t223159[] = {({ Value t223160 = G.AT2_4084; element(t223160, i_91308); })}; call(Y_91297, undefined, t223159, uint32_t(1)); })}; invoke(t223154, NM(165), SITE(140242), t223155, uint32_t(2)); }); });
} }
(void)({ const Value t223161 = x_91294; invoke(t223161, NM(164), SITE(140243), nullptr, uint32_t(0)); });
(void)({ const Value t223162 = x_91294; invoke(t223162, NM(161), SITE(140244), nullptr, uint32_t(0)); });
}
}

{ double c2_91323 = 0.0;
for (; (c2_91323 < 4.0); (c2_91323 = (c2_91323 + 1.0))) {
{
(void)({ const Value t223166 = ({ const Value t223164[] = {({ Value t223165 = get(R3_91295, NM(1824), SITE(140245)); element(t223165, c2_91323); })}; call(G.css6_4104, undefined, t223164, uint32_t(1)); }); set(x_91294, NM(25), t223166, SITE(140246)); t223166; });
(void)({ const Value t223167 = x_91294; invoke(t223167, NM(159), SITE(140247), nullptr, uint32_t(0)); });
for (Walk t223168(get(n3_91299, NM(86), SITE(140248))); t223168.next();) { Value h4_91324 = t223168.now();
if (({ Value t223169 = element(h4_91324, 4.0); equal(t223169, Value(c2_91323)); })) {
(void)f15545(h4_91324, 0.0, element(h4_91324, 3.0), MISSING, MISSING, near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295);
}
}
(void)({ const Value t223170 = x_91294; invoke(t223170, NM(161), SITE(140249), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223172 = ({ const Value t223171[] = {get(R3_91295, NM(266), SITE(140250)), Value(0.55)}; call(G.css6_4104, undefined, t223171, uint32_t(2)); }); set(x_91294, NM(25), t223172, SITE(140251)); t223172; });
(void)({ const Value t223173 = x_91294; invoke(t223173, NM(159), SITE(140252), nullptr, uint32_t(0)); });
for (Walk t223174(get(n3_91299, NM(86), SITE(140253))); t223174.next();) { Value h4_91325 = t223174.now();
if ((f15543(element(h4_91325, 1.0), R3_91295) < 45.0)) {
{
(void)f15545(h4_91325, 0.3, Value(2.7), 0.06, 0.94, near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295);
if ((f15543(element(h4_91325, 1.0), R3_91295) < 28.0)) {
{ double y_91326 = 4.4;
for (; (({ double t223176 = y_91326; (t223176 < (num(element(h4_91325, 3.0)) - 1.6)); }) && (y_91326 < 17.0)); (void)(y_91326 = (y_91326 + 3.1))) {
(void)({ double t223177 = y_91326; f15545(h4_91325, t223177, Value((y_91326 + 1.5)), 0.1, 0.9, near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295); });
} }
}
}
}
}
(void)({ const Value t223178 = x_91294; invoke(t223178, NM(161), SITE(140254), nullptr, uint32_t(0)); });
if (less(get(R3_91295, NM(203), SITE(140255)), Value(0.12), 1)) {
{
(void)({ const Value t223180 = ({ const Value t223179[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91295, NM(203), SITE(140256)))))}; call(G.css6_4104, undefined, t223179, uint32_t(2)); }); set(x_91294, NM(25), t223180, SITE(140257)); t223180; });
(void)({ const Value t223181 = x_91294; invoke(t223181, NM(159), SITE(140258), nullptr, uint32_t(0)); });
for (Walk t223182(get(n3_91299, NM(86), SITE(140259))); t223182.next();) { Value h4_91327 = t223182.now();
if ((f15543(element(h4_91327, 1.0), R3_91295) < 60.0)) {
{
double k_91328 = Jmod((num(element(h4_91327, 3.0)) * 7.3), 1.0);
(void)f15545(h4_91327, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91328)), near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295);
if (less(element(h4_91327, 3.0), Value(5.0), 1)) {
(void)f15545(h4_91327, 4.5, Value(5.8), (0.15 + (0.4 * k_91328)), (0.3 + (0.4 * k_91328)), near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295);
}
if (less(element(h4_91327, 3.0), Value(9.0), 1)) {
(void)f15545(h4_91327, 7.6, Value(8.9), (0.6 - (0.4 * k_91328)), (0.74 - (0.4 * k_91328)), near13_91302, X_91296, Y_91297, x_91294, F6_91298, R3_91295);
}
}
}
}
(void)({ const Value t223183 = x_91294; invoke(t223183, NM(161), SITE(140260), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91295, NM(71), SITE(140261)))) {
{
(void)({ const Value t223185 = ({ const Value t223184[] = {get(R3_91295, NM(71), SITE(140262))}; call(G.css6_4104, undefined, t223184, uint32_t(1)); }); set(x_91294, NM(25), t223185, SITE(140263)); t223185; });
(void)({ const Value t223186 = x_91294; invoke(t223186, NM(159), SITE(140264), nullptr, uint32_t(0)); });
for (Walk t223187(get(n3_91299, NM(219), SITE(140265))); t223187.next();) { const Value t223188 = listOf(t223187.now()); Value v_91329 = element(t223188, 0.0); Value side7_91330 = element(t223188, 1.0); Value o_91331 = element(t223188, 2.0); Value H6_91332 = element(t223188, 3.0);
{
double d_91333 = f15543(v_91329, R3_91295);
if ((d_91333 < near13_91302)) {
continue;
}
double k_91334 = (num(F6_91298) / d_91333); Value cx_91335 = ({ const Value t223189[] = {({ Value t223190 = f15544(side7_91330, R3_91295); add(t223190, Value((num(side7_91330) * num(o_91331)))); }), Value(d_91333)}; call(X_91296, undefined, t223189, uint32_t(2)); }); Value y_91336 = ({ const Value t223191[] = {Value(d_91333)}; call(Y_91297, undefined, t223191, uint32_t(1)); }); double W8_91337 = ((num(H6_91332) * (truthy(get(n3_91299, NM(3313), SITE(140266))) ? 0.24 : 0.36)) * k_91334);
if (truthy(get(n3_91299, NM(3313), SITE(140267)))) {
{
(void)({ const Value t223192 = x_91294; ({ const Value t223193[] = {Value((num(cx_91335) - W8_91337)), add(y_91336, Value(((num(H6_91332) * 0.1) * k_91334)))}; invoke(t223192, NM(166), SITE(140268), t223193, uint32_t(2)); }); });
(void)({ const Value t223194 = x_91294; ({ const Value t223195[] = {cx_91335, add(y_91336, Value((num(H6_91332) * k_91334)))}; invoke(t223194, NM(165), SITE(140269), t223195, uint32_t(2)); }); });
(void)({ const Value t223196 = x_91294; ({ const Value t223197[] = {add(cx_91335, Value(W8_91337)), add(y_91336, Value(((num(H6_91332) * 0.1) * k_91334)))}; invoke(t223196, NM(165), SITE(140270), t223197, uint32_t(2)); }); });
(void)({ const Value t223198 = x_91294; invoke(t223198, NM(164), SITE(140271), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223199 = x_91294; ({ const Value t223200[] = {Value((num(cx_91335) - (W8_91337 * 0.14))), y_91336}; invoke(t223199, NM(166), SITE(140272), t223200, uint32_t(2)); }); });
(void)({ const Value t223201 = x_91294; ({ const Value t223202[] = {Value((num(cx_91335) - W8_91337)), add(y_91336, Value(((num(H6_91332) * 0.5) * k_91334)))}; invoke(t223201, NM(165), SITE(140273), t223202, uint32_t(2)); }); });
(void)({ const Value t223203 = x_91294; ({ const Value t223204[] = {Value((num(cx_91335) - (W8_91337 * 0.5))), add(y_91336, Value(((num(H6_91332) * 0.94) * k_91334)))}; invoke(t223203, NM(165), SITE(140274), t223204, uint32_t(2)); }); });
(void)({ const Value t223205 = x_91294; ({ const Value t223206[] = {add(cx_91335, Value((W8_91337 * 0.5))), add(y_91336, Value((num(H6_91332) * k_91334)))}; invoke(t223205, NM(165), SITE(140275), t223206, uint32_t(2)); }); });
(void)({ const Value t223207 = x_91294; ({ const Value t223208[] = {add(cx_91335, Value(W8_91337)), add(y_91336, Value(((num(H6_91332) * 0.55) * k_91334)))}; invoke(t223207, NM(165), SITE(140276), t223208, uint32_t(2)); }); });
(void)({ const Value t223209 = x_91294; ({ const Value t223210[] = {add(cx_91335, Value((W8_91337 * 0.14))), y_91336}; invoke(t223209, NM(165), SITE(140277), t223210, uint32_t(2)); }); });
(void)({ const Value t223211 = x_91294; invoke(t223211, NM(164), SITE(140278), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223212 = x_91294; invoke(t223212, NM(161), SITE(140279), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223213 = less(get(R3_91295, NM(203), SITE(140280)), Value(0.12), 1); !t223213 ? Value(t223213) : lengthOf(get(n3_91299, NM(258), SITE(140281)), SITE(140282)); }))) {
for (Walk t223214(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223214.next();) { const Value t223215 = listOf(t223214.now()); Value r_91338 = element(t223215, 0.0); Value a2_91339 = element(t223215, 1.0);
{
(void)({ const Value t223217 = ({ const Value t223216[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91339) * Jmin(1.0, (num(get(R3_91295, NM(203), SITE(140283))) * 1.4))))}; call(G.css6_4104, undefined, t223216, uint32_t(2)); }); set(x_91294, NM(25), t223217, SITE(140284)); t223217; });
(void)({ const Value t223218 = x_91294; invoke(t223218, NM(159), SITE(140285), nullptr, uint32_t(0)); });
for (Walk t223219(get(n3_91299, NM(258), SITE(140286))); t223219.next();) { Value v_91340 = t223219.now();
{
double d_91341 = f15543(v_91340, R3_91295);
if (((d_91341 < near13_91302) || (less(r_91338, Value(0.3), 1) && (d_91341 > 70.0)))) {
continue;
}
for (Walk t223220(listed({Value((-1.0)), Value(1.0)})); t223220.next();) { Value side7_91342 = t223220.now();
{
Value cx_91343 = ({ const Value t223221[] = {({ Value t223222 = f15544(side7_91342, R3_91295); add(t223222, Value((num(side7_91342) * 1.2))); }), Value(d_91341)}; call(X_91296, undefined, t223221, uint32_t(2)); }); Value y_91344 = ({ Value t223224 = ({ const Value t223223[] = {Value(d_91341)}; call(Y_91297, undefined, t223223, uint32_t(1)); }); add(t223224, Value(((8.0 * num(F6_91298)) / d_91341))); }); double q2_91345 = Jmax(0.07, ((num(r_91338) * num(F6_91298)) / d_91341));
(void)({ const Value t223225 = x_91294; ({ const Value t223226[] = {add(cx_91343, Value(q2_91345)), y_91344}; invoke(t223225, NM(166), SITE(140287), t223226, uint32_t(2)); }); });
(void)({ const Value t223227 = x_91294; ({ const Value t223228[] = {cx_91343, y_91344, Value(q2_91345), Value(0.0), Value(7.0)}; invoke(t223227, NM(175), SITE(140288), t223228, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223229 = x_91294; invoke(t223229, NM(161), SITE(140289), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 134407
Value w15610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91489 = c.fn->held_()[0]; const Value K_91523 = c.fn->held_()[1]; const Value L3_91524 = c.fn->held_()[2];   
return f4209(self, st4_91489, K_91523, L3_91524);
}
// function 134486
Value w15620(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91653 = c.fn->held_()[0];  Value v_91654 = c[0]; Value k_91655 = c[1]; 
return ({ const Value t224409[] = {Value((num(v_91654) / Jmax(0.04, num(element(get(i_91653, NM(204), SITE(141347)), k_91655))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224409, uint32_t(3)); });
}
// farSpot 134844
Value w15651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91927 = c[0]; Value e_91928 = c[1]; 
Value T4_91929 = get(self, NM(1433), SITE(141896));
if ((!equal(get(q2_91927, NM(101), SITE(141897)), T4_91929) || ({ Value t225032 = get(q2_91927, NM(98), SITE(141898)); !equal(t225032, get(T4_91929, NM(98), SITE(141899))); }))) {
{
Value p_91930 = ({ const Value t225033 = T4_91929; ({ const Value t225034[] = {get(q2_91927, NM(83), SITE(141900)), Value(object())}; invoke(t225033, NM(53), SITE(141901), t225034, uint32_t(2)); }); }); Value l_91931 = ({ const Value t225035[] = {({ const Value t225036 = T4_91929; ({ const Value t225037[] = {get(q2_91927, NM(83), SITE(141902)), Value(object())}; invoke(t225036, NM(981), SITE(141903), t225037, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91927, NM(108), SITE(141904)))))}; call(G.bow2_3193, undefined, t225035, uint32_t(2)); });
(void)({ const Value t225038 = T4_91929; set(q2_91927, NM(101), t225038, SITE(141905)); t225038; });
(void)({ const Value t225039 = get(T4_91929, NM(98), SITE(141906)); set(q2_91927, NM(98), t225039, SITE(141907)); t225039; });
(void)({ const Value t225040 = get(p_91930, NM(95), SITE(141908)); set(q2_91927, NM(95), t225040, SITE(141909)); t225040; });
(void)({ const Value t225042 = ({ Value t225041 = get(p_91930, NM(7), SITE(141910)); add(t225041, Value((std::cos(num(get(p_91930, NM(95), SITE(141911)))) * num(l_91931)))); }); set(q2_91927, NM(7), t225042, SITE(141912)); t225042; });
(void)({ const Value t225044 = ({ Value t225043 = get(p_91930, NM(108), SITE(141913)); add(t225043, Value((std::sin(num(get(p_91930, NM(95), SITE(141914)))) * num(l_91931)))); }); set(q2_91927, NM(1287), t225044, SITE(141915)); t225044; });
if (truthy(get(q2_91927, NM(637), SITE(141916)))) {
{
double R3_91932 = Jmax(400.0, (({ Value t225045 = get(q2_91927, NM(223), SITE(141917)); (num(t225045) - num(get(q2_91927, NM(222), SITE(141918)))); }) * 0.4)); Value A3_91933 = ({ const Value t225046 = T4_91929; ({ const Value t225047[] = {Value((num(get(q2_91927, NM(83), SITE(141919))) - R3_91932)), Value(object())}; invoke(t225046, NM(53), SITE(141920), t225047, uint32_t(2)); }); }); Value B12_91934 = ({ const Value t225048 = T4_91929; ({ const Value t225049[] = {add(get(q2_91927, NM(83), SITE(141921)), Value(R3_91932)), Value(object())}; invoke(t225048, NM(53), SITE(141922), t225049, uint32_t(2)); }); }); double a2_91935 = ({ const double t225053 = ({ double t225052 = ({ Value t225050 = get(B12_91934, NM(7), SITE(141923)); (num(t225050) - num(get(A3_91933, NM(7), SITE(141924)))); }); std::atan2(t225052, ({ Value t225051 = get(A3_91933, NM(108), SITE(141925)); (num(t225051) - num(get(B12_91934, NM(108), SITE(141926)))); })); }); set(q2_91927, NM(95), Value(t225053), SITE(141927)); t225053; });
double far7_91936 = 0.0;
{ double e2_91938 = (-1.0);
for (; (e2_91938 <= 1.0); (void)(e2_91938 = (e2_91938 + 0.1))) {
{
Value w_91939 = ({ const Value t225055 = T4_91929; ({ const Value t225056[] = {({ Value t225057 = get(q2_91927, NM(83), SITE(141928)); add(t225057, Value((e2_91938 * R3_91932))); }), Value(object())}; invoke(t225055, NM(53), SITE(141929), t225056, uint32_t(2)); }); });
(void)(far7_91936 = ({ double t225061 = far7_91936; Jmin(t225061, ({ double t225060 = (({ Value t225058 = get(w_91939, NM(7), SITE(141930)); (num(t225058) - num(get(p_91930, NM(7), SITE(141931)))); }) * std::cos(a2_91935)); (t225060 + (({ Value t225059 = get(w_91939, NM(108), SITE(141932)); (num(t225059) - num(get(p_91930, NM(108), SITE(141933)))); }) * std::sin(a2_91935))); })); }));
}
} }
double o_91937 = ({ double t225062 = (30.0 - num(get(q2_91927, NM(108), SITE(141934)))); Jmin(t225062, (far7_91936 - 300.0)); });
(void)({ const Value t225063 = add(get(p_91930, NM(7), SITE(141935)), Value((std::cos(a2_91935) * o_91937))); set(q2_91927, NM(7), t225063, SITE(141936)); t225063; });
(void)({ const Value t225064 = add(get(p_91930, NM(108), SITE(141937)), Value((std::sin(a2_91935) * o_91937))); set(q2_91927, NM(1287), t225064, SITE(141938)); t225064; });
}
}
}
}
return listed({Value(({ Value t225065 = get(q2_91927, NM(7), SITE(141939)); (num(t225065) - num(element(e_91928, 0.0))); })), Value(({ Value t225066 = get(q2_91927, NM(200), SITE(141940)); (num(t225066) - num(element(e_91928, 1.0))); })), Value(({ Value t225067 = get(q2_91927, NM(1287), SITE(141941)); (num(t225067) - num(element(e_91928, 2.0))); }))});
}
// at14 134886
Value f15657(double i_91956, Value shut3_91950, Value a2_91949, Value n3_91951) { 
return (truthy(shut3_91950) ? element(a2_91949, Jmod(num(add(Value(i_91956), n3_91951)), num(n3_91951))) : element(a2_91949, Jmax(0.0, Jmin((num(n3_91951) - 1.0), i_91956))));
}
// S37 135067
Value w15699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_92173 = c.fn->held_()[0]; const Value u_92166 = c.fn->held_()[1]; const Value v_92167 = c.fn->held_()[2];  Value m3_92183 = c[0]; 
return ({ const Value t225548 = self; ({ const Value t225549[] = {({ const Value t225550 = f4683(a2_92173, m3_92183); ({ const Value t225551[] = {Value(function(w15700, "", 1, {u_92166, v_92167}, 2))}; invoke(t225550, NM(16), SITE(142206), t225551, uint32_t(1)); }); })}; invoke(t225548, NM(221), SITE(142207), t225549, uint32_t(1)); }); });
}
// door 136147
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92406 = c[0]; 
(void)({ const Value t226827 = D9_92406; ({ const Value t226828[] = {TX(13634), Value(0.8), TX(1423), Value(0.9)}; invoke(t226827, NM(183), SITE(142810), t226828, uint32_t(4)); }); });
(void)({ const Value t226829 = D9_92406; ({ const Value t226830[] = {TX(13635), Value(0.3), TX(1424), Value(0.7)}; invoke(t226829, NM(183), SITE(142811), t226830, uint32_t(4)); }); });
(void)({ const Value t226831 = D9_92406; ({ const Value t226832[] = {({ const Value t226833 = D9_92406; ({ const Value t226834[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226833, NM(15), SITE(142812), t226834, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226831, NM(181), SITE(142813), t226832, uint32_t(4)); }); });
(void)({ const Value t226835 = D9_92406; ({ const Value t226836[] = {TX(13636), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226835, NM(183), SITE(142814), t226836, uint32_t(5)); }); });
(void)({ const Value t226837 = D9_92406; ({ const Value t226838[] = {TX(13637), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226837, NM(183), SITE(142815), t226838, uint32_t(5)); }); });
(void)({ const Value t226839[] = {D9_92406, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4144, undefined, t226839, uint32_t(6)); });
(void)({ const Value t226840 = D9_92406; ({ const Value t226841[] = {TX(13638), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226840, NM(181), SITE(142816), t226841, uint32_t(4)); }); });
(void)({ const Value t226842 = D9_92406; ({ const Value t226843[] = {TX(13639), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226842, NM(183), SITE(142817), t226843, uint32_t(5)); }); });
{ double i_92407 = 0.0;
for (; (i_92407 < 5.0); (i_92407 = (i_92407 + 1.0))) {
(void)({ const Value t226845 = D9_92406; ({ const Value t226846[] = {listed({listed({Value(5.0), Value((31.0 + (i_92407 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92407 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226845, NM(183), SITE(142818), t226846, uint32_t(4)); }); });
} }
(void)({ const Value t226847 = D9_92406; ({ const Value t226848[] = {TX(13640), Value(0.5), TX(2549), Value(0.6)}; invoke(t226847, NM(183), SITE(142819), t226848, uint32_t(4)); }); });
return undefined;
}
// function 136749
Value w15821(const Call& c) { (void)c;   const Value v_92559 = c.fn->held_()[0]; const Value L3_92558 = c.fn->held_()[1];  Value n3_92561 = c[0]; Value i_92562 = c[1]; 
return Value(({ double t227486 = (num(n3_92561) * 0.8); (t227486 + ({ Value t227485 = element(v_92559, i_92562); (num(t227485) * (0.035 + (0.05 * num(({ const Value t227484 = get(L3_92558, NM(203), SITE(143167)); truthy(t227484) ? t227484 : Value(0.0); }))))); })); }));
}
// function 136957
Value w15834(const Call& c) { (void)c;   const Value cx_92662 = c.fn->held_()[0]; Box* q2_92626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_92663 = num(c.fn->held_()[2]);  Value X_92680 = c[0]; 
return listed({add(cx_92662, Value((num(X_92680) * num(get(q2_92626->v, NM(135), SITE(143713)))))), Value(cy_92663), Value((10.0 * num(get(q2_92626->v, NM(135), SITE(143714)))))});
}
// css7 137024
Value w15845(const Call& c) { (void)c;     Value q2_92718 = c[0]; Value a2_92719 = c[1]; 
return glue({TX(85), ({ const Value t228003 = q2_92718; ({ const Value t228004[] = {Value(function(w15846, "", 1, {}, 2))}; invoke(t228003, NM(16), SITE(143736), t228004, uint32_t(1)); }); }), TX(1), a2_92719, TX(21)});
}
// Wreck 137314
Value w15861(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4292;
}
// paper 137396
Value w15870(const Call& c) { (void)c;     Value c2_92814 = c[0]; Value w_92815 = c[1]; Value h4_92816 = c[2]; 
(void)(c2_92814 = ({ const Value t228207 = c2_92814; truthy(t228207) ? t228207 : ({ const Value t228205 = global(NM(5), SITE(143860)); ({ const Value t228206[] = {TX(18)}; invoke(t228205, NM(39), SITE(143861), t228206, uint32_t(1)); }); }); }));
if ((less(get(c2_92814, NM(27), SITE(143862)), w_92815, 0) || less(get(c2_92814, NM(40), SITE(143863)), h4_92816, 0))) {
{
(void)({ Value t228209 = c2_92814; ({ const double t228208 = Jmax(num(get(c2_92814, NM(27), SITE(143864))), num(w_92815)); set(t228209, NM(27), Value(t228208), SITE(143865)); t228208; }); });
(void)({ Value t228211 = c2_92814; ({ const double t228210 = Jmax(num(get(c2_92814, NM(40), SITE(143866))), num(h4_92816)); set(t228211, NM(40), Value(t228210), SITE(143867)); t228210; }); });
}
}
return c2_92814;
}
// body 138947
Value w15999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93395 = c[0]; Value dt_93396 = c[1]; Value v_93397 = c[2]; Value w_93398 = c[3]; 
Value p_93399 = get(self, NM(2408), SITE(145135)); Value c2_93400 = get(self, NM(128), SITE(145136)); Value q2_93401 = (truthy(get(self, NM(1982), SITE(145138))) ? Value(0.0) : ({ const Value t229997[] = {({ const Value t229998 = get(t_93395, NM(236), SITE(145137)); truthy(t229998) ? t229998 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4206, undefined, t229997, uint32_t(3)); })); double W8_93402 = ({ double t229999 = G.TAU62_4201; (t229999 * num(get(c2_93400, NM(2466), SITE(145139)))); }); double n3_93403 = Jmax(1.0, std::ceil((num(dt_93396) / 0.008))); double h4_93404 = (num(dt_93396) / n3_93403); double want_93405 = ({ double t230001 = ({ double t230000 = (num(q2_93401) * num(get(c2_93400, NM(3410), SITE(145140)))); (t230000 * G.D5_4202); }); (t230001 * ((equal(get(self, NM(56), SITE(145141)), TX(1226)) && less(q2_93401, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93406 = ({ const Value t230002 = get(c2_93400, NM(96), SITE(145142)); truthy(t230002) ? t230002 : Value((equal(get(self, NM(56), SITE(145144)), TX(8797)) ? (num(get(self, NM(1118), SITE(145143))) * 0.36) : 0.0)); }); Value hc_93407 = ({ const Value t230003 = get(c2_93400, NM(3473), SITE(145145)); truthy(t230003) ? t230003 : Value(0.62); });
{ double i_93411 = 0.0;
for (; (i_93411 < n3_93403); (i_93411 = (i_93411 + 1.0))) {
{
(void)({ const Value t230005 = p_93399; const Value t230007 = get(t230005, NM(3442), SITE(145146)); const Value t230008 = add(t230007, Value((({ double t230009 = (((want_93405 - num(get(p_93399, NM(169), SITE(145147)))) * W8_93402) * W8_93402); (t230009 - (((2.0 * 0.3) * W8_93402) * num(get(p_93399, NM(3442), SITE(145148))))); }) * h4_93404))); set(t230005, NM(3442), t230008, SITE(145149)); t230008; });
(void)({ const Value t230010 = p_93399; const Value t230012 = get(t230010, NM(169), SITE(145150)); const Value t230013 = add(t230012, Value((num(get(p_93399, NM(3442), SITE(145151))) * h4_93404))); set(t230010, NM(169), t230013, SITE(145152)); t230013; });
(void)({ const Value t230014 = p_93399; const Value t230016 = get(t230014, NM(3441), SITE(145153)); const Value t230017 = add(t230016, Value((({ double t230018 = ((((-num(get(p_93399, NM(3416), SITE(145154)))) * W8_93402) * W8_93402) * 1.2); (t230018 - (((2.0 * 0.3) * W8_93402) * num(get(p_93399, NM(3441), SITE(145155))))); }) * h4_93404))); set(t230014, NM(3441), t230017, SITE(145156)); t230017; });
(void)({ const Value t230021 = ({ const Value t230019[] = {({ Value t230020 = get(p_93399, NM(3416), SITE(145157)); add(t230020, Value((num(get(p_93399, NM(3441), SITE(145158))) * h4_93404))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4206, undefined, t230019, uint32_t(3)); }); set(p_93399, NM(3416), t230021, SITE(145159)); t230021; });
if (truthy(({ const Value t230022 = b_93406; !truthy(t230022) ? t230022 : Value(!truthy(get(self, NM(1982), SITE(145160)))); }))) {
{
Value a2_93412 = get(p_93399, NM(1087), SITE(145161)); double r22_93413 = (({ double t230023 = (num(b_93406) * num(b_93406)); (t230023 + (num(hc_93407) * num(hc_93407))); }) + 0.2); double up6_93414 = ({ double t230026 = (num(q2_93401) * ({ double t230024 = (num(hc_93407) * std::cos(num(a2_93412))); (t230024 + (num(b_93406) * std::sin(num(a2_93412)))); })); (t230026 - ({ double t230025 = (num(b_93406) * std::cos(num(a2_93412))); (t230025 - (num(hc_93407) * std::sin(num(a2_93412)))); })); });
(void)({ const Value t230027 = p_93399; const Value t230029 = get(t230027, NM(3440), SITE(145162)); const Value t230030 = add(t230029, Value((({ double t230032 = ({ double t230031 = ((G.G13_4203 * up6_93414) / r22_93413); (t230031 - (less(a2_93412, Value(0.1), 1) ? ((num(a2_93412) - 0.1) * 55.0) : 0.0)); }); (t230032 - (num(get(p_93399, NM(3440), SITE(145163))) * 5.0)); }) * h4_93404))); set(t230027, NM(3440), t230030, SITE(145164)); t230030; });
(void)({ const Value t230033 = add(a2_93412, Value((num(get(p_93399, NM(3440), SITE(145165))) * h4_93404))); set(p_93399, NM(1087), t230033, SITE(145166)); t230033; });
if (less(get(p_93399, NM(1087), SITE(145167)), Value(0.0), 0)) {
{
if (less(get(p_93399, NM(3440), SITE(145168)), Value((-0.3)), 0)) {
(void)({ const Value t230034 = p_93399; const Value t230036 = get(t230034, NM(3441), SITE(145169)); const double t230037 = (num(t230036) - 0.1); set(t230034, NM(3441), Value(t230037), SITE(145170)); t230037; });
}
(void)({ const double t230038 = 0.0; set(p_93399, NM(1087), Value(t230038), SITE(145171)); t230038; });
(void)({ const double t230039 = 0.0; set(p_93399, NM(3440), Value(t230039), SITE(145172)); t230039; });
}
}
}
} else {
(void)({ const double t230041 = ({ const double t230040 = 0.0; set(p_93399, NM(3440), Value(t230040), SITE(145173)); t230040; }); set(p_93399, NM(1087), Value(t230041), SITE(145174)); t230041; });
}
}
} }
bool run9_93408 = (less(get(t_93395, NM(2322), SITE(145175)), Value(0.0), 1) && less(get(t_93395, NM(1840), SITE(145176)), Value(0.0), 1)); bool crank7_93409 = (!run9_93408 && less(get(t_93395, NM(2391), SITE(145177)), Value(0.0), 1));
(void)({ const double t230048 = (equal(get(self, NM(56), SITE(145180)), TX(1226)) ? 0.0 : (({ double t230047 = ({ double t230045 = ({ Value t230044 = ({ const Value t230042[] = {Value((((num(w_93398) - num(v_93397)) / 9.0) - 0.15))}; call(G.clamp18_4206, undefined, t230042, uint32_t(1)); }); (num(t230044) * num(({ const Value t230043[] = {Value((1.0 - (num(v_93397) / 25.0)))}; call(G.clamp18_4206, undefined, t230043, uint32_t(1)); }))); }); (t230045 * (less(get(t_93395, NM(35), SITE(145178)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t230047 * std::sin((({ Value t230046 = get(self, NM(123), SITE(145179)); (num(t230046) * G.TAU62_4201); }) * 11.5))); }) * 0.022)); set(p_93399, NM(819), Value(t230048), SITE(145181)); t230048; });
Value idle5_93410 = (run9_93408 ? ({ const Value t230049[] = {Value((1.35 - ({ Value t230052 = ({ const Value t230050 = get(t_93395, NM(0), SITE(145182)); truthy(t230050) ? t230050 : Value(0.0); }); (num(t230052) / (num(({ const Value t230051 = get(get(self, NM(3420), SITE(145183)), NM(1864), SITE(145184)); truthy(t230051) ? t230051 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4206, undefined, t230049, uint32_t(1)); }) : Value((crank7_93409 ? 0.8 : 0.0)));
(void)({ const double t230058 = ({ double t230057 = ((num(idle5_93410) * num(get(c2_93400, NM(2217), SITE(145185)))) * 0.01); (t230057 * std::sin(({ double t230056 = ({ Value t230053 = get(self, NM(123), SITE(145186)); (num(t230053) * G.TAU62_4201); }); (t230056 * Jmin(13.0, ({ double t230055 = (crank7_93409 ? 4.0 : (num(({ const Value t230054 = get(t_93395, NM(0), SITE(145187)); truthy(t230054) ? t230054 : Value(0.0); })) / 60.0)); (t230055 * num(get(c2_93400, NM(3411), SITE(145188)))); }))); }))); }); set(p_93399, NM(2217), Value(t230058), SITE(145189)); t230058; });
(void)({ const Value t230059 = p_93399; const Value t230061 = get(t230059, NM(3417), SITE(145190)); const Value t230062 = add(t230061, Value(({ double t230065 = ({ Value t230064 = (truthy(get(self, NM(2071), SITE(145194))) ? ({ const Value t230063[] = {get(self, NM(110), SITE(145191)), get(get(self, NM(2071), SITE(145192)), NM(53), SITE(145193))}; call(G.flatDrop_4272, undefined, t230063, uint32_t(2)); }) : Value(0.0)); (num(t230064) - num(get(p_93399, NM(3417), SITE(145195)))); }); (t230065 * Jmin(1.0, (num(dt_93396) * 14.0))); }))); set(t230059, NM(3417), t230062, SITE(145196)); t230062; });
return undefined;
}
// step 140385
Value w16085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94094 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(147065))) || less(get(self, NM(122), SITE(147066)), Value(0.0), 0)) || !less(dt_94094, Value(0.0), 1))) {
return get(self, NM(221), SITE(147067));
}
Value p_94095 = get(self, NM(221), SITE(147068)); Value C5_94096 = get(self, NM(128), SITE(147069)); Value L3_94097 = get(self, NM(94), SITE(147070)); Value k_94098 = get(self, NM(56), SITE(147071)); Value m3_94099 = get(self, NM(235), SITE(147072)); double n3_94100 = Jmax(1.0, std::ceil((num(dt_94094) / 0.004))); double h4_94101 = (num(dt_94094) / n3_94100);
(void)({ const Value t232109 = self; const Value t232111 = get(t232109, NM(122), SITE(147073)); const Value t232112 = add(t232111, dt_94094); set(t232109, NM(122), t232112, SITE(147074)); t232112; });
Value u_94102 = get(self, NM(122), SITE(147075));
(void)({ const Value t232113 = global(NM(50), SITE(147076)); ({ const Value t232114[] = {p_94095, G.REST2_4290}; invoke(t232113, NM(427), SITE(147077), t232114, uint32_t(2)); }); });
if (equal(k_94098, TX(2633))) {
{
Value c2_94103 = ({ const Value t232115[] = {get(self, NM(1080), SITE(147078)), u_94102}; call(G.travel_3483, undefined, t232115, uint32_t(2)); });
(void)({ const Value t232116 = get(c2_94103, NM(237), SITE(147079)); set(L3_94097, NM(237), t232116, SITE(147080)); t232116; });
(void)({ const Value t232118 = ({ Value t232117 = get(c2_94103, NM(237), SITE(147081)); add(t232117, get(C5_94096, NM(555), SITE(147082))); }); set(L3_94097, NM(222), t232118, SITE(147083)); t232118; });
if ((!truthy(get(self, NM(3490), SITE(147084))) && less(u_94102, Value((num(get(c2_94103, NM(830), SITE(147085))) * 0.3)), 1))) {
{
(void)({ const bool t232119 = true; set(self, NM(3490), Value(t232119), SITE(147086)); t232119; });
(void)({ const double t232122 = (truthy(({ const Value t232120 = L3_94097; ({ const Value t232121[] = {c2_94103}; invoke(t232120, NM(940), SITE(147088), t232121, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147087)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t232122), SITE(147089)); t232122; });
}
}
(void)({ const Value t232123 = get(c2_94103, NM(237), SITE(147090)); set(p_94095, NM(366), t232123, SITE(147091)); t232123; });
(void)({ const Value t232124 = get(c2_94103, NM(181), SITE(147092)); set(p_94095, NM(1829), t232124, SITE(147093)); t232124; });
(void)({ const Value t232125 = self; ({ const Value t232126[] = {p_94095, u_94102, get(c2_94103, NM(1307), SITE(147094)), Value((-num(({ const Value t232127[] = {c2_94103, u_94102, get(C5_94096, NM(56), SITE(147095)), Value(({ Value t232128 = get(C5_94096, NM(359), SITE(147096)); (num(t232128) - num(get(C5_94096, NM(555), SITE(147097)))); }))}; call(G.tail_3484, undefined, t232127, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232125, NM(632), SITE(147098), t232126, uint32_t(6)); }); });
if ((less(get(c2_94103, NM(1307), SITE(147099)), Value(0.25), 1) && less(u_94102, Value(0.5), 1))) {
{ Value i_94104 = ({ const Value t232130 = L3_94097; ({ const Value t232131[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94102) - 0.5)) * 0.25)))), dt_94094}; invoke(t232130, NM(2796), SITE(147100), t232131, uint32_t(3)); }); });
for (; truthy(({ const double t232132 = num(i_94104); i_94104 = Value((t232132 - 1.0)); t232132; })); ) {
(void)({ const Value t232133 = L3_94097; ({ const Value t232134[] = {Value(1.0), Value(({ Value t232136 = ({ Value t232135 = get(c2_94103, NM(237), SITE(147101)); add(t232135, get(C5_94096, NM(1916), SITE(147102))); }); (num(t232136) - (num(get(c2_94103, NM(181), SITE(147103))) * 0.5)); })), Value((num(get(C5_94096, NM(182), SITE(147104))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232137[] = {({ double t232138 = (num(u_94102) * 90.0); add(Value(t232138), i_94104); })}; call(G.rand_4288, undefined, t232137, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232133, NM(795), SITE(147105), t232134, uint32_t(7)); }); });
} }
}
(void)({ const bool t232139 = less(u_94102, Value(2.1), 1); set(self, NM(479), Value(t232139), SITE(147106)); t232139; });
}
} else {
if (equal(k_94098, TX(13769))) {
{
{ double i_94105 = 0.0;
for (; (i_94105 < n3_94100); (i_94105 = (i_94105 + 1.0))) {
(void)({ const Value t232141 = self; ({ const Value t232142[] = {Value(h4_94101), L3_94097}; invoke(t232141, NM(3494), SITE(147107), t232142, uint32_t(2)); }); });
} }
(void)({ const Value t232143 = get(m3_94099, NM(7), SITE(147108)); set(p_94095, NM(366), t232143, SITE(147109)); t232143; });
(void)({ const Value t232144 = get(m3_94099, NM(1731), SITE(147110)); set(p_94095, NM(169), t232144, SITE(147111)); t232144; });
(void)({ const Value t232145 = get(self, NM(645), SITE(147112)); set(p_94095, NM(635), t232145, SITE(147113)); t232145; });
if (truthy(get(self, NM(764), SITE(147114)))) {
{
{ Value i_94106 = ({ const Value t232147 = L3_94097; ({ const Value t232148[] = {Value(1.0), Value((num(({ const Value t232149[] = {Value((num(get(m3_94099, NM(2648), SITE(147115))) / 12.0))}; call(G.clamp19_4282, undefined, t232149, uint32_t(1)); })) * 90.0)), dt_94094}; invoke(t232147, NM(2796), SITE(147116), t232148, uint32_t(3)); }); });
for (; truthy(({ const double t232150 = num(i_94106); i_94106 = Value((t232150 - 1.0)); t232150; })); ) {
(void)({ const Value t232151 = L3_94097; ({ const Value t232152[] = {({ Value t232156 = get(m3_94099, NM(7), SITE(147117)); add(t232156, Value((({ double t232155 = (num(({ const Value t232153[] = {({ double t232154 = (num(u_94102) * 77.0); add(Value(t232154), i_94106); })}; call(G.rand_4288, undefined, t232153, uint32_t(1)); })) - 0.5); (t232155 * num(get(C5_94096, NM(58), SITE(147118)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232158 = get(m3_94099, NM(2648), SITE(147119)); (num(t232158) * (0.4 + (0.5 * num(({ const Value t232157[] = {add(i_94106, u_94102)}; call(G.rand_4288, undefined, t232157, uint32_t(1)); }))))); })), Value((num(({ const Value t232159[] = {({ double t232160 = (num(u_94102) * 31.0); add(Value(t232160), i_94106); })}; call(G.rand_4288, undefined, t232159, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232161[] = {i_94106}; call(G.rand_4288, undefined, t232161, uint32_t(1)); })))))}; invoke(t232151, NM(3163), SITE(147120), t232152, uint32_t(5)); }); });
} }
{ Value i_94107 = ({ const Value t232163 = L3_94097; ({ const Value t232164[] = {Value(2.0), Value((num(({ const Value t232165[] = {Value((num(get(m3_94099, NM(2648), SITE(147121))) / 10.0))}; call(G.clamp19_4282, undefined, t232165, uint32_t(1)); })) * 20.0)), dt_94094}; invoke(t232163, NM(2796), SITE(147122), t232164, uint32_t(3)); }); });
for (; truthy(({ const double t232166 = num(i_94107); i_94107 = Value((t232166 - 1.0)); t232166; })); ) {
(void)({ const Value t232167 = L3_94097; ({ const Value t232168[] = {Value(5.0), get(m3_94099, NM(7), SITE(147123)), Value(0.1), Value((num(get(m3_94099, NM(2648), SITE(147124))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232167, NM(795), SITE(147125), t232168, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232172 = ({ const Value t232171 = ({ const Value t232170 = ({ const Value t232169 = get(self, NM(764), SITE(147126)); !truthy(t232169) ? t232169 : Value(less(get(m3_94099, NM(2648), SITE(147127)), Value(0.2), 0)); }); !truthy(t232170) ? t232170 : Value((std::fabs(num(get(m3_94099, NM(3493), SITE(147128)))) < 0.1)); }); !truthy(t232171) ? t232171 : Value(less(u_94102, Value(1.5), 1)); }); set(self, NM(479), t232172, SITE(147129)); t232172; });
}
} else {
{
if (!truthy(get(self, NM(3491), SITE(147130)))) {
{ double i_94108 = 0.0;
for (; (i_94108 < n3_94100); (i_94108 = (i_94108 + 1.0))) {
(void)({ const Value t232174 = self; ({ const Value t232175[] = {Value(h4_94101), L3_94097, k_94098}; invoke(t232174, NM(969), SITE(147131), t232175, uint32_t(3)); }); });
} }
}
(void)({ const Value t232176 = global(NM(50), SITE(147132)); ({ const Value t232177[] = {p_94095, made(SHAPE(2217), {(truthy(get(self, NM(3491), SITE(147134))) ? Value(0.0) : get(m3_94099, NM(7), SITE(147133))), get(m3_94099, NM(108), SITE(147135)), get(m3_94099, NM(95), SITE(147136)), get(m3_94099, NM(1829), SITE(147137)), ({ const Value t232178[] = {Value(((-num(get(self, NM(394), SITE(147138)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4282, undefined, t232178, uint32_t(3)); })})}; invoke(t232176, NM(427), SITE(147139), t232177, uint32_t(2)); }); });
(void)({ const Value t232179 = self; ({ const Value t232180[] = {dt_94094, L3_94097, k_94098, u_94102}; invoke(t232179, NM(364), SITE(147140), t232180, uint32_t(4)); }); });
(void)({ const bool t232181 = (less(get(self, NM(899), SITE(147141)), Value(0.2), 0) && less(u_94102, Value(1.0), 1)); set(self, NM(479), Value(t232181), SITE(147142)); t232181; });
}
}
}
(void)({ const double t232182 = 0.0; set(L3_94097, NM(532), Value(t232182), SITE(147143)); t232182; });
(void)({ const Value t232184 = ({ double t232183 = (num(get(C5_94096, NM(58), SITE(147144))) / 2.0); add(Value(t232183), (equal(k_94098, TX(2633)) ? Value(0.0) : get(m3_94099, NM(7), SITE(147145)))); }); set(L3_94097, NM(532), t232184, SITE(147146)); t232184; });
(void)({ const Value t232186 = ({ Value t232185 = (equal(k_94098, TX(2633)) ? get(L3_94097, NM(237), SITE(147147)) : get(m3_94099, NM(7), SITE(147148))); add(t232185, get(C5_94096, NM(555), SITE(147149))); }); set(L3_94097, NM(222), t232186, SITE(147150)); t232186; });
(void)({ const Value t232187 = L3_94097; ({ const Value t232188[] = {dt_94094}; invoke(t232187, NM(2504), SITE(147151), t232188, uint32_t(1)); }); });
return p_94095;
}
// m3 141346
Value f16175(Value a2_94699, Value b_94700, double e_94697) { 
return add(a2_94699, Value(((num(b_94700) - num(a2_94699)) * e_94697)));
}
// side 142373
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234961 = c[0]; if (t234961.undef()) t234961 = ({ const Value t234962 = get(self, NM(82), SITE(149833)); ({ const Value t234963[] = {TX(13952)}; invoke(t234962, NM(2369), SITE(149834), t234963, uint32_t(1)); }); }); Value el2_95083 = t234961; Value t234964 = c[1]; if (t234964.undef()) t234964 = get(self, NM(110), SITE(149835)); Value i_95084 = t234964; 
Value p_95085 = ({ const Value t234965 = el2_95083; !truthy(t234965) ? t234965 : f4759(el2_95083, i_95084, made(SHAPE(2262), {Value(50.0), Value(true), Value(function(w16288, "again", 0, {self}, 2))})); });
if (!truthy(p_95085)) {
return undefined;
}
const Value t234966 = p_95085; needObject(t234966); Value x_95086 = get(t234966, NM(7), SITE(149836)); Value k_95087 = get(t234966, NM(135), SITE(149837)); Value w_95088 = get(t234966, NM(4), SITE(149838)); Value h4_95089 = get(t234966, NM(182), SITE(149839)); Value a2_95090 = get(t234966, NM(95), SITE(149840)); Value q2_95091 = get(t234966, NM(554), SITE(149841)); Value l_95092 = get(t234966, NM(183), SITE(149842)); double x02_95093 = ({ double t234967 = ((num(w_95088) - ((num(q2_95091) - num(l_95092)) * num(k_95087))) / 2.0); (t234967 - (num(l_95092) * num(k_95087))); }); double y_95094 = (num(h4_95089) - 19.0); bool ft_95095 = less(get(G.U_21, NM(135), SITE(149843)), Value(1.0), 0);
(void)({ const Value t234968 = get(G.C_30, NM(1502), SITE(149844)); set(x_95086, NM(158), t234968, SITE(149845)); t234968; });
double A3_95097 = (x02_95093 + (num(get(element(get(a2_95090, NM(583), SITE(149846)), 0.0), NM(7), SITE(149847))) * num(k_95087))); double B12_95098 = (x02_95093 + (num(get(({ Value t234969 = get(a2_95090, NM(583), SITE(149848)); element(t234969, (num(lengthOf(get(a2_95090, NM(583), SITE(149849)), SITE(149850))) - 1.0)); }), NM(7), SITE(149851))) * num(k_95087)));
(void)({ const double t234970 = 1.0; set(x_95086, NM(162), Value(t234970), SITE(149852)); t234970; });
if ((B12_95098 > A3_95097)) {
{
(void)({ const Value t234971 = x_95086; invoke(t234971, NM(159), SITE(149853), nullptr, uint32_t(0)); });
for (Walk t234972(listed({Value(A3_95097), Value(B12_95098)})); t234972.next();) { Value p2_95103 = t234972.now();
{
(void)({ const Value t234973 = x_95086; ({ const Value t234974[] = {p2_95103, Value((y_95094 + 3.0))}; invoke(t234973, NM(166), SITE(149854), t234974, uint32_t(2)); }); });
(void)({ const Value t234975 = x_95086; ({ const Value t234976[] = {p2_95103, Value((y_95094 + 14.0))}; invoke(t234975, NM(165), SITE(149855), t234976, uint32_t(2)); }); });
}
}
(void)({ const Value t234977 = x_95086; ({ const Value t234978[] = {Value(A3_95097), Value((y_95094 + 9.0))}; invoke(t234977, NM(166), SITE(149856), t234978, uint32_t(2)); }); });
(void)({ const Value t234979 = x_95086; ({ const Value t234980[] = {Value(B12_95098), Value((y_95094 + 9.0))}; invoke(t234979, NM(165), SITE(149857), t234980, uint32_t(2)); }); });
(void)({ const Value t234981 = x_95086; invoke(t234981, NM(163), SITE(149858), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234983 = ({ const Value t234982[] = {Value(12.0)}; call(G.F_31, undefined, t234982, uint32_t(1)); }); set(x_95086, NM(24), t234983, SITE(149859)); t234983; });
(void)({ const Value t234984 = TX(11); set(x_95086, NM(28), t234984, SITE(149860)); t234984; });
Value s2_95099 = f16289(({ const Value t234988 = ({ const Value t234985[] = {i_95084}; call(G.base8_4319, undefined, t234985, uint32_t(1)); }); truthy(t234988) ? t234988 : Value(std::fabs(({ Value t234987 = get(({ Value t234986 = get(a2_95090, NM(583), SITE(149861)); element(t234986, (num(lengthOf(get(a2_95090, NM(583), SITE(149862)), SITE(149863))) - 1.0)); }), NM(7), SITE(149864)); (num(t234987) - num(get(element(get(a2_95090, NM(583), SITE(149865)), 0.0), NM(7), SITE(149866)))); }))); }), ft_95095); Value tw_95100 = add(get(({ const Value t234989 = x_95086; ({ const Value t234990[] = {s2_95099}; invoke(t234989, NM(26), SITE(149867), t234990, uint32_t(1)); }); }), NM(27), SITE(149868)), Value(10.0));
if ((B12_95098 > A3_95097)) {
{
(void)({ const Value t234991 = x_95086; ({ const Value t234992[] = {Value((((A3_95097 + B12_95098) / 2.0) - (num(tw_95100) / 2.0))), Value((y_95094 + 2.0)), tw_95100, Value(15.0)}; invoke(t234991, NM(1771), SITE(149869), t234992, uint32_t(4)); }); });
(void)({ const Value t234993 = get(G.C_30, NM(250), SITE(149870)); set(x_95086, NM(25), t234993, SITE(149871)); t234993; });
(void)({ const Value t234994 = x_95086; ({ const Value t234995[] = {s2_95099, Value(((A3_95097 + B12_95098) / 2.0)), Value((y_95094 + 13.0))}; invoke(t234994, NM(29), SITE(149872), t234995, uint32_t(3)); }); });
}
}
(void)({ const Value t234996 = get(G.C_30, NM(250), SITE(149873)); set(x_95086, NM(25), t234996, SITE(149874)); t234996; });
(void)({ const Value t234997 = TX(9); set(x_95086, NM(28), t234997, SITE(149875)); t234997; });
(void)({ const Value t234998 = x_95086; ({ const Value t234999[] = {glue({f16289(({ const Value t235001 = ({ const Value t235000[] = {i_95084}; call(G.long_4318, undefined, t235000, uint32_t(1)); }); truthy(t235001) ? t235001 : lengthOf(a2_95090, SITE(149876)); }), ft_95095), TX(13953)}), Value((num(w_95088) - 4.0)), Value(12.0)}; invoke(t234998, NM(29), SITE(149877), t234999, uint32_t(3)); }); });
(void)({ const Value t235002 = TX(12); set(x_95086, NM(28), t235002, SITE(149878)); t235002; });
Value c2_95101 = element(get(get(self, NM(3526), SITE(149879)), NM(1391), SITE(149880)), i_95084);
if (truthy(get(c2_95101, NM(395), SITE(149881)))) {
(void)({ const Value t235003 = x_95086; ({ const Value t235004[] = {get(c2_95101, NM(395), SITE(149882)), Value(4.0), Value(12.0)}; invoke(t235003, NM(29), SITE(149883), t235004, uint32_t(3)); }); });
}
return undefined;
}
// walking 143129
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95234 = get(get(self, NM(2757), SITE(150493)), NM(3587), SITE(150494)); Value W8_95235 = get(self, NM(1041), SITE(150495));
if (less(get(self, NM(2138), SITE(150496)), Value(0.0), 1)) {
return ({ const Value t235646 = self; invoke(t235646, NM(3606), SITE(150497), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235647 = get(get(self, NM(939), SITE(150498)), NM(858), SITE(150499)); !truthy(t235647) ? t235647 : get(get(self, NM(939), SITE(150500)), NM(2048), SITE(150501)); }))) {
return (truthy(({ const Value t235654 = ({ const Value t235650 = get(self, NM(445), SITE(150503)); ({ const Value t235651[] = {Value(function(w16343, "", 1, {}, 2))}; invoke(t235650, NM(55), SITE(150504), t235651, uint32_t(1)); }); }); truthy(t235654) ? t235654 : ({ const Value t235652 = get(self, NM(1358), SITE(150505)); ({ const Value t235653[] = {Value(function(w16344, "", 1, {}, 2))}; invoke(t235652, NM(55), SITE(150506), t235653, uint32_t(1)); }); }); })) ? null : ({ const Value t235648 = self; ({ const Value t235649[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.35), Value(0.5)})}; invoke(t235648, NM(3596), SITE(150502), t235649, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235655 = get(get(self, NM(939), SITE(150507)), NM(1206), SITE(150508)); truthy(t235655) ? t235655 : get(get(self, NM(939), SITE(150509)), NM(954), SITE(150510)); }))) {
return ({ const Value t235656 = self; invoke(t235656, NM(3606), SITE(150511), nullptr, uint32_t(0)); });
}
(void)({ const Value t235657 = self; ({ const Value t235658[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235657, NM(3596), SITE(150512), t235658, uint32_t(4)); }); });
(void)({ const Value t235659 = self; ({ const Value t235660[] = {Value(0.7), Value(1.0), ((less(e_95234, Value(1.0), 1) && less(W8_95235, Value(0.4), 1)) ? listed({TX(13985), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(4.0)})}; invoke(t235659, NM(3596), SITE(150513), t235660, uint32_t(4)); }); });
(void)({ const Value t235661 = self; ({ const Value t235662[] = {Value((num(W8_95235) * 0.5)), Value(1.0), listed({TX(1220), TX(13974), TX(944)}), made(SHAPE(2267), {Value((7.0 + (2.0 * num(({ const Value t235663 = self; invoke(t235663, NM(1269), SITE(150514), nullptr, uint32_t(0)); })))))})}; invoke(t235661, NM(3596), SITE(150515), t235662, uint32_t(4)); }); });
return undefined;
}
// function 143737
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95516 = c[0]; 
return Value(({ double t236776 = (({ Value t236775 = ({ const Value t236772 = get(e_95516, NM(1620), SITE(151544)); truthy(t236772) ? t236772 : ({ const Value t236771[] = {e_95516, TX(2022), TX(6574), TX(166), TX(1875), TX(14003), TX(118)}; call(G.at12_4391, undefined, t236771, uint32_t(7)); }); }); (num(t236775) * num(({ Value t236774 = ({ Value t236773 = get(e_95516, NM(263), SITE(151545)); add(t236773, get(e_95516, NM(3664), SITE(151546))); }); add(t236774, Value((0.25 * num(get(e_95516, NM(326), SITE(151547)))))); }))); }) * 0.7); (t236776 * double(less(get(e_95516, NM(182), SITE(151548)), Value(1500.0), 0))); }));
}
// function 143761
Value w16458(const Call& c) { (void)c;     Value e_95539 = c[0]; 
return Value((({ double t236973 = ({ Value t236970 = ({ const Value t236966 = e_95539; ({ const Value t236967[] = {TX(14008), TX(191)}; invoke(t236966, NM(53), SITE(151646), t236967, uint32_t(2)); }); }); (num(t236970) * num(({ Value t236969 = get(e_95539, NM(3663), SITE(151647)); add(t236969, Value(({ double t236968 = (0.5 * num(get(e_95539, NM(263), SITE(151648)))); (t236968 * num(get(e_95539, NM(3665), SITE(151649)))); }))); }))); }); (t236973 * num(({ const Value t236971 = e_95539; ({ const Value t236972[] = {Value(60.0), Value(205.0)}; invoke(t236971, NM(395), SITE(151650), t236972, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143765
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value e_95543 = c[0]; 
return Value((({ double t236995 = ({ Value t236992 = ({ const Value t236989[] = {e_95543, TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236989, uint32_t(3)); }); (num(t236992) * num(({ Value t236991 = ({ Value t236990 = get(e_95543, NM(3664), SITE(151655)); add(t236990, get(e_95543, NM(3663), SITE(151656))); }); add(t236991, Value((0.8 * num(get(e_95543, NM(326), SITE(151657)))))); }))); }); (t236995 * num(({ const Value t236993 = e_95543; ({ const Value t236994[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236993, NM(395), SITE(151658), t236994, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143799
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value((({ Value t237222 = ({ const Value t237219[] = {e_95574, TX(14023), TX(1903), TX(14024), TX(14025)}; call(G.at12_4391, undefined, t237219, uint32_t(5)); }); (num(t237222) * num(({ const Value t237220 = e_95574; ({ const Value t237221[] = {Value(0.0), Value(5.0)}; invoke(t237220, NM(377), SITE(151766), t237221, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143861
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95631 = c[0]; 
return Value((({ Value t237597 = ({ Value t237595 = ({ const Value t237593[] = {e_95631, TX(14043), TX(1985), TX(14039), TX(14044)}; call(G.at12_4391, undefined, t237593, uint32_t(5)); }); add(t237595, Value((equal(get(e_95631, NM(78), SITE(151945)), TX(2403)) ? (0.5 * num(({ const Value t237594[] = {e_95631, TX(8154), TX(8205), TX(1985), TX(14032)}; call(G.at12_4391, undefined, t237594, uint32_t(5)); }))) : 0.0))); }); (num(t237597) * num(({ const Value t237596[] = {e_95631, Value(1.6), Value(3.5)}; call(G.airy_4396, undefined, t237596, uint32_t(3)); }))); }) * 0.8));
}
// function 143870
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95639 = c[0]; 
return Value((({ Value t237666 = ({ Value t237664 = ({ const Value t237658[] = {e_95639, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14014), TX(1906), TX(14020), TX(2055), TX(14028), TX(14036), TX(1911), TX(314), TX(2085), TX(14048)}; call(G.at12_4391, undefined, t237658, uint32_t(16)); }); add(t237664, ({ const Value t237663 = ({ const Value t237659 = e_95639; ({ const Value t237660[] = {TX(14049), Value(1600.0)}; invoke(t237659, NM(2193), SITE(151971), t237660, uint32_t(2)); }); }); truthy(t237663) ? t237663 : ({ const Value t237661 = e_95639; ({ const Value t237662[] = {TX(7592), Value(1200.0)}; invoke(t237661, NM(2193), SITE(151972), t237662, uint32_t(2)); }); }); })); }); (num(t237666) * num(({ const Value t237665[] = {e_95639}; call(G.work_4394, undefined, t237665, uint32_t(1)); }))); }) * 0.7));
}
// function 143872
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95641 = c[0]; 
return Value((({ Value t237693 = ({ double t237687 = (0.6 * num(({ const Value t237671 = e_95641; ({ const Value t237672[] = {TX(52)}; invoke(t237671, NM(53), SITE(151974), t237672, uint32_t(1)); }); }))); add(Value(t237687), ({ const Value t237686 = ({ const Value t237683 = ({ const Value t237680 = ({ const Value t237677 = ({ const Value t237673 = e_95641; ({ const Value t237674[] = {TX(14050), Value(1400.0)}; invoke(t237673, NM(2193), SITE(151975), t237674, uint32_t(2)); }); }); truthy(t237677) ? t237677 : ({ const Value t237675 = e_95641; ({ const Value t237676[] = {TX(14051), Value(1400.0)}; invoke(t237675, NM(2193), SITE(151976), t237676, uint32_t(2)); }); }); }); truthy(t237680) ? t237680 : ({ const Value t237678 = e_95641; ({ const Value t237679[] = {TX(14052), Value(900.0)}; invoke(t237678, NM(2193), SITE(151977), t237679, uint32_t(2)); }); }); }); truthy(t237683) ? t237683 : ({ const Value t237681 = e_95641; ({ const Value t237682[] = {TX(14049), Value(1500.0)}; invoke(t237681, NM(2193), SITE(151978), t237682, uint32_t(2)); }); }); }); truthy(t237686) ? t237686 : ({ const Value t237684 = e_95641; ({ const Value t237685[] = {TX(7727), Value(900.0)}; invoke(t237684, NM(2193), SITE(151979), t237685, uint32_t(2)); }); }); })); }); (num(t237693) * ({ Value t237692 = ({ const Value t237688[] = {e_95641}; call(G.work_4394, undefined, t237688, uint32_t(1)); }); Jmax(num(t237692), ({ double t237691 = (0.5 * num(({ const Value t237689[] = {e_95641}; call(G.week_4393, undefined, t237689, uint32_t(1)); }))); (t237691 * num(({ const Value t237690[] = {e_95641, Value(5.5), Value(7.2)}; call(G.hours_4392, undefined, t237690, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 143890
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95659 = c[0]; 
return Value((({ double t237857 = ({ Value t237854 = (equal(get(e_95659, NM(78), SITE(152046)), TX(53)) ? ({ const Value t237850[] = {e_95659, TX(2038), TX(7989), TX(14024), TX(14057), TX(14025), TX(14058)}; call(G.at12_4391, undefined, t237850, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237851[] = {e_95659, TX(14032), TX(14034), TX(1903)}; call(G.at12_4391, undefined, t237851, uint32_t(4)); }))))); (num(t237854) * num(add(({ const Value t237852 = e_95659; ({ const Value t237853[] = {Value(1300.0)}; invoke(t237852, NM(197), SITE(152047), t237853, uint32_t(1)); }); }), Value(0.3)))); }); (t237857 * num(({ Value t237856 = ({ Value t237855 = get(e_95659, NM(3663), SITE(152048)); add(t237855, get(e_95659, NM(3664), SITE(152049))); }); add(t237856, Value((0.3 * num(get(e_95659, NM(263), SITE(152050)))))); }))); }) * 0.7));
}
// function 143924
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value e_95692 = c[0]; 
return Value((({ double t238070 = ({ Value t238069 = ({ const Value t238067 = get(e_95692, NM(1620), SITE(152158)); truthy(t238067) ? t238067 : ({ const Value t238066[] = {e_95692, TX(2022)}; call(G.at12_4391, undefined, t238066, uint32_t(2)); }); }); (num(t238069) * num(({ const Value t238068[] = {get(e_95692, NM(273), SITE(152159)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238068, uint32_t(3)); }))); }); (t238070 * double(less(get(e_95692, NM(104), SITE(152160)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143968
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value e_95725 = c[0]; 
return ({ const Value t238109 = ({ const Value t238108[] = {Value(18.0), Value(22.0)}; call(G.run6_4408, undefined, t238108, uint32_t(2)); }); ({ const Value t238110[] = {e_95725}; call(t238109, undefined, t238110, uint32_t(1)); }); });
}
// function 144028
Value w16656(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value((({ double t238217 = ({ Value t238214 = ({ const Value t238210 = e_95745; ({ const Value t238211[] = {TX(52), TX(14001)}; invoke(t238210, NM(53), SITE(152223), t238211, uint32_t(2)); }); }); (num(t238214) * num(({ const Value t238212 = e_95745; ({ const Value t238213[] = {Value(0.0), Value(5.0)}; invoke(t238212, NM(377), SITE(152224), t238213, uint32_t(2)); }); }))); }); (t238217 * num(({ const Value t238215 = e_95745; ({ const Value t238216[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238215, NM(395), SITE(152225), t238216, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144092
Value w16717(const Call& c) { (void)c;     Value e_95806 = c[0]; 
return Value((({ Value t238641 = ({ const Value t238637 = e_95806; ({ const Value t238638[] = {TX(182), TX(1799), TX(7993)}; invoke(t238637, NM(53), SITE(152456), t238638, uint32_t(3)); }); }); (num(t238641) * num(({ const Value t238639 = e_95806; ({ const Value t238640[] = {Value((-1.0)), Value(4.0)}; invoke(t238639, NM(377), SITE(152457), t238640, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144149
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value e_95872 = c[0]; 
return Value(({ double t239113 = ({ double t239111 = ({ Value t239108 = ({ Value t239105 = get(e_95872, NM(326), SITE(152718)); add(t239105, Value((0.6 * num(get(e_95872, NM(3664), SITE(152719)))))); }); (num(t239108) * num(({ const Value t239106 = e_95872; ({ const Value t239107[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t239106, NM(395), SITE(152720), t239107, uint32_t(3)); }); }))); }); (t239111 * num(({ const Value t239109 = e_95872; ({ const Value t239110[] = {TX(3334), TX(182), TX(57)}; invoke(t239109, NM(53), SITE(152721), t239110, uint32_t(3)); }); }))); }); (t239113 * num(({ const Value t239112[] = {get(e_95872, NM(104), SITE(152722)), Value(10.0), Value(16.0)}; call(G.up4_4411, undefined, t239112, uint32_t(3)); }))); }));
}
// function 144262
Value w16805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_95920 = c.fn->held_()[0];  Value i_95921 = c[0]; 
return Value(less(Value(({ double t239332 = ({ Value t239331 = get(i_95921, NM(77), SITE(152887)); (num(t239331) - num(get(self, NM(1755), SITE(152888)))); }); Jhypot(t239332, num(get(i_95921, NM(108), SITE(152889)))); })), r_95920, 0));
}
// set 144886
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240418 = c[0]; if (t240418.undef()) t240418 = Value(object()); const Value t240419 = t240418; needObject(t240419); Value music_96221 = get(t240419, NM(2331), SITE(153949)); Value world_96222 = get(t240419, NM(119), SITE(153950)); Value mic_96223 = get(t240419, NM(726), SITE(153951)); Value volume_96224 = get(t240419, NM(2329), SITE(153952)); 
if (!looseEqual(music_96221, null)) {
(void)({ const Value t240421 = ({ const Value t240420[] = {Value(num(music_96221)), Value(0.0), Value(2.0)}; call(G.lim5_4423, undefined, t240420, uint32_t(3)); }); set(self, NM(2331), t240421, SITE(153953)); t240421; });
}
if (!looseEqual(world_96222, null)) {
(void)({ const Value t240423 = ({ const Value t240422[] = {Value(num(world_96222)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240422, uint32_t(3)); }); set(self, NM(119), t240423, SITE(153954)); t240423; });
}
if (!looseEqual(volume_96224, null)) {
(void)({ const Value t240425 = ({ const Value t240424[] = {Value(num(volume_96224)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240424, uint32_t(3)); }); set(self, NM(2329), t240425, SITE(153955)); t240425; });
}
if (!looseEqual(mic_96223, null)) {
(void)({ const double t240426 = double(i32(num(mic_96223)) | i32(0.0)); set(self, NM(726), Value(t240426), SITE(153956)); t240426; });
}
if (!truthy(get(self, NM(2331), SITE(153957)))) {
(void)({ const Value t240427 = self; ({ const Value t240428[] = {Value(0.2)}; invoke(t240427, NM(3712), SITE(153958), t240428, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153959)))) {
{
for (Walk t240429(({ Arr* t240430 = array(1); spread(t240430, get(self, NM(1358), SITE(153960))); Value{t240430}; })); t240429.next();) { Value v_96225 = t240429.now();
(void)({ const Value t240431 = self; ({ const Value t240432[] = {v_96225, Value(0.15)}; invoke(t240431, NM(913), SITE(153961), t240432, uint32_t(2)); }); });
}
(void)({ const Value t240433 = Value(array()); set(self, NM(445), t240433, SITE(153962)); t240433; });
}
}
return undefined;
}
// second 146220
Value w17020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242418 = ({ const Value t242416 = global(NM(50), SITE(155871)); ({ const Value t242417[] = {get(self, NM(939), SITE(155872))}; invoke(t242416, NM(442), SITE(155873), t242417, uint32_t(1)); }); }); ({ const Value t242419[] = {Value(function(w17021, "", 1, {}, 2))}; invoke(t242418, NM(355), SITE(155874), t242419, uint32_t(1)); }); });
}
// function 148255
Value w17257(const Call& c) { (void)c;     Value f3_97857 = c[0]; Value i_97858 = c[1]; 
return ({ const Value t245562 = i_97858; set(f3_97857, NM(110), t245562, SITE(158471)); t245562; });
}
// PY 148264
double f17265(Value y_97908, Value d_97909, Value foot8_97865, double lift6_97879, Value sc_97881, Value m3_97867) { Globals& G = *now_; 
return ({ double t245747 = (num(foot8_97865) - ({ double t245746 = (lift6_97879 * num(d_97909)); (t245746 / num(add(Value(G.Z02_4488), d_97909))); })); (t245747 - (num(y_97908) * f17263(d_97909, m3_97867))); });
}
Value w17265(const Call& c) { (void)c; const Value foot8_97865 = c.fn->held_()[0]; const double lift6_97879 = num(c.fn->held_()[1]); const Value sc_97881 = c.fn->held_()[2]; const Value m3_97867 = c.fn->held_()[3]; return Value(f17265(c[0], c[1], foot8_97865, lift6_97879, sc_97881, m3_97867)); }
// X 148450
Value f17289(Value q2_98074, Value box10_98058, Value K_98056, Value s2_98060, Value k_98061) { 
return ({ Value t246029 = ({ Value t246028 = get(box10_98058, NM(7), SITE(158863)); add(t246028, Value(({ Value t246027 = get(box10_98058, NM(4), SITE(158864)); (num(t246027) * num(get(K_98056, NM(53), SITE(158865)))); }))); }); add(t246029, Value(((num(q2_98074) - num(s2_98060)) * num(k_98061)))); });
}
// clamp26 149291
Value w17362(const Call& c) { (void)c;     Value x_98459 = c[0]; Value t247011 = c[1]; if (t247011.undef()) t247011 = Value(0.0); Value a2_98460 = t247011; Value t247012 = c[2]; if (t247012.undef()) t247012 = Value(1.0); Value b_98461 = t247012; 
return (less(x_98459, a2_98460, 0) ? a2_98460 : (less(x_98459, b_98461, 1) ? b_98461 : x_98459));
}
// function 149564
Value w17395(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98521 = c[0]; 
(void)({ const Value t247351 = global(NM(2281), SITE(160253)); ({ const Value t247352[] = {TX(13780), get(e_98521, NM(2597), SITE(160254))}; invoke(t247351, NM(36), SITE(160255), t247352, uint32_t(2)); }); });
(void)({ const Value t247353 = null; set(self, NM(2696), t247353, SITE(160256)); t247353; });
(void)({ const Value t247354 = TX(13783); set(self, NM(3520), t247354, SITE(160257)); t247354; });
return undefined;
}
// constructor 150411
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98925 = c[0]; const Value t248714 = c[1]; needObject(t248714); Value t248715 = get(t248714, NM(523), SITE(161901)); if (t248715.undef()) t248715 = Value(function(w17486, "still12", 0, {}, 2)); Value still12_98926 = t248715; Value done2_98927 = get(t248714, NM(860), SITE(161902)); 
Box* go4_98928 = box();
(void)({ const Value t248716 = el2_98925; set(self, NM(324), t248716, SITE(161903)); t248716; });
(void)({ const Value t248717 = still12_98926; set(self, NM(523), t248717, SITE(161904)); t248717; });
(void)({ const double t248718 = 0.0; set(self, NM(122), Value(t248718), SITE(161905)); t248718; });
(void)({ const double t248719 = 0.0; set(self, NM(1271), Value(t248719), SITE(161906)); t248719; });
(void)({ const Value t248724 = glue({TX(14313), ({ const Value t248722 = ({ const Value t248720 = G.TEXT_4547; ({ const Value t248721[] = {Value(function(w17487, "", 1, {}, 2))}; invoke(t248720, NM(16), SITE(161907), t248721, uint32_t(1)); }); }); ({ const Value t248723[] = {TX(2)}; invoke(t248722, NM(17), SITE(161908), t248723, uint32_t(1)); }); }), TX(14314)}); set(el2_98925, NM(2351), t248724, SITE(161909)); t248724; });
(void)({ const Value t248727 = ({ const Value t248725 = el2_98925; ({ const Value t248726[] = {TX(18)}; invoke(t248725, NM(2369), SITE(161910), t248726, uint32_t(1)); }); }); set(self, NM(128), t248727, SITE(161911)); t248727; });
(void)({ const Value t248730 = ({ const Value t248728 = get(self, NM(128), SITE(161912)); ({ const Value t248729[] = {TX(19)}; invoke(t248728, NM(41), SITE(161913), t248729, uint32_t(1)); }); }); set(self, NM(7), t248730, SITE(161914)); t248730; });
(void)({ const bool t248731 = false; set(el2_98925, NM(952), Value(t248731), SITE(161915)); t248731; });
(void)({ Value t248735 = ({ const Value t248732 = el2_98925; ({ const Value t248733[] = {TX(14315)}; invoke(t248732, NM(2369), SITE(161916), t248733, uint32_t(1)); }); }); ({ const Value t248734 = Value(function(w17488, "", 0, {el2_98925, done2_98927, self}, 2)); set(t248735, NM(3546), t248734, SITE(161917)); t248734; }); });
go4_98928->v = Value(function(w17489, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98928), 0), self}, 2));
(void)({ const Value t248736[] = {go4_98928->v}; call(global(NM(2412), SITE(161918)), undefined, t248736, uint32_t(1)); });
return self;
}
// function 150416
Value w17487(const Call& c) { (void)c;     const Value t248737 = listOf(c[0]); Value a2_98929 = element(t248737, 0.0); Value b_98930 = element(t248737, 1.0); 
return glue({TX(14316), a2_98929, TX(14317), b_98930, TX(14318)});
}
// layout3 150573
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value t248919 = c[0]; if (t248919.undef()) t248919 = Value(0.0); Value steer2_98982 = t248919; Value t248920 = c[1]; if (t248920.undef()) t248920 = Value(1.0); Value feet3_98983 = t248920; 
Value m3_98984 = element(G.STEERS_4556, steer2_98982); Value x_98985 = (equal(steer2_98982, Value(2.0)) ? TX(14333) : TX(14334));
return (equal(feet3_98983, Value(2.0)) ? ({ Obj* t248921 = object(10); copyInto(t248921, m3_98984); t248921->put(NM(1919), TX(14335)); t248921->put(NM(535), TX(14336)); t248921->put(NM(552), TX(14337)); t248921->put(NM(2540), TX(6648)); t248921->put(NM(72), add(x_98985, TX(1372))); t248921->put(NM(1637), add(x_98985, TX(4795))); t248921->put(NM(218), TX(4919)); t248921->put(NM(787), TX(4915)); t248921->put(NM(1701), TX(4916)); Value{t248921}; }) : (equal(feet3_98983, Value(3.0)) ? ({ Obj* t248922 = object(9); copyInto(t248922, m3_98984); t248922->put(NM(1866), TX(4919)); t248922->put(NM(535), TX(14336)); t248922->put(NM(1919), TX(14335)); t248922->put(NM(552), TX(14338)); t248922->put(NM(218), TX(6648)); t248922->put(NM(72), TX(14339)); t248922->put(NM(787), TX(4915)); t248922->put(NM(1701), TX(4916)); Value{t248922}; }) : m3_98984));
}
// yes 150605
Value w17504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248956 = ({ const Value t248955 = self; invoke(t248955, NM(3848), SITE(162068), nullptr, uint32_t(0)); }); equal(t248956, get(G.NAMES10_4549, NM(3846), SITE(162069))); }) ? 1.0 : 0.0));
}
// function 150659
Value w17513(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_99017 = c[0]; Value i_99018 = c[1]; 
if (less(v_99017, Value((-0.9)), 0)) {
(void)({ const double t249104 = (-1.0); put(get(self, NM(458), SITE(162205)), i_99018, Value(t249104)); t249104; });
}
return undefined;
}
// moved 151538
Value w17556(const Call& c) { (void)c;     Value x_99122 = c[0]; 
return Value(!!truthy(get(get(get(x_99122, NM(77), SITE(162432)), NM(1984), SITE(162433)), NM(48), SITE(162434))));
}
// carName 152767
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value i_99437 = c[0]; 
return ({ const Value t249606 = ({ Value t249604; t249604 = ({ const Value t249605 = element(G.T3_4620, i_99437); if (t249605.none()) goto L249603; get(t249605, NM(64), SITE(162825)); }); L249603: t249604; }); truthy(t249606) ? t249606 : add(TX(15338), i_99437); });
}
// useNames 152769
Value w17856(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99438 = c[0]; 
(void)(G.given_4622 = f3_99438);
return undefined;
}
// by2 152780
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value i_99451 = c[0]; Value bike2_99452 = c[1]; Value other2_99453 = c[2]; 
return (truthy(({ const Value t249635[] = {i_99451}; call(G.bikey_4629, undefined, t249635, uint32_t(1)); })) ? bike2_99452 : other2_99453);
}
// function 153121
Value w17944(const Call& c) { (void)c;     Value x_99609 = c[0]; 
return Value(!looseEqual(x_99609, null));
}
// short 153238
Value w17979(const Call& c) { (void)c;     Value n3_99666 = c[0]; 
return ({ const Value t250057 = ({ const Value t250053 = ({ const Value t250051 = ({ const Value t250050 = n3_99666; truthy(t250050) ? t250050 : TX(2); }); ({ const Value t250052[] = {TX(197)}; invoke(t250051, NM(20), SITE(163107), t250052, uint32_t(1)); }); }); ({ const Value t250054[] = {Value(0.0), Value((truthy(({ const Value t250055 = regex(TX(15369), ""); ({ const Value t250056[] = {n3_99666}; invoke(t250055, NM(210), SITE(163108), t250056, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t250053, NM(211), SITE(163109), t250054, uint32_t(2)); }); }); ({ const Value t250058[] = {TX(197)}; invoke(t250057, NM(17), SITE(163110), t250058, uint32_t(1)); }); });
}
// ok 153598
Value w18023(const Call& c) { (void)c;      
return Value(true);
}
// title 153602
Value w18038(const Call& c) { (void)c;      
return TX(15396);
}
// function 153611
Value w18060(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99749 = c.fn->held_()[0];  Value c2_99750 = c[0]; 
return ({ const Value t250188[] = {s2_99749, c2_99750}; call(G.fit_4783, undefined, t250188, uint32_t(2)); });
}
// function 154346
Value w18175(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_100007 = c[0]; 
return ({ const Value t251262 = ({ const Value t251259[] = {s2_99979, c3_100007}; call(G.fit_4783, undefined, t251259, uint32_t(2)); }); !truthy(t251262) ? t251262 : ({ const Value t251260 = get(c3_100007, NM(1912), SITE(164018)); ({ const Value t251261[] = {Value(function(w18176, "", 1, {}, 2))}; invoke(t251260, NM(55), SITE(164019), t251261, uint32_t(1)); }); }); });
}
// function 154791
Value w18236(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_100135 = num(c.fn->held_()[0]);  Value i2_100138 = c[0]; 
return ({ const Value t251577 = ({ const Value t251576 = element(G.T3_4620, i2_100138); !truthy(t251576) ? t251576 : Value(((num(element(get(element(G.T3_4620, i2_100138), NM(1861), SITE(164304)), 2.0)) / mine5_100135) > 0.9)); }); !truthy(t251577) ? t251577 : Value(((num(element(get(element(G.T3_4620, i2_100138), NM(1861), SITE(164305)), 2.0)) / mine5_100135) < 1.3)); });
}
// function 155763
Value w18316(const Call& c) { (void)c;     Value x_100327 = c[0]; 
return Value(!truthy(get(x_100327, NM(854), SITE(165096))));
}
// tick 156055
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253339 = get(self, NM(3526), SITE(166153)); needObject(t253339); Value S37_100586 = get(t253339, NM(601), SITE(166154)); Value host4_100587 = get(t253339, NM(2192), SITE(166155)); Value r_100588 = get(S37_100586, NM(1784), SITE(166156)); Value t_100589 = get(host4_100587, NM(939), SITE(166157));
if ((!truthy(r_100588) || ({ Value t253340 = get(t_100589, NM(2378), SITE(166158)); equal(t253340, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253341 = self; ({ const Value t253342[] = {r_100588, t_100589}; invoke(t253341, NM(2278), SITE(166159), t253342, uint32_t(2)); }); });
if ((less(get(t_100589, NM(2322), SITE(166160)), Value(0.0), 1) && less(get(t_100589, NM(1830), SITE(166161)), Value(5.0), 1))) {
{
({ const Value t253343 = r_100588; const Value t253345 = get(t253343, NM(115), SITE(166162)); const double t253346 = (num(t253345) + 1.0); set(t253343, NM(115), Value(t253346), SITE(166163)); t253346; });
if (({ Value t253347 = get(t_100589, NM(0), SITE(166164)); less(t253347, Value((num(get(t_100589, NM(1845), SITE(166165))) * 0.82)), 1); })) {
({ const Value t253348 = r_100588; const Value t253350 = get(t253348, NM(1307), SITE(166166)); const double t253351 = (num(t253350) + 1.0); set(t253348, NM(1307), Value(t253351), SITE(166167)); t253351; });
}
}
}
if (truthy(({ const bool t253354 = ((!truthy(get(r_100588, NM(2386), SITE(166168))) && !truthy(get(r_100588, NM(2340), SITE(166169)))) && less(get(t_100589, NM(1756), SITE(166170)), Value(1.0), 0)); !t253354 ? Value(t253354) : ({ const Value t253352 = self; ({ const Value t253353[] = {r_100588, t_100589}; invoke(t253352, NM(479), SITE(166171), t253353, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253355 = true; set(r_100588, NM(2386), Value(t253355), SITE(166172)); t253355; });
(void)({ const Value t253356 = get(self, NM(3526), SITE(166173)); ({ const Value t253357[] = {TX(16165), TX(4967), Value(9000.0)}; invoke(t253356, NM(967), SITE(166174), t253357, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100588, NM(412), SITE(166175))) && !truthy(get(r_100588, NM(2891), SITE(166176)))) && !truthy(get(r_100588, NM(2340), SITE(166177)))) && less(get(t_100589, NM(1756), SITE(166178)), Value(1.0), 3)) && (({ Value t253359 = ({ const Value t253358 = global(NM(1028), SITE(166179)); invoke(t253358, NM(939), SITE(166180), nullptr, uint32_t(0)); }); (num(t253359) - num(get(S37_100586, NM(2325), SITE(166181)))); }) > 600.0))) {
{
(void)({ const bool t253360 = true; set(r_100588, NM(2891), Value(t253360), SITE(166182)); t253360; });
(void)({ Value t253362; t253362 = ({ const Value t253363 = r_100588; const Value t253364 = get(t253363, NM(2788), SITE(166183)); if (t253364.none()) goto L253361; call(t253364, t253363, nullptr, uint32_t(0)); }); L253361: t253362; });
}
}
if (truthy(({ const Value t253367 = get(r_100588, NM(1903), SITE(166184)); !truthy(t253367) ? t253367 : Value((({ Value t253366 = ({ const Value t253365 = global(NM(1028), SITE(166185)); invoke(t253365, NM(939), SITE(166186), nullptr, uint32_t(0)); }); (num(t253366) - num(get(S37_100586, NM(2325), SITE(166187)))); }) > 1500.0)); }))) {
(void)({ const Value t253368 = self; ({ const Value t253369[] = {r_100588, t_100589}; invoke(t253368, NM(1973), SITE(166188), t253369, uint32_t(2)); }); });
}
return undefined;
}
// rng3 157672
Value w18671(const Call& c) { (void)c;     Box* s2_101058 = box(c[0]); 
return Value(function(w18672, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101058), 0)}, 2));
}
// function 158660
Value w18805(const Call& c) { (void)c;     Value p3_101435 = c[0]; 
return ({ const Value t255509 = p3_101435; ({ const Value t255510[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1697), Value(0.0)}; invoke(t255509, NM(126), SITE(168132), t255510, uint32_t(6)); }); });
}
// function 160104
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101797 = c[0]; 
const Value t256557 = c2_101797; needObject(t256557); Value P14_101798 = get(t256557, NM(633), SITE(168944)); double x_101799 = (num(get(P14_101798, NM(447), SITE(168945))) - 0.9); Value g_101800 = ({ const Value t256558[] = {TX(4339), ({ const Value t256559[] = {P14_101798}; call(G.door3_5079, undefined, t256559, uint32_t(1)); })}; construct(G.Way2_4929, t256558, uint32_t(2)); }); Value h4_101801 = ({ const Value t256560[] = {TX(2880), get(P14_101798, NM(447), SITE(168946))}; construct(G.Way2_4929, t256560, uint32_t(2)); });
(void)({ const Value t256563 = ({ const Value t256561 = g_101800; ({ const Value t256562[] = {Value(Jmax((x_101799 - 0.35), num(add(get(P14_101798, NM(12), SITE(168947)), Value(0.42))))), Value(0.8), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256561, NM(918), SITE(168948), t256562, uint32_t(3)); }); }); ({ const Value t256564[] = {Value(1.0)}; invoke(t256563, NM(644), SITE(168949), t256564, uint32_t(1)); }); });
Value t0_101802 = get(g_101800, NM(122), SITE(168950));
(void)({ const Value t256571 = ({ const Value t256569 = ({ const Value t256567 = ({ const Value t256565 = g_101800; ({ const Value t256566[] = {TX(58), Value(3.0)}; invoke(t256565, NM(922), SITE(168951), t256566, uint32_t(2)); }); }); ({ const Value t256568[] = {TX(762), Value(3.4)}; invoke(t256567, NM(922), SITE(168952), t256568, uint32_t(2)); }); }); ({ const Value t256570[] = {TX(662), Value(1.6)}; invoke(t256569, NM(922), SITE(168953), t256570, uint32_t(2)); }); }); ({ const Value t256572[] = {TX(816), Value(1.6)}; invoke(t256571, NM(922), SITE(168954), t256572, uint32_t(2)); }); });
Value t1_101803 = get(g_101800, NM(122), SITE(168955));
(void)({ const Value t256576 = ({ const Value t256573 = g_101800; ({ const Value t256574[] = {({ const Value t256575[] = {P14_101798}; call(G.door3_5079, undefined, t256575, uint32_t(1)); }), Value(1.0), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256573, NM(918), SITE(168956), t256574, uint32_t(3)); }); }); ({ const Value t256577[] = {Value(1.0)}; invoke(t256576, NM(75), SITE(168957), t256577, uint32_t(1)); }); });
(void)({ const Value t256590 = ({ const Value t256588 = ({ const Value t256586 = ({ const Value t256584 = ({ const Value t256582 = ({ const Value t256580 = ({ const Value t256578 = h4_101801; ({ const Value t256579[] = {Value((num(t0_101802) - 0.2))}; invoke(t256578, NM(935), SITE(168958), t256579, uint32_t(1)); }); }); ({ const Value t256581[] = {Value((-1.0))}; invoke(t256580, NM(644), SITE(168959), t256581, uint32_t(1)); }); }); ({ const Value t256583[] = {TX(941), Value(3.0)}; invoke(t256582, NM(922), SITE(168960), t256583, uint32_t(2)); }); }); ({ const Value t256585[] = {TX(180), Value(1.6)}; invoke(t256584, NM(922), SITE(168961), t256585, uint32_t(2)); }); }); ({ const Value t256587[] = {TX(927), Value(1.8)}; invoke(t256586, NM(922), SITE(168962), t256587, uint32_t(2)); }); }); ({ const Value t256589[] = {TX(762), Value(2.4)}; invoke(t256588, NM(922), SITE(168963), t256589, uint32_t(2)); }); }); invoke(t256590, NM(75), SITE(168964), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256591[] = {g_101800, h4_101801}; call(G.longest_4930, undefined, t256591, uint32_t(2)); }), listed({listed({add(t0_101802, Value(0.3)), TX(4339), TX(16534)}), listed({add(t0_101802, Value(6.8)), TX(4339), TX(16535)})}), listed({listed({add(t0_101802, Value(5.9)), TX(16536), Value(0.0), Value(0.2), add(t0_101802, Value(10.0))})}), Value(function(w18995, "at", 1, {g_101800, t0_101802, t1_101803, Value(x_101799), P14_101798, h4_101801}, 0))});
}
// no 160787
Value w19127(const Call& c) { (void)c;     Value d_102168 = c[0]; 
return made(SHAPE(2611), {TX(16644), listed({({ Obj* t257647 = object(6); copyInto(t257647, d_102168); t257647->put(NM(419), TX(2201)); t257647->put(NM(929), TX(3335)); t257647->put(NM(102), Value(18.6)); t257647->put(NM(488), Value(0.0)); t257647->put(NM(890), Value(function(w19128, "play", 1, {}, 0))); Value{t257647}; })})});
}
// lean4 161654
Value w19186(const Call& c) { (void)c;     Value G16_102321 = c[0]; 
return (equal(get(G16_102321, NM(56), SITE(169754)), TX(1226)) ? add(get(G16_102321, NM(1916), SITE(169745)), Value(0.5)) : Value((truthy(({ const Value t257902 = get(G16_102321, NM(555), SITE(169751)); !truthy(t257902) ? t257902 : ({ const Value t257901 = get(G16_102321, NM(2169), SITE(169752)); truthy(t257901) ? t257901 : Value(less(get(G16_102321, NM(1916), SITE(169753)), Value(0.4), 1)); }); })) ? (num(get(G16_102321, NM(534), SITE(169746))) - 0.2) : (truthy(get(G16_102321, NM(555), SITE(169750))) ? (num(get(G16_102321, NM(1916), SITE(169747))) - 0.55) : ({ double t257900 = (num(get(G16_102321, NM(532), SITE(169748))) - 0.15); Jmin(t257900, num(add(get(G16_102321, NM(1916), SITE(169749)), Value(0.62)))); })))));
}
// at 162466
Value w19270(const Call& c) { (void)c;   const Value w_102531 = c.fn->held_()[0]; const Value k_102534 = c.fn->held_()[1]; const Value t0_102535 = c.fn->held_()[2]; const double a2_102532 = num(c.fn->held_()[3]); const Value P14_102530 = c.fn->held_()[4]; const Value h4_102533 = c.fn->held_()[5];  Value t_102537 = c[0]; 
Value m3_102538 = ({ const Value t258336 = w_102531; ({ const Value t258337[] = {t_102537}; invoke(t258336, NM(53), SITE(170106), t258337, uint32_t(1)); }); }); Value q2_102539 = ({ const Value t258338 = k_102534; ({ const Value t258339[] = {t_102537}; invoke(t258338, NM(53), SITE(170107), t258339, uint32_t(1)); }); }); Value front6_102540 = (truthy(m3_102538) ? (less(t_102537, t0_102535, 0) ? get(m3_102538, NM(7), SITE(170108)) : Value(a2_102532)) : Value(a2_102532)); Value gone2_102541 = (truthy(({ const Value t258341 = q2_102539; !truthy(t258341) ? t258341 : Value(less(t_102537, Value(({ Value t258340 = get(k_102534, NM(122), SITE(170111)); (num(t258340) - (((a2_102532 - num(get(P14_102530, NM(12), SITE(170112)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102539, NM(7), SITE(170109)) : Value((less(t_102537, Value((num(get(k_102534, NM(122), SITE(170110))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2637), {({ const Value t258342 = h4_102533; ({ const Value t258343[] = {t_102537}; invoke(t258342, NM(53), SITE(170113), t258343, uint32_t(1)); }); }), listed({({ const Value t258345 = m3_102538; !truthy(t258345) ? t258345 : ({ Obj* t258344 = object(4); copyInto(t258344, m3_102538); t258344->put(NM(57), TX(623)); t258344->put(NM(149), TX(3856)); t258344->put(NM(638), Value(1.0)); Value{t258344}; }); }), q2_102539}), ({ const Value t258348 = ({ const Value t258346 = global(NM(154), SITE(170114)); ({ const Value t258347[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19271, "", 2, {P14_102530}, 2))}; invoke(t258346, NM(100), SITE(170115), t258347, uint32_t(2)); }); }); ({ const Value t258349[] = {Value(function(w19272, "", 1, {front6_102540, gone2_102541}, 2))}; invoke(t258348, NM(52), SITE(170116), t258349, uint32_t(1)); }); })});
}
// turn 162889
Value w19362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102772 = c[0]; Value db5_102773 = c[1]; Value t_102774 = c[2]; Value len2_102775 = c[3]; 
if (!truthy(get(p_102772, NM(3651), SITE(170625)))) {
return undefined;
}
Value d_102776 = ({ const Value t258973 = self; invoke(t258973, NM(1269), SITE(170626), nullptr, uint32_t(0)); });
(void)({ const Value t258974 = p_102772; ({ const Value t258975[] = {Value((num(db5_102773) - (5.0 * num(d_102776)))), t_102774}; invoke(t258974, NM(3650), SITE(170627), t258975, uint32_t(2)); }); });
{ Value q2_102777 = add(Value(0.5), ({ const Value t258979 = self; invoke(t258979, NM(1269), SITE(170629), nullptr, uint32_t(0)); }));
for (; less(q2_102777, len2_102775, 0); (void)(q2_102777 = ({ Value t258977 = q2_102777; add(t258977, Value((0.8 + (1.2 * num(({ const Value t258976 = self; invoke(t258976, NM(1269), SITE(170628), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102778 = (less(({ const Value t258981 = self; invoke(t258981, NM(1269), SITE(170631), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102776 : ({ const Value t258980 = self; invoke(t258980, NM(1269), SITE(170630), nullptr, uint32_t(0)); }));
(void)({ const Value t258982 = p_102772; ({ const Value t258983[] = {Value((num(db5_102773) - (5.0 * num(d_102776)))), add(t_102774, q2_102777)}; invoke(t258982, NM(3651), SITE(170632), t258983, uint32_t(2)); }); });
(void)({ const Value t258984 = p_102772; ({ const Value t258985[] = {Value((num(db5_102773) - (5.0 * num(w_102778)))), add(add(t_102774, q2_102777), Value(0.3))}; invoke(t258984, NM(3651), SITE(170633), t258985, uint32_t(2)); }); });
(void)(d_102776 = w_102778);
}
} }
return undefined;
}
// constructor 164030
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103266 = c[0]; 
(void)({ const Value t260755 = app_103266; set(self, NM(3526), t260755, SITE(172395)); t260755; });
Value box10_103267 = ({ const Value t260758 = ({ const Value t260756 = global(NM(5), SITE(172396)); ({ const Value t260757[] = {TX(16764)}; invoke(t260756, NM(39), SITE(172397), t260757, uint32_t(1)); }); }); set(self, NM(82), t260758, SITE(172398)); t260758; });
(void)({ const Value t260759 = TX(16765); set(box10_103267, NM(2347), t260759, SITE(172399)); t260759; });
(void)({ const Value t260760 = TX(16766); set(box10_103267, NM(2351), t260760, SITE(172400)); t260760; });
(void)({ const Value t260763 = ({ const Value t260761 = box10_103267; ({ const Value t260762[] = {TX(13838)}; invoke(t260761, NM(2369), SITE(172401), t260762, uint32_t(1)); }); }); set(self, NM(3991), t260763, SITE(172402)); t260763; });
(void)({ const Value t260766 = ({ const Value t260764 = box10_103267; ({ const Value t260765[] = {TX(2396)}; invoke(t260764, NM(2369), SITE(172403), t260765, uint32_t(1)); }); }); set(self, NM(2088), t260766, SITE(172404)); t260766; });
(void)({ const Value t260769 = ({ const Value t260767 = box10_103267; ({ const Value t260768[] = {TX(18)}; invoke(t260767, NM(2369), SITE(172405), t260768, uint32_t(1)); }); }); set(self, NM(128), t260769, SITE(172406)); t260769; });
Value snd_103268 = ({ const Value t260771 = ({ const Value t260770[] = {get(app_103266, NM(522), SITE(172407))}; construct(G.ShopSound_5210, t260770, uint32_t(1)); }); set(self, NM(902), t260771, SITE(172408)); t260771; });
(void)({ const Value t260773 = ({ const Value t260772[] = {get(self, NM(128), SITE(172409)), made(SHAPE(2678), {Value(function(w19527, "load", 0, {app_103266}, 2)), Value(function(w19528, "save", 1, {app_103266}, 2)), Value(function(w19529, "engineOf", 1, {}, 2)), Value(function(w19530, "sound", 0, {snd_103268}, 2)), Value(function(w19531, "hold", 0, {snd_103268}, 2)), Value(function(w19532, "tick", 1, {snd_103268}, 2))})}; construct(G.Shop_5223, t260772, uint32_t(2)); }); set(self, NM(360), t260773, SITE(172410)); t260773; });
(void)({ Value t260775; t260775 = ({ const Value t260777 = ({ const Value t260776 = get(global(NM(1111), SITE(172411)), NM(5), SITE(172412)); if (t260776.none()) goto L260774; get(t260776, NM(3992), SITE(172413)); }); if (t260777.none()) goto L260774; const Value t260778 = get(t260777, NM(2354), SITE(172414)); if (t260778.none()) goto L260774; ({ const Value t260779[] = {TX(16767), Value(function(w19533, "", 0, {self}, 2))}; call(t260778, t260777, t260779, uint32_t(2)); }); }); L260774: t260775; });
(void)({ Value t260781 = get(self, NM(360), SITE(172415)); ({ const Value t260780 = Value(function(w19534, "", 1, {app_103266, self}, 2)); set(t260781, NM(2549), t260780, SITE(172416)); t260780; }); });
(void)({ Value t260783 = get(get(self, NM(360), SITE(172417)), NM(2192), SITE(172418)); ({ const Value t260782 = Value(function(w19535, "", 0, {app_103266}, 2)); set(t260783, NM(2103), t260782, SITE(172419)); t260782; }); });
(void)({ const Value t260784 = get(self, NM(3991), SITE(172420)); ({ const Value t260785[] = {TX(4408), Value(function(w19536, "", 1, {self}, 2))}; invoke(t260784, NM(2354), SITE(172421), t260785, uint32_t(2)); }); });
return self;
}
// puff2 164521
Value w19626(const Call& c) { (void)c;     Value x_103496 = c[0]; Value X_103497 = c[1]; Value Y_103498 = c[2]; Value r_103499 = c[3]; Value col_103500 = c[4]; Value a2_103501 = c[5]; 
Value G16_103502 = ({ const Value t261303 = x_103496; ({ const Value t261304[] = {X_103497, Y_103498, Value(0.0), X_103497, Y_103498, Value(Jmax(1.0, num(r_103499)))}; invoke(t261303, NM(42), SITE(172908), t261304, uint32_t(6)); }); });
(void)({ const Value t261305 = G16_103502; ({ const Value t261306[] = {Value(0.0), glue({TX(85), element(col_103500, 0.0), TX(1), element(col_103500, 1.0), TX(1), element(col_103500, 2.0), TX(1), a2_103501, TX(21)})}; invoke(t261305, NM(43), SITE(172909), t261306, uint32_t(2)); }); });
(void)({ const Value t261307 = G16_103502; ({ const Value t261308[] = {Value(1.0), glue({TX(85), element(col_103500, 0.0), TX(1), element(col_103500, 1.0), TX(1), element(col_103500, 2.0), TX(254)})}; invoke(t261307, NM(43), SITE(172910), t261308, uint32_t(2)); }); });
(void)({ const Value t261309 = G16_103502; set(x_103496, NM(25), t261309, SITE(172911)); t261309; });
(void)({ const Value t261310 = x_103496; ({ const Value t261311[] = {Value((num(X_103497) - num(r_103499))), Value((num(Y_103498) - num(r_103499))), Value((2.0 * num(r_103499))), Value((2.0 * num(r_103499)))}; invoke(t261310, NM(44), SITE(172912), t261311, uint32_t(4)); }); });
return undefined;
}
// flash3 164560
Value w19631(const Call& c) { Globals& G = *now_; (void)c;     Value x_103512 = c[0]; Value V3_103513 = c[1]; Value t_103514 = c[2]; Value at14_103515 = c[3]; 
for (Walk t261337(at14_103515); t261337.next();) { Value a2_103516 = t261337.now();
if (truthy(({ const Value t261338[] = {t_103514, a2_103516, add(a2_103516, Value(0.16))}; call(G.on11_5259, undefined, t261338, uint32_t(3)); }))) {
{
(void)({ const Value t261339 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103514) - num(a2_103516)) / 0.16)))), TX(21)}); set(x_103512, NM(25), t261339, SITE(172927)); t261339; });
(void)({ const Value t261340 = x_103512; ({ const Value t261341[] = {Value(0.0), Value(0.0), get(V3_103513, NM(4), SITE(172928)), get(V3_103513, NM(182), SITE(172929))}; invoke(t261340, NM(44), SITE(172930), t261341, uint32_t(4)); }); });
}
}
}
return undefined;
}
// won 164716
Value w19651(const Call& c) { Globals& G = *now_; (void)c;     Value d_103569 = c[0]; 
return made(SHAPE(2611), {({ Value t261444 = made(SHAPE(2692), {(truthy(get(d_103569, NM(1645), SITE(173000))) ? TX(16837) : TX(16838)), glue({({ const Value t261443 = get(d_103569, NM(2058), SITE(173001)); truthy(t261443) ? t261443 : TX(16839); }), TX(16840)}), TX(16841)}); element(t261444, get(d_103569, NM(56), SITE(173002))); }), (equal(get(d_103569, NM(56), SITE(173003)), TX(3226)) ? listed({({ const Value t261445[] = {d_103569, made(SHAPE(2691), {TX(3316), ({ const Value t261446[] = {d_103569, Value(0.1), Value(15.0)}; call(G.late_5271, undefined, t261446, uint32_t(3)); }), Value(0.0), ({ const Value t261447[] = {d_103569, G.clock4_6946}; call(G.raced_5269, undefined, t261447, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261445, uint32_t(2)); }), ({ const Value t261448[] = {d_103569, made(SHAPE(2691), {TX(3316), ({ const Value t261449[] = {d_103569, Value(0.5), Value(15.6)}; call(G.late_5271, undefined, t261449, uint32_t(3)); }), Value(0.0), ({ const Value t261450[] = {d_103569, G.book_6947}; call(G.raced_5269, undefined, t261450, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261448, uint32_t(2)); })}) : listed({({ const Value t261451[] = {d_103569, made(SHAPE(2691), {TX(3316), ({ const Value t261452[] = {d_103569, Value(0.1), Value(18.4)}; call(G.late_5271, undefined, t261452, uint32_t(3)); }), Value(0.0), ({ const Value t261453[] = {d_103569, G.home_6944}; call(G.raced_5269, undefined, t261453, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261451, uint32_t(2)); }), ({ const Value t261454[] = {d_103569, made(SHAPE(2691), {TX(3316), ({ const Value t261455[] = {d_103569, Value(0.4), Value(18.6)}; call(G.late_5271, undefined, t261455, uint32_t(3)); }), Value(0.0), ({ const Value t261456[] = {d_103569, G.cup2_6945}; call(G.raced_5269, undefined, t261456, uint32_t(2)); })})}; call(G.at13_5272, undefined, t261454, uint32_t(2)); })}))});
}
// next 164868
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103615 = ({ const Value t261657 = get(self, NM(3952), SITE(173175)); invoke(t261657, NM(242), SITE(173176), nullptr, uint32_t(0)); });
if (!truthy(q2_103615)) {
return ({ const Value t261658 = self; invoke(t261658, NM(833), SITE(173177), nullptr, uint32_t(0)); });
}
({ const Value t261659 = self; const Value t261661 = get(t261659, NM(1964), SITE(173178)); const double t261662 = (num(t261661) + 1.0); set(t261659, NM(1964), Value(t261662), SITE(173179)); t261662; });
(void)({ Value t261664; t261664 = ({ const Value t261665 = get(self, NM(3526), SITE(173180)); const Value t261666 = get(t261665, NM(1358), SITE(173181)); if (t261666.none()) goto L261663; ({ const Value t261667[] = {get(q2_103615, NM(419), SITE(173182))}; call(t261666, t261665, t261667, uint32_t(1)); }); }); L261663: t261664; });
(void)({ Value t261669; t261669 = ({ const Value t261670 = get(self, NM(902), SITE(173183)); if (t261670.none()) goto L261668; ({ const Value t261671[] = {get(q2_103615, NM(419), SITE(173184)), ({ Value t261672 = get(self, NM(1371), SITE(173185)); element(t261672, get(self, NM(1964), SITE(173186))); })}; invoke(t261670, NM(371), SITE(173187), t261671, uint32_t(2)); }); }); L261668: t261669; });
if (truthy(lengthOf(get(self, NM(3952), SITE(173188)), SITE(173189)))) {
(void)({ Value t261674; t261674 = ({ const Value t261675 = get(self, NM(902), SITE(173190)); if (t261675.none()) goto L261673; ({ const Value t261676[] = {get(element(get(self, NM(3952), SITE(173191)), 0.0), NM(419), SITE(173192)), ({ Value t261677 = get(self, NM(1371), SITE(173193)); element(t261677, add(get(self, NM(1964), SITE(173194)), Value(1.0))); })}; invoke(t261675, NM(371), SITE(173195), t261676, uint32_t(2)); }); }); L261673: t261674; });
}
if (truthy(get(self, NM(902), SITE(173196)))) {
(void)({ Value t261679 = get(self, NM(902), SITE(173198)); ({ const Value t261678 = get(q2_103615, NM(419), SITE(173197)); set(t261679, NM(419), t261678, SITE(173199)); t261678; }); });
}
(void)({ const Value t261681 = ({ const Value t261680[] = {q2_103615}; call(G.dateOf_5279, undefined, t261680, uint32_t(1)); }); set(self, NM(939), t261681, SITE(173200)); t261681; });
(void)({ const double t261682 = 0.0; set(get(self, NM(509), SITE(173201)), NM(860), Value(t261682), SITE(173202)); t261682; });
(void)({ const Value t261683 = get(self, NM(509), SITE(173203)); ({ const Value t261684[] = {({ Obj* t261685 = object(2); t261685->put(NM(3420), ({ const Value t261686 = self; ({ const Value t261687[] = {q2_103615}; invoke(t261686, NM(930), SITE(173204), t261687, uint32_t(1)); }); })); copyInto(t261685, q2_103615); Value{t261685}; }), made(SHAPE(2697), {Value(function(w19676, "done", 0, {self}, 2)), Value(function(w19677, "engine", 1, {q2_103615, self}, 2))})}; invoke(t261683, NM(1034), SITE(173205), t261684, uint32_t(2)); }); });
return undefined;
}
// pools3 164980
Value w19698(const Call& c) { (void)c;     Value p_103684 = c[0]; Value l_103685 = c[1]; 
for (Walk t261803(l_103685); t261803.next();) { const Value t261804 = listOf(t261803.now()); Value a2_103686 = element(t261804, 0.0); Value y_103687 = element(t261804, 1.0); Value r_103688 = element(t261804, 2.0);
(void)({ const Value t261805 = p_103684; ({ const Value t261806[] = {Value(0.5), Value(function(w19699, "", 0, {p_103684, r_103688, a2_103686, y_103687}, 2))}; invoke(t261805, NM(984), SITE(173285), t261806, uint32_t(2)); }); });
}
return undefined;
}
// function 166437
Value w19860(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104477 = c.fn->held_()[0]; const double H6_104484 = num(c.fn->held_()[1]);  Value p2_104485 = c[0]; 
Value A3_104486 = (truthy(low9_104477) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263987 = p2_104485; ({ Arr* t263988 = array(6); t263988->push(Value((0.05 * H6_104484))); t263988->push(Value(0.05)); t263988->push(Value(0.026)); spread(t263988, A3_104486); t263988->push(G.INK17_5340); t263988->push(Value(0.016)); const Value t263988r = invoke(t263987, NM(175), SITE(174943), t263988->a, uint32_t(t263988->n)); keep(t263988); t263988r; }); });
(void)({ const Value t263989 = p2_104485; ({ Arr* t263990 = array(6); t263990->push(Value((0.05 * H6_104484))); t263990->push(Value(0.05)); t263990->push(Value(0.026)); spread(t263990, A3_104486); t263990->push(TX(17114)); t263990->push(Value(0.01)); const Value t263990r = invoke(t263989, NM(175), SITE(174944), t263990->a, uint32_t(t263990->n)); keep(t263990); t263990r; }); });
(void)({ const Value t263991 = p2_104485; ({ const Value t263992[] = {TX(17115), ({ const Value t263993 = p2_104485; ({ const Value t263994[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17116)}), listed({Value(0.45), TX(17117)}), listed({Value(1.0), TX(17118)})}; invoke(t263993, NM(236), SITE(174945), t263994, uint32_t(7)); }); })}; invoke(t263991, NM(217), SITE(174946), t263992, uint32_t(2)); }); });
(void)({ const Value t263995 = p2_104485; ({ const Value t263996[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17119)}; invoke(t263995, NM(216), SITE(174947), t263996, uint32_t(5)); }); });
(void)({ const Value t263997 = p2_104485; ({ const Value t263998[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17120), Value(0.0)}; invoke(t263997, NM(216), SITE(174948), t263998, uint32_t(6)); }); });
return undefined;
}
// last2 166701
Value w19913(const Call& c) { (void)c;     Value l_104655 = c[0]; Value t_104656 = c[1]; 
Value q2_104657 = element(l_104655, 0.0);
for (Walk t264289(l_104655); t264289.next();) { Value e_104658 = t264289.now();
if (less(element(e_104658, 0.0), t_104656, 2)) {
(void)(q2_104657 = e_104658);
}
}
return q2_104657;
}
// held 167072
Value w19966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104830 = c[0]; Value a2_104831 = c[1]; Value t264853 = c[2]; if (t264853.undef()) t264853 = Value(0.0); Value off3_104832 = t264853; 
if (!equal(Value(kindOf(get(a2_104831, NM(499), SITE(175540)))), TX(1754))) {
return undefined;
}
{ Box* i_104833 = box(Value(0.0));
for (bool t264854 = false;; t264854 = true) { if (t264854) { i_104833 = box(i_104833->v); (i_104833->v = Value((num(i_104833->v) + 1.0)));
 } if (!({ Value t264855 = i_104833->v; less(t264855, get(a2_104831, NM(499), SITE(175541)), 0); })) break;
(void)({ const Value t264856 = p_104830; ({ const Value t264857[] = {({ Value t264859 = add(get(a2_104831, NM(7), SITE(175542)), off3_104832); add(t264859, Value((({ Value t264858 = i_104833->v; (num(t264858) - ((num(get(a2_104831, NM(499), SITE(175543))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104831, NM(8), SITE(175544)), Value(0.006)), Value(function(w19967, "", 1, {Value(reinterpret_cast<uint64_t>(i_104833), 0), self}, 2)), Value((({ Value t264860 = i_104833->v; (num(t264860) - ((num(get(a2_104831, NM(499), SITE(175545))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264856, NM(431), SITE(175546), t264857, uint32_t(4)); }); });
} }
return undefined;
}
// function 167249
Value w19988(const Call& c) { (void)c;   const Value z_104907 = c.fn->held_()[0]; const Value top2_104912 = c.fn->held_()[1];  Value o2_104918 = c[0]; 
return Value(less(({ Value t265080 = ({ Value t265079 = element(z_104907, o2_104918); add(t265079, element(z_104907, add(o2_104918, Value(1.0)))); }); add(t265080, element(z_104907, add(o2_104918, Value(2.0)))); }), top2_104912, 3));
}
// function 168062
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105396 = c[0]; 
(void)({ const Value t266143 = p2_105396; ({ const Value t266144[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17274), G.INK20_5413, Value(0.005), Value(0.002)}; invoke(t266143, NM(126), SITE(176180), t266144, uint32_t(8)); }); });
(void)({ const Value t266145 = p2_105396; ({ const Value t266146[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4282)}; invoke(t266145, NM(221), SITE(176181), t266146, uint32_t(2)); }); });
return undefined;
}
// function 168765
Value w20223(const Call& c) { (void)c;   const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]); const double Y_105669 = num(c.fn->held_()[2]);  Value p2_105691 = c[0]; 
(void)({ const Value t267097 = p2_105691; ({ const Value t267098[] = {Value(0.0), Value(0.0), Value(W8_105670), Value(H6_105671), TX(17303), Value(0.0)}; invoke(t267097, NM(126), SITE(176539), t267098, uint32_t(6)); }); });
{ double i_105692 = 0.0;
for (; ((i_105692 * 0.19) < H6_105671); (i_105692 = (i_105692 + 1.0))) {
(void)({ const Value t267100 = p2_105691; ({ const Value t267101[] = {listed({listed({Value(0.0), Value(((i_105692 * 0.19) - Y_105669))}), listed({Value(W8_105670), Value(((i_105692 * 0.19) - Y_105669))})}), TX(17304), Value(0.004)}; invoke(t267100, NM(183), SITE(176540), t267101, uint32_t(3)); }); });
} }
return undefined;
}
// inside11 169298
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value p_105946 = c[0]; Value q2_105947 = c[1]; Value a2_105948 = c[2]; Value dir_105949 = c[3]; Value seats2_105950 = c[4]; Value t267521 = c[5]; if (t267521.undef()) t267521 = Value(object()); Value o_105951 = t267521; 
(void)({ const Value t267522[] = {p_105946, q2_105947, a2_105948, dir_105949, ({ Obj* t267523 = object(2); t267523->put(NM(1085), Value(2.0)); copyInto(t267523, o_105951); Value{t267523}; })}; call(G.auto_5427, undefined, t267522, uint32_t(5)); });
Value P14_105952 = ({ const Value t267524[] = {get(q2_105947, NM(110), SITE(176813))}; call(G.panes2_1317, undefined, t267524, uint32_t(1)); });
if (!truthy(P14_105952)) {
return undefined;
}
double x02_105953 = (num(a2_105948) - ((num(dir_105949) * num(({ Value t267527 = get(({ Value t267525 = G.ART_1315; element(t267525, get(q2_105947, NM(110), SITE(176814))); }), NM(534), SITE(176815)); add(t267527, get(({ Value t267526 = G.ART_1315; element(t267526, get(q2_105947, NM(110), SITE(176816))); }), NM(532), SITE(176817))); }))) / 2.0)); Value x_105954 = get(p_105946, NM(7), SITE(176818));
(void)({ const Value t267528 = x_105954; invoke(t267528, NM(31), SITE(176819), nullptr, uint32_t(0)); });
(void)({ const Value t267529 = x_105954; ({ const Value t267530[] = {Value(x02_105953), Value(0.0)}; invoke(t267529, NM(180), SITE(176820), t267530, uint32_t(2)); }); });
(void)({ const Value t267531 = x_105954; ({ const Value t267532[] = {Value((num(dir_105949) * 0.01)), Value(0.01)}; invoke(t267531, NM(155), SITE(176821), t267532, uint32_t(2)); }); });
(void)({ const Value t267533 = x_105954; ({ const Value t267534[] = {get(P14_105952, NM(244), SITE(176822))}; invoke(t267533, NM(290), SITE(176823), t267534, uint32_t(1)); }); });
(void)({ const Value t267535 = x_105954; ({ const Value t267536[] = {Value((num(dir_105949) * 100.0)), Value(100.0)}; invoke(t267535, NM(155), SITE(176824), t267536, uint32_t(2)); }); });
(void)({ const Value t267537 = p_105946; ({ const Value t267538[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105951, NM(764), SITE(176825))) ? TX(17577) : TX(17578)), Value(0.0)}; invoke(t267537, NM(126), SITE(176826), t267538, uint32_t(6)); }); });
for (Walk t267539(seats2_105950); t267539.next();) { const Value t267540 = listOf(t267539.now()); Value s2_105955 = element(t267540, 0.0); Value who4_105956 = element(t267540, 1.0); Value m3_105957 = element(t267540, 2.0);
(void)({ const Value t267541[] = {p_105946, Value((num(dir_105949) * num(s2_105955))), who4_105956, ({ Obj* t267542 = object(6); copyInto(t267542, ({ const Value t267543[] = {who4_105956}; call(G.LOOK7_5475, undefined, t267543, uint32_t(1)); })); t267542->put(NM(114), dir_105949); t267542->put(NM(315), Value(0.0)); t267542->put(NM(113), TX(866)); copyInto(t267542, m3_105957); t267542->put(NM(135), Value(0.86)); Value{t267542}; }), ({ const Value t267547 = ({ Value t267545; t267545 = ({ const Value t267546 = m3_105957; if (t267546.none()) goto L267544; get(t267546, NM(8), SITE(176827)); }); L267544: t267545; }); !t267547.none() ? t267547 : Value(0.13); })}; call(G.man2_5423, undefined, t267541, uint32_t(5)); });
}
if (!truthy(get(o_105951, NM(764), SITE(176828)))) {
(void)({ const Value t267548 = p_105946; ({ const Value t267549[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17579), Value(0.0)}; invoke(t267548, NM(126), SITE(176829), t267549, uint32_t(6)); }); });
}
(void)({ const Value t267550 = x_105954; invoke(t267550, NM(38), SITE(176830), nullptr, uint32_t(0)); });
return undefined;
}
// function 169639
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value p_106101 = c[0]; Value w_106102 = c[1]; Value h4_106103 = c[2]; Value q2_106104 = c[3]; 
(void)({ const Value t268021 = p_106101; ({ const Value t268022[] = {Value((-0.1)), Value((-0.2)), add(w_106102, Value(0.2)), add(h4_106103, Value(0.3)), TX(5691), Value(0.0)}; invoke(t268021, NM(126), SITE(177074), t268022, uint32_t(6)); }); });
{ double i_106105 = 0.0;
for (; (i_106105 < 700.0); (i_106105 = (i_106105 + 1.0))) {
(void)({ const Value t268024 = p_106101; ({ const Value t268025[] = {Value((num(({ const Value t268026[] = {Value(1.0), Value(i_106105)}; call(G.hash_226, undefined, t268026, uint32_t(2)); })) * num(w_106102))), Value(((-0.1) + ({ Value t268028 = ({ const Value t268027[] = {Value(2.0), Value(i_106105)}; call(G.hash_226, undefined, t268027, uint32_t(2)); }); (num(t268028) * num(add(h4_106103, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106105, 2.0)) ? TX(17666) : TX(17667)), Value(0.0)}; invoke(t268024, NM(126), SITE(177075), t268025, uint32_t(6)); }); });
} }
(void)({ const Value t268029 = p_106101; ({ const Value t268030[] = {Value((-0.1)), Value(0.41), add(w_106102, Value(0.2)), Value(0.1), TX(17668), Value(0.0)}; invoke(t268029, NM(126), SITE(177076), t268030, uint32_t(6)); }); });
{ double i_106106 = 0.0;
for (; (i_106106 < 30.0); (i_106106 = (i_106106 + 1.0))) {
(void)({ const Value t268032 = p_106101; ({ const Value t268033[] = {Value((num(({ const Value t268034[] = {Value(i_106106), Value(3.0)}; call(G.hash_226, undefined, t268034, uint32_t(2)); })) * num(w_106102))), Value((0.41 + (0.1 * num(({ const Value t268035[] = {Value(i_106106), Value(4.0)}; call(G.hash_226, undefined, t268035, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5691), Value(0.0)}; invoke(t268032, NM(216), SITE(177077), t268033, uint32_t(6)); }); });
} }
if (truthy(({ const Value t268036 = q2_106104; ({ const Value t268037[] = {TX(2970), TX(182)}; invoke(t268036, NM(4016), SITE(177078), t268037, uint32_t(2)); }); }))) {
(void)({ const Value t268038 = p_106101; ({ const Value t268039[] = {Value((-0.1)), Value(0.13), Value(function(w20341, "", 1, {}, 2)), Value(0.012)}; invoke(t268038, NM(431), SITE(177079), t268039, uint32_t(4)); }); });
} else {
(void)({ const Value t268040 = p_106101; ({ const Value t268041[] = {Value((-0.1)), Value(0.13), Value(function(w20342, "", 1, {}, 2)), Value(0.012)}; invoke(t268040, NM(431), SITE(177080), t268041, uint32_t(4)); }); });
}
(void)({ const Value t268042 = p_106101; ({ const Value t268043[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4023), Value(0.016)}; invoke(t268042, NM(183), SITE(177081), t268043, uint32_t(3)); }); });
(void)({ const Value t268044[] = {p_106101, TX(17669), Value(0.8), Value(0.25), Value(0.11), TX(4023), Value(0.06)}; call(G.hand5_5512, undefined, t268044, uint32_t(7)); });
for (Walk t268045(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t268045.next();) { const Value t268046 = listOf(t268045.now()); Value a2_106114 = element(t268046, 0.0); Value b_106115 = element(t268046, 1.0);
{
(void)({ const Value t268047 = p_106101; ({ const Value t268048[] = {a2_106114, b_106115, Value(0.03), TX(17571), G.INK21_5468, Value(0.003)}; invoke(t268047, NM(112), SITE(177082), t268048, uint32_t(6)); }); });
(void)({ const Value t268049 = p_106101; ({ const Value t268050[] = {a2_106114, b_106115, Value(0.02), TX(17572), Value(0.0)}; invoke(t268049, NM(112), SITE(177083), t268050, uint32_t(5)); }); });
}
}
(void)({ const Value t268051 = p_106101; ({ const Value t268052[] = {Value(1.36), Value(0.6), Value(function(w20343, "", 1, {}, 2))}; invoke(t268051, NM(431), SITE(177084), t268052, uint32_t(3)); }); });
return undefined;
}
// function 169721
Value w20352(const Call& c) { (void)c;   const Value q3_106135 = c.fn->held_()[0];  Value p2_106137 = c[0]; 
(void)({ const Value t268156 = p2_106137; ({ const Value t268157[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17686)}; invoke(t268156, NM(126), SITE(177125), t268157, uint32_t(5)); }); });
if (!equal(get(q3_106135, NM(919), SITE(177126)), TX(3937))) {
(void)({ const Value t268158 = p2_106137; ({ const Value t268159[] = {Value(0.5), Value(1.05), Value(function(w20353, "", 1, {}, 2))}; invoke(t268158, NM(431), SITE(177127), t268159, uint32_t(3)); }); });
}
if (equal(get(q3_106135, NM(919), SITE(177128)), TX(2140))) {
{
(void)({ const Value t268160 = p2_106137; ({ const Value t268161[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17567)}; invoke(t268160, NM(126), SITE(177129), t268161, uint32_t(5)); }); });
(void)({ const Value t268162 = p2_106137; ({ const Value t268163[] = {TX(17693), Value(0.43), Value(1.49), Value(0.17), TX(3823)}; invoke(t268162, NM(122), SITE(177130), t268163, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t268166 = ({ const Value t268164 = q3_106135; ({ const Value t268165[] = {TX(2110), TX(2140)}; invoke(t268164, NM(4016), SITE(177131), t268165, uint32_t(2)); }); }); !truthy(t268166) ? t268166 : Value(!equal(get(q3_106135, NM(919), SITE(177132)), TX(2140))); }))) {
(void)({ const Value t268167 = p2_106137; ({ const Value t268168[] = {Value(1.55), Value(1.05), Value(function(w20354, "", 1, {}, 2))}; invoke(t268167, NM(431), SITE(177133), t268168, uint32_t(3)); }); });
}
return undefined;
}
// function 169804
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106166 = c[0]; 
(void)({ const Value t268260 = p2_106166; ({ const Value t268261[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5468, Value(0.03)}; invoke(t268260, NM(126), SITE(177170), t268261, uint32_t(7)); }); });
(void)({ const Value t268262 = p2_106166; ({ const Value t268263[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4480), G.INK21_5468, Value(0.03)}; invoke(t268262, NM(126), SITE(177171), t268263, uint32_t(7)); }); });
(void)({ const Value t268264 = p2_106166; ({ const Value t268265[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17634), G.INK21_5468, Value(0.01)}; invoke(t268264, NM(126), SITE(177172), t268265, uint32_t(7)); }); });
(void)({ const Value t268266 = p2_106166; ({ const Value t268267[] = {TX(17715), Value(0.06), Value(1.13), Value(0.16), TX(17354), TX(11), Value(600.0)}; invoke(t268266, NM(122), SITE(177173), t268267, uint32_t(7)); }); });
{ double i_106167 = 0.0;
for (; (i_106167 < 4.0); (i_106167 = (i_106167 + 1.0))) {
(void)({ const Value t268269 = p2_106166; ({ const Value t268270[] = {Value(((-0.18) + (i_106167 * 0.14))), Value(0.82), Value(0.035), ({ Value t268271 = listed({TX(16857), TX(4236), TX(17570), TX(1661)}); element(t268271, i_106167); }), G.INK21_5468, Value(0.006)}; invoke(t268269, NM(112), SITE(177174), t268270, uint32_t(6)); }); });
} }
return undefined;
}
// back 169949
Value w20392(const Call& c) { Globals& G = *now_; (void)c;     Value p_106220 = c[0]; Value w_106221 = c[1]; Value h4_106222 = c[2]; 
(void)({ const Value t268467[] = {p_106220, w_106221, h4_106222, TX(17758), TX(17759)}; call(G.night10_5432, undefined, t268467, uint32_t(5)); });
(void)({ const Value t268468[] = {p_106220, w_106221, h4_106222, Value(2.4), Value(16.0)}; call(G.stars_5480, undefined, t268468, uint32_t(5)); });
(void)({ const Value t268469[] = {p_106220, Value(3.6), Value(3.2), Value(3.2), TX(17751)}; call(G.block6_5435, undefined, t268469, uint32_t(5)); });
(void)({ const Value t268470 = p_106220; ({ const Value t268471[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(234)}; invoke(t268470, NM(221), SITE(177254), t268471, uint32_t(2)); }); });
(void)({ const Value t268472 = p_106220; ({ const Value t268473[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4236)}; invoke(t268472, NM(126), SITE(177255), t268473, uint32_t(5)); }); });
(void)({ const Value t268474 = p_106220; ({ const Value t268475[] = {TX(1440), Value(5.5), Value(2.46), Value(0.4), TX(4480)}; invoke(t268474, NM(122), SITE(177256), t268475, uint32_t(5)); }); });
(void)({ const Value t268476 = p_106220; ({ const Value t268477[] = {TX(17693), Value(5.5), Value(2.0), Value(0.22), TX(17341)}; invoke(t268476, NM(122), SITE(177257), t268477, uint32_t(5)); }); });
(void)({ const Value t268478[] = {p_106220, w_106221, TX(17760), Value(0.2)}; call(G.tarmac2_5434, undefined, t268478, uint32_t(4)); });
return undefined;
}
// live 170576
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value p_106530 = c[0]; Value t_106531 = c[1]; Value q3_106532 = c[2]; 
(void)({ const Value t269267 = p_106530; ({ const Value t269268[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17671), Value(0.022)}; invoke(t269267, NM(183), SITE(177611), t269268, uint32_t(3)); }); });
(void)({ const Value t269269 = p_106530; ({ const Value t269270[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17678), Value(0.007)}; invoke(t269269, NM(183), SITE(177612), t269270, uint32_t(3)); }); });
(void)({ const Value t269271 = p_106530; ({ const Value t269272[] = {Value(0.72), Value((-0.05)), Value(function(w20503, "", 1, {}, 2))}; invoke(t269271, NM(431), SITE(177613), t269272, uint32_t(3)); }); });
(void)({ const Value t269273 = q3_106532; ({ const Value t269274[] = {p_106530, t_106531, TX(2453), Value(1.25), made(SHAPE(2834), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1374), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269275[] = {Value((num(t_106531) * 0.8))}; call(G.sin11_5471, undefined, t269275, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269273, NM(1977), SITE(177614), t269274, uint32_t(5)); }); });
(void)({ const Value t269276[] = {p_106530, t_106531, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5465, undefined, t269276, uint32_t(6)); });
return undefined;
}
// function 170652
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value p_106577 = c[0]; Value w_106578 = c[1]; Value h4_106579 = c[2]; Value q3_106580 = c[3]; 
bool out10_106581 = less(({ Value t269404; t269404 = ({ const Value t269405 = get(q3_106580, NM(217), SITE(177674)); if (t269405.none()) goto L269403; get(t269405, NM(115), SITE(177675)); }); L269403: t269404; }), Value(20.0), 1);
(void)({ const Value t269406 = p_106577; ({ const Value t269407[] = {Value((-0.1)), Value((-0.1)), add(w_106578, Value(0.2)), add(h4_106579, Value(0.2)), TX(17911), Value(0.0)}; invoke(t269406, NM(126), SITE(177676), t269407, uint32_t(6)); }); });
(void)({ const Value t269408 = p_106577; ({ const Value t269409[] = {Value((-0.1)), Value((-0.1)), add(w_106578, Value(0.2)), Value((num(h4_106579) * 0.2)), ({ const Value t269410 = p_106577; ({ const Value t269411[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106579) * 0.14)), listed({Value(0.0), TX(17912)}), listed({Value(1.0), TX(17913)})}; invoke(t269410, NM(236), SITE(177677), t269411, uint32_t(6)); }); }), Value(0.0)}; invoke(t269408, NM(126), SITE(177678), t269409, uint32_t(6)); }); });
(void)({ const Value t269412 = p_106577; ({ const Value t269413[] = {listed({listed({Value(0.06), Value((num(h4_106579) * 0.14))}), listed({Value(0.98), Value((num(h4_106579) * 0.14))}), listed({Value(0.98), Value((num(h4_106579) * 0.92))}), listed({Value(0.3), Value((num(h4_106579) * 0.92))})}), ({ const Value t269414 = p_106577; ({ const Value t269415[] = {Value(0.0), Value((num(h4_106579) * 0.14)), Value(0.6), h4_106579, listed({Value(0.0), TX(17914)}), listed({Value(0.6), TX(17915)}), listed({Value(1.0), TX(17916)})}; invoke(t269414, NM(236), SITE(177679), t269415, uint32_t(7)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269412, NM(221), SITE(177680), t269413, uint32_t(4)); }); });
(void)({ const Value t269416 = p_106577; ({ const Value t269417[] = {listed({listed({Value(0.4), Value((num(h4_106579) * 0.16))}), listed({Value(0.55), Value((num(h4_106579) * 0.16))}), listed({Value(0.72), Value((num(h4_106579) * 0.9))}), listed({Value(0.57), Value((num(h4_106579) * 0.9))})}), TX(17917), Value(0.0)}; invoke(t269416, NM(221), SITE(177681), t269417, uint32_t(3)); }); });
(void)({ const Value t269418 = p_106577; ({ const Value t269419[] = {listed({listed({Value(0.0), Value((num(h4_106579) * 0.13))}), listed({Value(1.1), Value((num(h4_106579) * 0.13))}), listed({Value(1.1), Value((num(h4_106579) * 0.16))}), listed({Value(0.0), Value((num(h4_106579) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269418, NM(221), SITE(177682), t269419, uint32_t(3)); }); });
for (Walk t269420(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269420.next();) { const Value t269421 = listOf(t269420.now()); Value d_106582 = element(t269421, 0.0); Value al_106583 = element(t269421, 1.0);
(void)({ const Value t269422 = p_106577; ({ const Value t269423[] = {TX(17619), add(Value(0.56), d_106582), add(Value(((num(h4_106579) * 0.5) - 0.06)), d_106582), Value(0.25), glue({TX(17918), al_106583, TX(21)}), TX(11), Value(500.0)}; invoke(t269422, NM(122), SITE(177683), t269423, uint32_t(7)); }); });
}
{ double i_106584 = 0.0;
for (; (i_106584 < 70.0); (i_106584 = (i_106584 + 1.0))) {
(void)({ const Value t269425 = p_106577; ({ const Value t269426[] = {Value((0.36 + (0.42 * num(({ const Value t269427[] = {Value(i_106584), Value(1.0)}; call(G.hash_226, undefined, t269427, uint32_t(2)); }))))), Value(({ double t269429 = ((num(h4_106579) * 0.5) - 0.08); (t269429 + (0.22 * num(({ const Value t269428[] = {Value(i_106584), Value(2.0)}; call(G.hash_226, undefined, t269428, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17919), Value(0.0)}; invoke(t269425, NM(126), SITE(177684), t269426, uint32_t(6)); }); });
} }
{ double i_106585 = 0.0;
for (; (i_106585 < 14.0); (i_106585 = (i_106585 + 1.0))) {
(void)({ const Value t269431 = p_106577; ({ const Value t269432[] = {Value((0.38 + (0.36 * num(({ const Value t269433[] = {Value(i_106585), Value(7.0)}; call(G.hash_226, undefined, t269433, uint32_t(2)); }))))), Value(({ double t269435 = ((num(h4_106579) * 0.5) - 0.08); (t269435 - (0.08 * num(({ const Value t269434[] = {Value(i_106585), Value(8.0)}; call(G.hash_226, undefined, t269434, uint32_t(2)); })))); })), Value(0.0022), TX(17920), Value(0.0)}; invoke(t269431, NM(112), SITE(177685), t269432, uint32_t(5)); }); });
} }
if (out10_106581) {
{
(void)({ const Value t269436 = p_106577; ({ const Value t269437[] = {Value(0.72), Value((num(h4_106579) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5468, Value(0.02)}; invoke(t269436, NM(126), SITE(177686), t269437, uint32_t(7)); }); });
(void)({ const Value t269438 = p_106577; ({ const Value t269439[] = {Value(0.8), Value(((num(h4_106579) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269438, NM(112), SITE(177687), t269439, uint32_t(4)); }); });
}
}
return undefined;
}
// put 171526
Value w20683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107099 = c[0]; Value S37_107100 = c[1]; 
Value x_107101 = ({ const Value t270751 = get(self, NM(3526), SITE(178470)); invoke(t270751, NM(1992), SITE(178471), nullptr, uint32_t(0)); });
(void)({ const Value t270752 = art2_107099; ({ const Value t270753[] = {made(SHAPE(2864), {({ const Value t270754 = listed({get(S37_107100, NM(49), SITE(178472)), get(S37_107100, NM(179), SITE(178473)), get(get(x_107101, NM(77), SITE(178474)), NM(106), SITE(178475)), get(x_107101, NM(115), SITE(178476)), get(get(get(x_107101, NM(77), SITE(178477)), NM(1984), SITE(178478)), NM(75), SITE(178479))}); invoke(t270754, NM(17), SITE(178480), nullptr, uint32_t(0)); }), get(S37_107100, NM(179), SITE(178481)), get(S37_107100, NM(49), SITE(178482)), get(x_107101, NM(115), SITE(178483)), ({ const Value t270755 = self; ({ const Value t270756[] = {S37_107100}; invoke(t270755, NM(909), SITE(178484), t270756, uint32_t(1)); }); }), x_107101, ({ const Value t270757 = get(self, NM(3526), SITE(178485)); invoke(t270757, NM(846), SITE(178486), nullptr, uint32_t(0)); }), get(S37_107100, NM(1939), SITE(178487))})}; invoke(t270752, NM(448), SITE(178488), t270753, uint32_t(1)); }); });
return undefined;
}
// race 172044
Value w20765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107223 = f5123(get(self, NM(77), SITE(179248)));
if (!truthy(run9_107223)) {
return undefined;
}
(void)({ const Value t271458 = self; invoke(t271458, NM(2103), SITE(179249), nullptr, uint32_t(0)); });
(void)({ const Value t271459 = listed({TX(2892)}); set(self, NM(53), t271459, SITE(179250)); t271459; });
(void)({ const Value t271460 = get(self, NM(3526), SITE(179251)); ({ const Value t271461[] = {run9_107223, made(SHAPE(2872), {Value(function(w20766, "began", 0, {self}, 2)), Value(function(w20767, "done", 1, {self}, 2))})}; invoke(t271460, NM(1784), SITE(179252), t271461, uint32_t(2)); }); });
return undefined;
}
// function 172143
Value w20778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107258 = c[0]; 
return Value((less(get(get(c2_107258, NM(1696), SITE(179507)), NM(12), SITE(179508)), Value(40.0), 1) && equal(get(({ Value t271644 = G.CARS4_4615; element(t271644, get(c2_107258, NM(110), SITE(179509))); }), NM(56), SITE(179510)), TX(2525))));
}
// look7 172143
Value f20779(Value c2_107259) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107259, NM(110), SITE(179511)), ({ const Value t271645[] = {c2_107259}; call(G.coatOf_4694, undefined, t271645, uint32_t(1)); })});
}
// function 172327
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value x_107463 = c[0]; 
return glue({TX(18214), ({ const Value t272270[] = {x_107463}; call(G.h3_5544, undefined, t272270, uint32_t(1)); }), TX(2649)});
}
// oldBest 172851
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value i_107625 = c[0]; 
return ({ const Value t272856 = G.store4_4339; ({ const Value t272857[] = {({ const Value t272858[] = {i_107625, TX(18407)}; call(G.bestKey_5590, undefined, t272858, uint32_t(2)); }), null}; invoke(t272856, NM(176), SITE(180718), t272857, uint32_t(2)); }); });
}
// function 174366
Value w21216(const Call& c) { Globals& G = *now_; (void)c;     Value k_107921 = c[0]; 
return Value(({ Value t274360 = element(get(G.tour_5829, NM(179), SITE(182141)), k_107921); equal(t274360, element(G.TOUR_4523, k_107921)); }));
}
// changed 174808
Value w21266(const Call& c) { (void)c;      
(void)f6017(Value(false));
return undefined;
}
// blip 174834
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107982 = c[0]; 
return ({ const Value t274718 = G.runs4_5837; ({ const Value t274719[] = {on13_107982}; invoke(t274718, NM(4029), SITE(182479), t274719, uint32_t(1)); }); });
}
// function 174937
Value w21308(const Call& c) { (void)c;     Value e_107999 = c[0]; 
return ({ const Value t274833 = e_107999; ({ const Value t274834[] = {TX(18941)}; invoke(t274833, NM(2365), SITE(182556), t274834, uint32_t(1)); }); });
}
// idleRev 175220
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value t_108045 = c[0]; 
Value now4_108046 = ({ const Value t274985 = global(NM(1028), SITE(182692)); invoke(t274985, NM(939), SITE(182693), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5584, NM(1019), SITE(182694)), TX(2787)) && !G.shut2_5599) && less(get(t_108045, NM(2322), SITE(182695)), Value(0.0), 1)) && equal(get(t_108045, NM(35), SITE(182696)), Value(0.0))) && !truthy(get(t_108045, NM(2387), SITE(182697)))) && less(get(G.S36_5584, NM(1866), SITE(182698)), Value(0.15), 1)) && (std::fabs(num(get(t_108045, NM(1830), SITE(182699)))) < 2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(182700)), NM(927), SITE(182701))))) {
(void)(G.revAt_5869 = now4_108046);
}
return Value(((num(now4_108046) - num(G.revAt_5869)) > 1000.0));
}
// function 175832
Value w21389(const Call& c) { Globals& G = *now_; (void)c;     Value e_108074 = c[0]; 
if (truthy(({ const Value t275099 = get(e_108074, NM(4077), SITE(182849)); !truthy(t275099) ? t275099 : get(G.S36_5584, NM(2337), SITE(182850)); }))) {
(void)({ const Value t275100 = G.host3_5565; ({ const Value t275101[] = {Value(false)}; invoke(t275100, NM(1445), SITE(182851), t275101, uint32_t(1)); }); });
}
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w145, "germanykit.js:26 tube"},
{(const void*)w158, "germanykit.js:50 function"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)w327, "road.js:125 function"},
{(const void*)w353, "road.js:155 function"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)w963, "stationlocal.js:91 function"},
{(const void*)g971, "stationlocal.js:94 function"}, {(const void*)w971, "stationlocal.js:94 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)f1548, "bodylight.js:60 tube"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)f1662, "carart.js:1398 kits"},
{(const void*)w1811, "roadcut.js:39 function"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)f2530, "nevadaland.js:169 tiles3"},
{(const void*)f2562, "nevadacity.js:130 glitterFronts"}, {(const void*)w2562, "nevadacity.js:130 glitterFronts"},
{(const void*)w2682, "stalls.js:53 function"},
{(const void*)f2706, "asiaview.js:83 h4"},
{(const void*)w2783, "asiaplaces.js:33 function"},
{(const void*)f2840, "africaplaces.js:36 ring6"},
{(const void*)w2881, "africaplaces.js:115 function"},
{(const void*)w3035, "moontown.js:142 tree"},
{(const void*)w3082, "mooncity.js:84 function"},
{(const void*)f3129, "mooncity.js:128 works"}, {(const void*)w3129, "mooncity.js:128 works"},
{(const void*)f3139, "mooncity.js:131 welders"}, {(const void*)w3139, "mooncity.js:131 welders"},
{(const void*)f3150, "mooncity.js:143 t"},
{(const void*)f3276, "moonlockview.js:75 frame2"},
{(const void*)w3309, "mooncars.js:30 function"},
{(const void*)f3495, "japantokyo.js:174 hh"},
{(const void*)f3587, "japansights.js:55 nakamise"}, {(const void*)w3587, "japansights.js:55 nakamise"},
{(const void*)f3596, "japansights.js:71 levelcrossing"}, {(const void*)w3596, "japansights.js:71 levelcrossing"},
{(const void*)f3623, "japanplaces.js:91 steephouse"},
{(const void*)f3709, "gallery.js:19 W8"},
{(const void*)f3727, "portal.js:53 p0"},
{(const void*)f3750, "borewall.js:30 glow3"},
{(const void*)w3753, "borewall.js:37 function"},
{(const void*)f3769, "bridges.js:9 drop"},
{(const void*)f3797, "bridges.js:47 pt"},
{(const void*)f3811, "fans.js:34 P14"},
{(const void*)w3840, "sites.js:318 function"},
{(const void*)w3865, "sites.js:351 function"},
{(const void*)w3947, "form3.js:69 function"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)f3973, "form3.js:145 hw"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)f3988, "form3.js:152 uv"},
{(const void*)f3990, "form3.js:153 n3"},
{(const void*)w4050, "form3.js:183 function"},
{(const void*)w4178, "meet.js:43 function"},
{(const void*)w4277, "cliffs.js:7 function"},
{(const void*)w4307, "wetland.js:17 function"},
{(const void*)f4455, "solid.js:75 patch5"},
{(const void*)w4534, "solid.js:139 function"},
{(const void*)w4567, "traffic.js:43 plate4"},
{(const void*)w4730, "crash.js:137 function"},
{(const void*)f4842, "builder.js:116 plan8"},
{(const void*)f4858, "builder.js:14 here3"},
{(const void*)f4869, "builder.js:16 dreamFor"},
{(const void*)f4994, "career.js:283 entrants"},
{(const void*)f5022, "career.js:367 out8"},
{(const void*)w5032, "career.js:397 function"},
{(const void*)w5049, "career.js:425 function"},
{(const void*)w5201, "career.js:929 function"},
{(const void*)w5229, "shopcal.js:15 function"},
{(const void*)f5249, "shoprudy.js:30 hang2"},
{(const void*)w5372, "shopollie.js:62 function"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)w5611, "shopshed.js:173 function"},
{(const void*)w5615, "shopshed.js:184 at"},
{(const void*)w5652, "shopshed.js:226 function"},
{(const void*)f5739, "shoppaint.js:25 paint3"},
{(const void*)w5821, "shopacts.js:91 function"},
{(const void*)f5908, "shopdeal.js:95 sold"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)f5987, "storynear.js:70 far7"},
{(const void*)w6021, "main.js:74 function"},
{(const void*)f6076, "main.js:477 callCareer"}, {(const void*)w6076, "main.js:477 callCareer"},
{(const void*)w6231, "draw.js:237 function"},
{(const void*)w6313, "dials2.js:145 live"},
{(const void*)w6328, "dials2.js:182 function"},
{(const void*)w6559, "dials.js:201 live"},
{(const void*)w6662, "dials.js:413 cell"},
{(const void*)w6711, "dials.js:464 live"},
{(const void*)w6732, "dials.js:540 function"},
{(const void*)w6799, "clocks.js:135 on"},
{(const void*)w6816, "clocks.js:206 function"},
{(const void*)w6827, "clocks.js:213 tank"},
{(const void*)w6852, "clocks.js:250 function"},
{(const void*)w6912, "report.js:25 push"},
{(const void*)w6961, "noise.js:3 hash"},
{(const void*)w6999, "motion.js:85 road"},
{(const void*)w7152, "germanyview.js:6 function"},
{(const void*)w7153, "germanyview.js:6 lines"},
{(const void*)w7168, "germanyview.js:75 westerlight"},
{(const void*)w7202, "germanchurches.js:6 tri"},
{(const void*)f7278, "germanydom.js:81 dep"},
{(const void*)w7400, "germanysights.js:4 river2"},
{(const void*)w7424, "germanysights.js:64 bigbridge"},
{(const void*)w7486, "germanysights.js:186 function"},
{(const void*)w7666, "europe.js:14 function"},
{(const void*)w7676, "europe.js:29 species"},
{(const void*)w7735, "roadcars.js:132 function"},
{(const void*)w7870, "roadsolid.js:35 fresh"},
{(const void*)w7919, "roadhand.js:13 lane"},
{(const void*)w7933, "roadhand.js:41 band"},
{(const void*)w7946, "roadhand.js:71 soon"},
{(const void*)w7969, "roadround.js:12 last"},
{(const void*)w7986, "traffic.js:25 function"},
{(const void*)w8018, "traffic.js:103 want"},
{(const void*)w8042, "figure.js:10 stand"},
{(const void*)w8063, "figure.js:32 backache"},
{(const void*)w8130, "figure.js:100 bow"},
{(const void*)w8443, "stationlocal.js:29 oddPet"},
{(const void*)g8540, "stationplays.js:105 function"}, {(const void*)w8540, "stationplays.js:105 function"},
{(const void*)w8620, "stationlife.js:87 function"},
{(const void*)w8639, "stationlife.js:105 back"},
{(const void*)w8690, "stationlife.js:173 function"},
{(const void*)w8702, "stationlife.js:177 function"},
{(const void*)w8728, "stationlife.js:212 function"},
{(const void*)w8743, "stationlife.js:224 function"},
{(const void*)w8764, "stationlife.js:252 packets"},
{(const void*)w8786, "stationlife.js:262 can"},
{(const void*)w8986, "carart.js:1331 tailAt"},
{(const void*)w8989, "carart.js:1331 function"},
{(const void*)w9063, "shopthings.js:1 hoist"},
{(const void*)w9110, "roadage.js:53 function"},
{(const void*)w9155, "roadage.js:111 function"},
{(const void*)w9197, "cloudpaint.js:10 function"},
{(const void*)w9246, "cloudpaint.js:169 function"},
{(const void*)w9273, "clouds.js:115 constructor"},
{(const void*)w9316, "weather.js:100 field"},
{(const void*)w9345, "wild.js:23 LANDSCAPE"},
{(const void*)w9391, "wild.js:102 dress"},
{(const void*)w9510, "shopthings.js:36 glow"},
{(const void*)w9541, "shopthings.js:97 bottles"},
{(const void*)w9618, "shopwrecks.js:77 function"},
{(const void*)w9764, "roadview.js:102 fir"},
{(const void*)w9780, "roadview.js:118 function"},
{(const void*)w9788, "roadview.js:126 function"},
{(const void*)w9845, "alpssights.js:65 function"},
{(const void*)w9868, "alpssights.js:104 observatory"},
{(const void*)w10010, "alpslittles.js:7 stall2"},
{(const void*)w10032, "alpslittles.js:47 flagthrower"},
{(const void*)w10082, "alps.js:80 shop"},
{(const void*)w10160, "nevadaview.js:203 function"},
{(const void*)f10250, "nevadaview.js:343 mat5"},
{(const void*)w10361, "nevadathird.js:4 day5"},
{(const void*)w10370, "lap.js:3 mod"},
{(const void*)w10396, "nevadasights.js:22 function"},
{(const void*)w10454, "nevadasights.js:90 function"},
{(const void*)w10560, "nevadalittles.js:50 ropeteam"},
{(const void*)w10623, "nevadalittles.js:128 snowboarders"},
{(const void*)w10739, "nevadacity.js:146 function"},
{(const void*)f10865, "africalittles.js:39 r"},
{(const void*)w11003, "africaview.js:61 function"},
{(const void*)w11096, "africamarket.js:27 kiosk"},
{(const void*)w11153, "asiaview.js:19 tube4"},
{(const void*)w11189, "asiaview.js:68 heads"},
{(const void*)w11319, "asiaplaces.js:18 oilpalm"},
{(const void*)w11352, "asiaplaces.js:174 jeeps"},
{(const void*)w11381, "asiaplaces.js:201 function"},
{(const void*)w11382, "asiaplaces.js:203 tinlake"},
{(const void*)w11420, "asiaplaces.js:260 B4"},
{(const void*)w11522, "africaplaces.js:207 herders"},
{(const void*)w11571, "africa.js:32 byNorth"},
{(const void*)w11575, "africa.js:47 snow"},
{(const void*)w11726, "asia.js:120 function"},
{(const void*)w11733, "asia.js:150 function"},
{(const void*)w11837, "floridaview.js:212 truckstop"},
{(const void*)w11894, "floridaview.js:274 deerherd"},
{(const void*)f11921, "floridaview.js:353 mat5"}, {(const void*)w11921, "floridaview.js:353 mat5"},
{(const void*)w11980, "floridaplaces.js:163 cigarworks"},
{(const void*)w12156, "florida.js:26 snow"},
{(const void*)w12262, "moonstamp.js:21 round"},
{(const void*)w12425, "mooncity.js:43 haze"},
{(const void*)w12585, "moonrest.js:7 glowAt"},
{(const void*)w12653, "dreamview.js:156 drill"},
{(const void*)w12664, "dreamview.js:188 function"},
{(const void*)w12701, "japankit.js:16 bon"},
{(const void*)w12729, "japankit.js:80 rope"},
{(const void*)w12836, "japansights.js:7 lot2"},
{(const void*)w12908, "japanplaces.js:74 goldhall"},
{(const void*)w12942, "japanlittles.js:4 P28"},
{(const void*)w13090, "japanview.js:18 road5"},
{(const void*)w13119, "japan.js:26 shore4"},
{(const void*)w13163, "stamps.js:11 function"},
{(const void*)w13199, "stamps.js:57 function"},
{(const void*)w13225, "rails.js:15 function"},
{(const void*)w13255, "rails.js:70 function"},
{(const void*)w13270, "portal.js:6 mixc6"},
{(const void*)w13280, "bridges.js:7 near10"},
{(const void*)w13455, "sites.js:357 siteOf"},
{(const void*)w13463, "alive.js:11 function"},
{(const void*)w13487, "close.js:9 cell"},
{(const void*)w13521, "moon.js:17 function"},
{(const void*)w13562, "moon.js:66 field"},
{(const void*)w13686, "moon.js:157 belt"},
{(const void*)w13733, "moon.js:167 function"},
{(const void*)f13837, "houses.js:8 flies"},
{(const void*)w13948, "scene.js:31 free"},
{(const void*)w14057, "scene.js:139 grove"},
{(const void*)w14145, "scene.js:228 function"},
{(const void*)w14705, "eight.js:13 m"},
{(const void*)w14708, "eight.js:13 function"},
{(const void*)w14727, "eight.js:201 bonnet"},
{(const void*)w14732, "eight.js:270 bonnet"},
{(const void*)w15074, "cars3.js:214 draw"},
{(const void*)w15112, "cars2.js:123 dash"},
{(const void*)w15174, "hoods.js:7 swell"},
{(const void*)w15224, "hoods.js:80 draw"},
{(const void*)w15263, "out.js:6 function"},
{(const void*)w15304, "out.js:56 function"},
{(const void*)w15328, "maker.js:18 air"},
{(const void*)w15486, "others.js:12 stands2"},
{(const void*)w15542, "rear.js:35 sides"},
{(const void*)w15610, "view.js:73 function"},
{(const void*)w15620, "view.js:87 function"},
{(const void*)w15651, "view.js:159 farSpot"},
{(const void*)f15657, "room.js:12 at14"},
{(const void*)w15699, "room.js:65 S37"},
{(const void*)w15769, "cars3.js:8 door"},
{(const void*)w15821, "cab.js:44 function"},
{(const void*)w15834, "cab.js:72 function"},
{(const void*)w15845, "glass.js:3 css7"},
{(const void*)w15861, "crash.js:1 Wreck"},
{(const void*)w15870, "heat.js:6 paper"},
{(const void*)w15999, "scene.js:430 body"},
{(const void*)w16085, "crash.js:44 step"},
{(const void*)f16175, "strip.js:38 m3"},
{(const void*)w16287, "garage.js:74 side"},
{(const void*)w16342, "crowd.js:153 walking"},
{(const void*)w16435, "surroundlife.js:23 function"},
{(const void*)w16458, "surroundlife.js:47 function"},
{(const void*)w16462, "surroundlife.js:51 function"},
{(const void*)w16493, "surroundlife.js:84 function"},
{(const void*)w16550, "surroundlife.js:144 function"},
{(const void*)w16558, "surroundlife.js:153 function"},
{(const void*)w16560, "surroundlife.js:155 function"},
{(const void*)w16578, "surroundlife.js:173 function"},
{(const void*)w16611, "surroundlife.js:202 function"},
{(const void*)w16641, "surroundlife.js:212 function"},
{(const void*)w16656, "surround.js:45 function"},
{(const void*)w16717, "surround.js:108 function"},
{(const void*)w16783, "surround.js:165 function"},
{(const void*)w16805, "surround.js:190 function"},
{(const void*)w16882, "station.js:40 set"},
{(const void*)w17020, "announcer.js:31 second"},
{(const void*)w17257, "venue.js:119 function"},
{(const void*)f17265, "venue.js:121 PY"}, {(const void*)w17265, "venue.js:121 PY"},
{(const void*)f17289, "venue.js:156 X"},
{(const void*)w17362, "tour.js:18 clamp26"},
{(const void*)w17395, "tour.js:65 function"},
{(const void*)w17485, "hello.js:16 constructor"},
{(const void*)w17487, "hello.js:18 function"},
{(const void*)w17497, "pad.js:20 layout3"},
{(const void*)w17504, "pad.js:30 yes"},
{(const void*)w17513, "pad.js:41 function"},
{(const void*)w17556, "story.js:24 moved"},
{(const void*)w17854, "career.js:77 carName"},
{(const void*)w17856, "career.js:79 useNames"},
{(const void*)w17865, "career.js:81 by2"},
{(const void*)w17944, "career.js:287 function"},
{(const void*)w17979, "career.js:354 short"},
{(const void*)w18023, "career.js:486 ok"},
{(const void*)w18038, "career.js:490 title"},
{(const void*)w18060, "career.js:496 function"},
{(const void*)w18175, "career.js:613 function"},
{(const void*)w18236, "career.js:724 function"},
{(const void*)w18316, "career.js:1000 function"},
{(const void*)w18456, "careerrun.js:54 tick"},
{(const void*)w18671, "shopollie.js:7 rng3"},
{(const void*)w18805, "shopollie.js:184 function"},
{(const void*)w18994, "shophome.js:130 function"},
{(const void*)w19127, "shopshed.js:111 no"},
{(const void*)w19186, "shopacts.js:43 lean4"},
{(const void*)w19270, "shoplife.js:35 at"},
{(const void*)w19362, "shopvoice.js:64 turn"},
{(const void*)w19526, "shopview.js:16 constructor"},
{(const void*)w19626, "shopbig.js:5 puff2"},
{(const void*)w19631, "shopbig.js:21 flash3"},
{(const void*)w19651, "shopbig.js:66 won"},
{(const void*)w19675, "shopfilm.js:44 next"},
{(const void*)w19698, "firstplaces.js:17 pools3"},
{(const void*)w19860, "firstevening.js:163 function"},
{(const void*)w19913, "tin.js:35 last2"},
{(const void*)w19966, "tin.js:115 held"},
{(const void*)w19988, "lastweek.js:54 function"},
{(const void*)w20106, "weekcard.js:119 function"},
{(const void*)w20223, "weekcard.js:193 function"},
{(const void*)w20280, "storyart.js:45 inside11"},
{(const void*)w20340, "storyart.js:94 function"},
{(const void*)w20352, "storyart.js:99 function"},
{(const void*)w20370, "storyart.js:108 function"},
{(const void*)w20392, "storyart.js:120 back"},
{(const void*)w20502, "storyart.js:180 live"},
{(const void*)w20517, "storyart.js:187 function"},
{(const void*)w20683, "storyview.js:33 put"},
{(const void*)w20765, "careerview.js:122 race"},
{(const void*)w20778, "careerview.js:140 function"},
{(const void*)f20779, "careerview.js:140 look7"},
{(const void*)w20865, "careerview.js:239 function"},
{(const void*)w20967, "main.js:110 oldBest"},
{(const void*)w21216, "main.js:412 function"},
{(const void*)w21266, "main.js:474 changed"},
{(const void*)w21283, "main.js:479 blip"},
{(const void*)w21308, "main.js:494 function"},
{(const void*)w21367, "main.js:542 idleRev"},
{(const void*)w21389, "main.js:665 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
