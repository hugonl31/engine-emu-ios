#include "game.hpp"
// keep4 9153
Value f21(Value cx_8664, Value cy_8665, Value l_8666, Box* y02_8649, Value leafy_8645) { 
return ({ const Value t380 = l_8666; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8664, cy_8665, Value(reinterpret_cast<uint64_t>(y02_8649), 0), leafy_8645}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// function 9509
Value w43(const Call& c) { (void)c;   const Value keep4_8952 = c.fn->held_()[0];  Value __8967 = c[0]; Value i_8968 = c[1]; 
return element(keep4_8952, i_8968);
}
// function 19249
Value w164(const Call& c) { (void)c;   const double x02_9655 = num(c.fn->held_()[0]); const double s2_9654 = num(c.fn->held_()[1]); const Value high4_9656 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9671 = element(t2220, 0.0); Value y_9672 = element(t2220, 1.0); 
return listed({Value(((num(x_9671) - x02_9655) * s2_9654)), Value(((num(high4_9656) - num(y_9672)) * s2_9654))});
}
// hatOf 24106
Value f312(Value P15_10738, Value tone3_10739, Value d_10728) { Globals& G = *now_; 
return (truthy(P15_10738) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10728, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10739, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10728, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// metroAt 38961
Value f424(Value a2_11558, Value b_11559, Value k_11560, Value time_11561) { Globals& G = *now_; 
double T6_11562 = 118.0; double u_11563 = Jmod((Jmod(num(add(time_11561, Value((num(k_11560) * 53.0)))), T6_11562) + T6_11562), T6_11562); double dir_11564 = (truthy(k_11560) ? (-1.0) : 1.0); double full_11565 = ({ Value t6301 = get(G.METRO_1106, NM(207), SITE(3929)); (num(t6301) * num(get(G.METRO_1106, NM(529), SITE(3930)))); }); double p_11566 = ({ double t6304 = (num(({ const Value t6302[] = {Value(u_11563), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t6302, uint32_t(3)); })) * 0.5); (t6304 + (num(({ const Value t6303[] = {Value(u_11563), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t6303, uint32_t(3)); })) * 0.5)); }); double way4_11567 = (p_11566 * ((num(b_11559) - num(a2_11558)) + full_11565));
return ((u_11563 > 106.0) ? null : made(SHAPE(66), {Value(dir_11564), Value(((dir_11564 > 0.0) ? (num(add(add(a2_11558, Value(20.0)), Value(way4_11567))) - full_11565) : ((num(b_11559) - 20.0) - way4_11567))), (truthy(k_11560) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// line10 43450
Value f597(double u0_12918, double u1_12919, Value up6_12920, Value c2_12895, Value X_12899, double d_12902, double W9_12904, Value m3_12898, Value y_12900, double H7_12905, Value i_12892) { 
{ double e_12921 = 0.0;
for (; (e_12921 <= 26.0); (e_12921 = (e_12921 + 1.0))) {
{
double u_12922 = (u0_12918 + (((u1_12919 - u0_12918) * e_12921) / 26.0));
(void)({ const Value t8949 = c2_12895; ({ const Value t8950[] = {add(X_12899, Value((((d_12902 * W9_12904) * u_12922) * num(m3_12898)))), Value((num(y_12900) - (num(({ double t8952 = f596(u_12922, H7_12905, i_12892); add(Value(t8952), ({ const Value t8951[] = {Value(u_12922)}; call(up6_12920, undefined, t8951, uint32_t(1)); })); })) * num(m3_12898))))}; invoke(t8949, NM(276), SITE(5589), t8950, uint32_t(2)); }); });
}
} }
return undefined;
}
// long4 46333
Value f630(double a2_13186, double w2_13187, double H7_13188, double R6_13189, Value wall6_13190, Value roof6_13191, double hip_13192, Value walls2_13171, Value dim15_13165, Value css12_13158, Value mixc18_13159, Value K2_13152, Value o_13156, Value L5_13160, Value c2_13157, Value X_13167, Value Yb_13168, Value x_13153, Value m3_13155, Value y_13154) { if (missing(hip_13192)) hip_13192 = 0.0; 
(void)({ const Value t9441 = walls2_13171; ({ const Value t9442[] = {listed({Value(a2_13186), Value(w2_13187), Value(H7_13188), Value(0.0)})}; invoke(t9441, NM(2), SITE(5878), t9442, uint32_t(1)); }); });
(void)({ Value t9443 = listed({listed({Value(a2_13186), Value(0.0)}), listed({Value(a2_13186), Value(H7_13188)}), listed({Value((a2_13186 + w2_13187)), Value(H7_13188)}), listed({Value((a2_13186 + w2_13187)), Value(0.0)})}); f629(t9443, f625(wall6_13190, css12_13158, mixc18_13159, K2_13152, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
(void)({ Value t9444 = listed({listed({Value((a2_13186 - 0.5)), Value((H7_13188 - 0.2))}), listed({Value((a2_13186 + hip_13192)), Value((H7_13188 + R6_13189))}), listed({Value(((a2_13186 + w2_13187) - hip_13192)), Value((H7_13188 + R6_13189))}), listed({Value(((a2_13186 + w2_13187) + 0.5)), Value((H7_13188 - 0.2))})}); f629(t9444, f626(roof6_13191, K2_13152, dim15_13165, css12_13158, mixc18_13159, o_13156, L5_13160), c2_13157, X_13167, Yb_13168, x_13153, m3_13155, y_13154); });
return undefined;
}
// function 48529
Value w667(const Call& c) { (void)c;   const Value s2_13424 = c.fn->held_()[0];  Value a2_13427 = c[0]; Value b_13428 = c[1]; 
return Value(({ double t9931 = std::fabs((num(get(a2_13427, NM(103), SITE(6166))) - num(s2_13424))); (t9931 - std::fabs((num(get(b_13428, NM(103), SITE(6167))) - num(s2_13424)))); }));
}
// run9 48629
double f674(Value h4_13581, Value V5_13577, Value R6_13502) { 
return Jmax(900.0, ({ double t10427 = (1.5 * std::fabs((num(h4_13581) - num(V5_13577)))); (t10427 / ((num(get(R6_13502, NM(130), SITE(6486))) / 100.0) * 0.7)); }));
}
// function 48962
Value w728(const Call& c) { (void)c;     Value a2_13796 = c[0]; Value b_13797 = c[1]; 
return Value(({ Value t10639 = get(a2_13796, NM(7), SITE(6600)); (num(t10639) - num(get(b_13797, NM(7), SITE(6601)))); }));
}
// journey 48562
Value f746(Value j_13872, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return f741(journeys9_13442->v, j_13872, Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), j_13872, Value(reinterpret_cast<uint64_t>(seed2_13432), 0)}, 2)), 6.0);
}
// idOf3 48573
double f751(double j_13885, double i_13886, Box* N8_13450) { 
return ((j_13885 * num(N8_13450->v)) + i_13886);
}
// step5 49161
Value f811(Value s2_14059, Value t_14060, Value at19_13493, Box* find2_13473, Box* sky3_13488, Box* windAt_13491, Box* land2_13434, Box* self2_13499, Box* here3_13472, Box* seed2_13432, Box* of4_13487, Box* day0_13440, Box* journeys9_13442, Box* JOURNEYS_13436, Box* N8_13450, Box* chapters_13444, Box* build9_13468, Box* blend4_13477, Box* REG_13435, Box* EDGE8_13476) { if (missing(t_14060)) t_14060 = Value(12.0); 
Value a2_14061 = f739(s2_14059, t_14060, find2_13473, sky3_13488, windAt_13491, land2_13434, self2_13499, here3_13472, seed2_13432, of4_13487, day0_13440, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468, blend4_13477, REG_13435, EDGE8_13476);
return listed({get(a2_14061, NM(674), SITE(6921)), get(a2_14061, NM(42), SITE(6922)), get(a2_14061, NM(490), SITE(6923)), ({ const Value t11008 = get(a2_14061, NM(767), SITE(6924)); !t11008.none() ? t11008 : get(a2_14061, NM(754), SITE(6925)); }), get(a2_14061, NM(578), SITE(6926))});
}
Value w811(const Call& c) { (void)c; const Value at19_13493 = c.fn->held_()[0]; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13488 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13499 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13487 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13440 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13477 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f811(c[0], c[1], at19_13493, find2_13473, sky3_13488, windAt_13491, land2_13434, self2_13499, here3_13472, seed2_13432, of4_13487, day0_13440, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468, blend4_13477, REG_13435, EDGE8_13476)); }
// follow 49570
Value f840(Value g_14291, double want_14292, Value dt_14293, double most2_14294) { Globals& G = *now_; if (missing(most2_14294)) most2_14294 = (72.0 * G.D2_1521); 
double A3_14295 = (most2_14294 * 7.0);
(void)({ const Value t11314 = g_14291; Value t11313 = get(t11314, NM(278), SITE(7170)); if (!truthy(t11313)) { t11313 = Value(0.0); set(t11314, NM(278), t11313, SITE(7171)); } t11313; });
{ double left_14296 = Jmin(num(dt_14293), 0.1);
for (; (left_14296 > 1e-9); ) {
{
double h4_14297 = Jmin(left_14296, (1.0 / 120.0));
(void)(left_14296 = (left_14296 - h4_14297));
double e_14298 = (want_14292 - num(get(g_14291, NM(374), SITE(7172)))); double u_14299 = (num(({ const Value t11316[] = {Value((8.0 * e_14298)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11316, uint32_t(3)); })) * Jmin(Jmin(most2_14294, std::sqrt((A3_14295 * std::fabs(e_14298)))), (((9.0 * std::fabs(e_14298)) / Jmax(std::fabs((8.0 * e_14298)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14298))))));
(void)({ const Value t11317 = g_14291; const Value t11319 = get(t11317, NM(278), SITE(7173)); const Value t11320 = add(t11319, ({ const Value t11321[] = {Value((u_14299 - num(get(g_14291, NM(278), SITE(7174))))), Value(((-A3_14295) * h4_14297)), Value((A3_14295 * h4_14297))}; call(G.clamp4_264, undefined, t11321, uint32_t(3)); })); set(t11317, NM(278), t11320, SITE(7175)); t11320; });
(void)({ const Value t11322 = g_14291; const Value t11324 = get(t11322, NM(374), SITE(7176)); const Value t11325 = add(t11324, Value((num(get(g_14291, NM(278), SITE(7177))) * h4_14297))); set(t11322, NM(374), t11325, SITE(7178)); t11325; });
}
} }
return undefined;
}
// on 59618
Value w1115(const Call& c) { (void)c;   Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_15975 = c[0]; 
(void)(c2_15957->v = x2_15975);
return undefined;
}
// put7 59752
Value f1123(Value l_16060, Box* c2_15988) { 
for (Walk t16918(l_16060); t16918.next();) { const Value t16919 = listOf(t16918.now()); Value p_16061 = element(t16919, 0.0); Value w_16062 = element(t16919, 1.0);
(void)f1060(c2_15988->v, p_16061, w_16062);
}
return undefined;
}
// function 62377
Value w1215(const Call& c) { (void)c;   const Value c2_16687 = c.fn->held_()[0];  const Value t18941 = listOf(c[0]); Value x_16746 = element(t18941, 0.0); Value y_16747 = element(t18941, 1.0); Value e_16748 = c[1]; 
return ({ const Value t18942 = c2_16687; const Value t18943 = element(t18942, (truthy(e_16748) ? TX(257) : TX(258))); ({ const Value t18944[] = {x_16746, y_16747}; call(t18943, t18942, t18944, uint32_t(2)); }); });
}
// function 63376
Value w1296(const Call& c) { (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value K2_17097 = c.fn->held_()[1]; const Value P15_17110 = c.fn->held_()[2]; const Value r4_17111 = c.fn->held_()[3];  Value B14_17162 = c[0]; 
return ({ const Value t19770 = look7_17109; ({ const Value t19771[] = {K2_17097, B14_17162, P15_17110, r4_17111}; invoke(t19770, NM(814), SITE(12576), t19771, uint32_t(4)); }); });
}
// function 64126
Value w1383(const Call& c) { (void)c;     Value q2_17455 = c[0]; 
return get(q2_17455, NM(1072), SITE(13271));
}
// function 65941
Value w1633(const Call& c) { (void)c;   const Value g_17997 = c.fn->held_()[0];   
return Value(({ Value t25000 = get(g_17997, NM(496), SITE(16007)); equal(t25000, ({ 0.0; undefined; })); }));
}
// function 65976
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18001 = c[0]; 
Value a2_18002 = ({ const Value t25010 = S44_18001; ({ const Value t25011[] = {({ Obj* t25012 = object(5); copyInto(t25012, ({ const Value t25013 = S44_18001; ({ const Value t25014[] = {TX(1119)}; invoke(t25013, NM(425), SITE(16016), t25014, uint32_t(1)); }); })); t25012->put(NM(462), Value(1.0)); t25012->put(NM(294), Value(1.0)); t25012->put(NM(506), Value(1.0)); t25012->put(NM(286), Value(1.0)); Value{t25012}; }), TX(13)}; invoke(t25010, NM(1129), SITE(16017), t25011, uint32_t(2)); }); }); Value g_18003 = ({ const Value t25015 = S44_18001; ({ const Value t25016[] = {TX(1450), a2_18002, made(SHAPE(229), {Value(0.55)})}; invoke(t25015, NM(1130), SITE(16018), t25016, uint32_t(3)); }); });
(void)({ const Value t25017 = TX(1140); set(a2_18002, NM(84), t25017, SITE(16019)); t25017; });
(void)(co_await Each{({ const Value t25018 = a2_18002; ({ const Value t25019[] = {get(S44_18001, NM(7), SITE(16020)), get(S44_18001, NM(493), SITE(16021)), made(SHAPE(270), {Value(0.9)})}; invoke(t25018, NM(1127), SITE(16022), t25019, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25020 = a2_18002; ({ const Value t25021[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1140)})}; invoke(t25020, NM(1131), SITE(16023), t25021, uint32_t(3)); }); })});
(void)({ const Value t25022 = S44_18001; ({ const Value t25023[] = {TX(1391), Value((-10.0)), a2_18002}; invoke(t25022, NM(1113), SITE(16024), t25023, uint32_t(3)); }); });
Value b_18004 = ({ const Value t25024 = S44_18001; ({ const Value t25025[] = {TX(1131), TX(9)}; invoke(t25024, NM(1129), SITE(16025), t25025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25026 = b_18004; ({ const Value t25027[] = {add(get(S44_18001, NM(7), SITE(16026)), Value(2.4)), get(S44_18001, NM(493), SITE(16027))}; invoke(t25026, NM(1127), SITE(16028), t25027, uint32_t(2)); }); })});
(void)({ const Value t25028 = S44_18001; ({ const Value t25029[] = {TX(1440), Value((-12.0)), b_18004}; invoke(t25028, NM(1113), SITE(16029), t25029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25030 = S44_18001; ({ const Value t25031[] = {({ const Value t25032 = b_18004; ({ const Value t25033[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25032, NM(1131), SITE(16030), t25033, uint32_t(3)); }); }), ({ const Value t25034 = a2_18002; ({ const Value t25035[] = {TX(1413), Value(2.0)}; invoke(t25034, NM(1131), SITE(16031), t25035, uint32_t(2)); }); })}; invoke(t25030, NM(292), SITE(16032), t25031, uint32_t(2)); }); })});
(void)({ const bool t25036 = true; set(g_18003, NM(1132), Value(t25036), SITE(16033)); t25036; });
(void)(co_await Each{({ const Value t25037 = g_18003; ({ const Value t25038[] = {add(get(S44_18001, NM(7), SITE(16034)), Value(1.5)), Value((num(get(S44_18001, NM(493), SITE(16035))) - 0.1)), made(SHAPE(270), {Value(1.6)})}; invoke(t25037, NM(1127), SITE(16036), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = S44_18001; ({ const Value t25040[] = {({ const Value t25041 = b_18004; ({ const Value t25042[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25041, NM(143), SITE(16037), t25042, uint32_t(2)); }); })}; invoke(t25039, NM(453), SITE(16038), t25040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25043 = a2_18002; ({ const Value t25044[] = {TX(1179), Value(2.4)}; invoke(t25043, NM(1131), SITE(16039), t25044, uint32_t(2)); }); })});
(void)({ const Value t25045 = S44_18001; ({ const Value t25046[] = {TX(1180), Value((-12.0)), a2_18002}; invoke(t25045, NM(1113), SITE(16040), t25046, uint32_t(3)); }); });
(void)({ const bool t25047 = false; set(g_18003, NM(1132), Value(t25047), SITE(16041)); t25047; });
if (({ Value t25048 = get(get(S44_18001, NM(1136), SITE(16042)), NM(1073), SITE(16043)); !equal(t25048, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25049 = S44_18001; ({ const Value t25050[] = {({ const Value t25051 = Value(function(w1637, "", 0, {S44_18001}, 0)); call(t25051, undefined, nullptr, uint32_t(0)); })}; invoke(t25049, NM(453), SITE(16044), t25050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25052 = a2_18002; ({ const Value t25053[] = {Value(14.0), made(SHAPE(328), {Value(false)})}; invoke(t25052, NM(636), SITE(16045), t25053, uint32_t(2)); }); })});
(void)({ const Value t25054 = TX(1140); set(a2_18002, NM(84), t25054, SITE(16046)); t25054; });
}
}
(void)(co_await Each{({ const Value t25055 = a2_18002; ({ const Value t25056[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t25055, NM(143), SITE(16047), t25056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25057 = S44_18001; ({ const Value t25058[] = {Value(12.0)}; invoke(t25057, NM(1069), SITE(16048), t25058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66519
Value w1701(const Call& c) { (void)c;     Value a2_18166 = c[0]; 
return ({ const Value t26061 = a2_18166; invoke(t26061, NM(143), SITE(16679), nullptr, uint32_t(0)); });
}
// pickup 67453
static Sleeper g1804(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18482 = c[0]; Value o_18483 = c[1]; Value p_18484 = c[2]; Value t28040 = c[3]; if (t28040.undef()) t28040 = ({ const Value t28041 = S44_18482; ({ const Value t28042[] = {Value(0.8)}; invoke(t28041, NM(124), SITE(17969), t28042, uint32_t(1)); }); }); Value polite_18485 = t28040; 
if (!truthy(polite_18485)) {
{
(void)(co_await Each{({ const Value t28043 = o_18483; ({ const Value t28044[] = {TX(499), Value(1.2), made(SHAPE(272), {Value((-num(get(o_18483, NM(370), SITE(17970)))))})}; invoke(t28043, NM(1131), SITE(17971), t28044, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28045 = o_18483; ({ const Value t28046[] = {Value(({ Value t28047 = get(p_18484, NM(7), SITE(17972)); (num(t28047) - (0.3 * num(get(o_18483, NM(370), SITE(17973))))); })), add(get(p_18484, NM(493), SITE(17974)), Value(0.05))}; invoke(t28045, NM(1127), SITE(17975), t28046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28048 = o_18483; ({ const Value t28049[] = {TX(1235), Value(1.8), made(SHAPE(359), {TX(780), TX(829)})}; invoke(t28048, NM(1131), SITE(17976), t28049, uint32_t(3)); }); })});
(void)({ const double t28050 = 0.0; set(p_18484, NM(1142), Value(t28050), SITE(17977)); t28050; });
(void)({ const double t28051 = 1.0; set(o_18483, NM(508), Value(t28051), SITE(17978)); t28051; });
(void)({ const Value t28052 = TX(829); set(o_18483, NM(509), t28052, SITE(17979)); t28052; });
co_return Value(true);
}
Value w1804(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1804(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68888
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18631 = c[0]; 
Value l_18632 = ({ const Value t28901[] = {S44_18631, listed({TX(1119), TX(1342), TX(1126)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2164, undefined, t28901, uint32_t(5)); });
(void)(co_await Each{({ const Value t28902 = S44_18631; ({ Arr* t28903 = array(1); spread(t28903, ({ const Value t28904 = l_18632; ({ const Value t28905[] = {Value(function(w1841, "", 2, {S44_18631}, 2))}; invoke(t28904, NM(16), SITE(18525), t28905, uint32_t(1)); }); })); const Value t28903r = invoke(t28902, NM(292), SITE(18526), t28903->a, uint32_t(t28903->n)); keep(t28903); t28903r; }); })});
(void)(co_await Each{({ const Value t28906 = element(l_18632, 0.0); ({ const Value t28907[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28906, NM(1131), SITE(18527), t28907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28908 = S44_18631; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18632; ({ const Value t28911[] = {Value(function(w1842, "", 1, {}, 2))}; invoke(t28910, NM(16), SITE(18528), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18529), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)(co_await Each{({ const Value t28912 = S44_18631; ({ const Value t28913[] = {({ const Value t28914 = element(l_18632, 0.0); ({ const Value t28915[] = {TX(925), Value(3.0)}; invoke(t28914, NM(1131), SITE(18530), t28915, uint32_t(2)); }); }), ({ const Value t28916 = element(l_18632, 1.0); ({ const Value t28917[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t28916, NM(1131), SITE(18531), t28917, uint32_t(3)); }); }), ({ const Value t28918 = element(l_18632, 2.0); ({ const Value t28919[] = {TX(1237), Value(3.0)}; invoke(t28918, NM(1131), SITE(18532), t28919, uint32_t(2)); }); })}; invoke(t28912, NM(292), SITE(18533), t28913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28920 = S44_18631; ({ Arr* t28921 = array(1); spread(t28921, ({ const Value t28922 = l_18632; ({ const Value t28923[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t28922, NM(16), SITE(18534), t28923, uint32_t(1)); }); })); const Value t28921r = invoke(t28920, NM(292), SITE(18535), t28921->a, uint32_t(t28921->n)); keep(t28921); t28921r; }); })});
(void)(co_await Each{({ const Value t28924[] = {S44_18631, element(l_18632, 0.0), element(l_18632, 1.0), Value(9.0)}; call(G.chat_7506, undefined, t28924, uint32_t(4)); })});
(void)(co_await Each{({ const Value t28925 = S44_18631; ({ Arr* t28926 = array(1); spread(t28926, ({ const Value t28927 = l_18632; ({ const Value t28928[] = {Value(function(w1844, "", 1, {}, 2))}; invoke(t28927, NM(16), SITE(18536), t28928, uint32_t(1)); }); })); const Value t28926r = invoke(t28925, NM(292), SITE(18537), t28926->a, uint32_t(t28926->n)); keep(t28926); t28926r; }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69059
Value w1865(const Call& c) { (void)c;     Value a2_18691 = c[0]; 
return ({ const Value t29307 = a2_18691; ({ const Value t29308[] = {TX(1179), Value(2.0)}; invoke(t29307, NM(1131), SITE(18807), t29308, uint32_t(2)); }); });
}
// shines 72418
Value f1950(Value col2_19165, Value mixc18_19148, Value L5_19149, double g_19142) { 
return ({ const Value t30658[] = {({ const Value t30659 = L5_19149; ({ const Value t30660[] = {col2_19165}; invoke(t30659, NM(193), SITE(20026), t30660, uint32_t(1)); }); }), ({ const Value t30661[] = {col2_19165, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19149, NM(607), SITE(20027)))) * (1.0 - Jmin(1.0, g_19142))))}; call(mixc18_19148, undefined, t30661, uint32_t(3)); }), Value(Jmax(num(get(L5_19149, NM(607), SITE(20028))), Jmin(1.0, g_19142)))}; call(mixc18_19148, undefined, t30658, uint32_t(3)); });
}
Value w1950(const Call& c) { (void)c; const Value mixc18_19148 = c.fn->held_()[0]; const Value L5_19149 = c.fn->held_()[1]; const double g_19142 = num(c.fn->held_()[2]); return Value(f1950(c[0], mixc18_19148, L5_19149, g_19142)); }
// lay5 79148
Value f2092(Value run10_20753, Value c2_20541) { 
if (less(lengthOf(run10_20753, SITE(21575)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33624 = run10_20753; ({ const Value t33625[] = {Value(function(w2093, "", 2, {c2_20541}, 2))}; invoke(t33624, NM(21), SITE(21576), t33625, uint32_t(1)); }); });
{ Value i_20758 = lengthOf(run10_20753, SITE(21577));
for (; truthy(({ const double t33627 = num(i_20758); i_20758 = Value((t33627 - 1.0)); t33627; })); ) {
(void)({ const Value t33628 = c2_20541; ({ const Value t33629[] = {element(element(run10_20753, i_20758), 0.0), ({ Value t33630 = element(element(run10_20753, i_20758), 1.0); add(t33630, Value((0.25 * num(element(element(run10_20753, i_20758), 2.0))))); })}; invoke(t33628, NM(276), SITE(21578), t33629, uint32_t(2)); }); });
} }
(void)({ const Value t33631 = c2_20541; invoke(t33631, NM(277), SITE(21579), nullptr, uint32_t(0)); });
return undefined;
}
// done2 80007
Value f2177(Box* l_21274, Value c2_21148, Value PX_21149, Value X0_21162, Value dX_21164, Box* mid6_21188, Value Q6_21160, Value a2_21273, Value PY_21150, Value H7_21166, Value b_21272, Value css12_21152, Value mixc18_21153, Value L5_21154) { 
if (less(lengthOf(l_21274->v, SITE(22199)), Value(1.0), 1)) {
{
(void)({ const Value t34469 = c2_21148; invoke(t34469, NM(119), SITE(22200), nullptr, uint32_t(0)); });
(void)({ const Value t34470 = l_21274->v; ({ const Value t34471[] = {Value(function(w2178, "", 2, {c2_21148, PX_21149, X0_21162, dX_21164, Value(reinterpret_cast<uint64_t>(mid6_21188), 0), Q6_21160, a2_21273, PY_21150, H7_21166}, 2))}; invoke(t34470, NM(21), SITE(22201), t34471, uint32_t(1)); }); });
for (Walk t34472(({ const Value t34473 = l_21274->v; invoke(t34473, NM(59), SITE(22202), nullptr, uint32_t(0)); })); t34472.next();) { Value i_21280 = t34472.now();
(void)({ const Value t34474 = c2_21148; ({ const Value t34475[] = {({ const Value t34476[] = {add(X0_21162, Value((num(i_21280) * num(dX_21164)))), Value(({ double t34477 = f2179(element(Q6_21160, i_21280)); (t34477 + (num(b_21272) * f2176(i_21280, Q6_21160))); }))}; call(PX_21149, undefined, t34476, uint32_t(2)); }), ({ const Value t34478[] = {({ const Value t34479[] = {add(X0_21162, Value((num(i_21280) * num(dX_21164))))}; call(H7_21166, undefined, t34479, uint32_t(1)); }), Value(({ double t34480 = f2179(element(Q6_21160, i_21280)); (t34480 + (num(b_21272) * f2176(i_21280, Q6_21160))); }))}; call(PY_21150, undefined, t34478, uint32_t(2)); })}; invoke(t34474, NM(276), SITE(22203), t34475, uint32_t(2)); }); });
}
(void)({ const Value t34481 = c2_21148; invoke(t34481, NM(277), SITE(22204), nullptr, uint32_t(0)); });
(void)({ const Value t34483 = ({ const Value t34482[] = {f2149(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21153, L5_21154), Value(0.82)}; call(css12_21152, undefined, t34482, uint32_t(2)); }); set(c2_21148, NM(27), t34483, SITE(22205)); t34483; });
(void)({ const Value t34484 = c2_21148; invoke(t34484, NM(204), SITE(22206), nullptr, uint32_t(0)); });
}
}
(void)(l_21274->v = Value(array()));
return undefined;
}
// function 80030
Value w2187(const Call& c) { (void)c;   const Value blind_21189 = c.fn->held_()[0];  Value q2_21296 = c[0]; Value i_21297 = c[1]; 
return ({ const bool t34498 = (f2182(q2_21296) && !f2180(q2_21296)); !t34498 ? Value(t34498) : element(blind_21189, i_21297); });
}
// function 80031
Value w2189(const Call& c) { (void)c;     Value q2_21300 = c[0]; 
return Value((f2182(q2_21300) && f2180(q2_21300)));
}
// function 84117
Value w2403(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39666 = c2_22021->v; invoke(t39666, NM(204), SITE(25207), nullptr, uint32_t(0)); });
}
// winter3 84128
Value f2408(Value l_23431, Value name_23432, Value z_23433, double blur3_23434, Box* tone3_22122, Box* L5_22079, Box* c2_22021, Box* WX_22080, Box* frost_22112, Box* ground8_22115, Box* snowy7_22111, Box* white2_22073, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
Value list5_23435 = ({ Value t39672 = G.SHAPES2_2661; element(t39672, (equal(name_23432, TX(1979)) ? TX(32) : (equal(name_23432, TX(1982)) ? TX(998) : TX(1949)))); }); Value wood5_23436 = ({ const Value t39673[] = {f2592(z_23433, ({ const Value t39674 = L5_22079->v; ({ const Value t39675[] = {(equal(name_23432, TX(1982)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39674, NM(193), SITE(25217), t39675, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25218)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25219))))))}; call(G.mixc3_2555, undefined, t39673, uint32_t(3)); }); double soft9_23437 = (1.0 / (1.0 + (blur3_23434 / 10.0)));
for (Walk t39676(listed({Value(0.0), Value(1.0)})); t39676.next();) { Value pass2_23438 = t39676.now();
{
(void)({ const Value t39677 = c2_22021->v; invoke(t39677, NM(119), SITE(25220), nullptr, uint32_t(0)); });
double W9_23439 = 0.0;
{ double i_23440 = 0.0;
for (; ({ double t39679 = i_23440; less(Value(t39679), lengthOf(l_23431, SITE(25221)), 0); }); (void)(i_23440 = (i_23440 + 5.0))) {
{
Value X_23441 = element(l_23431, (i_23440 + 1.0)); Value Y2_23442 = element(l_23431, (i_23440 + 2.0)); Value T7_23443 = element(l_23431, (i_23440 + 3.0)); Value q2_23444 = element(list5_23435, ({ Value t39682 = ({ double t39681 = ({ Value t39680 = element(l_23431, (i_23440 + 4.0)); Jmod(num(t39680), num(lengthOf(list5_23435, SITE(25222)))); }); add(Value(t39681), lengthOf(list5_23435, SITE(25223))); }); Jmod(num(t39682), num(lengthOf(list5_23435, SITE(25224)))); })); double turn9_23445 = (truthy(double(i32(num(element(l_23431, (i_23440 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23446 = (less(T7_23443, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23447 = (truthy(WX_22080->v) ? (num(({ const Value t39683 = WX_22080->v; ({ const Value t39684[] = {X_23441, element(l_23431, (i_23440 + 4.0)), name_23432}; invoke(t39683, NM(708), SITE(25225), t39684, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23439 = Jmax(W9_23439, num(T7_23443)));
for (Walk t39685(q2_23444); t39685.next();) { const Value t39686 = listOf(t39685.now()); Value a2_23448 = element(t39686, 0.0); Value b_23449 = element(t39686, 1.0); Value e_23450 = element(t39686, 2.0); Value g_23451 = element(t39686, 3.0); Value deep5_23452 = element(t39686, 4.0);
{
if ((!equal(Value((less(deep5_23452, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23438) || less(deep5_23452, Value(cut3_23446), 0))) {
continue;
}
(void)({ const Value t39687 = c2_22021->v; ({ const Value t39688[] = {add(X_23441, Value((({ double t39689 = (num(a2_23448) * turn9_23445); (t39689 + ((lean6_23447 * num(b_23449)) * num(b_23449))); }) * num(T7_23443)))), Value((num(Y2_23442) - (num(b_23449) * num(T7_23443))))}; invoke(t39687, NM(326), SITE(25226), t39688, uint32_t(2)); }); });
(void)({ const Value t39690 = c2_22021->v; ({ const Value t39691[] = {add(X_23441, Value((({ double t39692 = (num(e_23450) * turn9_23445); (t39692 + ((lean6_23447 * num(g_23451)) * num(g_23451))); }) * num(T7_23443)))), Value((num(Y2_23442) - (num(g_23451) * num(T7_23443))))}; invoke(t39690, NM(276), SITE(25227), t39691, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39693 = TX(225); set(c2_22021->v, NM(325), t39693, SITE(25228)); t39693; });
(void)({ Value t39696 = c2_22021->v; ({ const Value t39695 = ({ const Value t39694[] = {(truthy(pass2_23438) ? f2588(wood5_23436, Value(0.18), snowy7_22111, white2_22073) : wood5_23436), Value(((truthy(pass2_23438) ? 0.66 : 0.95) * soft9_23437))}; call(G.css2_2554, undefined, t39694, uint32_t(2)); }); set(t39696, NM(289), t39695, SITE(25229)); t39695; }); });
(void)({ Value t39701 = c2_22021->v; ({ const Value t39700 = (truthy(pass2_23438) ? ({ const Value t39697[] = {Value((W9_23439 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39697, uint32_t(3)); }) : (equal(name_23432, TX(1982)) ? ({ const Value t39698[] = {Value((W9_23439 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39698, uint32_t(3)); }) : ({ const Value t39699[] = {Value((W9_23439 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39699, uint32_t(3)); }))); set(t39701, NM(290), t39700, SITE(25230)); t39700; }); });
(void)({ const Value t39702 = c2_22021->v; invoke(t39702, NM(291), SITE(25231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39703 = TX(241); set(c2_22021->v, NM(325), t39703, SITE(25232)); t39703; });
return undefined;
}
// thing2 84214
Value f2415(Value i_23498, Box* f3_22042, Box* dz_22034, Box* PX_22057, Box* PY_22058, Value world_22023, Box* airy2_22120, Box* tone3_22122, Box* L5_22079, Value MATS_22109, Value line__22119, Box* win3_22101, Box* c2_22021, Box* time_22036, Box* bot_22055, Box* big4_22126, Box* here3_22049, Box* land2_22039, Box* turn8_22038, Value box11_22022, Box* right2_22056, Box* hour_22097, Box* k_22041, Box* carX_22052, Box* s2_22044, Value st6_22024, Box* yh_22054, Box* H0_22051, Box* ground8_22115, Box* gone__22037, Box* keep4_22133, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* v_22031, Box* vel_22030, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
double m3_23499 = (num(f3_22042->v) / num(add(get(i_23498, NM(493), SITE(25292)), dz_22034->v)));
Box* X_23500 = box(({ Value t39804 = get(i_23498, NM(103), SITE(25293)); f2571(t39804, get(i_23498, NM(493), SITE(25294)), carX_22052, s2_22044, f3_22042, dz_22034); })); Box* y_23501 = box(Value(({ Value t39813 = (truthy(({ Value t39810; t39810 = ({ const Value t39811 = get(get(world_22023, NM(104), SITE(25300)), NM(1548), SITE(25301)); if (t39811.none()) goto L39809; ({ const Value t39812[] = {get(i_23498, NM(478), SITE(25302))}; invoke(t39811, NM(84), SITE(25303), t39812, uint32_t(1)); }); }); L39809: t39810; })) ? ({ const Value t39805 = world_22023; ({ const Value t39806[] = {get(i_23498, NM(103), SITE(25295))}; invoke(t39805, NM(42), SITE(25296), t39806, uint32_t(1)); }); }) : ({ Value t39807 = get(i_23498, NM(478), SITE(25297)); Value t39808 = get(i_23498, NM(103), SITE(25298)); f2414(t39807, t39808, get(i_23498, NM(493), SITE(25299)), st6_22024, land2_22039); })); f2572(t39813, get(i_23498, NM(493), SITE(25304)), yh_22054, H0_22051, f3_22042, dz_22034); })));
Value r4_23502 = Value(function(w2416, "r4", 1, {i_23498}, 2)); double haze2_23503 = f2590(get(i_23498, NM(493), SITE(25305)), st6_22024, here3_22049); Value mat5_23504 = Value(function(w2417, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22122), 0), i_23498, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); Value sunny_23505 = ({ const Value t39814 = Value(function(w2418, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22122), 0), i_23498, Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)); set(mat5_23504, NM(575), t39814, SITE(25306)); t39814; }); Value col_23506 = (truthy(element(MATS_22109, get(i_23498, NM(478), SITE(25310)))) ? f2417(element(MATS_22109, get(i_23498, NM(478), SITE(25307))), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049) : ({ const Value t39815[] = {({ const Value t39816[] = {f2592(get(i_23498, NM(493), SITE(25308)), undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25309)), Value(0.5)}; call(G.mixc3_2555, undefined, t39816, uint32_t(3)); })}; call(G.css2_2554, undefined, t39815, uint32_t(1)); })); Value soil_23507 = ({ const Value t39817[] = {f2592(get(i_23498, NM(493), SITE(25311)), undefined, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t39817, uint32_t(1)); }); Value line11_23508 = ({ const Value t39818[] = {({ const Value t39819[] = {line__22119, get(L5_22079->v, NM(579), SITE(25312)), Value(haze2_23503)}; call(G.mixc3_2555, undefined, t39819, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23503)))}; call(G.css2_2554, undefined, t39818, uint32_t(2)); }); Value lit8_23509 = Value(function(w2419, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22079), 0), r4_23502, Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(haze2_23503), i_23498}, 2)); Value flood__23510 = ({ const Value t39820 = L5_22079->v; ({ const Value t39821[] = {f2416(Value(59.0), undefined, i_23498)}; invoke(t39820, NM(577), SITE(25313), t39821, uint32_t(1)); }); }); Value box__23511 = Value(function(w2420, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X_23500), 0), Value(m3_23499), Value(reinterpret_cast<uint64_t>(y_23501), 0)}, 2));
(void)({ const double t39822 = 0.8; set(c2_22021->v, NM(290), Value(t39822), SITE(25314)); t39822; });
(void)({ const Value t39823 = line11_23508; set(c2_22021->v, NM(289), t39823, SITE(25315)); t39823; });
(void)({ const Value t39824 = col_23506; set(c2_22021->v, NM(27), t39824, SITE(25316)); t39824; });
Value done2_23512 = Value(function(w2421, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2)); double blink2_23513 = ((std::sin(((num(time_22036->v) * G.TAU35_2617) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23514 = Value(function(w2422, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(m3_23499), Value(haze2_23503), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X_23500), 0), Value(reinterpret_cast<uint64_t>(y_23501), 0)}, 2));
if ((({ Value t39825 = y_23501->v; less(t39825, add(bot_22055->v, Value(60.0)), 1); }) && !equal(get(i_23498, NM(478), SITE(25317)), TX(1983)))) {
return undefined;
}
{ const Value t39826 = get(i_23498, NM(478), SITE(25318)); int t39827 = -1; if (t39827 < 0 && equal(t39826, TX(628))) t39827 = 0; if (t39827 < 0 && equal(t39826, TX(1984))) t39827 = 1; if (t39827 < 0 && equal(t39826, TX(1985))) t39827 = 2; if (t39827 < 0 && equal(t39826, TX(630))) t39827 = 3; if (t39827 < 0 && equal(t39826, TX(1986))) t39827 = 4; if (t39827 < 0 && equal(t39826, TX(1987))) t39827 = 5; if (t39827 < 0 && equal(t39826, TX(1988))) t39827 = 6; if (t39827 < 0 && equal(t39826, TX(1989))) t39827 = 7; if (t39827 < 0 && equal(t39826, TX(1990))) t39827 = 8; if (t39827 < 0 && equal(t39826, TX(1740))) t39827 = 9; if (t39827 < 0 && equal(t39826, TX(1991))) t39827 = 10; if (t39827 < 0 && equal(t39826, TX(1992))) t39827 = 11; if (t39827 < 0 && equal(t39826, TX(1993))) t39827 = 12; if (t39827 < 0 && equal(t39826, TX(1983))) t39827 = 13; if (t39827 < 0 && equal(t39826, TX(632))) t39827 = 14; if (t39827 < 0 && equal(t39826, TX(1994))) t39827 = 15; if (t39827 < 0 && equal(t39826, TX(1995))) t39827 = 16; if (t39827 < 0 && equal(t39826, TX(1996))) t39827 = 17; if (t39827 < 0 && equal(t39826, TX(627))) t39827 = 18; if (t39827 < 0) t39827 = 19; switch (t39827) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23530 = (equal(get(i_23498, NM(478), SITE(25320)), TX(628)) ? (9.0 + double(i32((num(f2416(Value(1.0), undefined, i_23498)) * 7.0)) | i32(0.0))) : (equal(get(i_23498, NM(478), SITE(25319)), TX(1985)) ? 2.0 : 1.0)); Value g_23531 = f2593(Value(0.42), Value(m3_23499), undefined, st6_22024, f3_22042); Value win4_23532 = Value(array());
{ double j_23533 = 0.0;
for (; (j_23533 < n3_23530); (j_23533 = (j_23533 + 1.0))) {
{
double a2_23534 = ({ double t39829 = (((j_23533 - (n3_23530 / 2.0)) * 15.0) * num(g_23531)); (t39829 + ((num(f2416(Value(2.0), Value(j_23533), i_23498)) * 9.0) * num(g_23531))); }); double W9_23535 = ((9.0 + (6.0 * num(f2416(Value(3.0), Value(j_23533), i_23498)))) * num(g_23531)); double hh_23536 = ((4.0 + (2.5 * num(f2416(Value(4.0), Value(j_23533), i_23498)))) * num(g_23531)); double rf_23537 = (3.2 * num(g_23531)); double up6_23538 = ((num(f2416(Value(5.0), Value(j_23533), i_23498)) * 5.0) * num(g_23531));
if (((std::fabs(a2_23534) < (9.0 * num(g_23531))) && (n3_23530 > 4.0))) {
continue;
}
(void)({ const Value t39830 = c2_22021->v; invoke(t39830, NM(119), SITE(25321), nullptr, uint32_t(0)); });
(void)({ const Value t39831 = c2_22021->v; ({ const Value t39832[] = {add(X_23500->v, Value((a2_23534 * m3_23499))), add(y_23501->v, Value(3.0))}; invoke(t39831, NM(326), SITE(25322), t39832, uint32_t(2)); }); });
(void)({ const Value t39833 = c2_22021->v; ({ const Value t39834[] = {add(X_23500->v, Value((a2_23534 * m3_23499))), Value((num(y_23501->v) - ((up6_23538 + hh_23536) * m3_23499)))}; invoke(t39833, NM(276), SITE(25323), t39834, uint32_t(2)); }); });
(void)({ const Value t39835 = c2_22021->v; ({ const Value t39836[] = {add(X_23500->v, Value(((a2_23534 + (W9_23535 * 0.5)) * m3_23499))), Value((num(y_23501->v) - (((up6_23538 + hh_23536) + rf_23537) * m3_23499)))}; invoke(t39835, NM(276), SITE(25324), t39836, uint32_t(2)); }); });
(void)({ const Value t39837 = c2_22021->v; ({ const Value t39838[] = {add(X_23500->v, Value(((a2_23534 + W9_23535) * m3_23499))), Value((num(y_23501->v) - ((up6_23538 + hh_23536) * m3_23499)))}; invoke(t39837, NM(276), SITE(25325), t39838, uint32_t(2)); }); });
(void)({ const Value t39839 = c2_22021->v; ({ const Value t39840[] = {add(X_23500->v, Value(((a2_23534 + W9_23535) * m3_23499))), add(y_23501->v, Value(3.0))}; invoke(t39839, NM(276), SITE(25326), t39840, uint32_t(2)); }); });
(void)f2421(c2_22021);
if (less(get(L5_22079->v, NM(576), SITE(25327)), Value(0.1), 1)) {
{
(void)({ const Value t39841 = c2_22021->v; invoke(t39841, NM(119), SITE(25328), nullptr, uint32_t(0)); });
(void)({ const Value t39842 = c2_22021->v; ({ const Value t39843[] = {add(X_23500->v, Value(((a2_23534 - 0.4) * m3_23499))), Value((num(y_23501->v) - ((up6_23538 + hh_23536) * m3_23499)))}; invoke(t39842, NM(326), SITE(25329), t39843, uint32_t(2)); }); });
(void)({ const Value t39844 = c2_22021->v; ({ const Value t39845[] = {add(X_23500->v, Value(((a2_23534 + (W9_23535 * 0.5)) * m3_23499))), Value((num(y_23501->v) - (((up6_23538 + hh_23536) + rf_23537) * m3_23499)))}; invoke(t39844, NM(276), SITE(25330), t39845, uint32_t(2)); }); });
(void)({ const Value t39846 = c2_22021->v; ({ const Value t39847[] = {add(X_23500->v, Value((((a2_23534 + W9_23535) + 0.4) * m3_23499))), Value((num(y_23501->v) - ((up6_23538 + hh_23536) * m3_23499)))}; invoke(t39846, NM(276), SITE(25331), t39847, uint32_t(2)); }); });
(void)({ const Value t39848 = c2_22021->v; invoke(t39848, NM(277), SITE(25332), nullptr, uint32_t(0)); });
(void)({ Value t39851 = c2_22021->v; ({ const Value t39850 = ({ const Value t39849[] = {(equal(get(i_23498, NM(478), SITE(25333)), TX(1985)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23533, 3.0)) ? G.ROOF_2637 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23505, undefined, t39849, uint32_t(1)); }); set(t39851, NM(27), t39850, SITE(25334)); t39850; }); });
(void)f2421(c2_22021);
(void)({ const Value t39852 = col_23506; set(c2_22021->v, NM(27), t39852, SITE(25335)); t39852; });
}
}
if (less(f2416(Value(6.0), Value(j_23533), i_23498), Value(0.7), 0)) {
(void)({ const Value t39853 = win4_23532; ({ const Value t39854[] = {listed({Value((a2_23534 + (W9_23535 * (0.2 + (0.5 * num(f2416(Value(7.0), Value(j_23533), i_23498))))))), Value((up6_23538 + (hh_23536 * 0.45)))})}; invoke(t39853, NM(2), SITE(25336), t39854, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23498, NM(478), SITE(25337)), TX(1985))) {
{
double q2_23539 = (equal(get(i_23498, NM(478), SITE(25338)), TX(628)) ? (num(g_23531) * (1.0 + (0.3 * num(f2416(Value(8.0), undefined, i_23498))))) : 1.1);
(void)({ const Value t39855 = c2_22021->v; invoke(t39855, NM(119), SITE(25339), nullptr, uint32_t(0)); });
(void)f2420(Value(0.0), Value(0.0), Value((13.0 * q2_23539)), Value((8.0 * q2_23539)), c2_22021, X_23500, m3_23499, y_23501);
(void)f2420(Value(((-5.0) * q2_23539)), Value(0.0), Value((5.0 * q2_23539)), Value((17.0 * q2_23539)), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
(void)({ const Value t39856 = c2_22021->v; invoke(t39856, NM(119), SITE(25340), nullptr, uint32_t(0)); });
(void)({ Value t39858 = c2_22021->v; ({ const Value t39857 = f2417(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t39858, NM(27), t39857, SITE(25341)); t39857; }); });
(void)({ const Value t39859 = c2_22021->v; ({ const Value t39860[] = {Value((num(X_23500->v) - ((5.6 * q2_23539) * m3_23499))), Value((num(y_23501->v) - ((17.0 * q2_23539) * m3_23499)))}; invoke(t39859, NM(326), SITE(25342), t39860, uint32_t(2)); }); });
(void)({ const Value t39861 = c2_22021->v; ({ const Value t39862[] = {Value((num(X_23500->v) - ((2.5 * q2_23539) * m3_23499))), Value(({ Value t39863 = y_23501->v; (num(t39863) - (((less(f2416(Value(9.0), undefined, i_23498), Value(0.6), 0) ? 33.0 : 25.0) * q2_23539) * m3_23499)); }))}; invoke(t39861, NM(276), SITE(25343), t39862, uint32_t(2)); }); });
(void)({ const Value t39864 = c2_22021->v; ({ const Value t39865[] = {add(X_23500->v, Value(((0.6 * q2_23539) * m3_23499))), Value((num(y_23501->v) - ((17.0 * q2_23539) * m3_23499)))}; invoke(t39864, NM(276), SITE(25344), t39865, uint32_t(2)); }); });
(void)f2421(c2_22021);
(void)({ Value t39867 = c2_22021->v; ({ const Value t39866 = f2417(G.ROOF_2637, undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t39867, NM(27), t39866, SITE(25345)); t39866; }); });
(void)({ const Value t39868 = c2_22021->v; invoke(t39868, NM(119), SITE(25346), nullptr, uint32_t(0)); });
(void)({ const Value t39869 = c2_22021->v; ({ const Value t39870[] = {X_23500->v, Value((num(y_23501->v) - ((8.0 * q2_23539) * m3_23499)))}; invoke(t39869, NM(326), SITE(25347), t39870, uint32_t(2)); }); });
(void)({ const Value t39871 = c2_22021->v; ({ const Value t39872[] = {add(X_23500->v, Value(((6.5 * q2_23539) * m3_23499))), Value((num(y_23501->v) - ((13.0 * q2_23539) * m3_23499)))}; invoke(t39871, NM(276), SITE(25348), t39872, uint32_t(2)); }); });
(void)({ const Value t39873 = c2_22021->v; ({ const Value t39874[] = {add(X_23500->v, Value(((13.0 * q2_23539) * m3_23499))), Value((num(y_23501->v) - ((8.0 * q2_23539) * m3_23499)))}; invoke(t39873, NM(276), SITE(25349), t39874, uint32_t(2)); }); });
(void)f2421(c2_22021);
(void)({ const Value t39875 = win4_23532; ({ const Value t39876[] = {listed({Value((5.0 * q2_23539)), Value((4.0 * q2_23539))})}; invoke(t39875, NM(2), SITE(25350), t39876, uint32_t(1)); }); });
}
}
(void)({ const Value t39877 = win4_23532; ({ const Value t39878[] = {Value(function(w2423, "", 2, {Value(m3_23499), lit8_23509, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X_23500), 0), Value(reinterpret_cast<uint64_t>(y_23501), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), r4_23502, Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(haze2_23503), i_23498}, 2))}; invoke(t39877, NM(21), SITE(25351), t39878, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23544 = 1.5;
(void)({ const Value t39879 = soil_23507; set(c2_22021->v, NM(27), t39879, SITE(25352)); t39879; });
(void)({ const Value t39880 = c2_22021->v; invoke(t39880, NM(119), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39881 = c2_22021->v; ({ const Value t39882[] = {Value((num(X_23500->v) - (95.0 * m3_23499))), add(y_23501->v, Value(4.0))}; invoke(t39881, NM(326), SITE(25354), t39882, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_22021->v; ({ const Value t39884[] = {Value((num(X_23500->v) - (45.0 * m3_23499))), Value((num(y_23501->v) - (22.0 * m3_23499))), Value((num(X_23500->v) - (34.0 * m3_23499))), Value((num(y_23501->v) - (26.0 * m3_23499)))}; invoke(t39883, NM(327), SITE(25355), t39884, uint32_t(4)); }); });
(void)({ const Value t39885 = c2_22021->v; ({ const Value t39886[] = {add(X_23500->v, Value((40.0 * m3_23499))), Value((num(y_23501->v) - (26.0 * m3_23499)))}; invoke(t39885, NM(276), SITE(25356), t39886, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_22021->v; ({ const Value t39888[] = {add(X_23500->v, Value((60.0 * m3_23499))), Value((num(y_23501->v) - (18.0 * m3_23499))), add(X_23500->v, Value((105.0 * m3_23499))), add(y_23501->v, Value(4.0))}; invoke(t39887, NM(327), SITE(25357), t39888, uint32_t(4)); }); });
(void)f2421(c2_22021);
(void)(y_23501->v = Value((num(y_23501->v) - (25.0 * m3_23499))));
(void)({ Value t39896 = c2_22021->v; ({ const Value t39895 = ({ const Value t39889[] = {({ const Value t39890[] = {({ const Value t39891[] = {({ Value t39894 = get(i_23498, NM(493), SITE(25358)); f2592(t39894, ({ const Value t39892 = L5_22079->v; ({ const Value t39893[] = {get(MATS_22109, NM(1549), SITE(25359))}; invoke(t39892, NM(193), SITE(25360), t39893, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049); }), get(L5_22079->v, NM(104), SITE(25361)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25362))))))}; call(G.mixc3_2555, undefined, t39891, uint32_t(3)); }), G.WARM11_2630, Value((0.16 * num(flood__23510)))}; call(G.mixc3_2555, undefined, t39890, uint32_t(3)); })}; call(G.css2_2554, undefined, t39889, uint32_t(1)); }); set(t39896, NM(27), t39895, SITE(25363)); t39895; }); });
(void)({ const Value t39897 = c2_22021->v; invoke(t39897, NM(119), SITE(25364), nullptr, uint32_t(0)); });
for (Walk t39898(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t39898.next();) { const Value t39899 = listOf(t39898.now()); Value a2_23545 = element(t39899, 0.0); Value b_23546 = element(t39899, 1.0); Value W9_23547 = element(t39899, 2.0);
(void)({ double t39900 = ((num(a2_23545) * q2_23544) * 0.8); double t39901 = ((num(W9_23547) * q2_23544) * 0.8); f2420(Value(t39900), Value(0.0), Value(t39901), Value(((num(b_23546) * q2_23544) * 0.8)), c2_22021, X_23500, m3_23499, y_23501); });
}
(void)f2421(c2_22021);
(void)({ Value t39903 = c2_22021->v; ({ const Value t39902 = f2417(G.ROOF_2637, undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t39903, NM(27), t39902, SITE(25365)); t39902; }); });
(void)({ const Value t39904 = c2_22021->v; invoke(t39904, NM(119), SITE(25366), nullptr, uint32_t(0)); });
(void)({ const Value t39905 = c2_22021->v; ({ const Value t39906[] = {Value((num(X_23500->v) - ((34.5 * 1.2) * m3_23499))), Value((num(y_23501->v) - ((22.0 * 1.2) * m3_23499)))}; invoke(t39905, NM(326), SITE(25367), t39906, uint32_t(2)); }); });
(void)({ const Value t39907 = c2_22021->v; ({ const Value t39908[] = {Value((num(X_23500->v) - ((29.5 * 1.2) * m3_23499))), Value((num(y_23501->v) - ((32.0 * 1.2) * m3_23499)))}; invoke(t39907, NM(276), SITE(25368), t39908, uint32_t(2)); }); });
(void)({ const Value t39909 = c2_22021->v; ({ const Value t39910[] = {Value((num(X_23500->v) - ((24.5 * 1.2) * m3_23499))), Value((num(y_23501->v) - ((22.0 * 1.2) * m3_23499)))}; invoke(t39909, NM(276), SITE(25369), t39910, uint32_t(2)); }); });
(void)f2421(c2_22021);
(void)({ const Value t39911 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t39912[] = {Value(function(w2424, "", 2, {lit8_23509, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X_23500), 0), Value(m3_23499), Value(reinterpret_cast<uint64_t>(y_23501), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), r4_23502, Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(haze2_23503), i_23498}, 2))}; invoke(t39911, NM(21), SITE(25370), t39912, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23551 = (3.0 + double(i32((num(f2416(Value(1.0), undefined, i_23498)) * 5.0)) | i32(0.0))); Value wind_23552 = get(here3_22049->v, NM(600), SITE(25371));
{ double j_23553 = 0.0;
for (; (j_23553 < n3_23551); (j_23553 = (j_23553 + 1.0))) {
{
double zz_23554 = ({ Value t39914 = get(i_23498, NM(493), SITE(25372)); (num(t39914) * (1.0 + (0.35 * num(f2416(Value(2.0), Value(j_23553), i_23498))))); }); double mm_23555 = (num(f3_22042->v) / num(add(Value(zz_23554), dz_22034->v))); Value gx_23556 = f2571(({ Value t39916 = ({ Value t39915 = get(i_23498, NM(103), SITE(25373)); add(t39915, Value(((j_23553 - (n3_23551 / 2.0)) * 430.0))); }); add(t39916, Value((num(f2416(Value(3.0), Value(j_23553), i_23498)) * 160.0))); }), Value(zz_23554), carX_22052, s2_22044, f3_22042, dz_22034); double gy_23557 = (less(get(i_23498, NM(493), SITE(25376)), Value(4500.0), 1) ? f2572(Value(0.0), Value(zz_23554), yh_22054, H0_22051, f3_22042, dz_22034) : f2572(({ const Value t39917 = land2_22039->v; ({ const Value t39918[] = {({ Value t39919 = get(i_23498, NM(103), SITE(25374)); add(t39919, Value(((j_23553 - (n3_23551 / 2.0)) * 430.0))); }), Value(zz_23554)}; invoke(t39917, NM(81), SITE(25375), t39918, uint32_t(2)); }); }), Value(zz_23554), yh_22054, H0_22051, f3_22042, dz_22034)); double hub2_23558 = ((105.0 + (25.0 * num(f2416(Value(4.0), undefined, i_23498)))) * mm_23555); double R6_23559 = ((56.0 + (10.0 * num(f2416(Value(4.0), undefined, i_23498)))) * mm_23555); double a2_23560 = ({ double t39923 = ({ Value t39921 = f2570(TX(1997), Value((num(({ const Value t39920[] = {wind_23552, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t39920, uint32_t(3)); })) * 0.115)), gone__22037); (num(t39921) * (0.9 + (0.2 * num(f2416(Value(6.0), Value(j_23553), i_23498))))); }); (t39923 + ({ Value t39922 = f2416(Value(5.0), Value(j_23553), i_23498); (num(t39922) * G.TAU35_2617); })); });
if ((less(gx_23556, Value((num(get(box11_22022, NM(7), SITE(25377))) - 60.0)), 0) || less(gx_23556, add(right2_22056->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t39928 = c2_22021->v; ({ const Value t39927 = ({ const Value t39924[] = {({ const Value t39925[] = {({ const Value t39926[] = {get(L5_22079->v, NM(49), SITE(25378)), G.WHITE10_2631, Value(0.12)}; call(G.mixc3_2555, undefined, t39926, uint32_t(3)); }), get(L5_22079->v, NM(579), SITE(25379)), Value(f2590(Value(zz_23554), st6_22024, here3_22049))}; call(G.mixc3_2555, undefined, t39925, uint32_t(3)); }), Value(0.95)}; call(G.css2_2554, undefined, t39924, uint32_t(2)); }); set(t39928, NM(289), t39927, SITE(25380)); t39927; }); });
(void)({ Value t39931 = c2_22021->v; ({ const Value t39930 = ({ const Value t39929[] = {Value((3.4 * mm_23555)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t39929, uint32_t(3)); }); set(t39931, NM(290), t39930, SITE(25381)); t39930; }); });
(void)({ const Value t39932 = c2_22021->v; invoke(t39932, NM(119), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39933 = c2_22021->v; ({ const Value t39934[] = {gx_23556, Value((gy_23557 + 2.0))}; invoke(t39933, NM(326), SITE(25383), t39934, uint32_t(2)); }); });
(void)({ const Value t39935 = c2_22021->v; ({ const Value t39936[] = {gx_23556, Value((gy_23557 - hub2_23558))}; invoke(t39935, NM(276), SITE(25384), t39936, uint32_t(2)); }); });
(void)({ const Value t39937 = c2_22021->v; invoke(t39937, NM(291), SITE(25385), nullptr, uint32_t(0)); });
(void)({ Value t39940 = c2_22021->v; ({ const Value t39939 = ({ const Value t39938[] = {Value((2.0 * mm_23555)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t39938, uint32_t(3)); }); set(t39940, NM(290), t39939, SITE(25386)); t39939; }); });
(void)({ const Value t39941 = c2_22021->v; invoke(t39941, NM(119), SITE(25387), nullptr, uint32_t(0)); });
{ double b_23561 = 0.0;
for (; (b_23561 < 3.0); (b_23561 = (b_23561 + 1.0))) {
{
(void)({ const Value t39943 = c2_22021->v; ({ const Value t39944[] = {gx_23556, Value((gy_23557 - hub2_23558))}; invoke(t39943, NM(326), SITE(25388), t39944, uint32_t(2)); }); });
(void)({ const Value t39945 = c2_22021->v; ({ const Value t39946[] = {add(gx_23556, Value((std::sin((a2_23560 + (({ double t39947 = b_23561; (t39947 * G.TAU35_2617); }) / 3.0))) * R6_23559))), Value(((gy_23557 - hub2_23558) - (std::cos((a2_23560 + (({ double t39948 = b_23561; (t39948 * G.TAU35_2617); }) / 3.0))) * R6_23559)))}; invoke(t39945, NM(276), SITE(25389), t39946, uint32_t(2)); }); });
}
} }
(void)({ const Value t39949 = c2_22021->v; invoke(t39949, NM(291), SITE(25390), nullptr, uint32_t(0)); });
(void)(X_23500->v = gx_23556);
(void)(y_23501->v = Value(gy_23557));
if (less(get(L5_22079->v, NM(65), SITE(25391)), Value(0.02), 1)) {
{
(void)({ Value t39953 = c2_22021->v; ({ const Value t39952 = ({ const Value t39950[] = {G.RED9_2632, Value(({ double t39951 = (num(get(L5_22079->v, NM(65), SITE(25392))) * blink2_23513); (t39951 * (0.95 - (0.5 * f2590(Value(zz_23554), st6_22024, here3_22049)))); }))}; call(G.css2_2554, undefined, t39950, uint32_t(2)); }); set(t39953, NM(27), t39952, SITE(25393)); t39952; }); });
(void)({ const Value t39954 = c2_22021->v; ({ const Value t39955[] = {Value((num(gx_23556) - 1.0)), Value(((gy_23557 - hub2_23558) - 1.0)), Value(2.2), Value(2.2)}; invoke(t39954, NM(46), SITE(25394), t39955, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23562 = (150.0 + (90.0 * num(f2416(Value(1.0), undefined, i_23498))));
(void)({ const Value t39956 = c2_22021->v; invoke(t39956, NM(119), SITE(25395), nullptr, uint32_t(0)); });
(void)({ const Value t39957 = c2_22021->v; ({ const Value t39958[] = {Value((num(X_23500->v) - (1.4 * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t39957, NM(326), SITE(25396), t39958, uint32_t(2)); }); });
(void)({ const Value t39959 = c2_22021->v; ({ const Value t39960[] = {X_23500->v, Value((num(y_23501->v) - (T7_23562 * m3_23499)))}; invoke(t39959, NM(276), SITE(25397), t39960, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_22021->v; ({ const Value t39962[] = {add(X_23500->v, Value((1.4 * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t39961, NM(276), SITE(25398), t39962, uint32_t(2)); }); });
(void)({ const Value t39963 = c2_22021->v; ({ const Value t39964[] = {X_23500->v, Value((num(y_23501->v) - ((T7_23562 * 0.9) * m3_23499)))}; invoke(t39963, NM(326), SITE(25399), t39964, uint32_t(2)); }); });
(void)({ const Value t39965 = c2_22021->v; ({ const Value t39966[] = {Value((num(X_23500->v) - ((T7_23562 * 0.4) * m3_23499))), y_23501->v}; invoke(t39965, NM(276), SITE(25400), t39966, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_22021->v; ({ const Value t39968[] = {X_23500->v, Value((num(y_23501->v) - ((T7_23562 * 0.9) * m3_23499)))}; invoke(t39967, NM(326), SITE(25401), t39968, uint32_t(2)); }); });
(void)({ const Value t39969 = c2_22021->v; ({ const Value t39970[] = {add(X_23500->v, Value(((T7_23562 * 0.4) * m3_23499))), y_23501->v}; invoke(t39969, NM(276), SITE(25402), t39970, uint32_t(2)); }); });
(void)({ const Value t39971 = c2_22021->v; invoke(t39971, NM(35), SITE(25403), nullptr, uint32_t(0)); });
(void)({ const double t39972 = 0.55; set(c2_22021->v, NM(30), Value(t39972), SITE(25404)); t39972; });
(void)({ const Value t39973 = c2_22021->v; invoke(t39973, NM(291), SITE(25405), nullptr, uint32_t(0)); });
(void)({ const Value t39974 = c2_22021->v; invoke(t39974, NM(40), SITE(25406), nullptr, uint32_t(0)); });
(void)({ const Value t39975 = c2_22021->v; invoke(t39975, NM(119), SITE(25407), nullptr, uint32_t(0)); });
(void)({ const Value t39976 = c2_22021->v; ({ const Value t39977[] = {X_23500->v, y_23501->v}; invoke(t39976, NM(326), SITE(25408), t39977, uint32_t(2)); }); });
(void)({ const Value t39978 = c2_22021->v; ({ const Value t39979[] = {X_23500->v, Value((num(y_23501->v) - (T7_23562 * m3_23499)))}; invoke(t39978, NM(276), SITE(25409), t39979, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_22021->v; invoke(t39980, NM(291), SITE(25410), nullptr, uint32_t(0)); });
(void)f2422(Value(0.0), Value(T7_23562), Value(blink2_23513), L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
(void)f2422(Value(0.0), Value((T7_23562 * 0.66)), undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
(void)f2422(Value(0.0), Value((T7_23562 * 0.33)), undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
break;
}
}
case 6: {
{
(void)({ const Value t39981 = c2_22021->v; invoke(t39981, NM(119), SITE(25411), nullptr, uint32_t(0)); });
{ double j_23563 = 0.0;
for (; (j_23563 < 5.0); (j_23563 = (j_23563 + 1.0))) {
(void)f2420(Value((j_23563 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22021, X_23500, m3_23499, y_23501);
} }
(void)f2420(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2420(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
(void)({ Value t39984 = c2_22021->v; ({ const Value t39983 = f2419(Value(0.8), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t39984, NM(27), t39983, SITE(25412)); t39983; }); });
(void)({ const Value t39985 = c2_22021->v; ({ const Value t39986[] = {add(X_23500->v, Value((50.0 * m3_23499))), Value((num(y_23501->v) - (5.0 * m3_23499))), Value(1.6), Value(1.4)}; invoke(t39985, NM(46), SITE(25413), t39986, uint32_t(4)); }); });
(void)f2422(Value(15.0), Value(33.0), undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
break;
}
}
case 7: {
{
(void)({ const Value t39987 = c2_22021->v; invoke(t39987, NM(119), SITE(25414), nullptr, uint32_t(0)); });
(void)({ const Value t39988 = c2_22021->v; ({ const Value t39989[] = {Value((num(X_23500->v) - (6.0 * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t39988, NM(326), SITE(25415), t39989, uint32_t(2)); }); });
(void)({ const Value t39990 = c2_22021->v; ({ const Value t39991[] = {Value((num(X_23500->v) - (4.5 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t39990, NM(276), SITE(25416), t39991, uint32_t(2)); }); });
(void)({ const Value t39992 = c2_22021->v; ({ const Value t39993[] = {add(X_23500->v, Value((6.0 * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t39992, NM(326), SITE(25417), t39993, uint32_t(2)); }); });
(void)({ const Value t39994 = c2_22021->v; ({ const Value t39995[] = {add(X_23500->v, Value((4.5 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t39994, NM(276), SITE(25418), t39995, uint32_t(2)); }); });
(void)({ const Value t39996 = c2_22021->v; ({ const Value t39997[] = {X_23500->v, add(y_23501->v, Value(2.0))}; invoke(t39996, NM(326), SITE(25419), t39997, uint32_t(2)); }); });
(void)({ const Value t39998 = c2_22021->v; ({ const Value t39999[] = {X_23500->v, Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t39998, NM(276), SITE(25420), t39999, uint32_t(2)); }); });
(void)({ const Value t40000 = c2_22021->v; ({ const Value t40001[] = {Value((num(X_23500->v) - (5.4 * m3_23499))), Value((num(y_23501->v) - (9.0 * m3_23499)))}; invoke(t40000, NM(326), SITE(25421), t40001, uint32_t(2)); }); });
(void)({ const Value t40002 = c2_22021->v; ({ const Value t40003[] = {add(X_23500->v, Value((5.4 * m3_23499))), Value((num(y_23501->v) - (9.0 * m3_23499)))}; invoke(t40002, NM(276), SITE(25422), t40003, uint32_t(2)); }); });
(void)({ const Value t40004 = c2_22021->v; invoke(t40004, NM(291), SITE(25423), nullptr, uint32_t(0)); });
(void)({ const Value t40005 = c2_22021->v; invoke(t40005, NM(119), SITE(25424), nullptr, uint32_t(0)); });
(void)({ const Value t40006 = c2_22021->v; ({ const Value t40007[] = {Value((num(X_23500->v) - (7.0 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t40006, NM(326), SITE(25425), t40007, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_22021->v; ({ const Value t40009[] = {Value((num(X_23500->v) - (7.0 * m3_23499))), Value((num(y_23501->v) - (33.0 * m3_23499)))}; invoke(t40008, NM(276), SITE(25426), t40009, uint32_t(2)); }); });
(void)({ const Value t40010 = c2_22021->v; ({ const Value t40011[] = {X_23500->v, Value((num(y_23501->v) - (38.0 * m3_23499)))}; invoke(t40010, NM(276), SITE(25427), t40011, uint32_t(2)); }); });
(void)({ const Value t40012 = c2_22021->v; ({ const Value t40013[] = {add(X_23500->v, Value((7.0 * m3_23499))), Value((num(y_23501->v) - (33.0 * m3_23499)))}; invoke(t40012, NM(276), SITE(25428), t40013, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_22021->v; ({ const Value t40015[] = {add(X_23500->v, Value((7.0 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t40014, NM(276), SITE(25429), t40015, uint32_t(2)); }); });
(void)({ const Value t40016 = c2_22021->v; ({ const Value t40017[] = {X_23500->v, Value((num(y_23501->v) - (20.0 * m3_23499))), Value((num(X_23500->v) - (7.0 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t40016, NM(327), SITE(25430), t40017, uint32_t(4)); }); });
(void)f2421(c2_22021);
(void)f2422(Value(0.0), Value(39.0), undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
break;
}
}
case 8: {
{
const Value t40018 = f422(i_23498, time_22036->v); needObject(t40018); Value X02_23564 = get(t40018, NM(7), SITE(25431)); Value dir_23565 = get(t40018, NM(370), SITE(25432)); Value n3_23566 = get(t40018, NM(126), SITE(25433)); double L1_23567 = 26.0;
{ double j_23568 = 0.0;
for (; less(Value(j_23568), n3_23566, 0); (j_23568 = (j_23568 + 1.0))) {
{
double wx_23569 = (num(X02_23564) - ((num(dir_23565) * j_23568) * (L1_23567 + 1.0))); double q2_23570 = (1.0 - num(({ const Value t40020[] = {Value(std::fabs((wx_23569 - num(get(i_23498, NM(103), SITE(25434)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40020, uint32_t(3)); }))); Value xa_23571 = f2571(Value(wx_23569), get(i_23498, NM(493), SITE(25435)), carX_22052, s2_22044, f3_22042, dz_22034); double W9_23572 = (L1_23567 * m3_23499);
if ((((q2_23570 <= 0.0) || less(xa_23571, Value((num(get(box11_22022, NM(7), SITE(25436))) - W9_23572)), 0)) || less(xa_23571, add(right2_22056->v, Value(W9_23572)), 1))) {
continue;
}
double yy_23573 = (({ Value t40023 = ({ const Value t40021 = land2_22039->v; ({ const Value t40022[] = {Value(wx_23569), get(i_23498, NM(493), SITE(25437))}; invoke(t40021, NM(81), SITE(25438), t40022, uint32_t(2)); }); }); f2572(t40023, get(i_23498, NM(493), SITE(25439)), yh_22054, H0_22051, f3_22042, dz_22034); }) - (2.2 * m3_23499)); double hh_23574 = (3.7 * m3_23499);
(void)({ const double t40024 = q2_23570; set(c2_22021->v, NM(30), Value(t40024), SITE(25440)); t40024; });
(void)({ const Value t40025 = col_23506; set(c2_22021->v, NM(27), t40025, SITE(25441)); t40025; });
(void)({ const Value t40026 = line11_23508; set(c2_22021->v, NM(289), t40026, SITE(25442)); t40026; });
(void)({ const Value t40027 = c2_22021->v; invoke(t40027, NM(119), SITE(25443), nullptr, uint32_t(0)); });
if (truthy(j_23568)) {
(void)({ const Value t40028 = c2_22021->v; ({ const Value t40029[] = {Value((num(xa_23571) - (W9_23572 / 2.0))), Value((yy_23573 - hh_23574)), Value(W9_23572), Value(hh_23574)}; invoke(t40028, NM(120), SITE(25444), t40029, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40030 = c2_22021->v; ({ const Value t40031[] = {Value((num(xa_23571) - ((num(dir_23565) * W9_23572) / 2.0))), Value(yy_23573)}; invoke(t40030, NM(326), SITE(25445), t40031, uint32_t(2)); }); });
(void)({ const Value t40032 = c2_22021->v; ({ const Value t40033[] = {Value((num(xa_23571) - ((num(dir_23565) * W9_23572) / 2.0))), Value((yy_23573 - hh_23574))}; invoke(t40032, NM(276), SITE(25446), t40033, uint32_t(2)); }); });
(void)({ const Value t40034 = c2_22021->v; ({ const Value t40035[] = {add(xa_23571, Value(((num(dir_23565) * W9_23572) * 0.28))), Value((yy_23573 - hh_23574))}; invoke(t40034, NM(276), SITE(25447), t40035, uint32_t(2)); }); });
(void)({ const Value t40036 = c2_22021->v; ({ const Value t40037[] = {add(xa_23571, Value(((num(dir_23565) * W9_23572) / 2.0))), Value((yy_23573 - (hh_23574 * 0.25)))}; invoke(t40036, NM(276), SITE(25448), t40037, uint32_t(2)); }); });
(void)({ const Value t40038 = c2_22021->v; ({ const Value t40039[] = {add(xa_23571, Value(((num(dir_23565) * W9_23572) / 2.0))), Value(yy_23573)}; invoke(t40038, NM(276), SITE(25449), t40039, uint32_t(2)); }); });
(void)({ const Value t40040 = c2_22021->v; invoke(t40040, NM(277), SITE(25450), nullptr, uint32_t(0)); });
}
}
(void)f2421(c2_22021);
double wins2_23575 = Jmax(3.0, Jmin(8.0, double(i32((W9_23572 / 3.4)) | i32(0.0))));
(void)({ Value t40045 = c2_22021->v; ({ const Value t40044 = ({ const Value t40041[] = {({ const Value t40042[] = {get(L5_22079->v, NM(579), SITE(25451)), G.WARM11_2630, ({ const Value t40043[] = {get(L5_22079->v, NM(65), SITE(25452)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40043, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t40042, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22079->v, NM(65), SITE(25453))))))}; call(G.css2_2554, undefined, t40041, uint32_t(2)); }); set(t40045, NM(27), t40044, SITE(25454)); t40044; }); });
{ double e_23576 = 0.0;
for (; (e_23576 < wins2_23575); (e_23576 = (e_23576 + 1.0))) {
(void)({ const Value t40047 = c2_22021->v; ({ const Value t40048[] = {Value(({ double t40050 = (num(xa_23571) - (W9_23572 * 0.42)); (t40050 + ({ double t40049 = (((e_23576 * W9_23572) * 0.84) / wins2_23575); (t40049 * (truthy(j_23568) ? 1.0 : 0.7)); })); })), Value((yy_23573 - (hh_23574 * 0.72))), Value((((W9_23572 * 0.84) / wins2_23575) * 0.6)), Value(Jmax(1.0, (hh_23574 * 0.3)))}; invoke(t40047, NM(46), SITE(25455), t40048, uint32_t(4)); }); });
} }
if (!truthy(j_23568)) {
{
(void)({ Value t40053 = c2_22021->v; ({ const Value t40052 = ({ const Value t40051[] = {G.LAMP4_2633, Value((0.4 + (0.5 * num(get(L5_22079->v, NM(65), SITE(25456))))))}; call(G.css2_2554, undefined, t40051, uint32_t(2)); }); set(t40053, NM(27), t40052, SITE(25457)); t40052; }); });
(void)({ const Value t40054 = c2_22021->v; ({ const Value t40055[] = {Value((num(add(xa_23571, Value(((num(dir_23565) * W9_23572) / 2.0)))) - 1.0)), Value((yy_23573 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40054, NM(46), SITE(25458), t40055, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40056 = 1.0; set(c2_22021->v, NM(30), Value(t40056), SITE(25459)); t40056; });
break;
}
}
case 9: {
{
double float2_23577 = ({ double t40059 = (1.0 - num(({ const Value t40057[] = {get(L5_22079->v, NM(65), SITE(25460)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40057, uint32_t(3)); }))); (t40059 * (1.0 - num(({ const Value t40058[] = {get(here3_22049->v, NM(489), SITE(25461)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40058, uint32_t(3)); })))); });
if ((float2_23577 <= 0.0)) {
break;
}
(void)({ const double t40060 = float2_23577; set(c2_22021->v, NM(30), Value(t40060), SITE(25462)); t40060; });
double Y0_23578 = ({ double t40063 = ({ Value t40061 = y_23501->v; (num(t40061) - ((90.0 + (120.0 * num(f2416(Value(1.0), undefined, i_23498)))) * m3_23499)); }); (t40063 - (std::sin(num(({ double t40062 = (num(time_22036->v) * 0.07); add(Value(t40062), get(i_23498, NM(492), SITE(25463))); }))) * 6.0)); }); Value x12_23579 = ({ Value t40065 = X_23500->v; add(t40065, Value(((140.0 * std::sin(num(({ double t40064 = (num(time_22036->v) * 0.009); add(Value(t40064), get(i_23498, NM(492), SITE(25464))); })))) * m3_23499))); }); double R6_23580 = ((9.5 * m3_23499) * 1.4);
(void)({ const Value t40066 = c2_22021->v; invoke(t40066, NM(119), SITE(25465), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = c2_22021->v; ({ const Value t40068[] = {x12_23579, Value(Y0_23578), Value(R6_23580), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40067, NM(275), SITE(25466), t40068, uint32_t(5)); }); });
(void)({ const Value t40069 = c2_22021->v; ({ const Value t40070[] = {add(x12_23579, Value((R6_23580 * 0.5))), Value((Y0_23578 + (R6_23580 * 1.1))), add(x12_23579, Value((R6_23580 * 0.16))), Value((Y0_23578 + (R6_23580 * 1.45)))}; invoke(t40069, NM(327), SITE(25467), t40070, uint32_t(4)); }); });
(void)({ const Value t40071 = c2_22021->v; ({ const Value t40072[] = {Value((num(x12_23579) - (R6_23580 * 0.16))), Value((Y0_23578 + (R6_23580 * 1.45)))}; invoke(t40071, NM(276), SITE(25468), t40072, uint32_t(2)); }); });
(void)({ const Value t40073 = c2_22021->v; ({ const Value t40074[] = {Value((num(x12_23579) - (R6_23580 * 0.5))), Value((Y0_23578 + (R6_23580 * 1.1))), Value((num(x12_23579) - (R6_23580 * 0.93))), Value((Y0_23578 + (R6_23580 * 0.36)))}; invoke(t40073, NM(327), SITE(25469), t40074, uint32_t(4)); }); });
(void)f2421(c2_22021);
(void)({ const Value t40075 = c2_22021->v; invoke(t40075, NM(119), SITE(25470), nullptr, uint32_t(0)); });
(void)({ const Value t40076 = c2_22021->v; ({ const Value t40077[] = {x12_23579, Value(Y0_23578), Value((R6_23580 * 0.42)), Value(R6_23580), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40076, NM(324), SITE(25471), t40077, uint32_t(7)); }); });
(void)({ Value t40079 = c2_22021->v; ({ const Value t40078 = f2417(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40079, NM(27), t40078, SITE(25472)); t40078; }); });
(void)({ const Value t40080 = c2_22021->v; invoke(t40080, NM(204), SITE(25473), nullptr, uint32_t(0)); });
(void)({ const Value t40081 = c2_22021->v; ({ const Value t40082[] = {x12_23579, Value((Y0_23578 - R6_23580))}; invoke(t40081, NM(326), SITE(25474), t40082, uint32_t(2)); }); });
(void)({ const Value t40083 = c2_22021->v; ({ const Value t40084[] = {x12_23579, Value((Y0_23578 + (R6_23580 * 1.4)))}; invoke(t40083, NM(276), SITE(25475), t40084, uint32_t(2)); }); });
(void)({ const Value t40085 = c2_22021->v; ({ const Value t40086[] = {Value((num(x12_23579) - 1.4)), Value((Y0_23578 + (R6_23580 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40085, NM(120), SITE(25476), t40086, uint32_t(4)); }); });
(void)({ const Value t40087 = c2_22021->v; invoke(t40087, NM(291), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const double t40088 = 1.0; set(c2_22021->v, NM(30), Value(t40088), SITE(25478)); t40088; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23498, NM(478), SITE(25479)), TX(1992))) {
{
(void)({ const Value t40089 = c2_22021->v; invoke(t40089, NM(119), SITE(25480), nullptr, uint32_t(0)); });
(void)f2420(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2420(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2420(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
for (Walk t40090(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40090.next();) { const Value t40091 = listOf(t40090.now()); Value a2_23584 = element(t40091, 0.0); Value T7_23585 = element(t40091, 1.0);
{
(void)({ const Value t40092 = col_23506; set(c2_22021->v, NM(27), t40092, SITE(25481)); t40092; });
(void)({ const Value t40093 = c2_22021->v; invoke(t40093, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40094 = c2_22021->v; ({ const Value t40095[] = {({ Value t40096 = X_23500->v; add(t40096, Value(((num(a2_23584) - 2.8) * m3_23499))); }), y_23501->v}; invoke(t40094, NM(326), SITE(25483), t40095, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22021->v; ({ const Value t40098[] = {({ Value t40099 = X_23500->v; add(t40099, Value(((num(a2_23584) - 1.7) * m3_23499))); }), Value(({ Value t40100 = y_23501->v; (num(t40100) - (num(T7_23585) * m3_23499)); }))}; invoke(t40097, NM(276), SITE(25484), t40098, uint32_t(2)); }); });
(void)({ const Value t40101 = c2_22021->v; ({ const Value t40102[] = {({ Value t40103 = X_23500->v; add(t40103, Value((num(add(a2_23584, Value(1.7))) * m3_23499))); }), Value(({ Value t40104 = y_23501->v; (num(t40104) - (num(T7_23585) * m3_23499)); }))}; invoke(t40101, NM(276), SITE(25485), t40102, uint32_t(2)); }); });
(void)({ const Value t40105 = c2_22021->v; ({ const Value t40106[] = {({ Value t40107 = X_23500->v; add(t40107, Value((num(add(a2_23584, Value(2.8))) * m3_23499))); }), y_23501->v}; invoke(t40105, NM(276), SITE(25486), t40106, uint32_t(2)); }); });
(void)f2421(c2_22021);
{ double e_23586 = 0.0;
for (; (e_23586 < 14.0); (e_23586 = (e_23586 + 1.0))) {
{
Value u_23587 = f417(time_22036->v, 0.05, e_23586, Value(14.0), undefined);
(void)({ Value t40116 = c2_22021->v; Value t40117 = ({ Value t40111 = ({ Value t40109 = X_23500->v; add(t40109, Value((num(a2_23584) * m3_23499))); }); add(t40111, Value(({ double t40110 = (num(u_23587) * 46.0); (t40110 * Jsign((num(get(here3_22049->v, NM(600), SITE(25487))) - 0.0))); }))); }); double t40118 = (({ double t40113 = ({ Value t40112 = y_23501->v; (num(t40112) - (num(T7_23585) * m3_23499)); }); (t40113 - (num(u_23587) * 13.0)); }) - 1.0); double t40119 = (1.6 + (num(u_23587) * 7.0)); Value t40120 = ({ const Value t40114[] = {get(L5_22079->v, NM(579), SITE(25488)), G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t40114, uint32_t(3)); }); double t40121 = ({ double t40115 = (0.55 * (1.0 - num(u_23587))); (t40115 * Jmin(1.0, ((num(u_23587) * 9.0) + 0.4))); }); f425(t40116, t40117, Value(t40118), t40119, t40120, Value(t40121), Value(e_23586)); });
}
} }
(void)f2422(a2_23584, T7_23585, undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
}
}
{ double e_23588 = 0.0;
for (; (e_23588 < 12.0); (e_23588 = (e_23588 + 1.0)), (void)({ Value t40123 = c2_22021->v; ({ const Value t40122 = f2419(Value((0.8 * (truthy(Jmod(e_23588, 3.0)) ? 1.0 : 0.8))), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40123, NM(27), t40122, SITE(25489)); t40122; }); })) {
(void)({ const Value t40125 = c2_22021->v; ({ const Value t40126[] = {({ Value t40127 = X_23500->v; add(t40127, Value((((-55.0) + (e_23588 * 9.0)) * m3_23499))); }), Value(({ Value t40128 = y_23501->v; (num(t40128) - ((6.0 + (8.0 * num(f2416(Value(3.0), Value(e_23588), i_23498)))) * m3_23499)); })), Value(1.4), Value(1.2)}; invoke(t40125, NM(46), SITE(25490), t40126, uint32_t(4)); }); });
} }
break;
}
}
double n3_23581 = 22.0; Value q2_23582 = f2593(Value(0.17), Value(m3_23499), undefined, st6_22024, f3_22042); Value win4_23583 = Value(array());
(void)({ const Value t40129 = c2_22021->v; invoke(t40129, NM(119), SITE(25491), nullptr, uint32_t(0)); });
{ double j_23589 = 0.0;
for (; (j_23589 < n3_23581); (j_23589 = (j_23589 + 1.0))) {
{
double a2_23590 = ({ double t40131 = ((j_23589 - (n3_23581 / 2.0)) * 46.0); (t40131 + (num(f2416(Value(1.0), Value(j_23589), i_23498)) * 24.0)); }); double mid6_23591 = (1.0 - (std::fabs((j_23589 - (n3_23581 / 2.0))) / (n3_23581 / 2.0))); double hh_23592 = (({ double t40132 = (14.0 + (26.0 * num(f2416(Value(2.0), Value(j_23589), i_23498)))); (t40132 + (((90.0 * mid6_23591) * mid6_23591) * num(f2416(Value(3.0), Value(j_23589), i_23498)))); }) * num(q2_23582)); double W9_23593 = ((22.0 + (26.0 * num(f2416(Value(4.0), Value(j_23589), i_23498)))) * num(q2_23582));
(void)f2420(Value(a2_23590), Value(0.0), Value(W9_23593), Value(hh_23592), c2_22021, X_23500, m3_23499, y_23501);
{ double e_23594 = 0.0;
for (; (e_23594 < 9.0); (e_23594 = (e_23594 + 1.0))) {
if (less(({ double t40134 = (20.0 + e_23594); f2416(Value(t40134), Value(j_23589), i_23498); }), Value(0.55), 0)) {
(void)({ const Value t40135 = win4_23583; ({ const Value t40136[] = {listed({Value(((a2_23590 + ((W9_23593 * num(({ double t40137 = (30.0 + e_23594); f2416(Value(t40137), Value(j_23589), i_23498); }))) * 0.85)) + 2.0)), Value((hh_23592 * (0.12 + (0.8 * num(({ double t40138 = (40.0 + e_23594); f2416(Value(t40138), Value(j_23589), i_23498); }))))))})}; invoke(t40135, NM(2), SITE(25492), t40136, uint32_t(1)); }); });
}
} }
if ((hh_23592 > (85.0 * num(q2_23582)))) {
(void)f2422(Value((a2_23590 + (W9_23593 / 2.0))), Value((hh_23592 + 2.0)), Value(0.9), L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
}
(void)({ const Value t40139 = col_23506; set(c2_22021->v, NM(27), t40139, SITE(25493)); t40139; });
}
} }
(void)f2421(c2_22021);
{ double e_23595 = 0.0;
for (; (e_23595 < 5.0); (e_23595 = (e_23595 + 1.0))) {
{
(void)({ Value t40145 = c2_22021->v; ({ const Value t40144 = ({ const Value t40141[] = {G.WARM11_2630, Value(((({ Value t40143 = ({ const Value t40142[] = {get(L5_22079->v, NM(630), SITE(25494)), Value(((e_23595 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2590, undefined, t40142, uint32_t(5)); }); (num(t40143) * (less(hour_22097->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23503))) * 0.8))}; call(G.css2_2554, undefined, t40141, uint32_t(2)); }); set(t40145, NM(27), t40144, SITE(25495)); t40144; }); });
{ double j_23596 = e_23595;
for (; ({ double t40147 = j_23596; less(Value(t40147), lengthOf(win4_23583, SITE(25496)), 0); }); (void)(j_23596 = (j_23596 + 5.0))) {
(void)({ const Value t40148 = c2_22021->v; ({ const Value t40149[] = {({ Value t40150 = X_23500->v; add(t40150, Value((num(element(element(win4_23583, j_23596), 0.0)) * m3_23499))); }), Value(({ Value t40151 = y_23501->v; (num(t40151) - (num(element(element(win4_23583, j_23596), 1.0)) * m3_23499)); })), Value(1.1), Value(1.1)}; invoke(t40148, NM(46), SITE(25497), t40149, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23597 = ({ Value t40152 = y_23501->v; Jmin(num(t40152), f2572(Value(6.0), get(i_23498, NM(493), SITE(25498)), yh_22054, H0_22051, f3_22042, dz_22034)); }); double T7_23598 = 34.0; Value tw_23599 = X_23500->v; double ty_23600 = gy_23597;
(void)(y_23501->v = Value(gy_23597));
(void)({ const Value t40153 = soil_23507; set(c2_22021->v, NM(27), t40153, SITE(25499)); t40153; });
(void)({ const Value t40154 = c2_22021->v; invoke(t40154, NM(119), SITE(25500), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22021->v; ({ const Value t40156[] = {Value((num(X_23500->v) - (95.0 * m3_23499))), add(y_23501->v, Value((7.0 * m3_23499)))}; invoke(t40155, NM(326), SITE(25501), t40156, uint32_t(2)); }); });
(void)({ const Value t40157 = c2_22021->v; ({ const Value t40158[] = {Value((num(X_23500->v) - (40.0 * m3_23499))), Value((num(y_23501->v) - (1.0 * m3_23499))), X_23500->v, y_23501->v}; invoke(t40157, NM(327), SITE(25502), t40158, uint32_t(4)); }); });
(void)({ const Value t40159 = c2_22021->v; ({ const Value t40160[] = {add(X_23500->v, Value((60.0 * m3_23499))), y_23501->v, add(X_23500->v, Value((120.0 * m3_23499))), add(y_23501->v, Value((7.0 * m3_23499)))}; invoke(t40159, NM(327), SITE(25503), t40160, uint32_t(4)); }); });
(void)f2421(c2_22021);
(void)({ const Value t40161 = col_23506; set(c2_22021->v, NM(27), t40161, SITE(25504)); t40161; });
(void)({ const Value t40162 = c2_22021->v; invoke(t40162, NM(119), SITE(25505), nullptr, uint32_t(0)); });
(void)({ const Value t40163 = c2_22021->v; ({ const Value t40164[] = {Value((num(X_23500->v) - (3.6 * m3_23499))), y_23501->v}; invoke(t40163, NM(326), SITE(25506), t40164, uint32_t(2)); }); });
(void)({ const Value t40165 = c2_22021->v; ({ const Value t40166[] = {Value((num(X_23500->v) - (2.2 * m3_23499))), Value((num(y_23501->v) - (T7_23598 * m3_23499)))}; invoke(t40165, NM(276), SITE(25507), t40166, uint32_t(2)); }); });
(void)({ const Value t40167 = c2_22021->v; ({ const Value t40168[] = {add(X_23500->v, Value((2.2 * m3_23499))), Value((num(y_23501->v) - (T7_23598 * m3_23499)))}; invoke(t40167, NM(276), SITE(25508), t40168, uint32_t(2)); }); });
(void)({ const Value t40169 = c2_22021->v; ({ const Value t40170[] = {add(X_23500->v, Value((3.6 * m3_23499))), y_23501->v}; invoke(t40169, NM(276), SITE(25509), t40170, uint32_t(2)); }); });
(void)f2421(c2_22021);
(void)({ Value t40172 = c2_22021->v; ({ const Value t40171 = f2417(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40172, NM(27), t40171, SITE(25510)); t40171; }); });
(void)({ const Value t40173 = c2_22021->v; invoke(t40173, NM(119), SITE(25511), nullptr, uint32_t(0)); });
for (Walk t40174(listed({Value(0.24), Value(0.62)})); t40174.next();) { Value u_23601 = t40174.now();
{
double a2_23602 = (3.6 - (1.4 * num(u_23601))); double b_23603 = (3.6 - (1.4 * num(add(u_23601, Value(0.19)))));
(void)({ const Value t40175 = c2_22021->v; ({ const Value t40176[] = {Value((num(X_23500->v) - (a2_23602 * m3_23499))), Value(({ Value t40177 = y_23501->v; (num(t40177) - ((T7_23598 * num(u_23601)) * m3_23499)); }))}; invoke(t40175, NM(326), SITE(25512), t40176, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22021->v; ({ const Value t40179[] = {Value((num(X_23500->v) - (b_23603 * m3_23499))), Value(({ Value t40180 = y_23501->v; (num(t40180) - ((T7_23598 * num(add(u_23601, Value(0.19)))) * m3_23499)); }))}; invoke(t40178, NM(276), SITE(25513), t40179, uint32_t(2)); }); });
(void)({ const Value t40181 = c2_22021->v; ({ const Value t40182[] = {add(X_23500->v, Value((b_23603 * m3_23499))), Value(({ Value t40183 = y_23501->v; (num(t40183) - ((T7_23598 * num(add(u_23601, Value(0.19)))) * m3_23499)); }))}; invoke(t40181, NM(276), SITE(25514), t40182, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22021->v; ({ const Value t40185[] = {add(X_23500->v, Value((a2_23602 * m3_23499))), Value(({ Value t40186 = y_23501->v; (num(t40186) - ((T7_23598 * num(u_23601)) * m3_23499)); }))}; invoke(t40184, NM(276), SITE(25515), t40185, uint32_t(2)); }); });
}
}
(void)({ const Value t40187 = c2_22021->v; invoke(t40187, NM(204), SITE(25516), nullptr, uint32_t(0)); });
(void)({ const Value t40188 = c2_22021->v; invoke(t40188, NM(119), SITE(25517), nullptr, uint32_t(0)); });
(void)f2420(Value((-1.8)), Value(T7_23598), Value(3.6), Value(3.6), c2_22021, X_23500, m3_23499, y_23501);
(void)f2420(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
if (less(get(L5_22079->v, NM(65), SITE(25518)), Value(0.02), 1)) {
{
Value a2_23604 = ({ double t40189 = ((num(time_22036->v) * G.TAU35_2617) / 10.0); add(Value(t40189), get(i_23498, NM(492), SITE(25519))); }); double A4_23605 = ({ Value t40191 = ({ const Value t40190[] = {get(L5_22079->v, NM(630), SITE(25520)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2590, undefined, t40190, uint32_t(5)); }); (num(t40191) * (1.0 - (0.3 * num(get(here3_22049->v, NM(533), SITE(25521)))))); });
for (Walk t40192(listed({Value(0.0), Value(M_PI)})); t40192.next();) { Value q2_23607 = t40192.now();
{
double reach9_23608 = std::cos(num(add(a2_23604, q2_23607))); double len4_23609 = (((190.0 * std::fabs(reach9_23608)) * num(k_22041->v)) / 6.0); double to2_23610 = std::sin(num(add(a2_23604, q2_23607)));
Value gg_23611 = ({ const Value t40193 = c2_22021->v; ({ const Value t40194[] = {tw_23599, Value(0.0), add(tw_23599, Value((Jsign(reach9_23608) * Jmax(8.0, len4_23609)))), Value(0.0)}; invoke(t40193, NM(301), SITE(25522), t40194, uint32_t(4)); }); });
(void)({ const Value t40195 = gg_23611; ({ const Value t40196[] = {Value(0.0), ({ const Value t40197[] = {G.LAMP4_2633, Value(((A4_23605 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22049->v, NM(531), SITE(25523))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23610)))))}; call(G.css2_2554, undefined, t40197, uint32_t(2)); })}; invoke(t40195, NM(45), SITE(25524), t40196, uint32_t(2)); }); });
(void)({ const Value t40198 = gg_23611; ({ const Value t40199[] = {Value(1.0), ({ const Value t40200[] = {G.LAMP4_2633, Value(0.0)}; call(G.css2_2554, undefined, t40200, uint32_t(2)); })}; invoke(t40198, NM(45), SITE(25525), t40199, uint32_t(2)); }); });
(void)({ const Value t40201 = gg_23611; set(c2_22021->v, NM(27), t40201, SITE(25526)); t40201; });
(void)({ const Value t40202 = c2_22021->v; invoke(t40202, NM(119), SITE(25527), nullptr, uint32_t(0)); });
(void)({ const Value t40203 = c2_22021->v; ({ const Value t40204[] = {tw_23599, Value((ty_23600 - ((T7_23598 + 1.8) * m3_23499)))}; invoke(t40203, NM(326), SITE(25528), t40204, uint32_t(2)); }); });
(void)({ const Value t40205 = c2_22021->v; ({ const Value t40206[] = {add(tw_23599, Value((Jsign(reach9_23608) * len4_23609))), Value((((ty_23600 - ((T7_23598 + 1.8) * m3_23499)) - 5.0) - (to2_23610 * 3.0)))}; invoke(t40205, NM(276), SITE(25529), t40206, uint32_t(2)); }); });
(void)({ const Value t40207 = c2_22021->v; ({ const Value t40208[] = {add(tw_23599, Value((Jsign(reach9_23608) * len4_23609))), Value((((ty_23600 - ((T7_23598 + 1.8) * m3_23499)) + 5.0) - (to2_23610 * 3.0)))}; invoke(t40207, NM(276), SITE(25530), t40208, uint32_t(2)); }); });
(void)({ const Value t40209 = c2_22021->v; invoke(t40209, NM(204), SITE(25531), nullptr, uint32_t(0)); });
}
}
double flash4_23606 = (Jpow(Jmax(0.0, std::sin(num(a2_23604))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23604)))), 24.0));
(void)({ Value t40212 = c2_22021->v; ({ const Value t40211 = ({ const Value t40210[] = {G.LAMP4_2633, Value((A4_23605 * (0.45 + (0.55 * flash4_23606))))}; call(G.css2_2554, undefined, t40210, uint32_t(2)); }); set(t40212, NM(27), t40211, SITE(25532)); t40211; }); });
(void)({ const Value t40213 = c2_22021->v; invoke(t40213, NM(119), SITE(25533), nullptr, uint32_t(0)); });
(void)({ const Value t40214 = c2_22021->v; ({ const Value t40215[] = {tw_23599, Value((ty_23600 - ((T7_23598 + 1.8) * m3_23499))), Value((1.4 + (2.4 * flash4_23606))), Value(0.0), Value(G.TAU35_2617)}; invoke(t40214, NM(275), SITE(25534), t40215, uint32_t(5)); }); });
(void)({ const Value t40216 = c2_22021->v; invoke(t40216, NM(204), SITE(25535), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23612 = ((less(f2416(Value(1.0), undefined, i_23498), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23613 = ({ Value t40218 = ({ Value t40217 = get(i_23498, NM(103), SITE(25536)); add(t40217, Value(((Jmod(num(time_22036->v), 3600.0) * u_23612) * 0.5))); }); f2571(t40218, get(i_23498, NM(493), SITE(25537)), carX_22052, s2_22044, f3_22042, dz_22034); }); double W9_23614 = Jmax((210.0 * m3_23499), 13.0); double y02_23615 = f2572(Value(0.0), get(i_23498, NM(493), SITE(25538)), yh_22054, H0_22051, f3_22042, dz_22034); double d_23616 = Jsign(u_23612); double q2_23617 = (W9_23614 / 210.0);
if (less(Value(y02_23615), bot_22055->v, 1)) {
break;
}
(void)(X_23500->v = x12_23613);
(void)({ const Value t40219 = c2_22021->v; invoke(t40219, NM(119), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40220 = c2_22021->v; ({ const Value t40221[] = {Value((num(X_23500->v) - ((d_23616 * W9_23614) / 2.0))), Value(y02_23615)}; invoke(t40220, NM(326), SITE(25540), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_22021->v; ({ const Value t40223[] = {Value((num(X_23500->v) - ((d_23616 * W9_23614) * 0.53))), Value((y02_23615 - (14.0 * q2_23617)))}; invoke(t40222, NM(276), SITE(25541), t40223, uint32_t(2)); }); });
(void)({ const Value t40224 = c2_22021->v; ({ const Value t40225[] = {add(X_23500->v, Value(((d_23616 * W9_23614) * 0.56))), Value((y02_23615 - (16.0 * q2_23617)))}; invoke(t40224, NM(276), SITE(25542), t40225, uint32_t(2)); }); });
(void)({ const Value t40226 = c2_22021->v; ({ const Value t40227[] = {add(X_23500->v, Value(((d_23616 * W9_23614) / 2.0))), Value(y02_23615)}; invoke(t40226, NM(276), SITE(25543), t40227, uint32_t(2)); }); });
(void)({ const Value t40228 = c2_22021->v; invoke(t40228, NM(277), SITE(25544), nullptr, uint32_t(0)); });
(void)f2421(c2_22021);
(void)({ Value t40230 = c2_22021->v; ({ const Value t40229 = f2417(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40230, NM(27), t40229, SITE(25545)); t40229; }); });
(void)({ const Value t40231 = c2_22021->v; invoke(t40231, NM(119), SITE(25546), nullptr, uint32_t(0)); });
(void)({ const Value t40232 = c2_22021->v; ({ const Value t40233[] = {Value(({ double t40234 = (num(X_23500->v) - ((d_23616 * W9_23614) * 0.47)); Jmin(t40234, (num(X_23500->v) - ((d_23616 * W9_23614) * 0.36))); })), Value((y02_23615 - (38.0 * q2_23617))), Value((W9_23614 * 0.11)), Value((24.0 * q2_23617))}; invoke(t40232, NM(120), SITE(25547), t40233, uint32_t(4)); }); });
if (less(f2416(Value(2.0), undefined, i_23498), Value(0.6), 0)) {
{ double e_23618 = 0.0;
for (; (e_23618 < 6.0); (e_23618 = (e_23618 + 1.0))) {
(void)({ const Value t40236 = c2_22021->v; ({ const Value t40237[] = {Value((num(({ Value t40238 = X_23500->v; add(t40238, Value(((d_23616 * W9_23614) * ((-0.3) + (e_23618 * 0.125))))); })) - (W9_23614 * 0.05))), Value((y02_23615 - ((22.0 + (9.0 * num(f2416(Value(3.0), Value(e_23618), i_23498)))) * q2_23617))), Value((W9_23614 * 0.1)), Value(((8.0 + (9.0 * num(f2416(Value(3.0), Value(e_23618), i_23498)))) * q2_23617))}; invoke(t40236, NM(120), SITE(25548), t40237, uint32_t(4)); }); });
} }
}
(void)f2421(c2_22021);
(void)({ Value t40240 = c2_22021->v; ({ const Value t40239 = f2419(Value(0.9), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40240, NM(27), t40239, SITE(25549)); t40239; }); });
(void)({ const Value t40241 = c2_22021->v; ({ const Value t40242[] = {Value((num(X_23500->v) - ((d_23616 * W9_23614) * 0.43))), Value((y02_23615 - (33.0 * q2_23617))), Value(1.4), Value(1.2)}; invoke(t40241, NM(46), SITE(25550), t40242, uint32_t(4)); }); });
(void)({ Value t40245 = c2_22021->v; ({ const Value t40244 = ({ const Value t40243[] = {G.WHITE10_2631, Value((num(get(L5_22079->v, NM(607), SITE(25551))) * 0.8))}; call(G.css2_2554, undefined, t40243, uint32_t(2)); }); set(t40245, NM(27), t40244, SITE(25552)); t40244; }); });
(void)({ const Value t40246 = c2_22021->v; ({ const Value t40247[] = {add(X_23500->v, Value(((d_23616 * W9_23614) * 0.46))), Value((y02_23615 - (30.0 * q2_23617))), Value(1.2), Value(1.2)}; invoke(t40246, NM(46), SITE(25553), t40247, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23501->v = Value(f2572(Value(3.0), get(i_23498, NM(493), SITE(25554)), yh_22054, H0_22051, f3_22042, dz_22034)));
(void)({ const double t40248 = Jmax(1.0, (1.5 * m3_23499)); set(c2_22021->v, NM(290), Value(t40248), SITE(25555)); t40248; });
(void)({ Value t40250 = c2_22021->v; ({ const Value t40249 = f2417(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40250, NM(289), t40249, SITE(25556)); t40249; }); });
(void)({ const Value t40251 = c2_22021->v; invoke(t40251, NM(119), SITE(25557), nullptr, uint32_t(0)); });
(void)f2420(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
for (Walk t40252(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40252.next();) { Value a2_23619 = t40252.now();
{
double up6_23620 = (less(f2416(Value(1.0), add(a2_23619, Value(200.0)), i_23498), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40253 = c2_22021->v; invoke(t40253, NM(119), SITE(25558), nullptr, uint32_t(0)); });
(void)({ const Value t40254 = c2_22021->v; ({ const Value t40255[] = {({ Value t40256 = X_23500->v; add(t40256, Value(((num(a2_23619) - 9.0) * m3_23499))); }), y_23501->v}; invoke(t40254, NM(326), SITE(25559), t40255, uint32_t(2)); }); });
(void)({ const Value t40257 = c2_22021->v; ({ const Value t40258[] = {({ Value t40259 = X_23500->v; add(t40259, Value(((num(a2_23619) - 7.0) * m3_23499))); }), Value((num(y_23501->v) - (42.0 * m3_23499)))}; invoke(t40257, NM(276), SITE(25560), t40258, uint32_t(2)); }); });
(void)({ const Value t40260 = c2_22021->v; ({ const Value t40261[] = {({ Value t40262 = X_23500->v; add(t40262, Value((num(add(a2_23619, Value(9.0))) * m3_23499))); }), Value((num(y_23501->v) - (42.0 * m3_23499)))}; invoke(t40260, NM(276), SITE(25561), t40261, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22021->v; ({ const Value t40264[] = {({ Value t40265 = X_23500->v; add(t40265, Value((num(add(a2_23619, Value(11.0))) * m3_23499))); }), y_23501->v}; invoke(t40263, NM(276), SITE(25562), t40264, uint32_t(2)); }); });
(void)({ const Value t40266 = c2_22021->v; ({ const Value t40267[] = {({ Value t40268 = X_23500->v; add(t40268, Value(((num(a2_23619) - 30.0) * m3_23499))); }), Value((num(y_23501->v) - (42.0 * m3_23499)))}; invoke(t40266, NM(326), SITE(25563), t40267, uint32_t(2)); }); });
(void)({ const Value t40269 = c2_22021->v; ({ const Value t40270[] = {({ Value t40271 = X_23500->v; add(t40271, Value((num(add(a2_23619, Value(9.0))) * m3_23499))); }), Value((num(y_23501->v) - (42.0 * m3_23499)))}; invoke(t40269, NM(276), SITE(25564), t40270, uint32_t(2)); }); });
(void)({ const Value t40272 = c2_22021->v; ({ const Value t40273[] = {({ Value t40274 = X_23500->v; add(t40274, Value((num(add(a2_23619, Value((truthy(up6_23620) ? 26.0 : 58.0)))) * m3_23499))); }), Value((num(y_23501->v) - ((truthy(up6_23620) ? 88.0 : 42.0) * m3_23499)))}; invoke(t40272, NM(276), SITE(25565), t40273, uint32_t(2)); }); });
(void)({ const Value t40275 = c2_22021->v; ({ const Value t40276[] = {({ Value t40277 = X_23500->v; add(t40277, Value((num(add(a2_23619, Value(1.0))) * m3_23499))); }), Value((num(y_23501->v) - (42.0 * m3_23499)))}; invoke(t40275, NM(326), SITE(25566), t40276, uint32_t(2)); }); });
(void)({ const Value t40278 = c2_22021->v; ({ const Value t40279[] = {({ Value t40280 = X_23500->v; add(t40280, Value((num(add(a2_23619, Value(3.0))) * m3_23499))); }), Value((num(y_23501->v) - (62.0 * m3_23499)))}; invoke(t40278, NM(276), SITE(25567), t40279, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22021->v; ({ const Value t40282[] = {({ Value t40283 = X_23500->v; add(t40283, Value((num(add(a2_23619, Value((truthy(up6_23620) ? 20.0 : 40.0)))) * m3_23499))); }), Value((num(y_23501->v) - ((truthy(up6_23620) ? 72.0 : 42.0) * m3_23499)))}; invoke(t40281, NM(276), SITE(25568), t40282, uint32_t(2)); }); });
(void)({ const Value t40284 = c2_22021->v; invoke(t40284, NM(291), SITE(25569), nullptr, uint32_t(0)); });
(void)f2422(add(a2_23619, Value(3.0)), Value(63.0), Value(0.8), L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
}
}
(void)({ Value t40286 = c2_22021->v; ({ const Value t40285 = f2419(Value(0.85), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40286, NM(27), t40285, SITE(25570)); t40285; }); });
{ double e_23621 = 0.0;
for (; (e_23621 < 16.0); (e_23621 = (e_23621 + 1.0))) {
(void)({ const Value t40288 = c2_22021->v; ({ const Value t40289[] = {({ Value t40290 = X_23500->v; add(t40290, Value((((-150.0) + (e_23621 * 20.0)) * m3_23499))); }), Value(({ Value t40291 = y_23501->v; (num(t40291) - ((4.0 + (9.0 * num(f2416(Value(5.0), Value(e_23621), i_23498)))) * m3_23499)); })), Value(1.3), Value(1.2)}; invoke(t40288, NM(46), SITE(25571), t40289, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23622 = listed({Value((num(X_23500->v) - (130.0 * m3_23499))), Value((num(y_23501->v) - (20.0 * m3_23499)))}); double gy_23623 = ({ Value t40294 = ({ const Value t40292 = land2_22039->v; ({ const Value t40293[] = {add(get(i_23498, NM(103), SITE(25572)), Value(190.0)), get(i_23498, NM(493), SITE(25573))}; invoke(t40292, NM(81), SITE(25574), t40293, uint32_t(2)); }); }); f2572(t40294, get(i_23498, NM(493), SITE(25575)), yh_22054, H0_22051, f3_22042, dz_22034); }); Value M1_23624 = listed({add(X_23500->v, Value((190.0 * m3_23499))), Value(Jmin((gy_23623 - (46.0 * m3_23499)), (num(y_23501->v) - (60.0 * m3_23499))))}); Value M22_23625 = listed({add(X_23500->v, Value((520.0 * m3_23499))), Value((num(element(M1_23624, 1.0)) - (250.0 * m3_23499)))}); Value ga0_23627 = get(c2_22021->v, NM(30), SITE(25576));
(void)({ const Value t40295 = c2_22021->v; invoke(t40295, NM(119), SITE(25577), nullptr, uint32_t(0)); });
for (Walk t40296(listed({Value((-3.4)), Value(3.4)})); t40296.next();) { Value e_23634 = t40296.now();
{
(void)({ const Value t40297 = c2_22021->v; ({ const Value t40298[] = {({ Value t40299 = element(M1_23624, 0.0); add(t40299, Value((num(e_23634) * m3_23499))); }), Value((gy_23623 + (2.0 * m3_23499)))}; invoke(t40297, NM(326), SITE(25578), t40298, uint32_t(2)); }); });
(void)({ const Value t40300 = c2_22021->v; ({ const Value t40301[] = {add(element(M1_23624, 0.0), Value(((Jsign(num(e_23634)) * 0.9) * m3_23499))), Value((num(element(M1_23624, 1.0)) - (2.0 * m3_23499)))}; invoke(t40300, NM(276), SITE(25579), t40301, uint32_t(2)); }); });
}
}
{ double e_23635 = 0.0;
for (; (e_23635 < 5.0); (e_23635 = (e_23635 + 1.0))) {
{
double k0_23638 = (e_23635 / 5.0); double k1_23639 = ((e_23635 + 1.0) / 5.0);
(void)({ const Value t40303 = c2_22021->v; ({ const Value t40304[] = {Value(({ Value t40305 = element(M1_23624, 0.0); (num(t40305) - f2426(k0_23638, m3_23499)); })), Value(f2427(k0_23638, gy_23623, M1_23624))}; invoke(t40303, NM(326), SITE(25580), t40304, uint32_t(2)); }); });
(void)({ const Value t40306 = c2_22021->v; ({ const Value t40307[] = {({ Value t40308 = element(M1_23624, 0.0); add(t40308, Value(f2426(k1_23639, m3_23499))); }), Value(f2427(k1_23639, gy_23623, M1_23624))}; invoke(t40306, NM(276), SITE(25581), t40307, uint32_t(2)); }); });
(void)({ const Value t40309 = c2_22021->v; ({ const Value t40310[] = {({ Value t40311 = element(M1_23624, 0.0); add(t40311, Value(f2426(k0_23638, m3_23499))); }), Value(f2427(k0_23638, gy_23623, M1_23624))}; invoke(t40309, NM(326), SITE(25582), t40310, uint32_t(2)); }); });
(void)({ const Value t40312 = c2_22021->v; ({ const Value t40313[] = {Value(({ Value t40314 = element(M1_23624, 0.0); (num(t40314) - f2426(k1_23639, m3_23499)); })), Value(f2427(k1_23639, gy_23623, M1_23624))}; invoke(t40312, NM(276), SITE(25583), t40313, uint32_t(2)); }); });
}
} }
(void)({ const Value t40315 = c2_22021->v; ({ const Value t40316[] = {Value((num(element(M1_23624, 0.0)) - (4.0 * m3_23499))), element(M1_23624, 1.0)}; invoke(t40315, NM(326), SITE(25584), t40316, uint32_t(2)); }); });
(void)({ const Value t40317 = c2_22021->v; ({ const Value t40318[] = {add(element(M1_23624, 0.0), Value((4.0 * m3_23499))), element(M1_23624, 1.0)}; invoke(t40317, NM(276), SITE(25585), t40318, uint32_t(2)); }); });
(void)({ const Value t40319 = c2_22021->v; invoke(t40319, NM(291), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40320 = c2_22021->v; invoke(t40320, NM(119), SITE(25587), nullptr, uint32_t(0)); });
{ double e_23642 = 0.0;
for (; (e_23642 <= 10.0); (e_23642 = (e_23642 + 1.0))) {
(void)({ const Value t40322 = c2_22021->v; ({ Arr* t40323 = array(1); spread(t40323, f2425(M0_23622, M1_23624, 12.0, (e_23642 / 10.0), m3_23499)); const Value t40323r = invoke(t40322, NM(276), SITE(25588), t40323->a, uint32_t(t40323->n)); keep(t40323); t40323r; }); });
} }
(void)({ const Value t40324 = c2_22021->v; invoke(t40324, NM(291), SITE(25589), nullptr, uint32_t(0)); });
{ double e_23643 = 0.0;
for (; (e_23643 < 12.0); (e_23643 = (e_23643 + 1.0))) {
{
(void)({ Value t40327 = c2_22021->v; ({ const double t40326 = (num(ga0_23627) * (1.0 - ((e_23643 + 0.5) / 12.0))); set(t40327, NM(30), Value(t40326), SITE(25590)); t40326; }); });
(void)({ const Value t40328 = c2_22021->v; invoke(t40328, NM(119), SITE(25591), nullptr, uint32_t(0)); });
(void)({ const Value t40329 = c2_22021->v; ({ Arr* t40330 = array(1); spread(t40330, f2425(M1_23624, M22_23625, 20.0, (e_23643 / 12.0), m3_23499)); const Value t40330r = invoke(t40329, NM(326), SITE(25592), t40330->a, uint32_t(t40330->n)); keep(t40330); t40330r; }); });
(void)({ const Value t40331 = c2_22021->v; ({ Arr* t40332 = array(1); spread(t40332, f2425(M1_23624, M22_23625, 20.0, ((e_23643 + 1.0) / 12.0), m3_23499)); const Value t40332r = invoke(t40331, NM(276), SITE(25593), t40332->a, uint32_t(t40332->n)); keep(t40332); t40332r; }); });
(void)({ const Value t40333 = c2_22021->v; invoke(t40333, NM(291), SITE(25594), nullptr, uint32_t(0)); });
}
} }
for (Walk t40334(listed({Value(0.0), Value(0.5)})); t40334.next();) { Value p_23644 = t40334.now();
{
double u_23645 = std::fabs(((Jmod(num(add(Value((num(time_22036->v) / 240.0)), p_23644)), 1.0) * 2.0) - 1.0)); const Value t40335 = listOf(((u_23645 < 0.5) ? f2425(M0_23622, M1_23624, 12.0, (u_23645 * 2.0), m3_23499) : f2425(M1_23624, M22_23625, 20.0, ((u_23645 * 2.0) - 1.0), m3_23499))); Value gx_23646 = element(t40335, 0.0); Value g1_23647 = element(t40335, 1.0);
(void)({ Value t40338 = c2_22021->v; ({ const double t40337 = (num(ga0_23627) * (1.0 - num(({ const Value t40336[] = {Value(u_23645), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40336, uint32_t(3)); })))); set(t40338, NM(30), Value(t40337), SITE(25595)); t40337; }); });
if (less(get(c2_22021->v, NM(30), SITE(25596)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40339 = col_23506; set(c2_22021->v, NM(27), t40339, SITE(25597)); t40339; });
(void)({ const Value t40340 = c2_22021->v; invoke(t40340, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = c2_22021->v; ({ const Value t40342[] = {gx_23646, g1_23647}; invoke(t40341, NM(326), SITE(25599), t40342, uint32_t(2)); }); });
(void)({ const Value t40343 = c2_22021->v; ({ const Value t40344[] = {gx_23646, add(g1_23647, Value(4.0))}; invoke(t40343, NM(276), SITE(25600), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22021->v; ({ const Value t40346[] = {Value((num(gx_23646) - 3.0)), add(g1_23647, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40345, NM(120), SITE(25601), t40346, uint32_t(4)); }); });
(void)f2421(c2_22021);
(void)({ Value t40348 = c2_22021->v; ({ const Value t40347 = f2419(Value(0.9), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40348, NM(27), t40347, SITE(25602)); t40347; }); });
(void)({ const Value t40349 = c2_22021->v; ({ const Value t40350[] = {Value((num(gx_23646) - 2.0)), add(g1_23647, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40349, NM(46), SITE(25603), t40350, uint32_t(4)); }); });
}
}
(void)({ const Value t40351 = ga0_23627; set(c2_22021->v, NM(30), t40351, SITE(25604)); t40351; });
{
double yb_23648 = (({ double t40355 = ({ Value t40354 = ({ const Value t40352 = land2_22039->v; ({ const Value t40353[] = {Value((num(get(i_23498, NM(103), SITE(25605))) - 131.0)), get(i_23498, NM(493), SITE(25606))}; invoke(t40352, NM(81), SITE(25607), t40353, uint32_t(2)); }); }); f2572(t40354, get(i_23498, NM(493), SITE(25608)), yh_22054, H0_22051, f3_22042, dz_22034); }); (t40355 - num(y_23501->v)); }) + 2.0);
(void)({ const Value t40356 = c2_22021->v; invoke(t40356, NM(119), SITE(25609), nullptr, uint32_t(0)); });
(void)({ Value t40358 = c2_22021->v; ({ const Value t40357 = f2417(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40358, NM(27), t40357, SITE(25610)); t40357; }); });
(void)f2420(Value((-142.0)), Value(((-yb_23648) / m3_23499)), Value(24.0), Value((17.0 + (yb_23648 / m3_23499))), c2_22021, X_23500, m3_23499, y_23501);
(void)f2421(c2_22021);
(void)({ const Value t40359 = c2_22021->v; invoke(t40359, NM(119), SITE(25611), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = c2_22021->v; ({ const Value t40361[] = {Value((num(X_23500->v) - (145.0 * m3_23499))), Value((num(y_23501->v) - (17.0 * m3_23499)))}; invoke(t40360, NM(326), SITE(25612), t40361, uint32_t(2)); }); });
(void)({ const Value t40362 = c2_22021->v; ({ const Value t40363[] = {Value((num(X_23500->v) - (139.0 * m3_23499))), Value((num(y_23501->v) - (24.0 * m3_23499)))}; invoke(t40362, NM(276), SITE(25613), t40363, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22021->v; ({ const Value t40365[] = {Value((num(X_23500->v) - (115.0 * m3_23499))), Value((num(y_23501->v) - (21.0 * m3_23499)))}; invoke(t40364, NM(276), SITE(25614), t40365, uint32_t(2)); }); });
(void)({ const Value t40366 = c2_22021->v; ({ const Value t40367[] = {Value((num(X_23500->v) - (115.0 * m3_23499))), Value((num(y_23501->v) - (17.0 * m3_23499)))}; invoke(t40366, NM(276), SITE(25615), t40367, uint32_t(2)); }); });
(void)({ Value t40369 = c2_22021->v; ({ const Value t40368 = f2417(get(G.MAT_2636, NM(1550), SITE(25616)), undefined, tone3_22122, i_23498, L5_22079, ground8_22115, airy2_22120, st6_22024, here3_22049); set(t40369, NM(27), t40368, SITE(25617)); t40368; }); });
(void)f2421(c2_22021);
(void)({ Value t40371 = c2_22021->v; ({ const Value t40370 = f2419(Value(0.8), undefined, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40371, NM(27), t40370, SITE(25618)); t40370; }); });
{ double e_23649 = 0.0;
for (; (e_23649 < 4.0); (e_23649 = (e_23649 + 1.0))) {
(void)({ const Value t40373 = c2_22021->v; ({ const Value t40374[] = {Value(({ Value t40375 = X_23500->v; (num(t40375) - ((138.0 - (e_23649 * 5.0)) * m3_23499)); })), Value((num(y_23501->v) - (8.0 * m3_23499))), Value((2.6 * m3_23499)), Value((2.4 * m3_23499))}; invoke(t40373, NM(46), SITE(25619), t40374, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23650 = (260.0 + (420.0 * num(f2416(Value(1.0), undefined, i_23498)))); double T7_23651 = ({ double t40376 = (150.0 + (130.0 * num(f2416(Value(2.0), undefined, i_23498)))); (t40376 * (less(f2416(Value(3.0), undefined, i_23498), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23652 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40377 = c2_22021->v; invoke(t40377, NM(119), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t40378 = l_23652; ({ const Value t40379[] = {Value(function(w2428, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(X_23500), 0), Value(W9_23650), Value(m3_23499), Value(reinterpret_cast<uint64_t>(y_23501), 0), Value(T7_23651)}, 2))}; invoke(t40378, NM(21), SITE(25621), t40379, uint32_t(1)); }); });
(void)f2421(c2_22021);
(void)({ const Value t40380 = c2_22021->v; invoke(t40380, NM(35), SITE(25622), nullptr, uint32_t(0)); });
(void)({ const double t40381 = 0.4; set(c2_22021->v, NM(30), Value(t40381), SITE(25623)); t40381; });
(void)({ const Value t40382 = c2_22021->v; invoke(t40382, NM(119), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22021->v; ({ const Value t40384[] = {Value((num(X_23500->v) - (((0.8 * W9_23650) * 0.5) * m3_23499))), Value((num(y_23501->v) - ((0.8 * T7_23651) * m3_23499)))}; invoke(t40383, NM(326), SITE(25625), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22021->v; ({ const Value t40386[] = {add(X_23500->v, Value((((0.66 * W9_23650) * 0.5) * m3_23499))), Value((num(y_23501->v) - ((0.79 * T7_23651) * m3_23499)))}; invoke(t40385, NM(276), SITE(25626), t40386, uint32_t(2)); }); });
{ double e_23656 = 0.0;
for (; (e_23656 < 7.0); (e_23656 = (e_23656 + 1.0))) {
{
double a2_23657 = ((-0.7) + (1.3 * num(f2416(Value(5.0), Value(e_23656), i_23498))));
(void)({ const Value t40388 = c2_22021->v; ({ const Value t40389[] = {add(X_23500->v, Value((((a2_23657 * W9_23650) * 0.5) * m3_23499))), Value((num(y_23501->v) - ((0.78 * T7_23651) * m3_23499)))}; invoke(t40388, NM(326), SITE(25627), t40389, uint32_t(2)); }); });
(void)({ const Value t40390 = c2_22021->v; ({ const Value t40391[] = {add(X_23500->v, Value((((a2_23657 * W9_23650) * 0.5) * m3_23499))), Value(({ Value t40392 = y_23501->v; (num(t40392) - (((0.45 + (0.15 * num(f2416(Value(6.0), Value(e_23656), i_23498)))) * T7_23651) * m3_23499)); }))}; invoke(t40390, NM(276), SITE(25628), t40391, uint32_t(2)); }); });
}
} }
(void)({ const Value t40393 = c2_22021->v; invoke(t40393, NM(291), SITE(25629), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22021->v; invoke(t40394, NM(40), SITE(25630), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23658 = 0.0;
for (; (j_23658 < 4.0); (j_23658 = (j_23658 + 1.0))) {
{
double a2_23659 = ((j_23658 - 1.5) * 70.0); double R6_23660 = (12.5 * m3_23499);
(void)({ const Value t40396 = c2_22021->v; invoke(t40396, NM(119), SITE(25631), nullptr, uint32_t(0)); });
(void)({ const Value t40397 = c2_22021->v; ({ const Value t40398[] = {add(X_23500->v, Value(((a2_23659 - 5.0) * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t40397, NM(326), SITE(25632), t40398, uint32_t(2)); }); });
(void)({ const Value t40399 = c2_22021->v; ({ const Value t40400[] = {add(X_23500->v, Value((a2_23659 * m3_23499))), Value((num(y_23501->v) - (13.0 * m3_23499)))}; invoke(t40399, NM(276), SITE(25633), t40400, uint32_t(2)); }); });
(void)({ const Value t40401 = c2_22021->v; ({ const Value t40402[] = {add(X_23500->v, Value(((a2_23659 + 5.0) * m3_23499))), add(y_23501->v, Value(2.0))}; invoke(t40401, NM(276), SITE(25634), t40402, uint32_t(2)); }); });
(void)({ const Value t40403 = c2_22021->v; invoke(t40403, NM(291), SITE(25635), nullptr, uint32_t(0)); });
(void)({ const Value t40404 = c2_22021->v; invoke(t40404, NM(119), SITE(25636), nullptr, uint32_t(0)); });
(void)({ const Value t40405 = c2_22021->v; ({ const Value t40406[] = {add(X_23500->v, Value((a2_23659 * m3_23499))), Value((num(y_23501->v) - (17.0 * m3_23499))), Value(R6_23660), Value((R6_23660 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40405, NM(324), SITE(25637), t40406, uint32_t(7)); }); });
(void)({ const Value t40407 = c2_22021->v; invoke(t40407, NM(277), SITE(25638), nullptr, uint32_t(0)); });
(void)f2421(c2_22021);
(void)({ const Value t40408 = c2_22021->v; invoke(t40408, NM(119), SITE(25639), nullptr, uint32_t(0)); });
(void)({ const Value t40409 = c2_22021->v; ({ const Value t40410[] = {add(X_23500->v, Value((a2_23659 * m3_23499))), Value((num(y_23501->v) - (17.0 * m3_23499)))}; invoke(t40409, NM(326), SITE(25640), t40410, uint32_t(2)); }); });
(void)({ const Value t40411 = c2_22021->v; ({ const Value t40412[] = {add(X_23500->v, Value(((a2_23659 - 7.0) * m3_23499))), Value((num(y_23501->v) - (25.0 * m3_23499)))}; invoke(t40411, NM(276), SITE(25641), t40412, uint32_t(2)); }); });
(void)({ const Value t40413 = c2_22021->v; invoke(t40413, NM(291), SITE(25642), nullptr, uint32_t(0)); });
}
} }
(void)f2422(Value((-105.0)), Value(30.0), undefined, L5_22079, m3_23499, haze2_23503, c2_22021, X_23500, y_23501);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40415; t40415 = ({ const Value t40416 = get(get(world_22023, NM(104), SITE(25643)), NM(1477), SITE(25644)); if (t40416.none()) goto L40414; const Value t40417 = element(t40416, get(i_23498, NM(478), SITE(25645))); if (t40417.none()) goto L40414; ({ const Value t40418[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), i_23498, made(SHAPE(471), {X_23500->v, y_23501->v, Value(m3_23499), r4_23502, Value(haze2_23503), mat5_23504, line11_23508, soil_23507, lit8_23509, done2_23512, red_23514, box__23511, Value(blink2_23513)})}; call(t40417, t40416, t40418, uint32_t(3)); }); }); L40414: t40415; });
}
} }
return undefined;
}
// strip6 85424
Value f2483(double d0_24015, double d1_24016, double a2_24017, Box* c2_22021, double z0_24005, Value z1_24006, Box* frost_22112, Value col_24008, Value q2_24004, Value world_22023, Box* land2_22039, Box* PX_22057, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; 
(void)({ const Value t41441 = c2_22021->v; invoke(t41441, NM(119), SITE(26234), nullptr, uint32_t(0)); });
{ double i_24018 = 0.0;
for (; (i_24018 <= 8.0); (i_24018 = (i_24018 + 1.0))) {
(void)({ const Value t41443 = c2_22021->v; const Value t41444 = element(t41443, (truthy(i_24018) ? TX(257) : TX(258))); ({ Arr* t41445 = array(1); spread(t41445, f2482(({ const Value t41446[] = {Value(z0_24005), z1_24006, Value((i_24018 / 8.0))}; call(G.mix3_265, undefined, t41446, uint32_t(3)); }), d0_24015, z0_24005, q2_24004, world_22023, land2_22039, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t41445r = call(t41444, t41443, t41445->a, uint32_t(t41445->n)); keep(t41445); t41445r; }); });
} }
{ double i_24019 = 8.0;
for (; (i_24019 >= 0.0); (i_24019 = (i_24019 - 1.0))) {
(void)({ const Value t41448 = c2_22021->v; ({ Arr* t41449 = array(1); spread(t41449, f2482(({ const Value t41450[] = {Value(z0_24005), z1_24006, Value((i_24019 / 8.0))}; call(G.mix3_265, undefined, t41450, uint32_t(3)); }), d1_24016, z0_24005, q2_24004, world_22023, land2_22039, PX_22057, PY_22058, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t41449r = invoke(t41448, NM(276), SITE(26235), t41449->a, uint32_t(t41449->n)); keep(t41449); t41449r; }); });
} }
(void)({ const Value t41451 = c2_22021->v; invoke(t41451, NM(277), SITE(26236), nullptr, uint32_t(0)); });
(void)({ Value t41454 = c2_22021->v; ({ const Value t41453 = ({ const Value t41452[] = {f2588(col_24008, Value(0.7), snowy7_22111, white2_22073), Value(a2_24017)}; call(G.css2_2554, undefined, t41452, uint32_t(2)); }); set(t41454, NM(27), t41453, SITE(26237)); t41453; }); });
(void)({ const Value t41455 = c2_22021->v; invoke(t41455, NM(204), SITE(26238), nullptr, uint32_t(0)); });
return undefined;
}
// base11 85546
double f2503(Value X_24102, Value world_22023, Value a2_24074) { 
return ({ double t41794 = Jround(num(({ const Value t41792 = world_22023; ({ const Value t41793[] = {a2_24074}; invoke(t41792, NM(42), SITE(26434), t41793, uint32_t(1)); }); }))); (t41794 + (0.05 * (num(X_24102) - num(a2_24074)))); });
}
// toSun 81929
double f2574(Value x_24651, Box* behind6_22064, Box* sunX_22063, Box* w_22026) { Globals& G = *now_; 
return (num(behind6_22064->v) * num(({ const Value t43071[] = {Value(({ double t43072 = (num(sunX_22063->v) - num(x_24651)); (t43072 / (num(w_22026->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43071, uint32_t(3)); })));
}
// function 92068
Value w2879(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26359 = c.fn->held_()[0]; const Value H7_26360 = c.fn->held_()[1]; const double s2_26361 = num(c.fn->held_()[2]);  Value K3_26367 = c[0]; Value P16_26368 = c[1]; 
Value L5_26369 = get(K3_26367, NM(207), SITE(29215)); Value c2_26370 = get(K3_26367, NM(186), SITE(29216)); double a3_26371 = (num(W9_26359) * 0.1); double w2_26372 = (num(W9_26359) * 0.56); double b_26373 = 3.0; double h4_26374 = (num(H7_26360) - 1.0); Value C7_26375 = ({ const Value t46115[] = {K3_26367, Value(Jmod(s2_26361, 13.0)), Value(9.0)}; call(G.hue2_2912, undefined, t46115, uint32_t(3)); }); Value D11_26376 = ({ const Value t46116[] = {K3_26367, Value(Jmod((s2_26361 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2912, undefined, t46116, uint32_t(3)); }); double lum2_26377 = (0.3 + (0.7 * num(get(L5_26369, NM(65), SITE(29217)))));
(void)({ const Value t46117 = P16_26368; ({ const Value t46118[] = {Value(a3_26371), Value(b_26373), Value(w2_26372), Value(h4_26374), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46117, NM(476), SITE(29218), t46118, uint32_t(5)); }); });
(void)({ const Value t46119 = c2_26370; invoke(t46119, NM(35), SITE(29219), nullptr, uint32_t(0)); });
(void)({ const Value t46120 = P16_26368; ({ const Value t46121[] = {listed({listed({Value((a3_26371 + 0.4)), Value((b_26373 + 0.4))}), listed({Value(((a3_26371 + w2_26372) - 0.4)), Value((b_26373 + 0.4))}), listed({Value(((a3_26371 + w2_26372) - 0.4)), Value(((b_26373 + h4_26374) - 0.4))}), listed({Value((a3_26371 + 0.4)), Value(((b_26373 + h4_26374) - 0.4))})})}; invoke(t46120, NM(314), SITE(29220), t46121, uint32_t(1)); }); });
(void)({ const Value t46122 = c2_26370; invoke(t46122, NM(121), SITE(29221), nullptr, uint32_t(0)); });
{ double e_26378 = 0.0;
for (; (e_26378 < 5.0); (e_26378 = (e_26378 + 1.0))) {
{
double u_26379 = (0.5 + (0.5 * std::sin(({ double t46125 = (({ Value t46124 = get(K3_26367, NM(502), SITE(29222)); (num(t46124) * (0.23 + (0.05 * e_26378))); }) + s2_26361); (t46125 + (e_26378 * 1.9)); })))); double v_26380 = (0.5 + (0.5 * std::sin((({ double t46126 = (num(get(K3_26367, NM(502), SITE(29223))) * 0.19); (t46126 + (e_26378 * 2.3)); }) + s2_26361)))); double R6_26381 = (h4_26374 * (0.5 + (0.16 * e_26378))); Value g_26382 = ({ const Value t46127 = c2_26370; ({ const Value t46128[] = {({ const Value t46129 = P16_26368; ({ const Value t46130[] = {Value((a3_26371 + (w2_26372 * u_26379)))}; invoke(t46129, NM(477), SITE(29224), t46130, uint32_t(1)); }); }), ({ const Value t46131 = P16_26368; ({ const Value t46132[] = {Value((b_26373 + (h4_26374 * v_26380)))}; invoke(t46131, NM(560), SITE(29225), t46132, uint32_t(1)); }); }), Value(0.0), ({ const Value t46133 = P16_26368; ({ const Value t46134[] = {Value((a3_26371 + (w2_26372 * u_26379)))}; invoke(t46133, NM(477), SITE(29226), t46134, uint32_t(1)); }); }), ({ const Value t46135 = P16_26368; ({ const Value t46136[] = {Value((b_26373 + (h4_26374 * v_26380)))}; invoke(t46135, NM(560), SITE(29227), t46136, uint32_t(1)); }); }), Value((R6_26381 * num(get(P16_26368, NM(302), SITE(29228)))))}; invoke(t46127, NM(44), SITE(29229), t46128, uint32_t(6)); }); });
(void)({ const Value t46137 = g_26382; ({ const Value t46138[] = {Value(0.0), ({ const Value t46139 = K3_26367; ({ const Value t46140[] = {(truthy(double(i32(e_26378) & i32(1.0))) ? C7_26375 : D11_26376), Value((0.8 * lum2_26377))}; invoke(t46139, NM(555), SITE(29230), t46140, uint32_t(2)); }); })}; invoke(t46137, NM(45), SITE(29231), t46138, uint32_t(2)); }); });
(void)({ const Value t46141 = g_26382; ({ const Value t46142[] = {Value(1.0), ({ const Value t46143 = K3_26367; ({ const Value t46144[] = {(truthy(double(i32(e_26378) & i32(1.0))) ? C7_26375 : D11_26376), Value(0.0)}; invoke(t46143, NM(555), SITE(29232), t46144, uint32_t(2)); }); })}; invoke(t46141, NM(45), SITE(29233), t46142, uint32_t(2)); }); });
(void)({ const Value t46145 = g_26382; set(c2_26370, NM(27), t46145, SITE(29234)); t46145; });
(void)({ const Value t46146 = c2_26370; ({ const Value t46147[] = {({ const Value t46148 = P16_26368; ({ const Value t46149[] = {Value(a3_26371)}; invoke(t46148, NM(477), SITE(29235), t46149, uint32_t(1)); }); }), ({ const Value t46150 = P16_26368; ({ const Value t46151[] = {Value((b_26373 + h4_26374))}; invoke(t46150, NM(560), SITE(29236), t46151, uint32_t(1)); }); }), Value((w2_26372 * num(get(P16_26368, NM(302), SITE(29237))))), Value((h4_26374 * num(get(P16_26368, NM(302), SITE(29238)))))}; invoke(t46146, NM(46), SITE(29239), t46147, uint32_t(4)); }); });
}
} }
(void)({ const Value t46152 = P16_26368; ({ const Value t46153[] = {element(listed({TX(2113), TX(2114), TX(2115), TX(2116), TX(2117), TX(2118)}), Jmod(s2_26361, 6.0)), Value((a3_26371 + (w2_26372 / 2.0))), Value((b_26373 + (h4_26374 * 0.34))), Value(Jmin((h4_26374 * 0.44), (w2_26372 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46152, NM(39), SITE(29240), t46153, uint32_t(7)); }); });
(void)({ const Value t46154 = c2_26370; invoke(t46154, NM(40), SITE(29241), nullptr, uint32_t(0)); });
if (less(get(L5_26369, NM(65), SITE(29242)), Value(0.02), 1)) {
(void)({ const Value t46155[] = {K3_26367, ({ const Value t46156 = P16_26368; ({ const Value t46157[] = {Value((a3_26371 + (w2_26372 / 2.0)))}; invoke(t46156, NM(477), SITE(29243), t46157, uint32_t(1)); }); }), ({ const Value t46158 = P16_26368; ({ const Value t46159[] = {Value((b_26373 + (h4_26374 / 2.0)))}; invoke(t46158, NM(560), SITE(29244), t46159, uint32_t(1)); }); }), Value(((w2_26372 * 0.8) * num(get(P16_26368, NM(302), SITE(29245))))), C7_26375, Value((0.2 * num(get(L5_26369, NM(65), SITE(29246)))))}; call(G.glow2_2826, undefined, t46155, uint32_t(6)); });
}
return undefined;
}
// function 96991
Value w2962(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26905 = num(c.fn->held_()[0]); const double b_26906 = num(c.fn->held_()[1]);  Value u_26922 = c[0]; 
return ({ const Value t47451[] = {Value(a2_26905), Value(b_26906), u_26922}; call(G.mix3_265, undefined, t47451, uint32_t(3)); });
}
// kraalRing 97747
Value f2975(Value K2_26998, Value P15_26999, Value mat5_27000, double x_27001, double r4_27002, Value s2_27003) { 
Value wood5_27004 = ({ const Value t47620[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27000, undefined, t47620, uint32_t(1)); });
return made(SHAPE(519), {Value(function(w2977, "back", 0, {Value(x_27001), Value(r4_27002), s2_27003, P15_26999, wood5_27004}, 2)), Value(function(w2978, "front", 0, {Value(x_27001), Value(r4_27002), s2_27003, P15_26999, wood5_27004}, 2))});
}
// r4 100500
Value f3070(Value e_27713, Value world_27700, Value n3_27699, Box* i_27708) { Globals& G = *now_; 
return ({ const Value t49101[] = {get(world_27700, NM(492), SITE(30998)), add(Value((2780.0 + (num(n3_27699) * 31.0))), e_27713), i_27708->v}; call(G.hash_268, undefined, t49101, uint32_t(3)); });
}
Value w3070(const Call& c) { (void)c; const Value world_27700 = c.fn->held_()[0]; const Value n3_27699 = c.fn->held_()[1]; Box* i_27708 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3070(c[0], world_27700, n3_27699, i_27708)); }
// function 103897
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28911 = num(c.fn->held_()[0]); const double D11_28913 = num(c.fn->held_()[1]);  Value __28914 = c[0]; Value e_28915 = c[1]; 
return listed({listed({Value((((-h4_28911) + 2.0) + ((num(e_28915) * (G.STOPS_3275 - 4.0)) / 8.0))), Value((D11_28913 + 1.2))}), listed({Value((((-h4_28911) + 2.0) + ((num(e_28915) * (G.STOPS_3275 - 4.0)) / 8.0))), Value(((D11_28913 + 5.9) + (std::sin(((num(e_28915) / 8.0) * M_PI)) * 1.0)))})});
}
// r4 109602
Value f3279(double e_29654, Value world_29634, Value n3_29625, Box* i_29645) { Globals& G = *now_; 
return ({ const Value t53205[] = {get(world_29634, NM(492), SITE(33309)), Value(((1730.0 + e_29654) + (num(n3_29625) * 7.0))), i_29645->v}; call(G.hash_268, undefined, t53205, uint32_t(3)); });
}
// function 110550
Value w3286(const Call& c) { (void)c;   const Value c2_29750 = c.fn->held_()[0]; const Value P15_29742 = c.fn->held_()[1]; const Value a2_29743 = c.fn->held_()[2]; const Value h4_29744 = c.fn->held_()[3];  const Value t53384 = listOf(c[0]); Value x_29755 = element(t53384, 0.0); Value y_29756 = element(t53384, 1.0); Value i_29757 = c[1]; 
return ({ const Value t53385 = c2_29750; const Value t53386 = element(t53385, (truthy(i_29757) ? TX(257) : TX(258))); ({ const Value t53387[] = {({ const Value t53388 = P15_29742; ({ const Value t53389[] = {add(a2_29743, Value((num(x_29755) * num(h4_29744))))}; invoke(t53388, NM(477), SITE(33427), t53389, uint32_t(1)); }); }), ({ const Value t53390 = P15_29742; ({ const Value t53391[] = {Value((num(y_29756) * num(h4_29744)))}; invoke(t53390, NM(560), SITE(33428), t53391, uint32_t(1)); }); })}; call(t53386, t53385, t53387, uint32_t(2)); }); });
}
// stream3 111759
Value f3323(Value K2_30029) { Globals& G = *now_; 
const Value t53944 = K2_30029; needObject(t53944); Value c2_30030 = get(t53944, NM(186), SITE(33733)); Value css12_30031 = get(t53944, NM(555), SITE(33734)); Value mixc18_30032 = get(t53944, NM(556), SITE(33735)); Value L5_30033 = get(t53944, NM(207), SITE(33736)); Value PX_30034 = get(t53944, NM(592), SITE(33737)); Value PY_30035 = get(t53944, NM(593), SITE(33738)); Value world_30036 = get(t53944, NM(500), SITE(33739)); Value box11_30037 = get(t53944, NM(476), SITE(33740)); Value right2_30038 = get(t53944, NM(595), SITE(33741)); Value f3_30039 = get(t53944, NM(116), SITE(33742)); Value dz_30040 = get(t53944, NM(587), SITE(33743)); double st6_30041 = 8.0; double z1_30042 = 82.0; double z0_30043 = 57.0; double m3_30044 = (num(f3_30039) / num(add(Value(z1_30042), dz_30040))); double a2_30045 = (std::floor((({ Value t53947 = get(K2_30029, NM(103), SITE(33744)); (num(t53947) - (({ Value t53946 = ({ const Value t53945[] = {get(K2_30029, NM(103), SITE(33745)), Value(z1_30042)}; call(PX_30034, undefined, t53945, uint32_t(2)); }); (num(t53946) - num(get(box11_30037, NM(7), SITE(33746)))); }) / m3_30044)); }) / st6_30041)) - 2.0); double b_30046 = (std::ceil((num(({ Value t53949 = get(K2_30029, NM(103), SITE(33747)); add(t53949, Value(((num(right2_30038) - num(({ const Value t53948[] = {get(K2_30029, NM(103), SITE(33748)), Value(z1_30042)}; call(PX_30034, undefined, t53948, uint32_t(2)); }))) / m3_30044))); })) / st6_30041)) + 2.0); Value sky3_30048 = (truthy(get(L5_30033, NM(602), SITE(33752))) ? ({ const Value t53950[] = {get(L5_30033, NM(579), SITE(33749)), get(L5_30033, NM(13), SITE(33750)), Value(0.3)}; call(mixc18_30032, undefined, t53950, uint32_t(3)); }) : get(L5_30033, NM(579), SITE(33751)));
Box* l_30049 = box(Value(array()));

{ double i_30056 = a2_30045;
for (; (i_30056 <= b_30046); (i_30056 = (i_30056 + 1.0))) {
{
double X_30057 = (i_30056 * st6_30041);
if (f3324(X_30057, K2_30029)) {
(void)({ const Value t53952 = l_30049->v; ({ const Value t53953[] = {Value(X_30057)}; invoke(t53952, NM(2), SITE(33753), t53953, uint32_t(1)); }); });
} else {
(void)f3325(l_30049, c2_30030, PX_30034, z1_30042, PY_30035, K2_30029, z0_30043, css12_30031, mixc18_30032, L5_30033, sky3_30048);
}
}
} }
(void)f3325(l_30049, c2_30030, PX_30034, z1_30042, PY_30035, K2_30029, z0_30043, css12_30031, mixc18_30032, L5_30033, sky3_30048);
if (less(get(L5_30033, NM(65), SITE(33754)), Value(0.9), 1)) {
return undefined;
}
{ double e_30058 = 0.0;
for (; (e_30058 < 3.0); (e_30058 = (e_30058 + 1.0))) {
{
double z_30059 = (77.0 - (e_30058 * 7.0)); double m22_30060 = (num(f3_30039) / num(add(Value(z_30059), dz_30040)));
(void)({ const Value t53955 = c2_30030; invoke(t53955, NM(119), SITE(33755), nullptr, uint32_t(0)); });
{ double i_30061 = std::floor(((a2_30045 * st6_30041) / 11.0));
for (; (i_30061 <= ((b_30046 * st6_30041) / 11.0)); (i_30061 = (i_30061 + 1.0))) {
{
double X_30062 = (num(({ double t53958 = i_30061; add(Value(t53958), ({ const Value t53957[] = {get(world_30036, NM(492), SITE(33756)), Value((1690.0 + e_30058)), Value(i_30061)}; call(G.hash_268, undefined, t53957, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t53959[] = {get(world_30036, NM(492), SITE(33757)), Value((1693.0 + e_30058)), Value(i_30061)}; call(G.hash_268, undefined, t53959, uint32_t(3)); }), Value(0.55), 1) || !f3324(X_30062, K2_30029))) {
continue;
}
Value x_30063 = ({ const Value t53960[] = {Value(X_30062), Value(z_30059)}; call(PX_30034, undefined, t53960, uint32_t(2)); }); Value y_30064 = ({ const Value t53961[] = {({ const Value t53962[] = {K2_30029, Value(X_30062)}; call(G.levOf_3513, undefined, t53962, uint32_t(2)); }), Value(z_30059)}; call(PY_30035, undefined, t53961, uint32_t(2)); }); double w_30065 = ((2.0 + (3.4 * num(({ const Value t53963[] = {get(world_30036, NM(492), SITE(33758)), Value(1696.0), Value(i_30061), Value(e_30058)}; call(G.hash_268, undefined, t53963, uint32_t(4)); })))) * m22_30060);
(void)({ const Value t53964 = c2_30030; ({ const Value t53965[] = {add(x_30063, Value(w_30065)), y_30064}; invoke(t53964, NM(326), SITE(33759), t53965, uint32_t(2)); }); });
(void)({ const Value t53966 = c2_30030; ({ const Value t53967[] = {add(x_30063, Value((1.4 * std::sin(({ double t53968 = (num(get(K2_30029, NM(502), SITE(33760))) * 0.4); (t53968 + i_30061); }))))), y_30064, Value(w_30065), Value(Jmax(0.8, (w_30065 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53966, NM(324), SITE(33761), t53967, uint32_t(7)); }); });
}
} }
(void)({ const Value t53973 = ({ const Value t53969[] = {({ const Value t53970[] = {({ const Value t53971 = L5_30033; ({ const Value t53972[] = {((e_30058 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t53971, NM(193), SITE(33762), t53972, uint32_t(1)); }); }), get(L5_30033, NM(104), SITE(33763)), Value(0.15)}; call(mixc18_30032, undefined, t53970, uint32_t(3)); }), Value(0.42)}; call(css12_30031, undefined, t53969, uint32_t(2)); }); set(c2_30030, NM(27), t53973, SITE(33764)); t53973; });
(void)({ const Value t53974 = c2_30030; invoke(t53974, NM(204), SITE(33765), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// over16 111905
Value f3335(Value K2_30162, Value n3_30163, Value z_30164, Value i0_30165, Value N8_30166, Value x02_30167, Value dx_30168, Value SP_30169, Value Y_30170) { Globals& G = *now_; 
(void)({ const Value t54180 = G.view6_3470; ({ const Value t54181[] = {K2_30162, n3_30163, z_30164, i0_30165, N8_30166, x02_30167, dx_30168, SP_30169, Y_30170}; invoke(t54180, NM(159), SITE(33876), t54181, uint32_t(9)); }); });
Value A3_30171 = ({ Value t54182 = get(K2_30162, NM(646), SITE(33877)); element(t54182, get(K2_30162, NM(647), SITE(33878))); }); Value B14_30172 = ({ Value t54183 = get(K2_30162, NM(646), SITE(33879)); element(t54183, get(K2_30162, NM(649), SITE(33880))); });
if (truthy(({ const bool t54184 = (equal(z_30164, Value(95.0)) || equal(z_30164, Value(68.0))); !t54184 ? Value(t54184) : f3336(TX(2252), A3_30171, B14_30172); }))) {
(void)f3121(K2_30162, z_30164, i0_30165, N8_30166, x02_30167, dx_30168, SP_30169, Y_30170, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54185 = element(G.WET_3515, z_30164); !truthy(t54185) ? t54185 : f3336(TX(2248), A3_30171, B14_30172); }))) {
(void)f3320(K2_30162, n3_30163, z_30164, i0_30165, N8_30166, dx_30168);
}
if (truthy(({ const bool t54186 = equal(z_30164, Value(68.0)); !t54186 ? Value(t54186) : f3336(TX(2249), A3_30171, B14_30172); }))) {
(void)f3323(K2_30162);
}
if (truthy(({ const Value t54187 = element(G.CANE_3516, z_30164); !truthy(t54187) ? t54187 : f3336(TX(2250), A3_30171, B14_30172); }))) {
(void)f3327(K2_30162, n3_30163, z_30164, i0_30165, N8_30166, x02_30167, dx_30168, SP_30169, Y_30170);
}
if (truthy(({ const bool t54188 = ((equal(z_30164, Value(68.0)) || equal(z_30164, Value(150.0))) || equal(z_30164, Value(260.0))); !t54188 ? Value(t54188) : f3336(TX(2251), A3_30171, B14_30172); }))) {
(void)f3333(K2_30162, n3_30163, z_30164, i0_30165, N8_30166, x02_30167, dx_30168, SP_30169, Y_30170);
}
if (truthy(({ const bool t54189 = (((equal(z_30164, Value(1800.0)) || equal(z_30164, Value(900.0))) || equal(z_30164, Value(480.0))) || equal(z_30164, Value(260.0))); !t54189 ? Value(t54189) : f3336(TX(1991), A3_30171, B14_30172); }))) {
(void)({ const Value t54190[] = {K2_30162, z_30164, i0_30165, N8_30166, x02_30167, dx_30168, SP_30169, Y_30170}; call(G.skyline3_7705, undefined, t54190, uint32_t(8)); });
}
return undefined;
}
Value w3335(const Call& c) { (void)c;  return Value(f3335(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 112167
Value w3357(const Call& c) { (void)c;   const Value K2_30367 = c.fn->held_()[0];  Value q2_30370 = c[0]; 
return Value(((equal(get(q2_30370, NM(83), SITE(34103)), TX(492)) && ({ double t54793 = (num(get(q2_30370, NM(103), SITE(34104))) - 700.0); less(Value(t54793), get(K2_30367, NM(103), SITE(34105)), 0); })) && ({ Value t54794 = add(get(q2_30370, NM(101), SITE(34106)), Value(700.0)); less(t54794, get(K2_30367, NM(103), SITE(34107)), 1); })));
}
// visit3 115080
Value f3378(Value s2_30568, Value v_30569, Value len3_30570, bool own9_30571, Value o_30572, Box* A3_30525, Value n3_30534, Value q2_30531, Box* S44_30532, Value held6_30537, Value eager_30535, Value mine7_30536, Value under13_30539, Value asks_30538) { Globals& G = *now_; 
double h4_30573 = (num(len3_30570) / 2.0); double u2_30574 = std::fabs(num(v_30569)); Value far8_30575 = (own9_30571 ? ({ const Value t55552[] = {Value(u2_30574), Value(({ Value t55554 = get(A3_30525->v, NM(60), SITE(34616)); (num(t55554) * Jsign(num(({ const Value t55553 = v_30569; truthy(t55553) ? t55553 : Value(1.0); })))); }))}; call(G.reach5_3598, undefined, t55552, uint32_t(2)); }) : Value((((u2_30574 * 2.3) + ((u2_30574 * u2_30574) / 16.0)) + 17.0)));
{ double k_30576 = 0.0;
for (; less(Value(k_30576), n3_30534, 0); (k_30576 = (k_30576 + 1.0))) {
{
double d_30577 = (num(({ Value t55556 = get(q2_30531, NM(1710), SITE(34617)); element(t55556, k_30576); })) - num(s2_30568)); bool slow5_30578 = (u2_30574 < 0.7); Value dirs_30579 = (own9_30571 ? (slow5_30578 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30569)))})) : listed({get(o_30572, NM(370), SITE(34618))}));
if ((std::fabs(d_30577) < (h4_30573 + ((own9_30571 || (((d_30577 * num(get(o_30572, NM(370), SITE(34619)))) < 0.0) && less(({ Value t55557 = get(S44_30532->v, NM(171), SITE(34620)); element(t55557, k_30576); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55558 = 1.0; put(held6_30537, Value(k_30576), Value(t55558)); t55558; });
(void)({ const double t55559 = 0.0; put(eager_30535, Value(k_30576), Value(t55559)); t55559; });
if (own9_30571) {
(void)({ const double t55560 = 1.0; put(mine7_30536, Value(k_30576), Value(t55560)); t55560; });
} else {
(void)({ const Value t55561 = element(under13_30539, k_30576); ({ const Value t55562[] = {o_30572}; invoke(t55561, NM(307), SITE(34621), t55562, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55563(dirs_30579); t55563.next();) { Value g_30581 = t55563.now();
{
double x_30582 = ((d_30577 * num(g_30581)) - h4_30573);
if (((x_30582 > 0.0) && less(Value(x_30582), (slow5_30578 ? Value((own9_30571 ? 9.0 : 22.0)) : far8_30575), 0))) {
{
double t_30583 = (own9_30571 ? (x_30582 / Jmax((u2_30574 + (Jmax(0.0, num(get(A3_30525->v, NM(60), SITE(34622)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30574 * u2_30574) + (5.0 * x_30582))) - u2_30574) / 2.5));
if (own9_30571) {
{
(void)({ const double t55564 = 1.0; put(mine7_30536, Value(k_30576), Value(t55564)); t55564; });
(void)({ double t55566 = k_30576; ({ const double t55565 = Jmin(num(element(eager_30535, k_30576)), t_30583); put(eager_30535, Value(t55566), Value(t55565)); t55565; }); });
}
} else {
(void)({ const Value t55567 = asks_30538; ({ const Value t55568[] = {listed({Value(t_30583), Value(k_30576), o_30572})}; invoke(t55567, NM(2), SITE(34623), t55568, uint32_t(1)); }); });
}
}
}
}
}
double past_30580 = (std::fabs(d_30577) - h4_30573);
if (((own9_30571 && less(({ Value t55569 = get(S44_30532->v, NM(171), SITE(34624)); element(t55569, k_30576); }), Value(0.5), 1)) && ((past_30580 < 2.6) || ((u2_30574 < 2.0) && (past_30580 < 5.0))))) {
{
(void)({ const double t55570 = 1.0; put(mine7_30536, Value(k_30576), Value(t55570)); t55570; });
(void)({ double t55572 = k_30576; ({ const double t55571 = Jmin(num(element(eager_30535, k_30576)), 2.0); put(eager_30535, Value(t55572), Value(t55571)); t55571; }); });
}
}
}
} }
return undefined;
}
// function 117219
Value w3459(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31141 = c.fn->held_()[0]; const Value z_31162 = c.fn->held_()[1]; Box* i_31167 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31168 = c[0]; 
return ({ const Value t56714[] = {get(Q6_31141, NM(492), SITE(35426)), ({ Value t56715 = add(Value(7400.0), n3_31168); add(t56715, Value((double(i32(num(z_31162)) | i32(0.0)) * 3.0))); }), i_31167->v}; call(G.hash_268, undefined, t56714, uint32_t(3)); });
}
// function 117297
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31219 = c.fn->held_()[0]; const Value d_31220 = c.fn->held_()[1]; const Value a2_31211 = c.fn->held_()[2]; const Value Q6_31141 = c.fn->held_()[3]; const double z_31210 = num(c.fn->held_()[4]); const Value K2_31140 = c.fn->held_()[5]; const Value j_31221 = c.fn->held_()[6]; const double zz_31222 = num(c.fn->held_()[7]); const Value L5_31144 = c.fn->held_()[8]; const double m3_31212 = num(c.fn->held_()[9]);   
{ Box* e_31223 = box(Value(0.0));
for (bool t56822 = false;; t56822 = true) { if (t56822) { e_31223 = box(e_31223->v); (e_31223->v = Value((num(e_31223->v) + 1.0)));
 } if (!less(e_31223->v, Value(3.0), 0)) break;
{
double C7_31224 = (num(X_31219) - ((num(d_31220) * num(e_31223->v)) * 9.7));
if (((C7_31224 < (num(a2_31211) - 2.0)) || less(Value(C7_31224), add(({ const Value t56823 = Q6_31141; ({ const Value t56824[] = {Value(z_31210)}; invoke(t56823, NM(129), SITE(35476), t56824, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t56825[] = {K2_31140, glue({TX(2314), Value((equal(e_31223->v, Value(0.0)) ? 1.0 : (equal(e_31223->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31221}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t56826 = K2_31140; ({ const Value t56827[] = {Value(C7_31224), Value(zz_31222)}; invoke(t56826, NM(592), SITE(35477), t56827, uint32_t(2)); }); }), ({ const Value t56828 = K2_31140; ({ const Value t56829[] = {add(({ const Value t56830 = Q6_31141; ({ const Value t56831[] = {Value(C7_31224)}; invoke(t56830, NM(640), SITE(35478), t56831, uint32_t(1)); }); }), Value(0.3)), Value(zz_31222)}; invoke(t56828, NM(593), SITE(35479), t56829, uint32_t(2)); }); }), Value(({ Value t56832 = get(K2_31140, NM(116), SITE(35480)); (num(t56832) / num(add(Value(zz_31222), get(K2_31140, NM(587), SITE(35481))))); })), Value(function(w3468, "", 1, {Value(reinterpret_cast<uint64_t>(e_31223), 0), j_31221}, 2)), get(L5_31144, NM(65), SITE(35482)), made(SHAPE(550), {Value(less(d_31220, Value(0.0), 0))})}; call(G.lay2_7773, undefined, t56825, uint32_t(11)); });
}
} }
(void)({ m3_31212; undefined; });
return undefined;
}
// tram 117406
Value f3495(Value B14_31286, double end2_31287, Value j_31288) { Globals& G = *now_; 
Value q2_31289 = (truthy(j_31288) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t56967 = B14_31286; ({ const Value t56968[] = {(truthy(end2_31287) ? ({ const Value t56969 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t56970[] = {Value(function(w3496, "", 1, {Value(end2_31287)}, 2))}; invoke(t56969, NM(16), SITE(35559), t56970, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t56967, NM(562), SITE(35560), t56968, uint32_t(3)); }); });
(void)({ const Value t56971 = B14_31286; ({ const Value t56972[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31289, Value(0.0)}; invoke(t56971, NM(476), SITE(35561), t56972, uint32_t(6)); }); });
(void)({ const Value t56973 = B14_31286; ({ const Value t56974[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31287) ? 7.4 : 8.8)), Value(1.3), ({ const Value t56975 = B14_31286; ({ const Value t56976[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t56975, NM(220), SITE(35562), t56976, uint32_t(3)); }); }), Value(0.6)}; invoke(t56973, NM(476), SITE(35563), t56974, uint32_t(6)); }); });
{ double x_31291 = (-3.2);
for (; (x_31291 < 3.0); (void)(x_31291 = (x_31291 + 2.2))) {
(void)({ const Value t56978 = B14_31286; ({ const Value t56979[] = {listed({listed({Value(x_31291), Value(1.35)}), listed({Value(x_31291), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t56978, NM(49), SITE(35564), t56979, uint32_t(3)); }); });
} }
{ double i_31292 = 0.0;
for (; (i_31292 < 6.0); (i_31292 = (i_31292 + 1.0))) {
if (less(({ const Value t56981[] = {j_31288, Value((end2_31287 + 3.0)), Value(i_31292)}; call(G.hash_268, undefined, t56981, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31293 = ((-3.8) + (i_31292 * 1.3));
(void)({ const Value t56982 = B14_31286; ({ const Value t56983[] = {Value(x_31293), Value(2.02), Value(0.16), (truthy(get(B14_31286, NM(126), SITE(35565))) ? ({ const Value t56984[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3704, undefined, t56984, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t56982, NM(349), SITE(35566), t56983, uint32_t(4)); }); });
(void)({ const Value t56985 = B14_31286; ({ const Value t56986[] = {Value((x_31293 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31286, NM(126), SITE(35567))) ? ({ const Value t56987[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3704, undefined, t56987, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t56985, NM(476), SITE(35568), t56986, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31287)) {
(void)({ const Value t56988 = B14_31286; ({ const Value t56989[] = {Value(((end2_31287 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31286, NM(126), SITE(35569))) ? ({ const Value t56990[] = {((end2_31287 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3704, undefined, t56990, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t56988, NM(476), SITE(35570), t56989, uint32_t(6)); }); });
}
return undefined;
}
// rails 117436
Value f3499(Value K2_31307, Value Q6_31308, double z_31309, Value U2_31310) { 
if (truthy(get(K2_31307, NM(1720), SITE(35579)))) {
{
(void)({ const Value t57006 = K2_31307; ({ const Value t57007[] = {TX(2189), made(SHAPE(560), {Value(z_31309)})}; invoke(t57006, NM(1720), SITE(35580), t57007, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31309), Value(function(w3500, "", 0, {K2_31307, Value(z_31309), Q6_31308, U2_31310}, 2))})});
}
// strip6 119363
Value f3657(Value a2_32476, Value b_32477, double d0_32478, double d1_32479, Value col_32480, Value c2_32473, Value p_32474) { 
(void)({ const Value t59714 = c2_32473; invoke(t59714, NM(119), SITE(37209), nullptr, uint32_t(0)); });
(void)({ const Value t59715 = c2_32473; ({ Arr* t59716 = array(1); spread(t59716, ({ const Value t59717[] = {a2_32476, Value(0.02), Value(d0_32478)}; call(p_32474, undefined, t59717, uint32_t(3)); })); const Value t59716r = invoke(t59715, NM(326), SITE(37210), t59716->a, uint32_t(t59716->n)); keep(t59716); t59716r; }); });
(void)({ const Value t59718 = c2_32473; ({ Arr* t59719 = array(1); spread(t59719, ({ const Value t59720[] = {b_32477, Value(0.02), Value(d0_32478)}; call(p_32474, undefined, t59720, uint32_t(3)); })); const Value t59719r = invoke(t59718, NM(276), SITE(37211), t59719->a, uint32_t(t59719->n)); keep(t59719); t59719r; }); });
(void)({ const Value t59721 = c2_32473; ({ Arr* t59722 = array(1); spread(t59722, ({ const Value t59723[] = {b_32477, Value(0.02), Value(d1_32479)}; call(p_32474, undefined, t59723, uint32_t(3)); })); const Value t59722r = invoke(t59721, NM(276), SITE(37212), t59722->a, uint32_t(t59722->n)); keep(t59722); t59722r; }); });
(void)({ const Value t59724 = c2_32473; ({ Arr* t59725 = array(1); spread(t59725, ({ const Value t59726[] = {a2_32476, Value(0.02), Value(d1_32479)}; call(p_32474, undefined, t59726, uint32_t(3)); })); const Value t59725r = invoke(t59724, NM(276), SITE(37213), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); });
(void)({ const Value t59727 = c2_32473; invoke(t59727, NM(277), SITE(37214), nullptr, uint32_t(0)); });
(void)({ const Value t59728 = col_32480; set(c2_32473, NM(27), t59728, SITE(37215)); t59728; });
(void)({ const Value t59729 = c2_32473; invoke(t59729, NM(204), SITE(37216), nullptr, uint32_t(0)); });
return undefined;
}
// function 119466
Value w3665(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32542 = c.fn->held_()[0]; const double i_32543 = num(c.fn->held_()[1]);   
Value l_32544 = Value(array()); Value u_32545 = ({ const Value t59889[] = {q2_32542, Value(i_32543)}; call(G.role_3759, undefined, t59889, uint32_t(2)); }); double n3_32546 = (equal(u_32545, Value(3.0)) ? 5.0 : (equal(u_32545, Value(4.0)) ? 2.0 : 1.0)); Value a2_32547 = add(element(get(q2_32542, NM(1710), SITE(37296)), i_32543), Value(7.0)); double w_32548 = (({ Value t59890 = element(get(q2_32542, NM(1710), SITE(37297)), (i_32543 + 1.0)); (num(t59890) - num(element(get(q2_32542, NM(1710), SITE(37298)), i_32543))); }) - 14.0); double sd_32549 = ((num(({ const Value t59891[] = {q2_32542}; call(G.sum2_3771, undefined, t59891, uint32_t(1)); })) * 10.0) + i_32543);
{ Box* e_32550 = box(Value(0.0));
for (bool t59892 = false;; t59892 = true) { if (t59892) { e_32550 = box(e_32550->v); (e_32550->v = Value((num(e_32550->v) + 1.0)));
 } if (!less(e_32550->v, Value(n3_32546), 0)) break;
{
Value X_32552 = add(a2_32547, Value(((w_32548 * num(({ Value t59893 = add(e_32550->v, Value(0.2)); add(t59893, Value((0.6 * num(f3666(1.0, sd_32549, e_32550))))); }))) / n3_32546)));
(void)({ const Value t59894 = l_32544; ({ const Value t59895[] = {made(SHAPE(590), {X_32552, Value((37.1 + (0.4 * num(f3666(2.0, sd_32549, e_32550))))), Value(std::floor((num(f3666(3.0, sd_32549, e_32550)) * 1000000.0))), Value((less(f3666(4.0, sd_32549, e_32550), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32545, Value(3.0), 0) || (equal(u_32545, Value(3.0)) && (Jmod(num(e_32550->v), 2.0) == 0.0)))), (equal(u_32545, Value(3.0)) ? ({ Value t59896 = listed({TX(497), TX(499), TX(1209), TX(498), TX(497)}); element(t59896, e_32550->v); }) : ({ Value t59897 = listed({TX(1376), TX(1209), TX(925), TX(117)}); element(t59897, std::floor((4.0 * num(f3666(5.0, sd_32549, e_32550))))); })), Value((equal(u_32545, Value(3.0)) && equal(e_32550->v, Value(1.0)))), Value(equal(u_32545, Value(4.0)))})}; invoke(t59894, NM(2), SITE(37299), t59895, uint32_t(1)); }); });
if ((equal(u_32545, Value(3.0)) && equal(e_32550->v, Value(0.0)))) {
(void)({ const Value t59898 = l_32544; ({ const Value t59899[] = {made(SHAPE(591), {add(X_32552, Value(1.1)), Value(37.3), Value(std::floor((num(f3666(6.0, sd_32549, e_32550)) * 1000000.0))), Value((-1.0)), TX(497)})}; invoke(t59898, NM(2), SITE(37300), t59899, uint32_t(1)); }); });
}
if ((equal(u_32545, Value(3.0)) && equal(e_32550->v, Value(3.0)))) {
(void)({ const Value t59900 = l_32544; ({ const Value t59901[] = {made(SHAPE(592), {Value((num(X_32552) - 1.0)), Value(37.2), Value(std::floor((num(f3666(7.0, sd_32549, e_32550)) * 1000000.0))), Value(1.0), TX(499), Value(1.0)})}; invoke(t59900, NM(2), SITE(37301), t59901, uint32_t(1)); }); });
}
}
} }
return l_32544;
}
// mist3 122600
Value f3784(Value K2_33447, Value n3_33448, Value z_33449, Value i0_33450, Value N8_33451, Value x02_33452, Value dx_33453, Value SP_33454, Value Y_33455) { Globals& G = *now_; 
const Value t61768 = K2_33447; needObject(t61768); Value c2_33456 = get(t61768, NM(186), SITE(38449)); Value L5_33457 = get(t61768, NM(207), SITE(38450)); Value css12_33458 = get(t61768, NM(555), SITE(38451)); Value mixc18_33459 = get(t61768, NM(556), SITE(38452)); Value here3_33460 = get(t61768, NM(501), SITE(38453)); Value t_33461 = ({ const Value t61769[] = {K2_33447}; call(G.hourOf_3893, undefined, t61769, uint32_t(1)); }); double dawn_33462 = ({ Value t61772 = ({ const Value t61770[] = {t_33461, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61770, uint32_t(3)); }); (num(t61772) * (1.0 - num(({ const Value t61771[] = {t_33461, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61771, uint32_t(3)); })))); }); Value sd_33463 = get(get(K2_33447, NM(500), SITE(38454)), NM(492), SITE(38455)); double G22_33464 = (num(z_33449) * 0.6); Value T6_33465 = ({ const Value t61773 = K2_33447; ({ const Value t61774[] = {add(TX(2390), n3_33448), Value(1.2)}; invoke(t61773, NM(639), SITE(38456), t61774, uint32_t(2)); }); });
(void)({ const Value t61775 = c2_33456; invoke(t61775, NM(35), SITE(38457), nullptr, uint32_t(0)); });
(void)({ const Value t61779 = ({ const Value t61776[] = {({ const Value t61777[] = {get(L5_33457, NM(579), SITE(38458)), ({ const Value t61778[] = {get(L5_33457, NM(49), SITE(38459)), G.WHITE25_3884, Value((0.8 * num(get(L5_33457, NM(576), SITE(38460)))))}; call(mixc18_33459, undefined, t61778, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33457, NM(576), SITE(38461))))))}; call(mixc18_33459, undefined, t61777, uint32_t(3)); })}; call(css12_33458, undefined, t61776, uint32_t(1)); }); set(c2_33456, NM(27), t61779, SITE(38462)); t61779; });
{ Box* i_33466 = box(Value((std::floor((((num(i0_33450) * num(dx_33453)) - num(T6_33465)) / G22_33464)) - 1.0)));
for (bool t61780 = false;; t61780 = true) { if (t61780) { i_33466 = box(i_33466->v); (i_33466->v = Value((num(i_33466->v) + 1.0)));
 } if (!({ Value t61781 = i_33466->v; less(t61781, Value((std::ceil((((num(add(i0_33450, N8_33451)) * num(dx_33453)) - num(T6_33465)) / G22_33464)) + 1.0)), 2); })) break;
{
Value X_33468 = add(Value((num(({ Value t61782 = i_33466->v; add(t61782, f3785(1.0, sd_33463, n3_33448, i_33466)); })) * G22_33464)), T6_33465); double a2_33469 = ({ double t61789 = ({ double t61788 = ({ Value t61786 = ({ const Value t61783 = get(K2_33447, NM(500), SITE(38463)); ({ const Value t61784[] = {X_33468, Value(function(w3786, "", 1, {}, 2))}; invoke(t61783, NM(267), SITE(38464), t61784, uint32_t(2)); }); }); (num(t61786) * ({ double t61785 = ((0.06 + (0.6 * dawn_33462)) + (0.42 * num(get(here3_33460, NM(754), SITE(38465))))); (t61785 + (0.2 * num(get(here3_33460, NM(533), SITE(38466))))); })); }); (t61788 * ({ double t61787 = (0.4 + (0.6 * num(get(L5_33457, NM(576), SITE(38467))))); (t61787 + (0.2 * num(get(L5_33457, NM(606), SITE(38468))))); })); }); (t61789 - (num(f3785(0.0, sd_33463, n3_33448, i_33466)) * 0.5)); });
if ((a2_33469 < 0.04)) {
continue;
}
Value x_33470 = ({ const Value t61790 = K2_33447; ({ const Value t61791[] = {X_33468, z_33449}; invoke(t61790, NM(592), SITE(38469), t61791, uint32_t(2)); }); }); Value j_33471 = ({ const Value t61792[] = {Value(Jround(((num(x_33470) - num(x02_33452)) / num(SP_33454)))), Value(0.0), Value((num(N8_33451) - 1.0))}; call(G.clamp4_264, undefined, t61792, uint32_t(3)); }); double foot8_33472 = ({ Value t61797 = get(K2_33447, NM(591), SITE(38470)); Jmin(num(t61797), num(({ const Value t61793 = K2_33447; ({ const Value t61794[] = {Value((num(({ const Value t61795 = get(K2_33447, NM(500), SITE(38471)); ({ const Value t61796[] = {X_33468}; invoke(t61795, NM(42), SITE(38472), t61796, uint32_t(1)); }); })) - 1.0)), z_33449}; invoke(t61793, NM(593), SITE(38473), t61794, uint32_t(2)); }); }))); }); Value y_33473 = ({ const Value t61798[] = {Value(foot8_33472), element(Y_33455, j_33471), Value((0.15 + (0.4 * num(f3785(2.0, sd_33463, n3_33448, i_33466)))))}; call(G.mix3_265, undefined, t61798, uint32_t(3)); }); double w_33474 = (50.0 + (100.0 * num(f3785(3.0, sd_33463, n3_33448, i_33466)))); double h4_33475 = (4.0 + (6.0 * num(f3785(4.0, sd_33463, n3_33448, i_33466))));
if ((less(x_33470, Value((num(get(get(K2_33447, NM(476), SITE(38474)), NM(7), SITE(38475))) - w_33474)), 0) || less(x_33470, add(get(K2_33447, NM(595), SITE(38476)), Value(w_33474)), 1))) {
continue;
}
for (Walk t61799(listed({Value(1.0), Value(0.7), Value(0.44)})); t61799.next();) { Value q2_33478 = t61799.now();
{
(void)({ const double t61800 = (Jmin(0.5, a2_33469) * 0.4); set(c2_33456, NM(30), Value(t61800), SITE(38477)); t61800; });
(void)({ const Value t61801 = c2_33456; invoke(t61801, NM(119), SITE(38478), nullptr, uint32_t(0)); });
(void)({ const Value t61802 = c2_33456; ({ const Value t61803[] = {Value((num(x_33470) - (w_33474 * num(q2_33478)))), y_33473}; invoke(t61802, NM(326), SITE(38479), t61803, uint32_t(2)); }); });
(void)({ const Value t61804 = c2_33456; ({ const Value t61805[] = {Value((num(x_33470) - ((w_33474 * 0.5) * num(q2_33478)))), Value((num(y_33473) - ((h4_33475 * num(q2_33478)) * 1.3))), add(x_33470, Value(((w_33474 * 0.1) * num(q2_33478)))), Value((num(y_33473) - (h4_33475 * num(q2_33478)))), add(x_33470, Value((w_33474 * num(q2_33478)))), add(y_33473, Value((h4_33475 * 0.15)))}; invoke(t61804, NM(338), SITE(38480), t61805, uint32_t(6)); }); });
(void)({ const Value t61806 = c2_33456; ({ const Value t61807[] = {add(x_33470, Value(((w_33474 * 0.4) * num(q2_33478)))), add(y_33473, Value(((h4_33475 * 0.7) * num(q2_33478)))), Value((num(x_33470) - ((w_33474 * 0.5) * num(q2_33478)))), add(y_33473, Value(((h4_33475 * 0.6) * num(q2_33478)))), Value((num(x_33470) - (w_33474 * num(q2_33478)))), y_33473}; invoke(t61806, NM(338), SITE(38481), t61807, uint32_t(6)); }); });
(void)({ const Value t61808 = c2_33456; invoke(t61808, NM(204), SITE(38482), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61809 = c2_33456; invoke(t61809, NM(40), SITE(38483), nullptr, uint32_t(0)); });
return undefined;
}
// function 123197
Value w3837(const Call& c) { (void)c;   const Value a2_33864 = c.fn->held_()[0]; const Value w_33865 = c.fn->held_()[1]; const double n3_33877 = num(c.fn->held_()[2]); const double g_33874 = num(c.fn->held_()[3]); const double top3_33875 = num(c.fn->held_()[4]);  Value __33886 = c[0]; Value k_33887 = c[1]; 
return listed({listed({({ Value t62803 = add(a2_33864, Value(0.1)); add(t62803, Value(((num(k_33887) * (num(w_33865) - 0.2)) / n3_33877))); }), Value(g_33874)}), listed({({ Value t62804 = add(a2_33864, Value(0.1)); add(t62804, Value(((num(k_33887) * (num(w_33865) - 0.2)) / n3_33877))); }), Value(top3_33875)})});
}
// function 123759
Value w3900(const Call& c) { (void)c;     Value q3_34299 = c[0]; 
return Value(((equal(get(q3_34299, NM(256), SITE(39496)), TX(2108)) || equal(get(q3_34299, NM(256), SITE(39497)), TX(2392))) ? 1.0 : 0.0));
}
// hut7 124813
Value f3983(Value K2_34950, Value x_34951, Value y_34952, Value m3_34953, Value o_34954) { Globals& G = *now_; 
double s2_34955 = std::fabs(({ double t65841 = (num(get(o_34954, NM(495), SITE(40424))) * 7.0); (t65841 + (num(get(o_34954, NM(126), SITE(40425))) * 3.0)); })); Value P15_34957 = ({ const Value t65842[] = {K2_34950, x_34951, y_34952, m3_34953, ({ const Value t65843 = K2_34950; ({ const Value t65844[] = {get(K2_34950, NM(49), SITE(40426)), Value(0.5)}; invoke(t65843, NM(555), SITE(40427), t65844, uint32_t(2)); }); })}; call(G.pen6_3895, undefined, t65842, uint32_t(5)); }); bool snow2_34959 = (equal(get(({ const Value t65845 = get(K2_34950, NM(500), SITE(40428)); ({ const Value t65846[] = {get(o_34954, NM(477), SITE(40429))}; invoke(t65845, NM(81), SITE(40430), t65846, uint32_t(1)); }); }), NM(650), SITE(40431)), TX(2537)) && less(f3984(1.0, s2_34955), Value(0.6), 0)); double w_34960 = (11.0 + (4.0 * num(f3984(2.0, s2_34955)))); bool white2_34961 = less(get(K2_34950, NM(613), SITE(40432)), Value(0.3), 1);
(void)({ const double t65847 = 0.7; set(get(K2_34950, NM(186), SITE(40433)), NM(290), Value(t65847), SITE(40434)); t65847; });
(void)({ const Value t65848 = P15_34957; ({ const Value t65849[] = {Value(((-w_34960) / 2.0)), Value(0.0), Value(w_34960), Value(3.2), f3985(G.PLASTER4_4002, K2_34950, o_34954)}; invoke(t65848, NM(476), SITE(40435), t65849, uint32_t(5)); }); });
(void)({ const Value t65850 = P15_34957; ({ const Value t65851[] = {Value(((-w_34960) / 2.0)), Value(0.0), Value(w_34960), Value(1.1), f3985(element(G.WOOD5_4001, Jmod(s2_34955, 3.0)), K2_34950, o_34954)}; invoke(t65850, NM(476), SITE(40436), t65851, uint32_t(5)); }); });
Value col_34962 = f3985((white2_34961 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_34959 ? G.THATCH4_4027 : ({ Value t65852 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t65852, double(i32((num(f3984(3.0, s2_34955)) * 4.0)) | i32(0.0))); }))), K2_34950, o_34954);
if (snow2_34959) {
(void)({ const Value t65853 = P15_34957; ({ const Value t65854[] = {listed({listed({Value((((-w_34960) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_34960) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_34960 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_34960 / 2.0) + 0.8)), Value(2.8)})}), col_34962}; invoke(t65853, NM(562), SITE(40437), t65854, uint32_t(2)); }); });
} else {
(void)({ const Value t65855[] = {K2_34950, P15_34957, Value(0.0), Value(w_34960), Value(3.1), Value(3.2), col_34962, made(SHAPE(627), {Value(1.0), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t65855, uint32_t(8)); });
}
if (truthy(get(o_34954, NM(34), SITE(40438)))) {
{
(void)({ const Value t65856 = P15_34957; ({ const Value t65857[] = {Value(((w_34960 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3985(listed({Value(232.0), Value(230.0), Value(222.0)}), K2_34950, o_34954)}; invoke(t65856, NM(476), SITE(40439), t65857, uint32_t(5)); }); });
(void)({ const Value t65858 = P15_34957; ({ const Value t65859[] = {listed({listed({Value(((w_34960 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_34960 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_34960 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_34960 / 2.0) + 7.4)), Value(4.1)})}), f3985((white2_34961 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K2_34950, o_34954)}; invoke(t65858, NM(562), SITE(40440), t65859, uint32_t(2)); }); });
(void)({ const Value t65860 = P15_34957; ({ const Value t65861[] = {Value((((-w_34960) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3985(listed({Value(130.0), Value(120.0), Value(108.0)}), K2_34950, o_34954)}; invoke(t65860, NM(476), SITE(40441), t65861, uint32_t(5)); }); });
}
}
if (less(get(o_34954, NM(66), SITE(40442)), Value(0.02), 1)) {
{
(void)({ Value t65865 = get(K2_34950, NM(186), SITE(40445)); ({ const Value t65864 = ({ const Value t65862 = K2_34950; ({ const Value t65863[] = {G.WARM25_3885, get(o_34954, NM(66), SITE(40443))}; invoke(t65862, NM(555), SITE(40444), t65863, uint32_t(2)); }); }); set(t65865, NM(27), t65864, SITE(40446)); t65864; }); });
(void)({ const Value t65866 = get(K2_34950, NM(186), SITE(40447)); ({ const Value t65867[] = {({ const Value t65868 = P15_34957; ({ const Value t65869[] = {Value(((-w_34960) * 0.3))}; invoke(t65868, NM(477), SITE(40448), t65869, uint32_t(1)); }); }), ({ const Value t65870 = P15_34957; ({ const Value t65871[] = {Value(2.4)}; invoke(t65870, NM(560), SITE(40449), t65871, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_34953)))), Value(Jmax(1.2, (1.1 * num(m3_34953))))}; invoke(t65866, NM(46), SITE(40450), t65867, uint32_t(4)); }); });
(void)({ const Value t65872 = get(K2_34950, NM(186), SITE(40451)); ({ const Value t65873[] = {({ const Value t65874 = P15_34957; ({ const Value t65875[] = {Value((w_34960 * 0.1))}; invoke(t65874, NM(477), SITE(40452), t65875, uint32_t(1)); }); }), ({ const Value t65876 = P15_34957; ({ const Value t65877[] = {Value(2.4)}; invoke(t65876, NM(560), SITE(40453), t65877, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_34953)))), Value(Jmax(1.2, (1.1 * num(m3_34953))))}; invoke(t65872, NM(46), SITE(40454), t65873, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2], c[3], c[4])); }
// function 129078
Value w4031(const Call& c) { (void)c;     Value q2_35381 = c[0]; 
return ({ const Value t66736 = get(q2_35381, NM(1671), SITE(40924)); truthy(t66736) ? t66736 : Value(0.0); });
}
// function 129146
Value w4047(const Call& c) { (void)c;   const double sun_35486 = num(c.fn->held_()[0]); Box* e_35480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35456 = c.fn->held_()[3];  Value v_35489 = c[0]; 
return Value(({ double t66857 = (num(v_35489) * sun_35486); (t66857 * (0.96 + (0.08 * num(({ Value t66856 = add(Value(30.0), e_35480->v); f4044(t66856, i_35481->v, seed2_35456); }))))); }));
}
// card 130191
Value f4226(Value out10_36668, Value all6_36669, Value st6_36670, Value p_36671, Value side8_36672, Value o_36673, Value X_36674, Value h4_36675, double hx7_36676, double hd_36677, Value name_36678, Value high4_36679, Value sunk_36680, Value r4_36681, double i_36682, Value look7_36683, Value cross6_36684, Value fill_36685, Value shade10_36686) { Globals& G = *now_; if (missing(cross6_36684)) cross6_36684 = Value(0.0); if (missing(fill_36685)) fill_36685 = Value(false); if (missing(shade10_36686)) shade10_36686 = Value(false); 
Value c2_36687 = ({ const Value t68809 = st6_36670; ({ const Value t68810[] = {name_36678, Value(std::floor((num(({ const Value t68811[] = {Value(6.0)}; call(r4_36681, undefined, t68811, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36682) & i32(1.0))), look7_36683}; invoke(t68809, NM(574), SITE(42451), t68810, uint32_t(4)); }); });
if (!truthy(c2_36687)) {
return undefined;
}
double half6_36688 = ({ double t68812 = (num(high4_36679) * 0.5); (t68812 / num(get(c2_36687, NM(111), SITE(42452)))); }); Value lb_36689 = ({ const Value t68813[] = {p_36671, Value((num(side8_36672) * num(o_36673)))}; call(G.lay3_4147, undefined, t68813, uint32_t(2)); }); Value x_36690 = ({ Value t68814 = get(p_36671, NM(7), SITE(42453)); add(t68814, element(lb_36689, 0.0)); }); Value zq_36691 = ({ Value t68815 = get(p_36671, NM(493), SITE(42454)); add(t68815, element(lb_36689, 1.0)); }); double y02_36692 = ({ double t68818 = (({ double t68817 = (num(h4_36675) - num(get(out10_36668, NM(8), SITE(42455)))); (t68817 - ({ double t68816 = (num(high4_36679) * 0.06); (t68816 / num(get(c2_36687, NM(111), SITE(42456)))); })); }) - 0.15); (t68818 - (num(sunk_36680) * num(high4_36679))); }); double y12_36693 = (y02_36692 + (num(high4_36679) / num(get(c2_36687, NM(111), SITE(42457))))); bool f3_36694 = less(({ const Value t68819[] = {Value(7.0)}; call(r4_36681, undefined, t68819, uint32_t(1)); }), Value(0.5), 0); Value U2_36695 = ({ Value t68820 = get(c2_36687, NM(125), SITE(42458)); add(t68820, Value((truthy(fill_36685) ? 2.0 : 0.0))); }); Value u0_36696 = add(U2_36695, Value((f3_36694 ? 0.001 : 0.124))); Value u1_36697 = add(U2_36695, Value((f3_36694 ? 0.124 : 0.001))); Value v0_36698 = add(get(c2_36687, NM(296), SITE(42459)), Value(0.124)); Value v1_36699 = add(get(c2_36687, NM(296), SITE(42460)), Value(0.001)); double ec_36700 = ({ double t68823 = ({ Value t68821 = get(p_36671, NM(186), SITE(42461)); (num(t68821) * G.COS_4224); }); (t68823 - ({ double t68822 = (num(side8_36672) * num(get(p_36671, NM(126), SITE(42462)))); (t68822 * G.SIN_4225); })); }); double en_36701 = ({ double t68826 = ({ Value t68824 = get(p_36671, NM(126), SITE(42463)); (num(t68824) * G.COS_4224); }); (t68826 + ({ double t68825 = (num(side8_36672) * num(get(p_36671, NM(186), SITE(42464)))); (t68825 * G.SIN_4225); })); }); double tl_36702 = ({ const double t68827 = Jhypot(hx7_36676, hd_36677); truthy(t68827) ? t68827 : 1.0; }); double kc_36703 = (({ double t68828 = ((num(side8_36672) * num(get(p_36671, NM(186), SITE(42465)))) * hx7_36676); (t68828 - (num(get(p_36671, NM(126), SITE(42466))) * hd_36677)); }) / tl_36702); double kn_36704 = (({ double t68829 = ((num(side8_36672) * num(get(p_36671, NM(126), SITE(42467)))) * hx7_36676); (t68829 + (num(get(p_36671, NM(186), SITE(42468))) * hd_36677)); }) / tl_36702); double ks_36705 = ((((kc_36703 * ec_36700) + (kn_36704 * en_36701)) < 0.0) ? (-0.8) : 0.8); double kl_36706 = ({ const double t68830 = Jhypot((ec_36700 + (ks_36705 * kc_36703)), (en_36701 + (ks_36705 * kn_36704))); truthy(t68830) ? t68830 : 1.0; }); double tc__36707 = ((ec_36700 + (ks_36705 * kc_36703)) / kl_36706); double tn__36708 = ((en_36701 + (ks_36705 * kn_36704)) / kl_36706); double tc_36709 = (truthy(cross6_36684) ? (-tn__36708) : tc__36707); double tn_36710 = (truthy(cross6_36684) ? tc__36707 : tn__36708); Value A3_36711 = listed({Value((num(x_36690) - (tc_36709 * half6_36688))), Value(y02_36692), Value((num(zq_36691) - (tn_36710 * half6_36688)))}); Value B14_36712 = listed({add(x_36690, Value((tc_36709 * half6_36688))), Value(y02_36692), add(zq_36691, Value((tn_36710 * half6_36688)))});
(void)({ const Value t68832 = add(({ const Value t68831 = get(out10_36668, NM(1806), SITE(42469)); truthy(t68831) ? t68831 : Value(0.0); }), Value(1.0)); set(out10_36668, NM(1806), t68832, SITE(42470)); t68832; });
(void)({ const Value t68833 = all6_36669; ({ const Value t68834[] = {listed({X_36674, ({ Arr* t68835 = array(24); spread(t68835, A3_36711); t68835->push(u0_36696); t68835->push(v0_36698); spread(t68835, B14_36712); t68835->push(u1_36697); t68835->push(v0_36698); t68835->push(element(B14_36712, 0.0)); t68835->push(Value(y12_36693)); t68835->push(element(B14_36712, 2.0)); t68835->push(u1_36697); t68835->push(v1_36699); spread(t68835, A3_36711); t68835->push(u0_36696); t68835->push(v0_36698); t68835->push(element(B14_36712, 0.0)); t68835->push(Value(y12_36693)); t68835->push(element(B14_36712, 2.0)); t68835->push(u1_36697); t68835->push(v1_36699); t68835->push(element(A3_36711, 0.0)); t68835->push(Value(y12_36693)); t68835->push(element(A3_36711, 2.0)); t68835->push(u0_36696); t68835->push(v1_36699); Value{t68835}; }), fill_36685})}; invoke(t68833, NM(2), SITE(42471), t68834, uint32_t(1)); }); });
if (truthy(shade10_36686)) {
{
double gx_36713 = (({ double t68836 = ((num(side8_36672) * num(get(p_36671, NM(186), SITE(42472)))) * hd_36677); (t68836 + (num(get(p_36671, NM(126), SITE(42473))) * hx7_36676)); }) / 3.0); double gz_36714 = (({ double t68837 = ((num(side8_36672) * num(get(p_36671, NM(126), SITE(42474)))) * hd_36677); (t68837 - (num(get(p_36671, NM(186), SITE(42475))) * hx7_36676)); }) / 3.0); Value V5_36715 = ({ const Value t68839 = out10_36668; Value t68838 = get(t68839, NM(1813), SITE(42476)); if (!truthy(t68838)) { t68838 = Value(array()); set(t68839, NM(1813), t68838, SITE(42477)); } t68838; });
for (Walk t68840(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68840.next();) { const Value t68841 = listOf(t68840.now()); Value m3_36716 = element(t68841, 0.0); Value t_36717 = element(t68841, 1.0);
(void)({ const Value t68842 = V5_36715; ({ const Value t68843[] = {x_36690, Value((num(h4_36675) - num(get(out10_36668, NM(8), SITE(42478))))), zq_36691, Value((less(m3_36716, Value(0.0), 0) ? (num(u0_36696) - (num(U2_36695) - num(get(c2_36687, NM(125), SITE(42479))))) : (num(u1_36697) - (num(U2_36695) - num(get(c2_36687, NM(125), SITE(42480))))))), (truthy(t_36717) ? v1_36699 : v0_36698), Value((num(m3_36716) * half6_36688)), Value(({ double t68844 = (num(t_36717) * num(high4_36679)); (t68844 / num(get(c2_36687, NM(111), SITE(42481)))); })), Value(gx_36713), Value(gz_36714)}; invoke(t68842, NM(2), SITE(42482), t68843, uint32_t(9)); }); });
}
}
}
return undefined;
}
// stand5 130245
Value w4241(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36800 = c[0]; Value out10_36801 = c[1]; Value S03_36802 = c[2]; Value S110_36803 = c[3]; Value all6_36804 = c[4]; const Value t69006 = c[5]; needObject(t69006); Value tun_36805 = get(t69006, NM(1793), SITE(42586)); Value bri_36806 = get(t69006, NM(1810), SITE(42587)); Value town2_36807 = get(t69006, NM(487), SITE(42588)); Value stops2_36808 = get(t69006, NM(1811), SITE(42589)); Value rl2_36809 = c[6]; 
Value w_36810 = get(sc_36800, NM(4), SITE(42590)); Value st6_36811 = get(sc_36800, NM(268), SITE(42591)); Value sd_36812 = get(w_36810, NM(492), SITE(42592)); Value land2_36813 = get(sc_36800, NM(104), SITE(42593)); Value id_36814 = get(get(w_36810, NM(104), SITE(42594)), NM(80), SITE(42595)); Value hem_36815 = element(G.HEM2_4245, id_36814);
if (!truthy(hem_36815)) {
return undefined;
}
bool any2_36816 = false;
{ Value s2_36822 = S03_36802;
for (; (less(s2_36822, S110_36803, 2) && !any2_36816); (void)(s2_36822 = add(s2_36822, Value(25.0)))) {
(void)(any2_36816 = (less(f833(w_36810, s2_36822, Value((-1.0))), Value(130.0), 0) || less(f833(w_36810, s2_36822, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36816) {
return undefined;
}
Value keep4_36817 = ({ const Value t69016 = ({ const Value t69010 = ({ const Value t69009 = out10_36801; Value t69008 = get(t69009, NM(400), SITE(42596)); if (!truthy(t69008)) { t69008 = construct(global(NM(679), SITE(42598)), nullptr, uint32_t(0)); set(t69009, NM(400), t69008, SITE(42597)); } t69008; }); ({ const Value t69011[] = {S03_36802}; invoke(t69010, NM(75), SITE(42599), t69011, uint32_t(1)); }); }); truthy(t69016) ? t69016 : ({ const Value t69014 = ({ const Value t69012 = get(out10_36801, NM(400), SITE(42600)); ({ const Value t69013[] = {S03_36802, f4222(sc_36800, S03_36802, S110_36803)}; invoke(t69012, NM(76), SITE(42601), t69013, uint32_t(2)); }); }); ({ const Value t69015[] = {S03_36802}; invoke(t69014, NM(75), SITE(42602), t69015, uint32_t(1)); }); }); }); Value look7_36818 = ({ Value t69018 = (less(get(sc_36800, NM(613), SITE(42603)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69018, ({ const Value t69017 = get(st6_36811, NM(1460), SITE(42604)); truthy(t69017) ? t69017 : TX(2); })); }); Value signs_36819 = ({ const Value t69021 = ({ const Value t69019 = get(out10_36801, NM(100), SITE(42605)); ({ const Value t69020[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t69019, NM(70), SITE(42606), t69020, uint32_t(1)); }); }); ({ const Value t69022[] = {Value(function(w4243, "", 1, {}, 2))}; invoke(t69021, NM(16), SITE(42607), t69022, uint32_t(1)); }); }); bool humid_36820 = (equal(id_36814, TX(509)) || equal(id_36814, TX(560))); bool pines2_36821 = equal(id_36814, TX(48));
{ Box* j_36825 = box(Value(0.0));
for (bool t69023 = false;; t69023 = true) { if (t69023) { j_36825 = box(j_36825->v); (j_36825->v = Value((num(j_36825->v) + 1.0)));
 } if (!({ Value t69024 = j_36825->v; less(t69024, lengthOf(G.ROWS6_4246, SITE(42608)), 0); })) break;
for (Walk t69025(listed({Value((-1.0)), Value(1.0)})); t69025.next();) { Value side8_36826 = t69025.now();
{
const Value t69027 = listOf(({ Value t69026 = G.ROWS6_4246; element(t69026, j_36825->v); })); Value back6_36827 = element(t69027, 0.0); Value G22_36828 = element(t69027, 1.0);
{ Box* i_36829 = box(Value(std::ceil((num(S03_36802) / num(G22_36828)))));
for (bool t69028 = false;; t69028 = true) { if (t69028) { i_36829 = box(i_36829->v); (i_36829->v = Value((num(i_36829->v) + 1.0)));
 } if (!less(Value((num(i_36829->v) * num(G22_36828))), S110_36803, 0)) break;
{
if (less(({ const Value t69029 = get(out10_36801, NM(1806), SITE(42609)); truthy(t69029) ? t69029 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36831 = ({ double t69031 = (num(S110_36803) - 0.01); Jmin(t69031, (num(({ Value t69030 = i_36829->v; add(t69030, Value((0.85 * num(f4244(Value(0.0), sd_36812, i_36829, j_36825, side8_36826))))); })) * num(G22_36828))); }); Value edge7_36832 = f833(w_36810, Value(X_36831), side8_36826);
if (less(edge7_36832, Value(130.0), 1)) {
continue;
}
Value D11_36833 = ({ Value t69034 = add(edge7_36832, back6_36827); add(t69034, Value(({ double t69033 = ({ double t69032 = (num(f4244(Value(1.0), sd_36812, i_36829, j_36825, side8_36826)) - 0.3); (t69032 * (truthy(j_36825->v) ? 3.4 : 1.6)); }); (t69033 * (1.0 + (0.04 * num(back6_36827)))); }))); });
if (((less(D11_36833, Value((less(edge7_36832, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36825->v, Value(0.0)) && less(f4244(Value(2.0), sd_36812, i_36829, j_36825, side8_36826), Value(0.62), 1))) || less(f4244(Value(2.0), sd_36812, i_36829, j_36825, side8_36826), Value((pines2_36821 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69049 = ({ const Value t69047 = ({ const Value t69043 = ({ const Value t69039 = ({ const Value t69035 = tun_36805; ({ const Value t69036[] = {Value(function(w4245, "", 1, {Value(X_36831)}, 2))}; invoke(t69035, NM(73), SITE(42610), t69036, uint32_t(1)); }); }); truthy(t69039) ? t69039 : ({ const Value t69037 = bri_36806; ({ const Value t69038[] = {Value(function(w4246, "", 1, {Value(X_36831), D11_36833}, 2))}; invoke(t69037, NM(73), SITE(42611), t69038, uint32_t(1)); }); }); }); truthy(t69043) ? t69043 : ({ const bool t69042 = (less(side8_36826, Value(0.0), 1) && less(D11_36833, Value(72.0), 0)); !t69042 ? Value(t69042) : ({ const Value t69040 = stops2_36808; ({ const Value t69041[] = {Value(function(w4247, "", 1, {Value(X_36831)}, 2))}; invoke(t69040, NM(73), SITE(42612), t69041, uint32_t(1)); }); }); }); }); truthy(t69047) ? t69047 : ({ const bool t69046 = less(D11_36833, Value(60.0), 0); !t69046 ? Value(t69046) : ({ const Value t69044 = town2_36807; ({ const Value t69045[] = {Value(function(w4248, "", 1, {Value(X_36831)}, 2))}; invoke(t69044, NM(73), SITE(42613), t69045, uint32_t(1)); }); }); }); }); truthy(t69049) ? t69049 : ({ const Value t69048[] = {keep4_36817, Value(X_36831), D11_36833, side8_36826}; call(G.held3_4242, undefined, t69048, uint32_t(4)); }); }))) {
continue;
}
Value p_36834 = ({ const Value t69050 = sc_36800; ({ const Value t69051[] = {Value(X_36831), out10_36801}; invoke(t69050, NM(178), SITE(42614), t69051, uint32_t(2)); }); }); Value o_36835 = add((less(side8_36826, Value(0.0), 0) ? get(p_36834, NM(1784), SITE(42615)) : get(p_36834, NM(1785), SITE(42616))), D11_36833); Value z_36836 = ({ const Value t69052 = sc_36800; ({ const Value t69053[] = {p_36834, Value((num(side8_36826) * num(o_36835)))}; invoke(t69052, NM(1807), SITE(42617), t69053, uint32_t(2)); }); }); Value h4_36837 = ({ const Value t69054 = sc_36800; ({ const Value t69055[] = {p_36834, side8_36826, o_36835, Value(X_36831)}; invoke(t69054, NM(1264), SITE(42618), t69055, uint32_t(4)); }); });
if (truthy(({ const Value t69070 = ({ const bool t69066 = ((less(({ const Value t69056 = land2_36813; ({ const Value t69057[] = {Value(X_36831), z_36836, side8_36826}; invoke(t69056, NM(599), SITE(42619), t69057, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36821 && less(h4_36837, Value(1900.0), 1)) && ({ Value t69059 = f4244(Value(3.0), sd_36812, i_36829, j_36825, side8_36826); less(t69059, ({ const Value t69058[] = {h4_36837, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69058, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69060 = sc_36800; ({ const Value t69061[] = {Value(X_36831), z_36836, h4_36837}; invoke(t69060, NM(1592), SITE(42620), t69061, uint32_t(3)); }); }), null)); t69066 ? Value(t69066) : ({ const Value t69065 = ({ const bool t69062 = less(side8_36826, Value(0.0), 0); !t69062 ? Value(t69062) : lengthOf(rl2_36809, SITE(42621)); }); !truthy(t69065) ? t69065 : Value(less(({ const Value t69063 = get(sc_36800, NM(342), SITE(42622)); ({ const Value t69064[] = {rl2_36809, Value(X_36831), add(Value(30.0), o_36835)}; invoke(t69063, NM(530), SITE(42623), t69064, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69070) ? t69070 : Value(({ Value t69069 = f4244(Value(3.0), sd_36812, i_36829, j_36825, side8_36826); less(t69069, ({ const Value t69067 = land2_36813; ({ const Value t69068[] = {Value(X_36831), z_36836}; invoke(t69067, NM(137), SITE(42624), t69068, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36838 = (num(({ const Value t69071 = sc_36800; ({ const Value t69072[] = {({ const Value t69073 = sc_36800; ({ const Value t69074[] = {Value((X_36831 + 3.0)), out10_36801}; invoke(t69073, NM(178), SITE(42625), t69074, uint32_t(2)); }); }), side8_36826, o_36835, Value((X_36831 + 3.0))}; invoke(t69071, NM(1264), SITE(42626), t69072, uint32_t(4)); }); })) - num(h4_36837)); double hd_36839 = (num(({ const Value t69075 = sc_36800; ({ const Value t69076[] = {p_36834, side8_36826, add(o_36835, Value(3.0)), Value(X_36831)}; invoke(t69075, NM(1264), SITE(42627), t69076, uint32_t(4)); }); })) - num(h4_36837)); double steep3_36840 = (Jhypot(hx7_36838, hd_36839) / 3.0);
if ((steep3_36840 > (humid_36820 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69079 = (less(D11_36833, Value(26.0), 0) && less(side8_36826, Value(0.0), 1)); !t69079 ? Value(t69079) : ({ const Value t69077[] = {signs_36819, Value(X_36831), D11_36833, ({ const Value t69078 = get(p_36834, NM(152), SITE(42628)); truthy(t69078) ? t69078 : Value(0.0); })}; call(G.hides_4247, undefined, t69077, uint32_t(4)); }); }))) {
continue;
}
Value name_36841 = hem_36815; double high4_36842 = (pines2_36821 ? (0.6 + (0.7 * num(f4244(Value(4.0), sd_36812, i_36829, j_36825, side8_36826)))) : (1.1 + (1.5 * num(f4244(Value(4.0), sd_36812, i_36829, j_36825, side8_36826))))); double sunk_36843 = 0.1;
Value young2_36844 = ({ const Value t69084 = ({ const Value t69081 = ({ const bool t69080 = equal(id_36814, TX(509)); !t69080 ? Value(t69080) : j_36825->v; }); !truthy(t69081) ? t69081 : Value(less(j_36825->v, Value(6.0), 0)); }); !truthy(t69084) ? t69084 : Value(({ Value t69083 = f4244(Value(15.0), sd_36812, i_36829, j_36825, side8_36826); less(t69083, ({ Value t69082 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69082, j_36825->v); }), 0); })); });
if (truthy(young2_36844)) {
{
bool reeds2_36851 = less(f4244(Value(16.0), sd_36812, i_36829, j_36825, side8_36826), Value(0.24), 0);
(void)(name_36841 = (reeds2_36851 ? TX(2564) : TX(2565)));
(void)(high4_36842 = (reeds2_36851 ? (4.5 + (4.0 * num(f4244(Value(4.0), sd_36812, i_36829, j_36825, side8_36826)))) : (2.0 + ({ double t69085 = (equal(j_36825->v, Value(1.0)) ? 1.0 : 2.2); (t69085 * num(f4244(Value(4.0), sd_36812, i_36829, j_36825, side8_36826))); }))));
}
} else {
if (truthy(j_36825->v)) {
{
Value q2_36852 = (pines2_36821 ? (less(f4244(Value(6.0), sd_36812, i_36829, j_36825, side8_36826), Value(0.74), 0) ? listed({TX(2566), Value(13.0), Value(25.0)}) : (less(f4244(Value(6.0), sd_36812, i_36829, j_36825, side8_36826), Value(0.88), 0) ? listed({TX(541), Value(2.6), Value(5.4)}) : listed({TX(2567), Value(3.0), Value(6.4)}))) : ({ const Value t69086 = sc_36800; ({ const Value t69087[] = {Value(X_36831), z_36836, h4_36837, f4244(Value(6.0), sd_36812, i_36829, j_36825, side8_36826), f4244(Value(5.0), sd_36812, i_36829, j_36825, side8_36826)}; invoke(t69086, NM(226), SITE(42629), t69087, uint32_t(5)); }); }));
if (!truthy(q2_36852)) {
continue;
}
(void)(name_36841 = element(q2_36852, 0.0));
(void)(high4_36842 = ({ Value t69089 = ({ const Value t69088[] = {element(q2_36852, 1.0), element(q2_36852, 2.0), Value((0.25 + (0.75 * num(f4244(Value(13.0), sd_36812, i_36829, j_36825, side8_36826)))))}; call(G.mix3_265, undefined, t69088, uint32_t(3)); }); (num(t69089) * (equal(j_36825->v, Value(1.0)) ? (0.5 + (0.3 * num(f4244(Value(14.0), sd_36812, i_36829, j_36825, side8_36826)))) : (equal(j_36825->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36843 = 0.02);
}
}
}
Value hb_36845 = ({ const Value t69090 = sc_36800; ({ const Value t69091[] = {p_36834, side8_36826, o_36835, Value(X_36831)}; invoke(t69090, NM(1809), SITE(42630), t69091, uint32_t(4)); }); });
if (equal(hb_36845, null)) {
continue;
}
(void)({ Value t69092 = name_36841; double t69093 = high4_36842; double t69094 = sunk_36843; Value t69095 = Value(function(w4249, "", 1, {sd_36812, Value(reinterpret_cast<uint64_t>(i_36829), 0), Value(reinterpret_cast<uint64_t>(j_36825), 0), side8_36826}, 2)); Value t69096 = i_36829->v; f4226(out10_36801, all6_36804, st6_36811, p_36834, side8_36826, o_36835, Value(X_36831), hb_36845, (hx7_36838 * 0.6), (hd_36839 * 0.6), t69092, Value(t69093), Value(t69094), t69095, num(t69096), look7_36818, Value(0.0), Value(less(j_36825->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// craters 130598
Value f4305(Value sc_37254, Value L5_37255, Value out10_37256, double S03_37257, Value len3_37258, Value free4_37259, Value toFro4_37260) { Globals& G = *now_; 
Value w_37261 = get(sc_37254, NM(4), SITE(43146)); Value sd_37262 = get(w_37261, NM(492), SITE(43147)); Value M7_37263 = get(sc_37254, NM(606), SITE(43148));
for (Walk t69788(listed({Value((-1.0)), Value(1.0)})); t69788.next();) { Value side8_37264 = t69788.now();
{ Box* n3_37265 = box(Value(0.0));
for (bool t69789 = false;; t69789 = true) { if (t69789) { n3_37265 = box(n3_37265->v); (n3_37265->v = Value((num(n3_37265->v) + 1.0)));
 } if (!({ Value t69790 = n3_37265->v; less(t69790, lengthOf(G.KINDS10_4260, SITE(43149)), 0); })) break;
{
const Value t69792 = listOf(({ Value t69791 = G.KINDS10_4260; element(t69791, n3_37265->v); })); Value G22_37266 = element(t69792, 0.0); Value often3_37267 = element(t69792, 1.0); Value r0_37268 = element(t69792, 2.0); Value r12_37269 = element(t69792, 3.0); Value d0_37270 = element(t69792, 4.0); Value d1_37271 = element(t69792, 5.0);
{ Box* i_37272 = box(Value(std::ceil(((S03_37257 - (num(G22_37266) * 0.5)) / num(G22_37266)))));
for (bool t69793 = false;; t69793 = true) { if (t69793) { i_37272 = box(i_37272->v); (i_37272->v = Value((num(i_37272->v) + 1.0)));
 } if (!({ double t69794 = (num(add(i_37272->v, Value(0.5))) * num(G22_37266)); less(Value(t69794), add(Value(S03_37257), len3_37258), 0); })) break;
{
double X_37274 = (num(({ Value t69795 = add(i_37272->v, Value(0.2)); add(t69795, Value((0.6 * num(f4306(1.0, sd_37262, n3_37265, side8_37264, i_37272))))); })) * num(G22_37266));
if (((less(f4306(0.0, sd_37262, n3_37265, side8_37264, i_37272), often3_37267, 1) || (X_37274 < S03_37257)) || less(Value(X_37274), add(Value(S03_37257), len3_37258), 3))) {
continue;
}
Value R6_37275 = add(r0_37268, Value(({ double t69796 = (num(r12_37269) - num(r0_37268)); (t69796 * Jpow(num(f4306(2.0, sd_37262, n3_37265, side8_37264, i_37272)), 1.7)); }))); Value D11_37276 = ({ const Value t69797[] = {add(d0_37270, Value((2.1 * num(R6_37275)))), d1_37271, Value(Jpow(num(f4306(3.0, sd_37262, n3_37265, side8_37264, i_37272)), 1.6))}; call(G.mix3_265, undefined, t69797, uint32_t(3)); }); double wide4_37277 = (2.1 * num(R6_37275));
if (truthy(({ const Value t69807 = ({ const Value t69804 = ({ const bool t69802 = (((num(D11_37276) - wide4_37277) < 14.0) || !truthy(({ const Value t69798[] = {Value(X_37274), Value(wide4_37277)}; call(free4_37259, undefined, t69798, uint32_t(2)); }))); t69802 ? Value(t69802) : ({ const Value t69801 = M7_37263; !truthy(t69801) ? t69801 : lengthOf(({ const Value t69799 = M7_37263; ({ const Value t69800[] = {Value((X_37274 - wide4_37277)), Value((X_37274 + wide4_37277))}; invoke(t69799, NM(1815), SITE(43150), t69800, uint32_t(2)); }); }), SITE(43151)); }); }); truthy(t69804) ? t69804 : ({ const Value t69803[] = {w_37261, Value(X_37274)}; call(G.domeAt_3607, undefined, t69803, uint32_t(2)); }); }); truthy(t69807) ? t69807 : Value(less(({ const Value t69805 = w_37261; ({ const Value t69806[] = {Value(X_37274), Value(function(w4307, "", 1, {}, 2))}; invoke(t69805, NM(267), SITE(43152), t69806, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69810 = ({ const Value t69808 = w_37261; ({ const Value t69809[] = {Value(((X_37274 - wide4_37277) - 20.0)), Value(((X_37274 + wide4_37277) + 20.0))}; invoke(t69808, NM(100), SITE(43153), t69809, uint32_t(2)); }); }); ({ const Value t69811[] = {Value(function(w4308, "", 1, {D11_37276, Value(wide4_37277), Value(X_37274)}, 2))}; invoke(t69810, NM(73), SITE(43154), t69811, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37278 = less(f4306(4.0, sd_37262, n3_37265, side8_37264, i_37272), Value(0.2), 0); double N8_37279 = (less(R6_37275, Value(9.0), 1) ? 16.0 : (less(R6_37275, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37280 = ({ double t69812 = ((fresh5_37278 ? 0.4 : (0.24 + (0.1 * num(f4306(5.0, sd_37262, n3_37265, side8_37264, i_37272))))) * num(R6_37275)); Jmin(t69812, (1.3 + (0.13 * num(R6_37275)))); }); double low__37281 = (0.05 * num(R6_37275)); double lift6_37282 = (0.05 + (0.006 * num(R6_37275))); Value rows6_37283 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37284 = Value(array());
Value p0_37285 = ({ const Value t69813 = sc_37254; ({ const Value t69814[] = {Value(X_37274), out10_37256}; invoke(t69813, NM(178), SITE(43155), t69814, uint32_t(2)); }); }); Value e0_37286 = (less(side8_37264, Value(0.0), 0) ? get(p0_37285, NM(1784), SITE(43156)) : get(p0_37285, NM(1785), SITE(43157))); Value H0_37287 = ({ const Value t69815 = sc_37254; ({ const Value t69816[] = {p0_37285, side8_37264, add(e0_37286, D11_37276), Value(X_37274)}; invoke(t69815, NM(1264), SITE(43158), t69816, uint32_t(4)); }); }); Value K2_37288 = get(({ const Value t69817 = sc_37254; ({ const Value t69818[] = {Value(X_37274), add(Value(30.0), D11_37276), H0_37287, side8_37264}; invoke(t69817, NM(1787), SITE(43159), t69818, uint32_t(4)); }); }), NM(186), SITE(43160)); Value pale2_37289 = ({ const Value t69819 = K2_37288; ({ const Value t69820[] = {Value(function(w4309, "", 1, {Value(fresh5_37278)}, 2))}; invoke(t69819, NM(16), SITE(43161), t69820, uint32_t(1)); }); }); Value wall6_37290 = ({ const Value t69821 = K2_37288; ({ const Value t69822[] = {Value(function(w4310, "", 1, {Value(fresh5_37278)}, 2))}; invoke(t69821, NM(16), SITE(43162), t69822, uint32_t(1)); }); }); Value dim15_37291 = ({ const Value t69823 = K2_37288; ({ const Value t69824[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69823, NM(16), SITE(43163), t69824, uint32_t(1)); }); }); Value tint4_37292 = listed({K2_37288, K2_37288, pale2_37289, wall6_37290, wall6_37290, dim15_37291}); Value tilt2_37293 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37294 = false;
{ double j_37301 = 0.0;
for (; (({ double t69826 = j_37301; less(Value(t69826), lengthOf(rows6_37283, SITE(43164)), 0); }) && !bad_37294); (j_37301 = (j_37301 + 1.0))) {
{
const Value t69827 = listOf(element(rows6_37283, j_37301)); Value q2_37302 = element(t69827, 0.0); Value u_37303 = element(t69827, 1.0); Value l_37304 = Value(array());
{ double e_37305 = 0.0;
for (; ({ double t69829 = e_37305; (t69829 < (truthy(q2_37302) ? N8_37279 : 1.0)); }); (e_37305 = (e_37305 + 1.0))) {
{
double a2_37306 = ({ double t69830 = (e_37305 / N8_37279); (t69830 * G.TAU55_4259); }); double k_37307 = ({ double t69833 = (num(R6_37275) * num(q2_37302)); (t69833 * (1.0 + (less(q2_37302, Value(0.3), 1) ? ({ double t69832 = (0.1 * (num(({ const Value t69831[] = {sd_37262, Value((1970.0 + e_37305)), i_37272->v, n3_37265->v}; call(G.hash_268, undefined, t69831, uint32_t(4)); })) - 0.5)); (t69832 + (0.07 * std::sin(((2.0 * a2_37306) + (6.0 * num(f4306(6.0, sd_37262, n3_37265, side8_37264, i_37272))))))); }) : 0.0))); }); Value high4_37308 = ({ const Value t69834[] = {Value(low__37281), Value(top3_37280), Value(Jpow((0.5 + (0.5 * std::cos((a2_37306 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t69834, uint32_t(3)); }); double x_37309 = (X_37274 + (k_37307 * std::cos(a2_37306))); Value d_37310 = add(D11_37276, Value((k_37307 * std::sin(a2_37306)))); Value p_37311 = ({ const Value t69835 = sc_37254; ({ const Value t69836[] = {Value(x_37309), out10_37256}; invoke(t69835, NM(178), SITE(43165), t69836, uint32_t(2)); }); }); Value o_37312 = add((less(side8_37264, Value(0.0), 0) ? get(p_37311, NM(1784), SITE(43166)) : get(p_37311, NM(1785), SITE(43167))), d_37310); Value h4_37313 = ({ const Value t69837 = sc_37254; ({ const Value t69838[] = {p_37311, side8_37264, o_37312, Value(x_37309)}; invoke(t69837, NM(1264), SITE(43168), t69838, uint32_t(4)); }); }); Value v_37314 = ({ const Value t69839[] = {p_37311, Value((num(side8_37264) * num(o_37312)))}; call(G.lay3_4147, undefined, t69839, uint32_t(2)); });
if (({ double t69840 = std::fabs((num(h4_37313) - num(H0_37287))); (t69840 > ((1.1 * num(R6_37275)) + 1.0)); })) {
{
(void)(bad_37294 = true);
break;
}
}
Value y_37315 = ({ Value t69843 = add(h4_37313, Value(lift6_37282)); add(t69843, Value(({ double t69842 = (num(high4_37308) * num(u_37303)); (t69842 * (less(u_37303, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t69841[] = {sd_37262, Value((1990.0 + e_37305)), i_37272->v, n3_37265->v}; call(G.hash_268, undefined, t69841, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37316 = ({ const Value t69844[] = {side8_37264, Value((num(element(tilt2_37293, j_37301)) * std::sin(a2_37306))), Value((num(element(tilt2_37293, j_37301)) * std::cos(a2_37306)))}; call(G.light3_4193, undefined, t69844, uint32_t(3)); }); double f3_37317 = Jmax(0.55, (less(g_37316, Value(1.0), 1) ? (1.0 + ({ double t69845 = (((j_37301 > 2.0) && (j_37301 < 5.0)) ? 2.6 : 1.0); (t69845 * (num(g_37316) - 1.0)); })) : (1.0 + (1.5 * (num(g_37316) - 1.0)))));
(void)({ const Value t69846 = l_37304; ({ const Value t69847[] = {made(SHAPE(671), {({ const Value t69848 = element(tint4_37292, j_37301); ({ const Value t69849[] = {Value(function(w4312, "", 1, {Value(f3_37317)}, 2))}; invoke(t69848, NM(16), SITE(43169), t69849, uint32_t(1)); }); }), listed({({ Value t69850 = get(p_37311, NM(7), SITE(43170)); add(t69850, element(v_37314, 0.0)); }), Value((num(y_37315) - num(get(out10_37256, NM(8), SITE(43171))))), ({ Value t69851 = get(p_37311, NM(493), SITE(43172)); add(t69851, element(v_37314, 1.0)); })}), listed({({ Value t69853 = ({ const Value t69852[] = {Value(x_37309)}; call(toFro4_37260, undefined, t69852, uint32_t(1)); }); add(t69853, Value((0.6 * num(y_37315)))); }), Value(({ double t69854 = (num(side8_37264) * num(d_37310)); (t69854 + (0.8 * num(y_37315))); }))})})}; invoke(t69846, NM(2), SITE(43173), t69847, uint32_t(1)); }); });
}
} }
(void)({ const Value t69855 = net5_37284; ({ const Value t69856[] = {l_37304}; invoke(t69855, NM(2), SITE(43174), t69856, uint32_t(1)); }); });
}
} }
if (bad_37294) {
continue;
}
{ double j_37319 = 0.0;
for (; ({ double t69858 = (j_37319 + 1.0); less(Value(t69858), lengthOf(net5_37284, SITE(43175)), 0); }); (j_37319 = (j_37319 + 1.0))) {
{ double e_37320 = 0.0;
for (; (e_37320 < N8_37279); (e_37320 = (e_37320 + 1.0))) {
{
Value A3_37321 = ({ Value t69860 = element(net5_37284, j_37319); element(t69860, e_37320); }); Value B14_37322 = ({ Value t69861 = element(net5_37284, j_37319); element(t69861, Jmod((e_37320 + 1.0), N8_37279)); }); Value C7_37323 = ({ const Value t69863 = ({ Value t69862 = element(net5_37284, (j_37319 + 1.0)); element(t69862, Jmod((e_37320 + 1.0), N8_37279)); }); truthy(t69863) ? t69863 : element(element(net5_37284, (j_37319 + 1.0)), 0.0); }); Value E2_37324 = ({ const Value t69865 = ({ Value t69864 = element(net5_37284, (j_37319 + 1.0)); element(t69864, e_37320); }); truthy(t69865) ? t69865 : element(element(net5_37284, (j_37319 + 1.0)), 0.0); });
for (Walk t69866((less(lengthOf(element(net5_37284, (j_37319 + 1.0)), SITE(43176)), Value(1.0), 1) ? (less(side8_37264, Value(0.0), 0) ? listed({A3_37321, B14_37322, C7_37323, A3_37321, C7_37323, E2_37324}) : listed({B14_37322, A3_37321, E2_37324, B14_37322, E2_37324, C7_37323})) : (less(side8_37264, Value(0.0), 0) ? listed({A3_37321, B14_37322, E2_37324}) : listed({B14_37322, A3_37321, E2_37324})))); t69866.next();) { Value q2_37325 = t69866.now();
(void)({ const Value t69867 = L5_37255; ({ const Value t69868[] = {get(q2_37325, NM(124), SITE(43177)), get(q2_37325, NM(186), SITE(43178)), Value(0.0), element(get(q2_37325, NM(4), SITE(43179)), 0.0), element(get(q2_37325, NM(4), SITE(43180)), 1.0)}; invoke(t69867, NM(716), SITE(43181), t69868, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// V5 132076
Value f4400(Value p_38011, Value u_38012, Value d_38013, Value out10_37905) { 
double r4_38014 = f4399(p_38011); double k_38015 = (M_PI * num(u_38012));
return ({ double t71309 = ({ double t71308 = f4398(p_38011); (t71308 - ((r4_38014 - num(d_38013)) * std::cos(k_38015))); }); f4387(p_38011, Value(t71309), Value((2.75 + ((2.95 - num(d_38013)) * Jpow(Jmax(0.0, std::sin(k_38015)), 0.92)))), out10_37905); });
}
// poly2 132378
Value f4430(Value p_38318, Value col_38319, Value L5_38282) { 
return ({ const Value t71473 = L5_38282; ({ const Value t71474[] = {listed({Value(2.0), p_38318, Value(0.0), col_38319})}; invoke(t71473, NM(2), SITE(44013), t71474, uint32_t(1)); }); });
}
// patch6 134562
Value f4448(Value X_38468, Value o_38469, double l_38470, double w_38471, Value f3_38472, double k_38473, Value out10_38460) { if (missing(k_38473)) k_38473 = 0.0; 
return ({ const Value t71759 = out10_38460; ({ const Value t71760[] = {made(SHAPE(683), {listed({listed({X_38468, add(o_38469, Value(k_38473))}), listed({add(X_38468, Value((l_38470 * 0.3))), Value((num(o_38469) - (w_38471 * 0.1)))}), listed({add(X_38468, Value(l_38470)), add(o_38469, Value((k_38473 * 0.5)))}), listed({add(X_38468, Value((l_38470 * 0.85))), add(o_38469, Value((w_38471 * 0.9)))}), listed({add(X_38468, Value((l_38470 * 0.2))), add(o_38469, Value(w_38471))})}), f3_38472})}; invoke(t71759, NM(2), SITE(44146), t71760, uint32_t(1)); }); });
}
// P15 135143
Value f4534(Value q2_39076, double x_39077, Value y_39078, Value at19_39060, Value p_39059) { 
return ({ const Value t72484[] = {q2_39076, Value(x_39077), add(get(p_39059, NM(542), SITE(44413)), y_39078)}; call(at19_39060, undefined, t72484, uint32_t(3)); });
}
// function 137264
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39516 = c.fn->held_()[0];  Value q3_39518 = c[0]; 
return Value((((!equal(q3_39518, s2_39516) && equal(get(q3_39518, NM(1869), SITE(45176)), TX(500))) && less(get(q3_39518, NM(368), SITE(45177)), Value(0.3), 0)) && ({ Value t73458 = ({ const Value t73456[] = {get(q3_39518, NM(321), SITE(45178)), get(q3_39518, NM(322), SITE(45179)), get(s2_39516, NM(321), SITE(45180)), get(s2_39516, NM(322), SITE(45181))}; call(G.cross4_4505, undefined, t73456, uint32_t(4)); }); less(t73458, Value((0.9 * ({ Value t73457 = get(q3_39518, NM(4), SITE(45182)); Jmax(num(t73457), num(get(s2_39516, NM(4), SITE(45183)))); }))), 1); })));
}
// bf 137657
double f4623(Value y_39717, Box* B14_39689, Value o_39704, Value r5_39698, Value rise_39705, Value back6_39706) { Globals& G = *now_; 
return ({ double t74056 = (num(B14_39689->v) - num(o_39704)); (t74056 + (num(({ const Value t74055[] = {Value(((num(y_39717) - num(get(r5_39698, NM(368), SITE(45788)))) / num(rise_39705)))}; call(G.clamp4_264, undefined, t74055, uint32_t(1)); })) * num(back6_39706))); });
}
Value w4623(const Call& c) { (void)c; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39704 = c.fn->held_()[1]; const Value r5_39698 = c.fn->held_()[2]; const Value rise_39705 = c.fn->held_()[3]; const Value back6_39706 = c.fn->held_()[4]; return Value(f4623(c[0], B14_39689, o_39704, r5_39698, rise_39705, back6_39706)); }
// from4 137950
Value f4697(Value q2_40078, double y_40079, Value o_40080) { Globals& G = *now_; 
return (truthy(get(q2_40078, NM(302), SITE(46107))) ? get(get(q2_40078, NM(302), SITE(46095)), NM(129), SITE(46096)) : Value(({ double t74469 = ({ Value t74468 = (equal(get(get(q2_40078, NM(103), SITE(46099)), NM(83), SITE(46100)), TX(1081)) ? Value(1000000000.0) : get(get(q2_40078, NM(103), SITE(46097)), NM(129), SITE(46098))); Jmin(num(t74468), num(({ const Value t74466[] = {get(q2_40078, NM(103), SITE(46101)), ({ const Value t74467[] = {Value(y_40079), element(get(q2_40078, NM(7), SITE(46102)), 1.0), element(get(q2_40078, NM(7), SITE(46103)), 3.0)}; call(G.clamp4_264, undefined, t74467, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74466, uint32_t(2)); }))); }); (t74469 - (truthy(get(o_40080, NM(103), SITE(46106))) ? 0.0 : (truthy(get(get(q2_40078, NM(103), SITE(46104)), NM(565), SITE(46105))) ? 1.5 : 0.2))); })));
}
// island 138408
Value f4759(Value f3_40476, Value at19_40477, Value t_40478, Value V5_40479) { Globals& G = *now_; 
double n3_40480 = 36.0; double cx_40481 = (num(({ Value t74965 = get(f3_40476, NM(321), SITE(46525)); add(t74965, get(f3_40476, NM(322), SITE(46526))); })) / 2.0); double cb_40482 = (num(({ Value t74966 = get(f3_40476, NM(1871), SITE(46527)); add(t74966, get(f3_40476, NM(1872), SITE(46528))); })) / 2.0); Value soil_40483 = ({ const Value t74967 = get(t_40478, NM(104), SITE(46529)); ({ const Value t74968[] = {Value(function(w4760, "", 2, {t_40478}, 2))}; invoke(t74967, NM(16), SITE(46530), t74968, uint32_t(1)); }); }); Value up6_40484 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_40485 = listed({Value(0.0), Value(0.0)});
Value top3_40487 = f4761(11.0, 0.0, n3_40480, cx_40481, at19_40477, f3_40476, cb_40482); Value foot8_40488 = f4761(14.0, (-1.6), n3_40480, cx_40481, at19_40477, f3_40476, cb_40482); Value m3_40489 = ({ const Value t74969[] = {Value(cx_40481), Value(0.0), Value(cb_40482)}; call(at19_40477, undefined, t74969, uint32_t(3)); });
{ double e_40500 = 0.0;
for (; (e_40500 < n3_40480); (e_40500 = (e_40500 + 1.0))) {
{
double g_40501 = Jmod((e_40500 + 1.0), n3_40480);
for (Walk t74971(listed({m3_40489, element(top3_40487, e_40500), element(top3_40487, g_40501)})); t74971.next();) { Value p_40502 = t74971.now();
(void)({ const Value t74972 = V5_40479; ({ const Value t74973[] = {p_40502, no_40485, get(t_40478, NM(104), SITE(46531)), Value(G.PLAIN6_4526), up6_40484}; invoke(t74972, NM(716), SITE(46532), t74973, uint32_t(5)); }); });
}
for (Walk t74974(listed({element(top3_40487, e_40500), element(foot8_40488, e_40500), element(foot8_40488, g_40501), element(top3_40487, e_40500), element(foot8_40488, g_40501), element(top3_40487, g_40501)})); t74974.next();) { Value p_40503 = t74974.now();
(void)({ const Value t74975 = V5_40479; ({ const Value t74976[] = {p_40503, no_40485, soil_40483, Value(G.PLAIN6_4526), up6_40484}; invoke(t74975, NM(716), SITE(46533), t74976, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// T6 138454
double f4770(Value y_40549, Value c2_40534) { 
return ({ double t75089 = (num(get(c2_40534, NM(369), SITE(46679))) - num(y_40549)); (t75089 / ({ Value t75088 = get(c2_40534, NM(369), SITE(46680)); (num(t75088) - num(get(c2_40534, NM(368), SITE(46681)))); })); });
}
// list 139541
Value w4827(const Call& c) { (void)c;   const Value w_40855 = c.fn->held_()[0];  Value a2_40870 = c[0]; Value b_40871 = c[1]; Value kind3_40872 = c[2]; 
return (truthy(({ const Value t75849 = kind3_40872; !truthy(t75849) ? t75849 : Value(!equal(kind3_40872, TX(616))); })) ? Value(array()) : ({ const Value t75847 = w_40855; ({ const Value t75848[] = {a2_40870, b_40871, TX(616)}; invoke(t75847, NM(100), SITE(47215), t75848, uint32_t(3)); }); }));
}
// steam2 139923
Value f4873(Value A3_41215, Value st6_41216) { Globals& G = *now_; 
Value m3_41217 = get(get(A3_41215, NM(4), SITE(47514)), NM(482), SITE(47515)); Value S44_41218 = ({ const Value t76486[] = {get(A3_41215, NM(4), SITE(47516))}; call(G.siteOf_4402, undefined, t76486, uint32_t(1)); });
if ((!equal(get(S44_41218, NM(749), SITE(47517)), TX(913)) || !truthy(get(st6_41216, NM(1015), SITE(47518))))) {
return undefined;
}
if (!equal(get(A3_41215, NM(1917), SITE(47519)), m3_41217)) {
{
(void)({ const Value t76487 = m3_41217; set(A3_41215, NM(1917), t76487, SITE(47520)); t76487; });
(void)({ const Value t76488 = construct(global(NM(679), SITE(47521)), nullptr, uint32_t(0)); set(A3_41215, NM(1918), t76488, SITE(47522)); t76488; });
}
}
double n0_41219 = std::floor(({ double t76490 = (({ Value t76489 = get(st6_41216, NM(103), SITE(47523)); (num(t76489) - num(get(m3_41217, NM(103), SITE(47524)))); }) - 8.0); (t76490 / G.G15_4608); })); Value l_41220 = Value(array()); Value e_41221 = get(A3_41215, NM(287), SITE(47525)); Value L5_41222 = ({ Value t76492; t76492 = ({ const Value t76493 = get(A3_41215, NM(1195), SITE(47526)); if (t76493.none()) goto L76491; get(t76493, NM(207), SITE(47527)); }); L76491: t76492; });
double made5_41224 = 0.0;
{ double n3_41231 = n0_41219;
for (; (n3_41231 < (n0_41219 + 4.0)); (n3_41231 = (n3_41231 + 1.0))) {
for (Walk t76495(listed({Value((-1.0)), Value(1.0)})); t76495.next();) { Value s2_41232 = t76495.now();
{
double k_41233 = ({ double t76496 = (n3_41231 * 2.0); (t76496 + double(less(s2_41232, Value(0.0), 1))); });
Value q2_41234 = ({ const Value t76497 = get(A3_41215, NM(1918), SITE(47528)); ({ const Value t76498[] = {Value(k_41233)}; invoke(t76497, NM(75), SITE(47529), t76498, uint32_t(1)); }); });
if (!truthy(q2_41234)) {
{
if (truthy(({ const double t76499 = made5_41224; made5_41224 = (t76499 + 1.0); t76499; }))) {
continue;
}
(void)({ const Value t76500 = get(A3_41215, NM(1918), SITE(47530)); ({ const Value t76501[] = {Value(k_41233), (q2_41234 = get(({ double t76502 = n3_41231; f4446(S44_41218, Value(t76502), s2_41232, get(m3_41217, NM(1852), SITE(47531)), MISSING); }), NM(1919), SITE(47532)))}; invoke(t76500, NM(76), SITE(47533), t76501, uint32_t(2)); }); });
}
}
for (Walk t76503(q2_41234); t76503.next();) { Value p_41235 = t76503.now();
for (Walk t76504(({ const Value t76506[] = {p_41235, get(st6_41216, NM(502), SITE(47534)), Value(0.0)}; call(G.puffs3_4400, undefined, t76506, uint32_t(3)); })); t76504.next();) { const Value t76505 = listOf(t76504.now()); Value dx_41236 = element(t76505, 0.0); Value y_41237 = element(t76505, 1.0); Value r4_41238 = element(t76505, 2.0); Value a2_41239 = element(t76505, 3.0);
{
Value w_41240 = ({ const Value t76507 = get(A3_41215, NM(1556), SITE(47535)); ({ const Value t76508[] = {add(({ Value t76509 = get(m3_41217, NM(103), SITE(47536)); add(t76509, get(p_41235, NM(477), SITE(47537))); }), dx_41236), (less(s2_41232, Value(0.0), 0) ? Value(({ double t76510 = (G.EL2_4600 - 0.15); (t76510 - num(get(p_41235, NM(550), SITE(47538)))); })) : ({ double t76511 = (G.ER2_4601 + 0.15); add(Value(t76511), get(p_41235, NM(550), SITE(47539))); })), y_41237}; invoke(t76507, NM(1044), SITE(47540), t76508, uint32_t(3)); }); });
(void)({ const Value t76512 = l_41220; ({ const Value t76513[] = {listed({Value(({ Value t76514 = element(w_41240, 0.0); (num(t76514) - num(element(e_41221, 0.0))); })), Value(({ Value t76515 = element(w_41240, 1.0); (num(t76515) - num(element(e_41221, 1.0))); })), Value(({ Value t76516 = element(w_41240, 2.0); (num(t76516) - num(element(e_41221, 2.0))); })), r4_41238, f4874(get(p_41235, NM(186), SITE(47541)), L5_41222), a2_41239})}; invoke(t76512, NM(2), SITE(47542), t76513, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41220, SITE(47543)))) {
return undefined;
}
Value g_41225 = get(get(A3_41215, NM(522), SITE(47544)), NM(127), SITE(47545)); Value X_41226 = get(A3_41215, NM(1591), SITE(47546)); Value b_41227 = ({ const Value t76518 = A3_41215; Value t76517 = get(t76518, NM(1920), SITE(47547)); if (!truthy(t76517)) { t76517 = ({ const Value t76519[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47549)), t76519, uint32_t(1)); }); set(t76518, NM(1920), t76517, SITE(47548)); } t76517; });
double j_41228 = 0.0;
for (Walk t76520(({ const Value t76522 = l_41220; ({ const Value t76523[] = {Value(0.0), Value(160.0)}; invoke(t76522, NM(74), SITE(47550), t76523, uint32_t(2)); }); })); t76520.next();) { const Value t76521 = listOf(t76520.now()); Value x_41241 = element(t76521, 0.0); Value y_41242 = element(t76521, 1.0); Value z_41243 = element(t76521, 2.0); Value r4_41244 = element(t76521, 3.0); Value c2_41245 = element(t76521, 4.0); Value a2_41246 = element(t76521, 5.0);
for (Walk t76524(G.CORNER2_4598); t76524.next();) { const Value t76525 = listOf(t76524.now()); Value u_41247 = element(t76525, 0.0); Value v_41248 = element(t76525, 1.0);
{
(void)({ double t76528 = ({ const double t76526 = j_41228; j_41228 = (t76526 + 1.0); t76526; }); ({ const Value t76527 = add(x_41241, Value(((num(element(X_41226, 0.0)) * num(u_41247)) * num(r4_41244)))); put(b_41227, Value(t76528), t76527); t76527; }); });
(void)({ double t76531 = ({ const double t76529 = j_41228; j_41228 = (t76529 + 1.0); t76529; }); ({ const Value t76530 = add(y_41242, Value((num(v_41248) * num(r4_41244)))); put(b_41227, Value(t76531), t76530); t76530; }); });
(void)({ double t76534 = ({ const double t76532 = j_41228; j_41228 = (t76532 + 1.0); t76532; }); ({ const Value t76533 = add(z_41243, Value(((num(element(X_41226, 2.0)) * num(u_41247)) * num(r4_41244)))); put(b_41227, Value(t76534), t76533); t76533; }); });
(void)({ const Value t76536 = u_41247; put(b_41227, Value(({ const double t76535 = j_41228; j_41228 = (t76535 + 1.0); t76535; })), t76536); t76536; });
(void)({ const Value t76538 = v_41248; put(b_41227, Value(({ const double t76537 = j_41228; j_41228 = (t76537 + 1.0); t76537; })), t76538); t76538; });
(void)({ double t76541 = ({ const double t76539 = j_41228; j_41228 = (t76539 + 1.0); t76539; }); ({ const Value t76540 = element(c2_41245, 0.0); put(b_41227, Value(t76541), t76540); t76540; }); });
(void)({ double t76544 = ({ const double t76542 = j_41228; j_41228 = (t76542 + 1.0); t76542; }); ({ const Value t76543 = element(c2_41245, 1.0); put(b_41227, Value(t76544), t76543); t76543; }); });
(void)({ double t76547 = ({ const double t76545 = j_41228; j_41228 = (t76545 + 1.0); t76545; }); ({ const Value t76546 = element(c2_41245, 2.0); put(b_41227, Value(t76547), t76546); t76546; }); });
(void)({ const Value t76549 = a2_41246; put(b_41227, Value(({ const double t76548 = j_41228; j_41228 = (t76548 + 1.0); t76548; })), t76549); t76549; });
}
}
}
(void)({ const Value t76550 = g_41225; ({ const Value t76551[] = {get(g_41225, NM(1825), SITE(47551))}; invoke(t76550, NM(1826), SITE(47552), t76551, uint32_t(1)); }); });
(void)({ const Value t76552 = g_41225; ({ const Value t76553[] = {Value(false)}; invoke(t76552, NM(1827), SITE(47553), t76553, uint32_t(1)); }); });
(void)({ const Value t76554 = get(A3_41215, NM(522), SITE(47554)); ({ const Value t76555[] = {TX(2575)}; invoke(t76554, NM(839), SITE(47555), t76555, uint32_t(1)); }); });
(void)({ const Value t76556 = g_41225; ({ const Value t76557[] = {element(get(get(get(get(get(A3_41215, NM(522), SITE(47556)), NM(124), SITE(47557)), NM(211), SITE(47558)), NM(125), SITE(47559)), NM(81), SITE(47560)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76556, NM(1828), SITE(47561), t76557, uint32_t(4)); }); });
(void)({ const Value t76558 = get(A3_41215, NM(522), SITE(47562)); ({ const Value t76559[] = {TX(2575), b_41227, Value(j_41228)}; invoke(t76558, NM(1015), SITE(47563), t76559, uint32_t(3)); }); });
(void)({ const Value t76560 = g_41225; ({ const Value t76561[] = {Value(true)}; invoke(t76560, NM(1827), SITE(47564), t76561, uint32_t(1)); }); });
return undefined;
}
Value w4873(const Call& c) { (void)c;  return Value(f4873(c[0], c[1])); }
// room5 140105
Value f4893(Value w_41345, Value g_41346, Value s2_41347) { Globals& G = *now_; 
Value q2_41348 = ({ const Value t76779 = w_41345; ({ const Value t76780[] = {s2_41347}; invoke(t76779, NM(497), SITE(47738), t76780, uint32_t(1)); }); }); double l_41349 = (truthy(({ const Value t76785 = get(g_41346, NM(656), SITE(47740)); !truthy(t76785) ? t76785 : Value(less(get(q2_41348, NM(763), SITE(47741)), Value(0.5), 0)); })) ? ({ double t76782 = G.OURS_289; (t76782 - num(({ const Value t76781[] = {q2_41348}; call(G.farOf_299, undefined, t76781, uint32_t(1)); }))); }) : ({ double t76784 = (-G.HALF_290); (t76784 - ({ double t76783 = G.LANE_288; (t76783 * (num(get(q2_41348, NM(126), SITE(47739))) - 1.0)); })); })); Value r4_41350 = ({ double t76786 = G.HALF_290; add(Value(t76786), get(q2_41348, NM(203), SITE(47742))); }); bool apart4_41351 = (!truthy(get(g_41346, NM(656), SITE(47743))) || less(get(q2_41348, NM(763), SITE(47744)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41349), r4_41350, Value((l_41349 - (apart4_41351 ? 0.45 : 0.8))), add(r4_41350, Value(0.8)), Value((num(add(Value((l_41349 + 0.2)), r4_41350)) / 2.0)), Value(apart4_41351)});
}
// function 140503
Value w4948(const Call& c) { (void)c;   const Value near15_41728 = c.fn->held_()[0]; const Value hh_41727 = c.fn->held_()[1]; const double H7_41711 = num(c.fn->held_()[2]); const Value a0_41723 = c.fn->held_()[3]; const Value b0_41724 = c.fn->held_()[4];  Value p_41747 = c[0]; 
return Value((f4943(p_41747, hh_41727, H7_41711, a0_41723, b0_41724) - 0.3));
}
// inside 144137
Value w5074(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42403 = num(c.fn->held_()[0]); const double k_42401 = num(c.fn->held_()[1]); const double W9_42402 = num(c.fn->held_()[2]); const Value d_42404 = c.fn->held_()[3];  Value y_42435 = c[0]; Value x_42436 = c[1]; Value dir_42437 = c[2]; 
double r4_42438 = Jround(((H7_42403 - 2.0) - (num(y_42435) * k_42401)));
if (((r4_42438 < 0.0) || (r4_42438 >= H7_42403))) {
return x_42436;
}
{ double q2_42439 = 0.0;
for (; (q2_42439 < 18.0); (void)(q2_42439 = (q2_42439 + (1.0 / k_42401)))) {
{
Value i_42440 = ({ const Value t78189[] = {Value(Jround(((num(add(x_42436, Value((num(dir_42437) * q2_42439)))) * k_42401) + 4.0))), Value(0.0), Value((W9_42402 - 1.0))}; call(G.clamp4_264, undefined, t78189, uint32_t(3)); });
if (less(element(d_42404, add(Value((r4_42438 * W9_42402)), i_42440)), Value(150.0), 1)) {
return add(x_42436, Value((num(dir_42437) * q2_42439)));
}
}
} }
return x_42436;
}
// function 144335
Value w5099(const Call& c) { (void)c;   const Value wideH_42504 = c.fn->held_()[0]; const Value Lh_42496 = c.fn->held_()[1]; const double zH_42497 = num(c.fn->held_()[2]); const Value E2_42459 = c.fn->held_()[3]; const Value w_42472 = c.fn->held_()[4]; const Value len3_42474 = c.fn->held_()[5]; const Value Ol_42482 = c.fn->held_()[6];  Value __42580 = c[0]; Value y_42581 = c[1]; 
return Value(f5097(Value(Jmin(num(y_42581), (num(Lh_42496) - 2.0))), zH_42497, E2_42459, w_42472, len3_42474, Ol_42482));
}
// function 144799
Value w5206(const Call& c) { (void)c;     Value q2_43188 = c[0]; 
return Value((({ Value t79717 = element(q2_43188, 0.0); (num(t79717) - (num(element(q2_43188, 2.0)) / 2.0)); }) - 1.0));
}
// function 144994
Value w5252(const Call& c) { (void)c;   Box* topH_42511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42474 = c.fn->held_()[1]; const Value m3_43468 = c.fn->held_()[2]; const Value liftH_42509 = c.fn->held_()[3]; const Value Ol_42482 = c.fn->held_()[4];  Value __43472 = c[0]; Value i_43473 = c[1]; 
return Value((num(f5250(((num(i_43473) * 5.0) + 0.5), topH_42511, len3_42474, m3_43468, liftH_42509, Ol_42482)) / 100.0));
}
// at20 148449
Value f5339(double v_44074, Value l_44062, Value r4_44064, Value a2_44061, Value b_44063) { 
return add(l_44062, Value(({ double t81051 = ({ double t81049 = (num(r4_44064) - num(l_44062)); (t81049 * (v_44074 - num(a2_44061))); }); (t81051 / ({ const double t81050 = (num(b_44063) - num(a2_44061)); truthy(t81050) ? t81050 : 1.0; })); })));
}
// function 155649
Value w5400(const Call& c) { (void)c;     Value g2_44569 = c[0]; 
return lengthOf(get(g2_44569, NM(1508), SITE(51002)), SITE(51003));
}
// voice 156340
Value f5428(Value car3_44712, Value opt_44713, Value launch_44714, Value pos_44715, Value finish2_44716) { Globals& G = *now_; 
double n3_44717 = ((num(lengthOf(pos_44715, SITE(51159))) - 1.0) * 2.0); Value rpm_44718 = Value(array()); Value gas_44719 = Value(array()); double K2_44720 = (30.0 / M_PI); Value start3_44721 = ({ Value t82348 = get(car3_44712, NM(2024), SITE(51160)); add(t82348, Value((num(launch_44714) * ({ Value t82347 = get(car3_44712, NM(2005), SITE(51161)); (num(t82347) - num(get(car3_44712, NM(2024), SITE(51162)))); })))); });
double g_44722 = 0.0; double swap4_44723 = 0.0; double from4_44724 = 0.0;

{ double k_44727 = 0.0;
for (; (k_44727 <= n3_44717); (k_44727 = (k_44727 + 1.0))) {
{
double v_44728 = Jmax(0.0, f5429(k_44727, pos_44715)); Value gone2_44729 = ({ const Value t82350[] = {pos_44715, Value((k_44727 / 2.0))}; call(G.at15_5170, undefined, t82350, uint32_t(2)); }); bool past_44730 = less(gone2_44729, finish2_44716, 3);
double r4_44731 = ((v_44728 * num(({ Value t82351 = get(car3_44712, NM(2025), SITE(51163)); element(t82351, g_44722); }))) * K2_44720);
if ((((!past_44730 && ({ double t82352 = g_44722; (t82352 < (num(lengthOf(get(car3_44712, NM(2025), SITE(51164)), SITE(51165))) - 1.0)); })) && ({ double t82354 = r4_44731; less(Value(t82354), ({ const Value t82353 = element(opt_44713, g_44722); truthy(t82353) ? t82353 : Value((num(get(car3_44712, NM(2005), SITE(51166))) * 0.97)); }), 1); })) && !truthy(swap4_44723))) {
{
(void)(from4_44724 = r4_44731);
(g_44722 = (g_44722 + 1.0));
(void)(swap4_44723 = Jmax(2.0, Jround((num(add(get(car3_44712, NM(224), SITE(51167)), Value(0.1))) * 20.0))));
(void)(r4_44731 = ((v_44728 * num(({ Value t82355 = get(car3_44712, NM(2025), SITE(51168)); element(t82355, g_44722); }))) * K2_44720));
}
}
if (((past_44730 && (g_44722 > 0.0)) && ({ double t82356 = r4_44731; (t82356 < (num(get(car3_44712, NM(2005), SITE(51169))) * 0.35)); }))) {
{
(g_44722 = (g_44722 - 1.0));
(void)(r4_44731 = ((v_44728 * num(({ Value t82357 = get(car3_44712, NM(2025), SITE(51170)); element(t82357, g_44722); }))) * K2_44720));
}
}
if (truthy(swap4_44723)) {
{
double left_44732 = ({ double t82358 = swap4_44723; (t82358 / Jmax(2.0, Jround((num(add(get(car3_44712, NM(224), SITE(51171)), Value(0.1))) * 20.0)))); });
(void)(r4_44731 = ({ double t82360 = r4_44731; (t82360 + ((({ double t82359 = from4_44724; (t82359 - r4_44731); }) * left_44732) * 0.8)); }));
(swap4_44723 = (swap4_44723 - 1.0));
(void)({ const Value t82361 = gas_44719; ({ const Value t82362[] = {Value(0.05)}; invoke(t82361, NM(2), SITE(51172), t82362, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82363 = gas_44719; ({ const Value t82364[] = {Value((past_44730 ? 0.0 : 1.0))}; invoke(t82363, NM(2), SITE(51173), t82364, uint32_t(1)); }); });
}
if (((g_44722 == 0.0) && !past_44730)) {
(void)(r4_44731 = ({ double t82365 = r4_44731; Jmax(t82365, (num(start3_44721) * Jmax(0.8, (1.0 - (k_44727 * 0.01))))); }));
}
(void)({ const Value t82366 = rpm_44718; ({ const Value t82367[] = {Value(({ Value t82368 = get(car3_44712, NM(2024), SITE(51174)); Jmax(num(t82368), r4_44731); }))}; invoke(t82366, NM(2), SITE(51175), t82367, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44718, gas_44719});
}
// stack3 164668
Value f5482(Value x_45126, Value L5_45127, double l_45128, Value e_45129, Value y_45130, Value grey2_45131, Value all6_45132) { Globals& G = *now_; 
Value A3_45133 = ({ const Value t83059 = listed({TX(2903), TX(2906), TX(2916)}); ({ const Value t83060[] = {Value(function(w5483, "", 1, {L5_45127}, 2))}; invoke(t83059, NM(16), SITE(51746), t83060, uint32_t(1)); }); });
(void)f5490(x_45126, A3_45133, Value(l_45128), e_45129, Value((num(y_45130) - 32.0)), Value(16.0), grey2_45131, undefined);
(void)({ const Value t83061[] = {x_45126, L5_45127, Value(l_45128), e_45129, Value((num(y_45130) - 52.0)), made(SHAPE(816), {Value(19.0), grey2_45131, Value(1.0)})}; call(G.curve5_8215, undefined, t83061, uint32_t(6)); });
if (truthy(all6_45132)) {
(void)({ const Value t83062[] = {x_45126, L5_45127, Value(l_45128), e_45129, Value((num(y_45130) - 77.0)), made(SHAPE(817), {Value(14.5), Value(27.0), grey2_45131, ({ const Value t83063[] = {L5_45127, TX(13)}; call(G.of3_5449, undefined, t83063, uint32_t(2)); })})}; call(G.big3_8214, undefined, t83062, uint32_t(6)); });
}
return undefined;
}
// step 170790
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45477 = c.fn->held_()[6]; Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45503 = c.fn->held_()[8]; const Value hit3_45493 = c.fn->held_()[9]; const Value did_45541 = c.fn->held_()[10]; Box* HANDS3_45479 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45519 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp64_45512 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45502 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45518 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45488 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45520 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45807 = c[0]; Value id_45808 = c[1]; Value step5_45809 = c[2]; Value who3_45810 = c[3]; 
(void)({ const Value t84446[] = {s2_45807}; call(free4_45516, undefined, t84446, uint32_t(1)); });
Value c2_45811 = ({ const Value t84447[] = {s2_45807, id_45808}; call(own9_45491->v, undefined, t84447, uint32_t(2)); }); Value x_45812 = ({ const Value t84451 = ({ Value t84449; t84449 = ({ const Value t84450 = c2_45811; if (t84450.none()) goto L84448; get(t84450, NM(717), SITE(53134)); }); L84448: t84449; }); !truthy(t84451) ? t84451 : f5596(c2_45811); });
(void)({ const Value t84452[] = {({ const Value t84459 = ({ const Value t84455 = x_45812; !truthy(t84455) ? t84455 : Value(({ Value t84454 = get(c2_45811, NM(143), SITE(53135)); less(t84454, ({ const Value t84453[] = {s2_45807}; call(stamp3_45490->v, undefined, t84453, uint32_t(1)); }), 2); })); }); !truthy(t84459) ? t84459 : Value(equal(({ Value t84457; t84457 = ({ const Value t84458 = get(c2_45811, NM(2133), SITE(53136)); if (t84458.none()) goto L84456; get(t84458, NM(478), SITE(53137)); }); L84456: t84457; }), TX(3019))); }), TX(3085)}; call(need3_45487, undefined, t84452, uint32_t(2)); });
(void)({ const Value t84460[] = {Value(!truthy(get(get(c2_45811, NM(2133), SITE(53138)), NM(12), SITE(53139)))), TX(3200)}; call(need3_45487, undefined, t84460, uint32_t(2)); });
(void)({ const Value t84461[] = {Value(equal(get(x_45812, NM(80), SITE(53140)), step5_45809)), TX(3201)}; call(need3_45487, undefined, t84461, uint32_t(2)); });
if (equal(who3_45810, TX(3142))) {
{
(void)({ const Value t84462[] = {get(x_45812, NM(400), SITE(53141)), TX(3202)}; call(need3_45487, undefined, t84462, uint32_t(2)); });
Value p2_45817 = ({ const Value t84463 = get(get(x_45812, NM(400), SITE(53142)), NM(743), SITE(53143)); truthy(t84463) ? t84463 : Value(0.0); }); Value n3_45818 = ({ const Value t84464 = get(get(x_45812, NM(400), SITE(53144)), NM(2173), SITE(53145)); truthy(t84464) ? t84464 : Value(0.0); });
if (truthy(n3_45818)) {
{
(void)({ const Value t84465[] = {Value(less(get(s2_45807, NM(2173), SITE(53146)), Value(0.0), 1)), TX(3199)}; call(need3_45487, undefined, t84465, uint32_t(2)); });
(void)({ const Value t84466[] = {s2_45807, p2_45817}; call(cash3_45485->v, undefined, t84466, uint32_t(2)); });
if (truthy(p2_45817)) {
(void)({ const Value t84467[] = {s2_45807, Value((-num(p2_45817))), TX(3193)}; call(pay3_45484->v, undefined, t84467, uint32_t(3)); });
}
(void)({ const bool t84468 = true; set(get(c2_45811, NM(717), SITE(53147)), NM(400), Value(t84468), SITE(53148)); t84468; });
(void)({ const Value t84469 = global(NM(50), SITE(53149)); ({ const Value t84470[] = {get(c2_45811, NM(2133), SITE(53150)), made(SHAPE(868), {step5_45809, n3_45818, f5608(s2_45807, c2_45811, ({ Obj* t84471 = object(2); copyInto(t84471, x_45812); t84471->put(NM(2173), n3_45818); Value{t84471}; }), TX(3154), clamp64_45512, HANDS3_45479)})}; invoke(t84469, NM(55), SITE(53151), t84470, uint32_t(2)); }); });
(void)({ const Value t84472 = get(K2_45477, NM(2190), SITE(53152)); ({ const Value t84473[] = {s2_45807, id_45808}; invoke(t84472, NM(2191), SITE(53153), t84473, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84474 = true; set(get(c2_45811, NM(717), SITE(53154)), NM(400), Value(t84474), SITE(53155)); t84474; });
(void)({ const Value t84475 = get(get(c2_45811, NM(717), SITE(53156)), NM(1072), SITE(53157)); ({ const Value t84476[] = {get(x_45812, NM(80), SITE(53158))}; invoke(t84475, NM(2), SITE(53159), t84476, uint32_t(1)); }); });
(void)({ const Value t84477[] = {s2_45807, glue({({ const Value t84478[] = {get(c2_45811, NM(495), SITE(53160))}; call(The2_45503, undefined, t84478, uint32_t(1)); }), TX(3203)})}; call(note2_45483->v, undefined, t84477, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84479[] = {({ const Value t84480 = f5611(x_45812); ({ const Value t84481[] = {who3_45810}; invoke(t84480, NM(443), SITE(53161), t84481, uint32_t(1)); }); }), TX(3204)}; call(need3_45487, undefined, t84479, uint32_t(2)); });
Value p_45813 = f5609(x_45812, who3_45810, round53_45511, HANDS3_45479); Value q2_45814 = f5608(s2_45807, c2_45811, x_45812, who3_45810, clamp64_45512, HANDS3_45479);
(void)({ const Value t84482[] = {s2_45807, p_45813}; call(cash3_45485->v, undefined, t84482, uint32_t(2)); });
if (equal(get(x_45812, NM(80), SITE(53162)), TX(178))) {
(void)({ const bool t84483 = false; set(get(c2_45811, NM(717), SITE(53163)), NM(400), Value(t84483), SITE(53164)); t84483; });
}
if (equal(who3_45810, TX(3154))) {
{
(void)({ const Value t84484[] = {Value(less(get(s2_45807, NM(2173), SITE(53165)), Value(0.0), 1)), TX(3199)}; call(need3_45487, undefined, t84484, uint32_t(2)); });
if (truthy(p_45813)) {
(void)({ const Value t84485[] = {s2_45807, Value((-num(p_45813))), TX(3193)}; call(pay3_45484->v, undefined, t84485, uint32_t(3)); });
}
(void)({ const Value t84486 = global(NM(50), SITE(53166)); ({ const Value t84487[] = {get(c2_45811, NM(2133), SITE(53167)), made(SHAPE(868), {step5_45809, get(x_45812, NM(2173), SITE(53168)), q2_45814})}; invoke(t84486, NM(55), SITE(53169), t84487, uint32_t(2)); }); });
(void)({ const Value t84488 = get(K2_45477, NM(2190), SITE(53170)); ({ const Value t84489[] = {s2_45807, id_45808}; invoke(t84488, NM(2191), SITE(53171), t84489, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84490[] = {s2_45807, Value((-num(p_45813))), TX(3205)}; call(pay3_45484->v, undefined, t84490, uint32_t(3)); });
Value bad_45815 = ({ const Value t84491[] = {s2_45807, q2_45814}; call(hit3_45493, undefined, t84491, uint32_t(2)); }); Value t_45816 = f5547(s2_45807, c2_45811, step5_45809, bad_45815, who3_45810, FAULTS2_45480, cap5_45508, the2_45502, canHave2_45518, bodily_45538, known5_45488, stamp3_45490, sponsorOffers2_45520, OWNED2_45537);
(void)({ const Value t84493 = add(({ const Value t84492[] = {s2_45807}; call(stamp3_45490->v, undefined, t84492, uint32_t(1)); }), Value(1.0)); set(c2_45811, NM(143), t84493, SITE(53172)); t84493; });
(void)({ const Value t84494 = listed({who3_45810, get(c2_45811, NM(143), SITE(53173))}); set(c2_45811, NM(81), t84494, SITE(53174)); t84494; });
(void)({ const Value t84495 = glue({get(element(HANDS3_45479->v, who3_45810), NM(91), SITE(53175)), TX(3206), t_45816}); set(c2_45811, NM(2098), t84495, SITE(53176)); t84495; });
(void)({ const Value t84496[] = {s2_45807, who3_45810, (truthy(get(c2_45811, NM(717), SITE(53181))) ? get(({ Value t84497 = G.KITS_130; element(t84497, get(get(c2_45811, NM(717), SITE(53177)), NM(152), SITE(53178))); }), NM(6), SITE(53179)) : get(c2_45811, NM(495), SITE(53180))), get(x_45812, NM(91), SITE(53182)), get(x_45812, NM(798), SITE(53183)), Value(({ Value t84498 = get(x_45812, NM(2173), SITE(53184)); (num(t84498) * G.HOURS3_5659); })), bad_45815}; call(show4_45519->v, undefined, t84496, uint32_t(7)); });
return undefined;
}
// pcar 173113
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46387 = c.fn->held_()[0];   
return glue({({ const Value t85969[] = {({ const Value t85970[] = {get(get(get(q2_46387, NM(117), SITE(54532)), NM(1137), SITE(54533)), NM(495), SITE(54534))}; call(G.a_5738, undefined, t85970, uint32_t(1)); })}; call(G.cap3_5783, undefined, t85969, uint32_t(1)); }), TX(2834), get(({ Value t85971 = G.CARS6_5720; element(t85971, get(get(get(q2_46387, NM(117), SITE(54535)), NM(1137), SITE(54536)), NM(495), SITE(54537))); }), NM(678), SITE(54538)), TX(3416), ({ const Value t85972[] = {get(get(q2_46387, NM(117), SITE(54539)), NM(774), SITE(54540))}; call(G.money_5709, undefined, t85972, uint32_t(1)); }), TX(3417)});
}
// callBefore 174715
Value f5904(Value s2_46745) { Globals& G = *now_; 
Value e_46746 = get(s2_46745, NM(2240), SITE(55728));
if ((!truthy(e_46746) || !equal(get(e_46746, NM(1912), SITE(55729)), TX(965)))) {
return null;
}
Value race2_46747 = ({ const bool t87237 = equal(get(e_46746, NM(1221), SITE(55730)), TX(3355)); !t87237 ? Value(t87237) : get(e_46746, NM(2333), SITE(55731)); });
if (!truthy(get(get(s2_46745, NM(2089), SITE(55732)), NM(293), SITE(55733)))) {
return TX(3645);
}
if (!truthy(race2_46747)) {
return null;
}
if ((less(get(e_46746, NM(1168), SITE(55734)), Value(1.0), 1) && ({ Value t87238 = get(e_46746, NM(15), SITE(55735)); equal(t87238, get(e_46746, NM(1168), SITE(55736))); }))) {
return TX(3646);
}
Value m3_46748 = ({ Value t87239 = get(s2_46745, NM(2166), SITE(55737)); element(t87239, get(e_46746, NM(2333), SITE(55738))); });
if (truthy(({ const bool t87242 = equal(get(e_46746, NM(83), SITE(55739)), TX(3554)); t87242 ? Value(t87242) : ({ const Value t87241 = m3_46748; !truthy(t87241) ? t87241 : Value(less(({ Value t87240 = get(m3_46748, NM(4), SITE(55740)); add(t87240, get(m3_46748, NM(117), SITE(55741))); }), Value(1.0), 1)); }); }))) {
return TX(3647);
}
if (((equal(get(e_46746, NM(83), SITE(55742)), TX(981)) && equal(get(e_46746, NM(15), SITE(55743)), Value(1.0))) && !truthy(get(e_46746, NM(2349), SITE(55744))))) {
{
Value l_46749 = ({ const Value t87243 = global(NM(50), SITE(55745)); ({ const Value t87244[] = {G.CLASSES_5756}; invoke(t87243, NM(112), SITE(55746), t87244, uint32_t(1)); }); }); Value k_46750 = ({ const Value t87245 = l_46749; ({ const Value t87246[] = {get(e_46746, NM(2295), SITE(55747))}; invoke(t87245, NM(229), SITE(55748), t87246, uint32_t(1)); }); }); Value was_46751 = ({ const Value t87247 = l_46749; ({ const Value t87248[] = {({ const Value t87249 = get(get(s2_46745, NM(2143), SITE(55749)), NM(2350), SITE(55750)); !t87249.none() ? t87249 : get(e_46746, NM(2295), SITE(55751)); })}; invoke(t87247, NM(229), SITE(55752), t87248, uint32_t(1)); }); });
if (less(k_46750, ({ const Value t87250 = get(get(s2_46745, NM(2143), SITE(55753)), NM(2351), SITE(55754)); !t87250.none() ? t87250 : k_46750; }), 1)) {
return TX(1074);
}
if (less(k_46750, was_46751, 0)) {
return TX(3648);
}
}
}
return null;
}
// function 177897
Value w6155(const Call& c) { (void)c;   const Value f3_47673 = c.fn->held_()[0]; const double rot_47674 = num(c.fn->held_()[1]); const double sc_47675 = num(c.fn->held_()[2]);  Value p2_47676 = c[0]; 
return ({ const Value t90034 = p2_47676; ({ const Value t90035[] = {Value(0.0), Value(0.0), f3_47673, Value(rot_47674), Value(sc_47675)}; invoke(t90034, NM(664), SITE(58079), t90035, uint32_t(5)); }); });
}
// inG 178781
bool f6235(Value a2_47956, Value y_47957, double E2_47953, double W9_47929) { 
return (less(y_47957, Value(E2_47953), 0) || less(y_47957, Value(((E2_47953 + (((W9_47929 / 2.0) - std::fabs((num(a2_47956) - (W9_47929 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 178836
Value w6241(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1];  Value p2_47974 = c[0]; 
(void)({ const Value t90821 = p2_47974; ({ const Value t90822[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t90823[] = {TX(4424)}; call(dim15_47917, undefined, t90823, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t90821, NM(61), SITE(58507), t90822, uint32_t(7)); }); });
(void)({ const Value t90824 = p2_47974; ({ const Value t90825[] = {get(D11_47915, NM(1283), SITE(58508)), Value(0.1), Value(0.035), Value(0.12), TX(4425)}; invoke(t90824, NM(174), SITE(58509), t90825, uint32_t(5)); }); });
return undefined;
}
// function 179612
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48131 = c[0]; 
return ({ const Value t91466[] = {p2_48131, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4524), TX(4163)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4530), TX(4555)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4556), TX(4316)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4480), TX(4557)})})}; call(G.tins_2452, undefined, t91466, uint32_t(2)); });
}
// function 179734
Value w6321(const Call& c) { (void)c;     Value p3_48179 = c[0]; 
(void)({ const Value t91654 = p3_48179; ({ const Value t91655[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91654, NM(239), SITE(58912), t91655, uint32_t(3)); }); });
for (Walk t91656(listed({Value(0.03), Value(0.37)})); t91656.next();) { Value a2_48180 = t91656.now();
(void)({ const Value t91657 = p3_48179; ({ const Value t91658[] = {listed({listed({a2_48180, Value(0.0)}), listed({a2_48180, Value(2.28)})}), TX(4612), Value(0.03)}; invoke(t91657, NM(570), SITE(58913), t91658, uint32_t(3)); }); });
}
{ double n3_48181 = 0.0;
for (; (n3_48181 < 8.0); (n3_48181 = (n3_48181 + 1.0))) {
(void)({ const Value t91660 = p3_48179; ({ const Value t91661[] = {Value(0.04), Value((0.2 + (n3_48181 * 0.27))), Value(0.32), Value(0.025), TX(1900)}; invoke(t91660, NM(61), SITE(58914), t91661, uint32_t(5)); }); });
} }
(void)({ const Value t91662 = p3_48179; ({ const Value t91663[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4568), Value(0.0)}; invoke(t91662, NM(61), SITE(58915), t91663, uint32_t(6)); }); });
(void)({ const Value t91664 = p3_48179; ({ const Value t91665[] = {TX(4613), Value(0.2), Value(1.045), Value(0.055), TX(4550)}; invoke(t91664, NM(174), SITE(58916), t91665, uint32_t(5)); }); });
return undefined;
}
// function 179972
Value w6332(const Call& c) { (void)c;   const Value t_48202 = c.fn->held_()[0];  Value p2_48211 = c[0]; 
(void)({ const Value t91733 = p2_48211; ({ const Value t91734[] = {Value(0.0), Value(0.0), Value(function(w6333, "", 1, {t_48202}, 2)), Value((0.06 * std::sin((num(t_48202) * 1.4))))}; invoke(t91733, NM(664), SITE(58975), t91734, uint32_t(4)); }); });
return undefined;
}
// function 180743
Value w6356(const Call& c) { (void)c;   const Value X_48298 = c.fn->held_()[0];  Value p_48306 = c[0]; 
return ({ const Value t91990 = p_48306; ({ const Value t91991[] = {X_48298, Value(0.122), Value(function(w6357, "", 1, {}, 2))}; invoke(t91990, NM(664), SITE(59087), t91991, uint32_t(3)); }); });
}
// function 181381
Value w6531(const Call& c) { (void)c;     Value v_48841 = c[0]; 
return Value(double(i32((num(v_48841) * 0.52)) | i32(0.0)));
}
// function 181592
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49012 = c.fn->held_()[0]; const double F6_49015 = num(c.fn->held_()[1]); const bool lift6_49013 = truthy(c.fn->held_()[2]); const Value t_49022 = c.fn->held_()[3]; const double run9_49028 = num(c.fn->held_()[4]); const double y02_49019 = num(c.fn->held_()[5]); const double mouth2_49020 = num(c.fn->held_()[6]);  Value p_49030 = c[0]; 
(void)({ const Value t93360 = p_49030; ({ const Value t93361[] = {ex_49012, Value(F6_49015), Value(function(w6571, "", 1, {Value(lift6_49013), t_49022}, 2))}; invoke(t93360, NM(664), SITE(59980), t93361, uint32_t(3)); }); });
if ((run9_49028 > 0.03)) {
{
double w_49033 = (0.008 + (0.016 * run9_49028));
(void)({ const Value t93362 = p_49030; ({ const Value t93363[] = {listed({listed({ex_49012, Value(y02_49019)}), listed({add(ex_49012, Value((0.006 * std::sin((num(t_49022) * 23.0))))), ({ const Value t93364[] = {Value(y02_49019), Value(mouth2_49020), ({ const Value t93365[] = {t_49022, Value(0.6), Value(0.8)}; call(G.S39_6253, undefined, t93365, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93364, uint32_t(3)); })})}), TX(4244), Value(w_49033)}; invoke(t93362, NM(117), SITE(59981), t93363, uint32_t(3)); }); });
(void)({ const Value t93366 = p_49030; ({ const Value t93367[] = {listed({listed({Value((num(ex_49012) - (w_49033 * 0.25))), Value((y02_49019 - 0.05))}), listed({Value((num(ex_49012) - (w_49033 * 0.25))), ({ const Value t93368[] = {Value(y02_49019), Value(mouth2_49020), Value((num(({ const Value t93369[] = {t_49022, Value(0.6), Value(0.8)}; call(G.S39_6253, undefined, t93369, uint32_t(3)); })) * 0.8))}; call(G.mix26_6249, undefined, t93368, uint32_t(3)); })})}), TX(4812), Value(0.004)}; invoke(t93366, NM(117), SITE(59982), t93367, uint32_t(3)); }); });
}
}
return undefined;
}
// rub2 181777
Value f6619(Value c2_49187) { 
const Value t93633 = c2_49187; needObject(t93633); Value G22_49188 = get(t93633, NM(703), SITE(60119)); Value bike3_49189 = get(G22_49188, NM(461), SITE(60120)); Value X_49190 = (truthy(bike3_49189) ? add(get(G22_49188, NM(2134), SITE(60121)), Value(0.12)) : Value((({ Value t93634 = get(get(G22_49188, NM(149), SITE(60122)), NM(7), SITE(60123)); (num(t93634) - num(get(get(G22_49188, NM(149), SITE(60124)), NM(61), SITE(60125)))); }) - 0.3))); double y_49191 = (truthy(bike3_49189) ? (num(get(G22_49188, NM(227), SITE(60126))) * 0.62) : Jmax(0.42, num(add(get(G22_49188, NM(796), SITE(60127)), Value(0.3))))); double mx_49192 = (num(X_49190) - 0.62);
return made(SHAPE(1003), {TX(913), listed({X_49190, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49187, NM(425), SITE(60128)), TX(4245)})}), listed({listed({Value(0.0), TX(4824), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6620, "at", 1, {c2_49187, Value(mx_49192), X_49190, Value(y_49191)}, 0))});
}
// function 182182
Value w6650(const Call& c) { (void)c;   const Value mem_49299 = c.fn->held_()[0];  Value a2_49309 = c[0]; Value b_49310 = c[1]; 
return Value(({ Value t93840 = ({ const Value t93838 = element(mem_49299, a2_49309); !t93838.none() ? t93838 : Value((-99.0)); }); (num(t93840) - num(({ const Value t93839 = element(mem_49299, b_49310); !t93839.none() ? t93839 : Value((-99.0)); }))); }));
}
// fuelOff 196141
Value f6877() { Globals& G = *now_; 
if (truthy(G.holdOut_7083)) {
{
(void)({ const Value t96252[] = {G.holdOut_7083}; call(global(NM(1327), SITE(62439)), undefined, t96252, uint32_t(1)); });
(void)f6873(TX(1109));
}
}
(void)({ const bool t96253 = false; set(G.tour_7080, NM(774), Value(t96253), SITE(62440)); t96253; });
return undefined;
}
// Clocks 21
Value w6935(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// pastel 932
Value w7062(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50806 = get(G.EYE_113, NM(36), SITE(64943));
return (less(p_50806, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(64944)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50806))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50806))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50806))))), TX(22)}));
}
// X 1383
Value w7135(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51141 = c.fn->held_()[0];  Value r4_51150 = c[0]; 
return Value(((num(r4_51150) / num(get(self, NM(2705), SITE(65691)))) * num(w_51141)));
}
// function 1408
Value w7140(const Call& c) { (void)c;   const Value b_51151 = c.fn->held_()[0]; const Value X_51145 = c.fn->held_()[1]; const Value Y_51158 = c.fn->held_()[2]; const Value ys2_51164 = c.fn->held_()[3];  Value r4_51168 = c[0]; Value i_51169 = c[1]; 
return (truthy(i_51169) ? ({ const Value t99471 = b_51151; ({ const Value t99472[] = {({ const Value t99473[] = {r4_51168}; call(X_51145, undefined, t99473, uint32_t(1)); }), ({ const Value t99474[] = {element(ys2_51164, i_51169)}; call(Y_51158, undefined, t99474, uint32_t(1)); })}; invoke(t99471, NM(276), SITE(65728), t99472, uint32_t(2)); }); }) : ({ const Value t99475 = b_51151; ({ const Value t99476[] = {({ const Value t99477[] = {r4_51168}; call(X_51145, undefined, t99477, uint32_t(1)); }), ({ const Value t99478[] = {element(ys2_51164, i_51169)}; call(Y_51158, undefined, t99478, uint32_t(1)); })}; invoke(t99475, NM(326), SITE(65729), t99476, uint32_t(2)); }); }));
}
// function 1428
Value w7143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51145 = c.fn->held_()[1]; const double y02_51177 = num(c.fn->held_()[2]); const double H7_51144 = num(c.fn->held_()[3]); Box* on14_51178 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51140 = c.fn->held_()[5];  Value q2_51179 = c[0]; Value n3_51180 = c[1]; 
if (!less(n3_51180, Value(3.0), 1)) {
return undefined;
}
Value v_51181 = (truthy(k_51176->v) ? Value(({ double t99481 = ((num(q2_51179) * 30000.0) / M_PI); (t99481 / (num(n3_51180) * 100.0)); })) : q2_51179); Value p_51182 = listed({({ const Value t99482[] = {Value((num(n3_51180) * 100.0))}; call(X_51145, undefined, t99482, uint32_t(1)); }), Value((y02_51177 - (num(({ const Value t99483[] = {Value((num(v_51181) / num(({ Value t99484 = get(self, NM(13), SITE(65734)); element(t99484, k_51176->v); }))))}; call(G.clamp_34, undefined, t99483, uint32_t(1)); })) * (H7_51144 - 20.0))))});
if (truthy(on14_51178->v)) { (void)({ const Value t99485 = x_51140; ({ Arr* t99486 = array(1); spread(t99486, p_51182); const Value t99486r = invoke(t99485, NM(276), SITE(65735), t99486->a, uint32_t(t99486->n)); keep(t99486); t99486r; }); });
 } else { (void)({ const Value t99487 = x_51140; ({ Arr* t99488 = array(1); spread(t99488, p_51182); const Value t99488r = invoke(t99487, NM(326), SITE(65736), t99488->a, uint32_t(t99488->n)); keep(t99488); t99488r; }); });
 }
(void)(on14_51178->v = Value(true));
return undefined;
}
// kmOf 1513
Value f7154(Value D11_51263, Value TOP17_51238, Value bodyOf3_51228) { 
return (less(({ const Value t99570 = get(get(D11_51263, NM(1137), SITE(65807)), NM(2525), SITE(65808)); truthy(t99570) ? t99570 : Value(0.0); }), Value(125.0), 1) ? f7153(D11_51263, TOP17_51238, bodyOf3_51228) : Value(120.0));
}
// live 1911
Value w7193(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value num22_51225 = c.fn->held_()[4]; const Value DIN3_51229 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value U2_51227 = c.fn->held_()[8];  Value p_51478 = c[0]; Value S44_51479 = c[1]; Value D11_51480 = c[2]; Value v_51481 = c[3]; 
Value t_51482 = get(v_51481, NM(174), SITE(66148)); Value R6_51483 = TX(5691);
(void)({ const Value t100161 = p_51478; ({ const Value t100162[] = {element(get(self, NM(477), SITE(66149)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100163[] = {t_51482, D11_51480}; call(fuel2_51222, undefined, t100163, uint32_t(2)); }), R6_51483}; invoke(t100161, NM(2738), SITE(66150), t100162, uint32_t(7)); }); });
(void)({ const Value t100164 = p_51478; ({ const Value t100165[] = {element(get(self, NM(477), SITE(66151)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100166[] = {t_51482}; call(water5_51221, undefined, t100166, uint32_t(1)); }), R6_51483}; invoke(t100164, NM(2738), SITE(66152), t100165, uint32_t(7)); }); });
Value a2_51484 = ({ const Value t100167[] = {Value((218.0 - (76.0 * num(({ const Value t100168[] = {Value(((num(({ const Value t100169 = get(t_51482, NM(2533), SITE(66153)); !t100169.none() ? t100169 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp64_51218, undefined, t100168, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100167, uint32_t(1)); }); double c2_51485 = std::cos(num(a2_51484)); double s2_51486 = std::sin(num(a2_51484));
(void)({ const Value t100170 = p_51478; ({ const Value t100171[] = {R6_51483, Value(2.4), Value((60.0 + (c2_51485 * 55.0))), Value(((-14.0) + (s2_51486 * 55.0))), Value((60.0 + (c2_51485 * 42.0))), Value(((-14.0) + (s2_51486 * 42.0)))}; invoke(t100170, NM(49), SITE(66154), t100171, uint32_t(6)); }); });
(void)({ const Value t100172[] = {p_51478, get(v_51481, NM(1110), SITE(66155)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51225, undefined, t100172, uint32_t(7)); });
(void)({ const Value t100173 = p_51478; ({ const Value t100174[] = {get(v_51481, NM(38), SITE(66156)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100175 = v_51481; ({ const Value t100176[] = {TX(5679), TX(5692)}; invoke(t100175, NM(190), SITE(66157), t100176, uint32_t(2)); }); }), ({ Obj* t100177 = object(2); copyInto(t100177, DIN3_51229); t100177->put(NM(1960), Value(18.0)); Value{t100177}; })}; invoke(t100173, NM(2732), SITE(66158), t100174, uint32_t(6)); }); });
(void)({ const Value t100178 = p_51478; ({ const Value t100179[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100180 = get(v_51481, NM(220), SITE(66159)); !truthy(t100180) ? t100180 : Value(!truthy(get(t_51482, NM(2532), SITE(66160)))); }), TX(5590)}; invoke(t100178, NM(133), SITE(66161), t100179, uint32_t(6)); }); });
for (Walk t100181(listed({listed({Value((-60.0)), ({ const Value t100183[] = {Value(((-128.0) + (256.0 * num(f7157(v_51481, f7153(D11_51480, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100183, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100184 = p_51478; ({ const Value t100185[] = {S44_51479, get(v_51481, NM(0), SITE(66162))}; invoke(t100184, NM(1502), SITE(66163), t100185, uint32_t(2)); }); })})})); t100181.next();) { const Value t100182 = listOf(t100181.now()); Value x_51487 = element(t100182, 0.0); Value w_51488 = element(t100182, 1.0);
{
(void)({ const Value t100186 = p_51478; ({ const Value t100187[] = {x_51487, Value((-14.0)), w_51488, TX(1389), Value(52.0), Value(3.0), R6_51483, Value(0.0)}; invoke(t100186, NM(1512), SITE(66164), t100187, uint32_t(8)); }); });
(void)({ const Value t100188 = p_51478; ({ const Value t100189[] = {x_51487, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100188, NM(349), SITE(66165), t100189, uint32_t(4)); }); });
(void)({ const Value t100190 = p_51478; ({ const Value t100191[] = {x_51487, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100190, NM(48), SITE(66166), t100191, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3046
Value w7280(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52132 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52137 = c.fn->held_()[3]; const Value hub2_52138 = c.fn->held_()[4];  Value f3_52139 = c[0]; Value i_52140 = c[1]; 
const Value t101874 = listOf(element(get(self, NM(1253), SITE(67152)), i_52140)); Value X_52141 = element(t101874, 0.0); Value y_52142 = element(t101874, 1.0); Value r4_52143 = element(t101874, 5.0); double q2_52144 = (num(r4_52143) / 26.0);
(void)({ const Value t101875 = p_52132; ({ const Value t101876[] = {X_52141, y_52142, ({ const Value t101877[] = {Value(((-120.0) + (240.0 * num(({ const Value t101878[] = {f3_52139, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101878, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101877, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52144)), Value(1.8), N8_52137, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101875, NM(1512), SITE(67153), t101876, uint32_t(9)); }); });
(void)({ const Value t101879 = p_52132; ({ const Value t101880[] = {X_52141, y_52142, Value((5.0 * q2_52144)), hub2_52138}; invoke(t101879, NM(349), SITE(67154), t101880, uint32_t(4)); }); });
(void)({ const Value t101881 = p_52132; ({ const Value t101882[] = {X_52141, y_52142, Value((5.0 * q2_52144)), Value(0.7), TX(6018)}; invoke(t101881, NM(48), SITE(67155), t101882, uint32_t(5)); }); });
return undefined;
}
// max 3528
Value w7328(const Call& c) { (void)c;     Value r4_52465 = c[0]; 
return Value((std::ceil(((num(r4_52465) * 1.2) / 1000.0)) * 1000.0));
}
// wood 4721
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52870 = c[0]; Value t_52871 = c[1]; Value w_52872 = c[2]; Value h4_52873 = c[3]; Value r4_52874 = c[4]; Value dark5_52875 = c[5]; Value light5_52876 = c[6]; Value t103357 = c[7]; if (t103357.undef()) t103357 = Value(5.0); Value seed2_52877 = t103357; 
Value x_52878 = get(self, NM(7), SITE(68054));
(void)({ const Value t103358 = self; ({ const Value t103359[] = {l_52870, t_52871, w_52872, h4_52873, r4_52874, ({ const Value t103360 = self; ({ const Value t103361[] = {l_52870, t_52871, add(l_52870, Value((num(w_52872) * 0.3))), add(t_52871, h4_52873), light5_52876, dark5_52875, light5_52876, dark5_52875}; invoke(t103360, NM(335), SITE(68055), t103361, uint32_t(8)); }); })}; invoke(t103358, NM(476), SITE(68056), t103359, uint32_t(6)); }); });
(void)({ const Value t103362 = x_52878; invoke(t103362, NM(35), SITE(68057), nullptr, uint32_t(0)); });
(void)({ const Value t103363 = x_52878; invoke(t103363, NM(121), SITE(68058), nullptr, uint32_t(0)); });
Box* s2_52879 = box(seed2_52877);

{ double i_52881 = 0.0;
for (; (i_52881 < 46.0); (i_52881 = (i_52881 + 1.0))) {
{
Value y_52882 = add(t_52871, Value(((num(h4_52873) * i_52881) / 45.0))); double a2_52883 = (2.0 + (f7394(s2_52879) * 5.0)); double f3_52884 = (0.02 + (f7394(s2_52879) * 0.03)); double p_52885 = (f7394(s2_52879) * 9.0);
(void)({ const Value t103365 = (truthy(double(i32(i_52881) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_52878, NM(289), t103365, SITE(68059)); t103365; });
(void)({ const double t103366 = (0.5 + (f7394(s2_52879) * 1.6)); set(x_52878, NM(290), Value(t103366), SITE(68060)); t103366; });
(void)({ const Value t103367 = x_52878; invoke(t103367, NM(119), SITE(68061), nullptr, uint32_t(0)); });
{ Value q2_52886 = l_52870;
for (; ({ Value t103369 = q2_52886; less(t103369, add(l_52870, w_52872), 2); }); (void)(q2_52886 = add(q2_52886, Value(5.0)))) {
(void)({ const Value t103370 = x_52878; ({ const Value t103371[] = {q2_52886, ({ Value t103372 = add(y_52882, Value((std::sin(((num(q2_52886) * f3_52884) + p_52885)) * a2_52883))); add(t103372, Value(((std::sin((((num(q2_52886) * f3_52884) * 2.7) + (p_52885 * 2.0))) * a2_52883) * 0.4))); })}; invoke(t103370, NM(276), SITE(68062), t103371, uint32_t(2)); }); });
} }
(void)({ const Value t103373 = x_52878; invoke(t103373, NM(291), SITE(68063), nullptr, uint32_t(0)); });
}
} }
{ double i_52887 = 0.0;
for (; (i_52887 < 9.0); (i_52887 = (i_52887 + 1.0))) {
{
Value px3_52888 = add(l_52870, Value((f7394(s2_52879) * num(w_52872)))); Value py2_52889 = add(t_52871, Value((f7394(s2_52879) * num(h4_52873)))); double q2_52890 = (2.0 + (f7394(s2_52879) * 4.0));
{ double j_52891 = 3.0;
for (; (j_52891 > 0.0); (j_52891 = (j_52891 - 1.0))) {
(void)({ const Value t103376 = self; ({ const Value t103377[] = {px3_52888, py2_52889, Value(((q2_52890 * j_52891) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_52891 * 0.1))), TX(22)})}; invoke(t103376, NM(48), SITE(68064), t103377, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103378 = x_52878; invoke(t103378, NM(40), SITE(68065), nullptr, uint32_t(0)); });
return undefined;
}
// live 6038
Value w7516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53529 = c[0]; Value S44_53530 = c[1]; Value D11_53531 = c[2]; Value v_53532 = c[3]; 
Value f3_53533 = ({ const Value t105338[] = {Value(({ Value t105339 = get(v_53532, NM(0), SITE(69319)); (num(t105339) / num(get(S44_53530, NM(130), SITE(69320)))); }))}; call(G.clamp2_136, undefined, t105338, uint32_t(1)); }); double R6_53534 = ({ Value t105340 = get(S44_53530, NM(24), SITE(69321)); (num(t105340) / num(get(S44_53530, NM(130), SITE(69322)))); });
for (Walk t105341(listed({Value((-1.0)), Value(1.0)})); t105341.next();) { Value m3_53536 = t105341.now();
{
(void)({ const Value t105342 = self; ({ const Value t105343[] = {p_53529, m3_53536, Value(0.0), Value(Jmin(num(f3_53533), R6_53534)), (({ Value t105344 = get(v_53532, NM(0), SITE(69323)); less(t105344, Value((num(get(S44_53530, NM(24), SITE(69324))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105342, NM(390), SITE(69325), t105343, uint32_t(5)); }); });
if (less(f3_53533, Value(R6_53534), 1)) {
(void)({ const Value t105345 = self; ({ const Value t105346[] = {p_53529, m3_53536, Value(R6_53534), f3_53533, TX(6367)}; invoke(t105345, NM(390), SITE(69326), t105346, uint32_t(5)); }); });
}
const Value t105349 = listOf(({ const Value t105347 = self; ({ const Value t105348[] = {f3_53533, m3_53536}; invoke(t105347, NM(81), SITE(69327), t105348, uint32_t(2)); }); })); Value a2_53537 = element(t105349, 0.0); Value b_53538 = element(t105349, 1.0);
(void)({ const Value t105350 = p_53529; ({ const Value t105351[] = {TX(309), Value(2.0), a2_53537, b_53538, add(a2_53537, Value((num(m3_53536) * 5.0))), ({ Value t105352 = add(b_53538, Value(7.0)); add(t105352, Value((num(f3_53533) * 20.0))); })}; invoke(t105350, NM(49), SITE(69328), t105351, uint32_t(6)); }); });
}
}
(void)({ const Value t105353 = p_53529; ({ const Value t105354[] = {get(v_53532, NM(38), SITE(69329)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105355 = v_53532; ({ const Value t105356[] = {TX(6468), TX(6469)}; invoke(t105355, NM(190), SITE(69330), t105356, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(50.0)})}; invoke(t105353, NM(39), SITE(69331), t105354, uint32_t(6)); }); });
(void)({ const Value t105357[] = {p_53529, get(v_53532, NM(1110), SITE(69332)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105357, uint32_t(7)); });
(void)({ const Value t105358 = p_53529; ({ const Value t105359[] = {get(v_53532, NM(2740), SITE(69333)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105358, NM(39), SITE(69334), t105359, uint32_t(5)); }); });
Value t_53535 = get(v_53532, NM(174), SITE(69335));
for (Walk t105360(listed({listed({Value((-1.0)), ({ const Value t105362[] = {t_53535, D11_53531}; call(G.fuel_157, undefined, t105362, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105363[] = {t_53535}; call(G.water_156, undefined, t105363, uint32_t(1)); }), Value(less(get(t_53535, NM(2694), SITE(69336)), Value(108.0), 1))})})); t105360.next();) { const Value t105361 = listOf(t105360.now()); Value q2_53539 = element(t105361, 0.0); Value a2_53540 = element(t105361, 1.0); Value hot3_53541 = element(t105361, 2.0);
{ double i_53542 = 0.0;
for (; (i_53542 < 6.0); (i_53542 = (i_53542 + 1.0))) {
(void)({ const Value t105365 = p_53529; ({ const Value t105366[] = {Value(({ double t105369 = ({ double t105368 = ((num(q2_53539) * 92.0) - 9.0); (t105368 + ({ double t105367 = (5.0 - i_53542); (t105367 * (less(q2_53539, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105369 + (less(q2_53539, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53542 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53542 / 6.0)), a2_53540, 0) ? (truthy(hot3_53541) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105365, NM(120), SITE(69337), t105366, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 6291
Value w7543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53657 = c[0]; Value S44_53658 = c[1]; Value D11_53659 = c[2]; Value v_53660 = c[3]; 
Value t_53661 = get(v_53660, NM(174), SITE(69567)); Value q2_53662 = Value(function(w7544, "q2", 2, {p_53657, self}, 2));
(void)({ const Value t105709[] = {Value(0.0), ({ const Value t105710[] = {t_53661}; call(G.oilP_154, undefined, t105710, uint32_t(1)); })}; call(q2_53662, undefined, t105709, uint32_t(2)); });
(void)({ const Value t105711[] = {Value(1.0), ({ const Value t105712[] = {t_53661}; call(G.water_156, undefined, t105712, uint32_t(1)); })}; call(q2_53662, undefined, t105711, uint32_t(2)); });
(void)({ const Value t105713[] = {Value(5.0), ({ const Value t105714[] = {t_53661, D11_53659}; call(G.fuel_157, undefined, t105714, uint32_t(2)); })}; call(q2_53662, undefined, t105713, uint32_t(2)); });
if (truthy(get(v_53660, NM(220), SITE(69568)))) {
(void)({ const Value t105715 = p_53657; ({ const Value t105716[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53661, NM(2532), SITE(69569))) ? TX(6544) : TX(6537))}; invoke(t105715, NM(349), SITE(69570), t105716, uint32_t(4)); }); });
}
(void)({ const Value t105717 = p_53657; ({ const Value t105718[] = {get(v_53660, NM(38), SITE(69571)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t105719 = v_53660; ({ const Value t105720[] = {TX(6535), TX(5634)}; invoke(t105719, NM(190), SITE(69572), t105720, uint32_t(2)); }); }), ({ Obj* t105721 = object(2); copyInto(t105721, G.SANS_166); t105721->put(NM(1960), Value(28.0)); Value{t105721}; })}; invoke(t105717, NM(2732), SITE(69573), t105718, uint32_t(6)); }); });
(void)({ const Value t105722 = p_53657; ({ const Value t105723[] = {get(v_53660, NM(1110), SITE(69574)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t105724 = object(2); copyInto(t105724, G.SANS_166); t105724->put(NM(1960), Value(54.0)); Value{t105724}; })}; invoke(t105722, NM(2732), SITE(69575), t105723, uint32_t(6)); }); });
(void)({ const Value t105725 = p_53657; ({ const Value t105726[] = {get(v_53660, NM(2740), SITE(69576)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1299), {Value(44.0)})}; invoke(t105725, NM(39), SITE(69577), t105726, uint32_t(6)); }); });
(void)({ const Value t105727 = p_53657; ({ const Value t105728[] = {Value((-62.0)), Value(4.0), ({ const Value t105729 = p_53657; ({ const Value t105730[] = {S44_53658, get(v_53660, NM(0), SITE(69578))}; invoke(t105729, NM(1502), SITE(69579), t105730, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t105727, NM(1512), SITE(69580), t105728, uint32_t(8)); }); });
(void)({ const Value t105731 = p_53657; ({ const Value t105732[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t105731, NM(349), SITE(69581), t105732, uint32_t(4)); }); });
(void)({ const Value t105733 = p_53657; ({ const Value t105734[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t105733, NM(48), SITE(69582), t105734, uint32_t(5)); }); });
return undefined;
}
// function 8047
Value w7742(const Call& c) { (void)c;     Value c3_54549 = c[0]; 
return Value((equal(get(c3_54549, NM(152), SITE(71469)), TX(5464)) && less(get(c3_54549, NM(61), SITE(71470)), Value(7.4), 3)));
}
// draw 10416
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value x_55643 = c[0]; Value w_55644 = c[1]; Value h4_55645 = c[2]; Value r4_55646 = c[3]; 
(void)({ const Value t110411 = TX(6840); set(x_55643, NM(27), t110411, SITE(73660)); t110411; });
(void)({ const Value t110412 = x_55643; ({ const Value t110413[] = {Value(0.0), Value(0.0), w_55644, h4_55645}; invoke(t110412, NM(46), SITE(73661), t110413, uint32_t(4)); }); });
(void)({ const Value t110414[] = {x_55643, w_55644, h4_55645, r4_55646, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110414, uint32_t(7)); });
{ double i_55647 = 0.0;
for (; (i_55647 < 150.0); (i_55647 = (i_55647 + 1.0))) {
{
Value t_55648 = call(r4_55646, undefined, nullptr, uint32_t(0)); double X_55649 = (num(w_55644) * num(t_55648)); double Y_55650 = ({ double t110418 = (num(h4_55645) * (0.62 - (0.3 * num(t_55648)))); (t110418 + ({ double t110417 = ({ double t110416 = (num(h4_55645) * 0.3); (t110416 * (num(call(r4_55646, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110417 * num(call(r4_55646, undefined, nullptr, uint32_t(0)))); })); }); double R6_55651 = (num(h4_55645) * (0.05 + (0.16 * num(call(r4_55646, undefined, nullptr, uint32_t(0)))))); Value g_55652 = ({ const Value t110419 = x_55643; ({ const Value t110420[] = {Value(X_55649), Value(Y_55650), Value(0.0), Value(X_55649), Value(Y_55650), Value(R6_55651)}; invoke(t110419, NM(44), SITE(73662), t110420, uint32_t(6)); }); });
(void)({ const Value t110421 = g_55652; ({ const Value t110422[] = {Value(0.0), TX(6845)}; invoke(t110421, NM(45), SITE(73663), t110422, uint32_t(2)); }); });
(void)({ const Value t110423 = g_55652; ({ const Value t110424[] = {Value(1.0), TX(6846)}; invoke(t110423, NM(45), SITE(73664), t110424, uint32_t(2)); }); });
(void)({ const Value t110425 = g_55652; set(x_55643, NM(27), t110425, SITE(73665)); t110425; });
(void)({ const Value t110426 = x_55643; ({ const Value t110427[] = {Value((X_55649 - R6_55651)), Value((Y_55650 - R6_55651)), Value((2.0 * R6_55651)), Value((2.0 * R6_55651))}; invoke(t110426, NM(46), SITE(73666), t110427, uint32_t(4)); }); });
}
} }
{ double i_55653 = 0.0;
for (; (i_55653 < 520.0); (i_55653 = (i_55653 + 1.0))) {
{
(void)({ const double t110429 = (0.3 + (0.7 * num(call(r4_55646, undefined, nullptr, uint32_t(0))))); set(x_55643, NM(30), Value(t110429), SITE(73667)); t110429; });
(void)({ const Value t110431 = ({ Value t110430 = listed({TX(309), TX(6847), TX(6848)}); element(t110430, Jmod(i_55653, 3.0)); }); set(x_55643, NM(27), t110431, SITE(73668)); t110431; });
double s2_55654 = ((Jpow(num(call(r4_55646, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110432 = x_55643; invoke(t110432, NM(119), SITE(73669), nullptr, uint32_t(0)); });
(void)({ const Value t110433 = x_55643; ({ const Value t110434[] = {Value((num(call(r4_55646, undefined, nullptr, uint32_t(0))) * num(w_55644))), Value((num(call(r4_55646, undefined, nullptr, uint32_t(0))) * num(h4_55645))), Value(s2_55654), Value(0.0), Value(7.0)}; invoke(t110433, NM(275), SITE(73670), t110434, uint32_t(5)); }); });
(void)({ const Value t110435 = x_55643; invoke(t110435, NM(204), SITE(73671), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110436 = 1.0; set(x_55643, NM(30), Value(t110436), SITE(73672)); t110436; });
return undefined;
}
// ruby 10635
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55779 = c[0]; Value b_55780 = c[1]; Value lamp8_55781 = c[2]; 
Value r4_55782 = element(q2_55779, 0.0);
if (((((less(r4_55782, Value(40.0), 2) || (less(r4_55782, Value(190.0), 3) && !truthy(lamp8_55781))) || less(r4_55782, Value((num(element(q2_55779, 1.0)) * 2.4)), 0)) || less(r4_55782, Value((num(element(q2_55779, 2.0)) * 2.0)), 0)) || (less(element(q2_55779, 1.0), Value(58.0), 1) && ({ Value t110660 = element(q2_55779, 1.0); less(t110660, Value((num(element(q2_55779, 2.0)) * 1.8)), 1); })))) {
return q2_55779;
}
bool red_55783 = (({ Value t110661 = element(b_55780, 0.0); less(t110661, Value((num(element(b_55780, 1.0)) * 1.8)), 1); }) && ({ Value t110662 = element(b_55780, 0.0); less(t110662, Value((num(element(b_55780, 2.0)) * 1.4)), 1); })); double low9_55784 = (red_55783 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55780, 0.0))) / 34.0))) : 0.0); double to2_55785 = (truthy(({ const Value t110663[] = {b_55780}; call(G.darkRed_389, undefined, t110663, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55782) * 0.92))) : Jmin(Jmin(num(r4_55782), (97.0 - (low9_55784 * 14.0))), ((38.0 - (low9_55784 * 10.0)) + (num(r4_55782) * (0.37 - (low9_55784 * 0.09)))))); double k_55786 = (to2_55785 / num(r4_55782));
return listed({Value(to2_55785), Value((num(element(q2_55779, 1.0)) * k_55786)), Value((num(element(q2_55779, 2.0)) * k_55786))});
}
// spray 10690
Value w7997(const Call& c) { (void)c;     Value q2_55832 = c[0]; Value top3_55833 = c[1]; 
return Value(function(w7998, "", 3, {q2_55832, top3_55833}, 2));
}
// side 10718
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55856 = c[0]; Value w_55857 = c[1]; Value h4_55858 = c[2]; 
(void)({ const Value t110761 = P15_55856; ({ const Value t110762[] = {({ const Value t110763[] = {Value((-4.0)), Value((-4.0)), add(w_55857, Value(4.0)), add(h4_55858, Value(4.0))}; call(G.bx_400, undefined, t110763, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t110761, NM(116), SITE(73809), t110762, uint32_t(2)); }); });
(void)({ const Value t110764 = P15_55856; ({ const Value t110765[] = {({ const Value t110766[] = {Value((-4.0)), Value((-4.0)), add(w_55857, Value(4.0)), add(h4_55858, Value(4.0))}; call(G.bx_400, undefined, t110766, uint32_t(4)); }), Value(0.0), h4_55858, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t110764, NM(127), SITE(73810), t110765, uint32_t(4)); }); });
(void)({ const Value t110767 = P15_55856; ({ const Value t110768[] = {({ const Value t110769[] = {Value((-4.0)), Value((-4.0)), add(w_55857, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110769, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110767, NM(116), SITE(73811), t110768, uint32_t(2)); }); });
(void)({ const Value t110770 = P15_55856; ({ const Value t110771[] = {glue({TX(6908), w_55857, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t110770, NM(117), SITE(73812), t110771, uint32_t(4)); }); });
(void)({ const Value t110772 = P15_55856; ({ const Value t110773[] = {({ const Value t110774[] = {Value(1.0), Value(1.0), Value((num(w_55857) - 1.0)), Value((num(h4_55858) - 1.0))}; call(G.bx_400, undefined, t110774, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t110772, NM(117), SITE(73813), t110773, uint32_t(4)); }); });
(void)f64(P15_55856, w_55857);
return undefined;
}
// nose 11718
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56236 = c[0]; 
(void)({ Value t111537 = ({ const Value t111536[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111536, uint32_t(4)); }); f97(P15_56236, t111537, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111538 = P15_56236; ({ const Value t111539[] = {TX(143), ({ const Value t111540[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111540, uint32_t(4)); })}; invoke(t111538, NM(133), SITE(74038), t111539, uint32_t(2)); }); });
Value d_56237 = ({ const Value t111541[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111541, uint32_t(7)); });
(void)({ const Value t111542[] = {P15_56236, d_56237, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111542, uint32_t(4)); });
(void)({ const Value t111543[] = {P15_56236, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111543, uint32_t(9)); });
(void)({ const Value t111544 = P15_56236; ({ const Value t111545[] = {d_56237, Value(1.1), TX(152), Value(0.7)}; invoke(t111544, NM(117), SITE(74039), t111545, uint32_t(4)); }); });
(void)({ const Value t111546 = P15_56236; ({ const Value t111547[] = {({ const Value t111548[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111548, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111546, NM(116), SITE(74040), t111547, uint32_t(3)); }); });
(void)({ const Value t111549 = P15_56236; ({ const Value t111550[] = {({ const Value t111551[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111551, uint32_t(4)); }), TX(70)}; invoke(t111549, NM(129), SITE(74041), t111550, uint32_t(2)); }); });
(void)f107(P15_56236, 74.0, 52.0, 4.2);
return undefined;
}
// back 11948
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56277 = c[0]; 
(void)({ const Value t111754[] = {P15_56277, TX(6953)}; call(G.line_468, undefined, t111754, uint32_t(2)); });
(void)({ const Value t111755 = P15_56277; ({ const Value t111756[] = {({ const Value t111757[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111757, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t111755, NM(117), SITE(74103), t111756, uint32_t(4)); }); });
(void)({ const Value t111758 = P15_56277; ({ const Value t111759[] = {({ const Value t111760[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111760, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111758, NM(116), SITE(74104), t111759, uint32_t(3)); }); });
(void)({ const Value t111761[] = {P15_56277, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7231, undefined, t111761, uint32_t(5)); });
(void)({ const Value t111762 = P15_56277; ({ const Value t111763[] = {TX(287), ({ const Value t111764[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111764, uint32_t(5)); })}; invoke(t111762, NM(133), SITE(74105), t111763, uint32_t(2)); }); });
(void)({ const Value t111765 = P15_56277; ({ const Value t111766[] = {({ const Value t111767[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111767, uint32_t(5)); }), TX(6947)}; invoke(t111765, NM(129), SITE(74106), t111766, uint32_t(2)); }); });
return undefined;
}
// over 11968
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56280 = c[0]; 
(void)({ const Value t111786[] = {P15_56280, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t111786, uint32_t(5)); });
return undefined;
}
// back 12295
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56346 = c[0]; 
(void)({ const Value t112074 = P15_56346; ({ const Value t112075[] = {({ const Value t112076[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112076, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112074, NM(117), SITE(74203), t112075, uint32_t(4)); }); });
(void)({ const Value t112077[] = {P15_56346, ({ const Value t112078[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112078, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112077, uint32_t(5)); });
(void)({ const Value t112079 = P15_56346; ({ const Value t112080[] = {({ const Value t112081[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112081, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112079, NM(116), SITE(74204), t112080, uint32_t(3)); }); });
(void)({ const Value t112082 = P15_56346; ({ const Value t112083[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112082, NM(117), SITE(74205), t112083, uint32_t(4)); }); });
(void)({ const Value t112084 = P15_56346; ({ const Value t112085[] = {({ const Value t112086[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112086, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112084, NM(117), SITE(74206), t112085, uint32_t(4)); }); });
(void)({ const Value t112087 = P15_56346; ({ const Value t112088[] = {({ const Value t112089[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112089, uint32_t(5)); }), TX(119)}; invoke(t112087, NM(116), SITE(74207), t112088, uint32_t(2)); }); });
(void)({ const Value t112090[] = {P15_56346, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112090, uint32_t(6)); });
for (Walk t112091(listed({Value(146.0), Value(164.0)})); t112091.next();) { Value y_56347 = t112091.now();
{
(void)({ const Value t112092 = P15_56346; ({ const Value t112093[] = {glue({TX(7001), y_56347, TX(7002), y_56347}), Value(2.4), TX(152), Value(1.0)}; invoke(t112092, NM(117), SITE(74208), t112093, uint32_t(4)); }); });
(void)({ const Value t112094 = P15_56346; ({ const Value t112095[] = {glue({TX(7001), Value((num(y_56347) - 1.0)), TX(7002), Value((num(y_56347) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112094, NM(117), SITE(74209), t112095, uint32_t(4)); }); });
}
}
(void)({ const Value t112096[] = {P15_56346, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7234, undefined, t112096, uint32_t(6)); });
for (Walk t112097(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112097.next();) { const Value t112098 = listOf(t112097.now()); Value k_56348 = element(t112098, 0.0); Value y_56349 = element(t112098, 1.0);
(void)({ const Value t112099 = P15_56346; ({ const Value t112100[] = {k_56348, ({ const Value t112101[] = {Value(103.0), y_56349, Value(4.6)}; call(G.ov3_446, undefined, t112101, uint32_t(3)); })}; invoke(t112099, NM(133), SITE(74210), t112100, uint32_t(2)); }); });
}
for (Walk t112102(listed({Value(103.0), Value(92.0), Value(81.0)})); t112102.next();) { Value y_56350 = t112102.now();
(void)({ const Value t112103 = P15_56346; ({ const Value t112104[] = {({ const Value t112105[] = {Value(103.0), y_56350, Value(5.4)}; call(G.ov3_446, undefined, t112105, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112103, NM(128), SITE(74211), t112104, uint32_t(4)); }); });
}
(void)({ const Value t112106[] = {P15_56346, Value(62.0), TX(121)}; call(G.plate_7235, undefined, t112106, uint32_t(3)); });
(void)({ const Value t112107 = P15_56346; ({ const Value t112108[] = {({ const Value t112109[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112109, uint32_t(5)); }), TX(6947)}; invoke(t112107, NM(129), SITE(74212), t112108, uint32_t(2)); }); });
(void)({ const Value t112110 = P15_56346; ({ const Value t112111[] = {TX(287), ({ const Value t112112[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112112, uint32_t(5)); })}; invoke(t112110, NM(133), SITE(74213), t112111, uint32_t(2)); }); });
(void)({ const Value t112113 = P15_56346; ({ const Value t112114[] = {({ const Value t112115[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112115, uint32_t(5)); }), TX(59)}; invoke(t112113, NM(129), SITE(74214), t112114, uint32_t(2)); }); });
(void)({ const Value t112116[] = {P15_56346, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112116, uint32_t(4)); });
return undefined;
}
// back 16034
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57045 = c[0]; 
(void)({ const Value t116268[] = {P15_57045, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116268, uint32_t(5)); });
(void)({ const Value t116269[] = {P15_57045, ({ const Value t116270[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116270, uint32_t(4)); }), Value(function(w8428, "", 0, {P15_57045}, 2))}; call(G.inside3_452, undefined, t116269, uint32_t(3)); });
(void)({ const Value t116271[] = {P15_57045, TX(60), ({ const Value t116272[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116272, uint32_t(5)); })}; call(G.strip_564, undefined, t116271, uint32_t(3)); });
(void)({ const Value t116273[] = {P15_57045, TX(143), ({ const Value t116274[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116274, uint32_t(5)); })}; call(G.strip_564, undefined, t116273, uint32_t(3)); });
return undefined;
}
// back 16064
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57049 = c[0]; 
(void)({ const Value t116288 = P15_57049; ({ const Value t116289[] = {({ const Value t116290[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116290, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116288, NM(117), SITE(75536), t116289, uint32_t(4)); }); });
(void)({ const Value t116291[] = {P15_57049, ({ const Value t116292[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116292, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116291, uint32_t(5)); });
(void)({ const Value t116293 = P15_57049; ({ const Value t116294[] = {({ const Value t116295[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116295, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116293, NM(116), SITE(75537), t116294, uint32_t(2)); }); });
(void)({ const Value t116296 = P15_57049; ({ const Value t116297[] = {({ const Value t116298[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116298, uint32_t(4)); }), TX(129)}; invoke(t116296, NM(116), SITE(75538), t116297, uint32_t(2)); }); });
(void)({ const Value t116299 = P15_57049; ({ const Value t116300[] = {({ const Value t116301[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116301, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116299, NM(127), SITE(75539), t116300, uint32_t(4)); }); });
(void)({ const Value t116302 = P15_57049; ({ const Value t116303[] = {({ const Value t116304[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116304, uint32_t(4)); }), TX(70)}; invoke(t116302, NM(116), SITE(75540), t116303, uint32_t(2)); }); });
(void)({ const Value t116305[] = {P15_57049, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116305, uint32_t(6)); });
(void)({ const Value t116306[] = {P15_57049, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116306, uint32_t(6)); });
(void)({ const Value t116307[] = {P15_57049, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116307, uint32_t(5)); });
(void)({ const Value t116308[] = {P15_57049, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116308, uint32_t(3)); });
return undefined;
}
// function 24043
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58097 = num(c.fn->held_()[0]);  Value q2_58099 = c[0]; 
return ({ Value t121859 = G.SUITS_723; element(t121859, Jmod(num(add(Value(n3_58097), q2_58099)), 5.0)); });
}
// front 26802
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58469 = c[0]; 
(void)({ const Value t124827 = P15_58469; ({ const Value t124828[] = {({ const Value t124829[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t124829, uint32_t(4)); }), TX(70)}; invoke(t124827, NM(116), SITE(78658), t124828, uint32_t(2)); }); });
(void)({ const Value t124830 = P15_58469; ({ const Value t124831[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t124830, NM(150), SITE(78659), t124831, uint32_t(3)); }); });
Value b_58470 = ({ const Value t124832[] = {TX(8739)}; call(G.half_737, undefined, t124832, uint32_t(1)); });
(void)({ const Value t124833[] = {P15_58469, b_58470, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t124833, uint32_t(6)); });
(void)({ const Value t124834 = P15_58469; ({ const Value t124835[] = {({ const Value t124836[] = {TX(8740)}; call(G.half_737, undefined, t124836, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t124834, NM(127), SITE(78660), t124835, uint32_t(4)); }); });
(void)({ const Value t124837 = P15_58469; ({ const Value t124838[] = {({ const Value t124839[] = {TX(8741)}; call(G.arch_738, undefined, t124839, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t124837, NM(117), SITE(78661), t124838, uint32_t(4)); }); });
(void)({ const Value t124840[] = {P15_58469, ({ const Value t124841[] = {TX(8742)}; call(G.half_737, undefined, t124841, uint32_t(1)); }), ({ const Value t124842[] = {TX(8743)}; call(G.half_737, undefined, t124842, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t124840, uint32_t(5)); });
(void)({ const Value t124843 = P15_58469; ({ const Value t124844[] = {({ const Value t124845[] = {TX(8744)}; call(G.run2_740, undefined, t124845, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124843, NM(117), SITE(78662), t124844, uint32_t(4)); }); });
(void)({ const Value t124846 = P15_58469; ({ const Value t124847[] = {({ const Value t124848[] = {TX(8745)}; call(G.run2_740, undefined, t124848, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t124846, NM(117), SITE(78663), t124847, uint32_t(4)); }); });
(void)({ const Value t124849 = P15_58469; ({ const Value t124850[] = {({ const Value t124851[] = {TX(8746)}; call(G.half_737, undefined, t124851, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t124849, NM(127), SITE(78664), t124850, uint32_t(4)); }); });
(void)({ const Value t124852 = P15_58469; ({ const Value t124853[] = {({ const Value t124854[] = {TX(8747)}; call(G.arch_738, undefined, t124854, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124852, NM(117), SITE(78665), t124853, uint32_t(4)); }); });
(void)({ const Value t124855 = P15_58469; ({ const Value t124856[] = {({ const Value t124857[] = {TX(8748)}; call(G.run2_740, undefined, t124857, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t124855, NM(128), SITE(78666), t124856, uint32_t(4)); }); });
(void)({ const Value t124858 = P15_58469; ({ const Value t124859[] = {({ const Value t124860[] = {TX(8749)}; call(G.arch_738, undefined, t124860, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124858, NM(117), SITE(78667), t124859, uint32_t(4)); }); });
(void)({ const Value t124861 = P15_58469; ({ const Value t124862[] = {({ const Value t124863[] = {TX(8750)}; call(G.shut_739, undefined, t124863, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124861, NM(135), SITE(78668), t124862, uint32_t(4)); }); });
(void)({ const Value t124864 = P15_58469; ({ const Value t124865[] = {({ const Value t124866[] = {TX(8751)}; call(G.half_737, undefined, t124866, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t124864, NM(127), SITE(78669), t124865, uint32_t(4)); }); });
(void)({ const Value t124867 = P15_58469; ({ const Value t124868[] = {({ const Value t124869[] = {TX(8751)}; call(G.half_737, undefined, t124869, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124867, NM(117), SITE(78670), t124868, uint32_t(4)); }); });
(void)({ const Value t124870 = P15_58469; ({ const Value t124871[] = {({ const Value t124872[] = {TX(8752)}; call(G.half_737, undefined, t124872, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t124870, NM(127), SITE(78671), t124871, uint32_t(4)); }); });
(void)({ const Value t124873 = P15_58469; ({ const Value t124874[] = {({ const Value t124875[] = {TX(8753)}; call(G.half_737, undefined, t124875, uint32_t(1)); }), TX(70)}; invoke(t124873, NM(116), SITE(78672), t124874, uint32_t(2)); }); });
{ double y_58472 = 50.6;
for (; (y_58472 < 64.0); (void)(y_58472 = (y_58472 + 2.3))) {
(void)({ const Value t124877 = P15_58469; ({ const Value t124878[] = {glue({TX(89), ({ const Value t124879[] = {Value(((-45.6) + ((y_58472 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124879, uint32_t(1)); }), TX(1), ({ const Value t124880[] = {Value(y_58472)}; call(G.R_733, undefined, t124880, uint32_t(1)); }), TX(7341), ({ const Value t124881[] = {Value((45.6 - ((y_58472 - 50.0) * 0.2)))}; call(G.R_733, undefined, t124881, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t124877, NM(117), SITE(78673), t124878, uint32_t(4)); }); });
} }
{ double x_58473 = 5.6;
for (; (x_58473 < 44.0); (void)(x_58473 = (x_58473 + 5.6))) {
(void)({ const Value t124883 = P15_58469; ({ const Value t124884[] = {glue({TX(89), ({ const Value t124885[] = {Value(x_58473)}; call(G.R_733, undefined, t124885, uint32_t(1)); }), TX(8754), ({ const Value t124886[] = {Value((x_58473 * 0.97))}; call(G.R_733, undefined, t124886, uint32_t(1)); }), TX(8755)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t124883, NM(128), SITE(78674), t124884, uint32_t(4)); }); });
} }
(void)({ const Value t124887 = P15_58469; ({ const Value t124888[] = {({ const Value t124889[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t124889, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t124887, NM(129), SITE(78675), t124888, uint32_t(3)); }); });
(void)({ const Value t124890 = P15_58469; ({ const Value t124891[] = {({ const Value t124892[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t124892, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t124890, NM(128), SITE(78676), t124891, uint32_t(4)); }); });
(void)({ const Value t124893 = P15_58469; ({ const Value t124894[] = {({ const Value t124895[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124895, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t124893, NM(135), SITE(78677), t124894, uint32_t(4)); }); });
(void)({ const Value t124896 = P15_58469; ({ const Value t124897[] = {({ const Value t124898[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t124898, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t124896, NM(128), SITE(78678), t124897, uint32_t(4)); }); });
(void)({ const Value t124899 = P15_58469; ({ const Value t124900[] = {TX(117), ({ const Value t124901[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124901, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t124899, NM(133), SITE(78679), t124900, uint32_t(3)); }); });
(void)({ const Value t124902 = P15_58469; ({ const Value t124903[] = {({ const Value t124904[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t124904, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t124902, NM(135), SITE(78680), t124903, uint32_t(4)); }); });
for (Walk t124905(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t124905.next();) { Value x_58474 = t124905.now();
(void)({ const Value t124906 = P15_58469; ({ const Value t124907[] = {glue({TX(89), x_58474, TX(1), ({ const Value t124908[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58474) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124908, uint32_t(1)); }), TX(7684), ({ const Value t124909[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58474) - 60.0), 2.0)))))}; call(G.R_733, undefined, t124909, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t124906, NM(128), SITE(78681), t124907, uint32_t(4)); }); });
}
(void)({ const Value t124910 = P15_58469; ({ const Value t124911[] = {({ const Value t124912[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t124912, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t124910, NM(129), SITE(78682), t124911, uint32_t(3)); }); });
(void)({ const Value t124913 = P15_58469; ({ const Value t124914[] = {TX(143), ({ const Value t124915[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124915, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t124913, NM(133), SITE(78683), t124914, uint32_t(3)); }); });
Value u_58471 = ({ const Value t124916[] = {TX(8736)}; call(G.half_737, undefined, t124916, uint32_t(1)); });
(void)({ const Value t124917 = P15_58469; ({ const Value t124918[] = {u_58471, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t124917, NM(127), SITE(78684), t124918, uint32_t(4)); }); });
(void)({ const Value t124919 = P15_58469; ({ const Value t124920[] = {u_58471, Value(0.4), TX(70), Value(0.7)}; invoke(t124919, NM(117), SITE(78685), t124920, uint32_t(4)); }); });
(void)({ const Value t124921 = P15_58469; ({ const Value t124922[] = {({ const Value t124923[] = {TX(8737)}; call(G.arch_738, undefined, t124923, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124921, NM(117), SITE(78686), t124922, uint32_t(4)); }); });
(void)({ const Value t124924 = P15_58469; ({ const Value t124925[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t124924, NM(136), SITE(78687), t124925, uint32_t(4)); }); });
(void)({ const Value t124926 = P15_58469; ({ const Value t124927[] = {({ const Value t124928[] = {TX(8756)}; call(G.run2_740, undefined, t124928, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t124926, NM(128), SITE(78688), t124927, uint32_t(4)); }); });
return undefined;
}
// bonnet 27256
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58557 = c[0]; 
Value g_58558 = ({ const Value t125680[] = {TX(8863)}; call(G.half_737, undefined, t125680, uint32_t(1)); });
(void)({ const Value t125681 = P15_58557; ({ const Value t125682[] = {g_58558}; invoke(t125681, NM(116), SITE(78947), t125682, uint32_t(1)); }); });
(void)({ const Value t125683 = P15_58557; ({ const Value t125684[] = {g_58558, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125683, NM(127), SITE(78948), t125684, uint32_t(4)); }); });
(void)({ const Value t125685 = P15_58557; ({ const Value t125686[] = {g_58558, Value(0.45), TX(123), Value(0.7)}; invoke(t125685, NM(117), SITE(78949), t125686, uint32_t(4)); }); });
(void)({ const Value t125687 = P15_58557; ({ const Value t125688[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t125687, NM(128), SITE(78950), t125688, uint32_t(4)); }); });
return undefined;
}
// at19 27436
double f8806(double y_58638, Value r4_58631) { 
return (1.0 - (0.3 * std::fabs(((y_58638 / num(r4_58631)) - 1.0))));
}
// hull2 29768
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value p_59187 = c[0]; 
Value e_59188 = element(p_59187, (num(lengthOf(p_59187, SITE(80307))) - 1.0)); Value all6_59189 = ({ Arr* t129125 = array(2); spread(t129125, p_59187); spread(t129125, ({ const Value t129129 = ({ const Value t129128 = ({ const Value t129126 = p_59187; ({ const Value t129127[] = {Value(0.0), Value((-1.0))}; invoke(t129126, NM(74), SITE(80308), t129127, uint32_t(2)); }); }); invoke(t129128, NM(59), SITE(80309), nullptr, uint32_t(0)); }); ({ const Value t129130[] = {Value(function(w8915, "", 1, {}, 2))}; invoke(t129129, NM(16), SITE(80310), t129130, uint32_t(1)); }); })); Value{t129125}; });
if ((std::fabs(num(element(e_59188, 0.0))) > 0.01)) {
(void)({ const Value t129131 = all6_59189; ({ const Value t129132[] = {lengthOf(p_59187, SITE(80311)), Value(0.0), listed({Value((-num(element(e_59188, 0.0)))), element(e_59188, 1.0), element(e_59188, 2.0)})}; invoke(t129131, NM(526), SITE(80312), t129132, uint32_t(3)); }); });
}
Value s2_59190 = element(p_59187, 0.0);
return glue({TX(89), element(s2_59190, 0.0), TX(1), element(s2_59190, 1.0), ({ const Value t129133[] = {all6_59189}; call(G.seg_834, undefined, t129133, uint32_t(1)); }), TX(4007)});
}
// front 32330
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59884 = c[0]; 
Value D11_59885 = ({ const Value t133516[] = {G.F39_878}; call(G.sym_803, undefined, t133516, uint32_t(1)); });
(void)({ const Value t133517 = P15_59884; ({ const Value t133518[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t133517, NM(150), SITE(82024), t133518, uint32_t(3)); }); });
(void)({ const Value t133519 = P15_59884; ({ const Value t133520[] = {TX(10397), TX(281)}; invoke(t133519, NM(129), SITE(82025), t133520, uint32_t(2)); }); });
(void)({ const Value t133521 = P15_59884; ({ const Value t133522[] = {TX(10395), TX(281)}; invoke(t133521, NM(116), SITE(82026), t133522, uint32_t(2)); }); });
(void)({ const Value t133523[] = {P15_59884, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t133523, uint32_t(4)); });
(void)({ const Value t133524 = P15_59884; ({ const Value t133525[] = {D11_59885}; invoke(t133524, NM(116), SITE(82027), t133525, uint32_t(1)); }); });
(void)({ const Value t133526[] = {P15_59884, D11_59885, Value(88.5), Value(19.0), Value(141.5)}; call(G.round6_807, undefined, t133526, uint32_t(5)); });
Value W9_59886 = TX(10398);
(void)({ const Value t133527[] = {P15_59884, W9_59886, TX(10399), Value(93.0), Value(132.0)}; call(G.pane3_810, undefined, t133527, uint32_t(5)); });
(void)({ const Value t133528 = P15_59884; ({ const Value t133529[] = {TX(10400), Value(0.9), TX(70), Value(1.0)}; invoke(t133528, NM(117), SITE(82028), t133529, uint32_t(4)); }); });
(void)({ const Value t133530 = P15_59884; ({ const Value t133531[] = {({ const Value t133532[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133532, uint32_t(3)); }), TX(70)}; invoke(t133530, NM(116), SITE(82029), t133531, uint32_t(2)); }); });
(void)({ const Value t133533 = P15_59884; ({ const Value t133534[] = {({ const Value t133535[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_805, undefined, t133535, uint32_t(3)); }), TX(70)}; invoke(t133533, NM(116), SITE(82030), t133534, uint32_t(2)); }); });
Value N8_59887 = TX(10401);
(void)({ const Value t133536 = P15_59884; ({ const Value t133537[] = {N8_59887, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t133536, NM(127), SITE(82031), t133537, uint32_t(4)); }); });
(void)({ const Value t133538 = P15_59884; ({ const Value t133539[] = {TX(10402), Value(0.5), TX(123), Value(0.8)}; invoke(t133538, NM(128), SITE(82032), t133539, uint32_t(4)); }); });
(void)({ const Value t133540 = P15_59884; ({ const Value t133541[] = {TX(10403), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t133540, NM(135), SITE(82033), t133541, uint32_t(4)); }); });
(void)({ const Value t133542 = P15_59884; ({ const Value t133543[] = {TX(10404), Value(0.45), TX(113), Value(0.6)}; invoke(t133542, NM(128), SITE(82034), t133543, uint32_t(4)); }); });
Value V5_59888 = TX(10405);
(void)({ const Value t133544 = P15_59884; ({ const Value t133545[] = {V5_59888, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t133544, NM(129), SITE(82035), t133545, uint32_t(2)); }); });
{ double x_59893 = 5.0;
for (; (x_59893 < 30.0); (void)(x_59893 = (x_59893 + 1.5))) {
(void)({ const Value t133547 = P15_59884; ({ const Value t133548[] = {glue({TX(89), Value(x_59893), TX(10406), Value((x_59893 + 0.4)), TX(10407)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t133547, NM(128), SITE(82036), t133548, uint32_t(4)); }); });
} }
(void)({ const Value t133549 = P15_59884; ({ const Value t133550[] = {V5_59888, Value(0.45), TX(123), Value(0.8)}; invoke(t133549, NM(128), SITE(82037), t133550, uint32_t(4)); }); });
(void)({ const Value t133551 = P15_59884; ({ const Value t133552[] = {TX(10408), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133551, NM(135), SITE(82038), t133552, uint32_t(4)); }); });
(void)({ const Value t133553 = P15_59884; ({ const Value t133554[] = {TX(10409), Value(0.5), TX(281), Value(0.4)}; invoke(t133553, NM(117), SITE(82039), t133554, uint32_t(4)); }); });
(void)({ const Value t133555 = P15_59884; ({ const Value t133556[] = {TX(10410), TX(70), Value(0.85)}; invoke(t133555, NM(116), SITE(82040), t133556, uint32_t(3)); }); });
(void)({ const Value t133557 = P15_59884; ({ const Value t133558[] = {TX(10410), Value(0.4), TX(123), Value(0.6)}; invoke(t133557, NM(117), SITE(82041), t133558, uint32_t(4)); }); });
(void)({ const Value t133559 = P15_59884; ({ const Value t133560[] = {TX(10411), Value(0.55), TX(123), Value(0.85)}; invoke(t133559, NM(117), SITE(82042), t133560, uint32_t(4)); }); });
Value G22_59889 = TX(10412);
(void)({ const Value t133561 = P15_59884; ({ const Value t133562[] = {TX(10413), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133561, NM(127), SITE(82043), t133562, uint32_t(4)); }); });
(void)({ const Value t133563 = P15_59884; ({ const Value t133564[] = {G22_59889, TX(70)}; invoke(t133563, NM(116), SITE(82044), t133564, uint32_t(2)); }); });
(void)({ const Value t133565[] = {P15_59884, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_879, undefined, t133565, uint32_t(6)); });
(void)({ const Value t133566 = P15_59884; ({ const Value t133567[] = {G22_59889, Value(0.5), TX(123), Value(0.8)}; invoke(t133566, NM(117), SITE(82045), t133567, uint32_t(4)); }); });
(void)({ const Value t133568 = P15_59884; ({ const Value t133569[] = {TX(10414), Value(0.45), TX(123), Value(0.7)}; invoke(t133568, NM(128), SITE(82046), t133569, uint32_t(4)); }); });
Value L5_59890 = TX(10415);
(void)({ const Value t133570 = P15_59884; ({ const Value t133571[] = {L5_59890, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t133570, NM(129), SITE(82047), t133571, uint32_t(2)); }); });
(void)({ const Value t133572 = P15_59884; ({ const Value t133573[] = {TX(10416), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t133572, NM(129), SITE(82048), t133573, uint32_t(2)); }); });
(void)({ const Value t133574 = P15_59884; ({ const Value t133575[] = {TX(10417), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t133574, NM(129), SITE(82049), t133575, uint32_t(2)); }); });
(void)({ const Value t133576 = P15_59884; ({ const Value t133577[] = {TX(117), ({ const Value t133578[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_805, undefined, t133578, uint32_t(3)); })}; invoke(t133576, NM(133), SITE(82050), t133577, uint32_t(2)); }); });
(void)({ const Value t133579 = P15_59884; ({ const Value t133580[] = {TX(7020), ({ const Value t133581[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box5_806, undefined, t133581, uint32_t(5)); })}; invoke(t133579, NM(133), SITE(82051), t133580, uint32_t(2)); }); });
{ double x_59894 = 42.0;
for (; (x_59894 < 57.0); (void)(x_59894 = (x_59894 + 1.4))) {
(void)({ const Value t133583 = P15_59884; ({ const Value t133584[] = {glue({TX(89), Value(x_59894), TX(10418), Value(x_59894), TX(10256)}), Value(0.18), TX(129), Value(0.5)}; invoke(t133583, NM(128), SITE(82052), t133584, uint32_t(4)); }); });
} }
(void)({ const Value t133585 = P15_59884; ({ const Value t133586[] = {TX(143), TX(10419), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t133585, NM(133), SITE(82053), t133586, uint32_t(3)); }); });
(void)({ const Value t133587 = P15_59884; ({ const Value t133588[] = {TX(10420), Value(0.5), TX(70), Value(0.85)}; invoke(t133587, NM(128), SITE(82054), t133588, uint32_t(4)); }); });
(void)({ const Value t133589 = P15_59884; ({ const Value t133590[] = {L5_59890, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133589, NM(135), SITE(82055), t133590, uint32_t(4)); }); });
(void)({ const Value t133591 = P15_59884; ({ const Value t133592[] = {L5_59890, Value(0.5), TX(123), Value(0.85)}; invoke(t133591, NM(128), SITE(82056), t133592, uint32_t(4)); }); });
(void)({ const Value t133593 = P15_59884; ({ const Value t133594[] = {TX(10421), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133593, NM(127), SITE(82057), t133594, uint32_t(4)); }); });
(void)({ const Value t133595 = P15_59884; ({ const Value t133596[] = {TX(10422), Value(0.45), TX(123), Value(0.7)}; invoke(t133595, NM(128), SITE(82058), t133596, uint32_t(4)); }); });
(void)({ const Value t133597 = P15_59884; ({ const Value t133598[] = {TX(10423), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133597, NM(135), SITE(82059), t133598, uint32_t(4)); }); });
(void)({ const Value t133599 = P15_59884; ({ const Value t133600[] = {TX(10424), Value(0.4), TX(123), Value(0.5)}; invoke(t133599, NM(128), SITE(82060), t133600, uint32_t(4)); }); });
Value O2_59891 = TX(10425);
(void)({ const Value t133601 = P15_59884; ({ const Value t133602[] = {O2_59891, TX(70)}; invoke(t133601, NM(129), SITE(82061), t133602, uint32_t(2)); }); });
(void)({ const Value t133603[] = {P15_59884, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_879, undefined, t133603, uint32_t(6)); });
(void)({ const Value t133604 = P15_59884; ({ const Value t133605[] = {O2_59891, Value(0.45), TX(123), Value(0.8)}; invoke(t133604, NM(128), SITE(82062), t133605, uint32_t(4)); }); });
(void)({ const Value t133606 = P15_59884; ({ const Value t133607[] = {({ const Value t133608[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133608, uint32_t(3)); }), TX(281)}; invoke(t133606, NM(129), SITE(82063), t133607, uint32_t(2)); }); });
(void)({ const Value t133609 = P15_59884; ({ const Value t133610[] = {({ const Value t133611[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_805, undefined, t133611, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133609, NM(128), SITE(82064), t133610, uint32_t(4)); }); });
(void)({ const Value t133612 = P15_59884; ({ const Value t133613[] = {({ const Value t133614[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_805, undefined, t133614, uint32_t(3)); }), TX(70)}; invoke(t133612, NM(129), SITE(82065), t133613, uint32_t(2)); }); });
(void)({ const Value t133615 = P15_59884; ({ const Value t133616[] = {({ const Value t133617[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_805, undefined, t133617, uint32_t(3)); }), TX(116)}; invoke(t133615, NM(129), SITE(82066), t133616, uint32_t(2)); }); });
(void)({ const Value t133618 = P15_59884; ({ const Value t133619[] = {({ const Value t133620[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133620, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t133618, NM(129), SITE(82067), t133619, uint32_t(2)); }); });
(void)({ const Value t133621 = P15_59884; ({ const Value t133622[] = {({ const Value t133623[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_805, undefined, t133623, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t133621, NM(135), SITE(82068), t133622, uint32_t(4)); }); });
(void)({ const Value t133624 = P15_59884; ({ const Value t133625[] = {TX(10426), Value(0.25), TX(129), Value(0.6)}; invoke(t133624, NM(128), SITE(82069), t133625, uint32_t(4)); }); });
(void)({ const Value t133626 = P15_59884; ({ const Value t133627[] = {({ const Value t133628[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_805, undefined, t133628, uint32_t(3)); }), Value(0.25), TX(129), Value(0.6)}; invoke(t133626, NM(128), SITE(82070), t133627, uint32_t(4)); }); });
Value M7_59892 = TX(10427);
(void)({ const Value t133629 = P15_59884; ({ const Value t133630[] = {M7_59892, TX(70)}; invoke(t133629, NM(116), SITE(82071), t133630, uint32_t(2)); }); });
(void)({ const Value t133631 = P15_59884; ({ const Value t133632[] = {({ const Value t133633[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box5_806, undefined, t133633, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t133631, NM(127), SITE(82072), t133632, uint32_t(4)); }); });
{ double y_59895 = 31.0;
for (; (y_59895 < 45.0); (void)(y_59895 = (y_59895 + 1.2))) {
(void)({ const Value t133635 = P15_59884; ({ const Value t133636[] = {glue({TX(10428), Value(y_59895), TX(10429), Value(y_59895)}), Value(0.4), TX(70), Value(0.7)}; invoke(t133635, NM(117), SITE(82073), t133636, uint32_t(4)); }); });
} }
(void)({ const Value t133637[] = {P15_59884, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_879, undefined, t133637, uint32_t(8)); });
(void)({ const Value t133638 = P15_59884; ({ const Value t133639[] = {M7_59892, Value(0.5), TX(123), Value(0.8)}; invoke(t133638, NM(117), SITE(82074), t133639, uint32_t(4)); }); });
(void)({ const Value t133640 = P15_59884; ({ const Value t133641[] = {TX(10430), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t133640, NM(135), SITE(82075), t133641, uint32_t(4)); }); });
(void)({ const Value t133642 = P15_59884; ({ const Value t133643[] = {TX(10431), Value(0.35), TX(123), Value(0.5)}; invoke(t133642, NM(128), SITE(82076), t133643, uint32_t(4)); }); });
(void)({ const Value t133644 = P15_59884; ({ const Value t133645[] = {TX(10432), Value(0.55), TX(123), Value(0.75)}; invoke(t133644, NM(117), SITE(82077), t133645, uint32_t(4)); }); });
(void)({ const Value t133646 = P15_59884; ({ const Value t133647[] = {TX(10433), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133646, NM(127), SITE(82078), t133647, uint32_t(4)); }); });
(void)({ const Value t133648 = P15_59884; ({ const Value t133649[] = {TX(10434), TX(70)}; invoke(t133648, NM(129), SITE(82079), t133649, uint32_t(2)); }); });
(void)({ const Value t133650 = P15_59884; ({ const Value t133651[] = {TX(10435), Value(0.5), TX(281), Value(0.9)}; invoke(t133650, NM(128), SITE(82080), t133651, uint32_t(4)); }); });
for (Walk t133652(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t133652.next();) { Value y_59896 = t133652.now();
(void)({ const Value t133653 = P15_59884; ({ const Value t133654[] = {glue({TX(10436), y_59896, TX(10437), add(y_59896, Value(0.3)), TX(10437), add(y_59896, Value(2.2)), TX(10438), add(y_59896, Value(1.8)), TX(91)}), TX(70), Value(0.85)}; invoke(t133653, NM(129), SITE(82081), t133654, uint32_t(3)); }); });
}
(void)({ const Value t133655 = P15_59884; ({ const Value t133656[] = {({ const Value t133657[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t133657, uint32_t(5)); }), TX(70)}; invoke(t133655, NM(116), SITE(82082), t133656, uint32_t(2)); }); });
(void)({ const Value t133658 = P15_59884; ({ const Value t133659[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t133658, NM(136), SITE(82083), t133659, uint32_t(4)); }); });
(void)({ const Value t133660 = P15_59884; ({ const Value t133661[] = {({ const Value t133662[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_805, undefined, t133662, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t133660, NM(129), SITE(82084), t133661, uint32_t(2)); }); });
return undefined;
}
// draw 35534
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60939 = c[0]; Value L5_60940 = c[1]; Value X_60941 = c[2]; 
double y_60942 = (num(L5_60940) - 9.0); Value q2_60943 = ({ const Value t139431[] = {Value((num(L5_60940) - 20.0))}; call(X_60941, undefined, t139431, uint32_t(1)); }); double a2_60944 = (num(q2_60943) * 0.44); double b_60945 = (num(({ const Value t139432[] = {Value(4.0)}; call(X_60941, undefined, t139432, uint32_t(1)); })) * 0.82); double c2_60946 = (num(({ const Value t139433[] = {Value((num(L5_60940) - 36.0))}; call(X_60941, undefined, t139433, uint32_t(1)); })) * 0.84);
(void)f9196(0.0, 0.7, TX(70), 0.85, P15_60939, b_60945, c2_60946, L5_60940, a2_60944, y_60942);
if (truthy(get(get(P15_60939, NM(171), SITE(84003)), NM(655), SITE(84004)))) {
(void)f9196(0.55, 0.3, TX(92), (truthy(({ const Value t139434[] = {P15_60939}; call(G.pale_927, undefined, t139434, uint32_t(1)); })) ? 0.5 : 0.26), P15_60939, b_60945, c2_60946, L5_60940, a2_60944, y_60942);
}
(void)({ const Value t139435[] = {P15_60939, ({ const Value t139436[] = {Value((b_60945 * 0.7)), Value(0.0), Value((a2_60944 * 1.02)), Value((y_60942 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139436, uint32_t(5)); }), Value(0.0), Value(y_60942), Value(0.06)}; call(G.raise_929, undefined, t139435, uint32_t(5)); });
(void)({ const Value t139437[] = {P15_60939, ({ const Value t139438[] = {Value((b_60945 * 0.7)), Value(0.0), Value((a2_60944 * 1.02)), Value((y_60942 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139438, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139437, uint32_t(3)); });
(void)({ const Value t139439[] = {P15_60939, Value(a2_60944), Value((num(q2_60943) * 0.84)), Value((num(L5_60940) - 34.0)), Value((num(L5_60940) - 10.0))}; call(G.lid3_933, undefined, t139439, uint32_t(5)); });
(void)({ const Value t139440[] = {P15_60939, Value((b_60945 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139440, uint32_t(3)); });
return undefined;
}
// door 36665
Value w9314(const Call& c) { (void)c;     Value D11_61434 = c[0]; 
(void)({ const Value t141043 = D11_61434; ({ const Value t141044[] = {TX(11480), Value(0.45), TX(70), Value(0.75)}; invoke(t141043, NM(117), SITE(84770), t141044, uint32_t(4)); }); });
for (Walk t141045(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t141045.next();) { Value h4_61435 = t141045.now();
{
(void)({ const Value t141046 = D11_61434; ({ const Value t141047[] = {listed({listed({Value(8.0), h4_61435}), listed({Value(60.0), h4_61435})}), Value(0.4), TX(70), Value(0.6)}; invoke(t141046, NM(117), SITE(84771), t141047, uint32_t(4)); }); });
(void)({ const Value t141048 = D11_61434; ({ const Value t141049[] = {listed({listed({Value(8.0), add(h4_61435, Value(0.5))}), listed({Value(60.0), add(h4_61435, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t141048, NM(117), SITE(84772), t141049, uint32_t(4)); }); });
}
}
(void)({ const Value t141050 = D11_61434; ({ const Value t141051[] = {({ const Value t141052 = D11_61434; ({ const Value t141053[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t141052, NM(476), SITE(84773), t141053, uint32_t(5)); }); }), TX(70)}; invoke(t141050, NM(116), SITE(84774), t141051, uint32_t(2)); }); });
(void)({ const Value t141054 = D11_61434; ({ const Value t141055[] = {({ const Value t141056 = D11_61434; ({ const Value t141057[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t141056, NM(476), SITE(84775), t141057, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t141054, NM(116), SITE(84776), t141055, uint32_t(4)); }); });
(void)({ const Value t141058 = D11_61434; ({ const Value t141059[] = {TX(11481), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141058, NM(116), SITE(84777), t141059, uint32_t(4)); }); });
(void)({ const Value t141060 = D11_61434; ({ const Value t141061[] = {TX(11482), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t141060, NM(117), SITE(84778), t141061, uint32_t(5)); }); });
(void)({ const Value t141062 = D11_61434; ({ const Value t141063[] = {TX(11483), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t141062, NM(116), SITE(84779), t141063, uint32_t(4)); }); });
(void)({ const Value t141064 = D11_61434; ({ const Value t141065[] = {TX(11484), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t141064, NM(117), SITE(84780), t141065, uint32_t(5)); }); });
return undefined;
}
// door 36758
Value w9320(const Call& c) { (void)c;     Value D11_61451 = c[0]; 
(void)({ const Value t141157 = D11_61451; ({ const Value t141158[] = {({ const Value t141159 = D11_61451; ({ const Value t141160[] = {Value(0.0), Value(60.0)}; invoke(t141159, NM(1266), SITE(84824), t141160, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141157, NM(127), SITE(84825), t141158, uint32_t(2)); }); });
Value I2_61452 = TX(11425);
(void)({ const Value t141161 = D11_61451; ({ const Value t141162[] = {I2_61452, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141161, NM(116), SITE(84826), t141162, uint32_t(2)); }); });
(void)({ const Value t141163 = D11_61451; ({ const Value t141164[] = {I2_61452, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141163, NM(127), SITE(84827), t141164, uint32_t(2)); }); });
(void)({ const Value t141165 = D11_61451; ({ const Value t141166[] = {I2_61452, Value(0.5), TX(70), Value(0.8)}; invoke(t141165, NM(48), SITE(84828), t141166, uint32_t(4)); }); });
(void)({ const Value t141167 = D11_61451; ({ const Value t141168[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141167, NM(117), SITE(84829), t141168, uint32_t(4)); }); });
(void)({ const Value t141169 = D11_61451; ({ const Value t141170[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141169, NM(117), SITE(84830), t141170, uint32_t(4)); }); });
(void)({ const Value t141171 = D11_61451; ({ const Value t141172[] = {({ const Value t141173 = D11_61451; ({ const Value t141174[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141173, NM(476), SITE(84831), t141174, uint32_t(5)); }); }), TX(70)}; invoke(t141171, NM(116), SITE(84832), t141172, uint32_t(2)); }); });
(void)({ const Value t141175 = D11_61451; ({ const Value t141176[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141175, NM(117), SITE(84833), t141176, uint32_t(5)); }); });
(void)({ const Value t141177 = D11_61451; ({ const Value t141178[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141177, NM(117), SITE(84834), t141178, uint32_t(5)); }); });
return undefined;
}
// function 38570
Value w9458(const Call& c) { (void)c;   const double b_61903 = num(c.fn->held_()[0]); const double a2_61902 = num(c.fn->held_()[1]);  Value q2_61906 = c[0]; 
return Value((less(Value(b_61903), element(q2_61906, 0.0), 1) && less(Value(a2_61902), element(q2_61906, 1.0), 0)));
}
// zf 38835
double f9497(Value X_62173, Value edge7_62152, Value o_62134) { 
return ({ Value t142855 = ({ const Value t142854[] = {X_62173}; call(edge7_62152, undefined, t142854, uint32_t(1)); }); (num(t142855) - num(get(o_62134, NM(550), SITE(85923)))); });
}
// vent5 38988
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value l_62231 = c[0]; 
Value was_62232 = G.list3_1111;
(void)(G.list3_1111 = l_62231);
(void)(G.last_1112 = null);
return was_62232;
}
// strung 39379
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62321 = c[0]; Value l_62322 = c[1]; 
if (truthy(G.wire2_1147)) {
(void)({ const Value t143057[] = {c2_62321, l_62322}; call(G.wire2_1147, undefined, t143057, uint32_t(2)); });
}
return undefined;
}
// winter 40222
Value w9578(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62495 = c[0]; 
return ({ const Value t143357[] = {Value(std::cos(({ double t143358 = ((num(doy_62495) - 28.0) / 365.0); (t143358 * G.TAU10_1178); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t143357, uint32_t(3)); });
}
// far3 40984
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value w_62857 = c[0]; Value X_62858 = c[1]; 
const Value t144273 = listOf(({ const Value t144271 = w_62857; ({ const Value t144272[] = {X_62858}; invoke(t144271, NM(684), SITE(86936), t144272, uint32_t(1)); }); })); Value a2_62859 = element(t144273, 0.0); Value b_62860 = element(t144273, 1.0); Value t_62861 = element(t144273, 2.0); double A3_62862 = (truthy(get(element(get(get(w_62857, NM(104), SITE(86937)), NM(675), SITE(86938)), a2_62859), NM(701), SITE(86939))) ? (1.0 - num(t_62861)) : 0.0); Value B14_62863 = (truthy(get(element(get(get(w_62857, NM(104), SITE(86940)), NM(675), SITE(86941)), b_62860), NM(701), SITE(86942))) ? t_62861 : Value(0.0));
Value o_62864 = (truthy(get(element(get(get(w_62857, NM(104), SITE(86947)), NM(675), SITE(86948)), a2_62859), NM(701), SITE(86949))) ? element(get(get(w_62857, NM(104), SITE(86943)), NM(675), SITE(86944)), a2_62859) : element(get(get(w_62857, NM(104), SITE(86945)), NM(675), SITE(86946)), b_62860));
return ({ const Value t144274[] = {Value(60.0), (truthy(get(o_62864, NM(620), SITE(86953))) ? ({ const Value t144275 = o_62864; ({ const Value t144276[] = {get(w_62857, NM(492), SITE(86950)), X_62858}; invoke(t144275, NM(620), SITE(86951), t144276, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t144277[] = {get(w_62857, NM(492), SITE(86952)), Value(1420.0), Value((num(X_62858) / 2600.0))}; call(G.noise_269, undefined, t144277, uint32_t(3)); })))))), ({ const Value t144278[] = {add(Value(A3_62862), B14_62863), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t144278, uint32_t(3)); })}; call(G.mix3_265, undefined, t144274, uint32_t(3)); });
}
// lit3 41474
Value w9675(const Call& c) { (void)c;     Value K2_63080 = c[0]; Value T6_63081 = c[1]; 
const Value t144897 = K2_63080; needObject(t144897); Value c2_63082 = get(t144897, NM(186), SITE(87268)); Value L5_63083 = get(t144897, NM(207), SITE(87269)); Value css12_63084 = get(t144897, NM(555), SITE(87270)); Value mixc18_63085 = get(t144897, NM(556), SITE(87271)); Value v_63086 = ({ const Value t144898 = L5_63083; ({ const Value t144899[] = {Value(0.18)}; invoke(t144898, NM(577), SITE(87272), t144899, uint32_t(1)); }); }); Value base11_63087 = get(T6_63081, NM(559), SITE(87273));
if (less(v_63086, Value(0.02), 0)) {
return T6_63081;
}
Value made5_63088 = construct(global(NM(679), SITE(87274)), nullptr, uint32_t(0)); Value mat5_63089 = Value(function(w9676, "mat5", 2, {base11_63087, made5_63088, mixc18_63085, K2_63080, T6_63081, L5_63083, css12_63084, v_63086, c2_63082}, 2));
(void)({ const Value t144900 = get(base11_63087, NM(575), SITE(87275)); set(mat5_63089, NM(575), t144900, SITE(87276)); t144900; });
return ({ Obj* t144901 = object(2); copyInto(t144901, T6_63081); t144901->put(NM(559), mat5_63089); Value{t144901}; });
}
// reachOf 42166
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63455 = c[0]; Value i_63456 = c[1]; 
Value k_63457 = ({ const Value t145818[] = {land2_63455, i_63456}; call(G.kindOf2_1303, undefined, t145818, uint32_t(2)); }); Value S44_63458 = element(G.SLABS_1268, k_63457);
return (truthy(S44_63458) ? listed({add(get(S44_63458, NM(60), SITE(87907)), Value(1.0)), Value((num(get(S44_63458, NM(129), SITE(87908))) - 1.0))}) : (equal(k_63457, TX(563)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63457, TX(554)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63457, TX(562)) ? listed({add(get(G.FAMILY_1290, NM(60), SITE(87909)), Value(0.4)), Value((num(get(G.FAMILY_1290, NM(129), SITE(87910))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 42310
Value w9790(const Call& c) { (void)c;     Value __63585 = c[0]; Value e_63586 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63586) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63586) * 0.4))), Value(0.42)})});
}
// tw 45143
Value f9989(double a2_64917, double b_64918, double d_64919, double h4_64920, double c2_64921, Value P15_64913, Value w_64914, Value s2_64915) { 
(void)({ const Value t150155 = P15_64913; ({ const Value t150156[] = {Value(a2_64917), Value(b_64918), Value(d_64919), Value(h4_64920), w_64914}; invoke(t150155, NM(570), SITE(90868), t150156, uint32_t(5)); }); });
(void)({ const Value t150157 = P15_64913; ({ const Value t150158[] = {listed({listed({Value((a2_64917 - 0.7)), Value((b_64918 + h4_64920))}), listed({Value((a2_64917 + (d_64919 / 2.0))), Value(((b_64918 + h4_64920) + c2_64921))}), listed({Value(((a2_64917 + d_64919) + 0.7)), Value((b_64918 + h4_64920))})}), ({ const Value t150159 = P15_64913; ({ const Value t150160[] = {s2_64915}; invoke(t150159, NM(565), SITE(90869), t150160, uint32_t(1)); }); })}; invoke(t150157, NM(562), SITE(90870), t150158, uint32_t(2)); }); });
return undefined;
}
// bastion 45329
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65034 = c[0]; Value i_65035 = c[1]; Value T6_65036 = c[2]; 
Value P15_65037 = f477(K2_65034, T6_65036, made(SHAPE(1565), {Value((num(({ const Value t150487 = K2_65034; ({ const Value t150488[] = {Value(0.9), get(T6_65036, NM(302), SITE(91060))}; invoke(t150487, NM(34), SITE(91061), t150488, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150489 = T6_65036; ({ const Value t150490[] = {Value(1.0)}; invoke(t150489, NM(61), SITE(91062), t150490, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_65038 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f10002((-62.0), 26.0, 66.0, 3.0, P15_65037, rock3_65038, K2_65034);
(void)f10002(54.0, 24.0, 58.0, 4.0, P15_65037, rock3_65038, K2_65034);
(void)f10002(84.0, 18.0, 38.0, 6.0, P15_65037, rock3_65038, K2_65034);
(void)({ const Value t150491 = P15_65037; ({ const Value t150492[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150491, NM(476), SITE(91063), t150492, uint32_t(5)); }); });
{ double e_65051 = 0.0;
for (; (e_65051 < 6.0); (e_65051 = (e_65051 + 1.0))) {
{
double a2_65052 = ((-40.0) + (e_65051 * 13.4));
(void)({ const Value t150494 = P15_65037; ({ const Value t150495[] = {listed({listed({Value(a2_65052), Value(32.0)}), listed({Value(a2_65052), Value(35.0)}), listed({Value((a2_65052 + 2.0)), Value(38.6)}), listed({Value((a2_65052 + 4.5)), Value(39.6)}), listed({Value((a2_65052 + 7.0)), Value(38.6)}), listed({Value((a2_65052 + 9.0)), Value(35.0)}), listed({Value((a2_65052 + 9.0)), Value(32.0)})}), ({ const Value t150496 = K2_65034; ({ const Value t150497[] = {({ const Value t150498 = K2_65034; ({ const Value t150499[] = {({ const Value t150500 = K2_65034; ({ const Value t150501[] = {get(i_65035, NM(493), SITE(91064))}; invoke(t150500, NM(372), SITE(91065), t150501, uint32_t(1)); }); }), get(get(K2_65034, NM(207), SITE(91066)), NM(104), SITE(91067)), Value(0.55)}; invoke(t150498, NM(556), SITE(91068), t150499, uint32_t(3)); }); })}; invoke(t150496, NM(555), SITE(91069), t150497, uint32_t(1)); }); }), Value(false)}; invoke(t150494, NM(562), SITE(91070), t150495, uint32_t(3)); }); });
(void)({ const Value t150502 = P15_65037; ({ const Value t150503[] = {Value((a2_65052 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150502, NM(476), SITE(91071), t150503, uint32_t(5)); }); });
}
} }
(void)({ const Value t150504 = P15_65037; ({ const Value t150505[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150504, NM(476), SITE(91072), t150505, uint32_t(5)); }); });
(void)({ const Value t150506 = P15_65037; ({ const Value t150507[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150506, NM(476), SITE(91073), t150507, uint32_t(5)); }); });
if (less(get(get(K2_65034, NM(207), SITE(91074)), NM(630), SITE(91075)), Value((-2.0)), 1)) {
{ double e_65053 = 0.0;
for (; (e_65053 < 9.0); (e_65053 = (e_65053 + 1.0))) {
(void)({ const Value t150509 = P15_65037; ({ const Value t150510[] = {Value(({ double t150512 = ((-40.0) + (e_65053 * 9.0)); (t150512 + (4.0 * std::sin(({ double t150511 = (num(get(K2_65034, NM(502), SITE(91076))) * 0.06); (t150511 + (e_65053 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150513 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150513, Jmod(e_65053, 3.0)); }), Value(false)}; invoke(t150509, NM(476), SITE(91077), t150510, uint32_t(6)); }); });
} }
}
(void)f10002((-34.0), 15.0, 27.0, 8.0, P15_65037, rock3_65038, K2_65034);
(void)f10002(20.0, 13.0, 22.0, 9.0, P15_65037, rock3_65038, K2_65034);
(void)f10002((-104.0), 28.0, 44.0, 11.0, P15_65037, rock3_65038, K2_65034);
(void)f10002(116.0, 26.0, 40.0, 12.0, P15_65037, rock3_65038, K2_65034);
(void)({ const Value t150514[] = {K2_65034, P15_65037, Value(150.0), Value(17.0), get(i_65035, NM(492), SITE(91078))}; call(G.skirt_1377, undefined, t150514, uint32_t(5)); });
return undefined;
}
// function 45866
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65337 = c[0]; Value i_65338 = c[1]; Value T6_65339 = c[2]; 
Value y_65340 = ({ const Value t151536 = K2_65337; ({ const Value t151537[] = {Value(0.0), get(i_65338, NM(493), SITE(91684))}; invoke(t151536, NM(593), SITE(91685), t151537, uint32_t(2)); }); });
if (less(y_65340, get(K2_65337, NM(591), SITE(91686)), 1)) {
return undefined;
}
double k_65341 = double(i32((num(({ const Value t151538 = T6_65339; ({ const Value t151539[] = {Value(1.0)}; invoke(t151538, NM(61), SITE(91687), t151539, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65342 = (less(({ const Value t151540 = T6_65339; ({ const Value t151541[] = {Value(2.0)}; invoke(t151540, NM(61), SITE(91688), t151541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65343 = ({ Value t151547 = get(i_65338, NM(103), SITE(91689)); add(t151547, ({ const Value t151542[] = {K2_65337, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151543 = T6_65339; ({ const Value t151544[] = {Value(3.0)}; invoke(t151543, NM(61), SITE(91690), t151544, uint32_t(1)); }); }))))), ({ const Value t151545 = T6_65339; ({ const Value t151546[] = {Value(4.0)}; invoke(t151545, NM(61), SITE(91691), t151546, uint32_t(1)); }); }), Value(dir_65342)}; call(G.run3_1163, undefined, t151542, uint32_t(5)); })); }); Value g_65344 = ({ const Value t151548 = K2_65337; ({ const Value t151549[] = {Value(0.11), get(T6_65339, NM(302), SITE(91692))}; invoke(t151548, NM(34), SITE(91693), t151549, uint32_t(2)); }); }); Value P15_65345 = ({ Value t151553 = ({ Obj* t151550 = object(3); copyInto(t151550, T6_65339); t151550->put(NM(477), ({ const Value t151551 = K2_65337; ({ const Value t151552[] = {x_65343, get(i_65338, NM(493), SITE(91694))}; invoke(t151551, NM(592), SITE(91695), t151552, uint32_t(2)); }); })); t151550->put(NM(8), y_65340); Value{t151550}; }); f477(K2_65337, t151553, made(SHAPE(1565), {g_65344, Value(dir_65342)})); }); Value len3_65346 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65341);
if ((std::fabs((({ Value t151556 = ({ const Value t151554 = P15_65345; ({ const Value t151555[] = {Value(0.0)}; invoke(t151554, NM(477), SITE(91696), t151555, uint32_t(1)); }); }); (num(t151556) - num(get(get(K2_65337, NM(476), SITE(91697)), NM(7), SITE(91698)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65341 < 2.0)) {
{
(void)({ const Value t151557[] = {P15_65345, len3_65346, Value(13.0), ({ Value t151560 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151560, double(i32((num(({ const Value t151558 = T6_65339; ({ const Value t151559[] = {Value(5.0)}; invoke(t151558, NM(61), SITE(91699), t151559, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull4_1373, undefined, t151557, uint32_t(5)); });
(void)({ const Value t151561 = P15_65345; ({ const Value t151562[] = {Value(((-num(len3_65346)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151561, NM(476), SITE(91700), t151562, uint32_t(5)); }); });
(void)({ const Value t151563 = P15_65345; ({ const Value t151564[] = {Value(((-num(len3_65346)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151563, NM(476), SITE(91701), t151564, uint32_t(5)); }); });
(void)({ const Value t151565 = P15_65345; ({ const Value t151566[] = {Value(((-num(len3_65346)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65338, NM(492), SITE(91702))}; invoke(t151565, NM(569), SITE(91703), t151566, uint32_t(9)); }); });
(void)({ const Value t151567 = P15_65345; ({ const Value t151568[] = {Value(((-num(len3_65346)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151567, NM(476), SITE(91704), t151568, uint32_t(6)); }); });
if (!truthy(k_65341)) {
{ double e_65347 = 0.0;
for (; (e_65347 < 9.0); (e_65347 = (e_65347 + 1.0))) {
{
double h4_65348 = (1.0 + double(i32((num(({ const Value t151570 = T6_65339; ({ const Value t151571[] = {Value(6.0), Value(e_65347)}; invoke(t151570, NM(61), SITE(91705), t151571, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65349 = 0.0;
for (; (q2_65349 < h4_65348); (q2_65349 = (q2_65349 + 1.0))) {
(void)({ const Value t151573 = P15_65345; ({ const Value t151574[] = {Value(({ double t151575 = ((-num(len3_65346)) * 0.34); (t151575 + (e_65347 * 14.4)); })), Value((13.4 + (q2_65349 * 5.0))), Value(13.4), Value(5.0), ({ Value t151579 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151579, double(i32((num(({ const Value t151576 = T6_65339; ({ const Value t151577[] = {Value(7.0), Value(({ double t151578 = (e_65347 * 5.0); (t151578 + q2_65349); }))}; invoke(t151576, NM(61), SITE(91706), t151577, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65339, NM(302), SITE(91707)), Value(0.5), 1))}; invoke(t151573, NM(476), SITE(91708), t151574, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151580 = P15_65345; ({ const Value t151581[] = {listed({listed({listed({Value(((-num(len3_65346)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65346) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65346) * 0.3)), Value(13.0)}), listed({Value((num(len3_65346) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65339, NM(302), SITE(91709))))))}; invoke(t151580, NM(210), SITE(91710), t151581, uint32_t(3)); }); });
}
(void)({ const Value t151582 = P15_65345; ({ const Value t151583[] = {listed({listed({listed({Value((num(len3_65346) * 0.44)), Value(14.0)}), listed({Value((num(len3_65346) * 0.44)), Value(28.0)})})}), get(P15_65345, NM(190), SITE(91711)), Value(0.7)}; invoke(t151582, NM(210), SITE(91712), t151583, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151584[] = {P15_65345, len3_65346, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull4_1373, undefined, t151584, uint32_t(5)); });
(void)({ const Value t151585 = P15_65345; ({ const Value t151586[] = {Value(((-num(len3_65346)) * 0.42)), Value(11.0), Value((num(len3_65346) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151585, NM(476), SITE(91713), t151586, uint32_t(5)); }); });
(void)({ const Value t151587 = P15_65345; ({ const Value t151588[] = {Value(((-num(len3_65346)) * 0.36)), Value(21.0), Value((num(len3_65346) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151587, NM(476), SITE(91714), t151588, uint32_t(5)); }); });
(void)({ const Value t151589 = P15_65345; ({ const Value t151590[] = {Value(((-num(len3_65346)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65346) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65338, NM(492), SITE(91715)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t151589, NM(569), SITE(91716), t151590, uint32_t(10)); }); });
(void)({ const Value t151591 = P15_65345; ({ const Value t151592[] = {Value(((-num(len3_65346)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151591, NM(476), SITE(91717), t151592, uint32_t(5)); }); });
(void)({ const Value t151593 = P15_65345; ({ const Value t151594[] = {Value(((-num(len3_65346)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151593, NM(573), SITE(91718), t151594, uint32_t(8)); }); });
}
}
(void)({ const Value t151595 = P15_65345; ({ const Value t151596[] = {Value((num(len3_65346) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151595, NM(133), SITE(91719), t151596, uint32_t(5)); }); });
(void)({ const Value t151597 = P15_65345; ({ const Value t151598[] = {Value(((-num(len3_65346)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1156, Value(0.9)}; invoke(t151597, NM(133), SITE(91720), t151598, uint32_t(5)); }); });
return undefined;
}
// species 47033
Value w10143(const Call& c) { (void)c;     Value r4_65842 = c[0]; 
return (less(r4_65842, Value(0.62), 0) ? listed({TX(537), Value(11.0), Value(21.0)}) : (less(r4_65842, Value(0.82), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : (less(r4_65842, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// table 47262
Value w10156(const Call& c) { (void)c;     Value P15_65878 = c[0]; Value a2_65879 = c[1]; Value t152565 = c[2]; if (t152565.undef()) t152565 = Value(1.8); Value w_65880 = t152565; 
(void)({ const Value t152566 = P15_65878; ({ const Value t152567[] = {a2_65879, Value(0.7), w_65880, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152566, NM(476), SITE(92344), t152567, uint32_t(5)); }); });
(void)({ const Value t152568 = P15_65878; ({ const Value t152569[] = {listed({listed({listed({add(a2_65879, Value(0.2)), Value(0.0)}), listed({add(a2_65879, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65879, w_65880)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65879, w_65880)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65879) - 0.3)), Value(0.42)}), listed({add(a2_65879, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65879, w_65880)) - 0.2)), Value(0.42)}), listed({add(add(a2_65879, w_65880), Value(0.3)), Value(0.42)})})}), get(P15_65878, NM(190), SITE(92345)), Value(Jmax(1.0, (0.06 * num(get(P15_65878, NM(302), SITE(92346))))))}; invoke(t152568, NM(210), SITE(92347), t152569, uint32_t(3)); }); });
return undefined;
}
// storknest 47604
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66080 = c[0]; Value q2_66081 = c[1]; Value T6_66082 = c[2]; 
Value P15_66083 = f477(K2_66080, T6_66082, undefined); Value doy_66084 = ({ const Value t153104[] = {K2_66080}; call(G.doyOf_1165, undefined, t153104, uint32_t(1)); }); bool here3_66085 = (less(doy_66084, Value(84.0), 1) && less(doy_66084, Value(238.0), 0));
(void)({ const Value t153105 = P15_66083; ({ const Value t153106[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_66082, NM(302), SITE(92663))))))}; invoke(t153105, NM(210), SITE(92664), t153106, uint32_t(3)); }); });
(void)({ const Value t153107 = P15_66083; ({ const Value t153108[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t153107, NM(562), SITE(92665), t153108, uint32_t(2)); }); });
(void)({ const Value t153109 = P15_66083; ({ const Value t153110[] = {({ const Value t153111 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153112[] = {Value(function(w10187, "", 1, {}, 2))}; invoke(t153111, NM(16), SITE(92666), t153112, uint32_t(1)); }); }), get(P15_66083, NM(190), SITE(92667)), Value(0.7)}; invoke(t153109, NM(210), SITE(92668), t153110, uint32_t(3)); }); });
if (!here3_66085) {
return undefined;
}
for (Walk t153113(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t153113.next();) { const Value t153114 = listOf(t153113.now()); Value a2_66087 = element(t153114, 0.0); Value d_66088 = element(t153114, 1.0);
{
(void)({ const Value t153115 = P15_66083; ({ const Value t153116[] = {listed({listed({listed({a2_66087, Value(9.4)}), listed({a2_66087, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t153115, NM(210), SITE(92669), t153116, uint32_t(3)); }); });
(void)({ const Value t153117 = P15_66083; ({ const Value t153118[] = {a2_66087, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t153117, NM(564), SITE(92670), t153118, uint32_t(5)); }); });
(void)({ const Value t153119 = P15_66083; ({ const Value t153120[] = {listed({listed({Value((num(a2_66087) - (0.42 * num(d_66088)))), Value(10.2)}), listed({Value((num(a2_66087) - (0.72 * num(d_66088)))), Value(10.0)}), listed({Value((num(a2_66087) - (0.2 * num(d_66088)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t153119, NM(562), SITE(92671), t153120, uint32_t(3)); }); });
(void)({ const Value t153121 = P15_66083; ({ const Value t153122[] = {listed({listed({listed({add(a2_66087, Value((0.3 * num(d_66088)))), Value(10.3)}), listed({add(a2_66087, Value((0.36 * num(d_66088)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t153121, NM(210), SITE(92672), t153122, uint32_t(3)); }); });
(void)({ const Value t153123 = P15_66083; ({ const Value t153124[] = {listed({listed({listed({add(a2_66087, Value((0.38 * num(d_66088)))), Value(10.78)}), listed({add(a2_66087, Value((0.85 * num(d_66088)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t153123, NM(210), SITE(92673), t153124, uint32_t(3)); }); });
}
}
return undefined;
}
// adcolumn 47695
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66131 = c[0]; Value q2_66132 = c[1]; Value T6_66133 = c[2]; 
Value P15_66134 = f477(K2_66131, T6_66133, undefined);
(void)({ const Value t153246 = T6_66133; ({ const Value t153247[] = {get(T6_66133, NM(7), SITE(92748)), get(T6_66133, NM(8), SITE(92749)), Value(1.0)}; invoke(t153246, NM(239), SITE(92750), t153247, uint32_t(3)); }); });
(void)({ const Value t153248 = P15_66134; ({ const Value t153249[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t153248, NM(570), SITE(92751), t153249, uint32_t(5)); }); });
{ double e_66135 = 0.0;
for (; (e_66135 < 5.0); (e_66135 = (e_66135 + 1.0))) {
(void)({ const Value t153251 = P15_66134; ({ const Value t153252[] = {Value(((-0.62) + (Jmod(e_66135, 2.0) * 0.6))), Value((0.35 + (double(i32(e_66135) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t153254 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t153254, Jmod(double(i32(num(({ double t153253 = e_66135; add(Value(t153253), get(q2_66132, NM(495), SITE(92752))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t153251, NM(476), SITE(92753), t153252, uint32_t(6)); }); });
} }
(void)({ const Value t153255 = P15_66134; ({ const Value t153256[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t153255, NM(562), SITE(92754), t153256, uint32_t(2)); }); });
if (truthy(({ const Value t153257[] = {K2_66131}; call(G.out_1443, undefined, t153257, uint32_t(1)); }))) {
(void)({ const Value t153258 = K2_66131; ({ const Value t153259[] = {({ Obj* t153260 = object(2); copyInto(t153260, q2_66132); t153260->put(NM(103), add(get(q2_66132, NM(103), SITE(92755)), Value(3.0))); Value{t153260}; }), Value(26.0), Value(1.2), ({ const Value t153261 = K2_66131; ({ const Value t153262[] = {get(q2_66132, NM(495), SITE(92756))}; invoke(t153261, NM(631), SITE(92757), t153262, uint32_t(1)); }); }), TX(966), null}; invoke(t153258, NM(1598), SITE(92758), t153259, uint32_t(6)); }); });
}
return undefined;
}
// function 47862
Value w10208(const Call& c) { (void)c;     Value e_66237 = c[0]; 
return listed({listed({Value(((-num(e_66237)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66237) * 0.8))), Value(0.05)})});
}
// function 49596
Value w10284(const Call& c) { (void)c;   const Value c2_66529 = c.fn->held_()[0];  Value q2_66531 = c[0]; Value i_66532 = c[1]; 
return ({ const Value t154117 = c2_66529; const Value t154118 = element(t154117, (truthy(i_66532) ? TX(257) : TX(258))); ({ const Value t154119[] = {element(q2_66531, 0.0), element(q2_66531, 1.0)}; call(t154118, t154117, t154119, uint32_t(2)); }); });
}
// hexOf 50401
Value w10344(const Call& c) { (void)c;     Value h4_66679 = c[0]; 
return ({ const Value t154416 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t154417[] = {Value(function(w10345, "", 1, {h4_66679}, 2))}; invoke(t154416, NM(16), SITE(93395), t154417, uint32_t(1)); }); });
}
// mind 50748
Value w10362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66735 = c[0]; Value odd3_66736 = c[1]; Value back6_66737 = c[2]; Value town2_66738 = c[3]; 
if (truthy(({ const Value t154613 = ({ const Value t154610 = get(get(self, NM(790), SITE(93585)), NM(393), SITE(93586)); truthy(t154610) ? t154610 : ({ const Value t154609 = odd3_66736; !truthy(t154609) ? t154609 : get(get(self, NM(790), SITE(93587)), NM(2360), SITE(93588)); }); }); !truthy(t154613) ? t154613 : Value(!truthy(({ const Value t154611 = G.SILENT_1614; ({ const Value t154612[] = {get(o_66735, NM(152), SITE(93589))}; invoke(t154611, NM(84), SITE(93590), t154612, uint32_t(1)); }); }))); }))) {
return ({ const Value t154614 = self; ({ const Value t154615[] = {o_66735, odd3_66736}; invoke(t154614, NM(1090), SITE(93591), t154615, uint32_t(2)); }); });
}
Value q2_66739 = get(self, NM(1253), SITE(93592)); double p_66740 = ({ double t154617 = ({ Value t154616 = (truthy(odd3_66736) ? get(q2_66739, NM(2952), SITE(93593)) : get(q2_66739, NM(875), SITE(93594))); (num(t154616) * (less(get(o_66735, NM(370), SITE(93595)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t154617 * (truthy(town2_66738) ? 0.5 : 1.0)); });
(void)({ const double t154618 = 0.0; set(o_66735, NM(2953), Value(t154618), SITE(93596)); t154618; });
Value r4_66741 = ({ const Value t154619 = self; invoke(t154619, NM(1383), SITE(93597), nullptr, uint32_t(0)); });
if (({ Value t154621 = ({ const Value t154620 = self; invoke(t154620, NM(1383), SITE(93598), nullptr, uint32_t(0)); }); less(t154621, Value((truthy(odd3_66736) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t154623 = (0.7 + (0.5 * num(({ const Value t154622 = self; invoke(t154622, NM(1383), SITE(93599), nullptr, uint32_t(0)); })))); set(o_66735, NM(66), Value(t154623), SITE(93600)); t154623; });
}
if ((less(r4_66741, Value(p_66740), 1) || ({ Value t154624 = get(get(self, NM(790), SITE(93601)), NM(502), SITE(93602)); less(t154624, get(self, NM(2335), SITE(93603)), 0); }))) {
return undefined;
}
Value how_66742 = ({ const Value t154625[] = {get(q2_66739, NM(2075), SITE(93604)), ({ const Value t154626 = self; invoke(t154626, NM(1383), SITE(93605), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154625, uint32_t(2)); });
if (truthy(({ const Value t154630 = ({ const Value t154628 = back6_66737; !truthy(t154628) ? t154628 : Value(({ Value t154627 = how_66742; equal(t154627, Value(G.TAP_1618)); })); }); !truthy(t154630) ? t154630 : Value(less(({ const Value t154629 = self; invoke(t154629, NM(1383), SITE(93606), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_66742 = Value(G.SHORT4_1619));
}
if (truthy(({ const Value t154631 = self; ({ const Value t154632[] = {o_66735, how_66742, (truthy(odd3_66736) ? (truthy(back6_66737) ? TX(11814) : TX(11815)) : TX(500))}; invoke(t154631, NM(2943), SITE(93607), t154632, uint32_t(3)); }); }))) {
{
(void)({ const double t154633 = 1.0; set(o_66735, NM(2953), Value(t154633), SITE(93608)); t154633; });
(void)({ const Value t154638 = ({ Value t154637 = get(get(self, NM(790), SITE(93609)), NM(502), SITE(93610)); add(t154637, ({ Arr* t154634 = array(2); spread(t154634, ({ const Value t154635 = get(q2_66739, NM(723), SITE(93611)); truthy(t154635) ? t154635 : listed({Value(15.0), Value(90.0)}); })); t154634->push(Value(Jpow(num(({ const Value t154636 = self; invoke(t154636, NM(1383), SITE(93612), nullptr, uint32_t(0)); })), 2.2))); const Value t154634r = call(G.mix3_265, undefined, t154634->a, uint32_t(t154634->n)); keep(t154634); t154634r; })); }); set(self, NM(2335), t154638, SITE(93613)); t154638; });
}
}
return undefined;
}
// policeAt 51083
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value w_66804 = c[0]; Value s2_66805 = c[1]; 
return (equal(get(get(w_66804, NM(104), SITE(93781)), NM(80), SITE(93782)), TX(56)) ? ({ Value t154770 = made(SHAPE(1614), {TX(729), TX(732)}); element(t154770, ({ const Value t154769[] = {w_66804, s2_66805}; call(G.kitAt_1643, undefined, t154769, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// function 51590
Value w10429(const Call& c) { (void)c;   const Value used_67018 = c.fn->held_()[0];  Value i_67021 = c[0]; 
return Value(!truthy(({ const Value t155391 = used_67018; ({ const Value t155392[] = {i_67021}; invoke(t155391, NM(84), SITE(94409), t155392, uint32_t(1)); }); })));
}
// aisle 51981
Value w10469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67227 = c[0]; Value v_67228 = c[1]; Value N8_67229 = c[2]; 
Value T6_67230 = get(self, NM(790), SITE(94975));
if (truthy(get(T6_67230, NM(3001), SITE(94976)))) {
return null;
}
bool need3_67231 = false;
double reach9_67232 = ((num(v_67228) * 5.5) + 30.0);
for (Walk t155906(get(T6_67230, NM(117), SITE(94977))); t155906.next();) { Value o_67233 = t155906.now();
{
if (truthy(({ const Value t155907 = get(o_67233, NM(780), SITE(94978)); truthy(t155907) ? t155907 : Value(less(get(o_67233, NM(370), SITE(94979)), Value(0.0), 0)); }))) {
continue;
}
double d_67234 = (num(get(o_67233, NM(103), SITE(94980))) - num(s2_67227));
if (((d_67234 < (((-num(({ Value t155908 = get(o_67233, NM(85), SITE(94981)); add(t155908, get(T6_67230, NM(85), SITE(94982))); }))) / 2.0) - 1.0)) || (d_67234 > reach9_67232))) {
continue;
}
double slow5_67235 = (num(v_67228) - num(get(o_67233, NM(296), SITE(94983))));
if (((slow5_67235 < 2.5) || !truthy(({ const Value t155916 = ({ const Value t155912 = ({ const bool t155909 = less(get(o_67233, NM(296), SITE(94984)), Value(2.5), 0); t155909 ? Value(t155909) : get(o_67233, NM(1570), SITE(94985)); }); truthy(t155912) ? t155912 : ({ const bool t155911 = ({ Value t155910 = get(o_67233, NM(2207), SITE(94986)); !equal(t155910, ({ 0.0; undefined; })); }); !t155911 ? Value(t155911) : get(o_67233, NM(20), SITE(94987)); }); }); truthy(t155916) ? t155916 : ({ const bool t155915 = less(get(o_67233, NM(296), SITE(94988)), Value(9.0), 0); !t155915 ? Value(t155915) : ({ const Value t155913 = get(T6_67230, NM(117), SITE(94989)); ({ const Value t155914[] = {Value(function(w10470, "", 1, {o_67233}, 2))}; invoke(t155913, NM(73), SITE(94990), t155914, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67236 = ((d_67234 - (num(({ Value t155917 = get(o_67233, NM(85), SITE(94991)); add(t155917, get(T6_67230, NM(85), SITE(94992))); })) / 2.0)) / slow5_67235);
if ((t_67236 > 5.5)) {
continue;
}
if (((less(N8_67229, Value(1.0), 1) && !truthy(({ const Value t155918 = get(T6_67230, NM(117), SITE(94993)); ({ const Value t155919[] = {Value(function(w10471, "", 1, {o_67233, v_67228}, 2))}; invoke(t155918, NM(73), SITE(94994), t155919, uint32_t(1)); }); }))) && less(get(o_67233, NM(81), SITE(94995)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t155920 = true; set(o_67233, NM(20), Value(t155920), SITE(94996)); t155920; });
(void)({ const Value t155922 = (truthy(({ const bool t155921 = less(get(o_67233, NM(81), SITE(94998)), Value(0.55), 1); t155921 ? Value(t155921) : get(o_67233, NM(776), SITE(94999)); })) ? add(get(o_67233, NM(776), SITE(94997)), Value(0.3)) : Value((less(N8_67229, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67233, NM(2207), t155922, SITE(95000)); t155922; });
(void)({ const double t155923 = 1.2; set(o_67233, NM(2984), Value(t155923), SITE(95001)); t155923; });
if ((t_67236 < 3.0)) {
(void)(need3_67231 = true);
}
}
}
if (!need3_67231) {
return null;
}
({ const Value t155924 = get(self, NM(1972), SITE(95002)); const Value t155926 = get(t155924, NM(1162), SITE(95003)); const double t155927 = (num(t155926) + 1.0); set(t155924, NM(1162), Value(t155927), SITE(95004)); t155927; });
for (Walk t155928(get(T6_67230, NM(117), SITE(95005))); t155928.next();) { Value o_67239 = t155928.now();
if (((((less(get(o_67239, NM(370), SITE(95006)), Value(0.0), 0) && !truthy(get(o_67239, NM(780), SITE(95007)))) && ({ Value t155929 = get(o_67239, NM(103), SITE(95008)); less(t155929, Value((num(s2_67227) - 4.0)), 1); })) && ((num(get(o_67239, NM(103), SITE(95009))) - num(s2_67227)) < reach9_67232)) && equal(N8_67229, Value(1.0)))) {
{
(void)({ const double t155931 = Jmin(num(({ const Value t155930 = get(o_67239, NM(2207), SITE(95010)); !t155930.none() ? t155930 : Value(9.0); })), (-0.35)); set(o_67239, NM(2207), Value(t155931), SITE(95011)); t155931; });
(void)({ const double t155932 = 0.8; set(o_67239, NM(2984), Value(t155932), SITE(95012)); t155932; });
}
}
}
return Value((less(N8_67229, Value(1.0), 1) ? 0.5 : 0.47));
}
// rate 52435
Value w10504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67407 = c[0]; 
return Value(({ double t156375 = ({ double t156373 = (1.25 * num(get(self, NM(183), SITE(95499)))); (t156373 * (truthy(get(o_67407, NM(834), SITE(95500))) ? 0.78 : 1.0)); }); Jmin(t156375, num(({ const Value t156374[] = {o_67407}; call(G.slide_1707, undefined, t156374, uint32_t(1)); }))); }));
}
// when 53043
Value w10564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67756 = c[0]; 
Value T6_67757 = get(self, NM(790), SITE(96211)); double d_67758 = ({ Value t157136 = get(o_67756, NM(103), SITE(96212)); (num(t157136) - num(get(T6_67757, NM(103), SITE(96213)))); }); double u_67759 = ({ Value t157138 = get(T6_67757, NM(296), SITE(96214)); (num(t157138) - ({ Value t157137 = get(o_67756, NM(296), SITE(96215)); (num(t157137) * num(get(o_67756, NM(370), SITE(96216)))); })); }); double L5_67760 = (num(({ Value t157139 = get(o_67756, NM(85), SITE(96217)); add(t157139, get(T6_67757, NM(85), SITE(96218))); })) / 2.0);
if ((std::fabs(d_67758) < L5_67760)) {
return listed({Value(0.0), Value(((u_67759 > 0.1) ? ((d_67758 + L5_67760) / u_67759) : 9.0))});
}
if (((d_67758 < 0.0) || (u_67759 < 0.1))) {
return null;
}
return listed({Value(((d_67758 - L5_67760) / u_67759)), Value(((d_67758 + L5_67760) / u_67759))});
}
// function 56467
Value w10842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69387 = c[0]; Value u_69388 = c[1]; 
return (less(u_69388, Value(0.6), 0) ? Value(0.0) : ({ const Value t161863 = ({ const Value t161861 = self; ({ const Value t161862[] = {X_69387, Value((-1.0)), Value(0.0)}; invoke(t161861, NM(776), SITE(100960), t161862, uint32_t(3)); }); }); !t161863.none() ? t161863 : Value(0.0); }));
}
// free_ 61060
Value w11104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70127 = c[0]; Value side8_70128 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(101600)), NM(482), SITE(101601)))) {
return Value(0.2);
}
Value q2_70129 = ({ const Value t163186 = get(self, NM(4), SITE(101602)); ({ const Value t163187[] = {s2_70127}; invoke(t163186, NM(497), SITE(101603), t163187, uint32_t(1)); }); });
if (truthy(({ const Value t163188 = self; ({ const Value t163189[] = {Value(std::floor((num(s2_70127) / G.STEP4_1972))), side8_70128}; invoke(t163188, NM(220), SITE(101604), t163189, uint32_t(2)); }); }))) {
return Value((num(({ const Value t163190[] = {q2_70129, side8_70128}; call(G.railOff_1980, undefined, t163190, uint32_t(2)); })) - 0.2));
}
Value k_70130 = ({ const Value t163191 = self; ({ const Value t163192[] = {s2_70127, side8_70128}; invoke(t163191, NM(656), SITE(101605), t163192, uint32_t(2)); }); });
if ((equal(k_70130, TX(492)) || equal(k_70130, TX(644)))) {
{
for (Walk t163193(({ const Value t163194 = self; ({ const Value t163195[] = {s2_70127, add(s2_70127, Value(0.01)), side8_70128}; invoke(t163194, NM(1553), SITE(101606), t163195, uint32_t(3)); }); })); t163193.next();) { Value b_70132 = t163193.now();
if (truthy(get(b_70132, NM(806), SITE(101607)))) {
return Value(0.2);
}
}
return Value((G.KERB2_1978 - 0.2));
}
}
if (equal(k_70130, TX(1803))) {
return Value((num(get(G.WALL_1802, NM(442), SITE(101608))) - 0.23));
}
if (truthy(({ const Value t163197 = ({ const Value t163196 = k_70130; !truthy(t163196) ? t163196 : Value(!equal(k_70130, TX(11872))); }); !truthy(t163197) ? t163197 : Value(!equal(k_70130, TX(616))); }))) {
return Value(0.2);
}
for (Walk t163198(({ const Value t163199 = self; ({ const Value t163200[] = {s2_70127, add(s2_70127, Value(0.01)), side8_70128}; invoke(t163199, NM(1553), SITE(101609), t163200, uint32_t(3)); }); })); t163198.next();) { Value b_70133 = t163198.now();
if (truthy(get(b_70133, NM(806), SITE(101610)))) {
return Value(0.2);
}
}
double free4_70131 = (num(({ const Value t163201[] = {q2_70129, side8_70128}; call(G.postOff_1981, undefined, t163201, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t163207 = less(side8_70128, Value(0.0), 0); !t163207 ? Value(t163207) : ({ Value t163203; t163203 = lengthOf(({ const Value t163204 = get(self, NM(104), SITE(101611)); const Value t163205 = get(t163204, NM(1472), SITE(101612)); if (t163205.none()) goto L163202; ({ const Value t163206[] = {Value((num(s2_70127) - 1.0)), add(s2_70127, Value(1.0))}; call(t163205, t163204, t163206, uint32_t(2)); }); }), SITE(101613)); L163202: t163203; }); })) ? Jmin(free4_70131, 1.8) : free4_70131));
}
// function 62921
Value w11261(const Call& c) { (void)c;   const Value g_70771 = c.fn->held_()[0]; const Value lane3_70757 = c.fn->held_()[1];  Value q2_70772 = c[0]; 
return Value(((((!equal(q2_70772, g_70771) && equal(get(q2_70772, NM(776), SITE(102969)), lane3_70757)) && less(get(q2_70772, NM(174), SITE(102970)), Value(0.0), 3)) && ({ Value t165244 = get(q2_70772, NM(103), SITE(102971)); less(t165244, get(g_70771, NM(103), SITE(102972)), 1); })) && ({ Value t165245 = get(q2_70772, NM(103), SITE(102973)); less(t165245, get(g_70771, NM(1123), SITE(102974)), 0); })));
}
// function 63603
Value w11309(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value v_70976 = c.fn->held_()[1];  Value c2_70986 = c[0]; 
return ({ const Value t165966 = Value(function(w11310, "", 0, {S44_70970, c2_70986, v_70976}, 0)); call(t165966, undefined, nullptr, uint32_t(0)); });
}
// function 68583
Value w11444(const Call& c) { (void)c;     Value q2_71360 = c[0]; 
return Value(({ const bool t168350 = true; set(q2_71360, NM(1135), Value(t168350), SITE(105417)); t168350; }));
}
// function 70029
Value w11543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71684 = c[0]; 
return made(SHAPE(1791), {({ Value t169562 = get(get(self, NM(1136), SITE(106407)), NM(103), SITE(106408)); add(t169562, get(a2_71684, NM(7), SITE(106409))); }), get(a2_71684, NM(493), SITE(106410)), a2_71684});
}
// like 70276
Value w11588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_71806 = c[0]; 
double h4_71807 = double(i32((num(({ const Value t170010 = get(get(self, NM(1136), SITE(106884)), NM(492), SITE(106885)); truthy(t170010) ? t170010 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170011(get(get(q2_71806, NM(124), SITE(106886)), NM(80), SITE(106887))); t170011.next();) { Value c2_71808 = t170011.now();
(void)(h4_71807 = Jimul(({ double t170014 = h4_71807; double(i32(t170014) ^ i32(num(({ const Value t170012 = c2_71808; ({ const Value t170013[] = {Value(0.0)}; invoke(t170012, NM(513), SITE(106888), t170013, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_71807) >> (u32(0.0) & 31)), 997.0));
}
// bars4 71445
Value w11731(const Call& c) { (void)c;     Value l_72670 = c[0]; 
return ({ const Value t171818 = ({ const Value t171816 = l_72670; ({ const Value t171817[] = {Value(function(w11732, "", 1, {}, 2))}; invoke(t171816, NM(16), SITE(108117), t171817, uint32_t(1)); }); }); ({ const Value t171819[] = {TX(2)}; invoke(t171818, NM(17), SITE(108118), t171819, uint32_t(1)); }); });
}
// constructor 73889
Value w11923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73541 = c[0]; 
(void)({ const Value t173081 = world_73541; set(self, NM(4), t173081, SITE(108575)); t173081; });
(void)({ const double t173087 = double(i32(num(({ Value t173086 = ({ Value t173085 = get(world_73541, NM(492), SITE(108576)); add(t173085, Value(Jmod((7919.0 * num(({ const Value t173083 = ({ Arr* t173082 = array(1); spread(t173082, get(get(world_73541, NM(104), SITE(108577)), NM(80), SITE(108578))); Value{t173082}; }); ({ const Value t173084[] = {Value(function(w11924, "", 2, {}, 2)), Value(7.0)}; invoke(t173083, NM(132), SITE(108579), t173084, uint32_t(2)); }); }))), 1000000.0))); }); add(t173086, Value((104729.0 * double(i32(num(get(world_73541, NM(629), SITE(108580)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(492), Value(t173087), SITE(108581)); t173087; });
(void)({ const Value t173088 = construct(global(NM(679), SITE(108582)), nullptr, uint32_t(0)); set(self, NM(663), t173088, SITE(108583)); t173088; });
(void)({ const Value t173089 = Value(array()); set(self, NM(446), t173089, SITE(108584)); t173089; });
(void)({ const Value t173090 = Value(array()); set(self, NM(1287), t173090, SITE(108585)); t173090; });
(void)({ const Value t173091 = Value(array()); set(self, NM(1304), t173091, SITE(108586)); t173091; });
(void)({ const Value t173092 = Value(array()); set(self, NM(1290), t173092, SITE(108587)); t173092; });
(void)({ const Value t173093 = Value(array()); set(self, NM(1291), t173093, SITE(108588)); t173093; });
(void)({ const double t173094 = 0.0; set(self, NM(126), Value(t173094), SITE(108589)); t173094; });
(void)({ const double t173095 = 0.0; set(self, NM(1567), Value(t173095), SITE(108590)); t173095; });
(void)({ const Value t173096 = null; set(self, NM(2133), t173096, SITE(108591)); t173096; });
(void)({ const Value t173097 = null; set(self, NM(3158), t173097, SITE(108592)); t173097; });
(void)({ const Value t173098 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1300), t173098, SITE(108593)); t173098; });
(void)({ const Value t173099 = null; set(self, NM(502), t173099, SITE(108594)); t173099; });
(void)({ const Value t173100 = null; set(self, NM(329), t173100, SITE(108595)); t173100; });
(void)({ const Value t173101 = null; set(self, NM(3159), t173101, SITE(108596)); t173101; });
(void)({ const double t173102 = 0.0; set(self, NM(2526), Value(t173102), SITE(108597)); t173102; });
(void)({ const Value t173103 = null; set(self, NM(456), t173103, SITE(108598)); t173103; });
(void)({ const double t173104 = 0.0; set(self, NM(1236), Value(t173104), SITE(108599)); t173104; });
(void)({ const bool t173105 = false; set(self, NM(1132), Value(t173105), SITE(108600)); t173105; });
(void)({ const double t173106 = G.ROWS__2260; set(self, NM(3160), Value(t173106), SITE(108601)); t173106; });
(void)({ const Value t173107 = construct(global(NM(679), SITE(108602)), nullptr, uint32_t(0)); set(self, NM(1817), t173107, SITE(108603)); t173107; });
(void)({ const Value t173108 = construct(global(NM(679), SITE(108604)), nullptr, uint32_t(0)); set(self, NM(1319), t173108, SITE(108605)); t173108; });
(void)({ const Value t173109 = construct(global(NM(679), SITE(108606)), nullptr, uint32_t(0)); set(self, NM(1309), t173109, SITE(108607)); t173109; });
(void)({ const Value t173110 = Value(array()); set(self, NM(1015), t173110, SITE(108608)); t173110; });
(void)({ const Value t173111 = Value(array()); set(self, NM(617), t173111, SITE(108609)); t173111; });
(void)({ const Value t173112 = Value(array()); set(self, NM(669), t173112, SITE(108610)); t173112; });
(void)({ const double t173113 = 0.0; set(self, NM(639), Value(t173113), SITE(108611)); t173113; });
(void)({ const double t173114 = 0.0; set(self, NM(1307), Value(t173114), SITE(108612)); t173114; });
(void)({ const bool t173115 = true; set(self, NM(485), Value(t173115), SITE(108613)); t173115; });
(void)({ const double t173116 = (-1000000000.0); set(self, NM(1530), Value(t173116), SITE(108614)); t173116; });
(void)({ const double t173117 = 0.0; set(self, NM(1081), Value(t173117), SITE(108615)); t173117; });
(void)({ const double t173118 = 0.0; set(self, NM(1314), Value(t173118), SITE(108616)); t173118; });
(void)({ const Value t173119 = null; set(self, NM(1286), t173119, SITE(108617)); t173119; });
(void)({ const Value t173121 = ({ const Value t173120[] = {Value(768.0)}; construct(global(NM(77), SITE(108618)), t173120, uint32_t(1)); }); set(self, NM(3161), t173121, SITE(108619)); t173121; });
return self;
}
// bench 78020
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value p_75561 = c[0]; Value t178350 = c[1]; if (t178350.undef()) t178350 = Value(object()); Value s2_75562 = t178350; 
(void)({ const Value t178351 = p_75561; ({ const Value t178352[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t178351, NM(239), SITE(113076), t178352, uint32_t(3)); }); });
for (Walk t178353(listed({Value(0.06), Value(1.46)})); t178353.next();) { Value a2_75563 = t178353.now();
(void)({ const Value t178354 = p_75561; ({ const Value t178355[] = {a2_75563, Value(0.0), Value(0.08), Value(0.8), G.OLD_2409}; invoke(t178354, NM(61), SITE(113077), t178355, uint32_t(5)); }); });
}
(void)({ const Value t178356 = p_75561; ({ const Value t178357[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12117)}; invoke(t178356, NM(61), SITE(113078), t178357, uint32_t(5)); }); });
(void)({ const Value t178358 = p_75561; ({ const Value t178359[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t178360 = p_75561; ({ const Value t178361[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12118)}), listed({Value(1.0), TX(4543)})}; invoke(t178360, NM(127), SITE(113079), t178361, uint32_t(6)); }); })}; invoke(t178358, NM(61), SITE(113080), t178359, uint32_t(5)); }); });
for (Walk t178362(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t178362.next();) { const Value t178363 = listOf(t178362.now()); Value a2_75564 = element(t178363, 0.0); Value b_75565 = element(t178363, 1.0);
(void)({ const Value t178364 = p_75561; ({ const Value t178365[] = {listed({listed({a2_75564, Value(0.868)}), listed({b_75565, Value(0.866)})}), TX(12119), Value(0.012)}; invoke(t178364, NM(117), SITE(113081), t178365, uint32_t(3)); }); });
}
(void)({ const Value t178366 = p_75561; ({ const Value t178367[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4144)}; invoke(t178366, NM(61), SITE(113082), t178367, uint32_t(5)); }); });
(void)({ const Value t178368 = p_75561; ({ const Value t178369[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2411}; invoke(t178368, NM(171), SITE(113083), t178369, uint32_t(4)); }); });
return undefined;
}
// warbird 78526
Value w12285(const Call& c) { (void)c;     Value p_75760 = c[0]; Value G22_75761 = c[1]; Value t178950 = c[2]; if (t178950.undef()) t178950 = Value(0.0); Value pitch_75762 = t178950; Value t178951 = c[3]; if (t178951.undef()) t178951 = Value(0.0); Value j_75763 = t178951; Value t178952 = c[4]; if (t178952.undef()) t178952 = Value(object()); Value o_75764 = t178952; 
return ({ const Value t178953 = p_75760; ({ const Value t178954[] = {Value(0.0), get(G22_75761, NM(61), SITE(113404)), Value(function(w12286, "", 1, {G22_75761, j_75763, o_75764}, 2)), pitch_75762}; invoke(t178953, NM(664), SITE(113405), t178954, uint32_t(4)); }); });
}
// bears 79189
Value w12348(const Call& c) { (void)c;     Value R6_75981 = c[0]; 
return (truthy(get(R6_75981, NM(1387), SITE(113591))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_75981, NM(744), SITE(113590))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_75981, NM(1547), SITE(113589))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_75981, NM(1530), SITE(113588))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// dustOf 79336
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value w_75993 = c[0]; 
Value d_75994 = ({ const Value t179355 = G.all_2525; ({ const Value t179356[] = {w_75993}; invoke(t179355, NM(75), SITE(113592), t179356, uint32_t(1)); }); });
if (!truthy(d_75994)) {
(void)({ const Value t179357 = G.all_2525; ({ const Value t179358[] = {w_75993, (d_75994 = construct(G.Dust_2532, nullptr, uint32_t(0)))}; invoke(t179357, NM(76), SITE(113593), t179358, uint32_t(2)); }); });
}
return d_75994;
}
// constructor 79357
Value w12355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179359 = Value(array()); set(self, NM(117), t179359, SITE(113594)); t179359; });
(void)({ const Value t179360 = null; set(self, NM(174), t179360, SITE(113595)); t179360; });
(void)({ const Value t179361 = construct(global(NM(679), SITE(113596)), nullptr, uint32_t(0)); set(self, NM(3003), t179361, SITE(113597)); t179361; });
(void)({ const double t179362 = 0.0; set(self, NM(126), Value(t179362), SITE(113598)); t179362; });
(void)({ const Value t179364 = ({ const Value t179363[] = {Value(5370791.0)}; call(G.dice4_2522, undefined, t179363, uint32_t(1)); }); set(self, NM(1383), t179364, SITE(113599)); t179364; });
return self;
}
// function 81797
Value w12513(const Call& c) { (void)c;   Box* l_76968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76970 = c[0]; Value z_76971 = c[1]; 
return ({ const Value t181326 = get(get(l_76968->v, NM(827), SITE(114876)), NM(1446), SITE(114877)); ({ const Value t181327[] = {g_76970, z_76971}; invoke(t181326, NM(1525), SITE(114878), t181327, uint32_t(2)); }); });
}
// spread 81882
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77000 = c[0]; Value i_77001 = c[1]; Value k_77002 = c[2]; 
Value a2_77003 = ({ Value t181380 = ({ double t181378 = (num(i_77001) * 0.6180339887); add(Value(t181378), ({ const Value t181377[] = {seed2_77000, Value(966.0), k_77002}; call(G.hash_268, undefined, t181377, uint32_t(3)); })); }); add(t181380, Value((0.07 * (num(({ const Value t181379[] = {seed2_77000, Value(967.0), i_77001}; call(G.hash_268, undefined, t181379, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77003) - std::floor(num(a2_77003))));
}
// w 87737
Value w12619(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77702 = c.fn->held_()[0];  Value z_77704 = c[0]; 
return Value(({ double t183221 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_77704) / 90.0)), sd_77702))))); (t183221 - (10.0 * num(({ const Value t183220[] = {Value(((num(z_77704) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183220, uint32_t(1)); })))); }));
}
// regions3 88008
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value village_77819 = c[0]; 
return made(SHAPE(1894), {({ Obj* t183628 = object(15); copyInto(t183628, village_77819); t183628->put(NM(91), TX(12340)); t183628->put(NM(714), TX(12341)); t183628->put(NM(1628), Value(true)); t183628->put(NM(192), G.shape6_2720); t183628->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t183628->put(NM(479), Value(0.0)); t183628->put(NM(552), Value(0.3)); t183628->put(NM(1531), Value(0.0)); t183628->put(NM(1472), Value(0.02)); t183628->put(NM(175), Value(60.0)); t183628->put(NM(710), Value(6.0)); t183628->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t183628->put(NM(721), listed({listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12342), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12343), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12344), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12338), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12339), Value(94.0), Value(94.5), Value(1.0)})})); t183628->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12346), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2741}), listed({TX(12349), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12350), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2741}), listed({TX(12352), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740}), listed({TX(3945), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(11654), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2317), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12354), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2740}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2740})})); Value{t183628}; })});
}
// function 88287
Value w12689(const Call& c) { (void)c;     Value v_78034 = c[0]; 
return Value((num(v_78034) * 0.62));
}
// snowy3 88684
Value w12728(const Call& c) { (void)c;     Value K2_78118 = c[0]; 
return Value(less(get(K2_78118, NM(613), SITE(116598)), Value(0.4), 1));
}
// function 88981
Value w12761(const Call& c) { (void)c;   const Value P15_78305 = c.fn->held_()[0];  const Value t184495 = listOf(c[0]); Value t_78306 = element(t184495, 0.0); Value a2_78307 = element(t184495, 1.0); 
(void)({ const Value t184496 = P15_78305; ({ const Value t184497[] = {Value((num(a2_78307) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t184496, NM(476), SITE(116821), t184497, uint32_t(5)); }); });
(void)({ const Value t184498 = P15_78305; ({ const Value t184499[] = {Value((num(a2_78307) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t184498, NM(476), SITE(116822), t184499, uint32_t(5)); }); });
(void)({ const Value t184500 = P15_78305; ({ const Value t184501[] = {t_78306, a2_78307, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t184500, NM(39), SITE(116823), t184501, uint32_t(5)); }); });
return undefined;
}
// loads 89460
Value w12802(const Call& c) { (void)c;     Value k_78467 = c[0]; Value e_78468 = c[1]; 
return element((less(get(e_78468, NM(613), SITE(117012)), Value(0.3), 1) ? made(SHAPE(1918), {listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(691), Value((truthy(get(e_78468, NM(1515), SITE(117010))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(691), Value((truthy(get(e_78468, NM(1515), SITE(117011))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1919), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78467);
}
// prickly 89736
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78639 = c[0]; 
Value m3_78640 = Value(array());
for (Walk t185185(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185185.next();) { Value d_78653 = t185185.now();
(void)({ double t185187 = (num(d_78653) * 0.22); double t185188 = (num(d_78653) * 0.5); double t185189 = (0.22 + (0.06 * num(({ const Value t185186[] = {s2_78639, add(d_78653, Value(5.0))}; call(G.hash_268, undefined, t185186, uint32_t(2)); })))); f12841(t185187, 0.0, t185188, t185189, (truthy(d_78653) ? 1.0 : 2.0), m3_78640, s2_78639); });
}
return ({ const Value t185190[] = {({ const Value t185191[] = {m3_78640}; call(G.many_2831, undefined, t185191, uint32_t(1)); }), Value(0.62)}; call(G.low3_2832, undefined, t185190, uint32_t(2)); });
}
// shown 90247
Value w12869(const Call& c) { (void)c;     Value K2_78756 = c[0]; Value a2_78757 = c[1]; Value draw5_78758 = c[2]; 
if (less(a2_78757, Value(0.015), 0)) {
return undefined;
}
Value was_78759 = get(get(K2_78756, NM(186), SITE(117272)), NM(30), SITE(117273));
(void)({ Value t185342 = get(K2_78756, NM(186), SITE(117274)); ({ const double t185341 = (num(was_78759) * num(a2_78757)); set(t185342, NM(30), Value(t185341), SITE(117275)); t185341; }); });
(void)call(draw5_78758, undefined, nullptr, uint32_t(0));
(void)({ const Value t185343 = was_78759; set(get(K2_78756, NM(186), SITE(117276)), NM(30), t185343, SITE(117277)); t185343; });
return undefined;
}
// mustangs 90904
Value w12928(const Call& c) { (void)c;     Value K2_79167 = c[0]; Value q2_79168 = c[1]; Value T6_79169 = c[2]; 
(void)({ const Value t186883 = K2_79167; ({ const Value t186884[] = {q2_79168, TX(1431), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186885 = T6_79169; ({ const Value t186886[] = {Value(1.0)}; invoke(t186885, NM(61), SITE(118266), t186886, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1022)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(903)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1022)})})})}; invoke(t186883, NM(1570), SITE(118267), t186884, uint32_t(3)); }); });
return undefined;
}
// group6 91508
Value w13007(const Call& c) { (void)c;     Value l_79577 = c[0]; 
return ({ const Value t187807 = global(NM(50), SITE(118843)); ({ const Value t187808[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79577})}; invoke(t187807, NM(55), SITE(118844), t187808, uint32_t(2)); }); });
}
// species 92467
Value w13071(const Call& c) { (void)c;     Value r4_79778 = c[0]; 
return (less(r4_79778, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// function 92642
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value e_79786 = c[0]; 
return ({ const Value t188154 = ({ const Value t188153[] = {e_79786}; call(G.warm8_2940, undefined, t188153, uint32_t(1)); }); !truthy(t188154) ? t188154 : Value(less(get(get(e_79786, NM(501), SITE(119071)), NM(490), SITE(119072)), Value(19.0), 1)); });
}
// function 93427
Value w13122(const Call& c) { (void)c;     Value p_79960 = c[0]; 
return element(p_79960, 1.0);
}
// openpit 94520
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80617 = c[0]; Value i_80618 = c[1]; Value T6_80619 = c[2]; 
Value P15_80620 = ({ const Value t190294[] = {K2_80617, T6_80619, made(SHAPE(1565), {({ const Value t190295 = K2_80617; ({ const Value t190296[] = {Value(0.3), get(T6_80619, NM(302), SITE(120324))}; invoke(t190295, NM(34), SITE(120325), t190296, uint32_t(2)); }); }), Value((less(({ const Value t190297 = T6_80619; ({ const Value t190298[] = {Value(1.0)}; invoke(t190297, NM(61), SITE(120326), t190298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190294, uint32_t(3)); }); Value s2_80621 = get(i_80618, NM(492), SITE(120327)); double w_80622 = 520.0; double n3_80623 = 9.0; Value l_80624 = listed({listed({Value(((-w_80622) * 1.3)), Value((-190.0))})});
{ double e_80628 = 0.0;
for (; (e_80628 <= 22.0); (e_80628 = (e_80628 + 1.0))) {
{
double u_80629 = (e_80628 / 22.0);
(void)({ const Value t190300 = l_80624; ({ const Value t190301[] = {listed({Value(((-w_80622) + ((2.0 * w_80622) * u_80629))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80629)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t190302[] = {s2_80621, Value(e_80628)}; call(G.hash_268, undefined, t190302, uint32_t(2)); }))))))})}; invoke(t190300, NM(2), SITE(120328), t190301, uint32_t(1)); }); });
}
} }
(void)({ const Value t190303 = l_80624; ({ const Value t190304[] = {listed({Value((w_80622 * 1.3)), Value((-190.0))})}; invoke(t190303, NM(2), SITE(120329), t190304, uint32_t(1)); }); });
(void)({ const Value t190305 = P15_80620; ({ const Value t190306[] = {l_80624, ({ const Value t190307 = K2_80617; ({ const Value t190308[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t190307, NM(584), SITE(120330), t190308, uint32_t(2)); }); })}; invoke(t190305, NM(562), SITE(120331), t190306, uint32_t(2)); }); });
(void)({ const Value t190309 = get(K2_80617, NM(186), SITE(120332)); invoke(t190309, NM(35), SITE(120333), nullptr, uint32_t(0)); });
(void)({ const Value t190310 = P15_80620; ({ const Value t190311[] = {l_80624}; invoke(t190310, NM(314), SITE(120334), t190311, uint32_t(1)); }); });
(void)({ const Value t190312 = get(K2_80617, NM(186), SITE(120335)); invoke(t190312, NM(121), SITE(120336), nullptr, uint32_t(0)); });
Value cut3_80625 = Value(array()); Value C7_80626 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80630 = box(Value(0.0));
for (bool t190313 = false;; t190313 = true) { if (t190313) { e_80630 = box(e_80630->v); (e_80630->v = Value((num(e_80630->v) + 1.0)));
 } if (!less(e_80630->v, Value(n3_80623), 0)) break;
{
double u0_80631 = (num(e_80630->v) / n3_80623); double u1_80632 = (num(add(e_80630->v, Value(1.0))) / n3_80623);
(void)({ const Value t190314 = cut3_80625; ({ const Value t190315[] = {listed({Value(u0_80631), Value(u1_80632)})}; invoke(t190314, NM(2), SITE(120337), t190315, uint32_t(1)); }); });
double a2_80635 = f13224(u0_80631); double b_80636 = f13224(u1_80632);
(void)({ const Value t190316 = P15_80620; ({ const Value t190317[] = {listed({listed({Value(((-b_80636) + f13226(1.0, s2_80621, e_80630))), Value(f13225(u1_80632))}), listed({Value(((-b_80636) * 0.5)), Value(({ double t190318 = (f13225(u1_80632) + 7.0); (t190318 + f13226(2.0, s2_80621, e_80630)); }))}), listed({Value(0.0), Value((f13225(u1_80632) + 10.0))}), listed({Value((b_80636 * 0.5)), Value(({ double t190319 = (f13225(u1_80632) + 6.0); (t190319 + f13226(3.0, s2_80621, e_80630)); }))}), listed({Value((b_80636 + f13226(4.0, s2_80621, e_80630))), Value(f13225(u1_80632))}), listed({Value(a2_80635), Value(f13225(u0_80631))}), listed({Value((a2_80635 * 0.5)), Value((f13225(u0_80631) + 6.0))}), listed({Value(0.0), Value((f13225(u0_80631) + 9.0))}), listed({Value(((-a2_80635) * 0.5)), Value((f13225(u0_80631) + 6.0))}), listed({Value((-a2_80635)), Value(f13225(u0_80631))})}), ({ const Value t190320 = K2_80617; ({ const Value t190321[] = {({ const Value t190322 = element(C7_80626, e_80630->v); ({ const Value t190323[] = {Value(function(w13227, "", 1, {Value(reinterpret_cast<uint64_t>(e_80630), 0)}, 2))}; invoke(t190322, NM(16), SITE(120338), t190323, uint32_t(1)); }); }), Value(0.7)}; invoke(t190320, NM(584), SITE(120339), t190321, uint32_t(2)); }); }), Value(false)}; invoke(t190316, NM(562), SITE(120340), t190317, uint32_t(3)); }); });
(void)({ const Value t190324 = P15_80620; ({ const Value t190325[] = {listed({listed({listed({Value((-b_80636)), Value(f13225(u1_80632))}), listed({Value(((-b_80636) * 0.5)), Value((f13225(u1_80632) + 7.0))}), listed({Value(0.0), Value((f13225(u1_80632) + 10.0))}), listed({Value((b_80636 * 0.5)), Value((f13225(u1_80632) + 6.0))}), listed({Value(b_80636), Value(f13225(u1_80632))})})}), ({ const Value t190326 = K2_80617; ({ const Value t190327[] = {({ const Value t190328 = get(K2_80617, NM(207), SITE(120341)); ({ const Value t190329[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t190328, NM(193), SITE(120342), t190329, uint32_t(1)); }); }), Value(0.5)}; invoke(t190326, NM(555), SITE(120343), t190327, uint32_t(2)); }); }), Value(0.8)}; invoke(t190324, NM(210), SITE(120344), t190325, uint32_t(3)); }); });
}
} }
(void)({ const Value t190330 = P15_80620; ({ const Value t190331[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t190330, NM(215), SITE(120345), t190331, uint32_t(2)); }); });
(void)({ const Value t190332 = get(K2_80617, NM(186), SITE(120346)); invoke(t190332, NM(40), SITE(120347), nullptr, uint32_t(0)); });
(void)({ cut3_80625; undefined; });
double t_80627 = (num(get(K2_80617, NM(502), SITE(120348))) * 3.0);
{ double e_80642 = 0.0;
for (; (e_80642 < 5.0); (e_80642 = (e_80642 + 1.0))) {
{
double k_80643 = double(i32((2.0 + (e_80642 * 1.5))) | i32(0.0)); double W9_80644 = (60.0 + (210.0 * Jpow((k_80643 / n3_80623), 0.8))); double x_80645 = (Jmod((Jmod(({ double t190334 = (t_80627 * (truthy(double(i32(e_80642) & i32(1.0))) ? 1.0 : (-1.0))); (t190334 + (e_80642 * 170.0)); }), (2.0 * W9_80644)) + (2.0 * W9_80644)), (2.0 * W9_80644)) - W9_80644);
(void)({ const Value t190335 = P15_80620; ({ const Value t190336[] = {Value(x_80645), Value((((-40.0) + ((232.0 * k_80643) / n3_80623)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t190335, NM(476), SITE(120349), t190336, uint32_t(6)); }); });
(void)({ const Value t190337 = P15_80620; ({ const Value t190338[] = {Value((x_80645 + (truthy(double(i32(e_80642) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80643) / n3_80623))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t190337, NM(133), SITE(120350), t190338, uint32_t(4)); }); });
}
} }
(void)({ const Value t190339 = P15_80620; ({ const Value t190340[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t190339, NM(133), SITE(120351), t190340, uint32_t(3)); }); });
(void)({ const Value t190341 = P15_80620; ({ const Value t190342[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t190341, NM(133), SITE(120352), t190342, uint32_t(3)); }); });
return undefined;
}
// function 94819
Value w13256(const Call& c) { (void)c;   const Value a2_80819 = c.fn->held_()[0];  Value __80820 = c[0]; Value e_80821 = c[1]; 
return listed({Value(({ Value t190878 = add(a2_80819, Value(3.0)); (num(t190878) - (3.05 * std::cos(((M_PI * num(e_80821)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_80821)) / 8.0)))))});
}
// creek 94907
Value w13270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80882 = c[0]; Value P15_80883 = c[1]; Value a2_80884 = c[2]; Value b_80885 = c[3]; Value s2_80886 = c[4]; 
double n3_80887 = 16.0; Value up6_80888 = Value(array()); Value low9_80889 = Value(array());
{ double e_80890 = 0.0;
for (; (e_80890 <= n3_80887); (e_80890 = (e_80890 + 1.0))) {
{
double u_80891 = (e_80890 / n3_80887); Value x_80892 = add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * u_80891))); double w_80893 = (0.17 * Jpow(std::sin((M_PI * u_80891)), 0.5));
(void)({ const Value t191020 = up6_80888; ({ const Value t191021[] = {listed({x_80892, Value((0.05 + (w_80893 * (0.7 + (0.6 * num(({ const Value t191022[] = {s2_80886, Value(e_80890), Value(1.0)}; call(G.hash_268, undefined, t191022, uint32_t(3)); })))))))})}; invoke(t191020, NM(2), SITE(120768), t191021, uint32_t(1)); }); });
(void)({ const Value t191023 = low9_80889; ({ const Value t191024[] = {listed({x_80892, Value((0.02 - (w_80893 * (0.7 + (0.6 * num(({ const Value t191025[] = {s2_80886, Value(e_80890), Value(2.0)}; call(G.hash_268, undefined, t191025, uint32_t(3)); })))))))})}; invoke(t191023, NM(2), SITE(120769), t191024, uint32_t(1)); }); });
}
} }
(void)({ const Value t191026 = P15_80883; ({ const Value t191027[] = {({ Arr* t191028 = array(2); spread(t191028, up6_80888); spread(t191028, ({ const Value t191029 = low9_80889; invoke(t191029, NM(59), SITE(120770), nullptr, uint32_t(0)); })); Value{t191028}; }), ({ const Value t191030 = K2_80882; ({ const Value t191031[] = {({ const Value t191032 = K2_80882; ({ const Value t191033[] = {get(get(K2_80882, NM(207), SITE(120771)), NM(579), SITE(120772)), get(get(K2_80882, NM(207), SITE(120773)), NM(104), SITE(120774)), Value(0.4)}; invoke(t191032, NM(556), SITE(120775), t191033, uint32_t(3)); }); })}; invoke(t191030, NM(555), SITE(120776), t191031, uint32_t(1)); }); }), Value(false)}; invoke(t191026, NM(562), SITE(120777), t191027, uint32_t(3)); }); });
(void)({ const Value t191034 = P15_80883; ({ const Value t191035[] = {listed({listed({listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.2))), Value(0.06)}), listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.55))), Value((-0.03))}), listed({add(a2_80884, Value(((num(b_80885) - num(a2_80884)) * 0.8))), Value(0.0)})})}), ({ const Value t191036 = K2_80882; ({ const Value t191037[] = {({ const Value t191038 = K2_80882; ({ const Value t191039[] = {get(get(K2_80882, NM(207), SITE(120778)), NM(579), SITE(120779)), G.WHITE3_1156, Value((0.4 * num(get(get(K2_80882, NM(207), SITE(120780)), NM(576), SITE(120781)))))}; invoke(t191038, NM(556), SITE(120782), t191039, uint32_t(3)); }); }), Value(0.7)}; invoke(t191036, NM(555), SITE(120783), t191037, uint32_t(2)); }); }), Value(0.8)}; invoke(t191034, NM(210), SITE(120784), t191035, uint32_t(3)); }); });
{ double e_80894 = 0.0;
for (; (e_80894 < 7.0); (e_80894 = (e_80894 + 1.0))) {
{
Value x_80895 = add(a2_80884, Value(({ double t191042 = (num(b_80885) - num(a2_80884)); (t191042 * (0.06 + (0.88 * num(({ const Value t191041[] = {s2_80886, Value(e_80894), Value(3.0)}; call(G.hash_268, undefined, t191041, uint32_t(3)); }))))); }))); double y_80896 = (truthy(double(i32(e_80894) & i32(1.0))) ? 0.12 : (-0.16)); double k_80897 = (0.14 + (0.16 * num(({ const Value t191043[] = {s2_80886, Value(e_80894), Value(4.0)}; call(G.hash_268, undefined, t191043, uint32_t(3)); }))));
(void)({ const Value t191044 = P15_80883; ({ const Value t191045[] = {listed({listed({Value((num(x_80895) - k_80897)), Value(y_80896)}), listed({Value((num(x_80895) - (k_80897 * 0.6))), Value((y_80896 + (k_80897 * 0.8)))}), listed({add(x_80895, Value((k_80897 * 0.5))), Value((y_80896 + (k_80897 * 0.7)))}), listed({add(x_80895, Value(k_80897)), Value(y_80896)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191044, NM(562), SITE(120785), t191045, uint32_t(2)); }); });
}
} }
return undefined;
}
// board4 94923
Value w13273(const Call& c) { (void)c;     Value P15_80907 = c[0]; Value t_80908 = c[1]; Value a2_80909 = c[2]; Value b_80910 = c[3]; Value size2_80911 = c[4]; Value q2_80912 = c[5]; Value post2_80913 = c[6]; 
double w_80914 = (((num(lengthOf(t_80908, SITE(120795))) * num(size2_80911)) * 0.62) + 0.5);
if (!equal(post2_80913, ({ 0.0; undefined; }))) {
(void)({ const Value t191055 = P15_80907; ({ const Value t191056[] = {listed({listed({listed({Value((num(a2_80909) - (w_80914 * 0.4))), post2_80913}), listed({Value((num(a2_80909) - (w_80914 * 0.4))), b_80910})}), listed({listed({add(a2_80909, Value((w_80914 * 0.4))), post2_80913}), listed({add(a2_80909, Value((w_80914 * 0.4))), b_80910})})}), get(P15_80907, NM(190), SITE(120796)), Value(1.0)}; invoke(t191055, NM(210), SITE(120797), t191056, uint32_t(3)); }); });
}
(void)({ const Value t191057 = P15_80907; ({ const Value t191058[] = {Value((num(a2_80909) - (w_80914 / 2.0))), b_80910, Value(w_80914), Value((num(size2_80911) * 1.3)), q2_80912}; invoke(t191057, NM(476), SITE(120798), t191058, uint32_t(5)); }); });
(void)({ const Value t191059 = P15_80907; ({ const Value t191060[] = {t_80908, a2_80909, add(b_80910, Value((num(size2_80911) * 0.32))), size2_80911, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191059, NM(39), SITE(120799), t191060, uint32_t(5)); }); });
return undefined;
}
// function 96892
Value w13472(const Call& c) { (void)c;   const Value first4_82090 = c.fn->held_()[0];  Value K2_82091 = c[0]; Value n3_82092 = c[1]; Value z_82093 = c[2]; Value i0_82094 = c[3]; Value N8_82095 = c[4]; Value x02_82096 = c[5]; Value dx_82097 = c[6]; Value SP_82098 = c[7]; Value Y_82099 = c[8]; 
bool wet7_82100 = (equal(get(({ Value t194108 = get(K2_82091, NM(646), SITE(122693)); element(t194108, get(K2_82091, NM(647), SITE(122694))); }), NM(1633), SITE(122695)), TX(2100)) || equal(get(({ Value t194109 = get(K2_82091, NM(646), SITE(122696)); element(t194109, get(K2_82091, NM(649), SITE(122697))); }), NM(1633), SITE(122698)), TX(2100)));
if (wet7_82100) {
(void)f2907(K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099);
}
(void)({ const Value t194110[] = {K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099}; call(first4_82090, undefined, t194110, uint32_t(9)); });
if (!wet7_82100) {
(void)f2907(K2_82091, n3_82092, z_82093, i0_82094, N8_82095, x02_82096, dx_82097, SP_82098, Y_82099);
}
(void)f2922(K2_82091, z_82093, i0_82094, N8_82095, x02_82096, dx_82097);
if (equal(z_82093, Value(900.0))) {
(void)f2943(K2_82091);
}
(void)f2945(K2_82091, z_82093);
if (equal(z_82093, Value(95.0))) {
(void)f2954(K2_82091);
}
return undefined;
}
// h4 97631
Value f13529(Value n3_82394, Value s2_82389) { Globals& G = *now_; 
return ({ const Value t194425[] = {s2_82389, n3_82394}; call(G.hash_268, undefined, t194425, uint32_t(2)); });
}
// mopane 97656
Value w13551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194462[] = {Value(6.0), G.mopane_3070}; call(G.set6_3053, undefined, t194462, uint32_t(2)); });
}
// sacks 97910
Value w13572(const Call& c) { (void)c;     Value c2_82498 = c[0]; Value a2_82499 = c[1]; Value b_82500 = c[2]; Value y_82501 = c[3]; 
{ double r4_82502 = 0.0;
for (; (r4_82502 < 3.0); (r4_82502 = (r4_82502 + 1.0))) {
{ Value x_82503 = add(a2_82499, Value((r4_82502 * 0.22)));
for (; ({ Value t194604 = x_82503; less(t194604, Value(({ double t194603 = (num(b_82500) - 0.4); (t194603 - (r4_82502 * 0.2)); })), 0); }); (void)(x_82503 = add(x_82503, Value(0.56)))) {
{
Value Y_82504 = add(y_82501, Value((r4_82502 * 0.24)));
(void)({ const Value t194605 = c2_82498; ({ const Value t194606[] = {add(x_82503, Value(0.06)), Y_82504}; invoke(t194605, NM(326), SITE(122844), t194606, uint32_t(2)); }); });
(void)({ const Value t194607 = c2_82498; ({ const Value t194608[] = {Value((num(x_82503) - 0.03)), add(Y_82504, Value(0.12)), add(x_82503, Value(0.08)), add(Y_82504, Value(0.24))}; invoke(t194607, NM(327), SITE(122845), t194608, uint32_t(4)); }); });
(void)({ const Value t194609 = c2_82498; ({ const Value t194610[] = {add(x_82503, Value(0.48)), add(Y_82504, Value(0.24))}; invoke(t194609, NM(276), SITE(122846), t194610, uint32_t(2)); }); });
(void)({ const Value t194611 = c2_82498; ({ const Value t194612[] = {add(x_82503, Value(0.58)), add(Y_82504, Value(0.12)), add(x_82503, Value(0.48)), Y_82504}; invoke(t194611, NM(327), SITE(122847), t194612, uint32_t(4)); }); });
(void)({ const Value t194613 = c2_82498; invoke(t194613, NM(277), SITE(122848), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// function 98232
Value w13639(const Call& c) { (void)c;   const Value T6_82787 = c.fn->held_()[0];  Value o_82792 = c[0]; 
return ({ const Value t195146 = T6_82787; ({ const Value t195147[] = {o_82792}; invoke(t195146, NM(204), SITE(123180), t195147, uint32_t(1)); }); });
}
// function 98704
Value w13698(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83103 = c.fn->held_()[0]; const Value i_83104 = c.fn->held_()[1]; const Value T6_83105 = c.fn->held_()[2]; const double n3_83106 = num(c.fn->held_()[3]);   
Value F6_83122 = ({ const Value t196132[] = {K2_83103, i_83104, T6_83105, Value((f13696(1.0, n3_83106, T6_83105) + 3.6))}; call(G.at9_3117, undefined, t196132, uint32_t(4)); });
(void)f2979(K2_83103, F6_83122, 0.0, 0.9);
(void)({ const Value t196133 = K2_83103; ({ const Value t196134[] = {add(({ Value t196135 = get(i_83104, NM(103), SITE(123811)); add(t196135, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(5.0)), Value((num(get(i_83104, NM(493), SITE(123812))) - 1.0)), ({ Obj* t196136 = object(4); copyInto(t196136, ({ const Value t196137 = K2_83103; ({ const Value t196138[] = {Value(Jmod(num(get(i_83104, NM(492), SITE(123813))), 83.0))}; invoke(t196137, NM(631), SITE(123814), t196138, uint32_t(1)); }); })); t196136->put(NM(361), TX(1320)); t196136->put(NM(801), TX(2171)); t196136->put(NM(370), Value((-1.0))); Value{t196136}; })}; invoke(t196133, NM(505), SITE(123815), t196134, uint32_t(3)); }); });
(void)({ const Value t196139 = K2_83103; ({ const Value t196140[] = {add(({ Value t196141 = get(i_83104, NM(103), SITE(123816)); add(t196141, Value(f13696(1.0, n3_83106, T6_83105))); }), Value(2.2)), Value((num(get(i_83104, NM(493), SITE(123817))) - 1.0)), ({ Obj* t196142 = object(3); copyInto(t196142, ({ const Value t196143 = K2_83103; ({ const Value t196144[] = {Value(Jmod(num(get(i_83104, NM(492), SITE(123818))), 79.0))}; invoke(t196143, NM(631), SITE(123819), t196144, uint32_t(1)); }); })); t196142->put(NM(361), TX(1320)); t196142->put(NM(801), TX(2171)); Value{t196142}; })}; invoke(t196139, NM(505), SITE(123820), t196140, uint32_t(3)); }); });
(void)({ const Value t196145[] = {K2_83103, F6_83122, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3093, undefined, t196145, uint32_t(6)); });
return undefined;
}
// bathing 98963
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83282 = c[0]; Value i_83283 = c[1]; Value T6_83284 = c[2]; 
if (!truthy(({ const Value t196739[] = {K2_83282, i_83283, Value((-20.0)), Value(20.0)}; call(G.wide2_3118, undefined, t196739, uint32_t(4)); }))) {
return undefined;
}
Value y_83285 = ({ const Value t196740 = K2_83282; ({ const Value t196741[] = {Value(G.RIVER2_3126), get(i_83283, NM(493), SITE(124255))}; invoke(t196740, NM(593), SITE(124256), t196741, uint32_t(2)); }); }); Value P15_83286 = ({ const Value t196742[] = {K2_83282, get(T6_83284, NM(477), SITE(124257)), y_83285, get(T6_83284, NM(302), SITE(124258)), get(T6_83284, NM(49), SITE(124259))}; call(G.pen4_2825, undefined, t196742, uint32_t(5)); });
Value lit8_83287 = ({ const Value t196743[] = {K2_83282, get(i_83283, NM(492), SITE(124260)), Value((-1.0))}; call(G.day10_3080, undefined, t196743, uint32_t(3)); });
(void)({ const Value t196744[] = {K2_83282, Value((1.0 - num(lit8_83287))), Value(function(w13731, "", 0, {K2_83282, i_83283, T6_83284}, 2))}; call(G.show_3082, undefined, t196744, uint32_t(3)); });
(void)({ const Value t196745[] = {K2_83282, lit8_83287, Value(function(w13732, "", 0, {i_83283, K2_83282, y_83285, T6_83284, P15_83286}, 2))}; call(G.show_3082, undefined, t196745, uint32_t(3)); });
return undefined;
}
// shipwreck 99293
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83485 = c[0]; Value i_83486 = c[1]; Value T03_83487 = c[2]; 
if (!truthy(({ const Value t197414[] = {K2_83485, i_83486, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197414, uint32_t(4)); }))) {
return undefined;
}
Value T6_83488 = ({ const Value t197415[] = {K2_83485, i_83486, T03_83487, Value(12.0)}; call(G.shoreline_3129, undefined, t197415, uint32_t(4)); }); Value y_83489 = ({ Value t197418 = ({ const Value t197416 = K2_83485; ({ const Value t197417[] = {Value((-0.4)), get(T6_83488, NM(493), SITE(124706))}; invoke(t197416, NM(593), SITE(124707), t197417, uint32_t(2)); }); }); add(t197418, Value((0.6 * std::sin(num(get(K2_83485, NM(502), SITE(124708))))))); }); Value P15_83490 = ({ const Value t197419[] = {K2_83485, get(T6_83488, NM(477), SITE(124709)), y_83489, get(T6_83488, NM(302), SITE(124710)), get(T6_83488, NM(49), SITE(124711))}; call(G.pen4_2825, undefined, t197419, uint32_t(5)); }); Value rust2_83491 = ({ const Value t197420 = T6_83488; ({ const Value t197421[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t197420, NM(559), SITE(124712), t197421, uint32_t(1)); }); }); Value dark5_83492 = ({ const Value t197422 = T6_83488; ({ const Value t197423[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t197422, NM(559), SITE(124713), t197423, uint32_t(1)); }); });
(void)({ const Value t197424 = P15_83490; ({ const Value t197425[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83491}; invoke(t197424, NM(562), SITE(124714), t197425, uint32_t(2)); }); });
(void)({ const Value t197426 = P15_83490; ({ const Value t197427[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t197428 = T6_83488; ({ const Value t197429[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t197428, NM(559), SITE(124715), t197429, uint32_t(1)); }); })}; invoke(t197426, NM(562), SITE(124716), t197427, uint32_t(2)); }); });
(void)({ const Value t197430 = P15_83490; ({ const Value t197431[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83488, NM(49), SITE(124717)), Value(1.0)}; invoke(t197430, NM(210), SITE(124718), t197431, uint32_t(3)); }); });
(void)({ const Value t197432 = P15_83490; ({ const Value t197433[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83491}; invoke(t197432, NM(562), SITE(124719), t197433, uint32_t(2)); }); });
(void)({ const Value t197434 = P15_83490; ({ const Value t197435[] = {({ const Value t197436 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t197437[] = {Value(function(w13759, "", 1, {}, 2))}; invoke(t197436, NM(16), SITE(124720), t197437, uint32_t(1)); }); }), dark5_83492, Value(Jmax(1.0, (0.5 * num(get(P15_83490, NM(302), SITE(124721))))))}; invoke(t197434, NM(210), SITE(124722), t197435, uint32_t(3)); }); });
for (Walk t197438(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t197438.next();) { const Value t197439 = listOf(t197438.now()); Value a2_83494 = element(t197439, 0.0); Value b_83495 = element(t197439, 1.0); Value w_83496 = element(t197439, 2.0); Value h4_83497 = element(t197439, 3.0);
(void)({ const Value t197440 = P15_83490; ({ const Value t197441[] = {listed({listed({a2_83494, b_83495}), listed({add(a2_83494, Value(0.8)), add(b_83495, h4_83497)}), listed({add(a2_83494, w_83496), add(b_83495, Value((num(h4_83497) * 0.8)))}), listed({add(a2_83494, Value((num(w_83496) * 0.9))), Value((num(b_83495) - 0.4))})}), dark5_83492, Value(false)}; invoke(t197440, NM(562), SITE(124723), t197441, uint32_t(3)); }); });
}
{ double e_83498 = 0.0;
for (; (e_83498 < 8.0); (e_83498 = (e_83498 + 1.0))) {
{
const Value t197444 = listOf(({ Value t197443 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t197443, e_83498); })); Value a2_83499 = element(t197444, 0.0); Value b_83500 = element(t197444, 1.0);
(void)({ const Value t197445 = P15_83490; ({ const Value t197446[] = {a2_83499, add(b_83500, Value(0.35)), Value(0.32), ({ const Value t197447 = T6_83488; ({ const Value t197448[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t197447, NM(559), SITE(124724), t197448, uint32_t(1)); }); })}; invoke(t197445, NM(349), SITE(124725), t197446, uint32_t(4)); }); });
}
} }
(void)({ Value t197452 = get(K2_83485, NM(186), SITE(124729)); ({ const Value t197451 = ({ const Value t197449 = K2_83485; ({ const Value t197450[] = {G.WHITE12_3085, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83485, NM(207), SITE(124726)), NM(576), SITE(124727)))))))}; invoke(t197449, NM(555), SITE(124728), t197450, uint32_t(2)); }); }); set(t197452, NM(289), t197451, SITE(124730)); t197451; }); });
(void)({ Value t197454 = get(K2_83485, NM(186), SITE(124732)); ({ const double t197453 = Jmax(1.4, (0.5 * num(get(T6_83488, NM(302), SITE(124731))))); set(t197454, NM(290), Value(t197453), SITE(124733)); t197453; }); });
(void)({ const Value t197455 = get(K2_83485, NM(186), SITE(124734)); invoke(t197455, NM(119), SITE(124735), nullptr, uint32_t(0)); });
{ double e_83501 = 0.0;
for (; (e_83501 <= 16.0); (e_83501 = (e_83501 + 1.0))) {
{
double a2_83502 = ((-38.0) + (e_83501 * 4.6));
(void)({ const Value t197457 = get(K2_83485, NM(186), SITE(124736)); ({ const Value t197458[] = {({ const Value t197459 = P15_83490; ({ const Value t197460[] = {Value(a2_83502)}; invoke(t197459, NM(477), SITE(124737), t197460, uint32_t(1)); }); }), ({ const Value t197461 = P15_83490; ({ const Value t197462[] = {Value((0.5 + (0.7 * std::sin(({ double t197463 = (num(get(K2_83485, NM(502), SITE(124738))) * 1.2); (t197463 + (e_83501 * 1.4)); })))))}; invoke(t197461, NM(560), SITE(124739), t197462, uint32_t(1)); }); })}; invoke(t197457, NM(276), SITE(124740), t197458, uint32_t(2)); }); });
}
} }
(void)({ const Value t197464 = get(K2_83485, NM(186), SITE(124741)); invoke(t197464, NM(291), SITE(124742), nullptr, uint32_t(0)); });
return undefined;
}
// up6 99840
Value f13786(Value X_83629, Value z_83630, Value go4_83631, Value c2_83619, Value K2_83613, Value i_83614) { 
(void)({ const Value t197861 = c2_83619; invoke(t197861, NM(35), SITE(125006), nullptr, uint32_t(0)); });
(void)({ const Value t197862 = c2_83619; ({ const Value t197863[] = {Value(0.0), Value(f13785(X_83629, z_83630, K2_83613, i_83614))}; invoke(t197862, NM(187), SITE(125007), t197863, uint32_t(2)); }); });
(void)call(go4_83631, undefined, nullptr, uint32_t(0));
(void)({ const Value t197864 = c2_83619; invoke(t197864, NM(40), SITE(125008), nullptr, uint32_t(0)); });
return undefined;
}
// function 100323
Value w13858(const Call& c) { (void)c;   const Value P15_83837 = c.fn->held_()[0]; const Value mat5_83838 = c.fn->held_()[1]; const Value S44_83836 = c.fn->held_()[2];   
{ double e_83844 = 0.0;
for (; (e_83844 < 8.0); (e_83844 = (e_83844 + 1.0))) {
(void)({ const Value t198492 = P15_83837; ({ const Value t198493[] = {listed({listed({Value(((-1.7) + (e_83844 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_83844 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_83844 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_83844 * 0.45))), Value(0.5)})}), ({ const Value t198494[] = {({ Value t198496 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t198496, Jmod(num(({ double t198495 = e_83844; add(Value(t198495), get(S44_83836, NM(495), SITE(125368))); })), 4.0)); })}; call(mat5_83838, undefined, t198494, uint32_t(1)); })}; invoke(t198492, NM(562), SITE(125369), t198493, uint32_t(2)); }); });
} }
return undefined;
}
// function 100633
Value w13897(const Call& c) { (void)c;   const Value a2_83991 = c.fn->held_()[0]; const Value b_83992 = c.fn->held_()[1];  Value i_83994 = c[0]; 
return Value((num(({ Value t198869 = element(a2_83991, i_83994); add(t198869, element(b_83992, i_83994)); })) / 2.0));
}
// put7 100848
Value f13926(double n3_84202, double w_84203, double y_84204, double rx_84205, double ry_84206, double k_84207, Value m3_84200, Value s2_84199) { Globals& G = *now_; 
{ double i_84208 = 0.0;
for (; (i_84208 < n3_84202); (i_84208 = (i_84208 + 1.0))) {
{
double u_84209 = ((n3_84202 > 1.0) ? (((i_84208 / (n3_84202 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199155 = m3_84200; ({ const Value t199156[] = {({ const Value t199157[] = {Value((({ double t199158 = (num(s2_84199) * 17.0); (t199158 + i_84208); }) + k_84207)), Value(((u_84209 * w_84203) + (0.06 * (num(({ const Value t199159[] = {s2_84199, Value(i_84208), Value(k_84207)}; call(G.hash_268, undefined, t199159, uint32_t(3)); })) - 0.5)))), Value((y_84204 + ((0.1 * (num(({ const Value t199160[] = {s2_84199, Value(i_84208), Value((k_84207 + 1.0))}; call(G.hash_268, undefined, t199160, uint32_t(3)); })) - 0.5)) * (truthy(k_84207) ? 1.0 : 0.4)))), Value((rx_84205 * (0.85 + (0.3 * num(({ const Value t199161[] = {s2_84199, Value(i_84208), Value((k_84207 + 2.0))}; call(G.hash_268, undefined, t199161, uint32_t(3)); })))))), Value(ry_84206), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199157, uint32_t(7)); })}; invoke(t199155, NM(2), SITE(125674), t199156, uint32_t(1)); }); });
}
} }
return undefined;
}
// egrets 102584
Value w14039(const Call& c) { (void)c;     Value K2_85050 = c[0]; Value q2_85051 = c[1]; Value T6_85052 = c[2]; 
double n3_85053 = (4.0 + double(i32((num(({ const Value t201609 = T6_85052; ({ const Value t201610[] = {Value(1.0)}; invoke(t201609, NM(61), SITE(127253), t201610, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85054 = 0.0;
for (; (j_85054 < n3_85053); (j_85054 = (j_85054 + 1.0))) {
(void)({ const Value t201612 = K2_85050; ({ const Value t201613[] = {TX(13142), ({ Value t201616 = get(q2_85051, NM(103), SITE(127254)); add(t201616, Value(((num(({ const Value t201614 = T6_85052; ({ const Value t201615[] = {Value((3.0 + j_85054))}; invoke(t201614, NM(61), SITE(127255), t201615, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t201619 = get(q2_85051, NM(493), SITE(127256)); (num(t201619) - (2.0 * num(({ const Value t201617 = T6_85052; ({ const Value t201618[] = {Value((14.0 + j_85054))}; invoke(t201617, NM(61), SITE(127257), t201618, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t201620 = T6_85052; ({ const Value t201621[] = {Value((20.0 + j_85054))}; invoke(t201620, NM(61), SITE(127258), t201621, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t201622 = (num(get(K2_85050, NM(502), SITE(127260))) * 0.3); (t201622 + (j_85054 * 2.0)); })) > 0.7) ? Value((num(get(K2_85050, NM(502), SITE(127259))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t201612, NM(1152), SITE(127261), t201613, uint32_t(4)); }); });
} }
return undefined;
}
// liondance 102882
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85272 = c[0]; Value q2_85273 = c[1]; Value T6_85274 = c[2]; 
Value P15_85275 = ({ const Value t202212[] = {K2_85272, get(T6_85274, NM(7), SITE(127733)), get(T6_85274, NM(8), SITE(127734)), get(T6_85274, NM(302), SITE(127735)), get(T6_85274, NM(190), SITE(127736))}; call(G.pen5_3174, undefined, t202212, uint32_t(5)); }); Value f3_85276 = get(T6_85274, NM(204), SITE(127737)); Value t_85277 = get(K2_85272, NM(502), SITE(127738)); double hop2_85278 = (std::fabs(std::sin((num(t_85277) * 2.4))) * 0.3); Value red_85279 = ({ const Value t202213[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85276, undefined, t202213, uint32_t(1)); }); Value gold2_85280 = ({ const Value t202214[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85276, undefined, t202214, uint32_t(1)); });
for (Walk t202215(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202215.next();) { Value a2_85282 = t202215.now();
(void)({ const Value t202216 = P15_85275; ({ const Value t202217[] = {listed({listed({listed({a2_85282, Value(0.85)}), listed({add(a2_85282, Value((0.12 * std::sin(({ double t202218 = (num(t_85277) * 7.0); (t202218 + (num(a2_85282) * 5.0)); }))))), Value(0.0)})})}), gold2_85280, Value(Jmax(2.0, (0.16 * num(get(T6_85274, NM(302), SITE(127739))))))}; invoke(t202216, NM(210), SITE(127740), t202217, uint32_t(3)); }); });
}
(void)({ const Value t202219 = P15_85275; ({ const Value t202220[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85278 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85278)), Value(0.9), Value((1.5 + hop2_85278))}), listed({Value(0.9), Value((0.8 + hop2_85278))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85279}; invoke(t202219, NM(747), SITE(127741), t202220, uint32_t(2)); }); });
(void)({ const Value t202221 = P15_85275; ({ const Value t202222[] = {({ const Value t202223 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202224[] = {Value(function(w14063, "", 1, {Value(hop2_85278)}, 2))}; invoke(t202223, NM(16), SITE(127742), t202224, uint32_t(1)); }); }), gold2_85280, Value(1.4)}; invoke(t202221, NM(210), SITE(127743), t202222, uint32_t(3)); }); });
Value h4_85281 = ({ const Value t202225[] = {K2_85272, ({ const Value t202226 = P15_85275; ({ const Value t202227[] = {Value(1.15)}; invoke(t202226, NM(477), SITE(127744), t202227, uint32_t(1)); }); }), ({ const Value t202228 = P15_85275; ({ const Value t202229[] = {Value((1.3 + hop2_85278))}; invoke(t202228, NM(560), SITE(127745), t202229, uint32_t(1)); }); }), get(T6_85274, NM(302), SITE(127746)), get(T6_85274, NM(190), SITE(127747))}; call(G.pen5_3174, undefined, t202225, uint32_t(5)); });
(void)({ const Value t202230 = h4_85281; ({ const Value t202231[] = {Value(0.0), Value(0.15), Value(0.52), red_85279, Value(true)}; invoke(t202230, NM(349), SITE(127748), t202231, uint32_t(5)); }); });
(void)({ const Value t202232 = h4_85281; ({ const Value t202233[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202234[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85276, undefined, t202234, uint32_t(1)); }), Value(true)}; invoke(t202232, NM(349), SITE(127749), t202233, uint32_t(5)); }); });
(void)({ const Value t202235 = h4_85281; ({ const Value t202236[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202237[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85276, undefined, t202237, uint32_t(1)); })}; invoke(t202235, NM(349), SITE(127750), t202236, uint32_t(4)); }); });
(void)({ const Value t202238 = h4_85281; ({ const Value t202239[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85277) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85280}; invoke(t202238, NM(562), SITE(127751), t202239, uint32_t(2)); }); });
(void)({ const Value t202240 = h4_85281; ({ const Value t202241[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85280, Value(1.6)}; invoke(t202240, NM(210), SITE(127752), t202241, uint32_t(3)); }); });
(void)({ const Value t202242 = K2_85272; ({ const Value t202243[] = {add(get(q2_85273, NM(103), SITE(127753)), Value(3.4)), get(q2_85273, NM(493), SITE(127754)), ({ Obj* t202244 = object(3); copyInto(t202244, ({ const Value t202245 = K2_85272; ({ const Value t202246[] = {get(q2_85273, NM(495), SITE(127755))}; invoke(t202245, NM(631), SITE(127756), t202246, uint32_t(1)); }); })); t202244->put(NM(361), TX(1076)); t202244->put(NM(370), Value(1.0)); Value{t202244}; })}; invoke(t202242, NM(505), SITE(127757), t202243, uint32_t(3)); }); });
(void)({ const Value t202247 = P15_85275; ({ const Value t202248[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85279}; invoke(t202247, NM(476), SITE(127758), t202248, uint32_t(5)); }); });
{ double e_85284 = 0.0;
for (; (e_85284 < 6.0); (e_85284 = (e_85284 + 1.0))) {
(void)({ const Value t202250 = K2_85272; ({ const Value t202251[] = {Value(({ double t202252 = (num(get(q2_85273, NM(103), SITE(127759))) - 3.0); (t202252 - (e_85284 * 0.7)); })), add(get(q2_85273, NM(493), SITE(127760)), Value(0.3)), ({ Obj* t202253 = object(4); copyInto(t202253, ({ const Value t202254 = K2_85272; ({ const Value t202255[] = {({ Value t202256 = get(q2_85273, NM(495), SITE(127761)); add(t202256, Value(e_85284)); })}; invoke(t202254, NM(631), SITE(127762), t202255, uint32_t(1)); }); })); t202253->put(NM(152), Value(((Jmod(e_85284, 3.0) == 2.0) ? 0.64 : 1.0))); t202253->put(NM(370), Value(1.0)); t202253->put(NM(361), (truthy(double(i32(e_85284) & i32(1.0))) ? TX(1413) : TX(500))); Value{t202253}; })}; invoke(t202250, NM(505), SITE(127763), t202251, uint32_t(3)); }); });
} }
return undefined;
}
// function 105793
Value w14243(const Call& c) { (void)c;   const Value K2_86537 = c.fn->held_()[0]; const Value i_86538 = c.fn->held_()[1];   
{ double e_86550 = 0.0;
for (; (e_86550 < 3.0); (e_86550 = (e_86550 + 1.0))) {
(void)({ Value t205827 = ({ Value t205825 = add(get(i_86538, NM(103), SITE(129859)), Value(27.0)); add(t205825, Value((e_86550 * 1.3))); }); double t205828 = (num(get(i_86538, NM(493), SITE(129860))) - 1.6); Value t205829 = ({ Value t205826 = get(i_86538, NM(492), SITE(129861)); add(t205826, Value(e_86550)); }); f3254(K2_86537, t205827, Value(t205828), t205829, (truthy(double(i32(e_86550) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 105796
Value w14244(const Call& c) { (void)c;   const Value K2_86537 = c.fn->held_()[0]; const Value P15_86541 = c.fn->held_()[1];   
return f2979(K2_86537, P15_86541, 0.0, 1.0);
}
// function 106205
Value w14284(const Call& c) { (void)c;   const Value K2_86844 = c.fn->held_()[0]; const Value i_86845 = c.fn->held_()[1]; const Value P15_86847 = c.fn->held_()[2];   
(void)({ const Value t206863 = K2_86844; ({ const Value t206864[] = {TX(1431), ({ Value t206865 = get(i_86845, NM(103), SITE(130442)); add(t206865, Value((num(get(P15_86847, NM(370), SITE(130443))) * 13.0))); }), Value((num(get(i_86845, NM(493), SITE(130444))) - 0.5)), made(SHAPE(2101), {Value(1.0), get(K2_86844, NM(502), SITE(130445)), TX(13180), Value(0.86)})}; invoke(t206863, NM(1152), SITE(130446), t206864, uint32_t(4)); }); });
(void)({ const Value t206866 = K2_86844; ({ const Value t206867[] = {TX(1431), ({ Value t206868 = get(i_86845, NM(103), SITE(130447)); add(t206868, Value((num(get(P15_86847, NM(370), SITE(130448))) * 16.6))); }), Value((num(get(i_86845, NM(493), SITE(130449))) - 0.5)), made(SHAPE(2102), {Value((-1.0)), add(get(K2_86844, NM(502), SITE(130450)), Value(2.0)), TX(11776), Value(0.86), Value(0.7)})}; invoke(t206866, NM(1152), SITE(130451), t206867, uint32_t(4)); }); });
(void)({ double t206870 = ({ Value t206869 = get(i_86845, NM(103), SITE(130452)); (num(t206869) - (num(get(P15_86847, NM(370), SITE(130453))) * 4.0)); }); double t206871 = (num(get(i_86845, NM(493), SITE(130454))) - 1.0); Value t206872 = get(i_86845, NM(492), SITE(130455)); f3256(K2_86844, Value(t206870), Value(t206871), t206872, get(P15_86847, NM(370), SITE(130456)), undefined); });
(void)({ double t206874 = ({ Value t206873 = get(i_86845, NM(103), SITE(130457)); (num(t206873) - (num(get(P15_86847, NM(370), SITE(130458))) * 5.4)); }); double t206875 = (num(get(i_86845, NM(493), SITE(130459))) - 1.0); Value t206876 = add(get(i_86845, NM(492), SITE(130460)), Value(1.0)); f3256(K2_86844, Value(t206874), Value(t206875), t206876, Value((-num(get(P15_86847, NM(370), SITE(130461))))), undefined); });
return undefined;
}
// species 106971
Value w14358(const Call& c) { (void)c;     Value r4_87206 = c[0]; 
return (less(r4_87206, Value(0.3), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87206, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87206, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87206, Value(0.9), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// function 107990
Value w14414(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87321 = c.fn->held_()[0]; const Value P15_87322 = c.fn->held_()[1]; const Value mat5_87323 = c.fn->held_()[2]; const Value r4_87324 = c.fn->held_()[3];   
{ double e_87325 = 0.0;
for (; (e_87325 < 7.0); (e_87325 = (e_87325 + 1.0))) {
{
double x_87326 = ((-1.8) + (e_87325 * 0.6)); double h4_87327 = (0.34 + (0.3 * double(i32(e_87325) & i32(1.0)))); Value q2_87328 = ({ Value t207884 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t207884, Jmod(double(i32(num(({ double t207883 = e_87325; add(Value(t207883), get(S44_87321, NM(495), SITE(131059))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t207885 = P15_87322; ({ const Value t207886[] = {listed({listed({Value((x_87326 - 0.17)), Value((h4_87327 - 0.34))}), listed({Value((x_87326 - 0.22)), Value(h4_87327)}), listed({Value((x_87326 + 0.22)), Value(h4_87327)}), listed({Value((x_87326 + 0.17)), Value((h4_87327 - 0.34))})}), ({ const Value t207887[] = {({ Value t207889 = G.PLASTIC_3137; element(t207889, Jmod(double(i32(num(({ double t207888 = e_87325; add(Value(t207888), get(S44_87321, NM(495), SITE(131060))); }))) & i32(31.0)), 6.0)); })}; call(mat5_87323, undefined, t207887, uint32_t(1)); })}; invoke(t207885, NM(562), SITE(131061), t207886, uint32_t(2)); }); });
(void)({ const Value t207890 = P15_87322; ({ const Value t207891[] = {({ const Value t207892[] = {Value(({ double t207893 = (e_87325 * 3.0); (t207893 + double(i32(num(get(S44_87321, NM(495), SITE(131062)))) & i32(255.0))); })), Value(x_87326), Value((h4_87327 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t207892, uint32_t(7)); }), ({ const Value t207894[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_87323, undefined, t207894, uint32_t(1)); }), Value(false)}; invoke(t207890, NM(562), SITE(131063), t207891, uint32_t(3)); }); });
{ double k_87329 = 0.0;
for (; (k_87329 < 6.0); (k_87329 = (k_87329 + 1.0))) {
(void)({ const Value t207896 = P15_87322; ({ const Value t207897[] = {Value(((x_87326 - 0.2) + (0.4 * num(({ const Value t207898[] = {Value(({ double t207899 = (20.0 + (e_87325 * 6.0)); (t207899 + k_87329); }))}; call(r4_87324, undefined, t207898, uint32_t(1)); }))))), Value(((h4_87327 + 0.18) + (0.28 * num(({ const Value t207900[] = {Value(({ double t207901 = (21.0 + (e_87325 * 5.0)); (t207901 + k_87329); }))}; call(r4_87324, undefined, t207900, uint32_t(1)); }))))), Value(0.085), ({ const Value t207902[] = {q2_87328}; call(mat5_87323, undefined, t207902, uint32_t(1)); }), Value(false)}; invoke(t207896, NM(349), SITE(131064), t207897, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// liveoak 109331
Value w14537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208698[] = {Value(5.0), ({ const Value t208699[] = {G.liveoak_3431}; call(G.mid3_3204, undefined, t208699, uint32_t(1)); })}; call(G.set7_3181, undefined, t208698, uint32_t(2)); });
}
// baldcypress 109331
Value w14538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208700[] = {Value(5.0), ({ const Value t208701[] = {G.baldcypress_3432}; call(G.mid3_3204, undefined, t208701, uint32_t(1)); })}; call(G.set7_3181, undefined, t208700, uint32_t(2)); });
}
// function 110021
Value w14577(const Call& c) { (void)c;     Value x_88040 = c[0]; 
return listed({listed({x_88040, Value(5.4)}), listed({x_88040, Value(9.0)})});
}
// function 110031
Value w14578(const Call& c) { (void)c;     Value __88042 = c[0]; Value e_88043 = c[1]; 
return listed({add(Value((-9.5)), e_88043), Value(3.35)});
}
// citrustower 110294
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88201 = c[0]; Value i_88202 = c[1]; Value T6_88203 = c[2]; 
Value P15_88204 = ({ const Value t210203[] = {K2_88201, i_88202, T6_88203}; call(G.begin_3421, undefined, t210203, uint32_t(3)); }); Value q2_88205 = ({ const Value t210204 = T6_88203; ({ const Value t210205[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210204, NM(559), SITE(132381), t210205, uint32_t(1)); }); });
(void)({ const Value t210206 = P15_88204; ({ const Value t210207[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210208 = T6_88203; ({ const Value t210209[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210208, NM(559), SITE(132382), t210209, uint32_t(1)); }); })}; invoke(t210206, NM(476), SITE(132383), t210207, uint32_t(5)); }); });
(void)({ const Value t210210 = P15_88204; ({ const Value t210211[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88205}; invoke(t210210, NM(476), SITE(132384), t210211, uint32_t(5)); }); });
(void)({ const Value t210212 = P15_88204; ({ const Value t210213[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210214 = T6_88203; ({ const Value t210215[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210214, NM(559), SITE(132385), t210215, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88204, NM(302), SITE(132386))))))}; invoke(t210212, NM(210), SITE(132387), t210213, uint32_t(3)); }); });
(void)({ const Value t210216 = P15_88204; ({ const Value t210217[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210218 = T6_88203; ({ const Value t210219[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210218, NM(559), SITE(132388), t210219, uint32_t(1)); }); })}; invoke(t210216, NM(476), SITE(132389), t210217, uint32_t(5)); }); });
(void)({ const Value t210220 = P15_88204; ({ const Value t210221[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88205}; invoke(t210220, NM(476), SITE(132390), t210221, uint32_t(5)); }); });
(void)({ const Value t210222 = P15_88204; ({ const Value t210223[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210222, NM(210), SITE(132391), t210223, uint32_t(1)); }); });
(void)({ const Value t210224[] = {K2_88201, P15_88204, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88201, NM(502), SITE(132392))) * 2.0)))))}; call(G.lampRow_3234, undefined, t210224, uint32_t(5)); });
(void)({ const Value t210225[] = {K2_88201, P15_88204, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210225, uint32_t(4)); });
return undefined;
}
// gatorswim 110967
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88685 = c[0]; Value q2_88686 = c[1]; Value T6_88687 = c[2]; 
Value lev_88688 = ({ const Value t211659[] = {K2_88685, get(q2_88686, NM(103), SITE(133294))}; call(G.lev__3460, undefined, t211659, uint32_t(2)); }); Value z_88689 = get(q2_88686, NM(493), SITE(133295)); double m3_88690 = ({ Value t211660 = get(K2_88685, NM(116), SITE(133296)); (num(t211660) / num(add(z_88689, get(K2_88685, NM(587), SITE(133297))))); }); const Value t211665 = listOf(({ const Value t211661[] = {({ Value t211664 = get(K2_88685, NM(502), SITE(133298)); add(t211664, Value((num(({ const Value t211662 = T6_88687; ({ const Value t211663[] = {Value(2.0)}; invoke(t211662, NM(61), SITE(133299), t211663, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3453, undefined, t211661, uint32_t(3)); })); Value at19_88691 = element(t211665, 0.0); Value dir_88692 = element(t211665, 1.0); Value P15_88693 = ({ const Value t211666[] = {K2_88685, ({ const Value t211667 = K2_88685; ({ const Value t211668[] = {add(get(q2_88686, NM(103), SITE(133300)), at19_88691), z_88689}; invoke(t211667, NM(592), SITE(133301), t211668, uint32_t(2)); }); }), ({ const Value t211669 = K2_88685; ({ const Value t211670[] = {lev_88688, z_88689}; invoke(t211669, NM(593), SITE(133302), t211670, uint32_t(2)); }); }), Value(m3_88690), get(T6_88687, NM(190), SITE(133303)), dir_88692}; call(G.pen5_3174, undefined, t211666, uint32_t(6)); });
(void)({ const Value t211671 = P15_88693; ({ const Value t211672[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t211673 = T6_88687; ({ const Value t211674[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t211673, NM(204), SITE(133304), t211674, uint32_t(1)); }); })}; invoke(t211671, NM(562), SITE(133305), t211672, uint32_t(2)); }); });
(void)({ const Value t211675 = P15_88693; ({ const Value t211676[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t211677 = K2_88685; ({ const Value t211678[] = {({ const Value t211679 = K2_88685; ({ const Value t211680[] = {get(get(K2_88685, NM(207), SITE(133306)), NM(579), SITE(133307)), G.WHITE17_3410, Value(0.3)}; invoke(t211679, NM(556), SITE(133308), t211680, uint32_t(3)); }); }), Value(0.5)}; invoke(t211677, NM(555), SITE(133309), t211678, uint32_t(2)); }); }), Value(0.8)}; invoke(t211675, NM(210), SITE(133310), t211676, uint32_t(3)); }); });
return undefined;
}
// starisle 112211
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89094 = c[0]; Value i_89095 = c[1]; Value T6_89096 = c[2]; 
Value P15_89097 = ({ const Value t212638[] = {K2_89094, i_89095, T6_89096}; call(G.float_3423, undefined, t212638, uint32_t(3)); }); const Value t212639 = T6_89096; needObject(t212639); Value r4_89098 = get(t212639, NM(61), SITE(133929)); Value mat5_89099 = get(t212639, NM(559), SITE(133930)); Value g_89100 = ({ const Value t212640[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_89099, undefined, t212640, uint32_t(1)); });
(void)({ const Value t212641 = P15_89097; ({ const Value t212642[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t212643[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_89099, undefined, t212643, uint32_t(1)); })}; invoke(t212641, NM(476), SITE(133931), t212642, uint32_t(5)); }); });
(void)({ const Value t212644 = P15_89097; ({ const Value t212645[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_89100, Value(false)}; invoke(t212644, NM(562), SITE(133932), t212645, uint32_t(3)); }); });
{ double e_89101 = 0.0;
for (; (e_89101 < 5.0); (e_89101 = (e_89101 + 1.0))) {
{
double a2_89102 = ((-76.0) + (e_89101 * 31.5)); double k_89103 = Jmod(num(({ Value t212647 = get(i_89095, NM(492), SITE(133933)); add(t212647, Value((e_89101 * 3.0))); })), 4.0); Value wall6_89104 = ({ const Value t212648[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_89103)}; call(mat5_89099, undefined, t212648, uint32_t(1)); }); Value tile2_89105 = ({ const Value t212649[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89099, undefined, t212649, uint32_t(1)); });
if ((k_89103 == 3.0)) {
{
(void)({ const Value t212650 = P15_89097; ({ const Value t212651[] = {Value(a2_89102), Value(2.0), Value(20.0), Value(4.0), wall6_89104}; invoke(t212650, NM(476), SITE(133934), t212651, uint32_t(5)); }); });
(void)({ const Value t212652 = P15_89097; ({ const Value t212653[] = {Value((a2_89102 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_89104}; invoke(t212652, NM(476), SITE(133935), t212653, uint32_t(5)); }); });
(void)({ const Value t212654 = P15_89097; ({ const Value t212655[] = {Value((a2_89102 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t212656[] = {K2_89094, ({ const Value t212657[] = {Value(e_89101)}; call(r4_89098, undefined, t212657, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212656, uint32_t(2)); })}; invoke(t212654, NM(476), SITE(133936), t212655, uint32_t(5)); }); });
(void)({ const Value t212658 = P15_89097; ({ const Value t212659[] = {Value((a2_89102 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t212660[] = {K2_89094, ({ const Value t212661[] = {Value((e_89101 + 9.0))}; call(r4_89098, undefined, t212661, uint32_t(1)); })}; call(G.glass2_3492, undefined, t212660, uint32_t(2)); })}; invoke(t212658, NM(476), SITE(133937), t212659, uint32_t(5)); }); });
(void)({ const Value t212662 = P15_89097; ({ const Value t212663[] = {Value((a2_89102 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t212664[] = {G.CREAM5_3483}; call(mat5_89099, undefined, t212664, uint32_t(1)); })}; invoke(t212662, NM(476), SITE(133938), t212663, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t212665 = P15_89097; ({ const Value t212666[] = {Value(a2_89102), Value(2.0), Value(21.0), Value(6.4), wall6_89104}; invoke(t212665, NM(476), SITE(133939), t212666, uint32_t(5)); }); });
(void)({ const Value t212667 = P15_89097; ({ const Value t212668[] = {listed({listed({Value((a2_89102 - 1.0)), Value(8.2)}), listed({Value((a2_89102 + 3.0)), Value(11.0)}), listed({Value((a2_89102 + 18.0)), Value(11.0)}), listed({Value((a2_89102 + 22.0)), Value(8.2)})}), ((k_89103 == 1.0) ? tile2_89105 : ({ const Value t212669[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_89099, undefined, t212669, uint32_t(1)); }))}; invoke(t212667, NM(562), SITE(133940), t212668, uint32_t(2)); }); });
if ((k_89103 < 2.0)) {
{
(void)({ const Value t212670 = P15_89097; ({ const Value t212671[] = {Value((a2_89102 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_89104}; invoke(t212670, NM(476), SITE(133941), t212671, uint32_t(5)); }); });
(void)({ const Value t212672 = P15_89097; ({ const Value t212673[] = {listed({listed({Value((a2_89102 + 13.4)), Value(13.0)}), listed({Value((a2_89102 + 16.0)), Value(15.0)}), listed({Value((a2_89102 + 18.6)), Value(13.0)})}), tile2_89105}; invoke(t212672, NM(562), SITE(133942), t212673, uint32_t(2)); }); });
}
}
(void)({ const Value t212674[] = {K2_89094, P15_89097, Value((a2_89102 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t212675 = get(i_89095, NM(492), SITE(133943)); add(t212675, Value(e_89101)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3493, undefined, t212674, uint32_t(12)); });
}
}
for (Walk t212676(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t212676.next();) { const Value t212677 = listOf(t212676.now()); Value x_89106 = element(t212677, 0.0); Value h4_89107 = element(t212677, 1.0);
(void)({ Value t212681 = add(Value(a2_89102), x_89106); Value t212682 = add(h4_89107, Value((3.0 * num(({ const Value t212678[] = {add(Value((e_89101 * 5.0)), x_89106)}; call(r4_89098, undefined, t212678, uint32_t(1)); }))))); double t212683 = double(i32(num(add(({ Value t212679 = get(i_89095, NM(492), SITE(133944)); add(t212679, Value((e_89101 * 7.0))); }), x_89106))) | i32(0.0)); Value t212684 = ({ const Value t212680[] = {G.LEAF2_3480}; call(mat5_89099, undefined, t212680, uint32_t(1)); }); f3284(K2_89094, P15_89097, t212681, t212682, Value(t212683), t212684, (equal(x_89106, Value(24.0)) ? TX(2240) : TX(2239))); });
}
(void)({ const Value t212685 = P15_89097; ({ const Value t212686[] = {Value((a2_89102 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t212687[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89099, undefined, t212687, uint32_t(1)); })}; invoke(t212685, NM(476), SITE(133945), t212686, uint32_t(5)); }); });
if (less(({ const Value t212688[] = {Value((40.0 + e_89101))}; call(r4_89098, undefined, t212688, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_89108 = ({ const Value t212689[] = {K2_89094, ({ const Value t212690 = K2_89094; ({ const Value t212691[] = {add(add(get(i_89095, NM(103), SITE(133946)), Value(a2_89102)), Value(8.0)), Value((num(get(i_89095, NM(493), SITE(133947))) - 8.0))}; invoke(t212690, NM(592), SITE(133948), t212691, uint32_t(2)); }); }), ({ const Value t212692 = K2_89094; ({ const Value t212693[] = {Value((0.08 * std::sin(num(({ Value t212694 = get(K2_89094, NM(502), SITE(133949)); add(t212694, Value(e_89101)); }))))), Value((num(get(i_89095, NM(493), SITE(133950))) - 8.0))}; invoke(t212692, NM(593), SITE(133951), t212693, uint32_t(2)); }); }), Value(({ Value t212696 = get(K2_89094, NM(116), SITE(133952)); (num(t212696) / num(({ double t212695 = (num(get(i_89095, NM(493), SITE(133953))) - 8.0); add(Value(t212695), get(K2_89094, NM(587), SITE(133954))); }))); })), get(P15_89097, NM(190), SITE(133955))}; call(G.pen5_3174, undefined, t212689, uint32_t(5)); });
(void)({ const Value t212697[] = {K2_89094, Q6_89108, Value(0.0), Value(11.0), ({ const Value t212698[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89099, undefined, t212698, uint32_t(1)); }), made(SHAPE(574), {Value(1.1)})}; call(G.boat2_3408, undefined, t212697, uint32_t(6)); });
(void)({ const Value t212699 = Q6_89108; ({ const Value t212700[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t212701[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_89099, undefined, t212701, uint32_t(1)); })}; invoke(t212699, NM(562), SITE(133956), t212700, uint32_t(2)); }); });
(void)({ const Value t212702 = Q6_89108; ({ const Value t212703[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t212704[] = {K2_89094, Value(0.4)}; call(G.glass2_3492, undefined, t212704, uint32_t(2)); })}; invoke(t212702, NM(476), SITE(133957), t212703, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t212705[] = {K2_89094, P15_89097, ({ const Value t212706 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t212707[] = {Value(function(w14739, "", 1, {}, 2))}; invoke(t212706, NM(16), SITE(133958), t212707, uint32_t(1)); }); }), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212705, uint32_t(4)); });
return undefined;
}
// assembly 113143
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89745 = c[0]; Value i_89746 = c[1]; Value T6_89747 = c[2]; 
Value P15_89748 = ({ const Value t214850[] = {K2_89745, T6_89747}; call(G.P04_3484, undefined, t214850, uint32_t(2)); }); const Value t214851 = T6_89747; needObject(t214851); Value mat5_89749 = get(t214851, NM(559), SITE(135073)); Value m3_89750 = get(t214851, NM(302), SITE(135074)); Value w_89751 = ({ const Value t214852[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_89749, undefined, t214852, uint32_t(1)); }); Value g_89752 = ({ const Value t214853[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_89749, undefined, t214853, uint32_t(1)); }); Value dk_89753 = ({ const Value t214854[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_89749, undefined, t214854, uint32_t(1)); });
(void)({ const Value t214855 = P15_89748; ({ const Value t214856[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_89752}; invoke(t214855, NM(476), SITE(135075), t214856, uint32_t(5)); }); });
(void)({ const Value t214857 = P15_89748; ({ const Value t214858[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_89751}; invoke(t214857, NM(476), SITE(135076), t214858, uint32_t(5)); }); });
(void)({ const Value t214859 = P15_89748; ({ const Value t214860[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_89752}; invoke(t214859, NM(476), SITE(135077), t214860, uint32_t(5)); }); });
for (Walk t214861(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t214861.next();) { Value x_89754 = t214861.now();
(void)({ const Value t214862 = P15_89748; ({ const Value t214863[] = {Value((num(x_89754) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_89754, Value(0.0), 0) ? g_89752 : dk_89753), Value(less(m3_89750, Value(0.4), 1))}; invoke(t214862, NM(476), SITE(135078), t214863, uint32_t(6)); }); });
}
(void)({ const Value t214864 = P15_89748; ({ const Value t214865[] = {({ const Value t214866 = global(NM(122), SITE(135079)); ({ const Value t214867[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14823, "", 2, {}, 2))}; invoke(t214866, NM(123), SITE(135080), t214867, uint32_t(2)); }); }), w_89751, Value(1.0)}; invoke(t214864, NM(210), SITE(135081), t214865, uint32_t(3)); }); });
(void)({ const Value t214868 = P15_89748; ({ const Value t214869[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t214870[] = {K2_89745, Value(0.1)}; call(G.dark3_3486, undefined, t214870, uint32_t(2)); }), Value(false)}; invoke(t214868, NM(562), SITE(135082), t214869, uint32_t(3)); }); });
(void)({ const Value t214871 = P15_89748; ({ const Value t214872[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t214873[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_89749, undefined, t214873, uint32_t(1)); })}; invoke(t214871, NM(349), SITE(135083), t214872, uint32_t(4)); }); });
(void)({ const Value t214874 = P15_89748; ({ const Value t214875[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t214876[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_89749, undefined, t214876, uint32_t(1)); }), Value(false)}; invoke(t214874, NM(747), SITE(135084), t214875, uint32_t(3)); }); });
(void)({ const Value t214877 = P15_89748; ({ const Value t214878[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t214879[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89749, undefined, t214879, uint32_t(1)); }), Value(false)}; invoke(t214877, NM(349), SITE(135085), t214878, uint32_t(5)); }); });
(void)({ const Value t214880 = P15_89748; ({ const Value t214881[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t214882[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89749, undefined, t214882, uint32_t(1)); }), Value(false)}; invoke(t214880, NM(349), SITE(135086), t214881, uint32_t(5)); }); });
(void)({ const Value t214883 = P15_89748; ({ const Value t214884[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_89751}; invoke(t214883, NM(476), SITE(135087), t214884, uint32_t(5)); }); });
(void)({ const Value t214885 = P15_89748; ({ const Value t214886[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t214887[] = {K2_89745, Value(0.3)}; call(G.glass2_3492, undefined, t214887, uint32_t(2)); })}; invoke(t214885, NM(476), SITE(135088), t214886, uint32_t(5)); }); });
(void)({ const Value t214888 = P15_89748; ({ const Value t214889[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_89752}; invoke(t214888, NM(476), SITE(135089), t214889, uint32_t(5)); }); });
if (less(get(get(K2_89745, NM(207), SITE(135090)), NM(65), SITE(135091)), Value(0.01), 1)) {
{
for (Walk t214890(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t214890.next();) { Value x_89757 = t214890.now();
(void)({ const Value t214891[] = {K2_89745, ({ const Value t214892 = P15_89748; ({ const Value t214893[] = {x_89757}; invoke(t214892, NM(477), SITE(135092), t214893, uint32_t(1)); }); }), ({ const Value t214894 = P15_89748; ({ const Value t214895[] = {Value(10.0)}; invoke(t214894, NM(560), SITE(135093), t214895, uint32_t(1)); }); }), Value((70.0 * num(m3_89750))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_89745, NM(207), SITE(135094)), NM(65), SITE(135095)))))}; call(G.glow3_3175, undefined, t214891, uint32_t(6)); });
}
(void)({ const Value t214896[] = {K2_89745, P15_89748, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214896, uint32_t(4)); });
if (truthy(double(i32(num(get(i_89746, NM(492), SITE(135096)))) & i32(1.0)))) {
(void)({ const Value t214897 = P15_89748; ({ const Value t214898[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t214899 = K2_89745; ({ const Value t214900[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_89745, NM(207), SITE(135097)), NM(65), SITE(135098)))))}; invoke(t214899, NM(555), SITE(135099), t214900, uint32_t(2)); }); }), Value(false)}; invoke(t214897, NM(476), SITE(135100), t214898, uint32_t(6)); }); });
}
}
}
return undefined;
}
// warm11 114057
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value e_90281 = c[0]; 
return ({ const Value t216400 = ({ const Value t216399[] = {e_90281}; call(G.fair3_3561, undefined, t216399, uint32_t(1)); }); !truthy(t216400) ? t216400 : Value(less(get(get(e_90281, NM(501), SITE(135974)), NM(490), SITE(135975)), Value(19.0), 1)); });
}
// tiles2 115908
Value w15089(const Call& c) { (void)c;     Value B14_90895 = c[0]; Value l_90896 = c[1]; Value q2_90897 = c[2]; 
(void)({ const Value t217367 = B14_90895; ({ const Value t217368[] = {l_90896, q2_90897, Value(0.5)}; invoke(t217367, NM(562), SITE(136545), t217368, uint32_t(3)); }); });
const Value t217369 = B14_90895; needObject(t217369); Value c2_90898 = get(t217369, NM(186), SITE(136546)); Value xs_90899 = ({ const Value t217370 = l_90896; ({ const Value t217371[] = {Value(function(w15090, "", 1, {}, 2))}; invoke(t217370, NM(16), SITE(136547), t217371, uint32_t(1)); }); }); Value ys_90900 = ({ const Value t217372 = l_90896; ({ const Value t217373[] = {Value(function(w15091, "", 1, {}, 2))}; invoke(t217372, NM(16), SITE(136548), t217373, uint32_t(1)); }); }); double x02_90901 = num(({ const Value t217374 = global(NM(14), SITE(136549)); ({ Arr* t217375 = array(1); spread(t217375, xs_90899); const Value t217375r = invoke(t217374, NM(134), SITE(136550), t217375->a, uint32_t(t217375->n)); keep(t217375); t217375r; }); })); double x12_90902 = num(({ const Value t217376 = global(NM(14), SITE(136551)); ({ Arr* t217377 = array(1); spread(t217377, xs_90899); const Value t217377r = invoke(t217376, NM(130), SITE(136552), t217377->a, uint32_t(t217377->n)); keep(t217377); t217377r; }); })); double y02_90903 = num(({ const Value t217378 = global(NM(14), SITE(136553)); ({ Arr* t217379 = array(1); spread(t217379, ys_90900); const Value t217379r = invoke(t217378, NM(134), SITE(136554), t217379->a, uint32_t(t217379->n)); keep(t217379); t217379r; }); })); double y12_90904 = num(({ const Value t217380 = global(NM(14), SITE(136555)); ({ Arr* t217381 = array(1); spread(t217381, ys_90900); const Value t217381r = invoke(t217380, NM(130), SITE(136556), t217381->a, uint32_t(t217381->n)); keep(t217381); t217381r; }); }));
(void)({ const Value t217382 = c2_90898; invoke(t217382, NM(35), SITE(136557), nullptr, uint32_t(0)); });
(void)({ const Value t217383 = B14_90895; ({ const Value t217384[] = {l_90896}; invoke(t217383, NM(314), SITE(136558), t217384, uint32_t(1)); }); });
(void)({ const Value t217385 = c2_90898; invoke(t217385, NM(277), SITE(136559), nullptr, uint32_t(0)); });
(void)({ const Value t217386 = c2_90898; invoke(t217386, NM(121), SITE(136560), nullptr, uint32_t(0)); });
{ double y_90907 = (y02_90903 + 0.34);
for (; (y_90907 < y12_90904); (void)(y_90907 = (y_90907 + 0.34))) {
(void)({ const Value t217388 = B14_90895; ({ const Value t217389[] = {listed({listed({Value(x02_90901), Value(y_90907)}), listed({Value(x12_90902), Value(y_90907)})}), null, Value(0.0), Value(0.22)}; invoke(t217388, NM(49), SITE(136561), t217389, uint32_t(4)); }); });
} }
(void)({ const Value t217390 = c2_90898; invoke(t217390, NM(40), SITE(136562), nullptr, uint32_t(0)); });
return undefined;
}
// r4 115962
Value f15096(double i_90951, Value sd_90939, Value s2_90941) { Globals& G = *now_; 
return ({ const Value t217497[] = {add(sd_90939, Value((num(s2_90941) * 7.0))), Value(61.0), Value(i_90951)}; call(G.hash_268, undefined, t217497, uint32_t(3)); });
}
// stall 116438
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91208 = c[0]; 
(void)({ const Value t218156 = E2_91208; ({ const Value t218157[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91208, NM(495), SITE(136943)))), 5.0))}; invoke(t218156, NM(716), SITE(136944), t218157, uint32_t(6)); }); });
if (less(get(E2_91208, NM(1132), SITE(136945)), Value(0.2), 1)) {
{
(void)({ const Value t218158 = E2_91208; ({ const Value t218159[] = {Value(1.0), Value(0.5), made(SHAPE(2157), {({ Value t218160 = listed({TX(4243), TX(497), TX(1375)}); element(t218160, Jmod(std::fabs(num(get(E2_91208, NM(495), SITE(136946)))), 3.0)); }), Value((-1.0)), TX(488), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218158, NM(425), SITE(136947), t218159, uint32_t(5)); }); });
if (less(({ const Value t218161 = E2_91208; ({ const Value t218162[] = {Value(4.0)}; invoke(t218161, NM(61), SITE(136948), t218162, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218163 = E2_91208; ({ const Value t218164[] = {Value(2.0), Value((-1.4)), made(SHAPE(2146), {TX(499), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218163, NM(425), SITE(136949), t218164, uint32_t(5)); }); });
}
if (less(({ const Value t218165 = E2_91208; ({ const Value t218166[] = {Value(5.0)}; invoke(t218165, NM(61), SITE(136950), t218166, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218167 = E2_91208; ({ const Value t218168[] = {Value(3.0), Value(1.5), made(SHAPE(56), {TX(925), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218167, NM(425), SITE(136951), t218168, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218169[] = {E2_91208, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3667, undefined, t218169, uint32_t(4)); });
return undefined;
}
// port 118955
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91558 = c[0]; Value w_91559 = c[1]; Value h4_91560 = c[2]; Value sd_91561 = c[3]; 
Value col_91562 = G.HULL2_3764;
(void)({ const Value t218828 = B14_91558; ({ const Value t218829[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3765, Value(0.3)}; invoke(t218828, NM(476), SITE(137415), t218829, uint32_t(6)); }); });
for (Walk t218830(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3749 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))})})); t218830.next();) { const Value t218831 = listOf(t218830.now()); Value x_91563 = element(t218831, 0.0); Value y_91564 = element(t218831, 1.0); Value W9_91565 = element(t218831, 2.0); Value h__91566 = element(t218831, 3.0);
(void)({ const Value t218832 = B14_91558; ({ const Value t218833[] = {x_91563, y_91564, W9_91565, h__91566, col_91562, Value(0.0)}; invoke(t218832, NM(476), SITE(137416), t218833, uint32_t(6)); }); });
}
for (Walk t218834(listed({Value((-5.1)), Value(0.5)})); t218834.next();) { Value x_91567 = t218834.now();
{
for (Walk t218835(listed({listed({x_91567, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91567, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91567, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91567, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t218835.next();) { const Value t218836 = listOf(t218835.now()); Value px3_91568 = element(t218836, 0.0); Value py2_91569 = element(t218836, 1.0); Value sx_91570 = element(t218836, 2.0); Value sy_91571 = element(t218836, 3.0);
(void)({ const Value t218837 = B14_91558; ({ const Value t218838[] = {listed({listed({px3_91568, py2_91569}), listed({add(px3_91568, Value((num(sx_91570) * 0.7))), py2_91569}), listed({px3_91568, py2_91569, px3_91568, add(py2_91569, Value((num(sy_91571) * 0.7)))})}), col_91562, Value(0.0)}; invoke(t218837, NM(562), SITE(137417), t218838, uint32_t(3)); }); });
}
(void)({ const Value t218839 = B14_91558; ({ const Value t218840[] = {listed({listed({add(x_91567, Value(0.7)), Value(1.75)}), listed({add(x_91567, Value(3.9)), Value(1.75)}), listed({add(x_91567, Value(4.6)), Value(1.75), add(x_91567, Value(4.6)), Value(2.45)}), listed({add(x_91567, Value(4.6)), Value(4.05)}), listed({add(x_91567, Value(4.6)), Value(4.75), add(x_91567, Value(3.9)), Value(4.75)}), listed({add(x_91567, Value(0.7)), Value(4.75)}), listed({x_91567, Value(4.75), x_91567, Value(4.05)}), listed({x_91567, Value(2.45)}), listed({x_91567, Value(1.75), add(x_91567, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t218839, NM(562), SITE(137418), t218840, uint32_t(3)); }); });
(void)({ const Value t218841 = B14_91558; ({ const Value t218842[] = {listed({listed({add(x_91567, Value(0.5)), Value(2.2)}), listed({add(x_91567, Value(2.1)), Value(4.5)})}), G.WHITE21_3751, Value(0.1), Value(0.16)}; invoke(t218841, NM(49), SITE(137419), t218842, uint32_t(4)); }); });
(void)({ const Value t218843 = B14_91558; ({ const Value t218844[] = {listed({listed({add(x_91567, Value(1.0)), Value(2.1)}), listed({add(x_91567, Value(2.7)), Value(4.6)})}), G.WHITE21_3751, Value(0.22), Value(0.1)}; invoke(t218843, NM(49), SITE(137420), t218844, uint32_t(4)); }); });
{ double e_91572 = 0.0;
for (; (e_91572 < 9.0); (e_91572 = (e_91572 + 1.0))) {
{
(void)({ const Value t218846 = B14_91558; ({ const Value t218847[] = {({ Value t218848 = add(x_91567, Value(0.25)); add(t218848, Value((e_91572 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218846, NM(349), SITE(137421), t218847, uint32_t(4)); }); });
(void)({ const Value t218849 = B14_91558; ({ const Value t218850[] = {({ Value t218851 = add(x_91567, Value(0.25)); add(t218851, Value((e_91572 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218849, NM(349), SITE(137422), t218850, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t218852[] = {B14_91558, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3766, undefined, t218852, uint32_t(4)); });
(void)({ const Value t218853[] = {B14_91558, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218853, uint32_t(2)); });
(void)({ sd_91561; undefined; });
return undefined;
}
// function 120295
Value w15363(const Call& c) { (void)c;   const Value T6_92099 = c.fn->held_()[0];  Value q2_92104 = c[0]; 
return ({ const Value t220479 = T6_92099; ({ const Value t220480[] = {q2_92104}; invoke(t220479, NM(876), SITE(138325), t220480, uint32_t(1)); }); });
}
// tone_ 120502
Value w15378(const Call& c) { (void)c;     Value K2_92167 = c[0]; 
return Value(function(w15379, "", 1, {K2_92167}, 2));
}
// g 121179
Value f15423(Value X__92449, Value K2_92429, Value q2_92430) { 
return ({ const Value t221297 = K2_92429; ({ const Value t221298[] = {(less(get(q2_92430, NM(493), SITE(138828)), Value(52.0), 0) ? ({ const Value t221299 = get(K2_92429, NM(500), SITE(138823)); ({ const Value t221300[] = {X__92449}; invoke(t221299, NM(42), SITE(138824), t221300, uint32_t(1)); }); }) : ({ const Value t221301 = get(K2_92429, NM(104), SITE(138825)); ({ const Value t221302[] = {X__92449, get(q2_92430, NM(493), SITE(138826))}; invoke(t221301, NM(81), SITE(138827), t221302, uint32_t(2)); }); })), get(q2_92430, NM(493), SITE(138829))}; invoke(t221297, NM(593), SITE(138830), t221298, uint32_t(2)); }); });
}
// hourOf 121736
Value w15462(const Call& c) { (void)c;     Value K2_92636 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92636, NM(268), SITE(139095)), NM(174), SITE(139096))), 24.0) + 24.0), 24.0));
}
// susuki 122071
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92974 = c[0]; 
Value m3_92975 = Value(array());
{ double i_92976 = 0.0;
for (; (i_92976 < 9.0); (i_92976 = (i_92976 + 1.0))) {
{
double a2_92977 = ({ double t222290 = ((-0.5) + (i_92976 / 8.0)); (t222290 + (0.1 * (num(({ const Value t222289[] = {s2_92974, Value(i_92976)}; call(G.hash_268, undefined, t222289, uint32_t(2)); })) - 0.5))); }); double L5_92978 = (0.7 + (0.3 * num(({ const Value t222291[] = {s2_92974, Value(i_92976), Value(2.0)}; call(G.hash_268, undefined, t222291, uint32_t(3)); })))); double x_92979 = ((std::sin(a2_92977) * L5_92978) * 0.8); double y_92980 = (std::cos(a2_92977) * L5_92978);
(void)({ const Value t222292 = m3_92975; ({ const Value t222293[] = {listed({listed({Value(((a2_92977 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_92979 * 0.5)), Value((y_92980 * 0.7))}), listed({Value(x_92979), Value(y_92980)}), listed({Value(((x_92979 * 0.5) + 0.02)), Value((y_92980 * 0.68))}), listed({Value(((a2_92977 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t222292, NM(2), SITE(139350), t222293, uint32_t(1)); }); });
if (truthy(double(i32(i_92976) & i32(1.0)))) {
(void)({ const Value t222294 = m3_92975; ({ const Value t222295[] = {({ const Value t222296[] = {add(s2_92974, Value(i_92976)), Value((x_92979 * 1.06)), Value((y_92980 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t222296, uint32_t(7)); })}; invoke(t222294, NM(2), SITE(139351), t222295, uint32_t(1)); }); });
}
}
} }
return ({ const Value t222297[] = {m3_92975}; call(G.many3_3183, undefined, t222297, uint32_t(1)); });
}
// cityGlow 123801
Value w15605(const Call& c) { (void)c;     Value K2_93333 = c[0]; 
return f3899(K2_93333, Value((0.42 * Jmin(1.0, num(({ const Value t222833 = get(K2_93333, NM(500), SITE(139596)); ({ const Value t222834[] = {get(K2_93333, NM(103), SITE(139597)), Value(function(w15606, "", 1, {}, 2))}; invoke(t222833, NM(267), SITE(139598), t222834, uint32_t(2)); }); }))))));
}
// posts 125845
Value w15725(const Call& c) { (void)c;     Value K2_94246 = c[0]; Value a2_94247 = c[1]; Value b_94248 = c[2]; Value z_94249 = c[3]; Value S44_94250 = c[4]; Value h0_94251 = c[5]; Value h1_94252 = c[6]; Value col_94253 = c[7]; Value w_94254 = c[8]; 
const Value t225326 = K2_94246; needObject(t225326); Value c2_94255 = get(t225326, NM(186), SITE(140870)); Value PX_94256 = get(t225326, NM(592), SITE(140871)); Value PY_94257 = get(t225326, NM(593), SITE(140872)); Value world_94258 = get(t225326, NM(500), SITE(140873));
(void)({ const Value t225327 = c2_94255; invoke(t225327, NM(119), SITE(140874), nullptr, uint32_t(0)); });
{ Value X_94259 = Value((std::ceil((num(a2_94247) / num(S44_94250))) * num(S44_94250)));
for (; less(X_94259, b_94248, 2); (void)(X_94259 = add(X_94259, S44_94250))) {
{
Value x_94260 = ({ const Value t225329[] = {X_94259, z_94249}; call(PX_94256, undefined, t225329, uint32_t(2)); });
(void)({ const Value t225330 = c2_94255; ({ const Value t225331[] = {x_94260, ({ const Value t225332[] = {add(({ const Value t225333 = world_94258; ({ const Value t225334[] = {X_94259}; invoke(t225333, NM(42), SITE(140875), t225334, uint32_t(1)); }); }), h0_94251), z_94249}; call(PY_94257, undefined, t225332, uint32_t(2)); })}; invoke(t225330, NM(326), SITE(140876), t225331, uint32_t(2)); }); });
(void)({ const Value t225335 = c2_94255; ({ const Value t225336[] = {x_94260, ({ const Value t225337[] = {add(({ const Value t225338 = world_94258; ({ const Value t225339[] = {X_94259}; invoke(t225338, NM(42), SITE(140877), t225339, uint32_t(1)); }); }), h1_94252), z_94249}; call(PY_94257, undefined, t225337, uint32_t(2)); })}; invoke(t225335, NM(276), SITE(140878), t225336, uint32_t(2)); }); });
}
} }
(void)({ const Value t225340 = col_94253; set(c2_94255, NM(289), t225340, SITE(140879)); t225340; });
(void)({ const Value t225341 = w_94254; set(c2_94255, NM(290), t225341, SITE(140880)); t225341; });
(void)({ const Value t225342 = c2_94255; invoke(t225342, NM(291), SITE(140881), nullptr, uint32_t(0)); });
return undefined;
}
// vendrow 126499
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94629 = c[0]; Value q2_94630 = c[1]; Value T6_94631 = c[2]; 
Value P15_94632 = ({ const Value t226377[] = {K2_94629, T6_94631}; call(G.at11_4051, undefined, t226377, uint32_t(2)); }); double n3_94633 = (3.0 + double(i32((num(({ const Value t226378 = T6_94631; ({ const Value t226379[] = {Value(1.0)}; invoke(t226378, NM(61), SITE(141472), t226379, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226380 = T6_94631; ({ const Value t226381[] = {get(T6_94631, NM(7), SITE(141473)), get(T6_94631, NM(8), SITE(141474)), Value((n3_94633 * 0.55))}; invoke(t226380, NM(239), SITE(141475), t226381, uint32_t(3)); }); });
{ double e_94634 = 0.0;
for (; (e_94634 < n3_94633); (e_94634 = (e_94634 + 1.0))) {
(void)({ double t226384 = ((e_94634 - (n3_94633 / 2.0)) * 1.08); f3825(K2_94629, P15_94632, Value(t226384), ({ Value t226383 = get(q2_94630, NM(495), SITE(141476)); add(t226383, Value((e_94634 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t226385 = T6_94631; ({ const Value t226386[] = {Value(2.0)}; invoke(t226385, NM(61), SITE(141477), t226386, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t226387 = K2_94629; ({ const Value t226388[] = {get(q2_94630, NM(103), SITE(141478)), Value((num(get(q2_94630, NM(493), SITE(141479))) - 0.3)), ({ Obj* t226389 = object(3); copyInto(t226389, ({ const Value t226390 = K2_94629; ({ const Value t226391[] = {get(q2_94630, NM(495), SITE(141480))}; invoke(t226390, NM(631), SITE(141481), t226391, uint32_t(1)); }); })); t226389->put(NM(361), TX(530)); t226389->put(NM(370), Value(1.0)); Value{t226389}; })}; invoke(t226387, NM(505), SITE(141482), t226388, uint32_t(3)); }); });
}
return undefined;
}
// function 126559
Value w15797(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94679 = c.fn->held_()[0]; const Value q2_94680 = c.fn->held_()[1]; const Value T6_94681 = c.fn->held_()[2];  Value X_94682 = c[0]; Value d_94683 = c[1]; Value u_94684 = c[2]; 
(void)({ const Value t226510 = K2_94679; ({ const Value t226511[] = {X_94682, get(q2_94680, NM(493), SITE(141555)), ({ Obj* t226512 = object(8); copyInto(t226512, ({ const Value t226513 = K2_94679; ({ const Value t226514[] = {get(q2_94680, NM(495), SITE(141556))}; invoke(t226513, NM(631), SITE(141557), t226514, uint32_t(1)); }); })); t226512->put(NM(460), ({ Value t226515 = listed({TX(13767), TX(13768), TX(13769)}); element(t226515, double(i32(Jmod(num(get(q2_94680, NM(495), SITE(141558))), 3.0)) | i32(0.0))); })); t226512->put(NM(258), TX(2166)); t226512->put(NM(297), Value(1.0)); t226512->put(NM(469), ({ Value t226516 = listed({TX(13767), TX(13768), TX(13769)}); element(t226516, double(i32(Jmod(num(get(q2_94680, NM(495), SITE(141559))), 3.0)) | i32(0.0))); })); t226512->put(NM(361), TX(501)); t226512->put(NM(496), ({ const Value t226517[] = {u_94684}; call(G.step3_4056, undefined, t226517, uint32_t(1)); })); t226512->put(NM(370), d_94683); Value{t226512}; })}; invoke(t226510, NM(505), SITE(141560), t226511, uint32_t(3)); }); });
Value P15_94685 = ({ const Value t226518[] = {K2_94679, ({ const Value t226519 = K2_94679; ({ const Value t226520[] = {X_94682, get(q2_94680, NM(493), SITE(141561))}; invoke(t226519, NM(592), SITE(141562), t226520, uint32_t(2)); }); }), ({ const Value t226521 = K2_94679; ({ const Value t226522[] = {({ const Value t226523 = get(K2_94679, NM(500), SITE(141563)); ({ const Value t226524[] = {X_94682}; invoke(t226523, NM(42), SITE(141564), t226524, uint32_t(1)); }); }), get(q2_94680, NM(493), SITE(141565))}; invoke(t226521, NM(593), SITE(141566), t226522, uint32_t(2)); }); }), get(T6_94681, NM(302), SITE(141567)), get(T6_94681, NM(190), SITE(141568)), d_94683}; call(G.pen6_3895, undefined, t226518, uint32_t(6)); }); Value f3_94686 = ({ const Value t226525[] = {K2_94679}; call(G.near6_3171, undefined, t226525, uint32_t(1)); });
(void)({ const Value t226526 = P15_94685; ({ const Value t226527[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t226528[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_94686, undefined, t226528, uint32_t(1)); }), Value(1.4)}; invoke(t226526, NM(210), SITE(141569), t226527, uint32_t(3)); }); });
{ double e_94687 = 0.0;
for (; (e_94687 < 3.0); (e_94687 = (e_94687 + 1.0))) {
(void)({ const Value t226530 = P15_94685; ({ const Value t226531[] = {Value(0.56), Value((0.2 + (e_94687 * 0.36))), Value((0.66 - (0.1 * double(i32(e_94687) & i32(1.0))))), Value(0.34), ({ const Value t226532[] = {({ const Value t226533[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t226534[] = {get(q2_94680, NM(495), SITE(141570)), Value(e_94687)}; call(G.hash_268, undefined, t226534, uint32_t(2)); })}; call(G.rgb9_3899, undefined, t226533, uint32_t(3)); })}; call(f3_94686, undefined, t226532, uint32_t(1)); })}; invoke(t226530, NM(476), SITE(141571), t226531, uint32_t(5)); }); });
} }
(void)({ const Value t226535 = P15_94685; ({ const Value t226536[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t226537[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94686, undefined, t226537, uint32_t(1)); }), Value(false)}; invoke(t226535, NM(349), SITE(141572), t226536, uint32_t(5)); }); });
(void)({ const Value t226538 = P15_94685; ({ const Value t226539[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t226540[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94686, undefined, t226540, uint32_t(1)); }), Value(false)}; invoke(t226538, NM(349), SITE(141573), t226539, uint32_t(5)); }); });
return undefined;
}
// yatai 126640
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94732 = c[0]; Value q2_94733 = c[1]; Value T6_94734 = c[2]; 
Value P15_94735 = ({ const Value t226720[] = {K2_94732, T6_94734}; call(G.at11_4051, undefined, t226720, uint32_t(2)); }); Value f3_94736 = ({ const Value t226721[] = {K2_94732}; call(G.near6_3171, undefined, t226721, uint32_t(1)); }); Value red_94737 = ({ Value t226723 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t226723, ({ const Value t226722[] = {get(q2_94733, NM(495), SITE(141663)), Value(3.0)}; call(G.mod2_3958, undefined, t226722, uint32_t(2)); })); }); const Value t226726 = listOf(({ Value t226725 = listed({listed({TX(2402), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2404), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t226725, ({ const Value t226724[] = {get(q2_94733, NM(495), SITE(141664)), Value(4.0)}; call(G.mod2_3958, undefined, t226724, uint32_t(2)); })); })); Value name_94738 = element(t226726, 0.0); Value big4_94739 = element(t226726, 1.0);
(void)({ const Value t226727 = T6_94734; ({ const Value t226728[] = {get(T6_94734, NM(7), SITE(141665)), get(T6_94734, NM(8), SITE(141666)), Value(2.4)}; invoke(t226727, NM(239), SITE(141667), t226728, uint32_t(3)); }); });
(void)({ const Value t226729 = P15_94735; ({ const Value t226730[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t226731[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_94736, undefined, t226731, uint32_t(1)); }), Value(1.6)}; invoke(t226729, NM(210), SITE(141668), t226730, uint32_t(3)); }); });
(void)({ const Value t226732 = P15_94735; ({ const Value t226733[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t226734[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_94736, undefined, t226734, uint32_t(1)); })}; invoke(t226732, NM(476), SITE(141669), t226733, uint32_t(5)); }); });
(void)({ const Value t226735 = P15_94735; ({ const Value t226736[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t226737[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_94736, undefined, t226737, uint32_t(1)); })}; invoke(t226735, NM(562), SITE(141670), t226736, uint32_t(2)); }); });
(void)({ const Value t226738[] = {K2_94732, P15_94735, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_94737, name_94738}; call(G.noren_3918, undefined, t226738, uint32_t(8)); });
for (Walk t226739(listed({Value((-2.5)), Value(2.5)})); t226739.next();) { Value a2_94740 = t226739.now();
(void)({ const Value t226740[] = {K2_94732, P15_94735, a2_94740, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3917, undefined, t226740, uint32_t(7)); });
}
if (less(({ const Value t226741[] = {K2_94732}; call(G.eve3_3904, undefined, t226741, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t226742[] = {K2_94732, ({ const Value t226743 = P15_94735; ({ const Value t226744[] = {Value(0.0)}; invoke(t226743, NM(477), SITE(141671), t226744, uint32_t(1)); }); }), ({ const Value t226745 = P15_94735; ({ const Value t226746[] = {Value(1.5)}; invoke(t226745, NM(560), SITE(141672), t226746, uint32_t(1)); }); }), Value((3.6 * num(get(P15_94735, NM(302), SITE(141673))))), G.WARM25_3885, Value((0.75 * num(({ const Value t226747[] = {K2_94732}; call(G.eve3_3904, undefined, t226747, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226742, uint32_t(6)); });
}
(void)({ const Value t226748[] = {K2_94732, P15_94735, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_94733, NM(495), SITE(141674))}; call(G.steam_3953, undefined, t226748, uint32_t(8)); });
(void)({ const Value t226749 = K2_94732; ({ const Value t226750[] = {add(get(q2_94733, NM(103), SITE(141675)), Value(0.4)), add(get(q2_94733, NM(493), SITE(141676)), Value(0.5)), ({ Obj* t226751 = object(6); copyInto(t226751, ({ const Value t226752 = K2_94732; ({ const Value t226753[] = {get(q2_94733, NM(495), SITE(141677))}; invoke(t226752, NM(631), SITE(141678), t226753, uint32_t(1)); }); })); t226751->put(NM(460), TX(12471)); t226751->put(NM(297), Value(1.0)); t226751->put(NM(469), TX(2285)); t226751->put(NM(361), TX(1076)); t226751->put(NM(502), get(K2_94732, NM(502), SITE(141679))); Value{t226751}; })}; invoke(t226749, NM(505), SITE(141680), t226750, uint32_t(3)); }); });
{ double e_94741 = 0.0;
for (; (e_94741 < 3.0); (e_94741 = (e_94741 + 1.0))) {
(void)({ const Value t226755 = K2_94732; ({ const Value t226756[] = {Value(({ double t226757 = (num(get(q2_94733, NM(103), SITE(141681))) - 1.4); (t226757 + (e_94741 * 1.2)); })), Value((num(get(q2_94733, NM(493), SITE(141682))) - 0.35)), ({ Obj* t226758 = object(4); copyInto(t226758, ({ const Value t226759 = K2_94732; ({ const Value t226760[] = {({ Value t226761 = add(get(q2_94733, NM(495), SITE(141683)), Value(3.0)); add(t226761, Value(e_94741)); })}; invoke(t226759, NM(631), SITE(141684), t226760, uint32_t(1)); }); })); t226758->put(NM(361), (truthy(big4_94739) ? TX(1320) : TX(500))); t226758->put(NM(801), (truthy(big4_94739) ? TX(1497) : ({ 0.0; undefined; }))); t226758->put(NM(370), Value((truthy(double(i32(e_94741) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t226758}; })}; invoke(t226755, NM(505), SITE(141685), t226756, uint32_t(3)); }); });
} }
return undefined;
}
// canopy2 127310
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95172 = c[0]; Value n3_95173 = c[1]; Value z_95174 = c[2]; Value i0_95175 = c[3]; Value N8_95176 = c[4]; Value x02_95177 = c[5]; Value dx_95178 = c[6]; Value SP_95179 = c[7]; Value Y_95180 = c[8]; 
if (truthy(({ const bool t227959 = (less(z_95174, Value(480.0), 2) && less(z_95174, Value(95.0), 3)); !t227959 ? Value(t227959) : ({ const Value t227958 = get(({ Value t227956 = get(K2_95172, NM(646), SITE(142364)); element(t227956, get(K2_95172, NM(647), SITE(142365))); }), NM(1109), SITE(142366)); truthy(t227958) ? t227958 : get(({ Value t227957 = get(K2_95172, NM(646), SITE(142367)); element(t227957, get(K2_95172, NM(649), SITE(142368))); }), NM(1109), SITE(142369)); }); }))) {
(void)({ const Value t227960[] = {Value(function(w15878, "", 0, {K2_95172, n3_95173, z_95174, i0_95175, N8_95176, x02_95177, dx_95178, SP_95179, Y_95180}, 2))}; call(G.plain2_1087, undefined, t227960, uint32_t(1)); });
}
return undefined;
}
// function 127545
Value w15903(const Call& c) { (void)c;     Value i_95250 = c[0]; 
return get(i_95250, NM(103), SITE(142392));
}
// reach6 128262
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value d_95346 = c[0]; 
return Value((less(d_95346, Value(G.PLAIN4_4138), 2) ? 0.0 : ({ double t228107 = G.MEAN_4139; Jmin(t228107, ({ double t228106 = (10.0 * (num(d_95346) - G.PLAIN4_4138)); (t228106 * (1.0 - (0.5 * Jmin(1.0, (num(d_95346) / 300.0))))); })); })));
}
// paint_ 128646
Value w15980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95564 = c[0]; Box* draw5_95565 = box(c[1]); 
Box* run__95579 = box();
Value c2_95566 = get(self, NM(256), SITE(142768)); double W9_95567 = 512.0; double H7_95568 = 384.0;
Box* m3_95569 = box(get(at19_95564, NM(302), SITE(142769))); Value box11_95570 = null; double up6_95571 = 0.82;
Box* notes_95572 = box(null); Box* tone3_95573 = box(null); Box* hue3_95574 = box(null); Box* leaf4_95575 = box(null); Box* plumes_95576 = box(null);
Value draw__95577 = draw5_95565->v;
(void)(draw5_95565->v = Value(function(w15981, "draw5", 1, {at19_95564, draw__95577, self}, 2)));
Value run9_95578 = Value(function(w15983, "run9", 0, {at19_95564, Value(reinterpret_cast<uint64_t>(run__95579), 0), Value(reinterpret_cast<uint64_t>(plumes_95576), 0)}, 2)); run__95579->v = Value(function(w15986, "run_", 7, {at19_95564, Value(reinterpret_cast<uint64_t>(leaf4_95575), 0), Value(reinterpret_cast<uint64_t>(hue3_95574), 0), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), Value(reinterpret_cast<uint64_t>(draw5_95565), 0), Value(reinterpret_cast<uint64_t>(notes_95572), 0), self}, 2));
if (truthy(get(at19_95564, NM(476), SITE(142770)))) {
{
(void)(box11_95570 = get(get(at19_95564, NM(476), SITE(142771)), NM(129), SITE(142772)));
(void)(m3_95569->v = get(get(at19_95564, NM(476), SITE(142773)), NM(302), SITE(142774)));
}
} else {
if (truthy(get(at19_95564, NM(111), SITE(142775)))) {
{
const Value t228638 = listOf(get(at19_95564, NM(111), SITE(142776))); Value a2_95643 = element(t228638, 0.0); Value b_95644 = element(t228638, 1.0); Value q2_95645 = element(t228638, 2.0);
(void)(m3_95569->v = q2_95645);
(void)(box11_95570 = ({ const Value t228641 = listed({Value(((W9_95567 / 2.0) - ({ double t228639 = (num(a2_95643) / 2.0); (t228639 * num(m3_95569->v)); }))), Value(((H7_95568 * up6_95571) - (num(b_95644) * num(m3_95569->v)))), Value(((W9_95567 / 2.0) + ({ double t228640 = (num(a2_95643) / 2.0); (t228640 * num(m3_95569->v)); }))), Value(((H7_95568 * up6_95571) + (5.0 * num(m3_95569->v))))}); ({ const Value t228642[] = {get(global(NM(14), SITE(142777)), NM(15), SITE(142778))}; invoke(t228641, NM(16), SITE(142779), t228642, uint32_t(1)); }); }));
}
} else {
{ double i_95646 = 0.0;
for (; (i_95646 < 4.0); (i_95646 = (i_95646 + 1.0))) {
{
(void)({ const Value t228644 = self; ({ const Value t228645[] = {Value(true)}; invoke(t228644, NM(121), SITE(142780), t228645, uint32_t(1)); }); });
{ Finally fin_228646([&] {
(void)({ const Value t228647 = self; ({ const Value t228648[] = {Value(false)}; invoke(t228647, NM(121), SITE(142781), t228648, uint32_t(1)); }); });
});
{
(void)({ const Value t228649[] = {c2_95566, Value(W9_95567), Value(H7_95568), m3_95569->v, Value((W9_95567 / 2.0)), Value((H7_95568 * up6_95571)), Value(1.0)}; call(run9_95578, undefined, t228649, uint32_t(7)); });
}
}
(void)(box11_95570 = f4021(c2_95566, W9_95567, H7_95568, (truthy(get(self, NM(607), SITE(142782))) ? 4.0 : 24.0)));
if (!truthy(box11_95570)) {
return null;
}
if (truthy(get(at19_95564, NM(295), SITE(142783)))) {
{
(void)({ Value t228652 = box11_95570; ({ const double t228651 = Jround(((W9_95567 / 2.0) - ({ Value t228650 = get(at19_95564, NM(295), SITE(142784)); (num(t228650) * num(m3_95569->v)); }))); put(t228652, Value(0.0), Value(t228651)); t228651; }); });
(void)({ Value t228655 = box11_95570; ({ const double t228654 = Jround(((W9_95567 / 2.0) + ({ Value t228653 = get(at19_95564, NM(295), SITE(142785)); (num(t228653) * num(m3_95569->v)); }))); put(t228655, Value(2.0), Value(t228654)); t228654; }); });
break;
}
}
bool edge7_95647 = ((less(element(box11_95570, 0.0), Value(1.0), 2) || less(element(box11_95570, 2.0), Value((W9_95567 - 2.0)), 3)) || less(element(box11_95570, 1.0), Value(1.0), 2));
if ((!edge7_95647 || ({ Value t228656 = m3_95569->v; less(t228656, Value((num(get(at19_95564, NM(302), SITE(142786))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95569->v = Value((num(m3_95569->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95564, NM(64), SITE(142787)))) {
(void)({ Value t228660 = box11_95570; ({ const double t228659 = ({ Value t228658 = element(box11_95570, 3.0); Jmin(num(t228658), Jround(((H7_95568 * up6_95571) + ({ Value t228657 = get(at19_95564, NM(64), SITE(142788)); (num(t228657) * num(m3_95569->v)); })))); }); put(t228660, Value(3.0), Value(t228659)); t228659; }); });
}
double w_95580 = (({ Value t228661 = element(box11_95570, 2.0); (num(t228661) - num(element(box11_95570, 0.0))); }) + 3.0); double h4_95581 = (({ Value t228662 = element(box11_95570, 3.0); (num(t228662) - num(element(box11_95570, 1.0))); }) + 3.0); double broad2_95582 = (truthy(({ const Value t228664 = get(at19_95564, NM(1587), SITE(142790)); !truthy(t228664) ? t228664 : Value(((w_95580 / num(m3_95569->v)) > 90.0)); })) ? ({ Value t228663 = get(at19_95564, NM(1587), SITE(142789)); (num(t228663) / num(m3_95569->v)); }) : 0.0); Value long4_95583 = ({ const Value t228666 = ({ const double t228665 = broad2_95582; !truthy(t228665) ? Value(t228665) : Value(((w_95580 / num(m3_95569->v)) > 500.0)); }); !truthy(t228666) ? t228666 : Value(((h4_95581 / num(m3_95569->v)) < 40.0)); }); Value most2_95584 = (truthy(broad2_95582) ? Value((truthy(long4_95583) ? 4096.0 : (((w_95580 / num(m3_95569->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t228667 = get(at19_95564, NM(3), SITE(142791)); truthy(t228667) ? t228667 : Value(512.0); })); Value tall2_95585 = ({ const Value t228668 = get(at19_95564, NM(226), SITE(142792)); truthy(t228668) ? t228668 : (truthy(broad2_95582) ? Value(Jmin(1024.0, (num(most2_95584) / 2.0))) : most2_95584); }); Value k_95586 = ({ const Value t228669 = get(at19_95564, NM(152), SITE(142793)); truthy(t228669) ? t228669 : Value(3.0); }); double TW_95588 = Jround(Jmin(num(most2_95584), num(f15992(std::ceil((w_95580 * Jmax((num(k_95586) * 0.8), broad2_95582))), most2_95584)))); double TH2_95589 = Jround(Jmin(num(tall2_95585), num(f15992(std::ceil((h4_95581 * Jmax((num(k_95586) * 0.8), broad2_95582))), most2_95584)))); double kx2_95590 = Jmin((TW_95588 / w_95580), Jmax((num(k_95586) * 1.5), broad2_95582)); double ky2_95591 = Jmin((TH2_95589 / h4_95581), Jmax((num(k_95586) * 1.5), broad2_95582)); Value keep4_95592 = made(SHAPE(2235), {box11_95570, m3_95569->v}); Value out10_95593 = ({ const Value t228670 = self; ({ const Value t228671[] = {Value(TW_95588), Value(TH2_95589)}; invoke(t228670, NM(3381), SITE(142794), t228671, uint32_t(2)); }); }); double ox_95594 = (((W9_95567 / 2.0) - num(element(box11_95570, 0.0))) + 1.5); double oy_95595 = (((H7_95568 * up6_95571) - num(element(box11_95570, 1.0))) + 1.5);
Value j_95596 = (!truthy(broad2_95582) ? Value(1.0) : ({ const Value t228672[] = {Value(({ Value t228673 = get(at19_95564, NM(302), SITE(142795)); (num(t228673) / num(m3_95569->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95590, ky2_95591)))}; call(G.clamp4_264, undefined, t228672, uint32_t(3)); }));
Box* text2_95597 = box(Value(false));
Value go4_95598 = Value(function(w15994, "go4", 1, {out10_95593, at19_95564, Value(reinterpret_cast<uint64_t>(text2_95597), 0), run9_95578, Value(w_95580), j_95596, Value(h4_95581), Value(reinterpret_cast<uint64_t>(m3_95569), 0), Value(ox_95594), Value(oy_95595), Value(kx2_95590), Value(ky2_95591), self}, 2));
Box* form2_95599 = box(null);
Value noon2_95600 = Value(function(w15997, "noon2", 0, {go4_95598, at19_95564, Value(reinterpret_cast<uint64_t>(notes_95572), 0), out10_95593, Value(reinterpret_cast<uint64_t>(m3_95569), 0), Value(ox_95594), Value(TW_95588), Value(kx2_95590), Value(oy_95595), Value(TH2_95589), Value(ky2_95591), Value(reinterpret_cast<uint64_t>(form2_95599), 0), self}, 2)); Value fresh5_95601 = ({ const Value t228674 = get(at19_95564, NM(3382), SITE(142796)); !truthy(t228674) ? t228674 : get(at19_95564, NM(1390), SITE(142797)); }); Value first4_95602 = ({ const Value t228675 = fresh5_95601; !truthy(t228675) ? t228675 : get(self, NM(215), SITE(142798)); });
if (truthy(first4_95602)) {
(void)call(noon2_95600, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t228676 = fresh5_95601; !truthy(t228676) ? t228676 : leaf4_95575->v; }))) {
{
(void)({ const Value t228679 = ({ const Value t228677 = self; ({ const Value t228678[] = {leaf4_95575->v}; invoke(t228677, NM(3383), SITE(142799), t228678, uint32_t(1)); }); }); set(self, NM(215), t228679, SITE(142800)); t228679; });
if (truthy(({ const Value t228680 = get(self, NM(215), SITE(142801)); !truthy(t228680) ? t228680 : Value(!truthy(first4_95602)); }))) {
{
(void)call(noon2_95600, undefined, nullptr, uint32_t(0));
(void)call(go4_95598, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t228681 = get(at19_95564, NM(111), SITE(142802)); !truthy(t228681) ? t228681 : Value(!truthy(f4021(out10_95593, TW_95588, TH2_95589, MISSING))); }))) {
return null;
}
Value t_95603 = ({ const Value t228682 = get(self, NM(522), SITE(142803)); ({ const Value t228683[] = {Value(TW_95588), Value(TH2_95589)}; invoke(t228682, NM(1434), SITE(142804), t228683, uint32_t(2)); }); });
(void)({ const Value t228684 = get(self, NM(522), SITE(142805)); ({ const Value t228685[] = {t_95603, get(out10_95593, NM(1618), SITE(142806))}; invoke(t228684, NM(204), SITE(142807), t228685, uint32_t(2)); }); });
double X0_95604 = ((-ox_95594) / num(m3_95569->v)); double Y1_95605 = (oy_95595 / num(m3_95569->v)); double sx_95606 = (kx2_95590 * num(m3_95569->v)); double sy_95607 = (ky2_95591 * num(m3_95569->v));
return made(SHAPE(2236), {t_95603, text2_95597->v, notes_95572->v, plumes_95576->v, tone3_95573->v, hue3_95574->v, form2_95599->v, Value(!!truthy(broad2_95582)), m3_95569->v, out10_95593, Value(function(w15998, "pick", 2, {out10_95593, Value(TW_95588), Value(TH2_95589), Value(X0_95604), Value(sx_95606), Value(Y1_95605), Value(sy_95607), Value(reinterpret_cast<uint64_t>(tone3_95573), 0), self}, 2)), keep4_95592, Value(((-ox_95594) / num(m3_95569->v))), Value((((TW_95588 / kx2_95590) - ox_95594) / num(m3_95569->v))), Value((oy_95595 / num(m3_95569->v))), Value(((oy_95595 - (TH2_95589 / ky2_95591)) / num(m3_95569->v))), (truthy(get(at19_95564, NM(621), SITE(142808))) ? f4022(out10_95593, TW_95588, TH2_95589, kx2_95590, ky2_95591, m3_95569->v, ox_95594, oy_95595) : null), Value(function(w15999, "again", 1, {go4_95598, t_95603, out10_95593, self}, 2)), Value(function(w16000, "free", 0, {t_95603, self}, 2))});
}
// at19 130876
Value f16114(Value x_96230, Value o2_96231, Value d_96232, Value a2_96212, Value m3_96214, Value S44_96215) { if (missing(d_96232)) d_96232 = Value(0.0); 
return ({ const Value t229645[] = {add(m3_96214, x_96230), o2_96231, add(({ const Value t229646 = S44_96215; ({ const Value t229647[] = {x_96230, o2_96231}; invoke(t229646, NM(140), SITE(143478), t229647, uint32_t(2)); }); }), d_96232)}; call(a2_96212, undefined, t229645, uint32_t(3)); });
}
// function 131299
Value w16152(const Call& c) { (void)c;   const Value at19_96421 = c.fn->held_()[0];  const Value t229890 = listOf(c[0]); Value x_96424 = element(t229890, 0.0); Value y_96425 = element(t229890, 1.0); Value dx_96426 = element(t229890, 2.0); Value dy_96427 = element(t229890, 3.0); Value r0_96428 = element(t229890, 4.0); Value r12_96429 = element(t229890, 5.0); Value col_96430 = element(t229890, 6.0); Value a2_96431 = element(t229890, 7.0); 
return ({ Arr* t229891 = array(6); spread(t229891, ({ const Value t229892[] = {x_96424, y_96425}; call(at19_96421, undefined, t229892, uint32_t(2)); })); spread(t229891, ({ const Value t229893[] = {add(x_96424, dx_96426), add(y_96425, dy_96427)}; call(at19_96421, undefined, t229893, uint32_t(2)); })); t229891->push(r0_96428); t229891->push(r12_96429); t229891->push(col_96430); t229891->push(a2_96431); Value{t229891}; });
}
// arc2 131567
Value f16181(double r4_96582, Value g_96583, double j_96584, double high4_96585, Value o_96520, Value R6_96579) { 
double t_96586 = ((M_PI * j_96584) / 6.0);
return listed({add(o_96520, Value(((num(R6_96579) * r4_96582) * std::cos(t_96586)))), Value(((num(g_96583) - 2.0) + (((high4_96585 + 2.0) * r4_96582) * std::sin(t_96586))))});
}
// mixc8 131822
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96792 = c[0]; Value b_96793 = c[1]; Value t_96794 = c[2]; 
return listed({({ const Value t230354[] = {element(a2_96792, 0.0), element(b_96793, 0.0), t_96794}; call(G.mix3_265, undefined, t230354, uint32_t(3)); }), ({ const Value t230355[] = {element(a2_96792, 1.0), element(b_96793, 1.0), t_96794}; call(G.mix3_265, undefined, t230355, uint32_t(3)); }), ({ const Value t230356[] = {element(a2_96792, 2.0), element(b_96793, 2.0), t_96794}; call(G.mix3_265, undefined, t230356, uint32_t(3)); })});
}
// r 132657
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_96836 = restArgs(c, 0); 
return ({ Arr* t230418 = array(4); t230418->push(Value(({ double t230419 = (num(get(self, NM(126), SITE(143952))) * 2.0); (t230419 + (less(get(self, NM(103), SITE(143953)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t230418->push(Value(611.0)); spread(t230418, e_96836); t230418->push(Value(({ const Value t230420 = self; const double t230422 = num(get(t230420, NM(495), SITE(143954))); const double t230423 = (t230422 + 1.0); set(t230420, NM(495), Value(t230423), SITE(143955)); t230422; }))); const Value t230418r = call(G.hash_268, undefined, t230418->a, uint32_t(t230418->n)); keep(t230418); t230418r; });
}
// function 133356
Value w16299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97405 = c.fn->held_()[0];   
Value l_97406 = Value(array()); Value first4_97407 = (less(s2_97405, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97408 = listed({TX(2598), TX(3302), TX(13853), TX(12494), TX(2564), TX(13854), TX(13855), TX(13856), TX(1613), TX(13854)});
double X_97409 = (less(s2_97405, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97410 = TX(2);
{ double i_97411 = 0.0;
for (; (X_97409 < 1700.0); (i_97411 = (i_97411 + 1.0))) {
{
const Value t231531 = listOf(({ const Value t231530 = ({ Value t231527; t231527 = ({ const Value t231528 = element(first4_97407, i_97411); if (t231528.none()) goto L231526; ({ const Value t231529[] = {TX(1)}; invoke(t231528, NM(20), SITE(144481), t231529, uint32_t(1)); }); }); L231526: t231527; }); truthy(t231530) ? t231530 : Value(array()); })); Value k_97412 = element(t231531, 0.0); Value w_97413 = element(t231531, 1.0);
if (!truthy(k_97412)) {
{
double e_97414 = double(i32(({ Value t231533 = ({ const Value t231532[] = {Value(86.0), Value(i_97411), add(s2_97405, Value(2.0))}; call(G.hash_268, undefined, t231532, uint32_t(3)); }); (num(t231533) * num(lengthOf(all6_97408, SITE(144482)))); })) | i32(0.0));
if (({ Value t231534 = element(all6_97408, e_97414); equal(t231534, was_97410); })) {
(void)(e_97414 = ({ double t231535 = (e_97414 + 3.0); Jmod(t231535, num(lengthOf(all6_97408, SITE(144483)))); }));
}
(void)(k_97412 = element(all6_97408, e_97414));
(void)(w_97413 = Value((15.0 + (25.0 * num(({ const Value t231536[] = {Value(87.0), Value(i_97411), add(s2_97405, Value(2.0))}; call(G.hash_268, undefined, t231536, uint32_t(3)); }))))));
}
}
(void)({ const Value t231537 = l_97406; ({ const Value t231538[] = {listed({Value(X_97409), Value(({ double t231539 = X_97409; (t231539 + num(w_97413)); })), k_97412})}; invoke(t231537, NM(2), SITE(144484), t231538, uint32_t(1)); }); });
(void)(X_97409 = ({ double t231540 = X_97409; (t231540 + num(w_97413)); }));
(void)(was_97410 = k_97412);
}
} }
return l_97406;
}
// r 135010
Value w16397(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97944 = c.fn->held_()[0]; const Value v_97951 = c.fn->held_()[1];  Value n4_97955 = c[0]; 
return ({ const Value t233253[] = {get(w_97944, NM(492), SITE(145366)), add(Value(964.0), n4_97955), get(v_97951, NM(495), SITE(145367))}; call(G.hash_268, undefined, t233253, uint32_t(3)); });
}
// function 135645
Value w16440(const Call& c) { (void)c;   const Value c2_98083 = c.fn->held_()[0];  Value q2_98089 = c[0]; Value i_98090 = c[1]; 
return (truthy(i_98090) ? ({ const Value t233463 = c2_98083; ({ Arr* t233464 = array(1); spread(t233464, q2_98089); const Value t233464r = invoke(t233463, NM(276), SITE(145507), t233464->a, uint32_t(t233464->n)); keep(t233464); t233464r; }); }) : ({ const Value t233465 = c2_98083; ({ Arr* t233466 = array(1); spread(t233466, q2_98089); const Value t233466r = invoke(t233465, NM(326), SITE(145508), t233466->a, uint32_t(t233466->n)); keep(t233466); t233466r; }); }));
}
// function 136280
Value w16561(const Call& c) { (void)c;     Value f3_98757 = c[0]; 
return add(get(f3_98757, NM(1788), SITE(146211)), Value(0.5));
}
// one11 136390
Value f16585(Value p_98905) { 
double l_98906 = num(({ const Value t234809 = ({ const Value t234807 = global(NM(14), SITE(146307)); ({ Arr* t234808 = array(1); spread(t234808, p_98905); const Value t234808r = invoke(t234807, NM(1881), SITE(146308), t234808->a, uint32_t(t234808->n)); keep(t234808); t234808r; }); }); truthy(t234809) ? t234809 : Value(1.0); }));
return ({ const Value t234810 = p_98905; ({ const Value t234811[] = {Value(function(w16586, "", 1, {Value(l_98906)}, 2))}; invoke(t234810, NM(16), SITE(146309), t234811, uint32_t(1)); }); });
}
// function 136650
Value w16680(const Call& c) { (void)c;   const Value o_99320 = c.fn->held_()[0];  Value f3_99333 = c[0]; 
return add(({ const Value t235290[] = {f3_99333}; call(o_99320, undefined, t235290, uint32_t(1)); }), Value(3.4));
}
// crowd 136830
Value w16700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99421 = c[0]; Value b_99422 = c[1]; 
Value w_99423 = get(get(self, NM(1416), SITE(146882)), NM(4), SITE(146883)); Value q2_99424 = get(self, NM(806), SITE(146884)); Value sd_99425 = ({ const Value t235477 = get(q2_99424, NM(492), SITE(146885)); truthy(t235477) ? t235477 : Value(1.0); }); double gap3_99426 = (equal(get(q2_99424, NM(83), SITE(146887)), TX(2295)) ? 46.0 : (equal(get(q2_99424, NM(83), SITE(146886)), TX(627)) ? 26.0 : 17.0));
{ Box* i_99427 = box(Value(0.0));
for (bool t235478 = false;; t235478 = true) { if (t235478) { i_99427 = box(i_99427->v); (i_99427->v = Value((num(i_99427->v) + 1.0)));
 } if (!less(i_99427->v, Value(12.0), 0)) break;
(void)({ const Value t235479 = get(self, NM(1074), SITE(146888)); ({ const Value t235480[] = {add(TX(13888), i_99427->v), made(SHAPE(2294), {add(TX(13888), i_99427->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16701, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99427), 0)}, 2)), TX(1119)})}; invoke(t235479, NM(76), SITE(146889), t235480, uint32_t(2)); }); });
} }
for (Walk t235481(listed({Value((-1.0)), Value(1.0)})); t235481.next();) { Value side8_99429 = t235481.now();
{ Box* i_99430 = box(Value(std::ceil((num(add(a2_99421, Value(30.0))) / gap3_99426))));
for (bool t235482 = false;; t235482 = true) { if (t235482) { i_99430 = box(i_99430->v); (i_99430->v = Value((num(i_99430->v) + 1.0)));
 } if (!({ double t235483 = (num(i_99430->v) * gap3_99426); (t235483 < (num(b_99422) - 30.0)); })) break;
{

if (less(f16702(0.0, sd_99425, side8_99429, i_99430), Value(0.3), 1)) {
continue;
}
double n3_99432 = (less(f16702(1.0, sd_99425, side8_99429, i_99430), Value(0.3), 0) ? 1.0 : (less(f16702(1.0, sd_99425, side8_99429, i_99430), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99433 = (num(({ Value t235484 = i_99430->v; add(t235484, Value((0.8 * num(f16702(2.0, sd_99425, side8_99429, i_99430))))); })) * gap3_99426); double z0_99434 = (truthy(({ const bool t235486 = less(side8_99429, Value(0.0), 0); !t235486 ? Value(t235486) : get(({ const Value t235485[] = {w_99423, q2_99424, side8_99429}; call(G.linesOf_4490, undefined, t235485, uint32_t(3)); }), NM(1736), SITE(146890)); })) ? (less(f16702(3.0, sd_99425, side8_99429, i_99430), Value(0.5), 0) ? (41.4 + (5.4 * num(f16702(3.0, sd_99425, side8_99429, i_99430)))) : (50.2 + (1.6 * num(f16702(3.0, sd_99425, side8_99429, i_99430))))) : (42.0 + (9.0 * num(f16702(3.0, sd_99425, side8_99429, i_99430)))));
if (truthy(({ const Value t235489 = ({ const Value t235487 = get(q2_99424, NM(331), SITE(146891)); !truthy(t235487) ? t235487 : Value((less(Value(s0_99433), add(get(q2_99424, NM(103), SITE(146892)), Value(40.0)), 0) || (s0_99433 > (num(get(q2_99424, NM(101), SITE(146893))) - 40.0)))); }); truthy(t235489) ? t235489 : lengthOf(({ const Value t235488[] = {w_99423, Value((s0_99433 - 3.0)), Value((s0_99433 + 3.0))}; call(G.locksNear_3590, undefined, t235488, uint32_t(3)); }), SITE(146894)); }))) {
continue;
}
{ double e_99436 = 0.0;
for (; (e_99436 < n3_99432); (e_99436 = (e_99436 + 1.0))) {
{
double s2_99437 = (s0_99433 + (e_99436 * 0.95)); double k_99438 = std::floor((s2_99437 / G.CHUNK_4473)); Value d_99439 = ({ const Value t235491 = get(self, NM(1074), SITE(146895)); ({ const Value t235492[] = {add(TX(13888), Value(std::floor((12.0 * num(f16702((4.0 + e_99436), sd_99425, side8_99429, i_99430))))))}; invoke(t235491, NM(75), SITE(146896), t235492, uint32_t(1)); }); });
Value l_99440 = ({ const Value t235493 = get(self, NM(425), SITE(146897)); ({ const Value t235494[] = {Value(k_99438)}; invoke(t235493, NM(75), SITE(146898), t235494, uint32_t(1)); }); });
if (!truthy(l_99440)) {
(void)({ const Value t235495 = get(self, NM(425), SITE(146899)); ({ const Value t235496[] = {Value(k_99438), (l_99440 = Value(array()))}; invoke(t235495, NM(76), SITE(146900), t235496, uint32_t(2)); }); });
}
(void)({ const Value t235497 = l_99440; ({ const Value t235498[] = {made(SHAPE(2293), {d_99439, Value(s2_99437), Value((z0_99434 + (0.5 * double(i32(e_99436) & i32(1.0))))), add(({ const Value t235499 = w_99423; ({ const Value t235500[] = {Value(s2_99437)}; invoke(t235499, NM(42), SITE(146901), t235500, uint32_t(1)); }); }), Value(0.1)), side8_99429, Value((double(i32(e_99436) & i32(1.0)) == 1.0))})}; invoke(t235497, NM(2), SITE(146902), t235498, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// line10 141519
Value w16998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_100716 = c.fn->held_()[0]; const Value w_100715 = c.fn->held_()[1]; const Value ox_100719 = c.fn->held_()[2]; const Value oy_100720 = c.fn->held_()[3]; const Value oz_100721 = c.fn->held_()[4]; const Value stops2_100734 = c.fn->held_()[5]; const Value tun_100731 = c.fn->held_()[6];  Value s2_100762 = c[0]; 
Value p_100763 = ({ const Value t238483 = T6_100716; ({ const Value t238484[] = {s2_100762, Value(object())}; invoke(t238483, NM(81), SITE(149259), t238484, uint32_t(2)); }); }); Value q2_100764 = ({ const Value t238485 = w_100715; ({ const Value t238486[] = {s2_100762}; invoke(t238485, NM(497), SITE(149260), t238486, uint32_t(1)); }); });
return ({ Obj* t238487 = object(13); t238487->put(NM(103), s2_100762); copyInto(t238487, ({ const Value t238488 = T6_100716; ({ const Value t238489[] = {s2_100762, Value(object())}; invoke(t238488, NM(1188), SITE(149261), t238489, uint32_t(2)); }); })); t238487->put(NM(7), Value((num(get(p_100763, NM(7), SITE(149262))) - num(ox_100719)))); t238487->put(NM(8), Value((num(get(p_100763, NM(8), SITE(149263))) - num(oy_100720)))); t238487->put(NM(493), Value((num(get(p_100763, NM(493), SITE(149264))) - num(oz_100721)))); t238487->put(NM(186), Value(std::cos(num(get(p_100763, NM(60), SITE(149265)))))); t238487->put(NM(126), Value(std::sin(num(get(p_100763, NM(60), SITE(149266)))))); t238487->put(NM(542), get(p_100763, NM(8), SITE(149267))); t238487->put(NM(806), q2_100764); t238487->put(NM(1784), Value((num(({ const Value t238490[] = {q2_100764}; call(G.farOf_299, undefined, t238490, uint32_t(1)); })) - 30.0))); t238487->put(NM(1785), ({ double t238495 = (30.0 - num(({ const Value t238491[] = {q2_100764}; call(G.nearOf_298, undefined, t238491, uint32_t(1)); }))); add(Value(t238495), (truthy(f16996(s2_100762, stops2_100734)) ? ({ const Value t238492 = self; ({ const Value t238493[] = {f16996(s2_100762, stops2_100734), s2_100762, Value((30.0 - num(({ const Value t238494[] = {q2_100764}; call(G.nearOf_298, undefined, t238494, uint32_t(1)); }))))}; invoke(t238492, NM(1525), SITE(149268), t238493, uint32_t(3)); }); }) : Value(0.0))); })); t238487->put(NM(1788), Value((30.0 - num(({ const Value t238496[] = {q2_100764}; call(G.nearOf_298, undefined, t238496, uint32_t(1)); }))))); t238487->put(NM(1793), f16992(s2_100762, tun_100731)); Value{t238487}; });
}
// function 141642
Value w17019(const Call& c) { (void)c;     Value q2_100865 = c[0]; 
return get(q2_100865, NM(140), SITE(149437));
}
// function 141803
Value w17045(const Call& c) { (void)c;   const Value at19_100742 = c.fn->held_()[0]; const Value oy_100720 = c.fn->held_()[1];  Value p_100984 = c[0]; Value o_100985 = c[1]; Value h4_100986 = c[2]; Value along4_100987 = c[3]; 
Value q2_100988 = f17000(p_100984, o_100985, h4_100986, oy_100720);
return listed({({ Value t238696 = element(q2_100988, 0.0); add(t238696, Value((num(get(p_100984, NM(126), SITE(149482))) * num(along4_100987)))); }), element(q2_100988, 1.0), Value(({ Value t238697 = element(q2_100988, 2.0); (num(t238697) - (num(get(p_100984, NM(186), SITE(149483))) * num(along4_100987))); }))});
}
// grove 141932
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101074 = c[0]; 
Value q2_101075 = ({ const Value t238852 = self; ({ const Value t238853[] = {k_101074}; invoke(t238852, NM(1558), SITE(149650), t238853, uint32_t(1)); }); });
(void)({ const Value t238854 = self; ({ const Value t238855[] = {q2_101075, Value((num(k_101074) * G.WOOD7_4683))}; invoke(t238854, NM(3497), SITE(149651), t238855, uint32_t(2)); }); });
(void)({ const Value t238856 = self; ({ const Value t238857[] = {q2_101075, Value(((num(k_101074) * G.WOOD7_4683) + 100.0))}; invoke(t238856, NM(3497), SITE(149652), t238857, uint32_t(2)); }); });
return ({ const Value t238858 = self; ({ const Value t238859[] = {q2_101075}; invoke(t238858, NM(3498), SITE(149653), t238859, uint32_t(1)); }); });
}
// back 142131
Value w17106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101263 = c[0]; Value m3_101264 = c[1]; 
return ({ Obj* t239235 = object(3); copyInto(t239235, p_101263); t239235->put(NM(7), Value(({ Value t239236 = get(p_101263, NM(7), SITE(149917)); (num(t239236) - (num(get(p_101263, NM(126), SITE(149918))) * num(m3_101264))); }))); t239235->put(NM(493), ({ Value t239237 = get(p_101263, NM(493), SITE(149919)); add(t239237, Value((num(get(p_101263, NM(186), SITE(149920))) * num(m3_101264)))); })); Value{t239235}; });
}
// function 142262
Value w17139(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101458 = c[0]; 
return Value((less(X_101434, Value((num(get(q3_101458, NM(103), SITE(150232))) - 14.0)), 1) && less(X_101434, add(get(q3_101458, NM(101), SITE(150233)), Value(14.0)), 0)));
}
// function 142310
Value w17146(const Call& c) { (void)c;     Value q2_101477 = c[0]; 
return Value((truthy(get(q2_101477, NM(138), SITE(150248))) ? 1.0 : 0.0));
}
// function 142500
Value w17171(const Call& c) { (void)c;     Value i_101698 = c[0]; 
return Value(equal(get(i_101698, NM(83), SITE(150648)), TX(495)));
}
// r4 143592
double f17282(double k_102446, Value e_102438) { 
double x_102447 = (std::sin(((num(get(e_102438, NM(126), SITE(152787))) * 12.9898) + (k_102446 * 78.233))) * 43758.5453);
return (x_102447 - std::floor(x_102447));
}
// cross5 145069
Value w17341(const Call& c) { (void)c;     Value a2_102659 = c[0]; Value b_102660 = c[1]; 
return listed({Value(({ double t242271 = ({ Value t242269 = element(a2_102659, 1.0); (num(t242269) * num(element(b_102660, 2.0))); }); (t242271 - ({ Value t242270 = element(a2_102659, 2.0); (num(t242270) * num(element(b_102660, 1.0))); })); })), Value(({ double t242274 = ({ Value t242272 = element(a2_102659, 2.0); (num(t242272) * num(element(b_102660, 0.0))); }); (t242274 - ({ Value t242273 = element(a2_102659, 0.0); (num(t242273) * num(element(b_102660, 2.0))); })); })), Value(({ double t242277 = ({ Value t242275 = element(a2_102659, 0.0); (num(t242275) * num(element(b_102660, 1.0))); }); (t242277 - ({ Value t242276 = element(a2_102659, 1.0); (num(t242276) * num(element(b_102660, 0.0))); })); }))});
}
// tex 145365
Value w17404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102902 = c[0]; Value h4_102903 = c[1]; Value t242648 = c[2]; if (t242648.undef()) t242648 = Value(true); Value mips_102904 = t242648; 
Value t_102905 = made(SHAPE(2370), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0))), w_102902, h4_102903, mips_102904});
(void)({ const Value t242649 = self; ({ const Value t242650[] = {TX(13936), get(t_102905, NM(80), SITE(153241)), w_102902, h4_102903, mips_102904}; invoke(t242649, NM(1173), SITE(153242), t242650, uint32_t(5)); }); });
return t_102905;
}
// tell 145513
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_102956 = c[0]; 
Value T6_102957 = ({ const Value t242811 = self; Value t242810 = get(t242811, NM(2319), SITE(153441)); if (!truthy(t242810)) { t242810 = construct(global(NM(679), SITE(153443)), nullptr, uint32_t(0)); set(t242811, NM(2319), t242810, SITE(153442)); } t242810; }); Value seen4_102958 = construct(global(NM(306), SITE(153444)), nullptr, uint32_t(0));
for (Walk t242812(listed({TX(1125), TX(4835), TX(2054)})); t242812.next();) { Value map_102961 = t242812.now();
for (Walk t242813(element(sc_102956, map_102961)); t242813.next();) { const Value t242814 = listOf(t242813.now()); Value k_102962 = element(t242814, 0.0); Value q2_102963 = element(t242814, 1.0);
{
Value key7_102964 = add(map_102961, k_102962);
(void)({ const Value t242815 = seen4_102958; ({ const Value t242816[] = {key7_102964}; invoke(t242815, NM(307), SITE(153445), t242816, uint32_t(1)); }); });
Box* e_102965 = box(({ const Value t242817 = T6_102957; ({ const Value t242818[] = {key7_102964}; invoke(t242817, NM(75), SITE(153446), t242818, uint32_t(1)); }); }));
if ((!truthy(e_102965->v) || !equal(get(e_102965->v, NM(806), SITE(153447)), q2_102963))) {
{
(void)({ const Value t242819 = T6_102957; ({ const Value t242820[] = {key7_102964, (e_102965->v = made(SHAPE(2372), {q2_102963, map_102961, k_102962, construct(global(NM(679), SITE(153448)), nullptr, uint32_t(0))}))}; invoke(t242819, NM(76), SITE(153449), t242820, uint32_t(2)); }); });
(void)({ const Value t242821 = self; ({ const Value t242822[] = {TX(13942), get(self, NM(1973), SITE(153450)), map_102961, k_102962, made(SHAPE(2373), {get(q2_102963, NM(103), SITE(153451)), get(q2_102963, NM(85), SITE(153452)), get(q2_102963, NM(7), SITE(153453)), get(q2_102963, NM(8), SITE(153454)), get(q2_102963, NM(493), SITE(153455)), f17419(get(q2_102963, NM(104), SITE(153456))), f17419(get(q2_102963, NM(695), SITE(153457))), f17419(get(q2_102963, NM(2621), SITE(153458))), f17419(get(q2_102963, NM(552), SITE(153459))), ({ const Value t242823 = get(q2_102963, NM(802), SITE(153460)); truthy(t242823) ? t242823 : Value(0.0); }), ({ const Value t242824 = get(q2_102963, NM(424), SITE(153461)); truthy(t242824) ? t242824 : Value(0.0); }), ({ const Value t242825 = get(q2_102963, NM(1985), SITE(153462)); truthy(t242825) ? t242825 : Value(0.0); }), f17419(get(q2_102963, NM(1813), SITE(153463))), lengthOf(({ const Value t242826 = get(q2_102963, NM(663), SITE(153464)); ({ const Value t242827[] = {Value(function(w17420, "", 1, {self}, 2))}; invoke(t242826, NM(70), SITE(153465), t242827, uint32_t(1)); }); }), SITE(153466)), ({ const Value t242828 = get(q2_102963, NM(197), SITE(153467)); truthy(t242828) ? t242828 : Value(array()); }), ({ const Value t242829 = get(q2_102963, NM(1088), SITE(153468)); truthy(t242829) ? t242829 : Value(array()); }), ({ const Value t242831 = ({ const Value t242830 = get(q2_102963, NM(3502), SITE(153469)); truthy(t242830) ? t242830 : Value(array()); }); ({ const Value t242832[] = {Value(function(w17421, "", 1, {}, 2))}; invoke(t242831, NM(16), SITE(153470), t242832, uint32_t(1)); }); })})}; invoke(t242821, NM(1173), SITE(153471), t242822, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242833 = get(q2_102963, NM(1049), SITE(153472)); !truthy(t242833) ? t242833 : Value(!truthy(get(e_102965->v, NM(1049), SITE(153473)))); }))) {
{
(void)({ const bool t242834 = true; set(e_102965->v, NM(1049), Value(t242834), SITE(153474)); t242834; });
(void)({ const Value t242835 = self; ({ const Value t242836[] = {TX(5330), get(self, NM(1973), SITE(153475)), k_102962, f17419(get(q2_102963, NM(1049), SITE(153476))), f17419(get(get(sc_102956, NM(1049), SITE(153477)), NM(1434), SITE(153478)))}; invoke(t242835, NM(1173), SITE(153479), t242836, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t242837 = get(q2_102963, NM(54), SITE(153480)); !truthy(t242837) ? t242837 : Value(!truthy(get(e_102965->v, NM(54), SITE(153481)))); }))) {
{
(void)({ const bool t242838 = true; set(e_102965->v, NM(54), Value(t242838), SITE(153482)); t242838; });
(void)({ const Value t242839 = self; ({ const Value t242840[] = {TX(27), get(self, NM(1973), SITE(153483)), k_102962, f17419(get(q2_102963, NM(54), SITE(153484))), f17419(get(sc_102956, NM(3460), SITE(153485)))}; invoke(t242839, NM(1173), SITE(153486), t242840, uint32_t(5)); }); });
}
}
(void)({ const Value t242841 = get(q2_102963, NM(663), SITE(153487)); ({ const Value t242842[] = {Value(function(w17422, "", 2, {Value(reinterpret_cast<uint64_t>(e_102965), 0), map_102961, k_102962, self}, 2))}; invoke(t242841, NM(21), SITE(153488), t242842, uint32_t(1)); }); });
}
}
}
for (Walk t242843(get(sc_102956, NM(721), SITE(153489))); t242843.next();) { const Value t242844 = listOf(t242843.now()); Value k_102971 = element(t242844, 0.0); Value q2_102972 = element(t242844, 1.0);
{
Value key7_102973 = add(TX(2688), k_102971); Value c2_102974 = get(q2_102972, NM(1820), SITE(153490));
if (!truthy(c2_102974)) {
continue;
}
(void)({ const Value t242845 = seen4_102958; ({ const Value t242846[] = {key7_102973}; invoke(t242845, NM(307), SITE(153491), t242846, uint32_t(1)); }); });
if (!equal(({ Value t242848; t242848 = ({ const Value t242851 = ({ const Value t242849 = T6_102957; ({ const Value t242850[] = {key7_102973}; invoke(t242849, NM(75), SITE(153492), t242850, uint32_t(1)); }); }); if (t242851.none()) goto L242847; get(t242851, NM(186), SITE(153493)); }); L242847: t242848; }), c2_102974)) {
{
(void)({ const Value t242852 = T6_102957; ({ const Value t242853[] = {key7_102973, made(SHAPE(2374), {c2_102974, TX(2688), k_102971})}; invoke(t242852, NM(76), SITE(153494), t242853, uint32_t(2)); }); });
(void)({ const Value t242854 = self; ({ const Value t242855[] = {TX(13943), get(self, NM(1973), SITE(153495)), k_102971, made(SHAPE(2375), {get(q2_102972, NM(477), SITE(153496)), get(q2_102972, NM(493), SITE(153497)), get(q2_102972, NM(542), SITE(153498)), get(q2_102972, NM(212), SITE(153499)), get(c2_102974, NM(321), SITE(153500)), get(c2_102974, NM(322), SITE(153501)), get(c2_102974, NM(368), SITE(153502)), get(c2_102974, NM(369), SITE(153503)), get(get(c2_102974, NM(174), SITE(153504)), NM(80), SITE(153505)), get(c2_102974, NM(66), SITE(153506)), get(q2_102972, NM(1185), SITE(153507)), f17419(get(q2_102972, NM(713), SITE(153508))), f17419(get(q2_102972, NM(302), SITE(153509)))})}; invoke(t242854, NM(1173), SITE(153510), t242855, uint32_t(4)); }); });
}
}
}
}
for (Walk t242856(T6_102957); t242856.next();) { const Value t242857 = listOf(t242856.now()); Value key7_102975 = element(t242857, 0.0); Value e_102976 = element(t242857, 1.0);
if (!truthy(({ const Value t242858 = seen4_102958; ({ const Value t242859[] = {key7_102975}; invoke(t242858, NM(84), SITE(153511), t242859, uint32_t(1)); }); }))) {
{
(void)({ const Value t242860 = T6_102957; ({ const Value t242861[] = {key7_102975}; invoke(t242860, NM(115), SITE(153512), t242861, uint32_t(1)); }); });
(void)({ const Value t242862 = self; ({ const Value t242863[] = {TX(13944), get(self, NM(1973), SITE(153513)), get(e_102976, NM(16), SITE(153514)), get(e_102976, NM(152), SITE(153515))}; invoke(t242862, NM(1173), SITE(153516), t242863, uint32_t(4)); }); });
}
}
}
(void)({ const Value t242864 = get(self, NM(522), SITE(153517)); invoke(t242864, NM(172), SITE(153518), nullptr, uint32_t(0)); });
return undefined;
}
// function 147997
Value w17628(const Call& c) { (void)c;     Value v_104147 = c[0]; 
return Value((num(v_104147) / 255.0));
}
// sc0 148617
Value w17661(const Call& c) { (void)c;     Value A3_104329 = c[0]; 
return ({ const Value t246368 = get(get(A3_104329, NM(173), SITE(156559)), NM(62), SITE(156560)); invoke(t246368, NM(1411), SITE(156561), nullptr, uint32_t(0)); });
}
// function 148691
Value w17678(const Call& c) { (void)c;   const double k__104371 = num(c.fn->held_()[0]); const Value S44_104372 = c.fn->held_()[1]; const Value o_104378 = c.fn->held_()[2];  Value v_104379 = c[0]; Value i_104380 = c[1]; 
return Value(({ double t246501 = (num(v_104379) * (1.0 - (0.6 * k__104371))); (t246501 + ({ double t246500 = (k__104371 * num(element(S44_104372, i_104380))); (t246500 * (0.45 + ((0.55 * num(element(o_104378, i_104380))) / 230.0))); })); }));
}
// function 149029
Value w17707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104513 = c.fn->held_()[0]; const Value L5_104514 = c.fn->held_()[1];   
return ({ const Value t247476 = get(self, NM(1186), SITE(157569)); ({ const Value t247477[] = {self, K2_104513, L5_104514}; invoke(t247476, NM(1187), SITE(157570), t247477, uint32_t(3)); }); });
}
// function 149062
Value w17712(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0];  Value q3_104604 = c[0]; 
return ({ const Value t247517 = ({ const bool t247516 = less((truthy(get(q3_104604, NM(212), SITE(157599))) ? ({ Value t247515 = get(q3_104604, NM(477), SITE(157596)); add(t247515, get(q3_104604, NM(322), SITE(157597))); }) : get(q3_104604, NM(477), SITE(157598))), s2_104482, 1); !t247516 ? Value(t247516) : get(q3_104604, NM(174), SITE(157600)); }); !truthy(t247517) ? t247517 : get(q3_104604, NM(302), SITE(157601)); });
}
// function 149793
Value w17791(const Call& c) { (void)c;      
return undefined;
}
// driver 152295
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106173 = c[0]; Value layer_106174 = c[1]; 
Value a2_106175 = ({ const Value t251207 = ({ const Value t251206[] = {TX(4719), x_106173, layer_106174}; construct(G.Actor2_5055, t251206, uint32_t(3)); }); set(self, NM(1778), t251207, SITE(160719)); t251207; });
(void)({ const Value t251210 = ({ const Value t251209 = ({ const Value t251208 = self; invoke(t251208, NM(880), SITE(160720), nullptr, uint32_t(0)); }); set(a2_106175, NM(256), t251209, SITE(160721)); t251209; }); set(a2_106175, NM(481), t251210, SITE(160722)); t251210; });
if (truthy(get(self, NM(1082), SITE(160723)))) {
(void)({ const bool t251211 = false; set(a2_106175, NM(310), Value(t251211), SITE(160724)); t251211; });
}
(void)({ const Value t251212 = get(self, NM(200), SITE(160725)); ({ const Value t251213[] = {a2_106175}; invoke(t251212, NM(2), SITE(160726), t251213, uint32_t(1)); }); });
return a2_106175;
}
// function 153801
Value w18072(const Call& c) { (void)c;   const Value q2_106937 = c.fn->held_()[0];  Value i_106938 = c[0]; 
return ({ const Value t253679[] = {({ const Value t253680 = element(q2_106937, 1.0); ({ const Value t253681[] = {i_106938, add(i_106938, Value(2.0))}; invoke(t253680, NM(74), SITE(162790), t253681, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162789)), undefined, t253679, uint32_t(2)); });
}
// over_ 154066
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_107074 = c[0]; Value L5_107075 = c[1]; 
Value m3_107076 = get(self, NM(302), SITE(163220)); Value C7_107077 = get(self, NM(186), SITE(163221)); double x12_107078 = (num(get(C7_107077, NM(85), SITE(163222))) / 2.0); double hc_107079 = (num(get(C7_107077, NM(140), SITE(163223))) * 0.42); double R22_107080 = (({ double t254123 = Jpow(num(get(C7_107077, NM(85), SITE(163224))), 2.0); (t254123 + Jpow(num(get(C7_107077, NM(140), SITE(163225))), 2.0)); }) / 12.0); Value box11_107081 = listed({listed({Value((-x12_107078)), Value(0.25)}), listed({get(C7_107077, NM(148), SITE(163226)), Value(0.0)}), listed({get(C7_107077, NM(149), SITE(163227)), Value(0.0)}), listed({Value(x12_107078), Value(0.3)}), listed({Value(((-x12_107078) * 0.72)), Value((num(get(C7_107077, NM(140), SITE(163228))) * 0.72))}), listed({Value(((-x12_107078) * 0.25)), get(C7_107077, NM(140), SITE(163229))}), listed({Value((x12_107078 * 0.2)), get(C7_107077, NM(140), SITE(163230))}), listed({Value((x12_107078 * 0.8)), Value((num(get(C7_107077, NM(140), SITE(163231))) * 0.62))})}); double S44_107082 = std::sin(num(get(m3_107076, NM(787), SITE(163232)))); double K2_107083 = std::cos(num(get(m3_107076, NM(787), SITE(163233))));
double low9_107084 = 1000000000.0; double at19_107085 = 0.0;
for (Walk t254124(box11_107081); t254124.next();) { const Value t254125 = listOf(t254124.now()); Value a2_107089 = element(t254125, 0.0); Value b_107090 = element(t254125, 1.0);
{
double y_107091 = ({ double t254126 = (num(a2_107089) * S44_107082); (t254126 + (num(b_107090) * K2_107083)); });
if ((y_107091 < low9_107084)) {
{
(void)(low9_107084 = y_107091);
(void)(at19_107085 = ({ double t254127 = (num(a2_107089) * K2_107083); (t254127 - (num(b_107090) * S44_107082)); }));
}
}
}
}
double cx_107086 = ((-hc_107079) * S44_107082); double d_107087 = (cx_107086 - at19_107085); Value was_107088 = get(self, NM(191), SITE(163234));
(void)({ const double t254128 = (-low9_107084); set(self, NM(882), Value(t254128), SITE(163235)); t254128; });
(void)({ const Value t254129 = m3_107076; const Value t254131 = get(t254129, NM(3817), SITE(163236)); const Value t254132 = add(t254131, Value(((((-G.G17_5093) * d_107087) / ((R22_107080 + (d_107087 * d_107087)) + ((hc_107079 * hc_107079) * 0.5))) * num(h4_107074)))); set(t254129, NM(3817), t254132, SITE(163237)); t254132; });
if ((!truthy(get(self, NM(993), SITE(163238))) && less(get(m3_107076, NM(787), SITE(163239)), Value(1.35), 0))) {
(void)({ const Value t254133 = m3_107076; const Value t254135 = get(t254133, NM(3817), SITE(163240)); const Value t254136 = add(t254135, Value((6.5 * num(h4_107074)))); set(t254133, NM(3817), t254136, SITE(163241)); t254136; });
}
if ((!equal(was_107088, ({ 0.0; undefined; })) && (std::fabs((at19_107085 - num(was_107088))) > 0.5))) {
{
(void)({ const Value t254137 = m3_107076; const Value t254139 = get(t254137, NM(3817), SITE(163242)); const double t254140 = (num(t254139) * 0.52); set(t254137, NM(3817), Value(t254140), SITE(163243)); t254140; });
if (less(get(m3_107076, NM(787), SITE(163244)), Value(1.2), 1)) {
{
(void)({ const double t254141 = 1.0; set(self, NM(993), Value(t254141), SITE(163245)); t254141; });
{ double i_107092 = 0.0;
for (; (i_107092 < 6.0); (i_107092 = (i_107092 + 1.0))) {
(void)({ const Value t254143 = L5_107075; ({ const Value t254144[] = {Value(5.0), ({ Value t254145 = get(m3_107076, NM(7), SITE(163246)); add(t254145, Value(at19_107085)); }), Value(0.05), Value((num(get(m3_107076, NM(2863), SITE(163247))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t254143, NM(1018), SITE(163248), t254144, uint32_t(7)); }); });
} }
{ double i_107093 = 0.0;
for (; (i_107093 < 5.0); (i_107093 = (i_107093 + 1.0))) {
(void)({ const Value t254147 = L5_107075; ({ const Value t254148[] = {((i_107093 < 3.0) ? get(G.BIT_4571, NM(3447), SITE(163249)) : get(G.BIT_4571, NM(228), SITE(163250))), ({ Value t254149 = get(m3_107076, NM(7), SITE(163251)); add(t254149, Value(at19_107085)); }), Value(0.3), Value(({ Value t254151 = get(m3_107076, NM(2863), SITE(163252)); (num(t254151) * (0.4 + (0.5 * num(({ const Value t254150[] = {Value(i_107093)}; call(G.rand_5094, undefined, t254150, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t254152[] = {Value((i_107093 + 3.0))}; call(G.rand_5094, undefined, t254152, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t254153[] = {Value(i_107093)}; call(G.rand_5094, undefined, t254153, uint32_t(1)); }))))), Value(0.04)}; invoke(t254147, NM(3450), SITE(163253), t254148, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t254154 = at19_107085; set(self, NM(191), Value(t254154), SITE(163254)); t254154; });
(void)({ const Value t254155 = m3_107076; const Value t254157 = get(t254155, NM(787), SITE(163255)); const Value t254158 = add(t254157, Value((num(get(m3_107076, NM(3817), SITE(163256))) * num(h4_107074)))); set(t254155, NM(787), t254158, SITE(163257)); t254158; });
(void)({ const Value t254159 = m3_107076; const Value t254161 = get(t254159, NM(3817), SITE(163258)); const double t254162 = (num(t254161) * (1.0 - (0.6 * num(h4_107074)))); set(t254159, NM(3817), Value(t254162), SITE(163259)); t254162; });
(void)({ const double t254165 = Jmax(0.0, ({ Value t254164 = get(m3_107076, NM(2863), SITE(163260)); (num(t254164) - (({ double t254163 = (truthy(get(self, NM(993), SITE(163261))) ? 0.42 : 0.05); (t254163 * G.G17_5093); }) * num(h4_107074))); })); set(m3_107076, NM(2863), Value(t254165), SITE(163262)); t254165; });
(void)({ const Value t254166 = m3_107076; const Value t254168 = get(t254166, NM(7), SITE(163263)); const Value t254169 = add(t254168, Value((num(get(m3_107076, NM(2863), SITE(163264))) * num(h4_107074)))); set(t254166, NM(7), t254169, SITE(163265)); t254169; });
return undefined;
}
// bits 154216
Value w18097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107190 = c[0]; Value q2_107191 = c[1]; 
Value f3_107192 = get(self, NM(767), SITE(163423)); Value B14_107193 = ({ Value t254362; t254362 = ({ const Value t254363 = f3_107192; if (t254363.none()) goto L254361; get(t254363, NM(365), SITE(163424)); }); L254361: t254362; });
if (!truthy(B14_107193)) {
return undefined;
}
Value H7_107194 = ({ const Value t254365 = self; Value t254364 = get(t254365, NM(1803), SITE(163425)); if (!truthy(t254364)) { t254364 = ({ const Value t254366[] = {Value(1500.0)}; construct(G.Heap_4714, t254366, uint32_t(1)); }); set(t254365, NM(1803), t254364, SITE(163426)); } t254364; }); Value e_107195 = get(A3_107190, NM(287), SITE(163427));
(void)({ const double t254367 = 0.0; set(H7_107194, NM(126), Value(t254367), SITE(163428)); t254367; });
Value body3_107196 = get(self, NM(193), SITE(163429)); Value COL2_107197 = made(SHAPE(2483), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_107198 = 0.0;
for (; ({ double t254369 = i_107198; less(Value(t254369), lengthOf(B14_107193, SITE(163430)), 0); }); (void)(i_107198 = (i_107198 + 11.0))) {
if (less(element(B14_107193, (i_107198 + 9.0)), Value(0.0), 1)) {
{
double j_107199 = ((i_107198 / 11.0) * 3.0); Value ty_107200 = element(B14_107193, (i_107198 + 8.0)); Value o_107201 = ({ const Value t254370 = self; ({ const Value t254371[] = {A3_107190, q2_107191, element(B14_107193, i_107198), element(get(f3_107192, NM(867), SITE(163431)), j_107199), element(B14_107193, (i_107198 + 1.0))}; invoke(t254370, NM(81), SITE(163432), t254371, uint32_t(5)); }); }); double dx_107202 = ({ Value t254372 = element(o_107201, 0.0); (num(t254372) - num(element(e_107195, 0.0))); }); double dy_107203 = ({ Value t254373 = element(o_107201, 1.0); (num(t254373) - num(element(e_107195, 1.0))); }); double dz_107204 = ({ Value t254374 = element(o_107201, 2.0); (num(t254374) - num(element(e_107195, 2.0))); }); double d_107205 = ((dx_107202 * dx_107202) + (dz_107204 * dz_107204));
if (((d_107205 > 14400.0) || (d_107205 < 1.4))) {
continue;
}
Value a2_107206 = element(B14_107193, (i_107198 + 6.0)); Value b_107207 = element(B14_107193, (i_107198 + 7.0)); Value c2_107208 = ({ const Value t254375 = element(COL2_107197, ty_107200); truthy(t254375) ? t254375 : body3_107196; }); Value h4_107209 = get(({ const Value t254376 = get(A3_107190, NM(1556), SITE(163433)); ({ const Value t254377[] = {({ Value t254378 = get(q2_107191, NM(81), SITE(163434)); add(t254378, element(B14_107193, i_107198)); }), Value(object())}; invoke(t254376, NM(81), SITE(163435), t254377, uint32_t(2)); }); }), NM(60), SITE(163436)); Value y_107210 = add(h4_107209, ((equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163441))) || equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163442)))) ? Value(({ double t254380 = (0.25 * std::sin(num(element(get(f3_107192, NM(867), SITE(163437)), (j_107199 + 2.0))))); (t254380 + (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163439))) ? (0.6 * std::sin(num(({ double t254379 = (num(element(B14_107193, (i_107198 + 4.0))) * 0.35); add(Value(t254379), element(get(f3_107192, NM(867), SITE(163438)), (j_107199 + 2.0))); })))) : 0.0)); })) : element(get(f3_107192, NM(867), SITE(163440)), (j_107199 + 2.0)))); Value F6_107211 = listed({Value(std::sin(num(y_107210))), Value(0.0), Value((-std::cos(num(y_107210))))}); Value R6_107212 = listed({Value(std::cos(num(y_107210))), Value(0.0), Value(std::sin(num(y_107210)))});
Value st6_107213 = element(B14_107193, (i_107198 + 9.0)); bool lying5_107214 = less(st6_107213, Value(1.0), 1); bool disc2_107215 = (((equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163443))) || equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163444)))) || equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163445)))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163446))));

if (disc2_107215) {
{
double wide4_107236 = ((equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163448))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163449)))) ? 0.015 : (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163447))) ? 0.1 : 0.08)); double N8_107237 = 10.0; Value E12_107238 = F6_107211; Value E2_107239 = (lying5_107214 ? R6_107212 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_107240 = (lying5_107214 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R6_107212); Value rim4_107241 = (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163451))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163450))) ? null : c2_107208));
{ double n3_107242 = 0.0;
for (; (n3_107242 < N8_107237); (n3_107242 = (n3_107242 + 1.0))) {
{
double t0_107243 = ({ double t254383 = (-num(element(B14_107193, (i_107198 + 4.0)))); (t254383 + (({ double t254382 = n3_107242; (t254382 * G.TAU64_5091); }) / N8_107237)); }); double t1_107244 = (t0_107243 + (G.TAU64_5091 / N8_107237)); double c0_107245 = (std::cos(t0_107243) * num(a2_107206)); double s0_107246 = (std::sin(t0_107243) * num(a2_107206)); double c1_107247 = (std::cos(t1_107244) * num(a2_107206)); double s1_107248 = (std::sin(t1_107244) * num(a2_107206));
(void)({ const Value t254384 = H7_107194; ({ const Value t254385[] = {f18098(c0_107245, s0_107246, (-wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, (-wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, wide4_107236, E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c0_107245, s0_107246, wide4_107236, E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_107243))))))}; invoke(t254384, NM(1749), SITE(163452), t254385, uint32_t(5)); }); });
double m3_107249 = (equal(ty_107200, get(G.BIT_4571, NM(979), SITE(163454))) ? 0.58 : (equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163453))) ? 0.66 : 0.02));
for (Walk t254386(listed({Value((-1.0)), Value(1.0)})); t254386.next();) { Value s2_107250 = t254386.now();
{
(void)({ const Value t254387 = H7_107194; ({ const Value t254388[] = {f18098(c0_107245, s0_107246, (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098(c1_107247, s1_107248, (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * m3_107249), (s1_107248 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c0_107245 * m3_107249), (s0_107246 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(((equal(ty_107200, get(G.BIT_4571, NM(440), SITE(163455))) || equal(ty_107200, get(G.BIT_4571, NM(38), SITE(163456)))) ? (truthy(double(i32(n3_107242) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t254387, NM(1749), SITE(163457), t254388, uint32_t(5)); }); });
if (truthy(({ const Value t254389 = rim4_107241; !truthy(t254389) ? t254389 : Value(equal(ty_107200, get(G.BIT_4571, NM(150), SITE(163458)))); }))) {
(void)({ const Value t254390 = H7_107194; ({ const Value t254391[] = {f18098((c0_107245 * m3_107249), (s0_107246 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * m3_107249), (s1_107248 * m3_107249), (num(s2_107250) * wide4_107236), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c1_107247 * 0.05), (s1_107248 * 0.05), ((num(s2_107250) * wide4_107236) * 0.7), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18098((c0_107245 * 0.05), (s0_107246 * 0.05), ((num(s2_107250) * wide4_107236) * 0.7), E12_107238, E2_107239, E32_107240, dx_107202, dy_107203, dz_107204), f18099(rim4_107241, Value((truthy(double(i32(n3_107242) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t254390, NM(1749), SITE(163459), t254391, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S44_107218 = std::sin(num(element(B14_107193, (i_107198 + 4.0)))); double K2_107219 = std::cos(num(element(B14_107193, (i_107198 + 4.0)))); Value E1_107220 = listed({Value((num(element(F6_107211, 0.0)) * K2_107219)), Value(S44_107218), Value((num(element(F6_107211, 2.0)) * K2_107219))}); Value E3_107221 = listed({Value(((-num(element(F6_107211, 0.0))) * S44_107218)), Value(K2_107219), Value(((-num(element(F6_107211, 2.0))) * S44_107218))}); double across4_107222 = (equal(ty_107200, get(G.BIT_4571, NM(3452), SITE(163468))) ? (num(get(get(self, NM(186), SITE(163460)), NM(4), SITE(163461))) * 0.46) : (equal(ty_107200, get(G.BIT_4571, NM(390), SITE(163467))) ? 0.8 : ((((equal(ty_107200, get(G.BIT_4571, NM(945), SITE(163463))) || equal(ty_107200, get(G.BIT_4571, NM(3451), SITE(163464)))) || equal(ty_107200, get(G.BIT_4571, NM(3770), SITE(163465)))) || equal(ty_107200, get(G.BIT_4571, NM(1529), SITE(163466)))) ? (num(b_107207) * 0.7) : (equal(ty_107200, get(G.BIT_4571, NM(1266), SITE(163462))) ? 0.07 : (num(a2_107206) * 0.42))))); double L1_107223 = (equal(ty_107200, get(G.BIT_4571, NM(3452), SITE(163469))) ? 0.1 : (num(a2_107206) * 0.5)); double t_107224 = (equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163471))) ? 0.003 : (equal(ty_107200, get(G.BIT_4571, NM(3447), SITE(163470))) ? 0.008 : Jmin(0.05, (num(b_107207) * 0.5)))); Value tone3_107225 = ({ const Value t254392[] = {Value((0.86 + (0.2 * num(element(E3_107221, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_5088, undefined, t254392, uint32_t(3)); });
double skew_107226 = ((equal(ty_107200, get(G.BIT_4571, NM(3447), SITE(163472))) || equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163473)))) ? 0.45 : 0.0);
(void)({ const Value t254393 = H7_107194; ({ const Value t254394[] = {f18098((-L1_107223), (-across4_107222), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, tone3_107225)}; invoke(t254393, NM(1749), SITE(163474), t254394, uint32_t(5)); }); });
if (!equal(ty_107200, get(G.BIT_4571, NM(228), SITE(163475)))) {
{
(void)({ const Value t254395 = H7_107194; ({ const Value t254396[] = {f18098((-L1_107223), (-across4_107222), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), ({ Value t254397 = (equal(ty_107200, get(G.BIT_4571, NM(3447), SITE(163476))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_107208); f18099(t254397, Value((num(tone3_107225) * 0.7))); })}; invoke(t254395, NM(1749), SITE(163477), t254396, uint32_t(5)); }); });
if ((t_107224 > 0.01)) {
{
(void)({ const Value t254398 = H7_107194; ({ const Value t254399[] = {f18098((-L1_107223), (-across4_107222), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((-L1_107223), (-across4_107222), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(((-L1_107223) * 0.8), (across4_107222 * 0.8), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(0.8))}; invoke(t254398, NM(1749), SITE(163478), t254399, uint32_t(5)); }); });
(void)({ const Value t254400 = H7_107194; ({ const Value t254401[] = {f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098(L1_107223, ((-across4_107222) * (1.0 - skew_107226)), t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, t_107224, E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18098((L1_107223 * (1.0 - skew_107226)), across4_107222, (-t_107224), E1_107220, R6_107212, E3_107221, dx_107202, dy_107203, dz_107204), f18099(c2_107208, Value(0.7))}; invoke(t254400, NM(1749), SITE(163479), t254401, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H7_107194, NM(126), SITE(163480)))) {
return undefined;
}
(void)({ const Value t254402 = get(A3_107190, NM(522), SITE(163481)); ({ const Value t254403[] = {TX(1968)}; invoke(t254402, NM(839), SITE(163482), t254403, uint32_t(1)); }); });
(void)({ const Value t254404 = get(A3_107190, NM(522), SITE(163483)); ({ const Value t254405[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t254404, NM(76), SITE(163484), t254405, uint32_t(2)); }); });
(void)({ const Value t254406 = get(A3_107190, NM(522), SITE(163485)); ({ const Value t254407[] = {TX(2687), Value(1.0)}; invoke(t254406, NM(76), SITE(163486), t254407, uint32_t(2)); }); });
(void)({ const Value t254408 = get(A3_107190, NM(522), SITE(163487)); ({ const Value t254409[] = {TX(1968), get(H7_107194, NM(116), SITE(163488)), Value((num(get(H7_107194, NM(126), SITE(163489))) * 7.0))}; invoke(t254408, NM(1015), SITE(163490), t254409, uint32_t(3)); }); });
return undefined;
}
// paved2 156176
Value w18308(const Call& c) { (void)c;     Value t257230 = c[0]; if (t257230.undef()) t257230 = Value(object()); Value o_108105 = t257230; 
return ({ Obj* t257231 = object(9); t257231->put(NM(176), Value(0.0)); t257231->put(NM(590), Value(0.0)); t257231->put(NM(3895), Value((-1.0))); t257231->put(NM(2020), Value(1000000000.0)); t257231->put(NM(183), Value(1.0)); t257231->put(NM(2019), Value(0.0)); t257231->put(NM(673), Value(1.0)); t257231->put(NM(221), TX(2)); copyInto(t257231, o_108105); Value{t257231}; });
}
// struck 156812
Value w18353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108228 = c[0]; Value a2_108229 = c[1]; 
Value by3_108230 = ({ const Value t257513 = self; ({ const Value t257514[] = {element(a2_108229, 2.0)}; invoke(t257513, NM(425), SITE(166552), t257514, uint32_t(1)); }); }); bool me_108231 = ({ Value t257515 = element(a2_108229, 3.0); equal(t257515, get(self, NM(1283), SITE(166553))); }); Value o_108232 = (me_108231 ? get(H7_108228, NM(1062), SITE(166554)) : (truthy(get(self, NM(2415), SITE(166559))) ? (({ Value t257520 = element(a2_108229, 3.0); less(t257520, Value(G.CAR0_5205), 3); }) ? ({ const Value t257516 = get(get(H7_108228, NM(1186), SITE(166555)), NM(117), SITE(166556)); ({ const Value t257517[] = {Value(function(w18354, "", 1, {a2_108229}, 2))}; invoke(t257516, NM(208), SITE(166557), t257517, uint32_t(1)); }); }) : ({ const Value t257518 = self; ({ const Value t257519[] = {element(a2_108229, 3.0)}; invoke(t257518, NM(425), SITE(166558), t257519, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t257526 = ({ const Value t257525 = ({ const bool t257524 = (!truthy(({ Value t257522; t257522 = ({ const Value t257523 = by3_108230; if (t257523.none()) goto L257521; get(t257523, NM(2038), SITE(166560)); }); L257521: t257522; })) || !truthy(o_108232)); t257524 ? Value(t257524) : get(o_108232, NM(2038), SITE(166561)); }); truthy(t257525) ? t257525 : Value(equal(get(get(H7_108228, NM(219), SITE(166562)), NM(1912), SITE(166563)), TX(2396))); }); truthy(t257526) ? t257526 : Value(equal(get(get(H7_108228, NM(219), SITE(166564)), NM(1912), SITE(166565)), TX(644))); }))) {
return undefined;
}
bool side8_108233 = equal(element(a2_108229, 4.0), Value(1.0)); double sign4_108234 = (less(element(a2_108229, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108235 = ({ const Value t257527[] = {a2_108229, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5221, undefined, t257527, uint32_t(5)); }); Value all6_108236 = ({ Value t257528 = get(by3_108230, NM(2010), SITE(166566)); add(t257528, get(o_108232, NM(2010), SITE(166567))); }); Value seen4_108237 = ({ const Value t257529[] = {o_108232, by3_108230}; call(G.recent_5199, undefined, t257529, uint32_t(2)); }); bool late3_108238 = less(({ const Value t257530 = self; ({ const Value t257531[] = {element(a2_108229, 7.0)}; invoke(t257530, NM(1236), SITE(166568), t257531, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108232, NM(3911), SITE(166569)))) {
{
if (truthy(({ const Value t257534 = ({ const Value t257533 = ({ const bool t257532 = less(u_108235, get(H7_108228, NM(735), SITE(166570)), 3); !t257532 ? Value(t257532) : get(H7_108228, NM(1127), SITE(166571)); }); !truthy(t257533) ? t257533 : Value(f5434(o_108232, by3_108230, u_108235, get(H7_108228, NM(3879), SITE(166572)))); }); !truthy(t257534) ? t257534 : Value(me_108231); }))) {
({ const Value t257535 = get(H7_108228, NM(1070), SITE(166573)); const Value t257537 = get(t257535, NM(126), SITE(166574)); const double t257538 = (num(t257537) + 1.0); set(t257535, NM(126), Value(t257538), SITE(166575)); t257538; });
}
}
} else {
(void)({ const Value t257539 = o_108232; const Value t257541 = get(t257539, NM(3789), SITE(166576)); const Value t257542 = add(t257541, Value((truthy(seen4_108237) ? 0.0 : (2.0 * Jpow(((num(u_108235) * num(get(by3_108230, NM(2010), SITE(166577)))) / num(all6_108236)), 2.0))))); set(t257539, NM(3789), t257542, SITE(166578)); t257542; });
}
if (me_108231) {
(void)({ const Value t257543 = made(SHAPE(2532), {by3_108230, get(get(self, NM(153), SITE(166579)), NM(2212), SITE(166580))}); set(self, NM(2254), t257543, SITE(166581)); t257543; });
}
if (truthy(({ const Value t257544 = seen4_108237; truthy(t257544) ? t257544 : Value(late3_108238); }))) {
return undefined;
}
if (!me_108231) {
(void)({ const Value t257545[] = {o_108232, by3_108230}; call(G.mark2_5200, undefined, t257545, uint32_t(2)); });
}
double dv3_108239 = (side8_108233 ? 0.0 : (sign4_108234 * ({ double t257547 = G.FULL2_5212; Jmin(t257547, (({ double t257546 = ((1.0 + (less(u_108235, Value(1.0), 1) ? G.BOUNCE2_5188 : 0.0)) * num(u_108235)); (t257546 * num(get(by3_108230, NM(2010), SITE(166582)))); }) / num(all6_108236))); }))); double dvy_108240 = (side8_108233 ? (sign4_108234 * ({ double t257549 = G.SIDE6_5213; Jmin(t257549, (({ double t257548 = ((1.0 + (less(u_108235, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108235)); (t257548 * num(get(by3_108230, NM(2010), SITE(166583)))); }) / num(all6_108236))); })) : 0.0);
if (me_108231) {
(void)({ const Value t257550 = get(self, NM(2), SITE(166584)); ({ const Value t257551[] = {made(SHAPE(2533), {Value(dv3_108239), Value(dvy_108240), Value(G.OVER4_5214), u_108235, Value((side8_108233 ? (-sign4_108234) : 0.0)), by3_108230, get(by3_108230, NM(91), SITE(166585))})}; invoke(t257550, NM(2), SITE(166586), t257551, uint32_t(1)); }); });
} else {
{
(void)({ const double t257552 = Jmax(0.0, num(add(get(o_108232, NM(296), SITE(166587)), Value(dv3_108239)))); set(o_108232, NM(296), Value(t257552), SITE(166588)); t257552; });
(void)({ const Value t257553 = o_108232; const Value t257555 = get(t257553, NM(850), SITE(166589)); const Value t257556 = add(t257555, Value(dvy_108240)); set(t257553, NM(850), t257556, SITE(166590)); t257556; });
}
}
return undefined;
}
// raceFuel 157047
Value w18366(const Call& c) { (void)c;     const Value t257815 = c[0]; needObject(t257815); Value t257816 = get(t257815, NM(2002), SITE(166880)); if (t257816.undef()) t257816 = Value(150.0); Value kw_108303 = t257816; Value t257817 = get(t257815, NM(2011), SITE(166881)); if (t257817.undef()) t257817 = Value(220.0); Value vmax_108304 = t257817; Value t257818 = get(t257815, NM(130), SITE(166882)); if (t257818.undef()) t257818 = Value(60.0); Value max13_108305 = t257818; Value metres_108306 = c[1]; 
return Value(Jmin(num(max13_108305), std::ceil((({ double t257819 = (0.215 * num(max13_108305)); (t257819 + ((((num(metres_108306) / 1000.0) * num(kw_108303)) * 0.32) / num(vmax_108304))); }) + 0.5))));
}
// softOf 157407
Value w18397(const Call& c) { Globals& G = *now_; (void)c;     Value i_108451 = c[0]; 
return Value((truthy(({ const Value t258256[] = {i_108451}; call(G.bike_5264, undefined, t258256, uint32_t(1)); })) ? 1.5 : 1.0));
}
// show 158456
Value w18497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108924 = get(self, NM(1820), SITE(168686)); Value n3_108925 = get(self, NM(1392), SITE(168687)); const Value t259543 = get(self, NM(60), SITE(168688)); needObject(t259543); Value f3_108926 = get(t259543, NM(116), SITE(168689)); Value speed_108927 = get(t259543, NM(1110), SITE(168690));
if (!truthy(c2_108924)) {
return undefined;
}
if (truthy(({ const Value t259544 = n3_108925; !truthy(t259544) ? t259544 : Value(!truthy(get(c2_108924, NM(12), SITE(168691)))); }))) {
(void)({ const Value t259545 = global(NM(50), SITE(168692)); ({ const Value t259546[] = {c2_108924, ({ const Value t259547 = self; ({ const Value t259548[] = {n3_108925}; invoke(t259547, NM(2236), SITE(168693), t259548, uint32_t(1)); }); }), made(SHAPE(2558), {get(n3_108925, NM(3964), SITE(168694)), get(n3_108925, NM(3965), SITE(168695))})}; invoke(t259545, NM(55), SITE(168696), t259546, uint32_t(3)); }); });
}
bool done2_108928 = (!equal(get(c2_108924, NM(2220), SITE(168697)), null) && ({ Value t259549 = get(c2_108924, NM(2220), SITE(168698)); !equal(t259549, ({ 0.0; undefined; })); })); const Value t259554 = listOf((done2_108928 ? ({ Value t259550 = get(c2_108924, NM(2220), SITE(168699)); Value t259551 = get(c2_108924, NM(2292), SITE(168700)); Value t259552 = get(c2_108924, NM(2293), SITE(168701)); f5451(t259550, t259551, t259552, get(c2_108924, NM(425), SITE(168702))); }) : listed({(!looseEqual(get(get(c2_108924, NM(61), SITE(168705)), NM(2090), SITE(168706)), null) ? glue({({ const Value t259553[] = {get(get(c2_108924, NM(61), SITE(168703)), NM(2090), SITE(168704))}; call(f3_108926, undefined, t259553, uint32_t(1)); })}) : TX(2945)), (truthy(get(c2_108924, NM(12), SITE(168708))) ? TX(2) : glue({TX(14387), get(c2_108924, NM(425), SITE(168707)), TX(2883)}))}))); Value title_108929 = element(t259554, 0.0); Value sub3_108930 = element(t259554, 1.0);
Value rows6_108932 = ({ const Value t259557 = ({ const Value t259555 = listed({listed({TX(14388), Value(0.0)}), listed({TX(5452), Value(1.0)}), listed({TX(5468), Value(2.0)})}); ({ const Value t259556[] = {Value(function(w18499, "", 1, {c2_108924, f3_108926, speed_108927}, 2))}; invoke(t259555, NM(16), SITE(168709), t259556, uint32_t(1)); }); }); ({ const Value t259558[] = {TX(2)}; invoke(t259557, NM(17), SITE(168710), t259558, uint32_t(1)); }); });
Value gone2_108933 = ({ const Value t259560 = ({ const bool t259559 = !looseEqual(get(get(c2_108924, NM(61), SITE(168711)), NM(2090), SITE(168712)), null); !t259559 ? Value(t259559) : get(c2_108924, NM(1891), SITE(168713)); }); !truthy(t259560) ? t259560 : Value(!truthy(element(get(c2_108924, NM(1891), SITE(168714)), 3.0))); }); Value line10_108934 = ({ const Value t259564 = ({ const Value t259562 = listed({sub3_108930, (truthy(gone2_108933) ? TX(14389) : get(c2_108924, NM(147), SITE(168715))), (truthy(get(c2_108924, NM(12), SITE(168722))) ? glue({get(c2_108924, NM(425), SITE(168716)), TX(14390)}) : (truthy(({ const Value t259561 = get(c2_108924, NM(3976), SITE(168720)); !truthy(t259561) ? t259561 : Value(!truthy(get(c2_108924, NM(2526), SITE(168721)))); })) ? glue({get(c2_108924, NM(425), SITE(168717)), TX(14295)}) : (truthy(get(c2_108924, NM(2526), SITE(168719))) ? glue({TX(5144), get(c2_108924, NM(425), SITE(168718)), TX(2883)}) : TX(2))))}); ({ const Value t259563[] = {global(NM(332), SITE(168723))}; invoke(t259562, NM(70), SITE(168724), t259563, uint32_t(1)); }); }); ({ const Value t259565[] = {TX(67)}; invoke(t259564, NM(17), SITE(168725), t259565, uint32_t(1)); }); });
(void)({ const Value t259566 = get(self, NM(60), SITE(168726)); ({ const Value t259567[] = {glue({TX(2944), title_108929, TX(2947), line10_108934, TX(14391), get(c2_108924, NM(425), SITE(168727)), TX(14392), rows6_108932, (truthy(get(c2_108924, NM(2425), SITE(168730))) ? glue({TX(14393), element(get(c2_108924, NM(2425), SITE(168728)), 0.0), TX(2974), element(get(c2_108924, NM(2425), SITE(168729)), 1.0), TX(2856)}) : TX(2)), TX(14394), (truthy(get(c2_108924, NM(12), SITE(168731))) ? TX(2) : TX(14395)), TX(14396), (truthy(({ const Value t259568 = get(c2_108924, NM(2526), SITE(168732)); !truthy(t259568) ? t259568 : Value(!truthy(get(c2_108924, NM(12), SITE(168733)))); })) ? TX(2957) : TX(2)), TX(14397)})}; invoke(t259566, NM(3977), SITE(168734), t259567, uint32_t(1)); }); });
return undefined;
}
// function 159569
Value w18628(const Call& c) { (void)c;     Value e_109296 = c[0]; 
return Value((({ Value t261244 = ({ const Value t261240 = get(e_109296, NM(1743), SITE(170270)); truthy(t261240) ? t261240 : ({ const Value t261238 = e_109296; ({ const Value t261239[] = {TX(496)}; invoke(t261238, NM(81), SITE(170271), t261239, uint32_t(1)); }); }); }); (num(t261244) * num(({ Value t261243 = ({ Value t261242 = ({ Value t261241 = get(e_109296, NM(426), SITE(170272)); add(t261241, get(e_109296, NM(4064), SITE(170273))); }); add(t261242, Value((0.3 * num(get(e_109296, NM(576), SITE(170274)))))); }); add(t261243, Value((0.3 * num(get(e_109296, NM(607), SITE(170275)))))); }))); }) * 0.35));
}
// function 159574
Value w18633(const Call& c) { Globals& G = *now_; (void)c;     Value e_109301 = c[0]; 
return Value((({ double t261289 = ({ Value t261286 = ({ const Value t261284[] = {e_109301, TX(14438), TX(14435)}; call(G.at16_5326, undefined, t261284, uint32_t(3)); }); (num(t261286) * num(({ Value t261285 = get(e_109301, NM(426), SITE(170296)); add(t261285, get(e_109301, NM(607), SITE(170297))); }))); }); (t261289 * num(({ const Value t261287 = e_109301; ({ const Value t261288[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t261287, NM(678), SITE(170298), t261288, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159730
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value e_109446 = c[0]; 
return Value(({ double t262370 = ({ double t262367 = ({ double t262366 = ({ Value t262364 = (equal(get(e_109446, NM(104), SITE(170791)), TX(56)) ? Value(1.0) : ({ const Value t262361[] = {e_109446, TX(11664), TX(1947), TX(622), TX(11731)}; call(G.at16_5326, undefined, t262361, uint32_t(5)); })); (num(t262364) * num(({ const Value t262362 = e_109446; ({ const Value t262363[] = {Value(2000.0)}; invoke(t262362, NM(450), SITE(170792), t262363, uint32_t(1)); }); }))); }); (t262366 * num(({ const Value t262365[] = {e_109446, Value(19.4), Value(21.6)}; call(G.hours_5327, undefined, t262365, uint32_t(3)); }))); }); (t262367 * (((equal(get(e_109446, NM(2121), SITE(170793)), Value(2.0)) || equal(get(e_109446, NM(2121), SITE(170794)), Value(5.0))) || equal(get(e_109446, NM(2121), SITE(170795)), Value(6.0))) ? 1.0 : 0.0)); }); (t262370 * num(({ const Value t262368 = e_109446; ({ const Value t262369[] = {Value(60.0), Value(330.0)}; invoke(t262368, NM(678), SITE(170796), t262369, uint32_t(2)); }); }))); }));
}
// function 159731
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109447 = c[0]; 
return Value(({ double t262380 = ({ double t262377 = ({ Value t262375 = ({ Value t262374 = ({ const Value t262371[] = {e_109447, TX(546), TX(11735), TX(601)}; call(G.at16_5326, undefined, t262371, uint32_t(4)); }); add(t262374, ({ const Value t262372 = e_109447; ({ const Value t262373[] = {TX(11616), Value(3000.0)}; invoke(t262372, NM(2416), SITE(170797), t262373, uint32_t(2)); }); })); }); (num(t262375) * (equal(get(e_109447, NM(2121), SITE(170798)), Value(6.0)) ? 1.0 : 0.0)); }); (t262377 * num(({ const Value t262376[] = {e_109447, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5327, undefined, t262376, uint32_t(4)); }))); }); (t262380 * (1.0 - num(({ const Value t262378 = e_109447; ({ const Value t262379[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t262378, NM(678), SITE(170799), t262379, uint32_t(3)); }); })))); }));
}
// function 159873
Value w18862(const Call& c) { (void)c;     Value e_109538 = c[0]; 
return Value(({ double t262782 = ({ double t262779 = ({ bool t262776 = less(get(e_109538, NM(140), SITE(170996)), Value(1750.0), 1); (double(t262776) * num(({ const Value t262774 = e_109538; ({ const Value t262775[] = {TX(14439)}; invoke(t262774, NM(81), SITE(170997), t262775, uint32_t(1)); }); }))); }); (t262779 * num(({ const Value t262777 = e_109538; ({ const Value t262778[] = {Value(0.0), Value(5.0)}; invoke(t262777, NM(651), SITE(170998), t262778, uint32_t(2)); }); }))); }); (t262782 * num(({ const Value t262780 = e_109538; ({ const Value t262781[] = {Value(105.0), Value(205.0)}; invoke(t262780, NM(678), SITE(170999), t262781, uint32_t(2)); }); }))); }));
}
// function 159893
Value w18881(const Call& c) { (void)c;     Value e_109557 = c[0]; 
return Value((({ Value t262930 = ({ Value t262927 = ({ Value t262926 = get(e_109557, NM(426), SITE(171076)); add(t262926, Value((0.5 * num(get(e_109557, NM(4064), SITE(171077)))))); }); add(t262927, Value((0.3 * num(get(e_109557, NM(607), SITE(171078)))))); }); (num(t262930) * num(({ const Value t262928 = e_109557; ({ const Value t262929[] = {Value(125.0), Value(250.0)}; invoke(t262928, NM(678), SITE(171079), t262929, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159920
Value w18906(const Call& c) { (void)c;     Value e_109582 = c[0]; 
return Value((({ Value t263082 = ({ const Value t263078 = e_109582; ({ const Value t263079[] = {TX(628), TX(179), TX(13078)}; invoke(t263078, NM(81), SITE(171166), t263079, uint32_t(3)); }); }); (num(t263082) * num(({ const Value t263080 = e_109582; ({ const Value t263081[] = {Value((-2.0)), Value(3.0)}; invoke(t263080, NM(651), SITE(171167), t263081, uint32_t(2)); }); }))); }) * 0.8));
}
// scan 160170
Value w18998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109717 = c[0]; 
Value w_109718 = get(o_109717, NM(500), SITE(171719)); Value L5_109719 = Value(array());
if (truthy(({ Value t263900; t263900 = ({ const Value t263901 = w_109718; if (t263901.none()) goto L263899; get(t263901, NM(100), SITE(171720)); }); L263899: t263900; }))) {
for (Walk t263902(({ const Value t263903 = w_109718; ({ const Value t263904[] = {Value((num(get(self, NM(1911), SITE(171721))) - 6500.0)), add(get(self, NM(1911), SITE(171722)), Value(6500.0)), TX(616)}; invoke(t263903, NM(100), SITE(171723), t263904, uint32_t(3)); }); })); t263902.next();) { Value i_109720 = t263902.now();
(void)({ const Value t263905 = L5_109719; ({ const Value t263906[] = {i_109720}; invoke(t263905, NM(2), SITE(171724), t263906, uint32_t(1)); }); });
}
}
(void)({ const Value t263907 = L5_109719; set(self, NM(721), t263907, SITE(171725)); t263907; });
(void)({ const Value t263910 = ({ const Value t263908 = L5_109719; ({ const Value t263909[] = {Value(function(w18999, "", 1, {self}, 2))}; invoke(t263908, NM(70), SITE(171726), t263909, uint32_t(1)); }); }); set(self, NM(479), t263910, SITE(171727)); t263910; });
if (truthy(({ Value t263912; t263912 = ({ const Value t263913 = w_109718; if (t263913.none()) goto L263911; get(t263913, NM(100), SITE(171728)); }); L263911: t263912; }))) {
{
Value T6_109722 = element(({ const Value t263914 = w_109718; ({ const Value t263915[] = {Value((num(get(self, NM(1911), SITE(171729))) - 1500.0)), add(get(self, NM(1911), SITE(171730)), Value(1500.0)), TX(492)}; invoke(t263914, NM(100), SITE(171731), t263915, uint32_t(3)); }); }), 0.0);
if (truthy(T6_109722)) {
(void)({ const Value t263916 = get(self, NM(479), SITE(171732)); ({ const Value t263917[] = {made(SHAPE(2584), {({ const Value t263918[] = {get(self, NM(1911), SITE(171733)), get(T6_109722, NM(103), SITE(171734)), ({ const Value t263919 = get(T6_109722, NM(101), SITE(171735)); !t263919.none() ? t263919 : get(T6_109722, NM(103), SITE(171736)); })}; call(G.lim4_5345, undefined, t263918, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_109722, NM(103), SITE(171737))))) & i32(65535.0))), TX(628), get(T6_109722, NM(91), SITE(171738))})}; invoke(t263916, NM(2), SITE(171739), t263917, uint32_t(1)); }); });
}
(void)({ const Value t263922 = ({ const Value t263920 = w_109718; ({ const Value t263921[] = {Value((num(get(self, NM(1911), SITE(171740))) - 260.0)), add(get(self, NM(1911), SITE(171741)), Value(260.0)), TX(495)}; invoke(t263920, NM(100), SITE(171742), t263921, uint32_t(3)); }); }); set(self, NM(719), t263922, SITE(171743)); t263922; });
}
}
return undefined;
}
// cast 160197
Value w19002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109730 = c[0]; 
Value e_109731 = get(self, NM(549), SITE(171762)); Value t_109732 = get(self, NM(174), SITE(171763)); Value far8_109733 = Value(function(w19003, "far8", 1, {self}, 2));
(void)({ const Value t263945 = ({ const Value t263943 = get(self, NM(1015), SITE(171764)); ({ const Value t263944[] = {Value(function(w19004, "", 1, {far8_109733, t_109732, self}, 2))}; invoke(t263943, NM(70), SITE(171765), t263944, uint32_t(1)); }); }); set(self, NM(1015), t263945, SITE(171766)); t263945; });
double rich_109734 = (less(get(e_109731, NM(489), SITE(171770)), Value(0.25), 1) ? 2.0 : (less(get(e_109731, NM(607), SITE(171769)), Value(0.5), 1) ? 3.0 : ((less(get(e_109731, NM(4064), SITE(171767)), Value(0.5), 1) || less(get(e_109731, NM(426), SITE(171768)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_109735 = Jround(({ double t263954 = ({ double t263953 = (rich_109734 * (truthy(({ const Value t263951 = ({ const Value t263950 = ({ const Value t263949 = ({ const Value t263948 = ({ const Value t263946 = e_109731; ({ const Value t263947[] = {Value(70.0), Value(200.0)}; invoke(t263946, NM(678), SITE(171771), t263947, uint32_t(2)); }); }); truthy(t263948) ? t263948 : Value(equal(get(e_109731, NM(104), SITE(171772)), TX(493))); }); truthy(t263949) ? t263949 : Value(equal(get(e_109731, NM(104), SITE(171773)), TX(2599))); }); truthy(t263950) ? t263950 : Value(equal(get(e_109731, NM(104), SITE(171774)), TX(560))); }); truthy(t263951) ? t263951 : Value(equal(get(e_109731, NM(104), SITE(171775)), TX(47))); })) ? 1.25 : 0.9)); (t263953 * (truthy(({ const Value t263952 = get(e_109731, NM(1885), SITE(171776)); !truthy(t263952) ? t263952 : Value(less(get(e_109731, NM(490), SITE(171777)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t263954 * (1.0 - (0.65 * num(get(e_109731, NM(172), SITE(171778)))))); }));
(void)({ const double t263955 = want_109735; set(self, NM(2526), Value(t263955), SITE(171779)); t263955; });
if (((less(lengthOf(get(self, NM(1015), SITE(171780)), SITE(171781)), Value(want_109735), 3) || less(t_109732, get(self, NM(113), SITE(171782)), 0)) || less(kmh_109730, Value(62.0), 1))) {
return undefined;
}
Value W9_109736 = Value(array());
Value sum5_109737 = Value(0.0);
Value busy3_109738 = ({ const bool t263958 = less(t_109732, get(self, NM(4071), SITE(171783)), 0); t263958 ? Value(t263958) : ({ const Value t263956 = get(self, NM(1015), SITE(171784)); ({ const Value t263957[] = {Value(function(w19005, "", 1, {}, 2))}; invoke(t263956, NM(73), SITE(171785), t263957, uint32_t(1)); }); }); });
for (Keys t263959(G.VOX_5352); t263959.next();) { Value v_109743 = t263959.now();
{
Value V5_109744 = element(G.VOX_5352, v_109743);
if (truthy(({ const Value t263961 = get(element(V5_109744, 7.0), NM(4083), SITE(171786)); truthy(t263961) ? t263961 : ({ const Value t263960 = get(element(V5_109744, 7.0), NM(2133), SITE(171787)); !truthy(t263960) ? t263960 : busy3_109738; }); }))) {
continue;
}
Value n3_109745 = lengthOf(({ const Value t263962 = get(self, NM(1015), SITE(171788)); ({ const Value t263963[] = {Value(function(w19006, "", 1, {v_109743}, 2))}; invoke(t263962, NM(70), SITE(171789), t263963, uint32_t(1)); }); }), SITE(171790));
if (less(n3_109745, ({ const Value t263964 = get(element(V5_109744, 7.0), NM(3), SITE(171791)); !t263964.none() ? t263964 : Value(2.0); }), 3)) {
continue;
}
Value w_109746 = ({ const Value t263965 = self; ({ const Value t263966[] = {v_109743}; invoke(t263965, NM(2109), SITE(171792), t263966, uint32_t(1)); }); });
if (!truthy(w_109746)) {
continue;
}
double ago_109747 = (num(t_109732) - num(({ const Value t263969 = ({ const Value t263967 = get(self, NM(12), SITE(171793)); ({ const Value t263968[] = {v_109743}; invoke(t263967, NM(75), SITE(171794), t263968, uint32_t(1)); }); }); !t263969.none() ? t263969 : Value((-1000000000.0)); })));
if (truthy(({ const Value t263972 = ({ const Value t263970 = get(element(V5_109744, 7.0), NM(1554), SITE(171795)); !truthy(t263970) ? t263970 : Value(less(Value(ago_109747), get(element(V5_109744, 7.0), NM(1554), SITE(171796)), 0)); }); truthy(t263972) ? t263972 : ({ const Value t263971 = get(element(V5_109744, 7.0), NM(1554), SITE(171797)); !truthy(t263971) ? t263971 : Value(less(t_109732, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_109746 = Value(({ Value t263974 = w_109746; (num(t263974) * (0.06 + (0.94 * num(({ const Value t263973[] = {Value((ago_109747 / 260.0))}; call(G.lim4_5345, undefined, t263973, uint32_t(1)); }))))); })));
(void)(w_109746 = Value(({ Value t263975 = w_109746; (num(t263975) * (truthy(n3_109745) ? (truthy(get(element(V5_109744, 7.0), NM(4085), SITE(171798))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t263976 = W9_109736; ({ const Value t263977[] = {listed({v_109743, w_109746})}; invoke(t263976, NM(2), SITE(171799), t263977, uint32_t(1)); }); });
(void)(sum5_109737 = ({ Value t263978 = sum5_109737; add(t263978, w_109746); }));
}
}
(void)({ const Value t263980 = add(t_109732, Value((less(lengthOf(get(self, NM(1015), SITE(171801)), SITE(171802)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t263979 = self; invoke(t263979, NM(1383), SITE(171800), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t263980, SITE(171803)); t263980; });
if (less(sum5_109737, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t263983 = ({ Value t263982 = ({ const Value t263981 = self; invoke(t263981, NM(1383), SITE(171804), nullptr, uint32_t(0)); }); less(t263982, Value((num(sum5_109737) * 1.6)), 1); }); !t263983 ? Value(t263983) : lengthOf(get(self, NM(1015), SITE(171805)), SITE(171806)); }))) {
return undefined;
}
double q2_109739 = ({ Value t263985 = ({ const Value t263984 = self; invoke(t263984, NM(1383), SITE(171807), nullptr, uint32_t(0)); }); (num(t263985) * num(sum5_109737)); });
for (Walk t263986(W9_109736); t263986.next();) { const Value t263987 = listOf(t263986.now()); Value v_109749 = element(t263987, 0.0); Value w_109750 = element(t263987, 1.0);
if (((q2_109739 = (q2_109739 - num(w_109750))) <= 0.0)) {
{
(void)({ const Value t263988 = self; ({ const Value t263989[] = {v_109749}; invoke(t263988, NM(17), SITE(171808), t263989, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// scare 160342
Value w19026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109823 = c[0]; Value b_109824 = c[1]; Value t264287 = c[2]; if (t264287.undef()) t264287 = Value(1.0); Value k_109825 = t264287; 
(void)({ const Value t264289 = ({ Value t264288 = get(self, NM(174), SITE(172098)); add(t264288, Value((num(a2_109823) * num(k_109825)))); }); set(self, NM(3119), t264289, SITE(172099)); t264289; });
for (Walk t264290(get(self, NM(1015), SITE(172100))); t264290.next();) { Value r4_109826 = t264290.now();
{
double s2_109827 = (num(({ const Value t264291 = get(element(get(r4_109826, NM(789), SITE(172101)), 7.0), NM(3898), SITE(172102)); truthy(t264291) ? t264291 : Value(0.0); })) * num(k_109825));
if (!truthy(s2_109827)) {
continue;
}
double d_109828 = ({ double t264293 = ({ Value t264292 = get(r4_109826, NM(7), SITE(172103)); (num(t264292) - num(get(self, NM(1911), SITE(172104)))); }); Jhypot(t264293, num(get(r4_109826, NM(493), SITE(172105)))); }); Value near15_109829 = ({ const Value t264294[] = {Value((1.25 - (d_109828 / 520.0)))}; call(G.lim4_5345, undefined, t264294, uint32_t(1)); });
if (less(near15_109829, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t264296 = get(r4_109826, NM(1473), SITE(172106)); !truthy(t264296) ? t264296 : Value(({ Value t264295 = get(get(r4_109826, NM(1473), SITE(172107)), NM(428), SITE(172108)); less(t264295, get(self, NM(174), SITE(172109)), 1); })); }))) {
(void)({ const Value t264297 = get(self, NM(171), SITE(172110)); ({ const Value t264298[] = {get(r4_109826, NM(1473), SITE(172111)), Value((0.25 + (0.5 * num(({ const Value t264299 = self; invoke(t264299, NM(1383), SITE(172112), nullptr, uint32_t(0)); })))))}; invoke(t264297, NM(1150), SITE(172113), t264298, uint32_t(2)); }); });
}
(void)({ const double t264300 = 0.0; set(r4_109826, NM(126), Value(t264300), SITE(172114)); t264300; });
(void)({ const double t264306 = ({ Value t264305 = get(r4_109826, NM(113), SITE(172115)); Jmax(num(t264305), num(add(({ Value t264304 = get(self, NM(174), SITE(172116)); add(t264304, Value(({ double t264303 = (num(near15_109829) * s2_109827); (t264303 * num(add(a2_109823, Value(({ double t264302 = (num(b_109824) - num(a2_109823)); (t264302 * num(({ const Value t264301 = self; invoke(t264301, NM(1383), SITE(172117), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_109826, NM(113), Value(t264306), SITE(172118)); t264306; });
}
}
return undefined;
}
// do 160389
Value w19037(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109862 = c.fn->held_()[0]; const Value C7_109844 = c.fn->held_()[1]; const Value L5_109865 = c.fn->held_()[2]; const Value rate_109864 = c.fn->held_()[3];   
return ({ const Value t264400 = get(self, NM(171), SITE(172198)); ({ const Value t264401[] = {made(SHAPE(2593), {k_109862, TX(14420), get(C7_109844, NM(103), SITE(172199)), get(C7_109844, NM(493), SITE(172200)), Value(25.0), Value(({ Value t264405 = ({ const Value t264402 = self; ({ const Value t264403[] = {L5_109865, get(C7_109844, NM(103), SITE(172201)), get(C7_109844, NM(493), SITE(172202)), Value(25.0)}; invoke(t264402, NM(4088), SITE(172203), t264403, uint32_t(4)); }); }); (num(t264405) - (0.8 * num(({ const Value t264404 = self; invoke(t264404, NM(1383), SITE(172204), nullptr, uint32_t(0)); })))); })), rate_109864})}; invoke(t264400, NM(1103), SITE(172205), t264401, uint32_t(1)); }); });
}
// lim5 160618
Value w19058(const Call& c) { (void)c;     Value x_109978 = c[0]; Value t264801 = c[1]; if (t264801.undef()) t264801 = Value(0.0); Value a2_109979 = t264801; Value t264802 = c[2]; if (t264802.undef()) t264802 = Value(1.0); Value b_109980 = t264802; 
return (less(x_109978, a2_109979, 0) ? a2_109979 : (less(x_109978, b_109980, 1) ? b_109980 : x_109978));
}
// fits 162209
Value w19249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110686 = c[0]; 
Value m3_110687 = ({ Value t267185; t267185 = ({ const Value t267186 = self; const Value t267187 = get(t267186, NM(2222), SITE(174809)); if (t267187.none()) goto L267184; call(t267187, t267186, nullptr, uint32_t(0)); }); L267184: t267185; });
return Value((!truthy(m3_110687) || !truthy(({ const Value t267194 = ({ const Value t267190 = get(m3_110687, NM(576), SITE(174810)); !truthy(t267190) ? t267190 : ({ const Value t267188 = G.NIGHT3_5386; ({ const Value t267189[] = {name_110686}; invoke(t267188, NM(72), SITE(174811), t267189, uint32_t(1)); }); }); }); truthy(t267194) ? t267194 : ({ const Value t267193 = get(m3_110687, NM(1530), SITE(174812)); !truthy(t267193) ? t267193 : ({ const Value t267191 = G.RUBBER2_5387; ({ const Value t267192[] = {name_110686}; invoke(t267191, NM(72), SITE(174813), t267192, uint32_t(1)); }); }); }); }))));
}
// play 162300
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110758 = c[0]; Value cut3_110759 = c[1]; Value who3_110760 = c[2]; 
if (truthy(({ Value t267412; t267412 = ({ const Value t267413 = self; const Value t267414 = get(t267413, NM(1571), SITE(174967)); if (t267414.none()) goto L267411; call(t267414, t267413, nullptr, uint32_t(0)); }); L267411: t267412; }))) {
return Value(false);
}
if (truthy(({ const Value t267415 = l_110758; ({ const Value t267416[] = {Value(function(w19279, "", 1, {}, 2))}; invoke(t267415, NM(73), SITE(174968), t267416, uint32_t(1)); }); }))) {
{
Value t_110764 = ({ const Value t267417 = l_110758; ({ const Value t267418[] = {Value(function(w19280, "", 1, {}, 2))}; invoke(t267417, NM(70), SITE(174969), t267418, uint32_t(1)); }); }); Value sec8_110765 = ({ const Value t267419 = t_110764; ({ const Value t267420[] = {Value(function(w19281, "", 2, {}, 2)), Value(0.0)}; invoke(t267419, NM(132), SITE(174970), t267420, uint32_t(2)); }); }); Value now5_110766 = ({ const Value t267421 = global(NM(218), SITE(174971)); invoke(t267421, NM(219), SITE(174972), nullptr, uint32_t(0)); }); Value at19_110767 = (truthy(cut3_110759) ? now5_110766 : Value(Jmax(num(now5_110766), num(({ const Value t267422 = get(self, NM(1142), SITE(174973)); truthy(t267422) ? t267422 : Value(0.0); })))));
if (((num(at19_110767) - num(now5_110766)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t267423 = self; ({ const Value t267424[] = {Value((num(at19_110767) - num(now5_110766))), listed({({ const Value t267427 = ({ const Value t267425 = t_110764; ({ const Value t267426[] = {Value(function(w19282, "", 1, {}, 2))}; invoke(t267425, NM(16), SITE(174974), t267426, uint32_t(1)); }); }); ({ const Value t267428[] = {TX(67)}; invoke(t267427, NM(17), SITE(174975), t267428, uint32_t(1)); }); }), sec8_110765, ({ const Value t267432 = ({ Value t267430; t267430 = ({ const Value t267431 = get(self, NM(876), SITE(174976)); if (t267431.none()) goto L267429; get(t267431, NM(1473), SITE(174977)); }); L267429: t267430; }); truthy(t267432) ? t267432 : TX(2); })}), cut3_110759}; invoke(t267423, NM(1900), SITE(174978), t267424, uint32_t(3)); }); });
(void)({ const Value t267433 = add(add(at19_110767, Value((num(sec8_110765) * 1000.0))), Value(250.0)); set(self, NM(1142), t267433, SITE(174979)); t267433; });
(void)({ const Value t267434 = get(self, NM(1142), SITE(174980)); set(self, NM(2335), t267434, SITE(174981)); t267434; });
(void)({ const Value t267435 = get(self, NM(2089), SITE(174982)); ({ const Value t267436[] = {({ const Value t267439 = ({ const Value t267437 = t_110764; ({ const Value t267438[] = {Value(function(w19283, "", 1, {}, 2))}; invoke(t267437, NM(16), SITE(174983), t267438, uint32_t(1)); }); }); ({ const Value t267440[] = {TX(67)}; invoke(t267439, NM(17), SITE(174984), t267440, uint32_t(1)); }); })}; invoke(t267435, NM(2), SITE(174985), t267436, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_110761 = ({ const Value t267441 = global(NM(218), SITE(174986)); invoke(t267441, NM(219), SITE(174987), nullptr, uint32_t(0)); }); Value sec7_110762 = ({ const Value t267442 = l_110758; ({ const Value t267443[] = {Value(function(w19284, "", 2, {}, 2)), Value(0.0)}; invoke(t267442, NM(132), SITE(174988), t267443, uint32_t(2)); }); });
(void)({ const Value t267444 = get(self, NM(140), SITE(174989)); ({ const Value t267445[] = {TX(14555), made(SHAPE(2654), {({ const Value t267446 = l_110758; ({ const Value t267447[] = {Value(function(w19285, "", 1, {}, 2))}; invoke(t267446, NM(16), SITE(174990), t267447, uint32_t(1)); }); }), ({ const Value t267448 = l_110758; ({ const Value t267449[] = {Value(function(w19286, "", 1, {}, 2))}; invoke(t267448, NM(16), SITE(174991), t267449, uint32_t(1)); }); }), cut3_110759})}; invoke(t267444, NM(2528), SITE(174992), t267445, uint32_t(2)); }); });
(void)({ const Value t267451 = add(({ Value t267450 = (truthy(cut3_110759) ? now4_110761 : Value(Jmax(num(now4_110761), num(get(self, NM(1142), SITE(174993)))))); add(t267450, Value((num(sec7_110762) * 1000.0))); }), Value(250.0)); set(self, NM(1142), t267451, SITE(174994)); t267451; });
(void)({ const Value t267452 = get(self, NM(1142), SITE(174995)); set(self, NM(2335), t267452, SITE(174996)); t267452; });
(void)({ const Value t267453 = who3_110760; set(self, NM(425), t267453, SITE(174997)); t267453; });
(void)({ const Value t267454 = get(self, NM(2089), SITE(174998)); ({ const Value t267455[] = {({ const Value t267458 = ({ const Value t267456 = l_110758; ({ const Value t267457[] = {Value(function(w19287, "", 1, {}, 2))}; invoke(t267456, NM(16), SITE(174999), t267457, uint32_t(1)); }); }); ({ const Value t267459[] = {TX(67)}; invoke(t267458, NM(17), SITE(175000), t267459, uint32_t(1)); }); })}; invoke(t267454, NM(2), SITE(175001), t267455, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2089), SITE(175002)), SITE(175003)), Value(60.0), 1)) {
(void)({ const Value t267460 = get(self, NM(2089), SITE(175004)); invoke(t267460, NM(224), SITE(175005), nullptr, uint32_t(0)); });
}
return Value(true);
}
// hose 163228
Value w19365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111180 = c[0]; Value before2_111181 = c[1]; 
const Value t268650 = get(self, NM(296), SITE(176030)); needObject(t268650); Value k_111182 = get(t268650, NM(152), SITE(176031)); Value X_111183 = get(t268650, NM(477), SITE(176032)); Value g_111184 = get(get(self, NM(296), SITE(176033)), NM(8), SITE(176034)); Value A3_111185 = ({ Value t268651 = G.ART2_708; element(t268651, get(self, NM(495), SITE(176035))); }); Value E2_111186 = ({ Value t268653; t268653 = ({ const Value t268654 = get(A3_111185, NM(313), SITE(176036)); if (t268654.none()) goto L268652; element(t268654, 0.0); }); L268652: t268653; });
if ((!truthy(E2_111186) || equal(get(get(self, NM(2202), SITE(176037)), NM(83), SITE(176038)), TX(558)))) {
return undefined;
}
bool tall2_111187 = less(get(E2_111186, NM(8), SITE(176039)), Value(1.6), 1); bool side8_111188 = (!tall2_111187 && ({ Value t268655 = get(E2_111186, NM(7), SITE(176040)); less(t268655, add(get(A3_111185, NM(394), SITE(176041)), Value(0.5)), 1); })); double shake_111189 = (({ double t268656 = std::sin((num(get(self, NM(502), SITE(176042))) * 47.0)); (t268656 * num(get(self, NM(818), SITE(176043)))); }) * 0.5); double r4_111191 = Jmax(5.0, (0.17 * num(k_111182)));
if (truthy(({ const Value t268657[] = {get(self, NM(495), SITE(176044))}; call(G.stubs_2499, undefined, t268657, uint32_t(1)); }))) {
{
if (truthy(before2_111181)) {
return undefined;
}
Value l_111203 = ({ const Value t268658[] = {get(self, NM(495), SITE(176045))}; call(G.pipesOf2_2498, undefined, t268658, uint32_t(1)); }); Value m3_111204 = ({ const Value t268659[] = {Value((num(({ Value t268662 = get(element(l_111203, 0.0), NM(7), SITE(176046)); add(t268662, get(({ const Value t268660 = l_111203; ({ const Value t268661[] = {Value((-1.0))}; invoke(t268660, NM(81), SITE(176047), t268661, uint32_t(1)); }); }), NM(7), SITE(176048))); })) / 2.0))}; call(X_111183, undefined, t268659, uint32_t(1)); }); double y2_111205 = (num(g_111184) - (1.36 * num(k_111182))); double b2_111206 = ({ double t268666 = ((({ Value t268665 = get(({ const Value t268663 = l_111203; ({ const Value t268664[] = {Value((-1.0))}; invoke(t268663, NM(81), SITE(176049), t268664, uint32_t(1)); }); }), NM(7), SITE(176050)); (num(t268665) - num(get(element(l_111203, 0.0), NM(7), SITE(176051)))); }) / 2.0) * num(k_111182)); (t268666 + (0.16 * num(k_111182))); });
(void)f19366(Value(function(w19368, "", 0, {x_111180, m3_111204, Value(y2_111205), k_111182, Value(shake_111189)}, 2)), (r4_111191 * 1.3), x_111180, k_111182);
(void)({ const Value t268667 = TX(4198); set(x_111180, NM(27), t268667, SITE(176052)); t268667; });
(void)({ const Value t268668 = G.INK8_5404; set(x_111180, NM(289), t268668, SITE(176053)); t268668; });
(void)({ const double t268669 = 1.0; set(x_111180, NM(290), Value(t268669), SITE(176054)); t268669; });
(void)({ const Value t268670 = x_111180; invoke(t268670, NM(119), SITE(176055), nullptr, uint32_t(0)); });
(void)({ const Value t268671 = x_111180; ({ const Value t268672[] = {Value((num(m3_111204) - b2_111206)), Value(y2_111205)}; invoke(t268671, NM(326), SITE(176056), t268672, uint32_t(2)); }); });
(void)({ const Value t268673 = x_111180; ({ const Value t268674[] = {Value((num(m3_111204) - b2_111206)), Value((y2_111205 - (0.06 * num(k_111182))))}; invoke(t268673, NM(276), SITE(176057), t268674, uint32_t(2)); }); });
(void)({ const Value t268675 = x_111180; ({ const Value t268676[] = {Value((num(m3_111204) - (0.14 * num(k_111182)))), Value((y2_111205 - (0.36 * num(k_111182))))}; invoke(t268675, NM(276), SITE(176058), t268676, uint32_t(2)); }); });
(void)({ const Value t268677 = x_111180; ({ const Value t268678[] = {add(m3_111204, Value((0.14 * num(k_111182)))), Value((y2_111205 - (0.36 * num(k_111182))))}; invoke(t268677, NM(276), SITE(176059), t268678, uint32_t(2)); }); });
(void)({ const Value t268679 = x_111180; ({ const Value t268680[] = {add(m3_111204, Value(b2_111206)), Value((y2_111205 - (0.06 * num(k_111182))))}; invoke(t268679, NM(276), SITE(176060), t268680, uint32_t(2)); }); });
(void)({ const Value t268681 = x_111180; ({ const Value t268682[] = {add(m3_111204, Value(b2_111206)), Value(y2_111205)}; invoke(t268681, NM(276), SITE(176061), t268682, uint32_t(2)); }); });
(void)({ const Value t268683 = x_111180; invoke(t268683, NM(277), SITE(176062), nullptr, uint32_t(0)); });
(void)({ const Value t268684 = x_111180; invoke(t268684, NM(204), SITE(176063), nullptr, uint32_t(0)); });
(void)({ const Value t268685 = x_111180; invoke(t268685, NM(291), SITE(176064), nullptr, uint32_t(0)); });
(void)({ const Value t268686 = TX(14599); set(x_111180, NM(27), t268686, SITE(176065)); t268686; });
(void)({ const Value t268687 = x_111180; ({ const Value t268688[] = {Value((num(m3_111204) - b2_111206)), Value((y2_111205 - (0.06 * num(k_111182)))), Value((2.0 * b2_111206)), Value((0.06 * num(k_111182)))}; invoke(t268687, NM(46), SITE(176066), t268688, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111188), before2_111181)) {
return undefined;
}
if (side8_111188) {
{
double d_111207 = (({ Value t268689 = get(E2_111186, NM(7), SITE(176067)); less(t268689, add(get(element(get(A3_111185, NM(236), SITE(176068)), 0.0), NM(61), SITE(176069)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111208 = ({ Value t268691 = ({ const Value t268690[] = {get(E2_111186, NM(7), SITE(176070))}; call(X_111183, undefined, t268690, uint32_t(1)); }); (num(t268691) - ((0.1 * d_111207) * num(k_111182))); }); double y2_111209 = (num(g_111184) - (num(get(E2_111186, NM(8), SITE(176071))) * num(k_111182)));
(void)f19366(Value(function(w19369, "", 0, {x_111180, Value(a3_111208), Value(d_111207), k_111182, Value(y2_111209), Value(shake_111189), g_111184}, 2)), (r4_111191 * 0.85), x_111180, k_111182);
(void)f19367(Value(a3_111208), y2_111209, ((d_111207 > 0.0) ? 0.0 : M_PI), x_111180, k_111182, r4_111191);
(void)({ const Value t268692 = TX(14067); set(x_111180, NM(27), t268692, SITE(176072)); t268692; });
(void)({ const Value t268693 = G.INK8_5404; set(x_111180, NM(289), t268693, SITE(176073)); t268693; });
(void)({ const Value t268694 = x_111180; invoke(t268694, NM(119), SITE(176074), nullptr, uint32_t(0)); });
(void)({ const Value t268695 = x_111180; ({ const Value t268696[] = {Value((a3_111208 - (((d_111207 > 0.0) ? 0.5 : (-0.22)) * num(k_111182)))), Value((num(g_111184) - (0.05 * num(k_111182)))), Value((0.28 * num(k_111182))), Value((0.06 * num(k_111182)))}; invoke(t268695, NM(120), SITE(176075), t268696, uint32_t(4)); }); });
(void)({ const Value t268697 = x_111180; invoke(t268697, NM(204), SITE(176076), nullptr, uint32_t(0)); });
(void)({ const Value t268698 = x_111180; invoke(t268698, NM(291), SITE(176077), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111187) {
{
Value a3_111210 = ({ const Value t268699[] = {get(E2_111186, NM(7), SITE(176078))}; call(X_111183, undefined, t268699, uint32_t(1)); }); double y2_111211 = (num(g_111184) - (num(add(get(E2_111186, NM(8), SITE(176079)), Value(0.14))) * num(k_111182)));
(void)f19366(Value(function(w19370, "", 0, {x_111180, a3_111210, Value(y2_111211), k_111182, Value(shake_111189)}, 2)), (r4_111191 * 1.3), x_111180, k_111182);
(void)f19367(a3_111210, y2_111211, ((-M_PI) / 2.0), x_111180, k_111182, r4_111191);
return undefined;
}
}
double a2_111193 = ({ Value t268702 = ({ const Value t268700[] = {Value(({ Value t268701 = get(E2_111186, NM(7), SITE(176080)); Jmin(num(t268701), num(get(A3_111185, NM(394), SITE(176081)))); }))}; call(X_111183, undefined, t268700, uint32_t(1)); }); (num(t268702) - (0.1 * num(k_111182))); }); double y_111194 = (num(g_111184) - (num(get(E2_111186, NM(8), SITE(176082))) * num(k_111182))); double b_111195 = (a2_111193 - (0.72 * num(k_111182)));
(void)f19366(Value(function(w19371, "", 0, {x_111180, Value(a2_111193), k_111182, Value(y_111194), Value(b_111195), Value(shake_111189)}, 2)), r4_111191, x_111180, k_111182);
(void)({ const Value t268703 = G.STEEL12_5407; set(x_111180, NM(289), t268703, SITE(176083)); t268703; });
(void)({ const double t268704 = Jmax(1.2, (0.035 * num(k_111182))); set(x_111180, NM(290), Value(t268704), SITE(176084)); t268704; });
(void)({ const Value t268705 = x_111180; invoke(t268705, NM(119), SITE(176085), nullptr, uint32_t(0)); });
(void)({ const Value t268706 = x_111180; ({ const Value t268707[] = {Value((a2_111193 - (0.17 * num(k_111182)))), Value((y_111194 + (0.05 * num(k_111182))))}; invoke(t268706, NM(326), SITE(176086), t268707, uint32_t(2)); }); });
(void)({ const Value t268708 = x_111180; ({ const Value t268709[] = {Value((a2_111193 - (0.17 * num(k_111182)))), Value((num(g_111184) - 1.0))}; invoke(t268708, NM(276), SITE(176087), t268709, uint32_t(2)); }); });
(void)({ const Value t268710 = x_111180; ({ const Value t268711[] = {Value((a2_111193 - (0.32 * num(k_111182)))), Value((num(g_111184) - 1.0))}; invoke(t268710, NM(326), SITE(176088), t268711, uint32_t(2)); }); });
(void)({ const Value t268712 = x_111180; ({ const Value t268713[] = {Value((a2_111193 - (0.02 * num(k_111182)))), Value((num(g_111184) - 1.0))}; invoke(t268712, NM(276), SITE(176089), t268713, uint32_t(2)); }); });
(void)({ const Value t268714 = x_111180; invoke(t268714, NM(291), SITE(176090), nullptr, uint32_t(0)); });
(void)f19367(Value(a2_111193), y_111194, 0.0, x_111180, k_111182, r4_111191);
return undefined;
}
// function 163321
Value w19371(const Call& c) { (void)c;   const Value x_111180 = c.fn->held_()[0]; const double a2_111193 = num(c.fn->held_()[1]); const Value k_111182 = c.fn->held_()[2]; const double y_111194 = num(c.fn->held_()[3]); const double b_111195 = num(c.fn->held_()[4]); const double shake_111189 = num(c.fn->held_()[5]);   
(void)({ const Value t268771 = x_111180; invoke(t268771, NM(119), SITE(176130), nullptr, uint32_t(0)); });
(void)({ const Value t268772 = x_111180; ({ const Value t268773[] = {Value((a2_111193 - (0.17 * num(k_111182)))), Value(y_111194)}; invoke(t268772, NM(326), SITE(176131), t268773, uint32_t(2)); }); });
(void)({ const Value t268774 = x_111180; ({ const Value t268775[] = {Value((b_111195 + (0.1 * num(k_111182)))), Value(((y_111194 + (0.1 * num(k_111182))) + shake_111189)), Value(b_111195), Value((y_111194 - (0.1 * num(k_111182)))), Value(b_111195), Value((y_111194 - (0.75 * num(k_111182))))}; invoke(t268774, NM(338), SITE(176132), t268775, uint32_t(6)); }); });
(void)({ const Value t268776 = x_111180; ({ const Value t268777[] = {Value((b_111195 + (shake_111189 * 0.4))), Value((-9.0))}; invoke(t268776, NM(276), SITE(176133), t268777, uint32_t(2)); }); });
return undefined;
}
// blower 163337
Value w19372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111212 = c[0]; 
const Value t268778 = get(self, NM(296), SITE(176134)); needObject(t268778); Value k_111213 = get(t268778, NM(152), SITE(176135)); Value X_111214 = get(t268778, NM(477), SITE(176136)); Value g_111215 = get(get(self, NM(296), SITE(176137)), NM(8), SITE(176138)); Value A3_111216 = ({ Value t268779 = G.ART2_708; element(t268779, get(self, NM(495), SITE(176139))); });
if (equal(get(get(self, NM(2202), SITE(176140)), NM(83), SITE(176141)), TX(558))) {
return undefined;
}
Value l_111217 = ({ Value t268781 = ({ const Value t268780[] = {get(A3_111216, NM(166), SITE(176142))}; call(X_111214, undefined, t268780, uint32_t(1)); }); add(t268781, Value((0.84 * num(k_111213)))); }); double y_111218 = (num(g_111215) - (0.66 * num(k_111213))); double R6_111219 = (0.47 * num(k_111213)); double D11_111220 = (0.42 * num(k_111213)); Value b_111221 = ({ const Value t268782[] = {Value((num(get(self, NM(756), SITE(176143))) * 1.5))}; call(G.clamp26_5401, undefined, t268782, uint32_t(1)); });
(void)({ Value t268783 = add(l_111217, Value((D11_111220 * 0.5))); double t268784 = (0.42 * num(k_111213)); double t268785 = Jmax(2.0, (0.06 * num(k_111213))); f2028(x_111212, t268783, g_111215, Value(t268784), Value(t268785), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t268786 = G.DARK16_5408; set(x_111212, NM(289), t268786, SITE(176144)); t268786; });
(void)({ const double t268787 = Jmax(1.4, (0.05 * num(k_111213))); set(x_111212, NM(290), Value(t268787), SITE(176145)); t268787; });
(void)({ const Value t268788 = x_111212; invoke(t268788, NM(119), SITE(176146), nullptr, uint32_t(0)); });
(void)({ const Value t268789 = x_111212; ({ const Value t268790[] = {add(l_111217, Value((D11_111220 * 0.55))), Value(y_111218)}; invoke(t268789, NM(326), SITE(176147), t268790, uint32_t(2)); }); });
(void)({ const Value t268791 = x_111212; ({ const Value t268792[] = {add(l_111217, Value((0.02 * num(k_111213)))), Value((num(g_111215) - (0.07 * num(k_111213))))}; invoke(t268791, NM(276), SITE(176148), t268792, uint32_t(2)); }); });
(void)({ const Value t268793 = x_111212; ({ const Value t268794[] = {add(l_111217, Value((D11_111220 * 0.55))), Value(y_111218)}; invoke(t268793, NM(326), SITE(176149), t268794, uint32_t(2)); }); });
(void)({ const Value t268795 = x_111212; ({ const Value t268796[] = {add(l_111217, Value((D11_111220 * 1.05))), Value((num(g_111215) - (0.07 * num(k_111213))))}; invoke(t268795, NM(276), SITE(176150), t268796, uint32_t(2)); }); });
(void)({ const Value t268797 = x_111212; invoke(t268797, NM(291), SITE(176151), nullptr, uint32_t(0)); });
(void)({ const Value t268798 = G.INK8_5404; set(x_111212, NM(27), t268798, SITE(176152)); t268798; });
for (Walk t268799(listed({add(l_111217, Value((0.02 * num(k_111213)))), add(l_111217, Value((D11_111220 * 1.05)))})); t268799.next();) { Value q2_111224 = t268799.now();
{
(void)({ const Value t268800 = x_111212; invoke(t268800, NM(119), SITE(176153), nullptr, uint32_t(0)); });
(void)({ const Value t268801 = x_111212; ({ const Value t268802[] = {q2_111224, Value((num(g_111215) - (0.06 * num(k_111213)))), Value((0.055 * num(k_111213))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268801, NM(275), SITE(176154), t268802, uint32_t(5)); }); });
(void)({ const Value t268803 = x_111212; invoke(t268803, NM(204), SITE(176155), nullptr, uint32_t(0)); });
}
}
Value G22_111222 = ({ const Value t268804 = x_111212; ({ const Value t268805[] = {Value(0.0), Value((y_111218 - R6_111219)), Value(0.0), Value((y_111218 + R6_111219))}; invoke(t268804, NM(301), SITE(176156), t268805, uint32_t(4)); }); });
(void)({ const Value t268806 = G22_111222; ({ const Value t268807[] = {Value(0.0), TX(14604)}; invoke(t268806, NM(45), SITE(176157), t268807, uint32_t(2)); }); });
(void)({ const Value t268808 = G22_111222; ({ const Value t268809[] = {Value(0.3), TX(14605)}; invoke(t268808, NM(45), SITE(176158), t268809, uint32_t(2)); }); });
(void)({ const Value t268810 = G22_111222; ({ const Value t268811[] = {Value(1.0), TX(14606)}; invoke(t268810, NM(45), SITE(176159), t268811, uint32_t(2)); }); });
(void)({ const Value t268812 = G22_111222; set(x_111212, NM(27), t268812, SITE(176160)); t268812; });
(void)({ const Value t268813 = G.INK8_5404; set(x_111212, NM(289), t268813, SITE(176161)); t268813; });
(void)({ const double t268814 = 1.0; set(x_111212, NM(290), Value(t268814), SITE(176162)); t268814; });
(void)({ const Value t268815 = x_111212; invoke(t268815, NM(119), SITE(176163), nullptr, uint32_t(0)); });
(void)({ const Value t268816 = x_111212; ({ const Value t268817[] = {l_111217, Value((y_111218 - R6_111219))}; invoke(t268816, NM(326), SITE(176164), t268817, uint32_t(2)); }); });
(void)({ const Value t268818 = x_111212; ({ const Value t268819[] = {add(l_111217, Value(D11_111220)), Value((y_111218 - (R6_111219 * 0.94)))}; invoke(t268818, NM(276), SITE(176165), t268819, uint32_t(2)); }); });
(void)({ const Value t268820 = x_111212; ({ const Value t268821[] = {add(l_111217, Value(D11_111220)), Value(y_111218), Value((0.1 * num(k_111213))), Value((R6_111219 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t268820, NM(324), SITE(176166), t268821, uint32_t(7)); }); });
(void)({ const Value t268822 = x_111212; ({ const Value t268823[] = {l_111217, Value((y_111218 + R6_111219))}; invoke(t268822, NM(276), SITE(176167), t268823, uint32_t(2)); }); });
(void)({ const Value t268824 = x_111212; invoke(t268824, NM(277), SITE(176168), nullptr, uint32_t(0)); });
(void)({ const Value t268825 = x_111212; invoke(t268825, NM(204), SITE(176169), nullptr, uint32_t(0)); });
(void)({ const Value t268826 = x_111212; invoke(t268826, NM(291), SITE(176170), nullptr, uint32_t(0)); });
(void)({ const Value t268827 = TX(356); set(x_111212, NM(27), t268827, SITE(176171)); t268827; });
(void)({ const Value t268828 = x_111212; ({ const Value t268829[] = {add(l_111217, Value((D11_111220 * 0.42))), Value((y_111218 - (R6_111219 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111213)))), Value((R6_111219 * 1.94))}; invoke(t268828, NM(46), SITE(176172), t268829, uint32_t(4)); }); });
(void)({ const Value t268830 = x_111212; invoke(t268830, NM(119), SITE(176173), nullptr, uint32_t(0)); });
(void)({ const Value t268831 = x_111212; ({ const Value t268832[] = {l_111217, Value(y_111218), Value((0.13 * num(k_111213))), Value(R6_111219), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268831, NM(324), SITE(176174), t268832, uint32_t(7)); }); });
(void)({ const Value t268833 = TX(6231); set(x_111212, NM(27), t268833, SITE(176175)); t268833; });
(void)({ const Value t268834 = x_111212; invoke(t268834, NM(204), SITE(176176), nullptr, uint32_t(0)); });
(void)({ const Value t268835 = x_111212; invoke(t268835, NM(291), SITE(176177), nullptr, uint32_t(0)); });
(void)({ const Value t268836 = x_111212; invoke(t268836, NM(35), SITE(176178), nullptr, uint32_t(0)); });
(void)({ const Value t268837 = x_111212; invoke(t268837, NM(119), SITE(176179), nullptr, uint32_t(0)); });
(void)({ const Value t268838 = x_111212; ({ const Value t268839[] = {l_111217, Value(y_111218), Value((0.125 * num(k_111213))), Value((R6_111219 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268838, NM(324), SITE(176180), t268839, uint32_t(7)); }); });
(void)({ const Value t268840 = x_111212; invoke(t268840, NM(121), SITE(176181), nullptr, uint32_t(0)); });
Value whole3_111223 = ({ const Value t268841[] = {Value(((num(get(self, NM(756), SITE(176182))) - 0.1) / 0.34))}; call(G.clamp26_5401, undefined, t268841, uint32_t(1)); });
(void)({ const Value t268842 = glue({TX(14607), Value((1.0 - num(whole3_111223))), TX(22)}); set(x_111212, NM(289), t268842, SITE(176183)); t268842; });
(void)({ const double t268843 = Jmax(2.0, (0.09 * num(k_111213))); set(x_111212, NM(290), Value(t268843), SITE(176184)); t268843; });
(void)({ const Value t268844 = x_111212; invoke(t268844, NM(119), SITE(176185), nullptr, uint32_t(0)); });
if (less(whole3_111223, Value(1.0), 0)) {
{ double n3_111225 = 0.0;
for (; (n3_111225 < 5.0); (n3_111225 = (n3_111225 + 1.0))) {
{
Value u_111226 = ({ Value t268847 = get(self, NM(1795), SITE(176186)); add(t268847, Value((({ double t268846 = n3_111225; (t268846 * G.TAU66_5402); }) / 5.0))); });
(void)({ const Value t268848 = x_111212; ({ const Value t268849[] = {l_111217, Value(y_111218)}; invoke(t268848, NM(326), SITE(176187), t268849, uint32_t(2)); }); });
(void)({ const Value t268850 = x_111212; ({ const Value t268851[] = {add(l_111217, Value(((std::cos(num(u_111226)) * 0.12) * num(k_111213)))), Value((y_111218 + ((std::sin(num(u_111226)) * R6_111219) * 0.9)))}; invoke(t268850, NM(276), SITE(176188), t268851, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t268852 = x_111212; invoke(t268852, NM(291), SITE(176189), nullptr, uint32_t(0)); });
if (truthy(whole3_111223)) {
{
(void)({ const Value t268853 = glue({TX(14607), Value((0.3 * num(whole3_111223))), TX(22)}); set(x_111212, NM(27), t268853, SITE(176190)); t268853; });
(void)({ const Value t268854 = x_111212; ({ const Value t268855[] = {Value((num(l_111217) - R6_111219)), Value((y_111218 - R6_111219)), Value((2.0 * R6_111219)), Value((2.0 * R6_111219))}; invoke(t268854, NM(46), SITE(176191), t268855, uint32_t(4)); }); });
}
}
(void)({ const Value t268856 = x_111212; invoke(t268856, NM(40), SITE(176192), nullptr, uint32_t(0)); });
(void)({ const Value t268857 = TX(14608); set(x_111212, NM(289), t268857, SITE(176193)); t268857; });
(void)({ const double t268858 = 0.7; set(x_111212, NM(290), Value(t268858), SITE(176194)); t268858; });
(void)({ const Value t268859 = x_111212; invoke(t268859, NM(119), SITE(176195), nullptr, uint32_t(0)); });
for (Walk t268860(listed({Value(0.4), Value(0.72), Value(1.0)})); t268860.next();) { Value q2_111227 = t268860.now();
{
(void)({ const Value t268861 = x_111212; ({ const Value t268862[] = {add(l_111217, Value(((0.13 * num(k_111213)) * num(q2_111227)))), Value(y_111218)}; invoke(t268861, NM(326), SITE(176196), t268862, uint32_t(2)); }); });
(void)({ const Value t268863 = x_111212; ({ const Value t268864[] = {l_111217, Value(y_111218), Value(((0.13 * num(k_111213)) * num(q2_111227))), Value((R6_111219 * num(q2_111227))), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268863, NM(324), SITE(176197), t268864, uint32_t(7)); }); });
}
}
(void)({ const Value t268865 = x_111212; invoke(t268865, NM(291), SITE(176198), nullptr, uint32_t(0)); });
(void)({ const Value t268866 = TX(14609); set(x_111212, NM(289), t268866, SITE(176199)); t268866; });
(void)({ const double t268867 = Jmax(1.1, (0.028 * num(k_111213))); set(x_111212, NM(290), Value(t268867), SITE(176200)); t268867; });
for (Walk t268868(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t268868.next();) { const Value t268869 = listOf(t268868.now()); Value q2_111228 = element(t268869, 0.0); Value L5_111229 = element(t268869, 1.0);
{
double y02_111230 = (y_111218 + (num(q2_111228) * R6_111219)); double T6_111231 = ({ Value t268870 = get(self, NM(4158), SITE(176201)); (num(t268870) * (less(q2_111228, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t268871 = x_111212; invoke(t268871, NM(119), SITE(176202), nullptr, uint32_t(0)); });
(void)({ const Value t268872 = x_111212; ({ const Value t268873[] = {Value((num(l_111217) - (0.1 * num(k_111213)))), Value(y02_111230)}; invoke(t268872, NM(326), SITE(176203), t268873, uint32_t(2)); }); });
{ double n3_111232 = 1.0;
for (; (n3_111232 <= 5.0); (n3_111232 = (n3_111232 + 1.0))) {
{
double f3_111233 = (n3_111232 / 5.0); Value flow2_111234 = ({ const Value t268875[] = {Value((num(b_111221) * 2.4))}; call(G.clamp26_5401, undefined, t268875, uint32_t(1)); });
(void)({ const Value t268876 = x_111212; ({ const Value t268877[] = {Value(({ double t268878 = (num(l_111217) - (0.1 * num(k_111213))); (t268878 - (((num(L5_111229) * num(k_111213)) * f3_111233) * num(flow2_111234))); })), Value(({ double t268881 = (y02_111230 + ({ double t268879 = ((num(L5_111229) * num(k_111213)) * f3_111233); (t268879 * (1.0 - num(flow2_111234))); })); (t268881 + ((((({ double t268880 = std::sin(((T6_111231 - (f3_111233 * 5.0)) + (num(q2_111228) * 4.0))); (t268880 + (0.55 * std::sin(num(add(Value(((T6_111231 * 1.73) - (f3_111233 * 8.0))), q2_111228))))); }) * 0.028) * num(k_111213)) * f3_111233) * num(flow2_111234))); }))}; invoke(t268876, NM(276), SITE(176204), t268877, uint32_t(2)); }); });
}
} }
(void)({ const Value t268882 = x_111212; invoke(t268882, NM(291), SITE(176205), nullptr, uint32_t(0)); });
}
}
if (less(b_111221, Value(0.05), 1)) {
{
(void)({ const Value t268883 = TX(225); set(x_111212, NM(325), t268883, SITE(176206)); t268883; });
Value hair_111235 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t268884 = get(self, NM(1135), SITE(176207)); f420(t268884, 30.0, 1.15, 611.0, Value(function(w19373, "", 3, {b_111221, l_111217, k_111213, Value(y_111218), Value(R6_111219), hair_111235}, 2))); });
(void)({ const Value t268885 = hair_111235; ({ const Value t268886[] = {Value(function(w19374, "", 2, {b_111221, x_111212, k_111213}, 2))}; invoke(t268885, NM(21), SITE(176208), t268886, uint32_t(1)); }); });
(void)({ const Value t268887 = TX(241); set(x_111212, NM(325), t268887, SITE(176209)); t268887; });
}
}
return undefined;
}
// desk 163440
Value w19375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111256 = c[0]; Value t_111257 = c[1]; 
const Value t268914 = get(self, NM(296), SITE(176218)); needObject(t268914); Value k_111258 = get(t268914, NM(152), SITE(176219)); Value X_111259 = get(t268914, NM(477), SITE(176220)); Value g_111260 = get(get(self, NM(296), SITE(176221)), NM(8), SITE(176222)); Value A3_111261 = ({ Value t268915 = G.ART2_708; element(t268915, get(self, NM(495), SITE(176223))); }); bool plane2_111262 = equal(get(get(self, NM(2202), SITE(176224)), NM(83), SITE(176225)), TX(558)); Value l_111263 = ({ Value t268917 = ({ const Value t268916[] = {get(A3_111261, NM(166), SITE(176226))}; call(X_111259, undefined, t268916, uint32_t(1)); }); add(t268917, Value(((plane2_111262 ? 0.7 : 1.62) * num(k_111258)))); }); double B14_111264 = (num(g_111260) - (0.07 * num(k_111258)));
(void)({ Value t268918 = add(l_111263, Value((0.3 * num(k_111258)))); double t268919 = (0.48 * num(k_111258)); double t268920 = Jmax(2.0, (0.07 * num(k_111258))); f2028(x_111256, t268918, Value(B14_111264), Value(t268919), Value(t268920), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t268921 = add(l_111263, Value((0.06 * num(k_111258)))); double t268922 = (B14_111264 - (0.84 * num(k_111258))); double t268923 = (0.5 * num(k_111258)); f19376(t268921, t268922, t268923, (0.84 * num(k_111258)), TX(23), MISSING, x_111256); });
(void)({ Value t268924 = add(l_111263, Value((0.11 * num(k_111258)))); double t268925 = (B14_111264 - (0.66 * num(k_111258))); double t268926 = (0.4 * num(k_111258)); f19376(t268924, t268925, t268926, (0.52 * num(k_111258)), TX(14611), 0.5, x_111256); });
(void)({ double t268927 = (B14_111264 - (0.9 * num(k_111258))); double t268928 = (0.64 * num(k_111258)); f19376(l_111263, t268927, t268928, (0.07 * num(k_111258)), TX(2783), MISSING, x_111256); });
(void)({ Value t268929 = add(l_111263, Value((0.27 * num(k_111258)))); double t268930 = (B14_111264 - (1.02 * num(k_111258))); double t268931 = (0.05 * num(k_111258)); double t268932 = (0.12 * num(k_111258)); f19376(t268929, t268930, t268931, t268932, G.DARK16_5408, 0.0, x_111256); });
(void)({ Value t268933 = add(l_111263, Value((0.06 * num(k_111258)))); double t268934 = (B14_111264 - (1.4 * num(k_111258))); double t268935 = (0.5 * num(k_111258)); f19376(t268933, t268934, t268935, (0.38 * num(k_111258)), TX(14612), 1.1, x_111256); });
(void)({ const Value t268936 = x_111256; invoke(t268936, NM(35), SITE(176227), nullptr, uint32_t(0)); });
(void)({ const Value t268937 = x_111256; invoke(t268937, NM(119), SITE(176228), nullptr, uint32_t(0)); });
(void)({ const Value t268938 = x_111256; ({ const Value t268939[] = {add(l_111263, Value((0.09 * num(k_111258)))), Value((B14_111264 - (1.37 * num(k_111258)))), Value((0.44 * num(k_111258))), Value((0.32 * num(k_111258)))}; invoke(t268938, NM(120), SITE(176229), t268939, uint32_t(4)); }); });
(void)({ const Value t268940 = x_111256; invoke(t268940, NM(121), SITE(176230), nullptr, uint32_t(0)); });
Value n3_111266 = ({ const Value t268941[] = {Value(({ Value t268944 = ({ const Value t268942 = get(t_111257, NM(0), SITE(176231)); truthy(t268942) ? t268942 : Value(0.0); }); (num(t268944) / num(({ const Value t268943 = get(t_111257, NM(2005), SITE(176232)); truthy(t268943) ? t268943 : Value(6000.0); }))); }))}; call(G.clamp26_5401, undefined, t268941, uint32_t(1)); });
(void)({ const Value t268945 = get(G.C_30, NM(1627), SITE(176233)); set(x_111256, NM(289), t268945, SITE(176234)); t268945; });
(void)({ const double t268946 = Jmax(1.0, (0.025 * num(k_111258))); set(x_111256, NM(290), Value(t268946), SITE(176235)); t268946; });
(void)({ const Value t268947 = x_111256; invoke(t268947, NM(119), SITE(176236), nullptr, uint32_t(0)); });
(void)({ const Value t268948 = x_111256; ({ const Value t268949[] = {add(l_111263, Value((0.1 * num(k_111258)))), Value((B14_111264 - (1.09 * num(k_111258))))}; invoke(t268948, NM(326), SITE(176237), t268949, uint32_t(2)); }); });
(void)({ const Value t268950 = x_111256; ({ const Value t268951[] = {add(l_111263, Value(((0.1 + (0.24 * num(n3_111266))) * num(k_111258)))), Value((B14_111264 - ((1.12 + (0.1 * num(n3_111266))) * num(k_111258)))), add(l_111263, Value(((0.1 + (0.42 * num(n3_111266))) * num(k_111258)))), Value((B14_111264 - ((1.09 + (0.24 * num(n3_111266))) * num(k_111258))))}; invoke(t268950, NM(327), SITE(176238), t268951, uint32_t(4)); }); });
(void)({ const Value t268952 = x_111256; invoke(t268952, NM(291), SITE(176239), nullptr, uint32_t(0)); });
(void)({ const Value t268953 = x_111256; invoke(t268953, NM(40), SITE(176240), nullptr, uint32_t(0)); });
(void)({ const Value t268954 = TX(4237); set(x_111256, NM(27), t268954, SITE(176241)); t268954; });
(void)({ const Value t268955 = x_111256; ({ const Value t268956[] = {add(l_111263, Value((0.5 * num(k_111258)))), Value((B14_111264 - (0.955 * num(k_111258)))), Value((0.1 * num(k_111258))), Value((0.055 * num(k_111258)))}; invoke(t268955, NM(46), SITE(176242), t268956, uint32_t(4)); }); });
(void)({ const Value t268957 = TX(14613); set(x_111256, NM(27), t268957, SITE(176243)); t268957; });
(void)({ const Value t268958 = x_111256; invoke(t268958, NM(119), SITE(176244), nullptr, uint32_t(0)); });
(void)({ const Value t268959 = x_111256; ({ const Value t268960[] = {add(l_111263, Value((0.55 * num(k_111258)))), Value((B14_111264 - (0.955 * num(k_111258)))), Value((0.042 * num(k_111258))), Value(M_PI), Value(G.TAU66_5402)}; invoke(t268959, NM(275), SITE(176245), t268960, uint32_t(5)); }); });
(void)({ const Value t268961 = x_111256; invoke(t268961, NM(204), SITE(176246), nullptr, uint32_t(0)); });
(void)({ const Value t268962 = (less(get(t_111257, NM(2532), SITE(176247)), Value(0.0), 1) ? TX(12228) : TX(14614)); set(x_111256, NM(27), t268962, SITE(176248)); t268962; });
(void)({ const Value t268963 = x_111256; invoke(t268963, NM(119), SITE(176249), nullptr, uint32_t(0)); });
(void)({ const Value t268964 = x_111256; ({ const Value t268965[] = {add(l_111263, Value((0.17 * num(k_111258)))), Value((B14_111264 - (0.75 * num(k_111258)))), Value(Jmax(1.0, (0.025 * num(k_111258)))), Value(0.0), Value(G.TAU66_5402)}; invoke(t268964, NM(275), SITE(176250), t268965, uint32_t(5)); }); });
(void)({ const Value t268966 = x_111256; invoke(t268966, NM(204), SITE(176251), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1778), SITE(176252)), NM(1963), SITE(176253)))) {
(void)({ const Value t268967 = self; ({ const Value t268968[] = {x_111256}; invoke(t268967, NM(2192), SITE(176254), t268968, uint32_t(1)); }); });
}
return undefined;
}
// deep3 165289
Value w19575(const Call& c) { (void)c;     Value q2_112262 = c[0]; 
return Value((less(q2_112262, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112262)) / 16.0)))) : (0.35 * std::exp((num(q2_112262) / 9.0)))));
}
// helps 165643
Value w19594(const Call& c) { (void)c;     Value r4_112371 = c[0]; 
return Value((!!truthy(r4_112371) && equal(get(r4_112371, NM(473), SITE(178847)), Value(0.0))));
}
// leave 165802
Value w19606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112444 = get(self, NM(790), SITE(179022)); Value C7_112445 = get(self, NM(794), SITE(179023));
if (truthy(C7_112445)) {
{
(void)eraseName(C7_112445, NM(1044));
(void)({ Value t271973; t271973 = ({ const Value t271974 = get(C7_112445, NM(1022), SITE(179024)); if (t271974.none()) goto L271972; invoke(t271974, NM(530), SITE(179025), nullptr, uint32_t(0)); }); L271972: t271973; });
}
}
(void)({ const Value t271975 = Value(array()); set(T6_112444, NM(117), t271975, SITE(179026)); t271975; });
(void)({ const Value t271976 = null; set(T6_112444, NM(502), t271976, SITE(179027)); t271976; });
(void)({ const Value t271977 = get(T6_112444, NM(845), SITE(179028)); invoke(t271977, NM(1390), SITE(179029), nullptr, uint32_t(0)); });
return undefined;
}
// blinking 167352
Value w19740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_112982 = get(self, NM(1098), SITE(181421));
return ({ const bool t274233 = !!truthy(D11_112982); !t274233 ? Value(t274233) : ({ const Value t274232 = ({ const Value t274230 = ({ const Value t274221 = get(D11_112982, NM(639), SITE(181422)); !truthy(t274221) ? t274221 : Value(!truthy(get(D11_112982, NM(664), SITE(181423)))); }); !truthy(t274230) ? t274230 : ({ const bool t274229 = equal(get(get(self, NM(710), SITE(181424)), NM(777), SITE(181425)), TX(265)); t274229 ? Value(t274229) : ({ const Value t274228 = ({ const Value t274222 = regex(TX(14687), ""); ({ const Value t274223[] = {({ Value t274225; t274225 = ({ const Value t274226 = get(self, NM(473), SITE(181426)); if (t274226.none()) goto L274224; get(t274226, NM(152), SITE(181427)); }); L274224: t274225; })}; invoke(t274222, NM(72), SITE(181428), t274223, uint32_t(1)); }); }); !truthy(t274228) ? t274228 : Value((({ Value t274227 = get(self, NM(502), SITE(181429)); (num(t274227) - num(get(get(self, NM(473), SITE(181430)), NM(174), SITE(181431)))); }) < 2.28)); }); }); }); truthy(t274232) ? t274232 : ({ const Value t274231 = get(D11_112982, NM(664), SITE(181432)); !truthy(t274231) ? t274231 : Value((std::fabs(num(get(D11_112982, NM(442), SITE(181433)))) < 13.0)); }); }); });
}
// bars5 168447
Value w19850(const Call& c) { (void)c;     Value n3_113576 = c[0]; 
return glue({TX(14778), ({ const Value t275921 = ({ const Value t275919 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t275920[] = {Value(function(w19851, "", 1, {n3_113576}, 2))}; invoke(t275919, NM(16), SITE(183353), t275920, uint32_t(1)); }); }); ({ const Value t275922[] = {TX(2)}; invoke(t275921, NM(17), SITE(183354), t275922, uint32_t(1)); }); }), TX(5180)});
}
// steer 168627
Value w19885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113636 = c[0]; 
if ((!equal(get(self, NM(2125), SITE(183599)), Value(0.0)) || (!equal(get(self, NM(1221), SITE(183600)), TX(5130)) && !equal(get(self, NM(1221), SITE(183601)), TX(14823))))) {
return undefined;
}
Value n3_113637 = ({ const Value t276173[] = {add(get(self, NM(776), SITE(183602)), side8_113636), Value(0.0), Value(2.0)}; call(G.clamp36_5568, undefined, t276173, uint32_t(3)); });
if (equal(n3_113637, get(self, NM(776), SITE(183603)))) {
{
(void)({ const Value t276174 = side8_113636; set(self, NM(2770), t276174, SITE(183604)); t276174; });
if (equal(get(self, NM(1221), SITE(183605)), TX(5130))) {
(void)({ const Value t276175 = self; ({ const Value t276176[] = {TX(83)}; invoke(t276175, NM(2343), SITE(183606), t276176, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t276177 = n3_113637; set(self, NM(776), t276177, SITE(183607)); t276177; });
(void)({ const Value t276178 = self; const Value t276180 = get(t276178, NM(2778), SITE(183608)); const double t276181 = double(i32(num(t276180)) | i32((less(side8_113636, Value(0.0), 0) ? 1.0 : 2.0))); set(t276178, NM(2778), Value(t276181), SITE(183609)); t276181; });
if (equal(get(self, NM(1221), SITE(183610)), TX(5130))) {
(void)({ const Value t276182 = self; ({ const Value t276183[] = {(equal(get(self, NM(2778), SITE(183611)), Value(3.0)) ? TX(60) : TX(3020))}; invoke(t276182, NM(2343), SITE(183612), t276183, uint32_t(1)); }); });
}
return undefined;
}
// function 169411
Value w19961(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113968 = c[0]; 
return Value(({ Value t277130 = get(h4_113968, NM(129), SITE(184446)); less(t277130, get(self, NM(790), SITE(184447)), 1); }));
}
// none 171373
Value w20124(const Call& c) { (void)c;      
return TX(15202);
}
// lines 171380
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value x_114445 = c[0]; 
return ({ Arr* t278536 = array(10); t278536->push(listed({TX(2), TX(15204)})); t278536->push(listed({TX(3160), TX(15205), TX(14958)})); t278536->push(listed({TX(14952), TX(15206), TX(15043)})); t278536->push(listed({TX(3160), TX(15207), TX(14958)})); t278536->push(listed({TX(3159), TX(14963), TX(15208)})); t278536->push(listed({TX(2), TX(15209)})); t278536->push(listed({TX(15210), TX(15211), TX(15016)})); t278536->push(listed({TX(2), TX(15212), TX(15213)})); spread(t278536, (truthy(({ const Value t278539 = get(x_114445, NM(715), SITE(186078)); !truthy(t278539) ? t278539 : get(x_114445, NM(57), SITE(186079)); })) ? listed({listed({TX(2), glue({TX(15214), ({ const Value t278537[] = {get(x_114445, NM(715), SITE(186076))}; call(G.sec4_5664, undefined, t278537, uint32_t(1)); }), TX(15215), ({ const Value t278538[] = {get(x_114445, NM(57), SITE(186077))}; call(G.sec4_5664, undefined, t278538, uint32_t(1)); }), TX(15216)})})}) : Value(array()))); t278536->push(listed({TX(14952), TX(15217), TX(15218)})); Value{t278536}; });
}
// tease 171543
Value w20177(const Call& c) { (void)c;      
return TX(15419);
}
// log 171931
Value w20289(const Call& c) { (void)c;      
return TX(15877);
}
// function 171981
Value w20299(const Call& c) { (void)c;     Value x_114612 = c[0]; 
return get(get(x_114612, NM(116), SITE(186320)), NM(100), SITE(186321));
}
// his 172729
Value w20386(const Call& c) { (void)c;     Value r4_114746 = c[0]; 
return (equal(get(r4_114746, NM(4314), SITE(186453)), TX(250)) ? TX(15918) : TX(15922));
}
// lastRuns 172873
Value w20421(const Call& c) { (void)c;     Value car3_114816 = c[0]; Value t278948 = c[1]; if (t278948.undef()) t278948 = Value(2.0); Value dist_114817 = t278948; Value t278949 = c[2]; if (t278949.undef()) t278949 = TX(2); Value ground8_114818 = t278949; 
return ({ const Value t278954 = ({ const Value t278952 = ({ const Value t278950 = get(car3_114816, NM(2089), SITE(186544)); ({ const Value t278951[] = {Value(function(w20422, "", 1, {dist_114817, ground8_114818, car3_114816}, 2))}; invoke(t278950, NM(70), SITE(186545), t278951, uint32_t(1)); }); }); ({ const Value t278953[] = {Value((-5.0))}; invoke(t278952, NM(74), SITE(186546), t278953, uint32_t(1)); }); }); ({ const Value t278955[] = {Value(function(w20423, "", 1, {}, 2))}; invoke(t278954, NM(16), SITE(186547), t278955, uint32_t(1)); }); });
}
// tier 173283
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114957 = c[0]; 
return Value((truthy(({ const Value t279243 = ({ const Value t279242 = ({ const Value t279241 = get(get(s2_114957, NM(2280), SITE(186751)), NM(2337), SITE(186752)); truthy(t279241) ? t279241 : get(get(s2_114957, NM(2280), SITE(186753)), NM(2969), SITE(186754)); }); truthy(t279242) ? t279242 : get(get(s2_114957, NM(2280), SITE(186755)), NM(137), SITE(186756)); }); truthy(t279243) ? t279243 : Value(less(get(s2_114957, NM(91), SITE(186757)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t279240 = ({ const Value t279239 = ({ const Value t279238 = ({ const Value t279237 = get(get(s2_114957, NM(2280), SITE(186742)), NM(1894), SITE(186743)); truthy(t279237) ? t279237 : get(get(s2_114957, NM(2280), SITE(186744)), NM(1816), SITE(186745)); }); truthy(t279238) ? t279238 : get(get(s2_114957, NM(2280), SITE(186746)), NM(1739), SITE(186747)); }); truthy(t279239) ? t279239 : get(get(s2_114957, NM(2280), SITE(186748)), NM(34), SITE(186749)); }); truthy(t279240) ? t279240 : Value(less(get(s2_114957, NM(91), SITE(186750)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t279236 = ({ const Value t279233[] = {({ const Value t279234 = global(NM(50), SITE(186738)); ({ const Value t279235[] = {get(s2_114957, NM(2280), SITE(186739))}; invoke(t279234, NM(1411), SITE(186740), t279235, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t279233, uint32_t(1)); }); truthy(t279236) ? t279236 : Value(less(get(s2_114957, NM(91), SITE(186741)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// win 173375
Value w20512(const Call& c) { (void)c;      
return made(SHAPE(2820), {TX(264), Value(1.0), TX(15951)});
}
// text 173444
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115001 = c[0]; 
return glue({({ const Value t279298[] = {({ const Value t279299[] = {r4_115001}; call(G.he_5781, undefined, t279299, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279298, uint32_t(1)); }), TX(15966), ({ const Value t279300[] = {r4_115001}; call(G.he_5781, undefined, t279300, uint32_t(1)); }), TX(15967)});
}
// function 173451
Value w20552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115009 = c.fn->held_()[0];  Value c2_115010 = c[0]; 
return ({ const Value t279320 = ({ const Value t279319 = ({ const Value t279318 = ({ const Value t279316[] = {s2_115009, c2_115010}; call(G.fit2_5888, undefined, t279316, uint32_t(2)); }); !truthy(t279318) ? t279318 : Value(!equal(get(({ Value t279317 = G.CARS6_5720; element(t279317, get(c2_115010, NM(495), SITE(186814))); }), NM(83), SITE(186815)), TX(1613))); }); !truthy(t279319) ? t279319 : Value(less(get(get(c2_115010, NM(1844), SITE(186816)), NM(12), SITE(186817)), Value(35.0), 1)); }); !truthy(t279320) ? t279320 : Value(less(get(c2_115010, NM(2137), SITE(186818)), Value(30.0), 1)); });
}
// ok 173462
Value w20595(const Call& c) { (void)c;     Value s2_115036 = c[0]; 
return Value(less(get(s2_115036, NM(2106), SITE(186871)), Value(5.0), 3));
}
// free2 173573
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115048 = c[0]; 
(void)({ const Value t279384[] = {Value(((!truthy(get(s2_115048, NM(2240), SITE(186875))) && !truthy(get(s2_115048, NM(2207), SITE(186876)))) && !truthy(get(s2_115048, NM(159), SITE(186877))))), TX(16003)}; call(G.need2_5896, undefined, t279384, uint32_t(2)); });
return undefined;
}
// hear 173599
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115058 = c[0]; Value id_115059 = c[1]; 
Value l_115060 = ({ const Value t279410 = get(s2_115058, NM(1310), SITE(186890)); ({ const Value t279411[] = {Value(function(w20610, "", 1, {id_115059}, 2))}; invoke(t279410, NM(208), SITE(186891), t279411, uint32_t(1)); }); });
(void)({ const Value t279412[] = {l_115060, TX(16005)}; call(G.need2_5896, undefined, t279412, uint32_t(2)); });
(void)({ const Value t279420 = ({ Arr* t279413 = array(1); spread(t279413, ({ const Value t279414[] = {({ Arr* t279415 = array(2); spread(t279415, get(l_115060, NM(2116), SITE(186892))); spread(t279415, ({ const Value t279418 = ({ const Value t279416 = get(get(l_115060, NM(1137), SITE(186893)), NM(2132), SITE(186894)); ({ const Value t279417[] = {Value(function(w20611, "", 1, {}, 2))}; invoke(t279416, NM(70), SITE(186895), t279417, uint32_t(1)); }); }); ({ const Value t279419[] = {Value(function(w20612, "", 1, {}, 2))}; invoke(t279418, NM(16), SITE(186896), t279419, uint32_t(1)); }); })); Value{t279415}; })}; construct(global(NM(306), SITE(186897)), t279414, uint32_t(1)); })); Value{t279413}; }); set(l_115060, NM(2116), t279420, SITE(186898)); t279420; });
(void)({ const bool t279421 = true; set(l_115060, NM(4329), Value(t279421), SITE(186899)); t279421; });
return undefined;
}
// ask 174258
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115292 = c[0]; Value k_115293 = c[1]; Value what_115294 = c[2]; 
(void)({ const Value t280438[] = {s2_115292}; call(G.free2_5897, undefined, t280438, uint32_t(1)); });
Value g_115295 = ({ Value t280439 = get(s2_115292, NM(2151), SITE(187646)); element(t280439, num(k_115293)); });
(void)({ const Value t280440[] = {g_115295, TX(16178)}; call(G.need2_5896, undefined, t280440, uint32_t(2)); });
Value r4_115296 = ({ Value t280441 = G.RIVALS_5773; element(t280441, get(g_115295, NM(1913), SITE(187647))); }); Value m3_115297 = ({ Value t280442 = get(s2_115292, NM(2166), SITE(187648)); element(t280442, get(g_115295, NM(1913), SITE(187649))); });
(void)({ const Value t280443[] = {Value(less(get(g_115295, NM(2178), SITE(187650)), Value(2.0), 0)), TX(16179)}; call(G.need2_5896, undefined, t280443, uint32_t(2)); });
({ const Value t280444 = g_115295; const Value t280446 = get(t280444, NM(2178), SITE(187651)); const double t280447 = (num(t280446) + 1.0); set(t280444, NM(2178), Value(t280447), SITE(187652)); t280447; });
if (equal(what_115294, TX(3026))) {
{
if (truthy(({ const Value t280448[] = {s2_115292, Value((less(get(m3_115297, NM(2282), SITE(187653)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5716, undefined, t280448, uint32_t(2)); }))) {
(void)({ const Value t280450 = ({ const Value t280449[] = {add(get(g_115295, NM(1139), SITE(187654)), Value(0.1))}; call(G.r2_5706, undefined, t280449, uint32_t(1)); }); set(g_115295, NM(1139), t280450, SITE(187655)); t280450; });
} else {
if (truthy(({ const Value t280451[] = {s2_115292, Value(0.4)}; call(G.hit_5716, undefined, t280451, uint32_t(2)); }))) {
{
(void)({ const Value t280452 = get(s2_115292, NM(2151), SITE(187656)); ({ const Value t280453[] = {Value(num(k_115293)), Value(1.0)}; invoke(t280452, NM(526), SITE(187657), t280453, uint32_t(2)); }); });
(void)({ const Value t280454[] = {s2_115292, ({ const Value t280455[] = {s2_115292, TX(16180), listed({glue({TX(16181), get(r4_115296, NM(126), SITE(187658)), TX(16182), ({ const Value t280456[] = {({ const Value t280457[] = {r4_115296}; call(G.he_5781, undefined, t280457, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280456, uint32_t(1)); }), TX(16183), ({ const Value t280458[] = {r4_115296}; call(G.he_5781, undefined, t280458, uint32_t(1)); }), TX(16184)}), glue({TX(16181), get(r4_115296, NM(126), SITE(187659)), TX(16182), ({ const Value t280459[] = {({ const Value t280460[] = {r4_115296}; call(G.he_5781, undefined, t280460, uint32_t(1)); })}; call(G.cap3_5783, undefined, t280459, uint32_t(1)); }), TX(16185), ({ const Value t280461[] = {r4_115296}; call(G.he_5781, undefined, t280461, uint32_t(1)); }), TX(16186)}), glue({get(r4_115296, NM(126), SITE(187660)), TX(16187)}), glue({TX(16188), get(r4_115296, NM(126), SITE(187661)), TX(16189)}), glue({get(r4_115296, NM(126), SITE(187662)), TX(16190)}), glue({TX(16191), get(r4_115296, NM(126), SITE(187663)), TX(16192), ({ const Value t280462[] = {r4_115296}; call(G.he_5781, undefined, t280462, uint32_t(1)); }), TX(16193)}), glue({get(r4_115296, NM(126), SITE(187664)), TX(16194)})})}; call(G.say3_5718, undefined, t280455, uint32_t(3)); })}; call(G.note_5786, undefined, t280454, uint32_t(2)); });
}
} else {
(void)({ const Value t280463 = TX(16195); set(g_115295, NM(1283), t280463, SITE(187665)); t280463; });
}
}
}
} else {
{
(void)({ const Value t280464[] = {Value(({ double t280465 = (num(get(g_115295, NM(2304), SITE(187666))) * 2.0); less(Value(t280465), get(m3_115297, NM(2233), SITE(187667)), 2); })), TX(16196)}; call(G.need2_5896, undefined, t280464, uint32_t(2)); });
if (truthy(({ const Value t280466[] = {s2_115292, Value((less(get(m3_115297, NM(2282), SITE(187668)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5716, undefined, t280466, uint32_t(2)); }))) {
{
(void)({ const Value t280467 = g_115295; const Value t280469 = get(t280467, NM(2304), SITE(187669)); const double t280470 = (num(t280469) * 2.0); set(t280467, NM(2304), Value(t280470), SITE(187670)); t280470; });
}
} else {
(void)({ const Value t280471 = TX(16197); set(g_115295, NM(1283), t280471, SITE(187671)); t280471; });
}
}
}
return undefined;
}
// roundPay 175076
Value w20751(const Call& c) { (void)c;     Value s2_115431 = c[0]; Value e_115432 = c[1]; 
double k_115433 = ({ Value t280760 = get(e_115432, NM(1168), SITE(187929)); (num(t280760) - num(get(e_115432, NM(15), SITE(187930)))); });
return (truthy(({ const Value t280764 = ({ Value t280762; t280762 = ({ const Value t280763 = get(e_115432, NM(2233), SITE(187934)); if (t280763.none()) goto L280761; lengthOf(t280763, SITE(187935)); }); L280761: t280762; }); !truthy(t280764) ? t280764 : Value((k_115433 > 0.0)); })) ? glue({TX(16245), f20752(element(get(e_115432, NM(2233), SITE(187931)), (k_115433 - 1.0)), s2_115431, e_115432), TX(16246), f20752(element(get(e_115432, NM(2233), SITE(187932)), k_115433), s2_115431, e_115432), TX(2883), (truthy(get(e_115432, NM(2137), SITE(187933))) ? TX(16247) : TX(2))}) : TX(2));
}
// function 175560
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115531 = c[0]; 
return ({ const Value t281065[] = {glue({TX(16310), ({ const Value t281066[] = {get(c2_115531, NM(495), SITE(188284))}; call(G.the_5730, undefined, t281066, uint32_t(1)); })}), listed({TX(1563), Value(toStr(get(c2_115531, NM(80), SITE(188285))))}), made(SHAPE(850), {TX(16311)})}; call(G.go_5967, undefined, t281065, uint32_t(3)); });
}
// road 175625
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115582 = c[0]; Value id_115583 = c[1]; 
Value cars6_115584 = ({ const Value t281395 = get(s2_115582, NM(1508), SITE(188642)); ({ const Value t281396[] = {Value(function(w20818, "", 1, {}, 2))}; invoke(t281395, NM(70), SITE(188643), t281396, uint32_t(1)); }); }); Value c2_115585 = ({ const Value t281404 = ({ const Value t281403 = ({ const Value t281397 = cars6_115584; ({ const Value t281398[] = {Value(function(w20819, "", 1, {id_115583}, 2))}; invoke(t281397, NM(208), SITE(188644), t281398, uint32_t(1)); }); }); truthy(t281403) ? t281403 : element(({ const Value t281401 = ({ const Value t281399 = cars6_115584; ({ const Value t281400[] = {Value(function(w20820, "", 1, {s2_115582}, 2))}; invoke(t281399, NM(70), SITE(188645), t281400, uint32_t(1)); }); }); ({ const Value t281402[] = {Value(function(w20821, "", 2, {}, 2))}; invoke(t281401, NM(78), SITE(188646), t281402, uint32_t(1)); }); }), 0.0); }); truthy(t281404) ? t281404 : element(cars6_115584, 0.0); }); Value g_115586 = Value(array()); Value no_115587 = (truthy(get(s2_115582, NM(2173), SITE(188647))) ? TX(2) : TX(3199)); Value stand9_115588 = (!truthy(c2_115585) ? TX(16452) : (({ Value t281407 = get(c2_115585, NM(143), SITE(188649)); less(t281407, ({ const Value t281406[] = {s2_115582}; call(G.stamp2_5823, undefined, t281406, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_115585, NM(2133), SITE(188648))) ? TX(3287) : (truthy(({ const Value t281405[] = {s2_115582, c2_115585}; call(G.ready6_5821, undefined, t281405, uint32_t(2)); })) ? TX(2) : TX(3219)))));
for (Walk t281408(get(s2_115582, NM(695), SITE(188650))); t281408.next();) { Value j_115597 = t281408.now();
{
Value bulky_115598 = ({ const Value t281414 = ({ const Value t281411 = ({ const bool t281409 = equal(get(j_115597, NM(152), SITE(188651)), TX(2687)); !t281409 ? Value(t281409) : c2_115585; }); !truthy(t281411) ? t281411 : Value(equal(get(({ Value t281410 = G.CARS6_5720; element(t281410, get(c2_115585, NM(495), SITE(188652))); }), NM(83), SITE(188653)), TX(772))); }); !truthy(t281414) ? t281414 : ({ const Value t281412 = G.LOADS3_5864; ({ const Value t281413[] = {get(j_115597, NM(478), SITE(188654))}; invoke(t281412, NM(443), SITE(188655), t281413, uint32_t(1)); }); }); });
(void)({ const Value t281415 = g_115586; ({ const Value t281416[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2866), {({ const Value t281417[] = {j_115597}; call(G.jobName_5870, undefined, t281417, uint32_t(1)); }), (equal(get(j_115597, NM(152), SITE(188657)), TX(2743)) ? Value(0.0) : ({ Value t281419; t281419 = ({ const Value t281420 = c2_115585; if (t281420.none()) goto L281418; get(t281420, NM(80), SITE(188656)); }); L281418: t281419; })), get(j_115597, NM(80), SITE(188658)), get(j_115597, NM(1075), SITE(188659)), Value(1.0), Value(false), glue({({ const Value t281421[] = {get(j_115597, NM(2297), SITE(188660))}; call(G.kms_5964, undefined, t281421, uint32_t(1)); }), TX(16453), ({ const Value t281422[] = {get(j_115597, NM(1620), SITE(188661))}; call(G.kms_5964, undefined, t281422, uint32_t(1)); }), TX(16454), (equal(get(j_115597, NM(152), SITE(188664)), TX(2743)) ? glue({TX(16455), ({ const Value t281423[] = {get(get(j_115597, NM(1137), SITE(188662)), NM(2271), SITE(188663))}; call(G.money_5709, undefined, t281423, uint32_t(1)); }), TX(16456)}) : TX(16457))}), ({ const Value t281425 = no_115587; truthy(t281425) ? t281425 : (equal(get(j_115597, NM(152), SITE(188665)), TX(2743)) ? TX(2) : ({ const Value t281424 = stand9_115588; truthy(t281424) ? t281424 : (truthy(bulky_115598) ? TX(16458) : TX(2)); })); })})})})}; invoke(t281415, NM(2), SITE(188666), t281416, uint32_t(1)); }); });
}
}
Value doit_115589 = ({ const Value t281428 = ({ const Value t281426 = g_115586; ({ const Value t281427[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t281426, NM(16), SITE(188667), t281427, uint32_t(1)); }); }); ({ const Value t281429[] = {Value(function(w20823, "", 1, {}, 2))}; invoke(t281428, NM(208), SITE(188668), t281429, uint32_t(1)); }); });
if (truthy(doit_115589)) {
(void)({ const bool t281430 = true; set(doit_115589, NM(2176), Value(t281430), SITE(188669)); t281430; });
}
Value look7_115590 = (truthy(c2_115585) ? ({ const Value t281431 = get(c2_115585, NM(2132), SITE(188670)); ({ const Value t281432[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t281431, NM(70), SITE(188671), t281432, uint32_t(1)); }); }) : Value(array())); Value how_115591 = ({ const Value t281437 = ({ Arr* t281433 = array(1); spread(t281433, ({ const Value t281434[] = {({ const Value t281435 = look7_115590; ({ const Value t281436[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t281435, NM(206), SITE(188672), t281436, uint32_t(1)); }); })}; construct(global(NM(306), SITE(188673)), t281434, uint32_t(1)); })); Value{t281433}; }); ({ const Value t281438[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t281437, NM(16), SITE(188674), t281438, uint32_t(1)); }); });
if (truthy(lengthOf(look7_115590, SITE(188675)))) {
(void)({ const Value t281439 = g_115586; ({ const Value t281440[] = {made(SHAPE(848), {TX(16459), ({ Value t281447 = ({ const Value t281443 = ({ const Value t281441 = look7_115590; ({ const Value t281442[] = {Value(function(w20828, "", 1, {s2_115582, c2_115585}, 2))}; invoke(t281441, NM(16), SITE(188676), t281442, uint32_t(1)); }); }); ({ const Value t281444[] = {TX(67)}; invoke(t281443, NM(17), SITE(188677), t281444, uint32_t(1)); }); }); add(t281447, (truthy(lengthOf(how_115591, SITE(188679))) ? glue({TX(16460), ({ const Value t281445 = how_115591; ({ const Value t281446[] = {TX(2834)}; invoke(t281445, NM(17), SITE(188678), t281446, uint32_t(1)); }); }), TX(2883)}) : TX(2))); }), Value(array())})}; invoke(t281439, NM(2), SITE(188680), t281440, uint32_t(1)); }); });
}
if (truthy(({ const Value t281448 = c2_115585; !truthy(t281448) ? t281448 : Value(less(get(c2_115585, NM(1620), SITE(188681)), Value(800.0), 0)); }))) {
(void)({ const Value t281449 = g_115586; ({ const Value t281450[] = {made(SHAPE(848), {TX(16461), glue({({ const Value t281451[] = {Value((800.0 - num(get(c2_115585, NM(1620), SITE(188682)))))}; call(G.kms_5964, undefined, t281451, uint32_t(1)); }), TX(16462), ({ const Value t281452[] = {get(c2_115585, NM(495), SITE(188683)), TX(16463), TX(16464)}; call(G.by2_5737, undefined, t281452, uint32_t(3)); }), TX(16465)}), Value(array())})}; invoke(t281449, NM(2), SITE(188684), t281450, uint32_t(1)); }); });
}
(void)({ const Value t281453 = g_115586; ({ const Value t281454[] = {made(SHAPE(845), {TX(2), ({ Arr* t281455 = array(2); t281455->push(made(SHAPE(2867), {(truthy(doit_115589) ? TX(16466) : TX(5295)), ({ Value t281457; t281457 = ({ const Value t281458 = c2_115585; if (t281458.none()) goto L281456; get(t281458, NM(80), SITE(188685)); }); L281456: t281457; }), Value(!truthy(doit_115589)), Value(1.0), (truthy(({ const Value t281462 = c2_115585; !truthy(t281462) ? t281462 : Value(!truthy(stand9_115588)); })) ? glue({TX(16467), Value(G.STAND3_5860), TX(16468), ({ const Value t281459[] = {Value(250.0)}; call(G.kms_5964, undefined, t281459, uint32_t(1)); }), TX(16469), ({ const Value t281460[] = {({ const Value t281461[] = {s2_115582, c2_115585, Value(250.0), G.here_5881}; call(G.fuelBill_5863, undefined, t281461, uint32_t(4)); })}; call(G.money_5709, undefined, t281460, uint32_t(1)); }), TX(16470)}) : TX(2)), ({ const Value t281463 = no_115587; truthy(t281463) ? t281463 : stand9_115588; })})); spread(t281455, ({ const Value t281466 = ({ const Value t281464 = cars6_115584; ({ const Value t281465[] = {Value(function(w20829, "", 1, {c2_115585}, 2))}; invoke(t281464, NM(70), SITE(188686), t281465, uint32_t(1)); }); }); ({ const Value t281467[] = {Value(function(w20830, "", 1, {}, 2))}; invoke(t281466, NM(16), SITE(188687), t281467, uint32_t(1)); }); })); Value{t281455}; })})}; invoke(t281453, NM(2), SITE(188688), t281454, uint32_t(1)); }); });
return made(SHAPE(2868), {TX(3062), ({ Value t281469; t281469 = ({ const Value t281470 = c2_115585; if (t281470.none()) goto L281468; get(t281470, NM(495), SITE(188689)); }); L281468: t281469; }), (truthy(c2_115585) ? ({ const Value t281471[] = {c2_115585}; call(G.coatOf2_5799, undefined, t281471, uint32_t(1)); }) : Value(0.0)), (truthy(c2_115585) ? made(SHAPE(119), {({ const Value t281472 = get(c2_115585, NM(2186), SITE(188690)); truthy(t281472) ? t281472 : Value(0.0); })}) : null), TX(3174), (truthy(c2_115585) ? ({ const Value t281473[] = {get(c2_115585, NM(495), SITE(188691))}; call(G.ours2_5729, undefined, t281473, uint32_t(1)); }) : TX(2)), (truthy(c2_115585) ? glue({TX(16471), Value(G.STAND3_5860), TX(2883)}) : TX(16472)), ({ Arr* t281474 = array(2); t281474->push(listed({TX(16473), glue({TX(15909), ({ const Value t281476 = ({ const Value t281475[] = {s2_115582, G.here_5881}; call(G.fuelPrice_5857, undefined, t281475, uint32_t(2)); }); ({ const Value t281477[] = {Value(2.0)}; invoke(t281476, NM(437), SITE(188692), t281477, uint32_t(1)); }); }), TX(16474)})})); spread(t281474, (truthy(c2_115585) ? listed({listed({TX(16475), ({ const Value t281478[] = {({ const Value t281479 = get(c2_115585, NM(2149), SITE(188693)); truthy(t281479) ? t281479 : Value(0.0); })}; call(G.kms_5964, undefined, t281478, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115585, NM(1844), SITE(188694)), NM(12), SITE(188695))))), TX(5113))}), listed({TX(16476), (truthy(get(c2_115585, NM(328), SITE(188697))) ? glue({get(c2_115585, NM(328), SITE(188696)), TX(16477)}) : TX(16478))})}) : Value(array()))); Value{t281474}; }), g_115586, (truthy(c2_115585) ? ({ const Value t281480 = G.ROADDO_5850; ({ const Value t281481[] = {Value(function(w20831, "", 1, {look7_115590}, 2))}; invoke(t281480, NM(16), SITE(188698), t281481, uint32_t(1)); }); }) : Value(array())), listed({TX(3166)})});
}
// function 175687
Value w20881(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_115648 = c.fn->held_()[0];  Value k2_115691 = c[0]; 
return ({ const Value t281962[] = {({ const Value t281963[] = {now4_115648, k2_115691}; call(G.ofWorth_5849, undefined, t281963, uint32_t(2)); })}; call(G.money_5709, undefined, t281962, uint32_t(1)); });
}
// function 175719
Value w20898(const Call& c) { Globals& G = *now_; (void)c;   Box* i_115719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_115720 = c.fn->held_()[1]; const Value s2_115718 = c.fn->held_()[2];  Value q2_115725 = c[0]; Value n3_115726 = c[1]; 
return ({ const Value t282057[] = {get(q2_115725, NM(126), SITE(189245)), listed({TX(16605), i_115719->v, n3_115726}), made(SHAPE(2891), {p_115720, n3_115726, (less(p_115720, get(s2_115718, NM(2106), SITE(189248)), 1) ? TX(3526) : (less(lengthOf(get(s2_115718, NM(1508), SITE(189246)), SITE(189247)), Value(3.0), 1) ? TX(16612) : TX(2)))})}; call(G.ch_5966, undefined, t282057, uint32_t(3)); });
}
// function 175734
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     const Value t282196 = listOf(c[0]); Value k_115752 = element(t282196, 0.0); Value m3_115753 = element(t282196, 1.0); 
const Value t282199 = listOf(({ const Value t282197 = k_115752; ({ const Value t282198[] = {TX(2883)}; invoke(t282197, NM(20), SITE(189433), t282198, uint32_t(1)); }); })); Value i_115754 = element(t282199, 0.0); Value d_115755 = element(t282199, 1.0);
return glue({({ const Value t282200[] = {Value(num(i_115754))}; call(G.carName_5726, undefined, t282200, uint32_t(1)); }), TX(2834), (equal(d_115755, TX(270)) ? TX(3784) : TX(3785)), TX(2834), (truthy(get(m3_115753, NM(2090), SITE(189435))) ? ({ const Value t282201[] = {get(m3_115753, NM(2090), SITE(189434)), Value(3.0)}; call(G.sec5_5711, undefined, t282201, uint32_t(2)); }) : TX(16672)), (truthy(get(m3_115753, NM(1305), SITE(189439))) ? glue({TX(16673), ({ const Value t282204 = ({ const Value t282202 = get(m3_115753, NM(1305), SITE(189436)); ({ const Value t282203[] = {Value(function(w20915, "", 1, {}, 2))}; invoke(t282202, NM(16), SITE(189437), t282203, uint32_t(1)); }); }); ({ const Value t282205[] = {TX(2834)}; invoke(t282204, NM(17), SITE(189438), t282205, uint32_t(1)); }); }), TX(16674)}) : TX(2))});
}
// function 175741
Value w20921(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115757 = c.fn->held_()[0];  Value v_115764 = c[0]; 
return ({ const Value t282252[] = {(less(v_115764, get(get(s2_115757, NM(2175), SITE(189477)), NM(12), SITE(189478)), 3) ? TX(16696) : glue({TX(16697), ({ const Value t282253[] = {v_115764}; call(G.money_5709, undefined, t282253, uint32_t(1)); })})), listed({TX(16698), v_115764}), made(SHAPE(2883), {v_115764, (less(v_115764, get(get(s2_115757, NM(2175), SITE(189479)), NM(12), SITE(189480)), 3) ? TX(16699) : TX(16700))})}; call(G.ch_5966, undefined, t282252, uint32_t(3)); });
}
// wear 176081
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_115930 = get(get(get(get(self, NM(3851), SITE(190101)), NM(846), SITE(190102)), NM(680), SITE(190103)), NM(1137), SITE(190104));
return listed({get(c2_115930, NM(2000), SITE(190105)), get(c2_115930, NM(2007), SITE(190106)), get(c2_115930, NM(1844), SITE(190107)), get(c2_115930, NM(2139), SITE(190108))});
}
// honk 176091
Value w20993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_115933 = c[0]; 
const Value t282762 = get(self, NM(3851), SITE(190123)); needObject(t282762); Value host5_115934 = get(t282762, NM(2415), SITE(190124)); Value S44_115935 = get(t282762, NM(846), SITE(190125));
if ((!truthy(n3_115933) && !truthy(get(self, NM(4347), SITE(190126))))) {
return undefined;
}
(void)({ const Value t282763[] = {get(self, NM(4348), SITE(190128))}; call(global(NM(1327), SITE(190127)), undefined, t282763, uint32_t(1)); });
if (truthy(n3_115933)) {
{
(void)({ const Value t282765 = ({ const Value t282764 = global(NM(218), SITE(190129)); invoke(t282764, NM(219), SITE(190130), nullptr, uint32_t(0)); }); set(self, NM(4347), t282765, SITE(190131)); t282765; });
(void)f20994(76.0, n3_115933, host5_115934);
(void)f20994(75.0, Value(1.0), host5_115934);
}
} else {
if (truthy(get(self, NM(4347), SITE(190132)))) {
{
double t_115939 = ({ Value t282767 = add(get(self, NM(4347), SITE(190133)), Value(450.0)); (num(t282767) - num(({ const Value t282766 = global(NM(218), SITE(190134)); invoke(t282766, NM(219), SITE(190135), nullptr, uint32_t(0)); }))); });
if ((t_115939 > 0.0)) {
{
(void)({ const Value t282769 = ({ const Value t282768[] = {Value(function(w20995, "", 0, {self}, 2)), Value(t_115939)}; call(global(NM(223), SITE(190136)), undefined, t282768, uint32_t(2)); }); set(self, NM(4348), t282769, SITE(190137)); t282769; });
return undefined;
}
}
(void)({ const double t282770 = 0.0; set(self, NM(4347), Value(t282770), SITE(190138)); t282770; });
(void)f20994(75.0, Value(0.0), host5_115934);
(void)({ const Value t282772 = ({ const Value t282771[] = {Value(function(w20996, "", 0, {S44_115935, host5_115934}, 2)), Value(900.0)}; call(global(NM(223), SITE(190139)), undefined, t282771, uint32_t(2)); }); set(self, NM(4348), t282772, SITE(190140)); t282772; });
}
}
}
return undefined;
}
// still 176853
Value w21076(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8326;
}
// function 177280
Value w21116(const Call& c) { (void)c;   const Value c2_116253 = c.fn->held_()[0];  Value p_116254 = c[0]; 
return ({ const Value t283598 = p_116254; ({ const Value t283599[] = {Value(0.17), Value(0.0), Value(function(w21117, "", 1, {c2_116253}, 2))}; invoke(t283598, NM(664), SITE(191037), t283599, uint32_t(3)); }); });
}
// STORIES 177434
Value w21157(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6116;
}
// wood3 177475
Value w21187(const Call& c) { (void)c;     Value p_116345 = c[0]; Value y_116346 = c[1]; 
return ({ const Value t283738 = p_116345; ({ const Value t283739[] = {Value((-0.1)), y_116346, Value(0.14), Value(0.035), TX(4361)}; invoke(t283738, NM(61), SITE(191182), t283739, uint32_t(5)); }); });
}
// function 177507
Value w21191(const Call& c) { (void)c;     Value p2_116358 = c[0]; 
(void)({ const Value t283750 = p2_116358; ({ const Value t283751[] = {TX(16808), TX(16809)}; invoke(t283750, NM(550), SITE(191185), t283751, uint32_t(2)); }); });
{ double n3_116359 = 0.0;
for (; (n3_116359 < 7.0); (n3_116359 = (n3_116359 + 1.0))) {
(void)({ const Value t283753 = p2_116358; ({ const Value t283754[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116359 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116359 * 0.034)))})}), TX(16810), Value(0.008)}; invoke(t283753, NM(117), SITE(191186), t283754, uint32_t(3)); }); });
} }
return undefined;
}
// LIVE 178650
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6178;
}
// STORIES 178654
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6187;
}
// function 179071
Value w21403(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116805 = c.fn->held_()[0];  Value p_116806 = c[0]; 
Value s2_116807 = get(c2_116805, NM(103), SITE(192034)); Value d_116808 = ({ const Value t284950[] = {({ const Value t284951 = get(s2_116807, NM(488), SITE(192035)); !t284951.none() ? t284951 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284950, uint32_t(1)); }); Value lit8_116809 = ({ const bool t284952 = less(d_116808, Value(0.5), 0); t284952 ? Value(t284952) : get(s2_116807, NM(754), SITE(192036)); }); double j_116810 = (truthy(get(s2_116807, NM(496), SITE(192038))) ? (std::sin((num(get(c2_116805, NM(174), SITE(192037))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t284953 = p_116806; ({ const Value t284954[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_116809) ? TX(16950) : TX(16951))}; invoke(t284953, NM(61), SITE(192039), t284954, uint32_t(5)); }); });
(void)({ const Value t284955 = p_116806; ({ const Value t284956[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_116809) ? TX(4916) : TX(16952)), Value(0.0)}; invoke(t284955, NM(61), SITE(192040), t284956, uint32_t(6)); }); });
(void)({ const Value t284957 = listed({listed({TX(4382), Value(0.16)}), listed({TX(4165), Value(0.36)}), listed({TX(4140), Value(0.56)}), listed({TX(4587), Value(0.78)}), listed({TX(16869), Value(1.0)})}); ({ const Value t284958[] = {Value(function(w21404, "", 2, {s2_116807, p_116806, Value(j_116810)}, 2))}; invoke(t284957, NM(21), SITE(192041), t284958, uint32_t(1)); }); });
(void)({ const Value t284959 = p_116806; ({ const Value t284960[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_116809) ? TX(16953) : TX(16954)), Value(0.0)}; invoke(t284959, NM(61), SITE(192042), t284960, uint32_t(6)); }); });
(void)({ const Value t284961 = p_116806; ({ const Value t284962[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_116809) ? TX(16869) : TX(16955)), Value(0.0)}; invoke(t284961, NM(171), SITE(192043), t284962, uint32_t(5)); }); });
(void)({ const Value t284963 = p_116806; ({ const Value t284964[] = {glue({TX(16956), Value(0.3), TX(16957), Value((0.18 + (truthy(get(s2_116807, NM(2455), SITE(192044))) ? 0.1 : 0.0))), TX(16958)}), TX(16959), Value(0.0)}; invoke(t284963, NM(550), SITE(192045), t284964, uint32_t(3)); }); });
(void)({ const Value t284965 = p_116806; ({ const Value t284966[] = {TX(16960), TX(16959), Value(0.0)}; invoke(t284965, NM(550), SITE(192046), t284966, uint32_t(3)); }); });
if (truthy(get(s2_116807, NM(2455), SITE(192047)))) {
{
(void)({ const Value t284967 = p_116806; ({ const Value t284968[] = {TX(16961), TX(4578), G.INK12_6124, Value(0.01)}; invoke(t284967, NM(550), SITE(192048), t284968, uint32_t(4)); }); });
(void)({ const Value t284969 = p_116806; ({ const Value t284970[] = {Value(0.36), Value(0.38), Value(0.1), TX(4449), G.INK12_6124, Value(0.01)}; invoke(t284969, NM(171), SITE(192049), t284970, uint32_t(6)); }); });
(void)({ const Value t284971 = p_116806; ({ const Value t284972[] = {TX(16962), TX(6533), Value(0.0)}; invoke(t284971, NM(550), SITE(192050), t284972, uint32_t(3)); }); });
}
}
(void)({ const Value t284973 = p_116806; ({ const Value t284974[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4425), Value(0.0)}; invoke(t284973, NM(61), SITE(192051), t284974, uint32_t(6)); }); });
(void)({ const Value t284975 = p_116806; ({ const Value t284976[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4774), Value(0.05)}; invoke(t284975, NM(117), SITE(192052), t284976, uint32_t(3)); }); });
return undefined;
}
// function 179811
Value w21476(const Call& c) { (void)c;     Value c2_117014 = c[0]; 
return ({ const Value t285592 = c2_117014; ({ const Value t285593[] = {TX(4095), Value(function(w21477, "", 1, {c2_117014}, 2))}; invoke(t285592, NM(2432), SITE(192473), t285593, uint32_t(2)); }); });
}
// function 180113
Value w21541(const Call& c) { (void)c;     Value p2_117172 = c[0]; 
(void)({ const Value t286032 = p2_117172; ({ const Value t286033[] = {({ const Value t286034 = global(NM(122), SITE(192840)); ({ const Value t286035[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w21542, "", 2, {}, 2))}; invoke(t286034, NM(123), SITE(192841), t286035, uint32_t(2)); }); }), TX(1864)}; invoke(t286032, NM(124), SITE(192842), t286033, uint32_t(2)); }); });
(void)({ const Value t286036 = p2_117172; ({ const Value t286037[] = {Value(0.0), Value(0.0), Value(0.011), TX(652), Value(0.0)}; invoke(t286036, NM(171), SITE(192843), t286037, uint32_t(5)); }); });
return undefined;
}
// cheese 180286
Value w21577(const Call& c) { (void)c;     Value p_117227 = c[0]; Value t286191 = c[1]; if (t286191.undef()) t286191 = Value(0.3); Value r4_117228 = t286191; Value cut3_117229 = c[2]; 
(void)({ const Value t286192 = p_117227; ({ const Value t286193[] = {Value(0.0), Value(0.0), r4_117228, TX(17103)}; invoke(t286192, NM(171), SITE(192943), t286193, uint32_t(4)); }); });
(void)({ const Value t286194 = p_117227; ({ const Value t286195[] = {Value(0.0), Value(0.0), Value((num(r4_117228) * 0.9)), TX(4760), Value(0.0)}; invoke(t286194, NM(171), SITE(192944), t286195, uint32_t(5)); }); });
(void)({ const Value t286196 = p_117227; ({ const Value t286197[] = {TX(17104), Value(0.0), Value(((-num(r4_117228)) * 0.16)), Value((num(r4_117228) * 0.34)), TX(17105), TX(11), Value(600.0)}; invoke(t286196, NM(174), SITE(192945), t286197, uint32_t(7)); }); });
(void)({ const Value t286198 = p_117227; ({ const Value t286199[] = {Value(0.0), Value(0.0), Value((num(r4_117228) * 0.72)), Value(0.2), Value(5.9), TX(17106), Value(0.008)}; invoke(t286198, NM(275), SITE(192946), t286199, uint32_t(7)); }); });
if (truthy(cut3_117229)) {
(void)({ const Value t286200 = p_117227; ({ const Value t286201[] = {Value((-num(r4_117228))), Value((-num(r4_117228))), Value((num(r4_117228) * 2.0)), r4_117228, TX(15), Value(0.0)}; invoke(t286200, NM(61), SITE(192947), t286201, uint32_t(6)); }); });
}
return undefined;
}
// offer 180708
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value d_117462 = c[0]; 
return made(SHAPE(2964), {(truthy(({ const Value t286876[] = {d_117462}; call(G.kin4_6199, undefined, t286876, uint32_t(1)); })) ? TX(3068) : TX(3069)), listed({({ Obj* t286877 = object(6); copyInto(t286877, d_117462); t286877->put(NM(673), TX(2385)); t286877->put(NM(1136), TX(3335)); t286877->put(NM(488), Value(18.4)); t286877->put(NM(754), Value(0.0)); t286877->put(NM(1103), Value(function(w21647, "play", 1, {d_117462}, 0))); Value{t286877}; })})});
}
// nuts 181504
Value w21708(const Call& c) { Globals& G = *now_; (void)c;     Value p_117622 = c[0]; Value x_117623 = c[1]; Value y_117624 = c[2]; Value t_117625 = c[3]; Value t287159 = c[4]; if (t287159.undef()) t287159 = Value(0.054); Value r4_117626 = t287159; Value one11_117627 = c[5]; 
if (truthy(one11_117627)) {
{
if (less(t_117625, Value(0.8), 0)) {
(void)({ const Value t287160 = p_117622; ({ const Value t287161[] = {x_117623, y_117624, Value(0.02), TX(4068), Value(0.8)}; invoke(t287160, NM(171), SITE(193501), t287161, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_117628 = 0.0;
for (; (n3_117628 < 5.0); (n3_117628 = (n3_117628 + 1.0))) {
if (less(t_117625, Value(({ double t287163 = (n3_117628 + 1.0); (t287163 * G.NUT_6255); })), 0)) {
{
double a2_117629 = ((({ double t287164 = n3_117628; (t287164 * num(G.TAU78_6252)); }) / 5.0) + 0.3);
(void)({ const Value t287165 = p_117622; ({ const Value t287166[] = {add(x_117623, Value((std::cos(a2_117629) * num(r4_117626)))), add(y_117624, Value((std::sin(a2_117629) * num(r4_117626)))), Value(0.012), TX(4068), Value(0.6)}; invoke(t287165, NM(171), SITE(193502), t287166, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 182263
Value w21750(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117720 = c.fn->held_()[0]; const double hit3_117722 = num(c.fn->held_()[1]);  Value t_117723 = c[0]; 
Value m3_117724 = ({ const Value t287321 = w_117720; ({ const Value t287322[] = {t_117723}; invoke(t287321, NM(81), SITE(193622), t287322, uint32_t(1)); }); });
if (equal(get(m3_117724, NM(361), SITE(193623)), TX(17236))) {
(void)({ const Value t287324 = made(SHAPE(160), {listed({Value((0.32 - (0.24 * num((less(t_117723, Value(hit3_117722), 0) ? Value(Jmin(1.0, ((hit3_117722 - num(t_117723)) / 0.1))) : ({ const Value t287323[] = {Value(((num(t_117723) - hit3_117722) / 0.25))}; call(G.clamp52_6276, undefined, t287323, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_117723, Value(hit3_117722), 0) ? Jmin(1.0, ((hit3_117722 - num(t_117723)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_117724, NM(876), t287324, SITE(193624)); t287324; });
}
return made(SHAPE(2945), {m3_117724, made(SHAPE(2976), {Value((less(t_117723, Value(hit3_117722), 0) ? 0.08 : 1.0)), Value((less(t_117723, Value((hit3_117722 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_117723) - hit3_117722) - 0.4)))))})});
}
// function 182287
Value w21762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117750 = c[0]; 
const Value t287362 = c2_117750; needObject(t287362); Value P15_117751 = get(t287362, NM(876), SITE(193655)); Value x02_117752 = add(get(P15_117751, NM(61), SITE(193656)), Value(0.72)); Value x12_117753 = add(get(P15_117751, NM(61), SITE(193657)), Value(1.12)); Value w_117754 = ({ const Value t287363[] = {TX(3158), get(P15_117751, NM(715), SITE(193658))}; construct(G.Way2_6036, t287363, uint32_t(2)); });
(void)({ const Value t287374 = ({ const Value t287372 = ({ const Value t287370 = ({ const Value t287368 = ({ const Value t287366 = ({ const Value t287364 = w_117754; ({ const Value t287365[] = {TX(500), Value(3.0)}; invoke(t287364, NM(1131), SITE(193659), t287365, uint32_t(2)); }); }); ({ const Value t287367[] = {add(get(P15_117751, NM(61), SITE(193660)), Value(0.1))}; invoke(t287366, NM(1127), SITE(193661), t287367, uint32_t(1)); }); }); ({ const Value t287369[] = {Value(1.0)}; invoke(t287368, NM(169), SITE(193662), t287369, uint32_t(1)); }); }); ({ const Value t287371[] = {TX(1209), Value(2.6)}; invoke(t287370, NM(1131), SITE(193663), t287371, uint32_t(2)); }); }); ({ const Value t287373[] = {get(P15_117751, NM(715), SITE(193664))}; invoke(t287372, NM(1127), SITE(193665), t287373, uint32_t(1)); }); }); invoke(t287374, NM(101), SITE(193666), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(get(w_117754, NM(174), SITE(193667)), Value(0.5)), listed({listed({Value(4.2), TX(3158), TX(966)})}), listed({listed({Value(5.2), TX(1599), Value(0.0), Value(0.85)})}), Value(function(w21763, "at", 1, {w_117754, x02_117752, x12_117753}, 0))});
}
// function 182568
Value w21848(const Call& c) { (void)c;     Value c2_118002 = c[0]; 
return Value((less(get(c2_118002, NM(488), SITE(194174)), Value(1.0), 3) && less(get(c2_118002, NM(488), SITE(194175)), Value(4.0), 0)));
}
// function 183040
Value w21905(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118116 = c.fn->held_()[0];  Value e_118117 = c[0]; 
(void)({ const Value t288375 = get(self, NM(280), SITE(194526)); ({ const Value t288376[] = {id_118116}; invoke(t288375, NM(115), SITE(194527), t288376, uint32_t(1)); }); });
(void)({ const Value t288378 = add(({ const Value t288377 = global(NM(768), SITE(194528)); invoke(t288377, NM(219), SITE(194529), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1683), t288378, SITE(194530)); t288378; });
(void)({ const Value t288379 = global(NM(2498), SITE(194531)); ({ const Value t288380[] = {TX(17279), e_118117}; invoke(t288379, NM(32), SITE(194532), t288380, uint32_t(2)); }); });
return undefined;
}
// speak 183382
Value w21948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118257 = c[0]; Value id_118258 = c[1]; Value t288870 = c[2]; if (t288870.undef()) t288870 = Value(0.0); Value wait_118259 = t288870; 
(void)({ const Value t288879 = made(SHAPE(3011), {who3_118257, id_118258, ({ const Value t288874 = ({ Value t288872; t288872 = ({ const Value t288873 = element(G.BY_6274, id_118258); if (t288873.none()) goto L288871; element(t288873, 3.0); }); L288871: t288872; }); truthy(t288874) ? t288874 : TX(2); }), Value((-num(wait_118259))), Value((1.5 + (num(lengthOf(({ const Value t288878 = ({ Value t288876; t288876 = ({ const Value t288877 = element(G.BY_6274, id_118258); if (t288877.none()) goto L288875; element(t288877, 3.0); }); L288875: t288876; }); truthy(t288878) ? t288878 : TX(2); }), SITE(194996))) * 0.055)))}); set(self, NM(2238), t288879, SITE(194997)); t288879; });
(void)({ Value t288881; t288881 = ({ const Value t288882 = self; const Value t288883 = get(t288882, NM(2771), SITE(194998)); if (t288883.none()) goto L288880; ({ const Value t288884[] = {id_118258}; call(t288883, t288882, t288884, uint32_t(1)); }); }); L288880: t288881; });
return undefined;
}
// S44 183612
Value w21991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118353 = c[0]; Value t289354 = c[1]; if (t289354.undef()) t289354 = Value(0.0); Value dB_118354 = t289354; Value t289355 = c[2]; if (t289355.undef()) t289355 = Value(function(w21992, "due2", 0, {}, 2)); Value due2_118355 = t289355; 
return ({ Value t289357; t289357 = ({ const Value t289358 = get(self, NM(2415), SITE(195485)); const Value t289359 = get(t289358, NM(2345), SITE(195486)); if (t289359.none()) goto L289356; ({ const Value t289360[] = {k_118353, dB_118354, ({ const Value t289361 = self; ({ const Value t289362[] = {get(self, NM(4410), SITE(195487))}; invoke(t289361, NM(2222), SITE(195488), t289362, uint32_t(1)); }); }), due2_118355, null, Value(object())}; call(t289359, t289358, t289360, uint32_t(6)); }); }); L289356: t289357; });
}
// function 183720
Value w22007(const Call& c) { (void)c;   const Value P15_118392 = c.fn->held_()[0];  Value p2_118433 = c[0]; 
return f6083(p2_118433, P15_118392, undefined);
}
// into 184017
Value w22068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118602 = c[0]; 
(void)({ const Value t290158 = room9_118602; set(get(get(self, NM(636), SITE(196286)), NM(2841), SITE(196287)), NM(673), t290158, SITE(196288)); t290158; });
(void)({ const Value t290159 = get(self, NM(636), SITE(196289)); invoke(t290159, NM(35), SITE(196290), nullptr, uint32_t(0)); });
(void)({ Value t290161; t290161 = ({ const Value t290165 = ({ const Value t290162 = get(get(self, NM(476), SITE(196291)), NM(4426), SITE(196292)); if (t290162.none()) goto L290160; const Value t290163 = get(t290162, NM(2579), SITE(196293)); if (t290163.none()) goto L290160; ({ const Value t290164[] = {TX(17326)}; call(t290163, t290162, t290164, uint32_t(1)); }); }); ({ const Value t290166[] = {Value(function(w22069, "", 1, {room9_118602}, 2))}; invoke(t290165, NM(21), SITE(196294), t290166, uint32_t(1)); }); }); L290160: t290161; });
return undefined;
}
// on11 184126
Value w22093(const Call& c) { (void)c;     Value t_118667 = c[0]; Value a2_118668 = c[1]; Value b_118669 = c[2]; 
return Value((less(t_118667, a2_118668, 3) && less(t_118667, b_118669, 0)));
}
// function 184219
Value w22102(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118696 = c.fn->held_()[0]; const Value l_118697 = c.fn->held_()[1];  Value p2_118699 = c[0]; 
(void)({ const Value t290416 = p2_118699; ({ const Value t290417[] = {Value(((-num(w_118696)) / 2.0)), Value(0.0), w_118696, Value(0.3), TX(17347), G.INK15_6338, Value(0.01)}; invoke(t290416, NM(61), SITE(196547), t290417, uint32_t(7)); }); });
(void)({ const Value t290418 = l_118697; ({ const Value t290419[] = {Value(function(w22103, "", 2, {p2_118699}, 2))}; invoke(t290418, NM(21), SITE(196548), t290419, uint32_t(1)); }); });
return undefined;
}
// go 184717
Value w22182(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t290767 = null; set(self, NM(617), t290767, SITE(196818)); t290767; });
(void)({ const double t290768 = 1.0; set(self, NM(1072), Value(t290768), SITE(196819)); t290768; });
(void)({ Value t290770; t290770 = ({ const Value t290771 = get(self, NM(4023), SITE(196820)); const Value t290772 = get(t290771, NM(1072), SITE(196821)); if (t290772.none()) goto L290769; call(t290772, t290771, nullptr, uint32_t(0)); }); L290769: t290770; });
return undefined;
}
// pools4 184911
Value w22222(const Call& c) { (void)c;     Value p_118994 = c[0]; Value l_118995 = c[1]; 
for (Walk t291070(l_118995); t291070.next();) { const Value t291071 = listOf(t291070.now()); Value a2_118996 = element(t291071, 0.0); Value y_118997 = element(t291071, 1.0); Value r4_118998 = element(t291071, 2.0);
(void)({ const Value t291072 = p_118994; ({ const Value t291073[] = {Value(0.5), Value(function(w22223, "", 0, {p_118994, r4_118998, a2_118996, y_118997}, 2))}; invoke(t291072, NM(1191), SITE(197044), t291073, uint32_t(2)); }); });
}
return undefined;
}
// function 185174
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119148 = c[0]; 
(void)({ const Value t291428 = p2_119148; ({ const Value t291429[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t291428, NM(239), SITE(197190), t291429, uint32_t(4)); }); });
(void)({ const Value t291430[] = {p2_119148}; call(G.tractor_6411, undefined, t291430, uint32_t(1)); });
return undefined;
}
// function 185939
Value w22348(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_119500 = c.fn->held_()[0]; const bool low9_119492 = truthy(c.fn->held_()[1]); const double l_119496 = num(c.fn->held_()[2]); const double col_119499 = num(c.fn->held_()[3]); const Value h4_119490 = c.fn->held_()[4]; const double foot8_119501 = num(c.fn->held_()[5]);  Value id_119511 = c[0]; Value i_119512 = c[1]; 
Value s2_119513 = get(element(get(self, NM(4423), SITE(198049)), id_119511), NM(22), SITE(198050)); double y02_119514 = (num(get(L5_119500, NM(13), SITE(198051))) - (low9_119492 ? 2.0 : 8.0));
(void)({ const Value t292548 = global(NM(50), SITE(198052)); ({ const Value t292549[] = {s2_119513, made(SHAPE(3065), {add(Value(((l_119496 + (num(i_119512) * col_119499)) + 3.0)), TX(8)), add(Value((col_119499 - 6.0)), TX(8)), add(Value(y02_119514), TX(8)), add(Value((((num(h4_119490) - foot8_119501) - y02_119514) - 2.0)), TX(8))})}; invoke(t292548, NM(55), SITE(198053), t292549, uint32_t(2)); }); });
return undefined;
}
// function 186208
Value w22366(const Call& c) { Globals& G = *now_; (void)c;     Value __119673 = c[0]; Value i_119674 = c[1]; 
return listed({({ const Value t293038[] = {Value(1.0), i_119674}; call(G.hash_268, undefined, t293038, uint32_t(2)); }), ({ const Value t293039[] = {Value(2.0), i_119674}; call(G.hash_268, undefined, t293039, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t293040[] = {Value(3.0), i_119674}; call(G.hash_268, undefined, t293040, uint32_t(2)); })), 2.4))))});
}
// at19 187169
Value f22508(Value c2_120217, Value f3_120218, double g_120209, double w_120207, double h4_120208) { Globals& G = *now_; 
return ({ const Value t294341 = ({ const Value t294338[] = {({ const Value t294339 = c2_120217; ({ const Value t294340[] = {TX(20)}; invoke(t294339, NM(43), SITE(199440), t294340, uint32_t(1)); }); }), Value(g_120209)}; construct(G.Pen7_6496, t294338, uint32_t(2)); }); ({ const Value t294342[] = {Value((w_120207 / 2.0)), Value((h4_120208 - (G.DOWN3_6505 * g_120209))), f3_120218}; invoke(t294341, NM(81), SITE(199441), t294342, uint32_t(3)); }); });
}
// one11 187568
Value f22565(Value p_120537, double w_120533, double h4_120534, Value k_120531, Value q2_120530) { 
return ({ const Value t294975 = p_120537; ({ const Value t294976[] = {Value((w_120533 / 2.0)), Value((h4_120534 - (0.06 * num(k_120531)))), Value(function(w22566, "", 1, {q2_120530}, 2))}; invoke(t294975, NM(81), SITE(199776), t294976, uint32_t(3)); }); });
}
// back 188087
Value w22641(const Call& c) { Globals& G = *now_; (void)c;     Value p_120747 = c[0]; 
return ({ const Value t295531[] = {p_120747, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6548, undefined, t295531, uint32_t(4)); });
}
// function 188268
Value w22672(const Call& c) { (void)c;     Value p2_120826 = c[0]; 
(void)({ const Value t295753 = p2_120826; ({ const Value t295754[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(984), {Value(1.0), Value(1.0)})}; invoke(t295753, NM(1137), SITE(200093), t295754, uint32_t(5)); }); });
(void)({ const Value t295755 = p2_120826; ({ const Value t295756[] = {TX(17972), Value(0.0), Value(0.36), Value(0.1), TX(1840)}; invoke(t295755, NM(174), SITE(200094), t295756, uint32_t(5)); }); });
return undefined;
}
// doomshed 188536
Value w22721(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120941 = c[0]; 
bool T6_120942 = equal(get(q2_120941, NM(2146), SITE(200223)), TX(766)); const Value t296155 = listOf(({ const Value t296154 = ({ Value t296153 = made(SHAPE(3113), {listed({G.star_7567, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7569, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t296153, get(q2_120941, NM(2146), SITE(200224))); }); truthy(t296154) ? t296154 : listed({G.v10_8353, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_120943 = element(t296155, 0.0); Value y02_120944 = element(t296155, 1.0); Value big4_120945 = element(t296155, 2.0); Value bw_120946 = element(t296155, 3.0); Value bh_120947 = element(t296155, 4.0); double foot8_120948 = (equal(get(q2_120941, NM(2146), SITE(200225)), TX(2747)) ? 0.02 : 0.13);
return made(SHAPE(3114), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_120942 ? listed({listed({Value(0.6), TX(12012), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4709), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4709), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(923), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-5.0)), Value(0.6)})})), Value(function(w22722, "back", 3, {Value(T6_120942)}, 2)), Value(function(w22723, "live", 2, {q2_120941, Value(T6_120942), y02_120944, draw5_120943, big4_120945, Value(foot8_120948), bw_120946, bh_120947}, 2)), Value(function(w22729, "over", 1, {}, 2))});
}
// flagline 189131
Value w22783(const Call& c) { Globals& G = *now_; (void)c;     Value p_121163 = c[0]; Value a2_121164 = c[1]; Value y02_121165 = c[2]; Value y12_121166 = c[3]; 
{ double i_121167 = 0.0;
for (; (i_121167 < 6.0); (i_121167 = (i_121167 + 1.0))) {
(void)({ const Value t296627 = p_121163; ({ const Value t296628[] = {listed({listed({add(a2_121164, Value((truthy(double(i32(i_121167) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296629[] = {y02_121165, y12_121166, Value((i_121167 / 6.0))}; call(G.mix38_6577, undefined, t296629, uint32_t(3)); })}), listed({({ Value t296630 = add(a2_121164, Value(0.09)); add(t296630, Value((truthy(double(i32(i_121167) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296631[] = {y02_121165, y12_121166, Value((i_121167 / 6.0))}; call(G.mix38_6577, undefined, t296631, uint32_t(3)); })}), listed({({ Value t296632 = add(a2_121164, Value(0.09)); add(t296632, Value((truthy(double(i32(i_121167) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t296633[] = {y02_121165, y12_121166, Value(((i_121167 + 1.0) / 6.0))}; call(G.mix38_6577, undefined, t296633, uint32_t(3)); })}), listed({add(a2_121164, Value((truthy(double(i32(i_121167) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t296634[] = {y02_121165, y12_121166, Value(((i_121167 + 1.0) / 6.0))}; call(G.mix38_6577, undefined, t296634, uint32_t(3)); })})}), TX(18115), Value(0.0)}; invoke(t296627, NM(124), SITE(200511), t296628, uint32_t(3)); }); });
} }
return undefined;
}
// function 189136
Value w22785(const Call& c) { (void)c;   const Value a2_121169 = c.fn->held_()[0]; const Value h4_121172 = c.fn->held_()[1]; const Value b_121170 = c.fn->held_()[2]; const Value y_121171 = c.fn->held_()[3];  Value p2_121174 = c[0]; 
(void)({ const Value t296644 = TX(18116); set(get(p2_121174, NM(7), SITE(200515)), NM(289), t296644, SITE(200516)); t296644; });
(void)({ Value t296648 = get(p2_121174, NM(7), SITE(200518)); ({ const Value t296647 = ({ const Value t296645 = p2_121174; ({ const Value t296646[] = {Value(0.008)}; invoke(t296645, NM(4), SITE(200517), t296646, uint32_t(1)); }); }); set(t296648, NM(290), t296647, SITE(200519)); t296647; }); });
(void)({ const Value t296649 = get(p2_121174, NM(7), SITE(200520)); invoke(t296649, NM(119), SITE(200521), nullptr, uint32_t(0)); });
{ double x_121175 = (num(a2_121169) - num(h4_121172));
for (; less(Value(x_121175), b_121170, 0); (void)(x_121175 = (x_121175 + 0.11))) {
{
(void)({ const Value t296651 = get(p2_121174, NM(7), SITE(200522)); ({ const Value t296652[] = {Value(x_121175), y_121171}; invoke(t296651, NM(326), SITE(200523), t296652, uint32_t(2)); }); });
(void)({ const Value t296653 = get(p2_121174, NM(7), SITE(200524)); ({ const Value t296654[] = {add(Value(x_121175), h4_121172), add(y_121171, h4_121172)}; invoke(t296653, NM(276), SITE(200525), t296654, uint32_t(2)); }); });
(void)({ const Value t296655 = get(p2_121174, NM(7), SITE(200526)); ({ const Value t296656[] = {add(Value(x_121175), h4_121172), y_121171}; invoke(t296655, NM(326), SITE(200527), t296656, uint32_t(2)); }); });
(void)({ const Value t296657 = get(p2_121174, NM(7), SITE(200528)); ({ const Value t296658[] = {Value(x_121175), add(y_121171, h4_121172)}; invoke(t296657, NM(276), SITE(200529), t296658, uint32_t(2)); }); });
}
} }
(void)({ const Value t296659 = get(p2_121174, NM(7), SITE(200530)); invoke(t296659, NM(291), SITE(200531), nullptr, uint32_t(0)); });
return undefined;
}
// back 189595
Value w22869(const Call& c) { Globals& G = *now_; (void)c;     Value p_121432 = c[0]; Value w_121433 = c[1]; Value h4_121434 = c[2]; 
(void)({ const Value t297347[] = {p_121432, w_121433, h4_121434, made(SHAPE(3133), {listed({TX(5033), TX(18228)}), listed({TX(18229), TX(18230)}), TX(18231), TX(18232), Value(0.7), Value(0.2)})}; call(G.strip3_6612, undefined, t297347, uint32_t(4)); });
(void)({ const Value t297348[] = {p_121432, Value(4.5), Value(0.42)}; call(G.eye4_6589, undefined, t297348, uint32_t(3)); });
(void)({ const Value t297349[] = {p_121432, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6590, undefined, t297349, uint32_t(4)); });
(void)({ const Value t297350[] = {p_121432, w_121433, Value((-0.42)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6583, undefined, t297350, uint32_t(6)); });
return undefined;
}
// function 189671
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121458 = c[0]; Value t_121459 = c[1]; 
double u_121460 = (Jmod(num(t_121459), 9.0) / 1.1);
if ((u_121460 < 1.0)) {
(void)({ const Value t297456[] = {p_121458, made(SHAPE(1199), {Value(6.0), Value(2.0)}), ({ const Value t297457[] = {Value((-3.0)), Value(9.0), Value(u_121460)}; call(G.mix38_6577, undefined, t297457, uint32_t(3)); }), Value(1.0), made(SHAPE(1201), {Value((num(t_121459) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6534, undefined, t297456, uint32_t(6)); });
}
return undefined;
}
// FAR15 190363
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value p_121721 = c[0]; Value w_121722 = c[1]; Value h4_121723 = c[2]; Value t298290 = c[3]; if (t298290.undef()) t298290 = Value(object()); Value o_121724 = t298290; 
double y_121725 = (num(h4_121723) * num(({ const Value t298291 = get(o_121724, NM(8), SITE(201259)); !t298291.none() ? t298291 : Value(0.4); }))); Value k_121726 = ({ const Value t298292 = get(o_121724, NM(152), SITE(201260)); truthy(t298292) ? t298292 : Value(0.36); });
(void)({ Arr* t298293 = array(4); t298293->push(p_121721); t298293->push(w_121722); t298293->push(h4_121723); spread(t298293, ({ const Value t298294 = get(o_121724, NM(602), SITE(201261)); truthy(t298294) ? t298294 : listed({TX(18176), TX(18177)}); })); const Value t298293r = call(G.night10_6539, undefined, t298293->a, uint32_t(t298293->n)); keep(t298293); t298293r; });
if (truthy(get(o_121724, NM(2513), SITE(201262)))) {
(void)({ const Value t298295[] = {p_121721, w_121722, h4_121723, Value((y_121725 + 0.3)), get(o_121724, NM(2513), SITE(201263))}; call(G.stars_6587, undefined, t298295, uint32_t(5)); });
}
if (truthy(get(o_121724, NM(575), SITE(201264)))) {
(void)({ const Value t298296 = p_121721; ({ const Value t298297[] = {Value((num(element(get(o_121724, NM(575), SITE(201265)), 0.0)) * num(w_121722))), add(Value(y_121725), element(get(o_121724, NM(575), SITE(201266)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t298296, NM(524), SITE(201267), t298297, uint32_t(5)); }); });
}
(void)({ const Value t298298 = p_121721; ({ const Value t298299[] = {Value(0.0), Value(y_121725), Value(function(w22991, "", 1, {w_121722, k_121726, o_121724}, 2)), Value(0.0), k_121726}; invoke(t298298, NM(664), SITE(201268), t298299, uint32_t(5)); }); });
(void)({ const Value t298300 = p_121721; ({ const Value t298301[] = {Value((-0.1)), Value((-0.2)), add(w_121722, Value(0.2)), Value((y_121725 + 0.22)), ({ const Value t298302 = get(o_121724, NM(57), SITE(201269)); truthy(t298302) ? t298302 : TX(17838); }), Value(0.0)}; invoke(t298300, NM(61), SITE(201270), t298301, uint32_t(6)); }); });
if (!equal(get(o_121724, NM(695), SITE(201271)), Value(0.0))) {
{
(void)({ const Value t298303 = p_121721; ({ const Value t298304[] = {listed({listed({Value((-0.1)), Value((y_121725 - 0.05))}), listed({add(w_121722, Value(0.1)), Value((y_121725 - 0.02))}), listed({add(w_121722, Value(0.1)), Value((y_121725 - 0.2))}), listed({Value((-0.1)), Value((y_121725 - 0.3))})}), ({ const Value t298305 = get(o_121724, NM(695), SITE(201272)); truthy(t298305) ? t298305 : TX(18178); }), Value(0.0)}; invoke(t298303, NM(124), SITE(201273), t298304, uint32_t(3)); }); });
(void)({ const Value t298306 = p_121721; ({ const Value t298307[] = {listed({listed({Value((-0.1)), Value((y_121725 - 0.05))}), listed({add(w_121722, Value(0.1)), Value((y_121725 - 0.02))})}), TX(18179), Value(0.008)}; invoke(t298306, NM(117), SITE(201274), t298307, uint32_t(3)); }); });
}
}
return undefined;
}
// sitdown 190500
Value w23024(const Call& c) { (void)c;     Value q2_121841 = c[0]; 
return made(SHAPE(1192), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23025, "back", 3, {}, 2)), Value(function(w23026, "live", 3, {}, 2)), Value(function(w23028, "over", 1, {}, 2))});
}
// open 191478
Value w23212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122425 = c[0]; 
Value S44_122426 = ({ const Value t300055 = ({ const Value t300053 = get(self, NM(3851), SITE(202291)); ({ const Value t300054[] = {id_122425}; invoke(t300053, NM(2202), SITE(202292), t300054, uint32_t(1)); }); }); set(self, NM(846), t300055, SITE(202293)); t300055; });
(void)({ const Value t300056 = id_122425; set(self, NM(80), t300056, SITE(202294)); t300056; });
(void)({ const bool t300057 = true; set(self, NM(220), Value(t300057), SITE(202295)); t300057; });
(void)({ const bool t300058 = false; set(self, NM(2236), Value(t300058), SITE(202296)); t300058; });
(void)({ const Value t300059 = Value(array()); set(self, NM(147), t300059, SITE(202297)); t300059; });
(void)({ const Value t300061 = ({ const Value t300060 = get(S44_122426, NM(210), SITE(202298)); invoke(t300060, NM(74), SITE(202299), nullptr, uint32_t(0)); }); set(self, NM(210), t300061, SITE(202300)); t300061; });
(void)({ const Value t300062 = get(S44_122426, NM(774), SITE(202301)); set(self, NM(774), t300062, SITE(202302)); t300062; });
(void)({ const Value t300063 = get(S44_122426, NM(76), SITE(202303)); set(self, NM(76), t300063, SITE(202304)); t300063; });
(void)({ Value t300065 = get(self, NM(107), SITE(202306)); ({ const Value t300064 = get(S44_122426, NM(107), SITE(202305)); set(t300065, NM(109), t300064, SITE(202307)); t300064; }); });
(void)({ Value t300067; t300067 = ({ const Value t300068 = get(get(self, NM(3851), SITE(202308)), NM(2385), SITE(202309)); if (t300068.none()) goto L300066; ({ const Value t300069[] = {({ const Value t300070[] = {({ const Value t300073 = ({ const Value t300071 = get(S44_122426, NM(210), SITE(202310)); ({ const Value t300072[] = {Value(function(w23213, "", 1, {}, 2))}; invoke(t300071, NM(70), SITE(202311), t300072, uint32_t(1)); }); }); ({ const Value t300074[] = {Value(function(w23214, "", 1, {}, 2))}; invoke(t300073, NM(16), SITE(202312), t300074, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202313)), t300070, uint32_t(1)); })}; invoke(t300068, NM(818), SITE(202314), t300069, uint32_t(1)); }); }); L300066: t300067; });
(void)({ const Value t300075 = TX(2); set(get(self, NM(2323), SITE(202315)), NM(108), t300075, SITE(202316)); t300075; });
(void)({ const Value t300076 = TX(2); set(self, NM(1305), t300076, SITE(202317)); t300076; });
(void)({ const bool t300077 = false; set(get(self, NM(7), SITE(202318)), NM(1158), Value(t300077), SITE(202319)); t300077; });
(void)({ const Value t300078 = get(self, NM(476), SITE(202320)); ({ const Value t300079[] = {TX(64), get(S44_122426, NM(107), SITE(202321))}; invoke(t300078, NM(106), SITE(202322), t300079, uint32_t(2)); }); });
(void)({ const Value t300080 = get(get(self, NM(605), SITE(202323)), NM(18), SITE(202324)); ({ const Value t300081[] = {TX(18633)}; invoke(t300080, NM(307), SITE(202325), t300081, uint32_t(1)); }); });
(void)({ const Value t300082 = get(self, NM(605), SITE(202326)); ({ const Value t300083[] = {get(self, NM(476), SITE(202327))}; invoke(t300082, NM(2554), SITE(202328), t300083, uint32_t(1)); }); });
(void)({ Value t300085; t300085 = ({ const Value t300086 = get(get(self, NM(3851), SITE(202329)), NM(1113), SITE(202330)); if (t300086.none()) goto L300084; invoke(t300086, NM(4401), SITE(202331), nullptr, uint32_t(0)); }); L300084: t300085; });
(void)({ const Value t300087 = self; ({ const Value t300088[] = {get(self, NM(1510), SITE(202332)), S44_122426}; invoke(t300087, NM(716), SITE(202333), t300088, uint32_t(2)); }); });
(void)({ const Value t300089 = self; invoke(t300089, NM(113), SITE(202334), nullptr, uint32_t(0)); });
(void)({ const Value t300090 = self; invoke(t300090, NM(2738), SITE(202335), nullptr, uint32_t(0)); });
return undefined;
}
// line 191500
Value w23215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122429 = c[0]; 
(void)({ const Value t300094 = ({ const Value t300092 = get(self, NM(2323), SITE(202336)); ({ const Value t300093[] = {TX(18634)}; invoke(t300092, NM(2579), SITE(202337), t300093, uint32_t(1)); }); }); ({ const Value t300095[] = {Value(function(w23216, "", 1, {}, 2))}; invoke(t300094, NM(21), SITE(202338), t300095, uint32_t(1)); }); });
Value p_122430 = ({ const Value t300096 = global(NM(5), SITE(202339)); ({ const Value t300097[] = {TX(2592)}; invoke(t300096, NM(41), SITE(202340), t300097, uint32_t(1)); }); });
(void)({ const Value t300099 = glue({TX(5283), (truthy(element(q2_122429, 0.0)) ? (({ Value t300098 = element(q2_122429, 0.0); equal(t300098, get(self, NM(1305), SITE(202341))); }) ? TX(14329) : TX(2)) : (equal(element(q2_122429, 3.0), TX(16054)) ? TX(18635) : TX(18636)))}); set(p_122430, NM(2555), t300099, SITE(202342)); t300099; });
(void)({ const Value t300107 = glue({(truthy(({ const Value t300104 = element(q2_122429, 0.0); !truthy(t300104) ? t300104 : Value(({ Value t300103 = element(q2_122429, 0.0); !equal(t300103, get(self, NM(1305), SITE(202344))); })); })) ? glue({TX(14161), ({ const Value t300100 = self; ({ const Value t300101[] = {({ const Value t300102[] = {element(q2_122429, 0.0)}; call(G.NAME3_6643, undefined, t300102, uint32_t(1)); })}; invoke(t300100, NM(140), SITE(202343), t300101, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t300105 = self; ({ const Value t300106[] = {element(q2_122429, 1.0)}; invoke(t300105, NM(140), SITE(202345), t300106, uint32_t(1)); }); })}); set(p_122430, NM(108), t300107, SITE(202346)); t300107; });
(void)({ const Value t300108 = get(self, NM(2323), SITE(202347)); ({ const Value t300109[] = {p_122430}; invoke(t300108, NM(2554), SITE(202348), t300109, uint32_t(1)); }); });
(void)({ const Value t300110 = element(q2_122429, 0.0); set(self, NM(1305), t300110, SITE(202349)); t300110; });
if (!truthy(get(self, NM(845), SITE(202350)))) {
(void)({ Value t300112; t300112 = ({ const Value t300113 = get(get(self, NM(3851), SITE(202351)), NM(2385), SITE(202352)); if (t300113.none()) goto L300111; ({ const Value t300114[] = {get(self, NM(80), SITE(202353)), element(q2_122429, 0.0), element(q2_122429, 1.0), get(self, NM(76), SITE(202354))}; invoke(t300113, NM(1173), SITE(202355), t300114, uint32_t(4)); }); }); L300111: t300112; });
}
(void)({ const Value t300115 = get(self, NM(1510), SITE(202356)); ({ const Value t300116[] = {element(q2_122429, 0.0), Value((1.0 + (num(lengthOf(element(q2_122429, 1.0), SITE(202357))) * 0.055)))}; invoke(t300115, NM(1173), SITE(202358), t300116, uint32_t(2)); }); });
if (truthy(({ const bool t300117 = !truthy(element(q2_122429, 0.0)); !t300117 ? Value(t300117) : element(q2_122429, 2.0); }))) {
(void)({ const Value t300118 = get(self, NM(1510), SITE(202359)); ({ const Value t300119[] = {element(q2_122429, 2.0)}; invoke(t300118, NM(1833), SITE(202360), t300119, uint32_t(1)); }); });
}
(void)({ Value t300121 = get(self, NM(2323), SITE(202363)); ({ const Value t300120 = get(get(self, NM(2323), SITE(202361)), NM(4453), SITE(202362)); set(t300121, NM(2576), t300120, SITE(202364)); t300120; }); });
return undefined;
}
// back 192067
Value w23327(const Call& c) { Globals& G = *now_; (void)c;     Value p_122826 = c[0]; 
(void)({ const Value t301069[] = {p_122826, Value(7.95), Value(0.02)}; call(G.cone5_6701, undefined, t301069, uint32_t(3)); });
(void)({ const Value t301070[] = {p_122826, Value(7.45)}; call(G.line8_6700, undefined, t301070, uint32_t(2)); });
return undefined;
}
// wheel6 192227
Value f23362(Value a2_122921, double r4_122922, Value c2_122923, Value p_122913, double s2_122915) { Globals& G = *now_; if (missing(c2_122923)) c2_122923 = TX(4470); 
(void)({ const Value t301251 = p_122913; ({ const Value t301252[] = {a2_122921, Value(r4_122922), Value(r4_122922), TX(18836), G.INK23_6658, Value(0.012)}; invoke(t301251, NM(171), SITE(203143), t301252, uint32_t(6)); }); });
(void)({ const Value t301253 = p_122913; ({ const Value t301254[] = {a2_122921, Value(r4_122922), Value((r4_122922 * 0.55)), c2_122923, Value(0.0)}; invoke(t301253, NM(171), SITE(203144), t301254, uint32_t(5)); }); });
{ double i_122924 = 0.0;
for (; (i_122924 < 5.0); (i_122924 = (i_122924 + 1.0))) {
(void)({ const Value t301256 = p_122913; ({ const Value t301257[] = {listed({listed({a2_122921, Value(r4_122922)}), listed({add(a2_122921, Value(((num(({ const Value t301258[] = {Value(((({ double t301259 = i_122924; (t301259 * num(G.TAU89_6657)); }) / 5.0) - (s2_122915 / r4_122922)))}; call(G.cos12_6662, undefined, t301258, uint32_t(1)); })) * r4_122922) * 0.5))), Value((r4_122922 + ((num(({ const Value t301260[] = {Value(((({ double t301261 = i_122924; (t301261 * num(G.TAU89_6657)); }) / 5.0) - (s2_122915 / r4_122922)))}; call(G.sin13_6661, undefined, t301260, uint32_t(1)); })) * r4_122922) * 0.5)))})}), TX(18805), Value((r4_122922 * 0.1))}; invoke(t301256, NM(117), SITE(203145), t301257, uint32_t(3)); }); });
} }
return undefined;
}
// function 192960
Value w23475(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123137 = c.fn->held_()[0];  Value c2_123148 = c[0]; 
return ({ const Value t302246 = get(e_123137, NM(39), SITE(204130)); ({ const Value t302247[] = {({ const Value t302248[] = {get(c2_123148, NM(495), SITE(204131))}; call(G.ours2_5729, undefined, t302248, uint32_t(1)); })}; invoke(t302246, NM(443), SITE(204132), t302247, uint32_t(1)); }); });
}
// function 193049
Value w23528(const Call& c) { Globals& G = *now_; (void)c;     const Value t302622 = listOf(c[0]); Value to2_123260 = element(t302622, 0.0); Value a2_123261 = element(t302622, 1.0); Value b_123262 = element(t302622, 2.0); 
return glue({TX(18991), to2_123260, TX(18992), ({ const Value t302623[] = {b_123262}; call(G.h3_6722, undefined, t302623, uint32_t(1)); }), TX(6835), ({ const Value t302624[] = {a2_123261}; call(G.h3_6722, undefined, t302624, uint32_t(1)); }), TX(5149)});
}
// line 193109
Value w23556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123312 = c[0]; 
Value r4_123313 = get(v_123312, NM(617), SITE(204671)); Value t_123314 = get(r4_123313, NM(2196), SITE(204672)); Value me_123315 = get(get(r4_123313, NM(1137), SITE(204673)), NM(495), SITE(204674)); Value side8_123316 = Value(function(w23557, "side8", 5, {r4_123313}, 2));
double lead_123317 = (truthy(t_123314) ? ({ Value t302813 = get(get(r4_123313, NM(1069), SITE(204675)), NM(2296), SITE(204676)); (num(t302813) - num(get(get(r4_123313, NM(1069), SITE(204677)), NM(2196), SITE(204678)))); }) : 0.0);
bool help_123319 = (!truthy(t_123314) && !truthy(({ const Value t302814 = self; invoke(t302814, NM(817), SITE(204679), nullptr, uint32_t(0)); })));
return made(SHAPE(3223), {(truthy(t_123314) ? TX(16419) : (help_123319 ? TX(19011) : TX(16445))), get(get(get(self, NM(103), SITE(204680)), NM(2240), SITE(204681)), NM(91), SITE(204682)), glue({(help_123319 ? TX(2) : ({ const Value t302815 = self; invoke(t302815, NM(2308), SITE(204683), nullptr, uint32_t(0)); })), (truthy(t_123314) ? glue({TX(19012), ({ const Value t302816[] = {get(r4_123313, NM(1137), SITE(204684)), TX(2624), get(r4_123313, NM(2291), SITE(204685)), ((lead_123317 > 0.0) ? glue({TX(19013), ({ const Value t302817 = Value(lead_123317); ({ const Value t302818[] = {Value(2.0)}; invoke(t302817, NM(437), SITE(204686), t302818, uint32_t(1)); }); }), TX(19014)}) : ((lead_123317 < 0.0) ? glue({TX(19015), ({ const Value t302819 = Value((-lead_123317)); ({ const Value t302820[] = {Value(2.0)}; invoke(t302819, NM(437), SITE(204687), t302820, uint32_t(1)); }); }), TX(19016)}) : TX(19017))), get(get(r4_123313, NM(1137), SITE(204688)), NM(91), SITE(204689))}; call(side8_123316, undefined, t302816, uint32_t(5)); }), ({ const Value t302821[] = {made(SHAPE(3262), {get(t_123314, NM(495), SITE(204690)), get(t_123314, NM(91), SITE(204691))}), get(t_123314, NM(91), SITE(204692)), get(t_123314, NM(2291), SITE(204693)), ({ Value t302822 = get(get(r4_123313, NM(1069), SITE(204694)), NM(2196), SITE(204695)); f23558(t302822, get(get(r4_123313, NM(1069), SITE(204696)), NM(2296), SITE(204697)), lead_123317); }), ({ const Value t302823[] = {get(t_123314, NM(495), SITE(204698))}; call(G.carName_5726, undefined, t302823, uint32_t(1)); })}; call(side8_123316, undefined, t302821, uint32_t(5)); }), TX(2848)}) : (help_123319 ? glue({TX(19018), ({ const Value t302824[] = {get(r4_123313, NM(1137), SITE(204699))}; call(G.pic3_6715, undefined, t302824, uint32_t(1)); }), TX(2848), ({ const Value t302825 = self; ({ const Value t302826[] = {r4_123313}; invoke(t302825, NM(869), SITE(204700), t302826, uint32_t(1)); }); }), TX(18673), ({ const Value t302827[] = {({ const Value t302828[] = {get(self, NM(103), SITE(204701)), r4_123313}; call(G.briefing_5962, undefined, t302828, uint32_t(2)); })}; call(G.h3_6722, undefined, t302827, uint32_t(1)); }), TX(18660)}) : glue({TX(19019), ({ const Value t302829[] = {get(r4_123313, NM(1137), SITE(204702))}; call(G.pic3_6715, undefined, t302829, uint32_t(1)); }), TX(2848)}))), (help_123319 ? TX(2) : glue({TX(18673), ({ const Value t302830[] = {({ const Value t302831[] = {get(self, NM(103), SITE(204703)), r4_123313}; call(G.briefing_5962, undefined, t302831, uint32_t(2)); })}; call(G.h3_6722, undefined, t302830, uint32_t(1)); }), TX(2803)})), (truthy(t_123314) ? ({ const Value t302832 = self; invoke(t302832, NM(2596), SITE(204704), nullptr, uint32_t(0)); }) : TX(2))}), TX(19020)});
}
// function 193213
Value w23615(const Call& c) { (void)c;     Value f3_123451 = c[0]; 
return Value(!equal(element(f3_123451, 0.0), TX(3964)));
}
// read6 193317
Value w23637(const Call& c) { (void)c;     Value f3_123494 = c[0]; 
return ({ const Value t303376 = ({ const Value t303374[] = {({ const Value t303375[] = {glue({TX(19157), f3_123494, TX(14552)}), TX(13947)}; construct(global(NM(3561), SITE(205229)), t303375, uint32_t(2)); })}; call(global(NM(1321), SITE(205228)), undefined, t303374, uint32_t(1)); }); ({ const Value t303377[] = {Value(function(w23638, "", 1, {}, 2))}; invoke(t303376, NM(1332), SITE(205230), t303377, uint32_t(1)); }); });
}
// function 194035
Value w23698(const Call& c) { (void)c;      
return f6837(true, Value(true));
}
// function 194885
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304532 = get(G.S43_6763, NM(680), SITE(206337)); truthy(t304532) ? t304532 : f6870(TX(637), undefined); });
}
// function 195292
Value w23871(const Call& c) { (void)c;     Value n3_123776 = c[0]; Value v_123777 = c[1]; 
return (truthy(({ const Value t304819 = global(NM(122), SITE(206608)); ({ const Value t304820[] = {n3_123776}; invoke(t304819, NM(785), SITE(206609), t304820, uint32_t(1)); }); })) ? n3_123776 : listed({v_123777, n3_123776}));
}
// to 195301
Value w23875(const Call& c) { Globals& G = *now_; (void)c;     Value v_123784 = c[0]; Value name_123785 = c[1]; Value t304828 = c[2]; if (t304828.undef()) t304828 = TX(2); Value text2_123786 = t304828; 
return glue({TX(19311), name_123785, TX(19312), ({ const Value t304829[] = {TX(3249), v_123784, text2_123786, name_123785}; call(G.hit2_7009, undefined, t304829, uint32_t(4)); }), TX(2848)});
}
// function 195310
Value w23883(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123797 = c.fn->held_()[0];  Value n3_123799 = c[0]; 
return ({ const Value t304850[] = {n3_123799, on14_123797}; call(G.isOn_7004, undefined, t304850, uint32_t(2)); });
}
// way3 195427
Value w23947(const Call& c) { Globals& G = *now_; (void)c;     Value w_123903 = c[0]; 
return glue({TX(19612), w_123903, TX(19613), element(G.TURN4_7038, w_123903), TX(19614)});
}
// pick 196153
Value w24053(const Call& c) { Globals& G = *now_; (void)c;     Value i_124019 = c[0]; 
(void)({ const Value t305989 = i_124019; set(G.S43_6763, NM(495), t305989, SITE(207593)); t305989; });
(void)f6816(undefined);
(void)f6829();
return undefined;
}
// say5 197868
Value w24271(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124254 = restArgs(c, 0); 
(void)({ const Value t306955 = G.buf_7197; ({ const Value t306956[] = {q2_124254}; invoke(t306955, NM(2), SITE(208440), t306956, uint32_t(1)); }); });
for (Walk t306957(q2_124254); t306957.next();) { Value d_124255 = t306957.now();
if (truthy(({ Value t306959; t306959 = ({ const Value t306960 = d_124255; if (t306960.none()) goto L306958; get(t306960, NM(1781), SITE(208441)); }); L306958: t306959; }))) {
{
(void)({ const Value t306961 = G.move2_7198; ({ const Value t306962[] = {get(d_124255, NM(1781), SITE(208442))}; invoke(t306961, NM(2), SITE(208443), t306962, uint32_t(1)); }); });
(void)(G.open10_7195 = ({ Value t306963 = G.open10_7195; add(t306963, get(d_124255, NM(3420), SITE(208444))); }));
}
}
}
return undefined;
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)w43, "leafwork.js:97 function"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f424, "trains.js:18 metroAt"},
{(const void*)f597, "alpsview.js:115 line10"},
{(const void*)f630, "germanyland.js:85 long4"},
{(const void*)w667, "road.js:10 function"},
{(const void*)f674, "road.js:65 run9"},
{(const void*)w728, "road.js:165 function"},
{(const void*)f746, "road.js:26 journey"},
{(const void*)f751, "road.js:31 idOf3"},
{(const void*)f811, "road.js:217 step5"}, {(const void*)w811, "road.js:217 step5"},
{(const void*)f840, "roadlean.js:38 follow"},
{(const void*)w1115, "wildkin.js:16 on"},
{(const void*)f1123, "wildkin.js:48 put7"},
{(const void*)w1215, "stationkinds.js:144 function"},
{(const void*)w1296, "restplace.js:49 function"},
{(const void*)w1383, "stationlocal.js:81 function"},
{(const void*)w1633, "stationwild.js:57 function"},
{(const void*)g1636, "stationwild.js:58 function"}, {(const void*)w1636, "stationwild.js:58 function"},
{(const void*)w1701, "stationrest.js:56 function"},
{(const void*)g1804, "stationplays.js:26 pickup"}, {(const void*)w1804, "stationplays.js:26 pickup"},
{(const void*)g1840, "stationmoon.js:20 function"}, {(const void*)w1840, "stationmoon.js:20 function"},
{(const void*)w1865, "stationmoon.js:30 function"},
{(const void*)f1950, "roadposts.js:6 shines"}, {(const void*)w1950, "roadposts.js:6 shines"},
{(const void*)f2092, "roadcut.js:48 lay5"},
{(const void*)f2177, "roadpaint.js:75 done2"},
{(const void*)w2187, "roadpaint.js:79 function"},
{(const void*)w2189, "roadpaint.js:80 function"},
{(const void*)w2403, "roadview.js:571 function"},
{(const void*)f2408, "roadview.js:573 winter3"},
{(const void*)f2415, "roadview.js:588 thing2"},
{(const void*)f2483, "roadview.js:740 strip6"},
{(const void*)f2503, "roadview.js:759 base11"},
{(const void*)f2574, "roadview.js:195 toSun"},
{(const void*)w2879, "nevadaland.js:136 function"},
{(const void*)w2962, "nevadacity.js:161 function"},
{(const void*)f2975, "africahouses.js:31 kraalRing"},
{(const void*)f3070, "africamarket.js:90 r4"}, {(const void*)w3070, "africamarket.js:90 r4"},
{(const void*)w3201, "asiaplaces.js:133 function"},
{(const void*)f3279, "floridaview.js:106 r4"},
{(const void*)w3286, "floridaview.js:216 function"},
{(const void*)f3323, "floridaplaces.js:61 stream3"},
{(const void*)f3335, "floridaplaces.js:82 over16"}, {(const void*)w3335, "floridaplaces.js:82 over16"},
{(const void*)w3357, "floridaplaces.js:133 function"},
{(const void*)f3378, "moonlock.js:43 visit3"},
{(const void*)w3459, "mooncity.js:95 function"},
{(const void*)w3467, "mooncity.js:106 function"},
{(const void*)f3495, "mooncity.js:117 tram"},
{(const void*)f3499, "mooncity.js:125 rails"},
{(const void*)f3657, "moonlockview.js:93 strip6"},
{(const void*)w3665, "moonlockview.js:107 function"},
{(const void*)f3784, "japankit.js:183 mist3"},
{(const void*)w3837, "japantokyo.js:135 function"},
{(const void*)w3900, "japantokyo.js:222 function"},
{(const void*)f3983, "japanplaces.js:6 hut7"}, {(const void*)w3983, "japanplaces.js:6 hut7"},
{(const void*)w4031, "coarse.js:24 function"},
{(const void*)w4047, "coarse.js:54 function"},
{(const void*)f4226, "gorge.js:65 card"},
{(const void*)w4241, "stand.js:8 stand5"},
{(const void*)f4305, "craters.js:5 craters"},
{(const void*)f4400, "borewall.js:28 V5"},
{(const void*)f4430, "fans.js:32 poly2"},
{(const void*)f4448, "sites.js:312 patch6"},
{(const void*)f4534, "stakes.js:6 P15"},
{(const void*)w4582, "form3.js:40 function"},
{(const void*)f4623, "form3.js:144 bf"}, {(const void*)w4623, "form3.js:144 bf"},
{(const void*)f4697, "form3.js:177 from4"},
{(const void*)f4759, "houses.js:46 island"},
{(const void*)f4770, "houses.js:56 T6"},
{(const void*)w4827, "meet.js:10 list"},
{(const void*)f4873, "meet.js:102 steam2"}, {(const void*)w4873, "meet.js:102 steam2"},
{(const void*)f4893, "gate.js:10 room5"},
{(const void*)w4948, "tokyo.js:35 function"},
{(const void*)w5074, "solid.js:21 inside"},
{(const void*)w5099, "solid.js:49 function"},
{(const void*)w5206, "solid.js:117 function"},
{(const void*)w5252, "solid.js:154 function"},
{(const void*)f5339, "rear.js:76 at20"},
{(const void*)w5400, "order.js:12 function"},
{(const void*)f5428, "rival.js:27 voice"},
{(const void*)f5482, "board.js:55 stack3"},
{(const void*)w5631, "builder.js:47 step"},
{(const void*)w5805, "career.js:365 pcar"},
{(const void*)f5904, "career.js:755 callBefore"},
{(const void*)w6155, "shopollie.js:62 function"},
{(const void*)f6235, "shopdrive.js:36 inG"},
{(const void*)w6241, "shopdrive.js:37 function"},
{(const void*)w6291, "shophome.js:57 function"},
{(const void*)w6321, "shophome.js:69 function"},
{(const void*)w6332, "shophome.js:111 function"},
{(const void*)w6356, "shopshed.js:123 function"},
{(const void*)w6531, "shoppaint.js:35 function"},
{(const void*)w6570, "shopacts.js:47 function"},
{(const void*)f6619, "shopacts.js:119 rub2"},
{(const void*)w6650, "shoplines.js:39 function"},
{(const void*)f6877, "main.js:544 fuelOff"},
{(const void*)w6935, "clocks.js:1 Clocks"},
{(const void*)w7062, "draw.js:246 pastel"},
{(const void*)w7135, "draw.js:355 X"},
{(const void*)w7140, "draw.js:362 function"},
{(const void*)w7143, "draw.js:369 function"},
{(const void*)f7154, "dials2.js:10 kmOf"},
{(const void*)w7193, "dials2.js:89 live"},
{(const void*)w7280, "dials2.js:328 function"},
{(const void*)w7328, "dials2.js:431 max"},
{(const void*)w7393, "dials.js:90 wood"},
{(const void*)w7516, "dials.js:340 live"},
{(const void*)w7543, "dials.js:390 live"},
{(const void*)w7742, "clocks.js:227 function"},
{(const void*)w7955, "paint.js:78 draw"},
{(const void*)w7982, "paint.js:112 ruby"},
{(const void*)w7997, "loads.js:24 spray"},
{(const void*)w8003, "loads.js:28 side"},
{(const void*)w8106, "traffic.js:92 nose"},
{(const void*)w8124, "traffic.js:130 back"},
{(const void*)w8126, "traffic.js:132 over"},
{(const void*)w8152, "traffic.js:186 back"},
{(const void*)w8427, "traffic.js:660 back"},
{(const void*)w8433, "traffic.js:664 back"},
{(const void*)w8686, "carart.js:1502 function"},
{(const void*)w8769, "young.js:515 front"},
{(const void*)w8786, "young.js:643 bonnet"},
{(const void*)f8806, "bikes.js:24 at19"},
{(const void*)w8914, "icons.js:4 hull2"},
{(const void*)w9029, "cars3.js:238 front"},
{(const void*)w9195, "hoods.js:100 draw"},
{(const void*)w9314, "icons.js:16 door"},
{(const void*)w9320, "icons.js:42 door"},
{(const void*)w9458, "townside.js:30 function"},
{(const void*)f9497, "townside.js:85 zf"},
{(const void*)w9520, "puff.js:11 vent5"},
{(const void*)w9543, "mould.js:17 strung"},
{(const void*)w9578, "waterface.js:5 winter"},
{(const void*)w9632, "germanyview.js:116 far3"},
{(const void*)w9675, "germanydom.js:20 lit3"},
{(const void*)w9769, "pumproofs.js:42 reachOf"},
{(const void*)w9790, "germanystation.js:26 function"},
{(const void*)f9989, "germanysights.js:83 tw"},
{(const void*)w10001, "germanysights.js:102 bastion"},
{(const void*)w10038, "germanysights.js:180 function"},
{(const void*)w10143, "germanyregions.js:38 species"},
{(const void*)w10156, "germanylittles.js:8 table"},
{(const void*)w10186, "germanylittles.js:67 storknest"},
{(const void*)w10193, "germanylittles.js:78 adcolumn"},
{(const void*)w10208, "germanylittles.js:101 function"},
{(const void*)w10284, "roadfine.js:7 function"},
{(const void*)w10344, "roadcars.js:139 hexOf"},
{(const void*)w10362, "roadhorn.js:43 mind"},
{(const void*)w10384, "roadkit.js:31 policeAt"},
{(const void*)w10429, "roadfast.js:77 function"},
{(const void*)w10469, "roadclose.js:84 aisle"},
{(const void*)w10504, "roadroom.js:17 rate"},
{(const void*)w10564, "roadhand.js:72 when"},
{(const void*)w10842, "roadage.js:162 function"},
{(const void*)w11104, "roadside.js:109 free_"},
{(const void*)w11261, "roadstop.js:132 function"},
{(const void*)w11309, "stationlocal.js:10 function"},
{(const void*)w11444, "stationplays.js:121 function"},
{(const void*)w11543, "stationlife.js:125 function"},
{(const void*)w11588, "stationlife.js:179 like"},
{(const void*)w11731, "africabeasts.js:10 bars4"},
{(const void*)w11923, "clouds.js:125 constructor"},
{(const void*)w12214, "shopthings.js:100 bench"},
{(const void*)w12285, "shopwrecks.js:71 warbird"},
{(const void*)w12348, "groundwork.js:6 bears"},
{(const void*)w12354, "roaddust.js:7 dustOf"},
{(const void*)w12355, "roaddust.js:18 constructor"},
{(const void*)w12513, "roadview.js:166 function"},
{(const void*)w12519, "roadview.js:181 spread"},
{(const void*)w12619, "alpsvillage.js:30 w"},
{(const void*)w12645, "alpsvillage.js:84 regions3"},
{(const void*)w12689, "alpsland.js:70 function"},
{(const void*)w12728, "alpslittles.js:4 snowy3"},
{(const void*)w12761, "alpslittles.js:56 function"},
{(const void*)w12802, "alps.js:69 loads"},
{(const void*)w12840, "nevadaview.js:34 prickly"},
{(const void*)w12869, "nevadaview.js:156 shown"},
{(const void*)w12928, "nevadaview.js:270 mustangs"},
{(const void*)w13007, "nevadaland.js:26 group6"},
{(const void*)w13071, "nevadaregions.js:27 species"},
{(const void*)w13077, "nevadaregions.js:47 function"},
{(const void*)w13122, "nevadasights.js:17 function"},
{(const void*)w13223, "nevadasights.js:133 openpit"},
{(const void*)w13256, "nevadasights.js:163 function"},
{(const void*)w13270, "nevadalittles.js:18 creek"},
{(const void*)w13273, "nevadalittles.js:20 board4"},
{(const void*)w13472, "nevadacity.js:144 function"},
{(const void*)f13529, "africaplants.js:32 h4"},
{(const void*)w13551, "africaplants.js:35 mopane"},
{(const void*)w13572, "africahouses.js:59 sacks"},
{(const void*)w13639, "africalittles.js:65 function"},
{(const void*)w13698, "africaview.js:27 function"},
{(const void*)w13730, "africaview.js:55 bathing"},
{(const void*)w13758, "africaview.js:79 shipwreck"},
{(const void*)f13786, "stalls.js:17 up6"},
{(const void*)w13858, "africamarket.js:43 function"},
{(const void*)w13897, "asiaview.js:30 function"},
{(const void*)f13926, "asiaview.js:59 put7"},
{(const void*)w14039, "asiaview.js:373 egrets"},
{(const void*)w14062, "asiaview.js:412 liondance"},
{(const void*)w14243, "africaplaces.js:146 function"},
{(const void*)w14244, "africaplaces.js:146 function"},
{(const void*)w14284, "africaplaces.js:190 function"},
{(const void*)w14358, "africa.js:86 species"},
{(const void*)w14414, "asiabazaar.js:30 function"},
{(const void*)w14537, "floridaview.js:30 liveoak"},
{(const void*)w14538, "floridaview.js:30 baldcypress"},
{(const void*)w14577, "floridaview.js:166 function"},
{(const void*)w14578, "floridaview.js:166 function"},
{(const void*)w14600, "floridaview.js:194 citrustower"},
{(const void*)w14662, "floridaview.js:264 gatorswim"},
{(const void*)w14738, "floridaplaces.js:145 starisle"},
{(const void*)w14822, "floridaplaces.js:229 assembly"},
{(const void*)w14924, "florida.js:5 warm11"},
{(const void*)w15089, "moontown.js:16 tiles2"},
{(const void*)f15096, "moontown.js:30 r4"},
{(const void*)w15154, "moontown.js:100 stall"},
{(const void*)w15273, "moonlockview.js:23 port"},
{(const void*)w15363, "moonstation.js:72 function"},
{(const void*)w15378, "dreamview.js:15 tone_"},
{(const void*)f15423, "dreamview.js:141 g"},
{(const void*)w15462, "japankit.js:7 hourOf"},
{(const void*)w15528, "japankit.js:99 susuki"},
{(const void*)w15605, "japantokyo.js:230 cityGlow"},
{(const void*)w15725, "japanroad.js:13 posts"},
{(const void*)w15788, "japanlittles.js:85 vendrow"},
{(const void*)w15797, "japanlittles.js:91 function"},
{(const void*)w15805, "japanlittles.js:101 yatai"},
{(const void*)w15877, "japanview.js:9 canopy2"},
{(const void*)w15903, "japan.js:18 function"},
{(const void*)w15935, "track.js:9 reach6"},
{(const void*)w15980, "stamps.js:20 paint_"},
{(const void*)f16114, "roofs.js:65 at19"},
{(const void*)w16152, "steam.js:4 function"},
{(const void*)f16181, "rails.js:42 arc2"},
{(const void*)w16207, "portal.js:6 mixc8"},
{(const void*)w16225, "sites.js:20 r"},
{(const void*)w16299, "sites.js:122 function"},
{(const void*)w16397, "alive.js:13 r"},
{(const void*)w16440, "close.js:17 function"},
{(const void*)w16561, "moon.js:112 function"},
{(const void*)f16585, "moon.js:130 one11"},
{(const void*)w16680, "moon.js:167 function"},
{(const void*)w16700, "moon.js:200 crowd"},
{(const void*)w16998, "scene.js:192 line10"},
{(const void*)w17019, "scene.js:207 function"},
{(const void*)w17045, "scene.js:226 function"},
{(const void*)w17075, "scene.js:249 grove"},
{(const void*)w17106, "scene.js:288 back"},
{(const void*)w17139, "scene.js:312 function"},
{(const void*)w17146, "scene.js:321 function"},
{(const void*)w17171, "scene.js:365 function"},
{(const void*)f17282, "sky.js:77 r4"},
{(const void*)w17341, "out.js:6 cross5"},
{(const void*)w17404, "maker.js:7 tex"},
{(const void*)w17418, "maker.js:30 tell"},
{(const void*)w17628, "fall.js:18 function"},
{(const void*)w17661, "view.js:5 sc0"},
{(const void*)w17678, "view.js:20 function"},
{(const void*)w17707, "view.js:70 function"},
{(const void*)w17712, "view.js:77 function"},
{(const void*)w17791, "cab.js:23 function"},
{(const void*)w17981, "scene.js:356 driver"},
{(const void*)w18072, "crash.js:9 function"},
{(const void*)w18088, "crash.js:63 over_"},
{(const void*)w18097, "crash.js:92 bits"},
{(const void*)w18308, "ground.js:6 paved2"},
{(const void*)w18353, "link.js:42 struck"},
{(const void*)w18366, "wheel.js:15 raceFuel"},
{(const void*)w18397, "rivals.js:37 softOf"},
{(const void*)w18497, "evening.js:117 show"},
{(const void*)w18628, "surroundlife.js:26 function"},
{(const void*)w18633, "surroundlife.js:31 function"},
{(const void*)w18778, "surroundlife.js:184 function"},
{(const void*)w18779, "surroundlife.js:185 function"},
{(const void*)w18862, "surround.js:61 function"},
{(const void*)w18881, "surround.js:81 function"},
{(const void*)w18906, "surround.js:107 function"},
{(const void*)w18998, "surround.js:209 scan"},
{(const void*)w19002, "surround.js:215 cast"},
{(const void*)w19026, "surround.js:245 scare"},
{(const void*)w19037, "surround.js:253 do"},
{(const void*)w19058, "station.js:9 lim5"},
{(const void*)w19249, "announcer.js:74 fits"},
{(const void*)w19278, "announcer.js:102 play"},
{(const void*)w19365, "stage.js:142 hose"},
{(const void*)w19371, "stage.js:148 function"},
{(const void*)w19372, "stage.js:150 blower"},
{(const void*)w19375, "stage.js:159 desk"},
{(const void*)w19575, "echo.js:8 deep3"},
{(const void*)w19594, "roadaid.js:92 helps"},
{(const void*)w19606, "cast.js:8 leave"},
{(const void*)w19740, "tour.js:147 blinking"},
{(const void*)w19850, "hello.js:19 bars5"},
{(const void*)w19885, "hello.js:50 steer"},
{(const void*)w19961, "rumble.js:35 function"},
{(const void*)w20124, "story.js:164 none"},
{(const void*)w20126, "story.js:169 lines"},
{(const void*)w20177, "story.js:264 tease"},
{(const void*)w20289, "story.js:442 log"},
{(const void*)w20299, "story.js:475 function"},
{(const void*)w20386, "career.js:172 his"},
{(const void*)w20421, "career.js:240 lastRuns"},
{(const void*)w20504, "career.js:417 tier"},
{(const void*)w20512, "career.js:462 win"},
{(const void*)w20538, "career.js:491 text"},
{(const void*)w20552, "career.js:495 function"},
{(const void*)w20595, "career.js:505 ok"},
{(const void*)w20604, "career.js:547 free2"},
{(const void*)w20609, "career.js:554 hear"},
{(const void*)w20686, "career.js:625 ask"},
{(const void*)w20751, "career.js:829 roundPay"},
{(const void*)w20802, "career.js:974 function"},
{(const void*)w20817, "career.js:1006 road"},
{(const void*)w20881, "career.js:1032 function"},
{(const void*)w20898, "career.js:1048 function"},
{(const void*)w20914, "career.js:1055 function"},
{(const void*)w20921, "career.js:1056 function"},
{(const void*)w20991, "careerrun.js:95 wear"},
{(const void*)w20993, "careerrun.js:99 honk"},
{(const void*)w21076, "shopmarta.js:1 still"},
{(const void*)w21116, "shopmarta.js:40 function"},
{(const void*)w21157, "shopollie.js:1 STORIES"},
{(const void*)w21187, "shopunder.js:10 wood3"},
{(const void*)w21191, "shopunder.js:23 function"},
{(const void*)w21352, "shophome.js:1 LIVE"},
{(const void*)w21356, "shophome.js:1 STORIES"},
{(const void*)w21403, "shopdrive.js:60 function"},
{(const void*)w21476, "shophome.js:88 function"},
{(const void*)w21541, "shophome.js:136 function"},
{(const void*)w21577, "shopshed.js:34 cheese"},
{(const void*)w21646, "shopshed.js:107 offer"},
{(const void*)w21708, "shopacts.js:10 nuts"},
{(const void*)w21750, "shoplife.js:22 at"},
{(const void*)w21762, "shoplife.js:25 function"},
{(const void*)w21848, "shoplife.js:55 function"},
{(const void*)w21905, "shopsound.js:27 function"},
{(const void*)w21948, "shop.js:25 speak"},
{(const void*)w21991, "shop.js:64 S44"},
{(const void*)w22007, "shop.js:86 function"},
{(const void*)w22068, "shopview.js:30 into"},
{(const void*)w22093, "shopdeal.js:6 on11"},
{(const void*)w22102, "shopdeal.js:38 function"},
{(const void*)w22182, "shopfilm.js:26 go"},
{(const void*)w22222, "firstplaces.js:17 pools4"},
{(const void*)w22247, "firstplaces.js:74 function"},
{(const void*)w22348, "firstevening.js:85 function"},
{(const void*)w22366, "firstevening.js:138 function"},
{(const void*)f22508, "lastweek.js:51 at19"},
{(const void*)f22565, "weekcard.js:58 one11"},
{(const void*)w22641, "weekcard.js:126 back"},
{(const void*)w22672, "weekcard.js:146 function"},
{(const void*)w22721, "weekcard.js:180 doomshed"},
{(const void*)w22783, "storyart.js:29 flagline"},
{(const void*)w22785, "storyart.js:30 function"},
{(const void*)w22869, "storyart.js:96 back"},
{(const void*)w22880, "storyart.js:101 function"},
{(const void*)w22990, "storyart.js:160 FAR15"},
{(const void*)w23024, "storyart.js:181 sitdown"},
{(const void*)w23212, "storyview.js:42 open"},
{(const void*)w23215, "storyview.js:45 line"},
{(const void*)w23327, "roadcards.js:65 back"},
{(const void*)f23362, "roadcards.js:88 wheel6"},
{(const void*)w23475, "careerview.js:146 function"},
{(const void*)w23528, "careerview.js:198 function"},
{(const void*)w23556, "careerview.js:220 line"},
{(const void*)w23615, "careerview.js:277 function"},
{(const void*)w23637, "main.js:20 read6"},
{(const void*)w23698, "main.js:182 function"},
{(const void*)w23823, "main.js:316 function"},
{(const void*)w23871, "main.js:388 function"},
{(const void*)w23875, "main.js:392 to"},
{(const void*)w23883, "main.js:397 function"},
{(const void*)w23947, "main.js:444 way3"},
{(const void*)w24053, "main.js:547 pick"},
{(const void*)w24271, "makerwork.js:3 say5"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
