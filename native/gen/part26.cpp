#include "game.hpp"
// function 9145
Value w17(const Call& c) { Globals& G = *now_; (void)c;   const Value sh4_8662 = c.fn->held_()[0]; const Value all6_8666 = c.fn->held_()[1]; const Value name_8661 = c.fn->held_()[2]; const Value kind3_8664 = c.fn->held_()[3];  Value l_8682 = c[0]; 
return Value((f15(l_8682, sh4_8662, all6_8666, name_8661, kind3_8664) || less(({ const Value t374[] = {l_8682}; call(G.round_276, undefined, t374, uint32_t(1)); }), Value(0.034), 0)));
}
// function 9505
Value w43(const Call& c) { (void)c;   const Value keep4_8976 = c.fn->held_()[0];  Value __8991 = c[0]; Value i_8992 = c[1]; 
return element(keep4_8976, i_8992);
}
// f3 23551
Value f253(Value s2_10479, Value r4_10480, Value w_10481) { 
double c2_10482 = std::cos(num(get(s2_10479, NM(174), SITE(1812)))); double d_10483 = std::sin(num(get(s2_10479, NM(174), SITE(1813))));
return listed({Value(({ double t3517 = (num(r4_10480) * c2_10482); (t3517 - (num(w_10481) * d_10483)); })), Value(({ double t3518 = (num(r4_10480) * d_10483); (t3518 + (num(w_10481) * c2_10482)); }))});
}
// safe 48524
double f665(Value w_13447, Value s2_13448) { Globals& G = *now_; 
Value f3_13449 = ({ const Value t9920 = ({ const Value t9918 = ({ const Value t9916 = w_13447; ({ const Value t9917[] = {Value((num(s2_13448) - (60.0 * G.KM_1467))), add(s2_13448, Value((60.0 * G.KM_1467))), TX(54)}; invoke(t9916, NM(100), SITE(6156), t9917, uint32_t(3)); }); }); ({ const Value t9919[] = {Value(function(w666, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6157), t9919, uint32_t(1)); }); }); ({ const Value t9921[] = {Value(function(w667, "", 2, {s2_13448}, 2))}; invoke(t9920, NM(78), SITE(6158), t9921, uint32_t(1)); }); });
for (Walk t9922(f3_13449); t9922.next();) { Value i_13453 = t9922.now();
{ double p_13454 = (num(get(i_13453, NM(103), SITE(6159))) - 1500.0);
for (; ({ double t9924 = p_13454; (t9924 > (num(get(i_13453, NM(103), SITE(6160))) - 3500.0)); }); (void)(p_13454 = (p_13454 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9925 = w_13447; ({ const Value t9926[] = {Value(p_13454), Value(12.0)}; invoke(t9925, NM(81), SITE(6161), t9926, uint32_t(2)); }); }), NM(674), SITE(6162)))) < 0.035) && !truthy(({ const Value t9929 = ({ const Value t9927 = w_13447; ({ const Value t9928[] = {Value((p_13454 - 200.0)), Value((p_13454 + 300.0))}; invoke(t9927, NM(100), SITE(6163), t9928, uint32_t(2)); }); }); ({ const Value t9930[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9929, NM(73), SITE(6164), t9930, uint32_t(1)); }); })))) {
return p_13454;
}
} }
}
return 1200.0;
}
// function 48525
Value w667(const Call& c) { (void)c;   const Value s2_13448 = c.fn->held_()[0];  Value a2_13451 = c[0]; Value b_13452 = c[1]; 
return Value(({ double t9931 = std::fabs((num(get(a2_13451, NM(103), SITE(6166))) - num(s2_13448))); (t9931 - std::fabs((num(get(b_13452, NM(103), SITE(6167))) - num(s2_13448)))); }));
}
// function 48803
Value w698(const Call& c) { (void)c;   Box* a2_13727 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13730 = c[0]; 
return Value((({ Value t10582 = add(a2_13727->v, Value(900.0)); less(t10582, element(t_13730, 0.0), 1); }) && ({ double t10583 = (num(a2_13727->v) - 900.0); less(Value(t10583), element(t_13730, 1.0), 0); })));
}
// function 48943
Value w724(const Call& c) { (void)c;     Value a2_13808 = c[0]; Value b_13809 = c[1]; 
return Value((num(a2_13808) - num(b_13809)));
}
// function 48943
Value w726(const Call& c) { (void)c;   const Value base11_13584 = c.fn->held_()[0]; const Value cuts2_13587 = c.fn->held_()[1];  Value x2_13811 = c[0]; 
Value v_13812 = ({ const Value t10633 = base11_13584; truthy(t10633) ? t10633 : Value(999.0); });
for (Walk t10634(cuts2_13587); t10634.next();) { const Value t10635 = listOf(t10634.now()); Value a2_13813 = element(t10635, 0.0); Value q2_13814 = element(t10635, 1.0); Value b_13815 = element(t10635, 2.0);
if ((less(x2_13811, a2_13813, 3) && less(x2_13811, b_13815, 0))) {
(void)(v_13812 = Value(Jmin(num(v_13812), num(q2_13814))));
}
}
return (equal(v_13812, Value(999.0)) ? Value(0.0) : v_13812);
}
// follow 49566
Value f840(Value g_14315, double want_14316, Value dt_14317, double most2_14318) { Globals& G = *now_; if (missing(most2_14318)) most2_14318 = (72.0 * G.D2_1521); 
double A3_14319 = (most2_14318 * 7.0);
(void)({ const Value t11315 = g_14315; Value t11314 = get(t11315, NM(278), SITE(7170)); if (!truthy(t11314)) { t11314 = Value(0.0); set(t11315, NM(278), t11314, SITE(7171)); } t11314; });
{ double left_14320 = Jmin(num(dt_14317), 0.1);
for (; (left_14320 > 1e-9); ) {
{
double h4_14321 = Jmin(left_14320, (1.0 / 120.0));
(void)(left_14320 = (left_14320 - h4_14321));
double e_14322 = (want_14316 - num(get(g_14315, NM(374), SITE(7172)))); double u_14323 = (num(({ const Value t11317[] = {Value((8.0 * e_14322)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11317, uint32_t(3)); })) * Jmin(Jmin(most2_14318, std::sqrt((A3_14319 * std::fabs(e_14322)))), (((9.0 * std::fabs(e_14322)) / Jmax(std::fabs((8.0 * e_14322)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_14322))))));
(void)({ const Value t11318 = g_14315; const Value t11320 = get(t11318, NM(278), SITE(7173)); const Value t11321 = add(t11320, ({ const Value t11322[] = {Value((u_14323 - num(get(g_14315, NM(278), SITE(7174))))), Value(((-A3_14319) * h4_14321)), Value((A3_14319 * h4_14321))}; call(G.clamp4_264, undefined, t11322, uint32_t(3)); })); set(t11318, NM(278), t11321, SITE(7175)); t11321; });
(void)({ const Value t11323 = g_14315; const Value t11325 = get(t11323, NM(374), SITE(7176)); const Value t11326 = add(t11325, Value((num(get(g_14315, NM(278), SITE(7177))) * h4_14321))); set(t11323, NM(374), t11326, SITE(7178)); t11326; });
}
} }
return undefined;
}
// function 50442
Value w875(const Call& c) { (void)c;     Value p_14656 = c[0]; Value n3_14657 = c[1]; 
return add(p_14656, n3_14657);
}
// bowl 57421
Value w981(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
return ({ const Value t13953[] = {listed({listed({Value((num(x_15361) - 0.08)), add(y_15362, Value(0.03))}), listed({add(x_15361, Value(0.1)), add(y_15362, Value(0.03))}), listed({add(x_15361, Value(0.06)), Value((num(y_15362) - 0.05))}), listed({Value((num(x_15361) - 0.04)), Value((num(y_15362) - 0.05))})}), ({ const Value t13954[] = {TX(814)}; call(tint4_15353, undefined, t13954, uint32_t(1)); })}; call(area6_15356, undefined, t13953, uint32_t(2)); });
}
// fiddle 57611
Value w1033(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value L5_15349 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value x_15361 = c.fn->held_()[4]; const Value y_15362 = c.fn->held_()[5]; const Value line10_15354 = c.fn->held_()[6]; const Value c2_15350 = c.fn->held_()[7]; const Value w_15351 = c.fn->held_()[8];   
Value a2_15418 = listed({add(element(S44_15358, 0.0), Value(0.1)), add(element(S44_15358, 1.0), Value(0.07))});
(void)({ Value t14177 = listed({a2_15418, listed({add(element(L5_15349, 0.0), Value(0.1)), add(element(L5_15349, 1.0), Value(0.02))})}); f964(t14177, 0.03, ({ const Value t14176[] = {TX(868)}; call(tint4_15353, undefined, t14176, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14178[] = {add(element(a2_15418, 0.0), Value(0.06)), element(a2_15418, 1.0), Value(0.08), ({ const Value t14179[] = {TX(871)}; call(tint4_15353, undefined, t14179, uint32_t(1)); })}; call(disc2_15357, undefined, t14178, uint32_t(4)); });
(void)({ const Value t14180[] = {add(element(a2_15418, 0.0), Value(0.17)), Value((num(element(a2_15418, 1.0)) - 0.005)), Value(0.065), ({ const Value t14181[] = {TX(871)}; call(tint4_15353, undefined, t14181, uint32_t(1)); })}; call(disc2_15357, undefined, t14180, uint32_t(4)); });
(void)({ Value t14183 = listed({listed({Value((num(x_15361) - 0.1)), Value((num(y_15362) - 0.3))}), listed({add(x_15361, Value(0.08)), add(y_15362, Value(0.3))})}); f964(t14183, 0.014, ({ const Value t14182[] = {TX(872)}; call(tint4_15353, undefined, t14182, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// lo 60863
double f1162(Value p_16422) { 
return ((-num(get(p_16422, NM(1070), SITE(11409)))) - 0.5);
}
Value w1162(const Call& c) { (void)c;  return Value(f1162(c[0])); }
// gravel 61303
Value f1176(Value K2_16486, Value i_16487, Value XS_16488) { Globals& G = *now_; 
const Value t18076 = K2_16486; needObject(t18076); Value c2_16489 = get(t18076, NM(186), SITE(11431)); Value world_16490 = get(t18076, NM(500), SITE(11432)); Value css12_16491 = get(t18076, NM(555), SITE(11433)); Value mixc18_16492 = get(t18076, NM(556), SITE(11434)); Value L5_16493 = get(t18076, NM(207), SITE(11435)); Value PX_16494 = get(t18076, NM(592), SITE(11436)); Value PY_16495 = get(t18076, NM(593), SITE(11437)); Value g_16496 = ({ const Value t18080 = ({ Value t18078; t18078 = ({ const Value t18079 = get(get(world_16490, NM(104), SITE(11438)), NM(779), SITE(11439)); if (t18079.none()) goto L18077; get(t18079, NM(731), SITE(11440)); }); L18077: t18078; }); truthy(t18080) ? t18080 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16497 = ({ const Value t18081[] = {({ const Value t18082 = L5_16493; ({ const Value t18083[] = {g_16496}; invoke(t18082, NM(193), SITE(11441), t18083, uint32_t(1)); }); }), get(L5_16493, NM(104), SITE(11442)), Value(0.35)}; call(mixc18_16492, undefined, t18081, uint32_t(3)); });
for (Walk t18084(listed({Value((-1.0)), Value(1.0)})); t18084.next();) { Value side8_16498 = t18084.now();
{
Value l_16499 = ({ const Value t18085 = XS_16488; ({ const Value t18086[] = {Value(function(w1177, "", 1, {i_16487, side8_16498}, 2))}; invoke(t18085, NM(70), SITE(11443), t18086, uint32_t(1)); }); });
if (less(lengthOf(l_16499, SITE(11444)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t18087 = c2_16489; invoke(t18087, NM(119), SITE(11445), nullptr, uint32_t(0)); });
for (Walk t18088(l_16499); t18088.next();) { Value X_16501 = t18088.now();
(void)({ const Value t18089 = c2_16489; ({ const Value t18090[] = {({ const Value t18091[] = {X_16501, add(({ const Value t18092[] = {Value((num(X_16501) - num(get(i_16487, NM(103), SITE(11446)))))}; call(G.tarmac_2022, undefined, t18092, uint32_t(1)); }), Value(0.4))}; call(PX_16494, undefined, t18091, uint32_t(2)); }), ({ const Value t18093[] = {({ const Value t18094 = world_16490; ({ const Value t18095[] = {X_16501}; invoke(t18094, NM(42), SITE(11447), t18095, uint32_t(1)); }); }), add(({ const Value t18096[] = {Value((num(X_16501) - num(get(i_16487, NM(103), SITE(11448)))))}; call(G.tarmac_2022, undefined, t18096, uint32_t(1)); }), Value(0.4))}; call(PY_16495, undefined, t18093, uint32_t(2)); })}; invoke(t18089, NM(276), SITE(11449), t18090, uint32_t(2)); }); });
}
for (Walk t18097(({ const Value t18098 = l_16499; invoke(t18098, NM(59), SITE(11450), nullptr, uint32_t(0)); })); t18097.next();) { Value X_16502 = t18097.now();
(void)({ const Value t18099 = c2_16489; ({ const Value t18100[] = {({ const Value t18101[] = {X_16502, ({ const Value t18102[] = {Value((num(X_16502) - num(get(i_16487, NM(103), SITE(11451)))))}; call(G.verge_2023, undefined, t18102, uint32_t(1)); })}; call(PX_16494, undefined, t18101, uint32_t(2)); }), ({ const Value t18103[] = {({ const Value t18104 = world_16490; ({ const Value t18105[] = {X_16502}; invoke(t18104, NM(42), SITE(11452), t18105, uint32_t(1)); }); }), ({ const Value t18106[] = {Value((num(X_16502) - num(get(i_16487, NM(103), SITE(11453)))))}; call(G.verge_2023, undefined, t18106, uint32_t(1)); })}; call(PY_16495, undefined, t18103, uint32_t(2)); })}; invoke(t18099, NM(276), SITE(11454), t18100, uint32_t(2)); }); });
}
(void)({ const Value t18107 = c2_16489; invoke(t18107, NM(277), SITE(11455), nullptr, uint32_t(0)); });
(void)({ const Value t18112 = ({ const Value t18108[] = {(less(get(K2_16486, NM(613), SITE(11458)), Value(0.3), 1) ? ({ const Value t18109[] = {q2_16497, ({ const Value t18110 = L5_16493; ({ const Value t18111[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18110, NM(193), SITE(11456), t18111, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16486, NM(613), SITE(11457)))))}; call(mixc18_16492, undefined, t18109, uint32_t(3)); }) : q2_16497)}; call(css12_16491, undefined, t18108, uint32_t(1)); }); set(c2_16489, NM(27), t18112, SITE(11459)); t18112; });
(void)({ const Value t18113[] = {Value(function(w1178, "", 0, {c2_16489}, 2))}; call(G.plain2_1087, undefined, t18113, uint32_t(1)); });
}
}
return undefined;
}
// function 62523
Value w1223(const Call& c) { (void)c;   const Value d_16808 = c.fn->held_()[0];  const Value t19004 = listOf(c[0]); Value V5_16812 = element(t19004, 0.0); Value x_16813 = element(t19004, 1.0); Value y_16814 = element(t19004, 2.0); 
return listed({({ const Value t19005 = V5_16812; ({ const Value t19006[] = {x_16813}; invoke(t19005, NM(477), SITE(12041), t19006, uint32_t(1)); }); }), ({ const Value t19007 = V5_16812; ({ const Value t19008[] = {add(y_16814, d_16808)}; invoke(t19007, NM(560), SITE(12042), t19008, uint32_t(1)); }); })});
}
// g 62561
Value f1229(Value a2_16840, Value b_16841, Value u_16836) { 
return listed({({ Value t19044 = element(a2_16840, 0.0); add(t19044, Value((({ Value t19043 = element(b_16841, 0.0); (num(t19043) - num(element(a2_16840, 0.0))); }) * num(u_16836)))); }), ({ Value t19046 = element(a2_16840, 1.0); add(t19046, Value((({ Value t19045 = element(b_16841, 1.0); (num(t19045) - num(element(a2_16840, 1.0))); }) * num(u_16836)))); })});
}
// shade4 63750
Value f1332(Value B14_17383, Value look7_17384, Value P15_17385, Value x_17386, double front7_17387) { Globals& G = *now_; 
for (Walk t20134((truthy(front7_17387) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20134.next();) { Value q2_17388 = t20134.now();
(void)({ const Value t20135 = B14_17383; ({ const Value t20136[] = {Value((num(add(x_17386, q2_17388)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20137[] = {({ const Value t20138 = get(look7_17384, NM(53), SITE(12798)); ({ const Value t20139[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t20138, NM(16), SITE(12799), t20139, uint32_t(1)); }); })}; call(P15_17385, undefined, t20137, uint32_t(1)); })}; invoke(t20135, NM(120), SITE(12800), t20136, uint32_t(5)); }); });
}
if (!truthy(front7_17387)) {
return undefined;
}
(void)({ const Value t20140[] = {B14_17383, ({ Obj* t20141 = object(2); copyInto(t20141, look7_17384); t20141->put(NM(83), get(look7_17384, NM(239), SITE(12801))); Value{t20141}; }), P15_17385, Value((num(x_17386) - 1.8)), add(x_17386, Value(1.8)), Value(2.4), Value((equal(get(look7_17384, NM(239), SITE(12802)), TX(1112)) ? 1.05 : 0.7))}; call(G.lid4_2135, undefined, t20140, uint32_t(7)); });
return undefined;
}
// board 63755
Value f1334(Value K2_17390, Value B14_17391, Value look7_17392, Value P15_17393, Value r4_17394) { Globals& G = *now_; 
double x_17395 = G.BOARD2_2122;
for (Walk t20142(listed({Value((-0.95)), Value(0.95)})); t20142.next();) { Value q2_17396 = t20142.now();
(void)({ const Value t20143 = B14_17391; ({ const Value t20144[] = {Value((num(add(Value(x_17395), q2_17396)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20145[] = {({ const Value t20146 = get(look7_17392, NM(53), SITE(12803)); ({ const Value t20147[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20146, NM(16), SITE(12804), t20147, uint32_t(1)); }); })}; call(P15_17393, undefined, t20145, uint32_t(1)); })}; invoke(t20143, NM(120), SITE(12805), t20144, uint32_t(5)); }); });
}
(void)({ const Value t20148 = B14_17391; ({ const Value t20149[] = {Value((x_17395 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20150[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17393, undefined, t20150, uint32_t(1)); })}; invoke(t20148, NM(120), SITE(12806), t20149, uint32_t(5)); }); });
(void)({ const Value t20151 = B14_17391; ({ const Value t20152[] = {listed({listed({Value((x_17395 - 0.8)), Value(0.85)}), listed({Value((x_17395 - 0.8)), Value(1.5)}), listed({Value((x_17395 - 0.3)), Value(1.72)}), listed({Value((x_17395 + 0.2)), Value(1.4)}), listed({Value((x_17395 + 0.8)), Value(1.6)}), listed({Value((x_17395 + 0.8)), Value(0.85)})}), ({ const Value t20153[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17393, undefined, t20153, uint32_t(1)); }), Value(false)}; invoke(t20151, NM(581), SITE(12807), t20152, uint32_t(3)); }); });
(void)({ const Value t20154 = B14_17391; ({ const Value t20155[] = {listed({listed({listed({Value((x_17395 - 0.8)), Value(1.2)}), listed({Value((x_17395 - 0.2)), Value(1.05)}), listed({Value((x_17395 + 0.3)), Value(1.3)}), listed({Value((x_17395 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20154, NM(210), SITE(12808), t20155, uint32_t(4)); }); });
(void)({ const Value t20156 = B14_17391; ({ const Value t20157[] = {add(Value((x_17395 - 0.5)), ({ const Value t20158[] = {Value(12.0)}; call(r4_17394, undefined, t20158, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20159 = K2_17390; ({ const Value t20160[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20159, NM(555), SITE(12809), t20160, uint32_t(2)); }); })}; invoke(t20156, NM(349), SITE(12810), t20157, uint32_t(4)); }); });
(void)({ const Value t20161 = B14_17391; ({ const Value t20162[] = {listed({listed({Value((x_17395 - 1.2)), Value(2.16)}), listed({Value(x_17395), Value(2.55)}), listed({Value((x_17395 + 1.2)), Value(2.16)})}), ({ const Value t20163[] = {get(look7_17392, NM(565), SITE(12811))}; call(P15_17393, undefined, t20163, uint32_t(1)); })}; invoke(t20161, NM(581), SITE(12812), t20162, uint32_t(2)); }); });
return undefined;
}
// function 64055
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17444 = c[0]; 
Value o_17445 = ({ const Value t20482 = S44_17444; ({ const Value t20483[] = {({ const Value t20484 = S44_17444; ({ const Value t20485[] = {TX(53), TX(1168), TX(1118)}; invoke(t20484, NM(1132), SITE(12901), t20485, uint32_t(3)); }); }), TX(13)}; invoke(t20482, NM(1133), SITE(12902), t20483, uint32_t(2)); }); }); Value g_17446 = ({ const Value t20486 = S44_17444; ({ const Value t20487[] = {TX(1142), o_17445, made(SHAPE(274), {Value(false)})}; invoke(t20486, NM(1134), SITE(12903), t20487, uint32_t(3)); }); }); Value k_17447 = ({ const Value t20488 = listed({Value(0.0), Value(1.0)}); ({ const Value t20489[] = {Value(function(w1343, "", 1, {S44_17444, o_17445}, 2))}; invoke(t20488, NM(16), SITE(12904), t20489, uint32_t(1)); }); });
(void)({ const bool t20490 = true; set(g_17446, NM(1136), Value(t20490), SITE(12905)); t20490; });
(void)({ const double t20491 = (num(get(o_17445, NM(7), SITE(12906))) - 0.95); set(g_17446, NM(7), Value(t20491), SITE(12907)); t20491; });
(void)({ const Value t20492 = S44_17444; ({ const Value t20493[] = {TX(1142), Value((-18.0)), g_17446}; invoke(t20492, NM(1117), SITE(12908), t20493, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20494 = S44_17444; ({ Arr* t20495 = array(3); t20495->push(({ const Value t20496 = o_17445; ({ const Value t20497[] = {Value((num(get(S44_17444, NM(7), SITE(12909))) - 2.6)), add(get(S44_17444, NM(493), SITE(12910)), Value(0.25)), made(SHAPE(271), {Value(0.8)})}; invoke(t20496, NM(1131), SITE(12911), t20497, uint32_t(3)); }); })); t20495->push(({ const Value t20498 = g_17446; ({ const Value t20499[] = {Value((num(get(S44_17444, NM(7), SITE(12912))) - 0.9)), get(S44_17444, NM(493), SITE(12913)), made(SHAPE(271), {Value(0.8)})}; invoke(t20498, NM(1131), SITE(12914), t20499, uint32_t(3)); }); })); spread(t20495, ({ const Value t20500 = k_17447; ({ const Value t20501[] = {Value(function(w1344, "", 2, {S44_17444}, 2))}; invoke(t20500, NM(16), SITE(12915), t20501, uint32_t(1)); }); })); const Value t20495r = invoke(t20494, NM(292), SITE(12916), t20495->a, uint32_t(t20495->n)); keep(t20495); t20495r; }); })});
(void)({ const double t20502 = 1.0; set(o_17445, NM(370), Value(t20502), SITE(12917)); t20502; });
(void)({ const Value t20503 = TX(1209); set(o_17445, NM(723), t20503, SITE(12918)); t20503; });
(void)({ const Value t20504 = TX(1209); set(o_17445, NM(361), t20504, SITE(12919)); t20504; });
(void)({ const double t20505 = 1.0; set(g_17446, NM(990), Value(t20505), SITE(12920)); t20505; });

(void)(co_await Each{({ const Value t20506 = S44_17444; ({ const Value t20507[] = {({ Value t20508 = element(k_17447, 0.0); f1345(t20508, add(get(S44_17444, NM(7), SITE(12921)), Value(2.4)), S44_17444); }), ({ Value t20509 = element(k_17447, 1.0); f1345(t20509, add(get(S44_17444, NM(7), SITE(12922)), Value(0.9)), S44_17444); }), ({ const Value t20510 = Value(function(w1347, "", 0, {S44_17444, g_17446}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(292), SITE(12923), t20507, uint32_t(3)); }); })});
(void)({ const double t20511 = 0.0; set(g_17446, NM(990), Value(t20511), SITE(12924)); t20511; });
(void)(co_await Each{({ const Value t20512 = o_17445; ({ const Value t20513[] = {TX(1183), Value(1.4)}; invoke(t20512, NM(1135), SITE(12925), t20513, uint32_t(2)); }); })});
(void)({ const double t20514 = 0.0; set(o_17445, NM(723), Value(t20514), SITE(12926)); t20514; });
(void)({ const Value t20515 = TX(500); set(o_17445, NM(361), t20515, SITE(12927)); t20515; });
(void)(co_await Each{({ const Value t20516 = S44_17444; ({ Arr* t20517 = array(2); t20517->push(({ const Value t20518 = o_17445; ({ const Value t20519[] = {Value(1.0), made(SHAPE(271), {Value(0.85)})}; invoke(t20518, NM(143), SITE(12928), t20519, uint32_t(2)); }); })); spread(t20517, ({ const Value t20521 = ({ Arr* t20520 = array(2); t20520->push(g_17446); spread(t20520, k_17447); Value{t20520}; }); ({ const Value t20522[] = {Value(function(w1348, "", 2, {S44_17444}, 2))}; invoke(t20521, NM(16), SITE(12929), t20522, uint32_t(1)); }); })); const Value t20517r = invoke(t20516, NM(292), SITE(12930), t20517->a, uint32_t(t20517->n)); keep(t20517); t20517r; }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64842
Value w1482(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0];  Value d_17733 = c[0]; 
return ({ const Value t22199 = Value(function(w1483, "", 0, {d_17733, S44_17727}, 0)); call(t22199, undefined, nullptr, uint32_t(0)); });
}
// function 64955
Value w1502(const Call& c) { (void)c;     Value S45_17771 = c[0]; 
return ({ Obj* t22457 = object(6); copyInto(t22457, ({ const Value t22458 = S45_17771; ({ const Value t22459[] = {({ const Value t22460 = S45_17771; ({ const Value t22461[] = {TX(1119), TX(1342), TX(53), TX(1118)}; invoke(t22460, NM(1132), SITE(14271), t22461, uint32_t(4)); }); })}; invoke(t22458, NM(425), SITE(14272), t22459, uint32_t(1)); }); })); t22457->put(NM(297), Value(2.0)); t22457->put(NM(469), TX(1501)); t22457->put(NM(460), TX(1502)); t22457->put(NM(258), TX(1503)); t22457->put(NM(462), Value(1.0)); Value{t22457}; });
}
// function 65128
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17837 = c[0]; 
Value a2_17838 = ({ const Value t22875 = S44_17837; ({ const Value t22876[] = {TX(1119), TX(13)}; invoke(t22875, NM(1133), SITE(14528), t22876, uint32_t(2)); }); });
(void)({ const Value t22877 = TX(1467); set(a2_17838, NM(84), t22877, SITE(14529)); t22877; });
(void)(co_await Each{({ const Value t22878 = a2_17838; ({ const Value t22879[] = {get(S44_17837, NM(7), SITE(14530)), get(S44_17837, NM(493), SITE(14531)), made(SHAPE(271), {Value(0.8)})}; invoke(t22878, NM(1131), SITE(14532), t22879, uint32_t(3)); }); })});
(void)({ const double t22880 = 1.0; set(a2_17838, NM(370), Value(t22880), SITE(14533)); t22880; });
Value b_17839 = ({ const Value t22881 = S44_17837; ({ const Value t22882[] = {TX(1400), add(get(S44_17837, NM(7), SITE(14534)), Value(0.6)), get(S44_17837, NM(493), SITE(14535))}; invoke(t22881, NM(411), SITE(14536), t22882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22883 = a2_17838; ({ const Value t22884[] = {TX(1468), Value(2.4)}; invoke(t22883, NM(1135), SITE(14537), t22884, uint32_t(2)); }); })});
double t_17840 = 0.0;
while ((t_17840 < 1.0)) {
{
(void)(t_17840 = ({ double t22885 = t_17840; (t22885 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22886 = b_17839; const Value t22888 = get(t22886, NM(7), SITE(14538)); const Value t22889 = add(t22888, Value(0.06)); set(t22886, NM(7), t22889, SITE(14539)); t22889; });
(void)({ const double t22890 = (9.0 * t_17840); set(b_17839, NM(145), Value(t22890), SITE(14540)); t22890; });
}
}
(void)({ const bool t22891 = true; set(b_17839, NM(1139), Value(t22891), SITE(14541)); t22891; });
(void)(co_await Each{({ const Value t22892 = a2_17838; ({ const Value t22893[] = {TX(1129), Value(4.0)}; invoke(t22892, NM(1135), SITE(14542), t22893, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22894 = a2_17838; ({ const Value t22895[] = {TX(1236), Value(2.0)}; invoke(t22894, NM(1135), SITE(14543), t22895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22896 = a2_17838; ({ const Value t22897[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22896, NM(143), SITE(14544), t22897, uint32_t(2)); }); })});
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65248
static Sleeper g1546(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17868 = c[0]; 
Value b_17869 = ({ const Value t23093 = S44_17868; ({ const Value t23094[] = {({ Obj* t23095 = object(8); copyInto(t23095, ({ const Value t23096 = S44_17868; ({ const Value t23097[] = {TX(1342)}; invoke(t23096, NM(425), SITE(14651), t23097, uint32_t(1)); }); })); t23095->put(NM(460), TX(1565)); t23095->put(NM(258), TX(1565)); t23095->put(NM(151), Value(1.1)); t23095->put(NM(462), Value(0.0)); t23095->put(NM(297), Value(0.0)); t23095->put(NM(286), Value(0.0)); t23095->put(NM(884), TX(1565)); Value{t23095}; }), TX(13)}; invoke(t23093, NM(1133), SITE(14652), t23094, uint32_t(2)); }); }); Value g_17870 = ({ const Value t23098 = S44_17868; ({ const Value t23099[] = {TX(1368), TX(13)}; invoke(t23098, NM(1133), SITE(14653), t23099, uint32_t(2)); }); }); Value l_17871 = ({ const Value t23100[] = {S44_17868, listed({TX(1368), TX(1342), TX(53), TX(1168)}), Value(4.0), TX(13)}; call(G.group3_2148, undefined, t23100, uint32_t(4)); });
(void)({ const Value t23101 = l_17871; ({ const Value t23102[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t23101, NM(21), SITE(14654), t23102, uint32_t(1)); }); });
(void)({ const Value t23103 = TX(1566); set(b_17869, NM(84), t23103, SITE(14655)); t23103; });
(void)(co_await Each{({ const Value t23104 = S44_17868; ({ Arr* t23105 = array(3); t23105->push(({ const Value t23106 = g_17870; ({ const Value t23107[] = {add(get(S44_17868, NM(7), SITE(14656)), Value(0.4)), get(S44_17868, NM(493), SITE(14657))}; invoke(t23106, NM(1131), SITE(14658), t23107, uint32_t(2)); }); })); t23105->push(({ const Value t23108 = b_17869; ({ const Value t23109[] = {Value((num(get(S44_17868, NM(7), SITE(14659))) - 0.3)), get(S44_17868, NM(493), SITE(14660))}; invoke(t23108, NM(1131), SITE(14661), t23109, uint32_t(2)); }); })); spread(t23105, ({ const Value t23110 = l_17871; ({ const Value t23111[] = {Value(function(w1548, "", 2, {S44_17868}, 2))}; invoke(t23110, NM(16), SITE(14662), t23111, uint32_t(1)); }); })); const Value t23105r = invoke(t23104, NM(292), SITE(14663), t23105->a, uint32_t(t23105->n)); keep(t23105); t23105r; }); })});
(void)({ const double t23112 = (-1.0); set(g_17870, NM(370), Value(t23112), SITE(14664)); t23112; });
(void)({ const double t23113 = 1.0; set(b_17869, NM(370), Value(t23113), SITE(14665)); t23113; });
(void)(co_await Each{({ const Value t23114 = S44_17868; ({ Arr* t23115 = array(3); t23115->push(({ const Value t23116 = b_17869; ({ const Value t23117[] = {TX(1567), Value(3.0)}; invoke(t23116, NM(1135), SITE(14666), t23117, uint32_t(2)); }); })); t23115->push(({ const Value t23118 = g_17870; ({ const Value t23119[] = {TX(1567), Value(3.0)}; invoke(t23118, NM(1135), SITE(14667), t23119, uint32_t(2)); }); })); spread(t23115, ({ const Value t23120 = l_17871; ({ const Value t23121[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23120, NM(16), SITE(14668), t23121, uint32_t(1)); }); })); const Value t23115r = invoke(t23114, NM(292), SITE(14669), t23115->a, uint32_t(t23115->n)); keep(t23115); t23115r; }); })});
(void)({ const Value t23122 = S44_17868; ({ const Value t23123[] = {TX(1236), Value((-14.0)), element(l_17871, 0.0)}; invoke(t23122, NM(1117), SITE(14670), t23123, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23124 = S44_17868; ({ Arr* t23125 = array(3); t23125->push(({ const Value t23126 = b_17869; ({ const Value t23127[] = {TX(1427), Value(6.0)}; invoke(t23126, NM(1135), SITE(14671), t23127, uint32_t(2)); }); })); t23125->push(({ const Value t23128 = g_17870; ({ const Value t23129[] = {TX(1427), Value(6.0)}; invoke(t23128, NM(1135), SITE(14672), t23129, uint32_t(2)); }); })); spread(t23125, ({ const Value t23130 = l_17871; ({ const Value t23131[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t23130, NM(16), SITE(14673), t23131, uint32_t(1)); }); })); const Value t23125r = invoke(t23124, NM(292), SITE(14674), t23125->a, uint32_t(t23125->n)); keep(t23125); t23125r; }); })});
(void)({ const double t23132 = (-1.0); set(b_17869, NM(370), Value(t23132), SITE(14675)); t23132; });
(void)(co_await Each{({ const Value t23133 = S44_17868; ({ Arr* t23134 = array(2); t23134->push(({ const Value t23135 = b_17869; ({ const Value t23136[] = {TX(1390), Value(1.4)}; invoke(t23135, NM(1135), SITE(14676), t23136, uint32_t(2)); }); })); spread(t23134, ({ const Value t23137 = l_17871; ({ const Value t23138[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23137, NM(16), SITE(14677), t23138, uint32_t(1)); }); })); const Value t23134r = invoke(t23133, NM(292), SITE(14678), t23134->a, uint32_t(t23134->n)); keep(t23134); t23134r; }); })});
(void)({ const Value t23139 = ({ 0.0; undefined; }); set(b_17869, NM(84), t23139, SITE(14679)); t23139; });
(void)({ const Value t23140 = TX(1566); set(element(l_17871, 1.0), NM(84), t23140, SITE(14680)); t23140; });
(void)(co_await Each{({ const Value t23141 = element(l_17871, 1.0); ({ const Value t23142[] = {TX(1236), Value(2.4)}; invoke(t23141, NM(1135), SITE(14681), t23142, uint32_t(2)); }); })});
(void)({ const Value t23143 = S44_17868; ({ const Value t23144[] = {TX(1488), Value((-18.0)), element(l_17871, 1.0)}; invoke(t23143, NM(1117), SITE(14682), t23144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23145 = S44_17868; ({ Arr* t23146 = array(1); spread(t23146, ({ const Value t23148 = ({ Arr* t23147 = array(3); t23147->push(b_17869); t23147->push(g_17870); spread(t23147, l_17871); Value{t23147}; }); ({ const Value t23149[] = {Value(function(w1552, "", 1, {}, 2))}; invoke(t23148, NM(16), SITE(14683), t23149, uint32_t(1)); }); })); const Value t23146r = invoke(t23145, NM(292), SITE(14684), t23146->a, uint32_t(t23146->n)); keep(t23146); t23146r; }); })});
co_return undefined;
}
Value w1546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65652
Value w1600(const Call& c) { (void)c;     Value a2_18002 = c[0]; Value i_18003 = c[1]; 
return ({ const Value t24177 = a2_18002; ({ const Value t24178[] = {(truthy(i_18003) ? TX(1396) : TX(499)), Value(2.0), made(SHAPE(273), {Value((truthy(i_18003) ? (-1.0) : 1.0))})}; invoke(t24177, NM(1135), SITE(15383), t24178, uint32_t(3)); }); });
}
// function 66370
Value w1675(const Call& c) { (void)c;   const Value X_18155 = c.fn->held_()[0]; const Value z_18156 = c.fn->held_()[1];  Value q2_18157 = c[0]; Value i_18158 = c[1]; 
return ({ const Value t25551 = q2_18157; ({ const Value t25552[] = {Value((num(add(X_18155, Value(4.0))) - num(i_18158))), z_18156, made(SHAPE(282), {Value(true)})}; invoke(t25551, NM(1131), SITE(16373), t25552, uint32_t(3)); }); });
}
// toilet 66527
static Sleeper g1689(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18194 = c[0]; Value a2_18195 = c[1]; Value t25677 = c[2]; if (t25677.undef()) t25677 = ({ const Value t25678 = S44_18194; ({ const Value t25679[] = {Value(15.0), Value(40.0)}; invoke(t25678, NM(126), SITE(16468), t25679, uint32_t(2)); }); }); Value secs2_18196 = t25677; 
(void)(co_await Each{({ const Value t25680 = a2_18195; ({ const Value t25681[] = {get(G.WC_2119, NM(1078), SITE(16469)), get(G.Z_2163, NM(621), SITE(16470))}; invoke(t25680, NM(1131), SITE(16471), t25681, uint32_t(2)); }); })});
(void)({ const Value t25682 = S44_18194; ({ const Value t25683[] = {TX(1580), Value((-26.0)), a2_18195}; invoke(t25682, NM(1117), SITE(16472), t25683, uint32_t(3)); }); });
(void)({ const bool t25684 = true; set(a2_18195, NM(1162), Value(t25684), SITE(16473)); t25684; });
(void)({ const Value t25685 = S44_18194; ({ const Value t25686[] = {TX(1617), Value((-28.0)), ({ const Value t25687[] = {S44_18194}; call(G.wc_2154, undefined, t25687, uint32_t(1)); }), Value((num(secs2_18196) * 0.8))}; invoke(t25685, NM(1117), SITE(16474), t25686, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25688 = S44_18194; ({ const Value t25689[] = {secs2_18196}; invoke(t25688, NM(1074), SITE(16475), t25689, uint32_t(1)); }); })});
(void)({ const bool t25690 = false; set(a2_18195, NM(1162), Value(t25690), SITE(16476)); t25690; });
(void)({ const Value t25691 = S44_18194; ({ const Value t25692[] = {TX(1618), Value((-24.0)), a2_18195}; invoke(t25691, NM(1117), SITE(16477), t25692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25693 = a2_18195; ({ const Value t25694[] = {TX(1133), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t25693, NM(1135), SITE(16478), t25694, uint32_t(3)); }); })});
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66747
Value w1720(const Call& c) { (void)c;   const Value S44_18276 = c.fn->held_()[0];  Value dx_18278 = c[0]; Value i_18279 = c[1]; 
Value a2_18280 = ({ const Value t26229 = S44_18276; ({ const Value t26230[] = {({ const Value t26231 = S44_18276; ({ const Value t26232[] = {TX(53), TX(1118), TX(1118)}; invoke(t26231, NM(1132), SITE(16767), t26232, uint32_t(3)); }); }), TX(13)}; invoke(t26229, NM(1133), SITE(16768), t26230, uint32_t(2)); }); });
(void)({ const Value t26233 = a2_18280; const Value t26235 = get(t26233, NM(7), SITE(16769)); const double t26236 = (num(t26235) - (num(i_18279) * 0.8)); set(t26233, NM(7), Value(t26236), SITE(16770)); t26236; });
(void)({ const Value t26237 = add(get(S44_18276, NM(7), SITE(16771)), dx_18278); set(a2_18280, NM(428), t26237, SITE(16772)); t26237; });
return a2_18280;
}
// function 67510
static Sleeper g1813(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18553 = c[0]; 
Value a2_18554 = ({ const Value t27942 = S44_18553; ({ const Value t27943[] = {({ const Value t27944 = S44_18553; ({ const Value t27945[] = {TX(1119), TX(1368)}; invoke(t27944, NM(1132), SITE(17869), t27945, uint32_t(2)); }); }), TX(13)}; invoke(t27942, NM(1133), SITE(17870), t27943, uint32_t(2)); }); });
(void)({ const Value t27946 = ({ 0.0; undefined; }); set(a2_18554, NM(84), t27946, SITE(17871)); t27946; });
(void)(co_await Each{({ const Value t27947 = a2_18554; ({ const Value t27948[] = {get(G.WC_2119, NM(1078), SITE(17872)), Value(24.2), G.slow2_2157}; invoke(t27947, NM(1131), SITE(17873), t27948, uint32_t(3)); }); })});
(void)({ const bool t27949 = true; set(a2_18554, NM(1162), Value(t27949), SITE(17874)); t27949; });
(void)(co_await Each{({ const Value t27950 = S44_18553; ({ const Value t27951[] = {Value(8.0)}; invoke(t27950, NM(1074), SITE(17875), t27951, uint32_t(1)); }); })});
(void)({ const Value t27952 = S44_18553; ({ const Value t27953[] = {TX(1506), Value((-20.0)), f1771(S44_18553)}; invoke(t27952, NM(1117), SITE(17876), t27953, uint32_t(3)); }); });
Value b_18555 = ({ const Value t27954 = S44_18553; ({ const Value t27955[] = {TX(1342), TX(13)}; invoke(t27954, NM(1133), SITE(17877), t27955, uint32_t(2)); }); }); Value c2_18556 = ({ const Value t27956 = S44_18553; ({ const Value t27957[] = {TX(1126), TX(9)}; invoke(t27956, NM(1133), SITE(17878), t27957, uint32_t(2)); }); });
(void)({ const Value t27958 = ({ 0.0; undefined; }); set(b_18555, NM(84), t27958, SITE(17879)); t27958; });
(void)({ const Value t27959 = TX(597); set(c2_18556, NM(84), t27959, SITE(17880)); t27959; });
(void)(co_await Each{({ const Value t27960 = b_18555; ({ const Value t27961[] = {Value((num(get(G.WC_2119, NM(1078), SITE(17881))) - 1.0)), Value(24.2), G.slow2_2157}; invoke(t27960, NM(1131), SITE(17882), t27961, uint32_t(3)); }); })});
(void)({ const double t27962 = 1.0; set(b_18555, NM(370), Value(t27962), SITE(17883)); t27962; });
(void)(co_await Each{({ const Value t27963 = b_18555; ({ const Value t27964[] = {TX(1209), Value(2.0)}; invoke(t27963, NM(1135), SITE(17884), t27964, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27965 = b_18555; ({ const Value t27966[] = {TX(1237), Value(2.0)}; invoke(t27965, NM(1135), SITE(17885), t27966, uint32_t(2)); }); })});
(void)({ const Value t27967 = S44_18553; ({ const Value t27968[] = {TX(1520), Value((-24.0)), b_18555}; invoke(t27967, NM(1117), SITE(17886), t27968, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27969 = c2_18556; ({ const Value t27970[] = {add(get(G.WC_2119, NM(1078), SITE(17887)), Value(1.1)), Value(24.2), G.slow2_2157}; invoke(t27969, NM(1131), SITE(17888), t27970, uint32_t(3)); }); })});
(void)({ const double t27971 = (-1.0); set(c2_18556, NM(370), Value(t27971), SITE(17889)); t27971; });
(void)(co_await Each{({ const Value t27972 = c2_18556; ({ const Value t27973[] = {TX(117), Value(5.0)}; invoke(t27972, NM(1135), SITE(17890), t27973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27974 = c2_18556; ({ const Value t27975[] = {TX(1209), Value(1.6)}; invoke(t27974, NM(1135), SITE(17891), t27975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27976 = c2_18556; ({ const Value t27977[] = {TX(1212), Value(1.4)}; invoke(t27976, NM(1135), SITE(17892), t27977, uint32_t(2)); }); })});
(void)({ const Value t27978 = S44_18553; ({ const Value t27979[] = {TX(1583), Value((-20.0)), c2_18556}; invoke(t27978, NM(1117), SITE(17893), t27979, uint32_t(3)); }); });
(void)({ const bool t27980 = false; set(a2_18554, NM(1162), Value(t27980), SITE(17894)); t27980; });
(void)({ const double t27981 = 24.2; set(a2_18554, NM(493), Value(t27981), SITE(17895)); t27981; });
(void)({ const Value t27982 = get(G.WC_2119, NM(1078), SITE(17896)); set(a2_18554, NM(7), t27982, SITE(17897)); t27982; });
(void)(co_await Each{({ const Value t27983 = S44_18553; ({ const Value t27984[] = {({ const Value t27985 = a2_18554; ({ const Value t27986[] = {TX(286), Value(2.0)}; invoke(t27985, NM(1135), SITE(17898), t27986, uint32_t(2)); }); }), ({ const Value t27987 = b_18555; ({ const Value t27988[] = {TX(1428), Value(2.0)}; invoke(t27987, NM(1135), SITE(17899), t27988, uint32_t(2)); }); }), ({ const Value t27989 = c2_18556; ({ const Value t27990[] = {TX(1364), Value(2.0)}; invoke(t27989, NM(1135), SITE(17900), t27990, uint32_t(2)); }); })}; invoke(t27983, NM(292), SITE(17901), t27984, uint32_t(3)); }); })});
(void)({ const Value t27991 = S44_18553; ({ const Value t27992[] = {TX(1488), Value((-20.0)), b_18555}; invoke(t27991, NM(1117), SITE(17902), t27992, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27993 = S44_18553; ({ const Value t27994[] = {({ const Value t27995 = a2_18554; ({ const Value t27996[] = {Value((-1.0)), G.slow2_2157}; invoke(t27995, NM(143), SITE(17903), t27996, uint32_t(2)); }); }), ({ const Value t27997 = b_18555; ({ const Value t27998[] = {Value((-1.0)), G.slow2_2157}; invoke(t27997, NM(143), SITE(17904), t27998, uint32_t(2)); }); }), ({ const Value t27999 = c2_18556; ({ const Value t28000[] = {Value(1.0), G.slow2_2157}; invoke(t27999, NM(143), SITE(17905), t28000, uint32_t(2)); }); })}; invoke(t27993, NM(292), SITE(17906), t27994, uint32_t(3)); }); })});
co_return undefined;
}
Value w1813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 67782
static Sleeper g1829(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18625 = c[0]; Value a2_18626 = c[1]; Value car3_18627 = c[2]; 
(void)({ const Value t28337 = S44_18625; ({ const Value t28338[] = {TX(1562), Value((-18.0)), a2_18626}; invoke(t28337, NM(1117), SITE(18150), t28338, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28339 = a2_18626; ({ const Value t28340[] = {TX(1563), ({ const Value t28341 = S44_18625; ({ const Value t28342[] = {Value(4.0), Value(9.0)}; invoke(t28341, NM(126), SITE(18151), t28342, uint32_t(2)); }); }), made(SHAPE(273), {Value((-1.0))})}; invoke(t28339, NM(1135), SITE(18152), t28340, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28343 = a2_18626; ({ const Value t28344[] = {TX(499), Value(2.0), made(SHAPE(182), {TX(1227)})}; invoke(t28343, NM(1135), SITE(18153), t28344, uint32_t(3)); }); })});
if (truthy(({ const Value t28345 = S44_18625; ({ const Value t28346[] = {Value(0.4)}; invoke(t28345, NM(124), SITE(18154), t28346, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28347 = a2_18626; ({ const Value t28348[] = {TX(1442), Value(2.0)}; invoke(t28347, NM(1135), SITE(18155), t28348, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68981
static Sleeper g1838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18690 = c[0]; 
const Value t28709 = listOf(({ const Value t28708[] = {S44_18690, TX(1119), Value(2.0)}; call(G.group5_2176, undefined, t28708, uint32_t(3)); })); Value a2_18691 = element(t28709, 0.0); Value b_18692 = element(t28709, 1.0);
(void)(co_await Each{({ const Value t28710 = S44_18690; ({ const Value t28711[] = {({ const Value t28712 = a2_18691; ({ const Value t28713[] = {add(get(S44_18690, NM(7), SITE(18378)), Value(0.5)), get(S44_18690, NM(493), SITE(18379)), G.slow3_2175}; invoke(t28712, NM(1131), SITE(18380), t28713, uint32_t(3)); }); }), ({ const Value t28714 = b_18692; ({ const Value t28715[] = {Value((num(get(S44_18690, NM(7), SITE(18381))) - 0.5)), get(S44_18690, NM(493), SITE(18382)), G.slow3_2175}; invoke(t28714, NM(1131), SITE(18383), t28715, uint32_t(3)); }); })}; invoke(t28710, NM(292), SITE(18384), t28711, uint32_t(2)); }); })});
(void)({ const double t28716 = 1.0; set(a2_18691, NM(370), Value(t28716), SITE(18385)); t28716; });
(void)({ const double t28717 = 1.0; set(b_18692, NM(370), Value(t28717), SITE(18386)); t28717; });
(void)(co_await Each{({ const Value t28718 = S44_18690; ({ const Value t28719[] = {({ const Value t28720 = b_18692; ({ const Value t28721[] = {TX(617), ({ const Value t28722 = S44_18690; ({ const Value t28723[] = {Value(6.0), Value(9.0)}; invoke(t28722, NM(126), SITE(18387), t28723, uint32_t(2)); }); }), made(SHAPE(182), {TX(1077)})}; invoke(t28720, NM(1135), SITE(18388), t28721, uint32_t(3)); }); }), ({ const Value t28724 = a2_18691; ({ const Value t28725[] = {TX(499), Value(6.0)}; invoke(t28724, NM(1135), SITE(18389), t28725, uint32_t(2)); }); })}; invoke(t28718, NM(292), SITE(18390), t28719, uint32_t(2)); }); })});
(void)({ const double t28726 = (-1.0); set(a2_18691, NM(370), Value(t28726), SITE(18391)); t28726; });
(void)({ const double t28727 = (-1.0); set(b_18692, NM(370), Value(t28727), SITE(18392)); t28727; });
(void)(co_await Each{({ const Value t28728 = S44_18690; ({ const Value t28729[] = {({ const Value t28730 = a2_18691; ({ const Value t28731[] = {TX(1138), ({ const Value t28732 = S44_18690; ({ const Value t28733[] = {Value(5.0), Value(8.0)}; invoke(t28732, NM(126), SITE(18393), t28733, uint32_t(2)); }); }), made(SHAPE(182), {TX(1227)})}; invoke(t28730, NM(1135), SITE(18394), t28731, uint32_t(3)); }); }), ({ const Value t28734 = b_18692; ({ const Value t28735[] = {TX(286), Value(5.0)}; invoke(t28734, NM(1135), SITE(18395), t28735, uint32_t(2)); }); })}; invoke(t28728, NM(292), SITE(18396), t28729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28736 = S44_18690; ({ const Value t28737[] = {({ const Value t28738 = a2_18691; ({ const Value t28739[] = {TX(1261), Value(1.6)}; invoke(t28738, NM(1135), SITE(18397), t28739, uint32_t(2)); }); }), ({ const Value t28740 = b_18692; ({ const Value t28741[] = {TX(1261), Value(1.6)}; invoke(t28740, NM(1135), SITE(18398), t28741, uint32_t(2)); }); })}; invoke(t28736, NM(292), SITE(18399), t28737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28742 = S44_18690; ({ const Value t28743[] = {({ const Value t28744 = a2_18691; ({ const Value t28745[] = {G.slow3_2175}; invoke(t28744, NM(715), SITE(18400), t28745, uint32_t(1)); }); }), ({ const Value t28746 = b_18692; ({ const Value t28747[] = {G.slow3_2175}; invoke(t28746, NM(715), SITE(18401), t28747, uint32_t(1)); }); })}; invoke(t28742, NM(292), SITE(18402), t28743, uint32_t(2)); }); })});
co_return undefined;
}
Value w1838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69161
Value w1866(const Call& c) { (void)c;     Value a2_18753 = c[0]; 
return ({ const Value t29183 = ({ 0.0; undefined; }); set(a2_18753, NM(84), t29183, SITE(18691)); t29183; });
}
// function 69269
static Sleeper g1883(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18797 = c[0]; 
Value g_18798 = ({ const Value t29421 = S44_18797; ({ const Value t29422[] = {TX(1118), TX(13)}; invoke(t29421, NM(1133), SITE(18861), t29422, uint32_t(2)); }); }); Value l_18799 = ({ const Value t29423[] = {S44_18797, listed({TX(1119), TX(1342), TX(53), TX(1165), TX(1368)}), Value(4.0)}; call(G.group5_2176, undefined, t29423, uint32_t(3)); });
(void)({ const Value t29424 = TX(1389); set(g_18798, NM(84), t29424, SITE(18862)); t29424; });
(void)({ const Value t29425 = l_18799; ({ const Value t29426[] = {Value(function(w1884, "", 1, {}, 2))}; invoke(t29425, NM(21), SITE(18863), t29426, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29427 = S44_18797; ({ Arr* t29428 = array(2); t29428->push(({ const Value t29429 = g_18798; ({ const Value t29430[] = {add(get(S44_18797, NM(7), SITE(18864)), Value(2.4)), get(S44_18797, NM(493), SITE(18865))}; invoke(t29429, NM(1131), SITE(18866), t29430, uint32_t(2)); }); })); spread(t29428, ({ const Value t29431 = l_18799; ({ const Value t29432[] = {Value(function(w1885, "", 2, {S44_18797}, 2))}; invoke(t29431, NM(16), SITE(18867), t29432, uint32_t(1)); }); })); const Value t29428r = invoke(t29427, NM(292), SITE(18868), t29428->a, uint32_t(t29428->n)); keep(t29428); t29428r; }); })});
(void)({ const double t29433 = (-1.0); set(g_18798, NM(370), Value(t29433), SITE(18869)); t29433; });
(void)(co_await Each{({ const Value t29434 = S44_18797; ({ Arr* t29435 = array(2); t29435->push(({ const Value t29436 = g_18798; ({ const Value t29437[] = {TX(286), Value(3.0)}; invoke(t29436, NM(1135), SITE(18870), t29437, uint32_t(2)); }); })); spread(t29435, ({ const Value t29438 = l_18799; ({ const Value t29439[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29438, NM(16), SITE(18871), t29439, uint32_t(1)); }); })); const Value t29435r = invoke(t29434, NM(292), SITE(18872), t29435->a, uint32_t(t29435->n)); keep(t29435); t29435r; }); })});
(void)(co_await Each{({ const Value t29440 = S44_18797; ({ Arr* t29441 = array(2); t29441->push(({ const Value t29442 = g_18798; ({ const Value t29443[] = {TX(497), Value(7.0)}; invoke(t29442, NM(1135), SITE(18873), t29443, uint32_t(2)); }); })); spread(t29441, ({ const Value t29444 = l_18799; ({ const Value t29445[] = {Value(function(w1887, "", 2, {}, 2))}; invoke(t29444, NM(16), SITE(18874), t29445, uint32_t(1)); }); })); const Value t29441r = invoke(t29440, NM(292), SITE(18875), t29441->a, uint32_t(t29441->n)); keep(t29441); t29441r; }); })});
(void)(co_await Each{({ const Value t29446 = S44_18797; ({ Arr* t29447 = array(2); t29447->push(({ const Value t29448 = g_18798; ({ const Value t29449[] = {TX(925), Value(3.0)}; invoke(t29448, NM(1135), SITE(18876), t29449, uint32_t(2)); }); })); spread(t29447, ({ const Value t29450 = l_18799; ({ const Value t29451[] = {Value(function(w1888, "", 1, {S44_18797}, 2))}; invoke(t29450, NM(16), SITE(18877), t29451, uint32_t(1)); }); })); const Value t29447r = invoke(t29446, NM(292), SITE(18878), t29447->a, uint32_t(t29447->n)); keep(t29447); t29447r; }); })});
(void)(co_await Each{({ const Value t29452 = S44_18797; ({ Arr* t29453 = array(2); t29453->push(({ const Value t29454 = g_18798; ({ const Value t29455[] = {Value(1.0)}; invoke(t29454, NM(143), SITE(18879), t29455, uint32_t(1)); }); })); spread(t29453, ({ const Value t29456 = l_18799; ({ const Value t29457[] = {Value(function(w1889, "", 1, {}, 2))}; invoke(t29456, NM(16), SITE(18880), t29457, uint32_t(1)); }); })); const Value t29453r = invoke(t29452, NM(292), SITE(18881), t29453->a, uint32_t(t29453->n)); keep(t29453); t29453r; }); })});
co_return undefined;
}
Value w1883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69278
Value w1886(const Call& c) { (void)c;     Value a2_18803 = c[0]; 
return ({ const Value t29465 = a2_18803; ({ const Value t29466[] = {TX(1129), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29465, NM(1135), SITE(18888), t29466, uint32_t(3)); }); });
}
// function 69354
Value w1905(const Call& c) { (void)c;   const Value S44_18835 = c.fn->held_()[0];  Value a2_18843 = c[0]; 
return ({ const Value t29655 = a2_18843; ({ const Value t29656[] = {({ const Value t29657 = S44_18835; ({ const Value t29658[] = {TX(1237), TX(498), TX(497)}; invoke(t29657, NM(1132), SITE(19009), t29658, uint32_t(3)); }); }), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t29655, NM(1135), SITE(19010), t29656, uint32_t(3)); }); });
}
// via 69443
Value f1915(Value t_18886, Value x2_18887, Value z2_18888) { 
return (less(z2_18888, Value(25.42), 1) ? listed({listed({add(t_18886, Value((less(x2_18887, t_18886, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18886, Value((less(x2_18887, t_18886, 0) ? (-2.12) : 2.12))), z2_18888})}) : listed({listed({x2_18887, Value(24.3)})}));
}
// stone2 72733
Value f1970(Value K2_19309, Value x_19310, double y_19311, double m3_19312, Value n3_19313, Value a2_19314, Value txt_19315) { 
const Value t30854 = K2_19309; needObject(t30854); Value c2_19316 = get(t30854, NM(186), SITE(20128)); Value css12_19317 = get(t30854, NM(555), SITE(20129)); Value mixc18_19318 = get(t30854, NM(556), SITE(20130)); Value L5_19319 = get(t30854, NM(207), SITE(20131)); double k_19320 = (m3_19312 * 1.5); double w_19321 = (0.44 * k_19320); double b_19322 = (0.5 * k_19320); double R6_19323 = (w_19321 / 2.0); Value pale2_19324 = ({ const Value t30855[] = {({ const Value t30856[] = {get(L5_19319, NM(104), SITE(20132)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19314))))}; call(mixc18_19318, undefined, t30856, uint32_t(3)); })}; call(css12_19317, undefined, t30855, uint32_t(1)); }); Value red_19325 = ({ const Value t30857[] = {({ const Value t30858[] = {get(L5_19319, NM(104), SITE(20133)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19314))))}; call(mixc18_19318, undefined, t30858, uint32_t(3)); })}; call(css12_19317, undefined, t30857, uint32_t(1)); }); Value rim4_19326 = ({ const Value t30859[] = {({ const Value t30860[] = {get(L5_19319, NM(104), SITE(20134)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19318, undefined, t30860, uint32_t(3)); }), Value(0.8)}; call(css12_19317, undefined, t30859, uint32_t(2)); });
(void)({ const Value t30861 = pale2_19324; set(c2_19316, NM(27), t30861, SITE(20135)); t30861; });
(void)({ const Value t30862 = c2_19316; ({ const Value t30863[] = {Value((num(x_19310) - R6_19323)), Value((y_19311 - b_19322)), Value(w_19321), Value((b_19322 + 1.0))}; invoke(t30862, NM(46), SITE(20136), t30863, uint32_t(4)); }); });
(void)({ const Value t30864 = red_19325; set(c2_19316, NM(27), t30864, SITE(20137)); t30864; });
(void)({ const Value t30865 = c2_19316; invoke(t30865, NM(119), SITE(20138), nullptr, uint32_t(0)); });
(void)({ const Value t30866 = c2_19316; ({ const Value t30867[] = {x_19310, Value((y_19311 - b_19322)), Value(R6_19323), Value(M_PI), Value(0.0)}; invoke(t30866, NM(275), SITE(20139), t30867, uint32_t(5)); }); });
(void)({ const Value t30868 = c2_19316; invoke(t30868, NM(277), SITE(20140), nullptr, uint32_t(0)); });
(void)({ const Value t30869 = c2_19316; invoke(t30869, NM(204), SITE(20141), nullptr, uint32_t(0)); });
(void)({ const Value t30870 = rim4_19326; set(c2_19316, NM(289), t30870, SITE(20142)); t30870; });
(void)({ const double t30871 = 0.8; set(c2_19316, NM(290), Value(t30871), SITE(20143)); t30871; });
(void)({ const Value t30872 = c2_19316; invoke(t30872, NM(119), SITE(20144), nullptr, uint32_t(0)); });
(void)({ const Value t30873 = c2_19316; ({ const Value t30874[] = {Value((num(x_19310) - R6_19323)), Value(y_19311)}; invoke(t30873, NM(326), SITE(20145), t30874, uint32_t(2)); }); });
(void)({ const Value t30875 = c2_19316; ({ const Value t30876[] = {Value((num(x_19310) - R6_19323)), Value((y_19311 - b_19322))}; invoke(t30875, NM(276), SITE(20146), t30876, uint32_t(2)); }); });
(void)({ const Value t30877 = c2_19316; ({ const Value t30878[] = {x_19310, Value((y_19311 - b_19322)), Value(R6_19323), Value(M_PI), Value(0.0)}; invoke(t30877, NM(275), SITE(20147), t30878, uint32_t(5)); }); });
(void)({ const Value t30879 = c2_19316; ({ const Value t30880[] = {add(x_19310, Value(R6_19323)), Value(y_19311)}; invoke(t30879, NM(276), SITE(20148), t30880, uint32_t(2)); }); });
(void)({ const Value t30881 = c2_19316; invoke(t30881, NM(291), SITE(20149), nullptr, uint32_t(0)); });
(void)({ const Value t30882[] = {n3_19313, x_19310, Value((y_19311 - (b_19322 * 0.36))), ({ const Value t30883[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19314))))}; call(css12_19317, undefined, t30883, uint32_t(2)); }), Value(Jmin((w_19321 / (0.58 * num(lengthOf(Value(toStr(n3_19313)), SITE(20150))))), (b_19322 * 0.62))), Value(700.0)}; call(txt_19315, undefined, t30882, uint32_t(6)); });
(void)({ const Value t30884[] = {TX(762), x_19310, Value(((y_19311 - b_19322) - (R6_19323 * 0.18))), ({ const Value t30885[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19314))))}; call(css12_19317, undefined, t30885, uint32_t(2)); }), Value((R6_19323 * 0.8)), Value(700.0)}; call(txt_19315, undefined, t30884, uint32_t(6)); });
return undefined;
}
// is 73937
Value f1994(Value k_19917, Value R6_19883) { 
return (truthy(get(R6_19883, NM(1286), SITE(20510))) ? ({ const Value t31999 = R6_19883; ({ const Value t32000[] = {k_19917}; invoke(t31999, NM(1286), SITE(20509), t32000, uint32_t(1)); }); }) : Value((truthy(element(R6_19883, k_19917)) ? 1.0 : 0.0)));
}
// family 74047
Value f1995(Value seed2_19930, Value r4_19931, double i_19932, Value W9_19933, Value B14_19934) { Globals& G = *now_; if (missing(B14_19934)) B14_19934 = element(G.BUILD_2328, 0.0); 
Value key7_19935 = glue({seed2_19930, TX(115), get(r4_19931, NM(1287), SITE(20511)), TX(115), Value(i_19932), TX(115), Value(double(i32(num(W9_19933)) | i32(0.0)))});
Value old3_19936 = ({ const Value t32001 = G.FAM_2331; ({ const Value t32002[] = {key7_19935}; invoke(t32001, NM(75), SITE(20512), t32002, uint32_t(1)); }); });
if (truthy(old3_19936)) {
return old3_19936;
}
if (less(get(G.FAM_2331, NM(111), SITE(20513)), Value(300.0), 1)) {
(void)({ const Value t32003 = G.FAM_2331; invoke(t32003, NM(530), SITE(20514), nullptr, uint32_t(0)); });
}
Box* n3_19937 = box(Value(0.0));
Value l_19940 = Value(array()); bool cb_19941 = equal(get(r4_19931, NM(83), SITE(20515)), TX(1797)); double R6_19942 = (cb_19941 ? (num(W9_19933) * 0.5) : (num(W9_19933) * 0.5));
if (cb_19941) {
{ double e_19948 = 0.0; double m3_19949 = ((equal(B14_19934, element(G.BUILD_2328, 0.0)) || equal(B14_19934, element(G.BUILD_2328, 3.0))) ? (1.0 + double(i32(f1996(0.0, Value((num(get(B14_19934, NM(450), SITE(20516))) - 1.0)), seed2_19930, r4_19931, i_19932, n3_19937)) | i32(0.0))) : double(i32(f1996(0.0, get(B14_19934, NM(450), SITE(20517)), seed2_19930, r4_19931, i_19932, n3_19937)) | i32(0.0)));
for (; (e_19948 < m3_19949); (e_19948 = (e_19948 + 1.0))) {
{
double w_19950 = ({ double t32005 = f1996(4600.0, Value(8200.0), seed2_19930, r4_19931, i_19932, n3_19937); (t32005 * (1.0 - (0.22 * e_19948))); });
(void)({ const Value t32006 = l_19940; ({ const Value t32007[] = {listed({TX(1801), Value(({ double t32009 = (num(W9_19933) * num(get(B14_19934, NM(58), SITE(20518)))); (t32009 + (R6_19942 * ({ double t32008 = (0.55 + (0.38 * e_19948)); (t32008 + f1996((-0.06), Value(0.1), seed2_19930, r4_19931, i_19932, n3_19937)); }))); })), Value(f1996((-3000.0), Value(4000.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(w_19950), Value(({ double t32010 = f1996(0.62, Value(1.0), seed2_19930, r4_19931, i_19932, n3_19937); (t32010 * (1.0 - (0.16 * e_19948))); })), Value(f1996(850.0, Value(1000.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(0.9)})}; invoke(t32006, NM(2), SITE(20519), t32007, uint32_t(1)); }); });
}
} }
} else {
{ double e_19951 = 0.0; double m3_19952 = double(i32(f1996(0.0, Value(2.6), seed2_19930, r4_19931, i_19932, n3_19937)) | i32(0.0));
for (; (e_19951 < m3_19952); (e_19951 = (e_19951 + 1.0))) {
(void)({ const Value t32012 = l_19940; ({ const Value t32013[] = {listed({TX(1804), Value(({ double t32014 = (((f1996(0.0, Value(1.0), seed2_19930, r4_19931, i_19932, n3_19937) < 0.66) ? 1.0 : (-1.0)) * R6_19942); (t32014 * f1996(0.9, Value(2.1), seed2_19930, r4_19931, i_19932, n3_19937)); })), Value(f1996((-2500.0), Value(4000.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(f1997(1800.0, 4200.0, seed2_19930, r4_19931, i_19932, n3_19937)), Value(f1996(0.36, Value(0.5), seed2_19930, r4_19931, i_19932, n3_19937)), Value(f1996(980.0, Value(1080.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(0.86)})}; invoke(t32012, NM(2), SITE(20520), t32013, uint32_t(1)); }); });
} }
}
{ double e_19953 = 0.0; double m3_19954 = Jround((cb_19941 ? f1996(5.0, Value(11.0), seed2_19930, r4_19931, i_19932, n3_19937) : f1996(3.0, Value(7.0), seed2_19930, r4_19931, i_19932, n3_19937)));
for (; (e_19953 < m3_19954); (e_19953 = (e_19953 + 1.0))) {
{
double side8_19955 = ((f1996(0.0, Value(1.0), seed2_19930, r4_19931, i_19932, n3_19937) < 0.58) ? 1.0 : (-1.0)); double w_19956 = f1997((cb_19941 ? 900.0 : 480.0), (cb_19941 ? 5200.0 : 2600.0), seed2_19930, r4_19931, i_19932, n3_19937);
(void)({ const Value t32016 = l_19940; ({ const Value t32017[] = {listed({TX(1805), Value(({ double t32018 = (cb_19941 ? (num(W9_19933) * num(get(B14_19934, NM(58), SITE(20521)))) : 0.0); (t32018 + ((side8_19955 * R6_19942) * f1996((cb_19941 ? 0.5 : 0.8), Value((cb_19941 ? 1.9 : 3.0)), seed2_19930, r4_19931, i_19932, n3_19937))); })), Value(f1996((-5000.0), Value(5000.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(w_19956), Value(f1996(0.26, Value(0.42), seed2_19930, r4_19931, i_19932, n3_19937)), Value(f1996(980.0, Value(1150.0), seed2_19930, r4_19931, i_19932, n3_19937)), Value(f1996(0.5, Value(0.85), seed2_19930, r4_19931, i_19932, n3_19937))})}; invoke(t32016, NM(2), SITE(20522), t32017, uint32_t(1)); }); });
}
} }
Value kin5_19943 = made(SHAPE(382), {l_19940, ({ const Value t32019 = l_19940; ({ const Value t32020[] = {Value(function(w1998, "", 2, {}, 2)), Value((num(W9_19933) / 2.0))}; invoke(t32019, NM(132), SITE(20523), t32020, uint32_t(2)); }); })});
(void)({ const Value t32021 = G.FAM_2331; ({ const Value t32022[] = {key7_19935, kin5_19943}; invoke(t32021, NM(76), SITE(20524), t32022, uint32_t(2)); }); });
return kin5_19943;
}
// filled 75004
Value f2024(Value q2_20331, Value pool4_20332, double most2_20333) { Globals& G = *now_; if (missing(most2_20333)) most2_20333 = 1.0; 
double full_20334 = (Jround(((20.0 * num(({ const Value t32593[] = {Value((num(pool4_20332) - num(get(q2_20331, NM(1324), SITE(21073))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32593, uint32_t(3)); }))) * most2_20333)) / 20.0);
if (!equal(get(q2_20331, NM(280), SITE(21074)), Value(full_20334))) {
{
(void)({ const double t32594 = full_20334; set(q2_20331, NM(280), Value(t32594), SITE(21075)); t32594; });
(void)({ const double t32595 = (2.0 + (4.0 * full_20334)); set(q2_20331, NM(64), Value(t32595), SITE(21076)); t32595; });
double k_20335 = (0.58 + (0.42 * full_20334));
(void)({ const Value t32598 = ({ const Value t32596 = get(q2_20331, NM(365), SITE(21077)); ({ const Value t32597[] = {Value(function(w2025, "", 2, {Value(k_20335)}, 2))}; invoke(t32596, NM(16), SITE(21078), t32597, uint32_t(1)); }); }); set(q2_20331, NM(129), t32598, SITE(21079)); t32598; });
}
}
return undefined;
}
// star 78585
Value f2053(Value p_20504, Value s2_20505) { Globals& G = *now_; if (missing(s2_20505)) s2_20505 = Value(object()); 
Value R6_20506 = ({ const Value t32955[] = {Value(17.0)}; call(G.rng_2483, undefined, t32955, uint32_t(1)); }); Value steel_20507 = ({ const Value t32956 = p_20504; ({ const Value t32957[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1859)}), listed({Value(0.4), TX(1860)}), listed({Value(1.0), TX(1861)})}; invoke(t32956, NM(127), SITE(21281), t32957, uint32_t(7)); }); });
{ Box* q2_20508 = box(Value(0.0));
for (bool t32958 = false;; t32958 = true) { if (t32958) { q2_20508 = box(q2_20508->v); (q2_20508->v = Value((num(q2_20508->v) + 1.0)));
 } if (!less(q2_20508->v, Value(9.0), 0)) break;
(void)({ const Value t32959 = p_20504; ({ const Value t32960[] = {Value(0.0), Value(0.0), Value(function(w2054, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20508), 0), steel_20507, s2_20505, R6_20506}, 2)), Value((({ Value t32961 = q2_20508->v; (num(t32961) * num(G.TAU30_2481)); }) / 9.0))}; invoke(t32959, NM(664), SITE(21282), t32960, uint32_t(4)); }); });
} }
(void)({ const Value t32962 = p_20504; ({ const Value t32963[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t32964 = p_20504; ({ const Value t32965[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1862)}), listed({Value(1.0), TX(1859)})}; invoke(t32964, NM(127), SITE(21283), t32965, uint32_t(6)); }); })}; invoke(t32962, NM(171), SITE(21284), t32963, uint32_t(4)); }); });
(void)({ const Value t32966 = p_20504; ({ const Value t32967[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1863), Value(0.013)}; invoke(t32966, NM(171), SITE(21285), t32967, uint32_t(6)); }); });
{ Box* n3_20517 = box(Value(0.0));
for (bool t32968 = false;; t32968 = true) { if (t32968) { n3_20517 = box(n3_20517->v); (n3_20517->v = Value((num(n3_20517->v) + 1.0)));
 } if (!less(n3_20517->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20517->v), 9.0) > 3.0) || less(n3_20517->v, Value(9.0), 1))) {
(void)({ const Value t32969 = p_20504; ({ const Value t32970[] = {({ const Value t32972 = ({ const Value t32971[] = {Value(0.011)}; call(G.hex4_2489, undefined, t32971, uint32_t(1)); }); ({ const Value t32973[] = {Value(function(w2055, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20517), 0)}, 2))}; invoke(t32972, NM(16), SITE(21286), t32973, uint32_t(1)); }); }), TX(1864), G.INK5_2482, Value(0.002)}; invoke(t32969, NM(124), SITE(21287), t32970, uint32_t(4)); }); });
}
} }
(void)({ const Value t32974[] = {p_20504, ({ const Value t32975 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t32976[] = {Value(function(w2056, "", 1, {}, 2))}; invoke(t32975, NM(16), SITE(21288), t32976, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2490, undefined, t32974, uint32_t(3)); });
(void)({ const Value t32977 = p_20504; ({ const Value t32978[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t32979 = p_20504; ({ const Value t32980[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1866)})}; invoke(t32979, NM(127), SITE(21289), t32980, uint32_t(6)); }); })}; invoke(t32977, NM(171), SITE(21290), t32978, uint32_t(4)); }); });
{ double n3_20522 = 0.0;
for (; (n3_20522 < 12.0); (n3_20522 = (n3_20522 + 1.0))) {
{
double a2_20523 = ({ Value t32982 = call(R6_20506, undefined, nullptr, uint32_t(0)); (num(t32982) * num(G.TAU30_2481)); });
(void)({ const Value t32983 = p_20504; ({ const Value t32984[] = {listed({listed({Value((std::cos(a2_20523) * 0.165)), Value((std::sin(a2_20523) * 0.165))}), listed({Value((std::cos((a2_20523 + 0.1)) * (0.18 + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20523 + 0.1)) * (0.18 + (num(call(R6_20506, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1867), Value(0.003)}; invoke(t32983, NM(117), SITE(21291), t32984, uint32_t(3)); }); });
}
} }
(void)({ const Value t32985 = p_20504; ({ const Value t32986[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1868), Value(0.0), Value(0.01)}; invoke(t32985, NM(61), SITE(21292), t32986, uint32_t(7)); }); });
(void)({ const Value t32987 = p_20504; ({ const Value t32988[] = {TX(1869), Value(0.0), TX(1868), Value(0.009)}; invoke(t32987, NM(550), SITE(21293), t32988, uint32_t(4)); }); });
if ((({ Value t32989 = get(p_20504, NM(152), SITE(21294)); (num(t32989) * num(get(G.Pen2_2417, NM(493), SITE(21295)))); }) > 190.0)) {
(void)({ const Value t32990 = p_20504; ({ const Value t32991[] = {TX(1870), Value(0.0), Value((-0.124)), Value(0.04), TX(1871), TX(11), Value(600.0)}; invoke(t32990, NM(174), SITE(21296), t32991, uint32_t(7)); }); });
}
(void)({ const Value t32992 = p_20504; ({ const Value t32993[] = {Value(0.0), Value(0.0), Value(function(w2057, "", 1, {}, 2)), Value((-0.3))}; invoke(t32992, NM(664), SITE(21297), t32993, uint32_t(4)); }); });
if (!equal(get(s2_20505, NM(1395), SITE(21298)), Value(0.0))) {
{
(void)({ const Value t32994 = p_20504; ({ const Value t32995[] = {Value(0.3), Value((-0.42)), Value(function(w2058, "", 1, {}, 2)), Value((-0.35))}; invoke(t32994, NM(664), SITE(21299), t32995, uint32_t(4)); }); });
(void)({ const Value t32996 = p_20504; ({ const Value t32997[] = {Value((-0.235)), Value((-0.5)), Value(function(w2059, "", 1, {}, 2)), Value(0.5)}; invoke(t32996, NM(664), SITE(21300), t32997, uint32_t(4)); }); });
(void)({ const Value t32998 = p_20504; ({ const Value t32999[] = {Value(0.13), Value((-0.6)), Value(function(w2060, "", 1, {}, 2)), Value((-0.3))}; invoke(t32998, NM(664), SITE(21301), t32999, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2053(const Call& c) { (void)c;  return Value(f2053(c[0], c[1])); }
// function 79899
Value w2137(const Call& c) { (void)c;   const Value X_21080 = c.fn->held_()[0];  Value q2_21081 = c[0]; 
return Value((less(X_21080, get(q2_21081, NM(60), SITE(22000)), 3) && less(X_21080, get(q2_21081, NM(129), SITE(22001)), 0)));
}
// function 80092
Value w2162(const Call& c) { (void)c;   const Value z_21233 = c.fn->held_()[0];  Value X_21235 = c[0]; 
return add(z_21233, Value(0.16));
}
// grey_ 80873
Value f2249(Value v_21829) { Globals& G = *now_; 
(void)(v_21829 = ({ const Value t35453[] = {v_21829, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35453, uint32_t(3)); }));
return element(({ const Value t35454[] = {listed({v_21829, v_21829, v_21829})}; call(G.lab_2577, undefined, t35454, uint32_t(1)); }), 0.0);
}
// function 80926
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21631 = c.fn->held_()[0];  Value r4_21873 = c[0]; Value t35520 = c[1]; if (t35520.undef()) t35520 = Value(0.0); Value from4_21874 = t35520; Value t35521 = c[2]; if (t35521.undef()) t35521 = Value((-4.0)); Value to2_21875 = t35521; Value t35522 = c[3]; if (t35522.undef()) t35522 = Value(0.8); Value soft9_21876 = t35522; 
return ({ const Value t35523[] = {get(L5_21631, NM(630), SITE(22597)), r4_21873, from4_21874, to2_21875, soft9_21876}; call(G.lampAt_2602, undefined, t35523, uint32_t(5)); });
}
// function 84333
Value w2423(const Call& c) { (void)c;     Value w2_23536 = c[0]; 
return get(w2_23536, NM(69), SITE(25276));
}
// face7 85228
Value f2475(Value q2_23989, Box* f3_22146, Box* dz_22138, Box* X0_22261, Box* X1_22262, Box* along4_22357, Box* smear_22227, Box* L5_22183, Value world_22127, Box* RG_22139, Box* frost_22216, Box* PX_22161, Box* PY_22162, Box* c2_22125, Box* LEAFS2_22211, Box* ground8_22219, Value box11_22126, Value h4_22131, Box* line10_22222, Box* white2_22177, Box* snowy7_22215, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* inTunnel_22243, Box* right2_22160, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* pale2_22221, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* dry6_22217, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
Value z_23990 = add(f2632(Value((num(({ Value t41214 = get(q2_23989, NM(60), SITE(26097)); add(t41214, get(q2_23989, NM(129), SITE(26098))); })) / 2.0)), world_22127), Value(2.3)); double m3_23991 = (num(f3_22146->v) / num(add(z_23990, dz_22138->v))); double a2_23992 = ({ Value t41215 = get(q2_23989, NM(60), SITE(26099)); Jmax(num(t41215), (num(X0_22261->v) - 6.0)); }); double b_23993 = ({ Value t41216 = get(q2_23989, NM(129), SITE(26100)); Jmin(num(t41216), num(add(X1_22262->v, Value(6.0)))); }); Value XS_23994 = f2474(Value(a2_23992), Value(b_23993), Value(1.3)); double nn_23995 = (num(lengthOf(XS_23994, SITE(26101))) - 1.0); double blur3_23996 = (num(smear_22227->v) * m3_23991); double crisp_23997 = (1.0 - num(({ const Value t41217[] = {Value((blur3_23996 / 26.0))}; call(G.clamp4_264, undefined, t41217, uint32_t(1)); }))); Value r4_23998 = ({ const Value t41218 = L5_22183->v; ({ const Value t41219[] = {({ const Value t41221 = ({ const Value t41220[] = {get(get(world_22127, NM(104), SITE(26102)), NM(80), SITE(26103)), get(q2_23989, NM(83), SITE(26104))}; call(G.soilOf2_2530, undefined, t41220, uint32_t(2)); }); truthy(t41221) ? t41221 : get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26105))), NM(619), SITE(26106)); })}; invoke(t41218, NM(193), SITE(26107), t41219, uint32_t(1)); }); }); Value col_23999 = f2605(r4_23998, Value(0.3), snowy7_22215, white2_22177); Value top3_24001 = Value(function(w2477, "top3", 1, {q2_23989, world_22127}, 2)); Value pts3_24002 = Value(array());
for (Walk t41222(XS_23994); t41222.next();) { Value X_24007 = t41222.now();
{
(void)({ const Value t41223 = pts3_24002; ({ const Value t41224[] = {listed({f2588(X_24007, z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(({ const Value t41225 = world_22127; ({ const Value t41226[] = {X_24007}; invoke(t41225, NM(42), SITE(26108), t41226, uint32_t(1)); }); }), z_23990, yh_22158, H0_22155, f3_22146, dz_22138)), Value((f2477(X_24007, q2_23989, world_22127) * m3_23991)), X_24007})}; invoke(t41223, NM(2), SITE(26109), t41224, uint32_t(1)); }); });
}
}
(void)({ const Value t41227 = c2_22125->v; invoke(t41227, NM(119), SITE(26110), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26111))), NM(1391), SITE(26112)))) {
{ double i_24008 = std::floor((a2_23992 / 3.1));
for (; (i_24008 < (b_23993 / 3.1)); (i_24008 = (i_24008 + 1.0))) {
{
Value R6_24009 = ({ const Value t41229[] = {get(world_22127, NM(492), SITE(26113)), Value(999.0), Value(i_24008)}; call(G.hash_268, undefined, t41229, uint32_t(3)); });
if (less(R6_24009, Value(0.5), 1)) {
continue;
}
double X_24010 = (({ double t41230 = i_24008; (t41230 + (2.0 * num(R6_24009))); }) * 3.1); Value x_24011 = f2588(Value(X_24010), z_23990, carX_22156, s2_22148, f3_22146, dz_22138); double y_24012 = ({ double t41235 = ({ double t41233 = f2589(({ const Value t41231 = world_22127; ({ const Value t41232[] = {Value(X_24010)}; invoke(t41231, NM(42), SITE(26114), t41232, uint32_t(1)); }); }), z_23990, yh_22158, H0_22155, f3_22146, dz_22138); (t41233 - (f2477(Value(X_24010), q2_23989, world_22127) * m3_23991)); }); (t41235 + (({ double t41234 = (0.1 + (0.22 * num(R6_24009))); (t41234 * (0.7 + (2.0 * num(R6_24009)))); }) * m3_23991)); });
(void)({ const Value t41236[] = {c2_22125->v, ({ Value t41238 = ({ Value t41237 = G.SHAPES2_2673; element(t41237, (truthy(get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26116))), NM(744), SITE(26117))) ? (truthy(get(G.SHAPES2_2673, NM(1577), SITE(26115))) ? TX(26) : TX(2014)) : TX(24))); }); element(t41238, double(i32(i_24008) & i32(3.0))); }), x_24011, Value(y_24012), Value(((0.7 + (2.0 * num(R6_24009))) * m3_23991)), Value((1.0 + (blur3_23996 / 40.0)))}; call(G.poly_2684, undefined, t41236, uint32_t(6)); });
}
} }
}
(void)({ Value t41244 = c2_22125->v; ({ const Value t41243 = ({ const Value t41239[] = {f2605(({ const Value t41240 = L5_22183->v; ({ const Value t41241[] = {element(LEAFS2_22211->v, (truthy(({ const Value t41242 = get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26118))), NM(744), SITE(26119)); !truthy(t41242) ? t41242 : get(LEAFS2_22211->v, NM(1577), SITE(26120)); })) ? TX(26) : TX(24)))}; invoke(t41240, NM(193), SITE(26121), t41241, uint32_t(1)); }); }), Value(0.92), snowy7_22215, white2_22177)}; call(G.css2_2566, undefined, t41239, uint32_t(1)); }); set(t41244, NM(27), t41243, SITE(26122)); t41243; }); });
(void)({ const Value t41245 = c2_22125->v; invoke(t41245, NM(204), SITE(26123), nullptr, uint32_t(0)); });
(void)({ const Value t41246 = c2_22125->v; invoke(t41246, NM(119), SITE(26124), nullptr, uint32_t(0)); });
(void)({ const Value t41247 = pts3_24002; ({ const Value t41248[] = {Value(function(w2478, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t41247, NM(21), SITE(26125), t41248, uint32_t(1)); }); });
{ double i_24015 = nn_23995;
for (; (i_24015 >= 0.0); (i_24015 = (i_24015 - 1.0))) {
(void)({ const Value t41250 = c2_22125->v; ({ const Value t41251[] = {element(element(pts3_24002, i_24015), 0.0), add(element(element(pts3_24002, i_24015), 1.0), Value(2.0))}; invoke(t41250, NM(276), SITE(26126), t41251, uint32_t(2)); }); });
} }
(void)({ const Value t41252 = c2_22125->v; invoke(t41252, NM(277), SITE(26127), nullptr, uint32_t(0)); });
(void)({ Value t41255 = c2_22125->v; ({ const Value t41254 = ({ const Value t41253[] = {col_23999}; call(G.css2_2566, undefined, t41253, uint32_t(1)); }); set(t41255, NM(27), t41254, SITE(26128)); t41254; }); });
(void)({ const Value t41256[] = {Value(function(w2479, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.row_1084, undefined, t41256, uint32_t(1)); });
Value sno_24003 = ({ const Value t41257[] = {get(L5_22183->v, NM(104), SITE(26129)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41258 = (0.2 + (0.16 * num(get(L5_22183->v, NM(606), SITE(26130))))); (t41258 + (0.64 * num(get(L5_22183->v, NM(576), SITE(26131))))); }))}; call(G.mixc3_2567, undefined, t41257, uint32_t(3)); });
(void)({ const Value t41259 = c2_22125->v; invoke(t41259, NM(35), SITE(26132), nullptr, uint32_t(0)); });
(void)({ const Value t41260 = c2_22125->v; invoke(t41260, NM(121), SITE(26133), nullptr, uint32_t(0)); });
(void)({ Value t41261 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2080(t41261, q2_23989, made(SHAPE(484), {pts3_24002, z_23990, Value(m3_23991), Value(a2_23992), Value(b_23993), top3_24001, col_23999, ground8_22219->v, sno_24003, Value(crisp_23997), Value(blur3_23996)})); });
if (truthy(({ const Value t41262 = get(q2_23989, NM(1396), SITE(26134)); !truthy(t41262) ? t41262 : Value((crisp_23997 > 0.15)); }))) {
{
Value na_24016 = ({ const Value t41263[] = {get(q2_23989, NM(60), SITE(26135)), get(q2_23989, NM(129), SITE(26136)), Value(0.28)}; call(G.mix3_265, undefined, t41263, uint32_t(3)); }); Value nb_24017 = ({ const Value t41264[] = {get(q2_23989, NM(60), SITE(26137)), get(q2_23989, NM(129), SITE(26138)), Value((0.28 + (0.3 * num(({ const Value t41265[] = {get(q2_23989, NM(495), SITE(26139)), Value(5.0)}; call(G.hash_268, undefined, t41265, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41264, uint32_t(3)); });
(void)({ const Value t41266 = c2_22125->v; invoke(t41266, NM(119), SITE(26140), nullptr, uint32_t(0)); });
(void)({ const Value t41267 = c2_22125->v; ({ const Value t41268[] = {f2588(na_24016, z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value(0.0)}; invoke(t41267, NM(326), SITE(26141), t41268, uint32_t(2)); }); });
{ double X_24020 = Jmax(num(na_24016), a2_23992);
for (; (X_24020 < Jmin(num(nb_24017), b_23993)); (void)(X_24020 = (X_24020 + 0.8))) {
for (Walk t41270(listed({Value((-1.0)), Value(1.0)})); t41270.next();) { Value d_24021 = t41270.now();
{
double y02_24022 = f2589(({ const Value t41271 = world_22127; ({ const Value t41272[] = {Value(X_24020)}; invoke(t41271, NM(42), SITE(26142), t41272, uint32_t(1)); }); }), z_23990, yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ const Value t41273 = c2_22125->v; ({ const Value t41274[] = {f2588(Value(X_24020), z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value(y02_24022)}; invoke(t41273, NM(326), SITE(26143), t41274, uint32_t(2)); }); });
(void)({ const Value t41275 = c2_22125->v; ({ const Value t41276[] = {f2588(Value(({ double t41277 = X_24020; (t41277 + (num(d_24021) * 6.0)); })), z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value((y02_24022 - (9.0 * m3_23991)))}; invoke(t41275, NM(276), SITE(26144), t41276, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41278 = c2_22125->v; invoke(t41278, NM(35), SITE(26145), nullptr, uint32_t(0)); });
Value xa_24018 = f2588(na_24016, z_23990, carX_22156, s2_22148, f3_22146, dz_22138); Value xb_24019 = f2588(nb_24017, z_23990, carX_22156, s2_22148, f3_22146, dz_22138);
(void)({ const Value t41279 = c2_22125->v; invoke(t41279, NM(119), SITE(26146), nullptr, uint32_t(0)); });
(void)({ const Value t41280 = c2_22125->v; ({ const Value t41281[] = {xa_24018, get(box11_22126, NM(8), SITE(26147)), Value((num(xb_24019) - num(xa_24018))), h4_22131}; invoke(t41280, NM(120), SITE(26148), t41281, uint32_t(4)); }); });
(void)({ const Value t41282 = c2_22125->v; invoke(t41282, NM(121), SITE(26149), nullptr, uint32_t(0)); });
(void)({ const Value t41283 = c2_22125->v; invoke(t41283, NM(119), SITE(26150), nullptr, uint32_t(0)); });
{ double X_24023 = std::floor((Jmax(num(na_24016), a2_23992) - 7.0));
for (; (X_24023 < (Jmin(num(nb_24017), b_23993) + 7.0)); (void)(X_24023 = (X_24023 + 0.9))) {
for (Walk t41285(listed({Value((-1.0)), Value(1.0)})); t41285.next();) { Value d_24024 = t41285.now();
{
double y02_24025 = (f2589(({ const Value t41286 = world_22127; ({ const Value t41287[] = {Value(X_24023)}; invoke(t41286, NM(42), SITE(26151), t41287, uint32_t(1)); }); }), z_23990, yh_22158, H0_22155, f3_22146, dz_22138) - (0.3 * m3_23991));
(void)({ const Value t41288 = c2_22125->v; ({ const Value t41289[] = {f2588(Value(X_24023), z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value(y02_24025)}; invoke(t41288, NM(326), SITE(26152), t41289, uint32_t(2)); }); });
(void)({ const Value t41290 = c2_22125->v; ({ const Value t41291[] = {f2588(Value(({ double t41292 = X_24023; (t41292 + (num(d_24024) * 7.0)); })), z_23990, carX_22156, s2_22148, f3_22146, dz_22138), Value((y02_24025 - (11.0 * m3_23991)))}; invoke(t41290, NM(276), SITE(26153), t41291, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41296 = c2_22125->v; ({ const Value t41295 = ({ const Value t41293[] = {({ const Value t41294[] = {line10_22222->v, G.WHITE10_2643, Value(0.3)}; call(G.mixc3_2567, undefined, t41294, uint32_t(3)); }), Value((0.26 * crisp_23997))}; call(G.css2_2566, undefined, t41293, uint32_t(2)); }); set(t41296, NM(289), t41295, SITE(26154)); t41295; }); });
(void)({ const double t41297 = 0.7; set(c2_22125->v, NM(290), Value(t41297), SITE(26155)); t41297; });
(void)({ const Value t41298 = c2_22125->v; invoke(t41298, NM(291), SITE(26156), nullptr, uint32_t(0)); });
(void)({ const Value t41299 = c2_22125->v; invoke(t41299, NM(40), SITE(26157), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41300 = c2_22125->v; invoke(t41300, NM(40), SITE(26158), nullptr, uint32_t(0)); });
if (less(white2_22177->v, Value(0.4), 1)) {
{
(void)({ const Value t41301 = c2_22125->v; invoke(t41301, NM(119), SITE(26159), nullptr, uint32_t(0)); });
(void)({ const Value t41302 = pts3_24002; ({ const Value t41303[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; invoke(t41302, NM(21), SITE(26160), t41303, uint32_t(1)); }); });
(void)({ const Value t41304 = TX(225); set(c2_22125->v, NM(303), t41304, SITE(26161)); t41304; });
(void)({ Value t41309 = c2_22125->v; ({ const Value t41308 = ({ const Value t41305[] = {({ const Value t41306[] = {get(L5_22183->v, NM(104), SITE(26162)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41307 = (0.2 + (0.16 * num(get(L5_22183->v, NM(606), SITE(26163))))); (t41307 + (0.64 * num(get(L5_22183->v, NM(576), SITE(26164))))); }))}; call(G.mixc3_2567, undefined, t41306, uint32_t(3)); })}; call(G.css2_2566, undefined, t41305, uint32_t(1)); }); set(t41309, NM(289), t41308, SITE(26165)); t41308; }); });
(void)({ Value t41311 = c2_22125->v; ({ const double t41310 = ((0.95 * m3_23991) * num(white2_22177->v)); set(t41311, NM(290), Value(t41310), SITE(26166)); t41310; }); });
(void)({ const Value t41312 = c2_22125->v; invoke(t41312, NM(291), SITE(26167), nullptr, uint32_t(0)); });
(void)({ const Value t41313 = TX(1789); set(c2_22125->v, NM(303), t41313, SITE(26168)); t41313; });
}
}
if ((crisp_23997 > 0.02)) {
{
Value dry7_24028 = ({ const Value t41314 = get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26169))), NM(744), SITE(26170)); truthy(t41314) ? t41314 : get(element(RG_22139->v, get(q2_23989, NM(83), SITE(26171))), NM(1391), SITE(26172)); });
for (Walk t41315(listed({listed({Value(0.0), ({ const Value t41317[] = {ground8_22219->v, G.BLACK8_2646, Value(0.16)}; call(G.mixc3_2567, undefined, t41317, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41318[] = {ground8_22219->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22183->v, NM(576), SITE(26173)))))}; call(G.mixc3_2567, undefined, t41318, uint32_t(3)); }), Value(1.0)})})); t41315.next();) { const Value t41316 = listOf(t41315.now()); Value k2_24029 = element(t41316, 0.0); Value tint4_24030 = element(t41316, 1.0); Value al_24031 = element(t41316, 2.0);
{
(void)({ const Value t41319 = c2_22125->v; invoke(t41319, NM(119), SITE(26174), nullptr, uint32_t(0)); });
{ double i_24032 = std::floor((a2_23992 / 0.7));
for (; (i_24032 < (b_23993 / 0.7)); (i_24032 = (i_24032 + 1.0))) {
{
Value R6_24033 = ({ const Value t41321[] = {get(world_22127, NM(492), SITE(26175)), Value(1003.0), Value(i_24032)}; call(G.hash_268, undefined, t41321, uint32_t(3)); });
if ((less(R6_24033, Value((truthy(dry7_24028) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_24032) & i32(1.0))), k2_24029))) {
continue;
}
double X_24034 = (num(({ double t41323 = i_24032; add(Value(t41323), ({ const Value t41322[] = {get(world_22127, NM(492), SITE(26176)), Value(1004.0), Value(i_24032)}; call(G.hash_268, undefined, t41322, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_24034), add(get(q2_23989, NM(60), SITE(26177)), Value(1.0)), 0) || (X_24034 > (num(get(q2_23989, NM(129), SITE(26178))) - 1.0)))) {
continue;
}
Value x_24035 = f2588(Value(X_24034), z_23990, carX_22156, s2_22148, f3_22146, dz_22138); double y_24036 = (({ double t41326 = f2589(({ const Value t41324 = world_22127; ({ const Value t41325[] = {Value(X_24034)}; invoke(t41324, NM(42), SITE(26179), t41325, uint32_t(1)); }); }), z_23990, yh_22158, H0_22155, f3_22146, dz_22138); (t41326 - (f2477(Value(X_24034), q2_23989, world_22127) * m3_23991)); }) + 1.6); double H_3_24037 = ((0.16 + ({ double t41327 = (0.5 * num(R6_24033)); (t41327 * (truthy(dry7_24028) ? 0.8 : 1.0)); })) * m3_23991); double W9_24038 = (((0.16 + (0.3 * num(({ const Value t41328[] = {get(world_22127, NM(492), SITE(26180)), Value(1005.0), Value(i_24032)}; call(G.hash_268, undefined, t41328, uint32_t(3)); })))) * m3_23991) + (blur3_23996 * 0.3));
(void)({ const Value t41329 = c2_22125->v; ({ const Value t41330[] = {Value((num(x_24035) - W9_24038)), Value(y_24036)}; invoke(t41329, NM(326), SITE(26181), t41330, uint32_t(2)); }); });
(void)({ const Value t41331 = c2_22125->v; ({ const Value t41332[] = {Value((num(x_24035) - (W9_24038 * 0.55))), Value((y_24036 - (H_3_24037 * 0.55)))}; invoke(t41331, NM(276), SITE(26182), t41332, uint32_t(2)); }); });
(void)({ const Value t41333 = c2_22125->v; ({ const Value t41334[] = {Value((num(x_24035) - (W9_24038 * 0.3))), Value((y_24036 - (H_3_24037 * 0.3)))}; invoke(t41333, NM(276), SITE(26183), t41334, uint32_t(2)); }); });
(void)({ const Value t41335 = c2_22125->v; ({ const Value t41336[] = {add(x_24035, Value((W9_24038 * 0.08))), Value((y_24036 - H_3_24037))}; invoke(t41335, NM(276), SITE(26184), t41336, uint32_t(2)); }); });
(void)({ const Value t41337 = c2_22125->v; ({ const Value t41338[] = {add(x_24035, Value((W9_24038 * 0.3))), Value((y_24036 - (H_3_24037 * 0.42)))}; invoke(t41337, NM(276), SITE(26185), t41338, uint32_t(2)); }); });
(void)({ const Value t41339 = c2_22125->v; ({ const Value t41340[] = {add(x_24035, Value((W9_24038 * 0.7))), Value((y_24036 - (H_3_24037 * 0.62)))}; invoke(t41339, NM(276), SITE(26186), t41340, uint32_t(2)); }); });
(void)({ const Value t41341 = c2_22125->v; ({ const Value t41342[] = {add(x_24035, Value(W9_24038)), Value(y_24036)}; invoke(t41341, NM(276), SITE(26187), t41342, uint32_t(2)); }); });
}
} }
(void)({ Value t41345 = c2_22125->v; ({ const Value t41344 = ({ const Value t41343[] = {tint4_24030, al_24031}; call(G.css2_2566, undefined, t41343, uint32_t(2)); }); set(t41345, NM(27), t41344, SITE(26188)); t41344; }); });
(void)({ const Value t41346 = c2_22125->v; invoke(t41346, NM(204), SITE(26189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41347 = c2_22125->v; invoke(t41347, NM(119), SITE(26190), nullptr, uint32_t(0)); });
{ double i_24039 = std::floor((a2_23992 / 1.7));
for (; (i_24039 < (b_23993 / 1.7)); (i_24039 = (i_24039 + 1.0))) {
{
Value R6_24040 = ({ const Value t41349[] = {get(world_22127, NM(492), SITE(26191)), Value(1001.0), Value(i_24039)}; call(G.hash_268, undefined, t41349, uint32_t(3)); });
if (less(R6_24040, Value(0.4), 1)) {
continue;
}
double X_24041 = (({ double t41350 = i_24039; (t41350 + (num(R6_24040) / 0.4)); }) * 1.7); Value x_24042 = f2588(Value(X_24041), Value((num(z_23990) - 0.8)), carX_22156, s2_22148, f3_22146, dz_22138); double y_24043 = ({ Value t41353 = ({ const Value t41351 = world_22127; ({ const Value t41352[] = {Value(X_24041)}; invoke(t41351, NM(42), SITE(26192), t41352, uint32_t(1)); }); }); f2589(t41353, Value((num(z_23990) - 0.8)), yh_22158, H0_22155, f3_22146, dz_22138); }); double u_24044 = ((0.2 + (0.9 * num(R6_24040))) * m3_23991);
(void)({ const Value t41354 = c2_22125->v; ({ const Value t41355[] = {Value((num(x_24042) - u_24044)), Value(y_24043)}; invoke(t41354, NM(326), SITE(26193), t41355, uint32_t(2)); }); });
(void)({ const Value t41356 = c2_22125->v; ({ const Value t41357[] = {Value((num(x_24042) - (u_24044 * 0.6))), Value((y_24043 - (u_24044 * 0.8)))}; invoke(t41356, NM(276), SITE(26194), t41357, uint32_t(2)); }); });
(void)({ const Value t41358 = c2_22125->v; ({ const Value t41359[] = {add(x_24042, Value((u_24044 * 0.4))), Value((y_24043 - (u_24044 * 0.9)))}; invoke(t41358, NM(276), SITE(26195), t41359, uint32_t(2)); }); });
(void)({ const Value t41360 = c2_22125->v; ({ const Value t41361[] = {add(add(x_24042, Value(u_24044)), Value((blur3_23996 * 0.2))), Value(y_24043)}; invoke(t41360, NM(276), SITE(26196), t41361, uint32_t(2)); }); });
}
} }
(void)({ Value t41365 = c2_22125->v; ({ const Value t41364 = ({ const Value t41362[] = {({ const Value t41363[] = {col_23999, G.BLACK8_2646, Value(0.24)}; call(G.mixc3_2567, undefined, t41363, uint32_t(3)); })}; call(G.css2_2566, undefined, t41362, uint32_t(1)); }); set(t41365, NM(27), t41364, SITE(26197)); t41364; }); });
(void)({ const Value t41366 = c2_22125->v; invoke(t41366, NM(204), SITE(26198), nullptr, uint32_t(0)); });
(void)({ const Value t41367 = c2_22125->v; invoke(t41367, NM(35), SITE(26199), nullptr, uint32_t(0)); });
(void)({ const Value t41368 = c2_22125->v; ({ const Value t41369[] = {Value(((-0.05) * m3_23991)), Value(((-0.07) * m3_23991))}; invoke(t41368, NM(187), SITE(26200), t41369, uint32_t(2)); }); });
(void)({ const Value t41370 = c2_22125->v; invoke(t41370, NM(121), SITE(26201), nullptr, uint32_t(0)); });
(void)({ Value t41374 = c2_22125->v; ({ const Value t41373 = ({ const Value t41371[] = {({ const Value t41372[] = {col_23999, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22183->v, NM(576), SITE(26202)))))}; call(G.mixc3_2567, undefined, t41372, uint32_t(3)); })}; call(G.css2_2566, undefined, t41371, uint32_t(1)); }); set(t41374, NM(27), t41373, SITE(26203)); t41373; }); });
(void)({ const Value t41375 = c2_22125->v; invoke(t41375, NM(204), SITE(26204), nullptr, uint32_t(0)); });
(void)({ const Value t41376 = c2_22125->v; invoke(t41376, NM(40), SITE(26205), nullptr, uint32_t(0)); });
return undefined;
}
// near32 82146
Value f2602(Value key7_24779, Box* now4_22208, Box* RG_22139, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* doy_22172) { Globals& G = *now_; 
return ({ const Value t43222[] = {f2601(element(element(RG_22139->v, ra_22178->v), key7_24779), doy_22172), f2601(element(element(RG_22139->v, rb_22179->v), key7_24779), doy_22172), rt_22180->v}; call(G.mixc3_2567, undefined, t43222, uint32_t(3)); });
}
// orb 82276
Value f2631(Value o_24882, double r4_24883, Value moon3_24884, Value turn9_24857, Value box11_22126, Box* k_22145, Box* here3_22153, Box* L5_22183, Value world_22127, Box* sunEl_22165, Box* c2_22125, Box* view10_22163, Value st6_22128, Box* w_22130, Box* f3_22146, Value cx_24856, Box* yh_22158, Box* RG_22139, Box* ra_22178, Box* rt_22180, Box* rb_22179) { Globals& G = *now_; 
Value p_24885 = ({ Value t43323 = get(o_24882, NM(608), SITE(27336)); f2629(t43323, ({ Value t43322 = get(o_24882, NM(605), SITE(27337)); add(t43322, Value(({ double t43321 = (1.7 * G.RAD8_2630); (t43321 * (1.0 - num(({ const Value t43319[] = {Value(({ Value t43320 = get(o_24882, NM(605), SITE(27338)); (num(t43320) / G.RAD8_2630); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43319, uint32_t(3)); })))); }))); }), view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158); });
if (((!truthy(p_24885) || less(get(o_24882, NM(605), SITE(27339)), Value((-0.06)), 0)) || ({ Value t43325 = element(p_24885, 1.0); less(t43325, Value(({ Value t43324 = get(box11_22126, NM(8), SITE(27340)); (num(t43324) - Jmax((9.0 * r4_24883), ((118.0 * num(k_22145->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43326 = listOf(p_24885); Value X_24886 = element(t43326, 0.0); Value Y2_24887 = element(t43326, 1.0); double a2_24888 = ({ double t43334 = ({ double t43331 = ({ double t43329 = (truthy(moon3_24884) ? (1.0 - num(({ const Value t43327[] = {get(here3_22153->v, NM(533), SITE(27341)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43327, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22153->v, NM(533), SITE(27342)))))); (t43329 * num((truthy(moon3_24884) ? ({ const Value t43328[] = {Value(0.4), Value(1.0), get(L5_22183->v, NM(607), SITE(27343))}; call(G.mix3_265, undefined, t43328, uint32_t(3)); }) : Value(1.0)))); }); (t43331 * (1.0 - num(({ const Value t43330[] = {get(L5_22183->v, NM(1250), SITE(27344)), Value((truthy(moon3_24884) ? 0.1 : 0.35)), Value((truthy(moon3_24884) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43330, uint32_t(3)); })))); }); (t43334 * (truthy(get(get(world_22127, NM(104), SITE(27346)), NM(64), SITE(27347))) ? (1.0 - ({ Value t43333 = f2593(TX(1971), RG_22139, ra_22178, rt_22180, rb_22179); (num(t43333) * num(({ const Value t43332[] = {Value((-num(get(o_24882, NM(605), SITE(27345))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43332, uint32_t(3)); }))); })) : 1.0)); }); double low9_24889 = (1.0 - num(({ const Value t43335[] = {get(o_24882, NM(605), SITE(27348)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43335, uint32_t(3)); })));
if (!truthy(moon3_24884)) {
{
double R6_24892 = ({ double t43337 = ((118.0 * num(k_22145->v)) / 11.0); (t43337 * num(({ const Value t43336[] = {Value(0.75), Value(1.0), get(L5_22183->v, NM(863), SITE(27349))}; call(G.mix3_265, undefined, t43336, uint32_t(3)); }))); }); double A4_24893 = ({ double t43340 = (a2_24888 * num(({ const Value t43338[] = {Value(0.3), Value(0.62), get(L5_22183->v, NM(863), SITE(27350))}; call(G.mix3_265, undefined, t43338, uint32_t(3)); }))); (t43340 * num(({ const Value t43339[] = {sunEl_22165->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43339, uint32_t(3)); }))); }); Value h5_24894 = ({ const Value t43341 = c2_22125->v; ({ const Value t43342[] = {X_24886, Y2_24887, Value(0.0), X_24886, Y2_24887, Value(R6_24892)}; invoke(t43341, NM(44), SITE(27351), t43342, uint32_t(6)); }); }); Value q2_24895 = ({ const Value t43343[] = {get(L5_22183->v, NM(349), SITE(27352)), G.WHITE10_2643, Value((0.35 * num(({ const Value t43344[] = {sunEl_22165->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43344, uint32_t(3)); }))))}; call(G.mixc3_2567, undefined, t43343, uint32_t(3)); });
(void)({ const Value t43345 = h5_24894; ({ const Value t43346[] = {Value(0.0), ({ const Value t43347[] = {q2_24895, Value(A4_24893)}; call(G.css2_2566, undefined, t43347, uint32_t(2)); })}; invoke(t43345, NM(45), SITE(27353), t43346, uint32_t(2)); }); });
(void)({ const Value t43348 = h5_24894; ({ const Value t43349[] = {Value(0.1), ({ const Value t43350[] = {q2_24895, Value((A4_24893 * 0.62))}; call(G.css2_2566, undefined, t43350, uint32_t(2)); })}; invoke(t43348, NM(45), SITE(27354), t43349, uint32_t(2)); }); });
(void)({ const Value t43351 = h5_24894; ({ const Value t43352[] = {Value(0.3), ({ const Value t43353[] = {get(L5_22183->v, NM(349), SITE(27355)), Value((A4_24893 * 0.25))}; call(G.css2_2566, undefined, t43353, uint32_t(2)); })}; invoke(t43351, NM(45), SITE(27356), t43352, uint32_t(2)); }); });
(void)({ const Value t43354 = h5_24894; ({ const Value t43355[] = {Value(0.62), ({ const Value t43356[] = {get(L5_22183->v, NM(349), SITE(27357)), Value((A4_24893 * 0.06))}; call(G.css2_2566, undefined, t43356, uint32_t(2)); })}; invoke(t43354, NM(45), SITE(27358), t43355, uint32_t(2)); }); });
(void)({ const Value t43357 = h5_24894; ({ const Value t43358[] = {Value(1.0), ({ const Value t43359[] = {get(L5_22183->v, NM(349), SITE(27359)), Value(0.0)}; call(G.css2_2566, undefined, t43359, uint32_t(2)); })}; invoke(t43357, NM(45), SITE(27360), t43358, uint32_t(2)); }); });
(void)({ const Value t43360 = h5_24894; set(c2_22125->v, NM(27), t43360, SITE(27361)); t43360; });
(void)({ const Value t43361 = c2_22125->v; ({ const Value t43362[] = {Value((num(X_24886) - R6_24892)), Value((num(Y2_24887) - R6_24892)), Value((2.0 * R6_24892)), Value((2.0 * R6_24892))}; invoke(t43361, NM(46), SITE(27362), t43362, uint32_t(4)); }); });
}
}
Value gl_24890 = ({ const Value t43363 = c2_22125->v; ({ const Value t43364[] = {X_24886, Y2_24887, Value((r4_24883 * 0.6)), X_24886, Y2_24887, Value((r4_24883 * 9.0))}; invoke(t43363, NM(44), SITE(27363), t43364, uint32_t(6)); }); }); Value col_24891 = (truthy(moon3_24884) ? ({ const Value t43365[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24889)}; call(G.mixc3_2567, undefined, t43365, uint32_t(3)); }) : get(L5_22183->v, NM(349), SITE(27364)));
{
double g0_24896 = ((truthy(moon3_24884) ? ({ double t43366 = (0.26 * num(get(L5_22183->v, NM(607), SITE(27365)))); (t43366 * num(get(o_24882, NM(66), SITE(27366)))); }) : 0.2) * a2_24888);
(void)({ const Value t43367 = gl_24890; ({ const Value t43368[] = {Value(0.0), ({ const Value t43369[] = {col_24891, Value(g0_24896)}; call(G.css2_2566, undefined, t43369, uint32_t(2)); })}; invoke(t43367, NM(45), SITE(27367), t43368, uint32_t(2)); }); });
if (truthy(moon3_24884)) {
{
(void)({ const Value t43370 = gl_24890; ({ const Value t43371[] = {Value(0.12), ({ const Value t43372[] = {col_24891, Value((g0_24896 * 0.52))}; call(G.css2_2566, undefined, t43372, uint32_t(2)); })}; invoke(t43370, NM(45), SITE(27368), t43371, uint32_t(2)); }); });
(void)({ const Value t43373 = gl_24890; ({ const Value t43374[] = {Value(0.3), ({ const Value t43375[] = {col_24891, Value((g0_24896 * 0.22))}; call(G.css2_2566, undefined, t43375, uint32_t(2)); })}; invoke(t43373, NM(45), SITE(27369), t43374, uint32_t(2)); }); });
(void)({ const Value t43376 = gl_24890; ({ const Value t43377[] = {Value(0.6), ({ const Value t43378[] = {col_24891, Value((g0_24896 * 0.06))}; call(G.css2_2566, undefined, t43378, uint32_t(2)); })}; invoke(t43376, NM(45), SITE(27370), t43377, uint32_t(2)); }); });
}
}
(void)({ const Value t43379 = gl_24890; ({ const Value t43380[] = {Value(1.0), ({ const Value t43381[] = {col_24891, Value(0.0)}; call(G.css2_2566, undefined, t43381, uint32_t(2)); })}; invoke(t43379, NM(45), SITE(27371), t43380, uint32_t(2)); }); });
}
(void)({ const Value t43382 = gl_24890; set(c2_22125->v, NM(27), t43382, SITE(27372)); t43382; });
(void)({ const Value t43383 = c2_22125->v; ({ const Value t43384[] = {Value((num(X_24886) - (r4_24883 * 9.0))), Value((num(Y2_24887) - (r4_24883 * 9.0))), Value((r4_24883 * 18.0)), Value((r4_24883 * 18.0))}; invoke(t43383, NM(46), SITE(27373), t43384, uint32_t(4)); }); });
(void)({ Value t43387 = c2_22125->v; ({ const Value t43386 = ({ const Value t43385[] = {col_24891, Value((0.95 * a2_24888))}; call(G.css2_2566, undefined, t43385, uint32_t(2)); }); set(t43387, NM(27), t43386, SITE(27374)); t43386; }); });
if (!truthy(moon3_24884)) {
{
double seen4_24897 = (a2_24888 * (1.0 - num(({ const Value t43388[] = {get(here3_22153->v, NM(533), SITE(27375)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43388, uint32_t(3)); }))));
if ((seen4_24897 < 0.01)) {
return undefined;
}
double R6_24898 = (r4_24883 * 1.5); Value q2_24899 = ({ const Value t43389 = c2_22125->v; ({ const Value t43390[] = {X_24886, Y2_24887, Value(0.0), X_24886, Y2_24887, Value(R6_24898)}; invoke(t43389, NM(44), SITE(27376), t43390, uint32_t(6)); }); }); Value core2_24900 = ({ const Value t43391[] = {get(L5_22183->v, NM(349), SITE(27377)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43392[] = {Value(0.45), Value(0.95), ({ const Value t43393[] = {sunEl_22165->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43393, uint32_t(3)); })}; call(G.mix3_265, undefined, t43392, uint32_t(3)); })}; call(G.mixc3_2567, undefined, t43391, uint32_t(3)); });
(void)({ const Value t43394 = q2_24899; ({ const Value t43395[] = {Value(0.0), ({ const Value t43396[] = {core2_24900, Value(seen4_24897)}; call(G.css2_2566, undefined, t43396, uint32_t(2)); })}; invoke(t43394, NM(45), SITE(27378), t43395, uint32_t(2)); }); });
(void)({ const Value t43397 = q2_24899; ({ const Value t43398[] = {Value(0.46), ({ const Value t43399[] = {core2_24900, Value(seen4_24897)}; call(G.css2_2566, undefined, t43399, uint32_t(2)); })}; invoke(t43397, NM(45), SITE(27379), t43398, uint32_t(2)); }); });
(void)({ const Value t43400 = q2_24899; ({ const Value t43401[] = {Value(0.64), ({ const Value t43402[] = {({ const Value t43403[] = {core2_24900, get(L5_22183->v, NM(349), SITE(27380)), Value(0.35)}; call(G.mixc3_2567, undefined, t43403, uint32_t(3)); }), Value((0.82 * seen4_24897))}; call(G.css2_2566, undefined, t43402, uint32_t(2)); })}; invoke(t43400, NM(45), SITE(27381), t43401, uint32_t(2)); }); });
(void)({ const Value t43404 = q2_24899; ({ const Value t43405[] = {Value(0.8), ({ const Value t43406[] = {get(L5_22183->v, NM(349), SITE(27382)), Value((0.3 * seen4_24897))}; call(G.css2_2566, undefined, t43406, uint32_t(2)); })}; invoke(t43404, NM(45), SITE(27383), t43405, uint32_t(2)); }); });
(void)({ const Value t43407 = q2_24899; ({ const Value t43408[] = {Value(1.0), ({ const Value t43409[] = {get(L5_22183->v, NM(349), SITE(27384)), Value(0.0)}; call(G.css2_2566, undefined, t43409, uint32_t(2)); })}; invoke(t43407, NM(45), SITE(27385), t43408, uint32_t(2)); }); });
(void)({ const Value t43410 = q2_24899; set(c2_22125->v, NM(27), t43410, SITE(27386)); t43410; });
(void)({ const Value t43411 = c2_22125->v; invoke(t43411, NM(119), SITE(27387), nullptr, uint32_t(0)); });
(void)({ const Value t43412 = c2_22125->v; ({ const Value t43413[] = {X_24886, Y2_24887, Value(R6_24898), Value(0.0), Value(G.TAU35_2629)}; invoke(t43412, NM(275), SITE(27388), t43413, uint32_t(5)); }); });
(void)({ const Value t43414 = c2_22125->v; invoke(t43414, NM(204), SITE(27389), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43421 = c2_22125->v; ({ const Value t43420 = ({ const Value t43415[] = {({ const Value t43416[] = {col_24891, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2567, undefined, t43416, uint32_t(3)); }), Value(({ double t43419 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43417[] = {get(o_24882, NM(66), SITE(27390)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43417, uint32_t(3)); }))))) * a2_24888); (t43419 * num(({ const Value t43418[] = {get(L5_22183->v, NM(607), SITE(27391)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43418, uint32_t(3)); }))); }))}; call(G.css2_2566, undefined, t43415, uint32_t(2)); }); set(t43421, NM(27), t43420, SITE(27392)); t43420; }); });
(void)({ const Value t43422 = c2_22125->v; invoke(t43422, NM(119), SITE(27393), nullptr, uint32_t(0)); });
(void)({ const Value t43423 = c2_22125->v; ({ const Value t43424[] = {X_24886, Y2_24887, Value(r4_24883), Value(0.0), Value(G.TAU35_2629)}; invoke(t43423, NM(275), SITE(27394), t43424, uint32_t(5)); }); });
(void)({ const Value t43425 = c2_22125->v; invoke(t43425, NM(204), SITE(27395), nullptr, uint32_t(0)); });
(void)({ const Value t43426 = c2_22125->v; invoke(t43426, NM(35), SITE(27396), nullptr, uint32_t(0)); });
(void)({ const Value t43427 = c2_22125->v; ({ const Value t43428[] = {X_24886, Y2_24887}; invoke(t43427, NM(187), SITE(27397), t43428, uint32_t(2)); }); });
(void)({ const Value t43429 = c2_22125->v; ({ const Value t43430[] = {Value(({ double t43432 = ((truthy(get(o_24882, NM(772), SITE(27398))) ? 1.0 : (-1.0)) * 0.55); (t43432 * (1.0 - num(({ const Value t43431[] = {get(o_24882, NM(605), SITE(27399)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43431, uint32_t(3)); })))); }))}; invoke(t43429, NM(279), SITE(27400), t43430, uint32_t(1)); }); });
if (!truthy(get(o_24882, NM(772), SITE(27401)))) {
(void)({ const Value t43433 = c2_22125->v; ({ const Value t43434[] = {Value((-1.0)), Value(1.0)}; invoke(t43433, NM(188), SITE(27402), t43434, uint32_t(2)); }); });
}
(void)({ Value t43438 = c2_22125->v; ({ const Value t43437 = ({ const Value t43435[] = {(less(get(o_24882, NM(66), SITE(27403)), Value(0.4), 0) ? ({ const Value t43436[] = {col_24891, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2567, undefined, t43436, uint32_t(3)); }) : col_24891), Value(Jmin(1.0, ((less(get(o_24882, NM(66), SITE(27404)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24888)))}; call(G.css2_2566, undefined, t43435, uint32_t(2)); }); set(t43438, NM(27), t43437, SITE(27405)); t43437; }); });
(void)({ const Value t43439 = c2_22125->v; invoke(t43439, NM(119), SITE(27406), nullptr, uint32_t(0)); });
(void)({ const Value t43440 = c2_22125->v; ({ const Value t43441[] = {Value(0.0), Value(0.0), Value(r4_24883), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43440, NM(275), SITE(27407), t43441, uint32_t(5)); }); });
(void)({ const Value t43442 = c2_22125->v; ({ const Value t43443[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24882, NM(66), SITE(27408))))))) * r4_24883)), Value(r4_24883), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24882, NM(66), SITE(27409)), Value(0.5), 0))}; invoke(t43442, NM(324), SITE(27410), t43443, uint32_t(8)); }); });
(void)({ const Value t43444 = c2_22125->v; invoke(t43444, NM(204), SITE(27411), nullptr, uint32_t(0)); });
(void)({ const Value t43445 = c2_22125->v; invoke(t43445, NM(40), SITE(27412), nullptr, uint32_t(0)); });
return undefined;
}
// open11 82888
Value f2666(Value k2_25028, Box* land2_22143, Box* n3_25000, Box* f3_22146, double i0_25003, Value R6_25006, Value lv_25025) { 
Value q2_25029 = ({ const Value t43577 = land2_22143->v; ({ const Value t43578[] = {n3_25000->v, f3_22146->v, add(Value(i0_25003), k2_25028)}; invoke(t43577, NM(1498), SITE(27519), t43578, uint32_t(3)); }); });
return ({ const Value t43580 = element(get(R6_25006, NM(724), SITE(27520)), q2_25029); !truthy(t43580) ? t43580 : Value(({ Value t43579 = element(get(R6_25006, NM(140), SITE(27521)), q2_25029); less(t43579, add(lv_25025, Value(0.1)), 0); })); });
}
Value w2666(const Call& c) { (void)c; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_25003 = num(c.fn->held_()[3]); const Value R6_25006 = c.fn->held_()[4]; const Value lv_25025 = c.fn->held_()[5]; return Value(f2666(c[0], land2_22143, n3_25000, f3_22146, i0_25003, R6_25006, lv_25025)); }
// wash2 90401
Value f2813(Value K2_25875, Value Y_25876, Value i0_25877, Value N8_25878, Value x02_25879, Value dx_25880, Value SP_25881) { Globals& G = *now_; 
const Value t45055 = K2_25875; needObject(t45055); Value c2_25882 = get(t45055, NM(186), SITE(28583)); Value css12_25883 = get(t45055, NM(555), SITE(28584)); Value mixc18_25884 = get(t45055, NM(556), SITE(28585)); Value L5_25885 = get(t45055, NM(207), SITE(28586)); Value busy3_25886 = ({ const Value t45056 = get(K2_25875, NM(450), SITE(28587)); ({ const Value t45057[] = {Value(function(w2814, "", 1, {}, 2))}; invoke(t45056, NM(70), SITE(28588), t45057, uint32_t(1)); }); }); Value sd_25888 = get(get(K2_25875, NM(500), SITE(28589)), NM(492), SITE(28590)); double z_25889 = 62.0; double m3_25890 = ({ Value t45058 = get(K2_25875, NM(116), SITE(28591)); (num(t45058) / num(add(Value(z_25889), get(K2_25875, NM(587), SITE(28592))))); }); Value wet7_25891 = ({ const Value t45059[] = {get(get(K2_25875, NM(501), SITE(28593)), NM(754), SITE(28594)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t45059, uint32_t(3)); }); Value top3_25892 = Value(array()); Value low9_25893 = Value(array());
{ double i_25910 = 0.0;
for (; less(Value(i_25910), N8_25878, 0); (i_25910 = (i_25910 + 1.0))) {
{
double X_25911 = (num(add(i0_25877, Value(i_25910))) * num(dx_25880)); double on14_25912 = ({ Value t45063 = ({ const Value t45061[] = {({ const Value t45062[] = {sd_25888, Value(1810.0), Value((X_25911 / 900.0))}; call(G.noise_269, undefined, t45062, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t45061, uint32_t(3)); }); (num(t45063) * num(f2815(X_25911, busy3_25886))); });
if ((on14_25912 < 0.05)) {
{
(void)f2817(top3_25892, c2_25882, low9_25893, css12_25883, K2_25875, z_25889, L5_25885, mixc18_25884, wet7_25891, sd_25888, m3_25890);
continue;
}
}
Value x_25913 = add(x02_25879, Value((i_25910 * num(SP_25881)))); Value y_25914 = ({ Value t45065 = element(Y_25876, i_25910); add(t45065, Value(((1.4 + (1.3 * num(({ const Value t45064[] = {sd_25888, Value(1811.0), Value((X_25911 / 46.0))}; call(G.noise_269, undefined, t45064, uint32_t(3)); })))) * m3_25890))); }); double w_25915 = ((((2.2 + (1.2 * num(({ const Value t45066[] = {sd_25888, Value(1813.0), Value((X_25911 / 31.0))}; call(G.noise_269, undefined, t45066, uint32_t(3)); })))) * m3_25890) * 0.62) * on14_25912);
(void)({ const Value t45067 = top3_25892; ({ const Value t45068[] = {listed({x_25913, y_25914, Value(X_25911), Value(on14_25912)})}; invoke(t45067, NM(2), SITE(28595), t45068, uint32_t(1)); }); });
(void)({ const Value t45069 = low9_25893; ({ const Value t45070[] = {listed({x_25913, add(add(y_25914, Value(w_25915)), Value(((0.5 * m3_25890) * on14_25912)))})}; invoke(t45069, NM(2), SITE(28596), t45070, uint32_t(1)); }); });
}
} }
(void)f2817(top3_25892, c2_25882, low9_25893, css12_25883, K2_25875, z_25889, L5_25885, mixc18_25884, wet7_25891, sd_25888, m3_25890);
return undefined;
}
// function 91950
Value w2861(const Call& c) { (void)c;     Value p_26245 = c[0]; Value q2_26246 = c[1]; 
return Value(({ Value t45841 = element(p_26245, 1.0); (num(t45841) - num(element(q2_26246, 1.0))); }));
}
// function 92341
Value w2903(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26501 = c.fn->held_()[0];  Value q2_26504 = c[0]; 
return ({ const Value t46321[] = {K2_26501, q2_26504}; call(G.typeOf_2934, undefined, t46321, uint32_t(2)); });
}
// r4 100107
Value f3056(Value n3_27612, double i_27599) { Globals& G = *now_; 
return ({ const Value t48826[] = {Value(i_27599), add(Value(8800.0), n3_27612)}; call(G.hash_268, undefined, t48826, uint32_t(2)); });
}
Value w3056(const Call& c) { (void)c; const double i_27599 = num(c.fn->held_()[0]); return Value(f3056(c[0], i_27599)); }
// function 100671
Value w3086(const Call& c) { (void)c;   const Value K2_27751 = c.fn->held_()[0]; const Value X_27757 = c.fn->held_()[1]; const Value i_27755 = c.fn->held_()[2];   
{ double j_27803 = 0.0;
for (; (j_27803 < 4.0); (j_27803 = (j_27803 + 1.0))) {
(void)({ const Value t49192 = K2_27751; ({ const Value t49193[] = {({ Value t49194 = add(X_27757, Value(2.0)); add(t49194, Value((j_27803 * 1.5))); }), Value(59.4), ({ Obj* t49195 = object(4); copyInto(t49195, ({ const Value t49196 = K2_27751; ({ const Value t49197[] = {Value(double(i32(num(add(i_27755, Value(j_27803)))) & i32(1023.0)))}; invoke(t49196, NM(631), SITE(31030), t49197, uint32_t(1)); }); })); t49195->put(NM(361), (truthy(double(i32(j_27803) & i32(1.0))) ? TX(1320) : TX(500))); t49195->put(NM(801), TX(1384)); t49195->put(NM(370), Value((truthy(double(i32(j_27803) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49195}; })}; invoke(t49192, NM(505), SITE(31031), t49193, uint32_t(3)); }); });
} }
return undefined;
}
// shops 103972
Value f3210(double a2_28912, double w_28913, double h4_28914, double i_28885, Value P15_28882, Value K2_28881, Value L5_28888, bool big4_28891, double X_28887) { Globals& G = *now_; if (missing(h4_28914)) h4_28914 = 3.4; 
double n3_28915 = Jmax(2.0, double(i32((w_28913 / 4.6)) | i32(0.0)));
{ double e_28916 = 0.0;
for (; (e_28916 < n3_28915); (e_28916 = (e_28916 + 1.0))) {
{
double x_28917 = (a2_28912 + ((w_28913 * e_28916) / n3_28915)); double ww_28918 = ((w_28913 / n3_28915) - 0.15); Value q2_28919 = ({ Value t51684 = G.NEON3_3181; element(t51684, ({ Value t51683 = G.COLS3_3182; element(t51683, Jmod(double(i32((i_28885 + e_28916)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51685 = P15_28882; ({ const Value t51686[] = {Value(x_28917), Value(0.0), Value(ww_28918), Value(h4_28914), ({ const Value t51687 = K2_28881; ({ const Value t51688[] = {({ const Value t51689 = K2_28881; ({ const Value t51690[] = {({ const Value t51691 = L5_28888; ({ const Value t51692[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51691, NM(193), SITE(32423), t51692, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51695 = (0.8 * num(get(L5_28888, NM(65), SITE(32424)))); (t51695 * num(({ const Value t51693 = L5_28888; ({ const Value t51694[] = {Value(0.3), Value(0.6)}; invoke(t51693, NM(154), SITE(32425), t51694, uint32_t(2)); }); }))); }))}; invoke(t51689, NM(556), SITE(32426), t51690, uint32_t(3)); }); })}; invoke(t51687, NM(555), SITE(32427), t51688, uint32_t(1)); }); })}; invoke(t51685, NM(476), SITE(32428), t51686, uint32_t(5)); }); });
(void)({ const Value t51696 = P15_28882; ({ const Value t51697[] = {Value(x_28917), Value((h4_28914 - 0.75)), Value(ww_28918), Value(0.75), ({ const Value t51698 = K2_28881; ({ const Value t51699[] = {({ const Value t51700 = K2_28881; ({ const Value t51701[] = {({ const Value t51702 = L5_28888; ({ const Value t51703[] = {({ const Value t51704 = K2_28881; ({ const Value t51705[] = {q2_28919, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51704, NM(556), SITE(32429), t51705, uint32_t(3)); }); })}; invoke(t51702, NM(193), SITE(32430), t51703, uint32_t(1)); }); }), q2_28919, Value((0.55 * num(get(L5_28888, NM(65), SITE(32431)))))}; invoke(t51700, NM(556), SITE(32432), t51701, uint32_t(3)); }); })}; invoke(t51698, NM(555), SITE(32433), t51699, uint32_t(1)); }); })}; invoke(t51696, NM(476), SITE(32434), t51697, uint32_t(5)); }); });
if (big4_28891) {
{
Value name_28920 = ({ const Value t51706[] = {K2_28881, Value((X_28887 + x_28917)), Value(((i_28885 * 3.0) + e_28916))}; call(G.shopAt_3230, undefined, t51706, uint32_t(3)); });
(void)({ const Value t51707 = P15_28882; ({ const Value t51708[] = {name_28920, Value((x_28917 + (ww_28918 / 2.0))), Value((h4_28914 - 0.58)), ({ const Value t51709[] = {name_28920, Value((ww_28918 - 0.4)), Value(0.44)}; call(G.fitOf_1007, undefined, t51709, uint32_t(3)); }), ({ const Value t51710 = K2_28881; ({ const Value t51711[] = {G.WHITE15_3262, Value(0.95)}; invoke(t51710, NM(555), SITE(32435), t51711, uint32_t(2)); }); })}; invoke(t51707, NM(39), SITE(32436), t51708, uint32_t(5)); }); });
if (less(({ const Value t51712[] = {Value(i_28885), Value(e_28916), Value(4.0)}; call(G.hash_268, undefined, t51712, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51713 = K2_28881; ({ const Value t51714[] = {Value(((X_28887 + x_28917) + (ww_28918 * 0.5))), Value(60.0), ({ Obj* t51715 = object(3); copyInto(t51715, ({ const Value t51716 = K2_28881; ({ const Value t51717[] = {Value(((i_28885 * 5.0) + e_28916))}; invoke(t51716, NM(631), SITE(32437), t51717, uint32_t(1)); }); })); t51715->put(NM(361), (less(({ const Value t51718[] = {Value(i_28885), Value(e_28916), Value(5.0)}; call(G.hash_268, undefined, t51718, uint32_t(3)); }), Value(0.4), 0) ? TX(498) : TX(500))); t51715->put(NM(370), Value((truthy(double(i32(e_28916) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51715}; })}; invoke(t51713, NM(505), SITE(32438), t51714, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// blanketman 106468
Value f3275(Value K2_29470, Value X_29471, Value z_29472, Value i_29473, Value dir_29474, Value walk6_29475) { Globals& G = *now_; if (missing(dir_29474)) dir_29474 = Value(1.0); 
(void)({ const Value t52773 = K2_29470; ({ const Value t52774[] = {X_29471, z_29472, ({ Obj* t52775 = object(3); copyInto(t52775, ({ const Value t52776 = K2_29470; ({ const Value t52777[] = {i_29473}; invoke(t52776, NM(631), SITE(33010), t52777, uint32_t(1)); }); })); t52775->put(NM(370), dir_29474); t52775->put(NM(496), walk6_29475); Value{t52775}; })}; invoke(t52773, NM(505), SITE(33011), t52774, uint32_t(3)); }); });
Value q2_29476 = ({ Value t52778 = G.WOOL_3329; element(t52778, Jmod(double(i32(num(i_29473)) & i32(255.0)), 5.0)); }); Value P15_29477 = ({ const Value t52779[] = {K2_29470, X_29471, z_29472, dir_29474, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29476}; call(G.cloth_3327, undefined, t52779, uint32_t(6)); });
if (less(get(P15_29477, NM(302), SITE(33012)), Value(4.0), 1)) {
(void)({ const Value t52780 = P15_29477; ({ const Value t52781[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52782 = K2_29470; ({ const Value t52783[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52782, NM(555), SITE(33013), t52783, uint32_t(2)); }); }), Value(1.0)}; invoke(t52780, NM(210), SITE(33014), t52781, uint32_t(3)); }); });
}
(void)({ const Value t52784[] = {K2_29470, P15_29477, Value(0.02), Value(1.7)}; call(G.strawhat_3328, undefined, t52784, uint32_t(4)); });
return undefined;
}
// H7 112033
double f3348(double X_30211, Value sd_30199, Value F6_30198, Value n3_30181) { Globals& G = *now_; 
Value q2_30212 = f3347(X_30211, sd_30199, n3_30181, F6_30198);
return (less(q2_30212, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54267[] = {sd_30199, Value(1767.0), Value(std::floor((X_30211 / num(F6_30198))))}; call(G.hash_268, undefined, t54267, uint32_t(3)); })))) : (less(q2_30212, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 117713
Value w3527(const Call& c) { (void)c;   const Value K2_31433 = c.fn->held_()[0]; const Value Q6_31434 = c.fn->held_()[1]; const Value U2_31435 = c.fn->held_()[2];   
return f3536(K2_31433, Q6_31434, U2_31435, 58.2);
}
// heap4 117777
Value f3534(Value K2_31493, Value Q6_31494, Value U2_31495, Value X_31496, Value i_31497) { Globals& G = *now_; 
if (truthy(get(K2_31493, NM(1725), SITE(35749)))) {
return ({ const Value t57340[] = {K2_31493, Q6_31494, TX(1807), G.heap4_7831, X_31496, Value(55.0), i_31497, Value(22.0), Value(7.0)}; call(G.still6_3726, undefined, t57340, uint32_t(9)); });
}
double z_31498 = 55.0; const Value t57342 = listOf(({ const Value t57341[] = {K2_31493, Q6_31494, U2_31495, X_31496, Value(z_31498)}; call(G.spot3_3727, undefined, t57341, uint32_t(5)); })); Value P15_31499 = element(t57342, 0.0); Value m3_31500 = element(t57342, 1.0); Value t_31501 = element(t57342, 2.0); const Value t57343 = K2_31493; needObject(t57343); Value time_31502 = get(t57343, NM(502), SITE(35750)); double u_31503 = Jmod(num(({ double t57345 = (num(time_31502) * 0.09); add(Value(t57345), ({ const Value t57344[] = {i_31497, Value(4.0)}; call(G.hash_268, undefined, t57344, uint32_t(2)); })); })), 1.0); Value reach9_31504 = ((u_31503 < 0.5) ? ({ const Value t57346[] = {Value(u_31503), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57346, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57347[] = {Value(u_31503), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57347, uint32_t(3)); }))))); bool full_31505 = ((u_31503 > 0.3) && (u_31503 < 0.88));
(void)({ const Value t57348 = P15_31499; ({ const Value t57349[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57350[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31501, undefined, t57350, uint32_t(1)); })}; invoke(t57348, NM(562), SITE(35751), t57349, uint32_t(2)); }); });
{ double e2_31509 = 0.0;
for (; (e2_31509 < 14.0); (e2_31509 = (e2_31509 + 1.0))) {
(void)({ const Value t57352 = P15_31499; ({ const Value t57353[] = {Value((1.8 + (6.4 * num(({ const Value t57354[] = {i_31497, Value(e2_31509)}; call(G.hash_268, undefined, t57354, uint32_t(2)); }))))), Value((0.2 + ({ double t57357 = (1.6 * num(({ const Value t57355[] = {i_31497, Value(e2_31509), Value(2.0)}; call(G.hash_268, undefined, t57355, uint32_t(3)); }))); (t57357 * (1.0 - (std::fabs((num(({ const Value t57356[] = {i_31497, Value(e2_31509)}; call(G.hash_268, undefined, t57356, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57358[] = {i_31497, Value(e2_31509), Value(3.0)}; call(G.hash_268, undefined, t57358, uint32_t(3)); }))))), ({ const Value t57359[] = {(truthy(Jmod(e2_31509, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31501, undefined, t57359, uint32_t(1)); }), Value(true)}; invoke(t57352, NM(349), SITE(35752), t57353, uint32_t(5)); }); });
} }
(void)({ const Value t57360 = P15_31499; ({ const Value t57361[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57362[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31501, undefined, t57362, uint32_t(1)); }), Value(true)}; invoke(t57360, NM(476), SITE(35753), t57361, uint32_t(6)); }); });
(void)({ const Value t57363 = P15_31499; ({ const Value t57364[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57365[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31501, undefined, t57365, uint32_t(1)); }), Value(true)}; invoke(t57363, NM(476), SITE(35754), t57364, uint32_t(6)); }); });
(void)({ const Value t57366 = P15_31499; ({ const Value t57367[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57368[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31501, undefined, t57368, uint32_t(1)); }), Value(true)}; invoke(t57366, NM(476), SITE(35755), t57367, uint32_t(6)); }); });
(void)({ const Value t57369 = P15_31499; ({ const Value t57370[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57371 = K2_31493; ({ const Value t57372[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57371, NM(555), SITE(35756), t57372, uint32_t(2)); }); }), Value(true)}; invoke(t57369, NM(476), SITE(35757), t57370, uint32_t(6)); }); });
Value a2_31506 = ({ const Value t57373[] = {Value(1.15), Value(0.5), reach9_31504}; call(G.mix3_265, undefined, t57373, uint32_t(3)); }); Value e_31507 = listed({Value(((-1.8) + (std::cos(num(a2_31506)) * 3.0))), Value((1.5 + (std::sin(num(a2_31506)) * 3.0)))}); Value q2_31508 = listed({({ Value t57375 = element(e_31507, 0.0); add(t57375, ({ const Value t57374[] = {Value(0.5), Value(2.0), reach9_31504}; call(G.mix3_265, undefined, t57374, uint32_t(3)); })); }), Value(({ Value t57377 = element(e_31507, 1.0); (num(t57377) - num(({ const Value t57376[] = {Value(1.2), Value(2.2), reach9_31504}; call(G.mix3_265, undefined, t57376, uint32_t(3)); }))); }))});
(void)({ const Value t57378 = P15_31499; ({ const Value t57379[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31507, q2_31508})}), ({ const Value t57380[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31501, undefined, t57380, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31500))))}; invoke(t57378, NM(210), SITE(35758), t57379, uint32_t(3)); }); });
(void)({ const Value t57381 = P15_31499; ({ const Value t57382[] = {listed({listed({Value((num(element(q2_31508, 0.0)) - 0.5)), add(element(q2_31508, 1.0), Value(0.1))}), listed({Value((num(element(q2_31508, 0.0)) - 0.35)), Value((num(element(q2_31508, 1.0)) - 0.75))}), listed({add(element(q2_31508, 0.0), Value(0.5)), Value((num(element(q2_31508, 1.0)) - 0.8))}), listed({add(element(q2_31508, 0.0), Value(0.6)), element(q2_31508, 1.0)})}), ({ const Value t57383[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31501, undefined, t57383, uint32_t(1)); })}; invoke(t57381, NM(562), SITE(35759), t57382, uint32_t(2)); }); });
if (full_31505) {
(void)({ const Value t57384 = P15_31499; ({ const Value t57385[] = {add(element(q2_31508, 0.0), Value(0.05)), add(element(q2_31508, 1.0), Value(0.05)), Value(0.4), ({ const Value t57386[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31501, undefined, t57386, uint32_t(1)); }), Value(true)}; invoke(t57384, NM(349), SITE(35760), t57385, uint32_t(5)); }); });
}
(void)({ const Value t57387[] = {K2_31493, P15_31499, Value(2.6), Value(0.8), Value(1.6), m3_31500, add(i_31497, Value(7.0)), Value(4.0)}; call(G.dusty_3728, undefined, t57387, uint32_t(8)); });
if (less(({ const Value t57388[] = {i_31497, Value(6.0)}; call(G.hash_268, undefined, t57388, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57392 = (num(X_31496) - 6.2); f3461(K2_31493, Value(t57392), Value((z_31498 - 0.1)), ({ Obj* t57389 = object(4); copyInto(t57389, ({ const Value t57390 = get(G.LOOKS3_3724, NM(1747), SITE(35761)); ({ const Value t57391[] = {Value(((num(i_31497) * 17.0) + 3.0))}; invoke(t57390, NM(256), SITE(35762), t57391, uint32_t(1)); }); })); t57389->put(NM(361), element(listed({TX(925), TX(1209), TX(2329)}), Jmod(std::fabs(num(i_31497)), 3.0))); t57389->put(NM(370), Value(1.0)); t57389->put(NM(80), Value(double(i32(num(i_31497)) & i32(31.0)))); Value{t57389}; }), MISSING); });
}
return undefined;
}
Value w3534(const Call& c) { (void)c;  return Value(f3534(c[0], c[1], c[2], c[3], c[4])); }
// function 117864
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double z_31555 = num(c.fn->held_()[0]); const double d_31556 = num(c.fn->held_()[1]);  Value k_31563 = c[0]; Value q2_31564 = c[1]; 
return f3539(k_31563, ({ Obj* t57635 = object(2); copyInto(t57635, q2_31564); t57635->put(NM(492), Value(G.LUCKY_3725)); Value{t57635}; }), z_31555, d_31556, 0.0, 1000000000.0);
}
// side8 118294
Value f3578(Value X_31857, double d_31858, double u_31859, Value l_31852, Value h4_31849, Value world_31842) { Globals& G = *now_; 
(void)({ const Value t58345 = l_31852; ({ const Value t58346[] = {listed({X_31857, Value((num(f3577(X_31857, world_31842)) - 2.0))})}; invoke(t58345, NM(2), SITE(36330), t58346, uint32_t(1)); }); });
(void)({ const Value t58347 = l_31852; ({ const Value t58348[] = {listed({X_31857, add(f3577(X_31857, world_31842), Value(6.2))})}; invoke(t58347, NM(2), SITE(36331), t58348, uint32_t(1)); }); });
{ double e_31860 = 0.0;
for (; (e_31860 <= 12.0); (e_31860 = (e_31860 + 1.0))) {
{
double H7_31861 = (6.2 + (e_31860 * 2.4));
(void)({ const Value t58350 = l_31852; ({ const Value t58351[] = {listed({add(X_31857, Value((d_31858 * ({ double t58353 = ((0.4 + (H7_31861 * 0.16)) + (1.3 * num(({ const Value t58352[] = {get(h4_31849, NM(492), SITE(36332)), Value((7700.0 + u_31859)), Value((H7_31861 / 5.0))}; call(G.noise_269, undefined, t58352, uint32_t(3)); })))); (t58353 - (truthy(e_31860) ? 0.0 : 0.4)); })))), add(f3577(X_31857, world_31842), Value(H7_31861))})}; invoke(t58350, NM(2), SITE(36333), t58351, uint32_t(1)); }); });
}
} }
return undefined;
}
// el2 120898
Value f3730(double k_33011, double ox_33012, double oy_33013, Value c2_32985, Value l_32995) { Globals& G = *now_; 
(void)({ const Value t60773 = c2_32985; invoke(t60773, NM(119), SITE(37852), nullptr, uint32_t(0)); });
for (Walk t60774(l_32995); t60774.next();) { const Value t60775 = listOf(t60774.now()); Value x_33014 = element(t60775, 0.0); Value y_33015 = element(t60775, 1.0); Value rx_33016 = element(t60775, 2.0); Value ry_33017 = element(t60775, 3.0);
{
(void)({ const Value t60776 = c2_32985; ({ const Value t60777[] = {({ Value t60778 = add(x_33014, Value((ox_33012 * num(rx_33016)))); add(t60778, Value((num(rx_33016) * k_33011))); }), add(y_33015, Value((oy_33013 * num(ry_33017))))}; invoke(t60776, NM(326), SITE(37853), t60777, uint32_t(2)); }); });
(void)({ const Value t60779 = c2_32985; ({ const Value t60780[] = {add(x_33014, Value((ox_33012 * num(rx_33016)))), add(y_33015, Value((oy_33013 * num(ry_33017)))), Value((num(rx_33016) * k_33011)), Value((num(ry_33017) * k_33011)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t60779, NM(324), SITE(37854), t60780, uint32_t(7)); }); });
}
}
return undefined;
}
// dress6 127360
Value f4033(Value K2_35334, Value o_35335, Value z_35336, Value H7_35337) { Globals& G = *now_; 
if (!truthy(({ const Value t66575 = G.DRESSED3_4089; ({ const Value t66576[] = {get(o_35335, NM(152), SITE(40855))}; invoke(t66575, NM(84), SITE(40856), t66576, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35338 = ({ const Value t66577 = K2_35334; ({ const Value t66578[] = {get(o_35335, NM(103), SITE(40857)), z_35336}; invoke(t66577, NM(592), SITE(40858), t66578, uint32_t(2)); }); }); double m3_35339 = ({ Value t66579 = get(K2_35334, NM(116), SITE(40859)); (num(t66579) / num(add(z_35336, get(K2_35334, NM(587), SITE(40860))))); }); Value y_35340 = ({ const Value t66580 = K2_35334; ({ const Value t66581[] = {({ const Value t66582[] = {get(o_35335, NM(103), SITE(40861))}; call(H7_35337, undefined, t66582, uint32_t(1)); }), z_35336}; invoke(t66580, NM(593), SITE(40862), t66581, uint32_t(2)); }); }); const Value t66583 = K2_35334; needObject(t66583); Value c2_35341 = get(t66583, NM(186), SITE(40863)); Value L5_35342 = get(t66583, NM(207), SITE(40864)); Value time_35343 = get(t66583, NM(502), SITE(40865));
if (((less(x_35338, Value((num(get(get(K2_35334, NM(476), SITE(40866)), NM(7), SITE(40867))) - (9.0 * m3_35339))), 0) || less(x_35338, add(get(K2_35334, NM(595), SITE(40868)), Value((9.0 * m3_35339))), 1)) || (m3_35339 < 4.0))) {
return undefined;
}
double id_35344 = double(i32(std::fabs(num(({ const Value t66584 = get(o_35335, NM(80), SITE(40869)); !t66584.none() ? t66584 : Value(Jround(num(get(o_35335, NM(103), SITE(40870))))); })))) | i32(0.0));
(void)({ const Value t66585 = c2_35341; invoke(t66585, NM(35), SITE(40871), nullptr, uint32_t(0)); });
(void)({ const Value t66586 = c2_35341; ({ const Value t66587[] = {x_35338, y_35340}; invoke(t66586, NM(187), SITE(40872), t66587, uint32_t(2)); }); });
(void)({ const Value t66588 = c2_35341; ({ const Value t66589[] = {Value((-std::atan((({ Value t66592 = ({ const Value t66590[] = {add(get(o_35335, NM(103), SITE(40873)), Value(1.0))}; call(H7_35337, undefined, t66590, uint32_t(1)); }); (num(t66592) - num(({ const Value t66591[] = {Value((num(get(o_35335, NM(103), SITE(40874))) - 1.0))}; call(H7_35337, undefined, t66591, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66588, NM(279), SITE(40875), t66589, uint32_t(1)); }); });
Value P15_35346 = ({ const Value t66593[] = {K2_35334, Value(0.0), Value(0.0), Value(m3_35339), ({ const Value t66594 = K2_35334; ({ const Value t66595[] = {get(K2_35334, NM(49), SITE(40876)), Value(0.7)}; invoke(t66594, NM(555), SITE(40877), t66595, uint32_t(2)); }); }), get(o_35335, NM(370), SITE(40878))}; call(G.pen6_3907, undefined, t66593, uint32_t(6)); }); Value on14_35348 = (truthy(get(o_35335, NM(442), SITE(40879))) ? Value(0.0) : ({ const Value t66596[] = {K2_35334}; call(G.eve3_3916, undefined, t66596, uint32_t(1)); }));
(void)({ const double t66597 = 0.8; set(c2_35341, NM(290), Value(t66597), SITE(40880)); t66597; });
if (equal(get(o_35335, NM(152), SITE(40881)), TX(2493))) {
{
(void)({ const Value t66598 = P15_35346; ({ const Value t66599[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35348, Value(0.05), 1) ? ({ const Value t66600 = K2_35334; ({ const Value t66601[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35348))))}; invoke(t66600, NM(555), SITE(40882), t66601, uint32_t(2)); }); }) : f4035(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35334))}; invoke(t66598, NM(476), SITE(40883), t66599, uint32_t(5)); }); });
if (less(on14_35348, Value(0.1), 1)) {
(void)({ const Value t66602[] = {K2_35334, ({ const Value t66603 = P15_35346; ({ const Value t66604[] = {Value(0.0)}; invoke(t66603, NM(477), SITE(40884), t66604, uint32_t(1)); }); }), ({ const Value t66605 = P15_35346; ({ const Value t66606[] = {Value(1.86)}; invoke(t66605, NM(560), SITE(40885), t66606, uint32_t(1)); }); }), Value((1.1 * m3_35339)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35348)))}; call(G.glow3_3187, undefined, t66602, uint32_t(6)); });
}
(void)({ const Value t66607 = P15_35346; ({ const Value t66608[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66609 = K2_35334; ({ const Value t66610[] = {(less(f4034(1.0, id_35344), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35348))))}; invoke(t66609, NM(555), SITE(40886), t66610, uint32_t(2)); }); }), Value(false)}; invoke(t66607, NM(476), SITE(40887), t66608, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35335, NM(152), SITE(40888)), TX(2543))) {
{
Value q2_35352 = element(G.LINER_4088, Jmod(id_35344, 4.0));
(void)({ const Value t66611 = P15_35346; ({ const Value t66612[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4035(q2_35352, MISSING, K2_35334), Value(false)}; invoke(t66611, NM(476), SITE(40889), t66612, uint32_t(6)); }); });
(void)({ const Value t66613 = P15_35346; ({ const Value t66614[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4035(q2_35352, MISSING, K2_35334), Value(false)}; invoke(t66613, NM(476), SITE(40890), t66614, uint32_t(6)); }); });
(void)({ const Value t66615 = P15_35346; ({ const Value t66616[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4035(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35334)}; invoke(t66615, NM(476), SITE(40891), t66616, uint32_t(5)); }); });
(void)({ const Value t66617 = P15_35346; ({ const Value t66618[] = {add(element(listed({TX(2544), TX(2545), TX(2546), TX(2547), TX(2548)}), Jmod(id_35344, 5.0)), TX(2549)), Value((less(get(o_35335, NM(370), SITE(40892)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66619 = K2_35334; ({ const Value t66620[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35348))))}; invoke(t66619, NM(555), SITE(40893), t66620, uint32_t(2)); }); })}; invoke(t66617, NM(39), SITE(40894), t66618, uint32_t(5)); }); });
if (less(on14_35348, Value(0.05), 1)) {
{
Value lit8_35353 = ({ const Value t66621 = K2_35334; ({ const Value t66622[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35348)))}; invoke(t66621, NM(555), SITE(40895), t66622, uint32_t(2)); }); });
for (Walk t66623(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66623.next();) { const Value t66624 = listOf(t66623.now()); Value a2_35354 = element(t66624, 0.0); Value b_35355 = element(t66624, 1.0);
(void)({ const Value t66625 = P15_35346; ({ const Value t66626[] = {a2_35354, Value(1.36), Value((num(b_35355) - num(a2_35354))), Value(1.04), lit8_35353, Value(false)}; invoke(t66625, NM(476), SITE(40896), t66626, uint32_t(6)); }); });
}
for (Walk t66627(listed({Value((-0.28)), Value(0.37)})); t66627.next();) { Value a2_35356 = t66627.now();
(void)({ const Value t66628 = P15_35346; ({ const Value t66629[] = {a2_35356, Value(0.56), Value(0.57), Value(1.94), lit8_35353, Value(false)}; invoke(t66628, NM(476), SITE(40897), t66629, uint32_t(6)); }); });
}
{ double e_35357 = 0.0;
for (; (e_35357 < 6.0); (e_35357 = (e_35357 + 1.0))) {
if (less(f4034((10.0 + e_35357), id_35344), Value(0.7), 0)) {
{
Value x2_35358 = ({ Value t66631 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66631, e_35357); }); Value q3_35359 = ({ const Value t66632 = K2_35334; ({ const Value t66633[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35348)))}; invoke(t66632, NM(555), SITE(40898), t66633, uint32_t(2)); }); });
(void)({ const Value t66634 = P15_35346; ({ const Value t66635[] = {x2_35358, Value(1.84), Value(0.13), q3_35359, Value(false)}; invoke(t66634, NM(349), SITE(40899), t66635, uint32_t(5)); }); });
(void)({ const Value t66636 = P15_35346; ({ const Value t66637[] = {listed({listed({Value((num(x2_35358) - 0.24)), Value(1.36)}), listed({Value((num(x2_35358) - 0.17)), Value(1.68)}), listed({add(x2_35358, Value(0.17)), Value(1.68)}), listed({add(x2_35358, Value(0.24)), Value(1.36)})}), q3_35359, Value(false)}; invoke(t66636, NM(562), SITE(40900), t66637, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35335, NM(152), SITE(40901)), TX(2550))) {
{
Value q2_35360 = element(G.LINER_4088, Jmod(id_35344, 5.0));
(void)({ const Value t66638 = P15_35346; ({ const Value t66639[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4035(q2_35360, MISSING, K2_35334), Value(false)}; invoke(t66638, NM(476), SITE(40902), t66639, uint32_t(6)); }); });
(void)({ const Value t66640 = P15_35346; ({ const Value t66641[] = {element(listed({TX(2551), TX(2552), TX(2553), TX(2554), TX(2555)}), Jmod(id_35344, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4035(G.WHITE25_3896, 0.05, K2_35334)}; invoke(t66640, NM(39), SITE(40903), t66641, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35335, NM(152), SITE(40904)), TX(2437)) || equal(get(o_35335, NM(152), SITE(40905)), TX(2440))) || equal(get(o_35335, NM(152), SITE(40906)), TX(2528)))) {
{
if ((m3_35339 > 7.0)) {
(void)({ const Value t66642 = P15_35346; ({ const Value t66643[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4035(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35334), Value(false)}; invoke(t66642, NM(476), SITE(40907), t66643, uint32_t(6)); }); });
}
if (((equal(get(o_35335, NM(152), SITE(40908)), TX(2528)) && !truthy(get(o_35335, NM(172), SITE(40909)))) && less(f4034(1.0, id_35344), Value(0.62), 0))) {
{
Value u_35361 = f4034(2.0, id_35344);
if (less(u_35361, Value(0.3), 0)) {
{
{ double e_35362 = 0.0;
for (; (e_35362 < 4.0); (e_35362 = (e_35362 + 1.0))) {
(void)({ const Value t66645 = P15_35346; ({ const Value t66646[] = {Value(((-1.6) + (e_35362 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66647[] = {Value(id_35344), Value(e_35362)}; call(G.hash_268, undefined, t66647, uint32_t(2)); }))))), f4035(({ Value t66648 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66648, Jmod(e_35362, 3.0)); }), MISSING, K2_35334)}; invoke(t66645, NM(476), SITE(40910), t66646, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35361, Value(0.55), 0)) {
{
(void)({ const Value t66649 = P15_35346; ({ const Value t66650[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4035(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35334)}; invoke(t66649, NM(562), SITE(40911), t66650, uint32_t(2)); }); });
}
} else {
if (less(u_35361, Value(0.8), 0)) {
{
(void)({ const Value t66651 = P15_35346; ({ const Value t66652[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4035(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35334), Value(1.3)}; invoke(t66651, NM(210), SITE(40912), t66652, uint32_t(3)); }); });
(void)({ const Value t66653 = P15_35346; ({ const Value t66654[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4035(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35334)}; invoke(t66653, NM(476), SITE(40913), t66654, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66655 = P15_35346; ({ const Value t66656[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4035(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35334)}; invoke(t66655, NM(476), SITE(40914), t66656, uint32_t(5)); }); });
(void)({ const Value t66657 = P15_35346; ({ const Value t66658[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66659 = K2_35334; ({ const Value t66660[] = {G.BLACK21_3899, Value(0.3)}; invoke(t66659, NM(555), SITE(40915), t66660, uint32_t(2)); }); }), Value(0.7)}; invoke(t66657, NM(210), SITE(40916), t66658, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35335, NM(152), SITE(40917)), TX(2556))) {
{
Value a2_35363 = ({ const Value t66661 = K2_35334; ({ const Value t66662[] = {add(TX(2557), Value(Jmod(id_35344, 40.0))), Value(1.4)}; invoke(t66661, NM(639), SITE(40918), t66662, uint32_t(2)); }); });
(void)({ const Value t66663 = c2_35341; invoke(t66663, NM(119), SITE(40919), nullptr, uint32_t(0)); });
{ double e_35364 = 0.0;
for (; (e_35364 < 4.0); (e_35364 = (e_35364 + 1.0))) {
{
double u_35365 = Jmod((Jmod(num(add(a2_35363, Value((e_35364 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66665 = c2_35341; ({ const Value t66666[] = {({ const Value t66667 = P15_35346; ({ const Value t66668[] = {Value((((-3.4) + (u_35365 * 1.2)) + e_35364))}; invoke(t66667, NM(477), SITE(40920), t66668, uint32_t(1)); }); }), ({ const Value t66669 = P15_35346; ({ const Value t66670[] = {Value(1.6)}; invoke(t66669, NM(560), SITE(40921), t66670, uint32_t(1)); }); })}; invoke(t66665, NM(326), SITE(40922), t66666, uint32_t(2)); }); });
(void)({ const Value t66671 = c2_35341; ({ const Value t66672[] = {({ const Value t66673 = P15_35346; ({ const Value t66674[] = {Value((((-2.4) + u_35365) + e_35364))}; invoke(t66673, NM(477), SITE(40923), t66674, uint32_t(1)); }); }), ({ const Value t66675 = P15_35346; ({ const Value t66676[] = {Value(2.4)}; invoke(t66675, NM(560), SITE(40924), t66676, uint32_t(1)); }); }), ({ const Value t66677 = P15_35346; ({ const Value t66678[] = {Value((((-2.2) + (u_35365 * 1.2)) + e_35364))}; invoke(t66677, NM(477), SITE(40925), t66678, uint32_t(1)); }); }), ({ const Value t66679 = P15_35346; ({ const Value t66680[] = {Value(3.3)}; invoke(t66679, NM(560), SITE(40926), t66680, uint32_t(1)); }); })}; invoke(t66671, NM(327), SITE(40927), t66672, uint32_t(4)); }); });
}
} }
(void)({ const Value t66681 = f4035(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35334); set(c2_35341, NM(289), t66681, SITE(40928)); t66681; });
(void)({ const double t66682 = 1.4; set(c2_35341, NM(290), Value(t66682), SITE(40929)); t66682; });
(void)({ const Value t66683 = c2_35341; invoke(t66683, NM(291), SITE(40930), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35366 = element(G.BAND_3903, Jmod(id_35344, 7.0));
(void)({ const Value t66684 = P15_35346; ({ const Value t66685[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4035(({ const Value t66686 = K2_35334; ({ const Value t66687[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35366, Value(0.3)}; invoke(t66686, NM(556), SITE(40931), t66687, uint32_t(3)); }); }), 0.1, K2_35334)}; invoke(t66684, NM(476), SITE(40932), t66685, uint32_t(5)); }); });
(void)({ const Value t66688 = P15_35346; ({ const Value t66689[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4035(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35334), Value(false)}; invoke(t66688, NM(747), SITE(40933), t66689, uint32_t(3)); }); });
(void)({ const Value t66690 = P15_35346; ({ const Value t66691[] = {Value(1.7), Value(2.5), Value(0.56), f4035(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35334), Value(false)}; invoke(t66690, NM(349), SITE(40934), t66691, uint32_t(5)); }); });
(void)({ const Value t66692 = P15_35346; ({ const Value t66693[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4035(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35334), Value(false)}; invoke(t66692, NM(562), SITE(40935), t66693, uint32_t(3)); }); });
if (less(on14_35348, Value(0.05), 1)) {
{
Value cols3_35367 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35368 = std::floor((num(time_35343) * 1.6));
for (Walk t66694(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66694.next();) { const Value t66695 = listOf(t66694.now()); Value yy_35369 = element(t66695, 0.0); Value a2_35370 = element(t66695, 1.0); Value b_35371 = element(t66695, 2.0); Value n3_35372 = element(t66695, 3.0); Value s2_35373 = element(t66695, 4.0);
(void)({ const Value t66696[] = {K2_35334, P15_35346, ({ const Value t66697 = global(NM(122), SITE(40936)); ({ const Value t66698[] = {made(SHAPE(6), {n3_35372}), Value(function(w4036, "", 2, {a2_35370, b_35371, n3_35372, yy_35369}, 2))}; invoke(t66697, NM(123), SITE(40937), t66698, uint32_t(2)); }); }), element(cols3_35367, Jmod(num(add(s2_35373, Value(k_35368))), 4.0)), on14_35348, Value(1.3)}; call(G.lampRow_3246, undefined, t66696, uint32_t(6)); });
}
(void)({ const Value t66699 = c2_35341; invoke(t66699, NM(35), SITE(40938), nullptr, uint32_t(0)); });
(void)({ const Value t66700 = c2_35341; ({ const Value t66701[] = {Value(1.0), Value(0.22)}; invoke(t66700, NM(188), SITE(40939), t66701, uint32_t(2)); }); });
(void)({ const Value t66702[] = {K2_35334, Value(0.0), Value(0.0), Value((7.0 * m3_35339)), element(cols3_35367, Jmod(k_35368, 4.0)), Value((0.5 * num(on14_35348)))}; call(G.glow3_3187, undefined, t66702, uint32_t(6)); });
(void)({ const Value t66703 = c2_35341; invoke(t66703, NM(40), SITE(40940), nullptr, uint32_t(0)); });
(void)({ const Value t66704[] = {K2_35334, P15_35346, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35367, Jmod((k_35368 + 2.0), 4.0)), Value(1.3), on14_35348}; call(G.tube6_3188, undefined, t66704, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66705 = c2_35341; invoke(t66705, NM(40), SITE(40941), nullptr, uint32_t(0)); });
return undefined;
}
Value w4033(const Call& c) { (void)c;  return Value(f4033(c[0], c[1], c[2], c[3])); }
// function 130057
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36301 = c[0]; 
return ({ const Value t68203[] = {sc_36224, get(e_36301, NM(1199), SITE(41989))}; call(G.R__4221, undefined, t68203, uint32_t(2)); });
}
// function 130438
Value w4249(const Call& c) { (void)c;   Box* s2_36845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36861 = c[0]; 
return Value((({ Value t69048 = s2_36845->v; less(t69048, Value((num(get(q2_36861, NM(103), SITE(42590))) - 14.0)), 1); }) && ({ Value t69049 = s2_36845->v; less(t69049, add(get(q2_36861, NM(101), SITE(42591)), Value(14.0)), 0); })));
}
// function 130526
Value w4271(const Call& c) { (void)c;   const double X_36990 = num(c.fn->held_()[0]);  Value q3_37002 = c[0]; 
return Value(((X_36990 > (num(get(q3_37002, NM(103), SITE(42767))) - 10.0)) && less(Value(X_36990), add(get(q3_37002, NM(101), SITE(42768)), Value(10.0)), 0)));
}
// function 130726
Value w4302(const Call& c) { (void)c;   const Value tun_37245 = c.fn->held_()[0]; const Value bri_37246 = c.fn->held_()[1]; const Value town2_37247 = c.fn->held_()[2]; const Value stops2_37248 = c.fn->held_()[3];  Value X_37262 = c[0]; Value r4_37263 = c[1]; 
return Value((((!truthy(({ const Value t69724 = tun_37245; ({ const Value t69725[] = {Value(function(w4303, "", 1, {X_37262, r4_37263}, 2))}; invoke(t69724, NM(73), SITE(43038), t69725, uint32_t(1)); }); })) && !truthy(({ const Value t69726 = bri_37246; ({ const Value t69727[] = {Value(function(w4304, "", 1, {X_37262, r4_37263}, 2))}; invoke(t69726, NM(73), SITE(43039), t69727, uint32_t(1)); }); }))) && !truthy(({ const Value t69728 = town2_37247; ({ const Value t69729[] = {Value(function(w4305, "", 1, {X_37262, r4_37263}, 2))}; invoke(t69728, NM(73), SITE(43040), t69729, uint32_t(1)); }); }))) && !truthy(({ const Value t69730 = stops2_37248; ({ const Value t69731[] = {Value(function(w4306, "", 1, {X_37262, r4_37263}, 2))}; invoke(t69730, NM(73), SITE(43041), t69731, uint32_t(1)); }); }))));
}
// function 130740
Value w4314(const Call& c) { (void)c;   const Value sd_37250 = c.fn->held_()[0]; const Value P15_37255 = c.fn->held_()[1]; Box* i_37270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37271 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37286 = c[0]; 
return f4309(add(Value(20.0), e_37286), sd_37250, P15_37255, i_37270, j_37271);
}
// block8 132170
double f4394(double s2_37988, Value t_37940, Value K2_37944) { 
return std::floor(({ double t71314 = (s2_37988 - num(get(t_37940, NM(103), SITE(43938)))); (t71314 / num(get(K2_37944, NM(590), SITE(43939)))); }));
}
// function 135023
Value w4509(const Call& c) { (void)c;   const Value f3_38816 = c.fn->held_()[0];  Value v_38834 = c[0]; Value i_38835 = c[1]; 
return Value(std::sqrt((num(v_38834) * num(element(f3_38816, i_38835)))));
}
// cut3 135043
Value f4512(Value s2_38852, Value p_38840) { Globals& G = *now_; 
Value lo_38853 = Value(1000000000.0); Value hi_38854 = Value((-1000000000.0));
{ double i_38855 = 0.0;
for (; ({ double t72255 = i_38855; less(Value(t72255), lengthOf(p_38840, SITE(44313)), 0); }); (i_38855 = (i_38855 + 1.0))) {
{
Value q2_38856 = element(p_38840, i_38855); Value r4_38857 = element(p_38840, ({ double t72256 = (i_38855 + 1.0); Jmod(t72256, num(lengthOf(p_38840, SITE(44314)))); })); double d_38858 = ({ Value t72257 = element(r4_38857, 0.0); (num(t72257) - num(element(q2_38856, 0.0))); });
if ((std::fabs(d_38858) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38856, 0.0)) - num(s2_38852))) < 0.002)) {
{
(void)(lo_38853 = ({ const Value t72258[] = {lo_38853, element(q2_38856, 1.0), element(r4_38857, 1.0)}; call(G.min10_4406, undefined, t72258, uint32_t(3)); }));
(void)(hi_38854 = ({ const Value t72259[] = {hi_38854, element(q2_38856, 1.0), element(r4_38857, 1.0)}; call(G.max10_4407, undefined, t72259, uint32_t(3)); }));
}
}
continue;
}
}
double u_38859 = ((num(s2_38852) - num(element(q2_38856, 0.0))) / d_38858);
if (((u_38859 < (-0.000001)) || (u_38859 > (1.0 + 0.000001)))) {
continue;
}
Value o_38860 = ({ Value t72261 = element(q2_38856, 1.0); add(t72261, Value((({ Value t72260 = element(r4_38857, 1.0); (num(t72260) - num(element(q2_38856, 1.0))); }) * u_38859))); });
(void)(lo_38853 = ({ const Value t72262[] = {lo_38853, o_38860}; call(G.min10_4406, undefined, t72262, uint32_t(2)); }));
(void)(hi_38854 = ({ const Value t72263[] = {hi_38854, o_38860}; call(G.max10_4407, undefined, t72263, uint32_t(2)); }));
}
} }
return (({ Value t72264 = hi_38854; less(t72264, lo_38853, 3); }) ? listed({lo_38853, hi_38854}) : null);
}
// function 135230
Value w4528(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_38986 = c.fn->held_()[0]; const Value sd_38981 = c.fn->held_()[1]; const Value sc_38974 = c.fn->held_()[2]; const Value w_38980 = c.fn->held_()[3]; const Value at19_38979 = c.fn->held_()[4];  Value p_38990 = c[0]; 
Value X_38991 = ({ Value t72395 = get(p_38990, NM(103), SITE(44376)); add(t72395, Value((less(side8_38986, Value(0.0), 1) ? G.OTHER3_4424 : 0.0))); }); double own9_38992 = std::fabs(num(({ const Value t72396[] = {p_38990, Value((num(side8_38986) * G.OUT3_4423))}; call(G.bow2_4163, undefined, t72396, uint32_t(2)); }))); Value wide4_38993 = (truthy(get(p_38990, NM(1856), SITE(44382))) ? ({ const Value t72397[] = {Value(((1.6 * num(({ const Value t72398 = get(p_38990, NM(1856), SITE(44377)); ({ const Value t72399[] = {get(p_38990, NM(1857), SITE(44378)), Value((num(side8_38986) * own9_38992))}; invoke(t72398, NM(1858), SITE(44379), t72399, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72397, uint32_t(3)); }) : ({ const Value t72400[] = {Value((1.25 - ((1.25 * own9_38992) * num((less(side8_38986, Value(0.0), 0) ? get(p_38990, NM(1859), SITE(44380)) : get(p_38990, NM(1499), SITE(44381))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72400, uint32_t(3)); })); Value e_38994 = ({ const Value t72401[] = {Value(G.OUT3_4423), Value(f4527(X_38991, sd_38981)), wide4_38993}; call(G.mix3_265, undefined, t72401, uint32_t(3)); }); double n3_38995 = (0.5 + ((f4522(sd_38981, X_38991) - 0.5) * num(wide4_38993))); Value v__38996 = ({ const Value t72402[] = {p_38990, Value((num(side8_38986) * own9_38992))}; call(G.aside_4160, undefined, t72402, uint32_t(2)); }); Value x_38997 = ({ Value t72404 = ({ Value t72403 = get(p_38990, NM(7), SITE(44383)); add(t72403, element(v__38996, 0.0)); }); add(t72404, get(sc_38974, NM(1860), SITE(44384))); }); Value z_38998 = ({ Value t72406 = ({ Value t72405 = get(p_38990, NM(493), SITE(44385)); add(t72405, element(v__38996, 1.0)); }); add(t72406, get(sc_38974, NM(1861), SITE(44386))); }); Value q__38999 = f4525(sc_38974, x_38997, z_38998, get(p_38990, NM(103), SITE(44387)), own9_38992); double here3_39000 = ({ Value t72410 = ({ const Value t72407[] = {get(q__38999, NM(60), SITE(44388)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72407, uint32_t(3)); }); (num(t72410) * (1.0 - num(({ const Value t72408[] = {({ const Value t72409[] = {w_38980, get(p_38990, NM(103), SITE(44389)), side8_38986}; call(G.plateauAt_1490, undefined, t72409, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72408, uint32_t(3)); })))); }); double away3_39001 = (3400.0 * (1.0 - here3_39000)); Value free4_39002 = get(q__38999, NM(61), SITE(44390)); Value H7_39003 = get(q__38999, NM(140), SITE(44391)); double k_39004 = ((0.3 * num(get(q__38999, NM(302), SITE(44392)))) / 1150.0); double cap5_39005 = ({ double t72415 = (num(wide4_38993) * num(wide4_38993)); (t72415 * ({ double t72414 = (60.0 * num(({ const Value t72411[] = {({ const Value t72412[] = {sd_38981, Value(2004.0), Value((num(X_38991) / 900.0))}; call(G.noise_269, undefined, t72412, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72411, uint32_t(3)); }))); (t72414 + (10.0 * num(({ const Value t72413[] = {sd_38981, Value(2005.0), Value((num(X_38991) / 170.0))}; call(G.noise_269, undefined, t72413, uint32_t(3)); })))); })); });
double up6_39006 = ({ double t72420 = (num(free4_39002) * num(({ const Value t72416[] = {Value(here3_39000), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72416, uint32_t(3)); }))); (t72420 * num(((away3_39001 > 1.0) ? ({ const Value t72417[] = {get(({ Value t72418 = add(x_38997, Value(((num(get(p_38990, NM(186), SITE(44393))) * num(side8_38986)) * away3_39001))); Value t72419 = add(z_38998, Value(((num(get(p_38990, NM(126), SITE(44394))) * num(side8_38986)) * away3_39001))); f4525(sc_38974, t72418, t72419, get(p_38990, NM(103), SITE(44395)), own9_38992); }), NM(302), SITE(44396)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72417, uint32_t(3)); }) : Value(1.0)))); });
double q2_39007 = (({ double t72424 = ((({ double t72421 = f4527(add(X_38991, Value(25.0)), sd_38981); (t72421 - f4527(Value((num(X_38991) - 25.0)), sd_38981)); }) * 0.6) * num(wide4_38993)); (t72424 - ({ double t72423 = (190.0 * num(wide4_38993)); (t72423 * ({ double t72422 = f4522(sd_38981, add(X_38991, Value(25.0))); (t72422 - f4522(sd_38981, Value((num(X_38991) - 25.0)))); })); })); }) * num(side8_38986)); double lit8_39008 = ((0.86 + ((0.3 * q2_39007) / (std::fabs(q2_39007) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_38995))))); Value more8_39009 = add(({ const Value t72425[] = {Value(((num(e_38994) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72425, uint32_t(3)); }), Value((0.3 * (1.0 - here3_39000))));
return made(SHAPE(690), {Value(up6_39006), ({ const Value t72426 = G.BEDS_4430; ({ const Value t72427[] = {Value(function(w4529, "", 2, {Value(cap5_39005), wide4_38993, sd_38981, X_38991, e_38994, Value(n3_38995), sc_38974, at19_38979, p_38990, side8_38986, H7_39003, Value(k_39004), Value(up6_39006), Value(away3_39001), Value(lit8_39008), more8_39009}, 2))}; invoke(t72426, NM(16), SITE(44397), t72427, uint32_t(1)); }); })});
}
// function 137812
Value w4633(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39732 = c.fn->held_()[0]; const Value ys_39749 = c.fn->held_()[1];  Value y_39763 = c[0]; Value i_39764 = c[1]; 
return listed({y_39763, ({ const Value t74090 = ({ const Value t74089[] = {get(r5_39732, NM(124), SITE(45815)), (equal(i_39764, Value(0.0)) ? add(get(r5_39732, NM(368), SITE(45816)), Value(0.02)) : (equal(i_39764, Value((num(lengthOf(ys_39749, SITE(45818))) - 1.0))) ? Value((num(get(r5_39732, NM(369), SITE(45817))) - 0.02)) : y_39763))}; call(G.span5_4499, undefined, t74089, uint32_t(2)); }); truthy(t74090) ? t74090 : listed({get(r5_39732, NM(321), SITE(45819)), get(r5_39732, NM(322), SITE(45820))}); })});
}
// at19 138422
Value f4735(Value x_40364, Value b_40365, Value X_40322, Value ex_40328, Value eb_40329, Value Z7_40323) { 
return listed({({ Value t74852 = add(X_40322, Value((num(element(ex_40328, 0.0)) * num(x_40364)))); add(t74852, Value((num(element(eb_40329, 0.0)) * num(b_40365)))); }), ({ Value t74853 = add(Z7_40323, Value((num(element(ex_40328, 1.0)) * num(x_40364)))); add(t74853, Value((num(element(eb_40329, 1.0)) * num(b_40365)))); })});
}
// P15 139385
Value f4810(Value X_40831, Value d_40832, Value V5_40809, Value q2_40822) { 
return ({ Value t75704 = ({ const Value t75700 = V5_40809; ({ const Value t75701[] = {get(q2_40822, NM(477), SITE(47108))}; invoke(t75700, NM(477), SITE(47109), t75701, uint32_t(1)); }); }); add(t75704, Value(({ double t75703 = ({ double t75702 = (num(X_40831) - num(get(q2_40822, NM(477), SITE(47110)))); (t75702 * num(get(V5_40809, NM(302), SITE(47111)))); }); (t75703 * f4808(d_40832)); }))); });
}
// heading 139677
Value w4821(const Call& c) { (void)c;   const Value a0_40894 = c.fn->held_()[0];   
return a0_40894;
}
// function 140075
Value w4878(const Call& c) { (void)c;     Value v_41264 = c[0]; 
return Value((num(v_41264) / 255.0));
}
// function 140118
Value w4881(const Call& c) { (void)c;   const Value H7_41287 = c.fn->held_()[0]; const double o0_41289 = num(c.fn->held_()[1]); const Value A3_41283 = c.fn->held_()[2]; const Value m3_41285 = c.fn->held_()[3]; const Value e_41288 = c.fn->held_()[4];  Value q2_41295 = c[0]; Value i_41296 = c[1]; 
(void)({ const Value t76617 = H7_41287; ({ Arr* t76618 = array(3); spread(t76618, ({ const Value t76619 = q2_41295; ({ const Value t76620[] = {Value(function(w4882, "", 1, {i_41296, Value(o0_41289), A3_41283, m3_41285, e_41288}, 2))}; invoke(t76619, NM(16), SITE(47616), t76620, uint32_t(1)); }); })); t76618->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76618->push(Value(3.0)); const Value t76618r = invoke(t76617, NM(1069), SITE(47617), t76618->a, uint32_t(t76618->n)); keep(t76618); t76618r; }); });
(void)({ const Value t76621 = H7_41287; ({ Arr* t76622 = array(3); spread(t76622, ({ const Value t76623 = q2_41295; ({ const Value t76624[] = {Value(function(w4883, "", 1, {Value(o0_41289), i_41296, A3_41283, m3_41285, e_41288}, 2))}; invoke(t76623, NM(16), SITE(47618), t76624, uint32_t(1)); }); })); t76622->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76622->push(Value(3.0)); const Value t76622r = invoke(t76621, NM(1069), SITE(47619), t76622->a, uint32_t(t76622->n)); keep(t76622); t76622r; }); });
return undefined;
}
// spot7 140504
Value f4933(double i_41637, Value w_41628, double gap3_41634, Value pole3_41633, Value sc_41624, Value land2_41629, double z_41635, Value out10_41627) { Globals& G = *now_; 
double X_41638 = ((i_41637 + (0.15 * num(({ const Value t77160[] = {get(w_41628, NM(492), SITE(47990)), Value(640.0), Value(i_41637)}; call(G.hash_268, undefined, t77160, uint32_t(3)); })))) * gap3_41634); Value q2_41639 = ({ const Value t77161 = w_41628; ({ const Value t77162[] = {Value(X_41638)}; invoke(t77161, NM(156), SITE(47991), t77162, uint32_t(1)); }); });
if ((!truthy(q2_41639) || !equal(get(q2_41639, NM(725), SITE(47992)), pole3_41633))) {
return null;
}
Value R6_41640 = ({ const Value t77166 = ({ Value t77165 = get(get(sc_41624, NM(104), SITE(47993)), NM(646), SITE(47994)); element(t77165, get(({ const Value t77163 = w_41628; ({ const Value t77164[] = {Value(X_41638), Value(12.0)}; invoke(t77163, NM(81), SITE(47995), t77164, uint32_t(2)); }); }), NM(650), SITE(47996))); }); truthy(t77166) ? t77166 : Value(object()); }); Value h4_41641 = ({ const Value t77167 = land2_41629; ({ const Value t77168[] = {Value(X_41638), Value(z_41635)}; invoke(t77167, NM(81), SITE(47997), t77168, uint32_t(2)); }); });
if (truthy(({ const Value t77181 = ({ const Value t77176 = get(({ const Value t77169 = w_41628; ({ const Value t77170[] = {Value(X_41638), Value(12.0)}; invoke(t77169, NM(81), SITE(47998), t77170, uint32_t(2)); }); }), NM(720), SITE(47999)); truthy(t77176) ? t77176 : ({ Value t77172; t77172 = ({ const Value t77173 = get(land2_41629, NM(615), SITE(48000)); const Value t77174 = get(t77173, NM(754), SITE(48001)); if (t77174.none()) goto L77171; ({ const Value t77175[] = {Value(X_41638), Value(z_41635)}; call(t77174, t77173, t77175, uint32_t(2)); }); }); L77171: t77172; }); }); truthy(t77181) ? t77181 : Value(!less(h4_41641, (truthy(get(R6_41640, NM(724), SITE(48007))) ? Value((Jmax(0.0, num(({ const Value t77180 = ({ Value t77178; t77178 = ({ const Value t77179 = get(R6_41640, NM(701), SITE(48002)); if (t77179.none()) goto L77177; get(t77179, NM(702), SITE(48003)); }); L77177: t77178; }); truthy(t77180) ? t77180 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41640, NM(701), SITE(48006))) ? add(get(get(R6_41640, NM(701), SITE(48004)), NM(702), SITE(48005)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41642 = ({ const Value t77182 = sc_41624; ({ const Value t77183[] = {Value(X_41638), out10_41627}; invoke(t77182, NM(178), SITE(48008), t77183, uint32_t(2)); }); }); double o_41643 = (30.0 - z_41635);
return made(SHAPE(730), {Value(X_41638), p_41642, Value(o_41643), ({ const Value t77184 = sc_41624; ({ const Value t77185[] = {p_41642, Value((-1.0)), Value((-o_41643)), Value(X_41638)}; invoke(t77184, NM(1268), SITE(48009), t77185, uint32_t(4)); }); })});
}
// tone 144214
Value w5056(const Call& c) { (void)c;     Value q2_42400 = c[0]; 
return q2_42400;
}
// function 144950
Value w5210(const Call& c) { (void)c;     Value q2_43223 = c[0]; 
return Value((num(element(q2_43223, 1.0)) * 2.0));
}
// function 145145
Value w5255(const Call& c) { (void)c;   Box* topH_42545 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42508 = c.fn->held_()[1]; const Value m3_43502 = c.fn->held_()[2]; const Value liftH_42543 = c.fn->held_()[3]; const Value Ol_42516 = c.fn->held_()[4];  Value __43506 = c[0]; Value i_43507 = c[1]; 
return Value((num(f5253(((num(i_43507) * 5.0) + 0.5), topH_42545, len3_42508, m3_43502, liftH_42543, Ol_42516)) / 100.0));
}
// y 152025
double f5366(double u_44402, double bow4_44395) { 
return ((-bow4_44395) * (1.0 - ((4.0 * u_44402) * u_44402)));
}
// function 154675
Value w5385(const Call& c) { (void)c;     Value v_44552 = c[0]; 
return Value((num(v_44552) * 0.92));
}
// now 156577
Value w5434(const Call& c) { (void)c; Value self = c.self;  const Value net5_44767 = c.fn->held_()[0]; const Value tape2_44773 = c.fn->held_()[1]; const Value kind3_44771 = c.fn->held_()[2]; const Value coat3_44774 = c.fn->held_()[3];  Value t_44775 = c[0]; 
Value p_44776 = get(net5_44767, NM(1912), SITE(51205));
if ((less(get(t_44775, NM(97), SITE(51206)), Value(0.0), 1) && less(get(t_44775, NM(1913), SITE(51207)), Value(1.0), 3))) {
(void)({ const Value t82408 = tape2_44773; ({ const Value t82409[] = {get(t_44775, NM(97), SITE(51208)), p_44776, Value(3000.0)}; invoke(t82408, NM(307), SITE(51209), t82409, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51210)), p_44776, kind3_44771, coat3_44774, get(net5_44767, NM(1913), SITE(51211))});
}
// card2 165333
Value w5510(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45390 = c[0]; Value t83559 = c[1]; if (t83559.undef()) t83559 = Value(object()); const Value t83560 = t83559; needObject(t83560); Value next3_45391 = get(t83560, NM(113), SITE(52161)); Value t83561 = get(t83560, NM(702), SITE(52162)); if (t83561.undef()) t83561 = TX(2); Value level2_45392 = t83561; Value career2_45393 = get(t83560, NM(2084), SITE(52163)); Value best2_45394 = get(t83560, NM(2085), SITE(52164)); Value two11_45395 = get(t83560, NM(760), SITE(52165)); 
Value r4_45396 = get(get(h4_45390, NM(219), SITE(52166)), NM(2086), SITE(52167)); Value c2_45397 = get(h4_45390, NM(1831), SITE(52168)); Value me_45398 = ({ const Value t83564 = ({ const Value t83562 = get(r4_45396, NM(855), SITE(52169)); ({ const Value t83563[] = {Value(function(w5511, "", 1, {}, 2))}; invoke(t83562, NM(208), SITE(52170), t83563, uint32_t(1)); }); }); truthy(t83564) ? t83564 : Value(object()); }); bool out10_45399 = !!truthy(get(r4_45396, NM(143), SITE(52171))); Value km_45400 = ({ const Value t83565[] = {get(c2_45397, NM(85), SITE(52172))}; call(G.lengthOf_5456, undefined, t83565, uint32_t(1)); }); Value gone2_45401 = ({ const Value t83566[] = {Value(Jmax(0.0, ({ Value t83568 = get(c2_45397, NM(85), SITE(52173)); (num(t83568) - num(({ const Value t83567 = get(get(h4_45390, NM(219), SITE(52174)), NM(12), SITE(52175)); truthy(t83567) ? t83567 : Value(0.0); }))); })))}; call(G.lengthOf_5456, undefined, t83566, uint32_t(1)); }); Value win3_45403 = element(get(r4_45396, NM(855), SITE(52176)), 0.0); Value line10_45404 = ({ Value t83570; t83570 = ({ const Value t83573 = ({ const Value t83571 = get(get(h4_45390, NM(219), SITE(52177)), NM(1563), SITE(52178)); ({ const Value t83572[] = {Value(function(w5513, "", 1, {win3_45403}, 2))}; invoke(t83571, NM(208), SITE(52179), t83572, uint32_t(1)); }); }); if (t83573.none()) goto L83569; get(t83573, NM(49), SITE(52180)); }); L83569: t83570; });
Value sub3_45405 = ({ const Value t83583 = ({ const Value t83581 = listed({(out10_45399 ? glue({(equal(get(r4_45396, NM(143), SITE(52181)), TX(2935)) ? TX(2933) : TX(2934)), TX(2936), gone2_45401, TX(2937), km_45400, TX(2883)}) : glue({({ const Value t83574[] = {get(c2_45397, NM(91), SITE(52182))}; call(G.esc2_5473, undefined, t83574, uint32_t(1)); }), TX(2834), km_45400, TX(2883)})), (truthy(get(me_45398, NM(2087), SITE(52184))) ? glue({TX(2938), get(me_45398, NM(2087), SITE(52183)), TX(2939)}) : TX(2)), (truthy(get(r4_45396, NM(1985), SITE(52187))) ? glue({get(r4_45396, NM(1985), SITE(52185)), TX(67), (less(get(r4_45396, NM(1985), SITE(52186)), Value(1.0), 1) ? TX(2940) : TX(2941)), TX(2883)}) : TX(2)), (truthy(({ Value t83577; t83577 = ({ const Value t83578 = best2_45394; if (t83578.none()) goto L83576; get(t83578, NM(174), SITE(52190)); }); L83576: t83577; })) ? glue({(truthy(get(best2_45394, NM(1394), SITE(52188))) ? TX(2942) : TX(2943)), TX(67), ({ const Value t83575[] = {get(best2_45394, NM(174), SITE(52189))}; call(G.clock3_5474, undefined, t83575, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(two11_45395) ? ({ const Value t83579[] = {get(two11_45395, NM(49), SITE(52191))}; call(G.esc2_5473, undefined, t83579, uint32_t(1)); }) : TX(2)), (truthy(two11_45395) ? ({ const Value t83580[] = {get(two11_45395, NM(1517), SITE(52192))}; call(G.esc2_5473, undefined, t83580, uint32_t(1)); }) : TX(2))}); ({ const Value t83582[] = {global(NM(332), SITE(52193))}; invoke(t83581, NM(70), SITE(52194), t83582, uint32_t(1)); }); }); ({ const Value t83584[] = {TX(67)}; invoke(t83583, NM(17), SITE(52195), t83584, uint32_t(1)); }); });
return glue({TX(2944), (out10_45399 ? TX(2945) : (equal(get(r4_45396, NM(1140), SITE(52198)), Value(1.0)) ? TX(2946) : glue({({ const Value t83585[] = {get(r4_45396, NM(1140), SITE(52196))}; call(G.NTH_5449, undefined, t83585, uint32_t(1)); }), TX(2937), get(r4_45396, NM(267), SITE(52197))}))), TX(2947), sub3_45405, TX(2948), level2_45392, TX(2949), get(G.U_21, NM(126), SITE(52199)), TX(2950), ({ const Value t83588 = ({ const Value t83586 = get(r4_45396, NM(855), SITE(52200)); ({ const Value t83587[] = {Value(function(w5514, "", 1, {win3_45403}, 2))}; invoke(t83586, NM(16), SITE(52201), t83587, uint32_t(1)); }); }); ({ const Value t83589[] = {TX(2)}; invoke(t83588, NM(17), SITE(52202), t83589, uint32_t(1)); }); }), TX(2951), (truthy(line10_45404) ? glue({TX(2952), ({ const Value t83590[] = {get(win3_45403, NM(91), SITE(52203))}; call(G.esc2_5473, undefined, t83590, uint32_t(1)); }), TX(2953), ({ const Value t83591[] = {line10_45404}; call(G.esc2_5473, undefined, t83591, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2954), (truthy(career2_45393) ? TX(2955) : (truthy(({ Value t83593; t83593 = ({ const Value t83594 = two11_45395; if (t83594.none()) goto L83592; get(t83594, NM(760), SITE(52205)); }); L83592: t83593; })) ? glue({TX(2956), (truthy(get(two11_45395, NM(1892), SITE(52204))) ? TX(2957) : TX(2)), TX(2958)}) : glue({TX(2959), (truthy(next3_45391) ? TX(2960) : TX(2961)), TX(2962)}))), TX(2848)});
}
// function 170702
Value w5542(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45574 = c.fn->held_()[0];  Value c2_45575 = c[0]; 
return ({ const Value t83950[] = {get(q3_45574, NM(186), SITE(52489)), c2_45575}; call(G.unlike2_5668, undefined, t83950, uint32_t(2)); });
}
// function 171667
Value w5585(const Call& c) { (void)c;   const Value k_45802 = c.fn->held_()[0];  Value e_45809 = c[0]; 
return Value(equal(get(e_45809, NM(152), SITE(53010)), k_45802));
}
// function 171380
Value w5631(const Call& c) { (void)c;   const Value eid_45921 = c.fn->held_()[0];  Value x_45925 = c[0]; 
return Value(({ Value t84713 = get(x_45925, NM(80), SITE(53338)); equal(t84713, Value(num(eid_45921))); }));
}
// function 173043
Value w5744(const Call& c) { (void)c;     Value q2_46307 = c[0]; 
return made(SHAPE(897), {({ const Value t85568 = get(q2_46307, NM(80), SITE(54173)); truthy(t85568) ? t85568 : TX(2); }), get(q2_46307, NM(91), SITE(54174)), ({ const Value t85569 = get(q2_46307, NM(1141), SITE(54175)); truthy(t85569) ? t85569 : TX(2); }), get(q2_46307, NM(1140), SITE(54176)), ({ const Value t85570 = get(q2_46307, NM(502), SITE(54177)); !t85570.none() ? t85570 : null; }), ({ const Value t85571 = get(q2_46307, NM(143), SITE(54178)); truthy(t85571) ? t85571 : TX(2); }), Value(!!truthy(get(q2_46307, NM(1062), SITE(54179))))});
}
// wearRun 175499
Value f5917(Value s2_46907, Value e_46908, Value car3_46909, Value res_46910, Value start3_46911, Value notes_46912) { Globals& G = *now_; 
Value c2_46913 = ({ const Value t87750 = ({ Value t87749 = G.CARS6_5739; element(t87749, get(car3_46909, NM(495), SITE(56246))); }); truthy(t87750) ? t87750 : made(SHAPE(969), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46914 = ({ double t87759 = ({ double t87758 = ({ double t87756 = Jpow(({ Value t87754 = ({ Value t87752 = get(({ Value t87751 = G.T5_5744; element(t87751, get(car3_46909, NM(495), SITE(56247))); }), NM(2022), SITE(56248)); element(t87752, get(e_46908, NM(1454), SITE(56249))); }); (num(t87754) / num(element(get(({ Value t87753 = G.T5_5744; element(t87753, get(car3_46909, NM(495), SITE(56250))); }), NM(2022), SITE(56251)), 2.0))); }), 0.7); (t87756 * num(({ Value t87755 = G.LEVELWEAR_5779; element(t87755, get(s2_46907, NM(702), SITE(56252))); }))); }); (t87758 * num(({ const Value t87757[] = {car3_46909}; call(G.spare3_5864, undefined, t87757, uint32_t(1)); }))); }); (t87759 * (truthy(get(e_46908, NM(2073), SITE(56253))) ? 0.8 : 1.0)); }); Value ty_46915 = ({ Value t87760 = G.TYRES2_5758; element(t87760, get(get(car3_46909, NM(1845), SITE(56254)), NM(83), SITE(56255))); }); Value out10_46917 = made(SHAPE(970), {Value(false), TX(2)}); double newEng_46918 = (less(get(car3_46909, NM(1625), SITE(56256)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46919 = f5918(TX(1563), get(res_46910, NM(2001), SITE(56257)), start3_46911); double dB_46920 = f5918(TX(3005), get(res_46910, NM(2008), SITE(56258)), start3_46911); double dT_46921 = f5918(TX(3302), get(res_46910, NM(1845), SITE(56259)), start3_46911);
(void)({ const double t87770 = Jmax(0.0, ({ double t87769 = (num(get(car3_46909, NM(2001), SITE(56260))) - dE_46919); (t87769 - ({ double t87768 = (({ double t87766 = ({ double t87764 = ({ double t87762 = (num(get(c2_46913, NM(504), SITE(56261))) * k_46914); (t87762 * num(({ const Value t87761[] = {car3_46909, TX(3027)}; call(G.wearOf_5811, undefined, t87761, uint32_t(2)); }))); }); (t87764 * num(({ const Value t87763[] = {car3_46909}; call(G.mixWear_5824, undefined, t87763, uint32_t(1)); }))); }); (t87766 * num(({ const Value t87765 = get(car3_46909, NM(2152), SITE(56262)); truthy(t87765) ? t87765 : Value(1.0); }))); }) * newEng_46918); (t87768 * (truthy(({ const Value t87767 = get(e_46908, NM(1441), SITE(56263)); !truthy(t87767) ? t87767 : Value(!truthy(get(e_46908, NM(2354), SITE(56264)))); })) ? 1.5 : 1.0)); })); })); set(car3_46909, NM(2001), Value(t87770), SITE(56265)); t87770; });
(void)({ const double t87774 = Jmax(0.0, ({ double t87773 = (num(get(car3_46909, NM(2008), SITE(56266))) - dB_46920); (t87773 - ({ double t87772 = ((0.38 * k_46914) * num(get(ty_46915, NM(2378), SITE(56267)))); (t87772 * num(({ const Value t87771[] = {car3_46909, TX(178)}; call(G.wearOf_5811, undefined, t87771, uint32_t(2)); }))); })); })); set(car3_46909, NM(2008), Value(t87774), SITE(56268)); t87774; });
(void)({ const double t87776 = Jmax(0.0, ({ Value t87775 = get(car3_46909, NM(2151), SITE(56269)); (num(t87775) - ((0.85 * k_46914) * num(get(ty_46915, NM(2378), SITE(56270))))); })); set(car3_46909, NM(2151), Value(t87776), SITE(56271)); t87776; });
if (truthy(get(c2_46913, NM(2150), SITE(56272)))) {
(void)({ const double t87777 = Jmax(0.0, (num(get(car3_46909, NM(2153), SITE(56273))) - (0.35 * k_46914))); set(car3_46909, NM(2153), Value(t87777), SITE(56274)); t87777; });
}
if (truthy(get(res_46910, NM(2153), SITE(56275)))) {
(void)({ const double t87778 = 0.0; set(car3_46909, NM(2153), Value(t87778), SITE(56276)); t87778; });
}
(void)({ Value t87781 = get(car3_46909, NM(1845), SITE(56281)); ({ const double t87780 = (truthy(get(res_46910, NM(2259), SITE(56280))) ? 0.0 : Jmax(0.0, ({ Value t87779 = get(get(car3_46909, NM(1845), SITE(56277)), NM(12), SITE(56278)); (num(t87779) - Jmax((dT_46921 * 0.5), (100.0 / num(get(ty_46915, NM(1088), SITE(56279)))))); }))); set(t87781, NM(12), Value(t87780), SITE(56282)); t87780; }); });
if (less(get(res_46910, NM(2303), SITE(56283)), Value(0.0), 1)) {
{
(void)({ const double t87785 = Jmax(0.0, num(({ const Value t87782[] = {Value(({ Value t87784 = ({ const Value t87783 = get(car3_46909, NM(908), SITE(56284)); truthy(t87783) ? t87783 : Value(0.0); }); (num(t87784) - (num(get(res_46910, NM(2303), SITE(56285))) / 0.3)); }))}; call(G.r2_5725, undefined, t87782, uint32_t(1)); }))); set(car3_46909, NM(908), Value(t87785), SITE(56286)); t87785; });
(void)({ const bool t87786 = true; set(e_46908, NM(2379), Value(t87786), SITE(56287)); t87786; });
}
}
if (less(get(car3_46909, NM(1625), SITE(56288)), Value(800.0), 0)) {
(void)({ const bool t87787 = true; set(car3_46909, NM(2380), Value(t87787), SITE(56289)); t87787; });
}
if (((dE_46919 > 4.0) && !truthy(get(car3_46909, NM(2160), SITE(56290))))) {
{
(void)({ const Value t87788 = notes_46912; ({ const Value t87789[] = {TX(3661)}; invoke(t87788, NM(2), SITE(56291), t87789, uint32_t(1)); }); });
}
}
if (((dB_46920 > 4.0) && !truthy(get(car3_46909, NM(2160), SITE(56292))))) {
(void)({ const Value t87790 = notes_46912; ({ const Value t87791[] = {TX(3662)}; invoke(t87790, NM(2), SITE(56293), t87791, uint32_t(1)); }); });
}
if (truthy(({ const bool t87793 = (less(get(car3_46909, NM(2001), SITE(56294)), Value(0.0), 1) && less(get(car3_46909, NM(2001), SITE(56295)), Value(22.0), 0)); !t87793 ? Value(t87793) : ({ const Value t87792[] = {s2_46907, Value(((22.0 - num(get(car3_46909, NM(2001), SITE(56296)))) / 130.0))}; call(G.hit_5735, undefined, t87792, uint32_t(2)); }); }))) {
(void)({ const double t87794 = 0.0; set(car3_46909, NM(2001), Value(t87794), SITE(56297)); t87794; });
}
if (truthy(get(car3_46909, NM(2160), SITE(56298)))) {
{
Value t_46924 = ({ const Value t87795 = G.W8_5994; ({ const Value t87796[] = {s2_46907, car3_46909, TX(52)}; invoke(t87795, NM(2138), SITE(56299), t87796, uint32_t(3)); }); });
(void)({ const Value t87800 = glue({TX(3640), ({ const Value t87799 = get(({ Value t87797 = G.DOOMED_131; element(t87797, get(car3_46909, NM(2160), SITE(56300))); }), NM(1946), SITE(56301)); truthy(t87799) ? t87799 : get(({ Value t87798 = G.DOOMED_131; element(t87798, get(car3_46909, NM(2160), SITE(56302))); }), NM(225), SITE(56303)); }), TX(3663)}); set(out10_46917, NM(2372), t87800, SITE(56304)); t87800; });
(void)({ const bool t87801 = true; set(out10_46917, NM(1119), Value(t87801), SITE(56305)); t87801; });
(void)({ const Value t87802 = notes_46912; ({ const Value t87803[] = {t_46924}; invoke(t87802, NM(2), SITE(56306), t87803, uint32_t(1)); }); });
return out10_46917;
}
}
{
Value t_46925 = ({ const Value t87804 = G.W8_5994; ({ const Value t87805[] = {s2_46907, car3_46909}; invoke(t87804, NM(446), SITE(56307), t87805, uint32_t(2)); }); });
if (truthy(t_46925)) {
(void)({ const Value t87806 = notes_46912; ({ const Value t87807[] = {t_46925}; invoke(t87806, NM(2), SITE(56308), t87807, uint32_t(1)); }); });
}
}
for (Walk t87808(listed({listed({TX(1563), TX(1563), listed({TX(3664), TX(3665), TX(3666)})}), listed({TX(3005), TX(3005), listed({TX(3667), TX(3668)})}), listed({TX(3006), TX(3006), listed({TX(3669), TX(3670)})})})); t87808.next();) { const Value t87809 = listOf(t87808.now()); Value f3_46926 = element(t87809, 0.0); Value name_46927 = element(t87809, 1.0); Value what_46928 = element(t87809, 2.0);
if ((less(element(car3_46909, f3_46926), Value(0.0), 2) && !truthy(get(out10_46917, NM(2372), SITE(56309))))) {
{
(void)({ const Value t87810 = glue({TX(3640), name_46927, TX(3663)}); set(out10_46917, NM(2372), t87810, SITE(56310)); t87810; });
(void)({ const bool t87811 = true; set(out10_46917, NM(1119), Value(t87811), SITE(56311)); t87811; });
(void)({ const Value t87812 = notes_46912; ({ const Value t87813[] = {({ const Value t87814[] = {s2_46907, add(TX(3671), f3_46926), what_46928}; call(G.say3_5737, undefined, t87814, uint32_t(3)); })}; invoke(t87812, NM(2), SITE(56312), t87813, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46909, NM(2001), SITE(56313)), Value(0.0), 1) && less(get(car3_46909, NM(2001), SITE(56314)), Value(15.0), 0)) && !truthy(get(car3_46909, NM(1525), SITE(56315))))) {
{
(void)({ const bool t87815 = true; set(car3_46909, NM(1525), Value(t87815), SITE(56316)); t87815; });
(void)({ const Value t87816 = notes_46912; ({ const Value t87817[] = {TX(3672)}; invoke(t87816, NM(2), SITE(56317), t87817, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87819 = ({ const bool t87818 = less(get(car3_46909, NM(2153), SITE(56318)), Value(0.0), 2); !t87818 ? Value(t87818) : get(c2_46913, NM(2150), SITE(56319)); }); !truthy(t87819) ? t87819 : Value(!truthy(get(car3_46909, NM(2381), SITE(56320)))); }))) {
{
(void)({ const bool t87820 = true; set(car3_46909, NM(2381), Value(t87820), SITE(56321)); t87820; });
(void)({ const Value t87821 = notes_46912; ({ const Value t87822[] = {TX(3673)}; invoke(t87821, NM(2), SITE(56322), t87822, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87823 = get(c2_46913, NM(2150), SITE(56323)); !truthy(t87823) ? t87823 : Value(less(get(car3_46909, NM(2153), SITE(56324)), Value(0.0), 1)); }))) {
(void)({ const bool t87824 = false; set(car3_46909, NM(2381), Value(t87824), SITE(56325)); t87824; });
}
if (less(get(car3_46909, NM(2001), SITE(56326)), Value(30.0), 1)) {
(void)({ const bool t87825 = false; set(car3_46909, NM(1525), Value(t87825), SITE(56327)); t87825; });
}
if (less(get(res_46910, NM(2209), SITE(56328)), Value(0.0), 1)) {
{
(void)({ const bool t87826 = true; set(out10_46917, NM(1119), Value(t87826), SITE(56329)); t87826; });
Value l_46929 = Value(array());
(void)f5920(s2_46907, e_46908, car3_46909, num(get(res_46910, NM(2209), SITE(56330))), l_46929, out10_46917);
if (truthy(get(out10_46917, NM(2371), SITE(56331)))) {
(void)({ const double t87827 = 0.0; set(notes_46912, NM(82), Value(t87827), SITE(56332)); t87827; });
}
(void)({ const Value t87828 = l_46929; ({ const Value t87829[] = {glue({TX(3674), Value(Jround(num(get(res_46910, NM(2209), SITE(56333))))), TX(3675)})}; invoke(t87828, NM(1185), SITE(56334), t87829, uint32_t(1)); }); });
(void)({ const Value t87832 = made(SHAPE(971), {Value(Jround(num(get(res_46910, NM(2209), SITE(56335))))), Value(!!truthy(get(out10_46917, NM(2372), SITE(56336)))), ({ const Value t87830 = l_46929; ({ const Value t87831[] = {TX(67)}; invoke(t87830, NM(17), SITE(56337), t87831, uint32_t(1)); }); })}); set(e_46908, NM(2209), t87832, SITE(56338)); t87832; });
(void)({ const Value t87833 = notes_46912; ({ Arr* t87834 = array(1); spread(t87834, l_46929); const Value t87834r = invoke(t87833, NM(1185), SITE(56339), t87834->a, uint32_t(t87834->n)); keep(t87834); t87834r; }); });
}
}
return out10_46917;
}
// function 177003
Value w6023(const Call& c) { (void)c;   const Value d_47272 = c.fn->held_()[0];  Value q2_47282 = c[0]; 
return Value((num(q2_47282) * (0.2 + (0.8 * num(d_47272)))));
}
// function 178171
Value w6137(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47692 = c[0]; 
return ({ const Value t90076[] = {p2_47692}; call(G.silencer_2441, undefined, t90076, uint32_t(1)); });
}
// function 178171
Value w6138(const Call& c) { (void)c;   const Value t_47685 = c.fn->held_()[0];  Value q2_47693 = c[0]; 
return Value((less(t_47685, q2_47693, 0) ? 0.0 : std::exp(((-(num(t_47685) - num(q2_47693))) * 14.0))));
}
// bury 178509
Value f6159(Value m3_47794, double y_47795, Value f3_47796, double rot_47797, double sc_47798, Value p_47760, Value X_47755, Value g_47756, Value k_47754) { if (missing(rot_47797)) rot_47797 = 0.0; if (missing(sc_47798)) sc_47798 = 1.0; 
return ({ const Value t90299 = p_47760; ({ const Value t90300[] = {({ const Value t90301[] = {m3_47794}; call(X_47755, undefined, t90301, uint32_t(1)); }), add(g_47756, Value((y_47795 * num(k_47754)))), Value(function(w6160, "", 1, {f3_47796, Value(rot_47797), Value(sc_47798)}, 2))}; invoke(t90299, NM(81), SITE(58284), t90300, uint32_t(3)); }); });
}
// function 178616
Value w6179(const Call& c) { (void)c;   const Value p2_47845 = c.fn->held_()[0];  const Value t90467 = listOf(c[0]); Value n3_47846 = element(t90467, 0.0); Value z_47847 = element(t90467, 1.0); Value i_47848 = c[1]; 
double a2_47849 = (0.1 + (num(i_47848) * 0.2));
(void)({ const Value t90468 = p2_47845; ({ const Value t90469[] = {Value(a2_47849), Value(0.4), Value(function(w6180, "", 1, {}, 2)), Value(0.0), Value((num(z_47847) * 0.8))}; invoke(t90468, NM(664), SITE(58363), t90469, uint32_t(5)); }); });
(void)({ const Value t90470 = p2_47845; ({ const Value t90471[] = {Value((a2_47849 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4307), TX(4308), Value(0.005)}; invoke(t90470, NM(61), SITE(58364), t90471, uint32_t(7)); }); });
(void)({ const Value t90472 = p2_47845; ({ const Value t90473[] = {n3_47846, Value(a2_47849), Value(0.03), Value(0.034), TX(4309)}; invoke(t90472, NM(174), SITE(58365), t90473, uint32_t(5)); }); });
return undefined;
}
// box10 179027
Value f6214(Value c2_47935, Value what_47936) { Globals& G = *now_; 
const Value t90673 = c2_47935; needObject(t90673); Value G23_47937 = get(t90673, NM(703), SITE(58478)); double up6_47938 = 1.62; Value X_47939 = ({ const Value t90674[] = {get(G23_47937, NM(476), SITE(58479)), Value((num(get(G23_47937, NM(186), SITE(58480))) - 1.3)), add(get(G23_47937, NM(186), SITE(58481)), Value(1.3))}; call(G.clamp47_6072, undefined, t90674, uint32_t(3)); }); double y02_47940 = (num(add(Value(up6_47938), get(G23_47937, NM(796), SITE(58482)))) - 0.03); double y12_47941 = 1.0; Value mx_47942 = add(X_47939, Value((({ Value t90675 = get(G23_47937, NM(476), SITE(58483)); less(t90675, get(G23_47937, NM(186), SITE(58484)), 1); }) ? (-0.62) : 0.62))); double dir_47943 = Jsign((num(X_47939) - num(mx_47942))); bool clu_47944 = equal(what_47936, TX(3006));
return made(SHAPE(1005), {what_47936, listed({X_47939, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3159), what_47936})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(650)}), listed({Value(3.92), TX(650)}), listed({Value(4.27), TX(4241)})}), Value(function(w6215, "at", 1, {Value(y02_47940), Value(y12_47941), mx_47942, Value(dir_47943), X_47939, Value(up6_47938), G23_47937, Value(clu_47944)}, 0))});
}
// function 179434
Value w6244(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1]; const Value d_48039 = c.fn->held_()[2];  Value p2_48093 = c[0]; 
(void)({ const Value t91058 = p2_48093; ({ const Value t91059[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t91060[] = {get(D11_48038, NM(328), SITE(58701))}; call(dim15_48040, undefined, t91060, uint32_t(1)); })}; invoke(t91058, NM(61), SITE(58702), t91059, uint32_t(5)); }); });
(void)({ const Value t91061 = p2_48093; ({ const Value t91062[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t91063[] = {get(D11_48038, NM(1078), SITE(58703))}; call(dim15_48040, undefined, t91063, uint32_t(1)); })}; invoke(t91061, NM(61), SITE(58704), t91062, uint32_t(5)); }); });
(void)({ const Value t91064 = p2_48093; ({ const Value t91065[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_48039, Value(0.5), 0) ? TX(4419) : ({ const Value t91066[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_48040, undefined, t91066, uint32_t(1)); }))}; invoke(t91064, NM(61), SITE(58705), t91065, uint32_t(5)); }); });
for (Walk t91067(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t91067.next();) { const Value t91068 = listOf(t91067.now()); Value a2_48094 = element(t91068, 0.0); Value b_48095 = element(t91068, 1.0);
(void)({ const Value t91069 = p2_48093; ({ const Value t91070[] = {a2_48094, b_48095, Value(0.25), Value(0.72), Value(0.0), TX(4420)}; invoke(t91069, NM(61), SITE(58706), t91070, uint32_t(6)); }); });
}
(void)({ const Value t91071 = p2_48093; ({ const Value t91072[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t91073[] = {TX(4161)}; call(dim15_48040, undefined, t91073, uint32_t(1)); })}; invoke(t91071, NM(171), SITE(58707), t91072, uint32_t(4)); }); });
(void)({ const Value t91074 = p2_48093; ({ const Value t91075[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t91076[] = {TX(4161)}; call(dim15_48040, undefined, t91076, uint32_t(1)); })}; invoke(t91074, NM(61), SITE(58708), t91075, uint32_t(5)); }); });
(void)({ const Value t91077 = p2_48093; ({ const Value t91078[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t91079[] = {TX(4421)}; call(dim15_48040, undefined, t91079, uint32_t(1)); })}; invoke(t91077, NM(61), SITE(58709), t91078, uint32_t(5)); }); });
return undefined;
}
// sh4 180195
Value f6287(Value p2_48242) { 
(void)({ const Value t91694 = p2_48242; ({ const Value t91695[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4543)}; invoke(t91694, NM(61), SITE(59006), t91695, uint32_t(5)); }); });
for (Walk t91696(listed({Value(0.12), Value(1.52)})); t91696.next();) { Value a2_48243 = t91696.now();
{
(void)({ const Value t91697 = p2_48242; ({ const Value t91698[] = {listed({listed({a2_48243, Value(0.0)}), listed({a2_48243, Value((-0.14))})}), TX(1840), Value(0.016)}; invoke(t91697, NM(117), SITE(59007), t91698, uint32_t(3)); }); });
(void)({ const Value t91699 = p2_48242; ({ const Value t91700[] = {listed({listed({a2_48243, Value((-0.13))}), listed({add(a2_48243, Value(0.1)), Value(0.0)})}), TX(1840), Value(0.01)}; invoke(t91699, NM(117), SITE(59008), t91700, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6287(const Call& c) { (void)c;  return Value(f6287(c[0])); }
// function 180332
Value w6320(const Call& c) { (void)c;   const Value e_48289 = c.fn->held_()[0];  Value p3_48294 = c[0]; 
return f2051(p3_48294, e_48289, made(SHAPE(1040), {Value(0.0), Value(1.0)}));
}
// shedBlown 181402
Value w6382(const Call& c) { Globals& G = *now_; (void)c;     const Value t92390 = c[0]; needObject(t92390); Value P15_48462 = get(t92390, NM(876), SITE(59348)); 
Value X_48463 = add(get(P15_48462, NM(186), SITE(59349)), Value(0.05)); Value r4_48464 = ({ const Value t92391[] = {TX(3051), add(X_48463, Value(1.15))}; construct(G.Way2_6055, t92391, uint32_t(2)); }); Value y_48465 = ({ const Value t92392[] = {TX(3154), Value((num(X_48463) - 2.3))}; construct(G.Way2_6055, t92392, uint32_t(2)); });
(void)({ const Value t92403 = ({ const Value t92401 = ({ const Value t92399 = ({ const Value t92397 = ({ const Value t92395 = ({ const Value t92393 = r4_48464; ({ const Value t92394[] = {Value((-1.0))}; invoke(t92393, NM(169), SITE(59350), t92394, uint32_t(1)); }); }); ({ const Value t92396[] = {TX(1209), Value(3.0)}; invoke(t92395, NM(1135), SITE(59351), t92396, uint32_t(2)); }); }); ({ const Value t92398[] = {TX(4243), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92397, NM(1135), SITE(59352), t92398, uint32_t(3)); }); }); ({ const Value t92400[] = {TX(1375), Value(9.0)}; invoke(t92399, NM(1135), SITE(59353), t92400, uint32_t(2)); }); }); ({ const Value t92402[] = {TX(1237), Value(40.0)}; invoke(t92401, NM(1135), SITE(59354), t92402, uint32_t(2)); }); }); invoke(t92403, NM(101), SITE(59355), nullptr, uint32_t(0)); });
(void)({ const Value t92414 = ({ const Value t92412 = ({ const Value t92410 = ({ const Value t92408 = ({ const Value t92406 = ({ const Value t92404 = y_48465; ({ const Value t92405[] = {Value((num(X_48463) - 1.2)), Value(0.9)}; invoke(t92404, NM(1131), SITE(59356), t92405, uint32_t(2)); }); }); ({ const Value t92407[] = {Value(1.0)}; invoke(t92406, NM(169), SITE(59357), t92407, uint32_t(1)); }); }); ({ const Value t92409[] = {TX(500), Value(4.0)}; invoke(t92408, NM(1135), SITE(59358), t92409, uint32_t(2)); }); }); ({ const Value t92411[] = {TX(1234), Value(1.4)}; invoke(t92410, NM(1135), SITE(59359), t92411, uint32_t(2)); }); }); ({ const Value t92413[] = {TX(4669), Value(40.0)}; invoke(t92412, NM(1135), SITE(59360), t92413, uint32_t(2)); }); }); invoke(t92414, NM(101), SITE(59361), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6383, "view", 1, {X_48463}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4672)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6384, "at", 1, {r4_48464, y_48465, X_48463}, 0))});
}
// function 181574
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48557 = c.fn->held_()[0]; const double t1_48552 = num(c.fn->held_()[1]); const Value G23_48549 = c.fn->held_()[2]; const Value f3_48554 = c.fn->held_()[3];  Value p_48568 = c[0]; 
double j_48569 = (0.012 * std::sin((num(t_48557) * 34.0)));
if (less(t_48557, Value(t1_48552), 1)) {
{
for (Walk t92603(listed({listed({add(get(G23_48549, NM(166), SITE(59490)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G23_48549, NM(166), SITE(59491))) - 0.1)), Value(0.015)}), listed({add(get(f3_48554, NM(7), SITE(59492)), Value(0.5)), Value(0.018)})})); t92603.next();) { const Value t92604 = listOf(t92603.now()); Value q2_48570 = element(t92604, 0.0); Value b_48571 = element(t92604, 1.0);
(void)({ const Value t92605 = p_48568; ({ const Value t92606[] = {listed({listed({q2_48570, Value(0.0)}), listed({add(q2_48570, Value(0.06)), Value(0.0)}), listed({add(q2_48570, Value(0.04)), Value((num(b_48571) * 2.0))})}), TX(1828), G.INK14_6213, Value(0.006)}; invoke(t92605, NM(124), SITE(59493), t92606, uint32_t(4)); }); });
}
(void)({ const Value t92607 = p_48568; ({ const Value t92608[] = {Value((({ Value t92609 = get(f3_48554, NM(7), SITE(59494)); (num(t92609) - num(get(f3_48554, NM(61), SITE(59495)))); }) - 0.1)), Value(0.03), Value(function(w6414, "", 1, {}, 2))}; invoke(t92607, NM(664), SITE(59496), t92608, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92610[] = {t_48557, Value(1.0), Value(12.4)}; call(G.on7_6215, undefined, t92610, uint32_t(3)); }))) {
(void)({ const Value t92611 = p_48568; ({ const Value t92612[] = {Value((num(get(G23_48549, NM(166), SITE(59497))) - 0.5)), add(get(G23_48549, NM(2418), SITE(59498)), Value(0.02)), Value(function(w6415, "", 1, {Value(j_48569)}, 2))}; invoke(t92611, NM(664), SITE(59499), t92612, uint32_t(3)); }); });
}
return undefined;
}
// view 182200
Value w6573(const Call& c) { (void)c;   const double cut3_49139 = num(c.fn->held_()[0]); const Value ex_49135 = c.fn->held_()[1]; const bool lift6_49136 = truthy(c.fn->held_()[2]); const Value mx_49134 = c.fn->held_()[3]; const Value d_49133 = c.fn->held_()[4];  Value t_49144 = c[0]; 
return (less(t_49144, Value(cut3_49139), 0) ? listed({ex_49135, Value((lift6_49136 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49134) - (num(d_49133) * 0.25))), Value(1.1), Value(1.8)}));
}
// go4 183502
Value f6668(double wait_49524, Value id_49518, Value st6_49517, Value q2_49519) { Globals& G = *now_; 
Value len3_49525 = ({ const Value t94240 = G.voice2_6320; ({ const Value t94241[] = {id_49518, made(SHAPE(1160), {get(st6_49517, NM(673), SITE(60528)), Value(wait_49524), (truthy(({ const Value t94245 = regex(TX(4845), ""); ({ const Value t94246[] = {get(q2_49519, NM(425), SITE(60532))}; invoke(t94245, NM(72), SITE(60533), t94246, uint32_t(1)); }); })) ? get(q2_49519, NM(425), SITE(60529)) : ({ Value t94243; t94243 = ({ const Value t94244 = get(st6_49517, NM(296), SITE(60530)); if (t94244.none()) goto L94242; get(t94244, NM(1123), SITE(60531)); }); L94242: t94243; }))})}; invoke(t94240, NM(1177), SITE(60534), t94241, uint32_t(2)); }); });
if (truthy(len3_49525)) {
{
(void)(G.until_6321 = add(add(call(G.clock4_6323, undefined, nullptr, uint32_t(0)), Value(wait_49524)), len3_49525));
(void)({ const double t94248 = ({ Value t94247 = get(q2_49519, NM(103), SITE(60535)); Jmax(num(t94247), num(add(len3_49525, Value(0.5)))); }); set(q2_49519, NM(103), Value(t94248), SITE(60536)); t94248; });
}
}
return undefined;
}
// bust2 189545
Value f6776(Value p_49999, Value who3_50000, double a2_50001, Value b_50002, double s2_50003, Value o_50004) { Globals& G = *now_; if (missing(o_50004)) o_50004 = Value(object()); 
Value f3_50005 = ({ const Value t95199 = element(G.FACES_6582, who3_50000); truthy(t95199) ? t95199 : get(G.FACES_6582, NM(2229), SITE(61313)); }); Value t_50006 = ({ Value t95201 = ({ const Value t95200 = get(o_50004, NM(174), SITE(61314)); truthy(t95200) ? t95200 : Value(0.0); }); add(t95201, Value((num(lengthOf(who3_50000, SITE(61315))) * 1.3))); }); double breath_50007 = (0.004 * num(({ const Value t95202[] = {Value((num(t_50006) * 1.7))}; call(G.sin11_6579, undefined, t95202, uint32_t(1)); }))); Value d_50008 = ({ const Value t95203 = get(o_50004, NM(370), SITE(61316)); truthy(t95203) ? t95203 : Value(1.0); }); Value old3_50009 = ({ const Value t95204[] = {Value(((num(get(f3_50005, NM(1240), SITE(61317))) * 1.2) - 0.3))}; call(G.clamp8_2410, undefined, t95204, uint32_t(1)); }); Value fat_50010 = ({ const Value t95205 = get(f3_50005, NM(507), SITE(61318)); truthy(t95205) ? t95205 : Value(0.0); }); double W9_50011 = (truthy(get(f3_50005, NM(116), SITE(61320))) ? 0.92 : (truthy(get(f3_50005, NM(162), SITE(61319))) ? 0.94 : 1.04)); Value c2_50012 = ({ const Value t95206 = get(o_50004, NM(1227), SITE(61321)); truthy(t95206) ? t95206 : get(f3_50005, NM(1227), SITE(61322)); }); double lw_50013 = 0.0042; double sway2_50014 = ({ double t95208 = (truthy(get(o_50004, NM(780), SITE(61323))) ? 0.0 : 0.012); (t95208 * num(({ const Value t95207[] = {Value((num(t_50006) * 0.55))}; call(G.sin11_6579, undefined, t95207, uint32_t(1)); }))); });
(void)({ const Value t95209 = p_49999; ({ const Value t95210[] = {Value(a2_50001), b_50002, Value(function(w6777, "", 1, {f3_50005, c2_50012, d_50008, o_50004, Value(W9_50011), fat_50010, Value(lw_50013), Value(breath_50007), old3_50009, Value(sway2_50014)}, 2)), Value(0.0), Value((num(d_50008) * s2_50003)), Value(s2_50003)}; invoke(t95209, NM(664), SITE(61324), t95210, uint32_t(6)); }); });
return undefined;
}
// still 198307
Value w6921(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6782, NM(233), SITE(64139)), NM(2583), SITE(64140))));
}
// F 149
Value w6966(const Call& c) { (void)c;     Value px3_50567 = c[0]; Value t97969 = c[1]; if (t97969.undef()) t97969 = Value(500.0); Value w_50568 = t97969; 
return glue({w_50568, TX(67), px3_50567, TX(5374)});
}
// at 490
Value w6995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50651 = c[0]; Value v_50652 = c[1]; Value span7_50653 = c[2]; Value dec_50654 = c[3]; Value t98329 = c[4]; if (t98329.undef()) t98329 = ({ const Value t98330 = global(NM(218), SITE(64650)); invoke(t98330, NM(219), SITE(64651), nullptr, uint32_t(0)); }); Value now4_50655 = t98329; 
double unit5_50656 = Jpow(10.0, (-num(dec_50654)));
Value o_50657 = element(get(self, NM(302), SITE(64652)), k_50651);
if (((!truthy(o_50657) || ((num(now4_50655) - num(get(o_50657, NM(174), SITE(64653)))) > 400.0)) || less(now4_50655, get(o_50657, NM(174), SITE(64654)), 0))) {
(void)(o_50657 = ({ Value t98334 = get(self, NM(302), SITE(64656)); ({ const Value t98333 = made(SHAPE(1261), {v_50652, Value(0.0), Value(0.0), v_50652, now4_50655, Value(num(({ const Value t98331 = v_50652; ({ const Value t98332[] = {dec_50654}; invoke(t98331, NM(437), SITE(64655), t98332, uint32_t(1)); }); }))), Value(0.0)}); put(t98334, k_50651, t98333); t98333; }); }));
}
double dt_50658 = ((num(now4_50655) - num(get(o_50657, NM(174), SITE(64657)))) / 1000.0);
if ((dt_50658 > 0.0)) {
{
double step5_50660 = (num(v_50652) - num(get(o_50657, NM(1754), SITE(64658))));
(void)({ const Value t98335 = o_50657; const Value t98337 = get(t98335, NM(550), SITE(64659)); const Value t98338 = add(t98337, Value(({ double t98339 = ((step5_50660 / dt_50658) - num(get(o_50657, NM(550), SITE(64660)))); (t98339 * f6996(Value(2.2), dt_50658)); }))); set(t98335, NM(550), t98338, SITE(64661)); t98338; });
(void)({ const Value t98340 = o_50657; const Value t98342 = get(t98340, NM(126), SITE(64662)); const Value t98343 = add(t98342, Value(({ double t98346 = ({ double t98345 = ({ double t98344 = std::fabs((step5_50660 - (num(get(o_50657, NM(550), SITE(64663))) * dt_50658))); Jmin(t98344, (num(span7_50653) * 0.1)); }); (t98345 - num(get(o_50657, NM(126), SITE(64664)))); }); (t98346 * f6996(Value(0.6), dt_50658)); }))); set(t98340, NM(126), t98343, SITE(64665)); t98343; });
double real3_50661 = Jmax(0.0, ({ double t98347 = std::fabs(num(get(o_50657, NM(550), SITE(64666)))); (t98347 - ((num(get(o_50657, NM(126), SITE(64667))) * 0.25) / dt_50658)); }));
double go4_50662 = ((Jsign(num(get(o_50657, NM(550), SITE(64668)))) * real3_50661) * dt_50658); double left_50663 = (num(v_50652) - num(get(o_50657, NM(7), SITE(64669))));
if (((go4_50662 * left_50663) > 0.0)) {
(void)({ const Value t98348 = o_50657; const Value t98350 = get(t98348, NM(7), SITE(64670)); const Value t98351 = add(t98350, Value(((std::fabs(go4_50662) < std::fabs(left_50663)) ? go4_50662 : left_50663))); set(t98348, NM(7), t98351, SITE(64671)); t98351; });
}
(void)({ const Value t98352 = o_50657; const Value t98354 = get(t98352, NM(7), SITE(64672)); const Value t98355 = add(t98354, Value(({ double t98357 = (num(v_50652) - num(get(o_50657, NM(7), SITE(64673)))); (t98357 * f6996(({ Value t98356 = get(self, NM(2705), SITE(64674)); add(t98356, Value(((num(get(self, NM(2706), SITE(64675))) * real3_50661) / num(span7_50653)))); }), dt_50658)); }))); set(t98352, NM(7), t98355, SITE(64676)); t98355; });
(void)({ const Value t98358 = v_50652; set(o_50657, NM(1754), t98358, SITE(64677)); t98358; });
(void)({ const Value t98359 = now4_50655; set(o_50657, NM(174), t98359, SITE(64678)); t98359; });
}
}
if ((less(now4_50655, get(o_50657, NM(113), SITE(64679)), 3) && ({ double t98361 = std::fabs(({ Value t98360 = get(o_50657, NM(7), SITE(64680)); (num(t98360) - num(get(o_50657, NM(610), SITE(64681)))); })); (t98361 > Jmax((unit5_50656 * 0.7), (num(get(o_50657, NM(126), SITE(64682))) * 0.8))); }))) {
{
(void)({ Value t98365 = o_50657; ({ const double t98364 = num(({ const Value t98362 = get(o_50657, NM(7), SITE(64683)); ({ const Value t98363[] = {dec_50654}; invoke(t98362, NM(437), SITE(64684), t98363, uint32_t(1)); }); })); set(t98365, NM(610), Value(t98364), SITE(64685)); t98364; }); });
(void)({ Value t98367 = o_50657; ({ const Value t98366 = add(now4_50655, get(self, NM(597), SITE(64686))); set(t98367, NM(113), t98366, SITE(64687)); t98366; }); });
}
}
return get(o_50657, NM(610), SITE(64688));
}
// dusk 844
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value x_50866 = c[0]; Value w_50867 = c[1]; Value y02_50868 = c[2]; Value y12_50869 = c[3]; Value a2_50870 = c[4]; 
if (less(a2_50870, Value(0.015), 0)) {
return undefined;
}
Value q2_50871 = ({ const Value t98783 = x_50866; ({ const Value t98784[] = {Value(0.0), y02_50868, Value(0.0), y12_50869}; invoke(t98783, NM(301), SITE(65043), t98784, uint32_t(4)); }); });
(void)({ const Value t98785 = q2_50871; ({ const Value t98786[] = {Value(0.0), TX(5442)}; invoke(t98785, NM(45), SITE(65044), t98786, uint32_t(2)); }); });
(void)({ const Value t98787 = q2_50871; ({ const Value t98788[] = {Value(0.45), glue({TX(21), ({ const Value t98789 = Value((num(a2_50870) * 0.7)); ({ const Value t98790[] = {Value(3.0)}; invoke(t98789, NM(437), SITE(65045), t98790, uint32_t(1)); }); }), TX(22)})}; invoke(t98787, NM(45), SITE(65046), t98788, uint32_t(2)); }); });
(void)({ const Value t98791 = q2_50871; ({ const Value t98792[] = {Value(1.0), glue({TX(21), ({ const Value t98793 = a2_50870; ({ const Value t98794[] = {Value(3.0)}; invoke(t98793, NM(437), SITE(65047), t98794, uint32_t(1)); }); }), TX(22)})}; invoke(t98791, NM(45), SITE(65048), t98792, uint32_t(2)); }); });
(void)({ const Value t98795 = q2_50871; set(x_50866, NM(27), t98795, SITE(65049)); t98795; });
(void)({ const Value t98796 = x_50866; ({ const Value t98797[] = {Value(0.0), y02_50868, w_50867, Value((num(y12_50869) - num(y02_50868)))}; invoke(t98796, NM(46), SITE(65050), t98797, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(65051)), Value(0.0), 1)) {
{
Value p_50872 = ({ const Value t98798 = x_50866; ({ const Value t98799[] = {Value(0.0), y12_50869, Value(0.0), add(y12_50869, get(G.HUD_71, NM(394), SITE(65052)))}; invoke(t98798, NM(301), SITE(65053), t98799, uint32_t(4)); }); });
(void)({ const Value t98800 = p_50872; ({ const Value t98801[] = {Value(0.0), glue({TX(21), ({ const Value t98802 = a2_50870; ({ const Value t98803[] = {Value(3.0)}; invoke(t98802, NM(437), SITE(65054), t98803, uint32_t(1)); }); }), TX(22)})}; invoke(t98800, NM(45), SITE(65055), t98801, uint32_t(2)); }); });
(void)({ const Value t98804 = p_50872; ({ const Value t98805[] = {Value(1.0), glue({TX(21), ({ const Value t98806 = Value((num(a2_50870) * 0.4)); ({ const Value t98807[] = {Value(3.0)}; invoke(t98806, NM(437), SITE(65056), t98807, uint32_t(1)); }); }), TX(22)})}; invoke(t98804, NM(45), SITE(65057), t98805, uint32_t(2)); }); });
(void)({ const Value t98808 = p_50872; set(x_50866, NM(27), t98808, SITE(65058)); t98808; });
(void)({ const Value t98809 = x_50866; ({ const Value t98810[] = {Value(0.0), y12_50869, w_50867, get(G.HUD_71, NM(394), SITE(65059))}; invoke(t98809, NM(46), SITE(65060), t98810, uint32_t(4)); }); });
}
}
return undefined;
}
// back 1796
Value w7192(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51359 = c.fn->held_()[0];  Value p_51557 = c[0]; Value S44_51558 = c[1]; Value D11_51559 = c[2]; 
Value x_51560 = get(p_51557, NM(7), SITE(66232));
(void)({ const Value t100238 = p_51557; ({ const Value t100239[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5596), TX(5636), Value(1.4)}; invoke(t100238, NM(581), SITE(66233), t100239, uint32_t(5)); }); });
(void)({ const Value t100240 = p_51557; ({ const Value t100241[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t100242 = p_51557; ({ const Value t100243[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5637), TX(5638), TX(5639), TX(5640), TX(5641)}; invoke(t100242, NM(335), SITE(66234), t100243, uint32_t(9)); }); })}; invoke(t100240, NM(476), SITE(66235), t100241, uint32_t(6)); }); });
(void)({ const Value t100244 = x_51560; invoke(t100244, NM(35), SITE(66236), nullptr, uint32_t(0)); });
(void)({ const Value t100245 = x_51560; invoke(t100245, NM(121), SITE(66237), nullptr, uint32_t(0)); });
{ double i_51561 = 0.0;
for (; (i_51561 < 78.0); (i_51561 = (i_51561 + 1.0))) {
(void)({ const Value t100247 = p_51557; ({ const Value t100248[] = {(truthy(Jmod(i_51561, 3.0)) ? TX(5642) : TX(5643)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51561 * 2.0))), Value(160.0), Value(((-72.0) + (i_51561 * 2.0)))}; invoke(t100247, NM(49), SITE(66238), t100248, uint32_t(6)); }); });
} }
(void)({ const Value t100249 = x_51560; invoke(t100249, NM(40), SITE(66239), nullptr, uint32_t(0)); });
(void)({ const Value t100250 = p_51557; ({ const Value t100251[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5543)}; invoke(t100250, NM(349), SITE(66240), t100251, uint32_t(4)); }); });
(void)({ const Value t100252 = p_51557; ({ const Value t100253[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5644)}; invoke(t100252, NM(48), SITE(66241), t100253, uint32_t(5)); }); });
(void)({ const Value t100254 = p_51557; ({ const Value t100255[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5596), TX(4852)}; invoke(t100254, NM(914), SITE(66242), t100255, uint32_t(5)); }); });
(void)({ const Value t100256 = p_51557; ({ const Value t100257[] = {S44_51558, get(S44_51558, NM(24), SITE(66243)), get(S44_51558, NM(130), SITE(66244)), Value(73.5), Value(3.4), TX(5645)}; invoke(t100256, NM(1116), SITE(66245), t100257, uint32_t(6)); }); });
(void)({ const Value t100258 = p_51557; ({ const Value t100259[] = {S44_51558, Value(75.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5646), TX(5646), TX(5647)})})}; invoke(t100258, NM(2747), SITE(66246), t100259, uint32_t(3)); }); });
(void)({ const Value t100260 = p_51557; ({ const Value t100261[] = {S44_51558, Value(53.0), Value(13.5), TX(5646), made(SHAPE(1298), {ITAL_51359, TX(5648)})}; invoke(t100260, NM(2748), SITE(66247), t100261, uint32_t(5)); }); });
(void)({ const Value t100262 = p_51557; ({ const Value t100263[] = {add(TX(5649), get(S44_51558, NM(2749), SITE(66248))), Value(0.0), Value(18.0), Value(7.6), TX(5650)}; invoke(t100262, NM(440), SITE(66249), t100263, uint32_t(5)); }); });
(void)({ const Value t100264 = listed({TX(5606), TX(5608), TX(5651), TX(5605), TX(5488), TX(5609)}); ({ const Value t100265[] = {Value(function(w7193, "", 2, {p_51557, self}, 2))}; invoke(t100264, NM(21), SITE(66250), t100265, uint32_t(1)); }); });
(void)({ const Value t100266 = p_51557; ({ const Value t100267[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5543), TX(5652), Value(1.4)}; invoke(t100266, NM(154), SITE(66251), t100267, uint32_t(8)); }); });
{ double i_51564 = 0.0;
for (; (i_51564 < 9.0); (i_51564 = (i_51564 + 1.0))) {
if (((i_51564 < 3.0) || (i_51564 > 5.0))) {
{
double q2_51565 = ((-140.0) + (i_51564 * 35.0));
(void)({ const Value t100269 = p_51557; ({ const Value t100270[] = {Value(q2_51565), Value(64.0), Value(5.4), ({ const Value t100271 = p_51557; ({ const Value t100272[] = {Value(q2_51565), Value(64.0), Value(6.0)}; invoke(t100271, NM(1848), SITE(66252), t100272, uint32_t(3)); }); })}; invoke(t100269, NM(349), SITE(66253), t100270, uint32_t(4)); }); });
(void)({ const Value t100273 = p_51557; ({ const Value t100274[] = {TX(2892), Value(2.8), Value(q2_51565), Value(64.0), Value(q2_51565), Value((55.0 + (double(i32(i_51564) & i32(1.0)) * 18.0)))}; invoke(t100273, NM(49), SITE(66254), t100274, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2344
Value w7228(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_51819 = c[0]; Value S44_51820 = c[1]; Value D11_51821 = c[2]; 
Value W9_51822 = TX(5821); Value st6_51823 = made(SHAPE(1323), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t101014 = p_51819; ({ const Value t101015[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t101016 = p_51819; ({ const Value t101017[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5822), TX(5823), TX(676)}; invoke(t101016, NM(335), SITE(66685), t101017, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t101014, NM(581), SITE(66686), t101015, uint32_t(5)); }); });
(void)({ const Value t101018 = p_51819; ({ const Value t101019[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5824), TX(5516), Value(1.2)}; invoke(t101018, NM(581), SITE(66687), t101019, uint32_t(5)); }); });
for (Walk t101020(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t101020.next();) { const Value t101021 = listOf(t101020.now()); Value X_51824 = element(t101021, 0.0); Value y_51825 = element(t101021, 1.0); Value r4_51826 = element(t101021, 2.0);
{
(void)({ const Value t101022 = p_51819; ({ const Value t101023[] = {X_51824, y_51825, add(r4_51826, Value(2.0)), TX(5516)}; invoke(t101022, NM(349), SITE(66688), t101023, uint32_t(4)); }); });
(void)({ const Value t101024 = p_51819; ({ const Value t101025[] = {X_51824, y_51825, r4_51826, TX(5825), TX(5826)}; invoke(t101024, NM(914), SITE(66689), t101025, uint32_t(5)); }); });
(void)({ const Value t101026 = p_51819; ({ const Value t101027[] = {X_51824, y_51825, Value((num(r4_51826) - 0.6)), Value(0.8), TX(5827)}; invoke(t101026, NM(48), SITE(66690), t101027, uint32_t(5)); }); });
}
}
(void)({ const Value t101028 = p_51819; ({ const Value t101029[] = {S44_51820, Value(58.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51822, W9_51822, W9_51822}), TX(5557)})}; invoke(t101028, NM(2747), SITE(66691), t101029, uint32_t(3)); }); });
(void)({ const Value t101030 = p_51819; ({ const Value t101031[] = {S44_51820, get(S44_51820, NM(24), SITE(66692)), get(S44_51820, NM(130), SITE(66693)), Value(57.0), Value(3.2), TX(5828)}; invoke(t101030, NM(1116), SITE(66694), t101031, uint32_t(6)); }); });
(void)({ const Value t101032 = p_51819; ({ const Value t101033[] = {S44_51820, Value(41.0), Value(13.0), W9_51822, made(SHAPE(1298), {st6_51823, TX(5829)})}; invoke(t101032, NM(2748), SITE(66695), t101033, uint32_t(5)); }); });
(void)({ const Value t101034 = p_51819; ({ const Value t101035[] = {add(add(TX(5533), get(S44_51820, NM(2749), SITE(66696))), TX(2828)), Value((-98.0)), Value(42.0), Value(6.6), W9_51822, made(SHAPE(1301), {Value(46.0)})}; invoke(t101034, NM(440), SITE(66697), t101035, uint32_t(6)); }); });
(void)({ const Value t101036[] = {p_51819, Value(28.0), Value(2.0), Value(58.0), f7159(D11_51821, TOP17_51364, bodyOf3_51354), made(SHAPE(1324), {Value((-126.0)), Value(126.0), Value(8.4), st6_51823, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51372, undefined, t101036, uint32_t(6)); });
(void)({ const Value t101037 = p_51819; ({ const Value t101038[] = {get(U2_51353, NM(126), SITE(66698)), Value(28.0), Value((-17.0)), Value(6.6), W9_51822}; invoke(t101037, NM(440), SITE(66699), t101038, uint32_t(5)); }); });
for (Walk t101039(get(self, NM(1257), SITE(66700))); t101039.next();) { const Value t101040 = listOf(t101039.now()); Value X_51827 = element(t101040, 0.0); Value y_51828 = element(t101040, 1.0); Value n3_51829 = element(t101040, 2.0); Value l_51830 = element(t101040, 3.0); Value r4_51831 = element(t101040, 4.0);
{
(void)({ const Value t101041 = p_51819; ({ const Value t101042[] = {X_51827, y_51828, Value(32.0), TX(5516)}; invoke(t101041, NM(349), SITE(66701), t101042, uint32_t(4)); }); });
(void)({ const Value t101043 = p_51819; ({ const Value t101044[] = {X_51827, y_51828, Value(30.4), TX(5825), TX(5826)}; invoke(t101043, NM(914), SITE(66702), t101044, uint32_t(5)); }); });
{ double k_51832 = 0.0;
for (; (k_51832 <= 4.0); (k_51832 = (k_51832 + 1.0))) {
{
Value w_51833 = ({ const Value t101046[] = {Value(((-60.0) + (k_51832 * 30.0)))}; call(clk2_51342, undefined, t101046, uint32_t(1)); }); double c2_51834 = std::cos(num(w_51833)); double s2_51835 = std::sin(num(w_51833)); bool hot3_51836 = (equal(n3_51829, TX(5491)) ? (k_51832 == 4.0) : (k_51832 == 0.0));
(void)({ const Value t101047 = p_51819; ({ const Value t101048[] = {(hot3_51836 ? TX(5557) : W9_51822), Value((truthy(Jmod(k_51832, 2.0)) ? 1.1 : 2.2)), add(X_51827, Value((c2_51834 * 27.0))), add(add(y_51828, Value(4.0)), Value((s2_51835 * 27.0))), add(X_51827, Value((c2_51834 * 20.0))), add(add(y_51828, Value(4.0)), Value((s2_51835 * 20.0)))}; invoke(t101047, NM(49), SITE(66703), t101048, uint32_t(6)); }); });
}
} }
(void)({ const Value t101049 = p_51819; ({ const Value t101050[] = {l_51830, Value((num(X_51827) - 20.0)), add(y_51828, Value(12.0)), Value(7.0), W9_51822, st6_51823}; invoke(t101049, NM(2746), SITE(66704), t101050, uint32_t(6)); }); });
(void)({ const Value t101051 = p_51819; ({ const Value t101052[] = {r4_51831, add(X_51827, Value(20.0)), add(y_51828, Value(12.0)), Value(7.0), W9_51822, st6_51823}; invoke(t101051, NM(2746), SITE(66705), t101052, uint32_t(6)); }); });
(void)({ const Value t101053 = p_51819; ({ const Value t101054[] = {n3_51829, X_51827, add(y_51828, Value(19.0)), Value(6.0), W9_51822, made(SHAPE(1301), {Value(28.0)})}; invoke(t101053, NM(440), SITE(66706), t101054, uint32_t(6)); }); });
}
}
return undefined;
}
// lin 4969
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53210 = c[0]; Value y02_53211 = c[1]; Value x12_53212 = c[2]; Value y12_53213 = c[3]; Value s2_53214 = restArgs(c, 4); 
Value g_53215 = ({ Arr* t104004 = array(5); t104004->push(x02_53210); t104004->push(y02_53211); t104004->push(x12_53212); t104004->push(y12_53213); spread(t104004, s2_53214); const Value t104004r = call(superGet(HOMECLASS, NM(335), false, self), self, t104004->a, uint32_t(t104004->n)); keep(t104004); t104004r; });
Value h4_53216 = ({ const Value t104005[] = {element(s2_53214, 0.0)}; call(G.hue_149, undefined, t104005, uint32_t(1)); });
if (truthy(({ const Value t104006 = self; ({ const Value t104007[] = {element(s2_53214, 0.0)}; invoke(t104006, NM(1749), SITE(68500), t104007, uint32_t(1)); }); }))) {
(void)({ const Value t104008 = g_53215; set(self, NM(2771), t104008, SITE(68501)); t104008; });
} else {
if ((less(get(h4_53216, NM(117), SITE(68502)), Value(0.9), 1) && (({ Value t104009 = get(h4_53216, NM(61), SITE(68503)); (num(t104009) - num(get(h4_53216, NM(129), SITE(68504)))); }) > 6.0))) {
(void)({ const Value t104010 = g_53215; set(self, NM(931), t104010, SITE(68505)); t104010; });
}
}
return g_53215;
}
// live 5119
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value p_53280 = c[0]; Value S44_53281 = c[1]; Value D11_53282 = c[2]; Value v_53283 = c[3]; 
(void)({ const Value t104211 = p_53280; ({ const Value t104212[] = {Value(0.0), Value((-20.0)), ({ const Value t104213 = p_53280; ({ const Value t104214[] = {S44_53281, get(v_53283, NM(0), SITE(68638))}; invoke(t104213, NM(1506), SITE(68639), t104214, uint32_t(2)); }); }), TX(5536), Value(63.0), Value(6.0), TX(6195), Value(14.0)}; invoke(t104211, NM(1516), SITE(68640), t104212, uint32_t(8)); }); });
(void)({ const Value t104215 = p_53280; ({ const Value t104216[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(676)}; invoke(t104215, NM(349), SITE(68641), t104216, uint32_t(4)); }); });
(void)({ const Value t104217 = p_53280; ({ const Value t104218[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4018)}; invoke(t104217, NM(48), SITE(68642), t104218, uint32_t(5)); }); });
(void)({ const Value t104219 = p_53280; ({ const Value t104220[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6196), get(v_53283, NM(224), SITE(68643)), TX(5857)}; invoke(t104219, NM(133), SITE(68644), t104220, uint32_t(6)); }); });
(void)({ const Value t104221 = p_53280; ({ const Value t104222[] = {get(v_53283, NM(38), SITE(68645)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t104223 = v_53283; ({ const Value t104224[] = {TX(6197), TX(6198)}; invoke(t104223, NM(190), SITE(68646), t104224, uint32_t(2)); }); }), ({ Obj* t104225 = object(2); copyInto(t104225, G.BOLD_170); t104225->put(NM(1961), Value(22.0)); Value{t104225}; })}; invoke(t104221, NM(2746), SITE(68647), t104222, uint32_t(6)); }); });
(void)({ const Value t104226 = p_53280; ({ const Value t104227[] = {get(v_53283, NM(1114), SITE(68648)), Value(15.5), Value(69.5), Value(12.5), TX(6197), ({ Obj* t104228 = object(2); copyInto(t104228, G.SANS_166); t104228->put(NM(1961), Value(34.0)); Value{t104228}; })}; invoke(t104226, NM(2746), SITE(68649), t104227, uint32_t(6)); }); });
(void)({ const Value t104229 = p_53280; ({ const Value t104230[] = {get(v_53283, NM(2754), SITE(68650)), Value(15.5), Value(83.0), Value(6.6), TX(6199), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104229, NM(39), SITE(68651), t104230, uint32_t(6)); }); });
return undefined;
}
// pos 6244
Value w7543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53759 = c[0]; Value r4_53760 = c[1]; 
Value f3_53761 = ({ const Value t105912[] = {Value((num(r4_53760) / num(get(S44_53759, NM(130), SITE(69715)))))}; call(G.clamp2_136, undefined, t105912, uint32_t(1)); });
return listed({add(({ const Value t105913 = self; ({ const Value t105914[] = {f3_53761}; invoke(t105913, NM(477), SITE(69716), t105914, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105915 = self; ({ const Value t105916[] = {f3_53761}; invoke(t105915, NM(560), SITE(69717), t105916, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// pos 6473
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53869 = c[0]; Value r4_53870 = c[1]; 
Value f3_53871 = ({ const Value t106252[] = {Value((num(r4_53870) / num(get(S44_53869, NM(130), SITE(69932)))))}; call(G.clamp2_136, undefined, t106252, uint32_t(1)); }); const Value t106255 = listOf(({ const Value t106253 = self; ({ const Value t106254[] = {Value((-1.0)), f3_53871}; invoke(t106253, NM(876), SITE(69933), t106254, uint32_t(2)); }); })); Value x_53872 = element(t106255, 0.0); Value y_53873 = element(t106255, 1.0);
return listed({add(add(x_53872, Value((num(({ const Value t106256[] = {Value(20.0), Value(9.0), f3_53871}; call(G.mix_138, undefined, t106256, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53873, Value(1.0), Value(0.0)});
}
// back 6649
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value p_53953 = c[0]; Value S44_53954 = c[1]; 
(void)({ const Value t106497 = p_53953; ({ const Value t106498[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t106499 = p_53953; ({ const Value t106500[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6075), TX(5846)}; invoke(t106499, NM(335), SITE(70106), t106500, uint32_t(6)); }); }), TX(6214), Value(1.4)}; invoke(t106497, NM(476), SITE(70107), t106498, uint32_t(8)); }); });
(void)({ const Value t106501 = p_53953; ({ const Value t106502[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t106503 = p_53953; ({ const Value t106504[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t106503, NM(312), SITE(70108), t106504, uint32_t(3)); }); })}; invoke(t106501, NM(476), SITE(70109), t106502, uint32_t(6)); }); });
(void)({ const Value t106505 = p_53953; ({ const Value t106506[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5516)}; invoke(t106505, NM(476), SITE(70110), t106506, uint32_t(6)); }); });
for (Walk t106507(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t106507.next();) { const Value t106508 = listOf(t106507.now()); Value y_53955 = element(t106508, 0.0); Value h4_53956 = element(t106508, 1.0);
{
(void)({ const Value t106509 = p_53953; ({ const Value t106510[] = {Value(38.0), y_53955, Value(70.0), h4_53956, Value(8.0), ({ const Value t106511 = p_53953; ({ const Value t106512[] = {Value(73.0), add(y_53955, Value(20.0)), Value(40.0)}; invoke(t106511, NM(312), SITE(70111), t106512, uint32_t(3)); }); })}; invoke(t106509, NM(476), SITE(70112), t106510, uint32_t(6)); }); });
(void)({ const Value t106513 = p_53953; ({ const Value t106514[] = {Value(42.0), add(y_53955, Value(4.0)), Value(62.0), Value((num(h4_53956) - 8.0)), Value(5.0), TX(5543)}; invoke(t106513, NM(476), SITE(70113), t106514, uint32_t(6)); }); });
}
}
(void)({ const Value t106515 = p_53953; ({ const Value t106516[] = {TX(5731), Value(73.0), Value((-31.0)), Value(7.4), TX(6148), made(SHAPE(1374), {TX(5978), Value(5.0)})}; invoke(t106515, NM(440), SITE(70114), t106516, uint32_t(6)); }); });
(void)({ const Value t106517 = p_53953; ({ const Value t106518[] = {add(TX(5780), get(S44_53954, NM(2749), SITE(70115))), Value(73.0), Value(53.0), Value(8.0), TX(6633), made(SHAPE(1364), {TX(5978), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t106517, NM(440), SITE(70116), t106518, uint32_t(6)); }); });
(void)({ const Value t106519 = p_53953; ({ const Value t106520[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5855)}; invoke(t106519, NM(120), SITE(70117), t106520, uint32_t(5)); }); });
(void)({ const Value t106521 = p_53953; ({ const Value t106522[] = {Value((Jround((num(get(S44_53954, NM(24), SITE(70118))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6634), ({ Obj* t106523 = object(2); copyInto(t106523, G.SANS_166); t106523->put(NM(1961), Value(60.0)); Value{t106523}; })}; invoke(t106521, NM(2746), SITE(70119), t106522, uint32_t(6)); }); });
return undefined;
}
// live 6773
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value p_54012 = c[0]; Value S44_54013 = c[1]; Value D11_54014 = c[2]; Value v_54015 = c[3]; 
if (!truthy(get(v_54015, NM(220), SITE(70229)))) {
return undefined;
}
Value G23_54016 = TX(6663); Value g_54017 = TX(6661); Value t_54018 = get(v_54015, NM(174), SITE(70230)); Value f3_54019 = (truthy(get(v_54015, NM(72), SITE(70233))) ? Value(1.0) : ({ const Value t106673[] = {Value(({ Value t106674 = get(v_54015, NM(0), SITE(70231)); (num(t106674) / num(get(S44_54013, NM(130), SITE(70232)))); }))}; call(G.clamp2_136, undefined, t106673, uint32_t(1)); }));
(void)({ const Value t106675 = p_54012; ({ const Value t106676[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_54019)))), Value(22.0), Value((108.0 * num(f3_54019))), G23_54016}; invoke(t106675, NM(120), SITE(70234), t106676, uint32_t(5)); }); });
(void)({ const Value t106677 = p_54012; ({ const Value t106678[] = {get(v_54015, NM(1114), SITE(70235)), Value(31.0), Value((-22.0)), Value(38.0), G23_54016, Value(0.0), made(SHAPE(1376), {Value(60.0), Value(0.1)})}; invoke(t106677, NM(2753), SITE(70236), t106678, uint32_t(7)); }); });
(void)({ const Value t106679 = p_54012; ({ const Value t106680[] = {get(v_54015, NM(2754), SITE(70237)), Value(28.0), Value(9.0), Value(9.4), g_54017, made(SHAPE(1373), {TX(5978)})}; invoke(t106679, NM(39), SITE(70238), t106680, uint32_t(6)); }); });
(void)({ const Value t106681 = p_54012; ({ const Value t106682[] = {get(v_54015, NM(38), SITE(70239)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106683 = v_54015; ({ const Value t106684[] = {G23_54016, TX(6664)}; invoke(t106683, NM(190), SITE(70240), t106684, uint32_t(2)); }); }), Value(0.0), made(SHAPE(929), {Value(0.11)})}; invoke(t106681, NM(2753), SITE(70241), t106682, uint32_t(7)); }); });

(void)f7610((-115.0), listed({listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t106685 = G.U_21; ({ const Value t106686[] = {TX(5296), get(t_54018, NM(2543), SITE(70242))}; invoke(t106685, NM(267), SITE(70243), t106686, uint32_t(2)); }); })))))), ({ const Value t106687[] = {t_54018}; call(G.oilT_155, undefined, t106687, uint32_t(1)); })}), listed({({ const Value t106690 = ({ const Value t106688 = G.U_21; ({ const Value t106689[] = {TX(5387)}; invoke(t106688, NM(91), SITE(70244), t106689, uint32_t(1)); }); }); invoke(t106690, NM(1694), SITE(70245), nullptr, uint32_t(0)); }), ({ const Value t106694 = ({ const Value t106691 = G.U_21; ({ const Value t106692[] = {TX(5387), ({ const Value t106693 = get(t_54018, NM(2710), SITE(70246)); truthy(t106693) ? t106693 : Value(0.0); })}; invoke(t106691, NM(267), SITE(70247), t106692, uint32_t(2)); }); }); ({ const Value t106695[] = {({ const Value t106696 = G.U_21; ({ const Value t106697[] = {TX(5387), Value(1.0)}; invoke(t106696, NM(2679), SITE(70248), t106697, uint32_t(2)); }); })}; invoke(t106694, NM(437), SITE(70249), t106695, uint32_t(1)); }); }), ({ const Value t106698[] = {t_54018}; call(G.oilP_154, undefined, t106698, uint32_t(1)); })}), (truthy(({ const Value t106707 = G.AIR_4; ({ const Value t106708[] = {get(get(D11_54014, NM(1141), SITE(70255)), NM(495), SITE(70256))}; invoke(t106707, NM(84), SITE(70257), t106708, uint32_t(1)); }); })) ? listed({TX(6665), Value(toStr(Value(Jround(num(({ const Value t106699 = G.U_21; ({ const Value t106700[] = {TX(5296), ({ const Value t106701 = get(t_54018, NM(2775), SITE(70250)); truthy(t106701) ? t106701 : Value(20.0); })}; invoke(t106699, NM(267), SITE(70251), t106700, uint32_t(2)); }); })))))), ({ const Value t106702[] = {Value((num(({ const Value t106703 = get(t_54018, NM(2775), SITE(70252)); truthy(t106703) ? t106703 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106702, uint32_t(1)); })}) : listed({TX(5494), Value(toStr(Value(Jround(num(({ const Value t106704 = G.U_21; ({ const Value t106705[] = {TX(5296), get(t_54018, NM(2709), SITE(70253))}; invoke(t106704, NM(267), SITE(70254), t106705, uint32_t(2)); }); })))))), ({ const Value t106706[] = {t_54018}; call(G.water_156, undefined, t106706, uint32_t(1)); })})), listed({TX(5490), Value(toStr(Value(Jround((100.0 * num(({ const Value t106709[] = {t_54018, D11_54014}; call(G.fuel_157, undefined, t106709, uint32_t(2)); }))))))), ({ const Value t106710[] = {t_54018, D11_54014}; call(G.fuel_157, undefined, t106710, uint32_t(2)); })})}), p_54012, g_54017, G23_54016);
(void)f7610(115.0, listed({listed({TX(5531), Value(toStr(get(v_54015, NM(2774), SITE(70258)))), f3_54019}), listed({(equal(get(get(D11_54014, NM(1141), SITE(70259)), NM(2072), SITE(70260)), TX(1326)) ? TX(6666) : TX(5504)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106711[] = {({ const Value t106712[] = {t_54018, D11_54014}; call(G.press_158, undefined, t106712, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106711, uint32_t(1)); }))))))), ({ const Value t106713[] = {t_54018, D11_54014}; call(G.press_158, undefined, t106713, uint32_t(2)); })}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t106714 = get(t_54018, NM(803), SITE(70261)); truthy(t106714) ? t106714 : Value(0.0); }))))))), ({ const Value t106715 = get(t_54018, NM(803), SITE(70262)); truthy(t106715) ? t106715 : Value(0.0); })}), listed({TX(6667), Value(toStr(Value(Jround(num(({ const Value t106716 = G.U_21; ({ const Value t106717[] = {TX(5296), ({ const Value t106718 = get(t_54018, NM(2633), SITE(70263)); truthy(t106718) ? t106718 : Value(20.0); })}; invoke(t106716, NM(267), SITE(70264), t106717, uint32_t(2)); }); })))))), Value(((num(({ const Value t106719 = get(t_54018, NM(2633), SITE(70265)); truthy(t106719) ? t106719 : Value(20.0); })) - 20.0) / 130.0))})}), p_54012, g_54017, G23_54016);
return undefined;
}
// function 8243
Value w7770(const Call& c) { (void)c;     Value c2_54770 = c[0]; 
return listed({get(c2_54770, NM(7), SITE(71929)), get(c2_54770, NM(560), SITE(71930)), get(c2_54770, NM(61), SITE(71931)), ({ const Value t108414 = ({ const Value t108413 = get(c2_54770, NM(126), SITE(71932)); truthy(t108413) ? t108413 : ({ Value t108411; t108411 = ({ const Value t108412 = get(c2_54770, NM(2794), SITE(71933)); if (t108412.none()) goto L108410; element(t108412, 0.0); }); L108410: t108411; }); }); truthy(t108414) ? t108414 : get(c2_54770, NM(190), SITE(71934)); })});
}
// size2 8326
double f7782(Value s2_54852, Value far8_54831, Value c2_54806, Box* h4_54828) { 
return ({ double t108598 = (({ double t108597 = (num(lengthOf(s2_54852, SITE(72090))) * num(far8_54831)); (t108597 - num(({ const Value t108596 = get(get(c2_54806, NM(268), SITE(72091)), NM(359), SITE(72092)); !t108596.none() ? t108596 : Value(0.24); }))); }) + 0.1); (t108598 * num(h4_54828->v)); });
}
// function 8633
Value w7813(const Call& c) { (void)c;     Value q2_55032 = c[0]; 
return ({ const Value t109078 = ({ const Value t109075 = ({ Value t109070; t109070 = ({ const Value t109071 = q2_55032; if (t109071.none()) goto L109069; get(t109071, NM(1617), SITE(72579)); }); L109069: t109070; }); truthy(t109075) ? t109075 : ({ Value t109073; t109073 = ({ const Value t109074 = q2_55032; if (t109074.none()) goto L109072; get(t109074, NM(2830), SITE(72580)); }); L109072: t109073; }); }); truthy(t109078) ? t109078 : (equal(Value(kindOf(q2_55032)), TX(193)) ? ({ const Value t109076 = global(NM(2614), SITE(72581)); ({ const Value t109077[] = {q2_55032}; invoke(t109076, NM(2615), SITE(72582), t109077, uint32_t(1)); }); }) : Value(toStr(q2_55032))); });
}
// function 8917
Value w7856(const Call& c) { (void)c;   const Value v_55137 = c.fn->held_()[0];  const Value t109437 = listOf(c[0]); Value w_55141 = element(t109437, 0.0); Value g_55142 = element(t109437, 1.0); Value i_55143 = c[1]; 
return listed({w_55141, element(v_55137, i_55143), g_55142});
}
// step 8972
Value w7868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55163 = c[0]; Value ride6_55164 = c[1]; Value v_55165 = c[2]; Value dt_55166 = c[3]; 
double u_55167 = std::fabs(num(v_55165));
if (!truthy(({ Value t109505; t109505 = ({ const Value t109506 = ride6_55164; if (t109506.none()) goto L109504; get(t109506, NM(2324), SITE(72992)); }); L109504: t109505; }))) {
(void)({ const double t109507 = 0.0; set(self, NM(145), Value(t109507), SITE(72993)); t109507; });
}
if (!truthy(want_55163)) {
(void)({ const double t109508 = 0.0; set(self, NM(152), Value(t109508), SITE(72994)); t109508; });
} else {
if (truthy(({ Value t109510; t109510 = ({ const Value t109511 = ride6_55164; if (t109511.none()) goto L109509; get(t109511, NM(2324), SITE(72995)); }); L109509: t109510; }))) {
{
if ((({ const Value t109512 = self; const double t109514 = num(get(t109512, NM(145), SITE(72996))); const double t109515 = (t109514 + 1.0); set(t109512, NM(145), Value(t109515), SITE(72997)); t109514; }) > 1.0)) {
(void)({ const double t109516 = Jmax(0.0, (num(get(self, NM(152), SITE(72998))) - (Jmin(num(dt_55166), 0.05) / 0.35))); set(self, NM(152), Value(t109516), SITE(72999)); t109516; });
}
}
} else {
(void)({ const double t109517 = (((u_55167 < 2.0) || (less(get(self, NM(152), SITE(73000)), Value(0.0), 1) && (u_55167 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109517), SITE(73001)); t109517; });
}
}
return get(self, NM(152), SITE(73002));
}
// draw 10482
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value x_55823 = c[0]; Value w_55824 = c[1]; Value h4_55825 = c[2]; Value r4_55826 = c[3]; 
Value g_55827 = ({ const Value t110755 = x_55823; ({ const Value t110756[] = {Value(0.0), Value(0.0), Value(0.0), h4_55825}; invoke(t110755, NM(301), SITE(73891), t110756, uint32_t(4)); }); });
(void)({ const Value t110757 = listed({listed({TX(6861), Value(0.0)}), listed({TX(6862), Value(0.35)}), listed({TX(6863), Value(0.6)}), listed({TX(6298), Value(0.8)}), listed({TX(6864), Value(1.0)})}); ({ const Value t110758[] = {Value(function(w7968, "", 1, {g_55827}, 2))}; invoke(t110757, NM(21), SITE(73892), t110758, uint32_t(1)); }); });
(void)({ const Value t110759 = g_55827; set(x_55823, NM(27), t110759, SITE(73893)); t110759; });
(void)({ const Value t110760 = x_55823; ({ const Value t110761[] = {Value(0.0), Value(0.0), w_55824, h4_55825}; invoke(t110760, NM(46), SITE(73894), t110761, uint32_t(4)); }); });
(void)({ const Value t110762[] = {x_55823, w_55824, h4_55825, Value(0.82), Value(0.1), TX(6865), r4_55826}; call(G.hills_372, undefined, t110762, uint32_t(7)); });
(void)({ const Value t110763[] = {x_55823, w_55824, h4_55825, Value(0.92), Value(0.08), TX(6866), r4_55826}; call(G.hills_372, undefined, t110763, uint32_t(7)); });
return undefined;
}
// shade 11079
Value w8046(const Call& c) { (void)c;     Value P15_56162 = c[0]; Value d_56163 = c[1]; Value y02_56164 = c[2]; Value y12_56165 = c[3]; 
return ({ const Value t111211 = P15_56162; ({ const Value t111212[] = {d_56163, y02_56164, y12_56165, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111211, NM(127), SITE(74061), t111212, uint32_t(4)); }); });
}
// back 13211
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56626 = c[0]; 
(void)({ const Value t113485[] = {P15_56626, ({ const Value t113486[] = {G.TROL_514}; call(G.shell_450, undefined, t113486, uint32_t(1)); }), Value(function(w8227, "", 0, {P15_56626}, 2))}; call(G.inside3_452, undefined, t113485, uint32_t(3)); });
for (Walk t113487(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113487.next();) { Value x_56627 = t113487.now();
(void)({ const Value t113488[] = {P15_56626, ({ const Value t113489[] = {Value((num(x_56627) - 32.0)), Value(146.0), add(x_56627, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113489, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113488, uint32_t(5)); });
}
for (Walk t113490(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113490.next();) { Value x_56628 = t113490.now();
(void)({ const Value t113491 = P15_56626; ({ const Value t113492[] = {({ const Value t113493[] = {Value((num(x_56628) - 34.6)), Value(143.4), add(x_56628, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113493, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113491, NM(117), SITE(74713), t113492, uint32_t(4)); }); });
}
for (Walk t113494(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113494.next();) { Value x_56629 = t113494.now();
(void)({ const Value t113495 = P15_56626; ({ const Value t113496[] = {({ const Value t113497[] = {Value((num(x_56629) - 16.0)), Value(52.0), add(x_56629, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113497, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113495, NM(117), SITE(74714), t113496, uint32_t(4)); }); });
}
(void)f96(P15_56626, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56626, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113498 = P15_56626; ({ const Value t113499[] = {TX(144), ({ const Value t113500[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113500, uint32_t(3)); })}; invoke(t113498, NM(133), SITE(74715), t113499, uint32_t(2)); }); });
(void)({ const Value t113501 = P15_56626; ({ const Value t113502[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113501, NM(136), SITE(74716), t113502, uint32_t(4)); }); });
(void)({ const Value t113503 = P15_56626; ({ const Value t113504[] = {({ const Value t113505[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113505, uint32_t(5)); }), TX(119)}; invoke(t113503, NM(116), SITE(74717), t113504, uint32_t(2)); }); });
(void)({ const Value t113506 = P15_56626; ({ const Value t113507[] = {TX(287), ({ const Value t113508[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113508, uint32_t(5)); })}; invoke(t113506, NM(133), SITE(74718), t113507, uint32_t(2)); }); });
return undefined;
}
// nose 14025
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56751 = c[0]; 
(void)f130(P15_56751, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114174[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114174, uint32_t(5)); }), Value(1.0)}));
for (Walk t114175(listed({Value(84.0)})); t114175.next();) { Value x_56753 = t114175.now();
{
(void)({ const Value t114176 = P15_56751; ({ const Value t114177[] = {glue({TX(89), x_56753, TX(7098), Value((num(x_56753) - 6.0)), TX(7099)}), Value(3.0), TX(119), Value(1.0)}; invoke(t114176, NM(128), SITE(74911), t114177, uint32_t(4)); }); });
(void)({ const Value t114178 = P15_56751; ({ const Value t114179[] = {({ const Value t114180[] = {Value((num(x_56753) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t114180, uint32_t(3)); }), TX(119)}; invoke(t114178, NM(129), SITE(74912), t114179, uint32_t(2)); }); });
(void)({ const Value t114181 = P15_56751; ({ const Value t114182[] = {TX(117), ({ const Value t114183[] = {Value((num(x_56753) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t114183, uint32_t(3)); })}; invoke(t114181, NM(133), SITE(74913), t114182, uint32_t(2)); }); });
(void)({ const Value t114184 = P15_56751; ({ const Value t114185[] = {TX(143), ({ const Value t114186[] = {add(x_56753, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t114186, uint32_t(3)); })}; invoke(t114184, NM(133), SITE(74914), t114185, uint32_t(2)); }); });
}
}
Value b_56752 = ({ const Value t114187[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t114187, uint32_t(6)); });
(void)({ const Value t114188 = P15_56751; ({ const Value t114189[] = {b_56752, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t114188, NM(116), SITE(74915), t114189, uint32_t(2)); }); });
(void)({ const Value t114190 = P15_56751; ({ const Value t114191[] = {b_56752, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114190, NM(127), SITE(74916), t114191, uint32_t(4)); }); });
(void)({ const Value t114192 = P15_56751; ({ const Value t114193[] = {b_56752, Value(0.9), TX(70), Value(0.6)}; invoke(t114192, NM(117), SITE(74917), t114193, uint32_t(4)); }); });
(void)({ const Value t114194 = P15_56751; ({ const Value t114195[] = {({ const Value t114196[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t114196, uint32_t(5)); }), TX(128)}; invoke(t114194, NM(116), SITE(74918), t114195, uint32_t(2)); }); });
{ double x_56754 = (-120.0);
for (; (x_56754 < 140.0); (void)(x_56754 = (x_56754 + 44.0))) {
(void)({ const Value t114198 = P15_56751; ({ const Value t114199[] = {glue({TX(89), Value(x_56754), TX(7100), Value((x_56754 - 2.0)), TX(1), ({ const Value t114200[] = {Value((100.0 + (x_56754 * 0.05)))}; call(G.N2_442, undefined, t114200, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t114198, NM(117), SITE(74919), t114199, uint32_t(4)); }); });
} }
for (Walk t114201(listed({Value((-144.0)), Value(144.0)})); t114201.next();) { Value x_56755 = t114201.now();
{
(void)({ const Value t114202 = P15_56751; ({ const Value t114203[] = {({ const Value t114204[] = {Value((num(x_56755) - 3.0)), Value(92.0), add(x_56755, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t114204, uint32_t(5)); }), TX(92)}; invoke(t114202, NM(116), SITE(74920), t114203, uint32_t(2)); }); });
{ double y_56756 = 96.0;
for (; (y_56756 < 150.0); (void)(y_56756 = (y_56756 + 18.0))) {
(void)({ const Value t114206 = P15_56751; ({ const Value t114207[] = {({ const Value t114208[] = {Value((num(x_56755) - 3.0)), Value(y_56756), add(x_56755, Value(3.0)), Value((y_56756 + 9.0))}; call(G.bx3_445, undefined, t114208, uint32_t(4)); }), TX(59)}; invoke(t114206, NM(116), SITE(74921), t114207, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 14476
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56856 = c[0]; 
{ double x_56857 = 14.0;
for (; (x_56857 < 116.0); (void)(x_56857 = (x_56857 + 25.0))) {
(void)({ const Value t114640 = P15_56856; ({ const Value t114641[] = {glue({TX(89), Value(x_56857), TX(7126), ({ const Value t114642[] = {Value((x_56857 * 1.07))}; call(G.N2_442, undefined, t114642, uint32_t(1)); }), TX(7127)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114640, NM(128), SITE(75059), t114641, uint32_t(4)); }); });
} }
(void)({ const Value t114643 = P15_56856; ({ const Value t114644[] = {({ const Value t114645[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114645, uint32_t(5)); }), TX(113)}; invoke(t114643, NM(116), SITE(75060), t114644, uint32_t(2)); }); });
return undefined;
}
// dash 16742
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57323 = c[0]; 
(void)({ const Value t117727 = P15_57323; ({ const Value t117728[] = {({ const Value t117729[] = {TX(7500)}; call(G.s_576, undefined, t117729, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117727, NM(116), SITE(76124), t117728, uint32_t(2)); }); });
(void)({ const Value t117730 = P15_57323; ({ const Value t117731[] = {({ const Value t117732[] = {TX(7501)}; call(G.s_576, undefined, t117732, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117730, NM(127), SITE(76125), t117731, uint32_t(4)); }); });
(void)({ const Value t117733 = P15_57323; ({ const Value t117734[] = {({ const Value t117735[] = {TX(7502)}; call(G.s_576, undefined, t117735, uint32_t(1)); }), TX(70)}; invoke(t117733, NM(116), SITE(76126), t117734, uint32_t(2)); }); });
(void)({ const Value t117736 = P15_57323; ({ const Value t117737[] = {({ const Value t117738[] = {TX(7502)}; call(G.s_576, undefined, t117738, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117736, NM(117), SITE(76127), t117737, uint32_t(4)); }); });
(void)({ const Value t117739 = P15_57323; ({ const Value t117740[] = {TX(7503), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117739, NM(117), SITE(76128), t117740, uint32_t(4)); }); });
{ double y_57325 = (-29.4);
for (; (y_57325 > (-37.6)); (void)(y_57325 = (y_57325 - 1.9))) {
(void)({ const Value t117742 = P15_57323; ({ const Value t117743[] = {glue({TX(7504), Value(y_57325), TX(7505), Value((y_57325 - 0.1)), TX(7506)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117742, NM(117), SITE(76129), t117743, uint32_t(4)); }); });
} }
(void)({ const Value t117744 = P15_57323; ({ const Value t117745[] = {({ const Value t117746[] = {TX(7507)}; call(G.s_576, undefined, t117746, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117744, NM(116), SITE(76130), t117745, uint32_t(2)); }); });
(void)({ const Value t117747 = P15_57323; ({ const Value t117748[] = {({ const Value t117749[] = {TX(7508)}; call(G.s_576, undefined, t117749, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117747, NM(116), SITE(76131), t117748, uint32_t(2)); }); });
(void)({ const Value t117750 = P15_57323; ({ const Value t117751[] = {({ const Value t117752[] = {TX(7509)}; call(G.s_576, undefined, t117752, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117750, NM(116), SITE(76132), t117751, uint32_t(3)); }); });
(void)({ const Value t117753 = P15_57323; ({ const Value t117754[] = {({ const Value t117755[] = {TX(7510)}; call(G.s_576, undefined, t117755, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117753, NM(116), SITE(76133), t117754, uint32_t(2)); }); });
(void)({ const Value t117756 = P15_57323; ({ const Value t117757[] = {({ const Value t117758[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117758, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117756, NM(116), SITE(76134), t117757, uint32_t(2)); }); });
(void)({ const Value t117759 = P15_57323; ({ const Value t117760[] = {({ const Value t117761[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117761, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117759, NM(116), SITE(76135), t117760, uint32_t(2)); }); });
(void)({ const Value t117762 = P15_57323; ({ const Value t117763[] = {({ const Value t117764[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117764, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117762, NM(116), SITE(76136), t117763, uint32_t(2)); }); });
(void)({ const Value t117765 = P15_57323; ({ const Value t117766[] = {({ const Value t117767[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117767, uint32_t(3)); }), TX(70)}; invoke(t117765, NM(116), SITE(76137), t117766, uint32_t(2)); }); });
(void)({ const Value t117768 = P15_57323; ({ const Value t117769[] = {({ const Value t117770[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117770, uint32_t(3)); }), TX(70)}; invoke(t117768, NM(116), SITE(76138), t117769, uint32_t(2)); }); });
for (Walk t117771(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117771.next();) { Value x_57326 = t117771.now();
{
(void)({ const Value t117772 = P15_57323; ({ const Value t117773[] = {({ const Value t117774[] = {x_57326, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117774, uint32_t(3)); }), TX(70)}; invoke(t117772, NM(116), SITE(76139), t117773, uint32_t(2)); }); });
(void)({ const Value t117775 = P15_57323; ({ const Value t117776[] = {({ const Value t117777[] = {x_57326, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117777, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117775, NM(117), SITE(76140), t117776, uint32_t(4)); }); });
}
}
(void)({ const Value t117778 = P15_57323; ({ const Value t117779[] = {({ const Value t117780[] = {TX(7511)}; call(G.s_576, undefined, t117780, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117778, NM(117), SITE(76141), t117779, uint32_t(4)); }); });
Value H7_57324 = ({ const Value t117781[] = {TX(7512)}; call(G.s_576, undefined, t117781, uint32_t(1)); });
(void)({ const Value t117782 = P15_57323; ({ const Value t117783[] = {H7_57324, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117782, NM(116), SITE(76142), t117783, uint32_t(2)); }); });
(void)({ const Value t117784 = P15_57323; ({ const Value t117785[] = {H7_57324, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117784, NM(127), SITE(76143), t117785, uint32_t(4)); }); });
(void)({ const Value t117786 = P15_57323; ({ const Value t117787[] = {({ const Value t117788[] = {TX(7513)}; call(G.s_576, undefined, t117788, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117786, NM(116), SITE(76144), t117787, uint32_t(2)); }); });
(void)({ const Value t117789 = P15_57323; ({ const Value t117790[] = {({ const Value t117791[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117791, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117789, NM(116), SITE(76145), t117790, uint32_t(2)); }); });
(void)({ const Value t117792 = P15_57323; ({ const Value t117793[] = {({ const Value t117794[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117794, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117792, NM(117), SITE(76146), t117793, uint32_t(4)); }); });
(void)({ const Value t117795 = P15_57323; ({ const Value t117796[] = {({ const Value t117797[] = {TX(7514)}; call(G.s_576, undefined, t117797, uint32_t(1)); }), TX(70)}; invoke(t117795, NM(116), SITE(76147), t117796, uint32_t(2)); }); });
(void)({ const Value t117798 = P15_57323; ({ const Value t117799[] = {({ const Value t117800[] = {TX(7515)}; call(G.s_576, undefined, t117800, uint32_t(1)); }), TX(70)}; invoke(t117798, NM(116), SITE(76148), t117799, uint32_t(2)); }); });
(void)({ const Value t117801 = P15_57323; ({ const Value t117802[] = {({ const Value t117803[] = {TX(7516)}; call(G.s_576, undefined, t117803, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117801, NM(116), SITE(76149), t117802, uint32_t(2)); }); });
return undefined;
}
// rear 17681
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57558 = c[0]; 
Value B14_57559 = ({ const Value t119705[] = {G.S5_589, TX(7889)}; call(G.hull_578, undefined, t119705, uint32_t(2)); });
(void)({ const Value t119706 = P15_57558; ({ const Value t119707[] = {({ const Value t119708[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119708, uint32_t(5)); }), TX(281)}; invoke(t119706, NM(129), SITE(76806), t119707, uint32_t(2)); }); });
(void)({ const Value t119709 = P15_57558; ({ const Value t119710[] = {({ const Value t119711[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119711, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119709, NM(116), SITE(76807), t119710, uint32_t(2)); }); });
(void)({ const Value t119712 = P15_57558; ({ const Value t119713[] = {B14_57559}; invoke(t119712, NM(116), SITE(76808), t119713, uint32_t(1)); }); });
(void)({ const Value t119714[] = {P15_57558, B14_57559, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119714, uint32_t(6)); });
(void)({ const Value t119715 = P15_57558; ({ const Value t119716[] = {({ const Value t119717[] = {TX(7890)}; call(G.s_576, undefined, t119717, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119715, NM(135), SITE(76809), t119716, uint32_t(4)); }); });
(void)({ const Value t119718 = P15_57558; ({ const Value t119719[] = {({ const Value t119720[] = {TX(7891)}; call(G.s_576, undefined, t119720, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.04)})})}; invoke(t119718, NM(135), SITE(76810), t119719, uint32_t(4)); }); });
(void)({ const Value t119721 = P15_57558; ({ const Value t119722[] = {({ const Value t119723[] = {TX(7892)}; call(G.m_577, undefined, t119723, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119721, NM(127), SITE(76811), t119722, uint32_t(4)); }); });
(void)({ const Value t119724 = P15_57558; ({ const Value t119725[] = {({ const Value t119726[] = {TX(7893)}; call(G.s_576, undefined, t119726, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119724, NM(128), SITE(76812), t119725, uint32_t(4)); }); });
(void)({ const Value t119727 = P15_57558; ({ const Value t119728[] = {({ const Value t119729[] = {TX(7894)}; call(G.s_576, undefined, t119729, uint32_t(1)); })}; invoke(t119727, NM(129), SITE(76813), t119728, uint32_t(1)); }); });
(void)({ const Value t119730 = P15_57558; ({ const Value t119731[] = {({ const Value t119732[] = {TX(7894)}; call(G.s_576, undefined, t119732, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119730, NM(135), SITE(76814), t119731, uint32_t(4)); }); });
(void)({ const Value t119733 = P15_57558; ({ const Value t119734[] = {({ const Value t119735[] = {TX(7894)}; call(G.s_576, undefined, t119735, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119733, NM(128), SITE(76815), t119734, uint32_t(4)); }); });
(void)({ const Value t119736 = P15_57558; ({ const Value t119737[] = {({ const Value t119738[] = {TX(7895)}; call(G.s_576, undefined, t119738, uint32_t(1)); })}; invoke(t119736, NM(129), SITE(76816), t119737, uint32_t(1)); }); });
(void)({ const Value t119739 = P15_57558; ({ const Value t119740[] = {({ const Value t119741[] = {TX(7895)}; call(G.s_576, undefined, t119741, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119739, NM(128), SITE(76817), t119740, uint32_t(4)); }); });
(void)({ const Value t119742 = P15_57558; ({ const Value t119743[] = {TX(7896), Value(0.8), TX(281), Value(1.0)}; invoke(t119742, NM(128), SITE(76818), t119743, uint32_t(4)); }); });
(void)({ const Value t119744 = P15_57558; ({ const Value t119745[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119744, NM(153), SITE(76819), t119745, uint32_t(4)); }); });
(void)({ const Value t119746 = P15_57558; ({ const Value t119747[] = {({ const Value t119748[] = {TX(7897)}; call(G.m_577, undefined, t119748, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119746, NM(116), SITE(76820), t119747, uint32_t(2)); }); });
(void)({ const Value t119749 = P15_57558; ({ const Value t119750[] = {({ const Value t119751[] = {TX(7897)}; call(G.m_577, undefined, t119751, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119749, NM(127), SITE(76821), t119750, uint32_t(4)); }); });
for (Walk t119752(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119752.next();) { const Value t119753 = listOf(t119752.now()); Value a2_57563 = element(t119753, 0.0); Value b_57564 = element(t119753, 1.0); Value c2_57565 = element(t119753, 2.0); Value d_57566 = element(t119753, 3.0); Value w_57567 = element(t119753, 4.0);
{
(void)({ const Value t119754 = P15_57558; ({ const Value t119755[] = {glue({TX(89), a2_57563, TX(1), b_57564, TX(69), c2_57565, TX(1), d_57566}), w_57567, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119754, NM(128), SITE(76822), t119755, uint32_t(4)); }); });
(void)({ const Value t119756 = P15_57558; ({ const Value t119757[] = {glue({TX(89), a2_57563, TX(1), add(b_57564, Value((num(w_57567) * 0.25))), TX(69), c2_57565, TX(1), add(d_57566, Value((num(w_57567) * 0.25)))}), Value((num(w_57567) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119756, NM(128), SITE(76823), t119757, uint32_t(4)); }); });
}
}
(void)({ const Value t119758 = P15_57558; ({ const Value t119759[] = {({ const Value t119760[] = {TX(7898)}; call(G.m_577, undefined, t119760, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119758, NM(116), SITE(76824), t119759, uint32_t(2)); }); });
(void)({ const Value t119761 = P15_57558; ({ const Value t119762[] = {({ const Value t119763[] = {TX(7899)}; call(G.m_577, undefined, t119763, uint32_t(1)); }), TX(70)}; invoke(t119761, NM(116), SITE(76825), t119762, uint32_t(2)); }); });
(void)({ const Value t119764 = P15_57558; ({ const Value t119765[] = {({ const Value t119766[] = {TX(7900)}; call(G.s_576, undefined, t119766, uint32_t(1)); }), TX(70)}; invoke(t119764, NM(129), SITE(76826), t119765, uint32_t(2)); }); });
for (Walk t119767(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119767.next();) { const Value t119768 = listOf(t119767.now()); Value x_57568 = element(t119768, 0.0); Value y_57569 = element(t119768, 1.0);
{
(void)({ const Value t119769 = P15_57558; ({ const Value t119770[] = {glue({TX(89), x_57568, TX(1), Value((less(x_57568, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57568, TX(1), y_57569}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119769, NM(128), SITE(76827), t119770, uint32_t(4)); }); });
}
}
(void)({ const Value t119771 = P15_57558; ({ const Value t119772[] = {({ const Value t119773[] = {TX(7901)}; call(G.s_576, undefined, t119773, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119771, NM(117), SITE(76828), t119772, uint32_t(4)); }); });
(void)({ const Value t119774 = P15_57558; ({ const Value t119775[] = {({ const Value t119776[] = {TX(7902)}; call(G.m_577, undefined, t119776, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119774, NM(116), SITE(76829), t119775, uint32_t(2)); }); });
(void)({ const Value t119777 = P15_57558; ({ const Value t119778[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119777, NM(150), SITE(76830), t119778, uint32_t(3)); }); });
(void)({ const Value t119779 = P15_57558; ({ const Value t119780[] = {({ const Value t119781[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119781, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119779, NM(135), SITE(76831), t119780, uint32_t(4)); }); });
(void)({ const Value t119782 = P15_57558; ({ const Value t119783[] = {({ const Value t119784[] = {TX(7903)}; call(G.m_577, undefined, t119784, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119782, NM(116), SITE(76832), t119783, uint32_t(2)); }); });
(void)({ const Value t119785 = P15_57558; ({ const Value t119786[] = {({ const Value t119787[] = {TX(7903)}; call(G.m_577, undefined, t119787, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119785, NM(127), SITE(76833), t119786, uint32_t(4)); }); });
Value E2_57560 = ({ const Value t119788[] = {TX(7904)}; call(G.s_576, undefined, t119788, uint32_t(1)); }); Value F6_57561 = ({ const Value t119789[] = {TX(7905)}; call(G.m_577, undefined, t119789, uint32_t(1)); }); Value G23_57562 = ({ const Value t119790[] = {TX(7906)}; call(G.m_577, undefined, t119790, uint32_t(1)); });
if (!truthy(get(get(P15_57558, NM(171), SITE(76834)), NM(1189), SITE(76835)))) {
{
(void)({ const Value t119791 = P15_57558; ({ const Value t119792[] = {G23_57562, TX(92)}; invoke(t119791, NM(116), SITE(76836), t119792, uint32_t(2)); }); });
(void)({ const Value t119793 = P15_57558; ({ const Value t119794[] = {G23_57562, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119793, NM(127), SITE(76837), t119794, uint32_t(4)); }); });
(void)({ const Value t119795 = P15_57558; ({ const Value t119796[] = {({ const Value t119797[] = {TX(7907)}; call(G.m_577, undefined, t119797, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119795, NM(116), SITE(76838), t119796, uint32_t(2)); }); });
(void)({ const Value t119798 = P15_57558; ({ const Value t119799[] = {F6_57561, TX(92)}; invoke(t119798, NM(116), SITE(76839), t119799, uint32_t(2)); }); });
(void)({ const Value t119800 = P15_57558; ({ const Value t119801[] = {F6_57561, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119800, NM(127), SITE(76840), t119801, uint32_t(4)); }); });
(void)({ const Value t119802 = P15_57558; ({ const Value t119803[] = {TX(7908), Value(0.4), TX(123), Value(0.6)}; invoke(t119802, NM(117), SITE(76841), t119803, uint32_t(4)); }); });
(void)({ const Value t119804 = P15_57558; ({ const Value t119805[] = {E2_57560}; invoke(t119804, NM(129), SITE(76842), t119805, uint32_t(1)); }); });
(void)({ const Value t119806 = P15_57558; ({ const Value t119807[] = {E2_57560, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119806, NM(135), SITE(76843), t119807, uint32_t(4)); }); });
(void)({ const Value t119808 = P15_57558; ({ const Value t119809[] = {E2_57560, Value(0.3), TX(123), Value(0.7)}; invoke(t119808, NM(128), SITE(76844), t119809, uint32_t(4)); }); });
}
}
(void)({ const Value t119810 = P15_57558; ({ const Value t119811[] = {({ const Value t119812[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119812, uint32_t(5)); }), TX(70)}; invoke(t119810, NM(116), SITE(76845), t119811, uint32_t(2)); }); });
(void)({ const Value t119813 = P15_57558; ({ const Value t119814[] = {TX(287), ({ const Value t119815[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119815, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119813, NM(133), SITE(76846), t119814, uint32_t(3)); }); });
{ double y_57570 = 47.2;
for (; (y_57570 < 51.0); (void)(y_57570 = (y_57570 + 1.1))) {
{ double x_57571 = (-4.0);
for (; (x_57571 < 4.2); (void)(x_57571 = (x_57571 + 1.1))) {
(void)({ const Value t119818 = P15_57558; ({ const Value t119819[] = {({ const Value t119820[] = {Value(x_57571), Value(y_57570), Value(0.32)}; call(G.ring_579, undefined, t119820, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119818, NM(116), SITE(76847), t119819, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119821 = P15_57558; ({ const Value t119822[] = {({ const Value t119823[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119823, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119821, NM(116), SITE(76848), t119822, uint32_t(2)); }); });
return undefined;
}
// front 17733
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57572 = c[0]; 
(void)({ const Value t119824 = P15_57572; ({ const Value t119825[] = {({ const Value t119826[] = {TX(7909)}; call(G.m_577, undefined, t119826, uint32_t(1)); }), TX(92)}; invoke(t119824, NM(116), SITE(76849), t119825, uint32_t(2)); }); });
(void)({ const Value t119827 = P15_57572; ({ const Value t119828[] = {({ const Value t119829[] = {TX(7909)}; call(G.m_577, undefined, t119829, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119827, NM(127), SITE(76850), t119828, uint32_t(4)); }); });
(void)({ const Value t119830 = P15_57572; ({ const Value t119831[] = {TX(7910), Value(0.4), TX(70), Value(0.5)}; invoke(t119830, NM(117), SITE(76851), t119831, uint32_t(4)); }); });
(void)({ const Value t119832 = P15_57572; ({ const Value t119833[] = {({ const Value t119834[] = {TX(7911)}; call(G.s_576, undefined, t119834, uint32_t(1)); })}; invoke(t119832, NM(129), SITE(76852), t119833, uint32_t(1)); }); });
(void)({ const Value t119835 = P15_57572; ({ const Value t119836[] = {({ const Value t119837[] = {TX(7911)}; call(G.s_576, undefined, t119837, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119835, NM(128), SITE(76853), t119836, uint32_t(4)); }); });
(void)({ const Value t119838 = P15_57572; ({ const Value t119839[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119838, NM(150), SITE(76854), t119839, uint32_t(3)); }); });
Value B14_57573 = ({ const Value t119840[] = {G.S5_589, TX(7889)}; call(G.hull_578, undefined, t119840, uint32_t(2)); });
(void)({ const Value t119841 = P15_57572; ({ const Value t119842[] = {({ const Value t119843[] = {TX(7912)}; call(G.m_577, undefined, t119843, uint32_t(1)); }), TX(70)}; invoke(t119841, NM(116), SITE(76855), t119842, uint32_t(2)); }); });
(void)({ const Value t119844 = P15_57572; ({ const Value t119845[] = {B14_57573}; invoke(t119844, NM(116), SITE(76856), t119845, uint32_t(1)); }); });
(void)({ const Value t119846[] = {P15_57572, B14_57573, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119846, uint32_t(6)); });
(void)({ const Value t119847 = P15_57572; ({ const Value t119848[] = {({ const Value t119849[] = {TX(7913)}; call(G.s_576, undefined, t119849, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119847, NM(135), SITE(76857), t119848, uint32_t(4)); }); });
(void)({ const Value t119850 = P15_57572; ({ const Value t119851[] = {({ const Value t119852[] = {TX(7914)}; call(G.s_576, undefined, t119852, uint32_t(1)); })}; invoke(t119850, NM(129), SITE(76858), t119851, uint32_t(1)); }); });
(void)({ const Value t119853 = P15_57572; ({ const Value t119854[] = {({ const Value t119855[] = {TX(7914)}; call(G.s_576, undefined, t119855, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119853, NM(128), SITE(76859), t119854, uint32_t(4)); }); });
(void)({ const Value t119856 = P15_57572; ({ const Value t119857[] = {({ const Value t119858[] = {TX(7915)}; call(G.s_576, undefined, t119858, uint32_t(1)); }), TX(281)}; invoke(t119856, NM(129), SITE(76860), t119857, uint32_t(2)); }); });
Value I2_57574 = ({ const Value t119859[] = {TX(7916)}; call(G.s_576, undefined, t119859, uint32_t(1)); });
(void)({ const Value t119860 = P15_57572; ({ const Value t119861[] = {I2_57574, TX(70)}; invoke(t119860, NM(129), SITE(76861), t119861, uint32_t(2)); }); });
(void)({ const Value t119862 = P15_57572; ({ const Value t119863[] = {I2_57574, Value(0.8), TX(281), Value(0.9)}; invoke(t119862, NM(128), SITE(76862), t119863, uint32_t(4)); }); });
(void)({ const Value t119864 = P15_57572; ({ const Value t119865[] = {I2_57574, Value(0.35), TX(123), Value(0.7)}; invoke(t119864, NM(128), SITE(76863), t119865, uint32_t(4)); }); });
Value W9_57575 = ({ const Value t119866[] = {TX(7917)}; call(G.s_576, undefined, t119866, uint32_t(1)); });
(void)({ const Value t119867 = P15_57572; ({ const Value t119868[] = {W9_57575, TX(92)}; invoke(t119867, NM(129), SITE(76864), t119868, uint32_t(2)); }); });
(void)({ const Value t119869 = P15_57572; ({ const Value t119870[] = {W9_57575, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119869, NM(135), SITE(76865), t119870, uint32_t(4)); }); });
(void)({ const Value t119871 = P15_57572; ({ const Value t119872[] = {W9_57575, Value(0.35), TX(70), Value(0.6)}; invoke(t119871, NM(128), SITE(76866), t119872, uint32_t(4)); }); });
(void)({ const Value t119873 = P15_57572; ({ const Value t119874[] = {({ const Value t119875[] = {TX(7918)}; call(G.s_576, undefined, t119875, uint32_t(1)); })}; invoke(t119873, NM(129), SITE(76867), t119874, uint32_t(1)); }); });
Value A3_57576 = ({ const Value t119876[] = {TX(7919)}; call(G.m_577, undefined, t119876, uint32_t(1)); });
(void)({ const Value t119877 = P15_57572; ({ const Value t119878[] = {A3_57576, TX(70)}; invoke(t119877, NM(116), SITE(76868), t119878, uint32_t(2)); }); });
(void)({ const Value t119879 = P15_57572; ({ const Value t119880[] = {A3_57576, Value(0.8), TX(113), Value(0.6)}; invoke(t119879, NM(117), SITE(76869), t119880, uint32_t(4)); }); });
(void)({ const Value t119881 = P15_57572; ({ const Value t119882[] = {A3_57576, Value(0.35), TX(123), Value(0.8)}; invoke(t119881, NM(117), SITE(76870), t119882, uint32_t(4)); }); });
(void)({ const Value t119883 = P15_57572; ({ const Value t119884[] = {({ const Value t119885[] = {TX(7920)}; call(G.s_576, undefined, t119885, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119883, NM(135), SITE(76871), t119884, uint32_t(4)); }); });
Value H7_57577 = ({ const Value t119886[] = {TX(7921)}; call(G.m_577, undefined, t119886, uint32_t(1)); });
(void)({ const Value t119887 = P15_57572; ({ const Value t119888[] = {({ const Value t119889[] = {TX(7922)}; call(G.m_577, undefined, t119889, uint32_t(1)); }), TX(70)}; invoke(t119887, NM(116), SITE(76872), t119888, uint32_t(2)); }); });
(void)({ const Value t119890 = P15_57572; ({ const Value t119891[] = {H7_57577, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119890, NM(116), SITE(76873), t119891, uint32_t(2)); }); });
(void)({ const Value t119892 = P15_57572; ({ const Value t119893[] = {H7_57577, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119892, NM(127), SITE(76874), t119893, uint32_t(4)); }); });
Value V5_57578 = ({ const Value t119894[] = {TX(7923)}; call(G.m_577, undefined, t119894, uint32_t(1)); });
(void)({ const Value t119895 = P15_57572; ({ const Value t119896[] = {V5_57578, TX(70)}; invoke(t119895, NM(116), SITE(76875), t119896, uint32_t(2)); }); });
(void)({ const Value t119897 = P15_57572; ({ const Value t119898[] = {V5_57578, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119897, NM(127), SITE(76876), t119898, uint32_t(4)); }); });
(void)({ const Value t119899 = P15_57572; ({ const Value t119900[] = {H7_57577, Value(0.4), TX(70), Value(0.7)}; invoke(t119899, NM(117), SITE(76877), t119900, uint32_t(4)); }); });
(void)({ const Value t119901 = P15_57572; ({ const Value t119902[] = {({ const Value t119903[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119903, uint32_t(5)); })}; invoke(t119901, NM(129), SITE(76878), t119902, uint32_t(1)); }); });
(void)({ const Value t119904 = P15_57572; ({ const Value t119905[] = {({ const Value t119906[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119906, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119904, NM(135), SITE(76879), t119905, uint32_t(4)); }); });
(void)({ const Value t119907 = P15_57572; ({ const Value t119908[] = {({ const Value t119909[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119909, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119907, NM(128), SITE(76880), t119908, uint32_t(4)); }); });
(void)({ const Value t119910 = P15_57572; ({ const Value t119911[] = {TX(7924), Value(1.0), TX(281), Value(1.0)}; invoke(t119910, NM(128), SITE(76881), t119911, uint32_t(4)); }); });
for (Walk t119912(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t119912.next();) { const Value t119913 = listOf(t119912.now()); Value a2_57583 = element(t119913, 0.0); Value b_57584 = element(t119913, 1.0); Value c2_57585 = element(t119913, 2.0); Value d_57586 = element(t119913, 3.0); Value w_57587 = element(t119913, 4.0);
{
(void)({ const Value t119914 = P15_57572; ({ const Value t119915[] = {glue({TX(89), a2_57583, TX(1), b_57584, TX(69), c2_57585, TX(1), d_57586}), w_57587, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119914, NM(128), SITE(76882), t119915, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57572; ({ const Value t119917[] = {glue({TX(89), a2_57583, TX(1), add(b_57584, Value((num(w_57587) * 0.25))), TX(69), c2_57585, TX(1), add(d_57586, Value((num(w_57587) * 0.25)))}), Value((num(w_57587) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119916, NM(128), SITE(76883), t119917, uint32_t(4)); }); });
}
}
(void)({ const Value t119918 = P15_57572; ({ const Value t119919[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t119918, NM(150), SITE(76884), t119919, uint32_t(3)); }); });
(void)({ const Value t119920 = P15_57572; ({ const Value t119921[] = {({ const Value t119922[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119922, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119920, NM(135), SITE(76885), t119921, uint32_t(4)); }); });
(void)({ const Value t119923 = P15_57572; ({ const Value t119924[] = {({ const Value t119925[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119925, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t119923, NM(128), SITE(76886), t119924, uint32_t(4)); }); });
Value N8_57579 = ({ const Value t119926[] = {TX(7925)}; call(G.m_577, undefined, t119926, uint32_t(1)); });
(void)({ const Value t119927 = P15_57572; ({ const Value t119928[] = {N8_57579}; invoke(t119927, NM(116), SITE(76887), t119928, uint32_t(1)); }); });
(void)({ const Value t119929 = P15_57572; ({ const Value t119930[] = {N8_57579, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119929, NM(127), SITE(76888), t119930, uint32_t(4)); }); });
(void)({ const Value t119931 = P15_57572; ({ const Value t119932[] = {N8_57579, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.22), TX(1971), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1971), Value(0.05)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t119931, NM(131), SITE(76889), t119932, uint32_t(4)); }); });
(void)({ const Value t119933 = P15_57572; ({ const Value t119934[] = {N8_57579, Value(0.4), TX(123), Value(0.7)}; invoke(t119933, NM(117), SITE(76890), t119934, uint32_t(4)); }); });
(void)({ const Value t119935 = P15_57572; ({ const Value t119936[] = {({ const Value t119938 = ({ const Value t119937[] = {TX(7926)}; call(G.m_577, undefined, t119937, uint32_t(1)); }); ({ const Value t119939[] = {TX(91), TX(2)}; invoke(t119938, NM(1659), SITE(76891), t119939, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t119935, NM(117), SITE(76892), t119936, uint32_t(4)); }); });
(void)({ const Value t119940 = P15_57572; ({ const Value t119941[] = {TX(7927), Value(0.5), TX(70), Value(0.9)}; invoke(t119940, NM(117), SITE(76893), t119941, uint32_t(4)); }); });
(void)({ const Value t119942 = P15_57572; ({ const Value t119943[] = {TX(7928), Value(0.4), TX(70), Value(0.8)}; invoke(t119942, NM(128), SITE(76894), t119943, uint32_t(4)); }); });
(void)({ const Value t119944 = P15_57572; ({ const Value t119945[] = {({ const Value t119946[] = {TX(7929)}; call(G.s_576, undefined, t119946, uint32_t(1)); }), TX(281)}; invoke(t119944, NM(129), SITE(76895), t119945, uint32_t(2)); }); });
(void)({ const Value t119947 = P15_57572; ({ const Value t119948[] = {({ const Value t119949[] = {TX(7930)}; call(G.s_576, undefined, t119949, uint32_t(1)); })}; invoke(t119947, NM(129), SITE(76896), t119948, uint32_t(1)); }); });
Value X_57580 = ({ const Value t119950[] = {TX(7931)}; call(G.m_577, undefined, t119950, uint32_t(1)); });
Value Y_57581 = ({ const Value t119951[] = {TX(7932)}; call(G.s_576, undefined, t119951, uint32_t(1)); });
(void)({ const Value t119952 = P15_57572; ({ const Value t119953[] = {Y_57581, TX(92)}; invoke(t119952, NM(129), SITE(76897), t119953, uint32_t(2)); }); });
(void)({ const Value t119954 = P15_57572; ({ const Value t119955[] = {Y_57581, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119954, NM(135), SITE(76898), t119955, uint32_t(4)); }); });
(void)({ const Value t119956 = P15_57572; ({ const Value t119957[] = {Y_57581, Value(0.35), TX(70), Value(0.6)}; invoke(t119956, NM(128), SITE(76899), t119957, uint32_t(4)); }); });
(void)({ const Value t119958 = P15_57572; ({ const Value t119959[] = {({ const Value t119960[] = {TX(7933)}; call(G.s_576, undefined, t119960, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t119958, NM(128), SITE(76900), t119959, uint32_t(4)); }); });
(void)({ const Value t119961 = P15_57572; ({ const Value t119962[] = {X_57580, TX(92)}; invoke(t119961, NM(116), SITE(76901), t119962, uint32_t(2)); }); });
(void)({ const Value t119963 = P15_57572; ({ const Value t119964[] = {X_57580, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t119963, NM(127), SITE(76902), t119964, uint32_t(4)); }); });
(void)({ const Value t119965 = P15_57572; ({ const Value t119966[] = {X_57580, Value(0.35), TX(70), Value(0.6)}; invoke(t119965, NM(117), SITE(76903), t119966, uint32_t(4)); }); });
(void)({ const Value t119967 = P15_57572; ({ const Value t119968[] = {({ const Value t119969[] = {TX(7934)}; call(G.s_576, undefined, t119969, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t119967, NM(117), SITE(76904), t119968, uint32_t(4)); }); });
Value Z7_57582 = ({ const Value t119970[] = {TX(7935)}; call(G.s_576, undefined, t119970, uint32_t(1)); });
(void)({ const Value t119971 = P15_57572; ({ const Value t119972[] = {Z7_57582}; invoke(t119971, NM(129), SITE(76905), t119972, uint32_t(1)); }); });
(void)({ const Value t119973 = P15_57572; ({ const Value t119974[] = {Z7_57582, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119973, NM(135), SITE(76906), t119974, uint32_t(4)); }); });
(void)({ const Value t119975 = P15_57572; ({ const Value t119976[] = {Z7_57582, Value(0.35), TX(123), Value(0.7)}; invoke(t119975, NM(128), SITE(76907), t119976, uint32_t(4)); }); });
return undefined;
}
// function 19777
Value w8583(const Call& c) { (void)c;     Value q2_57935 = c[0]; 
return get(q2_57935, NM(66), SITE(77515));
}
// bonnet 25892
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58457 = c[0]; 
Value b_58458 = ({ const Value t123173[] = {TX(8355)}; call(G.shut_739, undefined, t123173, uint32_t(1)); });
(void)({ const Value t123174 = P15_58457; ({ const Value t123175[] = {b_58458, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123174, NM(127), SITE(78220), t123175, uint32_t(4)); }); });
(void)({ const Value t123176 = P15_58457; ({ const Value t123177[] = {({ const Value t123178[] = {TX(8356)}; call(G.run2_740, undefined, t123178, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123176, NM(117), SITE(78221), t123177, uint32_t(4)); }); });
(void)({ const Value t123179 = P15_58457; ({ const Value t123180[] = {({ const Value t123181[] = {TX(8357)}; call(G.run2_740, undefined, t123181, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123179, NM(117), SITE(78222), t123180, uint32_t(4)); }); });
(void)({ const Value t123182 = P15_58457; ({ const Value t123183[] = {({ const Value t123184[] = {TX(8358)}; call(G.run2_740, undefined, t123184, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123182, NM(117), SITE(78223), t123183, uint32_t(4)); }); });
for (Walk t123185(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t123185.next();) { Value y_58459 = t123185.now();
(void)({ const Value t123186 = P15_58457; ({ const Value t123187[] = {glue({TX(8359), y_58459, TX(8360)}), Value(0.45), TX(70), Value(0.8)}; invoke(t123186, NM(117), SITE(78224), t123187, uint32_t(4)); }); });
}
return undefined;
}
// draw 25961
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58475 = c[0]; 
Value c2_58476 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123328[] = {P15_58475, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123328, uint32_t(3)); });
for (Walk t123329(listed({Value((-1.0)), Value(1.0)})); t123329.next();) { Value k_58477 = t123329.now();
(void)({ const Value t123330[] = {P15_58475, listed({listed({Value((num(k_58477) * 5.0)), Value(0.6)}), listed({Value((num(k_58477) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58476}; call(G.spoke2_749, undefined, t123330, uint32_t(5)); });
}
(void)({ const Value t123331[] = {P15_58475, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58476}; call(G.spoke2_749, undefined, t123331, uint32_t(5)); });
(void)({ const Value t123332[] = {P15_58475, Value(18.2), Value(3.5), c2_58476}; call(G.rim_748, undefined, t123332, uint32_t(4)); });
(void)({ const Value t123333 = P15_58475; ({ const Value t123334[] = {({ const Value t123335[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123335, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123333, NM(117), SITE(78271), t123334, uint32_t(4)); }); });
(void)({ const Value t123336 = P15_58475; ({ const Value t123337[] = {({ const Value t123338[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123338, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123336, NM(116), SITE(78272), t123337, uint32_t(2)); }); });
(void)({ const Value t123339 = P15_58475; ({ const Value t123340[] = {({ const Value t123341[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123341, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123339, NM(117), SITE(78273), t123340, uint32_t(4)); }); });
(void)({ const Value t123342 = P15_58475; ({ const Value t123343[] = {({ const Value t123344[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123344, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123342, NM(127), SITE(78274), t123343, uint32_t(4)); }); });
(void)({ const Value t123345 = P15_58475; ({ const Value t123346[] = {({ const Value t123347[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123347, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123345, NM(116), SITE(78275), t123346, uint32_t(2)); }); });
(void)({ const Value t123348 = P15_58475; ({ const Value t123349[] = {({ const Value t123350[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123350, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123348, NM(117), SITE(78276), t123349, uint32_t(4)); }); });
{ double i_58478 = 0.0;
for (; (i_58478 < 6.0); (i_58478 = (i_58478 + 1.0))) {
{
double a2_58479 = (((i_58478 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123352 = P15_58475; ({ const Value t123353[] = {({ const Value t123354[] = {({ const Value t123355[] = {Value((std::cos(a2_58479) * 7.3))}; call(G.R_733, undefined, t123355, uint32_t(1)); }), ({ const Value t123356[] = {Value((0.4 + (std::sin(a2_58479) * 5.4)))}; call(G.R_733, undefined, t123356, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123354, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123352, NM(116), SITE(78277), t123353, uint32_t(2)); }); });
}
} }
return undefined;
}
// side3 29786
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59351 = c[0]; Value d_59352 = c[1]; Value x02_59353 = c[2]; Value x12_59354 = c[3]; Value stops2_59355 = c[4]; 
(void)({ const Value t129420 = P15_59351; ({ const Value t129421[] = {d_59352, x02_59353, x12_59354, stops2_59355}; invoke(t129420, NM(131), SITE(80516), t129421, uint32_t(4)); }); });
(void)({ const Value t129422 = P15_59351; ({ const Value t129423[] = {({ const Value t129424[] = {d_59352}; call(G.mir_842, undefined, t129424, uint32_t(1)); }), Value((-num(x02_59353))), Value((-num(x12_59354))), stops2_59355}; invoke(t129422, NM(131), SITE(80517), t129423, uint32_t(4)); }); });
return undefined;
}
// X 30897
double f8977(double x_59608, Value s2_59605) { 
return (33.0 + (num(s2_59605) * x_59608));
}
// bonnet 31081
Value w8982(const Call& c) { (void)c;     Value P15_59646 = c[0]; 
Value d_59647 = TX(9985);
(void)({ const Value t131679 = P15_59646; ({ const Value t131680[] = {d_59647, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131679, NM(127), SITE(81385), t131680, uint32_t(4)); }); });
(void)({ const Value t131681 = P15_59646; ({ const Value t131682[] = {TX(9986), Value(0.6), TX(113), Value(0.5)}; invoke(t131681, NM(117), SITE(81386), t131682, uint32_t(4)); }); });
(void)({ const Value t131683 = P15_59646; ({ const Value t131684[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131683, NM(117), SITE(81387), t131684, uint32_t(4)); }); });
return undefined;
}
// draw 35479
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61028 = c[0]; Value L5_61029 = c[1]; Value X_61030 = c[2]; 
const Value t139576 = listOf(({ const Value t139575[] = {P15_61028, L5_61029, X_61030, made(SHAPE(1479), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139575, uint32_t(4)); })); Value x_61031 = element(t139576, 0.0); Value y_61032 = element(t139576, 1.0);
(void)({ const Value t139577[] = {P15_61028, ({ const Value t139578[] = {Value((num(x_61031) * 0.66)), Value(0.0), Value((num(x_61031) * 0.7)), Value((num(y_61032) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139578, uint32_t(5)); }), Value(0.0), y_61032, Value(0.08)}; call(G.raise_929, undefined, t139577, uint32_t(5)); });
(void)({ const Value t139579[] = {P15_61028, ({ const Value t139580[] = {Value((num(x_61031) * 0.66)), Value(0.0), Value((num(x_61031) * 0.7)), Value((num(y_61032) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139580, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139579, uint32_t(4)); });
(void)({ const Value t139581[] = {P15_61028, Value((num(({ const Value t139582[] = {Value(4.0)}; call(X_61030, undefined, t139582, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139583[] = {Value((num(L5_61029) - 30.0))}; call(X_61030, undefined, t139583, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_61029, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139581, uint32_t(8)); });
(void)({ const Value t139584[] = {P15_61028, listed({listed({Value(25.4), Value((num(L5_61029) * 0.34))}), listed({Value(36.6), Value((num(L5_61029) * 0.34))}), listed({Value(33.4), Value((num(L5_61029) * 0.385))}), listed({Value(31.6), Value((num(L5_61029) * 0.46))}), listed({Value(30.4), Value((num(L5_61029) * 0.46))}), listed({Value(28.6), Value((num(L5_61029) * 0.385))})}), made(SHAPE(1502), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139584, uint32_t(3)); });
Value q2_61033 = ({ const Value t139585[] = {Value((num(L5_61029) - 36.0))}; call(X_61030, undefined, t139585, uint32_t(1)); });
(void)({ const Value t139586[] = {P15_61028, Value((num(q2_61033) * 0.66)), Value((num(q2_61033) * 0.94)), Value((num(L5_61029) - 64.0)), Value((num(L5_61029) - 38.0))}; call(G.lid3_933, undefined, t139586, uint32_t(5)); });
return undefined;
}
// function 35752
Value w9256(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61314 = c.fn->held_()[0];  Value p_61317 = c[0]; Value i_61318 = c[1]; 
return listed({Value(({ Value t140127 = element(p_61317, 0.0); (num(t140127) * num(get(self, NM(103), SITE(84365)))); })), element(p_61317, 1.0), Value((equal(i_61318, Value(0.0)) || equal(i_61318, Value((num(lengthOf(b_61314, SITE(84366))) - 1.0)))))});
}
// door 35982
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61419 = c[0]; 
(void)({ const Value t140428 = D11_61419; ({ const Value t140429[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t140428, NM(117), SITE(84546), t140429, uint32_t(4)); }); });
Value I2_61420 = TX(11358);
(void)({ const Value t140430 = D11_61419; ({ const Value t140431[] = {I2_61420, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140430, NM(116), SITE(84547), t140431, uint32_t(2)); }); });
(void)({ const Value t140432 = D11_61419; ({ const Value t140433[] = {I2_61420, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140432, NM(127), SITE(84548), t140433, uint32_t(2)); }); });
(void)({ const Value t140434 = D11_61419; ({ const Value t140435[] = {I2_61420, Value(0.4), TX(70), Value(0.7)}; invoke(t140434, NM(48), SITE(84549), t140435, uint32_t(4)); }); });
(void)({ const Value t140436 = D11_61419; ({ const Value t140437[] = {({ const Value t140438 = D11_61419; ({ const Value t140439[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140438, NM(476), SITE(84550), t140439, uint32_t(5)); }); }), TX(70)}; invoke(t140436, NM(116), SITE(84551), t140437, uint32_t(2)); }); });
(void)({ const Value t140440 = D11_61419; ({ const Value t140441[] = {({ const Value t140442 = D11_61419; ({ const Value t140443[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140442, NM(476), SITE(84552), t140443, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140440, NM(116), SITE(84553), t140441, uint32_t(4)); }); });
(void)({ const Value t140444 = D11_61419; ({ const Value t140445[] = {TX(11359), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140444, NM(116), SITE(84554), t140445, uint32_t(4)); }); });
(void)({ const Value t140446 = D11_61419; ({ const Value t140447[] = {TX(11360), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140446, NM(117), SITE(84555), t140447, uint32_t(5)); }); });
(void)({ const Value t140448 = D11_61419; ({ const Value t140449[] = {({ const Value t140450 = D11_61419; ({ const Value t140451[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140450, NM(476), SITE(84556), t140451, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140448, NM(116), SITE(84557), t140449, uint32_t(4)); }); });
(void)({ const Value t140452[] = {D11_61419, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140452, uint32_t(4)); });
return undefined;
}
// busy2 37866
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61869 = c[0]; Value late3_61870 = c[1]; 
double u_61871 = Jmod((Jmod(num(h4_61869), 24.0) + 24.0), 24.0); double day17_61872 = ({ Value t142389 = ({ const Value t142387[] = {Value(u_61871), Value(5.4), Value(9.0)}; call(G.ease_267, undefined, t142387, uint32_t(3)); }); (num(t142389) * (1.0 - num(({ const Value t142388[] = {Value(u_61871), Value(18.5), Value((truthy(late3_61870) ? 27.0 : 23.5))}; call(G.ease_267, undefined, t142388, uint32_t(3)); })))); }); double eve6_61873 = (truthy(late3_61870) ? ((num(({ const Value t142390[] = {Value(u_61871), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t142390, uint32_t(3)); })) * 0.5) + ((u_61871 < 3.0) ? (0.6 * (1.0 - (u_61871 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t142391[] = {Value(((0.05 + (0.95 * day17_61872)) + eve6_61873)), Value(0.04), Value(1.3)}; call(G.clamp4_264, undefined, t142391, uint32_t(3)); });
}
// function 41106
Value w9650(const Call& c) { (void)c;   const Value u_63057 = c.fn->held_()[0]; const Value w_63055 = c.fn->held_()[1]; const Value b_63054 = c.fn->held_()[2]; const double k_63059 = num(c.fn->held_()[3]);  const Value t144634 = listOf(c[0]); Value x_63060 = element(t144634, 0.0); Value y_63061 = element(t144634, 1.0); 
return listed({Value((num(u_63057) - (num(x_63060) * num(w_63055)))), add(b_63054, Value(((num(y_63061) * k_63059) * 1.5)))});
}
// spikes 41398
Value w9679(const Call& c) { (void)c;     Value P15_63197 = c[0]; Value l_63198 = c[1]; Value q2_63199 = c[2]; 
const Value t145089 = P15_63197; needObject(t145089); Value c2_63200 = get(t145089, NM(186), SITE(87416));
(void)({ const Value t145090 = c2_63200; invoke(t145090, NM(119), SITE(87417), nullptr, uint32_t(0)); });
for (Walk t145091(l_63198); t145091.next();) { const Value t145092 = listOf(t145091.now()); Value a2_63201 = element(t145092, 0.0); Value b_63202 = element(t145092, 1.0); Value w_63203 = element(t145092, 2.0); Value h4_63204 = element(t145092, 3.0);
{
(void)({ const Value t145093 = c2_63200; ({ const Value t145094[] = {({ const Value t145095 = P15_63197; ({ const Value t145096[] = {Value((num(a2_63201) - (num(w_63203) / 2.0)))}; invoke(t145095, NM(477), SITE(87418), t145096, uint32_t(1)); }); }), ({ const Value t145097 = P15_63197; ({ const Value t145098[] = {b_63202}; invoke(t145097, NM(560), SITE(87419), t145098, uint32_t(1)); }); })}; invoke(t145093, NM(326), SITE(87420), t145094, uint32_t(2)); }); });
(void)({ const Value t145099 = c2_63200; ({ const Value t145100[] = {({ const Value t145101 = P15_63197; ({ const Value t145102[] = {Value((num(a2_63201) - (num(w_63203) * 0.4)))}; invoke(t145101, NM(477), SITE(87421), t145102, uint32_t(1)); }); }), ({ const Value t145103 = P15_63197; ({ const Value t145104[] = {add(b_63202, Value((num(h4_63204) * 0.34)))}; invoke(t145103, NM(560), SITE(87422), t145104, uint32_t(1)); }); })}; invoke(t145099, NM(276), SITE(87423), t145100, uint32_t(2)); }); });
(void)({ const Value t145105 = c2_63200; ({ const Value t145106[] = {({ const Value t145107 = P15_63197; ({ const Value t145108[] = {Value((num(a2_63201) - (num(w_63203) * 0.62)))}; invoke(t145107, NM(477), SITE(87424), t145108, uint32_t(1)); }); }), ({ const Value t145109 = P15_63197; ({ const Value t145110[] = {add(b_63202, Value((num(h4_63204) * 0.36)))}; invoke(t145109, NM(560), SITE(87425), t145110, uint32_t(1)); }); })}; invoke(t145105, NM(276), SITE(87426), t145106, uint32_t(2)); }); });
(void)({ const Value t145111 = c2_63200; ({ const Value t145112[] = {({ const Value t145113 = P15_63197; ({ const Value t145114[] = {a2_63201}; invoke(t145113, NM(477), SITE(87427), t145114, uint32_t(1)); }); }), ({ const Value t145115 = P15_63197; ({ const Value t145116[] = {add(b_63202, h4_63204)}; invoke(t145115, NM(560), SITE(87428), t145116, uint32_t(1)); }); })}; invoke(t145111, NM(276), SITE(87429), t145112, uint32_t(2)); }); });
(void)({ const Value t145117 = c2_63200; ({ const Value t145118[] = {({ const Value t145119 = P15_63197; ({ const Value t145120[] = {add(a2_63201, Value((num(w_63203) * 0.62)))}; invoke(t145119, NM(477), SITE(87430), t145120, uint32_t(1)); }); }), ({ const Value t145121 = P15_63197; ({ const Value t145122[] = {add(b_63202, Value((num(h4_63204) * 0.36)))}; invoke(t145121, NM(560), SITE(87431), t145122, uint32_t(1)); }); })}; invoke(t145117, NM(276), SITE(87432), t145118, uint32_t(2)); }); });
(void)({ const Value t145123 = c2_63200; ({ const Value t145124[] = {({ const Value t145125 = P15_63197; ({ const Value t145126[] = {add(a2_63201, Value((num(w_63203) * 0.4)))}; invoke(t145125, NM(477), SITE(87433), t145126, uint32_t(1)); }); }), ({ const Value t145127 = P15_63197; ({ const Value t145128[] = {add(b_63202, Value((num(h4_63204) * 0.34)))}; invoke(t145127, NM(560), SITE(87434), t145128, uint32_t(1)); }); })}; invoke(t145123, NM(276), SITE(87435), t145124, uint32_t(2)); }); });
(void)({ const Value t145129 = c2_63200; ({ const Value t145130[] = {({ const Value t145131 = P15_63197; ({ const Value t145132[] = {add(a2_63201, Value((num(w_63203) / 2.0)))}; invoke(t145131, NM(477), SITE(87436), t145132, uint32_t(1)); }); }), ({ const Value t145133 = P15_63197; ({ const Value t145134[] = {b_63202}; invoke(t145133, NM(560), SITE(87437), t145134, uint32_t(1)); }); })}; invoke(t145129, NM(276), SITE(87438), t145130, uint32_t(2)); }); });
(void)({ const Value t145135 = c2_63200; invoke(t145135, NM(277), SITE(87439), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145138 = ({ const Value t145136 = P15_63197; ({ const Value t145137[] = {q2_63199}; invoke(t145136, NM(178), SITE(87440), t145137, uint32_t(1)); }); }); set(c2_63200, NM(27), t145138, SITE(87441)); t145138; });
(void)({ const Value t145139 = c2_63200; invoke(t145139, NM(204), SITE(87442), nullptr, uint32_t(0)); });
if (less(get(P15_63197, NM(302), SITE(87443)), Value(1.2), 1)) {
{
(void)({ const Value t145140 = get(P15_63197, NM(633), SITE(87444)); set(c2_63200, NM(289), t145140, SITE(87445)); t145140; });
(void)({ const double t145141 = 0.7; set(c2_63200, NM(290), Value(t145141), SITE(87446)); t145141; });
(void)({ const Value t145142 = c2_63200; invoke(t145142, NM(291), SITE(87447), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// before 41650
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63290 = c[0]; Value i_63291 = c[1]; Value z_63292 = c[2]; Value wide4_63293 = c[3]; Value more8_63294 = c[4]; 
double m3_63295 = ({ Value t145282 = get(K2_63290, NM(116), SITE(87573)); (num(t145282) / num(add(z_63292, get(K2_63290, NM(587), SITE(87574))))); }); Value mat5_63296 = ({ const Value t145283[] = {K2_63290, z_63292}; call(G.matAt_1241, undefined, t145283, uint32_t(2)); }); Value sd_63297 = get(i_63291, NM(492), SITE(87575));
{ Box* e_63298 = box(Value(0.0));
for (bool t145284 = false;; t145284 = true) { if (t145284) { e_63298 = box(e_63298->v); (e_63298->v = Value((num(e_63298->v) + 1.0)));
 } if (!({ Value t145285 = e_63298->v; less(t145285, Value((num(wide4_63293) / 13.0)), 0); })) break;
{
double X_63299 = ({ double t145289 = ({ double t145287 = ({ Value t145286 = get(i_63291, NM(103), SITE(87576)); (num(t145286) - (num(wide4_63293) / 2.0)); }); (t145287 + (num(add(e_63298->v, Value(0.5))) * 13.0)); }); (t145289 + (3.0 * num(({ const Value t145288[] = {sd_63297, e_63298->v, Value(41.0)}; call(G.hash_268, undefined, t145288, uint32_t(3)); })))); });
if (less(({ const Value t145290[] = {sd_63297, e_63298->v, Value(42.0)}; call(G.hash_268, undefined, t145290, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_63300 = f477(K2_63290, made(SHAPE(88), {({ const Value t145291 = K2_63290; ({ const Value t145292[] = {Value(X_63299), z_63292}; invoke(t145291, NM(592), SITE(87577), t145292, uint32_t(2)); }); }), add(({ const Value t145293 = K2_63290; ({ const Value t145294[] = {({ const Value t145295 = get(K2_63290, NM(104), SITE(87578)); ({ const Value t145296[] = {Value(X_63299), z_63292}; invoke(t145295, NM(81), SITE(87579), t145296, uint32_t(2)); }); }), z_63292}; invoke(t145293, NM(593), SITE(87580), t145294, uint32_t(2)); }); }), Value(1.0)), Value(m3_63295), mat5_63296, ({ const Value t145297 = K2_63290; ({ const Value t145298[] = {get(K2_63290, NM(49), SITE(87581)), Value(0.5)}; invoke(t145297, NM(555), SITE(87582), t145298, uint32_t(2)); }); }), Value(function(w9703, "r", 1, {sd_63297, Value(reinterpret_cast<uint64_t>(e_63298), 0)}, 2))}), undefined);
if ((({ Value t145301 = ({ const Value t145299 = P15_63300; ({ const Value t145300[] = {Value(0.0)}; invoke(t145299, NM(477), SITE(87583), t145300, uint32_t(1)); }); }); less(t145301, Value((num(get(get(K2_63290, NM(476), SITE(87584)), NM(7), SITE(87585))) - 50.0)), 0); }) || ({ Value t145304 = ({ const Value t145302 = P15_63300; ({ const Value t145303[] = {Value(0.0)}; invoke(t145302, NM(477), SITE(87586), t145303, uint32_t(1)); }); }); less(t145304, add(get(K2_63290, NM(595), SITE(87587)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t145305[] = {sd_63297, e_63298->v, Value(43.0)}; call(G.hash_268, undefined, t145305, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t145306 = P15_63300; ({ const Value t145307[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t145308[] = {sd_63297, e_63298->v, Value(44.0)}; call(G.hash_268, undefined, t145308, uint32_t(3)); }))))), TX(225), Value(double(i32(num(e_63298->v)) & i32(7.0)))}; invoke(t145306, NM(574), SITE(87588), t145307, uint32_t(5)); }); });
} else {
{
(void)({ const Value t145309 = P15_63300; ({ const Value t145310[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145309, NM(210), SITE(87589), t145310, uint32_t(3)); }); });
(void)({ const Value t145311 = P15_63300; ({ const Value t145312[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145311, NM(476), SITE(87590), t145312, uint32_t(5)); }); });
(void)({ const Value t145313 = P15_63300; ({ const Value t145314[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145313, NM(133), SITE(87591), t145314, uint32_t(6)); }); });
(void)({ const Value t145315 = P15_63300; ({ const Value t145316[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_1157, Value(0.3), Value(0.4)}; invoke(t145315, NM(572), SITE(87592), t145316, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K2_63290, NM(207), SITE(87593)), NM(630), SITE(87594)), Value((-16.0)), 1) || less(get(K2_63290, NM(488), SITE(87595)), Value(17.0), 1))) {
{ double e_63302 = 0.0;
for (; ({ double t145318 = e_63302; (t145318 < (num(wide4_63293) / 9.0)); }); (e_63302 = (e_63302 + 1.0))) {
{
Value v_63303 = ({ const Value t145319[] = {K2_63290, Value((14.0 + (8.0 * num(({ const Value t145320[] = {sd_63297, Value(e_63302), Value(45.0)}; call(G.hash_268, undefined, t145320, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t145321[] = {sd_63297, Value(e_63302), Value(46.0)}; call(G.hash_268, undefined, t145321, uint32_t(3)); })) * 2.0))}; call(G.toFro_1164, undefined, t145319, uint32_t(4)); }); double go4_63304 = Jmod(e_63302, 3.0); Value X_63305 = ({ double t145324 = ({ double t145323 = ({ Value t145322 = get(i_63291, NM(103), SITE(87596)); (num(t145322) - (num(wide4_63293) / 2.0)); }); (t145323 + ((e_63302 + 0.5) * 9.0)); }); add(Value(t145324), (truthy(go4_63304) ? get(v_63303, NM(7), SITE(87597)) : Value(0.0))); });
(void)({ const Value t145325 = K2_63290; ({ const Value t145326[] = {X_63305, Value(({ double t145328 = (num(z_63292) - 2.0); (t145328 - (2.0 * num(({ const Value t145327[] = {sd_63297, Value(e_63302), Value(47.0)}; call(G.hash_268, undefined, t145327, uint32_t(3)); })))); })), ({ Obj* t145329 = object(4); copyInto(t145329, ({ const Value t145330 = K2_63290; ({ const Value t145331[] = {Value(double(i32(num(add(sd_63297, Value((e_63302 * 7.0))))) & i32(4095.0)))}; invoke(t145330, NM(631), SITE(87598), t145331, uint32_t(1)); }); })); t145329->put(NM(370), get(v_63303, NM(370), SITE(87599))); t145329->put(NM(496), (truthy(go4_63304) ? get(v_63303, NM(474), SITE(87600)) : ({ 0.0; undefined; }))); t145329->put(NM(84), ({ const Value t145333 = ({ Value t145332 = listed({Value(0.0), TX(780), TX(2286), Value(0.0), TX(1074)}); element(t145332, Jmod(e_63302, 5.0)); }); truthy(t145333) ? t145333 : ({ 0.0; undefined; }); })); Value{t145329}; })}; invoke(t145325, NM(505), SITE(87601), t145326, uint32_t(3)); }); });
}
} }
}
(void)({ Value t145335; t145335 = ({ const Value t145336 = more8_63294; if (t145336.none()) goto L145334; ({ const Value t145337[] = {Value((num(z_63292) - 5.0))}; call(t145336, undefined, t145337, uint32_t(1)); }); }); L145334: t145335; });
return undefined;
}
// function 42153
Value w9762(const Call& c) { (void)c;     Value x_63573 = c[0]; 
double a2_63574 = std::fabs(num(x_63573));
return Value(((a2_63574 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63574 - 9.4) * 0.6)))));
}
// leg3 42200
Value w9781(const Call& c) { (void)c;   const Value c2_63607 = c.fn->held_()[0]; const Value F6_63601 = c.fn->held_()[1]; const Value K2_63594 = c.fn->held_()[2]; const Value P15_63602 = c.fn->held_()[3];  Value x02_63617 = c[0]; Value y02_63618 = c[1]; Value x12_63619 = c[2]; Value y12_63620 = c[3]; Value w_63621 = c[4]; Value col_63622 = c[5]; 
(void)({ const Value t146151 = c2_63607; invoke(t146151, NM(119), SITE(88143), nullptr, uint32_t(0)); });
(void)({ const Value t146152 = c2_63607; ({ const Value t146153[] = {({ const Value t146154 = F6_63601; ({ const Value t146155[] = {x02_63617}; invoke(t146154, NM(477), SITE(88144), t146155, uint32_t(1)); }); }), ({ const Value t146156 = F6_63601; ({ const Value t146157[] = {y02_63618}; invoke(t146156, NM(560), SITE(88145), t146157, uint32_t(1)); }); })}; invoke(t146152, NM(326), SITE(88146), t146153, uint32_t(2)); }); });
(void)({ const Value t146158 = c2_63607; ({ const Value t146159[] = {({ const Value t146160 = F6_63601; ({ const Value t146161[] = {x12_63619}; invoke(t146160, NM(477), SITE(88147), t146161, uint32_t(1)); }); }), ({ const Value t146162 = F6_63601; ({ const Value t146163[] = {y12_63620}; invoke(t146162, NM(560), SITE(88148), t146163, uint32_t(1)); }); })}; invoke(t146158, NM(276), SITE(88149), t146159, uint32_t(2)); }); });
(void)({ const double t146164 = Jmax(1.4, (num(w_63621) * num(get(F6_63601, NM(302), SITE(88150))))); set(c2_63607, NM(290), Value(t146164), SITE(88151)); t146164; });
(void)({ const Value t146168 = ({ const Value t146165 = K2_63594; ({ const Value t146166[] = {({ const Value t146167[] = {col_63622}; call(P15_63602, undefined, t146167, uint32_t(1)); })}; invoke(t146165, NM(555), SITE(88152), t146166, uint32_t(1)); }); }); set(c2_63607, NM(289), t146168, SITE(88153)); t146168; });
(void)({ const Value t146169 = c2_63607; invoke(t146169, NM(291), SITE(88154), nullptr, uint32_t(0)); });
return undefined;
}
// function 43135
Value w9880(const Call& c) { (void)c;   const double peak3_64096 = num(c.fn->held_()[0]);  Value q2_64145 = c[0]; 
return Value(less(element(q2_64145, 0.0), Value(peak3_64096), 1));
}
// function 43179
Value w9888(const Call& c) { (void)c;     Value p_64185 = c[0]; 
return element(p_64185, 0.0);
}
// function 43290
Value w9901(const Call& c) { (void)c;   const Value r4_64222 = c.fn->held_()[0];  Value q2_64261 = c[0]; 
return Value(({ double t147882 = (num(element(q2_64261, 1.0)) - 10.0); (t147882 - (11.0 * num(({ const Value t147881[] = {Value(60.0), Value(Jround(num(element(q2_64261, 0.0))))}; call(r4_64222, undefined, t147881, uint32_t(2)); })))); }));
}
// function 49844
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66703 = num(c.fn->held_()[0]); const Value R6_66702 = c.fn->held_()[1];   
double t_66704 = ({ double t154457 = (n3_66703 / G.STEPS2_1572); (t154457 * G.TAU13_1534); }); const Value t154459 = listOf(({ const Value t154458 = get(R6_66702, NM(803), SITE(93472)); truthy(t154458) ? t154458 : Value(array()); })); Value px3_66705 = element(t154459, 0.0); Value py2_66706 = element(t154459, 1.0); Value pl_66707 = element(t154459, 2.0); Value J4_66709 = f185((truthy(get(R6_66702, NM(803), SITE(93473))) ? ({ Obj* t154460 = object(3); copyInto(t154460, R6_66702); t154460->put(NM(256), Value((-4.0))); t154460->put(NM(253), listed({f10316(0.0, px3_66705, pl_66707, t_66704, py2_66706), f10316(M_PI, px3_66705, pl_66707, t_66704, py2_66706)})); Value{t154460}; }) : R6_66702));
return made(SHAPE(1606), {J4_66709, null});
}
// function 51586
Value w10435(const Call& c) { (void)c;   const Value used_67144 = c.fn->held_()[0];  Value i_67147 = c[0]; 
return Value(!truthy(({ const Value t155645 = used_67144; ({ const Value t155646[] = {i_67147}; invoke(t155645, NM(84), SITE(94595), t155646, uint32_t(1)); }); })));
}
// function 51820
Value w10462(const Call& c) { (void)c;     Value i_67282 = c[0]; 
return Value(((equal(get(i_67282, NM(83), SITE(94971)), TX(54)) || equal(get(i_67282, NM(83), SITE(94972)), TX(55))) || equal(get(i_67282, NM(83), SITE(94973)), TX(369))));
}
// pay 52074
Value w10485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67390 = c[0]; 
double i_67391 = (truthy(ahead3_67390) ? 0.0 : 1.0);
if (less(element(get(self, NM(3013), SITE(95282)), i_67391), Value(1.0), 0)) {
return Value(false);
}
({ const Value t156254 = get(self, NM(3013), SITE(95283)); const Value t156255 = Value(i_67391); const Value t156256 = element(t156254, t156255); const double t156257 = (num(t156256) - 1.0); put(t156254, t156255, Value(t156257)); t156257; });
return Value(true);
}
// mine2 52182
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value T6_67415 = c[0]; Value t156337 = c[1]; if (t156337.undef()) t156337 = get(T6_67415, NM(732), SITE(95357)); Value q2_67416 = t156337; 
return made(SHAPE(1641), {Value(true), get(T6_67415, NM(103), SITE(95358)), ({ double t156340 = (-num(({ const Value t156338[] = {q2_67416, get(T6_67415, NM(143), SITE(95359))}; call(G.oursAt_297, undefined, t156338, uint32_t(2)); }))); add(Value(t156340), ({ const Value t156339 = get(T6_67415, NM(224), SITE(95360)); truthy(t156339) ? t156339 : Value(0.0); })); }), (truthy(get(T6_67415, NM(665), SITE(95363))) ? get(get(T6_67415, NM(665), SITE(95361)), NM(847), SITE(95362)) : Value(0.0)), Value(((num(get(T6_67415, NM(85), SITE(95364))) / 2.0) - 0.1)), Value((num(({ const Value t156341[] = {T6_67415}; call(G.halfOf_1700, undefined, t156341, uint32_t(1)); })) - 0.02))});
}
// step 53919
Value w10631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68332 = c[0]; Value dt_68333 = c[1]; Value A3_68334 = c[2]; Value gap3_68335 = c[3]; Value want_68336 = c[4]; Value N8_68337 = c[5]; 
Value T6_68338 = get(self, NM(790), SITE(97876)); Value v_68339 = get(T6_68338, NM(296), SITE(97877));
Value small11_68340 = ({ const Value t158830 = ({ const bool t158824 = less(N8_68337, Value(2.0), 0); t158824 ? Value(t158824) : ({ const Value t158823 = get(o_68332, NM(225), SITE(97878)); !truthy(t158823) ? t158823 : Value(less(get(o_68332, NM(1290), SITE(97879)), Value(1.0), 0)); }); }); truthy(t158830) ? t158830 : Value(less(({ double t158829 = ({ Value t158827 = ({ const Value t158825 = self; ({ const Value t158826[] = {o_68332}; invoke(t158825, NM(1324), SITE(97880), t158826, uint32_t(1)); }); }); (num(t158827) * G.LANE4_1723); }); add(Value(t158829), ({ const Value t158828[] = {o_68332}; call(G.halfOf_1700, undefined, t158828, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t158836 = get(o_68332, NM(2997), SITE(97881)); !truthy(t158836) ? t158836 : ({ const Value t158835 = ({ const bool t158833 = ((!truthy(small11_68340) || ({ Value t158831 = get(self, NM(12), SITE(97882)); less(t158831, Value((G.GONE_1727 + 1.0)), 2); })) || ({ Value t158832 = get(o_68332, NM(2998), SITE(97883)); !equal(t158832, ({ 0.0; undefined; })); })); t158833 ? Value(t158833) : get(o_68332, NM(1139), SITE(97884)); }); truthy(t158835) ? t158835 : Value(({ Value t158834 = get(o_68332, NM(2706), SITE(97885)); !equal(t158834, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t158837 = self; ({ const Value t158838[] = {o_68332}; invoke(t158837, NM(1126), SITE(97886), t158838, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t158849 = ({ const Value t158848 = ({ const Value t158847 = ({ const Value t158846 = ({ const Value t158844 = ({ const Value t158843 = ({ const Value t158841 = ({ const bool t158840 = ((!truthy(small11_68340) || less(get(o_68332, NM(370), SITE(97887)), Value(0.0), 0)) || ({ Value t158839 = get(self, NM(12), SITE(97888)); less(t158839, Value((G.GONE_1727 + 1.0)), 2); })); t158840 ? Value(t158840) : get(o_68332, NM(822), SITE(97889)); }); truthy(t158841) ? t158841 : get(o_68332, NM(2968), SITE(97890)); }); truthy(t158843) ? t158843 : Value(({ Value t158842 = get(o_68332, NM(2998), SITE(97891)); !equal(t158842, ({ 0.0; undefined; })); })); }); truthy(t158844) ? t158844 : get(o_68332, NM(1139), SITE(97892)); }); truthy(t158846) ? t158846 : Value(({ Value t158845 = get(o_68332, NM(2706), SITE(97893)); !equal(t158845, ({ 0.0; undefined; })); })); }); truthy(t158847) ? t158847 : Value(less(get(o_68332, NM(3072), SITE(97894)), Value(0.0), 1)); }); truthy(t158848) ? t158848 : get(o_68332, NM(776), SITE(97895)); }); truthy(t158849) ? t158849 : get(o_68332, NM(15), SITE(97896)); }))) {
return undefined;
}
Value need3_68341 = ({ const Value t158850 = self; ({ const Value t158851[] = {o_68332}; invoke(t158850, NM(1324), SITE(97897), t158851, uint32_t(1)); }); }); Value L22_68342 = ({ Value t158852 = get(o_68332, NM(85), SITE(97898)); add(t158852, get(T6_68338, NM(85), SITE(97899))); });
if (equal(get(o_68332, NM(2997), SITE(97900)), Value(2.0))) {
{
if (less(gap3_68335, Value((((-num(L22_68342)) - 3.0) - (0.2 * Jmax(0.0, num(v_68339))))), 0)) {
{
({ const Value t158853 = get(self, NM(1973), SITE(97901)); const Value t158855 = get(t158853, NM(1630), SITE(97902)); const double t158856 = (num(t158855) + 1.0); set(t158853, NM(1630), Value(t158856), SITE(97903)); t158856; });
(void)({ const Value t158857 = self; ({ const Value t158858[] = {o_68332}; invoke(t158857, NM(1126), SITE(97904), t158858, uint32_t(1)); }); });
(void)({ const double t158859 = 0.0; set(o_68332, NM(2054), Value(t158859), SITE(97905)); t158859; });
return undefined;
}
}
if (((({ Value t158860 = get(o_68332, NM(103), SITE(97906)); less(t158860, get(T6_68338, NM(103), SITE(97907)), 0); }) && less(v_68339, Value(0.5), 1)) && ((less(v_68339, Value((num(want_68336) - 1.0)), 1) || (less(gap3_68335, Value(((-num(L22_68342)) * 0.7)), 1) && ({ Value t158864 = ({ const Value t158861 = self; ({ const Value t158862[] = {o_68332}; invoke(t158861, NM(166), SITE(97908), t158862, uint32_t(1)); }); }); less(t158864, Value((1.0 + (({ Value t158863 = get(o_68332, NM(296), SITE(97909)); (num(t158863) * num(get(o_68332, NM(296), SITE(97910)))); }) / 6.0))), 0); }))) || ((less(v_68339, add(get(o_68332, NM(296), SITE(97911)), Value(1.0)), 1) && less(get(T6_68338, NM(1158), SITE(97912)), Value(0.4), 1)) && less(gap3_68335, Value(((-num(L22_68342)) / 2.0)), 1))))) {
{
(void)({ const double t158865 = 3.0; set(o_68332, NM(2997), Value(t158865), SITE(97913)); t158865; });
({ const Value t158866 = get(self, NM(1973), SITE(97914)); const Value t158868 = get(t158866, NM(1261), SITE(97915)); const double t158869 = (num(t158868) + 1.0); set(t158866, NM(1261), Value(t158869), SITE(97916)); t158869; });
}
} else {
{
if (({ Value t158870 = add(need3_68341, Value(0.04)); less(t158870, get(o_68332, NM(1140), SITE(97917)), 1); })) {
(void)({ const double t158871 = Jmin(1.0, num(add(need3_68341, Value(0.06)))); set(o_68332, NM(1140), Value(t158871), SITE(97918)); t158871; });
}
if ((((less(gap3_68335, Value(1.0), 1) && !truthy(({ const Value t158872 = self; ({ const Value t158873[] = {o_68332}; invoke(t158872, NM(159), SITE(97919), t158873, uint32_t(1)); }); }))) && ({ double t158874 = (Jpow((num(get(o_68332, NM(296), SITE(97920))) - num(v_68339)), 2.0) / 8.0); (t158874 < (num(gap3_68335) - 0.5)); })) && (({ const Value t158875 = o_68332; const Value t158877 = get(t158875, NM(3073), SITE(97921)); const double t158878 = (num(t158877) - num(dt_68333)); set(t158875, NM(3073), Value(t158878), SITE(97922)); t158878; }) < 0.0))) {
{
(void)({ const double t158879 = 0.25; set(o_68332, NM(3073), Value(t158879), SITE(97923)); t158879; });
if (!truthy(({ const Value t158880 = self; ({ const Value t158881[] = {o_68332, gap3_68335, need3_68341, want_68336, Value(true)}; invoke(t158880, NM(1310), SITE(97924), t158881, uint32_t(5)); }); }))) {
{
(void)({ const Value t158882 = self; ({ const Value t158883[] = {o_68332}; invoke(t158882, NM(1126), SITE(97925), t158883, uint32_t(1)); }); });
(void)({ const double t158884 = 1.0; set(o_68332, NM(2997), Value(t158884), SITE(97926)); t158884; });
return undefined;
}
}
}
}
(void)({ const Value t158885 = self; ({ const Value t158886[] = {o_68332, gap3_68335, need3_68341}; invoke(t158885, NM(761), SITE(97927), t158886, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68332, NM(2997), SITE(97928)), Value(3.0))) {
{
if ((less(gap3_68335, Value(1.2), 1) || ({ Value t158887 = get(o_68332, NM(103), SITE(97929)); less(t158887, get(T6_68338, NM(103), SITE(97930)), 1); }))) {
{
(void)({ const Value t158888 = self; ({ const Value t158889[] = {o_68332}; invoke(t158888, NM(1126), SITE(97931), t158889, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t158890 = self; ({ const Value t158891[] = {o_68332, gap3_68335, need3_68341}; invoke(t158890, NM(761), SITE(97932), t158891, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t158895 = ({ const bool t158894 = less(need3_68341, add(get(o_68332, NM(81), SITE(97933)), Value(0.02)), 0); t158894 ? Value(t158894) : ({ const Value t158892 = self; ({ const Value t158893[] = {o_68332}; invoke(t158892, NM(159), SITE(97934), t158893, uint32_t(1)); }); }); }); truthy(t158895) ? t158895 : Value(less(gap3_68335, Value((((-num(get(o_68332, NM(85), SITE(97935)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68332, NM(2997), SITE(97936)))) {
(void)({ const Value t158896 = self; ({ const Value t158897[] = {o_68332}; invoke(t158896, NM(1126), SITE(97937), t158897, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68334, NM(425), SITE(97938)), T6_68338) && !truthy(({ const Value t158900 = ({ const Value t158898 = get(T6_68338, NM(1158), SITE(97939)); !truthy(t158898) ? t158898 : Value(less(gap3_68335, Value((40.0 + (num(get(o_68332, NM(296), SITE(97940))) * 4.0))), 0)); }); !truthy(t158900) ? t158900 : Value((equal(get(A3_68334, NM(425), SITE(97941)), null) || (equal(get(get(A3_68334, NM(425), SITE(97942)), NM(2997), SITE(97943)), Value(2.0)) && ({ Value t158899 = get(get(A3_68334, NM(425), SITE(97944)), NM(103), SITE(97945)); less(t158899, get(o_68332, NM(103), SITE(97946)), 1); })))); }))) || less(want_68336, add(v_68339, Value(1.6)), 0)) || less(gap3_68335, Value((25.0 + (num(get(o_68332, NM(296), SITE(97947))) * 7.0))), 1)) || (std::fabs(num(v_68339)) > 23.0))) {
{
if (truthy(get(o_68332, NM(2997), SITE(97948)))) {
(void)({ const Value t158901 = self; ({ const Value t158902[] = {o_68332}; invoke(t158901, NM(1126), SITE(97949), t158902, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1851), SITE(97950)), Value(2.0), 1) && ({ Value t158904 = ({ const Value t158903 = get(o_68332, NM(3074), SITE(97951)); truthy(t158903) ? t158903 : Value(0.0); }); less(t158904, Value((G.BACK_1728 - 2.5)), 1); }))) {
(void)({ const double t158905 = (G.BACK_1728 - 2.5); set(o_68332, NM(3074), Value(t158905), SITE(97952)); t158905; });
}
if (!truthy(get(o_68332, NM(2997), SITE(97953)))) {
{
(void)({ const double t158906 = 1.0; set(o_68332, NM(2997), Value(t158906), SITE(97954)); t158906; });
(void)({ const double t158907 = 0.0; set(o_68332, NM(3068), Value(t158907), SITE(97955)); t158907; });
({ const Value t158908 = get(self, NM(1973), SITE(97956)); const Value t158910 = get(t158908, NM(1718), SITE(97957)); const double t158911 = (num(t158910) + 1.0); set(t158908, NM(1718), Value(t158911), SITE(97958)); t158911; });
(void)({ const double t158913 = (less(v_68339, Value((num(want_68336) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t158912 = T6_68338; invoke(t158912, NM(1387), SITE(97959), nullptr, uint32_t(0)); })))) : 0.0); set(o_68332, NM(3073), Value(t158913), SITE(97960)); t158913; });
}
}
(void)({ const Value t158914 = o_68332; const Value t158916 = get(t158914, NM(3068), SITE(97961)); const Value t158917 = add(t158916, dt_68333); set(t158914, NM(3068), t158917, SITE(97962)); t158917; });
if ((({ const Value t158918 = o_68332; const Value t158920 = get(t158918, NM(3073), SITE(97963)); const double t158921 = (num(t158920) - num(dt_68333)); set(t158918, NM(3073), Value(t158921), SITE(97964)); t158921; }) > 0.0)) {
return undefined;
}
(void)({ const double t158922 = 0.2; set(o_68332, NM(3073), Value(t158922), SITE(97965)); t158922; });
if (truthy(({ const Value t158923 = self; ({ const Value t158924[] = {o_68332, gap3_68335, need3_68341, want_68336}; invoke(t158923, NM(1310), SITE(97966), t158924, uint32_t(4)); }); }))) {
{
(void)({ const double t158925 = 2.0; set(o_68332, NM(2997), Value(t158925), SITE(97967)); t158925; });
(void)({ const Value t158926 = self; ({ const Value t158927[] = {o_68332, gap3_68335, need3_68341}; invoke(t158926, NM(761), SITE(97968), t158927, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68332, NM(1287), SITE(97969)), Value(4.0)) && (std::fabs(num(v_68339)) < 3.0))) {
(void)({ const Value t158928 = self; ({ const Value t158929[] = {o_68332}; invoke(t158928, NM(774), SITE(97970), t158929, uint32_t(1)); }); });
}
}
return undefined;
}
// spell 54494
Value w10684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68552 = c[0]; Value gap3_68553 = c[1]; Value miss_68554 = c[2]; 
double x_68555 = (num(miss_68554) / (G.LOCK2_1762 * 0.8)); double a2_68556 = (truthy(get(o_68552, NM(834), SITE(98641))) ? 0.55 : 1.0); Value D11_68557 = ({ Value t159569 = ({ Value t159568 = ({ double t159567 = Jmax(0.0, (num(gap3_68553) - x_68555)); add(Value(t159567), get(self, NM(85), SITE(98642))); }); add(t159568, get(o_68552, NM(85), SITE(98643))); }); add(t159569, Value(G.CLEAR2_1760)); }); double v0_68558 = 1.2; double top3_68559 = Jmax(2.0, Jmin(9.0, num(({ const Value t159570 = get(o_68552, NM(440), SITE(98644)); truthy(t159570) ? t159570 : Value(9.0); })))); double t_68560 = ((top3_68559 - v0_68558) / a2_68556); double d_68561 = (((top3_68559 + v0_68558) / 2.0) * t_68560);
return Value(((((x_68555 / 1.1) + (truthy(x_68555) ? 0.8 : 0.0)) + (less(Value(d_68561), D11_68557, 1) ? ((std::sqrt(((v0_68558 * v0_68558) + ((2.0 * a2_68556) * num(D11_68557)))) - v0_68558) / a2_68556) : (t_68560 + ((num(D11_68557) - d_68561) / top3_68559)))) + 1.0));
}
// down 55470
Value w10731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68946 = c[0]; Value dt_68947 = c[1]; Value s2_68948 = c[2]; Value v_68949 = c[3]; const Value t161063 = c[4]; needObject(t161063); Value want_68950 = get(t161063, NM(2536), SITE(100612)); Value odd3_68951 = get(t161063, NM(2958), SITE(100613)); Value idler_68952 = get(t161063, NM(2959), SITE(100614)); Value inLane2_68953 = get(t161063, NM(3110), SITE(100615)); Value m3_68954 = get(t161063, NM(302), SITE(100616)); Value me_68955 = get(t161063, NM(1062), SITE(100617)); Value q2_68956 = get(t161063, NM(806), SITE(100618)); 
if ((less(get(o_68946, NM(3072), SITE(100619)), Value(0.0), 1) && ({ Value t161065 = get(o_68946, NM(103), SITE(100620)); less(t161065, add(({ Value t161064 = add(s2_68948, me_68955); add(t161064, Value((num(get(o_68946, NM(85), SITE(100621))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t161069 = m3_68954; !truthy(t161069) ? t161069 : Value((std::fabs(({ Value t161068 = get(o_68946, NM(81), SITE(100622)); (num(t161068) - num(({ const Value t161066 = self; ({ const Value t161067[] = {o_68946, get(o_68946, NM(776), SITE(100623)), q2_68956}; invoke(t161066, NM(715), SITE(100624), t161067, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_68957 = less(get(o_68946, NM(370), SITE(100625)), Value(0.0), 1); Value B14_68958 = ({ const Value t161070 = self; ({ const Value t161071[] = {o_68946, (truthy(m3_68954) ? ({ const Value t161072 = self; ({ const Value t161073[] = {o_68946, Value((num(get(o_68946, NM(776), SITE(100626))) - 1.0)), q2_68956}; invoke(t161072, NM(715), SITE(100627), t161073, uint32_t(3)); }); }) : Value(0.0)), G.F25_1766}; invoke(t161070, NM(256), SITE(100628), t161071, uint32_t(3)); }); });
bool clear2_68959 = (((({ Value t161076 = get(B14_68958, NM(149), SITE(100629)); less(t161076, Value(({ double t161075 = (9.0 + (0.35 * num(get(o_68946, NM(296), SITE(100630))))); (t161075 + (Jmax(0.0, ({ Value t161074 = get(o_68946, NM(296), SITE(100631)); (num(t161074) - num(get(B14_68958, NM(3079), SITE(100632)))); })) * 6.0)); })), 1); }) && ({ Value t161079 = get(B14_68958, NM(158), SITE(100633)); less(t161079, Value(({ double t161078 = (4.0 + (0.16 * num(get(o_68946, NM(296), SITE(100634))))); (t161078 + (Jmax(0.0, ({ Value t161077 = get(B14_68958, NM(3085), SITE(100635)); (num(t161077) - num(get(o_68946, NM(296), SITE(100636)))); })) * 3.0)); })), 1); })) && less(get(o_68946, NM(2054), SITE(100637)), Value(1.2), 1)) && ((!truthy(m3_68954) || less(want_68950, add(get(B14_68958, NM(3079), SITE(100638)), Value(1.5)), 0)) || ({ Value t161083 = get(B14_68958, NM(149), SITE(100639)); less(t161083, Value(({ double t161082 = (34.0 + (({ Value t161080 = get(o_68946, NM(296), SITE(100640)); (num(t161080) * num(get(o_68946, NM(359), SITE(100641)))); }) * 1.35)); (t161082 + (Jmax(0.0, ({ Value t161081 = get(o_68946, NM(296), SITE(100642)); (num(t161081) - num(get(B14_68958, NM(3079), SITE(100643)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t161086 = ({ const Value t161085 = ({ const bool t161084 = !clear2_68959; !t161084 ? Value(t161084) : m3_68954; }); !truthy(t161085) ? t161085 : Value(less(get(o_68946, NM(2054), SITE(100644)), Value(0.6), 1)); }); !truthy(t161086) ? t161086 : Value(!truthy(get(o_68946, NM(822), SITE(100645)))); }))) {
{
Value C7_68960 = ({ const Value t161087 = self; ({ const Value t161088[] = {o_68946, ({ const Value t161089 = self; ({ const Value t161090[] = {o_68946, get(o_68946, NM(776), SITE(100646)), q2_68956}; invoke(t161089, NM(715), SITE(100647), t161090, uint32_t(3)); }); }), G.F1_1765}; invoke(t161087, NM(256), SITE(100648), t161088, uint32_t(3)); }); }); double behind6_68961 = (truthy(({ const Value t161094 = ({ const bool t161093 = ours3_68957; !t161093 ? Value(t161093) : inLane2_68953; }); !truthy(t161094) ? t161094 : Value(less(s2_68948, get(o_68946, NM(103), SITE(100652)), 0)); })) ? ({ double t161092 = ({ double t161091 = ((num(get(o_68946, NM(103), SITE(100649))) - num(s2_68948)) - num(me_68955)); (t161091 - (num(get(o_68946, NM(85), SITE(100650))) / 2.0)); }); (t161092 / Jmax(0.1, (num(v_68949) - num(get(o_68946, NM(296), SITE(100651)))))); }) : 99.0);
if (((((({ Value t161095 = get(C7_68960, NM(158), SITE(100653)); less(t161095, get(C7_68960, NM(1062), SITE(100654)), 0); }) && (({ Value t161097 = get(C7_68960, NM(158), SITE(100655)); (num(t161097) / Jmax(0.1, ({ Value t161096 = get(C7_68960, NM(3085), SITE(100656)); (num(t161096) - num(get(o_68946, NM(296), SITE(100657)))); }))); }) < 6.0)) && ({ Value t161098 = get(C7_68960, NM(3085), SITE(100658)); less(t161098, add(get(o_68946, NM(296), SITE(100659)), Value(1.0)), 1); })) || ((behind6_68961 > 0.0) && less(Value(behind6_68961), (truthy(get(get(self, NM(1516), SITE(100662)), NM(220), SITE(100663))) ? ({ const Value t161099 = get(self, NM(1516), SITE(100660)); ({ const Value t161100[] = {o_68946}; invoke(t161099, NM(1768), SITE(100661), t161100, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_68946, NM(2969), SITE(100664)), Value(0.0), 1))) {
(void)(clear2_68959 = (({ Value t161103 = get(B14_68958, NM(149), SITE(100665)); less(t161103, Value(({ double t161102 = (6.0 + (0.22 * num(get(o_68946, NM(296), SITE(100666))))); (t161102 + (Jmax(0.0, ({ Value t161101 = get(o_68946, NM(296), SITE(100667)); (num(t161101) - num(get(B14_68958, NM(3079), SITE(100668)))); })) * 1.8)); })), 1); }) && ({ Value t161106 = get(B14_68958, NM(158), SITE(100669)); less(t161106, Value(({ double t161105 = (3.0 + (0.1 * num(get(o_68946, NM(296), SITE(100670))))); (t161105 + (Jmax(0.0, ({ Value t161104 = get(B14_68958, NM(3085), SITE(100671)); (num(t161104) - num(get(o_68946, NM(296), SITE(100672)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t161119 = ({ const Value t161114 = ({ const Value t161112 = ({ const Value t161111 = ({ const Value t161110 = ({ const Value t161109 = ({ const Value t161108 = ({ const bool t161107 = clear2_68959; !t161107 ? Value(t161107) : get(get(self, NM(1516), SITE(100673)), NM(220), SITE(100674)); }); !truthy(t161108) ? t161108 : m3_68954; }); !truthy(t161109) ? t161109 : Value(ours3_68957); }); !truthy(t161110) ? t161110 : inLane2_68953; }); !truthy(t161111) ? t161111 : Value(less(s2_68948, get(o_68946, NM(103), SITE(100675)), 0)); }); !truthy(t161112) ? t161112 : Value(less(v_68949, get(o_68946, NM(296), SITE(100676)), 1)); }); !truthy(t161114) ? t161114 : Value((std::fabs(({ Value t161113 = get(get(self, NM(1516), SITE(100677)), NM(776), SITE(100678)); (num(t161113) - num(get(o_68946, NM(776), SITE(100679)))); })) < 0.6)); }); !truthy(t161119) ? t161119 : ({ const Value t161115 = get(self, NM(1516), SITE(100680)); ({ const Value t161116[] = {o_68946, Value(({ double t161118 = ({ double t161117 = ((num(get(o_68946, NM(103), SITE(100681))) - num(s2_68948)) - num(me_68955)); (t161117 - (num(get(o_68946, NM(85), SITE(100682))) / 2.0)); }); (t161118 / (num(v_68949) - num(get(o_68946, NM(296), SITE(100683))))); }))}; invoke(t161115, NM(1718), SITE(100684), t161116, uint32_t(2)); }); }); }))) {
(void)(clear2_68959 = false);
}
if (({ Value t161120 = get(B14_68958, NM(1062), SITE(100685)); less(t161120, Value((3.0 + (Jmax(0.0, (num(v_68949) - num(get(o_68946, NM(296), SITE(100686))))) * 2.0))), 0); })) {
(void)(clear2_68959 = false);
}
if (truthy(({ const Value t161124 = ({ const Value t161123 = odd3_68951; !truthy(t161123) ? t161123 : Value(({ Value t161122 = get(o_68946, NM(103), SITE(100687)); less(t161122, ({ Value t161121 = add(s2_68948, Value(9.0)); add(t161121, Value((num(get(o_68946, NM(85), SITE(100688))) / 2.0))); }), 0); })); }); !truthy(t161124) ? t161124 : Value(((num(s2_68948) - num(get(o_68946, NM(103), SITE(100689)))) < 90.0)); }))) {
(void)(clear2_68959 = false);
}
if (truthy(({ const Value t161128 = ({ const Value t161126 = ({ const Value t161125 = idler_68952; !truthy(t161125) ? t161125 : Value(!truthy(odd3_68951)); }); !truthy(t161126) ? t161126 : Value(ours3_68957); }); !truthy(t161128) ? t161128 : Value(({ double t161127 = std::fabs((num(get(o_68946, NM(103), SITE(100690))) - num(s2_68948))); (t161127 < (14.0 + (num(get(o_68946, NM(85), SITE(100691))) / 2.0))); })); }))) {
(void)(clear2_68959 = false);
}
if (truthy(({ const Value t161129 = get(o_68946, NM(1127), SITE(100692)); truthy(t161129) ? t161129 : Value(less(get(o_68946, NM(2970), SITE(100693)), Value(0.0), 1)); }))) {
(void)(clear2_68959 = false);
}
(void)({ const Value t161130 = o_68946; const Value t161132 = get(t161130, NM(2970), SITE(100694)); const double t161133 = (num(t161132) - num(dt_68947)); set(t161130, NM(2970), Value(t161133), SITE(100695)); t161133; });
if (clear2_68959) {
{
({ const Value t161134 = o_68946; const Value t161136 = get(t161134, NM(776), SITE(100696)); const double t161137 = (num(t161136) - 1.0); set(t161134, NM(776), Value(t161137), SITE(100697)); t161137; });
(void)({ const double t161138 = 0.0; set(o_68946, NM(2054), Value(t161138), SITE(100698)); t161138; });
}
}
}
return undefined;
}
// soft_ 56080
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value x_69050 = c[0]; Value a2_69051 = c[1]; Value b_69052 = c[2]; 
(void)(x_69050 = ({ const Value t161300[] = {Value(({ double t161301 = (num(x_69050) - num(a2_69051)); (t161301 / (num(b_69052) - num(a2_69051))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t161300, uint32_t(3)); }));
return Value(({ double t161303 = ({ Value t161302 = x_69050; (num(t161302) * num(x_69050)); }); (t161303 * (3.0 - (2.0 * num(x_69050)))); }));
}
// function 56177
Value w10784(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69119 = c.fn->held_()[0];  Value X_69140 = c[0]; 
return Value(((-({ double t161507 = G.OURS_289; (t161507 - num(({ const Value t161504[] = {({ const Value t161505 = w_69119; ({ const Value t161506[] = {X_69140}; invoke(t161505, NM(497), SITE(100995), t161506, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161504, uint32_t(1)); }))); })) + 0.25));
}
// function 56286
Value w10815(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69172 = num(c.fn->held_()[0]); const Value someLane_69186 = c.fn->held_()[1]; const Value on14_69198 = c.fn->held_()[2]; const Value k0_69190 = c.fn->held_()[3]; const Value area6_69178 = c.fn->held_()[4]; const Value w_69170 = c.fn->held_()[5]; const Value free4_69180 = c.fn->held_()[6]; const Value N8_69173 = c.fn->held_()[7]; const Value out10_69169 = c.fn->held_()[8];  Value h4_69282 = c[0]; 
double X_69283 = (S03_69172 + (5.0 * num(({ const Value t161758[] = {Value((10.0 * num(({ const Value t161759[] = {Value(0.0)}; call(h4_69282, undefined, t161759, uint32_t(1)); }))))}; call(G.floor_1820, undefined, t161758, uint32_t(1)); })))); double o_69284 = f10807(Value(X_69283), ({ const Value t161760[] = {Value(1.0)}; call(h4_69282, undefined, t161760, uint32_t(1)); }), w_69170);
if ((!truthy(f10814(Value(X_69283), Value((X_69283 + 5.0)), free4_69180, N8_69173)) || ({ Value t161763 = get(({ const Value t161761 = self; ({ const Value t161762[] = {Value(X_69283)}; invoke(t161761, NM(256), SITE(101119), t161762, uint32_t(1)); }); }), NM(93), SITE(101120)); !equal(t161763, get(k0_69190, NM(93), SITE(101121))); }))) {
return undefined;
}
double n3_69285 = (less(({ const Value t161764[] = {Value(2.0)}; call(h4_69282, undefined, t161764, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69286 = ({ const Value t161765[] = {Value(3.0)}; call(h4_69282, undefined, t161765, uint32_t(1)); });
(void)({ Value t161766 = listed({listed({Value((X_69283 + 0.05)), Value((o_69284 - 1.8))}), listed({Value(((X_69283 + (5.0 * n3_69285)) - 0.05)), Value((o_69284 - 1.8))}), listed({Value(((X_69283 + (5.0 * n3_69285)) - 0.05)), Value((o_69284 + 1.8))}), listed({Value((X_69283 + 0.05)), Value((o_69284 + 1.8))})}); Value t161767 = (less(new__69286, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69286, Value(0.7), 0) ? 1.1 : 0.9))); f10797(t161766, t161767, made(SHAPE(1685), {Value((less(new__69286, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69169); });
return undefined;
}
// bumps 56554
Value w10862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69578 = c[0]; Value b_69579 = c[1]; 
Value out10_69580 = Value(array());
{ Box* j_69581 = box(({ const Value t162281[] = {Value((num(a2_69578) / G.CELL6_1813))}; call(G.floor_1820, undefined, t162281, uint32_t(1)); }));
for (bool t162280 = false;; t162280 = true) { if (t162280) { j_69581 = box(j_69581->v); (j_69581->v = Value((num(j_69581->v) + 1.0)));
 } if (!less(Value(({ Value t162282 = j_69581->v; (num(t162282) * G.CELL6_1813); })), b_69579, 0)) break;
for (Walk t162283(({ const Value t162284 = self; ({ const Value t162285[] = {get(self, NM(365), SITE(101267)), j_69581->v, Value(function(w10863, "", 0, {Value(reinterpret_cast<uint64_t>(j_69581), 0), self}, 2)), Value(200.0)}; invoke(t162284, NM(400), SITE(101268), t162285, uint32_t(4)); }); })); t162283.next();) { Value s2_69589 = t162283.now();
if (((less(s2_69589, a2_69578, 3) && less(s2_69589, b_69579, 0)) && (!truthy(lengthOf(out10_69580, SITE(101269))) || ((num(s2_69589) - num(({ const Value t162286 = out10_69580; ({ const Value t162287[] = {Value((-1.0))}; invoke(t162286, NM(81), SITE(101270), t162287, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t162288 = out10_69580; ({ const Value t162289[] = {s2_69589}; invoke(t162288, NM(2), SITE(101271), t162289, uint32_t(1)); }); });
}
}
} }
return out10_69580;
}
// brow 56675
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value t_69668 = c[0]; 
Value u_69669 = ({ const Value t162418[] = {t_69668, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1853, undefined, t162418, uint32_t(4)); });
return made(SHAPE(1711), {({ const Value t162419[] = {G.D4_1855, listed({Value(0.12), Value(0.24)}), u_69669}; call(G.mid2_1854, undefined, t162419, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// f3 57754
double f11007(Value v_69795) { 
return num(({ const Value t162650 = v_69795; ({ const Value t162651[] = {Value(4.0)}; invoke(t162650, NM(437), SITE(101311), t162651, uint32_t(1)); }); }));
}
// kind 57823
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value b_69817 = c[0]; Value h4_69818 = c[1]; Value o_69819 = c[2]; 
return ({ Obj* t162700 = object(5); t162700->put(NM(6), element(G.BODY2_1885, b_69817)); copyInto(t162700, ({ Value t162701 = G.LEGS3_1886; element(t162701, (truthy(get(element(G.HEAD2_1887, h4_69818), NM(995), SITE(101341))) ? TX(11854) : TX(11855))); })); copyInto(t162700, element(G.HEAD2_1887, h4_69818)); t162700->put(NM(681), Value(0.24)); copyInto(t162700, o_69819); Value{t162700}; });
}
// ready 59737
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69946 = c[0]; 
if (!truthy(get(q2_69946, NM(1332), SITE(101407)))) {
{
(void)({ const double t162868 = 1.0; set(q2_69946, NM(1332), Value(t162868), SITE(101408)); t162868; });
(void)({ const Value t162872 = ({ const Value t162869[] = {(truthy(get(q2_69946, NM(1006), SITE(101411))) ? ({ const Value t162870[] = {get(q2_69946, NM(244), SITE(101409)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162870, uint32_t(5)); }) : ({ const Value t162871[] = {get(q2_69946, NM(244), SITE(101410)), Value(0.55)}; call(G.smooth_1879, undefined, t162871, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162869, uint32_t(1)); }); set(q2_69946, NM(846), t162872, SITE(101412)); t162872; });
(void)({ const Value t162876 = ({ const Value t162873[] = {(truthy(get(q2_69946, NM(1006), SITE(101415))) ? ({ const Value t162874[] = {get(q2_69946, NM(496), SITE(101413)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162874, uint32_t(5)); }) : ({ const Value t162875[] = {get(q2_69946, NM(496), SITE(101414)), Value(0.55)}; call(G.smooth_1879, undefined, t162875, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162873, uint32_t(1)); }); set(q2_69946, NM(997), t162876, SITE(101416)); t162876; });
(void)({ const Value t162879 = ({ const Value t162877[] = {({ const Value t162878[] = {get(q2_69946, NM(3123), SITE(101417)), Value(0.55)}; call(G.smooth_1879, undefined, t162878, uint32_t(2)); })}; call(G.P6_1924, undefined, t162877, uint32_t(1)); }); set(q2_69946, NM(542), t162879, SITE(101418)); t162879; });
(void)({ const Value t162881 = ({ const Value t162880[] = {get(q2_69946, NM(169), SITE(101419))}; call(G.P6_1924, undefined, t162880, uint32_t(1)); }); set(q2_69946, NM(586), t162881, SITE(101420)); t162881; });
(void)({ const Value t162884 = ({ const Value t162883 = get(q2_69946, NM(1006), SITE(101421)); !truthy(t162883) ? t162883 : ({ const Value t162882[] = {G.RUFF_1933}; call(G.P6_1924, undefined, t162882, uint32_t(1)); }); }); set(q2_69946, NM(329), t162884, SITE(101422)); t162884; });
}
}
return q2_69946;
}
// function 61017
Value w11084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_70130 = c.fn->held_()[0]; const Value side8_70131 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(101653)), NM(482), SITE(101654)))) {
return Value(array());
}
double m3_70132 = ({ double t163221 = G.CELL8_1982; (t163221 / G.STEP4_1983); }); double N8_70133 = (m3_70132 + (2.0 * G.PAD_1984));
Value v_70135 = ({ const Value t163222 = global(NM(122), SITE(101655)); ({ const Value t163223[] = {made(SHAPE(6), {Value(N8_70133)}), Value(function(w11086, "", 2, {side8_70131, n3_70130, Value(m3_70132), self}, 2))}; invoke(t163222, NM(123), SITE(101656), t163223, uint32_t(2)); }); });

(void)(v_70135 = ({ Value t163225 = ({ Value t163224 = v_70135; f11087(t163224, G.HOLE_1985, true); }); f11087(t163225, G.HOLE_1985, false); }));
(void)(v_70135 = ({ Value t163227 = ({ Value t163226 = v_70135; f11087(t163226, G.LONG3_1986, false); }); f11087(t163227, G.LONG3_1986, true); }));
Value cut3_70137 = ({ const Value t163228 = v_70135; ({ const Value t163229[] = {Value(function(w11089, "", 2, {side8_70131, n3_70130, Value(m3_70132), self}, 2))}; invoke(t163228, NM(16), SITE(101657), t163229, uint32_t(1)); }); });
return ({ const Value t163230 = cut3_70137; ({ const Value t163231[] = {Value(G.PAD_1984), Value((N8_70133 - G.PAD_1984))}; invoke(t163230, NM(74), SITE(101658), t163231, uint32_t(2)); }); });
}
// function 61027
Value w11089(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_70131 = c.fn->held_()[0]; const Value n3_70130 = c.fn->held_()[1]; const double m3_70132 = num(c.fn->held_()[2]);  Value q2_70147 = c[0]; Value i_70148 = c[1]; 
return ({ const Value t163242 = q2_70147; !truthy(t163242) ? t163242 : Value(!truthy(({ const Value t163240 = self; ({ const Value t163241[] = {Value(f11085(i_70148, n3_70130, m3_70132)), side8_70131}; invoke(t163240, NM(656), SITE(101661), t163241, uint32_t(2)); }); }))); });
}
// r 61135
Value w11110(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70234 = c.fn->held_()[0]; const double id_70252 = num(c.fn->held_()[1]);  Value n4_70255 = c[0]; 
return ({ const Value t163484[] = {get(w_70234, NM(492), SITE(101825)), add(Value(964.0), n4_70255), Value(id_70252)}; call(G.hash_268, undefined, t163484, uint32_t(3)); });
}
// step 61458
Value w11155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t163811 = c[0]; needObject(t163811); Value s2_70401 = get(t163811, NM(103), SITE(102054)); Value v_70402 = get(t163811, NM(296), SITE(102055)); Value dt_70403 = get(t163811, NM(2647), SITE(102056)); Value len3_70404 = get(t163811, NM(85), SITE(102057)); Value d_70405 = get(t163811, NM(550), SITE(102058)); Value things21_70406 = get(t163811, NM(1481), SITE(102059)); Value t163812 = get(t163811, NM(804), SITE(102060)); if (t163812.undef()) t163812 = Value(0.0); Value pump_70407 = t163812; Value inside13_70408 = get(t163811, NM(1192), SITE(102061)); Value t163813 = get(t163811, NM(83), SITE(102062)); if (t163813.undef()) t163813 = TX(54); Value kind3_70409 = t163813; Value t163814 = get(t163811, NM(1189), SITE(102063)); if (t163814.undef()) t163814 = Value(array()); Value solid3_70410 = t163814; Value t163815 = get(t163811, NM(505), SITE(102064)); if (t163815.undef()) t163815 = Value(array()); Value folk4_70411 = t163815; 
double mid6_70412 = (num(s2_70401) - num(d_70405));
if (less(dt_70403, Value(0.0), 1)) {
{
(void)({ const Value t163816 = self; const Value t163818 = get(t163816, NM(60), SITE(102065)); const Value t163819 = add(t163818, Value(({ double t163821 = ({ double t163820 = ((num(v_70402) - num(get(self, NM(1309), SITE(102066)))) / num(dt_70403)); (t163820 - num(get(self, NM(60), SITE(102067)))); }); (t163821 * (1.0 - std::exp(((-num(dt_70403)) / 0.15)))); }))); set(t163816, NM(60), t163819, SITE(102068)); t163819; });
(void)({ const Value t163822 = v_70402; set(self, NM(1309), t163822, SITE(102069)); t163822; });
}
}
(void)({ const Value t163823 = kind3_70409; set(self, NM(83), t163823, SITE(102070)); t163823; });
if (!truthy(inside13_70408)) {
{
(void)({ const Value t163824 = TX(11861); set(self, NM(715), t163824, SITE(102071)); t163824; });
(void)({ const Value t163825 = null; set(self, NM(2192), t163825, SITE(102072)); t163825; });
}
}
if (((!truthy(inside13_70408) && less(({ const Value t163826[] = {Value(({ Value t163827 = get(self, NM(125), SITE(102073)); (num(t163827) - num(get(G.STOP_1480, NM(442), SITE(102074)))); }))}; call(G.abs5_2004, undefined, t163826, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(847), SITE(102075))))) {
{
(void)({ const Value t163828 = get(G.STOP_1480, NM(442), SITE(102076)); set(self, NM(125), t163828, SITE(102077)); t163828; });
(void)({ const Value t163829 = TX(11861); set(self, NM(776), t163829, SITE(102078)); t163829; });
return Value(0.0);
}
}
if ((!truthy(inside13_70408) && ({ Value t163830 = get(self, NM(125), SITE(102079)); less(t163830, get(G.STOP_1480, NM(442), SITE(102080)), 0); }))) {
{
(void)({ const Value t163831 = TX(11861); set(self, NM(776), t163831, SITE(102081)); t163831; });
(void)({ const double t163832 = 0.0; set(self, NM(847), Value(t163832), SITE(102082)); t163832; });
(void)({ const Value t163837 = ({ const Value t163833[] = {get(G.STOP_1480, NM(442), SITE(102083)), ({ Value t163836 = get(self, NM(125), SITE(102084)); add(t163836, Value(((num(({ const Value t163834[] = {({ const Value t163835[] = {v_70402}; call(G.abs5_2004, undefined, t163835, uint32_t(1)); }), Value(6.0)}; call(G.min6_2007, undefined, t163834, uint32_t(2)); })) * num(dt_70403)) * 0.5))); })}; call(G.min6_2007, undefined, t163833, uint32_t(2)); }); set(self, NM(125), t163837, SITE(102085)); t163837; });
return Value(({ Value t163838 = get(self, NM(125), SITE(102086)); (num(t163838) - num(get(G.STOP_1480, NM(442), SITE(102087)))); }));
}
}
Value V5_70413 = ({ const Value t163839[] = {v_70402}; call(G.abs5_2004, undefined, t163839, uint32_t(1)); }); Value o_70414 = made(SHAPE(1748), {s2_70401, get(self, NM(125), SITE(102088)), get(self, NM(847), SITE(102089)), len3_70404, V5_70413, Value(1.9)});
Value tightest_70415 = undefined;
if (truthy(({ const Value t163840 = get(self, NM(2192), SITE(102090)); !truthy(t163840) ? t163840 : Value(less(dt_70403, Value(0.0), 1)); }))) {
{
bool flip4_70419 = less(v_70402, Value(0.0), 0); Value all6_70420 = ({ Arr* t163841 = array(3); spread(t163841, things21_70406); spread(t163841, solid3_70410); spread(t163841, folk4_70411); Value{t163841}; }); Value T6_70421 = (flip4_70419 ? ({ const Value t163842 = all6_70420; ({ const Value t163843[] = {Value(function(w11156, "", 1, {Value(mid6_70412)}, 2))}; invoke(t163842, NM(16), SITE(102091), t163843, uint32_t(1)); }); }) : all6_70420);
if (truthy(({ const bool t163849 = less(V5_70413, Value(0.3), 1); !t163849 ? Value(t163849) : ({ const Value t163844 = self; ({ const Value t163845[] = {(flip4_70419 ? ({ Obj* t163846 = object(4); copyInto(t163846, o_70414); t163846->put(NM(211), Value(5.0)); t163846->put(NM(103), Value(((2.0 * mid6_70412) - num(s2_70401)))); t163846->put(NM(847), Value((-num(get(o_70414, NM(847), SITE(102092)))))); Value{t163846}; }) : ({ Obj* t163847 = object(2); copyInto(t163847, o_70414); t163847->put(NM(211), Value(5.0)); Value{t163847}; })), ({ Value t163848 = G.YARD_2012; element(t163848, get(self, NM(2192), SITE(102093))); }), Value(mid6_70412), T6_70421, V5_70413}; invoke(t163844, NM(735), SITE(102094), t163845, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t163851 = ({ const Value t163850 = get(self, NM(2192), SITE(102095)); set(self, NM(776), t163850, SITE(102096)); t163850; }); set(self, NM(715), t163851, SITE(102097)); t163851; });
(void)({ const Value t163852 = null; set(self, NM(2192), t163852, SITE(102098)); t163852; });
}
} else {
if ((less(V5_70413, Value(0.3), 1) ? (({ const Value t163853 = self; const Value t163855 = get(t163853, NM(12), SITE(102099)); const double t163856 = (num(t163855) - num(dt_70403)); set(t163853, NM(12), Value(t163856), SITE(102100)); t163856; }) < 0.0) : (({ const Value t163857 = self; const Value t163859 = get(t163857, NM(1768), SITE(102101)); const double t163860 = (num(t163859) - num(dt_70403)); set(t163857, NM(1768), Value(t163860), SITE(102102)); t163860; }) < 0.0))) {
(void)({ const Value t163861 = null; set(self, NM(2192), t163861, SITE(102103)); t163861; });
}
}
}
}
Value home2_70416 = get(self, NM(715), SITE(102104)); Value near14_70417 = (equal(home2_70416, TX(17)) ? listed({TX(17), TX(89), TX(11861)}) : ((equal(home2_70416, TX(1561)) || equal(home2_70416, TX(1387))) ? listed({TX(1561), TX(1387)}) : listed({TX(11861), TX(392), TX(1845)})));
if (!truthy(({ const Value t163862 = near14_70417; ({ const Value t163863[] = {get(self, NM(776), SITE(102105))}; invoke(t163862, NM(443), SITE(102106), t163863, uint32_t(1)); }); }))) {
(void)({ const Value t163864 = home2_70416; set(self, NM(776), t163864, SITE(102107)); t163864; });
}
if (truthy(({ const bool t163865 = less(V5_70413, Value(0.02), 1); !t163865 ? Value(t163865) : lengthOf(things21_70406, SITE(102108)); }))) {
{
bool flip4_70423 = less(v_70402, Value(0.0), 0); Value T6_70424 = (flip4_70423 ? ({ const Value t163866 = things21_70406; ({ const Value t163867[] = {Value(function(w11157, "", 1, {Value(mid6_70412)}, 2))}; invoke(t163866, NM(16), SITE(102109), t163867, uint32_t(1)); }); }) : things21_70406); Value q3_70425 = (flip4_70423 ? ({ Obj* t163868 = object(3); copyInto(t163868, o_70414); t163868->put(NM(103), Value(((2.0 * mid6_70412) - num(s2_70401)))); t163868->put(NM(847), Value((-num(get(o_70414, NM(847), SITE(102110)))))); Value{t163868}; }) : o_70414); double far8_70426 = ({ double t163869 = (9.0 + (num(V5_70413) * 3.0)); (t163869 + ((num(V5_70413) * num(V5_70413)) / 5.0)); }); Value n3_70428 = ({ const Value t163870[] = {len3_70404, Value(1.9)}; call(G.need_2039, undefined, t163870, uint32_t(2)); }); bool slow5_70429 = (({ Value t163872 = get(self, NM(60), SITE(102111)); (num(t163872) * num(({ const Value t163871[] = {v_70402}; call(G.sign_2011, undefined, t163871, uint32_t(1)); }))); }) < (-0.12)); double halt2_70430 = (slow5_70429 ? ({ double t163875 = (num(V5_70413) * num(V5_70413)); (t163875 / ({ double t163874 = (2.0 * (-num(get(self, NM(60), SITE(102112))))); (t163874 * num(({ const Value t163873[] = {v_70402}; call(G.sign_2011, undefined, t163873, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70431 = f11158(get(self, NM(776), SITE(102113)), q3_70425, mid6_70412, T6_70424, far8_70426); Value trig_70432 = ({ const Value t163876[] = {({ Value t163877 = add(n3_70428, Value(0.5)); add(t163877, Value((num(V5_70413) * 1.2))); }), Value((less(V5_70413, Value(4.0), 1) ? ((2.0 * num(({ const Value t163878[] = {Value(((0.6 * num(V5_70413)) * num(V5_70413)))}; call(G.sqrt4_2010, undefined, t163878, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_2008, undefined, t163876, uint32_t(2)); });
if (!equal(get(self, NM(776), SITE(102114)), home2_70416)) {
{
Value h5_70436 = f11158(home2_70416, q3_70425, mid6_70412, T6_70424, far8_70426);
if ((!truthy(get(h5_70436, NM(1075), SITE(102115))) || (({ Value t163880 = get(h5_70436, NM(735), SITE(102116)); less(t163880, ({ const Value t163879[] = {add(n3_70428, Value(5.0)), add(trig_70432, Value(4.0))}; call(G.max6_2008, undefined, t163879, uint32_t(2)); }), 1); }) && ({ Value t163881 = get(h5_70436, NM(735), SITE(102117)); less(t163881, Value((num(get(now4_70431, NM(735), SITE(102118))) - 1.0)), 1); })))) {
(void)({ const Value t163882 = home2_70416; set(self, NM(776), t163882, SITE(102119)); t163882; });
}
}
}
if (truthy(({ const Value t163885 = ({ const Value t163884 = ({ const Value t163883 = get(now4_70431, NM(1075), SITE(102120)); !truthy(t163883) ? t163883 : Value(less(get(now4_70431, NM(735), SITE(102121)), trig_70432, 0)); }); !truthy(t163884) ? t163884 : Value(!(halt2_70430 < (num(get(now4_70431, NM(735), SITE(102122))) - 0.2))); }); !truthy(t163885) ? t163885 : Value(!((((slow5_70429 && !flip4_70423) && less(pump_70407, Value((-0.4)), 1)) && less(pump_70407, get(now4_70431, NM(735), SITE(102123)), 0)) && less(V5_70413, Value(5.0), 0))); }))) {
{
Value l_70437 = element(({ const Value t163890 = ({ const Value t163888 = ({ const Value t163886 = near14_70417; ({ const Value t163887[] = {Value(function(w11159, "", 1, {self}, 2))}; invoke(t163886, NM(70), SITE(102124), t163887, uint32_t(1)); }); }); ({ const Value t163889[] = {Value(function(w11160, "", 1, {q3_70425, Value(mid6_70412), T6_70424, Value(far8_70426)}, 2))}; invoke(t163888, NM(16), SITE(102125), t163889, uint32_t(1)); }); }); ({ const Value t163891[] = {Value(function(w11161, "", 2, {}, 2))}; invoke(t163890, NM(78), SITE(102126), t163891, uint32_t(1)); }); }), 0.0);
if (({ Value t163892 = element(l_70437, 1.0); less(t163892, add(get(now4_70431, NM(735), SITE(102127)), Value(1.5)), 1); })) {
(void)({ const Value t163893 = element(l_70437, 0.0); set(self, NM(776), t163893, SITE(102128)); t163893; });
} else {
if (equal(get(self, NM(776), SITE(102129)), home2_70416)) {
(void)({ const Value t163896 = ({ const Value t163894 = near14_70417; ({ const Value t163895[] = {Value(function(w11162, "", 1, {home2_70416}, 2))}; invoke(t163894, NM(208), SITE(102130), t163895, uint32_t(1)); }); }); set(self, NM(776), t163896, SITE(102131)); t163896; });
}
}
}
}
Value h4_70433 = f1181(q3_70425, ({ Value t163897 = G.YARD_2012; element(t163897, get(self, NM(776), SITE(102132))); }), Value(mid6_70412), T6_70424, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t163898 = get(h4_70433, NM(1075), SITE(102133)); !truthy(t163898) ? t163898 : Value(less(get(h4_70433, NM(735), SITE(102134)), Value(5.0), 0)); }))) {
(void)(tightest_70415 = ({ const Value t163899[] = {Value(1.1), Value((({ Value t163902 = ({ const Value t163900[] = {len3_70404}; call(G.tight_2030, undefined, t163900, uint32_t(1)); }); (num(t163902) * num(({ const Value t163901[] = {Value((num(add(get(h4_70433, NM(735), SITE(102135)), Value(0.4))) / num(n3_70428)))}; call(G.clamp01_2046, undefined, t163901, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_2008, undefined, t163899, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70406, SITE(102136)))) {
(void)({ const Value t163903 = home2_70416; set(self, NM(776), t163903, SITE(102137)); t163903; });
}
}
Value q2_70418 = made(SHAPE(1749), {s2_70401, get(self, NM(125), SITE(102138)), get(self, NM(847), SITE(102139))});
if (less(V5_70413, Value(0.0), 1)) {
(void)({ Value t163905 = ({ Value t163904 = G.YARD_2012; element(t163904, get(self, NM(776), SITE(102140))); }); double t163906 = (num(v_70402) * num(dt_70403)); f1180(q2_70418, t163905, Value(t163906), V5_70413, len3_70404, Value(5.0), tightest_70415); });
}
(void)({ const Value t163907 = get(q2_70418, NM(125), SITE(102141)); set(self, NM(125), t163907, SITE(102142)); t163907; });
(void)({ const Value t163908 = get(q2_70418, NM(847), SITE(102143)); set(self, NM(847), t163908, SITE(102144)); t163908; });
return Value(({ Value t163909 = get(self, NM(125), SITE(102145)); (num(t163909) - num(get(G.STOP_1480, NM(442), SITE(102146)))); }));
}
// clamp6 61556
Value w11171(const Call& c) { (void)c;     Value x_70454 = c[0]; Value t163951 = c[1]; if (t163951.undef()) t163951 = Value(0.0); Value a2_70455 = t163951; Value t163952 = c[2]; if (t163952.undef()) t163952 = Value(1.0); Value b_70456 = t163952; 
return (less(x_70454, a2_70455, 0) ? a2_70455 : (less(x_70454, b_70456, 1) ? b_70456 : x_70454));
}
// step 63049
Value w11273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_70931 = c[0]; 
(void)({ const Value t165539 = get(st6_70931, NM(219), SITE(103108)); set(self, NM(219), t165539, SITE(103109)); t165539; });
Value f3_70932 = get(st6_70931, NM(710), SITE(103110)); Value i_70933 = ({ Value t165541; t165541 = ({ const Value t165542 = f3_70932; if (t165542.none()) goto L165540; get(t165542, NM(779), SITE(103111)); }); L165540: t165541; }); Value dt_70934 = ({ const Value t165543[] = {Value(({ Value t165545 = get(st6_70931, NM(502), SITE(103112)); (num(t165545) - num(({ const Value t165544 = get(self, NM(502), SITE(103113)); !t165544.none() ? t165544 : get(st6_70931, NM(502), SITE(103114)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165543, uint32_t(3)); });
(void)({ const Value t165546 = get(st6_70931, NM(502), SITE(103115)); set(self, NM(502), t165546, SITE(103116)); t165546; });
if ((!truthy(i_70933) || (std::fabs(({ Value t165547 = get(st6_70931, NM(103), SITE(103117)); (num(t165547) - num(get(i_70933, NM(103), SITE(103118)))); })) > 420.0))) {
{
(void)({ const double t165548 = 0.0; set(get(self, NM(117), SITE(103119)), NM(82), Value(t165548), SITE(103120)); t165548; });
(void)({ const Value t165549 = null; set(self, NM(495), t165549, SITE(103121)); t165549; });
(void)({ const double t165550 = 0.0; set(self, NM(220), Value(t165550), SITE(103122)); t165550; });
return undefined;
}
}
if (!equal(i_70933, get(self, NM(495), SITE(103123)))) {
{
(void)({ const Value t165551 = i_70933; set(self, NM(495), t165551, SITE(103124)); t165551; });
(void)({ const double t165552 = 0.0; set(get(self, NM(117), SITE(103125)), NM(82), Value(t165552), SITE(103126)); t165552; });
(void)({ const double t165553 = 0.0; set(self, NM(220), Value(t165553), SITE(103127)); t165553; });
(void)({ const double t165554 = 0.0; set(self, NM(113), Value(t165554), SITE(103128)); t165554; });
(void)({ const double t165555 = Jmod(std::floor(num(get(st6_70931, NM(502), SITE(103129)))), 9973.0); set(self, NM(126), Value(t165555), SITE(103130)); t165555; });
(void)({ const Value t165558 = ({ Value t165556 = get(i_70933, NM(83), SITE(103131)); Value t165557 = get(i_70933, NM(103), SITE(103132)); f1183(t165556, t165557, get(get(get(self, NM(4), SITE(103133)), NM(104), SITE(103134)), NM(80), SITE(103135))); }); set(self, NM(985), t165558, SITE(103136)); t165558; });
if (equal(get(i_70933, NM(83), SITE(103137)), TX(55))) {
(void)({ const Value t165559 = self; invoke(t165559, NM(2641), SITE(103138), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165561 = ({ const Value t165560 = get(f3_70932, NM(1102), SITE(103139)); !t165560.none() ? t165560 : Value((-1.0)); }); set(self, NM(1102), t165561, SITE(103140)); t165561; });
(void)({ const Value t165565 = (less(get(st6_70931, NM(442), SITE(103146)), Value(0.8), 1) ? made(SHAPE(1757), {get(st6_70931, NM(103), SITE(103141)), get(st6_70931, NM(442), SITE(103142)), ({ const Value t165562 = get(st6_70931, NM(85), SITE(103143)); truthy(t165562) ? t165562 : Value(4.5); }), Value(1.9), ({ const Value t165563 = get(st6_70931, NM(296), SITE(103144)); truthy(t165563) ? t165563 : Value(0.0); }), ({ const Value t165564 = get(st6_70931, NM(847), SITE(103145)); truthy(t165564) ? t165564 : Value(0.0); }), Value(true)}) : null); set(self, NM(1062), t165565, SITE(103147)); t165565; });
if (truthy(get(self, NM(1062), SITE(103148)))) {
(void)({ Value t165574 = get(self, NM(1062), SITE(103160)); ({ const Value t165573 = ({ const Value t165566[] = {get(st6_70931, NM(103), SITE(103149)), get(st6_70931, NM(442), SITE(103150)), get(get(self, NM(1062), SITE(103151)), NM(85), SITE(103152)), Value(1.9), ({ Value t165572 = get(get(self, NM(1062), SITE(103153)), NM(847), SITE(103154)); add(t165572, ({ const Value t165567[] = {Value(({ Value t165568 = get(st6_70931, NM(103), SITE(103155)); (num(t165568) - num(get(i_70933, NM(103), SITE(103156)))); })), Value(({ Value t165571 = get(st6_70931, NM(442), SITE(103157)); (num(t165571) / Jmax(0.05, num(({ const Value t165569[] = {Value(({ Value t165570 = get(st6_70931, NM(103), SITE(103158)); (num(t165570) - num(get(i_70933, NM(103), SITE(103159)))); }))}; call(G.slip_1485, undefined, t165569, uint32_t(1)); })))); }))}; call(G.slope_2025, undefined, t165567, uint32_t(2)); })); })}; call(G.box8_2028, undefined, t165566, uint32_t(5)); }); set(t165574, NM(476), t165573, SITE(103161)); t165573; }); });
}
if (truthy(get(st6_70931, NM(501), SITE(103162)))) {
{
(void)({ const Value t165575 = self; const Value t165577 = get(t165575, NM(220), SITE(103163)); const Value t165578 = add(t165577, dt_70934); set(t165575, NM(220), t165578, SITE(103164)); t165578; });
if (!truthy(get(self, NM(113), SITE(103165)))) {
(void)({ const double t165580 = (4.0 + (5.0 * num(({ const Value t165579 = self; invoke(t165579, NM(61), SITE(103166), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165580), SITE(103167)); t165580; });
}
Value here3_70937 = lengthOf(({ const Value t165581 = get(self, NM(117), SITE(103168)); ({ const Value t165582[] = {Value(function(w11274, "", 1, {}, 2))}; invoke(t165581, NM(70), SITE(103169), t165582, uint32_t(1)); }); }), SITE(103170));
(void)({ const bool t165585 = (({ Value t165583 = get(self, NM(220), SITE(103171)); less(t165583, get(self, NM(113), SITE(103172)), 1); }) && less(here3_70937, ({ const Value t165584 = get(self, NM(3), SITE(103173)); truthy(t165584) ? t165584 : Value(5.0); }), 0)); set(self, NM(2978), Value(t165585), SITE(103174)); t165585; });
if (truthy(({ const Value t165586 = get(self, NM(2978), SITE(103175)); !truthy(t165586) ? t165586 : Value(!truthy(get(self, NM(2594), SITE(103176)))); }))) {
{
(void)({ const bool t165587 = false; set(self, NM(2978), Value(t165587), SITE(103177)); t165587; });
(void)({ const Value t165592 = ({ Value t165591 = get(self, NM(220), SITE(103178)); add(t165591, Value(({ double t165590 = (11.0 + (26.0 * Jpow(num(({ const Value t165588 = self; invoke(t165588, NM(61), SITE(103179), nullptr, uint32_t(0)); })), 2.0))); (t165590 * num(({ const Value t165589 = get(self, NM(1158), SITE(103180)); truthy(t165589) ? t165589 : Value(1.0); }))); }))); }); set(self, NM(113), t165592, SITE(103181)); t165592; });
(void)({ const Value t165593 = self; invoke(t165593, NM(3137), SITE(103182), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_70935 = ({ const Value t165594 = self; invoke(t165594, NM(3138), SITE(103183), nullptr, uint32_t(0)); }); Value M7_70936 = get(self, NM(1062), SITE(103184));
if (truthy(({ const Value t165595 = M7_70936; !truthy(t165595) ? t165595 : Value((std::fabs(num(get(M7_70936, NM(296), SITE(103185)))) > 1.5)); }))) {
{
for (Walk t165596(get(self, NM(117), SITE(103186))); t165596.next();) { Value g_70939 = t165596.now();
if (truthy(({ const Value t165601 = ({ const Value t165599 = get(g_70939, NM(476), SITE(103187)); !truthy(t165599) ? t165599 : Value(!(({ Value t165598 = get(self, NM(502), SITE(103188)); (num(t165598) - num(({ const Value t165597 = get(g_70939, NM(1075), SITE(103189)); !t165597.none() ? t165597 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165601) ? t165601 : Value(({ Value t165600 = get(M7_70936, NM(476), SITE(103190)); f1179(t165600, get(g_70939, NM(476), SITE(103191)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165602 = get(self, NM(502), SITE(103192)); set(g_70939, NM(1075), t165602, SITE(103193)); t165602; });
(void)({ const Value t165607 = made(SHAPE(1758), {({ const Value t165603[] = {Value((0.12 + (std::fabs(({ Value t165604 = get(M7_70936, NM(296), SITE(103194)); (num(t165604) - num(get(g_70939, NM(296), SITE(103195)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165603, uint32_t(1)); }), Value(({ const double t165606 = Jsign(({ Value t165605 = get(M7_70936, NM(442), SITE(103196)); (num(t165605) - num(get(g_70939, NM(442), SITE(103197)))); })); truthy(t165606) ? t165606 : 1.0; }))}); set(self, NM(1852), t165607, SITE(103198)); t165607; });
(void)({ Value t165609; t165609 = ({ const Value t165610 = self; const Value t165611 = get(t165610, NM(1012), SITE(103199)); if (t165611.none()) goto L165608; ({ const Value t165612[] = {g_70939, Value((30.0 - num(({ const Value t165613[] = {Value(({ Value t165614 = get(g_70939, NM(103), SITE(103200)); (num(t165614) - num(get(i_70933, NM(103), SITE(103201)))); })), get(g_70939, NM(442), SITE(103202))}; call(G.lat_2020, undefined, t165613, uint32_t(2)); }))))}; call(t165611, t165610, t165612, uint32_t(2)); }); }); L165608: t165609; });
}
}
}
}
}
for (Walk t165615(get(self, NM(117), SITE(103203))); t165615.next();) { Value g_70940 = t165615.now();
(void)({ const Value t165617 = ({ const Value t165616[] = {g_70940, get(i_70933, NM(103), SITE(103204))}; call(G.bodyOf2_2041, undefined, t165616, uint32_t(2)); }); set(g_70940, NM(476), t165617, SITE(103205)); t165617; });
}
{ double q2_70941 = 0.0; double n3_70942 = Jmax(1.0, std::ceil((num(dt_70934) / 0.12)));
for (; (q2_70941 < n3_70942); (q2_70941 = (q2_70941 + 1.0))) {
{ double q3_70943 = (num(lengthOf(get(self, NM(117), SITE(103206)), SITE(103207))) - 1.0);
for (; (q3_70943 >= 0.0); (q3_70943 = (q3_70943 - 1.0))) {
(void)({ const Value t165620 = self; ({ const Value t165621[] = {({ Value t165622 = get(self, NM(117), SITE(103208)); element(t165622, q3_70943); }), i_70933, st6_70931, f3_70932, Value((num(dt_70934) / n3_70942)), Value(q3_70943), walkers4_70935}; invoke(t165620, NM(2743), SITE(103209), t165621, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 63128
Value w11285(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_70965 = c.fn->held_()[0]; const Value row9_70970 = c.fn->held_()[1];  Value g_70979 = c[0]; 
return listed({(less(get(g_70979, NM(174), SITE(103324)), Value(0.0), 0) ? get(g_70979, NM(1127), SITE(103322)) : get(g_70979, NM(103), SITE(103323))), get(g_70979, NM(85), SITE(103325)), (truthy(({ const bool t165735 = less(get(g_70979, NM(174), SITE(103327)), Value(0.0), 0); !t165735 ? Value(t165735) : ({ const Value t165734 = ({ const Value t165731 = ({ const Value t165729 = ({ const Value t165727 = get(self, NM(1062), SITE(103328)); !truthy(t165727) ? t165727 : Value(equal(lane3_70965, row9_70970)); }); !truthy(t165729) ? t165729 : Value(({ Value t165728 = get(get(self, NM(1062), SITE(103329)), NM(103), SITE(103330)); less(t165728, get(g_70979, NM(103), SITE(103331)), 1); })); }); !truthy(t165731) ? t165731 : Value(({ Value t165730 = get(get(self, NM(1062), SITE(103332)), NM(103), SITE(103333)); less(t165730, get(g_70979, NM(1127), SITE(103334)), 0); })); }); truthy(t165734) ? t165734 : ({ const Value t165732 = get(self, NM(117), SITE(103335)); ({ const Value t165733[] = {Value(function(w11286, "", 1, {g_70979, lane3_70965}, 2))}; invoke(t165732, NM(73), SITE(103336), t165733, uint32_t(1)); }); }); }); })) ? ({ const Value t165726[] = {get(g_70979, NM(85), SITE(103326))}; call(G.into_2037, undefined, t165726, uint32_t(1)); }) : Value(0.0))});
}
// on14 63332
Value f11308(Value g_71019) { 
(void)({ const bool t166194 = true; set(g_71019, NM(1139), Value(t166194), SITE(103851)); t166194; });
(void)({ const bool t166197 = ({ const bool t166196 = ({ const bool t166195 = false; set(g_71019, NM(172), Value(t166195), SITE(103852)); t166195; }); set(g_71019, NM(1394), Value(t166196), SITE(103853)); t166196; }); set(g_71019, NM(761), Value(t166197), SITE(103854)); t166197; });
return undefined;
}
// vac 70468
Value w11598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(107149)), NM(104), SITE(107150)), TX(191)) && !truthy(get(get(self, NM(219), SITE(107151)), NM(756), SITE(107152)))));
}
// locked 70654
Value w11643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170805 = ({ const Value t170803 = ({ const Value t170802 = self; invoke(t170802, NM(292), SITE(107518), nullptr, uint32_t(0)); }); ({ const Value t170804[] = {Value(function(w11644, "", 1, {}, 2))}; invoke(t170803, NM(70), SITE(107519), t170804, uint32_t(1)); }); }); ({ const Value t170806[] = {Value(function(w11645, "", 1, {self}, 2))}; invoke(t170805, NM(16), SITE(107520), t170806, uint32_t(1)); }); });
}
// bench 70908
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72379 = c[0]; Value a2_72380 = c[1]; Value x_72381 = c[2]; Value y_72382 = c[3]; Value m3_72383 = c[4]; Value t_72384 = c[5]; Value line10_72385 = c[6]; 
Value P15_72386 = ({ const Value t171162[] = {K2_72379, a2_72380, x_72381, y_72382, m3_72383, line10_72385}; call(G.pen2_2224, undefined, t171162, uint32_t(6)); }); Value q2_72387 = ({ const Value t171163[] = {TX(11994)}; call(t_72384, undefined, t171163, uint32_t(1)); });
(void)({ const Value t171164 = P15_72386; ({ const Value t171165[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72387}; invoke(t171164, NM(476), SITE(107735), t171165, uint32_t(5)); }); });
(void)({ const Value t171166 = P15_72386; ({ const Value t171167[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72387, Value(0.06)}; invoke(t171166, NM(49), SITE(107736), t171167, uint32_t(3)); }); });
(void)({ const Value t171168 = P15_72386; ({ const Value t171169[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72387, Value(0.06)}; invoke(t171168, NM(49), SITE(107737), t171169, uint32_t(3)); }); });
return undefined;
}
// field 72758
Value w11792(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_2498;
}
// mam 73452
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73575 = c[0]; Value ph_73576 = c[1]; Value r4_73577 = c[2]; 
Value a2_73578 = ({ const Value t173375[] = {Value((-0.8)), Value(0.8)}; call(r4_73577, undefined, t173375, uint32_t(2)); }); double ca_73579 = std::cos(num(a2_73578)); double sa_73580 = std::sin(num(a2_73578)); Value k_73581 = ({ const Value t173376[] = {Value(1.15), Value(1.6)}; call(r4_73577, undefined, t173376, uint32_t(2)); }); Value s0_73582 = ({ const Value t173377[] = {s2_73575, Value(7.0)}; call(G.hash_268, undefined, t173377, uint32_t(2)); }); Value s1_73583 = ({ const Value t173378[] = {s2_73575, Value(8.0)}; call(G.hash_268, undefined, t173378, uint32_t(2)); });
return Value(function(w11919, "", 3, {s0_73582, s1_73583, ph_73576, Value(ca_73579), Value(sa_73580), k_73581, s2_73575}, 2));
}
// dent 75543
Value w12016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74123 = c[0]; 
Value h4_74124 = Value(function(w12017, "h4", 1, {i_74123, self}, 2)); Value w_74125 = get(self, NM(500), SITE(110505)); double s2_74126 = ({ double t175101 = ((num(i_74123) * G.CELL10_2367) + 8.0); (t175101 + ({ double t175100 = (G.CELL10_2367 - 16.0); (t175100 * num(({ const Value t175099[] = {Value(2102.0)}; call(h4_74124, undefined, t175099, uint32_t(1)); }))); })); }); Value r4_74127 = ({ const Value t175102[] = {Value(2104.0)}; call(h4_74124, undefined, t175102, uint32_t(1)); }); Value q2_74128 = ({ const Value t175103 = w_74125; ({ const Value t175104[] = {Value(s2_74126)}; invoke(t175103, NM(497), SITE(110506), t175104, uint32_t(1)); }); }); double right2_74129 = ({ double t175106 = G.OURS_289; (t175106 - num(({ const Value t175105[] = {q2_74128}; call(G.nearOf_298, undefined, t175105, uint32_t(1)); }))); }); double left_74130 = ({ double t175108 = G.OURS_289; (t175108 - num(({ const Value t175107[] = {q2_74128}; call(G.farOf_299, undefined, t175107, uint32_t(1)); }))); });
if (truthy(({ const Value t175122 = ({ const Value t175113 = lengthOf(({ const Value t175109 = w_74125; ({ const Value t175110[] = {Value((s2_74126 - 8.0)), Value((s2_74126 + 8.0)), TX(61)}; invoke(t175109, NM(100), SITE(110507), t175110, uint32_t(3)); }); }), SITE(110508)); truthy(t175113) ? t175113 : lengthOf(({ const Value t175111 = w_74125; ({ const Value t175112[] = {Value((s2_74126 - 8.0)), Value((s2_74126 + 8.0)), TX(495)}; invoke(t175111, NM(100), SITE(110509), t175112, uint32_t(3)); }); }), SITE(110510)); }); truthy(t175122) ? t175122 : ({ const Value t175114 = regex(TX(12059), ""); ({ const Value t175115[] = {({ const Value t175121 = ({ Value t175117; t175117 = ({ const Value t175118 = w_74125; const Value t175119 = get(t175118, NM(93), SITE(110511)); if (t175119.none()) goto L175116; ({ const Value t175120[] = {Value(s2_74126)}; call(t175119, t175118, t175120, uint32_t(1)); }); }); L175116: t175117; }); truthy(t175121) ? t175121 : TX(2); })}; invoke(t175114, NM(72), SITE(110512), t175115, uint32_t(1)); }); }); }))) {
return null;
}
double edge8_74131 = (((less(r4_74127, Value(0.5), 1) && less(r4_74127, Value(0.74), 0)) && (right2_74129 < 2.6)) ? 1.0 : (less(r4_74127, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_74132 = (1.15 + (1.35 * Jpow(num(({ const Value t175123[] = {Value(2103.0)}; call(h4_74124, undefined, t175123, uint32_t(1)); })), 0.8))); double W9_74133 = Jmin((truthy(edge8_74131) ? (0.52 + (0.18 * num(({ const Value t175124[] = {Value(2105.0)}; call(h4_74124, undefined, t175124, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t175125[] = {Value(2105.0)}; call(h4_74124, undefined, t175125, uint32_t(1)); }))))), (L5_74132 * 0.5)); double way4_74135 = (less(({ const Value t175126[] = {Value(2107.0)}; call(h4_74124, undefined, t175126, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_74136 = (({ Value t175131 = ({ const Value t175127 = w_74125; ({ const Value t175128[] = {Value((s2_74126 + 4.0))}; invoke(t175127, NM(42), SITE(110513), t175128, uint32_t(1)); }); }); less(t175131, ({ const Value t175129 = w_74125; ({ const Value t175130[] = {Value((s2_74126 - 4.0))}; invoke(t175129, NM(42), SITE(110514), t175130, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_74137 = (less(({ const Value t175132[] = {Value(2108.0)}; call(h4_74124, undefined, t175132, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_74138 = ((way4_74135 * L5_74132) * num(f12018(2109.0, 0.05, 0.2, h4_74124))); double y12_74139 = (y02_74138 - ((way4_74135 * L5_74132) * num(f12018(2110.0, 0.52, 0.68, h4_74124)))); double y2_74140 = (y02_74138 + ((way4_74135 * L5_74132) * num(f12018(2111.0, 0.42, 0.56, h4_74124)))); double side8_74141 = ((edge8_74131 * W9_74133) * 0.55);
Value B14_74142 = listed({Value((side8_74141 + (W9_74133 * num(f12018(2112.0, (-0.12), 0.12, h4_74124))))), Value(y02_74138), Value((W9_74133 * num(f12018(2113.0, 0.74, 0.88, h4_74124)))), Value((L5_74132 * num(f12018(2114.0, 0.36, 0.46, h4_74124)))), Value((truthy(edge8_74131) ? (side8_74141 - ((edge8_74131 * W9_74133) * 0.1)) : ((off3_74137 * W9_74133) * num(f12018(2115.0, 0.3, 0.55, h4_74124))))), Value(y12_74139), Value((W9_74133 * num(f12018(2116.0, 0.42, 0.62, h4_74124)))), Value((L5_74132 * num(f12018(2117.0, 0.22, 0.32, h4_74124)))), Value((truthy(edge8_74131) ? (side8_74141 + ((edge8_74131 * W9_74133) * 0.1)) : (((-off3_74137) * W9_74133) * num(f12018(2118.0, 0.35, 0.62, h4_74124))))), Value(y2_74140), Value((W9_74133 * num(f12018(2119.0, 0.32, 0.5, h4_74124)))), Value((L5_74132 * num(f12018(2120.0, 0.15, 0.25, h4_74124)))), Value((side8_74141 + ((off3_74137 * W9_74133) * num(f12018(2121.0, 0.05, 0.3, h4_74124))))), Value(((end2_74136 * L5_74132) * num(f12018(2122.0, 0.78, 0.92, h4_74124)))), f12018(2123.0, 0.13, 0.19, h4_74124), Value((L5_74132 * num(f12018(2124.0, 0.22, 0.34, h4_74124))))});
double cut3_74143 = (edge8_74131 * W9_74133); double x_74144 = (truthy(edge8_74131) ? ((edge8_74131 > 0.0) ? ((right2_74129 - 0.04) - W9_74133) : ((left_74130 + 0.04) + W9_74133)) : Jmax((left_74130 + (W9_74133 * 1.25)), Jmin((right2_74129 - (W9_74133 * 1.25)), (less(r4_74127, Value(0.27), 0) ? 0.78 : (less(r4_74127, Value(0.5), 0) ? (-0.78) : (less(r4_74127, Value(0.74), 0) ? 0.85 : ({ double t175133 = (-G.LANE_288); (t175133 + (less(r4_74127, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t175134 = listOf(f928(B14_74142)); Value len3_74145 = element(t175134, 0.0); Value wide4_74146 = element(t175134, 1.0);
if (truthy(({ const Value t175137 = ({ const Value t175135 = self; ({ const Value t175136[] = {Value((s2_74126 - num(len3_74145))), add(Value(s2_74126), len3_74145)}; invoke(t175135, NM(3216), SITE(110515), t175136, uint32_t(2)); }); }); ({ const Value t175138[] = {Value(function(w12019, "", 1, {Value(x_74144), wide4_74146}, 2))}; invoke(t175137, NM(73), SITE(110516), t175138, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1855), {i_74123, Value(s2_74126), Value(x_74144), len3_74145, wide4_74146, Value((0.6 + (5.0 * num(({ const Value t175139[] = {Value(2101.0)}; call(h4_74124, undefined, t175139, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t175140[] = {Value(2106.0)}; call(h4_74124, undefined, t175140, uint32_t(1)); })))), Value(cut3_74143), B14_74142, B14_74142, Value((-1.0)), Value(0.0)});
}
// u 75546
Value f12018(double n3_74148, double a2_74149, double b_74150, Value h4_74124) { Globals& G = *now_; 
return ({ const Value t175142[] = {Value(a2_74149), Value(b_74150), ({ const Value t175143[] = {Value(n3_74148)}; call(h4_74124, undefined, t175143, uint32_t(1)); })}; call(G.mix3_265, undefined, t175142, uint32_t(3)); });
}
// e 77829
Value w12200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75604 = c[0]; Value b_75605 = c[1]; Value r4_75606 = c[2]; Value q2_75607 = c[3]; Value f3_75608 = c[4]; Value t178420 = c[5]; if (t178420.undef()) t178420 = Value(1.0); Value s2_75609 = t178420; Value lw_75610 = c[6]; 
Value x_75611 = get(self, NM(7), SITE(113205));
(void)({ const Value t178421 = x_75611; invoke(t178421, NM(119), SITE(113206), nullptr, uint32_t(0)); });
(void)({ const Value t178422 = x_75611; ({ const Value t178423[] = {a2_75604, b_75605, r4_75606, q2_75607, Value(0.0), Value(0.0), Value(G.TAU29_2409)}; invoke(t178422, NM(324), SITE(113207), t178423, uint32_t(7)); }); });
if (truthy(f3_75608)) {
{
(void)({ const Value t178424 = f3_75608; set(x_75611, NM(27), t178424, SITE(113208)); t178424; });
(void)({ const Value t178425 = x_75611; invoke(t178425, NM(204), SITE(113209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178426 = self; ({ const Value t178427[] = {s2_75609, lw_75610}; invoke(t178426, NM(190), SITE(113210), t178427, uint32_t(2)); }); });
return undefined;
}
// mesh2 78927
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value p_76076 = c[0]; Value x_76077 = c[1]; Value push_76078 = c[2]; Value near14_76079 = c[3]; 
double y12_76080 = 2.0;
for (Walk t179681((truthy(near14_76079) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t179681.next();) { Value q2_76083 = t179681.now();
{
Value l_76084 = Value(array());
{ double y_76085 = 0.0;
for (; (y_76085 <= (y12_76080 + 0.01)); (void)(y_76085 = (y_76085 + 0.1))) {
(void)({ const Value t179683 = l_76084; ({ const Value t179684[] = {listed({({ Value t179685 = f12342(y_76085, x_76077, push_76078, y12_76080, near14_76079); add(t179685, Value((num(q2_76083) * (1.0 - (0.25 * num(push_76078)))))); }), Value(y_76085)})}; invoke(t179683, NM(2), SITE(113917), t179684, uint32_t(1)); }); });
} }
(void)({ const Value t179686 = p_76076; ({ const Value t179687[] = {l_76084, TX(12323), Value(0.04)}; invoke(t179686, NM(117), SITE(113918), t179687, uint32_t(3)); }); });
(void)({ const Value t179688 = p_76076; ({ const Value t179689[] = {l_76084, TX(1922), Value(0.026)}; invoke(t179688, NM(117), SITE(113919), t179689, uint32_t(3)); }); });
}
}
{ double y_76086 = 0.12;
for (; (y_76086 < y12_76080); (void)(y_76086 = (y_76086 + 0.22))) {
(void)({ const Value t179691 = p_76076; ({ const Value t179692[] = {listed({listed({f12342(y_76086, x_76077, push_76078, y12_76080, near14_76079), Value(y_76086)}), listed({({ Value t179694 = f12342(y_76086, x_76077, push_76078, y12_76080, near14_76079); add(t179694, Value(({ double t179693 = (truthy(near14_76079) ? 0.52 : 0.4); (t179693 * (1.0 - (0.25 * num(push_76078)))); }))); }), Value((y_76086 + 0.02))})}), TX(1923), Value(0.02)}; invoke(t179691, NM(117), SITE(113920), t179692, uint32_t(3)); }); });
} }
if (truthy(near14_76079)) {
{
(void)({ const Value t179695 = p_76076; ({ const Value t179696[] = {add(x_76077, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1937), G.INK5_2482, Value(0.02)}; invoke(t179695, NM(61), SITE(113921), t179696, uint32_t(7)); }); });
{ double y_76087 = 0.2;
for (; (y_76087 < 2.1); (void)(y_76087 = (y_76087 + 0.4))) {
(void)({ const Value t179698 = p_76076; ({ const Value t179699[] = {add(x_76077, Value(0.56)), Value(y_76087), Value(0.1), Value(0.16), TX(1913), Value(0.0)}; invoke(t179698, NM(61), SITE(113922), t179699, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// r4 79060
Value f12357(double e_76127, Value s2_76120) { Globals& G = *now_; 
return ({ const Value t179764[] = {s2_76120, Value(e_76127)}; call(G.hash_268, undefined, t179764, uint32_t(2)); });
}
// ease1 79525
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value x_76190 = c[0]; Value a2_76191 = c[1]; Value b_76192 = c[2]; 
Value t_76193 = ({ const Value t179835[] = {Value(({ double t179836 = (num(x_76190) - num(a2_76191)); (t179836 / (num(b_76192) - num(a2_76191))); }))}; call(G.clamp4_264, undefined, t179835, uint32_t(1)); });
return Value(({ double t179837 = (num(t_76193) * num(t_76193)); (t179837 * (3.0 - (2.0 * num(t_76193)))); }));
}
// function 79883
Value w12419(const Call& c) { (void)c;     Value p_76530 = c[0]; Value q3_76531 = c[1]; 
return (({ double t180489 = ({ Value t180487 = get(q3_76531, NM(129), SITE(114470)); (num(t180487) - num(get(q3_76531, NM(60), SITE(114471)))); }); (t180489 > ({ Value t180488 = get(p_76530, NM(129), SITE(114472)); (num(t180488) - num(get(p_76530, NM(60), SITE(114473)))); })); }) ? q3_76531 : p_76530);
}
// crown 81793
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76999 = c[0]; Value w_77000 = c[1]; Value lo_77001 = c[2]; 
Value l_77002 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77001, Value(0.08))})}); Value cy_77003 = add(lo_77001, Value(((1.0 - num(lo_77001)) * 0.46))); double ry_77004 = ((1.0 - num(lo_77001)) * 0.54); double nb_77005 = (6.0 + Jmod(num(s2_76999), 3.0)); Value B14_77006 = Value(array());
{ double i_77007 = 0.0;
for (; (i_77007 < nb_77005); (i_77007 = (i_77007 + 1.0))) {
{
double a2_77008 = (({ double t181521 = G.TAU35_2629; (t181521 * ({ double t181520 = i_77007; (t181520 + (0.6 * num(({ const Value t181519[] = {s2_76999, Value(i_77007)}; call(G.hash_268, undefined, t181519, uint32_t(2)); })))); })); }) / nb_77005); double d_77009 = (0.42 + (0.16 * num(({ const Value t181522[] = {s2_76999, Value(i_77007), Value(2.0)}; call(G.hash_268, undefined, t181522, uint32_t(3)); }))));
(void)({ const Value t181523 = B14_77006; ({ const Value t181524[] = {listed({Value((std::cos(a2_77008) * d_77009)), Value(((std::sin(a2_77008) * d_77009) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181525[] = {s2_76999, Value(i_77007), Value(3.0)}; call(G.hash_268, undefined, t181525, uint32_t(3)); })))))})}; invoke(t181523, NM(2), SITE(115118), t181524, uint32_t(1)); }); });
}
} }
{ double i_77010 = 0.0;
for (; (i_77010 <= 30.0); (i_77010 = (i_77010 + 1.0))) {
{
double a2_77011 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181527 = (G.TAU35_2629 - 0.32); (t181527 * i_77010); }) / 30.0)); double u_77012 = std::cos(a2_77011); double v_77013 = std::sin(a2_77011);
double r4_77014 = 0.5;
for (Walk t181528(B14_77006); t181528.next();) { const Value t181529 = listOf(t181528.now()); Value x_77015 = element(t181529, 0.0); Value y_77016 = element(t181529, 1.0); Value q2_77017 = element(t181529, 2.0);
{
double p_77018 = ({ double t181530 = (num(x_77015) * u_77012); (t181530 + (num(y_77016) * v_77013)); }); double e_77019 = ({ double t181532 = (num(q2_77017) * num(q2_77017)); (t181532 - (({ double t181531 = (num(x_77015) * num(x_77015)); (t181531 + (num(y_77016) * num(y_77016))); }) - (p_77018 * p_77018))); });
if ((e_77019 > 0.0)) {
(void)(r4_77014 = Jmax(r4_77014, (p_77018 + std::sqrt(e_77019))));
}
}
}
(void)({ const Value t181533 = l_77002; ({ const Value t181534[] = {listed({Value((({ double t181535 = (u_77012 * num(w_77000)); (t181535 * r4_77014); }) * 1.05)), add(cy_77003, Value((((v_77013 * ry_77004) * r4_77014) * ((v_77013 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181533, NM(2), SITE(115119), t181534, uint32_t(1)); }); });
}
} }
(void)({ const Value t181536 = l_77002; ({ const Value t181537[] = {listed({Value(0.02), add(lo_77001, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181536, NM(2), SITE(115120), t181537, uint32_t(3)); }); });
(void)({ const Value t181538 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77001, Value(0.05))}), listed({Value(0.02), add(lo_77001, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_77002, NM(52), t181538, SITE(115121)); t181538; });
return l_77002;
}
// way4 87704
Value f12607(double e_77717, double v_77718, Value o_77719, Value M7_77705) { Globals& G = *now_; 
Value a2_77720 = element(M7_77705, e_77717); Value b_77721 = element(M7_77705, (e_77717 + 1.0)); double k_77722 = (1.0 - v_77718);
return listed({Value(({ double t183312 = ({ double t183308 = (num(get(a2_77720, NM(7), SITE(116133))) * k_77722); (t183308 + (num(get(b_77721, NM(7), SITE(116134))) * v_77718)); }); (t183312 + (num(o_77719) * num(({ const Value t183309[] = {Value(({ Value t183310 = get(a2_77720, NM(4), SITE(116135)); (num(t183310) * num(get(a2_77720, NM(302), SITE(116136)))); })), Value(({ Value t183311 = get(b_77721, NM(4), SITE(116137)); (num(t183311) * num(get(b_77721, NM(302), SITE(116138)))); })), Value(v_77718)}; call(G.mix3_265, undefined, t183309, uint32_t(3)); })))); })), ({ Value t183319 = ({ const Value t183313[] = {Value(({ Value t183315 = get(a2_77720, NM(8), SITE(116139)); (num(t183315) - ({ Value t183314 = get(a2_77720, NM(140), SITE(116140)); (num(t183314) * num(get(a2_77720, NM(302), SITE(116141)))); })); })), Value(({ Value t183317 = get(b_77721, NM(8), SITE(116142)); (num(t183317) - ({ Value t183316 = get(b_77721, NM(140), SITE(116143)); (num(t183316) * num(get(b_77721, NM(302), SITE(116144)))); })); })), Value(v_77718)}; call(G.mix3_265, undefined, t183313, uint32_t(3)); }); add(t183319, Value(((((4.0 * v_77718) * k_77722) * 2.2) * num(({ const Value t183318[] = {get(a2_77720, NM(302), SITE(116145)), get(b_77721, NM(302), SITE(116146)), Value(v_77718)}; call(G.mix3_265, undefined, t183318, uint32_t(3)); }))))); })});
}
// over7 87896
Value w12629(const Call& c) { (void)c;     Value first4_77838 = c[0]; 
return Value(function(w12630, "", 9, {first4_77838}, 2));
}
// lake2 88275
Value w12677(const Call& c) { (void)c;     Value V5_78044 = c[0]; Value low9_78045 = c[1]; Value more8_78046 = c[2]; Value soft9_78047 = c[3]; 
return Value(function(w12678, "", 6, {V5_78044, soft9_78047, low9_78045, more8_78046}, 2));
}
// eisstock 89328
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78583 = c[0]; Value q2_78584 = c[1]; Value T6_78585 = c[2]; 
if ((!truthy(({ const Value t185138[] = {K2_78583}; call(G.snowy3_2803, undefined, t185138, uint32_t(1)); })) || !truthy(({ const Value t185139[] = {K2_78583}; call(G.out4_2801, undefined, t185139, uint32_t(1)); })))) {
return undefined;
}
Value P15_78586 = f477(K2_78583, T6_78585, undefined); double u_78587 = Jmod(num(get(K2_78583, NM(502), SITE(117290))), 8.0);
(void)({ const Value t185140 = P15_78586; ({ const Value t185141[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t185142 = K2_78583; ({ const Value t185143[] = {({ const Value t185144 = K2_78583; ({ const Value t185145[] = {get(get(K2_78583, NM(207), SITE(117291)), NM(579), SITE(117292)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78583, NM(207), SITE(117293)), NM(576), SITE(117294))))))}; invoke(t185144, NM(556), SITE(117295), t185145, uint32_t(3)); }); })}; invoke(t185142, NM(555), SITE(117296), t185143, uint32_t(1)); }); })}; invoke(t185140, NM(476), SITE(117297), t185141, uint32_t(5)); }); });

(void)f12799(6.0, P15_78586);
(void)f12799(7.1, P15_78586);
(void)f12799(((-7.0) + (11.6 * num(({ const Value t185146[] = {Value(u_78587), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t185146, uint32_t(3)); })))), P15_78586);
{ double e_78590 = 0.0;
for (; (e_78590 < 2.0); (e_78590 = (e_78590 + 1.0))) {
(void)({ const Value t185148[] = {K2_78583, q2_78584, Value(((-8.0) + (e_78590 * (-1.2)))), made(SHAPE(1911), {Value(1.0), (truthy(({ const double t185149 = e_78590; truthy(t185149) ? Value(t185149) : Value((u_78587 > 1.4)); })) ? TX(500) : TX(1076)), Value(3.0), TX(12486)}), Value(e_78590)}; call(G.one6_2804, undefined, t185148, uint32_t(5)); });
} }
{ double e_78591 = 0.0;
for (; (e_78591 < 3.0); (e_78591 = (e_78591 + 1.0))) {
(void)({ const Value t185151[] = {K2_78583, q2_78584, Value((8.4 + e_78591)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(12487), ((e_78591 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_78591 + 3.0))}; call(G.one6_2804, undefined, t185151, uint32_t(5)); });
} }
return undefined;
}
// open4 89394
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value e_78622 = c[0]; 
return ({ const Value t185248 = ({ const Value t185246[] = {e_78622}; call(G.warm7_2812, undefined, t185246, uint32_t(1)); }); !truthy(t185248) ? t185248 : ({ const Value t185247[] = {e_78622}; call(G.day3_2814, undefined, t185247, uint32_t(1)); }); });
}
// slide2 89785
Value w12833(const Call& c) { (void)c;     Value d_78707 = c[0]; Value dx_78708 = c[1]; 
return ({ const Value t185458 = d_78707; ({ const Value t185459[] = {regex(TX(12495), "g"), Value(function(w12834, "", 3, {dx_78708}, 2))}; invoke(t185458, NM(1659), SITE(117480), t185459, uint32_t(2)); }); });
}
// neonText 89898
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78782 = c[0]; Value P15_78783 = c[1]; Value t_78784 = c[2]; Value a2_78785 = c[3]; Value b_78786 = c[4]; Value h4_78787 = c[5]; Value col_78788 = c[6]; Value t185589 = c[7]; if (t185589.undef()) t185589 = Value(1.0); Value on14_78789 = t185589; Value t185590 = c[8]; if (t185590.undef()) t185590 = TX(11); Value al_78790 = t185590; 
double n3_78791 = (num(get(get(K2_78782, NM(207), SITE(117561)), NM(65), SITE(117562))) * num(on14_78789)); const Value t185591 = K2_78782; needObject(t185591); Value c2_78792 = get(t185591, NM(186), SITE(117563));
if (((num(h4_78787) * num(get(P15_78783, NM(302), SITE(117564)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185594 = ({ const Value t185592 = K2_78782; ({ const Value t185593[] = {Value((num(h4_78787) * num(get(P15_78783, NM(302), SITE(117565))))), Value(700.0)}; invoke(t185592, NM(586), SITE(117566), t185593, uint32_t(2)); }); }); set(c2_78792, NM(26), t185594, SITE(117567)); t185594; });
(void)({ const Value t185595 = al_78790; set(c2_78792, NM(31), t185595, SITE(117568)); t185595; });
Value q2_78793 = ({ const Value t185596[] = {Value(n3_78791), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185596, uint32_t(3)); });
if ((n3_78791 > 0.02)) {
{
(void)({ const Value t185599 = ({ const Value t185597 = K2_78782; ({ const Value t185598[] = {col_78788, Value((0.3 * n3_78791))}; invoke(t185597, NM(555), SITE(117569), t185598, uint32_t(2)); }); }); set(c2_78792, NM(289), t185599, SITE(117570)); t185599; });
(void)({ const double t185600 = 3.0; set(c2_78792, NM(290), Value(t185600), SITE(117571)); t185600; });
(void)({ const Value t185601 = c2_78792; ({ const Value t185602[] = {t_78784, ({ const Value t185603 = P15_78783; ({ const Value t185604[] = {a2_78785}; invoke(t185603, NM(477), SITE(117572), t185604, uint32_t(1)); }); }), ({ const Value t185605 = P15_78783; ({ const Value t185606[] = {b_78786}; invoke(t185605, NM(560), SITE(117573), t185606, uint32_t(1)); }); })}; invoke(t185601, NM(1896), SITE(117574), t185602, uint32_t(3)); }); });
}
}
(void)({ const Value t185619 = ({ const Value t185607 = K2_78782; ({ const Value t185608[] = {({ const Value t185609 = K2_78782; ({ const Value t185610[] = {({ const Value t185611 = K2_78782; ({ const Value t185612[] = {({ const Value t185613 = get(K2_78782, NM(207), SITE(117575)); ({ const Value t185614[] = {({ const Value t185615 = K2_78782; ({ const Value t185616[] = {col_78788, G.WHITE11_2830, Value(0.3)}; invoke(t185615, NM(556), SITE(117576), t185616, uint32_t(3)); }); })}; invoke(t185613, NM(193), SITE(117577), t185614, uint32_t(1)); }); }), get(get(K2_78782, NM(207), SITE(117578)), NM(104), SITE(117579)), Value(0.15)}; invoke(t185611, NM(556), SITE(117580), t185612, uint32_t(3)); }); }), ({ const Value t185617 = K2_78782; ({ const Value t185618[] = {col_78788, G.WHITE11_2830, Value(0.45)}; invoke(t185617, NM(556), SITE(117581), t185618, uint32_t(3)); }); }), q2_78793}; invoke(t185609, NM(556), SITE(117582), t185610, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78793) * 0.7) * (1.0 - n3_78791))))}; invoke(t185607, NM(555), SITE(117583), t185608, uint32_t(2)); }); }); set(c2_78792, NM(27), t185619, SITE(117584)); t185619; });
(void)({ const Value t185620 = c2_78792; ({ const Value t185621[] = {t_78784, ({ const Value t185622 = P15_78783; ({ const Value t185623[] = {a2_78785}; invoke(t185622, NM(477), SITE(117585), t185623, uint32_t(1)); }); }), ({ const Value t185624 = P15_78783; ({ const Value t185625[] = {b_78786}; invoke(t185624, NM(560), SITE(117586), t185625, uint32_t(1)); }); })}; invoke(t185620, NM(33), SITE(117587), t185621, uint32_t(3)); }); });
(void)({ const Value t185626 = TX(13); set(c2_78792, NM(31), t185626, SITE(117588)); t185626; });
(void)({ const double t185627 = 1.0; set(c2_78792, NM(290), Value(t185627), SITE(117589)); t185627; });
return undefined;
}
// d 91082
Value f12945(Value q2_79345, Value K2_79332, Value L5_79338) { 
return ({ const Value t187276 = K2_79332; ({ const Value t187277[] = {({ const Value t187278 = K2_79332; ({ const Value t187279[] = {({ const Value t187280 = L5_79338; ({ const Value t187281[] = {({ const Value t187282 = K2_79332; ({ const Value t187283[] = {q2_79345}; invoke(t187282, NM(1599), SITE(118560), t187283, uint32_t(1)); }); })}; invoke(t187280, NM(193), SITE(118561), t187281, uint32_t(1)); }); }), get(L5_79338, NM(104), SITE(118562)), Value((0.2 * num(get(L5_79338, NM(65), SITE(118563)))))}; invoke(t187278, NM(556), SITE(118564), t187279, uint32_t(3)); }); })}; invoke(t187276, NM(555), SITE(118565), t187277, uint32_t(1)); }); });
}
// function 92249
Value w13059(const Call& c) { (void)c;     Value a2_79898 = c[0]; Value b_79899 = c[1]; 
return Value(({ Value t188503 = element(a2_79898, 0.0); (num(t188503) - num(element(b_79899, 0.0))); }));
}
// wintry 93600
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80098 = c[0]; 
Value d_80099 = ({ const Value t188752[] = {K2_80098}; call(G.doyOf_1165, undefined, t188752, uint32_t(1)); });
return ((less(d_80099, Value(312.0), 1) || less(d_80099, Value(105.0), 0)) ? ({ const Value t188753 = global(NM(50), SITE(119467)); ({ const Value t188754[] = {({ const Value t188755 = global(NM(50), SITE(119468)); ({ const Value t188756[] = {K2_80098}; invoke(t188755, NM(1613), SITE(119469), t188756, uint32_t(1)); }); }), made(SHAPE(1018), {Value(1.0)})}; invoke(t188753, NM(55), SITE(119470), t188754, uint32_t(2)); }); }) : K2_80098);
}
// function 94706
Value w13244(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80806 = c.fn->held_()[0]; const Value T6_80808 = c.fn->held_()[1]; const Value i_80807 = c.fn->held_()[2];   
Value P15_80809 = ({ const Value t190718[] = {K2_80806, T6_80808}; call(G.kit3_2990, undefined, t190718, uint32_t(2)); }); Value q2_80810 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190719 = P15_80809; ({ const Value t190720[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80810}; invoke(t190719, NM(562), SITE(120650), t190720, uint32_t(2)); }); });
(void)({ const Value t190721 = P15_80809; ({ const Value t190722[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190721, NM(215), SITE(120651), t190722, uint32_t(2)); }); });
(void)({ const Value t190723 = P15_80809; ({ const Value t190724[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190725 = K2_80806; ({ const Value t190726[] = {({ const Value t190727 = K2_80806; ({ const Value t190728[] = {({ const Value t190729 = get(K2_80806, NM(207), SITE(120652)); ({ const Value t190730[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190729, NM(193), SITE(120653), t190730, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190731 = get(K2_80806, NM(207), SITE(120654)); ({ const Value t190732[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190731, NM(220), SITE(120655), t190732, uint32_t(4)); }); }))))}; invoke(t190727, NM(556), SITE(120656), t190728, uint32_t(3)); }); })}; invoke(t190725, NM(555), SITE(120657), t190726, uint32_t(1)); }); })}; invoke(t190723, NM(562), SITE(120658), t190724, uint32_t(2)); }); });
(void)({ const Value t190733 = P15_80809; ({ const Value t190734[] = {({ const Value t190735 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190736[] = {Value(function(w13245, "", 1, {}, 2))}; invoke(t190735, NM(16), SITE(120659), t190736, uint32_t(1)); }); }), q2_80810, Value(1.2)}; invoke(t190733, NM(210), SITE(120660), t190734, uint32_t(3)); }); });
(void)({ const Value t190737 = P15_80809; ({ const Value t190738[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80810}; invoke(t190737, NM(476), SITE(120661), t190738, uint32_t(5)); }); });
(void)({ const Value t190739 = P15_80809; ({ const Value t190740[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80809, NM(190), SITE(120662)), Value(1.0)}; invoke(t190739, NM(210), SITE(120663), t190740, uint32_t(3)); }); });
(void)({ const Value t190741 = P15_80809; ({ const Value t190742[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190741, NM(133), SITE(120664), t190742, uint32_t(4)); }); });
{
double u_80813 = (Jmod(num(get(K2_80806, NM(502), SITE(120665))), 5.0) / 5.0); double v_80814 = Jpow(Jmax(0.0, std::cos((u_80813 * G.TAU8_1155))), 10.0);
(void)({ const Value t190743 = P15_80809; ({ const Value t190744[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80814) + 1.0)), ((u_80813 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80814))}; invoke(t190743, NM(572), SITE(120666), t190744, uint32_t(5)); }); });
}
(void)({ const Value t190745 = P15_80809; ({ const Value t190746[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80810, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190745, NM(282), SITE(120667), t190746, uint32_t(8)); }); });
(void)({ const Value t190747 = P15_80809; ({ const Value t190748[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80807, NM(492), SITE(120668))}; invoke(t190747, NM(569), SITE(120669), t190748, uint32_t(9)); }); });
(void)({ const Value t190749 = P15_80809; ({ const Value t190750[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80809, NM(190), SITE(120670)), Value(1.2)}; invoke(t190749, NM(210), SITE(120671), t190750, uint32_t(3)); }); });
double s2_80811 = (0.3 * std::sin((num(get(K2_80806, NM(502), SITE(120672))) * 1.4)));
(void)({ const Value t190751 = P15_80809; ({ const Value t190752[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80811))}), listed({Value(19.0), Value((7.4 + s2_80811))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190751, NM(562), SITE(120673), t190752, uint32_t(2)); }); });
(void)({ const Value t190753[] = {P15_80809, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_3005, undefined, t190753, uint32_t(4)); });
return undefined;
}
// y 94804
Value f13256(double a2_80873) { Globals& G = *now_; 
return ((a2_80873 < 0.0) ? ({ const Value t190916[] = {Value(0.0), Value(36.0), ({ const Value t190917[] = {Value(a2_80873), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t190917, uint32_t(3)); })}; call(G.mix3_265, undefined, t190916, uint32_t(3)); }) : ({ const Value t190918[] = {Value(38.0), Value(0.0), ({ const Value t190919[] = {Value(a2_80873), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t190919, uint32_t(3)); })}; call(G.mix3_265, undefined, t190918, uint32_t(3)); }));
}
// pivot 94924
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80946 = c[0]; Value i_80947 = c[1]; Value T6_80948 = c[2]; 
Value P15_80949 = ({ const Value t191115[] = {K2_80946, T6_80948, made(SHAPE(273), {Value((less(({ const Value t191116 = T6_80948; ({ const Value t191117[] = {Value(1.0)}; invoke(t191116, NM(61), SITE(120856), t191117, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191115, uint32_t(3)); }); double n3_80950 = 6.0; double W9_80951 = 26.0; bool wet__80952 = (less(get(get(K2_80946, NM(501), SITE(120857)), NM(490), SITE(120858)), Value(4.0), 1) && less(get(({ const Value t191118 = get(K2_80946, NM(500), SITE(120859)); ({ const Value t191119[] = {get(i_80947, NM(103), SITE(120860)), Value(12.0)}; invoke(t191118, NM(81), SITE(120861), t191119, uint32_t(2)); }); }), NM(490), SITE(120862)), Value(4.0), 1));
(void)({ const Value t191120 = P15_80949; ({ const Value t191121[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191122 = K2_80946; ({ const Value t191123[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t191122, NM(584), SITE(120863), t191123, uint32_t(2)); }); }), Value(false)}; invoke(t191120, NM(562), SITE(120864), t191121, uint32_t(3)); }); });
if (wet__80952) {
{ double e_80955 = 0.0;
for (; (e_80955 < (n3_80950 * 5.0)); (e_80955 = (e_80955 + 1.0))) {
{
double a2_80956 = ((-76.0) + ((e_80955 * W9_80951) / 5.0)); Value g_80957 = ({ const Value t191125 = get(K2_80946, NM(186), SITE(120865)); ({ const Value t191126[] = {Value(0.0), ({ const Value t191127 = P15_80949; ({ const Value t191128[] = {Value(3.6)}; invoke(t191127, NM(560), SITE(120866), t191128, uint32_t(1)); }); }), Value(0.0), ({ const Value t191129 = P15_80949; ({ const Value t191130[] = {Value(0.0)}; invoke(t191129, NM(560), SITE(120867), t191130, uint32_t(1)); }); })}; invoke(t191125, NM(301), SITE(120868), t191126, uint32_t(4)); }); }); Value q2_80958 = ({ const Value t191131 = K2_80946; ({ const Value t191132[] = {get(get(K2_80946, NM(207), SITE(120869)), NM(104), SITE(120870)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_80946, NM(207), SITE(120871)), NM(576), SITE(120872))))))}; invoke(t191131, NM(556), SITE(120873), t191132, uint32_t(3)); }); }); double al_80959 = (0.16 + (0.05 * std::sin(({ double t191133 = (num(get(K2_80946, NM(502), SITE(120874))) * 2.0); (t191133 + e_80955); }))));
(void)({ const Value t191134 = g_80957; ({ const Value t191135[] = {Value(0.0), ({ const Value t191136 = K2_80946; ({ const Value t191137[] = {q2_80958, Value((al_80959 * 1.6))}; invoke(t191136, NM(555), SITE(120875), t191137, uint32_t(2)); }); })}; invoke(t191134, NM(45), SITE(120876), t191135, uint32_t(2)); }); });
(void)({ const Value t191138 = g_80957; ({ const Value t191139[] = {Value(1.0), ({ const Value t191140 = K2_80946; ({ const Value t191141[] = {q2_80958, Value(0.0)}; invoke(t191140, NM(555), SITE(120877), t191141, uint32_t(2)); }); })}; invoke(t191138, NM(45), SITE(120878), t191139, uint32_t(2)); }); });
(void)({ const Value t191142 = P15_80949; ({ const Value t191143[] = {listed({listed({Value(a2_80956), Value(3.5)}), listed({Value((a2_80956 - 3.0)), Value(0.0)}), listed({Value((a2_80956 + 3.0)), Value(0.0)})})}; invoke(t191142, NM(314), SITE(120879), t191143, uint32_t(1)); }); });
(void)({ const Value t191144 = g_80957; set(get(K2_80946, NM(186), SITE(120880)), NM(27), t191144, SITE(120881)); t191144; });
(void)({ const Value t191145 = get(K2_80946, NM(186), SITE(120882)); invoke(t191145, NM(204), SITE(120883), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_80953 = Value(array()); Value low9_80954 = Value(array());
{ double e_80960 = 0.0;
for (; (e_80960 < n3_80950); (e_80960 = (e_80960 + 1.0))) {
{
double a2_80961 = ((-78.0) + (e_80960 * W9_80951)); Value l_80962 = Value(array());
{ double q2_80963 = 0.0;
for (; (q2_80963 <= 6.0); (q2_80963 = (q2_80963 + 1.0))) {
(void)({ const Value t191148 = l_80962; ({ const Value t191149[] = {listed({Value((a2_80961 + ((q2_80963 * W9_80951) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_80963) / 6.0)))))})}; invoke(t191148, NM(2), SITE(120884), t191149, uint32_t(1)); }); });
} }
(void)({ const Value t191150 = pipe6_80953; ({ const Value t191151[] = {l_80962}; invoke(t191150, NM(2), SITE(120885), t191151, uint32_t(1)); }); });
(void)({ const Value t191152 = low9_80954; ({ Arr* t191153 = array(2); t191153->push(listed({listed({Value(a2_80961), Value(3.6)}), listed({Value((a2_80961 + (W9_80951 * 0.3))), Value(3.0)}), listed({Value((a2_80961 + (W9_80951 * 0.7))), Value(3.0)}), listed({Value((a2_80961 + W9_80951)), Value(3.6)})})); spread(t191153, ({ const Value t191154 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t191155[] = {Value(function(w13267, "", 1, {Value(a2_80961), Value(W9_80951)}, 2))}; invoke(t191154, NM(16), SITE(120886), t191155, uint32_t(1)); }); })); const Value t191153r = invoke(t191152, NM(2), SITE(120887), t191153->a, uint32_t(t191153->n)); keep(t191153); t191153r; }); });
}
} }
(void)({ const Value t191156 = P15_80949; ({ const Value t191157[] = {low9_80954, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t191156, NM(210), SITE(120888), t191157, uint32_t(3)); }); });
(void)({ const Value t191158 = P15_80949; ({ const Value t191159[] = {pipe6_80953, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80949, NM(302), SITE(120889))))))}; invoke(t191158, NM(210), SITE(120890), t191159, uint32_t(3)); }); });
{ double e_80965 = 0.0;
for (; (e_80965 <= n3_80950); (e_80965 = (e_80965 + 1.0))) {
{
double a2_80966 = ((-78.0) + (e_80965 * W9_80951));
(void)({ const Value t191161 = P15_80949; ({ const Value t191162[] = {listed({listed({listed({Value((a2_80966 - 1.9)), Value(0.7)}), listed({Value(a2_80966), Value(3.7)}), listed({Value((a2_80966 + 1.9)), Value(0.7)}), listed({Value((a2_80966 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t191161, NM(210), SITE(120891), t191162, uint32_t(3)); }); });
for (Walk t191163(listed({Value((-1.9)), Value(1.9)})); t191163.next();) { Value d_80967 = t191163.now();
(void)({ const Value t191164 = P15_80949; ({ const Value t191165[] = {add(Value(a2_80966), d_80967), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t191164, NM(349), SITE(120892), t191165, uint32_t(4)); }); });
}
(void)({ const Value t191166 = P15_80949; ({ const Value t191167[] = {Value(a2_80966), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_80965 == n3_80950) ? 0.9 : 0.0))}; invoke(t191166, NM(133), SITE(120893), t191167, uint32_t(5)); }); });
}
} }
return undefined;
}
// creek 95137
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81090 = c[0]; Value P15_81091 = c[1]; Value a2_81092 = c[2]; Value b_81093 = c[3]; Value s2_81094 = c[4]; 
double n3_81095 = 16.0; Value up6_81096 = Value(array()); Value low9_81097 = Value(array());
{ double e_81098 = 0.0;
for (; (e_81098 <= n3_81095); (e_81098 = (e_81098 + 1.0))) {
{
double u_81099 = (e_81098 / n3_81095); Value x_81100 = add(a2_81092, Value(((num(b_81093) - num(a2_81092)) * u_81099))); double w_81101 = (0.17 * Jpow(std::sin((M_PI * u_81099)), 0.5));
(void)({ const Value t191512 = up6_81096; ({ const Value t191513[] = {listed({x_81100, Value((0.05 + (w_81101 * (0.7 + (0.6 * num(({ const Value t191514[] = {s2_81094, Value(e_81098), Value(1.0)}; call(G.hash_268, undefined, t191514, uint32_t(3)); })))))))})}; invoke(t191512, NM(2), SITE(121136), t191513, uint32_t(1)); }); });
(void)({ const Value t191515 = low9_81097; ({ const Value t191516[] = {listed({x_81100, Value((0.02 - (w_81101 * (0.7 + (0.6 * num(({ const Value t191517[] = {s2_81094, Value(e_81098), Value(2.0)}; call(G.hash_268, undefined, t191517, uint32_t(3)); })))))))})}; invoke(t191515, NM(2), SITE(121137), t191516, uint32_t(1)); }); });
}
} }
(void)({ const Value t191518 = P15_81091; ({ const Value t191519[] = {({ Arr* t191520 = array(2); spread(t191520, up6_81096); spread(t191520, ({ const Value t191521 = low9_81097; invoke(t191521, NM(59), SITE(121138), nullptr, uint32_t(0)); })); Value{t191520}; }), ({ const Value t191522 = K2_81090; ({ const Value t191523[] = {({ const Value t191524 = K2_81090; ({ const Value t191525[] = {get(get(K2_81090, NM(207), SITE(121139)), NM(579), SITE(121140)), get(get(K2_81090, NM(207), SITE(121141)), NM(104), SITE(121142)), Value(0.4)}; invoke(t191524, NM(556), SITE(121143), t191525, uint32_t(3)); }); })}; invoke(t191522, NM(555), SITE(121144), t191523, uint32_t(1)); }); }), Value(false)}; invoke(t191518, NM(562), SITE(121145), t191519, uint32_t(3)); }); });
(void)({ const Value t191526 = P15_81091; ({ const Value t191527[] = {listed({listed({listed({add(a2_81092, Value(((num(b_81093) - num(a2_81092)) * 0.2))), Value(0.06)}), listed({add(a2_81092, Value(((num(b_81093) - num(a2_81092)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_81092, Value(((num(b_81093) - num(a2_81092)) * 0.55))), Value((-0.03))}), listed({add(a2_81092, Value(((num(b_81093) - num(a2_81092)) * 0.8))), Value(0.0)})})}), ({ const Value t191528 = K2_81090; ({ const Value t191529[] = {({ const Value t191530 = K2_81090; ({ const Value t191531[] = {get(get(K2_81090, NM(207), SITE(121146)), NM(579), SITE(121147)), G.WHITE3_1156, Value((0.4 * num(get(get(K2_81090, NM(207), SITE(121148)), NM(576), SITE(121149)))))}; invoke(t191530, NM(556), SITE(121150), t191531, uint32_t(3)); }); }), Value(0.7)}; invoke(t191528, NM(555), SITE(121151), t191529, uint32_t(2)); }); }), Value(0.8)}; invoke(t191526, NM(210), SITE(121152), t191527, uint32_t(3)); }); });
{ double e_81102 = 0.0;
for (; (e_81102 < 7.0); (e_81102 = (e_81102 + 1.0))) {
{
Value x_81103 = add(a2_81092, Value(({ double t191534 = (num(b_81093) - num(a2_81092)); (t191534 * (0.06 + (0.88 * num(({ const Value t191533[] = {s2_81094, Value(e_81102), Value(3.0)}; call(G.hash_268, undefined, t191533, uint32_t(3)); }))))); }))); double y_81104 = (truthy(double(i32(e_81102) & i32(1.0))) ? 0.12 : (-0.16)); double k_81105 = (0.14 + (0.16 * num(({ const Value t191535[] = {s2_81094, Value(e_81102), Value(4.0)}; call(G.hash_268, undefined, t191535, uint32_t(3)); }))));
(void)({ const Value t191536 = P15_81091; ({ const Value t191537[] = {listed({listed({Value((num(x_81103) - k_81105)), Value(y_81104)}), listed({Value((num(x_81103) - (k_81105 * 0.6))), Value((y_81104 + (k_81105 * 0.8)))}), listed({add(x_81103, Value((k_81105 * 0.5))), Value((y_81104 + (k_81105 * 0.7)))}), listed({add(x_81103, Value(k_81105)), Value(y_81104)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191536, NM(562), SITE(121153), t191537, uint32_t(2)); }); });
}
} }
return undefined;
}
// roadcyclists 95878
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81572 = c[0]; Value q2_81573 = c[1]; Value T6_81574 = c[2]; 
Value P15_81575 = f477(K2_81572, T6_81574, undefined);
(void)({ const Value t192639 = P15_81575; ({ const Value t192640[] = {({ Arr* t192641 = array(2); t192641->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192641, ({ const Value t192642 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192643[] = {Value(function(w13382, "", 1, {}, 2))}; invoke(t192642, NM(16), SITE(121850), t192643, uint32_t(1)); }); })); Value{t192641}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81574, NM(302), SITE(121851))))))}; invoke(t192639, NM(210), SITE(121852), t192640, uint32_t(3)); }); });
{ double e_81577 = 0.0;
for (; (e_81577 < 3.0); (e_81577 = (e_81577 + 1.0))) {
{
double a2_81578 = ((-2.4) + (e_81577 * 2.2));
(void)({ const Value t192645 = P15_81575; ({ const Value t192646[] = {Value((a2_81578 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192645, NM(349), SITE(121853), t192646, uint32_t(4)); }); });
(void)({ const Value t192647 = P15_81575; ({ const Value t192648[] = {Value((a2_81578 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192647, NM(349), SITE(121854), t192648, uint32_t(4)); }); });
(void)({ const Value t192649 = P15_81575; ({ const Value t192650[] = {listed({listed({listed({Value((a2_81578 - 0.5)), Value(0.34)}), listed({Value((a2_81578 - 0.15)), Value(0.85)}), listed({Value((a2_81578 + 0.38)), Value(0.85)}), listed({Value((a2_81578 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81578 - 0.15)), Value(0.85)}), listed({Value(a2_81578), Value(0.32)}), listed({Value((a2_81578 + 0.38)), Value(0.85)})})}), ({ Value t192651 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192651, e_81577); }), Value(1.4)}; invoke(t192649, NM(210), SITE(121855), t192650, uint32_t(3)); }); });
(void)({ const Value t192652 = P15_81575; ({ const Value t192653[] = {listed({listed({listed({Value((a2_81578 - 0.15)), Value(0.85)}), listed({Value((a2_81578 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81578 - 0.3)), Value(0.98)}), listed({Value((a2_81578 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81578 + 0.38)), Value(0.85)}), listed({Value((a2_81578 + 0.36)), Value(0.98)}), listed({Value((a2_81578 + 0.54)), Value(0.96)}), listed({Value((a2_81578 + 0.52)), Value(0.84)})})}), get(P15_81575, NM(190), SITE(121856)), Value(1.1)}; invoke(t192652, NM(210), SITE(121857), t192653, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192654[] = {K2_81572}; call(G.out5_3013, undefined, t192654, uint32_t(1)); }))) {
{
(void)({ const Value t192655[] = {K2_81572, q2_81573, Value(4.0), made(SHAPE(1999), {Value((-1.0)), TX(1074), Value(4.0), TX(12929), TX(12480)})}; call(G.one7_3016, undefined, t192655, uint32_t(4)); });
(void)({ const Value t192656[] = {K2_81572, q2_81573, Value(4.9), made(SHAPE(2000), {Value((-1.0)), Value(4.0), TX(12930), TX(12931)}), Value(1.0)}; call(G.one7_3016, undefined, t192656, uint32_t(5)); });
(void)({ const Value t192657[] = {K2_81572, q2_81573, Value((-4.0)), made(SHAPE(2001), {Value(1.0), TX(498), Value(4.0), TX(11781)}), Value(2.0)}; call(G.one7_3016, undefined, t192657, uint32_t(5)); });
}
}
return undefined;
}
// r 96274
Value w13429(const Call& c) { (void)c;   const Value d_81835 = c.fn->held_()[0];   
return Value((less(d_81835, Value(0.0), 1) ? 0.0 : 0.9));
}
// raftcamp 96950
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82270 = c[0]; Value i_82271 = c[1]; Value T6_82272 = c[2]; 
Value P15_82273 = ({ const Value t194503[] = {K2_82270, ({ const Value t194504[] = {K2_82270, i_82271, T6_82272}; call(G.atRoad_3034, undefined, t194504, uint32_t(3)); })}; call(G.kit4_3032, undefined, t194503, uint32_t(2)); });
{
Value G23_82278 = get(({ Value t194507 = get(K2_82270, NM(646), SITE(122981)); element(t194507, get(({ const Value t194505 = get(K2_82270, NM(500), SITE(122982)); ({ const Value t194506[] = {get(i_82271, NM(103), SITE(122983)), Value(12.0)}; invoke(t194505, NM(81), SITE(122984), t194506, uint32_t(2)); }); }), NM(650), SITE(122985))); }), NM(640), SITE(122986));
(void)({ const Value t194508 = P15_82273; ({ const Value t194509[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194510 = K2_82270; ({ const Value t194511[] = {({ const Value t194512 = K2_82270; ({ const Value t194513[] = {Value(0.0), ({ const Value t194514 = get(K2_82270, NM(207), SITE(122987)); ({ const Value t194515[] = {(truthy(({ const Value t194516 = global(NM(122), SITE(122988)); ({ const Value t194517[] = {G23_82278}; invoke(t194516, NM(785), SITE(122989), t194517, uint32_t(1)); }); })) ? G23_82278 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194514, NM(193), SITE(122990), t194515, uint32_t(1)); }); })}; invoke(t194512, NM(372), SITE(122991), t194513, uint32_t(2)); }); })}; invoke(t194510, NM(555), SITE(122992), t194511, uint32_t(1)); }); }), Value(false)}; invoke(t194508, NM(562), SITE(122993), t194509, uint32_t(3)); }); });
}
(void)f13492((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82273);
(void)f13492((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82273);
for (Walk t194518(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194518.next();) { const Value t194519 = listOf(t194518.now()); Value a2_82279 = element(t194519, 0.0); Value q2_82280 = element(t194519, 1.0);
{
(void)({ const Value t194520 = P15_82273; ({ const Value t194521[] = {listed({listed({Value((num(a2_82279) - 1.7)), Value(0.0)}), listed({Value((num(a2_82279) - 0.3)), Value(1.3)}), listed({add(a2_82279, Value(0.4)), Value(1.3)}), listed({add(a2_82279, Value(1.7)), Value(0.0)})}), q2_82280}; invoke(t194520, NM(562), SITE(122994), t194521, uint32_t(2)); }); });
(void)({ const Value t194522 = P15_82273; ({ const Value t194523[] = {listed({listed({add(a2_82279, Value(0.4)), Value(1.3)}), listed({add(a2_82279, Value(1.7)), Value(0.0)}), listed({add(a2_82279, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194522, NM(215), SITE(122995), t194523, uint32_t(2)); }); });
if (less(get(get(K2_82270, NM(207), SITE(122996)), NM(65), SITE(122997)), Value(0.3), 1)) {
(void)({ const Value t194524 = P15_82273; ({ const Value t194525[] = {a2_82279, Value(0.5), Value(2.0), G.WARM4_1157, Value(0.5)}; invoke(t194524, NM(572), SITE(122998), t194525, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194526 = P15_82273; ({ const Value t194527[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194526, NM(476), SITE(122999), t194527, uint32_t(5)); }); });
(void)({ const Value t194528 = P15_82273; ({ const Value t194529[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82273, NM(190), SITE(123000)), Value(1.0)}; invoke(t194528, NM(210), SITE(123001), t194529, uint32_t(3)); }); });
(void)({ const Value t194530 = P15_82273; ({ const Value t194531[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194530, NM(476), SITE(123002), t194531, uint32_t(5)); }); });
(void)({ const Value t194532 = P15_82273; ({ const Value t194533[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194532, NM(573), SITE(123003), t194533, uint32_t(7)); }); });
if (less(get(get(K2_82270, NM(207), SITE(123004)), NM(65), SITE(123005)), Value(0.3), 1)) {
(void)({ const Value t194534 = P15_82273; ({ const Value t194535[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194534, NM(572), SITE(123006), t194535, uint32_t(5)); }); });
}
if (less(get(get(K2_82270, NM(501), SITE(123007)), NM(489), SITE(123008)), Value(0.3), 0)) {
(void)({ const Value t194536 = listed({listed({Value((-8.0)), made(SHAPE(1964), {Value((-1.0)), TX(1076), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1581), {Value(1.0), TX(1076)})}), listed({Value(4.4), made(SHAPE(1581), {Value((-1.0)), TX(1320)})}), listed({Value(5.4), made(SHAPE(1581), {Value((-1.0)), TX(1320)})}), listed({Value(9.6), made(SHAPE(277), {Value((-1.0)), TX(1074)})})}); ({ const Value t194537[] = {Value(function(w13494, "", 2, {K2_82270, i_82271}, 2))}; invoke(t194536, NM(21), SITE(123009), t194537, uint32_t(1)); }); });
}
return undefined;
}
// snow 97282
Value w13508(const Call& c) { (void)c;     Value d_82342 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82342) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// people 98096
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82682 = c[0]; Value a2_82683 = c[1]; Value b_82684 = c[2]; Value y_82685 = c[3]; 
double n3_82686 = Jmax(3.0, Jround(((num(b_82684) - num(a2_82683)) / 0.42)));
{ double i_82687 = 0.0;
for (; (i_82687 < n3_82686); (i_82687 = (i_82687 + 1.0))) {
{
Value x_82688 = ({ Value t195037 = add(a2_82683, Value(0.2)); add(t195037, Value((({ double t195036 = ((num(b_82684) - num(a2_82683)) - 0.4); (t195036 * i_82687); }) / (n3_82686 - 1.0)))); }); Value h4_82689 = ({ Value t195039 = add(y_82685, Value(0.42)); add(t195039, Value((0.09 * num(({ const Value t195038[] = {Value(i_82687), Value(77.0)}; call(G.hash_268, undefined, t195038, uint32_t(2)); }))))); });
(void)({ const Value t195040 = c2_82682; ({ const Value t195041[] = {Value((num(x_82688) - 0.17)), y_82685}; invoke(t195040, NM(326), SITE(123189), t195041, uint32_t(2)); }); });
(void)({ const Value t195042 = c2_82682; ({ const Value t195043[] = {Value((num(x_82688) - 0.16)), Value((num(h4_82689) - 0.06))}; invoke(t195042, NM(276), SITE(123190), t195043, uint32_t(2)); }); });
(void)({ const Value t195044 = c2_82682; ({ const Value t195045[] = {Value((num(x_82688) - 0.14)), h4_82689, x_82688, h4_82689}; invoke(t195044, NM(327), SITE(123191), t195045, uint32_t(4)); }); });
(void)({ const Value t195046 = c2_82682; ({ const Value t195047[] = {add(x_82688, Value(0.15)), h4_82689, add(x_82688, Value(0.17)), Value((num(h4_82689) - 0.06))}; invoke(t195046, NM(327), SITE(123192), t195047, uint32_t(4)); }); });
(void)({ const Value t195048 = c2_82682; ({ const Value t195049[] = {add(x_82688, Value(0.18)), y_82685}; invoke(t195048, NM(276), SITE(123193), t195049, uint32_t(2)); }); });
(void)({ const Value t195050 = c2_82682; invoke(t195050, NM(277), SITE(123194), nullptr, uint32_t(0)); });
(void)({ const Value t195051 = c2_82682; ({ const Value t195052[] = {add(x_82688, Value(0.11)), add(h4_82689, Value(0.14))}; invoke(t195051, NM(326), SITE(123195), t195052, uint32_t(2)); }); });
(void)({ const Value t195053 = c2_82682; ({ const Value t195054[] = {x_82688, add(h4_82689, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3096)}; invoke(t195053, NM(275), SITE(123196), t195054, uint32_t(5)); }); });
}
} }
return Value(true);
}
// giraffes 98244
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82792 = c[0]; Value q2_82793 = c[1]; Value T6_82794 = c[2]; 
Value n3_82795 = ({ const Value t195184[] = {T6_82794, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3110, undefined, t195184, uint32_t(4)); });
if (less(({ const Value t195185 = T6_82794; ({ const Value t195186[] = {Value(3.0)}; invoke(t195185, NM(61), SITE(123270), t195186, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3002(K2_82792, q2_82793, T6_82794, TX(1791), n3_82795, 6.5, 1.3, 120.0, made(SHAPE(2020), {Value(function(w13618, "each", 1, {}, 2))}));
} else {
(void)({ double t195187 = (7.0 * num(n3_82795)); f3000(K2_82792, q2_82793, T6_82794, TX(1791), n3_82795, t195187, made(SHAPE(2025), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// rocks2 98832
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83236 = c[0]; Value P15_83237 = c[1]; Value mat5_83238 = c[2]; Value l_83239 = c[3]; Value s2_83240 = c[4]; Value t196404 = c[5]; if (t196404.undef()) t196404 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83241 = t196404; 
for (Walk t196405(l_83239); t196405.next();) { const Value t196406 = listOf(t196405.now()); Value x_83242 = element(t196406, 0.0); Value y_83243 = element(t196406, 1.0); Value r4_83244 = element(t196406, 2.0); Value t196407 = element(t196406, 3.0); if (t196407.undef()) t196407 = Value(0.8); Value k_83245 = t196407;
{
double n3_83246 = 11.0; Value g_83247 = Value(array());
{ double e_83248 = 0.0;
for (; (e_83248 < n3_83246); (e_83248 = (e_83248 + 1.0))) {
{
double a2_83249 = ({ double t196409 = (e_83248 / n3_83246); (t196409 * G.TAU39_3096); }); double q2_83250 = (num(r4_83244) * (0.9 + (0.2 * num(({ const Value t196410[] = {s2_83240, Value(e_83248), Value(Jround(({ double t196411 = (num(x_83242) * 7.0); (t196411 + (num(y_83243) * 13.0)); })))}; call(G.hash_268, undefined, t196410, uint32_t(3)); })))));
(void)({ const Value t196412 = g_83247; ({ const Value t196413[] = {listed({add(x_83242, Value((std::cos(a2_83249) * q2_83250))), Value(Jmax((-0.2), num(add(y_83243, Value(((std::sin(a2_83249) * q2_83250) * num(k_83245)))))))})}; invoke(t196412, NM(2), SITE(124050), t196413, uint32_t(1)); }); });
}
} }
(void)({ const Value t196414 = P15_83237; ({ const Value t196415[] = {g_83247, ({ const Value t196416[] = {({ const Value t196417 = K2_83236; ({ const Value t196418[] = {col_83241, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t196419[] = {s2_83240, Value(Jround(({ double t196420 = (num(x_83242) * 5.0); (t196420 + (num(r4_83244) * 9.0)); })))}; call(G.hash_268, undefined, t196419, uint32_t(2)); }))))}; invoke(t196417, NM(556), SITE(124051), t196418, uint32_t(3)); }); })}; call(mat5_83238, undefined, t196416, uint32_t(1)); })}; invoke(t196414, NM(562), SITE(124052), t196415, uint32_t(2)); }); });
(void)({ const Value t196421 = P15_83237; ({ const Value t196422[] = {listed({listed({add(x_83242, Value((num(r4_83244) * 0.15))), add(y_83243, Value(((num(r4_83244) * 0.75) * num(k_83245))))}), listed({add(x_83242, Value((num(r4_83244) * 0.7))), add(y_83243, Value(((num(r4_83244) * 0.55) * num(k_83245))))}), listed({add(x_83242, Value((num(r4_83244) * 0.95))), y_83243}), listed({add(x_83242, Value((num(r4_83244) * 0.7))), Value(Jmax((-0.2), (num(y_83243) - ((num(r4_83244) * 0.6) * num(k_83245)))))}), listed({add(x_83242, Value((num(r4_83244) * 0.1))), Value(Jmax((-0.2), (num(y_83243) - ((num(r4_83244) * 0.8) * num(k_83245)))))}), listed({add(x_83242, Value((num(r4_83244) * 0.45))), y_83243})}), ({ const Value t196423 = K2_83236; ({ const Value t196424[] = {G.BLACK10_3099, Value(0.15)}; invoke(t196423, NM(555), SITE(124053), t196424, uint32_t(2)); }); }), Value(false)}; invoke(t196421, NM(562), SITE(124054), t196422, uint32_t(3)); }); });
}
}
return undefined;
}
// function 98962
Value w13729(const Call& c) { (void)c;   const Value T6_83335 = c.fn->held_()[0]; const Value K2_83333 = c.fn->held_()[1]; const Value i_83334 = c.fn->held_()[2];   
return f13726(listed({listed({TX(1604), Value((-27.0)), Value(1.0)}), listed({TX(1605), Value((-22.0)), Value(1.0)}), listed({TX(1792), Value(22.0), Value((-1.0))}), listed({TX(1792), Value(25.0), Value((-1.0))}), listed({TX(1792), Value(29.0), Value((-1.0))}), listed({TX(13042), Value(12.0), Value((-1.0))}), listed({TX(13042), Value(14.5), Value((-1.0))}), listed({TX(1791), Value(36.0), Value((-1.0))}), listed({TX(13041), Value((-13.0)), Value(1.0)}), listed({TX(13041), Value((-10.0)), Value(1.0)}), listed({TX(1329), Value(3.0), Value(1.0)}), listed({TX(1331), Value((-38.0)), Value(1.0)})}), T6_83335, K2_83333, i_83334);
}
// r4 99921
Value f13793(double n3_83746, Value i_83736) { Globals& G = *now_; 
return ({ const Value t198153[] = {get(i_83736, NM(492), SITE(125235)), Value(n3_83746)}; call(G.hash_268, undefined, t198153, uint32_t(2)); });
}
// X 100047
double f13804(Value e_83813, Value i_83803, Value w_83805, double n3_83808) { 
return ({ double t198300 = (num(get(i_83803, NM(103), SITE(125327))) - num(w_83805)); (t198300 + (((2.0 * num(w_83805)) * num(e_83813)) / n3_83808)); });
}
// banj 101103
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84432 = c[0]; 
Value m3_84433 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84435 = 0.0;
for (; (i_84435 < 9.0); (i_84435 = (i_84435 + 1.0))) {
{
double u_84436 = ((i_84435 < 5.0) ? (((i_84435 / 4.0) * 2.0) - 1.0) : ((((i_84435 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84437 = ((i_84435 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199678[] = {s2_84432, Value(i_84435)}; call(G.hash_268, undefined, t199678, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199679[] = {s2_84432, Value(i_84435)}; call(G.hash_268, undefined, t199679, uint32_t(2)); })))) - ((0.1 * u_84436) * u_84436)));
(void)({ const Value t199680 = m3_84433; ({ const Value t199681[] = {({ const Value t199682[] = {Value(({ double t199683 = (num(s2_84432) * 5.0); (t199683 + i_84435); })), Value((u_84436 * 0.33)), Value(y_84437), Value((0.17 + (0.04 * num(({ const Value t199684[] = {s2_84432, Value(i_84435), Value(2.0)}; call(G.hash_268, undefined, t199684, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3199, undefined, t199682, uint32_t(7)); })}; invoke(t199680, NM(2), SITE(126049), t199681, uint32_t(1)); }); });
}
} }
(void)({ const Value t199685 = m3_84433; ({ const Value t199686[] = {({ const Value t199687[] = {s2_84432, Value((0.1 * (num(({ const Value t199688[] = {s2_84432, Value(9.0)}; call(G.hash_268, undefined, t199688, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3199, undefined, t199687, uint32_t(7)); })}; invoke(t199685, NM(2), SITE(126050), t199686, uint32_t(1)); }); });
Value g_84434 = ({ const Value t199689[] = {m3_84433}; call(G.many3_3195, undefined, t199689, uint32_t(1)); });
(void)({ const double t199690 = 13.0; set(g_84434, NM(56), Value(t199690), SITE(126051)); t199690; });
(void)({ const Value t199691 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84434, NM(57), t199691, SITE(126052)); t199691; });
return g_84434;
}
// market 102152
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84753 = c[0]; Value i_84754 = c[1]; Value T6_84755 = c[2]; 
const Value t200523 = T6_84755; needObject(t200523); Value r4_84756 = get(t200523, NM(61), SITE(126583)); Value y_84757 = ({ const Value t200524 = K2_84753; ({ const Value t200525[] = {({ const Value t200526[] = {K2_84753}; call(G.level_3245, undefined, t200526, uint32_t(1)); }), get(i_84754, NM(493), SITE(126584))}; invoke(t200524, NM(593), SITE(126585), t200525, uint32_t(2)); }); }); const Value t200527 = K2_84753; needObject(t200527); Value c2_84758 = get(t200527, NM(186), SITE(126586)); double n3_84759 = 9.0;
{ double j_84760 = 0.0;
for (; (j_84760 < n3_84759); (j_84760 = (j_84760 + 1.0))) {
{
double run9_84761 = ((j_84760 > 6.0) ? (Jmod((Jmod(({ double t200531 = ({ double t200529 = (num(get(K2_84753, NM(502), SITE(126587))) * 1.4); (t200529 * (truthy(double(i32(j_84760) & i32(1.0))) ? 1.0 : (-1.0))); }); (t200531 + (70.0 * num(({ const Value t200530[] = {Value(j_84760)}; call(r4_84756, undefined, t200530, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_84762 = ((j_84760 > 6.0) ? run9_84761 : ({ double t200533 = ((j_84760 - 3.0) * 8.4); (t200533 + (3.0 * num(({ const Value t200532[] = {Value(j_84760)}; call(r4_84756, undefined, t200532, uint32_t(1)); })))); })); double z_84763 = ({ Value t200535 = ({ Value t200534 = get(i_84754, NM(493), SITE(126588)); add(t200534, Value((truthy(double(i32(j_84760) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t200535) - ((j_84760 > 6.0) ? 14.0 : 0.0)); }); double m3_84764 = ({ Value t200536 = get(K2_84753, NM(116), SITE(126589)); (num(t200536) / num(add(Value(z_84763), get(K2_84753, NM(587), SITE(126590))))); }); Value P15_84765 = ({ const Value t200537[] = {K2_84753, ({ const Value t200538 = K2_84753; ({ const Value t200539[] = {add(get(i_84754, NM(103), SITE(126591)), Value(a2_84762)), Value(z_84763)}; invoke(t200538, NM(592), SITE(126592), t200539, uint32_t(2)); }); }), ({ Value t200544 = ({ const Value t200540 = K2_84753; ({ const Value t200541[] = {({ const Value t200542[] = {K2_84753}; call(G.level_3245, undefined, t200542, uint32_t(1)); }), Value(z_84763)}; invoke(t200540, NM(593), SITE(126593), t200541, uint32_t(2)); }); }); add(t200544, Value(((0.7 * std::sin(({ double t200543 = (num(get(K2_84753, NM(502), SITE(126594))) * 0.9); (t200543 + j_84760); }))) * 0.5))); }), Value(m3_84764), get(T6_84755, NM(49), SITE(126595)), Value((less(({ const Value t200545[] = {Value((20.0 + j_84760))}; call(r4_84756, undefined, t200545, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t200537, uint32_t(6)); }); bool big4_84766 = (less(({ const Value t200546[] = {Value((30.0 + j_84760))}; call(r4_84756, undefined, t200546, uint32_t(1)); }), Value(0.42), 0) && (j_84760 < 7.0));
(void)({ const double t200547 = 0.9; set(c2_84758, NM(290), Value(t200547), SITE(126596)); t200547; });
(void)({ const Value t200548[] = {K2_84753, ({ const Value t200549 = P15_84765; ({ const Value t200550[] = {Value(0.0)}; invoke(t200549, NM(477), SITE(126597), t200550, uint32_t(1)); }); }), ({ const Value t200551 = P15_84765; ({ const Value t200552[] = {Value(0.0)}; invoke(t200551, NM(560), SITE(126598), t200552, uint32_t(1)); }); }), Value(((big4_84766 ? 11.0 : 6.0) * m3_84764)), Value((0.5 * m3_84764))}; call(G.mirrorOf_3243, undefined, t200548, uint32_t(5)); });
if (big4_84766) {
{
(void)({ const Value t200553 = P15_84765; ({ const Value t200554[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t200555 = T6_84755; ({ const Value t200556[] = {({ Value t200558 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t200558, double(i32((num(({ const Value t200557[] = {Value((40.0 + j_84760))}; call(r4_84756, undefined, t200557, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200555, NM(559), SITE(126599), t200556, uint32_t(1)); }); })}; invoke(t200553, NM(747), SITE(126600), t200554, uint32_t(2)); }); });
(void)({ const Value t200559 = P15_84765; ({ const Value t200560[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t200561 = T6_84755; ({ const Value t200562[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t200561, NM(559), SITE(126601), t200562, uint32_t(1)); }); })}; invoke(t200559, NM(476), SITE(126602), t200560, uint32_t(5)); }); });
(void)({ const Value t200563 = P15_84765; ({ const Value t200564[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t200565 = T6_84755; ({ const Value t200566[] = {({ Value t200568 = G.TIN3_3232; element(t200568, double(i32((num(({ const Value t200567[] = {Value((50.0 + j_84760))}; call(r4_84756, undefined, t200567, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t200565, NM(559), SITE(126603), t200566, uint32_t(1)); }); })}; invoke(t200563, NM(562), SITE(126604), t200564, uint32_t(2)); }); });
(void)({ const Value t200569 = P15_84765; ({ const Value t200570[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t200571[] = {K2_84753, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t200571, uint32_t(3)); })}; invoke(t200569, NM(476), SITE(126605), t200570, uint32_t(5)); }); });
(void)({ const Value t200572 = P15_84765; ({ const Value t200573[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t200574 = T6_84755; ({ const Value t200575[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t200574, NM(559), SITE(126606), t200575, uint32_t(1)); }); }), Value(1.0)}; invoke(t200572, NM(210), SITE(126607), t200573, uint32_t(3)); }); });
{ double e_84767 = 0.0;
for (; (e_84767 < 3.0); (e_84767 = (e_84767 + 1.0))) {
(void)({ const Value t200577 = P15_84765; ({ const Value t200578[] = {Value((3.6 + ((e_84767 - 1.0) * 0.5))), Value((6.4 - (e_84767 * 0.7))), Value(0.42), ({ const Value t200579 = T6_84755; ({ const Value t200580[] = {({ Value t200582 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t200582, Jmod(({ double t200581 = j_84760; (t200581 + e_84767); }), 3.0)); })}; invoke(t200579, NM(559), SITE(126608), t200580, uint32_t(1)); }); })}; invoke(t200577, NM(349), SITE(126609), t200578, uint32_t(4)); }); });
} }
if (less(get(T6_84755, NM(302), SITE(126610)), Value(1.4), 1)) {
{
(void)({ const Value t200583 = P15_84765; ({ const Value t200584[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t200585 = K2_84753; ({ const Value t200586[] = {G.WHITE14_3176, Value(0.7)}; invoke(t200585, NM(555), SITE(126611), t200586, uint32_t(2)); }); })}; invoke(t200583, NM(747), SITE(126612), t200584, uint32_t(3)); }); });
(void)({ const Value t200589 = ({ const Value t200587 = T6_84755; ({ const Value t200588[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200587, NM(559), SITE(126613), t200588, uint32_t(1)); }); }); set(c2_84758, NM(27), t200589, SITE(126614)); t200589; });
(void)({ const Value t200590 = P15_84765; ({ const Value t200591[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_84758, NM(27), SITE(126615))}; invoke(t200590, NM(349), SITE(126616), t200591, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t200592[] = {K2_84753, P15_84765, Value(0.0), Value(6.4), ({ const Value t200593 = T6_84755; ({ const Value t200594[] = {({ Value t200596 = G.TEAK_3233; element(t200596, double(i32((num(({ const Value t200595[] = {Value((40.0 + j_84760))}; call(r4_84756, undefined, t200595, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200593, NM(559), SITE(126617), t200594, uint32_t(1)); }); })}; call(G.boat_3242, undefined, t200592, uint32_t(5)); });
}
if ((m3_84764 > 1.8)) {
{
{ double e_84770 = 0.0;
for (; (e_84770 < 6.0); (e_84770 = (e_84770 + 1.0))) {
(void)({ const Value t200598 = P15_84765; ({ const Value t200599[] = {Value(((big4_84766 ? 1.3 : (-1.6)) + (e_84770 * 0.42))), Value(((big4_84766 ? 1.35 : 0.62) + (double(i32(e_84770) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t200600 = T6_84755; ({ const Value t200601[] = {({ Value t200603 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200603, Jmod(({ double t200602 = j_84760; (t200602 + double(i32(e_84770) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t200600, NM(559), SITE(126618), t200601, uint32_t(1)); }); }), Value(false)}; invoke(t200598, NM(349), SITE(126619), t200599, uint32_t(5)); }); });
} }
Value px3_84768 = ({ const Value t200604 = P15_84765; ({ const Value t200605[] = {Value((big4_84766 ? 2.2 : 1.7))}; invoke(t200604, NM(477), SITE(126620), t200605, uint32_t(1)); }); }); Value Q6_84769 = ({ const Value t200606[] = {K2_84753, px3_84768, ({ const Value t200607 = P15_84765; ({ const Value t200608[] = {Value((big4_84766 ? 1.2 : 0.5))}; invoke(t200607, NM(560), SITE(126621), t200608, uint32_t(1)); }); }), Value(m3_84764), get(T6_84755, NM(49), SITE(126622)), get(P15_84765, NM(370), SITE(126623))}; call(G.pen5_3186, undefined, t200606, uint32_t(6)); });
(void)({ const Value t200609 = Q6_84769; ({ const Value t200610[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t200611 = T6_84755; ({ const Value t200612[] = {({ Value t200613 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t200613, Jmod(j_84760, 3.0)); })}; invoke(t200611, NM(559), SITE(126624), t200612, uint32_t(1)); }); })}; invoke(t200609, NM(562), SITE(126625), t200610, uint32_t(2)); }); });
(void)({ const Value t200614 = Q6_84769; ({ const Value t200615[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t200616 = T6_84755; ({ const Value t200617[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t200616, NM(559), SITE(126626), t200617, uint32_t(1)); }); })}; invoke(t200614, NM(349), SITE(126627), t200615, uint32_t(4)); }); });
(void)({ const Value t200618[] = {K2_84753, px3_84768, ({ const Value t200619 = P15_84765; ({ const Value t200620[] = {Value((big4_84766 ? 1.2 : 0.5))}; invoke(t200619, NM(560), SITE(126628), t200620, uint32_t(1)); }); }), Value(m3_84764), Value(1.1), Value(0.3), Value(z_84763)}; call(G.cone4_3235, undefined, t200618, uint32_t(7)); });
if (!big4_84766) {
(void)({ const Value t200621 = P15_84765; ({ const Value t200622[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t200623 = (num(get(K2_84753, NM(502), SITE(126629))) * 2.0); (t200623 + j_84760); })))))})})}), get(T6_84755, NM(49), SITE(126630)), Value(1.0)}; invoke(t200621, NM(210), SITE(126631), t200622, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_84753, NM(207), SITE(126632)), NM(65), SITE(126633)), Value(0.01), 1)) {
(void)({ const Value t200624[] = {K2_84753, P15_84765, listed({listed({Value((big4_84766 ? 1.2 : (-2.4))), Value((big4_84766 ? 2.6 : 1.0))})}), (truthy(Jmod(j_84760, 3.0)) ? G.KEROSENE_3231 : get(G.NEON3_3181, NM(97), SITE(126634))), Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t200624, uint32_t(6)); });
}
}
} }
(void)({ y_84757; undefined; });
return undefined;
}
// function 102594
Value w14047(const Call& c) { (void)c;   const Value K2_85079 = c.fn->held_()[0]; const Value z_85081 = c.fn->held_()[1];  Value x_85084 = c[0]; 
return ({ const Value t201610 = get(K2_85079, NM(104), SITE(127275)); ({ const Value t201611[] = {x_85084, z_85081}; invoke(t201610, NM(81), SITE(127276), t201611, uint32_t(2)); }); });
}
// function 105062
Value w14200(const Call& c) { (void)c;     Value __86319 = c[0]; Value e_86320 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86320) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86320) * 0.58)))})});
}
// lot 105640
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86563 = c[0]; Value i_86564 = c[1]; 
Value own9_86566 = f14241(i_86564, raw_86563);
if (!truthy(double(i32(num(i_86564)) & i32(1.0)))) {
return ({ const Value t205693[] = {i_86564}; call(raw_86563, undefined, t205693, uint32_t(1)); });
}
Value by3_86567 = listed({f14241(Value((num(i_86564) - 1.0)), raw_86563), f14241(add(i_86564, Value(1.0)), raw_86563)});
Value k_86568 = own9_86566;
while (truthy(({ const Value t205694 = by3_86567; ({ const Value t205695[] = {k_86568}; invoke(t205694, NM(443), SITE(129860), t205695, uint32_t(1)); }); }))) {
(void)(k_86568 = Value(Jmod(num(add(k_86568, Value(1.0))), 6.0)));
}
return (equal(k_86568, own9_86566) ? ({ const Value t205696[] = {i_86564}; call(raw_86563, undefined, t205696, uint32_t(1)); }) : Value((num(({ Value t205697 = G.LOTS2_3323; element(t205697, k_86568); })) - 0.03)));
}
// kasbah 106066
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86795 = c[0]; Value i_86796 = c[1]; Value T6_86797 = c[2]; 
const Value t206407 = T6_86797; needObject(t206407); Value r4_86798 = get(t206407, NM(61), SITE(130272)); Value P15_86799 = ({ const Value t206408[] = {K2_86795, T6_86797, ({ const Value t206409[] = {T6_86797}; call(G.flip2_3305, undefined, t206409, uint32_t(1)); }), Value(2.0)}; call(G.P02_3302, undefined, t206408, uint32_t(4)); }); Value q2_86800 = ({ Value t206411 = G.MUD_3319; element(t206411, double(i32((num(({ const Value t206410[] = {Value(2.0)}; call(r4_86798, undefined, t206410, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86801 = ({ const Value t206412 = T6_86797; ({ const Value t206413[] = {q2_86800}; invoke(t206412, NM(559), SITE(130273), t206413, uint32_t(1)); }); }); Value dk_86802 = ({ const Value t206414 = T6_86797; ({ const Value t206415[] = {({ const Value t206416 = K2_86795; ({ const Value t206417[] = {q2_86800, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t206416, NM(556), SITE(130274), t206417, uint32_t(3)); }); })}; invoke(t206414, NM(559), SITE(130275), t206415, uint32_t(1)); }); });
(void)({ const Value t206418 = P15_86799; ({ const Value t206419[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86802}; invoke(t206418, NM(476), SITE(130276), t206419, uint32_t(5)); }); });
{ double y_86803 = 0.0;
for (; (y_86803 < 2.0); (y_86803 = (y_86803 + 1.0))) {
{ double e_86804 = 0.0;
for (; (e_86804 < 5.0); (e_86804 = (e_86804 + 1.0))) {
(void)({ const Value t206422 = P15_86799; ({ const Value t206423[] = {listed({listed({Value((((-6.6) + (e_86804 * 3.0)) - 0.4)), Value((2.0 + (y_86803 * 3.0)))}), listed({Value((((-6.6) + (e_86804 * 3.0)) - 0.4)), Value((3.0 + (y_86803 * 3.0)))}), listed({Value((((-6.6) + (e_86804 * 3.0)) - 0.4)), Value((3.6 + (y_86803 * 3.0))), Value(((-6.6) + (e_86804 * 3.0))), Value((3.7 + (y_86803 * 3.0)))}), listed({Value((((-6.6) + (e_86804 * 3.0)) + 0.4)), Value((3.6 + (y_86803 * 3.0))), Value((((-6.6) + (e_86804 * 3.0)) + 0.4)), Value((3.0 + (y_86803 * 3.0)))}), listed({Value((((-6.6) + (e_86804 * 3.0)) + 0.4)), Value((2.0 + (y_86803 * 3.0)))})}), ({ const Value t206424[] = {K2_86795, ({ const Value t206425[] = {Value(({ double t206426 = (10.0 + e_86804); (t206426 + (y_86803 * 5.0)); }))}; call(r4_86798, undefined, t206425, uint32_t(1)); }), G.OIL_3301}; call(G.pane7_3185, undefined, t206424, uint32_t(3)); })}; invoke(t206422, NM(747), SITE(130277), t206423, uint32_t(2)); }); });
} }
} }
for (Walk t206427(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t206427.next();) { const Value t206428 = listOf(t206427.now()); Value a2_86805 = element(t206428, 0.0); Value h4_86806 = element(t206428, 1.0);
{
(void)({ const Value t206429 = P15_86799; ({ const Value t206430[] = {listed({listed({Value((num(a2_86805) - 2.6)), Value(0.0)}), listed({Value((num(a2_86805) - 1.9)), h4_86806}), listed({add(a2_86805, Value(1.9)), h4_86806}), listed({add(a2_86805, Value(2.6)), Value(0.0)})}), col_86801}; invoke(t206429, NM(562), SITE(130278), t206430, uint32_t(2)); }); });
for (Walk t206431(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t206431.next();) { Value d_86807 = t206431.now();
(void)({ const Value t206432 = P15_86799; ({ const Value t206433[] = {listed({listed({add(a2_86805, d_86807), h4_86806}), listed({add(add(a2_86805, d_86807), Value(0.1)), add(h4_86806, Value(0.9))}), listed({add(add(a2_86805, d_86807), Value(0.55)), add(h4_86806, Value(1.3))}), listed({add(add(a2_86805, d_86807), Value(1.0)), add(h4_86806, Value(0.9))}), listed({add(add(a2_86805, d_86807), Value(1.1)), h4_86806})}), col_86801}; invoke(t206432, NM(562), SITE(130279), t206433, uint32_t(2)); }); });
}
if (less(get(T6_86797, NM(302), SITE(130280)), Value(2.4), 1)) {
{
(void)({ const Value t206434 = P15_86799; ({ const Value t206435[] = {listed({listed({listed({Value((num(a2_86805) - 1.8)), Value((num(h4_86806) - 0.7))}), listed({add(a2_86805, Value(1.8)), Value((num(h4_86806) - 0.7))})}), listed({listed({Value((num(a2_86805) - 1.9)), Value((num(h4_86806) - 3.0))}), listed({add(a2_86805, Value(1.9)), Value((num(h4_86806) - 3.0))})})}), ({ const Value t206436[] = {K2_86795, Value(0.26)}; call(G.shade8_3304, undefined, t206436, uint32_t(2)); }), Value(0.9)}; invoke(t206434, NM(210), SITE(130281), t206435, uint32_t(3)); }); });
{ double e_86808 = 0.0;
for (; (e_86808 < 3.0); (e_86808 = (e_86808 + 1.0))) {
(void)({ const Value t206438 = P15_86799; ({ const Value t206439[] = {listed({listed({Value(({ double t206440 = (num(a2_86805) - 1.4); (t206440 + (e_86808 * 1.1)); })), Value((num(h4_86806) - 2.6))}), listed({Value(({ double t206441 = (num(a2_86805) - 0.9); (t206441 + (e_86808 * 1.1)); })), Value((num(h4_86806) - 1.1))}), listed({Value(({ double t206442 = (num(a2_86805) - 0.4); (t206442 + (e_86808 * 1.1)); })), Value((num(h4_86806) - 2.6))})}), ({ const Value t206443[] = {K2_86795, Value(0.24)}; call(G.shade8_3304, undefined, t206443, uint32_t(2)); }), Value(false)}; invoke(t206438, NM(562), SITE(130282), t206439, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t206444 = P15_86799; ({ const Value t206445[] = {Value((num(a2_86805) - 0.3)), Value((num(h4_86806) * 0.55)), Value(0.6), Value(0.9), ({ const Value t206446[] = {K2_86795, ({ const Value t206447[] = {add(a2_86805, Value(40.0))}; call(r4_86798, undefined, t206447, uint32_t(1)); }), G.OIL_3301}; call(G.pane7_3185, undefined, t206446, uint32_t(3)); })}; invoke(t206444, NM(476), SITE(130283), t206445, uint32_t(5)); }); });
}
}
(void)({ const Value t206448 = P15_86799; ({ const Value t206449[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t206450 = T6_86797; ({ const Value t206451[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206450, NM(559), SITE(130284), t206451, uint32_t(1)); }); })}; invoke(t206448, NM(747), SITE(130285), t206449, uint32_t(2)); }); });
for (Walk t206452(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t206452.next();) { Value a2_86809 = t206452.now();
(void)({ Value t206455 = ({ Value t206453 = get(i_86796, NM(103), SITE(130286)); add(t206453, Value((num(get(P15_86799, NM(370), SITE(130287))) * num(a2_86809)))); }); Value t206456 = add(get(i_86796, NM(493), SITE(130288)), Value(1.0)); double t206457 = (8.0 + (4.0 * num(({ const Value t206454[] = {add(a2_86809, Value(50.0))}; call(r4_86798, undefined, t206454, uint32_t(1)); })))); double t206458 = double(i32(num(a2_86809)) & i32(7.0)); f2999(K2_86795, TX(13189), t206455, t206456, Value(t206457), Value(t206458), get(T6_86797, NM(559), SITE(130289)), undefined, undefined); });
}
return undefined;
}
// function 106249
Value w14291(const Call& c) { (void)c;     Value __86938 = c[0]; Value e_86939 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_86939) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_86939) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_86939), 3.0))))})});
}
// nightfood 106354
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87007 = c[0]; Value i_87008 = c[1]; Value T6_87009 = c[2]; 
Value P15_87010 = ({ const Value t207128[] = {K2_87007, i_87008, T6_87009}; call(G.PT2_3303, undefined, t207128, uint32_t(3)); }); const Value t207129 = K2_87007; needObject(t207129); Value L5_87011 = get(t207129, NM(207), SITE(130688)); Value c2_87012 = get(t207129, NM(186), SITE(130689)); Value time_87013 = get(t207129, NM(502), SITE(130690)); double t_87015 = Jmod((Jmod(num(get(get(K2_87007, NM(268), SITE(130691)), NM(174), SITE(130692))), 24.0) + 24.0), 24.0); Value eve6_87016 = ({ Value t207132 = ({ const Value t207130[] = {Value(t_87015), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t207130, uint32_t(3)); }); add(t207132, Value(((t_87015 < 6.0) ? (1.0 - num(({ const Value t207131[] = {Value(t_87015), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t207131, uint32_t(3)); }))) : 0.0))); });
{ double e_87020 = 0.0;
for (; (e_87020 < 9.0); (e_87020 = (e_87020 + 1.0))) {
{
double a2_87021 = ((-22.0) + (e_87020 * 5.0));
(void)({ const Value t207134 = P15_87010; ({ const Value t207135[] = {listed({listed({listed({Value((a2_87021 + 1.9)), Value(0.8)}), listed({Value((a2_87021 + 1.9)), Value(2.7)})})}), ({ const Value t207136 = T6_87009; ({ const Value t207137[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t207136, NM(559), SITE(130693), t207137, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_87009, NM(302), SITE(130694))))))}; invoke(t207134, NM(210), SITE(130695), t207135, uint32_t(3)); }); });
(void)({ const Value t207138 = P15_87010; ({ const Value t207139[] = {listed({listed({Value((a2_87021 - 0.1)), Value(2.3)}), listed({Value((a2_87021 + 0.5)), Value(2.75)}), listed({Value((a2_87021 + 1.9)), Value(2.95)}), listed({Value((a2_87021 + 3.3)), Value(2.75)}), listed({Value((a2_87021 + 3.9)), Value(2.3)})}), ({ const Value t207140 = T6_87009; ({ const Value t207141[] = {({ Value t207142 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t207142, Jmod(e_87020, 4.0)); })}; invoke(t207140, NM(559), SITE(130696), t207141, uint32_t(1)); }); })}; invoke(t207138, NM(562), SITE(130697), t207139, uint32_t(2)); }); });
(void)({ const Value t207143 = P15_87010; ({ const Value t207144[] = {Value(a2_87021), Value(0.0), Value(3.8), Value(0.85), ({ const Value t207145 = T6_87009; ({ const Value t207146[] = {({ Value t207147 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t207147, Jmod(e_87020, 3.0)); })}; invoke(t207145, NM(559), SITE(130698), t207146, uint32_t(1)); }); })}; invoke(t207143, NM(476), SITE(130699), t207144, uint32_t(5)); }); });
if (less(eve6_87016, Value(0.3), 1)) {
{ double k_87022 = 0.0;
for (; (k_87022 < 8.0); (k_87022 = (k_87022 + 1.0))) {
(void)({ const Value t207149 = P15_87010; ({ const Value t207150[] = {Value(((a2_87021 + 0.3) + (k_87022 * 0.45))), Value(1.0), Value(0.16), ({ const Value t207151 = T6_87009; ({ const Value t207152[] = {({ Value t207154 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t207154, Jmod(({ double t207153 = e_87020; (t207153 + k_87022); }), 3.0)); })}; invoke(t207151, NM(559), SITE(130700), t207152, uint32_t(1)); }); }), Value(false)}; invoke(t207149, NM(349), SITE(130701), t207150, uint32_t(5)); }); });
} }
}
if (less(eve6_87016, Value(0.05), 1)) {
{
(void)({ const Value t207155 = P15_87010; ({ const Value t207156[] = {listed({listed({listed({Value((a2_87021 + 0.2)), Value(0.85)}), listed({Value((a2_87021 + 0.2)), Value(2.0)})})}), get(T6_87009, NM(49), SITE(130702)), Value(0.9)}; invoke(t207155, NM(210), SITE(130703), t207156, uint32_t(3)); }); });
(void)({ Value t207161 = add(add(get(i_87008, NM(103), SITE(130704)), Value(a2_87021)), Value(2.0)); Value t207162 = add(get(i_87008, NM(493), SITE(130705)), Value(0.5)); f14303(t207161, t207162, ({ Obj* t207157 = object(3); copyInto(t207157, ({ const Value t207158 = K2_87007; ({ const Value t207159[] = {({ Value t207160 = get(i_87008, NM(492), SITE(130706)); add(t207160, Value(e_87020)); })}; invoke(t207158, NM(631), SITE(130707), t207159, uint32_t(1)); }); })); t207157->put(NM(370), Value((truthy(double(i32(e_87020) & i32(1.0))) ? 1.0 : (-1.0)))); t207157->put(NM(460), TX(12929)); Value{t207157}; }), c2_87012, P15_87010, K2_87007); });
{ double q2_87023 = 0.0;
for (; (q2_87023 < 4.0); (q2_87023 = (q2_87023 + 1.0))) {
{
Value u_87024 = ({ double t207164 = q2_87023; f417(time_87013, 0.2, t207164, Value(4.0), Value((e_87020 * 0.13))); });
if ((Jmod(e_87020, 2.0) == 0.0)) {
(void)({ Value t207173 = ({ const Value t207165 = P15_87010; ({ const Value t207166[] = {add(Value((a2_87021 + 1.5)), u_87024)}; invoke(t207165, NM(477), SITE(130708), t207166, uint32_t(1)); }); }); Value t207174 = ({ const Value t207167 = P15_87010; ({ const Value t207168[] = {Value((1.2 + (4.6 * num(u_87024))))}; invoke(t207167, NM(560), SITE(130709), t207168, uint32_t(1)); }); }); double t207175 = ({ double t207169 = (0.3 + (1.3 * num(u_87024))); (t207169 * num(get(T6_87009, NM(302), SITE(130710)))); }); Value t207176 = ({ const Value t207170 = K2_87007; ({ const Value t207171[] = {get(L5_87011, NM(579), SITE(130711)), G.WARM17_3298, Value((0.4 * num(get(L5_87011, NM(65), SITE(130712)))))}; invoke(t207170, NM(556), SITE(130713), t207171, uint32_t(3)); }); }); double t207177 = ({ double t207172 = (0.36 * num(eve6_87016)); (t207172 * (1.0 - num(u_87024))); }); f425(c2_87012, t207173, t207174, t207175, t207176, Value(t207177), Value(q2_87023)); });
}
}
} }
}
}
}
} }
{ double e_87025 = 0.0;
for (; (e_87025 < 8.0); (e_87025 = (e_87025 + 1.0))) {
if ((less(eve6_87016, Value(0.3), 1) || (e_87025 < 2.0))) {
(void)({ double t207188 = ({ double t207181 = ({ double t207179 = (num(get(i_87008, NM(103), SITE(130714))) - 20.0); (t207179 + (e_87025 * 5.6)); }); (t207181 + (1.6 * std::sin(({ double t207180 = (num(time_87013) * 0.15); (t207180 + (e_87025 * 2.0)); })))); }); double t207189 = (num(get(i_87008, NM(493), SITE(130715))) - 1.8); f14303(Value(t207188), Value(t207189), ({ Obj* t207182 = object(3); copyInto(t207182, ({ const Value t207183 = K2_87007; ({ const Value t207184[] = {Value(({ double t207185 = Jmod(num(get(i_87008, NM(492), SITE(130716))), 50.0); (t207185 + e_87025); }))}; invoke(t207183, NM(631), SITE(130717), t207184, uint32_t(1)); }); })); t207182->put(NM(370), Value(((std::cos(({ double t207186 = (num(time_87013) * 0.15); (t207186 + (e_87025 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t207182->put(NM(496), (truthy(Jmod(e_87025, 3.0)) ? Value(({ double t207187 = (num(time_87013) * 2.4); (t207187 + e_87025); })) : ({ 0.0; undefined; }))); Value{t207182}; }), c2_87012, P15_87010, K2_87007); });
}
} }
for (Walk t207190(listed({Value((-26.0)), Value(25.0)})); t207190.next();) { Value a2_87026 = t207190.now();
(void)({ Value t207193 = add(get(i_87008, NM(103), SITE(130718)), a2_87026); Value t207194 = get(i_87008, NM(493), SITE(130719)); double t207195 = double(i32(num(a2_87026)) & i32(7.0)); Value t207196 = get(T6_87009, NM(559), SITE(130720)); Value t207197 = ({ 0.0; undefined; }); f2999(K2_87007, TX(2239), t207193, t207194, Value(10.0), Value(t207195), t207196, t207197, ({ const Value t207191 = P15_87010; ({ const Value t207192[] = {Value(0.0)}; invoke(t207191, NM(560), SITE(130721), t207192, uint32_t(1)); }); })); });
}
if (less(get(L5_87011, NM(65), SITE(130722)), Value(0.01), 1)) {
{
(void)({ const Value t207198[] = {K2_87007, P15_87010, ({ const Value t207199 = global(NM(122), SITE(130723)); ({ const Value t207200[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14304, "", 2, {}, 2))}; invoke(t207199, NM(123), SITE(130724), t207200, uint32_t(2)); }); }), G.OIL_3301, eve6_87016, Value(2.4)}; call(G.lampRow_3246, undefined, t207198, uint32_t(6)); });
(void)({ const Value t207201[] = {K2_87007, ({ const Value t207202 = P15_87010; ({ const Value t207203[] = {Value(0.0)}; invoke(t207202, NM(477), SITE(130725), t207203, uint32_t(1)); }); }), ({ const Value t207204 = P15_87010; ({ const Value t207205[] = {Value(2.0)}; invoke(t207204, NM(560), SITE(130726), t207205, uint32_t(1)); }); }), Value((25.0 * num(get(T6_87009, NM(302), SITE(130727))))), G.OIL_3301, Value(({ double t207206 = (0.3 * num(eve6_87016)); (t207206 * num(get(L5_87011, NM(65), SITE(130728)))); }))}; call(G.glow3_3187, undefined, t207201, uint32_t(6)); });
}
}
return undefined;
}
// roof6 108453
Value f14473(double a2_87665, double y_87666, double h4_87667, double k_87668, Value P15_87652, Value red_87656, Value rim4_87657, Value T6_87651, Value gold2_87655) { 
(void)({ const Value t208760 = P15_87652; ({ const Value t208761[] = {listed({listed({Value((-a2_87665)), Value(y_87666)}), listed({Value(((-a2_87665) + (h4_87667 * k_87668))), Value((y_87666 + h4_87667))}), listed({Value((a2_87665 - (h4_87667 * k_87668))), Value((y_87666 + h4_87667))}), listed({Value(a2_87665), Value(y_87666)})}), red_87656}; invoke(t208760, NM(562), SITE(131658), t208761, uint32_t(2)); }); });
(void)({ const Value t208762 = P15_87652; ({ const Value t208763[] = {listed({listed({listed({Value(((-a2_87665) + 0.3)), Value((y_87666 + 0.35))}), listed({Value((a2_87665 - 0.3)), Value((y_87666 + 0.35))})})}), rim4_87657, Value(Jmax(1.4, (0.5 * num(get(T6_87651, NM(302), SITE(131659))))))}; invoke(t208762, NM(210), SITE(131660), t208763, uint32_t(3)); }); });
for (Walk t208764(listed({Value((-1.0)), Value(1.0)})); t208764.next();) { Value d_87669 = t208764.now();
(void)({ const Value t208765 = P15_87652; ({ const Value t208766[] = {listed({listed({Value((num(d_87669) * (a2_87665 - 0.3))), Value(y_87666)}), listed({Value((num(d_87669) * (a2_87665 + 1.2))), Value((y_87666 + 0.2)), Value((num(d_87669) * (a2_87665 + 1.7))), Value((y_87666 + 2.2))})}), null, gold2_87655, Value(Jmax(1.4, (0.24 * num(get(T6_87651, NM(302), SITE(131661))))))}; invoke(t208765, NM(747), SITE(131662), t208766, uint32_t(4)); }); });
}
return undefined;
}
// gatorpark 110431
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88360 = c[0]; Value i_88361 = c[1]; Value T6_88362 = c[2]; 
Value P15_88363 = ({ const Value t210441[] = {K2_88360, i_88361, T6_88362}; call(G.begin_3433, undefined, t210441, uint32_t(3)); }); Value mat5_88364 = ({ const Value t210442[] = {K2_88360}; call(G.near6_3183, undefined, t210442, uint32_t(1)); }); Value g_88365 = ({ const Value t210443[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88364, undefined, t210443, uint32_t(1)); }); Value dk_88366 = ({ const Value t210444[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88364, undefined, t210444, uint32_t(1)); }); const Value t210445 = K2_88360; needObject(t210445); Value L5_88367 = get(t210445, NM(207), SITE(132589));
(void)({ const Value t210446 = P15_88363; ({ const Value t210447[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t210448[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88364, undefined, t210448, uint32_t(1)); })}; invoke(t210446, NM(476), SITE(132590), t210447, uint32_t(5)); }); });
(void)({ const Value t210449 = P15_88363; ({ const Value t210450[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t210451[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88364, undefined, t210451, uint32_t(1)); })}; invoke(t210449, NM(562), SITE(132591), t210450, uint32_t(2)); }); });
(void)({ const Value t210452 = P15_88363; ({ const Value t210453[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210454[] = {K2_88360, Value(0.3)}; call(G.pane7_3185, undefined, t210454, uint32_t(2)); })}; invoke(t210452, NM(476), SITE(132592), t210453, uint32_t(5)); }); });
(void)({ const Value t210455 = P15_88363; ({ const Value t210456[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t210457[] = {K2_88360, Value(0.5)}; call(G.pane7_3185, undefined, t210457, uint32_t(2)); })}; invoke(t210455, NM(476), SITE(132593), t210456, uint32_t(5)); }); });
(void)({ const Value t210458 = P15_88363; ({ const Value t210459[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t210460 = K2_88360; ({ const Value t210461[] = {({ const Value t210462 = K2_88360; ({ const Value t210463[] = {({ const Value t210464 = L5_88367; ({ const Value t210465[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t210464, NM(193), SITE(132594), t210465, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88367, NM(65), SITE(132595)))))}; invoke(t210462, NM(556), SITE(132596), t210463, uint32_t(3)); }); })}; invoke(t210460, NM(555), SITE(132597), t210461, uint32_t(1)); }); })}; invoke(t210458, NM(476), SITE(132598), t210459, uint32_t(5)); }); });
(void)({ const Value t210466 = P15_88363; ({ const Value t210467[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88365}; invoke(t210466, NM(747), SITE(132599), t210467, uint32_t(2)); }); });
{ double e_88368 = 0.0;
for (; (e_88368 < 9.0); (e_88368 = (e_88368 + 1.0))) {
{
double x_88369 = ((-5.7) + (e_88368 * 1.28));
(void)({ const Value t210469 = P15_88363; ({ const Value t210470[] = {listed({listed({Value(x_88369), Value((4.5 - ((0.28 * std::fabs((e_88368 - 4.0))) * 0.5)))}), listed({Value((x_88369 + 0.5)), Value(3.2)}), listed({Value((x_88369 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88368 - 3.4))) * 0.5)))})}), ({ const Value t210471[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88364, undefined, t210471, uint32_t(1)); })}; invoke(t210469, NM(562), SITE(132600), t210470, uint32_t(2)); }); });
}
} }
for (Walk t210472(listed({Value((-1.9)), Value(4.2)})); t210472.next();) { Value x_88370 = t210472.now();
{
(void)({ const Value t210473 = P15_88363; ({ const Value t210474[] = {x_88370, Value(7.8), Value(0.9), ({ const Value t210475[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88364, undefined, t210475, uint32_t(1)); })}; invoke(t210473, NM(349), SITE(132601), t210474, uint32_t(4)); }); });
(void)({ const Value t210476 = P15_88363; ({ const Value t210477[] = {listed({listed({Value((num(x_88370) - 0.16)), Value(7.1)}), listed({x_88370, Value(8.5)}), listed({add(x_88370, Value(0.16)), Value(7.1)})}), ({ const Value t210478 = K2_88360; ({ const Value t210479[] = {G.BLACK15_3424}; invoke(t210478, NM(555), SITE(132602), t210479, uint32_t(1)); }); }), Value(false)}; invoke(t210476, NM(562), SITE(132603), t210477, uint32_t(3)); }); });
if (less(get(L5_88367, NM(65), SITE(132604)), Value(0.05), 1)) {
(void)({ const Value t210480[] = {K2_88360, ({ const Value t210481 = P15_88363; ({ const Value t210482[] = {x_88370}; invoke(t210481, NM(477), SITE(132605), t210482, uint32_t(1)); }); }), ({ const Value t210483 = P15_88363; ({ const Value t210484[] = {Value(7.8)}; invoke(t210483, NM(560), SITE(132606), t210484, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88363, NM(302), SITE(132607))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88367, NM(65), SITE(132608)))))}; call(G.glow3_3187, undefined, t210480, uint32_t(6)); });
}
}
}
(void)({ const Value t210485 = P15_88363; ({ const Value t210486[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88366, Value(2.0)}; invoke(t210485, NM(210), SITE(132609), t210486, uint32_t(3)); }); });
(void)({ const Value t210487 = P15_88363; ({ const Value t210488[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t210489[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88364, undefined, t210489, uint32_t(1)); })}; invoke(t210487, NM(476), SITE(132610), t210488, uint32_t(5)); }); });
(void)({ const Value t210490 = P15_88363; ({ const Value t210491[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88365, Value(2.0)}; invoke(t210490, NM(210), SITE(132611), t210491, uint32_t(3)); }); });
(void)({ const Value t210492 = P15_88363; ({ const Value t210493[] = {TX(13359), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210494 = K2_88360; ({ const Value t210495[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210494, NM(555), SITE(132612), t210495, uint32_t(1)); }); })}; invoke(t210492, NM(39), SITE(132613), t210493, uint32_t(5)); }); });
(void)({ const Value t210496 = P15_88363; ({ const Value t210497[] = {TX(13360), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210498 = K2_88360; ({ const Value t210499[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210498, NM(555), SITE(132614), t210499, uint32_t(1)); }); })}; invoke(t210496, NM(39), SITE(132615), t210497, uint32_t(5)); }); });
(void)({ const Value t210500[] = {K2_88360, P15_88363, ({ const Value t210501 = global(NM(122), SITE(132616)); ({ const Value t210502[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14620, "", 2, {}, 2))}; invoke(t210501, NM(123), SITE(132617), t210502, uint32_t(2)); }); }), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210500, uint32_t(4)); });
(void)({ const Value t210503[] = {K2_88360, i_88361, Value((num(get(i_88361, NM(493), SITE(132618))) - 4.0)), listed({listed({Value(12.0), TX(11711), TX(11992), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210504 = G.COATS5_3438; element(t210504, Jmod(num(get(i_88361, NM(492), SITE(132619))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3436, undefined, t210503, uint32_t(4)); });
return undefined;
}
// function 110464
Value w14622(const Call& c) { (void)c;     Value x_88378 = c[0]; 
return listed({listed({x_88378, Value(19.6)}), listed({x_88378, Value(22.0)})});
}
// photographer 111048
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88795 = c[0]; Value q2_88796 = c[1]; Value T6_88797 = c[2]; 
(void)({ const Value t211813 = K2_88795; ({ const Value t211814[] = {Value((num(get(q2_88796, NM(103), SITE(133431))) - 2.6)), get(q2_88796, NM(493), SITE(133432)), ({ Obj* t211815 = object(3); copyInto(t211815, ({ const Value t211816 = K2_88795; ({ const Value t211817[] = {get(q2_88796, NM(495), SITE(133433))}; invoke(t211816, NM(631), SITE(133434), t211817, uint32_t(1)); }); })); t211815->put(NM(84), TX(1075)); t211815->put(NM(370), Value(1.0)); Value{t211815}; })}; invoke(t211813, NM(505), SITE(133435), t211814, uint32_t(3)); }); });
(void)({ const Value t211818 = K2_88795; ({ const Value t211819[] = {add(get(q2_88796, NM(103), SITE(133436)), Value(1.6)), get(q2_88796, NM(493), SITE(133437)), ({ Obj* t211820 = object(6); copyInto(t211820, ({ const Value t211821 = K2_88795; ({ const Value t211822[] = {add(get(q2_88796, NM(495), SITE(133438)), Value(3.0))}; invoke(t211821, NM(631), SITE(133439), t211822, uint32_t(1)); }); })); t211820->put(NM(460), TX(13411)); t211820->put(NM(258), TX(13411)); t211820->put(NM(361), TX(1413)); t211820->put(NM(502), Value((num(get(K2_88795, NM(502), SITE(133440))) * 0.3))); t211820->put(NM(370), Value((-1.0))); Value{t211820}; })}; invoke(t211818, NM(505), SITE(133441), t211819, uint32_t(3)); }); });
Value P15_88798 = ({ const Value t211823[] = {K2_88795, T6_88797}; call(G.small6_3434, undefined, t211823, uint32_t(2)); });
(void)({ const Value t211824 = P15_88798; ({ const Value t211825[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88797, NM(190), SITE(133442)), Value(1.0)}; invoke(t211824, NM(210), SITE(133443), t211825, uint32_t(3)); }); });
(void)({ const Value t211826 = P15_88798; ({ const Value t211827[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t211828 = T6_88797; ({ const Value t211829[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211828, NM(204), SITE(133444), t211829, uint32_t(1)); }); })}; invoke(t211826, NM(562), SITE(133445), t211827, uint32_t(2)); }); });
return undefined;
}
// tarpon 111083
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88819 = c[0]; Value q2_88820 = c[1]; Value T6_88821 = c[2]; 
double t_88822 = Jmod(num(({ double t211893 = (num(get(K2_88819, NM(502), SITE(133496))) * 0.16); add(Value(t211893), ({ const Value t211891 = T6_88821; ({ const Value t211892[] = {Value(1.0)}; invoke(t211891, NM(61), SITE(133497), t211892, uint32_t(1)); }); })); })), 1.0); double u_88823 = (t_88822 / 0.13);
if ((u_88823 > 1.0)) {
return undefined;
}
Value z_88824 = get(q2_88820, NM(493), SITE(133498)); double m3_88825 = ({ Value t211894 = get(K2_88819, NM(116), SITE(133499)); (num(t211894) / num(add(z_88824, get(K2_88819, NM(587), SITE(133500))))); }); const Value t211895 = K2_88819; needObject(t211895); Value c2_88826 = get(t211895, NM(186), SITE(133501)); Value x_88827 = ({ const Value t211896 = K2_88819; ({ const Value t211897[] = {add(get(q2_88820, NM(103), SITE(133502)), Value((u_88823 * 2.0))), z_88824}; invoke(t211896, NM(592), SITE(133503), t211897, uint32_t(2)); }); }); Value y_88828 = ({ const Value t211898 = K2_88819; ({ const Value t211899[] = {Value(0.0), z_88824}; invoke(t211898, NM(593), SITE(133504), t211899, uint32_t(2)); }); });
(void)({ const Value t211900 = c2_88826; invoke(t211900, NM(35), SITE(133505), nullptr, uint32_t(0)); });
(void)({ const Value t211901 = c2_88826; invoke(t211901, NM(119), SITE(133506), nullptr, uint32_t(0)); });
(void)({ const Value t211902 = c2_88826; ({ const Value t211903[] = {Value((num(x_88827) - 60.0)), Value((num(y_88828) - 90.0)), Value(120.0), Value(90.0)}; invoke(t211902, NM(120), SITE(133507), t211903, uint32_t(4)); }); });
(void)({ const Value t211904 = c2_88826; invoke(t211904, NM(121), SITE(133508), nullptr, uint32_t(0)); });
(void)({ const Value t211905 = c2_88826; ({ const Value t211906[] = {x_88827, Value((num(y_88828) - (((std::sin((M_PI * u_88823)) * 1.7) - 0.3) * m3_88825)))}; invoke(t211905, NM(187), SITE(133509), t211906, uint32_t(2)); }); });
(void)({ const Value t211907 = c2_88826; ({ const Value t211908[] = {Value(((-1.1) * std::cos((M_PI * u_88823))))}; invoke(t211907, NM(279), SITE(133510), t211908, uint32_t(1)); }); });
Value P15_88829 = ({ const Value t211909[] = {K2_88819, Value(0.0), Value(0.0), Value(m3_88825), get(T6_88821, NM(190), SITE(133511))}; call(G.pen5_3186, undefined, t211909, uint32_t(5)); });
(void)({ const Value t211910 = P15_88829; ({ const Value t211911[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t211912 = T6_88821; ({ const Value t211913[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t211912, NM(204), SITE(133512), t211913, uint32_t(1)); }); })}; invoke(t211910, NM(747), SITE(133513), t211911, uint32_t(2)); }); });
(void)({ const Value t211914 = c2_88826; invoke(t211914, NM(40), SITE(133514), nullptr, uint32_t(0)); });
(void)({ Value t211918 = get(K2_88819, NM(186), SITE(133518)); ({ const Value t211917 = ({ const Value t211915 = K2_88819; ({ const Value t211916[] = {G.WHITE17_3422, Value((0.5 * num(get(get(K2_88819, NM(207), SITE(133515)), NM(576), SITE(133516)))))}; invoke(t211915, NM(555), SITE(133517), t211916, uint32_t(2)); }); }); set(t211918, NM(27), t211917, SITE(133519)); t211917; }); });
(void)({ const Value t211919 = get(K2_88819, NM(186), SITE(133520)); ({ const Value t211920[] = {Value((num(x_88827) - m3_88825)), Value((num(y_88828) - 1.0)), Value((2.0 * m3_88825)), Value(1.4)}; invoke(t211919, NM(46), SITE(133521), t211920, uint32_t(4)); }); });
return undefined;
}
// lev_ 111424
Value w14718(const Call& c) { (void)c;     Value K2_89095 = c[0]; Value X_89096 = c[1]; 
return ({ Value t212745 = ({ const Value t212742 = ({ const Value t212741 = ({ Value t212734; t212734 = ({ const Value t212736 = get(({ Value t212735 = get(K2_89095, NM(646), SITE(134082)); element(t212735, get(K2_89095, NM(647), SITE(134083))); }), NM(701), SITE(134084)); if (t212736.none()) goto L212733; get(t212736, NM(702), SITE(134085)); }); L212733: t212734; }); truthy(t212741) ? t212741 : ({ Value t212738; t212738 = ({ const Value t212740 = get(({ Value t212739 = get(K2_89095, NM(646), SITE(134086)); element(t212739, get(K2_89095, NM(649), SITE(134087))); }), NM(701), SITE(134088)); if (t212740.none()) goto L212737; get(t212740, NM(702), SITE(134089)); }); L212737: t212738; }); }); truthy(t212742) ? t212742 : Value(0.0); }); add(t212745, Value(Jmax(0.0, (num(({ const Value t212743 = get(K2_89095, NM(500), SITE(134090)); ({ const Value t212744[] = {X_89096}; invoke(t212743, NM(42), SITE(134091), t212744, uint32_t(1)); }); })) - 5.5)))); });
}
// s2 112499
Value f14767(double x_89352, double y_89353, double lean6_89348) { 
return listed({Value((x_89352 + (y_89353 * lean6_89348))), Value(y_89353)});
}
// function 112620
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value __89436 = c[0]; Value e_89437 = c[1]; 
double a2_89438 = ({ double t213604 = (num(e_89437) / 10.0); (t213604 * G.TAU45_3487); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89438) * 1.3))), Value((2.0 + (std::sin(a2_89438) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89438) * 1.65))), Value((2.0 + (std::sin(a2_89438) * 1.65)))})});
}
// function 113486
Value w14866(const Call& c) { (void)c;     Value x_90050 = c[0]; 
return f14863(listed({listed({add(x_90050, Value(0.5)), Value(0.4)}), listed({add(x_90050, Value(0.5)), Value(13.0)})}));
}
// S02 113585
Value w14871(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90098 = c[0]; Value T6_90099 = c[1]; Value t215858 = c[2]; if (t215858.undef()) t215858 = Value(1.0); Value dir_90100 = t215858; 
(void)({ const double t215859 = 0.9; set(get(K2_90098, NM(186), SITE(135741)), NM(290), Value(t215859), SITE(135742)); t215859; });
return ({ const Value t215860[] = {K2_90098, get(T6_90099, NM(7), SITE(135743)), get(T6_90099, NM(8), SITE(135744)), get(T6_90099, NM(302), SITE(135745)), get(T6_90099, NM(190), SITE(135746)), dir_90100}; call(G.pen5_3186, undefined, t215860, uint32_t(6)); });
}
// ends3 115267
Value w15019(const Call& c) { (void)c;     Value q2_90635 = c[0]; 
return (less(get(q2_90635, NM(271), SITE(136460)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_90635, NM(271), SITE(136459)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// crates 116677
Value w15180(const Call& c) { (void)c;     Value E2_91417 = c[0]; 
(void)({ const Value t218662 = E2_91417; ({ const Value t218663[] = {TX(2326), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91417, NM(495), SITE(137320)))) & i32(3.0)))}; invoke(t218662, NM(716), SITE(137321), t218663, uint32_t(6)); }); });
if (less(get(E2_91417, NM(1136), SITE(137322)), Value(0.3), 1)) {
(void)({ const Value t218664 = E2_91417; ({ const Value t218665[] = {Value(1.0), Value(1.9), made(SHAPE(2160), {TX(1375), TX(1384), Value((-1.0)), TX(11722), Value(0.0)})}; invoke(t218664, NM(425), SITE(137323), t218665, uint32_t(3)); }); });
}
return undefined;
}
// css32 117378
Value w15232(const Call& c) { (void)c;     Value q2_91579 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91579, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91579, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91579, 2.0))) | i32(0.0))), TX(22)});
}
// roof 118611
Value w15266(const Call& c) { (void)c;   const Value h4_91676 = c.fn->held_()[0]; const Value w_91665 = c.fn->held_()[1];  Value X_91678 = c[0]; Value z_91679 = c[1]; 
return Value(f3414(h4_91676, X_91678, z_91679, get(w_91665, NM(492), SITE(137689))));
}
// space 118636
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value y_91690 = c[0]; 
return ({ const Value t219161[] = {G.LOW7_3741, G.TOP4_3740, ({ const Value t219162[] = {y_91690, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219162, uint32_t(3)); })}; call(G.mixc3_2567, undefined, t219161, uint32_t(3)); });
}
// F 119744
Value w15320(const Call& c) { (void)c;     Value h4_91879 = c[0]; Value t219605 = c[1]; if (t219605.undef()) t219605 = Value(700.0); Value w2_91880 = t219605; 
return glue({w2_91880, TX(67), h4_91879, TX(5374)});
}
// onto3 119745
Value w15325(const Call& c) { (void)c;     Value B14_91887 = c[0]; Value f3_91888 = c[1]; 
const Value t219610 = B14_91887; needObject(t219610); Value c2_91889 = get(t219610, NM(186), SITE(137906));
(void)({ const Value t219611 = c2_91889; invoke(t219611, NM(35), SITE(137907), nullptr, uint32_t(0)); });
(void)({ const Value t219612 = c2_91889; ({ const Value t219613[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219612, NM(188), SITE(137908), t219613, uint32_t(2)); }); });
{ Finally fin_219614([&] {
(void)({ const Value t219615 = c2_91889; invoke(t219615, NM(40), SITE(137909), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219616[] = {c2_91889}; call(f3_91888, undefined, t219616, uint32_t(1)); });
}
}
return undefined;
}
// sugi 122208
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93098 = c[0]; 
Value m3_93099 = listed({({ const Value t222658[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3196, undefined, t222658, uint32_t(6)); })}); double n3_93100 = 9.0;
{ double i_93102 = 0.0;
for (; (i_93102 < n3_93100); (i_93102 = (i_93102 + 1.0))) {
{
double u_93103 = (i_93102 / (n3_93100 - 1.0)); double w_93104 = ((0.15 * Jpow((1.0 - u_93103), 0.72)) + 0.018);
for (Walk t222660(listed({Value((-1.0)), Value(1.0)})); t222660.next();) { Value d_93105 = t222660.now();
(void)({ const Value t222661 = m3_93099; ({ const Value t222662[] = {({ const Value t222663[] = {add(Value(({ double t222664 = (num(s2_93098) * 7.0); (t222664 + (i_93102 * 3.0)); })), d_93105), Value(({ double t222666 = (num(d_93105) * w_93104); (t222666 * (0.42 + (0.3 * num(({ const Value t222665[] = {s2_93098, Value(i_93102), add(d_93105, Value(2.0))}; call(G.hash_268, undefined, t222665, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_93103))), Value((w_93104 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3199, undefined, t222663, uint32_t(7)); })}; invoke(t222661, NM(2), SITE(139686), t222662, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222667 = m3_93099; ({ const Value t222668[] = {({ const Value t222669[] = {s2_93098, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3199, undefined, t222669, uint32_t(7)); })}; invoke(t222667, NM(2), SITE(139687), t222668, uint32_t(1)); }); });
Value g_93101 = ({ const Value t222670[] = {m3_93099}; call(G.many3_3195, undefined, t222670, uint32_t(1)); });
(void)({ const Value t222671 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_93101, NM(52), t222671, SITE(139688)); t222671; });
(void)({ const double t222672 = 24.0; set(g_93101, NM(56), Value(t222672), SITE(139689)); t222672; });
(void)({ const Value t222673 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_93101, NM(57), t222673, SITE(139690)); t222673; });
return g_93101;
}
// function 122346
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93220 = c[0]; 
return ({ const Value t222819[] = {add(s2_93220, Value(4.0))}; call(G.thicket_3213, undefined, t222819, uint32_t(1)); });
}
// function 124126
Value w15638(const Call& c) { (void)c;   const double a2_93597 = num(c.fn->held_()[0]); const double W9_93595 = num(c.fn->held_()[1]); const Value b_93587 = c.fn->held_()[2]; const Value h4_93588 = c.fn->held_()[3];  Value __93599 = c[0]; Value i_93600 = c[1]; 
return listed({listed({Value(((a2_93597 + 0.2) + ((num(i_93600) * (W9_93595 - 0.4)) / 4.0))), add(b_93587, Value((num(h4_93588) * 0.36)))}), listed({Value(((a2_93597 + 0.2) + ((num(i_93600) * (W9_93595 - 0.4)) / 4.0))), add(b_93587, Value((num(h4_93588) * 0.7)))})});
}
// squidboats 125641
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94152 = c[0]; Value i_94153 = c[1]; Value T6_94154 = c[2]; 
const Value t224942 = K2_94152; needObject(t224942); Value L5_94155 = get(t224942, NM(207), SITE(140801)); Value y_94156 = ({ const Value t224943 = K2_94152; ({ const Value t224944[] = {Value(0.0), get(i_94153, NM(493), SITE(140802))}; invoke(t224943, NM(593), SITE(140803), t224944, uint32_t(2)); }); }); double n3_94157 = 7.0;
{ double e_94158 = 0.0;
for (; (e_94158 < n3_94157); (e_94158 = (e_94158 + 1.0))) {
{
Value x_94159 = ({ Value t224950 = get(T6_94154, NM(477), SITE(140804)); add(t224950, Value(({ double t224949 = ({ double t224948 = ((e_94158 - (n3_94157 / 2.0)) * 230.0); (t224948 + (170.0 * num(({ const Value t224946 = T6_94154; ({ const Value t224947[] = {Value(e_94158)}; invoke(t224946, NM(61), SITE(140805), t224947, uint32_t(1)); }); })))); }); (t224949 * num(get(T6_94154, NM(302), SITE(140806)))); }))); });
if (less(({ const Value t224951[] = {K2_94152}; call(G.eve3_3916, undefined, t224951, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t224955 = get(K2_94152, NM(186), SITE(140808)); ({ const Value t224954 = ({ const Value t224952 = T6_94154; ({ const Value t224953[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t224952, NM(559), SITE(140807), t224953, uint32_t(1)); }); }); set(t224955, NM(27), t224954, SITE(140809)); t224954; }); });
(void)({ const Value t224956 = get(K2_94152, NM(186), SITE(140810)); ({ const Value t224957[] = {Value((num(x_94159) - 2.6)), Value((num(y_94156) - 1.8)), Value(5.2), Value(1.8)}; invoke(t224956, NM(46), SITE(140811), t224957, uint32_t(4)); }); });
}
}
if (less(({ const Value t224958[] = {K2_94152}; call(G.eve3_3916, undefined, t224958, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t224959[] = {K2_94152, x_94159, Value((num(y_94156) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t224960[] = {K2_94152}; call(G.eve3_3916, undefined, t224960, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t224959, uint32_t(6)); });
(void)({ Value t224965 = get(K2_94152, NM(186), SITE(140813)); ({ const Value t224964 = ({ const Value t224961 = K2_94152; ({ const Value t224962[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t224963[] = {K2_94152}; call(G.eve3_3916, undefined, t224963, uint32_t(1)); })}; invoke(t224961, NM(555), SITE(140812), t224962, uint32_t(2)); }); }); set(t224965, NM(27), t224964, SITE(140814)); t224964; }); });
(void)({ const Value t224966 = get(K2_94152, NM(186), SITE(140815)); ({ const Value t224967[] = {Value((num(x_94159) - 2.4)), Value((num(y_94156) - 2.8)), Value(4.8), Value(1.4)}; invoke(t224966, NM(46), SITE(140816), t224967, uint32_t(4)); }); });
(void)({ Value t224972 = get(K2_94152, NM(186), SITE(140818)); ({ const Value t224971 = ({ const Value t224968 = K2_94152; ({ const Value t224969[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t224970[] = {K2_94152}; call(G.eve3_3916, undefined, t224970, uint32_t(1)); }))))}; invoke(t224968, NM(555), SITE(140817), t224969, uint32_t(2)); }); }); set(t224972, NM(27), t224971, SITE(140819)); t224971; }); });
(void)({ const Value t224973 = get(K2_94152, NM(186), SITE(140820)); ({ const Value t224974[] = {Value((num(x_94159) - 1.2)), y_94156, Value(2.4), Value(5.0)}; invoke(t224973, NM(46), SITE(140821), t224974, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// rgbOf 126251
Value f15755(Value q2_94484) { 
return ({ const Value t225861 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225862[] = {Value(function(w15756, "", 1, {q2_94484}, 2))}; invoke(t225861, NM(16), SITE(141271), t225862, uint32_t(1)); }); });
}
// logs 127167
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95158 = c[0]; Value q2_95159 = c[1]; Value T6_95160 = c[2]; 
Value P15_95161 = ({ const Value t227860[] = {K2_95158, T6_95160}; call(G.at11_4063, undefined, t227860, uint32_t(2)); }); Value f3_95162 = ({ const Value t227861[] = {K2_95158}; call(G.near6_3183, undefined, t227861, uint32_t(1)); });
(void)({ const Value t227862 = T6_95160; ({ const Value t227863[] = {get(T6_95160, NM(7), SITE(142417)), get(T6_95160, NM(8), SITE(142418)), Value(2.4)}; invoke(t227862, NM(239), SITE(142419), t227863, uint32_t(3)); }); });
{ double y_95163 = 0.0;
for (; (y_95163 < 3.0); (y_95163 = (y_95163 + 1.0))) {
{ double e_95164 = 0.0;
for (; ({ double t227866 = e_95164; (t227866 < (5.0 - y_95163)); }); (e_95164 = (e_95164 + 1.0))) {
(void)({ const Value t227867 = P15_95161; ({ const Value t227868[] = {Value(({ double t227869 = ((-1.8) + (e_95164 * 0.82)); (t227869 + (y_95163 * 0.41)); })), Value((0.4 + (y_95163 * 0.7))), Value(0.4), ({ const Value t227870[] = {({ const Value t227871[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t227872[] = {get(q2_95159, NM(495), SITE(142420)), Value(e_95164), Value(y_95163)}; call(G.hash_268, undefined, t227872, uint32_t(3)); })}; call(G.rgb9_3911, undefined, t227871, uint32_t(3)); })}; call(f3_95162, undefined, t227870, uint32_t(1)); })}; invoke(t227867, NM(349), SITE(142421), t227868, uint32_t(4)); }); });
} }
} }
(void)({ const Value t227873 = P15_95161; ({ const Value t227874[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t227875[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_95162, undefined, t227875, uint32_t(1)); }), Value(1.8)}; invoke(t227873, NM(210), SITE(142422), t227874, uint32_t(3)); }); });
return undefined;
}
// knot 128703
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95662 = c[0]; 
Value q2_95663 = ({ const Value t228975 = get(self, NM(800), SITE(143011)); ({ const Value t228976[] = {i_95662}; invoke(t228975, NM(75), SITE(143012), t228976, uint32_t(1)); }); });
if (!truthy(q2_95663)) {
{
Value p_95664 = ({ const Value t228977 = self; ({ const Value t228978[] = {Value((num(i_95662) * G.KNOT_4146)), G.P11_4156}; invoke(t228977, NM(81), SITE(143013), t228978, uint32_t(2)); }); });
if (less(get(get(self, NM(800), SITE(143014)), NM(111), SITE(143015)), Value(2000.0), 1)) {
(void)({ const Value t228979 = get(self, NM(800), SITE(143016)); invoke(t228979, NM(530), SITE(143017), nullptr, uint32_t(0)); });
}
(void)({ const Value t228980 = get(self, NM(800), SITE(143018)); ({ const Value t228981[] = {i_95662, (q2_95663 = listed({get(p_95664, NM(7), SITE(143019)), get(p_95664, NM(493), SITE(143020))}))}; invoke(t228980, NM(76), SITE(143021), t228981, uint32_t(2)); }); });
}
}
return q2_95663;
}
// function 129120
Value w16037(const Call& c) { (void)c;      
return undefined;
}
// q2 133468
Value f16315(double t_97575, Value X_97565, double lean6_97568, Value h4_97567) { 
return add(X_97565, Value(((((lean6_97568 * num(h4_97567)) * 0.3) * t_97575) * t_97575)));
}
// blocks 133529
Value w16321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97619 = c[0]; Value a2_97620 = c[1]; Value b_97621 = c[2]; 
{ double X_97622 = (std::ceil((num(a2_97620) / 4.0)) * 4.0);
for (; less(Value(X_97622), b_97621, 0); (void)(X_97622 = (X_97622 + 4.0))) {
{
Value c2_97623 = ({ const Value t232033[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t232034[] = {Value(78.0), Value(X_97622), add(get(K2_97619, NM(103), SITE(144844)), Value(2.0))}; call(G.hash_268, undefined, t232034, uint32_t(3)); })))))}; call(G.dim10_4379, undefined, t232033, uint32_t(2)); });
(void)({ const Value t232035 = K2_97619; ({ const Value t232036[] = {listed({listed({Value((X_97622 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97622 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97622 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97622 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t232037[] = {c2_97623, Value(0.74)}; call(G.dim10_4379, undefined, t232037, uint32_t(2)); })}; invoke(t232035, NM(169), SITE(144845), t232036, uint32_t(2)); }); });
(void)({ const Value t232038 = K2_97619; ({ const Value t232039[] = {listed({listed({Value((X_97622 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97622 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97622 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97622 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t232040[] = {c2_97623, Value(0.92)}; call(G.dim10_4379, undefined, t232040, uint32_t(2)); })}; invoke(t232038, NM(169), SITE(144846), t232039, uint32_t(2)); }); });
(void)({ const Value t232041 = K2_97619; ({ const Value t232042[] = {Value((X_97622 + 0.04)), Value((X_97622 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t232043[] = {c2_97623, Value(1.1)}; call(G.dim10_4379, undefined, t232043, uint32_t(2)); })}; invoke(t232041, NM(700), SITE(144847), t232042, uint32_t(7)); }); });
(void)({ const Value t232044 = K2_97619; ({ const Value t232045[] = {Value((X_97622 + 0.04)), Value((X_97622 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t232046[] = {c2_97623, Value(0.6)}; call(G.dim10_4379, undefined, t232046, uint32_t(2)); })}; invoke(t232044, NM(621), SITE(144848), t232045, uint32_t(6)); }); });
if (truthy(({ const Value t232047 = get(get(K2_97619, NM(1903), SITE(144849)), NM(184), SITE(144850)); !truthy(t232047) ? t232047 : Value((Jmod(X_97622, 16.0) == 0.0)); }))) {
{ double i_97624 = 0.0;
for (; (i_97624 < 5.0); (i_97624 = (i_97624 + 1.0))) {
(void)({ const Value t232049 = K2_97619; ({ const Value t232050[] = {listed({listed({Value(({ double t232051 = (X_97622 + 0.3); (t232051 + (i_97624 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232052 = (X_97622 + 0.66); (t232052 + (i_97624 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232053 = (X_97622 + 0.96); (t232053 + (i_97624 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t232054 = (X_97622 + 0.6); (t232054 + (i_97624 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97624) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t232049, NM(169), SITE(144851), t232050, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// build 134163
Value w16375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97951 = c[0]; Value X_97952 = c[1]; Value near14_97953 = c[2]; Value s2_97954 = c[3]; 
Value n3_97955 = get(K2_97951, NM(126), SITE(145315)); bool L5_97956 = less(s2_97954, Value(0.0), 0); Value lime_97957 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_97958 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_97959 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_97960 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_97961 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_97962 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_97963 = get(get(K2_97951, NM(1903), SITE(145316)), NM(359), SITE(145317)); Value h4_97965 = Value(function(w16377, "h4", 0, {n3_97955, s2_97954}, 2));
if (less(near14_97953, Value(0.1), 1)) {
{ Box* X0_97973 = box(Value((num(X_97952) - 3.4)));
for (bool t232987 = false;; t232987 = true) { if (t232987) { X0_97973 = box(X0_97973->v);  } if (!({ Value t232988 = X0_97973->v; less(t232988, add(X_97952, Value(30.0)), 0); })) break;
{
double w_97974 = (2.4 + ((5.5 * num(({ const Value t232989 = K2_97951; invoke(t232989, NM(61), SITE(145318), nullptr, uint32_t(0)); }))) * num(near14_97953))); double e_97975 = ({ Value t232990 = add(X0_97973->v, Value(w_97974)); Jmin(num(t232990), num(add(X_97952, Value(30.4)))); }); Value kind3_97976 = element(({ const Value t232992 = ({ const Value t232991[] = {s2_97954}; call(G.runs3_4390, undefined, t232991, uint32_t(1)); }); ({ const Value t232993[] = {Value(function(w16378, "", 1, {Value(reinterpret_cast<uint64_t>(X0_97973), 0)}, 2))}; invoke(t232992, NM(208), SITE(145319), t232993, uint32_t(1)); }); }), 2.0); double d_97977 = ({ double t232995 = (equal(kind3_97976, TX(13853)) ? 1.7 : (equal(kind3_97976, TX(1613)) ? 3.0 : (equal(kind3_97976, TX(2564)) ? 1.1 : 0.95))); (t232995 + (0.5 * num(({ const Value t232994 = K2_97951; invoke(t232994, NM(61), SITE(145320), nullptr, uint32_t(0)); })))); }); Value thick_97978 = ({ const Value t232996 = K2_97951; invoke(t232996, NM(61), SITE(145321), nullptr, uint32_t(0)); });
if ((f16376(X0_97973->v, Value(e_97975), g_97963) && ({ Value t232998 = ({ const Value t232997 = K2_97951; invoke(t232997, NM(61), SITE(145322), nullptr, uint32_t(0)); }); less(t232998, Value((0.35 + (0.65 * num(near14_97953)))), 0); }))) {
{
{ double x2_97980 = num(add(X0_97973->v, Value(0.3)));
for (; (x2_97980 < e_97975); (void)(x2_97980 = ({ double t233000 = x2_97980; (t233000 + (0.62 + (0.5 * num(({ const Value t232999 = K2_97951; invoke(t232999, NM(61), SITE(145323), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_97976, TX(13853)) && less(({ const Value t233002 = K2_97951; invoke(t233002, NM(61), SITE(145324), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t233003 = K2_97951; ({ const Value t233004[] = {Value((x2_97980 - 0.3)), Value((x2_97980 + 0.3)), Value((d_97977 - 0.35)), Value(d_97977), Value(0.0), Value(0.42), ({ const Value t233005[] = {get(G.C2_4380, NM(3408), SITE(145325)), Value(0.9)}; call(G.dim10_4379, undefined, t233005, uint32_t(2)); })}; invoke(t233003, NM(476), SITE(145326), t233004, uint32_t(7)); }); });
(void)({ const Value t233006 = K2_97951; ({ const Value t233007[] = {Value(x2_97980), Value((d_97977 - 0.2)), Value(0.44), Value(1.0)}; invoke(t233006, NM(1782), SITE(145327), t233007, uint32_t(4)); }); });
}
} else {
(void)({ const Value t233008 = K2_97951; ({ const Value t233009[] = {Value(x2_97980), Value((d_97977 + (0.5 * num(({ const Value t233010 = K2_97951; invoke(t233010, NM(61), SITE(145328), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t233008, NM(1782), SITE(145329), t233009, uint32_t(3)); }); });
}
if ((less(thick_97978, Value(0.4), 1) && less(({ const Value t233011 = K2_97951; invoke(t233011, NM(61), SITE(145330), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t233012 = K2_97951; ({ const Value t233013[] = {Value((x2_97980 + 0.3)), Value(((d_97977 + 0.85) + (0.3 * num(({ const Value t233014 = K2_97951; invoke(t233014, NM(61), SITE(145331), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t233012, NM(1782), SITE(145332), t233013, uint32_t(3)); }); });
}
if ((less(thick_97978, Value(0.82), 1) && less(({ const Value t233015 = K2_97951; invoke(t233015, NM(61), SITE(145333), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t233016 = K2_97951; ({ const Value t233017[] = {Value(x2_97980), Value((d_97977 + 1.6)), Value(0.66)}; invoke(t233016, NM(1782), SITE(145334), t233017, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_97973->v = Value(((e_97975 + 0.7) + ({ double t233019 = (3.6 * num(({ const Value t233018 = K2_97951; invoke(t233018, NM(61), SITE(145335), nullptr, uint32_t(0)); }))); (t233019 * (1.3 - num(near14_97953))); }))));
}
} }
}
for (Walk t233020(listed({listed({Value(0.0), TX(13863)}), listed({get(K2_97951, NM(586), SITE(145336)), TX(13863)})})); t233020.next();) { const Value t233021 = listOf(t233020.now()); Value Q6_97981 = element(t233021, 0.0); Value t_97982 = element(t233021, 1.0);
if ((less(Q6_97981, Value((num(X_97952) - 4.0)), 3) && less(Q6_97981, add(X_97952, Value(30.0)), 0))) {
{
(void)({ const Value t233022 = K2_97951; ({ const Value t233023[] = {Q6_97981, Value(0.7)}; invoke(t233022, NM(81), SITE(145337), t233023, uint32_t(2)); }); });
(void)({ const Value t233024 = K2_97951; ({ const Value t233025[] = {Value((num(Q6_97981) - 0.3)), add(Q6_97981, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_97957}; invoke(t233024, NM(476), SITE(145338), t233025, uint32_t(7)); }); });
(void)({ const Value t233026 = K2_97951; ({ const Value t233027[] = {Value((num(Q6_97981) - 0.3)), add(Q6_97981, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t233026, NM(621), SITE(145339), t233027, uint32_t(6)); }); });
(void)({ const Value t233028 = K2_97951; ({ const Value t233029[] = {t_97982, Q6_97981, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4380, NM(65), SITE(145340))}; invoke(t233028, NM(1901), SITE(145341), t233029, uint32_t(6)); }); });
(void)({ const Value t233030 = K2_97951; ({ const Value t233031[] = {TX(13864), Q6_97981, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4380, NM(65), SITE(145342))}; invoke(t233030, NM(1901), SITE(145343), t233031, uint32_t(6)); }); });
}
}
}
Box* x_97966 = box(X_97952); Value end2_97967 = add(X_97952, Value(25.0));

if ((L5_97956 && equal(n3_97955, Value((-1.0))))) {
{
(void)({ const Value t233032 = K2_97951; ({ const Value t233033[] = {add(X_97952, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t233032, NM(2220), SITE(145344), t233033, uint32_t(3)); }); });
(void)({ const Value t233034 = K2_97951; ({ const Value t233035[] = {add(X_97952, Value(23.0)), Value(2.8)}; invoke(t233034, NM(2798), SITE(145345), t233035, uint32_t(2)); }); });
(void)({ const Value t233036 = K2_97951; ({ const Value t233037[] = {add(X_97952, Value(27.4)), Value(2.6)}; invoke(t233036, NM(449), SITE(145346), t233037, uint32_t(2)); }); });
(void)({ const Value t233038 = K2_97951; ({ const Value t233039[] = {add(X_97952, Value(12.0)), Value(2.6)}; invoke(t233038, NM(3418), SITE(145347), t233039, uint32_t(2)); }); });
(void)({ const Value t233040 = K2_97951; ({ const Value t233041[] = {add(X_97952, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_97959, 3.0)}; invoke(t233040, NM(1268), SITE(145348), t233041, uint32_t(5)); }); });
{ double i_97985 = 0.0;
for (; (i_97985 < 4.0); (i_97985 = (i_97985 + 1.0))) {
(void)({ const Value t233043 = K2_97951; ({ const Value t233044[] = {({ Value t233045 = add(X_97952, Value(3.0)); add(t233045, Value((i_97985 * 1.5))); }), Value(4.4), element(CHAIR_97962, i_97985)}; invoke(t233043, NM(801), SITE(145349), t233044, uint32_t(3)); }); });
} }
(void)(end2_97967 = X_97952);
}
} else {
if ((L5_97956 && equal(n3_97955, Value(0.0)))) {
{
(void)({ const Value t233046 = K2_97951; ({ const Value t233047[] = {Value((num(x_97966->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t233046, NM(2951), SITE(145350), t233047, uint32_t(3)); }); });
(void)({ const Value t233048 = K2_97951; ({ const Value t233049[] = {add(x_97966->v, Value(4.0)), Value(3.4)}; invoke(t233048, NM(81), SITE(145351), t233049, uint32_t(2)); }); });
(void)({ const Value t233050 = K2_97951; ({ const Value t233051[] = {add(x_97966->v, Value(1.4)), add(x_97966->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4380, NM(53), SITE(145352))}; invoke(t233050, NM(476), SITE(145353), t233051, uint32_t(7)); }); });
for (Walk t233052(listed({Value(1.02), Value(1.36)})); t233052.next();) { Value y_97986 = t233052.now();
(void)({ const Value t233053 = K2_97951; ({ const Value t233054[] = {add(x_97966->v, Value(1.4)), add(y_97986, Value(0.12)), Value(3.38), add(x_97966->v, Value(6.4)), add(y_97986, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t233055[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_97986, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4379, undefined, t233055, uint32_t(2)); })}; invoke(t233053, NM(146), SITE(145354), t233054, uint32_t(8)); }); });
}
(void)({ const Value t233056 = K2_97951; ({ const Value t233057[] = {listed({add(x_97966->v, Value(3.4)), add(x_97966->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t233056, NM(1560), SITE(145355), t233057, uint32_t(3)); }); });
for (Walk t233058(listed({Value(1.5), Value(6.3)})); t233058.next();) { Value q2_97987 = t233058.now();
for (Walk t233059(listed({Value(3.45), Value(5.5)})); t233059.next();) { Value e_97988 = t233059.now();
(void)({ const Value t233060 = K2_97951; ({ const Value t233061[] = {add(x_97966->v, q2_97987), e_97988, Value(1.0), Value(3.9), Value(0.08), bam_97958}; invoke(t233060, NM(725), SITE(145356), t233061, uint32_t(6)); }); });
}
}
(void)({ const Value t233062 = K2_97951; ({ const Value t233063[] = {add(x_97966->v, Value(2.2)), add(x_97966->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4380, NM(53), SITE(145357))}; invoke(t233062, NM(476), SITE(145358), t233063, uint32_t(7)); }); });
(void)({ const Value t233064 = K2_97951; ({ const Value t233065[] = {add(x_97966->v, Value(2.4)), add(x_97966->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t233064, NM(476), SITE(145359), t233065, uint32_t(7)); }); });
(void)({ const Value t233066 = K2_97951; ({ const Value t233067[] = {add(x_97966->v, Value(3.2)), add(x_97966->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t233066, NM(476), SITE(145360), t233067, uint32_t(7)); }); });
(void)({ const Value t233068 = K2_97951; ({ const Value t233069[] = {add(x_97966->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t233068, NM(1782), SITE(145361), t233069, uint32_t(5)); }); });
(void)({ const Value t233070 = K2_97951; ({ const Value t233071[] = {add(x_97966->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t233070, NM(1782), SITE(145362), t233071, uint32_t(5)); }); });
(void)({ const Value t233072 = K2_97951; ({ const Value t233073[] = {add(x_97966->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_97959, 0.0), Value(3.8)}; invoke(t233072, NM(1268), SITE(145363), t233073, uint32_t(6)); }); });
(void)({ const Value t233074 = K2_97951; ({ const Value t233075[] = {add(x_97966->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t233074, NM(3419), SITE(145364), t233075, uint32_t(4)); }); });
(void)({ const Value t233076 = K2_97951; ({ const Value t233077[] = {add(x_97966->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t233076, NM(3418), SITE(145365), t233077, uint32_t(4)); }); });
(void)({ const Value t233078 = K2_97951; ({ const Value t233079[] = {add(x_97966->v, Value(9.0)), Value(5.2), Value(3.0), add(x_97966->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4380, NM(65), SITE(145366))}; invoke(t233078, NM(146), SITE(145367), t233079, uint32_t(8)); }); });
(void)({ const Value t233080 = K2_97951; ({ const Value t233081[] = {add(x_97966->v, Value(15.0)), Value(4.6)}; invoke(t233080, NM(81), SITE(145368), t233081, uint32_t(2)); }); });
for (Walk t233082(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_97957}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t233082.next();) { const Value t233083 = listOf(t233082.now()); Value a2_97989 = element(t233083, 0.0); Value b_97990 = element(t233083, 1.0); Value y_97991 = element(t233083, 2.0); Value z_97992 = element(t233083, 3.0); Value q2_97993 = element(t233083, 4.0);
{
(void)({ const Value t233084 = K2_97951; ({ const Value t233085[] = {listed({listed({add(x_97966->v, a2_97989), y_97991, Value(4.6)}), listed({add(x_97966->v, b_97990), add(y_97991, Value(0.07)), Value(4.6)}), listed({add(x_97966->v, b_97990), add(z_97992, Value(0.05)), Value(4.6)}), listed({add(x_97966->v, a2_97989), z_97992, Value(4.6)})}), q2_97993}; invoke(t233084, NM(169), SITE(145369), t233085, uint32_t(2)); }); });
(void)({ const Value t233086 = K2_97951; ({ const Value t233087[] = {add(x_97966->v, a2_97989), add(x_97966->v, b_97990), add(y_97991, Value(0.8)), add(y_97991, Value(0.83)), Value(4.59), ({ const Value t233088[] = {q2_97993, Value(0.86)}; call(G.dim10_4379, undefined, t233088, uint32_t(2)); })}; invoke(t233086, NM(621), SITE(145370), t233087, uint32_t(6)); }); });
}
}
(void)({ const Value t233089 = K2_97951; ({ const Value t233090[] = {TX(13865), add(x_97966->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t233089, NM(1901), SITE(145371), t233090, uint32_t(6)); }); });
(void)({ const Value t233091 = K2_97951; ({ const Value t233092[] = {TX(13866), add(x_97966->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t233091, NM(1901), SITE(145372), t233092, uint32_t(6)); }); });
for (Walk t233093(listed({Value(10.9), Value(15.5), Value(19.9)})); t233093.next();) { Value q2_97994 = t233093.now();
(void)({ const Value t233094 = K2_97951; ({ const Value t233095[] = {add(x_97966->v, q2_97994), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_97958}; invoke(t233094, NM(725), SITE(145373), t233095, uint32_t(6)); }); });
}
(void)({ const Value t233096 = K2_97951; ({ const Value t233097[] = {add(x_97966->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t233096, NM(3419), SITE(145374), t233097, uint32_t(4)); }); });
(void)({ const Value t233098 = K2_97951; ({ const Value t233099[] = {add(x_97966->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t233098, NM(1905), SITE(145375), t233099, uint32_t(4)); }); });
(void)(end2_97967 = X_97952);
}
} else {
if ((!L5_97956 && equal(n3_97955, Value(0.0)))) {
{
(void)({ const Value t233100 = K2_97951; ({ const Value t233101[] = {add(x_97966->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t233100, NM(3420), SITE(145376), t233101, uint32_t(4)); }); });
(void)({ const Value t233102 = K2_97951; ({ const Value t233103[] = {x_97966->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_97959, 1.0), Value(4.2)}; invoke(t233102, NM(1268), SITE(145377), t233103, uint32_t(6)); }); });
(void)({ const Value t233104 = K2_97951; ({ const Value t233105[] = {add(x_97966->v, Value(11.0)), Value(2.7)}; invoke(t233104, NM(3418), SITE(145378), t233105, uint32_t(2)); }); });
(void)({ const Value t233106 = K2_97951; ({ const Value t233107[] = {add(x_97966->v, Value(12.0)), Value(3.4), element(PAINTS2_97961, 0.0), Value(9.0)}; invoke(t233106, NM(3421), SITE(145379), t233107, uint32_t(4)); }); });
(void)({ const Value t233108 = K2_97951; ({ const Value t233109[] = {add(x_97966->v, Value(19.2)), Value(2.5)}; invoke(t233108, NM(2798), SITE(145380), t233109, uint32_t(2)); }); });
(void)(end2_97967 = X_97952);
(void)(x_97966->v = add(X_97952, Value(29.6)));
(void)f16379(3.0, Value(function(w16380, "", 1, {K2_97951, SHEET4_97959}, 2)), x_97966, g_97963);
}
} else {
if (equal(n3_97955, Value((L5_97956 ? 1.0 : 2.0)))) {
{
(void)f16379(7.0, Value(function(w16381, "", 1, {K2_97951}, 2)), x_97966, g_97963);
(void)({ const Value t233110 = K2_97951; ({ const Value t233111[] = {add(x_97966->v, Value(0.3)), Value(2.6), element(CHAIR_97962, 0.0)}; invoke(t233110, NM(801), SITE(145381), t233111, uint32_t(3)); }); });
(void)(x_97966->v = add(x_97966->v, Value(1.4)));
(void)({ const Value t233112 = K2_97951; ({ const Value t233113[] = {x_97966->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233112, NM(2951), SITE(145382), t233113, uint32_t(3)); }); });
(void)({ const Value t233114 = K2_97951; ({ const Value t233115[] = {Value((num(x_97966->v) - 4.4)), Value((num(x_97966->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4380, NM(53), SITE(145383))}; invoke(t233114, NM(476), SITE(145384), t233115, uint32_t(7)); }); });
(void)({ const Value t233116 = K2_97951; ({ const Value t233117[] = {listed({Value((num(x_97966->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t233116, NM(1560), SITE(145385), t233117, uint32_t(3)); }); });
{ double i_97997 = 0.0;
for (; (i_97997 < 6.0); (i_97997 = (i_97997 + 1.0))) {
(void)({ const Value t233119 = K2_97951; ({ const Value t233120[] = {Value(({ double t233121 = (num(x_97966->v) - 4.0); (t233121 + (i_97997 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t233119, NM(1782), SITE(145386), t233120, uint32_t(4)); }); });
} }
(void)(x_97966->v = add(x_97966->v, Value(4.0)));
(void)(end2_97967 = add(X_97952, Value(25.0)));
}
} else {
if (equal(n3_97955, Value((L5_97956 ? 2.0 : 1.0)))) {
{
(void)f16379(3.4, Value(function(w16382, "", 1, {K2_97951, SHEET4_97959}, 2)), x_97966, g_97963);
(void)f16379(3.6, Value(function(w16383, "", 1, {K2_97951, SHEET4_97959, PAINTS2_97961}, 2)), x_97966, g_97963);
(void)f16379(3.0, Value(function(w16384, "", 1, {K2_97951, PAINTS2_97961}, 2)), x_97966, g_97963);
(void)({ const Value t233122 = K2_97951; ({ const Value t233123[] = {x_97966->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t233122, NM(1905), SITE(145387), t233123, uint32_t(4)); }); });
(void)({ const Value t233124 = K2_97951; ({ const Value t233125[] = {add(x_97966->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t233124, NM(1905), SITE(145388), t233125, uint32_t(4)); }); });
(void)(x_97966->v = add(x_97966->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t233126 = x_97966->v; less(t233126, end2_97967, 0); })) {
{
Value q2_98003 = ({ const Value t233127 = K2_97951; invoke(t233127, NM(61), SITE(145389), nullptr, uint32_t(0)); });
if (({ Value t233129 = ({ const Value t233128 = K2_97951; invoke(t233128, NM(61), SITE(145390), nullptr, uint32_t(0)); }); less(t233129, Value((0.25 + (0.75 * num(near14_97953)))), 1); })) {
{
(void)(x_97966->v = ({ Value t233131 = x_97966->v; add(t233131, Value((5.0 + (3.0 * num(({ const Value t233130 = K2_97951; invoke(t233130, NM(61), SITE(145391), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_98003, Value(0.2), 0)) {
(void)f16379(8.0, Value(function(w16385, "", 1, {K2_97951, PAINTS2_97961}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.33), 0)) {
(void)f16379(6.4, Value(function(w16386, "", 1, {K2_97951}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.46), 0)) {
(void)f16379(6.0, Value(function(w16387, "", 1, {K2_97951}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.58), 0)) {
(void)f16379(5.0, Value(function(w16388, "", 1, {K2_97951, SHEET4_97959, CHAIR_97962}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.68), 0)) {
(void)f16379(3.4, Value(function(w16389, "", 1, {K2_97951, SHEET4_97959}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.78), 0)) {
(void)f16379(4.4, Value(function(w16390, "", 1, {K2_97951, lime_97957}, 2)), x_97966, g_97963);
} else {
if (less(q2_98003, Value(0.88), 0)) {
(void)f16379(8.0, Value(function(w16391, "", 1, {K2_97951}, 2)), x_97966, g_97963);
} else {
(void)f16379(4.0, Value(function(w16392, "", 1, {K2_97951}, 2)), x_97966, g_97963);
}
}
}
}
}
}
}
}
}
if (less(X_97952, add(get(K2_97951, NM(586), SITE(145392)), Value(90.0)), 0)) {
{

Value k_98018 = (L5_97956 ? n3_97955 : ({ Value t233133 = ({ Value t233132 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t233132, Jmod(num(add(n3_97955, Value(40.0))), 4.0)); }); add(t233133, Value((less(n3_97955, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_98018, Value((-1.0))) || equal(k_98018, Value((-2.0))))) {
{
(void)({ Value t233134 = add(X_97952, Value(1.0)); f16394(t233134, 9.5, 0.0, made(SHAPE(2261), {Value(0.8), Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ const Value t233135 = K2_97951; ({ const Value t233136[] = {add(X_97952, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t233135, NM(574), SITE(145393), t233136, uint32_t(4)); }); });
(void)({ Value t233137 = add(X_97952, Value(18.0)); f16394(t233137, 15.0, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
}
} else {
if (equal(k_98018, Value(0.0))) {
{
(void)({ Value t233138 = add(X_97952, Value(0.4)); f16394(t233138, 11.0, 0.0, made(SHAPE(2261), {Value(0.9), Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ const Value t233139 = K2_97951; ({ const Value t233140[] = {add(X_97952, Value(15.0)), Value(19.0)}; invoke(t233139, NM(1569), SITE(145394), t233140, uint32_t(2)); }); });
(void)({ const Value t233141 = K2_97951; ({ const Value t233142[] = {add(X_97952, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t233141, NM(574), SITE(145395), t233142, uint32_t(4)); }); });
(void)({ Value t233143 = add(X_97952, Value(23.5)); f16394(t233143, 12.5, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ const Value t233144 = K2_97951; ({ const Value t233145[] = {add(X_97952, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t233144, NM(574), SITE(145396), t233145, uint32_t(4)); }); });
}
} else {
if (equal(k_98018, Value(1.0))) {
{
double w_98032 = ({ Value t233146 = add(X_97952, Value(1.0)); f16394(t233146, 7.6, 0.0, made(SHAPE(2263), {Value(1.0), Value(1.0), Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ Value t233147 = add(add(X_97952, Value(2.6)), Value(w_98032)); f16394(t233147, 8.6, 1.0, made(SHAPE(2264), {Value(0.7), Value(0.7)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ const Value t233148 = K2_97951; ({ const Value t233149[] = {add(X_97952, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233148, NM(574), SITE(145397), t233149, uint32_t(4)); }); });
(void)({ Value t233150 = add(X_97952, Value(22.0)); f16394(t233150, 13.0, 2.0, made(SHAPE(2262), {Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
}
} else {
if (equal(k_98018, Value(2.0))) {
{
(void)({ const Value t233151 = K2_97951; ({ const Value t233152[] = {add(X_97952, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t233151, NM(3422), SITE(145398), t233152, uint32_t(3)); }); });
(void)({ const Value t233153 = K2_97951; ({ const Value t233154[] = {add(X_97952, Value(7.0)), add(X_97952, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t233155[] = {get(G.C2_4380, NM(3406), SITE(145399)), Value(0.95)}; call(G.dim10_4379, undefined, t233155, uint32_t(2)); })}; invoke(t233153, NM(476), SITE(145400), t233154, uint32_t(7)); }); });
(void)f16393(add(X_97952, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_97965, near14_97953, K2_97951);
(void)({ Value t233156 = add(X_97952, Value(19.5)); f16394(t233156, 9.0, 0.0, made(SHAPE(2265), {Value(1.0), Value(0.6)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
}
} else {
if (equal(k_98018, Value(3.0))) {
{
(void)({ const Value t233157 = K2_97951; ({ const Value t233158[] = {add(X_97952, Value(17.0)), Value(22.0)}; invoke(t233157, NM(775), SITE(145401), t233158, uint32_t(2)); }); });
(void)({ Value t233159 = add(X_97952, Value(1.0)); f16394(t233159, 10.0, 0.0, made(SHAPE(2262), {Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ Value t233160 = add(X_97952, Value(9.0)); f16394(t233160, 12.5, 1.0, made(SHAPE(2266), {Value(1.0), Value(1.0), Value(0.6)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
(void)({ const Value t233161 = K2_97951; ({ const Value t233162[] = {add(X_97952, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t233161, NM(574), SITE(145402), t233162, uint32_t(4)); }); });
}
} else {
{
Value v_98033 = ({ const Value t233163[] = {Value(9.0)}; call(h4_97965, undefined, t233163, uint32_t(1)); });
if (less(v_98033, Value(0.55), 0)) {
(void)({ Value t233170 = ({ Value t233165 = add(X_97952, Value(2.0)); add(t233165, Value((6.0 * num(({ const Value t233164[] = {Value(10.0)}; call(h4_97965, undefined, t233164, uint32_t(1)); }))))); }); double t233171 = (9.0 + (5.0 * num(({ const Value t233166[] = {Value(11.0)}; call(h4_97965, undefined, t233166, uint32_t(1)); })))); f16394(t233170, t233171, 0.0, made(SHAPE(2267), {Value(0.5), Value(less(({ const Value t233167[] = {Value(12.0)}; call(h4_97965, undefined, t233167, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t233168[] = {Value(12.0)}; call(h4_97965, undefined, t233168, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t233169[] = {Value(13.0)}; call(h4_97965, undefined, t233169, uint32_t(1)); }), Value(0.4), 0))}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
}
if (less(v_98033, Value(0.4), 1)) {
(void)({ const Value t233172 = K2_97951; ({ const Value t233173[] = {({ Value t233175 = add(X_97952, Value(16.0)); add(t233175, Value((4.0 * num(({ const Value t233174[] = {Value(14.0)}; call(h4_97965, undefined, t233174, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t233176[] = {Value(15.0)}; call(h4_97965, undefined, t233176, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t233177[] = {Value(16.0)}; call(h4_97965, undefined, t233177, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233172, NM(574), SITE(145403), t233173, uint32_t(4)); }); });
}
if (less(v_98033, Value(0.3), 0)) {
(void)({ Value t233179 = add(X_97952, Value(21.0)); double t233180 = (13.0 + (4.0 * num(({ const Value t233178[] = {Value(17.0)}; call(h4_97965, undefined, t233178, uint32_t(1)); })))); f16394(t233179, t233180, 1.0, made(SHAPE(2268), {Value(1.0)}), h4_97965, K2_97951, WALLS_97960, n3_97955, L5_97956, PAINTS2_97961, near14_97953); });
}
if ((Jmod(num(n3_97955), 5.0) == 2.0)) {
(void)({ const Value t233181 = K2_97951; ({ const Value t233182[] = {add(X_97952, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t233181, NM(3422), SITE(145404), t233182, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_98019 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_98034 = 0.0;
for (; (r4_98034 < 3.0); (r4_98034 = (r4_98034 + 1.0))) {
{ double i_98035 = 0.0;
for (; (i_98035 < 2.0); (i_98035 = (i_98035 + 1.0))) {
{
Value c2_98036 = element(CROP_98019, double(i32((num(({ const Value t233185[] = {Value(20.0), Value(r4_98034), Value(i_98035)}; call(h4_97965, undefined, t233185, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_98034 == 0.0) && less(element(c2_98036, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t233186 = K2_97951; ({ const Value t233187[] = {Value(({ double t233188 = (num(X_97952) - 3.6); (t233188 + (i_98035 * 17.0)); })), Value(({ double t233190 = (28.0 + (r4_98034 * 13.0)); (t233190 + (2.0 * num(({ const Value t233189[] = {Value(21.0), Value(r4_98034), Value(i_98035)}; call(h4_97965, undefined, t233189, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_98036, 0.0), ({ const Value t233191[] = {element(c2_98036, 1.0), Value((0.94 + (0.12 * num(({ const Value t233192[] = {Value(22.0), Value(r4_98034), Value(i_98035)}; call(h4_97965, undefined, t233192, uint32_t(3)); })))))}; call(G.dim10_4379, undefined, t233191, uint32_t(2)); })}; invoke(t233186, NM(3423), SITE(145405), t233187, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t233193[] = {Value(23.0)}; call(h4_97965, undefined, t233193, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t233194 = K2_97951; ({ const Value t233195[] = {add(X_97952, Value((26.0 * num(({ const Value t233196[] = {Value(24.0)}; call(h4_97965, undefined, t233196, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t233194, NM(574), SITE(145406), t233195, uint32_t(4)); }); });
}
}
}
if (less(X_97952, Value(330.0), 0)) {
{
for (Walk t233197(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t233197.next();) { Value a2_98037 = t233197.now();
{
(void)({ const Value t233198 = K2_97951; ({ const Value t233199[] = {add(X_97952, a2_98037), Value(2.3)}; invoke(t233198, NM(81), SITE(145407), t233199, uint32_t(2)); }); });
double lean6_98038 = (0.3 * (num(({ const Value t233200[] = {Value(30.0), a2_98037}; call(h4_97965, undefined, t233200, uint32_t(2)); })) - 0.5));
(void)({ const Value t233201 = K2_97951; ({ const Value t233202[] = {listed({listed({Value((num(add(X_97952, a2_98037)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_97952, a2_98037), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_97952, a2_98037), Value(0.04)), Value(lean6_98038)), Value((4.5 + (0.3 * num(({ const Value t233203 = K2_97951; invoke(t233203, NM(61), SITE(145408), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_97952, a2_98037)) - 0.04) + lean6_98038)), Value(4.5), Value(2.3)})}), bam_97958}; invoke(t233201, NM(169), SITE(145409), t233202, uint32_t(2)); }); });
(void)({ const Value t233204 = K2_97951; ({ const Value t233205[] = {listed({listed({add(X_97952, a2_98037), Value(0.0), Value(2.26)}), listed({add(X_97952, a2_98037), Value(0.0), Value(2.34)}), listed({add(add(X_97952, a2_98037), Value(lean6_98038)), Value(4.5), Value(2.34)}), listed({add(add(X_97952, a2_98037), Value(lean6_98038)), Value(4.5), Value(2.26)})}), ({ const Value t233206[] = {bam_97958, Value(0.8)}; call(G.dim10_4379, undefined, t233206, uint32_t(2)); })}; invoke(t233204, NM(169), SITE(145410), t233205, uint32_t(2)); }); });
if (less(({ const Value t233207[] = {Value(31.0), a2_98037}; call(h4_97965, undefined, t233207, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t233208 = K2_97951; ({ const Value t233209[] = {add(X_97952, a2_98037), add(add(X_97952, a2_98037), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t233210 = K2_97951; invoke(t233210, NM(61), SITE(145411), nullptr, uint32_t(0)); })))))}; invoke(t233208, NM(3415), SITE(145412), t233209, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_97955), 2.0) == 0.0)) {
(void)({ const Value t233211 = K2_97951; ({ const Value t233212[] = {Value((num(X_97952) - 2.6)), Value(2.9)}; invoke(t233211, NM(3411), SITE(145413), t233212, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_97955), 3.0) == 1.0)) {
(void)({ const Value t233213 = K2_97951; ({ const Value t233214[] = {add(X_97952, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t233215 = K2_97951; ({ const Value t233216[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4380, NM(613), SITE(145414)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233215, NM(1132), SITE(145415), t233216, uint32_t(1)); }); })}; invoke(t233213, NM(3412), SITE(145416), t233214, uint32_t(4)); }); });
}
if ((Jmod(num(n3_97955), 3.0) == 2.0)) {
(void)({ const Value t233217 = K2_97951; ({ const Value t233218[] = {Value((num(X_97952) - 2.2)), Value(2.4), Value(4.4)}; invoke(t233217, NM(3418), SITE(145417), t233218, uint32_t(3)); }); });
}
double E2_97969 = (-0.62);
if (L5_97956) {
{
if (equal(n3_97955, Value(0.0))) {
{
(void)({ const Value t233219 = K2_97951; ({ const Value t233220[] = {add(X_97952, Value(13.2)), Value((E2_97969 - 0.3)), element(CHAIR_97962, 0.0), Value(0.0)}; invoke(t233219, NM(801), SITE(145418), t233220, uint32_t(4)); }); });
}
}
if (equal(n3_97955, Value(1.0))) {
{
(void)({ const Value t233221 = K2_97951; ({ const Value t233222[] = {add(X_97952, Value(1.2)), Value((E2_97969 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t233221, NM(1905), SITE(145419), t233222, uint32_t(4)); }); });
(void)({ const Value t233223 = K2_97951; ({ const Value t233224[] = {add(X_97952, Value(15.0)), add(X_97952, Value(15.5)), Value(E2_97969), Value((E2_97969 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233223, NM(476), SITE(145420), t233224, uint32_t(7)); }); });
}
}
if (equal(n3_97955, Value(2.0))) {
{
(void)({ const Value t233225 = K2_97951; ({ const Value t233226[] = {add(X_97952, Value(6.0)), Value((E2_97969 - 0.3)), Value(0.9)}; invoke(t233225, NM(2798), SITE(145421), t233226, uint32_t(3)); }); });
(void)({ const Value t233227 = K2_97951; ({ const Value t233228[] = {add(X_97952, Value(20.0)), Value((E2_97969 - 0.2)), element(CHAIR_97962, 1.0), Value(0.0)}; invoke(t233227, NM(801), SITE(145422), t233228, uint32_t(4)); }); });
}
}
if (equal(n3_97955, Value(4.0))) {
(void)({ const Value t233229 = K2_97951; ({ const Value t233230[] = {add(X_97952, Value(9.0)), Value((E2_97969 - 0.2)), element(CHAIR_97962, 3.0), Value(0.0)}; invoke(t233229, NM(801), SITE(145423), t233230, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_97955, Value(0.0))) {
{
(void)({ const Value t233231 = K2_97951; ({ const Value t233232[] = {add(X_97952, Value(7.2)), add(X_97952, Value(7.6)), Value((E2_97969 + 0.1)), Value((E2_97969 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233231, NM(476), SITE(145424), t233232, uint32_t(7)); }); });
(void)({ const Value t233233 = K2_97951; ({ const Value t233234[] = {add(X_97952, Value(7.24)), add(X_97952, Value(7.56)), Value(0.36), Value(0.4), Value((E2_97969 + 0.12)), ({ const Value t233235[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4379, undefined, t233235, uint32_t(2)); })}; invoke(t233233, NM(621), SITE(145425), t233234, uint32_t(6)); }); });
}
}
if (equal(n3_97955, Value(1.0))) {
{
(void)({ const Value t233236 = K2_97951; ({ const Value t233237[] = {add(X_97952, Value(7.0)), Value((E2_97969 - 0.1)), element(CHAIR_97962, 2.0), Value(0.0)}; invoke(t233236, NM(801), SITE(145426), t233237, uint32_t(4)); }); });
(void)({ const Value t233238 = K2_97951; ({ const Value t233239[] = {add(X_97952, Value(21.0)), Value((E2_97969 - 0.2)), Value(1.0)}; invoke(t233238, NM(2798), SITE(145427), t233239, uint32_t(3)); }); });
}
}
if (equal(n3_97955, Value(2.0))) {
(void)({ const Value t233240 = K2_97951; ({ const Value t233241[] = {add(X_97952, Value(11.0)), Value(E2_97969), Value(2.0), Value((E2_97969 + 0.75))}; invoke(t233240, NM(3419), SITE(145428), t233241, uint32_t(4)); }); });
}
if (equal(n3_97955, Value(3.0))) {
(void)({ const Value t233242 = K2_97951; ({ const Value t233243[] = {add(X_97952, Value(8.0)), Value((E2_97969 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t233242, NM(1905), SITE(145429), t233243, uint32_t(4)); }); });
}
}
}
if ((less(near14_97953, Value(0.1), 1) && less(n3_97955, Value(1.0), 1))) {
{
Value a2_98039 = add(X_97952, Value((22.0 * num(({ const Value t233244[] = {Value(40.0)}; call(h4_97965, undefined, t233244, uint32_t(1)); })))));
if (f16376(a2_98039, add(a2_98039, Value(1.0)), g_97963)) {
{
(void)({ const Value t233245 = K2_97951; ({ const Value t233246[] = {a2_98039, Value(0.8)}; invoke(t233245, NM(81), SITE(145430), t233246, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_97955)) & i32(1.0)))) {
{
(void)({ const Value t233247 = K2_97951; ({ const Value t233248[] = {a2_98039, add(a2_98039, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t233247, NM(621), SITE(145431), t233248, uint32_t(6)); }); });
(void)({ const Value t233249 = K2_97951; ({ const Value t233250[] = {add(a2_98039, Value(0.06)), add(a2_98039, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t233251[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4379, undefined, t233251, uint32_t(2)); })}; invoke(t233249, NM(621), SITE(145432), t233250, uint32_t(6)); }); });
}
} else {
(void)({ const Value t233252 = K2_97951; ({ const Value t233253[] = {a2_98039, add(a2_98039, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233252, NM(476), SITE(145433), t233253, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// d 135370
Value f16431(Value c2_98200, double f3_98201, Value k_98202) { 
return (equal(k_98202, Value(2.0)) ? c2_98200 : listed({Value((num(element(c2_98200, 0.0)) * f3_98201)), Value((num(element(c2_98200, 1.0)) * f3_98201)), Value((num(element(c2_98200, 2.0)) * f3_98201))}));
}
// glowed 136222
Value f16532(Value f3_98683, Value q2_98684, Value fine2_98671) { Globals& G = *now_; 
return ({ const Value t234679[] = {q2_98684, Value(({ double t234680 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98683, NM(103), SITE(146398))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234680 + (truthy(fine2_98671) ? 0.0 : 0.1)); }))}; call(G.dim12_4477, undefined, t234679, uint32_t(2)); });
}
// V5 136530
Value f16602(double i_99089, double j_99090, double nu_99057, double nv_99058, Value d_99041, Value F6_99044, Value pt_99045, Value G23_99056, Value out10_99049) { 
double u_99091 = (((i_99089 / nu_99057) * M_PI) * 2.0); double e_99092 = ((Jpow((j_99090 / nv_99058), 0.86) * M_PI) / 2.0); double r4_99093 = std::cos(e_99092); Value X_99094 = ({ Value t235260 = get(d_99041, NM(331), SITE(146653)); add(t235260, Value(((num(get(d_99041, NM(329), SITE(146654))) * r4_99093) * std::cos(u_99091)))); }); Value z_99095 = ({ Value t235261 = get(d_99041, NM(1750), SITE(146655)); add(t235261, Value(((num(get(d_99041, NM(329), SITE(146656))) * r4_99093) * std::sin(u_99091)))); }); Value f3_99096 = ({ const Value t235262[] = {X_99094}; call(F6_99044, undefined, t235262, uint32_t(1)); }); Value p_99097 = ({ const Value t235263[] = {f3_99096, Value((30.0 - num(z_99095))), Value(0.0)}; call(pt_99045, undefined, t235263, uint32_t(3)); });
(void)({ const double t235265 = ({ double t235264 = (num(G23_99056) - num(get(out10_99049, NM(8), SITE(146657)))); (t235264 + (num(get(d_99041, NM(227), SITE(146658))) * std::sin(e_99092))); }); put(p_99097, Value(1.0), Value(t235265)); t235265; });
(void)({ const Value t235266 = p_99097; ({ const Value t235267[] = {X_99094, Value((30.0 - num(z_99095)))}; invoke(t235266, NM(2), SITE(146659), t235267, uint32_t(2)); }); });
return p_99097;
}
// e 136545
Value f16611(Value v_99122, Value c2_99123, Value L5_99043, Value p_99113, double h4_99120, Value q2_99114) { 
Value f3_99124 = f16605(v_99122);
(void)({ const Value t235298 = L5_99043; ({ const Value t235299[] = {f16607(p_99113, f3_99124, h4_99120), f16607(p_99113, f3_99124, (-h4_99120)), f16607(q2_99114, f3_99124, (-h4_99120)), f16607(q2_99114, f3_99124, h4_99120), c2_99123, Value(3.0)}; invoke(t235298, NM(1069), SITE(146666), t235299, uint32_t(6)); }); });
return undefined;
}
// isle 136812
Value w16701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99542 = c[0]; Value h4_99543 = c[1]; Value Q6_99544 = c[2]; Value l_99545 = c[3]; const Value t235764 = c[4]; needObject(t235764); Value X_99546 = get(t235764, NM(477), SITE(146994)); Value z_99547 = get(t235764, NM(493), SITE(146995)); Value wd_99548 = get(t235764, NM(4), SITE(146996)); Value a2_99549 = c[5]; Value b_99550 = c[6]; 
Value s2_99551 = ({ const Value t235765 = Q6_99544; ({ const Value t235766[] = {X_99546}; invoke(t235765, NM(103), SITE(146997), t235766, uint32_t(1)); }); }); const Value t235767 = k_99542; needObject(t235767); Value L5_99552 = get(t235767, NM(207), SITE(146998)); Value F6_99553 = get(t235767, NM(586), SITE(146999)); Value pt_99554 = get(t235767, NM(3439), SITE(147000));
if ((less(s2_99551, a2_99549, 0) || less(s2_99551, b_99550, 3))) {
return undefined;
}
Value f3_99555 = ({ const Value t235768[] = {s2_99551}; call(F6_99553, undefined, t235768, uint32_t(1)); }); Value o_99556 = ({ const Value t235769 = self; ({ const Value t235770[] = {get(Q6_99544, NM(271), SITE(147001)), f3_99555, z_99547}; invoke(t235769, NM(677), SITE(147002), t235770, uint32_t(3)); }); }); double g_99558 = ({ Value t235773 = ({ const Value t235771 = Q6_99544; ({ const Value t235772[] = {X_99546}; invoke(t235771, NM(640), SITE(147003), t235772, uint32_t(1)); }); }); (num(t235773) - num(get(f3_99555, NM(542), SITE(147004)))); });
{ double e_99564 = 0.0;
for (; (e_99564 < 20.0); (e_99564 = (e_99564 + 1.0))) {
{
double p_99565 = ((e_99564 / 20.0) * 6.2832); double q2_99566 = (((e_99564 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t235775 = L5_99552; ({ const Value t235776[] = {f16702(p_99565, 1.0, (g_99558 - 2.8), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(q2_99566, 1.0, (g_99558 - 2.8), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(q2_99566, 0.93, (g_99558 + 0.2), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(p_99565, 0.93, (g_99558 + 0.2), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3444), SITE(147005))}; invoke(t235775, NM(1069), SITE(147006), t235776, uint32_t(6)); }); });
(void)({ const Value t235777 = L5_99552; ({ const Value t235778[] = {f16702(p_99565, 0.93, (g_99558 + 0.2), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(q2_99566, 0.93, (g_99558 + 0.2), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(q2_99566, 0.86, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(p_99565, 0.86, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3444), SITE(147007))}; invoke(t235777, NM(1069), SITE(147008), t235778, uint32_t(6)); }); });
(void)({ const Value t235779 = L5_99552; ({ const Value t235780[] = {f16702(p_99565, 0.86, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(q2_99566, 0.86, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(0.0, 0.0, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), f16702(0.0, 0.0, (g_99558 + 0.4), pt_99554, f3_99555, o_99556, Q6_99544, wd_99548), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t235779, NM(1069), SITE(147009), t235780, uint32_t(6)); }); });
}
} }
return undefined;
}
// r4 136979
Value f16722(double n4_99632, Value sd_99622, Value side8_99626, Box* i_99627) { Globals& G = *now_; 
return ({ const Value t235975[] = {sd_99622, add(Value(7801.0), side8_99626), i_99627->v, Value(n4_99632)}; call(G.hash_268, undefined, t235975, uint32_t(4)); });
}
// w 137178
double f16752(Value m3_99812, double u0_99807, double u1_99808) { 
return (u0_99807 + (((u1_99808 - u0_99807) * num(add(m3_99812, Value(1.0)))) / 2.0));
}
// ccw 137651
Value w16776(const Call& c) { Globals& G = *now_; (void)c;     Value p_99923 = c[0]; 
return (less(({ const Value t236377[] = {p_99923}; call(G.area5_4498, undefined, t236377, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t236376 = ({ const Value t236375 = p_99923; invoke(t236375, NM(74), SITE(147613), nullptr, uint32_t(0)); }); invoke(t236376, NM(59), SITE(147614), nullptr, uint32_t(0)); }) : p_99923);
}
// put 137725
Value w16784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99954 = c[0]; Value uv_99955 = c[1]; Value c2_99956 = c[2]; Value k_99957 = c[3]; Value n3_99958 = c[4]; Value w_99959 = c[5]; 
if (({ double t236430 = (num(add(get(self, NM(126), SITE(147645)), Value(1.0))) * 32.0); less(Value(t236430), get(get(self, NM(129), SITE(147646)), NM(3430), SITE(147647)), 1); })) {
{
Value b_99962 = ({ const Value t236431[] = {Value((num(get(get(self, NM(129), SITE(147648)), NM(3430), SITE(147649))) * 2.0))}; construct(global(NM(1906), SITE(147650)), t236431, uint32_t(1)); });
(void)({ const Value t236433 = ({ const Value t236432[] = {b_99962}; construct(global(NM(77), SITE(147651)), t236432, uint32_t(1)); }); ({ const Value t236434[] = {get(self, NM(125), SITE(147652))}; invoke(t236433, NM(76), SITE(147653), t236434, uint32_t(1)); }); });
(void)({ const Value t236435 = b_99962; set(self, NM(129), t236435, SITE(147654)); t236435; });
(void)({ const Value t236437 = ({ const Value t236436[] = {b_99962}; construct(global(NM(205), SITE(147655)), t236436, uint32_t(1)); }); set(self, NM(116), t236437, SITE(147656)); t236437; });
(void)({ const Value t236439 = ({ const Value t236438[] = {b_99962}; construct(global(NM(77), SITE(147657)), t236438, uint32_t(1)); }); set(self, NM(125), t236439, SITE(147658)); t236439; });
}
}
double i_99960 = (num(get(self, NM(126), SITE(147659))) * 8.0); double j_99961 = ((num(get(self, NM(126), SITE(147660))) * 32.0) + 20.0);
(void)({ const Value t236440 = get(self, NM(116), SITE(147661)); ({ const Value t236441[] = {p_99954, Value(i_99960)}; invoke(t236440, NM(76), SITE(147662), t236441, uint32_t(2)); }); });
(void)({ Value t236443 = get(self, NM(116), SITE(147663)); ({ const Value t236442 = element(uv_99955, 0.0); put(t236443, Value((i_99960 + 3.0)), t236442); t236442; }); });
(void)({ Value t236445 = get(self, NM(116), SITE(147664)); ({ const Value t236444 = element(uv_99955, 1.0); put(t236445, Value((i_99960 + 4.0)), t236444); t236444; }); });
{ double e_99963 = 0.0;
for (; (e_99963 < 3.0); (e_99963 = (e_99963 + 1.0))) {
{
(void)({ Value t236449 = get(self, NM(125), SITE(147665)); double t236450 = (j_99961 + e_99963); ({ const Value t236448 = ({ const Value t236447[] = {element(c2_99956, e_99963), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236447, uint32_t(3)); }); put(t236449, Value(t236450), t236448); t236448; }); });
(void)({ Value t236452 = get(self, NM(125), SITE(147666)); double t236453 = ((j_99961 + 4.0) + e_99963); ({ const double t236451 = Jround(((num(element(n3_99958, e_99963)) * 127.0) + 127.5)); put(t236452, Value(t236453), Value(t236451)); t236451; }); });
}
} }
(void)({ const Value t236454 = k_99957; put(get(self, NM(125), SITE(147667)), Value((j_99961 + 3.0)), t236454); t236454; });
(void)({ const double t236455 = 255.0; put(get(self, NM(125), SITE(147668)), Value((j_99961 + 7.0)), Value(t236455)); t236455; });
{ double e_99964 = 0.0;
for (; (e_99964 < 4.0); (e_99964 = (e_99964 + 1.0))) {
(void)({ Value t236459 = get(self, NM(125), SITE(147669)); double t236460 = ((j_99961 + 8.0) + e_99964); ({ const Value t236458 = (truthy(w_99959) ? ({ const Value t236457[] = {element(w_99959, e_99964), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236457, uint32_t(3)); }) : Value(0.0)); put(t236459, Value(t236460), t236458); t236458; }); });
} }
({ const Value t236461 = self; const Value t236463 = get(t236461, NM(126), SITE(147670)); const double t236464 = (num(t236463) + 1.0); set(t236461, NM(126), Value(t236464), SITE(147671)); t236464; });
return undefined;
}
// beside4 138065
Value w16795(const Call& c) { Globals& G = *now_; (void)c;     Value p_99993 = c[0]; Value l_99994 = c[1]; 
double g_99995 = 1000000000.0; double y02_99996 = 1000000000.0; double y12_99997 = (-1000000000.0);
for (Walk t236505(p_99993); t236505.next();) { Value q2_99998 = t236505.now();
{
(void)(y02_99996 = ({ double t236506 = y02_99996; Jmin(t236506, num(element(q2_99998, 1.0))); }));
(void)(y12_99997 = ({ double t236507 = y12_99997; Jmax(t236507, num(element(q2_99998, 1.0))); }));
}
}
{ double e_99999 = 0.0;
for (; (e_99999 < 4.0); (e_99999 = (e_99999 + 1.0))) {
{
Value s2_100000 = ({ const Value t236509[] = {p_99993, ({ const Value t236510[] = {({ const Value t236511[] = {element(l_99994, 1.0), element(l_99994, 3.0), Value((e_99999 / 3.0))}; call(G.mix3_265, undefined, t236511, uint32_t(3)); }), Value((y02_99996 + 0.01)), Value((y12_99997 - 0.01))}; call(G.clamp4_264, undefined, t236510, uint32_t(3)); })}; call(G.span5_4499, undefined, t236509, uint32_t(2)); });
if (truthy(s2_100000)) {
(void)(g_99995 = ({ double t236519 = g_99995; Jmin(t236519, ({ double t236518 = ({ double t236514 = ({ Value t236512 = element(s2_100000, 0.0); (num(t236512) - num(element(l_99994, 2.0))); }); Jmax(Jmax(0.0, t236514), ({ Value t236513 = element(l_99994, 0.0); (num(t236513) - num(element(s2_100000, 1.0))); })); }); Jhypot(t236518, ({ double t236517 = ({ double t236515 = y02_99996; (t236515 - num(element(l_99994, 3.0))); }); Jmax(Jmax(0.0, t236517), ({ Value t236516 = element(l_99994, 1.0); (num(t236516) - y12_99997); })); })); })); }));
}
}
} }
return Value(g_99995);
}
// roam 138658
Value w16827(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8137;
}
// folkOf 140427
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value w_100264 = c[0]; 
return ({ const Value t237219 = ({ Value t237216; t237216 = ({ const Value t237218 = ({ const Value t237217[] = {w_100264}; call(G.siteOf_4403, undefined, t237217, uint32_t(1)); }); if (t237218.none()) goto L237215; get(t237218, NM(505), SITE(148184)); }); L237215: t237216; }); truthy(t237219) ? t237219 : null; });
}
// levelOf 140786
Value w16906(const Call& c) { (void)c;     Value sc_100318 = c[0]; Value X_100319 = c[1]; 
const Value t237264 = listOf(({ const Value t237262 = get(sc_100318, NM(4), SITE(148231)); ({ const Value t237263[] = {X_100319}; invoke(t237262, NM(684), SITE(148232), t237263, uint32_t(1)); }); })); Value a2_100320 = element(t237264, 0.0); Value b_100321 = element(t237264, 1.0); Value R6_100322 = get(get(sc_100318, NM(104), SITE(148233)), NM(646), SITE(148234));
return ({ Value t237275 = ({ const Value t237272 = ({ const Value t237271 = ({ Value t237266; t237266 = ({ const Value t237267 = get(element(R6_100322, a2_100320), NM(701), SITE(148235)); if (t237267.none()) goto L237265; get(t237267, NM(702), SITE(148236)); }); L237265: t237266; }); truthy(t237271) ? t237271 : ({ Value t237269; t237269 = ({ const Value t237270 = get(element(R6_100322, b_100321), NM(701), SITE(148237)); if (t237270.none()) goto L237268; get(t237270, NM(702), SITE(148238)); }); L237268: t237269; }); }); truthy(t237272) ? t237272 : Value(0.0); }); add(t237275, Value(Jmax(0.0, (num(({ const Value t237273 = get(sc_100318, NM(4), SITE(148239)); ({ const Value t237274[] = {X_100319}; invoke(t237273, NM(42), SITE(148240), t237274, uint32_t(1)); }); })) - 5.5)))); });
}
// constructor 140926
Value w16916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237309 = c[0]; if (t237309.undef()) t237309 = Value(3000.0); Value n3_100339 = t237309; 
(void)({ const Value t237311 = ({ const Value t237310[] = {Value((num(n3_100339) * 28.0))}; construct(global(NM(1906), SITE(148256)), t237310, uint32_t(1)); }); set(self, NM(129), t237311, SITE(148257)); t237311; });
(void)({ const Value t237313 = ({ const Value t237312[] = {get(self, NM(129), SITE(148258))}; construct(global(NM(205), SITE(148259)), t237312, uint32_t(1)); }); set(self, NM(116), t237313, SITE(148260)); t237313; });
(void)({ const Value t237315 = ({ const Value t237314[] = {get(self, NM(129), SITE(148261))}; construct(global(NM(77), SITE(148262)), t237314, uint32_t(1)); }); set(self, NM(125), t237315, SITE(148263)); t237315; });
(void)({ const double t237316 = 0.0; set(self, NM(126), Value(t237316), SITE(148264)); t237316; });
return self;
}
// once 141396
Value w16974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100648 = c[0]; Value side8_100649 = c[1]; Value j_100650 = c[2]; Value p_100651 = c[3]; Value o_100652 = c[4]; Value z_100653 = c[5]; 
if (!truthy(q2_100648)) {
return ({ const Value t238056 = self; ({ const Value t238057[] = {p_100651, side8_100649, o_100652, z_100653}; invoke(t238056, NM(989), SITE(148863), t238057, uint32_t(4)); }); });
}
if (truthy(({ const Value t238058 = get(q2_100648, NM(319), SITE(148864)); !truthy(t238058) ? t238058 : Value(less(j_100650, get(q2_100648, NM(57), SITE(148865)), 3)); }))) {
return ({ const Value t238059 = self; ({ const Value t238060[] = {q2_100648, side8_100649, j_100650}; invoke(t238059, NM(3488), SITE(148866), t238060, uint32_t(3)); }); });
}
double n3_100654 = (less(side8_100649, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100648, NM(549), SITE(148867)), n3_100654), j_100650), o_100652)) {
return element(element(get(q2_100648, NM(186), SITE(148868)), n3_100654), j_100650);
}
Value h4_100655 = ({ const Value t238061 = self; ({ const Value t238062[] = {p_100651, side8_100649, o_100652, z_100653}; invoke(t238061, NM(989), SITE(148869), t238062, uint32_t(4)); }); });
(void)({ const Value t238063 = o_100652; put(element(get(q2_100648, NM(549), SITE(148870)), n3_100654), j_100650, t238063); t238063; });
return ({ const Value t238064 = h4_100655; put(element(get(q2_100648, NM(186), SITE(148871)), n3_100654), j_100650, t238064); t238064; });
}
// finer 141627
Value w17005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100894 = c[0]; 
if (truthy(({ const bool t238470 = !truthy(get(get(self, NM(174), SITE(149164)), NM(1751), SITE(149165))); t238470 ? Value(t238470) : get(get(self, NM(4), SITE(149166)), NM(482), SITE(149167)); }))) {
return Value(1.0);
}
Value M7_100895 = ({ const Value t238472 = self; Value t238471 = get(t238472, NM(3494), SITE(149168)); if (!truthy(t238471)) { t238471 = construct(global(NM(679), SITE(149170)), nullptr, uint32_t(0)); set(t238472, NM(3494), t238471, SITE(149169)); } t238471; });
Value n3_100896 = ({ const Value t238473 = M7_100895; ({ const Value t238474[] = {k_100894}; invoke(t238473, NM(75), SITE(149171), t238474, uint32_t(1)); }); });
if (({ Value t238475 = n3_100896; equal(t238475, ({ 0.0; undefined; })); })) {
{
double c2_100897 = 0.0;
{ double s2_100898 = ((num(k_100894) * G.PIECE_4680) - 10.0);
for (; ({ double t238478 = s2_100898; (t238478 <= (({ Value t238477 = add(k_100894, Value(1.0)); (num(t238477) * G.PIECE_4680); }) + 10.0)); }); (void)(s2_100898 = (s2_100898 + 5.0))) {
(void)(c2_100897 = ({ double t238481 = c2_100897; Jmax(t238481, std::fabs(num(get(({ const Value t238479 = get(self, NM(174), SITE(149172)); ({ const Value t238480[] = {Value(s2_100898), G.PT4_4717}; invoke(t238479, NM(81), SITE(149173), t238480, uint32_t(2)); }); }), NM(152), SITE(149174))))); }));
} }
if (less(get(M7_100895, NM(111), SITE(149175)), Value(400.0), 1)) {
(void)({ const Value t238482 = M7_100895; invoke(t238482, NM(530), SITE(149176), nullptr, uint32_t(0)); });
}
(void)({ const Value t238483 = M7_100895; ({ const Value t238484[] = {k_100894, (n3_100896 = ({ const Value t238485[] = {Value(c2_100897)}; call(G.manyOf_4719, undefined, t238485, uint32_t(1)); }))}; invoke(t238483, NM(76), SITE(149177), t238484, uint32_t(2)); }); });
}
}
return n3_100896;
}
// function 141663
Value w17010(const Call& c) { (void)c;     Value i_100952 = c[0]; 
return Value((equal(get(i_100952, NM(83), SITE(149601)), TX(492)) && !truthy(get(i_100952, NM(484), SITE(149602)))));
}
// function 141910
Value w17054(const Call& c) { (void)c;     Value v_101156 = c[0]; Value i2_101157 = c[1]; 
return add(v_101156, Value((num(i2_101157) * 7.0)));
}
// want 143208
Value w17262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102426 = c[0]; Value most2_102427 = c[1]; Value t241558 = c[2]; if (t241558.undef()) t241558 = Value(0.0); Value lead_102428 = t241558; 
if (truthy(({ const Value t241559 = lengthOf(get(get(self, NM(268), SITE(152237)), NM(3390), SITE(152238)), SITE(152239)); !truthy(t241559) ? t241559 : Value(!truthy(get(self, NM(1572), SITE(152240)))); }))) {
return ({ const Value t241560 = get(self, NM(268), SITE(152241)); ({ const Value t241561[] = {Value(4.0)}; invoke(t241560, NM(1548), SITE(152242), t241561, uint32_t(1)); }); });
}
Box* n3_102429 = box(Value(0.0));
Value ring7_102430 = Value(function(w17263, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102429), 0), most2_102427, self}, 2));
Value S44_102431 = add(s2_102426, Value(Jmax(0.0, num(lead_102428)))); double B14_102432 = ((num(s2_102426) - 30.0) + Jmin(0.0, num(lead_102428)));
(void)({ const Value t241562[] = {get(self, NM(450), SITE(152243)), Value(std::floor((B14_102432 / G.PIECE_4680))), Value(std::floor(({ Value t241563 = add(S44_102431, Value(700.0)); (num(t241563) / G.PIECE_4680); }))), Value(function(w17264, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102430, undefined, t241562, uint32_t(5)); });
(void)({ const Value t241564[] = {get(self, NM(53), SITE(152244)), Value(std::floor((B14_102432 / G.WOOD7_4684))), Value(std::floor(({ Value t241565 = add(S44_102431, Value(900.0)); (num(t241565) / G.WOOD7_4684); }))), Value(function(w17265, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102430, undefined, t241564, uint32_t(5)); });
double a2_102433 = std::floor((B14_102432 / G.PIECE_4680)); double e_102434 = ({ double t241567 = std::ceil(({ Value t241566 = add(S44_102431, Value(G.SEE2_4681)); (num(t241566) / G.DEEP4_4682); })); (t241567 * G.DEEP4_4682); });
(void)({ const Value t241568[] = {get(self, NM(450), SITE(152245)), Value(a2_102433), Value(((e_102434 / G.PIECE_4680) - 1.0)), Value(function(w17266, "", 1, {self}, 2))}; call(ring7_102430, undefined, t241568, uint32_t(4)); });
(void)({ const Value t241569[] = {get(self, NM(62), SITE(152246)), Value(std::floor(({ Value t241570 = add(s2_102426, Value(G.SEE2_4681)); (num(t241570) / G.DEEP4_4682); }))), Value(std::floor(({ Value t241571 = add(S44_102431, Value(G.FAR9_4683)); (num(t241571) / G.DEEP4_4682); }))), Value(function(w17267, "", 1, {self}, 2))}; call(ring7_102430, undefined, t241569, uint32_t(4)); });
(void)({ const Value t241572[] = {get(self, NM(53), SITE(152247)), Value(std::floor((B14_102432 / G.WOOD7_4684))), Value(std::floor(({ Value t241573 = add(S44_102431, Value(G.TREES3_4685)); (num(t241573) / G.WOOD7_4684); }))), Value(function(w17268, "", 1, {self}, 2))}; call(ring7_102430, undefined, t241572, uint32_t(4)); });
return n3_102429->v;
}
// gb 143849
Value w17324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102717 = c[0]; Value y02_102718 = c[1]; Value y12_102719 = c[2]; Value stops2_102720 = c[3]; 
(void)({ const Value t242530 = self; ({ const Value t242531[] = {element(({ const Value t242532[] = {d_102717}; call(G.path3_4738, undefined, t242532, uint32_t(1)); }), 1.0), ({ const Value t242533 = get(self, NM(186), SITE(153253)); ({ const Value t242534[] = {Value(0.0), y02_102718, Value(0.0), y12_102719}; invoke(t242533, NM(301), SITE(153254), t242534, uint32_t(4)); }); }), stops2_102720}; invoke(t242530, NM(3561), SITE(153255), t242531, uint32_t(3)); }); });
return undefined;
}
// pipe 143940
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102785 = c[0]; Value y_102786 = c[1]; Value r4_102787 = c[2]; Value t242665 = c[3]; if (t242665.undef()) t242665 = r4_102787; Value ry_102788 = t242665; Value t242666 = c[4]; if (t242666.undef()) t242666 = Value(true); Value both2_102789 = t242666; 
Value F6_102791 = (truthy(both2_102789) ? TX(74) : TX(250));
(void)({ const Value t242667 = self; const Value t242668 = element(t242667, F6_102791); ({ const Value t242669[] = {f17340(r4_102787, ry_102788, x_102785, y_102786), TX(128)}; call(t242668, t242667, t242669, uint32_t(2)); }); });
(void)({ const Value t242670 = self; const Value t242671 = element(t242670, F6_102791); ({ const Value t242672[] = {({ double t242673 = (num(r4_102787) * 0.82); f17340(Value(t242673), Value((num(ry_102788) * 0.82)), x_102785, y_102786); }), TX(70)}; call(t242671, t242670, t242672, uint32_t(2)); }); });
(void)({ const Value t242674 = self; const Value t242675 = element(t242674, (truthy(both2_102789) ? TX(7380) : TX(2562))); ({ const Value t242676[] = {f17340(r4_102787, ry_102788, x_102785, y_102786), Value(0.4), TX(70), Value(0.8)}; call(t242675, t242674, t242676, uint32_t(4)); }); });
return undefined;
}
// function 145264
Value w17373(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102896 = c[0]; Value b_102897 = c[1]; 
return ({ const Value t242827[] = {a2_102896, b_102897}; call(G.add10_4758, undefined, t242827, uint32_t(2)); });
}
// function 145364
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const double n3_103024 = num(c.fn->held_()[0]); const Value r0_103022 = c.fn->held_()[1]; const Value r12_103023 = c.fn->held_()[2];  Value __103037 = c[0]; Value i_103038 = c[1]; 
double u_103039 = (num(i_103038) / n3_103024); double b_103040 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_103039 * 1.15) + 0.02)))), 0.7)) * ((u_103039 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t243033[] = {Value((56.0 - (8.0 * u_103039))), Value(143.4), Value(Jmax(145.4, b_103040)), add(r0_103022, Value(((num(r12_103023) - num(r0_103022)) * u_103039))), Value(0.5)}; call(G.rounded_4766, undefined, t243033, uint32_t(5)); });
}
// function 148852
Value w17701(const Call& c) { (void)c;   const Value z_104579 = c.fn->held_()[0]; const Value m3_104580 = c.fn->held_()[1]; const Value L5_104575 = c.fn->held_()[2]; const double k__104576 = num(c.fn->held_()[3]); const Value S44_104577 = c.fn->held_()[4];  Value e_104586 = c[0]; Value i_104587 = c[1]; 
Value q2_104588 = f17699(e_104586, L5_104575, k__104576, S44_104577);
{ double k_104589 = 0.0;
for (; (k_104589 < 3.0); (k_104589 = (k_104589 + 1.0))) {
(void)({ double t247008 = ({ double t247006 = (num(i_104587) * 4.0); (t247006 + k_104589); }); ({ const double t247007 = (({ Value t247005 = element(q2_104588, k_104589); (num(t247005) - num(element(z_104579, k_104589))); }) / 255.0); put(m3_104580, Value(t247008), Value(t247007)); t247007; }); });
} }
return undefined;
}
// lamps_ 149734
Value w17784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105145 = c[0]; Value s2_105146 = c[1]; Value st6_105147 = c[2]; Value dt_105148 = c[3]; const Value t248790 = c[4]; needObject(t248790); Value me_105149 = get(t248790, NM(1062), SITE(158670)); Value side8_105150 = get(t248790, NM(271), SITE(158671)); Value gr_105151 = get(t248790, NM(1793), SITE(158672)); 
Value e_105152 = get(self, NM(287), SITE(158673)); Value own9_105153 = get(get(self, NM(1190), SITE(158674)), NM(1062), SITE(158675)); Value all6_105154 = get(get(self, NM(1190), SITE(158676)), NM(117), SITE(158677));
const Value t248798 = listOf((truthy(own9_105153) ? f17788(own9_105153, e_105152) : listed({listed({Value(({ Value t248793 = ({ Value t248792 = ({ Value t248791 = get(me_105149, NM(7), SITE(158678)); add(t248791, Value((std::sin(num(get(me_105149, NM(60), SITE(158679)))) * 2.1))); }); add(t248792, Value((std::cos(num(get(me_105149, NM(60), SITE(158680)))) * num(side8_105150)))); }); (num(t248793) - num(element(e_105152, 0.0))); })), Value(({ Value t248794 = add(get(me_105149, NM(8), SITE(158681)), Value(0.66)); (num(t248794) - num(element(e_105152, 1.0))); })), Value(({ double t248797 = ({ double t248796 = ({ Value t248795 = get(me_105149, NM(493), SITE(158682)); (num(t248795) - (std::cos(num(get(me_105149, NM(60), SITE(158683)))) * 2.1)); }); (t248796 + (std::sin(num(get(me_105149, NM(60), SITE(158684)))) * num(side8_105150))); }); (t248797 - num(element(e_105152, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_105149, NM(60), SITE(158685))))), gr_105151, Value((-std::cos(num(get(me_105149, NM(60), SITE(158686))))))})}))); Value at19_105157 = element(t248798, 0.0); Value to2_105158 = element(t248798, 1.0); Value out10_105159 = made(SHAPE(2437), {({ const Value t248799 = at19_105157; ({ const Value t248800[] = {Value(0.0), Value(3.0)}; invoke(t248799, NM(74), SITE(158687), t248800, uint32_t(2)); }); }), to2_105158, listed({get(K2_105145, NM(1432), SITE(158688)), Value(({ Value t248803 = get(K2_105145, NM(1492), SITE(158689)); Jmax(num(t248803), num(({ const Value t248801 = self; ({ const Value t248802[] = {K2_105145, st6_105147, dt_105148, all6_105154}; invoke(t248801, NM(1941), SITE(158690), t248802, uint32_t(4)); }); }))); })), Value(({ double t248810 = (0.9 * num(get(K2_105145, NM(1448), SITE(158691)))); (t248810 * ({ double t248809 = (truthy(({ Value t248805; t248805 = ({ const Value t248806 = get(get(self, NM(4), SITE(158692)), NM(1903), SITE(158693)); if (t248806.none()) goto L248804; get(t248806, NM(93), SITE(158694)); }); L248804: t248805; })) ? 0.5 : 1.0); Jmin(t248809, (1.0 - (0.5 * num(({ const Value t248807[] = {({ const Value t248808 = get(get(K2_105145, NM(501), SITE(158695)), NM(1063), SITE(158696)); truthy(t248808) ? t248808 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248807, uint32_t(3)); }))))); })); })), element(at19_105157, 3.0)}), Value(0.0), ({ const Value t248812 = self; Value t248811 = get(t248812, NM(3700), SITE(158697)); if (!truthy(t248811)) { t248811 = ({ const Value t248813[] = {Value(16.0)}; construct(global(NM(205), SITE(158699)), t248813, uint32_t(1)); }); set(t248812, NM(3700), t248811, SITE(158698)); } t248811; }), ({ const Value t248815 = self; Value t248814 = get(t248815, NM(2593), SITE(158700)); if (!truthy(t248814)) { t248814 = ({ const Value t248816[] = {Value(16.0)}; construct(global(NM(205), SITE(158702)), t248816, uint32_t(1)); }); set(t248815, NM(2593), t248814, SITE(158701)); } t248814; })});
(void)({ const Value t248818 = listed({get(out10_105159, NM(3695), SITE(158703)), to2_105158, ({ const Value t248817[] = {get(K2_105145, NM(1432), SITE(158704))}; call(G.clamp4_264, undefined, t248817, uint32_t(1)); })}); set(self, NM(3701), t248818, SITE(158705)); t248818; });
Value near14_105160 = Value(array());
for (Walk t248819((truthy(({ Value t248822; t248822 = ({ const Value t248823 = get(get(self, NM(1190), SITE(158708)), NM(394), SITE(158709)); if (t248823.none()) goto L248821; lengthOf(t248823, SITE(158710)); }); L248821: t248822; })) ? ({ Arr* t248820 = array(2); spread(t248820, all6_105154); spread(t248820, get(get(self, NM(1190), SITE(158706)), NM(394), SITE(158707))); Value{t248820}; }) : all6_105154)); t248819.next();) { Value q2_105171 = t248819.now();
if (truthy(({ const Value t248826 = ({ const Value t248825 = ({ const bool t248824 = equal(get(q2_105171, NM(126), SITE(158711)), Value(0.0)); !t248824 ? Value(t248824) : get(q2_105171, NM(171), SITE(158712)); }); !truthy(t248825) ? t248825 : Value(less(get(q2_105171, NM(550), SITE(158713)), Value(260.0), 0)); }); !truthy(t248826) ? t248826 : get(get(self, NM(1190), SITE(158714)), NM(563), SITE(158715)); }))) {
{
Value lit8_105172 = ({ const Value t248827 = get(self, NM(1190), SITE(158716)); ({ const Value t248828[] = {get(q2_105171, NM(171), SITE(158717)), self, K2_105145, get(K2_105145, NM(207), SITE(158718))}; invoke(t248827, NM(563), SITE(158719), t248828, uint32_t(4)); }); });
if ((less(lit8_105172, Value(0.05), 1) || less(get(get(q2_105171, NM(171), SITE(158720)), NM(3622), SITE(158721)), Value(0.02), 1))) {
(void)({ const Value t248829 = near14_105160; ({ const Value t248830[] = {listed({Value(({ double t248831 = std::fabs((num(get(q2_105171, NM(550), SITE(158722))) - 12.0)); (t248831 + (less(get(get(q2_105171, NM(171), SITE(158723)), NM(370), SITE(158724)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_105171, lit8_105172})}; invoke(t248829, NM(2), SITE(158725), t248830, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248832 = near14_105160; ({ const Value t248833[] = {Value(function(w17789, "", 2, {}, 2))}; invoke(t248832, NM(78), SITE(158726), t248833, uint32_t(1)); }); });
double n3_105161 = 0.0;
double go4_105162 = Jmin(1.0, (num(dt_105148) * 4.0));
(void)({ const Value t248834 = near14_105160; ({ const Value t248835[] = {Value(function(w17790, "", 2, {st6_105147, Value(go4_105162)}, 2))}; invoke(t248834, NM(21), SITE(158727), t248835, uint32_t(1)); }); });
(void)({ const Value t248836 = near14_105160; ({ const Value t248837[] = {Value(function(w17791, "", 2, {}, 2))}; invoke(t248836, NM(78), SITE(158728), t248837, uint32_t(1)); }); });
for (Walk t248838(({ const Value t248840 = near14_105160; ({ const Value t248841[] = {Value(0.0), Value(4.0)}; invoke(t248840, NM(74), SITE(158729), t248841, uint32_t(2)); }); })); t248838.next();) { const Value t248839 = listOf(t248838.now()); Value q2_105180 = element(t248839, 1.0);
{
if (less(get(get(q2_105180, NM(171), SITE(158730)), NM(3622), SITE(158731)), Value(0.02), 0)) {
continue;
}
const Value t248842 = listOf(f17788(q2_105180, e_105152)); Value a2_105181 = element(t248842, 0.0); Value t_105182 = element(t248842, 1.0);
(void)({ const Value t248843 = element(out10_105159, TX(14015)); ({ const Value t248844[] = {a2_105181, Value((n3_105161 * 4.0))}; invoke(t248843, NM(76), SITE(158732), t248844, uint32_t(2)); }); });
(void)({ const Value t248845 = element(out10_105159, TX(14016)); ({ const Value t248846[] = {({ Arr* t248847 = array(2); spread(t248847, t_105182); t248847->push(get(get(q2_105180, NM(171), SITE(158733)), NM(3622), SITE(158734))); Value{t248847}; }), Value((n3_105161 * 4.0))}; invoke(t248845, NM(76), SITE(158735), t248846, uint32_t(2)); }); });
(n3_105161 = (n3_105161 + 1.0));
}
}
(void)({ const double t248848 = n3_105161; set(out10_105159, NM(3697), Value(t248848), SITE(158736)); t248848; });
return out10_105159;
}
// chance 150397
Value w17860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249830 = Jmod((num(get(self, NM(492), SITE(159679))) * 16807.0), 2147483647.0); set(self, NM(492), Value(t249830), SITE(159680)); t249830; });
return Value((num(get(self, NM(492), SITE(159681))) / 2147483647.0));
}
// m3 151393
Value f17919(Value s2_106082) { 
return (truthy(s2_106082) ? ({ const Value t250788 = ({ const Value t250786 = s2_106082; ({ const Value t250787[] = {TX(67)}; invoke(t250786, NM(20), SITE(160431), t250787, uint32_t(1)); }); }); ({ const Value t250789[] = {Value(function(w17920, "", 1, {}, 2))}; invoke(t250788, NM(16), SITE(160432), t250789, uint32_t(1)); }); }) : null);
}
// clap 151600
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value o_106162 = c[0]; Value u_106163 = c[1]; 
(void)({ const Value t250952[] = {o_106162, Value(G.STAND2_5036), Value((-2.0)), Value((-6.0)), TX(14027), TX(14027)}; call(G.pose3_5052, undefined, t250952, uint32_t(6)); });
double s2_106164 = (std::fabs(std::sin(((num(u_106163) * G.TAU63_5012) * 1.9))) * 0.1);
(void)({ const Value t250953 = o_106162; const Value t250954 = Value(10.0); const Value t250955 = element(t250953, t250954); const Value t250956 = add(t250955, Value(s2_106164)); put(t250953, t250954, t250956); t250956; });
(void)({ const Value t250957 = o_106162; const Value t250958 = Value(12.0); const Value t250959 = element(t250957, t250958); const double t250960 = (num(t250959) - s2_106164); put(t250957, t250958, Value(t250960)); t250960; });
return undefined;
}
// function 153938
Value w18089(const Call& c) { (void)c;   const Value t_107136 = c.fn->held_()[0];  Value i_107137 = c[0]; 
return ({ const Value t254208 = ({ const Value t254206 = Value(Jmin(255.0, (Jround((num(({ const Value t254203[] = {({ const Value t254204 = t_107136; ({ const Value t254205[] = {i_107137, add(i_107137, Value(2.0))}; invoke(t254204, NM(74), SITE(163193), t254205, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163192)), undefined, t254203, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t254207[] = {Value(16.0)}; invoke(t254206, NM(1197), SITE(163194), t254207, uint32_t(1)); }); }); ({ const Value t254209[] = {Value(2.0), TX(10)}; invoke(t254208, NM(1198), SITE(163195), t254209, uint32_t(2)); }); });
}
// function 154961
Value w18174(const Call& c) { (void)c;   const Value st6_107718 = c.fn->held_()[0];  Value q3_107746 = c[0]; 
return Value(((({ Value t255774 = get(q3_107746, NM(103), SITE(164701)); (num(t255774) - num(get(st6_107718, NM(103), SITE(164702)))); }) < 400.0) && (({ Value t255775 = get(q3_107746, NM(101), SITE(164703)); (num(t255775) - num(get(st6_107718, NM(103), SITE(164704)))); }) > (-40.0))));
}
// function 155869
Value w18256(const Call& c) { Globals& G = *now_; (void)c;   const Value id_108150 = c.fn->held_()[0];  Value k_108151 = c[0]; 
return ({ const Value t257134[] = {id_108150, k_108151}; call(G.mine3_5144, undefined, t257134, uint32_t(2)); });
}
// function 159491
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_109327 = c.fn->held_()[0];  Value k_109345 = c[0]; 
return ({ const Value t261077 = self; ({ const Value t261078[] = {k_109345, pri_109327}; invoke(t261077, NM(1310), SITE(170000), t261078, uint32_t(2)); }); });
}
// function 160019
Value w18741(const Call& c) { (void)c;     Value e_109638 = c[0]; 
return Value((({ Value t262448 = ({ const Value t262444 = e_109638; ({ const Value t262445[] = {TX(3653), TX(34), TX(628)}; invoke(t262444, NM(81), SITE(171043), t262445, uint32_t(3)); }); }); (num(t262448) * num(({ const Value t262446 = e_109638; ({ const Value t262447[] = {Value((-3.0)), Value(2.0)}; invoke(t262446, NM(651), SITE(171044), t262447, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160330
Value w18981(const Call& c) { (void)c;     Value e_109886 = c[0]; 
return Value((({ double t264000 = ({ Value t263997 = ({ Value t263994 = get(e_109886, NM(607), SITE(171812)); add(t263994, Value((0.6 * num(get(e_109886, NM(426), SITE(171813)))))); }); (num(t263997) * num(({ const Value t263995 = e_109886; ({ const Value t263996[] = {TX(2238), TX(14445)}; invoke(t263995, NM(81), SITE(171814), t263996, uint32_t(2)); }); }))); }); (t264000 * num(({ const Value t263998 = e_109886; ({ const Value t263999[] = {Value(70.0), Value(215.0)}; invoke(t263998, NM(678), SITE(171815), t263999, uint32_t(2)); }); }))); }) * 1.2));
}
// near 160444
Value w19024(const Call& c) { (void)c;   const Value S44_109940 = c.fn->held_()[0];  Value r4_109955 = c[0]; 
return Value((truthy(({ const Value t264409 = S44_109940; ({ const Value t264410[] = {r4_109955}; invoke(t264409, NM(715), SITE(172084), t264410, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// home 160455
Value w19028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109960 = c[0]; 
return ({ const Value t264419 = get(self, NM(479), SITE(172092)); ({ const Value t264420[] = {Value(function(w19029, "", 1, {r4_109960, self}, 2))}; invoke(t264419, NM(208), SITE(172093), t264420, uint32_t(1)); }); });
}
// function 160637
Value w19051(const Call& c) { (void)c;   const Value spl_110044 = c.fn->held_()[0];  Value q2_110054 = c[0]; 
return Value((({ Value t264863 = get(q2_110054, NM(4100), SITE(172537)); less(t264863, Value((num(spl_110044) - 9.0)), 1); }) && less(get(q2_110054, NM(4100), SITE(172538)), Value(40.0), 1)));
}
// one11 160802
Value w19076(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_110145 = c.fn->held_()[0]; const double L5_110147 = num(c.fn->held_()[1]);  Value x_110156 = c[0]; Value z2_110157 = c[1]; Value wait_110158 = c[2]; 
return ({ const Value t265113 = get(self, NM(2176), SITE(172765)); ({ const Value t265114[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172766)), wait_110158), Value(function(w19077, "do", 0, {k_110145, x_110156, z2_110157, Value(L5_110147), self}, 2))})}; invoke(t265113, NM(2), SITE(172767), t265114, uint32_t(1)); }); });
}
// function 160929
Value w19084(const Call& c) { (void)c;     Value a2_110202 = c[0]; Value b_110203 = c[1]; 
return Value(({ Value t265349 = get(b_110203, NM(4100), SITE(172986)); (num(t265349) - num(get(a2_110202, NM(4100), SITE(172987)))); }));
}
// ctxOk 161603
Value w19167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t266373; t266373 = ({ const Value t266374 = get(self, NM(140), SITE(173959)); if (t266374.none()) goto L266372; get(t266374, NM(2219), SITE(173960)); }); L266372: t266373; })) && !equal(get(get(get(self, NM(140), SITE(173961)), NM(2219), SITE(173962)), NM(777), SITE(173963)), TX(4861))));
}
// stop 161974
Value w19190(const Call& c) { (void)c;   const Value S44_110620 = c.fn->held_()[0];  Value t_110628 = c[0]; 
return ({ const Value t266924 = S44_110620; ({ const Value t266925[] = {Value(function(w19191, "", 1, {t_110628}, 2))}; invoke(t266924, NM(21), SITE(174528), t266925, uint32_t(1)); }); });
}
// local 162455
Value w19251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110851 = c[0]; 
Value l_110852 = ({ Value t267569; t267569 = element(({ const Value t267570 = get(self, NM(876), SITE(175136)); if (t267570.none()) goto L267568; get(t267570, NM(789), SITE(175137)); }), g_110851); L267568: t267569; });
if (!truthy(l_110852)) {
return null;
}
Value t_110853 = ({ const Value t267571 = global(NM(768), SITE(175138)); invoke(t267571, NM(219), SITE(175139), nullptr, uint32_t(0)); }); Value H7_110854 = get(self, NM(2130), SITE(175140)); Value m3_110855 = ({ Value t267573; t267573 = ({ const Value t267574 = self; const Value t267575 = get(t267574, NM(2236), SITE(175141)); if (t267575.none()) goto L267572; call(t267575, t267574, nullptr, uint32_t(0)); }); L267572: t267573; }); Value lim9_110856 = ({ Value t267576 = G.LIMIT_5408; element(t267576, get(get(self, NM(76), SITE(175142)), NM(110), SITE(175143))); }); Value ok2_110857 = ({ const Value t267577 = l_110852; ({ const Value t267578[] = {Value(function(w19252, "", 1, {m3_110855}, 2))}; invoke(t267577, NM(70), SITE(175144), t267578, uint32_t(1)); }); }); Value fresh5_110858 = ({ const Value t267579 = ok2_110857; ({ const Value t267580[] = {Value(function(w19253, "", 1, {t_110853, H7_110854}, 2))}; invoke(t267579, NM(70), SITE(175145), t267580, uint32_t(1)); }); });
if (truthy(({ const bool t267583 = !truthy(lengthOf(fresh5_110858, SITE(175146))); !t267583 ? Value(t267583) : ({ const Value t267581 = G.ONCE3_5412; ({ const Value t267582[] = {g_110851}; invoke(t267581, NM(84), SITE(175147), t267582, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_110859 = ({ const Value t267584 = fresh5_110858; ({ const Value t267585[] = {Value(function(w19254, "", 1, {lim9_110856}, 2))}; invoke(t267584, NM(70), SITE(175148), t267585, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_110859, SITE(175149)))) {
(void)(pool4_110859 = (truthy(lengthOf(fresh5_110858, SITE(175154))) ? fresh5_110858 : ({ const Value t267589 = ({ const Value t267587 = ({ const Value t267586 = ok2_110857; invoke(t267586, NM(74), SITE(175150), nullptr, uint32_t(0)); }); ({ const Value t267588[] = {Value(function(w19255, "", 2, {H7_110854}, 2))}; invoke(t267587, NM(78), SITE(175151), t267588, uint32_t(1)); }); }); ({ const Value t267590[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_110857, SITE(175152)))) >> (u32(1.0) & 31))))}; invoke(t267589, NM(74), SITE(175153), t267590, uint32_t(2)); }); })));
}
Value c2_110860 = ({ Value t267593 = pool4_110859; element(t267593, std::floor(({ Value t267592 = ({ const Value t267591 = self; invoke(t267591, NM(1387), SITE(175155), nullptr, uint32_t(0)); }); (num(t267592) * num(lengthOf(pool4_110859, SITE(175156)))); }))); });
if (truthy(c2_110860)) {
{
(void)({ const Value t267594 = t_110853; put(H7_110854, get(c2_110860, NM(80), SITE(175157)), t267594); t267594; });
(void)({ const Value t267595 = self; invoke(t267595, NM(400), SITE(175158), nullptr, uint32_t(0)); });
}
}
return ({ const Value t267596 = c2_110860; truthy(t267596) ? t267596 : null; });
}
// function 163789
Value w19408(const Call& c) { (void)c;   const Value b_111484 = c.fn->held_()[0]; const Value x_111475 = c.fn->held_()[1]; const Value k_111476 = c.fn->held_()[2];  Value h4_111509 = c[0]; Value n3_111510 = c[1]; 
for (Walk t269544(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t269544.next();) { const Value t269545 = listOf(t269544.now()); Value part3_111511 = element(t269545, 0.0); Value al_111512 = element(t269545, 1.0);
{
(void)({ const Value t269547 = glue({TX(14609), Value(({ double t269546 = (num(al_111512) * num(add(n3_111510, Value(1.0)))); (t269546 * (0.85 - (0.3 * num(b_111484)))); })), TX(22)}); set(x_111475, NM(289), t269547, SITE(176706)); t269547; });
(void)({ const double t269548 = Jmax(0.7, (0.013 * num(k_111476))); set(x_111475, NM(290), Value(t269548), SITE(176707)); t269548; });
(void)({ const Value t269549 = x_111475; invoke(t269549, NM(119), SITE(176708), nullptr, uint32_t(0)); });
{ double i_111513 = 0.0;
for (; ({ double t269551 = i_111513; less(Value(t269551), lengthOf(h4_111509, SITE(176709)), 0); }); (void)(i_111513 = (i_111513 + 4.0))) {
{
const Value t269552 = listOf(listed({element(h4_111509, i_111513), element(h4_111509, (i_111513 + 1.0)), element(h4_111509, (i_111513 + 2.0)), element(h4_111509, (i_111513 + 3.0))})); Value a2_111514 = element(t269552, 0.0); Value c2_111515 = element(t269552, 1.0); Value w_111516 = element(t269552, 2.0); Value d_111517 = element(t269552, 3.0); double o_111518 = ((1.0 - num(part3_111511)) / 2.0);
(void)({ const Value t269553 = x_111475; ({ const Value t269554[] = {add(a2_111514, Value((num(w_111516) * o_111518))), Value((num(c2_111515) - (num(d_111517) * o_111518)))}; invoke(t269553, NM(326), SITE(176710), t269554, uint32_t(2)); }); });
(void)({ const Value t269555 = x_111475; ({ const Value t269556[] = {add(a2_111514, Value((num(w_111516) * num(add(Value(o_111518), part3_111511))))), Value((num(c2_111515) - (num(d_111517) * num(add(Value(o_111518), part3_111511)))))}; invoke(t269555, NM(276), SITE(176711), t269556, uint32_t(2)); }); });
}
} }
(void)({ const Value t269557 = x_111475; invoke(t269557, NM(291), SITE(176712), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ways 165380
Value w19582(const Call& c) { (void)c;     const Value t271618 = c[0]; needObject(t271618); Value n3_112405 = get(t271618, NM(126), SITE(178506)); Value hard_112406 = get(t271618, NM(203), SITE(178507)); 
return (!truthy(n3_112405) ? TX(14659) : glue({n3_112405, TX(67), (less(n3_112405, Value(1.0), 1) ? TX(14660) : TX(1234)), ((equal(hard_112406, null) || equal(hard_112406, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112406) ? glue({TX(2834), hard_112406, TX(14661)}) : TX(14662)))}));
}
// walk 167672
Value w19773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_113249 = c[0]; 
if (truthy(({ const bool t274675 = !truthy(get(self, NM(2597), SITE(181645))); t274675 ? Value(t274675) : get(self, NM(143), SITE(181646)); }))) {
return Value(false);
}
return ({ const Value t274676 = get(self, NM(1088), SITE(181647)); ({ const Value t274677[] = {kind3_113249}; invoke(t274676, NM(2601), SITE(181648), t274677, uint32_t(1)); }); });
}
// q2 167978
Value f19792(Value text2_113369, Value cls_113370, Value first4_113371, bool rest5_113364, Value n3_113361) { if (missing(first4_113371)) first4_113371 = Value(true); 
return ({ const Value t275292 = global(NM(50), SITE(182363)); ({ const Value t275293[] = {listed({text2_113369, glue({cls_113370, TX(14706), ((rest5_113364 && !equal(({ Value t275295; t275295 = ({ const Value t275296 = n3_113361; if (t275296.none()) goto L275294; get(t275296, NM(152), SITE(182364)); }); L275294: t275295; }), TX(305))) ? TX(14707) : TX(2))})}), made(SHAPE(2761), {first4_113371})}; invoke(t275292, NM(55), SITE(182365), t275293, uint32_t(2)); }); });
}
// lit8 168193
Value f19815(double on14_113505, Value x_113471) { 
(void)({ const Value t275713 = (truthy(on14_113505) ? TX(15) : TX(534)); set(x_113471, NM(37), t275713, SITE(182949)); t275713; });
(void)({ const double t275714 = (truthy(on14_113505) ? 5.0 : 0.0); set(x_113471, NM(25), Value(t275714), SITE(182950)); t275714; });
return undefined;
}
// function 168741
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113800 = c[0]; 
if ((equal(get(e_113800, NM(4266), SITE(184007)), null) || equal(get(e_113800, NM(4267), SITE(184008)), null))) {
return undefined;
}
(void)({ const Value t276642 = TX(2612); set(self, NM(777), t276642, SITE(184009)); t276642; });
(void)({ const Value t276643 = self; ({ const Value t276644[] = {Value(({ Value t276650 = get(e_113800, NM(4266), SITE(184010)); Value t276651 = get(e_113800, NM(4267), SITE(184011)); f5531(t276650, t276651, ({ const Value t276649 = ({ const Value t276648 = ({ Value t276646; t276646 = ({ const Value t276647 = get(global(NM(2184), SITE(184012)), NM(4268), SITE(184013)); if (t276647.none()) goto L276645; get(t276647, NM(2663), SITE(184014)); }); L276645: t276646; }); !t276648.none() ? t276648 : Value(Jmod(num(add(get(global(NM(2419), SITE(184015)), NM(4268), SITE(184016)), Value(360.0))), 360.0)); }); !t276649.none() ? t276649 : Value(0.0); })); })), ({ const Value t276652 = global(NM(218), SITE(184017)); invoke(t276652, NM(219), SITE(184018), nullptr, uint32_t(0)); })}; invoke(t276643, NM(681), SITE(184019), t276644, uint32_t(2)); }); });
return undefined;
}
// clock 169712
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114240 = c[0]; Value used_114241 = c[1]; 
Value now4_114242 = ({ const Value t277746 = global(NM(218), SITE(184967)); invoke(t277746, NM(219), SITE(184968), nullptr, uint32_t(0)); });
(void)({ const Value t277747 = get(p_114240, NM(2694), SITE(184969)); ({ const Value t277748[] = {Value(function(w19980, "", 2, {used_114241, now4_114242, self}, 2))}; invoke(t277747, NM(21), SITE(184970), t277748, uint32_t(1)); }); });
if (({ Value t277752 = get(self, NM(16), SITE(184971)); !equal(t277752, ({ Value t277750; t277750 = ({ const Value t277751 = get(self, NM(3588), SITE(184972)); if (t277751.none()) goto L277749; get(t277751, NM(267), SITE(184973)); }); L277749: t277750; })); })) {
(void)({ const Value t277762 = made(SHAPE(2778), {get(self, NM(16), SITE(184974)), ({ const Value t277753[] = {({ const Value t277760 = ({ const Value t277758 = ({ const Value t277756 = ({ const Value t277754 = global(NM(50), SITE(184975)); ({ const Value t277755[] = {get(self, NM(16), SITE(184976))}; invoke(t277754, NM(1415), SITE(184977), t277755, uint32_t(1)); }); }); ({ const Value t277757[] = {G.codes_5605}; invoke(t277756, NM(206), SITE(184978), t277757, uint32_t(1)); }); }); ({ const Value t277759[] = {Value(function(w19981, "", 1, {}, 2))}; invoke(t277758, NM(70), SITE(184979), t277759, uint32_t(1)); }); }); ({ const Value t277761[] = {Value(function(w19982, "", 1, {}, 2))}; invoke(t277760, NM(16), SITE(184980), t277761, uint32_t(1)); }); })}; construct(global(NM(306), SITE(184981)), t277753, uint32_t(1)); })}); set(self, NM(3588), t277762, SITE(184982)); t277762; });
}
return undefined;
}
// step 170643
Value w20044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114548 = c[0]; Value H7_114549 = c[1]; Value front7_114550 = c[2]; Value back6_114551 = c[3]; 
if (truthy(get(self, NM(4006), SITE(186050)))) {
return ({ const Value t278829[] = {dt_114548, H7_114549, front7_114550, back6_114551}; call(superGet(HOMECLASS, NM(681), false, self), self, t278829, uint32_t(4)); });
}
(void)({ const Value t278830 = self; const Value t278832 = get(t278830, NM(502), SITE(186051)); const Value t278833 = add(t278832, dt_114548); set(t278830, NM(502), t278833, SITE(186052)); t278833; });
Value l_114552 = get(self, NM(117), SITE(186053));
{ double i_114553 = (num(lengthOf(l_114552, SITE(186054))) - 1.0);
for (; (i_114553 >= 0.0); (i_114553 = (i_114553 - 1.0))) {
if (truthy(({ const bool t278836 = (({ Value t278835 = get(self, NM(502), SITE(186055)); (num(t278835) - num(get(element(l_114552, i_114553), NM(446), SITE(186056)))); }) > 1.5); !t278836 ? Value(t278836) : get(get(H7_114549, NM(2607), SITE(186057)), NM(450), SITE(186058)); }))) {
{
(void)({ const Value t278837 = get(self, NM(1630), SITE(186059)); ({ const Value t278838[] = {get(element(l_114552, i_114553), NM(1287), SITE(186060))}; invoke(t278837, NM(115), SITE(186061), t278838, uint32_t(1)); }); });
(void)({ const Value t278839 = l_114552; ({ const Value t278840[] = {Value(i_114553), Value(1.0)}; invoke(t278839, NM(526), SITE(186062), t278840, uint32_t(2)); }); });
}
}
} }
for (Walk t278841(l_114552); t278841.next();) { Value o_114554 = t278841.now();
{
if (less(get(get(o_114554, NM(127), SITE(186063)), NM(1240), SITE(186064)), Value(99.0), 0)) {
(void)f5538(o_114554, dt_114548);
}
(void)({ const Value t278842 = get(o_114554, NM(8), SITE(186065)); set(o_114554, NM(428), t278842, SITE(186066)); t278842; });
(void)({ const double t278844 = ({ Value t278843 = get(o_114554, NM(8), SITE(186067)); (num(t278843) / G.LANE_288); }); set(o_114554, NM(81), Value(t278844), SITE(186068)); t278844; });
(void)({ const double t278846 = ({ Value t278845 = get(o_114554, NM(850), SITE(186069)); std::atan2(num(t278845), Jmax(5.0, num(get(o_114554, NM(296), SITE(186070))))); }); set(o_114554, NM(847), Value(t278846), SITE(186071)); t278846; });
(void)({ const double t278848 = Jmax(0.0, Jround(({ Value t278847 = get(o_114554, NM(8), SITE(186072)); (num(t278847) / G.LANE_288); }))); set(o_114554, NM(776), Value(t278848), SITE(186073)); t278848; });
}
}
return undefined;
}
// unlike2 170694
Value w20047(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114559 = c[0]; Value b_114560 = c[1]; 
Value p_114561 = ({ const Value t278865[] = {a2_114559}; call(G.rgb10_5667, undefined, t278865, uint32_t(1)); }); Value q2_114562 = ({ const Value t278866[] = {b_114560}; call(G.rgb10_5667, undefined, t278866, uint32_t(1)); }); double m3_114563 = (num(({ Value t278867 = element(p_114561, 0.0); add(t278867, element(q2_114562, 0.0)); })) / 512.0); Value d_114564 = listed({Value(({ Value t278868 = element(p_114561, 0.0); (num(t278868) - num(element(q2_114562, 0.0))); })), Value(({ Value t278869 = element(p_114561, 1.0); (num(t278869) - num(element(q2_114562, 1.0))); })), Value(({ Value t278870 = element(p_114561, 2.0); (num(t278870) - num(element(q2_114562, 2.0))); }))});
return Value(std::sqrt(({ double t278875 = ({ double t278873 = ({ double t278871 = ((2.0 + m3_114563) * num(element(d_114564, 0.0))); (t278871 * num(element(d_114564, 0.0))); }); (t278873 + ({ double t278872 = (4.0 * num(element(d_114564, 1.0))); (t278872 * num(element(d_114564, 1.0))); })); }); (t278875 + ({ double t278874 = ((3.0 - m3_114563) * num(element(d_114564, 2.0))); (t278874 * num(element(d_114564, 2.0))); })); })));
}
// ready 170856
Value w20068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(186385)), NM(1913), SITE(186386)), TX(2396))) {
{
(void)({ const Value t279104 = TX(644); set(get(self, NM(219), SITE(186387)), NM(1913), t279104, SITE(186388)); t279104; });
(void)({ const double t279105 = 0.0; set(self, NM(2226), Value(t279105), SITE(186389)); t279105; });
(void)({ const Value t279106 = get(get(self, NM(1062), SITE(186390)), NM(103), SITE(186391)); set(self, NM(123), t279106, SITE(186392)); t279106; });
}
}
return undefined;
}
// log 171812
Value w20121(const Call& c) { (void)c;     Value x_114777 = c[0]; Value k_114778 = c[1]; 
return glue({TX(15004), (equal(k_114778, TX(14993)) ? TX(15005) : TX(15006))});
}
// none 171985
Value w20175(const Call& c) { (void)c;      
return TX(15201);
}
// tease 172155
Value w20228(const Call& c) { (void)c;      
return TX(15418);
}
// log 172209
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value x_114888 = c[0]; Value k_114889 = c[1]; 
return glue({TX(15486), (equal(k_114889, TX(3991)) ? TX(15487) : (equal(k_114889, TX(15468)) ? glue({TX(15488), G.FOOT4_5682, TX(15489)}) : TX(15490)))});
}
// lines 172242
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value x_114897 = c[0]; 
return ({ Arr* t279614 = array(10); t279614->push(listed({TX(2), TX(15526)})); spread(t279614, (truthy(({ const Value t279615[] = {x_114897}; call(G.know_5688, undefined, t279615, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2649), TX(15527), TX(15528)}), listed({TX(2), TX(15529)}), listed({TX(3159), TX(15530), TX(2579)})}))); t279614->push(listed({TX(248), TX(5255)})); t279614->push(listed({TX(2649), TX(15531), TX(14955)})); t279614->push(listed({TX(3159), TX(15532), TX(2579)})); t279614->push(listed({TX(15115), TX(15533), TX(15534)})); t279614->push(listed({TX(2649), TX(15535), TX(15536)})); t279614->push(listed({TX(2), TX(15537)})); spread(t279614, (truthy(get(get(x_114897, NM(116), SITE(187044)), NM(2229), SITE(187045))) ? listed({listed({TX(15115), TX(15538), TX(15134)}), listed({TX(2), TX(15539)})}) : Value(array()))); t279614->push(listed({TX(2649), TX(15540), TX(15541)})); Value{t279614}; });
}
// then 172337
Value w20279(const Call& c) { (void)c;     Value x_114918 = c[0]; Value k_114919 = c[1]; 
return ({ Arr* t279632 = array(3); spread(t279632, (equal(get(get(x_114918, NM(550), SITE(187076)), NM(478), SITE(187077)), TX(2680)) ? listed({listed({TX(14951), TX(15632), TX(15254)})}) : (equal(k_114919, TX(14301)) ? listed({listed({TX(14951), TX(15633), TX(15254)})}) : listed({listed({TX(14951), TX(15634), TX(15254)})})))); t279632->push(listed({TX(248), TX(15635)})); t279632->push(listed({TX(2), TX(15636)})); Value{t279632}; });
}
// act 172405
Value w20296(const Call& c) { (void)c;     Value x_114938 = c[0]; Value k_114939 = c[1]; Value D11_114940 = c[2]; 
(void)({ Value t279654 = get(get(x_114938, NM(103), SITE(187111)), NM(2211), SITE(187112)); ({ const Value t279653 = (equal(k_114939, TX(2328)) ? TX(3238) : TX(3239)); set(t279654, NM(101), t279653, SITE(187113)); t279653; }); });
if (equal(k_114939, TX(2328))) {
{
(void)({ const double t279655 = 1.0; set(get(x_114938, NM(116), SITE(187114)), NM(133), Value(t279655), SITE(187115)); t279655; });
(void)({ const Value t279656 = D11_114940; ({ const Value t279657[] = {get(x_114938, NM(103), SITE(187116))}; invoke(t279656, NM(2743), SITE(187117), t279657, uint32_t(1)); }); });
}
}
return undefined;
}
// log 172543
Value w20340(const Call& c) { (void)c;      
return TX(15876);
}
// log 172561
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value x_114986 = c[0]; 
return glue({TX(15890), (truthy(({ const Value t279690[] = {x_114986}; call(G.comes_5689, undefined, t279690, uint32_t(1)); })) ? TX(3959) : TX(15891)), TX(15892)});
}
// foreign 173229
Value w20415(const Call& c) { (void)c;     Value e_115090 = c[0]; Value car3_115091 = c[1]; 
return Value(!!truthy(({ const Value t279789 = ({ const Value t279788 = get(car3_115091, NM(2181), SITE(187319)); truthy(t279788) ? t279788 : ({ Value t279786; t279786 = ({ const Value t279787 = e_115090; if (t279787.none()) goto L279785; get(t279787, NM(87), SITE(187320)); }); L279785: t279786; }); }); truthy(t279789) ? t279789 : Value(!less(get(car3_115091, NM(80), SITE(187321)), Value(0.0), 3)); })));
}
// function 173556
Value w20494(const Call& c) { (void)c;   const Value id_115240 = c.fn->held_()[0];  Value l_115241 = c[0]; 
return Value(equal(get(l_115241, NM(126), SITE(187513)), id_115240));
}
// function 173575
Value w20499(const Call& c) { (void)c;     Value x_115254 = c[0]; 
return Value(!looseEqual(x_115254, null));
}
// function 173882
Value w20551(const Call& c) { (void)c;     Value q2_115328 = c[0]; 
return Value(equal(get(q2_115328, NM(152), SITE(187631)), TX(766)));
}
// testdrive 174217
Value w20664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115442 = c[0]; Value id_115443 = c[1]; 
(void)({ const Value t280446[] = {s2_115442}; call(G.free2_5916, undefined, t280446, uint32_t(1)); });
Value l_115444 = ({ const Value t280447 = get(s2_115442, NM(1314), SITE(187805)); ({ const Value t280448[] = {Value(function(w20665, "", 1, {id_115443}, 2))}; invoke(t280447, NM(208), SITE(187806), t280448, uint32_t(1)); }); });
(void)({ const Value t280449[] = {({ const Value t280450 = l_115444; !truthy(t280450) ? t280450 : Value(!truthy(get(l_115444, NM(2329), SITE(187807)))); }), TX(16005)}; call(G.need2_5915, undefined, t280449, uint32_t(2)); });
(void)({ const Value t280451[] = {s2_115442}; call(G.evening_5917, undefined, t280451, uint32_t(1)); });
(void)({ const Value t280452 = G.A2_5919; ({ const Value t280453[] = {s2_115442, id_115443}; invoke(t280452, NM(2197), SITE(187808), t280453, uint32_t(2)); }); });
(void)({ const bool t280454 = true; set(l_115444, NM(2329), Value(t280454), SITE(187809)); t280454; });
(void)({ const Value t280462 = ({ Arr* t280455 = array(1); spread(t280455, ({ const Value t280456[] = {({ Arr* t280457 = array(2); spread(t280457, get(l_115444, NM(2130), SITE(187810))); spread(t280457, ({ const Value t280460 = ({ const Value t280458 = get(get(l_115444, NM(1141), SITE(187811)), NM(2146), SITE(187812)); ({ const Value t280459[] = {Value(function(w20666, "", 1, {}, 2))}; invoke(t280458, NM(70), SITE(187813), t280459, uint32_t(1)); }); }); ({ const Value t280461[] = {Value(function(w20667, "", 1, {}, 2))}; invoke(t280460, NM(16), SITE(187814), t280461, uint32_t(1)); }); })); Value{t280457}; })}; construct(global(NM(306), SITE(187815)), t280456, uint32_t(1)); })); Value{t280455}; }); set(l_115444, NM(2130), t280462, SITE(187816)); t280462; });
return undefined;
}
// function 174842
Value w20734(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115658 = c[0]; 
return Value((!truthy(get(c3_115658, NM(2147), SITE(188519))) && ({ Value t281435 = get(c3_115658, NM(143), SITE(188520)); less(t281435, ({ const Value t281434[] = {s2_115624}; call(G.stamp2_5842, undefined, t281434, uint32_t(1)); }), 2); })));
}
// trial 174897
Value w20739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115679 = c[0]; 
Value e_115680 = get(s2_115679, NM(2254), SITE(188583));
(void)({ const Value t281505[] = {({ const Value t281507 = ({ const Value t281506 = e_115680; !truthy(t281506) ? t281506 : Value(equal(get(e_115680, NM(1913), SITE(188584)), TX(3637))); }); !truthy(t281507) ? t281507 : Value(less(get(e_115680, NM(2339), SITE(188585)), Value(0.0), 1)); }), TX(16197)}; call(G.need2_5915, undefined, t281505, uint32_t(2)); });
(void)({ const Value t281508 = TX(3656); set(e_115680, NM(1225), t281508, SITE(188586)); t281508; });
(void)({ const Value t281509 = TX(965); set(e_115680, NM(1913), t281509, SITE(188587)); t281509; });
return undefined;
}
// fits 174994
Value w20755(const Call& c) { Globals& G = *now_; (void)c;     Value i_115712 = c[0]; 
return Value((less(get(element(G.CARS6_5739, i_115712), NM(2150), SITE(188679)), Value(0.0), 1) || equal(i_115712, Value(1.0))));
}
// nth 175680
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115806 = c[0]; 
return ({ const Value t281773 = element(G.NTH3_5961, n3_115806); truthy(t281773) ? t281773 : add(n3_115806, (((Jmod(num(n3_115806), 100.0) > 10.0) && (Jmod(num(n3_115806), 100.0) < 14.0)) ? TX(1274) : ({ const Value t281772 = ({ Value t281771 = listed({TX(1274), TX(1115), TX(14632), TX(14633)}); element(t281771, Jmod(num(n3_115806), 10.0)); }); truthy(t281772) ? t281772 : TX(1274); }))); });
}
// homeSum 175682
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115807 = c[0]; 
Value z_115808 = ({ const Value t281774[] = {s2_115807}; call(global(NM(2202), SITE(188824)), undefined, t281774, uint32_t(1)); });
(void)({ const Value t281775 = Value(array()); set(z_115808, NM(2253), t281775, SITE(188825)); t281775; });
(void)({ const Value t281776 = G.A2_5919; ({ const Value t281777[] = {z_115808}; invoke(t281776, NM(715), SITE(188826), t281777, uint32_t(1)); }); });
return ({ Obj* t281778 = object(2); copyInto(t281778, ({ const Value t281779[] = {Value(({ Value t281780 = get(z_115808, NM(2120), SITE(188827)); (num(t281780) - num(get(s2_115807, NM(2120), SITE(188828)))); }))}; call(G.net4_5929, undefined, t281779, uint32_t(1)); })); t281778->put(NM(742), ({ const Value t281781[] = {get(z_115808, NM(2253), SITE(188829))}; call(G.movesText_5808, undefined, t281781, uint32_t(1)); })); Value{t281778}; });
}
// function 176172
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115884 = c.fn->held_()[0];  Value c2_115908 = c[0]; 
return Value(((equal(({ Value t282083; t282083 = ({ const Value t282084 = get(c2_115908, NM(2147), SITE(189180)); if (t282084.none()) goto L282082; get(t282084, NM(478), SITE(189181)); }); L282082: t282083; }), TX(3019)) && !truthy(get(get(c2_115908, NM(2147), SITE(189182)), NM(12), SITE(189183)))) && ({ Value t282086 = get(c2_115908, NM(143), SITE(189184)); less(t282086, ({ const Value t282085[] = {s2_115884}; call(G.stamp2_5842, undefined, t282085, uint32_t(1)); }), 2); })));
}
// function 176172
Value w20854(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115884 = c.fn->held_()[0];  Value c2_115910 = c[0]; 
return ({ const bool t282090 = less(get(c2_115910, NM(1625), SITE(189187)), Value(800.0), 0); !t282090 ? Value(t282090) : ({ const Value t282089[] = {s2_115884, c2_115910}; call(G.ready6_5840, undefined, t282089, uint32_t(2)); }); });
}
// function 176200
Value w20860(const Call& c) { (void)c;     Value x_115934 = c[0]; Value y_115935 = c[1]; 
return Value(({ Value t282212 = ({ const Value t282210 = get(y_115935, NM(4353), SITE(189349)); !t282210.none() ? t282210 : Value(1000000000.0); }); (num(t282212) - num(({ const Value t282211 = get(x_115934, NM(4353), SITE(189350)); !t282211.none() ? t282211 : Value(1000000000.0); }))); }));
}
// function 176238
Value w20872(const Call& c) { (void)c;     Value x_115973 = c[0]; Value y_115974 = c[1]; 
return Value(({ Value t282509 = ({ const Value t282507 = get(y_115974, NM(2200), SITE(189602)); truthy(t282507) ? t282507 : Value(0.0); }); (num(t282509) - num(({ const Value t282508 = get(x_115973, NM(2200), SITE(189603)); truthy(t282508) ? t282508 : Value(0.0); }))); }));
}
// function 176328
Value w20946(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116096 = c.fn->held_()[0];  Value k_116099 = c[0]; 
return ({ const Value t283070 = ({ const Value t283067[] = {k_116099}; call(G.forNew_5821, undefined, t283067, uint32_t(1)); }); !truthy(t283070) ? t283070 : Value(({ Value t283069 = get(element(G.CARS6_5739, k_116099), NM(2177), SITE(190141)); less(t283069, ({ const Value t283068[] = {s2_116096}; call(G.tier_5898, undefined, t283068, uint32_t(1)); }), 2); })); });
}
// won 176758
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_116355 = c[0]; 
Value run9_116356 = get(self, NM(617), SITE(191161));
return (truthy(({ Value t283857; t283857 = ({ const Value t283858 = run9_116356; if (t283858.none()) goto L283856; get(t283858, NM(2210), SITE(191169)); }); L283856: t283857; })) ? ({ const Value t283855[] = {made(SHAPE(918), {get(res_116355, NM(1596), SITE(191162)), get(res_116355, NM(2104), SITE(191163)), get(run9_116356, NM(2305), SITE(191164))}), get(run9_116356, NM(2210), SITE(191165)), made(SHAPE(967), {get(run9_116356, NM(2304), SITE(191166)), get(run9_116356, NM(1138), SITE(191167)), get(run9_116356, NM(211), SITE(191168))})}; call(G.decide_8277, undefined, t283855, uint32_t(3)); }) : null);
}
// function 176999
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116384 = c.fn->held_()[0]; const Value u_116385 = c.fn->held_()[1];  Value q2_116386 = c[0]; Value i_116387 = c[1]; 
return Value(double(i32(num(({ const Value t283979[] = {q2_116386, element(b_116384, i_116387), u_116385}; call(G.mix7_2411, undefined, t283979, uint32_t(3)); }))) | i32(0.0)));
}
// function 177388
Value w21100(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116429 = c.fn->held_()[0];  Value p2_116431 = c[0]; 
return ({ const Value t284073[] = {p2_116431, made(SHAPE(2924), {Value((num(get(c2_116429, NM(174), SITE(191395))) * 13.0)), get(c2_116429, NM(174), SITE(191396))})}; call(G.wallfan_2459, undefined, t284073, uint32_t(2)); });
}
// function 177436
Value w21117(const Call& c) { (void)c;   const Value c2_116460 = c.fn->held_()[0];  Value p_116466 = c[0]; 
double f3_116467 = std::fabs(std::sin((num(get(c2_116460, NM(174), SITE(191493))) * 31.0)));
(void)({ const Value t284144 = p_116466; ({ const Value t284145[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116467) + 0.003)), TX(4348), Value(0.0)}; invoke(t284144, NM(549), SITE(191494), t284145, uint32_t(6)); }); });
(void)({ const Value t284146 = p_116466; ({ const Value t284147[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116467) + 0.003)), TX(4348), Value(0.0)}; invoke(t284146, NM(549), SITE(191495), t284147, uint32_t(6)); }); });
(void)({ const Value t284148 = p_116466; ({ const Value t284149[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16773), Value(0.0)}; invoke(t284148, NM(61), SITE(191496), t284149, uint32_t(6)); }); });
return undefined;
}
// function 177878
Value w21162(const Call& c) { (void)c;     Value c2_116626 = c[0]; 
return ({ const Value t284593 = get(c2_116626, NM(124), SITE(191906)); ({ const Value t284594[] = {({ const Value t284595 = c2_116626; ({ const Value t284596[] = {add(get(get(get(get(c2_116626, NM(876), SITE(191907)), NM(81), SITE(191908)), NM(2419), SITE(191909)), NM(7), SITE(191910)), Value(0.1))}; invoke(t284595, NM(477), SITE(191911), t284596, uint32_t(1)); }); }), Value(({ Value t284597 = get(get(c2_116626, NM(789), SITE(191912)), NM(481), SITE(191913)); (num(t284597) - (3.2 * num(get(get(c2_116626, NM(789), SITE(191914)), NM(152), SITE(191915))))); })), Value(function(w21163, "", 1, {c2_116626}, 2))}; invoke(t284593, NM(81), SITE(191916), t284594, uint32_t(3)); }); });
}
// cue 177988
Value w21187(const Call& c) { (void)c;     Value l_116683 = c[0]; Value k_116684 = c[1]; Value t284700 = c[2]; if (t284700.undef()) t284700 = Value(0.0); Value dB_116685 = t284700; Value t284701 = c[3]; if (t284701.undef()) t284701 = Value(0.5); Value at19_116686 = t284701; 
return ({ const Value t284702 = l_116683; ({ const Value t284703[] = {Value(function(w21188, "", 1, {k_116684, dB_116685, at19_116686}, 2))}; invoke(t284702, NM(16), SITE(192020), t284703, uint32_t(1)); }); });
}
// function 178031
Value w21197(const Call& c) { (void)c;     Value q2_116703 = c[0]; 
return get(q2_116703, NM(174), SITE(192073));
}
// function 178706
Value w21278(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_116850 = c.fn->held_()[0]; const Value R6_116855 = c.fn->held_()[1]; const double deck4_116853 = num(c.fn->held_()[2]);  Value p2_116857 = c[0]; 
if (!truthy(near14_116850)) {
{
(void)({ const Value t285157 = p2_116857; ({ const Value t285158[] = {Value(0.04), Value(0.14), Value(function(w21279, "", 1, {R6_116855, Value(deck4_116853)}, 2))}; invoke(t285157, NM(664), SITE(192289), t285158, uint32_t(3)); }); });
(void)({ const Value t285159 = p2_116857; ({ const Value t285160[] = {Value((-num(R6_116855))), Value(((deck4_116853 - G.DECK3_6084) + 0.03)), Value((2.0 * num(R6_116855))), Value((G.DECK3_6084 - 0.03)), TX(16893)}; invoke(t285159, NM(61), SITE(192290), t285160, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t285161[] = {p2_116857, R6_116855, Value(deck4_116853), Value(1.0)}; call(G.posts2_6112, undefined, t285161, uint32_t(4)); });
for (Walk t285162(listed({Value((-1.0)), Value(1.0)})); t285162.next();) { Value d_116859 = t285162.now();
(void)({ const Value t285163 = p2_116857; ({ const Value t285164[] = {Value(((num(d_116859) * (num(R6_116855) - 0.02)) - 0.07)), Value(((deck4_116853 - G.DECK3_6084) - 0.02)), Value(0.14), Value(0.13), TX(16885)}; invoke(t285163, NM(61), SITE(192291), t285164, uint32_t(5)); }); });
}
(void)({ const Value t285165 = p2_116857; ({ const Value t285166[] = {Value((-num(R6_116855))), Value((deck4_116853 - G.DECK3_6084)), Value((2.0 * num(R6_116855))), Value(G.DECK3_6084), ({ const Value t285167 = p2_116857; ({ const Value t285168[] = {Value(0.0), Value((deck4_116853 - G.DECK3_6084)), Value(0.0), Value(deck4_116853), listed({Value(0.0), TX(16894)}), listed({Value(0.75), TX(16895)}), listed({Value(1.0), TX(16896)})}; invoke(t285167, NM(127), SITE(192292), t285168, uint32_t(7)); }); })}; invoke(t285165, NM(61), SITE(192293), t285166, uint32_t(5)); }); });
(void)({ const Value t285169 = p2_116857; ({ const Value t285170[] = {listed({listed({Value(((-num(R6_116855)) + 0.02)), Value((deck4_116853 - 0.012))}), listed({Value((num(R6_116855) - 0.02)), Value((deck4_116853 - 0.012))})}), TX(16897), Value(0.008)}; invoke(t285169, NM(117), SITE(192294), t285170, uint32_t(3)); }); });
{ double n3_116860 = 0.0;
for (; (n3_116860 < 5.0); (n3_116860 = (n3_116860 + 1.0))) {
(void)({ const Value t285172 = p2_116857; ({ const Value t285173[] = {Value((({ double t285175 = ((-num(R6_116855)) + 0.5); (t285175 + (({ double t285174 = n3_116860; (t285174 * ((2.0 * num(R6_116855)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_116853 - 0.1)), Value(0.04), Value(0.03), TX(16898), Value(0.0)}; invoke(t285172, NM(61), SITE(192295), t285173, uint32_t(6)); }); });
} }
(void)({ const Value t285176 = p2_116857; ({ const Value t285177[] = {Value(((-num(R6_116855)) - 0.02)), Value((deck4_116853 - 0.02)), Value(0.05), Value(0.09), TX(4289)}; invoke(t285176, NM(61), SITE(192296), t285177, uint32_t(5)); }); });
(void)({ const Value t285178 = p2_116857; ({ const Value t285179[] = {Value((num(R6_116855) - 0.03)), Value((deck4_116853 - 0.02)), Value(0.05), Value(0.13), TX(4289)}; invoke(t285178, NM(61), SITE(192297), t285179, uint32_t(5)); }); });
return undefined;
}
// function 178840
Value w21304(const Call& c) { (void)c;     Value c2_116916 = c[0]; 
Value q2_116917 = get(get(get(c2_116916, NM(876), SITE(192412)), NM(81), SITE(192413)), NM(4383), SITE(192414));
if (less(({ const Value t285319 = get(get(c2_116916, NM(103), SITE(192415)), NM(3458), SITE(192416)); !t285319.none() ? t285319 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t285320 = get(c2_116916, NM(124), SITE(192417)); ({ const Value t285321[] = {({ const Value t285322 = c2_116916; ({ const Value t285323[] = {Value((num(get(q2_116917, NM(7), SITE(192418))) - 0.01))}; invoke(t285322, NM(477), SITE(192419), t285323, uint32_t(1)); }); }), Value(({ Value t285324 = get(get(c2_116916, NM(789), SITE(192420)), NM(481), SITE(192421)); (num(t285324) - (0.735 * num(get(get(c2_116916, NM(789), SITE(192422)), NM(152), SITE(192423))))); })), Value(function(w21305, "", 1, {c2_116916}, 2))}; invoke(t285320, NM(81), SITE(192424), t285321, uint32_t(3)); }); });
return undefined;
}
// function 178948
Value w21329(const Call& c) { Globals& G = *now_; (void)c;   const Value l_117008 = c.fn->held_()[0]; const Value V5_117005 = c.fn->held_()[1];  Value m3_117009 = c[0]; Value n3_117010 = c[1]; 
return ({ const Value t285504 = l_117008; ({ const Value t285505[] = {made(SHAPE(2937), {add(TX(1781), n3_117010), ({ const Value t285506 = V5_117005; ({ const Value t285507[] = {Value((num(m3_117009) - 0.25))}; invoke(t285506, NM(477), SITE(192599), t285507, uint32_t(1)); }); }), Value(({ Value t285509 = get(V5_117005, NM(481), SITE(192600)); (num(t285509) - ({ double t285508 = (G.HIGH8_6080 - 0.7); (t285508 * num(get(V5_117005, NM(152), SITE(192601)))); })); })), Value((0.5 * num(get(V5_117005, NM(152), SITE(192602))))), Value((0.3 * num(get(V5_117005, NM(152), SITE(192603)))))})}; invoke(t285504, NM(2), SITE(192604), t285505, uint32_t(1)); }); });
}
// function 179121
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117061 = c[0]; 
return ({ const Value t285592[] = {p2_117061, made(SHAPE(1035), {TX(4382)})}; call(G.mug_2453, undefined, t285592, uint32_t(2)); });
}
// extras 179294
Value w21430(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6157;
}
// function 179720
Value w21460(const Call& c) { (void)c;   const double S03_117203 = num(c.fn->held_()[0]); const Value u_117205 = c.fn->held_()[1]; const Value c2_117198 = c.fn->held_()[2];  Value p_117206 = c[0]; 
{ double r4_117207 = 0.0;
for (; (r4_117207 < 6.0); (r4_117207 = (r4_117207 + 1.0))) {
{ double n3_117208 = 0.0;
for (; (n3_117208 < 15.0); (n3_117208 = (n3_117208 + 1.0))) {
{
double a2_117209 = ({ double t286042 = ((S03_117203 + 0.45) + (r4_117207 * 0.42)); (t286042 + (n3_117208 * 0.17)); }); double q2_117210 = (Jmod(({ double t286043 = (n3_117208 * 37.0); (t286043 + (r4_117207 * 61.0)); }), 100.0) / 100.0);
if (((a2_117209 > (S03_117203 + 3.0)) || less(Value(q2_117210), u_117205, 1))) {
continue;
}
double y_117211 = ((0.95 + (r4_117207 * 0.2)) + 0.2); double j_117212 = (0.05 * std::fabs(std::sin(((num(get(c2_117198, NM(174), SITE(193002))) * (6.0 + (q2_117210 * 4.0))) + (q2_117210 * 9.0)))));
(void)({ const Value t286044 = p_117206; ({ const Value t286045[] = {listed({listed({Value((a2_117209 - 0.03)), Value(((y_117211 - 0.06) + j_117212))}), listed({Value((a2_117209 - 0.05)), Value(((y_117211 + 0.05) + j_117212))})}), ({ Value t286046 = listed({TX(4449), TX(4450), TX(4143)}); element(t286046, Jmod(n3_117208, 3.0)); }), Value(0.02)}; invoke(t286044, NM(117), SITE(193003), t286045, uint32_t(3)); }); });
(void)({ const Value t286047 = p_117206; ({ const Value t286048[] = {listed({listed({Value((a2_117209 + 0.03)), Value(((y_117211 - 0.06) + j_117212))}), listed({Value((a2_117209 + 0.055)), Value(((y_117211 + 0.05) + j_117212))})}), ({ Value t286049 = listed({TX(4449), TX(4450), TX(4143)}); element(t286049, Jmod(n3_117208, 3.0)); }), Value(0.02)}; invoke(t286047, NM(117), SITE(193004), t286048, uint32_t(3)); }); });
(void)({ const Value t286050 = p_117206; ({ const Value t286051[] = {Value(a2_117209), Value(((y_117211 - 0.01) + j_117212)), Value(0.034), ({ Value t286052 = listed({TX(4449), TX(4450), TX(4143)}); element(t286052, Jmod(n3_117208, 3.0)); }), Value(0.0)}; invoke(t286050, NM(171), SITE(193005), t286051, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 179744
Value w21464(const Call& c) { (void)c;     Value c2_117221 = c[0]; 
const Value t286069 = c2_117221; needObject(t286069); Value P15_117222 = get(t286069, NM(876), SITE(193028)); double u_117223 = Jmod(num(get(c2_117221, NM(174), SITE(193029))), 31.0);
if (((u_117223 > 14.0) || equal(get(P15_117222, NM(1140), SITE(193030)), TX(3637)))) {
return undefined;
}
Value a2_117224 = add(get(P15_117222, NM(2342), SITE(193031)), Value(0.3)); double y_117225 = (truthy(({ const bool t286070 = equal(get(P15_117222, NM(1140), SITE(193032)), TX(3335)); t286070 ? Value(t286070) : get(get(get(c2_117221, NM(876), SITE(193033)), NM(81), SITE(193034)), NM(2468), SITE(193035)); })) ? 2.42 : 2.78); double fly3_117226 = ((u_117223 > 11.0) ? ((u_117223 - 11.0) / 3.0) : 0.0); double hop2_117227 = (std::floor((u_117223 / 2.4)) * 0.09);
(void)({ const Value t286071 = get(c2_117221, NM(124), SITE(193036)); ({ const Value t286072[] = {({ const Value t286073 = c2_117221; ({ const Value t286074[] = {add(add((truthy(get(get(get(c2_117221, NM(876), SITE(193038)), NM(81), SITE(193039)), NM(2468), SITE(193040))) ? a2_117224 : add(get(P15_117222, NM(186), SITE(193037)), Value(0.4))), Value(hop2_117227)), Value((fly3_117226 * 1.6)))}; invoke(t286073, NM(477), SITE(193041), t286074, uint32_t(1)); }); }), Value(({ Value t286075 = get(get(c2_117221, NM(789), SITE(193042)), NM(481), SITE(193043)); (num(t286075) - ((y_117225 + (fly3_117226 * 1.6)) * num(get(get(c2_117221, NM(789), SITE(193044)), NM(152), SITE(193045))))); })), Value(function(w21465, "", 1, {Value(fly3_117226), c2_117221}, 2))}; invoke(t286071, NM(81), SITE(193046), t286072, uint32_t(3)); }); });
return undefined;
}
// function 180700
Value w21581(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117525 = c[0]; 
const Value t286974 = c2_117525; needObject(t286974); Value P15_117526 = get(t286974, NM(876), SITE(193686)); Value w_117527 = ({ const Value t286975[] = {TX(3154), get(P15_117526, NM(715), SITE(193687))}; construct(G.Way2_6055, t286975, uint32_t(2)); });
(void)({ const Value t286990 = ({ const Value t286988 = ({ const Value t286986 = ({ const Value t286984 = ({ const Value t286982 = ({ const Value t286980 = ({ const Value t286978 = ({ const Value t286976 = w_117527; ({ const Value t286977[] = {Value(1.0)}; invoke(t286976, NM(169), SITE(193688), t286977, uint32_t(1)); }); }); ({ const Value t286979[] = {TX(1381), Value(3.4), made(SHAPE(185), {TX(4620), TX(4377)})}; invoke(t286978, NM(1135), SITE(193689), t286979, uint32_t(3)); }); }); ({ const Value t286981[] = {TX(1442), Value(1.6)}; invoke(t286980, NM(1135), SITE(193690), t286981, uint32_t(2)); }); }); ({ const Value t286983[] = {TX(1381), Value(2.6), made(SHAPE(2963), {TX(4620), TX(4377), made(SHAPE(1065), {Value(0.6)})})}; invoke(t286982, NM(1135), SITE(193691), t286983, uint32_t(3)); }); }); ({ const Value t286985[] = {TX(1382), Value(1.4)}; invoke(t286984, NM(1135), SITE(193692), t286985, uint32_t(2)); }); }); ({ const Value t286987[] = {TX(1381), Value(2.4), made(SHAPE(185), {TX(4620), TX(4377)})}; invoke(t286986, NM(1135), SITE(193693), t286987, uint32_t(3)); }); }); ({ const Value t286989[] = {TX(1261), Value(1.4)}; invoke(t286988, NM(1135), SITE(193694), t286989, uint32_t(2)); }); }); invoke(t286990, NM(101), SITE(193695), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117527, NM(174), SITE(193696)), Value(array()), Value(array()), Value(function(w21582, "at", 1, {w_117527, P15_117526}, 2))});
}
// function 180928
Value w21632(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117629 = c.fn->held_()[0]; const double L5_117628 = num(c.fn->held_()[1]); const Value R6_117626 = c.fn->held_()[2]; const bool truck3_117631 = truthy(c.fn->held_()[3]); const Value day17_117630 = c.fn->held_()[4]; const Value shop2_117619 = c.fn->held_()[5];  Value p2_117634 = c[0]; 
double W9_117635 = (num(E2_117629) - L5_117628);
{ double a2_117636 = 0.0; double n3_117637 = 0.0;
for (; (a2_117636 < W9_117635); (n3_117637 = (n3_117637 + 1.0))) {
{
double b_117638 = (0.15 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117631 && (a2_117636 > 0.3)) && (a2_117636 < 1.95))) {
(void)({ const Value t287292 = p2_117634; ({ const Value t287293[] = {Value(a2_117636), Value(0.0), Value(Jmin((b_117638 - 0.008), (W9_117635 - a2_117636))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287292, NM(61), SITE(193886), t287293, uint32_t(6)); }); });
} else {
if ((a2_117636 < 1.95)) {
(void)({ const Value t287294 = p2_117634; ({ const Value t287295[] = {Value(a2_117636), Value(2.32), Value(Jmin(b_117638, (1.95 - a2_117636))), Value(0.4), TX(12117), Value(0.0)}; invoke(t287294, NM(61), SITE(193887), t287295, uint32_t(6)); }); });
}
}
{ double e_117639 = 0.0;
for (; (e_117639 < 3.0); (e_117639 = (e_117639 + 1.0))) {
if (!((truck3_117631 && (a2_117636 > 0.3)) && (a2_117636 < 1.95))) {
(void)({ const Value t287297 = p2_117634; ({ const Value t287298[] = {listed({listed({Value(({ double t287299 = a2_117636; (t287299 + (b_117638 * num(call(R6_117626, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t287300 = a2_117636; (t287300 + (b_117638 * num(call(R6_117626, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17115), Value(0.006)}; invoke(t287297, NM(117), SITE(193888), t287298, uint32_t(3)); }); });
}
} }
(void)(a2_117636 = (a2_117636 + b_117638));
}
} }
for (Walk t287301(listed({Value(0.55), Value(1.95)})); t287301.next();) { Value y_117640 = t287301.now();
(void)({ const Value t287302 = p2_117634; ({ const Value t287303[] = {Value((truck3_117631 ? 1.95 : 0.0)), y_117640, Value((truck3_117631 ? (W9_117635 - 1.95) : W9_117635)), Value(0.07), TX(17116), Value(0.0)}; invoke(t287302, NM(61), SITE(193889), t287303, uint32_t(6)); }); });
}
(void)({ const Value t287304 = p2_117634; ({ const Value t287305[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117635 + 0.35)), Value(2.6)}), listed({Value((W9_117635 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17117), Value(0.0)}; invoke(t287304, NM(124), SITE(193890), t287305, uint32_t(3)); }); });
{ double a2_117641 = (-0.3);
for (; (a2_117641 < (W9_117635 + 0.3)); (void)(a2_117641 = (a2_117641 + 0.09))) {
(void)({ const Value t287307 = p2_117634; ({ const Value t287308[] = {listed({listed({Value(a2_117641), Value(2.6)}), listed({({ const Value t287309[] = {Value(a2_117641), Value((W9_117635 / 2.0)), Value(0.06)}; call(G.mix24_6209, undefined, t287309, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_117641, 0.18) < 0.09) ? TX(17118) : TX(4078)), Value(0.02)}; invoke(t287307, NM(117), SITE(193891), t287308, uint32_t(3)); }); });
} }
(void)({ const Value t287310 = p2_117634; ({ const Value t287311[] = {Value((-0.35)), Value(2.55), Value((W9_117635 + 0.7)), Value(0.1), TX(12117)}; invoke(t287310, NM(61), SITE(193892), t287311, uint32_t(5)); }); });
(void)({ const Value t287312 = p2_117634; ({ const Value t287313[] = {Value(0.0), Value(3.5), Value(W9_117635), Value(3.0), TX(17108), Value(0.0)}; invoke(t287312, NM(61), SITE(193893), t287313, uint32_t(6)); }); });
if (truck3_117631) {
{
(void)({ const Value t287314 = p2_117634; ({ const Value t287315[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t287314, NM(61), SITE(193894), t287315, uint32_t(5)); }); });
(void)({ const Value t287316 = p2_117634; ({ const Value t287317[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t287316, NM(61), SITE(193895), t287317, uint32_t(5)); }); });
(void)({ const Value t287318 = p2_117634; ({ const Value t287319[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117630, Value(0.5), 1) ? TX(17119) : TX(17120)), Value(0.0)}; invoke(t287318, NM(61), SITE(193896), t287319, uint32_t(6)); }); });
{ double n3_117642 = 0.0;
for (; (n3_117642 < 40.0); (n3_117642 = (n3_117642 + 1.0))) {
{
double a2_117643 = (0.3 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t287321 = p2_117634; ({ const Value t287322[] = {listed({listed({Value(a2_117643), Value(0.4)}), listed({Value((a2_117643 + (0.05 * (num(call(R6_117626, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117630, Value(0.5), 1) ? TX(17121) : TX(17122)), Value(0.012)}; invoke(t287321, NM(117), SITE(193897), t287322, uint32_t(3)); }); });
}
} }
(void)({ const Value t287323 = p2_117634; ({ const Value t287324[] = {Value(1.2), Value(0.5), Value(function(w21633, "", 1, {day17_117630}, 2))}; invoke(t287323, NM(664), SITE(193898), t287324, uint32_t(3)); }); });
for (Walk t287325(listed({Value(0.62), Value(1.5)})); t287325.next();) { Value y_117645 = t287325.now();
for (Walk t287326(listed({Value(0.24)})); t287326.next();) { Value a2_117646 = t287326.now();
(void)({ const Value t287327 = p2_117634; ({ const Value t287328[] = {Value((num(a2_117646) - 0.02)), y_117645, Value(0.05), Value(0.12), TX(1829), Value(0.0)}; invoke(t287327, NM(61), SITE(193899), t287328, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t287329 = p2_117634; ({ const Value t287330[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4294), G.INK14_6213, Value(0.02)}; invoke(t287329, NM(61), SITE(193900), t287330, uint32_t(7)); }); });
{ double a2_117647 = 0.24;
for (; (a2_117647 < 1.7); (void)(a2_117647 = (a2_117647 + 0.24))) {
(void)({ const Value t287332 = p2_117634; ({ const Value t287333[] = {Value(a2_117647), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117626, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287332, NM(61), SITE(193901), t287333, uint32_t(6)); }); });
} }
(void)({ const Value t287334 = p2_117634; ({ const Value t287335[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4129), Value(0.1)}; invoke(t287334, NM(117), SITE(193902), t287335, uint32_t(3)); }); });
for (Walk t287336(listed({Value(0.35), Value(1.85)})); t287336.next();) { Value y_117648 = t287336.now();
(void)({ const Value t287337 = p2_117634; ({ const Value t287338[] = {Value(0.24), y_117648, Value(1.46), Value(0.1), TX(4129), Value(0.0)}; invoke(t287337, NM(61), SITE(193903), t287338, uint32_t(6)); }); });
}
(void)({ const Value t287339 = p2_117634; ({ const Value t287340[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1829)}; invoke(t287339, NM(61), SITE(193904), t287340, uint32_t(5)); }); });
}
}
(void)({ const Value t287341 = p2_117634; ({ const Value t287342[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12118)}; invoke(t287341, NM(61), SITE(193905), t287342, uint32_t(5)); }); });
{ Box* n3_117649 = box(Value(0.0));
for (bool t287343 = false;; t287343 = true) { if (t287343) { n3_117649 = box(n3_117649->v); (n3_117649->v = Value((num(n3_117649->v) + 1.0)));
 } if (!less(n3_117649->v, Value(7.0), 0)) break;
(void)({ const Value t287344 = p2_117634; ({ const Value t287345[] = {Value((2.36 + (num(n3_117649->v) * 0.235))), Value(1.66), Value(function(w21634, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117649), 0)}, 2))}; invoke(t287344, NM(664), SITE(193906), t287345, uint32_t(3)); }); });
} }
{ Box* n3_117651 = box(Value(0.0));
for (bool t287346 = false;; t287346 = true) { if (t287346) { n3_117651 = box(n3_117651->v); (n3_117651->v = Value((num(n3_117651->v) + 1.0)));
 } if (!less(n3_117651->v, Value(5.0), 0)) break;
(void)({ const Value t287347 = p2_117634; ({ const Value t287348[] = {Value((2.34 + (num(n3_117651->v) * 0.24))), Value(1.28), Value(function(w21635, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117651), 0)}, 2))}; invoke(t287347, NM(664), SITE(193907), t287348, uint32_t(3)); }); });
} }
(void)({ const Value t287349 = p2_117634; ({ const Value t287350[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12118)}; invoke(t287349, NM(61), SITE(193908), t287350, uint32_t(5)); }); });
if ((({ Value t287351 = get(p2_117634, NM(152), SITE(193909)); (num(t287351) * num(get(G.Pen2_2417, NM(493), SITE(193910)))); }) > 90.0)) {
(void)({ const Value t287352 = p2_117634; ({ const Value t287353[] = {TX(17123), Value(2.95), Value(1.19), Value(0.05), TX(4666)}; invoke(t287352, NM(174), SITE(193911), t287353, uint32_t(5)); }); });
}
(void)({ const Value t287354 = p2_117634; ({ const Value t287355[] = {Value(4.35), Value(2.08), Value(function(w21636, "", 1, {shop2_117619, Value(truck3_117631)}, 2))}; invoke(t287354, NM(664), SITE(193912), t287355, uint32_t(3)); }); });
(void)({ const Value t287356 = p2_117634; ({ const Value t287357[] = {Value(4.2), Value(0.3), Value(function(w21637, "", 1, {}, 2))}; invoke(t287356, NM(664), SITE(193913), t287357, uint32_t(3)); }); });
return undefined;
}
// loader 181271
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value p_117790 = c[0]; Value t_117791 = c[1]; Value u_117792 = c[2]; Value load_117793 = c[3]; Value t287789 = c[4]; if (t287789.undef()) t287789 = Value(function(w21680, "what", 1, {}, 2)); Value what_117794 = t287789; 
double hy2_117796 = (0.5 + (num(u_117792) * 1.5)); Value lamp8_117797 = TX(12235);
(void)({ const Value t287790 = p_117790; ({ const Value t287791[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t287790, NM(239), SITE(194182), t287791, uint32_t(3)); }); });
(void)({ const Value t287792 = p_117790; ({ const Value t287793[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117796 + 0.22))})}), TX(17198), Value(0.13)}; invoke(t287792, NM(570), SITE(194183), t287793, uint32_t(3)); }); });
(void)({ const Value t287794 = p_117790; ({ const Value t287795[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t287796[] = {Value(1.15), Value((hy2_117796 + 0.22)), Value(0.5)}; call(G.mix24_6209, undefined, t287796, uint32_t(3)); })) - 0.06))})}), TX(4470), Value(0.07)}; invoke(t287794, NM(570), SITE(194184), t287795, uint32_t(3)); }); });
(void)({ const Value t287797 = p_117790; ({ const Value t287798[] = {Value((-1.5)), Value((hy2_117796 + 0.1)), Value(0.32), Value(0.3), TX(17199)}; invoke(t287797, NM(61), SITE(194185), t287798, uint32_t(5)); }); });
for (Walk t287799(listed({Value(0.0)})); t287799.next();) { Value a2_117798 = t287799.now();
(void)({ const Value t287800 = p_117790; ({ const Value t287801[] = {listed({listed({Value((-1.45)), Value((hy2_117796 + 0.1))}), listed({Value((-2.35)), Value((hy2_117796 + 0.02))}), listed({Value((-2.35)), Value((hy2_117796 - 0.03))}), listed({Value((-1.45)), Value((hy2_117796 - 0.03))})}), TX(1840)}; invoke(t287800, NM(124), SITE(194186), t287801, uint32_t(2)); }); });
}
if (truthy(load_117793)) {
(void)({ const Value t287802 = p_117790; ({ const Value t287803[] = {Value((-1.95)), Value((hy2_117796 - 0.02)), Value(function(w21681, "", 1, {what_117794, t_117791}, 2))}; invoke(t287802, NM(664), SITE(194187), t287803, uint32_t(3)); }); });
}
(void)({ const Value t287804 = p_117790; ({ const Value t287805[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17200), G.INK14_6213, Value(0.06)}; invoke(t287804, NM(61), SITE(194188), t287805, uint32_t(7)); }); });
(void)({ const Value t287806 = p_117790; ({ const Value t287807[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(652), Value(0.07)}; invoke(t287806, NM(61), SITE(194189), t287807, uint32_t(7)); }); });
(void)({ const Value t287808 = p_117790; ({ const Value t287809[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17201), G.INK14_6213, Value(0.02)}; invoke(t287808, NM(124), SITE(194190), t287809, uint32_t(4)); }); });
(void)({ const Value t287810 = p_117790; ({ const Value t287811[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17200), G.INK14_6213, Value(0.03)}; invoke(t287810, NM(61), SITE(194191), t287811, uint32_t(7)); }); });
(void)({ const Value t287812 = p_117790; ({ const Value t287813[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(652), Value(0.06)}; invoke(t287812, NM(570), SITE(194192), t287813, uint32_t(3)); }); });
(void)({ const Value t287814 = p_117790; ({ const Value t287815[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117797}; invoke(t287814, NM(171), SITE(194193), t287815, uint32_t(4)); }); });
(void)({ const Value t287816 = p_117790; ({ const Value t287817[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t287816, NM(524), SITE(194194), t287817, uint32_t(5)); }); });
for (Walk t287818(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t287818.next();) { const Value t287819 = listOf(t287818.now()); Value x_117801 = element(t287819, 0.0); Value r4_117802 = element(t287819, 1.0);
(void)({ const Value t287820 = p_117790; ({ const Value t287821[] = {x_117801, r4_117802, Value(function(w21683, "", 1, {r4_117802, t_117791}, 2))}; invoke(t287820, NM(664), SITE(194195), t287821, uint32_t(3)); }); });
}
return undefined;
}
// paint 182491
Value w21779(const Call& c) { (void)c;     Value c2_118055 = c[0]; 
return f6530(c2_118055);
}
// function 182948
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118171 = c[0]; 
const Value t288480 = c2_118171; needObject(t288480); Value P15_118172 = get(t288480, NM(876), SITE(194642)); double x_118173 = (num(get(get(get(P15_118172, NM(81), SITE(194643)), NM(653), SITE(194644)), NM(7), SITE(194645))) - 0.3); Value w_118174 = ({ const Value t288481[] = {TX(3158), get(P15_118172, NM(715), SITE(194646)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288481, uint32_t(3)); }); Value h4_118175 = ({ const Value t288482[] = {TX(3158), get(P15_118172, NM(715), SITE(194647))}; construct(G.Way2_6055, t288482, uint32_t(2)); });
(void)({ const Value t288495 = ({ const Value t288493 = ({ const Value t288491 = ({ const Value t288489 = ({ const Value t288487 = ({ const Value t288485 = ({ const Value t288483 = w_118174; ({ const Value t288484[] = {Value(x_118173)}; invoke(t288483, NM(1131), SITE(194648), t288484, uint32_t(1)); }); }); ({ const Value t288486[] = {Value(1.0)}; invoke(t288485, NM(169), SITE(194649), t288486, uint32_t(1)); }); }); ({ const Value t288488[] = {TX(1209), Value(1.4)}; invoke(t288487, NM(1135), SITE(194650), t288488, uint32_t(2)); }); }); ({ const Value t288490[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(1699), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t288489, NM(1135), SITE(194651), t288490, uint32_t(3)); }); }); ({ const Value t288492[] = {TX(1209), Value(2.0)}; invoke(t288491, NM(1135), SITE(194652), t288492, uint32_t(2)); }); }); ({ const Value t288494[] = {get(P15_118172, NM(715), SITE(194653))}; invoke(t288493, NM(1131), SITE(194654), t288494, uint32_t(1)); }); }); invoke(t288495, NM(101), SITE(194655), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118174, NM(174), SITE(194656)), listed({listed({Value((((x_118173 - num(get(P15_118172, NM(715), SITE(194657)))) / 1.15) + 3.4)), TX(3158), TX(17243)})}), Value(array()), Value(function(w21829, "at", 1, {w_118174, Value(x_118173), P15_118172}, 2))});
}
// function 183038
Value w21853(const Call& c) { (void)c;     Value c2_118252 = c[0]; 
return get(get(c2_118252, NM(703), SITE(194821)), NM(1141), SITE(194822));
}
// wetOf 183206
Value w21916(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118388 = c[0]; Value w_118389 = c[1]; 
double r4_118390 = Jmod(std::fabs((std::sin(((num(stamp3_118388) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118391 = ({ const Value t289025[] = {w_118389}; call(G.season4_6307, undefined, t289025, uint32_t(1)); });
return Value((equal(z_118391, TX(4371)) ? ((r4_118390 < 0.3) ? 2.0 : ((r4_118390 < 0.45) ? 1.0 : ((r4_118390 < 0.55) ? 3.0 : 0.0))) : (equal(z_118391, TX(4373)) ? ((r4_118390 < 0.14) ? 1.0 : 0.0) : ((r4_118390 < 0.34) ? 1.0 : ((r4_118390 < 0.44) ? 3.0 : 0.0)))));
}
// room 183444
Value w21938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118467 = box(c[0]); 
Value x_118468 = get(self, NM(2219), SITE(195294));
if (!truthy(get(self, NM(143), SITE(195295)))) {
{
(void)({ const Value t289276 = ({ const Value t289275 = x_118468; invoke(t289275, NM(4056), SITE(195296), nullptr, uint32_t(0)); }); set(self, NM(143), t289276, SITE(195297)); t289276; });
(void)({ Value t289279 = get(get(self, NM(143), SITE(195299)), NM(870), SITE(195300)); ({ const Value t289278 = ({ const Value t289277 = self; invoke(t289277, NM(870), SITE(195298), nullptr, uint32_t(0)); }); set(t289279, NM(114), t289278, SITE(195301)); t289278; }); });
(void)({ const Value t289280 = get(self, NM(143), SITE(195302)); ({ const Value t289281[] = {get(x_118468, NM(4046), SITE(195303))}; invoke(t289280, NM(4048), SITE(195304), t289281, uint32_t(1)); }); });
(void)({ const Value t289282 = get(self, NM(143), SITE(195305)); set(self, NM(829), t289282, SITE(195306)); t289282; });
if (truthy(get(x_118468, NM(4049), SITE(195307)))) {
{
Value m3_118469 = ({ const Value t289284 = ({ const Value t289283 = x_118468; invoke(t289283, NM(4049), SITE(195308), nullptr, uint32_t(0)); }); set(self, NM(829), t289284, SITE(195309)); t289284; });
(void)({ const double t289285 = (-14.0); set(get(m3_118469, NM(4050), SITE(195310)), NM(114), Value(t289285), SITE(195311)); t289285; });
(void)({ const double t289286 = 8.0; set(get(m3_118469, NM(250), SITE(195312)), NM(114), Value(t289286), SITE(195313)); t289286; });
(void)({ const double t289287 = 2.5; set(get(m3_118469, NM(2026), SITE(195314)), NM(114), Value(t289287), SITE(195315)); t289287; });
(void)({ const double t289288 = 0.004; set(get(m3_118469, NM(4051), SITE(195316)), NM(114), Value(t289288), SITE(195317)); t289288; });
(void)({ const double t289289 = 0.16; set(get(m3_118469, NM(4052), SITE(195318)), NM(114), Value(t289289), SITE(195319)); t289289; });
(void)({ const Value t289290 = m3_118469; ({ const Value t289291[] = {get(self, NM(143), SITE(195320))}; invoke(t289290, NM(4048), SITE(195321), t289291, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118467->v = ({ const Value t289292[] = {kind3_118467->v}; call(G.echoOf_6317, undefined, t289292, uint32_t(1)); }));
return ({ const Value t289294 = get(self, NM(1716), SITE(195322)); const Value t289295 = kind3_118467->v; Value t289293 = element(t289294, t289295); if (!truthy(t289293)) { t289293 = ({ const Value t289296 = Value(function(w21939, "", 0, {x_118468, Value(reinterpret_cast<uint64_t>(kind3_118467), 0), self}, 2)); call(t289296, undefined, nullptr, uint32_t(0)); }); put(t289294, t289295, t289293); } t289293; });
}
// lim8 183522
Value w21946(const Call& c) { (void)c;     Value v_118481 = c[0]; Value t289334 = c[1]; if (t289334.undef()) t289334 = Value(0.0); Value a2_118482 = t289334; Value t289335 = c[2]; if (t289335.undef()) t289335 = Value(1.0); Value b_118483 = t289335; 
return (less(v_118481, a2_118482, 0) ? a2_118482 : (less(v_118481, b_118483, 1) ? b_118483 : v_118481));
}
// load 184582
Value w22102(const Call& c) { (void)c;   const Value app_118954 = c.fn->held_()[0];   
return ({ const Value t291075 = get(app_118954, NM(1642), SITE(197082)); ({ const Value t291076[] = {TX(1589), Value(object())}; invoke(t291075, NM(75), SITE(197083), t291076, uint32_t(2)); }); });
}
// hourOf2 185251
Value w22220(const Call& c) { (void)c;     Value e_119247 = c[0]; 
Value k_119248 = get(e_119247, NM(602), SITE(197645));
return (truthy(k_119248) ? Value(Jmod(num(({ Value t291727 = get(k_119248, NM(140), SITE(197646)); add(t291727, Value(({ Value t291726 = get(k_119248, NM(681), SITE(197647)); (num(t291726) * (truthy(get(e_119247, NM(1172), SITE(197651))) ? (Jmax(0.0, (num(get(e_119247, NM(15), SITE(197648))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_119247, NM(2103), SITE(197649)), SITE(197650))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// over 185959
Value w22330(const Call& c) { Globals& G = *now_; (void)c;     Value p_119660 = c[0]; Value c2_119661 = c[1]; 
Value l_119662 = ({ const Value t292726 = G.lot3_6451; ({ const Value t292727[] = {c2_119661}; invoke(t292726, NM(1022), SITE(198252), t292727, uint32_t(1)); }); }); Value G23_119663 = ({ const Value t292728 = G.lot3_6451; ({ const Value t292729[] = {c2_119661}; invoke(t292728, NM(66), SITE(198253), t292729, uint32_t(1)); }); }); Value X_119664 = ({ const Value t292730 = G.lot3_6451; ({ const Value t292731[] = {l_119662}; invoke(t292730, NM(653), SITE(198254), t292731, uint32_t(1)); }); }); Value T6_119665 = get(c2_119661, NM(790), SITE(198255));
(void)({ const Value t292734 = ({ const Value t292732 = G.lot3_6451; ({ const Value t292733[] = {l_119662}; invoke(t292732, NM(1093), SITE(198256), t292733, uint32_t(1)); }); }); ({ const Value t292735[] = {Value(function(w22331, "", 2, {c2_119661, p_119660}, 2))}; invoke(t292734, NM(21), SITE(198257), t292735, uint32_t(1)); }); });

(void)({ const Value t292736 = p_119660; ({ const Value t292737[] = {TX(17516), X_119664, Value(3.24), Value(0.43), f22333(listed({Value(255.0), Value(226.0), Value(150.0)}), G23_119663)}; invoke(t292736, NM(174), SITE(198258), t292737, uint32_t(5)); }); });
(void)({ const Value t292738 = p_119660; ({ const Value t292739[] = {TX(17517), X_119664, Value(2.86), Value(0.2), f22333(listed({Value(255.0), Value(240.0), Value(214.0)}), G23_119663), TX(11), Value(600.0)}; invoke(t292738, NM(174), SITE(198259), t292739, uint32_t(7)); }); });
if (less(G23_119663, Value(0.01), 1)) {
{
{ double i_119680 = 0.0;
for (; (i_119680 < 15.0); (i_119680 = (i_119680 + 1.0))) {
for (Walk t292741(listed({Value(2.67), Value(3.67)})); t292741.next();) { Value y_119681 = t292741.now();
(void)({ const Value t292742 = p_119660; ({ const Value t292743[] = {Value(({ double t292744 = (num(X_119664) - 1.62); (t292744 + (i_119680 * 0.2315)); })), y_119681, Value(0.034), f22333(listed({Value(255.0), Value(232.0), Value(170.0)}), G23_119663), Value(0.0)}; invoke(t292742, NM(171), SITE(198260), t292743, uint32_t(5)); }); });
}
} }
(void)({ const Value t292745 = p_119660; ({ const Value t292746[] = {X_119664, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G23_119663))), Value(1.3)}; invoke(t292745, NM(524), SITE(198261), t292746, uint32_t(6)); }); });
}
}
Value P15_119667 = ({ const Value t292747 = G.lot3_6451; ({ const Value t292748[] = {l_119662}; invoke(t292747, NM(1093), SITE(198262), t292748, uint32_t(1)); }); }); Value cols3_119668 = listed({TX(4382), TX(17518), TX(17519), TX(17520)});
{ double n3_119682 = 0.0;
for (; ({ double t292750 = (n3_119682 + 1.0); less(Value(t292750), lengthOf(P15_119667, SITE(198263)), 0); }); (n3_119682 = (n3_119682 + 1.0))) {
{ double i_119683 = 1.0;
for (; (i_119683 < 14.0); (i_119683 = (i_119683 + 1.0))) {
{
double u_119684 = (i_119683 / 14.0); Value a2_119685 = ({ const Value t292752[] = {element(P15_119667, n3_119682), element(P15_119667, (n3_119682 + 1.0)), Value(u_119684)}; call(G.mix31_6412, undefined, t292752, uint32_t(3)); }); double y_119686 = (4.5 - (((0.62 * 4.0) * u_119684) * (1.0 - u_119684))); double o_119687 = ((({ double t292757 = (num(({ const Value t292753 = G.lot3_6451; ({ const Value t292754[] = {c2_119661, Value(n3_119682)}; invoke(t292753, NM(220), SITE(198264), t292754, uint32_t(2)); }); })) * (1.0 - u_119684)); Jmax(t292757, (num(({ const Value t292755 = G.lot3_6451; ({ const Value t292756[] = {c2_119661, Value((n3_119682 + 1.0))}; invoke(t292755, NM(220), SITE(198265), t292756, uint32_t(2)); }); })) * u_119684)); }) * 0.75) + 0.13); double w2_119688 = ({ double t292761 = (0.05 * std::sin(({ double t292759 = ({ double t292758 = (num(T6_119665) * 2.1); (t292758 + (i_119683 * 1.7)); }); (t292759 + n3_119682); }))); (t292761 + (0.03 * std::sin(({ double t292760 = (num(T6_119665) * 3.7); (t292760 + i_119683); })))); });
(void)({ Value t292766 = get(p_119660, NM(7), SITE(198267)); ({ const Value t292765 = ({ const Value t292763 = element(cols3_119668, Jmod(({ double t292762 = i_119683; (t292762 + n3_119682); }), 4.0)); ({ const Value t292764[] = {regex(TX(11788), "g"), Value(function(w22335, "", 1, {Value(o_119687)}, 2))}; invoke(t292763, NM(1659), SITE(198266), t292764, uint32_t(2)); }); }); set(t292766, NM(27), t292765, SITE(198268)); t292765; }); });
(void)({ const Value t292767 = get(p_119660, NM(7), SITE(198269)); invoke(t292767, NM(119), SITE(198270), nullptr, uint32_t(0)); });
(void)({ const Value t292768 = get(p_119660, NM(7), SITE(198271)); ({ const Value t292769[] = {Value((num(a2_119685) - 0.09)), Value(y_119686)}; invoke(t292768, NM(326), SITE(198272), t292769, uint32_t(2)); }); });
(void)({ const Value t292770 = get(p_119660, NM(7), SITE(198273)); ({ const Value t292771[] = {add(a2_119685, Value(0.09)), Value((y_119686 - 0.01))}; invoke(t292770, NM(276), SITE(198274), t292771, uint32_t(2)); }); });
(void)({ const Value t292772 = get(p_119660, NM(7), SITE(198275)); ({ const Value t292773[] = {add(a2_119685, Value(w2_119688)), Value((y_119686 - 0.26))}; invoke(t292772, NM(276), SITE(198276), t292773, uint32_t(2)); }); });
(void)({ const Value t292774 = get(p_119660, NM(7), SITE(198277)); invoke(t292774, NM(277), SITE(198278), nullptr, uint32_t(0)); });
(void)({ const Value t292775 = get(p_119660, NM(7), SITE(198279)); invoke(t292775, NM(204), SITE(198280), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119669 = (num(get(element(l_119662, 3.0), NM(302), SITE(198281))) - 3.2); Value w_119670 = ({ const Value t292776[] = {get(c2_119661, NM(174), SITE(198282)), Value(0.5), Value(0.7)}; call(G.st3_6414, undefined, t292776, uint32_t(3)); });
if (truthy(w_119670)) {
{
(void)({ const Value t292777 = p_119660; ({ const Value t292778[] = {w_119670, Value(function(w22336, "", 1, {Value(H7_119669)}, 2))}; invoke(t292777, NM(1195), SITE(198283), t292778, uint32_t(2)); }); });
}
}
(void)({ const Value t292779 = l_119662; ({ const Value t292780[] = {Value(function(w22337, "", 2, {c2_119661, p_119660}, 2))}; invoke(t292779, NM(21), SITE(198284), t292780, uint32_t(1)); }); });
return undefined;
}
// function 186877
Value w22422(const Call& c) { (void)c;     Value p2_120096 = c[0]; 
return ({ const Value t294102 = p2_120096; ({ const Value t294103[] = {Value(0.0), Value(0.0), Value(1.02), TX(17645), Value(0.0)}; invoke(t294102, NM(171), SITE(199486), t294103, uint32_t(5)); }); });
}
// function 186895
Value w22426(const Call& c) { (void)c;     Value p2_120118 = c[0]; 
return ({ const Value t294122 = p2_120118; ({ const Value t294123[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17645), Value(0.0)}; invoke(t294122, NM(61), SITE(199507), t294123, uint32_t(6)); }); });
}
// lamp 186934
Value w22430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294192 = self; needObject(t294192); Value x_120141 = get(t294192, NM(7), SITE(199537)); Value L5_120142 = get(t294192, NM(207), SITE(199538)); Value T6_120143 = get(t294192, NM(790), SITE(199539)); Value q2_120144 = get(L5_120142, NM(133), SITE(199540)); double y_120145 = ({ Value t294195 = get(q2_120144, NM(8), SITE(199541)); (num(t294195) - ({ Value t294194 = get(get(self, NM(1460), SITE(199542)), NM(125), SITE(199543)); (num(t294194) * num(({ Value t294193 = get(q2_120144, NM(8), SITE(199544)); add(t294193, Value((num(get(q2_120144, NM(61), SITE(199545))) * 2.2))); }))); })); }); double a2_120146 = ({ double t294196 = (0.0042 * std::sin((num(T6_120143) * 0.71))); (t294196 + (0.0028 * std::sin(((num(T6_120143) * 0.43) + 1.3)))); }); Value p_120147 = ({ const Value t294197[] = {x_120141, get(q2_120144, NM(61), SITE(199546))}; construct(G.Pen5_6464, t294197, uint32_t(2)); });
if ((y_120145 < ((-num(get(q2_120144, NM(61), SITE(199547)))) * 1.9))) {
return undefined;
}
(void)({ const Value t294198 = x_120141; invoke(t294198, NM(35), SITE(199548), nullptr, uint32_t(0)); });
(void)({ const Value t294199 = x_120141; ({ const Value t294200[] = {get(q2_120144, NM(7), SITE(199549)), Value((-40.0))}; invoke(t294199, NM(187), SITE(199550), t294200, uint32_t(2)); }); });
(void)({ const Value t294201 = x_120141; ({ const Value t294202[] = {Value(a2_120146)}; invoke(t294201, NM(279), SITE(199551), t294202, uint32_t(1)); }); });
(void)({ const Value t294203 = p_120147; ({ const Value t294204[] = {Value(0.0), Value((y_120145 + 40.0)), Value(function(w22431, "", 1, {Value(y_120145), q2_120144}, 2))}; invoke(t294203, NM(81), SITE(199552), t294204, uint32_t(3)); }); });
(void)({ const Value t294205 = x_120141; invoke(t294205, NM(40), SITE(199553), nullptr, uint32_t(0)); });
return undefined;
}
// line 187463
Value w22515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120438 = c[0]; 
return Value(({ double t294888 = G.LINE4_6504; (t294888 - (0.018 * std::sin((num(u_120438) * M_PI)))); }));
}
// function 187524
Value w22524(const Call& c) { (void)c;   const Value w_120468 = c.fn->held_()[0]; const Value h4_120469 = c.fn->held_()[1];  Value p2_120471 = c[0]; 
return ({ const Value t294985 = p2_120471; ({ const Value t294986[] = {Value(((-num(w_120468)) / 2.0)), Value((-num(h4_120469))), w_120468, h4_120469, TX(17757), Value(0.0)}; invoke(t294985, NM(61), SITE(200109), t294986, uint32_t(6)); }); });
}
// function 187869
Value w22572(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120651 = c.fn->held_()[0];  Value p2_120679 = c[0]; 
for (Walk t295537(fire4_120651); t295537.next();) { const Value t295538 = listOf(t295537.now()); Value u_120680 = element(t295538, 0.0); Value q2_120681 = element(t295538, 1.0);
(void)({ const Value t295539 = self; ({ const Value t295540[] = {p2_120679, u_120680, q2_120681}; invoke(t295539, NM(2259), SITE(200448), t295540, uint32_t(3)); }); });
}
return undefined;
}
// live 189027
Value w22750(const Call& c) { Globals& G = *now_; (void)c;     Value p_121259 = c[0]; Value t_121260 = c[1]; 
Value C7_121261 = listed({TX(17102), TX(4382), TX(18003), TX(18002), TX(1941), TX(17838), TX(18004), TX(18005)}); Value H7_121262 = listed({TX(18006), TX(6541), TX(4624), TX(4776), TX(18007), TX(17912)}); Value K2_121263 = listed({TX(4777), TX(18008), TX(4143), TX(18009), TX(18010)}); Value A3_121264 = listed({TX(1413), TX(1404), TX(925), TX(2385), TX(499), TX(1236), TX(1428), TX(497), TX(1442), TX(2385), TX(499), TX(1179)});
{ double r4_121265 = 1.0;
for (; (r4_121265 >= 0.0); (r4_121265 = (r4_121265 - 1.0))) {
{ double i_121266 = 0.0;
for (; (i_121266 < 12.0); (i_121266 = (i_121266 + 1.0))) {
{
double n3_121267 = ({ double t296996 = (r4_121265 * 12.0); (t296996 + i_121266); }); double a2_121268 = ({ double t296999 = ({ double t296997 = (2.35 + (i_121266 * 0.57)); (t296997 + (truthy(r4_121265) ? 0.28 : 0.0)); }); (t296999 + (0.1 * (num(({ const Value t296998[] = {Value(n3_121267), Value(1.0)}; call(G.hash_268, undefined, t296998, uint32_t(2)); })) - 0.5))); }); double z_121269 = std::floor(({ Value t297002 = add(t_121260, Value((9.0 * num(({ const Value t297000[] = {Value(n3_121267), Value(2.0)}; call(G.hash_268, undefined, t297000, uint32_t(2)); }))))); (num(t297002) / (1.6 + (1.5 * num(({ const Value t297001[] = {Value(n3_121267), Value(3.0)}; call(G.hash_268, undefined, t297001, uint32_t(2)); }))))); })); Value act5_121270 = element(A3_121264, double(i32(({ Value t297004 = ({ const Value t297003[] = {Value(n3_121267), Value(z_121269), Value(4.0)}; call(G.hash_268, undefined, t297003, uint32_t(3)); }); (num(t297004) * num(lengthOf(A3_121264, SITE(201068)))); })) | i32(0.0))); Value g_121271 = add(t_121260, Value((7.0 * num(({ const Value t297005[] = {Value(n3_121267), Value(5.0)}; call(G.hash_268, undefined, t297005, uint32_t(2)); }))))); bool girl_121272 = less(({ const Value t297006[] = {Value(n3_121267), Value(6.0)}; call(G.hash_268, undefined, t297006, uint32_t(2)); }), Value(0.5), 0);
Value o_121273 = (equal(act5_121270, TX(2385)) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t297007[] = {Value((num(g_121271) * 4.0))}; call(G.sin10_6544, undefined, t297007, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t297008[] = {Value((num(g_121271) * 4.0))}; call(G.sin10_6544, undefined, t297008, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(636), {act5_121270}));
(void)({ const Value t297009[] = {p_121259, Value(a2_121268), TX(1399), ({ Obj* t297010 = object(11); t297010->put(NM(174), g_121271); t297010->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t297011[] = {Value(n3_121267), Value(7.0)}; call(G.hash_268, undefined, t297011, uint32_t(2)); })))))); t297010->put(NM(370), Value((less(({ const Value t297012[] = {Value(n3_121267), Value(z_121269), Value(8.0)}; call(G.hash_268, undefined, t297012, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t297010->put(NM(460), element(C7_121261, double(i32((num(({ const Value t297013[] = {Value(n3_121267), Value(9.0)}; call(G.hash_268, undefined, t297013, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t297010->put(NM(258), (less(({ const Value t297014[] = {Value(n3_121267), Value(10.0)}; call(G.hash_268, undefined, t297014, uint32_t(2)); }), Value(0.5), 0) ? TX(18011) : TX(17898))); t297010->put(NM(283), element(H7_121262, double(i32((num(({ const Value t297015[] = {Value(n3_121267), Value(11.0)}; call(G.hash_268, undefined, t297015, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t297010->put(NM(284), element(K2_121263, double(i32((num(({ const Value t297016[] = {Value(n3_121267), Value(12.0)}; call(G.hash_268, undefined, t297016, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t297010->put(NM(394), Value(((girl_121272 && less(({ const Value t297017[] = {Value(n3_121267), Value(13.0)}; call(G.hash_268, undefined, t297017, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t297010->put(NM(514), Value((girl_121272 ? 1.0 : 0.0))); copyInto(t297010, o_121273); t297010->put(NM(239), Value(0.0)); Value{t297010}; }), Value((truthy(r4_121265) ? 0.17 : 0.0))}; call(G.man2_6549, undefined, t297009, uint32_t(5)); });
(void)({ const Value t297018 = p_121259; ({ const Value t297019[] = {Value(a2_121268), Value(0.2), Value(0.3), Value(0.03)}; invoke(t297018, NM(239), SITE(201069), t297019, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t297020[] = {p_121259, Value(1.72), TX(18012), ({ Obj* t297021 = object(4); t297021->put(NM(174), t_121260); t297021->put(NM(370), Value(((less(t_121260, Value(3.0), 1) && less(t_121260, Value(5.4), 0)) ? 1.0 : (-1.0)))); t297021->put(NM(361), TX(1396)); copyInto(t297021, (less(t_121260, Value(5.4), 1) ? made(SHAPE(1041), {made(SHAPE(1724), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t297021}; })}; call(G.man2_6549, undefined, t297020, uint32_t(4)); });
return undefined;
}
// function 190260
Value w22926(const Call& c) { (void)c;   const Value q3_121828 = c.fn->held_()[0]; const Value t_121827 = c.fn->held_()[1];  Value p2_121829 = c[0]; 
return ({ const Value t298442 = q3_121828; ({ const Value t298443[] = {p2_121829, t_121827, TX(2649), Value(3.05), made(SHAPE(3141), {TX(499), Value((truthy(({ const Value t298444 = q3_121828; ({ const Value t298445[] = {TX(14951)}; invoke(t298444, NM(84), SITE(201792), t298445, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t298442, NM(2204), SITE(201793), t298443, uint32_t(6)); }); });
}
// back 190379
Value w22953(const Call& c) { Globals& G = *now_; (void)c;     Value p_121873 = c[0]; Value w_121874 = c[1]; Value h4_121875 = c[2]; 
(void)({ const Value t298581 = p_121873; ({ const Value t298582[] = {Value((-0.1)), Value(0.0), add(w_121874, Value(0.2)), add(h4_121875, Value(0.2)), ({ const Value t298583 = p_121873; ({ const Value t298584[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18276)}), listed({Value(1.0), TX(18277)})}; invoke(t298583, NM(127), SITE(201849), t298584, uint32_t(6)); }); }), Value(0.0)}; invoke(t298581, NM(61), SITE(201850), t298582, uint32_t(6)); }); });
(void)({ const Value t298585 = p_121873; ({ const Value t298586[] = {Value((-0.1)), Value(0.0), add(w_121874, Value(0.2)), Value(0.82), TX(18278), Value(0.0)}; invoke(t298585, NM(61), SITE(201851), t298586, uint32_t(6)); }); });
(void)({ const Value t298587 = p_121873; ({ const Value t298588[] = {Value((-0.1)), Value(0.8), add(w_121874, Value(0.2)), Value(0.05), TX(18279)}; invoke(t298587, NM(61), SITE(201852), t298588, uint32_t(5)); }); });
(void)({ const Value t298589 = p_121873; ({ const Value t298590[] = {glue({TX(18280), Value((num(w_121874) / 2.0)), TX(18281), add(w_121874, Value(0.1)), TX(18282)}), TX(17258)}; invoke(t298589, NM(550), SITE(201853), t298590, uint32_t(2)); }); });
for (Walk t298591(listed({Value(0.18), Value(1.42), Value(2.66)})); t298591.next();) { Value a2_121876 = t298591.now();
{
(void)({ const Value t298592 = p_121873; ({ const Value t298593[] = {a2_121876, Value(1.12), Value(1.08), Value(0.78), ({ const Value t298594 = p_121873; ({ const Value t298595[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18283)}), listed({Value(0.35), TX(18284)}), listed({Value(1.0), TX(18285)})}; invoke(t298594, NM(127), SITE(201854), t298595, uint32_t(7)); }); }), TX(18279), Value(0.08), Value(0.05)}; invoke(t298592, NM(61), SITE(201855), t298593, uint32_t(8)); }); });
(void)({ const Value t298596 = p_121873; ({ const Value t298597[] = {listed({listed({a2_121876, Value(1.9)}), listed({add(a2_121876, Value(0.22)), Value(1.9)}), listed({add(a2_121876, Value(0.1)), Value(1.12)}), listed({a2_121876, Value(1.12)})}), TX(18286)}; invoke(t298596, NM(124), SITE(201856), t298597, uint32_t(2)); }); });
}
}
(void)({ const Value t298598 = p_121873; ({ const Value t298599[] = {Value((-0.1)), Value((-2.0)), add(w_121874, Value(0.2)), Value(2.02), ({ const Value t298600 = p_121873; ({ const Value t298601[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18287)}), listed({Value(1.0), TX(18288)})}; invoke(t298600, NM(127), SITE(201857), t298601, uint32_t(6)); }); }), Value(0.0)}; invoke(t298598, NM(61), SITE(201858), t298599, uint32_t(6)); }); });
(void)({ const Value t298602 = p_121873; ({ const Value t298603[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17439), G.INK22_6594, Value(0.03)}; invoke(t298602, NM(61), SITE(201859), t298603, uint32_t(7)); }); });
(void)({ const Value t298604 = p_121873; ({ const Value t298605[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18289), G.INK22_6594, Value(0.02)}; invoke(t298604, NM(61), SITE(201860), t298605, uint32_t(7)); }); });
(void)({ const Value t298606 = p_121873; ({ const Value t298607[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6580), Value(0.0)}; invoke(t298606, NM(61), SITE(201861), t298607, uint32_t(6)); }); });
(void)({ const Value t298608 = p_121873; ({ const Value t298609[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5931), Value(0.09)}; invoke(t298608, NM(570), SITE(201862), t298609, uint32_t(3)); }); });
(void)({ const Value t298610 = p_121873; ({ const Value t298611[] = {Value(3.82), Value(0.86), Value(function(w22954, "", 1, {}, 2))}; invoke(t298610, NM(664), SITE(201863), t298611, uint32_t(3)); }); });
(void)({ const Value t298612 = p_121873; ({ const Value t298613[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18145)}; invoke(t298612, NM(61), SITE(201864), t298613, uint32_t(5)); }); });
(void)({ const Value t298614 = p_121873; ({ const Value t298615[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18290), Value(0.0)}; invoke(t298614, NM(61), SITE(201865), t298615, uint32_t(6)); }); });
{ double r4_121878 = 0.0;
for (; (r4_121878 < 2.0); (r4_121878 = (r4_121878 + 1.0))) {
{ double i_121879 = 0.0;
for (; (i_121879 < 6.0); (i_121879 = (i_121879 + 1.0))) {
{
(void)({ const Value t298618 = p_121873; ({ const Value t298619[] = {Value((0.4 + (i_121879 * 0.068))), Value((2.13 + (r4_121878 * 0.06))), Value((0.018 + (truthy(({ const double t298620 = r4_121878; !truthy(t298620) ? Value(t298620) : Value((i_121879 == 3.0)); })) ? 0.006 : 0.0))), TX(16964), Value(0.0)}; invoke(t298618, NM(171), SITE(201866), t298619, uint32_t(5)); }); });
(void)({ const Value t298621 = p_121873; ({ const Value t298622[] = {Value((0.38 + (i_121879 * 0.068))), Value((2.05 + (r4_121878 * 0.06))), Value(0.04), Value(0.065), ({ Value t298624 = listed({TX(17833), TX(18291), TX(18292), TX(18152)}); element(t298624, Jmod(({ double t298623 = i_121879; (t298623 + r4_121878); }), 4.0)); }), Value(0.0)}; invoke(t298621, NM(61), SITE(201867), t298622, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t298625 = p_121873; ({ const Value t298626[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4032), Value(0.006)}; invoke(t298625, NM(117), SITE(201868), t298626, uint32_t(3)); }); });
(void)({ const Value t298627 = p_121873; ({ const Value t298628[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4032), Value(0.005)}; invoke(t298627, NM(171), SITE(201869), t298628, uint32_t(6)); }); });
(void)({ const Value t298629 = p_121873; ({ const Value t298630[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17858)}; invoke(t298629, NM(61), SITE(201870), t298630, uint32_t(5)); }); });
{ double i_121880 = 0.0;
for (; (i_121880 < 26.0); (i_121880 = (i_121880 + 1.0))) {
(void)({ const Value t298632 = p_121873; ({ const Value t298633[] = {Value((1.0 + (i_121880 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t298634[] = {Value(i_121880), Value(2.0)}; call(G.hash_268, undefined, t298634, uint32_t(2)); }))))), ({ Value t298636 = listed({TX(4469), TX(17833), TX(17374), TX(18268)}); element(t298636, double(i32((num(({ const Value t298635[] = {Value(i_121880), Value(5.0)}; call(G.hash_268, undefined, t298635, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6594, Value(0.004)}; invoke(t298632, NM(61), SITE(201871), t298633, uint32_t(7)); }); });
} }
for (Walk t298637(listed({Value(0.75), Value(2.6)})); t298637.next();) { Value a2_121881 = t298637.now();
{
(void)({ const Value t298638 = p_121873; ({ const Value t298639[] = {Value((num(a2_121881) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17833), G.INK22_6594, Value(0.03)}; invoke(t298638, NM(61), SITE(201872), t298639, uint32_t(7)); }); });
(void)({ const Value t298640 = p_121873; ({ const Value t298641[] = {add(a2_121881, Value((less(a2_121881, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17833), G.INK22_6594, Value(0.04)}; invoke(t298640, NM(61), SITE(201873), t298641, uint32_t(7)); }); });
}
}
(void)({ const Value t298642[] = {p_121873, Value(1.22), Value(0.92), Value(0.72), TX(1840)}; call(G.table9_6620, undefined, t298642, uint32_t(5)); });
for (Walk t298643(listed({Value(1.42), Value(1.98)})); t298643.next();) { Value a2_121882 = t298643.now();
(void)({ const Value t298644 = p_121873; ({ const Value t298645[] = {a2_121882, Value(0.72), Value(function(w22955, "", 1, {a2_121882}, 2))}; invoke(t298644, NM(664), SITE(201874), t298645, uint32_t(3)); }); });
}
(void)({ const Value t298646 = p_121873; ({ const Value t298647[] = {Value(1.7), Value(0.72), Value(function(w22956, "", 1, {}, 2))}; invoke(t298646, NM(664), SITE(201875), t298647, uint32_t(3)); }); });
return undefined;
}
// garage 190428
Value w22959(const Call& c) { (void)c;     Value q2_121889 = c[0]; 
return made(SHAPE(1194), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2108), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4496), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22960, "back", 3, {}, 2)), Value(function(w22961, "live", 3, {}, 2)), Value(function(w22965, "over", 3, {}, 2))});
}
// back 190724
Value w23012(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122012 = c.fn->held_()[0];  Value p_122013 = c[0]; Value w_122014 = c[1]; Value h4_122015 = c[2]; 
(void)({ const Value t299050[] = {p_122013, w_122014, h4_122015, made(SHAPE(3150), {listed({TX(18271), TX(18359)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_6631, undefined, t299050, uint32_t(4)); });
(void)({ const Value t299051[] = {p_122013, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299053; t299053 = ({ const Value t299055 = ({ const Value t299054 = get(q2_122012, NM(267), SITE(202041)); if (t299054.none()) goto L299052; get(t299054, NM(116), SITE(202042)); }); if (t299055.none()) goto L299052; get(t299055, NM(100), SITE(202043)); }); L299052: t299053; })))})}; call(G.rail2_6607, undefined, t299051, uint32_t(5)); });
(void)({ const Value t299056[] = {p_122013, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_6609, undefined, t299056, uint32_t(4)); });
(void)({ const Value t299057[] = {p_122013, Value(3.98), Value(0.42)}; call(G.eye4_6608, undefined, t299057, uint32_t(3)); });
return undefined;
}
// function 190864
Value w23032(const Call& c) { (void)c;   const Value p_122066 = c.fn->held_()[0]; const Value C7_122071 = c.fn->held_()[1]; const Value q3_122068 = c.fn->held_()[2]; const Value t_122067 = c.fn->held_()[3]; const Value back6_122069 = c.fn->held_()[4];  Value who3_122074 = c[0]; Value i_122075 = c[1]; 
(void)({ const Value t299280 = p_122066; ({ const Value t299281[] = {Value((num(f23031(i_122075, back6_122069)) - 0.03)), Value(0.16), Value(function(w23033, "", 1, {i_122075, C7_122071}, 2))}; invoke(t299280, NM(664), SITE(202143), t299281, uint32_t(3)); }); });
(void)({ const Value t299282 = q3_122068; ({ const Value t299283[] = {p_122066, t_122067, who3_122074, f23031(i_122075, back6_122069), ({ Obj* t299284 = object(6); t299284->put(NM(370), Value((truthy(Jmod(num(i_122075), 2.0)) ? (-1.0) : 1.0))); t299284->put(NM(801), Value(1.0)); t299284->put(NM(361), ({ Value t299285 = listed({TX(1463), TX(1619), TX(1464)}); element(t299285, Jmod(num(i_122075), 3.0)); })); copyInto(t299284, (truthy(Jmod(num(i_122075), 3.0)) ? Value(object()) : made(SHAPE(182), {TX(1074)}))); t299284->put(NM(1833), Value(1.0)); t299284->put(NM(239), Value(0.0)); Value{t299284}; }), Value(0.16)}; invoke(t299282, NM(2204), SITE(202144), t299283, uint32_t(6)); }); });
return undefined;
}
// ninety4 191391
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122409 = c[0]; 
return ({ const Value t300037[] = {Value(0.86), Value(0.0), Value(function(w23135, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w23136, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300037, uint32_t(4)); });
}
// waltnear 191428
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122430 = c[0]; 
return ({ const Value t300091[] = {Value(1.8), Value(0.0), Value(function(w23143, "", 3, {}, 2)), made(SHAPE(3193), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4246), Value((-20.0)), Value(0.5)})}), Value(function(w23144, "live", 3, {}, 2)), Value(function(w23149, "over", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300091, uint32_t(4)); });
}
// function 192609
Value w23358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123138 = c[0]; 
(void)({ const Value t301963 = p2_123138; ({ const Value t301964[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18822), G.INK23_6677, Value(0.008)}; invoke(t301963, NM(61), SITE(203919), t301964, uint32_t(7)); }); });
(void)({ const Value t301965 = p2_123138; ({ const Value t301966[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18823), G.INK23_6677, Value(0.01)}; invoke(t301965, NM(124), SITE(203920), t301966, uint32_t(4)); }); });
(void)({ const Value t301967 = p2_123138; ({ const Value t301968[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6410), Value(0.0)}; invoke(t301967, NM(124), SITE(203921), t301968, uint32_t(3)); }); });
return undefined;
}
// sitters 192639
Value w23364(const Call& c) { Globals& G = *now_; (void)c;     Value p_123161 = c[0]; Value w_123162 = c[1]; Value t_123163 = c[2]; Value E2_123164 = c[3]; Value clap_123165 = c[4]; 
{ Box* i_123166 = box(Value(0.0));
for (bool t302022 = false;; t302022 = true) { if (t302022) { i_123166 = box(i_123166->v); (i_123166->v = Value((num(i_123166->v) + 1.0)));
 } if (!less(i_123166->v, Value(5.0), 0)) break;
{
double a2_123167 = ({ double t302023 = (num(w_123162) * 0.4); (t302023 + (num(i_123166->v) * 0.92)); });
(void)({ const Value t302024 = p_123161; ({ const Value t302025[] = {Value(a2_123167), Value((G.FAR16_6683 - 0.02)), Value(function(w23365, "", 1, {Value(reinterpret_cast<uint64_t>(i_123166), 0), t_123163, clap_123165}, 2)), Value(0.0), Value(0.78)}; invoke(t302024, NM(664), SITE(203942), t302025, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 192739
Value w23390(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123237 = c.fn->held_()[0];  Value p_123240 = c[0]; 
(void)({ const Value t302152[] = {p_123240, Value((-0.1)), Value(2.75), add(W9_123237, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6693, undefined, t302152, uint32_t(6)); });
return undefined;
}
// function 193131
Value w23466(const Call& c) { (void)c;     Value r4_123417 = c[0]; 
return (truthy(get(r4_123417, NM(1332), SITE(204287))) ? ({ const Value t302648 = r4_123417; invoke(t302648, NM(1333), SITE(204286), nullptr, uint32_t(0)); }) : null);
}
// done 193440
Value w23509(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123477 = c.fn->held_()[0]; const Value extra2_123481 = c.fn->held_()[1];  Value r4_123484 = c[0]; 
Value was_123485 = get(self, NM(103), SITE(204722));
(void)({ const Value t303049 = ({ const Value t303047[] = {get(self, NM(103), SITE(204723)), TX(4763), get(c2_123477, NM(695), SITE(204724)), ({ Obj* t303048 = object(2); copyInto(t303048, r4_123484); copyInto(t303048, extra2_123481); Value{t303048}; })}; call(G.act2_8299, undefined, t303047, uint32_t(4)); }); set(self, NM(103), t303049, SITE(204725)); t303049; });
(void)({ const Value t303050 = self; ({ const Value t303051[] = {was_123485}; invoke(t303050, NM(2355), SITE(204726), t303051, uint32_t(1)); }); });
(void)({ const Value t303052 = self; ({ const Value t303053[] = {TX(4763), was_123485, get(self, NM(103), SITE(204727))}; invoke(t303052, NM(446), SITE(204728), t303053, uint32_t(3)); }); });
(void)({ const Value t303054 = self; invoke(t303054, NM(35), SITE(204729), nullptr, uint32_t(0)); });
return undefined;
}
// function 193692
Value w23595(const Call& c) { (void)c;     Value f3_123671 = c[0]; 
return Value(!equal(element(f3_123671, 0.0), TX(3964)));
}
// tankful 194218
Value w23720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123912 = c[0]; 
Value l_123913 = (((({ Value t304544 = G.filled2_6803; equal(t304544, get(G.S43_6782, NM(495), SITE(206303))); }) && ({ Value t304545 = get(G.S43_6782, NM(2541), SITE(206304)); equal(t304545, get(G.S43_6782, NM(495), SITE(206305))); })) && less(get(get(G.host4_6763, NM(219), SITE(206306)), NM(2595), SITE(206307)), Value(0.0), 1)) ? get(get(G.host4_6763, NM(219), SITE(206297)), NM(2595), SITE(206298)) : (less(({ Value t304543 = G.tanks_6804; element(t304543, get(G.S43_6782, NM(495), SITE(206302))); }), Value(0.0), 1) ? ({ Value t304541 = G.tanks_6804; element(t304541, get(G.S43_6782, NM(495), SITE(206299))); }) : Value(({ double t304542 = ((70.0 + (10.0 * chance())) / 100.0); (t304542 * (less(get(c2_123912, NM(2528), SITE(206301)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_123912, NM(778), SITE(206300))))))); }))));
(void)(G.filled2_6803 = get(G.S43_6782, NM(495), SITE(206308)));
return Value(Jmin(num(get(get(c2_123912, NM(775), SITE(206309)), NM(130), SITE(206310))), num(l_123913)));
}
// function 194225
Value w23722(const Call& c) { Globals& G = *now_; (void)c;     Value t_123914 = c[0]; Value sec7_123915 = c[1]; Value who3_123916 = c[2]; 
Value e_123917 = ({ const Value t304549[] = {TX(14086)}; call(G.__6755, undefined, t304549, uint32_t(1)); });
(void)({ const Value t304550[] = {G.capT_6808}; call(global(NM(1331), SITE(206314)), undefined, t304550, uint32_t(1)); });
(void)({ const bool t304551 = !truthy(t_123914); set(e_123917, NM(1162), Value(t304551), SITE(206315)); t304551; });
if (!truthy(t_123914)) {
return undefined;
}
(void)({ const Value t304552 = t_123914; set(e_123917, NM(109), t304552, SITE(206316)); t304552; });
if (truthy(who3_123916)) {
{
Value b_123918 = ({ const Value t304553 = global(NM(5), SITE(206317)); ({ const Value t304554[] = {TX(74)}; invoke(t304553, NM(41), SITE(206318), t304554, uint32_t(1)); }); });
(void)({ const Value t304555 = who3_123916; set(b_123918, NM(109), t304555, SITE(206319)); t304555; });
(void)({ const Value t304556 = e_123917; ({ const Value t304557[] = {b_123918, TX(67)}; invoke(t304556, NM(4499), SITE(206320), t304557, uint32_t(2)); }); });
}
}
(void)(G.capT_6808 = ({ const Value t304558[] = {Value(function(w23723, "", 0, {e_123917}, 2)), Value((num(sec7_123915) * 1000.0))}; call(global(NM(223), SITE(206321)), undefined, t304558, uint32_t(2)); }));
return undefined;
}
// hand6 195078
Value w23792(const Call& c) { Globals& G = *now_; (void)c;     Value v_124024 = c[0]; 
if (equal(v_124024, G.handOn_6881)) {
return undefined;
}
(void)(G.handOn_6881 = v_124024);
(void)({ const Value t305178 = G.host4_6763; ({ const Value t305179[] = {TX(3009), made(SHAPE(1211), {Value(70.0), Value(num(v_124024))})}; invoke(t305178, NM(2538), SITE(206905), t305179, uint32_t(2)); }); });
(void)({ const Value t305180[] = {Value(10.0)}; call(G.buzz_6821, undefined, t305180, uint32_t(1)); });
return undefined;
}
// pull 195155
Value w23802(const Call& c) { Globals& G = *now_; (void)c;     Value v_124033 = c[0]; 
bool first4_124034 = (less(G.drawn_6903, Value(0.0), 2) && less(v_124033, Value(0.0), 1));
(void)(G.drawn_6903 = v_124033);
if (first4_124034) {
{
(void)(G.wasSet_6887 = G.handOn_6881);
(void)(G.most_6889 = 0.0);
if (!truthy(G.wasSet_6887)) {
(void)({ const Value t305221[] = {call(G.keeps2_6893, undefined, nullptr, uint32_t(0))}; call(G.takes2_6894, undefined, t305221, uint32_t(1)); });
}
}
}
(void)(G.most_6889 = Jmax(G.most_6889, num(v_124033)));
if (truthy(G.wasSet_6887)) {
{
(void)(G.pulled_6886 = false);
if (truthy(({ const bool t305222 = less(v_124033, Value(0.3), 1); !t305222 ? Value(t305222) : G.handOn_6881; }))) {
{
(void)(G.handSelf_6884 = false);
(void)({ const Value t305223[] = {Value(false)}; call(G.hand6_6885, undefined, t305223, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6886 = less(v_124033, Value(0.3), 1));
if (less(v_124033, Value(0.0), 1)) {
{
(void)(G.handOn_6881 = Value(true));
return ({ const Value t305224 = G.host4_6763; ({ const Value t305225[] = {TX(3009), made(SHAPE(1211), {Value(70.0), (truthy(G.latch_6888) ? Value(G.most_6889) : v_124033)})}; invoke(t305224, NM(2538), SITE(206960), t305225, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t305227 = ({ const Value t305226 = G.latch_6888; !truthy(t305226) ? t305226 : Value((G.most_6889 > 0.3)); }); !truthy(t305227) ? t305227 : call(G.keeps2_6893, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6881 = Value(false));
return call(G.setHand_6895, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6881 = Value(false));
(void)(G.handSelf_6884 = false);
(void)({ const Value t305228 = G.host4_6763; ({ const Value t305229[] = {TX(3009), made(SHAPE(1211), {Value(70.0), Value(0.0)})}; invoke(t305228, NM(2538), SITE(206961), t305229, uint32_t(2)); }); });
return undefined;
}
// function 195317
Value w23826(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6929 = Value(0.0));
(void)({ const Value t305393[] = {Value(false)}; call(G.power_6935, undefined, t305393, uint32_t(1)); });
return undefined;
}
// crank7 195379
Value w23841(const Call& c) { Globals& G = *now_; (void)c;     Value v_124068 = c[0]; 
(void)(G.cranking_6942 = v_124068);
if (truthy(v_124068)) {
(void)({ const Value t305440 = G.host4_6763; ({ const Value t305441[] = {TX(3009), made(SHAPE(1211), {Value(72.0), Value((truthy(get(G.S43_6782, NM(1878), SITE(207136))) ? num(get(get(G.S43_6782, NM(2547), SITE(207134)), NM(4508), SITE(207135))) : 0.0))})}; invoke(t305440, NM(2538), SITE(207137), t305441, uint32_t(2)); }); });
}
(void)({ const Value t305442 = G.host4_6763; ({ const Value t305443[] = {TX(1597), made(SHAPE(119), {v_124068})}; invoke(t305442, NM(2538), SITE(207138), t305443, uint32_t(2)); }); });
return undefined;
}
// doing 196023
Value w23985(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124259 = c[0]; 
return ({ Arr* t306216 = array(2); spread(t306216, ({ const Value t306219 = ({ const Value t306217 = G.ACTIONS_5604; ({ const Value t306218[] = {Value(function(w23986, "", 1, {c2_124259}, 2))}; invoke(t306217, NM(70), SITE(207863), t306218, uint32_t(1)); }); }); ({ const Value t306220[] = {Value(function(w23987, "", 1, {}, 2))}; invoke(t306219, NM(16), SITE(207864), t306220, uint32_t(1)); }); })); spread(t306216, ({ const Value t306223 = ({ const Value t306221 = G.ACTIONS_5604; ({ const Value t306222[] = {Value(function(w23988, "", 1, {c2_124259}, 2))}; invoke(t306221, NM(70), SITE(207865), t306222, uint32_t(1)); }); }); ({ const Value t306224[] = {Value(function(w23989, "", 1, {}, 2))}; invoke(t306223, NM(16), SITE(207866), t306224, uint32_t(1)); }); })); Value{t306216}; });
}
// main 196138
Value w24028(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t306462 = 0.0; set(G.S43_6782, NM(702), Value(t306462), SITE(208041)); t306462; });
(void)({ const Value t306463 = G.RESET_7080; invoke(t306463, NM(2547), SITE(208042), nullptr, uint32_t(0)); });
(void)({ const double t306464 = 2.0; set(G.S43_6782, NM(57), Value(t306464), SITE(208043)); t306464; });
(void)({ const Value t306465[] = {made(SHAPE(3290), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_7073, undefined, t306465, uint32_t(1)); });
(void)({ const Value t306466[] = {made(SHAPE(3291), {({ Obj* t306467 = object(4); copyInto(t306467, get(G.S43_6782, NM(233), SITE(208044))); t306467->put(NM(1082), Value(0.0)); t306467->put(NM(4513), Value(0.0)); t306467->put(NM(4512), Value(0.0)); Value{t306467}; }), ({ Obj* t306468 = object(2); copyInto(t306468, get(G.S43_6782, NM(2576), SITE(208045))); copyInto(t306468, ({ const Value t306469[] = {G.CONTROLS_6780, G.ELSE2_7078}; call(G.only_7079, undefined, t306469, uint32_t(2)); })); Value{t306468}; })})}; call(G.put6_7073, undefined, t306466, uint32_t(1)); });
for (Walk t306470(listed({TX(14674), TX(14308), TX(1968), TX(14679)})); t306470.next();) { Value k_124325 = t306470.now();
(void)({ const Value t306471 = G.tour_7099; ({ const Value t306472[] = {k_124325, element(G.TOUR_5563, k_124325)}; invoke(t306471, NM(716), SITE(208046), t306472, uint32_t(2)); }); });
}
(void)({ const Value t306473 = G.tour_7099; invoke(t306473, NM(137), SITE(208047), nullptr, uint32_t(0)); });
(void)f6829();
(void)f6821(undefined);
(void)f6866();
return undefined;
}
// function 196555
Value w24079(const Call& c) { Globals& G = *now_; (void)c;     Value e_124382 = c[0]; 
if (equal(get(get(e_124382, NM(3885), SITE(208460)), NM(80), SITE(208461)), TX(19732))) {
{
(void)({ const Value t306969 = G.drivers_5150; ({ const Value t306970[] = {get(get(e_124382, NM(3885), SITE(208462)), NM(114), SITE(208463))}; invoke(t306969, NM(3973), SITE(208464), t306970, uint32_t(1)); }); });
(void)f6870();
(void)f6867(G.sheet9_7007, Value(true));
}
}
return undefined;
}
// way 196812
Value w24123(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124408 = c[0]; Value o_124409 = c[1]; 
return ({ const Value t307051 = G.runs4_7107; ({ const Value t307052[] = {run9_124408, o_124409}; invoke(t307051, NM(474), SITE(208557), t307052, uint32_t(2)); }); });
}
// settle4 197268
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307523[] = {(!truthy(call(G.inMenu_7139, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t307524 = call(G.things20_7141, undefined, nullptr, uint32_t(0)); ({ const Value t307525[] = {G.beneath2_7161}; invoke(t307524, NM(443), SITE(208917), t307525, uint32_t(1)); }); })) ? G.beneath2_7161 : call(G.first3_7155, undefined, nullptr, uint32_t(0))))}; call(G.point_7151, undefined, t307523, uint32_t(1)); });
(void)(G.beneath2_7161 = null);
return undefined;
}
// function 197310
Value w24223(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6985, undefined, nullptr, uint32_t(0));
}
// safely 198082
Value w24282(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124600 = c[0]; 
{ try {
(void)call(f3_124600, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t307863) { (void)t307863; Value e_124601 = t307863.v;
(void)({ const Value t307864 = G.report_247; ({ const Value t307865[] = {TX(19823), ({ const Value t307866 = get(e_124601, NM(1617), SITE(209213)); truthy(t307866) ? t307866 : e_124601; })}; invoke(t307864, NM(2831), SITE(209214), t307865, uint32_t(2)); }); });
if (!truthy(({ const Value t307867 = G.told4_7210; ({ const Value t307868[] = {get(e_124601, NM(2830), SITE(209215))}; invoke(t307867, NM(84), SITE(209216), t307868, uint32_t(1)); }); }))) {
{
(void)({ const Value t307869 = G.told4_7210; ({ const Value t307870[] = {get(e_124601, NM(2830), SITE(209217))}; invoke(t307869, NM(307), SITE(209218), t307870, uint32_t(1)); }); });
(void)({ const Value t307871 = global(NM(2509), SITE(209219)); ({ const Value t307872[] = {({ const Value t307873 = get(e_124601, NM(1617), SITE(209220)); truthy(t307873) ? t307873 : e_124601; })}; invoke(t307871, NM(2832), SITE(209221), t307872, uint32_t(1)); }); });
}
}
for (Walk t307874(listed({G.tour_7099, G.strip5_6774, G.stage_6775})); t307874.next();) { Value q2_124602 = t307874.now();
{ double i_124603 = 0.0;
for (; (i_124603 < 40.0); (i_124603 = (i_124603 + 1.0))) {
(void)({ Value t307877; t307877 = ({ const Value t307879 = ({ const Value t307878 = get(q2_124602, NM(103), SITE(209222)); if (t307878.none()) goto L307876; get(t307878, NM(7), SITE(209223)); }); if (t307879.none()) goto L307876; const Value t307880 = get(t307879, NM(40), SITE(209224)); if (t307880.none()) goto L307876; call(t307880, t307879, nullptr, uint32_t(0)); }); L307876: t307877; });
} }
}
} }
return undefined;
}
// onmessage 198538
Value w24328(const Call& c) { Globals& G = *now_; (void)c;     Value e_124641 = c[0]; 
if (truthy(get(get(e_124641, NM(235), SITE(209388)), NM(2268), SITE(209389)))) {
{
(void)(G.open10_7217 = Value(({ Value t308021 = G.open10_7217; (num(t308021) - num(get(get(e_124641, NM(235), SITE(209390)), NM(2268), SITE(209391)))); })));
(void)call(G.wake6_7225, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7226 = ({ const Value t308022 = G.row8_7226; ({ const Value t308023[] = {Value(function(w24329, "", 0, {e_124641}, 2))}; invoke(t308022, NM(1336), SITE(209392), t308023, uint32_t(1)); }); }));
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w17, "leafwork.js:27 function"},
{(const void*)w43, "leafwork.js:97 function"},
{(const void*)f253, "carart.js:1380 f3"},
{(const void*)f665, "road.js:10 safe"},
{(const void*)w667, "road.js:10 function"},
{(const void*)w698, "road.js:130 function"},
{(const void*)w724, "road.js:161 function"},
{(const void*)w726, "road.js:161 function"},
{(const void*)f840, "roadlean.js:38 follow"},
{(const void*)w875, "roadcars.js:153 function"},
{(const void*)w981, "figure.js:207 bowl"},
{(const void*)w1033, "figure.js:213 fiddle"},
{(const void*)f1162, "gallery.js:15 lo"}, {(const void*)w1162, "gallery.js:15 lo"},
{(const void*)f1176, "roadyard.js:27 gravel"},
{(const void*)w1223, "stationkinds.js:138 function"},
{(const void*)f1229, "stationkinds.js:142 g"},
{(const void*)f1332, "restplace.js:83 shade4"},
{(const void*)f1334, "restplace.js:84 board"},
{(const void*)g1342, "stationlocal.js:53 function"}, {(const void*)w1342, "stationlocal.js:53 function"},
{(const void*)w1482, "stationlocal.js:134 function"},
{(const void*)w1502, "stationlocal.js:149 function"},
{(const void*)g1534, "stationlocal.js:171 function"}, {(const void*)w1534, "stationlocal.js:171 function"},
{(const void*)g1546, "stationwild.js:17 function"}, {(const void*)w1546, "stationwild.js:17 function"},
{(const void*)w1600, "stationwild.js:39 function"},
{(const void*)w1675, "stationwild.js:64 function"},
{(const void*)g1689, "stationrest.js:35 toilet"}, {(const void*)w1689, "stationrest.js:35 toilet"},
{(const void*)w1720, "stationrest.js:58 function"},
{(const void*)g1813, "stationmoonrest.js:44 function"}, {(const void*)w1813, "stationmoonrest.js:44 function"},
{(const void*)g1829, "stationplays.js:45 oil"}, {(const void*)w1829, "stationplays.js:45 oil"},
{(const void*)g1838, "stationmoon.js:13 function"}, {(const void*)w1838, "stationmoon.js:13 function"},
{(const void*)w1866, "stationmoon.js:25 function"},
{(const void*)g1883, "stationmoon.js:31 function"}, {(const void*)w1883, "stationmoon.js:31 function"},
{(const void*)w1886, "stationmoon.js:31 function"},
{(const void*)w1905, "stationmoon.js:35 function"},
{(const void*)f1915, "stationway.js:28 via"},
{(const void*)f1970, "roadposts.js:22 stone2"},
{(const void*)f1994, "clouds.js:54 is"},
{(const void*)f1995, "clouds.js:104 family"},
{(const void*)f2024, "weather.js:56 filled"},
{(const void*)f2053, "shopwrecks.js:14 star"}, {(const void*)w2053, "shopwrecks.js:14 star"},
{(const void*)w2137, "roadpaint.js:22 function"},
{(const void*)w2162, "roadpaint.js:50 function"},
{(const void*)f2249, "light.js:122 grey_"},
{(const void*)w2258, "light.js:140 function"},
{(const void*)w2423, "roadview.js:571 function"},
{(const void*)f2475, "roadview.js:670 face7"},
{(const void*)f2602, "roadview.js:206 near32"},
{(const void*)f2631, "roadview.js:234 orb"},
{(const void*)f2666, "roadview.js:340 open11"}, {(const void*)w2666, "roadview.js:340 open11"},
{(const void*)f2813, "nevadaview.js:135 wash2"},
{(const void*)w2861, "nevadaland.js:63 function"},
{(const void*)w2903, "nevadaland.js:145 function"},
{(const void*)f3056, "stalls.js:27 r4"}, {(const void*)w3056, "stalls.js:27 r4"},
{(const void*)w3086, "africamarket.js:68 function"},
{(const void*)f3210, "asiaplaces.js:110 shops"},
{(const void*)f3275, "africaplaces.js:199 blanketman"},
{(const void*)f3348, "floridaplaces.js:70 H7"},
{(const void*)w3527, "mooncity.js:129 function"},
{(const void*)f3534, "mooncity.js:138 heap4"}, {(const void*)w3534, "mooncity.js:138 heap4"},
{(const void*)w3540, "mooncity.js:143 function"},
{(const void*)f3578, "mooncity.js:193 side8"},
{(const void*)f3730, "dreamview.js:52 el2"},
{(const void*)f4033, "japancars.js:22 dress6"}, {(const void*)w4033, "japancars.js:22 dress6"},
{(const void*)w4180, "earth.js:85 function"},
{(const void*)w4249, "gorge.js:74 function"},
{(const void*)w4271, "stand.js:29 function"},
{(const void*)w4302, "sown.js:48 function"},
{(const void*)w4314, "sown.js:51 function"},
{(const void*)f4394, "borewall.js:8 block8"},
{(const void*)w4509, "mend.js:19 function"},
{(const void*)f4512, "mend.js:21 cut3"},
{(const void*)w4528, "canyon.js:24 function"},
{(const void*)w4633, "form3.js:146 function"},
{(const void*)f4735, "houses.js:21 at19"},
{(const void*)f4810, "storypeople.js:36 P15"},
{(const void*)w4821, "meet.js:10 heading"},
{(const void*)w4878, "meet.js:103 function"},
{(const void*)w4881, "meet.js:111 function"},
{(const void*)f4933, "lines.js:23 spot7"},
{(const void*)w5056, "solid.js:8 tone"},
{(const void*)w5210, "solid.js:117 function"},
{(const void*)w5255, "solid.js:154 function"},
{(const void*)f5366, "scene.js:231 y"},
{(const void*)w5385, "crash.js:143 function"},
{(const void*)w5434, "together.js:14 now"},
{(const void*)w5510, "board.js:121 card2"},
{(const void*)w5542, "heat.js:28 function"},
{(const void*)w5585, "builder.js:117 function"},
{(const void*)w5631, "builder.js:45 function"},
{(const void*)w5744, "careerroad.js:57 function"},
{(const void*)f5917, "career.js:787 wearRun"},
{(const void*)w6023, "shopyard.js:7 function"},
{(const void*)w6137, "shopunder.js:39 function"},
{(const void*)w6138, "shopunder.js:39 function"},
{(const void*)f6159, "shopollie.js:62 bury"},
{(const void*)w6179, "shopollie.js:70 function"},
{(const void*)f6214, "shopollie.js:139 box10"},
{(const void*)w6244, "shopdrive.js:37 function"},
{(const void*)f6287, "shophome.js:53 sh4"}, {(const void*)w6287, "shophome.js:53 sh4"},
{(const void*)w6320, "shophome.js:67 function"},
{(const void*)w6382, "shopshed.js:141 shedBlown"},
{(const void*)w6413, "shopshed.js:193 function"},
{(const void*)w6573, "shopacts.js:46 view"},
{(const void*)f6668, "shopvoice.js:78 go4"},
{(const void*)f6776, "storynear.js:67 bust2"},
{(const void*)w6921, "main.js:814 still"},
{(const void*)w6966, "draw.js:6 F"},
{(const void*)w6995, "draw.js:96 at"},
{(const void*)w7057, "draw.js:228 dusk"},
{(const void*)w7192, "dials2.js:68 back"},
{(const void*)w7228, "dials2.js:176 back"},
{(const void*)w7435, "dials.js:145 lin"},
{(const void*)w7457, "dials.js:179 live"},
{(const void*)w7543, "dials.js:382 pos"},
{(const void*)w7571, "dials.js:413 pos"},
{(const void*)w7595, "dials.js:436 back"},
{(const void*)w7609, "dials.js:452 live"},
{(const void*)w7770, "clocks.js:268 function"},
{(const void*)f7782, "clocks.js:290 size2"},
{(const void*)w7813, "report.js:16 function"},
{(const void*)w7856, "ready.js:12 function"},
{(const void*)w7868, "ready.js:30 step"},
{(const void*)w7967, "paint.js:82 draw"},
{(const void*)w8046, "threewheel.js:25 shade"},
{(const void*)w8226, "traffic.js:294 back"},
{(const void*)w8282, "traffic.js:416 nose"},
{(const void*)w8320, "traffic.js:471 nose"},
{(const void*)w8483, "eight.js:202 dash"},
{(const void*)w8512, "eight.js:518 rear"},
{(const void*)w8513, "eight.js:536 front"},
{(const void*)w8583, "bones.js:43 function"},
{(const void*)w8740, "young.js:170 bonnet"},
{(const void*)w8742, "young.js:190 draw"},
{(const void*)w8931, "icons.js:15 side3"},
{(const void*)f8977, "icons.js:495 X"},
{(const void*)w8982, "icons.js:563 bonnet"},
{(const void*)w9195, "hoods.js:93 draw"},
{(const void*)w9256, "room.js:52 function"},
{(const void*)w9275, "young.js:33 door"},
{(const void*)w9412, "townfolk.js:12 busy2"},
{(const void*)w9650, "germanchurches.js:11 function"},
{(const void*)w9679, "germanydom.js:11 spikes"},
{(const void*)w9702, "germanydom.js:54 before"},
{(const void*)w9762, "pumproofs.js:39 function"},
{(const void*)w9781, "pumproofs.js:65 leg3"},
{(const void*)w9880, "alpsview.js:67 function"},
{(const void*)w9888, "alpsview.js:79 function"},
{(const void*)w9901, "alpsview.js:89 function"},
{(const void*)w10315, "roadfine.js:74 function"},
{(const void*)w10435, "roadfast.js:77 function"},
{(const void*)w10462, "roadclose.js:49 function"},
{(const void*)w10485, "roadknown.js:11 pay"},
{(const void*)w10489, "roadsolid.js:24 mine2"},
{(const void*)w10631, "roadpast.js:41 step"},
{(const void*)w10684, "traffic.js:79 spell"},
{(const void*)w10731, "traffic.js:261 down"},
{(const void*)w10757, "roadage.js:47 soft_"},
{(const void*)w10784, "roadage.js:76 function"},
{(const void*)w10815, "roadage.js:108 function"},
{(const void*)w10862, "roadage.js:174 bumps"},
{(const void*)w10916, "figure.js:55 brow"},
{(const void*)f11007, "fauna.js:13 f3"},
{(const void*)w11010, "fauna.js:49 kind"},
{(const void*)w11033, "wildkin.js:30 ready"},
{(const void*)w11084, "roadside.js:54 function"},
{(const void*)w11089, "roadside.js:56 function"},
{(const void*)w11110, "roadside.js:95 r"},
{(const void*)w11155, "roadyard.js:77 step"},
{(const void*)w11171, "stationroom.js:5 clamp6"},
{(const void*)w11273, "roadstop.js:113 step"},
{(const void*)w11285, "roadstop.js:132 function"},
{(const void*)f11308, "roadstop.js:179 on14"},
{(const void*)w11598, "stationlife.js:173 vac"},
{(const void*)w11643, "stationlife.js:219 locked"},
{(const void*)w11688, "stationlife.js:262 bench"},
{(const void*)w11792, "shopwrecks.js:1 field"},
{(const void*)w11918, "cloudpaint.js:188 mam"},
{(const void*)w12016, "weather.js:197 dent"},
{(const void*)f12018, "weather.js:199 u"},
{(const void*)w12200, "shopthings.js:30 e"},
{(const void*)w12341, "shopwrecks.js:116 mesh2"},
{(const void*)f12357, "cropforms.js:6 r4"},
{(const void*)w12374, "groundwork.js:28 ease1"},
{(const void*)w12419, "roadpaint.js:14 function"},
{(const void*)w12507, "roadview.js:133 crown"},
{(const void*)f12607, "alpssights.js:92 way4"},
{(const void*)w12629, "alpsvillage.js:16 over7"},
{(const void*)w12677, "alpsland.js:12 lake2"},
{(const void*)w12798, "alpslittles.js:77 eisstock"},
{(const void*)w12807, "alps.js:4 open4"},
{(const void*)w12833, "tow.js:6 slide2"},
{(const void*)w12854, "nevadaview.js:21 neonText"},
{(const void*)f12945, "nevadaview.js:260 d"},
{(const void*)w13059, "nevadaland.js:124 function"},
{(const void*)w13134, "nevadasights.js:5 wintry"},
{(const void*)w13244, "nevadasights.js:128 function"},
{(const void*)f13256, "nevadasights.js:137 y"},
{(const void*)w13266, "nevadasights.js:153 pivot"},
{(const void*)w13295, "nevadalittles.js:18 creek"},
{(const void*)w13381, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13429, "nevadalittles.js:181 r"},
{(const void*)w13491, "nevadacity.js:113 raftcamp"},
{(const void*)w13508, "nevada.js:22 snow"},
{(const void*)w13594, "africahouses.js:56 people"},
{(const void*)w13617, "africalittles.js:34 giraffes"},
{(const void*)w13710, "africaview.js:12 rocks2"},
{(const void*)w13729, "africaview.js:30 function"},
{(const void*)f13793, "africaview.js:152 r4"},
{(const void*)f13804, "stalls.js:9 X"},
{(const void*)w13954, "asiaview.js:63 banj"},
{(const void*)w14014, "asiaview.js:286 market"},
{(const void*)w14047, "asiaview.js:344 function"},
{(const void*)w14200, "asiaplaces.js:235 function"},
{(const void*)w14240, "africaplaces.js:94 lot"},
{(const void*)w14274, "africaplaces.js:152 kasbah"},
{(const void*)w14291, "africaplaces.js:172 function"},
{(const void*)w14302, "africaplaces.js:184 nightfood"},
{(const void*)f14473, "asiabazaar.js:72 roof6"},
{(const void*)w14619, "floridaview.js:186 gatorpark"},
{(const void*)w14622, "floridaview.js:188 function"},
{(const void*)w14670, "floridaview.js:246 photographer"},
{(const void*)w14675, "floridaview.js:251 tarpon"},
{(const void*)w14718, "floridaview.js:299 lev_"},
{(const void*)f14767, "floridaplaces.js:149 s2"},
{(const void*)w14779, "floridaplaces.js:161 function"},
{(const void*)w14866, "floridaplaces.js:240 function"},
{(const void*)w14871, "floridaplaces.js:251 S02"},
{(const void*)w15019, "moonlock.js:24 ends3"},
{(const void*)w15180, "moontown.js:101 crates"},
{(const void*)w15232, "mooncity.js:85 css32"},
{(const void*)w15266, "mooncity.js:241 roof"},
{(const void*)w15278, "moonsky.js:8 space"},
{(const void*)w15320, "moonlockview.js:118 F"},
{(const void*)w15325, "moonlockview.js:119 onto3"},
{(const void*)w15541, "japankit.js:89 sugi"},
{(const void*)w15559, "japankit.js:105 function"},
{(const void*)w15638, "japantowns.js:12 function"},
{(const void*)w15710, "japanplaces.js:64 squidboats"},
{(const void*)f15755, "japanlittles.js:18 rgbOf"},
{(const void*)w15863, "japanlittles.js:134 logs"},
{(const void*)w15981, "track.js:50 knot"},
{(const void*)w16037, "stamps.js:57 function"},
{(const void*)f16315, "sites.js:116 q2"},
{(const void*)w16321, "sites.js:127 blocks"},
{(const void*)w16375, "sites.js:213 build"},
{(const void*)f16431, "stop.js:14 d"},
{(const void*)f16532, "moon.js:69 glowed"},
{(const void*)f16602, "moon.js:130 V5"},
{(const void*)f16611, "moon.js:131 e"},
{(const void*)w16701, "moon.js:170 isle"},
{(const void*)f16722, "moon.js:202 r4"},
{(const void*)f16752, "moon.js:238 w"},
{(const void*)w16776, "form3.js:88 ccw"},
{(const void*)w16784, "form3.js:96 put"},
{(const void*)w16795, "form3.js:169 beside4"},
{(const void*)w16827, "meet.js:1 roam"},
{(const void*)w16883, "gate.js:48 folkOf"},
{(const void*)w16906, "wetland.js:8 levelOf"},
{(const void*)w16916, "scene.js:35 constructor"},
{(const void*)w16974, "scene.js:129 once"},
{(const void*)w17005, "scene.js:184 finer"},
{(const void*)w17010, "scene.js:190 function"},
{(const void*)w17054, "scene.js:217 function"},
{(const void*)w17262, "scene.js:466 want"},
{(const void*)w17324, "pen.js:32 gb"},
{(const void*)w17339, "pen.js:50 pipe"},
{(const void*)w17373, "out.js:17 function"},
{(const void*)w17406, "out.js:56 function"},
{(const void*)w17701, "view.js:20 function"},
{(const void*)w17784, "view.js:173 lamps_"},
{(const void*)w17860, "glass.js:12 chance"},
{(const void*)f17919, "scene.js:87 m3"},
{(const void*)w17949, "scene.js:145 clap"},
{(const void*)w18089, "scene.js:666 function"},
{(const void*)w18174, "ride.js:78 function"},
{(const void*)w18256, "profile.js:5 function"},
{(const void*)w18581, "crowd.js:214 function"},
{(const void*)w18741, "surroundlife.js:109 function"},
{(const void*)w18981, "surround.js:151 function"},
{(const void*)w19024, "surround.js:186 near"},
{(const void*)w19028, "surround.js:190 home"},
{(const void*)w19051, "surround.js:229 function"},
{(const void*)w19076, "surround.js:263 one11"},
{(const void*)w19084, "surround.js:286 function"},
{(const void*)w19167, "station.js:158 ctxOk"},
{(const void*)w19190, "station.js:213 stop"},
{(const void*)w19251, "announcer.js:46 local"},
{(const void*)w19408, "stage.js:157 function"},
{(const void*)w19582, "board.js:137 ways"},
{(const void*)w19773, "tour.js:98 walk"},
{(const void*)f19792, "tour.js:154 q2"},
{(const void*)f19815, "tour.js:223 lit8"},
{(const void*)w19877, "tilt.js:13 function"},
{(const void*)w19979, "pad.js:47 clock"},
{(const void*)w20044, "fed.js:41 step"},
{(const void*)w20047, "heat.js:26 unlike2"},
{(const void*)w20068, "heat.js:56 ready"},
{(const void*)w20121, "story.js:69 log"},
{(const void*)w20175, "story.js:164 none"},
{(const void*)w20228, "story.js:264 tease"},
{(const void*)w20249, "story.js:295 log"},
{(const void*)w20260, "story.js:313 lines"},
{(const void*)w20279, "story.js:347 then"},
{(const void*)w20296, "story.js:370 act"},
{(const void*)w20340, "story.js:442 log"},
{(const void*)w20345, "story.js:448 log"},
{(const void*)w20415, "career.js:81 foreign"},
{(const void*)w20494, "career.js:276 function"},
{(const void*)w20499, "career.js:289 function"},
{(const void*)w20551, "career.js:410 function"},
{(const void*)w20664, "career.js:555 testdrive"},
{(const void*)w20734, "career.js:620 function"},
{(const void*)w20739, "career.js:627 trial"},
{(const void*)w20755, "career.js:643 fits"},
{(const void*)w20800, "career.js:824 nth"},
{(const void*)w20801, "career.js:827 homeSum"},
{(const void*)w20852, "career.js:974 function"},
{(const void*)w20854, "career.js:974 function"},
{(const void*)w20860, "career.js:987 function"},
{(const void*)w20872, "career.js:1007 function"},
{(const void*)w20946, "career.js:1047 function"},
{(const void*)w21055, "careerrun.js:117 won"},
{(const void*)w21076, "shopyard.js:4 function"},
{(const void*)w21100, "shoprudy.js:67 function"},
{(const void*)w21117, "shoprudy.js:73 function"},
{(const void*)w21162, "shopmarta.js:38 function"},
{(const void*)w21187, "shopway.js:18 cue"},
{(const void*)w21197, "shopway.js:28 function"},
{(const void*)w21278, "shopollie.js:84 function"},
{(const void*)w21304, "shopollie.js:107 function"},
{(const void*)w21329, "shopollie.js:125 function"},
{(const void*)w21350, "shopollie.js:177 function"},
{(const void*)w21430, "shopdrive.js:1 extras"},
{(const void*)w21460, "shopdrive.js:62 function"},
{(const void*)w21464, "shopdrive.js:64 function"},
{(const void*)w21581, "shophome.js:134 function"},
{(const void*)w21632, "shopshed.js:43 function"},
{(const void*)w21679, "shopshed.js:94 loader"},
{(const void*)w21779, "shopacts.js:170 paint"},
{(const void*)w21828, "shoplife.js:29 function"},
{(const void*)w21853, "shoplife.js:36 function"},
{(const void*)w21916, "shoplife.js:68 wetOf"},
{(const void*)w21938, "shopvoice.js:66 room"},
{(const void*)w21946, "shopsound.js:5 lim8"},
{(const void*)w22102, "shopview.js:18 load"},
{(const void*)w22220, "shopbig.js:61 hourOf2"},
{(const void*)w22330, "firstplaces.js:120 over"},
{(const void*)w22422, "firstevening.js:145 function"},
{(const void*)w22426, "firstevening.js:148 function"},
{(const void*)w22430, "firstevening.js:155 lamp"},
{(const void*)w22515, "tin.js:84 line"},
{(const void*)w22524, "tin.js:99 function"},
{(const void*)w22572, "lastweek.js:71 function"},
{(const void*)w22750, "weekcard.js:165 live"},
{(const void*)w22926, "storyart.js:100 function"},
{(const void*)w22953, "storyart.js:114 back"},
{(const void*)w22959, "storyart.js:118 garage"},
{(const void*)w23012, "storyart.js:139 back"},
{(const void*)w23032, "storyart.js:147 function"},
{(const void*)w23134, "storyart.js:201 ninety4"},
{(const void*)w23142, "storyart.js:205 waltnear"},
{(const void*)w23358, "roadcards.js:52 function"},
{(const void*)w23364, "roadcards.js:57 sitters"},
{(const void*)w23390, "roadcards.js:76 back"},
{(const void*)w23466, "careerview.js:70 function"},
{(const void*)w23509, "careerview.js:123 done"},
{(const void*)w23595, "careerview.js:210 function"},
{(const void*)w23720, "main.js:91 tankful"},
{(const void*)w23722, "main.js:93 function"},
{(const void*)w23792, "main.js:271 hand6"},
{(const void*)w23802, "main.js:279 pull"},
{(const void*)w23826, "main.js:296 function"},
{(const void*)w23841, "main.js:302 crank7"},
{(const void*)w23985, "main.js:434 doing"},
{(const void*)w24028, "main.js:469 main"},
{(const void*)w24079, "main.js:515 function"},
{(const void*)w24123, "main.js:552 way"},
{(const void*)w24207, "main.js:626 settle4"},
{(const void*)w24223, "main.js:633 function"},
{(const void*)w24282, "main.js:775 safely"},
{(const void*)w24328, "makerwork.js:5 onmessage"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
