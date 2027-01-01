#include "game.hpp"
// function 11395
Value w95(const Call& c) { (void)c;     Value p_9280 = c[0]; 
return element(p_9280, 1.0);
}
// bump 11419
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9297 = c[0]; Value y02_9298 = c[1]; Value y12_9299 = c[2]; Value kind3_9300 = c[3]; Value w_9301 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9301) - 3.0)); Value w0_9302 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9303 = t1020; 
Value d_9304 = ({ const Value t1021[] = {y02_9298, w0_9302, y12_9299, w_9301, Value(Jmin(4.0, ((num(y12_9299) - num(y02_9298)) / 3.0))), Value(0.0), b_9303}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9300)); Value lo_9305 = element(t1022, 0.0); Value hi_9306 = element(t1022, 1.0);
if (!equal(kind3_9300, TX(120))) {
(void)({ const Value t1023 = P15_9297; ({ const Value t1024[] = {d_9304, lo_9305}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9297; ({ const Value t1026[] = {d_9304, y02_9298, add(y12_9299, b_9303), (equal(kind3_9300, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9306, Value(0.9)}), listed({Value(0.8), hi_9306, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9306, Value(0.0)}), listed({Value(1.0), hi_9306, Value((equal(kind3_9300, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9300, TX(120))) {
(void)({ const Value t1027 = P15_9297; ({ const Value t1028[] = {d_9304, Value((-num(w_9301))), w_9301, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9297; ({ const Value t1030[] = {d_9304, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// stripes2 14881
Value f136(Value P15_9496) { Globals& G = *now_; 
Value b_9497 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9496; ({ const Value t1801[] = {b_9497, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9496, b_9497, Value(function(w137, "", 0, {P15_9496}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9496; ({ const Value t1804[] = {b_9497, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// P15 19887
Value f204(Value r4_10051, double i_10052, double f3_10053, double d_10054, Value n3_10046) { Globals& G = *now_; if (missing(f3_10053)) f3_10053 = 1.0; if (missing(d_10054)) d_10054 = 0.0; 
double a2_10055 = (((i_10052 / num(n3_10046)) * 2.0) * M_PI); double c2_10056 = std::cos(a2_10055); double s2_10057 = std::sin(a2_10055); const Value t2845 = r4_10051; needObject(t2845); Value v_10058 = get(t2845, NM(296), SITE(1358)); Value w_10059 = get(t2845, NM(4), SITE(1359)); Value u_10060 = get(t2845, NM(125), SITE(1360)); Value t_10061 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10058, 0.0), element(v_10058, 1.0), element(v_10058, 2.0)}), w_10059, Value(((c2_10056 * num(element(v_10058, 4.0))) * f3_10053))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10060, Value(((s2_10057 * num(element(v_10058, 3.0))) * f3_10053))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10061, Value(d_10054)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10059, Value((c2_10056 / num(element(v_10058, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10060, Value((s2_10057 / num(element(v_10058, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// wheelMesh 19906
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10089 = c[0]; Value r4_10090 = c[1]; Value tilt2_10091 = c[2]; Value k_10092 = c[3]; Value face7_10093 = c[4]; 
double t_10094 = (num(tilt2_10091) * G.rad2_625); Value up6_10095 = listed({Value(std::sin(t_10094)), Value(std::cos(t_10094)), Value(0.0)}); Value ax2_10096 = listed({Value(std::cos(t_10094)), Value((-std::sin(t_10094))), Value(0.0)});
{ double i_10102 = 0.0;
for (; (i_10102 < 18.0); (i_10102 = (i_10102 + 1.0))) {
{ double j_10103 = 0.0;
for (; (j_10103 < 5.0); (j_10103 = (j_10103 + 1.0))) {
{
double A3_10104 = ((i_10102 / 9.0) * M_PI); double B14_10105 = (((i_10102 + 1.0) / 9.0) * M_PI); double u_10106 = ((j_10103 / 2.5) * M_PI); double v_10107 = (((j_10103 + 1.0) / 2.5) * M_PI); Value p_10108 = f207(A3_10104, 0.0, u_10106, up6_10095, c2_10089, r4_10090, ax2_10096); Value q2_10109 = f207(B14_10105, 0.0, u_10106, up6_10095, c2_10089, r4_10090, ax2_10096); Value s2_10110 = f207(B14_10105, 0.0, v_10107, up6_10095, c2_10089, r4_10090, ax2_10096); Value w_10111 = f207(A3_10104, 0.0, v_10107, up6_10095, c2_10089, r4_10090, ax2_10096);
(void)({ const Value t2854[] = {element(p_10108, 0.0), element(q2_10109, 0.0), element(s2_10110, 0.0), element(p_10108, 1.0), element(q2_10109, 1.0), element(s2_10110, 1.0), k_10092}; call(face7_10093, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10108, 0.0), element(s2_10110, 0.0), element(w_10111, 0.0), element(p_10108, 1.0), element(s2_10110, 1.0), element(w_10111, 1.0), k_10092}; call(face7_10093, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10089, listed({Value(0.0), Value(0.0), Value((-num(r4_10090)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10089, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10089, listed({Value(0.0), Value(0.0), r4_10090})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10092, face7_10093, Value(6.0), undefined, undefined);
return undefined;
}
// function 24350
Value w327(const Call& c) { (void)c;   const Value g_10903 = c.fn->held_()[0]; const Value l_10904 = c.fn->held_()[1]; const Value tone3_10730 = c.fn->held_()[2];  Value h4_10905 = c[0]; Value n3_10906 = c[1]; 
return ({ const Value t4722 = g_10903; ({ const Value t4723[] = {Value((num(n3_10906) / (num(lengthOf(l_10904, SITE(2714))) - 1.0))), ({ const Value t4724[] = {h4_10905}; call(tone3_10730, undefined, t4724, uint32_t(1)); })}; invoke(t4722, NM(45), SITE(2715), t4723, uint32_t(2)); }); });
}
// function 38902
Value w419(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11526 = c.fn->held_()[0]; const Value j_11525 = c.fn->held_()[1]; const double k_11528 = num(c.fn->held_()[2]);  Value e_11529 = c[0]; 
return ({ const Value t6278[] = {Value((({ double t6279 = double(i32(num(seed2_11526)) | i32(0.0)); (t6279 + (97.0 * num(e_11529))); }) + 33.0)), j_11525, Value(k_11528)}; call(G.hash_268, undefined, t6278, uint32_t(3)); });
}
// u 39180
double f429(Value x_11595, double a3_11596, double b_11597) { 
double t_11598 = Jmax(0.0, Jmin(1.0, ((num(x_11595) - a3_11596) / (b_11597 - a3_11596))));
return ((t_11598 * t_11598) * (3.0 - (2.0 * t_11598)));
}
// at19 39761
Value f499(Value g_12010, double u_12011) { Globals& G = *now_; 
double j_12012 = ({ double t6902 = (num(lengthOf(g_12010, SITE(4300))) - 2.0); Jmin(t6902, double(i32((u_12011 * (num(lengthOf(g_12010, SITE(4301))) - 1.0))) | i32(0.0))); }); double v_12013 = ((u_12011 * (num(lengthOf(g_12010, SITE(4302))) - 1.0)) - j_12012);
return listed({({ const Value t6903[] = {element(element(g_12010, j_12012), 0.0), element(element(g_12010, (j_12012 + 1.0)), 0.0), Value(v_12013)}; call(G.mix3_265, undefined, t6903, uint32_t(3)); }), ({ const Value t6904[] = {element(element(g_12010, j_12012), 1.0), element(element(g_12010, (j_12012 + 1.0)), 1.0), Value(v_12013)}; call(G.mix3_265, undefined, t6904, uint32_t(3)); })});
}
// function 41332
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12616 = c.fn->held_()[0]; const Value dom_12627 = c.fn->held_()[1]; const Value c2_12624 = c.fn->held_()[2];  Value a2_12640 = c[0]; Value b_12641 = c[1]; 
return Value(({ Value t8129 = f559(1.0, ({ const Value t8125 = G.NAMES3_1227; ({ const Value t8126[] = {a2_12640}; invoke(t8125, NM(229), SITE(5081), t8126, uint32_t(1)); }); }), world_12616, dom_12627, c2_12624); (num(t8129) - num(f559(1.0, ({ const Value t8127 = G.NAMES3_1227; ({ const Value t8128[] = {b_12641}; invoke(t8127, NM(229), SITE(5082), t8128, uint32_t(1)); }); }), world_12616, dom_12627, c2_12624))); }));
}
// wordOf 42182
Value f576(Value w_12742, Value i_12743, Value accent_12744) { Globals& G = *now_; 
Value land2_12745 = get(get(w_12742, NM(104), SITE(5199)), NM(80), SITE(5200)); Value k_12746 = ({ const Value t8342[] = {land2_12745, i_12743}; call(G.kindOf2_1303, undefined, t8342, uint32_t(2)); }); Value own9_12747 = element(G.SLABWORD_1320, k_12746); Value t_12748 = ({ const Value t8350 = ({ Value t8344; t8344 = ({ const Value t8345 = own9_12747; if (t8345.none()) goto L8343; get(t8345, NM(174), SITE(5201)); }); L8343: t8344; }); truthy(t8350) ? t8350 : (equal(land2_12745, TX(56)) ? get(i_12743, NM(91), SITE(5202)) : (equal(land2_12745, TX(560)) ? ({ const Value t8346[] = {i_12743}; call(G.larkOf_1315, undefined, t8346, uint32_t(1)); }) : (equal(k_12746, TX(559)) ? TX(548) : (equal(k_12746, TX(558)) ? G.NDEGE_1322 : (equal(land2_12745, TX(48)) ? ({ Value t8348 = G.GAS_1319; element(t8348, Jmod(num(({ const Value t8347 = get(i_12743, NM(492), SITE(5203)); truthy(t8347) ? t8347 : Value(0.0); })), 4.0)); }) : (equal(land2_12745, TX(49)) ? (equal(k_12746, TX(176)) ? TX(549) : (equal(k_12746, TX(25)) ? TX(550) : (equal(get(i_12743, NM(256), SITE(5204)), TX(555)) ? TX(551) : (equal(k_12746, TX(554)) ? TX(552) : TX(553))))) : ((equal(land2_12745, TX(509)) || equal(k_12746, TX(557))) ? ({ const Value t8349[] = {w_12742, get(i_12743, NM(103), SITE(5205)), TX(54)}; call(G.wordAt_998, undefined, t8349, uint32_t(3)); }) : ((equal(land2_12745, TX(47)) && !equal(k_12746, TX(556))) ? TX(548) : TX(2))))))))); });
if (truthy(({ const bool t8351 = !truthy(t_12748); t8351 ? Value(t8351) : get(get(w_12742, NM(104), SITE(5206)), NM(634), SITE(5207)); }))) {
return null;
}
double h4_12749 = (truthy(own9_12747) ? 0.84 : (equal(land2_12745, TX(56)) ? 1.1 : (equal(k_12746, TX(557)) ? 0.94 : 0.8)));
Value look7_12750 = (truthy(own9_12747) ? ({ Obj* t8352 = object(2); copyInto(t8352, own9_12747); t8352->put(NM(174), ({ 0.0; undefined; })); Value{t8352}; }) : (equal(k_12746, TX(558)) ? made(SHAPE(82), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12746, TX(563)) ? made(SHAPE(83), {null, listed({Value((num(element(accent_12744, 0.0)) * 0.55)), Value((num(element(accent_12744, 1.0)) * 0.55)), Value((num(element(accent_12744, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12746, TX(554)) || equal(k_12746, TX(562))) ? made(SHAPE(84), {G.CREAM3_1283, accent_12744, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12745, TX(56)) ? made(SHAPE(85), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12746, TX(557)) ? made(SHAPE(85), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12746, TX(559)) ? made(SHAPE(82), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12745, TX(48)) ? made(SHAPE(82), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12746, TX(25)) ? made(SHAPE(82), {accent_12744, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12745, TX(47)) ? made(SHAPE(85), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(82), {(equal(k_12746, TX(561)) ? G.LARK_1276 : accent_12744), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t8353 = object(5); t8353->put(NM(174), t_12748); t8353->put(NM(140), Value(h4_12749)); t8353->put(NM(4), Value(Jmax((h4_12749 * 1.8), Jmin(9.0, (((({ Value t8355 = ({ const Value t8354[] = {t_12748}; call(G.wideOf_1006, undefined, t8354, uint32_t(1)); }); (num(t8355) * (equal(land2_12745, TX(560)) ? 1.95 : 1.0)); }) * h4_12749) * 0.82) + (h4_12749 * 0.9)))))); copyInto(t8353, look7_12750); t8353->put(NM(174), t_12748); Value{t8353}; });
}
// dim15 46323
Value f625(Value q2_13170, Value css12_13149, Value mixc18_13150, Value K2_13143, Value o_13147, Value L5_13151) { 
return ({ const Value t9419[] = {({ const Value t9420[] = {({ const Value t9421 = K2_13143; ({ const Value t9422[] = {get(o_13147, NM(493), SITE(5861)), ({ const Value t9423 = L5_13151; ({ const Value t9424[] = {q2_13170}; invoke(t9423, NM(193), SITE(5862), t9424, uint32_t(1)); }); })}; invoke(t9421, NM(372), SITE(5863), t9422, uint32_t(2)); }); }), get(L5_13151, NM(104), SITE(5864)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13151, NM(576), SITE(5865)))))))}; call(mixc18_13150, undefined, t9420, uint32_t(3)); })}; call(css12_13149, undefined, t9419, uint32_t(1)); });
}
Value w625(const Call& c) { (void)c; const Value css12_13149 = c.fn->held_()[0]; const Value mixc18_13150 = c.fn->held_()[1]; const Value K2_13143 = c.fn->held_()[2]; const Value o_13147 = c.fn->held_()[3]; const Value L5_13151 = c.fn->held_()[4]; return Value(f625(c[0], css12_13149, mixc18_13150, K2_13143, o_13147, L5_13151)); }
// function 48858
Value w711(const Call& c) { (void)c;   const Value was_13547 = c.fn->held_()[0];  Value q2_13738 = c[0]; 
return Value(!truthy(({ const Value t10609 = was_13547; ({ const Value t10610[] = {element(q2_13738, 0.0)}; invoke(t10609, NM(443), SITE(6579), t10610, uint32_t(1)); }); })));
}
// lanes2 49087
Value f796(Value s2_14005, Value across4_13471, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459, Box* land2_13425, Box* REG_13426) { 
return get(f789(s2_14005, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426), NM(763), SITE(6894));
}
Value w796(const Call& c) { (void)c; const Value across4_13471 = c.fn->held_()[0]; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13425 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f796(c[0], across4_13471, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459, land2_13425, REG_13426)); }
// ext 57416
Value w991(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value area6_15323 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ double t13993 = (num(x_15328) - 0.07); f963(Value(t13993), Value((num(y_15329) - 0.4)), 0.14, 0.36, TX(824), undefined, area6_15323); });
(void)({ double t13994 = (num(x_15328) - 0.03); f963(Value(t13994), Value((num(y_15329) - 0.04)), 0.06, 0.06, TX(825), Value(false), area6_15323); });
(void)f964(listed({listed({x_15328, y_15329}), listed({add(x_15328, Value(0.1)), add(y_15329, Value(0.08))}), listed({add(x_15328, Value(0.22)), add(y_15329, Value(0.04))})}), 0.03, TX(825), line10_15321, c2_15317, w_15318);
return undefined;
}
// mic 57546
Value w1027(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ Value t14131 = listed({listed({x_15328, Value((num(y_15329) - 0.06))}), listed({add(x_15328, Value(0.02)), add(y_15329, Value(0.05))})}); f964(t14131, 0.03, ({ const Value t14130[] = {TX(514)}; call(tint4_15320, undefined, t14130, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14132[] = {add(x_15328, Value(0.02)), add(y_15329, Value(0.08)), Value(0.035), ({ const Value t14133[] = {TX(520)}; call(tint4_15320, undefined, t14133, uint32_t(1)); })}; call(disc2_15324, undefined, t14132, uint32_t(4)); });
return undefined;
}
// function 57956
Value w1063(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15465 = c.fn->held_()[0]; const Value elb_15466 = c.fn->held_()[1]; const Value q2_15415 = c.fn->held_()[2]; const Value leap3_15450 = c.fn->held_()[3]; const bool step5_15423 = truthy(c.fn->held_()[4]); const double ph_15449 = num(c.fn->held_()[5]); const Value OFF7_15452 = c.fn->held_()[6]; const Value o_15414 = c.fn->held_()[7]; const Value duty_15453 = c.fn->held_()[8]; const double down5_15455 = num(c.fn->held_()[9]); const bool fine2_15424 = truthy(c.fn->held_()[10]); const Value id_15421 = c.fn->held_()[11]; const double rise_15457 = num(c.fn->held_()[12]); const Value sit2_15458 = c.fn->held_()[13]; const Value itch_15441 = c.fn->held_()[14]; const Value T6_15422 = c.fn->held_()[15];  Value i_15507 = c[0]; 
bool hind_15508 = less(i_15507, Value(2.0), 0); bool far8_15509 = !truthy(double(i32(num(i_15507)) & i32(1.0)));
Value top3_15510 = (hind_15508 ? hip_15465 : elb_15466);
Value rest5_15511 = (hind_15508 ? get(q2_15415, NM(246), SITE(9372)) : get(q2_15415, NM(249), SITE(9373))); Value H7_15512 = element(rest5_15511, 1.0); Value X0_15513 = add(add(element(rest5_15511, 0.0), Value((hind_15508 ? (-0.05) : 0.01))), Value((far8_15509 ? (hind_15508 ? 0.07 : (-0.06)) : 0.0))); Value w_15514 = (hind_15508 ? get(q2_15415, NM(996), SITE(9374)) : get(q2_15415, NM(577), SITE(9375)));
Value fx2_15515 = X0_15513; Value fy2_15516 = Value(0.0);
if (truthy(leap3_15450)) {
{
double e_15523 = (far8_15509 ? 0.06 : 0.0);
if (hind_15508) {
{
(void)(fx2_15515 = ({ Value t14697 = fx2_15515; add(t14697, Value((num(({ const Value t14696[] = {Value((-0.36)), Value(0.16), leap3_15450}; call(G.mix3_265, undefined, t14696, uint32_t(3)); })) - e_15523))); }));
(void)(fy2_15516 = Value((num(({ const Value t14698[] = {Value(0.04), Value(0.3), leap3_15450}; call(G.mix3_265, undefined, t14698, uint32_t(3)); })) * num(H7_15512))));
}
} else {
{
(void)(fx2_15515 = ({ Value t14700 = fx2_15515; add(t14700, add(({ const Value t14699[] = {Value(0.02), Value(0.26), leap3_15450}; call(G.mix3_265, undefined, t14699, uint32_t(3)); }), Value(e_15523))); }));
(void)(fy2_15516 = Value((num(({ const Value t14701[] = {Value(0.42), Value(0.06), leap3_15450}; call(G.mix3_265, undefined, t14701, uint32_t(3)); })) * num(H7_15512))));
}
}
}
} else {
if (step5_15423) {
{
Value f3_15524 = ({ const Value t14702[] = {add(Value(ph_15449), element(OFF7_15452, i_15507)), ({ const Value t14703[] = {q2_15415, get(o_15414, NM(617), SITE(9376)), duty_15453}; call(G.reach__1899, undefined, t14703, uint32_t(3)); }), duty_15453, Value(((hind_15508 ? 0.1 : 0.13) * (truthy(get(o_15414, NM(617), SITE(9377))) ? 1.7 : 1.0)))}; call(G.foot__1902, undefined, t14702, uint32_t(4)); });
(void)(fx2_15515 = ({ Value t14704 = fx2_15515; add(t14704, element(f3_15524, 0.0)); }));
(void)(fy2_15516 = ({ Value t14705 = fy2_15516; add(t14705, element(f3_15524, 1.0)); }));
(void)(top3_15510 = listed({({ Value t14706 = element(top3_15510, 0.0); add(t14706, Value((num(element(f3_15524, 0.0)) * (hind_15508 ? 0.12 : 0.3)))); }), element(top3_15510, 1.0)}));
}
} else {
if ((!truthy(down5_15455) && fine2_15424)) {
(void)(fx2_15515 = ({ Value t14708 = fx2_15515; add(t14708, Value(((num(({ const Value t14707[] = {id_15421, add(Value(60.0), i_15507)}; call(G.hash_268, undefined, t14707, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14709 = !hind_15508; !t14709 ? Value(t14709) : Value(rise_15457); }))) {
{
(void)(fy2_15516 = add(fy2_15516, Value(rise_15457)));
(void)(fx2_15515 = add(fx2_15515, Value(0.06)));
}
}
if (truthy(({ const Value t14710 = get(o_15414, NM(991), SITE(9378)); !truthy(t14710) ? t14710 : Value(hind_15508); }))) {
(void)(fx2_15515 = ({ Value t14711 = fx2_15515; add(t14711, Value((0.16 * num(get(o_15414, NM(991), SITE(9379)))))); }));
}
if (truthy(({ const Value t14712 = sit2_15458; !truthy(t14712) ? t14712 : Value(hind_15508); }))) {
{
Value hk_15525 = listed({add(add(element(top3_15510, 0.0), Value(0.06)), Value((far8_15509 ? 0.07 : 0.0))), Value((num(element(w_15514, 2.0)) * 1.3))}); Value kn2_15526 = listed({add(({ Value t14713 = element(top3_15510, 0.0); add(t14713, Value((0.36 * num(H7_15512)))); }), Value((far8_15509 ? 0.06 : 0.0))), ({ Value t14714 = element(top3_15510, 1.0); add(t14714, Value((0.28 * num(H7_15512)))); })});
return made(SHAPE(162), {Value(far8_15509), Value(hind_15508), listed({top3_15510, kn2_15526, hk_15525, listed({({ Value t14715 = element(hk_15525, 0.0); add(t14715, Value((0.14 * num(H7_15512)))); }), element(w_15514, 2.0)}), listed({({ Value t14716 = element(hk_15525, 0.0); add(t14716, Value((0.34 * num(H7_15512)))); }), Value((num(element(w_15514, 3.0)) * 0.8))})}), listed({Value((num(element(w_15514, 0.0)) * 1.15)), Value((num(element(w_15514, 1.0)) * 1.7)), Value((num(element(w_15514, 2.0)) * 1.2)), element(w_15514, 2.0), element(w_15514, 3.0)})});
}
}
if (truthy(down5_15455)) {
{
if (hind_15508) {
{
Value hk_15528 = listed({Value((num(add(element(get(q2_15415, NM(246), SITE(9380)), 0.0), Value(0.02))) - (far8_15509 ? (-0.08) : 0.0))), add(element(w_15514, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15509), Value(hind_15508), listed({top3_15510, ({ const Value t14717[] = {element(top3_15510, 0.0), element(top3_15510, 1.0), element(hk_15528, 0.0), element(hk_15528, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1896, undefined, t14717, uint32_t(7)); }), hk_15528, listed({({ Value t14718 = element(hk_15528, 0.0); add(t14718, Value((num(H7_15512) * 0.36))); }), element(w_15514, 2.0)}), listed({({ Value t14719 = element(hk_15528, 0.0); add(t14719, Value((num(H7_15512) * 0.42))); }), Value((num(element(w_15514, 3.0)) * 0.8))})}), listed({Value((num(element(w_15514, 0.0)) * 1.1)), Value((num(element(w_15514, 1.0)) * 1.2)), element(w_15514, 2.0), element(w_15514, 2.0), element(w_15514, 3.0)})});
}
}
Value kn2_15527 = listed({add(({ Value t14720 = element(get(q2_15415, NM(249), SITE(9381)), 0.0); add(t14720, Value((num(H7_15512) * 0.34))); }), Value((far8_15509 ? 0.1 : 0.0))), add(element(w_15514, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15509), Value(hind_15508), listed({top3_15510, listed({({ const Value t14721[] = {element(top3_15510, 0.0), element(kn2_15527, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14721, uint32_t(3)); }), ({ const Value t14722[] = {element(top3_15510, 1.0), element(kn2_15527, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14722, uint32_t(3)); })}), kn2_15527, listed({Value(({ Value t14723 = element(kn2_15527, 0.0); (num(t14723) - (num(H7_15512) * 0.3)); })), Value((num(element(w_15514, 2.0)) * 0.9))}), listed({Value(({ Value t14724 = element(kn2_15527, 0.0); (num(t14724) - (num(H7_15512) * 0.36)); })), Value((num(element(w_15514, 3.0)) * 0.7))})}), listed({element(w_15514, 0.0), element(w_15514, 1.0), Value((num(element(w_15514, 1.0)) * 0.9)), element(w_15514, 2.0), element(w_15514, 3.0)})});
}
}
double turn8_15517 = 0.0;
if (truthy(({ const Value t14725 = get(o_15414, NM(882), SITE(9382)); !truthy(t14725) ? t14725 : Value(equal(i_15507, Value(1.0))); }))) {
{
(void)(fx2_15515 = Value(({ Value t14726 = element(get(q2_15415, NM(246), SITE(9383)), 0.0); (num(t14726) - (0.62 * num(H7_15512))); })));
(void)(fy2_15516 = Value((num(H7_15512) * 0.78)));
(void)(turn8_15517 = 1.35);
}
}
if (truthy(({ const Value t14727 = itch_15441; !truthy(t14727) ? t14727 : Value(equal(i_15507, Value(1.0))); }))) {
{
(void)(fx2_15515 = ({ const Value t14728[] = {fx2_15515, add(element(get(q2_15415, NM(249), SITE(9384)), 0.0), Value(0.12)), itch_15441}; call(G.mix3_265, undefined, t14728, uint32_t(3)); }));
(void)(fy2_15516 = ({ const Value t14729[] = {fy2_15516, Value((0.86 + (0.05 * num(({ const Value t14730[] = {Value((num(T6_15422) * 40.0))}; call(G.sin4_1864, undefined, t14730, uint32_t(1)); }))))), itch_15441}; call(G.mix3_265, undefined, t14729, uint32_t(3)); }));
(void)(turn8_15517 = ((-1.2) * num(itch_15441)));
}
}
double pn_15518 = (truthy(get(q2_15415, NM(995), SITE(9385))) ? 0.085 : 0.075); double up6_15519 = ({ Value t14732 = fy2_15516; (num(t14732) - (truthy(({ const double t14731 = rise_15457; !truthy(t14731) ? Value(t14731) : Value(!hind_15508); })) ? rise_15457 : 0.0)); });
if (hind_15508) {
{
Value lean6_15529 = ({ Value t14734 = add(({ const Value t14733[] = {Value(((num(X0_15513) - num(fx2_15515)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14733, uint32_t(3)); }), Value((up6_15519 * 1.6))); add(t14734, Value(turn8_15517)); }); double Mt_15530 = (num(H7_15512) * (truthy(get(q2_15415, NM(995), SITE(9386))) ? 0.3 : 0.33)); Value ft2_15531 = listed({Value(((num(fx2_15515) - 0.02) - (0.25 * up6_15519))), add(fy2_15516, Value(pn_15518))}); Value hk_15532 = listed({Value(({ Value t14737 = ({ Value t14736 = element(ft2_15531, 0.0); add(t14736, Value((num(({ const Value t14735[] = {lean6_15529}; call(G.sin4_1864, undefined, t14735, uint32_t(1)); })) * Mt_15530))); }); (num(t14737) - (truthy(get(q2_15415, NM(995), SITE(9387))) ? 0.045 : 0.02)); })), ({ Value t14739 = element(ft2_15531, 1.0); add(t14739, Value((num(({ const Value t14738[] = {lean6_15529}; call(G.cos3_1865, undefined, t14738, uint32_t(1)); })) * Mt_15530))); })}); Value d2_15533 = ({ const Value t14740[] = {Value(((num(element(get(q2_15415, NM(246), SITE(9388)), 0.0)) - num(X0_15513)) + 0.02)), Value(((num(H7_15512) - pn_15518) - Mt_15530))}; call(G.hypot3_1871, undefined, t14740, uint32_t(2)); }); double la_15534 = (num(d2_15533) * 0.56); double lb_15535 = (num(d2_15533) * 0.54);
return made(SHAPE(162), {Value(far8_15509), Value(hind_15508), listed({top3_15510, ({ const Value t14741[] = {element(top3_15510, 0.0), element(top3_15510, 1.0), element(hk_15532, 0.0), element(hk_15532, 1.0), Value(la_15534), Value(lb_15535), Value(1.0)}; call(G.bend_1896, undefined, t14741, uint32_t(7)); }), hk_15532, ft2_15531, listed({({ Value t14742 = fx2_15515; add(t14742, Value((truthy(get(q2_15415, NM(995), SITE(9389))) ? 0.03 : 0.012))); }), add(fy2_15516, Value(0.02))})}), listed({element(w_15514, 0.0), Value((num(element(w_15514, 1.0)) * 1.45)), Value((num(element(w_15514, 1.0)) * 0.8)), element(w_15514, 2.0), element(w_15514, 3.0)})});
}
}
Value ft_15520 = listed({Value(((num(fx2_15515) - 0.012) - (0.5 * up6_15519))), add(fy2_15516, Value(pn_15518))}); double d_15521 = (num(H7_15512) - pn_15518); Value kn_15522 = ({ const Value t14743[] = {element(top3_15510, 0.0), element(top3_15510, 1.0), element(ft_15520, 0.0), element(ft_15520, 1.0), Value((d_15521 * 0.52)), Value((d_15521 * 0.492)), Value(1.0)}; call(G.bend_1896, undefined, t14743, uint32_t(7)); });
return made(SHAPE(162), {Value(far8_15509), Value(hind_15508), listed({top3_15510, listed({({ const Value t14744[] = {element(top3_15510, 0.0), element(kn_15522, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14744, uint32_t(3)); }), ({ const Value t14745[] = {element(top3_15510, 1.0), element(kn_15522, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14745, uint32_t(3)); })}), kn_15522, ft_15520, listed({({ Value t14746 = fx2_15515; add(t14746, Value((truthy(get(q2_15415, NM(995), SITE(9390))) ? 0.03 : 0.012))); }), add(fy2_15516, Value(0.02))})}), listed({element(w_15514, 0.0), Value((num(element(w_15514, 1.0)) * 1.12)), Value((num(element(w_15514, 1.0)) * 0.88)), element(w_15514, 2.0), element(w_15514, 3.0)})});
}
// function 58681
Value w1097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15415 = c.fn->held_()[0]; const bool near15_15425 = truthy(c.fn->held_()[1]); const double px3_15419 = num(c.fn->held_()[2]); const bool blink2_15442 = truthy(c.fn->held_()[3]); Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15436 = c.fn->held_()[5]; const Value hcol_15435 = c.fn->held_()[6]; const Value pat_15433 = c.fn->held_()[7]; const Value face7_15483 = c.fn->held_()[8]; const bool fine2_15424 = truthy(c.fn->held_()[9]); const Value al_15447 = c.fn->held_()[10]; const Value line10_15428 = c.fn->held_()[11]; const double lw_15427 = num(c.fn->held_()[12]); const double hs_15474 = num(c.fn->held_()[13]); const Value id_15421 = c.fn->held_()[14]; const Value o_15414 = c.fn->held_()[15]; const Value pale2_15437 = c.fn->held_()[16]; const Value other2_15434 = c.fn->held_()[17]; const Value base11_15432 = c.fn->held_()[18]; const Value chew_15443 = c.fn->held_()[19]; const bool young2_15420 = truthy(c.fn->held_()[20]); const Value suit2_15429 = c.fn->held_()[21]; const Value T6_15422 = c.fn->held_()[22]; const Value itch_15441 = c.fn->held_()[23]; const Value eat_15448 = c.fn->held_()[24]; const Value name_15410 = c.fn->held_()[25]; const Value given3_15431 = c.fn->held_()[26]; const double m3_15418 = num(c.fn->held_()[27]); const bool close3_15426 = truthy(c.fn->held_()[28]); const double flick22_15445 = num(c.fn->held_()[29]); const double flick3_15444 = num(c.fn->held_()[30]); const Value ha_15477 = c.fn->held_()[31]; const bool step5_15423 = truthy(c.fn->held_()[32]); const double ph_15449 = num(c.fn->held_()[33]);   
Value iris_15722 = (truthy(get(q2_15415, NM(1024), SITE(9834))) ? TX(958) : (truthy(({ const Value t15405 = ({ const Value t15403 = ({ const Value t15402 = get(q2_15415, NM(1012), SITE(9829)); !truthy(t15402) ? t15402 : Value(!truthy(get(q2_15415, NM(387), SITE(9830)))); }); !truthy(t15403) ? t15403 : Value(!truthy(get(q2_15415, NM(1013), SITE(9831)))); }); truthy(t15405) ? t15405 : ({ const Value t15404 = get(q2_15415, NM(506), SITE(9832)); !truthy(t15404) ? t15404 : Value(!truthy(get(q2_15415, NM(1013), SITE(9833)))); }); })) ? TX(959) : TX(960))); Value eyeAt_15723 = Value(function(w1098, "eyeAt", 3, {Value(near15_15425), Value(px3_15419), Value(blink2_15442), Value(reinterpret_cast<uint64_t>(c2_15409), 0), ink2_15436, hcol_15435, iris_15722, q2_15415}, 2)); bool wmark_15724 = (((((equal(pat_15433, TX(906)) || equal(pat_15433, TX(961))) || equal(pat_15433, TX(913))) || equal(pat_15433, TX(962))) || equal(pat_15433, TX(963))) || equal(pat_15433, TX(201))); Value white2_15725 = (wmark_15724 ? (less(element(({ const Value t15406[] = {hcol_15435}; call(G.rgb6_1876, undefined, t15406, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(964)) : Value(0.0));
if (truthy(face7_15483)) {
{
const Value t15407 = listOf(get(q2_15415, NM(169), SITE(9835))); Value a2_15729 = element(t15407, 0.0); Value b_15730 = element(t15407, 1.0); Value l_15731 = element(t15407, 2.0); Value dy_15732 = element(get(q2_15415, NM(287), SITE(9836)), 1.0);
(void)f1069(true, q2_15415, young2_15420, o_15414, near15_15425, m3_15418, c2_15409, close3_15426, face7_15483, id_15421);
(void)f1069(false, q2_15415, young2_15420, o_15414, near15_15425, m3_15418, c2_15409, close3_15426, face7_15483, id_15421);
Value E2_15733 = get(q2_15415, NM(144), SITE(9837));
for (Walk t15408(listed({Value((-1.0)), Value(1.0)})); t15408.next();) { Value sg_15736 = t15408.now();
{
bool flap_15737 = (equal(element(E2_15733, 5.0), TX(923)) || equal(element(E2_15733, 5.0), TX(924))); bool up6_15738 = (equal(element(E2_15733, 5.0), TX(925)) || equal(element(E2_15733, 5.0), TX(225)));
(void)f1068(listed({Value(((num(sg_15736) * num(a2_15729)) * (up6_15738 ? 0.62 : 0.9))), Value((up6_15738 ? 0.13 : 0.075)), Value((num(element(E2_15733, 2.0)) * (up6_15738 ? 0.95 : 0.92))), element(E2_15733, 3.0), Value((up6_15738 ? 1.25 : (flap_15737 ? (-1.15) : (truthy(get(q2_15415, NM(1005), SITE(9838))) ? 1.25 : (0.12 + (less(element(E2_15733, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15733, 5.0)}), false, sg_15736, undefined, hcol_15435, flick22_15445, flick3_15444, face7_15483, ha_15477, step5_15423, ph_15449, eat_15448, c2_15409, near15_15425, al_15447, line10_15428, lw_15427, hs_15474);
}
}
(void)({ const Value t15409 = c2_15409->v; invoke(t15409, NM(119), SITE(9839), nullptr, uint32_t(0)); });
(void)({ const Value t15410 = c2_15409->v; ({ const Value t15411[] = {Value(0.0), Value(0.15)}; invoke(t15410, NM(326), SITE(9840), t15411, uint32_t(2)); }); });
(void)({ const Value t15412 = c2_15409->v; ({ const Value t15413[] = {Value((num(a2_15729) * 1.05)), Value(0.16), Value((num(a2_15729) * 1.25)), Value(0.04), Value((num(a2_15729) * 0.95)), Value((-0.06))}; invoke(t15412, NM(338), SITE(9841), t15413, uint32_t(6)); }); });
(void)({ const Value t15414 = c2_15409->v; ({ const Value t15415[] = {Value((num(a2_15729) * 0.75)), Value(((-num(l_15731)) * 0.4)), Value((num(b_15730) * 1.25)), Value(((-num(l_15731)) * 0.5)), Value((num(b_15730) * 1.15)), Value(((-num(l_15731)) * 0.68))}; invoke(t15414, NM(338), SITE(9842), t15415, uint32_t(6)); }); });
(void)({ const Value t15416 = c2_15409->v; ({ const Value t15417[] = {Value((num(b_15730) * 1.05)), Value(((-num(l_15731)) * 0.86)), Value((num(b_15730) * 0.5)), Value(((-num(l_15731)) * 0.88)), Value(0.0), Value(((-num(l_15731)) * 0.88))}; invoke(t15416, NM(338), SITE(9843), t15417, uint32_t(6)); }); });
(void)({ const Value t15418 = c2_15409->v; ({ const Value t15419[] = {Value(((-num(b_15730)) * 0.5)), Value(((-num(l_15731)) * 0.88)), Value(((-num(b_15730)) * 1.05)), Value(((-num(l_15731)) * 0.86)), Value(((-num(b_15730)) * 1.15)), Value(((-num(l_15731)) * 0.68))}; invoke(t15418, NM(338), SITE(9844), t15419, uint32_t(6)); }); });
(void)({ const Value t15420 = c2_15409->v; ({ const Value t15421[] = {Value(((-num(b_15730)) * 1.25)), Value(((-num(l_15731)) * 0.5)), Value(((-num(a2_15729)) * 0.75)), Value(((-num(l_15731)) * 0.4)), Value(((-num(a2_15729)) * 0.95)), Value((-0.06))}; invoke(t15420, NM(338), SITE(9845), t15421, uint32_t(6)); }); });
(void)({ const Value t15422 = c2_15409->v; ({ const Value t15423[] = {Value(((-num(a2_15729)) * 1.25)), Value(0.04), Value(((-num(a2_15729)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15422, NM(338), SITE(9846), t15423, uint32_t(6)); }); });
(void)({ const Value t15424 = c2_15409->v; invoke(t15424, NM(277), SITE(9847), nullptr, uint32_t(0)); });
if (fine2_15424) {
{
(void)({ Value t15426 = c2_15409->v; ({ const double t15425 = (num(al_15447) * 0.72); set(t15426, NM(30), Value(t15425), SITE(9848)); t15425; }); });
(void)({ const Value t15427 = line10_15428; set(c2_15409->v, NM(289), t15427, SITE(9849)); t15427; });
(void)({ const double t15428 = ((lw_15427 * 2.0) / hs_15474); set(c2_15409->v, NM(290), Value(t15428), SITE(9850)); t15428; });
(void)({ const Value t15429 = c2_15409->v; invoke(t15429, NM(291), SITE(9851), nullptr, uint32_t(0)); });
(void)({ const Value t15430 = al_15447; set(c2_15409->v, NM(30), t15430, SITE(9852)); t15430; });
}
}
(void)({ const Value t15431 = hcol_15435; set(c2_15409->v, NM(27), t15431, SITE(9853)); t15431; });
(void)({ const Value t15432 = c2_15409->v; invoke(t15432, NM(204), SITE(9854), nullptr, uint32_t(0)); });
(void)({ const Value t15433 = c2_15409->v; invoke(t15433, NM(35), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15434 = c2_15409->v; invoke(t15434, NM(121), SITE(9856), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15437 = ({ const Value t15436 = get(q2_15415, NM(1025), SITE(9857)); !truthy(t15436) ? t15436 : Value(less(({ const Value t15435[] = {id_15421, Value(45.0)}; call(G.hash_268, undefined, t15435, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15437) ? t15437 : white2_15725; }))) {
{
(void)({ const Value t15438 = c2_15409->v; invoke(t15438, NM(119), SITE(9858), nullptr, uint32_t(0)); });
(void)({ const Value t15439 = c2_15409->v; ({ const Value t15440[] = {Value((-0.02)), Value(0.16)}; invoke(t15439, NM(326), SITE(9859), t15440, uint32_t(2)); }); });
(void)({ const Value t15441 = c2_15409->v; ({ const Value t15442[] = {Value(0.02), Value(0.16)}; invoke(t15441, NM(276), SITE(9860), t15442, uint32_t(2)); }); });
(void)({ const Value t15443 = c2_15409->v; ({ const Value t15444[] = {Value((num(b_15730) * 0.5)), Value(((-num(l_15731)) * 0.8))}; invoke(t15443, NM(276), SITE(9861), t15444, uint32_t(2)); }); });
(void)({ const Value t15445 = c2_15409->v; ({ const Value t15446[] = {Value(((-num(b_15730)) * 0.5)), Value(((-num(l_15731)) * 0.8))}; invoke(t15445, NM(276), SITE(9862), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = c2_15409->v; invoke(t15447, NM(277), SITE(9863), nullptr, uint32_t(0)); });
(void)({ Value t15452 = c2_15409->v; ({ const Value t15451 = (truthy(({ const Value t15450 = white2_15725; !truthy(t15450) ? t15450 : get(o_15414, NM(168), SITE(9865)); })) ? ({ const Value t15448 = o_15414; ({ const Value t15449[] = {white2_15725}; invoke(t15448, NM(168), SITE(9864), t15449, uint32_t(1)); }); }) : pale2_15437); set(t15452, NM(27), t15451, SITE(9866)); t15451; }); });
(void)({ const Value t15453 = c2_15409->v; invoke(t15453, NM(204), SITE(9867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15454 = get(q2_15415, NM(1013), SITE(9868)); truthy(t15454) ? t15454 : get(q2_15415, NM(36), SITE(9869)); }))) {
{
(void)({ const Value t15455 = c2_15409->v; invoke(t15455, NM(119), SITE(9870), nullptr, uint32_t(0)); });
(void)({ const Value t15456 = c2_15409->v; ({ const Value t15457[] = {Value(0.0), Value(((-num(l_15731)) * 0.74)), Value((num(b_15730) * 1.3)), Value((num(l_15731) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15456, NM(324), SITE(9871), t15457, uint32_t(7)); }); });
(void)({ Value t15461 = c2_15409->v; ({ const Value t15460 = (truthy(get(q2_15415, NM(36), SITE(9872))) ? pale2_15437 : (equal(pat_15433, TX(906)) ? ({ const Value t15458[] = {pale2_15437, TX(927), Value(0.5)}; call(G.blend3_1878, undefined, t15458, uint32_t(3)); }) : ({ const Value t15459[] = {hcol_15435, TX(941), Value(0.55)}; call(G.blend3_1878, undefined, t15459, uint32_t(3)); }))); set(t15461, NM(27), t15460, SITE(9873)); t15460; }); });
(void)({ const Value t15462 = c2_15409->v; invoke(t15462, NM(204), SITE(9874), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15463 = equal(pat_15433, TX(965)); t15463 ? Value(t15463) : get(q2_15415, NM(896), SITE(9875)); }))) {
{
(void)({ Value t15466 = c2_15409->v; ({ const Value t15465 = ({ const Value t15464[] = {hcol_15435, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15464, uint32_t(3)); }); set(t15466, NM(27), t15465, SITE(9876)); t15465; }); });
for (Walk t15467(listed({Value((-1.0)), Value(1.0)})); t15467.next();) { Value sg_15739 = t15467.now();
{
(void)({ const Value t15468 = c2_15409->v; invoke(t15468, NM(119), SITE(9877), nullptr, uint32_t(0)); });
(void)({ const Value t15469 = c2_15409->v; ({ const Value t15470[] = {Value(((num(sg_15739) * num(a2_15729)) * 0.5)), Value(0.1)}; invoke(t15469, NM(326), SITE(9878), t15470, uint32_t(2)); }); });
(void)({ const Value t15471 = c2_15409->v; ({ const Value t15472[] = {Value(((num(sg_15739) * num(a2_15729)) * 0.95)), Value(0.02)}; invoke(t15471, NM(276), SITE(9879), t15472, uint32_t(2)); }); });
(void)({ const Value t15473 = c2_15409->v; ({ const Value t15474[] = {Value(((num(sg_15739) * num(b_15730)) * 0.95)), Value(((-num(l_15731)) * 0.6))}; invoke(t15473, NM(276), SITE(9880), t15474, uint32_t(2)); }); });
(void)({ const Value t15475 = c2_15409->v; ({ const Value t15476[] = {Value(((num(sg_15739) * num(b_15730)) * 0.4)), Value(((-num(l_15731)) * 0.55))}; invoke(t15475, NM(276), SITE(9881), t15476, uint32_t(2)); }); });
(void)({ const Value t15477 = c2_15409->v; invoke(t15477, NM(277), SITE(9882), nullptr, uint32_t(0)); });
(void)({ const Value t15478 = c2_15409->v; invoke(t15478, NM(204), SITE(9883), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15480 = ((((equal(pat_15433, TX(914)) || equal(pat_15433, TX(915))) || equal(pat_15433, TX(966))) || equal(pat_15433, TX(916))) || equal(pat_15433, TX(967))); t15480 ? Value(t15480) : ({ const bool t15479 = equal(pat_15433, TX(948)); !t15479 ? Value(t15479) : get(q2_15415, NM(995), SITE(9884)); }); }))) {
{
(void)({ const Value t15481 = c2_15409->v; invoke(t15481, NM(119), SITE(9885), nullptr, uint32_t(0)); });
(void)({ const Value t15482 = c2_15409->v; ({ const Value t15483[] = {Value(0.0), Value(((-num(l_15731)) * 0.7)), Value((num(a2_15729) * 0.8)), Value((num(l_15731) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15482, NM(324), SITE(9886), t15483, uint32_t(7)); }); });
(void)({ const Value t15484 = other2_15434; set(c2_15409->v, NM(27), t15484, SITE(9887)); t15484; });
(void)({ const Value t15485 = c2_15409->v; invoke(t15485, NM(204), SITE(9888), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15487 = (equal(pat_15433, TX(916)) || equal(pat_15433, TX(968))); t15487 ? Value(t15487) : ({ const Value t15486 = get(q2_15415, NM(1026), SITE(9889)); !truthy(t15486) ? t15486 : Value(equal(pat_15433, TX(2))); }); }))) {
{
(void)({ const Value t15488 = c2_15409->v; invoke(t15488, NM(119), SITE(9890), nullptr, uint32_t(0)); });
(void)({ const Value t15489 = c2_15409->v; ({ const Value t15490[] = {Value(0.0), Value(-0.0), Value((num(a2_15729) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15489, NM(324), SITE(9891), t15490, uint32_t(7)); }); });
(void)({ Value t15493 = c2_15409->v; ({ const Value t15492 = ({ const Value t15491[] = {base11_15432, TX(900), Value(0.75)}; call(G.blend3_1878, undefined, t15491, uint32_t(3)); }); set(t15493, NM(27), t15492, SITE(9892)); t15492; }); });
(void)({ const Value t15494 = c2_15409->v; invoke(t15494, NM(204), SITE(9893), nullptr, uint32_t(0)); });
if (equal(pat_15433, TX(968))) {
{
(void)({ const Value t15495 = c2_15409->v; invoke(t15495, NM(119), SITE(9894), nullptr, uint32_t(0)); });
(void)({ const Value t15496 = c2_15409->v; ({ const Value t15497[] = {Value(0.0), Value(((-num(l_15731)) * 0.55)), Value((num(b_15730) * 1.3)), Value((num(l_15731) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15496, NM(324), SITE(9895), t15497, uint32_t(7)); }); });
(void)({ const Value t15498 = c2_15409->v; invoke(t15498, NM(204), SITE(9896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15499 = c2_15409->v; invoke(t15499, NM(40), SITE(9897), nullptr, uint32_t(0)); });
double ex_15734 = (num(a2_15729) * (truthy(get(q2_15415, NM(995), SITE(9898))) ? 0.5 : 0.82)); double ey_15735 = (truthy(get(q2_15415, NM(995), SITE(9899))) ? 0.02 : 0.025);
(void)({ const Value t15500[] = {Value((-ex_15734)), Value(ey_15735), Value((num(element(get(q2_15415, NM(287), SITE(9900)), 2.0)) * 1.05))}; call(eyeAt_15723, undefined, t15500, uint32_t(3)); });
(void)({ const Value t15501[] = {Value(ex_15734), Value(ey_15735), Value((num(element(get(q2_15415, NM(287), SITE(9901)), 2.0)) * 1.05))}; call(eyeAt_15723, undefined, t15501, uint32_t(3)); });
if (near15_15425) {
{
double ny_15740 = ({ double t15502 = (-num(l_15731)); (t15502 * (truthy(get(q2_15415, NM(995), SITE(9902))) ? 0.52 : 0.7)); });
(void)({ Value t15504 = c2_15409->v; ({ const Value t15503 = (truthy(get(q2_15415, NM(1027), SITE(9903))) ? TX(969) : TX(941)); set(t15504, NM(27), t15503, SITE(9904)); t15503; }); });
if (truthy(({ const Value t15506 = ({ const Value t15505 = get(q2_15415, NM(387), SITE(9905)); truthy(t15505) ? t15505 : get(q2_15415, NM(1027), SITE(9906)); }); truthy(t15506) ? t15506 : get(q2_15415, NM(995), SITE(9907)); }))) {
{
(void)({ const Value t15507 = c2_15409->v; invoke(t15507, NM(119), SITE(9908), nullptr, uint32_t(0)); });
(void)({ const Value t15508 = c2_15409->v; ({ const Value t15509[] = {Value(0.0), Value(ny_15740), Value((num(b_15730) * 0.42)), Value((num(b_15730) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15508, NM(324), SITE(9909), t15509, uint32_t(7)); }); });
(void)({ const Value t15510 = c2_15409->v; invoke(t15510, NM(204), SITE(9910), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15415, NM(349), SITE(9911)))) {
{
(void)({ const Value t15511 = c2_15409->v; invoke(t15511, NM(119), SITE(9912), nullptr, uint32_t(0)); });
(void)({ const Value t15512 = c2_15409->v; ({ const Value t15513[] = {Value(0.0), Value(ny_15740), Value((num(b_15730) * 0.8)), Value((num(b_15730) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15512, NM(324), SITE(9913), t15513, uint32_t(7)); }); });
(void)({ Value t15516 = c2_15409->v; ({ const Value t15515 = ({ const Value t15514[] = {base11_15432, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15514, uint32_t(3)); }); set(t15516, NM(27), t15515, SITE(9914)); t15515; }); });
(void)({ const Value t15517 = c2_15409->v; invoke(t15517, NM(204), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = TX(971); set(c2_15409->v, NM(27), t15518, SITE(9916)); t15518; });
}
}
for (Walk t15519(listed({Value((-1.0)), Value(1.0)})); t15519.next();) { Value sg_15742 = t15519.now();
{
(void)({ const Value t15520 = c2_15409->v; invoke(t15520, NM(119), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15521 = c2_15409->v; ({ const Value t15522[] = {Value(((num(sg_15742) * num(b_15730)) * 0.42)), Value(ny_15740), Value((num(b_15730) * 0.17)), Value((num(b_15730) * 0.22)), Value((num(sg_15742) * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15521, NM(324), SITE(9918), t15522, uint32_t(7)); }); });
(void)({ const Value t15523 = c2_15409->v; invoke(t15523, NM(204), SITE(9919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15524 = c2_15409->v; invoke(t15524, NM(119), SITE(9920), nullptr, uint32_t(0)); });
(void)({ const Value t15525 = c2_15409->v; ({ const Value t15526[] = {Value(0.0), Value((ny_15740 - (num(b_15730) * 0.3)))}; invoke(t15525, NM(326), SITE(9921), t15526, uint32_t(2)); }); });
(void)({ const Value t15527 = c2_15409->v; ({ const Value t15528[] = {Value(0.0), Value((ny_15740 - (num(b_15730) * 0.55)))}; invoke(t15527, NM(276), SITE(9922), t15528, uint32_t(2)); }); });
double w_15741 = (num(chew_15443) * 0.01);
(void)({ const Value t15529 = c2_15409->v; ({ const Value t15530[] = {Value((((-num(b_15730)) * 0.5) + w_15741)), Value((ny_15740 - (num(b_15730) * 0.8)))}; invoke(t15529, NM(326), SITE(9923), t15530, uint32_t(2)); }); });
(void)({ const Value t15531 = c2_15409->v; ({ const Value t15532[] = {Value(w_15741), Value((ny_15740 - (num(b_15730) * 0.52))), Value(((num(b_15730) * 0.5) + w_15741)), Value((ny_15740 - (num(b_15730) * 0.8)))}; invoke(t15531, NM(327), SITE(9924), t15532, uint32_t(4)); }); });
(void)({ const Value t15533 = TX(972); set(c2_15409->v, NM(289), t15533, SITE(9925)); t15533; });
(void)({ const double t15534 = 0.01; set(c2_15409->v, NM(290), Value(t15534), SITE(9926)); t15534; });
(void)({ const Value t15535 = c2_15409->v; invoke(t15535, NM(291), SITE(9927), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15536 = get(q2_15415, NM(506), SITE(9928)); !truthy(t15536) ? t15536 : Value(!young2_15420); }))) {
{
(void)({ const Value t15537 = c2_15409->v; invoke(t15537, NM(119), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15538 = c2_15409->v; ({ const Value t15539[] = {Value(((-num(b_15730)) * 0.5)), Value(((-num(l_15731)) * 0.84))}; invoke(t15538, NM(326), SITE(9930), t15539, uint32_t(2)); }); });
(void)({ const Value t15540 = c2_15409->v; ({ const Value t15541[] = {Value(((-num(b_15730)) * 0.3)), Value(({ double t15542 = ((-num(l_15731)) * 0.84); (t15542 - (num(get(q2_15415, NM(506), SITE(9931))) * 0.8)); })), Value((num(b_15730) * 0.15)), Value(({ double t15543 = ((-num(l_15731)) * 0.84); (t15543 - num(get(q2_15415, NM(506), SITE(9932)))); }))}; invoke(t15540, NM(327), SITE(9933), t15541, uint32_t(4)); }); });
(void)({ const Value t15544 = c2_15409->v; ({ const Value t15545[] = {Value((num(b_15730) * 0.6)), Value(((-num(l_15731)) * 0.9)), Value((num(b_15730) * 0.5)), Value(((-num(l_15731)) * 0.84))}; invoke(t15544, NM(327), SITE(9934), t15545, uint32_t(4)); }); });
(void)({ const Value t15546 = c2_15409->v; invoke(t15546, NM(277), SITE(9935), nullptr, uint32_t(0)); });
(void)({ Value t15548 = c2_15409->v; ({ const Value t15547 = (truthy(get(q2_15415, NM(1013), SITE(9936))) ? ink2_15436 : pale2_15437); set(t15548, NM(27), t15547, SITE(9937)); t15547; }); });
(void)({ const Value t15549 = c2_15409->v; invoke(t15549, NM(204), SITE(9938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15429)) {
{
(void)({ const Value t15550 = c2_15409->v; invoke(t15550, NM(119), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15551 = c2_15409->v; ({ const Value t15552[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1863)}; invoke(t15551, NM(275), SITE(9940), t15552, uint32_t(5)); }); });
(void)({ const Value t15553 = TX(973); set(c2_15409->v, NM(27), t15553, SITE(9941)); t15553; });
(void)({ const Value t15554 = c2_15409->v; invoke(t15554, NM(204), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = TX(782); set(c2_15409->v, NM(289), t15555, SITE(9943)); t15555; });
(void)({ const double t15556 = 0.012; set(c2_15409->v, NM(290), Value(t15556), SITE(9944)); t15556; });
(void)({ const Value t15557 = c2_15409->v; invoke(t15557, NM(291), SITE(9945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15559 = ({ const Value t15558 = get(q2_15415, NM(506), SITE(9946)); !truthy(t15558) ? t15558 : Value(!young2_15420); }); !truthy(t15559) ? t15559 : Value(!truthy(get(q2_15415, NM(987), SITE(9947)))); }))) {
{
double s1_15743 = (0.02 * num(({ const Value t15560[] = {add(Value((num(T6_15422) * 1.9)), id_15421)}; call(G.sin4_1864, undefined, t15560, uint32_t(1)); })));
(void)({ const Value t15561 = c2_15409->v; invoke(t15561, NM(119), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15562 = c2_15409->v; ({ const Value t15563[] = {Value(0.13), Value((-0.09))}; invoke(t15562, NM(326), SITE(9949), t15563, uint32_t(2)); }); });
(void)({ const Value t15564 = c2_15409->v; ({ const Value t15565[] = {Value((0.13 + s1_15743)), Value(((-0.09) - (num(get(q2_15415, NM(506), SITE(9950))) * 0.7))), Value((0.19 + (s1_15743 * 2.0))), Value(((-0.1) - num(get(q2_15415, NM(506), SITE(9951)))))}; invoke(t15564, NM(327), SITE(9952), t15565, uint32_t(4)); }); });
(void)({ const Value t15566 = c2_15409->v; ({ const Value t15567[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15566, NM(327), SITE(9953), t15567, uint32_t(4)); }); });
(void)({ const Value t15568 = c2_15409->v; invoke(t15568, NM(277), SITE(9954), nullptr, uint32_t(0)); });
(void)({ Value t15570 = c2_15409->v; ({ const Value t15569 = (truthy(get(q2_15415, NM(1013), SITE(9955))) ? ink2_15436 : pale2_15437); set(t15570, NM(27), t15569, SITE(9956)); t15569; }); });
(void)({ const Value t15571 = c2_15409->v; invoke(t15571, NM(204), SITE(9957), nullptr, uint32_t(0)); });
if (fine2_15424) {
{
(void)({ Value t15573 = c2_15409->v; ({ const double t15572 = (num(al_15447) * 0.5); set(t15573, NM(30), Value(t15572), SITE(9958)); t15572; }); });
(void)({ const Value t15574 = line10_15428; set(c2_15409->v, NM(289), t15574, SITE(9959)); t15574; });
(void)({ const double t15575 = lw_15427; set(c2_15409->v, NM(290), Value(t15575), SITE(9960)); t15575; });
(void)({ const Value t15576 = c2_15409->v; invoke(t15576, NM(291), SITE(9961), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = al_15447; set(c2_15409->v, NM(30), t15577, SITE(9962)); t15577; });
}
}
}
}
if (truthy(({ const bool t15583 = near15_15425; !t15583 ? Value(t15583) : ({ const Value t15582 = chew_15443; truthy(t15582) ? t15582 : ({ const Value t15581 = ({ const Value t15579 = ({ const Value t15578 = get(q2_15415, NM(1016), SITE(9963)); !truthy(t15578) ? t15578 : Value(!truthy(itch_15441)); }); !truthy(t15579) ? t15579 : Value(!truthy(eat_15448)); }); !truthy(t15581) ? t15581 : Value(less(({ const Value t15580[] = {T6_15422, id_15421, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1903, undefined, t15580, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15744 = (truthy(chew_15443) ? (0.012 + (0.012 * num(chew_15443))) : 0.035); const Value t15584 = listOf(get(q2_15415, NM(1028), SITE(9964))); Value a2_15745 = element(t15584, 0.0); Value b_15746 = element(t15584, 1.0); Value d_15747 = element(t15584, 2.0); Value e_15748 = element(t15584, 3.0);
(void)({ const Value t15585 = c2_15409->v; invoke(t15585, NM(119), SITE(9965), nullptr, uint32_t(0)); });
(void)({ const Value t15586 = c2_15409->v; ({ const Value t15587[] = {d_15747, add(e_15748, Value(0.01))}; invoke(t15586, NM(326), SITE(9966), t15587, uint32_t(2)); }); });
(void)({ const Value t15588 = c2_15409->v; ({ const Value t15589[] = {Value((num(a2_15745) - 0.02)), Value(((num(b_15746) - 0.05) - j_15744)), Value((num(a2_15745) - 0.012)), Value((num(b_15746) - (j_15744 * 0.6)))}; invoke(t15588, NM(327), SITE(9967), t15589, uint32_t(4)); }); });
(void)({ const Value t15590 = c2_15409->v; ({ const Value t15591[] = {Value((num(a2_15745) - 0.02)), add(b_15746, Value(0.01))}; invoke(t15590, NM(276), SITE(9968), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15409->v; invoke(t15592, NM(277), SITE(9969), nullptr, uint32_t(0)); });
(void)({ Value t15595 = c2_15409->v; ({ const Value t15594 = ({ const Value t15593[] = {hcol_15435, TX(926), Value(0.16)}; call(G.blend3_1878, undefined, t15593, uint32_t(3)); }); set(t15595, NM(27), t15594, SITE(9970)); t15594; }); });
(void)({ const Value t15596 = c2_15409->v; invoke(t15596, NM(204), SITE(9971), nullptr, uint32_t(0)); });
if (!truthy(chew_15443)) {
{
(void)({ const Value t15597 = c2_15409->v; invoke(t15597, NM(119), SITE(9972), nullptr, uint32_t(0)); });
(void)({ const Value t15598 = c2_15409->v; ({ const Value t15599[] = {Value((num(a2_15745) - 0.06)), Value(({ double t15601 = (num(b_15746) - 0.045); (t15601 - (0.008 * num(({ const Value t15600[] = {Value((num(T6_15422) * 16.0))}; call(G.sin4_1864, undefined, t15600, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1863)}; invoke(t15598, NM(324), SITE(9973), t15599, uint32_t(7)); }); });
(void)({ const Value t15602 = TX(974); set(c2_15409->v, NM(27), t15602, SITE(9974)); t15602; });
(void)({ const Value t15603 = c2_15409->v; invoke(t15603, NM(204), SITE(9975), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15604[] = {c2_15409->v, glue({TX(975), name_15410, TX(254), hcol_15435, TX(254), base11_15432, TX(254), other2_15434, TX(254), pat_15433, TX(254), ({ const Value t15605 = white2_15725; truthy(t15605) ? t15605 : TX(2); }), TX(254), Value(fine2_15424), Value(near15_15425), TX(254), Value((truthy(given3_15431) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1090(Value(function(w1099, "", 0, {hcol_15435, Value(reinterpret_cast<uint64_t>(c2_15409), 0), q2_15415, Value(fine2_15424), white2_15725, o_15414, pat_15433, other2_15434, pale2_15437, base11_15432, Value(near15_15425), suit2_15429}, 2)), c2_15409)}; call(G.still5_1884, undefined, t15604, uint32_t(4)); });
(void)({ Arr* t15606 = array(1); spread(t15606, get(q2_15415, NM(287), SITE(9976))); const Value t15606r = call(eyeAt_15723, undefined, t15606->a, uint32_t(t15606->n)); keep(t15606); t15606r; });
if (near15_15425) {
{
const Value t15607 = listOf(get(q2_15415, NM(166), SITE(9977))); Value nx_15761 = element(t15607, 0.0); Value ny_15762 = element(t15607, 1.0); double n3_15763 = 0.014;
(void)({ Value t15610 = c2_15409->v; ({ const Value t15609 = (truthy(get(q2_15415, NM(1027), SITE(9979))) ? TX(969) : (truthy(get(q2_15415, NM(349), SITE(9978))) ? ({ const Value t15608[] = {base11_15432, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15608, uint32_t(3)); }) : TX(786))); set(t15610, NM(27), t15609, SITE(9980)); t15609; }); });
(void)({ const Value t15611 = c2_15409->v; invoke(t15611, NM(119), SITE(9981), nullptr, uint32_t(0)); });
if (truthy(get(q2_15415, NM(349), SITE(9982)))) {
{
(void)({ const Value t15612 = c2_15409->v; ({ const Value t15613[] = {add(nx_15761, Value(0.015)), Value((num(ny_15762) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1863)}; invoke(t15612, NM(324), SITE(9983), t15613, uint32_t(7)); }); });
(void)({ const Value t15614 = c2_15409->v; invoke(t15614, NM(204), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15615 = c2_15409->v; invoke(t15615, NM(119), SITE(9985), nullptr, uint32_t(0)); });
(void)({ const Value t15616 = TX(971); set(c2_15409->v, NM(27), t15616, SITE(9986)); t15616; });
(void)({ const Value t15617 = c2_15409->v; ({ const Value t15618[] = {add(nx_15761, Value(0.02)), add(ny_15762, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15617, NM(324), SITE(9987), t15618, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15620 = ({ const Value t15619 = get(q2_15415, NM(387), SITE(9988)); truthy(t15619) ? t15619 : get(q2_15415, NM(1027), SITE(9989)); }); truthy(t15620) ? t15620 : get(q2_15415, NM(995), SITE(9990)); }))) {
(void)({ const Value t15621 = c2_15409->v; ({ const Value t15622[] = {Value((num(nx_15761) - 0.004)), ny_15762, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15621, NM(324), SITE(9991), t15622, uint32_t(7)); }); });
} else {
(void)({ const Value t15623 = c2_15409->v; ({ const Value t15624[] = {Value((num(nx_15761) - 0.012)), ny_15762, Value((n3_15763 * 1.3)), Value((n3_15763 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15623, NM(324), SITE(9992), t15624, uint32_t(7)); }); });
}
}
(void)({ const Value t15625 = c2_15409->v; invoke(t15625, NM(204), SITE(9993), nullptr, uint32_t(0)); });
const Value t15626 = listOf(get(q2_15415, NM(1028), SITE(9994))); Value a2_15764 = element(t15626, 0.0); Value b_15765 = element(t15626, 1.0); Value d_15766 = element(t15626, 2.0); Value e_15767 = element(t15626, 3.0);
(void)({ const Value t15627 = c2_15409->v; invoke(t15627, NM(119), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15628 = c2_15409->v; ({ const Value t15629[] = {a2_15764, b_15765}; invoke(t15628, NM(326), SITE(9996), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15409->v; ({ const Value t15631[] = {Value((num(add(a2_15764, d_15766)) / 2.0)), Value(({ double t15632 = (num(b_15765) - 0.012); (t15632 - (0.01 * num(chew_15443))); })), d_15766, e_15767}; invoke(t15630, NM(327), SITE(9997), t15631, uint32_t(4)); }); });
(void)({ const Value t15633 = TX(976); set(c2_15409->v, NM(289), t15633, SITE(9998)); t15633; });
(void)({ Value t15636 = c2_15409->v; ({ const Value t15635 = ({ const Value t15634[] = {Value(0.008), Value((0.6 / m3_15418))}; call(G.max4_1867, undefined, t15634, uint32_t(2)); }); set(t15636, NM(290), t15635, SITE(9999)); t15635; }); });
(void)({ const Value t15637 = c2_15409->v; invoke(t15637, NM(291), SITE(10000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15638 = get(q2_15415, NM(1024), SITE(10001)); !truthy(t15638) ? t15638 : Value(close3_15426); }))) {
{
(void)({ const Value t15639 = c2_15409->v; invoke(t15639, NM(119), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15640(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15640.next();) { Value e2_15768 = t15640.now();
{
(void)({ const Value t15641 = c2_15409->v; ({ const Value t15642[] = {Value(0.2), Value((0.0 + (num(e2_15768) * 0.4)))}; invoke(t15641, NM(326), SITE(10003), t15642, uint32_t(2)); }); });
(void)({ const Value t15643 = c2_15409->v; ({ const Value t15644[] = {Value(0.34), e2_15768}; invoke(t15643, NM(276), SITE(10004), t15644, uint32_t(2)); }); });
}
}
(void)({ const Value t15645 = TX(977); set(c2_15409->v, NM(289), t15645, SITE(10005)); t15645; });
(void)({ const double t15646 = 0.005; set(c2_15409->v, NM(290), Value(t15646), SITE(10006)); t15646; });
(void)({ const Value t15647 = c2_15409->v; invoke(t15647, NM(291), SITE(10007), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15648 = get(q2_15415, NM(1029), SITE(10008)); !truthy(t15648) ? t15648 : Value(near15_15425); }))) {
{
(void)({ const Value t15649 = c2_15409->v; invoke(t15649, NM(119), SITE(10009), nullptr, uint32_t(0)); });
(void)({ const Value t15650 = c2_15409->v; ({ const Value t15651[] = {Value(0.27), Value((-0.08))}; invoke(t15650, NM(326), SITE(10010), t15651, uint32_t(2)); }); });
(void)({ const Value t15652 = c2_15409->v; ({ const Value t15653[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15652, NM(327), SITE(10011), t15653, uint32_t(4)); }); });
(void)({ const Value t15654 = TX(978); set(c2_15409->v, NM(289), t15654, SITE(10012)); t15654; });
(void)({ const double t15655 = 0.02; set(c2_15409->v, NM(290), Value(t15655), SITE(10013)); t15655; });
(void)({ const Value t15656 = c2_15409->v; invoke(t15656, NM(291), SITE(10014), nullptr, uint32_t(0)); });
}
}
(void)f1069(false, q2_15415, young2_15420, o_15414, near15_15425, m3_15418, c2_15409, close3_15426, face7_15483, id_15421);
if (truthy(get(q2_15415, NM(144), SITE(10015)))) {
(void)({ Value t15657 = get(q2_15415, NM(144), SITE(10016)); f1068(t15657, false, Value(1.0), ((equal(pat_15433, TX(963)) || (equal(pat_15433, TX(979)) && !equal(element(get(q2_15415, NM(144), SITE(10017)), 5.0), TX(925)))) ? other2_15434 : (equal(pat_15433, TX(906)) ? hcol_15435 : hcol_15435)), hcol_15435, flick22_15445, flick3_15444, face7_15483, ha_15477, step5_15423, ph_15449, eat_15448, c2_15409, near15_15425, al_15447, line10_15428, lw_15427, hs_15474); });
}
if (truthy(({ const Value t15659 = ({ const Value t15658 = get(q2_15415, NM(1005), SITE(10018)); !truthy(t15658) ? t15658 : Value(fine2_15424); }); !truthy(t15659) ? t15659 : Value(!truthy(suit2_15429)); }))) {
{
(void)({ const Value t15660 = c2_15409->v; invoke(t15660, NM(119), SITE(10019), nullptr, uint32_t(0)); });
(void)({ const Value t15661 = c2_15409->v; ({ const Value t15662[] = {Value((-0.03)), Value(0.12)}; invoke(t15661, NM(326), SITE(10020), t15662, uint32_t(2)); }); });
(void)({ const Value t15663 = c2_15409->v; ({ const Value t15664[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15663, NM(327), SITE(10021), t15664, uint32_t(4)); }); });
(void)({ const Value t15665 = c2_15409->v; ({ const Value t15666[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15665, NM(327), SITE(10022), t15666, uint32_t(4)); }); });
(void)({ const Value t15667 = c2_15409->v; invoke(t15667, NM(277), SITE(10023), nullptr, uint32_t(0)); });
(void)({ Value t15670 = c2_15409->v; ({ const Value t15669 = (equal(pat_15433, TX(920)) ? other2_15434 : ({ const Value t15668[] = {base11_15432, TX(919), Value((equal(pat_15433, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t15668, uint32_t(3)); })); set(t15670, NM(27), t15669, SITE(10024)); t15669; }); });
(void)({ const Value t15671 = c2_15409->v; invoke(t15671, NM(204), SITE(10025), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15429)) {
{
(void)({ const Value t15672 = c2_15409->v; invoke(t15672, NM(119), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15673 = c2_15409->v; ({ const Value t15674[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1863)}; invoke(t15673, NM(275), SITE(10027), t15674, uint32_t(5)); }); });
(void)({ const Value t15675 = TX(973); set(c2_15409->v, NM(27), t15675, SITE(10028)); t15675; });
(void)({ const Value t15676 = c2_15409->v; invoke(t15676, NM(204), SITE(10029), nullptr, uint32_t(0)); });
(void)({ const Value t15677 = TX(782); set(c2_15409->v, NM(289), t15677, SITE(10030)); t15677; });
(void)({ Value t15680 = c2_15409->v; ({ const Value t15679 = ({ const Value t15678[] = {Value(0.012), Value((0.8 / m3_15418))}; call(G.max4_1867, undefined, t15678, uint32_t(2)); }); set(t15680, NM(290), t15679, SITE(10031)); t15679; }); });
(void)({ const Value t15681 = c2_15409->v; invoke(t15681, NM(291), SITE(10032), nullptr, uint32_t(0)); });
if (near15_15425) {
{
(void)({ const Value t15682 = c2_15409->v; invoke(t15682, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15683 = c2_15409->v; ({ const Value t15684[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15683, NM(275), SITE(10034), t15684, uint32_t(5)); }); });
(void)({ const Value t15685 = TX(783); set(c2_15409->v, NM(289), t15685, SITE(10035)); t15685; });
(void)({ const Value t15686 = c2_15409->v; invoke(t15686, NM(291), SITE(10036), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 61818
Value w1201(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16500 = c.fn->held_()[0]; const Value p_16505 = c.fn->held_()[1]; const Value css12_16502 = c.fn->held_()[2]; const Value I2_16517 = c.fn->held_()[3]; const Value T6_16495 = c.fn->held_()[4]; const Value n3_16507 = c.fn->held_()[5];   
Value V5_16643 = ({ const Value t18754[] = {add(get(G.IN_2056, NM(149), SITE(11860)), Value(0.28))}; call(box11_16500, undefined, t18754, uint32_t(1)); });
(void)({ const Value t18755 = V5_16643; ({ const Value t18756[] = {Value((num(get(p_16505, NM(790), SITE(11861))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1180(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507)}; invoke(t18755, NM(120), SITE(11862), t18756, uint32_t(5)); }); });
(void)({ const Value t18757 = V5_16643; ({ const Value t18758[] = {Value((num(get(p_16505, NM(790), SITE(11863))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18757, NM(120), SITE(11864), t18758, uint32_t(6)); }); });
(void)({ const Value t18759 = V5_16643; ({ const Value t18760[] = {Value((num(get(p_16505, NM(790), SITE(11865))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1180(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_16502, I2_16517, T6_16495, n3_16507), Value(false)}; invoke(t18759, NM(120), SITE(11866), t18760, uint32_t(6)); }); });
return undefined;
}
// P15 63202
Value f1264(Value X2_17027, double h4_17028, Value zz_17029, Value K2_17006, Value i_17007) { 
return listed({({ const Value t19501 = K2_17006; ({ const Value t19502[] = {add(get(i_17007, NM(103), SITE(12401)), X2_17027), zz_17029}; invoke(t19501, NM(592), SITE(12402), t19502, uint32_t(2)); }); }), ({ const Value t19503 = K2_17006; ({ const Value t19504[] = {add(({ const Value t19505 = get(K2_17006, NM(500), SITE(12403)); ({ const Value t19506[] = {add(get(i_17007, NM(103), SITE(12404)), X2_17027)}; invoke(t19505, NM(42), SITE(12405), t19506, uint32_t(1)); }); }), Value(h4_17028)), zz_17029}; invoke(t19503, NM(593), SITE(12406), t19504, uint32_t(2)); }); })});
}
// near15 63251
Value f1267(Value X_17059, Value i_17033) { Globals& G = *now_; 
return ({ const Value t19603[] = {Value((num(X_17059) - num(get(i_17033, NM(103), SITE(12488)))))}; call(G.tarmac_2010, undefined, t19603, uint32_t(1)); });
}
Value w1267(const Call& c) { (void)c; const Value i_17033 = c.fn->held_()[0]; return Value(f1267(c[0], i_17033)); }
// function 64105
Value w1378(const Call& c) { (void)c;   const Value L5_17431 = c.fn->held_()[0];  Value a2_17440 = c[0]; Value i_17441 = c[1]; 
(void)({ const double t20987 = 1.0; set(a2_17440, NM(370), Value(t20987), SITE(13254)); t20987; });
(void)({ const Value t20989 = ({ const Value t20988 = element(element(L5_17431, i_17441), 1.0); set(a2_17440, NM(723), t20988, SITE(13255)); t20988; }); set(a2_17440, NM(361), t20989, SITE(13256)); t20989; });
return undefined;
}
// when 64193
Value w1389(const Call& c) { (void)c;     Value N8_17462 = c[0]; 
return Value(less(get(N8_17462, NM(578), SITE(13351)), Value(8.0), 1));
}
// function 64526
Value w1447(const Call& c) { (void)c;     Value a2_17578 = c[0]; 
return ({ const Value t21852 = a2_17578; ({ const Value t21853[] = {Value(1.0)}; invoke(t21852, NM(143), SITE(13864), t21853, uint32_t(1)); }); });
}
// function 64534
Value w1451(const Call& c) { (void)c;   const Value p_17584 = c.fn->held_()[0]; const Value d_17585 = c.fn->held_()[1];  Value a2_17586 = c[0]; 
return ({ const Value t21876 = a2_17586; ({ const Value t21877[] = {p_17584, Value(4.4), made(SHAPE(272), {d_17585})}; invoke(t21876, NM(1131), SITE(13877), t21877, uint32_t(3)); }); });
}
// function 64643
static Sleeper g1470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17622 = c[0]; 
Value a2_17623 = ({ const Value t22100 = S44_17622; ({ const Value t22101[] = {TX(1118), ({ const Value t22102 = S44_17622; ({ const Value t22103[] = {TX(13), TX(9)}; invoke(t22102, NM(1128), SITE(14043), t22103, uint32_t(2)); }); })}; invoke(t22100, NM(1129), SITE(14044), t22101, uint32_t(2)); }); });
(void)({ const Value t22104 = TX(1495); set(a2_17623, NM(84), t22104, SITE(14045)); t22104; });
(void)({ const Value t22106 = ({ const Value t22105 = TX(1375); set(a2_17623, NM(361), t22105, SITE(14046)); t22105; }); set(a2_17623, NM(723), t22106, SITE(14047)); t22106; });
(void)(co_await Each{({ const Value t22107 = a2_17623; ({ const Value t22108[] = {get(S44_17622, NM(7), SITE(14048)), get(S44_17622, NM(493), SITE(14049)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22107, NM(1127), SITE(14050), t22108, uint32_t(3)); }); })});
Value b_17624 = ({ const Value t22109 = S44_17622; ({ const Value t22110[] = {TX(1131)}; invoke(t22109, NM(1129), SITE(14051), t22110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22111 = b_17624; ({ const Value t22112[] = {add(get(S44_17622, NM(7), SITE(14052)), Value(1.0)), get(S44_17622, NM(493), SITE(14053))}; invoke(t22111, NM(1127), SITE(14054), t22112, uint32_t(2)); }); })});
(void)({ const double t22113 = 1.0; set(a2_17623, NM(370), Value(t22113), SITE(14055)); t22113; });
(void)({ const double t22114 = (-1.0); set(b_17624, NM(370), Value(t22114), SITE(14056)); t22114; });
(void)(co_await Each{({ const Value t22115 = b_17624; ({ const Value t22116[] = {TX(925), Value(2.0)}; invoke(t22115, NM(1131), SITE(14057), t22116, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22117 = b_17624; ({ const Value t22118[] = {TX(1442), Value(3.0)}; invoke(t22117, NM(1131), SITE(14058), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = S44_17622; ({ const Value t22120[] = {TX(1405), Value((-24.0)), b_17624}; invoke(t22119, NM(1113), SITE(14059), t22120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22121 = b_17624; ({ const Value t22122[] = {TX(1375), Value(1.5), made(SHAPE(181), {TX(1496)})}; invoke(t22121, NM(1131), SITE(14060), t22122, uint32_t(3)); }); })});
Value hi_17625 = (equal(get(get(S44_17622, NM(1083), SITE(14061)), NM(200), SITE(14062)), TX(1273)) ? TX(1261) : TX(1480));
(void)(co_await Each{({ const Value t22123 = S44_17622; ({ const Value t22124[] = {({ const Value t22125 = a2_17623; ({ const Value t22126[] = {hi_17625, Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22125, NM(1131), SITE(14063), t22126, uint32_t(3)); }); }), ({ const Value t22127 = b_17624; ({ const Value t22128[] = {hi_17625, Value(2.0)}; invoke(t22127, NM(1131), SITE(14064), t22128, uint32_t(2)); }); })}; invoke(t22123, NM(292), SITE(14065), t22124, uint32_t(2)); }); })});
(void)({ const Value t22129 = S44_17622; ({ const Value t22130[] = {({ const Value t22131 = b_17624; invoke(t22131, NM(143), SITE(14066), nullptr, uint32_t(0)); })}; invoke(t22129, NM(453), SITE(14067), t22130, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22132 = a2_17623; ({ const Value t22133[] = {Value(0.0), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t22132, NM(143), SITE(14068), t22133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65472
Value w1593(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17876 = c.fn->held_()[0]; const Value n3_17880 = c.fn->held_()[1];  Value a2_17900 = c[0]; Value i_17901 = c[1]; 
(void)({ const bool t24089 = false; set(a2_17900, NM(1158), Value(t24089), SITE(15360)); t24089; });
(void)({ const double t24090 = (num(D11_17876) - (num(i_17901) * 0.6)); set(a2_17900, NM(7), Value(t24090), SITE(15361)); t24090; });
(void)({ const Value t24091 = get(G.Z_2151, NM(496), SITE(15362)); set(a2_17900, NM(493), t24091, SITE(15363)); t24091; });
(void)({ const Value t24093 = (truthy(({ const Value t24092 = i_17901; truthy(t24092) ? t24092 : Value(equal(n3_17880, Value(1.0))); })) ? TX(1595) : TX(1591)); set(a2_17900, NM(84), t24093, SITE(15364)); t24093; });
(void)({ const double t24094 = (-1.0); set(a2_17900, NM(370), Value(t24094), SITE(15365)); t24094; });
return undefined;
}
// when 66388
Value w1681(const Call& c) { (void)c;     Value N8_18107 = c[0]; Value P16_18108 = c[1]; 
return Value(true);
}
// function 66841
Value w1736(const Call& c) { (void)c;   const Value S44_18259 = c.fn->held_()[0];  Value a2_18266 = c[0]; 
return ({ const Value t26791 = a2_18266; ({ const Value t26792[] = {get(a2_18266, NM(428), SITE(17172)), get(S44_18259, NM(493), SITE(17173))}; invoke(t26791, NM(1127), SITE(17174), t26792, uint32_t(2)); }); });
}
// O2 66972
Value f1753(Value id_18319, double r4_18320, Value o_18321, Value f3_18322, Value P15_18315) { 
return ({ const Value t27007[] = {id_18319, Value(r4_18320), ({ Obj* t27008 = object(5); t27008->put(NM(1111), listed({TX(191)})); t27008->put(NM(606), Value(1.0)); t27008->put(NM(1126), Value(1.0)); t27008->put(NM(754), Value(true)); copyInto(t27008, o_18321); Value{t27008}; }), f3_18322}; call(P15_18315, undefined, t27007, uint32_t(4)); });
}
// function 67182
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18391 = c[0]; 
return ({ const Value t27491 = a2_18391; ({ const Value t27492[] = {Value((-1.0)), G.slow2_2145}; invoke(t27491, NM(143), SITE(17610), t27492, uint32_t(2)); }); });
}
// function 68784
static Sleeper g1823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18580 = c[0]; 
Value a2_18581 = ({ const Value t28638 = S44_18580; ({ const Value t28639[] = {TX(1126), TX(13)}; invoke(t28638, NM(1129), SITE(18351), t28639, uint32_t(2)); }); }); Value t_18582 = ({ const Value t28640 = S44_18580; ({ const Value t28641[] = {TX(1768), add(get(S44_18580, NM(7), SITE(18352)), Value(0.9)), get(S44_18580, NM(493), SITE(18353))}; invoke(t28640, NM(411), SITE(18354), t28641, uint32_t(3)); }); }); Value u_18583 = ({ const Value t28642 = S44_18580; ({ const Value t28643[] = {TX(1768), add(get(S44_18580, NM(7), SITE(18355)), Value(1.25)), add(get(S44_18580, NM(493), SITE(18356)), Value(0.02)), made(SHAPE(279), {TX(1769)})}; invoke(t28642, NM(411), SITE(18357), t28643, uint32_t(4)); }); });
(void)({ const bool t28645 = ({ const bool t28644 = true; set(u_18583, NM(1158), Value(t28644), SITE(18358)); t28644; }); set(t_18582, NM(1158), Value(t28645), SITE(18359)); t28645; });
(void)({ const Value t28646 = TX(178); set(a2_18581, NM(84), t28646, SITE(18360)); t28646; });
(void)({ const Value t28647 = TX(1385); set(a2_18581, NM(723), t28647, SITE(18361)); t28647; });
(void)(co_await Each{({ const Value t28648 = a2_18581; ({ const Value t28649[] = {add(get(S44_18580, NM(7), SITE(18362)), Value(0.4)), get(S44_18580, NM(493), SITE(18363)), ({ Obj* t28650 = object(2); copyInto(t28650, G.slow3_2163); t28650->put(NM(400), Value(true)); Value{t28650}; })}; invoke(t28648, NM(1127), SITE(18364), t28649, uint32_t(3)); }); })});
(void)({ const double t28651 = 0.0; set(a2_18581, NM(723), Value(t28651), SITE(18365)); t28651; });
(void)({ const Value t28652 = ({ 0.0; undefined; }); set(a2_18581, NM(84), t28652, SITE(18366)); t28652; });
(void)(co_await Each{({ const Value t28653 = a2_18581; ({ const Value t28654[] = {TX(1234), Value(1.6)}; invoke(t28653, NM(1131), SITE(18367), t28654, uint32_t(2)); }); })});
(void)({ const bool t28656 = ({ const bool t28655 = false; set(u_18583, NM(1158), Value(t28655), SITE(18368)); t28655; }); set(t_18582, NM(1158), Value(t28656), SITE(18369)); t28656; });
Value b_18584 = ({ const Value t28657 = S44_18580; ({ const Value t28658[] = {TX(1119), TX(9)}; invoke(t28657, NM(1129), SITE(18370), t28658, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28659 = b_18584; ({ const Value t28660[] = {add(get(S44_18580, NM(7), SITE(18371)), Value(1.9)), get(S44_18580, NM(493), SITE(18372)), G.slow3_2163}; invoke(t28659, NM(1127), SITE(18373), t28660, uint32_t(3)); }); })});
(void)({ const double t28661 = (-1.0); set(b_18584, NM(370), Value(t28661), SITE(18374)); t28661; });
(void)(co_await Each{({ const Value t28662 = S44_18580; ({ const Value t28663[] = {({ const Value t28664 = a2_18581; ({ const Value t28665[] = {TX(117), Value(4.0)}; invoke(t28664, NM(1131), SITE(18375), t28665, uint32_t(2)); }); }), ({ const Value t28666 = b_18584; ({ const Value t28667[] = {TX(1235), Value(5.0)}; invoke(t28666, NM(1131), SITE(18376), t28667, uint32_t(2)); }); })}; invoke(t28662, NM(292), SITE(18377), t28663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28668 = S44_18580; ({ const Value t28669[] = {({ const Value t28670 = a2_18581; ({ const Value t28671[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28670, NM(1131), SITE(18378), t28671, uint32_t(3)); }); }), ({ const Value t28672 = b_18584; ({ const Value t28673[] = {TX(1261), Value(2.0)}; invoke(t28672, NM(1131), SITE(18379), t28673, uint32_t(2)); }); })}; invoke(t28668, NM(292), SITE(18380), t28669, uint32_t(2)); }); })});
(void)({ const bool t28675 = ({ const bool t28674 = true; set(u_18583, NM(1135), Value(t28674), SITE(18381)); t28674; }); set(t_18582, NM(1135), Value(t28675), SITE(18382)); t28675; });
(void)({ const Value t28676 = TX(178); set(b_18584, NM(84), t28676, SITE(18383)); t28676; });
(void)({ const Value t28677 = TX(1385); set(b_18584, NM(723), t28677, SITE(18384)); t28677; });
(void)(co_await Each{({ const Value t28678 = S44_18580; ({ const Value t28679[] = {({ const Value t28680 = b_18584; ({ const Value t28681[] = {Value(1.0), ({ Obj* t28682 = object(2); copyInto(t28682, G.slow3_2163); t28682->put(NM(400), Value(true)); Value{t28682}; })}; invoke(t28680, NM(143), SITE(18385), t28681, uint32_t(2)); }); }), ({ const Value t28683 = a2_18581; ({ const Value t28684[] = {Value((-1.0)), G.slow3_2163}; invoke(t28683, NM(143), SITE(18386), t28684, uint32_t(2)); }); })}; invoke(t28678, NM(292), SITE(18387), t28679, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69103
Value w1877(const Call& c) { (void)c;     Value a2_18712 = c[0]; 
return ({ const Value t29447 = a2_18712; ({ const Value t29448[] = {TX(1235), Value(3.0)}; invoke(t29447, NM(1131), SITE(18895), t29448, uint32_t(2)); }); });
}
// hit3 69302
Value f1906(Value X_18822, Value Z7_18823, Value L5_18810, Value a2_18811, Value sit2_18814, Value w_18815, Value d_18816) { Globals& G = *now_; 
Value h4_18824 = ({ const Value t29697[] = {L5_18810, a2_18811, X_18822, Z7_18823, made(SHAPE(366), {Value(true)})}; call(G.touch_7511, undefined, t29697, uint32_t(5)); });
return (truthy(h4_18824) ? (truthy(({ const Value t29698 = sit2_18814; !truthy(t29698) ? t29698 : Value((equal(get(h4_18824, NM(91), SITE(19075)), TX(1779)) || equal(get(h4_18824, NM(91), SITE(19076)), TX(1109)))); })) ? null : h4_18824) : (truthy(({ const Value t29699[] = {L5_18810, X_18822, Z7_18823, Value((num(w_18815) * 0.8)), Value((num(d_18816) * 0.5))}; call(G.deepIn_2184, undefined, t29699, uint32_t(5)); })) ? made(SHAPE(105), {TX(1785)}) : null));
}
// h4 74663
Value f2004(double q3_20165, Value H7_20132, Box* i_20154, Value z_20131) { Globals& G = *now_; 
return ({ const Value t32422[] = {get(H7_20132, NM(492), SITE(20976)), Value((3400.0 + q3_20165)), i_20154->v, z_20131}; call(G.hash_268, undefined, t32422, uint32_t(4)); });
}
// function 79275
Value w2105(const Call& c) { (void)c;   const Value c2_20763 = c.fn->held_()[0];  Value p_20876 = c[0]; Value x_20877 = c[1]; Value y_20878 = c[2]; Value k_20879 = c[3]; 
if (equal(get(p_20876, NM(152), SITE(21702)), TX(25))) {
(void)f2104(p_20876, x_20877, y_20878, k_20879, 0.0, c2_20763);
}
return undefined;
}
// lane3 79820
Value f2131(double l_21042, double n3_21038, Value world_20925) { 
return ((l_21042 < n3_21038) ? Value(function(w2132, "", 0, {Value(l_21042)}, 2)) : Value(function(w2133, "", 1, {world_20925, Value(l_21042), Value(n3_21038)}, 2)));
}
// function 79883
Value w2145(const Call& c) { (void)c;   const Value z_21120 = c.fn->held_()[0]; const Value noise4_21088 = c.fn->held_()[1]; const Value sd_21092 = c.fn->held_()[2];  Value X_21121 = c[0]; 
return Value(({ double t34263 = (num(z_21120) - 0.2); (t34263 - (0.1 * num(({ const Value t34262[] = {sd_21092, Value((1754.0 + double(i32(num(z_21120)) | i32(0.0)))), Value((num(X_21121) / 5.0))}; call(noise4_21088, undefined, t34262, uint32_t(3)); })))); }));
}
// function 80681
Value w2239(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21518 = c.fn->held_()[0];  Value o_21728 = c[0]; 
return ({ const Value t35365[] = {({ const Value t35366 = L5_21518; ({ const Value t35367[] = {o_21728}; invoke(t35366, NM(193), SITE(22538), t35367, uint32_t(1)); }); }), ({ const Value t35368[] = {({ const Value t35369 = L5_21518; ({ const Value t35370[] = {o_21728}; invoke(t35369, NM(66), SITE(22539), t35370, uint32_t(1)); }); }), get(L5_21518, NM(349), SITE(22540)), Value(0.34)}; call(G.mixc3_2555, undefined, t35368, uint32_t(3)); }), Value((0.85 * num(get(L5_21518, NM(1439), SITE(22541)))))}; call(G.mixc3_2555, undefined, t35365, uint32_t(3)); });
}
// ragged 83031
Value f2305(Value j_22671, double u_22672, double k2_22673, Value R6_22594, Box* land2_22030, double n3_22584, Box* f3_22033, double i0_22587, Value way4_22638, double dx_22586, double M_2_22648, Value world_22014, Box* bot_22046, Value z_22585, Value from4_22593, Value x02_22589, Box* SP_22115, Box* PX_22048, Value z2_22601, Value Y2_22590, Box* PY_22049, Value R22_22603, double dx2_22602, double G22_22645, Box* carX_22043, Box* s2_22035, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
const Value t38021 = listOf(f2304(j_22671, u_22672, i0_22587, dx_22586, way4_22638, from4_22593, world_22014, n3_22584, x02_22589, SP_22115, PX_22048, z2_22601, Y2_22590, PY_22049, R6_22594, land2_22030, f3_22033, z_22585, R22_22603, dx2_22602, G22_22645, carX_22043, s2_22035, dz_22025, yh_22045, H0_22042)); Value x_22674 = element(t38021, 0.0); Value y_22675 = element(t38021, 1.0);
if (!truthy(k2_22673)) {
return listed({x_22674, y_22675});
}
double H7_22676 = ({ double t38025 = (num(({ Value t38024 = get(R6_22594, NM(140), SITE(24306)); element(t38024, ({ const Value t38022 = land2_22030->v; ({ const Value t38023[] = {Value(n3_22584), f3_22033->v, add(Value(i0_22587), j_22671)}; invoke(t38022, NM(1494), SITE(24307), t38023, uint32_t(3)); }); })); })) * num(way4_22638)); (t38025 + ((num(add(Value(i0_22587), j_22671)) * dx_22586) * 0.4)); });
return listed({add(x_22674, Value(({ double t38029 = ((num(way4_22638) * M_2_22648) * k2_22673); (t38029 * Jmax(0.0, ({ double t38028 = (1.3 + (1.8 * num(({ const Value t38026[] = {get(world_22014, NM(492), SITE(24308)), Value((1750.0 + n3_22584)), Value((H7_22676 / 2.3))}; call(G.noise_269, undefined, t38026, uint32_t(3)); })))); (t38028 + (1.5 * (num(({ const Value t38027[] = {get(world_22014, NM(492), SITE(24309)), Value((1751.0 + n3_22584)), Value(Jround((H7_22676 / 0.9)))}; call(G.hash_268, undefined, t38027, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22675, Value((((u_22672 < 1.0) || less(y_22675, bot_22046->v, 1)) ? 0.0 : ({ double t38036 = (M_2_22648 * num(({ const Value t38030[] = {({ const Value t38031 = land2_22030->v; ({ const Value t38032[] = {Value((num(add(Value(i0_22587), j_22671)) * dx_22586)), z_22585}; invoke(t38031, NM(599), SITE(24310), t38032, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38030, uint32_t(3)); }))); (t38036 * (({ double t38035 = (1.1 * num(({ const Value t38033[] = {get(world_22014, NM(492), SITE(24311)), Value((1757.0 + n3_22584)), Value(((num(add(Value(i0_22587), j_22671)) * dx_22586) / 7.0))}; call(G.noise_269, undefined, t38033, uint32_t(3)); }))); (t38035 + (2.4 * num(({ const Value t38034[] = {get(world_22014, NM(492), SITE(24312)), Value((1758.0 + n3_22584)), Value(((num(add(Value(i0_22587), j_22671)) * dx_22586) / 2.6))}; call(G.noise_269, undefined, t38034, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// sideStreets 83190
Value f2321(Value za_22792, Value zb_22793, Value Ha_22794, Value Hb_22795, Box* near15_22164, Value box11_22013, Box* right2_22047, Box* c2_22012, Box* tone3_22113, Box* line10_22109, Box* L5_22070, Box* airy2_22111, Box* PX_22048, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* frost_22103, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
for (Walk t38177(near15_22164->v); t38177.next();) { Value i_22796 = t38177.now();
{
if (!equal(get(i_22796, NM(83), SITE(24399)), TX(644))) {
continue;
}
Value p_22797 = f2319(get(i_22796, NM(103), SITE(24400)), za_22792, zb_22793, Ha_22794, Hb_22795, PX_22048, PY_22049, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042);
if (((({ double t38179 = ({ Value t38178 = element(element(p_22797, 1.0), 0.0); Jmax(num(t38178), num(element(element(p_22797, 2.0), 0.0))); }); less(Value(t38179), get(box11_22013, NM(7), SITE(24401)), 0); }) || less(Value(({ Value t38180 = element(element(p_22797, 0.0), 0.0); Jmin(num(t38180), num(element(element(p_22797, 3.0), 0.0))); })), right2_22047->v, 1)) || ({ Value t38181 = element(element(p_22797, 2.0), 1.0); less(t38181, element(element(p_22797, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38182 = c2_22012->v; invoke(t38182, NM(119), SITE(24402), nullptr, uint32_t(0)); });
(void)({ const Value t38183 = c2_22012->v; ({ Arr* t38184 = array(1); spread(t38184, element(p_22797, 0.0)); const Value t38184r = invoke(t38183, NM(326), SITE(24403), t38184->a, uint32_t(t38184->n)); keep(t38184); t38184r; }); });
{ double e_22798 = 1.0;
for (; (e_22798 < 4.0); (e_22798 = (e_22798 + 1.0))) {
(void)({ const Value t38186 = c2_22012->v; ({ Arr* t38187 = array(1); spread(t38187, element(p_22797, e_22798)); const Value t38187r = invoke(t38186, NM(276), SITE(24404), t38187->a, uint32_t(t38187->n)); keep(t38187); t38187r; }); });
} }
(void)({ const Value t38188 = c2_22012->v; invoke(t38188, NM(277), SITE(24405), nullptr, uint32_t(0)); });
if (less(za_22792, Value(60.5), 1)) {
{
Value g_22799 = ({ const Value t38189 = c2_22012->v; ({ const Value t38190[] = {Value(0.0), Value(({ Value t38191 = element(element(p_22797, 0.0), 1.0); Jmin(num(t38191), num(element(element(p_22797, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38192 = element(element(p_22797, 2.0), 1.0); Jmax(num(t38192), num(element(element(p_22797, 3.0), 1.0))); }))}; invoke(t38189, NM(301), SITE(24406), t38190, uint32_t(4)); }); });
(void)({ const Value t38193 = g_22799; ({ const Value t38194[] = {Value(0.0), ({ const Value t38195[] = {f2592(za_22792, f2318(frost_22103, L5_22070, snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040)}; call(G.css2_2554, undefined, t38195, uint32_t(1)); })}; invoke(t38193, NM(45), SITE(24407), t38194, uint32_t(2)); }); });
(void)({ const Value t38196 = g_22799; ({ const Value t38197[] = {Value(1.0), ({ const Value t38198[] = {(less(zb_22793, Value(60.0), 1) ? f2592(zb_22793, f2318(frost_22103, L5_22070, snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040) : f2318(frost_22103, L5_22070, snowy7_22102, white2_22064))}; call(G.css2_2554, undefined, t38198, uint32_t(1)); })}; invoke(t38196, NM(45), SITE(24408), t38197, uint32_t(2)); }); });
(void)({ const Value t38199 = g_22799; set(c2_22012->v, NM(27), t38199, SITE(24409)); t38199; });
}
} else {
(void)({ Value t38202 = c2_22012->v; ({ const Value t38201 = ({ const Value t38200[] = {f2318(frost_22103, L5_22070, snowy7_22102, white2_22064)}; call(G.css2_2554, undefined, t38200, uint32_t(1)); }); set(t38202, NM(27), t38201, SITE(24410)); t38201; }); });
}
(void)({ const Value t38203[] = {Value(function(w2322, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t38203, uint32_t(1)); });
(void)({ const Value t38204 = c2_22012->v; invoke(t38204, NM(119), SITE(24411), nullptr, uint32_t(0)); });
(void)({ const Value t38205 = c2_22012->v; ({ Arr* t38206 = array(1); spread(t38206, element(p_22797, 0.0)); const Value t38206r = invoke(t38205, NM(326), SITE(24412), t38206->a, uint32_t(t38206->n)); keep(t38206); t38206r; }); });
(void)({ const Value t38207 = c2_22012->v; ({ Arr* t38208 = array(1); spread(t38208, element(p_22797, 3.0)); const Value t38208r = invoke(t38207, NM(276), SITE(24413), t38208->a, uint32_t(t38208->n)); keep(t38208); t38208r; }); });
(void)({ const Value t38209 = c2_22012->v; ({ Arr* t38210 = array(1); spread(t38210, element(p_22797, 1.0)); const Value t38210r = invoke(t38209, NM(326), SITE(24414), t38210->a, uint32_t(t38210->n)); keep(t38210); t38210r; }); });
(void)({ const Value t38211 = c2_22012->v; ({ Arr* t38212 = array(1); spread(t38212, element(p_22797, 2.0)); const Value t38212r = invoke(t38211, NM(276), SITE(24415), t38212->a, uint32_t(t38212->n)); keep(t38212); t38212r; }); });
(void)({ Value t38216 = c2_22012->v; ({ const Value t38215 = ({ const Value t38213[] = {({ const Value t38214[] = {line10_22109->v, get(L5_22070->v, NM(104), SITE(24416)), Value(0.3)}; call(G.mixc3_2555, undefined, t38214, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2590(za_22792, st6_22015, here3_22040)))))}; call(G.css2_2554, undefined, t38213, uint32_t(2)); }); set(t38216, NM(289), t38215, SITE(24417)); t38215; }); });
(void)({ const double t38217 = 1.0; set(c2_22012->v, NM(290), Value(t38217), SITE(24418)); t38217; });
(void)({ const Value t38218 = c2_22012->v; invoke(t38218, NM(291), SITE(24419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83370
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double q0_22894 = num(c.fn->held_()[0]); const double w2_22895 = num(c.fn->held_()[1]); Box* e_22909 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_22897 = num(c.fn->held_()[3]); const Value world_22014 = c.fn->held_()[4]; const Value zz_22893 = c.fn->held_()[5];  Value k2_22911 = c[0]; Value i_22912 = c[1]; 
double X_22913 = (num(add(Value(q0_22894), i_22912)) * w2_22895);
return Value((less(k2_22911, Value(0.0), 1) ? ({ double t38507 = ((num(k2_22911) * (truthy(e_22909->v) ? 0.66 : 1.0)) * tall2_22897); (t38507 * Jmax(0.0, ({ double t38506 = (2.1 + (1.5 * num(({ const Value t38504[] = {get(world_22014, NM(492), SITE(24547)), add(Value(780.0), e_22909->v), add(Value((X_22913 / 11.0)), zz_22893)}; call(G.noise_269, undefined, t38504, uint32_t(3)); })))); (t38506 + (0.9 * num(({ const Value t38505[] = {get(world_22014, NM(492), SITE(24548)), add(Value(782.0), e_22909->v), add(Value((X_22913 / 2.7)), zz_22893)}; call(G.noise_269, undefined, t38505, uint32_t(3)); })))); }))); }) : 0.0));
}
// box_ 84215
Value f2420(Value x_23513, Value yy_23514, Value ww_23515, Value hh_23516, Box* c2_22012, Box* X_23491, double m3_23490, Box* y_23492) { 
return ({ const Value t40433 = c2_22012->v; ({ const Value t40434[] = {({ Value t40435 = X_23491->v; add(t40435, Value((num(x_23513) * m3_23490))); }), Value(({ Value t40436 = y_23492->v; (num(t40436) - (num(add(yy_23514, hh_23516)) * m3_23490)); })), Value((num(ww_23515) * m3_23490)), Value((num(hh_23516) * m3_23490))}; invoke(t40433, NM(120), SITE(25656), t40434, uint32_t(4)); }); });
}
Value w2420(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23490 = num(c.fn->held_()[2]); Box* y_23492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2420(c[0], c[1], c[2], c[3], c2_22012, X_23491, m3_23490, y_23492)); }
// cutOf 85509
Value f2495(Value t_24052, Box* X0_22148, Box* X1_22149, Box* PX_22048, Box* PY_22049, Value world_22014, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double TZ2_24053 = 29.0; Value a2_24054 = get(t_24052, NM(103), SITE(26308)); Value b_24055 = get(t_24052, NM(101), SITE(26309)); double xa_24056 = Jmax(num(X0_22148->v), (num(a2_24054) - 8.0)); double xb_24057 = Jmin(num(X1_22149->v), num(add(b_24055, Value(8.0))));
if ((xb_24057 <= xa_24056)) {
return null;
}
double n3_24058 = Jmax(2.0, std::ceil(((xb_24057 - xa_24056) / 2.5))); Value top3_24059 = Value(array());
{ double i_24060 = 0.0;
for (; (i_24060 <= n3_24058); (i_24060 = (i_24060 + 1.0))) {
{
double X_24061 = (xa_24056 + (((xb_24057 - xa_24056) * i_24060) / n3_24058)); double q2_24062 = (less(Value(X_24061), a2_24054, 0) ? ((X_24061 - num(a2_24054)) + 8.0) : (less(Value(X_24061), b_24055, 1) ? (num(add(b_24055, Value(8.0))) - X_24061) : 0.0));
(void)({ const Value t41580 = top3_24059; ({ const Value t41581[] = {listed({f2571(Value(X_24061), Value(TZ2_24053), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(({ Value t41587 = ({ const Value t41582 = world_22014; ({ const Value t41583[] = {Value(X_24061)}; invoke(t41582, NM(42), SITE(26310), t41583, uint32_t(1)); }); }); add(t41587, Value(((less(Value(X_24061), a2_24054, 0) || less(Value(X_24061), b_24055, 1)) ? (q2_24062 * 0.95) : ({ double t41586 = (8.0 + (({ double t41584 = (X_24061 - num(a2_24054)); Jmin(t41584, (num(b_24055) - X_24061)); }) * 1.15)); (t41586 + (2.2 * num(({ const Value t41585[] = {get(world_22014, NM(492), SITE(26311)), Value(670.0), Value((X_24061 / 9.0))}; call(G.noise_269, undefined, t41585, uint32_t(3)); })))); })))); }), Value(TZ2_24053), yh_22045, H0_22042, f3_22033, dz_22025))})}; invoke(t41580, NM(2), SITE(26312), t41581, uint32_t(1)); }); });
}
} }
return top3_24059;
}
// picnic2 85881
Value f2519(double x_24262, Value y_24263, Value a2_24264, Box* c2_22012) { Globals& G = *now_; 
(void)({ Value t42145 = c2_22012->v; ({ const Value t42144 = ({ const Value t42143[] = {G.WHITE10_2631, a2_24264}; call(G.css2_2554, undefined, t42143, uint32_t(2)); }); set(t42145, NM(289), t42144, SITE(26664)); t42144; }); });
(void)({ const double t42146 = 1.2; set(c2_22012->v, NM(290), Value(t42146), SITE(26665)); t42146; });
(void)({ const Value t42147 = c2_22012->v; invoke(t42147, NM(119), SITE(26666), nullptr, uint32_t(0)); });
(void)({ const Value t42148 = c2_22012->v; ({ const Value t42149[] = {Value((x_24262 - 4.0)), Value((num(y_24263) - 2.0))}; invoke(t42148, NM(326), SITE(26667), t42149, uint32_t(2)); }); });
(void)({ const Value t42150 = c2_22012->v; ({ const Value t42151[] = {Value((x_24262 + 4.0)), Value((num(y_24263) - 2.0))}; invoke(t42150, NM(276), SITE(26668), t42151, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22012->v; ({ const Value t42153[] = {Value((x_24262 - 6.0)), add(y_24263, Value(1.4))}; invoke(t42152, NM(326), SITE(26669), t42153, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22012->v; ({ const Value t42155[] = {Value((x_24262 + 6.0)), add(y_24263, Value(1.4))}; invoke(t42154, NM(276), SITE(26670), t42155, uint32_t(2)); }); });
(void)({ const Value t42156 = c2_22012->v; ({ const Value t42157[] = {Value((x_24262 - 2.4)), Value((num(y_24263) - 2.0))}; invoke(t42156, NM(326), SITE(26671), t42157, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22012->v; ({ const Value t42159[] = {Value((x_24262 - 4.4)), add(y_24263, Value(5.0))}; invoke(t42158, NM(276), SITE(26672), t42159, uint32_t(2)); }); });
(void)({ const Value t42160 = c2_22012->v; ({ const Value t42161[] = {Value((x_24262 + 2.4)), Value((num(y_24263) - 2.0))}; invoke(t42160, NM(326), SITE(26673), t42161, uint32_t(2)); }); });
(void)({ const Value t42162 = c2_22012->v; ({ const Value t42163[] = {Value((x_24262 + 4.4)), add(y_24263, Value(5.0))}; invoke(t42162, NM(276), SITE(26674), t42163, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22012->v; invoke(t42164, NM(291), SITE(26675), nullptr, uint32_t(0)); });
return undefined;
}
// shadow3 85911
Value f2521(Value x_24268, double y_24269, double W9_24270, Value z_24271, Value dir_24272, Box* f3_22033, Box* dz_22025, Value world_22014, Box* L5_22070, Box* bore2_22077, Box* SOFT11_22073, Box* onGround_22076, Box* s2_22035, Box* carX_22043, Box* PX_22048, Box* PY_22049, Box* c2_22012, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; if (missing(dir_24272)) dir_24272 = Value(1.0); 
double m3_24273 = (num(f3_22033->v) / num(add(z_24271, dz_22025->v))); double bareAir_24274 = (truthy(get(get(world_22014, NM(104), SITE(26688)), NM(1064), SITE(26689))) ? 1.0 : 0.0); double sun_24275 = ({ double t42189 = ({ Value t42187 = get(L5_22070->v, NM(585), SITE(26690)); (num(t42187) * (1.0 - num(bore2_22077->v))); }); (t42189 * (truthy(bareAir_24274) ? 0.8 : ({ double t42188 = (0.3 + (0.1 * num(get(L5_22070->v, NM(575), SITE(26691))))); (t42188 * (1.0 - (0.3 * num(get(L5_22070->v, NM(1439), SITE(26692)))))); }))); });
if ((sun_24275 > 0.01)) {
{
Value D__24276 = ({ const Value t42190 = f433(get(L5_22070->v, NM(234), SITE(26693)), Value(6.0)); set(G.drawRoad_7594, NM(1577), t42190, SITE(26694)); t42190; }); double high4_24277 = (((W9_24270 / m3_24273) > 7.0) ? 3.4 : 1.3); double half6_24278 = (num(get(SOFT11_22073->v, NM(452), SITE(26695))) * 0.5); Value cells4_24279 = ({ const Value t42191[] = {Value(({ double t42194 = (truthy(get(get(world_22014, NM(104), SITE(26696)), NM(1064), SITE(26697))) ? 1.0 : 4.0); Jmax(t42194, (num(({ Value t42193 = get(SOFT11_22073->v, NM(191), SITE(26698)); add(t42193, Value(({ double t42192 = (num(get(SOFT11_22073->v, NM(452), SITE(26699))) * high4_24277); (t42192 * Jhypot(1.0, num(get(D__24276, NM(117), SITE(26700))))); }))); })) * m3_24273)); }))}; call(G.rings_1125, undefined, t42191, uint32_t(1)); });
for (Walk t42195(cells4_24279); t42195.next();) { Value e_24280 = t42195.now();
{
Value p_24281 = f439(({ const Value t42199 = ({ Value t42196 = add(s2_22035->v, Value(((num(x_24268) - num(carX_22043->v)) / m3_24273))); double t42197 = (7.0 - num(dz_22025->v)); double t42198 = (num(e_24280) * half6_24278); f443(D__24276, onGround_22076->v, t42196, z_24271, (W9_24270 / m3_24273), dir_24272, t42197, t42198, (num(e_24280) * num(get(SOFT11_22073->v, NM(191), SITE(26701))))); }); ({ const Value t42200[] = {Value(function(w2522, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0)}, 2))}; invoke(t42199, NM(16), SITE(26702), t42200, uint32_t(1)); }); })); double dy_24282 = (num(({ const Value t42201 = p_24281; ({ const Value t42202[] = {Value(function(w2523, "", 2, {}, 2)), Value(y_24269)}; invoke(t42201, NM(132), SITE(26703), t42202, uint32_t(2)); }); })) - y_24269); Value A4_24283 = ({ const Value t42203[] = {Value(({ double t42207 = (sun_24275 * num(({ const Value t42204[] = {Value(0.6), Value(1.0), Value(({ Value t42206 = get(D__24276, NM(117), SITE(26704)); (num(t42206) / num(({ const Value t42205 = get(get(L5_22070->v, NM(234), SITE(26705)), NM(85), SITE(26706)); truthy(t42205) ? t42205 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42204, uint32_t(3)); }))); (t42207 * num(get(SOFT11_22073->v, NM(36), SITE(26707)))); })), lengthOf(cells4_24279, SITE(26708))}; call(G.each_1126, undefined, t42203, uint32_t(2)); }); Value long4_24284 = ({ const Value t42208[] = {Value(dy_24282), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42208, uint32_t(3)); }); Value col_24285 = ({ const Value t42209[] = {G.BLACK8_2634, get(L5_22070->v, NM(104), SITE(26709)), Value((0.35 * num(long4_24284)))}; call(G.mixc3_2555, undefined, t42209, uint32_t(3)); });
if (less(long4_24284, Value(0.0), 1)) {
{
Value g_24289 = ({ const Value t42210 = c2_22012->v; ({ const Value t42211[] = {Value(0.0), Value(y_24269), Value(0.0), Value((y_24269 + dy_24282))}; invoke(t42210, NM(301), SITE(26710), t42211, uint32_t(4)); }); });
(void)({ const Value t42212 = g_24289; ({ const Value t42213[] = {Value(0.0), ({ const Value t42214[] = {col_24285, A4_24283}; call(G.css2_2554, undefined, t42214, uint32_t(2)); })}; invoke(t42212, NM(45), SITE(26711), t42213, uint32_t(2)); }); });
(void)({ const Value t42215 = g_24289; ({ const Value t42216[] = {Value(0.55), ({ const Value t42217[] = {col_24285, Value((num(A4_24283) * (1.0 - (0.35 * num(long4_24284)))))}; call(G.css2_2554, undefined, t42217, uint32_t(2)); })}; invoke(t42215, NM(45), SITE(26712), t42216, uint32_t(2)); }); });
(void)({ const Value t42218 = g_24289; ({ const Value t42219[] = {Value(1.0), ({ const Value t42220[] = {col_24285, Value((num(A4_24283) * (1.0 - (0.8 * num(long4_24284)))))}; call(G.css2_2554, undefined, t42220, uint32_t(2)); })}; invoke(t42218, NM(45), SITE(26713), t42219, uint32_t(2)); }); });
(void)({ const Value t42221 = g_24289; set(c2_22012->v, NM(27), t42221, SITE(26714)); t42221; });
}
} else {
(void)({ Value t42224 = c2_22012->v; ({ const Value t42223 = ({ const Value t42222[] = {G.BLACK8_2634, A4_24283}; call(G.css2_2554, undefined, t42222, uint32_t(2)); }); set(t42224, NM(27), t42223, SITE(26715)); t42223; }); });
}
(void)({ const Value t42225 = c2_22012->v; invoke(t42225, NM(119), SITE(26716), nullptr, uint32_t(0)); });
(void)({ const Value t42226 = p_24281; ({ const Value t42227[] = {Value(function(w2524, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t42226, NM(21), SITE(26717), t42227, uint32_t(1)); }); });
(void)({ const Value t42228 = c2_22012->v; invoke(t42228, NM(277), SITE(26718), nullptr, uint32_t(0)); });
(void)({ const Value t42229 = c2_22012->v; invoke(t42229, NM(204), SITE(26719), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42233 = c2_22012->v; ({ const Value t42232 = ({ const Value t42230[] = {G.BLACK8_2634, ({ const Value t42231[] = {Value((0.3 + (0.16 * num(get(L5_22070->v, NM(575), SITE(26720)))))), Value(6.0)}; call(G.each_1126, undefined, t42231, uint32_t(2)); })}; call(G.css2_2554, undefined, t42230, uint32_t(2)); }); set(t42233, NM(27), t42232, SITE(26721)); t42232; }); });
{ double e_24292 = 0.0;
for (; (e_24292 < 6.0); (e_24292 = (e_24292 + 1.0))) {
{
double k2_24293 = ({ double t42235 = ((e_24292 - 2.5) / 2.5); (t42235 * (1.0 - ((0.85 * bareAir_24274) * num(get(L5_22070->v, NM(585), SITE(26722)))))); });
(void)({ const Value t42236 = c2_22012->v; invoke(t42236, NM(119), SITE(26723), nullptr, uint32_t(0)); });
(void)({ const Value t42237 = c2_22012->v; ({ const Value t42238[] = {add(x_24268, Value((W9_24270 * 0.02))), Value((y_24269 + 1.0)), Value((W9_24270 * (0.49 + (0.055 * k2_24293)))), Value(((Jmax(1.6, (m3_24273 * 0.2)) * (1.0 + (0.75 * k2_24293))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t42237, NM(324), SITE(26724), t42238, uint32_t(7)); }); });
(void)({ const Value t42239 = c2_22012->v; invoke(t42239, NM(204), SITE(26725), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// go4 81992
Value f2606(Value K2_24709, Value paint4_24706, Value mk_24707) { 
return ({ const Value t43156[] = {K2_24709, ({ Value t43158; t43158 = ({ const Value t43159 = mk_24707; if (t43159.none()) goto L43157; ({ const Value t43160[] = {K2_24709}; call(t43159, undefined, t43160, uint32_t(1)); }); }); L43157: t43158; })}; call(paint4_24706, undefined, t43156, uint32_t(2)); });
}
// function 86508
Value w2693(const Call& c) { (void)c;   const Value x_25125 = c.fn->held_()[0]; const Value dir_25118 = c.fn->held_()[1]; const Value a2_25156 = c.fn->held_()[2]; const double lean6_25137 = num(c.fn->held_()[3]);  Value b_25157 = c[0]; 
return ({ Value t43666 = add(x_25125, Value((num(dir_25118) * num(a2_25156)))); add(t43666, Value((lean6_25137 * num(b_25157)))); });
}
// function 89915
Value w2769(const Call& c) { (void)c;   const Value c2_25518 = c.fn->held_()[0]; const Value x_25513 = c.fn->held_()[1]; const double w_25515 = num(c.fn->held_()[2]); const Value y_25514 = c.fn->held_()[3]; const double h4_25516 = num(c.fn->held_()[4]); const double foot8_25534 = num(c.fn->held_()[5]); const Value css12_25520 = c.fn->held_()[6]; const Value shade10_25536 = c.fn->held_()[7]; const double hard_25537 = num(c.fn->held_()[8]); const Value o_25517 = c.fn->held_()[9];  Value side8_25553 = c[0]; Value share9_25554 = c[1]; 
(void)({ const Value t44588 = c2_25518; invoke(t44588, NM(119), SITE(28297), nullptr, uint32_t(0)); });
Value cx_25555 = add(x_25513, Value(({ double t44589 = (num(side8_25553) * w_25515); (t44589 * (0.02 + (0.06 * num(f2762(5.0, o_25517))))); })));
(void)({ const Value t44590 = c2_25518; ({ const Value t44591[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 0.04))), Value((num(y_25514) - (h4_25516 * 1.1)))}; invoke(t44590, NM(326), SITE(28298), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_25518; ({ const Value t44593[] = {cx_25555, Value((num(y_25514) - (h4_25516 * 0.8)))}; invoke(t44592, NM(276), SITE(28299), t44593, uint32_t(2)); }); });
(void)({ const Value t44594 = c2_25518; ({ const Value t44595[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 0.05))), Value((num(y_25514) - (h4_25516 * 0.62)))}; invoke(t44594, NM(276), SITE(28300), t44595, uint32_t(2)); }); });
(void)({ const Value t44596 = c2_25518; ({ const Value t44597[] = {Value((num(cx_25555) - ((num(side8_25553) * w_25515) * 0.02))), Value((num(y_25514) - (h4_25516 * foot8_25534)))}; invoke(t44596, NM(276), SITE(28301), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_25518; ({ const Value t44599[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 0.12))), Value((num(y_25514) - ((h4_25516 * foot8_25534) * 0.55)))}; invoke(t44598, NM(276), SITE(28302), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_25518; ({ const Value t44601[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 0.06))), add(y_25514, Value(6.0))}; invoke(t44600, NM(276), SITE(28303), t44601, uint32_t(2)); }); });
(void)({ const Value t44602 = c2_25518; ({ const Value t44603[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 1.2))), add(y_25514, Value(6.0))}; invoke(t44602, NM(276), SITE(28304), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_25518; ({ const Value t44605[] = {add(cx_25555, Value(((num(side8_25553) * w_25515) * 1.2))), Value((num(y_25514) - (h4_25516 * 1.1)))}; invoke(t44604, NM(276), SITE(28305), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_25518; invoke(t44606, NM(277), SITE(28306), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {shade10_25536, Value(((0.72 * hard_25537) * num(share9_25554)))}; call(css12_25520, undefined, t44607, uint32_t(2)); }); set(c2_25518, NM(27), t44608, SITE(28307)); t44608; });
(void)({ const Value t44609 = c2_25518; invoke(t44609, NM(204), SITE(28308), nullptr, uint32_t(0)); });
return undefined;
}
// strata 91570
Value f2823(Value K2_25940, Value z_25941, Value i0_25942, Value N8_25943, Value x02_25944, Value dx_25945, Value SP_25946, Value Y_25947, Value want_25948, Value bands_25949, double al_25950, double wave2_25951) { Globals& G = *now_; if (missing(al_25950)) al_25950 = 1.0; if (missing(wave2_25951)) wave2_25951 = 1.0; 
const Value t45401 = K2_25940; needObject(t45401); Value c2_25952 = get(t45401, NM(186), SITE(28762)); Value css12_25953 = get(t45401, NM(555), SITE(28763)); Value sd_25954 = get(get(K2_25940, NM(500), SITE(28764)), NM(492), SITE(28765)); Value W9_25955 = get(K2_25940, NM(500), SITE(28766)); double m3_25956 = ({ Value t45402 = get(K2_25940, NM(116), SITE(28767)); (num(t45402) / num(add(z_25941, get(K2_25940, NM(587), SITE(28768))))); });
(void)({ const Value t45403[] = {N8_25943, Value(function(w2824, "", 1, {W9_25955, i0_25942, dx_25945, want_25948}, 2)), Value(function(w2825, "", 2, {c2_25952, x02_25944, SP_25946, Y_25947, K2_25940, bands_25949, z_25941, Value(wave2_25951), Value(m3_25956), sd_25954, i0_25942, dx_25945, css12_25953, Value(al_25950)}, 2))}; call(G.runs_2908, undefined, t45403, uint32_t(3)); });
return undefined;
}
// r4 92040
Value f2874(Value n3_26341, Value sd_26309, Value zr_26307, Box* g_26333) { Globals& G = *now_; 
return ({ const Value t46071[] = {sd_26309, add(add(Value(1840.0), n3_26341), zr_26307), g_26333->v}; call(G.hash_268, undefined, t46071, uint32_t(3)); });
}
Value w2874(const Call& c) { (void)c; const Value sd_26309 = c.fn->held_()[0]; const Value zr_26307 = c.fn->held_()[1]; Box* g_26333 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2874(c[0], sd_26309, zr_26307, g_26333)); }
// function 92091
Value w2880(const Call& c) { (void)c;   const double a2_26355 = num(c.fn->held_()[0]); const double w_26356 = num(c.fn->held_()[1]);  Value K3_26375 = c[0]; Value P16_26376 = c[1]; 
(void)({ const Value t46160 = P16_26376; ({ const Value t46161[] = {Value(14.0), Value(function(w2881, "", 1, {Value(a2_26355), Value(w_26356), K3_26375}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46160, NM(197), SITE(29247), t46161, uint32_t(4)); }); });
(void)({ const Value t46162 = P16_26376; ({ const Value t46163[] = {Value((a2_26355 + (w_26356 / 2.0))), Value(3.0), Value((w_26356 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46162, NM(572), SITE(29248), t46163, uint32_t(5)); }); });
return undefined;
}
// function 92243
Value w2897(const Call& c) { (void)c;   const double a2_26448 = num(c.fn->held_()[0]); const double e_26452 = num(c.fn->held_()[1]); const double b_26449 = num(c.fn->held_()[2]); const double h4_26451 = num(c.fn->held_()[3]); const double W9_26450 = num(c.fn->held_()[4]);  Value __26453 = c[0]; Value k_26454 = c[1]; 
return listed({listed({Value(((a2_26448 - 0.4) + ((e_26452 * num(add(k_26454, Value(1.0)))) / 5.0))), Value((b_26449 + ((h4_26451 * num(add(k_26454, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26448 + W9_26450) + 0.4) - ((e_26452 * num(add(k_26454, Value(1.0)))) / 5.0))), Value((b_26449 + ((h4_26451 * num(add(k_26454, Value(1.0)))) / 5.0)))})});
}
// function 92243
Value w2898(const Call& c) { (void)c;     Value v_26455 = c[0]; 
return Value((num(v_26455) * 0.8));
}
// function 97931
Value w2984(const Call& c) { (void)c;   const Value cl_27082 = c.fn->held_()[0];  Value e_27089 = c[0]; 
return ({ const Value t47815[] = {({ const Value t47816 = cl_27082; ({ const Value t47817[] = {e_27089, add(e_27089, Value(2.0))}; invoke(t47816, NM(74), SITE(30208), t47817, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(30207)), undefined, t47815, uint32_t(2)); });
}
// bazaar 100367
Value f3054(Value K2_27609, Value P15_27610, Value r4_27611, Value mat5_27612, Value i_27613, Value W9_27614, Value X_27615, Value kind3_27616) { Globals& G = *now_; if (missing(kind3_27616)) kind3_27616 = TX(2177); 
const Value t48859 = K2_27609; needObject(t48859); Value L5_27617 = get(t48859, NM(207), SITE(30882)); Value w_27618 = add(W9_27614, Value(0.03)); Value u_27619 = ({ const Value t48860[] = {Value(1.0)}; call(r4_27611, undefined, t48860, uint32_t(1)); }); Value q2_27620 = ({ Value t48862 = G.STRONG_3088; element(t48862, double(i32((num(({ const Value t48861[] = {Value(2.0)}; call(r4_27611, undefined, t48861, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27621 = ({ Value t48866 = G.STRONG_3088; element(t48866, Jmod(({ double t48865 = (double(i32((num(({ const Value t48863[] = {Value(2.0)}; call(r4_27611, undefined, t48863, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t48865 + double(i32((num(({ const Value t48864[] = {Value(3.0)}; call(r4_27611, undefined, t48864, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27622 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27623 = less(get(P15_27610, NM(302), SITE(30883)), Value(4.0), 1); Value name_27625 = ({ const Value t48867[] = {({ const Value t48869 = ({ const Value t48868[] = {get(K2_27609, NM(500), SITE(30884)), X_27615, TX(2173)}; call(G.wordAt_998, undefined, t48868, uint32_t(3)); }); truthy(t48869) ? t48869 : listed({TX(2174)}); }), i_27613}; call(G.pickOf_1000, undefined, t48867, uint32_t(2)); });
(void)({ const Value t48870 = P15_27610; ({ const Value t48871[] = {Value(0.0), Value(0.0), w_27618, Value(0.16), ({ const Value t48872[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27612, undefined, t48872, uint32_t(1)); })}; invoke(t48870, NM(476), SITE(30885), t48871, uint32_t(5)); }); });
if (less(u_27619, Value(0.4), 0)) {
{
double H7_27642 = (6.8 + (0.5 * num(({ const Value t48873[] = {Value(4.0)}; call(r4_27611, undefined, t48873, uint32_t(1)); })))); double n3_27643 = 2.0;
(void)({ const Value t48874 = P15_27610; ({ const Value t48875[] = {Value(0.0), Value(0.1), w_27618, Value(H7_27642), ({ const Value t48876[] = {q2_27620}; call(mat5_27612, undefined, t48876, uint32_t(1)); })}; invoke(t48874, NM(476), SITE(30886), t48875, uint32_t(5)); }); });
(void)({ const Value t48877 = P15_27610; ({ const Value t48878[] = {Value(0.0), Value(0.1), w_27618, Value(0.9), ({ const Value t48879[] = {q22_27621}; call(mat5_27612, undefined, t48879, uint32_t(1)); }), Value(false)}; invoke(t48877, NM(476), SITE(30887), t48878, uint32_t(6)); }); });
{ double e_27644 = 0.0;
for (; (e_27644 < n3_27643); (e_27644 = (e_27644 + 1.0))) {
(void)({ double t48881 = ((num(w_27618) * (e_27644 + 0.16)) / n3_27643); double t48882 = ((num(w_27618) / n3_27643) * 0.7); f3057(t48881, t48882, 2.4, e_27644, P15_27610, K2_27609, L5_27617, r4_27611, big4_27623, mat5_27612, q22_27621, i_27613); });
} }
(void)({ const Value t48883 = P15_27610; ({ const Value t48884[] = {Value((-0.4)), Value(3.05), add(w_27618, Value(0.8)), Value(0.28), ({ const Value t48885[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27612, undefined, t48885, uint32_t(1)); })}; invoke(t48883, NM(476), SITE(30888), t48884, uint32_t(5)); }); });
(void)({ const Value t48886 = P15_27610; ({ const Value t48887[] = {({ const Value t48888 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t48889[] = {Value(function(w3060, "", 1, {w_27618}, 2))}; invoke(t48888, NM(16), SITE(30889), t48889, uint32_t(1)); }); }), ({ const Value t48890[] = {pale2_27622}; call(mat5_27612, undefined, t48890, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27610, NM(302), SITE(30890))))))}; invoke(t48886, NM(210), SITE(30891), t48887, uint32_t(3)); }); });
(void)({ const Value t48891 = P15_27610; ({ const Value t48892[] = {Value(0.2), Value(3.42), Value((num(w_27618) - 0.4)), Value(0.92), ({ const Value t48893[] = {pale2_27622}; call(mat5_27612, undefined, t48893, uint32_t(1)); })}; invoke(t48891, NM(476), SITE(30892), t48892, uint32_t(5)); }); });
(void)({ double t48894 = (num(w_27618) / 2.0); f3056(name_27625, t48894, 3.62, 0.62, pale2_27622, (num(w_27618) * 0.9), P15_27610, K2_27609, L5_27617); });
if (big4_27623) {
(void)({ const Value t48895 = P15_27610; ({ const Value t48896[] = {({ Arr* t48897 = array(2); t48897->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27618, Value(0.3)), Value(4.5)})})); spread(t48897, ({ const Value t48898 = global(NM(122), SITE(30893)); ({ const Value t48899[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3061, "", 2, {w_27618}, 2))}; invoke(t48898, NM(123), SITE(30894), t48899, uint32_t(2)); }); })); Value{t48897}; }), ({ const Value t48900 = K2_27609; ({ const Value t48901[] = {({ const Value t48902 = L5_27617; ({ const Value t48903[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t48902, NM(193), SITE(30895), t48903, uint32_t(1)); }); }), Value(0.55)}; invoke(t48900, NM(555), SITE(30896), t48901, uint32_t(2)); }); }), Value(0.9)}; invoke(t48895, NM(210), SITE(30897), t48896, uint32_t(3)); }); });
}
{ double e_27648 = 0.0;
for (; (e_27648 < 3.0); (e_27648 = (e_27648 + 1.0))) {
{
double a2_27649 = (num(w_27618) * (0.1 + (0.3 * e_27648)));
(void)({ const Value t48905 = P15_27610; ({ const Value t48906[] = {Value(a2_27649), Value(4.75), Value(1.1), Value(1.25), ({ const Value t48907[] = {K2_27609, ({ const Value t48908[] = {Value((12.0 + e_27648))}; call(r4_27611, undefined, t48908, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48907, uint32_t(2)); })}; invoke(t48905, NM(476), SITE(30898), t48906, uint32_t(5)); }); });
if (big4_27623) {
(void)({ const Value t48909 = P15_27610; ({ const Value t48910[] = {listed({listed({listed({Value((a2_27649 + 0.55)), Value(4.75)}), listed({Value((a2_27649 + 0.55)), Value(6.0)})})}), ({ const Value t48911[] = {pale2_27622}; call(mat5_27612, undefined, t48911, uint32_t(1)); }), Value(0.9)}; invoke(t48909, NM(210), SITE(30899), t48910, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48912 = P15_27610; ({ const Value t48913[] = {listed({listed({Value((-0.2)), Value(H7_27642)}), listed({Value((-0.2)), Value((H7_27642 + 0.5))}), listed({Value((num(w_27618) * 0.3)), Value((H7_27642 + 0.5))}), listed({Value((num(w_27618) * 0.35)), Value((H7_27642 + 1.1))}), listed({Value((num(w_27618) * 0.65)), Value((H7_27642 + 1.1))}), listed({Value((num(w_27618) * 0.7)), Value((H7_27642 + 0.5))}), listed({add(w_27618, Value(0.2)), Value((H7_27642 + 0.5))}), listed({add(w_27618, Value(0.2)), Value(H7_27642)})}), ({ const Value t48914[] = {q22_27621}; call(mat5_27612, undefined, t48914, uint32_t(1)); })}; invoke(t48912, NM(562), SITE(30900), t48913, uint32_t(2)); }); });
if (big4_27623) {
(void)({ const Value t48915 = P15_27610; ({ const Value t48916[] = {glue({Value((1950.0 + double(i32((num(({ const Value t48917[] = {Value(6.0)}; call(r4_27611, undefined, t48917, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27618) / 2.0)), Value((H7_27642 + 0.4)), Value(0.5), ({ const Value t48918 = K2_27609; ({ const Value t48919[] = {(f3055(q22_27621) ? G.WHITE13_3135 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t48918, NM(555), SITE(30901), t48919, uint32_t(2)); }); })}; invoke(t48915, NM(39), SITE(30902), t48916, uint32_t(5)); }); });
}
}
} else {
if (less(u_27619, Value(0.72), 0)) {
{
double H7_27650 = 4.3;
(void)({ const Value t48920 = P15_27610; ({ const Value t48921[] = {Value(0.0), Value(0.1), w_27618, Value(H7_27650), ({ const Value t48922[] = {q2_27620}; call(mat5_27612, undefined, t48922, uint32_t(1)); })}; invoke(t48920, NM(476), SITE(30903), t48921, uint32_t(5)); }); });
{ double e_27651 = 0.0;
for (; (e_27651 < 2.0); (e_27651 = (e_27651 + 1.0))) {
{
(void)({ double t48924 = ((num(w_27618) * (e_27651 + 0.16)) / 2.0); double t48925 = ((num(w_27618) / 2.0) * 0.68); f3057(t48924, t48925, 2.2, e_27651, P15_27610, K2_27609, L5_27617, r4_27611, big4_27623, mat5_27612, q22_27621, i_27613); });
}
} }
(void)({ const Value t48926 = P15_27610; ({ const Value t48927[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27618, Value(3.3)}), listed({add(w_27618, Value(0.5)), Value(2.7)})}), ({ const Value t48928[] = {({ Value t48930 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t48930, double(i32((num(({ const Value t48929[] = {Value(5.0)}; call(r4_27611, undefined, t48929, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27612, undefined, t48928, uint32_t(1)); })}; invoke(t48926, NM(562), SITE(30904), t48927, uint32_t(2)); }); });
if (big4_27623) {
(void)({ const Value t48931 = P15_27610; ({ const Value t48932[] = {({ const Value t48933 = global(NM(122), SITE(30905)); ({ const Value t48934[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3062, "", 2, {w_27618}, 2))}; invoke(t48933, NM(123), SITE(30906), t48934, uint32_t(2)); }); }), ({ const Value t48935 = K2_27609; ({ const Value t48936[] = {G.BLACK11_3136, Value(0.14)}; invoke(t48935, NM(555), SITE(30907), t48936, uint32_t(2)); }); }), Value(0.7)}; invoke(t48931, NM(210), SITE(30908), t48932, uint32_t(3)); }); });
}
(void)({ const Value t48937 = P15_27610; ({ const Value t48938[] = {({ const Value t48939 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48940[] = {Value(function(w3063, "", 1, {w_27618}, 2))}; invoke(t48939, NM(16), SITE(30909), t48940, uint32_t(1)); }); }), ({ const Value t48941[] = {mat5_27612}; call(G.S_wood_3160, undefined, t48941, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27610, NM(302), SITE(30910))))))}; invoke(t48937, NM(210), SITE(30911), t48938, uint32_t(3)); }); });
(void)({ const Value t48942 = P15_27610; ({ const Value t48943[] = {Value((-0.1)), Value(3.3), add(w_27618, Value(0.2)), Value(1.4), ({ const Value t48944[] = {q22_27621}; call(mat5_27612, undefined, t48944, uint32_t(1)); })}; invoke(t48942, NM(476), SITE(30912), t48943, uint32_t(5)); }); });
(void)({ double t48945 = (num(w_27618) / 2.0); f3056(name_27625, t48945, 3.62, 0.8, q22_27621, (num(w_27618) * 0.92), P15_27610, K2_27609, L5_27617); });
}
} else {
if (less(u_27619, Value(0.86), 0)) {
{
double H7_27655 = 3.4;
(void)({ const Value t48946 = P15_27610; ({ const Value t48947[] = {Value(0.0), Value(0.1), w_27618, Value(H7_27655), ({ const Value t48948[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27612, undefined, t48948, uint32_t(1)); })}; invoke(t48946, NM(476), SITE(30913), t48947, uint32_t(5)); }); });
(void)({ double t48949 = (num(w_27618) * 0.1); f3057(t48949, (num(w_27618) * 0.34), 2.3, 0.0, P15_27610, K2_27609, L5_27617, r4_27611, big4_27623, mat5_27612, q22_27621, i_27613); });
(void)({ double t48950 = (num(w_27618) * 0.56); f3057(t48950, (num(w_27618) * 0.34), 2.3, 1.0, P15_27610, K2_27609, L5_27617, r4_27611, big4_27623, mat5_27612, q22_27621, i_27613); });
(void)({ const Value t48951 = P15_27610; ({ const Value t48952[] = {Value((-0.2)), Value(H7_27655), add(w_27618, Value(0.4)), Value(0.3), ({ const Value t48953[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27612, undefined, t48953, uint32_t(1)); })}; invoke(t48951, NM(476), SITE(30914), t48952, uint32_t(5)); }); });
(void)({ const Value t48954 = P15_27610; ({ const Value t48955[] = {({ const Value t48956 = global(NM(122), SITE(30915)); ({ const Value t48957[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3064, "", 2, {w_27618, Value(H7_27655)}, 2))}; invoke(t48956, NM(123), SITE(30916), t48957, uint32_t(2)); }); }), ({ const Value t48958[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27612, undefined, t48958, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27610, NM(302), SITE(30917))))))}; invoke(t48954, NM(210), SITE(30918), t48955, uint32_t(3)); }); });
if (big4_27623) {
(void)({ const Value t48959 = P15_27610; ({ const Value t48960[] = {({ const Value t48961 = global(NM(122), SITE(30919)); ({ const Value t48962[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3065, "", 2, {w_27618, Value(H7_27655)}, 2))}; invoke(t48961, NM(123), SITE(30920), t48962, uint32_t(2)); }); }), ({ const Value t48963 = K2_27609; ({ const Value t48964[] = {({ const Value t48965 = L5_27617; ({ const Value t48966[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t48965, NM(193), SITE(30921), t48966, uint32_t(1)); }); }), Value(0.7)}; invoke(t48963, NM(555), SITE(30922), t48964, uint32_t(2)); }); }), Value(0.8)}; invoke(t48959, NM(210), SITE(30923), t48960, uint32_t(3)); }); });
}
{ double e_27660 = 0.0;
for (; (e_27660 < 3.0); (e_27660 = (e_27660 + 1.0))) {
(void)({ const Value t48968 = P15_27610; ({ const Value t48969[] = {Value(({ double t48970 = (num(w_27618) * 0.08); (t48970 + (e_27660 * 1.3)); })), Value((H7_27655 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27660))), ({ const Value t48971[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27612, undefined, t48971, uint32_t(1)); })}; invoke(t48968, NM(476), SITE(30924), t48969, uint32_t(5)); }); });
} }
(void)({ const Value t48972 = P15_27610; ({ const Value t48973[] = {Value((num(w_27618) * 0.2)), Value(2.7), Value((num(w_27618) * 0.6)), Value(0.6), ({ const Value t48974[] = {pale2_27622}; call(mat5_27612, undefined, t48974, uint32_t(1)); })}; invoke(t48972, NM(476), SITE(30925), t48973, uint32_t(5)); }); });
(void)({ double t48975 = (num(w_27618) / 2.0); f3056(name_27625, t48975, 2.84, 0.42, pale2_27622, (num(w_27618) * 0.56), P15_27610, K2_27609, L5_27617); });
}
} else {
{
(void)({ Value t48980 = (less(({ const Value t48976[] = {Value(7.0)}; call(r4_27611, undefined, t48976, uint32_t(1)); }), Value(0.5), 0) ? TX(2176) : TX(2175)); Value t48981 = add(X_27615, Value((num(w_27618) / 2.0))); double t48982 = (7.0 + (2.4 * num(({ const Value t48977[] = {Value(8.0)}; call(r4_27611, undefined, t48977, uint32_t(1)); })))); Value t48983 = ({ 0.0; undefined; }); f2979(K2_27609, t48980, t48981, Value(60.4), Value(t48982), i_27613, mat5_27612, t48983, ({ const Value t48978 = P15_27610; ({ const Value t48979[] = {Value(0.0)}; invoke(t48978, NM(560), SITE(30926), t48979, uint32_t(1)); }); })); });
(void)({ const Value t48984[] = {K2_27609, ({ const Value t48985[] = {K2_27609, i_27613, Value((-2.0))}; call(G.day10_3080, undefined, t48985, uint32_t(3)); }), Value(function(w3066, "", 0, {K2_27609, X_27615, i_27613}, 2))}; call(G.show_3082, undefined, t48984, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3054(const Call& c) { (void)c;  return Value(f3054(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 100383
Value w3060(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0];  Value a2_27645 = c[0]; 
return listed({listed({Value((num(a2_27645) * num(w_27618))), Value(0.1)}), listed({Value((num(a2_27645) * num(w_27618))), Value(3.05)})});
}
// function 113877
Value w3365(const Call& c) { (void)c;     Value __30438 = c[0]; Value e_30439 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30439) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30439) * 4.0))), Value(5.1)})});
}
// visit3 115057
Value f3377(Value s2_30540, Value v_30541, Value len3_30542, bool own9_30543, Value o_30544, Box* A3_30497, Value n3_30506, Value q2_30503, Box* S44_30504, Value held6_30509, Value eager_30507, Value mine7_30508, Value under13_30511, Value asks_30510) { Globals& G = *now_; 
double h4_30545 = (num(len3_30542) / 2.0); double u2_30546 = std::fabs(num(v_30541)); Value far8_30547 = (own9_30543 ? ({ const Value t55524[] = {Value(u2_30546), Value(({ Value t55526 = get(A3_30497->v, NM(60), SITE(34604)); (num(t55526) * Jsign(num(({ const Value t55525 = v_30541; truthy(t55525) ? t55525 : Value(1.0); })))); }))}; call(G.reach5_3598, undefined, t55524, uint32_t(2)); }) : Value((((u2_30546 * 2.3) + ((u2_30546 * u2_30546) / 16.0)) + 17.0)));
{ double k_30548 = 0.0;
for (; less(Value(k_30548), n3_30506, 0); (k_30548 = (k_30548 + 1.0))) {
{
double d_30549 = (num(({ Value t55528 = get(q2_30503, NM(1710), SITE(34605)); element(t55528, k_30548); })) - num(s2_30540)); bool slow5_30550 = (u2_30546 < 0.7); Value dirs_30551 = (own9_30543 ? (slow5_30550 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30541)))})) : listed({get(o_30544, NM(370), SITE(34606))}));
if ((std::fabs(d_30549) < (h4_30545 + ((own9_30543 || (((d_30549 * num(get(o_30544, NM(370), SITE(34607)))) < 0.0) && less(({ Value t55529 = get(S44_30504->v, NM(171), SITE(34608)); element(t55529, k_30548); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55530 = 1.0; put(held6_30509, Value(k_30548), Value(t55530)); t55530; });
(void)({ const double t55531 = 0.0; put(eager_30507, Value(k_30548), Value(t55531)); t55531; });
if (own9_30543) {
(void)({ const double t55532 = 1.0; put(mine7_30508, Value(k_30548), Value(t55532)); t55532; });
} else {
(void)({ const Value t55533 = element(under13_30511, k_30548); ({ const Value t55534[] = {o_30544}; invoke(t55533, NM(307), SITE(34609), t55534, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55535(dirs_30551); t55535.next();) { Value g_30553 = t55535.now();
{
double x_30554 = ((d_30549 * num(g_30553)) - h4_30545);
if (((x_30554 > 0.0) && less(Value(x_30554), (slow5_30550 ? Value((own9_30543 ? 9.0 : 22.0)) : far8_30547), 0))) {
{
double t_30555 = (own9_30543 ? (x_30554 / Jmax((u2_30546 + (Jmax(0.0, num(get(A3_30497->v, NM(60), SITE(34610)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30546 * u2_30546) + (5.0 * x_30554))) - u2_30546) / 2.5));
if (own9_30543) {
{
(void)({ const double t55536 = 1.0; put(mine7_30508, Value(k_30548), Value(t55536)); t55536; });
(void)({ double t55538 = k_30548; ({ const double t55537 = Jmin(num(element(eager_30507, k_30548)), t_30555); put(eager_30507, Value(t55538), Value(t55537)); t55537; }); });
}
} else {
(void)({ const Value t55539 = asks_30510; ({ const Value t55540[] = {listed({Value(t_30555), Value(k_30548), o_30544})}; invoke(t55539, NM(2), SITE(34611), t55540, uint32_t(1)); }); });
}
}
}
}
}
double past_30552 = (std::fabs(d_30549) - h4_30545);
if (((own9_30543 && less(({ Value t55541 = get(S44_30504->v, NM(171), SITE(34612)); element(t55541, k_30548); }), Value(0.5), 1)) && ((past_30552 < 2.6) || ((u2_30546 < 2.0) && (past_30552 < 5.0))))) {
{
(void)({ const double t55542 = 1.0; put(mine7_30508, Value(k_30548), Value(t55542)); t55542; });
(void)({ double t55544 = k_30548; ({ const double t55543 = Jmin(num(element(eager_30507, k_30548)), 2.0); put(eager_30507, Value(t55544), Value(t55543)); t55543; }); });
}
}
}
} }
return undefined;
}
// function 115156
Value w3389(const Call& c) { (void)c;   const Value q2_30503 = c.fn->held_()[0]; Box* k_30596 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30597 = c[0]; 
double x_30598 = ({ double t55572 = ({ double t55571 = ({ Value t55570 = ({ Value t55569 = get(q2_30503, NM(1710), SITE(34642)); element(t55569, k_30596->v); }); (num(t55570) - num(get(o_30597, NM(103), SITE(34643)))); }); (t55571 * num(get(o_30597, NM(370), SITE(34644)))); }); (t55572 - (num(get(o_30597, NM(85), SITE(34645))) / 2.0)); });
return Value(((x_30598 < (10.0 + (({ Value t55573 = get(o_30597, NM(296), SITE(34646)); (num(t55573) * num(get(o_30597, NM(296), SITE(34647)))); }) / 5.0))) && (x_30598 > ((-num(get(o_30597, NM(85), SITE(34648)))) - 2.0))));
}
// make6 115532
Value f3396(double n3_30664, double W9_30661, double H7_30662, Value q2_30658, Value lo_30654, Value paint4_30657) { Globals& G = *now_; 
Value el2_30665 = ({ const Value t55625 = global(NM(5), SITE(34680)); ({ const Value t55626[] = {TX(19)}; invoke(t55625, NM(41), SITE(34681), t55626, uint32_t(1)); }); });
(void)({ const double t55627 = W9_30661; set(el2_30665, NM(29), Value(t55627), SITE(34682)); t55627; });
(void)({ const double t55628 = H7_30662; set(el2_30665, NM(42), Value(t55628), SITE(34683)); t55628; });
Value c2_30666 = ({ const Value t55629 = el2_30665; ({ const Value t55630[] = {TX(20)}; invoke(t55629, NM(43), SITE(34684), t55630, uint32_t(1)); }); });
if (!truthy(c2_30666)) {
return null;
}
(void)({ const Value t55631 = c2_30666; ({ const Value t55632[] = {q2_30658, Value(0.0), Value(0.0), Value((-num(q2_30658))), Value((W9_30661 / 2.0)), Value(((H7_30662 - 1.0) + (num(lo_30654) * num(q2_30658))))}; invoke(t55631, NM(118), SITE(34685), t55632, uint32_t(6)); }); });
(void)({ const Value t55633[] = {({ const Value t55634[] = {c2_30666, Value(n3_30664), Value(({ double t55635 = (1.0 / num(q2_30658)); (t55635 * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3634, t55634, uint32_t(3)); })}; call(paint4_30657, undefined, t55633, uint32_t(1)); });
return el2_30665;
}
// lanterns 116626
Value f3408(Value K2_30730, Value Q6_30731, double z_30732) { Globals& G = *now_; 
const Value t55721 = K2_30730; needObject(t55721); Value c2_30733 = get(t55721, NM(186), SITE(34749)); double G_2_30734 = 11.0; double q2_30735 = ({ Value t55722 = add(Value(z_30732), get(K2_30730, NM(587), SITE(34750))); (num(t55722) / num(get(K2_30730, NM(116), SITE(34751)))); }); double x02_30736 = ({ Value t55726 = get(K2_30730, NM(103), SITE(34752)); (num(t55726) - (({ Value t55725 = ({ const Value t55723 = K2_30730; ({ const Value t55724[] = {get(K2_30730, NM(103), SITE(34753)), Value(z_30732)}; invoke(t55723, NM(592), SITE(34754), t55724, uint32_t(2)); }); }); (num(t55725) - num(get(get(K2_30730, NM(476), SITE(34755)), NM(7), SITE(34756)))); }) * q2_30735)); }); Value x12_30737 = ({ Value t55730 = get(K2_30730, NM(103), SITE(34757)); add(t55730, Value((({ Value t55729 = get(K2_30730, NM(595), SITE(34758)); (num(t55729) - num(({ const Value t55727 = K2_30730; ({ const Value t55728[] = {get(K2_30730, NM(103), SITE(34759)), Value(z_30732)}; invoke(t55727, NM(592), SITE(34760), t55728, uint32_t(2)); }); }))); }) * q2_30735))); }); double m3_30738 = (1.0 / q2_30735); Value C7_30739 = listed({G.WARM21_3624, G.ROSE_3626, G.AMBER_3628, G.TEAL_3627, G.WARM21_3624});
{ double i_30740 = std::floor((x02_30736 / G_2_30734));
for (; ({ double t55732 = i_30740; (t55732 <= std::ceil((num(x12_30737) / G_2_30734))); }); (i_30740 = (i_30740 + 1.0))) {
{
double a2_30741 = (i_30740 * G_2_30734); double b_30742 = (a2_30741 + G_2_30734);
if ((less(Value(a2_30741), add(({ const Value t55733 = Q6_30731; ({ const Value t55734[] = {Value(z_30732)}; invoke(t55733, NM(60), SITE(34761), t55734, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30742 > (num(({ const Value t55735 = Q6_30731; ({ const Value t55736[] = {Value(z_30732)}; invoke(t55735, NM(129), SITE(34762), t55736, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30743 = add(({ const Value t55737 = Q6_30731; ({ const Value t55738[] = {Value(a2_30741)}; invoke(t55737, NM(640), SITE(34763), t55738, uint32_t(1)); }); }), Value(0.3)); Value y_30744 = ({ const Value t55739 = K2_30730; ({ const Value t55740[] = {add(g_30743, Value(5.2)), Value(z_30732)}; invoke(t55739, NM(593), SITE(34764), t55740, uint32_t(2)); }); }); Value xa_30745 = ({ const Value t55741 = K2_30730; ({ const Value t55742[] = {Value(a2_30741), Value(z_30732)}; invoke(t55741, NM(592), SITE(34765), t55742, uint32_t(2)); }); }); Value xb_30746 = ({ const Value t55743 = K2_30730; ({ const Value t55744[] = {Value(b_30742), Value(z_30732)}; invoke(t55743, NM(592), SITE(34766), t55744, uint32_t(2)); }); });
(void)({ const Value t55749 = ({ const Value t55745 = K2_30730; ({ const Value t55746[] = {({ const Value t55747 = get(K2_30730, NM(207), SITE(34767)); ({ const Value t55748[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55747, NM(193), SITE(34768), t55748, uint32_t(1)); }); }), Value(0.9)}; invoke(t55745, NM(555), SITE(34769), t55746, uint32_t(2)); }); }); set(c2_30733, NM(289), t55749, SITE(34770)); t55749; });
(void)({ const double t55750 = Jmax(1.0, (0.09 * m3_30738)); set(c2_30733, NM(290), Value(t55750), SITE(34771)); t55750; });
(void)({ const Value t55751 = c2_30733; invoke(t55751, NM(119), SITE(34772), nullptr, uint32_t(0)); });
(void)({ const Value t55752 = c2_30733; ({ const Value t55753[] = {xa_30745, ({ const Value t55754 = K2_30730; ({ const Value t55755[] = {g_30743, Value(z_30732)}; invoke(t55754, NM(593), SITE(34773), t55755, uint32_t(2)); }); })}; invoke(t55752, NM(326), SITE(34774), t55753, uint32_t(2)); }); });
(void)({ const Value t55756 = c2_30733; ({ const Value t55757[] = {xa_30745, Value((num(y_30744) - (0.1 * m3_30738)))}; invoke(t55756, NM(276), SITE(34775), t55757, uint32_t(2)); }); });
(void)({ const Value t55758 = c2_30733; invoke(t55758, NM(291), SITE(34776), nullptr, uint32_t(0)); });
(void)({ const double t55759 = 0.8; set(c2_30733, NM(290), Value(t55759), SITE(34777)); t55759; });
(void)({ const Value t55760 = c2_30733; invoke(t55760, NM(119), SITE(34778), nullptr, uint32_t(0)); });
(void)({ const Value t55761 = c2_30733; ({ const Value t55762[] = {xa_30745, y_30744}; invoke(t55761, NM(326), SITE(34779), t55762, uint32_t(2)); }); });
(void)({ const Value t55763 = c2_30733; ({ const Value t55764[] = {Value((num(add(xa_30745, xb_30746)) / 2.0)), add(y_30744, Value((2.0 * m3_30738))), xb_30746, y_30744}; invoke(t55763, NM(327), SITE(34780), t55764, uint32_t(4)); }); });
(void)({ const Value t55765 = c2_30733; invoke(t55765, NM(291), SITE(34781), nullptr, uint32_t(0)); });
{ double k_30747 = 1.0;
for (; (k_30747 < 9.0); (k_30747 = (k_30747 + 1.0))) {
{
double u_30748 = (k_30747 / 9.0); Value x_30749 = ({ const Value t55767[] = {xa_30745, xb_30746, Value(u_30748)}; call(G.mix3_265, undefined, t55767, uint32_t(3)); }); Value Y_30750 = add(add(y_30744, Value(((((((4.0 * m3_30738) * u_30748) * (1.0 - u_30748)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30738))); Value l_30751 = element(C7_30739, ((Jmod(({ double t55769 = k_30747; (t55769 + (i_30740 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t55768 = k_30747; (t55768 + (i_30740 * 3.0)); })), 5.0)));
(void)({ const Value t55776 = ({ const Value t55770 = K2_30730; ({ const Value t55771[] = {({ const Value t55772 = K2_30730; ({ const Value t55773[] = {({ const Value t55774 = get(K2_30730, NM(207), SITE(34782)); ({ const Value t55775[] = {l_30751}; invoke(t55774, NM(193), SITE(34783), t55775, uint32_t(1)); }); }), l_30751, get(get(K2_30730, NM(207), SITE(34784)), NM(65), SITE(34785))}; invoke(t55772, NM(556), SITE(34786), t55773, uint32_t(3)); }); })}; invoke(t55770, NM(555), SITE(34787), t55771, uint32_t(1)); }); }); set(c2_30733, NM(27), t55776, SITE(34788)); t55776; });
(void)({ const Value t55777 = c2_30733; invoke(t55777, NM(119), SITE(34789), nullptr, uint32_t(0)); });
(void)({ const Value t55778 = c2_30733; ({ const Value t55779[] = {x_30749, Y_30750, Value(Jmax(1.0, (0.13 * m3_30738))), Value(0.0), Value(G.TAU48_3642)}; invoke(t55778, NM(275), SITE(34790), t55779, uint32_t(5)); }); });
(void)({ const Value t55780 = c2_30733; invoke(t55780, NM(204), SITE(34791), nullptr, uint32_t(0)); });
if (truthy(({ const bool t55781 = less(get(get(K2_30730, NM(207), SITE(34792)), NM(65), SITE(34793)), Value(0.1), 1); !t55781 ? Value(t55781) : Value(Jmod(k_30747, 2.0)); }))) {
(void)({ const Value t55782[] = {K2_30730, x_30749, Y_30750, Value((1.1 * m3_30738)), l_30751, Value((0.5 * num(get(get(K2_30730, NM(207), SITE(34794)), NM(65), SITE(34795)))))}; call(G.glow3_3175, undefined, t55782, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// r4 117002
Value f3439(double i_31018, Value id_31012) { Globals& G = *now_; 
return ({ const Value t56369[] = {id_31012, Value((7300.0 + i_31018))}; call(G.hash_268, undefined, t56369, uint32_t(2)); });
}
// function 117452
Value w3502(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31293 = c.fn->held_()[0]; const double X_31298 = num(c.fn->held_()[1]); const Value r4_31297 = c.fn->held_()[2];   
return ({ const Value t57055 = U2_31293; ({ const Value t57056[] = {TX(2326), Value(X_31298), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57057[] = {Value(1.0)}; call(r4_31297, undefined, t57057, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3641, NM(1741), SITE(35606))}; invoke(t57055, NM(1143), SITE(35607), t57056, uint32_t(7)); }); });
}
// y 117995
Value f3552(Value X_31675, Value K2_31661, Value Q6_31662, double z_31663) { 
return ({ const Value t58114 = K2_31661; ({ const Value t58115[] = {add(({ const Value t58116 = Q6_31662; ({ const Value t58117[] = {X_31675}; invoke(t58116, NM(640), SITE(36191), t58117, uint32_t(1)); }); }), Value(0.4)), Value(z_31663)}; invoke(t58114, NM(593), SITE(36192), t58115, uint32_t(2)); }); });
}
// X 118211
Value f3573(Value p_31825, Value K2_31795) { 
return ({ const Value t58539 = K2_31795; ({ const Value t58540[] = {element(p_31825, 0.0), element(p_31825, 1.0)}; invoke(t58539, NM(592), SITE(36480), t58540, uint32_t(2)); }); });
}
// edgeOf2 119435
Value f3662(Value K2_32504, Value q2_32505, Value S44_32506, double k_32507) { Globals& G = *now_; 
Value X_32508 = element(get(q2_32505, NM(1710), SITE(37273)), k_32507); Value o_32509 = element(get(S44_32506, NM(171), SITE(37274)), k_32507); double m3_32510 = ({ Value t59844 = get(K2_32504, NM(116), SITE(37275)); (num(t59844) / num(({ Value t59843 = G.Z0_3747; add(t59843, get(K2_32504, NM(587), SITE(37276))); }))); }); const Value t59846 = ({ const Value t59845[] = {K2_32504, X_32508}; call(G.quadOf_3775, undefined, t59845, uint32_t(2)); }); needObject(t59846); Value p_32511 = get(t59846, NM(124), SITE(37277)); Value P15_32512 = ({ Arr* t59847 = array(4); t59847->push(K2_32504); spread(t59847, ({ const Value t59848[] = {G.Z0_3747, Value(0.0)}; call(p_32511, undefined, t59848, uint32_t(2)); })); t59847->push(Value(m3_32510)); t59847->push(({ const Value t59849 = K2_32504; ({ const Value t59850[] = {G.BLACK18_3752, Value(0.7)}; invoke(t59849, NM(555), SITE(37278), t59850, uint32_t(2)); }); })); const Value t59847r = call(G.pen5_3174, undefined, t59847->a, uint32_t(t59847->n)); keep(t59847); t59847r; }); double up6_32513 = (G.HALF4_3750 * num(o_32509));
(void)({ const double t59851 = 0.9; set(get(K2_32504, NM(186), SITE(37279)), NM(290), Value(t59851), SITE(37280)); t59851; });
if (((G.HALF4_3750 - up6_32513) > 0.03)) {
(void)f3648(K2_32504, P15_32512, 0.0, (G.HALF4_3750 - up6_32513), 1.0);
}
if (({ double t59852 = (G.HALF4_3750 + up6_32513); (t59852 < G.H4_3749); })) {
(void)({ double t59854 = (G.HALF4_3750 + up6_32513); f3648(K2_32504, P15_32512, t59854, ({ double t59853 = G.H4_3749; Jmin(t59853, (G.GATE_3581 + up6_32513)); }), (-1.0)); });
}
return undefined;
}
// stands 119454
Value f3666(Value K2_32526, Value w_32527) { Globals& G = *now_; 
double m3_32528 = ({ Value t59876 = get(K2_32526, NM(116), SITE(37290)); (num(t59876) / num(({ Value t59875 = get(w_32527, NM(493), SITE(37291)); add(t59875, get(K2_32526, NM(587), SITE(37292))); }))); }); Value x_32529 = ({ const Value t59877 = K2_32526; ({ const Value t59878[] = {get(w_32527, NM(477), SITE(37293)), get(w_32527, NM(493), SITE(37294))}; invoke(t59877, NM(592), SITE(37295), t59878, uint32_t(2)); }); });
if ((less(x_32529, Value((num(get(get(K2_32526, NM(476), SITE(37296)), NM(7), SITE(37297))) - 20.0)), 0) || less(x_32529, add(get(K2_32526, NM(595), SITE(37298)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_32527, NM(880), SITE(37299)))) {
(void)({ Value t59885 = ({ const Value t59879 = K2_32526; ({ const Value t59880[] = {add(({ const Value t59881 = get(K2_32526, NM(500), SITE(37300)); ({ const Value t59882[] = {get(w_32527, NM(477), SITE(37301))}; invoke(t59881, NM(42), SITE(37302), t59882, uint32_t(1)); }); }), Value(0.22)), get(w_32527, NM(493), SITE(37303))}; invoke(t59879, NM(593), SITE(37304), t59880, uint32_t(2)); }); }); f3691(K2_32526, x_32529, t59885, m3_32528, made(SHAPE(593), {get(w_32527, NM(80), SITE(37305)), get(w_32527, NM(370), SITE(37306)), get(w_32527, NM(361), SITE(37307)), ({ const Value t59883 = K2_32526; ({ const Value t59884[] = {G.BLACK18_3752, Value(0.55)}; invoke(t59883, NM(555), SITE(37308), t59884, uint32_t(2)); }); }), Value(function(w3667, "tone", 1, {K2_32526}, 2))})); });
} else {
(void)({ Value t59887 = get(w_32527, NM(477), SITE(37309)); Value t59888 = get(w_32527, NM(493), SITE(37310)); f3441(K2_32526, t59887, t59888, ({ Obj* t59886 = object(7); copyInto(t59886, f3438(get(w_32527, NM(80), SITE(37311)))); copyInto(t59886, (truthy(get(w_32527, NM(455), SITE(37312))) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t59886, (truthy(get(w_32527, NM(281), SITE(37313))) ? made(SHAPE(595), {Value(4.0), TX(2377), TX(1777)}) : Value(0.0))); t59886->put(NM(370), get(w_32527, NM(370), SITE(37314))); t59886->put(NM(361), get(w_32527, NM(361), SITE(37315))); t59886->put(NM(80), Value(Jmod(num(get(w_32527, NM(80), SITE(37316))), 97.0))); t59886->put(NM(323), Value(0.8)); Value{t59886}; }), 0.22); });
}
return undefined;
}
// function 119545
Value w3678(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32594 = c.fn->held_()[0]; const Value time_32599 = c.fn->held_()[1]; const Value q2_32595 = c.fn->held_()[2]; const Value S44_32596 = c.fn->held_()[3]; const Value i_32597 = c.fn->held_()[4]; const Value k_32598 = c.fn->held_()[5];  Value c2_32600 = c[0]; 
return ({ Value t60006 = ({ const Value t60004[] = {c2_32600, w_32594, Value((std::floor((num(time_32599) * 10.0)) / 10.0))}; call(G.FAKE_3777, undefined, t60004, uint32_t(3)); }); Value t60007 = element(get(S44_32596, NM(124), SITE(37374)), i_32597); f3639(t60006, q2_32595, S44_32596, i_32597, k_32598, Value(0.0), Value(0.0), Value(0.0), 20.0, t60007, (truthy(get(q2_32595, NM(271), SITE(37376))) ? ({ const Value t60005[] = {element(get(S44_32596, NM(124), SITE(37375)), i_32597)}; call(G.tone_3758, undefined, t60005, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 120321
Value w3683(const Call& c) { (void)c;   const double N8_32630 = num(c.fn->held_()[0]); const Value a2_32624 = c.fn->held_()[1]; const Value b_32625 = c.fn->held_()[2]; const double H7_32629 = num(c.fn->held_()[3]);  Value __32633 = c[0]; Value q2_32634 = c[1]; 
double u_32635 = (num(q2_32634) / (N8_32630 - 1.0));
return listed({Value(({ double t60158 = (num(a2_32624) - 0.35); (t60158 + (((num(b_32625) - num(a2_32624)) + 0.7) * u_32635)); })), Value(((H7_32629 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32635) - 1.0)), 3.0))))});
}
// at19 120513
Value f3696(double X_32758, Value dx_32731, Value i0_32728, Value N8_32729) { Globals& G = *now_; 
return ({ const Value t60531[] = {Value(((X_32758 / num(dx_32731)) - num(i0_32728))), Value(0.0), Value((num(N8_32729) - 1.0))}; call(G.clamp4_264, undefined, t60531, uint32_t(3)); });
}
// function 122459
Value w3777(const Call& c) { (void)c;   const Value z_33305 = c.fn->held_()[0];  Value q2_33359 = c[0]; 
return listed({get(q2_33359, NM(103), SITE(38419)), Value((60.0 + (num(z_33305) * 0.14)))});
}
// function 122824
Value w3805(const Call& c) { (void)c;   const Value c2_33561 = c.fn->held_()[0];   
return ({ const Value t62106 = c2_33561; invoke(t62106, NM(204), SITE(38709), nullptr, uint32_t(0)); });
}
// function 123020
Value w3818(const Call& c) { (void)c;   const Value a2_33719 = c.fn->held_()[0]; const double w_33720 = num(c.fn->held_()[1]);  Value __33736 = c[0]; Value e_33737 = c[1]; 
return listed({listed({({ Value t62543 = add(a2_33719, Value(0.3)); add(t62543, Value(((num(e_33737) * w_33720) * 0.1))); }), Value(0.9)}), listed({({ Value t62544 = add(a2_33719, Value(0.3)); add(t62544, Value(((num(e_33737) * w_33720) * 0.1))); }), Value(2.25)})});
}
// r4 123102
Value f3826(double n3_33804, Value s2_33782) { Globals& G = *now_; 
return ({ const Value t62692[] = {s2_33782, Value(n3_33804), Value(31.0)}; call(G.hash_268, undefined, t62692, uint32_t(3)); });
}
// levelcrossing 124551
Value f3966(Value K2_34756, Value i_34757, Value T6_34758) { Globals& G = *now_; 
Value P15_34759 = ({ const Value t65227[] = {K2_34756, T6_34758}; call(G.at10_4012, undefined, t65227, uint32_t(2)); }); Value f3_34760 = ({ const Value t65228[] = {K2_34756}; call(G.near6_3171, undefined, t65228, uint32_t(1)); }); const Value t65229 = K2_34756; needObject(t65229); Value L5_34761 = get(t65229, NM(207), SITE(40105)); Value c2_34762 = get(t65229, NM(186), SITE(40106)); Value s2_34763 = get(i_34757, NM(492), SITE(40107)); Value z2_34764 = add(get(i_34757, NM(493), SITE(40108)), Value(7.0)); double m22_34765 = ({ Value t65230 = get(K2_34756, NM(116), SITE(40109)); (num(t65230) / num(add(z2_34764, get(K2_34756, NM(587), SITE(40110))))); }); Value Q6_34766 = ({ const Value t65231[] = {K2_34756, ({ const Value t65232 = K2_34756; ({ const Value t65233[] = {get(i_34757, NM(103), SITE(40111)), z2_34764}; invoke(t65232, NM(592), SITE(40112), t65233, uint32_t(2)); }); }), Value(({ Value t65234 = get(T6_34758, NM(8), SITE(40113)); (num(t65234) - ((0.4 * num(get(T6_34758, NM(302), SITE(40114)))) * 1.0)); })), Value(m22_34765), get(T6_34758, NM(49), SITE(40115))}; call(G.pen6_3895, undefined, t65231, uint32_t(5)); }); const Value t65236 = ({ const Value t65235[] = {i_34757, get(K2_34756, NM(502), SITE(40116))}; call(G.gateAt_1105, undefined, t65235, uint32_t(2)); }); needObject(t65236); Value t_34767 = get(t65236, NM(174), SITE(40117)); Value on14_34768 = get(t65236, NM(220), SITE(40118)); double dir_34769 = (truthy(double(i32(num(s2_34763)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34770 = 17.0; double x_34771 = (((num(t_34767) - 20.0) * v_34770) * dir_34769); double low9_34772 = ({ Value t65239 = ({ const Value t65237[] = {t_34767, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65237, uint32_t(3)); }); (num(t65239) * (1.0 - num(({ const Value t65238[] = {t_34767, Value((20.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40119)), Value(60.0))) / v_34770))), Value((23.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40120)), Value(60.0))) / v_34770)))}; call(G.ease_267, undefined, t65238, uint32_t(3)); })))); });
(void)({ const Value t65240 = P15_34759; ({ const Value t65241[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65242[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34760, undefined, t65242, uint32_t(1)); }), Value(false)}; invoke(t65240, NM(562), SITE(40121), t65241, uint32_t(3)); }); });
(void)({ const Value t65243 = P15_34759; ({ const Value t65244[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65245[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34760, undefined, t65245, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34759, NM(302), SITE(40122))))))}; invoke(t65243, NM(210), SITE(40123), t65244, uint32_t(3)); }); });
(void)({ const Value t65246 = P15_34759; ({ const Value t65247[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65248[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34760, undefined, t65248, uint32_t(1)); }), Value(false)}; invoke(t65246, NM(562), SITE(40124), t65247, uint32_t(3)); }); });
(void)({ const Value t65249 = P15_34759; ({ const Value t65250[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65251[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34760, undefined, t65251, uint32_t(1)); }), Value(false)}; invoke(t65249, NM(562), SITE(40125), t65250, uint32_t(3)); }); });
{
Value l_34774 = Value(array());
{ double e_34775 = 0.0;
for (; (e_34775 < 150.0); (e_34775 = (e_34775 + 1.0))) {
{
double a2_34776 = ((-60.0) + (e_34775 * 0.8));
if ((std::fabs(a2_34776) > 4.8)) {
(void)({ const Value t65253 = l_34774; ({ const Value t65254[] = {listed({listed({Value(a2_34776), Value(0.5)}), listed({Value((a2_34776 - (0.04 * Jsign(a2_34776)))), Value(0.02)})})}; invoke(t65253, NM(2), SITE(40126), t65254, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65255 = P15_34759; ({ const Value t65256[] = {l_34774, ({ const Value t65257[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34760, undefined, t65257, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34759, NM(302), SITE(40127))))))}; invoke(t65255, NM(210), SITE(40128), t65256, uint32_t(3)); }); });
}
(void)({ const Value t65258 = P15_34759; ({ const Value t65259[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65260[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34760, undefined, t65260, uint32_t(1)); }), Value(false)}; invoke(t65258, NM(562), SITE(40129), t65259, uint32_t(3)); }); });
(void)({ const Value t65261 = P15_34759; ({ const Value t65262[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65263[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34760, undefined, t65263, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34759, NM(302), SITE(40130))))))}; invoke(t65261, NM(210), SITE(40131), t65262, uint32_t(3)); }); });
if ((std::fabs(x_34771) < 160.0)) {
{ double e_34777 = 0.0;
for (; (e_34777 < 4.0); (e_34777 = (e_34777 + 1.0))) {
(void)({ double t65266 = (x_34771 - ((dir_34769 * e_34777) * 20.2)); bool t65267 = (e_34777 == 0.0); bool t65268 = (e_34777 == 3.0); f3968(K2_34756, Q6_34766, t65266, dir_34769, t65267, t65268, ({ const Value t65265[] = {s2_34763, Value(4.0)}; call(G.mod2_3958, undefined, t65265, uint32_t(2)); })); });
} }
}
Value poles3_34773 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65269 = P15_34759; ({ const Value t65270[] = {({ Arr* t65271 = array(3); spread(t65271, ({ const Value t65272 = poles3_34773; ({ const Value t65273[] = {Value(function(w3967, "", 1, {}, 2))}; invoke(t65272, NM(16), SITE(40132), t65273, uint32_t(1)); }); })); t65271->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65271->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65271}; }), ({ const Value t65274[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34760, undefined, t65274, uint32_t(1)); }), Value(1.0)}; invoke(t65269, NM(210), SITE(40133), t65270, uint32_t(3)); }); });
for (Walk t65275(listed({Value((-1.0)), Value(1.0)})); t65275.next();) { Value d_34779 = t65275.now();
{
double a2_34780 = (num(d_34779) * 5.4);
(void)({ const Value t65276 = P15_34759; ({ const Value t65277[] = {Value((a2_34780 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65278[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34760, undefined, t65278, uint32_t(1)); })}; invoke(t65276, NM(476), SITE(40134), t65277, uint32_t(5)); }); });
{ double e_34787 = 0.0;
for (; (e_34787 < 4.0); (e_34787 = (e_34787 + 1.0))) {
(void)({ const Value t65280 = P15_34759; ({ const Value t65281[] = {Value((a2_34780 - 0.09)), Value((0.4 + (e_34787 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65282[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34760, undefined, t65282, uint32_t(1)); }), Value(false)}; invoke(t65280, NM(476), SITE(40135), t65281, uint32_t(6)); }); });
} }
(void)({ const Value t65283 = P15_34759; ({ const Value t65284[] = {listed({listed({listed({Value((a2_34780 - 0.8)), Value(4.4)}), listed({Value((a2_34780 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34780 - 0.8)), Value(3.4)}), listed({Value((a2_34780 + 0.8)), Value(4.4)})})}), ({ const Value t65285[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34760, undefined, t65285, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34759, NM(302), SITE(40136))))))}; invoke(t65283, NM(210), SITE(40137), t65284, uint32_t(3)); }); });
(void)({ const Value t65286 = P15_34759; ({ const Value t65287[] = {Value((a2_34780 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65288[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34760, undefined, t65288, uint32_t(1)); })}; invoke(t65286, NM(476), SITE(40138), t65287, uint32_t(5)); }); });
for (Walk t65289(listed({Value((-0.5)), Value(0.5)})); t65289.next();) { Value u_34788 = t65289.now();
{
Value hot3_34789 = ({ const Value t65291 = on14_34768; !truthy(t65291) ? t65291 : Value(({ double t65290 = double(i32(std::floor((num(get(K2_34756, NM(502), SITE(40139))) * 1.7))) & i32(1.0)); (t65290 == (less(u_34788, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65292 = P15_34759; ({ const Value t65293[] = {add(Value(a2_34780), u_34788), Value(2.75), Value(0.18), (truthy(hot3_34789) ? ({ const Value t65294 = K2_34756; ({ const Value t65295[] = {G.RED17_3888}; invoke(t65294, NM(555), SITE(40140), t65295, uint32_t(1)); }); }) : ({ const Value t65296[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34760, undefined, t65296, uint32_t(1)); })), Value(false)}; invoke(t65292, NM(349), SITE(40141), t65293, uint32_t(5)); }); });
if (truthy(hot3_34789)) {
(void)({ const Value t65297[] = {K2_34756, ({ const Value t65298 = P15_34759; ({ const Value t65299[] = {add(Value(a2_34780), u_34788)}; invoke(t65298, NM(477), SITE(40142), t65299, uint32_t(1)); }); }), ({ const Value t65300 = P15_34759; ({ const Value t65301[] = {Value(2.75)}; invoke(t65300, NM(560), SITE(40143), t65301, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34759, NM(302), SITE(40144))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t65297, uint32_t(6)); });
}
}
}
double an2_34781 = ((1.0 - low9_34772) * 1.45); double L__34782 = 4.8; double px3_34783 = (a2_34780 - (num(d_34779) * 0.1)); double ex_34784 = (px3_34783 - ((num(d_34779) * L__34782) * std::cos(an2_34781))); double ey_34785 = (1.0 + (L__34782 * std::sin(an2_34781)));
(void)({ const Value t65302 = P15_34759; ({ const Value t65303[] = {listed({listed({listed({Value(px3_34783), Value(1.0)}), listed({Value(ex_34784), Value(ey_34785)})})}), ({ const Value t65304[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34760, undefined, t65304, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34759, NM(302), SITE(40145))))))}; invoke(t65302, NM(210), SITE(40146), t65303, uint32_t(3)); }); });
Value l_34786 = Value(array());
{ double e_34790 = 0.0;
for (; (e_34790 < 5.0); (e_34790 = (e_34790 + 1.0))) {
(void)({ const Value t65306 = l_34786; ({ const Value t65307[] = {listed({listed({({ const Value t65308[] = {Value(px3_34783), Value(ex_34784), Value(((e_34790 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65308, uint32_t(3)); }), ({ const Value t65309[] = {Value(1.0), Value(ey_34785), Value(((e_34790 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65309, uint32_t(3)); })}), listed({({ const Value t65310[] = {Value(px3_34783), Value(ex_34784), Value(((e_34790 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65310, uint32_t(3)); }), ({ const Value t65311[] = {Value(1.0), Value(ey_34785), Value(((e_34790 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65311, uint32_t(3)); })})})}; invoke(t65306, NM(2), SITE(40147), t65307, uint32_t(1)); }); });
} }
(void)({ const Value t65312 = P15_34759; ({ const Value t65313[] = {l_34786, ({ const Value t65314[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34760, undefined, t65314, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34759, NM(302), SITE(40148))))))}; invoke(t65312, NM(210), SITE(40149), t65313, uint32_t(3)); }); });
}
}
(void)({ const Value t65315 = P15_34759; ({ const Value t65316[] = {TX(2532), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65315, NM(39), SITE(40150), t65316, uint32_t(5)); }); });
if (truthy(({ const Value t65319 = on14_34768; !truthy(t65319) ? t65319 : Value(less(({ const Value t65317 = T6_34758; ({ const Value t65318[] = {Value(6.0)}; invoke(t65317, NM(61), SITE(40151), t65318, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65320[] = {K2_34756, add(get(i_34757, NM(103), SITE(40152)), Value(3.0)), Value((num(get(i_34757, NM(493), SITE(40153))) - 1.0)), Value(2.0), s2_34763, Value(3.0)}; call(G.crowd3_4014, undefined, t65320, uint32_t(6)); });
(void)G.goes_4016;
}
}
return undefined;
}
Value w3966(const Call& c) { (void)c;  return Value(f3966(c[0], c[1], c[2])); }
// plot2 129028
Value f4026(Value sc_35317, Value X_35318, Value n3_35319, Value side8_35320) { Globals& G = *now_; 
Value w_35321 = get(sc_35317, NM(4), SITE(40892)); Value id_35322 = get(get(w_35321, NM(104), SITE(40893)), NM(80), SITE(40894)); Value T6_35323 = element(G.PLOTS_4163, id_35322); Value W9_35324 = ({ Value t66662; t66662 = ({ const Value t66663 = T6_35323; if (t66663.none()) goto L66661; element(t66663, element(G.Z4_4160, n3_35319)); }); L66661: t66662; });
if (((!truthy(W9_35324) || less(element(G.Z4_4160, n3_35319), Value(900.0), 1)) || less(({ const Value t66664 = w_35321; ({ const Value t66665[] = {X_35318, Value(function(w4027, "", 1, {}, 2))}; invoke(t66664, NM(267), SITE(40895), t66665, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35325 = equal(id_35322, TX(509)); double k_35326 = (less(side8_35320, Value(0.0), 1) ? G.OTHER2_4161 : 0.0); Value sd_35327 = get(w_35321, NM(492), SITE(40896));
Box* i_35328 = box(Value(std::floor((num(X_35318) / num(W9_35324)))));
if (less(({ const Value t66666[] = {w_35321, i_35328->v, W9_35324, n3_35319, Value(asia2_35325), Value(k_35326)}; call(G.cross3_4167, undefined, t66666, uint32_t(6)); }), X_35318, 1)) {
(i_35328->v = Value((num(i_35328->v) - 1.0)));
}

Value a2_35330 = ({ const Value t66667[] = {w_35321, i_35328->v, W9_35324, n3_35319, Value(asia2_35325), Value(k_35326)}; call(G.cross3_4167, undefined, t66667, uint32_t(6)); }); Value b_35331 = ({ const Value t66668[] = {w_35321, add(i_35328->v, Value(1.0)), W9_35324, n3_35319, Value(asia2_35325), Value(k_35326)}; call(G.cross3_4167, undefined, t66668, uint32_t(6)); });
if ((less(f4028(0.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319), Value((asia2_35325 ? 0.93 : 0.9)), 1) || less(({ const Value t66669 = get(sc_35317, NM(104), SITE(40897)); ({ const Value t66670[] = {X_35318, element(G.Z4_4160, n3_35319)}; invoke(t66669, NM(599), SITE(40898), t66670, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66674 = listOf(({ const Value t66671 = (asia2_35325 ? G.crop_7677 : G.crop2_3898); ({ const Value t66672[] = {({ Value t66673 = get(sc_35317, NM(614), SITE(40899)); add(t66673, Value(((num(f4028(1.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)) - 0.5) * (asia2_35325 ? 34.0 : 16.0)))); })}; call(t66671, undefined, t66672, uint32_t(1)); }); })); Value c2_35332 = element(t66674, 0.0); Value u_35333 = element(t66674, 1.0);
if ((!asia2_35325 && less(f4028(7.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319), Value(0.1), 0))) {
(void)(c2_35332 = TX(2386));
}
Value q2_35334 = (equal(c2_35332, TX(2386)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35332, TX(496)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35332, TX(50)) ? ({ const Value t66675[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35333))))}; call(G.mixc6_4162, undefined, t66675, uint32_t(3)); }) : (equal(c2_35332, TX(57)) ? (asia2_35325 ? ({ const Value t66676[] = {({ const Value t66677[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35333}; call(G.mixc6_4162, undefined, t66677, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4028(3.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)) * 0.5))}; call(G.mixc6_4162, undefined, t66676, uint32_t(3)); }) : ({ const Value t66678[] = {({ const Value t66679[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66680[] = {u_35333, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66680, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66679, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66682 = (num(({ const Value t66681[] = {u_35333, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66681, uint32_t(3)); })) * 0.7); (t66682 + (num(f4028(3.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)) * 0.12)); }))}; call(G.mixc6_4162, undefined, t66678, uint32_t(3)); })) : (equal(c2_35332, TX(2180)) ? (asia2_35325 ? ({ const Value t66683[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66684[] = {add(u_35333, Value((0.3 * (num(f4028(3.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66684, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66683, uint32_t(3)); }) : ({ const Value t66685[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66686[] = {add(u_35333, Value((0.3 * (num(f4028(3.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66686, uint32_t(3)); })}; call(G.mixc6_4162, undefined, t66685, uint32_t(3)); })) : (asia2_35325 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66687[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4028(4.0, sd_35327, asia2_35325, i_35328, k_35326, n3_35319)}; call(G.mixc6_4162, undefined, t66687, uint32_t(3)); })))))));
return listed({(equal(c2_35332, TX(57)) ? q2_35334 : (asia2_35325 ? ({ const Value t66688 = sc_35317; ({ const Value t66689[] = {f1150(q2_35334, undefined)}; invoke(t66688, NM(628), SITE(40900), t66689, uint32_t(1)); }); }) : f1150(q2_35334, undefined))), Value((equal(c2_35332, TX(496)) && less(get(sc_35317, NM(613), SITE(40901)), Value(0.35), 0))), a2_35330, b_35331});
}
// crops 129133
Value f4052(Value sc_35480, Value X_35481, Value z_35482, Value n3_35483, Value side8_35484) { Globals& G = *now_; 
Value P15_35485 = f2057(get(sc_35480, NM(4), SITE(40971)), X_35481, side8_35484);
if (truthy(({ const Value t66847 = P15_35485; !truthy(t66847) ? t66847 : Value(less(z_35482, ({ Value t66846 = ({ const Value t66845[] = {get(sc_35480, NM(4), SITE(40972)), X_35481, side8_35484}; call(G.tarAt_1498, undefined, t66845, uint32_t(3)); }); add(t66846, get(get(P15_35485, NM(1195), SITE(40973)), NM(428), SITE(40974))); }), 0)); }))) {
{
Value d_35490 = get(sc_35480, NM(614), SITE(40975)); Value cut3_35491 = ({ const Value t66848[] = {P15_35485, d_35490}; call(G.cutNow_2507, undefined, t66848, uint32_t(2)); });
return made(SHAPE(654), {(truthy(cut3_35491) ? ({ const Value t66849[] = {({ const Value t66850[] = {get(P15_35485, NM(83), SITE(40976)), d_35490}; call(G.floorOf_2506, undefined, t66850, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t66851 = P15_35485; ({ const Value t66852[] = {Value(5.0)}; invoke(t66851, NM(140), SITE(40977), t66852, uint32_t(1)); }); }))))}; call(G.mixc6_4162, undefined, t66849, uint32_t(3)); }) : ({ const Value t66853[] = {get(P15_35485, NM(83), SITE(40978)), d_35490}; call(G.floorOf_2506, undefined, t66853, uint32_t(2)); })), Value(1.0), get(P15_35485, NM(117), SITE(40979)), get(P15_35485, NM(61), SITE(40980)), Value(((num(add(get(P15_35485, NM(495), SITE(40981)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35486 = ({ Value t66854 = get(sc_35480, NM(4), SITE(40982)); f2062(t66854, X_35481, n3_35483, element(G.Z4_4160, n3_35483), side8_35484); });
if (truthy(({ const bool t66858 = !truthy(Q6_35486); t66858 ? Value(t66858) : ({ const Value t66857 = P15_35485; !truthy(t66857) ? t66857 : Value(less(z_35482, add(({ Value t66856 = ({ const Value t66855[] = {get(sc_35480, NM(4), SITE(40983)), X_35481, side8_35484}; call(G.tarAt_1498, undefined, t66855, uint32_t(3)); }); add(t66856, get(get(P15_35485, NM(1195), SITE(40984)), NM(428), SITE(40985))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35487 = ({ Value t66859 = get(Q6_35486, NM(83), SITE(40986)); f2061(t66859, get(sc_35480, NM(614), SITE(40987))); }); double on14_35488 = (equal(get(Q6_35486, NM(83), SITE(40991)), TX(2561)) ? (less(get(Q6_35486, NM(140), SITE(40988)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t66860 = (0.4 * num(get(F6_35487, NM(280), SITE(40989)))); (t66860 * num(get(F6_35487, NM(145), SITE(40990)))); }))); Value c2_35489 = ({ const Value t66861[] = {({ const Value t66862[] = {get(Q6_35486, NM(83), SITE(40992)), get(sc_35480, NM(614), SITE(40993))}; call(G.floorOf_2506, undefined, t66862, uint32_t(2)); }), get(F6_35487, NM(186), SITE(40994)), Value(on14_35488)}; call(G.mixc6_4162, undefined, t66861, uint32_t(3)); });
return (equal(get(Q6_35486, NM(83), SITE(41001)), TX(2561)) ? made(SHAPE(654), {c2_35489, Value(1.0), get(Q6_35486, NM(117), SITE(40995)), get(Q6_35486, NM(61), SITE(40996)), add(Value(((num(add(get(Q6_35486, NM(152), SITE(40997)), Value(50000.0))) * 64.0) + 53.0)), n3_35483)}) : made(SHAPE(655), {c2_35489, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4160, n3_35483)) / 60.0))), Value(1.0), get(Q6_35486, NM(117), SITE(40998)), get(Q6_35486, NM(61), SITE(40999)), add(Value(((num(add(get(Q6_35486, NM(152), SITE(41000)), Value(50000.0))) * 64.0) + 53.0)), n3_35483)}));
}
// function 129189
Value w4057(const Call& c) { (void)c;     Value v_35547 = c[0]; 
return Value((num(v_35547) * 1.04));
}
// drop 129320
double f4069(Value w_35656, Value land2_35657, Value X_35658, Value z_35659, Value side8_35660) { Globals& G = *now_; 
Value b_35661 = ({ const Value t67117[] = {w_35656, X_35658}; call(G.at12_4188, undefined, t67117, uint32_t(2)); });
if (!truthy(b_35661)) {
return 0.0;
}
double e_35662 = ({ double t67118 = (num(X_35658) - num(get(b_35661, NM(103), SITE(41157)))); Jmin(t67118, (num(get(b_35661, NM(101), SITE(41158))) - num(X_35658))); });
return ({ Value t67128 = ({ const Value t67119 = land2_35657; ({ const Value t67120[] = {X_35658, z_35659, side8_35660}; invoke(t67119, NM(599), SITE(41159), t67120, uint32_t(3)); }); }); Jmax(num(t67128), ((e_35662 < 2.0) ? 0.0 : ({ double t67127 = ({ Value t67125 = get(b_35661, NM(718), SITE(41160)); Jmin(num(t67125), ({ double t67124 = G.HEAD3_4186; (t67124 + (((e_35662 - 2.0) * 0.62) * (1.0 + ({ double t67123 = (0.55 * num(({ const Value t67121[] = {get(w_35656, NM(492), SITE(41161)), Value(2663.0), Value((num(X_35658) / 23.0)), Value(((num(side8_35660) * (num(z_35659) - 33.0)) / 9.0))}; call(G.noise2_270, undefined, t67121, uint32_t(4)); }))); (t67123 * num(({ const Value t67122[] = {Value(e_35662), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t67122, uint32_t(3)); }))); })))); })); }); (t67127 * (1.0 - num(({ const Value t67126[] = {Value(std::fabs((num(z_35659) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t67126, uint32_t(3)); })))); }))); });
}
// function 129715
Value w4130(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36099 = c[0]; 
return ({ const Value t67960 = get(e_36099, NM(1195), SITE(41791)); Value t67959 = get(t67960, NM(789), SITE(41789)); if (t67959.none()) { t67959 = ({ const Value t67961[] = {({ const Value t67962 = sc_36082; ({ const Value t67963[] = {({ const Value t67964[] = {get(get(e_36099, NM(1195), SITE(41792)), NM(186), SITE(41793)), get(get(e_36099, NM(1195), SITE(41794)), NM(619), SITE(41795)), Value(0.42)}; call(G.mixc7_4190, undefined, t67964, uint32_t(3)); }), Value(0.9)}; invoke(t67962, NM(584), SITE(41796), t67963, uint32_t(2)); }); }), get(get(e_36099, NM(1195), SITE(41797)), NM(259), SITE(41798))}; call(G.dim5_4191, undefined, t67961, uint32_t(2)); }); set(t67960, NM(789), t67959, SITE(41790)); } t67959; });
}
// function 130231
Value w4245(const Call& c) { (void)c;   const double X_36803 = num(c.fn->held_()[0]); const Value D11_36805 = c.fn->held_()[1];  Value q2_36820 = c[0]; 
return Value((((X_36803 > (num(get(q2_36820, NM(103), SITE(42635))) - 5.0)) && less(Value(X_36803), add(get(q2_36820, NM(101), SITE(42636)), Value(5.0)), 0)) && less(D11_36805, Value(30.0), 0)));
}
// face7 130995
Value f4329(Value l_37438, double d_37439, Value c3_37440, Value e_37434, Value a2_37420, Value dock_37417, Value L5_37415) { Globals& G = *now_; 
double o_37441 = ({ double t70060 = G.P13_4270; (t70060 + (num(e_37434) * d_37439)); }); Value g_37442 = ({ const Value t70061 = l_37438; ({ const Value t70062[] = {Value(function(w4330, "", 1, {a2_37420, dock_37417, Value(o_37441)}, 2))}; invoke(t70061, NM(16), SITE(43296), t70062, uint32_t(1)); }); });
(void)({ const Value t70063 = L5_37415; ({ Arr* t70064 = array(3); spread(t70064, (less(e_37434, Value(0.0), 0) ? listed({element(g_37442, 1.0), element(g_37442, 0.0), element(g_37442, 3.0), element(g_37442, 2.0)}) : g_37442)); t70064->push(c3_37440); t70064->push(Value(3.0)); const Value t70064r = invoke(t70063, NM(1749), SITE(43297), t70064->a, uint32_t(t70064->n)); keep(t70064); t70064r; }); });
return undefined;
}
// build4 131357
Value f4348(Value sc_37619, Value L5_37620, Value out10_37621, Value step5_37622, Value fine2_37623) { Globals& G = *now_; 
Value w_37624 = get(sc_37619, NM(4), SITE(43490)); Value S03_37625 = get(out10_37621, NM(103), SITE(43491)); Value S110_37626 = add(S03_37625, get(out10_37621, NM(85), SITE(43492)));
for (Walk t70357(get(out10_37621, NM(100), SITE(43493))); t70357.next();) { Value g_37627 = t70357.now();
{
if (((!equal(get(g_37627, NM(83), SITE(43494)), TX(62)) || less(get(g_37627, NM(101), SITE(43495)), S03_37625, 2)) || less(get(g_37627, NM(103), SITE(43496)), S110_37626, 3))) {
continue;
}
double a2_37628 = Jmax(num(get(g_37627, NM(103), SITE(43497))), num(S03_37625)); double b_37629 = Jmin(num(get(g_37627, NM(101), SITE(43498))), num(S110_37626)); Value l_37630 = listed({Value(a2_37628)});
{ Value s2_37639 = add(S03_37625, step5_37622);
for (; less(s2_37639, Value(b_37629), 0); (void)(s2_37639 = add(s2_37639, step5_37622))) {
if (less(s2_37639, Value((a2_37628 + 0.5)), 1)) {
(void)({ const Value t70359 = l_37630; ({ const Value t70360[] = {s2_37639}; invoke(t70359, NM(2), SITE(43499), t70360, uint32_t(1)); }); });
}
} }
(void)({ const Value t70361 = l_37630; ({ const Value t70362[] = {Value(b_37629)}; invoke(t70361, NM(2), SITE(43500), t70362, uint32_t(1)); }); });
Value C7_37631 = construct(global(NM(679), SITE(43501)), nullptr, uint32_t(0)); Value lo_37634 = Value(function(w4351, "lo", 1, {}, 2)); Value ro_37635 = Value(function(w4352, "ro", 1, {}, 2)); Value roof6_37637 = (less(get(sc_37619, NM(613), SITE(43502)), Value(0.2), 1) ? f4353(({ const Value t70363[] = {G.CON_4310, Value(0.9)}; call(G.dim7_4311, undefined, t70363, uint32_t(2)); }), sc_37619) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_37638 = ({ const Value t70364[] = {G.CON_4310, Value(0.42)}; call(G.dim7_4311, undefined, t70364, uint32_t(2)); });
{ double i_37648 = 0.0;
for (; ({ double t70366 = (i_37648 + 1.0); less(Value(t70366), lengthOf(l_37630, SITE(43503)), 0); }); (i_37648 = (i_37648 + 1.0))) {
{
Value p_37649 = f4349(element(l_37630, i_37648), C7_37631, sc_37619, out10_37621); Value q2_37650 = f4349(element(l_37630, (i_37648 + 1.0)), C7_37631, sc_37619, out10_37621);
(void)f4354(lo_37634, (-0.4), lo_37634, G.ROOF4_4307, shade10_37638, MISSING, L5_37620, p_37649, q2_37650, out10_37621);
(void)({ double t70368 = G.ROOF4_4307; double t70369 = G.ROOF4_4307; f4354(lo_37634, t70368, ro_37635, t70369, ({ const Value t70367[] = {G.CON_4310, Value(0.32)}; call(G.dim7_4311, undefined, t70367, uint32_t(2)); }), MISSING, L5_37620, p_37649, q2_37650, out10_37621); });
(void)({ double t70371 = G.ROOF4_4307; double t70372 = (G.ROOF4_4307 + 1.0); f4354(ro_37635, t70371, ro_37635, t70372, ({ const Value t70370[] = {G.CON_4310, Value(0.8)}; call(G.dim7_4311, undefined, t70370, uint32_t(2)); }), MISSING, L5_37620, p_37649, q2_37650, out10_37621); });
(void)({ Value t70373 = Value(function(w4355, "", 1, {ro_37635}, 2)); double t70374 = G.ROOF4_4307; Value t70375 = Value(function(w4356, "", 1, {ro_37635}, 2)); double t70376 = (G.ROOF4_4307 + 1.0); f4354(t70373, t70374, t70375, t70376, G.CON_4310, MISSING, L5_37620, p_37649, q2_37650, out10_37621); });
(void)({ double t70378 = G.ROOF4_4307; Value t70379 = Value(function(w4357, "", 1, {ro_37635}, 2)); double t70380 = G.ROOF4_4307; f4354(ro_37635, t70378, t70379, t70380, ({ const Value t70377[] = {G.CON_4310, Value(0.3)}; call(G.dim7_4311, undefined, t70377, uint32_t(2)); }), MISSING, L5_37620, p_37649, q2_37650, out10_37621); });
(void)({ Value t70381 = Value(function(w4358, "", 1, {ro_37635}, 2)); double t70382 = (G.ROOF4_4307 + 1.0); Value t70383 = Value(function(w4359, "", 1, {lo_37634}, 2)); double t70384 = (G.TOP5_4308 + 0.3); f4354(t70381, t70382, t70383, t70384, roof6_37637, (less(get(sc_37619, NM(613), SITE(43504)), Value(0.2), 1) ? 3.0 : 0.0), L5_37620, p_37649, q2_37650, out10_37621); });
(void)({ Value t70386 = Value(function(w4360, "", 1, {lo_37634}, 2)); f4354(lo_37634, 0.0, t70386, 0.16, ({ const Value t70385[] = {G.CON_4310, Value(0.5)}; call(G.dim7_4311, undefined, t70385, uint32_t(2)); }), MISSING, L5_37620, p_37649, q2_37650, out10_37621); });
}
} }
for (Walk t70387(listed({get(g_37627, NM(103), SITE(43505)), get(g_37627, NM(101), SITE(43506))})); t70387.next();) { Value s2_37664 = t70387.now();
if ((less(s2_37664, S03_37625, 3) && less(s2_37664, S110_37626, 0))) {
{
Value p_37665 = f4349(s2_37664, C7_37631, sc_37619, out10_37621); Value r4_37667 = add(f4352(p_37665), Value(0.4)); double k_37668 = f4351(p_37665);
(void)({ double t70388 = G.ROOF4_4307; double t70389 = G.ROOF4_4307; double t70390 = (G.ROOF4_4307 + 1.0); double t70391 = (G.TOP5_4308 + 0.1); f4361((k_37668 - 0.5), t70388, r4_37667, t70389, t70390, t70391, G.CON_4310, L5_37620, p_37665, out10_37621); });
(void)({ double t70392 = G.ROOF4_4307; double t70393 = G.ROOF4_4307; f4361((k_37668 - 0.5), (-1.0), Value(k_37668), (-1.0), t70392, t70393, G.CON_4310, L5_37620, p_37665, out10_37621); });
(void)({ double t70395 = (G.TOP5_4308 + 0.5); double t70396 = (G.TOP5_4308 + 3.6); f4361((k_37668 - 7.0), (-1.0), Value((k_37668 - 0.5)), (-1.0), t70395, t70396, ({ const Value t70394[] = {G.CON_4310, Value(0.94)}; call(G.dim7_4311, undefined, t70394, uint32_t(2)); }), L5_37620, p_37665, out10_37621); });
(void)({ double t70397 = (num(r4_37667) - 0.6); double t70398 = G.ROOF4_4307; double t70399 = G.ROOF4_4307; f4361(t70397, 0.0, r4_37667, 0.0, t70398, t70399, G.CON_4310, L5_37620, p_37665, out10_37621); });
}
}
}
if (!truthy(fine2_37623)) {
continue;
}
{ double s2_37676 = ({ double t70402 = std::ceil((a2_37628 / G.BAY2_4309)); (t70402 * G.BAY2_4309); });
for (; (s2_37676 < b_37629); (void)(s2_37676 = ({ double t70400 = s2_37676; (t70400 + G.BAY2_4309); }))) {
{
Value p_37677 = f4349(Value(s2_37676), C7_37631, sc_37619, out10_37621);
(void)({ const Value t70403 = sc_37619; ({ const Value t70404[] = {L5_37620, p_37677, Value(function(w4362, "", 3, {out10_37621}, 2)), add(f4352(p_37677), Value(0.2)), Value(0.44), Value(G.ROOF4_4307), Value(0.55), G.CON_4310}; invoke(t70403, NM(1097), SITE(43507), t70404, uint32_t(8)); }); });
(void)({ const Value t70405 = L5_37620; ({ const Value t70406[] = {f4350(p_37677, Value((f4351(p_37677) + 0.03)), 0.0, out10_37621), ({ Value t70407 = f4349(Value(Jmin(b_37629, (s2_37676 + 0.5))), C7_37631, sc_37619, out10_37621); f4350(t70407, Value((f4351(p_37677) + 0.03)), 0.0, out10_37621); }), ({ Value t70408 = f4349(Value(Jmin(b_37629, (s2_37676 + 0.5))), C7_37631, sc_37619, out10_37621); double t70409 = (f4351(p_37677) + 0.03); f4350(t70408, Value(t70409), G.ROOF4_4307, out10_37621); }), ({ double t70410 = (f4351(p_37677) + 0.03); f4350(p_37677, Value(t70410), G.ROOF4_4307, out10_37621); }), ({ const Value t70411[] = {G.CON_4310, Value(0.54)}; call(G.dim7_4311, undefined, t70411, uint32_t(2)); }), Value(3.0)}; invoke(t70405, NM(1749), SITE(43508), t70406, uint32_t(6)); }); });
double y_37678 = (G.ROOF4_4307 - 0.05);
for (Walk t70412(listed({listed({Value(f4351(p_37677)), f4352(p_37677)})})); t70412.next();) { const Value t70413 = listOf(t70412.now()); Value o_37682 = element(t70413, 0.0); Value e_37683 = element(t70413, 1.0);
(void)({ const Value t70414 = L5_37620; ({ const Value t70415[] = {f4350(p_37677, o_37682, (y_37678 - 0.28), out10_37621), f4350(p_37677, e_37683, (y_37678 - 0.28), out10_37621), f4350(p_37677, e_37683, y_37678, out10_37621), f4350(p_37677, o_37682, y_37678, out10_37621), ({ const Value t70416[] = {G.CON_4310, Value(0.46)}; call(G.dim7_4311, undefined, t70416, uint32_t(2)); }), Value(3.0)}; invoke(t70414, NM(1749), SITE(43509), t70415, uint32_t(6)); }); });
}
}
} }
{ double s2_37684 = (std::ceil((a2_37628 / 14.0)) * 14.0);
for (; (s2_37684 < b_37629); (void)(s2_37684 = (s2_37684 + 14.0))) {
{
Value p_37685 = f4349(Value(s2_37684), C7_37631, sc_37619, out10_37621); double o_37686 = ((-num(get(p_37685, NM(1784), SITE(43510)))) + 1.4);
(void)({ const Value t70418 = L5_37620; ({ const Value t70419[] = {f4350(p_37685, Value((o_37686 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37621), f4350(p_37685, Value((o_37686 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37621), ({ Value t70420 = f4349(Value(Jmin(b_37629, (s2_37684 + 1.4))), C7_37631, sc_37619, out10_37621); f4350(t70420, Value((o_37686 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37621); }), ({ Value t70421 = f4349(Value(Jmin(b_37629, (s2_37684 + 1.4))), C7_37631, sc_37619, out10_37621); f4350(t70421, Value((o_37686 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37621); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t70418, NM(1749), SITE(43511), t70419, uint32_t(6)); }); });
(void)({ const Value t70422 = get(out10_37621, NM(197), SITE(43512)); ({ const Value t70423[] = {made(SHAPE(675), {f4350(p_37685, Value(o_37686), (G.ROOF4_4307 - 0.4), out10_37621), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4350(p_37685, Value((o_37686 + 1.5)), 0.05, out10_37621)})}; invoke(t70422, NM(2), SITE(43513), t70423, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at19 131866
Value w4369(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37735 = c.fn->held_()[0]; const Value out10_37727 = c.fn->held_()[1]; const Value C7_37733 = c.fn->held_()[2]; const Value sc_37725 = c.fn->held_()[3]; const Value m3_37729 = c.fn->held_()[4]; const Value dir_37730 = c.fn->held_()[5];  Value o_37762 = c[0]; Value y_37763 = c[1]; Value t70657 = c[2]; if (t70657.undef()) t70657 = Value((-0.45)); Value e_37764 = t70657; 
Value p_37765 = f4368(e_37764, C7_37733, sc_37725, m3_37729, dir_37730, out10_37727); Value v_37766 = ({ const Value t70658[] = {p_37765, o_37762}; call(G.aside_4148, undefined, t70658, uint32_t(2)); });
return listed({({ Value t70659 = get(p_37765, NM(7), SITE(43627)); add(t70659, element(v_37766, 0.0)); }), add(Value(({ Value t70660 = get(P15_37735, NM(542), SITE(43628)); (num(t70660) - num(get(out10_37727, NM(8), SITE(43629)))); })), y_37763), ({ Value t70661 = get(p_37765, NM(493), SITE(43630)); add(t70661, element(v_37766, 1.0)); })});
}
// function 137632
Value w4627(const Call& c) { (void)c;     Value a2_39696 = c[0]; Value b_39697 = c[1]; 
return Value((num(a2_39696) - num(b_39697)));
}
// function 138009
Value w4708(const Call& c) { (void)c;   const Value card5_40099 = c.fn->held_()[0]; const double k_40105 = num(c.fn->held_()[1]); const double q2_40111 = num(c.fn->held_()[2]); const double ny_40113 = num(c.fn->held_()[3]); const double nx_40112 = num(c.fn->held_()[4]); const Value on14_40114 = c.fn->held_()[5]; const Value tr_40115 = c.fn->held_()[6];  const Value t74617 = listOf(c[0]); Value a2_40129 = element(t74617, 0.0); Value b_40130 = element(t74617, 1.0); Value u_40131 = element(t74617, 2.0); Value v_40132 = element(t74617, 3.0); Value i_40133 = c[1]; 
if (less(i_40133, Value(250.0), 1)) {
return undefined;
}

{ double y_40138 = Jmax(0.0, (f4710(v_40132, card5_40099, k_40105, q2_40111) - 1.0));
for (; ({ double t74619 = y_40138; (t74619 < Jmin(ny_40113, (f4710(u_40131, card5_40099, k_40105, q2_40111) + 1.0))); }); (y_40138 = (y_40138 + 1.0))) {
{ double x_40139 = Jmax(0.0, f4709(a2_40129, card5_40099, k_40105, q2_40111));
for (; ({ double t74621 = x_40139; (t74621 < Jmin(nx_40112, (f4709(b_40130, card5_40099, k_40105, q2_40111) + 1.0))); }); (x_40139 = (x_40139 + 1.0))) {
if (truthy(element(on14_40114, ({ double t74622 = (y_40138 * nx_40112); (t74622 + x_40139); })))) {
(void)({ double t74625 = ({ double t74623 = (y_40138 * nx_40112); (t74623 + x_40139); }); ({ const Value t74624 = add(i_40133, Value(1.0)); put(tr_40115, Value(t74625), t74624); t74624; }); });
}
} }
} }
return undefined;
}
// dl 138220
double f4729(Value x_40286, Value b_40287, double sn_40253, Value sg_40243, double cs2_40252) { 
return ({ double t74782 = (num(x_40286) * sn_40253); (t74782 + (num((less(sg_40243, Value(0.0), 0) ? Value((-num(b_40287))) : b_40287)) * cs2_40252)); });
}
// at 138248
Value w4734(const Call& c) { (void)c;   const double y02_40308 = num(c.fn->held_()[0]); const Value X_40260 = c.fn->held_()[1]; const Value ex_40266 = c.fn->held_()[2]; const Value eb_40267 = c.fn->held_()[3]; const Value Z7_40261 = c.fn->held_()[4];  Value x_40309 = c[0]; Value y_40310 = c[1]; Value b_40311 = c[2]; 
Value q3_40312 = f4731(x_40309, b_40311, X_40260, ex_40266, eb_40267, Z7_40261);
return listed({element(q3_40312, 0.0), add(Value(y02_40308), y_40310), element(q3_40312, 1.0)});
}
// sheet 138363
Value w4757(const Call& c) { (void)c;   const Value at19_40408 = c.fn->held_()[0]; const Value f3_40405 = c.fn->held_()[1]; const Value lots_40410 = c.fn->held_()[2]; const Value out10_40399 = c.fn->held_()[3]; const Value off3_40401 = c.fn->held_()[4]; const Value cols3_40406 = c.fn->held_()[5]; const Value sc_40397 = c.fn->held_()[6]; const Value mid6_40400 = c.fn->held_()[7]; const double sg_40402 = num(c.fn->held_()[8]); const Value walk6_40404 = c.fn->held_()[9];  Value x_40441 = c[0]; Value b_40442 = c[1]; Value low9_40443 = c[2]; 
Value q2_40444 = f4752(x_40441, b_40442, off3_40401, cols3_40406, sc_40397, mid6_40400, sg_40402, out10_40399);
Value y_40445 = Value(0.0);
if (truthy(low9_40443)) {
(void)(y_40445 = f4753(x_40441, b_40442, walk6_40404, sc_40397, off3_40401, mid6_40400, sg_40402, cols3_40406, out10_40399));
} else {
{
Value s2_40446 = null;
for (Walk t74920(get(f3_40405, NM(117), SITE(46505))); t74920.next();) { Value e_40447 = t74920.now();
if (((less(x_40441, Value((num(get(e_40447, NM(321), SITE(46506))) - 1.0)), 1) && less(x_40441, add(get(e_40447, NM(322), SITE(46507)), Value(1.0)), 0)) && !truthy(({ const Value t74922 = s2_40446; !truthy(t74922) ? t74922 : Value(({ Value t74921 = get(s2_40446, NM(369), SITE(46508)); less(t74921, get(e_40447, NM(369), SITE(46509)), 1); })); })))) {
(void)(s2_40446 = e_40447);
}
}
(void)(y_40445 = ({ const Value t74929 = ({ const Value t74928 = s2_40446; !truthy(t74928) ? t74928 : ({ Value t74924; t74924 = ({ const Value t74927 = ({ const Value t74925 = lots_40410; ({ const Value t74926[] = {get(s2_40446, NM(1310), SITE(46510))}; invoke(t74925, NM(75), SITE(46511), t74926, uint32_t(1)); }); }); if (t74927.none()) goto L74923; element(t74927, 3.0); }); L74923: t74924; }); }); truthy(t74929) ? t74929 : f4753(x_40441, b_40442, walk6_40404, sc_40397, off3_40401, mid6_40400, sg_40402, cols3_40406, out10_40399); }));
}
}
return listed({element(q2_40444, 0.0), Value(({ Value t74930 = y_40445; (num(t74930) - num(get(out10_40399, NM(8), SITE(46512)))); })), element(q2_40444, 1.0)});
}
// aside4 139189
Value f4800(Value c2_40746, Value V5_40747, Value F6_40748, Value week2_40749) { Globals& G = *now_; 
Value key7_40750 = add(F6_40748, week2_40749);
Value l_40751 = ({ const Value t75584 = G.kept13_4585; ({ const Value t75585[] = {key7_40750}; invoke(t75584, NM(75), SITE(47025), t75585, uint32_t(1)); }); });
if (!truthy(l_40751)) {
{
if (less(get(G.kept13_4585, NM(111), SITE(47026)), Value(6.0), 1)) {
(void)({ const Value t75586 = G.kept13_4585; invoke(t75586, NM(530), SITE(47027), nullptr, uint32_t(0)); });
}
(void)(l_40751 = Value(array()));
for (Walk t75587(f4789(made(SHAPE(718), {F6_40748}), week2_40749)); t75587.next();) { Value q2_40752 = t75587.now();
{
Value K2_40753 = ({ const Value t75588[] = {Value(std::floor(({ Value t75589 = add(get(q2_40752, NM(477), SITE(47028)), Value(5.0)); (num(t75589) / G.G13_4377); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4387, t75588, uint32_t(3)); });
(void)({ const Value t75590 = q2_40752; ({ const Value t75591[] = {K2_40753, q2_40752}; invoke(t75590, NM(716), SITE(47029), t75591, uint32_t(2)); }); });
(void)({ const Value t75592 = get(K2_40753, NM(116), SITE(47030)); ({ const Value t75593[] = {Value(function(w4801, "", 2, {}, 2))}; invoke(t75592, NM(21), SITE(47031), t75593, uint32_t(1)); }); });
(void)({ const Value t75594 = l_40751; ({ const Value t75595[] = {made(SHAPE(720), {get(q2_40752, NM(477), SITE(47032)), get(q2_40752, NM(550), SITE(47033)), ({ const Value t75596 = get(K2_40753, NM(116), SITE(47034)); ({ const Value t75597[] = {Value(function(w4802, "", 2, {}, 2))}; invoke(t75596, NM(78), SITE(47035), t75597, uint32_t(1)); }); })})}; invoke(t75594, NM(2), SITE(47036), t75595, uint32_t(1)); }); });
}
}
(void)({ const Value t75598 = l_40751; ({ const Value t75599[] = {Value(function(w4803, "", 2, {}, 2))}; invoke(t75598, NM(78), SITE(47037), t75599, uint32_t(1)); }); });
(void)({ const Value t75600 = G.kept13_4585; ({ const Value t75601[] = {key7_40750, l_40751}; invoke(t75600, NM(76), SITE(47038), t75601, uint32_t(2)); }); });
}
}
for (Walk t75602(l_40751); t75602.next();) { Value q2_40760 = t75602.now();
{
Value x02_40761 = ({ const Value t75603 = V5_40747; ({ const Value t75604[] = {get(q2_40760, NM(477), SITE(47039))}; invoke(t75603, NM(477), SITE(47040), t75604, uint32_t(1)); }); });
if ((less(x02_40761, add(get(V5_40747, NM(595), SITE(47041)), Value(20.0)), 1) || less(x02_40761, Value(({ Value t75605 = get(V5_40747, NM(12), SITE(47042)); (num(t75605) - (9.0 * num(get(V5_40747, NM(302), SITE(47043))))); })), 0))) {
continue;
}

Value col_40765 = TX(2);
for (Walk t75606(get(q2_40760, NM(116), SITE(47044))); t75606.next();) { Value f3_40771 = t75606.now();
{
Value p_40772 = get(f3_40771, NM(124), SITE(47045)); Value k_40773 = ({ const Value t75607 = V5_40747; ({ const Value t75608[] = {get(f3_40771, NM(186), SITE(47046)), Value((less(get(q2_40760, NM(550), SITE(47047)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75607, NM(372), SITE(47048), t75608, uint32_t(2)); }); });
if (!equal(k_40773, col_40765)) {
{
if (truthy(col_40765)) {
(void)({ const Value t75609 = c2_40746; invoke(t75609, NM(204), SITE(47049), nullptr, uint32_t(0)); });
}
(void)({ const Value t75610 = (col_40765 = k_40773); set(c2_40746, NM(27), t75610, SITE(47050)); t75610; });
(void)({ const Value t75611 = c2_40746; invoke(t75611, NM(119), SITE(47051), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40771, NM(171), SITE(47052)))) {
{
double r4_40774 = ({ double t75614 = ({ double t75613 = (({ Value t75612 = element(element(p_40772, 1.0), 0.0); (num(t75612) - num(element(element(p_40772, 0.0), 0.0))); }) / 2.0); (t75613 * num(get(V5_40747, NM(302), SITE(47053)))); }); (t75614 * f4804(get(f3_40771, NM(550), SITE(47054)))); }); Value x_40775 = ({ double t75616 = (num(({ Value t75615 = element(element(p_40772, 0.0), 0.0); add(t75615, element(element(p_40772, 1.0), 0.0)); })) / 2.0); f4806(Value(t75616), get(f3_40771, NM(550), SITE(47055)), V5_40747, q2_40760); }); double y_40776 = ({ double t75618 = (num(({ Value t75617 = element(element(p_40772, 0.0), 1.0); add(t75617, element(element(p_40772, 2.0), 1.0)); })) / 2.0); f4805(Value(t75618), get(f3_40771, NM(550), SITE(47056)), V5_40747); });
(void)({ const Value t75619 = c2_40746; ({ const Value t75620[] = {add(x_40775, Value(r4_40774)), Value(y_40776)}; invoke(t75619, NM(326), SITE(47057), t75620, uint32_t(2)); }); });
(void)({ const Value t75621 = c2_40746; ({ const Value t75622[] = {x_40775, Value(y_40776), Value(r4_40774), Value(0.0), Value((M_PI * 2.0))}; invoke(t75621, NM(275), SITE(47058), t75622, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75623 = p_40772; ({ const Value t75624[] = {Value(function(w4807, "", 2, {c2_40746, V5_40747, q2_40760}, 2))}; invoke(t75623, NM(21), SITE(47059), t75624, uint32_t(1)); }); });
(void)({ const Value t75625 = c2_40746; invoke(t75625, NM(277), SITE(47060), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40765)) {
(void)({ const Value t75626 = c2_40746; invoke(t75626, NM(204), SITE(47061), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// W9 140674
Value f4978(double a2_41913, Value h4_41914, double M7_41892, double wide4_41889, Value seed2_41891, double H7_41890) { 
return listed({Value(((((a2_41913 / M7_41892) * wide4_41889) * 4.0) + double(i32(num(seed2_41891)) & i32(63.0)))), Value(((num(h4_41914) * H7_41890) * 1.4))});
}
// function 144175
Value w5084(const Call& c) { (void)c;   const Value s2_42495 = c.fn->held_()[0];  const Value t79137 = listOf(c[0]); Value a2_42499 = element(t79137, 0.0); Value b_42500 = element(t79137, 1.0); Value i_42501 = c[1]; 
return listed({add(a2_42499, Value((truthy(a2_42499) ? 3.0 : 0.0))), add(b_42500, Value((less(i_42501, Value((num(lengthOf(s2_42495, SITE(49168))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 144420
Value w5116(const Call& c) { (void)c;   const Value u_42726 = c.fn->held_()[0];  Value v_42727 = c[0]; 
return Value((std::fabs((num(v_42727) - num(u_42726))) > 0.003));
}
// N8 144678
Value f5188(double t_43018) { 
return listed({Value(0.0), Value(std::sin(t_43018)), Value(std::cos(t_43018))});
}
// function 148302
Value w5324(const Call& c) { (void)c;   const Value T6_43937 = c.fn->held_()[0];  Value n3_43958 = c[0]; Value i_43959 = c[1]; 
return add(n3_43958, Value(((num(element(get(T6_43937, NM(133), SITE(50136)), i_43959)) - num(n3_43958)) * 0.38)));
}
// function 156140
Value w5410(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44587 = num(c.fn->held_()[0]); const Value G22_44578 = c.fn->held_()[1];  Value p2_44603 = c[0]; Value w_44604 = c[1]; 
return Value(({ double t82178 = (num(w_44604) * top3_44587); (t82178 * (1.0 + ({ double t82177 = (num(get(G22_44578, NM(183), SITE(51106))) - 1.0); (t82177 * num(({ const Value t82176[] = {Value(((num(p2_44603) - num(get(G22_44578, NM(2020), SITE(51107)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82176, uint32_t(3)); }))); }))); }));
}
// function 170927
Value w5577(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45629 = c.fn->held_()[1]; Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45632 = c.fn->held_()[3]; Box* cond2_45450 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45634 = c.fn->held_()[5];  Value e_45639 = c[0]; 
return ({ const Value t84063[] = {(truthy(({ Value t84068; t84068 = ({ const Value t84069 = get(e_45639, NM(391), SITE(52778)); if (t84069.none()) goto L84067; get(t84069, NM(292), SITE(52779)); }); L84067: t84068; })) ? TX(3125) : (truthy(({ Value t84065; t84065 = lengthOf(({ const Value t84066 = get(e_45639, NM(391), SITE(52775)); if (t84066.none()) goto L84064; get(t84066, NM(1072), SITE(52776)); }), SITE(52777)); L84064: t84065; })) ? TX(3126) : TX(3127))), listed({TX(3128), get(c2_45629, NM(80), SITE(52780)), get(e_45639, NM(80), SITE(52781))}), made(SHAPE(849), {Value((truthy(({ Value t84071; t84071 = ({ const Value t84072 = get(e_45639, NM(391), SITE(52782)); if (t84072.none()) goto L84070; get(t84072, NM(292), SITE(52783)); }); L84070: t84071; })) ? G.GASKETS_5654 : 0.0)), Value((truthy(({ Value t84074; t84074 = ({ const Value t84075 = get(e_45639, NM(391), SITE(52784)); if (t84075.none()) goto L84073; get(t84075, NM(292), SITE(52785)); }); L84073: t84074; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84076[] = {get(q2_45632, NM(466), SITE(52786))}; call(cap5_45459->v, undefined, t84076, uint32_t(1)); }), TX(2834), (truthy(get(e_45639, NM(687), SITE(52788))) ? TX(3129) : ({ const Value t84077[] = {get(e_45639, NM(2134), SITE(52787))}; call(cond2_45450->v, undefined, t84077, uint32_t(1)); })), TX(2883)}), ({ const Value t84078 = off3_45634; truthy(t84078) ? t84078 : (truthy(get(c2_45629, NM(288), SITE(52789))) ? TX(3130) : TX(2)); })})}; call(ch2_45448->v, undefined, t84063, uint32_t(3)); });
}
// function 170928
Value w5579(const Call& c) { (void)c;   Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45452 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45629 = c.fn->held_()[2]; const Value k_45630 = c.fn->held_()[3]; const Value q2_45632 = c.fn->held_()[4]; const Value s2_45628 = c.fn->held_()[5]; const Value off3_45634 = c.fn->held_()[6];  Value d_45641 = c[0]; 
return ({ const Value t84080[] = {glue({TX(3132), ({ const Value t84081[] = {get(d_45641, NM(495), SITE(52798))}; call(ours3_45452->v, undefined, t84081, uint32_t(1)); })}), listed({TX(1563), get(c2_45629, NM(80), SITE(52799)), k_45630, add(TX(3133), get(d_45641, NM(80), SITE(52800)))}), made(SHAPE(854), {Value(1.0), ({ const Value t84085 = ({ Value t84083; t84083 = ({ const Value t84084 = get(get(q2_45632, NM(123), SITE(52801)), NM(484), SITE(52802)); if (t84084.none()) goto L84082; get(t84084, NM(742), SITE(52803)); }); L84082: t84083; }); truthy(t84085) ? t84085 : TX(2); }), (!truthy(get(get(q2_45632, NM(123), SITE(52805)), NM(484), SITE(52806))) ? TX(3134) : (less(lengthOf(f5586(s2_45628), SITE(52804)), Value(1.0), 1) ? TX(3131) : off3_45634))})}; call(ch2_45448->v, undefined, t84080, uint32_t(3)); });
}
// fall2 171824
Value f5661(Value x_45837, Value k_45838, Value D11_45839) { 
if (equal(k_45838, TX(3230))) {
return undefined;
}
(void)({ Value t84622 = get(x_45837, NM(116), SITE(53326)); ({ const Value t84621 = (truthy(get(get(x_45837, NM(116), SITE(53324)), NM(100), SITE(53325))) ? TX(3231) : TX(3232)); set(t84622, NM(2194), t84621, SITE(53327)); t84621; }); });
(void)({ const Value t84623 = D11_45839; ({ const Value t84624[] = {get(x_45837, NM(103), SITE(53328)), TX(3233), Value((truthy(get(get(x_45837, NM(116), SITE(53329)), NM(100), SITE(53330))) ? 2.0 : 0.0))}; invoke(t84623, NM(143), SITE(53331), t84624, uint32_t(3)); }); });
return undefined;
}
// q2 172661
Value f5765(Value wear5_46224, Value s2_46222) { Globals& G = *now_; 
return ({ const Value t85533[] = {Value(({ double t85535 = (100.0 - (num(wear5_46224) * num(({ const Value t85534[] = {s2_46222, Value(35.0), Value(85.0)}; call(G.between5_5711, undefined, t85534, uint32_t(3)); })))); (t85535 - (5.0 * f5750(s2_46222))); })), Value(12.0), Value(97.0)}; call(G.clamp40_5701, undefined, t85533, uint32_t(3)); });
}
// function 172956
Value w5794(const Call& c) { (void)c;   const Value id2_46342 = c.fn->held_()[0];  Value g_46343 = c[0]; 
return Value(equal(get(g_46343, NM(1913), SITE(54472)), id2_46342));
}
// grudgeOffers 173218
Value f5833(Value s2_46465) { Globals& G = *now_; 
Value car3_46466 = element(({ const Value t86333 = ({ const Value t86331 = get(s2_46465, NM(1508), SITE(54881)); ({ const Value t86332[] = {Value(function(w5834, "", 1, {s2_46465}, 2))}; invoke(t86331, NM(70), SITE(54882), t86332, uint32_t(1)); }); }); ({ const Value t86334[] = {Value(function(w5835, "", 2, {}, 2))}; invoke(t86333, NM(78), SITE(54883), t86334, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46466)) {
return Value(array());
}
Value now4_46467 = ({ const Value t86335[] = {s2_46465}; call(G.stamp2_5819, undefined, t86335, uint32_t(1)); }); Value out10_46468 = Value(array());
for (Walk t86336(({ const Value t86337[] = {s2_46465, ({ const Value t86338 = global(NM(50), SITE(54884)); ({ const Value t86339[] = {G.RIVALS_5769}; invoke(t86338, NM(112), SITE(54885), t86339, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86337, uint32_t(2)); })); t86336.next();) { Value id_46472 = t86336.now();
{
Value r4_46473 = element(G.RIVALS_5769, id_46472); Value m3_46474 = element(get(s2_46465, NM(2165), SITE(54886)), id_46472);
if ((((less(lengthOf(out10_46468, SITE(54887)), Value(2.0), 3) || less(get(m3_46474, NM(143), SITE(54888)), now4_46467, 1)) || less(get(m3_46474, NM(2232), SITE(54889)), Value(50.0), 0)) || less(get(m3_46474, NM(2283), SITE(54890)), now4_46467, 1))) {
continue;
}
double theirs2_46475 = ({ Value t86341 = element(get(({ Value t86340 = G.T5_5721; element(t86340, get(r4_46473, NM(495), SITE(54891))); }), NM(2021), SITE(54892)), 0.0); (num(t86341) * num(get(r4_46473, NM(442), SITE(54893)))); }); double mine7_46476 = f5767(car3_46466, Value(0.0), undefined); double gap3_46477 = (theirs2_46475 - mine7_46476);
if (((std::fabs(gap3_46477) > 1.6) && ({ Value t86342 = get(r4_46473, NM(495), SITE(54894)); !equal(t86342, get(car3_46466, NM(495), SITE(54895))); }))) {
continue;
}
if (!truthy(({ const Value t86343[] = {s2_46465, Value(({ double t86346 = ({ double t86344 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46474, NM(2281), SITE(54896)))))); (t86344 + (num(get(s2_46465, NM(91), SITE(54897))) / 500.0)); }); (t86346 + (((num(now4_46467) - num(({ const Value t86345 = get(get(s2_46465, NM(2142), SITE(54898)), NM(446), SITE(54899)); truthy(t86345) ? t86345 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5712, undefined, t86343, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86347 = out10_46468; ({ const Value t86348[] = {f5832(s2_46465, id_46472, car3_46466)}; invoke(t86347, NM(2), SITE(54900), t86348, uint32_t(1)); }); });
}
}
return out10_46468;
}
// function 174363
Value w5862(const Call& c) { (void)c;   const Value out10_46584 = c.fn->held_()[0];  Value g_46585 = c[0]; Value k_46586 = c[1]; 
return ({ const Value t86710 = out10_46584; ({ const Value t86711[] = {add(TX(3608), k_46586)}; invoke(t86710, NM(2), SITE(55216), t86711, uint32_t(1)); }); });
}
// settleIn 174647
Value f5906(Value s2_46720, Value res_46721) { Globals& G = *now_; 
Value e_46722 = get(s2_46720, NM(2239), SITE(55809));
(void)({ const Value t87243[] = {({ const Value t87244 = e_46722; !truthy(t87244) ? t87244 : Value(equal(get(e_46722, NM(1912), SITE(55810)), TX(965))); }), TX(3654)}; call(G.need2_5892, undefined, t87243, uint32_t(2)); });
(void)({ const Value t87245 = Value(array()); set(s2_46720, NM(2238), t87245, SITE(55811)); t87245; });
(void)({ const Value t87246 = null; set(e_46722, NM(2194), t87246, SITE(55812)); t87246; });
Value car3_46723 = ({ const Value t87247[] = {s2_46720}; call(G.carOf2_5916, undefined, t87247, uint32_t(1)); }); Value start3_46724 = f5895(s2_46720, car3_46723); Value notes_46725 = ({ const Value t87248 = Value(array()); set(e_46722, NM(1883), t87248, SITE(55813)); t87248; }); Value me_46726 = made(SHAPE(916), {Value(({ const double t87249 = num(get(res_46721, NM(1591), SITE(55814))); truthy(t87249) ? t87249 : 0.0; })), (looseEqual(get(res_46721, NM(2089), SITE(55816)), null) ? null : Value(num(get(res_46721, NM(2089), SITE(55815))))), (equal(get(e_46722, NM(1221), SITE(55818)), TX(3655)) ? null : get(e_46722, NM(2290), SITE(55817)))});
(void)({ const double t87250 = 0.0; set(e_46722, NM(1286), Value(t87250), SITE(55819)); t87250; });
(void)({ const Value t87251 = get(e_46722, NM(2088), SITE(55820)); ({ const Value t87252[] = {({ Obj* t87253 = object(3); copyInto(t87253, me_46726); t87253->put(NM(2022), ({ const Value t87254 = get(res_46721, NM(2022), SITE(55821)); !t87254.none() ? t87254 : null; })); t87253->put(NM(1221), get(e_46722, NM(1221), SITE(55822))); Value{t87253}; })}; invoke(t87251, NM(2), SITE(55823), t87252, uint32_t(1)); }); });
({ const Value t87255 = get(s2_46720, NM(2088), SITE(55824)); const Value t87257 = get(t87255, NM(293), SITE(55825)); const double t87258 = (num(t87257) + 1.0); set(t87255, NM(293), Value(t87258), SITE(55826)); t87258; });
({ const Value t87259 = car3_46723; const Value t87261 = get(t87259, NM(293), SITE(55827)); const double t87262 = (num(t87261) + 1.0); set(t87259, NM(293), Value(t87262), SITE(55828)); t87262; });
(void)({ const Value t87263[] = {car3_46723, Value(0.005)}; call(G.learn_5838, undefined, t87263, uint32_t(2)); });
if (truthy(get(car3_46723, NM(2148), SITE(55829)))) {
({ const Value t87264 = car3_46723; const Value t87266 = get(t87264, NM(2148), SITE(55830)); const double t87267 = (num(t87266) + 1.0); set(t87264, NM(2148), Value(t87267), SITE(55831)); t87267; });
}
bool race2_46727 = equal(get(e_46722, NM(1221), SITE(55832)), TX(3354));
if (race2_46727) {
(void)({ const bool t87268 = (!equal(get(e_46722, NM(2136), SITE(55833)), Value(false)) && equal(get(res_46721, NM(476), SITE(55834)), Value(2.0))); set(e_46722, NM(2136), Value(t87268), SITE(55835)); t87268; });
}
Value hurt_46728 = f5907(s2_46720, e_46722, car3_46723, res_46721, start3_46724, notes_46725);
if (!looseEqual(get(me_46726, NM(2089), SITE(55836)), null)) {
{
(void)({ const Value t87269 = get(car3_46723, NM(2088), SITE(55837)); ({ const Value t87270[] = {({ Obj* t87271 = object(7); t87271->put(NM(550), get(e_46722, NM(1450), SITE(55838))); t87271->put(NM(2089), ({ const Value t87272[] = {get(me_46726, NM(2089), SITE(55839))}; call(G.r3_5703, undefined, t87272, uint32_t(1)); })); t87271->put(NM(1591), ({ const Value t87273[] = {get(me_46726, NM(1591), SITE(55840))}; call(G.r3_5703, undefined, t87273, uint32_t(1)); })); t87271->put(NM(4), ({ const Value t87274[] = {s2_46720}; call(G.stamp2_5819, undefined, t87274, uint32_t(1)); })); t87271->put(NM(126), Value((truthy(get(hurt_46728, NM(1115), SITE(55841))) ? 1.0 : 0.0))); t87271->put(NM(103), get(start3_46724, NM(221), SITE(55842))); copyInto(t87271, (truthy(({ const Value t87276[] = {e_46722}; call(G.groundOf_5806, undefined, t87276, uint32_t(1)); })) ? made(SHAPE(963), {({ const Value t87275[] = {e_46722}; call(G.groundOf_5806, undefined, t87275, uint32_t(1)); })}) : Value(object()))); Value{t87271}; })}; invoke(t87269, NM(2), SITE(55843), t87270, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46723, NM(2088), SITE(55844)), SITE(55845)), Value(14.0), 1)) {
(void)({ const Value t87277 = get(car3_46723, NM(2088), SITE(55846)); invoke(t87277, NM(224), SITE(55847), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87280 = (((!truthy(get(e_46722, NM(2334), SITE(55848))) && equal(get(e_46722, NM(1450), SITE(55849)), Value(2.0))) && !truthy(get(e_46722, NM(1119), SITE(55850)))) && !truthy(({ const Value t87278[] = {e_46722}; call(G.groundOf_5806, undefined, t87278, uint32_t(1)); }))); !t87280 ? Value(t87280) : ({ const Value t87279[] = {e_46722}; call(G.atHome_5809, undefined, t87279, uint32_t(1)); }); }))) {
(void)({ Value t87285 = get(s2_46720, NM(610), SITE(55854)); Value t87286 = get(car3_46723, NM(495), SITE(55855)); ({ const double t87284 = ({ Value t87283 = ({ const Value t87282 = ({ Value t87281 = get(s2_46720, NM(610), SITE(55851)); element(t87281, get(car3_46723, NM(495), SITE(55852))); }); !t87282.none() ? t87282 : Value(99.0); }); Jmin(num(t87283), num(get(me_46726, NM(2089), SITE(55853)))); }); put(t87285, t87286, Value(t87284)); t87284; }); });
}
if (equal(get(e_46722, NM(1450), SITE(55856)), Value(2.0))) {
{
Value at19_46732 = (truthy(({ const Value t87289[] = {e_46722}; call(G.atHome_5809, undefined, t87289, uint32_t(1)); })) ? get(get(s2_46720, NM(2088), SITE(55857)), NM(2070), SITE(55858)) : (!truthy(get(e_46722, NM(640), SITE(55862))) ? ({ const Value t87288 = get(s2_46720, NM(2088), SITE(55861)); Value t87287 = get(t87288, NM(57), SITE(55859)); if (!truthy(t87287)) { t87287 = Value(object()); set(t87288, NM(57), t87287, SITE(55860)); } t87287; }) : null)); Value b_46733 = ({ Value t87291; t87291 = ({ const Value t87292 = at19_46732; if (t87292.none()) goto L87290; element(t87292, get(car3_46723, NM(495), SITE(55863))); }); L87290: t87291; });
if (truthy(({ const Value t87293 = at19_46732; !truthy(t87293) ? t87293 : Value((!truthy(b_46733) || less(get(me_46726, NM(2089), SITE(55864)), b_46733, 0))); }))) {
(void)({ Value t87296 = get(car3_46723, NM(495), SITE(55866)); ({ const Value t87295 = ({ const Value t87294[] = {get(me_46726, NM(2089), SITE(55865))}; call(G.r3_5703, undefined, t87294, uint32_t(1)); }); put(at19_46732, t87296, t87295); t87295; }); });
}
(void)f5841(s2_46720, TX(3501), made(SHAPE(964), {get(car3_46723, NM(495), SITE(55867)), get(me_46726, NM(2089), SITE(55868))}));
}
}
}
}
if (truthy(({ const bool t87297 = less(get(e_46722, NM(1450), SITE(55869)), Value(0.0), 1); t87297 ? Value(t87297) : get(e_46722, NM(1437), SITE(55870)); }))) {
{
for (Walk t87298(get(car3_46723, NM(2131), SITE(55871))); t87298.next();) { Value x_46734 = t87298.now();
if (truthy(({ const Value t87308 = ({ const Value t87306 = ({ const bool t87304 = !truthy(get(x_46734, NM(2115), SITE(55872))); !t87304 ? Value(t87304) : ({ const bool t87303 = less(({ const Value t87299 = get(x_46734, NM(127), SITE(55873)); !t87299.none() ? t87299 : Value(1.0); }), Value(0.6), 3); t87303 ? Value(t87303) : ({ const bool t87302 = less(({ const Value t87300 = get(car3_46723, NM(2185), SITE(55874)); truthy(t87300) ? t87300 : Value(0.0); }), Value(20.0), 3); !t87302 ? Value(t87302) : ({ const Value t87301[] = {car3_46723, x_46734}; call(G.plain11_5847, undefined, t87301, uint32_t(2)); }); }); }); }); !truthy(t87306) ? t87306 : Value(equal(get(({ Value t87305 = G.FAULTS_5738; element(t87305, get(x_46734, NM(116), SITE(55875))); }), NM(1869), SITE(55876)), TX(2385))); }); !truthy(t87308) ? t87308 : ({ const Value t87307[] = {s2_46720, Value(0.5)}; call(G.hit_5712, undefined, t87307, uint32_t(2)); }); }))) {
{
(void)({ const bool t87309 = true; set(x_46734, NM(2115), Value(t87309), SITE(55877)); t87309; });
if (!truthy(get(hurt_46728, NM(2358), SITE(55878)))) {
(void)({ const Value t87310 = notes_46725; ({ const Value t87311[] = {get(({ const Value t87312[] = {get(x_46734, NM(116), SITE(55879)), get(car3_46723, NM(495), SITE(55880))}; call(G.faultOf_5748, undefined, t87312, uint32_t(2)); }), NM(186), SITE(55881))}; invoke(t87310, NM(2), SITE(55882), t87311, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46722, NM(1119), SITE(55883)))) {
(void)f5783(s2_46720, car3_46723, Value(1.0));
}
if (equal(get(e_46722, NM(83), SITE(55884)), TX(3552))) {
(void)({ Value t87315 = get(s2_46720, NM(2142), SITE(55885)); ({ const Value t87314 = ({ const Value t87313[] = {s2_46720}; call(G.stamp2_5819, undefined, t87313, uint32_t(1)); }); set(t87315, NM(446), t87314, SITE(55886)); t87314; }); });
}
Value dead2_46729 = get(hurt_46728, NM(2359), SITE(55887));
if (equal(get(e_46722, NM(1221), SITE(55888)), TX(3655))) {
{
({ const Value t87316 = e_46722; const Value t87318 = get(t87316, NM(2325), SITE(55889)); const double t87319 = (num(t87318) - 1.0); set(t87316, NM(2325), Value(t87319), SITE(55890)); t87319; });
(void)({ const Value t87320 = TX(3636); set(e_46722, NM(1912), t87320, SITE(55891)); t87320; });
(void)({ const Value t87324 = (looseEqual(get(me_46726, NM(2089), SITE(55897)), null) ? TX(3656) : glue({({ const Value t87321[] = {get(me_46726, NM(2089), SITE(55892)), Value(3.0)}; call(G.sec5_5707, undefined, t87321, uint32_t(2)); }), (truthy(get(res_46721, NM(2022), SITE(55893))) ? TX(2) : TX(2)), TX(3657), (less(get(me_46726, NM(1591), SITE(55896)), Value(0.0), 0) ? add(TX(3658), ({ const Value t87322[] = {Value((-num(get(me_46726, NM(1591), SITE(55894))))), Value(3.0)}; call(G.sec5_5707, undefined, t87322, uint32_t(2)); })) : ({ const Value t87323[] = {get(me_46726, NM(1591), SITE(55895)), Value(3.0)}; call(G.sec5_5707, undefined, t87323, uint32_t(2)); })), TX(2883)})); set(e_46722, NM(2360), t87324, SITE(55898)); t87324; });
if (truthy(({ const Value t87325 = get(e_46722, NM(2289), SITE(55899)); !truthy(t87325) ? t87325 : Value(!looseEqual(get(me_46726, NM(2089), SITE(55900)), null)); }))) {
(void)({ const Value t87329 = ({ const Value t87326[] = {e_46722, ({ const Value t87327[] = {car3_46723, get(e_46722, NM(1450), SITE(55901)), ({ const Value t87328[] = {e_46722}; call(G.groundOf_5806, undefined, t87328, uint32_t(1)); })}; call(G.expected_5813, undefined, t87327, uint32_t(3)); })}; call(G.clampDial_5932, undefined, t87326, uint32_t(2)); }); set(e_46722, NM(2290), t87329, SITE(55902)); t87329; });
}
if (truthy(dead2_46729)) {
{
(void)({ const Value t87330 = get(e_46722, NM(2237), SITE(55903)); ({ const Value t87331[] = {dead2_46729}; invoke(t87330, NM(2), SITE(55904), t87331, uint32_t(1)); }); });
(void)({ const Value t87332 = TX(3304); set(e_46722, NM(1912), t87332, SITE(55905)); t87332; });
(void)({ const bool t87333 = false; set(e_46722, NM(2361), Value(t87333), SITE(55906)); t87333; });
(void)({ const bool t87334 = true; set(e_46722, NM(2146), Value(t87334), SITE(55907)); t87334; });
}
} else {
if ((equal(get(e_46722, NM(83), SITE(55908)), TX(3552)) && less(get(e_46722, NM(2325), SITE(55909)), Value(0.0), 2))) {
(void)f5917(s2_46720);
}
}
return undefined;
}
}
if (equal(get(e_46722, NM(83), SITE(55910)), TX(3550))) {
{
(void)f5916(s2_46720, e_46722, car3_46723, me_46726, dead2_46729);
return undefined;
}
}
Value o_46730 = ({ const Value t87335[] = {me_46726, get(e_46722, NM(2195), SITE(55911)), made(SHAPE(965), {get(e_46722, NM(2289), SITE(55912)), get(e_46722, NM(1134), SITE(55913)), get(e_46722, NM(211), SITE(55914))})}; call(G.decide_8244, undefined, t87335, uint32_t(3)); });
if (truthy(({ const Value t87337 = ({ const Value t87336 = get(e_46722, NM(985), SITE(55915)); !truthy(t87336) ? t87336 : Value(equal(get(e_46722, NM(2332), SITE(55916)), TX(3641))); }); !truthy(t87337) ? t87337 : get(o_46730, NM(154), SITE(55917)); }))) {
{
(void)({ const bool t87338 = true; set(e_46722, NM(2362), Value(t87338), SITE(55918)); t87338; });
}
}
({ const Value t87339 = get(s2_46720, NM(2088), SITE(55919)); const Value t87341 = get(t87339, NM(1168), SITE(55920)); const double t87342 = (num(t87341) + 1.0); set(t87339, NM(1168), Value(t87342), SITE(55921)); t87342; });
if (less(get(me_46726, NM(1591), SITE(55922)), Value(0.0), 0)) {
({ const Value t87343 = get(s2_46720, NM(2088), SITE(55923)); const Value t87345 = get(t87343, NM(1887), SITE(55924)); const double t87346 = (num(t87345) + 1.0); set(t87343, NM(1887), Value(t87346), SITE(55925)); t87346; });
}
if ((!truthy(get(o_46730, NM(154), SITE(55926))) && (equal(get(o_46730, NM(2291), SITE(55927)), TX(3367)) || equal(get(o_46730, NM(2291), SITE(55928)), TX(3366))))) {
({ const Value t87347 = get(s2_46720, NM(2088), SITE(55929)); const Value t87349 = get(t87347, NM(2280), SITE(55930)); const double t87350 = (num(t87349) + 1.0); set(t87347, NM(2280), Value(t87350), SITE(55931)); t87350; });
}
(void)f5841(s2_46720, ((less(get(me_46726, NM(1591), SITE(55932)), Value(0.0), 0) || (!truthy(get(o_46730, NM(154), SITE(55933))) && equal(get(o_46730, NM(2291), SITE(55934)), TX(3367)))) ? TX(3502) : TX(3497)), undefined);
if (equal(get(e_46722, NM(83), SITE(55935)), TX(981))) {
{
(void)({ Value t87352 = get(s2_46720, NM(2142), SITE(55937)); ({ const Value t87351 = get(e_46722, NM(2294), SITE(55936)); set(t87352, NM(2349), t87351, SITE(55938)); t87351; }); });
(void)({ Value t87360 = get(s2_46720, NM(2142), SITE(55945)); ({ const double t87359 = ({ Value t87358 = ({ const Value t87353 = get(get(s2_46720, NM(2142), SITE(55939)), NM(2350), SITE(55940)); !t87353.none() ? t87353 : Value(0.0); }); Jmax(num(t87358), num(({ const Value t87356 = ({ const Value t87354 = global(NM(50), SITE(55941)); ({ const Value t87355[] = {G.CLASSES_5752}; invoke(t87354, NM(112), SITE(55942), t87355, uint32_t(1)); }); }); ({ const Value t87357[] = {get(e_46722, NM(2294), SITE(55943))}; invoke(t87356, NM(229), SITE(55944), t87357, uint32_t(1)); }); }))); }); set(t87360, NM(2350), Value(t87359), SITE(55946)); t87359; }); });
}
}
if (truthy(({ const Value t87361[] = {get(e_46722, NM(2332), SITE(55947))}; call(G.isRival_5823, undefined, t87361, uint32_t(1)); }))) {
(void)({ Value t87362 = get(e_46722, NM(2332), SITE(55948)); f5913(s2_46720, t87362, get(o_46730, NM(154), SITE(55949)), car3_46723, e_46722); });
}
(void)({ const Value t87363 = o_46730; set(e_46722, NM(1312), t87363, SITE(55950)); t87363; });
(void)({ const Value t87364 = get(e_46722, NM(15), SITE(55951)); set(e_46722, NM(2363), t87364, SITE(55952)); t87364; });
(void)({ const Value t87365 = f5914(s2_46720, e_46722, me_46726, o_46730); set(e_46722, NM(2360), t87365, SITE(55953)); t87365; });
(void)({ const Value t87371 = (truthy(({ const Value t87370 = ({ const Value t87369[] = {get(e_46722, NM(2332), SITE(55959))}; call(G.isRival_5823, undefined, t87369, uint32_t(1)); }); !truthy(t87370) ? t87370 : Value(!truthy(get(e_46722, NM(2034), SITE(55960)))); })) ? ({ const Value t87366 = G.TALE_5974; ({ const Value t87367[] = {s2_46720, get(e_46722, NM(2332), SITE(55954)), (truthy(get(o_46730, NM(154), SITE(55955))) ? TX(2288) : TX(2562)), ({ Value t87368 = get(s2_46720, NM(2165), SITE(55956)); element(t87368, get(e_46722, NM(2332), SITE(55957))); })}; invoke(t87366, NM(69), SITE(55958), t87367, uint32_t(4)); }); }) : TX(2)); set(e_46722, NM(2249), t87371, SITE(55961)); t87371; });
if (truthy(get(o_46730, NM(154), SITE(55962)))) {
{
({ const Value t87372 = get(s2_46720, NM(2088), SITE(55963)); const Value t87374 = get(t87372, NM(2219), SITE(55964)); const double t87375 = (num(t87374) + 1.0); set(t87372, NM(2219), Value(t87375), SITE(55965)); t87375; });
({ const Value t87376 = e_46722; const Value t87378 = get(t87376, NM(2219), SITE(55966)); const double t87379 = (num(t87378) + 1.0); set(t87376, NM(2219), Value(t87379), SITE(55967)); t87379; });
(void)({ const Value t87380 = get(e_46722, NM(1039), SITE(55968)); ({ const Value t87381[] = {get(e_46722, NM(2332), SITE(55969))}; invoke(t87380, NM(2), SITE(55970), t87381, uint32_t(1)); }); });
(void)f5841(s2_46720, TX(3499), undefined);
if (truthy(({ const Value t87382[] = {get(e_46722, NM(2332), SITE(55971))}; call(G.isRival_5823, undefined, t87382, uint32_t(1)); }))) {
(void)f5841(s2_46720, TX(3500), made(SHAPE(966), {get(e_46722, NM(2332), SITE(55972))}));
}
(void)({ const Value t87383[] = {s2_46720, Value((less(get(s2_46720, NM(91), SITE(55973)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5786, undefined, t87383, uint32_t(2)); });
if (equal(get(e_46722, NM(83), SITE(55974)), TX(981))) {
(void)({ const Value t87384[] = {s2_46720, e_46722, TX(3153), Value(10.0)}; call(G.gain_5929, undefined, t87384, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87385 = get(o_46730, NM(2291), SITE(55975)); set(e_46722, NM(1869), t87385, SITE(55976)); t87385; });
if (equal(get(e_46722, NM(83), SITE(55977)), TX(981))) {
(void)({ const Value t87386[] = {s2_46720, e_46722, get(e_46722, NM(2332), SITE(55978)), Value(10.0)}; call(G.gain_5929, undefined, t87386, uint32_t(4)); });
}
}
}
if (truthy(dead2_46729)) {
{
(void)({ const Value t87387 = get(e_46722, NM(2237), SITE(55979)); ({ const Value t87388[] = {dead2_46729}; invoke(t87387, NM(2), SITE(55980), t87388, uint32_t(1)); }); });
(void)({ const bool t87389 = true; set(e_46722, NM(2146), Value(t87389), SITE(55981)); t87389; });
}
}
bool last4_46731 = ({ Value t87390 = get(e_46722, NM(15), SITE(55982)); less(t87390, get(e_46722, NM(1168), SITE(55983)), 3); });
if (truthy(({ const Value t87392 = ({ const Value t87391 = get(o_46730, NM(154), SITE(55984)); !truthy(t87391) ? t87391 : Value(!last4_46731); }); !truthy(t87392) ? t87392 : Value(!truthy(dead2_46729)); }))) {
{
(void)({ const Value t87393 = TX(3305); set(e_46722, NM(1912), t87393, SITE(55985)); t87393; });
return undefined;
}
}
if (truthy(({ const Value t87394 = get(o_46730, NM(154), SITE(55986)); !truthy(t87394) ? t87394 : Value(last4_46731); }))) {
{
(void)({ const bool t87395 = true; set(e_46722, NM(2250), Value(t87395), SITE(55987)); t87395; });
(void)({ const Value t87396 = TX(2895); set(e_46722, NM(1912), t87396, SITE(55988)); t87396; });
}
} else {
if (truthy(get(o_46730, NM(154), SITE(55989)))) {
{
(void)({ const Value t87397 = TX(2895); set(e_46722, NM(1912), t87397, SITE(55990)); t87397; });
(void)({ const Value t87398 = get(e_46722, NM(2237), SITE(55991)); ({ const Value t87399[] = {TX(3659)}; invoke(t87398, NM(2), SITE(55992), t87399, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87400 = TX(3304); set(e_46722, NM(1912), t87400, SITE(55993)); t87400; });
(void)({ const bool t87402 = ((((!!truthy(get(e_46722, NM(2326), SITE(55994))) && equal(get(e_46722, NM(15), SITE(55995)), Value(1.0))) && !truthy(get(e_46722, NM(2348), SITE(55996)))) && !truthy(dead2_46729)) && ({ Value t87401 = get(s2_46720, NM(2105), SITE(55997)); less(t87401, get(e_46722, NM(2326), SITE(55998)), 3); })); set(e_46722, NM(2361), Value(t87402), SITE(55999)); t87402; });
if (last4_46731) {
(void)({ const bool t87403 = true; set(e_46722, NM(2364), Value(t87403), SITE(56000)); t87403; });
}
}
}
}
if ((equal(get(e_46722, NM(1912), SITE(56001)), TX(2895)) || !truthy(get(e_46722, NM(2361), SITE(56002))))) {
(void)({ const bool t87404 = false; set(e_46722, NM(2361), Value(t87404), SITE(56003)); t87404; });
}
return undefined;
}
// seasonEnd 175154
Value f5936(Value s2_46883) { Globals& G = *now_; 
Value o_46884 = made(SHAPE(973), {get(s2_46883, NM(678), SITE(56711)), Value(array()), get(s2_46883, NM(2163), SITE(56712)), Value(array())});
for (Walk t88097(({ const Value t88098 = global(NM(50), SITE(56713)); ({ const Value t88099[] = {G.CLASSES_5752}; invoke(t88098, NM(112), SITE(56714), t88099, uint32_t(1)); }); })); t88097.next();) { Value c2_46886 = t88097.now();
{
Value l_46887 = f5778(s2_46883, c2_46886); Value k_46888 = ({ const Value t88100 = l_46887; ({ const Value t88101[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88100, NM(711), SITE(56715), t88101, uint32_t(1)); }); });
if ((less(k_46888, Value(0.0), 3) && less(get(element(l_46887, k_46888), NM(2273), SITE(56716)), Value(16.0), 1))) {
{
(void)({ const Value t88102 = get(o_46884, NM(2379), SITE(56717)); ({ const Value t88103[] = {made(SHAPE(974), {c2_46886, lengthOf(({ const Value t88107 = ({ const Value t88104 = global(NM(50), SITE(56718)); ({ const Value t88105[] = {({ const Value t88106 = get(element(get(s2_46883, NM(2273), SITE(56719)), c2_46886), NM(2295), SITE(56720)); truthy(t88106) ? t88106 : Value(object()); })}; invoke(t88104, NM(1411), SITE(56721), t88105, uint32_t(1)); }); }); ({ const Value t88108[] = {global(NM(332), SITE(56722))}; invoke(t88107, NM(70), SITE(56723), t88108, uint32_t(1)); }); }), SITE(56724)), add(k_46888, Value(1.0)), get(element(l_46887, k_46888), NM(2273), SITE(56725)), get(element(l_46887, 0.0), NM(91), SITE(56726))})}; invoke(t88102, NM(2), SITE(56727), t88103, uint32_t(1)); }); });
if (equal(k_46888, Value(0.0))) {
{
(void)({ const Value t88109 = get(o_46884, NM(107), SITE(56728)); ({ const Value t88110[] = {c2_46886}; invoke(t88109, NM(2), SITE(56729), t88110, uint32_t(1)); }); });
(void)({ const Value t88111 = get(s2_46883, NM(2278), SITE(56730)); ({ const Value t88112[] = {made(SHAPE(975), {get(s2_46883, NM(678), SITE(56731)), c2_46886})}; invoke(t88111, NM(2), SITE(56732), t88112, uint32_t(1)); }); });
if (!equal(c2_46886, TX(3892))) {
(void)({ Value t88116 = ({ const Value t88114 = get(s2_46883, NM(2142), SITE(56736)); Value t88113 = get(t88114, NM(145), SITE(56734)); if (!truthy(t88113)) { t88113 = Value(object()); set(t88114, NM(145), t88113, SITE(56735)); } t88113; }); ({ const Value t88115 = get(s2_46883, NM(678), SITE(56733)); put(t88116, c2_46886, t88115); t88115; }); });
}
(void)({ const Value t88117[] = {s2_46883, Value(10.0)}; call(G.known3_5786, undefined, t88117, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5753, k_46888))) {
(void)({ const Value t88121 = ({ Value t88120 = ({ const Value t88118 = get(o_46884, NM(2381), SITE(56737)); truthy(t88118) ? t88118 : Value(0.0); }); add(t88120, f5763(s2_46883, Value(({ Value t88119 = get(element(G.CLASSES_5752, c2_46886), NM(107), SITE(56738)); (num(t88119) * num(element(G.FUND_5753, k_46888))); })), TX(3351), Value(false))); }); set(o_46884, NM(2381), t88121, SITE(56739)); t88121; });
}
}
}
}
}
(void)({ const Value t88125 = ({ const Value t88124 = ({ const Value t88122 = get(o_46884, NM(107), SITE(56740)); ({ const Value t88123[] = {TX(3892)}; invoke(t88122, NM(443), SITE(56741), t88123, uint32_t(1)); }); }); !truthy(t88124) ? t88124 : Value(!truthy(get(get(s2_46883, NM(2142), SITE(56742)), NM(1967), SITE(56743)))); }); set(o_46884, NM(2382), t88125, SITE(56744)); t88125; });
if (truthy(get(o_46884, NM(2382), SITE(56745)))) {
(void)({ Value t88127 = get(s2_46883, NM(2142), SITE(56747)); ({ const Value t88126 = get(s2_46883, NM(678), SITE(56746)); set(t88127, NM(1967), t88126, SITE(56748)); t88126; }); });
}
(void)({ const Value t88130 = (truthy(lengthOf(get(o_46884, NM(2379), SITE(56751)), SITE(56752))) ? ({ const Value t88128 = get(o_46884, NM(2379), SITE(56749)); ({ const Value t88129[] = {Value(function(w5938, "", 1, {}, 2))}; invoke(t88128, NM(16), SITE(56750), t88129, uint32_t(1)); }); }) : listed({TX(3893)})); set(o_46884, NM(210), t88130, SITE(56753)); t88130; });
Value main_46885 = ({ const Value t88131 = get(o_46884, NM(2379), SITE(56754)); ({ const Value t88132[] = {Value(function(w5939, "", 1, {}, 2))}; invoke(t88131, NM(70), SITE(56755), t88132, uint32_t(1)); }); });
for (Walk t88133((truthy(lengthOf(main_46885, SITE(56758))) ? main_46885 : ({ const Value t88134 = get(o_46884, NM(2379), SITE(56756)); ({ const Value t88135[] = {Value(0.0), Value(1.0)}; invoke(t88134, NM(74), SITE(56757), t88135, uint32_t(2)); }); }))); t88133.next();) { Value p_46892 = t88133.now();
(void)({ const Value t88136[] = {s2_46883, glue({TX(3894), (equal(get(p_46892, NM(1136), SITE(56765)), Value(1.0)) ? glue({get(({ Value t88137 = G.CLASSES_5752; element(t88137, get(p_46892, NM(2294), SITE(56759))); }), NM(91), SITE(56760)), TX(3895)}) : glue({({ const Value t88138[] = {({ const Value t88139[] = {get(p_46892, NM(1136), SITE(56761))}; call(G.nth_5937, undefined, t88139, uint32_t(1)); })}; call(G.cap3_5779, undefined, t88138, uint32_t(1)); }), TX(3786), get(({ Value t88140 = G.CLASSES_5752; element(t88140, get(p_46892, NM(2294), SITE(56762))); }), NM(91), SITE(56763)), TX(3037), get(p_46892, NM(177), SITE(56764)), TX(3896)}))}), (equal(get(p_46892, NM(1136), SITE(56766)), Value(1.0)) ? TX(3060) : TX(2))}; call(G.note_5782, undefined, t88136, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_46884, NM(2379), SITE(56767)), SITE(56768)))) {
(void)({ const Value t88141[] = {s2_46883, TX(3897)}; call(G.note_5782, undefined, t88141, uint32_t(2)); });
}
if (truthy(get(o_46884, NM(2382), SITE(56769)))) {
(void)({ const Value t88142[] = {s2_46883, TX(3898), TX(3060)}; call(G.note_5782, undefined, t88142, uint32_t(3)); });
}
if (f5940(s2_46883, o_46884)) {
(void)({ const Value t88143 = get(o_46884, NM(210), SITE(56770)); ({ const Value t88144[] = {glue({TX(3899), ({ const Value t88145[] = {Value(33.0)}; call(G.carName_5722, undefined, t88145, uint32_t(1)); }), TX(3900)})}; invoke(t88143, NM(2), SITE(56771), t88144, uint32_t(1)); }); });
}
(void)({ const Value t88146 = o_46884; set(s2_46883, NM(159), t88146, SITE(56772)); t88146; });
return undefined;
}
// function 176325
Value w6021(const Call& c) { (void)c;     Value __47157 = c[0]; Value q2_47158 = c[1]; 
return q2_47158;
}
// function 179566
Value w6306(const Call& c) { (void)c;     Value p3_48113 = c[0]; 
(void)({ const Value t91515 = p3_48113; ({ const Value t91516[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4353), Value(1.0), Value(0.008)}; invoke(t91515, NM(61), SITE(58843), t91516, uint32_t(7)); }); });
(void)({ const Value t91517 = p3_48113; ({ const Value t91518[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91517, NM(61), SITE(58844), t91518, uint32_t(7)); }); });
(void)({ const Value t91519 = p3_48113; ({ const Value t91520[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4586), Value(0.0)}; invoke(t91519, NM(61), SITE(58845), t91520, uint32_t(6)); }); });
return undefined;
}
// function 179601
Value w6312(const Call& c) { (void)c;   const Value s2_48017 = c.fn->held_()[0];  Value p2_48124 = c[0]; 
(void)({ const Value t91566 = p2_48124; ({ const Value t91567[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91566, NM(239), SITE(58871), t91567, uint32_t(3)); }); });
(void)({ const Value t91570 = listed({listed({TX(4605), Value(0.0), Value(0.0)}), listed({TX(4606), Value(0.02), Value(0.28)}), listed({({ Value t91569 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t91569, Jmod(num(({ const Value t91568 = get(s2_48017, NM(2447), SITE(58872)); truthy(t91568) ? t91568 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91571[] = {Value(function(w6313, "", 1, {p2_48124}, 2))}; invoke(t91570, NM(21), SITE(58873), t91571, uint32_t(1)); }); });
return undefined;
}
// function 179844
Value w6328(const Call& c) { (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p3_48163 = c[0]; 
(void)({ const Value t91659 = p3_48163; ({ const Value t91660[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4631), Value(0.008)}; invoke(t91659, NM(117), SITE(58940), t91660, uint32_t(3)); }); });
(void)({ const Value t91661 = p3_48163; ({ const Value t91662[] = {TX(4632), TX(4631)}; invoke(t91661, NM(550), SITE(58941), t91662, uint32_t(2)); }); });
(void)({ const Value t91663 = p3_48163; ({ const Value t91664[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4633), Value(0.0)}; invoke(t91663, NM(171), SITE(58942), t91664, uint32_t(5)); }); });
(void)({ const Value t91665 = p3_48163; ({ const Value t91666[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4633), Value(0.0)}; invoke(t91665, NM(124), SITE(58943), t91666, uint32_t(3)); }); });
(void)({ const Value t91667 = p3_48163; ({ const Value t91668[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4633), Value(0.0)}; invoke(t91667, NM(124), SITE(58944), t91668, uint32_t(3)); }); });
if ((Jmod(num(t_48153), 6.0) < 0.2)) {
for (Walk t91669(listed({Value((-0.008)), Value(0.008)})); t91669.next();) { Value d_48164 = t91669.now();
(void)({ const Value t91670 = p3_48163; ({ const Value t91671[] = {d_48164, Value((-0.168)), Value(0.004), TX(4483), Value(0.0)}; invoke(t91670, NM(171), SITE(58945), t91671, uint32_t(5)); }); });
}
}
return undefined;
}
// at 180869
Value w6415(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48431 = c.fn->held_()[0]; const bool v_48430 = truthy(c.fn->held_()[1]); const Value d_48427 = c.fn->held_()[2]; const Value G22_48429 = c.fn->held_()[3];  Value t_48435 = c[0]; 
Value y_48436 = ({ Value t92305 = listed({listed({Value(0.0), X_48431, TX(500)}), listed({Value(1.4), X_48431, (v_48430 ? TX(1563) : TX(1382))}), listed({Value(4.6), X_48431, TX(1442)})}); f6103(t_48435, TX(3153), t92305, made(SHAPE(272), {Value((-1.0))})); }); Value m3_48437 = ({ Value t92306 = listed({listed({Value(0.0), add(X_48431, Value(0.85)), TX(1396)})}); f6103(t_48435, TX(3159), t92306, made(SHAPE(272), {Value((-1.0))})); });
(void)({ const Value t92307 = made(SHAPE(1063), {Value(((less(t_48435, Value(3.0), 1) && less(t_48435, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48435) * 4.0)))) : 0.0))}); set(m3_48437, NM(876), t92307, SITE(59302)); t92307; });
if ((equal(get(d_48427, NM(152), SITE(59303)), TX(2747)) || equal(get(d_48427, NM(152), SITE(59304)), TX(4698)))) {
return ({ Obj* t92308 = object(4); t92308->put(NM(2414), null); t92308->put(NM(2412), listed({m3_48437, y_48436})); copyInto(t92308, ({ const Value t92309[] = {d_48427, G22_48429, t_48435, Value(equal(get(d_48427, NM(152), SITE(59305)), TX(4698)))}; call(G.dead_6219, undefined, t92309, uint32_t(4)); })); t92308->put(NM(1171), Value(function(w6416, "fx", 2, {d_48427, G22_48429, t_48435}, 2))); Value{t92308}; });
}
return made(SHAPE(1064), {null, listed({m3_48437, y_48436}), ({ Obj* t92310 = object(4); t92310->put(NM(164), Value((v_48430 ? 1.0 : 0.0))); t92310->put(NM(294), Value(!v_48430)); copyInto(t92310, (v_48430 ? Value(object()) : ({ const Value t92311[] = {d_48427}; call(G.lying4_6214, undefined, t92311, uint32_t(1)); }))); t92310->put(NM(2436), Value((v_48430 ? 0.0 : (0.012 * std::sin((num(t_48435) * 34.0)))))); Value{t92310}; }), listed({({ const Value t92312[] = {d_48427, G22_48429, Value(G.CHIN_6212)}; call(G.ghost_6216, undefined, t92312, uint32_t(3)); })}), listed({Value(function(w6417, "", 1, {Value(v_48430), G22_48429, t_48435}, 2))})});
}
// at 180944
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48516 = c.fn->held_()[0]; const Value P15_48515 = c.fn->held_()[1]; const double t0_48518 = num(c.fn->held_()[2]); const Value d_48514 = c.fn->held_()[3]; const double x02_48519 = num(c.fn->held_()[4]);  Value t_48526 = c[0]; 
double dx_48527 = f6442(t_48526); Value m3_48528 = ({ Value t92421 = listed({listed({Value(0.0), get(G22_48516, NM(186), SITE(59370)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G22_48516, NM(186), SITE(59371))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G22_48516, NM(394), SITE(59372))) - 0.3)), TX(1382), made(SHAPE(1073), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G22_48516, NM(394), SITE(59373))) - 0.3)), TX(1442), made(SHAPE(1073), {Value(1.0), Value((-1.0))})})}); f6103(t_48526, TX(3153), t92421, Value(object())); }); Value h4_48529 = ({ Value t92422 = listed({listed({Value(0.0), add(get(P15_48515, NM(595), SITE(59374)), Value(0.5)), TX(500)}), listed({Value(4.6), add(get(P15_48515, NM(595), SITE(59375)), Value(0.5)), TX(500)}), listed({Value(7.6), add(get(G22_48516, NM(166), SITE(59376)), Value(0.5)), TX(1209)})}); f6103(t_48526, TX(4643), t92422, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1074), {made(SHAPE(1075), {Value(dx_48527), Value(less(t_48526, Value(5.0), 0)), Value((dx_48527 / num(get(get(G22_48516, NM(149), SITE(59377)), NM(61), SITE(59378))))), Value((dx_48527 / num(get(get(G22_48516, NM(149), SITE(59379)), NM(61), SITE(59380))))), Value(0.0), Value(true), ({ const Value t92423[] = {Value(0.035), Value(G.UP_6215), ({ const Value t92424[] = {t_48526, Value(t0_48518), Value((t0_48518 + 0.25))}; call(G.S37_6191, undefined, t92424, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92423, uint32_t(3)); }), Value((less(t_48526, Value(t0_48518), 0) ? (0.012 * std::sin((num(t_48526) * 40.0))) : 0.0))}), ({ const Value t92425 = listed({(truthy(get(m3_48528, NM(1135), SITE(59381))) ? null : m3_48528), h4_48529}); ({ const Value t92426[] = {global(NM(332), SITE(59382))}; invoke(t92425, NM(70), SITE(59383), t92426, uint32_t(1)); }); }), (less(t_48526, Value(t0_48518), 0) ? listed({({ const Value t92427[] = {d_48514, G22_48516, Value(0.035), Value(dx_48527), Value(0.0), made(SHAPE(1071), {Value(1.0), t_48526})}; call(G.ghost_6216, undefined, t92427, uint32_t(6)); })}) : listed({({ const Value t92428[] = {d_48514, G22_48516, Value(G.UP_6215), Value(dx_48527), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6216, undefined, t92428, uint32_t(6)); })})), (less(t_48526, Value(t0_48518), 0) ? Value(array()) : listed({Value(function(w6446, "", 1, {t_48526, Value(t0_48518), Value(x02_48519), G22_48516}, 2))})), Value(function(w6448, "fx", 2, {t_48526, Value(t0_48518), Value(x02_48519), G22_48516}, 2))});
}
// function 184384
Value w6724(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49623 = c.fn->held_()[0]; const Value Y_49622 = c.fn->held_()[1]; const double h4_49607 = num(c.fn->held_()[2]); const bool open11_49632 = truthy(c.fn->held_()[3]); const bool first4_49605 = truthy(c.fn->held_()[4]); const double g_49626 = num(c.fn->held_()[5]); const double land2_49630 = num(c.fn->held_()[6]); const double ly2_49631 = num(c.fn->held_()[7]); const Value t_49616 = c.fn->held_()[8]; const Value P15_49603 = c.fn->held_()[9];  Value p_49634 = c[0]; 
(void)({ const Value t94413 = p_49634; ({ const Value t94414[] = {X_49623, Y_49622, Value(function(w6725, "", 1, {Value(h4_49607), Value(open11_49632), Value(first4_49605)}, 2))}; invoke(t94413, NM(664), SITE(60718), t94414, uint32_t(3)); }); });
if (open11_49632) {
(void)({ const Value t94415 = p_49634; ({ const Value t94416[] = {((g_49626 < land2_49630) ? add(X_49623, Value((0.5 * g_49626))) : ({ Value t94418 = add(X_49623, Value((0.5 * land2_49630))); add(t94418, Value((0.22 * num(({ const Value t94417[] = {Value(((g_49626 - land2_49630) / 0.6))}; call(G.clamp55_6357, undefined, t94417, uint32_t(1)); }))))); })), Value(ly2_49631), Value(function(w6726, "", 1, {Value(h4_49607)}, 2)), Value(((g_49626 < land2_49630) ? (g_49626 * 5.0) : (land2_49630 * 5.0)))}; invoke(t94415, NM(664), SITE(60719), t94416, uint32_t(4)); }); });
}
if (!first4_49605) {
{ Box* n3_49637 = box(Value(0.0));
for (bool t94419 = false;; t94419 = true) { if (t94419) { n3_49637 = box(n3_49637->v); (n3_49637->v = Value((num(n3_49637->v) + 1.0)));
 } if (!less(n3_49637->v, Value(34.0), 0)) break;
{
double s2_49638 = ({ double t94420 = (num(t_49616) - 2.6); (t94420 - (Jmod(num(n3_49637->v), 9.0) * 0.16)); });
if ((s2_49638 < 0.0)) {
continue;
}
double yy_49639 = (3.1 - (s2_49638 * (0.55 + (Jmod(num(n3_49637->v), 5.0) * 0.1))));
if ((yy_49639 > 0.02)) {
(void)({ const Value t94421 = p_49634; ({ const Value t94422[] = {Value(({ double t94424 = ({ double t94423 = (num(get(P15_49603, NM(61), SITE(60720))) - 0.8); (t94423 + ((Jmod((num(n3_49637->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94424 + (0.1 * std::sin(num(add(Value((s2_49638 * 3.0)), n3_49637->v))))); })), Value(yy_49639), Value(function(w6727, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49637), 0)}, 2)), add(Value((s2_49638 * 4.0)), n3_49637->v)}; invoke(t94421, NM(664), SITE(60721), t94422, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 184408
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49661 = c.fn->held_()[0]; const double B14_49658 = num(c.fn->held_()[1]); const Value a2_49655 = c.fn->held_()[2];  Value p_49665 = c[0]; 
double u_49666 = ((num(t_49661) - B14_49658) - 0.5);
if (truthy(({ const Value t94450[] = {Value(u_49666), Value(0.0), Value(1.2)}; call(G.on12_6362, undefined, t94450, uint32_t(3)); }))) {
{ double n3_49667 = 0.0;
for (; (n3_49667 < 6.0); (n3_49667 = (n3_49667 + 1.0))) {
(void)({ const Value t94452 = p_49665; ({ const Value t94453[] = {({ Value t94454 = add(a2_49655, Value(0.6)); add(t94454, Value((((n3_49667 - 2.5) * 0.05) * (1.0 + (u_49666 * 2.0))))); }), Value(((1.2 + (u_49666 * 0.12)) + (0.02 * Jmod(n3_49667, 3.0)))), Value((0.02 + (0.03 * u_49666))), glue({TX(4907), Value((0.35 * (1.0 - (u_49666 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94452, NM(171), SITE(60740), t94453, uint32_t(5)); }); });
} }
}
return undefined;
}
// applyCar 193347
Value f6811(Value load_49974) { Globals& G = *now_; if (missing(load_49974)) load_49974 = Value(true); 
{
Value k_49976 = call(G.seated2_6777, undefined, nullptr, uint32_t(0));
if ((!equal(k_49976, ({ 0.0; undefined; })) && !equal(get(G.S43_6759, NM(495), SITE(61316)), k_49976))) {
{
(void)({ const Value t95181 = k_49976; set(G.S43_6759, NM(495), t95181, SITE(61317)); t95181; });
(void)({ const Value t95182[] = {TX(5044), TX(2), Value(3000.0)}; call(G.say4_8449, undefined, t95182, uint32_t(3)); });
return undefined;
}
}
}
(void)f6805();
(void)call(G.mineNow_6776, undefined, nullptr, uint32_t(0));
if (truthy(load_49974)) {
(void)f6871();
}
Value car3_49975 = ({ Value t95185 = G.S43_6759; ({ const Value t95184 = ({ Value t95183 = get(G.S43_6759, NM(495), SITE(61318)); f6808(t95183, get(G.S43_6759, NM(1221), SITE(61319))); }); set(t95185, NM(1137), t95184, SITE(61320)); t95184; }); });
(void)({ Value t95189 = G.S43_6759; ({ const Value t95188 = ({ const Value t95186 = G.BIKE_6855; ({ const Value t95187[] = {get(G.S43_6759, NM(495), SITE(61321))}; invoke(t95186, NM(443), SITE(61322), t95187, uint32_t(1)); }); }); set(t95189, NM(1904), t95188, SITE(61323)); t95188; }); });
if (!truthy(get(G.S43_6759, NM(680), SITE(61324)))) {
(void)({ const Value t95190 = G.store4_5144; ({ const Value t95191[] = {TX(2743), get(G.S43_6759, NM(495), SITE(61325))}; invoke(t95190, NM(76), SITE(61326), t95191, uint32_t(2)); }); });
}
(void)({ const Value t95192 = G.U_21; ({ const Value t95193[] = {get(get(G.S43_6759, NM(233), SITE(61327)), NM(1077), SITE(61328)), ({ Value t95194 = G.cars5_6737; element(t95194, get(G.S43_6759, NM(495), SITE(61329))); })}; invoke(t95192, NM(76), SITE(61330), t95193, uint32_t(2)); }); });
(void)({ Value t95196 = G.mini_6747; ({ const Value t95195 = call(G.sideWant_6975, undefined, nullptr, uint32_t(0)); set(t95196, NM(2525), t95195, SITE(61331)); t95195; }); });
for (Walk t95197(listed({G.tach_6745, G.mini_6747, G.chan_6746, G.traces2_6748, G.cyl_6749})); t95197.next();) { Value g_49977 = t95197.now();
(void)({ const Value t95198 = g_49977; ({ const Value t95199[] = {car3_49975, get(get(car3_49975, NM(2345), SITE(61332)), NM(2006), SITE(61333))}; invoke(t95198, NM(2526), SITE(61334), t95199, uint32_t(2)); }); });
}
(void)({ Value t95201 = G.chan_6746; ({ const Value t95200 = (truthy(get(get(G.mini_6747, NM(103), SITE(61336)), NM(4), SITE(61337))) ? get(G.mini_6747, NM(112), SITE(61335)) : null); set(t95201, NM(432), t95200, SITE(61338)); t95200; }); });
(void)({ const Value t95202 = G.curve8_6750; ({ const Value t95203[] = {car3_49975, get(car3_49975, NM(2050), SITE(61339)), get(car3_49975, NM(2086), SITE(61340))}; invoke(t95202, NM(76), SITE(61341), t95203, uint32_t(3)); }); });
(void)({ const Value t95204 = G.strip5_6751; ({ const Value t95205[] = {get(G.S43_6759, NM(495), SITE(61342)), car3_49975, get(car3_49975, NM(1556), SITE(61343))}; invoke(t95204, NM(2526), SITE(61344), t95205, uint32_t(3)); }); });
(void)({ const Value t95206 = G.stage_6752; ({ const Value t95207[] = {get(G.S43_6759, NM(495), SITE(61345)), car3_49975}; invoke(t95206, NM(2526), SITE(61346), t95207, uint32_t(2)); }); });
(void)({ Value t95210 = ({ const Value t95208[] = {TX(5045)}; call(G.__6732, undefined, t95208, uint32_t(1)); }); ({ const Value t95209 = get(car3_49975, NM(91), SITE(61347)); set(t95210, NM(109), t95209, SITE(61348)); t95209; }); });
(void)({ Value t95215 = ({ const Value t95213[] = {TX(5046)}; call(G.__6732, undefined, t95213, uint32_t(1)); }); ({ const Value t95214 = (truthy(({ const Value t95212 = get(G.S43_6759, NM(680), SITE(61353)); !truthy(t95212) ? t95212 : Value(!truthy(get(get(G.S43_6759, NM(680), SITE(61354)), NM(2178), SITE(61355)))); })) ? ({ const Value t95211 = G.runs4_7085; invoke(t95211, NM(107), SITE(61349), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6759, NM(1221), SITE(61351)), TX(3061)) || equal(get(G.S43_6759, NM(1221), SITE(61352)), TX(52))) ? TX(2) : get(car3_49975, NM(1993), SITE(61350)))); set(t95215, NM(109), t95214, SITE(61356)); t95214; }); });
(void)({ const Value t95216 = get(G.body2_6733, NM(18), SITE(61357)); ({ const Value t95217[] = {TX(5047), Value(!!truthy(get(G.S43_6759, NM(680), SITE(61358))))}; invoke(t95216, NM(19), SITE(61359), t95217, uint32_t(2)); }); });
(void)({ const Value t95218 = get(G.body2_6733, NM(18), SITE(61360)); ({ const Value t95219[] = {TX(5048), Value(!truthy(get(get(G.S43_6759, NM(233), SITE(61361)), NM(91), SITE(61362))))}; invoke(t95218, NM(19), SITE(61363), t95219, uint32_t(2)); }); });
if (({ Value t95220 = G.wasCar_6977; !equal(t95220, get(G.S43_6759, NM(495), SITE(61364))); })) {
{
if (less(G.wasCar_6977, Value(0.0), 3)) {
(void)call(G.showName_6978, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_6977 = get(G.S43_6759, NM(495), SITE(61365)));
}
}
if ((!equal(get(G.S43_6759, NM(1221), SITE(61366)), TX(3061)) && G.handSelf_6861)) {
{
(void)(G.handSelf_6861 = false);
(void)({ const Value t95221[] = {Value(false)}; call(G.hand6_6862, undefined, t95221, uint32_t(1)); });
}
}
if (truthy(load_49974)) {
{
(void)f6813(car3_49975);
(void)call(G.parkIt_6877, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95222 = G.host4_6740; ({ const Value t95223[] = {TX(3301), made(SHAPE(1206), {get(get(car3_49975, NM(2345), SITE(61367)), NM(979), SITE(61368)), get(get(car3_49975, NM(2345), SITE(61369)), NM(62), SITE(61370))})}; invoke(t95222, NM(2527), SITE(61371), t95223, uint32_t(2)); }); });
(void)({ const Value t95224 = G.host4_6740; ({ const Value t95225[] = {TX(5049), made(SHAPE(1207), {get(car3_49975, NM(2345), SITE(61372)), get(car3_49975, NM(2053), SITE(61373))})}; invoke(t95224, NM(2527), SITE(61374), t95225, uint32_t(2)); }); });
}
}
(void)f6819();
(void)f6827();
(void)f6861();
return undefined;
}
Value w6811(const Call& c) { (void)c;  return Value(f6811(c[0])); }
// greetings 197520
Value f6909(Value again4_50346) { Globals& G = *now_; if (missing(again4_50346)) again4_50346 = Value(false); 
if (truthy(G.hello_6980)) {
return undefined;
}
Value runs5_50347 = get(G.S43_6759, NM(2546), SITE(63901));
if (truthy(runs5_50347)) {
{
(void)({ const Value t97477[] = {Value(0.0)}; call(G.setGas_6827, undefined, t97477, uint32_t(1)); });
(void)({ const Value t97478[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t97478, uint32_t(1)); });
(void)call(G.aUp_6916, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6937, undefined, nullptr, uint32_t(0));
(void)({ const Value t97479[] = {Value(false)}; call(G.horn2_6885, undefined, t97479, uint32_t(1)); });
(void)({ const Value t97480 = G.rum_7147; invoke(t97480, NM(780), SITE(63902), nullptr, uint32_t(0)); });
(void)({ const Value t97481 = G.host4_6740; ({ const Value t97482[] = {Value(true)}; invoke(t97481, NM(1568), SITE(63903), t97482, uint32_t(1)); }); });
}
}

(void)(G.hello_6980 = ({ const Value t97483[] = {({ const Value t97484[] = {TX(5359)}; call(G.__6732, undefined, t97484, uint32_t(1)); }), made(SHAPE(1249), {again4_50346, Value((!truthy(again4_50346) && !!truthy(({ const Value t97485 = G.store4_5144; ({ const Value t97486[] = {TX(5360), Value(0.0)}; invoke(t97485, NM(75), SITE(63904), t97486, uint32_t(2)); }); })))), G.LANDS6_5541, G.PADPIC_7028, Value(function(w6911, "still", 0, {}, 2)), ({ Obj* t97487 = object(2); accessor(t97487, NM(2639), Value(function(w6912, "angle", 0, {}, 0)), false); t97487->put(NM(774), Value(function(w6913, "ask", 0, {}, 0))); Value{t97487}; }), Value(function(w6914, "pad", 0, {}, 2)), Value(function(w6915, "moved", 0, {}, 2)), Value(function(w6916, "done", 1, {runs5_50347}, 0))})}; construct(G.Hello_5579, t97483, uint32_t(2)); }));
return undefined;
}
// of 67
Value w6944(const Call& c) { (void)c; Value self = c.self;    Value kind3_50364 = c[0]; Value v_50365 = c[1]; 
const Value t97574 = listOf(element(get(self, NM(806), SITE(64002)), kind3_50364)); Value k_50366 = element(t97574, 0.0); Value t97575 = element(t97574, 2.0); if (t97575.undef()) t97575 = Value(0.0); Value p_50367 = t97575;
return add(Value((num(v_50365) * num(k_50366))), p_50367);
}
// pos 621
double f7006(Value q2_50588, Value low9_50575, Value top3_50572, double W9_50580) { Globals& G = *now_; 
return (num(({ const Value t98173[] = {Value(({ double t98174 = (num(q2_50588) - num(low9_50575)); (t98174 / (num(top3_50572) - num(low9_50575))); }))}; call(G.clamp_34, undefined, t98173, uint32_t(1)); })) * W9_50580);
}
// figure 898
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value x_50717 = c[0]; const Value t98500 = listOf(c[1]); Value name_50718 = element(t98500, 0.0); Value text2_50719 = element(t98500, 1.0); Value unit5_50720 = element(t98500, 2.0); Value c2_50721 = element(t98500, 3.0); Value most2_50722 = element(t98500, 4.0); Value l_50723 = c[2]; Value y_50724 = c[3]; Value t98501 = c[4]; if (t98501.undef()) t98501 = Value(19.0); Value fz_50725 = t98501; Value t98502 = c[5]; if (t98502.undef()) t98502 = TX(2921); Value grey2_50726 = t98502; 
(void)({ const Value t98503[] = {x_50717, name_50718, l_50723, Value(((num(y_50724) - (num(fz_50725) * 0.8)) - 3.5)), Value(12.0), grey2_50726}; call(G.label_60, undefined, t98503, uint32_t(6)); });
(void)({ const Value t98505 = ({ const Value t98504[] = {fz_50725, Value(600.0)}; call(G.F_31, undefined, t98504, uint32_t(2)); }); set(x_50717, NM(26), t98505, SITE(64858)); t98505; });
Value n3_50727 = get(({ const Value t98506 = x_50717; ({ const Value t98507[] = {TX(10)}; invoke(t98506, NM(28), SITE(64859), t98507, uint32_t(1)); }); }), NM(29), SITE(64860)); Value W9_50728 = ({ const Value t98510 = ({ Arr* t98508 = array(1); spread(t98508, Value(toStr(({ const Value t98509 = most2_50722; !t98509.none() ? t98509 : text2_50719; })))); Value{t98508}; }); ({ const Value t98511[] = {Value(function(w7050, "", 2, {n3_50727, x_50717}, 2)), Value(0.0)}; invoke(t98510, NM(132), SITE(64861), t98511, uint32_t(2)); }); });
(void)({ Value t98514 = add(l_50723, W9_50728); Value t98515 = ({ const Value t98512[] = {fz_50725, Value(600.0)}; call(G.F_31, undefined, t98512, uint32_t(2)); }); f4(x_50717, text2_50719, t98514, y_50724, t98515, ({ const Value t98513 = c2_50721; truthy(t98513) ? t98513 : get(G.C_30, NM(39), SITE(64862)); }), undefined); });
if (truthy(unit5_50720)) {
(void)({ const Value t98516[] = {x_50717, unit5_50720, add(add(l_50723, W9_50728), Value(3.0)), y_50724, Value(11.5), grey2_50726}; call(G.label_60, undefined, t98516, uint32_t(6)); });
}
return undefined;
}
// worry 940
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value k_50760 = c[0]; Value v_50761 = c[1]; Value warn_50762 = c[2]; Value alarm_50763 = c[3]; 
return (equal(k_50760, TX(3301)) ? (less(v_50761, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(64909)) : (less(v_50761, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(64910)) : get(G.C_30, NM(211), SITE(64911)))) : (truthy(({ const Value t98568 = alarm_50763; !truthy(t98568) ? t98568 : Value(less(v_50761, alarm_50763, 3)); })) ? get(G.C_30, NM(24), SITE(64912)) : (truthy(({ const Value t98567 = warn_50762; !truthy(t98567) ? t98567 : Value(less(v_50761, warn_50762, 3)); })) ? get(G.C_30, NM(32), SITE(64913)) : get(G.C_30, NM(211), SITE(64914)))));
}
// function 1544
Value w7158(const Call& c) { (void)c;   const Value l2_51257 = c.fn->held_()[0]; const double H7_51240 = num(c.fn->held_()[1]); const Value clk2_51168 = c.fn->held_()[2]; const Value mix40_51169 = c.fn->held_()[3]; const Value a0_51224 = c.fn->held_()[4]; const Value a1_51225 = c.fn->held_()[5]; const double n3_51239 = num(c.fn->held_()[6]); const Value x_51220 = c.fn->held_()[7]; const Value r4_51222 = c.fn->held_()[8]; const Value q2_51230 = c.fn->held_()[9]; const Value y_51221 = c.fn->held_()[10]; const Value st6_51229 = c.fn->held_()[11]; const Value fit5_51234 = c.fn->held_()[12];  Value i_51258 = c[0]; Value k_51259 = c[1]; 
if (!truthy(k_51259)) {
return Value(true);
}
const Value t99529 = listOf(f7155(i_51258, clk2_51168, mix40_51169, a0_51224, a1_51225, n3_51239, x_51220, r4_51222, q2_51230, y_51221)); Value a2_51260 = element(t99529, 0.0); Value b_51261 = element(t99529, 1.0); const Value t99530 = listOf(f7155(element(l2_51257, (num(k_51259) - 1.0)), clk2_51168, mix40_51169, a0_51224, a1_51225, n3_51239, x_51220, r4_51222, q2_51230, y_51221)); Value c2_51262 = element(t99530, 0.0); Value d_51263 = element(t99530, 1.0);
return Value((({ double t99532 = std::fabs((num(a2_51260) - num(c2_51262))); (t99532 > ((({ double t99531 = f7154(Value(toStr(Value((num(i_51258) * 10.0)))), st6_51229, r4_51222, fit5_51234, H7_51240); (t99531 + f7154(Value(toStr(Value((num(element(l2_51257, (num(k_51259) - 1.0))) * 10.0)))), st6_51229, r4_51222, fit5_51234, H7_51240)); }) / 2.0) + (0.22 * H7_51240))); }) || (std::fabs((num(b_51261) - num(d_51263))) > (1.16 * H7_51240))));
}
// max 1618
Value w7164(const Call& c) { (void)c;     Value r4_51303 = c[0]; 
return Value(((std::ceil(((num(r4_51303) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 3346
Value w7304(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52282 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52287 = c.fn->held_()[3]; const Value hub2_52288 = c.fn->held_()[4];  Value f3_52289 = c[0]; Value i_52290 = c[1]; 
const Value t102245 = listOf(element(get(self, NM(1253), SITE(67369)), i_52290)); Value X_52291 = element(t102245, 0.0); Value y_52292 = element(t102245, 1.0);
(void)({ const Value t102246 = p_52282; ({ const Value t102247[] = {X_52291, y_52292, ({ const Value t102248[] = {Value(((-56.0) + (112.0 * num(({ const Value t102249[] = {f3_52289, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102249, uint32_t(3)); })))))}; call(clk2_51168, undefined, t102248, uint32_t(1)); }), TX(5562), Value(19.0), Value(2.4), N8_52287, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102246, NM(1512), SITE(67370), t102247, uint32_t(9)); }); });
(void)({ const Value t102250 = p_52282; ({ const Value t102251[] = {X_52291, y_52292, Value(5.4), hub2_52288}; invoke(t102250, NM(349), SITE(67371), t102251, uint32_t(4)); }); });
return undefined;
}
// function 3550
Value w7325(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value p_52418 = c.fn->held_()[1]; const Value W9_52421 = c.fn->held_()[2]; const Value st6_52422 = c.fn->held_()[3];  const Value t102531 = listOf(c[0]); Value X_52433 = element(t102531, 0.0); Value y_52434 = element(t102531, 1.0); Value d_52435 = element(t102531, 2.0); Value a2_52436 = element(t102531, 3.0); Value b_52437 = element(t102531, 4.0); Value n3_52438 = element(t102531, 5.0); Value i_52439 = c[1]; 
{ double k_52440 = 0.0;
for (; (k_52440 <= 8.0); (k_52440 = (k_52440 + 1.0))) {
{
Value w_52441 = ({ const Value t102533[] = {Value((num(d_52435) * ((-6.0) + (12.0 * k_52440))))}; call(clk2_51168, undefined, t102533, uint32_t(1)); }); double c2_52442 = std::cos(num(w_52441)); double s2_52443 = std::sin(num(w_52441)); bool e_52444 = ((k_52440 == 0.0) || (k_52440 == 8.0));
(void)({ const Value t102534 = p_52418; ({ const Value t102535[] = {((truthy(i_52439) ? (k_52440 == 0.0) : (k_52440 == 8.0)) ? TX(6101) : W9_52421), Value((e_52444 ? 2.0 : (truthy(Jmod(k_52440, 4.0)) ? 0.8 : 1.6))), add(X_52433, Value((c2_52442 * 30.0))), add(y_52434, Value((s2_52443 * 30.0))), add(X_52433, Value((c2_52442 * ((e_52444 || (k_52440 == 4.0)) ? 24.0 : 27.0)))), add(y_52434, Value((s2_52443 * ((e_52444 || (k_52440 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102534, NM(49), SITE(67536), t102535, uint32_t(6)); }); });
}
} }
(void)({ const Value t102536 = p_52418; ({ const Value t102537[] = {b_52437, add(X_52433, Value((num(d_52435) * (-1.0)))), Value((num(y_52434) - 36.0)), Value(6.4), W9_52421, st6_52422}; invoke(t102536, NM(2731), SITE(67537), t102537, uint32_t(6)); }); });
(void)({ const Value t102538 = p_52418; ({ const Value t102539[] = {a2_52436, add(X_52433, Value((num(d_52435) * 36.0))), add(y_52434, Value(1.0)), Value(6.4), W9_52421, st6_52422}; invoke(t102538, NM(2731), SITE(67538), t102539, uint32_t(6)); }); });
(void)({ const Value t102540 = p_52418; ({ const Value t102541[] = {n3_52438, X_52433, add(y_52434, Value(16.0)), Value(5.8), TX(6063), made(SHAPE(1299), {Value(28.0)})}; invoke(t102540, NM(440), SITE(67539), t102541, uint32_t(6)); }); });
return undefined;
}
// pump 4349
Value w7347(const Call& c) { (void)c;     Value p_52532 = c[0]; Value x_52533 = c[1]; Value y_52534 = c[2]; Value h4_52535 = c[3]; Value c2_52536 = c[4]; Value w_52537 = c[5]; 
double q2_52538 = (num(h4_52535) / 2.0);
(void)({ const Value t102826 = p_52532; ({ const Value t102827[] = {c2_52536, w_52537, Value((num(x_52533) - (q2_52538 * 0.62))), add(y_52534, Value(q2_52538)), add(x_52533, Value((q2_52538 * 0.3))), add(y_52534, Value(q2_52538))}; invoke(t102826, NM(49), SITE(67713), t102827, uint32_t(6)); }); });
(void)({ const Value t102828 = get(p_52532, NM(7), SITE(67714)); ({ const Value t102829[] = {Value((num(x_52533) - (q2_52538 * 0.5))), Value((num(y_52534) - q2_52538)), Value((q2_52538 * 0.68)), Value((q2_52538 * 2.0))}; invoke(t102828, NM(637), SITE(67715), t102829, uint32_t(4)); }); });
(void)({ const Value t102830 = p_52532; ({ const Value t102831[] = {c2_52536, w_52537, Value((num(x_52533) - (q2_52538 * 0.5))), Value((num(y_52534) - (q2_52538 * 0.2))), add(x_52533, Value((q2_52538 * 0.18))), Value((num(y_52534) - (q2_52538 * 0.2)))}; invoke(t102830, NM(49), SITE(67716), t102831, uint32_t(6)); }); });
(void)({ const Value t102832 = p_52532; ({ const Value t102833[] = {c2_52536, w_52537, add(x_52533, Value((q2_52538 * 0.18))), Value((num(y_52534) - (q2_52538 * 0.1))), add(x_52533, Value((q2_52538 * 0.5))), y_52534, add(x_52533, Value((q2_52538 * 0.5))), add(y_52534, Value((q2_52538 * 0.6))), add(x_52533, Value((q2_52538 * 0.82))), add(y_52534, Value((q2_52538 * 0.6))), add(x_52533, Value((q2_52538 * 0.82))), Value((num(y_52534) - (q2_52538 * 0.45))), add(x_52533, Value((q2_52538 * 0.45))), Value((num(y_52534) - (q2_52538 * 0.85)))}; invoke(t102832, NM(49), SITE(67717), t102833, uint32_t(14)); }); });
return undefined;
}
// two6 4917
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value n3_52972 = c[0]; 
return ({ const Value t103574 = ({ const Value t103572 = Value(Jround(num(({ const Value t103571[] = {n3_52972, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103571, uint32_t(3)); })))); ({ const Value t103573[] = {Value(16.0)}; invoke(t103572, NM(1193), SITE(68222), t103573, uint32_t(1)); }); }); ({ const Value t103575[] = {Value(2.0), TX(10)}; invoke(t103574, NM(1194), SITE(68223), t103575, uint32_t(2)); }); });
}
// fuel 5011
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value t_53061 = c[0]; Value D11_53062 = c[1]; 
return ({ const Value t103706[] = {Value(({ Value t103712 = ({ const Value t103707 = get(t_53061, NM(2584), SITE(68309)); truthy(t103707) ? t103707 : Value(0.0); }); (num(t103712) / num(({ const Value t103711 = ({ Value t103709; t103709 = ({ const Value t103710 = get(get(D11_53062, NM(1137), SITE(68310)), NM(775), SITE(68311)); if (t103710.none()) goto L103708; get(t103710, NM(130), SITE(68312)); }); L103708: t103709; }); truthy(t103711) ? t103711 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t103706, uint32_t(1)); });
}
// k 5304
Value f7463(double cx_53180, double cy_53181, double r4_53182, double a0_53183, double a1_53184, double n3_53185, Value red_53186, Value p_53177) { Globals& G = *now_; 
(void)({ const Value t104172 = p_53177; ({ const Value t104173[] = {Value(cx_53180), Value(cy_53181), Value(r4_53182), TX(5513)}; invoke(t104172, NM(349), SITE(68616), t104173, uint32_t(4)); }); });
(void)({ const Value t104174 = p_53177; ({ const Value t104175[] = {Value(cx_53180), Value(cy_53181), Value((r4_53182 - 0.8)), Value(1.2), TX(5879)}; invoke(t104174, NM(48), SITE(68617), t104175, uint32_t(5)); }); });
(void)({ const Value t104176 = p_53177; ({ const Value t104177[] = {Value(cx_53180), Value(cy_53181), Value((r4_53182 - 3.4)), TX(5802), TX(5695)}; invoke(t104176, NM(914), SITE(68618), t104177, uint32_t(5)); }); });
{ double i_53187 = 0.0;
for (; (i_53187 <= n3_53185); (i_53187 = (i_53187 + 1.0))) {
{
Value a2_53188 = ({ const Value t104179[] = {({ const Value t104180[] = {Value(a0_53183), Value(a1_53184), Value((i_53187 / n3_53185))}; call(G.mix_138, undefined, t104180, uint32_t(3)); })}; call(G.clk_137, undefined, t104179, uint32_t(1)); }); double c2_53189 = std::cos(num(a2_53188)); double q2_53190 = std::sin(num(a2_53188)); double l_53191 = (truthy(Jmod(i_53187, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104181 = p_53177; ({ const Value t104182[] = {(truthy(({ const Value t104183 = red_53186; !truthy(t104183) ? t104183 : Value((i_53187 >= (n3_53185 - 1.0))); })) ? TX(5642) : TX(6264)), Value((truthy(Jmod(i_53187, 2.0)) ? 1.3 : 2.4)), Value((cx_53180 + (c2_53189 * (r4_53182 - 5.0)))), Value((cy_53181 + (q2_53190 * (r4_53182 - 5.0)))), Value((cx_53180 + (c2_53189 * ((r4_53182 - 5.0) - l_53191)))), Value((cy_53181 + (q2_53190 * ((r4_53182 - 5.0) - l_53191))))}; invoke(t104181, NM(49), SITE(68619), t104182, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 5364
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value p_53208 = c[0]; Value S44_53209 = c[1]; Value D11_53210 = c[2]; Value v_53211 = c[3]; 
(void)({ const Value t104243 = p_53208; ({ const Value t104244[] = {get(v_53211, NM(38), SITE(68657)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104245 = v_53211; ({ const Value t104246[] = {TX(6277), TX(6278)}; invoke(t104245, NM(190), SITE(68658), t104246, uint32_t(2)); }); }), TX(6279), made(SHAPE(1299), {Value(18.0)})}; invoke(t104243, NM(2738), SITE(68659), t104244, uint32_t(7)); }); });
(void)({ const Value t104247 = p_53208; ({ const Value t104248[] = {get(v_53211, NM(1110), SITE(68660)), Value((-31.0)), Value(60.5), Value(14.5), TX(6277), TX(6279), made(SHAPE(1300), {Value(3.0), Value(33.0)})}; invoke(t104247, NM(2738), SITE(68661), t104248, uint32_t(7)); }); });
(void)({ const Value t104249 = p_53208; ({ const Value t104250[] = {get(v_53211, NM(2739), SITE(68662)), Value((-31.0)), Value(72.8), Value(6.4), TX(6280), made(SHAPE(1301), {Value(1.0), Value(33.0)})}; invoke(t104249, NM(39), SITE(68663), t104250, uint32_t(6)); }); });
(void)({ const Value t104251 = p_53208; ({ const Value t104252[] = {Value((-44.0)), Value(0.0), ({ const Value t104253 = p_53208; ({ const Value t104254[] = {S44_53209, get(v_53211, NM(0), SITE(68664))}; invoke(t104253, NM(1502), SITE(68665), t104254, uint32_t(2)); }); }), TX(5533), Value(86.0), Value(5.6), TX(6281), Value(0.0)}; invoke(t104251, NM(1512), SITE(68666), t104252, uint32_t(8)); }); });
(void)({ const Value t104255 = p_53208; ({ const Value t104256[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5515)}; invoke(t104255, NM(349), SITE(68667), t104256, uint32_t(4)); }); });
(void)({ const Value t104257 = p_53208; ({ const Value t104258[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6282)}; invoke(t104257, NM(48), SITE(68668), t104258, uint32_t(5)); }); });
(void)({ const Value t104259 = p_53208; ({ const Value t104260[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104261[] = {get(v_53211, NM(174), SITE(68669)), D11_53210}; call(G.press_158, undefined, t104261, uint32_t(2)); }), TX(6281)}; invoke(t104259, NM(2737), SITE(68670), t104260, uint32_t(7)); }); });
(void)({ const Value t104262 = p_53208; ({ const Value t104263[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104264[] = {get(v_53211, NM(174), SITE(68671))}; call(G.water_156, undefined, t104264, uint32_t(1)); }), TX(6281)}; invoke(t104262, NM(2737), SITE(68672), t104263, uint32_t(7)); }); });
(void)({ const Value t104265 = p_53208; ({ const Value t104266[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104267[] = {get(v_53211, NM(174), SITE(68673))}; call(G.oilP_154, undefined, t104267, uint32_t(1)); }), TX(6281)}; invoke(t104265, NM(2737), SITE(68674), t104266, uint32_t(7)); }); });
return undefined;
}
// back 5725
Value w7488(const Call& c) { (void)c;     Value p_53342 = c[0]; Value S44_53343 = c[1]; 
(void)({ const Value t104821 = p_53342; ({ const Value t104822[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6383), TX(6384)}; invoke(t104821, NM(53), SITE(69016), t104822, uint32_t(7)); }); });
(void)({ const Value t104823 = p_53342; ({ const Value t104824[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6385), Value(1.2)}; invoke(t104823, NM(476), SITE(69017), t104824, uint32_t(8)); }); });
for (Walk t104825(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104825.next();) { const Value t104826 = listOf(t104825.now()); Value a2_53345 = element(t104826, 0.0); Value b_53346 = element(t104826, 1.0);
(void)({ const Value t104827 = p_53342; ({ const Value t104828[] = {a2_53345, b_53346, Value(4.4), add(a2_53345, b_53346)}; invoke(t104827, NM(2743), SITE(69018), t104828, uint32_t(4)); }); });
}
(void)({ const Value t104829 = p_53342; ({ const Value t104830[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t104831 = p_53342; ({ const Value t104832[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t104831, NM(312), SITE(69019), t104832, uint32_t(3)); }); })}; invoke(t104829, NM(349), SITE(69020), t104830, uint32_t(4)); }); });
(void)({ const Value t104833 = p_53342; ({ const Value t104834[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5540)}; invoke(t104833, NM(349), SITE(69021), t104834, uint32_t(4)); }); });
(void)({ const Value t104835 = p_53342; ({ const Value t104836[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6386), TX(6387)}; invoke(t104835, NM(914), SITE(69022), t104836, uint32_t(5)); }); });
Value S210_53344 = get(S44_53343, NM(24), SITE(69023));
(void)({ const Value t104837 = p_53342; ({ const Value t104838[] = {S44_53343, Value((num(S210_53344) * 0.47)), Value((num(S210_53344) * 0.72)), Value(77.5), Value(7.0), TX(6388)}; invoke(t104837, NM(1112), SITE(69024), t104838, uint32_t(6)); }); });
(void)({ const Value t104839 = p_53342; ({ const Value t104840[] = {S44_53343, Value((num(S210_53344) * 0.72)), Value((num(S210_53344) * 0.93)), Value(77.5), Value(7.0), TX(6389)}; invoke(t104839, NM(1112), SITE(69025), t104840, uint32_t(6)); }); });
(void)({ const Value t104841 = p_53342; ({ const Value t104842[] = {S44_53343, Value((num(S210_53344) * 0.93)), get(S44_53343, NM(130), SITE(69026)), Value(77.5), Value(7.0), TX(6390)}; invoke(t104841, NM(1112), SITE(69027), t104842, uint32_t(6)); }); });
(void)({ const Value t104843 = p_53342; ({ const Value t104844[] = {S44_53343, Value(73.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6013), Value(0.0), TX(6391)})})}; invoke(t104843, NM(2732), SITE(69028), t104844, uint32_t(3)); }); });
(void)({ const Value t104845 = p_53342; ({ const Value t104846[] = {S44_53343, Value(49.0), Value(14.0), TX(6013), made(SHAPE(1311), {made(SHAPE(1269), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t104845, NM(2733), SITE(69029), t104846, uint32_t(5)); }); });
(void)({ const Value t104847 = p_53342; ({ const Value t104848[] = {add(TX(5777), get(S44_53343, NM(2734), SITE(69030))), Value((-36.0)), Value(20.5), Value(7.8), TX(6392), made(SHAPE(1342), {TX(5975), Value(700.0)})}; invoke(t104847, NM(440), SITE(69031), t104848, uint32_t(6)); }); });
(void)({ const Value t104849 = p_53342; ({ const Value t104850[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5547), TX(6347)}; invoke(t104849, NM(154), SITE(69032), t104850, uint32_t(7)); }); });
(void)({ const Value t104851 = p_53342; ({ const Value t104852[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5547), TX(6347)}; invoke(t104851, NM(154), SITE(69033), t104852, uint32_t(7)); }); });
for (Walk t104853(listed({listed({Value((-60.0)), TX(4145)}), listed({Value(0.0), TX(5491)}), listed({Value(60.0), TX(5487)})})); t104853.next();) { const Value t104854 = listOf(t104853.now()); Value y_53347 = element(t104854, 0.0); Value n3_53348 = element(t104854, 1.0);
{
(void)({ const Value t104855 = p_53342; ({ const Value t104856[] = {Value(94.0), y_53347, Value(28.5), ({ const Value t104857 = p_53342; ({ const Value t104858[] = {Value(94.0), y_53347, Value(28.5)}; invoke(t104857, NM(312), SITE(69034), t104858, uint32_t(3)); }); })}; invoke(t104855, NM(349), SITE(69035), t104856, uint32_t(4)); }); });
(void)({ const Value t104859 = p_53342; ({ const Value t104860[] = {Value(94.0), y_53347, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1361), {Value(4.0), n3_53348, TX(5540), (equal(y_53347, Value(0.0)) ? TX(6390) : null), Value(8.0)})}; invoke(t104859, NM(461), SITE(69036), t104860, uint32_t(6)); }); });
}
}
return undefined;
}
// Y 6666
Value w7585(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53783 = c[0]; Value r4_53784 = c[1]; Value now4_53785 = c[2]; 
double a2_53786 = (({ double t106183 = (num(r4_53784) - num(now4_53785)); (t106183 / num(get(S44_53783, NM(2754), SITE(69895)))); }) * 0.56);
return listed({Value(a2_53786), Value(((-78.0) * std::sin(num(({ const Value t106184[] = {Value(a2_53786), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106184, uint32_t(3)); })))))});
}
// live 6835
Value w7604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53868 = c[0]; Value S44_53869 = c[1]; Value D11_53870 = c[2]; Value v_53871 = c[3]; 
Value x_53872 = get(p_53868, NM(7), SITE(70071));
(void)({ const Value t106431 = x_53872; invoke(t106431, NM(35), SITE(70072), nullptr, uint32_t(0)); });
(void)({ const Value t106432 = x_53872; invoke(t106432, NM(119), SITE(70073), nullptr, uint32_t(0)); });
(void)({ const Value t106433 = x_53872; ({ const Value t106434[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_135)}; invoke(t106433, NM(275), SITE(70074), t106434, uint32_t(5)); }); });
(void)({ const Value t106435 = x_53872; invoke(t106435, NM(121), SITE(70075), nullptr, uint32_t(0)); });
(void)({ const Value t106436 = p_53868; ({ const Value t106437[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t106438 = p_53868; ({ const Value t106439[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5685), TX(6669), TX(6670), TX(6669), TX(5685)}; invoke(t106438, NM(335), SITE(70076), t106439, uint32_t(9)); }); })}; invoke(t106436, NM(120), SITE(70077), t106437, uint32_t(5)); }); });
{ double q2_53874 = 0.0;
for (; ({ double t106442 = q2_53874; less(Value(t106442), add(get(S44_53869, NM(130), SITE(70079)), Value(1.0)), 2); }); (void)(q2_53874 = ({ double t106440 = q2_53874; (t106440 + (num(get(S44_53869, NM(2754), SITE(70078))) / 10.0)); }))) {
{
const Value t106445 = listOf(({ const Value t106443 = self; ({ const Value t106444[] = {S44_53869, Value(q2_53874), get(v_53871, NM(0), SITE(70080))}; invoke(t106443, NM(876), SITE(70081), t106444, uint32_t(3)); }); })); Value a2_53875 = element(t106445, 0.0); Value px3_53876 = element(t106445, 1.0);
if ((std::fabs(num(a2_53875)) > 1.45)) {
continue;
}
double c2_53877 = std::cos(num(a2_53875)); double i_53878 = Jround(({ double t106446 = q2_53874; (t106446 / (num(get(S44_53869, NM(2754), SITE(70082))) / 10.0)); })); bool red_53879 = ({ double t106447 = q2_53874; (t106447 >= (num(get(S44_53869, NM(24), SITE(70083))) - 1.0)); }); double h4_53880 = ((Jmod(i_53878, 10.0) == 0.0) ? 14.0 : ((Jmod(i_53878, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t106448 = p_53868; ({ const Value t106449[] = {Value((num(px3_53876) - (1.2 * c2_53877))), Value((-34.0)), Value((2.4 * c2_53877)), Value(h4_53880), (red_53879 ? TX(5623) : TX(6671))}; invoke(t106448, NM(120), SITE(70084), t106449, uint32_t(5)); }); });
if ((Jmod(i_53878, 10.0) == 0.0)) {
{
(void)({ const Value t106450 = x_53872; invoke(t106450, NM(35), SITE(70085), nullptr, uint32_t(0)); });
(void)({ const Value t106451 = x_53872; ({ const Value t106452[] = {px3_53876, Value(7.0)}; invoke(t106451, NM(187), SITE(70086), t106452, uint32_t(2)); }); });
(void)({ const Value t106453 = x_53872; ({ const Value t106454[] = {Value((Jmax(0.25, c2_53877) * (1.0 + (0.12 * c2_53877)))), Value((1.0 + (0.12 * c2_53877)))}; invoke(t106453, NM(188), SITE(70087), t106454, uint32_t(2)); }); });
(void)({ const Value t106455 = p_53868; ({ const Value t106456[] = {Value(({ double t106457 = q2_53874; (t106457 / num(get(S44_53869, NM(2734), SITE(70088)))); })), Value(0.0), Value(0.0), Value(30.0), (red_53879 ? TX(5623) : TX(6671)), ({ Obj* t106458 = object(2); copyInto(t106458, G.AIR2_171); t106458->put(NM(1960), Value(44.0)); Value{t106458}; })}; invoke(t106455, NM(2731), SITE(70089), t106456, uint32_t(6)); }); });
(void)({ const Value t106459 = x_53872; invoke(t106459, NM(40), SITE(70090), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_53873 = ({ const Value t106460 = x_53872; ({ const Value t106461[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t106460, NM(44), SITE(70091), t106461, uint32_t(6)); }); });
(void)({ const Value t106462 = g_53873; ({ const Value t106463[] = {Value(0.0), TX(6672)}; invoke(t106462, NM(45), SITE(70092), t106463, uint32_t(2)); }); });
(void)({ const Value t106464 = g_53873; ({ const Value t106465[] = {Value(0.45), TX(6673)}; invoke(t106464, NM(45), SITE(70093), t106465, uint32_t(2)); }); });
(void)({ const Value t106466 = g_53873; ({ const Value t106467[] = {Value(1.0), TX(4419)}; invoke(t106466, NM(45), SITE(70094), t106467, uint32_t(2)); }); });
(void)({ const Value t106468 = g_53873; set(x_53872, NM(27), t106468, SITE(70095)); t106468; });
(void)({ const Value t106469 = x_53872; ({ const Value t106470[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t106469, NM(46), SITE(70096), t106470, uint32_t(4)); }); });
(void)({ const Value t106471 = x_53872; invoke(t106471, NM(40), SITE(70097), nullptr, uint32_t(0)); });
(void)({ const Value t106472 = p_53868; ({ const Value t106473[] = {TX(5558), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t106472, NM(49), SITE(70098), t106473, uint32_t(6)); }); });
(void)({ const Value t106474 = p_53868; ({ const Value t106475[] = {TX(5558), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t106474, NM(49), SITE(70099), t106475, uint32_t(6)); }); });
(void)({ const Value t106476 = p_53868; ({ const Value t106477[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5841)}; invoke(t106476, NM(476), SITE(70100), t106477, uint32_t(6)); }); });
(void)({ const Value t106478 = p_53868; ({ const Value t106479[] = {get(v_53871, NM(1110), SITE(70101)), Value(66.0), Value((-17.0)), Value(20.0), TX(6671), ({ Obj* t106480 = object(2); copyInto(t106480, G.AIR2_171); t106480->put(NM(1960), Value(50.0)); Value{t106480}; })}; invoke(t106478, NM(2731), SITE(70102), t106479, uint32_t(6)); }); });
(void)({ const Value t106481 = p_53868; ({ const Value t106482[] = {get(v_53871, NM(2739), SITE(70103)), Value(66.0), Value(6.0), Value(8.4), TX(6668), made(SHAPE(1299), {Value(40.0)})}; invoke(t106481, NM(39), SITE(70104), t106482, uint32_t(6)); }); });
(void)({ const Value t106483 = p_53868; ({ const Value t106484[] = {get(v_53871, NM(38), SITE(70105)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t106485 = v_53871; ({ const Value t106486[] = {TX(6674), TX(6675)}; invoke(t106485, NM(190), SITE(70106), t106486, uint32_t(2)); }); }), ({ Obj* t106487 = object(1); copyInto(t106487, G.AIR2_171); Value{t106487}; })}; invoke(t106483, NM(2731), SITE(70107), t106484, uint32_t(6)); }); });
return undefined;
}
// function 7100
Value w7628(const Call& c) { (void)c;   const double m3_54034 = num(c.fn->held_()[0]);  Value n3_54035 = c[0]; 
return Value(Jround(((9.0 * num(n3_54035)) / m3_54034)));
}
// reach 8005
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value i_54442 = c[0]; 
Value l_54443 = ({ const Value t107682 = ({ const Value t107681[] = {i_54442}; call(G.norm_225, undefined, t107681, uint32_t(1)); }); ({ const Value t107683[] = {Value(function(w7717, "", 1, {}, 2))}; invoke(t107682, NM(70), SITE(71307), t107683, uint32_t(1)); }); });
return (truthy(lengthOf(l_54443, SITE(71314))) ? listed({({ const Value t107684 = global(NM(14), SITE(71308)); ({ Arr* t107685 = array(1); spread(t107685, ({ const Value t107686 = l_54443; ({ const Value t107687[] = {Value(function(w7719, "", 1, {}, 2))}; invoke(t107686, NM(16), SITE(71309), t107687, uint32_t(1)); }); })); const Value t107685r = invoke(t107684, NM(134), SITE(71310), t107685->a, uint32_t(t107685->n)); keep(t107685); t107685r; }); }), ({ const Value t107688 = global(NM(14), SITE(71311)); ({ Arr* t107689 = array(1); spread(t107689, ({ const Value t107690 = l_54443; ({ const Value t107691[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t107690, NM(16), SITE(71312), t107691, uint32_t(1)); }); })); const Value t107689r = invoke(t107688, NM(130), SITE(71313), t107689->a, uint32_t(t107689->n)); keep(t107689); t107689r; }); })}) : null);
}
// function 8271
Value w7763(const Call& c) { (void)c;   const Value a2_54608 = c.fn->held_()[0]; const Value b_54609 = c.fn->held_()[1]; const Value f3_54610 = c.fn->held_()[2];  Value c2_54611 = c[0]; Value i_54612 = c[1]; 
Value p_54613 = element(a2_54608, i_54612); Value q2_54614 = ({ Value t108090; t108090 = ({ const Value t108091 = b_54609; if (t108091.none()) goto L108089; element(t108091, i_54612); }); L108089: t108090; });
if (!truthy(p_54613)) {
return undefined;
}
Value l_54615 = (((!truthy(q2_54614) || ({ Value t108094 = lengthOf(q2_54614, SITE(71721)); !equal(t108094, lengthOf(p_54613, SITE(71722))); })) || less(f3_54610, Value(0.004), 2)) ? p_54613 : ({ const Value t108092 = p_54613; ({ const Value t108093[] = {Value(function(w7764, "", 2, {q2_54614, f3_54610}, 2))}; invoke(t108092, NM(16), SITE(71720), t108093, uint32_t(1)); }); }));
Box* n3_54616 = box(Value(0.0));
if (truthy(get(c2_54611, NM(1280), SITE(71723)))) {
(void)({ const Value t108097 = ({ const Value t108095 = get(c2_54611, NM(1280), SITE(71724)); ({ const Value t108096[] = {Value(function(w7765, "", 0, {l_54615, Value(reinterpret_cast<uint64_t>(n3_54616), 0)}, 2))}; invoke(t108095, NM(16), SITE(71725), t108096, uint32_t(1)); }); }); set(c2_54611, NM(1280), t108097, SITE(71726)); t108097; });
}
Value col_54617 = element(l_54615, ({ const double t108098 = num(n3_54616->v); n3_54616->v = Value((t108098 + 1.0)); t108098; })); Value win3_54618 = element(l_54615, ({ const double t108099 = num(n3_54616->v); n3_54616->v = Value((t108099 + 1.0)); t108099; }));
if (truthy(get(c2_54611, NM(178), SITE(71727)))) {
(void)({ const Value t108100 = col_54617; set(c2_54611, NM(178), t108100, SITE(71728)); t108100; });
}
if (truthy(({ Value t108102; t108102 = ({ const Value t108103 = get(c2_54611, NM(154), SITE(71729)); if (t108103.none()) goto L108101; get(t108103, NM(178), SITE(71730)); }); L108101: t108102; }))) {
(void)({ const Value t108104 = win3_54618; set(get(c2_54611, NM(154), SITE(71731)), NM(178), t108104, SITE(71732)); t108104; });
}
if (truthy(({ Value t108106; t108106 = ({ const Value t108107 = get(c2_54611, NM(2784), SITE(71733)); if (t108107.none()) goto L108105; get(t108107, NM(178), SITE(71734)); }); L108105: t108106; }))) {
(void)({ Value t108111 = get(c2_54611, NM(2784), SITE(71738)); ({ const Value t108110 = ({ const Value t108108 = get(get(c2_54611, NM(2784), SITE(71735)), NM(178), SITE(71736)); ({ const Value t108109[] = {Value(function(w7766, "", 0, {l_54615, Value(reinterpret_cast<uint64_t>(n3_54616), 0)}, 2))}; invoke(t108108, NM(16), SITE(71737), t108109, uint32_t(1)); }); }); set(t108111, NM(178), t108110, SITE(71739)); t108110; }); });
}
return undefined;
}
// r1 8584
Value w7792(const Call& c) { (void)c;     Value v_54843 = c[0]; 
return Value((Jround((num(v_54843) * 10.0)) / 10.0));
}
// stop 8727
Value w7819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72449)))) {
return undefined;
}
Value t_54884 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_54885 = (num(t_54884) - num(get(self, NM(1237), SITE(72450))));
(void)({ const Value t108834 = get(self, NM(484), SITE(72451)); ({ const Value t108835[] = {Value(own9_54885)}; invoke(t108834, NM(2), SITE(72452), t108835, uint32_t(1)); }); });
for (Keys t108836(get(self, NM(124), SITE(72453))); t108836.next();) { Value k_54888 = t108836.now();
{
Value e_54889 = ({ const Value t108838 = get(self, NM(798), SITE(72454)); const Value t108839 = k_54888; Value t108837 = element(t108838, t108839); if (!truthy(t108837)) { t108837 = listed({Value(0.0), Value(0.0)}); put(t108838, t108839, t108837); } t108837; });
(void)({ const Value t108840 = e_54889; const Value t108841 = Value(0.0); const Value t108842 = element(t108840, t108841); const Value t108843 = add(t108842, element(get(self, NM(124), SITE(72455)), k_54888)); put(t108840, t108841, t108843); t108843; });
(void)({ const double t108845 = ({ Value t108844 = element(e_54889, 1.0); Jmax(num(t108844), num(element(get(self, NM(124), SITE(72456)), k_54888))); }); put(e_54889, Value(1.0), Value(t108845)); t108845; });
}
}
double up6_54886 = 0.0; Value sh4_54887 = Value(0.0);
{ try {
const Value t108848 = ({ const Value t108847 = self; invoke(t108847, NM(2803), SITE(72457), nullptr, uint32_t(0)); }); needObject(t108848); Value F6_54890 = get(t108848, NM(586), SITE(72458)); Value A3_54891 = get(t108848, NM(1502), SITE(72459)); Value ride6_54892 = get(t108848, NM(1595), SITE(72460)); Value chip3_54893 = (truthy(({ const Value t108855 = ({ Value t108853; t108853 = ({ const Value t108854 = ride6_54892; if (t108854.none()) goto L108852; get(t108854, NM(2629), SITE(72463)); }); L108852: t108853; }); !truthy(t108855) ? t108855 : A3_54891; })) ? get(A3_54891, NM(522), SITE(72461)) : (truthy(({ Value t108850; t108850 = ({ const Value t108851 = F6_54890; if (t108851.none()) goto L108849; get(t108851, NM(2414), SITE(72462)); }); L108849: t108850; })) ? F6_54890 : null));
if (truthy(F6_54890)) {
{
(void)(up6_54886 = ({ Value t108857 = get(get(F6_54890, NM(2829), SITE(72464)), NM(145), SITE(72465)); (num(t108857) - num(({ const Value t108856 = get(self, NM(2830), SITE(72466)); truthy(t108856) ? t108856 : Value(0.0); }))); }));
(void)({ const Value t108858 = get(get(F6_54890, NM(2829), SITE(72467)), NM(145), SITE(72468)); set(self, NM(2830), t108858, SITE(72469)); t108858; });
(void)(sh4_54887 = ({ const Value t108862 = ({ Value t108860; t108860 = ({ const Value t108861 = get(F6_54890, NM(2414), SITE(72470)); if (t108861.none()) goto L108859; get(t108861, NM(2831), SITE(72471)); }); L108859: t108860; }); truthy(t108862) ? t108862 : Value(0.0); }));
}
}
if (truthy(({ const Value t108864 = ({ const Value t108863 = ride6_54892; !truthy(t108863) ? t108863 : Value(less(get(ride6_54892, NM(152), SITE(72472)), Value(1.0), 3)); }); !truthy(t108864) ? t108864 : Value(!truthy(get(ride6_54892, NM(2245), SITE(72473)))); }))) {
{
if ((({ const Value t108865 = self; const Value t108867 = get(t108865, NM(1567), SITE(72474)); const double t108868 = (num(t108867) + 1.0); set(t108865, NM(1567), Value(t108868), SITE(72475)); t108868; }) == 4.0)) {
(void)({ const Value t108869 = self; ({ const Value t108870[] = {TX(3231), made(SHAPE(1399), {(truthy(({ Value t108872; t108872 = ({ const Value t108873 = A3_54891; if (t108873.none()) goto L108871; get(t108873, NM(173), SITE(72487)); }); L108871: t108872; })) ? listed({get(get(get(A3_54891, NM(173), SITE(72476)), NM(450), SITE(72477)), NM(111), SITE(72478)), get(get(get(A3_54891, NM(173), SITE(72479)), NM(53), SITE(72480)), NM(111), SITE(72481)), lengthOf(get(get(A3_54891, NM(173), SITE(72482)), NM(806), SITE(72483)), SITE(72484)), get(get(A3_54891, NM(173), SITE(72485)), NM(1973), SITE(72486))}) : Value(0.0)), get(ride6_54892, NM(2359), SITE(72488))})}; invoke(t108869, NM(2239), SITE(72489), t108870, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1567), SITE(72490)))) {
{
if (less(get(self, NM(1567), SITE(72491)), Value(3.0), 1)) {
(void)({ const Value t108874 = self; ({ const Value t108875[] = {TX(272), made(SHAPE(1400), {get(self, NM(1567), SITE(72492))})}; invoke(t108874, NM(2239), SITE(72493), t108875, uint32_t(2)); }); });
}
(void)({ const double t108876 = 0.0; set(self, NM(1567), Value(t108876), SITE(72494)); t108876; });
}
}
}
Value g_54894 = ({ Value t108878; t108878 = ({ const Value t108879 = chip3_54893; if (t108879.none()) goto L108877; get(t108879, NM(127), SITE(72495)); }); L108877: t108878; });
if (truthy(({ const Value t108884 = ({ Value t108881; t108881 = ({ const Value t108882 = g_54894; if (t108882.none()) goto L108880; get(t108882, NM(2833), SITE(72496)); }); L108880: t108881; }); !truthy(t108884) ? t108884 : Value(!truthy(({ const Value t108883 = g_54894; invoke(t108883, NM(2834), SITE(72497), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_54895 = ({ const Value t108885 = g_54894; ({ const Value t108886[] = {get(g_54894, NM(2835), SITE(72498)), Value(0.0)}; invoke(t108885, NM(2833), SITE(72499), t108886, uint32_t(2)); }); });
(void)({ const Value t108887 = g_54894; invoke(t108887, NM(2836), SITE(72500), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(968), SITE(72501))) && ((num(t_54884) - num(({ const Value t108888 = get(self, NM(2837), SITE(72502)); truthy(t108888) ? t108888 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_54896 = box();
(void)({ const bool t108889 = true; set(self, NM(968), Value(t108889), SITE(72503)); t108889; });
(void)({ const Value t108890 = t_54884; set(self, NM(2837), t108890, SITE(72504)); t108890; });
look7_54896->v = Value(function(w7820, "look7", 0, {g_54894, s2_54895, t_54884, Value(reinterpret_cast<uint64_t>(look7_54896), 0), self}, 2));
(void)({ const Value t108891[] = {look7_54896->v, Value(1.0)}; call(global(NM(223), SITE(72505)), undefined, t108891, uint32_t(2)); });
}
} else {
(void)({ const Value t108892 = made(SHAPE(1401), {g_54894, s2_54895}); set(self, NM(2823), t108892, SITE(72506)); t108892; });
}
}
}
}
 catch (Thrown& t108846) { (void)t108846; 
} }
(void)({ const Value t108893 = self; const Value t108895 = get(t108893, NM(145), SITE(72507)); const Value t108896 = add(t108895, Value(up6_54886)); set(t108893, NM(145), t108896, SITE(72508)); t108896; });
(void)({ const Value t108897 = self; const Value t108899 = get(t108897, NM(2795), SITE(72509)); const Value t108900 = add(t108899, sh4_54887); set(t108897, NM(2795), t108900, SITE(72510)); t108900; });
(void)({ const Value t108913 = ({ const Value t108911 = ({ Arr* t108901 = array(4); t108901->push(Value(Jround(own9_54885))); spread(t108901, ({ const Value t108908 = ({ const Value t108906 = ({ const Value t108904 = ({ const Value t108902 = global(NM(50), SITE(72511)); ({ const Value t108903[] = {get(self, NM(124), SITE(72512))}; invoke(t108902, NM(71), SITE(72513), t108903, uint32_t(1)); }); }); ({ const Value t108905[] = {Value(function(w7821, "", 2, {}, 2))}; invoke(t108904, NM(78), SITE(72514), t108905, uint32_t(1)); }); }); ({ const Value t108907[] = {Value(0.0), Value(2.0)}; invoke(t108906, NM(74), SITE(72515), t108907, uint32_t(2)); }); }); ({ const Value t108909[] = {Value(function(w7822, "", 1, {}, 2))}; invoke(t108908, NM(16), SITE(72516), t108909, uint32_t(1)); }); })); t108901->push(((up6_54886 > 0.0) ? add(TX(286), ({ const Value t108910[] = {Value((up6_54886 / 1000000.0))}; call(G.r1_244, undefined, t108910, uint32_t(1)); })) : TX(2))); t108901->push((truthy(sh4_54887) ? add(TX(6816), sh4_54887) : TX(2))); Value{t108901}; }); ({ const Value t108912[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t108911, NM(70), SITE(72517), t108912, uint32_t(1)); }); }); set(self, NM(1305), t108913, SITE(72518)); t108913; });
if (({ double t108914 = (num(t_54884) - num(get(self, NM(123), SITE(72519)))); (t108914 > G.EVERY_240); })) {
{
(void)({ const Value t108915 = self; invoke(t108915, NM(49), SITE(72520), nullptr, uint32_t(0)); });
(void)({ const Value t108916 = self; invoke(t108916, NM(2527), SITE(72521), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1314), SITE(72522)))) {
(void)({ const Value t108917 = self; invoke(t108917, NM(2527), SITE(72523), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// matters 10276
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73551)), Value(25.0), 0));
}
// function 12183
Value w8139(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56282 = c.fn->held_()[0];   
return ({ const Value t111863 = P15_56282; ({ const Value t111864[] = {({ const Value t111865[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t111865, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t111863, NM(116), SITE(74131), t111864, uint32_t(3)); }); });
}
// nose 12363
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56309 = c[0]; 
Value roof6_56310 = ({ const Value t112089[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112089, uint32_t(7)); });
(void)({ const Value t112090 = P15_56309; ({ const Value t112091[] = {roof6_56310, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112090, NM(127), SITE(74192), t112091, uint32_t(4)); }); });
(void)({ const Value t112092[] = {P15_56309, ({ const Value t112093[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112093, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112092, uint32_t(5)); });
Value c2_56311 = ({ const Value t112094[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112094, uint32_t(8)); });
(void)({ const Value t112095 = P15_56309; ({ const Value t112096[] = {TX(6999), Value(1.4), TX(70), Value(0.35)}; invoke(t112095, NM(128), SITE(74193), t112096, uint32_t(4)); }); });
(void)({ const Value t112097 = P15_56309; ({ const Value t112098[] = {c2_56311, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112097, NM(127), SITE(74194), t112098, uint32_t(4)); }); });
(void)f115(P15_56309, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112099 = P15_56309; ({ const Value t112100[] = {({ const Value t112101[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112101, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112099, NM(127), SITE(74195), t112100, uint32_t(4)); }); });
(void)({ const Value t112102[] = {P15_56309, TX(7000), TX(7001)}; call(G.line_468, undefined, t112102, uint32_t(3)); });
(void)({ const Value t112103[] = {P15_56309, Value(90.0)}; call(G.vanface_498, undefined, t112103, uint32_t(2)); });
(void)({ const Value t112104[] = {P15_56309, ({ const Value t112105[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112105, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112104, uint32_t(4)); });
(void)({ const Value t112106[] = {P15_56309, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112106, uint32_t(9)); });
(void)({ const Value t112107[] = {P15_56309, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7226, undefined, t112107, uint32_t(7)); });
(void)({ const Value t112108[] = {P15_56309, Value(56.0), TX(121)}; call(G.plate_7227, undefined, t112108, uint32_t(3)); });
return undefined;
}
// back 13279
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56462 = c[0]; 
(void)({ const Value t113222[] = {P15_56462, TX(7059)}; call(G.line_468, undefined, t113222, uint32_t(2)); });
(void)({ const Value t113223[] = {P15_56462, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6944), Value(true), Value(2.4)}; call(G.lam_7223, undefined, t113223, uint32_t(5)); });
(void)({ const Value t113224 = P15_56462; ({ const Value t113225[] = {({ const Value t113226[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113226, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113224, NM(116), SITE(74510), t113225, uint32_t(3)); }); });
(void)({ const Value t113227[] = {P15_56462, Value(77.0)}; call(G.keip_516, undefined, t113227, uint32_t(2)); });
(void)({ const Value t113228 = P15_56462; ({ const Value t113229[] = {({ const Value t113230[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113230, uint32_t(5)); }), TX(119)}; invoke(t113228, NM(116), SITE(74511), t113229, uint32_t(2)); }); });
(void)({ const Value t113231 = P15_56462; ({ const Value t113232[] = {TX(287), ({ const Value t113233[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113233, uint32_t(5)); })}; invoke(t113231, NM(133), SITE(74512), t113232, uint32_t(2)); }); });
(void)({ const Value t113234 = P15_56462; ({ const Value t113235[] = {({ const Value t113236[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113236, uint32_t(5)); }), TX(6943)}; invoke(t113234, NM(129), SITE(74513), t113235, uint32_t(2)); }); });
return undefined;
}
// face 15752
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56945 = c[0]; 
(void)({ const Value t115843 = P15_56945; ({ const Value t115844[] = {({ const Value t115845[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115845, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115843, NM(116), SITE(75394), t115844, uint32_t(3)); }); });
return undefined;
}
// back 15755
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t115846[] = {P15_56946, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t115846, uint32_t(5)); });
Value d_56947 = ({ const Value t115847[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t115847, uint32_t(5)); });
(void)({ const Value t115848 = P15_56946; ({ const Value t115849[] = {d_56947, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t115848, NM(116), SITE(75395), t115849, uint32_t(2)); }); });
(void)({ const Value t115850 = P15_56946; ({ const Value t115851[] = {d_56947, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115850, NM(127), SITE(75396), t115851, uint32_t(4)); }); });
(void)({ const Value t115852 = P15_56946; ({ const Value t115853[] = {d_56947, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t115852, NM(117), SITE(75397), t115853, uint32_t(4)); }); });
(void)({ const Value t115854 = P15_56946; ({ const Value t115855[] = {({ const Value t115856[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t115856, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t115854, NM(117), SITE(75398), t115855, uint32_t(4)); }); });
(void)({ const Value t115857[] = {P15_56946, ({ const Value t115858[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t115858, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t115857, uint32_t(5)); });
(void)({ const Value t115859 = P15_56946; ({ const Value t115860[] = {({ const Value t115861[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t115861, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t115859, NM(117), SITE(75399), t115860, uint32_t(4)); }); });
(void)({ const Value t115862 = P15_56946; ({ const Value t115863[] = {TX(7222), Value(2.0), TX(128), Value(1.0)}; invoke(t115862, NM(117), SITE(75400), t115863, uint32_t(4)); }); });
(void)({ const Value t115864 = P15_56946; ({ const Value t115865[] = {({ const Value t115866[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t115866, uint32_t(3)); }), TX(128)}; invoke(t115864, NM(129), SITE(75401), t115865, uint32_t(2)); }); });
(void)({ const Value t115867 = P15_56946; ({ const Value t115868[] = {({ const Value t115869[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t115869, uint32_t(3)); }), TX(128)}; invoke(t115867, NM(129), SITE(75402), t115868, uint32_t(2)); }); });
(void)({ const Value t115870[] = {P15_56946, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t115870, uint32_t(6)); });
(void)({ const Value t115871[] = {P15_56946, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7223), Value(false), Value(2.0)}; call(G.lam_7223, undefined, t115871, uint32_t(5)); });
(void)({ const Value t115872[] = {P15_56946, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t115872, uint32_t(6)); });
(void)({ const Value t115873 = P15_56946; ({ const Value t115874[] = {({ const Value t115875[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115875, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t115873, NM(116), SITE(75403), t115874, uint32_t(3)); }); });
(void)({ const Value t115876 = P15_56946; ({ const Value t115877[] = {({ const Value t115878[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115878, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t115876, NM(117), SITE(75404), t115877, uint32_t(4)); }); });
return undefined;
}
// rear 17685
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57384 = c[0]; 
Value B14_57385 = ({ const Value t119364[] = {G.S5_589, TX(7886)}; call(G.hull_578, undefined, t119364, uint32_t(2)); });
(void)({ const Value t119365 = P15_57384; ({ const Value t119366[] = {({ const Value t119367[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119367, uint32_t(5)); }), TX(281)}; invoke(t119365, NM(129), SITE(76581), t119366, uint32_t(2)); }); });
(void)({ const Value t119368 = P15_57384; ({ const Value t119369[] = {({ const Value t119370[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119370, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119368, NM(116), SITE(76582), t119369, uint32_t(2)); }); });
(void)({ const Value t119371 = P15_57384; ({ const Value t119372[] = {B14_57385}; invoke(t119371, NM(116), SITE(76583), t119372, uint32_t(1)); }); });
(void)({ const Value t119373[] = {P15_57384, B14_57385, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119373, uint32_t(6)); });
(void)({ const Value t119374 = P15_57384; ({ const Value t119375[] = {({ const Value t119376[] = {TX(7887)}; call(G.s_576, undefined, t119376, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119374, NM(135), SITE(76584), t119375, uint32_t(4)); }); });
(void)({ const Value t119377 = P15_57384; ({ const Value t119378[] = {({ const Value t119379[] = {TX(7888)}; call(G.s_576, undefined, t119379, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.04)})})}; invoke(t119377, NM(135), SITE(76585), t119378, uint32_t(4)); }); });
(void)({ const Value t119380 = P15_57384; ({ const Value t119381[] = {({ const Value t119382[] = {TX(7889)}; call(G.m_577, undefined, t119382, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119380, NM(127), SITE(76586), t119381, uint32_t(4)); }); });
(void)({ const Value t119383 = P15_57384; ({ const Value t119384[] = {({ const Value t119385[] = {TX(7890)}; call(G.s_576, undefined, t119385, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119383, NM(128), SITE(76587), t119384, uint32_t(4)); }); });
(void)({ const Value t119386 = P15_57384; ({ const Value t119387[] = {({ const Value t119388[] = {TX(7891)}; call(G.s_576, undefined, t119388, uint32_t(1)); })}; invoke(t119386, NM(129), SITE(76588), t119387, uint32_t(1)); }); });
(void)({ const Value t119389 = P15_57384; ({ const Value t119390[] = {({ const Value t119391[] = {TX(7891)}; call(G.s_576, undefined, t119391, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119389, NM(135), SITE(76589), t119390, uint32_t(4)); }); });
(void)({ const Value t119392 = P15_57384; ({ const Value t119393[] = {({ const Value t119394[] = {TX(7891)}; call(G.s_576, undefined, t119394, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119392, NM(128), SITE(76590), t119393, uint32_t(4)); }); });
(void)({ const Value t119395 = P15_57384; ({ const Value t119396[] = {({ const Value t119397[] = {TX(7892)}; call(G.s_576, undefined, t119397, uint32_t(1)); })}; invoke(t119395, NM(129), SITE(76591), t119396, uint32_t(1)); }); });
(void)({ const Value t119398 = P15_57384; ({ const Value t119399[] = {({ const Value t119400[] = {TX(7892)}; call(G.s_576, undefined, t119400, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119398, NM(128), SITE(76592), t119399, uint32_t(4)); }); });
(void)({ const Value t119401 = P15_57384; ({ const Value t119402[] = {TX(7893), Value(0.8), TX(281), Value(1.0)}; invoke(t119401, NM(128), SITE(76593), t119402, uint32_t(4)); }); });
(void)({ const Value t119403 = P15_57384; ({ const Value t119404[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119403, NM(153), SITE(76594), t119404, uint32_t(4)); }); });
(void)({ const Value t119405 = P15_57384; ({ const Value t119406[] = {({ const Value t119407[] = {TX(7894)}; call(G.m_577, undefined, t119407, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119405, NM(116), SITE(76595), t119406, uint32_t(2)); }); });
(void)({ const Value t119408 = P15_57384; ({ const Value t119409[] = {({ const Value t119410[] = {TX(7894)}; call(G.m_577, undefined, t119410, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119408, NM(127), SITE(76596), t119409, uint32_t(4)); }); });
for (Walk t119411(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119411.next();) { const Value t119412 = listOf(t119411.now()); Value a2_57389 = element(t119412, 0.0); Value b_57390 = element(t119412, 1.0); Value c2_57391 = element(t119412, 2.0); Value d_57392 = element(t119412, 3.0); Value w_57393 = element(t119412, 4.0);
{
(void)({ const Value t119413 = P15_57384; ({ const Value t119414[] = {glue({TX(89), a2_57389, TX(1), b_57390, TX(69), c2_57391, TX(1), d_57392}), w_57393, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119413, NM(128), SITE(76597), t119414, uint32_t(4)); }); });
(void)({ const Value t119415 = P15_57384; ({ const Value t119416[] = {glue({TX(89), a2_57389, TX(1), add(b_57390, Value((num(w_57393) * 0.25))), TX(69), c2_57391, TX(1), add(d_57392, Value((num(w_57393) * 0.25)))}), Value((num(w_57393) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119415, NM(128), SITE(76598), t119416, uint32_t(4)); }); });
}
}
(void)({ const Value t119417 = P15_57384; ({ const Value t119418[] = {({ const Value t119419[] = {TX(7895)}; call(G.m_577, undefined, t119419, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119417, NM(116), SITE(76599), t119418, uint32_t(2)); }); });
(void)({ const Value t119420 = P15_57384; ({ const Value t119421[] = {({ const Value t119422[] = {TX(7896)}; call(G.m_577, undefined, t119422, uint32_t(1)); }), TX(70)}; invoke(t119420, NM(116), SITE(76600), t119421, uint32_t(2)); }); });
(void)({ const Value t119423 = P15_57384; ({ const Value t119424[] = {({ const Value t119425[] = {TX(7897)}; call(G.s_576, undefined, t119425, uint32_t(1)); }), TX(70)}; invoke(t119423, NM(129), SITE(76601), t119424, uint32_t(2)); }); });
for (Walk t119426(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119426.next();) { const Value t119427 = listOf(t119426.now()); Value x_57394 = element(t119427, 0.0); Value y_57395 = element(t119427, 1.0);
{
(void)({ const Value t119428 = P15_57384; ({ const Value t119429[] = {glue({TX(89), x_57394, TX(1), Value((less(x_57394, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57394, TX(1), y_57395}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119428, NM(128), SITE(76602), t119429, uint32_t(4)); }); });
}
}
(void)({ const Value t119430 = P15_57384; ({ const Value t119431[] = {({ const Value t119432[] = {TX(7898)}; call(G.s_576, undefined, t119432, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119430, NM(117), SITE(76603), t119431, uint32_t(4)); }); });
(void)({ const Value t119433 = P15_57384; ({ const Value t119434[] = {({ const Value t119435[] = {TX(7899)}; call(G.m_577, undefined, t119435, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119433, NM(116), SITE(76604), t119434, uint32_t(2)); }); });
(void)({ const Value t119436 = P15_57384; ({ const Value t119437[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119436, NM(150), SITE(76605), t119437, uint32_t(3)); }); });
(void)({ const Value t119438 = P15_57384; ({ const Value t119439[] = {({ const Value t119440[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119440, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119438, NM(135), SITE(76606), t119439, uint32_t(4)); }); });
(void)({ const Value t119441 = P15_57384; ({ const Value t119442[] = {({ const Value t119443[] = {TX(7900)}; call(G.m_577, undefined, t119443, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119441, NM(116), SITE(76607), t119442, uint32_t(2)); }); });
(void)({ const Value t119444 = P15_57384; ({ const Value t119445[] = {({ const Value t119446[] = {TX(7900)}; call(G.m_577, undefined, t119446, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119444, NM(127), SITE(76608), t119445, uint32_t(4)); }); });
Value E2_57386 = ({ const Value t119447[] = {TX(7901)}; call(G.s_576, undefined, t119447, uint32_t(1)); }); Value F6_57387 = ({ const Value t119448[] = {TX(7902)}; call(G.m_577, undefined, t119448, uint32_t(1)); }); Value G22_57388 = ({ const Value t119449[] = {TX(7903)}; call(G.m_577, undefined, t119449, uint32_t(1)); });
if (!truthy(get(get(P15_57384, NM(171), SITE(76609)), NM(1185), SITE(76610)))) {
{
(void)({ const Value t119450 = P15_57384; ({ const Value t119451[] = {G22_57388, TX(92)}; invoke(t119450, NM(116), SITE(76611), t119451, uint32_t(2)); }); });
(void)({ const Value t119452 = P15_57384; ({ const Value t119453[] = {G22_57388, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119452, NM(127), SITE(76612), t119453, uint32_t(4)); }); });
(void)({ const Value t119454 = P15_57384; ({ const Value t119455[] = {({ const Value t119456[] = {TX(7904)}; call(G.m_577, undefined, t119456, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119454, NM(116), SITE(76613), t119455, uint32_t(2)); }); });
(void)({ const Value t119457 = P15_57384; ({ const Value t119458[] = {F6_57387, TX(92)}; invoke(t119457, NM(116), SITE(76614), t119458, uint32_t(2)); }); });
(void)({ const Value t119459 = P15_57384; ({ const Value t119460[] = {F6_57387, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119459, NM(127), SITE(76615), t119460, uint32_t(4)); }); });
(void)({ const Value t119461 = P15_57384; ({ const Value t119462[] = {TX(7905), Value(0.4), TX(123), Value(0.6)}; invoke(t119461, NM(117), SITE(76616), t119462, uint32_t(4)); }); });
(void)({ const Value t119463 = P15_57384; ({ const Value t119464[] = {E2_57386}; invoke(t119463, NM(129), SITE(76617), t119464, uint32_t(1)); }); });
(void)({ const Value t119465 = P15_57384; ({ const Value t119466[] = {E2_57386, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119465, NM(135), SITE(76618), t119466, uint32_t(4)); }); });
(void)({ const Value t119467 = P15_57384; ({ const Value t119468[] = {E2_57386, Value(0.3), TX(123), Value(0.7)}; invoke(t119467, NM(128), SITE(76619), t119468, uint32_t(4)); }); });
}
}
(void)({ const Value t119469 = P15_57384; ({ const Value t119470[] = {({ const Value t119471[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119471, uint32_t(5)); }), TX(70)}; invoke(t119469, NM(116), SITE(76620), t119470, uint32_t(2)); }); });
(void)({ const Value t119472 = P15_57384; ({ const Value t119473[] = {TX(287), ({ const Value t119474[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119474, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119472, NM(133), SITE(76621), t119473, uint32_t(3)); }); });
{ double y_57396 = 47.2;
for (; (y_57396 < 51.0); (void)(y_57396 = (y_57396 + 1.1))) {
{ double x_57397 = (-4.0);
for (; (x_57397 < 4.2); (void)(x_57397 = (x_57397 + 1.1))) {
(void)({ const Value t119477 = P15_57384; ({ const Value t119478[] = {({ const Value t119479[] = {Value(x_57397), Value(y_57396), Value(0.32)}; call(G.ring_579, undefined, t119479, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119477, NM(116), SITE(76622), t119478, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119480 = P15_57384; ({ const Value t119481[] = {({ const Value t119482[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119482, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119480, NM(116), SITE(76623), t119481, uint32_t(2)); }); });
return undefined;
}
// function 19843
Value w8578(const Call& c) { (void)c;   const double n3_57768 = num(c.fn->held_()[0]);  Value v_57771 = c[0]; 
return listed({element(v_57771, 0.0), element(v_57771, 1.0), element(v_57771, 2.0), add(element(v_57771, 3.0), Value((n3_57768 * 0.15))), element(v_57771, 4.0)});
}
// dash 26719
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58412 = c[0]; 
(void)({ const Value t124566 = P15_58412; ({ const Value t124567[] = {({ const Value t124568[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124568, uint32_t(5)); }), TX(70)}; invoke(t124566, NM(116), SITE(78563), t124567, uint32_t(2)); }); });
(void)({ const Value t124569 = P15_58412; ({ const Value t124570[] = {({ const Value t124571[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124571, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124569, NM(127), SITE(78564), t124570, uint32_t(4)); }); });
(void)({ const Value t124572 = P15_58412; ({ const Value t124573[] = {({ const Value t124574[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124574, uint32_t(4)); }), TX(70)}; invoke(t124572, NM(116), SITE(78565), t124573, uint32_t(2)); }); });
Value d_58413 = ({ const Value t124575[] = {TX(8704)}; call(G.shut_739, undefined, t124575, uint32_t(1)); });
(void)({ const Value t124576 = P15_58412; ({ const Value t124577[] = {d_58413, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t124576, NM(116), SITE(78566), t124577, uint32_t(2)); }); });
(void)({ const Value t124578 = P15_58412; ({ const Value t124579[] = {d_58413, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t124578, NM(127), SITE(78567), t124579, uint32_t(4)); }); });
(void)({ const Value t124580 = P15_58412; ({ const Value t124581[] = {({ const Value t124582[] = {TX(8705)}; call(G.shut_739, undefined, t124582, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t124580, NM(127), SITE(78568), t124581, uint32_t(4)); }); });
(void)({ const Value t124583[] = {P15_58412, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t124583, uint32_t(7)); });
(void)({ const Value t124584 = P15_58412; ({ const Value t124585[] = {({ const Value t124586[] = {TX(8706)}; call(G.shut_739, undefined, t124586, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124584, NM(116), SITE(78569), t124585, uint32_t(2)); }); });
(void)({ const Value t124587 = P15_58412; ({ const Value t124588[] = {({ const Value t124589[] = {TX(8707)}; call(G.run2_740, undefined, t124589, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t124587, NM(117), SITE(78570), t124588, uint32_t(4)); }); });
(void)({ const Value t124590 = P15_58412; ({ const Value t124591[] = {({ const Value t124592[] = {TX(8708)}; call(G.shut_739, undefined, t124592, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124590, NM(127), SITE(78571), t124591, uint32_t(4)); }); });
(void)({ const Value t124593[] = {P15_58412, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_750, undefined, t124593, uint32_t(7)); });
(void)({ const Value t124594 = P15_58412; ({ const Value t124595[] = {({ const Value t124596[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t124596, uint32_t(5)); }), TX(70)}; invoke(t124594, NM(116), SITE(78572), t124595, uint32_t(2)); }); });
for (Walk t124597(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t124597.next();) { Value x_58414 = t124597.now();
(void)({ const Value t124598 = P15_58412; ({ const Value t124599[] = {({ const Value t124600[] = {x_58414, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box4_742, undefined, t124600, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t124598, NM(116), SITE(78573), t124599, uint32_t(2)); }); });
}
(void)({ const Value t124601 = P15_58412; ({ const Value t124602[] = {TX(8709), Value(0.4), TX(129), Value(0.8)}; invoke(t124601, NM(117), SITE(78574), t124602, uint32_t(4)); }); });
(void)({ const Value t124603 = P15_58412; ({ const Value t124604[] = {({ const Value t124605[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box4_742, undefined, t124605, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t124603, NM(116), SITE(78575), t124604, uint32_t(3)); }); });
(void)({ const Value t124606 = P15_58412; ({ const Value t124607[] = {({ const Value t124608[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t124608, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124606, NM(116), SITE(78576), t124607, uint32_t(2)); }); });
(void)({ const Value t124609 = P15_58412; ({ const Value t124610[] = {({ const Value t124611[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box4_742, undefined, t124611, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t124609, NM(116), SITE(78577), t124610, uint32_t(3)); }); });
(void)({ const Value t124612 = P15_58412; ({ const Value t124613[] = {({ const Value t124614[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t124614, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124612, NM(116), SITE(78578), t124613, uint32_t(2)); }); });
(void)({ const Value t124615 = P15_58412; ({ const Value t124616[] = {({ const Value t124617[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124617, uint32_t(5)); }), TX(59), Value(0.9)}; invoke(t124615, NM(116), SITE(78579), t124616, uint32_t(3)); }); });
(void)({ const Value t124618 = P15_58412; ({ const Value t124619[] = {({ const Value t124620[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124620, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124618, NM(116), SITE(78580), t124619, uint32_t(2)); }); });
(void)({ const Value t124621 = P15_58412; ({ const Value t124622[] = {({ const Value t124623[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124623, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124621, NM(117), SITE(78581), t124622, uint32_t(4)); }); });
(void)({ const Value t124624 = P15_58412; ({ const Value t124625[] = {({ const Value t124626[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124626, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t124624, NM(116), SITE(78582), t124625, uint32_t(2)); }); });
(void)({ const Value t124627 = P15_58412; ({ const Value t124628[] = {({ const Value t124629[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t124629, uint32_t(5)); }), Value(0.35), TX(129), Value(0.5)}; invoke(t124627, NM(117), SITE(78583), t124628, uint32_t(4)); }); });
(void)({ const Value t124630[] = {P15_58412, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t124630, uint32_t(7)); });
return undefined;
}
// front 29454
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59028 = c[0]; 
Value D11_59029 = ({ const Value t128499[] = {G.F11_828}; call(G.sym_803, undefined, t128499, uint32_t(1)); }); Value up6_59030 = ({ const Value t128504 = ({ const Value t128500 = get(get(P15_59028, NM(171), SITE(80048)), NM(742), SITE(80049)); truthy(t128500) ? t128500 : Value(equal(get(get(P15_59028, NM(171), SITE(80050)), NM(66), SITE(80051)), TX(8179))); }); truthy(t128504) ? t128504 : Value(less(({ Value t128502; t128502 = ({ const Value t128503 = get(get(P15_59028, NM(171), SITE(80052)), NM(66), SITE(80053)); if (t128503.none()) goto L128501; get(t128503, NM(433), SITE(80054)); }); L128501: t128502; }), Value(0.0), 1)); });
(void)({ const Value t128505 = P15_59028; ({ const Value t128506[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128505, NM(150), SITE(80055), t128506, uint32_t(3)); }); });
(void)({ const Value t128507 = P15_59028; ({ const Value t128508[] = {D11_59029}; invoke(t128507, NM(116), SITE(80056), t128508, uint32_t(1)); }); });
(void)({ const Value t128509[] = {P15_59028, D11_59029, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128509, uint32_t(5)); });
Value W9_59031 = TX(9421);
(void)({ const Value t128510[] = {P15_59028, W9_59031, TX(9422), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128510, uint32_t(5)); });
(void)({ const Value t128511 = P15_59028; ({ const Value t128512[] = {TX(9423), Value(0.9), TX(70), Value(1.0)}; invoke(t128511, NM(117), SITE(80057), t128512, uint32_t(4)); }); });
(void)({ const Value t128513 = P15_59028; ({ const Value t128514[] = {TX(9424), Value(0.9), TX(70), Value(1.0)}; invoke(t128513, NM(117), SITE(80058), t128514, uint32_t(4)); }); });
Value N8_59032 = TX(9425);
(void)({ const Value t128515 = P15_59028; ({ const Value t128516[] = {N8_59032, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128515, NM(127), SITE(80059), t128516, uint32_t(4)); }); });
(void)({ const Value t128517 = P15_59028; ({ const Value t128518[] = {TX(9426), Value(0.5), TX(123), Value(0.8)}; invoke(t128517, NM(128), SITE(80060), t128518, uint32_t(4)); }); });
(void)({ const Value t128519 = P15_59028; ({ const Value t128520[] = {TX(9427), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128519, NM(135), SITE(80061), t128520, uint32_t(4)); }); });
(void)({ const Value t128521 = P15_59028; ({ const Value t128522[] = {TX(9428), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128521, NM(127), SITE(80062), t128522, uint32_t(4)); }); });
(void)({ const Value t128523 = P15_59028; ({ const Value t128524[] = {TX(9429), TX(70)}; invoke(t128523, NM(116), SITE(80063), t128524, uint32_t(2)); }); });
(void)({ const Value t128525 = P15_59028; ({ const Value t128526[] = {TX(9430), Value(0.4), TX(123), Value(0.6)}; invoke(t128525, NM(117), SITE(80064), t128526, uint32_t(4)); }); });
(void)({ const Value t128527 = P15_59028; ({ const Value t128528[] = {TX(9431), Value(0.55), TX(123), Value(0.85)}; invoke(t128527, NM(117), SITE(80065), t128528, uint32_t(4)); }); });
(void)({ const Value t128529 = P15_59028; ({ const Value t128530[] = {TX(9432), Value(0.45), TX(123), Value(0.8)}; invoke(t128529, NM(128), SITE(80066), t128530, uint32_t(4)); }); });
if (truthy(up6_59030)) {
{
(void)({ const Value t128531 = P15_59028; ({ const Value t128532[] = {TX(9433), TX(70)}; invoke(t128531, NM(129), SITE(80067), t128532, uint32_t(2)); }); });
(void)({ const Value t128533 = P15_59028; ({ const Value t128534[] = {TX(9434)}; invoke(t128533, NM(129), SITE(80068), t128534, uint32_t(1)); }); });
(void)({ const Value t128535 = P15_59028; ({ const Value t128536[] = {({ const Value t128537[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128537, uint32_t(5)); }), TX(152)}; invoke(t128535, NM(129), SITE(80069), t128536, uint32_t(2)); }); });
(void)({ const Value t128538 = P15_59028; ({ const Value t128539[] = {TX(117), ({ const Value t128540[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128540, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128538, NM(133), SITE(80070), t128539, uint32_t(3)); }); });
{ double x_59036 = 50.6;
for (; (x_59036 < 67.0); (void)(x_59036 = (x_59036 + 1.9))) {
(void)({ const Value t128542 = P15_59028; ({ const Value t128543[] = {glue({TX(89), Value(x_59036), TX(9435)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128542, NM(128), SITE(80071), t128543, uint32_t(4)); }); });
} }
}
}
Value L5_59033 = TX(9436);
(void)({ const Value t128544 = P15_59028; ({ const Value t128545[] = {L5_59033, TX(70)}; invoke(t128544, NM(129), SITE(80072), t128545, uint32_t(2)); }); });
(void)({ const Value t128546 = P15_59028; ({ const Value t128547[] = {TX(7016), TX(9437), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128546, NM(133), SITE(80073), t128547, uint32_t(3)); }); });
for (Walk t128548(listed({Value(52.8), Value(53.9)})); t128548.next();) { Value y_59037 = t128548.now();
(void)({ const Value t128549 = P15_59028; ({ const Value t128550[] = {glue({TX(9438), add(y_59037, Value(0.4)), TX(9439), Value((num(y_59037) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128549, NM(128), SITE(80074), t128550, uint32_t(4)); }); });
}
Value S44_59034 = TX(9440);
(void)({ const Value t128551 = P15_59028; ({ const Value t128552[] = {S44_59034, TX(119)}; invoke(t128551, NM(116), SITE(80075), t128552, uint32_t(2)); }); });
(void)({ const Value t128553 = P15_59028; ({ const Value t128554[] = {S44_59034, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128553, NM(127), SITE(80076), t128554, uint32_t(4)); }); });
(void)({ const Value t128555 = P15_59028; ({ const Value t128556[] = {TX(9441), Value(0.5), TX(70), Value(0.8)}; invoke(t128555, NM(117), SITE(80077), t128556, uint32_t(4)); }); });
(void)({ const Value t128557 = P15_59028; ({ const Value t128558[] = {TX(9442), Value(0.5), TX(70), Value(0.8)}; invoke(t128557, NM(117), SITE(80078), t128558, uint32_t(4)); }); });
(void)({ const Value t128559 = P15_59028; ({ const Value t128560[] = {S44_59034, Value(0.4), TX(123), Value(0.7)}; invoke(t128559, NM(117), SITE(80079), t128560, uint32_t(4)); }); });
(void)({ const Value t128561 = P15_59028; ({ const Value t128562[] = {TX(143), ({ const Value t128563[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128563, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128561, NM(133), SITE(80080), t128562, uint32_t(3)); }); });
{ double x_59038 = 48.0;
for (; (x_59038 < 66.0); (void)(x_59038 = (x_59038 + 2.0))) {
(void)({ const Value t128565 = P15_59028; ({ const Value t128566[] = {glue({TX(89), Value(x_59038), TX(9443)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128565, NM(128), SITE(80081), t128566, uint32_t(4)); }); });
} }
(void)({ const Value t128567 = P15_59028; ({ const Value t128568[] = {TX(9444), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t128567, NM(135), SITE(80082), t128568, uint32_t(4)); }); });
Value M7_59035 = TX(9445);
(void)({ const Value t128569 = P15_59028; ({ const Value t128570[] = {M7_59035, TX(70)}; invoke(t128569, NM(116), SITE(80083), t128570, uint32_t(2)); }); });
for (Walk t128571(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128571.next();) { Value x_59039 = t128571.now();
(void)({ const Value t128572 = P15_59028; ({ const Value t128573[] = {glue({TX(89), x_59039, TX(9446)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128572, NM(117), SITE(80084), t128573, uint32_t(4)); }); });
}
(void)({ const Value t128574 = P15_59028; ({ const Value t128575[] = {TX(9447), TX(120)}; invoke(t128574, NM(116), SITE(80085), t128575, uint32_t(2)); }); });
(void)({ const Value t128576 = P15_59028; ({ const Value t128577[] = {TX(9447), TX(281), Value(0.55)}; invoke(t128576, NM(116), SITE(80086), t128577, uint32_t(3)); }); });
(void)({ const Value t128578 = P15_59028; ({ const Value t128579[] = {M7_59035, Value(0.45), TX(123), Value(0.7)}; invoke(t128578, NM(117), SITE(80087), t128579, uint32_t(4)); }); });
(void)({ const Value t128580 = P15_59028; ({ const Value t128581[] = {TX(9448), TX(70)}; invoke(t128580, NM(129), SITE(80088), t128581, uint32_t(2)); }); });
(void)({ const Value t128582 = P15_59028; ({ const Value t128583[] = {({ const Value t128584[] = {TX(9449)}; call(G.sym_803, undefined, t128584, uint32_t(1)); }), TX(70)}; invoke(t128582, NM(116), SITE(80089), t128583, uint32_t(2)); }); });
(void)({ const Value t128585 = P15_59028; ({ const Value t128586[] = {({ const Value t128587[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128587, uint32_t(5)); }), TX(70)}; invoke(t128585, NM(116), SITE(80090), t128586, uint32_t(2)); }); });
(void)({ const Value t128588 = P15_59028; ({ const Value t128589[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128588, NM(136), SITE(80091), t128589, uint32_t(4)); }); });
return undefined;
}
// front 30042
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59260 = c[0]; 
(void)({ const Value t129519 = P15_59260; ({ const Value t129520[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129519, NM(150), SITE(80457), t129520, uint32_t(3)); }); });
(void)({ const Value t129521 = P15_59260; ({ const Value t129522[] = {TX(9618), TX(70)}; invoke(t129521, NM(116), SITE(80458), t129522, uint32_t(2)); }); });
Value O2_59261 = ({ const Value t129523[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129523, uint32_t(1)); });
(void)({ const Value t129524[] = {P15_59260, O2_59261, Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129524, uint32_t(5)); });
(void)({ const Value t129525[] = {P15_59260, ({ const Value t129526[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129526, uint32_t(1)); }), ({ const Value t129527[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129527, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129525, uint32_t(5)); });
(void)({ const Value t129528 = P15_59260; ({ const Value t129529[] = {TX(9619), Value(1.0), TX(70)}; invoke(t129528, NM(117), SITE(80459), t129529, uint32_t(3)); }); });
(void)({ const Value t129530 = P15_59260; ({ const Value t129531[] = {TX(9620), Value(1.0), TX(70)}; invoke(t129530, NM(117), SITE(80460), t129531, uint32_t(3)); }); });
(void)({ const Value t129532 = P15_59260; ({ const Value t129533[] = {({ const Value t129534[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129534, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129532, NM(127), SITE(80461), t129533, uint32_t(4)); }); });
(void)({ const Value t129535 = P15_59260; ({ const Value t129536[] = {TX(9621), Value(0.55), TX(123), Value(0.8)}; invoke(t129535, NM(128), SITE(80462), t129536, uint32_t(4)); }); });
(void)({ const Value t129537 = P15_59260; ({ const Value t129538[] = {TX(9622), Value(0.5), TX(123), Value(0.4)}; invoke(t129537, NM(128), SITE(80463), t129538, uint32_t(4)); }); });
(void)({ const Value t129539 = P15_59260; ({ const Value t129540[] = {TX(9623), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129539, NM(135), SITE(80464), t129540, uint32_t(4)); }); });
(void)({ const Value t129541 = P15_59260; ({ const Value t129542[] = {({ const Value t129543[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129543, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129541, NM(116), SITE(80465), t129542, uint32_t(3)); }); });
(void)({ const Value t129544 = P15_59260; ({ const Value t129545[] = {({ const Value t129546[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129546, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129544, NM(116), SITE(80466), t129545, uint32_t(3)); }); });
(void)({ const Value t129547 = P15_59260; ({ const Value t129548[] = {({ const Value t129549[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129549, uint32_t(1)); }), TX(70)}; invoke(t129547, NM(116), SITE(80467), t129548, uint32_t(2)); }); });
{ double y_59262 = 55.8;
for (; (y_59262 < 73.6); (void)(y_59262 = (y_59262 + 2.0))) {
(void)({ const Value t129551 = P15_59260; ({ const Value t129552[] = {glue({TX(9572), Value(y_59262), TX(69), Value((((y_59262 > 57.0) && (y_59262 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59262)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129551, NM(128), SITE(80468), t129552, uint32_t(4)); }); });
} }
(void)({ const Value t129553[] = {P15_59260, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129553, uint32_t(4)); });
(void)({ const Value t129554[] = {P15_59260, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129554, uint32_t(5)); });
(void)({ const Value t129555 = P15_59260; ({ const Value t129556[] = {({ const Value t129557[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129557, uint32_t(5)); }), TX(116)}; invoke(t129555, NM(129), SITE(80469), t129556, uint32_t(2)); }); });
(void)({ const Value t129558 = P15_59260; ({ const Value t129559[] = {({ const Value t129560[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129560, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129558, NM(135), SITE(80470), t129559, uint32_t(4)); }); });
(void)({ const Value t129561 = P15_59260; ({ const Value t129562[] = {({ const Value t129563[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129563, uint32_t(5)); }), TX(70)}; invoke(t129561, NM(129), SITE(80471), t129562, uint32_t(2)); }); });
for (Walk t129564(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129564.next();) { Value x_59263 = t129564.now();
(void)({ const Value t129565 = P15_59260; ({ const Value t129566[] = {glue({TX(89), x_59263, TX(9624), x_59263, TX(9625)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129565, NM(128), SITE(80472), t129566, uint32_t(4)); }); });
}
(void)({ const Value t129567 = P15_59260; ({ const Value t129568[] = {({ const Value t129569[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129569, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129567, NM(127), SITE(80473), t129568, uint32_t(4)); }); });
(void)({ const Value t129570 = P15_59260; ({ const Value t129571[] = {TX(9626), Value(0.5), TX(70), Value(0.8)}; invoke(t129570, NM(128), SITE(80474), t129571, uint32_t(4)); }); });
(void)({ const Value t129572 = P15_59260; ({ const Value t129573[] = {({ const Value t129574[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129574, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t129572, NM(127), SITE(80475), t129573, uint32_t(4)); }); });
(void)({ const Value t129575 = P15_59260; ({ const Value t129576[] = {TX(9627), TX(70)}; invoke(t129575, NM(129), SITE(80476), t129576, uint32_t(2)); }); });
(void)({ const Value t129577 = P15_59260; ({ const Value t129578[] = {TX(143), TX(9628)}; invoke(t129577, NM(133), SITE(80477), t129578, uint32_t(2)); }); });
for (Walk t129579(listed({Value(36.8), Value(38.5), Value(40.2)})); t129579.next();) { Value y_59264 = t129579.now();
(void)({ const Value t129580 = P15_59260; ({ const Value t129581[] = {glue({TX(9629), y_59264, TX(8034), y_59264}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129580, NM(128), SITE(80478), t129581, uint32_t(4)); }); });
}
(void)({ const Value t129582 = P15_59260; ({ const Value t129583[] = {({ const Value t129584[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129584, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129582, NM(129), SITE(80479), t129583, uint32_t(2)); }); });
{ double x_59265 = 41.0;
for (; (x_59265 < 54.0); (void)(x_59265 = (x_59265 + 1.8))) {
(void)({ const Value t129586 = P15_59260; ({ const Value t129587[] = {glue({TX(89), Value(x_59265), TX(9630), Value(x_59265), TX(9631)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129586, NM(128), SITE(80480), t129587, uint32_t(4)); }); });
} }
(void)({ const Value t129588 = P15_59260; ({ const Value t129589[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129588, NM(136), SITE(80481), t129589, uint32_t(4)); }); });
(void)({ const Value t129590 = P15_59260; ({ const Value t129591[] = {({ const Value t129592[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129592, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129590, NM(127), SITE(80482), t129591, uint32_t(4)); }); });
(void)({ const Value t129593 = P15_59260; ({ const Value t129594[] = {({ const Value t129595[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129595, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129593, NM(129), SITE(80483), t129594, uint32_t(3)); }); });
(void)({ const Value t129596 = P15_59260; ({ const Value t129597[] = {({ const Value t129598[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129598, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129596, NM(116), SITE(80484), t129597, uint32_t(3)); }); });
for (Walk t129599(listed({Value(24.4), Value(26.0)})); t129599.next();) { Value y_59266 = t129599.now();
(void)({ const Value t129600 = P15_59260; ({ const Value t129601[] = {glue({TX(9632), y_59266, TX(9633), y_59266}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t129600, NM(117), SITE(80485), t129601, uint32_t(4)); }); });
}
return undefined;
}
// p 32032
Value f9016(double r4_59761, double t_59762, double c2_59757, double s2_59758) { 
return glue({({ const Value t132918 = Value(((r4_59761 * c2_59757) - (t_59762 * s2_59758))); ({ const Value t132919[] = {Value(2.0)}; invoke(t132918, NM(437), SITE(81778), t132919, uint32_t(1)); }); }), TX(1), ({ const Value t132920 = Value(((r4_59761 * s2_59758) + (t_59762 * c2_59757))); ({ const Value t132921[] = {Value(2.0)}; invoke(t132920, NM(437), SITE(81779), t132921, uint32_t(1)); }); })});
}
// front 33009
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60030 = c[0]; 
Value D11_60031 = ({ const Value t134603[] = {G.F43_888}; call(G.sym_803, undefined, t134603, uint32_t(1)); });
(void)({ const Value t134604 = P15_60030; ({ const Value t134605[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t134604, NM(150), SITE(82452), t134605, uint32_t(3)); }); });
(void)({ const Value t134606[] = {P15_60030, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t134606, uint32_t(4)); });
(void)({ const Value t134607 = P15_60030; ({ const Value t134608[] = {D11_60031}; invoke(t134607, NM(116), SITE(82453), t134608, uint32_t(1)); }); });
(void)({ const Value t134609[] = {P15_60030, D11_60031, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t134609, uint32_t(5)); });
(void)({ const Value t134610[] = {P15_60030, D11_60031, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t134610, uint32_t(7)); });
Value W9_60032 = TX(10612);
(void)({ const Value t134611[] = {P15_60030, W9_60032, TX(10613), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t134611, uint32_t(5)); });
(void)({ const Value t134612 = P15_60030; ({ const Value t134613[] = {TX(10614), Value(1.2), TX(70), Value(1.0)}; invoke(t134612, NM(117), SITE(82454), t134613, uint32_t(4)); }); });
(void)({ const Value t134614 = P15_60030; ({ const Value t134615[] = {W9_60032, Value(0.5), TX(119), Value(0.9)}; invoke(t134614, NM(117), SITE(82455), t134615, uint32_t(4)); }); });
Value N8_60033 = TX(10615);
(void)({ const Value t134616 = P15_60030; ({ const Value t134617[] = {N8_60033, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134616, NM(127), SITE(82456), t134617, uint32_t(4)); }); });
(void)({ const Value t134618 = P15_60030; ({ const Value t134619[] = {TX(10616), Value(0.5), TX(123), Value(0.75)}; invoke(t134618, NM(128), SITE(82457), t134619, uint32_t(4)); }); });
(void)({ const Value t134620 = P15_60030; ({ const Value t134621[] = {TX(10617), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134620, NM(135), SITE(82458), t134621, uint32_t(4)); }); });
Value V5_60034 = TX(10618);
(void)({ const Value t134622 = P15_60030; ({ const Value t134623[] = {V5_60034, TX(70)}; invoke(t134622, NM(129), SITE(82459), t134623, uint32_t(2)); }); });
{ double x_60038 = 26.0;
for (; (x_60038 < 43.0); (void)(x_60038 = (x_60038 + 1.8))) {
(void)({ const Value t134625 = P15_60030; ({ const Value t134626[] = {glue({TX(89), Value(x_60038), TX(10619), Value(x_60038), TX(10620)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t134625, NM(128), SITE(82460), t134626, uint32_t(4)); }); });
} }
(void)({ const Value t134627 = P15_60030; ({ const Value t134628[] = {V5_60034, Value(0.45), TX(123), Value(0.8)}; invoke(t134627, NM(128), SITE(82461), t134628, uint32_t(4)); }); });
(void)({ const Value t134629 = P15_60030; ({ const Value t134630[] = {TX(10621), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134629, NM(135), SITE(82462), t134630, uint32_t(4)); }); });
(void)({ const Value t134631 = P15_60030; ({ const Value t134632[] = {TX(10622), TX(70)}; invoke(t134631, NM(116), SITE(82463), t134632, uint32_t(2)); }); });
(void)({ const Value t134633 = P15_60030; ({ const Value t134634[] = {TX(10623), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t134633, NM(127), SITE(82464), t134634, uint32_t(4)); }); });
(void)({ const Value t134635 = P15_60030; ({ const Value t134636[] = {({ const Value t134637[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134637, uint32_t(4)); }), TX(116)}; invoke(t134635, NM(116), SITE(82465), t134636, uint32_t(2)); }); });
(void)({ const Value t134638 = P15_60030; ({ const Value t134639[] = {({ const Value t134640[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t134640, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134638, NM(116), SITE(82466), t134639, uint32_t(2)); }); });
(void)({ const Value t134641 = P15_60030; ({ const Value t134642[] = {({ const Value t134643[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t134643, uint32_t(4)); }), TX(116)}; invoke(t134641, NM(116), SITE(82467), t134642, uint32_t(2)); }); });
(void)({ const Value t134644 = P15_60030; ({ const Value t134645[] = {({ const Value t134646[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134646, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134644, NM(117), SITE(82468), t134645, uint32_t(4)); }); });
Value L5_60035 = TX(10624);
(void)({ const Value t134647 = P15_60030; ({ const Value t134648[] = {L5_60035, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t134647, NM(129), SITE(82469), t134648, uint32_t(2)); }); });
(void)({ const Value t134649 = P15_60030; ({ const Value t134650[] = {L5_60035, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t134649, NM(135), SITE(82470), t134650, uint32_t(4)); }); });
(void)({ const Value t134651 = P15_60030; ({ const Value t134652[] = {({ const Value t134653[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t134653, uint32_t(3)); }), TX(70)}; invoke(t134651, NM(129), SITE(82471), t134652, uint32_t(2)); }); });
(void)({ const Value t134654 = P15_60030; ({ const Value t134655[] = {({ const Value t134656[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t134656, uint32_t(3)); }), TX(116)}; invoke(t134654, NM(129), SITE(82472), t134655, uint32_t(2)); }); });
(void)({ const Value t134657 = P15_60030; ({ const Value t134658[] = {TX(117), ({ const Value t134659[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t134659, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t134657, NM(133), SITE(82473), t134658, uint32_t(3)); }); });
(void)({ const Value t134660 = P15_60030; ({ const Value t134661[] = {({ const Value t134662[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t134662, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t134660, NM(129), SITE(82474), t134661, uint32_t(3)); }); });
(void)({ const Value t134663 = P15_60030; ({ const Value t134664[] = {TX(10625), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t134663, NM(129), SITE(82475), t134664, uint32_t(2)); }); });
(void)({ const Value t134665 = P15_60030; ({ const Value t134666[] = {TX(143), TX(10626), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t134665, NM(133), SITE(82476), t134666, uint32_t(3)); }); });
(void)({ const Value t134667 = P15_60030; ({ const Value t134668[] = {TX(7016), TX(10627), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t134667, NM(133), SITE(82477), t134668, uint32_t(3)); }); });
(void)({ const Value t134669 = P15_60030; ({ const Value t134670[] = {L5_60035, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t134669, NM(135), SITE(82478), t134670, uint32_t(4)); }); });
(void)({ const Value t134671 = P15_60030; ({ const Value t134672[] = {L5_60035, Value(0.5), TX(123), Value(0.85)}; invoke(t134671, NM(128), SITE(82479), t134672, uint32_t(4)); }); });
Value O2_60036 = TX(10628);
(void)({ const Value t134673 = P15_60030; ({ const Value t134674[] = {TX(10629), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134673, NM(135), SITE(82480), t134674, uint32_t(4)); }); });
(void)({ const Value t134675 = P15_60030; ({ const Value t134676[] = {O2_60036, TX(70)}; invoke(t134675, NM(129), SITE(82481), t134676, uint32_t(2)); }); });
(void)({ const Value t134677[] = {P15_60030, O2_60036, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134677, uint32_t(10)); });
(void)({ const Value t134678[] = {P15_60030, TX(10630), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134678, uint32_t(10)); });
(void)({ const Value t134679 = P15_60030; ({ const Value t134680[] = {O2_60036, Value(0.55), TX(123), Value(0.8)}; invoke(t134679, NM(128), SITE(82482), t134680, uint32_t(4)); }); });
(void)({ const Value t134681 = P15_60030; ({ const Value t134682[] = {TX(10631), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134681, NM(135), SITE(82483), t134682, uint32_t(4)); }); });
Value G22_60037 = TX(10632);
(void)({ const Value t134683 = P15_60030; ({ const Value t134684[] = {G22_60037, TX(70)}; invoke(t134683, NM(116), SITE(82484), t134684, uint32_t(2)); }); });
(void)({ const Value t134685[] = {P15_60030, G22_60037, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t134685, uint32_t(10)); });
(void)({ const Value t134686 = P15_60030; ({ const Value t134687[] = {G22_60037, Value(0.55), TX(123), Value(0.8)}; invoke(t134686, NM(117), SITE(82485), t134687, uint32_t(4)); }); });
(void)({ const Value t134688 = P15_60030; ({ const Value t134689[] = {TX(10633), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134688, NM(116), SITE(82486), t134689, uint32_t(2)); }); });
(void)({ const Value t134690 = P15_60030; ({ const Value t134691[] = {TX(10634), Value(0.4), TX(70), Value(0.8)}; invoke(t134690, NM(117), SITE(82487), t134691, uint32_t(4)); }); });
(void)({ const Value t134692 = P15_60030; ({ const Value t134693[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t134692, NM(136), SITE(82488), t134693, uint32_t(4)); }); });
return undefined;
}
// function 35756
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61140 = c.fn->held_()[0];  Value p_61143 = c[0]; Value i_61144 = c[1]; 
return listed({Value(({ Value t139786 = element(p_61143, 0.0); (num(t139786) * num(get(self, NM(103), SITE(84140)))); })), element(p_61143, 1.0), Value((equal(i_61144, Value(0.0)) || equal(i_61144, Value((num(lengthOf(b_61140, SITE(84141))) - 1.0)))))});
}
// function 35806
Value w9255(const Call& c) { (void)c;     Value p_61214 = c[0]; 
return element(p_61214, 0.0);
}
// tube8 36601
Value f9304(Value t_61367, double w_61368, Value P15_61364, Value D11_61363) { 
(void)({ const Value t140878 = P15_61364; ({ const Value t140879[] = {({ const Value t140880 = D11_61363; ({ const Value t140881[] = {t_61367, Value(false)}; invoke(t140880, NM(124), SITE(84695), t140881, uint32_t(2)); }); }), Value((w_61368 + 0.6)), TX(70), Value(0.35)}; invoke(t140878, NM(117), SITE(84696), t140879, uint32_t(4)); }); });
(void)({ const Value t140882 = P15_61364; ({ const Value t140883[] = {({ const Value t140884 = D11_61363; ({ const Value t140885[] = {t_61367, Value(false)}; invoke(t140884, NM(124), SITE(84697), t140885, uint32_t(2)); }); }), Value(w_61368), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t140882, NM(117), SITE(84698), t140883, uint32_t(4)); }); });
(void)({ const Value t140886 = P15_61364; ({ const Value t140887[] = {({ const Value t140888 = D11_61363; ({ const Value t140889[] = {t_61367, Value(false)}; invoke(t140888, NM(124), SITE(84699), t140889, uint32_t(2)); }); }), Value((w_61368 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t140886, NM(117), SITE(84700), t140887, uint32_t(4)); }); });
(void)({ const Value t140890 = P15_61364; ({ const Value t140891[] = {({ const Value t140892 = D11_61363; ({ const Value t140893[] = {t_61367, Value(false)}; invoke(t140892, NM(124), SITE(84701), t140893, uint32_t(2)); }); }), Value((w_61368 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t140890, NM(117), SITE(84702), t140891, uint32_t(4)); }); });
return undefined;
}
// door 37005
Value w9326(const Call& c) { (void)c;     Value D11_61436 = c[0]; 
Value I2_61437 = TX(11540);
(void)({ const Value t141356 = D11_61436; ({ const Value t141357[] = {I2_61437, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141356, NM(116), SITE(84920), t141357, uint32_t(2)); }); });
(void)({ const Value t141358 = D11_61436; ({ const Value t141359[] = {I2_61437, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141358, NM(127), SITE(84921), t141359, uint32_t(2)); }); });
(void)({ const Value t141360 = D11_61436; ({ const Value t141361[] = {TX(11541), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141360, NM(117), SITE(84922), t141361, uint32_t(4)); }); });
(void)({ const Value t141362 = D11_61436; ({ const Value t141363[] = {TX(11542), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141362, NM(116), SITE(84923), t141363, uint32_t(4)); }); });
(void)({ const Value t141364 = D11_61436; ({ const Value t141365[] = {TX(11543), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141364, NM(117), SITE(84924), t141365, uint32_t(5)); }); });
(void)({ const Value t141366 = D11_61436; ({ const Value t141367[] = {TX(11544), TX(70), Value(1.0), Value(1.0)}; invoke(t141366, NM(116), SITE(84925), t141367, uint32_t(4)); }); });
(void)({ const Value t141368 = D11_61436; ({ const Value t141369[] = {TX(11545), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141368, NM(117), SITE(84926), t141369, uint32_t(5)); }); });
(void)({ const Value t141370 = D11_61436; ({ const Value t141371[] = {({ const Value t141372 = D11_61436; ({ const Value t141373[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141372, NM(15), SITE(84927), t141373, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141370, NM(116), SITE(84928), t141371, uint32_t(4)); }); });
(void)({ const Value t141374 = D11_61436; ({ const Value t141375[] = {({ const Value t141376 = D11_61436; ({ const Value t141377[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141376, NM(15), SITE(84929), t141377, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141374, NM(48), SITE(84930), t141375, uint32_t(5)); }); });
return undefined;
}
// sill 37514
Value w9352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61554 = c[0]; 
return Value(Jmax((-40.0), ({ double t141837 = G.HEAD_975; Jmin(t141837, num(({ const Value t141835 = self; ({ const Value t141836[] = {x_61554, Value(0.0)}; invoke(t141835, NM(159), SITE(85161), t141836, uint32_t(2)); }); }))); })));
}
// pt 38674
Value f9475(Value X_61979, Value zb_61932, Value edge7_61946, Value d_61971, Value c2_61939, Box* on14_61973, Value PX_61944, Value PY_61945, Value high4_61947, Value up6_61972) { 
double z_61980 = Jmax(num(zb_61932), ({ Value t142575 = ({ const Value t142573[] = {X_61979}; call(edge7_61946, undefined, t142573, uint32_t(1)); }); (num(t142575) - num((equal(Value(kindOf(d_61971)), TX(1960)) ? d_61971 : ({ const Value t142574[] = {X_61979}; call(d_61971, undefined, t142574, uint32_t(1)); })))); }));
(void)({ const Value t142576 = c2_61939; const Value t142577 = element(t142576, (truthy(on14_61973->v) ? TX(257) : TX(258))); ({ const Value t142578[] = {({ const Value t142579[] = {X_61979, Value(z_61980)}; call(PX_61944, undefined, t142579, uint32_t(2)); }), ({ const Value t142580[] = {add(({ const Value t142581[] = {X_61979}; call(high4_61947, undefined, t142581, uint32_t(1)); }), up6_61972), Value(z_61980)}; call(PY_61945, undefined, t142580, uint32_t(2)); })}; call(t142577, t142576, t142578, uint32_t(2)); }); });
(void)(on14_61973->v = Value(true));
return undefined;
}
// r4 40078
Value f9556(double n3_62356, Value sd_62349, Value i_62346, Value t_62347) { Globals& G = *now_; 
return ({ const Value t143088[] = {sd_62349, Value((2600.0 + n3_62356)), i_62346, t_62347}; call(G.hash_268, undefined, t143088, uint32_t(4)); });
}
// draw 41287
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62948 = c[0]; Value r4_62949 = c[1]; Value s2_62950 = c[2]; 
(void)({ const Value t144581 = P15_62948; ({ const Value t144582[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1212}; invoke(t144581, NM(570), SITE(87100), t144582, uint32_t(5)); }); });
(void)({ const Value t144583 = P15_62948; ({ const Value t144584[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144585 = P15_62948; ({ const Value t144586[] = {G.COPPER_1214}; invoke(t144585, NM(565), SITE(87101), t144586, uint32_t(1)); }); })}; invoke(t144583, NM(562), SITE(87102), t144584, uint32_t(2)); }); });
(void)({ const Value t144587 = P15_62948; ({ const Value t144588[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62950, made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144587, NM(569), SITE(87103), t144588, uint32_t(10)); }); });
(void)({ const Value t144589 = P15_62948; ({ const Value t144590[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1212}; invoke(t144589, NM(570), SITE(87104), t144590, uint32_t(5)); }); });
(void)({ const Value t144591 = P15_62948; ({ const Value t144592[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62950, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144591, NM(569), SITE(87105), t144592, uint32_t(10)); }); });
Value l_62951 = Value(array());
{ double e_62952 = 0.0;
for (; (e_62952 <= 10.0); (e_62952 = (e_62952 + 1.0))) {
{
double t_62953 = (M_PI * (1.0 - (e_62952 / 10.0)));
(void)({ const Value t144594 = l_62951; ({ const Value t144595[] = {listed({Value((20.0 + (12.5 * std::cos(t_62953)))), Value((24.3 + (7.6 * std::sin(t_62953))))})}; invoke(t144594, NM(2), SITE(87106), t144595, uint32_t(1)); }); });
}
} }
(void)({ const Value t144596 = P15_62948; ({ const Value t144597[] = {l_62951, ({ const Value t144598 = P15_62948; ({ const Value t144599[] = {G.COPPER_1214}; invoke(t144598, NM(565), SITE(87107), t144599, uint32_t(1)); }); })}; invoke(t144596, NM(562), SITE(87108), t144597, uint32_t(2)); }); });
(void)({ const Value t144600 = P15_62948; ({ const Value t144601[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1212}; invoke(t144600, NM(476), SITE(87109), t144601, uint32_t(5)); }); });
(void)({ const Value t144602[] = {P15_62948, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144602, uint32_t(7)); });
(void)({ const Value t144603[] = {P15_62948, Value(20.0), Value(36.0)}; call(G.cross2_1220, undefined, t144603, uint32_t(3)); });
(void)({ const Value t144604 = P15_62948; ({ const Value t144605[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1212}; invoke(t144604, NM(476), SITE(87110), t144605, uint32_t(5)); }); });
(void)({ const Value t144606 = P15_62948; ({ const Value t144607[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1212}; invoke(t144606, NM(562), SITE(87111), t144607, uint32_t(2)); }); });
for (Walk t144608(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144608.next();) { Value a2_62954 = t144608.now();
(void)({ const Value t144609 = P15_62948; ({ const Value t144610[] = {a2_62954, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144609, NM(570), SITE(87112), t144610, uint32_t(5)); }); });
}
(void)({ const Value t144611 = P15_62948; ({ const Value t144612[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144611, NM(476), SITE(87113), t144612, uint32_t(5)); }); });
return undefined;
}
// kindAt 41342
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62966 = c[0]; Value z_62967 = c[1]; Value g_62968 = c[2]; Value G22_62969 = c[3]; 
Value type_62970 = get(({ const Value t144640 = get(K2_62966, NM(500), SITE(87127)); ({ const Value t144641[] = {Value((num(add(g_62968, Value(0.5))) * num(G22_62969)))}; invoke(t144640, NM(480), SITE(87128), t144641, uint32_t(1)); }); }), NM(199), SITE(87129)); Value p_62971 = element(G.PLACES_1232, type_62970);
return (truthy(({ const Value t144646 = p_62971; !truthy(t144646) ? t144646 : ({ const Value t144644 = element(p_62971, 0.0); ({ const Value t144645[] = {z_62967}; invoke(t144644, NM(443), SITE(87131), t144645, uint32_t(1)); }); }); })) ? ({ Value t144642 = get(K2_62966, NM(500), SITE(87130)); Value t144643 = element(p_62971, 0.0); f557(t144642, type_62970, t144643, element(p_62971, 1.0), z_62967, g_62968, G22_62969); }) : null);
}
// function 42157
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value x_63398 = c[0]; 
return add(({ Value t145708 = get(G.PLANE_1305, NM(176), SITE(87850)); add(t145708, ({ const Value t145706 = G.PLANE_1305; ({ const Value t145707[] = {x_63398}; invoke(t145706, NM(1205), SITE(87851), t145707, uint32_t(1)); }); })); }), Value(0.02));
}
// launch 44892
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64732 = c[0]; Value i_64733 = c[1]; Value T6_64734 = c[2]; 
Value A3_64735 = ({ const Value t149613[] = {K2_64732, i_64733, T6_64734, Value(6.0), Value(620.0)}; call(G.afloat_1375, undefined, t149613, uint32_t(5)); });
if (!truthy(A3_64735)) {
return undefined;
}
Value P15_64736 = ({ Value t149614 = get(A3_64735, NM(790), SITE(90550)); f477(K2_64732, t149614, made(SHAPE(272), {get(A3_64735, NM(370), SITE(90551))})); }); bool f3_64737 = less(({ const Value t149615 = T6_64734; ({ const Value t149616[] = {Value(5.0)}; invoke(t149615, NM(61), SITE(90552), t149616, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149617[] = {K2_64732, P15_64736, Value((-14.0)), Value(24.0)}; call(G.wake2_1374, undefined, t149617, uint32_t(4)); });
if (f3_64737) {
{
(void)({ const Value t149618 = P15_64736; ({ const Value t149619[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149618, NM(562), SITE(90553), t149619, uint32_t(2)); }); });
(void)({ const Value t149620 = P15_64736; ({ const Value t149621[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149620, NM(476), SITE(90554), t149621, uint32_t(5)); }); });
(void)({ const Value t149622 = P15_64736; ({ const Value t149623[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149622, NM(476), SITE(90555), t149623, uint32_t(5)); }); });
(void)({ const Value t149624 = P15_64736; ({ const Value t149625[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64733, NM(492), SITE(90556)), made(SHAPE(513), {Value(1.0)})}; invoke(t149624, NM(569), SITE(90557), t149625, uint32_t(10)); }); });
(void)({ const Value t149626 = P15_64736; ({ const Value t149627[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149626, NM(476), SITE(90558), t149627, uint32_t(5)); }); });
{ double e_64738 = 0.0;
for (; (e_64738 < 9.0); (e_64738 = (e_64738 + 1.0))) {
if (((less(({ const Value t149629 = T6_64734; ({ const Value t149630[] = {Value(6.0), Value(e_64738)}; invoke(t149629, NM(61), SITE(90559), t149630, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64732, NM(501), SITE(90560)), NM(489), SITE(90561)), Value(0.1), 0)) && less(get(get(K2_64732, NM(207), SITE(90562)), NM(630), SITE(90563)), Value((-4.0)), 1))) {
(void)({ const Value t149631 = P15_64736; ({ const Value t149632[] = {Value(((-11.0) + (e_64738 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149633 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149633, Jmod(e_64738, 3.0)); }), Value(false)}; invoke(t149631, NM(476), SITE(90564), t149632, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149634 = P15_64736; ({ const Value t149635[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149634, NM(562), SITE(90565), t149635, uint32_t(2)); }); });
(void)({ const Value t149636 = P15_64736; ({ const Value t149637[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149636, NM(476), SITE(90566), t149637, uint32_t(5)); }); });
(void)({ const Value t149638 = P15_64736; ({ const Value t149639[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149638, NM(562), SITE(90567), t149639, uint32_t(2)); }); });
(void)({ const Value t149640 = P15_64736; ({ const Value t149641[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64733, NM(492), SITE(90568)), made(SHAPE(513), {Value(1.0)})}; invoke(t149640, NM(569), SITE(90569), t149641, uint32_t(10)); }); });
(void)({ const Value t149642 = P15_64736; ({ const Value t149643[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64736, NM(190), SITE(90570)), Value(0.8)}; invoke(t149642, NM(210), SITE(90571), t149643, uint32_t(3)); }); });
}
}
(void)({ const Value t149644[] = {K2_64732, P15_64736, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1168, undefined, t149644, uint32_t(5)); });
return undefined;
}
// function 46629
Value w10105(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65709 = c.fn->held_()[0]; const double G22_65711 = num(c.fn->held_()[1]);  Value g_65714 = c[0]; 
return ({ const bool t152268 = equal(({ const Value t152264[] = {world_65709, Value((num(add(g_65714, Value(0.5))) * G22_65711)), g_65714}; call(G.lookOf2_1408, undefined, t152264, uint32_t(3)); }), TX(53)); !t152268 ? Value(t152268) : ({ const Value t152265[] = {({ const Value t152266 = world_65709; ({ const Value t152267[] = {Value(((num(g_65714) * G22_65711) - 3000.0)), Value(((num(g_65714) * G22_65711) + 3000.0))}; invoke(t152266, NM(100), SITE(92130), t152267, uint32_t(2)); }); }), Value((num(add(g_65714, Value(0.5))) * G22_65711)), Value(46.0)}; call(G.clear_1032, undefined, t152265, uint32_t(3)); }); });
}
// fishvan 47380
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65902 = c[0]; Value q2_65903 = c[1]; Value T6_65904 = c[2]; 
Value P15_65905 = f477(K2_65902, T6_65904, undefined);
(void)({ const Value t152666 = T6_65904; ({ const Value t152667[] = {get(T6_65904, NM(7), SITE(92413)), get(T6_65904, NM(8), SITE(92414)), Value(3.0)}; invoke(t152666, NM(239), SITE(92415), t152667, uint32_t(3)); }); });
(void)({ const Value t152668 = P15_65905; ({ const Value t152669[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152668, NM(562), SITE(92416), t152669, uint32_t(2)); }); });
for (Walk t152670(listed({Value((-2.0)), Value(1.9)})); t152670.next();) { Value a2_65906 = t152670.now();
(void)({ const Value t152671 = P15_65905; ({ const Value t152672[] = {a2_65906, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152671, NM(349), SITE(92417), t152672, uint32_t(4)); }); });
}
(void)({ const Value t152673 = P15_65905; ({ const Value t152674[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152675 = K2_65902; ({ const Value t152676[] = {({ const Value t152677 = K2_65902; ({ const Value t152678[] = {({ const Value t152679 = get(K2_65902, NM(207), SITE(92418)); ({ const Value t152680[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152679, NM(193), SITE(92419), t152680, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152681 = get(K2_65902, NM(207), SITE(92420)); ({ const Value t152682[] = {({ const Value t152683 = T6_65904; ({ const Value t152684[] = {Value(2.0)}; invoke(t152683, NM(61), SITE(92421), t152684, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152681, NM(220), SITE(92422), t152682, uint32_t(4)); }); }))))}; invoke(t152677, NM(556), SITE(92423), t152678, uint32_t(3)); }); })}; invoke(t152675, NM(555), SITE(92424), t152676, uint32_t(1)); }); })}; invoke(t152673, NM(476), SITE(92425), t152674, uint32_t(5)); }); });
(void)({ const Value t152685[] = {P15_65905, K2_65902, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65903, NM(495), SITE(92426))}; call(G.inside4_1451, undefined, t152685, uint32_t(7)); });
(void)({ const Value t152686[] = {P15_65905, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1447, undefined, t152686, uint32_t(9)); });
(void)({ const Value t152687 = P15_65905; ({ const Value t152688[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152687, NM(476), SITE(92427), t152688, uint32_t(5)); }); });
(void)({ const Value t152689 = P15_65905; ({ const Value t152690[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152689, NM(476), SITE(92428), t152690, uint32_t(5)); }); });
(void)({ const Value t152691 = P15_65905; ({ const Value t152692[] = {TX(11747), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152691, NM(39), SITE(92429), t152692, uint32_t(5)); }); });
if ((less(get(get(K2_65902, NM(207), SITE(92430)), NM(630), SITE(92431)), Value((-8.0)), 1) && less(get(get(K2_65902, NM(501), SITE(92432)), NM(489), SITE(92433)), Value(0.4), 0))) {
{ double e_65907 = 0.0;
for (; (e_65907 < 4.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t152694[] = {K2_65902, q2_65903, Value(((-2.0) + (e_65907 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_65907) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65907 > 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_65907)}; call(G.one5_1445, undefined, t152694, uint32_t(5)); });
} }
}
return undefined;
}
// beachboat 47394
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65908 = c[0]; Value q2_65909 = c[1]; Value T6_65910 = c[2]; 
Value P15_65911 = f477(K2_65908, T6_65910, made(SHAPE(272), {Value((less(({ const Value t152695 = T6_65910; ({ const Value t152696[] = {Value(1.0)}; invoke(t152695, NM(61), SITE(92434), t152696, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65912 = ({ Value t152699 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152699, double(i32((num(({ const Value t152697 = T6_65910; ({ const Value t152698[] = {Value(2.0)}; invoke(t152697, NM(61), SITE(92435), t152698, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152700 = T6_65910; ({ const Value t152701[] = {get(T6_65910, NM(7), SITE(92436)), get(T6_65910, NM(8), SITE(92437)), Value(4.0)}; invoke(t152700, NM(239), SITE(92438), t152701, uint32_t(3)); }); });
(void)({ const Value t152702 = P15_65911; ({ const Value t152703[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65912}; invoke(t152702, NM(562), SITE(92439), t152703, uint32_t(2)); }); });
(void)({ const Value t152704 = P15_65911; ({ const Value t152705[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152704, NM(210), SITE(92440), t152705, uint32_t(3)); }); });
(void)({ const Value t152706 = P15_65911; ({ const Value t152707[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152706, NM(476), SITE(92441), t152707, uint32_t(5)); }); });
(void)({ const Value t152708 = P15_65911; ({ const Value t152709[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65911, NM(190), SITE(92442)), Value(0.9)}; invoke(t152708, NM(210), SITE(92443), t152709, uint32_t(3)); }); });
(void)({ const Value t152710 = P15_65911; ({ const Value t152711[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152710, NM(562), SITE(92444), t152711, uint32_t(2)); }); });
{ double e_65913 = 0.0;
for (; (e_65913 < 4.0); (e_65913 = (e_65913 + 1.0))) {
(void)({ const Value t152713 = P15_65911; ({ const Value t152714[] = {({ Arr* t152715 = array(2); t152715->push(listed({listed({Value((5.4 + (e_65913 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65913 * 1.4))), Value(2.0)})})); spread(t152715, ((e_65913 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65913 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65913 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65913 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152715}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152713, NM(210), SITE(92445), t152714, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152716[] = {K2_65908}; call(G.out_1443, undefined, t152716, uint32_t(1)); }))) {
(void)({ const Value t152717[] = {K2_65908, q2_65909, Value(5.6), made(SHAPE(1584), {TX(1076), TX(11722), Value(1.0), Value(3.0), TX(839)})}; call(G.one5_1445, undefined, t152717, uint32_t(4)); });
}
return undefined;
}
// function 47777
Value w10195(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66127 = c.fn->held_()[0]; const Value r4_66135 = c.fn->held_()[1]; const Value a2_66134 = c.fn->held_()[2];  Value e_66136 = c[0]; 
double u_66137 = ({ double t153309 = ((num(get(g_66127, NM(474), SITE(92820))) / num(r4_66135)) * (-1.0)); (t153309 + ((num(e_66136) * G.TAU8_1155) / 6.0)); });
return listed({listed({Value((num(a2_66134) - (std::cos(u_66137) * num(r4_66135)))), Value((num(r4_66135) - (std::sin(u_66137) * num(r4_66135))))}), listed({add(a2_66134, Value((std::cos(u_66137) * num(r4_66135)))), add(r4_66135, Value((std::sin(u_66137) * num(r4_66135))))})});
}
// function 51618
Value w10432(const Call& c) { (void)c;   const Value T6_66987 = c.fn->held_()[0];  Value a2_66998 = c[0]; Value b_66999 = c[1]; 
return Value(({ double t155366 = f10429(a2_66998, T6_66987); (t155366 - f10429(b_66999, T6_66987)); }));
}
// out 52879
Value w10550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_67654 = c[0]; Value t156868 = c[1]; if (t156868.undef()) t156868 = get(get(self, NM(790), SITE(95968)), NM(732), SITE(95969)); Value q2_67655 = t156868; 
double e_67656 = ({ Value t156869 = get(q2_67655, NM(1422), SITE(95970)); (num(t156869) / G.LANE_288); }); double n3_67657 = (num(get(q2_67655, NM(126), SITE(95971))) - 1.0);
return (less(y_67654, Value(n3_67657), 2) ? y_67654 : Value((less(y_67654, Value(((n3_67657 + 1.0) + e_67656)), 3) ? (num(y_67654) - e_67656) : (num(add(y_67654, Value((e_67656 * n3_67657)))) / (1.0 + e_67656)))));
}
// band 53065
Value w10561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67728 = c[0]; 
Value w_67729 = ({ const Value t157084 = self; ({ const Value t157085[] = {o_67728}; invoke(t157084, NM(1117), SITE(96207), t157085, uint32_t(1)); }); });
return (truthy(({ const Value t157089 = w_67729; !truthy(t157089) ? t157089 : Value(less(element(w_67729, 0.0), Value(4.0), 0)); })) ? ({ Obj* t157086 = object(4); t157086->put(NM(806), get(self, NM(790), SITE(96208))); copyInto(t157086, ({ const Value t157087 = self; ({ const Value t157088[] = {element(w_67729, 0.0), element(w_67729, 1.0)}; invoke(t157087, NM(1266), SITE(96209), t157088, uint32_t(2)); }); })); t157086->put(NM(1237), element(w_67729, 0.0)); t157086->put(NM(1238), element(w_67729, 1.0)); Value{t157086}; }) : null);
}
// function 53540
Value w10590(const Call& c) { (void)c;   const Value s2_67934 = c.fn->held_()[0]; const Value me_67939 = c.fn->held_()[1];  Value o_67972 = c[0]; 
return Value(((((less(get(o_67972, NM(370), SITE(97059)), Value(0.0), 1) && !truthy(get(o_67972, NM(780), SITE(97060)))) && less(get(o_67972, NM(103), SITE(97061)), s2_67934, 1)) && ({ Value t157904 = get(o_67972, NM(103), SITE(97062)); less(t157904, add(s2_67934, Value(260.0)), 0); })) && (std::fabs((num(get(o_67972, NM(81), SITE(97063))) - num(me_67939))) < 0.58)));
}
// go4 54547
double f10681(Value o_68407, Value a2_68409) { 
(void)({ const double t159282 = 1.0; set(o_68407, NM(3067), Value(t159282), SITE(98511)); t159282; });
return (less(get(o_68407, NM(296), SITE(98512)), Value(1.3), 0) ? Jmax(num(a2_68409), 0.8) : Jmin(num(a2_68409), 0.0));
}
// function 56135
Value w10769(const Call& c) { (void)c;   const Value k_68934 = c.fn->held_()[0];  Value v_68941 = c[0]; Value i_68942 = c[1]; 
return Value((num(v_68941) / num(element(get(k_68934, NM(168), SITE(100694)), i_68942))));
}
// sing 56663
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value t_69488 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t162030[] = {Value((num(t_69488) * 1.5))}; call(G.sin3_1842, undefined, t162030, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t162031[] = {Value(((num(t_69488) * 1.5) + 0.9))}; call(G.sin3_1842, undefined, t162031, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t162032[] = {Value((num(t_69488) * 2.0))}; call(G.sin3_1842, undefined, t162032, uint32_t(1)); })))))});
}
// spray 56693
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value t_69508 = c[0]; 
return made(SHAPE(714), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t162059[] = {Value((num(t_69508) * 2.0))}; call(G.sin3_1842, undefined, t162059, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// sweep 56694
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value t_69509 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.08 * num(({ const Value t162060[] = {Value((num(t_69509) * 3.0))}; call(G.sin3_1842, undefined, t162060, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t162061[] = {Value((num(t_69509) * 3.0))}; call(G.sin3_1842, undefined, t162061, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// wet 60832
Value w11058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69875 = c[0]; Value side8_69876 = c[1]; Value t162659 = c[2]; if (t162659.undef()) t162659 = Value(54.0); Value z_69877 = t162659; 
if (less(side8_69876, Value(0.0), 1)) {
return Value(false);
}
Value w_69878 = get(self, NM(4), SITE(101257)); Value l_69879 = get(self, NM(104), SITE(101258)); const Value t162662 = listOf(({ const Value t162660 = w_69878; ({ const Value t162661[] = {X_69875}; invoke(t162660, NM(684), SITE(101259), t162661, uint32_t(1)); }); })); Value a2_69880 = element(t162662, 0.0); Value b_69881 = element(t162662, 1.0); Value t_69882 = element(t162662, 2.0); Value A3_69883 = element(get(l_69879, NM(646), SITE(101260)), a2_69880); Value B14_69884 = element(get(l_69879, NM(646), SITE(101261)), b_69881); Value h4_69885 = ({ const Value t162663 = l_69879; ({ const Value t162664[] = {X_69875, z_69877}; invoke(t162663, NM(81), SITE(101262), t162664, uint32_t(2)); }); }); Value rv_69886 = ({ const Value t162665 = get(A3_69883, NM(701), SITE(101263)); truthy(t162665) ? t162665 : get(B14_69884, NM(701), SITE(101264)); });
return Value(!!truthy(({ const Value t162674 = ({ const Value t162668 = ({ const Value t162666 = rv_69886; !truthy(t162666) ? t162666 : Value(less(h4_69885, get(rv_69886, NM(702), SITE(101265)), 0)); }); truthy(t162668) ? t162668 : Value((less(({ double t162667 = (truthy(get(A3_69883, NM(724), SITE(101266))) ? (1.0 - num(t_69882)) : 0.0); add(Value(t162667), (truthy(get(B14_69884, NM(724), SITE(101267))) ? t_69882 : Value(0.0))); }), Value(0.4), 1) && less(h4_69885, Value(0.2), 0))); }); truthy(t162674) ? t162674 : ({ Value t162670; t162670 = ({ const Value t162671 = get(l_69879, NM(615), SITE(101268)); const Value t162672 = get(t162671, NM(754), SITE(101269)); if (t162672.none()) goto L162669; ({ const Value t162673[] = {X_69875, z_69877}; call(t162672, t162671, t162673, uint32_t(2)); }); }); L162669: t162670; }); })));
}
// stream 62220
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70500 = c[0]; Value i_70501 = c[1]; Value B14_70502 = c[2]; Value T6_70503 = c[3]; 
Value P15_70504 = get(T6_70503, NM(876), SITE(102434)); const Value t164421 = K2_70500; needObject(t164421); Value L5_70505 = get(t164421, NM(207), SITE(102435)); Value cream_70506 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70507 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70508 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t164422 = B14_70502; ({ const Value t164423[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t164424[] = {({ const Value t164425 = cream_70506; ({ const Value t164426[] = {Value(function(w11207, "", 1, {}, 2))}; invoke(t164425, NM(16), SITE(102436), t164426, uint32_t(1)); }); })}; call(P15_70504, undefined, t164424, uint32_t(1)); })}; invoke(t164422, NM(120), SITE(102437), t164423, uint32_t(5)); }); });
(void)({ const Value t164427 = B14_70502; ({ const Value t164428[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t164429[] = {sea_70507}; call(P15_70504, undefined, t164429, uint32_t(1)); })}; invoke(t164427, NM(120), SITE(102438), t164428, uint32_t(5)); }); });
(void)({ const Value t164430 = B14_70502; ({ const Value t164431[] = {({ const Value t164432[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2067, undefined, t164432, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t164430, NM(210), SITE(102439), t164431, uint32_t(3)); }); });
(void)({ const Value t164433 = B14_70502; ({ const Value t164434[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t164435[] = {cream_70506}; call(P15_70504, undefined, t164435, uint32_t(1)); })}; invoke(t164433, NM(120), SITE(102440), t164434, uint32_t(5)); }); });
(void)({ const Value t164436 = B14_70502; ({ const Value t164437[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t164438[] = {sea_70507}; call(P15_70504, undefined, t164438, uint32_t(1)); }), Value(false)}; invoke(t164436, NM(120), SITE(102441), t164437, uint32_t(6)); }); });
for (Walk t164439(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t164439.next();) { const Value t164440 = listOf(t164439.now()); Value x_70513 = element(t164440, 0.0); Value w_70514 = element(t164440, 1.0); Value k_70515 = element(t164440, 2.0);
(void)({ const Value t164441 = B14_70502; ({ const Value t164442[] = {x_70513, Value(0.42), w_70514, Value(3.68), ({ const Value t164443[] = {({ const Value t164444 = cream_70506; ({ const Value t164445[] = {Value(function(w11208, "", 1, {k_70515}, 2))}; invoke(t164444, NM(16), SITE(102442), t164445, uint32_t(1)); }); })}; call(P15_70504, undefined, t164443, uint32_t(1)); }), Value(false)}; invoke(t164441, NM(120), SITE(102443), t164442, uint32_t(6)); }); });
}
(void)({ const Value t164446 = T6_70503; ({ const Value t164447[] = {B14_70502}; invoke(t164446, NM(673), SITE(102444), t164447, uint32_t(1)); }); });
(void)({ const Value t164448 = B14_70502; ({ const Value t164449[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t164450[] = {cream_70506}; call(P15_70504, undefined, t164450, uint32_t(1)); })}; invoke(t164448, NM(120), SITE(102445), t164449, uint32_t(5)); }); });
(void)({ const Value t164451 = B14_70502; ({ const Value t164452[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t164453[] = {cream_70506}; call(P15_70504, undefined, t164453, uint32_t(1)); })}; invoke(t164451, NM(120), SITE(102446), t164452, uint32_t(5)); }); });
{ double e_70517 = 0.0;
for (; (e_70517 < 3.0); (e_70517 = (e_70517 + 1.0))) {
(void)({ const Value t164455 = B14_70502; ({ const Value t164456[] = {Value((-7.8)), Value((3.26 + (e_70517 * 0.24))), Value(13.6), Value(0.1), ({ const Value t164457[] = {(truthy(double(i32(e_70517) & i32(1.0))) ? sea_70507 : coral_70508)}; call(P15_70504, undefined, t164457, uint32_t(1)); }), Value(false)}; invoke(t164455, NM(120), SITE(102447), t164456, uint32_t(6)); }); });
} }
(void)({ const Value t164458 = B14_70502; ({ const Value t164459[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t164460[] = {cream_70506}; call(P15_70504, undefined, t164460, uint32_t(1)); })}; invoke(t164458, NM(581), SITE(102448), t164459, uint32_t(2)); }); });
(void)({ const Value t164461 = B14_70502; ({ const Value t164462[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t164463[] = {coral_70508}; call(P15_70504, undefined, t164463, uint32_t(1)); })}; invoke(t164461, NM(581), SITE(102449), t164462, uint32_t(2)); }); });
(void)({ const Value t164466 = ({ const Value t164464 = TX(548); ({ const Value t164465[] = {TX(2)}; invoke(t164464, NM(20), SITE(102450), t164465, uint32_t(1)); }); }); ({ const Value t164467[] = {Value(function(w11209, "", 2, {K2_70500, B14_70502, T6_70503}, 2))}; invoke(t164466, NM(21), SITE(102451), t164467, uint32_t(1)); }); });
(void)({ Value t164468 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11206(t164468, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70505, B14_70502); });
(void)({ Value t164469 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11206(t164469, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70505, B14_70502); });
if (!truthy(get(T6_70503, NM(682), SITE(102452)))) {
for (Walk t164470(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t164470.next();) { const Value t164471 = listOf(t164470.now()); Value x_70520 = element(t164471, 0.0); Value h4_70521 = element(t164471, 1.0);
{
(void)({ const Value t164472[] = {B14_70502, T6_70503, x_70520, h4_70521, add(get(K2_70500, NM(502), SITE(102453)), x_70520)}; call(G.palm_2074, undefined, t164472, uint32_t(5)); });
(void)({ const Value t164473 = B14_70502; ({ const Value t164474[] = {Value((num(x_70520) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t164475[] = {cream_70506}; call(P15_70504, undefined, t164475, uint32_t(1)); })}; invoke(t164473, NM(120), SITE(102454), t164474, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 68220
Value w11399(const Call& c) { (void)c;     Value a2_71198 = c[0]; 
return ({ const Value t167490 = a2_71198; ({ const Value t167491[] = {Value(1.0)}; invoke(t167490, NM(143), SITE(104843), t167491, uint32_t(1)); }); });
}
// function 68505
static Sleeper g11432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71285 = c[0]; 
Value a2_71286 = ({ const Value t168075 = S44_71285; ({ const Value t168076[] = {TX(1131)}; invoke(t168075, NM(1129), SITE(105251), t168076, uint32_t(1)); }); }); Value b_71287 = ({ const Value t168077 = S44_71285; ({ const Value t168078[] = {TX(1131)}; invoke(t168077, NM(1129), SITE(105252), t168078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168079 = S44_71285; ({ const Value t168080[] = {({ const Value t168081 = a2_71286; ({ const Value t168082[] = {Value((num(get(S44_71285, NM(7), SITE(105253))) - 0.5)), get(S44_71285, NM(493), SITE(105254))}; invoke(t168081, NM(1127), SITE(105255), t168082, uint32_t(2)); }); }), ({ const Value t168083 = b_71287; ({ const Value t168084[] = {add(get(S44_71285, NM(7), SITE(105256)), Value(0.5)), get(S44_71285, NM(493), SITE(105257))}; invoke(t168083, NM(1127), SITE(105258), t168084, uint32_t(2)); }); })}; invoke(t168079, NM(292), SITE(105259), t168080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168085 = S44_71285; ({ const Value t168086[] = {({ const Value t168087 = a2_71286; ({ const Value t168088[] = {TX(286), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t168087, NM(1131), SITE(105260), t168088, uint32_t(3)); }); }), ({ const Value t168089 = b_71287; ({ const Value t168090[] = {TX(1237), Value(2.0)}; invoke(t168089, NM(1131), SITE(105261), t168090, uint32_t(2)); }); })}; invoke(t168085, NM(292), SITE(105262), t168086, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168091[] = {S44_71285, a2_71286, b_71287, ({ const Value t168092 = S44_71285; ({ const Value t168093[] = {Value(14.0), Value(30.0)}; invoke(t168092, NM(126), SITE(105263), t168093, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t168091, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168094 = S44_71285; ({ const Value t168095[] = {({ const Value t168096 = a2_71286; ({ const Value t168097[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168096, NM(143), SITE(105264), t168097, uint32_t(2)); }); }), ({ const Value t168098 = b_71287; ({ const Value t168099[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t168098, NM(143), SITE(105265), t168099, uint32_t(2)); }); })}; invoke(t168094, NM(292), SITE(105266), t168095, uint32_t(2)); }); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68666
Value w11449(const Call& c) { (void)c;   const Value S44_71326 = c.fn->held_()[0];  Value a2_71334 = c[0]; 
return ({ const Value t168437 = a2_71334; ({ const Value t168438[] = {({ const Value t168439 = S44_71326; ({ const Value t168440[] = {TX(500), TX(1413), TX(1209), TX(1261)}; invoke(t168439, NM(1128), SITE(105499), t168440, uint32_t(4)); }); }), Value(5.0)}; invoke(t168437, NM(1131), SITE(105500), t168438, uint32_t(2)); }); });
}
// function 69927
Value w11528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_71588 = c.fn->held_()[0];   
return ({ const Value t169289 = get(get(self, NM(1083), SITE(106200)), NM(3142), SITE(106201)); ({ const Value t169290[] = {q2_71588}; invoke(t169289, NM(115), SITE(106202), t169290, uint32_t(1)); }); });
}
// function 70312
Value w11588(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_71765 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_71783 = c.fn->held_()[1]; const Value w_71766 = c.fn->held_()[2];  Value S44_71785 = c[0]; 
return ({ const Value t169984 = ({ const Value t169981 = ({ const Value t169979 = get(S44_71785, NM(1044), SITE(106913)); !truthy(t169979) ? t169979 : get(get(S44_71785, NM(1044), SITE(106914)), NM(4), SITE(106915)); }); !truthy(t169981) ? t169981 : Value(({ Value t169980 = get(get(S44_71785, NM(1044), SITE(106916)), NM(1112), SITE(106917)); equal(t169980, zn_71765->v); })); }); !truthy(t169984) ? t169984 : Value(({ Value t169983 = ({ const Value t169982[] = {Value((num(get(get(S44_71785, NM(1044), SITE(106918)), NM(7), SITE(106919))) - num(x_71783)))}; call(G.abs8_2190, undefined, t169982, uint32_t(1)); }); less(t169983, Value((num(add(get(get(S44_71785, NM(1044), SITE(106920)), NM(4), SITE(106921)), w_71766)) / 2.0)), 0); })); });
}
// lane 70349
Value w11595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71817 = c[0]; 
Value M7_71818 = get(self, NM(2665), SITE(106972));
return (({ Value t170031 = ({ const Value t170030[] = {Value((num(x_71817) - num(get(M7_71818, NM(7), SITE(106976)))))}; call(G.abs8_2190, undefined, t170030, uint32_t(1)); }); less(t170031, Value((num(get(M7_71818, NM(85), SITE(106977))) / 2.0)), 0); }) ? get(M7_71818, NM(493), SITE(106973)) : Value((30.0 - ({ double t170029 = ({ double t170026 = (30.0 - num(get(M7_71818, NM(493), SITE(106974)))); (t170026 * num(({ const Value t170025[] = {x_71817, Value(14.1)}; call(G.lat_2008, undefined, t170025, uint32_t(2)); }))); }); (t170029 / num(({ const Value t170027[] = {Value(1.0), ({ const Value t170028[] = {get(M7_71818, NM(7), SITE(106975)), Value(14.1)}; call(G.lat_2008, undefined, t170028, uint32_t(2)); })}; call(G.max9_2189, undefined, t170027, uint32_t(2)); }))); }))));
}
// function 70442
Value w11612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71897 = c[0]; 
return ({ const Value t170212 = self; ({ const Value t170213[] = {a2_71897}; invoke(t170212, NM(844), SITE(107104), t170213, uint32_t(1)); }); });
}
// function 70450
Value w11617(const Call& c) { (void)c;   const Value P15_71901 = c.fn->held_()[0]; const Value a2_71900 = c.fn->held_()[1];  Value K2_71902 = c[0]; 
Value X_71903 = ({ Value t170223 = get(P15_71901, NM(103), SITE(107113)); add(t170223, get(a2_71900, NM(7), SITE(107114))); }); double m3_71904 = ({ Value t170225 = get(K2_71902, NM(116), SITE(107115)); (num(t170225) / num(({ Value t170224 = get(a2_71900, NM(493), SITE(107116)); add(t170224, get(K2_71902, NM(587), SITE(107117))); }))); });
return listed({get(a2_71900, NM(493), SITE(107118)), Value(function(w11618, "", 0, {K2_71902, a2_71900, X_71903, Value(m3_71904)}, 2))});
}
// ladder 70758
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72258 = c[0]; Value a2_72259 = c[1]; Value x_72260 = c[2]; Value y_72261 = c[3]; Value m3_72262 = c[4]; Value t_72263 = c[5]; 
Value P15_72264 = ({ const Value t170692[] = {K2_72258, a2_72259, x_72260, y_72261, m3_72262}; call(G.pen2_2212, undefined, t170692, uint32_t(5)); }); Value q2_72265 = ({ const Value t170693[] = {TX(1511)}; call(t_72263, undefined, t170693, uint32_t(1)); });
(void)({ const Value t170694 = P15_72264; ({ const Value t170695[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72265, Value(0.05)}; invoke(t170694, NM(49), SITE(107366), t170695, uint32_t(3)); }); });
(void)({ const Value t170696 = P15_72264; ({ const Value t170697[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72265, Value(0.05)}; invoke(t170696, NM(49), SITE(107367), t170697, uint32_t(3)); }); });
{ double i_72266 = 1.0;
for (; (i_72266 < 10.0); (i_72266 = (i_72266 + 1.0))) {
(void)({ const Value t170699 = P15_72264; ({ const Value t170700[] = {listed({listed({Value(((-0.5) + (i_72266 * 0.06))), Value((i_72266 * 0.32))}), listed({Value(((-0.2) + (i_72266 * 0.055))), Value((i_72266 * 0.32))})}), q2_72265}; invoke(t170699, NM(49), SITE(107368), t170700, uint32_t(2)); }); });
} }
return undefined;
}
// rad 73297
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73398 = c[0]; Value ph_73399 = c[1]; Value r4_73400 = c[2]; 
Value a2_73401 = ({ const Value t172880[] = {Value((-0.3)), Value(0.3)}; call(r4_73400, undefined, t172880, uint32_t(2)); }); double ca_73402 = std::cos(num(a2_73401)); double sa_73403 = std::sin(num(a2_73401)); Value k_73404 = ({ const Value t172881[] = {Value(1.6), Value(2.4)}; call(r4_73400, undefined, t172881, uint32_t(2)); }); Value s0_73405 = ({ const Value t172882[] = {s2_73398, Value(7.0)}; call(G.hash_268, undefined, t172882, uint32_t(2)); }); Value s1_73406 = ({ const Value t172883[] = {s2_73398, Value(8.0)}; call(G.hash_268, undefined, t172883, uint32_t(2)); }); double feather2_73407 = ({ Value t172885 = ({ const Value t172884[] = {Value(0.6), Value(1.3)}; call(r4_73400, undefined, t172884, uint32_t(2)); }); (num(t172885) * (less(call(r4_73400, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11897, "", 3, {s0_73405, s1_73406, Value(sa_73403), Value(ca_73402), k_73404, s2_73398, ph_73399, Value(feather2_73407)}, 2));
}
// kind 74891
Value w11956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t173764 = ({ Value t173761; t173761 = ({ const Value t173763 = ({ Value t173762 = G.KINDS__2342; element(t173762, get(get(self, NM(484), SITE(109395)), NM(602), SITE(109396))); }); if (t173763.none()) goto L173760; element(t173763, 0.0); }); L173760: t173761; }); truthy(t173764) ? t173764 : TX(2); });
}
// field 74991
Value w11972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73740 = c[0]; Value s2_73741 = c[1]; Value t_73742 = c[2]; Value o_73743 = c[3]; Value F6_73744 = c[4]; 
Value n12_73745 = ({ const Value t173865[] = {get(self, NM(492), SITE(109495)), Value(111.0), Value(({ double t173866 = (num(t_73742) * 0.31); (t173866 + (num(s2_73741) / 61000.0)); }))}; call(G.noise_269, undefined, t173865, uint32_t(3)); }); Value n22_73746 = ({ const Value t173867[] = {get(self, NM(492), SITE(109496)), Value(112.0), Value(({ double t173868 = (num(t_73742) * 0.23); (t173868 - (num(s2_73741) / 83000.0)); }))}; call(G.noise_269, undefined, t173867, uint32_t(3)); }); Value n3_73747 = ({ const Value t173869[] = {get(self, NM(492), SITE(109497)), Value(113.0), Value(({ double t173870 = (num(t_73742) * 0.37); (t173870 + (num(s2_73741) / 47000.0)); }))}; call(G.noise_269, undefined, t173869, uint32_t(3)); });
if (equal(name_73740, TX(3547))) {
{
(void)({ const Value t173871 = get(o_73743, NM(533), SITE(109498)); set(F6_73744, NM(533), t173871, SITE(109499)); t173871; });
(void)({ const Value t173872 = get(o_73743, NM(481), SITE(109500)); set(F6_73744, NM(489), t173872, SITE(109501)); t173872; });
(void)({ const Value t173873 = get(o_73743, NM(641), SITE(109502)); set(F6_73744, NM(641), t173873, SITE(109503)); t173873; });
(void)({ const Value t173874 = get(o_73743, NM(490), SITE(109504)); set(F6_73744, NM(490), t173874, SITE(109505)); t173874; });
(void)({ const Value t173875 = get(o_73743, NM(600), SITE(109506)); set(F6_73744, NM(578), t173875, SITE(109507)); t173875; });
(void)({ const Value t173876 = get(o_73743, NM(370), SITE(109508)); set(F6_73744, NM(370), t173876, SITE(109509)); t173876; });
(void)({ const double t173881 = ({ const double t173880 = ({ const double t173879 = ({ const double t173878 = ({ const double t173877 = 0.0; set(F6_73744, NM(433), Value(t173877), SITE(109510)); t173877; }); set(F6_73744, NM(1458), Value(t173878), SITE(109511)); t173878; }); set(F6_73744, NM(3172), Value(t173879), SITE(109512)); t173879; }); set(F6_73744, NM(534), Value(t173880), SITE(109513)); t173880; }); set(F6_73744, NM(1368), Value(t173881), SITE(109514)); t173881; });
(void)({ const Value t173883 = ({ const Value t173882[] = {Value(((num(get(o_73743, NM(600), SITE(109515))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t173882, uint32_t(1)); }); set(F6_73744, NM(1369), t173883, SITE(109516)); t173883; });
(void)({ const double t173884 = ((less(get(o_73743, NM(481), SITE(109518)), Value(0.75), 1) && less(get(o_73743, NM(490), SITE(109519)), Value(7.0), 1)) ? (0.67 * (num(get(o_73743, NM(481), SITE(109517))) - 0.55)) : 0.0); set(F6_73744, NM(1262), Value(t173884), SITE(109520)); t173884; });
double h4_73750 = Jmod(num(t_73742), 24.0); double early3_73751 = ({ Value t173887 = ({ const Value t173885[] = {Value(h4_73750), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t173885, uint32_t(3)); }); (num(t173887) * (1.0 - num(({ const Value t173886[] = {Value(h4_73750), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t173886, uint32_t(3)); })))); });
(void)({ const double t173901 = (((early3_73751 > 0.0) && less(get(o_73743, NM(481), SITE(109529)), Value(0.1), 0)) ? ({ double t173900 = ({ double t173898 = ({ double t173895 = ((truthy(({ Value t173889; t173889 = ({ const Value t173891 = ({ const Value t173890 = get(get(self, NM(104), SITE(109521)), NM(675), SITE(109522)); if (t173890.none()) goto L173888; element(t173890, get(o_73743, NM(650), SITE(109523))); }); if (t173891.none()) goto L173888; get(t173891, NM(744), SITE(109524)); }); L173888: t173889; })) ? 0.0 : 0.8) * early3_73751); (t173895 * num(({ const Value t173892[] = {({ const Value t173893[] = {get(self, NM(492), SITE(109525)), Value(91.0), Value(({ double t173894 = (num(s2_73741) / 7000.0); (t173894 + (std::floor((num(t_73742) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t173893, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t173892, uint32_t(3)); }))); }); (t173898 * (1.0 - num(({ const Value t173896[] = {({ const Value t173897 = get(o_73743, NM(989), SITE(109526)); !t173897.none() ? t173897 : get(o_73743, NM(600), SITE(109527)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t173896, uint32_t(3)); })))); }); (t173900 * (1.0 - num(({ const Value t173899[] = {get(o_73743, NM(533), SITE(109528)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173899, uint32_t(3)); })))); }) : 0.0); set(F6_73744, NM(1246), Value(t173901), SITE(109530)); t173901; });
Value c2_73752 = get(o_73743, NM(533), SITE(109531)); Value w_73753 = get(o_73743, NM(481), SITE(109532));
(void)({ const Value t173905 = ({ const Value t173902[] = {Value(({ double t173904 = ({ double t173903 = ((num(c2_73752) * 1.25) - 0.3); (t173903 + (0.2 * num(n12_73745))); }); (t173904 + (0.5 * num(w_73753))); }))}; call(G.clamp4_264, undefined, t173902, uint32_t(1)); }); set(F6_73744, NM(1366), t173905, SITE(109533)); t173905; });
(void)({ const Value t173910 = ({ const Value t173906[] = {Value(({ double t173909 = (num(c2_73752) * 0.8); (t173909 + ({ double t173908 = (0.25 * num(n22_73746)); (t173908 * num(({ const Value t173907[] = {c2_73752, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t173907, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173906, uint32_t(1)); }); set(F6_73744, NM(1367), t173910, SITE(109534)); t173910; });
(void)({ const Value t173913 = ({ const Value t173911[] = {Value(({ double t173912 = (0.42 + (0.75 * num(n3_73747))); (t173912 * (1.0 - (0.8 * num(w_73753)))); }))}; call(G.clamp4_264, undefined, t173911, uint32_t(1)); }); set(F6_73744, NM(532), t173913, SITE(109535)); t173913; });
(void)({ const Value t173919 = ({ const Value t173914[] = {Value(({ double t173918 = ({ double t173915 = (1.12 - (0.95 * num(c2_73752))); (t173915 - (0.3 * num(w_73753))); }); (t173918 + ({ double t173917 = (0.3 * num(n22_73746)); (t173917 * num(({ const Value t173916[] = {c2_73752, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t173916, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173914, uint32_t(1)); }); set(F6_73744, NM(730), t173919, SITE(109536)); t173919; });
(void)({ const Value t173925 = ({ const Value t173920[] = {Value(({ double t173924 = ({ double t173921 = (1.05 - (0.8 * num(c2_73752))); (t173921 - (0.35 * num(w_73753))); }); (t173924 + ({ double t173923 = (0.55 * num(n12_73745)); (t173923 * num(({ const Value t173922[] = {c2_73752, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t173922, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t173920, uint32_t(1)); }); set(F6_73744, NM(359), t173925, SITE(109537)); t173925; });
return F6_73744;
}
}
if (equal(name_73740, TX(12026))) {
{
Value q2_73754 = get(self, NM(3162), SITE(109538)); Value w_73755 = get(q2_73754, NM(489), SITE(109539)); double c2_73756 = ({ Value t173927 = get(q2_73754, NM(1063), SITE(109540)); double t173928 = (0.92 * num(({ const Value t173926[] = {w_73755, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t173926, uint32_t(3)); }))); Jmax(Jmax(num(t173927), t173928), (0.5 * num(get(q2_73754, NM(1278), SITE(109541))))); });
(void)({ const double t173929 = c2_73756; set(F6_73744, NM(533), Value(t173929), SITE(109542)); t173929; });
(void)({ const Value t173930 = w_73755; set(F6_73744, NM(489), t173930, SITE(109543)); t173930; });
(void)({ const double t173931 = (0.12 * c2_73756); set(F6_73744, NM(641), Value(t173931), SITE(109544)); t173931; });
(void)({ const Value t173932 = get(o_73743, NM(490), SITE(109545)); set(F6_73744, NM(490), t173932, SITE(109546)); t173932; });
(void)({ const double t173933 = (30.0 * Jpow(num(get(q2_73754, NM(578), SITE(109547))), 1.4)); set(F6_73744, NM(578), Value(t173933), SITE(109548)); t173933; });
(void)({ const double t173936 = ({ double t173935 = (258.0 + (34.0 * num(({ const Value t173934[] = {get(self, NM(492), SITE(109549)), Value(92.0), Value((num(get(self, NM(502), SITE(109550))) / 420.0))}; call(G.noise_269, undefined, t173934, uint32_t(3)); })))); (t173935 * G.RAD6_2336); }); set(F6_73744, NM(370), Value(t173936), SITE(109551)); t173936; });
(void)({ const double t173940 = ({ const double t173939 = ({ const double t173938 = ({ const double t173937 = 0.0; set(F6_73744, NM(1458), Value(t173937), SITE(109552)); t173937; }); set(F6_73744, NM(3172), Value(t173938), SITE(109553)); t173938; }); set(F6_73744, NM(534), Value(t173939), SITE(109554)); t173939; }); set(F6_73744, NM(1368), Value(t173940), SITE(109555)); t173940; });
(void)({ const double t173944 = ({ Value t173943 = ({ const Value t173941[] = {get(F6_73744, NM(578), SITE(109556)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t173941, uint32_t(3)); }); (num(t173943) * num(({ const Value t173942[] = {w_73755, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173942, uint32_t(3)); }))); }); set(F6_73744, NM(433), Value(t173944), SITE(109557)); t173944; });
(void)({ const Value t173946 = ({ const Value t173945[] = {Value(((num(get(F6_73744, NM(578), SITE(109558))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t173945, uint32_t(1)); }); set(F6_73744, NM(1369), t173946, SITE(109559)); t173946; });
(void)({ const Value t173947 = get(q2_73754, NM(1278), SITE(109560)); set(F6_73744, NM(1262), t173947, SITE(109561)); t173947; });
(void)({ const double t173948 = (0.95 * Jpow(num(get(q2_73754, NM(1246), SITE(109562))), 1.7)); set(F6_73744, NM(1246), Value(t173948), SITE(109563)); t173948; });
(void)({ const Value t173950 = ({ const Value t173949[] = {Value((((c2_73756 * 1.25) - 0.3) + (0.5 * num(w_73755))))}; call(G.clamp4_264, undefined, t173949, uint32_t(1)); }); set(F6_73744, NM(1366), t173950, SITE(109564)); t173950; });
(void)({ const Value t173952 = ({ const Value t173951[] = {Value((c2_73756 * 0.8))}; call(G.clamp4_264, undefined, t173951, uint32_t(1)); }); set(F6_73744, NM(1367), t173952, SITE(109565)); t173952; });
(void)({ const Value t173955 = ({ const Value t173953[] = {Value(({ double t173954 = (0.42 + (0.4 * num(n3_73747))); (t173954 * (1.0 - (0.8 * num(w_73755)))); }))}; call(G.clamp4_264, undefined, t173953, uint32_t(1)); }); set(F6_73744, NM(532), t173955, SITE(109566)); t173955; });
(void)({ const Value t173957 = ({ const Value t173956[] = {Value(((1.12 - (0.95 * c2_73756)) - (0.3 * num(w_73755))))}; call(G.clamp4_264, undefined, t173956, uint32_t(1)); }); set(F6_73744, NM(730), t173957, SITE(109567)); t173957; });
(void)({ const Value t173959 = ({ const Value t173958[] = {Value(((1.05 - (0.8 * c2_73756)) - (0.35 * num(w_73755))))}; call(G.clamp4_264, undefined, t173958, uint32_t(1)); }); set(F6_73744, NM(359), t173959, SITE(109568)); t173959; });
return F6_73744;
}
}
Value p_73748 = (equal(name_73740, TX(12028)) ? ({ const Value t173960 = get(self, NM(1015), SITE(109569)); truthy(t173960) ? t173960 : get(G.P10_2343, NM(3194), SITE(109570)); }) : element(G.P10_2343, name_73740));
for (Walk t173961(G.KEYS_2346); t173961.next();) { Value k_73757 = t173961.now();
(void)({ const Value t173963 = ({ const Value t173962 = element(p_73748, k_73757); truthy(t173962) ? t173962 : Value(0.0); }); put(F6_73744, k_73757, t173963); t173963; });
}
{
Value l_73758 = (equal(name_73740, TX(12028)) ? null : element(G.LAYERS_2344, name_73740));
if (truthy(l_73758)) {
{
(void)({ const Value t173964 = element(l_73758, 0.0); set(F6_73744, NM(1366), t173964, SITE(109571)); t173964; });
(void)({ const Value t173967 = ({ const Value t173965[] = {Value(({ Value t173966 = element(l_73758, 1.0); (num(t173966) * (1.0 + (0.3 * num(n22_73746)))); }))}; call(G.clamp4_264, undefined, t173965, uint32_t(1)); }); set(F6_73744, NM(1367), t173967, SITE(109572)); t173967; });
(void)({ const Value t173970 = ({ const Value t173968[] = {Value(({ Value t173969 = element(l_73758, 2.0); (num(t173969) * (1.0 + (1.1 * num(n3_73747)))); }))}; call(G.clamp4_264, undefined, t173968, uint32_t(1)); }); set(F6_73744, NM(532), t173970, SITE(109573)); t173970; });
(void)({ const Value t173974 = ({ const Value t173971[] = {({ Value t173973 = element(l_73758, 3.0); add(t173973, Value(({ double t173972 = (0.22 * num(n22_73746)); (t173972 * num(element(l_73758, 1.0))); }))); })}; call(G.clamp4_264, undefined, t173971, uint32_t(1)); }); set(F6_73744, NM(730), t173974, SITE(109574)); t173974; });
(void)({ const Value t173979 = ({ const Value t173975[] = {({ Value t173978 = element(l_73758, 4.0); add(t173978, Value(({ double t173977 = ({ double t173976 = (0.4 * num(n12_73745)); (t173976 * Jmin(1.0, (3.0 * num(element(l_73758, 4.0))))); }); (t173977 * (less(element(l_73758, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t173975, uint32_t(1)); }); set(F6_73744, NM(359), t173979, SITE(109575)); t173979; });
}
} else {
if (equal(({ Value t173981 = ({ Value t173980 = get(F6_73744, NM(1366), SITE(109576)); add(t173980, get(F6_73744, NM(1367), SITE(109577))); }); add(t173981, get(F6_73744, NM(532), SITE(109578))); }), Value(0.0))) {
{
(void)({ const Value t173982 = get(F6_73744, NM(533), SITE(109579)); set(F6_73744, NM(1366), t173982, SITE(109580)); t173982; });
}
}
}
}
(void)({ const Value t173984 = ({ const Value t173983 = get(p_73748, NM(641), SITE(109581)); !t173983.none() ? t173983 : Value((0.12 * num(get(F6_73744, NM(533), SITE(109582))))); }); set(F6_73744, NM(641), t173984, SITE(109583)); t173984; });
Value T6_73749 = (equal(name_73740, TX(12028)) ? ({ Value t173987 = get(p_73748, NM(490), SITE(109584)); add(t173987, Value((0.0065 * ({ Value t173986 = ({ const Value t173985 = get(p_73748, NM(1370), SITE(109585)); !t173985.none() ? t173985 : Value(500.0); }); (num(t173986) - num(get(o_73743, NM(42), SITE(109586)))); })))); }) : get(o_73743, NM(490), SITE(109587)));
if ((!equal(name_73740, TX(12028)) && ({ Value t173988 = get(self, NM(3173), SITE(109588)); !equal(t173988, Value(G.RANDOM_2339)); }))) {
{
if ((({ Value t173989 = get(p_73748, NM(458), SITE(109589)); !equal(t173989, ({ 0.0; undefined; })); }) && ({ Value t173990 = T6_73749; less(t173990, get(p_73748, NM(458), SITE(109590)), 1); }))) {
(void)(T6_73749 = Value(({ Value t173992 = get(p_73748, NM(458), SITE(109591)); Jmax(num(t173992), ({ Value t173991 = T6_73749; (num(t173991) - num(get(p_73748, NM(1122), SITE(109592)))); })); })));
}
if ((({ Value t173993 = get(p_73748, NM(457), SITE(109593)); !equal(t173993, ({ 0.0; undefined; })); }) && ({ Value t173994 = T6_73749; less(t173994, get(p_73748, NM(457), SITE(109594)), 0); }))) {
(void)(T6_73749 = Value(({ Value t173996 = get(p_73748, NM(457), SITE(109595)); Jmin(num(t173996), num(({ Value t173995 = T6_73749; add(t173995, get(p_73748, NM(882), SITE(109596))); }))); })));
}
if ((({ Value t173997 = get(p_73748, NM(2948), SITE(109597)); !equal(t173997, ({ 0.0; undefined; })); }) && ({ Value t173998 = T6_73749; less(t173998, get(p_73748, NM(2948), SITE(109598)), 0); }))) {
(void)(T6_73749 = Value(({ Value t173999 = get(p_73748, NM(2948), SITE(109599)); Jmin(num(t173999), num(add(T6_73749, Value(10.0)))); })));
}
}
} else {
if (({ Value t174000 = get(self, NM(3173), SITE(109600)); equal(t174000, Value(G.RANDOM_2339)); })) {
{
Value H7_73759 = get(self, NM(3180), SITE(109601)); Value a2_73760 = ({ const Value t174001[] = {get(self, NM(492), SITE(109602)), Value(131.0), Value((num(H7_73759) / 1.7))}; call(G.noise_269, undefined, t174001, uint32_t(3)); }); Value b_73761 = ({ const Value t174002[] = {get(self, NM(492), SITE(109603)), Value(132.0), Value((num(H7_73759) / 2.6))}; call(G.noise_269, undefined, t174002, uint32_t(3)); });
(void)({ const Value t174003 = F6_73744; const Value t174005 = get(t174003, NM(489), SITE(109604)); const double t174006 = (num(t174005) * (0.82 + (0.4 * num(a2_73760)))); set(t174003, NM(489), Value(t174006), SITE(109605)); t174006; });
(void)({ const Value t174010 = ({ const Value t174007[] = {({ Value t174009 = get(F6_73744, NM(533), SITE(109606)); add(t174009, Value(({ double t174008 = (0.16 * num(b_73761)); (t174008 * Jmin(1.0, (4.0 * num(get(F6_73744, NM(533), SITE(109607)))))); }))); })}; call(G.clamp4_264, undefined, t174007, uint32_t(1)); }); set(F6_73744, NM(533), t174010, SITE(109608)); t174010; });
(void)({ const Value t174014 = ({ const Value t174011[] = {({ Value t174013 = get(F6_73744, NM(1366), SITE(109609)); add(t174013, Value(({ double t174012 = (0.16 * num(b_73761)); (t174012 * Jmin(1.0, (4.0 * num(get(F6_73744, NM(1366), SITE(109610)))))); }))); })}; call(G.clamp4_264, undefined, t174011, uint32_t(1)); }); set(F6_73744, NM(1366), t174014, SITE(109611)); t174014; });
(void)({ const Value t174015 = F6_73744; const Value t174017 = get(t174015, NM(578), SITE(109612)); const double t174018 = (num(t174017) * (1.0 + (0.35 * num(a2_73760)))); set(t174015, NM(578), Value(t174018), SITE(109613)); t174018; });
if (truthy(get(p_73748, NM(457), SITE(109614)))) {
(void)(T6_73749 = add(T6_73749, Value(4.0)));
}
(void)(T6_73749 = Value(({ Value t174020 = T6_73749; (num(t174020) - (1.5 * num(({ const Value t174019[] = {get(F6_73744, NM(489), SITE(109615)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174019, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174021 = T6_73749; set(F6_73744, NM(490), t174021, SITE(109616)); t174021; });
(void)({ const Value t174025 = ({ const Value t174024 = get(p_73748, NM(370), SITE(109617)); !t174024.none() ? t174024 : Value(({ double t174023 = (258.0 + (34.0 * num(({ const Value t174022[] = {get(self, NM(492), SITE(109618)), Value(92.0), Value((num(get(self, NM(502), SITE(109619))) / 420.0))}; call(G.noise_269, undefined, t174022, uint32_t(3)); })))); (t174023 * G.RAD6_2336); })); }); set(F6_73744, NM(370), t174025, SITE(109620)); t174025; });
if (truthy(get(p_73748, NM(1735), SITE(109621)))) {
{
Value q0_73762 = ({ const Value t174026[] = {Value(({ double t174030 = (num(({ const Value t174027[] = {get(self, NM(492), SITE(109622)), Value(93.0), Value(({ Value t174028 = add(s2_73741, Value((num(get(self, NM(502), SITE(109623))) * 9.0))); (num(t174028) / num(get(p_73748, NM(1735), SITE(109624)))); }))}; call(G.noise_269, undefined, t174027, uint32_t(3)); })) * 0.8); (t174030 + (num(({ const Value t174029[] = {get(self, NM(492), SITE(109625)), Value(94.0), Value((num(s2_73741) / (num(get(p_73748, NM(1735), SITE(109626))) * 0.3)))}; call(G.noise_269, undefined, t174029, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174026, uint32_t(3)); }); Value k_73763 = get(self, NM(1308), SITE(109627)); Value beat3_73764 = (less(k_73763, Value(0.0), 1) ? ({ const Value t174031[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174033 = (num(get(self, NM(502), SITE(109628))) / 96.0); (t174033 + (0.1 * num(({ const Value t174032[] = {get(self, NM(492), SITE(109629)), Value(97.0), Value((num(get(self, NM(502), SITE(109630))) / 140.0))}; call(G.noise_269, undefined, t174032, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174031, uint32_t(3)); }) : Value(0.0)); Value q2_73765 = ({ const Value t174034[] = {q0_73762, Value(Jmax(num(q0_73762), num(beat3_73764))), k_73763}; call(G.mix3_265, undefined, t174034, uint32_t(3)); });
(void)({ const Value t174035 = F6_73744; const Value t174037 = get(t174035, NM(489), SITE(109631)); const double t174038 = (num(t174037) * num(({ const Value t174039[] = {Value((0.12 + (0.88 * num(q2_73765)))), Value((0.34 + (0.66 * num(q2_73765)))), k_73763}; call(G.mix3_265, undefined, t174039, uint32_t(3)); }))); set(t174035, NM(489), Value(t174038), SITE(109632)); t174038; });
(void)({ const Value t174040 = F6_73744; const Value t174042 = get(t174040, NM(1368), SITE(109633)); const double t174043 = (num(t174042) * num((less(q2_73765, Value(0.6), 1) ? Value(1.0) : ({ const Value t174044[] = {q2_73765, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174044, uint32_t(3)); })))); set(t174040, NM(1368), Value(t174043), SITE(109634)); t174043; });
}
}
if (truthy(get(F6_73744, NM(1246), SITE(109635)))) {
{
Value k_73766 = ({ const Value t174045[] = {Value(({ double t174048 = (0.78 + (0.34 * num(({ const Value t174046[] = {get(self, NM(492), SITE(109636)), Value(95.0), Value((num(s2_73741) / 900.0))}; call(G.noise_269, undefined, t174046, uint32_t(3)); })))); (t174048 + (0.3 * num(({ const Value t174047[] = {get(self, NM(492), SITE(109637)), Value(96.0), Value((num(s2_73741) / 260.0))}; call(G.noise_269, undefined, t174047, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174045, uint32_t(1)); });
(void)({ const Value t174049 = F6_73744; const Value t174051 = get(t174049, NM(1246), SITE(109638)); const double t174052 = (num(t174051) * num(({ const Value t174053[] = {k_73766, Value((0.72 + (0.3 * (num(k_73766) - 0.72)))), get(self, NM(1308), SITE(109639))}; call(G.mix3_265, undefined, t174053, uint32_t(3)); }))); set(t174049, NM(1246), Value(t174052), SITE(109640)); t174052; });
}
}
if (equal(name_73740, TX(12034))) {
{
Value e_73767 = get(self, NM(287), SITE(109641));
(void)({ const Value t174054 = F6_73744; const Value t174056 = get(t174054, NM(578), SITE(109642)); const double t174057 = (num(t174056) * num(({ const Value t174058[] = {Value(1.0), Value(0.07), e_73767}; call(G.mix3_265, undefined, t174058, uint32_t(3)); }))); set(t174054, NM(578), Value(t174057), SITE(109643)); t174057; });
(void)({ const Value t174059 = F6_73744; const Value t174061 = get(t174059, NM(489), SITE(109644)); const double t174062 = (num(t174061) * (1.0 - num(e_73767))); set(t174059, NM(489), Value(t174062), SITE(109645)); t174062; });
(void)({ const Value t174064 = ({ const Value t174063[] = {Value(1.0), Value(0.32), e_73767}; call(G.mix3_265, undefined, t174063, uint32_t(3)); }); set(F6_73744, NM(533), t174064, SITE(109646)); t174064; });
(void)({ const Value t174066 = ({ const Value t174065[] = {get(F6_73744, NM(1366), SITE(109647)), Value(0.2), e_73767}; call(G.mix3_265, undefined, t174065, uint32_t(3)); }); set(F6_73744, NM(1366), t174066, SITE(109648)); t174066; });
(void)({ const Value t174068 = ({ const Value t174067[] = {get(F6_73744, NM(1367), SITE(109649)), Value(0.2), e_73767}; call(G.mix3_265, undefined, t174067, uint32_t(3)); }); set(F6_73744, NM(1367), t174068, SITE(109650)); t174068; });
(void)({ const Value t174070 = ({ const Value t174069[] = {get(F6_73744, NM(532), SITE(109651)), Value(0.5), e_73767}; call(G.mix3_265, undefined, t174069, uint32_t(3)); }); set(F6_73744, NM(532), t174070, SITE(109652)); t174070; });
(void)({ const Value t174072 = ({ const Value t174071[] = {get(F6_73744, NM(730), SITE(109653)), Value(0.8), e_73767}; call(G.mix3_265, undefined, t174071, uint32_t(3)); }); set(F6_73744, NM(730), t174072, SITE(109654)); t174072; });
(void)({ const Value t174074 = ({ const Value t174073[] = {get(F6_73744, NM(359), SITE(109655)), Value(0.1), e_73767}; call(G.mix3_265, undefined, t174073, uint32_t(3)); }); set(F6_73744, NM(359), t174074, SITE(109656)); t174074; });
(void)({ const Value t174075 = F6_73744; const Value t174077 = get(t174075, NM(1369), SITE(109657)); const double t174078 = (num(t174077) * (1.0 - num(e_73767))); set(t174075, NM(1369), Value(t174078), SITE(109658)); t174078; });
if (({ Value t174079 = get(self, NM(1236), SITE(109659)); less(t174079, Value((G.EYE3_2365 + 100.0)), 1); })) {
(void)({ const Value t174080 = F6_73744; const Value t174082 = get(t174080, NM(370), SITE(109660)); const Value t174083 = add(t174082, Value(M_PI)); set(t174080, NM(370), t174083, SITE(109661)); t174083; });
}
}
}
return F6_73744;
}
// LANDSCAPE 75586
Value w12012(const Call& c) { (void)c;     Value l_73962 = c[0]; 
return ({ const Value t174732 = ({ Value t174731 = made(SHAPE(1856), {TX(49), TX(49), TX(1796), TX(1796), TX(1796)}); element(t174731, get(l_73962, NM(80), SITE(110244))); }); truthy(t174732) ? t174732 : TX(2688); });
}
// seat 75740
Value w12026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74042 = c[0]; Value col_74043 = c[1]; Value y_74044 = c[2]; 
(void)({ const Value t174977 = col_74043; set(c2_74042, NM(289), t174977, SITE(110473)); t174977; });
Value w_74045 = get(c2_74042, NM(290), SITE(110474));
(void)({ const double t174978 = Jmax(0.07, (num(w_74045) * 1.3)); set(c2_74042, NM(290), Value(t174978), SITE(110475)); t174978; });
(void)({ const Value t174979 = c2_74042; invoke(t174979, NM(119), SITE(110476), nullptr, uint32_t(0)); });
(void)({ const Value t174980 = c2_74042; ({ const Value t174981[] = {Value((-0.22)), y_74044}; invoke(t174980, NM(326), SITE(110477), t174981, uint32_t(2)); }); });
(void)({ const Value t174982 = c2_74042; ({ const Value t174983[] = {Value((-0.18)), add(y_74044, Value(0.45))}; invoke(t174982, NM(276), SITE(110478), t174983, uint32_t(2)); }); });
(void)({ const Value t174984 = c2_74042; ({ const Value t174985[] = {Value((-0.3)), add(y_74044, Value(0.95))}; invoke(t174984, NM(276), SITE(110479), t174985, uint32_t(2)); }); });
(void)({ const Value t174986 = c2_74042; ({ const Value t174987[] = {Value(0.24), y_74044}; invoke(t174986, NM(326), SITE(110480), t174987, uint32_t(2)); }); });
(void)({ const Value t174988 = c2_74042; ({ const Value t174989[] = {Value(0.2), add(y_74044, Value(0.45))}; invoke(t174988, NM(276), SITE(110481), t174989, uint32_t(2)); }); });
(void)({ const Value t174990 = c2_74042; ({ const Value t174991[] = {Value((-0.18)), add(y_74044, Value(0.45))}; invoke(t174990, NM(276), SITE(110482), t174991, uint32_t(2)); }); });
(void)({ const Value t174992 = c2_74042; ({ const Value t174993[] = {Value(0.2), add(y_74044, Value(0.45))}; invoke(t174992, NM(326), SITE(110483), t174993, uint32_t(2)); }); });
(void)({ const Value t174994 = c2_74042; ({ const Value t174995[] = {Value(0.2), add(y_74044, Value(0.66))}; invoke(t174994, NM(276), SITE(110484), t174995, uint32_t(2)); }); });
(void)({ const Value t174996 = c2_74042; ({ const Value t174997[] = {Value((-0.23)), add(y_74044, Value(0.66))}; invoke(t174996, NM(276), SITE(110485), t174997, uint32_t(2)); }); });
(void)({ const Value t174998 = c2_74042; invoke(t174998, NM(291), SITE(110486), nullptr, uint32_t(0)); });
(void)({ const Value t174999 = w_74045; set(c2_74042, NM(290), t174999, SITE(110487)); t174999; });
return undefined;
}
// cone 75894
Value w12035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74100 = c[0]; Value e_74101 = c[1]; Value c2_74102 = c[2]; Value P15_74103 = c[3]; Value t_74104 = c[4]; 
(void)({ const Value t175195 = c2_74102; ({ const Value t175196[] = {Value(0.0), Value(0.28)}; invoke(t175195, NM(187), SITE(110604), t175196, uint32_t(2)); }); });
(void)({ const Value t175197 = c2_74102; ({ const Value t175198[] = {Value(({ double t175199 = ((-num(t_74104)) * 5.0); (t175199 * Jsign(num(get(e_74101, NM(3208), SITE(110605))))); }))}; invoke(t175197, NM(279), SITE(110606), t175198, uint32_t(1)); }); });
(void)({ const Value t175201 = ({ const Value t175200[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74103, undefined, t175200, uint32_t(1)); }); set(c2_74102, NM(27), t175201, SITE(110607)); t175201; });
(void)({ const Value t175202 = c2_74102; invoke(t175202, NM(119), SITE(110608), nullptr, uint32_t(0)); });
(void)({ const Value t175203 = c2_74102; ({ const Value t175204[] = {Value((-0.3)), Value((-0.35))}; invoke(t175203, NM(326), SITE(110609), t175204, uint32_t(2)); }); });
(void)({ const Value t175205 = c2_74102; ({ const Value t175206[] = {Value(0.3), Value((-0.35))}; invoke(t175205, NM(276), SITE(110610), t175206, uint32_t(2)); }); });
(void)({ const Value t175207 = c2_74102; ({ const Value t175208[] = {Value(0.3), Value((-0.28))}; invoke(t175207, NM(276), SITE(110611), t175208, uint32_t(2)); }); });
(void)({ const Value t175209 = c2_74102; ({ const Value t175210[] = {Value(0.2), Value((-0.28))}; invoke(t175209, NM(276), SITE(110612), t175210, uint32_t(2)); }); });
(void)({ const Value t175211 = c2_74102; ({ const Value t175212[] = {Value(0.05), Value(0.4)}; invoke(t175211, NM(276), SITE(110613), t175212, uint32_t(2)); }); });
(void)({ const Value t175213 = c2_74102; ({ const Value t175214[] = {Value((-0.05)), Value(0.4)}; invoke(t175213, NM(276), SITE(110614), t175214, uint32_t(2)); }); });
(void)({ const Value t175215 = c2_74102; ({ const Value t175216[] = {Value((-0.2)), Value((-0.28))}; invoke(t175215, NM(276), SITE(110615), t175216, uint32_t(2)); }); });
(void)({ const Value t175217 = c2_74102; ({ const Value t175218[] = {Value((-0.3)), Value((-0.28))}; invoke(t175217, NM(276), SITE(110616), t175218, uint32_t(2)); }); });
(void)({ const Value t175219 = c2_74102; invoke(t175219, NM(277), SITE(110617), nullptr, uint32_t(0)); });
(void)({ const Value t175220 = c2_74102; invoke(t175220, NM(204), SITE(110618), nullptr, uint32_t(0)); });
(void)({ const Value t175222 = ({ const Value t175221[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74103, undefined, t175221, uint32_t(1)); }); set(c2_74102, NM(27), t175222, SITE(110619)); t175222; });
(void)({ const Value t175223 = c2_74102; ({ const Value t175224[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t175223, NM(46), SITE(110620), t175224, uint32_t(4)); }); });
return undefined;
}
// tick 76351
Value w12069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74263 = c[0]; Value here3_74264 = c[1]; 
(void)({ const Value t175889 = ({ Value t175888 = ({ const Value t175885 = get(self, NM(1912), SITE(111125)); truthy(t175885) ? t175885 : Value(0.0); }); add(t175888, Value((num(dt_74263) * num(({ const Value t175886[] = {Value(0.45), Value(1.35), ({ const Value t175887[] = {get(here3_74264, NM(489), SITE(111126)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t175887, uint32_t(3)); })}; call(G.mix3_265, undefined, t175886, uint32_t(3)); }))))); }); set(self, NM(1912), t175889, SITE(111127)); t175889; });
return undefined;
}
// things 76729
Value w12102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74501 = c[0]; 
if (truthy(get(self, NM(1390), SITE(111596)))) {
{
(void)({ const bool t176411 = false; set(self, NM(1390), Value(t176411), SITE(111597)); t176411; });
Value W9_74502 = get(self, NM(110), SITE(111598));
(void)({ const Value t176412 = W9_74502; ({ const Value t176413[] = {K2_74501, get(self, NM(2636), SITE(111599))}; invoke(t176412, NM(681), SITE(111600), t176413, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74502, NM(1449), SITE(111601)), SITE(111602)))) {
(void)({ const Value t176416 = ({ const Value t176415 = get(K2_74501, NM(104), SITE(111605)); Value t176414 = get(t176415, NM(1449), SITE(111603)); if (!truthy(t176414)) { t176414 = Value(array()); set(t176415, NM(1449), t176414, SITE(111604)); } t176414; }); ({ Arr* t176417 = array(1); spread(t176417, ({ const Value t176418 = get(W9_74502, NM(1449), SITE(111606)); ({ const Value t176419[] = {Value(0.0)}; invoke(t176418, NM(526), SITE(111607), t176419, uint32_t(1)); }); })); const Value t176417r = invoke(t176416, NM(2), SITE(111608), t176417->a, uint32_t(t176417->n)); keep(t176417); t176417r; }); });
}
}
}
return ({ const Value t176420 = get(self, NM(110), SITE(111609)); ({ const Value t176421[] = {K2_74501}; invoke(t176420, NM(1477), SITE(111610), t176421, uint32_t(1)); }); });
}
// function 76834
Value w12114(const Call& c) { (void)c;   const double w_74605 = num(c.fn->held_()[0]);  Value q2_74607 = c[0]; 
return Value((num(q2_74607) - w_74605));
}
// constructor 77536
Value w12158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75294 = c[0]; Value k_75295 = c[1]; 
(void)({ const Value t177737 = x_75294; set(self, NM(7), t177737, SITE(112720)); t177737; });
(void)({ const Value t177738 = k_75295; set(self, NM(152), t177738, SITE(112721)); t177738; });
(void)({ const bool t177739 = less(k_75295, Value(74.0), 1); set(self, NM(285), Value(t177739), SITE(112722)); t177739; });
return self;
}
// head3 78263
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value p_75630 = c[0]; Value s2_75631 = c[1]; Value f3_75632 = c[2]; Value d_75633 = c[3]; Value w_75634 = c[4]; 
(void)({ const Value t178659 = p_75630; ({ const Value t178660[] = {TX(12204), f3_75632}; invoke(t178659, NM(550), SITE(113254), t178660, uint32_t(2)); }); });
(void)({ const Value t178661 = p_75630; ({ const Value t178662[] = {TX(12205), w_75634, Value(0.0)}; invoke(t178661, NM(550), SITE(113255), t178662, uint32_t(3)); }); });
(void)({ const Value t178663 = p_75630; ({ const Value t178664[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2411, Value(0.0)}; invoke(t178663, NM(549), SITE(113256), t178664, uint32_t(6)); }); });
(void)({ const Value t178665 = p_75630; ({ const Value t178666[] = {(truthy(({ const bool t178667 = equal(get(s2_75631, NM(1869), SITE(113257)), TX(501)); t178667 ? Value(t178667) : get(s2_75631, NM(144), SITE(113258)); })) ? TX(12206) : TX(12207)), d_75633}; invoke(t178665, NM(550), SITE(113259), t178666, uint32_t(2)); }); });
if (truthy(({ const Value t178668 = get(s2_75631, NM(287), SITE(113260)); truthy(t178668) ? t178668 : get(s2_75631, NM(1869), SITE(113261)); }))) {
(void)({ const Value t178669 = p_75630; ({ const Value t178670[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2411, Value(0.0)}; invoke(t178669, NM(171), SITE(113262), t178670, uint32_t(5)); }); });
} else {
(void)({ const Value t178671 = p_75630; ({ const Value t178672[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2411, Value(0.009)}; invoke(t178671, NM(117), SITE(113263), t178672, uint32_t(3)); }); });
}
if (truthy(get(s2_75631, NM(3236), SITE(113264)))) {
(void)({ const Value t178673 = p_75630; ({ const Value t178674[] = {TX(12208), TX(12209), Value(0.0)}; invoke(t178673, NM(550), SITE(113265), t178674, uint32_t(3)); }); });
}
if (truthy(get(s2_75631, NM(2190), SITE(113266)))) {
(void)({ const Value t178675 = p_75630; ({ const Value t178676[] = {Value(0.17), Value((-0.045)), Value(function(w12243, "", 1, {}, 2)), Value(1.3)}; invoke(t178675, NM(664), SITE(113267), t178676, uint32_t(4)); }); });
}
if (truthy(get(s2_75631, NM(1959), SITE(113268)))) {
(void)({ const Value t178677 = p_75630; ({ const Value t178678[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_75633, Value(0.012)}; invoke(t178677, NM(117), SITE(113269), t178678, uint32_t(3)); }); });
}
return undefined;
}
// floorOf 78826
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_75841 = c[0]; Value doy_75842 = c[1]; 
return (equal(kind3_75841, TX(1946)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_75841, TX(1947)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_75841, TX(1945)) ? ({ const Value t179143[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t179146 = ({ const Value t179144[] = {doy_75842, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t179144, uint32_t(3)); }); (num(t179146) * (1.0 - num(({ const Value t179145[] = {doy_75842, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t179145, uint32_t(3)); })))); }))}; call(G.mixc2_2505, undefined, t179143, uint32_t(3)); }) : (equal(kind3_75841, TX(1948)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// r4 78896
Value f12340(double e_75915, Value s2_75911) { Globals& G = *now_; 
return ({ const Value t179243[] = {s2_75911, Value(e_75915)}; call(G.hash_268, undefined, t179243, uint32_t(2)); });
}
// lampAt 80723
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value e_76373 = c[0]; Value r4_76374 = c[1]; Value from4_76375 = c[2]; Value to2_76376 = c[3]; Value t180062 = c[4]; if (t180062.undef()) t180062 = Value(0.16); Value soft9_76377 = t180062; 
Value u_76378 = ({ const Value t180063[] = {Value(((num(({ const Value t180064[] = {from4_76375, to2_76376, r4_76374}; call(G.mix3_265, undefined, t180064, uint32_t(3)); })) - num(e_76373)) / num(soft9_76377)))}; call(G.clamp4_264, undefined, t180063, uint32_t(1)); });
return (less(u_76378, Value(0.0), 2) ? Value(0.0) : (less(u_76378, Value(1.0), 3) ? Value(1.0) : ({ const Value t180065[] = {u_76378}; call(G.S12_2591, undefined, t180065, uint32_t(1)); })));
}
// valley 81329
Value w12452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76560 = c[0]; Value z_76561 = c[1]; Value t180519 = c[2]; if (t180519.undef()) t180519 = Value(0.0); Value side8_76562 = t180519; 
Value d_76563 = (truthy(get(get(get(self, NM(4), SITE(114375)), NM(104), SITE(114376)), NM(64), SITE(114377))) ? ({ const Value t180520 = self; ({ const Value t180521[] = {X_76560, z_76561}; invoke(t180520, NM(3252), SITE(114374), t180521, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(483), SITE(114378)))) {
return d_76563;
}
Value w_76564 = get(self, NM(4), SITE(114379));
if ((({ Value t180522 = get(self, NM(2862), SITE(114380)); equal(t180522, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76560) - num(get(self, NM(2862), SITE(114381))))) > 2000.0))) {
{
(void)({ const Value t180523 = X_76560; set(self, NM(2862), t180523, SITE(114382)); t180523; });
(void)({ const Value t180526 = ({ const Value t180524 = w_76564; ({ const Value t180525[] = {Value((num(X_76560) - 5200.0)), add(X_76560, Value(5200.0)), TX(495)}; invoke(t180524, NM(100), SITE(114383), t180525, uint32_t(3)); }); }); set(self, NM(3253), t180526, SITE(114384)); t180526; });
}
}
for (Walk t180527(get(self, NM(3253), SITE(114385))); t180527.next();) { Value b_76565 = t180527.now();
{
if (truthy(get(b_76565, NM(137), SITE(114386)))) {
{
if (less(z_76561, Value(2600.0), 1)) {
continue;
}
double e2_76575 = ({ double t180528 = (num(X_76560) - num(get(b_76565, NM(103), SITE(114387)))); Jmin(t180528, (num(get(b_76565, NM(101), SITE(114388))) - num(X_76560))); });
if ((e2_76575 > 0.0)) {
(void)(d_76563 = Value(({ Value t180534 = d_76563; Jmax(num(t180534), ({ double t180533 = ({ Value t180531 = get(b_76565, NM(718), SITE(114389)); Jmax(num(t180531), num(add(({ const Value t180529 = w_76564; ({ const Value t180530[] = {X_76560}; invoke(t180529, NM(42), SITE(114390), t180530, uint32_t(1)); }); }), Value(2.5)))); }); (t180533 * num(({ const Value t180532[] = {Value(e2_76575), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t180532, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_76561, Value(2600.0), 1)) {
continue;
}
Value f3_76566 = ({ const Value t180535 = self; ({ const Value t180536[] = {b_76565, X_76560, z_76561, side8_76562}; invoke(t180535, NM(3254), SITE(114391), t180536, uint32_t(4)); }); });
if (less(f3_76566, Value(0.0), 2)) {
continue;
}
double e_76567 = ({ double t180537 = (num(X_76560) - num(get(b_76565, NM(103), SITE(114392)))); Jmin(t180537, (num(get(b_76565, NM(101), SITE(114393))) - num(X_76560))); }); double off3_76568 = Jmax(0.0, (num(z_76561) - (less(side8_76562, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_76569 = get(w_76564, NM(492), SITE(114394)); Value free4_76570 = ({ const Value t180538[] = {Value(off3_76568), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t180538, uint32_t(3)); }); Value rib_76572 = ((off3_76568 > 3.5) ? ({ Value t180541 = ({ const Value t180539[] = {sd_76569, add(Value(2651.0), side8_76562), Value((num(add(X_76560, Value((0.3 * off3_76568)))) / 31.0))}; call(G.noise_269, undefined, t180539, uint32_t(3)); }); add(t180541, Value((0.45 * num(({ const Value t180540[] = {sd_76569, add(Value(2654.0), side8_76562), Value(((num(X_76560) - (0.4 * off3_76568)) / 13.0))}; call(G.noise_269, undefined, t180540, uint32_t(3)); }))))); }) : Value(0.0)); double toe_76573 = (3.5 + (4.0 * num(({ const Value t180542[] = {rib_76572, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t180542, uint32_t(3)); })))); double most2_76574 = ({ double t180553 = ({ double t180547 = (Jmax(0.0, (off3_76568 - toe_76573)) * ({ double t180545 = (1.3 - (0.22 * num(({ const Value t180543[] = {rib_76572, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t180543, uint32_t(3)); })))); (t180545 - (0.55 * num(({ const Value t180544[] = {rib_76572, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t180544, uint32_t(3)); })))); })); (t180547 + ((e_76567 > 0.0) ? (1.2 * (1.0 - num(({ const Value t180546[] = {Value(off3_76568), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180546, uint32_t(3)); })))) : 0.0)); }); (t180553 + ({ double t180552 = f12453(((e_76567 + (num(free4_76570) * (({ double t180550 = (7.0 * num(({ const Value t180548[] = {sd_76569, add(Value(2657.0), side8_76562), Value((num(z_76561) / 19.0))}; call(G.noise_269, undefined, t180548, uint32_t(3)); }))); (t180550 + (3.0 * num(({ const Value t180549[] = {sd_76569, add(Value(2660.0), side8_76562), Value((num(z_76561) / 7.0))}; call(G.noise_269, undefined, t180549, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_76570); (t180552 * num(({ const Value t180551[] = {Value(2.4), Value(2.0), free4_76570}; call(G.mix3_265, undefined, t180551, uint32_t(3)); }))); })); });
(void)(d_76563 = Value(({ Value t180556 = d_76563; Jmax(num(t180556), Jmin(most2_76574, ({ double t180555 = (num(get(b_76565, NM(718), SITE(114395))) * num(f3_76566)); (t180555 * (1.0 - num(({ const Value t180554[] = {z_76561, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t180554, uint32_t(3)); })))); }))); })));
}
}
return d_76563;
}
// function 87464
Value w12575(const Call& c) { (void)c;   const double N8_77446 = num(c.fn->held_()[0]); const Value i_77437 = c.fn->held_()[1]; const double z1_77444 = num(c.fn->held_()[2]); const Value K2_77436 = c.fn->held_()[3]; const Value s0_77443 = c.fn->held_()[4]; const double dir_77439 = num(c.fn->held_()[5]);  Value __77455 = c[0]; Value e_77456 = c[1]; 
return f12574((num(e_77456) / N8_77446), i_77437, z1_77444, K2_77436, s0_77443, dir_77439);
}
// marble 87575
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77509 = c[0]; Value i_77510 = c[1]; Value T6_77511 = c[2]; 
Value g_77512 = ({ const Value t182821 = K2_77509; ({ const Value t182822[] = {Value(0.5), get(T6_77511, NM(302), SITE(115784))}; invoke(t182821, NM(34), SITE(115785), t182822, uint32_t(2)); }); }); Value P15_77513 = f477(K2_77509, T6_77511, made(SHAPE(1565), {g_77512, Value((less(({ const Value t182823 = T6_77511; ({ const Value t182824[] = {Value(1.0)}; invoke(t182823, NM(61), SITE(115786), t182824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77514 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77515 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77516 = 0.0;
for (; (e_77516 <= 26.0); (e_77516 = (e_77516 + 1.0))) {
{
double u_77517 = (e_77516 / 26.0);
(void)({ const Value t182826 = hill__77515; ({ const Value t182827[] = {listed({Value(((-116.0) + (236.0 * u_77517))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77517)))), 0.8)) + (14.0 * num(({ const Value t182828[] = {get(i_77510, NM(492), SITE(115787)), Value(6.0), Value((u_77517 * 7.0))}; call(G.noise_269, undefined, t182828, uint32_t(3)); })))) - 4.0))})}; invoke(t182826, NM(2), SITE(115788), t182827, uint32_t(1)); }); });
}
} }
(void)({ const Value t182829 = hill__77515; ({ const Value t182830[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t182829, NM(2), SITE(115789), t182830, uint32_t(1)); }); });
(void)({ const Value t182831 = P15_77513; ({ const Value t182832[] = {hill__77515, ({ const Value t182833[] = {K2_77509, get(i_77510, NM(493), SITE(115790)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1352, undefined, t182833, uint32_t(4)); })}; invoke(t182831, NM(562), SITE(115791), t182832, uint32_t(2)); }); });
{ double e_77518 = 0.0;
for (; (e_77518 < 16.0); (e_77518 = (e_77518 + 1.0))) {
{
double a2_77519 = (less(({ const Value t182839 = T6_77511; ({ const Value t182840[] = {Value(20.0), Value(e_77518)}; invoke(t182839, NM(61), SITE(115794), t182840, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t182835 = T6_77511; ({ const Value t182836[] = {Value(21.0), Value(e_77518)}; invoke(t182835, NM(61), SITE(115792), t182836, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t182837 = T6_77511; ({ const Value t182838[] = {Value(21.0), Value(e_77518)}; invoke(t182837, NM(61), SITE(115793), t182838, uint32_t(2)); }); })))));
(void)({ const Value t182841 = P15_77513; ({ const Value t182842[] = {Value(a2_77519), Value(((-4.0) + ((26.0 * num(({ const Value t182843 = T6_77511; ({ const Value t182844[] = {Value(22.0), Value(e_77518)}; invoke(t182843, NM(61), SITE(115795), t182844, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77519) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t182845 = T6_77511; ({ const Value t182846[] = {Value(23.0), Value(e_77518)}; invoke(t182845, NM(61), SITE(115796), t182846, uint32_t(2)); }); }))))), TX(537), Value(e_77518)}; invoke(t182841, NM(574), SITE(115797), t182842, uint32_t(5)); }); });
}
} }
{ Box* e_77520 = box(Value(0.0));
for (bool t182847 = false;; t182847 = true) { if (t182847) { e_77520 = box(e_77520->v); (e_77520->v = Value((num(e_77520->v) + 1.0)));
 } if (!less(e_77520->v, Value(6.0), 0)) break;
{
double a2_77521 = ({ double t182850 = ((-62.0) + (num(e_77520->v) * 9.0)); (t182850 + (6.0 * num(({ const Value t182848 = T6_77511; ({ const Value t182849[] = {Value(1.0), e_77520->v}; invoke(t182848, NM(61), SITE(115798), t182849, uint32_t(2)); }); })))); }); double W9_77522 = (128.0 - (num(e_77520->v) * 15.0));
(void)({ const Value t182851 = P15_77513; ({ const Value t182852[] = {Value(a2_77521), Value(((num(e_77520->v) * 13.0) - 4.0)), Value(W9_77522), Value(13.4), (truthy(double(i32(num(e_77520->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77514)}; invoke(t182851, NM(476), SITE(115799), t182852, uint32_t(5)); }); });
(void)({ const Value t182853 = P15_77513; ({ const Value t182854[] = {({ const Value t182855 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t182856[] = {Value(function(w12582, "", 1, {Value(a2_77521), Value(W9_77522), Value(reinterpret_cast<uint64_t>(e_77520), 0)}, 2))}; invoke(t182855, NM(16), SITE(115800), t182856, uint32_t(1)); }); }), ({ const Value t182857 = K2_77509; ({ const Value t182858[] = {G.BLACK3_1158, Value(0.18)}; invoke(t182857, NM(555), SITE(115801), t182858, uint32_t(2)); }); }), Value(0.7)}; invoke(t182853, NM(210), SITE(115802), t182854, uint32_t(3)); }); });
}
} }
(void)({ const Value t182859 = P15_77513; ({ const Value t182860[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77513, NM(302), SITE(115803))))))}; invoke(t182859, NM(210), SITE(115804), t182860, uint32_t(3)); }); });
(void)({ const Value t182861 = P15_77513; ({ const Value t182862[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77514}; invoke(t182861, NM(476), SITE(115805), t182862, uint32_t(5)); }); });
{ double e_77524 = 0.0;
for (; (e_77524 < 5.0); (e_77524 = (e_77524 + 1.0))) {
(void)({ const Value t182864 = P15_77513; ({ const Value t182865[] = {Value(((-104.0) + (e_77524 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t182866 = T6_77511; ({ const Value t182867[] = {Value(3.0), Value(e_77524)}; invoke(t182866, NM(61), SITE(115806), t182867, uint32_t(2)); }); }))))), w_77514}; invoke(t182864, NM(476), SITE(115807), t182865, uint32_t(5)); }); });
} }
return undefined;
}
// single 88088
Value w12657(const Call& c) { (void)c;     Value f3_77847 = c[0]; 
return Value(function(w12658, "", 3, {f3_77847}, 2));
}
// function 88094
Value w12659(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77853 = c[0]; Value p_77854 = c[1]; Value T6_77855 = c[2]; 
if (less(({ const Value t183621 = T6_77855; ({ const Value t183622[] = {Value(1.0)}; invoke(t183621, NM(61), SITE(116263), t183622, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t183623[] = {P15_77853, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_77854, NM(140), SITE(116264)))))), Value(double(i32(num(({ Value t183624 = get(p_77854, NM(495), SITE(116265)); add(t183624, get(T6_77855, NM(127), SITE(116266))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t183623, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_77854, NM(495), SITE(116267)))) & i32(1.0)))) {
(void)({ const Value t183625[] = {P15_77853, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_77854, NM(140), SITE(116268)))))), get(p_77854, NM(495), SITE(116269))}; call(G.cypress_2702, undefined, t183625, uint32_t(5)); });
} else {
{
double h4_77856 = (2.2 + (0.8 * num(get(p_77854, NM(140), SITE(116270))))); double w_77857 = (1.5 + (0.5 * num(get(p_77854, NM(140), SITE(116271)))));
(void)({ const Value t183626 = P15_77853; ({ const Value t183627[] = {Value(0.0), Value((-0.1)), Value(h4_77856), TX(24), get(p_77854, NM(495), SITE(116272))}; invoke(t183626, NM(574), SITE(116273), t183627, uint32_t(5)); }); });
bool day17_77858 = (less(get(get(P15_77853, NM(1195), SITE(116274)), NM(583), SITE(116275)), Value(0.6), 0) && less(get(get(P15_77853, NM(1195), SITE(116276)), NM(613), SITE(116277)), Value(0.3), 0));
if (day17_77858) {
{ double e_77859 = 0.0;
for (; (e_77859 < 11.0); (e_77859 = (e_77859 + 1.0))) {
{
Value u_77860 = ({ const Value t183629[] = {Value(e_77859), get(p_77854, NM(495), SITE(116278)), get(T6_77855, NM(127), SITE(116279))}; call(G.hash_268, undefined, t183629, uint32_t(3)); }); Value v_77861 = ({ const Value t183630[] = {Value(e_77859), get(p_77854, NM(495), SITE(116280)), add(get(T6_77855, NM(127), SITE(116281)), Value(1.0))}; call(G.hash_268, undefined, t183630, uint32_t(3)); }); double t_77862 = (num(u_77860) * G.TAU8_1155);
(void)({ const Value t183631 = P15_77853; ({ const Value t183632[] = {Value((((std::cos(t_77862) * w_77857) * 0.55) * std::sqrt(num(v_77861)))), Value(((h4_77856 * 0.56) + (((std::sin(t_77862) * h4_77856) * 0.3) * std::sqrt(num(v_77861))))), Value((0.17 + (0.07 * num(u_77860)))), ({ Value t183633 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t183633, double(i32(num(get(T6_77855, NM(127), SITE(116282)))) & i32(1.0))); }), Value(false)}; invoke(t183631, NM(349), SITE(116283), t183632, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 90725
Value w12900(const Call& c) { (void)c;   const Value a2_78985 = c.fn->held_()[0]; const Value k_78986 = c.fn->held_()[1];  Value b_78987 = c[0]; 
return listed({listed({Value((num(a2_78985) - (3.3 * num(k_78986)))), Value((num(b_78987) * num(k_78986)))}), listed({add(a2_78985, Value((3.3 * num(k_78986)))), Value((num(b_78987) * num(k_78986)))})});
}
// function 92640
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value e_79736 = c[0]; 
return ({ const Value t188058 = ({ const Value t188057[] = {e_79736}; call(G.warm8_2940, undefined, t188057, uint32_t(1)); }); !truthy(t188058) ? t188058 : Value(less(get(get(e_79736, NM(501), SITE(119026)), NM(490), SITE(119027)), Value(19.0), 1)); });
}
// function 94309
Value w13201(const Call& c) { (void)c;   const Value b_80459 = c.fn->held_()[0];  Value __80460 = c[0]; Value e_80461 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80461) * 3.0))), Value((equal(b_80459, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80461) * 3.0))), add(b_80459, Value(0.9))})});
}
// tent 94914
Value w13271(const Call& c) { (void)c;     Value P15_80873 = c[0]; Value a2_80874 = c[1]; Value w_80875 = c[2]; Value h4_80876 = c[3]; Value q2_80877 = c[4]; 
(void)({ const Value t190974 = P15_80873; ({ const Value t190975[] = {listed({listed({Value((num(a2_80874) - (num(w_80875) / 2.0))), Value(0.0)}), listed({Value((num(a2_80874) - (num(w_80875) * 0.14))), h4_80876}), listed({add(a2_80874, Value((num(w_80875) * 0.16))), h4_80876}), listed({add(a2_80874, Value((num(w_80875) / 2.0))), Value(0.0)})}), q2_80877}; invoke(t190974, NM(562), SITE(120761), t190975, uint32_t(2)); }); });
(void)({ const Value t190976 = P15_80873; ({ const Value t190977[] = {listed({listed({Value((num(a2_80874) - (num(w_80875) * 0.12))), Value(0.0)}), listed({a2_80874, Value((num(h4_80876) * 0.8))}), listed({add(a2_80874, Value((num(w_80875) * 0.14))), Value(0.0)})}), ({ const Value t190978 = q2_80877; ({ const Value t190979[] = {Value(function(w13272, "", 1, {}, 2))}; invoke(t190978, NM(16), SITE(120762), t190979, uint32_t(1)); }); }), Value(false)}; invoke(t190976, NM(562), SITE(120763), t190977, uint32_t(3)); }); });
return undefined;
}
// canyonwalk 95155
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81032 = c[0]; Value q2_81033 = c[1]; Value T6_81034 = c[2]; 
(void)({ const Value t191347[] = {K2_81032, q2_81033, Value(2.0), Value(7.0), made(SHAPE(1969), {TX(511), Value(2.0), TX(12598)})}; call(G.walkers_3018, undefined, t191347, uint32_t(5)); });
return undefined;
}
// condor 95182
Value w13305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81052 = c[0]; Value q2_81053 = c[1]; Value T6_81054 = c[2]; 
Value P15_81055 = f477(K2_81052, T6_81054, undefined); Value t_81056 = ({ double t191387 = (num(get(K2_81052, NM(502), SITE(121035))) * 0.16); add(Value(t191387), get(q2_81053, NM(495), SITE(121036))); }); double x_81057 = (13.0 * std::cos(num(t_81056))); double b_81058 = (15.0 + (2.5 * std::sin((num(t_81056) * 0.7)))); double d_81059 = (((-std::sin(num(t_81056))) > 0.0) ? 1.0 : (-1.0)); double w_81060 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81056))))));
(void)({ const Value t191388 = P15_81055; ({ const Value t191389[] = {listed({listed({Value((x_81057 - w_81060)), Value((b_81058 + 0.32))}), listed({Value((x_81057 - (w_81060 * 0.5))), Value((b_81058 + 0.4))}), listed({Value(x_81057), Value((b_81058 + 0.1))}), listed({Value((x_81057 + (w_81060 * 0.5))), Value((b_81058 + 0.4))}), listed({Value((x_81057 + w_81060)), Value((b_81058 + 0.32))}), listed({Value((x_81057 + (w_81060 * 0.5))), Value((b_81058 + 0.08))}), listed({Value(x_81057), Value((b_81058 - 0.16))}), listed({Value((x_81057 - (w_81060 * 0.5))), Value((b_81058 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t191388, NM(562), SITE(121037), t191389, uint32_t(2)); }); });
(void)({ const Value t191390 = P15_81055; ({ const Value t191391[] = {listed({listed({listed({Value((x_81057 - (w_81060 * 0.75))), Value((b_81058 + 0.27))}), listed({Value((x_81057 - (w_81060 * 0.2))), Value((b_81058 + 0.16))})}), listed({listed({Value((x_81057 + (w_81060 * 0.2))), Value((b_81058 + 0.16))}), listed({Value((x_81057 + (w_81060 * 0.75))), Value((b_81058 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81054, NM(302), SITE(121038))))))}; invoke(t191390, NM(210), SITE(121039), t191391, uint32_t(3)); }); });
(void)({ const Value t191392 = P15_81055; ({ const Value t191393[] = {Value((x_81057 + (0.22 * d_81059))), Value((b_81058 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t191392, NM(349), SITE(121040), t191393, uint32_t(5)); }); });
if (truthy(({ const Value t191394[] = {K2_81052}; call(G.out5_3001, undefined, t191394, uint32_t(1)); }))) {
{
(void)({ const Value t191395[] = {K2_81052, q2_81053, Value((-1.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191395, uint32_t(4)); });
(void)({ const Value t191396[] = {K2_81052, q2_81053, Value(0.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191396, uint32_t(5)); });
}
}
return undefined;
}
// over32 96869
Value w13466(const Call& c) { (void)c;     Value first4_82040 = c[0]; 
return Value(function(w13467, "", 9, {first4_82040}, 2));
}
// fig 97633
Value w13535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194355[] = {Value(5.0), Value(function(w13536, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194355, uint32_t(2)); });
}
// each 98056
Value w13603(const Call& c) { (void)c;   const Value K2_82597 = c.fn->held_()[0];  Value j_82600 = c[0]; 
return made(SHAPE(2032), {Value(((std::sin(({ double t194720 = (num(get(K2_82597, NM(502), SITE(122930))) * 1.4); (t194720 + (num(j_82600) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// function 98624
Value w13684(const Call& c) { (void)c;   const double k_83021 = num(c.fn->held_()[0]);  Value q2_83027 = c[0]; 
return (({ double t195918 = std::fabs((num(element(q2_83027, 0.0)) - k_83021)); (t195918 < (num(element(q2_83027, 2.0)) * 0.5)); }) ? ({ Value t195917 = element(q2_83027, 1.0); add(t195917, Value(({ double t195916 = ((num(element(q2_83027, 2.0)) * 0.8) * 0.9); (t195916 * std::sqrt((1.0 - Jpow(({ double t195915 = (num(element(q2_83027, 0.0)) - k_83021); (t195915 / num(element(q2_83027, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 99277
Value w13754(const Call& c) { (void)c;     Value a2_83443 = c[0]; 
return listed({listed({a2_83443, Value(0.4)}), listed({add(a2_83443, Value(0.4)), Value(4.6)})});
}
// plastic 100058
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83674 = c[0]; 
const Value t197994 = S44_83674; needObject(t197994); Value P15_83675 = get(t197994, NM(876), SITE(125081)); Value mat5_83676 = get(t197994, NM(559), SITE(125082)); Value r4_83677 = get(t197994, NM(61), SITE(125083));
(void)({ const Value t197995 = S44_83674; ({ const Value t197996[] = {Value(function(w13820, "", 0, {r4_83677, S44_83674, P15_83675, mat5_83676}, 2))}; invoke(t197995, NM(233), SITE(125084), t197996, uint32_t(1)); }); });
(void)({ const Value t197997 = P15_83675; ({ const Value t197998[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_83674, NM(53), SITE(125085)), get(S44_83674, NM(407), SITE(125086))}; invoke(t197997, NM(210), SITE(125087), t197998, uint32_t(3)); }); });
(void)({ const Value t197999[] = {S44_83674, Value(0.2)}; call(G.seller_3152, undefined, t197999, uint32_t(2)); });
(void)({ const Value t198000[] = {S44_83674, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198000, uint32_t(2)); });
return undefined;
}
// ruins 101847
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84462 = c[0]; Value i_84463 = c[1]; Value T6_84464 = c[2]; 
const Value t199818 = T6_84464; needObject(t199818); Value r4_84465 = get(t199818, NM(61), SITE(126107)); double dir_84466 = (less(({ const Value t199819[] = {Value(1.0)}; call(r4_84465, undefined, t199819, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84467 = ({ const Value t199820[] = {K2_84462, get(T6_84464, NM(477), SITE(126108)), add(get(T6_84464, NM(8), SITE(126109)), Value(1.0)), get(T6_84464, NM(302), SITE(126110)), get(T6_84464, NM(49), SITE(126111)), Value(dir_84466)}; call(G.pen5_3174, undefined, t199820, uint32_t(6)); }); Value st6_84468 = ({ const Value t199821 = T6_84464; ({ const Value t199822[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t199821, NM(559), SITE(126112), t199822, uint32_t(1)); }); }); Value dk_84469 = ({ const Value t199823 = T6_84464; ({ const Value t199824[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t199823, NM(559), SITE(126113), t199824, uint32_t(1)); }); }); Value moss_84470 = ({ const Value t199825 = T6_84464; ({ const Value t199826[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t199825, NM(559), SITE(126114), t199826, uint32_t(1)); }); }); const Value t199827 = K2_84462; needObject(t199827); Value c2_84471 = get(t199827, NM(186), SITE(126115));
(void)({ const double t199828 = 0.9; set(c2_84471, NM(290), Value(t199828), SITE(126116)); t199828; });
(void)({ const Value t199829 = P15_84467; ({ const Value t199830[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84468}; invoke(t199829, NM(562), SITE(126117), t199830, uint32_t(2)); }); });
(void)({ const Value t199831 = P15_84467; ({ const Value t199832[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84468}; invoke(t199831, NM(562), SITE(126118), t199832, uint32_t(2)); }); });

(void)f13983((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t199833[] = {Value(5.0)}; call(r4_84465, undefined, t199833, uint32_t(1)); })))), 40.0, r4_84465, P15_84467, st6_84468, K2_84462, T6_84464);
(void)f13983(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t199834[] = {Value(6.0)}; call(r4_84465, undefined, t199834, uint32_t(1)); })))), 60.0, r4_84465, P15_84467, st6_84468, K2_84462, T6_84464);
(void)f13983(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t199835[] = {Value(7.0)}; call(r4_84465, undefined, t199835, uint32_t(1)); })))), 80.0, r4_84465, P15_84467, st6_84468, K2_84462, T6_84464);
(void)({ const Value t199836 = P15_84467; ({ const Value t199837[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84469}; invoke(t199836, NM(476), SITE(126119), t199837, uint32_t(5)); }); });
(void)({ const Value t199838 = P15_84467; ({ const Value t199839[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84468}; invoke(t199838, NM(562), SITE(126120), t199839, uint32_t(2)); }); });
(void)({ const Value t199840 = c2_84471; invoke(t199840, NM(119), SITE(126121), nullptr, uint32_t(0)); });
for (Walk t199841(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t199841.next();) { const Value t199842 = listOf(t199841.now()); Value a2_84487 = element(t199842, 0.0); Value h4_84488 = element(t199842, 1.0);
{ double e_84489 = 0.0;
for (; (e_84489 < 6.0); (e_84489 = (e_84489 + 1.0))) {
{
Value x_84490 = add(a2_84487, Value(((e_84489 - 2.5) * 0.55)));
(void)({ const Value t199844 = c2_84471; ({ const Value t199845[] = {({ const Value t199846 = P15_84467; ({ const Value t199847[] = {a2_84487}; invoke(t199846, NM(477), SITE(126122), t199847, uint32_t(1)); }); }), ({ const Value t199848 = P15_84467; ({ const Value t199849[] = {add(h4_84488, Value(1.0))}; invoke(t199848, NM(560), SITE(126123), t199849, uint32_t(1)); }); })}; invoke(t199844, NM(326), SITE(126124), t199845, uint32_t(2)); }); });
(void)({ const Value t199850 = c2_84471; ({ const Value t199851[] = {({ const Value t199852 = P15_84467; ({ const Value t199853[] = {add(x_84490, Value(0.3))}; invoke(t199852, NM(477), SITE(126125), t199853, uint32_t(1)); }); }), ({ const Value t199854 = P15_84467; ({ const Value t199855[] = {h4_84488}; invoke(t199854, NM(560), SITE(126126), t199855, uint32_t(1)); }); }), ({ const Value t199856 = P15_84467; ({ const Value t199857[] = {Value((num(x_84490) - 0.4))}; invoke(t199856, NM(477), SITE(126127), t199857, uint32_t(1)); }); }), ({ const Value t199858 = P15_84467; ({ const Value t199859[] = {Value((num(h4_84488) * 0.5))}; invoke(t199858, NM(560), SITE(126128), t199859, uint32_t(1)); }); }), ({ const Value t199860 = P15_84467; ({ const Value t199861[] = {Value(({ double t199862 = (num(x_84490) * 1.0); (t199862 + ((e_84489 - 2.5) * 0.5)); }))}; invoke(t199860, NM(477), SITE(126129), t199861, uint32_t(1)); }); }), ({ const Value t199863 = P15_84467; ({ const Value t199864[] = {Value(0.0)}; invoke(t199863, NM(560), SITE(126130), t199864, uint32_t(1)); }); })}; invoke(t199850, NM(338), SITE(126131), t199851, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t199867 = ({ const Value t199865 = T6_84464; ({ const Value t199866[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199865, NM(559), SITE(126132), t199866, uint32_t(1)); }); }); set(c2_84471, NM(289), t199867, SITE(126133)); t199867; });
(void)({ const double t199868 = Jmax(1.2, (0.34 * num(get(T6_84464, NM(302), SITE(126134))))); set(c2_84471, NM(290), Value(t199868), SITE(126135)); t199868; });
(void)({ const Value t199869 = c2_84471; invoke(t199869, NM(291), SITE(126136), nullptr, uint32_t(0)); });
(void)({ const double t199870 = 0.9; set(c2_84471, NM(290), Value(t199870), SITE(126137)); t199870; });
for (Walk t199871(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t199871.next();) { const Value t199872 = listOf(t199871.now()); Value a2_84491 = element(t199872, 0.0); Value h4_84492 = element(t199872, 1.0); Value w_84493 = element(t199872, 2.0);
{
(void)({ const Value t199873 = P15_84467; ({ const Value t199874[] = {listed({listed({Value((num(a2_84491) - 1.0)), Value(4.4)}), listed({Value((num(a2_84491) - 0.5)), Value(6.0)}), listed({Value((num(a2_84491) - 2.8)), h4_84492}), listed({Value((num(a2_84491) - 2.0)), h4_84492}), listed({a2_84491, Value(6.8)}), listed({add(a2_84491, Value(1.6)), add(h4_84492, Value(1.4))}), listed({add(a2_84491, Value(2.4)), add(h4_84492, Value(1.2))}), listed({add(a2_84491, Value(0.6)), Value(6.0)}), listed({add(a2_84491, Value(1.0)), Value(4.4)})}), ({ const Value t199875 = T6_84464; ({ const Value t199876[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199875, NM(559), SITE(126138), t199876, uint32_t(1)); }); }), Value(false)}; invoke(t199873, NM(562), SITE(126139), t199874, uint32_t(3)); }); });
(void)({ const Value t199877 = P15_84467; ({ const Value t199878[] = {({ const Value t199879[] = {({ Value t199880 = get(i_84463, NM(492), SITE(126140)); add(t199880, Value(double(i32(num(a2_84491)) | i32(0.0)))); }), a2_84491, h4_84492, w_84493, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3187, undefined, t199879, uint32_t(7)); }), ({ const Value t199881 = T6_84464; ({ const Value t199882[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t199881, NM(559), SITE(126141), t199882, uint32_t(1)); }); })}; invoke(t199877, NM(562), SITE(126142), t199878, uint32_t(2)); }); });
(void)({ const Value t199883 = P15_84467; ({ const Value t199884[] = {({ const Value t199885[] = {add(get(i_84463, NM(492), SITE(126143)), Value(9.0)), add(a2_84491, Value(1.4)), add(h4_84492, Value(2.2)), Value((num(w_84493) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3187, undefined, t199885, uint32_t(7)); }), ({ const Value t199886 = T6_84464; ({ const Value t199887[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t199886, NM(559), SITE(126144), t199887, uint32_t(1)); }); })}; invoke(t199883, NM(562), SITE(126145), t199884, uint32_t(2)); }); });
}
}
(void)({ const Value t199888 = P15_84467; ({ const Value t199889[] = {({ const Value t199890[] = {get(i_84463, NM(492), SITE(126146)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199890, uint32_t(7)); }), moss_84470, Value(false)}; invoke(t199888, NM(562), SITE(126147), t199889, uint32_t(3)); }); });
(void)({ const Value t199891 = P15_84467; ({ const Value t199892[] = {({ const Value t199893[] = {add(get(i_84463, NM(492), SITE(126148)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199893, uint32_t(7)); }), moss_84470, Value(false)}; invoke(t199891, NM(562), SITE(126149), t199892, uint32_t(3)); }); });
if (less(({ const Value t199894[] = {Value(8.0)}; call(r4_84465, undefined, t199894, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84494 = 0.0;
for (; (e_84494 < 3.0); (e_84494 = (e_84494 + 1.0))) {
(void)({ const Value t199896 = K2_84462; ({ const Value t199897[] = {TX(1032), ({ Value t199898 = get(i_84463, NM(103), SITE(126150)); add(t199898, Value((dir_84466 * ((-24.0) + (e_84494 * 1.3))))); }), Value((num(get(i_84463, NM(493), SITE(126151))) - 1.0)), made(SHAPE(1955), {Value((truthy(double(i32(e_84494) & i32(1.0))) ? (-1.0) : 1.0)), TX(13115), ({ Value t199899 = get(K2_84462, NM(502), SITE(126152)); add(t199899, Value(e_84494)); })})}; invoke(t199896, NM(1152), SITE(126153), t199897, uint32_t(4)); }); });
} }
}
return undefined;
}
// nets 101955
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84534 = c[0]; Value i_84535 = c[1]; Value T6_84536 = c[2]; 
const Value t200101 = T6_84536; needObject(t200101); Value r4_84537 = get(t200101, NM(61), SITE(126269)); Value lev_84538 = ({ const Value t200108 = ({ Value t200103; t200103 = ({ const Value t200107 = get(({ Value t200106 = get(K2_84534, NM(646), SITE(126270)); element(t200106, get(({ const Value t200104 = get(K2_84534, NM(500), SITE(126271)); ({ const Value t200105[] = {get(i_84535, NM(103), SITE(126272)), Value(12.0)}; invoke(t200104, NM(81), SITE(126273), t200105, uint32_t(2)); }); }), NM(650), SITE(126274))); }), NM(701), SITE(126275)); if (t200107.none()) goto L200102; get(t200107, NM(702), SITE(126276)); }); L200102: t200103; }); !t200108.none() ? t200108 : Value(0.0); }); Value y_84539 = ({ const Value t200109 = K2_84534; ({ const Value t200110[] = {lev_84538, get(i_84535, NM(493), SITE(126277))}; invoke(t200109, NM(593), SITE(126278), t200110, uint32_t(2)); }); }); const Value t200111 = K2_84534; needObject(t200111); Value c2_84540 = get(t200111, NM(186), SITE(126279)); Value css12_84541 = get(t200111, NM(555), SITE(126280)); Value L5_84542 = get(t200111, NM(207), SITE(126281));
{ double j_84543 = 0.0;
for (; (j_84543 < 2.0); (j_84543 = (j_84543 + 1.0))) {
{
Value P15_84544 = ({ const Value t200113[] = {K2_84534, ({ Value t200115 = get(T6_84536, NM(477), SITE(126282)); add(t200115, Value(({ double t200114 = (j_84543 * 26.0); (t200114 * num(get(T6_84536, NM(302), SITE(126283)))); }))); }), y_84539, get(T6_84536, NM(302), SITE(126284)), get(T6_84536, NM(49), SITE(126285)), Value((truthy(j_84543) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t200113, uint32_t(6)); }); double lift6_84545 = (0.5 + (0.5 * std::sin(({ double t200118 = ({ double t200117 = (num(get(K2_84534, NM(502), SITE(126286))) * 0.13); (t200117 + (num(({ const Value t200116[] = {Value(1.0)}; call(r4_84537, undefined, t200116, uint32_t(1)); })) * 6.0)); }); (t200118 + (j_84543 * 2.0)); })))); double h4_84546 = (0.4 + (5.4 * num(({ const Value t200119[] = {Value(lift6_84545), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200119, uint32_t(3)); })))); Value wood5_84547 = ({ const Value t200120 = T6_84536; ({ const Value t200121[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200120, NM(559), SITE(126287), t200121, uint32_t(1)); }); });
(void)({ const double t200122 = 0.9; set(c2_84540, NM(290), Value(t200122), SITE(126288)); t200122; });
(void)({ const Value t200123 = P15_84544; ({ const Value t200124[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84546 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84547, Value(Jmax(1.1, (0.2 * num(get(T6_84536, NM(302), SITE(126289))))))}; invoke(t200123, NM(210), SITE(126290), t200124, uint32_t(3)); }); });
(void)({ const Value t200125 = P15_84544; ({ const Value t200126[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84547}; invoke(t200125, NM(476), SITE(126291), t200126, uint32_t(5)); }); });
(void)({ const Value t200127 = P15_84544; ({ const Value t200128[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200129 = T6_84536; ({ const Value t200130[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200129, NM(559), SITE(126292), t200130, uint32_t(1)); }); })}; invoke(t200127, NM(562), SITE(126293), t200128, uint32_t(2)); }); });
(void)({ const Value t200131 = P15_84544; ({ const Value t200132[] = {listed({listed({Value((-6.4)), Value((h4_84546 + 1.0))}), listed({Value((-4.0)), Value((h4_84546 + 5.4)), Value(0.0), Value((h4_84546 + 6.0))}), listed({Value(4.0), Value((h4_84546 + 5.4)), Value(6.4), Value((h4_84546 + 1.0))})}), null, wood5_84547}; invoke(t200131, NM(747), SITE(126294), t200132, uint32_t(3)); }); });
(void)({ const Value t200133 = P15_84544; ({ const Value t200134[] = {listed({listed({Value((-4.0)), Value((h4_84546 + 1.6))}), listed({Value((-2.0)), Value((h4_84546 + 5.0)), Value(0.0), Value((h4_84546 + 6.0))}), listed({Value(2.0), Value((h4_84546 + 5.0)), Value(4.0), Value((h4_84546 + 1.6))})}), null, wood5_84547}; invoke(t200133, NM(747), SITE(126295), t200134, uint32_t(3)); }); });
(void)({ const Value t200135 = P15_84544; ({ const Value t200136[] = {listed({listed({Value((-6.4)), Value((h4_84546 + 1.0))}), listed({Value(0.0), Value((h4_84546 - 2.4)), Value(6.4), Value((h4_84546 + 1.0))}), listed({Value(0.0), Value((h4_84546 + 0.4)), Value((-6.4)), Value((h4_84546 + 1.0))})}), ({ const Value t200137[] = {({ const Value t200138 = K2_84534; ({ const Value t200139[] = {get(L5_84542, NM(579), SITE(126296)), get(L5_84542, NM(49), SITE(126297)), Value(0.3)}; invoke(t200138, NM(556), SITE(126298), t200139, uint32_t(3)); }); }), Value(0.28)}; call(css12_84541, undefined, t200137, uint32_t(2)); })}; invoke(t200135, NM(747), SITE(126299), t200136, uint32_t(2)); }); });
if (less(get(T6_84536, NM(302), SITE(126300)), Value(1.6), 1)) {
{
Value l_84548 = Value(array());
{ double e_84549 = 1.0;
for (; (e_84549 < 8.0); (e_84549 = (e_84549 + 1.0))) {
(void)({ const Value t200141 = l_84548; ({ const Value t200142[] = {listed({listed({Value(((-6.4) + (e_84549 * 1.6))), Value(((h4_84546 + 0.8) - (std::sin(((e_84549 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84549 * 1.6))), Value(((h4_84546 + 1.0) - (std::sin(((e_84549 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200141, NM(2), SITE(126301), t200142, uint32_t(1)); }); });
} }
(void)({ const Value t200143 = P15_84544; ({ const Value t200144[] = {l_84548, ({ const Value t200145[] = {get(K2_84534, NM(49), SITE(126302)), Value(0.3)}; call(css12_84541, undefined, t200145, uint32_t(2)); }), Value(0.6)}; invoke(t200143, NM(210), SITE(126303), t200144, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// karaoke 102175
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84697 = c[0]; Value i_84698 = c[1]; Value T6_84699 = c[2]; 
const Value t200627 = T6_84699; needObject(t200627); Value r4_84700 = get(t200627, NM(61), SITE(126627)); Value P15_84701 = ({ const Value t200628[] = {K2_84697, i_84698, T6_84699, Value(12.0)}; call(G.street2_3232, undefined, t200628, uint32_t(4)); }); Value mat5_84702 = ({ const Value t200629[] = {K2_84697}; call(G.near6_3171, undefined, t200629, uint32_t(1)); }); const Value t200630 = K2_84697; needObject(t200630); Value c2_84703 = get(t200630, NM(186), SITE(126628)); Value L5_84704 = get(t200630, NM(207), SITE(126629)); double a0_84705 = (num(get(K2_84697, NM(502), SITE(126630))) * 1.4);
(void)({ const double t200631 = 0.9; set(c2_84703, NM(290), Value(t200631), SITE(126631)); t200631; });
(void)({ const Value t200632 = P15_84701; ({ const Value t200633[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t200634[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_84702, undefined, t200634, uint32_t(1)); })}; invoke(t200632, NM(476), SITE(126632), t200633, uint32_t(5)); }); });
{ double y_84706 = 0.0;
for (; (y_84706 < 4.0); (y_84706 = (y_84706 + 1.0))) {
{ double e_84707 = 0.0;
for (; (e_84707 < 5.0); (e_84707 = (e_84707 + 1.0))) {
{
Value q2_84708 = ({ Value t200639 = G.NEON3_3169; element(t200639, ({ Value t200638 = G.COLS3_3170; element(t200638, Jmod((({ double t200637 = e_84707; (t200637 + y_84706); }) + std::floor(a0_84705)), 7.0)); })); });
(void)({ const Value t200640 = P15_84701; ({ const Value t200641[] = {Value(((-6.2) + (e_84707 * 2.6))), Value((3.8 + (y_84706 * 2.7))), Value(2.0), Value(1.8), ({ const Value t200642 = K2_84697; ({ const Value t200643[] = {({ const Value t200644 = K2_84697; ({ const Value t200645[] = {({ const Value t200646 = L5_84704; ({ const Value t200647[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t200646, NM(193), SITE(126633), t200647, uint32_t(1)); }); }), q2_84708, Value(({ double t200650 = (0.35 + (0.5 * num(({ const Value t200648[] = {Value(e_84707), Value(y_84706), Value(std::floor(a0_84705))}; call(G.hash_268, undefined, t200648, uint32_t(3)); })))); (t200650 * num(({ const Value t200649[] = {get(L5_84704, NM(65), SITE(126634)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t200649, uint32_t(3)); }))); }))}; invoke(t200644, NM(556), SITE(126635), t200645, uint32_t(3)); }); })}; invoke(t200642, NM(555), SITE(126636), t200643, uint32_t(1)); }); }), Value(false)}; invoke(t200640, NM(476), SITE(126637), t200641, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t200651 = P15_84701; ({ const Value t200652[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t200653 = K2_84697; ({ const Value t200654[] = {({ const Value t200655 = K2_84697; ({ const Value t200656[] = {({ const Value t200657 = L5_84704; ({ const Value t200658[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t200657, NM(193), SITE(126638), t200658, uint32_t(1)); }); }), get(G.NEON3_3169, NM(1027), SITE(126639)), Value((0.5 * num(get(L5_84704, NM(65), SITE(126640)))))}; invoke(t200655, NM(556), SITE(126641), t200656, uint32_t(3)); }); })}; invoke(t200653, NM(555), SITE(126642), t200654, uint32_t(1)); }); })}; invoke(t200651, NM(476), SITE(126643), t200652, uint32_t(5)); }); });
(void)({ const Value t200659 = P15_84701; ({ const Value t200660[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t200661[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_84702, undefined, t200661, uint32_t(1)); }), Value(0.9)}; invoke(t200659, NM(210), SITE(126644), t200660, uint32_t(3)); }); });
for (Walk t200662(listed({Value((-1.0)), Value(1.0)})); t200662.next();) { Value d_84709 = t200662.now();
(void)({ const Value t200663 = P15_84701; ({ const Value t200664[] = {Value(((num(d_84709) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t200665 = K2_84697; ({ const Value t200666[] = {({ const Value t200667 = K2_84697; ({ const Value t200668[] = {({ const Value t200669 = L5_84704; ({ const Value t200670[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t200669, NM(193), SITE(126645), t200670, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84704, NM(65), SITE(126646)))))}; invoke(t200667, NM(556), SITE(126647), t200668, uint32_t(3)); }); })}; invoke(t200665, NM(555), SITE(126648), t200666, uint32_t(1)); }); })}; invoke(t200663, NM(476), SITE(126649), t200664, uint32_t(5)); }); });
}
(void)({ const Value t200671 = P15_84701; ({ const Value t200672[] = {({ const Value t200673 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t200674[] = {Value(function(w14002, "", 1, {}, 2))}; invoke(t200673, NM(16), SITE(126650), t200674, uint32_t(1)); }); }), ({ const Value t200675[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_84702, undefined, t200675, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_84699, NM(302), SITE(126651))))))}; invoke(t200671, NM(210), SITE(126652), t200672, uint32_t(3)); }); });
(void)({ const Value t200676[] = {K2_84697, P15_84701, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3169, NM(3315), SITE(126653)), Value(1.6)}; call(G.tube6_3176, undefined, t200676, uint32_t(5)); });
(void)({ const Value t200677[] = {K2_84697, P15_84701, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3169, NM(1655), SITE(126654)), Value(1.4)}; call(G.tube6_3176, undefined, t200677, uint32_t(5)); });
(void)({ const Value t200678 = P15_84701; ({ const Value t200679[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t200680[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_84702, undefined, t200680, uint32_t(1)); })}; invoke(t200678, NM(476), SITE(126655), t200679, uint32_t(5)); }); });
(void)({ const Value t200681[] = {K2_84697, P15_84701, TX(13116), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3169, NM(1027), SITE(126656)), Value(1.0)}; call(G.neonText2_3177, undefined, t200681, uint32_t(8)); });
(void)({ const Value t200682[] = {K2_84697, ({ const Value t200683 = P15_84701; ({ const Value t200684[] = {Value(0.0)}; invoke(t200683, NM(477), SITE(126657), t200684, uint32_t(1)); }); }), ({ const Value t200685 = P15_84701; ({ const Value t200686[] = {Value(9.0)}; invoke(t200685, NM(560), SITE(126658), t200686, uint32_t(1)); }); }), Value((16.0 * num(get(T6_84699, NM(302), SITE(126659))))), get(G.NEON3_3169, NM(3315), SITE(126660)), Value((0.3 * num(get(L5_84704, NM(65), SITE(126661)))))}; call(G.glow3_3175, undefined, t200682, uint32_t(6)); });
{ double e_84711 = 0.0;
for (; (e_84711 < 6.0); (e_84711 = (e_84711 + 1.0))) {
(void)({ const Value t200688 = K2_84697; ({ const Value t200689[] = {made(SHAPE(2077), {TX(1614), Value(({ double t200691 = ({ double t200690 = (num(get(i_84698, NM(103), SITE(126662))) - 9.0); (t200690 + (e_84711 * 1.1)); }); (t200691 - ((e_84711 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t200692 = listed({TX(13063), TX(7209), TX(13117), TX(13118), TX(13119), TX(13120)}); element(t200692, e_84711); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_84698, NM(493), SITE(126663))) - 2.0)), (truthy(get(({ const Value t200693 = get(K2_84697, NM(500), SITE(126666)); ({ const Value t200694[] = {get(i_84698, NM(103), SITE(126667)), Value(12.0)}; invoke(t200693, NM(81), SITE(126668), t200694, uint32_t(2)); }); }), NM(487), SITE(126669))) ? get(get(K2_84697, NM(500), SITE(126664)), NM(42), SITE(126665)) : Value(function(w14003, "", 1, {K2_84697, i_84698}, 2)))}; invoke(t200688, NM(1596), SITE(126670), t200689, uint32_t(3)); }); });
} }
(void)({ r4_84700; undefined; });
return undefined;
}
// mat5 103152
Value f14071(Value q2_85285, Value K2_85272, Value T6_85275) { 
return ({ const Value t202368 = K2_85272; ({ const Value t202369[] = {({ const Value t202370 = T6_85275; ({ const Value t202371[] = {q2_85285}; invoke(t202370, NM(876), SITE(127846), t202371, uint32_t(1)); }); })}; invoke(t202368, NM(555), SITE(127847), t202369, uint32_t(1)); }); });
}
// islandferry 104040
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85490 = c[0]; Value i_85491 = c[1]; Value T6_85492 = c[2]; 
const Value t202865 = T6_85492; needObject(t202865); Value r4_85493 = get(t202865, NM(61), SITE(128126)); const Value t202869 = listOf(({ const Value t202866[] = {({ Value t202868 = get(K2_85490, NM(502), SITE(128127)); add(t202868, Value((400.0 * num(({ const Value t202867[] = {Value(2.0)}; call(r4_85493, undefined, t202867, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2972, undefined, t202866, uint32_t(4)); })); Value u_85494 = element(t202869, 0.0); Value off3_85495 = element(t202869, 1.0); Value h4_85496 = element(t202869, 2.0); Value z_85497 = add(get(i_85491, NM(493), SITE(128128)), off3_85495); double m3_85498 = ({ Value t202870 = get(K2_85490, NM(116), SITE(128129)); (num(t202870) / num(add(z_85497, get(K2_85490, NM(587), SITE(128130))))); }); Value x_85499 = ({ const Value t202871 = K2_85490; ({ const Value t202872[] = {add(get(i_85491, NM(103), SITE(128131)), u_85494), z_85497}; invoke(t202871, NM(592), SITE(128132), t202872, uint32_t(2)); }); }); Value y_85500 = ({ const Value t202873 = K2_85490; ({ const Value t202874[] = {Value(0.0), z_85497}; invoke(t202873, NM(593), SITE(128133), t202874, uint32_t(2)); }); }); Value P15_85501 = ({ const Value t202875[] = {K2_85490, x_85499, y_85500, Value(m3_85498), get(T6_85492, NM(49), SITE(128134)), ({ const Value t202876[] = {h4_85496, Value(0.28)}; call(G.broad_2974, undefined, t202876, uint32_t(2)); })}; call(G.pen5_3174, undefined, t202875, uint32_t(6)); }); const Value t202877 = K2_85490; needObject(t202877); Value c2_85502 = get(t202877, NM(186), SITE(128135)); Value L5_85503 = get(t202877, NM(207), SITE(128136));
if ((less(x_85499, Value((num(get(get(K2_85490, NM(476), SITE(128137)), NM(7), SITE(128138))) - (30.0 * m3_85498))), 0) || less(x_85499, add(get(K2_85490, NM(595), SITE(128139)), Value((30.0 * m3_85498))), 1))) {
return undefined;
}
(void)({ const Value t202878 = c2_85502; invoke(t202878, NM(35), SITE(128140), nullptr, uint32_t(0)); });
(void)({ const double t202879 = 0.9; set(c2_85502, NM(290), Value(t202879), SITE(128141)); t202879; });
(void)({ const Value t202880[] = {K2_85490, x_85499, y_85500, Value((34.0 * m3_85498)), Value((2.6 * m3_85498)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202880, uint32_t(6)); });
(void)({ const Value t202881 = P15_85501; ({ const Value t202882[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t202883 = T6_85492; ({ const Value t202884[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t202883, NM(559), SITE(128142), t202884, uint32_t(1)); }); })}; invoke(t202881, NM(747), SITE(128143), t202882, uint32_t(2)); }); });
(void)({ const Value t202885 = P15_85501; ({ const Value t202886[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t202887 = T6_85492; ({ const Value t202888[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202887, NM(559), SITE(128144), t202888, uint32_t(1)); }); })}; invoke(t202885, NM(476), SITE(128145), t202886, uint32_t(5)); }); });
(void)({ const Value t202889 = P15_85501; ({ const Value t202890[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t202891 = T6_85492; ({ const Value t202892[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202891, NM(559), SITE(128146), t202892, uint32_t(1)); }); })}; invoke(t202889, NM(476), SITE(128147), t202890, uint32_t(5)); }); });
(void)({ const Value t202893 = P15_85501; ({ const Value t202894[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t202895 = T6_85492; ({ const Value t202896[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t202895, NM(559), SITE(128148), t202896, uint32_t(1)); }); })}; invoke(t202893, NM(562), SITE(128149), t202894, uint32_t(2)); }); });
(void)({ const Value t202897 = P15_85501; ({ const Value t202898[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t202899 = T6_85492; ({ const Value t202900[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t202899, NM(559), SITE(128150), t202900, uint32_t(1)); }); })}; invoke(t202897, NM(476), SITE(128151), t202898, uint32_t(5)); }); });
{ double e_85504 = 0.0;
for (; (e_85504 < 10.0); (e_85504 = (e_85504 + 1.0))) {
{
(void)({ const Value t202902 = P15_85501; ({ const Value t202903[] = {Value(((-14.0) + (e_85504 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t202904[] = {K2_85490, ({ const Value t202905[] = {Value((20.0 + e_85504))}; call(r4_85493, undefined, t202905, uint32_t(1)); })}; call(G.pane7_3173, undefined, t202904, uint32_t(2)); }), Value(false)}; invoke(t202902, NM(476), SITE(128152), t202903, uint32_t(6)); }); });
if ((e_85504 < 8.0)) {
(void)({ const Value t202906 = P15_85501; ({ const Value t202907[] = {Value(((-12.4) + (e_85504 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t202908[] = {K2_85490, ({ const Value t202909[] = {Value((30.0 + e_85504))}; call(r4_85493, undefined, t202909, uint32_t(1)); })}; call(G.pane7_3173, undefined, t202908, uint32_t(2)); }), Value(false)}; invoke(t202906, NM(476), SITE(128153), t202907, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t202910 = P15_85501; ({ const Value t202911[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t202912 = T6_85492; ({ const Value t202913[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t202912, NM(559), SITE(128154), t202913, uint32_t(1)); }); })}; invoke(t202910, NM(476), SITE(128155), t202911, uint32_t(5)); }); });
(void)({ const Value t202914 = P15_85501; ({ const Value t202915[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85492, NM(49), SITE(128156)), Value(0.9)}; invoke(t202914, NM(210), SITE(128157), t202915, uint32_t(3)); }); });
{ double e_85505 = 0.0;
for (; (e_85505 < 4.0); (e_85505 = (e_85505 + 1.0))) {
{
Value v_85506 = ({ Value t202917 = get(K2_85490, NM(502), SITE(128158)); f417(t202917, 0.16, e_85505, Value(4.0), undefined); });
(void)({ Value t202924 = ({ const Value t202918 = P15_85501; ({ const Value t202919[] = {Value(((-7.0) - (num(v_85506) * 9.0)))}; invoke(t202918, NM(477), SITE(128159), t202919, uint32_t(1)); }); }); Value t202925 = ({ const Value t202920 = P15_85501; ({ const Value t202921[] = {Value((10.6 + (num(v_85506) * 3.0)))}; invoke(t202920, NM(560), SITE(128160), t202921, uint32_t(1)); }); }); double t202926 = ((0.5 + (1.8 * num(v_85506))) * m3_85498); Value t202927 = ({ const Value t202922 = K2_85490; ({ const Value t202923[] = {get(L5_85503, NM(579), SITE(128161)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t202922, NM(556), SITE(128162), t202923, uint32_t(3)); }); }); double t202928 = (0.4 * (1.0 - num(v_85506))); f425(c2_85502, t202924, t202925, t202926, t202927, Value(t202928), Value(e_85505)); });
}
} }
(void)({ const Value t202929 = P15_85501; ({ const Value t202930[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t202931 = K2_85490; ({ const Value t202932[] = {({ const Value t202933 = K2_85490; ({ const Value t202934[] = {get(L5_85503, NM(49), SITE(128163)), G.WHITE15_3250, Value((0.4 * num(get(L5_85503, NM(576), SITE(128164)))))}; invoke(t202933, NM(556), SITE(128165), t202934, uint32_t(3)); }); }), Value(0.5)}; invoke(t202931, NM(555), SITE(128166), t202932, uint32_t(2)); }); }), Value(1.0)}; invoke(t202929, NM(210), SITE(128167), t202930, uint32_t(3)); }); });
if (less(get(L5_85503, NM(65), SITE(128168)), Value(0.01), 1)) {
{
(void)({ const Value t202935[] = {K2_85490, P15_85501, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t202935, uint32_t(6)); });
}
}
(void)({ const Value t202936 = c2_85502; invoke(t202936, NM(40), SITE(128169), nullptr, uint32_t(0)); });
return undefined;
}
// roll2 105036
Value w14197(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86210 = c[0]; Value k_86211 = c[1]; Value X_86212 = c[2]; Value z_86213 = c[3]; 
return Value(({ double t204998 = ({ double t204996 = (num(({ const Value t204994[] = {sd_86210, k_86211, Value((num(X_86212) / ((num(z_86213) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t204994, uint32_t(3)); })) * 0.6); (t204996 + (num(({ const Value t204995[] = {sd_86210, add(k_86211, Value(40.0)), Value((num(X_86212) / ((num(z_86213) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t204995, uint32_t(3)); })) * 0.28)); }); (t204998 + (num(({ const Value t204997[] = {sd_86210, add(k_86211, Value(80.0)), Value((num(X_86212) / ((num(z_86213) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t204997, uint32_t(3)); })) * 0.12)); }));
}
// bowl 105673
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86420 = c[0]; Value i_86421 = c[1]; Value T6_86422 = c[2]; 
Value P15_86423 = ({ const Value t205468[] = {K2_86420, T6_86422}; call(G.P02_3290, undefined, t205468, uint32_t(2)); }); const Value t205469 = K2_86420; needObject(t205469); Value L5_86424 = get(t205469, NM(207), SITE(129662)); const Value t205470 = T6_86422; needObject(t205470); Value r4_86425 = get(t205470, NM(61), SITE(129663));
(void)({ const Value t205471 = P15_86423; ({ const Value t205472[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t205473 = T6_86422; ({ const Value t205474[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t205473, NM(559), SITE(129664), t205474, uint32_t(1)); }); })}; invoke(t205471, NM(747), SITE(129665), t205472, uint32_t(2)); }); });
{ double y_86426 = 0.0;
for (; (y_86426 < 6.0); (y_86426 = (y_86426 + 1.0))) {
{ double e_86427 = 0.0;
for (; (e_86427 < 26.0); (e_86427 = (e_86427 + 1.0))) {
{
double x_86428 = ((-74.0) + (e_86427 * 5.8)); Value k_86429 = ({ const Value t205477[] = {get(i_86421, NM(492), SITE(129666)), Value(y_86426), Value(e_86427)}; call(G.hash_268, undefined, t205477, uint32_t(3)); });
if ((std::fabs((x_86428 + 2.8)) > (62.0 + (y_86426 * 3.0)))) {
continue;
}
(void)({ const Value t205478 = P15_86423; ({ const Value t205479[] = {Value(x_86428), Value((3.0 + (y_86426 * 5.0))), Value(5.2), Value(4.4), ({ const Value t205480 = T6_86422; ({ const Value t205481[] = {({ Value t205482 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t205482, double(i32((num(k_86429) * 5.0)) | i32(0.0))); })}; invoke(t205480, NM(559), SITE(129667), t205481, uint32_t(1)); }); }), Value(false)}; invoke(t205478, NM(476), SITE(129668), t205479, uint32_t(6)); }); });
if (less(k_86429, Value(0.86), 1)) {
(void)({ const Value t205483 = P15_86423; ({ const Value t205484[] = {Value((x_86428 + 0.6)), Value((4.0 + (y_86426 * 5.0))), Value(4.0), Value(2.4), ({ const Value t205485[] = {K2_86420, Value(Jmod((num(k_86429) * 7.0), 1.0))}; call(G.pane7_3173, undefined, t205485, uint32_t(2)); }), Value(false)}; invoke(t205483, NM(476), SITE(129669), t205484, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t205486 = P15_86423; ({ const Value t205487[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t205488 = T6_86422; ({ const Value t205489[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205488, NM(559), SITE(129670), t205489, uint32_t(1)); }); })}; invoke(t205486, NM(562), SITE(129671), t205487, uint32_t(2)); }); });
for (Walk t205490(listed({Value((-12.0)), Value(12.0)})); t205490.next();) { Value a2_86430 = t205490.now();
(void)({ const Value t205491 = P15_86423; ({ const Value t205492[] = {Value((num(a2_86430) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t205493[] = {K2_86420, Value(0.5)}; call(G.shade8_3292, undefined, t205493, uint32_t(2)); })}; invoke(t205491, NM(476), SITE(129672), t205492, uint32_t(5)); }); });
}
if (less(get(L5_86424, NM(65), SITE(129673)), Value(0.01), 1)) {
(void)({ const Value t205494[] = {K2_86420, ({ const Value t205495 = P15_86423; ({ const Value t205496[] = {Value(0.0)}; invoke(t205495, NM(477), SITE(129674), t205496, uint32_t(1)); }); }), ({ const Value t205497 = P15_86423; ({ const Value t205498[] = {Value(38.0)}; invoke(t205497, NM(560), SITE(129675), t205498, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86422, NM(302), SITE(129676))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86424, NM(65), SITE(129677)))))}; call(G.glow3_3175, undefined, t205494, uint32_t(6)); });
}
(void)({ r4_86425; undefined; });
return undefined;
}
// pace2 106221
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86817 = c[0]; Value T6_86818 = c[1]; Value v_86819 = c[2]; Value far8_86820 = c[3]; Value t206806 = c[4]; if (t206806.undef()) t206806 = Value(3.0); Value n3_86821 = t206806; 
double u_86822 = (({ double t206813 = ({ double t206812 = ({ double t206811 = ({ double t206810 = (num(get(K2_86817, NM(502), SITE(130440))) * num(v_86819)); (t206810 + ({ double t206809 = (num(far8_86820) * 2.0); (t206809 * num(({ const Value t206807 = T6_86818; ({ const Value t206808[] = {n3_86821}; invoke(t206807, NM(61), SITE(130441), t206808, uint32_t(1)); }); }))); })); }); Jmod(t206811, (num(far8_86820) * 2.0)); }); (t206812 + (num(far8_86820) * 2.0)); }); Jmod(t206813, (num(far8_86820) * 2.0)); }) - num(far8_86820));
return listed({Value(u_86822), ({ const Value t206814[] = {Value(std::fabs(u_86822)), far8_86820, Value((num(far8_86820) * 0.85))}; call(G.ease_267, undefined, t206814, uint32_t(3)); })});
}
// each2 108019
Value w14421(const Call& c) { (void)c;     Value K2_87307 = c[0]; Value z_87308 = c[1]; Value G22_87309 = c[2]; Value f3_87310 = c[3]; 
double m3_87311 = ({ Value t207883 = get(K2_87307, NM(116), SITE(131085)); (num(t207883) / num(add(z_87308, get(K2_87307, NM(587), SITE(131086))))); }); Value x02_87312 = ({ const Value t207884 = K2_87307; ({ const Value t207885[] = {get(K2_87307, NM(103), SITE(131087)), z_87308}; invoke(t207884, NM(592), SITE(131088), t207885, uint32_t(2)); }); }); double a2_87313 = (std::floor((({ Value t207886 = get(K2_87307, NM(103), SITE(131089)); (num(t207886) - (((num(x02_87312) - num(get(get(K2_87307, NM(476), SITE(131090)), NM(7), SITE(131091)))) + 60.0) / m3_87311)); }) / num(G22_87309))) - 1.0); double b_87314 = std::ceil((num(({ Value t207887 = get(K2_87307, NM(103), SITE(131092)); add(t207887, Value((((num(get(K2_87307, NM(595), SITE(131093))) - num(x02_87312)) + 60.0) / m3_87311))); })) / num(G22_87309)));
(void)({ const double t207888 = 0.9; set(get(K2_87307, NM(186), SITE(131094)), NM(290), Value(t207888), SITE(131095)); t207888; });
{ double i_87315 = a2_87313;
for (; (i_87315 <= b_87314); (i_87315 = (i_87315 + 1.0))) {
(void)({ const Value t207890[] = {Value(i_87315), Value((i_87315 * num(G22_87309))), Value(m3_87311)}; call(f3_87310, undefined, t207890, uint32_t(3)); });
} }
return undefined;
}
// night5 108275
Value w14454(const Call& c) { (void)c;     Value e_87452 = c[0]; 
return Value(less(get(e_87452, NM(65), SITE(131282)), Value(0.75), 1));
}
// mm 108336
Value w14474(const Call& c) { (void)c;      
return listed({listed({TX(13277), TX(13278), TX(13279), TX(13280), TX(13281), TX(13282), TX(13283), TX(13284)}), listed({TX(13285), TX(13286), TX(13287), TX(13288), TX(13289), TX(13290), TX(13291), TX(13292)})});
}
// function 109620
Value w14547(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87723 = c.fn->held_()[0];  Value _2_87724 = c[0]; Value e_87725 = c[1]; 
double a2_87726 = ((((num(e_87725) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_87727 = ({ double t208637 = (1.0 + ((0.13 * (num(({ const Value t208636[] = {s2_87723, e_87725, Value(21.0)}; call(G.hash_268, undefined, t208636, uint32_t(3)); })) - 0.5)) * 2.0)); (t208637 - (truthy(double(i32(num(e_87725)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_87726) * 1.12) * k_87727)), Value((0.92 + ((std::sin(a2_87726) * 1.08) * k_87727)))});
}
// function 110008
Value w14573(const Call& c) { (void)c;     Value __87992 = c[0]; Value e_87993 = c[1]; 
return listed({add(Value((-9.5)), e_87993), Value(3.35)});
}
// spiraltower 110204
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88115 = c[0]; Value i_88116 = c[1]; Value T6_88117 = c[2]; 
Value P15_88118 = ({ const Value t209917[] = {K2_88115, i_88116, T6_88117}; call(G.begin_3421, undefined, t209917, uint32_t(3)); }); Value q2_88119 = ({ const Value t209918 = T6_88117; ({ const Value t209919[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t209918, NM(559), SITE(132207), t209919, uint32_t(1)); }); });
(void)({ const Value t209920 = P15_88118; ({ const Value t209921[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_88119, Value(Jmax(1.6, (0.9 * num(get(P15_88118, NM(302), SITE(132208))))))}; invoke(t209920, NM(210), SITE(132209), t209921, uint32_t(3)); }); });
(void)({ const Value t209922 = P15_88118; ({ const Value t209923[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_88119, Value(Jmax(1.1, (0.7 * num(get(P15_88118, NM(302), SITE(132210))))))}; invoke(t209922, NM(210), SITE(132211), t209923, uint32_t(3)); }); });
(void)({ const Value t209924 = P15_88118; ({ const Value t209925[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_88119}; invoke(t209924, NM(476), SITE(132212), t209925, uint32_t(5)); }); });
(void)({ const Value t209926 = P15_88118; ({ const Value t209927[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_88119}; invoke(t209926, NM(476), SITE(132213), t209927, uint32_t(5)); }); });
(void)({ const Value t209928 = P15_88118; ({ const Value t209929[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_88119}; invoke(t209928, NM(476), SITE(132214), t209929, uint32_t(5)); }); });
(void)({ const Value t209930 = P15_88118; ({ const Value t209931[] = {({ const Value t209932 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t209933[] = {Value(function(w14592, "", 1, {}, 2))}; invoke(t209932, NM(16), SITE(132215), t209933, uint32_t(1)); }); })}; invoke(t209930, NM(210), SITE(132216), t209931, uint32_t(1)); }); });
return undefined;
}
// roadboards 110347
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88198 = c[0]; Value i_88199 = c[1]; Value T6_88200 = c[2]; 
const Value t210296 = T6_88200; needObject(t210296); Value r4_88201 = get(t210296, NM(61), SITE(132455)); Value P15_88202 = ({ const Value t210297[] = {K2_88198, i_88199, T6_88200}; call(G.begin_3421, undefined, t210297, uint32_t(3)); }); Value mat5_88203 = ({ const Value t210298[] = {K2_88198}; call(G.near6_3171, undefined, t210298, uint32_t(1)); }); const Value t210299 = K2_88198; needObject(t210299); Value c2_88204 = get(t210299, NM(186), SITE(132456)); Value L5_88205 = get(t210299, NM(207), SITE(132457));
{ double j_88206 = 0.0;
for (; (j_88206 < 3.0); (j_88206 = (j_88206 + 1.0))) {
{
double a2_88207 = ((-22.0) + (j_88206 * 17.0)); double h4_88208 = (5.0 + (2.0 * num(({ const Value t210301[] = {Value(j_88206)}; call(r4_88201, undefined, t210301, uint32_t(1)); })))); double k_88209 = Jmod(num(({ Value t210302 = get(i_88199, NM(492), SITE(132458)); add(t210302, Value((j_88206 * 3.0))); })), 9.0); Value back6_88210 = ({ const Value t210303[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88209)}; call(mat5_88203, undefined, t210303, uint32_t(1)); });
(void)({ const Value t210304 = P15_88202; ({ const Value t210305[] = {listed({listed({listed({Value((a2_88207 + 2.5)), Value(0.0)}), listed({Value((a2_88207 + 2.5)), Value(h4_88208)})}), listed({listed({Value((a2_88207 + 10.5)), Value(0.0)}), listed({Value((a2_88207 + 10.5)), Value(h4_88208)})})}), ({ const Value t210306[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88203, undefined, t210306, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88202, NM(302), SITE(132459))))))}; invoke(t210304, NM(210), SITE(132460), t210305, uint32_t(3)); }); });
(void)({ const Value t210307 = P15_88202; ({ const Value t210308[] = {Value(a2_88207), Value(h4_88208), Value(13.0), Value(4.6), back6_88210}; invoke(t210307, NM(476), SITE(132461), t210308, uint32_t(5)); }); });
Value t_88211 = element(listed({listed({TX(13367), TX(13368)}), listed({TX(13369), TX(13370)}), listed({TX(13371), TX(13372)}), listed({TX(13356), TX(13373)}), listed({TX(13374), TX(13375)}), listed({TX(13376), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)})}), k_88209); Value dark5_88212 = (truthy(({ const Value t210309 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t210310[] = {Value(k_88209)}; invoke(t210309, NM(443), SITE(132462), t210310, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t210311 = P15_88202; ({ const Value t210312[] = {element(t_88211, 0.0), Value((a2_88207 + 6.5)), Value((h4_88208 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88211, 0.0), SITE(132463)))))), ({ const Value t210313 = K2_88198; ({ const Value t210314[] = {dark5_88212, Value(0.97)}; invoke(t210313, NM(555), SITE(132464), t210314, uint32_t(2)); }); })}; invoke(t210311, NM(39), SITE(132465), t210312, uint32_t(5)); }); });
(void)({ const Value t210315 = P15_88202; ({ const Value t210316[] = {element(t_88211, 1.0), Value((a2_88207 + 6.5)), Value((h4_88208 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88211, 1.0), SITE(132466)))))), ({ const Value t210317 = K2_88198; ({ const Value t210318[] = {dark5_88212, Value(0.9)}; invoke(t210317, NM(555), SITE(132467), t210318, uint32_t(2)); }); })}; invoke(t210315, NM(39), SITE(132468), t210316, uint32_t(5)); }); });
if (less(get(L5_88205, NM(65), SITE(132469)), Value(0.02), 1)) {
{
(void)({ const Value t210321 = ({ const Value t210319 = K2_88198; ({ const Value t210320[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88205, NM(65), SITE(132470)))))}; invoke(t210319, NM(555), SITE(132471), t210320, uint32_t(2)); }); }); set(c2_88204, NM(27), t210321, SITE(132472)); t210321; });
(void)({ const Value t210322 = c2_88204; ({ const Value t210323[] = {({ const Value t210324 = P15_88202; ({ const Value t210325[] = {Value(a2_88207)}; invoke(t210324, NM(477), SITE(132473), t210325, uint32_t(1)); }); }), ({ const Value t210326 = P15_88202; ({ const Value t210327[] = {Value((h4_88208 + 4.6))}; invoke(t210326, NM(560), SITE(132474), t210327, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88202, NM(302), SITE(132475))))), Value((4.6 * num(get(P15_88202, NM(302), SITE(132476)))))}; invoke(t210322, NM(46), SITE(132477), t210323, uint32_t(4)); }); });
}
}
(void)({ const Value t210328[] = {K2_88198, P15_88202, listed({listed({Value((a2_88207 + 2.0)), Value((h4_88208 - 0.3))}), listed({Value((a2_88207 + 6.5)), Value((h4_88208 - 0.3))}), listed({Value((a2_88207 + 11.0)), Value((h4_88208 - 0.3))})}), G.WARM18_3411, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t210328, uint32_t(6)); });
}
} }
return undefined;
}
// function 112315
Value w14742(const Call& c) { (void)c;   const double W9_89134 = num(c.fn->held_()[0]);  Value __89139 = c[0]; Value e_89140 = c[1]; 
double x_89141 = (((-W9_89134) + 8.0) + ((num(e_89140) * ((W9_89134 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89141), Value(2.0)}), listed({Value((x_89141 * 1.02)), Value((26.0 - (Jpow((x_89141 / W9_89134), 2.0) * 7.0)))})});
}
// w 112852
Value f14788(double y_89503, double H7_89501) { Globals& G = *now_; 
return ({ const Value t214097[] = {Value(4.4), Value(1.7), Value((y_89503 / H7_89501))}; call(G.mix3_265, undefined, t214097, uint32_t(3)); });
}
// canetrain 113022
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89641 = c[0]; Value i_89642 = c[1]; Value T6_89643 = c[2]; 
Value P15_89644 = ({ const Value t214523[] = {K2_89641, T6_89643}; call(G.P04_3484, undefined, t214523, uint32_t(2)); }); const Value t214524 = T6_89643; needObject(t214524); Value mat5_89645 = get(t214524, NM(559), SITE(134935)); Value r4_89646 = get(t214524, NM(61), SITE(134936)); double E2_89647 = 260.0; double y_89648 = 1.5;
(void)({ const Value t214525 = P15_89644; ({ const Value t214526[] = {listed({listed({Value((-E2_89647)), Value(0.0)}), listed({Value(((-E2_89647) + 3.0)), Value((y_89648 - 0.3))}), listed({Value((E2_89647 - 3.0)), Value((y_89648 - 0.3))}), listed({Value(E2_89647), Value(0.0)})}), ({ const Value t214527[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_89645, undefined, t214527, uint32_t(1)); }), Value(false)}; invoke(t214525, NM(562), SITE(134937), t214526, uint32_t(3)); }); });
(void)({ const Value t214528 = P15_89644; ({ const Value t214529[] = {listed({listed({listed({Value(((-E2_89647) + 3.0)), Value((y_89648 - 0.1))}), listed({Value((E2_89647 - 3.0)), Value((y_89648 - 0.1))})})}), ({ const Value t214530[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_89645, undefined, t214530, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_89644, NM(302), SITE(134938))))))}; invoke(t214528, NM(210), SITE(134939), t214529, uint32_t(3)); }); });
double u_89649 = (58.0 + (88.0 * std::sin((num(({ Value t214532 = get(K2_89641, NM(502), SITE(134940)); add(t214532, Value((num(({ const Value t214531[] = {Value(1.0)}; call(r4_89646, undefined, t214531, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_89654 = 0.0;
for (; (e_89654 < 8.0); (e_89654 = (e_89654 + 1.0))) {
{
double a2_89655 = ((u_89649 - 15.0) - (e_89654 * 11.4));
(void)({ const Value t214534 = P15_89644; ({ const Value t214535[] = {Value((a2_89655 - 5.2)), Value((y_89648 + 0.8)), Value(10.4), Value(0.3), ({ const Value t214536[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_89645, undefined, t214536, uint32_t(1)); })}; invoke(t214534, NM(476), SITE(134941), t214535, uint32_t(5)); }); });
(void)({ const Value t214537 = P15_89644; ({ const Value t214538[] = {listed({listed({Value((a2_89655 - 5.1)), Value((y_89648 + 1.1))}), listed({Value((a2_89655 - 5.0)), Value((y_89648 + 3.6))}), listed({Value((a2_89655 - 2.0)), Value((y_89648 + 4.2))}), listed({Value((a2_89655 + 2.0)), Value((y_89648 + 4.0))}), listed({Value((a2_89655 + 5.0)), Value((y_89648 + 3.6))}), listed({Value((a2_89655 + 5.1)), Value((y_89648 + 1.1))})}), ({ const Value t214539[] = {(less(({ const Value t214540[] = {K2_89641}; call(G.season2_3488, undefined, t214540, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_89645, undefined, t214539, uint32_t(1)); })}; invoke(t214537, NM(562), SITE(134942), t214538, uint32_t(2)); }); });
(void)({ const Value t214541 = P15_89644; ({ const Value t214542[] = {({ Arr* t214543 = array(3); spread(t214543, ({ const Value t214544[] = {P15_89644, Value((a2_89655 - 5.1)), Value((a2_89655 + 5.1)), Value(7.0), Value((y_89648 + 1.1)), Value((y_89648 + 3.7))}; call(G.rows__3524, undefined, t214544, uint32_t(6)); })); t214543->push(listed({listed({Value((a2_89655 - 5.1)), Value((y_89648 + 3.7))}), listed({Value((a2_89655 + 5.1)), Value((y_89648 + 3.7))})})); t214543->push(listed({listed({Value((a2_89655 - 5.1)), Value((y_89648 + 2.4))}), listed({Value((a2_89655 + 5.1)), Value((y_89648 + 2.4))})})); Value{t214543}; }), ({ const Value t214545[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_89645, undefined, t214545, uint32_t(1)); }), Value(1.1)}; invoke(t214541, NM(210), SITE(134943), t214542, uint32_t(3)); }); });
for (Walk t214546(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t214546.next();) { Value x_89656 = t214546.now();
(void)f14811(add(Value(a2_89655), x_89656), MISSING, P15_89644, y_89648, mat5_89645);
}
}
} }
Value q2_89651 = ({ const Value t214547[] = {({ Value t214548 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t214548, Jmod(num(get(i_89642, NM(492), SITE(134944))), 3.0)); })}; call(mat5_89645, undefined, t214547, uint32_t(1)); });
(void)({ const Value t214549 = P15_89644; ({ const Value t214550[] = {Value((u_89649 - 8.4)), Value((y_89648 + 0.8)), Value(17.0), Value(0.5), ({ const Value t214551[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_89645, undefined, t214551, uint32_t(1)); })}; invoke(t214549, NM(476), SITE(134945), t214550, uint32_t(5)); }); });
(void)({ const Value t214552 = P15_89644; ({ const Value t214553[] = {Value((u_89649 - 8.0)), Value((y_89648 + 1.3)), Value(10.6), Value(2.4), q2_89651}; invoke(t214552, NM(476), SITE(134946), t214553, uint32_t(5)); }); });
(void)({ const Value t214554 = P15_89644; ({ const Value t214555[] = {Value((u_89649 + 2.6)), Value((y_89648 + 1.3)), Value(3.0), Value(3.4), q2_89651}; invoke(t214554, NM(476), SITE(134947), t214555, uint32_t(5)); }); });
(void)({ const Value t214556 = P15_89644; ({ const Value t214557[] = {Value((u_89649 + 5.6)), Value((y_89648 + 1.3)), Value(2.8), Value(1.9), q2_89651}; invoke(t214556, NM(476), SITE(134948), t214557, uint32_t(5)); }); });
(void)({ const Value t214558 = P15_89644; ({ const Value t214559[] = {Value((u_89649 + 3.0)), Value((y_89648 + 3.0)), Value(2.2), Value(1.2), ({ const Value t214560[] = {K2_89641, Value(0.4)}; call(G.pane7_3173, undefined, t214560, uint32_t(2)); })}; invoke(t214558, NM(476), SITE(134949), t214559, uint32_t(5)); }); });
(void)({ const Value t214561 = P15_89644; ({ const Value t214562[] = {Value((u_89649 - 8.0)), Value((y_89648 + 2.2)), Value(10.6), Value(0.5), ({ const Value t214563[] = {G.CREAM5_3483}; call(mat5_89645, undefined, t214563, uint32_t(1)); }), Value(false)}; invoke(t214561, NM(476), SITE(134950), t214562, uint32_t(6)); }); });
for (Walk t214564(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t214564.next();) { Value x_89657 = t214564.now();
(void)f14811(add(Value(u_89649), x_89657), 0.5, P15_89644, y_89648, mat5_89645);
}
(void)({ const Value t214565[] = {K2_89641, P15_89644, listed({listed({Value((u_89649 + 8.6)), Value((y_89648 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214565, uint32_t(6)); });
{ double e_89658 = 0.0;
for (; (e_89658 < 3.0); (e_89658 = (e_89658 + 1.0))) {
{
Value v_89659 = ({ Value t214567 = get(K2_89641, NM(502), SITE(134951)); f417(t214567, 0.6, e_89658, Value(3.0), undefined); });
(void)({ Value t214573 = get(K2_89641, NM(186), SITE(134952)); Value t214574 = ({ const Value t214568 = P15_89644; ({ const Value t214569[] = {Value(((u_89649 - 2.0) - (num(v_89659) * 5.0)))}; invoke(t214568, NM(477), SITE(134953), t214569, uint32_t(1)); }); }); Value t214575 = ({ const Value t214570 = P15_89644; ({ const Value t214571[] = {Value(((y_89648 + 4.2) + (num(v_89659) * 2.0)))}; invoke(t214570, NM(560), SITE(134954), t214571, uint32_t(1)); }); }); double t214576 = ({ Value t214572 = add(Value(0.4), v_89659); (num(t214572) * num(get(P15_89644, NM(302), SITE(134955)))); }); Value t214577 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t214578 = (0.2 * (1.0 - num(v_89659))); f425(t214573, t214574, t214575, t214576, t214577, Value(t214578), Value(e_89658)); });
}
} }
return undefined;
}
// function 113229
Value w14834(const Call& c) { (void)c;     const Value t215062 = listOf(c[0]); Value x_89789 = element(t215062, 0.0); Value y_89790 = element(t215062, 1.0); 
return f14832(x_89789, y_89790);
}
// faded2 113340
Value w14843(const Call& c) { (void)c;     Value K2_89849 = c[0]; Value a2_89850 = c[1]; Value f3_89851 = c[2]; 
Value g_89852 = get(get(K2_89849, NM(186), SITE(135336)), NM(30), SITE(135337));
(void)({ Value t215283 = get(K2_89849, NM(186), SITE(135338)); ({ const double t215282 = (num(g_89852) * num(a2_89850)); set(t215283, NM(30), Value(t215282), SITE(135339)); t215282; }); });
(void)call(f3_89851, undefined, nullptr, uint32_t(0));
(void)({ const Value t215284 = g_89852; set(get(K2_89849, NM(186), SITE(135340)), NM(30), t215284, SITE(135341)); t215284; });
return undefined;
}
// function 114287
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_90287 = c[0]; 
return ({ const Value t216349 = ({ const Value t216348[] = {e_90287}; call(G.fair3_3561, undefined, t216348, uint32_t(1)); }); !truthy(t216349) ? t216349 : Value((less(get(e_90287, NM(614), SITE(135946)), Value(290.0), 1) || less(get(e_90287, NM(614), SITE(135947)), Value(150.0), 0))); });
}
// species 114821
Value w14971(const Call& c) { (void)c;     Value r4_90318 = c[0]; 
return (less(r4_90318, Value(0.4), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90318, Value(0.64), 0) ? listed({TX(13511), Value(8.0), Value(15.0)}) : (less(r4_90318, Value(0.84), 0) ? listed({TX(13510), Value(3.0), Value(5.0)}) : listed({TX(13508), Value(1.0), Value(2.0)}))));
}
// function 116733
Value w15189(const Call& c) { (void)c;   const Value d_91294 = c.fn->held_()[0]; const Value w_91293 = c.fn->held_()[1];   

return made(SHAPE(2173), {d_91294, add(TX(75), get(d_91294, NM(492), SITE(137096))), get(d_91294, NM(492), SITE(137097)), TX(273), Value(function(w15191, "a", 1, {d_91294}, 2)), Value(function(w15192, "b", 1, {d_91294}, 2)), Value(function(w15193, "ground", 1, {w_91293, d_91294}, 2)), Value(function(w15194, "may", 2, {d_91294}, 2))});
}
// haze 116824
Value w15198(const Call& c) { (void)c;     Value K2_91310 = c[0]; Value col_91311 = c[1]; Value a2_91312 = c[2]; 
if (truthy(get(K2_91310, NM(1720), SITE(137116)))) {
return undefined;
}
(void)({ Value t218354 = get(K2_91310, NM(186), SITE(137118)); ({ const Value t218353 = ({ const Value t218351 = K2_91310; ({ const Value t218352[] = {col_91311, a2_91312}; invoke(t218351, NM(555), SITE(137117), t218352, uint32_t(2)); }); }); set(t218354, NM(27), t218353, SITE(137119)); t218353; }); });
(void)({ const Value t218355 = get(K2_91310, NM(186), SITE(137120)); ({ const Value t218356[] = {get(get(K2_91310, NM(476), SITE(137121)), NM(7), SITE(137122)), get(get(K2_91310, NM(476), SITE(137123)), NM(8), SITE(137124)), Value(({ Value t218357 = get(K2_91310, NM(595), SITE(137125)); (num(t218357) - num(get(get(K2_91310, NM(476), SITE(137126)), NM(7), SITE(137127)))); })), Value(({ Value t218358 = get(K2_91310, NM(591), SITE(137128)); (num(t218358) - num(get(get(K2_91310, NM(476), SITE(137129)), NM(8), SITE(137130)))); }))}; invoke(t218355, NM(46), SITE(137131), t218356, uint32_t(4)); }); });
return undefined;
}
// function 119519
Value w15298(const Call& c) { (void)c;   const Value l_91635 = c.fn->held_()[0]; Box* i_91636 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_91637 = c[0]; Value j_91638 = c[1]; 
return ({ const Value t219034 = l_91635; ({ const Value t219035[] = {({ Obj* t219036 = object(3); copyInto(t219036, w_91637); t219036->put(NM(221), glue({TX(13637), i_91636->v, TX(254), j_91638})); t219036->put(NM(193), Value(function(w15299, "paint", 1, {w_91637}, 2))); Value{t219036}; })}; invoke(t219034, NM(2), SITE(137499), t219035, uint32_t(1)); }); });
}
// x 119718
double f15319(double q2_91781, double d_91772) { 
return (q2_91781 * d_91772);
}
// icecart 119906
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91858 = c[0]; Value q2_91859 = c[1]; Value T6_91860 = c[2]; 
double u_91861 = (std::sin(num(({ double t219708 = (num(get(K2_91858, NM(502), SITE(137936))) * 0.08); add(Value(t219708), get(q2_91859, NM(495), SITE(137937))); }))) * 9.0); double d_91862 = ((std::cos(num(({ double t219709 = (num(get(K2_91858, NM(502), SITE(137938))) * 0.08); add(Value(t219709), get(q2_91859, NM(495), SITE(137939))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_91863 = ({ const Value t219710 = K2_91858; ({ const Value t219711[] = {add(get(q2_91859, NM(103), SITE(137940)), Value(u_91861)), get(q2_91859, NM(493), SITE(137941))}; invoke(t219710, NM(592), SITE(137942), t219711, uint32_t(2)); }); }); Value P15_91864 = ({ const Value t219712[] = {K2_91858, x_91863, add(({ const Value t219713 = K2_91858; ({ const Value t219714[] = {({ const Value t219715 = get(K2_91858, NM(104), SITE(137943)); ({ const Value t219716[] = {add(get(q2_91859, NM(103), SITE(137944)), Value(u_91861)), get(q2_91859, NM(493), SITE(137945))}; invoke(t219715, NM(81), SITE(137946), t219716, uint32_t(2)); }); }), get(q2_91859, NM(493), SITE(137947))}; invoke(t219713, NM(593), SITE(137948), t219714, uint32_t(2)); }); }), Value(1.0)), get(T6_91860, NM(302), SITE(137949)), get(T6_91860, NM(190), SITE(137950)), Value(d_91862)}; call(G.pen5_3174, undefined, t219712, uint32_t(6)); }); Value f3_91865 = get(T6_91860, NM(204), SITE(137951));
(void)({ const double t219717 = 0.9; set(get(K2_91858, NM(186), SITE(137952)), NM(290), Value(t219717), SITE(137953)); t219717; });
(void)({ const Value t219718 = T6_91860; ({ const Value t219719[] = {x_91863, ({ const Value t219720 = P15_91864; ({ const Value t219721[] = {Value(0.0)}; invoke(t219720, NM(560), SITE(137954), t219721, uint32_t(1)); }); }), Value(2.6)}; invoke(t219718, NM(239), SITE(137955), t219719, uint32_t(3)); }); });
(void)({ const Value t219722 = P15_91864; ({ const Value t219723[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t219724[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_91865, undefined, t219724, uint32_t(1)); })}; invoke(t219722, NM(476), SITE(137956), t219723, uint32_t(5)); }); });
{ double e_91866 = 0.0;
for (; (e_91866 < 3.0); (e_91866 = (e_91866 + 1.0))) {
(void)({ const Value t219726 = P15_91864; ({ const Value t219727[] = {Value(((-2.9) + (e_91866 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t219728[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_91865, undefined, t219728, uint32_t(1)); })}; invoke(t219726, NM(476), SITE(137957), t219727, uint32_t(5)); }); });
} }
(void)({ const Value t219729 = P15_91864; ({ const Value t219730[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t219731[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_91865, undefined, t219731, uint32_t(1)); })}; invoke(t219729, NM(476), SITE(137958), t219730, uint32_t(5)); }); });
(void)({ const Value t219732 = P15_91864; ({ const Value t219733[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t219732, NM(210), SITE(137959), t219733, uint32_t(3)); }); });
for (Walk t219734(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t219734.next();) { Value X_91867 = t219734.now();
(void)({ const Value t219735 = P15_91864; ({ const Value t219736[] = {X_91867, Value(0.36), Value(0.36), ({ const Value t219737[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_91865, undefined, t219737, uint32_t(1)); }), Value(true)}; invoke(t219735, NM(349), SITE(137960), t219736, uint32_t(5)); }); });
}
return undefined;
}
// kindOf7 119993
Value w15334(const Call& c) { (void)c;     Value i_91875 = c[0]; 
return ({ const Value t219763 = get(i_91875, NM(159), SITE(137964)); truthy(t219763) ? t219763 : TX(265); });
}
// iceblock 121398
Value w15437(const Call& c) { (void)c;     Value q2_92514 = c[0]; 
return ({ const Value t221535[] = {Value(5.0), Value(function(w15438, "", 1, {}, 2))}; call(q2_92514, undefined, t221535, uint32_t(2)); });
}
// maple 121737
Value w15469(const Call& c) { Globals& G = *now_; (void)c;     Value d_92616 = c[0]; 
return ({ const Value t221657[] = {d_92616, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3896, undefined, t221657, uint32_t(5)); });
}
// function 121902
Value w15501(const Call& c) { (void)c;   const Value x_92769 = c.fn->held_()[0]; const Value R6_92770 = c.fn->held_()[1]; const Value k_92773 = c.fn->held_()[2]; const Value y_92771 = c.fn->held_()[3];  Value d_92775 = c[0]; 
return listed({listed({listed({Value(({ Value t221950 = add(x_92769, Value((num(d_92775) * num(R6_92770)))); (num(t221950) - (0.5 * num(k_92773))); })), Value((num(y_92771) - 0.1))}), listed({({ Value t221951 = add(x_92769, Value((num(d_92775) * num(R6_92770)))); add(t221951, Value((0.5 * num(k_92773)))); }), add(y_92771, Value((1.3 * num(k_92773))))})}), listed({listed({({ Value t221952 = add(x_92769, Value((num(d_92775) * num(R6_92770)))); add(t221952, Value((0.5 * num(k_92773)))); }), Value((num(y_92771) - 0.1))}), listed({Value(({ Value t221953 = add(x_92769, Value((num(d_92775) * num(R6_92770)))); (num(t221953) - (0.5 * num(k_92773))); })), add(y_92771, Value((1.3 * num(k_92773))))})})});
}
// factoryhall 125066
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93648 = c[0]; Value i_93649 = c[1]; Value T6_93650 = c[2]; 
Value P15_93651 = ({ const Value t223614[] = {K2_93648, T6_93650}; call(G.at10_4012, undefined, t223614, uint32_t(2)); }); Value q2_93652 = get(T6_93650, NM(559), SITE(140012)); Value s2_93653 = get(i_93649, NM(492), SITE(140013));
(void)({ const Value t223615 = P15_93651; ({ const Value t223616[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t223617[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_93652, undefined, t223617, uint32_t(1)); })}; invoke(t223615, NM(476), SITE(140014), t223616, uint32_t(5)); }); });
(void)({ const Value t223618 = P15_93651; ({ const Value t223619[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t223620[] = {({ Value t223622 = G.BAND_3891; element(t223622, ({ const Value t223621[] = {s2_93653, Value(7.0)}; call(G.mod2_3958, undefined, t223621, uint32_t(2)); })); })}; call(q2_93652, undefined, t223620, uint32_t(1)); }), Value(false)}; invoke(t223618, NM(476), SITE(140015), t223619, uint32_t(6)); }); });
(void)({ const Value t223623 = P15_93651; ({ const Value t223624[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t223625[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_93652, undefined, t223625, uint32_t(1)); })}; invoke(t223623, NM(476), SITE(140016), t223624, uint32_t(5)); }); });
(void)({ const Value t223626 = P15_93651; ({ const Value t223627[] = {({ Value t223629 = listed({TX(13690), TX(13691), TX(13692)}); element(t223629, ({ const Value t223628[] = {s2_93653, Value(3.0)}; call(G.mod2_3958, undefined, t223628, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t223630[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_93652, undefined, t223630, uint32_t(1)); })}; invoke(t223626, NM(39), SITE(140017), t223627, uint32_t(5)); }); });
(void)({ const Value t223631[] = {K2_93648, P15_93651, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_93653, made(SHAPE(2215), {Value(0.9)})}; call(G.panes4_3911, undefined, t223631, uint32_t(10)); });
(void)({ const Value t223632 = P15_93651; ({ const Value t223633[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t223634[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_93652, undefined, t223634, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_93651, NM(302), SITE(140018))))))}; invoke(t223632, NM(210), SITE(140019), t223633, uint32_t(3)); }); });
(void)({ const Value t223635[] = {K2_93648, P15_93651, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_93653}; call(G.steam_3953, undefined, t223635, uint32_t(8)); });
(void)({ const Value t223636[] = {K2_93648, P15_93651, ({ const Value t223637 = global(NM(122), SITE(140020)); ({ const Value t223638[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15652, "", 2, {}, 2))}; invoke(t223637, NM(123), SITE(140021), t223638, uint32_t(2)); }); }), s2_93653}; call(G.trees_4017, undefined, t223636, uint32_t(4)); });
return undefined;
}
// garden 125490
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93956 = c[0]; Value i_93957 = c[1]; Value T6_93958 = c[2]; 
Value P15_93959 = ({ const Value t224582[] = {K2_93956, T6_93958}; call(G.at10_4012, undefined, t224582, uint32_t(2)); }); Value f3_93960 = ({ const Value t224583[] = {K2_93956}; call(G.near6_3171, undefined, t224583, uint32_t(1)); }); Value s2_93961 = get(i_93957, NM(492), SITE(140504));
(void)({ const Value t224584 = P15_93959; ({ const Value t224585[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t224586 = K2_93956; ({ const Value t224587[] = {({ const Value t224588 = K2_93956; ({ const Value t224589[] = {get(get(K2_93956, NM(207), SITE(140505)), NM(579), SITE(140506)), ({ const Value t224590 = get(K2_93956, NM(207), SITE(140507)); ({ const Value t224591[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t224590, NM(193), SITE(140508), t224591, uint32_t(1)); }); }), Value(0.45)}; invoke(t224588, NM(556), SITE(140509), t224589, uint32_t(3)); }); })}; invoke(t224586, NM(555), SITE(140510), t224587, uint32_t(1)); }); }), Value(false)}; invoke(t224584, NM(562), SITE(140511), t224585, uint32_t(3)); }); });
(void)({ const Value t224592 = P15_93959; ({ const Value t224593[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t224594 = K2_93956; ({ const Value t224595[] = {({ const Value t224596 = K2_93956; ({ const Value t224597[] = {get(get(K2_93956, NM(207), SITE(140512)), NM(579), SITE(140513)), G.WHITE25_3884, Value(0.4)}; invoke(t224596, NM(556), SITE(140514), t224597, uint32_t(3)); }); }), Value(0.6)}; invoke(t224594, NM(555), SITE(140515), t224595, uint32_t(2)); }); }), Value(1.0)}; invoke(t224592, NM(210), SITE(140516), t224593, uint32_t(3)); }); });
(void)({ const Value t224598[] = {K2_93956, P15_93959, listed({listed({Value((-17.0)), Value(7.0), TX(2439)}), listed({Value(15.0), Value(8.0), TX(2477)}), listed({Value((-11.0)), Value(5.0), TX(2477)}), listed({Value(19.0), Value(6.0), TX(2439)})}), s2_93961}; call(G.trees_4017, undefined, t224598, uint32_t(4)); });
(void)({ const Value t224599 = P15_93959; ({ const Value t224600[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t224601[] = {G.VERM_3889}; call(f3_93960, undefined, t224601, uint32_t(1)); })}; invoke(t224599, NM(747), SITE(140517), t224600, uint32_t(2)); }); });
(void)({ const Value t224602 = P15_93959; ({ const Value t224603[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t224604[] = {G.VERM_3889}; call(f3_93960, undefined, t224604, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_93959, NM(302), SITE(140518))))))}; invoke(t224602, NM(210), SITE(140519), t224603, uint32_t(3)); }); });
(void)({ const Value t224605[] = {K2_93956, P15_93959, Value(9.6), Value(2.0)}; call(G.lantern_4006, undefined, t224605, uint32_t(4)); });
for (Walk t224606(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t224606.next();) { const Value t224607 = listOf(t224606.now()); Value a2_93962 = element(t224607, 0.0); Value r4_93963 = element(t224607, 1.0);
(void)({ const Value t224608 = P15_93959; ({ const Value t224609[] = {({ const Value t224610[] = {add(s2_93961, a2_93962), a2_93962, Value(0.2), Value((num(r4_93963) * 1.3)), r4_93963, Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t224610, uint32_t(7)); }), ({ const Value t224611[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_93960, undefined, t224611, uint32_t(1)); })}; invoke(t224608, NM(562), SITE(140520), t224609, uint32_t(2)); }); });
}
{ double e_93964 = 0.0;
for (; (e_93964 < 7.0); (e_93964 = (e_93964 + 1.0))) {
(void)({ const Value t224613 = P15_93959; ({ const Value t224614[] = {({ const Value t224615[] = {add(s2_93961, Value((e_93964 * 5.0))), Value(((-18.0) + (e_93964 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3187, undefined, t224615, uint32_t(7)); }), ({ const Value t224616[] = {(less(({ const Value t224617 = G.WHEN_3897; ({ const Value t224618[] = {Value((num(({ const Value t224619[] = {K2_93956}; call(G.dayOf2_3892, undefined, t224619, uint32_t(1)); })) - 30.0))}; invoke(t224617, NM(3349), SITE(140521), t224618, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_93960, undefined, t224616, uint32_t(1)); }), Value(false)}; invoke(t224613, NM(562), SITE(140522), t224614, uint32_t(3)); }); });
} }
{ double e_93965 = 0.0;
for (; (e_93965 < 4.0); (e_93965 = (e_93965 + 1.0))) {
{
double u_93966 = ({ double t224621 = (num(get(K2_93956, NM(502), SITE(140523))) * 0.18); (t224621 + (e_93965 * 1.7)); });
(void)({ const Value t224622 = P15_93959; ({ const Value t224623[] = {({ const Value t224624[] = {Value(e_93965), Value((((-7.0) + (14.0 * num(({ const Value t224625 = T6_93958; ({ const Value t224626[] = {Value(e_93965)}; invoke(t224625, NM(61), SITE(140524), t224626, uint32_t(1)); }); })))) + (2.4 * std::sin(u_93966)))), Value(((-0.5) + (0.2 * std::cos((u_93966 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3187, undefined, t224624, uint32_t(7)); }), ({ const Value t224627[] = {({ Value t224628 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t224628, Jmod(e_93965, 3.0)); })}; call(f3_93960, undefined, t224627, uint32_t(1)); }), Value(false)}; invoke(t224622, NM(562), SITE(140525), t224623, uint32_t(3)); }); });
}
} }
(void)({ const Value t224629 = K2_93956; ({ const Value t224630[] = {Value(({ double t224631 = (num(get(i_93957, NM(103), SITE(140526))) - 1.0); (t224631 + (2.0 * std::sin((num(get(K2_93956, NM(502), SITE(140527))) * 0.1)))); })), Value((num(get(i_93957, NM(493), SITE(140528))) - 0.1)), ({ Obj* t224632 = object(3); copyInto(t224632, ({ const Value t224633 = K2_93956; ({ const Value t224634[] = {s2_93961}; invoke(t224633, NM(631), SITE(140529), t224634, uint32_t(1)); }); })); t224632->put(NM(460), TX(13715)); t224632->put(NM(258), TX(13715)); Value{t224632}; })}; invoke(t224629, NM(505), SITE(140530), t224630, uint32_t(3)); }); });
return undefined;
}
// plain8 125768
Value w15715(const Call& c) { (void)c;     Value q2_94166 = c[0]; 
return Value((((less(get(q2_94166, NM(58), SITE(140788)), Value(0.5), 1) && less(get(q2_94166, NM(126), SITE(140789)), Value(1.02), 0)) && less(get(q2_94166, NM(302), SITE(140790)), Value(1.02), 0)) && equal(get(q2_94166, NM(4), SITE(140791)), Value(0.0))));
}
// crowBird 126069
Value w15740(const Call& c) { (void)c;     Value P15_94291 = c[0]; Value a2_94292 = c[1]; Value d_94293 = c[2]; Value q2_94294 = c[3]; Value t225392 = c[4]; if (t225392.undef()) t225392 = Value(0.0); Value y_94295 = t225392; 
(void)({ const Value t225393 = P15_94291; ({ const Value t225394[] = {listed({listed({Value((num(a2_94292) - (0.26 * num(d_94293)))), add(y_94295, Value(0.16))}), listed({Value((num(a2_94292) - (0.02 * num(d_94293)))), add(y_94295, Value(0.28))}), listed({add(a2_94292, Value((0.12 * num(d_94293)))), add(y_94295, Value(0.36))}), listed({add(a2_94292, Value((0.2 * num(d_94293)))), add(y_94295, Value(0.34))}), listed({add(a2_94292, Value((0.27 * num(d_94293)))), add(y_94295, Value(0.3))}), listed({add(a2_94292, Value((0.18 * num(d_94293)))), add(y_94295, Value(0.28))}), listed({add(a2_94292, Value((0.1 * num(d_94293)))), add(y_94295, Value(0.16))}), listed({Value((num(a2_94292) - (0.06 * num(d_94293)))), add(y_94295, Value(0.12))})}), q2_94294, Value(false)}; invoke(t225393, NM(562), SITE(140920), t225394, uint32_t(3)); }); });
(void)({ const Value t225395 = P15_94291; ({ const Value t225396[] = {listed({listed({listed({a2_94292, y_94295}), listed({a2_94292, add(y_94295, Value(0.14))})}), listed({listed({add(a2_94292, Value((0.06 * num(d_94293)))), y_94295}), listed({add(a2_94292, Value((0.05 * num(d_94293)))), add(y_94295, Value(0.14))})})}), q2_94294, Value(0.8)}; invoke(t225395, NM(210), SITE(140921), t225396, uint32_t(3)); }); });
return undefined;
}
// cyclepark 126490
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94590 = c[0]; Value q2_94591 = c[1]; Value T6_94592 = c[2]; 
Value P15_94593 = ({ const Value t226317[] = {K2_94590, T6_94592}; call(G.at11_4051, undefined, t226317, uint32_t(2)); }); Value f3_94594 = ({ const Value t226318[] = {K2_94590}; call(G.near6_3171, undefined, t226318, uint32_t(1)); }); double n3_94595 = 7.0; const Value t226319 = K2_94590; needObject(t226319); Value c2_94596 = get(t226319, NM(186), SITE(141448));
(void)({ const Value t226320 = T6_94592; ({ const Value t226321[] = {get(T6_94592, NM(7), SITE(141449)), get(T6_94592, NM(8), SITE(141450)), Value(2.6)}; invoke(t226320, NM(239), SITE(141451), t226321, uint32_t(3)); }); });
{ double e_94597 = 0.0;
for (; (e_94597 < n3_94595); (e_94597 = (e_94597 + 1.0))) {
{
double a2_94598 = ((e_94597 - (n3_94595 / 2.0)) * 0.8); Value col_94599 = ({ const Value t226323[] = {({ Value t226326 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t226326, ({ const Value t226324[] = {({ Value t226325 = get(q2_94591, NM(495), SITE(141452)); add(t226325, Value(e_94597)); }), Value(5.0)}; call(G.mod2_3958, undefined, t226324, uint32_t(2)); })); })}; call(f3_94594, undefined, t226323, uint32_t(1)); });
(void)({ const Value t226327 = c2_94596; invoke(t226327, NM(119), SITE(141453), nullptr, uint32_t(0)); });
for (Walk t226328(listed({Value((-0.28)), Value(0.28)})); t226328.next();) { Value w_94600 = t226328.now();
{
(void)({ const Value t226329 = c2_94596; ({ const Value t226330[] = {({ Value t226333 = ({ const Value t226331 = P15_94593; ({ const Value t226332[] = {add(Value(a2_94598), w_94600)}; invoke(t226331, NM(477), SITE(141454), t226332, uint32_t(1)); }); }); add(t226333, Value((0.2 * num(get(P15_94593, NM(302), SITE(141455)))))); }), ({ const Value t226334 = P15_94593; ({ const Value t226335[] = {Value(0.33)}; invoke(t226334, NM(560), SITE(141456), t226335, uint32_t(1)); }); })}; invoke(t226329, NM(326), SITE(141457), t226330, uint32_t(2)); }); });
(void)({ const Value t226336 = c2_94596; ({ const Value t226337[] = {({ const Value t226338 = P15_94593; ({ const Value t226339[] = {add(Value(a2_94598), w_94600)}; invoke(t226338, NM(477), SITE(141458), t226339, uint32_t(1)); }); }), ({ const Value t226340 = P15_94593; ({ const Value t226341[] = {Value(0.33)}; invoke(t226340, NM(560), SITE(141459), t226341, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94593, NM(302), SITE(141460))))), Value((0.33 * num(get(P15_94593, NM(302), SITE(141461))))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226336, NM(324), SITE(141462), t226337, uint32_t(7)); }); });
}
}
(void)({ const Value t226343 = ({ const Value t226342[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94594, undefined, t226342, uint32_t(1)); }); set(c2_94596, NM(289), t226343, SITE(141463)); t226343; });
(void)({ const double t226344 = 1.0; set(c2_94596, NM(290), Value(t226344), SITE(141464)); t226344; });
(void)({ const Value t226345 = c2_94596; invoke(t226345, NM(291), SITE(141465), nullptr, uint32_t(0)); });
(void)({ const Value t226346 = P15_94593; ({ const Value t226347[] = {listed({listed({listed({Value((a2_94598 - 0.28)), Value(0.33)}), listed({Value((a2_94598 - 0.1)), Value(0.74)}), listed({Value((a2_94598 + 0.22)), Value(0.74)}), listed({Value((a2_94598 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94598 + 0.2)), Value(0.74)}), listed({Value((a2_94598 + 0.18)), Value(1.02)}), listed({Value((a2_94598 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94598 - 0.12)), Value(0.74)}), listed({Value((a2_94598 - 0.14)), Value(0.92)}), listed({Value((a2_94598 - 0.24)), Value(0.92)})})}), col_94599, Value(1.3)}; invoke(t226346, NM(210), SITE(141466), t226347, uint32_t(3)); }); });
(void)({ const Value t226348 = P15_94593; ({ const Value t226349[] = {Value((a2_94598 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t226350[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94594, undefined, t226350, uint32_t(1)); }), Value(false)}; invoke(t226348, NM(476), SITE(141467), t226349, uint32_t(6)); }); });
}
} }
return undefined;
}
// dango 126630
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94692 = c[0]; Value q2_94693 = c[1]; Value T6_94694 = c[2]; 
Value P15_94695 = ({ const Value t226666[] = {K2_94692, T6_94694}; call(G.at11_4051, undefined, t226666, uint32_t(2)); }); Value f3_94696 = ({ const Value t226667[] = {K2_94692}; call(G.near6_3171, undefined, t226667, uint32_t(1)); });
(void)({ const Value t226668 = T6_94694; ({ const Value t226669[] = {get(T6_94694, NM(7), SITE(141641)), get(T6_94694, NM(8), SITE(141642)), Value(1.8)}; invoke(t226668, NM(239), SITE(141643), t226669, uint32_t(3)); }); });
(void)({ const Value t226670[] = {K2_94692, P15_94695, Value(2.8), ({ Value t226672 = listed({TX(13723), TX(13778), TX(13779), TX(2462)}); element(t226672, ({ const Value t226671[] = {get(q2_94693, NM(495), SITE(141644)), Value(4.0)}; call(G.mod2_3958, undefined, t226671, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_94693, NM(495), SITE(141645))}; call(G.stand4_4058, undefined, t226670, uint32_t(7)); });
(void)({ const Value t226673 = P15_94695; ({ const Value t226674[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t226675[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_94696, undefined, t226675, uint32_t(1)); })}; invoke(t226673, NM(476), SITE(141646), t226674, uint32_t(5)); }); });
(void)({ double t226676 = (num(get(q2_94693, NM(103), SITE(141647))) - 0.5); Value t226677 = add(get(q2_94693, NM(493), SITE(141648)), Value(0.3)); Value t226678 = get(q2_94693, NM(495), SITE(141649)); f4009(K2_94692, Value(t226676), t226677, t226678, made(SHAPE(2227), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t226679 = K2_94692; ({ const Value t226680[] = {add(get(q2_94693, NM(103), SITE(141650)), Value(2.3)), Value((num(get(q2_94693, NM(493), SITE(141651))) - 0.1)), ({ Obj* t226681 = object(3); copyInto(t226681, ({ const Value t226682 = K2_94692; ({ const Value t226683[] = {add(get(q2_94693, NM(495), SITE(141652)), Value(2.0))}; invoke(t226682, NM(631), SITE(141653), t226683, uint32_t(1)); }); })); t226681->put(NM(361), TX(1320)); t226681->put(NM(370), Value(1.0)); Value{t226681}; })}; invoke(t226679, NM(505), SITE(141654), t226680, uint32_t(3)); }); });
Value c2_94697 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t226684 = P15_94695; ({ const Value t226685[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t226686[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94696, undefined, t226686, uint32_t(1)); }), Value(1.3)}; invoke(t226684, NM(210), SITE(141655), t226685, uint32_t(3)); }); });
(void)({ const Value t226687 = P15_94695; ({ const Value t226688[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t226689[] = {element(c2_94697, 0.0)}; call(f3_94696, undefined, t226689, uint32_t(1)); })}; invoke(t226687, NM(562), SITE(141656), t226688, uint32_t(2)); }); });
return undefined;
}
// run9 128632
Value w15978(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95514 = c.fn->held_()[0]; Box* run__95529 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95526 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95559 = restArgs(c, 0); 
if (!truthy(get(at19_95514, NM(589), SITE(142771)))) {
return ({ Arr* t228594 = array(1); spread(t228594, a2_95559); const Value t228594r = call(run__95529->v, undefined, t228594->a, uint32_t(t228594->n)); keep(t228594); t228594r; });
}
Value l_95560 = Value(array()); Value was_95561 = ({ const Value t228595[] = {l_95560}; call(G.vent5_1113, undefined, t228595, uint32_t(1)); }); const Value t228596 = listOf(a2_95559); Value m4_95562 = element(t228596, 3.0); Value ox2_95563 = element(t228596, 4.0); Value oy2_95564 = element(t228596, 5.0); Value k2_95565 = element(t228596, 6.0); Value t228597 = element(t228596, 7.0); if (t228597.undef()) t228597 = k2_95565; Value k22_95566 = t228597;
{ Finally fin_228598([&] {
(void)({ const Value t228599[] = {was_95561}; call(G.vent5_1113, undefined, t228599, uint32_t(1)); });
});
{
(void)({ Arr* t228600 = array(1); spread(t228600, a2_95559); const Value t228600r = call(run__95529->v, undefined, t228600->a, uint32_t(t228600->n)); keep(t228600); t228600r; });
}
}
(void)(plumes_95526->v = ({ const Value t228603 = ({ const Value t228601 = l_95560; ({ const Value t228602[] = {Value(function(w15979, "", 1, {k2_95565, ox2_95563, m4_95562, oy2_95564, k22_95566}, 2))}; invoke(t228601, NM(16), SITE(142772), t228602, uint32_t(1)); }); }); ({ const Value t228604[] = {Value(function(w15980, "", 1, {}, 2))}; invoke(t228603, NM(70), SITE(142773), t228604, uint32_t(1)); }); }));
return undefined;
}
// again 128753
Value w15994(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95548 = c.fn->held_()[0]; const Value t_95553 = c.fn->held_()[1]; const Value out10_95543 = c.fn->held_()[2];  Value time_95628 = c[0]; 
(void)({ const Value t228701[] = {time_95628}; call(go4_95548, undefined, t228701, uint32_t(1)); });
(void)({ const Value t228702 = get(self, NM(522), SITE(142860)); ({ const Value t228703[] = {t_95553, get(out10_95543, NM(1618), SITE(142861))}; invoke(t228702, NM(204), SITE(142862), t228703, uint32_t(2)); }); });
return undefined;
}
// fanned 129563
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95809 = c[0]; Value p_95810 = c[1]; Value o_95811 = c[2]; Value step5_95812 = c[3]; Value t228999 = c[4]; if (t228999.undef()) t228999 = ({ const Value t229000[] = {sc_95809, p_95810, step5_95812}; call(G.fanOf_4203, undefined, t229000, uint32_t(3)); }); Value f3_95813 = t228999; 
return Value(Jmax(1.0, num(({ const Value t229001[] = {sc_95809, p_95810, o_95811, step5_95812, f3_95813}; call(G.spread2_4206, undefined, t229001, uint32_t(5)); }))));
}
// pickOf4 130051
Value w16058(const Call& c) { (void)c;     Value l_95838 = c[0]; Value r4_95839 = c[1]; 
return element(({ const Value t229059 = l_95838; ({ const Value t229060[] = {Value(function(w16059, "", 1, {r4_95839}, 2))}; invoke(t229059, NM(208), SITE(143190), t229060, uint32_t(1)); }); }), 0.0);
}
// held3 130161
Value w16065(const Call& c) { (void)c;     Value l_95861 = c[0]; Value X_95862 = c[1]; Value D11_95863 = c[2]; Value side8_95864 = c[3]; 
return ({ const Value t229080 = l_95861; ({ const Value t229081[] = {Value(function(w16066, "", 1, {side8_95864, X_95862, D11_95863}, 2))}; invoke(t229080, NM(73), SITE(143199), t229081, uint32_t(1)); }); });
}
// function 130784
Value w16094(const Call& c) { (void)c;     const Value t229356 = listOf(c[0]); Value x_96084 = element(t229356, 0.0); Value o_96085 = element(t229356, 1.0); 
return listed({Value((-num(x_96084))), o_96085});
}
// build 131490
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96457 = c[0]; Value P15_96458 = c[1]; Value at19_96459 = c[2]; Value step5_96460 = c[3]; Value fine2_96461 = c[4]; Value out10_96462 = c[5]; 
Value lines7_96463 = ({ const Value t229934 = self; ({ const Value t229935[] = {get(element(P15_96458, 0.0), NM(103), SITE(143641)), get(element(P15_96458, (num(lengthOf(P15_96458, SITE(143642))) - 1.0)), NM(103), SITE(143643))}; invoke(t229934, NM(450), SITE(143644), t229935, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96463, SITE(143645)))) {
return undefined;
}
Value c2_96464 = get(self, NM(186), SITE(143646));
for (Walk t229936(lines7_96463); t229936.next();) { Value l_96465 = t229936.now();
{
Value w_96466 = get(l_96465, NM(62), SITE(143647)); Value o_96467 = get(l_96465, NM(677), SITE(143648));
{ double i_96476 = 0.0;
for (; ({ double t229938 = i_96476; (t229938 < (num(lengthOf(P15_96458, SITE(143649))) - 1.0)); }); (i_96476 = (i_96476 + 1.0))) {
{
Value a2_96477 = element(P15_96458, i_96476); Value b_96478 = element(P15_96458, (i_96476 + 1.0)); double ea_96479 = f16168(get(a2_96477, NM(103), SITE(143650)), l_96465); double eb_96480 = f16168(get(b_96478, NM(103), SITE(143651)), l_96465);
if ((Jmax(ea_96479, eb_96480) < (-78.0))) {
continue;
}
Value A3_96481 = ({ const Value t229939 = self; ({ const Value t229940[] = {l_96465, get(a2_96477, NM(103), SITE(143652))}; invoke(t229939, NM(81), SITE(143653), t229940, uint32_t(2)); }); }); Value B14_96482 = ({ const Value t229941 = self; ({ const Value t229942[] = {l_96465, get(b_96478, NM(103), SITE(143654))}; invoke(t229941, NM(81), SITE(143655), t229942, uint32_t(2)); }); }); Value ga_96483 = ({ const Value t229943 = self; ({ const Value t229944[] = {l_96465, get(a2_96477, NM(103), SITE(143656)), TX(2287)}; invoke(t229943, NM(81), SITE(143657), t229944, uint32_t(3)); }); }); Value gb_96484 = ({ const Value t229945 = self; ({ const Value t229946[] = {l_96465, get(b_96478, NM(103), SITE(143658)), TX(2287)}; invoke(t229945, NM(81), SITE(143659), t229946, uint32_t(3)); }); }); double da_96485 = (num(A3_96481) - num(ga_96483)); double db5_96486 = (num(B14_96482) - num(gb_96484));
if ((Jmin(ea_96479, eb_96480) > (-8.0))) {
{
if (truthy(({ const Value t229947 = get(l_96465, NM(258), SITE(143660)); truthy(t229947) ? t229947 : Value((Jmax(da_96485, db5_96486) > 6.5)); }))) {
{
double t_96498 = 1.7;
(void)({ Value t229948 = add(o_96467, w_96466); double t229949 = (num(A3_96481) - t_96498); Value t229950 = listed({add(o_96467, w_96466), A3_96481}); Value t229951 = add(o_96467, w_96466); double t229952 = (num(B14_96482) - t_96498); Value t229953 = listed({add(o_96467, w_96466), B14_96482}); f16172(t229948, Value(t229949), t229950, t229951, Value(t229952), t229953, get(l_96465, NM(621), SITE(143661)), MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ Value t229954 = add(o_96467, w_96466); Value t229955 = listed({add(o_96467, w_96466), add(A3_96481, Value((truthy(get(l_96465, NM(258), SITE(143662))) ? 1.0 : 0.5)))}); Value t229956 = add(o_96467, w_96466); Value t229957 = listed({add(o_96467, w_96466), add(B14_96482, Value((truthy(get(l_96465, NM(258), SITE(143663))) ? 1.0 : 0.5)))}); f16172(t229954, A3_96481, t229955, t229956, B14_96482, t229957, f16169(get(l_96465, NM(621), SITE(143664)), 1.08), MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ double t229958 = (num(o_96467) - num(w_96466)); double t229959 = (num(A3_96481) - t_96498); Value t229960 = listed({add(o_96467, w_96466), Value((num(A3_96481) - t_96498))}); double t229961 = (num(o_96467) - num(w_96466)); double t229962 = (num(B14_96482) - t_96498); Value t229963 = listed({add(o_96467, w_96466), Value((num(B14_96482) - t_96498))}); f16172(Value(t229958), Value(t229959), t229960, Value(t229961), Value(t229962), t229963, f16169(get(l_96465, NM(621), SITE(143665)), 0.48), MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ Value t229964 = add(o_96467, w_96466); Value t229965 = listed({Value((num(o_96467) - num(w_96466))), A3_96481}); Value t229966 = add(o_96467, w_96466); Value t229967 = listed({Value((num(o_96467) - num(w_96466))), B14_96482}); f16172(t229964, A3_96481, t229965, t229966, B14_96482, t229967, f16167(G.STONE7_4317, c2_96464), 0.0, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ double t229968 = (num(o_96467) - num(w_96466)); Value t229969 = listed({Value((num(o_96467) - num(w_96466))), add(A3_96481, Value((truthy(get(l_96465, NM(258), SITE(143666))) ? 1.0 : 0.5)))}); double t229970 = (num(o_96467) - num(w_96466)); Value t229971 = listed({Value((num(o_96467) - num(w_96466))), add(B14_96482, Value((truthy(get(l_96465, NM(258), SITE(143667))) ? 1.0 : 0.5)))}); f16172(Value(t229968), A3_96481, t229969, Value(t229970), B14_96482, t229971, f16169(get(l_96465, NM(621), SITE(143668)), 0.8), MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
if (((Jmod(Jround(num(get(a2_96477, NM(103), SITE(143669)))), 40.0) == 0.0) && ({ Value t229973 = get(a2_96477, NM(103), SITE(143670)); less(t229973, Value(({ Value t229972 = get(l_96465, NM(103), SITE(143671)); (num(t229972) - num(get(l_96465, NM(295), SITE(143672)))); })), 1); }))) {
{
double h4_96499 = (1.5 + (truthy(get(l_96465, NM(258), SITE(143673))) ? 0.0 : 0.5)); double f3_96500 = (Jmin(num(ga_96483), num(A3_96481)) - 2.0); Value g_96501 = ({ const Value t229974[] = {a2_96477, Value(0.0), Value(0.0)}; call(at19_96459, undefined, t229974, uint32_t(3)); }); Value dx_96502 = ({ double t229977 = (-num(element(({ const Value t229975[] = {a2_96477, Value(0.0), Value(0.0)}; call(at19_96459, undefined, t229975, uint32_t(3)); }), 0.0))); add(Value(t229977), element(({ const Value t229976[] = {b_96478, Value(0.0), Value(0.0)}; call(at19_96459, undefined, t229976, uint32_t(3)); }), 0.0)); }); Value dz_96503 = ({ double t229979 = (-num(element(g_96501, 2.0))); add(Value(t229979), element(({ const Value t229978[] = {b_96478, Value(0.0), Value(0.0)}; call(at19_96459, undefined, t229978, uint32_t(3)); }), 2.0)); }); double n3_96504 = ({ const double t229980 = Jhypot(num(dx_96502), num(dz_96503)); truthy(t229980) ? t229980 : 1.0; });
for (Walk t229981((truthy(get(l_96465, NM(258), SITE(143674))) ? listed({Value(((-num(w_96466)) + 1.6)), Value((num(w_96466) - 1.6))}) : listed({Value(0.0)}))); t229981.next();) { Value m3_96507 = t229981.now();
{
double r4_96508 = (truthy(get(l_96465, NM(258), SITE(143675))) ? (h4_96499 * 0.62) : (num(w_96466) * 0.86)); double x02_96509 = (num(add(o_96467, m3_96507)) - r4_96508); Value x12_96510 = add(add(o_96467, m3_96507), Value(r4_96508));
(void)({ const Value t229982 = L5_96457; ({ const Value t229983[] = {({ const Value t229984[] = {a2_96477, Value(x02_96509), Value(f3_96500)}; call(at19_96459, undefined, t229984, uint32_t(3)); }), ({ const Value t229985[] = {a2_96477, x12_96510, Value(f3_96500)}; call(at19_96459, undefined, t229985, uint32_t(3)); }), ({ const Value t229986[] = {a2_96477, x12_96510, Value((num(A3_96481) - t_96498))}; call(at19_96459, undefined, t229986, uint32_t(3)); }), ({ const Value t229987[] = {a2_96477, Value(x02_96509), Value((num(A3_96481) - t_96498))}; call(at19_96459, undefined, t229987, uint32_t(3)); }), f16169(get(l_96465, NM(621), SITE(143676)), 0.72), Value(3.0)}; invoke(t229982, NM(1749), SITE(143677), t229983, uint32_t(6)); }); });
(void)({ const Value t229988 = L5_96457; ({ const Value t229989[] = {({ const Value t229990[] = {a2_96477, x12_96510, Value(f3_96500)}; call(at19_96459, undefined, t229990, uint32_t(3)); }), f16173(({ const Value t229991[] = {a2_96477, x12_96510, Value(f3_96500)}; call(at19_96459, undefined, t229991, uint32_t(3)); }), dx_96502, n3_96504, dz_96503), f16173(({ const Value t229992[] = {a2_96477, x12_96510, Value((num(A3_96481) - t_96498))}; call(at19_96459, undefined, t229992, uint32_t(3)); }), dx_96502, n3_96504, dz_96503), ({ const Value t229993[] = {a2_96477, x12_96510, Value((num(A3_96481) - t_96498))}; call(at19_96459, undefined, t229993, uint32_t(3)); }), f16169(get(l_96465, NM(621), SITE(143678)), 0.92), Value(3.0)}; invoke(t229988, NM(1749), SITE(143679), t229989, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96485, db5_96486) > (-0.6))) {
{
Value wa_96511 = add(w_96466, Value((Jmax(0.3, (da_96485 + 0.8)) * 1.5))); Value wb_96512 = add(w_96466, Value((Jmax(0.3, (db5_96486 + 0.8)) * 1.5))); Value C7_96513 = f16167(({ const Value t229994[] = {get(({ const Value t229995 = c2_96464; ({ const Value t229996[] = {get(a2_96477, NM(103), SITE(143680)), get(l_96465, NM(493), SITE(143681)), ga_96483, Value((-1.0))}; invoke(t229995, NM(1787), SITE(143682), t229996, uint32_t(4)); }); }), NM(186), SITE(143683)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4328, undefined, t229994, uint32_t(3)); }), c2_96464);
(void)({ Value t229997 = add(o_96467, wa_96511); double t229998 = (num(ga_96483) - 0.8); Value t229999 = listed({add(o_96467, w_96466), A3_96481}); Value t230000 = add(o_96467, wb_96512); double t230001 = (num(gb_96484) - 0.8); Value t230002 = listed({add(o_96467, w_96466), B14_96482}); f16172(t229997, Value(t229998), t229999, t230000, Value(t230001), t230002, f16169(C7_96513, 0.94), 0.0, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ Value t230003 = add(o_96467, w_96466); Value t230004 = listed({Value((num(o_96467) - num(w_96466))), A3_96481}); Value t230005 = add(o_96467, w_96466); Value t230006 = listed({Value((num(o_96467) - num(w_96466))), B14_96482}); f16172(t230003, A3_96481, t230004, t230005, B14_96482, t230006, f16167(G.STONE7_4317, c2_96464), 0.0, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ double t230007 = (num(o_96467) - num(w_96466)); Value t230008 = listed({Value((num(o_96467) - num(wa_96511))), Value((num(ga_96483) - 0.8))}); double t230009 = (num(o_96467) - num(w_96466)); Value t230010 = listed({Value((num(o_96467) - num(wb_96512))), Value((num(gb_96484) - 0.8))}); f16172(Value(t230007), A3_96481, t230008, Value(t230009), B14_96482, t230010, f16169(C7_96513, 0.84), 0.0, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
}
}
}
if (truthy(({ const Value t230011 = fine2_96461; !truthy(t230011) ? t230011 : Value((Jmax(da_96485, db5_96486) > (-0.6))); }))) {
for (Walk t230012((less(w_96466, Value(4.0), 1) ? listed({Value(((-num(w_96466)) * 0.46)), Value((num(w_96466) * 0.46))}) : listed({Value(0.0)}))); t230012.next();) { Value m3_96514 = t230012.now();
for (Walk t230013(listed({Value((-0.72)), Value(0.72)})); t230013.next();) { Value e_96515 = t230013.now();
{
Value x_96516 = add(add(o_96467, m3_96514), e_96515);
(void)({ Value t230014 = add(x_96516, Value(0.07)); Value t230015 = add(A3_96481, Value(0.16)); Value t230016 = listed({Value((num(x_96516) - 0.07)), add(A3_96481, Value(0.16))}); Value t230017 = add(x_96516, Value(0.07)); Value t230018 = add(B14_96482, Value(0.16)); Value t230019 = listed({Value((num(x_96516) - 0.07)), add(B14_96482, Value(0.16))}); f16172(t230014, t230015, t230016, t230017, t230018, t230019, G.STEEL7_4316, MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
(void)({ Value t230020 = add(x_96516, Value(0.07)); Value t230021 = listed({add(x_96516, Value(0.07)), add(A3_96481, Value(0.16))}); Value t230022 = add(x_96516, Value(0.07)); Value t230023 = listed({add(x_96516, Value(0.07)), add(B14_96482, Value(0.16))}); f16172(t230020, A3_96481, t230021, t230022, B14_96482, t230023, f16169(G.STEEL7_4316, 0.7), MISSING, L5_96457, at19_96459, a2_96477, b_96478, o_96467); });
}
}
}
}
if (truthy(({ const Value t230025 = ({ const Value t230024 = get(l_96465, NM(345), SITE(143684)); !truthy(t230024) ? t230024 : fine2_96461; }); !truthy(t230025) ? t230025 : Value((Jmax(da_96485, db5_96486) > (-0.6))); }))) {
{
double x_96517 = ((num(o_96467) - num(w_96466)) + 0.5); double y_96518 = (truthy(get(l_96465, NM(258), SITE(143685))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96477, NM(103), SITE(143686)))), 50.0) == 0.0)) {
{
(void)({ const Value t230026 = c2_96464; ({ const Value t230027[] = {L5_96457, ({ Obj* t230028 = object(2); copyInto(t230028, a2_96477); t230028->put(NM(542), A3_96481); Value{t230028}; }), at19_96459, Value(x_96517), Value(0.24), Value(y_96518), Value(0.2), G.POLE2_4320, Value(0.01)}; invoke(t230026, NM(1097), SITE(143687), t230027, uint32_t(9)); }); });
(void)({ const Value t230029 = c2_96464; ({ const Value t230030[] = {L5_96457, ({ Obj* t230031 = object(2); copyInto(t230031, a2_96477); t230031->put(NM(542), A3_96481); Value{t230031}; }), at19_96459, Value((x_96517 + (num(w_96466) * 0.62))), Value((num(w_96466) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4320, Value((y_96518 - 0.5))}; invoke(t230029, NM(1097), SITE(143688), t230030, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96479), std::fabs(eb_96480)) < 76.0)) {
{
double ra_96520 = f16174(ea_96479); double rb_96521 = f16174(eb_96480);
if (((ra_96520 + rb_96521) > 0.0)) {
{
double low9_96523 = (truthy(get(l_96465, NM(258), SITE(143689))) ? 24.0 : 13.0); double ha_96524 = Jmax(low9_96523, (da_96485 + 6.0)); double hb_96525 = Jmax(low9_96523, (db5_96486 + 6.0)); Value R6_96526 = add(w_96466, Value(24.0)); Value C7_96527 = ({ const Value t230032 = c2_96464; ({ const Value t230033[] = {get(a2_96477, NM(103), SITE(143690))}; invoke(t230032, NM(1534), SITE(143691), t230033, uint32_t(1)); }); });
{ double j_96534 = 0.0;
for (; (j_96534 < 6.0); (j_96534 = (j_96534 + 1.0))) {
{
const Value t230035 = listOf(f16175(ra_96520, ga_96483, j_96534, ha_96524, o_96467, R6_96526)); Value x02_96535 = element(t230035, 0.0); Value y02_96536 = element(t230035, 1.0); const Value t230036 = listOf(f16175(ra_96520, ga_96483, (j_96534 + 1.0), ha_96524, o_96467, R6_96526)); Value x12_96537 = element(t230036, 0.0); Value y12_96538 = element(t230036, 1.0); const Value t230037 = listOf(f16175(rb_96521, gb_96484, j_96534, hb_96525, o_96467, R6_96526)); Value u0_96539 = element(t230037, 0.0); Value v0_96540 = element(t230037, 1.0); const Value t230038 = listOf(f16175(rb_96521, gb_96484, (j_96534 + 1.0), hb_96525, o_96467, R6_96526)); Value u1_96541 = element(t230038, 0.0); Value v1_96542 = element(t230038, 1.0);
(void)({ const Value t230039 = L5_96457; ({ const Value t230040[] = {({ const Value t230041[] = {a2_96477, x02_96535, y02_96536}; call(at19_96459, undefined, t230041, uint32_t(3)); }), ({ const Value t230042[] = {b_96478, u0_96539, v0_96540}; call(at19_96459, undefined, t230042, uint32_t(3)); }), ({ const Value t230043[] = {b_96478, u1_96541, v1_96542}; call(at19_96459, undefined, t230043, uint32_t(3)); }), ({ const Value t230044[] = {a2_96477, x12_96537, y12_96538}; call(at19_96459, undefined, t230044, uint32_t(3)); }), f16167(f16169(C7_96527, (0.8 + (0.1 * j_96534))), c2_96464), Value(4.0), listed({Value(Jmod(num(get(a2_96477, NM(103), SITE(143692))), 4000.0)), Value((num(y02_96536) * 3.0))}), listed({Value(Jmod(num(get(b_96478, NM(103), SITE(143693))), 4000.0)), Value((num(v0_96540) * 3.0))}), listed({Value(Jmod(num(get(b_96478, NM(103), SITE(143694))), 4000.0)), Value((num(v1_96542) * 3.0))}), listed({Value(Jmod(num(get(a2_96477, NM(103), SITE(143695))), 4000.0)), Value((num(y12_96538) * 3.0))})}; invoke(t230039, NM(1749), SITE(143696), t230040, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96461)) {
{
Value h4_96543 = Value(array());
{ Value X_96544 = get(element(P15_96458, 0.0), NM(103), SITE(143697));
for (; ({ Value t230047 = X_96544; less(t230047, add(get(element(P15_96458, (num(lengthOf(P15_96458, SITE(143698))) - 1.0)), NM(103), SITE(143699)), Value(0.1)), 2); }); (void)(X_96544 = ({ Value t230045 = X_96544; add(t230045, Value(G.PACE3_4326)); }))) {
(void)({ const Value t230048 = h4_96543; ({ const Value t230049[] = {({ const Value t230050 = self; ({ const Value t230051[] = {l_96465, X_96544}; invoke(t230050, NM(81), SITE(143700), t230051, uint32_t(2)); }); })}; invoke(t230048, NM(2), SITE(143701), t230049, uint32_t(1)); }); });
} }
(void)({ const Value t230052 = get(out10_96462, NM(663), SITE(143702)); ({ const Value t230053[] = {made(SHAPE(732), {TX(2392), get(element(P15_96458, 0.0), NM(103), SITE(143703)), Value(true), Value(true), made(SHAPE(2247), {Value(true), get(l_96465, NM(103), SITE(143704)), get(l_96465, NM(493), SITE(143705)), get(l_96465, NM(492), SITE(143706)), get(l_96465, NM(478), SITE(143707)), get(l_96465, NM(677), SITE(143708)), get(l_96465, NM(295), SITE(143709)), get(l_96465, NM(62), SITE(143710)), h4_96543})})}; invoke(t230052, NM(2), SITE(143711), t230053, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// frost 131495
Value f16167(Value q2_96471, Value c2_96464) { 
return ({ const Value t230054 = c2_96464; ({ const Value t230055[] = {q2_96471}; invoke(t230054, NM(584), SITE(143712), t230055, uint32_t(1)); }); });
}
// function 131495
Value w16170(const Call& c) { (void)c;   const double k_96474 = num(c.fn->held_()[0]);  Value v_96475 = c[0]; 
return Value((num(v_96475) * k_96474));
}
// sh4 131635
Value f16191(Value c3_96652, double k_96653) { 
return ({ const Value t230224 = c3_96652; ({ const Value t230225[] = {Value(function(w16192, "", 1, {Value(k_96653)}, 2))}; invoke(t230224, NM(16), SITE(143836), t230225, uint32_t(1)); }); });
}
// function 134113
Value w16365(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97701 = c.fn->held_()[0];  Value a2_97763 = c[0]; 
(void)({ const Value t232748 = K2_97701; ({ const Value t232749[] = {add(a2_97763, Value(4.0)), Value(3.8), ({ const Value t232750 = K2_97701; ({ const Value t232751[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232750, NM(1128), SITE(145062), t232751, uint32_t(1)); }); })}; invoke(t232748, NM(2939), SITE(145063), t232749, uint32_t(3)); }); });
(void)({ const Value t232752 = K2_97701; ({ const Value t232753[] = {Value((num(a2_97763) - 0.1)), add(a2_97763, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145064))}; invoke(t232752, NM(476), SITE(145065), t232753, uint32_t(7)); }); });
(void)({ const Value t232754 = K2_97701; ({ const Value t232755[] = {listed({add(a2_97763, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t232754, NM(1555), SITE(145066), t232755, uint32_t(3)); }); });
{ double i_97764 = 0.0;
for (; (i_97764 < 5.0); (i_97764 = (i_97764 + 1.0))) {
(void)({ const Value t232757 = K2_97701; ({ const Value t232758[] = {({ Value t232759 = add(a2_97763, Value(0.3)); add(t232759, Value((i_97764 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t232757, NM(1778), SITE(145067), t232758, uint32_t(4)); }); });
} }
(void)({ const Value t232760 = K2_97701; ({ const Value t232761[] = {add(a2_97763, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t232760, NM(1778), SITE(145068), t232761, uint32_t(4)); }); });
return undefined;
}
// build 134381
Value w16377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97843 = c[0]; Value X_97844 = c[1]; Value near15_97845 = c[2]; Value s2_97846 = c[3]; 
Value n3_97847 = get(K2_97843, NM(126), SITE(145223));
if ((less(s2_97846, Value(0.0), 0) && (equal(n3_97847, Value((-1.0))) || equal(n3_97847, Value(2.0))))) {
(void)({ const Value t233019 = get(G.SITES_4393, NM(90), SITE(145224)); ({ const Value t233020[] = {K2_97843, X_97844, near15_97845, s2_97846}; invoke(t233019, NM(717), SITE(145225), t233020, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233021[] = {K2_97843, X_97844, Value((num(near15_97845) * 0.7)), s2_97846, made(SHAPE(1767), {Value((less(n3_97847, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8044, undefined, t233021, uint32_t(5)); });
if (((Jmod(num(n3_97847), 2.0) == 0.0) && less(X_97844, Value(700.0), 0))) {
(void)({ const Value t233022 = K2_97843; ({ const Value t233023[] = {Value((num(X_97844) - 2.6)), Value(3.0)}; invoke(t233022, NM(3399), SITE(145226), t233023, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 134815
Value w16388(const Call& c) { (void)c;     Value q2_97884 = c[0]; 
return get(q2_97884, NM(750), SITE(145266));
}
// at19 136438
Value f16599(Value p_98973, Value o_98974, Value h4_98975, Value pt_98961) { 
return ({ const Value t234817[] = {p_98973, o_98974, Value((num(h4_98975) - num(get(p_98973, NM(542), SITE(146320)))))}; call(pt_98961, undefined, t234817, uint32_t(3)); });
}
Value w16599(const Call& c) { (void)c; const Value pt_98961 = c.fn->held_()[0]; return Value(f16599(c[0], c[1], c[2], pt_98961)); }
// km 136695
Value w16684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99337 = c[0]; Value out10_99338 = c[1]; Value i_99339 = c[2]; 
(void)({ const bool t235255 = true; set(i_99339, NM(1072), Value(t235255), SITE(146662)); t235255; });
Value c2_99340 = get(self, NM(186), SITE(146663)); double w_99341 = 96.0; double h4_99342 = 48.0;
(void)({ const double t235256 = w_99341; set(get(c2_99340, NM(1618), SITE(146664)), NM(29), Value(t235256), SITE(146665)); t235256; });
(void)({ const double t235257 = h4_99342; set(get(c2_99340, NM(1618), SITE(146666)), NM(42), Value(t235257), SITE(146667)); t235257; });
(void)({ const Value t235258 = TX(13880); set(c2_99340, NM(27), t235258, SITE(146668)); t235258; });
(void)({ const Value t235259 = c2_99340; ({ const Value t235260[] = {Value(0.0), Value(0.0), Value(w_99341), Value(h4_99342)}; invoke(t235259, NM(46), SITE(146669), t235260, uint32_t(4)); }); });
(void)({ const Value t235261 = TX(13881); set(c2_99340, NM(289), t235261, SITE(146670)); t235261; });
(void)({ const double t235262 = 3.0; set(c2_99340, NM(290), Value(t235262), SITE(146671)); t235262; });
(void)({ const Value t235263 = c2_99340; ({ const Value t235264[] = {Value(2.0), Value(2.0), Value((w_99341 - 4.0)), Value((h4_99342 - 4.0))}; invoke(t235263, NM(637), SITE(146672), t235264, uint32_t(4)); }); });
(void)({ const Value t235265 = TX(13882); set(c2_99340, NM(27), t235265, SITE(146673)); t235265; });
(void)({ const Value t235266 = TX(13883); set(c2_99340, NM(26), t235266, SITE(146674)); t235266; });
(void)({ const Value t235267 = TX(11); set(c2_99340, NM(31), t235267, SITE(146675)); t235267; });
(void)({ const Value t235268 = TX(2625); set(c2_99340, NM(1896), t235268, SITE(146676)); t235268; });
(void)({ const Value t235269 = c2_99340; ({ const Value t235270[] = {get(i_99339, NM(39), SITE(146677)), Value((w_99341 / 2.0)), Value(((h4_99342 / 2.0) + 2.0))}; invoke(t235269, NM(33), SITE(146678), t235270, uint32_t(3)); }); });
Value t_99343 = ({ const Value t235271 = get(self, NM(522), SITE(146679)); ({ const Value t235272[] = {Value(w_99341), Value(h4_99342)}; invoke(t235271, NM(1434), SITE(146680), t235272, uint32_t(2)); }); });
(void)({ const Value t235273 = get(self, NM(522), SITE(146681)); ({ const Value t235274[] = {t_99343, get(c2_99340, NM(1618), SITE(146682))}; invoke(t235273, NM(204), SITE(146683), t235274, uint32_t(2)); }); });
(void)({ const Value t235275 = made(SHAPE(2291), {t_99343, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16685, "free", 0, {t_99343, self}, 2))}); set(i_99339, NM(1820), t235275, SITE(146684)); t235275; });
Value p_99344 = ({ const Value t235276 = sc_99337; ({ const Value t235277[] = {Value((num(get(i_99339, NM(477), SITE(146685))) - 1.4)), out10_99338}; invoke(t235276, NM(178), SITE(146686), t235277, uint32_t(2)); }); });
(void)({ const Value t235278 = sc_99337; ({ const Value t235279[] = {i_99339, out10_99338, p_99344, Value((-7.15)), get(p_99344, NM(542), SITE(146687))}; invoke(t235278, NM(875), SITE(146688), t235279, uint32_t(5)); }); });
return undefined;
}
// read4 138136
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value what_99768 = c[0]; Value ground8_99769 = c[1]; 
Value H7_99770 = (truthy(ground8_99769) ? ({ Obj* t235975 = object(2); copyInto(t235975, ({ const Value t235976[] = {what_99768}; call(G.hintOf_4538, undefined, t235976, uint32_t(1)); })); t235975->put(NM(640), ground8_99769); Value{t235975}; }) : ({ const Value t235977[] = {what_99768}; call(G.hintOf_4538, undefined, t235977, uint32_t(1)); }));
return (truthy(get(H7_99770, NM(212), SITE(147333))) ? null : Value(function(w16776, "", 1, {H7_99770}, 2)));
}
// meet 138478
Value w16799(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8100;
}
// word3 138498
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99792 = c[0]; Value help_99793 = c[1]; Value bike3_99794 = c[2]; Value foot8_99795 = c[3]; 
Value b_99796 = ({ const Value t236006[] = {pos_99792}; call(G.beams2_4548, undefined, t236006, uint32_t(1)); });
if (less(pos_99792, Value(G.ASTRAY_4547), 1)) {
return listed({TX(13893), TX(5299)});
}
if (truthy(get(b_99796, NM(159), SITE(147368)))) {
return listed({glue({(equal(help_99793, Value(2.0)) ? glue({({ const Value t236007 = G.U_21; ({ const Value t236008[] = {TX(2638), pos_99792, Value(1.0)}; invoke(t236007, NM(103), SITE(147369), t236008, uint32_t(3)); }); }), TX(2639)}) : TX(13894)), TX(13895), (truthy(bike3_99794) ? TX(13896) : (truthy(foot8_99795) ? TX(13897) : TX(11810)))}), TX(5299)});
}
if (truthy(get(b_99796, NM(1613), SITE(147370)))) {
return null;
}
if (truthy(get(b_99796, NM(1893), SITE(147371)))) {
return listed({TX(13898), TX(2)});
}
return listed({(equal(help_99793, Value(2.0)) ? glue({TX(13899), ({ const Value t236009 = G.U_21; ({ const Value t236010[] = {TX(2638), Value((-num(pos_99792))), Value(1.0)}; invoke(t236009, NM(103), SITE(147372), t236010, uint32_t(3)); }); })}) : (equal(help_99793, Value(1.0)) ? TX(13900) : TX(13901))), TX(2)});
}
// outer 140706
Value w16881(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100073 = c[0]; 
return (equal(D11_100073, G.DALED_4696) ? ({ const Value t236697 = D11_100073; ({ const Value t236698[] = {Value(160.0)}; invoke(t236697, NM(229), SITE(147836), t236698, uint32_t(1)); }); }) : ({ const Value t236699 = D11_100073; ({ const Value t236700[] = {Value(95.0)}; invoke(t236699, NM(229), SITE(147837), t236700, uint32_t(1)); }); }));
}
// mild 140890
Value w16906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100137 = c[0]; Value d_100138 = c[1]; Value h4_100139 = c[2]; 
Value m3_100140 = get(get(self, NM(4), SITE(148053)), NM(482), SITE(148054)); double k_100141 = (1.0 - num(({ const Value t236938[] = {Value(({ double t236940 = ((num(get(m3_100140, NM(103), SITE(148055))) - 60.0) - num(X_100137)); Jmax(Jmax(t236940, (({ double t236939 = (num(X_100137) - num(get(m3_100140, NM(103), SITE(148056)))); (t236939 - num(get(m3_100140, NM(101), SITE(148057)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t236938, uint32_t(3)); })));
if ((k_100141 <= 0.0)) {
return h4_100139;
}
Value H7_100142 = ({ const Value t236941 = get(self, NM(4), SITE(148058)); ({ const Value t236942[] = {X_100137}; invoke(t236941, NM(42), SITE(148059), t236942, uint32_t(1)); }); });
if (truthy(({ Value t236944; t236944 = ({ const Value t236945 = get(get(self, NM(4), SITE(148060)), NM(1902), SITE(148061)); if (t236945.none()) goto L236943; get(t236945, NM(565), SITE(148062)); }); L236943: t236944; }))) {
return ({ const Value t236946[] = {h4_100139, Value((num(H7_100142) - 0.5)), Value((k_100141 * (1.0 - num(({ const Value t236947[] = {d_100138, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t236947, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t236946, uint32_t(3)); });
}
double r4_100143 = ({ double t236948 = (Jmax(0.0, (num(d_100138) - 14.0)) * 0.045); (t236948 + (Jmax(0.0, (num(d_100138) - 130.0)) * 0.22)); });
return ({ const Value t236949[] = {h4_100139, ({ const Value t236950[] = {h4_100139, Value(((num(H7_100142) - r4_100143) - 0.06)), add(H7_100142, Value(r4_100143))}; call(G.clamp4_264, undefined, t236950, uint32_t(3)); }), Value(k_100141)}; call(G.mix3_265, undefined, t236949, uint32_t(3)); });
}
// once 141209
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100397 = c[0]; Value side8_100398 = c[1]; Value j_100399 = c[2]; Value p_100400 = c[3]; Value o_100401 = c[4]; Value z_100402 = c[5]; 
if (!truthy(q2_100397)) {
return ({ const Value t237475 = self; ({ const Value t237476[] = {p_100400, side8_100398, o_100401, z_100402}; invoke(t237475, NM(989), SITE(148455), t237476, uint32_t(4)); }); });
}
if (truthy(({ const Value t237477 = get(q2_100397, NM(319), SITE(148456)); !truthy(t237477) ? t237477 : Value(less(j_100399, get(q2_100397, NM(57), SITE(148457)), 3)); }))) {
return ({ const Value t237478 = self; ({ const Value t237479[] = {q2_100397, side8_100398, j_100399}; invoke(t237478, NM(3476), SITE(148458), t237479, uint32_t(3)); }); });
}
double n3_100403 = (less(side8_100398, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100397, NM(549), SITE(148459)), n3_100403), j_100399), o_100401)) {
return element(element(get(q2_100397, NM(186), SITE(148460)), n3_100403), j_100399);
}
Value h4_100404 = ({ const Value t237480 = self; ({ const Value t237481[] = {p_100400, side8_100398, o_100401, z_100402}; invoke(t237480, NM(989), SITE(148461), t237481, uint32_t(4)); }); });
(void)({ const Value t237482 = o_100401; put(element(get(q2_100397, NM(549), SITE(148462)), n3_100403), j_100399, t237482); t237482; });
return ({ const Value t237483 = h4_100404; put(element(get(q2_100397, NM(186), SITE(148463)), n3_100403), j_100399, t237483); t237483; });
}
// function 141723
Value w17026(const Call& c) { (void)c;   const Value sh4_100899 = c.fn->held_()[0];  Value v_100902 = c[0]; 
return Value((num(v_100902) * num(sh4_100899)));
}
// function 141755
Value w17038(const Call& c) { (void)c;   const Value X2_100925 = c.fn->held_()[0]; const Value r4_100926 = c.fn->held_()[1];  Value q2_100930 = c[0]; 
return Value(({ double t238589 = std::fabs((num(X2_100925) - num(get(q2_100930, NM(103), SITE(149429))))); less(Value(t238589), add(Value(60.0), r4_100926), 0); }));
}
// function 142107
Value w17112(const Call& c) { (void)c;   const Value s2_101242 = c.fn->held_()[0]; const Value f3_101244 = c.fn->held_()[1];  Value o_101247 = c[0]; 
return Value(((equal(get(o_101247, NM(83), SITE(149979)), TX(61)) && less(get(o_101247, NM(103), SITE(149980)), Value((Jmax(num(s2_101242), num(f3_101244)) + 6.0)), 0)) && less(get(o_101247, NM(101), SITE(149981)), Value((Jmin(num(s2_101242), num(f3_101244)) - 6.0)), 1)));
}
// function 142299
Value w17146(const Call& c) { (void)c;   const double X_101481 = num(c.fn->held_()[0]);  Value q3_101505 = c[0]; 
return Value(((X_101481 > (num(get(q3_101505, NM(103), SITE(150282))) - 14.0)) && less(Value(X_101481), add(get(q3_101505, NM(101), SITE(150283)), Value(14.0)), 0)));
}
// run9 142834
double f17205(double d_101930) { 
return (1.0 + (d_101930 * 1.5));
}
// cut3 143532
Value f17273(Value e_102379, Value yaw_102342) { Globals& G = *now_; 
return listed({({ const Value t241779[] = {Value((num(yaw_102342) - num(get(e_102379, NM(60), SITE(152716)))))}; call(G.wrap_4723, undefined, t241779, uint32_t(1)); }), Value(0.0), Value(({ Value t241780 = get(e_102379, NM(586), SITE(152717)); (num(t241780) / num(get(e_102379, NM(997), SITE(152718)))); })), Value(({ Value t241781 = get(e_102379, NM(586), SITE(152719)); (num(t241781) / num(get(e_102379, NM(3518), SITE(152720)))); }))});
}
// empty 145351
Value w17403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242565(get(self, NM(3552), SITE(153203))); t242565.next();) { Value q2_102868 = t242565.now();
(void)({ const Value t242566 = self; ({ Arr* t242567 = array(1); spread(t242567, q2_102868); const Value t242567r = invoke(t242566, NM(1173), SITE(153204), t242567->a, uint32_t(t242567->n)); keep(t242567); t242567r; }); });
}
(void)({ const double t242568 = 0.0; set(get(self, NM(3552), SITE(153205)), NM(82), Value(t242568), SITE(153206)); t242568; });
return undefined;
}
// function 145876
Value w17453(const Call& c) { (void)c;   const double way4_103015 = num(c.fn->held_()[0]); const Value chute2_103011 = c.fn->held_()[1]; const double v0_103014 = num(c.fn->held_()[2]);  Value v_103016 = c[0]; 
return Value(({ double t243166 = (less(v_103016, Value(30.0), 0) ? ((num(v_103016) * num(v_103016)) / 24.0) : 0.0); Jmax(t243166, (way4_103015 * (truthy(({ const Value t243165 = chute2_103011; !truthy(t243165) ? t243165 : Value(less(v_103016, Value(v0_103014), 0)); })) ? (num(v_103016) / v0_103014) : (((num(v_103016) * num(v_103016)) / v0_103014) / v0_103014)))); }));
}
// clamp14 147238
Value w17564(const Call& c) { (void)c;     Value x_103769 = c[0]; Value t244921 = c[1]; if (t244921.undef()) t244921 = Value(0.0); Value a2_103770 = t244921; Value t244922 = c[2]; if (t244922.undef()) t244922 = Value(1.0); Value b_103771 = t244922; 
return (less(x_103769, a2_103770, 0) ? a2_103770 : (less(x_103769, b_103771, 1) ? b_103771 : x_103769));
}
// function 147925
Value w17618(const Call& c) { (void)c;   const double day17_104069 = num(c.fn->held_()[0]);  Value v_104080 = c[0]; 
return Value((num(v_104080) * day17_104069));
}
// now4 148984
Value f17700(Value i_104539, Value gl_104422, Value lit8_104461) { 
return ({ const Value t247342 = gl_104422; ({ const Value t247343[] = {TX(3274), (truthy(({ const Value t247349 = get(i_104539, NM(66), SITE(157499)); !truthy(t247349) ? t247349 : Value(less(element(get(i_104539, NM(66), SITE(157500)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247347 = listed({Value(({ Value t247344 = element(lit8_104461, 0.0); (num(t247344) / Jmax(0.04, num(element(get(i_104539, NM(66), SITE(157495)), 0.0)))); })), Value(({ Value t247345 = element(lit8_104461, 1.0); (num(t247345) / Jmax(0.04, num(element(get(i_104539, NM(66), SITE(157496)), 1.0)))); })), Value(({ Value t247346 = element(lit8_104461, 2.0); (num(t247346) / Jmax(0.04, num(element(get(i_104539, NM(66), SITE(157497)), 2.0)))); }))}); ({ const Value t247348[] = {Value(function(w17701, "", 1, {}, 2))}; invoke(t247347, NM(16), SITE(157498), t247348, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247342, NM(76), SITE(157501), t247343, uint32_t(2)); }); });
}
// function 149051
Value w17712(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104417 = c.fn->held_()[0]; const Value lit8_104461 = c.fn->held_()[1];   
return f4344(self, st6_104417, lit8_104461);
}
// pose3 151214
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     Value o_105799 = c[0]; Value hip_105800 = c[1]; Value lean6_105801 = c[2]; Value nod_105802 = c[3]; Value l_105803 = c[4]; Value r4_105804 = c[5]; 
(void)({ const Value t250096 = hip_105800; put(o_105799, Value(0.0), t250096); t250096; });
(void)({ const double t250097 = (num(lean6_105801) * G.D6_5009); put(o_105799, Value(1.0), Value(t250097)); t250097; });
(void)({ const double t250098 = (num(nod_105802) * G.D6_5009); put(o_105799, Value(2.0), Value(t250098)); t250098; });
(void)({ const double t250099 = 0.0; put(o_105799, Value(3.0), Value(t250099)); t250099; });
(void)({ const double t250100 = G.AN_5028; put(o_105799, Value(4.0), Value(t250100)); t250100; });
(void)({ const double t250101 = 0.0; put(o_105799, Value(5.0), Value(t250101)); t250101; });
(void)({ const double t250102 = 0.0; put(o_105799, Value(6.0), Value(t250102)); t250102; });
(void)({ const double t250103 = G.AN_5028; put(o_105799, Value(7.0), Value(t250103)); t250103; });
(void)({ const double t250104 = 0.0; put(o_105799, Value(8.0), Value(t250104)); t250104; });
(void)({ const Value t250105[] = {o_105799, Value(0.0), l_105803}; call(G.hand_5049, undefined, t250105, uint32_t(3)); });
(void)({ const Value t250106[] = {o_105799, Value(1.0), r4_105804}; call(G.hand_5049, undefined, t250106, uint32_t(3)); });
return undefined;
}
// shrug 151253
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value o_105820 = c[0]; Value u_105821 = c[1]; 
double s2_105822 = ({ Value t250148 = ({ const Value t250146[] = {Value((num(u_105821) * 4.0))}; call(G.ease10_5015, undefined, t250146, uint32_t(1)); }); (num(t250148) * (1.0 - num(({ const Value t250147[] = {Value(((num(u_105821) * 4.0) - 4.4))}; call(G.ease10_5015, undefined, t250147, uint32_t(1)); })))); });
(void)({ const Value t250149[] = {o_105820, Value(G.STAND2_5032), Value((-2.0)), Value((6.0 - (10.0 * s2_105822))), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250149, uint32_t(6)); });
{ double h4_105823 = 9.0;
for (; (h4_105823 < 13.0); (void)(h4_105823 = (h4_105823 + 2.0))) {
{
(void)({ double t250153 = h4_105823; ({ const Value t250152 = ({ const Value t250151[] = {element(o_105820, h4_105823), element(get(G.SPOTS_5046, NM(143), SITE(159921)), 0.0), Value(s2_105822)}; call(G.mix12_5014, undefined, t250151, uint32_t(3)); }); put(o_105820, Value(t250153), t250152); t250152; }); });
(void)({ double t250156 = (h4_105823 + 1.0); ({ const Value t250155 = ({ const Value t250154[] = {element(o_105820, (h4_105823 + 1.0)), Value((num(element(get(G.SPOTS_5046, NM(143), SITE(159922)), 1.0)) - 0.06)), Value(s2_105822)}; call(G.mix12_5014, undefined, t250154, uint32_t(3)); }); put(o_105820, Value(t250156), t250155); t250155; }); });
}
} }
(void)({ const double t250157 = (1.0 + s2_105822); put(o_105820, Value(13.0), Value(t250157)); t250157; });
return undefined;
}
// flames 153707
Value w18055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106851 = c[0]; Value v_106852 = c[1]; 
(void)({ Value t253514 = ({ const Value t253507 = v_106852; ({ const Value t253508[] = {({ Value t253509 = get(self, NM(321), SITE(162681)); add(t253509, get(get(self, NM(186), SITE(162682)), NM(2133), SITE(162683))); })}; invoke(t253507, NM(477), SITE(162684), t253508, uint32_t(1)); }); }); double t253515 = ({ Value t253512 = get(v_106852, NM(8), SITE(162685)); (num(t253512) - ({ double t253511 = ({ double t253510 = (truthy(get(self, NM(2194), SITE(162688))) ? (0.55 - (0.3 * num(get(get(self, NM(2194), SITE(162686)), NM(2909), SITE(162687))))) : 0.62); (t253510 * num(get(get(self, NM(3447), SITE(162689)), NM(227), SITE(162690)))); }); (t253511 * num(get(v_106852, NM(152), SITE(162691)))); })); }); Value t253516 = get(v_106852, NM(152), SITE(162692)); Value t253517 = get(self, NM(1318), SITE(162693)); Value t253518 = get(self, NM(502), SITE(162694)); double t253519 = (num(get(self, NM(578), SITE(162695))) * 0.35); f4785(x_106851, t253514, t253515, t253516, t253517, t253518, t253519, 1.0, ({ const Value t253513 = get(self, NM(296), SITE(162696)); truthy(t253513) ? t253513 : Value(0.0); })); });
return undefined;
}
// function 153838
Value w18070(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_106899 = c.fn->held_()[0];  Value i_106903 = c[0]; 
return Value(((num(({ const Value t253723[] = {add(Value((num(n3_106899) * 7.0)), i_106903)}; call(G.rand_5092, undefined, t253723, uint32_t(1)); })) * 2.0) - 1.0));
}
// labels 156067
Value w18291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108013 = get(({ Value t257026 = get(get(self, NM(3849), SITE(166183)), NM(1508), SITE(166184)); element(t257026, get(self, NM(495), SITE(166185))); }), NM(1266), SITE(166186)); Value t_108014 = get(self, NM(174), SITE(166187)); Value o_108015 = Value(function(w18292, "o", 2, {self}, 2)); Value car3_108016 = ({ const Value t257027 = self; invoke(t257027, NM(1137), SITE(166188), nullptr, uint32_t(0)); });
(void)({ const Value t257028[] = {TX(5225), ({ const Value t257029 = G.U_21; ({ const Value t257030[] = {TX(5225), Value(({ Value t257031 = get(s2_108013, NM(2054), SITE(166189)); (num(t257031) * num(get(t_108014, NM(2054), SITE(166190)))); })), Value(2.0)}; invoke(t257029, NM(103), SITE(166191), t257030, uint32_t(3)); }); })}; call(o_108015, undefined, t257028, uint32_t(2)); });
(void)({ const Value t257032[] = {TX(4819), (truthy(get(t_108014, NM(2288), SITE(166193))) ? glue({TX(2972), Value(Jround((num(get(t_108014, NM(2288), SITE(166192))) * 100.0))), TX(5111)}) : TX(305))}; call(o_108015, undefined, t257032, uint32_t(2)); });
(void)({ const Value t257033[] = {TX(14174), glue({({ const Value t257035 = Value(Jround(({ Value t257034 = get(s2_108013, NM(2005), SITE(166194)); (num(t257034) * num(get(t_108014, NM(2006), SITE(166195)))); }))); ({ const Value t257036[] = {TX(14258)}; invoke(t257035, NM(1576), SITE(166196), t257036, uint32_t(1)); }); }), TX(2828)})}; call(o_108015, undefined, t257033, uint32_t(2)); });
(void)({ const Value t257037[] = {TX(54), ({ const Value t257038 = G.U_21; ({ const Value t257039[] = {TX(5322), get(t_108014, NM(710), SITE(166197)), Value(1.0)}; invoke(t257038, NM(103), SITE(166198), t257039, uint32_t(3)); }); })}; call(o_108015, undefined, t257037, uint32_t(2)); });
(void)({ const Value t257040[] = {TX(4834), glue({Value(Jround((num(({ const Value t257041 = get(t_108014, NM(62), SITE(166199)); !t257041.none() ? t257041 : Value(1.0); })) * 100.0))), TX(5111)})}; call(o_108015, undefined, t257040, uint32_t(2)); });
(void)({ const Value t257042[] = {TX(2350), glue({({ const Value t257046 = Value((Jround((num(({ Value t257045 = get(s2_108013, NM(2024), SITE(166200)); add(t257045, Value(({ Value t257044 = get(t_108014, NM(2551), SITE(166201)); (num(t257044) * ({ Value t257043 = get(s2_108013, NM(2005), SITE(166202)); (num(t257043) - num(get(s2_108013, NM(2024), SITE(166203)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t257047[] = {TX(14258)}; invoke(t257046, NM(1576), SITE(166204), t257047, uint32_t(1)); }); }), TX(2828)})}; call(o_108015, undefined, t257042, uint32_t(2)); });
(void)({ const Value t257048[] = {TX(4835), glue({TX(5530), ({ const Value t257049 = get(t_108014, NM(2364), SITE(166205)); ({ const Value t257050[] = {Value(2.0)}; invoke(t257049, NM(437), SITE(166206), t257050, uint32_t(1)); }); })})}; call(o_108015, undefined, t257048, uint32_t(2)); });
(void)({ const Value t257051 = get(car3_108016, NM(2025), SITE(166207)); ({ const Value t257052[] = {Value(function(w18293, "", 2, {o_108015, s2_108013}, 2))}; invoke(t257051, NM(21), SITE(166208), t257052, uint32_t(1)); }); });
double p_108017 = (({ Value t257053 = (equal(get(s2_108013, NM(2058), SITE(166210)), TX(1326)) ? Value(1.0) : get(t_108014, NM(2054), SITE(166209))); (num(t257053) * (1.0 + (0.55 * num(get(t_108014, NM(2288), SITE(166211)))))); }) - 1.12); double rev_108018 = (num(get(t_108014, NM(2006), SITE(166212))) - 1.025); double sec7_108019 = Jmax(0.0, ((p_108017 > 0.0) ? ((1.3 * Jpow((p_108017 / 0.1), 1.65)) + (p_108017 * 24.0)) : 0.0)); double rr2_108020 = ((rev_108018 > 0.0) ? (2.4 * Jpow((rev_108018 / 0.045), 2.1)) : 0.0); Value hard_108021 = ({ const Value t257054 = get(self, NM(3849), SITE(166213)); invoke(t257054, NM(3877), SITE(166214), nullptr, uint32_t(0)); }); double worst_108022 = ((sec7_108019 + rr2_108020) * num(hard_108021));
(void)({ Value t257058 = ({ const Value t257055 = get(self, NM(476), SITE(166215)); ({ const Value t257056[] = {TX(14266)}; invoke(t257055, NM(2574), SITE(166216), t257056, uint32_t(1)); }); }); ({ const Value t257057 = (!truthy(hard_108021) ? TX(14259) : ((worst_108022 < 0.5) ? TX(14260) : glue({TX(14157), ((worst_108022 < 4.0) ? TX(14261) : ((worst_108022 < 11.0) ? TX(14262) : TX(14263))), TX(14264), Value(Jmax(1.0, Jround((100.0 / worst_108022)))), TX(14265)}))); set(t257058, NM(108), t257057, SITE(166217)); t257057; }); });
return undefined;
}
// tail3 156359
Value w18321(const Call& c) { Globals& G = *now_; (void)c;     Value o_108093 = c[0]; Value foe_108094 = c[1]; 
return Value((!equal(foe_108094, G.WALL6_5195) && ({ double t257180 = ({ Value t257178 = get(o_108093, NM(103), SITE(166303)); (num(t257178) - num(get(foe_108094, NM(103), SITE(166304)))); }); (t257180 > (0.35 * num(({ Value t257179 = get(o_108093, NM(85), SITE(166305)); add(t257179, get(foe_108094, NM(85), SITE(166306))); })))); })));
}
// carries2 156976
Value w18357(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108238 = c[0]; Value mu_108239 = c[1]; Value t257680 = c[2]; if (t257680.undef()) t257680 = Value(0.0); Value c2_108240 = t257680; Value t257681 = c[3]; if (t257681.undef()) t257681 = Value(0.82); Value share9_108241 = t257681; 
double A3_108242 = ({ double t257682 = (num(share9_108241) * num(mu_108239)); (t257682 * G.G19_5222); }); double d_108243 = (std::fabs(num(curve9_108238)) - (A3_108242 * num(c2_108240)));
return Value((((d_108243 * 1000000.0) < A3_108242) ? 1000.0 : std::sqrt((A3_108242 / d_108243))));
}
// function 157995
Value w18442(const Call& c) { (void)c;   const Value L5_108707 = c.fn->held_()[0];  Value q2_108712 = c[0]; 
return Value(({ Value t258945 = get(q2_108712, NM(1283), SITE(168002)); equal(t258945, Value((1.0 - num(get(L5_108707, NM(1283), SITE(168003)))))); }));
}
// headStart 158053
Value w18447(const Call& c) { (void)c;     Value host5_108720 = c[0]; Value guest_108721 = c[1]; 
return ((less(host5_108720, Value(0.0), 1) && less(guest_108721, Value(0.0), 1)) ? ({ const Value t258966 = listed({Value(Jmax(0.0, (num(guest_108721) - num(host5_108720)))), Value(Jmax(0.0, (num(host5_108720) - num(guest_108721))))}); ({ const Value t258967[] = {Value(function(w18448, "", 1, {}, 2))}; invoke(t258966, NM(16), SITE(168042), t258967, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// at16 159468
Value w18596(const Call& c) { (void)c;     Value e_109193 = c[0]; Value r4_109194 = restArgs(c, 1); 
return Value((truthy(({ const Value t260932 = r4_109194; ({ const Value t260933[] = {get(e_109193, NM(650), SITE(170110))}; invoke(t260932, NM(443), SITE(170111), t260933, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 159478
Value w18603(const Call& c) { (void)c;     Value e_109206 = c[0]; 
return Value(({ double t260967 = (({ double t260966 = ({ Value t260963 = ({ const Value t260959 = e_109206; ({ const Value t260960[] = {TX(2054), TX(179), TX(496)}; invoke(t260959, NM(81), SITE(170127), t260960, uint32_t(3)); }); }); (num(t260963) * num(({ const Value t260961 = e_109206; ({ const Value t260962[] = {Value((-4.0)), Value(2.0)}; invoke(t260961, NM(651), SITE(170128), t260962, uint32_t(2)); }); }))); }); (t260966 * num(add(({ const Value t260964 = e_109206; ({ const Value t260965[] = {Value(60.0), Value(200.0)}; invoke(t260964, NM(678), SITE(170129), t260965, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t260967 * double(less(get(e_109206, NM(140), SITE(170130)), Value(2000.0), 0))); }));
}
// function 159501
Value w18626(const Call& c) { (void)c;     Value e_109229 = c[0]; 
return Value(({ double t261175 = ({ double t261174 = ({ Value t261171 = ({ const Value t261167 = e_109229; ({ const Value t261168[] = {TX(2054)}; invoke(t261167, NM(81), SITE(170231), t261168, uint32_t(1)); }); }); (num(t261171) * num(({ const Value t261169 = e_109229; ({ const Value t261170[] = {Value(0.0), Value(5.0)}; invoke(t261169, NM(651), SITE(170232), t261170, uint32_t(2)); }); }))); }); (t261174 * (0.35 + (0.4 * num(({ const Value t261172 = e_109229; ({ const Value t261173[] = {Value(255.0), Value(310.0)}; invoke(t261172, NM(678), SITE(170233), t261173, uint32_t(2)); }); }))))); }); (t261175 * double(less(get(e_109229, NM(140), SITE(170234)), Value(1700.0), 0))); }));
}
// function 159506
Value w18631(const Call& c) { (void)c;     Value e_109234 = c[0]; 
return Value((({ double t261217 = ({ double t261214 = ({ bool t261213 = (less(get(e_109234, NM(140), SITE(170251)), Value(1400.0), 1) && less(get(e_109234, NM(140), SITE(170252)), Value(2350.0), 0)); (double(t261213) * num(({ const Value t261211 = e_109234; ({ const Value t261212[] = {TX(14435)}; invoke(t261211, NM(81), SITE(170253), t261212, uint32_t(1)); }); }))); }); (t261214 * num(get(e_109234, NM(4061), SITE(170254)))); }); (t261217 * num(({ const Value t261215 = e_109234; ({ const Value t261216[] = {Value(85.0), Value(150.0)}; invoke(t261215, NM(678), SITE(170255), t261216, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159529
Value w18651(const Call& c) { Globals& G = *now_; (void)c;     Value e_109254 = c[0]; 
return Value(({ double t261370 = ({ double t261368 = ({ Value t261365 = ({ const Value t261361 = e_109254; ({ const Value t261362[] = {TX(14442)}; invoke(t261361, NM(81), SITE(170327), t261362, uint32_t(1)); }); }); (num(t261365) * num(({ Value t261364 = ({ Value t261363 = get(e_109254, NM(607), SITE(170328)); add(t261363, Value((0.7 * num(get(e_109254, NM(426), SITE(170329)))))); }); add(t261364, Value((0.15 * num(get(e_109254, NM(576), SITE(170330)))))); }))); }); (t261368 * num(({ const Value t261366 = e_109254; ({ const Value t261367[] = {Value(62.0), Value(270.0)}; invoke(t261366, NM(678), SITE(170331), t261367, uint32_t(2)); }); }))); }); (t261370 * num(({ const Value t261369[] = {get(e_109254, NM(490), SITE(170332)), Value(16.0), Value(21.0)}; call(G.up3_5320, undefined, t261369, uint32_t(3)); }))); }));
}
// function 159553
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109277 = c[0]; 
return Value(({ Value t261516 = ({ const Value t261514[] = {e_109277, TX(622), TX(2100), TX(14449), TX(13070)}; call(G.at16_5322, undefined, t261514, uint32_t(5)); }); (num(t261516) * num(({ Value t261515 = get(e_109277, NM(607), SITE(170397)); add(t261515, Value((0.3 * num(get(e_109277, NM(426), SITE(170398)))))); }))); }));
}
// function 159636
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109354 = c[0]; 
return Value((({ Value t262102 = ({ const Value t262098[] = {e_109354, TX(601), TX(546), TX(547), TX(11731)}; call(G.at16_5322, undefined, t262098, uint32_t(5)); }); (num(t262102) * num(({ Value t262101 = ({ Value t262099 = get(e_109354, NM(576), SITE(170656)); add(t262099, get(e_109354, NM(426), SITE(170657))); }); add(t262101, Value(({ double t262100 = (0.3 * num(get(e_109354, NM(607), SITE(170658)))); (t262100 * ((less(get(e_109354, NM(488), SITE(170659)), Value(5.0), 1) && less(get(e_109354, NM(488), SITE(170660)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 159656
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109373 = c[0]; 
return Value(({ double t262248 = ({ Value t262245 = ({ const Value t262242 = e_109373; ({ const Value t262243[] = {TX(628), TX(3652)}; invoke(t262242, NM(81), SITE(170728), t262243, uint32_t(2)); }); }); (num(t262245) * num(({ const Value t262244[] = {e_109373, Value(18.6), Value(21.0)}; call(G.hours_5323, undefined, t262244, uint32_t(3)); }))); }); (t262248 * num(({ const Value t262246 = e_109373; ({ const Value t262247[] = {Value(186.0), Value(236.0)}; invoke(t262246, NM(678), SITE(170729), t262247, uint32_t(2)); }); }))); }));
}
// function 159670
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109389 = c[0]; 
return Value(({ double t262330 = ({ double t262328 = ({ Value t262326 = ({ const Value t262323[] = {e_109389, TX(2074), TX(12377), TX(14481)}; call(G.at16_5322, undefined, t262323, uint32_t(4)); }); (num(t262326) * num(({ const Value t262324 = e_109389; ({ const Value t262325[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t262324, NM(678), SITE(170772), t262325, uint32_t(3)); }); }))); }); (t262328 * num(({ Value t262327 = get(e_109389, NM(607), SITE(170773)); add(t262327, Value((0.5 * num(get(e_109389, NM(426), SITE(170774)))))); }))); }); (t262330 * num(({ const Value t262329[] = {get(e_109389, NM(490), SITE(170775)), Value(14.0), Value(18.0)}; call(G.up3_5320, undefined, t262329, uint32_t(3)); }))); }));
}
// function 159788
Value w18843(const Call& c) { (void)c;     Value e_109454 = c[0]; 
return Value((({ double t262560 = ({ Value t262557 = ({ const Value t262554 = e_109454; ({ const Value t262555[] = {TX(2054), TX(179)}; invoke(t262554, NM(81), SITE(170877), t262555, uint32_t(2)); }); }); (num(t262557) * num(({ Value t262556 = get(e_109454, NM(607), SITE(170878)); add(t262556, get(e_109454, NM(426), SITE(170879))); }))); }); (t262560 * num(({ const Value t262558 = e_109454; ({ const Value t262559[] = {Value(120.0), Value(235.0)}; invoke(t262558, NM(678), SITE(170880), t262559, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159790
Value w18845(const Call& c) { (void)c;     Value e_109456 = c[0]; 
return Value((({ double t262575 = ({ double t262572 = ({ bool t262569 = less(get(e_109456, NM(140), SITE(170886)), Value(1500.0), 1); (double(t262569) * num(({ const Value t262567 = e_109456; ({ const Value t262568[] = {TX(14435)}; invoke(t262567, NM(81), SITE(170887), t262568, uint32_t(1)); }); }))); }); (t262572 * num(({ const Value t262570 = e_109456; ({ const Value t262571[] = {Value(4.0), Value(12.0)}; invoke(t262570, NM(651), SITE(170888), t262571, uint32_t(2)); }); }))); }); (t262575 * num(({ const Value t262573 = e_109456; ({ const Value t262574[] = {Value(118.0), Value(272.0)}; invoke(t262573, NM(678), SITE(170889), t262574, uint32_t(2)); }); }))); }) * 1.5));
}
// function 161039
Value w19101(const Call& c) { (void)c;   const Value g_110091 = c.fn->held_()[0]; const Value s2_110090 = c.fn->held_()[1];   
{ try {
(void)({ const Value t265396 = g_110091; invoke(t265396, NM(3881), SITE(173210), nullptr, uint32_t(0)); });
(void)({ const Value t265397 = s2_110090; invoke(t265397, NM(3881), SITE(173211), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265395) { (void)t265395; 
} }
return undefined;
}
// dim15 161103
Value f19109(Value v2_110122) { 
return ({ Value t265486; t265486 = ({ const Value t265487 = get(v2_110122, NM(296), SITE(173308)); if (t265487.none()) goto L265485; ({ const Value t265488[] = {TX(252)}; invoke(t265487, NM(202), SITE(173309), t265488, uint32_t(1)); }); }); L265485: t265486; });
}
// side8 161858
Value f19185(Value n4_110456, Value p_110457, Value c2_110441) { 
if (!truthy(get(c2_110441, NM(4051), SITE(174402)))) {
return n4_110456;
}
Value s2_110458 = ({ const Value t266600 = c2_110441; invoke(t266600, NM(4051), SITE(174403), nullptr, uint32_t(0)); });
(void)({ const Value t266601 = p_110457; set(get(s2_110458, NM(971), SITE(174404)), NM(114), t266601, SITE(174405)); t266601; });
(void)({ const Value t266602 = n4_110456; ({ const Value t266603[] = {s2_110458}; invoke(t266602, NM(4033), SITE(174406), t266603, uint32_t(1)); }); });
return s2_110458;
}
// R6 162847
double f19334(Box* s2_110909) { 
return (num((s2_110909->v = Value(Jmod((num(s2_110909->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// lanes 163693
Value w19397(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165021
Value w19553(const Call& c) { (void)c;     Value p_112125 = c[0]; Value q2_112126 = c[1]; 
return Value(({ Value t271040 = get(p_112125, NM(103), SITE(178221)); (num(t271040) - num(get(q2_112126, NM(103), SITE(178222)))); }));
}
// fresh 166438
Value w19656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272881 = Value(object()); set(self, NM(2237), t272881, SITE(179949)); t272881; });
return undefined;
}
// car 167546
Value w19754(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113047 = c.fn->held_()[0]; const Value w_113045 = c.fn->held_()[1]; const Value H7_113057 = c.fn->held_()[2];  Value c2_113130 = c[0]; Value px3_113131 = c[1]; Value py2_113132 = c[2]; Value k_113133 = c[3]; Value pitch_113134 = c[4]; Value now4_113135 = c[5]; 
double half6_113136 = (({ Value t275149 = get(element(G.ART2_708, i_113047), NM(166), SITE(182784)); (num(t275149) - num(get(element(G.ART2_708, i_113047), NM(394), SITE(182785)))); }) / 2.0); Value sc_113137 = get(self, NM(2201), SITE(182786));
(void)({ const Value t275150 = c2_113130; invoke(t275150, NM(35), SITE(182787), nullptr, uint32_t(0)); });
(void)({ const Value t275151 = c2_113130; ({ const Value t275152[] = {px3_113131, py2_113132}; invoke(t275151, NM(187), SITE(182788), t275152, uint32_t(2)); }); });
(void)({ const Value t275153 = c2_113130; ({ const Value t275154[] = {Value((-num(pitch_113134)))}; invoke(t275153, NM(279), SITE(182789), t275154, uint32_t(1)); }); });
(void)({ const Value t275155 = c2_113130; ({ const Value t275156[] = {Value((-num(px3_113131))), Value((-num(py2_113132)))}; invoke(t275155, NM(187), SITE(182790), t275156, uint32_t(2)); }); });
Value o2_113138 = made(SHAPE(2496), {Value(function(w19755, "X", 1, {px3_113131, Value(half6_113136), k_113133, self}, 2)), py2_113132, k_113133, w_113045, H7_113057});
Value mo_113139 = get(self, NM(1452), SITE(182791)); Value A3_113140 = element(G.ART2_708, i_113047);
if (truthy(get(mo_113139, NM(220), SITE(182792)))) {
(void)({ const Value t275157 = mo_113139; ({ const Value t275158[] = {c2_113130, px3_113131, py2_113132, k_113133, lengthOf(A3_113140, SITE(182793)), ({ const Value t275159 = self; invoke(t275159, NM(572), SITE(182794), nullptr, uint32_t(0)); })}; invoke(t275157, NM(394), SITE(182795), t275158, uint32_t(6)); }); });
}
(void)({ Value t275161 = get(sc_113137, NM(2039), SITE(182797)); ({ const bool t275160 = !truthy(get(self, NM(4239), SITE(182796))); set(t275161, NM(362), Value(t275160), SITE(182798)); t275160; }); });
(void)({ const Value t275162 = sc_113137; ({ const Value t275163[] = {c2_113130, o2_113138}; invoke(t275162, NM(1499), SITE(182799), t275163, uint32_t(2)); }); });
(void)({ const Value t275164 = sc_113137; ({ const Value t275165[] = {c2_113130, o2_113138, made(SHAPE(2763), {({ const Value t275166 = self; invoke(t275166, NM(572), SITE(182800), nullptr, uint32_t(0)); }), Value(less(({ Value t275168; t275168 = ({ const Value t275169 = get(self, NM(197), SITE(182801)); if (t275169.none()) goto L275167; get(t275169, NM(392), SITE(182802)); }); L275167: t275168; }), Value(0.05), 1)), ({ const Value t275170 = get(now4_113135, NM(190), SITE(182803)); truthy(t275170) ? t275170 : get(G.C_30, NM(39), SITE(182804)); }), get(now4_113135, NM(372), SITE(182805)), get(now4_113135, NM(66), SITE(182806)), get(mo_113139, NM(448), SITE(182807)), get(mo_113139, NM(723), SITE(182808))})}; invoke(t275164, NM(1137), SITE(182809), t275165, uint32_t(3)); }); });
if (truthy(({ const Value t275171 = get(mo_113139, NM(220), SITE(182810)); !truthy(t275171) ? t275171 : get(self, NM(720), SITE(182811)); }))) {
(void)({ const Value t275172 = mo_113139; ({ const Value t275173[] = {c2_113130, px3_113131, py2_113132, k_113133, lengthOf(A3_113140, SITE(182812)), get(A3_113140, NM(42), SITE(182813)), get(self, NM(1911), SITE(182814))}; invoke(t275172, NM(4243), SITE(182815), t275173, uint32_t(7)); }); });
}
(void)({ const Value t275174 = sc_113137; ({ const Value t275175[] = {c2_113130, o2_113138}; invoke(t275174, NM(149), SITE(182816), t275175, uint32_t(2)); }); });
(void)({ const Value t275176 = c2_113130; invoke(t275176, NM(40), SITE(182817), nullptr, uint32_t(0)); });
return undefined;
}
// function 167890
Value w19802(const Call& c) { (void)c;   const double y_113066 = num(c.fn->held_()[0]); const bool tiny_113301 = truthy(c.fn->held_()[1]); const double e_113071 = num(c.fn->held_()[2]); const double a2_113300 = num(c.fn->held_()[3]); const Value L0_113099 = c.fn->held_()[4]; const Value x_113044 = c.fn->held_()[5]; const Value at19_113275 = c.fn->held_()[6]; const Value soft9_113069 = c.fn->held_()[7]; const Value range3_113105 = c.fn->held_()[8]; Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_113305 = c[0]; Value i2_113306 = c[1]; 
return ({ double t275385 = ((y_113066 - 46.0) + (num(i2_113306) * 16.0)); f19795(t275385, L5_113305, Value(((tiny_113301 && less(i2_113306, Value(3.0), 0)) ? (e_113071 - 96.0) : a2_113300)), L0_113099, e_113071, x_113044, at19_113275, soft9_113069, range3_113105, pour_113086, fuel2_113087, level2_113089); });
}
// clamp36 168287
Value w19828(const Call& c) { (void)c;     Value v_113467 = c[0]; Value t275688 = c[1]; if (t275688.undef()) t275688 = Value(0.0); Value a2_113468 = t275688; Value t275689 = c[2]; if (t275689.undef()) t275689 = Value(1.0); Value b_113469 = t275689; 
return (less(v_113467, a2_113468, 0) ? a2_113468 : (less(v_113467, b_113469, 1) ? b_113469 : v_113467));
}
// function 168941
Value w19907(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113750 = c.fn->held_()[0];  Value c2_113755 = c[0]; 
return ({ const Value t276479 = self; ({ const Value t276480[] = {p_113750, c2_113755}; invoke(t276479, NM(1750), SITE(183889), t276480, uint32_t(2)); }); });
}
// behind 169631
Value w19960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113980 = c[0]; Value H7_113981 = c[1]; 
{ double j_113982 = 0.0;
for (; ({ double t277295 = j_113982; less(Value(t277295), get(H7_113981, NM(126), SITE(184612)), 0); }); (j_113982 = (j_113982 + 1.0))) {
{
Value q2_113983 = ({ Value t277296 = get(H7_113981, NM(292), SITE(184613)); element(t277296, j_113982); }); double g_113984 = ({ double t277299 = ({ Value t277297 = get(o_113980, NM(103), SITE(184614)); (num(t277297) - num(get(q2_113983, NM(103), SITE(184615)))); }); (t277299 - (num(({ Value t277298 = get(q2_113983, NM(85), SITE(184616)); add(t277298, get(o_113980, NM(85), SITE(184617))); })) / 2.0)); });
if ((((!equal(q2_113983, o_113980) && (g_113984 > (-1.0))) && (g_113984 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_113983, NM(296), SITE(184618)))))))) && ({ double t277302 = std::fabs(({ Value t277300 = get(q2_113983, NM(8), SITE(184619)); (num(t277300) - num(get(o_113980, NM(8), SITE(184620)))); })); (t277302 < ((num(({ Value t277301 = get(q2_113983, NM(4), SITE(184621)); add(t277301, get(o_113980, NM(4), SITE(184622))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// cap2 170990
Value w20028(const Call& c) { (void)c;     Value t_114279 = c[0]; 
return ({ Value t278287 = ({ const Value t278284 = element(t_114279, 0.0); invoke(t278284, NM(1689), SITE(185846), nullptr, uint32_t(0)); }); add(t278287, ({ const Value t278285 = t_114279; ({ const Value t278286[] = {Value(1.0)}; invoke(t278285, NM(74), SITE(185847), t278286, uint32_t(1)); }); })); });
}
// log 171091
Value w20058(const Call& c) { (void)c;     Value x_114308 = c[0]; Value k_114309 = c[1]; 
return (equal(k_114309, TX(1679)) ? TX(15025) : TX(15026));
}
// lines 171202
Value w20094(const Call& c) { (void)c;     Value x_114338 = c[0]; 
return ({ Arr* t278308 = array(9); t278308->push(listed({TX(2), glue({TX(15140), (truthy(get(get(x_114338, NM(116), SITE(185899)), NM(845), SITE(185900))) ? TX(15141) : TX(15142))})})); spread(t278308, (truthy(get(get(x_114338, NM(116), SITE(185901)), NM(845), SITE(185902))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15143)}), listed({TX(2651), TX(15144), TX(117)}), listed({TX(2), TX(15145)}), listed({TX(2651), TX(15146), TX(117)}), listed({TX(2), TX(15147)}), listed({TX(248), TX(637)})}) : Value(array()))); t278308->push(listed({TX(3246), TX(15148), TX(15149)})); t278308->push(listed({TX(3246), (truthy(({ const Value t278309 = get(get(get(x_114338, NM(103), SITE(185903)), NM(2142), SITE(185904)), NM(2145), SITE(185905)); truthy(t278309) ? t278309 : get(get(get(x_114338, NM(103), SITE(185906)), NM(2142), SITE(185907)), NM(2147), SITE(185908)); })) ? TX(15150) : TX(15151)), TX(15152)})); t278308->push(listed({TX(3050), TX(15153), TX(15152)})); t278308->push(listed({TX(2), TX(15154), TX(15155)})); t278308->push(listed({TX(3050), TX(15156), TX(15152)})); t278308->push(listed({TX(248), TX(15157)})); t278308->push(listed({TX(2), TX(15158)})); Value{t278308}; });
}
// with 171789
Value w20264(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15846)});
}
// lines 172137
Value w20320(const Call& c) { (void)c;     Value q2_114558 = c[0]; 
return listed({listed({TX(2), TX(15897)}), listed({TX(2651), TX(15898)}), listed({TX(2651), (truthy(get(get(q2_114558, NM(116), SITE(186244)), NM(2214), SITE(186245))) ? TX(15899) : TX(15900))})});
}
// faultCost 172535
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value x_114632 = c[0]; Value b_114633 = c[1]; 
return Value(({ double t278577 = ({ Value t278573 = get(({ Value t278570 = G.FAULTS_5738; element(t278570, get(x_114632, NM(116), SITE(186271))); }), NM(781), SITE(186272)); (num(t278573) * num(({ const Value t278572 = element(b_114633, get(({ Value t278571 = G.FAULTS_5738; element(t278571, get(x_114632, NM(116), SITE(186273))); }), NM(1945), SITE(186274))); truthy(t278572) ? t278572 : Value(0.0); }))); }); (t278577 * num((truthy(({ const Value t278575 = G.ONCE4_5741; ({ const Value t278576[] = {get(x_114632, NM(116), SITE(186275))}; invoke(t278575, NM(443), SITE(186276), t278576, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t278574[] = {x_114632}; call(G.grown5_5740, undefined, t278574, uint32_t(1)); })))); }));
}
// expected 172745
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114725 = c[0]; Value t278737 = c[1]; if (t278737.undef()) t278737 = Value(2.0); Value dist_114726 = t278737; Value t278738 = c[2]; if (t278738.undef()) t278738 = TX(2); Value ground8_114727 = t278738; 
Value l_114728 = ({ const Value t278739[] = {car3_114725, dist_114726, ground8_114727}; call(G.lastRuns_5812, undefined, t278739, uint32_t(3)); }); Value own22_114729 = (truthy(get(car3_114725, NM(282), SITE(186397))) ? Value(1.0) : ({ const Value t278740[] = {get(car3_114725, NM(495), SITE(186396))}; call(G.shortK_5808, undefined, t278740, uint32_t(1)); }));
if (truthy(ground8_114727)) {
return (truthy(lengthOf(l_114728, SITE(186399))) ? f20407(l_114728) : Value(({ Value t278743 = ({ const Value t278741[] = {car3_114725, dist_114726}; call(G.expected_5813, undefined, t278741, uint32_t(2)); }); (num(t278743) * num(({ const Value t278742[] = {get(car3_114725, NM(495), SITE(186398)), dist_114726, ground8_114727}; call(G.over22_5805, undefined, t278742, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_114728, SITE(186400)))) {
return f20407(l_114728);
}
for (Walk t278744(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t278744.next();) { Value d_114735 = t278744.now();
if (!equal(d_114735, dist_114726)) {
{
Value o_114736 = ({ const Value t278745[] = {car3_114725, d_114735}; call(G.lastRuns_5812, undefined, t278745, uint32_t(2)); });
if (less(lengthOf(o_114736, SITE(186401)), Value(2.0), 3)) {
return Value(({ double t278751 = ({ double t278750 = (({ double t278749 = ({ Value t278747 = f20407(o_114736); (num(t278747) * num(element(get(({ Value t278746 = G.T5_5721; element(t278746, get(car3_114725, NM(495), SITE(186402))); }), NM(2021), SITE(186403)), dist_114726))); }); (t278749 / num(element(get(({ Value t278748 = G.T5_5721; element(t278748, get(car3_114725, NM(495), SITE(186404))); }), NM(2021), SITE(186405)), d_114735))); }) * 1.004); (t278750 * (equal(d_114735, Value(2.0)) ? (1.0 / num(own22_114729)) : 1.0)); }); (t278751 * num((equal(dist_114726, Value(2.0)) ? own22_114729 : Value(1.0)))); }));
}
}
}
}
double w_114731 = std::sin(({ double t278756 = ({ double t278754 = (num((equal(get(car3_114725, NM(80), SITE(186407)), TX(15916)) ? Value(7.0) : ({ const Value t278752 = get(car3_114725, NM(80), SITE(186406)); truthy(t278752) ? t278752 : Value(1.0); }))) * 12.9898); (t278754 + (num(lengthOf(({ const Value t278753[] = {car3_114725}; call(G.setting_5802, undefined, t278753, uint32_t(1)); }), SITE(186408))) * 4.1)); }); (t278756 + (num(({ const Value t278755 = get(car3_114725, NM(2139), SITE(186409)); truthy(t278755) ? t278755 : Value(1.0); })) * 31.0)); }));
return Value(({ double t278759 = ({ double t278757 = f5767(car3_114725, dist_114726, undefined); (t278757 * num((equal(dist_114726, Value(2.0)) ? own22_114729 : Value(1.0)))); }); (t278759 * (1.0 + ((0.01 + (0.02 * w_114731)) * (1.0 - (num(({ const Value t278758 = get(car3_114725, NM(2185), SITE(186410)); truthy(t278758) ? t278758 : Value(0.0); })) / 100.0))))); }));
}
// learn 172879
Value w20443(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114800 = c[0]; Value k_114801 = c[1]; 
if (!truthy(get(car3_114800, NM(2166), SITE(186486)))) {
(void)({ const Value t278884 = ({ const Value t278879[] = {({ const Value t278880[] = {({ Value t278883 = ({ const Value t278881 = get(car3_114800, NM(2185), SITE(186487)); truthy(t278881) ? t278881 : Value(0.0); }); add(t278883, Value(((100.0 - num(({ const Value t278882 = get(car3_114800, NM(2185), SITE(186488)); truthy(t278882) ? t278882 : Value(0.0); }))) * num(k_114801)))); }), Value(0.0), Value(100.0)}; call(G.clamp40_5701, undefined, t278880, uint32_t(3)); })}; call(G.r2_5702, undefined, t278879, uint32_t(1)); }); set(car3_114800, NM(2185), t278884, SITE(186489)); t278884; });
}
return undefined;
}
// advert 172887
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114806 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t278892[] = {car3_114806}; call(G.told3_5842, undefined, t278892, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t278893[] = {car3_114806}; call(G.told3_5842, undefined, t278893, uint32_t(1)); })))))});
}
// function 173140
Value w20481(const Call& c) { (void)c;     Value q2_114853 = c[0]; 
return Value(equal(get(q2_114853, NM(152), SITE(186572)), TX(766)));
}
// text 173312
Value w20511(const Call& c) { (void)c;      
return TX(15952);
}
// title 173314
Value w20516(const Call& c) { (void)c;      
return TX(15955);
}
// function 173868
Value w20643(const Call& c) { (void)c;     Value c2_115134 = c[0]; 
return Value(!truthy(get(c2_115134, NM(2321), SITE(187208))));
}
// fits 174253
Value w20684(const Call& c) { (void)c;     Value i_115237 = c[0]; 
return Value(!truthy(({ const Value t280359 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t280360[] = {i_115237}; invoke(t280359, NM(443), SITE(187620), t280360, uint32_t(1)); }); })));
}
// function 175502
Value w20805(const Call& c) { (void)c;     Value x_115504 = c[0]; 
return Value(!truthy(get(x_115504, NM(442), SITE(188547))));
}
// function 175542
Value w20848(const Call& c) { (void)c;   const Value now5_115575 = c.fn->held_()[0];  Value h4_115577 = c[0]; 
return Value(!equal(h4_115577, now5_115575));
}
// lampOf 176085
Value w21001(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6002;
}
// function 176643
Value w21028(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115953 = c.fn->held_()[0];  Value p_115954 = c[0]; 
(void)({ const Value t282818[] = {p_115954, ({ Obj* t282819 = object(4); t282819->put(NM(174), get(c2_115953, NM(174), SITE(190323))); t282819->put(NM(1961), ({ const Value t282820 = get(get(c2_115953, NM(103), SITE(190324)), NM(1961), SITE(190325)); !t282820.none() ? t282820 : Value(0.75); })); t282819->put(NM(442), get(get(c2_115953, NM(103), SITE(190326)), NM(4346), SITE(190327))); copyInto(t282819, ({ const Value t282821 = get(get(c2_115953, NM(103), SITE(190328)), NM(680), SITE(190329)); truthy(t282821) ? t282821 : Value(object()); })); Value{t282819}; })}; call(G.television_2445, undefined, t282818, uint32_t(2)); });
if (!truthy(get(get(c2_115953, NM(103), SITE(190330)), NM(4346), SITE(190331)))) {
(void)({ const Value t282822 = p_115954; ({ const Value t282823[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t282824 = (0.05 * std::sin((num(get(c2_115953, NM(174), SITE(190332))) * 9.0))); (t282824 * std::sin((num(get(c2_115953, NM(174), SITE(190333))) * 5.3))); })))}; invoke(t282822, NM(524), SITE(190334), t282823, uint32_t(5)); }); });
}
return undefined;
}
// function 176650
Value w21033(const Call& c) { (void)c;   const Value c2_115958 = c.fn->held_()[0];  Value p_115959 = c[0]; 
(void)({ const Value t282832 = p_115959; ({ const Value t282833[] = {Value(0.041), Value(0.0), Value(function(w21034, "", 1, {}, 2))}; invoke(t282832, NM(664), SITE(190342), t282833, uint32_t(3)); }); });
{ double n3_115961 = 0.0;
for (; (n3_115961 < 3.0); (n3_115961 = (n3_115961 + 1.0))) {
{
Value f3_115962 = ({ Value t282835 = get(c2_115958, NM(174), SITE(190343)); f417(t282835, 0.32, n3_115961, Value(3.0), undefined); });
(void)({ const Value t282836 = p_115959; ({ const Value t282837[] = {Value((0.041 + (0.025 * std::sin(({ double t282839 = ({ double t282838 = (num(get(c2_115958, NM(174), SITE(190344))) * 1.6); (t282838 + (n3_115961 * 2.0)); }); (t282839 + (num(f3_115962) * 3.0)); }))))), Value((0.11 + (num(f3_115962) * 0.34))), Value((0.025 + (num(f3_115962) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_115962) * M_PI))))}; invoke(t282836, NM(524), SITE(190345), t282837, uint32_t(5)); }); });
}
} }
return undefined;
}
// cue 177247
Value w21118(const Call& c) { (void)c;     Value l_116209 = c[0]; Value k_116210 = c[1]; Value t283456 = c[2]; if (t283456.undef()) t283456 = Value(0.0); Value dB_116211 = t283456; Value t283457 = c[3]; if (t283457.undef()) t283457 = Value(0.5); Value at19_116212 = t283457; 
return ({ const Value t283458 = l_116209; ({ const Value t283459[] = {Value(function(w21119, "", 1, {k_116210, dB_116211, at19_116212}, 2))}; invoke(t283458, NM(16), SITE(190962), t283459, uint32_t(1)); }); });
}
// function 177989
Value w21213(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116389 = c.fn->held_()[0]; const Value G22_116388 = c.fn->held_()[1];  Value p2_116395 = c[0]; 
(void)({ const Value t283961 = p2_116395; ({ const Value t283962[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t283961, NM(239), SITE(191253), t283962, uint32_t(3)); }); });
(void)({ const Value t283963[] = {p2_116395, add(up6_116389, get(G22_116388, NM(796), SITE(191254)))}; call(G.boxstand_2416, undefined, t283963, uint32_t(2)); });
return undefined;
}
// block6 178167
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value p_116482 = c[0]; Value c2_116483 = c[1]; Value x_116484 = c[2]; Value hook_116485 = c[3]; Value t284168 = c[4]; if (t284168.undef()) t284168 = Value(0.0); Value a2_116486 = t284168; Value t284169 = c[5]; if (t284169.undef()) t284169 = Value(0.0); Value t_116487 = t284169; Value t284170 = c[6]; if (t284170.undef()) t284170 = Value(0.0); Value pull2_116488 = t284170; Value t284171 = c[7]; if (t284171.undef()) t284171 = Value(1.0); Value side8_116489 = t284171; 
return ({ const Value t284172 = p_116482; ({ const Value t284173[] = {({ const Value t284174 = c2_116483; ({ const Value t284175[] = {x_116484}; invoke(t284174, NM(477), SITE(191457), t284175, uint32_t(1)); }); }), Value(({ Value t284177 = get(get(c2_116483, NM(789), SITE(191458)), NM(8), SITE(191459)); (num(t284177) - ({ double t284176 = G.BEAM2_6062; (t284176 * num(get(get(c2_116483, NM(789), SITE(191460)), NM(152), SITE(191461)))); })); })), Value(function(w21252, "", 1, {hook_116485, a2_116486, t_116487, pull2_116488, side8_116489}, 2))}; invoke(t284172, NM(81), SITE(191462), t284173, uint32_t(3)); }); });
}
// state 178199
Value w21258(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116520 = c[0]; Value s2_116521 = c[1]; Value r4_116522 = c[2]; Value touch3_116523 = c[3]; Value n3_116524 = c[4]; 
Value cold3_116525 = ({ const Value t284216 = ({ const Value t284215 = ({ const Value t284214 = get(get(shop2_116520, NM(806), SITE(191488)), NM(1184), SITE(191489)); truthy(t284214) ? t284214 : get(get(shop2_116520, NM(296), SITE(191490)), NM(1877), SITE(191491)); }); truthy(t284215) ? t284215 : get(get(shop2_116520, NM(703), SITE(191492)), NM(461), SITE(191493)); }); truthy(t284216) ? t284216 : Value(!truthy(get(get(shop2_116520, NM(703), SITE(191494)), NM(1137), SITE(191495)))); }); Value G22_116526 = get(shop2_116520, NM(703), SITE(191496)); Value run9_116527 = get(shop2_116520, NM(617), SITE(191497)); double x_116528 = (truthy(get(G22_116526, NM(148), SITE(191502))) ? ({ Value t284217 = get(G22_116526, NM(2133), SITE(191498)); Jmax(num(t284217), num(add(get(G22_116526, NM(394), SITE(191499)), Value(0.3)))); }) : ({ Value t284218 = add(get(G22_116526, NM(2133), SITE(191500)), Value(0.1)); Jmin(num(t284218), (num(get(G22_116526, NM(166), SITE(191501))) - 0.35)); })); Value lid6_116529 = ({ const bool t284220 = (!truthy(cold3_116525) && !truthy(get(get(shop2_116520, NM(806), SITE(191503)), NM(137), SITE(191504)))); !t284220 ? Value(t284220) : ({ const Value t284219[] = {shop2_116520, Value(x_116528)}; call(G.lidAt_6097, undefined, t284219, uint32_t(2)); }); });
if (truthy(({ const Value t284221 = run9_116527; !truthy(t284221) ? t284221 : Value(!truthy(get(get(shop2_116520, NM(296), SITE(191505)), NM(1877), SITE(191506)))); }))) {
(void)({ const double t284222 = 1.0; set(get(shop2_116520, NM(296), SITE(191507)), NM(1877), Value(t284222), SITE(191508)); t284222; });
}
if ((equal(({ Value t284224; t284224 = ({ const Value t284225 = run9_116527; if (t284225.none()) goto L284223; get(t284225, NM(80), SITE(191509)); }); L284223: t284224; }), TX(3018)) && ({ Value t284226 = get(run9_116527, NM(125), SITE(191510)); less(t284226, Value((num(get(run9_116527, NM(85), SITE(191511))) - 0.5)), 1); }))) {
(void)({ const double t284227 = 0.0; set(get(shop2_116520, NM(296), SITE(191512)), NM(1877), Value(t284227), SITE(191513)); t284227; });
}
return made(SHAPE(2928), {(equal(r4_116522, TX(16914)) ? TX(4258) : (truthy(({ const Value t284228 = lid6_116529; !truthy(t284228) ? t284228 : Value(!truthy(run9_116527)); })) ? TX(1562) : TX(4258))), ({ const Value t284230 = lid6_116529; !truthy(t284230) ? t284230 : ({ Arr* t284229 = array(2); t284229->push(Value(x_116528)); spread(t284229, lid6_116529); Value{t284229}; }); }), Value((less(({ const Value t284231[] = {TX(4258)}; call(touch3_116523, undefined, t284231, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t284232[] = {TX(1366)}; call(touch3_116523, undefined, t284232, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t284233[] = {TX(4256)}; call(touch3_116523, undefined, t284233, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t284234[] = {TX(4248)}; call(touch3_116523, undefined, t284234, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t284235[] = {TX(16915)}; call(n3_116524, undefined, t284235, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t284236[] = {TX(16916)}; call(n3_116524, undefined, t284236, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t284237[] = {TX(16915)}; call(touch3_116523, undefined, t284237, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t284238[] = {TX(16916)}; call(touch3_116523, undefined, t284238, uint32_t(1)); })) / 4.0)))), Value((equal(r4_116522, TX(9)) || (less(({ const Value t284239[] = {TX(4251)}; call(touch3_116523, undefined, t284239, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t284240[] = {TX(4251)}; call(n3_116524, undefined, t284240, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_116522, TX(1949))), (equal(r4_116522, TX(558)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_116522, TX(12345))), Value(equal(r4_116522, TX(16914))), Value(equal(r4_116522, TX(16917))), Value(less(({ const Value t284241[] = {TX(16918)}; call(touch3_116523, undefined, t284241, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_116522, TX(16917))), Value(equal(r4_116522, TX(4212))), Value(equal(r4_116522, TX(16919))), Value(equal(r4_116522, TX(3293))), Value(0.0)});
}
// slung 178304
Value w21267(const Call& c) { (void)c;     Value G22_116551 = c[0]; Value i_116552 = c[1]; Value y_116553 = c[2]; Value x_116554 = c[3]; Value H7_116555 = c[4]; Value t_116556 = c[5]; Value pull2_116557 = c[6]; Value t284293 = c[7]; if (t284293.undef()) t284293 = Value(object()); Value s2_116558 = t284293; Value t284294 = c[8]; if (t284294.undef()) t284294 = Value(1.0); Value d_116559 = t284294; 
return Value(function(w21268, "", 1, {y_116553, H7_116555, i_116552, G22_116551, x_116554, t_116556, pull2_116557, d_116559, s2_116558}, 2));
}
// function 178373
Value w21277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116579 = c[0]; 
const Value t284318 = c2_116579; needObject(t284318); Value P15_116580 = get(t284318, NM(876), SITE(191572)); Value w_116581 = ({ const Value t284319[] = {TX(3158), get(P15_116580, NM(715), SITE(191573))}; construct(G.Way2_6032, t284319, uint32_t(2)); }); Value x_116582 = add(get(P15_116580, NM(61), SITE(191574)), Value(0.02));
(void)({ const Value t284324 = ({ const Value t284322 = ({ const Value t284320 = w_116581; ({ const Value t284321[] = {x_116582, Value(1.0)}; invoke(t284320, NM(1127), SITE(191575), t284321, uint32_t(2)); }); }); ({ const Value t284323[] = {Value(1.0)}; invoke(t284322, NM(169), SITE(191576), t284323, uint32_t(1)); }); }); ({ const Value t284325[] = {TX(4390), Value(1.2), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t284324, NM(1131), SITE(191577), t284325, uint32_t(3)); }); });
Value t0_116583 = get(w_116581, NM(174), SITE(191578));
(void)({ const Value t284336 = ({ const Value t284334 = ({ const Value t284332 = ({ const Value t284330 = ({ const Value t284328 = ({ const Value t284326 = w_116581; ({ const Value t284327[] = {TX(804), Value(2.4)}; invoke(t284326, NM(1131), SITE(191579), t284327, uint32_t(2)); }); }); ({ const Value t284329[] = {TX(1121), Value(2.4), made(SHAPE(184), {TX(1074), TX(4381)})}; invoke(t284328, NM(1131), SITE(191580), t284329, uint32_t(3)); }); }); ({ const Value t284331[] = {get(P15_116580, NM(715), SITE(191581)), Value(0.95), made(SHAPE(184), {TX(1074), TX(4381)})}; invoke(t284330, NM(1127), SITE(191582), t284331, uint32_t(3)); }); }); ({ const Value t284333[] = {Value(1.0)}; invoke(t284332, NM(169), SITE(191583), t284333, uint32_t(1)); }); }); ({ const Value t284335[] = {TX(1209), Value(1.0)}; invoke(t284334, NM(1131), SITE(191584), t284335, uint32_t(2)); }); }); invoke(t284336, NM(101), SITE(191585), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116581, NM(174), SITE(191586)), listed({listed({add(t0_116583, Value(2.6)), TX(3158), TX(16923)})}), listed({listed({t0_116583, TX(1657), Value(3.0), Value(0.8), add(t0_116583, Value(2.4))})}), Value(function(w21278, "at", 1, {w_116581, t0_116583, x_116582}, 2))});
}
// OWNED 178523
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_6154;
}
// function 180040
Value w21545(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180417
Value w21595(const Call& c) { (void)c;     Value c2_117250 = c[0]; 
const Value t286378 = c2_117250; needObject(t286378); Value V5_117251 = get(t286378, NM(789), SITE(193026)); Value P15_117252 = get(t286378, NM(876), SITE(193027));
{ Box* n3_117253 = box(Value(0.0));
for (bool t286379 = false;; t286379 = true) { if (t286379) { n3_117253 = box(n3_117253->v); (n3_117253->v = Value((num(n3_117253->v) + 1.0)));
 } if (!less(n3_117253->v, Value(7.0), 0)) break;
{
Value a2_117254 = ({ Value t286381 = ({ Value t286380 = add(get(P15_117252, NM(12), SITE(193028)), Value(0.5)); add(t286380, Value((num(n3_117253->v) * 1.05))); }); add(t286381, Value((0.2 * std::sin((num(n3_117253->v) * 7.0))))); }); double j_117255 = (truthy(({ const Value t286382 = get(get(c2_117250, NM(103), SITE(193029)), NM(256), SITE(193030)); !truthy(t286382) ? t286382 : Value(Jmod(num(n3_117253->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t286383 = get(c2_117250, NM(124), SITE(193031)); ({ const Value t286384[] = {({ const Value t286385 = c2_117250; ({ const Value t286386[] = {a2_117254}; invoke(t286385, NM(477), SITE(193032), t286386, uint32_t(1)); }); }), Value(({ Value t286389 = get(V5_117251, NM(481), SITE(193033)); (num(t286389) - ({ double t286388 = (0.62 + (0.05 * std::sin(num(({ double t286387 = (num(get(c2_117250, NM(174), SITE(193034))) * 2.0); add(Value(t286387), n3_117253->v); }))))); (t286388 * num(get(V5_117251, NM(152), SITE(193035)))); })); })), Value(function(w21596, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117253), 0)}, 2))}; invoke(t286383, NM(81), SITE(193036), t286384, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180549
Value w21614(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117328 = c.fn->held_()[0]; const Value t_117317 = c.fn->held_()[1];  Value p2_117329 = c[0]; 
(void)({ const Value t286583 = p2_117329; ({ const Value t286584[] = {Value(0.0), Value(0.0), r4_117328, TX(1913)}; invoke(t286583, NM(171), SITE(193139), t286584, uint32_t(4)); }); });
(void)({ const Value t286585 = p2_117329; ({ const Value t286586[] = {Value(0.0), Value(0.0), Value((num(r4_117328) * 0.55)), TX(4160)}; invoke(t286585, NM(171), SITE(193140), t286586, uint32_t(4)); }); });
(void)({ const Value t286587 = p2_117329; ({ const Value t286588[] = {Value(0.0), Value(0.0), Value((num(r4_117328) * 0.16)), TX(1913), Value(0.0)}; invoke(t286587, NM(171), SITE(193141), t286588, uint32_t(5)); }); });
{ double n3_117330 = 0.0;
for (; (n3_117330 < 12.0); (n3_117330 = (n3_117330 + 1.0))) {
(void)({ const Value t286590 = p2_117329; ({ const Value t286591[] = {listed({listed({Value(((std::cos(({ double t286593 = (({ double t286592 = n3_117330; (t286592 * num(G.TAU76_6189)); }) / 12.0); (t286593 + (num(t_117317) * 0.5)); })) * num(r4_117328)) * 0.78)), Value(((std::sin(({ double t286595 = (({ double t286594 = n3_117330; (t286594 * num(G.TAU76_6189)); }) / 12.0); (t286595 + (num(t_117317) * 0.5)); })) * num(r4_117328)) * 0.78))}), listed({Value((std::cos((({ double t286597 = (({ double t286596 = n3_117330; (t286596 * num(G.TAU76_6189)); }) / 12.0); (t286597 + (num(t_117317) * 0.5)); }) + 0.12)) * num(r4_117328))), Value((std::sin((({ double t286599 = (({ double t286598 = n3_117330; (t286598 * num(G.TAU76_6189)); }) / 12.0); (t286599 + (num(t_117317) * 0.5)); }) + 0.12)) * num(r4_117328)))})}), TX(5716), Value(0.05)}; invoke(t286590, NM(117), SITE(193142), t286591, uint32_t(3)); }); });
} }
return undefined;
}
// at 182247
Value w21773(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117736 = c.fn->held_()[0]; const Value x_117735 = c.fn->held_()[1]; const Value G22_117734 = c.fn->held_()[2]; const Value t0_117737 = c.fn->held_()[3];  Value t_117738 = c[0]; 
Value m3_117739 = ({ const Value t287336 = w_117736; ({ const Value t287337[] = {t_117738}; invoke(t287336, NM(81), SITE(193670), t287337, uint32_t(1)); }); });
if (equal(get(m3_117739, NM(361), SITE(193671)), TX(1138))) {
(void)({ double t287339 = (num(x_117735) - 0.42); f6104(m3_117739, Value(t287339), Value(({ double t287338 = Jmin(1.25, (num(get(G22_117734, NM(227), SITE(193672))) * 0.72)); (t287338 + (0.06 * std::sin((num(t_117738) * 5.0)))); })), undefined); });
}
return made(SHAPE(2940), {m3_117739, (truthy(({ const Value t287340[] = {t_117738, add(t0_117737, Value(3.2)), add(t0_117737, Value(4.0))}; call(G.on10_6277, undefined, t287340, uint32_t(3)); })) ? listed({Value(function(w21774, "", 1, {t_117738, t0_117737, x_117735, G22_117734}, 2))}) : Value(array()))});
}
// function 182304
Value w21787(const Call& c) { (void)c;   const Value u_117785 = c.fn->held_()[0]; const Value t_117782 = c.fn->held_()[1];  Value p_117786 = c[0]; 
return ({ const Value t287475 = p_117786; ({ const Value t287476[] = {u_117785, Value(0.0), Value(function(w21788, "", 1, {t_117782}, 2))}; invoke(t287475, NM(664), SITE(193775), t287476, uint32_t(3)); }); });
}
// seeded 182469
Value w21848(const Call& c) { (void)c;     Value n3_117918 = c[0]; 
Box* s2_117919 = box(Value(({ const double t287782 = Jmod(((num(n3_117918) * 48271.0) + 11.0), 2147483647.0); truthy(t287782) ? t287782 : 1.0; })));
{ double i_117920 = 0.0;
for (; (i_117920 < 5.0); (i_117920 = (i_117920 + 1.0))) {
(void)(s2_117919->v = Value(Jmod((num(s2_117919->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21849, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117919), 0)}, 2));
}
// function 183335
Value w21944(const Call& c) { (void)c;   const Value a2_118198 = c.fn->held_()[0]; const Value r4_118191 = c.fn->held_()[1];  Value b_118199 = c[0]; 
return Value((less(a2_118198, b_118199, 0) && less(get(r4_118191, NM(125), SITE(195090)), b_118199, 3)));
}
// function 183388
Value w21948(const Call& c) { (void)c;   const Value q2_118214 = c.fn->held_()[0]; const Value now4_118211 = c.fn->held_()[1];   
return Value(({ Value t288948 = element(q2_118214, 0.0); (num(t288948) - num(call(now4_118211, undefined, nullptr, uint32_t(0)))); }));
}
// now 184634
Value w22170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(196715));
}
// live 185056
Value w22231(const Call& c) { Globals& G = *now_; (void)c;     Value p_119056 = c[0]; Value c2_119057 = c[1]; 
const Value t291211 = c2_119057; needObject(t291211); Value t_119058 = get(t291211, NM(174), SITE(197036)); Value T6_119059 = get(t291211, NM(790), SITE(197037)); Value L5_119060 = ({ const Value t291212 = G.barn_6424; ({ const Value t291213[] = {c2_119057}; invoke(t291212, NM(189), SITE(197038), t291213, uint32_t(1)); }); }); Value car3_119061 = ({ const Value t291215 = c2_119057; Value t291214 = get(t291215, NM(1137), SITE(197039)); if (!truthy(t291214)) { t291214 = ({ const Value t291216 = construct(G.ShopCar_6010, nullptr, uint32_t(0)); ({ const Value t291217[] = {get(get(get(c2_119057, NM(550), SITE(197041)), NM(2266), SITE(197042)), NM(495), SITE(197043)), get(get(get(c2_119057, NM(550), SITE(197044)), NM(2266), SITE(197045)), NM(1223), SITE(197046)), ({ const Value t291223 = ({ Value t291219; t291219 = ({ const Value t291220 = get(c2_119057, NM(550), SITE(197047)); const Value t291221 = get(t291220, NM(3738), SITE(197048)); if (t291221.none()) goto L291218; ({ const Value t291222[] = {get(get(get(c2_119057, NM(550), SITE(197049)), NM(2266), SITE(197050)), NM(495), SITE(197051))}; call(t291221, t291220, t291222, uint32_t(1)); }); }); L291218: t291219; }); truthy(t291223) ? t291223 : Value(object()); })}; invoke(t291216, NM(76), SITE(197052), t291217, uint32_t(3)); }); }); set(t291215, NM(1137), t291214, SITE(197040)); } t291214; }); double u_119062 = Jpow(num(({ const Value t291224[] = {t_119058, Value((G.PULL_6412 + 0.1)), Value((G.PULL_6412 + 1.35))}; call(G.st3_6391, undefined, t291224, uint32_t(3)); })), 1.25); Value run9_119063 = get(c2_119057, NM(617), SITE(197053)); Value turn8_119064 = get(c2_119057, NM(4424), SITE(197054)); double jolt_119065 = (truthy(turn8_119064) ? ({ double t291225 = (std::sin((num(T6_119059) * 46.0)) * 0.006); (t291225 + (std::sin((num(T6_119059) * 31.0)) * 0.004)); }) : (truthy(run9_119063) ? ({ double t291227 = (std::sin((num(T6_119059) * 83.0)) * 0.0022); (t291227 * (1.0 + (2.5 * std::exp(((-num(({ const Value t291226 = get(c2_119057, NM(2363), SITE(197055)); truthy(t291226) ? t291226 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t291228 = p_119056; ({ const Value t291229[] = {Value(G.D0_6416), Value(G.FLOOR4_6419), Value(({ double t291230 = G.D1_6417; (t291230 - G.D0_6416); })), Value((({ double t291231 = G.DH2_6418; (t291231 - G.FLOOR4_6419); }) + 0.0)), Value(function(w22232, "", 1, {t_119058, Value(jolt_119065), car3_119061, c2_119057, Value(u_119062), T6_119059, L5_119060}, 2))}; invoke(t291228, NM(121), SITE(197056), t291229, uint32_t(5)); }); });
(void)({ const Value t291232[] = {p_119056, c2_119057, Value(true)}; call(G.hens_6423, undefined, t291232, uint32_t(3)); });
return undefined;
}
// function 185551
Value w22305(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t291979 = Value(object()); set(self, NM(4426), t291979, SITE(197515)); t291979; });
return undefined;
}
// frame 185677
Value w22320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119361 = c[0]; 
if (truthy(({ const Value t292130 = ({ const bool t292125 = !truthy(get(get(self, NM(476), SITE(197675)), NM(2016), SITE(197676))); t292125 ? Value(t292125) : get(global(NM(5), SITE(197677)), NM(1158), SITE(197678)); }); truthy(t292130) ? t292130 : ({ Value t292127; t292127 = ({ const Value t292128 = get(self, NM(3849), SITE(197679)); const Value t292129 = get(t292128, NM(3150), SITE(197680)); if (t292129.none()) goto L292126; call(t292129, t292128, nullptr, uint32_t(0)); }); L292126: t292127; }); }))) {
return undefined;
}
Value w_119362 = get(get(self, NM(186), SITE(197681)), NM(3839), SITE(197682)); Value h4_119363 = get(get(self, NM(186), SITE(197683)), NM(3880), SITE(197684));
if (((!truthy(w_119362) || !truthy(h4_119363)) || !truthy(get(self, NM(550), SITE(197685))))) {
return undefined;
}
if (((!equal(w_119362, get(self, NM(4), SITE(197686))) || !equal(h4_119363, get(self, NM(140), SITE(197687)))) || ({ Value t292131 = get(self, NM(2810), SITE(197688)); !equal(t292131, global(NM(422), SITE(197689))); }))) {
{
(void)({ const Value t292132 = self; ({ const Value t292133[] = {w_119362, h4_119363}; invoke(t292132, NM(4270), SITE(197690), t292133, uint32_t(2)); }); });
(void)({ const bool t292134 = true; set(self, NM(1390), Value(t292134), SITE(197691)); t292134; });
}
}
if (({ Value t292139 = get(self, NM(112), SITE(197692)); !equal(t292139, Value(!!truthy(({ Value t292136; t292136 = get(({ const Value t292137 = get(self, NM(3849), SITE(197693)); const Value t292138 = get(t292137, NM(4429), SITE(197694)); if (t292138.none()) goto L292135; call(t292138, t292137, nullptr, uint32_t(0)); }), NM(112), SITE(197695)); L292135: t292136; })))); })) {
(void)({ const Value t292140 = self; invoke(t292140, NM(2168), SITE(197696), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(780), SITE(197697)))) {
{
if (truthy(({ const Value t292143 = get(self, NM(220), SITE(197698)); !truthy(t292143) ? t292143 : Value(({ Value t292142 = get(self, NM(174), SITE(197699)); less(t292142, ({ Value t292141 = G.END_6453; element(t292141, get(self, NM(220), SITE(197700))); }), 0); })); }))) {
(void)({ const Value t292144 = self; invoke(t292144, NM(1757), SITE(197701), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2133), SITE(197702)))) {
(void)({ const Value t292145 = self; invoke(t292145, NM(2000), SITE(197703), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1390), SITE(197704)))) {
return undefined;
}
(void)({ const bool t292146 = false; set(self, NM(1390), Value(t292146), SITE(197705)); t292146; });
(void)({ const Value t292147 = self; invoke(t292147, NM(2229), SITE(197706), nullptr, uint32_t(0)); });
(void)({ const Value t292148 = self; invoke(t292148, NM(451), SITE(197707), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t292150 = self; Value t292149 = get(t292150, NM(489), SITE(197708)); if (!truthy(t292149)) { t292149 = ({ Value t292152; t292152 = ({ const Value t292153 = get(self, NM(3849), SITE(197710)); const Value t292154 = get(t292153, NM(4430), SITE(197711)); if (t292154.none()) goto L292151; ({ const Value t292155[] = {TX(12050), Value((-45.0))}; call(t292154, t292153, t292155, uint32_t(2)); }); }); L292151: t292152; }); set(t292150, NM(489), t292149, SITE(197709)); } t292149; });
(void)({ Value t292157; t292157 = ({ const Value t292158 = get(get(self, NM(3849), SITE(197712)), NM(1113), SITE(197713)); if (t292158.none()) goto L292156; ({ const Value t292159[] = {TX(3121), G.HEARD_6459}; invoke(t292158, NM(137), SITE(197714), t292159, uint32_t(2)); }); }); L292156: t292157; });
(void)({ Value t292161; t292161 = ({ const Value t292162 = get(get(self, NM(3849), SITE(197715)), NM(1113), SITE(197716)); if (t292162.none()) goto L292160; ({ const Value t292163[] = {Value(array())}; invoke(t292162, NM(1307), SITE(197717), t292163, uint32_t(1)); }); }); L292160: t292161; });
Value wait_119364 = ({ const Value t292165 = add(({ const Value t292164 = get(self, NM(1069), SITE(197718)); truthy(t292164) ? t292164 : Value(0.0); }), dt_119361); set(self, NM(1069), t292165, SITE(197719)); t292165; });
if (less(wait_119364, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292166 = 0.0; set(self, NM(1069), Value(t292166), SITE(197720)); t292166; });
(void)({ const Value t292167 = self; ({ const Value t292168[] = {Value(Jmin(num(wait_119364), 0.1))}; invoke(t292167, NM(681), SITE(197721), t292168, uint32_t(1)); }); });
(void)({ const Value t292169 = self; invoke(t292169, NM(451), SITE(197722), nullptr, uint32_t(0)); });
return undefined;
}
// lay 186220
Value w22363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119675 = c[0]; Value z_119676 = c[1]; Value f3_119677 = c[2]; Value t292993 = c[3]; if (t292993.undef()) t292993 = Value(0.0); Value dx_119678 = t292993; Value t292994 = c[4]; if (t292994.undef()) t292994 = Value(0.0); Value dy_119679 = t292994; 
const Value t292995 = self; needObject(t292995); Value x_119680 = get(t292995, NM(7), SITE(198523)); Value L5_119681 = get(t292995, NM(207), SITE(198524)); Value k_119682 = get(L5_119681, NM(152), SITE(198525)); Value cx_119683 = add((equal(Value(kindOf(n3_119675)), TX(1960)) ? element(get(L5_119681, NM(331), SITE(198526)), n3_119675) : element(n3_119675, 0.0)), dx_119678); Value cy_119684 = add((equal(Value(kindOf(n3_119675)), TX(1960)) ? get(L5_119681, NM(330), SITE(198527)) : element(n3_119675, 1.0)), dy_119679); double sh4_119685 = ({ double t292998 = ({ double t292997 = ({ double t292996 = G.F5_6448; (t292996 * ((num(get(self, NM(4), SITE(198528))) / 2.0) - num(cx_119683))); }); (t292997 / Jmax(60.0, (num(cy_119684) - num(get(L5_119681, NM(2689), SITE(198529)))))); }); (t292998 * num(get(L5_119681, NM(245), SITE(198530)))); });
(void)({ const Value t292999 = x_119680; invoke(t292999, NM(35), SITE(198531), nullptr, uint32_t(0)); });
(void)({ const Value t293000 = x_119680; ({ const Value t293001[] = {k_119682, Value(0.0), Value((num(k_119682) * sh4_119685)), Value(({ double t293002 = (-num(k_119682)); (t293002 * G.F5_6448); })), cx_119683, Value((num(cy_119684) - ({ double t293003 = (num(z_119676) * num(k_119682)); (t293003 * G.UP2_6449); })))}; invoke(t293000, NM(1528), SITE(198532), t293001, uint32_t(6)); }); });
(void)({ const Value t293005 = ({ const Value t293004 = TX(225); set(x_119680, NM(325), t293004, SITE(198533)); t293004; }); set(x_119680, NM(303), t293005, SITE(198534)); t293005; });
(void)({ const Value t293006[] = {({ const Value t293007[] = {x_119680, k_119682}; construct(G.Pen5_6441, t293007, uint32_t(2)); })}; call(f3_119677, undefined, t293006, uint32_t(1)); });
(void)({ const Value t293008 = x_119680; invoke(t293008, NM(40), SITE(198535), nullptr, uint32_t(0)); });
return undefined;
}
// heapOf 186423
Value w22411(const Call& c) { Globals& G = *now_; (void)c;     Value v_119859 = c[0]; 
double n3_119860 = Jmax(0.0, std::floor((num(v_119859) / G.PACK_6474)));
return made(SHAPE(3068), {Value(n3_119860), Value(Jmax(0.0, (num(v_119859) - (n3_119860 * G.PACK_6474)))), v_119859});
}
// function 186783
Value w22455(const Call& c) { (void)c;   const Value w_119994 = c.fn->held_()[0]; const Value h4_119995 = c.fn->held_()[1];  Value p2_119997 = c[0]; 
return ({ const Value t293741 = p2_119997; ({ const Value t293742[] = {Value(((-num(w_119994)) / 2.0)), Value((-num(h4_119995))), w_119994, h4_119995, TX(17751), Value(0.0)}; invoke(t293741, NM(61), SITE(199051), t293742, uint32_t(6)); }); });
}
// block 186798
Value w22459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120008 = c[0]; Value a2_120009 = c[1]; Value b_120010 = c[2]; 
(void)({ const Value t293776 = p_120008; ({ const Value t293777[] = {Value((num(a2_120009) - 0.08)), b_120010, Value(0.16), Value(0.07), ({ const Value t293778 = p_120008; ({ const Value t293779[] = {Value(0.0), b_120010, Value(0.0), add(b_120010, Value(0.07)), listed({Value(0.0), TX(4542)}), listed({Value(1.0), TX(17766)})}; invoke(t293778, NM(127), SITE(199067), t293779, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t293776, NM(61), SITE(199068), t293777, uint32_t(8)); }); });
(void)({ const Value t293780 = p_120008; ({ const Value t293781[] = {listed({listed({Value((num(a2_120009) - 0.08)), add(b_120010, Value(0.055))}), listed({Value((num(a2_120009) - 0.03)), add(b_120010, Value(0.07))})}), TX(17687), Value(0.0014)}; invoke(t293780, NM(117), SITE(199069), t293781, uint32_t(3)); }); });
(void)({ const Value t293782 = p_120008; ({ const Value t293783[] = {listed({listed({add(a2_120009, Value(0.08)), add(b_120010, Value(0.055))}), listed({add(a2_120009, Value(0.03)), add(b_120010, Value(0.07))})}), TX(17687), Value(0.0014)}; invoke(t293782, NM(117), SITE(199070), t293783, uint32_t(3)); }); });
for (Walk t293784(listed({Value((-0.042)), Value(0.042)})); t293784.next();) { Value d_120011 = t293784.now();
(void)({ const Value t293785 = p_120008; ({ const Value t293786[] = {Value((num(add(a2_120009, d_120011)) - 0.003)), b_120010, Value(0.006), Value(0.07), TX(4131), Value(0.0)}; invoke(t293785, NM(61), SITE(199071), t293786, uint32_t(6)); }); });
}
(void)({ const Value t293787 = self; ({ const Value t293788[] = {p_120008, TX(17767), a2_120009, add(b_120010, Value(0.024)), Value(0.024), Value(0.07), TX(4918), Value(700.0)}; invoke(t293787, NM(39), SITE(199072), t293788, uint32_t(8)); }); });
return undefined;
}
// function 187330
Value w22534(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120366 = c.fn->held_()[0];  Value p2_120368 = c[0]; 
(void)({ const Value t294526 = p2_120368; ({ const Value t294527[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17813), G.INK21_6516, Value(0.03)}; invoke(t294526, NM(61), SITE(199524), t294527, uint32_t(7)); }); });
(void)({ const Value t294528 = p2_120368; ({ const Value t294529[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t294530 = p2_120368; ({ const Value t294531[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5805)}), listed({Value(0.3), TX(17814)}), listed({Value(1.0), TX(17815)})}; invoke(t294530, NM(127), SITE(199525), t294531, uint32_t(7)); }); }), G.INK21_6516, Value(0.03)}; invoke(t294528, NM(61), SITE(199526), t294529, uint32_t(7)); }); });
(void)({ const Value t294532 = p2_120368; ({ const Value t294533[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17408)}; invoke(t294532, NM(61), SITE(199527), t294533, uint32_t(5)); }); });
(void)({ const Value t294534 = p2_120368; ({ const Value t294535[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17816), G.INK21_6516, Value(0.02)}; invoke(t294534, NM(61), SITE(199528), t294535, uint32_t(7)); }); });
for (Walk t294536(listed({listed({Value(1.3), TX(17817)}), listed({Value(1.12), TX(17818)})})); t294536.next();) { const Value t294537 = listOf(t294536.now()); Value y2_120369 = element(t294537, 0.0); Value s2_120370 = element(t294537, 1.0);
{
(void)({ const Value t294538 = p2_120368; ({ const Value t294539[] = {Value((-0.22)), y2_120369, Value(0.44), Value(0.13), TX(17819), Value(0.0)}; invoke(t294538, NM(61), SITE(199529), t294539, uint32_t(6)); }); });
(void)({ const Value t294540 = p2_120368; ({ const Value t294541[] = {s2_120370, Value(0.18), add(y2_120369, Value(0.025)), Value(0.1), TX(17820), TX(9), Value(600.0)}; invoke(t294540, NM(174), SITE(199530), t294541, uint32_t(7)); }); });
}
}
for (Walk t294542(listed({listed({Value((-0.16)), TX(17821)}), listed({Value(0.02), TX(4784)}), listed({Value(0.2), TX(17408)})})); t294542.next();) { const Value t294543 = listOf(t294542.now()); Value b_120371 = element(t294543, 0.0); Value c2_120372 = element(t294543, 1.0);
{
(void)({ const Value t294544 = p2_120368; ({ const Value t294545[] = {Value((num(b_120371) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_120372, G.INK21_6516, Value(0.02)}; invoke(t294544, NM(61), SITE(199531), t294545, uint32_t(7)); }); });
(void)({ const Value t294546 = p2_120368; ({ const Value t294547[] = {listed({listed({b_120371, Value(0.68)}), listed({add(b_120371, Value(0.03)), Value(0.44)}), listed({add(b_120371, Value(0.12)), Value(0.4)})}), TX(5535), Value(0.022)}; invoke(t294546, NM(570), SITE(199532), t294547, uint32_t(3)); }); });
}
}
(void)({ const Value t294548 = p2_120368; ({ const Value t294549[] = {Value(0.0), Value(1.84), Value(0.16), TX(17822), G.INK21_6516}; invoke(t294548, NM(171), SITE(199533), t294549, uint32_t(5)); }); });
(void)({ const Value t294550 = p2_120368; ({ const Value t294551[] = {Value(toStr(n3_120366)), Value(0.0), Value(1.76), Value(0.2), TX(17408)}; invoke(t294550, NM(174), SITE(199534), t294551, uint32_t(5)); }); });
return undefined;
}
// back 187479
Value w22551(const Call& c) { Globals& G = *now_; (void)c;     Value p_120458 = c[0]; Value w_120459 = c[1]; Value h4_120460 = c[2]; 
(void)({ const Value t294767[] = {p_120458, w_120459, h4_120460, TX(17867), TX(17868)}; call(G.night10_6535, undefined, t294767, uint32_t(5)); });
{ double i_120461 = 0.0;
for (; (i_120461 < 16.0); (i_120461 = (i_120461 + 1.0))) {
(void)({ const Value t294769 = p_120458; ({ const Value t294770[] = {Value((i_120461 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t294771[] = {Value(1.0), Value(i_120461)}; call(G.hash_268, undefined, t294771, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t294772[] = {Value(2.0), Value(i_120461)}; call(G.hash_268, undefined, t294772, uint32_t(2)); }))))), TX(17869), Value(0.0)}; invoke(t294769, NM(171), SITE(199625), t294770, uint32_t(5)); }); });
} }
{ double i_120462 = 0.0;
for (; (i_120462 < 9.0); (i_120462 = (i_120462 + 1.0))) {
(void)({ const Value t294774 = p_120458; ({ const Value t294775[] = {Value(({ double t294777 = (0.6 + (i_120462 * 1.2)); (t294777 + (0.5 * num(({ const Value t294776[] = {Value(3.0), Value(i_120462)}; call(G.hash_268, undefined, t294776, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t294778[] = {Value(4.0), Value(i_120462)}; call(G.hash_268, undefined, t294778, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_120462, 3.0)) ? TX(4417) : TX(17870)), Value(0.0)}; invoke(t294774, NM(61), SITE(199626), t294775, uint32_t(6)); }); });
} }
(void)({ const Value t294779 = p_120458; ({ const Value t294780[] = {Value((-0.1)), Value(0.3), add(w_120459, Value(0.2)), Value(0.32), TX(17871), Value(0.0)}; invoke(t294779, NM(61), SITE(199627), t294780, uint32_t(6)); }); });
(void)({ const Value t294781[] = {p_120458, w_120459, TX(17872), Value(0.34)}; call(G.tarmac2_6537, undefined, t294781, uint32_t(4)); });
(void)({ const Value t294782 = p_120458; ({ const Value t294783[] = {Value((-0.1)), Value(0.3), add(w_120459, Value(0.2)), Value(0.025), TX(2715), Value(0.0)}; invoke(t294782, NM(61), SITE(199628), t294783, uint32_t(6)); }); });
{ double a2_120463 = 0.3;
for (; less(Value(a2_120463), w_120459, 0); (void)(a2_120463 = (a2_120463 + 1.35))) {
(void)({ const Value t294785 = p_120458; ({ const Value t294786[] = {Value(a2_120463), Value(0.34), Value(0.07), Value(0.44), TX(5022)}; invoke(t294785, NM(61), SITE(199629), t294786, uint32_t(5)); }); });
} }
(void)({ const Value t294787 = p_120458; ({ const Value t294788[] = {Value((-0.1)), Value(0.62), add(w_120459, Value(0.2)), Value(0.17), ({ const Value t294789 = p_120458; ({ const Value t294790[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5022)}), listed({Value(0.5), TX(4611)}), listed({Value(1.0), TX(1829)})}; invoke(t294789, NM(127), SITE(199630), t294790, uint32_t(7)); }); })}; invoke(t294787, NM(61), SITE(199631), t294788, uint32_t(5)); }); });
(void)({ const Value t294791 = p_120458; ({ const Value t294792[] = {Value((-0.1)), Value(0.695), add(w_120459, Value(0.2)), Value(0.02), TX(1840), Value(0.0)}; invoke(t294791, NM(61), SITE(199632), t294792, uint32_t(6)); }); });
(void)({ const Value t294793 = p_120458; ({ const Value t294794[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4469)}; invoke(t294793, NM(61), SITE(199633), t294794, uint32_t(5)); }); });
(void)({ const Value t294795 = p_120458; ({ const Value t294796[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4469)}; invoke(t294795, NM(61), SITE(199634), t294796, uint32_t(5)); }); });
(void)({ const Value t294797 = p_120458; ({ const Value t294798[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17823), G.INK21_6516, Value(0.04)}; invoke(t294797, NM(61), SITE(199635), t294798, uint32_t(7)); }); });
(void)({ const Value t294799 = p_120458; ({ const Value t294800[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4472), Value(0.03), Value(0.02)}; invoke(t294799, NM(61), SITE(199636), t294800, uint32_t(8)); }); });
(void)({ const Value t294801 = p_120458; ({ const Value t294802[] = {TX(17873), Value(0.8), Value(1.6), Value(0.3), TX(17874)}; invoke(t294801, NM(174), SITE(199637), t294802, uint32_t(5)); }); });
return undefined;
}
// function 188563
Value w22729(const Call& c) { (void)c;   const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]); const double Y_120888 = num(c.fn->held_()[2]);  Value p2_120910 = c[0]; 
(void)({ const Value t296143 = p2_120910; ({ const Value t296144[] = {Value(0.0), Value(0.0), Value(W9_120889), Value(H7_120890), TX(17852), Value(0.0)}; invoke(t296143, NM(61), SITE(200150), t296144, uint32_t(6)); }); });
{ double i_120911 = 0.0;
for (; ((i_120911 * 0.19) < H7_120890); (i_120911 = (i_120911 + 1.0))) {
(void)({ const Value t296146 = p2_120910; ({ const Value t296147[] = {listed({listed({Value(0.0), Value(((i_120911 * 0.19) - Y_120888))}), listed({Value(W9_120889), Value(((i_120911 * 0.19) - Y_120888))})}), TX(17853), Value(0.004)}; invoke(t296146, NM(117), SITE(200151), t296147, uint32_t(3)); }); });
} }
return undefined;
}
// function 189043
Value w22775(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121111 = c.fn->held_()[0];  Value p2_121112 = c[0]; 
(void)({ const Value t296481 = p2_121112; ({ const Value t296482[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17439)}; invoke(t296481, NM(61), SITE(200389), t296482, uint32_t(5)); }); });
(void)({ const Value t296483[] = {p2_121112, Value((-1.1)), Value(2.2), Value(2.7), TX(18113), Value(0.22)}; call(G.planks3_6547, undefined, t296483, uint32_t(6)); });
(void)({ const Value t296484 = p2_121112; ({ const Value t296485[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17827)}; invoke(t296484, NM(61), SITE(200390), t296485, uint32_t(5)); }); });
(void)({ const Value t296486 = p2_121112; ({ const Value t296487[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121111, NM(66), SITE(200391))) ? TX(4425) : TX(18114))}; invoke(t296486, NM(61), SITE(200392), t296487, uint32_t(5)); }); });
for (Walk t296488(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t296488.next();) { Value x_121113 = t296488.now();
(void)({ const Value t296489 = p2_121112; ({ const Value t296490[] = {Value((num(x_121113) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18115), Value(0.0)}; invoke(t296489, NM(61), SITE(200393), t296490, uint32_t(6)); }); });
}
(void)({ const Value t296491 = p2_121112; ({ const Value t296492[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4783)}; invoke(t296491, NM(124), SITE(200394), t296492, uint32_t(2)); }); });
(void)({ const Value t296493 = p2_121112; ({ const Value t296494[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1840)}; invoke(t296493, NM(61), SITE(200395), t296494, uint32_t(5)); }); });
(void)({ const Value t296495 = p2_121112; ({ const Value t296496[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1873)}; invoke(t296495, NM(61), SITE(200396), t296496, uint32_t(5)); }); });
if (!truthy(get(o_121111, NM(294), SITE(200397)))) {
{
(void)({ Arr* t296497 = array(5); t296497->push(p2_121112); t296497->push(Value(0.0)); t296497->push(Value(2.32)); t296497->push(Value(0.29)); spread(t296497, ({ const Value t296498 = get(o_121111, NM(502), SITE(200398)); truthy(t296498) ? t296498 : listed({Value(10.0), Value(0.0)}); })); const Value t296497r = call(G.clockface_6590, undefined, t296497->a, uint32_t(t296497->n)); keep(t296497); t296497r; });
}
}
(void)({ const Value t296499 = p2_121112; ({ const Value t296500[] = {TX(4460), Value(0.0), Value(2.78), Value(0.2), TX(18116)}; invoke(t296499, NM(174), SITE(200399), t296500, uint32_t(5)); }); });
return undefined;
}
// shed3 189165
Value w22796(const Call& c) { Globals& G = *now_; (void)c;     Value p_121202 = c[0]; Value w_121203 = c[1]; Value h4_121204 = c[2]; Value wet7_121205 = c[3]; 
(void)({ const Value t296689[] = {p_121202, Value((-0.1)), add(w_121203, Value(0.2)), add(h4_121204, Value(0.2)), TX(18148), Value(0.26)}; call(G.planks3_6547, undefined, t296689, uint32_t(6)); });
(void)({ const Value t296690 = p_121202; ({ const Value t296691[] = {Value((-0.1)), Value((-2.0)), add(w_121203, Value(0.2)), Value(2.0), ({ const Value t296692 = p_121202; ({ const Value t296693[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18149)}), listed({Value(1.0), TX(18150)})}; invoke(t296692, NM(127), SITE(200483), t296693, uint32_t(6)); }); }), Value(0.0)}; invoke(t296690, NM(61), SITE(200484), t296691, uint32_t(6)); }); });
{ double i_121206 = 0.0;
for (; (i_121206 < 6.0); (i_121206 = (i_121206 + 1.0))) {
(void)({ const Value t296695 = p_121202; ({ const Value t296696[] = {Value((num(({ const Value t296697[] = {Value(i_121206), Value(1.0)}; call(G.hash_268, undefined, t296697, uint32_t(2)); })) * num(w_121203))), Value(((-0.1) - (0.25 * num(({ const Value t296698[] = {Value(i_121206), Value(2.0)}; call(G.hash_268, undefined, t296698, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18151), Value(0.0)}; invoke(t296695, NM(549), SITE(200485), t296696, uint32_t(6)); }); });
} }
(void)({ const Value t296699 = p_121202; ({ const Value t296700[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121205) ? ({ const Value t296701 = p_121202; ({ const Value t296702[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18152)}), listed({Value(1.0), TX(18153)})}; invoke(t296701, NM(127), SITE(200486), t296702, uint32_t(6)); }); }) : ({ const Value t296703 = p_121202; ({ const Value t296704[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18154)}), listed({Value(0.4), TX(18155)}), listed({Value(1.0), TX(18156)})}; invoke(t296703, NM(127), SITE(200487), t296704, uint32_t(7)); }); })), TX(12113), Value(0.0), Value(0.07)}; invoke(t296699, NM(61), SITE(200488), t296700, uint32_t(8)); }); });
(void)({ const Value t296705 = p_121202; ({ const Value t296706[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121205) ? TX(18157) : TX(18158)), Value(0.0)}; invoke(t296705, NM(61), SITE(200489), t296706, uint32_t(6)); }); });
(void)({ const Value t296707 = p_121202; ({ const Value t296708[] = {Value(2.15), Value(1.3), Value(function(w22797, "", 1, {}, 2))}; invoke(t296707, NM(664), SITE(200490), t296708, uint32_t(3)); }); });
(void)({ const Value t296709 = p_121202; ({ const Value t296710[] = {Value(2.0), Value(0.0), Value(function(w22798, "", 1, {}, 2))}; invoke(t296709, NM(664), SITE(200491), t296710, uint32_t(3)); }); });
(void)({ const Value t296711 = p_121202; ({ const Value t296712[] = {Value(4.05), Value(0.0), Value(function(w22799, "", 1, {}, 2))}; invoke(t296711, NM(664), SITE(200492), t296712, uint32_t(3)); }); });
(void)({ const Value t296713 = p_121202; ({ const Value t296714[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18159)}; invoke(t296713, NM(61), SITE(200493), t296714, uint32_t(5)); }); });
(void)({ const Value t296715 = p_121202; ({ const Value t296716[] = {TX(4145), Value(4.78), Value(2.36), Value(0.16), TX(4131)}; invoke(t296715, NM(174), SITE(200494), t296716, uint32_t(5)); }); });
(void)({ const Value t296717 = p_121202; ({ const Value t296718[] = {TX(18160), Value(4.78), Value(2.14), Value(0.11), TX(17725)}; invoke(t296717, NM(174), SITE(200495), t296718, uint32_t(5)); }); });
(void)({ const Value t296719 = p_121202; ({ const Value t296720[] = {TX(18161), Value(4.78), Value(1.98), Value(0.11), TX(17725)}; invoke(t296719, NM(174), SITE(200496), t296720, uint32_t(5)); }); });
return undefined;
}
// live 190442
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_121786 = c[0]; Value t_121787 = c[1]; Value q3_121788 = c[2]; 
double y_121789 = (num(get(q3_121788, NM(542), SITE(201276))) * 0.52); Value u_121790 = ({ const Value t298433[] = {q3_121788, t_121787, Value(0.5), Value(0.9)}; call(G.since_6620, undefined, t298433, uint32_t(4)); }); double x_121791 = (0.3 - (0.11 * (1.0 - num(u_121790))));
(void)({ const Value t298434 = p_121786; ({ const Value t298435[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_121788, NM(542), SITE(201277)), Value(function(w23021, "", 1, {Value(x_121791), Value(y_121789)}, 2))}; invoke(t298434, NM(121), SITE(201278), t298435, uint32_t(5)); }); });
{ double i_121793 = 0.0;
for (; (i_121793 < 9.0); (i_121793 = (i_121793 + 1.0))) {
{
double v_121794 = Jmod(num(({ double t298438 = (num(t_121787) * 0.55); add(Value(t298438), ({ const Value t298437[] = {Value(i_121793), Value(3.0)}; call(G.hash_268, undefined, t298437, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298439 = p_121786; ({ const Value t298440[] = {Value((0.45 + (0.05 * num(({ const Value t298441[] = {Value(i_121793), Value(1.0)}; call(G.hash_268, undefined, t298441, uint32_t(2)); }))))), Value(((y_121789 - 0.02) - ((y_121789 * v_121794) * v_121794))), Value(0.007), Value(0.006), glue({TX(18459), Value((1.0 - v_121794)), TX(22)}), Value(0.0)}; invoke(t298439, NM(61), SITE(201279), t298440, uint32_t(6)); }); });
}
} }
return undefined;
}
// NAME3 191287
Value w23184(const Call& c) { Globals& G = *now_; (void)c;     Value id_122302 = c[0]; 
return ({ const Value t299722 = element(G.PEOPLE_5658, id_122302); truthy(t299722) ? t299722 : id_122302; });
}
// back 192215
Value w23357(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122860 = c.fn->held_()[0];  Value p_122863 = c[0]; 
(void)({ const Value t301146[] = {p_122863, Value((-0.1)), W9_122860, Value(0.36), Value(object())}; call(G.rail3_6666, undefined, t301146, uint32_t(5)); });
return undefined;
}
// ended 193905
Value w23679(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6804, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6759, NM(603), SITE(205503)), TX(3061))) || ((equal(get(G.S43_6759, NM(603), SITE(205504)), TX(52)) && equal(get(G.S43_6759, NM(1221), SITE(205505)), TX(52))) && !!truthy(({ Value t303609; t303609 = ({ const Value t303610 = get(G.S43_6759, NM(617), SITE(205506)); if (t303610.none()) goto L303608; get(t303610, NM(610), SITE(205507)); }); L303608: t303609; })))));
}
// function 193907
Value w23681(const Call& c) { Globals& G = *now_; (void)c;     Value e_123485 = c[0]; 
if (!truthy(call(G.ended_6807, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_123486 = !truthy(get(({ const Value t303611[] = {TX(5064)}; call(G.__6732, undefined, t303611, uint32_t(1)); }), NM(1158), SITE(205508)));
if (truthy(({ const bool t303614 = up6_123486; !t303614 ? Value(t303614) : ({ const Value t303612 = get(e_123485, NM(3868), SITE(205509)); ({ const Value t303613[] = {TX(19222)}; invoke(t303612, NM(2602), SITE(205510), t303613, uint32_t(1)); }); }); }))) {
{
(void)f6832(false, undefined);
(void)(G.swallow_6809 = ({ const Value t303615 = global(NM(218), SITE(205511)); invoke(t303615, NM(219), SITE(205512), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t303616 = get(e_123485, NM(3868), SITE(205513)); ({ const Value t303617[] = {TX(19223)}; invoke(t303616, NM(2602), SITE(205514), t303617, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_123487 = ({ const Value t303618 = get(e_123485, NM(3868), SITE(205515)); ({ const Value t303619[] = {TX(19224)}; invoke(t303618, NM(2602), SITE(205516), t303619, uint32_t(1)); }); });
if (truthy(({ const Value t303622 = pedal2_123487; !truthy(t303622) ? t303622 : Value((!up6_123486 || (({ Value t303621 = ({ const Value t303620 = global(NM(218), SITE(205517)); invoke(t303620, NM(219), SITE(205518), nullptr, uint32_t(0)); }); (num(t303621) - num(G.cardAt_6805)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6832(!up6_123486, Value(true));
(void)({ const Value t303623 = e_123485; invoke(t303623, NM(2562), SITE(205519), nullptr, uint32_t(0)); });
if (truthy(pedal2_123487)) {
(void)({ const Value t303624 = e_123485; invoke(t303624, NM(3890), SITE(205520), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6808 = ({ const Value t303625 = global(NM(218), SITE(205521)); invoke(t303625, NM(219), SITE(205522), nullptr, uint32_t(0)); }));
}
return undefined;
}
// rein 194013
Value w23685(const Call& c) { Globals& G = *now_; (void)c;     Value t_123492 = c[0]; 
Value b_123493 = Value(0.0);
if (truthy(({ const Value t303661 = ({ const Value t303660 = ({ const bool t303653 = equal(get(G.S43_6759, NM(1221), SITE(205547)), TX(52)); !t303653 ? Value(t303653) : get(G.S43_6759, NM(617), SITE(205548)); }); !truthy(t303660) ? t303660 : ({ const Value t303654[] = {({ const Value t303659 = ({ Value t303656; t303656 = ({ const Value t303658 = ({ const Value t303657 = get(G.S43_6759, NM(680), SITE(205549)); if (t303657.none()) goto L303655; get(t303657, NM(617), SITE(205550)); }); if (t303658.none()) goto L303655; get(t303658, NM(702), SITE(205551)); }); L303655: t303656; }); !t303659.none() ? t303659 : get(G.S43_6759, NM(702), SITE(205552)); })}; call(G.stopsFor_4798, undefined, t303654, uint32_t(1)); }); }); !truthy(t303661) ? t303661 : Value(equal(get(t_123492, NM(1912), SITE(205553)), Value(3.0))); }))) {
{
double v_123494 = (num(get(t_123492, NM(1991), SITE(205554))) / 3.6); Value r4_123495 = get(G.S43_6759, NM(617), SITE(205555)); double left_123496 = ({ Value t303663 = ({ Value t303662 = get(get(get(G.S43_6759, NM(1137), SITE(205556)), NM(1556), SITE(205557)), NM(1852), SITE(205558)); add(t303662, get(get(get(G.S43_6759, NM(1137), SITE(205559)), NM(1556), SITE(205560)), NM(2023), SITE(205561))); }); (num(t303663) - num(get(t_123492, NM(1911), SITE(205562)))); }); double more8_123497 = ({ Value t303669 = ({ const Value t303667 = ({ Value t303665; t303665 = get(({ const Value t303666 = G.place8_6762; if (t303666.none()) goto L303664; get(t303666, NM(640), SITE(205563)); }), NM(673), SITE(205564)); L303664: t303665; }); truthy(t303667) ? t303667 : Value(1.0); }); (num(t303669) * num(({ const Value t303668 = get(G.S43_6759, NM(673), SITE(205565)); truthy(t303668) ? t303668 : Value(1.0); }))); });
(void)({ const Value t303671 = r4_123495; Value t303670 = get(t303671, NM(159), SITE(205566)); if (t303670.none()) { t303670 = made(SHAPE(3272), {({ const Value t303672 = global(NM(218), SITE(205568)); invoke(t303672, NM(219), SITE(205569), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t303673[] = {({ Value t303675 = get(({ Value t303674 = G.cars5_6737; element(t303674, get(G.S43_6759, NM(495), SITE(205570))); }), NM(1450), SITE(205571)); element(t303675, get(G.S43_6759, NM(1450), SITE(205572))); }), Value(less(get(get(get(G.S43_6759, NM(1137), SITE(205573)), NM(1556), SITE(205574)), NM(2616), SITE(205575)), Value(0.0), 1)), Value(more8_123497), Value(({ Value t303686 = ({ const Value t303681 = ({ Value t303677; t303677 = ({ const Value t303680 = ({ const Value t303679 = ({ const Value t303678 = get(G.S43_6759, NM(680), SITE(205576)); if (t303678.none()) goto L303676; get(t303678, NM(617), SITE(205577)); }); if (t303679.none()) goto L303676; get(t303679, NM(1137), SITE(205578)); }); if (t303680.none()) goto L303676; get(t303680, NM(723), SITE(205579)); }); L303676: t303677; }); !t303681.none() ? t303681 : Value(1.0); }); (num(t303686) * num(({ const Value t303685 = ({ Value t303683; t303683 = get(({ const Value t303684 = G.place8_6762; if (t303684.none()) goto L303682; get(t303684, NM(640), SITE(205580)); }), NM(183), SITE(205581)); L303682: t303683; }); truthy(t303685) ? t303685 : Value(1.0); }))); }))}; call(G.stopWay_4799, undefined, t303673, uint32_t(4)); })}); set(t303671, NM(159), t303670, SITE(205567)); } t303670; });
(void)({ Value t303689 = get(r4_123495, NM(159), SITE(205585)); ({ const Value t303688 = ({ const Value t303687[] = {get(get(r4_123495, NM(159), SITE(205582)), NM(191), SITE(205583)), get(G.S43_6759, NM(392), SITE(205584)), Value(more8_123497)}; call(G.footOf_4800, undefined, t303687, uint32_t(3)); }); set(t303689, NM(191), t303688, SITE(205586)); t303688; }); });
(void)(b_123493 = ({ const Value t303693 = G.reined_6812; truthy(t303693) ? t303693 : ({ const Value t303690[] = {Value(v_123494), Value(left_123496), Value((({ Value t303692 = ({ const Value t303691 = global(NM(218), SITE(205587)); invoke(t303691, NM(219), SITE(205588), nullptr, uint32_t(0)); }); (num(t303692) - num(get(get(r4_123495, NM(159), SITE(205589)), NM(81), SITE(205590)))); }) / 1000.0)), get(get(r4_123495, NM(159), SITE(205591)), NM(191), SITE(205592)), get(get(r4_123495, NM(159), SITE(205593)), NM(474), SITE(205594))}; call(G.stopsItself_4801, undefined, t303690, uint32_t(5)); }); }));
if (truthy(({ const Value t303697 = ({ const Value t303696 = ({ const Value t303694 = b_123493; !truthy(t303694) ? t303694 : Value(equal(get(t_123492, NM(1929), SITE(205595)), Value(0.0))); }); !truthy(t303696) ? t303696 : Value(({ Value t303695 = get(t_123492, NM(1991), SITE(205596)); less(t303695, Value((num(get(get(get(G.S43_6759, NM(1137), SITE(205597)), NM(1556), SITE(205598)), NM(2616), SITE(205599))) * 0.98)), 0); })); }); !truthy(t303697) ? t303697 : Value(!truthy(get(r4_123495, NM(4013), SITE(205600)))); }))) {
{
(void)({ const bool t303698 = true; set(r4_123495, NM(4013), Value(t303698), SITE(205601)); t303698; });
(void)({ const Value t303699 = G.host4_6740; ({ const Value t303700[] = {TX(3364)}; invoke(t303699, NM(2527), SITE(205602), t303700, uint32_t(1)); }); });
}
}
}
}
if (({ Value t303701 = b_123493; !equal(t303701, G.reined_6812); })) {
{
(void)(G.reined_6812 = b_123493);
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// nosOn 194098
Value w23692(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6759, NM(1137), SITE(205628)), NM(2345), SITE(205629)), NM(2288), SITE(205630)), Value(0.0), 1) && !truthy(call(G.off2_6911, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6759, NM(1221), SITE(205631)), TX(52)) && equal(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// keeps2 194343
Value w23724(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6774 && (std::fabs(num(({ const Value t303937 = get(get(G.host4_6740, NM(219), SITE(205854)), NM(1991), SITE(205855)); truthy(t303937) ? t303937 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6759, NM(2026), SITE(205856)), Value(0.05), 0)) && !truthy(get(get(G.host4_6740, NM(219), SITE(205857)), NM(38), SITE(205858)))));
}
// function 194726
Value w23794(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123606 = c.fn->held_()[0];   
return ({ const Value t304283 = ({ const Value t304279 = G.tour_7077; ({ const Value t304280[] = {(truthy(i_123606) ? TX(9) : TX(13)), Value((truthy(i_123606) ? 1.0 : (-1.0)))}; invoke(t304279, NM(761), SITE(206162), t304280, uint32_t(2)); }); }); truthy(t304283) ? t304283 : ({ const Value t304281 = G.tour_7077; ({ const Value t304282[] = {Value((truthy(i_123606) ? 1.0 : (-1.0)))}; invoke(t304281, NM(2612), SITE(206163), t304282, uint32_t(1)); }); }); });
}
// showEar 194770
Value w23809(const Call& c) { Globals& G = *now_; (void)c;     Value t304330 = c[0]; if (t304330.undef()) t304330 = ({ Value t304331 = call(G.ears3_6944, undefined, nullptr, uint32_t(0)); element(t304331, get(G.S43_6759, NM(956), SITE(206205))); }); Value s2_123617 = t304330; Value t304332 = c[1]; if (t304332.undef()) t304332 = TX(19256); Value what_123618 = t304332; 
Value e_123619 = ({ const Value t304333[] = {TX(19257)}; call(G.__6732, undefined, t304333, uint32_t(1)); });
(void)({ const Value t304334[] = {Value(function(w23810, "", 0, {e_123619}, 2))}; call(global(NM(2635), SITE(206206)), undefined, t304334, uint32_t(1)); });
for (Walk t304335(listed({Value(90.0), Value(260.0), Value(520.0)})); t304335.next();) { Value ms_123620 = t304335.now();
(void)({ const Value t304336[] = {Value(function(w23811, "", 0, {e_123619, s2_123617}, 2)), ms_123620}; call(global(NM(223), SITE(206207)), undefined, t304336, uint32_t(2)); });
}
(void)({ const Value t304337 = s2_123617; set(e_123619, NM(109), t304337, SITE(206208)); t304337; });
(void)({ const Value t304338 = e_123619; ({ const Value t304339[] = {TX(64), glue({what_123618, TX(2952), s2_123617})}; invoke(t304338, NM(106), SITE(206209), t304339, uint32_t(2)); }); });
(void)({ const Value t304340 = get(e_123619, NM(18), SITE(206210)); ({ const Value t304341[] = {TX(767)}; invoke(t304340, NM(307), SITE(206211), t304341, uint32_t(1)); }); });
(void)({ const Value t304342[] = {G.earT_6945}; call(global(NM(1327), SITE(206212)), undefined, t304342, uint32_t(1)); });
(void)(G.earT_6945 = ({ const Value t304343[] = {Value(function(w23812, "", 0, {e_123619}, 2)), Value(1300.0)}; call(global(NM(223), SITE(206213)), undefined, t304343, uint32_t(2)); }));
return undefined;
}
// start 195254
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0))) ? ({ const Value t304877 = G.PAGE_7021; invoke(t304877, NM(680), SITE(206686), nullptr, uint32_t(0)); }) : call(G.raceBits_7096, undefined, nullptr, uint32_t(0)));
}
// function 195276
Value w23923(const Call& c) { Globals& G = *now_; (void)c;     Value k_123798 = c[0]; 
return ({ const Value t305000 = G.U_21; ({ const Value t305001[] = {k_123798}; invoke(t305000, NM(91), SITE(206817), t305001, uint32_t(1)); }); });
}
// function 196308
Value w24108(const Call& c) { (void)c;   const Value id_124000 = c.fn->held_()[0];  Value c2_124003 = c[0]; 
return Value(equal(get(c2_124003, NM(80), SITE(207661)), id_124000));
}
// remeasure 197331
Value w24224(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306632 = G.tour_7077; ({ const double t306631 = ({ const double t306630 = 0.0; set(G.strip5_6751, NM(1822), Value(t306630), SITE(208131)); t306630; }); set(t306632, NM(1822), Value(t306631), SITE(208132)); t306631; }); });
(void)({ Value t306635 = get(G.mini_6747, NM(103), SITE(208135)); ({ const bool t306634 = ({ const bool t306633 = true; set(get(G.tach_6745, NM(103), SITE(208133)), NM(2568), Value(t306633), SITE(208134)); t306633; }); set(t306635, NM(2568), Value(t306634), SITE(208136)); t306634; }); });
return undefined;
}
// now 197690
Value w24242(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6740, NM(219), SITE(208249));
}
// myName 197694
Value w24246(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5146, NM(219), SITE(208254)), NM(91), SITE(208255));
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w95, "traffic.js:27 function"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w327, "carart.js:1561 function"},
{(const void*)w419, "flow.js:11 function"},
{(const void*)f429, "shadows.js:6 u"},
{(const void*)f499, "germanykit.js:28 at19"},
{(const void*)w561, "germanchurches.js:49 function"},
{(const void*)f576, "pumproofs.js:48 wordOf"},
{(const void*)f625, "germanyland.js:84 dim15"}, {(const void*)w625, "germanyland.js:84 dim15"},
{(const void*)w711, "road.js:143 function"},
{(const void*)f796, "road.js:195 lanes2"}, {(const void*)w796, "road.js:195 lanes2"},
{(const void*)w991, "figure.js:209 ext"},
{(const void*)w1027, "figure.js:212 mic"},
{(const void*)w1063, "fauna.js:140 function"},
{(const void*)w1097, "fauna.js:221 function"},
{(const void*)w1201, "stationroom.js:99 function"},
{(const void*)f1264, "roadstop.js:197 P15"},
{(const void*)f1267, "restplace.js:23 near15"}, {(const void*)w1267, "restplace.js:23 near15"},
{(const void*)w1378, "stationlocal.js:81 function"},
{(const void*)w1389, "stationlocal.js:90 when"},
{(const void*)w1447, "stationlocal.js:125 function"},
{(const void*)w1451, "stationlocal.js:126 function"},
{(const void*)g1470, "stationlocal.js:135 function"}, {(const void*)w1470, "stationlocal.js:135 function"},
{(const void*)w1593, "stationwild.js:40 function"},
{(const void*)w1681, "stationrest.js:48 when"},
{(const void*)w1736, "stationrest.js:71 function"},
{(const void*)f1753, "stationmoonrest.js:13 O2"},
{(const void*)w1774, "stationmoonrest.js:32 function"},
{(const void*)g1823, "stationmoon.js:14 function"}, {(const void*)w1823, "stationmoon.js:14 function"},
{(const void*)w1877, "stationmoon.js:33 function"},
{(const void*)f1906, "stationway.js:44 hit3"},
{(const void*)f2004, "clouds.js:309 h4"},
{(const void*)w2105, "groundwork.js:22 function"},
{(const void*)f2131, "roadpaint.js:38 lane3"},
{(const void*)w2145, "roadpaint.js:50 function"},
{(const void*)w2239, "light.js:129 function"},
{(const void*)f2305, "roadview.js:399 ragged"},
{(const void*)f2321, "roadview.js:420 sideStreets"},
{(const void*)w2332, "roadview.js:456 function"},
{(const void*)f2420, "roadview.js:589 box_"}, {(const void*)w2420, "roadview.js:589 box_"},
{(const void*)f2495, "roadview.js:753 cutOf"},
{(const void*)f2519, "roadview.js:801 picnic2"},
{(const void*)f2521, "roadview.js:807 shadow3"},
{(const void*)f2606, "roadview.js:220 go4"},
{(const void*)w2693, "roadview.js:914 function"},
{(const void*)w2769, "nevadaview.js:89 function"},
{(const void*)f2823, "nevadaland.js:39 strata"},
{(const void*)f2874, "nevadaland.js:130 r4"}, {(const void*)w2874, "nevadaland.js:130 r4"},
{(const void*)w2880, "nevadaland.js:139 function"},
{(const void*)w2897, "nevadaland.js:168 function"},
{(const void*)w2898, "nevadaland.js:168 function"},
{(const void*)w2984, "africalittles.js:16 function"},
{(const void*)f3054, "africamarket.js:62 bazaar"}, {(const void*)w3054, "africamarket.js:62 bazaar"},
{(const void*)w3060, "africamarket.js:65 function"},
{(const void*)w3365, "floridacity.js:38 function"},
{(const void*)f3377, "moonlock.js:43 visit3"},
{(const void*)w3389, "moonlock.js:62 function"},
{(const void*)f3396, "moonstamp.js:38 make6"},
{(const void*)f3408, "moontown.js:147 lanterns"},
{(const void*)f3439, "mooncity.js:62 r4"},
{(const void*)w3502, "mooncity.js:128 function"},
{(const void*)f3552, "mooncity.js:186 y"},
{(const void*)f3573, "mooncity.js:212 X"},
{(const void*)f3662, "moonlockview.js:105 edgeOf2"},
{(const void*)f3666, "moonlockview.js:108 stands"},
{(const void*)w3678, "moonlockview.js:131 function"},
{(const void*)w3683, "moonrest.js:16 function"},
{(const void*)f3696, "dreamview.js:30 at19"},
{(const void*)w3777, "japankit.js:170 function"},
{(const void*)w3805, "japantokyo.js:61 function"},
{(const void*)w3818, "japantokyo.js:97 function"},
{(const void*)f3826, "japantokyo.js:119 r4"},
{(const void*)f3966, "japansights.js:71 levelcrossing"}, {(const void*)w3966, "japansights.js:71 levelcrossing"},
{(const void*)f4026, "coarse.js:12 plot2"},
{(const void*)f4052, "coarse.js:63 crops"},
{(const void*)w4057, "coarse.js:79 function"},
{(const void*)f4069, "bridges.js:9 drop"},
{(const void*)w4130, "earth.js:72 function"},
{(const void*)w4245, "stand.js:13 function"},
{(const void*)f4329, "roofs.js:106 face7"},
{(const void*)f4348, "gallery.js:13 build4"},
{(const void*)w4369, "portal.js:33 at19"},
{(const void*)w4627, "form3.js:146 function"},
{(const void*)w4708, "form3.js:199 function"},
{(const void*)f4729, "houses.js:16 dl"},
{(const void*)w4734, "houses.js:23 at"},
{(const void*)w4757, "houses.js:43 sheet"},
{(const void*)f4800, "storypeople.js:34 aside4"},
{(const void*)f4978, "wetland.js:24 W9"},
{(const void*)w5084, "solid.js:39 function"},
{(const void*)w5116, "solid.js:65 function"},
{(const void*)f5188, "solid.js:98 N8"},
{(const void*)w5324, "rear.js:56 function"},
{(const void*)w5410, "ground.js:29 function"},
{(const void*)w5577, "builder.js:118 function"},
{(const void*)w5579, "builder.js:119 function"},
{(const void*)f5661, "story.js:452 fall2"},
{(const void*)f5765, "career.js:198 q2"},
{(const void*)w5794, "career.js:361 function"},
{(const void*)f5833, "career.js:440 grudgeOffers"},
{(const void*)w5862, "career.js:694 function"},
{(const void*)f5906, "career.js:773 settleIn"},
{(const void*)f5936, "career.js:877 seasonEnd"},
{(const void*)w6021, "shopyard.js:29 function"},
{(const void*)w6306, "shophome.js:64 function"},
{(const void*)w6312, "shophome.js:68 function"},
{(const void*)w6328, "shophome.js:111 function"},
{(const void*)w6415, "shopshed.js:208 at"},
{(const void*)w6445, "shopshed.js:238 at"},
{(const void*)w6724, "shopbig.js:34 function"},
{(const void*)w6735, "shopbig.js:43 function"},
{(const void*)f6811, "main.js:61 applyCar"}, {(const void*)w6811, "main.js:61 applyCar"},
{(const void*)f6909, "main.js:812 greetings"},
{(const void*)w6944, "units.js:19 of"},
{(const void*)f7006, "draw.js:146 pos"},
{(const void*)w7049, "draw.js:236 figure"},
{(const void*)w7059, "draw.js:250 worry"},
{(const void*)w7158, "dials2.js:16 function"},
{(const void*)w7164, "dials2.js:32 max"},
{(const void*)w7304, "dials2.js:388 function"},
{(const void*)w7325, "dials2.js:437 function"},
{(const void*)w7347, "dials.js:24 pump"},
{(const void*)w7408, "dials.js:129 two6"},
{(const void*)w7434, "dials.js:151 fuel"},
{(const void*)f7463, "dials.js:217 k"},
{(const void*)w7466, "dials.js:229 live"},
{(const void*)w7488, "dials.js:292 back"},
{(const void*)w7585, "dials.js:438 Y"},
{(const void*)w7604, "dials.js:459 live"},
{(const void*)w7628, "dials.js:537 function"},
{(const void*)w7716, "clocks.js:213 reach"},
{(const void*)w7763, "clocks.js:275 function"},
{(const void*)w7792, "report.js:6 r1"},
{(const void*)w7819, "report.js:32 stop"},
{(const void*)w7944, "wipers.js:14 matters"},
{(const void*)w8139, "traffic.js:172 function"},
{(const void*)w8151, "traffic.js:192 nose"},
{(const void*)w8220, "traffic.js:308 back"},
{(const void*)w8400, "traffic.js:634 face"},
{(const void*)w8401, "traffic.js:635 back"},
{(const void*)w8501, "eight.js:518 rear"},
{(const void*)w8578, "bones.js:60 function"},
{(const void*)w8761, "young.js:482 dash"},
{(const void*)w8893, "street.js:445 front"},
{(const void*)w8936, "icons.js:139 front"},
{(const void*)f9016, "cars3.js:161 p"},
{(const void*)w9044, "cars3.js:424 front"},
{(const void*)w9245, "room.js:52 function"},
{(const void*)w9255, "room.js:68 function"},
{(const void*)f9304, "eight.js:94 tube8"},
{(const void*)w9326, "cars3.js:38 door"},
{(const void*)w9352, "blades.js:37 sill"},
{(const void*)f9475, "townside.js:60 pt"},
{(const void*)f9556, "water.js:52 r4"},
{(const void*)w9652, "germanchurches.js:38 draw"},
{(const void*)w9657, "germanchurches.js:57 kindAt"},
{(const void*)w9750, "pumproofs.js:39 function"},
{(const void*)w9968, "germanysights.js:58 launch"},
{(const void*)w10105, "germanyland.js:145 function"},
{(const void*)w10162, "germanylittles.js:30 fishvan"},
{(const void*)w10163, "germanylittles.js:32 beachboat"},
{(const void*)w10195, "germanylittles.js:91 function"},
{(const void*)w10432, "roadfast.js:82 function"},
{(const void*)w10550, "roadhand.js:49 out"},
{(const void*)w10561, "roadhand.js:74 band"},
{(const void*)w10590, "roadhand.js:182 function"},
{(const void*)f10681, "traffic.js:101 go4"},
{(const void*)w10769, "roadage.js:74 function"},
{(const void*)w10914, "figure.js:67 sing"},
{(const void*)w10935, "figure.js:88 spray"},
{(const void*)w10936, "figure.js:89 sweep"},
{(const void*)w11058, "roadside.js:33 wet"},
{(const void*)w11205, "stationkinds.js:108 stream"},
{(const void*)w11399, "stationplays.js:98 function"},
{(const void*)g11432, "stationplays.js:116 function"}, {(const void*)w11432, "stationplays.js:116 function"},
{(const void*)w11449, "stationplays.js:127 function"},
{(const void*)w11528, "stationlife.js:110 function"},
{(const void*)w11588, "stationlife.js:187 function"},
{(const void*)w11595, "stationlife.js:200 lane"},
{(const void*)w11612, "stationlife.js:217 function"},
{(const void*)w11617, "stationlife.js:220 function"},
{(const void*)w11676, "stationlife.js:263 ladder"},
{(const void*)w11896, "cloudpaint.js:199 rad"},
{(const void*)w11956, "weather.js:75 kind"},
{(const void*)w11972, "weather.js:108 field"},
{(const void*)w12012, "wild.js:23 LANDSCAPE"},
{(const void*)w12026, "wild.js:57 seat"},
{(const void*)w12035, "wild.js:71 cone"},
{(const void*)w12069, "wild.js:131 tick"},
{(const void*)w12102, "weatherview.js:61 things"},
{(const void*)w12114, "weatherview.js:83 function"},
{(const void*)w12158, "shopthings.js:19 constructor"},
{(const void*)w12242, "shopthings.js:130 head3"},
{(const void*)w12322, "crops.js:32 floorOf"},
{(const void*)f12340, "cropforms.js:17 r4"},
{(const void*)w12414, "light.js:147 lampAt"},
{(const void*)w12452, "roadview.js:65 valley"},
{(const void*)w12575, "alpssights.js:91 function"},
{(const void*)w12581, "alpssights.js:102 marble"},
{(const void*)w12657, "alpsland.js:23 single"},
{(const void*)w12659, "alpsland.js:24 function"},
{(const void*)w12900, "nevadaview.js:235 function"},
{(const void*)w13072, "nevadaregions.js:47 function"},
{(const void*)w13201, "nevadasights.js:112 function"},
{(const void*)w13271, "nevadalittles.js:22 tent"},
{(const void*)w13302, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13305, "nevadalittles.js:70 condor"},
{(const void*)w13466, "nevadacity.js:144 over32"},
{(const void*)w13535, "africaplants.js:35 fig"},
{(const void*)w13603, "africalittles.js:43 each"},
{(const void*)w13684, "africaview.js:18 function"},
{(const void*)w13754, "africaview.js:79 function"},
{(const void*)w13819, "africamarket.js:19 plastic"},
{(const void*)w13982, "asiaview.js:278 ruins"},
{(const void*)w13988, "asiaview.js:297 nets"},
{(const void*)w14001, "asiaview.js:328 karaoke"},
{(const void*)f14071, "asiaview.js:463 mat5"},
{(const void*)w14105, "asiaplaces.js:164 islandferry"},
{(const void*)w14197, "africaplaces.js:17 roll2"},
{(const void*)w14227, "africaplaces.js:136 bowl"},
{(const void*)w14283, "africaplaces.js:200 pace2"},
{(const void*)w14421, "asiabazaar.js:41 each2"},
{(const void*)w14454, "asia.js:5 night5"},
{(const void*)w14474, "asia.js:33 mm"},
{(const void*)w14547, "floridaview.js:113 function"},
{(const void*)w14573, "floridaview.js:166 function"},
{(const void*)w14591, "floridaview.js:188 spiraltower"},
{(const void*)w14602, "floridaview.js:201 roadboards"},
{(const void*)w14742, "floridaplaces.js:156 function"},
{(const void*)f14788, "floridaplaces.js:206 w"},
{(const void*)w14810, "floridaplaces.js:222 canetrain"},
{(const void*)w14834, "floridaplaces.js:240 function"},
{(const void*)w14843, "floridaplaces.js:251 faded2"},
{(const void*)w14940, "florida.js:51 function"},
{(const void*)w14971, "florida.js:108 species"},
{(const void*)w15189, "mooncity.js:16 function"},
{(const void*)w15198, "mooncity.js:43 haze"},
{(const void*)w15298, "moonlockview.js:123 function"},
{(const void*)f15319, "moonsights.js:25 x"},
{(const void*)w15330, "moonsights.js:60 icecart"},
{(const void*)w15334, "moonstation.js:6 kindOf7"},
{(const void*)w15437, "dreamview.js:188 iceblock"},
{(const void*)w15469, "japankit.js:16 maple"},
{(const void*)w15501, "japankit.js:71 function"},
{(const void*)w15651, "japanplaces.js:37 factoryhall"},
{(const void*)w15687, "japanplaces.js:73 garden"},
{(const void*)w15715, "japanroad.js:3 plain8"},
{(const void*)w15740, "japanlittles.js:37 crowBird"},
{(const void*)w15785, "japanlittles.js:87 cyclepark"},
{(const void*)w15801, "japanlittles.js:102 dango"},
{(const void*)w15978, "stamps.js:22 run9"},
{(const void*)w15994, "stamps.js:34 again"},
{(const void*)w16048, "earth.js:37 fanned"},
{(const void*)w16058, "gorge.js:28 pickOf4"},
{(const void*)w16065, "gorge.js:63 held3"},
{(const void*)w16094, "roofs.js:43 function"},
{(const void*)w16166, "rails.js:25 build"},
{(const void*)f16167, "rails.js:28 frost"},
{(const void*)w16170, "rails.js:28 function"},
{(const void*)f16191, "rails.js:74 sh4"},
{(const void*)w16365, "sites.js:232 function"},
{(const void*)w16377, "sites.js:284 build"},
{(const void*)w16388, "mend.js:9 function"},
{(const void*)f16599, "moon.js:145 at19"}, {(const void*)w16599, "moon.js:145 at19"},
{(const void*)w16684, "moon.js:182 km"},
{(const void*)w16775, "houses.js:8 read4"},
{(const void*)w16799, "meet.js:1 meet"},
{(const void*)w16808, "lineup.js:8 word3"},
{(const void*)w16881, "scene.js:11 outer"},
{(const void*)w16906, "scene.js:47 mild"},
{(const void*)w16948, "scene.js:124 once"},
{(const void*)w17026, "scene.js:212 function"},
{(const void*)w17038, "scene.js:219 function"},
{(const void*)w17112, "scene.js:289 function"},
{(const void*)w17146, "scene.js:330 function"},
{(const void*)f17205, "scene.js:418 run9"},
{(const void*)f17273, "sky.js:74 cut3"},
{(const void*)w17403, "maker.js:10 empty"},
{(const void*)w17453, "rules.js:45 function"},
{(const void*)w17564, "rubber.js:5 clamp14"},
{(const void*)w17618, "fall.js:15 function"},
{(const void*)f17700, "view.js:75 now4"},
{(const void*)w17712, "view.js:80 function"},
{(const void*)w17892, "scene.js:121 pose3"},
{(const void*)w17899, "scene.js:130 shrug"},
{(const void*)w18055, "scene.js:674 flames"},
{(const void*)w18070, "crash.js:33 function"},
{(const void*)w18291, "garage.js:82 labels"},
{(const void*)w18321, "body.js:10 tail3"},
{(const void*)w18357, "wheel.js:19 carries2"},
{(const void*)w18442, "eveningroad.js:41 function"},
{(const void*)w18447, "evening.js:16 headStart"},
{(const void*)w18596, "surroundlife.js:6 at16"},
{(const void*)w18603, "surroundlife.js:13 function"},
{(const void*)w18626, "surroundlife.js:36 function"},
{(const void*)w18631, "surroundlife.js:41 function"},
{(const void*)w18651, "surroundlife.js:63 function"},
{(const void*)w18674, "surroundlife.js:87 function"},
{(const void*)w18751, "surroundlife.js:168 function"},
{(const void*)w18770, "surroundlife.js:188 function"},
{(const void*)w18786, "surroundlife.js:200 function"},
{(const void*)w18843, "surround.js:54 function"},
{(const void*)w18845, "surround.js:56 function"},
{(const void*)w19101, "station.js:133 function"},
{(const void*)f19109, "station.js:145 dim15"},
{(const void*)f19185, "radio.js:53 side8"},
{(const void*)f19334, "stage.js:100 R6"},
{(const void*)w19397, "venue.js:54 lanes"},
{(const void*)w19553, "roaddock.js:33 function"},
{(const void*)w19656, "roadfeel.js:8 fresh"},
{(const void*)w19754, "tour.js:236 car"},
{(const void*)w19802, "tour.js:307 function"},
{(const void*)w19828, "hello.js:6 clamp36"},
{(const void*)w19907, "pad.js:39 function"},
{(const void*)w19960, "others.js:37 behind"},
{(const void*)w20028, "story.js:22 cap2"},
{(const void*)w20058, "story.js:81 log"},
{(const void*)w20094, "story.js:141 lines"},
{(const void*)w20264, "story.js:435 with"},
{(const void*)w20320, "roadwords.js:33 lines"},
{(const void*)w20357, "career.js:115 faultCost"},
{(const void*)w20406, "career.js:242 expected"},
{(const void*)w20443, "career.js:315 learn"},
{(const void*)w20448, "career.js:317 advert"},
{(const void*)w20481, "career.js:409 function"},
{(const void*)w20511, "career.js:488 text"},
{(const void*)w20516, "career.js:490 title"},
{(const void*)w20643, "career.js:593 function"},
{(const void*)w20684, "career.js:643 fits"},
{(const void*)w20805, "career.js:1008 function"},
{(const void*)w20848, "career.js:1026 function"},
{(const void*)w21001, "shoprudy.js:1 lampOf"},
{(const void*)w21028, "shoprudy.js:66 function"},
{(const void*)w21033, "shoprudy.js:68 function"},
{(const void*)w21118, "shopway.js:18 cue"},
{(const void*)w21213, "shopollie.js:85 function"},
{(const void*)w21251, "shopollie.js:115 block6"},
{(const void*)w21258, "shopollie.js:121 state"},
{(const void*)w21267, "shopollie.js:148 slung"},
{(const void*)w21277, "shopollie.js:177 function"},
{(const void*)w21336, "shophome.js:1 OWNED"},
{(const void*)w21545, "shophome.js:146 function"},
{(const void*)w21595, "shopshed.js:72 function"},
{(const void*)w21614, "shopshed.js:94 function"},
{(const void*)w21773, "shoplife.js:34 at"},
{(const void*)w21787, "shoplife.js:37 function"},
{(const void*)w21848, "shoplife.js:70 seeded"},
{(const void*)w21944, "shop.js:39 function"},
{(const void*)w21948, "shop.js:47 function"},
{(const void*)w22170, "shopfilm.js:37 now"},
{(const void*)w22231, "firstplaces.js:77 live"},
{(const void*)w22305, "firstevening.js:40 function"},
{(const void*)w22320, "firstevening.js:61 frame"},
{(const void*)w22363, "firstevening.js:161 lay"},
{(const void*)w22411, "tin.js:14 heapOf"},
{(const void*)w22455, "tin.js:99 function"},
{(const void*)w22459, "tin.js:103 block"},
{(const void*)w22534, "weekcard.js:37 function"},
{(const void*)w22551, "weekcard.js:65 back"},
{(const void*)w22729, "weekcard.js:193 function"},
{(const void*)w22775, "storyart.js:36 function"},
{(const void*)w22796, "storyart.js:59 shed3"},
{(const void*)w23020, "storyart.js:186 live"},
{(const void*)w23184, "storyview.js:24 NAME3"},
{(const void*)w23357, "roadcards.js:102 back"},
{(const void*)w23679, "main.js:181 ended"},
{(const void*)w23681, "main.js:183 function"},
{(const void*)w23685, "main.js:212 rein"},
{(const void*)w23692, "main.js:229 nosOn"},
{(const void*)w23724, "main.js:273 keeps2"},
{(const void*)w23794, "main.js:315 function"},
{(const void*)w23809, "main.js:320 showEar"},
{(const void*)w23910, "main.js:427 start"},
{(const void*)w23923, "main.js:434 function"},
{(const void*)w24108, "main.js:591 function"},
{(const void*)w24224, "main.js:779 remeasure"},
{(const void*)w24242, "main.js:831 now"},
{(const void*)w24246, "main.js:831 myName"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
